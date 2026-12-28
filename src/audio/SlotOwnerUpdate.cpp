// UpdateSlotOwner (called by SetSlotSource): the slot's listener parameters, with the computation from
// the listener in an out-of-line function (UpdateSlotChannels has the same code inline, see
// src/audio/AudioSlotChannels.cpp). Names are guesses.
#include "audio/AudioDefaults.h"
#include "audio/AudioSlot.h"
#include "audio/ListenerAngle.h"
#include "math/Constants.h"
#include "util/FastMath.h"
#include "util/NameHash.h"

// the listener parameters of a slot (AudioSlot +0x348)
struct ListenerParams {
    u8 unk00[4];
    f32 mAngle;       // 0x04
    f32 mAzimuth;     // 0x08
    f32 mDistance;    // 0x0C
    f32 mDistanceXZ;  // 0x10
    f32 mCone;        // 0x14
    f32 mSpeed;       // 0x18
    f32 mApproach;    // 0x1C
    f32 mListener;    // 0x20
    f32 mVelocityY;   // 0x24
    f32 mSpeedXZ;     // 0x28
};

// clang-format off
void ComputeListenerParams(ListenerParams* out, const f32* l, const f32* dir, const f32* m, const f32* v, const u32* flags);  // 0x710037674C
// clang-format on
void UpdateSlotOwner(AudioSlot* slot);        // 0x7100376500

// Status M: equiv (generated inputs) EQUAL, 96 % / 95 % covered in 157 inputs; mutants 17 different, 2 rounding,
// 4 executed ones missed (constants of the table path). As in the original, a NaN goes through the table (its
// fraction t*63 - floor(t*63) is fused) and a too short azimuth stays +0 without the side's sign.
// 0x710037674C
void ComputeListenerParams(ListenerParams* out, const f32* l, const f32* dir, const f32* m, const f32* v,
                           const u32* flags) {
    if (!IsFinite(m))
        return;
    f32 dy = m[7] - l[7];
    f32 dx = m[3] - l[3];
    f32 dz = m[11] - l[11];
    if (*flags & AudioSlot::kInputSpeed)
        out->mSpeed = FastSqrt(v[1] * v[1] + v[0] * v[0] + v[2] * v[2]);
    if (*flags & AudioSlot::kInputVelocityY)
        out->mVelocityY = v[1];
    if (*flags & AudioSlot::kInputSpeedXZ)
        out->mSpeedXZ = FastSqrt(v[2] * v[2] + v[0] * v[0]);
    f32 dist2 = dx * dx + dy * dy + dz * dz;
    if (*flags & AudioSlot::kInputDistance)
        out->mDistance = FastSqrt(dist2);
    if (*flags & AudioSlot::kInputDistanceXZ)
        out->mDistanceXZ = FastSqrt(dz * dz + dx * dx);
    f32 fx = l[2];
    f32 fz = l[10];
    if (*flags & AudioSlot::kInputAngle) {
        f32 fy = l[6];
        out->mAngle = AngleOf(dx * fx + dy * fy + dz * fz, dist2 * (fx * fx + fy * fy + fz * fz));
    }
    if (*flags & AudioSlot::kInputAzimuth) {
        // a zero angle when too short, without the side's sign
        f32 lengths2 = (dx * dx + dz * dz) * (fx * fx + fz * fz);
        f32 angle = 0.0f;
        if (!(__builtin_fabsf(lengths2) < kEpsilon)) {
            angle = AngleOf(dx * fx + dz * fz, lengths2);
            if (-(l[8] * dz) - l[0] * dx < 0.0f)
                angle = -angle;
        }
        out->mAzimuth = angle;
    }
    if (*flags & AudioSlot::kInputCone) {
        f32 sx = m[2];
        f32 sy = m[6];
        f32 sz = m[10];
        out->mCone = AngleOf(-(dy * sy) - sx * dx - sz * dz, dist2 * (sx * sx + sy * sy + sz * sz));
    }
    if (*flags & (AudioSlot::kInputApproach | AudioSlot::kInputListener)) {
        if (dist2 < 1e-14f) {
            if (*flags & AudioSlot::kInputApproach)
                out->mApproach = 0.0f;
            if (*flags & AudioSlot::kInputListener)
                out->mListener = 0.0f;
        } else {
            f32 inv = FastRsqrt(dist2);
            if (*flags & AudioSlot::kInputApproach)
                out->mApproach = -((v[0] * dx + dy * v[1] + v[2] * dz) * inv);
            if (*flags & AudioSlot::kInputListener)
                out->mListener = inv * (dir[0] * dx + dy * dir[1] + dir[2] * dz);
        }
    }
}

// 0x7100376500
void UpdateSlotOwner(AudioSlot* slot) {
    u32 flags = slot->mSoundFlags;
    if (flags == 0)
        return;
    f32 range;
    if (!slot->mHasListener || gAudioListenerReady != 1 ||
        (slot->mListener.mId != kAnyListener && gAudioListener.mId.mId != slot->mListener.mId)) {
        if (flags & AudioSlot::kInputDistance) {  // cold
            slot->mOutDistance = 0.0f;  // cold
            slot->mOutDistanceXZ = 0.0f;  // cold
        }
        range = 0.0f;  // cold
        if (!(flags & AudioSlot::kInputRange))  // cold
            goto voice;  // cold
        goto out_range;  // cold
    }
    {
        const f32* l = gAudioListener.mTransform;
        if (!IsFinite(l))
            l = kIdentity34;  // cold
        const f32* dir = gAudioListener.mDirection;
        if (!IsFinite(dir[0]) || !IsFinite(dir[1]) || !IsFinite(dir[2]))
            dir = kZero3;  // cold
        [[clang::noinline]] ComputeListenerParams((ListenerParams*)slot->mInputs, l, dir, &slot->mTransform[0][0],
                                                      slot->mVelocity, &slot->mSoundFlags);
        flags = slot->mSoundFlags;
        if (flags & AudioSlot::kInputCone) {
            f32 cone = slot->mConeAngle;
            f32 angle = slot->mOutCone;
            if (cone > 0.0f && !(angle > cone))
                slot->mOutCone = 1.0f - angle / cone;
            else
                slot->mOutCone = (1.0f - angle) / (1.0f - cone) - 1.0f;
        }
        if (!(flags & AudioSlot::kInputRange))
            goto voice;
        range = slot->mPan.w;
        if (!(range >= 0.0f))
            range = slot->mOutDistance;
    }
out_range:
    slot->mOutRange = range;
voice:
    if (flags & AudioSlot::kInputPlayTime)
        slot->mOutPlayTime = slot->mVoiceCount == 0 ? 0.0f : GetVoicePlayTime(slot->mVoices[0]);
}
