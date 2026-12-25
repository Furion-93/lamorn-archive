// The offset from a component's entity to an aim point, in the entity's frame (rotated by the inverse
// of the entity's rotation): the first object linked under `kind` (filtered link iterator Fn_7100065950)
// gives its position, or the position of the skeleton node its link names (the node id is cached in
// *node); without a link (or when it does not resolve) the skeleton node `name` of the entity itself,
// else zero. The skeleton comes from the first part (+0x120, vtable +0x90) or the 0xDF31EC16 component
// (+0x148). Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/Fn1AA4D0.py, 95 % / 94 % covered; 23 of 24 mutants
// noticed, the last one the no-parameter default address).
#include "util/SharedPtr.h"

struct Vec3f1AA4D0 {
    f32 x, y, z;
};
struct Quat1AA4D0 {
    f32 w, x, y, z;
};
struct Matrix1AA4D0 {
    f32 m[3][4];
};

struct Xform1AA4D0 {
    f32 m[3][4];   // 0x00
    u8 _30[0xC];
    f32 mPos[3];   // 0x3C
};

// a reference-counted string with its hash (as BindSlots1110AA0's HashedCStr)
struct HashedStr1AA4D0 {
    const u8* mStr;    // 0x00
    RefCounted* mRef;  // 0x08
    u64 mLength;       // 0x10, the length in the low half
    u32 mHash;         // 0x18
};
void DestroyHashed1AA4D0(HashedStr1AA4D0* s) __asm__("Fn_710041D920");

struct Name1AA4D0 {
    u8 _00[8];
    const u8* mStr;    // 0x08
    RefCounted* mRef;  // 0x10
    u64 mLength;       // 0x18
};

struct World1AA4D0;

struct Skeleton1AA4D0;
struct Part1AA4D0 {
    struct Vtbl {
        void* _00[18];
        Skeleton1AA4D0* (*Skeleton)(Part1AA4D0* self);  // 0x90
    }* vtbl;
};

struct Comp1AA4D0 {
    struct Vtbl {
        void* _00[2];
        u32 (*TypeId)(Comp1AA4D0* self);  // 0x10
    }* vtbl;
    u8 _08[0x10];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C
    u8 _1D[0x148 - 0x1D];
    Part1AA4D0* mPart;  // 0x148
};

struct Entity1AA4D0 {
    u8 _000[0x38];
    Xform1AA4D0* mXform;  // 0x38
    u8 _040[0xB0 - 0x40];
    u32* mParamValues;  // 0xB0
    u8 _0B8[0xC8 - 0xB8];
    s32 mParamCount;    // 0xC8
    u32* mParamKeys;    // 0xD0
    u8 _0D8[0xF8 - 0xD8];
    s32 mPartCount;     // 0xF8
    u8 _0FC[0x120 - 0xFC];
    Part1AA4D0** mParts;  // 0x120
};

struct Slot1AA4D0 {
    Comp1AA4D0* component;
    u64 _08;
};

struct World1AA4D0 {
    u8 _000000[0x38];
    u8 mDb[0x570160 - 0x38];      // 0x38
    Slot1AA4D0 mSlots[0x18000];   // 0x570160
};

// a link (as FindLinkedNamed1DFF90)
struct [[gnu::packed]] LinkHead1AA4D0 {
    u32 mKind;
    u64 mKeyLo;
    u64 mKeyHi;
    u32 mHandle;
};
struct LinkEntry1AA4D0 {
    LinkHead1AA4D0 mHead;          // 0x00
    TSharedPtr<Name1AA4D0> mName;  // 0x18
    u8 mFlag;                      // 0x28
};
static_assert(sizeof(LinkEntry1AA4D0) == 0x30);

struct LinkList1AA4D0 {
    u8 _00[0x10];
    s32 mCount;              // 0x10
    u8 _14[4];
    LinkEntry1AA4D0* mData;  // 0x18
};

struct Def1AA4D0 {
    u8 _00[0x40];
    LinkList1AA4D0 mLinks;  // 0x40
};

struct Self1AA4D0 {
    u8 _00[0x10];
    Def1AA4D0* mDef;          // 0x10
    u8 _18[8];
    Entity1AA4D0* mEntity;    // 0x20
};

struct LinkFilter1AA4D0 {
    const void* mVtbl;
};
extern const u8 kLinkFilterVtbl1AA4D0[] __asm__("g_7101809EB8");

struct LinkQuery1AA4D0 {
    LinkList1AA4D0* mList;      // 0x00
    Self1AA4D0* mCtx;           // 0x08
    void* mDb;                  // 0x10
    u32 mKind;                  // 0x18
    LinkFilter1AA4D0* mFilter;  // 0x20
};

struct LinkState1AA4D0 {
    u8 _00[0x18];
    bool mActive;   // 0x18
    u8 _19[7];
    u32 m20;        // 0x20
    u8 _24[4];
    u64 m28[4];     // 0x28
    u32 mResult;    // 0x48
};

struct LinkIter1AA4D0 {
    LinkEntry1AA4D0* mCur;
    LinkEntry1AA4D0* mEnd;
    LinkQuery1AA4D0* mQuery;
    LinkState1AA4D0 mState;  // 0x18
};

void Advance1AA4D0(LinkQuery1AA4D0* q, LinkEntry1AA4D0** it, LinkEntry1AA4D0* end, LinkState1AA4D0* st)
    __asm__("Fn_7100065950");
Quat1AA4D0 RotationToQuat1AA4D0(const Xform1AA4D0* m) __asm__("_Z14RotationToQuatRK8Matrix34");
Matrix1AA4D0 NodeMatrix1AA4D0(const Skeleton1AA4D0* skel, u32 id) __asm__("_Z15NodeMatrixA7714PKhj");
s32 LookupByKind1AA4D0(const Skeleton1AA4D0* skel, const HashedStr1AA4D0* item, s32 kind)
    __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
Entity1AA4D0* ResolveParam1AA4D0(u32 handle, World1AA4D0* w)
    __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

extern const u32 kNoParam1AA4D0 __asm__("g_71013CE3C0");

struct NameRef1AA4D0 {
    const u8* mStr;
    RefCounted* mRef;
    u64 mLength;
};

Vec3f1AA4D0 AimOffset1AA4D0(Self1AA4D0* self, World1AA4D0* world, u32 kind, const NameRef1AA4D0* name, s32* node)
    __asm__("Fn_71001AA4D0");

static inline Comp1AA4D0* CompOf1AA4D0(World1AA4D0* w, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    Comp1AA4D0* c = w->mSlots[h & 0x1FFFF].component;
    if (!c || c->mId != h || (c->mFlags & 6) != 2)
        return nullptr;
    return c;
}

// the skeleton of an entity: its first part's, or that of its 0xDF31EC16 component
static inline Skeleton1AA4D0* SkeletonOf1AA4D0(Entity1AA4D0* e, World1AA4D0* w) {
    Part1AA4D0* part = nullptr;
    if (e->mPartCount != 0)
        part = e->mParts[0];
    if (!part) {
        const u32* keys = e->mParamKeys;
        const u32* end = keys + e->mParamCount;
        const u32* k = keys;
        for (; k != end; k++)
            if (*k == 0xDF31EC16)
                break;
        const u32* v = k != end ? (const u32*)((u8*)e->mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam1AA4D0;
        Comp1AA4D0* c = CompOf1AA4D0(w, *v);
        if (!c || c->vtbl->TypeId(c) != 0xDF31EC16)
            return nullptr;
        part = c->mPart;
        if (!part)
            return nullptr;
    }
    return part->vtbl->Skeleton(part);
}

// the node's position, the node id looked up by name once
static inline bool NodePos1AA4D0(Skeleton1AA4D0* skel, const u8* str, RefCounted* ref, u64 len, s32* node, f32* out) {
    s32 id = *node;
    if (id == -1) {
        HashedStr1AA4D0 h;
        h.mStr = str;
        h.mRef = ref;
        h.mLength = len;
        if (ref)
            ref->AddRef();
        u32 hash = 0x811C9DC5;
        for (s32 i = 0, n = (s32)len; i < n; i++)
            hash = (hash ^ str[i]) * 0x01000193;
        h.mHash = hash;
        *node = LookupByKind1AA4D0(skel, &h, 3);
        DestroyHashed1AA4D0(&h);
        id = *node;
    }
    Matrix1AA4D0 m = NodeMatrix1AA4D0(skel, id);
    out[0] = m.m[0][3];
    out[1] = m.m[1][3];
    out[2] = m.m[2][3];
    return true;
}

// a * b + c, fused (the expression is contracted)
static inline f32 Fma(f32 a, f32 b, f32 c) {
    return a * b + c;
}

// v rotated by the inverse of q
static inline Vec3f1AA4D0 Unrotate1AA4D0(const Quat1AA4D0& q, f32 dx, f32 dy, f32 dz) {
    f32 t0 = Fma(q.z, dz, Fma(q.x, dx, q.y * dy));
    f32 t1 = Fma(dy, q.z, Fma(q.w, dx, -(q.y * dz)));
    f32 t2 = Fma(dz, q.x, Fma(q.w, dy, -(q.z * dx)));
    f32 t3 = Fma(dx, q.y, Fma(q.w, dz, -(q.x * dy)));
    Vec3f1AA4D0 r;
    r.x = Fma(t2, q.z, Fma(t1, q.w, q.x * t0)) - q.y * t3;
    r.y = Fma(t3, q.x, Fma(t2, q.w, q.y * t0)) - q.z * t1;
    r.z = Fma(t1, q.y, Fma(t3, q.w, q.z * t0)) - q.x * t2;
    return r;
}

// 0x71001AA4D0
Vec3f1AA4D0 AimOffset1AA4D0(Self1AA4D0* self, World1AA4D0* world, u32 kind, const NameRef1AA4D0* name, s32* node) {
    Entity1AA4D0* ent = self->mEntity;
    Xform1AA4D0* xf = ent->mXform;
    Quat1AA4D0 q = RotationToQuat1AA4D0(xf);
    LinkFilter1AA4D0 filter;
    filter.mVtbl = kLinkFilterVtbl1AA4D0;
    LinkQuery1AA4D0 lq;
    lq.mList = &self->mDef->mLinks;
    lq.mCtx = self;
    lq.mDb = world->mDb;
    lq.mKind = kind;
    lq.mFilter = &filter;
    LinkIter1AA4D0 it;
    f32 pos[3];
    {
        LinkList1AA4D0* l = lq.mList;
        it.mCur = l->mData;
        it.mEnd = l->mData + l->mCount;
        it.mQuery = &lq;
        it.mState.mActive = false;
        it.mState.m20 = 0xFFFFFFFF;
        it.mState.m28[0] = it.mState.m28[1] = it.mState.m28[2] = it.mState.m28[3] = 0;
        it.mState.mResult = 0xFFFFFFFF;
        if (l->mCount != 0)
            Advance1AA4D0(&lq, &it.mCur, it.mEnd, &it.mState);
    }
    if (it.mCur != it.mEnd) {
        {
            TSharedPtr<Name1AA4D0> n = it.mCur->mName;
            TSharedPtr<Name1AA4D0> none;
        }
        LinkList1AA4D0* l = lq.mList;
        it.mCur = l->mData;
        it.mEnd = l->mData + l->mCount;
        it.mQuery = &lq;
        it.mState.mActive = false;
        it.mState.m20 = 0xFFFFFFFF;
        it.mState.m28[0] = it.mState.m28[1] = it.mState.m28[2] = it.mState.m28[3] = 0;
        it.mState.mResult = 0xFFFFFFFF;
        if (l->mCount != 0)
            Advance1AA4D0(&lq, &it.mCur, it.mEnd, &it.mState);
        u32 h = it.mState.mResult;
        Entity1AA4D0* obj;
        Name1AA4D0* nm = nullptr;
        if (it.mCur == it.mEnd) {
            obj = ResolveParam1AA4D0(0, world);
        } else {
            TSharedPtr<Name1AA4D0> n = it.mCur->mName;
            nm = n.mPtr;
            {
                TSharedPtr<Name1AA4D0> none;
            }
            obj = ResolveParam1AA4D0(h, world);
        }
        if (obj) {
            const f32* p = obj->mXform->mPos;
            pos[0] = p[0];
            pos[1] = p[1];
            pos[2] = p[2];
            if (nm && nm->mLength != 0) {
                Skeleton1AA4D0* skel = SkeletonOf1AA4D0(obj, world);
                if (skel)
                    NodePos1AA4D0(skel, nm->mStr, nm->mRef, nm->mLength, node, pos);
            }
            return Unrotate1AA4D0(q, pos[0] - xf->mPos[0], pos[1] - xf->mPos[1], pos[2] - xf->mPos[2]);
        }
    }
    if (name->mLength == 0)
        return {0.0f, 0.0f, 0.0f};
    Skeleton1AA4D0* skel = SkeletonOf1AA4D0(ent, world);
    if (!skel)
        return {0.0f, 0.0f, 0.0f};
    NodePos1AA4D0(skel, name->mStr, name->mRef, name->mLength, node, pos);
    return Unrotate1AA4D0(q, pos[0] - xf->mPos[0], pos[1] - xf->mPos[1], pos[2] - xf->mPos[2]);
}
