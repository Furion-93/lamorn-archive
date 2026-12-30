// Names are guesses.
#include "types.h"

struct VoiceDD6FD4 {
    u8 mPad00[0x14];
    f32 mVolume;  // 0x14
};
struct ObjDD6FD4 {
    u8 mPad000[0xC];
    f32 mVolume;  // 0x0C
    u8 mPad010[0x118];
    VoiceDD6FD4* mVoice;  // 0x128
};
static constexpr f32 kPerDecibel = 0.0500000007f;

f32 Pow(f32 base, f32 exponent) __asm__("Fn_710138DB80");
void Fn_7100DD6FD4(ObjDD6FD4* self, f32 decibel) __asm__("Fn_7100DD6FD4");

// 0x7100DD6FD4
[[gnu::cold]] void Fn_7100DD6FD4(ObjDD6FD4* self, f32 decibel) {
    if (self->mVoice == nullptr)
        return;
    f32 volume;
    if (decibel >= 0.0f) {
        volume = 1.0f;
    } else {
        volume = 0.0f;
        if (!(decibel <= -95.0f))
            volume = Pow(10.0f, decibel * kPerDecibel);  // count 100
    }
    self->mVolume = volume;
    self->mVoice->mVolume = volume;
}
