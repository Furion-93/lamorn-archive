// Speaker gains of a sound at a position (the out-of-line copy of the panner that
// SlotVoiceData::Update has inline). Names are guesses.
#include "audio/VoicePan.h"

extern const f32 kMinFrameTime;                  // 0x71013BEEAC, 1e-5
extern const f32 kZero3[3];                      // 0x71013BFA7C
extern const f32* const kSpeakerDirections2[6];  // 0x71017866F8, same as kSpeakerDirections (0x71017875D0)

// pan: {x, y, front, range, spread amount, spread scale, spread width} (VoiceMix+0x0C);
// transform: 3x4, position in column 3
// 0x710025A830
[[gnu::cold]] void PanSource(const void* format, u8 mode, const f32* pan, const f32* listener, const f32* transform, VoiceOutputs* out) {
    const f32* m = transform;
    f32 px = m[3], py = m[7], pz = m[11];
    f32 right = (px - listener[3]) * listener[0] + (py - listener[7]) * listener[4] + (pz - listener[11]) * listener[8];
    f32 ahead = (px - listener[3]) * listener[2] + (py - listener[7]) * listener[6] + (pz - listener[11]) * listener[10];
    f32 dir[2];
    f32 length;
    if (!IsFinite(right) || !IsFinite(ahead) || right * right + ahead * ahead < 1e-28f) {
        length = 0.0f;
        dir[0] = 0.0f;
        dir[1] = 0.0f;
    } else {
        length = FastSqrt(ahead * ahead + right * right);
        dir[0] = right * (1.0f / length);
        dir[1] = ahead * (1.0f / length);
    }
    f32 gain = 1.0f;
    f32 spread = length <= 0.0f ? 1.0f : pan[4];
    f32 center = pan[3];
    if (pan[3] > 0.0f) {
        center = listener[10] * dir[1] + listener[2] * dir[0];
        if (center < 0.0f)
            center = 0.0f;
        center = pan[3] * center;
    }
    if (center > 0.0f) {
        f32 a = 1.0f - center < 0.0f ? 0.8f : center * 0.8f;
        gain = FastRsqrt(a * a + 1.0f);
        center = a * gain;
    }
    u8 kinds[8];
    u32 n = GetOutputKinds(*(const u16*)format, kinds);
    ResizeOutputs(out, n);
    f32* g = out->mGains[0];
    for (u32 k = 0; k < n; k++, g += 6) {
        u8 kind = kinds[k];
        if (kind == 8) {
            PanSpeakerInline(mode, dir, g, spread, center, gain, pan[6]);
        } else if (kind == 7) {
            g[0] = 0.0f;
            g[1] = 0.0f;
            g[2] = 0.0f;
            g[3] = 0.0f;
            g[4] = 0.0f;
            g[5] = 1.0f;
        } else if (kind == 6) {
            g[0] = 0.0f;
            g[1] = 0.0f;
            g[2] = 0.0f;
            g[3] = 0.0f;
            g[5] = 0.0f;
            g[4] = center;
        } else if (!(__builtin_fabsf(pan[5]) < kMinFrameTime)) {
            // the speaker of this output kind sits off the sound's position
            const f32* o = kind < 6 ? kSpeakerDirections2[kind] : kZero3;
            f32 s0 = o[0] * pan[5], s1 = o[1] * pan[5], s2 = o[2] * pan[5];
            f32 x = right + (m[1] * s1 + m[0] * s0 + m[2] * s2 + px);
            f32 z = ahead + (m[9] * s1 + m[8] * s0 + m[10] * s2 + pz);
            f32 d[2] = {0.0f, 0.0f};
            if (IsFinite(x) && IsFinite(z) && x * x + z * z >= 1e-28f) {
                f32 len = FastSqrt(z * z + x * x);
                d[0] = x * (1.0f / len);
                d[1] = z * (1.0f / len);
            }
            PanSpeaker(mode, d, g, spread, center, gain, pan[6]);
        } else {
            PanSpeaker(mode, dir, g, spread, center, gain, pan[6]);
        }
    }
}
