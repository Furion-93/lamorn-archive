// Quaternion product (w stored first, as in DecomposedTransform). Names are guesses.
#include "types.h"

struct QuatW {
    f32 w, x, y, z;
};

QuatW QuatMul(const QuatW& a, const QuatW& b);  // 0x7100277CE4

// 0x7100277CE4
QuatW QuatMul(const QuatW& a, const QuatW& b) {
    QuatW r;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.x = a.w * b.x + a.x * b.w + a.y * b.z - b.y * a.z;
    r.y = a.w * b.y + a.y * b.w + a.z * b.x - b.z * a.x;
    r.z = a.w * b.z + a.z * b.w + a.x * b.y - b.x * a.y;
    return r;
}

#include <arm_neon.h>

extern "C" f64 acos(f64);
extern "C" f64 sin(f64);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Quat4 {
    f32 x, y, z, w;
};

Quat4 QuatSlerp(f32 t, const Quat4* a, const Quat4* b);  // 0x710006EC7C

// 0x710006EC7C: normalized interpolation, spherical when the quaternions are apart; takes the short way
Quat4 QuatSlerp(f32 t, const Quat4* a, const Quat4* b) {  // hot
    f32 dot = b->x * a->x + b->y * a->y + b->z * a->z + b->w * a->w;
    f32 t0 = 1.0f - t;
    f32 t1 = t;
    if (!(__builtin_fabsf(dot) >= 0.9921875f)) {
        f64 d = __builtin_fabsf(dot);
        f64 c = -1.0 - d < 0.0 ? d : -1.0;
        f64 clamped = c - 1.0 < 0.0 ? c : 1.0;
        f64 omega = acos(clamped);
        f64 s = sin(omega);
        f32 sb = (f32)sin(omega * (f64)t);
        f32 sa = (f32)sin(omega * (f64)t0);
        t0 = (f32)((1.0 / s) * (f64)sa);
        t1 = (f32)((1.0 / s) * (f64)sb);
    }
    if (dot < 0.0f)
        t1 = -t1;
    float32x4_t qa = vld1q_f32(&a->x);
    float32x4_t qb = vld1q_f32(&b->x);
    float32x4_t v = vmulq_n_f32(qa, t0);
    v = vmlaq_n_f32(v, qb, t1);
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    float32x2_t e = vrsqrte_f32(sum);
    e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
    v = vmulxq_lane_f32(v, e, 0);
    return {vgetq_lane_f32(v, 0), vgetq_lane_f32(v, 1), vgetq_lane_f32(v, 2), vgetq_lane_f32(v, 3)};
}

struct EulerAngles {
    f32 x, y, z;
    s32 order;  // 0: y about the Z axis, z about the Y axis, then x; otherwise z about Z, y about Y, x
};

QuatW QuatFromEuler(const EulerAngles& e);  // 0x71001A7310

// M: the inlined hot-path product uses another operand/term order (and x is spilled in the original)
// 0x71001A7310
QuatW QuatFromEuler(const EulerAngles& e) {
    f32 x = e.x, y = e.y, z = e.z;
    if (e.order == 0) {
        f32 hy = y * 0.5f;
        f32 cy = cosf(hy);
        f32 sy = sinf(hy);
        QuatW qy = {cy, sy * 0.0f, sy * 0.0f, sy};
        f32 hz = z * 0.5f;
        f32 cz = cosf(hz);
        f32 sz = sinf(hz);
        QuatW qz = {cz, sz * 0.0f, sz, sz * 0.0f};
        QuatW yz = QuatMul(qy, qz);
        f32 hx = x * 0.5f;
        f32 cx = cosf(hx);
        f32 sx = sinf(hx);
        QuatW qx = {cx, sx, sx * 0.0f, sx * 0.0f};
        return QuatMul(yz, qx);
    }
    f32 hz = z * 0.5f;  // cold
    f32 cz = cosf(hz);  // cold
    f32 sz = sinf(hz);  // cold
    QuatW qz = {cz, sz * 0.0f, sz * 0.0f, sz};  // cold
    f32 hy = y * 0.5f;  // cold
    f32 cy = cosf(hy);  // cold
    f32 sy = sinf(hy);  // cold
    QuatW qy = {cy, sy * 0.0f, sy, sy * 0.0f};  // cold
    QuatW zy = QuatMul(qz, qy);  // cold
    f32 hx = x * 0.5f;  // cold
    f32 cx = cosf(hx);  // cold
    f32 sx = sinf(hx);  // cold
    f32 prod1 = sx * 0.0f;  // cold
    QuatW qx = {cx, sx, prod1, sx * 0.0f};  // cold
    return QuatMul(zy, qx);  // cold
}

struct QVec3 {
    f32 x, y, z;
};

QVec3 QuatRotate(const QuatW& q, const QVec3& v);  // 0x71001FC7D0

// 0x71001FC7D0: q * v * conj(q)
QVec3 QuatRotate(const QuatW& q, const QVec3& v) {
    f32 vx = v.x, vy = v.y, vz = v.z;
    f32 qy = q.y, qz = q.z, qx = q.x, qw = q.w;
    f32 tw = qx * vx + vy * qy + qz * vz;
    f32 tx = qw * vx + qy * vz - vy * qz;
    f32 ty = qw * vy + vx * qz - vz * qx;
    f32 tz = qw * vz + qx * vy - vx * qy;
    QVec3 r;
    r.x = tx * qw + qx * tw - ty * qz + qy * tz;
    r.y = ty * qw + qy * tw - tz * qx + qz * tx;
    r.z = tz * qw + qz * tw - tx * qy + qx * ty;
    return r;
}

static inline void LerpNormalize(Quat4* out, const Quat4& a, const Quat4& b, f32 s) {
    f32 x = a.x + s * (b.x - a.x);
    f32 y = a.y + s * (b.y - a.y);
    f32 z = a.z + s * (b.z - a.z);
    f32 w = a.w + s * (b.w - a.w);
    f32 inv = 1.0f / __builtin_sqrtf(x * x + y * y + z * z + w * w);
    out->x = x * inv;
    out->y = y * inv;
    out->z = z * inv;
    out->w = w * inv;
}

void QuatNlerpMid(Quat4* out, const Quat4* a, Quat4* b, f32 t);  // 0x710021E5C0

// normalized interpolation in two halves through the normalized midpoint; flips b to the short way first
// M: the original shares the z/w stores between the branches and keeps 1.0f in one register
// 0x710021E5C0
void QuatNlerpMid(Quat4* out, const Quat4* a, Quat4* b, f32 t) {
    if (a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w < -0.001953125f) {
        b->x = -b->x;  // cold
        b->y = -b->y;  // cold
        b->z = -b->z;  // cold
        b->w = -b->w;  // cold
    }
    Quat4 mid;
    LerpNormalize(&mid, *a, *b, 0.5f);
    if (t < 0.5f) {
        LerpNormalize(out, *a, mid, t + t);  // warm 500
    } else if (t > 0.5f) {
        LerpNormalize(out, mid, *b, (t - 0.5f) * 2.0f);
    } else {
        *out = mid;  // warm 10
    }
}

QVec3 QuatAxisX(const QuatW& q);  // 0x710031CE58

// first column of the rotation matrix (the rotated x axis)
// m: same operations, scheduled and allocated differently
// 0x710031CE58
QVec3 QuatAxisX(const QuatW& q) {
    f32 z2 = q.z + q.z;
    f32 y2 = q.y + q.y;
    f32 wz = q.w * z2;
    f32 xz = q.x * z2;
    f32 wy = q.w * y2;
    f32 xy = q.x * y2;
    QVec3 r;
    r.x = q.w * q.w + q.x * q.x - q.z * q.z - q.y * q.y;
    r.y = xy + wz;
    r.z = xz - wy;
    return r;
}

QuatW QuatRotationY(const f32& angle);  // 0x7100316CC0

// rotation about the y axis
// 0x7100316CC0
QuatW QuatRotationY(const f32& angle) {
    f32 half = angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    return {c, s * 0.0f, s, s * 0.0f};
}

struct QMtx34 {
    f32 m[3][4];
};

QMtx34 QuatToMatrix(const QuatW& q);  // 0x71002AC088

// m: instruction scheduling differs and clang pairs some of the stores.
// 0x71002AC088
QMtx34 QuatToMatrix(const QuatW& q) {
    f32 w = q.w, x = q.x, y = q.y, z = q.z;
    QMtx34 r;
    r.m[0][3] = 0.0f;
    r.m[1][3] = 0.0f;
    r.m[2][3] = 0.0f;
    f32 x2 = x + x;
    f32 z2 = z + z;
    f32 y2 = y + y;
    f32 wx = w * x2;
    f32 xx = x * x2;
    f32 yy = y * y2;
    f32 wy = w * y2;
    f32 wz = w * z2;
    f32 xy = x2 * y;
    f32 yz = y2 * z;
    f32 xz = x2 * z;
    f32 zz = z * z2;
    r.m[1][0] = xy + wz;
    r.m[1][2] = yz - wx;
    r.m[0][1] = xy - wz;
    r.m[0][2] = xz + wy;
    r.m[2][0] = xz - wy;
    r.m[2][1] = wx + yz;
    r.m[0][0] = 1.0f - yy - zz;
    r.m[1][1] = 1.0f - xx - zz;
    r.m[2][2] = 1.0f - xx - yy;
    return r;
}

// --- product of two (w, x, y, z) quaternions, negated when w comes out negative
struct QuatWA94BB0 {
    f32 w, x, y, z;
};

QuatWA94BB0 QuatMulPositive(const QuatWA94BB0& a, const QuatWA94BB0& b)
    __asm__("_Z21QuatMulPositiveA94BB0RK11QuatWA94BB0S1_");  // 0x7100A94BB0

// 0x7100A94BB0
QuatWA94BB0 QuatMulPositive(const QuatWA94BB0& a, const QuatWA94BB0& b) {
    f32 aw = a.w, ax = a.x, ay = a.y, az = a.z;
    f32 bw = b.w, bx = b.x, by = b.y, bz = b.z;
    f32 w = aw * bw - (ax * bx + ay * by + az * bz);
    f32 x = aw * bx + ax * bw + ay * bz - by * az;
    f32 y = aw * by + ay * bw + az * bx - bz * ax;
    f32 z = aw * bz + az * bw + ax * by - bx * ay;
    f32 s = w >= 0.0f ? 1.0f : -1.0f;
    return {w * s, x * s, y * s, z * s};
}

QVec3 QuatRotateInv(const QuatW& q, const QVec3& v) __asm__("_Z19QuatRotateInvDDADF4RK5QuatWRK5QVec3");  // 0x7100DDADF4

// 0x7100DDADF4: conj(q) * v * q
QVec3 QuatRotateInv(const QuatW& q, const QVec3& v) {
    f32 vx = v.x, vy = v.y, vz = v.z;
    f32 qy = q.y, qz = q.z, qx = q.x, qw = q.w;
    f32 tw = qx * vx + vy * qy + qz * vz;
    f32 tx = qw * vx - qy * vz + vy * qz;
    f32 ty = qw * vy - qz * vx + vz * qx;
    f32 tz = qw * vz - qx * vy + vx * qy;
    QVec3 r;
    r.x = tx * qw + qx * tw + ty * qz - qy * tz;
    r.y = ty * qw + qy * tw + tz * qx - qz * tx;
    r.z = tz * qw + qz * tw + tx * qy - qx * ty;
    return r;
}

QuatW QuatFromAxisAngle(const QVec3& axis, const f32& angle);  // 0x71006A0250

// 0x71006A0250: rotation by angle around the (unit) axis
QuatW QuatFromAxisAngle(const QVec3& axis, const f32& angle) {
    f32 half = angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    QuatW r;
    r.w = c;
    r.x = s * axis.x;
    r.y = s * axis.y;
    r.z = s * axis.z;
    return r;
}

QVec3 QuatAxisZ(const Quat4& q) __asm__("_Z15QuatAxisZ7AA5E4RK5Quat4");  // 0x71007AA5E4

// 0x71007AA5E4: the rotated z axis of a quaternion stored x, y, z, w (products kept unfused)
QVec3 QuatAxisZ(const Quat4& q) {
    f32 x = q.x, y = q.y;
    f32 y2 = y + y;
    f32 z = q.z, w = q.w;
    f32 z2 = z + z;
    f32 xy2 = x * y2;
    f32 yy2 = y * y2;
    f32 wy2 = y2 * w;
    f32 xz2 = x * z2;
    f32 zz2 = z * z2;
    f32 wz2 = z2 * w;
    QVec3 r;
    r.x = wy2 + xz2;
    r.y = wz2 - xy2;
    f32 t = 1.0f - yy2;
    r.z = t - zz2;
    return r;
}
