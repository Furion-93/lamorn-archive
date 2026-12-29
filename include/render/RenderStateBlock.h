#pragma once
// A block of render states with a dirty bit per group; Merge copies the groups that are set in the
// source. Layout from the merge in 0x7100052684; names are guesses.
#include "types.h"

extern const u32* const kDefaultTargetData;  // 0x71018238A0
extern const u32 kDefaultState104A;          // 0x7101825398
extern const u32 kDefaultState104B;          // 0x710182EFB0

struct RenderStateTarget {
    u32 data[12];
};
struct RenderStateViewport {
    u32 data[4];
};

struct RenderStateBlock {
    // the bits of the groups, for dirty and Reset
    enum Group : u32 {
        kBlend = 1 << 0,
        kCullMode = 1 << 1,
        kFrontFace = 1 << 2,
        kDepth = 1 << 3,
        kStencil = 1 << 4,
        kPolygonMode = 1 << 5,
        kUnkEC = 1 << 6,
        kUnkFC = 1 << 7,
        kUnk100 = 1 << 8,
        kViewports = 1 << 9,
        kColorMask = 1 << 10,
        kStencilMasks = 1 << 11,
        kDepthBias = 1 << 12,
        kAlphaToCoverage = 1 << 13,
        kRaster = 1 << 14,
        kLineWidth = 1 << 15,
        kAll = 0xFFFF,
    };

    static constexpr u32 kAllTargets = 0xFFFFFFFF;  // as targetMode: the first target's state is for all

    // every group with its default, but none of them marked as set
    [[gnu::always_inline]] void SetDefaults() {
        dirty = 0;
        Reset(kAll);
    }

    u32 dirty;                       // 0x000
    u8 state04;                      // 0x004, bit 1, cull mode
    u8 state05;                      // 0x005, bit 2, front face
    u8 _006[2];
    u32 state08[3];                  // 0x008, bit 3, depth: test, compare function, write
    u32 state14[3];                  // 0x014, bit 12, depth bias: factor, units, clamp
    u32 state20[5];                  // 0x020, bit 4, stencil: test, function, pass, depth fail, fail
    u16 state34;                     // 0x034, bit 11, stencil reference and compare mask
    u8 state36;                      // 0x036, bit 11, stencil write mask
    u8 state37;                      // 0x037, bit 13, alpha to coverage
    u32 targetMode;                  // 0x038, bit 0
    s32 targetCount;                 // 0x03C
    RenderStateTarget targets[2];    // 0x040
    u16 stateA0;                     // 0x0A0, bit 10, colour write: channels, targets
    u8 _0A2[2];
    s32 viewportCount;               // 0x0A4, bit 9
    RenderStateViewport viewports[4];  // 0x0A8
    u32 stateE8;                     // 0x0E8, bit 5, polygon mode, 0: only the lines
    u32 stateEC[4];                  // 0x0EC, bit 6
    u32 stateFC;                     // 0x0FC, bit 7
    u32 state100;                    // 0x100, bit 8
    u32 state104[3];                 // 0x104, bit 14, depth clip, samples, conservative raster
    u32 state110;                    // 0x110, bit 15, line width

    [[gnu::always_inline]] void Merge(const RenderStateBlock& s) {
        if (s.dirty & kBlend) {
            dirty |= kBlend;
            targetMode = s.targetMode;
            if (this != &s) {
                for (s32 i = 0; i < s.targetCount; i++)
                    targets[i] = s.targets[i];
                targetCount = s.targetCount;
            }
        }
        if (s.dirty & kCullMode) {
            state04 = s.state04;
            dirty |= kCullMode;
        }
        if (s.dirty & kFrontFace) {
            state05 = s.state05;
            dirty |= kFrontFace;
        }
        if (s.dirty & kDepth) {
            dirty |= kDepth;
            state08[0] = s.state08[0];
            state08[1] = s.state08[1];
            state08[2] = s.state08[2];
        }
        if (s.dirty & kPolygonMode) {
            stateE8 = s.stateE8;
            dirty |= kPolygonMode;
        }
        if (s.dirty & kUnkEC) {
            dirty |= kUnkEC;
            for (int i = 0; i < 4; i++)
                stateEC[i] = s.stateEC[i];
        }
        if (s.dirty & kUnkFC) {
            stateFC = s.stateFC;
            dirty |= kUnkFC;
        }
        if (s.dirty & kUnk100) {
            state100 = s.state100;
            dirty |= kUnk100;
        }
        if (s.dirty & kColorMask) {
            dirty |= kColorMask;
            stateA0 = s.stateA0;
        }
        if (s.dirty & kStencil) {
            dirty |= kStencil;
            for (int i = 0; i < 5; i++)
                state20[i] = s.state20[i];
        }
        if (s.dirty & kStencilMasks) {
            dirty |= kStencilMasks;
            state34 = s.state34;
            state36 = s.state36;
        }
        if (s.dirty & kDepthBias) {
            dirty |= kDepthBias;
            state14[0] = s.state14[0];
            state14[1] = s.state14[1];
            state14[2] = s.state14[2];
        }
        if (s.dirty & kAlphaToCoverage) {
            dirty |= kAlphaToCoverage;
            state37 = s.state37;
        }
        if (s.dirty & kRaster) {
            dirty |= kRaster;
            state104[0] = s.state104[0];
            state104[1] = s.state104[1];
            state104[2] = s.state104[2];
        }
        if (s.dirty & kViewports) {
            dirty |= kViewports;
            if (this != &s) {
                for (s32 i = 0; i < s.viewportCount; i++)
                    viewports[i] = s.viewports[i];
                viewportCount = s.viewportCount;
            }
        }
        if (s.dirty & kLineWidth) {
            state110 = s.state110;
            dirty |= kLineWidth;
        }
    }

    // default values for the groups in bits
    [[gnu::always_inline]] void Reset(u32 bits) {
        if (bits & kBlend) {
            targetCount = 1;
            targetMode = kAllTargets;
            RenderStateTarget& t = targets[0];
            t.data[0] = 0;
            t.data[1] = 0;
            t.data[2] = 1;
            t.data[3] = 0;
            t.data[4] = 0;
            t.data[5] = 1;
            t.data[6] = 0;
            dirty |= kBlend;
            const u32* def = kDefaultTargetData;
            t.data[7] = def[0];
            t.data[8] = def[1];
            t.data[9] = def[2];
            t.data[10] = def[3];
            t.data[11] = 0xFFFFFFFF;
        }
        if (bits & kCullMode) {
            dirty |= kCullMode;
            state04 = 2;
        }
        if (bits & kFrontFace) {
            state05 = 0;
            dirty |= kFrontFace;
        }
        if (bits & kDepth) {
            dirty |= kDepth;
            state08[0] = 1;
            state08[1] = 4;
            state08[2] = 1;
        }
        if (bits & kPolygonMode) {
            dirty |= kPolygonMode;
            stateE8 = 1;
        }
        if (bits & kUnkEC) {
            dirty |= kUnkEC;
            stateEC[0] = 0;
            stateEC[1] = 0;
            stateEC[2] = 0;
            stateEC[3] = 0x3F800000;
        }
        if (bits & kUnkFC) {
            dirty |= kUnkFC;
            stateFC = 0x3F800000;
        }
        if (bits & kUnk100) {
            state100 = 0;
            dirty |= kUnk100;
        }
        if (bits & kColorMask) {
            dirty |= kColorMask;
            stateA0 = 0xFF0F;
        }
        if (bits & kStencil) {
            state20[4] = 0;
            dirty |= kStencil;
            state20[0] = 0;
            state20[1] = 0;
            state20[2] = 0;
            state20[3] = 0;
        }
        if (bits & kStencilMasks) {
            dirty |= kStencilMasks;
            state34 = 0xFF00;
            state36 = 0xFF;
        }
        if (bits & kDepthBias) {
            state14[0] = 0;
            state14[1] = 0;
            state14[2] = 0;
            dirty |= kDepthBias;
        }
        if (bits & kAlphaToCoverage) {
            state37 = 0;
            dirty |= kAlphaToCoverage;
        }
        if (bits & kRaster) {
            state104[2] = 0;
            state104[0] = kDefaultState104A;
            dirty |= kRaster;
            state104[1] = kDefaultState104B;
        }
        if (bits & kViewports) {
            viewportCount = 0;
            dirty |= kViewports;
        }
        if (bits & kLineWidth) {
            dirty |= kLineWidth;
            state110 = 0x3F800000;
        }
    }

    [[gnu::always_inline]] void Assign(const RenderStateBlock& s) {
        dirty = s.dirty;
        state04 = s.state04;
        state05 = s.state05;
        for (int i = 0; i < 3; i++)
            state08[i] = s.state08[i];
        for (int i = 0; i < 3; i++)
            state14[i] = s.state14[i];
        for (int i = 0; i < 5; i++)
            state20[i] = s.state20[i];
        state34 = s.state34;
        state36 = s.state36;
        state37 = s.state37;
        targetMode = s.targetMode;
        if (this != &s) {
            for (s32 i = 0; i < s.targetCount; i++)
                targets[i] = s.targets[i];
            targetCount = s.targetCount;
            stateA0 = s.stateA0;
            for (s32 i = 0; i < s.viewportCount; i++)
                viewports[i] = s.viewports[i];
            viewportCount = s.viewportCount;
        }
        stateE8 = s.stateE8;
        for (int i = 0; i < 4; i++)
            stateEC[i] = s.stateEC[i];
        stateFC = s.stateFC;
        state100 = s.state100;
        for (int i = 0; i < 3; i++)
            state104[i] = s.state104[i];
        state110 = s.state110;
    }
};
static_assert(sizeof(RenderStateBlock) == 0x114);

struct RenderViewSource {
    u8 _00[0xC];
    u32 view[4];  // 0x0C
};

// the matrices of what is drawn for: where it is looked from, and the projection. The products of them are worked out
// when they are needed
struct ViewMatrices {
    u8 _000[0x160];
    f32 projection[4][4];  // 0x160
    u8 _1A0[0x2C8 - 0x1A0];
    bool isChanged;        // 0x2C8, the shaders do not have it yet
    bool isUpToDate;       // 0x2C9, the products
};
static_assert(sizeof(ViewMatrices) == 0x2CC);

struct RenderDrawContext {
    [[gnu::always_inline]] ViewMatrices* GetMatrices() { return &matrices[matricesIndex]; }
    // which of the matrices are in use; the shaders need them then
    [[gnu::always_inline]] void SelectMatrices(s8 index) {
        matricesIndex = index;
        matrices[index].isChanged = true;
    }

    void ApplyStates(const RenderStateBlock* s);  // 0x7100052684
    void SetStates(const RenderStateBlock* s);    // 0x710006DEC0

    u8 _000[0xC];
    s8 matricesIndex;                // 0x00C
    ViewMatrices matrices[2];        // 0x010
    u8 _5A8[0x828 - 0x5A8];
    RenderViewSource* overrideView;  // 0x828
    u8 _830[0x988 - 0x830];
    RenderViewSource* defaultView;   // 0x988
    u8 _990[0x9B0 - 0x990];
    RenderStateBlock current;        // 0x9B0
    RenderStateBlock pending;        // 0xAC4
    u32 view[4];                     // 0xBD8
};
