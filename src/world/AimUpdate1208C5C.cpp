// build-flags: -fno-builtin-memcpy
// One step of the player's free aim: a cursor on the screen that the stick, the gyro and the moving target push around
// while a target is locked, and the point in the world the shot goes to. With a pointer the cursor is where it points.
// While the command mSelectCommand is held the stick picks one of the points of the target instead. The
// possible targets are scored in each step (PickTargets120DF90.cpp). What is proven about the classes is in
// game/PlayerAim.h. M: register allocation and block order differ. equiv (tools/synth/AimUpdate1208C5C.py, with
// MP4_EQUIV_ARITY=0x71003B4C94=4:0,0x7100193D20=1:0,0x7100193EB0=2:0 and
// MP4_EQUIV_POINTEE_AT=0x7100193EB0=12,0x71001B2110=12): REAL-EQUAL, 92 % / 91 %; 18 of 24 mutants caught.
#include <arm_neon.h>

#include "game/GameSession.h"
#include "game/PlayerAim.h"
#include "util/FastMath.h"
#include "util/Product.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);
extern "C" NOCAPTURE void* memset(void* dst, int c, size_t size);
extern "C" f32 powf(f32, f32);
extern "C" f32 acosf(f32);

static constexpr f32 kFltEpsilon = 1.1920929e-07f;

extern const f32 kEpsilon __asm__("g_71013BEEAC");           // 1e-5
extern const f32 kStill __asm__("g_71013BEE0C");             // 1e-4
extern const f32 kMinLengthSquared __asm__("g_71013BE960");  // 1e-28

u32 GetAimMode(EntityWorld* world) __asm__("Fn_71000591E0");  // 0x71000591E0
f32 ReadInputAxis(PlayerInput* input, EntityWorld* world,
                  const AimInputRef* axis) __asm__("Fn_7100252810");  // 0x7100252810
f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);
AimVec2 GetStickTurn(FreeAim* self, EntityWorld* world) __asm__("_Z9Get1870B0P9Obj1870B0m");  // 0x71001870B0

// a curve's value inside its limits, see AimCurve::mMode
[[gnu::always_inline]] inline f32 EvaluateCurve(const AimCurve* curve, f32 x) {
    f32 v = EvaluateCurveRaw(curve, x, nullptr);
    s8 mode = curve->mMode;
    f32 lo = curve->mMin, hi = curve->mMax;
    if (mode == 1) {
        v = lo - v >= 0.0f ? lo : v;
        v = v - hi >= 0.0f ? hi : v;
    } else if (mode == 2) {
        f32 range = hi - lo;
        if (!(range > 0.0f)) {
            v = lo;
        } else if (v > hi + kFltEpsilon) {
            v = v - range * (f32)((s32)((v - hi) / range) + 1);
        } else if (v < lo - kFltEpsilon) {
            s32 n = (s32)((v - lo) / range);
            v = v + range * (f32)((n < 0 ? -n : n) + 1);
        }
    }
    return v;
}

void UpdateMask(FreeAim* self, EntityWorld* world) __asm__("_Z10Init1B5724P9Obj1B5724m");  // 0x71001B5724
AimVec2 GetPointerPosition(EntityBase* e) __asm__("Fn_7100059F88");                        // 0x7100059F88
struct OptLinkedPoint {
    AimVec3 mValue;
    bool mHas;  // 0x0C
    u8 _0D[0x14 - 0xD];
};
OptLinkedPoint FindPointerTarget(EntityWorld* world, AimEntity* player,
                                 u32 unk) __asm__("Fn_7100058FC0");                            // 0x7100058FC0
void CastAim(FreeAim* self, EntityWorld* world, const AimVec3* aim) __asm__("fn_7100192E50");  // 0x7100192E50
Targetable* FindTargetable(FreeAim* self, EntityWorld* world,
                           AimEntity* target) __asm__("Fn_7100CAEC30");                              // 0x7100CAEC30
AimVec3 GetTargetPoint(Targetable* target, EntityWorld* world, u32 point) __asm__("Fn_7100194108");  // 0x7100194108

[[gnu::always_inline]] inline EntityBase* FindAlive(EntityWorld* world, u32 h) {
    if (h == kNone)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline void ClearTargetSpeeds(FreeAim* self) {
    s32 n = self->mTargetSpeedCount;
    AimVec3* r = self->mTargetSpeeds;
    for (s32 i = 0; i < n; i++)
        r[i] = AimVec3{0.0f, 0.0f, 0.0f};
}

struct Quat {
    f32 w, x, y, z;
};
struct TargetPosition {
    AimVec3 mPos;
    u8 _0C[0x18];
    bool mValid;  // 0x24
};
u32 IsFreeAimAllowed(FreeAim* self, EntityWorld* world) __asm__("_Z9GetCAEFA0P9ObjCAEFA0Ph");            // 0x7100CAEFA0
AimVec2 GetTurn(FreeAim* self, EntityWorld* world) __asm__("_Z9Get186BC4P9Obj186BC4m");                  // 0x7100186BC4
u32 IsLockOnHeld(LockOn* lockOn, EntityWorld* world) __asm__("_Z9Get2A65D0P9Obj2A65D0m");                // 0x71002A65D0
bool IsStickTaken(PlayerMove* move, EntityWorld* world) __asm__("Fn_71001872E0");                        // 0x71001872E0
u32 UpdateBlocked(FreeAim* self, EntityWorld* world, f32 dt) __asm__("_Z11Init120D93CP10Obj120D93Cmf");  // 0x710120D93C
u64 AimAtLockedTarget(FreeAim* self, EntityWorld* world) __asm__("Fn_7100CAE9EC");                       // 0x7100CAE9EC
AimVec3 CastFromCursor(FreeAim* self, EntityWorld* world, const AimVec2* screen,
                       u32 mover) __asm__("_Z10Init1D26DCP9Obj1D26DCPhmm");       // 0x71001D26DC
AimMatrix GetCameraMatrix(EntityWorld* world) __asm__("Fn_7100193D20");           // 0x7100193D20
AimVec3 ToScreen(EntityWorld* world, const AimVec3* p) __asm__("Fn_7100193EB0");  // 0x7100193EB0
TargetPosition FindTargetPosition(EntityWorld* world, AimEntity* target, u32 point, u32 unk1, f32 unk2,
                                  f32 unk3) __asm__("Fn_710020E140");
AimVec2 GetSurfacePush(FreeAim* self, EntityWorld* world,
                       f32 dt) __asm__("_Z11Push120DC0CP13Slider120DC0CP12World120DC0Cf");
AimVec3 ReadGyro(FreeAim* self, EntityWorld* world) __asm__("Fn_7100186F30");  // 0x7100186F30
AimVec3 ProjectPoint(AimCamera* camera, EntityWorld* world, const AimVec3* p, s32 unk1,
                     s32 unk2) __asm__("_Z18ProjectPoint1B2110P10View1B2110PvPK11Vec3f1B2110i");  // 0x71001B2110
Quat ToQuat(const AimMatrix* m) __asm__("_Z14RotationToQuatRK8Matrix34");                         // 0x7100088B58

struct LinkList {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    u8* mData;  // 0x18, 0x30 bytes per link
};
struct LinkQuery {
    void* mObjects;   // 0x00
    LinkList* mList;  // 0x08
    void* mSelf;      // 0x10
    void* mObjects2;  // 0x18
    u32 mKind;        // 0x20
    u64 mUnk28;       // 0x28
    u32 mType;        // 0x30
    void* mFilter;    // 0x38
};
struct LinkState {
    u8 _00[0x18];
    u8 mUnk18;  // 0x18
    u8 _19[7];
    u32 mUnk20;  // 0x20
    u8 _24[4];
    u64 mUnk28[4];  // 0x28
    u32 mHandle;    // 0x48
};
struct LinkIter {
    u8* mCur;
    u8* mEnd;
    LinkQuery* mQuery;
    LinkState mState;  // 0x18
};
void AdvanceLinks(LinkQuery* q, LinkIter* it, u8* end, LinkState* stick) __asm__("Fn_7100085A70");

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExit(void (*dtor)(void*), void* obj, void* dso) __asm__("Fn_7100015B50");
ENGINE_API void DestroyFilter(void* obj) __asm__("Fn_7100588AC0");
extern u8 gFilterGuard[] __asm__("g_71019E7C78");
extern u8 gFilter[] __asm__("g_7101827670");
extern u8 gDso[] __asm__("g_71017725E0");
extern u32 gTargetPointLink __asm__("g_710194DD9C");
extern const u32 kNoPoint __asm__("g_71013CE3C4");  // -1

extern const f32 kOneFifth __asm__("g_71013BE964");          // 0.2
extern const f32 kFrame __asm__("g_71013BE780");             // 1 / 60
extern const f32 kOneThird __asm__("g_71013BE8E4");          // 1 / 3
extern const f32 kRadToDeg __asm__("g_71013BE4D4");          // 57.2958
extern const f32 kGyroFull __asm__("g_71013BE6EC");          // 0.6
extern const f32 kRecenterKeep __asm__("g_71013BEC10");      // 0.8667
extern const f32 kNearMiddle __asm__("g_71013BEA10");        // 0.01
extern const f32 kFirstTurnAngle __asm__("g_71013BED28");    // 3 degrees
extern const f32 kPullStep __asm__("g_71013BE530");          // 0.002
extern const f32 kMinPointDistance __asm__("g_71013BEC88");  // 0.1
extern const f32 kMaxPointDistance __asm__("g_71013BE87C");  // 1.45
extern const f32 kCos40 __asm__("g_71013BE978");
extern const f32 kSin40 __asm__("g_71013BE5D8");

// a flag of one of the player's commands, false without the command
[[gnu::always_inline]] inline bool CommandFlag(PlayerInput* input, u32 id, bool PlayerCommand::*flag) {
    u32* ids = input->mCommandIds;
    u32* end = ids + input->mCommandCount;
    u32* first = ids;
    s64 len = end - ids;
    while (len > 0) {
        s64 half = len >> 1;
        u32* mid = first + half;
        if (*mid < id) {
            first = mid + 1;
            len = len - half - 1;
        } else {
            len = half;
        }
    }
    bool has = false, value = false;
    if (first != end && !(id < *first)) {
        PlayerCommand* commands = input->mCommands;
        if (commands) {
            has = true;
            value = *(u8*)&(commands[first - ids].*flag) != 0;
        }
    }
    return has & value;
}

[[gnu::always_inline]] inline EntityBase* FindAliveOfClass(EntityWorld* world, u32 handle, u32 type) {
    EntityBase* e;
    if (handle == kNone || !(e = world->mEntries[handle & 0x1FFFF].mEntity) || e->mHandle != handle ||
        (e->mFlags & 6) != 2 || e->GetTypeId() != type)
        e = nullptr;
    return e;
}

// another component of the player
template <class T>
[[gnu::always_inline]] inline T* Find(FreeAim* self, EntityWorld* world) {
    return (T*)FindTypedEntity(world, GetComponent(self->mEntity, T::kClass), T::kClass);
}

// the lock-on button was let go within the last third of a second
[[gnu::always_inline]] inline bool IsLockOnJustReleased(FreeAim* self, EntityWorld* world) {
    LockOn* e = Find<LockOn>(self, world);
    return e && e->mSinceButtonReleased >= 0.0f && e->mSinceButtonReleased < kOneThird;
}

[[gnu::always_inline]] inline f32 Length2(f32 x, f32 y) { return FastSqrt(y * y + x * x); }
[[gnu::always_inline]] inline f32 Length3(AimVec3 v) { return FastSqrt(v.y * v.y + v.x * v.x + v.z * v.z); }
[[gnu::always_inline]] inline AimVec3 Subtract(AimVec3 a, AimVec3 b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }

[[gnu::always_inline]] inline bool CanNormalize(const AimVec3& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kMinLengthSquared);
}
[[gnu::always_inline]] inline AimVec3 SafeNormalized(const AimVec3& v) {
    if (!CanNormalize(v))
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
[[gnu::always_inline]] inline AimVec2 Normalized2(f32 x, f32 y) {
    if (!IsFinite(x) || !IsFinite(y) || x * x + y * y < kMinLengthSquared)
        return {0.0f, 0.0f};
    f32 inv = 1.0f / Length2(x, y);
    return {x * inv, y * inv};
}

[[gnu::always_inline]] inline f32 ClampCos(f32 c) {
    c = -1.0f - c >= 0.0f ? -1.0f : c;
    c = c - 1.0f >= 0.0f ? 1.0f : c;
    return c;
}
// the angle between two 2D directions (0 when one is too short)
[[gnu::always_inline]] inline f32 Angle2(AimVec2 a, AimVec2 b) {
    f32 la = Length2(a.x, a.y);
    f32 lb = Length2(b.x, b.y);
    if (!(la > kFltEpsilon) || !(lb > kFltEpsilon))
        return 0.0f;
    return acosf(ClampCos((a.x * b.x + a.y * b.y) / (la * lb)));
}
[[gnu::always_inline]] inline f32 Angle3(AimVec3 a, AimVec3 b) {
    f32 la = Length3(a);
    f32 lb = Length3(b);
    if (!(la > kFltEpsilon) || !(lb > kFltEpsilon))
        return 0.0f;
    return acosf(ClampCos((a.x * b.x + a.y * b.y + a.z * b.z) / (la * lb)));
}

// how fast the shown cursor follows: from 0.5 when it is there to mCursorFollow when it is 0.2 away
[[gnu::always_inline]] inline f32 CursorFollowRate(FreeAim* self) {
    f32 d = Length2(self->mCursor.x - self->mShownCursor.x, self->mCursor.y - self->mShownCursor.y);
    f32 a = d / kOneFifth;
    a = 0.0f - a >= 0.0f ? 0.0f : a;
    a = a - 1.0f >= 0.0f ? 1.0f : a;
    return a * (self->mCursorFollow - 0.5f) + 0.5f;
}
[[gnu::always_inline]] inline void MoveShownCursor(FreeAim* self, f32 s) {
    self->mShownCursor.x = self->mShownCursor.x * (1.0f - s) + s * self->mCursor.x;
    self->mShownCursor.y = self->mShownCursor.y * (1.0f - s) + s * self->mCursor.y;
}

// q * p (Hamilton product)
[[gnu::always_inline]] inline Quat Multiply(const Quat& q, const Quat& p) {
    Quat r;
    r.w = q.w * p.w - (q.x * p.x + q.y * p.y + q.z * p.z);
    r.x = q.w * p.x + q.x * p.w + q.y * p.z - q.z * p.y;
    r.y = q.w * p.y + q.y * p.w + q.z * p.x - q.x * p.z;
    r.z = q.w * p.z + q.z * p.w + q.x * p.y - q.y * p.x;
    return r;
}
// the rotated z axis
[[gnu::always_inline]] inline AimVec3 Forward(const Quat& q) {
    f32 x2 = q.x + q.x, y2 = q.y + q.y;
    return {Product(q.z, x2) + Product(q.w, y2), Product(q.z, y2) - Product(q.w, x2),
            1.0f - Product(q.x, x2) - Product(q.y, y2)};
}

[[gnu::always_inline]] inline float32x4_t TranslationOf(const f32* row) {
    return vsetq_lane_f32(row[3], vdupq_n_f32(0.0f), 3);
}
// a * b of two 3x4 matrices
[[gnu::always_inline]] inline void Multiply34(float32x4_t* out, const AimMatrix& a, const f32* b) {
    float32x4_t b0 = vld1q_f32(b), b1 = vld1q_f32(b + 4), b2 = vld1q_f32(b + 8);
    for (u32 i = 0; i < 3; i++) {
        float32x4_t r = vmulq_n_f32(b0, a.m[i][0]);
        r = vfmaq_n_f32(r, b1, a.m[i][1]);
        r = vfmaq_n_f32(r, b2, a.m[i][2]);
        out[i] = vaddq_f32(TranslationOf(a.m[i]), r);
    }
}
[[gnu::always_inline]] inline AimVec3 TransformPoint(const float32x4_t* rows, f32 x, f32 y, f32 z) {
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
// a screen point (x, y) at depth z in the world: through the camera and mScreenToCamera
[[gnu::always_inline]] inline AimVec3 FromScreen(FreeAim* self, const AimMatrix& cam, f32 x, f32 y, f32 z) {
    float32x4_t r[3];
    Multiply34(r, cam, self->mScreenToCamera.m[0]);
    return TransformPoint(r, x, y, z);
}

template <class R, class... A>
[[gnu::always_inline]] inline R VCall(void* obj, u32 off, A... args) {
    return (*(R(**)(void*, A...))(*(u8**)obj + off))(obj, args...);
}

// Reads the stick: its length is smoothed and gives the speed, its direction the way.
[[gnu::always_inline]] inline void UpdateStick(FreeAim* self, EntityWorld* world) {
    f32 sx = 0.0f, sy = 0.0f;
    PlayerInput* input = Find<PlayerInput>(self, world);
    if (input) {
        sx = ReadInputAxis(input, world, &self->mProps->mStickX);
        sy = ReadInputAxis(input, world, &self->mProps->mStickY);
    }
    f32 len2 = sy * sy + sx * sx;
    f32 len = FastSqrt(len2);
    self->mStickLength = len;
    f32 v = EvaluateCurve(&self->mProps->mStickSmoothing, len);
    self->mSmoothStickLength = v * (self->mStickLength - self->mSmoothStickLength) + self->mSmoothStickLength;
    f32 v2 = EvaluateCurve(&self->mProps->mStickSpeed, self->mSmoothStickLength);
    f32 speed = v2 * 1.5f * self->mSmoothStickLength;
    self->mStickSpeed = speed;
    f32 dx = 0.0f, dy = 0.0f;
    if (IsFinite(sx) && IsFinite(sy) && !(sy * sy + sx * sx < kMinLengthSquared)) {
        f32 inv = 1.0f / FastSqrt(len2);
        dx = sx * inv;
        dy = sy * inv;
    }
    self->mStickTurn.x = speed * dx;
    self->mStickTurn.y = speed * dy;
    AimVec2 m = GetStickTurn(self, world);
    if (!(__builtin_fabsf(m.x) < kStill && __builtin_fabsf(m.y) < kStill))
        self->mSinceStick = 0.0f;
}

// Aiming with a pointer: the shot goes where it points.
[[gnu::always_inline]] inline void AimWithPointer(FreeAim* self, EntityWorld* world) {
    UpdateMask(self, world);
    AimEntity* entity = self->mEntity;
    OptAimVec2 aim;
    aim.mHas = false;
    AimVec2 a = {0.0f, 0.0f};
    if (EntityBase* e = FindTypedEntity(world, GetComponent(entity, kPointerClass), kPointerClass)) {
        AimVec2 r = GetPointerPosition(e);
        a.x = r.x;
        a.y = -r.y;
        aim.mValue = a;
        aim.mHas = true;
    }
    AimVec2 p = a;
    ScoreTargets(self, world, &p, &aim, &self->mMask, &self->mTargets, &self->mTargetDirections);
    OptLinkedPoint r = FindPointerTarget(world, entity, 0);
    AimVec3 t = {r.mHas ? r.mValue.x : 0.0f, r.mHas ? r.mValue.y : 0.0f, r.mHas ? r.mValue.z : 0.0f};
    CastAim(self, world, &t);
}

[[gnu::always_inline]] inline void UpdateScreenFrame(FreeAim* self, EntityWorld* world) {
    AimCamera* camera = CameraOf(world);
    f32 z = camera->mView->mAspect;
    f32* a = self->mScreenToCamera.m[0];
    f32* b = self->mCameraToScreen.m[0];
    for (u32 i = 0; i < 12; i++)
        a[i] = b[i] = 0.0f;
    a[0] = -z;
    a[5] = 1.0f;
    a[10] = 1.0f;
    b[0] = FastRecip(z);
    b[5] = 1.0f;
    b[10] = 1.0f;
}

[[gnu::always_inline]] inline void UpdateLockedTarget(FreeAim* self, EntityWorld* world) {
    self->mLockedTarget = kNone;
    if (FindTypedEntity(world, GetComponent(self->mEntity, kLockOnClass), kLockOnClass)) {
        LockOn* e2 = Find<LockOn>(self, world);
        self->mLockedTarget = e2 ? e2->mTarget : kNone;
    }
}

// Follows the selected target: where it is and how fast it was in the last steps.
[[gnu::always_inline]] inline void UpdateTargetSpeed(FreeAim* self, EntityWorld* world, f32 dt) {
    EntityBase* targetEntity = FindAlive(world, self->mTarget);
    AimEntity* target = targetEntity ? EntityOf(targetEntity) : nullptr;
    Targetable* targetable = target ? FindTargetable(self, world, target) : nullptr;
    if (!targetable) {
        self->mLastTarget = kNone;
        self->mLastTargetPos.mHas = false;
        self->mTargetPos.mHas = false;
        ClearTargetSpeeds(self);
    } else if (self->mLastTarget != self->mTarget) {
        self->mLastTarget = self->mTarget;
        self->mLastTargetPos.mHas = false;
        self->mTargetPos.mValue = GetTargetPoint(targetable, world, kNone);
        if (!self->mTargetPos.mHas)
            self->mTargetPos.mHas = true;
        self->mTargetSpeedIndex = 0;
        ClearTargetSpeeds(self);
    } else {
        if (self->mTargetPos.mHas) {
            self->mLastTargetPos.mValue = self->mTargetPos.mValue;
            if (!self->mLastTargetPos.mHas)
                self->mLastTargetPos.mHas = true;
            self->mTargetPos.mValue = GetTargetPoint(targetable, world, kNone);
            if (!self->mTargetPos.mHas)
                self->mTargetPos.mHas = true;
        }
        self->mTargetSpeedIndex = (self->mTargetSpeedIndex + 1) % FreeAim::kHistory;
        AimVec3 q = GetTargetPoint(targetable, world, kNone);
        AimVec3& prev = self->mLastTargetPos.mValue;
        f32 inv = 1.0f / dt;
        AimVec3& slot = self->mTargetSpeeds[self->mTargetSpeedIndex];
        slot.x = inv * (q.x - prev.x);
        slot.y = inv * (q.y - prev.y);
        slot.z = inv * (q.z - prev.z);
    }
}

// Something else may give the aim point while free aim is not allowed.
[[gnu::always_inline]] inline bool TryOverride(FreeAim* self, EntityWorld* world) {
    if (!(IsFreeAimAllowed(self, world) & 1)) {
        AimOverride& d = self->mOverride;
        if (d.IsSet()) {
            OptAimVec3 out;
            out.mHas = false;
            u32 id = kNone;
            (d.mObj->*d.mFn)(world, &out, &id);
            if (out.mHas) {
                self->mTarget = id;
                self->mAimPoint = out.mValue;
                return true;
            }
        }
    }
    return false;
}

// The usual step before TrackCursor: the shot goes to the cursor, while the lock-on button is held to the locked
// target.
[[gnu::always_inline]] inline void AimAtCursor(FreeAim* self, EntityWorld* world, AimVec2* aim, f32 dt) {
    OptAimVec2 none;
    none.mHas = false;
    ScoreTargets(self, world, aim, &none, &self->mMask, &self->mTargets, &self->mTargetDirections);
    if (LockOn* e = Find<LockOn>(self, world)) {
        if ((IsLockOnHeld(e, world) & 1) && !self->mIsFree) {
            UpdateBlocked(self, world, dt);
            self->mCursor = AimVec2{0.0f, 0.0f};
            self->mCursorSpeed = {0.0f, 0.0f};
            AimAtLockedTarget(self, world);
            self->mTurnDelay = 0.0f;
        }
    }
    if ((IsFreeAimAllowed(self, world) & 1) && !(self->mBlockedTime > 0.0f)) {
        if (!IsLockOnJustReleased(self, world))
            self->mAimPoint = CastFromCursor(self, world, &self->mCursor, kNone);
    }
}

// Whether the stick picks another target. Else the locked one is selected.
[[gnu::always_inline]] inline bool ShouldSearchTarget(FreeAim* self, EntityWorld* world) {
    u32 lockedTarget = kNone;
    if (LockOn* e = Find<LockOn>(self, world))
        lockedTarget = e->mTarget;
    bool engaged = false;
    if (PlayerMove* e = Find<PlayerMove>(self, world))
        engaged = IsStickTaken(e, world);
    self->mStickStop = 0.002f;
    self->mStickStart = 0.01f;
    AimVec2 stickTurn = GetStickTurn(self, world);
    f32 stickLength = Length2(stickTurn.x, stickTurn.y);
    s32& stick = self->mStickState;
    if (stick == 1) {
        if (self->mStickStart <= stickLength)
            stick = 0;
    } else if (stick == 0 && self->mStickStop >= stickLength) {
        stick = 1;
    }
    if ((engaged || lockedTarget != kNone) && stick == 0)
        return true;
    self->mCursor = AimVec2{0.0f, 0.0f};
    self->mTarget = kNone;
    self->mTargetPoint = kNone;
    if (EntityBase* targetEntity = lockedTarget != kNone ? FindAliveEntity(world, lockedTarget) : nullptr) {
        if (AimEntity* target = EntityOf(targetEntity)) {
            TargetPosition r = FindTargetPosition(world, target, kNone, 0, 0.0f, -1.0f);
            if (r.mValid) {
                self->mAimPoint = r.mPos;
                AimVec3 s = ToScreen(world, &self->mAimPoint);
                self->mCursor.x = s.x;
                self->mCursor.y = s.y;
                if (EntityBase* t = FindTypedEntity(world, GetComponent(target, kTargetableClass), kTargetableClass))
                    self->mTarget = t->mHandle;
            }
        }
    }
    return false;
}

// The size of a target as the camera sees it: its width by its distance, 100 at most.
[[gnu::always_inline]] inline f32 GetSeenSize(EntityWorld* world, u32 h) {
    if (Targetable* target = (Targetable*)FindAliveOfClass(world, h, kTargetableClass)) {
        AimMatrix camera = GetCameraMatrix(world);
        AimVec3 pos = GetTargetPoint(target, world, kNone);
        AimVec3 offset = {pos.x - camera.m[0][3], pos.y - camera.m[1][3], pos.z - camera.m[2][3]};
        f32 distance = Length3(offset);
        if (!(__builtin_fabsf(distance) < kEpsilon)) {
            f32 radius = target->mProps->mRadius;
            f32 size = (radius + radius) / distance;
            if (size < 100.0f)
                return size;
        }
    }
    return 100.0f;
}

// What the mover of a target answers to its virtual function +0x80, -1 without a mover. Casting takes it to leave the
// target's own body out (a guess).
[[gnu::always_inline]] inline const u32* GetMoverId(EntityWorld* world, u32 h) {
    const u32* id = &kNoPoint;
    if (EntityBase* component = FindAliveEntity(world, h)) {
        if (AimEntity* entity = EntityOf(component)) {
            u32 moverHandle = GetComponent(entity, kMoverClass2);
            if (moverHandle == kNone) {
                u32* keys = entity->mBaseClasses;
                s32 n = entity->mBaseClassCount;
                u32* end = keys + n;
                u32* k = keys;
                if (n != 0) {
                    for (; k != end; k++)
                        if (*k == kMoverClass)
                            break;
                }
                moverHandle = k != end ? *(u32*)((u8*)entity->mComponents + ((u8*)k - (u8*)keys)) : kParamDefault;
            }
            if (moverHandle != kNone) {
                EntityBase* mover = world->mEntries[moverHandle & 0x1FFFF].mEntity;
                if (mover && mover->mHandle == moverHandle && (mover->mFlags & 6) == 2 &&
                    VCall<u32>(mover, 0x18) == kMoverClass) {
                    if (const u32* r = VCall<const u32*>(mover, 0x80, world))
                        id = r;
                }
            }
        }
    }
    return id;
}

// Looks for the target in the direction of the stick: inside a cone of 30 degrees around it, 40 for the one already
// selected, which wins over all others. It must be in front of the camera and not be hidden.
[[gnu::always_inline]] inline void SearchTarget(FreeAim* self, EntityWorld* world, AimVec2* aim) {
    AimMatrix cam = GetCameraMatrix(world);
    AimVec3 lockedPos;
    {
        LockOn* e = Find<LockOn>(self, world);
        Targetable* t = e ? (Targetable*)FindAliveOfClass(world, e->mTargetable, kTargetableClass) : nullptr;
        if (t) {
            LockOn* lockOn = Find<LockOn>(self, world);
            lockedPos = GetTargetPoint(t, world, lockOn ? lockOn->mTargetPoint : kNone);
        } else {
            AimMatrix candidate = GetCameraMatrix(world);
            lockedPos.x = candidate.m[0][3] + Product(candidate.m[0][2], 200.0f);
            lockedPos.y = candidate.m[1][3] + Product(candidate.m[1][2], 200.0f);
            lockedPos.z = candidate.m[2][3] + Product(candidate.m[2][2], 200.0f);
        }
    }
    AimVec3 lockedOnScreen = ToScreen(world, &lockedPos);
    AimVec3 bestPos = {0.0f, 0.0f, 0.0f};
    u32 bestTarget = kNone;
    f32 best = 180.0f;
    LockOn* lockOn = Find<LockOn>(self, world);
    TargetPoints* points =
        lockOn ? (TargetPoints*)FindAliveOfClass(world, lockOn->mTargetPoints, kTargetPointsClass) : nullptr;
    if (!points)
        return;
    if (!(__atomic_load_n(gFilterGuard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)gFilterGuard)) {     // cold
            RegisterAtExit(DestroyFilter, gFilter, gDso);  // cold
            __cxa_guard_release((u64*)gFilterGuard);       // cold
        }
    }
    {
        // the aim ray: from the target'lockedOnScreen screen point a step along the aim (+0xE8 frame) at depth 2
        AimVec3 start = FromScreen(self, cam, lockedOnScreen.x, lockedOnScreen.y, 2.0f);
        float32x4_t toScreen[3] = {vld1q_f32(self->mCameraToScreen.m[0]), vld1q_f32(self->mCameraToScreen.m[1]),
                                   vld1q_f32(self->mCameraToScreen.m[2])};
        AimVec3 offset = TransformPoint(toScreen, aim->x, self->mTurn.y, 0.0f);
        AimVec3 end = FromScreen(self, cam, lockedOnScreen.x + offset.x * 10.0f, lockedOnScreen.y + offset.y * 10.0f,
                                 offset.z * 10.0f + 2.0f);
        AimVec3 ray = Subtract(end, start);
        LinkQuery q;
        q.mObjects = world->mObjectTable;
        q.mList = (LinkList*)(points->mLinkOwner + 0x40);
        q.mSelf = points;
        q.mObjects2 = world->mObjectTable;
        q.mKind = gTargetPointLink;
        q.mUnk28 = 0;
        q.mType = kTargetableClass;
        q.mFilter = gFilter;
        LinkIter it;
        LinkList* l = q.mList;
        u8* data = l->mData;
        s32 count = l->mCount;
        it.mCur = data;
        it.mEnd = data + count * 0x30;
        it.mQuery = &q;
        it.mState.mUnk18 = 0;
        it.mState.mUnk20 = kNone;
        it.mState.mHandle = kNone;
        it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
        if (count != 0)
            AdvanceLinks(&q, &it, it.mEnd, &it.mState);
        for (; it.mCur != it.mEnd; AdvanceLinks(it.mQuery, &it, it.mEnd, &it.mState)) {
            u32 h = it.mState.mHandle;
            Targetable* candidate = (Targetable*)FindAliveOfClass(world, h, kTargetableClass);
            if (!candidate)
                continue;
            AimVec3 pos = GetTargetPoint(candidate, world, kNone);
            f32 radius = candidate->mProps->mRadius;
            AimVec3 onScreen = ToScreen(world, &pos);
            AimVec3 nearPos = FromScreen(self, cam, onScreen.x, onScreen.y, 2.0f);
            AimVec3 dir = SafeNormalized(Subtract(nearPos, start));
            AimVec3 rayDir = SafeNormalized(ray);
            f32 angle = Angle3(dir, rayDir) * kRadToDeg;
            u32 selected = self->mTarget;
            if (!(angle < (selected == h ? 40.0f : 30.0f)))
                continue;
            f32 dist = Length3(Subtract(start, nearPos));
            f32 size = GetSeenSize(world, h);
            if (dist < kMinPointDistance - size || dist > size + kMaxPointDistance)
                continue;
            AimVec3 depth = ProjectPoint(CameraOf(world), world, &pos, 0, 1);
            if (depth.z < 0.0f || !(depth.z < 1.0f))
                continue;
            AimVec3 screenPos = ToScreen(world, &nearPos);
            AimVec2 screenPoint = {screenPos.x, screenPos.y};
            AimVec3 hitPos = CastFromCursor(self, world, &screenPoint, *GetMoverId(world, h));
            f32 targetDistance = Length3(Subtract(pos, nearPos));
            f32 hitDistance = Length3(Subtract(hitPos, nearPos));
            if (hitDistance < targetDistance - radius)
                continue;
            if (selected == h) {
                best = angle;
                bestTarget = h;
                bestPos = pos;
                break;
            }
            if (angle < best) {
                best = angle;
                bestTarget = h;
                bestPos = pos;
            }
        }
    }
    if (best < 180.0f) {
        self->mSelectedPos.mValue = bestPos;
        self->mTarget = bestTarget;
        if (!self->mSelectedPos.mHas)
            self->mSelectedPos.mHas = true;
    } else {
        self->mTarget = kNone;
        self->mTargetPoint = kNone;
        self->mSelectedPos.mHas = false;
    }
}

// The cursor goes to the selected target, without one far out in the direction of the stick.
[[gnu::always_inline]] inline void MoveCursorToTarget(FreeAim* self, EntityWorld* world) {
    EntityBase* targetEntity = FindAlive(world, self->mTarget);
    AimEntity* target = targetEntity ? EntityOf(targetEntity) : nullptr;
    if (!target || !target->IsActive()) {
        self->mTarget = kNone;
        self->mTargetPoint = kNone;
        f32 k = FastRecip(CameraOf(world)->mView->mAspect);
        self->mCursor.x = self->mTurn.x * k * 16.0f;
        self->mCursor.y = self->mTurn.y * 16.0f;
        return;
    }
    TargetPosition r = FindTargetPosition(world, target, self->mTargetPoint, 0, 0.0f, -1.0f);
    if (r.mValid) {
        self->mAimPoint = r.mPos;
        AimVec3 ps = ToScreen(world, &self->mAimPoint);
        self->mCursor.x = ps.x;
        self->mCursor.y = ps.y;
        if (auto* points =
                (TargetPoints*)FindTypedEntity(world, GetComponent(target, kTargetPointsClass), kTargetPointsClass)) {
            TargetPointFinder* finder = points->mFinder;
            self->mTargetPoint = finder ? finder->FindNearest(world, points->mEntity, &self->mAimPoint) : kNone;
        }
    }
}

// The shown cursor follows, and the shot goes to it.
[[gnu::always_inline]] inline void AimAtShownCursor(FreeAim* self, EntityWorld* world, AimVec2* aim, f32 dt) {
    f32 s = CursorFollowRate(self) * kOneFifth;
    if (LockOn* e = Find<LockOn>(self, world)) {
        if (!(e->mButtonHeldTime > kOneFifth))
            s = 1.0f;
    }
    MoveShownCursor(self, s);
    self->mAimPoint = CastFromCursor(self, world, &self->mShownCursor, kNone);
    OptAimVec2 none;
    none.mHas = false;
    ScoreTargets(self, world, aim, &none, &self->mMask, &self->mTargets, &self->mTargetDirections);
    if (LockOn* e = Find<LockOn>(self, world)) {
        if (IsLockOnHeld(e, world) & 1) {
            UpdateBlocked(self, world, dt);
            self->mCursor = AimVec2{0.0f, 0.0f};
            self->mCursorSpeed = {0.0f, 0.0f};
            AimAtLockedTarget(self, world);
        }
    }
    CastAim(self, world, &self->mAimPoint);
}

// Collects what the gyro turns in each frame.
[[gnu::always_inline]] inline void ReadGyroTurn(FreeAim* self, EntityWorld* world) {
    AimVec3 v = ReadGyro(self, world);
    self->mGyroTime += v.z;
    self->mGyroSum.x += v.x;
    self->mGyroSum.y += v.y;
    f32 time = self->mGyroTime;
    if (time >= kFrame || __builtin_fabsf(kFrame - time) < kEpsilon) {
        // a whole frame goes into the ring
        AimVec2*& w = self->mGyroEnd;
        s32 n = self->mGyroCount;
        *w = self->mGyroSum;
        AimVec2* nw = w + 1;
        if (nw == self->mGyroBufferEnd)
            nw = self->mGyro;
        w = nw;
        if (n == FreeAim::kHistory)
            self->mGyroBegin = nw;
        else
            self->mGyroCount = n + 1;
        self->mGyroSum = {0.0f, 0.0f};
        self->mGyroTime = 0.0f;
    }
}

// The mean of the ring; small turns count less than they are.
[[gnu::always_inline]] inline AimVec2 GetGyroTurn(FreeAim* self) {
    f32 sx = 0.0f, sy = 0.0f;
    if (self->mGyroCount != 0 && self->mGyroBegin) {
        AimVec2* p = self->mGyroBegin;
        do {
            sy += p->y;
            sx += p->x;
            p++;
            if (p == self->mGyroBufferEnd)
                p = self->mGyro;
        } while (p != self->mGyroEnd);
    }
    f32 inv = FastRecip(12.0f);
    f32 ax = sx * inv;
    f32 ay = sy * inv;
    f32 ratio = Length2(ax, ay) / kGyroFull;
    if (ratio < 1.0f) {
        f32 f = powf(ratio, 1.5f) * kGyroFull;
        AimVec2 n = Normalized2(ax, ay);
        ax = f * n.x;
        ay = f * n.y;
    }
    return {ax, ay};
}

// What the player asks for this step. The direction stays the last one while the turns differ by less than a degree.
[[gnu::always_inline]] inline void UpdateCursorTurn(FreeAim* self, AimVec2* aim) {
    AimVec2 cur = *aim;
    if (!(__builtin_fabsf(cur.x) < kStill && __builtin_fabsf(cur.y) < kStill))
        self->mLastTurn = cur;
    if (__builtin_fabsf(cur.x) < kStill && __builtin_fabsf(cur.y) < kStill) {
        self->mCursorTurn = AimVec2{0.0f, 0.0f};
    } else {
        AimVec2 d = cur;
        AimVec2& last = self->mCursorTurn;
        if (!(self->mTurnAngle * kRadToDeg > 1.0f) &&
            !(__builtin_fabsf(last.x) < kStill && __builtin_fabsf(last.y) < kStill))
            d = last;
        AimVec2 n = Normalized2(d.x, d.y);
        f32 len = Length2(cur.x, cur.y);
        last.x = n.x * len;
        last.y = n.y * len;
    }
}

// The cursor moves with the locked target's surface.
[[gnu::always_inline]] inline void FollowSurface(FreeAim* self, EntityWorld* world, u32 lockedTarget, OptAimVec3& prev,
                                                 f32 dt) {
    self->mPush = {0.0f, 0.0f};
    bool reset = true;
    if (lockedTarget != kNone && self->mHit.mHas) {
        OptAimVec3 tmp = self->mHit;
        AimVec3 a = ToScreen(world, &tmp.mValue);
        AimVec3 b = prev.mHas ? ToScreen(world, &prev.mValue) : a;
        f32 inv = 1.0f / dt;
        self->mHitSpeedIndex = 0;
        self->mHitSpeed.x = inv * (a.x - b.x);
        self->mHitSpeed.y = inv * (a.y - b.y);
        AimVec2 p = GetSurfacePush(self, world, dt);
        self->mPush = p;
        self->mCursor.x = p.x + self->mCursor.x;
        self->mCursor.y = p.y + self->mCursor.y;
        reset = __builtin_fabsf(p.x) < kStill && __builtin_fabsf(p.y) < kStill;
    } else {
        self->mHitSpeedIndex = 0;
        s32 n = self->mHitSpeedCount;
        if (n != 0)
            memset(&self->mHitSpeed, 0, (u64)n * 8);
    }
    if (reset) {
        self->mUnk348 = kNone;
        self->mUnk34C = 3.4028235e+38f;
    }
}

// Brings the cursor back to the middle, right after a release of the lock-on button to the point it aimed at.
[[gnu::always_inline]] inline void RecenterCursor(FreeAim* self, EntityWorld* world, f32 dt) {
    LockOn* e = Find<LockOn>(self, world);
    bool near = e && e->mSinceButtonReleased >= 0.0f && e->mSinceButtonReleased < kOneFifth;
    f32 inx = 0.0f, iny = 0.0f;
    if (FirstPersonView* view = Find<FirstPersonView>(self, world)) {
        inx = view->mTurn.x;
        iny = view->mTurn.y;
    }
    if (!(__builtin_fabsf(self->mCursor.x) < kNearMiddle && __builtin_fabsf(self->mCursor.y) < kNearMiddle) &&
        (self->mBlockedTime > 0.0f || IsLockOnJustReleased(self, world)) &&
        (near || (__builtin_fabsf(inx) < 0.5f && __builtin_fabsf(iny) < 0.5f))) {
        AimVec3 ps = ToScreen(world, &self->mAimPoint);
        self->mCursor.x = ps.x;
        self->mCursor.y = ps.y;
    } else {
        f32 k = powf(kRecenterKeep, dt / kFrame) - 1.0f + 1.0f;
        self->mCursor.x = self->mCursor.x * k;
        self->mCursor.y = k * self->mCursor.y;
    }
    self->mAimPoint = CastFromCursor(self, world, &self->mCursor, kNone);
    self->mCursorSpeed = {0.0f, 0.0f};
    self->mCursorPause = self->mCursorPauseTime;
}

// Keeps the cursor inside the settings' limits. Up and down it must also stay within 80 degrees of the horizon (the two
// rays are half-angle rotations of 40 degrees).
[[gnu::always_inline]] inline void LimitCursor(FreeAim* self, EntityWorld* world) {
    FreeAimProps* props = self->mProps;
    AimMatrix cam = GetCameraMatrix(world);
    f32 hi = props->mMaxY, lo = -hi;
    if (IsFinite(cam.m[0][2]) && IsFinite(cam.m[2][2]) &&
        !(cam.m[0][2] * cam.m[0][2] + cam.m[2][2] * cam.m[2][2] < kMinLengthSquared)) {
        AimMatrix m;
        memcpy(&m, &cam, sizeof(m));
        AimVec3 f = {m.m[0][2], 0.0f, m.m[2][2]};
        if (CanNormalize(f)) {
            AimVec3 n = SafeNormalized(f);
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
        Quat q = ToQuat(&m);
        Quat down = {kCos40, -kSin40, -0.0f, -0.0f};
        Quat up = {kCos40, kSin40, 0.0f, 0.0f};
        AimVec3 fa = Forward(Multiply(q, down));
        AimVec3 fb = Forward(Multiply(q, up));
        AimVec3 pa = {cam.m[0][3] + fa.x, cam.m[1][3] + fa.y, cam.m[2][3] + fa.z};
        f32 ya = ToScreen(world, &pa).y;
        AimVec3 pb = {cam.m[0][3] + fb.x, cam.m[1][3] + fb.y, cam.m[2][3] + fb.z};
        f32 yb = ToScreen(world, &pb).y;
        hi = hi - ya >= 0.0f ? ya : hi;
        lo = lo - yb >= 0.0f ? lo : yb;
    }
    f32 lim = props->mMaxX;
    f32 x = self->mCursor.x;
    if (__builtin_fabsf(x) > lim) {
        self->mCursorSpeed.x = 0.0f;
        lim = props->mMaxX;
    }
    x = -lim - x >= 0.0f ? -lim : x;
    x = x - lim >= 0.0f ? lim : x;
    self->mCursor.x = x;
    f32 y = self->mCursor.y;
    if (y > hi || y < lo)
        self->mCursorSpeed.y = 0.0f;
    y = lo - y >= 0.0f ? lo : y;
    y = y - hi >= 0.0f ? hi : y;
    self->mCursor.y = y;
}

// Whether the cursor goes back to the middle instead of following the stick.
[[gnu::always_inline]] inline bool ShouldRecenter(FreeAim* self, EntityWorld* world, u32 blocked) {
    bool released = true;
    if (!(IsFreeAimAllowed(self, world) & 1) && !(self->mBlockedTime > 0.0f))
        released = IsLockOnJustReleased(self, world);
    u8 state = GetAimMode(world);
    bool recenter;
    if (blocked & 1)
        recenter = true;
    else if (state != 2 && released)
        recenter = !self->mUnk3DC;
    else
        recenter = released ? false : !self->mUnk3DD;
    {
        PlayerGunState* gun = Find<PlayerGunState>(self, world);
        if (gun && (gun->mUnk3D6 || gun->mUnk3D7)) {
            LockOn* e = Find<LockOn>(self, world);
            if ((e && e->mTarget != kNone) || !(self->mUnk3DE || released))
                return true;
        }
    }
    return recenter || !(self->mBlockedTime <= 0.0f) || IsLockOnJustReleased(self, world);
}

// Free aim: the stick, the gyro and the target's surface move the cursor.
[[gnu::always_inline]] inline void TrackCursor(FreeAim* self, EntityWorld* world, AimVec2* aim, f32 dt) {
    OptAimVec3& prev = self->mLastHit;
    OptAimVec3& hit = self->mHit;
    if (hit.mHas) {
        prev.mValue = hit.mValue;
        if (!prev.mHas)
            prev.mHas = true;
    } else {
        prev.mHas = false;
    }
    GetCameraMatrix(world);
    ToScreen(world, &self->mAimPoint);
    hit.mHas = false;
    CastAim(self, world, &self->mAimPoint);
    u32 lockedTarget = self->mLockedTarget;
    u32 blocked = UpdateBlocked(self, world, dt);
    {
        f32 t = self->mBlockedTime - dt;
        self->mBlockedTime = 0.0f - t >= 0.0f ? 0.0f : t;
    }
    self->mTurnIndex = (self->mTurnIndex + 1) % FreeAim::kHistory;
    AimVec2* ring = self->mTurns;
    ring[self->mTurnIndex] = GetStickTurn(self, world);
    AimVec2& turnNow = ring[self->mTurnIndex];
    if (__builtin_fabsf(turnNow.x) < kStill && __builtin_fabsf(turnNow.y) < kStill) {
        self->mTurnDelay = 0.0f;
    } else if (self->mTurnDelay > 0.0f) {
        self->mTurnDelay -= dt;
        return;
    }
    ReadGyroTurn(self, world);
    self->mSinceGyroReset += dt;
    if (PlayerInput* e = Find<PlayerInput>(self, world)) {
        if (e->mGyroReset)
            self->mSinceGyroReset = 0.0f;
    }
    AimVec2 gyro = GetGyroTurn(self);
    AimVec2 old = *aim;
    self->mGyroTurn.x = gyro.x;
    self->mGyroTurn.y = gyro.y;
    *aim = GetTurn(self, world);
    UpdateCursorTurn(self, aim);
    FollowSurface(self, world, lockedTarget, prev, dt);
    {
        f32 t = self->mCursorPause - dt;
        self->mCursorPause = 0.0f - t >= 0.0f ? 0.0f : t;
    }
    if (ShouldRecenter(self, world, blocked)) {
        if (!self->mIsFree)
            RecenterCursor(self, world, dt);
    } else {
        if (!(self->mCursorPause > 0.0f)) {
            GetAimMode(world);
            f32 k = dt / kFrame;
            self->mCursorSpeed = {0.0f, 0.0f};
            f32 sx = k * self->mCursorTurn.x, sy = k * self->mCursorTurn.y;
            self->mCursor.x = sx + self->mCursor.x;
            self->mCursor.y = sy + self->mCursor.y;
        }
    }
    LimitCursor(self, world);
    AimVec2 now = *aim;
    f32 turn;
    if (__builtin_fabsf(old.x) < kStill && __builtin_fabsf(old.y) < kStill &&
        !(__builtin_fabsf(now.x) < kStill && __builtin_fabsf(now.y) < kStill))
        turn = kFirstTurnAngle;
    else
        turn = Angle2(old, now);
    self->mTurnAngle = turn;
    MoveShownCursor(self, CursorFollowRate(self));
}

// A new selection draws the cursor to itself for some time, at a fixed speed.
[[gnu::always_inline]] inline void PullCursor(FreeAim* self, EntityWorld* world, f32 dt) {
    f32 t = self->mPullTime - dt;
    self->mPullTime = 0.0f - t >= 0.0f ? 0.0f : t;
    if (self->mSelectedPos.mHas) {
        AimVec3 s = ToScreen(world, &self->mSelectedPos.mValue);
        f32 dx = s.x - self->mCursor.x, dy = s.y - self->mCursor.y;
        f32 len = Length2(dx, dy);
        f32 sx = dx, sy = dy;
        if (len > kPullStep) {
            sx = 0.0f;
            sy = 0.0f;
            if (IsFinite(dx) && IsFinite(dy) && !(dx * dx + dy * dy < kMinLengthSquared)) {
                f32 inv = 1.0f / len;
                sx = dx * inv * kPullStep;
                sy = dy * inv * kPullStep;
            }
        }
        self->mCursor.x = self->mCursor.x + sx;
        self->mCursor.y = self->mCursor.y + sy;
    }
}

void UpdateFreeAim(FreeAim* self, EntityWorld* world, f32 dt) __asm__("fn_7101208C5C");

// 0x7101208C5C
void UpdateFreeAim(FreeAim* self, EntityWorld* world, f32 dt) {
    bool usesStick = GetAimMode(world) & 0xFF;  // else a pointer
    if (usesStick)
        UpdateStick(self, world);
    self->mSinceStick += dt;
    PlayerState* player = GetState((StateContext*)world)->mSession->mPlayer;
    if (player && (*(u8*)&player->mModes & 0x78))
        return;
    if (!usesStick) {
        AimWithPointer(self, world);
        return;
    }
    UpdateScreenFrame(self, world);
    UpdateLockedTarget(self, world);
    UpdateMask(self, world);
    UpdateTargetSpeed(self, world, dt);

    bool hasInput = false, selects = false;
    if (PlayerInput* input = Find<PlayerInput>(self, world)) {
        hasInput = true;
        selects = CommandFlag(input, self->mProps->mSelectCommand, &PlayerCommand::mIsHeld);
    }
    if (!TryOverride(self, world)) {
        AimVec2* aim = &self->mTurn;
        if (hasInput & selects) {
            *aim = GetTurn(self, world);
            if (ShouldSearchTarget(self, world)) {
                SearchTarget(self, world, aim);
                MoveCursorToTarget(self, world);
            }
            AimAtShownCursor(self, world, aim, dt);
        } else {
            AimAtCursor(self, world, aim, dt);
            TrackCursor(self, world, aim, dt);
        }
    }

    if (self->mPullTime > 0.0f)
        PullCursor(self, world, dt);
    OptAimVec3& pointPos = self->mTargetPointPos;
    if (Targetable* t = (Targetable*)FindAliveOfClass(world, self->mTarget, kTargetableClass)) {
        pointPos.mValue = GetTargetPoint(t, world, self->mTargetPoint);
        if (!pointPos.mHas)
            pointPos.mHas = true;
    } else {
        pointPos.mHas = false;
    }
    if (PlayerInput* input = Find<PlayerInput>(self, world)) {
        bool f = CommandFlag(input, self->mProps->mToggleCommand, &PlayerCommand::mIsPressed);
        self->mSinceToggleCommand = (f ? 0.0f : self->mSinceToggleCommand) + dt;
    }
}
