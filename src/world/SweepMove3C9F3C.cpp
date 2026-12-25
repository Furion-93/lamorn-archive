// build-flags: -fno-builtin-memcpy
// Sweeps a mover's pose along its up axis: builds the pose matrix from the transform (position and a
// w-first quaternion); for a kind-1 entity with a shape (+0x168) it takes the target pose from
// InitCB8FBC, measures the step along the old up axis against the parameters' limits, and casts the
// entity's shape (Fn_710008A320) from the raised pose downwards. A blocked cast (2) checks the contacts:
// the first contact point against the base plane, contacts the entity's filter (+0xDD8) accepts through
// the owner's checker (+0x90), and otherwise the contact normals against the mover's motion. The result
// keeps the (possibly snapped) matrix, the cast's three buffers, the best index, the lift and two
// flags. Names are guesses.
// M (MP4_EQUIV_STORE_PAST_GAP=0 equiv --real --no-step-in over tools/synth/SweepMove3C9F3C.py: REAL-EQUAL,
// 87 %/90 % covered; with the rule on, words of the cast result's unused contacts that no instruction stores
// show up as weak notes. A wrong pad, cast result, normal test, handle mask or snapped position is caught):
// layout and registers differ.
#include "math/Transform.h"
#include "util/Heap.h"
#include "util/Product.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);

template <u32 N, u32 E>
struct SmallBuf3C9F3C;
void Insert3C9F3C(SmallBuf3C9F3C<0x24, 8>* b, u8* pos, u8* begin, u8* end) __asm__("Fn_7100039430");
void Insert3C9F3C(SmallBuf3C9F3C<0x904, 0x90>* b, u8* pos, u8* begin, u8* end) __asm__("Fn_7100039660");
void Insert3C9F3C(SmallBuf3C9F3C<0x244, 0xC>* b, u8* pos, u8* begin, u8* end) __asm__("Fn_7100039914");

template <u32 N, u32 E>
struct SmallBuf3C9F3C {
    s32 mCount;     // 0x00
    bool mFlag;     // 0x04
    u32 mUnk08;     // 0x08
    u8 mInline[N];  // 0x0C
    u64 mCap;
    void* mHeap;
    u8* mData;

    SmallBuf3C9F3C() : mCount(0), mFlag(false), mUnk08(0), mCap(0), mHeap(nullptr), mData(mInline) {}
    SmallBuf3C9F3C(const SmallBuf3C9F3C& o)
        : mCount(0), mFlag(false), mUnk08(0), mCap(0), mHeap(nullptr), mData(mInline) {
        Insert3C9F3C(this, mData + mCount * (s32)E, o.mData, o.mData + o.mCount * (s32)E);
    }
    ~SmallBuf3C9F3C() {
        if (mHeap)
            HeapFree(mHeap);
    }
};

// the cast's result (as in fn_710033FF44)
struct Result3C9F3C {
    SmallBuf3C9F3C<0x24, 8> mHits;      // 0x000
    SmallBuf3C9F3C<0x904, 0x90> mItems; // 0x048, two Contact3C9F3C halves each
    SmallBuf3C9F3C<0x244, 0xC> mExtra;  // 0x970, points
    s32 mBest = -1;                     // 0xBD8
};
static_assert(__builtin_offsetof(Result3C9F3C, mBest) == 0xBD8);

struct MatrixCopy3C9F3C {
    Matrix34 mValue;
    MatrixCopy3C9F3C(const Matrix34& m) { memcpy(&mValue, &m, sizeof(Matrix34)); }
};

struct Sweep3C9F3C {
    MatrixCopy3C9F3C mMatrix;  // 0x000
    Result3C9F3C mResult;  // 0x030
    f32 mLift;             // 0xC10
    bool mHit;             // 0xC14
    bool mValid;           // 0xC15

    Sweep3C9F3C(const Matrix34& m, const Result3C9F3C& r, f32 lift, bool hit, bool valid)
        : mMatrix(m), mResult(r), mLift(lift), mHit(hit), mValid(valid) {}
};
static_assert(__builtin_offsetof(Sweep3C9F3C, mValid) == 0xC15);

// one half of a 0x90-byte contact entry
struct Contact3C9F3C {
    u8 _00[4];
    s16 mPoint;       // 0x04, index into the extra points
    u8 _06[2];
    f32 mNormal[3];   // 0x08
    u8 _14[8];
    u8 mShape[0x14];  // 0x1C
    u32 mOwner;       // 0x30, entity handle
    u8 _34[0x14];
};
static_assert(sizeof(Contact3C9F3C) == 0x48);

struct Entity3C9F3C {
    u32 mHandle;  // 0x000
    u8 _004[0xC];
    s32 mKind;    // 0x010
    u8 _014[0x168 - 0x14];
    u8* mShape;   // 0x168
    u8 _170[0xDD8 - 0x170];
    u8 mFilter[0xF30 - 0xDD8];  // 0xDD8
    u8* mCaster;  // 0xF30
    u8 _F38[0xF60 - 0xF38];
    u64 mMask;    // 0xF60
    u8 _F68[0x1B80 - 0xF68];
    u8 mWorld[1];  // 0x1B80
};

struct Params3C9F3C {
    Entity3C9F3C* mEntity;  // 0x00
    u8 _08[0xC];
    f32 mBase;      // 0x14
    u8 _18[4];
    f32 mStepMin;   // 0x1C
    f32 mDropMin;   // 0x20
    f32 mUp;        // 0x24
    f32 mLift;      // 0x28
    f32 mStepMax;   // 0x2C
};

struct Transform3C9F3C {
    f32 mPos[3];  // 0x00
    f32 mRot[4];  // 0x0C, w x y z
};

struct Mover3C9F3C {
    u8 _000[0xDF0];
    f64 mPos[3];     // 0xDF0
    u8 _E08[0xEE8 - 0xE08];
    f64 mOrigin[3];  // 0xEE8
};

struct Checker3C9F3C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual bool Accepts(u8* shape, u8* contactShape, f32* normal);  // +0x18
};

struct Owner3C9F3C {
    u8 _00[0x90];
    Checker3C9F3C* mChecker;  // 0x90
};

struct Space3C9F3C {
    u8 _00[0x10];
    Entity3C9F3C* mEntities[0x800];  // 0x10, by handle & 0x7FF
};

struct Vec3f3C9F3C {
    f32 x, y, z;
};

extern const u8 gCastDesc3C9F3C[] __asm__("g_71013CE3C4");  // 0x71013CE3C4
extern const f32 kPad3C9F3C __asm__("g_71013BEA10");      // 0.01
extern const f32 kSlack3C9F3C __asm__("g_71013BE640");    // -0.01
extern const f32 kEps3C9F3C __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kSamePos3C9F3C __asm__("g_71013BEE0C");  // 1e-4

Matrix34 InitCB8FBC(Mover3C9F3C* mover, Params3C9F3C* p, const Transform3C9F3C* xf, u32 mode)
    __asm__("_Z10InitCB8FBCP9ObjCB8FBCPhS1_j");
u32 Cast8A320(Space3C9F3C* space, u8* world, Entity3C9F3C* e, u8* caster, Matrix34* from, u64 mask,
              Vec3f3C9F3C* dir, const u8* desc, Result3C9F3C* r, f32* len) __asm__("Fn_710008A320");
bool Overlaps184AF0(Space3C9F3C* space, u8* world, Entity3C9F3C* e, u8* caster, Matrix34* m)
    __asm__("Fn_7100184AF0");
bool Filtered28F0E0(u8* filter, Contact3C9F3C* c) __asm__("_Z9Get28F0E0P9Obj28F0E0Ph");

inline f32 Max3C9F3C(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}
inline f32 Min3C9F3C(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

// a contact entry: the two sides
struct Item3C9F3C {
    Contact3C9F3C mSide[2];
};

inline Contact3C9F3C* Other3C9F3C(u8* item, u32 self) {
    Item3C9F3C* it = (Item3C9F3C*)item;
    return it->mSide[0].mOwner != self ? &it->mSide[0] : &it->mSide[1];
}

Sweep3C9F3C SweepMove3C9F3C(Owner3C9F3C* owner, Space3C9F3C* space, Mover3C9F3C** moverRef, Params3C9F3C* p,
                            const Transform3C9F3C* xf, u32 mode, bool up, bool lift) __asm__("fn_71003C9F3C");

// 0x71003C9F3C
Sweep3C9F3C SweepMove3C9F3C(Owner3C9F3C* owner, Space3C9F3C* space, Mover3C9F3C** moverRef, Params3C9F3C* p,
                            const Transform3C9F3C* xf, u32 mode, bool up, bool lift) {
    Matrix34 m;
    f32 px = xf->mPos[0], py = xf->mPos[1], pz = xf->mPos[2];
    f32 w = xf->mRot[0], x = xf->mRot[1], y = xf->mRot[2], z = xf->mRot[3];
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 wx = w * x2;
    f32 xx = x * x2;
    f32 yy = y * y2;
    f32 xy = x2 * y;
    f32 xz = x2 * z;
    f32 wy = w * y2;
    f32 wz = w * z2;
    f32 yz = y2 * z;
    f32 zz = z * z2;
    m.m[0][0] = 1.0f - yy - zz;
    m.m[0][1] = xy - wz;
    m.m[0][2] = xz + wy;
    m.m[0][3] = px;
    m.m[1][0] = xy + wz;
    m.m[1][1] = 1.0f - xx - zz;
    m.m[1][2] = yz - wx;
    m.m[1][3] = py;
    m.m[2][0] = xz - wy;
    m.m[2][1] = wx + yz;
    m.m[2][2] = 1.0f - xx - yy;
    m.m[2][3] = pz;
    f32 ax = m.m[0][1], ay = m.m[1][1], az = m.m[2][1];

    Result3C9F3C res;
    Mover3C9F3C* mover = *moverRef;
    bool hit = true;
    bool valid = false;
    f32 dist = 0.0f;
    if (p->mEntity->mKind == 1 && p->mEntity->mShape) {
        {
            Matrix34 target = InitCB8FBC(mover, p, xf, mode);
            memcpy(&m, &target, sizeof(Matrix34));
        }
        f32 tx = m.m[0][3], ty = m.m[1][3], tz = m.m[2][3];
        f32 stepMax = p->mStepMax;
        f32 base = p->mBase;
        f32 d = ax * (tx - px) + ay * (ty - py) + az * (tz - pz) - base;
        f32 stepMin = p->mStepMin, dropMin = p->mDropMin;
        f32 upLen = p->mUp, liftLen = p->mLift;
        f32 off = (lift ? liftLen : 0.0f) + (up ? upLen - d : 0.0f);
        f32 ox = ax * off;
        f32 oy = ay * off;
        f32 oz = az * off;
        f32 step = Max3C9F3C(Max3C9F3C(d - stepMin, 0.0f), stepMax);
        f32 drop = Max3C9F3C(d - dropMin, 0.0f);
        f32 total = off + (Min3C9F3C(step, drop) + kPad3C9F3C);
        f32 len = total;
        Matrix34 from;
        memcpy(&from, &m, sizeof(Matrix34));
        from.m[0][3] += ox;
        from.m[1][3] += oy;
        from.m[2][3] += oz;
        if (!(total > 0.0f) || __builtin_fabsf(0.0f - total) < kEps3C9F3C) {
            Entity3C9F3C* e = p->mEntity;
            if (Overlaps184AF0(space, e->mWorld, e, e->mCaster, &m))
                goto done;
            hit = false;
            valid = true;
            goto done;
        }
        Vec3f3C9F3C dir = {-ax, -ay, -az};
        Entity3C9F3C* e = p->mEntity;
        u32 cast = Cast8A320(space, e->mWorld, e, e->mCaster, &from, e->mMask, &dir, gCastDesc3C9F3C, &res, &len);
        if (cast == 0) {
            hit = false;
            valid = true;
            goto done;
        }
        if (cast != 2)
            goto done;
        bool blocked = false;
        {
            Entity3C9F3C* ent = p->mEntity;
            u32 self = ent->mHandle;
            Contact3C9F3C* c = Other3C9F3C(res.mItems.mData, self);
            if (up || lift) {
                f32* pt = (f32*)(res.mExtra.mData + c->mPoint * 0xC);
                if ((pt[0] - from.m[0][3]) * dir.x + (pt[1] - from.m[1][3]) * dir.y +
                        (pt[2] - from.m[2][3]) * dir.z - p->mBase <
                    0.0f)
                    goto done;
            }
            if (ent->mKind == 1) {
                u8* filter = ent->mFilter;
                for (u8 *it = res.mItems.mData, *end = it + res.mItems.mCount * 0x90; it != end; it += 0x90) {
                    Contact3C9F3C* c = Other3C9F3C(it, self);
                    if (!Filtered28F0E0(filter, c))
                        continue;
                    Checker3C9F3C* checker = owner->mChecker;
                    if (checker && c->mOwner != 0xFFFFFFFF) {
                        Entity3C9F3C* other = space->mEntities[c->mOwner & 0x7FF];
                        if (other && other->mHandle == c->mOwner && other->mShape &&
                            checker->Accepts(other->mShape, c->mShape, c->mNormal))
                            continue;
                    }
                    blocked = true;
                    break;
                }
            }
        }
        f32 rest = len + kSlack3C9F3C;
        if (rest < 0.0f && __builtin_fabsf(off) < kEps3C9F3C)
            rest = 0.0f;
        if (rest < 0.0f)
            goto done;
        if (blocked) {
            f32 back = off - rest;
            m.m[0][3] = tx - Product(back, dir.x);
            m.m[1][3] = ty - Product(back, dir.y);
            m.m[2][3] = tz - Product(back, dir.z);
            if (lift)
                dist = Max3C9F3C(0.0f, liftLen - rest);
            hit = true;
            valid = true;
            goto done;
        }
        if (len < off)
            goto done;
        {
            f32 mx = (f32)(mover->mPos[0] - mover->mOrigin[0]);
            f32 my = (f32)(mover->mPos[1] - mover->mOrigin[1]);
            f32 mz = (f32)(mover->mPos[2] - mover->mOrigin[2]);
            Entity3C9F3C* ent = p->mEntity;
            if (!(__builtin_fabsf(xf->mPos[0] - mx) < kSamePos3C9F3C && __builtin_fabsf(xf->mPos[1] - my) < kSamePos3C9F3C &&
                  __builtin_fabsf(xf->mPos[2] - mz) < kSamePos3C9F3C)) {
                f32 rx = xf->mPos[0] - mx, ry = xf->mPos[1] - my, rz = xf->mPos[2] - mz;
                u32 self = ent->mHandle;
                for (u8 *it = res.mItems.mData, *end = it + res.mItems.mCount * 0x90; it != end; it += 0x90) {
                    Contact3C9F3C* c = Other3C9F3C(it, self);
                    if (Filtered28F0E0(ent->mFilter, c))
                        continue;
                    if (c->mNormal[0] * rx + 0.0f * ry + c->mNormal[2] * rz < 0.0f)
                        goto done;
                }
            }
        }
        hit = false;
        valid = true;
    }
done:
    return Sweep3C9F3C(m, res, dist, hit, valid);
}
