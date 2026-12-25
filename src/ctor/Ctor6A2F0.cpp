// build-flags: -fno-builtin-memcpy -fno-builtin-memset
// Draws one mesh part of a model in a view: switches the context to slot 1 while the global flag
// 0x7101831E84 is set (then the part matrix gets the slot's view offset added), sets the view, builds the
// draw parameters (Fn_710006B5D0, colour set {8, 4}), an optional fade scope (object flag +0x37 bit 0 and
// a fade > 0: saved states, state14 = {1, 0, 0}, and in non-shadow views a fade layer handle), state05 from
// the model's bit array and state04 = 2. The part's pass record gives one or two (cross-fade) LOD entries;
// per entry a draw scope (the inlined Fn_710001D650) gets the fade layer, the view's pre-pass object and
// layer 0, then every mesh piece of the entry's piece list (selected by pass and view kind) that passes the
// view filter is drawn (Fn_710006C328, its own layer, Fn_710006BA10) and the draw list is reset to the
// layers it had before. Restores state04/state05, the fade scope and the slot. Names are guesses.
// Status M: 4696 bytes (original 4828), registers and block order differ. equiv with hand-made states
// (tools/synth/Fn6A2F0.py, MP4_EQUIV_POINTEE_AT=0x710006DEC0=0x114,0x710006221C=0x200,0x7100108120=0x38
// --real --no-step-in --native 0x7100052684,0x710006C328,0x71000239C4 --max-insns 400000 --max-calls 600):
// REAL-EQUAL in 160 inputs, 96 %/99 % covered; --mutate 24: 15 different, 4 inconclusive (draw list values
// only stubs read), 5 not caught (stores a later ApplyStates overwrites, the back-layer mode search).
#include "render/RenderStateBlock.h"
#include "util/Product.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
extern "C" void* memset(void* dst, int c, size_t n);
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

extern const u8 gUseSlot6A2F0 __asm__("g_7101831E84");  // 0x7101831E84
extern f32 gFadeStep6A2F0 __asm__("g_7101826934");      // 0x7101826934
extern u8 gFadeIdGuard6A2F0[] __asm__("g_7101832EA8");
extern u8 gFadeId6A2F0[] __asm__("g_7101832E88");
extern u8 gFadeIdName6A2F0[] __asm__("g_71013CB2A8");
extern void* const gFadeIdExtra6A2F0 __asm__("g_7101822FD0");  // GOT entry
extern u8 vt_71017856F8[] __asm__("g_71017856F8");
extern u8 g_7101785768_6A2F0[] __asm__("g_7101785768");

struct Matrix34_6A2F0 {
    f32 m[3][4];
};

struct ViewTransforms6A2F0;
void SetView6A2F0(ViewTransforms6A2F0* vt, const Matrix34_6A2F0* m) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct LayerEntry6A2F0 {
    void* mVtbl;
    u64 mMaskA;  // 0x08
    u64 mMaskB;  // 0x10
    u32 mMaskC;  // 0x18
    u32 mMode;   // 0x1C
};

struct LayerPair6A2F0 {
    u64 mA;
    u64 mB;
};

struct DrawList6A2F0 {
    u32 mMode;                     // 0x00
    u8 _04[4];
    u64 mMaskA;                    // 0x08
    u64 mMaskB;                    // 0x10
    u32 mMaskC;                    // 0x18
    u16 mCount;                    // 0x1C
    u16 mBack;                     // 0x1E, entries at the end of the arrays
    LayerPair6A2F0 mPairs[20];     // 0x20
    LayerEntry6A2F0* mLayers[20];  // 0x160
};
static_assert(sizeof(DrawList6A2F0) == 0x200);

[[gnu::always_inline]] static inline void AddLayer(DrawList6A2F0* list, LayerEntry6A2F0* e) {
    if (list->mMode == 0xFFFFFFFE)
        list->mMode = e->mMode;
    list->mMaskA |= e->mMaskA;
    list->mMaskB |= e->mMaskB;
    list->mMaskC |= e->mMaskC;
    u16 c = list->mCount;
    list->mPairs[c].mA = e->mMaskA;
    list->mPairs[c].mB = e->mMaskB;
    list->mLayers[c] = e;
    list->mCount = c + 1;
}

struct DrawSource6A2F0 {
    u8 _00[0x78];
    u32 mFlags;  // 0x78
};

struct DrawParams6A2F0 {
    DrawSource6A2F0* mSource;  // 0x000
    DrawList6A2F0 mList;       // 0x008
    u8 _208[0x408 - 0x208];
    u32* mUnk408;              // 0x408
    u8 _410[0x480 - 0x410];
    u8 mUnk480[0x18];          // 0x480
    bool mHas480;              // 0x498
    u8 _499[0x4E0 - 0x499];
    bool mUnk4E0;              // 0x4E0
    bool mUnk4E1;              // 0x4E1
    u8 _4E2[0x518 - 0x4E2];
};
static_assert(sizeof(DrawParams6A2F0) == 0x518);

struct DrawScope6A2F0 {
    RenderDrawContext* mCtx;   // 0x000
    DrawSource6A2F0* mSource;  // 0x008
    u16 mMask;                 // 0x010
    u8 mState04;               // 0x012
    u8 _013;
    u32 mUnk14;                // 0x014
    u32 mUnk18;                // 0x018
    u8 _01C[4];
    u8* mUnk20;                // 0x020
    DrawList6A2F0 mList;       // 0x028
    u32 mListCount;            // 0x228
    s32 mUnk22C;               // 0x22C
    u8 mBits;                  // 0x230
    u8 _231[7];
};
static_assert(sizeof(DrawScope6A2F0) == 0x238);

// the inlined Fn_710001D650
[[gnu::always_inline]] static inline void OpenScope(DrawScope6A2F0* s, RenderDrawContext* ctx, DrawParams6A2F0* p) {
    DrawSource6A2F0* src = p->mSource;
    u32* u = p->mUnk408;
    bool b4E1 = p->mUnk4E1;
    bool has = p->mHas480;
    u32 u0 = u[0];
    u32 u1 = u[1];
    bool b4E0 = p->mUnk4E0;
    s->mCtx = ctx;
    s->mSource = src;
    u32 f = src->mFlags;
    u16 mask = (f & 0x20) ? 0xF : 0xD;
    if (!(f & 0x40))
        mask &= 7;
    s->mMask = mask;
    s->mUnk20 = has ? p->mUnk480 : nullptr;
    s->mState04 = ctx->current.state04;
    s->mUnk14 = u1;
    s->mUnk18 = 1 & ~(u0 >> 6);
    s->mList.mMode = 0xFFFFFFFE;
    memset(&s->mList.mMaskA, 0, 0x1FC);
    s->mUnk22C = -1;
    s->mBits = (s->mBits & 0xF0) | (b4E0 << 2) | (b4E1 << 3);
    DrawList6A2F0* d = &s->mList;
    DrawList6A2F0* l = &p->mList;
    if (l->mCount || l->mBack) {
        d->mMode = l->mMode;
        d->mMaskA = l->mMaskA;
        d->mMaskB = l->mMaskB;
        d->mMaskC = l->mMaskC;
        if (u16 n = l->mCount) {
            for (u32 i = 0; i < n; i++) {
                d->mPairs[i] = l->mPairs[i];
                d->mLayers[i] = l->mLayers[i];
            }
            d->mCount = n;
        }
        if (u16 n = l->mBack) {
            for (u32 i = 20 - n; i != 20; i++) {
                d->mPairs[i] = l->mPairs[i];
                d->mLayers[i] = l->mLayers[i];
            }
            d->mBack = n;
        }
    }
    s->mListCount = *(u32*)&d->mCount;
}

// the inverse of adding layers: back to the first count/back entries, mode and masks rebuilt
[[gnu::always_inline]] static inline void ResetLayers(DrawList6A2F0* list, u32 saved) {
    u16 n = saved;
    u16 back = saved >> 16;
    if (list->mCount == n && list->mBack == back)
        return;
    *(u32*)&list->mCount = saved;
    if (list->mMode != 0xFFFFFFFE) {
        list->mMode = 0xFFFFFFFE;
        for (u32 i = 0; i < n; i++) {
            u32 m = list->mLayers[i]->mMode;
            if (m != 0xFFFFFFFE) {
                list->mMode = m;
                goto found;
            }
        }
        for (u32 i = 20 - back; i < 20; i++) {
            u32 m = list->mLayers[i]->mMode;
            if (m != 0xFFFFFFFE) {
                list->mMode = m;
                break;
            }
        }
    found:;
    }
    u64 a = 0, b = 0;
    u32 c = 0;
    for (u32 i = 0; i < n; i++) {
        list->mPairs[i].mA = list->mLayers[i]->mMaskA;
        list->mPairs[i].mB = list->mLayers[i]->mMaskB;
        a |= list->mLayers[i]->mMaskA;
        b |= list->mLayers[i]->mMaskB;
        c |= list->mLayers[i]->mMaskC;
    }
    for (u32 i = 20 - back; i < 20; i++) {
        list->mPairs[i].mA = list->mLayers[i]->mMaskA;
        list->mPairs[i].mB = list->mLayers[i]->mMaskB;
        a |= list->mLayers[i]->mMaskA;
        b |= list->mLayers[i]->mMaskB;
        c |= list->mLayers[i]->mMaskC;
    }
    list->mMaskA = a;
    list->mMaskB = b;
    list->mMaskC = c;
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
        memcpy(d->viewports, s->viewports, s->viewportCount * sizeof(RenderStateViewport));  // cold
    memcpy(&d->stateE8, &s->stateE8, 0x2C);
}

[[gnu::always_inline]] static inline void SetState04(RenderDrawContext* ctx, u8 v) {
    RenderStateBlock s;
    s.dirty = 0;
    s.Reset(0xFFFF);
    s.dirty = 2;
    s.state04 = v;
    ctx->ApplyStates(&s);
}

[[gnu::always_inline]] static inline void SetState05(RenderDrawContext* ctx, u8 v) {
    RenderStateBlock s;
    s.dirty = 0;
    s.Reset(0xFFFF);
    s.dirty = 4;
    s.state05 = v;
    ctx->ApplyStates(&s);
}

[[gnu::always_inline]] static inline void FadeStates(RenderStateBlock* s) {
    s->dirty = 0;
    s->Reset(0xFFFF);
    s->dirty = 0x1000;
    s->state14[0] = 0x3F800000;
}

struct StateScope6A2F0 {
    RenderDrawContext* mCtx;
    RenderStateBlock mSaved;  // 0x08
    u8 _11C[4];
};

struct FadeLayer6A2F0 {
    LayerEntry6A2F0 mBase;  // GuidSlotHandle108120
    void* mUnk20;           // 0x20
    u32 mUnk28;             // 0x28
    u32 mUnk2C;             // 0x2C
    f32 mFade;              // 0x30
    u8 _34[4];
};

struct Id108120;
void InitGuidSlotHandle(FadeLayer6A2F0* h, const Id108120* id, u32 a)
    __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");
void StaticNamedInit(void* obj, const char* name, s32 a, s32 b, void* extra) __asm__("Fn_710011235C");

struct FadeScope6A2F0 {
    StateScope6A2F0 mStates;  // 0x000
    FadeLayer6A2F0 mLayer;    // 0x120
    bool mHasLayer;           // 0x158
    u8 _159[7];
    bool mActive;             // 0x160
};

struct Fade6A2F0 {
    u8 mLod;
    u8 _01[3];
    f32 mAlpha;
};

struct Fades6A2F0 {
    s32 mCount;
    Fade6A2F0 mFades[2];
};

struct PassRec6A2F0 {
    u8 mLodA;   // 0x00, the old LOD while fading
    u8 mLodB;   // 0x01
    u8 mFade;   // 0x02, fade frames left
    u8 _03;
};

struct Filter6A2F0 {
    u8 _00[0x124];
    u32 mAll;   // 0x124
    u32 mNone;  // 0x128
    u8 mFlags;  // 0x12C, 1: mAll is not required, 2: mNone is not excluded
};

struct PieceRec6A2F0 {
    u8 _00[0xC];
    u32 mMask;  // 0x0C
};

struct PieceSpan6A2F0 {
    const u16* mIds;
    u64 mCount;
};

struct PieceLists6A2F0 {
    PieceSpan6A2F0 mSpans[6];
};

struct Mesh6A2F0 {
    u8 _00[8];
    PieceRec6A2F0* mRecs;      // 0x08
    u8 _10[8];
    PieceLists6A2F0* mLists;   // 0x18, per LOD
    u8 _20[0x38 - 0x20];
    const u8* mFlags2;         // 0x38, two bits per piece
    u8 _40[8];
    const u8* mFlipBits;       // 0x48, one bit per piece
};

struct PieceLayers6A2F0 {
    LayerEntry6A2F0 mEntry;
    u8 _20[0x50 - 0x20];
};

struct PartInfo6A2F0 {
    u8 _00[0x10];
    PieceLayers6A2F0* mLayers;  // 0x10
    u8 _18[0x78 - 0x18];
};

struct PassTable6A2F0 {
    PassRec6A2F0* mRecs;
    u64 _08;
};

struct Pair6A2F0 {
    u64 mA;
    u64 mB;
};

struct Model6A2F0 {
    u8 _000[0x50];
    PartInfo6A2F0* mParts;      // 0x050
    u8 _058[0x80 - 0x58];
    Mesh6A2F0** mMeshes;        // 0x080
    Pair6A2F0* mPairs;          // 0x088
    u8 _090[0xD8 - 0x90];
    const u8* mNoFlagBits;      // 0x0D8
    u8 _0E0[8];
    const u16* mMeshIndex;      // 0x0E8
    u8 _0F0[8];
    const u16* mPairIndex;      // 0x0F8
    u8 _100[8];
    const u8* mPassMode;        // 0x108
    u8 _110[0x138 - 0x110];
    Matrix34_6A2F0* mMatrices;  // 0x138
    const u8* mState05Bits;     // 0x140
    u8 _148[0x1A8 - 0x148];
    PassTable6A2F0 mPass[1];    // 0x1A8
};

struct SrcListAF66B8;
struct DstListAF66B8 {
    s32 mCount;  // 0x00
    u32 mUnk04;
    Pair6A2F0 mEntries[2];  // 0x08
    s32 mExtra;  // 0x28
    u8 _2C[4];
};
void CopyListAF66B8(DstListAF66B8* dst, const SrcListAF66B8* src)
    __asm__("_Z14CopyListAF66B8P13DstListAF66B8PK13SrcListAF66B8");

struct PrePass6A2F0;

struct LayerTable6A2F0 {
    u32 mUsed;
    u8 _04[4];
    LayerEntry6A2F0 mEntries[1];
};

struct View6A2F0 {
    u8 _00[0x18];
    u8* mUnk18;            // 0x18
    u8* mUnk20;            // 0x20
    Filter6A2F0* mFilter;  // 0x28
    u8 _30[0x3B0 - 0x30];
    s32 mPassIndex;        // 0x3B0
    u32 mKind;             // 0x3B4
    u32 mShadow;           // 0x3B8
    u8 _3BC[0x400 - 0x3BC];
    LayerTable6A2F0* mLayers;  // 0x400
    PrePass6A2F0* mPrePass;    // 0x408
    u8 _410[0x42C - 0x410];
    u32 mUnk42C;           // 0x42C
};

struct Colors6A2F0 {
    u32 mMode;
    u32 mCount;
    Pair6A2F0 mPair;
    f32 mColors[3][4];
};

struct Inst6A2F0 {
    u32 mKind;           // 0x00
    u32 mShadow;         // 0x04
    DstListAF66B8 mList; // 0x08
    u32 mOne;            // 0x38
    u32 mIndex;          // 0x3C
    u64 mUnk40;          // 0x40
    u8 _48[0x15C - 0x48];
    u8 mUnk15C;          // 0x15C
    u8 _15D[3];
};

struct Item6A2F0 {
    u8 _00[0x28];
    u32 mIndex;  // 0x28
};

struct Obj6A2F0 {
    u8 _000[0x34];
    u8 mLayer34;              // 0x34
    u8 _035[2];
    u8 mFlags37;              // 0x37
    u8 _038[0x88 - 0x38];
    Model6A2F0* mModel;       // 0x088
    u8 _090[0x1F0 - 0x90];
    SrcListAF66B8* mSrcList;  // 0x1F0
    u8 _1F8[0x210 - 0x1F8];
    f32 mFade;                // 0x210
};

void InitDrawParams(DrawParams6A2F0* p, View6A2F0* view, u8* a2, u8* a3, Colors6A2F0* colors,
                    SrcListAF66B8* list, u32 a6, u32 a7) __asm__("Fn_710006B5D0");
void SetPassMode6C7DC(DrawParams6A2F0* p, u8 mode) __asm__("Fn_710006C7DC");
void SetFade5ABA0(DrawParams6A2F0* p, bool two, f32 alpha) __asm__("Fn_710005ABA0");
void SetPieceFlags6C328(DrawScope6A2F0* s, u32 flags2, u32 flip, u32 bit0) __asm__("Fn_710006C328");
u64 DrawPiece6BA10(Mesh6A2F0* mesh, RenderDrawContext* ctx, PieceRec6A2F0* rec, DrawList6A2F0* list, u8* a4,
                   u32 a5, Inst6A2F0* inst) __asm__("Fn_710006BA10");

void Init6A2F0(Obj6A2F0* self, u64 a1, RenderDrawContext* ctx, View6A2F0* view, Item6A2F0* item)
    __asm__("_Z9Init6A2F0P8Obj6A2F0mPhS1_S1_");

[[gnu::always_inline]] static inline s8& SlotIndex(RenderDrawContext* ctx) {
    return *(s8*)((u8*)ctx + 0xC);
}

[[gnu::always_inline]] static inline u8* Slot(RenderDrawContext* ctx, s8 i) {
    return (u8*)ctx + i * 0x2CC + 0x10;
}

// 0x710006A2F0
void Init6A2F0(Obj6A2F0* self, u64 a1, RenderDrawContext* ctx, View6A2F0* view, Item6A2F0* item) {
    Model6A2F0* m = self->mModel;
    u32 idx = item->mIndex;
    PassRec6A2F0* recs = m->mPass[view->mPassIndex].mRecs;
    s8 oldSlot = SlotIndex(ctx);
    u8 noFlag = m->mNoFlagBits[idx >> 3];
    Mesh6A2F0* mesh = m->mMeshes[m->mMeshIndex[idx]];
    PartInfo6A2F0* parts = m->mParts;
    bool useSlot = gUseSlot6A2F0;
    if (useSlot) {
        if (oldSlot != 1) {
            SlotIndex(ctx) = 1;
            Slot(ctx, 1)[0x2C8] = 1;
        }
        Matrix34_6A2F0 mtx;
        memcpy(&mtx, &self->mModel->mMatrices[idx], sizeof(mtx));
        f32* off = (f32*)(Slot(ctx, 1) + 0x2BC);
        mtx.m[0][3] = off[0] + mtx.m[0][3];
        mtx.m[1][3] = off[1] + mtx.m[1][3];
        mtx.m[2][3] = off[2] + mtx.m[2][3];
        SetView6A2F0((ViewTransforms6A2F0*)Slot(ctx, 1), &mtx);
    } else {
        SetView6A2F0((ViewTransforms6A2F0*)Slot(ctx, oldSlot), &self->mModel->mMatrices[idx]);
    }
    Model6A2F0* m2 = self->mModel;
    Colors6A2F0 colors = {8, 4, m2->mPairs[m2->mPairIndex[idx]], {{0, 0, 0, 1}, {1, 1, 1, 1}, {0, 0, 0, 1}}};
    DrawParams6A2F0 p;
    InitDrawParams(&p, view, view->mUnk18, view->mUnk20, &colors, self->mSrcList, 1,
                   self->mSrcList ? idx : 0);
    if (view->mKind == 2)
        SetPassMode6C7DC(&p, self->mModel->mPassMode[idx]);
    PassRec6A2F0* rec = &recs[idx];
    u32 bit = 1 << (idx & 7);
    FadeScope6A2F0 fade;
    fade.mActive = false;
    if ((self->mFlags37 & 1) && self->mFade > 0.0f) {
        f32 f = self->mFade;
        RenderStateBlock s;
        FadeStates(&s);
        fade.mActive = true;
        u32 shadow = view->mShadow;
        fade.mStates.mCtx = ctx;
        CopyState(&fade.mStates.mSaved, &ctx->current);
        ctx->ApplyStates(&s);
        fade.mHasLayer = false;
        if (!shadow) {
            if (!(__atomic_load_n(gFadeIdGuard6A2F0, __ATOMIC_ACQUIRE) & 1)) {
                if (__cxa_guard_acquire((u64*)gFadeIdGuard6A2F0)) {  // cold
                    StaticNamedInit(gFadeId6A2F0, (const char*)gFadeIdName6A2F0, 1, 0, gFadeIdExtra6A2F0);  // cold
                    __cxa_guard_release((u64*)gFadeIdGuard6A2F0);  // cold
                }
            }
            if (fade.mHasLayer)
                (*(void (**)(FadeLayer6A2F0*))fade.mLayer.mBase.mVtbl)(&fade.mLayer);  // warm 1
            fade.mHasLayer = true;
            InitGuidSlotHandle(&fade.mLayer, (const Id108120*)gFadeId6A2F0, 0);
            fade.mLayer.mBase.mVtbl = vt_71017856F8;
            fade.mLayer.mUnk20 = g_7101785768_6A2F0;
            fade.mLayer.mUnk28 = 0x6C;
            fade.mLayer.mUnk2C = 5;
            fade.mLayer.mBase.mMaskB |= 0x100000000000ull;
            fade.mLayer.mFade = f;
        }
    }
    u8 saved05 = ctx->current.state05;
    SetState05(ctx, (self->mModel->mState05Bits[idx >> 3] & bit) != 0);
    u8 saved04 = ctx->current.state04;
    SetState04(ctx, 2);
    Fades6A2F0 fades;
    if (u8 left = rec->mFade) {
        fades.mFades[0].mLod = rec->mLodA;
        f32 t = 1.0f - Product(gFadeStep6A2F0, (f32)left);
        if (t < 0.0f)
            t = 0.0f;
        f32 a0 = 2.0f - t * 2.0f;
        f32 a1 = 1.0f;
        if (t < 0.5f) {
            a1 = t + t;
            a0 = 1.0f;
        }
        fades.mFades[0].mAlpha = a0;
        fades.mFades[1].mLod = rec->mLodB;
        fades.mFades[1].mAlpha = a1;
        fades.mCount = 2;
    } else {
        fades.mFades[0].mLod = rec->mLodB;
        fades.mFades[0].mAlpha = 1.0f;
        fades.mCount = 1;
    }
    bool noFlagBit = noFlag & bit;
    for (Fade6A2F0 *e = fades.mFades, *end = fades.mFades + fades.mCount; e != end; ++e) {
        if (!view->mShadow)
            SetFade5ABA0(&p, fades.mCount > 1, e->mAlpha);
        DrawScope6A2F0 scope;
        OpenScope(&scope, ctx, &p);
        DrawList6A2F0* list = &scope.mList;
        if (view->mShadow && (e->mAlpha < 1.0f || (fade.mActive && !fade.mHasLayer))) {
            scope.mUnk14 = 5;
            scope.mUnk18 = 0;
        }
        StateScope6A2F0 states;
        bool hasStates = false;
        if (fades.mCount >= 2 && e->mLod == rec->mLodA) {
            RenderStateBlock s;
            FadeStates(&s);
            hasStates = true;
            states.mCtx = ctx;
            CopyState(&states.mSaved, &ctx->current);
            ctx->ApplyStates(&s);
        }
        if (fade.mActive && fade.mHasLayer)
            AddLayer(list, &fade.mLayer.mBase);
        if (self->mSrcList) {
            PrePass6A2F0* pre = view->mPrePass;
            if (pre) {
                u64 zero[2] = {0, 0};
                ((void (*)(PrePass6A2F0*, DrawList6A2F0*, View6A2F0*, u8, u32, u64*))(*(void***)pre)[0x30 / 8])(
                    pre, list, view, self->mLayer34, 1, zero);
            }
        }
        LayerTable6A2F0* layers = view->mLayers;
        if (layers && (layers->mUsed & 1))
            AddLayer(list, &layers->mEntries[0]);
        scope.mListCount = *(u32*)&list->mCount;
        u32 sel = view->mPassIndex == 2 ? 4 : view->mKind == 1 ? 3 : 1;
        PieceSpan6A2F0* span = &mesh->mLists[e->mLod].mSpans[sel];
        if (span->mCount) {
            for (const u16 *it = span->mIds, *iend = it + span->mCount; it != iend; ++it) {
                u32 id = *it;
                Filter6A2F0* f = view->mFilter;
                PieceRec6A2F0* pr = &mesh->mRecs[id];
                u32 mask = pr->mMask;
                if (!(f->mFlags & 1) && (f->mAll & ~mask))
                    continue;
                if (!(f->mFlags & 2) && (f->mNone & mask))
                    continue;
                SetPieceFlags6C328(&scope, (mesh->mFlags2[id >> 2] >> ((id & 3) * 2)) & 3,
                                   (mesh->mFlipBits[id >> 3] >> (id & 7)) & 1, !noFlagBit & mask);
                u32 saved = *(u32*)&list->mCount;
                if (PieceLayers6A2F0* pl = parts[idx].mLayers)
                    AddLayer(list, &pl[id].mEntry);
                Inst6A2F0 inst;
                u32 kind = view->mKind;
                u32 shadow = view->mShadow;
                DstListAF66B8 tmp;
                u32 instIdx;
                if (self->mSrcList) {
                    CopyListAF66B8(&tmp, self->mSrcList);
                    inst.mKind = kind;
                    inst.mShadow = shadow;
                    inst.mList.mCount = tmp.mCount;
                    if (tmp.mCount)
                        memcpy(inst.mList.mEntries, tmp.mEntries, tmp.mCount * sizeof(Pair6A2F0));
                    instIdx = idx;
                } else {
                    inst.mKind = kind;
                    inst.mShadow = shadow;
                    tmp.mExtra = -1;
                    inst.mList.mCount = 0;
                    instIdx = 0;
                }
                inst.mList.mExtra = tmp.mExtra;
                inst.mIndex = instIdx;
                inst.mUnk40 = 0;
                inst.mUnk15C = 0;
                inst.mOne = 1;
                DrawPiece6BA10(mesh, ctx, pr, list, view->mUnk20, view->mUnk42C, &inst);
                ResetLayers(list, saved);
            }
        }
        if (hasStates)
            states.mCtx->SetStates(&states.mSaved);
        RenderDrawContext* sc = scope.mCtx;
        u8 v = scope.mState04;
        RenderViewSource* over = sc->overrideView;
        RenderViewSource* def = sc->defaultView;
        sc->current.state04 = v;
        sc->current.dirty |= 2;
        sc->pending.state04 = v;
        sc->pending.dirty |= 2;
        RenderViewSource* vs = over ? over : def;
        sc->view[0] = vs->view[0];
        sc->view[1] = vs->view[1];
        sc->view[2] = vs->view[2];
        sc->view[3] = vs->view[3];
    }
    SetState04(ctx, saved04);
    SetState05(ctx, saved05);
    if (fade.mActive) {
        if (fade.mHasLayer)
            (*(void (**)(FadeLayer6A2F0*))fade.mLayer.mBase.mVtbl)(&fade.mLayer);
        fade.mStates.mCtx->SetStates(&fade.mStates.mSaved);
    }
    if (useSlot && SlotIndex(ctx) != oldSlot) {
        SlotIndex(ctx) = oldSlot;
        Slot(ctx, oldSlot)[0x2C8] = 1;
    }
}
