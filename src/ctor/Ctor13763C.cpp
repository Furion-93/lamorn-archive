// build-flags: -fno-builtin-memset
// One post-processing pass of fn_7100135F98: sets the pass states, converts the parameters' colour matrix
// (Fn_710073CA80, Fn_710082C34C) into the object's four constant vectors, shares the input texture into the
// object's holder and builds a draw list from the object's layer plus handle layers: an optional global
// overlay (config 0x7101823908 while 0x71018272A0 is 1), for two or more textures a blend through the
// object's texture array (recreated when the first texture's format changed) and parameter block (created
// once: a node pool with entry 0x18 and key 0x6C), one weighted handle per texture, drawn with the pipeline
// for the list's mode (fallback: the default pipeline provider), then the array handle; for one texture its
// own handle; the texel offset handle; finally Fn_710013003C and the draw through 0x71018238F8.
// Names are guesses.
// Status M: 4672 bytes (original 4444), registers, frame layout and block order differ. equiv with hand-made
// states (tools/synth/Fn13763C.py, MP4_EQUIV_POINTEE_AT=0x710006DEC0=0x114,0x71000A1B58=0x200 --real
// --no-step-in --native 0x710082C34C --max-insns 400000 --max-calls 600): no difference in 198 inputs,
// 95 %/95 % covered (weak notes only: frame bytes past the small buffers some stubs get); --mutate 24:
// 17 different, 7 inconclusive (values only stubs read, or behind those notes).
#include "game/AssetRef.h"
#include "render/RenderStateBlock.h"
#include "util/FastMath.h"
#include "util/FlaggedBuffer.h"
#include "util/SharedPtr.h"

extern "C" void* memset(void* dst, int c, size_t n);
inline void* operator new(size_t, void* p) noexcept {
    return p;
}
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct F4_13763C {
    f32 x, y, z, w;
};

struct LayerEntry13763C {
    void* mVtbl;
    u64 mMaskA;  // 0x08
    u64 mMaskB;  // 0x10
    u32 mMaskC;  // 0x18
    u32 mMode;   // 0x1C
};

struct LayerPair13763C {
    u64 mA;
    u64 mB;
};

struct DrawList13763C {
    u32 mMode;                       // 0x00
    u8 _04[4];
    u64 mMaskA;                      // 0x08
    u64 mMaskB;                      // 0x10
    u32 mMaskC;                      // 0x18
    u16 mCount;                      // 0x1C
    u16 mBack;                       // 0x1E
    LayerPair13763C mPairs[20];      // 0x20
    LayerEntry13763C* mLayers[20];   // 0x160
};
static_assert(sizeof(DrawList13763C) == 0x200);

[[gnu::always_inline]] static inline void InitList(DrawList13763C* l) {
    l->mMode = 0xFFFFFFFE;
    memset(&l->mMaskA, 0, 0x1F8);
}

[[gnu::always_inline]] static inline void AddLayer(DrawList13763C* list, LayerEntry13763C* e) {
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

struct Id108120;
extern const Id108120* const gHandleId13763C __asm__("g_71018231E8");  // GOT entry
struct HandleBase13763C : LayerEntry13763C {
    const void* mClass;  // 0x20
    u32 mId;             // 0x28
    u32 mCount;          // 0x2C
};
void InitGuidSlotHandle(HandleBase13763C* h, const Id108120* id, u32 a)
    __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");

[[gnu::always_inline]] static inline void DestroyHandle(HandleBase13763C* h) {
    (*(void (**)(HandleBase13763C*))h->mVtbl)(h);
}

// sets the bit of the handle's id in its masks
[[gnu::always_inline]] static inline void SetIdBit(HandleBase13763C* h) {
    u64 bits[2] = {0, 0};
    s32 id = h->mId;
    bits[(u64)(s64)id >> 6] |= 1ull << (id & 63);
    h->mMaskA |= bits[0];
    h->mMaskB |= bits[1];
}

struct Tex13763C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual u64* Handle();  // +0x28

    u8 _08[4];
    u32 mFormat;  // 0x0C
    u32 mUnk10;   // 0x10
    u32 mWidth;   // 0x14
    u32 mHeight;  // 0x18
    u8 _1C[4];
    u32 mDepth;   // 0x20
    u8 _24;
    u8 mUnk25;    // 0x25
};

struct AssetData13763C {
    u8 _00[8];
    Tex13763C* mTex;  // 0x08
};

[[gnu::always_inline]] static inline Tex13763C* TexOf(AssetRef* r) {
    return ((AssetData13763C*)r->Get())->mTex;
}

// texture handle (one texture)
struct TexHandle13763C : HandleBase13763C {
    Tex13763C* mTex;  // 0x30
    u64 mHandle;      // 0x38
};
extern u8 vt_71018228F0[] __asm__("g_71018228F0");
extern u8* const gTexHandleClass13763C __asm__("g_7101822FA8");

// texture array handle
struct ArrayHandle13763C : HandleBase13763C {
    TSharedPtr<Tex13763C> mTex;  // 0x30
    TSharedPtr<void> mView;      // 0x40
    u32 mUnk50;                  // 0x50
};
extern u8 vt_7101776478[] __asm__("g_7101776478");
extern u8* const gArrayHandleClass13763C __asm__("g_7101822FA0");

// texel offset handle
struct VecHandle13763C : HandleBase13763C {
    F4_13763C mValue;  // 0x30
};
extern u8 vt_7101782DE8[] __asm__("g_7101782DE8");
extern u8* const gVecHandleClass13763C __asm__("g_7101822F90");

struct Rect13763C {
    s32 v[6];
};

// one weighted texture of the blend
struct BlendHandle13763C : HandleBase13763C {
    bool mUnk30;                 // 0x30
    u8 _31[7];
    AssetRef mAsset;             // 0x38
    u64 mUnk48;                  // 0x48
    TSharedPtr<void> mRes;       // 0x50
    u32 mUnk60;                  // 0x60
    Rect13763C mRect;            // 0x64
    u32 mUnk7C;                  // 0x7C
};
static_assert(sizeof(BlendHandle13763C) == 0x80);
extern u8 vt_7101783DD8[] __asm__("g_7101783DD8");
extern u8* const gBlendHandleClass13763C __asm__("g_7101822F98");

// the overlay's handle, built by Fn_710137A014
struct OverlayHandle13763C : HandleBase13763C {
    u8 _30[0x40 - 0x30];
};
void InitOverlay(OverlayHandle13763C* h, const u32* type, void* const* res) __asm__("Fn_710137A014");

template <class T>
struct Opt13763C {
    union {
        T mValue;
    };
    bool mHas;
    Opt13763C() {}
    ~Opt13763C() {}
};

struct BlendSlot13763C {
    union {
        BlendHandle13763C mValue;
    };
    bool mHas;
    u8 _81[7];
    BlendSlot13763C() {}
    ~BlendSlot13763C() {}
};
static_assert(sizeof(BlendSlot13763C) == 0x88);

struct BlendArray13763C {
    s32 mCount;
    u8 _04[4];
    BlendSlot13763C mSlots[8];
    [[gnu::always_inline]] BlendSlot13763C* Slots() { return (BlendSlot13763C*)((u8*)this + 8); }
};

struct TexEntry13763C {
    const AssetRef* mRef;
    f32 mWeight;  // 0x08
    u8 _0C[4];
};

struct TexList13763C {
    s32 mCount;
    u8 _04[4];
    TexEntry13763C mEntries[4];
};

struct TexRef13763C {
    AssetRef mRef;
    Tex13763C* mTex;
    TexRef13763C(const AssetRef& r) : mRef(r) {}
};

struct Holder13763C {
    u8 _00[0x10];
    TSharedPtr<void> mPtr;  // 0x10
};

struct Weights13763C {
    u8 _00[0x10];
    f32 mWeights[4];  // 0x10
    u32 mWidth;       // 0x20
    u32 mHeight;      // 0x24
    u64 mUnk28;       // 0x28
};

struct ParamBlock13763C {
    virtual void Unk00();
    virtual void Destroy();                  // +0x08
    virtual void Unk10();
    virtual Holder13763C* Slot(u32 key);     // +0x18
    virtual Weights13763C* Values(u32 key);  // +0x20
};

struct InstList13763C {
    s32 mCount;
    u8 _04[0x28 - 4];
    s32 mExtra;  // 0x28
    u8 _2C[4];
};

struct Inst13763C {
    u32 mKind;            // 0x00
    u32 mShadow;          // 0x04
    InstList13763C mList; // 0x08
    u64 mUnk38;           // 0x38
    u64 mUnk40;           // 0x40
    u8 _48[0x15C - 0x48];
    u8 mUnk15C;           // 0x15C
    u8 _15D[3];
};

struct PipelineResult13763C {
    u8 _00[0x18];
    bool mOk;  // 0x18
    u8 _19[7];
};

struct Pipeline13763C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual PipelineResult13763C Prepare(DrawList13763C** list, Inst13763C* inst);  // +0x30
    virtual void Unk38();
    virtual bool Bind(RenderDrawContext* ctx, DrawList13763C** list, Inst13763C* inst);  // +0x40
    virtual void Unk48();
    virtual void Unk50();
    virtual void Draw(RenderDrawContext* ctx, Inst13763C* inst);  // +0x58
};

struct PipelineProvider13763C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Provide(Pipeline13763C* pipe, PipelineResult13763C* r, u32 frame);  // +0x20
};
extern PipelineProvider13763C* gPipelineProvider13763C __asm__("g_710182FB30");

Pipeline13763C** FindPipeline(u32 mode, s32 key) __asm__("Fn_710000E460");
u32 CurrentFrame() __asm__("Fn_7100015BC8");

struct Overlay13763C {
    AssetRef mAsset;   // 0x00
    void* mRes;        // 0x10
    bool mEnabled;     // 0x18
};
extern Overlay13763C* const gOverlay13763C __asm__("g_7101823908");  // GOT entry
extern s32 gOverlayMode13763C __asm__("g_71018272A0");

typedef void (*GpuMarker13763C)(void* q, u32 on);
extern const GpuMarker13763C* const gGpuMarker13763C __asm__("g_71018237E0");     // GOT entry
extern const GpuMarker13763C* const gGpuBarrier13763C __asm__("g_7101823830");    // GOT entry
struct Drawer13763C;
extern Drawer13763C* const* const gDrawer13763C __asm__("g_71018238F8");          // GOT entry

extern u8 gBlendIdGuard13763C[] __asm__("g_7101ACE2C8");
extern u32 gBlendIds13763C[] __asm__("g_7101ACE2B8");
u32 BlendId0() __asm__("Fn_7100D9E6B0");
u32 BlendId1() __asm__("Fn_7100D9E6C0");
u32 BlendId2() __asm__("Fn_7100D9E6D0");
u32 BlendId3() __asm__("Fn_7100D9E6E0");

struct ColorMatrix13763C {
    f32 mScaleX, mScaleY;
    u8 _08[8];
    f32 mRows[3][4];  // 0x10
    u8 _40[0x10];     // written by Fn_710073CA80, not read here
};
struct Params13763C {
    u8 _00[0x18];
    f32 mScale;  // 0x18
};
ColorMatrix13763C GetColorMatrix(Params13763C* p) __asm__("Fn_710073CA80");
F4_13763C Convert4(const void* v) __asm__("Fn_710082C34C");

struct TexDesc13763C {
    u8 _00[0x10];
    s32 mCount;             // 0x10
    u8 _14[4];
    FlaggedBuffer* mData;   // 0x18
    u8 _20[0x68 - 0x20];
    ~TexDesc13763C() {
        for (FlaggedBuffer *b = mData, *e = b + mCount; b != e; ++b) {
            if (b->mOwned)
                HeapFree(b->mData);
        }
        HeapFree(mData);
    }
};
void InitTexDesc(TexDesc13763C* d, u32 kind, u32 format, u32 a3, u32 w, u32 h, u32 depth, u32 a7, u32 a8,
                 u32 a9, u64 handle) __asm__("Fn_71007224AC");
struct NewTex13763C {
    TSharedPtr<Tex13763C> mTex;
    u64 _10;
};
NewTex13763C CreateTexture(TexDesc13763C* d) __asm__("Fn_7100630E0C");

struct alignas(8) NodePool13763C {  // NodePool (unk/NodePool.h) and a u32 at +0x438 that InitPool clears
    u8 _00[0x440];
};
void InitPool(NodePool13763C* p) __asm__("Fn_7100185F04");
NodePool13763C* AddShared(NodePool13763C* p, u32 key, TSharedPtr<void>* v) __asm__("Fn_7100185F34");
void AddKey(NodePool13763C* p, const u32* key, const u64* value) __asm__("Fn_7100D31CF4");
void ClearPool(NodePool13763C* p) __asm__("_ZN8NodePool5ClearEv");
void* ParamType13763C() __asm__("Fn_7100D9E640");
struct ParamPtr13763C {
    ParamBlock13763C* mPtr;
    u64 _08;
    u64 _10;
};
ParamPtr13763C BuildParams(NodePool13763C* p, void* type, u32 a, void* out) __asm__("Fn_71001392A0");

void SetDrawSize(RenderDrawContext* ctx, u32 a, u32 b, u32 n) __asm__("Fn_710007BAE0");
void Prepare13003C(RenderDrawContext* ctx, u8* a2) __asm__("Fn_710013003C");
void DrawList1B58(Drawer13763C* d, RenderDrawContext* ctx, DrawList13763C* l) __asm__("Fn_71000A1B58");

struct Self13763C {
    LayerEntry13763C* mLayer;     // 0x00
    u8 _08[8];
    u32* mUnk10;                  // 0x10
    F4_13763C* mVec[4];           // 0x18
    u8 _38[0x48 - 0x38];
    Holder13763C* mInput;         // 0x48
    ParamBlock13763C* mParams;    // 0x50
    TSharedPtr<Tex13763C> mArray; // 0x58
};

[[gnu::always_inline]] static inline u8* CtxAt(RenderDrawContext* ctx, u32 off) {
    return (u8*)ctx + off;
}

void Init13763C(Self13763C* self, RenderDrawContext* ctx, u8* a2, const TSharedPtr<void>* input, Params13763C* params,
                TexList13763C* texs) __asm__("_Z10Init13763CP9Obj13763CPhmS1_S1_S1_ffffffff");

// 0x710013763C
void Init13763C(Self13763C* self, RenderDrawContext* ctx, u8* a2, const TSharedPtr<void>* input, Params13763C* params,
                TexList13763C* texs) {
    {
        RenderStateBlock s;
        s.dirty = 0;
        s.Reset(0xFFFF);
        s.dirty = 0x20B;
        s.state04 = 0;
        s.state08[0] = 0;
        s.state08[1] = 1;
        s.state08[2] = 0;
        ctx->SetStates(&s);
    }
    {
        ColorMatrix13763C cm = GetColorMatrix(params);
        f32 sc = params->mScale;
        f32 inv = sc > 1.1920929e-07f ? FastRecip(sc) : 1.0f;
        f32 v[4] = {cm.mScaleX, cm.mScaleY, inv, 0.0f};
        *self->mUnk10 = 0;
        *self->mVec[0] = Convert4(v);
        *self->mVec[1] = Convert4(cm.mRows[0]);
        *self->mVec[2] = Convert4(cm.mRows[1]);
        *self->mVec[3] = Convert4(cm.mRows[2]);
    }
    self->mInput->mPtr = *input;
    DrawList13763C list;
    InitList(&list);
    if (self->mLayer)
        AddLayer(&list, self->mLayer);
    Opt13763C<OverlayHandle13763C> overlay;
    Opt13763C<TexHandle13763C> single;
    Opt13763C<ArrayHandle13763C> array;
    Opt13763C<VecHandle13763C> offset;
    f32 uv[4] = {0, 0, 0, 0};
    overlay.mHas = false;
    Overlay13763C* ov = gOverlay13763C;
    if (gOverlayMode13763C == 1 && ov->mEnabled) {
        void* res = ov->mRes;
        if (!res) {
            if (!ov->mAsset.mLocked)
                goto no_overlay;
            AssetPayload* pl = __atomic_load_n(&ov->mAsset.mObj->mPayload, __ATOMIC_ACQUIRE);
            if (!pl || !pl->mObject)
                goto no_overlay;
            res = ov->mRes = ((AssetData13763C*)ov->mAsset.Get())->mTex;
            if (!res)
                goto no_overlay;
        }
        {
            u32 type = 0x1A;
            overlay.mHas = true;
            InitOverlay(&overlay.mValue, &type, &res);
            AddLayer(&list, &overlay.mValue);
            s32 n = texs->mCount;
            f32 inv = FastRecip((f32)((Tex13763C*)res)->mWidth);
            offset.mHas = false;
            array.mHas = false;
            single.mHas = false;
            uv[2] = 0.5f * inv;
            uv[3] = 1.0f - inv;
            if (!n)
                goto texel;
            goto textures;
        }
    }
no_overlay:
    offset.mHas = false;
    array.mHas = false;
    single.mHas = false;
    if (!texs->mCount)
        goto finish;
textures:
    if (texs->mCount < 2) {
        TexHandle13763C* h = &single.mValue;
        {
            AssetRef r(*texs->mEntries[0].mRef);
            Tex13763C* tex = TexOf(&r);
            single.mHas = true;
            InitGuidSlotHandle(h, gHandleId13763C, 0);
            h->mVtbl = vt_71018228F0;
            h->mTex = tex;
            h->mClass = gTexHandleClass13763C + 0x10;
            h->mId = 0x19;
            h->mCount = 1;
            h->mHandle = *tex->Handle();
            h->mMaskA |= 1ull << 0x19;
        }
        AddLayer(&list, h);
    } else {
      {
        TexRef13763C ref0(*texs->mEntries[0].mRef);
        ref0.mTex = TexOf(&ref0.mRef);
        Tex13763C* tex0 = ref0.mTex;
        u32 fmt = tex0->mFormat, w = tex0->mWidth, hgt = tex0->mHeight;
        Tex13763C* arr = self->mArray.mPtr;
        if (!arr || arr->mFormat != fmt || arr->mWidth != w || arr->mHeight != hgt || arr->mDepth != tex0->mDepth) {
            TexDesc13763C desc;
            InitTexDesc(&desc, 2, fmt, tex0->mUnk10, w, hgt, tex0->mDepth, tex0->mUnk25, 0x11, 0,
                        *tex0->Handle() + 8);
            {
                NewTex13763C nt = CreateTexture(&desc);
                self->mArray.MoveFrom((TSharedPtr<Tex13763C>&&)nt.mTex);
            }
            if (!self->mArray.mPtr)
                goto destroy;
        }
        if (!self->mParams) {
            NodePool13763C pool;
            InitPool(&pool);
            {
                TSharedPtr<void> tmp;
                NodePool13763C* q = AddShared(&pool, 0x18, &tmp);
                u32 key = 0x6C;
                u64 out[4] = {0, 0, 0, 0};
                AddKey(q, &key, out);
            }
            {
                ParamPtr13763C np = BuildParams(&pool, ParamType13763C(), 0, nullptr);
                ParamBlock13763C* nb = np.mPtr;
                np.mPtr = nullptr;
                ParamBlock13763C* old = self->mParams;
                if (old != nb) {
                    self->mParams = nb;
                    if (old)
                        old->Destroy();
                }
            }
            ClearPool(&pool);
        }
        if (!(__atomic_load_n(gBlendIdGuard13763C, __ATOMIC_ACQUIRE) & 1)) {
            if (__cxa_guard_acquire((u64*)gBlendIdGuard13763C)) {  // cold
                gBlendIds13763C[0] = BlendId0();  // cold
                gBlendIds13763C[1] = BlendId1();  // cold
                gBlendIds13763C[2] = BlendId2();  // cold
                gBlendIds13763C[3] = BlendId3();  // cold
                __cxa_guard_release((u64*)gBlendIdGuard13763C);  // cold
            }
        }
        {
            DrawList13763C l2;
            InitList(&l2);
            BlendArray13763C blends;
            ParamBlock13763C* pb = self->mParams;
            blends.mCount = 0;
            if (pb)
                AddLayer(&l2, (LayerEntry13763C*)pb);
            Weights13763C* wt = pb->Values(0x6C);
            if (!wt)
                goto destroy;
            wt->mWeights[0] = 0;
            wt->mWeights[1] = 0;
            wt->mUnk28 = 0;
            wt->mWeights[2] = 0;
            wt->mWeights[3] = 0;
            wt->mWidth = tex0->mWidth;
            wt->mHeight = tex0->mHeight;
            self->mParams->Slot(0x18)->mPtr = *(TSharedPtr<void>*)&self->mArray;
            s32 n = texs->mCount;
            BlendSlot13763C* slots = blends.Slots();
#pragma clang loop unroll(disable)
            for (s32 i = 0; i < n; i++)
                slots[i].mHas = false;
            blends.mCount = n;
#pragma clang loop unroll(disable)
            for (s64 k = 0; k < texs->mCount; k++) {
                BlendHandle13763C* h = &slots[k].mValue;
                {
                    TexRef13763C rk(*texs->mEntries[k].mRef);
                    rk.mTex = nullptr;
                    BlendSlot13763C* slot = &slots[k];
                    if (slot->mHas)
                        DestroyHandle(&slot->mValue);
                    slot->mHas = true;
                    InitGuidSlotHandle(h, gHandleId13763C, 0);
                    Rect13763C rc = {{-1, -1, -1, -1, -1, -1}};
                    h->mVtbl = vt_7101783DD8;
                    h->mUnk30 = false;
                    h->mId = gBlendIds13763C[k];
                    h->mCount = 1;
                    h->mClass = gBlendHandleClass13763C + 0x10;
                    new (&h->mAsset) AssetRef(rk.mRef);
                    h->mUnk48 = 0;
                    new (&h->mRes) TSharedPtr<void>();
                    h->mUnk60 = 0;
                    h->mUnk7C = 0;
                    h->mRect = rc;
                    h->mAsset.Lock();
                    SetIdBit(h);
                }
                wt->mWeights[k] = texs->mEntries[k].mWeight;
                AddLayer(&l2, h);
            }
            *(u8*)CtxAt(ctx, 0x1010) = 1;
            (*gGpuMarker13763C)(*(u8**)CtxAt(ctx, 0x978) + 0x28, 1);
            *(u64*)CtxAt(ctx, 0x640) = 0;
            *(u64*)CtxAt(ctx, 0x648) = 0xFFFFFFFFFFFFFFFF;
            *(u32*)CtxAt(ctx, 0x650) = 0;
            *(u64*)CtxAt(ctx, 0x698) = 0;
            *(u64*)CtxAt(ctx, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
            *(u32*)CtxAt(ctx, 0x6A8) = 0;
            Inst13763C inst;
            inst.mKind = 0xFFFFFFFF;
            inst.mShadow = 0xFFFFFFFF;
            inst.mList.mCount = 0;
            inst.mList.mExtra = -1;
            inst.mUnk15C = 0;
            inst.mUnk38 = 0;
            inst.mUnk40 = 0;
            Pipeline13763C* pipe = *FindPipeline(l2.mMode, -1);
            DrawList13763C* lp = &l2;
            bool ok = pipe->Bind(ctx, &lp, &inst);
            if (!ok && gPipelineProvider13763C) {
                PipelineResult13763C r = pipe->Prepare(&lp, &inst);
                if (r.mOk && gPipelineProvider13763C->Provide(pipe, &r, CurrentFrame()))
                    ok = pipe->Bind(ctx, &lp, &inst);
            }
            if (ok) {
                Tex13763C* t = self->mArray.mPtr;
                SetDrawSize(ctx, 0, 0, t->mWidth * t->mHeight * t->mDepth);
                (*gGpuBarrier13763C)(*(u8**)CtxAt(ctx, 0x978) + 0x28, 0x12);
                pipe->Draw(ctx, &inst);
            }
            *(u8*)CtxAt(ctx, 0x1010) = 0;
            (*gGpuMarker13763C)(*(u8**)CtxAt(ctx, 0x978) + 0x28, 0);
            for (s64 k = 0; k < blends.mCount; k++) {
                if (slots[k].mHas)
                    DestroyHandle(&slots[k].mValue);
            }
        }
      }
        array.mHas = true;
        ArrayHandle13763C* h = &array.mValue;
        InitGuidSlotHandle(h, gHandleId13763C, 0);
        h->mVtbl = vt_7101776478;
        h->mClass = gArrayHandleClass13763C + 0x10;
        h->mId = 0x19;
        h->mCount = 1;
        new (&h->mTex) TSharedPtr<Tex13763C>(self->mArray);
        new (&h->mView) TSharedPtr<void>();
        h->mUnk50 = 0;
        if (Tex13763C* t = h->mTex.mPtr) {
            TSharedPtr<void>* r = (TSharedPtr<void>*)t->Handle();
            h->mView = *r;
        }
        SetIdBit(h);
        AddLayer(&list, h);
    }
    {
        TexRef13763C r2(*texs->mEntries[0].mRef);
        r2.mTex = TexOf(&r2.mRef);
        f32 inv = FastRecip((f32)r2.mTex->mWidth);
        uv[0] = 0.5f * inv;
        uv[1] = 1.0f - inv;
    }
texel:
    {
        F4_13763C v = Convert4(uv);
        offset.mHas = true;
        VecHandle13763C* h = &offset.mValue;
        InitGuidSlotHandle(h, gHandleId13763C, 0);
        h->mValue = v;
        h->mClass = gVecHandleClass13763C + 0x10;
        h->mId = 0x32;
        h->mCount = 2;
        h->mMaskA |= 1ull << 0x32;
        h->mVtbl = vt_7101782DE8;
        AddLayer(&list, h);
    }
finish:
    Prepare13003C(ctx, a2);
    DrawList1B58(*gDrawer13763C, ctx, &list);
    *(u64*)CtxAt(ctx, 0x828) = 0;
    *(s32*)CtxAt(ctx, 0x830) = -1;
    *(u32*)CtxAt(ctx, 0x5B0) = 0;
    *(u32*)CtxAt(ctx, 0x5B8) = 0;
    *(u8*)CtxAt(ctx, 0x5A8) = 1;
    self->mInput->mPtr = TSharedPtr<void>();
destroy:
    if (offset.mHas)
        DestroyHandle(&offset.mValue);
    if (array.mHas)
        DestroyHandle(&array.mValue);
    if (single.mHas)
        DestroyHandle(&single.mValue);
    if (overlay.mHas)
        DestroyHandle(&overlay.mValue);
}
