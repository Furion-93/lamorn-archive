// The ground alignment of a mover on its path: the predicted next point (extrapolated from the last two
// recorded points, or asked from the linked 0x7AA90231 entity) sets how far along the path the mover is; at
// that point ten probes left and right of it (and ahead of it) are cast from the path point, the hits give the
// average sideways and upward offset, which the mover follows smoothly (faster when it shrinks or flips). The
// result is looked at the target (or the prediction) into the output matrix, unless Fn_7100D2FC88 takes over;
// the mover's "stuck" timer is reset when it stands still or leaves the stretch it is moving on. Names are
// guesses.
#include "game/EntityWorld.h"
#include "util/FastMath.h"

extern "C" f32 exp2f(f32);
extern "C" void* memcpy(void* dst, const void* src, size_t size);

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

struct Vec3B067C8 {
    f32 x, y, z;
};

extern const Vec3B067C8 kZeroB067C8 __asm__("g_71013BFA7C");
extern const Vec3B067C8 kUpB067C8 __asm__("g_71013BFA88");
extern const u32 kFarB067C8 __asm__("g_71013CB294");
extern const f32 kSteepB067C8 __asm__("g_71013BEA1C");      // 0.999
extern const f32 kSmallB067C8 __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kStuckTimeB067C8 __asm__("g_71013BEC88");  // 0.1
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

static inline Vec3B067C8 Scale(const Vec3B067C8& v, f32 s) {
    Vec3B067C8 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static inline Vec3B067C8 Add(const Vec3B067C8& a, const Vec3B067C8& b) {
    Vec3B067C8 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static inline Vec3B067C8 Sub(const Vec3B067C8& a, const Vec3B067C8& b) {
    Vec3B067C8 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static inline f32 Dot(const Vec3B067C8& a, const Vec3B067C8& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline Vec3B067C8 Cross(const Vec3B067C8& a, const Vec3B067C8& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}
static inline f32 Length(const Vec3B067C8& v) {
    return FastSqrt(v.y * v.y + v.x * v.x + v.z * v.z);
}
static inline bool CanNormalize(const Vec3B067C8& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) &&
           !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}
static inline float32x4_t ToQ(const Vec3B067C8& v) {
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
static inline Vec3B067C8 SafeNormalized(const Vec3B067C8& v) {
    if (CanNormalize(v)) {
        float32x4_t q = ToQ(v);
        float32x4_t r = vmulxq_lane_f32(q, Rsqrt2(LengthSqQ(q)), 0);
        return {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
    }
    return {0.0f, 0.0f, 0.0f};
}
// normalizes v, returns its old length (0 and a zero vector when it cannot be normalized)
static inline f32 Normalize(Vec3B067C8* v) {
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

struct BoxB067C8 {
    Vec3B067C8 mMin;  // 0x0
    Vec3B067C8 mMax;  // 0xC

    void Extend(const Vec3B067C8* p) {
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

struct ProbesB067C8 {
    BoxB067C8 mBox;          // 0x00
    Vec3B067C8 mPoints[10];  // 0x18
};

struct RayB067C8 {
    Vec3B067C8 mStart;  // 0x00
    Vec3B067C8 mEnd;    // 0x0C
    Vec3B067C8 mDelta;  // 0x18
    Vec3B067C8 mDir;    // 0x24
    f32 mLength;        // 0x30
};

struct HitB067C8 {
    u32 mKind;           // 0x00
    u32 mPart;           // 0x04
    u32 mIndex;          // 0x08
    f32 mT;              // 0x0C
    Vec3B067C8 mNormal;  // 0x10
    u32 mFar[3];         // 0x1C
    void* mObject;       // 0x28
};

struct CandidatesB067C8 {
    u32 mCount;
    u8 mData[0x200];
};

struct SceneB067C8 {
    u8 _00[0x1E190];
    u8 mGrid[1];  // 0x1E190
};

struct WorldB067C8 {
    u8 _00[0x6F02B8];
    SceneB067C8* mScene;  // 0x6F02B8
};

// the recorded points of the path (and the path itself for Fn_710009BEF8 / Fn_710020AA48)
struct PathB067C8 {
    u8 _00[8];
    bool mFull;            // 0x08
    u8 _09[0x40 - 0x09];
    u32 mCount;            // 0x40
    u8 _44[4];
    Vec3B067C8* mPoints;   // 0x48

    const Vec3B067C8& At(u32 i) const {
        if (mCount == 0)
            return kZeroB067C8;
        u32 k = mFull ? i % mCount : (mCount - 1 < i ? mCount - 1 : i);
        return mPoints[k];
    }
};

struct KindB067C8 {
    u8 _00[8];
    u32 mKind;   // 0x08
    u8 _0C[0x68 - 0x0C];
    u32 mOn;     // 0x68
};
struct KindSlotB067C8 {
    KindB067C8* mKind;
    u64 mUnk08;
};

struct TransformB067C8 {
    u8 _00[0x3C];
    Vec3B067C8 mPos;  // 0x3C
};

struct ParamsB067C8 {
    u8 _00[0x38];
    TransformB067C8* mTransform;  // 0x38
    u8 _40[0x1D0 - 0x40];
    s32 mKindCount;               // 0x1D0
    KindSlotB067C8* mKinds;       // 0x1D8
    u8 _1E0[0x278 - 0x1E0];
    f32 mHoldTime;                // 0x278
};

struct OutB067C8 {
    u32 mGuide;             // 0x00
    u8 _04[0x28 - 0x04];
    Vec3B067C8 mTarget;     // 0x28
    bool mHasTarget;        // 0x34
    u8 _35[0x48 - 0x35];
    u8 mMatrix[0x30];       // 0x48
    u8 _78[4];
    f32 mHold;              // 0x7C
};

struct MtxB067C8 {
    u8 m[0x30];
};

struct AlignB067C8 {
    u8 _00[0x20];
    void* mOwner;            // 0x20
    u8 _28[0x30 - 0x28];
    void* mFilter;           // 0x30
    u8 _38[0x40 - 0x38];
    Vec3B067C8 mPos;         // 0x40
    u8 _4C[4];
    f32 mStuck;              // 0x50
    f32 mDelay;              // 0x54
    f32 mDelayTotal;         // 0x58
    u8 _5C[4];
    PathB067C8 mPath;        // 0x60
    u8 _B0[0x108 - 0xB0];
    f32 mPathTime;           // 0x108
    u8 _10C[0x150 - 0x10C];
    Vec3B067C8 mStretchEnd;  // 0x150
    u8 _15C[0x218 - 0x15C];
    f32 mMoving;             // 0x218
    f32 mSide;               // 0x21C
    f32 mUp;                 // 0x220
};

struct GuideB067C8 {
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
    virtual Vec3B067C8 Predict(EntityWorld* world, ParamsB067C8* params);  // +0x88
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
};

f32 SlowDown136F040(const Vec3B067C8* pos, const Vec3B067C8* next) __asm__("_Z10Get136F040P10Obj136F040Ph");
Vec3B067C8 PathPos(PathB067C8* path, f32 t) __asm__("Fn_710009BEF8");
Vec3B067C8 PathDir(PathB067C8* path, f32 t) __asm__("Fn_710020AA48");
void EnsureScene(EntityWorld* world) __asm__("Fn_710017316C");
void GatherB067C8(void* grid, const BoxB067C8* box, u32* last, void* owner, CandidatesB067C8* out)
    __asm__("Fn_71001E1E60");
u32 TestB067C8(SceneB067C8* scene, CandidatesB067C8* cand, const RayB067C8* ray, void* filter, u32 one,
               HitB067C8* hit) __asm__("Fn_7100122EA0");
s32 TakeOverB067C8(AlignB067C8* self, EntityWorld* world, const Vec3B067C8* from, const Vec3B067C8* to,
                    OutB067C8* out) __asm__("Fn_7100D2FC88");
MtxB067C8 LookAtB067C8(const Vec3B067C8* eye, const Vec3B067C8* target, const Vec3B067C8* up, f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void FinishB067C8(const Vec3B067C8* pos, ParamsB067C8* params) __asm__("Fn_710080C06C");

static inline SceneB067C8* SceneOf(EntityWorld* world) {
    SceneB067C8* scene = ((WorldB067C8*)world)->mScene;
    if (!scene) {
        EnsureScene(world);
        scene = ((WorldB067C8*)world)->mScene;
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

void GroundAlignB067C8(AlignB067C8* self, EntityWorld* world, ParamsB067C8* params, OutB067C8* out, f32 dt);

// M: equiv.py --real --no-step-in on tools/synth/GroundAlignB067C8.py (Get136F040 native,
// MP4_EQUIV_POINTEE_AT=0x7100D2FC88=12,0x710012CDEC=12): REAL-EQUAL, 98 % / 99 %; 16 of 24 mutants caught strongly,
// 3 more only through the probe box / ray given to stubs. Registers and scheduling differ.
// 0x7100B067C8
__attribute__((no_builtin("memcpy"))) void GroundAlignB067C8(AlignB067C8* self, EntityWorld* world, ParamsB067C8* params,
                                                       OutB067C8* out, f32 dt) {
    out->mHold = 0.2f;
    {
        bool on = false;
        for (KindSlotB067C8 *k = params->mKinds, *end = k + params->mKindCount; k != end; ++k) {
            if (k->mKind->mKind == 0xC) {
                on = k->mKind->mOn != 0;
                break;
            }
        }
        if (on)
            self->mMoving = 0.0f;
        else
            self->mMoving = self->mMoving + dt;
    }
    PathB067C8* path = &self->mPath;
    Vec3B067C8 next = Sub(Add(path->At(path->mCount - 1), path->At(path->mCount - 1)), path->At(path->mCount - 2));
    {
        u32 h = out->mGuide;
        if (h != 0xFFFFFFFF) {
            GuideB067C8* g = (GuideB067C8*)world->mEntries[h & 0x1FFFF].mEntity;
            if (g && g->mHandle == h && (g->mFlags & 6) == 2 && g->GetKindId() == 0x7AA90231)
                next = g->Predict(world, params);
        }
    }
    f32 slow = SlowDown136F040(&params->mTransform->mPos, &next);
    f32 total = self->mDelayTotal;
    f32 delay = self->mDelay - slow * dt;
    delay = delay >= 0.0f ? delay : 0.0f;
    f32 t = self->mPathTime;
    self->mDelay = delay;
    f32 f;
    if (__builtin_fabsf(total) < kSmallB067C8) {
        f = 1.0f;
    } else {
        f32 r = delay / total;
        r = 0.0f - r >= 0.0f ? 0.0f : r;
        f = r + -1.0f >= 0.0f ? 0.0f : 1.0f - r;
    }
    f32 at = t * f;
    Vec3B067C8 pos = PathPos(path, at);
    Vec3B067C8 dir = PathDir(path, at);
    Vec3B067C8 flat;
    if (__builtin_fabsf(dir.y) > kSteepB067C8) {
        const Vec3B067C8& last = path->At(path->mCount - 1);
        const Vec3B067C8& first = path->At(0);
        flat = {last.x - first.x, 0.0f, last.z - first.z};
    } else {
        flat = {dir.x, 0.0f, dir.z};
    }
    Vec3B067C8 fwd = SafeNormalized(flat);
    Vec3B067C8 up = {0.0f, 1.0f, 0.0f};
    Vec3B067C8 right = SafeNormalized(Cross(up, fwd));
    ProbesB067C8 pr;
    Vec3B067C8 zero = {0.0f, 0.0f, 0.0f};
    pr.mBox.mMin = pos;
    pr.mBox.mMax = pos;
    pr.mPoints[0] = Add(Add(pos, Scale(right, 3.0f)), zero);
    pr.mPoints[1] = Add(Add(pos, Scale(right, kSideA)), Vec3B067C8{0.0f, kUpA, 0.0f});
    pr.mPoints[2] = Add(Add(pos, Scale(right, kSideB)), Vec3B067C8{0.0f, kUpB, 0.0f});
    pr.mPoints[3] = Sub(Sub(pos, Scale(right, 3.0f)), zero);
    pr.mPoints[4] = Sub(Sub(pos, Scale(right, kSideA)), Vec3B067C8{0.0f, -kDownA, 0.0f});
    pr.mPoints[5] = Sub(Sub(pos, Scale(right, kSideB)), Vec3B067C8{0.0f, -kDownB, 0.0f});
    Vec3B067C8 ahead = Add(pos, Scale(fwd, kAhead));
    pr.mPoints[6] = Add(Add(ahead, Scale(right, kAheadSideA)), Vec3B067C8{0.0f, kAheadUpA, 0.0f});
    pr.mPoints[7] = Add(Add(ahead, Scale(right, kAheadSideB)), Vec3B067C8{0.0f, kAheadUpB, 0.0f});
    pr.mPoints[8] = Sub(Sub(ahead, Scale(right, kAheadSideA)), Vec3B067C8{0.0f, -kAheadDownA, 0.0f});
    pr.mPoints[9] = Sub(Sub(ahead, Scale(right, kAheadSideB)), Vec3B067C8{0.0f, -kAheadDownB, 0.0f});
    for (s32 i = 0; i < 10; i++)
        pr.mBox.Extend(&pr.mPoints[i]);
    CandidatesB067C8 cand;
    cand.mCount = 0;
    {
        SceneB067C8* scene = SceneOf(world);
        u32 last = 0xFFFFFFFF;
        GatherB067C8(scene->mGrid, &pr.mBox, &last, self->mOwner, &cand);
    }
    f32 side = 0.0f;
    f32 height = 0.0f;
    for (s32 i = 0; i < 10; i++) {
        Vec3B067C8* p = &pr.mPoints[i];
        RayB067C8 ray;
        ray.mStart = pos;
        ray.mEnd = *p;
        ray.mDelta = Sub(ray.mEnd, ray.mStart);
        ray.mDir = SafeNormalized(ray.mDelta);
        ray.mLength = Length(ray.mDelta);
        HitB067C8 hit;
        hit.mKind = 0;
        hit.mPart = 0xFFFFFFFF;
        hit.mIndex = 0xFFFFFFFF;
        hit.mT = 0.0f;
        hit.mNormal = kUpB067C8;
        hit.mFar[0] = kFarB067C8;
        hit.mFar[1] = kFarB067C8;
        hit.mFar[2] = kFarB067C8;
        hit.mObject = nullptr;
        SceneB067C8* scene = SceneOf(world);
        if (TestB067C8(scene, &cand, &ray, self->mFilter, 0, &hit))
            *p = Add(pos, Scale(SafeNormalized(Sub(*p, pos)), hit.mT));
        Vec3B067C8 v = Sub(*p, pos);
        side += Dot(v, right);
        height += Dot(v, up);
    }
    side = side / 5.0f;
    height = height / 5.0f;
    f32 kSide = Smoothing(self->mSide, side, dt);
    f32 kUp = Smoothing(self->mUp, height, dt);
    Vec3B067C8 result;
    {
        f32 ds = kSide * (side - self->mSide);
        f32 s = self->mSide + ds;
        self->mSide = s;
        f32 du = kUp * (height - self->mUp);
        f32 u = self->mUp + du;
        self->mUp = u;
        result = Add(Add(pos, Scale(right, s)), Scale(up, u));
    }
    Vec3B067C8 old = self->mPos;
    if (TakeOverB067C8(self, world, &old, &result, out)) {
        self->mStuck = 0.0f;
        out->mHold = params->mHoldTime;
        return;
    }
    Vec3B067C8 target = out->mHasTarget ? out->mTarget : next;
    MtxB067C8 m = LookAtB067C8(&result, &target, &kUpB067C8, 1.9073486e-06f);
    memcpy(out->mMatrix, &m, 0x30);
    Vec3B067C8 travel = Sub(path->At(path->mCount - 1), path->At(0));
    travel.y = 0.0f;
    f32 tlen = Normalize(&travel);
    const Vec3B067C8& first = path->At(0);
    if (!(__builtin_fabsf(self->mDelay) < kSmallB067C8)) {
        if (!(self->mMoving < kStuckTimeB067C8)) {
            Vec3B067C8 d = Sub(target, result);
            if (!(d.y * d.y + d.x * d.x + d.z * d.z > 0.0f) || Length(d) <= 5.0f) {
                f32 a = Dot(Sub(self->mStretchEnd, first), travel);
                f32 b = Dot(Sub(result, first), travel);
                if (b > (tlen + a) * 0.5f) {
                    self->mStuck = 0.0f;
                    out->mHold = params->mHoldTime;
                }
            }
        }
    } else {
        self->mStuck = 0.0f;
        out->mHold = params->mHoldTime;
    }
    self->mPos = result;
    FinishB067C8(&result, params);
}
