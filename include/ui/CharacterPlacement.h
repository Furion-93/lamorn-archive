#pragma once
// Where a character stands. Names are guesses.
#include <arm_neon.h>

#include "math/MatrixRows.h"
#include "ui/CharacterRenderer.h"
#include "util/AtOffset.h"

[[gnu::always_inline]] static inline void ToMatrix(const PlaceTransform& place, Mtx34* out) {
#pragma clang fp contract(off)
    f32 w = place.mRotation[0], x = place.mRotation[1], y = place.mRotation[2], z = place.mRotation[3];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 xx = x * x2, yy = y * y2, zz = z * z2, xy = x2 * y, xz = x2 * z, yz = y2 * z;
    f32 wx = w * x2, wy = w * y2, wz = w * z2;
    const f32* scale = place.mScale;
    f32 m00 = scale[0] * (1.0f - yy - zz), m01 = scale[1] * (xy - wz), m02 = (xz + wy) * scale[2];
    f32 m10 = scale[0] * (xy + wz), m11 = scale[1] * (1.0f - xx - zz), m12 = (yz - wx) * scale[2];
    f32 m20 = scale[0] * (xz - wy), m21 = (wx + yz) * scale[1], m22 = (1.0f - xx - yy) * scale[2];
    out->m[0][0] = m00;
    out->m[0][1] = m01;
    out->m[0][2] = m02;
    out->m[0][3] = place.mPosition[0];
    out->m[1][0] = m10;
    out->m[1][1] = m11;
    out->m[1][2] = m12;
    out->m[1][3] = place.mPosition[1];
    out->m[2][0] = m20;
    out->m[2][1] = m21;
    out->m[2][2] = m22;
    out->m[2][3] = place.mPosition[2];
}

// where the character stands, with its scale and what the animation has moved it
[[gnu::always_inline]] static inline void GetToWorld(AnimatedCharacter* character, Mtx34* out) {
    AnimatedCharacter::Pose* pose = character->GetPose();
    const AnimatedCharacter::PlacementRef* ref = pose->GetPlacementRef();
    const EntityPlace* placement = ref->mPlacement;
    float32x4_t rows[3];
#pragma unroll
    for (s32 i = 0; i < 3; i++) {
        rows[i] = vld1q_f32(placement->mToWorld.m[i]);
        rows[i] = vsetq_lane_f32(placement->mScale.x * vgetq_lane_f32(rows[i], 0), rows[i], 0);
        rows[i] = vsetq_lane_f32(placement->mScale.y * vgetq_lane_f32(rows[i], 1), rows[i], 1);
        rows[i] = vsetq_lane_f32(placement->mScale.z * vgetq_lane_f32(rows[i], 2), rows[i], 2);
    }
    if (pose->mHasRoot) {
        Mtx34 root;
        ToMatrix(*AtOffset<const PlaceTransform>(pose, ref->mRoot), &root);
        float32x4_t rootRows[3] = {vld1q_f32(root.m[0]), vld1q_f32(root.m[1]), vld1q_f32(root.m[2])};
#pragma unroll
        for (s32 i = 0; i < 3; i++)
            rows[i] = MultiplyRow(rows[i], rootRows);
    }
#pragma unroll
    for (s32 i = 0; i < 3; i++)
        vst1q_f32(out->m[i], rows[i]);
}
Mtx34 GetCharacterToWorld(AnimatedCharacter* character);  // 0x7100E59118, out of line
