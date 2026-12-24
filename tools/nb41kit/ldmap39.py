#!/usr/bin/env python3
"""ldmap39.py <hot_order.ld> <elf> [--write] (round NB39, from tools/nb39kit/ldmap.py): every vita_hot_order.ld entry whose
mangled name is not a symbol of the ELF (arm-vita-eabi-nm) is stale. A stale entry whose demangled base name
(namespace::function) is a key of MAP becomes the new function's section (the mangled name read from the ELF); the first old
entry naming a new function keeps its place, the rest go; a value of None, an unmapped name or a new function with no symbol
(inlined) drops the entry. KEEP: stale entries kept as they are (decomp_light::lightPassSw, by the coordinator's order).
Without --write it only reports.
"""
import os, re, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from ldmap import demangle, base, SDK  # noqa: E402

KEEP = {'decomp_light::lightPassSw'}
MAP = {
    # decomp_collision.cpp -> coll_flush / coll_leaves / coll_water / coll_plane / coll_filters / coll_camera
    'decomp_collision::flushModified': 'coll_flush::modified', 'decomp_collision::flushModifiedSw': 'coll_flush::modified',
    'decomp_collision::flushModifiedD1': 'coll_flush::modified', 'decomp_collision::flushModifiedD2Core': 'coll_flush::modified',
    'decomp_collision::flushWorkBody': 'coll_flush::work', 'decomp_collision::flushWorkSw': 'coll_flush::work',
    'decomp_collision::flushWorkD1': 'coll_flush::work', 'decomp_collision::flushWorkD2Core': 'coll_flush::work',
    'decomp_collision::flushCollisionWork': 'coll_flush::collisionWork', 'decomp_collision::flushCollisionWorkSw': 'coll_flush::collisionWork',
    'decomp_collision::flushCollisionWorkD3': 'coll_flush::collisionWork', 'decomp_collision::d3FlushCollWorkCore': 'coll_flush::collisionWork',
    'decomp_collision::indepBoundarySw': 'coll_leaves::indepBoundary', 'decomp_collision::indepBoundaryD3': 'coll_leaves::indepBoundary',
    'decomp_collision::surfBoundary': 'coll_leaves::surfBoundary', 'decomp_collision::surfBoundarySw': 'coll_leaves::surfBoundary',
    'decomp_collision::surfBoundaryD3': 'coll_leaves::surfBoundary', 'decomp_collision::d3SurfBoundaryCore': 'coll_leaves::surfBoundary',
    'decomp_collision::attributeAdr': 'coll_leaves::attributeAdr', 'decomp_collision::attributeAdrSw': 'coll_leaves::attributeAdr',
    'decomp_collision::attributeAdrD3': 'coll_leaves::attributeAdr', 'decomp_collision::attributeAdrDirect': 'coll_leaves::attributeAdr',
    'decomp_collision::exceptPluralSw': 'coll_leaves::exceptPlural', 'decomp_collision::exceptPluralD3': 'coll_leaves::exceptPlural',
    'decomp_collision::d3ExceptPlural': 'coll_leaves::exceptPlural',
    'decomp_collision::waterProbeBody': 'coll_water::probe', 'decomp_collision::waterProbeSw': 'coll_water::probe',
    'decomp_collision::waterProbeD1': 'coll_water::probe', 'decomp_collision::waterProbeD2Core': 'coll_water::probe',
    'decomp_collision::waterSurfaceBody': 'coll_water::surface', 'decomp_collision::waterSurfaceSw': 'coll_water::surface',
    'decomp_collision::waterSurfaceD3': 'coll_water::surface', 'decomp_collision::d3WaterSurfaceCore': 'coll_water::surface',
    'decomp_collision::entryModified': 'coll_plane::modifiedEntry', 'decomp_collision::entryModifiedSw': 'coll_plane::modifiedEntry',
    'decomp_collision::entryModifiedD3': 'coll_plane::modifiedEntry', 'decomp_collision::entryModifiedEntry': 'coll_plane::modifiedEntry',
    'decomp_collision::verticesIndep': 'coll_plane::verticesEntry', 'decomp_collision::verticesIndepSw': 'coll_plane::verticesEntry',
    'decomp_collision::verticesIndepD3': 'coll_plane::verticesEntry', 'decomp_collision::verticesIndepEntry': 'coll_plane::verticesEntry',
    'decomp_collision::d3VerticesCore': 'coll_plane::verticesEntry',
    'decomp_collision::collisionPlane': 'coll_plane::planeEntry', 'decomp_collision::collisionPlaneSw': 'coll_plane::planeEntry',
    'decomp_collision::collisionPlaneD3': 'coll_plane::planeEntry', 'decomp_collision::d3CollisionPlaneCore': 'coll_plane::planeEntry',
    'decomp_collision::cameraCheckDirect': 'coll_camera::invisible',
    # the id filters: coll_filters::idEntry<the function's address>
    'decomp_collision::charaSurface': 'coll_filters::idEntry<17646048u>',        # 0x010D41E0
    'decomp_collision::playerCameraFilter': 'coll_filters::idEntry<20665544u>',  # 0x013B54C8
    'decomp_collision::ikColAttr': 'coll_filters::idEntry<20401928u>',           # 0x01374F08
    'decomp_collision::gamecore13958b8': 'coll_filters::idEntry<20535480u>',     # 0x013958B8
    'decomp_collision::cameraMove': 'coll_filters::idEntry<17971280u>',          # 0x01123850
    # decomp_walk.cpp -> layout_clip / solid_disp / gl_kick / gl_leaves / layout_disp / haze_strips
    'decomp_walk::clipLayoutObjModel': 'layout_clip::clip', 'decomp_walk::clipLayoutObjModelSw': 'layout_clip::clip',
    'decomp_walk::clipLayoutObjModelD1': 'layout_clip::clip', 'decomp_walk::clipLayoutObjModelOld': 'layout_clip::clip',
    'decomp_walk::clipD1Core': 'layout_clip::clip', 'decomp_walk::clip83::clip': 'layout_clip::clip',
    'decomp_walk::modelClipSolidT<true>': 'layout_clip::solid', 'decomp_walk::lodByDistance': 'layout_clip::lodByDistance',
    'decomp_walk::solidDisp': 'solid_disp::run', 'decomp_walk::solidDispSw': 'solid_disp::run', 'decomp_walk::solidDispD1': 'solid_disp::run',
    'decomp_walk::glVertexKick': 'gl_kick::run', 'decomp_walk::glVertexKickSw': 'gl_kick::run', 'decomp_walk::glVertexKickD1': 'gl_kick::run',
    'decomp_walk::glVertexKickCore': 'gl_kick::run',
    'decomp_walk::glVertex3fvEntry': 'gl_leaves::vertexEntry', 'decomp_walk::glColor4f': 'gl_leaves::color', 'decomp_walk::viewCoord': 'gl_leaves::viewCoord',
    'decomp_walk::dispLayoutObjModel': 'layout_disp::run',
    'decomp_walk::strips': 'haze_strips::run', 'decomp_walk::quad117BodyA9<true>': 'haze_strips::run', 'decomp_walk::quad117Flat': 'haze_strips::run',
    'decomp_walk::begin128': 'haze_strips::run',
    # decomp_light.cpp -> light_leaves / light_blend / light_global / light_object
    'decomp_light::setWorkFromGlobalLightSw': 'light_leaves::setWork', 'decomp_light::setWorkFromGlobalLightD1': 'light_leaves::setWork',
    'decomp_light::setWorkCore': 'light_leaves::setWork',
    'decomp_light::getInverseMatrixFromQuaternionPosD3': 'light_leaves::inverseQuatPos', 'decomp_light::d3InvQuatPosCore': 'light_leaves::inverseQuatPos',
    'decomp_light::rateCube': 'light_leaves::rateCube', 'decomp_light::getRateInOutCubeD3': 'light_leaves::rateCube', 'decomp_light::d3RateCubeCore': 'light_leaves::rateCube',
    'decomp_light::blendLights': 'light_blend::blend', 'decomp_light::blendLightsSw': 'light_blend::blend', 'decomp_light::blendLightsD3': 'light_blend::blend',
    'decomp_light::d3BlendCore': 'light_blend::blend',
    'decomp_light::lightMatrices': 'light_blend::matrices', 'decomp_light::lightMatricesSw': 'light_blend::matrices', 'decomp_light::lightMatricesD1': 'light_blend::matrices',
    'decomp_light::lightMatricesCore': 'light_blend::matrices',
    'decomp_light::execGlobalLightMan': 'light_global::exec', 'decomp_light::execGlobalLightManSw': 'light_global::exec',
    'decomp_light::execGlobalLightManD1': 'light_global::exec', 'decomp_light::execImpl': 'light_global::exec',
    'decomp_light::objectLight': 'light_object::objectLight', 'decomp_light::objectLightSw': 'light_object::objectLight',
    'decomp_light::objectLightD3': 'light_object::objectLight', 'decomp_light::d3ObjectLightCore': 'light_object::objectLight',
    'decomp_light::objectLightOwnCore': 'light_object::objectLight',
    # decomp_math.cpp -> math_leaves
    'decomp_math::sinCosSw': 'math_leaves::sinCos', 'decomp_math::sinCosD1': 'math_leaves::sinCos', 'decomp_math::sinCosD1Core': 'math_leaves::sinCos',
    'decomp_math::sinOrCosSw<false>': 'math_leaves::sinOrCos<false>', 'decomp_math::sinOrCosSw<true>': 'math_leaves::sinOrCos<true>',
    'decomp_copymatrix::copyMatrix': 'math_leaves::copyMatrix', 'decomp_copymatrix::copyMatrixCore': 'math_leaves::copyRun',
    'decomp_copymatrix::copyMultiD3': 'math_leaves::copyMulti', 'decomp_copymatrix::copyMultiD3Core': 'math_leaves::copyRun',
    'decomp_copymatrix::pastSimple': 'math_leaves::pastSimple', 'decomp_copymatrix::pastSimpleSw': 'math_leaves::pastSimple',
    'decomp_copymatrix::pastSimpleD3': 'math_leaves::pastSimple', 'decomp_copymatrix::pastSimpleD3Core': 'math_leaves::pastSimple',
    'decomp_copymatrix::scaleMatrixV': 'math_leaves::scaleMatrix', 'decomp_copymatrix::scaleMatrixVD3': 'math_leaves::scaleMatrix',
    'decomp_copymatrix::scaleMatrixVD3Core': 'math_leaves::scaleCore',
    'decomp_libm::acosExact': 'math_leaves::acosExact', 'decomp_libm::acosExactSw': 'math_leaves::acosExact',
    'decomp_libm::acosExactD1': 'math_leaves::acosExact', 'decomp_libm::acosExactD1Core': 'math_leaves::acosExact',
}


def main():
    ld, elf = sys.argv[1], sys.argv[2]
    write = '--write' in sys.argv
    syms = [l.split()[-1] for l in subprocess.run([SDK, elf], capture_output=True, text=True).stdout.splitlines() if l.split()]
    have = set(syms)
    syms = [s for s in have if s.startswith('_Z')]
    by = {}
    for m, d in demangle(syms).items():
        by.setdefault(base(d), set()).add(m)
    lines = open(ld).read().split('\n')
    pat = re.compile(r'\.text\.(_Z\S+)')
    stale = [mm.group(1) for l in lines for mm in [pat.search(l)] if mm and mm.group(1) not in have]
    dem = demangle(stale) if stale else {}
    out, used, renamed, dropped, kept = [], set(), 0, 0, 0
    for n, l in enumerate(lines, 1):
        mm = pat.search(l)
        if not mm or mm.group(1) in have:
            out.append(l)
            continue
        old = base(dem[mm.group(1)])
        if old in KEEP:
            out.append(l)
            kept += 1
            print('%d KEPT %s' % (n, old))
            continue
        new = MAP.get(old)
        if new is None:
            print('%d DROPPED (unmapped or gone) %s' % (n, old))
            dropped += 1
            continue
        if new in used:
            print('%d DROPPED (%s already placed) %s' % (n, new, old))
            dropped += 1
            continue
        c = sorted(by.get(new, ()))
        if len(c) > 1 and len([x for x in c if x.startswith('_ZN')]) == 1:
            c = [x for x in c if x.startswith('_ZN')]
        if len(c) != 1:
            print('%d %s %s (from %s, dropped)' % (n, 'NO SYMBOL' if not c else 'AMBIGUOUS %s' % c, new, old))
            dropped += 1
            continue
        used.add(new)
        out.append('  *(.text.%s .text.hot.%s)' % (c[0], c[0]))
        renamed += 1
        print('%d %s -> %s  %s' % (n, old, new, c[0]))
    print('stale %d: renamed %d, dropped %d, kept %d; lines %d -> %d' % (len(stale), renamed, dropped, kept, len(lines), len(out)))
    if write:
        open(ld, 'w').write('\n'.join(out))


if __name__ == '__main__':
    main()
