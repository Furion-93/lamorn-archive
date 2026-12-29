// Speaker gains of a positioned voice from its transform, seen by the listener. Names are guesses.
#include "audio/VoicePan.h"

// one speaker direction of the transform's rotation, in the horizontal plane
static inline void RotateXZ(const f32* m, const f32* d, f32& x, f32& z) {
    x = m[0] * d[0] + m[1] * d[1] + m[2] * d[2];
    z = m[8] * d[0] + m[9] * d[1] + m[10] * d[2];
}

// 0x710025BA20
[[gnu::cold]] void PanTransform(const void* format, u8 mode, const f32* listener, const f32* transform, VoiceOutputs* out) {
    u8 kinds[8];
    u32 n = GetOutputKinds(*(const u16*)format, kinds);
    ResizeOutputs(out, n);
    f32* g = out->mGains[0];
    for (u32 k = 0; k < n; k++, g += 6) {
        f32 x = 0.0f;
        f32 z = 0.0f;
        const f32* dir = kSpeakerFrontLeft;
        switch (kinds[k]) {
        case kLeft:
            x = transform[0];
            z = transform[8];
            break;
        case kRight:
            x = -transform[0];
            z = -transform[8];
            break;
        case kCenter:
        case kMono:
            x = transform[2];
            z = transform[10];
            break;
        case kLfe:
            g[0] = 0.0f;
            g[1] = 0.0f;
            g[2] = 0.0f;
            g[3] = 0.0f;
            g[4] = 0.0f;
            g[5] = 1.0f;
            continue;
        case kRearLeft:
            dir = kSpeakerRearLeft;
            goto rotate;
        case kFrontRight:
            dir = kSpeakerFrontRight;
            goto rotate;
        case kRearRight:
            dir = kSpeakerRearRight;
            goto rotate;
        case kFrontLeft:
        rotate:
            RotateXZ(transform, dir, x, z);
            break;
        }
        Vec2 d = SafeNormalize2(x, z);
        f32 v[3] = {d.x, 0.0f, d.y};
        f32 lx = listener[0] * v[0] + listener[4] * v[1] + listener[8] * v[2];
        f32 lz = listener[2] * v[0] + listener[6] * v[1] + listener[10] * v[2];
        Vec2 l = SafeNormalize2(lx, lz);
        if (mode == 1) {
            PanSurroundT<true>(&l.x, g);
        } else {
            PanQuad(l.x, l.y, g);
        }
    }
}
