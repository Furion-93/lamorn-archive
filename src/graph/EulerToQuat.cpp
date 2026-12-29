// Rotation node: three angle inputs (degrees) to a quaternion. Order 0 uses the polynomial sine/cosine
// and the Z*Y*X matrix written out; orders 1..5 (and others) multiply the axis matrices in a table order.
#include <arm_neon.h>

#include "graph/FloatNode.h"
#include "math/CMath.h"
#include "math/Numbers.h"
#include "util/FastMath.h"
#include "util/FastTrig.h"

extern const s32 kNextAxis[3];  // 0x71013CE3EC, {1, 2, 0}

// 1 / sqrt(x) with a single Newton step and no lower bound
static inline f32 FastRsqrt1(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrsqrte_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    return vget_lane_f32(e, 0);
}

// rotation matrix (row-major 3x3) to quaternion
static inline void MatrixToQuat(const f32* m, Quat* out) {
    f32 q[3];
    f32 w;
    f32 t = m[0] + m[4] + m[8];
    if (t > 0.0f) {
        f32 s = t + 1.0f;
        f32 r = FastRsqrt(s);
        w = s * r * 0.5f;
        f32 f = 0.5f * r;
        q[0] = (m[7] - m[5]) * f;
        q[1] = (m[2] - m[6]) * f;
        q[2] = (m[3] - m[1]) * f;
    } else {
        s32 i = m[4] > m[0];
        if (m[8] > m[i * 4])
            i = 2;
        s32 j = kNextAxis[i];
        s32 k = kNextAxis[j];
        f32 s = m[i * 4] - (m[j * 4] + m[k * 4]) + 1.0f;
        f32 r = FastRsqrt(s);
        f32 f = 0.5f * r;
        q[i] = s * r * 0.5f;
        q[j] = f * (m[j * 3 + i] + m[i * 3 + j]);
        q[k] = f * (m[k * 3 + i] + m[i * 3 + k]);
        w = f * (m[k * 3 + j] - m[j * 3 + k]);
    }
    out->w = w;
    out->x = q[0];
    out->y = q[1];
    out->z = q[2];
}

static inline void Mul33(f32* r, const f32* a, const f32* b) {
    for (int row = 0; row < 3; row++)
        for (int col = 0; col < 3; col++)
            r[row * 3 + col] =
                a[row * 3] * b[col] + a[row * 3 + 1] * b[3 + col] + a[row * 3 + 2] * b[6 + col];
}

static const u8 kOrderXYZ[3] = {0, 1, 2};
static const u8 kOrderXZY[3] = {0, 2, 1};
static const u8 kOrderYXZ[3] = {1, 0, 2};
static const u8 kOrderYZX[3] = {1, 2, 0};
static const u8 kOrderZXY[3] = {2, 0, 1};
static const u8 kOrderZYX[3] = {2, 1, 0};

class EulerToQuatNode {
public:
    virtual void Unk00();
    bool Evaluate(void* ctx, s32 index, Quat* out);  // 0x7100DE7828

    u8 unk08[0x10];
    GraphNode* mX;  // 0x18
    GraphNode* mY;  // 0x20
    GraphNode* mZ;  // 0x28
    u8 mOrder;      // 0x30
};

// 0x7100DE7828
bool EulerToQuatNode::Evaluate(void* ctx, s32 index, Quat* out) {
    f32 deg[3] = {0.0f, 0.0f, 0.0f};
    mX->Evaluate(ctx, index, &deg[0]);
    mY->Evaluate(ctx, index, &deg[1]);
    mZ->Evaluate(ctx, index, &deg[2]);
    f32 ax = deg[0] * kRadiansPerDegree;
    f32 ay = deg[1] * kRadiansPerDegree;
    f32 az = deg[2] * kRadiansPerDegree;

    if (mOrder == 0) {
        f32 sx = FastSin(ax);
        f32 cx = FastCos(ax);
        f32 sy = FastSin(ay);
        f32 cy = FastCos(ay);
        f32 sz = FastSin(az);
        f32 cz = FastCos(az);
        f32 nx = FastRsqrt1(sx * sx + cx * cx);
        f32 ny = FastRsqrt1(sy * sy + cy * cy);
        f32 nz = FastRsqrt1(sz * sz + cz * cz);
        sx *= nx;
        cx *= nx;
        sy *= ny;
        cy *= ny;
        sz *= nz;
        cz *= nz;
        f32 m[9];
        m[0] = cy * cz;
        m[1] = sx * sy * cz - cx * sz;
        m[2] = cx * sy * cz + sx * sz;
        m[3] = cy * sz;
        m[4] = sx * sy * sz + cx * cz;
        m[5] = cx * sy * sz - sx * cz;
        m[6] = -sy;
        m[7] = sx * cy;
        m[8] = cx * cy;
        MatrixToQuat(m, out);
        return true;
    }

    const u8* order;
    switch (mOrder) {
    case 1:
        order = kOrderXYZ;
        break;
    case 2:
        order = kOrderXZY;
        break;
    case 3:
        order = kOrderYXZ;
        break;
    case 4:
        order = kOrderYZX;
        break;
    case 5:
        order = kOrderZXY;
        break;
    default:
        order = kOrderZYX;
        break;
    }
    f32 s = sinf(ax);
    f32 c = cosf(ax);
    f32 rx[9] = {1.0f, 0.0f, 0.0f, 0.0f, c, -s, 0.0f, s, c};
    s = sinf(ay);
    c = cosf(ay);
    f32 ry[9] = {c, 0.0f, s, 0.0f, 1.0f, 0.0f, -s, 0.0f, c};
    s = sinf(az);
    c = cosf(az);
    f32 rz[9] = {c, -s, 0.0f, s, c, 0.0f, 0.0f, 0.0f, 1.0f};
    const f32* axes[3] = {rx, ry, rz};
    f32 ab[9];
    f32 m[9];
    Mul33(ab, axes[order[0]], axes[order[1]]);
    Mul33(m, ab, axes[order[2]]);
    MatrixToQuat(m, out);
    return true;
}
