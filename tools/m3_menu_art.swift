// m3_menu_art.swift (round M3, docs/m3.md): the options pages' own art, drawn here at build time (the CMake configure of the
// Vita build on a Mac runs it): a drawing of the Vita (front and back) for the CONTROL MAPPING page, the controls' glyphs
// (face buttons, L / R, the d-pad's directions, START / SELECT, the rear touchpad's quarters, the front screen's corners, a PS
// TV's L2 / R2 / L3 / R3), the restart marker, a ring and a dot. Everything is drawn here with CoreGraphics in the game's menu
// look (white and greys on the dark page, the face buttons in muted colours); nothing is taken from the game or other games.
//
// usage: swiftc -O -o m3_menu_art tools/m3_menu_art.swift && ./m3_menu_art <out menu_art.bin> [preview.png]
// Format (little endian): "M3A1", u32 atlas width, height, u32 sprites, per sprite: char[20] name, u16 x, y, w, h (atlas
// pixels), f32 width, height (page units: the 960 x 544 screen); u32 points, per point: char[16] name, u32 view (0 front,
// 1 rear), f32 x, y (page units from the view's top left); u32 deflated bytes, the RGBA atlas (raw deflate).
import CoreGraphics
import CoreText
import Foundation
import ImageIO
import UniformTypeIdentifiers

let scale: CGFloat = 2 // atlas pixels per page unit (the Vita's screen is 960 x 544 units: drawn smaller than this, smooth)

struct Sprite {
    var name: String
    var w: CGFloat, h: CGFloat // units
    var image: CGImage
}

func draw(_ w: CGFloat, _ h: CGFloat, _ body: (CGContext) -> Void) -> CGImage {
    let pw = Int((w * scale).rounded(.up)), ph = Int((h * scale).rounded(.up))
    let ctx = CGContext(data: nil, width: pw, height: ph, bitsPerComponent: 8, bytesPerRow: pw * 4,
                        space: CGColorSpace(name: CGColorSpace.sRGB)!, bitmapInfo: CGImageAlphaInfo.premultipliedLast.rawValue)!
    // y down, page units
    ctx.translateBy(x: 0, y: CGFloat(ph))
    ctx.scaleBy(x: scale, y: -scale)
    ctx.setShouldAntialias(true)
    body(ctx)
    return ctx.makeImage()!
}

func rgb(_ r: CGFloat, _ g: CGFloat, _ b: CGFloat, _ a: CGFloat = 1) -> CGColor { CGColor(srgbRed: r / 255, green: g / 255, blue: b / 255, alpha: a) }
let white = rgb(238, 238, 238), grey = rgb(150, 150, 150), greyDark = rgb(70, 70, 74), body = rgb(30, 30, 34), edge = rgb(120, 120, 126)
let cCross = rgb(130, 165, 230), cCircle = rgb(232, 100, 100), cSquare = rgb(222, 140, 205), cTriangle = rgb(100, 205, 165)
let red = rgb(220, 40, 40)

func text(_ ctx: CGContext, _ s: String, _ cx: CGFloat, _ cy: CGFloat, _ size: CGFloat, _ color: CGColor, bold: Bool = true) {
    let font = CTFontCreateWithName((bold ? "Helvetica-Bold" : "Helvetica") as CFString, size, nil)
    let attrs: [NSAttributedString.Key: Any] = [NSAttributedString.Key(kCTFontAttributeName as String): font,
                                                 NSAttributedString.Key(kCTForegroundColorAttributeName as String): color]
    let line = CTLineCreateWithAttributedString(NSAttributedString(string: s, attributes: attrs))
    let b = CTLineGetBoundsWithOptions(line, .useGlyphPathBounds)
    ctx.saveGState()
    ctx.textMatrix = CGAffineTransform(scaleX: 1, y: -1) // (the context is y down)
    ctx.textPosition = CGPoint(x: cx - b.width / 2 - b.minX, y: cy + b.height / 2 + b.minY)
    CTLineDraw(line, ctx)
    ctx.restoreGState()
}

func roundRect(_ ctx: CGContext, _ r: CGRect, _ rad: CGFloat) -> CGPath { CGPath(roundedRect: r, cornerWidth: rad, cornerHeight: rad, transform: nil) }

// ---- glyphs -----------------------------------------------------------------------------------------------------------------
func face(_ symbol: String) -> CGImage {
    draw(26, 26) { c in
        c.setFillColor(greyDark)
        c.fillEllipse(in: CGRect(x: 1, y: 1, width: 24, height: 24))
        c.setStrokeColor(edge)
        c.setLineWidth(1)
        c.strokeEllipse(in: CGRect(x: 1.5, y: 1.5, width: 23, height: 23))
        c.setLineWidth(2.2)
        c.setLineCap(.round)
        switch symbol {
        case "cross":
            c.setStrokeColor(cCross)
            c.move(to: CGPoint(x: 8, y: 8)); c.addLine(to: CGPoint(x: 18, y: 18))
            c.move(to: CGPoint(x: 18, y: 8)); c.addLine(to: CGPoint(x: 8, y: 18))
            c.strokePath()
        case "circle":
            c.setStrokeColor(cCircle)
            c.strokeEllipse(in: CGRect(x: 7.5, y: 7.5, width: 11, height: 11))
        case "square":
            c.setStrokeColor(cSquare)
            c.stroke(CGRect(x: 8, y: 8, width: 10, height: 10))
        default:
            c.setStrokeColor(cTriangle)
            c.setLineJoin(.round)
            c.move(to: CGPoint(x: 13, y: 6.5)); c.addLine(to: CGPoint(x: 19.5, y: 17.5)); c.addLine(to: CGPoint(x: 6.5, y: 17.5)); c.closePath()
            c.strokePath()
        }
    }
}

func pill(_ label: String, _ w: CGFloat, _ h: CGFloat, _ size: CGFloat) -> CGImage {
    draw(w, h) { c in
        c.addPath(roundRect(c, CGRect(x: 0.5, y: 0.5, width: w - 1, height: h - 1), (h - 1) / 2))
        c.setFillColor(greyDark)
        c.fillPath()
        c.addPath(roundRect(c, CGRect(x: 1, y: 1, width: w - 2, height: h - 2), (h - 2) / 2))
        c.setStrokeColor(edge)
        c.setLineWidth(1)
        c.strokePath()
        text(c, label, w / 2, h / 2, size, white)
    }
}

func dpad(_ arm: Int) -> CGImage {
    draw(26, 26) { c in
        // the four arms, the chosen one white
        let arms: [CGRect] = [CGRect(x: 9, y: 1, width: 8, height: 10), CGRect(x: 9, y: 15, width: 8, height: 10),
                              CGRect(x: 1, y: 9, width: 10, height: 8), CGRect(x: 15, y: 9, width: 10, height: 8)]
        c.setFillColor(greyDark)
        c.fill(CGRect(x: 9, y: 9, width: 8, height: 8))
        for (i, r) in arms.enumerated() {
            c.addPath(roundRect(c, r, 1.5))
            c.setFillColor(i == arm ? white : greyDark)
            c.fillPath()
            c.addPath(roundRect(c, r, 1.5))
            c.setStrokeColor(edge)
            c.setLineWidth(0.8)
            c.strokePath()
        }
    }
}

func rearZone(_ q: Int) -> CGImage {
    draw(30, 22) { c in
        let r = CGRect(x: 1, y: 1, width: 28, height: 20)
        c.addPath(roundRect(c, r, 3))
        c.setFillColor(greyDark)
        c.fillPath()
        let qx: CGFloat = q % 2 == 0 ? 1 : 15, qy: CGFloat = q < 2 ? 1 : 11
        c.setFillColor(white)
        c.fill(CGRect(x: qx + 1, y: qy + 1, width: 12, height: 8))
        c.addPath(roundRect(c, r, 3))
        c.setStrokeColor(edge)
        c.setLineWidth(1)
        c.strokePath()
        c.setStrokeColor(grey)
        c.setLineWidth(0.6)
        c.move(to: CGPoint(x: 15, y: 2)); c.addLine(to: CGPoint(x: 15, y: 20))
        c.move(to: CGPoint(x: 2, y: 11)); c.addLine(to: CGPoint(x: 28, y: 11))
        c.strokePath()
    }
}

func frontZone(_ right: Bool) -> CGImage {
    draw(30, 22) { c in
        let r = CGRect(x: 1, y: 1, width: 28, height: 20)
        c.setFillColor(rgb(20, 22, 30))
        c.fill(r)
        c.setFillColor(white)
        c.fill(CGRect(x: right ? 20 : 2, y: 2, width: 8, height: 6))
        c.setStrokeColor(edge)
        c.setLineWidth(1)
        c.stroke(r)
    }
}

func restartMarker() -> CGImage {
    draw(18, 18) { c in
        c.setStrokeColor(white)
        c.setLineWidth(2)
        c.setLineCap(.round)
        c.addArc(center: CGPoint(x: 9, y: 9), radius: 6, startAngle: -.pi * 0.35, endAngle: .pi * 1.35, clockwise: false)
        c.strokePath()
        // the arrow head at the arc's start
        let a = -CGFloat.pi * 0.35, p = CGPoint(x: 9 + 6 * cos(a), y: 9 + 6 * sin(a))
        c.setFillColor(white)
        c.move(to: CGPoint(x: p.x + 3.6, y: p.y - 2.4)); c.addLine(to: CGPoint(x: p.x + 0.6, y: p.y + 3.4)); c.addLine(to: CGPoint(x: p.x - 3.2, y: p.y - 1.6)); c.closePath()
        c.fillPath()
    }
}

func ring() -> CGImage {
    draw(26, 26) { c in
        c.setStrokeColor(red)
        c.setLineWidth(2.4)
        c.strokeEllipse(in: CGRect(x: 2, y: 2, width: 22, height: 22))
    }
}
func dot() -> CGImage { draw(8, 8) { c in c.setFillColor(rgb(220, 40, 40, 0.85)); c.fillEllipse(in: CGRect(x: 1, y: 1, width: 6, height: 6)) } }
func plus() -> CGImage {
    draw(10, 10) { c in
        c.setStrokeColor(white); c.setLineWidth(1.6)
        c.move(to: CGPoint(x: 5, y: 1.5)); c.addLine(to: CGPoint(x: 5, y: 8.5)); c.move(to: CGPoint(x: 1.5, y: 5)); c.addLine(to: CGPoint(x: 8.5, y: 5)); c.strokePath()
    }
}

// ---- the Vita -------------------------------------------------------------------------------------------------------------
let VW: CGFloat = 340, VH: CGFloat = 150
var frontPoints: [(String, CGFloat, CGFloat)] = [
    ("CROSS", 292, 66), ("CIRCLE", 306, 52), ("SQUARE", 278, 52), ("TRIANGLE", 292, 38),
    ("UP", 48, 38), ("DOWN", 48, 66), ("LEFT", 34, 52), ("RIGHT", 62, 52),
    ("L", 44, 5), ("R", 296, 5), ("START", 304, 126), ("SELECT", 280, 126),
    ("LSTICK", 56, 100), ("RSTICK", 284, 100), ("L3", 56, 100), ("R3", 284, 100),
    ("FRONT_TL", 99, 28), ("FRONT_TR", 241, 28),
]
let rearPoints: [(String, CGFloat, CGFloat)] = [
    ("REAR_UL", 125, 55), ("REAR_UR", 215, 55), ("REAR_LL", 125, 97), ("REAR_LR", 215, 97), ("L2", 108, 76), ("R2", 232, 76),
]

func vitaBody(_ c: CGContext) {
    let outline = roundRect(c, CGRect(x: 2, y: 6, width: VW - 4, height: VH - 10), 62)
    c.addPath(outline)
    c.setFillColor(body)
    c.fillPath()
    c.addPath(outline)
    c.setStrokeColor(edge)
    c.setLineWidth(1.6)
    c.strokePath()
}

func vitaFront() -> CGImage {
    draw(VW, VH) { c in
        // the shoulders
        for x in [CGFloat(20), VW - 68] {
            c.addPath(roundRect(c, CGRect(x: x, y: 1, width: 48, height: 12), 5))
            c.setFillColor(greyDark)
            c.fillPath()
        }
        vitaBody(c)
        text(c, "L", 44, 3.6, 6.5, white)
        text(c, "R", VW - 44, 3.6, 6.5, white)
        // the screen
        let screen = CGRect(x: 90, y: 22, width: 160, height: 92)
        c.setFillColor(rgb(16, 18, 26))
        c.fill(screen)
        c.setStrokeColor(grey)
        c.setLineWidth(1)
        c.stroke(screen)
        // its touch corners (dashed)
        c.setStrokeColor(rgb(150, 150, 150, 0.7))
        c.setLineDash(phase: 0, lengths: [2, 2])
        c.stroke(CGRect(x: 91, y: 23, width: 32, height: 22))
        c.stroke(CGRect(x: 217, y: 23, width: 32, height: 22))
        c.setLineDash(phase: 0, lengths: [])
        // the d-pad
        for (dx, dy) in [(0, -1), (0, 1), (-1, 0), (1, 0)] as [(CGFloat, CGFloat)] {
            let r = CGRect(x: 48 + dx * 14 - 6, y: 52 + dy * 14 - 6, width: 12, height: 12)
            c.addPath(roundRect(c, r, 2))
            c.setFillColor(greyDark)
            c.fillPath()
        }
        // the face buttons
        for (x, y, col) in [(292, 66, cCross), (306, 52, cCircle), (278, 52, cSquare), (292, 38, cTriangle)] as [(CGFloat, CGFloat, CGColor)] {
            c.setFillColor(greyDark)
            c.fillEllipse(in: CGRect(x: x - 7, y: y - 7, width: 14, height: 14))
            c.setStrokeColor(col)
            c.setLineWidth(1.4)
            c.strokeEllipse(in: CGRect(x: x - 3.5, y: y - 3.5, width: 7, height: 7))
        }
        // the sticks
        for x in [CGFloat(56), 284] {
            c.setFillColor(rgb(50, 50, 56))
            c.fillEllipse(in: CGRect(x: x - 13, y: 100 - 13, width: 26, height: 26))
            c.setStrokeColor(edge)
            c.setLineWidth(1)
            c.strokeEllipse(in: CGRect(x: x - 13, y: 100 - 13, width: 26, height: 26))
        }
        // START, SELECT, PS
        for (x, label) in [(CGFloat(304), "START"), (280, "SELECT")] {
            c.addPath(roundRect(c, CGRect(x: x - 9, y: 122, width: 18, height: 7), 3.5))
            c.setFillColor(greyDark)
            c.fillPath()
            text(c, label, x, 134, 4.2, grey)
        }
        c.setFillColor(greyDark)
        c.fillEllipse(in: CGRect(x: 30, y: 121, width: 9, height: 9))
    }
}

func vitaRear() -> CGImage {
    draw(VW, VH) { c in
        for x in [CGFloat(20), VW - 68] {
            c.addPath(roundRect(c, CGRect(x: x, y: 1, width: 48, height: 12), 5))
            c.setFillColor(greyDark)
            c.fillPath()
        }
        vitaBody(c)
        // the rear touchpad (seen as the hands feel it from the front: its left quarters at the left)
        let pad = CGRect(x: 80, y: 34, width: 180, height: 84)
        c.addPath(roundRect(c, pad, 8))
        c.setFillColor(rgb(44, 44, 50))
        c.fillPath()
        c.addPath(roundRect(c, pad, 8))
        c.setStrokeColor(grey)
        c.setLineWidth(1)
        c.strokePath()
        c.setStrokeColor(rgb(150, 150, 150, 0.6))
        c.setLineDash(phase: 0, lengths: [3, 3])
        c.move(to: CGPoint(x: 170, y: 36)); c.addLine(to: CGPoint(x: 170, y: 116))
        c.move(to: CGPoint(x: 82, y: 76)); c.addLine(to: CGPoint(x: 258, y: 76))
        c.strokePath()
        c.setLineDash(phase: 0, lengths: [])
        // the grips' texture
        c.setFillColor(rgb(60, 60, 66))
        for gx in [CGFloat(40), VW - 40] {
            for k in 0..<4 { c.fillEllipse(in: CGRect(x: gx - 2, y: 62 + CGFloat(k) * 9, width: 4, height: 4)) }
        }
    }
}

// ---- pack ---------------------------------------------------------------------------------------------------------------
var sprites: [Sprite] = []
func add(_ name: String, _ w: CGFloat, _ h: CGFloat, _ img: CGImage) { sprites.append(Sprite(name: name, w: w, h: h, image: img)) }
add("vita_front", VW, VH, vitaFront())
add("vita_rear", VW, VH, vitaRear())
for s in ["cross", "circle", "square", "triangle"] { add(s, 26, 26, face(s)) }
add("l", 30, 18, pill("L", 30, 18, 9)); add("r", 30, 18, pill("R", 30, 18, 9))
add("l2", 30, 18, pill("L2", 30, 18, 8.5)); add("r2", 30, 18, pill("R2", 30, 18, 8.5))
add("l3", 30, 18, pill("L3", 30, 18, 8.5)); add("r3", 30, 18, pill("R3", 30, 18, 8.5))
add("start", 44, 16, pill("START", 44, 16, 7)); add("select", 44, 16, pill("SELECT", 44, 16, 7))
for (i, n) in ["up", "down", "left", "right"].enumerated() { add(n, 26, 26, dpad(i)) }
for (i, n) in ["rear_ul", "rear_ur", "rear_ll", "rear_lr"].enumerated() { add(n, 30, 22, rearZone(i)) }
add("front_tl", 30, 22, frontZone(false)); add("front_tr", 30, 22, frontZone(true))
add("restart", 18, 18, restartMarker())
add("ring", 26, 26, ring())
add("dot", 8, 8, dot())
add("plus", 10, 10, plus())

// shelf packing into a 1024-pixel-wide atlas
let atlasW = 1024
var placed: [(Int, Int)] = []
var x = 0, y = 0, shelf = 0
for s in sprites {
    let w = s.image.width + 2, h = s.image.height + 2
    if x + w > atlasW { x = 0; y += shelf; shelf = 0 }
    placed.append((x + 1, y + 1))
    x += w
    shelf = max(shelf, h)
}
var atlasH = y + shelf
atlasH = (atlasH + 3) & ~3
let ctx = CGContext(data: nil, width: atlasW, height: atlasH, bitsPerComponent: 8, bytesPerRow: atlasW * 4,
                    space: CGColorSpace(name: CGColorSpace.sRGB)!, bitmapInfo: CGImageAlphaInfo.premultipliedLast.rawValue)!
for (i, s) in sprites.enumerated() {
    let (px, py) = placed[i]
    ctx.draw(s.image, in: CGRect(x: px, y: atlasH - py - s.image.height, width: s.image.width, height: s.image.height))
}
let atlas = ctx.makeImage()!
// un-premultiply into straight RGBA (raylib draws straight alpha)
let data = ctx.data!.bindMemory(to: UInt8.self, capacity: atlasW * atlasH * 4)
var rgba = [UInt8](repeating: 0, count: atlasW * atlasH * 4)
for i in 0..<(atlasW * atlasH) {
    let a = data[i * 4 + 3]
    rgba[i * 4 + 3] = a
    if a > 0 {
        for k in 0..<3 { rgba[i * 4 + k] = UInt8(min(255, Int(data[i * 4 + k]) * 255 / Int(a))) }
    }
}

var out = Data()
func u32(_ v: Int) { var x = UInt32(v).littleEndian; out.append(Data(bytes: &x, count: 4)) }
func u16(_ v: Int) { var x = UInt16(v).littleEndian; out.append(Data(bytes: &x, count: 2)) }
func f32(_ v: CGFloat) { var x = Float(v).bitPattern.littleEndian; out.append(Data(bytes: &x, count: 4)) }
func name(_ s: String, _ n: Int) { var b = Array(s.utf8.prefix(n - 1)); b += [UInt8](repeating: 0, count: n - b.count); out.append(contentsOf: b) }
out.append(contentsOf: Array("M3A1".utf8))
u32(atlasW); u32(atlasH); u32(sprites.count)
for (i, s) in sprites.enumerated() {
    name(s.name, 20)
    u16(placed[i].0); u16(placed[i].1); u16(s.image.width); u16(s.image.height)
    f32(s.w); f32(s.h)
}
u32(frontPoints.count + rearPoints.count)
for (n, px, py) in frontPoints { name(n, 16); u32(0); f32(px); f32(py) }
for (n, px, py) in rearPoints { name(n, 16); u32(1); f32(px); f32(py) }
let raw = Data(rgba)
let packed = try! (raw as NSData).compressed(using: .zlib) as Data // (raw deflate, RFC 1951)
u32(packed.count)
out.append(packed)
let args = CommandLine.arguments
try! out.write(to: URL(fileURLWithPath: args[1]))
if args.count > 2 {
    let dest = CGImageDestinationCreateWithURL(URL(fileURLWithPath: args[2]) as CFURL, UTType.png.identifier as CFString, 1, nil)!
    CGImageDestinationAddImage(dest, atlas, nil)
    CGImageDestinationFinalize(dest)
}
print("m3_menu_art: \(sprites.count) sprites, \(frontPoints.count + rearPoints.count) points, atlas \(atlasW) x \(atlasH), \(packed.count) bytes deflated")
