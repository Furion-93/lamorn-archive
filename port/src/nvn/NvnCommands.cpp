// Command buffers, queues and presenting for the NVN CPU backend.
//
// Commands are encoded into the command memory the game hands to the command buffer
// (nvnCommandBufferAddCommandMemory): [u32 op][u32 size][payload]. A command handle is the host
// address of the first command. When a chunk runs out, the game's memory callback adds the next one
// and a jump command links them, as on the console. Submitting runs the commands on the CPU:
// clears, copies, uniform updates, counters and fences take effect; draws and dispatches are counted
// and skipped (the game's shaders are Maxwell GPU binaries).
#include "Capture.h"
#include "CopyThreads.h"
#include "Hitch.h"
#include "NvnExec.h"
#include "ReadBack.h"

#include "nvn/nvn_port.h"

#include <iterator>
#include <SDL.h>

#include <algorithm>
#include <chrono>
#include <cmath>
#include <mutex>
#include <set>
#include <string>
#include <unordered_map>
#include <utility>

namespace port::nvn {

void RegisterObjectProcs();  // NvnObjects.cpp
void RegisterStateProcs();   // NvnState.cpp

namespace {

std::atomic<uint64_t> gSubmits{0}, gCommands{0}, gDraws{0}, gClears{0}, gCopies{0}, gPresents{0}, gUnimpl{0};


enum Op : uint32_t {
    OpEnd = 0,
    OpJump,
    OpCall,
    OpSetRenderTargets,
    OpSetScissor,
    OpClearColor,
    OpClearDepthStencil,
    OpCopyBufferToBuffer,
    OpCopyBufferToTexture,
    OpCopyTextureToBuffer,
    OpCopyTextureToTexture,
    OpClearBuffer,
    OpClearTexture,
    OpUpdateUniformBuffer,
    OpFenceSync,
    OpReportCounter,
    OpReportValue,
    OpDraw,          // a draw / dispatch the backend can't run (indirect ...): counted
    OpDrawRecorded,  // DrawCmd
    OpDispatch,
    OpDrawIndirect,      // IndirectCmd
    OpDispatchIndirect,  // uint64 address
    OpBindProgram,
    OpBindVertexAttribs,
    OpBindVertexStreams,
    OpBindVertexBuffers,
    OpBindUniformBuffers,
    OpBindStorageBuffers,
    OpBindTextures,
    OpSetViewport,
    OpSetDepthRange,
    OpBindBlend,
    OpBindColor,
    OpBindChannelMask,
    OpBindDepthStencil,
    OpBindPolygon,
    OpBindMultisample,
    OpResetCounter,
    OpDownsample,  // DownsampleCmd
    OpSetBlendColor,
    OpSetPrimitiveRestart,
    OpSetStencilRef,
    OpSetStencilValueMask,
    OpSetStencilMask,
    OpSetLineWidth,
    OpSetPointSize,
    OpSetTexturePool,
    OpSetSamplerPool,
    OpSetRasterizerDiscard,
    OpSetDepthClamp,
    OpSetPolygonOffset,
    OpBindFeedbackBuffer,  // FeedbackBufferCmd
    OpBeginFeedback,       // uint64 address of the counter (0: start at 0)
    OpEndFeedback,
    OpBindImages,
    OpSetAlphaRef,  // float
    OpSetViewportArray,  // ViewportArrayCmd + count entries
    OpSetDepthBounds,    // int enable, float near, float far
    OpBindSeparateTextures,  // BindListCmd + handles
    OpBindSeparateSamplers,  // BindListCmd + handles
    OpSetSampleMask,         // uint32
    OpSetConservativeRaster,  // int enable, float dilate (-1: keep)
    OpSetPatch,              // int size (0: keep), int which (0 size, 1 inner, 2 outer), float levels[4]
    OpSetRenderEnable,       // int enable, int condition (-1: unconditional), uint64 counters
    OpHud,                   // HudCmd: the port's own (nvn_port.h)
    OpWeather,               // WeatherCmd: also
    OpWorld,                 // WorldCmd: also
    OpShafts,                // ShaftsCmd: also
    OpMood,                  // MoodCmd: also
    OpTrail,                 // TrailCmd: also
    OpSky,                   // SkyCmd: also
    OpZone,                  // ZoneCmd: also
    OpLamp,                  // LampCmd: also
    OpBurst,                 // BurstCmd: also
    OpAura,                  // AuraCmd: also
    OpShip,                  // ShipCmd: also
    OpBlast,                 // BlastCmd: also
    OpOutside,               // OutsideCmd: also
    OpDust,                  // DustCmd: also
    OpTitleFilm,             // TitleFilmCmd: also
};

// names for MP4_GLTRACE, in the order of the enum
const char* const kOpNames[] = {
    "End", "Jump", "Call", "SetRenderTargets", "SetScissor", "ClearColor", "ClearDepthStencil",
    "CopyBufferToBuffer", "CopyBufferToTexture", "CopyTextureToBuffer", "CopyTextureToTexture", "ClearBuffer",
    "ClearTexture", "UpdateUniformBuffer", "FenceSync", "ReportCounter", "ReportValue", "Draw", "DrawRecorded",
    "Dispatch", "DrawIndirect", "DispatchIndirect", "BindProgram", "BindVertexAttribs", "BindVertexStreams",
    "BindVertexBuffers", "BindUniformBuffers", "BindStorageBuffers", "BindTextures", "SetViewport", "SetDepthRange",
    "BindBlend", "BindColor", "BindChannelMask", "BindDepthStencil", "BindPolygon", "BindMultisample",
    "ResetCounter", "Downsample", "SetBlendColor", "SetPrimitiveRestart", "SetStencilRef", "SetStencilValueMask",
    "SetStencilMask", "SetLineWidth", "SetPointSize", "SetTexturePool", "SetSamplerPool", "SetRasterizerDiscard",
    "SetDepthClamp", "SetPolygonOffset", "BindFeedbackBuffer", "BeginFeedback", "EndFeedback",
    "BindImages", "SetAlphaRef", "SetViewportArray", "SetDepthBounds", "BindSeparateTextures", "BindSeparateSamplers",
    "SetSampleMask", "SetConservativeRaster", "SetPatch", "SetRenderEnable", "Hud", "Weather", "World", "Shafts", "Mood", "Trail", "Sky", "Zone", "Lamp",
    "Burst", "Aura", "Ship", "Blast", "Outside", "Dust", "TitleFilm",
};
static_assert(std::size(kOpNames) == OpTitleFilm + 1);

struct PatchCmd {
    int size, which;
    float levels[4];
};
struct RenderEnableCmd {
    int enable, condition;
    uint64_t counters;
};

// nvnCommandBufferSetViewports / SetScissors / SetDepthRanges: entries first .. first + count - 1
struct ViewportArrayCmd {
    int kind;  // 0 viewports (x y w h floats), 1 scissors (x y w h ints), 2 depth ranges (near far floats)
    int first, count;
    int pad;
};


struct FeedbackBufferCmd {
    int index;
    int pad;
    BufferRange range;
};

// Payloads of the state commands
struct BindListCmd {  // vertex buffers / uniform buffers / textures
    int stage;
    int first;
    int count;
    int pad;
};

struct Header {
    uint32_t op;
    uint32_t size;  // whole command incl. header, multiple of 8
};

struct BufferCopyCmd {
    uint64_t src, dst;
    uint64_t size;
};

struct BufferTextureCmd {
    uint64_t buffer;
    ViewRef texture;
    CopyRegion region;
};

struct TextureCopyCmd {
    ViewRef src, dst;
    CopyRegion srcRegion, dstRegion;
};

struct ClearBufferCmd {
    uint64_t address;
    uint64_t size;
    uint32_t value;
};

struct ClearTextureCmd {
    ViewRef texture;
    CopyRegion region;
    int mask;
    int kind;
    uint32_t value[4];
};

struct UniformCmd {
    uint64_t buffer;
    uint64_t offset;
    uint64_t size;  // data follows
};

struct ReportCmd {
    uint64_t address;
    uint32_t value;
    int counter;  // -1: ReportValue
};

}  // namespace

struct CommandBufferImpl {
    NVNdevice* device = nullptr;
    uint8_t* chunk = nullptr;
    size_t chunkSize = 0, chunkUsed = 0;
    size_t totalCommand = 0;
    size_t controlSize = 0;
    void (*callback)(NVNcommandBuffer*, int, size_t, void*) = nullptr;
    void* callbackData = nullptr;
    NVNcommandBuffer* self = nullptr;
    uint8_t* start = nullptr;
    bool recording = false;
    std::vector<uint8_t*> fallback;  // host chunks when the game gives no more memory
};

namespace {

ViewRef MakeRef(const NVNtexture* t, const NVNtextureView* v) {
    ViewRef r{t, v ? *ViewOf(v) : TextureViewState{}, v != nullptr};
    return r;
}

CommandBufferImpl* CB(NVNcommandBuffer* cb) { return HeapPtr<CommandBufferImpl>(cb); }
const CommandBufferImpl* CB(const NVNcommandBuffer* cb) { return HeapPtr<CommandBufferImpl>(cb); }

constexpr size_t kJumpSize = sizeof(Header) + 8;

void WriteJump(uint8_t* at, uint8_t* target) {
    Header h{OpJump, (uint32_t)kJumpSize};
    std::memcpy(at, &h, sizeof(h));
    uint64_t t = (uint64_t)(uintptr_t)target;
    std::memcpy(at + sizeof(h), &t, 8);
}

void SwitchChunk(CommandBufferImpl* c, uint8_t* memory, size_t size) {
    if (c->recording && c->chunk && c->chunkSize - c->chunkUsed >= kJumpSize)
        WriteJump(c->chunk + c->chunkUsed, memory);
    c->chunk = memory;
    c->chunkSize = size;
    c->chunkUsed = 0;
    c->totalCommand += size;
}

// Room for `bytes` plus a trailing jump in the current chunk.
uint8_t* Reserve(CommandBufferImpl* c, size_t bytes) {
    size_t need = bytes + kJumpSize;
    if (!c->chunk || c->chunkSize - c->chunkUsed < need) {
        if (c->callback) port::GameCall(c->callback)(c->self, 0 /* OUT_OF_COMMAND_MEMORY */, need, c->callbackData);
        if (!c->chunk || c->chunkSize - c->chunkUsed < need) {
            size_t size = std::max<size_t>(need, 0x10000);
            port::LogOnce("nvn-cmdmem", "nvn: command memory callback gave no memory; using host memory");
            uint8_t* mem = static_cast<uint8_t*>(std::malloc(size));
            c->fallback.push_back(mem);
            SwitchChunk(c, mem, size);
        }
    }
    uint8_t* p = c->chunk + c->chunkUsed;
    c->chunkUsed += bytes;
    return p;
}

void Emit(NVNcommandBuffer* cb, Op op, const void* payload, size_t payloadSize, const void* extra = nullptr,
          size_t extraSize = 0) {
    CommandBufferImpl* c = CB(cb);
    if (!c->recording) {
        port::LogOnce("nvn-not-recording", "nvn: command recorded outside Begin/EndRecording; dropped");
        return;
    }
    size_t size = (sizeof(Header) + payloadSize + extraSize + 7) & ~(size_t)7;
    uint8_t* p = Reserve(c, size);
    Header h{op, (uint32_t)size};
    std::memcpy(p, &h, sizeof(h));
    if (payloadSize) std::memcpy(p + sizeof(h), payload, payloadSize);
    if (extraSize) std::memcpy(p + sizeof(h) + payloadSize, extra, extraSize);
}

// ============================================================================ pixel helpers

bool IsSrgb(int f) { return f == kFormatRGBA8_SRGB || f == kFormatRGBX8_SRGB || f == 0x45 || f == 0x46; }

uint16_t ToHalf(float f) {
    uint32_t x;
    std::memcpy(&x, &f, 4);
    uint32_t sign = (x >> 16) & 0x8000;
    int exp = (int)((x >> 23) & 0xFF) - 127 + 15;
    uint32_t mant = x & 0x7FFFFF;
    if (exp <= 0) return (uint16_t)sign;
    if (exp >= 31) return (uint16_t)(sign | 0x7C00);
    return (uint16_t)(sign | (exp << 10) | (mant >> 13));
}

float FromHalf(uint16_t h) {
    uint32_t sign = (uint32_t)(h & 0x8000) << 16, exp = (h >> 10) & 0x1F, mant = h & 0x3FF;
    uint32_t x;
    if (exp == 0) x = sign;
    else if (exp == 31) x = sign | 0x7F800000 | (mant << 13);
    else x = sign | ((exp - 15 + 127) << 23) | (mant << 13);
    float f;
    std::memcpy(&f, &x, 4);
    return f;
}

uint8_t ToUnorm8(float v, bool srgb) {
    v = std::clamp(v, 0.0f, 1.0f);
    if (srgb) v = v <= 0.0031308f ? v * 12.92f : 1.055f * std::pow(v, 1.0f / 2.4f) - 0.055f;
    return (uint8_t)std::lround(v * 255.0f);
}

// Clear value of one texel in `format`; false when the backend can't encode it.
bool PackColor(int format, const ClearColorCmd& c, uint8_t* out, size_t* size) {
    float f[4];
    std::memcpy(f, c.value, 16);
    switch (format) {
    case kFormatRGBA8:
    case kFormatRGBA8_SRGB:
    case kFormatRGBX8_SRGB:
        for (int i = 0; i < 4; i++) out[i] = c.kind == 0 ? ToUnorm8(f[i], i < 3 && IsSrgb(format)) : (uint8_t)c.value[i];
        *size = 4;
        return true;
    case 0x01:  // R8
        out[0] = ToUnorm8(f[0], false);
        *size = 1;
        return true;
    case 0x0D:  // RG8
        out[0] = ToUnorm8(f[0], false);
        out[1] = ToUnorm8(f[1], false);
        *size = 2;
        return true;
    case 0x05: {  // R16F
        uint16_t h = ToHalf(f[0]);
        std::memcpy(out, &h, 2);
        *size = 2;
        return true;
    }
    case 0x11:  // RG16F
    case kFormatRGBA16F: {
        int n = format == kFormatRGBA16F ? 4 : 2;
        for (int i = 0; i < n; i++) {
            uint16_t h = ToHalf(f[i]);
            std::memcpy(out + i * 2, &h, 2);
        }
        *size = (size_t)n * 2;
        return true;
    }
    case 0x0A:  // R32F
    case 0x16:  // RG32F
    case kFormatRGBA32F: {
        int n = format == 0x0A ? 1 : format == 0x16 ? 2 : 4;
        std::memcpy(out, c.value, (size_t)n * 4);
        *size = (size_t)n * 4;
        return true;
    }
    case kFormatRGB10A2: {
        uint32_t r = (uint32_t)std::lround(std::clamp(f[0], 0.0f, 1.0f) * 1023.0f);
        uint32_t g = (uint32_t)std::lround(std::clamp(f[1], 0.0f, 1.0f) * 1023.0f);
        uint32_t b = (uint32_t)std::lround(std::clamp(f[2], 0.0f, 1.0f) * 1023.0f);
        uint32_t a = (uint32_t)std::lround(std::clamp(f[3], 0.0f, 1.0f) * 3.0f);
        uint32_t v = r | (g << 10) | (b << 20) | (a << 30);
        std::memcpy(out, &v, 4);
        *size = 4;
        return true;
    }
    case 0x3F: {  // R11G11B10F: positive floats with 6/6/5 mantissa bits
        auto pack = [](float v, int mantBits) -> uint32_t {
            uint16_t h = ToHalf(std::max(v, 0.0f));
            return (uint32_t)(h & 0x7FFF) >> (10 - mantBits);
        };
        uint32_t v = pack(f[0], 6) | (pack(f[1], 6) << 11) | (pack(f[2], 5) << 22);
        std::memcpy(out, &v, 4);
        *size = 4;
        return true;
    }
    default: {
        char key[32];
        std::snprintf(key, sizeof(key), "nvn-clear-%d", format);
        port::LogOnce(key, "nvn: clearing format 0x%X is not supported by the CPU backend", format);
        return false;
    }
    }
}

struct Surface {
    uint8_t* data = nullptr;  // texture data (null: nothing to do)
    LevelLayout layout;
    int width = 0, height = 0, layers = 0, layer0 = 0;
    int format = 0;
    FormatInfo fi{1, 1, 0};
};

Surface SurfaceOf(const ViewRef& ref) {
    Surface s;
    if (!ref.texture) return s;
    const TextureState* t = TextureOf(ref.texture);
    if (!t->data) return s;
    const TextureDesc& d = t->desc;
    int level = (ref.hasView && (ref.view.setMask & 1)) ? ref.view.baseLevel : 0;
    s.layer0 = (ref.hasView && (ref.view.setMask & 2)) ? ref.view.minLayer : 0;
    s.format = (ref.hasView && (ref.view.setMask & 4)) ? ref.view.format : d.format;
    s.layout = LayoutOf(d, t->data, level);
    s.fi = s.layout.fi;
    s.width = LevelWidth(d, level);
    s.height = LevelHeight(d, level);
    int total = LayerCount(d, level);
    s.layers = (ref.hasView && (ref.view.setMask & 2) && ref.view.numLayers > 0) ? ref.view.numLayers : total - s.layer0;
    s.data = t->data;
    return s;
}

// Row access through the texture's layout; layer is relative to the surface's first layer
void ReadRow(const Surface& s, int layer, int x, int y, int count, uint8_t* out) {
    CopyRow(s.layout, s.layer0 + layer, x, y, count, out, false);
}
void WriteRow(const Surface& s, int layer, int x, int y, int count, const uint8_t* in) {
    CopyRow(s.layout, s.layer0 + layer, x, y, count, const_cast<uint8_t*>(in), true);
}

void FillRect(const Surface& s, int x0, int y0, int x1, int y1, int layer0, int layers, const uint8_t* texel,
              size_t texelSize) {
    x0 = std::max(x0, 0), y0 = std::max(y0, 0);
    x1 = std::min(x1, s.width), y1 = std::min(y1, s.height);
    if (x1 <= x0) return;
    std::vector<uint8_t> row(texelSize * (size_t)(x1 - x0));
    for (int x = 0; x < x1 - x0; x++) std::memcpy(&row[texelSize * x], texel, texelSize);
    for (int l = layer0; l < layer0 + layers && l < s.layers; l++)
        for (int y = y0; y < y1; y++) WriteRow(s, l, x0, y, x1 - x0, row.data());
}

void ClearColorTarget(GpuState& g, const ClearColorCmd& c) {
    if (c.index < 0 || c.index >= g.targets.numColors) return;
    Surface s = SurfaceOf(g.targets.colors[c.index]);
    if (!s.data || s.fi.blockWidth != 1 || s.fi.blockHeight != 1) return;
    uint8_t texel[16];
    size_t size = 0;
    if (!PackColor(s.format, c, texel, &size) || size != s.fi.blockBytes) return;
    if ((c.mask & 0xF) != 0xF && size == 4 && (s.format == kFormatRGBA8 || IsSrgb(s.format))) {
        // channel mask on 8-bit RGBA: per-byte write
        int x1 = std::min(s.width, g.scissors[0][0] + g.scissors[0][2]), y1 = std::min(s.height, g.scissors[0][1] + g.scissors[0][3]);
        int x0 = std::max(0, g.scissors[0][0]);
        if (x1 <= x0) return;
        std::vector<uint8_t> row(4 * (size_t)(x1 - x0));
        for (int l = 0; l < s.layers; l++)
            for (int y = std::max(0, g.scissors[0][1]); y < y1; y++) {
                ReadRow(s, l, x0, y, x1 - x0, row.data());
                for (int x = 0; x < x1 - x0; x++)
                    for (int i = 0; i < 4; i++)
                        if (c.mask & (1 << i)) row[4 * x + i] = texel[i];
                WriteRow(s, l, x0, y, x1 - x0, row.data());
            }
        return;
    }
    FillRect(s, g.scissors[0][0], g.scissors[0][1], g.scissors[0][0] + g.scissors[0][2], g.scissors[0][1] + g.scissors[0][3], 0, s.layers,
             texel, size);
}

void ClearDepthTarget(GpuState& g, const ClearDepthCmd& c) {
    Surface s = SurfaceOf(g.targets.depth);
    if (!s.data) return;
    uint8_t texel[8];
    size_t size = s.fi.blockBytes;
    switch (s.format) {
    case kFormatDepth32F:
        if (!c.depthMask) return;
        std::memcpy(texel, &c.depth, 4);
        break;
    case kFormatDepth16: {
        if (!c.depthMask) return;
        uint16_t v = (uint16_t)std::lround(std::clamp(c.depth, 0.0f, 1.0f) * 65535.0f);
        std::memcpy(texel, &v, 2);
        break;
    }
    case kFormatDepth24:
    case kFormatDepth24Stencil8: {  // S8Z24: stencil in the low byte, depth above
        uint32_t v = ((uint32_t)std::lround(std::clamp(c.depth, 0.0f, 1.0f) * 16777215.0f) << 8) | (c.stencil & 0xFF);
        std::memcpy(texel, &v, 4);
        break;
    }
    case kFormatDepth32FStencil8: {
        std::memcpy(texel, &c.depth, 4);
        uint32_t st = (uint32_t)(c.stencil & 0xFF);
        std::memcpy(texel + 4, &st, 4);
        break;
    }
    default:
        return;
    }
    FillRect(s, g.scissors[0][0], g.scissors[0][1], g.scissors[0][0] + g.scissors[0][2], g.scissors[0][1] + g.scissors[0][3], 0, s.layers,
             texel, size);
}

void CopyBufferTexture(const BufferTextureCmd& c, bool toTexture) {
    Surface s = SurfaceOf(c.texture);
    if (!s.data || !c.buffer) return;
    uint8_t* mem = reinterpret_cast<uint8_t*>((uintptr_t)c.buffer);
    const CopyRegion& r = c.region;
    int bw = s.fi.blockWidth, bh = s.fi.blockHeight;
    int blocks = (r.width + bw - 1) / bw, rows = (r.height + bh - 1) / bh;
    size_t rowBytes = (size_t)blocks * s.fi.blockBytes;
    for (int z = 0; z < std::max(1, r.depth); z++)
        for (int y = 0; y < rows; y++) {
            uint8_t* m = mem + rowBytes * rows * z + rowBytes * y;
            if (toTexture) WriteRow(s, r.zoffset + z, r.xoffset / bw, r.yoffset / bh + y, blocks, m);
            else ReadRow(s, r.zoffset + z, r.xoffset / bw, r.yoffset / bh + y, blocks, m);
        }
}

size_t BufferBytes(const BufferTextureCmd& c) {  // what CopyBufferTexture reads or writes there
    const Surface s = SurfaceOf(c.texture);
    if (!s.data) return 0;
    const CopyRegion& r = c.region;
    const int bw = s.fi.blockWidth, bh = s.fi.blockHeight;
    return (size_t)((r.width + bw - 1) / bw) * ((r.height + bh - 1) / bh) * std::max(1, r.depth) * s.fi.blockBytes;
}

void CopyTextureTexture(const TextureCopyCmd& c) {
    Surface a = SurfaceOf(c.src), b = SurfaceOf(c.dst);
    if (!a.data || !b.data || a.fi.blockBytes != b.fi.blockBytes || a.fi.blockWidth != b.fi.blockWidth ||
        a.fi.blockHeight != b.fi.blockHeight)
        return;
    const CopyRegion &sr = c.srcRegion, &dr = c.dstRegion;
    size_t px = a.fi.blockBytes;
    int bw = a.fi.blockWidth, bh = a.fi.blockHeight;
    bool scaled = sr.width != dr.width || sr.height != dr.height;
    if (scaled && (bw != 1 || bh != 1)) return;
    int blocks = (dr.width + bw - 1) / bw;
    int srcBlocks = scaled ? sr.width : blocks;
    std::vector<uint8_t> src((size_t)srcBlocks * px), dst((size_t)blocks * px);
    for (int z = 0; z < std::max(1, dr.depth); z++)
        for (int y = 0; y < (dr.height + bh - 1) / bh; y++) {
            int syy = scaled ? sr.yoffset + y * sr.height / std::max(dr.height, 1) : sr.yoffset / bh + y;
            ReadRow(a, sr.zoffset + z, sr.xoffset / bw, syy, srcBlocks, src.data());
            if (!scaled) {
                WriteRow(b, dr.zoffset + z, dr.xoffset / bw, dr.yoffset / bh + y, blocks, src.data());
                continue;
            }
            for (int x = 0; x < dr.width; x++)
                std::memcpy(&dst[(size_t)x * px], &src[(size_t)(x * sr.width / std::max(dr.width, 1)) * px], px);
            WriteRow(b, dr.zoffset + z, dr.xoffset, dr.yoffset + y, blocks, dst.data());
        }
}

void ClearTextureRegion(const ClearTextureCmd& c) {
    Surface s = SurfaceOf(c.texture);
    if (!s.data || s.fi.blockWidth != 1 || s.fi.blockHeight != 1) return;
    ClearColorCmd cc{0, c.mask, c.kind, {c.value[0], c.value[1], c.value[2], c.value[3]}};
    uint8_t texel[16];
    size_t size = 0;
    if (!PackColor(s.format, cc, texel, &size) || size != s.fi.blockBytes) return;
    const CopyRegion& r = c.region;
    FillRect(s, r.xoffset, r.yoffset, r.xoffset + r.width, r.yoffset + r.height, r.zoffset, std::max(1, r.depth),
             texel, size);
}

uint64_t NowNs() {
    using namespace std::chrono;
    return (uint64_t)duration_cast<nanoseconds>(steady_clock::now().time_since_epoch()).count();
}

// SetRenderEnable / SetRenderEnableConditional, evaluated when a draw or dispatch executes
bool RenderAllowed(const GpuState& g) {
    if (!g.renderEnable) return false;
    if (g.renderCondition < 0 || !g.renderCounters) return true;
    uint64_t a, b;
    gl::FinishReads(reinterpret_cast<const void*>((uintptr_t)g.renderCounters), 32);
    std::memcpy(&a, reinterpret_cast<const void*>((uintptr_t)g.renderCounters), 8);
    std::memcpy(&b, reinterpret_cast<const void*>((uintptr_t)(g.renderCounters + 16)), 8);
    return g.renderCondition == 0 ? a == b : a != b;
}

// Does a draw or dispatch in there use a program gl::Announce has not seen, or would see again? Nearly always not, so this looks at nothing else
bool NewPrograms(const uint8_t* p, int depth, const ProgramImpl** bound) {
    if (!p || depth > 16) return false;
    for (;;) {
        Header h;
        std::memcpy(&h, p, sizeof(h));
        const uint8_t* payload = p + sizeof(h);
        uint64_t t;
        switch (h.op) {
        case OpEnd: return false;
        case OpJump:
            std::memcpy(&t, payload, 8);
            p = reinterpret_cast<const uint8_t*>((uintptr_t)t);
            continue;
        case OpCall:
            std::memcpy(&t, payload, 8);
            if (NewPrograms(reinterpret_cast<const uint8_t*>((uintptr_t)t), depth + 1, bound)) return true;
            break;
        case OpBindProgram: {
            const NVNprogram* object;
            std::memcpy(&object, payload, sizeof(object));
            *bound = object ? HeapPtr<ProgramImpl>(object) : nullptr;
            break;
        }
        case OpDrawRecorded:
        case OpDrawIndirect:
        case OpDispatch:
        case OpDispatchIndirect:
            if (*bound && ((*bound)->announced != (*bound)->generation + 1 || (*bound)->announceAgain)) return true;
            break;
        default: break;
        }
        if (!h.size) return false;  // no command: Execute says so
        p += h.size;
    }
}
// Execute for a look ahead: only the state that decides how a program is compiled changes (in a copy), and draws are listed
struct LookAhead {
    std::vector<gl::ComingProgram> programs;
    void Add(GpuState& g, const DrawCmd* d) {
        if (!g.program || (g.program->announced == g.program->generation + 1 && !g.program->announceAgain)) return;
        gl::ComingProgram c;
        if (!gl::Coming(g, d, &c)) return;
        for (auto& o : programs)
            if (o.program == c.program && o.variant == c.variant && o.intTextures == c.intTextures && o.raster == c.raster) {
                o.needed |= c.needed;
                return;
            }
        programs.push_back(c);
    }
    bool Takes(uint32_t op, const uint8_t* payload, GpuState& g) {  // true: Execute goes on with it
        switch (op) {
        case OpEnd: case OpJump: case OpCall: case OpSetRenderTargets: case OpBindProgram: case OpBindVertexAttribs: case OpBindUniformBuffers:
        case OpBindTextures: case OpBindSeparateTextures: case OpBindSeparateSamplers: case OpBindBlend: case OpBindColor: case OpBindPolygon:
        case OpBindDepthStencil: case OpSetTexturePool: case OpSetSamplerPool: case OpSetDepthClamp: return true;
        case OpDrawRecorded: {
            DrawCmd d;
            std::memcpy(&d, payload, sizeof(d));
            Add(g, &d);
            return false;
        }
        case OpDrawIndirect: {
            DrawCmd d{};
            d.count = 7;  // not known yet: like any mesh
            Add(g, &d);
            return false;
        }
        case OpDispatch:
        case OpDispatchIndirect: Add(g, nullptr); return false;
        default: return false;
        }
    }
};

void Execute(GpuState& g, const uint8_t* p, int depth, uint64_t* commands, LookAhead* ahead = nullptr) {
    if (!p || depth > 16) return;
    for (;;) {
        Header h;
        std::memcpy(&h, p, sizeof(h));
        const uint8_t* payload = p + sizeof(h);
        if (ahead && !ahead->Takes(h.op, payload, g)) {
            p += h.size;
            continue;
        }
        (*commands)++;
        if (!ahead && gl::Tracing() && h.op < std::size(kOpNames)) gl::TraceCommand(kOpNames[h.op]);
        switch (h.op) {
        case OpEnd:
            return;
        case OpJump: {
            uint64_t t;
            std::memcpy(&t, payload, 8);
            p = reinterpret_cast<const uint8_t*>((uintptr_t)t);
            continue;
        }
        case OpCall: {
            uint64_t t;
            std::memcpy(&t, payload, 8);
            Execute(g, reinterpret_cast<const uint8_t*>((uintptr_t)t), depth + 1, commands, ahead);
            break;
        }
        case OpSetRenderTargets:
            std::memcpy(&g.targets, payload, sizeof(RenderTargets));
            break;
        case OpSetScissor:
            std::memcpy(g.scissors[0], payload, sizeof(g.scissors[0]));
            break;
        case OpClearColor: {
            ClearColorCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::ClearColor(g, c);
            else ClearColorTarget(g, c);
            gClears++;
            break;
        }
        case OpClearDepthStencil: {
            ClearDepthCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::ClearDepthStencil(g, c);
            else ClearDepthTarget(g, c);
            gClears++;
            break;
        }
        case OpCopyBufferToBuffer: {
            BufferCopyCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (GlCopyLater(reinterpret_cast<const void*>((uintptr_t)c.src), reinterpret_cast<void*>((uintptr_t)c.dst), (size_t)c.size)) {
                gCopies++;
                break;
            }
            gl::FinishReads(reinterpret_cast<const void*>((uintptr_t)c.src), (size_t)c.size);
            gl::FinishReads(reinterpret_cast<const void*>((uintptr_t)c.dst), (size_t)c.size);
            gl::CommandWrites(reinterpret_cast<const void*>((uintptr_t)c.dst), (size_t)c.size);
            if (c.src && c.dst)
                std::memmove(reinterpret_cast<void*>((uintptr_t)c.dst), reinterpret_cast<const void*>((uintptr_t)c.src),
                             (size_t)c.size);
            if (c.src && c.dst) PoolMemoryWritten(reinterpret_cast<const void*>((uintptr_t)c.dst), (size_t)c.size);
            if (gl::Tracing())
                port::Log("gltrace: copy buffer %llx -> %llx size %llu", (unsigned long long)c.src, (unsigned long long)c.dst,
                          (unsigned long long)c.size);
            gCopies++;
            break;
        }
        case OpCopyBufferToTexture:
        case OpCopyTextureToBuffer: {
            BufferTextureCmd c;
            std::memcpy(&c, payload, sizeof(c));
            const void* tex = c.texture.texture ? TextureOf(c.texture.texture)->data : nullptr;
            if (h.op == OpCopyTextureToBuffer && tex) {
                CopyRegion r = c.region;
                if (c.texture.hasView && (c.texture.view.setMask & 2)) r.zoffset += c.texture.view.minLayer;
                const int level = c.texture.hasView && (c.texture.view.setMask & 1) ? c.texture.view.baseLevel : 0;
                const Surface s = SurfaceOf(c.texture);
                if (s.fi.blockWidth == 1 && s.fi.blockHeight == 1 && c.buffer &&
                    GlReadRegionLater(TextureOf(c.texture.texture), level, r, reinterpret_cast<void*>((uintptr_t)c.buffer),
                                      s.fi.blockBytes)) {
                    gCopies++;
                    break;
                }
                if (!GlCpuReadsRegion(TextureOf(c.texture.texture), level, r)) GlCpuReads(tex);
            }
            gl::FinishReads(reinterpret_cast<const void*>((uintptr_t)c.buffer), BufferBytes(c));
            if (tex) gl::FinishReads(tex, TextureOf(c.texture.texture)->storageSize);
            copies::Finish();
            if (h.op == OpCopyTextureToBuffer) gl::CommandWrites(reinterpret_cast<const void*>((uintptr_t)c.buffer), BufferBytes(c));
            CopyBufferTexture(c, h.op == OpCopyBufferToTexture);
            if (h.op == OpCopyBufferToTexture) GlCpuWrote(tex, tex ? TextureOf(c.texture.texture)->storageSize : 0, "buffer to texture");
            if (gl::Tracing() && c.texture.texture && c.buffer) {
                const TextureState* ts = TextureOf(c.texture.texture);
                const float* f = reinterpret_cast<const float*>((uintptr_t)c.buffer);
                const uint32_t* u = reinterpret_cast<const uint32_t*>((uintptr_t)c.buffer);
                port::Log("gltrace: copy %s texture %dx%d f%X region %d,%d %dx%d buffer words %08X %08X %08X %08X (%g %g %g %g)",
                          h.op == OpCopyTextureToBuffer ? "from" : "to", ts->desc.width, ts->desc.height, ts->desc.format,
                          c.region.xoffset, c.region.yoffset, c.region.width, c.region.height, u[0], u[1], u[2], u[3], f[0],
                          f[1], f[2], f[3]);
            }
            gCopies++;
            break;
        }
        case OpCopyTextureToTexture: {
            TextureCopyCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (c.src.texture && c.dst.texture && gl::CopyTexture(c.src, c.srcRegion, c.dst, c.dstRegion)) {
                gCopies++;
                break;
            }
            for (const ViewRef* v : {&c.src, &c.dst})
                if (v->texture) gl::FinishReads(TextureOf(v->texture)->data, TextureOf(v->texture)->storageSize);
            if (c.src.texture) GlCpuReads(TextureOf(c.src.texture)->data);
            if (c.dst.texture) GlCpuReads(TextureOf(c.dst.texture)->data);  // partial copies keep the rest
            if (c.dst.texture && (gl::Watched(TextureOf(c.dst.texture)) || (c.src.texture && gl::Watched(TextureOf(c.src.texture)))))
                gl::WatchLog("copy %p (%dx%d f%X) %d,%d %dx%d -> %p (%dx%d f%X) %d,%d", c.src.texture ? (void*)TextureOf(c.src.texture)->data : nullptr,
                             c.src.texture ? TextureOf(c.src.texture)->desc.width : 0, c.src.texture ? TextureOf(c.src.texture)->desc.height : 0,
                             c.src.texture ? TextureOf(c.src.texture)->desc.format : 0, c.srcRegion.xoffset, c.srcRegion.yoffset,
                             c.srcRegion.width, c.srcRegion.height, (void*)TextureOf(c.dst.texture)->data,
                             TextureOf(c.dst.texture)->desc.width, TextureOf(c.dst.texture)->desc.height,
                             TextureOf(c.dst.texture)->desc.format, c.dstRegion.xoffset, c.dstRegion.yoffset);
            copies::Finish();
            CopyTextureTexture(c);
            if (c.dst.texture) GlCpuWrote(TextureOf(c.dst.texture)->data, 0, "texture copy on the CPU");
            gCopies++;
            break;
        }
        case OpClearBuffer: {
            ClearBufferCmd c;
            std::memcpy(&c, payload, sizeof(c));
            uint32_t* dst = reinterpret_cast<uint32_t*>((uintptr_t)c.address);
            gl::FinishReads(dst, (size_t)c.size);
            gl::CommandWrites(dst, (size_t)c.size);
            for (uint64_t i = 0; dst && i < c.size / 4; i++) dst[i] = c.value;
            gClears++;
            break;
        }
        case OpClearTexture: {
            ClearTextureCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (c.texture.texture) gl::FinishReads(TextureOf(c.texture.texture)->data, TextureOf(c.texture.texture)->storageSize);
            if (c.texture.texture) LogThroughMemory("clear", TextureOf(c.texture.texture), 0, c.region, "clear"), GlCpuReads(TextureOf(c.texture.texture)->data);
            if (c.texture.texture && gl::Watched(TextureOf(c.texture.texture)))
                gl::WatchLog("clear texture %p region %d,%d %dx%d", (void*)TextureOf(c.texture.texture)->data, c.region.xoffset,
                             c.region.yoffset, c.region.width, c.region.height);
            copies::Finish();
            ClearTextureRegion(c);
            if (c.texture.texture) GlCpuWrote(TextureOf(c.texture.texture)->data, 0, "texture clear on the CPU");
            gClears++;
            break;
        }
        case OpUpdateUniformBuffer: {
            UniformCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (c.buffer) gl::FinishReads(reinterpret_cast<uint8_t*>((uintptr_t)c.buffer) + c.offset, (size_t)c.size);
            if (c.buffer) gl::CommandWrites(reinterpret_cast<uint8_t*>((uintptr_t)c.buffer) + c.offset, (size_t)c.size);
            if (c.buffer) std::memcpy(reinterpret_cast<uint8_t*>((uintptr_t)c.buffer) + c.offset, payload + sizeof(c), (size_t)c.size);
            break;
        }
        case OpFenceSync: {
            uint64_t sync;
            std::memcpy(&sync, payload, 8);
            copies::Finish();  // the game may write its memory again
            SignalSync(reinterpret_cast<SyncState*>((uintptr_t)sync));
            break;
        }
        case OpReportCounter: {
            ReportCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (!c.address) break;
            copies::Finish();  // as OpFenceSync
            // NVNcounterData {counter, timestamp}; 0 = TIMESTAMP, statistics from GL queries
            const uint64_t now = NowNs(), time[2] = {now, now};
            if (c.counter < 0) gl::Report(c.address, &c.value, 4);
            else if (c.counter == 0) gl::Report(c.address, time, 16);
            else gl::ReportCounter(c.counter, c.address, now);
            if (gl::Tracing())
                port::Log("gltrace: report counter %d -> %llx value %llu", c.counter, (unsigned long long)c.address,
                          (unsigned long long)(c.counter < 0 ? c.value : *reinterpret_cast<const uint64_t*>((uintptr_t)c.address)));
            break;
        }
        case OpDraw:
            gDraws++;
            break;
        case OpDrawRecorded: {
            DrawCmd d;
            std::memcpy(&d, payload, sizeof(d));
            d.drawIndex = 0;  // in what was padding: command buffers recorded before it (captures) hold anything there
            gDraws++;
            if (RenderAllowed(g)) gl::Draw(g, d);
            break;
        }
        case OpDispatch: {
            int xyz[3];
            std::memcpy(xyz, payload, sizeof(xyz));
            gDraws++;
            if (RenderAllowed(g)) gl::Dispatch(g, xyz[0], xyz[1], xyz[2]);
            break;
        }
        case OpDrawIndirect: {
            // The GPU reads the parameters when it executes the draw: so do we (pool memory is CPU memory)
            IndirectCmd c;
            std::memcpy(&c, payload, sizeof(c));
            int draws = c.maxDraws;
            if (c.countAddress) {
                uint32_t n;
                gl::FinishReads(reinterpret_cast<const void*>((uintptr_t)c.countAddress), 4);
                std::memcpy(&n, reinterpret_cast<const void*>((uintptr_t)c.countAddress), 4);
                draws = std::min<int>(draws, (int)n);
            }
            for (int i = 0; i < draws; i++) {
                const uint8_t* a = reinterpret_cast<const uint8_t*>((uintptr_t)(c.indirect + (uint64_t)(c.stride * i)));
                uint32_t v[5] = {};
                if (i == 0 && draws == 1 && c.indexType < 0 && g.renderEnable && (g.renderCondition < 0 || !g.renderCounters) &&
                    gl::DrawIndirect(g, c.primitive, a)) {
                    gDraws++;
                    break;
                }
                gl::FinishReads(a, c.indexType < 0 ? 16 : 20);
                std::memcpy(v, a, c.indexType < 0 ? 16 : 20);
                DrawCmd d;
                if (c.indexType < 0)  // count, instanceCount, first, baseInstance
                    d = DrawCmd{c.primitive, -1, (int)v[2], (int)v[0], 0, 0, (int)v[3], (int)v[1]};
                else  // count, instanceCount, firstIndex, baseVertex, baseInstance
                    d = DrawCmd{c.primitive, c.indexType, 0, (int)v[0],
                                c.indexAddress + (uint64_t)v[2] * (c.indexType == 0 ? 1 : c.indexType == 1 ? 2 : 4),
                                (int)v[3], (int)v[4], (int)v[1]};
                d.drawIndex = i;
                gDraws++;
                if (d.count > 0 && d.instanceCount > 0 && RenderAllowed(g)) gl::Draw(g, d);
            }
            break;
        }
        case OpDispatchIndirect: {
            uint64_t a;
            std::memcpy(&a, payload, 8);
            uint32_t xyz[3];
            gl::FinishReads(reinterpret_cast<const void*>((uintptr_t)a), sizeof(xyz));
            std::memcpy(xyz, reinterpret_cast<const void*>((uintptr_t)a), sizeof(xyz));
            gDraws++;
            if (xyz[0] && xyz[1] && xyz[2] && RenderAllowed(g)) gl::Dispatch(g, (int)xyz[0], (int)xyz[1], (int)xyz[2]);
            break;
        }
        case OpBindProgram: {
            const NVNprogram* object;
            std::memcpy(&object, payload, sizeof(object));
            g.program = object ? HeapPtr<ProgramImpl>(object) : nullptr;
            break;
        }
        case OpBindVertexAttribs: {
            int n;
            std::memcpy(&n, payload, 4);
            g.numAttribs = std::clamp(n, 0, kVertexSlots);
            std::memcpy(g.attribs, payload + 8, sizeof(VertexAttribData) * (size_t)g.numAttribs);
            break;
        }
        case OpBindVertexStreams: {
            int n;
            std::memcpy(&n, payload, 4);
            g.numStreams = std::clamp(n, 0, kVertexSlots);
            std::memcpy(g.streams, payload + 8, sizeof(VertexStreamData) * (size_t)g.numStreams);
            break;
        }
        case OpBindVertexBuffers:
        case OpBindUniformBuffers:
        case OpBindStorageBuffers:
        case OpBindTextures:
        case OpBindSeparateTextures:
        case OpBindSeparateSamplers:
        case OpBindImages: {
            BindListCmd c;
            std::memcpy(&c, payload, sizeof(c));
            const uint8_t* items = payload + sizeof(c);
            for (int i = 0; i < c.count; i++) {
                int slot = c.first + i;
                if (h.op == OpBindVertexBuffers && slot >= 0 && slot < kVertexSlots)
                    std::memcpy(&g.vertexBuffers[slot], items + i * sizeof(BufferRange), sizeof(BufferRange));
                else if (h.op == OpBindUniformBuffers && slot >= 0 && slot < kUniformSlots && c.stage >= 0 && c.stage < kStages)
                    std::memcpy(&g.uniforms[c.stage][slot], items + i * sizeof(BufferRange), sizeof(BufferRange));
                else if (h.op == OpBindStorageBuffers && slot >= 0 && slot < kStorageSlots && c.stage >= 0 && c.stage < kStages)
                    std::memcpy(&g.storage[c.stage][slot], items + i * sizeof(BufferRange), sizeof(BufferRange));
                else if (h.op == OpBindTextures && slot >= 0 && slot < kTextureSlots && c.stage >= 0 && c.stage < kStages)
                    std::memcpy(&g.textures[c.stage][slot], items + i * 8, 8);
                else if (h.op == OpBindImages && slot >= 0 && slot < kImageSlots && c.stage >= 0 && c.stage < kStages)
                    std::memcpy(&g.images[c.stage][slot], items + i * 8, 8);
                else if (h.op == OpBindSeparateTextures && slot >= 0 && slot < kTextureSlots && c.stage >= 0 && c.stage < kStages)
                    std::memcpy(&g.separateTextures[c.stage][slot], items + i * 8, 8);
                else if (h.op == OpBindSeparateSamplers && slot >= 0 && slot < kTextureSlots && c.stage >= 0 && c.stage < kStages)
                    std::memcpy(&g.separateSamplers[c.stage][slot], items + i * 8, 8);
            }
            break;
        }
        case OpSetViewport:
            std::memcpy(g.viewports[0], payload, sizeof(g.viewports[0]));
            g.viewportsSet |= 1;
            break;
        case OpSetDepthRange: std::memcpy(g.depthRanges[0], payload, sizeof(g.depthRanges[0])); break;
        case OpSetViewportArray: {
            ViewportArrayCmd c;
            std::memcpy(&c, payload, sizeof(c));
            const uint8_t* items = payload + sizeof(c);
            for (int i = 0; i < c.count; i++) {
                int v = c.first + i;
                if (v < 0 || v >= kViewports) continue;
                if (c.kind == 0) std::memcpy(g.viewports[v], items + i * 16, 16), g.viewportsSet |= (uint16_t)(1u << v);
                else if (c.kind == 1) std::memcpy(g.scissors[v], items + i * 16, 16);
                else std::memcpy(g.depthRanges[v], items + i * 8, 8);
                g.viewportCount = std::max(g.viewportCount, v + 1);
            }
            break;
        }
        case OpSetSampleMask: std::memcpy(&g.sampleMask, payload, 4); break;
        case OpSetConservativeRaster: {
            int on;
            float dilate;
            std::memcpy(&on, payload, 4);
            std::memcpy(&dilate, payload + 4, 4);
            if (on >= 0) g.conservativeRaster = on != 0;
            if (dilate >= 0) g.conservativeDilate = dilate;
            break;
        }
        case OpSetPatch: {
            PatchCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (c.which == 0) g.patchSize = std::clamp(c.size, 1, 32);
            else if (c.which == 1) std::memcpy(g.innerLevels, c.levels, sizeof(g.innerLevels));
            else std::memcpy(g.outerLevels, c.levels, sizeof(g.outerLevels));
            break;
        }
        case OpHud: {
            HudCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Hud(g, c);
            break;
        }
        case OpWeather: {
            WeatherCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Weather(g, c);
            break;
        }
        case OpShafts: {
            ShaftsCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Shafts(g, c);
            break;
        }
        case OpMood: {
            MoodCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Mood(g, c);
            break;
        }
        case OpBurst: {
            BurstCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Burst(g, c);
            break;
        }
        case OpShip: {
            ShipCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Ship(g, c);
            break;
        }
        case OpBlast: {
            BlastCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Blast(g, c);
            break;
        }
        case OpOutside: {
            OutsideCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Outside(g, c);
            break;
        }
        case OpAura: {
            AuraCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Aura(g, c);
            break;
        }
        case OpSky: {
            SkyCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Sky(g, c);
            break;
        }
        case OpZone: {
            ZoneCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Zone(g, c);
            break;
        }
        case OpLamp: {
            LampCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Lamp(g, c);
            break;
        }
        case OpTrail: {
            TrailCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Trail(g, c);
            break;
        }
        case OpDust: {
            DustCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::Dust(g, c);
            break;
        }
        case OpTitleFilm: {
            TitleFilmCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (gl::Active()) gl::TitleFilm(g, c);
            break;
        }
        case OpWorld: std::memcpy(&g.world, payload, sizeof(g.world)); break;
        case OpSetRenderEnable: {
            RenderEnableCmd c;
            std::memcpy(&c, payload, sizeof(c));
            g.renderEnable = c.enable != 0;
            g.renderCondition = c.condition;
            g.renderCounters = c.counters;
            break;
        }
        case OpSetDepthBounds: {
            int on;
            std::memcpy(&on, payload, 4);
            g.depthBoundsEnable = on != 0;
            std::memcpy(g.depthBounds, payload + 4, 8);
            break;
        }
        case OpBindBlend: {
            BlendStateData b;
            std::memcpy(&b, payload, sizeof(b));
            g.blend[b.target & 7] = b;
            break;
        }
        case OpBindColor: std::memcpy(&g.color, payload, sizeof(g.color)); break;
        case OpBindChannelMask: std::memcpy(&g.channelMask, payload, sizeof(g.channelMask)); break;
        case OpBindDepthStencil: std::memcpy(&g.depthStencil, payload, sizeof(g.depthStencil)); break;
        case OpBindPolygon: std::memcpy(&g.polygon, payload, sizeof(g.polygon)); break;
        case OpBindMultisample: std::memcpy(&g.multisample, payload, sizeof(g.multisample)); break;
        case OpResetCounter: {
            int counter;
            std::memcpy(&counter, payload, 4);
            gl::ResetCounter(counter);
            break;
        }
        case OpDownsample: {
            DownsampleCmd c;
            std::memcpy(&c, payload, sizeof(c));
            gl::Downsample(c.src, c.dst);
            break;
        }
        case OpSetBlendColor: std::memcpy(g.blendColor, payload, sizeof(g.blendColor)); break;
        case OpSetAlphaRef: std::memcpy(&g.alphaRef, payload, sizeof(g.alphaRef)); break;
        case OpSetPrimitiveRestart: {
            uint32_t v[2];
            std::memcpy(v, payload, 8);
            g.primitiveRestart = v[0] != 0;
            g.restartIndex = v[1];
            break;
        }
        case OpSetStencilRef:
        case OpSetStencilValueMask:
        case OpSetStencilMask: {
            int v[2];  // face, value
            std::memcpy(v, payload, 8);
            int* dst = h.op == OpSetStencilRef ? g.stencilRef : h.op == OpSetStencilValueMask ? g.stencilValueMask : g.stencilWriteMask;
            if (v[0] & 1) dst[0] = v[1];
            if (v[0] & 2) dst[1] = v[1];
            break;
        }
        case OpSetLineWidth: std::memcpy(&g.lineWidth, payload, 4); break;
        case OpSetPointSize: std::memcpy(&g.pointSize, payload, 4); break;
        case OpSetTexturePool: std::memcpy(&g.texturePool, payload, sizeof(g.texturePool)); break;
        case OpSetSamplerPool: std::memcpy(&g.samplerPool, payload, sizeof(g.samplerPool)); break;
        case OpSetRasterizerDiscard:
        case OpSetDepthClamp: {
            int on;
            std::memcpy(&on, payload, 4);
            (h.op == OpSetDepthClamp ? g.depthClamp : g.rasterizerDiscard) = on != 0;
            break;
        }
        case OpSetPolygonOffset: std::memcpy(g.polygonOffset, payload, sizeof(g.polygonOffset)); break;
        case OpBindFeedbackBuffer: {
            FeedbackBufferCmd c;
            std::memcpy(&c, payload, sizeof(c));
            if (c.index >= 0 && c.index < kFeedbackSlots) g.feedback[c.index] = c.range;
            break;
        }
        case OpBeginFeedback:
        case OpEndFeedback: {
            // The counter memory holds the bytes written so far, one uint32 per buffer (assumed)
            uint64_t address;
            std::memcpy(&address, payload, 8);
            uint8_t* counters = reinterpret_cast<uint8_t*>((uintptr_t)address);
            gl::FinishReads(counters, 4 * kFeedbackSlots);
            for (int i = 0; i < kFeedbackSlots; i++) {
                uint32_t used = (uint32_t)g.feedbackUsed[i];
                if (h.op == OpBeginFeedback) {
                    used = 0;
                    if (counters) std::memcpy(&used, counters + 4 * i, 4);
                    g.feedbackUsed[i] = used;
                } else if (counters) {
                    std::memcpy(counters + 4 * i, &used, 4);
                }
            }
            g.feedbackActive = h.op == OpBeginFeedback;
            break;
        }
        default:
            port::LogOnce("nvn-badop", "nvn: corrupt command stream (op %u)", h.op);
            return;
        }
        p += h.size;
    }
}

void AnnouncePrograms(const GpuState& g, int count, const uint64_t* handles) {
    if (!gl::WantsPrograms()) return;
    const ProgramImpl* bound = g.program;
    bool any = false;
    for (int i = 0; i < count && !any; i++) any = NewPrograms(reinterpret_cast<const uint8_t*>((uintptr_t)handles[i]), 0, &bound);
    if (!any) return;
    const auto copy = std::make_unique<GpuState>(g);
    LookAhead ahead;
    uint64_t commands = 0;
    for (int i = 0; i < count; i++) Execute(*copy, reinterpret_cast<const uint8_t*>((uintptr_t)handles[i]), 0, &commands, &ahead);
    gl::Announce(std::move(ahead.programs));
}

// ============================================================================ command buffer API

NVNboolean nvnCommandBufferInitialize(NVNcommandBuffer* cb, NVNdevice* device) {
    auto* c = new CommandBufferImpl;
    c->device = device;
    c->self = cb;
    HeapPtr<CommandBufferImpl>(cb) = c;
    return 1;
}

void nvnCommandBufferFinalize(NVNcommandBuffer* cb) {
    CommandBufferImpl* c = CB(cb);
    if (!c) return;
    for (uint8_t* m : c->fallback) std::free(m);
    delete c;
    HeapPtr<CommandBufferImpl>(cb) = nullptr;
}

void nvnCommandBufferSetDebugLabel(NVNcommandBuffer*, const char*) {}

void nvnCommandBufferSetMemoryCallback(NVNcommandBuffer* cb, void (*fn)(NVNcommandBuffer*, int, size_t, void*)) {
    CB(cb)->callback = fn;
}
void nvnCommandBufferSetMemoryCallbackData(NVNcommandBuffer* cb, void* data) { CB(cb)->callbackData = data; }

void nvnCommandBufferAddCommandMemory(NVNcommandBuffer* cb, const NVNmemoryPool* pool, ptrdiff_t offset, size_t size) {
    uint8_t* base = static_cast<uint8_t*>(State<MemoryPoolState>(pool)->storage);
    SwitchChunk(CB(cb), base + offset, size);
}
void nvnCommandBufferAddControlMemory(NVNcommandBuffer* cb, void*, size_t size) { CB(cb)->controlSize = size; }
size_t nvnCommandBufferGetCommandMemorySize(const NVNcommandBuffer* cb) { return CB(cb)->chunkSize; }
size_t nvnCommandBufferGetCommandMemoryUsed(const NVNcommandBuffer* cb) { return CB(cb)->chunkUsed; }
size_t nvnCommandBufferGetCommandMemoryFree(const NVNcommandBuffer* cb) {
    const CommandBufferImpl* c = CB(cb);
    return c->chunkSize > c->chunkUsed + kJumpSize ? c->chunkSize - c->chunkUsed - kJumpSize : 0;
}
size_t nvnCommandBufferGetControlMemorySize(const NVNcommandBuffer* cb) { return CB(cb)->controlSize; }
size_t nvnCommandBufferGetControlMemoryUsed(const NVNcommandBuffer*) { return 0; }
size_t nvnCommandBufferGetControlMemoryFree(const NVNcommandBuffer* cb) { return CB(cb)->controlSize; }

void nvnCommandBufferBeginRecording(NVNcommandBuffer* cb) {
    CommandBufferImpl* c = CB(cb);
    c->recording = true;
    c->start = Reserve(c, 0);  // start of the next command
}

NVNcommandHandle nvnCommandBufferEndRecording(NVNcommandBuffer* cb) {
    CommandBufferImpl* c = CB(cb);
    Emit(cb, OpEnd, nullptr, 0);
    c->recording = false;
    return (NVNcommandHandle)(uintptr_t)c->start;
}

NVNboolean nvnCommandBufferIsRecording(const NVNcommandBuffer* cb) { return CB(cb)->recording; }

void nvnCommandBufferCallCommands(NVNcommandBuffer* cb, int num, const NVNcommandHandle* handles) {
    for (int i = 0; i < num; i++) Emit(cb, OpCall, &handles[i], 8);
}

void nvnCommandBufferSetRenderTargets(NVNcommandBuffer* cb, int numColors, const NVNtexture* const* colors,
                                      const NVNtextureView* const* views, const NVNtexture* depth,
                                      const NVNtextureView* depthView) {
    RenderTargets t = {};
    t.numColors = std::clamp(numColors, 0, 8);
    for (int i = 0; i < t.numColors; i++)
        t.colors[i] = MakeRef(colors ? colors[i] : nullptr, views ? views[i] : nullptr);
    t.depth = MakeRef(depth, depthView);
    Emit(cb, OpSetRenderTargets, &t, sizeof(t));
}

void nvnCommandBufferSetScissor(NVNcommandBuffer* cb, int x, int y, int w, int h) {
    int s[4] = {x, y, w, h};
    Emit(cb, OpSetScissor, s, sizeof(s));
}

void nvnCommandBufferClearColor(NVNcommandBuffer* cb, int index, const float* color, int mask) {
    ClearColorCmd c{index, mask, 0, {}};
    std::memcpy(c.value, color, 16);
    Emit(cb, OpClearColor, &c, sizeof(c));
}
void nvnCommandBufferClearColori(NVNcommandBuffer* cb, int index, const int* color, int mask) {
    ClearColorCmd c{index, mask, 1, {}};
    std::memcpy(c.value, color, 16);
    Emit(cb, OpClearColor, &c, sizeof(c));
}
void nvnCommandBufferClearColorui(NVNcommandBuffer* cb, int index, const uint32_t* color, int mask) {
    ClearColorCmd c{index, mask, 2, {}};
    std::memcpy(c.value, color, 16);
    Emit(cb, OpClearColor, &c, sizeof(c));
}
void nvnCommandBufferClearDepthStencil(NVNcommandBuffer* cb, float depth, NVNboolean depthMask, int stencil,
                                       int stencilMask) {
    ClearDepthCmd c{depth, depthMask, stencil, stencilMask};
    Emit(cb, OpClearDepthStencil, &c, sizeof(c));
}

void nvnCommandBufferCopyBufferToBuffer(NVNcommandBuffer* cb, NVNbufferAddress src, NVNbufferAddress dst, size_t size,
                                        int) {
    BufferCopyCmd c{src, dst, size};
    Emit(cb, OpCopyBufferToBuffer, &c, sizeof(c));
}
void nvnCommandBufferCopyBufferToTexture(NVNcommandBuffer* cb, NVNbufferAddress buffer, const NVNtexture* dst,
                                         const NVNtextureView* view, const CopyRegion* region, int) {
    BufferTextureCmd c{buffer, MakeRef(dst, view), *region};
    Emit(cb, OpCopyBufferToTexture, &c, sizeof(c));
}
void nvnCommandBufferCopyTextureToBuffer(NVNcommandBuffer* cb, const NVNtexture* src, const NVNtextureView* view,
                                         const CopyRegion* region, NVNbufferAddress buffer, int) {
    BufferTextureCmd c{buffer, MakeRef(src, view), *region};
    Emit(cb, OpCopyTextureToBuffer, &c, sizeof(c));
}
void nvnCommandBufferCopyTextureToTexture(NVNcommandBuffer* cb, const NVNtexture* src, const NVNtextureView* srcView,
                                          const CopyRegion* srcRegion, const NVNtexture* dst,
                                          const NVNtextureView* dstView, const CopyRegion* dstRegion, int) {
    TextureCopyCmd c{MakeRef(src, srcView), MakeRef(dst, dstView), *srcRegion, *dstRegion};
    Emit(cb, OpCopyTextureToTexture, &c, sizeof(c));
}
void nvnCommandBufferClearBuffer(NVNcommandBuffer* cb, NVNbufferAddress address, size_t size, uint32_t value) {
    ClearBufferCmd c{address, size, value};
    Emit(cb, OpClearBuffer, &c, sizeof(c));
}
void nvnCommandBufferClearTexture(NVNcommandBuffer* cb, const NVNtexture* t, const NVNtextureView* v,
                                  const CopyRegion* region, const float* color, int mask) {
    ClearTextureCmd c{MakeRef(t, v), *region, mask, 0, {}};
    std::memcpy(c.value, color, 16);
    Emit(cb, OpClearTexture, &c, sizeof(c));
}
void nvnCommandBufferClearTexturei(NVNcommandBuffer* cb, const NVNtexture* t, const NVNtextureView* v,
                                   const CopyRegion* region, const int* color, int mask) {
    ClearTextureCmd c{MakeRef(t, v), *region, mask, 1, {}};
    std::memcpy(c.value, color, 16);
    Emit(cb, OpClearTexture, &c, sizeof(c));
}
void nvnCommandBufferClearTextureui(NVNcommandBuffer* cb, const NVNtexture* t, const NVNtextureView* v,
                                    const CopyRegion* region, const uint32_t* color, int mask) {
    ClearTextureCmd c{MakeRef(t, v), *region, mask, 2, {}};
    std::memcpy(c.value, color, 16);
    Emit(cb, OpClearTexture, &c, sizeof(c));
}
void nvnCommandBufferUpdateUniformBuffer(NVNcommandBuffer* cb, NVNbufferAddress buffer, size_t, ptrdiff_t offset,
                                         size_t size, const void* data) {
    UniformCmd c{buffer, (uint64_t)offset, size};
    Emit(cb, OpUpdateUniformBuffer, &c, sizeof(c), data, size);
}
void nvnCommandBufferFenceSync(NVNcommandBuffer* cb, NVNsync* sync, int, int) {
    State<SyncState>(sync)->signaled = 0;
    uint64_t p = (uint64_t)(uintptr_t)sync;
    Emit(cb, OpFenceSync, &p, 8);
}
void nvnCommandBufferWaitSync(NVNcommandBuffer*, const NVNsync*) {}
void nvnCommandBufferReportCounter(NVNcommandBuffer* cb, int counter, NVNbufferAddress address) {
    ReportCmd c{address, 0, counter};
    Emit(cb, OpReportCounter, &c, sizeof(c));
}
void nvnCommandBufferReportValue(NVNcommandBuffer* cb, uint32_t value, NVNbufferAddress address) {
    ReportCmd c{address, value, -1};
    Emit(cb, OpReportCounter, &c, sizeof(c));
}
// Every draw / dispatch entry point: the arguments don't matter, only that one happened.
void DrawCommand(NVNcommandBuffer* cb) { Emit(cb, OpDraw, nullptr, 0); }

// ---- state and draws (executed by the GL backend; the CPU backend only counts draws) ----------

void nvnCommandBufferBindProgram(NVNcommandBuffer* cb, const NVNprogram* program, int) {
    // the program object, resolved when the command runs: a frame capture replays it in another process, where
    // only game memory (the object) keeps its address
    Emit(cb, OpBindProgram, &program, sizeof(program));
}

template <typename T>
void EmitList(NVNcommandBuffer* cb, Op op, int count, const T* items) {
    int n = std::clamp(count, 0, kVertexSlots);
    uint8_t buf[8 + sizeof(T) * kVertexSlots] = {};
    std::memcpy(buf, &n, 4);
    if (n && items) std::memcpy(buf + 8, items, sizeof(T) * (size_t)n);
    Emit(cb, op, buf, 8 + sizeof(T) * (size_t)n);
}
void nvnCommandBufferBindVertexAttribState(NVNcommandBuffer* cb, int count, const VertexAttribData* states) {
    EmitList(cb, OpBindVertexAttribs, count, states);
}
void nvnCommandBufferBindVertexStreamState(NVNcommandBuffer* cb, int count, const VertexStreamData* states) {
    EmitList(cb, OpBindVertexStreams, count, states);
}

void EmitBind(NVNcommandBuffer* cb, Op op, int stage, int first, int count, const void* items, size_t itemSize) {
    if (count <= 0 || !items) return;
    BindListCmd c{stage, first, count, 0};
    Emit(cb, op, &c, sizeof(c), items, itemSize * (size_t)count);
}
void nvnCommandBufferBindVertexBuffer(NVNcommandBuffer* cb, int index, NVNbufferAddress address, size_t size) {
    BufferRange r{address, size};
    EmitBind(cb, OpBindVertexBuffers, 0, index, 1, &r, sizeof(r));
}
void nvnCommandBufferBindVertexBuffers(NVNcommandBuffer* cb, int first, int count, const BufferRange* ranges) {
    EmitBind(cb, OpBindVertexBuffers, 0, first, count, ranges, sizeof(BufferRange));
}
void nvnCommandBufferBindUniformBuffer(NVNcommandBuffer* cb, int stage, int index, NVNbufferAddress address, size_t size) {
    BufferRange r{address, size};
    EmitBind(cb, OpBindUniformBuffers, stage, index, 1, &r, sizeof(r));
}
void nvnCommandBufferBindUniformBuffers(NVNcommandBuffer* cb, int stage, int first, int count, const BufferRange* ranges) {
    EmitBind(cb, OpBindUniformBuffers, stage, first, count, ranges, sizeof(BufferRange));
}
void nvnCommandBufferBindStorageBuffer(NVNcommandBuffer* cb, int stage, int index, NVNbufferAddress address, size_t size) {
    BufferRange r{address, size};
    EmitBind(cb, OpBindStorageBuffers, stage, index, 1, &r, sizeof(r));
}
void nvnCommandBufferBindStorageBuffers(NVNcommandBuffer* cb, int stage, int first, int count, const BufferRange* ranges) {
    EmitBind(cb, OpBindStorageBuffers, stage, first, count, ranges, sizeof(BufferRange));
}
// separate textures / samplers: the shader combines the two handles itself (TEX.B on the OR of two driver
// constant buffer words, see gl BindResources)
void nvnCommandBufferBindSeparateTexture(NVNcommandBuffer* cb, int stage, int index, NVNtextureHandle handle) {
    EmitBind(cb, OpBindSeparateTextures, stage, index, 1, &handle, 8);
}
void nvnCommandBufferBindSeparateTextures(NVNcommandBuffer* cb, int stage, int first, int count, const NVNtextureHandle* handles) {
    EmitBind(cb, OpBindSeparateTextures, stage, first, count, handles, 8);
}
void nvnCommandBufferBindSeparateSampler(NVNcommandBuffer* cb, int stage, int index, NVNtextureHandle handle) {
    EmitBind(cb, OpBindSeparateSamplers, stage, index, 1, &handle, 8);
}
void nvnCommandBufferBindSeparateSamplers(NVNcommandBuffer* cb, int stage, int first, int count, const NVNtextureHandle* handles) {
    EmitBind(cb, OpBindSeparateSamplers, stage, first, count, handles, 8);
}
void nvnCommandBufferSetSampleMask(NVNcommandBuffer* cb, int mask) { Emit(cb, OpSetSampleMask, &mask, 4); }
void nvnCommandBufferSetConservativeRasterEnable(NVNcommandBuffer* cb, NVNboolean on) {
    struct {
        int on;
        float dilate;
    } v{on != 0, -1.0f};
    Emit(cb, OpSetConservativeRaster, &v, sizeof(v));
}
void nvnCommandBufferSetConservativeRasterDilate(NVNcommandBuffer* cb, float dilate) {
    struct {
        int on;
        float dilate;
    } v{-1, std::max(0.0f, dilate)};
    Emit(cb, OpSetConservativeRaster, &v, sizeof(v));
}
void nvnCommandBufferSetPatchSize(NVNcommandBuffer* cb, int size) {
    PatchCmd c{size, 0, {}};
    Emit(cb, OpSetPatch, &c, sizeof(c));
}
void nvnCommandBufferSetInnerTessellationLevels(NVNcommandBuffer* cb, const float* levels) {
    PatchCmd c{0, 1, {}};
    if (levels) std::memcpy(c.levels, levels, 8);
    Emit(cb, OpSetPatch, &c, sizeof(c));
}
void nvnCommandBufferSetOuterTessellationLevels(NVNcommandBuffer* cb, const float* levels) {
    PatchCmd c{0, 2, {}};
    if (levels) std::memcpy(c.levels, levels, 16);
    Emit(cb, OpSetPatch, &c, sizeof(c));
}
// Render enable: draws and dispatches run only while enabled. The conditional form compares the 64-bit
// counter values of two NVNcounterData at `counters` and `counters + 16` when the draw executes (like the GPU,
// which reads them then); mode 0 renders if they are equal, 1 if not.
void nvnCommandBufferSetRenderEnable(NVNcommandBuffer* cb, NVNboolean enable) {
    RenderEnableCmd c{enable != 0, -1, 0};
    Emit(cb, OpSetRenderEnable, &c, sizeof(c));
}
void nvnCommandBufferSetRenderEnableConditional(NVNcommandBuffer* cb, int mode, NVNbufferAddress counters) {
    RenderEnableCmd c{1, mode == 1 ? 1 : 0, counters};
    Emit(cb, OpSetRenderEnable, &c, sizeof(c));
}

void nvnCommandBufferBindTexture(NVNcommandBuffer* cb, int stage, int index, NVNtextureHandle handle) {
    EmitBind(cb, OpBindTextures, stage, index, 1, &handle, 8);
}
void nvnCommandBufferBindTextures(NVNcommandBuffer* cb, int stage, int first, int count, const NVNtextureHandle* handles) {
    EmitBind(cb, OpBindTextures, stage, first, count, handles, 8);
}
// image handles (nvnDeviceGetImageHandle): shaders store to them with SUST (the fog volume of the levels)
void nvnCommandBufferBindImage(NVNcommandBuffer* cb, int stage, int index, NVNimageHandle handle) {
    EmitBind(cb, OpBindImages, stage, index, 1, &handle, 8);
}
void nvnCommandBufferBindImages(NVNcommandBuffer* cb, int stage, int first, int count, const NVNimageHandle* handles) {
    EmitBind(cb, OpBindImages, stage, first, count, handles, 8);
}

void nvnCommandBufferSetViewport(NVNcommandBuffer* cb, int x, int y, int w, int h) {
    float v[4] = {(float)x, (float)y, (float)w, (float)h};
    Emit(cb, OpSetViewport, v, sizeof(v));
}
void EmitViewportArray(NVNcommandBuffer* cb, int kind, int first, int count, const void* items, size_t itemSize) {
    if (first < 0 || count <= 0 || !items || first >= kViewports) return;
    count = std::min(count, kViewports - first);
    ViewportArrayCmd c{kind, first, count, 0};
    Emit(cb, OpSetViewportArray, &c, sizeof(c), items, itemSize * (size_t)count);
}
void nvnCommandBufferSetViewports(NVNcommandBuffer* cb, int first, int count, const float* ranges) {
    EmitViewportArray(cb, 0, first, count, ranges, sizeof(float) * 4);
}
void nvnCommandBufferSetScissors(NVNcommandBuffer* cb, int first, int count, const int* rects) {
    EmitViewportArray(cb, 1, first, count, rects, sizeof(int) * 4);
}
void nvnCommandBufferSetDepthRange(NVNcommandBuffer* cb, float n, float f) {
    float v[2] = {n, f};
    Emit(cb, OpSetDepthRange, v, sizeof(v));
}
void nvnCommandBufferSetDepthRanges(NVNcommandBuffer* cb, int first, int count, const float* ranges) {
    EmitViewportArray(cb, 2, first, count, ranges, sizeof(float) * 2);
}
// depth bounds test: GL_EXT_depth_bounds_test where the driver has it (gl backend logs once otherwise)
void nvnCommandBufferSetDepthBounds(NVNcommandBuffer* cb, NVNboolean enable, float n, float f) {
    struct {
        int on;
        float n, f;
    } v{enable != 0, n, f};
    Emit(cb, OpSetDepthBounds, &v, sizeof(v));
}
void nvnCommandBufferSetDepthClamp(NVNcommandBuffer* cb, NVNboolean on) {
    int v = on != 0;
    Emit(cb, OpSetDepthClamp, &v, sizeof(v));
}
void nvnCommandBufferSetRasterizerDiscard(NVNcommandBuffer* cb, NVNboolean on) {
    int v = on != 0;
    Emit(cb, OpSetRasterizerDiscard, &v, sizeof(v));
}
void nvnCommandBufferSetPolygonOffsetClamp(NVNcommandBuffer* cb, float factor, float units, float clamp) {
    float v[3] = {factor, units, clamp};
    Emit(cb, OpSetPolygonOffset, v, sizeof(v));
}
void nvnCommandBufferBindTransformFeedbackBuffer(NVNcommandBuffer* cb, int index, NVNbufferAddress buffer, size_t size) {
    FeedbackBufferCmd c{index, 0, {buffer, size}};
    Emit(cb, OpBindFeedbackBuffer, &c, sizeof(c));
}
void nvnCommandBufferBindTransformFeedbackBuffers(NVNcommandBuffer* cb, int first, int count, const BufferRange* ranges) {
    for (int i = 0; i < count; i++)
        nvnCommandBufferBindTransformFeedbackBuffer(cb, first + i, ranges[i].address, (size_t)ranges[i].size);
}
void nvnCommandBufferBeginTransformFeedback(NVNcommandBuffer* cb, NVNbufferAddress counter) {
    Emit(cb, OpBeginFeedback, &counter, 8);
}
void nvnCommandBufferEndTransformFeedback(NVNcommandBuffer* cb, NVNbufferAddress counter) {
    Emit(cb, OpEndFeedback, &counter, 8);
}
void nvnCommandBufferBindBlendState(NVNcommandBuffer* cb, const BlendStateData* s) {
    if (s) Emit(cb, OpBindBlend, s, sizeof(*s));
}
void nvnCommandBufferBindColorState(NVNcommandBuffer* cb, const ColorStateData* s) {
    if (s) Emit(cb, OpBindColor, s, sizeof(*s));
}
void nvnCommandBufferBindChannelMaskState(NVNcommandBuffer* cb, const ChannelMaskData* s) {
    if (s) Emit(cb, OpBindChannelMask, s, sizeof(*s));
}
void nvnCommandBufferBindDepthStencilState(NVNcommandBuffer* cb, const DepthStencilData* s) {
    if (s) Emit(cb, OpBindDepthStencil, s, sizeof(*s));
}
void nvnCommandBufferBindMultisampleState(NVNcommandBuffer* cb, const MultisampleData* s) {
    if (s) Emit(cb, OpBindMultisample, s, sizeof(*s));
}
void nvnCommandBufferResetCounter(NVNcommandBuffer* cb, int counter) { Emit(cb, OpResetCounter, &counter, 4); }
void EmitDownsample(NVNcommandBuffer* cb, const NVNtexture* src, const NVNtextureView* sv, const NVNtexture* dst,
                    const NVNtextureView* dv) {
    if (!src || !dst) return;
    DownsampleCmd c{ViewRef{src, sv ? *ViewOf(sv) : TextureViewState{}, sv != nullptr},
                    ViewRef{dst, dv ? *ViewOf(dv) : TextureViewState{}, dv != nullptr}};
    Emit(cb, OpDownsample, &c, sizeof(c));
}
// Resolve of a multisampled texture; the tiled variants differ only in how the GPU walks memory
void nvnCommandBufferDownsample(NVNcommandBuffer* cb, const NVNtexture* src, const NVNtexture* dst) {
    EmitDownsample(cb, src, nullptr, dst, nullptr);
}
void nvnCommandBufferTiledDownsample(NVNcommandBuffer* cb, const NVNtexture* src, const NVNtexture* dst) {
    EmitDownsample(cb, src, nullptr, dst, nullptr);
}
void nvnCommandBufferDownsampleTextureView(NVNcommandBuffer* cb, const NVNtexture* src, const NVNtextureView* sv,
                                           const NVNtexture* dst, const NVNtextureView* dv) {
    EmitDownsample(cb, src, sv, dst, dv);
}
void nvnCommandBufferTiledDownsampleTextureView(NVNcommandBuffer* cb, const NVNtexture* src, const NVNtextureView* sv,
                                                const NVNtexture* dst, const NVNtextureView* dv) {
    EmitDownsample(cb, src, sv, dst, dv);
}
void nvnCommandBufferBindPolygonState(NVNcommandBuffer* cb, const PolygonData* s) {
    if (s) Emit(cb, OpBindPolygon, s, sizeof(*s));
}
void nvnCommandBufferSetBlendColor(NVNcommandBuffer* cb, const float* c) {
    if (c) Emit(cb, OpSetBlendColor, c, sizeof(float) * 4);
}
void nvnCommandBufferSetAlphaRef(NVNcommandBuffer* cb, float ref) { Emit(cb, OpSetAlphaRef, &ref, sizeof(ref)); }
void nvnCommandBufferSetPrimitiveRestart(NVNcommandBuffer* cb, NVNboolean enable, int index) {
    uint32_t v[2] = {enable ? 1u : 0u, (uint32_t)index};
    Emit(cb, OpSetPrimitiveRestart, v, sizeof(v));
}
void nvnCommandBufferSetStencilRef(NVNcommandBuffer* cb, int face, int ref) {
    int v[2] = {face, ref};
    Emit(cb, OpSetStencilRef, v, sizeof(v));
}
void nvnCommandBufferSetStencilValueMask(NVNcommandBuffer* cb, int face, int mask) {
    int v[2] = {face, mask};
    Emit(cb, OpSetStencilValueMask, v, sizeof(v));
}
void nvnCommandBufferSetStencilMask(NVNcommandBuffer* cb, int face, int mask) {
    int v[2] = {face, mask};
    Emit(cb, OpSetStencilMask, v, sizeof(v));
}
void nvnCommandBufferSetLineWidth(NVNcommandBuffer* cb, float w) { Emit(cb, OpSetLineWidth, &w, 4); }
void nvnCommandBufferSetPointSize(NVNcommandBuffer* cb, float s) { Emit(cb, OpSetPointSize, &s, 4); }
void nvnCommandBufferSetTexturePool(NVNcommandBuffer* cb, const NVNtexturePool* pool) {
    Emit(cb, OpSetTexturePool, &pool, sizeof(pool));
}
void nvnCommandBufferSetSamplerPool(NVNcommandBuffer* cb, const NVNsamplerPool* pool) {
    Emit(cb, OpSetSamplerPool, &pool, sizeof(pool));
}

void EmitDraw(NVNcommandBuffer* cb, const DrawCmd& d) { Emit(cb, OpDrawRecorded, &d, sizeof(d)); }
void nvnCommandBufferDrawArrays(NVNcommandBuffer* cb, int prim, int first, int count) {
    EmitDraw(cb, DrawCmd{prim, -1, first, count, 0, 0, 0, 1});
}
void nvnCommandBufferDrawArraysInstanced(NVNcommandBuffer* cb, int prim, int first, int count, int baseInstance, int instances) {
    EmitDraw(cb, DrawCmd{prim, -1, first, count, 0, 0, baseInstance, instances});
}
void nvnCommandBufferDrawElements(NVNcommandBuffer* cb, int prim, int type, int count, NVNbufferAddress indices) {
    EmitDraw(cb, DrawCmd{prim, type, 0, count, indices, 0, 0, 1});
}
void nvnCommandBufferDrawElementsBaseVertex(NVNcommandBuffer* cb, int prim, int type, int count, NVNbufferAddress indices,
                                            int baseVertex) {
    EmitDraw(cb, DrawCmd{prim, type, 0, count, indices, baseVertex, 0, 1});
}
void nvnCommandBufferDrawElementsInstanced(NVNcommandBuffer* cb, int prim, int type, int count, NVNbufferAddress indices,
                                           int baseVertex, int baseInstance, int instances) {
    EmitDraw(cb, DrawCmd{prim, type, 0, count, indices, baseVertex, baseInstance, instances});
}
void nvnCommandBufferDispatchCompute(NVNcommandBuffer* cb, int x, int y, int z) {
    int v[3] = {x, y, z};
    Emit(cb, OpDispatch, v, sizeof(v));
}
// Indirect draws: parameter layouts as in GL (DrawArraysIndirectCommand / DrawElementsIndirectCommand)
void nvnCommandBufferDrawArraysIndirect(NVNcommandBuffer* cb, int prim, NVNbufferAddress indirect) {
    IndirectCmd c{prim, -1, 0, indirect, 0, 1, 16};
    Emit(cb, OpDrawIndirect, &c, sizeof(c));
}
void nvnCommandBufferDrawElementsIndirect(NVNcommandBuffer* cb, int prim, int type, NVNbufferAddress indices,
                                          NVNbufferAddress indirect) {
    IndirectCmd c{prim, type, indices, indirect, 0, 1, 20};
    Emit(cb, OpDrawIndirect, &c, sizeof(c));
}
void nvnCommandBufferMultiDrawArraysIndirectCount(NVNcommandBuffer* cb, int prim, NVNbufferAddress indirect,
                                                  NVNbufferAddress count, int maxDraws, ptrdiff_t stride) {
    IndirectCmd c{prim, -1, 0, indirect, count, maxDraws, stride ? (int64_t)stride : 16};
    Emit(cb, OpDrawIndirect, &c, sizeof(c));
}
void nvnCommandBufferMultiDrawElementsIndirectCount(NVNcommandBuffer* cb, int prim, int type, NVNbufferAddress indices,
                                                    NVNbufferAddress indirect, NVNbufferAddress count, int maxDraws,
                                                    ptrdiff_t stride) {
    IndirectCmd c{prim, type, indices, indirect, count, maxDraws, stride ? (int64_t)stride : 20};
    Emit(cb, OpDrawIndirect, &c, sizeof(c));
}
void nvnCommandBufferDispatchComputeIndirect(NVNcommandBuffer* cb, NVNbufferAddress indirect) {
    Emit(cb, OpDispatchIndirect, &indirect, sizeof(indirect));
}

// ============================================================================ queue

struct QueueBuilderState {
    NVNdevice* device;
    int flags;
    size_t commandSize, computeSize, controlSize;
    void* memory;
    size_t memorySize;
    int priority;
};
static_assert(sizeof(QueueBuilderState) <= kQueueBuilderSize, "queue builder state");

QueueBuilderState* QB(NVNqueueBuilder* b) { return State<QueueBuilderState>(b); }
const QueueBuilderState* QB(const NVNqueueBuilder* b) { return State<QueueBuilderState>(b); }

void nvnQueueBuilderSetDevice(NVNqueueBuilder* b, NVNdevice* d) { QB(b)->device = d; }
void nvnQueueBuilderSetDefaults(NVNqueueBuilder* b) {
    NVNdevice* d = QB(b)->device;
    *QB(b) = QueueBuilderState{d, 0, 0x10000, 0x40000, 0x4000, nullptr, 0, 2};
}
void nvnQueueBuilderSetFlags(NVNqueueBuilder* b, int f) { QB(b)->flags = f; }
void nvnQueueBuilderSetCommandMemorySize(NVNqueueBuilder* b, size_t s) { QB(b)->commandSize = s; }
void nvnQueueBuilderSetComputeMemorySize(NVNqueueBuilder* b, size_t s) { QB(b)->computeSize = s; }
void nvnQueueBuilderSetControlMemorySize(NVNqueueBuilder* b, size_t s) { QB(b)->controlSize = s; }
size_t nvnQueueBuilderGetQueueMemorySize(const NVNqueueBuilder* b) {
    return (QB(b)->commandSize + QB(b)->computeSize + QB(b)->controlSize + 0xFFF) & ~(size_t)0xFFF;
}
void nvnQueueBuilderSetQueueMemory(NVNqueueBuilder* b, void* memory, size_t size) {
    QB(b)->memory = memory;
    QB(b)->memorySize = size;
}
void nvnQueueBuilderSetCommandFlushThreshold(NVNqueueBuilder*, size_t) {}
void nvnQueueBuilderSetQueuePriority(NVNqueueBuilder* b, int p) { QB(b)->priority = p; }
int nvnQueueBuilderGetQueuePriority(const NVNqueueBuilder* b) { return QB(b)->priority; }
NVNdevice* nvnQueueBuilderGetDevice(const NVNqueueBuilder* b) { return QB(b)->device; }
int nvnQueueBuilderGetFlags(const NVNqueueBuilder* b) { return QB(b)->flags; }
size_t nvnQueueBuilderGetMemorySize(const NVNqueueBuilder* b) { return QB(b)->memorySize; }
void* nvnQueueBuilderGetMemory(const NVNqueueBuilder* b) { return QB(b)->memory; }

QueueImpl* Q(NVNqueue* q) { return HeapPtr<QueueImpl>(q); }

std::mutex gQueuesMutex;
std::set<NVNqueue*> gQueues;  // live queues (frame capture)

NVNboolean nvnQueueInitialize(NVNqueue* queue, const NVNqueueBuilder* b) {
    auto* q = new QueueImpl;
    q->device = QB(b)->device;
    q->gpu = new GpuState;
    HeapPtr<QueueImpl>(queue) = q;
    std::lock_guard<std::mutex> lock(gQueuesMutex);
    gQueues.insert(queue);
    return 1;
}
void nvnQueueFinalize(NVNqueue* queue) {
    {
        std::lock_guard<std::mutex> lock(gQueuesMutex);
        gQueues.erase(queue);
    }
    QueueImpl* q = Q(queue);
    if (!q) return;
    delete q->gpu;
    delete q;
    HeapPtr<QueueImpl>(queue) = nullptr;
}
void nvnQueueSetDebugLabel(NVNqueue*, const char*) {}
int nvnQueueGetError(NVNqueue*, void*) { return 0; }  // NVN_QUEUE_GET_ERROR_RESULT_GPU_NO_ERROR
size_t nvnQueueGetTotalCommandMemoryUsed(NVNqueue*) { return 0; }
size_t nvnQueueGetTotalControlMemoryUsed(NVNqueue*) { return 0; }
size_t nvnQueueGetTotalComputeMemoryUsed(NVNqueue*) { return 0; }
void nvnQueueResetMemoryUsageCounts(NVNqueue*) {}

void nvnQueueSubmitCommands(NVNqueue* queue, int num, const NVNcommandHandle* handles) {
    QueueImpl* q = Q(queue);
    std::lock_guard<std::mutex> lock(q->mutex);
    HitchTimer hitch(gl::kHitchDraws, 0);
    if (capture::Active()) gl::FinishReads();
    if (capture::Active()) capture::OnSubmit(queue, *q->gpu, num, handles);
    gl::BeginSubmit();
    static_assert(sizeof(*handles) == sizeof(uint64_t));
    AnnouncePrograms(*q->gpu, num, reinterpret_cast<const uint64_t*>(handles));
    uint64_t commands = 0;
    for (int i = 0; i < num; i++) Execute(*q->gpu, reinterpret_cast<const uint8_t*>((uintptr_t)handles[i]), 0, &commands);
    gl::EndSubmit();
    gSubmits++;
    gCommands += commands;
}
void nvnQueueFlush(NVNqueue*) {}
void nvnQueueFinish(NVNqueue*) { readback::Wait(readback::Added()); }
void nvnQueueFenceSync(NVNqueue*, NVNsync* sync, int, int) { SignalSync(State<SyncState>(sync)); }
NVNboolean nvnQueueWaitSync(NVNqueue*, const NVNsync*) { return 1; }

// ============================================================================ present

SDL_Renderer* gRenderer = nullptr;
SDL_Texture* gScreen = nullptr;
int gScreenW = 0, gScreenH = 0;
std::vector<uint8_t> gPixels;

void ToRgba8(const TextureState* t, int x0, int y0, int w, int h) {
    gPixels.assign((size_t)w * h * 4, 0);
    const TextureDesc& d = t->desc;
    LevelLayout l = LayoutOf(d, t->data, 0);
    std::vector<uint8_t> line((size_t)w * l.bytes);
    for (int y = 0; y < h; y++) {
        CopyRow(l, 0, x0, y0 + y, w, line.data(), false);
        const uint8_t* src = line.data();
        uint8_t* dst = &gPixels[(size_t)y * w * 4];
        switch (d.format) {
        case kFormatRGBA8:
        case kFormatRGBA8_SRGB:
        case kFormatRGBX8_SRGB:
            std::memcpy(dst, src, (size_t)w * 4);
            if (d.format == kFormatRGBX8_SRGB)
                for (int x = 0; x < w; x++) dst[x * 4 + 3] = 255;
            break;
        case kFormatRGB10A2:
            for (int x = 0; x < w; x++) {
                uint32_t v;
                std::memcpy(&v, src + x * 4, 4);
                dst[x * 4 + 0] = (uint8_t)((v & 0x3FF) >> 2);
                dst[x * 4 + 1] = (uint8_t)(((v >> 10) & 0x3FF) >> 2);
                dst[x * 4 + 2] = (uint8_t)(((v >> 20) & 0x3FF) >> 2);
                dst[x * 4 + 3] = 255;
            }
            break;
        case kFormatRGBA16F:
            for (int x = 0; x < w; x++)
                for (int c = 0; c < 4; c++) {
                    uint16_t hv;
                    std::memcpy(&hv, src + x * 8 + c * 2, 2);
                    dst[x * 4 + c] = ToUnorm8(FromHalf(hv), c < 3);
                }
            break;
        default:
            port::LogOnce("nvn-present-format", "nvn: presenting format 0x%X is not supported", d.format);
            return;
        }
    }
}

static void PresentTexture(NVNqueue* queue, WindowImpl* w, int index) {
    std::lock_guard<std::mutex> lock(Q(queue)->mutex);
    const TextureState* t = TextureOf(w->textures[(size_t)index]);
    if (!t->data) return;
    if (gl::Active()) {  // also without a window: an embedder's context (gl::SetPresentTarget)
        {
            HitchTimer hitch(gl::kHitchDraws, 0);
            gl::Present(t, w->crop, w->presentInterval);
        }
        HitchEndFrame();
        capture::OnPresent(t, w->textures[(size_t)index], w->crop, w->presentInterval);
        return;
    }
    SDL_Window* sdl = port::GetWindow();
    if (!sdl) return;
    int cx = std::clamp(w->crop[0], 0, t->desc.width), cy = std::clamp(w->crop[1], 0, t->desc.height);
    int cw = std::clamp(w->crop[2] > 0 ? w->crop[2] : t->desc.width, 1, t->desc.width - cx);
    int ch = std::clamp(w->crop[3] > 0 ? w->crop[3] : t->desc.height, 1, t->desc.height - cy);
    if (!gRenderer) {
        // Created on the presenting thread: the render context belongs to it.
        const bool vsync = gl::SwapInterval(port::GetConfig().vsync, w->presentInterval) != 0;
        gRenderer = SDL_CreateRenderer(sdl, -1, vsync ? SDL_RENDERER_PRESENTVSYNC : 0);
        if (!gRenderer) gRenderer = SDL_CreateRenderer(sdl, -1, SDL_RENDERER_SOFTWARE);
        if (!gRenderer) {
            port::LogOnce("nvn-renderer", "nvn: SDL_CreateRenderer failed: %s", SDL_GetError());
            return;
        }
    }
    if (!gScreen || gScreenW != cw || gScreenH != ch) {
        if (gScreen) SDL_DestroyTexture(gScreen);
        gScreen = SDL_CreateTexture(gRenderer, SDL_PIXELFORMAT_ABGR8888, SDL_TEXTUREACCESS_STREAMING, cw, ch);
        gScreenW = cw;
        gScreenH = ch;
    }
    ToRgba8(t, cx, cy, cw, ch);
    if (gPixels.empty()) return;
    SDL_UpdateTexture(gScreen, nullptr, gPixels.data(), cw * 4);
    int ow = 0, oh = 0;
    SDL_GetRendererOutputSize(gRenderer, &ow, &oh);
    port::Rect r = port::FitRect(cw, ch, ow, oh);  // keep the aspect ratio when the window is resized
    SDL_Rect dst{r.x, r.y, r.w, r.h};
    SDL_SetRenderDrawColor(gRenderer, 0, 0, 0, 255);
    SDL_RenderClear(gRenderer);
    SDL_RenderCopy(gRenderer, gScreen, nullptr, &dst);
    SDL_RenderPresent(gRenderer);
}

void nvnQueuePresentTexture(NVNqueue* queue, NVNwindow* window, int index) {
    gPresents++;
    // read-backs are at most one image behind, also for code that only counts images
    static uint64_t last = 0;
    if (!readback::IsDone(last)) {
        HitchTimer hitch(gl::kHitchGpuWait);
        readback::Wait(last);
    }
    last = readback::Added();
    port::PumpEvents();
    WindowImpl* w = HeapPtr<WindowImpl>(window);
    if (!w || index < 0 || index >= (int)w->textures.size()) return;
    PresentTexture(queue, w, index);
    LimitFrameRate(w->presentInterval);  // the queue's lock is released
}

int nvnQueueAcquireTexture(NVNqueue*, NVNwindow* window, int* index) {
    WindowImpl* w = HeapPtr<WindowImpl>(window);
    if (w->textures.empty()) return 1;
    *index = w->next;
    w->next = (w->next + 1) % (int)w->textures.size();
    return 0;
}

// ============================================================================ proc table

std::unordered_map<std::string, Proc>* gProcs = nullptr;
std::once_flag gProcsOnce;

const char* const kProcNames[] = {
#define NVN_PROC(name) #name,
#include "ProcNames.inc"
#undef NVN_PROC
};
constexpr int kProcCount = (int)(sizeof(kProcNames) / sizeof(kProcNames[0]));

// One stub per name so the log says which call is missing. Returns 0 / null / false.
template <int I>
uint64_t Unimplemented() {
    gUnimpl++;
    port::LogOnce(kProcNames[I], "nvn: %s is not implemented (returns 0)", kProcNames[I]);
    return 0;
}

// Array of all stubs through a pack expansion (no fold / recursion: fine for MSVC and clang).
template <int... I>
const Proc* StubArray(std::integer_sequence<int, I...>) {
    static const Proc stubs[] = {reinterpret_cast<Proc>(port::GameEntry<&Unimplemented<I>>())...};
    return stubs;
}

// Calls without an effect here (GPU-only hints, debug markers, ...): each logs its name once, so the game
// log shows which of them it really uses ("nvn: <name> called, ignored").
const char* const kNoOps[] = {
    "nvnCommandBufferSetViewportSwizzles", "nvnCommandBufferSetTiledCacheAction",
    "nvnCommandBufferSetTiledCacheTileSize", "nvnCommandBufferSetSubpixelPrecisionBias",
    "nvnCommandBufferSetShaderScratchMemory", "nvnCommandBufferBarrier", "nvnCommandBufferDiscardColor",
    "nvnCommandBufferDiscardDepthStencil", "nvnCommandBufferInvalidateTexturePool",
    "nvnCommandBufferInvalidateSamplerPool", "nvnCommandBufferPushDebugGroupStatic",
    "nvnCommandBufferPushDebugGroupDynamic", "nvnCommandBufferPushDebugGroup", "nvnCommandBufferPopDebugGroup",
    "nvnCommandBufferPopDebugGroupId", "nvnCommandBufferInsertDebugMarkerStatic",
    "nvnCommandBufferInsertDebugMarkerDynamic", "nvnCommandBufferInsertDebugMarker",
    "nvnCommandBufferSaveZCullData", "nvnCommandBufferRestoreZCullData", "nvnCommandBufferSetCopyRowStride",
    "nvnCommandBufferSetCopyImageStride", "nvnCommandBufferSetColorReductionEnable",
    "nvnCommandBufferSetColorReductionThresholds", "nvnCommandBufferBindCoverageModulationTable",
    "nvnCommandBufferResolveDepthBuffer", "nvnCommandBufferSetWindowRectangles",
    "nvnCommandBufferSetProgramSubroutines", "nvnCommandBufferSetDebugLabel", "nvnCommandBufferSetUniformBuffer",
};
constexpr int kNoOpCount = (int)std::size(kNoOps);
template <int I>
void IgnoredCall() {
    static std::atomic<bool> logged{false};
    if (!logged.exchange(true, std::memory_order_relaxed)) port::Log("nvn: %s called, ignored", kNoOps[I]);
}
template <int... I>
const Proc* IgnoredArray(std::integer_sequence<int, I...>) {
    static const Proc procs[] = {reinterpret_cast<Proc>(port::GameEntry<&IgnoredCall<I>>())...};
    return procs;
}

const char* const kDraws[] = {
    "nvnCommandBufferDrawElementsBaseVertex",
    "nvnCommandBufferDrawElementsInstanced",
    "nvnCommandBufferDrawTransformFeedback", "nvnCommandBufferDrawTexture", "nvnCommandBufferDispatchCompute",
};

}  // namespace

void RegisterProc(const char* name, Proc proc) { (*gProcs)[name] = proc; }

#define REG(name) RegisterProc(#name, reinterpret_cast<Proc>(port::GameEntry<&name>()))

static void BuildProcTable() {
    gProcs = new std::unordered_map<std::string, Proc>;
    const Proc* stubs = StubArray(std::make_integer_sequence<int, kProcCount>{});
    for (int i = 0; i < kProcCount; i++) (*gProcs)[kProcNames[i]] = stubs[i];
    const Proc* ignored = IgnoredArray(std::make_integer_sequence<int, kNoOpCount>{});
    for (int i = 0; i < kNoOpCount; i++) RegisterProc(kNoOps[i], ignored[i]);
    for (const char* n : kDraws) RegisterProc(n, reinterpret_cast<Proc>(port::GameEntry<&DrawCommand>()));
    RegisterObjectProcs();
    RegisterStateProcs();

    REG(nvnCommandBufferInitialize); REG(nvnCommandBufferFinalize); REG(nvnCommandBufferSetDebugLabel);
    REG(nvnCommandBufferSetMemoryCallback); REG(nvnCommandBufferSetMemoryCallbackData);
    REG(nvnCommandBufferAddCommandMemory); REG(nvnCommandBufferAddControlMemory);
    REG(nvnCommandBufferGetCommandMemorySize); REG(nvnCommandBufferGetCommandMemoryUsed);
    REG(nvnCommandBufferGetCommandMemoryFree); REG(nvnCommandBufferGetControlMemorySize);
    REG(nvnCommandBufferGetControlMemoryUsed); REG(nvnCommandBufferGetControlMemoryFree);
    REG(nvnCommandBufferBeginRecording); REG(nvnCommandBufferEndRecording); REG(nvnCommandBufferIsRecording);
    REG(nvnCommandBufferCallCommands);
    RegisterProc("nvnCommandBufferCopyCommands", reinterpret_cast<Proc>(port::GameEntry<&nvnCommandBufferCallCommands>()));
    REG(nvnCommandBufferSetRenderTargets); REG(nvnCommandBufferSetScissor); REG(nvnCommandBufferClearColor);
    REG(nvnCommandBufferClearColori); REG(nvnCommandBufferClearColorui); REG(nvnCommandBufferClearDepthStencil);
    REG(nvnCommandBufferCopyBufferToBuffer); REG(nvnCommandBufferCopyBufferToTexture);
    REG(nvnCommandBufferCopyTextureToBuffer); REG(nvnCommandBufferCopyTextureToTexture);
    REG(nvnCommandBufferClearBuffer); REG(nvnCommandBufferClearTexture); REG(nvnCommandBufferClearTexturei);
    REG(nvnCommandBufferClearTextureui); REG(nvnCommandBufferUpdateUniformBuffer); REG(nvnCommandBufferFenceSync);
    REG(nvnCommandBufferWaitSync); REG(nvnCommandBufferReportCounter); REG(nvnCommandBufferReportValue);
    REG(nvnCommandBufferBindProgram); REG(nvnCommandBufferBindVertexAttribState); REG(nvnCommandBufferBindVertexStreamState);
    REG(nvnCommandBufferBindVertexBuffer); REG(nvnCommandBufferBindVertexBuffers); REG(nvnCommandBufferBindUniformBuffer);
    REG(nvnCommandBufferBindUniformBuffers); REG(nvnCommandBufferBindTexture); REG(nvnCommandBufferBindTextures);
    REG(nvnCommandBufferBindImage); REG(nvnCommandBufferBindImages);
    REG(nvnCommandBufferSetViewport); REG(nvnCommandBufferSetViewports); REG(nvnCommandBufferSetScissors);
    REG(nvnCommandBufferSetDepthRanges); REG(nvnCommandBufferSetDepthClamp); REG(nvnCommandBufferSetRasterizerDiscard);
    REG(nvnCommandBufferSetPolygonOffsetClamp); REG(nvnCommandBufferSetDepthBounds);
    REG(nvnCommandBufferBindSeparateTexture); REG(nvnCommandBufferBindSeparateTextures);
    REG(nvnCommandBufferBindSeparateSampler); REG(nvnCommandBufferBindSeparateSamplers);
    REG(nvnCommandBufferSetSampleMask); REG(nvnCommandBufferSetConservativeRasterEnable);
    REG(nvnCommandBufferSetConservativeRasterDilate); REG(nvnCommandBufferSetPatchSize);
    REG(nvnCommandBufferSetInnerTessellationLevels); REG(nvnCommandBufferSetOuterTessellationLevels);
    REG(nvnCommandBufferSetRenderEnable); REG(nvnCommandBufferSetRenderEnableConditional); REG(nvnCommandBufferBindTransformFeedbackBuffer);
    REG(nvnCommandBufferBindTransformFeedbackBuffers); REG(nvnCommandBufferBeginTransformFeedback);
    REG(nvnCommandBufferEndTransformFeedback);
    REG(nvnCommandBufferSetDepthRange); REG(nvnCommandBufferBindBlendState); REG(nvnCommandBufferBindColorState);
    REG(nvnCommandBufferBindChannelMaskState); REG(nvnCommandBufferBindDepthStencilState);
    REG(nvnCommandBufferBindPolygonState); REG(nvnCommandBufferBindMultisampleState);
    REG(nvnCommandBufferResetCounter); REG(nvnCommandBufferDownsample); REG(nvnCommandBufferTiledDownsample);
    REG(nvnCommandBufferDownsampleTextureView); REG(nvnCommandBufferTiledDownsampleTextureView); REG(nvnCommandBufferSetBlendColor); REG(nvnCommandBufferSetPrimitiveRestart);
    REG(nvnCommandBufferSetStencilRef); REG(nvnCommandBufferSetAlphaRef); REG(nvnCommandBufferSetStencilValueMask); REG(nvnCommandBufferSetStencilMask);
    REG(nvnCommandBufferSetLineWidth); REG(nvnCommandBufferSetPointSize); REG(nvnCommandBufferSetTexturePool);
    REG(nvnCommandBufferSetSamplerPool); REG(nvnCommandBufferDrawArrays); REG(nvnCommandBufferDrawArraysInstanced);
    REG(nvnCommandBufferDrawElements); REG(nvnCommandBufferDrawElementsBaseVertex);
    REG(nvnCommandBufferDrawElementsInstanced); REG(nvnCommandBufferDispatchCompute);
    REG(nvnCommandBufferDrawArraysIndirect); REG(nvnCommandBufferDrawElementsIndirect);
    REG(nvnCommandBufferMultiDrawArraysIndirectCount); REG(nvnCommandBufferMultiDrawElementsIndirectCount);
    REG(nvnCommandBufferDispatchComputeIndirect); REG(nvnCommandBufferBindStorageBuffer);
    REG(nvnCommandBufferBindStorageBuffers);

    REG(nvnQueueBuilderSetDevice); REG(nvnQueueBuilderSetDefaults); REG(nvnQueueBuilderSetFlags);
    REG(nvnQueueBuilderSetCommandMemorySize); REG(nvnQueueBuilderSetComputeMemorySize);
    REG(nvnQueueBuilderSetControlMemorySize); REG(nvnQueueBuilderGetQueueMemorySize);
    REG(nvnQueueBuilderSetQueueMemory); REG(nvnQueueBuilderSetCommandFlushThreshold);
    REG(nvnQueueBuilderSetQueuePriority); REG(nvnQueueBuilderGetQueuePriority); REG(nvnQueueBuilderGetDevice);
    REG(nvnQueueBuilderGetFlags); REG(nvnQueueBuilderGetMemorySize); REG(nvnQueueBuilderGetMemory);
    REG(nvnQueueInitialize); REG(nvnQueueFinalize); REG(nvnQueueSetDebugLabel); REG(nvnQueueGetError);
    REG(nvnQueueGetTotalCommandMemoryUsed); REG(nvnQueueGetTotalControlMemoryUsed);
    REG(nvnQueueGetTotalComputeMemoryUsed); REG(nvnQueueResetMemoryUsageCounts); REG(nvnQueueSubmitCommands);
    REG(nvnQueueFlush); REG(nvnQueueFinish); REG(nvnQueueFenceSync); REG(nvnQueueWaitSync);
    REG(nvnQueuePresentTexture); REG(nvnQueueAcquireTexture);

    RegisterProc("nvnDeviceGetProcAddress", reinterpret_cast<Proc>(port::GameEntry<&::nvnDeviceGetProcAddress>()));
    RegisterProc("nvnBootstrapLoader", reinterpret_cast<Proc>(port::GameEntry<&::nvnBootstrapLoader>()));
}

Proc Lookup(const char* name) {
    std::call_once(gProcsOnce, BuildProcTable);
    if (!name) return nullptr;
    auto it = gProcs->find(name);
    if (it != gProcs->end()) return it->second;
    port::LogOnce(name, "nvn: unknown entry point %s requested (null)", name);
    return nullptr;
}

Coverage GetCoverage() {
    Lookup(nullptr);
    const Proc* stubs = StubArray(std::make_integer_sequence<int, kProcCount>{});
    Coverage c{kProcCount, 0};
    for (int i = 0; i < kProcCount; i++) c.handled += (*gProcs)[kProcNames[i]] != stubs[i];
    return c;
}

void LogStubs() {
    Lookup(nullptr);
    const Proc* stubs = StubArray(std::make_integer_sequence<int, kProcCount>{});
    for (int i = 0; i < kProcCount; i++)
        if ((*gProcs)[kProcNames[i]] == stubs[i]) port::Log("nvn stub: %s", kProcNames[i]);
}

void CountUnimplemented() { gUnimpl++; }
void CountPresent() { gPresents++; }

void PlaceHud(NVNcommandBuffer* commands, float x, float y, float scale) {
    const HudCmd c{HudCmd::kPlace, x, y, scale, 0};
    Emit(commands, OpHud, &c, sizeof(c));
}
void PlaceHudMask(NVNcommandBuffer* commands, float x, float y, float scale) {
    const HudCmd c{HudCmd::kPlaceMask, x, y, scale, 0};
    Emit(commands, OpHud, &c, sizeof(c));
}
void ReadSourcePart(NVNcommandBuffer* commands, float x, float y) {
    const HudCmd c{HudCmd::kSourcePart, x, y, 1, 0};
    Emit(commands, OpHud, &c, sizeof(c));
}
void CopyCorner(NVNcommandBuffer* commands, const NVNtexture* from, const NVNtexture* to, int width, int height) {
    const CopyRegion r{0, 0, 0, width, height, 1};
    nvnCommandBufferCopyTextureToTexture(commands, from, nullptr, &r, to, nullptr, &r, 0);
}
void SmoothScene(NVNcommandBuffer* commands) {
    const HudCmd c{HudCmd::kSmooth, 0, 0, 0, 0};
    Emit(commands, OpHud, &c, sizeof(c));
}
void StartHudFade(NVNcommandBuffer* commands) {
    const HudCmd c{HudCmd::kFadeStart, 0, 0, 0, 0};
    Emit(commands, OpHud, &c, sizeof(c));
}
void EndHudFade(NVNcommandBuffer* commands, int percent) {
    const HudCmd c{HudCmd::kFadeEnd, 0, 0, 0, percent};
    Emit(commands, OpHud, &c, sizeof(c));
}
void SetWorldCamera(NVNcommandBuffer* commands, const WeatherView& view) {
    const auto length = [](const float* a) { return std::sqrt(a[0] * a[0] + a[1] * a[1] + a[2] * a[2]); };
    WorldCmd c{length(view.right), length(view.up), view.depthA, view.depthB, {}, {}, {}, {}};
    for (int i = 0; i < 3; i++) c.right[i] = view.right[i] / c.tanX, c.up[i] = view.up[i] / c.tanY, c.back[i] = view.back[i], c.eye[i] = view.eye[i];
    Emit(commands, OpWorld, &c, sizeof(c));
}
void DrawWeather(NVNcommandBuffer* commands, const WeatherView& view, const weather::Shown& shown) {
    const WeatherCmd c{view, shown};
    Emit(commands, OpWeather, &c, sizeof(c));
}
void DrawSky(NVNcommandBuffer* commands, const WeatherView& view, const daytime::Sky& sky) {
    const SkyCmd c{view, sky};
    Emit(commands, OpSky, &c, sizeof(c));
}
void DrawZones(NVNcommandBuffer* commands, const WeatherView& view, const zones::Shown& shown, float night) {
    const ZoneCmd c{view, shown, night};
    Emit(commands, OpZone, &c, sizeof(c));
}
void DrawLamp(NVNcommandBuffer* commands, const WeatherView& view, const biketune::Lamp& lamp) {
    const LampCmd c{view, lamp};
    Emit(commands, OpLamp, &c, sizeof(c));
}
void DrawMood(NVNcommandBuffer* commands, const WeatherView& view, const Mood& mood) {
    const MoodCmd c{view, mood};
    Emit(commands, OpMood, &c, sizeof(c));
}
void DrawBurst(NVNcommandBuffer* commands, const WeatherView& view, const Burst& burst) {
    const BurstCmd c{view, burst};
    Emit(commands, OpBurst, &c, sizeof(c));
}
void DrawShipLight(NVNcommandBuffer* commands, const WeatherView& view, const ShipLight& light) {
    const ShipCmd c{view, light};
    Emit(commands, OpShip, &c, sizeof(c));
}
void DrawBlast(NVNcommandBuffer* commands, const WeatherView& view, const Blast& blast) {
    const BlastCmd c{view, blast};
    Emit(commands, OpBlast, &c, sizeof(c));
}
void DrawOutside(NVNcommandBuffer* commands, const WeatherView& view, const Outside& outside) {
    const OutsideCmd c{view, outside};
    Emit(commands, OpOutside, &c, sizeof(c));
}
void DrawAura(NVNcommandBuffer* commands, const WeatherView& view, const Aura& aura) {
    const AuraCmd c{view, aura};
    Emit(commands, OpAura, &c, sizeof(c));
}
void DrawTrail(NVNcommandBuffer* commands, const WeatherView& view, const biketune::TrailPoint* points, int count, uint32_t rgb, float wide) {
    if (count < 2 || count > biketune::kTrail) return;
    TrailCmd c{view, {(float)(rgb >> 16 & 255) / 255, (float)(rgb >> 8 & 255) / 255, (float)(rgb & 255) / 255}, wide, count, {}};
    std::copy(points, points + count, c.points);
    Emit(commands, OpTrail, &c, sizeof(c));
}
void DrawDust(NVNcommandBuffer* commands, const WeatherView& view, const dust::Light& light, const dust::Puff* puffs, int count) {
    if (count < 1 || count > dust::kPuffs) return;
    DustCmd c{view, light, count, {}};
    std::copy(puffs, puffs + count, c.puffs);
    const auto away = [&](const dust::Puff& p) { return -(p.at[0] - view.eye[0]) * view.back[0] - (p.at[1] - view.eye[1]) * view.back[1] - (p.at[2] - view.eye[2]) * view.back[2]; };
    std::sort(c.puffs, c.puffs + count, [&](const dust::Puff& a, const dust::Puff& b) { return away(a) > away(b); });
    Emit(commands, OpDust, &c, sizeof(c));
}
void DrawTitleFilm(NVNcommandBuffer* commands, const TitleFilm& title) {
    const TitleFilmCmd c{title};
    Emit(commands, OpTitleFilm, &c, sizeof(c));
}
void DrawLightShafts(NVNcommandBuffer* commands, const WeatherView& view, const float sun[3], float strength) {
    const auto dot = [&](const float* a) { return a[0] * sun[0] + a[1] * sun[1] + a[2] * sun[2]; };
    const auto square = [](const float* a) { return a[0] * a[0] + a[1] * a[1] + a[2] * a[2]; };  // right and up are as long as half the picture at distance 1
    const float ahead = -dot(view.back);
    if (ahead < 0.1f || strength == 0.0f) return;
    const float near = std::min((ahead - 0.1f) / 0.4f, 1.0f);  // gone before the sun is beside her
    const float x = dot(view.right) / square(view.right), y = dot(view.up) / square(view.up);
    const ShaftsCmd c{x / ahead, y / ahead, strength * near * near * (3.0f - 2.0f * near), view.depthA, view.depthB};
    Emit(commands, OpShafts, &c, sizeof(c));
}

Stats GetStats() {
    return Stats{gSubmits, gCommands, gDraws, gClears, gCopies, gPresents, gUnimpl};
}

// ---- frame capture (Capture.cpp) ----
// What recorded command buffers look like (captures hold them in game memory): the op names in enum order and the
// sizes of the payload structs, "ops End,Jump,..;Header 8;DrawCmd 40;..". Capture.cpp compares it with the capture's.
std::string CommandLayout() {
    std::string s = "ops ";
    for (size_t i = 0; i < std::size(kOpNames); i++) s += (i ? "," : "") + std::string(kOpNames[i]);
#define MP4_CMD_SIZE(T) s += ";" #T " " + std::to_string(sizeof(T));
    MP4_CMD_SIZE(Header) MP4_CMD_SIZE(CopyRegion) MP4_CMD_SIZE(ViewRef) MP4_CMD_SIZE(RenderTargets)
    MP4_CMD_SIZE(ClearColorCmd) MP4_CMD_SIZE(ClearDepthCmd) MP4_CMD_SIZE(BufferRange) MP4_CMD_SIZE(DrawCmd)
    MP4_CMD_SIZE(IndirectCmd) MP4_CMD_SIZE(DownsampleCmd) MP4_CMD_SIZE(PatchCmd) MP4_CMD_SIZE(RenderEnableCmd)
    MP4_CMD_SIZE(ViewportArrayCmd) MP4_CMD_SIZE(FeedbackBufferCmd) MP4_CMD_SIZE(BindListCmd)
    MP4_CMD_SIZE(BufferCopyCmd) MP4_CMD_SIZE(BufferTextureCmd) MP4_CMD_SIZE(TextureCopyCmd)
    MP4_CMD_SIZE(ClearBufferCmd) MP4_CMD_SIZE(ClearTextureCmd) MP4_CMD_SIZE(UniformCmd) MP4_CMD_SIZE(ReportCmd)
    MP4_CMD_SIZE(BlendStateData) MP4_CMD_SIZE(ChannelMaskData) MP4_CMD_SIZE(ColorStateData)
    MP4_CMD_SIZE(DepthStencilData) MP4_CMD_SIZE(PolygonData) MP4_CMD_SIZE(MultisampleData)
    MP4_CMD_SIZE(VertexAttribData) MP4_CMD_SIZE(VertexStreamData)
#undef MP4_CMD_SIZE
    return s;
}

void EachQueue(const std::function<void(NVNqueue*, GpuState*)>& f) {
    std::lock_guard<std::mutex> lock(gQueuesMutex);
    for (NVNqueue* q : gQueues) f(q, Q(q)->gpu);
}

void ReplaySubmit(GpuState& g, int count, const uint64_t* handles) {
    gl::BeginSubmit();
    AnnouncePrograms(g, count, handles);
    uint64_t commands = 0;
    for (int i = 0; i < count; i++) Execute(g, reinterpret_cast<const uint8_t*>((uintptr_t)handles[i]), 0, &commands);
    gl::EndSubmit();
    gSubmits++;
    gCommands += commands;
}

}  // namespace port::nvn

extern "C" PFNNVNGENERICFUNCPTRPROC nvnBootstrapLoader(const char* name) {
    return reinterpret_cast<PFNNVNGENERICFUNCPTRPROC>(port::nvn::Lookup(name));
}

extern "C" PFNNVNGENERICFUNCPTRPROC nvnDeviceGetProcAddress(const NVNdevice*, const char* name) {
    return reinterpret_cast<PFNNVNGENERICFUNCPTRPROC>(port::nvn::Lookup(name));
}
