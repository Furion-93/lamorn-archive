// How an actor turns toward its target: the target offset projected into the owner's horizontal plane
// (normal = column 1 of the owner matrix), normalized; a child of the actor's part list (index) is asked
// for its pose (AcceptedBy). Gives a scale factor (offset length / pose scale, at most 1), and in
// mode 0 the signed angle between the owner's forward axis turned by the pose and the plane direction,
// toward the point from FindPoint: *turn grows by the remaining relative error, *aligned is set when
// that angle is below one degree. Names are guesses.
// Status M: equiv EQUAL (98 % / 98 %, 129 inputs, --solve 4 --native 0x7100726708); a broken turn update
// is caught. The original keeps the uncommon paths (mode 1, no scale, zero offset) at the end.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "util/FastMath.h"

extern const f32 kEpsSq __asm__("g_71013BE960");     // 1e-28
extern const f32 kEps __asm__("g_71013BEEAC");       // 1e-5
extern const f32 kInvTwoPi __asm__("g_71013BEE04");  // 1 / (2 pi)
extern const f32 kRadToDeg __asm__("g_71013BE4D4");  // 57.2958

struct Matrix34 {
    f32 m[3][4];  // rows; column 3 is the translation
};

struct Vec3f {
    f32 x, y, z;
};

struct Vec2f {
    f32 x, y;
};

struct AudioVec3 {
    f32 x, y, z;
};

struct QVec3 {
    f32 x, y, z;
};

struct QuatW {
    f32 w, x, y, z;
};

struct QuatWXYZ {
    f32 w, x, y, z;
};

struct Vec {
    f32 x, y, z;
};

struct Mtx34 {
    f32 m[3][4];
};

struct Obj;
struct OptPoint {
    Vec3f mPoint;  // 0x00
    bool mValid;   // 0x0C
    u8 _0D[0xB];
};

struct Actor7267CCSelf;
struct Parent;

extern const QVec3 kForward __asm__("g_71013BFD50");  // {0, 0, 1}

QuatWXYZ RotationToQuat(const Matrix34& m);
QVec3 QuatRotate(const QuatW& q, const QVec3& v);
f32 AngleBetween(const Vec3f& a, const Vec3f& b);
QuatW QuatMul(const QuatW& a, const QuatW& b);
OptPoint FindPoint(Obj* self, u8* a1) __asm__("_Z10Init2C6EE4P9Obj2C6EE4Ph");
f32 AngleBetween2D(const Vec2f& a, const Vec2f& b);
AudioVec3 SafeNormalized(const AudioVec3* v);
f32 Vec3Length(const AudioVec3* v);
Mtx34 AxisAngleMtx(const Vec& axis, const f32& angle) __asm__("_Z18AxisAngleMtx726708RK10Vec3726708RKf");
Vec3f Target(Actor7267CCSelf* self, EntityWorld* world) __asm__("_Z12Target7267CCP15Actor7267CCSelfP11EntityWorld");
void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

// the pose a child reports; the original passes a fourth (unused) argument
struct Pose {
    QuatW mRot;        // 0x00
    AudioVec3 mScale;  // 0x10
};
Pose* AskPose(Parent* parent, s32 index, Pose* obj,
                       const Vec2f* angle) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");

struct Parts {
    u8 _00[8];
    Parent* mParent;  // 0x08
};

struct Owner {
    u8 _00[0x38];
    const Matrix34* mMatrix;  // 0x38
};

struct Self {
    u8 _00[0x20];
    Owner* mOwner;  // 0x20
    u8 _28[0xC8 - 0x28];
    u32 mEntity;  // 0xC8
    u8 _CC[0x398 - 0xCC];
    s32 mMode;  // 0x398
    u8 _39C[0x561 - 0x39C];
    bool mNoScale;    // 0x561
    bool mFullScale;  // 0x562
};

void TurnScale(Self* self, EntityWorld* world, s32 index, f32* scale, f32* turn,
               bool* aligned) __asm__("fn_71007261CC");

static inline f32 Dot(const Vec3f& a, const Vec3f& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

static inline Vec3f Scaled(const Vec3f& v, f32 s) { return {v.x * s, v.y * s, v.z * s}; }

static inline Vec3f Sub(const Vec3f& a, const Vec3f& b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }

// a without its part along the unit vector n
static inline Vec3f Flatten(const Vec3f& a, const Vec3f& n) { return Sub(a, Scaled(n, Dot(n, a))); }

static inline bool Finite(f32 x) { return (__builtin_bit_cast(u32, x) & 0x7F800000) != 0x7F800000; }

// normalizes v in place (zero when not finite or too short) and returns its length
static inline f32 Normalize(Vec3f& v) {
    if (Finite(v.x) && Finite(v.y) && Finite(v.z) && v.x * v.x + v.y * v.y + v.z * v.z >= kEpsSq) {
        float32x2_t lo = vld1_f32(&v.x);
        float32x2_t hi = vcreate_f32(__builtin_bit_cast(u32, v.z));
        float32x4_t q = vcombine_f32(lo, hi);
        float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
        s = vpadd_f32(s, s);
        float32x2_t e = vrsqrte_f32(s);
        e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
        e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
        f32 len = vget_lane_f32(vmul_f32(s, e), 0);
        q = vmulxq_lane_f32(q, e, 0);
        vst1_f32(&v.x, vget_low_f32(q));
        v.z = vgetq_lane_f32(q, 2);
        return len;
    }
    v = {0.0f, 0.0f, 0.0f};
    return 0.0f;
}

// 0x71007261CC
void TurnScale(Self* self, EntityWorld* world, s32 index, f32* scale, f32* turn, bool* aligned) {
    EntityBase* e = world->mEntries[self->mEntity & 0x1FFFF].mEntity;
    e->GetTypeId();
    Parent* parent = (**(Parts***)((u8*)e + 0x2E8))->mParent;
    Matrix34 m;
    CopyBytes(&m, self->mOwner->mMatrix, sizeof(m));
    Vec3f pos = {m.m[0][3], m.m[1][3], m.m[2][3]};
    Vec3f target = Target((Actor7267CCSelf*)self, world);
    Vec3f up = {m.m[0][1], m.m[1][1], m.m[2][1]};
    Vec3f dir = Flatten(Sub(target, pos), up);
    f32 len = Normalize(dir);
    if (__builtin_fabsf(len) < kEps) {
        *scale = 0.0f;
        *turn = 0.0f;
        return;
    }
    Pose pose;
    Pose* r;
    f32 size;
    if (self->mMode == 0) {
        r = AskPose(parent, index, &pose, nullptr);
        size = r ? r->mScale.z : 1.0f;
    } else {
        Vec2f fwd = {m.m[0][2], m.m[2][2]};
        pose.mRot.w = dir.x;
        pose.mRot.x = dir.z;
        f32 side = m.m[0][0] * dir.x + m.m[1][0] * dir.y + m.m[2][0] * dir.z;
        f32 a = AngleBetween2D(fwd, *(Vec2f*)&pose.mRot);
        Vec2f angle = {(side >= 0.0f ? a : -a) * kRadToDeg, 0.0f};
        r = AskPose(parent, index, &pose, &angle);
        size = Vec3Length(&r->mScale);
    }
    if (__builtin_fabsf(size) < kEps)
        return;
    if (self->mNoScale) {
        *scale = 1.0f;
        *turn = 1.0f;
        if (size > 4.0f)
            *scale = 4.0f / size;
        return;
    }
    f32 ratio = len / size;
    *scale = 1.0f - ratio >= 0.0f ? ratio : 1.0f;
    if (self->mFullScale)
        *scale = 1.0f;
    if (!r || self->mMode != 0)
        return;
    Vec3f fwd = {m.m[0][2], m.m[1][2], m.m[2][2]};
    OptPoint t = FindPoint((Obj*)self, (u8*)world);
    if (!t.mValid)
        return;
    Vec3f fl = Flatten(t.mPoint, up);
    AudioVec3 flat = {fl.x, fl.y, fl.z};
    AudioVec3 n = SafeNormalized(&flat);
    Vec3f toward = {n.x, n.y, n.z};
    f32 quarter = 1.57079637f;
    Vec axis = {up.x, up.y, up.z};
    Mtx34 rot = AxisAngleMtx(axis, quarter);
    Vec3f w = {rot.m[0][0] * dir.x + rot.m[0][1] * dir.y + rot.m[0][2] * dir.z,
               rot.m[1][0] * dir.x + rot.m[1][1] * dir.y + rot.m[1][2] * dir.z,
               rot.m[2][0] * dir.x + rot.m[2][1] * dir.y + rot.m[2][2] * dir.z};
    f32 side = w.x * toward.x + w.y * toward.y + w.z * toward.z;
    f32 goal = AngleBetween(dir, toward) * kInvTwoPi * 360.0f;
    goal = side >= 0.0f ? goal : -goal;
    QuatWXYZ qm = RotationToQuat(m);
    QuatW q = {qm.w, qm.x, qm.y, qm.z};
    QuatW qr = QuatMul(q, r->mRot);
    QVec3 f = QuatRotate(qr, kForward);
    Vec3f facing = {f.x, f.y, f.z};
    f32 cur = AngleBetween(fwd, facing);
    cur = (goal >= 0.0f ? cur : -cur) * kRadToDeg;
    if (__builtin_fabsf(cur) < 1.0f) {
        *aligned = true;
        return;
    }
    *turn += (goal - cur) / cur;
}
