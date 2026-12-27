// The ground alignment of a mover on its path: the predicted next point (extrapolated from the last two
// recorded points, or asked from the linked 0x7AA90231 entity) sets how far along the path the mover is; at
// that point ten probes left and right of it (and ahead of it) are cast from the path point, the hits give the
// average sideways and upward offset, which the mover follows smoothly (faster when it shrinks or flips). The
// result is looked at the target (or the prediction) into the output matrix, unless Fn_7100D takes over;
// the mover's "stuck" timer is reset when it stands still or leaves the stretch it is moving on. Names are
// guesses.
#include "game/EntityWorld.h"
#include "util/FastMath.h"

extern "C" f32 exp2f(f32);
extern "C" void* memcpy(void* dst, const void* src, size_t size);

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

struct Vec {
    f32 x, y, z;
};

extern const Vec kZero __asm__("g_71013BFA7C");
extern const Vec kUp __asm__("g_71013BFA88");
extern const u32 kFar __asm__("g_71013CB294");
extern const f32 kSteep __asm__("g_71013BEA1C");      // 0.999
extern const f32 kSmall __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kStuckTime __asm__("g_71013BEC88");  // 0.1
extern const f32 kSideA __asm__("g_71013BED24");
extern const f32 kSideB __asm__("g_71013BE5A0");
extern const f32 kUpA __asm__("g_71013BE694");
extern const f32 kUpB __asm__("g_71013BEAC0");
extern const f32 kDownA __asm__("g_71013BED84");
extern const f32 kDownB __asm__("g_71013BEE44");
extern const f32 kAhead __asm__("g_71013BEC2C");
extern const f32 kAheadSideA __asm__("g_71013BEFE0");
extern const f32 kAheadSideB __asm__("g_71013BE72C");
extern const f32 kAheadUpA __asm__("g_71013BE6E0");
extern const f32 kAheadUpB __asm__("g_71013BEA68");
extern const f32 kAheadDownA __asm__("g_71013BEA64");
extern const f32 kAheadDownB __asm__("g_71013BEFE4");

static inline Vec Scale(const Vec& v, f32 s) {
    Vec r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static inline Vec Add(const Vec& a, const Vec& b) {
    Vec r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static inline Vec Sub(const Vec& a, const Vec& b) {
    Vec r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static inline f32 Dot(const Vec& a, const Vec& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline Vec Cross(const Vec& a, const Vec& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}
static inline f32 Length(const Vec& v) { return FastSqrt(v.y * v.y + v.x * v.x + v.z * v.z); }
static inline bool CanNormalize(const Vec& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}
static inline float32x4_t ToQ(const Vec& v) {
    float32x2_t lo = vset_lane_f32(v.y, vdup_n_f32(v.x), 1);
    float32x2_t hi = vset_lane_f32(v.z, vdup_n_f32(0.0f), 0);
    return vcombine_f32(lo, hi);
}
static inline float32x2_t LengthSqQ(float32x4_t q) {
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    return vpadd_f32(s, s);
}
static inline float32x2_t Rsqrt2(float32x2_t s) {
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    return e;
}
static inline Vec SafeNormalized(const Vec& v) {
    if (CanNormalize(v)) {
        float32x4_t q = ToQ(v);
        float32x4_t r = vmulxq_lane_f32(q, Rsqrt2(LengthSqQ(q)), 0);
        return {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
    }
    return {0.0f, 0.0f, 0.0f};
}
// normalizes v, returns its old length (0 and a zero vector when it cannot be normalized)
static inline f32 Normalize(Vec* v) {
    if (CanNormalize(*v)) {
        float32x4_t q = ToQ(*v);
        float32x2_t s = LengthSqQ(q);
        float32x2_t e = Rsqrt2(s);
        float32x4_t r = vmulxq_lane_f32(q, e, 0);
        *v = {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
        return vget_lane_f32(vmul_f32(s, e), 0);
    }
    *v = {0.0f, 0.0f, 0.0f};
    return 0.0f;
}

struct Box {
    Vec mMin;  // 0x0
    Vec mMax;  // 0xC

    void Extend(const Vec* p) {
        float32x4_t max = vcombine_f32(vld1_f32(&mMax.x), vcreate_f32(*(const u32*)&mMax.z));
        float32x4_t pt = vcombine_f32(vld1_f32(&p->x), vcreate_f32(*(const u32*)&p->z));
        float32x4_t lo = vminq_f32(vld1q_f32(&mMin.x), pt);
        float32x4_t hi = vmaxq_f32(max, pt);
        vst1_f32(&mMin.x, vget_low_f32(lo));
        vst1q_lane_f32(&mMin.z, lo, 2);
        vst1_f32(&mMax.x, vget_low_f32(hi));
        vst1q_lane_f32(&mMax.z, hi, 2);
    }
};

struct Probes {
    Box mBox;         // 0x00
    Vec mPoints[10];  // 0x18
};

struct Ray {
    Vec mStart;   // 0x00
    Vec mEnd;     // 0x0C
    Vec mDelta;   // 0x18
    Vec mDir;     // 0x24
    f32 mLength;  // 0x30
};

struct Hit {
    u32 mKind;      // 0x00
    u32 mPart;      // 0x04
    u32 mIndex;     // 0x08
    f32 mT;         // 0x0C
    Vec mNormal;    // 0x10
    u32 mFar[3];    // 0x1C
    void* mObject;  // 0x28
};

struct Candidates {
    u32 mCount;
    u8 mData[0x200];
};

struct Scene {
    u8 _00[0x1E190];
    u8 mGrid[1];  // 0x1E190
};

struct World {
    u8 _00[0x6F02B8];
    Scene* mScene;  // 0x6F02B8
};

// the recorded points of the path (and the path itself for Fn_710009BEF8 / Fn_710020AA48)
struct Path {
    u8 _00[8];
    bool mFull;  // 0x08
    u8 _09[0x40 - 0x09];
    u32 mCount;  // 0x40
    u8 _44[4];
    Vec* mPoints;  // 0x48

    const Vec& At(u32 i) const {
        if (mCount == 0)
            return kZero;
        u32 k = mFull ? i % mCount : (mCount - 1 < i ? mCount - 1 : i);
        return mPoints[k];
    }
};

struct Kind {
    u8 _00[8];
    u32 mKind;  // 0x08
    u8 _0C[0x68 - 0x0C];
    u32 mOn;  // 0x68
};
struct KindSlot {
    Kind* mKind;
    u64 mUnk08;
};

struct Transform {
    u8 _00[0x3C];
    Vec mPos;  // 0x3C
};

struct Params {
    u8 _00[0x38];
    Transform* mTransform;  // 0x38
    u8 _40[0x1D0 - 0x40];
    s32 mKindCount;    // 0x1D0
    KindSlot* mKinds;  // 0x1D8
    u8 _1E0[0x278 - 0x1E0];
    f32 mHoldTime;  // 0x278
};

struct Out {
    u32 mGuide;  // 0x00
    u8 _04[0x28 - 0x04];
    Vec mTarget;      // 0x28
    bool mHasTarget;  // 0x34
    u8 _35[0x48 - 0x35];
    u8 mMatrix[0x30];  // 0x48
    u8 _78[4];
    f32 mHold;  // 0x7C
};

struct Mtx {
    u8 m[0x30];
};

struct Align {
    u8 _00[0x20];
    void* mOwner;  // 0x20
    u8 _28[0x30 - 0x28];
    void* mFilter;  // 0x30
    u8 _38[0x40 - 0x38];
    Vec mPos;  // 0x40
    u8 _4C[4];
    f32 mStuck;       // 0x50
    f32 mDelay;       // 0x54
    f32 mDelayTotal;  // 0x58
    u8 _5C[4];
    Path mPath;  // 0x60
    u8 _B0[0x108 - 0xB0];
    f32 mPathTime;  // 0x108
    u8 _10C[0x150 - 0x10C];
    Vec mStretchEnd;  // 0x150
    u8 _15C[0x218 - 0x15C];
    f32 mMoving;  // 0x218
    f32 mSide;    // 0x21C
    f32 mUp;      // 0x220
};

struct Guide {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual u32 GetKindId();  // +0x18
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
    virtual void V80();
    virtual Vec Predict(EntityWorld* world, Params* params);  // +0x88
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
};

f32 SlowDown(const Vec* pos, const Vec* next) __asm__("_Z10Get136F040P10Obj136F040Ph");
Vec PathPos(Path* path, f32 t) __asm__("Fn_710009BEF8");
Vec PathDir(Path* path, f32 t) __asm__("Fn_710020AA48");
void EnsureScene(EntityWorld* world) __asm__("Fn_710017316C");
void Gather(void* grid, const Box* box, u32* last, void* owner, Candidates* out) __asm__("Fn_71001E1E60");
u32 Test(Scene* scene, Candidates* cand, const Ray* ray, void* filter, u32 one, Hit* hit) __asm__("Fn_7100122EA0");
s32 TakeOver(Align* self, EntityWorld* world, const Vec* from, const Vec* to, Out* out) __asm__("Fn_7100D2FC88");
Mtx LookAt(const Vec* eye, const Vec* target, const Vec* up,
           f32 minLength) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Finish(const Vec* pos, Params* params) __asm__("Fn_710080C06C");

static inline Scene* SceneOf(EntityWorld* world) {
    Scene* scene = ((World*)world)->mScene;
    if (!scene) {
        EnsureScene(world);
        scene = ((World*)world)->mScene;
    }
    return scene;
}

// 1 - e, folded to its distance from 1
static inline f32 Smoothing(f32 cur, f32 target, f32 dt) {
    f32 sCur = cur >= 0.0f ? 1.0f : -1.0f;
    f32 sNew = target >= 0.0f ? 1.0f : -1.0f;
    f32 rate = sCur == sNew && !(__builtin_fabsf(cur) > __builtin_fabsf(target)) ? 15.0f : 45.0f;
    f32 e = exp2f(-(rate * dt));
    f32 d = e - 1.0f;
    return d >= 0.0f ? d : 1.0f - e;
}

static constexpr s32 kProbeCount = 10;

// the first kind-0xC entry tells whether the mover stands
static inline bool IsStanding(const Params* params) {
    for (KindSlot *it = params->mKinds, *end = it + params->mKindCount; it != end; ++it) {
        if (it->mKind->mKind == 0xC)
            return it->mKind->mOn != 0;
    }
    return false;
}

// where the mover will be next: told by the guide, else the last step of the path once more
[[gnu::always_inline]] static inline Vec PredictNext(const Path* path, EntityWorld* world, Params* params,
                                                     const Out* out) {
    Vec next = Sub(Add(path->At(path->mCount - 1), path->At(path->mCount - 1)), path->At(path->mCount - 2));
    u32 handle = out->mGuide;
    if (handle != 0xFFFFFFFF) {
        Guide* guide = (Guide*)world->mEntries[handle & 0x1FFFF].mEntity;
        if (guide && guide->mHandle == handle && (guide->mFlags & 6) == 2 && guide->GetKindId() == 0x7AA90231)
            next = guide->Predict(world, params);
    }
    return next;
}

// how much of the path is behind the mover, 0 to 1: the delay runs down, more slowly while SlowDown says so
[[gnu::always_inline]] static inline f32 AdvanceAlongPath(Align* self, f32 slow, f32 dt) {
    f32 total = self->mDelayTotal;
    f32 delay = self->mDelay - slow * dt;
    delay = delay >= 0.0f ? delay : 0.0f;
    self->mDelay = delay;
    if (__builtin_fabsf(total) < kSmall)
        return 1.0f;
    f32 left = delay / total;
    left = 0.0f - left >= 0.0f ? 0.0f : left;
    return left + -1.0f >= 0.0f ? 0.0f : 1.0f - left;
}

// the end points of the probes to the right and left of pos, and of those a bit ahead
[[gnu::always_inline]] static inline void PlaceProbes(Probes* pr, const Vec& pos, const Vec& fwd, const Vec& right) {
    Vec zero = {0.0f, 0.0f, 0.0f};
    pr->mBox.mMin = pos;
    pr->mBox.mMax = pos;
    pr->mPoints[0] = Add(Add(pos, Scale(right, 3.0f)), zero);
    pr->mPoints[1] = Add(Add(pos, Scale(right, kSideA)), Vec{0.0f, kUpA, 0.0f});
    pr->mPoints[2] = Add(Add(pos, Scale(right, kSideB)), Vec{0.0f, kUpB, 0.0f});
    pr->mPoints[3] = Sub(Sub(pos, Scale(right, 3.0f)), zero);
    pr->mPoints[4] = Sub(Sub(pos, Scale(right, kSideA)), Vec{0.0f, -kDownA, 0.0f});
    pr->mPoints[5] = Sub(Sub(pos, Scale(right, kSideB)), Vec{0.0f, -kDownB, 0.0f});
    Vec ahead = Add(pos, Scale(fwd, kAhead));
    pr->mPoints[6] = Add(Add(ahead, Scale(right, kAheadSideA)), Vec{0.0f, kAheadUpA, 0.0f});
    pr->mPoints[7] = Add(Add(ahead, Scale(right, kAheadSideB)), Vec{0.0f, kAheadUpB, 0.0f});
    pr->mPoints[8] = Sub(Sub(ahead, Scale(right, kAheadSideA)), Vec{0.0f, -kAheadDownA, 0.0f});
    pr->mPoints[9] = Sub(Sub(ahead, Scale(right, kAheadSideB)), Vec{0.0f, -kAheadDownB, 0.0f});
    for (s32 i = 0; i < kProbeCount; i++)
        pr->mBox.Extend(&pr->mPoints[i]);
}

// moves the end of a probe to what it hits on the way from pos
[[gnu::always_inline]] static inline void ShortenToHit(Align* self, EntityWorld* world, Candidates* cand,
                                                       const Vec& pos, Vec* p) {
    Ray ray;
    ray.mStart = pos;
    ray.mEnd = *p;
    ray.mDelta = Sub(ray.mEnd, ray.mStart);
    ray.mDir = SafeNormalized(ray.mDelta);
    ray.mLength = Length(ray.mDelta);
    Hit hit;
    hit.mKind = 0;
    hit.mPart = 0xFFFFFFFF;
    hit.mIndex = 0xFFFFFFFF;
    hit.mT = 0.0f;
    hit.mNormal = kUp;
    hit.mFar[0] = kFar;
    hit.mFar[1] = kFar;
    hit.mFar[2] = kFar;
    hit.mObject = nullptr;
    Scene* scene = SceneOf(world);
    if (Test(scene, cand, &ray, self->mFilter, 0, &hit))
        *p = Add(pos, Scale(SafeNormalized(Sub(*p, pos)), hit.mT));
}

// the mover counts as stuck until its delay is over or, standing near the target, it is past the middle of the stretch
[[gnu::always_inline]] static inline bool HasArrived(const Align* self, const Path* path, const Vec& result,
                                                     const Vec& target) {
    Vec travel = Sub(path->At(path->mCount - 1), path->At(0));
    travel.y = 0.0f;
    f32 length = Normalize(&travel);
    const Vec& first = path->At(0);
    if (__builtin_fabsf(self->mDelay) < kSmall)
        return true;
    if (self->mMoving < kStuckTime)
        return false;
    Vec d = Sub(target, result);
    if (d.y * d.y + d.x * d.x + d.z * d.z > 0.0f && !(Length(d) <= 5.0f))
        return false;
    f32 end = Dot(Sub(self->mStretchEnd, first), travel);
    f32 now = Dot(Sub(result, first), travel);
    return now > (length + end) * 0.5f;
}

void GroundAlign(Align* self, EntityWorld* world, Params* params, Out* out,
                 f32 dt) __asm__("_Z17GroundAlignB067C8P11AlignB067C8P11EntityWorldP12ParamsB067C8P9OutB067C8f");

// M: equiv.py --real --no-step-in on tools/synth/GroundAlignB067C8.py (Get136F040 native,
// MP4_EQUIV_POINTEE_AT=0x7100D2FC88=12,0x710012CDEC=12): REAL-EQUAL, 98 % / 99 %; 16 of 24 mutants caught strongly,
// 3 more only through the probe box / ray given to stubs; weak notes on the return buffer of LookAt before it is
// written. Registers and scheduling differ.
// 0x7100B067C8
__attribute__((no_builtin("memcpy"))) void GroundAlign(Align* self, EntityWorld* world, Params* params, Out* out,
                                                       f32 dt) {
    out->mHold = 0.2f;
    if (IsStanding(params))
        self->mMoving = 0.0f;
    else
        self->mMoving = self->mMoving + dt;
    Path* path = &self->mPath;
    Vec next = PredictNext(path, world, params, out);
    f32 slow = SlowDown(&params->mTransform->mPos, &next);
    f32 pathTime = self->mPathTime;
    f32 at = pathTime * AdvanceAlongPath(self, slow, dt);
    Vec pos = PathPos(path, at);
    Vec dir = PathDir(path, at);
    Vec flat;
    if (__builtin_fabsf(dir.y) > kSteep) {
        const Vec& last = path->At(path->mCount - 1);
        const Vec& first = path->At(0);
        flat = {last.x - first.x, 0.0f, last.z - first.z};
    } else {
        flat = {dir.x, 0.0f, dir.z};
    }
    Vec fwd = SafeNormalized(flat);
    Vec up = {0.0f, 1.0f, 0.0f};
    Vec right = SafeNormalized(Cross(up, fwd));
    Probes pr;
    PlaceProbes(&pr, pos, fwd, right);
    Candidates cand;
    cand.mCount = 0;
    {
        Scene* scene = SceneOf(world);
        u32 last = 0xFFFFFFFF;
        Gather(scene->mGrid, &pr.mBox, &last, self->mOwner, &cand);
    }
    f32 side = 0.0f;
    f32 height = 0.0f;
    for (s32 i = 0; i < kProbeCount; i++) {
        Vec* p = &pr.mPoints[i];
        ShortenToHit(self, world, &cand, pos, p);
        Vec v = Sub(*p, pos);
        side += Dot(v, right);
        height += Dot(v, up);
    }
    side = side / 5.0f;
    height = height / 5.0f;
    f32 sideRate = Smoothing(self->mSide, side, dt);
    f32 upRate = Smoothing(self->mUp, height, dt);
    Vec result;
    {
        f32 ds = sideRate * (side - self->mSide);
        f32 s = self->mSide + ds;
        self->mSide = s;
        f32 du = upRate * (height - self->mUp);
        f32 u = self->mUp + du;
        self->mUp = u;
        result = Add(Add(pos, Scale(right, s)), Scale(up, u));
    }
    Vec old = self->mPos;
    if (TakeOver(self, world, &old, &result, out)) {
        self->mStuck = 0.0f;
        out->mHold = params->mHoldTime;
        return;
    }
    Vec target = out->mHasTarget ? out->mTarget : next;
    Mtx m = LookAt(&result, &target, &kUp, 1.9073486e-06f);
    memcpy(out->mMatrix, &m, 0x30);
    if (HasArrived(self, path, result, target)) {
        self->mStuck = 0.0f;
        out->mHold = params->mHoldTime;
    }
    self->mPos = result;
    Finish(&result, params);
}
