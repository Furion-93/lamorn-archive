// Ground probe of an object: its 0x21C57D2B (else 0x0FBBDACD) entity must be a 0x0FBBDACD records holder
// (+0x18 / +0x80); the object's record (+0x00, state 1, with a shape) is swept 1.5 units down its own y axis
// from its transform lifted by half the params' y axis (Fn_7100091E70). Of the hits (answer 2) the contacts the
// records count (Get28F0E0) mark the object (+0x140); the one facing the records' up axis most is kept
// (+0xF0, an optional contact half). Names are guesses.
// Status M: equiv REAL-EQUAL (97 % / 99 %, MP4_EQUIV_VOIDRET=1) with tools/synth/Fn121EED0.py; 23 of 24 mutants noticed,
// the other one changes a relocated address.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"
#include "util/Product.h"

// memcpy that clang does not expand inline (the original calls it for the 0x38 bytes)
void CopyBytes121EED0(void* dst, const void* src, size_t size) __asm__("memcpy");

struct Mtx121EED0 {
    f32 m[3][4];
};
struct Vec3_121EED0 {
    f32 x, y, z;
};

struct OptVec121EED0 {
    Vec3_121EED0 mValue;  // 0x00
    bool mEngaged;        // 0x0C

    OptVec121EED0(const OptVec121EED0& o) {
        mEngaged = o.mEngaged;
        if (o.mEngaged)
            mValue = o.mValue;
    }
    OptVec121EED0& operator=(const OptVec121EED0& o) {
        if (this != &o) {
            if (o.mEngaged) {
                mValue = o.mValue;
                if (!mEngaged)
                    mEngaged = true;
            } else {
                mEngaged = false;
            }
        }
        return *this;
    }
};

// a contact half: a normal at +0x08, its id at +0x30, an optional point at +0x38
struct Half121EED0 {
    u8 mData[0x38];       // 0x00
    OptVec121EED0 mPoint; // 0x38

    const Vec3_121EED0& Normal() const { return *(const Vec3_121EED0*)(mData + 8); }
    u32 Id() const { return *(const u32*)(mData + 0x30); }

    Half121EED0(const Half121EED0& o) : mPoint(o.mPoint) { CopyBytes121EED0(mData, o.mData, sizeof(mData)); }
    Half121EED0& operator=(const Half121EED0& o) {
        CopyBytes121EED0(mData, o.mData, sizeof(mData));
        mPoint = o.mPoint;
        return *this;
    }
};
static_assert(sizeof(Half121EED0) == 0x48);

struct OptHalf121EED0 {
    union {
        Half121EED0 mValue;  // 0x00
    };
    bool mEngaged;           // 0x48

    OptHalf121EED0& operator=(const Half121EED0& h) {
        if (mEngaged) {
            mValue = h;
        } else {
            new (&mValue) Half121EED0(h);
            mEngaged = true;
        }
        return *this;
    }
};

struct Contact121EED0 {
    Half121EED0 mHalf[2];
};

template <typename T, s32 N>
struct HybridVec121EED0 {
    s32 mCount;         // 0x00
    u8 mOnHeap;         // 0x04
    u8 pad05[3];
    s32 mInlineCount;   // 0x08
    T mInline[N];       // 0x0C
    u8 padInline[4];
    s32 mHeapCount;
    s32 mHeapCapacity;
    T* mHeapData;
    T* mItems;

    [[gnu::always_inline]] void Init() {
        mCount = 0;
        mOnHeap = 0;
        mInlineCount = 0;
        mHeapCount = 0;
        mHeapCapacity = 0;
        mHeapData = nullptr;
        mItems = mInline;
    }
};
struct Range121EED0 {
    s32 mFirst;
    s32 mLast;
};
struct Packed121EED0 {
    f32 v[3];
};
struct RawContact121EED0 {
    u8 b[0x90];
};
struct Hits121EED0 {
    HybridVec121EED0<Range121EED0, 4> mRanges;          // 0x000
    HybridVec121EED0<RawContact121EED0, 16> mContacts;  // 0x048
    HybridVec121EED0<Packed121EED0, 48> mNormals;       // 0x970
    s32 mLast;                                          // 0xBD8

    ~Hits121EED0() {
        HeapFree(mNormals.mHeapData);
        HeapFree(mContacts.mHeapData);
        HeapFree(mRanges.mHeapData);
    }
};
static_assert(__builtin_offsetof(Hits121EED0, mNormals) == 0x970);

struct Params121EED0 {
    u8 _00[0x38];
    Mtx121EED0* mTransform;  // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mValues;            // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount2;             // 0xC8
    u32* mKeys2;             // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;              // 0xE8
    u32* mKeys;              // 0xF0

    static const u32& Find(const u32* values, const u32* begin, s32 n, u32 key) {
        const u32* end = begin + n;
        const u32* it = begin;
        if (n != 0) {
            for (; it != end; ++it)
                if (*it == key)
                    break;
        }
        const u32* result = &kParamDefault;
        if (it != end)
            result = &values[it - begin];
        return *result;
    }
    const u32& Get(u32 key) const { return Find(mValues, mKeys, mCount, key); }
    const u32& Get2(u32 key) const { return Find(mValues, mKeys2, mCount2, key); }
};

struct Owner121EED0 {
    u8 _00[0x20];
    Params121EED0* mParams;  // 0x20
};

struct RecordsHolder121EED0 {
    u8 _00[0x10];
    u8 mInfo[0x30];  // 0x10
    f32 mRot[4];     // 0x40, w x y z
};

struct Holder121EED0 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();   // +0x10
    virtual u32 GetTypeId2();  // +0x18
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual RecordsHolder121EED0* Records(EntityWorld* world);  // +0x80
};

struct Record121EED0 {
    u32 mHandle;             // 0x000
    u8 _004[0xC];
    s32 mState;              // 0x010
    u8 _014[0x28 - 0x14];
    f64 mPos[3];             // 0x028
    f32 mRot[4];             // 0x040, w x y z
    u8 _050[0x120 - 0x50];
    f64 mOrigin[3];          // 0x120
    u8 _138[0x168 - 0x138];
    void* mShape;            // 0x168
    u8 _170[0x198 - 0x170];
    void* mFilterA;          // 0x198
    u8 _1A0[8];
    void* mFilterB;          // 0x1A8
};

struct Self121EED0 {
    u32 mLink;               // 0x000
    u8 _004[0xF0 - 0x4];
    OptHalf121EED0 mBest;    // 0x0F0
    u8 _13C[0x140 - 0x13C];
    u8 mAny;                 // 0x140
};
static_assert(__builtin_offsetof(Self121EED0, mBest.mEngaged) == 0x138);
static_assert(__builtin_offsetof(Self121EED0, mAny) == 0x140);

void EnsureRecords121EED0(EntityWorld* world) __asm__("Fn_710017316C");
bool Counts121EED0(void* info, const void* contact) __asm__("_Z9Get28F0E0P9Obj28F0E0Ph");
u32 Sweep121EED0(RecordTable* scene, void* shape, const Mtx121EED0* at, void* filterA, void* filterB, s32 mask,
                 const Vec3_121EED0* dir, f32* length, Hits121EED0* hits) __asm__("Fn_7100091E70");

void Probe121EED0(Self121EED0* self, EntityWorld* world, Owner121EED0* owner) __asm__("Fn_710121EED0");

// 0x710121EED0
void Probe121EED0(Self121EED0* self, EntityWorld* world, Owner121EED0* owner) {
    self->mAny = 0;
    self->mBest.mEngaged = false;
    Params121EED0* p = owner->mParams;
    u32 h = p->Get(0x21C57D2B);
    if (h == 0xFFFFFFFF)
        h = p->Get2(0x0FBBDACD);
    EntityBase* e;
    if (h == 0xFFFFFFFF || !(e = FindAliveEntity(world, h)) || ((Holder121EED0*)e)->GetTypeId2() != 0x0FBBDACD)
        return;
    RecordsHolder121EED0* records = ((Holder121EED0*)e)->Records(world);
    if (!records)
        return;
    if (!world->mRecords)
        EnsureRecords121EED0(world);  // cold
    RecordTable* rt = world->mRecords;
    u32 link = self->mLink;
    Record121EED0* rec;
    if (link == 0xFFFFFFFF || !(rec = (Record121EED0*)rt->mRecords[link & 0x7FF]) || rec->mHandle != link ||
        rec->mState != 1 || !rec->mShape)
        return;

    Mtx121EED0 at;
    f32 length = 1.5f;
    {
        const Mtx121EED0* pt = owner->mParams->mTransform;
        f32 w = rec->mRot[0], x = rec->mRot[1], y = rec->mRot[2], z = rec->mRot[3];
        f32 x2 = x + x, y2 = y + y, z2 = z + z;
        f32 xx = x * x2, wx = w * x2, yy = y * y2, wy = w * y2, wz = w * z2;
        f32 xy = x2 * y, xz = x2 * z, yz = y2 * z, zz = z * z2;
        at.m[0][0] = 1.0f - yy - zz;
        at.m[0][1] = xy - wz;
        at.m[0][2] = xz + wy;
        at.m[0][3] = Product(pt->m[0][1], 0.5f) + (f32)(rec->mPos[0] - rec->mOrigin[0]);
        at.m[1][0] = xy + wz;
        at.m[1][1] = 1.0f - xx - zz;
        at.m[1][2] = yz - wx;
        at.m[1][3] = Product(pt->m[1][1], 0.5f) + (f32)(rec->mPos[1] - rec->mOrigin[1]);
        at.m[2][0] = xz - wy;
        at.m[2][1] = wx + yz;
        at.m[2][2] = 1.0f - xx - yy;
        at.m[2][3] = Product(pt->m[2][1], 0.5f) + (f32)(rec->mPos[2] - rec->mOrigin[2]);
    }
    Hits121EED0 hits;
    hits.mRanges.Init();
    hits.mContacts.Init();
    hits.mNormals.Init();
    hits.mLast = -1;
    RecordTable* scene = world->mRecords;
    if (!scene) {
        EnsureRecords121EED0(world);  // cold
        scene = world->mRecords;
    }
    Vec3_121EED0 dir = {-at.m[0][1], -at.m[1][1], -at.m[2][1]};
    if (Sweep121EED0(scene, rec->mShape, &at, rec->mFilterA, rec->mFilterB, -1, &dir, &length, &hits) == 2 &&
        hits.mContacts.mCount != 0) {
        f32 w = records->mRot[0], x = records->mRot[1], y = records->mRot[2], z = records->mRot[3];
        f32 x2 = x + x, y2 = y + y, z2 = z + z;
        f32 xx = x * x2, wx = w * x2, xy = x2 * y, yz = y2 * z, zz = z * z2, wz = w * z2;
        f32 ux = xy - wz;
        f32 uy = 1.0f - xx - zz;
        f32 uz = wx + yz;
        f32 best = -1.0f;
        Contact121EED0* c = (Contact121EED0*)hits.mContacts.mItems;
#pragma nounroll
        for (Contact121EED0* ce = c + hits.mContacts.mCount; c != ce; ++c) {
            Half121EED0* half = &c->mHalf[0];
            if (!(c->mHalf[0].Id() != rec->mHandle))
                half = &c->mHalf[1];
            if (!Counts121EED0(records->mInfo, half))
                continue;
            self->mAny = 1;
            const Vec3_121EED0& n = half->Normal();
            f32 d = n.x * ux + uy * n.y + n.z * uz;
            if (best < d) {
                self->mBest = *half;
                best = d;
            }
        }
    }
}
