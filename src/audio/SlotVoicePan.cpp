// The slot's pan values for a voice and the default speaker mix. Names are guesses.
#include "audio/SlotVoice.h"
#include "audio/VoicePan.h"
#include "math/EqualPower.h"
#include "math/Vectors.h"
#include "util/FastMath.h"

f32 GetSlotPan(AudioSlot* slot, const KeyedCurve* curve, CurveCache* cache,
               f32 time) __asm__("_Z10GetSlotPanP9AudioSlotPK10SoundCurveP10CurveCachef");  // 0x7100B89BB4
f32 GetSlotPanDepth(AudioSlot* slot, const KeyedCurve* curve, CurveCache* cache,
                    f32 time) __asm__("_Z15GetSlotPanDepthP9AudioSlotPK10SoundCurveP10CurveCachef");  // 0x7100B89CC4

// 0x7100B89BB4: left/right from the sound's pan curve (at the slot's fixed input when it has one)
f32 GetSlotPan(AudioSlot* slot, const KeyedCurve* curve, CurveCache* cache, f32 time) {
    f32 x = slot->mPanInput;
    if (x < 0.0f)
        x = time;
    f32 v = curve->Evaluate(x, cache);
    return vec::ClampSigned(v + slot->mPanOffsets[0] + slot->mPanOffsets[1]);
}

// 0x7100B89CC4: front/back
f32 GetSlotPanDepth(AudioSlot* slot, const KeyedCurve* curve, CurveCache* cache, f32 time) {
    f32 x = slot->mDepthInput;
    if (x < 0.0f)
        x = time;
    f32 v = curve->Evaluate(x, cache);
    return vec::ClampSigned(v + slot->mDepthOffsets[0] + slot->mDepthOffsets[1]);
}

u32 CountChannels(u32 format);  // 0x710012B6A0

// 0x7100DCD2E0: one row per channel of the format, everything to the last speaker
void PanDefault(const void* format, VoiceOutputs* out) {
    u32 n = CountChannels(*(const u16*)format);
    if ((s32)n < 2) {
        if (out->mCount != 1)
            out->mCount = 1;
        f32* g = out->mGains[0];
        g[2] = 0.0f;
        g[3] = 0.0f;
        g[0] = 0.0f;
        g[1] = 0.0f;
        g[4] = 0.0f;
        g[5] = 1.0f;
    } else {
#pragma nounroll
        for (u32 i = 0; i < n; i++) {
            f32* g = out->mGains[i];
            g[2] = 0.0f;
            g[3] = 0.0f;
            g[0] = 0.0f;
            g[1] = 0.0f;
            g[4] = 0.0f;
            g[5] = 1.0f;
        }
        out->mCount = n;
    }
}

// 0x7100DCD370: an unpositioned sound: each output kind to its speakers by the left/right and
// front/back pan
void PanStereo(const void* format, const f32* pan, VoiceOutputs* out) {
    f32 lr = vec::ClampSigned(pan[0]);
    f32 fb = vec::ClampSigned(pan[1]);
    f32 left = 1.0f - lr;
    if (!(lr > 0.0f))
        left = 1.0f;
    f32 right = lr + 1.0f;
    if (!(lr < 0.0f))
        right = 1.0f;
    f32 front = fb <= 0.0f ? 1.0f : 1.0f - fb;
    f32 back = fb + 1.0f;
    if (!(fb < 0.0f))
        back = 1.0f;
    f32 t = fb * 0.5f + 0.5f;
    f32 near, far;
    EqualPower(t, near, far);
    near = near + pan[2];
    if (1.0f - near < 0.0f)
        near = 1.0f;
    u8 kinds[8];
    u32 n = GetOutputKinds(*(const u16*)format, kinds);
    ResizeOutputs(out, n);
    f32* g = out->mGains[0];
#pragma nounroll
    for (u32 i = 0; i < n; i++, g += 6) {
        g[0] = g[1] = g[2] = g[3] = g[4] = g[5] = 0.0f;
        switch (kinds[i]) {
        case kFrontLeft:
            g[0] = left * back;
            break;
        case kLeft:
            g[0] = left * far;
            g[2] = left * near;
            break;
        case kRearLeft:
            g[2] = front * left;
            break;
        case kFrontRight:
            g[1] = right * back;
            break;
        case kRight:
            g[1] = right * far;
            g[3] = right * near;
            break;
        case kRearRight:
            g[3] = front * right;
            break;
        case kCenter:
        case kMono:
            g[4] = 1.0f;
            break;
        case kLfe:
            g[5] = 1.0f;
            break;
        }
    }
}
