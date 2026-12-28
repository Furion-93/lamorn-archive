#pragma once
// The angle and the times that the voices of a slot need for the listener. Names are guesses.
#include "audio/SlotVoice.h"
#include "math/Constants.h"
#include "types.h"
#include "util/FastMath.h"
#include "util/NameHash.h"

extern const f32 kInvPi;                 // 0x71013BEA70
extern const f64 kAcosTable[65];         // 0x71013BFF60, acos on [0.925, 1]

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
    return AcosNormalized(ClampSigned(c));
}

// the listener (0x7101832FD8)
struct AudioListenerState {
    ListenerId mId;          // 0x00
    f32 mTransform[12];      // 0x14, 3x4, position in column 3
    u8 unk44[0x30];
    f32 mDirection[3];       // 0x74
};

extern AudioListenerState gAudioListener;  // 0x7101832FD8
static constexpr u32 kAnyListener = kNoNameHash;

static inline bool IsFinite(const f32* m) {
    return IsFinite(m[0]) && IsFinite(m[1]) && IsFinite(m[2]) && IsFinite(m[3]) && IsFinite(m[4]) &&
           IsFinite(m[5]) && IsFinite(m[6]) && IsFinite(m[7]) && IsFinite(m[8]) && IsFinite(m[9]) &&
           IsFinite(m[10]) && IsFinite(m[11]);
}

f32 GetVoicePlayTime(SlotVoice* voice);  // 0x7100664DF0
