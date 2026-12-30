// Names are guesses.
#include "types.h"

struct Texel {
    f32 mU, mV;    // 0x00
    u32 mPacked;   // 0x08
    u32 mUnk0C;    // 0x0C
};
struct WaveDBAB50 {
    f32 mUnk00;
    f32 mPhase;  // 0x04
    u8 mPad08[0x10];
};

void InitDBAB50(const WaveDBAB50* waves, Texel* out, u64 count) __asm__("_Z10InitDBAB50P9ObjDBAB50Phmffff");

// 0x7100DBAB50
[[gnu::cold]] void InitDBAB50(const WaveDBAB50* waves, Texel* out, u64 count) {
    for (u64 i = 0; i < count; ++i) {
        f32 phase = waves[i].mPhase;
        f32 size = __builtin_fabsf(phase);
        f32 rest = size - (f32)(s32)size;
        f32 wrapped = phase >= 0.0f ? rest : -rest;
        f32 half = (wrapped + 1.0f) * 0.5f;
        f32 packed = half * 65535.0f;
        out[i].mPacked = (u32)(s32)packed << 16 | 0x7FFF;
        out[i].mUnk0C = 0;
        out[i].mU = 1.0f;
        out[i].mV = 1.0f;
    }
}
