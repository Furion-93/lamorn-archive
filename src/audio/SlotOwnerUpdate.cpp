// UpdateSlotOwner (called by SetSlotSource): the slot's listener parameters, with the computation from
// the listener in an out-of-line function (UpdateSlotChannels has the same code inline, see
// src/audio/AudioSlotChannels.cpp). Names are guesses.
#include "audio/AudioSlot.h"
#include "math/Constants.h"
#include "util/FastMath.h"
#include "util/NameHash.h"

extern const f32 kInvPi;                 // 0x71013BEA70
extern const f64 kAcosTable[65];         // 0x71013BFF60, acos on [0.925, 1]
extern const f32 kIdentity34[12];        // 0x71013C0168
extern const f32 kZero3[3];              // 0x71013BFA7C

// acos(x) / pi: a polynomial up to 0.925, a table above
static inline f32 AcosNormalized(f32 x) {
    if (x < -1.0f || x > 1.0f)
        return __builtin_nanf("");
    constexpr f32 kStart = 0.925f;
    f32 a = __builtin_fabsf(x);
    f32 r;
    if (a <= kStart) {
        f32 x2 = x * x;
        r = a * -0.9982272f + 1.5707964f;
        f32 m = x2 * a;
        r = m * -0.20586604f + r;
        m = x2 * m;
        r = m * 0.114254236f + r;
        m = x2 * m;
        r = m * -0.29697824f + r;
    } else {
        f64 t = ((f64)a - kStart) / (f64)(1.0f - kStart);
        f64 s = __builtin_floor(t * 63.0);
        s32 i = (s32)s;
        r = (f32)(kAcosTable[i] + (t * 63.0 - s) * (kAcosTable[i + 1] - kAcosTable[i]));
    }
    if (x < 0.0f)
        r = 3.1415927f - r;
    return r * kInvPi;
}

// the angle between two vectors given their dot product and the product of their squared lengths
static inline f32 AngleOf(f32 dot, f32 lengths2) {
    if (__builtin_fabsf(lengths2) < kEpsilon)
        return 0.0f;
    f32 c = dot * FastRsqrt(lengths2);
    return AcosNormalized(Min(Max(-1.0f, c), 1.0f));
}

// the listener (0x7101832FD8)
struct AudioListenerState {
    ListenerId mId;          // 0x00
    f32 mTransform[12];      // 0x14, 3x4, position in column 3
    u8 unk44[0x30];
    f32 mDirection[3];       // 0x74
};
extern AudioListenerState gAudioListener;  // 0x7101832FD8
extern u8 gAudioListenerReady;             // 0x7101850DD9

static constexpr u32 kAnyListener = kNoNameHash;

static inline bool IsFinite(const f32* m) {
    return IsFinite(m[0]) && IsFinite(m[1]) && IsFinite(m[2]) && IsFinite(m[3]) && IsFinite(m[4]) &&
           IsFinite(m[5]) && IsFinite(m[6]) && IsFinite(m[7]) && IsFinite(m[8]) && IsFinite(m[9]) &&
           IsFinite(m[10]) && IsFinite(m[11]);
}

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

f32 GetVoicePlayTime(SlotVoice* voice);  // 0x7100664DF0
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
    if (*flags & 0x40)
        out->mSpeed = FastSqrt(v[1] * v[1] + v[0] * v[0] + v[2] * v[2]);
    if (*flags & 0x200)
        out->mVelocityY = v[1];
    if (*flags & 0x400)
        out->mSpeedXZ = FastSqrt(v[2] * v[2] + v[0] * v[0]);
    f32 dist2 = dx * dx + dy * dy + dz * dz;
    if (*flags & 8)
        out->mDistance = FastSqrt(dist2);
    if (*flags & 0x10)
        out->mDistanceXZ = FastSqrt(dz * dz + dx * dx);
    f32 fx = l[2];
    f32 fz = l[10];
    if (*flags & 2) {
        f32 fy = l[6];
        out->mAngle = AngleOf(dx * fx + dy * fy + dz * fz, dist2 * (fx * fx + fy * fy + fz * fz));
    }
    if (*flags & 4) {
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
    if (*flags & 0x20) {
        f32 sx = m[2];
        f32 sy = m[6];
        f32 sz = m[10];
        out->mCone = AngleOf(-(dy * sy) - sx * dx - sz * dz, dist2 * (sx * sx + sy * sy + sz * sz));
    }
    if (*flags & 0x180) {
        if (dist2 < 1e-14f) {
            if (*flags & 0x80)
                out->mApproach = 0.0f;
            if (*flags & 0x100)
                out->mListener = 0.0f;
        } else {
            f32 inv = FastRsqrt(dist2);
            if (*flags & 0x80)
                out->mApproach = -((v[0] * dx + dy * v[1] + v[2] * dz) * inv);
            if (*flags & 0x100)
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
        if (flags & 8) {  // cold
            slot->mOutDistance = 0.0f;  // cold
            slot->mOutDistanceXZ = 0.0f;  // cold
        }
        range = 0.0f;  // cold
        if (!(flags & 0x4000))  // cold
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
        if (flags & 0x20) {
            f32 cone = slot->mConeAngle;
            f32 angle = slot->mOutCone;
            if (cone > 0.0f && !(angle > cone))
                slot->mOutCone = 1.0f - angle / cone;
            else
                slot->mOutCone = (1.0f - angle) / (1.0f - cone) - 1.0f;
        }
        if (!(flags & 0x4000))
            goto voice;
        range = slot->mPan.w;
        if (!(range >= 0.0f))
            range = slot->mOutDistance;
    }
out_range:
    slot->mOutRange = range;
voice:
    if (flags & 0x2000)
        slot->mOutPlayTime = slot->mVoiceCount == 0 ? 0.0f : GetVoicePlayTime(slot->mVoices[0]);
}
