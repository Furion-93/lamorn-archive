"""Export reference images of one frame from a RenderDoc capture (e.g. of Ryujinx) for tools/refmatch.py.

For every draw and color clear of the capture, the first color target bound at that event (the depth target
when there is no color target) is read back, subsampled on the grid the port's MP4_GLTRACE_DIR images use
(every step-th texel, step = ceil(width / 480)) and written raw, as stored, with a manifest that names the
event, its index and instance counts and the target's format. tools/refmatch.py decodes the formats, matches
the events with the port's draws and writes d<n>.ppm for `mp4port_replay --compare`.

Runs inside RenderDoc's Python, not in the repository's venv:
  - RenderDoc UI: open the capture, Window > Python Shell > Run Scripts, load this file. It writes next to the
    capture into <capture>_ref/ (or set OUT below).
  - Command line, with RenderDoc's python module on the path (the folder holding renderdoc.pyd / renderdoc.so,
    and a Python of the version RenderDoc was built with):
        python renderdoc_export.py <capture.rdc> <out-dir>

Output: <out-dir>/manifest.json and e<eventId>.raw. The images are the game's frame: keep them local.
"""
import json
import math
import os
import sys

OUT = None  # UI: output folder; None = <capture>_ref next to the capture

STEP_WIDTH = 480  # the port's trace images are at most this wide (NvnGl.cpp WritePpm)


def _rd():
    import renderdoc  # noqa: F401  (RenderDoc's module; only there)
    return renderdoc


def _attr(obj, *names, default=None):
    for n in names:
        if hasattr(obj, n):
            return getattr(obj, n)
    return default


def _resource_id(desc):
    """RenderDoc 1.x changed BoundResource.resourceId to Descriptor.resource."""
    return _attr(desc, 'resource', 'resourceId')


def _actions(root):
    for a in root:
        yield a
        yield from _actions(a.children)


def _format_info(rd, fmt):
    t = fmt.type
    kinds = {
        rd.ResourceFormatType.Regular: 'regular',
        rd.ResourceFormatType.R10G10B10A2: 'r10g10b10a2',
        rd.ResourceFormatType.R11G11B10: 'r11g11b10',
        rd.ResourceFormatType.R5G6B5: 'r5g6b5',
        rd.ResourceFormatType.R5G5B5A1: 'r5g5b5a1',
        rd.ResourceFormatType.R4G4B4A4: 'r4g4b4a4',
        rd.ResourceFormatType.R9G9B9E5: 'r9g9b9e5',
        rd.ResourceFormatType.D16S8: 'd16s8',
        rd.ResourceFormatType.D24S8: 'd24s8',
        rd.ResourceFormatType.D32S8: 'd32s8',
        rd.ResourceFormatType.S8: 's8',
    }
    comp = {
        rd.CompType.Float: 'float',
        rd.CompType.UNorm: 'unorm',
        rd.CompType.SNorm: 'snorm',
        rd.CompType.UInt: 'uint',
        rd.CompType.SInt: 'sint',
        rd.CompType.Depth: 'depth',
    }
    srgb = _attr(rd.CompType, 'UNormSRGB')
    ctype = fmt.compType
    return {
        'name': fmt.Name(),
        'kind': kinds.get(t, 'other'),
        'comp': 'unorm' if srgb is not None and ctype == srgb else comp.get(ctype, 'other'),
        'count': fmt.compCount,
        'bytes': fmt.compByteWidth,
        'bgra': bool(fmt.BGRAOrder()),
        'srgb': bool(fmt.SRGBCorrected()) or (srgb is not None and ctype == srgb),
    }


def _pixel_bytes(info):
    k = info['kind']
    if k == 'regular':
        return info['count'] * info['bytes']
    return {'r10g10b10a2': 4, 'r11g11b10': 4, 'r5g6b5': 2, 'r5g5b5a1': 2, 'r4g4b4a4': 2, 'r9g9b9e5': 4,
            'd16s8': 4, 'd24s8': 4, 'd32s8': 8, 's8': 1}.get(k, 0)


def export(controller, out):
    rd = _rd()
    os.makedirs(out, exist_ok=True)
    textures = {t.resourceId: t for t in controller.GetTextures()}
    entries = []
    for a in _actions(controller.GetRootActions()):
        flags = a.flags
        draw = bool(flags & rd.ActionFlags.Drawcall)
        clear = bool(flags & rd.ActionFlags.Clear) and bool(flags & _attr(rd.ActionFlags, 'ClearColor', default=0))
        if not draw and not clear:
            continue
        controller.SetFrameEvent(a.eventId, True)
        state = controller.GetPipelineState()
        target, depth = None, False
        for desc in state.GetOutputTargets():
            rid = _resource_id(desc)
            if rid is not None and rid != rd.ResourceId.Null():
                target = desc
                break
        if target is None:
            desc = state.GetDepthTarget()
            rid = _resource_id(desc)
            if rid is not None and rid != rd.ResourceId.Null():
                target, depth = desc, True
        entry = {'event': a.eventId, 'name': a.GetName(controller.GetStructuredFile()) if hasattr(a, 'GetName') else
                 _attr(a, 'customName', 'name', default=''),
                 'kind': 'draw' if draw else 'clear', 'count': int(a.numIndices), 'instances': int(a.numInstances)}
        if target is not None:
            rid = _resource_id(target)
            tex = textures.get(rid)
            mip = int(_attr(target, 'firstMip', default=0) or 0)
            slice_ = int(_attr(target, 'firstSlice', default=0) or 0)
            if tex is not None:
                w, h = max(1, tex.width >> mip), max(1, tex.height >> mip)
                info = _format_info(rd, tex.format)
                bpp = _pixel_bytes(info)
                if bpp and tex.msSamp <= 1:
                    data = controller.GetTextureData(rid, rd.Subresource(mip, slice_, 0))
                    step = max(1, math.ceil(w / STEP_WIDTH))
                    ow, oh = w // step, max(1, h // step)
                    pitch = w * bpp  # GetTextureData: one subresource, rows tightly packed
                    rows = []
                    for y in range(oh):
                        row = data[y * step * pitch:(y * step) * pitch + w * bpp]
                        if step == 1:
                            rows.append(bytes(row[:ow * bpp]))
                        else:
                            rows.append(b''.join(row[x * step * bpp:x * step * bpp + bpp] for x in range(ow)))
                    name = 'e%d.raw' % a.eventId
                    with open(os.path.join(out, name), 'wb') as f:
                        f.write(b''.join(rows))
                    entry.update({'file': name, 'width': w, 'height': h, 'step': step, 'out_width': ow,
                                  'out_height': oh, 'format': info, 'depth': depth, 'texture': str(rid)})
                else:
                    entry.update({'width': w, 'height': h, 'format': info, 'skipped': 'multisampled'
                                  if tex.msSamp > 1 else 'unknown format'})
        entries.append(entry)
    with open(os.path.join(out, 'manifest.json'), 'w') as f:
        json.dump({'source': 'renderdoc', 'events': entries}, f, indent=1)
    print('renderdoc_export: %d draws/clears -> %s' % (len(entries), out))


def main_standalone(capture, out):
    rd = _rd()
    rd.InitialiseReplay(rd.GlobalEnvironment(), [])
    cap = rd.OpenCaptureFile()
    result = cap.OpenFile(capture, '', None)
    ok = rd.ResultCode.Succeeded if hasattr(rd, 'ResultCode') else rd.ReplayStatus.Succeeded
    if getattr(result, 'code', result) != ok:
        raise SystemExit('renderdoc_export: cannot open %s (%s)' % (capture, result))
    result, controller = cap.OpenCapture(rd.ReplayOptions(), None)
    if getattr(result, 'code', result) != ok:
        raise SystemExit('renderdoc_export: cannot replay %s (%s)' % (capture, result))
    try:
        export(controller, out)
    finally:
        controller.Shutdown()
        cap.Shutdown()
        rd.ShutdownReplay()


if 'pyrenderdoc' in globals():  # RenderDoc UI python shell
    _ctx = globals()['pyrenderdoc']
    _out = OUT or os.path.splitext(_ctx.GetCaptureFilename())[0] + '_ref'
    _ctx.Replay().BlockInvoke(lambda controller: export(controller, _out))
elif __name__ == '__main__':
    if len(sys.argv) != 3:
        raise SystemExit(__doc__)
    main_standalone(sys.argv[1], sys.argv[2])
