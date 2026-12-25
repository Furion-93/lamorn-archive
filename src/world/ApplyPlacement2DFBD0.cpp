// build-flags: -fno-builtin-memcpy
// Builds a component's new placement: from the source transform (optionally relative to the base
// transform +0x1C and/or times the current rotation) or the current placement, aimed at a target
// (+0x68, or along its own z axis; +0x87 keeps the height), turned by three angles (+0x58/+0x5C/+0x60,
// two orders by +0x64; +0x80 turns in local space and moves the offset +0x4C with it), the columns
// normalized (+0x81 without +0x82 keeps the current rotation). A changed placement or a changed random
// scale (+0x78..+0x7C) tells the listeners; +0x84 without +0x88 keeps the result as the old transform.
// Status M: equiv covers 90 % / 90 % with 0 differences (a stubbed Mtx34Mul reads stack past its
// argument, no difference with the callee executed; 37C-444, the all-equal compare, stays uncovered).
// Names are guesses.
#include <arm_neon.h>

#include "audio/SoundShape.h"
#include "math/Transform.h"
#include "util/FastMath.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
extern "C" f32 sinf(f32 x);
extern "C" f32 cosf(f32 x);

struct ListenerObj2DFBD0;
struct Comp2DFBD0;

struct Listener2DFBD0 {
    u8 _00[0x10];
    Listener2DFBD0* mNext;                     // 0x10
    ListenerObj2DFBD0* mObj;                   // 0x18
    void (ListenerObj2DFBD0::*mFn)(Comp2DFBD0*);  // 0x20
};

struct Placement2DFBD0 {
    Matrix34 mMatrix;  // 0x00
    f32 mScale[3];     // 0x30
    f32 mPos[3];       // 0x3C
};

struct Comp2DFBD0 {
    u8 _00[0x38];
    Placement2DFBD0* mPlace;  // 0x38
    u8 _40[0x138 - 0x40];
    Matrix34 mOld;            // 0x138
    u8 _168[0x178 - 0x168];
    Listener2DFBD0* mListeners;  // 0x178
};

struct Source2DFBD0 {
    Matrix34 mMatrix;  // 0x00
    bool mValid;       // 0x30
};

struct Params2DFBD0 {
    u8 _00[0x1C];
    Matrix34 mBase;      // 0x1C
    AudioVec3 mOffset;   // 0x4C
    f32 mAngle[3];       // 0x58
    s32 mOrder;          // 0x64
    AudioVec3 mTarget;   // 0x68
    bool mHasTarget;     // 0x74
    u8 _75[3];
    f32 mScaleMin;       // 0x78
    f32 mScaleMax;       // 0x7C
    bool mLocal;         // 0x80
    bool mNormalize;     // 0x81
    bool mTurnSource;    // 0x82
    bool mRelative;      // 0x83
    bool mKeepOld;       // 0x84
    u8 _85[2];
    bool mFlat;          // 0x87
    bool mNoKeepOld;     // 0x88
};

Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);  // 0x710012CDEC
Matrix34 Mul5712F8(const Matrix34& a, const Matrix34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
extern const AudioVec3 kUnitY2DFBD0 __asm__("g_71013BFA88");  // {0, 1, 0}
extern const f32 kAimEps2DFBD0 __asm__("g_71013BEE0C");       // 1e-4

void ApplyPlacement2DFBD0(u32* seed, Comp2DFBD0* comp, const Source2DFBD0* src, const Params2DFBD0* p)
    __asm__("fn_71002DFBD0");

[[gnu::always_inline]] static inline void Notify(Comp2DFBD0* comp) {
    for (Listener2DFBD0* l = comp->mListeners; l;) {
        Listener2DFBD0* next = l->mNext;
        (l->mObj->*l->mFn)(comp);
        l = next;
    }
}

[[gnu::always_inline]] static inline float32x4_t Comb(float32x4_t a, f32 x, float32x4_t b, f32 y,
                                                      float32x4_t c, f32 z) {
    float32x4_t v = vmulq_n_f32(a, x);
    v = vfmaq_n_f32(v, b, y);
    v = vfmaq_n_f32(v, c, z);
    return vaddq_f32(v, vdupq_n_f32(0.0f));
}

// 0x71002DFBD0
void ApplyPlacement2DFBD0(u32* seed, Comp2DFBD0* comp, const Source2DFBD0* src, const Params2DFBD0* p) {
    Matrix34 m;
    if (!src->mValid) {
        memcpy(&m, &comp->mPlace->mMatrix, sizeof(Matrix34));
    } else {
        memcpy(&m, &src->mMatrix, sizeof(Matrix34));
        if (p->mRelative) {
            Matrix34 inv = InvertMatrix34(p->mBase);
            Matrix34 rel = Mul5712F8(inv, comp->mPlace->mMatrix);
            Matrix34 t = Mul5712F8(m, rel);
            memcpy(&m, &t, sizeof(Matrix34));
        }
        if (p->mTurnSource) {
            const Matrix34& c = comp->mPlace->mMatrix;
            Matrix34 rot = {{{c.m[0][0], c.m[0][1], c.m[0][2], 0.0f},
                             {c.m[1][0], c.m[1][1], c.m[1][2], 0.0f},
                             {c.m[2][0], c.m[2][1], c.m[2][2], 0.0f}}};
            Matrix34 t = Mul5712F8(m, rot);
            memcpy(&m, &t, sizeof(Matrix34));
        }
    }
    if (p->mHasTarget || p->mFlat) {
        AudioVec3 pos = {m.m[0][3], m.m[1][3], m.m[2][3]};
        AudioVec3 target = p->mHasTarget ? p->mTarget
                                         : AudioVec3{m.m[0][3] + m.m[0][2], m.m[1][3] + m.m[1][2],
                                                     m.m[2][3] + m.m[2][2]};
        if (!(__builtin_fabsf(target.x - pos.x) < kAimEps2DFBD0 && __builtin_fabsf(target.y - pos.y) < kAimEps2DFBD0 &&
              __builtin_fabsf(target.z - pos.z) < kAimEps2DFBD0)) {
            Matrix34 look;
            if (p->mFlat) {
                AudioVec3 flat = {target.x, pos.y, target.z};
                look = LookAt12CDEC(&pos, &flat, &kUnitY2DFBD0, 1.9073486e-06f);
            } else {
                look = LookAt12CDEC(&pos, &target, &kUnitY2DFBD0, 1.9073486e-06f);
            }
            memcpy(&m, &look, sizeof(Matrix34));
        }
    }
    f32 ax = p->mAngle[0];
    bool local = p->mLocal;
    f32 az = p->mAngle[1];
    f32 ay = p->mAngle[2];
    f32 ca = cosf(ax);
    f32 sa = sinf(ax);
    f32 cb = cosf(ay);
    f32 sb = sinf(ay);
    f32 cc = cosf(az);
    f32 sc = sinf(az);
    f32 ncc = -cc;
    f32 r00, r01, r02, r10, r11, r12, r20, r21, r22;
    r00 = cb * cc;
    if (p->mOrder == 0) {
        f32 sasb = sa * sb;
        f32 casb = ca * sb;
        r01 = cc * sasb - sc * ca;
        r02 = cc * casb + sa * sc;
        r10 = cb * sc;
        r11 = sc * sasb + ca * cc;
        r12 = sc * casb + sa * ncc;
        r20 = -sb;
        r21 = sa * cb;
        r22 = ca * cb;
    } else {
        f32 cbsc = cb * sc;
        f32 sbsc = sb * sc;
        r01 = -(ca * cbsc) + sa * sb;
        r02 = sa * cbsc + ca * sb;
        r10 = sc;
        r11 = ca * cc;
        r12 = -(sa * cc);
        r20 = sb * ncc;
        r21 = ca * sbsc + sa * cb;
        r22 = -(sa * sbsc) + ca * cb;
    }
    float32x4_t m0 = vld1q_f32(m.m[0]);
    float32x4_t m1 = vld1q_f32(m.m[1]);
    float32x4_t m2 = vld1q_f32(m.m[2]);
    float32x4_t n0, n1, n2;
    if (!local) {
        n0 = Comb(m0, r00, m1, r01, m2, r02);
        n1 = Comb(m0, r10, m1, r11, m2, r12);
        n2 = Comb(m0, r20, m1, r21, m2, r22);
    } else {
        float32x4_t q0 = {r00, r01, r02, 0.0f};
        float32x4_t q1 = {r10, r11, r12, 0.0f};
        float32x4_t q2 = {r20, r21, r22, 0.0f};
        n0 = Comb(q0, vgetq_lane_f32(m0, 0), q1, vgetq_lane_f32(m0, 1), q2, vgetq_lane_f32(m0, 2));
        n1 = Comb(q0, vgetq_lane_f32(m1, 0), q1, vgetq_lane_f32(m1, 1), q2, vgetq_lane_f32(m1, 2));
        n2 = Comb(q0, vgetq_lane_f32(m2, 0), q1, vgetq_lane_f32(m2, 1), q2, vgetq_lane_f32(m2, 2));
    }
    f32 t0 = vgetq_lane_f32(m0, 3);
    f32 t1 = vgetq_lane_f32(m1, 3);
    f32 t2 = vgetq_lane_f32(m2, 3);
    m.m[0][0] = vgetq_lane_f32(n0, 0);
    m.m[0][1] = vgetq_lane_f32(n0, 1);
    m.m[0][2] = vgetq_lane_f32(n0, 2);
    m.m[1][0] = vgetq_lane_f32(n1, 0);
    m.m[1][1] = vgetq_lane_f32(n1, 1);
    m.m[1][2] = vgetq_lane_f32(n1, 2);
    m.m[2][0] = vgetq_lane_f32(n2, 0);
    m.m[2][1] = vgetq_lane_f32(n2, 1);
    m.m[2][2] = vgetq_lane_f32(n2, 2);
    f32 ox = p->mOffset.x, oy = p->mOffset.y, oz = p->mOffset.z;
    if (p->mLocal) {
        f32 tx = m.m[0][0] * ox + m.m[0][1] * oy + m.m[0][2] * oz;
        f32 ty = m.m[1][0] * ox + m.m[1][1] * oy + m.m[1][2] * oz;
        f32 tz = m.m[2][0] * ox + m.m[2][1] * oy + m.m[2][2] * oz;
        ox = tx;
        oy = ty;
        oz = tz;
    }
    m.m[0][3] = ox + t0;
    m.m[1][3] = oy + t1;
    m.m[2][3] = oz + t2;
    if (p->mNormalize && !p->mTurnSource) {
        const Matrix34& c = comp->mPlace->mMatrix;
        for (s32 i = 0; i < 3; i++)
            for (s32 j = 0; j < 3; j++)
                m.m[i][j] = c.m[i][j];
    }
    f32 len0 = FastSqrt(m.m[0][0] * m.m[0][0] + m.m[1][0] * m.m[1][0] + m.m[2][0] * m.m[2][0]);
    f32 len1 = FastSqrt(m.m[0][1] * m.m[0][1] + m.m[1][1] * m.m[1][1] + m.m[2][1] * m.m[2][1]);
    f32 len2 = FastSqrt(m.m[0][2] * m.m[0][2] + m.m[1][2] * m.m[1][2] + m.m[2][2] * m.m[2][2]);
    Placement2DFBD0* place = comp->mPlace;
    f32 inv0 = 1.0f / len0;
    m.m[0][0] *= inv0;
    m.m[1][0] *= inv0;
    m.m[2][0] *= inv0;
    f32 inv1 = 1.0f / len1;
    m.m[0][1] *= inv1;
    m.m[1][1] *= inv1;
    m.m[2][1] *= inv1;
    f32 inv2 = 1.0f / len2;
    m.m[0][2] *= inv2;
    m.m[1][2] *= inv2;
    m.m[2][2] *= inv2;
    bool same = true;
    for (s32 i = 0; i < 12; i++) {
        if (!(__builtin_fabsf((&m.m[0][0])[i] - (&place->mMatrix.m[0][0])[i]) < 1.1920929e-07f)) {
            same = false;
            break;
        }
    }
    if (!same) {
        memcpy(&place->mMatrix, &m, sizeof(Matrix34));
        Placement2DFBD0* pl = comp->mPlace;
        pl->mPos[0] = m.m[0][3];
        pl->mPos[1] = m.m[1][3];
        pl->mPos[2] = m.m[2][3];
        Notify(comp);
    }
    f32 lo = p->mScaleMin, hi = p->mScaleMax;
    u32 v = *seed * 0x41C64E6D + 0x3039;
    *seed = v;
    f32 scale = (f32)(v & 0xFFFFFFF) * 3.7252903e-09f * (hi - lo) + lo;
    Placement2DFBD0* pl = comp->mPlace;
    f32 sx = len0 * pl->mScale[0] * scale;
    f32 sy = len1 * pl->mScale[1] * scale;
    f32 sz = scale * (len2 * pl->mScale[2]);
    if (!(__builtin_fabsf(sx - pl->mScale[0]) < 1.1920929e-07f && __builtin_fabsf(sy - pl->mScale[1]) < 1.1920929e-07f &&
          __builtin_fabsf(sz - pl->mScale[2]) < 1.1920929e-07f)) {
        pl->mScale[0] = sx;
        pl->mScale[1] = sy;
        pl->mScale[2] = sz;
        Notify(comp);
    }
    if (p->mKeepOld && !p->mNoKeepOld)
        memcpy(&comp->mOld, &m, sizeof(Matrix34));
}
