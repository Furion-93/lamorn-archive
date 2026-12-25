// build-flags: -fno-builtin-memcpy
// One post-processing step of a view: the source texture goes through a ping-pong pair (the source and a
// second target made on demand, Init136E94; each stage reads `cur` and writes `other`, then they swap).
// An enabled overlay node whose asset is loaded is drawn first: a parameter block of the node's mode
// (0x3E), the current texture (0x18), the asset (0x19) and its rectangle (0x2E) is built from a local node
// pool and drawn into the other target (Fn_71000A2CA0). A light with a flag is drawn next when its
// smoothstep falloff over the distance to the camera is positive: the view is saved, set to identity with
// a fixed projection, the light's screen position, falloff-scaled colour and id go to the material and
// the renderer draws it (Fn_71000C4C80), then the view is put back. With a destination other than the
// source the result is resolved into it (Init13763C, with the shape or a static default), an optional
// exposure pass follows (Fn_7100136D04, 2^min(3 - shape.x, 127)), and a final pass on the destination
// (Init138890). Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/Fn135F98.py, 91 % / 91 % covered; the rest are last
// releases of owners, the second node linked behind an empty pool and the pool's growth to the heap). Mutants:
// 20 of 24 different, 1 only weakly (the rectangle node's key, seen in the pool the block builder gets: the
// frames differ, 0x5E0 vs 0x5D0 bytes), 3 not executed.
#include "game/AssetRef.h"
#include "math/Transform.h"
#include "render/RenderStateBlock.h"
#include "unk/NodePool.h"
#include "util/FastMath.h"
#include "util/KeyedSharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
extern "C" float exp2f(float x);
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Texture135F98;
typedef TKeyedPtr<Texture135F98> TexRef135F98;

struct Texture135F98 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TexRef135F98 GetView(s32 index);  // +0x20
};

// the source and a target made on demand; a stage reads cur and writes other (Init136E94 makes it)
struct PingPong135F98 {
    TexRef135F98 mSource;   // 0x00
    TexRef135F98 mTemp;     // 0x10
    Texture135F98* mCur;    // 0x20
    Texture135F98* mOther;  // 0x28

    PingPong135F98(const TexRef135F98& src) : mSource(src), mCur(src.mPtr), mOther(nullptr) {}
    void Swap() {
        Texture135F98* t = mCur;
        mCur = mOther;
        mOther = t;
    }
};

struct Holder135F98 {
    u8 _00[0x10];
    TexRef135F98 mTex;  // 0x10
};

struct Material135F98 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual Holder135F98* GetTexture(s32 index);  // +0x18
    virtual f32* GetFloats(s32 index);            // +0x20
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual u32* GetWords(s32 index);             // +0x40
};

struct Self135F98 {
    void* m00;               // 0x00
    void* m08;               // 0x08, resolve pass
    u8 m10[0x10];            // 0x10, final pass
    Material135F98* mMat;    // 0x20
};

typedef u64 u64u135F98 __attribute__((aligned(4)));

struct View135F98 {
    u8 mHead[0x22C];   // 0x000
    u8 mMtxA[0x30];    // 0x22C
    u8 mMtxB[0x30];    // 0x25C
    u8 mMtxC[0x30];    // 0x28C
    u64u135F98 m2BC;   // 0x2BC (4-aligned)
    u32 m2C4;          // 0x2C4
    u8 mDirty;         // 0x2C8
    u8 mFlag;          // 0x2C9
    u8 _2CA[2];
};
static_assert(sizeof(View135F98) == 0x2CC);

struct Ctx135F98 {
    u8 _000[0xC];
    s8 mView;                  // 0x00C
    u8 _00D[3];
    View135F98 mViews[2];      // 0x010
    u8 m5A8;                   // 0x5A8
    u8 _5A9[7];
    u32 m5B0;                  // 0x5B0
    u8 _5B4[4];
    u32 m5B8;                  // 0x5B8
    u8 _5BC[0x828 - 0x5BC];
    void* m828;                // 0x828
    s32 m830;                  // 0x830
    u8 _834[0x978 - 0x834];
    u8* mCmd;                  // 0x978

    View135F98* View() { return &mViews[mView]; }
};

struct Light135F98 {
    f32 mColor[3];   // 0x00
    f32 mRadius;     // 0x0C
    f32 mPos[3];     // 0x10
    u32 mId;         // 0x1C
};

struct Overlay135F98 {
    f32 mRect[4];     // 0x00
    AssetRef mAsset;  // 0x10
    u8 mEnabled;      // 0x20
    u8 _21[7];
    u8 mMode;         // 0x28
};

struct Params135F98 {
    Overlay135F98* mOverlay;  // 0x00
    void* m08;                // 0x08
    void* m10;                // 0x10
    void* m18;                // 0x18
    f32* mShape;              // 0x20
    void* m28;                // 0x28
    u8 m30[0x48];             // 0x30
    Light135F98* mLight;      // 0x78
    Matrix34 mCamera;         // 0x80
    u8 mB0[0x24];             // 0xB0
    u8 mLightOn;              // 0xD4
};
static_assert(__builtin_offsetof(Params135F98, mLightOn) == 0xD4);

struct Vec2f135F98 {
    f32 x, y;
};

struct Projection135F98 {
    u64 mType;
    f32 mValues[7];
};

struct Node135F98 {
    const void* mVtable;  // 0x00
    u32 mKey;             // 0x08
    u16 mType;            // 0x0C
    u16 mNext;            // 0x0E
    u16 mOffset;          // 0x10
    u32 mValue;           // 0x14
};
struct WordsNode135F98 {
    const void* mVtable;  // 0x00
    u32 mKey;             // 0x08
    u16 mType;            // 0x0C
    u16 mNext;            // 0x0E
    u16 mOffset;          // 0x10
    f32 mValue[4];        // 0x14
};

struct Pool135F98 : NodePool {
    u32 mTail;  // 0x438
};

// a texture reference value (Fn_7100186000)
struct RefArg135F98 {
    TexRef135F98 mTex;   // 0x00
    u8 _10[0x20];
    u8 m30;              // 0x30
    u8 _31[7];
    Texture135F98* m38;  // 0x38
    RefCounted* m40;     // 0x40
    u8 _48[8];
    u8 mHas;             // 0x50

    RefArg135F98(const TexRef135F98& t) : mTex(t) {
        m30 = 0;
        mHas = 0;
    }
    ~RefArg135F98() {
        if (mHas)
            m40->Release();
    }
};

struct AssetArg135F98 {
    union {
        AssetRef mRef;  // 0x00
    };
    u64 mExtra;  // 0x10
    AssetArg135F98() {}
    ~AssetArg135F98() {}
};

struct AssetParams135F98 {
    s32 mWords[8];
};

struct ParamBlock135F98 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};
struct BlockPtr135F98 {
    ParamBlock135F98* mPtr;
    ~BlockPtr135F98();
};
struct BlockSlot135F98 {
    union {
        BlockPtr135F98 r;
    };
    BlockSlot135F98() {}
    ~BlockSlot135F98() {}
};

typedef void (*CmdProc135F98)(void* cmd, u32 arg);
extern CmdProc135F98* const gBarrier135F98 __asm__("g_7101823830");  // GOT entry
extern void** const gRenderer135F98 __asm__("g_71018238F8");         // GOT entry
extern void* const gNamedExtra135F98 __asm__("g_7101822FD0");        // GOT entry
extern const Matrix34 kIdentity135F98 __asm__("g_71013C0168");
extern const u8 gBoolNodeVtable135F98[] __asm__("g_71017778E8");
extern const u8 gWordsNodeVtable135F98[] __asm__("g_7101777908");
extern const char gNamedName135F98[] __asm__("g_71013CEDF4");
extern u64 gShapeGuard135F98 __asm__("g_7101ACE2B0");
extern f32 gShape135F98[7] __asm__("g_7101ACE290");
extern u64 gNamedGuard135F98 __asm__("g_7101874AC8");
extern u8 gNamed135F98[] __asm__("g_7101874AA8");

struct Shape135F98 {
    f32 m[7];
};
Shape135F98 MakeShape135F98(f32 size, f32 z) __asm__("_Z15MakeShape82BFCCff");
void StaticNamedInit135F98(void* obj, const char* name, s32 a, s32 b, void* extra) __asm__("Fn_710011235C");
void Init136E94(PingPong135F98* pp) __asm__("_Z10Init136E94P9Obj136E94");
void Resolve13763C(void* self, Ctx135F98* ctx, Texture135F98* dst, const TexRef135F98& src, const f32* shape,
                   const u8* params) __asm__("_Z10Init13763CP9Obj13763CPhmS1_S1_S1_ffffffff");
void Exposure136D04(void* self, Ctx135F98* ctx, void* a, Texture135F98* src, Texture135F98* dst, void* b, void* c,
                    void* d, f32 scale) __asm__("Fn_7100136D04");
void Final138890(void* self, Ctx135F98* ctx, void* a, Texture135F98* dst, Texture135F98* src)
    __asm__("_Z10Init138890P9Obj138890PhS1_S1_S1_");
Vec2f135F98 LightScreen138798(const Matrix34* camera, const u8* proj, const f32* pos) __asm__("Fn_7100138798");
void SetView135F98(View135F98* v, const Matrix34& m) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void SetProjectionView135F98(View135F98* v, const Matrix34* m) __asm__("Fn_710004A314");
void SetProjection135F98(View135F98* v, const Projection135F98* p) __asm__("Fn_710004A820");
void SetStates135F98(Ctx135F98* ctx, const RenderStateBlock* s)
    __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
u64 BindTarget13003C(Ctx135F98* ctx, Texture135F98* target) __asm__("Fn_710013003C");
void DrawLight0C4C80(void* renderer, Ctx135F98* ctx, Material135F98* mat) __asm__("Fn_71000C4C80");
void DrawBlock0A2CA0(Ctx135F98* ctx, Texture135F98* target, ParamBlock135F98* block) __asm__("Fn_71000A2CA0");
void AddRef186000(Pool135F98* pool, u32 key, RefArg135F98* ref) __asm__("Fn_7100186000");
void AddAsset157020(Pool135F98* pool, u32 key, AssetArg135F98* asset, AssetParams135F98* params)
    __asm__("Fn_7100157020");
BlockPtr135F98 BuildBlock1392A0(Pool135F98* pool, const void* type, u64 arg, void* out) __asm__("Fn_71001392A0");

static inline void Barrier135F98(Ctx135F98* ctx) {
    (*gBarrier135F98)(ctx->mCmd + 0x28, 0x12);
}

// render states with one default target (groups 0, 1, 3 and 9)
[[gnu::always_inline]] static inline void InitStates135F98(RenderStateBlock& s) {
    s.dirty = 0;
    s.Reset(0xFFFF);
    s.state04 = 0;
    s.state08[0] = 0;
    s.state08[1] = 1;
    s.dirty = 0x20B;
    s.state08[2] = 0;
    s.viewportCount = 0;
}

template <typename Node>
[[gnu::always_inline]] static inline Node* AddNode135F98(Pool135F98* pool) {
    u64 end = (u64)(s64)pool->mBuffer.mSize + 7;
    u64 offset = end & ~7ULL;
    pool->Grow(offset + sizeof(Node));
    return (Node*)(pool->mBuffer.mData + offset);
}

void PostStep135F98(Self135F98* self, Ctx135F98* ctx, Params135F98* p, void* arg, const TexRef135F98* src,
                    const TexRef135F98* dst) __asm__("fn_7100135F98");

// 0x7100135F98
void PostStep135F98(Self135F98* self, Ctx135F98* ctx, Params135F98* p, void* arg, const TexRef135F98* src,
                    const TexRef135F98* dst) {
    {
        PingPong135F98 pp(*src);
        if (p->mOverlay) {
            Init136E94(&pp);
            Barrier135F98(ctx);
            TexRef135F98 view = pp.mCur->GetView(0);
            Overlay135F98* n = p->mOverlay;
            if (n->mEnabled) {
                AssetRef* asset = &n->mAsset;
                Texture135F98* target = pp.mOther;
                AssetPayload* payload = __atomic_load_n(&asset->mObj->mPayload, __ATOMIC_ACQUIRE);
                if (payload && payload->mObject) {
                    f32 x = n->mRect[0];
                    f32 y = n->mRect[1];
                    ParamBlock135F98* block;
                    {
                        Pool135F98 pool;
                        pool.mLast = 0;
                        pool.mCount = 0;
                        *((u8*)&pool + 0xC) = 0;
                        pool.mBuffer.mSize = 0;
                        pool.mBuffer.mOnHeap = 0;
                        pool.mBuffer.mInlineSize = 0;
                        pool.mBuffer.mHeap.mSize = 0;
                        pool.mBuffer.mHeap.mCapacity = 0;
                        pool.mBuffer.mHeap.mData = nullptr;
                        pool.mBuffer.mData = pool.mBuffer.mInline;
                        pool.mTail = 0;
                        u32 mode = n->mMode;
                        {
                            u64 end = (u64)(s64)pool.mBuffer.mSize + 7;
                            Node135F98* node = AddNode135F98<Node135F98>(&pool);
                            node->mKey = 0x3E;
                            node->mType = 0;
                            node->mNext = 0xFFFF;
                            node->mOffset = 0;
                            node->mVtable = gBoolNodeVtable135F98;
                            node->mValue = mode;
                            pool.Link((u8*)node - pool.mBuffer.mData, end);
                        }
                        {
                            RefArg135F98 ref(view);
                            AddRef186000(&pool, 0x18, &ref);
                        }
                        {
                            AssetArg135F98 a;
                            new (&a.mRef) AssetRef(*asset);
                            a.mExtra = 0;
                            AssetParams135F98 params;
                            params.mWords[0] = 0;
                            params.mWords[1] = -1;
                            params.mWords[2] = -1;
                            params.mWords[3] = -1;
                            params.mWords[4] = -1;
                            params.mWords[5] = -1;
                            params.mWords[6] = -1;
                            params.mWords[7] = 0;
                            AddAsset157020(&pool, 0x19, &a, &params);
                            {
                                u64 end = (u64)(s64)pool.mBuffer.mSize + 7;
                                WordsNode135F98* node = AddNode135F98<WordsNode135F98>(&pool);
                                node->mKey = 0x2E;
                                node->mType = 3;
                                node->mNext = 0xFFFF;
                                node->mOffset = 0;
                                node->mValue[0] = x;
                                node->mValue[1] = y;
                                node->mVtable = gWordsNodeVtable135F98;
                                node->mValue[2] = n->mRect[2];
                                node->mValue[3] = n->mRect[3];
                                pool.Link((u8*)node - pool.mBuffer.mData, end);
                            }
                            a.mRef.~AssetRef();
                        }
                        if (!(__atomic_load_n((u8*)&gNamedGuard135F98, __ATOMIC_ACQUIRE) & 1)) {
                            if (__cxa_guard_acquire(&gNamedGuard135F98)) {  // cold
                                StaticNamedInit135F98(gNamed135F98, gNamedName135F98, 1, 0, gNamedExtra135F98);  // cold
                                __cxa_guard_release(&gNamedGuard135F98);  // cold
                            }
                        }
                        {
                            BlockSlot135F98 slot;
                            new (&slot.r) BlockPtr135F98(BuildBlock1392A0(&pool, gNamed135F98, 0, nullptr));
                            block = slot.r.mPtr;
                        }
                        // NodePool::Clear (0x71001861B4), inlined
                        if (pool.mCount != 0 && pool.mBuffer.mData) {
                            PoolNode* node = (PoolNode*)pool.mBuffer.mData;
                            u16 next;
                            u8* nodes;
                            do {
                                next = node->mNext;
                                nodes = pool.mBuffer.mData;
                                PoolNode* cur = node;
                                node = (PoolNode*)(nodes + next);
                                cur->Destroy();
                            } while (next != 0xFFFF && nodes);
                        }
                        void* storage = pool.mBuffer.mHeap.mData;
                        if (storage)
                            HeapFree(storage);
                    }
                    RenderStateBlock s;
                    InitStates135F98(s);
                    SetStates135F98(ctx, &s);
                    DrawBlock0A2CA0(ctx, target, block);
                    block->Destroy();
                }
            }
            pp.Swap();
        }
        Light135F98* light = p->mLight;
        if (light && p->mLightOn) {
            u8* base = (u8*)ctx + ctx->mView * sizeof(View135F98);
            View135F98 saved;
            memcpy(&saved, ctx->View(), 0x2C9);
            f32 dx = light->mPos[0] - p->mCamera.m[0][3];
            f32 dy = light->mPos[1] - p->mCamera.m[1][3];
            f32 dz = light->mPos[2] - p->mCamera.m[2][3];
            f32 d2 = dx * dx;
            d2 = dy * dy + d2;
            d2 = dz * dz + d2;
            f32 dist = 0.0f;
            if (d2 > 0.0f)
                dist = d2 * FastRsqrt(d2);
            f32 r = light->mRadius;
            f32 t = (dist - r) / (0.0f - r);
            if (0.0f - t >= 0.0f)
                t = 0.0f;
            if (t + -1.0f >= 0.0f)
                t = 1.0f;
            f32 w = t * (t * (t * -2.0f + 3.0f));
            if (w > 0.0f) {
                u8 flag = ((View135F98*)(base + 0x10))->mFlag;
                Init136E94(&pp);
                Barrier135F98(ctx);
                Vec2f135F98 pos = LightScreen138798(&p->mCamera, p->mB0, light->mPos);
                u32 id = light->mId;
                u32* words = self->mMat->GetWords(0x3E);
                if (words)
                    *words = id;
                {
                    TexRef135F98 view = pp.mCur->GetView(0);
                    Holder135F98* h = self->mMat->GetTexture(1);
                    if (h->mTex.mPtr != view.mPtr) {
                        h->mTex.mOwner->Release();
                        h->mTex.mPtr = view.mPtr;
                        h->mTex.mOwner = view.mOwner;
                        h->mTex.mOwner->AddRef();
                    }
                }
                f32 cr = w * light->mColor[0];
                f32 cg = light->mColor[1];
                f32 cb = light->mColor[2];
                f32* f = self->mMat->GetFloats(0x6C);
                f[4] = pos.x;
                f[5] = pos.y;
                f[6] = cr;
                f[7] = cg;
                f[8] = cb;
                View135F98* v = ctx->View();
                SetView135F98(v, kIdentity135F98);
                SetProjectionView135F98(v, &kIdentity135F98);
                {
                    Projection135F98 proj;
                    proj.mType = 2;
                    proj.mValues[0] = 1.0f;
                    proj.mValues[1] = 1.0f;
                    proj.mValues[2] = -1.0f;
                    proj.mValues[3] = -1.0f;
                    proj.mValues[4] = 1.0f;
                    proj.mValues[5] = -1.0f;
                    proj.mValues[6] = 1.0f;
                    SetProjection135F98(v, &proj);
                }
                {
                    RenderStateBlock s;
                    InitStates135F98(s);
                    SetStates135F98(ctx, &s);
                }
                Texture135F98* target = pp.mOther;
                Material135F98* mat = self->mMat;
                BindTarget13003C(ctx, target);
                DrawLight0C4C80(*gRenderer135F98, ctx, mat);
                ctx->m5A8 = 1;
                ctx->m828 = nullptr;
                ctx->m830 = -1;
                ctx->m5B0 = 0;
                ctx->m5B8 = 0;
                View135F98* d = ctx->View();
                memcpy(d->mHead, saved.mHead, sizeof(d->mHead));
                memcpy(d->mMtxA, saved.mMtxA, sizeof(d->mMtxA));
                memcpy(d->mMtxB, saved.mMtxB, sizeof(d->mMtxB));
                memcpy(d->mMtxC, saved.mMtxC, sizeof(d->mMtxC));
                d->m2BC = saved.m2BC;
                d->mDirty = 1;
                d->m2C4 = saved.m2C4;
                d->mFlag = flag;
                ctx->View()->mDirty = 1;
                {
                    TexRef135F98 empty;
                    self->mMat->GetTexture(1)->mTex.MoveFrom((TexRef135F98&&)empty);
                }
                pp.Swap();
            }
        }
        const f32* shape = p->mShape;
        if (!(__atomic_load_n((u8*)&gShapeGuard135F98, __ATOMIC_ACQUIRE) & 1)) {
            if (__cxa_guard_acquire(&gShapeGuard135F98)) {  // cold
                new ((void*)gShape135F98) Shape135F98(MakeShape135F98(3.0f, 1.0f));  // cold
                __cxa_guard_release(&gShapeGuard135F98);  // cold
            }
        }
        if (!shape)
            shape = gShape135F98;
        if (dst->mPtr != src->mPtr) {
            Barrier135F98(ctx);
            Resolve13763C(self->m08, ctx, dst->mPtr, pp.mCur->GetView(0), shape, p->m30);
        }
        if (p->m08) {
            Barrier135F98(ctx);
            f32 e = 3.0f - shape[0];
            e = e > 127.0f ? 127.0f : e;
            e = exp2f(e);
            Exposure136D04(self->m00, ctx, p->m08, pp.mCur, dst->mPtr, arg, p->m10, p->m18, e);
        }
    }
    PingPong135F98 pp(*dst);
    if (p->m28) {
        Barrier135F98(ctx);
        Init136E94(&pp);
        Final138890(self->m10, ctx, p->m28, dst->mPtr, pp.mOther);
    }
}
