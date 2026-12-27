// build-flags: -fno-builtin-memcpy
// Puts a newly created entity at its place, as the spawn parameters say: from the given place, looking at a target,
// turned by three angles, moved by an offset and with a random scale. Names are guesses.
// Status M: hand-made states (tools/synth/ApplyPlacement2DFBD0.py, equiv --real --no-step-in, the matrix functions
// native): 0 differences, 89 % / 88 % covered; the only note is on x1 at the end, which is no result.
#include <arm_neon.h>

#include "util/FastMath.h"
#include "world/Spawner.h"

extern "C" f32 sinf(f32 x);
extern "C" f32 cosf(f32 x);

Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up,
                      f32 minLength);                                                             // 0x710012CDEC
Matrix34 Multiply(const Matrix34& a, const Matrix34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");  // 0x71005712F8
extern const AudioVec3 kUp __asm__("g_71013BFA88");      // 0x71013BFA88, {0, 1, 0}
extern const f32 kSamePlace __asm__("g_71013BEE0C");    // 0x71013BEE0C, 1e-4

[[gnu::always_inline]] static inline bool IsAlmost(f32 a, f32 b) {
    return __builtin_fabsf(a - b) < __FLT_EPSILON__;
}

[[gnu::always_inline]] static inline void Assign(Matrix34* to, const Matrix34& from) {
    memcpy(to, &from, sizeof(Matrix34));
}

// a rotation in rows
struct Rotation {
    f32 m00, m01, m02;
    f32 m10, m11, m12;
    f32 m20, m21, m22;
};

[[gnu::always_inline]] static inline Rotation MakeRotation(const AudioVec3& angles, s32 order) {
    f32 cosX = cosf(angles.x);
    f32 sinX = sinf(angles.x);
    f32 cosY = cosf(angles.z);
    f32 sinY = sinf(angles.z);
    f32 cosZ = cosf(angles.y);
    f32 sinZ = sinf(angles.y);
    f32 minusCosZ = -cosZ;
    Rotation r;
    r.m00 = cosY * cosZ;
    if (order == 0) {
        f32 sinXsinY = sinX * sinY;
        f32 cosXsinY = cosX * sinY;
        r.m01 = cosZ * sinXsinY - sinZ * cosX;
        r.m02 = cosZ * cosXsinY + sinX * sinZ;
        r.m10 = cosY * sinZ;
        r.m11 = sinZ * sinXsinY + cosX * cosZ;
        r.m12 = sinZ * cosXsinY + sinX * minusCosZ;
        r.m20 = -sinY;
        r.m21 = sinX * cosY;
        r.m22 = cosX * cosY;
    } else {
        f32 cosYsinZ = cosY * sinZ;
        f32 sinYsinZ = sinY * sinZ;
        r.m01 = -(cosX * cosYsinZ) + sinX * sinY;
        r.m02 = sinX * cosYsinZ + cosX * sinY;
        r.m10 = sinZ;
        r.m11 = cosX * cosZ;
        r.m12 = -(sinX * cosZ);
        r.m20 = sinY * minusCosZ;
        r.m21 = cosX * sinYsinZ + sinX * cosY;
        r.m22 = -(sinX * sinYsinZ) + cosX * cosY;
    }
    return r;
}

[[gnu::always_inline]] static inline float32x4_t Combine(float32x4_t a, f32 x, float32x4_t b, f32 y, float32x4_t c,
                                                         f32 z) {
    float32x4_t v = vmulq_n_f32(a, x);
    v = vfmaq_n_f32(v, b, y);
    v = vfmaq_n_f32(v, c, z);
    return vaddq_f32(v, vdupq_n_f32(0.0f));
}

// turns by r before the matrix (locally) or after it; the translation stays
[[gnu::always_inline]] static inline void Turn(Matrix34* m, const Rotation& r, bool isLocal) {
    float32x4_t m0 = vld1q_f32(m->m[0]);
    float32x4_t m1 = vld1q_f32(m->m[1]);
    float32x4_t m2 = vld1q_f32(m->m[2]);
    float32x4_t rows[3];
    if (!isLocal) {
        rows[0] = Combine(m0, r.m00, m1, r.m01, m2, r.m02);
        rows[1] = Combine(m0, r.m10, m1, r.m11, m2, r.m12);
        rows[2] = Combine(m0, r.m20, m1, r.m21, m2, r.m22);
    } else {
        float32x4_t r0 = {r.m00, r.m01, r.m02, 0.0f};
        float32x4_t r1 = {r.m10, r.m11, r.m12, 0.0f};
        float32x4_t r2 = {r.m20, r.m21, r.m22, 0.0f};
        rows[0] = Combine(r0, vgetq_lane_f32(m0, 0), r1, vgetq_lane_f32(m0, 1), r2, vgetq_lane_f32(m0, 2));
        rows[1] = Combine(r0, vgetq_lane_f32(m1, 0), r1, vgetq_lane_f32(m1, 1), r2, vgetq_lane_f32(m1, 2));
        rows[2] = Combine(r0, vgetq_lane_f32(m2, 0), r1, vgetq_lane_f32(m2, 1), r2, vgetq_lane_f32(m2, 2));
    }
    for (s32 i = 0; i < 3; i++) {
        m->m[i][0] = vgetq_lane_f32(rows[i], 0);
        m->m[i][1] = vgetq_lane_f32(rows[i], 1);
        m->m[i][2] = vgetq_lane_f32(rows[i], 2);
    }
}

// where the entity starts from
[[gnu::always_inline]] static inline void SetStart(Matrix34* m, const Matrix34& own, const OptionalMatrix34* place,
                                                   const SpawnParams* params) {
    if (!place->mValid) {
        Assign(m, own);
        return;
    }
    Assign(m, place->mMatrix);
    if (params->mIsRelative) {
        Matrix34 way = Multiply(InvertMatrix34(params->mBase), own);
        Assign(m, Multiply(*m, way));
    }
    if (params->mAddsRotation) {
        Matrix34 rotation = {{{own.m[0][0], own.m[0][1], own.m[0][2], 0.0f},
                              {own.m[1][0], own.m[1][1], own.m[1][2], 0.0f},
                              {own.m[2][0], own.m[2][1], own.m[2][2], 0.0f}}};
        Assign(m, Multiply(*m, rotation));
    }
}

// turns it to the target, without one it keeps its direction; the latter matters for an upright entity only
[[gnu::always_inline]] static inline void LookAtTarget(Matrix34* m, const SpawnParams* params) {
    if (!params->mHasTarget && !params->mStaysUpright)
        return;
    AudioVec3 pos = {m->m[0][3], m->m[1][3], m->m[2][3]};
    AudioVec3 target = params->mHasTarget ? params->mTarget
                                          : AudioVec3{m->m[0][3] + m->m[0][2], m->m[1][3] + m->m[1][2],
                                                      m->m[2][3] + m->m[2][2]};
    if (__builtin_fabsf(target.x - pos.x) < kSamePlace && __builtin_fabsf(target.y - pos.y) < kSamePlace &&
        __builtin_fabsf(target.z - pos.z) < kSamePlace)
        return;
    if (params->mStaysUpright)
        target.y = pos.y;
    Assign(m, LookAt12CDEC(&pos, &target, &kUp, 1.9073486e-06f));
}

// the length of a column
[[gnu::always_inline]] static inline f32 GetScale(const Matrix34& m, s32 axis) {
    return FastSqrt(m.m[0][axis] * m.m[0][axis] + m.m[1][axis] * m.m[1][axis] + m.m[2][axis] * m.m[2][axis]);
}

[[gnu::always_inline]] static inline void ScaleColumn(Matrix34* m, s32 axis, f32 scale) {
    m->m[0][axis] *= scale;
    m->m[1][axis] *= scale;
    m->m[2][axis] *= scale;
}

[[gnu::always_inline]] static inline void ChangeScale(MatrixOwner* entity, f32 x, f32 y, f32 z) {
    MatrixState* state = entity->mState;
    if (IsAlmost(x, state->mScale[0]) && IsAlmost(y, state->mScale[1]) && IsAlmost(z, state->mScale[2]))
        return;
    state->mScale[0] = x;
    state->mScale[1] = y;
    state->mScale[2] = z;
    entity->NotifyListeners();
}

// 0x71002DFBD0
void PlaceSpawned(u32* seed, MatrixOwner* entity, const OptionalMatrix34* place, const SpawnParams* params) {
    Matrix34 m;
    SetStart(&m, entity->mState->mMatrix, place, params);
    LookAtTarget(&m, params);
    Turn(&m, MakeRotation(params->mAngles, params->mAngleOrder), params->mTurnsLocally);

    AudioVec3 offset = params->mOffset;
    if (params->mTurnsLocally) {
        offset = {m.m[0][0] * offset.x + m.m[0][1] * offset.y + m.m[0][2] * offset.z,
                  m.m[1][0] * offset.x + m.m[1][1] * offset.y + m.m[1][2] * offset.z,
                  m.m[2][0] * offset.x + m.m[2][1] * offset.y + m.m[2][2] * offset.z};
    }
    m.m[0][3] = offset.x + m.m[0][3];
    m.m[1][3] = offset.y + m.m[1][3];
    m.m[2][3] = offset.z + m.m[2][3];

    if (params->mKeepsRotation && !params->mAddsRotation) {
        const Matrix34& own = entity->mState->mMatrix;
        for (s32 i = 0; i < 3; i++)
            for (s32 j = 0; j < 3; j++)
                m.m[i][j] = own.m[i][j];
    }

    // the matrix has no scale, the entity keeps it apart
    f32 scaleX = GetScale(m, 0);
    f32 scaleY = GetScale(m, 1);
    f32 scaleZ = GetScale(m, 2);
    ScaleColumn(&m, 0, 1.0f / scaleX);
    ScaleColumn(&m, 1, 1.0f / scaleY);
    ScaleColumn(&m, 2, 1.0f / scaleZ);
    entity->ChangeMatrix(&m);

    f32 low = params->mMinScale, high = params->mMaxScale;
    f32 scale = SceneRandom::NextUnit(seed) * (high - low) + low;
    const f32* own = entity->mState->mScale;
    ChangeScale(entity, scaleX * own[0] * scale, scaleY * own[1] * scale, scale * (scaleZ * own[2]));

    if (params->mSetsStart && !params->mKeepsStart)
        Assign(&entity->mStart, m);
}
