// build-flags: -fno-builtin-memcpy
// Draws a render object's part (+0x50): plainly (Fn_71000E87B0) unless the object asks for the overlay
// (+0x381). With the overlay on (global flag, a positive global strength and an active global texture whose
// layer entry is ready, resolved once), the object's layer entry (+0x400) and the texture's are added to the
// draw list, the part is drawn (Init48F71C) with a state whose first target is replaced, and the previous
// state is set again. Names are guesses.
// M: 162 differences (scheduling and registers; the original also drops the copy's target mode/count stores,
// which it overwrites, across the memcpy calls). Generated equiv EQUAL 100 %; breaks caught (texture layer
// not added, wrong pass byte). The replaced target lies past the 64 bytes equiv compares of a stack argument:
// its constants were checked against the original's instructions.
#include "render/RenderStateBlock.h"
#include "game/AssetRef.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct LayerPairC08930 {
    u64 mA;
    u64 mB;
    LayerPairC08930 operator|(const LayerPairC08930& o) const { return {mA | o.mA, mB | o.mB}; }
};

struct LayerEntryC08930 {
    virtual void Unk00();
    virtual void Unk08();
    virtual bool IsReady();  // +0x10
    LayerPairC08930 mMasks;  // 0x08
    u32 mMaskC;  // 0x18
    s32 mMode;   // 0x1C, -2: keep the list's
};


struct DrawParamsC08930 {
    u64 _00;
    s32 mMode;                      // 0x08
    u8 _0C[4];
    LayerPairC08930 mMasks;         // 0x10
    u32 mMaskC;                     // 0x20
    u16 mCount;                     // 0x24
    u8 _26[2];
    LayerPairC08930 mPairs[20];     // 0x28
    LayerEntryC08930* mLayers[20];  // 0x168
};

struct OverlayTexC08930 {
    LayerEntryC08930* mEntry;  // 0x00
    AssetRef mAsset;           // 0x08
    struct AssetData* mData;   // 0x18, the asset's data (+0x08 of what Get returns), set once
    bool mHasData;             // 0x20
    u8 _21[0xA];
    bool mResolved;            // 0x2B
};

struct OverlayC08930 {
    u8 _00[0x10];
    OverlayTexC08930* mTex;  // 0x10
    bool mActive;            // 0x18
};

extern ENGINE_API u8 gOverlayOnC08930;            // GOT entry 0x7101823D90
extern ENGINE_API f32 gOverlayStrengthC08930;     // GOT entry 0x7101823D80
extern ENGINE_API OverlayC08930 gOverlayC08930;   // GOT entry 0x7101823D88

struct ViewC08930 {
    u8 _00[0x3B0];
    s32 mPassIndex;  // 0x3B0
};

struct ObjC08930 {
    u8 _00[0x50];
    u8 mPart[0x27B - 0x50];  // 0x50
    u8 mPassArg[0x381 - 0x27B];  // 0x27B, one byte per pass (stride 4)
    bool mOverlay;           // 0x381
    u8 _382[0x400 - 0x382];
    LayerEntryC08930 mLayer;  // 0x400
};

void DrawPartC08930(u8* part, RenderDrawContext* ctx, DrawParamsC08930* p, u64 arg) __asm__("Fn_71000E87B0");
void DrawPartWithC08930(u8* part, RenderDrawContext* ctx, DrawParamsC08930* p, u64 one, u64 passArg)
    __asm__("_Z10Init48F71CP9Obj48F71CPhS1_mj");

struct AssetDataC08930 {
    u8 _00[8];
    struct AssetData* mData;  // 0x08
};

[[gnu::always_inline]] static inline void AddLayerC08930(DrawParamsC08930* p, LayerEntryC08930* e) {
    if (p->mMode == -2)
        p->mMode = e->mMode;
    p->mMasks = p->mMasks | e->mMasks;
    p->mMaskC |= e->mMaskC;
    u16 n = p->mCount;
    p->mPairs[n] = e->mMasks;
    p->mLayers[n] = e;
    p->mCount = n + 1;
}

// a copy of a state with its counts read beforehand (the original reads them once for both copies)
[[gnu::always_inline]] static inline void CopyStateC08930(RenderStateBlock* d, const RenderStateBlock* s, u32 mode,
                                                          s32 targets, u16 a0, s32 viewports) {
    d->targetMode = mode;
    d->targetCount = targets;
    if (targets)
        memcpy(d->targets, s->targets, targets * sizeof(RenderStateTarget));
    d->stateA0 = a0;
    d->viewportCount = viewports;
    if (viewports)
        memcpy(d->viewports, s->viewports, viewports * sizeof(RenderStateViewport));  // cold
    memcpy(&d->stateE8, &s->stateE8, 0x2C);
}

struct TargetTailC08930 {
    u32 v[4];
};

struct SavedStateC08930 {
    RenderDrawContext* mCtx;
    RenderStateBlock mSaved;  // 0x08
};

void DrawLayeredC08930(ObjC08930* self, RenderDrawContext* ctx, ViewC08930* view, DrawParamsC08930* p, u64 arg);

// 0x7100C08930
void DrawLayeredC08930(ObjC08930* self, RenderDrawContext* ctx, ViewC08930* view, DrawParamsC08930* p, u64 arg) {
    if (!self->mOverlay || !*(volatile u8*)&gOverlayOnC08930) {  // the flag is read only for the overlay
        DrawPartC08930(self->mPart, ctx, p, arg);
        return;
    }
    if (!(gOverlayStrengthC08930 > 0.0f) || !gOverlayC08930.mActive)  // warm 100
        return;  // warm 100
    OverlayTexC08930* tex = gOverlayC08930.mTex;  // warm 100
    if (!tex->mResolved) {  // warm 100
        if (!tex->mEntry->IsReady())  // cold
            return;  // cold
        if (tex->mHasData && !tex->mData) {  // cold
            if (!tex->mAsset.mLocked)  // cold
                return;  // cold
            AssetPayload* payload = __atomic_load_n(&tex->mAsset.mObj->mPayload, __ATOMIC_ACQUIRE);  // cold
            if (!payload || !payload->mObject)  // cold
                return;  // cold
            tex->mData = ((AssetDataC08930*)tex->mAsset.Get())->mData;  // cold
            if (!tex->mData)  // cold
                return;  // cold
        }
        tex->mResolved = true;  // cold
        tex = gOverlayC08930.mTex;  // cold
    }
    LayerEntryC08930* entry = tex->mEntry;  // warm 100
    if (!entry)  // warm 100
        return;  // warm 100
    AddLayerC08930(p, &self->mLayer);  // warm 100
    AddLayerC08930(p, entry);  // warm 100

    const RenderStateBlock* cur = &ctx->current;  // warm 100
    RenderStateBlock state;  // warm 100
    memcpy(&state, cur, 0x38);  // warm 100
    u32 mode = cur->targetMode;  // warm 100
    s32 targets = cur->targetCount;  // warm 100
    if (targets)  // warm 100
        memcpy(state.targets, cur->targets, targets * sizeof(RenderStateTarget));  // warm 100
    u16 a0 = cur->stateA0;  // warm 100
    s32 viewports = cur->viewportCount;  // warm 100
    state.stateA0 = a0;  // warm 100
    state.viewportCount = viewports;  // warm 100
    if (viewports)  // warm 100
        memcpy(state.viewports, cur->viewports, viewports * sizeof(RenderStateViewport));  // cold
    memcpy(&state.stateE8, &cur->stateE8, 0x2C);  // warm 100
    state.targetCount = 1;  // warm 100
    state.targetMode = 0xFFFFFFFF;  // warm 100
    RenderStateTarget& t = state.targets[0];  // warm 100
    t.data[0] = 2;  // warm 100
    t.data[1] = 0;  // warm 100
    t.data[2] = 6;  // warm 100
    t.data[3] = 7;  // warm 100
    t.data[4] = 0;  // warm 100
    t.data[5] = 1;  // warm 100
    t.data[6] = 7;  // warm 100
    state.dirty |= 1;  // warm 100
    const u32* def = kDefaultTargetData;  // warm 100
    *(TargetTailC08930*)&t.data[7] = *(const TargetTailC08930*)def;  // warm 100
    t.data[11] = 0xFFFFFFFF;  // warm 100
    SavedStateC08930 saved;  // warm 100
    saved.mCtx = ctx;  // warm 100
    memcpy(&saved.mSaved, cur, 0x38);  // warm 100
    CopyStateC08930(&saved.mSaved, cur, mode, targets, a0, viewports);  // warm 100
    ctx->SetStates(&state);  // warm 100
    DrawPartWithC08930(self->mPart, ctx, p, 1, self->mPassArg[view->mPassIndex * 4]);  // warm 100
    ctx->SetStates(&saved.mSaved);  // warm 100
}
