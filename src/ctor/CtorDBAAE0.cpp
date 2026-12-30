// Names are guesses.
#include "types.h"

struct Texel {
    f32 mU, mV;    // 0x00
    u32 mPacked;   // 0x08
    u32 mUnk0C;    // 0x0C
};
struct WaveDBAAE0 {
    f32 mPhase;  // 0x00
    u8 mPad04[0x14];
};

void InitDBAAE0(const WaveDBAAE0* waves, Texel* out, u64 count) __asm__("_Z10InitDBAAE0P9ObjDBAAE0Phmffff");

// 0x7100DBAAE0
[[gnu::cold]] void InitDBAAE0(const WaveDBAAE0* waves, Texel* out, u64 count) {
    for (u64 i = 0; i < count; ++i) {
        f32 phase = waves[i].mPhase;
        f32 size = __builtin_fabsf(phase);
        f32 rest = size - (f32)(s32)size;
        f32 wrapped = phase >= 0.0f ? rest : -rest;
        f32 half = (wrapped + 1.0f) * 0.5f;
        f32 packed = half * 65535.0f;
        out[i].mPacked = (u32)(s32)packed | 0x7FFF0000;
        out[i].mUnk0C = 0;
        out[i].mU = 1.0f;
        out[i].mV = 1.0f;
    }
}
