// Sends the pending render states (render/RenderStateBlock.h) to the GPU. The groups that are set are compared with
// what the GPU has already; what differs is translated for NVN into its state objects or into values for the
// command buffer, and at the end the command buffer gets those that have changed. The NVN entry points come from
// nvnLoadCProcs (src/nvn/NvnLoadCProcs.cpp), reached here by their addresses. Names are guesses.
#include "render/RenderStateBlock.h"

typedef void (*NvnProc)();

// the NVN function pointers (addresses of pfnc_nvn* in src/nvn/NvnLoadCProcs.cpp)
extern NvnProc pfncBlendStateSetBlendTarget __asm__("g_710182D038");             // 0x710182D038
extern NvnProc pfncBlendStateSetBlendFunc __asm__("g_710182D040");               // 0x710182D040
extern NvnProc pfncBlendStateSetBlendEquation __asm__("g_710182D048");           // 0x710182D048
extern NvnProc pfncColorStateSetBlendEnable __asm__("g_710182D0B0");             // 0x710182D0B0
extern NvnProc pfncColorStateSetLogicOp __asm__("g_710182D0B8");                 // 0x710182D0B8
extern NvnProc pfncChannelMaskStateSetChannelMask __asm__("g_710182D0E8");       // 0x710182D0E8
extern NvnProc pfncMultisampleStateSetMultisampleEnable __asm__("g_710182D100");  // 0x710182D100
extern NvnProc pfncMultisampleStateSetSamples __asm__("g_710182D108");           // 0x710182D108
extern NvnProc pfncMultisampleStateSetAlphaToCoverageEnable __asm__("g_710182D110");  // 0x710182D110
extern NvnProc pfncMultisampleStateSetSampleLocationsEnable __asm__("g_710182D180");  // 0x710182D180
extern NvnProc pfncMultisampleStateSetSampleLocationsGridEnable __asm__("g_710182D198");  // 0x710182D198
extern NvnProc pfncMultisampleStateSetSampleLocations __asm__("g_710182D1A8");   // 0x710182D1A8
extern NvnProc pfncPolygonStateSetCullFace __asm__("g_710182D1B8");              // 0x710182D1B8
extern NvnProc pfncPolygonStateSetFrontFace __asm__("g_710182D1C0");             // 0x710182D1C0
extern NvnProc pfncPolygonStateSetPolygonMode __asm__("g_710182D1C8");           // 0x710182D1C8
extern NvnProc pfncPolygonStateSetPolygonOffsetEnables __asm__("g_710182D1D0");  // 0x710182D1D0
extern NvnProc pfncDepthStencilStateSetDepthTestEnable __asm__("g_710182D200");  // 0x710182D200
extern NvnProc pfncDepthStencilStateSetDepthWriteEnable __asm__("g_710182D208");  // 0x710182D208
extern NvnProc pfncDepthStencilStateSetDepthFunc __asm__("g_710182D210");        // 0x710182D210
extern NvnProc pfncDepthStencilStateSetStencilTestEnable __asm__("g_710182D218");  // 0x710182D218
extern NvnProc pfncDepthStencilStateSetStencilFunc __asm__("g_710182D220");      // 0x710182D220
extern NvnProc pfncDepthStencilStateSetStencilOp __asm__("g_710182D228");        // 0x710182D228
extern NvnProc pfncCommandBufferBindBlendState __asm__("g_710182D2D8");          // 0x710182D2D8
extern NvnProc pfncCommandBufferBindChannelMaskState __asm__("g_710182D2E0");    // 0x710182D2E0
extern NvnProc pfncCommandBufferBindColorState __asm__("g_710182D2E8");          // 0x710182D2E8
extern NvnProc pfncCommandBufferBindMultisampleState __asm__("g_710182D2F0");    // 0x710182D2F0
extern NvnProc pfncCommandBufferBindPolygonState __asm__("g_710182D2F8");        // 0x710182D2F8
extern NvnProc pfncCommandBufferBindDepthStencilState __asm__("g_710182D300");   // 0x710182D300
extern NvnProc pfncCommandBufferSetScissors __asm__("g_710182D3B8");             // 0x710182D3B8
extern NvnProc pfncCommandBufferSetDepthRanges __asm__("g_710182D3D0");          // 0x710182D3D0
extern NvnProc pfncCommandBufferSetStencilValueMask __asm__("g_710182D410");     // 0x710182D410
extern NvnProc pfncCommandBufferSetStencilMask __asm__("g_710182D418");          // 0x710182D418
extern NvnProc pfncCommandBufferSetStencilRef __asm__("g_710182D420");           // 0x710182D420
extern NvnProc pfncCommandBufferSetBlendColor __asm__("g_710182D428");           // 0x710182D428
extern NvnProc pfncCommandBufferSetLineWidth __asm__("g_710182D438");            // 0x710182D438
extern NvnProc pfncCommandBufferSetPolygonOffsetClamp __asm__("g_710182D440");   // 0x710182D440
extern NvnProc pfncCommandBufferSetDepthClamp __asm__("g_710182D458");           // 0x710182D458
extern NvnProc pfncCommandBufferSetConservativeRasterEnable __asm__("g_710182D460");  // 0x710182D460

template <typename F>
[[gnu::always_inline]] inline F Nvn(NvnProc p) {
    return (F)p;
}
typedef void (*FnPI)(void*, s32);
typedef void (*FnPII)(void*, s32, s32);
typedef void (*FnPIIII)(void*, s32, s32, s32, s32);
typedef void (*FnPIIIII)(void*, s32, s32, s32, s32, s32);
typedef void (*FnPIIP)(void*, s32, s32, const void*);
typedef void (*FnPP)(void*, const void*);
typedef void (*FnPF)(void*, f32);
typedef void (*FnPFFF)(void*, f32, f32, f32);

extern const u32 kBlendEquations[4] __asm__("g_71013BE360");     // 0x71013BE360
extern const u32 kBlendFuncs[19] __asm__("g_71013C2A3C");        // 0x71013C2A3C
extern const u32 kCompareFuncs[8] __asm__("g_71013BFB90");       // 0x71013BFB90
extern const RenderStateViewport kDefaultViewport __asm__("g_71013C2A2C");  // 0x71013C2A2C
extern const f32 kSampleLocations[] __asm__("g_71013C2A0C");     // 0x71013C2A0C
extern const f32 kPolygonOffsetEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC

s32 LevelOf015BD0(s32 v);

struct GpuCommandBuffer {
    u8 _00[0x28];
    u8 mNvn[1];  // 0x28, the NVNcommandBuffer
};

struct GpuDevice {
    u8 _000[0x978];
    GpuCommandBuffer* mCommandBuffer;  // 0x978
};

// what has to be sent to the GPU: GpuStateCache::changed
enum ChangedState : u16 {
    kBlendState = 1 << 0,
    kColorState = 1 << 1,
    kDepthStencilState = 1 << 2,
    kPolygonState = 1 << 3,
    kChannelMaskState = 1 << 4,
    kMultisampleState = 1 << 5,
    kBlendColor = 1 << 6,
    kDepthClamp = 1 << 7,
    kDepthRanges = 1 << 8,
    kPolygonOffset = 1 << 9,
    kStencilValues = 1 << 10,
    kScissors = 1 << 11,
    kConservativeRaster = 1 << 12,
    kLineWidth = 1 << 13,
};

struct GpuStateCache {
    // `bits`
    enum Bits : u8 { kHasDepthClamp = 1 << 0, kHasSampleLocations = 1 << 1, kHasPolygonOffset = 1 << 2 };

    u8 _000[0x114];
    RenderStateBlock pending;           // 0x114
    u8 _228[0x18];
    u64 blendStates[2];                 // 0x240
    u8 _250[4];
    RenderStateTarget targets[2];       // 0x254
    u32 blendBindMask;                  // 0x2B4
    u64 colorState;                     // 0x2B8
    u64 depthStencilState;              // 0x2C0
    u32 depth[3];                       // 0x2C8
    u32 stencil[5];                     // 0x2D4
    u32 polygonState;                   // 0x2E8
    u32 channelMaskState;               // 0x2EC
    u8 multisampleState[0x18];          // 0x2F0
    u16 changed;                        // 0x308, ChangedState
    u8 bits;                            // 0x30A
    u8 stencilMask;                     // 0x30B
    u8 stencilValueMask;                // 0x30C
    u8 stencilRef;                      // 0x30D
    u8 cullFace;                        // 0x30E
    u8 frontFace;                       // 0x30F
    u32 polygonMode;                    // 0x310
    f32 blendColor[4];                  // 0x314
    s32 depthRangeCount;                // 0x324
    u8 depthRanges[0x80];               // 0x328
    f32 polygonOffset[3];               // 0x3A8
    u32 stateEC[4];                     // 0x3B4
    f32 stateFC;                        // 0x3C4
    u32 state100;                       // 0x3C8
    s32 scissorCount;                   // 0x3CC
    s32 scissors[16][4];                // 0x3D0
    s32 viewportCount;                  // 0x4D0
    RenderStateViewport viewports[16];  // 0x4D4
    u32 conservativeRaster;             // 0x5D4
    f32 lineWidth;                      // 0x5D8
};
static_assert(__builtin_offsetof(GpuStateCache, changed) == 0x308);
static_assert(__builtin_offsetof(GpuStateCache, polygonOffset) == 0x3A8);
static_assert(__builtin_offsetof(GpuStateCache, lineWidth) == 0x5D8);

[[gnu::always_inline]] inline bool SameTarget(const RenderStateTarget& a, const RenderStateTarget& b) {
    for (int k = 0; k < 7; k++)
        if (a.data[k] != b.data[k])
            return false;
    for (int k = 7; k < 11; k++)
        if (((const f32*)a.data)[k] != ((const f32*)b.data)[k])
            return false;
    return a.data[11] == b.data[11];
}

[[gnu::always_inline]] inline s32 BlendEquation(u32 v) {
    return v - 1 < 4 ? kBlendEquations[(s32)(v - 1)] : 1;
}

[[gnu::always_inline]] inline s32 BlendFunc(s32 v) {
    return (u32)v <= 18 ? kBlendFuncs[v] : 2;
}

[[gnu::always_inline]] inline s32 StencilOp(u32 v) {
    return v - 1 < 7 ? v + 1 : 1;
}

void FlushStates(GpuStateCache* self, GpuDevice* device) __asm__("fn_710007BF50");

// M: REAL-EQUAL with tools/synth/FlushStates7BF50.py (--real --no-step-in), 97 % covered, 29 of 32 mutations
// caught; 0xD8C vs 0xEC4 bytes (switch lowering and block order differ).
// 0x710007BF50
void FlushStates(GpuStateCache* self, GpuDevice* device) {
    GpuCommandBuffer* cb = device->mCommandBuffer;
    RenderStateBlock& p = self->pending;
    for (u32 dirty = (u16)p.dirty; dirty != 0; dirty &= dirty - 1) {
        switch (dirty & -dirty) {
        case RenderStateBlock::kBlend: {
            u32 mode = p.targetMode;
            if (mode == 0)
                break;
            for (s32 i = 0; i < 2; i++) {
                if (!(1u << i & mode))
                    continue;
                s32 j = mode == 0xFFFFFFFF ? 0 : i;
                const RenderStateTarget& t = p.targets[j];
                if (SameTarget(t, self->targets[i]))
                    continue;
                self->changed |= kBlendState;
                self->blendBindMask |= 1u << i;
                self->targets[i] = t;
                s32 colorEq = BlendEquation(t.data[1]);
                s32 srcColor = BlendFunc(t.data[2]);
                s32 dstColor = BlendFunc(t.data[3]);
                s32 alphaEq = BlendEquation(t.data[4]);
                s32 srcAlpha = BlendFunc(t.data[5]);
                s32 dstAlpha = BlendFunc(t.data[6]);
                void* bs = &self->blendStates[i];
                Nvn<FnPI>(pfncBlendStateSetBlendTarget)(bs, i);
                Nvn<FnPII>(pfncBlendStateSetBlendEquation)(bs, colorEq, alphaEq);
                Nvn<FnPIIII>(pfncBlendStateSetBlendFunc)(bs, srcColor, dstColor, srcAlpha, dstAlpha);
                const f32* color = (const f32*)&t.data[7];
                if (color[0] != self->blendColor[0] || color[1] != self->blendColor[1] ||
                    color[2] != self->blendColor[2] || color[3] != self->blendColor[3]) {
                    for (int k = 0; k < 4; k++)
                        self->blendColor[k] = color[k];
                    self->changed |= kBlendColor;
                }
                bool opaque = t.data[2] == 1 && t.data[5] == 1 && t.data[3] == 0 && t.data[6] == 0 &&
                              t.data[1] == 0 && t.data[4] == 0;
                Nvn<FnPII>(pfncColorStateSetBlendEnable)(&self->colorState, i, !opaque);
                s32 logic = (s32)t.data[11];
                Nvn<FnPI>(pfncColorStateSetLogicOp)(&self->colorState, logic != -1 ? LevelOf015BD0(logic) : 3);
                self->changed |= kColorState;
            }
            break;
        }
        case RenderStateBlock::kCullMode: {
            u8 cull = p.state04;
            if (self->cullFace == cull)
                break;
            self->cullFace = cull;
            Nvn<FnPI>(pfncPolygonStateSetCullFace)(&self->polygonState, cull == 2 ? 2 : cull == 1);
            self->changed |= kPolygonState;
            break;
        }
        case RenderStateBlock::kFrontFace: {
            u8 front = p.state05;
            if (self->frontFace == front)
                break;
            self->frontFace = front;
            Nvn<FnPI>(pfncPolygonStateSetFrontFace)(&self->polygonState, front != 1);
            self->changed |= kPolygonState;
            break;
        }
        case RenderStateBlock::kDepth: {
            if (self->depth[0] == p.state08[0] && self->depth[1] == p.state08[1] && self->depth[2] == p.state08[2])
                break;
            u32 test = p.state08[0], func = p.state08[1], write = p.state08[2];
            self->depth[0] = test;
            self->depth[1] = func;
            self->depth[2] = write;
            void* ds = &self->depthStencilState;
            Nvn<FnPI>(pfncDepthStencilStateSetDepthTestEnable)(ds, write == 1 || test == 1);
            Nvn<FnPI>(pfncDepthStencilStateSetDepthWriteEnable)(ds, write == 1);
            u32 f = test == 1 ? func : 1;
            Nvn<FnPI>(pfncDepthStencilStateSetDepthFunc)(ds, f <= 7 ? kCompareFuncs[(s32)f] : 4);
            self->changed |= kDepthStencilState;
            break;
        }
        case RenderStateBlock::kStencil: {
            bool same = true;
            for (int k = 0; k < 5; k++)
                if (self->stencil[k] != p.state20[k])
                    same = false;
            if (same)
                break;
            for (int k = 0; k < 5; k++)
                self->stencil[k] = p.state20[k];
            s32 func = (s32)p.state20[1];
            s32 nvnFunc = (u32)func <= 7 ? kCompareFuncs[func] : 4;
            s32 fail = StencilOp(p.state20[4]);
            s32 depthFail = StencilOp(p.state20[3]);
            s32 depthPass = StencilOp(p.state20[2]);
            void* ds = &self->depthStencilState;
            Nvn<FnPI>(pfncDepthStencilStateSetStencilTestEnable)(ds, p.state20[0] == 1);
            Nvn<FnPII>(pfncDepthStencilStateSetStencilFunc)(ds, 3, nvnFunc);
            Nvn<FnPIIII>(pfncDepthStencilStateSetStencilOp)(ds, 3, fail, depthFail, depthPass);
            self->changed |= kDepthStencilState;
            break;
        }
        case RenderStateBlock::kPolygonMode: {
            u32 mode = p.stateE8;
            if (self->polygonMode == mode)
                break;
            Nvn<FnPI>(pfncPolygonStateSetPolygonMode)(&self->polygonState, mode != 0 ? 2 : 1);
            self->changed |= kPolygonState;
            break;
        }
        case RenderStateBlock::kUnkEC:
            for (int k = 0; k < 4; k++)
                self->stateEC[k] = p.stateEC[k];
            break;
        case RenderStateBlock::kUnkFC:
            self->stateFC = *(const f32*)&p.stateFC;
            break;
        case RenderStateBlock::kUnk100:
            self->state100 = p.state100;
            break;
        case RenderStateBlock::kViewports: {
            s32 count = p.viewportCount;
            const RenderStateViewport* vp = &kDefaultViewport;
            if (count != 0) {
                if (count > 16)
                    break;
                vp = p.viewports;
            } else {
                count = 1;
            }
            bool same = count == self->viewportCount;
            for (s32 i = 0; same && i < count; i++) {
                const RenderStateViewport& a = self->viewports[i];
                if (a.data[0] != vp[i].data[0] || a.data[1] != vp[i].data[1] || a.data[2] != vp[i].data[2] ||
                    a.data[3] != vp[i].data[3])
                    same = false;
            }
            if (same)
                break;
            self->scissorCount = count;
            self->viewportCount = 0;
            self->changed |= kScissors;
            for (s32 i = 0; i < count; i++) {
                const RenderStateViewport& v = vp[i];
                self->scissors[i][0] = v.data[0];
                self->scissors[i][1] = v.data[1];
                self->scissors[i][2] = v.data[2] - v.data[0];
                self->scissors[i][3] = v.data[3] - v.data[1];
                self->viewports[self->viewportCount] = v;
                self->viewportCount++;
            }
            break;
        }
        case RenderStateBlock::kColorMask: {
            u32 targets = p.stateA0 >> 8;
            if (targets != 0) {
                u8 mask = (u8)p.stateA0;
                s32 r = mask & 1, g = mask >> 1 & 1, b = mask >> 2 & 1, a = mask >> 3 & 1;
                for (s32 i = 0;; i++) {
                    if (targets & 1)
                        Nvn<FnPIIIII>(pfncChannelMaskStateSetChannelMask)(&self->channelMaskState, i, r, g, b, a);
                    bool more = targets > 1;
                    targets >>= 1;
                    if (!more)
                        break;
                }
            }
            self->changed |= kChannelMaskState;
            break;
        }
        case RenderStateBlock::kStencilMasks:
            self->stencilMask = p.state36;
            self->stencilValueMask = (u8)(p.state34 >> 8);
            self->stencilRef = (u8)p.state34;
            self->changed |= kStencilValues;
            break;
        case RenderStateBlock::kDepthBias: {
            const f32* o = (const f32*)p.state14;
            f32 factor = o[0], units = o[1], clamp = o[2];
            self->polygonOffset[1] = factor;
            self->polygonOffset[0] = units;
            self->polygonOffset[2] = clamp;
            self->changed |= kPolygonOffset;
            f32 eps = kPolygonOffsetEpsilon;
            bool enable = !(__builtin_fabsf(factor) < eps) || !(__builtin_fabsf(units) < eps) ||
                          !(__builtin_fabsf(clamp) < eps);
            if (enable == ((self->bits & GpuStateCache::kHasPolygonOffset) != 0))
                break;
            self->bits = (self->bits & ~GpuStateCache::kHasPolygonOffset) | enable << 2;
            Nvn<FnPI>(pfncPolygonStateSetPolygonOffsetEnables)(&self->polygonState, enable ? 7 : 0);
            self->changed |= kPolygonState;
            break;
        }
        case RenderStateBlock::kAlphaToCoverage:
            Nvn<FnPI>(pfncMultisampleStateSetAlphaToCoverageEnable)(self->multisampleState, p.state37);
            self->changed |= kMultisampleState;
            break;
        case RenderStateBlock::kRaster: {
            bool noClamp = p.state104[0] == 0;
            if (noClamp != (self->bits & GpuStateCache::kHasDepthClamp)) {
                self->bits = (self->bits & ~GpuStateCache::kHasDepthClamp) | noClamp;
                self->changed |= kDepthClamp;
            }
            u32 samples = p.state104[1];
            bool locations = samples != 0;
            if (locations != ((self->bits & GpuStateCache::kHasSampleLocations) != 0)) {
                self->bits = (self->bits & ~GpuStateCache::kHasSampleLocations) | locations << 1;
                self->changed |= kMultisampleState;
                void* ms = self->multisampleState;
                Nvn<FnPI>(pfncMultisampleStateSetSampleLocationsEnable)(ms, locations);
                Nvn<FnPI>(pfncMultisampleStateSetSampleLocationsGridEnable)(ms, 0);
                u32 s = p.state104[1];
                if (s == 1) {
                    Nvn<FnPI>(pfncMultisampleStateSetMultisampleEnable)(ms, 1);
                    Nvn<FnPIIP>(pfncMultisampleStateSetSampleLocations)(ms, 0, 4, kSampleLocations);
                    Nvn<FnPI>(pfncMultisampleStateSetSamples)(ms, 4);
                } else if (s == 0) {
                    Nvn<FnPI>(pfncMultisampleStateSetSamples)(ms, 0);
                    Nvn<FnPI>(pfncMultisampleStateSetMultisampleEnable)(ms, 0);
                }
            }
            u32 raster = p.state104[2];
            if (self->conservativeRaster == raster)
                break;
            self->conservativeRaster = raster;
            self->changed |= kConservativeRaster;
            break;
        }
        case RenderStateBlock::kLineWidth:
            self->lineWidth = *(const f32*)&p.state110;
            self->changed |= kLineWidth;
            break;
        }
    }

    u16 changed = self->changed;
    p.dirty = 0;
    if (changed == 0)
        return;
    void* nvn = cb->mNvn;
    if (changed & kBlendState) {
        FnPP bind = Nvn<FnPP>(pfncCommandBufferBindBlendState);
        if (self->blendBindMask & 1)
            bind(nvn, &self->blendStates[0]);
        if (self->blendBindMask & 2)
            bind(nvn, &self->blendStates[1]);
        changed = self->changed;
        self->blendBindMask = 0;
    }
    if (changed & kColorState) {
        Nvn<FnPP>(pfncCommandBufferBindColorState)(nvn, &self->colorState);
        changed = self->changed;
    }
    if (changed & kDepthStencilState) {
        Nvn<FnPP>(pfncCommandBufferBindDepthStencilState)(nvn, &self->depthStencilState);
        changed = self->changed;
    }
    if (changed & kStencilValues) {
        Nvn<FnPII>(pfncCommandBufferSetStencilValueMask)(nvn, 3, self->stencilValueMask);
        Nvn<FnPII>(pfncCommandBufferSetStencilMask)(nvn, 3, self->stencilMask);
        Nvn<FnPII>(pfncCommandBufferSetStencilRef)(nvn, 3, self->stencilRef);
        changed = self->changed;
    }
    if (changed & kPolygonState) {
        Nvn<FnPP>(pfncCommandBufferBindPolygonState)(nvn, &self->polygonState);
        changed = self->changed;
    }
    if (changed & kMultisampleState) {
        Nvn<FnPP>(pfncCommandBufferBindMultisampleState)(nvn, self->multisampleState);
        changed = self->changed;
    }
    if (changed & kChannelMaskState) {
        Nvn<FnPP>(pfncCommandBufferBindChannelMaskState)(nvn, &self->channelMaskState);
        changed = self->changed;
    }
    if (changed & kBlendColor) {
        Nvn<FnPP>(pfncCommandBufferSetBlendColor)(nvn, self->blendColor);
        changed = self->changed;
    }
    if (changed & kDepthClamp) {
        Nvn<FnPI>(pfncCommandBufferSetDepthClamp)(nvn, self->bits & GpuStateCache::kHasDepthClamp);
        changed = self->changed;
    }
    if (changed & kDepthRanges) {
        Nvn<FnPIIP>(pfncCommandBufferSetDepthRanges)(nvn, 0, self->depthRangeCount, self->depthRanges);
        changed = self->changed;
    }
    if (changed & kPolygonOffset) {
        Nvn<FnPFFF>(pfncCommandBufferSetPolygonOffsetClamp)(nvn, self->polygonOffset[0], self->polygonOffset[1],
                                                            self->polygonOffset[2]);
        changed = self->changed;
    }
    if (changed & kScissors) {
        Nvn<FnPIIP>(pfncCommandBufferSetScissors)(nvn, 0, self->scissorCount, self->scissors);
        changed = self->changed;
    }
    if (changed & kConservativeRaster) {
        Nvn<FnPI>(pfncCommandBufferSetConservativeRasterEnable)(nvn, self->conservativeRaster == 1);
        changed = self->changed;
    }
    if (changed & kLineWidth)
        Nvn<FnPF>(pfncCommandBufferSetLineWidth)(nvn, self->lineWidth);
    self->changed = 0;
}
