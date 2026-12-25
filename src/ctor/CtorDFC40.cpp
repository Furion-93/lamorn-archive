// build-flags: -fno-builtin-memcpy -fno-builtin-memset
// Draws the pieces of one LOD of a mesh instance: sets the view (the instance matrix, or the draw
// parameters' own one), transforms the instance's local box into the view (box for the piece flags).
// Views flagged 0x100 (or 8 with an alpha below 1) draw through InitE1490 twice (passes 1 and 2, the second
// with the context's fade value from the view); otherwise a draw scope (the inlined Fn_710001D650) gets,
// per visible piece of the LOD's piece list, its material's layer and its own layer, the pipeline for the
// piece's shader (by draw list mode, via Fn_710000E460; fallbacks: the default pipeline provider
// 0x710182FB30, the parameters' extra layers, the view's fallback key) and the piece's binding lists and
// vertex buffer, drawn inline (Fn_71000E1630) or through Fn_710006C07C (instanced or with a second list).
// Names are guesses.
// Status M: 4412 bytes (original 4536), registers, frame layout and block order differ. equiv with hand-made
// states (tools/synth/FnDFC40.py, MP4_EQUIV_POINTEE_AT=0x710006C07C=0x60 --real --no-step-in --native
// 0x71000239C4,0x71000E0E00 --max-insns 400000 --max-calls 600): no difference in 200 inputs, 98 %/98 %
// covered (weak notes only: frame bytes the original's binding list slot still holds from the draw list
// copy); --mutate 24: 19 different, 5 inconclusive behind those notes.
#include "game/AssetRef.h"
#include "render/RenderStateBlock.h"
#include <arm_neon.h>

extern "C" void* memcpy(void* dst, const void* src, size_t n);
extern "C" void* memset(void* dst, int c, size_t n);
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct Matrix34DFC40 {
    f32 m[3][4];
};

struct ViewTransformsDFC40;
void SetViewDFC40(ViewTransformsDFC40* vt, const Matrix34DFC40* m) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct LayerEntryDFC40 {
    void* mVtbl;
    u64 mMaskA;  // 0x08
    u64 mMaskB;  // 0x10
    u32 mMaskC;  // 0x18
    u32 mMode;   // 0x1C
};

struct LayerPairDFC40 {
    u64 mA;
    u64 mB;
};

struct DrawListDFC40 {
    u32 mMode;                      // 0x00
    u8 _04[4];
    u64 mMaskA;                     // 0x08
    u64 mMaskB;                     // 0x10
    u32 mMaskC;                     // 0x18
    u16 mCount;                     // 0x1C
    u16 mBack;                      // 0x1E, entries at the end of the arrays
    LayerPairDFC40 mPairs[20];      // 0x20
    LayerEntryDFC40* mLayers[20];   // 0x160
};
static_assert(sizeof(DrawListDFC40) == 0x200);

[[gnu::always_inline]] static inline void AddLayer(DrawListDFC40* list, LayerEntryDFC40* e) {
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

// the draw list's copy constructor
[[gnu::always_inline]] static inline void CopyList(DrawListDFC40* d, const DrawListDFC40* s) {
    memset(d->mPairs, 0, sizeof(d->mPairs));
    d->mMode = s->mMode;
    d->mMaskA = s->mMaskA;
    d->mMaskB = s->mMaskB;
    d->mMaskC = s->mMaskC;
    d->mCount = s->mCount;
    d->mBack = s->mBack;
    for (u32 i = 0; i < s->mCount; i++) {
        d->mPairs[i] = s->mPairs[i];
        d->mLayers[i] = s->mLayers[i];
    }
    for (u32 i = 20 - s->mBack; i < 20; i++) {
        d->mPairs[i] = s->mPairs[i];
        d->mLayers[i] = s->mLayers[i];
    }
}

// the inverse of adding layers: back to the first count/back entries, mode and masks rebuilt
[[gnu::always_inline]] static inline void ResetLayers(DrawListDFC40* list, u32 saved) {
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

struct FilterDFC40 {
    u8 _00[0x124];
    u32 mAll;   // 0x124
    u32 mNone;  // 0x128
    u8 mFlags;  // 0x12C, 1: mAll is not required, 2: mNone is not excluded
};

struct ViewDFC40 {
    u8 _00[0x28];
    FilterDFC40* mFilter;  // 0x28
    u8 _30[0x78 - 0x30];
    u32 mFlags;            // 0x78
    u8 _7C[0x3B8 - 0x7C];
    u32 mShadow;           // 0x3B8
    u8 _3BC[0x3E0 - 0x3BC];
    f32 mFade;             // 0x3E0
    u8 _3E4[0x42C - 0x3E4];
    s32 mFallbackKey;      // 0x42C
};

struct BindEntryDFC40 {
    u8* mBuffer;  // 0x00
    u32 mOffset;  // 0x08
    u32 mUnk0C;
};

struct BindListDFC40 {
    s32 mCount;  // 0x00
    u32 mUnk04;
    BindEntryDFC40 mEntries[2];  // 0x08
    u32 mExtra;  // 0x28
    u8 _2C[4];
};
static_assert(sizeof(BindListDFC40) == 0x30);

struct BindsDFC40 {
    BindListDFC40 mA;
    BindListDFC40 mB;
};

struct InstDFC40 {
    u32 mKind;            // 0x00
    u32 mShadow;          // 0x04
    BindListDFC40 mList;  // 0x08
    u32 mInstances;       // 0x38
    u32 mIndex;           // 0x3C
    u32 mFirst;           // 0x40
    u32 mCount;           // 0x44
    u8 _48[0x15C - 0x48];
    u8 mUnk15C;           // 0x15C
    u8 _15D[3];
};
static_assert(sizeof(InstDFC40) == 0x160);

struct DrawParamsDFC40 {
    ViewDFC40* mView;          // 0x000
    DrawListDFC40 mList;       // 0x008
    DrawListDFC40 mExtra;      // 0x208
    u32* mFlags;               // 0x408
    u8 _410[0x480 - 0x410];
    u8 mUnk480[0x18];          // 0x480
    bool mHas480;              // 0x498
    u8 _499[0x4A0 - 0x499];
    BindListDFC40 mInstList;   // 0x4A0
    u32 mInstances;            // 0x4D0
    u32 mIndex;                // 0x4D4
    u32 mKind;                 // 0x4D8
    u8 _4DC[4];
    bool mUnk4E0;              // 0x4E0
    bool mUnk4E1;              // 0x4E1
    u8 _4E2[2];
    Matrix34DFC40 mMatrix;     // 0x4E4
    bool mOwnMatrix;           // 0x514
};

struct DrawScopeDFC40 {
    RenderDrawContext* mCtx;  // 0x000
    ViewDFC40* mView;         // 0x008
    u16 mMask;                // 0x010
    u8 mState04;              // 0x012
    u8 _013;
    u32 mUnk14;               // 0x014
    u32 mUnk18;               // 0x018
    u8 _01C[4];
    u8* mUnk20;               // 0x020
    DrawListDFC40 mList;      // 0x028
    u32 mListCount;           // 0x228
    s32 mUnk22C;              // 0x22C
    u8 mBits;                 // 0x230
    u8 _231[7];
};
static_assert(sizeof(DrawScopeDFC40) == 0x238);

// the inlined Fn_710001D650
[[gnu::always_inline]] static inline void OpenScope(DrawScopeDFC40* s, RenderDrawContext* ctx, DrawParamsDFC40* p) {
    ViewDFC40* src = p->mView;
    u32* u = p->mFlags;
    bool b4E1 = p->mUnk4E1;
    bool has = p->mHas480;
    u32 u0 = u[0];
    u32 u1 = u[1];
    bool b4E0 = p->mUnk4E0;
    s->mCtx = ctx;
    s->mView = src;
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
    DrawListDFC40* d = &s->mList;
    DrawListDFC40* l = &p->mList;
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

struct SrcEntryDFC40 {
    u64 mUnk00;
    u8* mBuffer;  // 0x08
    u64 mUnk10;
    u32 mOffset;  // 0x18
    u32 mUnk1C;
    u32 mC;       // 0x20
    u32 mUnk24;
};

struct SrcListDFC40 {
    u32 mCount;                  // 0x00
    u32 mUnk04;
    SrcEntryDFC40 mEntries[2];   // 0x08
    u32 mExtra;                  // 0x58
    u8 _5C[4];
};
static_assert(sizeof(SrcListDFC40) == 0x60);

// the inlined CopyListAF66B8
[[gnu::always_inline]] static inline void ConvertList(BindListDFC40* dst, const SrcListDFC40* src) {
    dst->mCount = 0;
    dst->mExtra = src->mExtra;
    for (u64 i = 0; i < src->mCount; i++) {
        BindEntryDFC40& slot = dst->mEntries[dst->mCount];
        slot.mBuffer = src->mEntries[i].mBuffer;
        slot.mOffset = src->mEntries[i].mOffset;
        slot.mUnk0C = src->mEntries[i].mC;
        dst->mCount++;
    }
}

[[gnu::always_inline]] static inline void AssignList(BindListDFC40* d, const BindListDFC40* s) {
    d->mCount = s->mCount;
    if (s->mCount)
        memcpy(d->mEntries, s->mEntries, s->mCount * sizeof(BindEntryDFC40));
    d->mExtra = s->mExtra;
}

struct VertexBufferDFC40 {
    u8* mBuffer;   // 0x00
    u32 mOffset;   // 0x08
    u32 mStride;   // 0x0C
};

struct VertexSrcDFC40 {
    u8 _00[8];
    u8* mBuffer;   // 0x08
    u8 _10[8];
    u32 mOffset;   // 0x18
    u8 _1C[4];
    u32 mStride;   // 0x20
    u8 _24[4];
};
static_assert(sizeof(VertexSrcDFC40) == 0x28);

struct BufferDFC40 {
    u8 _00[0x90];
    u64 mAddress;  // 0x90
    u64 mSize;     // 0x98
    u32 mId;       // 0xA0
};

struct RangeDFC40 {
    u64 mAddress;
    u64 mSize;
};

struct CtxBindsDFC40 {
    u64 mSum;             // 0x00
    u32 mId;              // 0x08
    u32 mExtra;           // 0x0C
    u32 mCount;           // 0x10
    u8 _14[4];
    RangeDFC40 mRanges[4];  // 0x18
};
static_assert(sizeof(CtxBindsDFC40) == 0x58);

struct SmallVecDFC40 {
    s32 mCount;
    u32 mData[2];
};

extern u8 gPrimGuardDFC40[] __asm__("g_710182EF98");
extern SmallVecDFC40 gPrimDFC40 __asm__("g_710182EF8C");

[[gnu::always_inline]] static inline u8* CtxAt(RenderDrawContext* ctx, u32 off) {
    return (u8*)ctx + off;
}

[[gnu::always_inline]] static inline void SetBinds(CtxBindsDFC40* d, const BindListDFC40* l) {
    if (l->mCount) {
        d->mSum = 0;
        d->mId = 0;
        d->mCount = 0;
        d->mExtra = l->mExtra;
        for (const BindEntryDFC40 *e = l->mEntries, *end = e + l->mCount; e != end; ++e) {
            BufferDFC40* b = (BufferDFC40*)e->mBuffer;
            if (b) {
                d->mSum += (u64)b;
                d->mId += b->mId;
                u32 o = e->mOffset;
                d->mRanges[d->mCount].mAddress = b->mAddress + o;
                d->mRanges[d->mCount].mSize = b->mSize - o;
                d->mCount++;
            }
        }
    } else {
        d->mSum = 0;
        d->mCount = 0;
        d->mId = 0xFFFFFFFF;
        d->mExtra = 0xFFFFFFFF;
    }
}

void DrawE1630(RenderDrawContext* ctx, u32 prim, u32 a2, u32 first, u32 count) __asm__("Fn_71000E1630");
void Draw6C07C(RenderDrawContext* ctx, BindsDFC40* binds, VertexBufferDFC40* vb, u32 prim, u32 first, u32 count,
               u32 a6, u32 index, u32 instances) __asm__("Fn_710006C07C");

// what Fn_710006C07C does for one instance without a second list
[[gnu::always_inline]] static inline void DrawSimple(RenderDrawContext* ctx, BindsDFC40* binds, const VertexSrcDFC40* vs,
                                                   u32 first, u32 count) {
    if (!(__atomic_load_n(gPrimGuardDFC40, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)gPrimGuardDFC40)) {  // cold
            gPrimDFC40.mCount = 2;  // cold
            gPrimDFC40.mData[0] = 0;  // cold
            gPrimDFC40.mData[1] = 0;  // cold
            __cxa_guard_release((u64*)gPrimGuardDFC40);  // cold
        }
    }
    SmallVecDFC40* pv = (SmallVecDFC40*)CtxAt(ctx, 0x83C);
    if (pv != &gPrimDFC40) {
        s32 n = gPrimDFC40.mCount;
        if (n)
            memcpy(pv->mData, gPrimDFC40.mData, n * sizeof(u32));
        pv->mCount = n;
    }
    SetBinds((CtxBindsDFC40*)CtxAt(ctx, 0x640), &binds->mA);
    SetBinds((CtxBindsDFC40*)CtxAt(ctx, 0x698), &binds->mB);
    u8* buf = vs->mBuffer;
    u32 off = vs->mOffset;
    *(u8**)CtxAt(ctx, 0x808) = buf;
    *(u32*)CtxAt(ctx, 0x820) = vs->mStride;
    *(u32*)CtxAt(ctx, 0x810) = ((BufferDFC40*)buf)->mId;
    *(u64*)CtxAt(ctx, 0x818) = ((BufferDFC40*)buf)->mAddress + off;
    DrawE1630(ctx, 3, 0, first, count);
}

struct PieceRecDFC40 {
    u16 mMaterial;  // 0x00
    u8 mBinds;      // 0x02
    u8 mVertices;   // 0x03
    u32 mFirst;     // 0x04
    u32 mCount;     // 0x08
    u32 mMask;      // 0x0C
};

struct PieceSpanDFC40 {
    const u16* mIds;
    u64 mCount;
};

struct LodDFC40 {
    PieceSpanDFC40 mSpans[6];
};

struct ShaderDFC40 {
    u8 _000[0x10];
    s32 mKey;       // 0x010
    u8 _014[0x170 - 0x14];
    u32 mMode;      // 0x170
};

struct MaterialObjDFC40 {
    virtual void Unk00();
    virtual void Unk08();
    virtual bool IsReady();  // +0x10
};

struct MaterialDFC40 {
    MaterialObjDFC40* mObj;  // 0x00, also its layer entry
    AssetRef mAsset;         // 0x08
    void* mData;             // 0x18
    bool mNeedsData;         // 0x20
    u8 _21[0xA];
    bool mReady;             // 0x2B
};

struct AssetDataDFC40 {
    u8 _00[8];
    void* mData;  // 0x08
};

struct PieceSourceDFC40 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void AddLayers(DrawListDFC40* list);  // +0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual MaterialDFC40* Material(u32 id);       // +0x30
    virtual void Unk38();
    virtual ShaderDFC40* Shader(u32 id);           // +0x40
};

struct PipelineResultDFC40 {
    u8 _00[0x18];
    bool mOk;  // 0x18
    u8 _19[7];
};

struct PipelineDFC40 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual PipelineResultDFC40 Prepare(DrawListDFC40** list, InstDFC40* inst);  // +0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual bool Bind(RenderDrawContext* ctx, DrawListDFC40** list, ShaderDFC40* sh, InstDFC40* inst);  // +0x48
    virtual bool BindOwn(RenderDrawContext* ctx, DrawListDFC40** list, ShaderDFC40* sh, InstDFC40* inst);  // +0x50
    virtual void Draw(RenderDrawContext* ctx, InstDFC40* inst);  // +0x58
};

struct PipelineProviderDFC40 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Provide(PipelineDFC40* pipe, PipelineResultDFC40* r, u32 frame);  // +0x20
};
extern PipelineProviderDFC40* gPipelineProviderDFC40 __asm__("g_710182FB30");

[[gnu::always_inline]] static inline bool CallBind(PipelineDFC40* pipe, u64 slot, RenderDrawContext* ctx,
                                                  DrawListDFC40** lp, ShaderDFC40* sh, InstDFC40* inst) {
    typedef bool (*Fn)(PipelineDFC40*, RenderDrawContext*, DrawListDFC40**, ShaderDFC40*, InstDFC40*);
    return ((Fn)(*(void***)pipe)[slot])(pipe, ctx, lp, sh, inst);
}

struct FallbackInstDFC40 {
    s32 mKey;
    u8 _04[0x200 - 4];
};

PipelineDFC40** FindPipeline(u32 mode, s32 key) __asm__("Fn_710000E460");
u32 CurrentFrame() __asm__("Fn_7100015BC8");
bool CanMerge(DrawListDFC40* l) __asm__("Fn_7100022D70");
void MergeList(DrawListDFC40* d, DrawListDFC40* s) __asm__("Fn_7100022E40");
PipelineDFC40* MakePipeline(RenderDrawContext* ctx, DrawListDFC40* l, ShaderDFC40* sh, void* inst)
    __asm__("Fn_710002302C");
struct Obj15DD4;
void InitFallbackInst(FallbackInstDFC40* d, InstDFC40* s) __asm__("_Z9Init15DD4P8Obj15DD4Ph");

struct MeshDFC40 {
    u8 _00[8];
    PieceRecDFC40* mRecs;       // 0x08
    u8 _10[8];
    LodDFC40* mLods;            // 0x18
    u8 _20[0x38 - 0x20];
    const u8* mFlags2;          // 0x38, two bits per piece
    u8 _40[8];
    const u8* mFlipBits;        // 0x48, one bit per piece
    PieceSourceDFC40* mSource;  // 0x50
    u8 _58[8];
    SrcListDFC40* mBinds;       // 0x60
    u8 _68[8];
    VertexSrcDFC40* mVertices;  // 0x70
};

struct MatSlotDFC40 {
    u8 _00[0x30];
    LayerEntryDFC40* mLayer;  // 0x30
    u8 _38[0x10];
};
static_assert(sizeof(MatSlotDFC40) == 0x48);

struct PieceLayerDFC40 {
    LayerEntryDFC40 mEntry;
    u8 _20[0x50 - 0x20];
};

struct BoxDFC40 {
    f32 mMin[3];
    f32 mMax[3];
};

struct SelfDFC40 {
    virtual void Unk00();
    virtual void Unk08();
    virtual const BoxDFC40* LocalBox();  // +0x10

    Matrix34DFC40 mMatrix;             // 0x08
    u8 _38[8];
    bool mVisible;                     // 0x40
    u8 _41[0x58 - 0x41];
    MeshDFC40* mMesh;                  // 0x58
    u8 _60[0x70 - 0x60];
    PieceLayerDFC40* mPieceLayers;     // 0x70
    u8 _78[0xD8 - 0x78];
    u32 mMatCount;                     // 0xD8
    u8 _DC[4];
    MatSlotDFC40* mMats;               // 0xE0
};

struct ObjE1490;
struct ObjE2978;
void InitE1490(SelfDFC40* self, RenderDrawContext* ctx, MeshDFC40* mesh, DrawParamsDFC40* p, BoxDFC40* box, u64 lod,
               u64 pass) __asm__("_Z9InitE1490P8ObjE1490mPhS1_mjj");
void InitE2978(SelfDFC40* self, RenderDrawContext* ctx, MeshDFC40* mesh, DrawParamsDFC40* p, PieceSpanDFC40* span)
    __asm__("_Z9InitE2978P8ObjE2978mPhS1_S1_");
void SetPieceFlagsE0E00(DrawScopeDFC40* s, u32 flags2, u32 flip, BoxDFC40* box) __asm__("Fn_71000E0E00");

[[gnu::always_inline]] static inline f32 Sum4(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

[[gnu::always_inline]] static inline float32x4_t Point4(const f32* v) {
    return vcombine_f32(vld1_f32(v), vcreate_f32(__builtin_bit_cast(u32, v[2]) | 0x3F80000000000000ull));
}

[[gnu::always_inline]] static inline s8& SlotIndex(RenderDrawContext* ctx) {
    return *(s8*)((u8*)ctx + 0xC);
}

[[gnu::always_inline]] static inline u8* Slot(RenderDrawContext* ctx, s8 i) {
    return (u8*)ctx + i * 0x2CC + 0x10;
}

void Fn_71000DFC40(SelfDFC40* self, RenderDrawContext* ctx, DrawParamsDFC40* p, u8* a3) __asm__("Fn_71000DFC40");

// 0x71000DFC40
void Fn_71000DFC40(SelfDFC40* self, RenderDrawContext* ctx, DrawParamsDFC40* p, u8* a3) {
    MeshDFC40* mesh = self->mMesh;
    if (!self->mVisible || !mesh)
        return;
    {
        Matrix34DFC40 mtx;
        memcpy(&mtx, p->mOwnMatrix ? &p->mMatrix : &self->mMatrix, sizeof(mtx));
        SetViewDFC40((ViewTransformsDFC40*)Slot(ctx, SlotIndex(ctx)), &mtx);
    }
    BoxDFC40 box;
    {
        const BoxDFC40* lb = self->LocalBox();
        float32x4_t pmin = Point4(lb->mMin);
        float32x4_t pmax = Point4(lb->mMax);
        const float32x4_t* row = (const float32x4_t*)self->mMatrix.m;
        f32 nmin[3], nmax[3];
        for (int i = 0; i < 3; i++) {
            float32x4_t a = vmulq_f32(vld1q_f32(self->mMatrix.m[i]), pmin);
            float32x4_t c = vmulq_f32(vld1q_f32(self->mMatrix.m[i]), pmax);
            nmin[i] = Sum4(vminq_f32(a, c));
            nmax[i] = Sum4(vmaxq_f32(a, c));
        }
        (void)row;
        vst1_f32(box.mMin, vset_lane_f32(nmin[1], vdup_n_f32(nmin[0]), 1));
        box.mMin[2] = nmin[2];
        vst1_f32(box.mMax, vset_lane_f32(nmax[1], vdup_n_f32(nmax[0]), 1));
        box.mMax[2] = nmax[2];
    }
    u32 lod = a3[1];
    u32 f = p->mFlags[0];
    if ((f & 0x100) || ((f & 8) && ((f32*)p->mFlags)[5] < 1.0f)) {
        if ((f & 0x10) && mesh->mLods[lod].mSpans[1].mCount)
            InitE2978(self, ctx, mesh, p, &mesh->mLods[lod].mSpans[1]);
        f32 old = *(f32*)CtxAt(ctx, 0x5B4);
        *(u8*)CtxAt(ctx, 0x5A8) = 1;
        *(f32*)CtxAt(ctx, 0x5B4) = p->mView->mFade;
        InitE1490(self, ctx, mesh, p, &box, lod, 1);
        *(f32*)CtxAt(ctx, 0x5B4) = old;
        *(u8*)CtxAt(ctx, 0x5A8) = 1;
        if ((*(u8*)p->mFlags & 0x20) && mesh->mLods[lod].mSpans[2].mCount)
            InitE2978(self, ctx, mesh, p, &mesh->mLods[lod].mSpans[2]);
        InitE1490(self, ctx, mesh, p, &box, lod, 2);
        return;
    }
    if ((f & 0x20) && mesh->mLods[lod].mSpans[2].mCount)
        InitE2978(self, ctx, mesh, p, &mesh->mLods[lod].mSpans[2]);
    DrawScopeDFC40 scope;
    OpenScope(&scope, ctx, p);
    DrawListDFC40* list = &scope.mList;
    PieceSpanDFC40* span = &mesh->mLods[lod].mSpans[2];
    if (span->mCount) {
        for (const u16 *it = span->mIds, *end = it + span->mCount; it != end; ++it) {
            u32 id = *it;
            u32 f2 = (mesh->mFlags2[id >> 2] >> ((id & 3) * 2)) & 3;
            if (!((scope.mMask >> f2) & 1))
                continue;
            FilterDFC40* flt = p->mView->mFilter;
            u32 mask = mesh->mRecs[id].mMask;
            if (!(flt->mFlags & 1) && (flt->mAll & ~mask))
                continue;
            if (!(flt->mFlags & 2) && (flt->mNone & mask))
                continue;
            SetPieceFlagsE0E00(&scope, f2, (mesh->mFlipBits[id >> 3] >> (id & 7)) & 1, &box);
            PieceRecDFC40* rec = &mesh->mRecs[id];
            u32 saved = *(u32*)&list->mCount;
            if (rec->mMaterial < self->mMatCount) {
                if (LayerEntryDFC40* l = self->mMats[rec->mMaterial].mLayer)
                    AddLayer(list, l);
            }
            if (self->mPieceLayers)
                AddLayer(list, &self->mPieceLayers[id].mEntry);
            InstDFC40 inst;
            inst.mKind = p->mKind;
            ViewDFC40* view = p->mView;
            inst.mShadow = view->mShadow;
            inst.mList.mCount = p->mInstList.mCount;
            if (p->mInstList.mCount)
                memcpy(inst.mList.mEntries, p->mInstList.mEntries, p->mInstList.mCount * sizeof(BindEntryDFC40));
            inst.mInstances = p->mInstances;
            inst.mIndex = p->mIndex;
            s32 fallback = view->mFallbackKey;
            *(u64*)&inst.mFirst = 0;
            inst.mUnk15C = 0;
            PieceSourceDFC40* src = mesh->mSource;
            inst.mList.mExtra = p->mInstList.mExtra;
            inst.mFirst = rec->mFirst;
            inst.mCount = rec->mCount;
            u32 mat = rec->mMaterial;
            MaterialDFC40* m = src->Material(mat);
            if (!m->mReady) {
                if (!m->mObj->IsReady())
                    goto next;
                if (m->mNeedsData && !m->mData) {
                    if (!m->mAsset.mLocked)
                        goto next;
                    AssetPayload* pl = __atomic_load_n(&m->mAsset.mObj->mPayload, __ATOMIC_ACQUIRE);
                    if (!pl || !pl->mObject)
                        goto next;
                    m->mData = ((AssetDataDFC40*)m->mAsset.Get())->mData;
                    if (!m->mData)
                        goto next;
                }
                m->mReady = true;
            }
            {
                ShaderDFC40* sh = src->Shader(mat);
                DrawListDFC40 l2;
                CopyList(&l2, list);
                if (m->mObj)
                    AddLayer(&l2, (LayerEntryDFC40*)m->mObj);
                src->AddLayers(&l2);
                DrawListDFC40* lp = &l2;
                bool own = l2.mMode == sh->mMode;
                u64 slot = own ? 9 : 10;
                PipelineDFC40* pipe = *FindPipeline(l2.mMode, own ? sh->mKey : -1);
                if (!CallBind(pipe, slot, ctx, &lp, sh, &inst)) {
                    if (gPipelineProviderDFC40) {
                        PipelineResultDFC40 r = pipe->Prepare(&lp, &inst);
                        if (r.mOk && gPipelineProviderDFC40->Provide(pipe, &r, CurrentFrame()) &&
                            CallBind(pipe, slot, ctx, &lp, sh, &inst))
                            goto draw;
                    }
                    if (p->mExtra.mCount + p->mExtra.mBack != 0 && CanMerge(&p->mExtra)) {
                        DrawListDFC40 l4;
                        l4.mMode = 0xFFFFFFFE;
                        memset(&l4.mMaskA, 0, 0x1F8);
                        MergeList(&l4, &p->mExtra);
                        MergeList(&l4, &l2);
                        pipe = MakePipeline(ctx, &l4, sh, &inst);
                        if (pipe)
                            goto draw;
                    }
                    if (fallback == -1)
                        goto next;
                    {
                        FallbackInstDFC40 fi;
                        InitFallbackInst(&fi, &inst);
                        fi.mKey = fallback;
                        pipe = MakePipeline(ctx, &l2, sh, &fi);
                        if (!pipe)
                            goto next;
                    }
                }
            draw:
                if (inst.mInstances < 2 && !(inst.mList.mCount && inst.mList.mExtra != 0xFFFFFFFF)) {
                    BindsDFC40 binds;
                    BindListDFC40 t;
                    ConvertList(&t, &mesh->mBinds[rec->mBinds]);
                    AssignList(&binds.mA, &t);
                    AssignList(&binds.mB, &inst.mList);
                    DrawSimple(ctx, &binds, &mesh->mVertices[rec->mVertices], inst.mFirst, inst.mCount);
                } else {
                    BindsDFC40 binds;
                    BindListDFC40 t;
                    ConvertList(&t, &mesh->mBinds[rec->mBinds]);
                    AssignList(&binds.mA, &t);
                    AssignList(&binds.mB, &inst.mList);
                    VertexSrcDFC40* vs = &mesh->mVertices[rec->mVertices];
                    VertexBufferDFC40 vb = {vs->mBuffer, vs->mOffset, vs->mStride};
                    Draw6C07C(ctx, &binds, &vb, 3, inst.mFirst, inst.mCount, 0, inst.mIndex, inst.mInstances);
                }
                pipe->Draw(ctx, &inst);
            }
        next:
            ResetLayers(list, saved);
        }
    }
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
