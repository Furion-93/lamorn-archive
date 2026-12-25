// The slot's pan values for a voice and the default speaker mix. Names are guesses.
#include "audio/SlotVoice.h"
#include "util/FastMath.h"

static inline f32 Clamp1(f32 x) {
    f32 v = -1.0f - x >= 0.0f ? -1.0f : x;
    return v - 1.0f >= 0.0f ? 1.0f : v;
}

// 0x7100B89BB4: left/right from the sound's pan curve (at the slot's fixed input when it has one)
f32 GetSlotPan(AudioSlot* slot, const SoundCurve* curve, CurveCache* cache, f32 time) {
    f32 x = *(f32*)((u8*)slot + 0x74);
    if (x < 0.0f)
        x = time;
    f32 v = curve->Evaluate(x, cache);
    return Clamp1(v + *(f32*)((u8*)slot + 0x6C) + *(f32*)((u8*)slot + 0x70));
}

// 0x7100B89CC4: front/back
f32 GetSlotPanDepth(AudioSlot* slot, const SoundCurve* curve, CurveCache* cache, f32 time) {
    f32 x = *(f32*)((u8*)slot + 0x84);
    if (x < 0.0f)
        x = time;
    f32 v = curve->Evaluate(x, cache);
    return Clamp1(v + *(f32*)((u8*)slot + 0x7C) + *(f32*)((u8*)slot + 0x80));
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

// the output kinds of a sound format (one per output of its voices)
static inline u32 OutputKinds(u16 format, u8* kinds) {
    u32 n = 0;
    if (format & 1)
        kinds[n++] = (format & 0x10) == 0;
    if (format & 2)
        kinds[n++] = (format & 0x20) ? 3 : 4;
    if (format & 4)
        kinds[n++] = format == 4 ? 8 : 6;
    if (format & 8)
        kinds[n++] = 7;
    if (format & 0x10)
        kinds[n++] = 2;
    if (format & 0x20)
        kinds[n++] = 5;
    return n;
}

static inline void ResizeOutputs(VoiceOutputs* out, u32 n) {
    s64 grow = (s64)n - out->mCount;
    if (grow != 0) {
        if ((u64)(s64)out->mCount <= n && grow > 0)
            __builtin_memset(out->mGains[out->mCount], 0, grow * sizeof(out->mGains[0]));
        out->mCount = n;
    }
}

// 0x7100DCD370: an unpositioned sound: each output kind to its speakers by the left/right and
// front/back pan
void PanStereo(const void* format, const f32* pan, VoiceOutputs* out) {
    f32 lr = Clamp1(pan[0]);
    f32 fb = Clamp1(pan[1]);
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
    f32 near = 1.0f;
    f32 far = 0.0f;
    if (t >= 1.5259022e-05f) {
        if (t <= 0.99998474f) {
            near = FastSqrt(1.0f - t);
            far = FastSqrt(t);
        } else {
            far = 1.0f;
            near = 0.0f;
        }
    }
    near = near + pan[2];
    if (1.0f - near < 0.0f)
        near = 1.0f;
    u8 kinds[8];
    u32 n = OutputKinds(*(const u16*)format, kinds);
    ResizeOutputs(out, n);
    f32* g = out->mGains[0];
#pragma nounroll
    for (u32 i = 0; i < n; i++, g += 6) {
        g[0] = g[1] = g[2] = g[3] = g[4] = g[5] = 0.0f;
        switch (kinds[i]) {
        case 0:
            g[0] = left * back;
            break;
        case 1:
            g[0] = left * far;
            g[2] = left * near;
            break;
        case 2:
            g[2] = front * left;
            break;
        case 3:
            g[1] = right * back;
            break;
        case 4:
            g[1] = right * far;
            g[3] = right * near;
            break;
        case 5:
            g[3] = front * right;
            break;
        case 6:
        case 8:
            g[4] = 1.0f;
            break;
        case 7:
            g[5] = 1.0f;
            break;
        }
    }
}
