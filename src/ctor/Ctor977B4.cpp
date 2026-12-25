// build-flags: -fno-builtin-memcpy
// Ground probe of an actor: its transform (the source at +0xF40) as a 3x4 matrix is swept with the actor's
// shape (Init989B0) from a bit above (the step height, at least self+0x08 or the horizontal distance to the
// reference point times self+0x10) down to the step depth (self+0x0C / +0x14) below (Fn_710008A320). A hit
// pair whose other side is walkable (its normal steeper than self+0x1C or a ground type, not one of the
// two excluded types, outside the excluded material mask) lands the actor: its height moves to the contact
// plus a small lift. Otherwise every contact point has to lie below the reference and in front of it, or
// the probe counts as not landed. Without a landing (and not blocked: a hit that only touches, or the
// actor right above the reference point) the shape is swept upwards from below instead. A last check
// (Fn_7100184AF0) may undo it. The result holds the transform, the matrix, the contacts (Fn_7100096780 takes
// them from the probe) and the flags. Names are guesses.
// Status M (equiv REAL-EQUAL on a synth spec, tools/synth/Fn977B4.py, 95 % / 96 % covered; the rest frees heap
// buffers of result vectors nothing fills). Mutants: 22 of 24 different, the other 2 only weakly (behind a
// stub's frame buffer).
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

struct Mtx977B4 {
    f32 m[3][4];
};

struct Xform977B4 {
    f32 mPos[3];    // 0x00
    f32 mQuat[4];   // 0x0C, w x y z
    f32 mRest[6];   // 0x1C
};
static_assert(sizeof(Xform977B4) == 0x34);

struct HeapBuf977B4 {
    s32 mSize;
    s32 mCapacity;
    u8* mData;
};

// a vector with N inline items of S bytes
template <int S, int N>
struct SmallVec977B4 {
    s32 mCount;             // 0x00
    u8 mOnHeap;             // 0x04
    s32 mInline;            // 0x08
    u8 mItems[S * N];       // 0x0C
    HeapBuf977B4 mHeap;
    u8* mData;

    void Init() {
        mCount = 0;
        mOnHeap = 0;
        mInline = 0;
        mHeap.mSize = 0;
        mHeap.mCapacity = 0;
        mHeap.mData = nullptr;
        mData = mItems;
    }
    void Clear() {
        mCount = 0;
        mInline = 0;
        mHeap.mSize = 0;
    }
    ~SmallVec977B4() {
        if (mHeap.mData)
            HeapFree(mHeap.mData);
    }
};
typedef SmallVec977B4<8, 4> Refs977B4;
typedef SmallVec977B4<0x90, 16> Pairs977B4;
typedef SmallVec977B4<12, 48> Points977B4;
static_assert(sizeof(Refs977B4) == 0x48);
static_assert(sizeof(Pairs977B4) == 0x928);
static_assert(sizeof(Points977B4) == 0x268);

struct Contacts977B4 {
    Refs977B4 mRefs;       // 0x000
    Pairs977B4 mPairs;     // 0x048
    Points977B4 mPoints;   // 0x970
    s32 mIndex;            // 0xBD8
};

// the probe's contacts live until the result has taken the references
struct ContactsSlot977B4 {
    union {
        Contacts977B4 c;
    };
    ContactsSlot977B4() {}
    ~ContactsSlot977B4() {}
};

struct Result977B4 {
    Mtx977B4 mMtx;          // 0x000
    Refs977B4 mRefs;        // 0x030
    Pairs977B4 mPairs;      // 0x078
    Points977B4 mPoints;    // 0x9A0
    s32 mIndex;             // 0xC08
    u8 mLanded;             // 0xC0C
    u8 mUndone;             // 0xC0D
};

struct Out977B4 {
    Xform977B4 mXform;      // 0x000
    u8 _34[4];
    Mtx977B4 mMtx;          // 0x038
    Refs977B4 mRefs;        // 0x068
    Pairs977B4 mPairs;      // 0x0B0
    Points977B4 mPoints;    // 0x9D8
    s32 mIndex;             // 0xC40
    u8 _C44[4];
    u16 mFlags;             // 0xC48
    ~Out977B4();
};
static_assert(__builtin_offsetof(Out977B4, mFlags) == 0xC48);

// one side of a contact pair
struct Side977B4 {
    u8 _00[4];
    s16 mPoint;       // 0x04
    u8 _06[2];
    f32 mNormal[3];   // 0x08
    u8 _14[8];
    u32 mType;        // 0x1C
    u8 _20[8];
    u32 mMaterial;    // 0x28
    u8 _2C[4];
    u32 mOwner;       // 0x30
    u8 _34[4];
    f32 mNormal2[3];  // 0x38
    u8 mUseNormal2;   // 0x44
    u8 _45[3];
};
static_assert(sizeof(Side977B4) == 0x48);

struct XformSource977B4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual Xform977B4 Get(void* world, u8* actor, u32 mode);  // +0x20
};

struct Actor977B4 {
    u32 mId;                    // 0x000
    u8 _004[0xDD8 - 4];
    u8 mShapeSrc[0x18];         // 0xDD8
    f64 mPos[3];                // 0xDF0
    u8 _E08[0xEE8 - 0xE08];
    f64 mOrigin[3];             // 0xEE8
    u8 _F00[0xF30 - 0xF00];
    void* mFilter;              // 0xF30
    u8 _F38[8];
    XformSource977B4* mXform;   // 0xF40
    u8 _F48[0xF60 - 0xF48];
    void* mQueryArg;            // 0xF60
    u8 _F68[0x1B80 - 0xF68];
    u8 mQuery[1];               // 0x1B80
};

struct Self977B4 {
    u8 _00[8];
    f32 mStepMin;       // 0x08
    f32 mDepthMin;      // 0x0C
    f32 mStepScale;     // 0x10
    f32 mDepthScale;    // 0x14
    u8 _18[4];
    f32 mMinNormalY;    // 0x1C
};

extern const f32 kEps977B4 __asm__("g_71013BEE0C");
extern const f32 kLift977B4 __asm__("g_71013BEF2C");
extern const f32 kGroundY977B4 __asm__("g_71013BE978");
extern const u8 kDown977B4[] __asm__("g_71013BFA94");
extern const u8 kUp977B4[] __asm__("g_71013BFA88");
extern const u8 kProbeArg977B4[] __asm__("g_71013CE3C4");
extern u32 gGroundType977B4 __asm__("g_71019C343C");
extern u32 gSkipTypeA977B4 __asm__("g_71019C3464");
extern u32 gSkipTypeB977B4 __asm__("g_71019C3450");
extern u32 gSkipMask977B4 __asm__("g_710182764C");

void MakeShape977B4(TSharedPtr<void>* out, Actor977B4* actor, u8* src, const Mtx977B4* mtx, u64 up, f32 z)
    __asm__("_Z9Init989B0P8Obj989B0PhS1_S1_mf");
u32 Sweep977B4(void* world, u8* query, Actor977B4* actor, void* shape, const Mtx977B4* xf, void* arg,
               const u8* dir, const u8* probeArg, Contacts977B4* contacts, f32* dist, f32 len)
    __asm__("Fn_710008A320");
bool Check977B4(void* world, u8* query, Actor977B4* actor, void* filter, const Mtx977B4* mtx)
    __asm__("Fn_7100184AF0");
void TakeRef977B4(Contacts977B4* contacts, u8* ref, Refs977B4* out) __asm__("Fn_7100096780");
void AppendRefs977B4(Refs977B4* v, u8* items, u8* begin, u8* end) __asm__("Fn_7100039430");
void AppendPairs977B4(Pairs977B4* v, u8* items, u8* begin, u8* end) __asm__("Fn_7100039660");
void AppendPoints977B4(Points977B4* v, u8* items, u8* begin, u8* end) __asm__("Fn_7100039914");

// the transform's rotation as a 3x4 matrix with its position
[[gnu::always_inline]] static inline void ToMatrix977B4(Mtx977B4* o, const Xform977B4& t) {
    f32 x = t.mQuat[1], y = t.mQuat[2], z = t.mQuat[3], w = t.mQuat[0];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, xy = x2 * y, yy = y * y2;
    f32 wx = w * x2, wy = w * y2, wz = w * z2;
    f32 xz = x2 * z, yz = y2 * z, zz = z * z2;
    o->m[0][0] = (1.0f - yy) - zz;
    o->m[0][1] = xy - wz;
    o->m[0][2] = xz + wy;
    o->m[0][3] = t.mPos[0];
    o->m[1][0] = xy + wz;
    o->m[1][1] = (1.0f - xx) - zz;
    o->m[1][2] = yz - wx;
    o->m[1][3] = t.mPos[1];
    o->m[2][0] = xz - wy;
    o->m[2][1] = wx + yz;
    o->m[2][2] = (1.0f - xx) - yy;
    o->m[2][3] = t.mPos[2];
}

// the side of a pair that is not the actor's own
static inline Side977B4* Other977B4(u8* pair, u32 id) {
    Side977B4* s = (Side977B4*)pair;
    return s->mOwner != id ? s : s + 1;
}

// the shape comes back where the sweep's offset goes next
struct ShapeSlot977B4 {
    union {
        TSharedPtr<void> p;
        Mtx977B4 xf;
    };
    ShapeSlot977B4() {}
    ~ShapeSlot977B4() {}
};

Out977B4 GroundProbe977B4(Self977B4* self, void* world, Actor977B4* actor, f32 speed) __asm__("Fn_71000977B4");

// 0x71000977B4
Out977B4 GroundProbe977B4(Self977B4* self, void* world, Actor977B4* actor, f32 speed) {
    Xform977B4 t = actor->mXform->Get(world, actor->mShapeSrc, 1);
    Mtx977B4 mtx;
    ToMatrix977B4(&mtx, t);
    f32 rx = (f32)(actor->mPos[0] - actor->mOrigin[0]);
    f32 ry = (f32)(actor->mPos[1] - actor->mOrigin[1]);
    f32 rz = (f32)(actor->mPos[2] - actor->mOrigin[2]);
    f32 dx = t.mPos[0] - rx;
    f32 dz = t.mPos[2] - rz;
    f32 d2 = dx * dx;
    d2 = dz * dz + d2;
    f32 len = 0.0f;
    if (d2 > 0.0f)
        len = d2 * FastRsqrt(d2);
    f32 dy = t.mPos[1] - ry;
    f32 depth = self->mDepthScale * len;
    depth = depth - self->mDepthMin >= 0.0f ? depth : self->mDepthMin;
    f32 step = len * self->mStepScale;
    step = step - self->mStepMin >= 0.0f ? step : self->mStepMin;
    bool blocked = __builtin_fabsf(dz) < kEps977B4 ? __builtin_fabsf(dx) < kEps977B4 : false;
    ContactsSlot977B4 slot;
    Contacts977B4& hits = slot.c;
    hits.mRefs.Init();
    hits.mPairs.Init();
    hits.mPoints.Init();
    hits.mIndex = -1;
    bool landed;
    bool grounded;
    f32 dist;
    ShapeSlot977B4 tmp;
    {
        MakeShape977B4(&tmp.p, actor, actor->mShapeSrc, &mtx, 0, 0.0f);
        TSharedPtr<void> shape((TSharedPtr<void>&&)tmp.p);
        tmp.p.~TSharedPtr();
        Mtx977B4& xf = tmp.xf;
        f32 o = step * 0.0f;
        xf.m[0][0] = 1.0f;
        xf.m[0][1] = 0.0f;
        xf.m[0][2] = 0.0f;
        xf.m[0][3] = o;
        xf.m[1][0] = 0.0f;
        xf.m[1][1] = 1.0f;
        xf.m[1][2] = 0.0f;
        xf.m[1][3] = step;
        xf.m[2][0] = 0.0f;
        xf.m[2][1] = 0.0f;
        xf.m[2][2] = 1.0f;
        xf.m[2][3] = o;
        f32 range = (depth + step) + kLift977B4;
        dist = range;
        u32 r = Sweep977B4(world, actor->mQuery, actor, shape.mPtr, &xf, actor->mQueryArg, kDown977B4,
                           kProbeArg977B4, &hits, &dist, range);
        if (r == 2) {
            u32 id = actor->mId;
            u8* pairs = hits.mPairs.mData;
            s32 n = hits.mPairs.mCount;
            f32 lift;
            if (n == 0)
                goto check_points;
            for (s32 i = 0; i < n; i++) {
                Side977B4* s = Other977B4(pairs + 0x90 * i, id);
                const f32* nrm = s->mUseNormal2 ? s->mNormal2 : s->mNormal;
                f32 ny = nrm[1];
                bool walk;
                if (ny > self->mMinNormalY || s->mType == gGroundType977B4)
                    walk = true;
                else if (s->mType == gSkipTypeA977B4 || s->mType == gSkipTypeB977B4)
                    continue;
                else
                    walk = ny > kGroundY977B4;
                if (walk && (s->mMaterial & gSkipMask977B4) == 0) {
                    grounded = true;
                    lift = kLift977B4;
                    goto land;
                }
            }
            for (s32 i = 0; i < n; i++) {
                Side977B4* s = Other977B4(pairs + 0x90 * i, id);
                const f32* p = (const f32*)(hits.mPoints.mData + 12 * s->mPoint);
                if (p[1] >= ry) {
                    grounded = false;
                    lift = 0.0f;
                    goto land;
                }
                // the side's normal flattened to the ground plane, dotted with the offset
                f32 d = dy * 0.0f;
                d = s->mNormal[0] * dx + d;
                d = s->mNormal[2] * dz + d;
                if (d < 0.0f) {
                    grounded = false;
                    lift = 0.0f;
                    goto land;
                }
            }
        check_points: {
            f32 d = (step - dist) + 0.0f;
            if (d > 0.0f)
                mtx.m[1][3] = d + mtx.m[1][3];
            goto missed;
        }
        land:
            blocked = !grounded;
            landed = true;
            mtx.m[1][3] = mtx.m[1][3] + (lift + (step - dist));
        } else {
            if (r == 1)
                blocked = true;
        missed:
            landed = false;
            grounded = !blocked;
            hits.mRefs.Clear();
            hits.mPairs.Clear();
            hits.mPoints.Clear();
        }
    }
    s32 index;
    bool undone;
    if (!(blocked || landed)) {
        MakeShape977B4(&tmp.p, actor, actor->mShapeSrc, &mtx, 1, 0.0f);
        TSharedPtr<void> shape((TSharedPtr<void>&&)tmp.p);
        tmp.p.~TSharedPtr();
        Mtx977B4& xf = tmp.xf;
        f32 o = depth * 0.0f;
        xf.m[0][0] = 1.0f;
        xf.m[0][1] = 0.0f;
        xf.m[0][2] = 0.0f;
        xf.m[0][3] = o;
        xf.m[1][0] = 0.0f;
        xf.m[1][1] = 1.0f;
        xf.m[1][2] = 0.0f;
        xf.m[1][3] = -depth;
        xf.m[2][0] = 0.0f;
        xf.m[2][1] = 0.0f;
        xf.m[2][2] = 1.0f;
        xf.m[2][3] = o;
        f32 range = depth + kLift977B4;
        dist = range;
        u32 r = Sweep977B4(world, actor->mQuery, actor, shape.mPtr, &xf, actor->mQueryArg, kUp977B4,
                           kProbeArg977B4, &hits, &dist, range);
        if (r == 2)
            mtx.m[1][3] = mtx.m[1][3] - ((depth - dist) + kLift977B4);
        grounded = r != 1;
    }
    index = -1;
    if (!grounded)
        undone = false;
    else
        undone = !Check977B4(world, actor->mQuery, actor, actor->mFilter, &mtx);
    if (!(speed > 0.0f) && !undone) {
        ToMatrix977B4(&mtx, t);
        undone = !Check977B4(world, actor->mQuery, actor, actor->mFilter, &mtx);
    }
    Out977B4 out;
    {
        Result977B4 res;
        memcpy(&res.mMtx, &mtx, sizeof(res.mMtx));
        res.mRefs.Init();
        res.mPairs.Init();
        res.mPoints.Init();
        res.mIndex = index;
        res.mLanded = landed;
        res.mUndone = undone;
        if (hits.mRefs.mCount != 0) {
            u8* p = hits.mRefs.mData;
            do {
                TakeRef977B4(&hits, p, &res.mRefs);
                p += 8;
            } while (p != hits.mRefs.mData + 8 * hits.mRefs.mCount);
        }
        hits.~Contacts977B4();
        memcpy(&out.mXform, &t, sizeof(out.mXform));
        memcpy(&out.mMtx, &res.mMtx, sizeof(out.mMtx));
        out.mRefs.Init();
        AppendRefs977B4(&out.mRefs, out.mRefs.mItems, res.mRefs.mData, res.mRefs.mData + 8 * res.mRefs.mCount);
        out.mPairs.Init();
        AppendPairs977B4(&out.mPairs, out.mPairs.mItems, res.mPairs.mData,
                         res.mPairs.mData + 0x90 * res.mPairs.mCount);
        out.mPoints.Init();
        AppendPoints977B4(&out.mPoints, out.mPoints.mItems, res.mPoints.mData,
                          res.mPoints.mData + 12 * res.mPoints.mCount);
        out.mIndex = res.mIndex;
        out.mFlags = *(u16*)&res.mLanded;
    }
    return out;
}
