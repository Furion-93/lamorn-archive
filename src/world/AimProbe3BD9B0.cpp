// Status M (tools/synth/AimProbe3BD9B0.py: REAL-EQUAL 96 %, 18/24 breaks caught and 3 more only as INCONCLUSIVE
// (stub argument buffers); the two left change the x^8 term of the cone test's cosine and a rarely taken wrap
// branch). Block layout and register choice differ.
// Probes for a place to aim from: a sphere is swept from `from` toward `to`; on a hit, a second sphere at
// the hit point collects the contacts whose surface faces back to `from` (and that the owner does not
// ignore), their summed normals flattened to the ground plane give the facing (turned toward smoothly
// once it is known), and the result holds that facing, the aim direction turned from the owner's aim
// toward it by at most 300 deg/s, the hit distance and two curve values (by the hit fraction and by the
// angle between the facing and the flattened view direction), blended toward the owner's own curves while
// it blends. Names are guesses.
#include "types.h"
#include <arm_neon.h>
extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float acosf(float);

#include "audio/AudioVec.h"
#include "util/FastMath.h"
#include "util/Heap.h"

struct Mtx3BD9B0 {
    f32 m[3][4];
};

struct HitInfo3BD9B0 {
    u8 _00[4];
    s16 mPoint;          // 0x04, index into the result's points
    u8 _06[2];
    AudioVec3 mNormal;   // 0x08
    u8 _14[0x30 - 0x14];
    u32 mId;             // 0x30
    u8 _34[4];
    AudioVec3 mNormal2;  // 0x38
    bool mHasNormal2;    // 0x44
    u8 _45[3];
};
static_assert(sizeof(HitInfo3BD9B0) == 0x48);
struct Hit3BD9B0 {
    HitInfo3BD9B0 mFirst;   // 0x00
    HitInfo3BD9B0 mSecond;  // 0x48
};

template <typename T, int N, int Pad>
struct HitVec3BD9B0 {
    s32 mCount;    // 0x00
    bool mFlag;    // 0x04
    u32 mUnk08;    // 0x08
    T mInline[N];  // 0x0C
    u8 _pad[Pad];
    u64 mArena;
    void* mBuffer;
    T* mData;
};
struct Elem24_3BD9B0 {
    u32 w[9];
};

// as in GroundProbeCB81DC
struct Result3BD9B0 {
    HitVec3BD9B0<Elem24_3BD9B0, 1, 0> mA;   // 0x000
    HitVec3BD9B0<Hit3BD9B0, 16, 4> mHits;   // 0x048
    HitVec3BD9B0<AudioVec3, 48, 4> mPoints;  // 0x970
    u32 mUnkBD8;                            // 0xBD8
};
static_assert(__builtin_offsetof(Result3BD9B0, mPoints) == 0x970);

// the original's stack slots: the facing turn step, the sweep direction and then the probe's transform in one
// place, the distance and the query result right after it
struct Frame3BD9B0 {
    u32 _00;
    f32 step;         // 0x04
    union {
        AudioVec3 dir;
        Mtx3BD9B0 xf;
    };                // 0x08
    u32 _38;
    f32 dist;         // 0x3C
    Result3BD9B0 r;   // 0x40
};

struct Sphere3BD9B0 {
    const void* mVtable;  // 0x00
    u64 mMask;            // 0x08
    u32 mIds[3];          // 0x10
    u32 mUnk1C;           // 0x1C
    u32 mUnk20;           // 0x20
    AudioVec3 mCenter;    // 0x24
    f32 mRadius;          // 0x30
    u32 mUnk34;           // 0x34
    bool mUnk38;          // 0x38
};

struct Entity3BD9B0 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetKind();  // +0x10
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C, bits 1..2 hold the state (2 = alive)
};

struct EntityEntry3BD9B0 {
    Entity3BD9B0* mEntity;
    u64 mUnk08;
};

struct Table3BD9B0;
struct World3BD9B0 {
    u8 _000000[0x570160];
    EntityEntry3BD9B0 mEntries[1];  // 0x570160
    u8 _570170[0x6F02B8 - 0x570170];
    Table3BD9B0* mTable;            // 0x6F02B8
};

extern const u32 kParamDefault;  // 0x71013CE3C0

// a ParamSet (unk/ParamSet.h): keys and values
struct Params3BD9B0 {
    const u32& Get(u32 key) const {
        const u32* it = mKeys;
        const u32* end = mKeys + mCount;
        if (mCount != 0) {
            for (; it != end; ++it)
                if (*it == key)
                    goto found;
            return kParamDefault;
        }
    found:
        if (it == end)
            return kParamDefault;  // cold
        return mValues[it - mKeys];
    }

    u8 unk00[0xB0];
    u32* mValues;  // 0xB0
    u8 unkB8[0xE8 - 0xB8];
    s32 mCount;    // 0xE8
    u32* mKeys;    // 0xF0
};

// a curve (EvaluateCurveRaw) with a range mode: 1 clamps the value to [mMin, mMax], 2 wraps it
struct Curve3BD9B0 {
    u8 _00[0x20];
    f32 mMin;  // 0x20
    f32 mMax;  // 0x24
    u8 _28[2];
    s8 mMode;  // 0x2A
    u8 _2B[5];
};
static_assert(sizeof(Curve3BD9B0) == 0x30);

struct Tune3BD9B0 {
    u8 _000[0x158];
    Curve3BD9B0 mByFraction;  // 0x158
    Curve3BD9B0 mByAngle;     // 0x188
    u8 _1B8[0x1E8 - 0x1B8];
    f32 mRadius;              // 0x1E8
    f32 mRadius2;             // 0x1EC
};

struct Self3BD9B0 {
    u8 _000[0x20];
    const Params3BD9B0* mParams;  // 0x20
    u8 _028[8];
    const Tune3BD9B0* mTune;      // 0x30
    u8 _038[0x1A0 - 0x38];
    Curve3BD9B0 mByFraction;      // 0x1A0
    Curve3BD9B0 mByAngle;         // 0x1D0
    u8 _200[0x230 - 0x200];
    f32 mRadius;                  // 0x230
    f32 mRadius2;                 // 0x234
    u8 _238[0x248 - 0x238];
    bool mBlending;               // 0x248
    u8 _249[0x9E0 - 0x249];
    AudioVec3 mFacing;            // 0x9E0
    bool mHasFacing;              // 0x9EC
    u8 _9ED[0xA3C - 0x9ED];
    f32 mBlendTime;               // 0xA3C
    f32 mBlendPos;                // 0xA40
};

struct Ret3BD9B0 {
    AudioVec3 mFacing;  // 0x00
    AudioVec3 mDir;     // 0x0C
    f32 mDist;          // 0x18
    f32 mByFraction;    // 0x1C
    f32 mByAngle;       // 0x20
    bool mValid;        // 0x24
};

struct Floats3f {
    f32 f0, f1, f2;
};
struct Vec2_2526BC {
    f32 x, y;
};
struct Obj1E1B30;
struct Obj383750;
struct Obj28F250;
struct Obj28F504;
struct Obj3BED10;
struct Obj2526BC;
struct Vec3f {
    f32 x, y, z;
};

extern const f32 kBlendEps3BD9B0 __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kTiny3BD9B0 __asm__("g_71013BEE0C");      // 1e-4
extern const f32 kSide3BD9B0 __asm__("g_71013BEC88");      // 0.1
extern const f32 kRadToDeg3BD9B0 __asm__("g_71013BE4D4");  // 57.29578
extern const f32 kDegToRad3BD9B0 __asm__("g_71013BEF24");  // 0.017453292
extern const u32 kNoId3BD9B0 __asm__("g_71013CB294");
extern const Mtx3BD9B0 kIdentity3BD9B0 __asm__("g_71013C0168");
extern const u8 vt_Sphere3BD9B0[] __asm__("g_710179FBD0");

void EnsureTable3BD9B0(World3BD9B0* world) __asm__("Fn_710017316C");
u32 Fn_71001E1B30(Obj1E1B30* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7) __asm__("Fn_71001E1B30");
u32 Init383750(Obj383750* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5);
u64 Get28F250(Obj28F250* self, u8* a1, u8* a2);
Floats3f Init28F504(Obj28F504* self, u8* a1, u8* a2, u8* a3, u64 a4);
Floats3f Get3BED10(Obj3BED10* self, u8* a1, u8* a2);
Vec2_2526BC Fn_71002526BC(Obj2526BC* self, u64 a1) __asm__("Fn_71002526BC");
f32 AngleBetween(const Vec3f& a, const Vec3f& b);  // 0x71002570E8
f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);  // 0x7100018C20
f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);     // 0x7100018B48

[[gnu::always_inline]] inline void FreeBuffer3BD9B0(void* p) {
    if (p) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];
        if (!owner)
            owner = gDefaultAllocator;
        if (owner)
            owner->Free(p);
    }
}

// from `cur` toward `target` by the blend's progress
[[gnu::always_inline]] inline f32 Blend3BD9B0(const Self3BD9B0* self, f32 cur, f32 target) {
    f32 d = self->mBlendTime;
    f32 t;
    if (__builtin_fabsf(d) < kBlendEps3BD9B0)
        t = 0.0f;  // cold
    else
        t = self->mBlendPos / d;
    if (t >= 1.0f)
        return target;
    if (__builtin_fabsf(t) < kBlendEps3BD9B0)
        return cur;
    return cur + (target - cur) * t;
}

[[gnu::always_inline]] inline f32 EvalCurve3BD9B0(const Curve3BD9B0* c, f32 x) {
    f32 v = EvaluateCurveRaw(c, x, nullptr);
    if (c->mMode == 1) {
        f32 lo = c->mMin, hi = c->mMax;  // cold
        if (lo - v >= 0.0f)
            v = lo;
        if (v - hi >= 0.0f)
            v = hi;
    } else if (c->mMode == 2) {
        f32 lo = c->mMin, hi = c->mMax;  // cold
        f32 range = hi - lo;
        if (!(range > 0.0f)) {
            v = lo;
        } else if (v > hi + 1.1920929e-07f) {
            s32 k = (s32)((v - hi) / range) + 1;
            v = v - range * (f32)k;
        } else if (v < lo + -1.1920929e-07f) {
            s32 k = (s32)((v - lo) / range);
            if (k < 0)
                k = -k;
            v = range * (f32)(k + 1) + v;
        }
    }
    return v;
}

[[gnu::always_inline]] inline AudioVec3 NormalizedSafe3BD9B0(const AudioVec3& v) {
    if (!CanNormalize(v))
        return {0.0f, 0.0f, 0.0f};
    return NormalizedInline(v);
}

[[gnu::always_inline]] inline bool IsTiny3BD9B0(const AudioVec3& v) {
    return __builtin_fabsf(v.x) < kTiny3BD9B0 && __builtin_fabsf(v.y) < kTiny3BD9B0 &&
           __builtin_fabsf(v.z) < kTiny3BD9B0;
}

[[gnu::always_inline]] inline f32 Dot3BD9B0(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

[[gnu::always_inline]] inline AudioVec3 Cross3BD9B0(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

// AngleBetween (0x71002570E8) inline
[[gnu::always_inline]] inline f32 AngleBetween3BD9B0(const AudioVec3& a, const AudioVec3& b) {
    f32 la = FastSqrt(a.y * a.y + a.x * a.x + a.z * a.z);
    f32 lb = FastSqrt(b.y * b.y + b.x * b.x + b.z * b.z);
    if (la > 1.1920929e-07f && lb > 1.1920929e-07f) {
        f32 c = (a.x * b.x + a.y * b.y + a.z * b.z) / (la * lb);
        c = -1.0f - c >= 0.0f ? -1.0f : c;
        c = c + -1.0f >= 0.0f ? 1.0f : c;
        return acosf(c);
    }
    return 0.0f;
}

// WithinAngle (src/math/ConeTest.cpp, 0x71006FB338) inline
[[gnu::always_inline]] inline bool WithinAngle3BD9B0(const AudioVec3& a, const AudioVec3& b, f32 angle) {
    if (angle > 3.14159265f)
        return true;
    f32 d = a.x * b.x + a.y * b.y + a.z * b.z;
    f32 x = angle;
    if (!(__builtin_fabsf(x) <= 3.14159265f)) {
        f32 r = x + (f32)(s32)(x * 0.159154937f) * -6.28318548f;
        f32 hi = r + -6.28318548f;
        f32 lo = r + 6.28318548f;
        f32 above = r + -3.14159265f;
        f32 below = -3.14159265f - r;
        f32 out = below >= 0.0f ? lo : r;
        x = above >= 0.0f ? hi : out;
    }
    f32 x2 = x * x;
    f32 s = x2 * -0.49998003f + 1.0f;
    f32 p = x2 * x2;
    s = p * 0.041620344f + s;
    p = x2 * p;
    s = p * -0.0013636103f + s;
    f32 c = x2 * p * 2.0169435e-05f + s;
    f32 dd = d * d;
    f32 d2 = d >= 0.0f ? dd : -dd;
    f32 cc = c * c;
    f32 c2 = c >= 0.0f ? cc : -cc;
    return d2 > (b.x * b.x + b.y * b.y + b.z * b.z) * ((a.x * a.x + a.y * a.y + a.z * a.z) * c2);
}

Ret3BD9B0 AimProbe3BD9B0(Self3BD9B0* self, World3BD9B0* world, const AudioVec3* facing, const AudioVec3* from,
                         const AudioVec3* to, u64 a5, u64 a6, f32 dt) __asm__("Fn_71003BD9B0");

// 0x71003BD9B0
Ret3BD9B0 AimProbe3BD9B0(Self3BD9B0* self, World3BD9B0* world, const AudioVec3* facing, const AudioVec3* from,
                         const AudioVec3* to, u64 a5, u64 a6, f32 dt) {
    Ret3BD9B0 out;
    f32 radius = self->mTune->mRadius;
    if (self->mBlending)
        radius = Blend3BD9B0(self, radius, self->mRadius);  // inline Blend3BD9B0
    AudioVec3 d = {to->x - from->x, to->y - from->y, to->z - from->z};
    Frame3BD9B0 fr;
    Result3BD9B0& r = fr.r;
    r.mA.mCount = 0;
    r.mA.mFlag = false;
    r.mA.mUnk08 = 0;
    r.mA.mArena = 0;
    r.mA.mBuffer = nullptr;
    r.mA.mData = r.mA.mInline;
    r.mHits.mCount = 0;
    r.mHits.mFlag = false;
    r.mHits.mUnk08 = 0;
    r.mHits.mArena = 0;
    r.mHits.mBuffer = nullptr;
    r.mHits.mData = r.mHits.mInline;
    r.mPoints.mCount = 0;
    r.mPoints.mFlag = false;
    r.mPoints.mUnk08 = 0;
    r.mPoints.mArena = 0;
    r.mPoints.mBuffer = nullptr;
    r.mPoints.mData = r.mPoints.mInline;
    r.mUnkBD8 = 0xFFFFFFFF;
    AudioVec3 start = *from;
    self->mHasFacing = false;
    float32x4_t q = ToVec4(d);
    float32x2_t lsq = LengthSq2(q);
    float32x2_t rs = Rsqrt2(lsq);
    fr.dir = FromVec4(vmulxq_lane_f32(q, rs, 0));
    f32 len = vget_lane_f32(vmul_f32(lsq, rs), 0);
    fr.dist = len;

    Table3BD9B0* table = world->mTable;
    if (!table) {
        EnsureTable3BD9B0(world);  // cold
        table = world->mTable;  // cold
    }
    Sphere3BD9B0 shape;
    shape.mVtable = vt_Sphere3BD9B0;
    shape.mMask = 0xFFFFFFFFFFFFFFFFull;
    shape.mIds[0] = kNoId3BD9B0;
    shape.mIds[1] = kNoId3BD9B0;
    shape.mIds[2] = kNoId3BD9B0;
    shape.mUnk1C = 0xFFFFFFFF;
    shape.mUnk20 = 0xFFFFFFFF;
    shape.mCenter = start;
    shape.mRadius = radius;
    shape.mUnk34 = 0;
    shape.mUnk38 = false;
    u32 hit = Fn_71001E1B30((Obj1E1B30*)table, (u8*)&shape, (u8*)&kIdentity3BD9B0, a6, a5, 0xFFFFFFFF,
                            (u8*)&fr.dir, (u8*)&fr.dist);
    f32 radius2 = self->mTune->mRadius2;
    if (self->mBlending)
        radius2 = Blend3BD9B0(self, radius2, self->mRadius2);  // inline Blend3BD9B0
    if (!(hit & 1))
        goto fail;
    {
        f32 dist = fr.dist;
        f32 ox = dist * fr.dir.x;
        f32 oy = dist * fr.dir.y;
        f32 oz = fr.dir.z * dist;
        Mtx3BD9B0& xf = fr.xf;
        xf.m[0][0] = 1.0f;
        xf.m[0][1] = 0.0f;
        xf.m[0][2] = 0.0f;
        xf.m[0][3] = ox + from->x;
        xf.m[1][0] = 0.0f;
        xf.m[1][1] = 1.0f;
        xf.m[1][2] = 0.0f;
        xf.m[1][3] = oy + from->y;
        xf.m[2][0] = 0.0f;
        xf.m[2][1] = 0.0f;
        xf.m[2][2] = 1.0f;
        xf.m[2][3] = oz + from->z;
        table = world->mTable;
        if (!table) {
            EnsureTable3BD9B0(world);  // cold
            table = world->mTable;  // cold
        }
        Sphere3BD9B0 probe;
        probe.mVtable = vt_Sphere3BD9B0;
        probe.mMask = 0xFFFFFFFFFFFFFFFFull;
        probe.mIds[0] = kNoId3BD9B0;
        probe.mIds[1] = kNoId3BD9B0;
        probe.mIds[2] = kNoId3BD9B0;
        probe.mUnk1C = 0xFFFFFFFF;
        probe.mUnk20 = 0xFFFFFFFF;
        probe.mCenter = {0.0f, 0.0f, 0.0f};
        probe.mRadius = radius2;
        probe.mUnk34 = 0;
        probe.mUnk38 = false;
        Init383750((Obj383750*)table, (u8*)&probe, (u64)&xf, a6, a5, (u64)&r);

        AudioVec3 face = {0.0f, 0.0f, 0.0f};
        for (Hit3BD9B0* h = r.mHits.mData; h != r.mHits.mData + r.mHits.mCount; ++h) {
            HitInfo3BD9B0* info = h->mFirst.mId != 0xFFFFFFFF ? &h->mFirst : &h->mSecond;
            AudioVec3 pt = r.mPoints.mData[info->mPoint];
            AudioVec3 n = info->mHasNormal2 ? info->mNormal2 : info->mNormal;
            bool ignored = (Get28F250((Obj28F250*)world, (u8*)self->mParams, (u8*)info) & 1) != 0;
            AudioVec3 back = NormalizedSafe3BD9B0({from->x - pt.x, from->y - pt.y, from->z - pt.z});
            if (!ignored && !(Dot3BD9B0(n, back) < 0.0f)) {
                face.x = n.x + face.x;
                face.y = n.y + face.y;
                face.z = n.z + face.z;
            }
        }
        face = NormalizedSafe3BD9B0({face.x, 0.0f, face.z});
        if (!IsTiny3BD9B0(face)) {
            if (!self->mHasFacing) {
                self->mFacing = face;
                self->mHasFacing = true;
            } else {
                const Vec3f& cur = *(const Vec3f*)&self->mFacing;  // cold
                fr.step = AngleBetween(cur, *(const Vec3f*)&face) * kRadToDeg3BD9B0 * dt * kDegToRad3BD9B0;  // cold
                Floats3f f = Get3BED10((Obj3BED10*)&self->mFacing, (u8*)&face, (u8*)&fr.step);  // cold
                self->mFacing.x = f.f0;  // cold
                self->mFacing.y = f.f1;  // cold
                self->mFacing.z = f.f2;  // cold
                if (!self->mHasFacing)  // cold
                    self->mHasFacing = true;  // cold
            }
            face = self->mFacing;
        }
        Floats3f a = Init28F504((Obj28F504*)self, (u8*)world, (u8*)facing, (u8*)&face, 0);
        AudioVec3 aim = {a.f0, a.f1, a.f2};
        u32 handle = self->mParams->Get(0xD77368BB);
        f32 side = 0.0f;
        if (handle != 0xFFFFFFFF) {
            Entity3BD9B0* e = world->mEntries[handle & 0x1FFFF].mEntity;
            if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetKind() == 0xD77368BB &&
                e->GetKind() == 0xD77368BB)
                side = Fn_71002526BC((Obj2526BC*)e, (u64)world).x;
        }
        if (__builtin_fabsf(side) >= kSide3BD9B0) {
            f32 sign = side >= 0.0f ? -1.0f : 1.0f;
            f32 t = face.y * 0.0f;
            AudioVec3 across = NormalizedSafe3BD9B0({sign * (t - face.z), 0.0f, sign * (face.x - face.y * 0.0f)});
            if (!(Dot3BD9B0(across, aim) > 0.0f))
                goto fail;
        }
        if (IsTiny3BD9B0(aim) || IsTiny3BD9B0(face))
            goto fail;

        const Tune3BD9B0* tune = self->mTune;
        f32 frac = fr.dist / len;
        f32 byFraction;
        if (self->mBlending)
            byFraction = Blend3BD9B0(self, EvalCurve3BD9B0(&tune->mByFraction, frac),  // inline Blend3BD9B0 EvalCurve3BD9B0
                                     EvalCurve3BD9B0(&self->mByFraction, frac));  // inline EvalCurve3BD9B0
        else
            byFraction = EvaluateCurveAt(&tune->mByFraction, frac, nullptr);  // cold

        AudioVec3 view = NormalizedSafe3BD9B0({facing->x, 0.0f, facing->z});
        AudioVec3 back = {-face.x, -face.y, -face.z};
        f32 angle = AngleBetween3BD9B0(back, view) * kRadToDeg3BD9B0;
        tune = self->mTune;
        bool blending = self->mBlending;
        f32 byAngle = EvalCurve3BD9B0(&tune->mByAngle, angle);  // inline EvalCurve3BD9B0
        if (blending)
            byAngle = Blend3BD9B0(self, byAngle, EvalCurve3BD9B0(&self->mByAngle, angle));  // inline Blend3BD9B0 EvalCurve3BD9B0

        AudioVec3 aimDir;
        f32 turn = dt * 300.0f * kDegToRad3BD9B0;
        if (!CanNormalize(aim) || !CanNormalize(face) || WithinAngle3BD9B0(aim, face, turn)) {
            aimDir = face;  // cold
        } else {
            AudioVec3 u = NormalizedInline(aim);
            AudioVec3 fn = NormalizedInline(face);
            AudioVec3 c = Cross3BD9B0(u, fn);
            aimDir = u;
            if (CanNormalize(c)) {
                AudioVec3 n = NormalizedInline(c);
                AudioVec3 w = Cross3BD9B0(n, u);
                f32 cs = cosf(turn);
                f32 ux = u.x * cs;
                f32 uy = u.y * cs;
                f32 uz = u.z * cs;
                f32 sn = sinf(turn);
                f32 wx = sn * w.x;
                f32 wy = sn * w.y;
                f32 wz = sn * w.z;
                aimDir.x = ux + wx;
                aimDir.y = uy + wy;
                aimDir.z = uz + wz;
            }
        }
        out.mFacing = face;
        out.mDir = aimDir;
        out.mDist = fr.dist;
        out.mByFraction = byFraction;
        out.mByAngle = byAngle;
        out.mValid = true;
        goto done;
    }
fail:
    out.mValid = false;
done:
    FreeBuffer3BD9B0(r.mPoints.mBuffer);
    FreeBuffer3BD9B0(r.mHits.mBuffer);
    FreeBuffer3BD9B0(r.mA.mBuffer);
    return out;
}
