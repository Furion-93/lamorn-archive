// Look-at constraint of a joint (0x71003BF7F0). The owner's model matrix (scaled by its node scale and, when
// the node has one, times its local transform) brings the target point (a model point handle, +0x14 of the
// parameters) into model space and the joint's parent brings it next to the joint. In the frame of the
// constraint (the product of the two parameter rotations) the direction to it must pass the optional
// checks, each with an on/off hysteresis flag in the self: not nearer (+0x3C) or farther (+0x3D) than a
// distance, inside a cone around +z (+0x3E); yaw (+0x41) and pitch (+0x42) are clamped. The aim point is
// written back in world space (+0x34), the direction turns at most +0x70 degrees per unit of `dt` from the
// last one (+0x18, rate limit +0x40), and the rotation taking the joint's +z onto it (in the constraint's
// frame, blended from identity by the weight +0x38) is applied to the joint's rotation, which is kept
// (+0x24), marked dirty and propagated (Fn_71003C0878). False when a distance or cone check fails.
// Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "math/Transform.h"
#include "util/FastMath.h"

extern const f32 kFlatSq3BF7F0 __asm__("g_71013BEF18");
extern const f32 kRadToDeg3BF7F0 __asm__("g_71013BE4D4");
extern const f32 kParallel3BF7F0 __asm__("g_71013BEF20");
extern const f32 kOpposite3BF7F0 __asm__("g_71013BEE2C");
extern const f32 kRenorm3BF7F0 __asm__("g_71013BEA18");
extern "C" float acosf(float);

struct Quat3BF7F0 {
    f32 w, x, y, z;
};
struct Quat88304C {
    f32 x, y, z, w;
};
Quat88304C QuatNlerp88304C(const Quat88304C& a, const Quat88304C& b, f32 t);
extern const Quat88304C kIdentity3BF7F0 __asm__("g_71013CE3CC");
f64 InvSqrtRefinedB44950(f64 x);

struct JointDef3BF7F0 {
    u8 _00[0x18];
    s16 mBase;    // 0x18
    s16 mParent;  // 0x1A
};
struct Joint3BF7F0 {
    JointDef3BF7F0* mDef;  // 0x00
    Matrix34 mMatrix;      // 0x08
    Quat3BF7F0 mRot;       // 0x38
    u8 _48[0xC];
    AudioVec3 mPos;  // 0x54
    bool mDirty;     // 0x60
    u8 _61[7];
};
static_assert(sizeof(Joint3BF7F0) == 0x68);
void UpdateJoint3C0878(Joint3BF7F0* joint) __asm__("Fn_71003C0878");

struct Params3BF7F0 {
    u8 _00[0x14];
    u32 mTarget;     // 0x14, a model point handle
    Quat3BF7F0 mA;   // 0x18
    Quat3BF7F0 mB;   // 0x28
    f32 mWeight;     // 0x38
    bool mNear;      // 0x3C
    bool mFar;       // 0x3D
    bool mCone;      // 0x3E
    u8 _3F;
    bool mRate;      // 0x40
    bool mYaw;       // 0x41
    bool mPitch;     // 0x42
    u8 _43;
    f32 mNearOn, mNearOff;    // 0x44
    f32 mFarOn, mFarOff;      // 0x4C
    f32 mConeOn, mConeOff;    // 0x54
    u8 _5C[4];
    f32 mYawMin, mYawMax;      // 0x60
    f32 mPitchMin, mPitchMax;  // 0x68
    f32 mMaxTurn;              // 0x70, degrees per unit of dt
};

struct Self3BF7F0 {
    u8 _00[8];
    Params3BF7F0* mParams;  // 0x08
    Joint3BF7F0* mJoint;    // 0x10
    AudioVec3 mDir;         // 0x18
    Quat3BF7F0 mRot;        // 0x24
    AudioVec3 mAim;         // 0x34
    bool mYawClamped;       // 0x40
    bool mPitchClamped;     // 0x41
    bool mTooFar;           // 0x42
    bool mTooNear;          // 0x43
    bool mOutside;          // 0x44
};

struct Owner3BF7F0 {
    u8 _00[0x40];
    u8* mModel;  // 0x40
};

bool LookAtJoint3BF7F0(Self3BF7F0* self, Owner3BF7F0* owner, f32 dt) __asm__("fn_71003BF7F0");

// a * b (w first)
static inline Quat3BF7F0 QuatMul3BF7F0(const Quat3BF7F0& a, const Quat3BF7F0& b) {
    Quat3BF7F0 r;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.x = a.w * b.x + a.x * b.w + a.y * b.z - b.y * a.z;
    r.y = a.w * b.y + a.y * b.w + a.z * b.x - b.z * a.x;
    r.z = a.w * b.z + a.z * b.w + a.x * b.y - b.x * a.y;
    return r;
}

// q * v * conj(q)
static inline AudioVec3 Rotate3BF7F0(const Quat3BF7F0& q, const AudioVec3& v) {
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
static inline AudioVec3 RotateInv3BF7F0(const Quat3BF7F0& q, const AudioVec3& v) {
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
static inline float32x4_t MulPoint3BF7F0(const f32* m, f32 x, f32 y, f32 z) {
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

// the joint's model matrix: the node matrix scaled by the node scale, times the local transform if any
static inline Matrix34 ModelMatrix3BF7F0(u8* model) {
    u8* node = model + *(u16*)(model + 0x16);
    u8* info = node + *(s16*)(node + 0x28);
    const f32* m = *(const f32**)(info + 0x10);
    f32 sx = m[12], sy = m[13], sz = m[14];
    float32x4_t a = vld1q_f32(m), b = vld1q_f32(m + 4), c = vld1q_f32(m + 8);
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
    if (node[0x25]) {
        const DecomposedTransform* t = (const DecomposedTransform*)(node + *(s16*)(info + 0x2C));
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

// the model point behind a handle (null when it is not one)
static inline const f32* ModelPoint3BF7F0(u8* model, u32 h) {
    if (h == 0xFFFFFFFF || (h & 0x1F0000) != 0x70000)
        return nullptr;
    u8* node = model + *(u16*)(model + 0x16);
    u8** table = *(u8***)(node + ((h >> 21) & 7) * 8 + 0x30);
    if (!table)
        return nullptr;
    return (const f32*)(table[h & 0x3F] + ((h >> 6) & 0x3FF) * 4 + 4);
}

static inline f32 Max3BF7F0(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
static inline f32 Min3BF7F0(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }

// one of the clamped angles: the point on the limit with the other component kept
static inline void ClampAxis3BF7F0(f32 limit, f32 sign, f32 other, f32* side, f32* fwd) {
    f32 c = (limit >= 0.0f ? limit : -limit) * -2.0f + 1.0f;
    c = c - 1.0f >= 0.0f ? 1.0f : c;
    f32 s = FastSqrt(1.0f - c * c);
    f32 h = FastSqrt(1.0f - other * other);
    *side = sign * s * h;
    *fwd = c * h;
}

// 0x71003BF7F0
bool LookAtJoint3BF7F0(Self3BF7F0* self, Owner3BF7F0* owner, f32 dt) {
    u8* model = owner->mModel;
    Params3BF7F0* p = self->mParams;
    Matrix34 world = ModelMatrix3BF7F0(model);
    const f32* point = ModelPoint3BF7F0(model, p->mTarget);
    Matrix34 inv = InvertMatrix34(world);
    float32x4_t local = MulPoint3BF7F0(&inv.m[0][0], point[0], point[1], point[2]);
    Joint3BF7F0* joint = self->mJoint;
    s16 pi = joint->mDef->mParent;
    Joint3BF7F0* parent = pi < 0 ? nullptr : joint + (pi - joint->mDef->mBase);
    Matrix34 pinv = InvertMatrix34(parent->mMatrix);
    float32x4_t lp = MulPoint3BF7F0(&pinv.m[0][0], vgetq_lane_f32(local, 0), vgetq_lane_f32(local, 1),
                                    vgetq_lane_f32(local, 2));
    Joint3BF7F0* j = self->mJoint;
    f32 dx = vgetq_lane_f32(lp, 0) - j->mPos.x;
    f32 dy = vgetq_lane_f32(lp, 1) - j->mPos.y;
    f32 dz = vgetq_lane_f32(lp, 2) - j->mPos.z;

    Quat3BF7F0 frame = QuatMul3BF7F0(p->mB, p->mA);
    AudioVec3 d = {dx, dy, dz};
    AudioVec3 r = RotateInv3BF7F0(frame, d);
    AudioVec3 n = NormalizedInline(r);
    f32 lenSq = r.y * r.y + r.x * r.x + r.z * r.z;
    {
        f32 len = FastSqrt(lenSq);
        AudioVec3 v = {n.x * len, n.y * len, n.z * len};
        AudioVec3 b = Rotate3BF7F0(frame, v);
        float32x4_t aim = MulPoint3BF7F0(&parent->mMatrix.m[0][0], j->mPos.x + b.x, j->mPos.y + b.y,
                                         j->mPos.z + b.z);
        StoreVec3(&self->mAim, aim);
    }

    f32 dist = -1.0f;
    if (p->mNear) {
        f32 limit = self->mTooNear ? p->mNearOff : p->mNearOn;
        dist = FastSqrt(dy * dy + dx * dx + dz * dz);
        self->mTooNear = dist < limit;
        if (dist < limit)
            return false;
    }
    if (p->mFar) {
        f32 limit = self->mTooFar ? p->mFarOff : p->mFarOn;
        if (dist < 0.0f)
            dist = FastSqrt(dy * dy + dx * dx + dz * dz);
        self->mTooFar = dist > limit;
        if (dist > limit)
            return false;
    }
    if (p->mCone) {
        f32 limit = self->mOutside ? p->mConeOff : p->mConeOn;
        f32 c = (1.0f - (n.x * 0.0f + n.y * 0.0f + n.z)) * 0.5f;
        self->mOutside = c > limit;
        if (c > limit)
            return false;
    }
    f32 nx = n.x, ny = n.y, nz = n.z;
    if (p->mYaw) {
        bool clamped = false;
        f32 h = nx * nx + nz * nz;
        if (h > kFlatSq3BF7F0) {
            f32 inv2 = FastRsqrt(h);
            f32 c = nz * inv2;
            f32 s = nx * inv2;
            f32 sign = s >= 0.0f ? 1.0f : -1.0f;
            f32 m = (1.0f - c) * 0.5f * sign;
            f32 limit = p->mYawMin;
            if (m < limit || (limit = p->mYawMax, m > limit)) {
                ClampAxis3BF7F0(limit, sign, ny, &nx, &nz);
                clamped = true;
            }
        }
        self->mYawClamped = clamped;
    }
    if (p->mPitch) {
        bool clamped = false;
        f32 h = ny * ny + nz * nz;
        if (h > kFlatSq3BF7F0) {
            f32 inv2 = FastRsqrt(h);
            f32 c = nz * inv2;
            f32 s = ny * inv2;
            f32 sign = s >= 0.0f ? 1.0f : -1.0f;
            f32 m = (1.0f - c) * 0.5f * sign;
            f32 limit = p->mPitchMin;
            if (m < limit || (limit = p->mPitchMax, m > limit)) {
                ClampAxis3BF7F0(limit, sign, nx, &ny, &nz);
                clamped = true;
            }
        }
        self->mPitchClamped = clamped;
    }
    {
        f32 len = FastSqrt(lenSq);
        AudioVec3 v = {nx * len, ny * len, nz * len};
        Quat3BF7F0 f2 = QuatMul3BF7F0(p->mB, p->mA);
        AudioVec3 b = Rotate3BF7F0(f2, v);
        Joint3BF7F0* j2 = self->mJoint;
        float32x4_t aim = MulPoint3BF7F0(&parent->mMatrix.m[0][0], j2->mPos.x + b.x, j2->mPos.y + b.y,
                                         j2->mPos.z + b.z);
        StoreVec3(&self->mAim, aim);
    }

    AudioVec3 dir = {nx, ny, nz};
    if (p->mRate) {
        AudioVec3 prev = self->mDir;
        f32 c = prev.x * nx + ny * prev.y + prev.z * nz;
        f32 angle = acosf(Min3BF7F0(Max3BF7F0(-1.0f, c), 1.0f)) * kRadToDeg3BF7F0;
        f32 limit = p->mMaxTurn * dt;
        if (angle > limit) {
            f32 t = limit / angle;
            f32 u = 1.0f - t;
            f32 ax = nx * t, ay = ny * t, az = nz * t;
            f32 bx = prev.x * u, by = prev.y * u, bz = prev.z * u;
            AudioVec3 m = {ax + bx, ay + by, az + bz};
            dir = NormalizedInline(m);
        }
    }
    self->mDir = dir;

    Joint3BF7F0* jt = self->mJoint;
    Quat3BF7F0 f3 = QuatMul3BF7F0(p->mB, p->mA);
    AudioVec3 v = Rotate3BF7F0(f3, dir);
    Quat3BF7F0 jf = QuatMul3BF7F0(jt->mRot, p->mA);
    AudioVec3 dl = NormalizedInline(RotateInv3BF7F0(jf, v));
    f32 c = dl.x * 0.0f + dl.y * 0.0f + dl.z;
    Quat3BF7F0 q = {1.0f, 0.0f, 0.0f, 0.0f};
    if (!(c >= kParallel3BF7F0) && !(c <= kOpposite3BF7F0)) {
        f32 s = FastSqrt((c + 1.0f) + (c + 1.0f));
        f32 inv1 = 1.0f / s;
        f32 cx = 0.0f * dl.z - 1.0f * dl.y;
        f32 cy = 1.0f * dl.x - 0.0f * dl.z;
        f32 cz = 0.0f * dl.y - 0.0f * dl.x;
        q.x = cx * inv1;
        q.y = cy * inv1;
        q.z = cz * inv1;
        q.w = s * 0.5f;
        if (c <= kRenorm3BF7F0) {
            f64 w = q.w, x = q.x, y = q.y, z = q.z;
            f32 k = (f32)InvSqrtRefinedB44950(w * w + x * x + y * y + z * z);
            q.w = q.w * k;
            q.x = q.x * k;
            q.y = q.y * k;
            q.z = q.z * k;
        }
    }
    const Quat3BF7F0& a = p->mA;
    Quat3BF7F0 r1 = QuatMul3BF7F0(a, q);
    Quat3BF7F0 ca = {a.w, -a.x, -a.y, -a.z};
    Quat3BF7F0 r2 = QuatMul3BF7F0(r1, ca);
    f32 k2 = FastRsqrt(r2.x * r2.x + r2.y * r2.y + r2.z * r2.z + r2.w * r2.w);
    Quat3BF7F0 delta = {r2.w * k2, r2.x * k2, r2.y * k2, r2.z * k2};
    if (p->mWeight != 1.0f) {
        Quat88304C b = QuatNlerp88304C(kIdentity3BF7F0, *(const Quat88304C*)&delta, p->mWeight);
        delta = *(Quat3BF7F0*)&b;
    }
    Joint3BF7F0* jj = self->mJoint;
    Quat3BF7F0 fin = QuatMul3BF7F0(jj->mRot, delta);
    f32 k3 = FastRsqrt(fin.x * fin.x + fin.y * fin.y + fin.z * fin.z + fin.w * fin.w);
    self->mRot.w = fin.w * k3;
    self->mRot.x = fin.x * k3;
    self->mRot.y = fin.y * k3;
    self->mRot.z = fin.z * k3;
    jj->mRot = self->mRot;
    self->mJoint->mDirty = true;
    UpdateJoint3C0878(self->mJoint);
    return true;
}
