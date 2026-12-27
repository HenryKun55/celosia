// l1_render.swift (round L1, docs/l1.md): renders one translation file into the picture file the port draws from.
//
//   swift tools/l1_render.swift <regions.txt> <fonts dir> <lang.txt> <out.bin> [<preview dir>]
//
// Every text of <lang.txt> (id = text) is laid out like the English it replaces (regions.txt, made by tools/l1_lang.py from
// the disc: the region, the English ink box, its line count and height, a tutorial box) and drawn with CoreText, which
// shapes every script the game is translated to: Latin / Cyrillic / Greek / Vietnamese, CJK, Arabic and Urdu (right to
// left, joined letters; Nastaliq for Urdu), Devanagari and Bengali (conjuncts, vowel signs). The fonts are Noto (SIL OFL
// 1.1, tools/l1_fonts.sh): the VPK carries the rendered pictures, not the fonts.
//
// Markup: \n a line break, *text* bold, {tri} {cir} {x} {sq} {L1} {L2} {R1} {R2} {L3} {R3} {ls} {rs} {start} {select}
// {dl} {dr} {du} {dd} {dpad} a button picture, "-" alone: the region left empty (a word the language does not need).
//
// <out.bin>, little endian: "CLT1", u32 1, str code, str name (in the language), str english name, u32 count, then per
// text: str id, u8 format (1: 4-bit grey + 4-bit alpha a texel, 2: RGBA8), u8 0, i16 x, i16 y (from the region's corner),
// u16 w, u16 h, u32 n, n bytes of raw deflate. str = u16 length + UTF-8.
// <preview dir>: <id>.png of each picture over grey, for looking at them on the Mac.
import AppKit
import Compression
import CoreText
import Foundation
import zlib

let args = CommandLine.arguments
guard args.count >= 5 else {
    FileHandle.standardError.write("usage: l1_render.swift <regions.txt> <fonts dir> <lang.txt> <out.bin> [<preview dir>]\n".data(using: .utf8)!)
    exit(2)
}
let fontsDir = args[2]
let preview: String? = args.count > 5 ? args[5] : nil

struct Region {
    var kind: String
    var x, y, w, h: Int
    var ix, iy, iw, ih: Int
    var lines, lineH: Int
    var bx, by, bw, bh: Int
    var tex = "" // (round U2: the texture it is in)
}
var regions: [String: Region] = [:]
var texRegions: [String: [String]] = [:] // (round U2: the ids of each texture's regions)
var curTex = ""
for line in try! String(contentsOfFile: args[1], encoding: .utf8).split(separator: "\n") {
    if line.hasPrefix("#") { continue }
    if line.hasPrefix("tex ") { curTex = String(line.split(separator: " ")[1]); continue }
    let p = line.split(separator: " ").map(String.init)
    if p.count < 16 { continue }
    let n = p[2...].map { Int($0) ?? 0 }
    regions[p[0]] = Region(kind: p[1], x: n[0], y: n[1], w: n[2], h: n[3], ix: n[4], iy: n[5], iw: n[6], ih: n[7], lines: n[8], lineH: n[9],
                           bx: n[10], by: n[11], bw: n[12], bh: n[13], tex: curTex)
    texRegions[curTex, default: []].append(p[0])
}

var meta: [String: String] = [:]
var texts: [(String, String)] = []
for raw in try! String(contentsOfFile: args[3], encoding: .utf8).split(separator: "\n", omittingEmptySubsequences: false) {
    let line = raw.trimmingCharacters(in: .whitespaces)
    if line.isEmpty || line.hasPrefix("#") { continue }
    guard let eq = line.firstIndex(of: "=") else { continue }
    let k = line[..<eq].trimmingCharacters(in: .whitespaces), v = line[line.index(after: eq)...].trimmingCharacters(in: .whitespaces)
    if k.hasPrefix("@") { meta[String(k.dropFirst())] = v; continue }
    if v.isEmpty { continue }
    texts.append((k, v))
}
let script = meta["script"] ?? "latin"
// Round M2: PAGE_ONLY=1 (lang/en.bin): only the options pages' pictures and the page font's glyphs, no game text.
let pageOnly = ProcessInfo.processInfo.environment["PAGE_ONLY"] == "1"
// Round L2 (docs/l2.md): the page pictures as their sharp letters + the blur's residual (formats 4 / 5), equal pieces as
// references, zlib's best deflate; L2_PACK=0: the file as before L2. (Here: a global read before the writer below.)
let l2Pack = ProcessInfo.processInfo.environment["L2_PACK"] != "0"

// ---- Fonts ------------------------------------------------------------------------------------------------------------
func loadFont(_ file: String, _ size: CGFloat) -> CTFont {
    // From the file's own data (a descriptor from the URL would match an installed font of the same name instead)
    if let g = fontCache[file] { return CTFontCreateWithGraphicsFont(g, size, nil, nil) }
    guard let p = CGDataProvider(filename: fontsDir + "/" + file), let g = CGFont(p) else {
        FileHandle.standardError.write("missing font \(file) (tools/l1_fonts.sh)\n".data(using: .utf8)!)
        exit(1)
    }
    fontCache[file] = g
    return CTFontCreateWithGraphicsFont(g, size, nil, nil)
}
nonisolated(unsafe) var fontCache: [String: CGFont] = [:]
struct Faces { var regular, bold, caption: String; var scale: CGFloat; var upright: String = "" }
let faces: Faces = {
    switch script {
    case "sc": return Faces(regular: "NotoSansSC-Regular.otf", bold: "NotoSansSC-Medium.otf", caption: "NotoSansSC-Regular.otf", scale: 0.92)
    case "jp": return Faces(regular: "NotoSansJP-Regular.otf", bold: "NotoSansJP-Medium.otf", caption: "NotoSansJP-Regular.otf", scale: 0.92)
    case "kr": return Faces(regular: "NotoSansKR-Regular.otf", bold: "NotoSansKR-Medium.otf", caption: "NotoSansKR-Regular.otf", scale: 0.92)
    case "arabic": return Faces(regular: "NotoNaskhArabic-Regular.ttf", bold: "NotoNaskhArabic-SemiBold.ttf", caption: "NotoNaskhArabic-Regular.ttf", scale: 1.0)
    case "urdu": return Faces(regular: "NotoNastaliqUrdu-Regular.ttf", bold: "NotoNastaliqUrdu-Regular.ttf", caption: "NotoNastaliqUrdu-Regular.ttf", scale: 0.86)
    case "devanagari": return Faces(regular: "NotoSansDevanagari-Regular.ttf", bold: "NotoSansDevanagari-SemiBold.ttf", caption: "NotoSansDevanagari-Regular.ttf", scale: 0.95)
    case "bengali": return Faces(regular: "NotoSansBengali-Regular.ttf", bold: "NotoSansBengali-SemiBold.ttf", caption: "NotoSansBengali-Regular.ttf", scale: 0.95)
    default: return Faces(regular: "NotoSans-Regular.ttf", bold: "NotoSans-SemiBold.ttf", caption: "NotoSans-LightItalic.ttf", scale: 1.0, upright: "NotoSans-Light.ttf")
    }
}()
// Round M3 (docs/m3.md): the menu atlases' words (kind "menu": options, pause, memory card, title, place names, time attack,
// game over, end, controller alert) in the game's own lettering. The game's atlases are a Myriad-like humanist sans in pure
// white with no shadow (their texels are white, only the alpha varies: tools/m3kit/fontl1.py measure), so Latin, Cyrillic,
// Greek and Vietnamese are drawn in Source Sans 3 (SIL OFL 1.1, the face of round M2's pages) at the weight, size, width
// and softness measured per atlas against the English pictures (en.txt drawn as a language, the same words: ink height,
// ink width, ink and the share of solid texels near the original's), white, no shadow (the port composites the piece "over",
// game_text::apply, so its soft edges stay white). Other scripts: their Noto faces, the same treatment (otherTune). A word longer than the
// English is squeezed to 49% of the face's width before it is made smaller (L1's 62% of Noto Bold, which is wider).
// M3_L1_<PREFIX>=face,size,stroke,kern,xs,blur,top overrides a row (tuning: tools/m3kit/fontl1.sh), M3_L1_SQUEEZE the limit.
// size: px; stroke: fill + stroke, % of the size (0 none); kern: % of the size; xs: width; blur: sigma, texels; top: the caps'
// top below the region's top, texels (a one-line piece's baseline at the cap height + top; CoreText puts it on whole texels).
// the top of a one-line game-face piece above its baseline: the cap height, or an accented capital's mark (Á, Ã, É: the room
// keeps it, the word drawn smaller), not a lowercase ascender's small rise above the caps
func capTop(_ laid: Laid, _ font: CTFont, _ size: CGFloat) -> CGFloat {
    let cap = CTFontGetCapHeight(font)
    guard let line = laid.lines.first else { return cap }
    let ink = CTLineGetBoundsWithOptions(line, .useGlyphPathBounds).maxY
    return ink > cap + size * 0.1 ? ink : cap
}
// how far a dot below (ạ) reaches under the baseline in this font (a descender's tail may still be cut, the dot is not)
func dotDepth(_ font: CTFont) -> CGFloat {
    let line = CTLineCreateWithAttributedString(NSAttributedString(string: "\u{1EA1}", attributes: [NSAttributedString.Key(kCTFontAttributeName as String): font]))
    return max(0, -CTLineGetBoundsWithOptions(line, .useGlyphPathBounds).minY)
}
struct MenuStyle { var face: String; var size, stroke, kern, xs, blur, top: CGFloat }
func menuStyle(_ id: String) -> MenuStyle {
    let prefix = String(id.split(separator: ".").first ?? "")
    var s: MenuStyle
    switch prefix {
    // option_font2_e: a regular weight, wide (English ink height 1.09, width 0.98, ink 1.02, solid 0.37 against 0.36)
    case "option": s = MenuStyle(face: "SourceSans3-Regular.ttf", size: 16.45, stroke: -1.25, kern: 0.0, xs: 0.95, blur: 0.35, top: 0.2)
    // pause_font3_e: smaller and lighter, spaced (1.00, 0.99, 0.90, 0.36 against 0.33)
    case "pause": s = MenuStyle(face: "SourceSans3-Medium.ttf", size: 15.0, stroke: 0, kern: 2.0, xs: 1.0, blur: 0.35, top: 1.7)
    // game_over_layout_e (1.00, 0.94, 0.94)
    case "gameover": s = MenuStyle(face: "SourceSans3-Regular.ttf", size: 16.0, stroke: -1.0, kern: 0.0, xs: 0.95, blur: 0.35, top: 0.3)
    // end_e: one big light word (1.00, 0.97, 0.89, 0.32 against 0.32)
    case "end": s = MenuStyle(face: "SourceSans3-Light.ttf", size: 25.0, stroke: -1.5, kern: 0.0, xs: 0.85, blur: 0.35, top: 7.6)
    // load_title_font2_us, save_font2_us, save_point_font3_us, time_attack_font_us, controller_alert: a bold weight
    // (1.00, 1.00, 1.04, 0.48 against 0.51)
    default: s = MenuStyle(face: "SourceSans3-Semibold.ttf", size: 16.8, stroke: -1.5, kern: 0.5, xs: 1.0, blur: 0.35, top: 0.4)
    }
    if let e = ProcessInfo.processInfo.environment["M3_L1_" + prefix.uppercased()] {
        let p = e.split(separator: ",").map { CGFloat(Double($0) ?? 0) }
        let face = String(e.split(separator: ",").first ?? "")
        if p.count == 7 { s = MenuStyle(face: face, size: p[1], stroke: p[2], kern: p[3], xs: p[4], blur: p[5], top: p[6]) }
    }
    return s
}
let menuLatin = script == "latin"
let kGameSqueeze = CGFloat(Double(ProcessInfo.processInfo.environment["M3_L1_SQUEEZE"] ?? "") ?? 0.72) // (round L2: 0.72, was 0.49: narrower letters lost their shapes, "Alejar" at 0.62 unreadable; a word that needs more is drawn smaller)
let menuGame = ProcessInfo.processInfo.environment["M3_L1_OFF"] != "1" // (M3_L1_OFF=1: L1's menu lettering, for the sheets)
// Source Sans 3 in the weight asked, Noto Sans behind it for any letter it lacks
func gameMenuFont(_ file: String, _ size: CGFloat) -> CTFont {
    let face = loadFont(file, size)
    let noto = loadFont("NotoSans-SemiBold.ttf", size)
    let attrs: [CFString: Any] = [kCTFontCascadeListAttribute: [CTFontCopyFontDescriptor(noto)]]
    return CTFontCreateCopyWithAttributes(face, size, nil, CTFontDescriptorCreateWithAttributes(attrs as CFDictionary))
}
// Round M3: the other scripts' menu words get the same treatment (white, no shadow, the blur) in their Noto face of the
// atlas's weight (Light / Regular / Medium / SemiBold: the Source Sans weight of menuStyle mapped to the faces there are),
// at a size and stroke per script measured against the English pictures (ink height and the share of solid texels: the
// sheets of tools/m3kit/fontsheets.sh). M3_L1X=size,stroke,xs overrides the script's row (tuning).
struct OtherTune { var size, stroke, xs: CGFloat; var dy: CGFloat = 0 }
// a one-line piece's ink above (maxY) and below (minY) its baseline
func inkBox(_ laid: Laid) -> CGRect {
    guard let line = laid.lines.first else { return .zero }
    return CTLineGetBoundsWithOptions(line, .useGlyphPathBounds)
}
let otherTune: OtherTune = {
    var t: OtherTune
    switch script {
    // (size: of L1's; stroke: added to the atlas's; dy: texels down. The ink height and solid share against the English's
    // option / pause / title atlases, tools/m3kit/fontx.sh: and the sheets by eye: CJK 1.09 / 0.92 / 1.00)
    case "sc", "jp", "kr": t = OtherTune(size: 0.9, stroke: -1.0, xs: 1.0) // (Medium for SemiBold: Bold or more stroke fills the ideographs' counters)
    case "devanagari": t = OtherTune(size: 0.92, stroke: -1.5, xs: 1.0) // (1.09 / 1.07 / 1.08)
    case "bengali": t = OtherTune(size: 0.95, stroke: -1.0, xs: 1.0) // (1.15 / 1.07 / 1.00)
    case "arabic": t = OtherTune(size: 0.94, stroke: -1.5, xs: 1.0, dy: -0.6) // (1.18 / 1.14 / 1.00)
    case "urdu": t = OtherTune(size: 0.94, stroke: -3.0, xs: 1.0, dy: -1.4) // (Nastaliq's thin hairlines: more stroke; 1.18 / 1.14 / 1.08)
    default: t = OtherTune(size: 1.0, stroke: -2.0, xs: 1.0)
    }
    if let e = ProcessInfo.processInfo.environment["M3_L1X"] {
        let p = e.split(separator: ",").map { CGFloat(Double($0) ?? 0) }
        if p.count >= 3 { t = OtherTune(size: p[0], stroke: p[1], xs: p[2], dy: p.count > 3 ? p[3] : 0) }
    }
    return t
}()
func otherFace(_ sourceSans: String) -> String {
    var w = "Regular"
    for k in ["Light", "Medium", "Semibold"] where sourceSans.contains(k) { w = k == "Semibold" ? "SemiBold" : k }
    let cjkSemi = ProcessInfo.processInfo.environment["M3_L1X_SEMI"] ?? "Medium"
    switch script {
    case "sc", "jp", "kr":
        let tag = script.uppercased()
        return "NotoSans\(tag)-\(w == "SemiBold" ? cjkSemi : w).otf"
    case "devanagari": return "NotoSansDevanagari-\(w).ttf"
    case "bengali": return "NotoSansBengali-\(w).ttf"
    case "arabic": return "NotoNaskhArabic-\(w == "Light" ? "Regular" : w).ttf"
    case "urdu": return w == "SemiBold" ? "NotoNastaliqUrdu-Bold.ttf" : "NotoNastaliqUrdu-Regular.ttf"
    default: return faces.bold
    }
}
// (the script's face, Source Sans of the same weight behind it for the Latin inside)
func otherMenuFont(_ file: String, _ latin: String, _ size: CGFloat) -> CTFont {
    let f = loadFont(file, size)
    let attrs: [CFString: Any] = [kCTFontCascadeListAttribute: [CTFontCopyFontDescriptor(loadFont(latin, size))]]
    return CTFontCreateCopyWithAttributes(f, size, nil, CTFontDescriptorCreateWithAttributes(attrs as CFDictionary))
}
// Latin (digits, "R1", names) inside another script: Noto Sans first in the cascade, so the system's fonts are never used.
func withCascade(_ f: CTFont, _ size: CGFloat) -> CTFont {
    if script == "latin" { return f }
    let latin = loadFont("NotoSans-Regular.ttf", size)
    let attrs: [CFString: Any] = [kCTFontCascadeListAttribute: [CTFontCopyFontDescriptor(latin)]]
    let d = CTFontDescriptorCreateWithAttributes(attrs as CFDictionary)
    return CTFontCreateCopyWithAttributes(f, size, nil, d)
}

// ---- Markup -> attributed string ----------------------------------------------------------------------------------------
nonisolated(unsafe) var textGrey: CGFloat = 1
nonisolated(unsafe) var cramped: [String] = []
nonisolated(unsafe) var lastSize: CGFloat = 0, measuring = false
nonisolated(unsafe) var englishSize: [String: CGFloat] = [:]
let iconKey = NSAttributedString.Key("celosiaIcon")
let iconNames: Set<String> = ["tri", "cir", "x", "sq", "L1", "L2", "R1", "R2", "L3", "R3", "ls", "rs", "start", "select", "dl", "dr", "du", "dd", "dpad"]
func iconWidth(_ name: String, _ size: CGFloat) -> CGFloat {
    switch name {
    case "L1", "L2", "R1", "R2", "L3", "R3": return size * 1.6
    case "start", "select": return size * 2.6
    default: return size * 1.15
    }
}
final class IconBox { let w, a, d: CGFloat; init(_ w: CGFloat, _ a: CGFloat, _ d: CGFloat) { self.w = w; self.a = a; self.d = d } }
func attributed(_ text: String, _ font: CTFont, _ bold: CTFont) -> (NSAttributedString, Bool) {
    let out = NSMutableAttributedString()
    var isBold = false, icons = false
    let s = text.replacingOccurrences(of: "\\n", with: "\n")
    var i = s.startIndex
    var plain = ""
    func flush() {
        if plain.isEmpty { return }
        out.append(NSAttributedString(string: plain, attributes: [.font: isBold ? bold : font, .foregroundColor: NSColor(white: textGrey, alpha: 1)]))
        plain = ""
    }
    while i < s.endIndex {
        let c = s[i]
        if c == "*" { flush(); isBold.toggle(); i = s.index(after: i); continue }
        if c == "{", let close = s[i...].firstIndex(of: "}") {
            let name = String(s[s.index(after: i)..<close])
            if iconNames.contains(name) {
                flush(); icons = true
                let size = CTFontGetSize(font)
                let box = IconBox(iconWidth(name, size), CTFontGetAscent(font) * 0.9, CTFontGetDescent(font) * 0.3)
                var cb = CTRunDelegateCallbacks(version: kCTRunDelegateVersion1, dealloc: { p in Unmanaged<IconBox>.fromOpaque(p).release() },
                                                getAscent: { p in Unmanaged<IconBox>.fromOpaque(p).takeUnretainedValue().a },
                                                getDescent: { p in Unmanaged<IconBox>.fromOpaque(p).takeUnretainedValue().d },
                                                getWidth: { p in Unmanaged<IconBox>.fromOpaque(p).takeUnretainedValue().w })
                let del = CTRunDelegateCreate(&cb, Unmanaged.passRetained(box).toOpaque())!
                out.append(NSAttributedString(string: "\u{FFFC}", attributes: [.font: font, NSAttributedString.Key(kCTRunDelegateAttributeName as String): del, iconKey: name]))
                i = s.index(after: close); continue
            }
        }
        plain.append(c); i = s.index(after: i)
    }
    flush()
    return (out, icons)
}

// ---- Layout ---------------------------------------------------------------------------------------------------------------
struct Laid { var lines: [CTLine]; var widths: [CGFloat]; var pitch: CGFloat; var ascent: CGFloat; var descent: CGFloat }
func layout(_ a: NSAttributedString, _ maxW: CGFloat, _ font: CTFont) -> Laid {
    let ts = CTTypesetterCreateWithAttributedString(a)
    var lines: [CTLine] = [], widths: [CGFloat] = []
    var start = 0
    let n = a.length
    while start < n {
        var len = CTTypesetterSuggestLineBreak(ts, start, Double(maxW))
        if len <= 0 { len = n - start }
        // a forced break inside: CoreText breaks there by itself (the "\n" is part of the line: trimmed below)
        let line = CTTypesetterCreateLine(ts, CFRange(location: start, length: len))
        let trimmed = CTLineCreateTruncatedLine(line, Double(1e6), .end, nil) ?? line
        lines.append(trimmed)
        widths.append(CGFloat(CTLineGetTypographicBounds(trimmed, nil, nil, nil) - CTLineGetTrailingWhitespaceWidth(trimmed)))
        start += len
    }
    let asc = CTFontGetAscent(font), des = CTFontGetDescent(font)
    var pitch = asc + des + CTFontGetLeading(font)
    if script == "latin" { pitch = min(pitch, CTFontGetSize(font) * 1.22) }
    if script == "urdu" { pitch *= 0.82 } // Nastaliq's metrics leave room for its tallest stacks
    return Laid(lines: lines, widths: widths, pitch: pitch, ascent: asc, descent: des)
}

// ---- Drawing --------------------------------------------------------------------------------------------------------------
func drawIcon(_ ctx: CGContext, _ name: String, _ x: CGFloat, _ base: CGFloat, _ size: CGFloat) {
    let w = iconWidth(name, size), h = size * 0.95
    let r = CGRect(x: x + size * 0.04, y: base - size * 0.12, width: w - size * 0.08, height: h)
    ctx.saveGState()
    ctx.setShadow(offset: .zero, blur: 0, color: nil)
    func disc(_ c: CGColor) { ctx.setFillColor(c); ctx.fillEllipse(in: CGRect(x: r.midX - h / 2, y: r.minY, width: h, height: h)) }
    let grey = CGColor(red: 0.30, green: 0.30, blue: 0.32, alpha: 1)
    ctx.setLineWidth(max(1.2, size * 0.11))
    let c = CGPoint(x: r.midX, y: r.minY + h / 2), s = h * 0.27
    switch name {
    case "tri", "cir", "x", "sq":
        disc(grey)
        let col: CGColor = name == "tri" ? CGColor(red: 0.35, green: 0.85, blue: 0.65, alpha: 1) : name == "cir" ? CGColor(red: 1, green: 0.38, blue: 0.40, alpha: 1)
            : name == "x" ? CGColor(red: 0.55, green: 0.68, blue: 1, alpha: 1) : CGColor(red: 1, green: 0.50, blue: 0.85, alpha: 1)
        ctx.setStrokeColor(col)
        if name == "tri" { ctx.move(to: CGPoint(x: c.x, y: c.y + s)); ctx.addLine(to: CGPoint(x: c.x - s * 1.05, y: c.y - s * 0.7)); ctx.addLine(to: CGPoint(x: c.x + s * 1.05, y: c.y - s * 0.7)); ctx.closePath(); ctx.strokePath() }
        if name == "cir" { ctx.strokeEllipse(in: CGRect(x: c.x - s, y: c.y - s, width: 2 * s, height: 2 * s)) }
        if name == "x" { ctx.move(to: CGPoint(x: c.x - s, y: c.y - s)); ctx.addLine(to: CGPoint(x: c.x + s, y: c.y + s)); ctx.move(to: CGPoint(x: c.x - s, y: c.y + s)); ctx.addLine(to: CGPoint(x: c.x + s, y: c.y - s)); ctx.strokePath() }
        if name == "sq" { ctx.stroke(CGRect(x: c.x - s * 0.9, y: c.y - s * 0.9, width: 1.8 * s, height: 1.8 * s)) }
    case "ls", "rs":
        disc(CGColor(red: 0.42, green: 0.42, blue: 0.44, alpha: 1))
        ctx.setFillColor(CGColor(red: 0.22, green: 0.22, blue: 0.24, alpha: 1)); ctx.fillEllipse(in: CGRect(x: c.x - s, y: c.y - s, width: 2 * s, height: 2 * s))
    case "dl", "dr", "du", "dd", "dpad":
        ctx.setFillColor(CGColor(red: 0.85, green: 0.85, blue: 0.87, alpha: 1))
        let k = s * 1.3
        let pts: [CGPoint]
        switch name {
        case "dl": pts = [CGPoint(x: c.x - k, y: c.y), CGPoint(x: c.x + k * 0.6, y: c.y + k), CGPoint(x: c.x + k * 0.6, y: c.y - k)]
        case "dr": pts = [CGPoint(x: c.x + k, y: c.y), CGPoint(x: c.x - k * 0.6, y: c.y + k), CGPoint(x: c.x - k * 0.6, y: c.y - k)]
        case "du": pts = [CGPoint(x: c.x, y: c.y + k), CGPoint(x: c.x - k, y: c.y - k * 0.6), CGPoint(x: c.x + k, y: c.y - k * 0.6)]
        case "dd": pts = [CGPoint(x: c.x, y: c.y - k), CGPoint(x: c.x - k, y: c.y + k * 0.6), CGPoint(x: c.x + k, y: c.y + k * 0.6)]
        default: pts = []; ctx.fill(CGRect(x: c.x - k, y: c.y - k * 0.3, width: 2 * k, height: 0.6 * k)); ctx.fill(CGRect(x: c.x - k * 0.3, y: c.y - k, width: 0.6 * k, height: 2 * k))
        }
        if !pts.isEmpty { ctx.move(to: pts[0]); ctx.addLine(to: pts[1]); ctx.addLine(to: pts[2]); ctx.closePath(); ctx.fillPath() }
    default: // L1 .. R3, START, SELECT: the label in a rounded box
        let label = name == "start" ? "START" : name == "select" ? "SELECT" : name
        let path = CGPath(roundedRect: r, cornerWidth: h * 0.25, cornerHeight: h * 0.25, transform: nil)
        ctx.setFillColor(CGColor(red: 0.22, green: 0.22, blue: 0.24, alpha: 1)); ctx.addPath(path); ctx.fillPath()
        ctx.setStrokeColor(CGColor(red: 0.85, green: 0.85, blue: 0.87, alpha: 1)); ctx.setLineWidth(1); ctx.addPath(path); ctx.strokePath()
        let f = loadFont("NotoSans-SemiBold.ttf", label.count > 2 ? h * 0.5 : h * 0.72)
        let line = CTLineCreateWithAttributedString(NSAttributedString(string: label, attributes: [.font: f, .foregroundColor: NSColor(white: textGrey, alpha: 1)]))
        let lw = CGFloat(CTLineGetTypographicBounds(line, nil, nil, nil))
        ctx.textPosition = CGPoint(x: r.midX - lw / 2, y: r.minY + h * 0.5 - CTFontGetCapHeight(f) / 2)
        CTLineDraw(line, ctx)
    }
    ctx.restoreGState()
}

struct Picture { var x, y, w, h: Int; var rgba: [UInt8]; var colour: Bool; var sharp: [UInt8]? = nil } // (round L2: sharp, the page picture before its blur)

// Round U2 (docs/u2.md): a menu piece's rows that another region of its atlas also covers (most of the row's width: the
// pause items' 16-row slots share their first and last rows; "SLOT" its first with "complete.") are left out of its room:
// the piece is laid out in the rows that are its own (renderIn), so no letter or mark of it needs a shared row. Rows shared
// over a part of the width only (save.1.13 "No" under the "M" of save.0.0) are masked in renderIn. U2_L1_NOGUARD=1: L1 / M3's.
let u2Guard = ProcessInfo.processInfo.environment["U2_L1_NOGUARD"] != "1"
func sharedMask(_ id: String, _ r: Region) -> [Bool] {
    var shared = [Bool](repeating: false, count: max(0, r.w * r.h))
    for oid in texRegions[r.tex] ?? [] where oid != id {
        guard let o = regions[oid], o.kind == "menu" else { continue }
        let ya = max(0, o.y - r.y), yb = min(r.h, o.y + o.h - r.y), xa = max(0, o.x - r.x), xb = min(r.w, o.x + o.w - r.x)
        if ya >= yb || xa >= xb { continue }
        for yy in ya..<yb { for xx in xa..<xb { shared[yy * r.w + xx] = true } }
    }
    return shared
}
// Round TR1 (docs/tr1.md): "{@n}" in a menu piece: what follows starts n texels from the piece's left (left-aligned in every
// script). Some screens show only a slice of a piece (the first 15 texels of "to overwrite" = its "to"; the last 28 of
// "MEMORY CARD slot" = its "slot"), so a translation needs a word boundary where the English has one.
var fromMark = false
func render(_ id: String, _ text: String, _ r: Region) -> Picture? {
    guard r.kind == "menu" && text.contains("{@") else { return renderPiece(id, text, r) }
    var segs: [(at: Int, text: String, marked: Bool)] = []
    for (k, s) in text.components(separatedBy: "{@").enumerated() {
        if k == 0 { segs.append((0, s, false)); continue }
        guard let e = s.firstIndex(of: "}"), let n = Int(s[..<e]) else { return renderPiece(id, text, r) }
        segs.append((min(max(0, n), r.w - 1), String(s[s.index(after: e)...]), true))
    }
    segs = segs.filter { !$0.text.trimmingCharacters(in: .whitespaces).isEmpty }
    if segs.isEmpty { return renderPiece(id, "-", r) }
    var out = [UInt8](repeating: 0, count: r.w * r.h * 4)
    var x0 = r.w, y0 = r.h, x1 = 0, y1 = 0, colour = false
    defer { fromMark = false }
    for (k, s) in segs.enumerated() {
        var q = r
        q.x += s.at
        q.w = (k + 1 < segs.count ? segs[k + 1].at : r.w) - s.at
        if s.marked { q.ix = q.x }
        fromMark = s.marked
        guard q.w > 2, let p = renderPiece(id, s.text.trimmingCharacters(in: .whitespaces), q) else { return nil }
        if p.w == 0 { continue }
        colour = colour || p.colour
        for yy in 0..<p.h {
            for xx in 0..<p.w {
                let dx = s.at + p.x + xx, dy = p.y + yy
                if dx < 0 || dy < 0 || dx >= r.w || dy >= r.h { continue }
                for c in 0..<4 { out[(dy * r.w + dx) * 4 + c] = p.rgba[(yy * p.w + xx) * 4 + c] }
            }
        }
        x0 = min(x0, s.at + p.x); y0 = min(y0, p.y); x1 = max(x1, s.at + p.x + p.w); y1 = max(y1, p.y + p.h)
    }
    x0 = max(0, x0); y0 = max(0, y0); x1 = min(r.w, x1); y1 = min(r.h, y1)
    if x1 <= x0 || y1 <= y0 { return renderPiece(id, "-", r) }
    var px = [UInt8](); px.reserveCapacity((x1 - x0) * (y1 - y0) * 4)
    for yy in y0..<y1 { px += out[(yy * r.w + x0) * 4..<(yy * r.w + x1) * 4] }
    return Picture(x: x0, y: y0, w: x1 - x0, h: y1 - y0, rgba: px, colour: colour)
}
func renderPiece(_ id: String, _ text: String, _ r: Region) -> Picture? {
    guard u2Guard && r.kind == "menu" && r.h > 6 else { return renderIn(id, text, r) }
    let shared = sharedMask(id, r)
    func mostly(_ yy: Int) -> Bool { (0..<r.w).filter { shared[yy * r.w + $0] }.count * 2 >= r.w }
    var top = 0, bot = 0
    while top < 2 && mostly(top) { top += 1 }
    while bot < 2 && mostly(r.h - 1 - bot) { bot += 1 }
    if top + bot == 0 { return renderIn(id, text, r) }
    var r2 = r; r2.y += top; r2.h -= top + bot
    guard var p = renderIn(id, text, r2) else { return nil }
    if p.w > 0 { p.y += top }
    return p
}
func renderIn(_ id: String, _ text: String, _ r: Region) -> Picture? {
    if text == "-" { return Picture(x: 0, y: 0, w: 0, h: 0, rgba: [], colour: false) }
    let rtl = (script == "arabic" || script == "urdu") && !fromMark // (round TR1: a marked piece starts at its mark)
    textGrey = 1
    // the size and room the English has
    var size: CGFloat, maxW: CGFloat, maxLines: Int, roomH: CGFloat, centre: Bool
    var fontFile = faces.regular
    switch r.kind {
    case "cap":
        // Dormin's words (hints, the next colossus, the rewards) are italic in the game; the cutscenes' dialogue is upright
        let dormin = id.contains("dormin") || id.contains("next_boss") || id.contains(".item")
        size = 19.5; maxW = 500; maxLines = 2; roomH = 60; centre = true; textGrey = 0.9
        fontFile = dormin ? faces.caption : (faces.upright.isEmpty ? faces.regular : faces.upright)
    case "box":
        size = 14.5; maxW = CGFloat(r.bw) - 14; maxLines = 2; roomH = CGFloat(r.bh) - 6; centre = true
    default:
        size = r.h >= 20 ? 15.5 : 14.8; maxW = CGFloat(r.w - max(0, r.ix - r.x)); maxLines = 1; roomH = CGFloat(r.h); centre = false
        fontFile = (script == "latin" && r.h < 20) ? "NotoSans-Bold.ttf" : faces.bold // the atlases' words are bold
        if r.h >= 28 { maxLines = max(1, r.h / 15) } // multi-line pieces (controller alert)
    }
    let style = menuStyle(id) // (round M3: the menu atlases' lettering)
    let gameFace = r.kind == "menu" && menuLatin && menuGame
    if gameFace { fontFile = style.face; size = style.size }
    let gameOther = r.kind == "menu" && !menuLatin && menuGame
    // (a Vietnamese dot below a letter, ạ ụ ợ: it changes the word, so its ink bottom is kept in the row too, not cut as a tail)
    let dotBelow = gameFace && text.decomposedStringWithCanonicalMapping.unicodeScalars.contains { $0.value == 0x323 }
    // (round TR1: a mark above the caps pushes the word down; with a tail too, the tail keeps what a plain word's has: "Hãy" read "Hãv")
    let tail = text.contains { "gjpqy".contains(String($0).decomposedStringWithCanonicalMapping.prefix(1)) }
    if gameOther { fontFile = otherFace(style.face); size *= otherTune.size }
    size *= faces.scale
    let startSize = size
    // (menu words may be narrow; sentences keep their shape; round M3: the game's face set at its width xs may go to 62% of it)
    let squeezeMin: CGFloat = r.kind == "menu" ? (gameFace ? kGameSqueeze : 0.70) : 0.8 // (round L2: 0.70, was 0.62)
    var scaleX: CGFloat = gameFace ? style.xs : (gameOther ? otherTune.xs : 1)
    var laid: Laid! = nil, str: NSAttributedString! = nil, icons = false, font: CTFont! = nil, heightSize: CGFloat? = nil
    for _ in 0..<40 {
        font = gameFace ? gameMenuFont(fontFile, size) : (gameOther ? otherMenuFont(fontFile, style.face, size) : withCascade(loadFont(fontFile, size), size))
        let bold = gameFace || gameOther ? font! : withCascade(loadFont(faces.bold, size), size)
        (str, icons) = attributed(text, font, bold)
        if gameOther && style.stroke + otherTune.stroke != 0 { // (the atlas's stroke and the script's)
            let m = NSMutableAttributedString(attributedString: str)
            let all = NSRange(location: 0, length: m.length)
            m.addAttribute(NSAttributedString.Key(kCTStrokeWidthAttributeName as String), value: style.stroke + otherTune.stroke, range: all)
            m.addAttribute(NSAttributedString.Key(kCTStrokeColorAttributeName as String), value: CGColor(gray: 1, alpha: 1), range: all)
            str = m
        }
        if gameFace && (style.stroke != 0 || style.kern != 0) {
            let m = NSMutableAttributedString(attributedString: str)
            let all = NSRange(location: 0, length: m.length)
            if style.stroke != 0 {
                m.addAttribute(NSAttributedString.Key(kCTStrokeWidthAttributeName as String), value: style.stroke, range: all) // (fill + stroke, % of the size)
                m.addAttribute(NSAttributedString.Key(kCTStrokeColorAttributeName as String), value: CGColor(gray: 1, alpha: 1), range: all)
            }
            if style.kern != 0 { m.addAttribute(NSAttributedString.Key(kCTKernAttributeName as String), value: size * style.kern / 100, range: all) }
            str = m
        }
        laid = layout(str, maxLines == 1 ? 1e5 : maxW / scaleX, font)
        let widest = laid.widths.max() ?? 0
        // (round M3: the game's words fill their rows, caps at the top and a descender below: their own height, not the face's box)
        let height = gameOther && maxLines == 1 ? inkBox(laid).height + 1 // (round M3: another script by its own ink, not its face's box)
            : gameFace && maxLines == 1 && dotBelow ? max(capTop(laid, font, size), inkBox(laid).maxY) + dotDepth(font) + 0.5
            : gameFace && maxLines == 1 ? (capTop(laid, font, size) > CTFontGetCapHeight(font) ? capTop(laid, font, size) + size * (tail ? 0.23 : 0.1) : CTFontGetCapHeight(font) + size * 0.2)
            : CGFloat(laid.lines.count - 1) * laid.pitch + laid.ascent + laid.descent * 0.6
        if heightSize == nil && height <= roomH + 1 { heightSize = size } // (the size its own ink fills the row at)
        if laid.lines.count <= maxLines && widest * scaleX <= maxW + 0.5 && height <= roomH + 1 { break }
        if laid.lines.count <= maxLines && height <= roomH + 1 && widest * scaleX > maxW && scaleX > squeezeMin {
            scaleX = max(squeezeMin, maxW / widest); continue // squeeze a little before shrinking
        }
        size *= 0.94
    }
    // a piece that had to shrink hard (or still does not fit) is listed: shorten its text
    let fits = laid.lines.count <= maxLines && (laid.widths.max() ?? 0) * scaleX <= maxW + 0.5
    lastSize = size
    if !measuring && r.kind == "menu" && ProcessInfo.processInfo.environment["M3_L1_LOG"] == "1" {
        FileHandle.standardError.write(String(format: "fit %@ size %.2f of %.2f squeeze %.3f\n", id, Double(size), Double(startSize), Double(scaleX)).data(using: .utf8)!)
    }
    // (round M3: a word whose own height (another script's taller letters, marks above and below) fills the row at a smaller
    // size than the English's: that size is the mark; a shorter text would not make it bigger. Cramped = narrowed by its room)
    let ref = gameOther || gameFace ? min(englishSize[id] ?? startSize, heightSize ?? startSize) : (englishSize[id] ?? startSize)
    if !measuring && (!fits || size < ref * 0.8) { // (smaller than the English in the same room by 20%: shorten)
        cramped.append(String(format: "%@ %.0f%%%@", id, Double(size / ref * 100), fits ? "" : " (does not fit)"))
    }
    let W = r.w, H = r.h
    var buf = [UInt8](repeating: 0, count: W * H * 4)
    let cs = CGColorSpaceCreateDeviceRGB()
    let ctx = CGContext(data: &buf, width: W, height: H, bitsPerComponent: 8, bytesPerRow: W * 4, space: cs,
                        bitmapInfo: CGImageAlphaInfo.premultipliedLast.rawValue)!
    ctx.setAllowsAntialiasing(true); ctx.setShouldSmoothFonts(false); ctx.setAllowsFontSubpixelPositioning(true)
    if gameFace { ctx.setShouldSubpixelPositionFonts(true); ctx.setShouldSubpixelQuantizeFonts(false) } // (round M3: the baseline where it is asked)
    let n = laid.lines.count
    let blockH = CGFloat(n - 1) * laid.pitch + laid.ascent + laid.descent
    // vertical place: the English ink's centre (captions, boxes), the region's middle (menus)
    var midY: CGFloat
    switch r.kind {
    case "menu": midY = CGFloat(H) / 2
    default: midY = r.ih > 0 ? CGFloat(r.iy - r.y) + CGFloat(r.ih) / 2 : CGFloat(H) / 2
    }
    if r.kind == "box" { midY = CGFloat(r.by - r.y) + CGFloat(r.bh) / 2 }
    let topY = midY - blockH / 2 // from the region's top
    let centreX: CGFloat = r.kind == "box" ? CGFloat(r.bx - r.x) + CGFloat(r.bw) / 2 : (r.iw > 0 ? CGFloat(r.ix - r.x) + CGFloat(r.iw) / 2 : CGFloat(W) / 2)
    func pass(_ shadow: Bool) {
        for (k, line) in laid.lines.enumerated() {
            let lw = laid.widths[k] * scaleX
            let lead = CGFloat(max(0, r.ix - r.x)) // the English piece's own left margin (the title menu's items)
            var x: CGFloat = centre ? centreX - lw / 2 : (rtl ? CGFloat(W) - lw : lead)
            x = max(0, min(x, CGFloat(W) - lw))
            var baseFromTop = topY + laid.ascent + CGFloat(k) * laid.pitch
            if gameFace && n == 1 { baseFromTop = capTop(laid, font, size) + style.top }
            if dotBelow && n == 1 { baseFromTop = max(inkBox(laid).maxY, min(baseFromTop, CGFloat(H) - dotDepth(font) - 0.3)) } // (its marks above kept too)
            if gameOther && n == 1 { let b = inkBox(laid); baseFromTop = CGFloat(H) / 2 + (b.maxY + b.minY) / 2 + otherTune.dy } // (the ink in the row's middle) // (a descender's tail past the row is cut, as the game's)
            let base = CGFloat(H) - baseFromTop
            ctx.saveGState()
            ctx.translateBy(x: x, y: base); ctx.scaleBy(x: scaleX, y: 1)
            if shadow {
                switch r.kind {
                case "cap": ctx.setShadow(offset: .zero, blur: 2.6, color: CGColor(gray: 0, alpha: 1))
                case "menu": ctx.setShadow(offset: CGSize(width: 0.8, height: -0.8), blur: 1.2, color: CGColor(gray: 0, alpha: 0.85))
                default: break
                }
            }
            ctx.textPosition = .zero
            CTLineDraw(line, ctx)
            if !shadow {
                for run in CTLineGetGlyphRuns(line) as! [CTRun] {
                    let attrs = CTRunGetAttributes(run) as NSDictionary
                    guard let name = attrs[iconKey] as? String else { continue }
                    // the placeholder glyph's own position (visual order: right for right-to-left lines too)
                    var pos = CGPoint.zero
                    CTRunGetPositions(run, CFRange(location: 0, length: 1), &pos)
                    let off = pos.x
                    drawIcon(ctx, name, off, 0, CTFontGetSize(font))
                }
            }
            ctx.restoreGState()
        }
    }
    // (menu: round M3 draws the game's white letters without L1's shadow, softened as the game's are)
    if r.kind == "cap" { pass(true); pass(true); pass(true) } else if r.kind == "menu" { pass(!gameFace && !gameOther) } else { pass(false) }
    ctx.flush()
    if (gameFace || gameOther) && style.blur > 0 { blurRGBA(&buf, W, H, style.blur) }
    // Round U2 (docs/u2.md): the texels of this menu piece that another region of its atlas covers too stay empty. Both
    // sprites read them, so this piece's ink or blur there showed as a faint mark under the neighbour's letters: save.1.13
    // "No" (rows 13-27) shares row 13 with save.0.0 "MEMORY CARD slot" (rows 0-13), the mark under its "M" in it / es /
    // pt-BR. (The rows shared over most of the width are already out of the room: render.)
    if u2Guard && r.kind == "menu" {
        let shared = sharedMask(id, r)
        for i in 0..<(W * H) where shared[i] { for c in 0..<4 { buf[i * 4 + c] = 0 } }
    }
    // un-premultiply, crop to the ink
    var x0 = W, y0 = H, x1 = -1, y1 = -1
    for yy in 0..<H { for xx in 0..<W where buf[(yy * W + xx) * 4 + 3] > 0 { x0 = min(x0, xx); x1 = max(x1, xx); y0 = min(y0, yy); y1 = max(y1, yy) } }
    if x1 < 0 { return Picture(x: 0, y: 0, w: 0, h: 0, rgba: [], colour: false) }
    let cw = x1 - x0 + 1, ch = y1 - y0 + 1
    var out = [UInt8](repeating: 0, count: cw * ch * 4)
    for yy in 0..<ch {
        for xx in 0..<cw {
            let s = ((yy + y0) * W + xx + x0) * 4, d = (yy * cw + xx) * 4
            let a = Int(buf[s + 3])
            for c in 0..<3 { out[d + c] = a > 0 ? UInt8(min(255, Int(buf[s + c]) * 255 / a)) : 0 }
            out[d + 3] = UInt8(a)
        }
    }
    // captions and boxes: the ink itself centred where the English ink was (Nastaliq's metrics are far taller than its letters)
    let yInk = r.kind == "menu" ? y0 : max(0, min(H - ch, Int((midY - CGFloat(ch) / 2).rounded())))
    return Picture(x: x0, y: yInk, w: cw, h: ch, rgba: out, colour: icons)
}

func deflate(_ data: [UInt8]) -> [UInt8] {
    if l2Pack {
        // (round L2: zlib level 9, the same raw deflate stream format, about 9% smaller than Compression's)
        var z = z_stream()
        guard deflateInit2_(&z, 9, Z_DEFLATED, -15, 9, Z_DEFAULT_STRATEGY, ZLIB_VERSION, Int32(MemoryLayout<z_stream>.size)) == Z_OK else { fatalError("deflateInit2") }
        var src = data
        var dst = [UInt8](repeating: 0, count: Int(deflateBound(&z, UInt(data.count))) + 64)
        let n: Int = src.withUnsafeMutableBufferPointer { s in
            dst.withUnsafeMutableBufferPointer { d in
                z.next_in = s.baseAddress; z.avail_in = UInt32(data.count)
                z.next_out = d.baseAddress; z.avail_out = UInt32(d.count)
                guard deflate(&z, Z_FINISH) == Z_STREAM_END else { fatalError("deflate") }
                return d.count - Int(z.avail_out)
            }
        }
        deflateEnd(&z)
        return Array(dst[0..<n])
    }
    let cap = data.count + 1024
    var dst = [UInt8](repeating: 0, count: cap)
    let n = compression_encode_buffer(&dst, cap, data, data.count, nil, COMPRESSION_ZLIB) // raw deflate
    return Array(dst[0..<n])
}
func png(_ path: String, _ p: Picture) {
    guard p.w > 0 else { return }
    var bg = [UInt8](repeating: 0, count: p.w * p.h * 4)
    for i in 0..<(p.w * p.h) {
        let a = Int(p.rgba[i * 4 + 3])
        for c in 0..<3 { bg[i * 4 + c] = UInt8((Int(p.rgba[i * 4 + c]) * a + 70 * (255 - a)) / 255) }
        bg[i * 4 + 3] = 255
    }
    let cs = CGColorSpaceCreateDeviceRGB()
    let ctx = CGContext(data: &bg, width: p.w, height: p.h, bitsPerComponent: 8, bytesPerRow: p.w * 4, space: cs, bitmapInfo: CGImageAlphaInfo.noneSkipLast.rawValue)!
    let img = ctx.makeImage()!
    let rep = NSBitmapImageRep(cgImage: img)
    try? rep.representation(using: .png, properties: [:])!.write(to: URL(fileURLWithPath: path))
}

var out = Data("CLT1".utf8)
func u16(_ v: Int) { var x = UInt16(truncatingIfNeeded: v).littleEndian; out.append(Data(bytes: &x, count: 2)) }
func u32(_ v: Int) { var x = UInt32(truncatingIfNeeded: v).littleEndian; out.append(Data(bytes: &x, count: 4)) }
func str(_ s: String) { let b = Array(s.utf8); u16(b.count); out.append(contentsOf: b) }
u32(l2Pack ? 3 : 2) // (2: the options menu's strings after the pictures; round L2, 3: formats 4 / 5 and references)
str(meta["code"] ?? "xx"); str(meta["name"] ?? "?"); str(meta["english"] ?? meta["name"] ?? "?")
// The English's own size in each room (en.txt beside the language file): the measure of "cramped"
let enPath = (args[3] as NSString).deletingLastPathComponent + "/en.txt"
if !pageOnly, let enText = try? String(contentsOfFile: enPath, encoding: .utf8) {
    measuring = true
    for raw in enText.split(separator: "\n") {
        let line = raw.trimmingCharacters(in: .whitespaces)
        guard !line.hasPrefix("#"), !line.hasPrefix("@"), let eq = line.firstIndex(of: "=") else { continue }
        let k = line[..<eq].trimmingCharacters(in: .whitespaces), v = line[line.index(after: eq)...].trimmingCharacters(in: .whitespaces)
        if let r = regions[k], !v.isEmpty { _ = render(k, v, r); englishSize[k] = lastSize }
    }
    measuring = false
}
// The options menu's strings ("menu: <English> = <text>"): kept as text (the menu draws Latin-1 itself); a text outside
// Latin-1 also as a picture, white at kMenuPx, one line ("hm:<text>") and, when long, wrapped at kMenuWrapEm ("hmw:<text>")
let kMenuPx: CGFloat = 30, kMenuWrapEm: CGFloat = 34
func renderFree(_ text: String, _ wrapW: CGFloat?) -> Picture {
    let font = withCascade(loadFont(faces.regular, kMenuPx * faces.scale), kMenuPx * faces.scale)
    let bold = withCascade(loadFont(faces.bold, kMenuPx * faces.scale), kMenuPx * faces.scale)
    let (str, _) = attributed(text, font, bold)
    let laid = layout(str, wrapW ?? 1e5, font)
    let rtl = script == "arabic" || script == "urdu"
    let W = Int(ceil((laid.widths.max() ?? 1) + 4)), H = Int(ceil(CGFloat(laid.lines.count - 1) * laid.pitch + laid.ascent + laid.descent + 4))
    var buf = [UInt8](repeating: 0, count: W * H * 4)
    let ctx = CGContext(data: &buf, width: W, height: H, bitsPerComponent: 8, bytesPerRow: W * 4, space: CGColorSpaceCreateDeviceRGB(),
                        bitmapInfo: CGImageAlphaInfo.premultipliedLast.rawValue)!
    ctx.setAllowsAntialiasing(true); ctx.setShouldSmoothFonts(false)
    for (k, line) in laid.lines.enumerated() {
        let x: CGFloat = rtl ? CGFloat(W) - 2 - laid.widths[k] : 2
        ctx.textPosition = CGPoint(x: x, y: CGFloat(H) - 2 - laid.ascent - CGFloat(k) * laid.pitch)
        CTLineDraw(line, ctx)
    }
    var out = buf
    for i in 0..<(W * H) { let a = Int(buf[i * 4 + 3]); for c in 0..<3 { out[i * 4 + c] = a > 0 ? 255 : 0 } }
    return Picture(x: 0, y: 0, w: W, h: H, rgba: out, colour: false)
}
// ---- Round M2: the options pages (docs/m2.md) ------------------------------------------------------------------------------
// "page: <English> = <text>": a picture of <text> in the page font, white, 8-bit alpha (format 3; RGBA with button icons),
// keyed "pg:<English>"; "pg:@name" the language's own name. The page font is the game's own menu letters as near as a free
// face gets: Source Sans 3 Regular (SIL OFL 1.1; the game's option, pause and save font textures are a Myriad-like humanist
// sans, single-storey g), set like the game sets them, measured on its English Options screen (tools/m2kit/fonttex.sh: the
// letters against v_option_font2_e; tools/m2kit/fontcand.sh: the words on screen): 1.6 times as wide as the face (the game
// draws its small 4:3 text textures stretched on the 16:9 screen), spaced 2.4%, a hair heavier (fill + stroke 0.75%), and
// soft (a Gaussian blur of about one screen pixel: the game's bilinear upscale). Scripts it does not have: the language's
// Noto face with the same weight and softness, not widened, 1.2 times larger (the size they had before the page sizes went
// down to the game's), Source Sans for the Latin inside. lang/en.bin (PAGE_ONLY=1) also carries the page font's Latin-1
// glyphs as one picture "pgfont" and their metrics as the string "@pgfont" ("ascent,height;" then "cp,x,y,w,left,advance;"
// a glyph), for the numbers and names drawn at run time.
let kPagePx: CGFloat = 34
let pageLatin = ["latin", "cyrillic", "greek"].contains(script)
let kPageStretch: CGFloat = pageLatin ? 1.6 : 1.0
let kPageScript: CGFloat = pageLatin ? 1.0 : 1.2
let kPagePad = 7             // the pictures' margin (options_pages.cpp kPad): room for the blur
let kPageBlur: CGFloat = 1.85 // the blur's sigma in picture pixels (kPagePx pixels a size unit: 0.9 of a 960 x 544 pixel at a label's size)
// A Gaussian blur of a premultiplied RGBA picture, in place (separable, radius 3 sigma).
func blurRGBA(_ buf: inout [UInt8], _ W: Int, _ H: Int, _ sigma: CGFloat) {
    let r = Int(ceil(sigma * 3))
    var k = [Float](repeating: 0, count: 2 * r + 1)
    for i in -r...r { k[i + r] = Float(exp(-Double(i * i) / (2 * Double(sigma * sigma)))) }
    let sum = k.reduce(0, +)
    for i in 0..<k.count { k[i] /= sum }
    var tmp = [Float](repeating: 0, count: W * H * 4)
    for y in 0..<H { for x in 0..<W { for c in 0..<4 {
        var a: Float = 0
        for i in -r...r { a += k[i + r] * Float(buf[(y * W + min(W - 1, max(0, x + i))) * 4 + c]) }
        tmp[(y * W + x) * 4 + c] = a
    } } }
    for y in 0..<H { for x in 0..<W { for c in 0..<4 {
        var a: Float = 0
        for i in -r...r { a += k[i + r] * tmp[(min(H - 1, max(0, y + i)) * W + x) * 4 + c] }
        buf[(y * W + x) * 4 + c] = UInt8(min(255, max(0, a.rounded())))
    } } }
}
func pageFont(_ size: CGFloat) -> CTFont {
    let face = loadFont("SourceSans3-Regular.ttf", size)
    if pageLatin {
        // (Noto Sans behind it for any letter it lacks)
        let noto = loadFont("NotoSans-Regular.ttf", size)
        let attrs: [CFString: Any] = [kCTFontCascadeListAttribute: [CTFontCopyFontDescriptor(noto)]]
        return CTFontCreateCopyWithAttributes(face, size, nil, CTFontDescriptorCreateWithAttributes(attrs as CFDictionary))
    }
    // the script's own face first (its digits and punctuation match its letters), Source Sans for the Latin inside
    let own = loadFont(faces.bold, size * faces.scale)
    let t: [CFString: Any] = [kCTFontCascadeListAttribute: [CTFontCopyFontDescriptor(face)]]
    return CTFontCreateCopyWithAttributes(own, size * faces.scale, nil, CTFontDescriptorCreateWithAttributes(t as CFDictionary))
}
func pageStyled(_ text: String, _ size0: CGFloat) -> (NSAttributedString, Bool, CTFont) {
    let size = size0 * kPageScript
    let font = pageFont(size)
    let (a, icons) = attributed(text, font, font)
    let m = NSMutableAttributedString(attributedString: a)
    let all = NSRange(location: 0, length: m.length)
    m.addAttribute(NSAttributedString.Key(kCTStrokeWidthAttributeName as String), value: pageLatin ? -0.75 : -2.2, range: all) // (fill + stroke)
    m.addAttribute(NSAttributedString.Key(kCTStrokeColorAttributeName as String), value: CGColor(gray: 1, alpha: 1), range: all)
    if pageLatin { m.addAttribute(NSAttributedString.Key(kCTKernAttributeName as String), value: size * 0.024, range: all) }
    return (m, icons, font)
}
func renderPage(_ text: String) -> Picture {
    let (str, icons, font) = pageStyled(text, kPagePx)
    let laid = layout(str, 1e5, font)
    let rtl = script == "arabic" || script == "urdu"
    let P = CGFloat(kPagePad), k = kPageStretch
    let W = Int(ceil((laid.widths.max() ?? 1) * k + 2 * P)), H = Int(ceil(CGFloat(laid.lines.count - 1) * laid.pitch + laid.ascent + laid.descent + 2 * P))
    var buf = [UInt8](repeating: 0, count: W * H * 4)
    let ctx = CGContext(data: &buf, width: W, height: H, bitsPerComponent: 8, bytesPerRow: W * 4, space: CGColorSpaceCreateDeviceRGB(),
                        bitmapInfo: CGImageAlphaInfo.premultipliedLast.rawValue)!
    ctx.setAllowsAntialiasing(true); ctx.setShouldSmoothFonts(false)
    for (n, line) in laid.lines.enumerated() {
        let x: CGFloat = rtl ? CGFloat(W) - P - laid.widths[n] * k : P
        let base = CGFloat(H) - P - laid.ascent - CGFloat(n) * laid.pitch
        ctx.saveGState()
        ctx.translateBy(x: x, y: base); ctx.scaleBy(x: k, y: 1) // (widened like the game's)
        ctx.textPosition = .zero
        CTLineDraw(line, ctx)
        ctx.restoreGState()
        if icons {
            for run in CTLineGetGlyphRuns(line) as! [CTRun] {
                let attrs = CTRunGetAttributes(run) as NSDictionary
                guard let name = attrs[iconKey] as? String else { continue }
                var pos = CGPoint.zero
                CTRunGetPositions(run, CFRange(location: 0, length: 1), &pos)
                // (the icon not widened: in the middle of its widened room)
                drawIcon(ctx, name, x + pos.x * k + iconWidth(name, CTFontGetSize(font)) * (k - 1) / 2, base, CTFontGetSize(font))
            }
        }
    }
    let sharp = buf // (round L2: the file carries this and the blur's residual)
    blurRGBA(&buf, W, H, kPageBlur)
    var out = buf
    for i in 0..<(W * H) {
        let a = Int(buf[i * 4 + 3])
        for c in 0..<3 { out[i * 4 + c] = a > 0 ? UInt8(min(255, Int(buf[i * 4 + c]) * 255 / a)) : 0 }
    }
    return Picture(x: 0, y: 0, w: W, h: H, rgba: out, colour: icons, sharp: sharp)
}
// The page font's Latin-1 glyphs in one row (lang/en.bin only)
func renderPageFont() -> (Picture, String) {
    let font = pageFont(kPagePx)
    var cps: [Int] = Array(32...126) + Array(160...255)
    cps.append(0x25B2); cps.append(0x25BC); cps.append(0x25C0); cps.append(0x25B6) // the sliders' marker, more below, the choices' arrows, the cursor
    let asc = CTFontGetAscent(font), des = CTFontGetDescent(font)
    let P = CGFloat(kPagePad), k = kPageStretch
    let H = Int(ceil(asc + des + 2 * P))
    var cells: [(Int, CTLine, CGFloat, CGRect)] = []
    for cp in cps {
        let s = String(Character(UnicodeScalar(cp)!))
        let (a, _, _) = pageStyled(s, kPagePx)
        let line = CTLineCreateWithAttributedString(a)
        let adv = CGFloat(CTLineGetTypographicBounds(line, nil, nil, nil))
        let ink = CTLineGetImageBounds(line, nil)
        cells.append((cp, line, adv, ink))
    }
    // rows of at most 1024 px (a texture past 4096 px wide hangs the Vita's GPU driver)
    let rowW = 1024
    var place: [(Int, Int, Int)] = [] // x, y, cell width
    var x = 0, y = 0
    for (_, _, _, ink) in cells {
        let cw = Int(ceil(max(ink.width * k, 1) + 2 * P))
        if x + cw > rowW { x = 0; y += H }
        place.append((x, y, cw))
        x += cw
    }
    let W = rowW, HT = y + H
    var buf = [UInt8](repeating: 0, count: W * HT * 4)
    let ctx = CGContext(data: &buf, width: W, height: HT, bitsPerComponent: 8, bytesPerRow: W * 4, space: CGColorSpaceCreateDeviceRGB(),
                        bitmapInfo: CGImageAlphaInfo.premultipliedLast.rawValue)!
    ctx.setAllowsAntialiasing(true); ctx.setShouldSmoothFonts(false)
    var metrics = String(format: "%.1f,%d;", Double(asc + P), H)
    for (n, (cp, line, adv, ink)) in cells.enumerated() {
        let (cx, cy, cw) = place[n]
        let left = floor(ink.minX * k) - P // the cell's left edge from the pen
        ctx.saveGState()
        ctx.translateBy(x: CGFloat(cx) - left, y: CGFloat(HT - cy) - P - asc); ctx.scaleBy(x: k, y: 1)
        ctx.textPosition = .zero
        CTLineDraw(line, ctx)
        ctx.restoreGState()
        metrics += String(format: "%d,%d,%d,%d,%.1f,%.2f;", cp, cx, cy, cw, Double(left), Double(adv * k))
    }
    let sharp = buf // (round L2)
    blurRGBA(&buf, W, HT, kPageBlur)
    var out = buf
    for i in 0..<(W * HT) { let a = Int(buf[i * 4 + 3]); for c in 0..<3 { out[i * 4 + c] = a > 0 ? 255 : 0 } }
    return (Picture(x: 0, y: 0, w: W, h: HT, rgba: out, colour: false, sharp: sharp), metrics)
}

var menuPairs: [(String, String)] = []
var pics: [(String, Picture)] = []
var pageCount = 0
if let name = meta["name"] { pics.append(("pg:@name", renderPage(name))); pageCount += 1 }
// Round L2: OFFER_ONLY=1: lang/offer/<code>.bin, the language's own name and its "page: @dl:" texts only (the download
// prompts, shown while the language's pack is not there; the VPK carries these small files for every language).
let offerOnly = ProcessInfo.processInfo.environment["OFFER_ONLY"] == "1"
if let b = ProcessInfo.processInfo.environment["L2_PACK_BYTES"], !b.isEmpty { menuPairs.append(("@packbytes", b)) }
if (meta["code"] ?? "") == "en" && !offerOnly {
    let (atlas, metrics) = renderPageFont()
    pics.append(("pgfont", atlas)); menuPairs.append(("@pgfont", metrics))
}
var unknown = 0
for (id, text) in texts {
    if offerOnly && !id.hasPrefix("page: @dl:") { continue }
    if id.hasPrefix("page: ") {
        pics.append(("pg:" + String(id.dropFirst(6)), renderPage(text))); pageCount += 1
        continue
    }
    if pageOnly { continue }
    if id.hasPrefix("menu: ") {
        let en = String(id.dropFirst(6))
        menuPairs.append((en, text))
        if text.unicodeScalars.contains(where: { $0.value > 0xFF }) {
            pics.append(("hm:" + text, renderFree(text, nil)))
            if en.count > 50 { pics.append(("hmw:" + text, renderFree(text, kMenuWrapEm * kMenuPx))) }
        }
        continue
    }
    guard let r = regions[id] else { unknown += 1; continue }
    if let p = render(id, text, r) { pics.append((id, p)) }
}
// ---- Round L2 (docs/l2.md): smaller pictures, the same pixels ---------------------------------------------------------------
// A page picture (format 3: alpha; 2: RGBA with button icons; both blurred, kPageBlur) is stored as format 4 / 5: the picture
// before its blur (alpha, or premultiplied RGBA), the blur's kernel (u8 radius, Q16 u16 weights) and the residual. The reader
// blurs the sharp picture with integers (l2Blur, the same in game_text.cpp and tools/l2_lang.py), unpremultiplies (5) and adds
// the residual: byte for byte the blurred picture (tools/l2_lang.py check). The sharp letters pack far better than their blur.
// A piece whose format, size and pixels equal an earlier piece's is a reference: the u8 after the format 1, the body a u32
// (that piece's index), not deflated. L2_PACK=0: the file as before L2 (formats 3 / 2, no references, version 2).
func l2Weights(_ sigma: CGFloat) -> [Int] {
    let r = Int(ceil(sigma * 3))
    var k = [Double](repeating: 0, count: 2 * r + 1)
    for i in -r...r { k[i + r] = exp(-Double(i * i) / (2 * Double(sigma * sigma))) }
    let sum = k.reduce(0, +)
    var w = k.map { Int(($0 / sum * 65536).rounded()) }
    w[r] += 65536 - w.reduce(0, +)
    return w
}
// Separable, the edges clamped, as blurRGBA; integers only (the pass sums fit 32 bits: 65280 * 65536 + 2^23 < 2^32).
func l2Blur(_ src: [UInt8], _ W: Int, _ H: Int, _ ch: Int, _ w: [Int]) -> [UInt8] {
    let r = w.count / 2
    var tmp = [UInt32](repeating: 0, count: W * H * ch)
    for y in 0..<H { for x in 0..<W { for c in 0..<ch {
        var a: UInt32 = 0
        for i in 0..<w.count { a += UInt32(w[i]) * UInt32(src[(y * W + min(W - 1, max(0, x + i - r))) * ch + c]) }
        tmp[(y * W + x) * ch + c] = (a + 128) >> 8
    } } }
    var out = [UInt8](repeating: 0, count: W * H * ch)
    for y in 0..<H { for x in 0..<W { for c in 0..<ch {
        var a: UInt32 = 0
        for i in 0..<w.count { a += UInt32(w[i]) * tmp[(min(H - 1, max(0, y + i - r)) * W + x) * ch + c] }
        out[(y * W + x) * ch + c] = UInt8(min(255, (a + (1 << 23)) >> 24))
    } } }
    return out
}
let l2Kernel = l2Weights(kPageBlur)
u32(pics.count)
var raw = 0, packed = 0, refs = 0
var seen: [Data: Int] = [:]
for (n, (id, p)) in pics.enumerated() {
    str(id)
    var body: [UInt8]
    let alphaOnly = !p.colour && id.hasPrefix("pg") // (round M2: the pages' pictures, 8-bit alpha)
    var format: UInt8 = p.colour ? 2 : (alphaOnly ? 3 : 1)
    if p.colour {
        body = p.rgba
    } else if alphaOnly {
        body = [UInt8](repeating: 0, count: p.w * p.h)
        for i in 0..<(p.w * p.h) { body[i] = p.rgba[i * 4 + 3] }
    } else {
        body = [UInt8](repeating: 0, count: p.w * p.h)
        for i in 0..<(p.w * p.h) {
            let l = (Int(p.rgba[i * 4]) * 3 + Int(p.rgba[i * 4 + 1]) * 6 + Int(p.rgba[i * 4 + 2])) / 10
            body[i] = UInt8(((l + 8) / 17) << 4 | ((Int(p.rgba[i * 4 + 3]) + 8) / 17))
        }
    }
    raw += body.count
    if l2Pack, let sharp = p.sharp, format == 2 || format == 3 {
        let ch = format == 2 ? 4 : 1
        var s = sharp
        if ch == 1 { s = [UInt8](repeating: 0, count: p.w * p.h); for i in 0..<(p.w * p.h) { s[i] = sharp[i * 4 + 3] } }
        var d = l2Blur(s, p.w, p.h, ch, l2Kernel)
        if ch == 4 {
            for i in 0..<(p.w * p.h) { let a = Int(d[i * 4 + 3]); for c in 0..<3 { d[i * 4 + c] = a > 0 ? UInt8(min(255, Int(d[i * 4 + c]) * 255 / a)) : 0 } }
        }
        var coded: [UInt8] = [UInt8(l2Kernel.count / 2)]
        for w in l2Kernel { coded.append(UInt8(w & 255)); coded.append(UInt8(w >> 8)) }
        coded += s
        for i in 0..<d.count { coded.append(body[i] &- d[i]) }
        body = coded
        format = format == 2 ? 5 : 4
    }
    var key = Data([format])
    key.append(contentsOf: [UInt8(p.w & 255), UInt8(p.w >> 8), UInt8(p.h & 255), UInt8(p.h >> 8)])
    key.append(contentsOf: body)
    if l2Pack, let first = seen[key] {
        out.append(format); out.append(1)
        u16(p.x); u16(p.y); u16(p.w); u16(p.h); u32(4); u32(first)
        refs += 1; packed += 4
        continue
    }
    seen[key] = n
    let z = deflate(body)
    out.append(format); out.append(0)
    u16(p.x); u16(p.y); u16(p.w); u16(p.h); u32(z.count); out.append(contentsOf: z)
    packed += z.count
    if let dir = preview, !id.hasPrefix("hm") { png(dir + "/" + id.replacingOccurrences(of: "/", with: "_") + ".png", p) }
}
// Round L2: the port version the pack was made for (packs are a release's assets; one of another version is still read: the
// texts it lacks stay English).
if l2Pack, let v = ProcessInfo.processInfo.environment["L2_VERSION"], !v.isEmpty { menuPairs.append(("@version", v)) }
// Round L2: "@compat", the id of what a pack must match: FNV-1a 64 of the file version, regions.txt (where the game's text
// pieces go) and the sorted ids of en.txt (the texts the game asks for). The game compares a pack's with its own en.bin's:
// a pack made from other sources is "out of date" (English, the Language row offers the download again); a pack whose
// sources did not change stays valid from one release to the next.
func l2Compat() -> String {
    var h: UInt64 = 0xCBF29CE484222325
    func eat(_ b: [UInt8]) { for c in b { h = (h ^ UInt64(c)) &* 0x100000001B3 } }
    eat(Array("CLT1 3\n".utf8))
    eat([UInt8](try! Data(contentsOf: URL(fileURLWithPath: args[1]))))
    let enPath = (args[3] as NSString).deletingLastPathComponent + "/en.txt"
    var ids: [String] = []
    for raw in try! String(contentsOfFile: enPath, encoding: .utf8).split(separator: "\n", omittingEmptySubsequences: false) {
        let line = raw.trimmingCharacters(in: .whitespaces)
        if line.isEmpty || line.hasPrefix("#") || line.hasPrefix("@") { continue }
        guard let eq = line.firstIndex(of: "=") else { continue }
        ids.append(line[..<eq].trimmingCharacters(in: .whitespaces))
    }
    for id in Set(ids).sorted() { eat(Array((id + "\n").utf8)) }
    return String(format: "%016llx", h)
}
if l2Pack { menuPairs.append(("@compat", l2Compat())) }
u32(menuPairs.count)
for (en, text) in menuPairs { str(en); str(text) }
// (round L2: the trailer "CLTZ" + crc32 of everything before it: a cut or damaged file is refused whole)
if l2Pack {
    let crc = out.withUnsafeBytes { UInt32(crc32(0, $0.bindMemory(to: UInt8.self).baseAddress, uInt($0.count))) }
    out.append(contentsOf: Array("CLTZ".utf8))
    u32(Int(crc))
}
try! out.write(to: URL(fileURLWithPath: args[4]))
if !cramped.isEmpty { FileHandle.standardError.write(("cramped (size left): " + cramped.joined(separator: ", ") + "\n").data(using: .utf8)!) }
print("\(args[4]):\(pics.count) texts (\(pageCount) page pictures, \(unknown) unknown ids), \(raw / 1024) KB of pictures, \(out.count / 1024) KB packed, \(refs) references")
