#pragma once
// param Update: void (void*)
//
// The original computes the ratio before the branch on the length (fdiv, then fcsel); the asm
// statements keep LLVM from sinking it. Updates a member at +Sub, then asks an interface at +Iface (two flags, two values) for a ratio and a
// scale and stores {ratio, 0, scale, flag} at +Out. Names are guesses.
#include "math/Near.h"
#include "types.h"
#include "util/VirtualSlots.h"

struct PlaybackRatioSource : VirtualSlots<21> {
    virtual bool IsActive();    // +0xA8
    virtual bool IsLooping();   // +0xB0
    virtual void UnkB8();
    virtual float GetValue();   // +0xC0
    virtual float GetLength();  // +0xC8
};

struct PlaybackRatioOut {
    float ratio;
    u32 unk04;
    float scale;
    u32 looping;
};

void UpdateCurve(void* sub) __asm__("Fn_71008BFC64");  // 0x71008BFC64
extern const float gPlaybackRatioEps __asm__("g_71013BEEAC");  // 1e-5

template <int Sub, int Iface, int Out>
[[gnu::always_inline]] inline void UpdatePlaybackRatio(u8* self) {
    UpdateCurve(self + Sub);
    PlaybackRatioSource* src = (PlaybackRatioSource*)(self + Iface);
    float ratio, scale;
    u32 flag;
    if (!src->IsActive() || src->IsLooping()) {
        float v = src->GetValue();
        float len = src->GetLength();
        float r = v / len;
        asm("" : : "w"(r));
        ratio = len > 0.0f ? r : 1.0f;
        flag = 1;
        scale = 1.0f;
    } else {
        float v = src->GetValue();
        float len = src->GetLength();
        float r = v / len;
        asm("" : : "w"(r));
        ratio = len > 0.0f ? r : 1.0f;
        float l = src->GetLength();
        flag = 0;
        scale = IsSmall(l, gPlaybackRatioEps) ? 1.0f : l;
    }
    PlaybackRatioOut* out = (PlaybackRatioOut*)(self + Out);
    out->ratio = ratio;
    out->unk04 = 0;
    out->scale = scale;
    out->looping = flag;
}

// the same without the active / looping check: always the looping branch. The output is a member of
// the source object (addressed from it).
template <int OutOff>
struct PlaybackRatioSourceWithOut : PlaybackRatioSource {
    u8 pad[OutOff - 8];
    PlaybackRatioOut out;
};

// what the caller finds in the float registers: the epilogue comes after the ratio is chosen
struct PlaybackRatioResult {
    float chosen, ratio, one;
};

template <int Sub, int Iface, int Out>
[[gnu::always_inline]] inline PlaybackRatioResult UpdatePlaybackRatioLooping(u8* self) {
    UpdateCurve(self + Sub);
    auto* src = (PlaybackRatioSourceWithOut<Out - Iface>*)(self + Iface);
    float v = src->GetValue();
    float len = src->GetLength();
    float r = v / len;
    float one = 1.0f;
    float chosen = len > 0.0f ? r : one;
    src->out.ratio = chosen;
    src->out.unk04 = 0;
    src->out.scale = 1.0f;
    src->out.looping = 1;
    return {chosen, r, one};
}
