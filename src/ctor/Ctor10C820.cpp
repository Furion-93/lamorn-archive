// Keeps a component's physics record in the world's query table (+0x6F02B8) in step: on its frame slot
// (handle mod the parameters' period +0x154) the record is wanted when the entity is within +0x14C of
// the level object or (+0x150 radius) a nearby entity's 0xAFD50F72 component shares the mask +0x148;
// a wanted, missing record is created (Fn_710010E8D4 with a fresh shape) and set up (shape for kind 1,
// active / filter flags, Fn_710010E600, the 0x303A3052 link's target fed with its owner, the delegates
// at +0x170), an unwanted one is marked removed (state 2). Then, unless the parameters say kinematic, the
// record gets the velocity (position change over the step, scaled by +0x24) and angular velocity
// (rotation change: the small-angle derivative through Init10E45C / Get10DA28 or the axis times
// 2 acos w) since its last state. Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/Fn10C820.py, 96 % / 96 % covered; 23 of 24 mutants
// noticed, the last one a changed no-parameter address).
#include <arm_neon.h>

#include "types.h"
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

static constexpr u32 kNone = 0xFFFFFFFF;

inline void* operator new(size_t, void* p) noexcept {
    return p;
}
void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

extern "C" double acos(double);

struct World10C820;

struct Comp10C820 {
    struct Vtbl {
        void* _00[2];
        u32 (*TypeId)(Comp10C820* self);   // 0x10
        u32 (*TypeId2)(Comp10C820* self);  // 0x18
        void* _20[9];
        void (*Feed)(Comp10C820* self, void* data);  // 0x68
    }* vtbl;
    u8 _08[0x10];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C
};

struct Entity10C820 {
    u8 _000[0x38];
    struct Xform10C820* mXform;  // 0x38
    u8 _040[0x90 - 0x40];
    struct {
        u8 _00[0xC];
        u32 mGroup;  // 0x0C
    }* mInfo;  // 0x90
    u8 _098[0xB0 - 0x98];
    u32* mParamValues;  // 0xB0
    u8 _0B8[0xE8 - 0xB8];
    s32 mParamCount;    // 0xE8
    u32* mParamKeys;    // 0xF0
};

struct Xform10C820 {
    f32 m[3][4];      // 0x00
    u8 _30[0xC];
    f32 mPos[3];      // 0x3C
};

// component 0xAFD50F72
struct Group10C820 : Comp10C820 {
    u8 _20[0x18];
    u32 mMask;  // 0x38
};

struct Params10C820 {
    u8 _000[0x148];
    u32 mMask;       // 0x148
    f32 mNear;       // 0x14C
    f32 mRadius;     // 0x150
    u32 mPeriod;     // 0x154
    u8 _158;
    bool mKinematic;  // 0x159
    bool mShape;      // 0x15A
    u8 _15B;
    u8 mFilter;       // 0x15C
    u8 _15D;
    bool mCheckGroup;  // 0x15E
};

struct SinkData10C820 {
    u8 data[0x80];
};
struct Sink10C820 {
    struct Vtbl {
        void* _00[3];
        SinkData10C820 (*Get)(Sink10C820* self);  // 0x18
    }* vtbl;
};

struct Record10C820 {
    u32 mId;           // 0x000
    u8 _004[0xC];
    u32 mState;        // 0x010
    u8 _014[4];
    u64 mDirty;        // 0x018
    u8 _020[4];
    f32 mScale;        // 0x024
    f64 mPos[3];       // 0x028
    f32 mRot[4];       // 0x040, w x y z
    u8 _050[0xB4 - 0x50];
    f32 mVel[3];       // 0x0B4
    f32 mAngVel[3];    // 0x0C0
    u8 _0CC[0x120 - 0xCC];
    f64 mBase[3];      // 0x120
    u8 _138[0x148 - 0x138];
    u8 mFilter;        // 0x148
    u8 _149[0x168 - 0x149];
    Sink10C820* mSink;  // 0x168
    u8 _170[0x188 - 0x170];
    TSharedPtr<void> mShape;  // 0x188
};
static_assert(__builtin_offsetof(Record10C820, mShape) == 0x188);

struct Query10C820 {
    f32 mStep;  // 0x00
    u8 _04[0xC];
    Record10C820* mRecords[0x800];  // 0x10
};

struct Level10C820 {
    u8 _00[0x20];
    struct {
        u8 _00[0x38];
        Xform10C820* mXform;  // 0x38
    }* mObject;  // 0x20
    u8 _28[0x7B0 - 0x28];
    void* mSpatial;  // 0x7B0
};

struct Slot10C820 {
    Comp10C820* component;
    u64 _08;
};

struct World10C820 {
    u8 _000000[0x38];
    u8 mObjects[0x570160 - 0x38];  // 0x38
    Slot10C820 mSlots[0x18000];    // 0x570160
    u8 _6F0160[0x6F0268 - 0x6F0160];
    Level10C820* mLevel;           // 0x6F0268
    u8 _6F0270[0x6F02B8 - 0x6F0270];
    Query10C820* mQuery;           // 0x6F02B8
    u8 _6F02C0[0x6F0924 - 0x6F02C0];
    u32 mFrame;                    // 0x6F0924
};
static_assert(__builtin_offsetof(World10C820, mFrame) == 0x6F0924);

struct Delegate10C820;
struct DelegateObj10C820;
struct Delegate10C820 {
    u8 _00[0x10];
    Delegate10C820* mNext;  // 0x10
    DelegateObj10C820* mSelf;  // 0x18
    void (DelegateObj10C820::*mFn)(World10C820* w, Record10C820* rec);  // 0x20
};

struct Self10C820 {
    u8 _000[0x18];
    u32 mId;               // 0x018
    u8 mFlags;             // 0x01C
    u8 _01D[3];
    Entity10C820* mEntity;  // 0x020
    u8 _028[8];
    Params10C820* mParams;  // 0x030
    u8 _038[0xC8 - 0x38];
    u8 mDesc[0x108 - 0xC8];  // 0x0C8
    u8 mUnk108[0x10];        // 0x108
    u8 mUnk118[0x20];        // 0x118
    TSharedPtr<void> mBody;  // 0x138
    u32 mKind;               // 0x148
    u8 _14C[4];
    u32 mRecord;             // 0x150
    u8 _154[0x170 - 0x154];
    Delegate10C820* mDelegates;  // 0x170
    u8 _178[0x1C8 - 0x178];
    bool mActive;            // 0x1C8
};
static_assert(__builtin_offsetof(Self10C820, mActive) == 0x1C8);

// handles that live inline up to 128 entries and move to the heap past that
struct HandleSet10C820 {
    s32 mCount;        // 0x000
    bool mOnHeap;      // 0x004
    s32 mInlineCount;  // 0x008
    u32 mInline[128];  // 0x00C
    u8 _20C[4];
    s32 mHeapCount;    // 0x210
    s32 mHeapCap;      // 0x214
    u32* mHeap;        // 0x218
    u32* mData;        // 0x220

    HandleSet10C820() : mCount(0), mOnHeap(false), mInlineCount(0), mHeapCount(0), mHeapCap(0), mHeap(nullptr), mData(mInline) {}
    ~HandleSet10C820() { HeapFree(mHeap); }
};

struct Quat10C820 {
    alignas(8) u8 data[0x48];
};

struct Vec3f10C820 {
    f32 x, y, z;
};

struct Shape10C820 {
    const void* vtbl;
};
struct ShapeOwner10C820 {
    const void* vtbl;
    s32 mRefs;
    Shape10C820* mShape;
};

extern const u8 kShapeVtbl10C820[] __asm__("g_710179FA60");
extern const u8 kShapeOwnerVtbl10C820[] __asm__("g_710179F950");
extern const u8 kNearKind10C820[] __asm__("g_71013D14F0");
extern const u8 kDescA10C820[] __asm__("g_71013BFA7C");
extern const u8 kDescB10C820[] __asm__("g_71013BFAC4");
extern const u32 kNoParam10C820 __asm__("g_71013CE3C0");
extern const f32 kTiny10C820 __asm__("g_71013BEEAC");
extern const f32 kPosEps10C820 __asm__("g_71013BEE0C");
extern const f32 kRotEps10C820 __asm__("g_71013BEF18");
extern const f32 kAngEps10C820 __asm__("g_71013BEF94");
extern const s32 kNextAxis10C820[3] __asm__("g_71013CE3EC");

void FindNear10C820(void* spatial, World10C820* w, const void* kind, const f32* pos, HandleSet10C820* out, f32 radius)
    __asm__("Fn_710010D5B0");
u32 CreateRecord10C820(Query10C820* q, TSharedPtr<void>* body, void* desc, const void* a, const void* b, Xform10C820* x,
                       u32* id, u32* group, void* p118, void* p108, TSharedPtr<void>* shape, u32 kind, f32 scale)
    __asm__("Fn_710010E8D4");
TSharedPtr<void> MakeShape10C820(const u32* kind) __asm__("Fn_710010D9C0");
void SetupRecord10C820(Self10C820* self, World10C820* w) __asm__("Fn_710010E600");
s32 FindLinkedTarget10C820(Self10C820* self, void* w, u32 state)
    __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void EnsureQuery10C820(World10C820* w) __asm__("Fn_710017316C");
Quat10C820 RotationOf10C820(const f64 (*m)[3]) __asm__("_Z10Init10E45CP9Obj10E45C");
Vec3f10C820 AngularOf10C820(const Quat10C820* q) __asm__("_Z9Get10DA28P9Obj10DA28");

void Update10C820(Self10C820* self, World10C820* world) __asm__("_Z10Init10C820P9Obj10C820Phffffffff");

static inline Comp10C820* CompOf10C820(World10C820* w, u32 h) {
    if (h == kNone)
        return nullptr;
    Comp10C820* c = w->mSlots[h & 0x1FFFF].component;
    if (!c || c->mId != h || (c->mFlags & 6) != 2)
        return nullptr;
    return c;
}

static inline Record10C820* RecordOf10C820(Query10C820* q, u32 h) {
    if (h == kNone)
        return nullptr;
    Record10C820* r = q->mRecords[h & 0x7FF];
    if (!r || r->mId != h)
        return nullptr;
    return r;
}

static inline Query10C820* QueryOf10C820(World10C820* w) {
    Query10C820* q = w->mQuery;
    if (!q) {
        EnsureQuery10C820(w);
        q = w->mQuery;
    }
    return q;
}

// a * b + c, fused (the expression is contracted)
static inline f32 Fma(f32 a, f32 b, f32 c) {
    return a * b + c;
}
static inline f64 Fma(f64 a, f64 b, f64 c) {
    return a * b + c;
}
static inline f32 Fms(f32 c, f32 a, f32 b) {
    return c - a * b;
}

// the nearby entities sharing a group mask
static bool Blocked10C820(Self10C820* self, World10C820* world) {
    HandleSet10C820 set;
    FindNear10C820(world->mLevel->mSpatial, world, kNearKind10C820, self->mEntity->mXform->mPos, &set,
                   self->mParams->mRadius);
    if (set.mCount < 1)
        return false;
    if (!self->mParams->mCheckGroup)
        return true;
    for (u32 *p = set.mData, *end = p + set.mCount; p != end; p++) {
        Comp10C820* c = CompOf10C820(world, *p);
        if (!c)
            continue;
        Entity10C820* e = *(Entity10C820**)((u8*)c + 0x20);
        if (!e)
            continue;
        const u32* keys = e->mParamKeys;
        const u32* kend = keys + e->mParamCount;
        const u32* k = keys;
        for (; k != kend; k++)
            if (*k == 0xAFD50F72)
                break;
        const u32* v = k != kend ? (const u32*)((u8*)e->mParamValues + ((u8*)k - (u8*)keys)) : &kNoParam10C820;
        Comp10C820* g = CompOf10C820(world, *v);
        if (!g || g->vtbl->TypeId(g) != 0xAFD50F72 || g->vtbl->TypeId(g) != 0xAFD50F72)
            continue;
        if (((Group10C820*)g)->mMask & self->mParams->mMask)
            return true;
    }
    return false;
}

// 0x710010C820
void Update10C820(Self10C820* self, World10C820* world) {
    if (self->mBody.mPtr) {
        Params10C820* p = self->mParams;
        u32 period = p->mPeriod;
        if ((self->mId & 0x1FFFF) % period == world->mFrame % period) {
            f32 nearDist = p->mNear;
            f32 radius = __builtin_fabsf(p->mRadius);
            bool wanted;
            if (__builtin_fabsf(nearDist) < kTiny10C820 && radius < kTiny10C820) {
                wanted = true;
            } else {
                bool near = false;
                if (!(__builtin_fabsf(nearDist) < kTiny10C820)) {
                    auto* lo = world->mLevel->mObject;
                    if (lo) {
                        const f32* a = lo->mXform->mPos;
                        const f32* b = self->mEntity->mXform->mPos;
                        f32 dx = a[0] - b[0], dy = a[1] - b[1], dz = a[2] - b[2];
                        near = Fma(dz, dz, Fma(dx, dx, dy * dy)) <= nearDist * nearDist;
                    }
                }
                bool blocked = false;
                if (!(radius < kTiny10C820) && !near)
                    blocked = Blocked10C820(self, world);
                wanted = near || blocked;
                if (!wanted) {
                    u32 h = self->mRecord;
                    if (h != kNone) {
                        Query10C820* q = QueryOf10C820(world);
                        Record10C820* r = RecordOf10C820(q, self->mRecord);
                        if (r && r->mState != 2) {
                            r->mState = 2;
                            r->mDirty |= 0x4000000;
                        }
                        self->mRecord = kNone;
                    }
                }
            }
            if (wanted && self->mRecord == kNone && self->mBody.mPtr) {
                Entity10C820* e = self->mEntity;
                Query10C820* q = QueryOf10C820(world);
                u32 group;
                {
                    TSharedPtr<void> body = self->mBody;
                    Xform10C820* x = e->mXform;
                    group = self->mEntity->mInfo->mGroup;
                    Shape10C820* shape = new ("NA(0)", nullptr) Shape10C820{kShapeVtbl10C820};
                    ShapeOwner10C820* own = new ("NA(0)", nullptr) ShapeOwner10C820;
                    own->mShape = shape;
                    own->mRefs = 1;
                    own->vtbl = kShapeOwnerVtbl10C820;
                    // the fresh shape, adopted with its one reference
                    union U {
                        TSharedPtr<void> sp;
                        struct {
                            void* ptr;
                            void* owner;
                        } raw;
                        U() {}
                        ~U() {}
                    } u;
                    u.raw.ptr = shape;
                    u.raw.owner = own;
                    self->mRecord = CreateRecord10C820(q, &body, self->mDesc, kDescA10C820, kDescB10C820, x, &self->mId,
                                                       &group, self->mUnk118, self->mUnk108, &u.sp, self->mKind, 1.0f);
                    u.sp.~TSharedPtr();
                }
                Query10C820* q2 = world->mQuery;
                Record10C820* r = q2 ? RecordOf10C820(q2, self->mRecord) : nullptr;
                if (r) {
                    if (self->mKind == 1 && self->mParams->mShape) {
                        group = 1;
                        union U {
                            TSharedPtr<void> s;
                            U() {}
                            ~U() {}
                        } u;
                        {
                            TSharedPtr<void> tmp = MakeShape10C820(&group);
                            new (&u.s) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(tmp));
                        }
                        r->mShape = u.s;
                        r->mDirty |= 0x80000000;
                        u.s.~TSharedPtr();
                    }
                    if (r->mState != 2) {
                        u32 active = (self->mFlags & 0xF8) == 0xD8;
                        if (r->mState != active) {
                            r->mState = active;
                            r->mDirty |= 0x4000000;
                        }
                    }
                    u8 f = self->mParams->mFilter;
                    if (r->mFilter != f) {
                        r->mFilter = f;
                        r->mDirty |= 0x800000;
                    }
                    SetupRecord10C820(self, world);
                    Comp10C820* t = CompOf10C820(world, FindLinkedTarget10C820(self, world->mObjects, 0x303A3052));
                    if (t && t->vtbl->TypeId2(t) == 0x3F069BE4) {
                        SinkData10C820 data = r->mSink->vtbl->Get(r->mSink);
                        t->vtbl->Feed(t, &data);
                    }
                    for (Delegate10C820* d = self->mDelegates; d;) {
                        Delegate10C820* next = d->mNext;
                        (d->mSelf->*d->mFn)(world, r);
                        d = next;
                    }
                }
            }
        }
    }
    if (self->mParams->mKinematic || !self->mActive)
        return;
    Query10C820* q = world->mQuery;
    if (!q)
        return;
    Record10C820* r = RecordOf10C820(q, self->mRecord);
    if (!r)
        return;
    f32 inv = 1.0f / q->mStep;
    Xform10C820* x = self->mEntity->mXform;
    f32 rx = (f32)(r->mPos[0] - r->mBase[0]), ry = (f32)(r->mPos[1] - r->mBase[1]), rz = (f32)(r->mPos[2] - r->mBase[2]);
    f32 tx = x->m[0][3], ty = x->m[1][3], tz = x->m[2][3];
    if (!(__builtin_fabsf(tx - rx) < kPosEps10C820) || !(__builtin_fabsf(ty - ry) < kPosEps10C820) ||
        !(__builtin_fabsf(tz - rz) < kPosEps10C820)) {
        f32 s = r->mScale;
        f32 vx = inv * ((tx - rx) * s), vy = inv * ((ty - ry) * s), vz = inv * ((tz - rz) * s);
        if (!(__builtin_fabsf(vx) < kPosEps10C820 && __builtin_fabsf(vy) < 1.1920929e-07f &&
              __builtin_fabsf(vz) < 1.1920929e-07f)) {
            r->mDirty |= 0x400;
            r->mVel[0] = vx + r->mVel[0];
            r->mVel[1] = vy + r->mVel[1];
            r->mVel[2] = vz + r->mVel[2];
        }
    }

    // rotation of the transform as a quaternion
    f32 m00 = x->m[0][0], m11 = x->m[1][1], m22 = x->m[2][2];
    f32 tr = m00 + m11 + m22;
    f32 q4[4];
    if (!(tr <= 0.0f)) {
        f32 a = tr + 1.0f;
        f32 rs = FastRsqrt(a);
        f32 sq = a * rs;
        f32 h = 0.5f * rs;
        q4[3] = sq * 0.5f;
        q4[0] = h * (x->m[2][1] - x->m[1][2]);
        q4[1] = h * (x->m[0][2] - x->m[2][0]);
        q4[2] = h * (x->m[1][0] - x->m[0][1]);
    } else {
        const f32* f = &x->m[0][0];
        s32 i = m11 > m00 ? 1 : 0;
        if (m22 > f[i * 5])
            i = 2;
        s32 j = kNextAxis10C820[i];
        s32 k = kNextAxis10C820[j];
        f32 a = f[i * 5] - (f[j * 5] + f[k * 5]) + 1.0f;
        f32 rs = FastRsqrt(a);
        f32 sq = a * rs;
        f32 h = 0.5f * rs;
        q4[i] = sq * 0.5f;
        q4[j] = h * (f[j * 4 + i] + f[i * 4 + j]);
        q4[k] = h * (f[k * 4 + i] + f[i * 4 + k]);
        q4[3] = h * (f[k * 4 + j] - f[j * 4 + k]);
    }
    f32 qx = q4[0], qy = q4[1], qz = q4[2], qw = q4[3];
    f32 pw = r->mRot[0], px = r->mRot[1], py = r->mRot[2], pz = r->mRot[3];
    if (__builtin_fabsf(qx - px) < 1.1920929e-07f && __builtin_fabsf(qy - py) < 1.1920929e-07f &&
        __builtin_fabsf(qz - pz) < 1.1920929e-07f && __builtin_fabsf(qw - pw) < 1.1920929e-07f)
        return;
    // the change since the record's rotation
    f32 dx = Fma(py, qz, Fms(Fms(qx * pw, qw, px), qy, pz));
    f32 dw = Fma(qw, pw, -Fms(Fms(-(py * qy), qx, px), qz, pz));
    f32 dy = Fma(pz, qx, Fms(Fms(qy * pw, qw, py), qz, px));
    f32 dz = Fma(px, qy, Fms(Fms(qz * pw, qw, pz), qx, py));
    f32 ax, ay, az;
    if (__builtin_fabsf(dx) < kRotEps10C820 && __builtin_fabsf(dy) < kRotEps10C820 && __builtin_fabsf(dz) < kRotEps10C820 &&
        __builtin_fabsf(dw + -1.0f) < kRotEps10C820) {
        // small change: the rotation matrix of the transform times the record's inverse rotation
        f32 x2 = px * -2.0f, y2 = py * -2.0f, z2 = pz * -2.0f;
        f32 nyy = y2 * -py;
        f32 nxx = px * x2;
        f32 wx = pw * x2, wy = pw * y2, wz = pw * z2;
        f32 xy = x2 * -py, xz = x2 * -pz, yz = y2 * -pz, nzz = z2 * -pz;
        f32 a00 = 1.0f - nyy;
        f32 a11 = nxx + 1.0f;
        f32 b01 = xy - wz;
        f32 b02 = xz + wy;
        f32 b10 = xy + wz;
        f32 b12 = yz - wx;
        f32 b20 = xz - wy;
        f32 b21 = wx + yz;
        f32 c00 = a00 - nzz;
        f32 c11 = a11 - nzz;
        f32 c22 = a11 - nyy;
        f64 M00 = m00, M11 = m11, M22 = m22, M01 = x->m[0][1], M02 = x->m[0][2], M10 = x->m[1][0], M12 = x->m[1][2],
            M20 = x->m[2][0], M21 = x->m[2][1];
        f64 R01 = b01, R02 = b02, R10 = b10, R12 = b12, R20 = b20, R21 = b21, R00 = c00, R11 = c11, R22 = c22;
        f64 o[3][3];
        o[0][0] = Fma(M02, R20, Fma(M00, R00, R10 * M01));
        o[0][1] = Fma(M02, R21, Fma(M00, R01, R11 * M01));
        o[0][2] = Fma(M02, R22, Fma(M00, R02, R12 * M01));
        o[1][0] = Fma(M12, R20, Fma(M10, R00, M11 * R10));
        o[1][1] = Fma(M12, R21, Fma(M10, R01, M11 * R11));
        o[1][2] = Fma(M12, R22, Fma(M10, R02, M11 * R12));
        o[2][0] = Fma(M22, R20, Fma(M20, R00, R10 * M21));
        o[2][1] = Fma(M22, R21, Fma(M20, R01, R11 * M21));
        o[2][2] = Fma(M22, R22, Fma(M20, R02, R12 * M21));
        Quat10C820 qq = RotationOf10C820(o);
        Vec3f10C820 w = AngularOf10C820(&qq);
        ax = inv * w.x;
        ay = inv * w.y;
        az = inv * w.z;
    } else {
        f64 c = dw;
        c = -1.0 - c >= 0.0 ? -1.0 : c;
        c = c + -1.0 >= 0.0 ? 1.0 : c;
        f64 ang = acos(c);
        f32 l = FastSqrt(Fma(dz, dz, Fma(dy, dy, dx * dx)));
        f32 sx = 0.0f, sy = 0.0f, sz = 0.0f;
        if (!(__builtin_fabsf(l) < kTiny10C820)) {
            f32 a = (f32)(ang + ang) / l;
            sx = dx * a;
            sy = dy * a;
            sz = dz * a;
        }
        ax = inv * sx;
        ay = inv * sy;
        az = inv * sz;
    }
    if (__builtin_fabsf(ax) < kAngEps10C820 && __builtin_fabsf(ay) < kAngEps10C820 && __builtin_fabsf(az) < kAngEps10C820)
        return;
    r->mDirty |= 0x800;
    r->mAngVel[1] = ay + r->mAngVel[1];
    r->mAngVel[0] = ax + r->mAngVel[0];
    r->mAngVel[2] = az + r->mAngVel[2];
}
