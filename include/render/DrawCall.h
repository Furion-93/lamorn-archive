#pragma once
// What the functions that draw models have in common: the view they draw for, everything a draw needs (DrawSetup), and
// the scope in which the parts of a model are drawn (PartScope). Names are guesses.
#include "render/DrawParams.h"
#include "render/RenderStateBlock.h"

extern "C" void* memcpy(void* dst, const void* src, size_t size);

struct AabbCorners {
    f32 mMin[3];
    f32 mMax[3];
};

// draws only parts whose material has (or does not have) certain properties
struct PartFilter {
    enum Flags : u8 { kIgnoreRequired = 1 << 0, kIgnoreExcluded = 1 << 1 };

    [[gnu::always_inline]] bool Accepts(u32 properties) const {
        if (!(mFlags & kIgnoreRequired) && (mRequired & ~properties))
            return false;
        if (!(mFlags & kIgnoreExcluded) && (mExcluded & properties))
            return false;
        return true;
    }

    u8 _00[0x124];
    u32 mRequired;  // 0x124
    u32 mExcluded;  // 0x128
    u8 mFlags;      // 0x12C
};

// parameter blocks that belong to the layers of a view
struct LayerParams {
    static constexpr u32 kMaxLayers = 32;

    struct Layer : ParamBlock {
        u8 _20[0xE0 - 0x20];
    };
    static_assert(sizeof(Layer) == 0xE0);

    [[gnu::always_inline]] const Layer* Get(u8 layer) const {
        return layer < kMaxLayers && ((mUsed >> layer) & 1) ? &mLayers[layer] : nullptr;
    }

    u32 mUsed;  // a bit for each layer
    Layer mLayers[kMaxLayers];  // 0x08
};

struct DrawView;

// adds the parameters of the lights that reach an object (a guess)
struct ObjectParamSource {
    enum Mode : u32 { kMode1 = 1, kOpaque = 2, kTransparent = 4 };

    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void AddParams(DrawParams* params, DrawView* view, u8 group, u32 mode, u64* unk);  // +0x30
};

class ViewDrawer;

struct ViewDrawerEntry {
    ViewDrawer* mDrawer;  // 0x00
    u8 _08[0x28];
};
static_assert(sizeof(ViewDrawerEntry) == 0x30);

struct ViewDrawerList {
    s32 mCount;
    ViewDrawerEntry* mEntries;  // 0x08
};

// what is drawn for: the camera, a shadow and so on
struct DrawView {
    enum Flags : u8 { kIsDeferred = 1 << 7 };  // a job draws it

    // values of the view that a pass sets for as long as it runs
    struct PassKind {
        s32 mKind;
        s32 mUnk3B8;
    };
    [[gnu::always_inline]] PassKind SetPassKind(s32 kind, s32 unk3B8) {
        PassKind old;
        old.mKind = mKind;
        mKind = kind;
        old.mUnk3B8 = mUnk3B8;
        mUnk3B8 = unk3B8;
        return old;
    }

    u8 _000[0x18];
    DrawParams* mParams;           // 0x018
    DrawParams* mParams2;          // 0x020, a second set, for DrawSetup::mParams2
    PartFilter* mFilter;           // 0x028
    u8 _030[0x78 - 0x30];
    u8 mFlags;                     // 0x078
    u8 _079[0x90 - 0x79];
    ViewDrawerList mDrawers;       // 0x090
    u8 _0A0[0xD0 - 0xA0];
    ViewDrawerList mFirstDrawers;  // 0x0D0
    u8 _0E0[0x190 - 0xE0];
    ViewDrawerList mLastDrawers;   // 0x190
    u8 _1A0[0x1C8 - 0x1A0];
    u8 mUploads[0x10];             // 0x1C8, an Obj090100: what is to be brought to the GPU first (a guess)
    u32 mNumUploads;               // 0x1D8
    u8 _1DC[0x1F8 - 0x1DC];
    u8 (*mUploadEntries)[0x40];    // 0x1F8
    u8 _200[0x3B0 - 0x200];
    s32 mPass;                     // 0x3B0
    s32 mKind;                     // 0x3B4
    s32 mUnk3B8;                   // 0x3B8
    u8 _3BC[0x400 - 0x3BC];
    LayerParams* mLayerParams;     // 0x400, may be null
    ObjectParamSource* mObjectParams;  // 0x408, may be null
    u8 _410[0x430 - 0x410];
    u32 mUnk430;                   // 0x430
};

// buffers that a draw uses besides the ones of the model
struct ExtraBuffers {
    static constexpr s32 kNone = -1;

    struct Buffer {
        void* mMemory;
        u32 mOffset;
        u32 mSize;
    };

    s32 mCount;          // 0x00
    Buffer mBuffers[2];  // 0x08
    s32 mLayout;         // 0x28, of the vertices in them, or kNone
};
static_assert(sizeof(ExtraBuffers) == 0x30);

// the colours that a model is drawn with
struct ModelColors {
    u32 mMode;
    u32 mCount;
    f32 mColors[4][4];
};

// everything that a draw needs
struct DrawSetup {
    struct Transform {
        u32 mWords[12];  // the floats of a 3x4 matrix
    };

    DrawView* mView;               // 0x000
    DrawParams mParams;            // 0x008
    DrawParams mParams2;           // 0x208
    const ModelColors* mColors;    // 0x408
    u8 mColorParams[0x468 - 0x410];  // 0x410, a ParamBlock with colours
    u8 mUnk468[0x4A0 - 0x468];     // 0x468, a ParamBlock
    ExtraBuffers mBuffers;         // 0x4A0
    u32 mNumInstances;             // 0x4D0
    u32 mFirstInstance;            // 0x4D4
    u32 mKind;                     // 0x4D8, DrawView::mKind
    u32 mUnk4DC;                   // 0x4DC
    bool mUnk4E0;                  // 0x4E0
    u8 mUnk4E1[3];
    Transform mTransform;          // 0x4E4, in place of the one of the object
    bool mHasTransform;            // 0x514
};
static_assert(__builtin_offsetof(DrawSetup, mTransform) == 0x4E4);
static_assert(sizeof(DrawSetup) == 0x518);

void InitDrawSetup(DrawSetup* setup, DrawView* view, const DrawParams* params, const DrawParams* params2,
                   const ModelColors* colors, void* constants, const ExtraBuffers* buffers, u64 numInstances,
                   u32 firstInstance) __asm__("Fn_71000E76A0");  // 0x71000E76A0

// the same without other buffers
void InitDrawSetup(DrawSetup* setup, DrawView* view, const DrawParams* params, const DrawParams* params2,
                   const ModelColors* colors, void* constants, u32 numInstances,
                   u32 firstInstance) __asm__("Fn_710006B5D0");  // 0x710006B5D0

// how a model is drawn in a pass
struct PassMaterial {
    u8 _00;
    u8 mSlot;  // 0x01
    u8 _02[2];
};

// Drawing the parts of a model. Some of them change the render states (culling, the front face); at the end they are
// put back
struct PartScope {
    [[gnu::always_inline]] void End() {
        RenderDrawContext* ctx = mContext;
        u8 cullMode = mSavedCullMode;
        RenderViewSource* overrideView = ctx->overrideView;
        RenderViewSource* defaultView = ctx->defaultView;
        ctx->current.state04 = cullMode;
        ctx->current.dirty |= RenderStateBlock::kCullMode;
        ctx->pending.state04 = cullMode;
        ctx->pending.dirty |= RenderStateBlock::kCullMode;
        RenderViewSource* source = overrideView ? overrideView : defaultView;
        for (s32 i = 0; i < 4; i++)
            ctx->view[i] = source->view[i];
    }

    RenderDrawContext* mContext;  // 0x000
    DrawView* mView;              // 0x008
    u16 mUnk10;                   // 0x010
    u8 mSavedCullMode;            // 0x012
    u32 mUnk14;                   // 0x014
    u32 mUnk18;                   // 0x018
    void* mUnk20;                 // 0x020
    DrawParams mParams;           // 0x028
    // DrawParams::mCount and mCountAtEnd when the parts start: what is common to all parts
    u32 mCommonCounts;            // 0x228
    s32 mVariant;                 // 0x22C
    u8 mFlags;                    // 0x230
};
static_assert(sizeof(PartScope) == 0x238);

void BeginParts(PartScope* scope, RenderDrawContext* ctx, DrawSetup* setup) __asm__("Fn_710001D650");  // 0x710001D650
void SetPartStates(PartScope* scope, u32 variant, u32 isMirrored, u32 unk) __asm__("Fn_710006C328");   // 0x710006C328

// the matrices of a view that follow from its placement and its projection, if they are not up to date
void UpdateMatrices(ViewMatrices* matrices) __asm__("Fn_7100013A74");  // 0x7100013A74

// draws in place of the usual view with the second one: ViewMatrices of its own and DrawSetup::mTransform
extern const u8 gUsesSecondView __asm__("g_7101831E84");  // 0x7101831E84

// copies the states; the targets and viewports that are not in use stay as they are
[[gnu::always_inline]] inline void CopyStates(RenderStateBlock* to, const RenderStateBlock* from) {
    memcpy(to, from, __builtin_offsetof(RenderStateBlock, targetMode));
    to->targetMode = from->targetMode;
    to->targetCount = from->targetCount;
    if (from->targetCount)
        memcpy(to->targets, from->targets, from->targetCount * sizeof(RenderStateTarget));
    to->stateA0 = from->stateA0;
    to->viewportCount = from->viewportCount;
    if (from->viewportCount)
        memcpy(to->viewports, from->viewports, from->viewportCount * sizeof(RenderStateViewport));  // inline-cold
    memcpy(&to->stateE8, &from->stateE8, sizeof(RenderStateBlock) - __builtin_offsetof(RenderStateBlock, stateE8));
}

// the states of a context, to put them back
struct SavedStates {
    [[gnu::always_inline]] void Save(RenderDrawContext* ctx) {
        mContext = ctx;
        CopyStates(&mStates, &ctx->current);
    }
    [[gnu::always_inline]] void Restore() { mContext->SetStates(&mStates); }

    RenderDrawContext* mContext;  // 0x000
    RenderStateBlock mStates;     // 0x008
};
