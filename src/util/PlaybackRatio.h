#pragma once
// param Update: void (void*)
//
// The original computes the ratio before the branch on the length (fdiv, then fcsel); the asm
// statements keep LLVM from sinking it. Updates a member at +Sub, then asks an interface at +Iface (two flags, two values) for a ratio and a
// scale and stores {ratio, 0, scale, flag} at +Out. Names are guesses.
#include "types.h"

struct PlaybackRatioSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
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

extern "C" void Fn_71008BFC64(void* sub);  // 0x71008BFC64, not decompiled yet
extern const float gPlaybackRatioEps __asm__("g_71013BEEAC");  // 1e-5

template <int Sub, int Iface, int Out>
[[gnu::always_inline]] inline void UpdatePlaybackRatio(u8* self) {
    Fn_71008BFC64(self + Sub);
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
        scale = __builtin_fabsf(l) < gPlaybackRatioEps ? 1.0f : l;
    }
    PlaybackRatioOut* out = (PlaybackRatioOut*)(self + Out);
    out->ratio = ratio;
    out->unk04 = 0;
    out->scale = scale;
    out->looping = flag;
}

// the same without the active / looping check: always the looping branch. The output is a member of
// the source object (addressed from it). m: the original restores x29/x30 after the fcsel.
template <int OutOff>
struct PlaybackRatioSourceWithOut : PlaybackRatioSource {
    u8 pad[OutOff - 8];
    PlaybackRatioOut out;
};

template <int Sub, int Iface, int Out>
[[gnu::always_inline]] inline void UpdatePlaybackRatioLooping(u8* self) {
    Fn_71008BFC64(self + Sub);
    auto* src = (PlaybackRatioSourceWithOut<Out - Iface>*)(self + Iface);
    float v = src->GetValue();
    asm("" : "+r"(src));  // the original keeps only src from here on
    float len = src->GetLength();
    float r = v / len;
    asm("" : "+w"(r), "+w"(len));
    src->out.ratio = len > 0.0f ? r : 1.0f;
    src->out.unk04 = 0;
    src->out.scale = 1.0f;
    src->out.looping = 1;
}
