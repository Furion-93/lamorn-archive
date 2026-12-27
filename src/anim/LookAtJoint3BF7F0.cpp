// Turns a joint of a character so that it looks at a point (a constraint of an AnimatedSkeleton). The direction to the
// point, seen in the frame of the constraint (two rotations from its properties), must pass the checks that are on: not
// nearer and not farther than a distance and inside a cone around +z, each with a second limit once it has failed.
// Yaw and pitch are clamped. The direction turns at most mMaxTurn degrees per second from the last one, and the
// rotation that takes the joint's +z onto it, weakened by the weight, is applied to the joint. mAim is where the joint
// looks, in the model. False when a check fails. Names are guesses.
#include <arm_neon.h>

#include "anim/Skeleton.h"
#include "audio/AudioVec.h"
#include "math/Transform.h"
#include "ui/CharacterRenderer.h"
#include "util/FastMath.h"

extern const f32 kFlatSquare __asm__("g_71013BEF18");
extern const f32 kRadToDeg __asm__("g_71013BE4D4");
extern const f32 kParallel __asm__("g_71013BEF20");
extern const f32 kOpposite __asm__("g_71013BEE2C");
extern const f32 kRenormalize __asm__("g_71013BEA18");
extern "C" float acosf(float);

struct Rotation {
    f32 w, x, y, z;
};
struct Quat {
    f32 x, y, z, w;
};
Quat QuatNlerp(const Quat& a, const Quat& b, f32 t) __asm__("_Z15QuatNlerp88304CRK10Quat88304CS1_f");
extern const Quat kIdentity __asm__("g_71013CE3CC");
f64 InvSqrtRefined(f64 x) __asm__("_Z20InvSqrtRefinedB44950d");

void UpdateJoint(Joint* joint) __asm__("Fn_71003C0878");  // 0x71003C0878, makes its matrix and those behind it

struct LookAtProps {
    u8 _00[0x14];
    u32 mTarget;            // 0x14, a PoseValue: the point
    Rotation mJointFrame;   // 0x18, turns +z of the joint to where it looks
    Rotation mParentFrame;  // 0x28
    f32 mWeight;            // 0x38
    bool mHasMinDistance;   // 0x3C
    bool mHasMaxDistance;   // 0x3D
    bool mHasCone;          // 0x3E
    u8 _3F;
    bool mHasMaxTurn;   // 0x40
    bool mClampsYaw;    // 0x41
    bool mClampsPitch;  // 0x42
    u8 _43;
    // the second of two limits holds while the check fails
    f32 mMinDistance, mMinDistanceAgain;  // 0x44
    f32 mMaxDistance, mMaxDistanceAgain;  // 0x4C
    f32 mCone, mConeAgain;                // 0x54, 0: ahead, 1: behind
    u8 _5C[4];
    f32 mMinYaw, mMaxYaw;      // 0x60, -1..1, as mCone with a sign
    f32 mMinPitch, mMaxPitch;  // 0x68
    f32 mMaxTurn;              // 0x70, degrees per second
};

struct LookAtJoint {
    u8 _00[8];
    LookAtProps* mProps;   // 0x08
    Joint* mJoint;         // 0x10
    AudioVec3 mDirection;  // 0x18, the last one
    Rotation mRotation;    // 0x24, the last one of the joint
    AudioVec3 mAim;        // 0x34
    bool mIsYawClamped;    // 0x40
    bool mIsPitchClamped;  // 0x41
    bool mIsTooFar;        // 0x42
    bool mIsTooNear;       // 0x43
    bool mIsOutside;       // 0x44, of the cone

    bool Update(AnimatedSkeleton* skeleton, f32 dt) __asm__("fn_71003BF7F0");  // 0x71003BF7F0
};

// a * b (w first)
static inline Rotation QuatMul(const Rotation& a, const Rotation& b) {
    Rotation r;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.x = a.w * b.x + a.x * b.w + a.y * b.z - b.y * a.z;
    r.y = a.w * b.y + a.y * b.w + a.z * b.x - b.z * a.x;
    r.z = a.w * b.z + a.z * b.w + a.x * b.y - b.x * a.y;
    return r;
}

// q * v * conj(q)
static inline AudioVec3 Rotate(const Rotation& q, const AudioVec3& v) {
    f32 vx = v.x, vy = v.y, vz = v.z;
    f32 qy = q.y, qz = q.z, qx = q.x, qw = q.w;
    f32 tw = qx * vx + vy * qy + qz * vz;
    f32 tx = qw * vx + qy * vz - vy * qz;
    f32 ty = qw * vy + vx * qz - vz * qx;
    f32 tz = qw * vz + qx * vy - vx * qy;
    AudioVec3 r;
    r.x = tx * qw + qx * tw - ty * qz + qy * tz;
    r.y = ty * qw + qy * tw - tz * qx + qz * tx;
    r.z = tz * qw + qz * tw - tx * qy + qx * ty;
    return r;
}

// conj(q) * v * q
static inline AudioVec3 RotateInv(const Rotation& q, const AudioVec3& v) {
    f32 vx = v.x, vy = v.y, vz = v.z;
    f32 qy = q.y, qz = q.z, qx = q.x, qw = q.w;
    f32 tw = qx * vx + vy * qy + qz * vz;
    f32 tx = qw * vx - qy * vz + vy * qz;
    f32 ty = qw * vy - qz * vx + vz * qx;
    f32 tz = qw * vz - qx * vy + vx * qy;
    AudioVec3 r;
    r.x = tx * qw + qx * tw + ty * qz - qy * tz;
    r.y = ty * qw + qy * tw + tz * qx - qz * tx;
    r.z = tz * qw + qz * tw + tx * qy - qx * ty;
    return r;
}

// m * (x, y, z, 1), on the transposed rows as the original does
static inline float32x4_t MulPoint(const f32* m, f32 x, f32 y, f32 z) {
    float32x4_t r0 = vld1q_f32(m), r1 = vld1q_f32(m + 4), r2 = vld1q_f32(m + 8);
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t t0 = vzip1q_f32(r0, r2), t1 = vzip2q_f32(r0, r2);
    float32x4_t t2 = vzip1q_f32(r1, zero), t3 = vzip2q_f32(r1, zero);
    float32x4_t c0 = vzip1q_f32(t0, t2), c1 = vzip2q_f32(t0, t2);
    float32x4_t c2 = vzip1q_f32(t1, t3), c3 = vzip2q_f32(t1, t3);
    float32x4_t acc = vmulq_n_f32(c0, x);
    acc = vfmaq_n_f32(acc, c1, y);
    acc = vfmaq_n_f32(acc, c2, z);
    return vaddq_f32(c3, acc);
}

static inline void StoreVec3(AudioVec3* out, float32x4_t v) {
    out->x = vgetq_lane_f32(v, 0);
    out->y = vgetq_lane_f32(v, 1);
    out->z = vgetq_lane_f32(v, 2);
}

// the entity's matrix with its scale, times the root of the pose when the animations have moved it
static inline Matrix34 ModelToWorld(AnimatedCharacter* character) {
    AnimatedCharacter::Pose* pose = character->GetPose();
    const AnimatedCharacter::PlacementRef* ref = pose->GetPlacementRef();
    const EntityPlacement* placement = ref->mPlacement;
    f32 sx = placement->mScale[0], sy = placement->mScale[1], sz = placement->mScale[2];
    float32x4_t a = vld1q_f32(placement->mToWorld[0]);
    float32x4_t b = vld1q_f32(placement->mToWorld[1]);
    float32x4_t c = vld1q_f32(placement->mToWorld[2]);
    a = vsetq_lane_f32(sx * vgetq_lane_f32(a, 0), a, 0);
    a = vsetq_lane_f32(sy * vgetq_lane_f32(a, 1), a, 1);
    a = vsetq_lane_f32(sz * vgetq_lane_f32(a, 2), a, 2);
    b = vsetq_lane_f32(sx * vgetq_lane_f32(b, 0), b, 0);
    b = vsetq_lane_f32(sy * vgetq_lane_f32(b, 1), b, 1);
    b = vsetq_lane_f32(sz * vgetq_lane_f32(b, 2), b, 2);
    c = vsetq_lane_f32(sx * vgetq_lane_f32(c, 0), c, 0);
    c = vsetq_lane_f32(sy * vgetq_lane_f32(c, 1), c, 1);
    c = vsetq_lane_f32(sz * vgetq_lane_f32(c, 2), c, 2);
    Matrix34 w;
    if (pose->mHasRoot) {
        const DecomposedTransform* t = (const DecomposedTransform*)((u8*)pose + ref->mRoot);
        f32 qw = t->rotW, qx = t->rot[0], qy = t->rot[1], qz = t->rot[2];
        f32 x2 = qx + qx, y2 = qy + qy, z2 = qz + qz;
        f32 xx = qx * x2, yy = qy * y2, zz = qz * z2;
        f32 wx = qw * x2, wy = qw * y2, wz = qw * z2;
        f32 xy = x2 * qy, xz = x2 * qz, yz = y2 * qz;
        f32 lsx = t->scale[0], lsy = t->scale[1], lsz = t->scale[2];
        float32x4_t l0 = {lsx * (1.0f - yy - zz), lsy * (xy - wz), (xz + wy) * lsz, t->pos[0]};
        float32x4_t l1 = {lsx * (xy + wz), lsy * (1.0f - xx - zz), (yz - wx) * lsz, t->pos[1]};
        float32x4_t l2 = {lsx * (xz - wy), (wx + yz) * lsy, (1.0f - xx - yy) * lsz, t->pos[2]};
        float32x4_t ta = vsetq_lane_f32(vgetq_lane_f32(a, 3), vdupq_n_f32(0.0f), 3);
        float32x4_t tb = vsetq_lane_f32(vgetq_lane_f32(b, 3), vdupq_n_f32(0.0f), 3);
        float32x4_t tc = vsetq_lane_f32(vgetq_lane_f32(c, 3), vdupq_n_f32(0.0f), 3);
        float32x4_t ra = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(l0, a, 0), l1, a, 1), l2, a, 2);
        float32x4_t rb = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(l0, b, 0), l1, b, 1), l2, b, 2);
        float32x4_t rc = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(l0, c, 0), l1, c, 1), l2, c, 2);
        vst1q_f32(w.m[0], vaddq_f32(ta, ra));
        vst1q_f32(w.m[1], vaddq_f32(tb, rb));
        vst1q_f32(w.m[2], vaddq_f32(tc, rc));
    } else {
        vst1q_f32(w.m[0], a);
        vst1q_f32(w.m[1], b);
        vst1q_f32(w.m[2], c);
    }
    return w;
}

// the place in the world that a PoseValue stands for (null when it is of another type)
static inline const f32* FindPoint(AnimatedCharacter* character, u32 value) {
    if (value == JointDesc::kNoValue || (value & 0x1F0000) != 0x70000)
        return nullptr;
    u8* const* blocks = character->GetPose()->GetBlocks((value >> 21) & 7);
    if (!blocks)
        return nullptr;
    return (const f32*)(blocks[value & 0x3F] + ((value >> 6) & 0x3FF) * 4 + 4);
}

static inline Rotation Normalized(const Rotation& q) {
    f32 inv = FastRsqrt(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
    return {q.w * inv, q.x * inv, q.y * inv, q.z * inv};
}

// one of the clamped angles: the point on the limit with the other component kept
static inline void ClampAxis(f32 limit, f32 sign, f32 other, f32* side, f32* forward) {
    f32 c = (limit >= 0.0f ? limit : -limit) * -2.0f + 1.0f;
    c = c - 1.0f >= 0.0f ? 1.0f : c;
    f32 s = FastSqrt(1.0f - c * c);
    f32 h = FastSqrt(1.0f - other * other);
    *side = sign * s * h;
    *forward = c * h;
}

// clamps the angle between `side` and `forward`, true when it was outside
[[gnu::always_inline]] static inline bool ClampAngle(f32 min, const f32& max, f32 other, f32* side, f32* forward) {
    f32 square = *side * *side + *forward * *forward;
    if (!(square > kFlatSquare))
        return false;
    f32 inv = FastRsqrt(square);
    f32 c = *forward * inv;
    f32 s = *side * inv;
    f32 sign = s >= 0.0f ? 1.0f : -1.0f;
    f32 angle = (1.0f - c) * 0.5f * sign;
    f32 limit = min;
    if (angle < limit || (limit = max, angle > limit)) {
        ClampAxis(limit, sign, other, side, forward);
        return true;
    }
    return false;
}

static inline const Rotation& RotationOf(const Joint* joint) { return *(const Rotation*)joint->mRotation; }

// the place at `offset` from the joint, in the model
[[gnu::always_inline]] static inline void SetAim(AudioVec3* aim, const Joint* parent, const Joint* joint,
                                                 const AudioVec3& offset) {
    StoreVec3(aim, MulPoint(&parent->mToModel[0][0], joint->mPosition[0] + offset.x, joint->mPosition[1] + offset.y,
                            joint->mPosition[2] + offset.z));
}

// 0x71003BF7F0
bool LookAtJoint::Update(AnimatedSkeleton* skeleton, f32 dt) {
    AnimatedCharacter* character = skeleton->mCharacter;
    LookAtProps* props = mProps;
    // the point in the model, then in the parent of the joint
    Matrix34 toWorld = ModelToWorld(character);
    const f32* point = FindPoint(character, props->mTarget);
    Matrix34 toModel = InvertMatrix34(toWorld);
    float32x4_t inModel = MulPoint(&toModel.m[0][0], point[0], point[1], point[2]);
    Joint* parent = GetParent(mJoint);
    Matrix34 toParent = InvertMatrix34(*(const Matrix34*)parent->mToModel);
    float32x4_t inParent =
        MulPoint(&toParent.m[0][0], vgetq_lane_f32(inModel, 0), vgetq_lane_f32(inModel, 1), vgetq_lane_f32(inModel, 2));
    Joint* joint = mJoint;
    f32 dx = vgetq_lane_f32(inParent, 0) - joint->mPosition[0];
    f32 dy = vgetq_lane_f32(inParent, 1) - joint->mPosition[1];
    f32 dz = vgetq_lane_f32(inParent, 2) - joint->mPosition[2];

    Rotation frame = QuatMul(props->mParentFrame, props->mJointFrame);
    AudioVec3 offset = {dx, dy, dz};
    AudioVec3 inFrame = RotateInv(frame, offset);
    AudioVec3 n = NormalizedInline(inFrame);
    f32 square = inFrame.y * inFrame.y + inFrame.x * inFrame.x + inFrame.z * inFrame.z;
    {
        f32 distance = FastSqrt(square);
        AudioVec3 v = {n.x * distance, n.y * distance, n.z * distance};
        SetAim(&mAim, parent, joint, Rotate(frame, v));
    }

    f32 distance = -1.0f;  // not known yet
    if (props->mHasMinDistance) {
        f32 limit = mIsTooNear ? props->mMinDistanceAgain : props->mMinDistance;
        distance = FastSqrt(dy * dy + dx * dx + dz * dz);
        mIsTooNear = distance < limit;
        if (distance < limit)
            return false;
    }
    if (props->mHasMaxDistance) {
        f32 limit = mIsTooFar ? props->mMaxDistanceAgain : props->mMaxDistance;
        if (distance < 0.0f)
            distance = FastSqrt(dy * dy + dx * dx + dz * dz);
        mIsTooFar = distance > limit;
        if (distance > limit)
            return false;
    }
    if (props->mHasCone) {
        f32 limit = mIsOutside ? props->mConeAgain : props->mCone;
        f32 angle = (1.0f - (n.x * 0.0f + n.y * 0.0f + n.z)) * 0.5f;
        mIsOutside = angle > limit;
        if (angle > limit)
            return false;
    }
    f32 nx = n.x, ny = n.y, nz = n.z;
    if (props->mClampsYaw)
        mIsYawClamped = ClampAngle(props->mMinYaw, props->mMaxYaw, ny, &nx, &nz);
    if (props->mClampsPitch)
        mIsPitchClamped = ClampAngle(props->mMinPitch, props->mMaxPitch, nx, &ny, &nz);
    {
        f32 length = FastSqrt(square);
        AudioVec3 v = {nx * length, ny * length, nz * length};
        AudioVec3 clamped = Rotate(QuatMul(props->mParentFrame, props->mJointFrame), v);
        SetAim(&mAim, parent, mJoint, clamped);
    }

    AudioVec3 direction = {nx, ny, nz};
    if (props->mHasMaxTurn) {
        AudioVec3 last = mDirection;
        f32 c = last.x * nx + ny * last.y + last.z * nz;
        f32 angle = acosf(Min(Max(-1.0f, c), 1.0f)) * kRadToDeg;
        f32 limit = props->mMaxTurn * dt;
        if (angle > limit) {
            f32 t = limit / angle;
            f32 u = 1.0f - t;
            f32 ax = nx * t, ay = ny * t, az = nz * t;
            f32 bx = last.x * u, by = last.y * u, bz = last.z * u;
            AudioVec3 between = {ax + bx, ay + by, az + bz};
            direction = NormalizedInline(between);
        }
    }
    mDirection = direction;

    // the rotation from +z to the direction, as the joint sees it
    AudioVec3 look = Rotate(QuatMul(props->mParentFrame, props->mJointFrame), direction);
    Rotation jointFrame = QuatMul(RotationOf(mJoint), props->mJointFrame);
    AudioVec3 to = NormalizedInline(RotateInv(jointFrame, look));
    f32 c = to.x * 0.0f + to.y * 0.0f + to.z;
    Rotation turn = {1.0f, 0.0f, 0.0f, 0.0f};
    if (!(c >= kParallel) && !(c <= kOpposite)) {
        f32 s = FastSqrt((c + 1.0f) + (c + 1.0f));
        f32 inv = 1.0f / s;
        f32 cx = 0.0f * to.z - 1.0f * to.y;
        f32 cy = 1.0f * to.x - 0.0f * to.z;
        f32 cz = 0.0f * to.y - 0.0f * to.x;
        turn.x = cx * inv;
        turn.y = cy * inv;
        turn.z = cz * inv;
        turn.w = s * 0.5f;
        if (c <= kRenormalize) {
            f64 w = turn.w, x = turn.x, y = turn.y, z = turn.z;
            f32 k = (f32)InvSqrtRefined(w * w + x * x + y * y + z * z);
            turn.w = turn.w * k;
            turn.x = turn.x * k;
            turn.y = turn.y * k;
            turn.z = turn.z * k;
        }
    }
    const Rotation& a = props->mJointFrame;
    Rotation inverse = {a.w, -a.x, -a.y, -a.z};
    Rotation delta = Normalized(QuatMul(QuatMul(a, turn), inverse));
    if (props->mWeight != 1.0f) {
        Quat weak = QuatNlerp(kIdentity, *(const Quat*)&delta, props->mWeight);
        delta = *(Rotation*)&weak;
    }
    joint = mJoint;
    mRotation = Normalized(QuatMul(RotationOf(joint), delta));
    *(Rotation*)joint->mRotation = mRotation;
    mJoint->mIsMoved = true;
    UpdateJoint(mJoint);
    return true;
}
