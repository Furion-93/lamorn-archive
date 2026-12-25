// build-flags: -fno-builtin-memcpy
// Draws one pass of a render object: an optional GPU scope (Fn_71000E2C9C) when the object asks for one,
// the context's slot switched to 1 while the global flag 0x7101831E84 is set, the draw list set up by
// Fn_710006B5D0, a temporary blend state (when the object and the current state ask for it) restored by
// a scope at the end, the view's layer entry (+0x400) and its pre-pass object (+0x408), an optional
// resource binding (Fn_71002B78CC) and the object's own draw (+0xF0). Names are guesses.
// Status M: equiv EQUAL, 100 % covered; the block layout differs (GPU scope and slot switch are out of line).
#include "render/RenderStateBlock.h"
#include "util/SharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

extern const u8 gUseSlot2B73C4 __asm__("g_7101831E84");  // 0x7101831E84
extern const u8 vt_7101785A18[];
extern const u8 vt_7101782D70[];

struct LayerEntry2B73C4 {
    u8 _00[8];
    u64 mMaskA;  // 0x08
    u64 mMaskB;  // 0x10
    u32 mMaskC;  // 0x18
    u32 mMode;   // 0x1C
    u8 _20[0xE0 - 0x20];
};

struct LayerTable2B73C4 {
    u32 mUsed;  // bit per entry
    u8 _04[4];
    LayerEntry2B73C4 mEntries[32];
};

struct LayerPair2B73C4 {
    u64 mA;
    u64 mB;
};

struct DrawList2B73C4 {
    u32 mMode;                      // 0x00
    u8 _04[4];
    u64 mMaskA;                     // 0x08
    u64 mMaskB;                     // 0x10
    u32 mMaskC;                     // 0x18
    u16 mCount;                     // 0x1C
    u8 _1E[2];
    LayerPair2B73C4 mPairs[20];     // 0x20
    LayerEntry2B73C4* mLayers[20];  // 0x160
    u8 _200[0x4D0 - 0x200];
    u32 mPass;                      // 0x4D0
    u8 _4D4[8];
    u8 mColor[0x30];                // 0x4DC
    bool mHasColor;                 // 0x50C
    u8 _50D[3];
};

struct DrawParams2B73C4 {
    u64 _00;
    DrawList2B73C4 mList;  // 0x08
};
static_assert(sizeof(DrawParams2B73C4) == 0x518);

struct PrePass2B73C4;

struct View2B73C4 {
    u8 _00[0x18];
    u8* mUnk18;  // 0x18
    u8* mUnk20;  // 0x20
    u8 _28[0x3B0 - 0x28];
    s32 mPassIndex;               // 0x3B0
    u32 mKind;                    // 0x3B4
    u8 _3B8[0x400 - 0x3B8];
    LayerTable2B73C4* mLayers;    // 0x400
    PrePass2B73C4* mPrePass;      // 0x408
};

struct Binding2B73C4 {
    u8 _00[8];
    u32 mKind;   // 0x08
    u32 mIndex;  // 0x0C
};

struct ResSlot2B73C4 {
    u8* mPtr;
    u64 _08;
};

struct Scene2B73C4 {
    u8 _00[0xB8];
    u32 mResCount;          // 0xB8
    u8 _BC[4];
    ResSlot2B73C4* mRes;    // 0xC0
};

struct Object2B73C4 {
    void** mVtbl;
    u8 _08[0x2C];
    u8 mLayer34;                // 0x34
    u8 _35[3];
    u8 mScopeArg[0x218 - 0x38];  // 0x38
    u8 mUnk218[0x334 - 0x218];  // 0x218
    f32 mScopeTime;             // 0x334
    bool mWantScope;            // 0x338
    u8 _339[0x34C - 0x339];
    u32 mBlend;                 // 0x34C
    u8 _350[8];
    u8* mUnk358;                // 0x358
    u8 _360[0x390 - 0x360];
    u16 mState34;               // 0x390
    u8 mState36;                // 0x392
    bool mOwnBlend;             // 0x393
    u8 mColor[0x30];            // 0x394
    u8 _3C4[0x3D0 - 0x3C4];
    u32 mPassArg[4];            // 0x3D0
    u8 mPassMode;               // 0x3E0
    u8 _3E1[3];
    u8 mLayer;                  // 0x3E4
    u8 mPrePassFlags;           // 0x3E5
    u8 _3E6[2];
    Binding2B73C4* mBinding;    // 0x3E8
};

struct GpuScope2B73C4 {
    RenderDrawContext* mCtx;
    u8 mData[0x40];
    bool mHas;  // 0x48
};

struct StateScope2B73C4 {
    RenderDrawContext* mCtx;
    RenderStateBlock mSaved;  // 0x08
    u8 _11C[4];
    bool mActive;             // 0x120
};

struct Bound2B73C4 {
    u8 _00[0x28];
    const void* mVtblA;           // 0x28
    u8 _30[0x18];
    const void* mVtblB;           // 0x48
    u8 _50[8];
    alignas(8) u8 mRes[0x10];     // 0x58, TSharedPtr
    u8 _68[0x60];
    bool mHas;                    // 0xC8
};

GpuScope2B73C4* EmplaceGpuScope(GpuScope2B73C4* s, RenderDrawContext* ctx, u8* arg, f32* time) __asm__("Fn_71000E2C9C");
void EndGpuScope(u8* slot, u8* data) __asm__("Fn_710007A420");
void InitDrawParams(DrawParams2B73C4* p, View2B73C4* view, u8* a2, u8* a3, u8* a4, u8* a5, u32 a6, u32 a7)
    __asm__("Fn_710006B5D0");
void SetPassMode6C7DC(DrawParams2B73C4* p, u8 mode) __asm__("Fn_710006C7DC");
void BindBlend41F7B0(RenderDrawContext* ctx, u8* res, u32 blend) __asm__("Fn_710041F7B0");
void InitBound2B78CC(Bound2B73C4* b, DrawList2B73C4* list, u8* res) __asm__("Fn_71002B78CC");

void DrawPass2B73C4(Object2B73C4* self, Scene2B73C4* scene, RenderDrawContext* ctx, View2B73C4* view)
    __asm__("fn_71002B73C4");

[[gnu::always_inline]] static inline s8& SlotIndex(RenderDrawContext* ctx) {
    return *(s8*)((u8*)ctx + 0xC);
}

[[gnu::always_inline]] static inline u8* Slot(RenderDrawContext* ctx, s8 i) {
    return (u8*)ctx + i * 0x2CC + 0x10;
}

[[gnu::always_inline]] static inline void CopyState(RenderStateBlock* d, const RenderStateBlock* s) {
    memcpy(d, s, 0x38);
    d->targetMode = s->targetMode;
    d->targetCount = s->targetCount;
    if (s->targetCount)
        memcpy(d->targets, s->targets, s->targetCount * sizeof(RenderStateTarget));
    d->stateA0 = s->stateA0;
    d->viewportCount = s->viewportCount;
    if (s->viewportCount)
        memcpy(d->viewports, s->viewports, s->viewportCount * sizeof(RenderStateViewport));
    memcpy(&d->stateE8, &s->stateE8, 0x2C);
}

// 0x71002B73C4
void DrawPass2B73C4(Object2B73C4* self, Scene2B73C4* scene, RenderDrawContext* ctx, View2B73C4* view) {
    s32 pass = view->mPassIndex;
    GpuScope2B73C4 gpu;
    gpu.mHas = false;
    if (self->mWantScope && self->mScopeTime != 0.0f)
        EmplaceGpuScope(&gpu, ctx, self->mScopeArg, &self->mScopeTime);
    bool useSlot = gUseSlot2B73C4;
    s8 oldSlot;
    if (useSlot) {
        s8 cur = SlotIndex(ctx);
        oldSlot = 1;
        if (cur != 1) {
            SlotIndex(ctx) = 1;
            Slot(ctx, 1)[0x2C8] = 1;
            oldSlot = cur;
        }
    }
    DrawParams2B73C4 p;
    InitDrawParams(&p, view, view->mUnk18, view->mUnk20, self->mUnk218, self->mUnk358, 1, 0);
    if (view->mKind == 2)
        SetPassMode6C7DC(&p, self->mPassMode);
    StateScope2B73C4 scope;
    scope.mActive = false;
    if (self->mOwnBlend && (u8)ctx->current.stateA0) {
        RenderStateBlock s;
        CopyState(&s, &ctx->current);
        s.state20[0] = 1;
        s.state20[1] = 1;
        s.state20[2] = 2;
        s.state20[3] = 0;
        s.state20[4] = 0;
        s.state34 = self->mState34;
        s.state36 = self->mState36;
        s.dirty |= 0x810;
        scope.mCtx = ctx;
        scope.mActive = true;
        CopyState(&scope.mSaved, &ctx->current);
        ctx->ApplyStates(&s);
    }
    DrawList2B73C4* list = &p.mList;
    ((void (*)(Object2B73C4*, DrawList2B73C4*, u32))self->mVtbl[0xD0 / 8])(self, list, list->mPass);
    LayerTable2B73C4* layers = view->mLayers;
    if (layers) {
        u8 i = self->mLayer;
        if (i < 32 && ((layers->mUsed >> i) & 1)) {
            LayerEntry2B73C4* e = &layers->mEntries[i];
            if (list->mMode == 0xFFFFFFFE)
                list->mMode = e->mMode;
            list->mMaskA |= e->mMaskA;
            list->mMaskB |= e->mMaskB;
            list->mMaskC |= e->mMaskC;
            u16 n = list->mCount;
            list->mPairs[n].mA = e->mMaskA;
            list->mPairs[n].mB = e->mMaskB;
            list->mLayers[n] = e;
            list->mCount = n + 1;
        }
    }
    PrePass2B73C4* pre = view->mPrePass;
    if (pre) {
        u32 mode;
        bool run = true;
        if (self->mPrePassFlags & 1)
            mode = 1;
        else if (self->mBlend < 0x400)
            mode = 2;
        else if (self->mPrePassFlags & 2)
            mode = 4;
        else
            run = false;
        if (run) {
            u64 zero[2] = {0, 0};
            ((void (*)(PrePass2B73C4*, DrawList2B73C4*, View2B73C4*, u8, u32, u64*))(*(void***)pre)[0x30 / 8])(
                pre, list, view, self->mLayer34, mode, zero);
        }
    }
    u32 blend = self->mBlend;
    if (blend != 0x402 && self->mUnk358)
        BindBlend41F7B0(ctx, self->mUnk358, blend < 0x400 ? blend : 0);
    u32* passArg = &self->mPassArg[pass];
    Bound2B73C4 bound;
    bound.mHas = false;
    Binding2B73C4* b = self->mBinding;
    if (b && b->mKind == 3 && b->mIndex < scene->mResCount) {
        u8* res = scene->mRes[b->mIndex].mPtr;
        if (res) {
            bound.mHas = true;
            InitBound2B78CC(&bound, list, res + 0x38);
        }
    }
    if (useSlot) {
        list->mHasColor = true;
        memcpy(list->mColor, self->mColor, 0x30);
    }
    ((void (*)(Object2B73C4*, RenderDrawContext*, DrawParams2B73C4*, View2B73C4*, u32*))self->mVtbl[0xF0 / 8])(
        self, ctx, &p, view, passArg);
    if (bound.mHas) {
        bound.mVtblA = vt_7101785A18;
        bound.mVtblB = vt_7101782D70 + 0x10;
        ((TSharedPtr<void>*)bound.mRes)->~TSharedPtr();
    }
    if (scope.mActive)
        scope.mCtx->SetStates(&scope.mSaved);
    if (useSlot && SlotIndex(ctx) != oldSlot) {
        SlotIndex(ctx) = oldSlot;
        Slot(ctx, oldSlot)[0x2C8] = 1;
    }
    if (gpu.mHas)
        EndGpuScope(Slot(gpu.mCtx, SlotIndex(gpu.mCtx)), gpu.mData);
}
