// build-flags: -fno-builtin-memcpy
// One frame of the aim / lock-on update of a picker (the object PickTargets120DF90 fills): the input
// stick (Fn_7100252810 on the linked controller) goes through two response curves into a smoothed speed;
// a held lock (+0x3E8) follows its target's point, else the aim is driven by the camera direction, the
// controller's motion (Get1870B0 / Get186BC4) and the targets PickTargets120DF90 finds; free aiming
// decays and clamps the screen offset (+0x388) to the camera's limits; a lock-on search walks the linked
// candidates (Fn_7100085A70) inside a 30 (40 for the current target) degree cone and keeps the closest
// one. Names are guesses.
// M: register allocation and block order differ. equiv (tools/synth/AimUpdate1208C5C.py, with
// MP4_EQUIV_ARITY=0x71003B4C94=4:0,0x7100193D20=1:0,0x7100193EB0=2:0 and
// MP4_EQUIV_POINTEE_AT=0x7100193EB0=12,0x71001B2110=12): REAL-EQUAL, 92 % / 91 %; 18 of 24 mutants caught.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "util/FastMath.h"
#include "util/Product.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);
extern "C" NOCAPTURE void* memset(void* dst, int c, size_t size);
extern "C" f32 powf(f32, f32);
extern "C" f32 acosf(f32);

template <class T>
[[gnu::always_inline]] inline T& AtA(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 kParamDefaultA __asm__("g_71013CE3C0");  // 0xFFFFFFFF
static constexpr f32 kFltEpsA = 1.1920929e-07f;

// a parameter of a component by key (keys +0xF0, count +0xE8, values +0xB0)
[[gnu::always_inline]] inline u32 ParamA(void* comp, u32 key) {
    u32* keys = AtA<u32*>(comp, 0xF0);
    s32 n = AtA<s32>(comp, 0xE8);
    u32* end = keys + n;
    u32* k = keys;
    if (n != 0) {
        for (; k != end; k++)
            if (*k == key)
                break;
    }
    const u32* v = k != end ? (const u32*)((u8*)AtA<u32*>(comp, 0xB0) + ((u8*)k - (u8*)keys)) : &kParamDefaultA;
    return *v;
}

extern const f32 kEpsA __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kSameA __asm__("g_71013BEE0C");     // 1e-4
extern const f32 kTinyA __asm__("g_71013BE960");     // 1e-28

u32 IsActiveA(EntityWorld* world) __asm__("Fn_71000591E0");                      // 0x71000591E0
f32 StickAxisA(EntityBase* pad, EntityWorld* world, void* axis) __asm__("Fn_7100252810");  // 0x7100252810
f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);
struct Vec2A {
    f32 x, y;
};
Vec2A MotionA(void* self, EntityWorld* world) __asm__("_Z9Get1870B0P9Obj1870B0m");  // 0x71001870B0

// a curve's output limited to its range (mode 1) or wrapped into it (mode 2)
[[gnu::always_inline]] inline f32 CurveA(void* curve, f32 x) {
    f32 v = EvaluateCurveRaw(curve, x, nullptr);
    s8 mode = AtA<s8>(curve, 0x2A);
    f32 lo = AtA<f32>(curve, 0x20), hi = AtA<f32>(curve, 0x24);
    if (mode == 1) {
        v = lo - v >= 0.0f ? lo : v;
        v = v - hi >= 0.0f ? hi : v;
    } else if (mode == 2) {
        f32 range = hi - lo;
        if (!(range > 0.0f)) {
            v = lo;
        } else if (v > hi + kFltEpsA) {
            v = v - range * (f32)((s32)((v - hi) / range) + 1);
        } else if (v < lo - kFltEpsA) {
            s32 n = (s32)((v - lo) / range);
            v = v + range * (f32)((n < 0 ? -n : n) + 1);
        }
    }
    return v;
}

struct Vec3A {
    f32 x, y, z;
};
struct OptVec2A {
    Vec2A mValue;
    bool mHas;
};
struct OptVec3A {
    Vec3A mValue;
    bool mHas;
};
void PrepareA(void* self, EntityWorld* world) __asm__("_Z10Init1B5724P9Obj1B5724m");          // 0x71001B5724
Vec2A AimOfA(EntityBase* e) __asm__("Fn_7100059F88");                                        // 0x7100059F88
void PickTargetsA(void* self, EntityWorld* world, const Vec2A* aim, const OptVec2A* opt, const u32* mask,
                  void* targets, void* dirs)
    __asm__("_Z18PickTargets120DF90P13Picker120DF90P11EntityWorldPK12Vec2_120DF90PK15OptVec2_120DF90PKjP17TargetList120DF90P14DirList120DF90");
struct LinkedPointResA {
    Vec3A mValue;
    bool mHas;  // 0x0C
    u8 _0D[0x14 - 0xD];
};
LinkedPointResA LinkedPointA(EntityWorld* world, void* comp, u32 zero) __asm__("Fn_7100058FC0");    // 0x7100058FC0
void PickTargetA(void* self, EntityWorld* world, const Vec3A* aim) __asm__("fn_7100192E50");  // 0x7100192E50
void* LockTargetA(void* self, EntityWorld* world, void* comp) __asm__("Fn_7100CAEC30");      // 0x7100CAEC30
Vec3A TargetPointA(void* target, EntityWorld* world, u32 part) __asm__("Fn_7100194108");     // 0x7100194108

[[gnu::always_inline]] inline EntityBase* AliveA(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

// clears the target's velocity history
[[gnu::always_inline]] inline void ClearHistoryA(void* self) {
    s32 n = AtA<s32>(self, 0x19C);
    Vec3A* r = &AtA<Vec3A>(self, 0x1A0);
    for (s32 i = 0; i < n; i++)
        r[i] = Vec3A{0.0f, 0.0f, 0.0f};
}

struct Mtx34A {
    f32 m[3][4];
};
struct QuatA {
    f32 w, x, y, z;
};
struct LookupA {
    Vec3A mPos;
    u8 _0C[0x18];
    bool mValid;  // 0x24
};
struct DelegateTargetA;
// a bound member function (+0x98) asked for an override of the aim point and its target
struct DelegateA {
    DelegateTargetA* mObj;                                                 // 0x00
    void (DelegateTargetA::*mFn)(EntityWorld* world, OptVec3A* out, u32* id);  // 0x08
    void* mExtra;                                                          // 0x18
};

u32 ModeA(void* self, EntityWorld* world) __asm__("_Z9GetCAEFA0P9ObjCAEFA0Ph");               // 0x7100CAEFA0
Vec2A HeldAimA(void* self, EntityWorld* world) __asm__("_Z9Get186BC4P9Obj186BC4m");            // 0x7100186BC4
u32 GrabbedA(EntityBase* e, EntityWorld* world) __asm__("_Z9Get2A65D0P9Obj2A65D0m");           // 0x71002A65D0
bool EngagedA(EntityBase* e, EntityWorld* world) __asm__("Fn_71001872E0");                     // 0x71001872E0
u32 RestartA(void* self, EntityWorld* world, f32 dt) __asm__("_Z11Init120D93CP10Obj120D93Cmf");  // 0x710120D93C
u64 ResetLockA(void* self, EntityWorld* world) __asm__("Fn_7100CAE9EC");                       // 0x7100CAE9EC
Vec3A AimPointA(void* self, EntityWorld* world, const void* screen, u32 part)
    __asm__("_Z10Init1D26DCP9Obj1D26DCPhmm");                                                     // 0x71001D26DC
Mtx34A CameraA(EntityWorld* world) __asm__("Fn_7100193D20");                                   // 0x7100193D20
Vec3A ProjectA(EntityWorld* world, const Vec3A* p) __asm__("Fn_7100193EB0");                   // 0x7100193EB0
LookupA LookupA_(EntityWorld* world, void* comp, u32 part, u32 b, f32 c, f32 d) __asm__("Fn_710020E140");
Vec2A PushA(void* self, EntityWorld* world, f32 dt) __asm__("_Z11Push120DC0CP13Slider120DC0CP12World120DC0Cf");
Vec3A DriftA(void* self, EntityWorld* world) __asm__("Fn_7100186F30");                         // 0x7100186F30
Vec3A ProjectPointA(void* view, EntityWorld* world, const Vec3A* p, s32 a, s32 b)
    __asm__("_Z18ProjectPoint1B2110P10View1B2110PvPK11Vec3f1B2110i");                             // 0x71001B2110
QuatA RotationToQuatA(const Mtx34A* m) __asm__("_Z14RotationToQuatRK8Matrix34");               // 0x7100088B58

struct LinkListA {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;   // 0x18, 0x30 bytes per link
};
struct LinkQueryA {
    void* mObjects;     // 0x00
    LinkListA* mList;   // 0x08
    void* mSelf;        // 0x10
    void* mObjects2;    // 0x18
    u32 mKind;          // 0x20
    u64 mUnk28;         // 0x28
    u32 mType;          // 0x30
    void* mFilter;      // 0x38
};
struct LinkStateA {
    u8 _00[0x18];
    u8 mUnk18;      // 0x18
    u8 _19[7];
    u32 mUnk20;     // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};
struct LinkIterA {
    u8* mCur;
    u8* mEnd;
    LinkQueryA* mQuery;
    LinkStateA mState;  // 0x18
};
void AdvanceA(LinkQueryA* q, LinkIterA* it, u8* end, LinkStateA* st) __asm__("Fn_7100085A70");

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExitA(void (*dtor)(void*), void* obj, void* dso) __asm__("Fn_7100015B50");
ENGINE_API void StaticDtorA(void* obj) __asm__("Fn_7100588AC0");
extern u8 gFilterGuardA[] __asm__("g_71019E7C78");
extern u8 gFilterA[] __asm__("g_7101827670");
extern u8 gDsoA[] __asm__("g_71017725E0");
extern u32 gLinkKindA __asm__("g_710194DD9C");
extern const u32 kNoPartA __asm__("g_71013CE3C4");  // 0xFFFFFFFF

extern const f32 kFracA __asm__("g_71013BE964");     // 0.2
extern const f32 kFrameA __asm__("g_71013BE780");    // 1 / 60
extern const f32 kGripA __asm__("g_71013BE8E4");     // 1 / 3
extern const f32 kDegA __asm__("g_71013BE4D4");      // 57.2958
extern const f32 kAvgMaxA __asm__("g_71013BE6EC");   // 0.6
extern const f32 kDecayA __asm__("g_71013BEC10");    // 0.8667
extern const f32 kSmallA __asm__("g_71013BEA10");    // 0.01
extern const f32 kFirstTurnA __asm__("g_71013BED28");  // 3 degrees
extern const f32 kStepA __asm__("g_71013BE530");     // 0.002
extern const f32 kNearA __asm__("g_71013BEC88");     // 0.1
extern const f32 kFarA __asm__("g_71013BE87C");      // 1.45
extern const f32 kCos40A __asm__("g_71013BE978");
extern const f32 kSin40A __asm__("g_71013BE5D8");

// the flag at `byte` of the pad's entry for key (ids sorted at +0xB0, count +0xA8, 8-byte flags at +0xC0)
[[gnu::always_inline]] inline bool PadFlagA(EntityBase* pad, u32 key, u32 byte) {
    u32* ids = AtA<u32*>(pad, 0xB0);
    u32* end = ids + AtA<s32>(pad, 0xA8);
    u32* first = ids;
    s64 len = end - ids;
    while (len > 0) {
        s64 half = len >> 1;
        u32* m = first + half;
        if (*m < key) {
            first = m + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    bool has = false, value = false;
    if (first != end && !(key < *first)) {
        u8* flags = AtA<u8*>(pad, 0xC0);
        if (flags) {
            has = true;
            value = flags[(first - ids) * 8 + byte] != 0;
        }
    }
    return has & value;
}

[[gnu::always_inline]] inline EntityBase* OnceA(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        e = nullptr;
    return e;
}

[[gnu::always_inline]] inline EntityBase* TypedA(void* self, EntityWorld* world, u32 type) {
    return FindTypedEntity(world, ParamA(AtA<void*>(self, 0x20), type), type);
}

// the lock entity holds a grip in [0, 1/3)
[[gnu::always_inline]] inline bool GripA(void* self, EntityWorld* world) {
    EntityBase* e = TypedA(self, world, 0xF29B7124);
    return e && AtA<f32>(e, 0x188) >= 0.0f && AtA<f32>(e, 0x188) < kGripA;
}

[[gnu::always_inline]] inline f32 Len2A(f32 x, f32 y) {
    return FastSqrt(y * y + x * x);
}
[[gnu::always_inline]] inline f32 Len3A(Vec3A v) {
    return FastSqrt(v.y * v.y + v.x * v.x + v.z * v.z);
}
[[gnu::always_inline]] inline Vec3A SubA(Vec3A a, Vec3A b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}

[[gnu::always_inline]] inline bool CanNormalizeA(const Vec3A& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kTinyA);
}
[[gnu::always_inline]] inline Vec3A SafeNormalizedA(const Vec3A& v) {
    if (!CanNormalizeA(v))
        return {0.0f, 0.0f, 0.0f};
    float32x4_t q = vcombine_f32(vset_lane_f32(v.y, vdup_n_f32(v.x), 1), vset_lane_f32(v.z, vdup_n_f32(0.0f), 0));
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}

// a 2D direction scaled to unit length, zero when it is not finite or too short
[[gnu::always_inline]] inline Vec2A Normalized2A(f32 x, f32 y) {
    if (!IsFinite(x) || !IsFinite(y) || x * x + y * y < kTinyA)
        return {0.0f, 0.0f};
    f32 inv = 1.0f / Len2A(x, y);
    return {x * inv, y * inv};
}

[[gnu::always_inline]] inline f32 ClampCosA(f32 c) {
    c = -1.0f - c >= 0.0f ? -1.0f : c;
    c = c - 1.0f >= 0.0f ? 1.0f : c;
    return c;
}
// the angle between two 2D directions (0 when one is too short)
[[gnu::always_inline]] inline f32 Angle2A(Vec2A a, Vec2A b) {
    f32 la = Len2A(a.x, a.y);
    f32 lb = Len2A(b.x, b.y);
    if (!(la > kFltEpsA) || !(lb > kFltEpsA))
        return 0.0f;
    return acosf(ClampCosA((a.x * b.x + a.y * b.y) / (la * lb)));
}
[[gnu::always_inline]] inline f32 Angle3A(Vec3A a, Vec3A b) {
    f32 la = Len3A(a);
    f32 lb = Len3A(b);
    if (!(la > kFltEpsA) || !(lb > kFltEpsA))
        return 0.0f;
    return acosf(ClampCosA((a.x * b.x + a.y * b.y + a.z * b.z) / (la * lb)));
}

// x * (1 - s) + y * s pulled toward by the distance (the screen offset smoothing)
[[gnu::always_inline]] inline f32 BlendA(void* self) {
    f32 d = Len2A(AtA<f32>(self, 0x388) - AtA<f32>(self, 0x380), AtA<f32>(self, 0x38C) - AtA<f32>(self, 0x384));
    f32 a = d / kFracA;
    a = 0.0f - a >= 0.0f ? 0.0f : a;
    a = a - 1.0f >= 0.0f ? 1.0f : a;
    return a * (AtA<f32>(self, 0x3BC) - 0.5f) + 0.5f;
}
[[gnu::always_inline]] inline void SmoothA(void* self, f32 s) {
    AtA<f32>(self, 0x380) = AtA<f32>(self, 0x380) * (1.0f - s) + s * AtA<f32>(self, 0x388);
    AtA<f32>(self, 0x384) = AtA<f32>(self, 0x384) * (1.0f - s) + s * AtA<f32>(self, 0x38C);
}

// q * p (Hamilton product)
[[gnu::always_inline]] inline QuatA MulQA(const QuatA& q, const QuatA& p) {
    QuatA r;
    r.w = q.w * p.w - (q.x * p.x + q.y * p.y + q.z * p.z);
    r.x = q.w * p.x + q.x * p.w + q.y * p.z - q.z * p.y;
    r.y = q.w * p.y + q.y * p.w + q.z * p.x - q.x * p.z;
    r.z = q.w * p.z + q.z * p.w + q.x * p.y - q.y * p.x;
    return r;
}
// the rotated z axis
[[gnu::always_inline]] inline Vec3A ForwardA(const QuatA& q) {
    f32 x2 = q.x + q.x, y2 = q.y + q.y;
    return {Product(q.z, x2) + Product(q.w, y2), Product(q.z, y2) - Product(q.w, x2),
            1.0f - Product(q.x, x2) - Product(q.y, y2)};
}

[[gnu::always_inline]] inline float32x4_t TransA(const f32* row) {
    return vsetq_lane_f32(row[3], vdupq_n_f32(0.0f), 3);
}
// a * b of two 3x4 matrices
[[gnu::always_inline]] inline void MulMtxA(float32x4_t* out, const Mtx34A& a, const f32* b) {
    float32x4_t b0 = vld1q_f32(b), b1 = vld1q_f32(b + 4), b2 = vld1q_f32(b + 8);
    for (u32 i = 0; i < 3; i++) {
        float32x4_t r = vmulq_n_f32(b0, a.m[i][0]);
        r = vfmaq_n_f32(r, b1, a.m[i][1]);
        r = vfmaq_n_f32(r, b2, a.m[i][2]);
        out[i] = vaddq_f32(TransA(a.m[i]), r);
    }
}
[[gnu::always_inline]] inline Vec3A MulPointA(const float32x4_t* rows, f32 x, f32 y, f32 z) {
    float32x4_t r3 = vdupq_n_f32(0.0f);
    float32x4_t t0 = vzip1q_f32(rows[0], rows[2]);
    float32x4_t t1 = vzip2q_f32(rows[0], rows[2]);
    float32x4_t t2 = vzip1q_f32(rows[1], r3);
    float32x4_t t3 = vzip2q_f32(rows[1], r3);
    float32x4_t c0 = vzip1q_f32(t0, t2);
    float32x4_t c1 = vzip2q_f32(t0, t2);
    float32x4_t c2 = vzip1q_f32(t1, t3);
    float32x4_t c3 = vzip2q_f32(t1, t3);
    float32x4_t r = vmulq_n_f32(c0, x);
    r = vfmaq_n_f32(r, c1, y);
    r = vfmaq_f32(r, vdupq_n_f32(z), c2);
    r = vaddq_f32(c3, r);
    return {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
}
// a screen point (x, y) at depth z in the world: through the camera and the screen frame (+0xB8)
[[gnu::always_inline]] inline Vec3A UnprojectA(void* self, const Mtx34A& cam, f32 x, f32 y, f32 z) {
    float32x4_t r[3];
    MulMtxA(r, cam, &AtA<f32>(self, 0xB8));
    return MulPointA(r, x, y, z);
}

template <class R, class... A>
[[gnu::always_inline]] inline R VCallA(void* obj, u32 off, A... args) {
    return (*(R(**)(void*, A...))(*(u8**)obj + off))(obj, args...);
}

void StepAim1208C5C(void* self, EntityWorld* world, f32 dt) __asm__("fn_7101208C5C");

// 0x7101208C5C
void StepAim1208C5C(void* self, EntityWorld* world, f32 dt) {
    bool active = IsActiveA(world) & 0xFF;
    if (active) {
        // the stick
        f32 sx = 0.0f, sy = 0.0f;
        EntityBase* pad = FindTypedEntity(world, ParamA(AtA<void*>(self, 0x20), 0xCDF88CA0), 0xCDF88CA0);
        if (pad) {
            sx = StickAxisA(pad, world, AtA<u8*>(self, 0x30) + 8);
            sy = StickAxisA(pad, world, AtA<u8*>(self, 0x30) + 0x1C);
        }
        f32 len2 = sy * sy + sx * sx;
        f32 len = FastSqrt(len2);
        AtA<f32>(self, 0x3A8) = len;
        f32 v = CurveA(AtA<u8*>(self, 0x30) + 0xC8, len);
        AtA<f32>(self, 0x3AC) = v * (AtA<f32>(self, 0x3A8) - AtA<f32>(self, 0x3AC)) + AtA<f32>(self, 0x3AC);
        f32 v2 = CurveA(AtA<u8*>(self, 0x30) + 0xF8, AtA<f32>(self, 0x3AC));
        f32 speed = v2 * 1.5f * AtA<f32>(self, 0x3AC);
        AtA<f32>(self, 0x3B0) = speed;
        f32 dx = 0.0f, dy = 0.0f;
        if (IsFinite(sx) && IsFinite(sy) && !(sy * sy + sx * sx < kTinyA)) {
            f32 inv = 1.0f / FastSqrt(len2);
            dx = sx * inv;
            dy = sy * inv;
        }
        AtA<f32>(self, 0x390) = speed * dx;
        AtA<f32>(self, 0x394) = speed * dy;
        Vec2A m = MotionA(self, world);
        if (!(__builtin_fabsf(m.x) < kSameA && __builtin_fabsf(m.y) < kSameA))
            AtA<f32>(self, 0x3C4) = 0.0f;
    }
    AtA<f32>(self, 0x3C4) += dt;
    {
        u8* view = AtA<u8*>(AtA<u8*>(AtA<u8*>(AtA<u8*>(world, 0x10), 8), 0x7F5D0), 0x1A0);
        if (view && (view[0x98] & 0x78))
            return;
    }
    if (!active) {
        PrepareA(self, world);
        void* comp = AtA<void*>(self, 0x20);
        OptVec2A aim;
        aim.mHas = false;
        Vec2A a = {0.0f, 0.0f};
        if (EntityBase* e = FindTypedEntity(world, ParamA(comp, 0x4B348F82), 0x4B348F82)) {
            Vec2A r = AimOfA(e);
            a.x = r.x;
            a.y = -r.y;
            aim.mValue = a;
            aim.mHas = true;
        }
        Vec2A p = a;
        PickTargetsA(self, world, &p, &aim, &AtA<u32>(self, 0x3F4), (u8*)self + 0x3F8, (u8*)self + 0x9A0);
        LinkedPointResA r = LinkedPointA(world, comp, 0);
        Vec3A t = {r.mHas ? r.mValue.x : 0.0f, r.mHas ? r.mValue.y : 0.0f, r.mHas ? r.mValue.z : 0.0f};
        PickTargetA(self, world, &t);
        return;
    }
    {
        // the screen frame: x scaled by the camera
        u8* cm = AtA<u8*>(world, 0x6F0298);
        f32 z = AtA<f32>(AtA<u8*>(cm, 0x10), 0x98);
        f32* a = &AtA<f32>(self, 0xB8);
        f32* b = &AtA<f32>(self, 0xE8);
        for (u32 i = 0; i < 12; i++)
            a[i] = b[i] = 0.0f;
        a[0] = -z;
        a[5] = 1.0f;
        a[10] = 1.0f;
        b[0] = FastRecip(z);
        b[5] = 1.0f;
        b[10] = 1.0f;
        AtA<u32>(self, 0x340) = 0xFFFFFFFF;
        if (FindTypedEntity(world, ParamA(AtA<void*>(self, 0x20), 0xF29B7124), 0xF29B7124)) {
            EntityBase* e2 = FindTypedEntity(world, ParamA(AtA<void*>(self, 0x20), 0xF29B7124), 0xF29B7124);
            AtA<u32>(self, 0x340) = e2 ? AtA<u32>(e2, 0x164) : 0xFFFFFFFF;
        }
    }
    PrepareA(self, world);
    {
        // the held target's motion
        EntityBase* le = AliveA(world, AtA<u32>(self, 0x3E8));
        void* lc = le ? AtA<void*>(le, 0x20) : nullptr;
        void* tgt = lc ? LockTargetA(self, world, lc) : nullptr;
        if (!tgt) {
            AtA<u32>(self, 0x3E4) = 0xFFFFFFFF;
            AtA<bool>(self, 0x188) = false;
            AtA<bool>(self, 0x198) = false;
            ClearHistoryA(self);
        } else if (AtA<u32>(self, 0x3E4) != AtA<u32>(self, 0x3E8)) {
            AtA<u32>(self, 0x3E4) = AtA<u32>(self, 0x3E8);
            AtA<bool>(self, 0x188) = false;
            AtA<Vec3A>(self, 0x18C) = TargetPointA(tgt, world, 0xFFFFFFFF);
            if (!AtA<bool>(self, 0x198))
                AtA<bool>(self, 0x198) = true;
            AtA<u32>(self, 0x230) = 0;
            ClearHistoryA(self);
        } else {
            if (AtA<bool>(self, 0x198)) {
                AtA<Vec3A>(self, 0x17C) = AtA<Vec3A>(self, 0x18C);
                if (!AtA<bool>(self, 0x188))
                    AtA<bool>(self, 0x188) = true;
                AtA<Vec3A>(self, 0x18C) = TargetPointA(tgt, world, 0xFFFFFFFF);
                if (!AtA<bool>(self, 0x198))
                    AtA<bool>(self, 0x198) = true;
            }
            AtA<u32>(self, 0x230) = (AtA<u32>(self, 0x230) + 1) % 12;
            Vec3A q = TargetPointA(tgt, world, 0xFFFFFFFF);
            Vec3A& prev = AtA<Vec3A>(self, 0x17C);
            f32 inv = 1.0f / dt;
            Vec3A& slot = (&AtA<Vec3A>(self, 0x1A0))[AtA<u32>(self, 0x230)];
            slot.x = inv * (q.x - prev.x);
            slot.y = inv * (q.y - prev.y);
            slot.z = inv * (q.z - prev.z);
        }
    }
    {
        // the pad holds the aim (its entry for the settings' hold key)
        bool padOk = false, hold = false;
        if (EntityBase* pad = TypedA(self, world, 0xCDF88CA0)) {
            padOk = true;
            hold = PadFlagA(pad, AtA<u32>(AtA<void*>(self, 0x30), 0x164), 4);
        }
        // an override of the aim point
        if (!(ModeA(self, world) & 1)) {
            DelegateA& d = AtA<DelegateA>(self, 0x98);
            if (d.mObj || d.mFn || d.mExtra) {
                OptVec3A out;
                out.mHas = false;
                u32 id = 0xFFFFFFFF;
                (d.mObj->*d.mFn)(world, &out, &id);
                if (out.mHas) {
                    AtA<u32>(self, 0x3E8) = id;
                    AtA<Vec3A>(self, 0x118) = out.mValue;
                    goto aimed;
                }
            }
        }
        Vec2A* aim = &AtA<Vec2A>(self, 0x35C);
        if (!(padOk & hold)) {
            OptVec2A none;
            none.mHas = false;
            PickTargetsA(self, world, aim, &none, &AtA<u32>(self, 0x3F4), (u8*)self + 0x3F8, (u8*)self + 0x9A0);
            if (EntityBase* e = TypedA(self, world, 0xF29B7124)) {
                if ((GrabbedA(e, world) & 1) && !AtA<bool>(self, 0xC64)) {
                    RestartA(self, world, dt);
                    AtA<Vec2A>(self, 0x388) = Vec2A{0.0f, 0.0f};
                    AtA<u64>(self, 0x378) = 0;
                    ResetLockA(self, world);
                    AtA<u32>(self, 0xC60) = 0;
                }
            }
            if ((ModeA(self, world) & 1) && !(AtA<f32>(self, 0x3D4) > 0.0f)) {
                if (!GripA(self, world))
                    AtA<Vec3A>(self, 0x118) = AimPointA(self, world, &AtA<Vec2A>(self, 0x388), 0xFFFFFFFF);
            }
            goto track;
        }
        // held: the lock follows the controller
        *aim = HeldAimA(self, world);
        {
            u32 lockH = 0xFFFFFFFF;
            if (EntityBase* e = TypedA(self, world, 0xF29B7124))
                lockH = AtA<u32>(e, 0x164);
            bool engaged = false;
            if (EntityBase* e = TypedA(self, world, 0x97E16E10))
                engaged = EngagedA(e, world);
            AtA<f32>(self, 0x39C) = 0.002f;
            AtA<f32>(self, 0x3A0) = 0.01f;
            Vec2A mo = MotionA(self, world);
            f32 ml = Len2A(mo.x, mo.y);
            s32& st = AtA<s32>(self, 0x3A4);
            if (st == 1) {
                if (AtA<f32>(self, 0x3A0) <= ml)
                    st = 0;
            } else if (st == 0 && AtA<f32>(self, 0x39C) >= ml) {
                st = 1;
            }
            if ((engaged || lockH != 0xFFFFFFFF) && st == 0)
                goto search;
            AtA<Vec2A>(self, 0x388) = Vec2A{0.0f, 0.0f};
            AtA<u32>(self, 0x3E8) = 0xFFFFFFFF;
            AtA<u32>(self, 0x3EC) = 0xFFFFFFFF;
            if (EntityBase* le = lockH != 0xFFFFFFFF ? FindAliveEntity(world, lockH) : nullptr) {
                if (void* lc = AtA<void*>(le, 0x20)) {
                    LookupA r = LookupA_(world, lc, 0xFFFFFFFF, 0, 0.0f, -1.0f);
                    if (r.mValid) {
                        AtA<Vec3A>(self, 0x118) = r.mPos;
                        Vec3A s = ProjectA(world, &AtA<Vec3A>(self, 0x118));
                        AtA<f32>(self, 0x388) = s.x;
                        AtA<f32>(self, 0x38C) = s.y;
                        if (EntityBase* t = FindTypedEntity(world, ParamA(lc, 0x3254E042), 0x3254E042))
                            AtA<u32>(self, 0x3E8) = t->mHandle;
                    }
                }
            }
            goto smooth;
        }
    search: {
        // the lock-on search: the linked candidates inside a cone around the aim ray
        Mtx34A cam = CameraA(world);
        Vec3A p;
        {
            EntityBase* e = TypedA(self, world, 0xF29B7124);
            EntityBase* t = e ? OnceA(world, AtA<u32>(e, 0x160), 0x3254E042) : nullptr;
            if (t) {
                EntityBase* e3 = TypedA(self, world, 0xF29B7124);
                p = TargetPointA(t, world, e3 ? AtA<u32>(e3, 0x180) : 0xFFFFFFFF);
            } else {
                Mtx34A c = CameraA(world);
                p.x = c.m[0][3] + Product(c.m[0][2], 200.0f);
                p.y = c.m[1][3] + Product(c.m[1][2], 200.0f);
                p.z = c.m[2][3] + Product(c.m[2][2], 200.0f);
            }
        }
        Vec3A s = ProjectA(world, &p);
        Vec3A bestPt = {0.0f, 0.0f, 0.0f};
        u32 bestH = 0xFFFFFFFF;
        f32 best = 180.0f;
        EntityBase* e4 = TypedA(self, world, 0xF29B7124);
        EntityBase* list = e4 ? OnceA(world, AtA<u32>(e4, 0x178), 0xCEAFD99C) : nullptr;
        if (!list)
            goto picked;
        if (!(__atomic_load_n(gFilterGuardA, __ATOMIC_ACQUIRE) & 1)) {
            if (__cxa_guard_acquire((u64*)gFilterGuardA)) {  // cold
                RegisterAtExitA(StaticDtorA, gFilterA, gDsoA);  // cold
                __cxa_guard_release((u64*)gFilterGuardA);  // cold
            }
        }
        {
            // the aim ray: from the target's screen point a step along the aim (+0xE8 frame) at depth 2
            Vec3A o = UnprojectA(self, cam, s.x, s.y, 2.0f);
            float32x4_t br[3] = {vld1q_f32(&AtA<f32>(self, 0xE8)), vld1q_f32(&AtA<f32>(self, 0xF8)),
                                 vld1q_f32(&AtA<f32>(self, 0x108))};
            Vec3A off = MulPointA(br, aim->x, AtA<f32>(self, 0x360), 0.0f);
            Vec3A te = UnprojectA(self, cam, s.x + off.x * 10.0f, s.y + off.y * 10.0f, off.z * 10.0f + 2.0f);
            Vec3A ray = SubA(te, o);
            LinkQueryA q;
            q.mObjects = (u8*)world + 0x38;
            q.mList = (LinkListA*)(AtA<u8*>(list, 0x10) + 0x40);
            q.mSelf = list;
            q.mObjects2 = (u8*)world + 0x38;
            q.mKind = gLinkKindA;
            q.mUnk28 = 0;
            q.mType = 0x3254E042;
            q.mFilter = gFilterA;
            LinkIterA it;
            LinkListA* l = q.mList;
            u8* data = l->mData;
            s32 count = l->mCount;
            it.mCur = data;
            it.mEnd = data + count * 0x30;
            it.mQuery = &q;
            it.mState.mUnk18 = 0;
            it.mState.mUnk20 = 0xFFFFFFFF;
            it.mState.mHandle = 0xFFFFFFFF;
            it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
            if (count != 0)
                AdvanceA(&q, &it, it.mEnd, &it.mState);
            for (; it.mCur != it.mEnd; AdvanceA(it.mQuery, &it, it.mEnd, &it.mState)) {
                u32 h = it.mState.mHandle;
                EntityBase* c = OnceA(world, h, 0x3254E042);
                if (!c)
                    continue;
                Vec3A cand = TargetPointA(c, world, 0xFFFFFFFF);
                f32 radius = AtA<f32>(AtA<void*>(c, 0x30), 0x4C);
                Vec3A cs = ProjectA(world, &cand);
                Vec3A local = UnprojectA(self, cam, cs.x, cs.y, 2.0f);
                Vec3A dir = SafeNormalizedA(SubA(local, o));
                Vec3A rn = SafeNormalizedA(ray);
                f32 deg = Angle3A(dir, rn) * kDegA;
                u32 cur = AtA<u32>(self, 0x3E8);
                if (!(deg < (cur == h ? 40.0f : 30.0f)))
                    continue;
                f32 dist = Len3A(SubA(o, local));
                f32 size = 100.0f;
                if (EntityBase* ce = OnceA(world, h, 0x3254E042)) {
                    Mtx34A c2 = CameraA(world);
                    Vec3A cp = TargetPointA(ce, world, 0xFFFFFFFF);
                    Vec3A dc = {cp.x - c2.m[0][3], cp.y - c2.m[1][3], cp.z - c2.m[2][3]};
                    f32 dd = Len3A(dc);
                    if (!(__builtin_fabsf(dd) < kEpsA)) {
                        f32 r2 = AtA<f32>(AtA<void*>(ce, 0x30), 0x4C);
                        f32 a = (r2 + r2) / dd;
                        if (a < 100.0f)
                            size = a;
                    }
                }
                if (dist < kNearA - size || dist > size + kFarA)
                    continue;
                Vec3A depth = ProjectPointA(AtA<void*>(world, 0x6F0298), world, &cand, 0, 1);
                if (depth.z < 0.0f || !(depth.z < 1.0f))
                    continue;
                Vec3A ls = ProjectA(world, &local);
                Vec2A ls2 = {ls.x, ls.y};
                const u32* part = &kNoPartA;
                if (EntityBase* ae = FindAliveEntity(world, h)) {
                    if (void* comp2 = AtA<void*>(ae, 0x20)) {
                        u32 h2 = ParamA(comp2, 0x21C57D2B);
                        if (h2 == 0xFFFFFFFF) {
                            u32* keys = AtA<u32*>(comp2, 0xD0);
                            s32 n = AtA<s32>(comp2, 0xC8);
                            u32* end = keys + n;
                            u32* k = keys;
                            if (n != 0) {
                                for (; k != end; k++)
                                    if (*k == 0x0FBBDACD)
                                        break;
                            }
                            h2 = k != end ? *(u32*)((u8*)AtA<u32*>(comp2, 0xB0) + ((u8*)k - (u8*)keys)) : kParamDefaultA;
                        }
                        if (h2 != 0xFFFFFFFF) {
                            EntityBase* pe = world->mEntries[h2 & 0x1FFFF].mEntity;
                            if (pe && pe->mHandle == h2 && (pe->mFlags & 6) == 2 &&
                                VCallA<u32>(pe, 0x18) == 0x0FBBDACD) {
                                if (const u32* r = VCallA<const u32*>(pe, 0x80, world))
                                    part = r;
                            }
                        }
                    }
                }
                Vec3A qp = AimPointA(self, world, &ls2, *part);
                f32 dA = Len3A(SubA(cand, local));
                f32 dB = Len3A(SubA(qp, local));
                if (dB < dA - radius)
                    continue;
                if (cur == h) {
                    best = deg;
                    bestH = h;
                    bestPt = cand;
                    break;
                }
                if (deg < best) {
                    best = deg;
                    bestH = h;
                    bestPt = cand;
                }
            }
        }
        if (best < 180.0f) {
            AtA<Vec3A>(self, 0x15C) = bestPt;
            AtA<u32>(self, 0x3E8) = bestH;
            if (!AtA<bool>(self, 0x168))
                AtA<bool>(self, 0x168) = true;
        } else {
            AtA<u32>(self, 0x3E8) = 0xFFFFFFFF;
            AtA<u32>(self, 0x3EC) = 0xFFFFFFFF;
            AtA<bool>(self, 0x168) = false;
        }
    picked:
        EntityBase* le = AliveA(world, AtA<u32>(self, 0x3E8));
        void* lc = le ? AtA<void*>(le, 0x20) : nullptr;
        if (!lc || (AtA<u8>(lc, 0x1C) & 0xF8) != 0xD8) {
            AtA<u32>(self, 0x3E8) = 0xFFFFFFFF;
            AtA<u32>(self, 0x3EC) = 0xFFFFFFFF;
            f32 k = FastRecip(AtA<f32>(AtA<u8*>(AtA<u8*>(world, 0x6F0298), 0x10), 0x98));
            AtA<f32>(self, 0x388) = AtA<f32>(self, 0x35C) * k * 16.0f;
            AtA<f32>(self, 0x38C) = AtA<f32>(self, 0x360) * 16.0f;
            goto smooth;
        }
        LookupA r = LookupA_(world, lc, AtA<u32>(self, 0x3EC), 0, 0.0f, -1.0f);
        if (r.mValid) {
            AtA<Vec3A>(self, 0x118) = r.mPos;
            Vec3A ps = ProjectA(world, &AtA<Vec3A>(self, 0x118));
            AtA<f32>(self, 0x388) = ps.x;
            AtA<f32>(self, 0x38C) = ps.y;
            if (EntityBase* e9 = FindTypedEntity(world, ParamA(lc, 0xCEAFD99C), 0xCEAFD99C)) {
                void* o9 = AtA<void*>(e9, 0x98);
                AtA<u32>(self, 0x3EC) =
                    o9 ? VCallA<u32>(o9, 0x20, world, AtA<void*>(e9, 0x20), &AtA<Vec3A>(self, 0x118)) : 0xFFFFFFFF;
            }
        }
    }
    smooth: {
        // the screen offset follows its target point
        f32 s = BlendA(self) * kFracA;
        if (EntityBase* e = TypedA(self, world, 0xF29B7124)) {
            if (!(AtA<f32>(e, 0x184) > kFracA))
                s = 1.0f;
        }
        SmoothA(self, s);
        AtA<Vec3A>(self, 0x118) = AimPointA(self, world, &AtA<Vec2A>(self, 0x380), 0xFFFFFFFF);
        OptVec2A none;
        none.mHas = false;
        PickTargetsA(self, world, aim, &none, &AtA<u32>(self, 0x3F4), (u8*)self + 0x3F8, (u8*)self + 0x9A0);
        if (EntityBase* e = TypedA(self, world, 0xF29B7124)) {
            if (GrabbedA(e, world) & 1) {
                RestartA(self, world, dt);
                AtA<Vec2A>(self, 0x388) = Vec2A{0.0f, 0.0f};
                AtA<u64>(self, 0x378) = 0;
                ResetLockA(self, world);
            }
        }
        PickTargetA(self, world, &AtA<Vec3A>(self, 0x118));
        goto aimed;
    }
    track: {
        // free aim: the controller motion and drift move the screen offset
        OptVec3A& prev = AtA<OptVec3A>(self, 0x13C);
        OptVec3A& curAim = AtA<OptVec3A>(self, 0x14C);
        if (curAim.mHas) {
            prev.mValue = curAim.mValue;
            if (!prev.mHas)
                prev.mHas = true;
        } else {
            prev.mHas = false;
        }
        CameraA(world);
        ProjectA(world, &AtA<Vec3A>(self, 0x118));
        curAim.mHas = false;
        PickTargetA(self, world, &AtA<Vec3A>(self, 0x118));
        u32 lockedH = AtA<u32>(self, 0x340);
        u32 restarted = RestartA(self, world, dt);
        {
            f32 t = AtA<f32>(self, 0x3D4) - dt;
            AtA<f32>(self, 0x3D4) = 0.0f - t >= 0.0f ? 0.0f : t;
        }
        AtA<u32>(self, 0x2A8) = (AtA<u32>(self, 0x2A8) + 1) % 12;
        Vec2A* ring = &AtA<Vec2A>(self, 0x248);
        ring[AtA<u32>(self, 0x2A8)] = MotionA(self, world);
        Vec2A& rs = ring[AtA<u32>(self, 0x2A8)];
        if (__builtin_fabsf(rs.x) < kSameA && __builtin_fabsf(rs.y) < kSameA) {
            AtA<u32>(self, 0xC60) = 0;
        } else if (AtA<f32>(self, 0xC60) > 0.0f) {
            AtA<f32>(self, 0xC60) -= dt;
            goto aimed;
        }
        {
            Vec3A v = DriftA(self, world);
            AtA<f32>(self, 0x330) += v.z;
            AtA<f32>(self, 0x328) += v.x;
            AtA<f32>(self, 0x32C) += v.y;
            f32 acc = AtA<f32>(self, 0x330);
            if (acc >= kFrameA || __builtin_fabsf(kFrameA - acc) < kEpsA) {
                // one frame of drift into the ring (+0x2B4, 12 entries)
                Vec2A*& w = AtA<Vec2A*>(self, 0x320);
                s32 n = AtA<s32>(self, 0x2B0);
                *w = AtA<Vec2A>(self, 0x328);
                Vec2A* nw = w + 1;
                if (nw == &AtA<Vec2A>(self, 0x314))
                    nw = &AtA<Vec2A>(self, 0x2B4);
                w = nw;
                if (n == 12)
                    AtA<Vec2A*>(self, 0x318) = nw;
                else
                    AtA<s32>(self, 0x2B0) = n + 1;
                AtA<u64>(self, 0x328) = 0;
                AtA<f32>(self, 0x330) = 0.0f;
            }
        }
        AtA<f32>(self, 0x3D0) += dt;
        if (EntityBase* e = TypedA(self, world, 0xCDF88CA0)) {
            if (AtA<bool>(e, 0x387))
                AtA<f32>(self, 0x3D0) = 0.0f;
        }
        f32 ax, ay;
        {
            f32 sx = 0.0f, sy = 0.0f;
            if (AtA<s32>(self, 0x2B0) != 0 && AtA<Vec2A*>(self, 0x318)) {
                Vec2A* p = AtA<Vec2A*>(self, 0x318);
                do {
                    sy += p->y;
                    sx += p->x;
                    p++;
                    if (p == &AtA<Vec2A>(self, 0x314))
                        p = &AtA<Vec2A>(self, 0x2B4);
                } while (p != AtA<Vec2A*>(self, 0x320));
            }
            f32 inv = FastRecip(12.0f);
            ax = sx * inv;
            ay = sy * inv;
            f32 ratio = Len2A(ax, ay) / kAvgMaxA;
            if (ratio < 1.0f) {
                f32 f = powf(ratio, 1.5f) * kAvgMaxA;
                Vec2A n = Normalized2A(ax, ay);
                ax = f * n.x;
                ay = f * n.y;
            }
        }
        Vec2A old = *aim;
        AtA<f32>(self, 0x338) = ax;
        AtA<f32>(self, 0x33C) = ay;
        *aim = HeldAimA(self, world);
        {
            Vec2A cur = *aim;
            if (!(__builtin_fabsf(cur.x) < kSameA && __builtin_fabsf(cur.y) < kSameA))
                AtA<Vec2A>(self, 0x364) = cur;
            if (__builtin_fabsf(cur.x) < kSameA && __builtin_fabsf(cur.y) < kSameA) {
                AtA<Vec2A>(self, 0x36C) = Vec2A{0.0f, 0.0f};
            } else {
                Vec2A d = cur;
                Vec2A& last = AtA<Vec2A>(self, 0x36C);
                if (!(AtA<f32>(self, 0x398) * kDegA > 1.0f) &&
                    !(__builtin_fabsf(last.x) < kSameA && __builtin_fabsf(last.y) < kSameA))
                    d = last;
                Vec2A n = Normalized2A(d.x, d.y);
                f32 len = Len2A(cur.x, cur.y);
                last.x = n.x * len;
                last.y = n.y * len;
            }
        }
        AtA<u64>(self, 0x124) = 0;
        {
            bool reset = true;
            if (lockedH != 0xFFFFFFFF && AtA<bool>(self, 0x158)) {
                OptVec3A tmp = AtA<OptVec3A>(self, 0x14C);
                Vec3A a = ProjectA(world, &tmp.mValue);
                Vec3A b = prev.mHas ? ProjectA(world, &prev.mValue) : a;
                f32 inv = 1.0f / dt;
                AtA<u32>(self, 0x240) = 0;
                AtA<f32>(self, 0x238) = inv * (a.x - b.x);
                AtA<f32>(self, 0x23C) = inv * (a.y - b.y);
                Vec2A p = PushA(self, world, dt);
                AtA<Vec2A>(self, 0x124) = p;
                AtA<f32>(self, 0x388) = p.x + AtA<f32>(self, 0x388);
                AtA<f32>(self, 0x38C) = p.y + AtA<f32>(self, 0x38C);
                reset = __builtin_fabsf(p.x) < kSameA && __builtin_fabsf(p.y) < kSameA;
            } else {
                AtA<u32>(self, 0x240) = 0;
                s32 n = AtA<s32>(self, 0x234);
                if (n != 0)
                    memset(&AtA<u8>(self, 0x238), 0, (u64)n * 8);
            }
            if (reset) {
                AtA<u32>(self, 0x348) = 0xFFFFFFFF;
                AtA<f32>(self, 0x34C) = 3.4028235e+38f;
            }
        }
        {
            f32 t = AtA<f32>(self, 0x3B4) - dt;
            AtA<f32>(self, 0x3B4) = 0.0f - t >= 0.0f ? 0.0f : t;
        }
        bool grip = true;
        if (!(ModeA(self, world) & 1) && !(AtA<f32>(self, 0x3D4) > 0.0f))
            grip = GripA(self, world);
        u8 state = IsActiveA(world);
        bool free;
        if (restarted & 1)
            free = true;
        else if (state != 2 && grip)
            free = !AtA<bool>(self, 0x3DC);
        else
            free = grip ? false : !AtA<bool>(self, 0x3DD);
        {
            EntityBase* e5 = TypedA(self, world, 0x48DC4314);
            if (e5 && (AtA<bool>(e5, 0x3D6) || AtA<bool>(e5, 0x3D7))) {
                EntityBase* e = TypedA(self, world, 0xF29B7124);
                if ((e && AtA<u32>(e, 0x164) != 0xFFFFFFFF) || !(AtA<bool>(self, 0x3DE) || grip))
                    goto damp;
            }
        }
        if (!free && AtA<f32>(self, 0x3D4) <= 0.0f && !GripA(self, world)) {
            if (!(AtA<f32>(self, 0x3B4) > 0.0f)) {
                IsActiveA(world);
                f32 k = dt / kFrameA;
                AtA<u64>(self, 0x378) = 0;
                f32 sx = k * AtA<f32>(self, 0x36C), sy = k * AtA<f32>(self, 0x370);
                AtA<f32>(self, 0x388) = sx + AtA<f32>(self, 0x388);
                AtA<f32>(self, 0x38C) = sy + AtA<f32>(self, 0x38C);
            }
            goto limits;
        }
    damp:
        if (!AtA<bool>(self, 0xC64)) {
            EntityBase* e = TypedA(self, world, 0xF29B7124);
            bool near = e && AtA<f32>(e, 0x188) >= 0.0f && AtA<f32>(e, 0x188) < kFracA;
            f32 inx = 0.0f, iny = 0.0f;
            if (EntityBase* e6 = TypedA(self, world, 0x5148C30E)) {
                inx = AtA<f32>(e6, 0x318);
                iny = AtA<f32>(e6, 0x31C);
            }
            if (!(__builtin_fabsf(AtA<f32>(self, 0x388)) < kSmallA && __builtin_fabsf(AtA<f32>(self, 0x38C)) < kSmallA) &&
                (AtA<f32>(self, 0x3D4) > 0.0f || GripA(self, world)) &&
                (near || (__builtin_fabsf(inx) < 0.5f && __builtin_fabsf(iny) < 0.5f))) {
                Vec3A ps = ProjectA(world, &AtA<Vec3A>(self, 0x118));
                AtA<f32>(self, 0x388) = ps.x;
                AtA<f32>(self, 0x38C) = ps.y;
            } else {
                f32 k = powf(kDecayA, dt / kFrameA) - 1.0f + 1.0f;
                AtA<f32>(self, 0x388) = AtA<f32>(self, 0x388) * k;
                AtA<f32>(self, 0x38C) = k * AtA<f32>(self, 0x38C);
            }
            AtA<Vec3A>(self, 0x118) = AimPointA(self, world, &AtA<Vec2A>(self, 0x388), 0xFFFFFFFF);
            AtA<u64>(self, 0x378) = 0;
            AtA<f32>(self, 0x3B4) = AtA<f32>(self, 0x3B8);
        }
    limits: {
        // the screen offset stays inside the camera's limits (the vertical ones from two tilted view rays)
        void* c = AtA<void*>(self, 0x30);
        Mtx34A cam = CameraA(world);
        f32 hi = AtA<f32>(c, 0x1B8), lo = -hi;
        if (IsFinite(cam.m[0][2]) && IsFinite(cam.m[2][2]) &&
            !(cam.m[0][2] * cam.m[0][2] + cam.m[2][2] * cam.m[2][2] < kTinyA)) {
            Mtx34A m;
            memcpy(&m, &cam, sizeof(m));
            Vec3A f = {m.m[0][2], 0.0f, m.m[2][2]};
            if (CanNormalizeA(f)) {
                Vec3A n = SafeNormalizedA(f);
                m.m[0][1] = 0.0f;
                m.m[1][1] = 1.0f;
                m.m[2][1] = 0.0f;
                m.m[0][2] = n.x;
                m.m[1][2] = n.y;
                m.m[2][2] = n.z;
                m.m[0][0] = 1.0f * n.z - 0.0f * n.y;
                m.m[1][0] = 0.0f * n.x - 0.0f * n.z;
                m.m[2][0] = 0.0f * n.y - 1.0f * n.x;
            }
            QuatA q = RotationToQuatA(&m);
            QuatA down = {kCos40A, -kSin40A, -0.0f, -0.0f};
            QuatA up = {kCos40A, kSin40A, 0.0f, 0.0f};
            Vec3A fa = ForwardA(MulQA(q, down));
            Vec3A fb = ForwardA(MulQA(q, up));
            Vec3A pa = {cam.m[0][3] + fa.x, cam.m[1][3] + fa.y, cam.m[2][3] + fa.z};
            f32 ya = ProjectA(world, &pa).y;
            Vec3A pb = {cam.m[0][3] + fb.x, cam.m[1][3] + fb.y, cam.m[2][3] + fb.z};
            f32 yb = ProjectA(world, &pb).y;
            hi = hi - ya >= 0.0f ? ya : hi;
            lo = lo - yb >= 0.0f ? lo : yb;
        }
        f32 lim = AtA<f32>(c, 0x1B4);
        f32 x = AtA<f32>(self, 0x388);
        if (__builtin_fabsf(x) > lim) {
            AtA<u32>(self, 0x378) = 0;
            lim = AtA<f32>(c, 0x1B4);
        }
        x = -lim - x >= 0.0f ? -lim : x;
        x = x - lim >= 0.0f ? lim : x;
        AtA<f32>(self, 0x388) = x;
        f32 y = AtA<f32>(self, 0x38C);
        if (y > hi || y < lo)
            AtA<u32>(self, 0x37C) = 0;
        y = lo - y >= 0.0f ? lo : y;
        y = y - hi >= 0.0f ? hi : y;
        AtA<f32>(self, 0x38C) = y;
        Vec2A now = *aim;
        f32 turn;
        if (__builtin_fabsf(old.x) < kSameA && __builtin_fabsf(old.y) < kSameA &&
            !(__builtin_fabsf(now.x) < kSameA && __builtin_fabsf(now.y) < kSameA))
            turn = kFirstTurnA;
        else
            turn = Angle2A(old, now);
        AtA<f32>(self, 0x398) = turn;
        SmoothA(self, BlendA(self));
    }
    }
    }
aimed:
    if (AtA<f32>(self, 0x3C0) > 0.0f) {
        // a fresh lock pulls the screen offset toward it at a fixed speed
        f32 t = AtA<f32>(self, 0x3C0) - dt;
        AtA<f32>(self, 0x3C0) = 0.0f - t >= 0.0f ? 0.0f : t;
        if (AtA<bool>(self, 0x168)) {
            Vec3A s = ProjectA(world, &AtA<Vec3A>(self, 0x15C));
            f32 dx = s.x - AtA<f32>(self, 0x388), dy = s.y - AtA<f32>(self, 0x38C);
            f32 len = Len2A(dx, dy);
            f32 sx = dx, sy = dy;
            if (len > kStepA) {
                sx = 0.0f;
                sy = 0.0f;
                if (IsFinite(dx) && IsFinite(dy) && !(dx * dx + dy * dy < kTinyA)) {
                    f32 inv = 1.0f / len;
                    sx = dx * inv * kStepA;
                    sy = dy * inv * kStepA;
                }
            }
            AtA<f32>(self, 0x388) = AtA<f32>(self, 0x388) + sx;
            AtA<f32>(self, 0x38C) = AtA<f32>(self, 0x38C) + sy;
        }
    }
    {
        OptVec3A& lp = AtA<OptVec3A>(self, 0x12C);
        if (EntityBase* t = OnceA(world, AtA<u32>(self, 0x3E8), 0x3254E042)) {
            lp.mValue = TargetPointA(t, world, AtA<u32>(self, 0x3EC));
            if (!lp.mHas)
                lp.mHas = true;
        } else {
            lp.mHas = false;
        }
        if (EntityBase* pad = TypedA(self, world, 0xCDF88CA0)) {
            bool f = PadFlagA(pad, AtA<u32>(AtA<void*>(self, 0x30), 0x6C), 5);
            AtA<f32>(self, 0x3C8) = (f ? 0.0f : AtA<f32>(self, 0x3C8)) + dt;
        }
    }
}
