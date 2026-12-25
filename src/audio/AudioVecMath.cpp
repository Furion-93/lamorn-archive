// Vector normalization (see include/audio/AudioVec.h). Names are guesses.
#include "audio/AudioVec.h"

// 0x7100490DAC
AudioVec3 Normalized(const AudioVec3* v) {
    float32x4_t q = LoadVec4(v);
    return FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
}

// 0x7100637794
f32 Normalize(AudioVec3* v) {
    float32x4_t q = LoadVec4(v);
    float32x2_t s = LengthSq2(q);
    float32x2_t e = Rsqrt2(s);
    q = vmulxq_lane_f32(q, e, 0);
    vst1_f32(&v->x, vget_low_f32(q));
    vst1q_lane_f32(&v->z, q, 2);
    return vget_lane_f32(vmul_f32(s, e), 0);
}

AudioVec3 SafeNormalized(const AudioVec3* v);  // 0x710034ACF4

// the unit vector, or zero when a component is not finite or the vector is too short (m: s0/s1
// swapped in the squared length)
// 0x710034ACF4
AudioVec3 SafeNormalized(const AudioVec3* v) {
    const u32* bits = (const u32*)v;
    if ((~bits[0] & 0x7F800000) != 0 && (~bits[1] & 0x7F800000) != 0 && (~bits[2] & 0x7F800000) != 0 &&
        v->x * v->x + v->y * v->y + v->z * v->z >= __builtin_bit_cast(f32, 0x10FD87B5u)) {
        float32x4_t q = LoadVec4(v);
        return FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
    }
    return {0.0f, 0.0f, 0.0f};  // cold
}

void NormalizedSafe(AudioVec3* out, const AudioVec3* v);  // 0x7100438AC4

// Status m: the original keeps y in s0 (the shared zero) and stores the three floats unpaired.
// 0x7100438AC4: zero for non-finite or too short vectors
void NormalizedSafe(AudioVec3* out, const AudioVec3* v) {
    const u32* bits = (const u32*)v;
    u32 xi = bits[0];
    AudioVec3 r;
    if ((~xi & 0x7F800000) != 0) {
        u32 yi = bits[1];
        if ((~yi & 0x7F800000) != 0) {
            u32 zi = bits[2];
            if ((~zi & 0x7F800000) != 0) {
                f32 x = __builtin_bit_cast(f32, xi);
                f32 y = __builtin_bit_cast(f32, yi);
                f32 z = __builtin_bit_cast(f32, zi);
                if (x * x + y * y + z * z >= __builtin_bit_cast(f32, 0x10FD87B5u)) {
                    float32x4_t q = LoadVec4(v);
                    r = FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
                    goto done;
                }
            }
        }
    }
    r = {0.0f, 0.0f, 0.0f};  // cold
done:
    *out = r;
}

bool CanNormalizeVec(const AudioVec3* v);  // 0x7100490D48

// 0x7100490D48: finite and long enough to normalize (NormalizedSafe's test)
bool CanNormalizeVec(const AudioVec3* v) {
    const u32* bits = (const u32*)v;
    u32 xi = bits[0];
    if ((~xi & 0x7F800000) != 0) {
        u32 yi = bits[1];
        if ((~yi & 0x7F800000) != 0) {
            u32 zi = bits[2];
            if ((~zi & 0x7F800000) != 0) {
                f32 x = __builtin_bit_cast(f32, xi);
                f32 y = __builtin_bit_cast(f32, yi);
                f32 z = __builtin_bit_cast(f32, zi);
                return x * x + y * y + z * z >= __builtin_bit_cast(f32, 0x10FD87B5u);
            }
        }
    }
    return false;  // cold
}

void NormalizeInPlace66BAEC(AudioVec3* v);  // 0x710066BAEC

// 0x710066BAEC
void NormalizeInPlace66BAEC(AudioVec3* v) {
    float32x4_t q = LoadVec4(v);
    q = vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0);
    vst1_f32(&v->x, vget_low_f32(q));
    vst1q_lane_f32(&v->z, q, 2);
}

f32 SafeNormalize73A394(AudioVec3* v);  // 0x710073A394

// normalizes in place and returns the old length; zero (and 0) when a component is not finite or
// the vector is too short
// 0x710073A394
f32 SafeNormalize73A394(AudioVec3* v) {
    const u32* bits = (const u32*)v;
    if ((~bits[0] & 0x7F800000) != 0 && (~bits[1] & 0x7F800000) != 0 && (~bits[2] & 0x7F800000) != 0 &&
        __builtin_bit_cast(f32, bits[0]) * __builtin_bit_cast(f32, bits[0]) +
                __builtin_bit_cast(f32, bits[1]) * __builtin_bit_cast(f32, bits[1]) +
                __builtin_bit_cast(f32, bits[2]) * __builtin_bit_cast(f32, bits[2]) >=
            kSegmentEpsilon) {
        float32x4_t q = LoadVec4(v);
        float32x2_t s = LengthSq2(q);
        float32x2_t e = Rsqrt2(s);
        q = vmulxq_lane_f32(q, e, 0);
        vst1_f32(&v->x, vget_low_f32(q));
        vst1q_lane_f32(&v->z, q, 2);
        return vget_lane_f32(vmul_f32(s, e), 0);
    }
    v->z = 0.0f;  // cold
    v->x = 0.0f;  // cold
    v->y = 0.0f;  // cold
    return 0.0f;  // cold
}
