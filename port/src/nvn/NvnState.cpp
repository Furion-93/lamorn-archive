// NVN pipeline state objects: blend, channel mask, color, depth/stencil, polygon, vertex attribute
// and vertex stream state. Plain data; the command buffer copies them when they are bound.
#include "NvnInternal.h"

#include <algorithm>
#include <cmath>

namespace port::nvn {

void RegisterStateProcs();

namespace {

// ---- blend -------------------------------------------------------------------------------------
BlendStateData* BS(void* p) { return State<BlendStateData>(p); }
const BlendStateData* BS(const void* p) { return State<BlendStateData>(p); }
void nvnBlendStateSetDefaults(void* p) { *BS(p) = DefaultBlendState(0); }
void nvnBlendStateSetBlendTarget(void* p, int target) { BS(p)->target = (uint8_t)target; }
int nvnBlendStateGetBlendTarget(const void* p) { return BS(p)->target; }
void nvnBlendStateSetBlendFunc(void* p, int srcRgb, int dstRgb, int srcAlpha, int dstAlpha) {
    BlendStateData* b = BS(p);
    b->srcRgb = (uint8_t)srcRgb, b->dstRgb = (uint8_t)dstRgb, b->srcAlpha = (uint8_t)srcAlpha, b->dstAlpha = (uint8_t)dstAlpha;
}
void nvnBlendStateGetBlendFunc(const void* p, int* srcRgb, int* dstRgb, int* srcAlpha, int* dstAlpha) {
    const BlendStateData* b = BS(p);
    *srcRgb = b->srcRgb, *dstRgb = b->dstRgb, *srcAlpha = b->srcAlpha, *dstAlpha = b->dstAlpha;
}
void nvnBlendStateSetBlendEquation(void* p, int rgb, int alpha) {
    BS(p)->eqRgb = (uint8_t)rgb;
    BS(p)->eqAlpha = (uint8_t)alpha;
}
void nvnBlendStateGetBlendEquation(const void* p, int* rgb, int* alpha) {
    *rgb = BS(p)->eqRgb;
    *alpha = BS(p)->eqAlpha;
}

// Advanced modes (GL_NV_blend_equation_advanced) are stored, not drawn: NvnGl.cpp warns once per mode a draw uses.
void nvnBlendStateSetAdvancedMode(void* p, int mode) { BS(p)->advancedMode = (uint8_t)(mode & 63); }
int nvnBlendStateGetAdvancedMode(const void* p) { return BS(p)->advancedMode; }
void nvnBlendStateSetAdvancedOverlap(void* p, int overlap) { BS(p)->advancedOverlap = (uint8_t)(overlap & 3); }
int nvnBlendStateGetAdvancedOverlap(const void* p) { return BS(p)->advancedOverlap; }
void nvnBlendStateSetAdvancedPremultipliedSrc(void* p, NVNboolean on) { BS(p)->advancedPremultipliedSrc = on != 0; }
NVNboolean nvnBlendStateGetAdvancedPremultipliedSrc(const void* p) { return BS(p)->advancedPremultipliedSrc; }
void nvnBlendStateSetAdvancedNormalizedDst(void* p, NVNboolean on) { BS(p)->advancedNormalizedDst = on != 0; }
NVNboolean nvnBlendStateGetAdvancedNormalizedDst(const void* p) { return BS(p)->advancedNormalizedDst; }

// ---- channel mask --------------------------------------------------------------------------------
ChannelMaskData* CM(void* p) { return State<ChannelMaskData>(p); }
void nvnChannelMaskStateSetDefaults(void* p) { CM(p)->disabled = 0; }
void nvnChannelMaskStateSetChannelMask(void* p, int index, NVNboolean r, NVNboolean g, NVNboolean b, NVNboolean a) {
    if (index < 0 || index >= 8) return;
    uint32_t bits = (r ? 1u : 0u) | (g ? 2u : 0u) | (b ? 4u : 0u) | (a ? 8u : 0u);
    CM(p)->disabled = (CM(p)->disabled & ~(0xFu << (index * 4))) | ((~bits & 0xFu) << (index * 4));
}
void nvnChannelMaskStateGetChannelMask(const void* p, int index, NVNboolean* r, NVNboolean* g, NVNboolean* b, NVNboolean* a) {
    uint32_t bits = ~(State<ChannelMaskData>(p)->disabled >> (index * 4)) & 0xF;
    *r = bits & 1, *g = (bits >> 1) & 1, *b = (bits >> 2) & 1, *a = (bits >> 3) & 1;
}

// ---- multisample ---------------------------------------------------------------------------------
MultisampleData* MS(void* p) { return State<MultisampleData>(p); }
const MultisampleData* MS(const void* p) { return State<MultisampleData>(p); }
void nvnMultisampleStateSetDefaults(void* p) { *MS(p) = MultisampleData{}; }
void nvnMultisampleStateSetMultisampleEnable(void* p, NVNboolean v) { MS(p)->enable = v ? 1 : 0; }
NVNboolean nvnMultisampleStateGetMultisampleEnable(const void* p) { return MS(p)->enable; }
void nvnMultisampleStateSetSamples(void* p, int v) { MS(p)->samples = (uint8_t)v; }
int nvnMultisampleStateGetSamples(const void* p) { return MS(p)->samples; }
void nvnMultisampleStateSetAlphaToCoverageEnable(void* p, NVNboolean v) { MS(p)->alphaToCoverage = v ? 1 : 0; }
NVNboolean nvnMultisampleStateGetAlphaToCoverageEnable(const void* p) { return MS(p)->alphaToCoverage; }
void nvnMultisampleStateSetAlphaToCoverageDither(void* p, NVNboolean v) { MS(p)->alphaToCoverageDither = v ? 1 : 0; }
NVNboolean nvnMultisampleStateGetAlphaToCoverageDither(const void* p) { return MS(p)->alphaToCoverageDither; }
void nvnMultisampleStateSetRasterSamples(void* p, int v) { MS(p)->rasterSamples = (uint8_t)v; }
int nvnMultisampleStateGetRasterSamples(const void* p) { return MS(p)->rasterSamples; }
void nvnMultisampleStateSetCoverageModulationMode(void* p, int v) { MS(p)->coverageModulation = (uint8_t)v; }
int nvnMultisampleStateGetCoverageModulationMode(const void* p) { return MS(p)->coverageModulation; }
void nvnMultisampleStateSetCoverageToColorEnable(void* p, NVNboolean v) { MS(p)->coverageToColor = v ? 1 : 0; }
NVNboolean nvnMultisampleStateGetCoverageToColorEnable(const void* p) { return MS(p)->coverageToColor; }
void nvnMultisampleStateSetCoverageToColorOutput(void* p, int v) { MS(p)->coverageToColorOutput = (uint8_t)v; }
int nvnMultisampleStateGetCoverageToColorOutput(const void* p) { return MS(p)->coverageToColorOutput; }
void nvnMultisampleStateSetSampleLocationsEnable(void* p, NVNboolean v) {
    MS(p)->locationsEnable = (uint8_t)((MS(p)->locationsEnable & ~1) | (v ? 1 : 0));
}
NVNboolean nvnMultisampleStateGetSampleLocationsEnable(const void* p) { return MS(p)->locationsEnable & 1; }
void nvnMultisampleStateSetSampleLocationsGridEnable(void* p, NVNboolean v) {
    MS(p)->locationsEnable = (uint8_t)((MS(p)->locationsEnable & ~2) | (v ? 2 : 0));
}
NVNboolean nvnMultisampleStateGetSampleLocationsGridEnable(const void* p) { return (MS(p)->locationsEnable >> 1) & 1; }
void nvnMultisampleStateSetSampleLocations(void* p, int first, int count, const float* v) {
    auto fix = [](float x) { return std::clamp((int)std::lround(x * 16.0f), 0, 15); };
    for (int i = 0; i < count; i++)
        if (first + i >= 0 && first + i < 16)
            MS(p)->locations[first + i] = (uint8_t)(fix(v[i * 2]) | fix(v[i * 2 + 1]) << 4);
}

// ---- color ---------------------------------------------------------------------------------------
ColorStateData* CS(void* p) { return State<ColorStateData>(p); }
const ColorStateData* CS(const void* p) { return State<ColorStateData>(p); }
void nvnColorStateSetDefaults(void* p) { *CS(p) = ColorStateData{0, 3, 8, 0}; }  // logic op COPY, alpha test ALWAYS
void nvnColorStateSetBlendEnable(void* p, int index, NVNboolean enable) {
    if (index < 0 || index >= 8) return;
    CS(p)->blendEnable = (uint8_t)((CS(p)->blendEnable & ~(1u << index)) | ((enable ? 1u : 0u) << index));
}
NVNboolean nvnColorStateGetBlendEnable(const void* p, int index) { return (CS(p)->blendEnable >> index) & 1; }
void nvnColorStateSetLogicOp(void* p, int op) { CS(p)->logicOp = (uint8_t)op; }
int nvnColorStateGetLogicOp(const void* p) { return CS(p)->logicOp; }
void nvnColorStateSetAlphaTest(void* p, int func) { CS(p)->alphaTest = (uint8_t)func; }
int nvnColorStateGetAlphaTest(const void* p) { return CS(p)->alphaTest; }

// ---- depth / stencil ---------------------------------------------------------------------------
DepthStencilData* DS(void* p) { return State<DepthStencilData>(p); }
const DepthStencilData* DS(const void* p) { return State<DepthStencilData>(p); }
void nvnDepthStencilStateSetDefaults(void* p) {
    // depth test off, depth writes on, LESS; stencil off, ALWAYS, KEEP everywhere
    *DS(p) = DepthStencilData{0, 2, 0x88, {0x11, 0x11, 0x11}, {0, 0}};
}
void SetFlag(uint8_t& flags, uint8_t bit, bool on) { flags = (uint8_t)(on ? flags | bit : flags & ~bit); }
void nvnDepthStencilStateSetDepthTestEnable(void* p, NVNboolean e) { SetFlag(DS(p)->flags, 1, e); }
void nvnDepthStencilStateSetDepthWriteEnable(void* p, NVNboolean e) { SetFlag(DS(p)->flags, 2, !e); }
void nvnDepthStencilStateSetStencilTestEnable(void* p, NVNboolean e) { SetFlag(DS(p)->flags, 4, e); }
NVNboolean nvnDepthStencilStateGetDepthTestEnable(const void* p) { return DS(p)->flags & 1; }
NVNboolean nvnDepthStencilStateGetDepthWriteEnable(const void* p) { return !(DS(p)->flags & 2); }
NVNboolean nvnDepthStencilStateGetStencilTestEnable(const void* p) { return (DS(p)->flags >> 2) & 1; }
void nvnDepthStencilStateSetDepthFunc(void* p, int f) { DS(p)->depthFunc = (uint8_t)f; }
int nvnDepthStencilStateGetDepthFunc(const void* p) { return DS(p)->depthFunc; }
// face: 1 front, 2 back, 3 both
void nvnDepthStencilStateSetStencilFunc(void* p, int face, int func) {
    uint8_t& f = DS(p)->stencilFunc;
    if (face & 1) f = (uint8_t)((f & 0xF0) | (func & 0xF));
    if (face & 2) f = (uint8_t)((f & 0x0F) | ((func & 0xF) << 4));
}
int nvnDepthStencilStateGetStencilFunc(const void* p, int face) {
    return face == 2 ? DS(p)->stencilFunc >> 4 : DS(p)->stencilFunc & 0xF;
}
void nvnDepthStencilStateSetStencilOp(void* p, int face, int fail, int depthFail, int depthPass) {
    int vals[3] = {fail, depthFail, depthPass};
    for (int i = 0; i < 3; i++) {
        uint8_t& o = DS(p)->ops[i];
        if (face & 1) o = (uint8_t)((o & 0xF0) | (vals[i] & 0xF));
        if (face & 2) o = (uint8_t)((o & 0x0F) | ((vals[i] & 0xF) << 4));
    }
}
void nvnDepthStencilStateGetStencilOp(const void* p, int face, int* fail, int* depthFail, int* depthPass) {
    int sh = face == 2 ? 4 : 0;
    *fail = (DS(p)->ops[0] >> sh) & 0xF;
    *depthFail = (DS(p)->ops[1] >> sh) & 0xF;
    *depthPass = (DS(p)->ops[2] >> sh) & 0xF;
}

// ---- polygon -------------------------------------------------------------------------------------
PolygonData* PS(void* p) { return State<PolygonData>(p); }
const PolygonData* PS(const void* p) { return State<PolygonData>(p); }
void nvnPolygonStateSetDefaults(void* p) { *PS(p) = PolygonData{0, 1, 2, 0}; }  // no culling, CCW, FILL
void nvnPolygonStateSetCullFace(void* p, int v) { PS(p)->cullFace = (uint8_t)v; }
void nvnPolygonStateSetFrontFace(void* p, int v) { PS(p)->frontFace = (uint8_t)v; }
void nvnPolygonStateSetPolygonMode(void* p, int v) { PS(p)->polygonMode = (uint8_t)v; }
void nvnPolygonStateSetPolygonOffsetEnables(void* p, int v) { PS(p)->offsetEnables = (uint8_t)v; }
int nvnPolygonStateGetCullFace(const void* p) { return PS(p)->cullFace; }
int nvnPolygonStateGetFrontFace(const void* p) { return PS(p)->frontFace; }
int nvnPolygonStateGetPolygonMode(const void* p) { return PS(p)->polygonMode; }
int nvnPolygonStateGetPolygonOffsetEnables(const void* p) { return PS(p)->offsetEnables; }

// ---- vertex attributes / streams -----------------------------------------------------------------
VertexAttribData* VA(void* p) { return State<VertexAttribData>(p); }
const VertexAttribData* VA(const void* p) { return State<VertexAttribData>(p); }
void nvnVertexAttribStateSetDefaults(void* p) { VA(p)->packed = 0; }
void nvnVertexAttribStateSetFormat(void* p, int format, ptrdiff_t offset) {
    VA(p)->packed = (VA(p)->packed & (0x1Fu << 9)) | ((uint32_t)format & 0x1FF) | ((uint32_t)offset << 14);
}
void nvnVertexAttribStateGetFormat(const void* p, int* format, ptrdiff_t* offset) {
    *format = VA(p)->Format();
    *offset = (ptrdiff_t)VA(p)->Offset();
}
void nvnVertexAttribStateSetStreamIndex(void* p, int stream) {
    VA(p)->packed = (VA(p)->packed & ~(0x1Fu << 9)) | (((uint32_t)stream & 0x1F) << 9);
}
int nvnVertexAttribStateGetStreamIndex(const void* p) { return VA(p)->Stream(); }

VertexStreamData* VS(void* p) { return State<VertexStreamData>(p); }
const VertexStreamData* VS(const void* p) { return State<VertexStreamData>(p); }
void nvnVertexStreamStateSetDefaults(void* p) { *VS(p) = VertexStreamData{0, 0}; }
void nvnVertexStreamStateSetStride(void* p, ptrdiff_t stride) { VS(p)->stride = (int32_t)stride; }
ptrdiff_t nvnVertexStreamStateGetStride(const void* p) { return VS(p)->stride; }
void nvnVertexStreamStateSetDivisor(void* p, int divisor) { VS(p)->divisor = divisor; }
int nvnVertexStreamStateGetDivisor(const void* p) { return VS(p)->divisor; }

}  // namespace

#define REG(name) RegisterProc(#name, reinterpret_cast<Proc>(port::GameEntry<&name>()))

void RegisterStateProcs() {
    REG(nvnBlendStateSetDefaults); REG(nvnBlendStateSetBlendTarget); REG(nvnBlendStateGetBlendTarget);
    REG(nvnBlendStateSetBlendFunc); REG(nvnBlendStateGetBlendFunc); REG(nvnBlendStateSetBlendEquation);
    REG(nvnBlendStateGetBlendEquation);
    REG(nvnBlendStateSetAdvancedMode); REG(nvnBlendStateGetAdvancedMode);
    REG(nvnBlendStateSetAdvancedOverlap); REG(nvnBlendStateGetAdvancedOverlap);
    REG(nvnBlendStateSetAdvancedPremultipliedSrc); REG(nvnBlendStateGetAdvancedPremultipliedSrc);
    REG(nvnBlendStateSetAdvancedNormalizedDst); REG(nvnBlendStateGetAdvancedNormalizedDst);
    REG(nvnChannelMaskStateSetDefaults); REG(nvnChannelMaskStateSetChannelMask); REG(nvnChannelMaskStateGetChannelMask);
    REG(nvnColorStateSetDefaults); REG(nvnColorStateSetBlendEnable); REG(nvnColorStateGetBlendEnable);
    REG(nvnColorStateSetLogicOp); REG(nvnColorStateGetLogicOp); REG(nvnColorStateSetAlphaTest); REG(nvnColorStateGetAlphaTest);
    REG(nvnDepthStencilStateSetDefaults); REG(nvnDepthStencilStateSetDepthTestEnable);
    REG(nvnDepthStencilStateSetDepthWriteEnable); REG(nvnDepthStencilStateSetStencilTestEnable);
    REG(nvnDepthStencilStateGetDepthTestEnable); REG(nvnDepthStencilStateGetDepthWriteEnable);
    REG(nvnDepthStencilStateGetStencilTestEnable); REG(nvnDepthStencilStateSetDepthFunc);
    REG(nvnDepthStencilStateGetDepthFunc); REG(nvnDepthStencilStateSetStencilFunc); REG(nvnDepthStencilStateGetStencilFunc);
    REG(nvnDepthStencilStateSetStencilOp); REG(nvnDepthStencilStateGetStencilOp);
    REG(nvnPolygonStateSetDefaults); REG(nvnPolygonStateSetCullFace); REG(nvnPolygonStateSetFrontFace);
    REG(nvnPolygonStateSetPolygonMode); REG(nvnPolygonStateSetPolygonOffsetEnables); REG(nvnPolygonStateGetCullFace);
    REG(nvnPolygonStateGetFrontFace); REG(nvnPolygonStateGetPolygonMode); REG(nvnPolygonStateGetPolygonOffsetEnables);
    REG(nvnVertexAttribStateSetDefaults); REG(nvnVertexAttribStateSetFormat); REG(nvnVertexAttribStateGetFormat);
    REG(nvnVertexAttribStateSetStreamIndex); REG(nvnVertexAttribStateGetStreamIndex);
    REG(nvnVertexStreamStateSetDefaults); REG(nvnVertexStreamStateSetStride); REG(nvnVertexStreamStateGetStride);
    REG(nvnVertexStreamStateSetDivisor); REG(nvnVertexStreamStateGetDivisor);
    REG(nvnMultisampleStateSetDefaults); REG(nvnMultisampleStateSetMultisampleEnable);
    REG(nvnMultisampleStateGetMultisampleEnable); REG(nvnMultisampleStateSetSamples); REG(nvnMultisampleStateGetSamples);
    REG(nvnMultisampleStateSetAlphaToCoverageEnable); REG(nvnMultisampleStateGetAlphaToCoverageEnable);
    REG(nvnMultisampleStateSetAlphaToCoverageDither); REG(nvnMultisampleStateGetAlphaToCoverageDither);
    REG(nvnMultisampleStateSetRasterSamples); REG(nvnMultisampleStateGetRasterSamples);
    REG(nvnMultisampleStateSetCoverageModulationMode); REG(nvnMultisampleStateGetCoverageModulationMode);
    REG(nvnMultisampleStateSetCoverageToColorEnable); REG(nvnMultisampleStateGetCoverageToColorEnable);
    REG(nvnMultisampleStateSetCoverageToColorOutput); REG(nvnMultisampleStateGetCoverageToColorOutput);
    REG(nvnMultisampleStateSetSampleLocationsEnable); REG(nvnMultisampleStateGetSampleLocationsEnable);
    REG(nvnMultisampleStateSetSampleLocationsGridEnable); REG(nvnMultisampleStateGetSampleLocationsGridEnable);
    REG(nvnMultisampleStateSetSampleLocations);
}

}  // namespace port::nvn
