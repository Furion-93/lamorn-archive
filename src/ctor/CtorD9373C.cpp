// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_7101781E30[] __asm__("g_7101781E30");
void Fn_InitPair82C668(void*, u64, u64) __asm__("_Z14InitPair82C668P10Pair82C668jj");
Result Fn_MakeDefaultCurve() __asm__("_Z16MakeDefaultCurvev");

struct ObjD9373C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x24];
    u32 mUnk50;  // 0x50
};

void InitD9373C(ObjD9373C* self, u64 a1);

// 0x7100D9373C
void InitD9373C(ObjD9373C* self, u64 a1) {
    Fn_InitPair82C668(self, a1, 0x5);
    self->mUnk00 = G_7101781E30;
    At<Copy8<16>>(self, 0x10) = At<Copy8<16>>(G_71013C2E70, 0x0);
    u64 v2 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk20 = v2;
    self->mUnk28 = 0x3F800000;
    new ((u8*)self + 0x2C) Result(Fn_MakeDefaultCurve());
    self->mUnk50 = 0x0;
    new ((u8*)self + 0x54) Result(Fn_MakeDefaultCurve());
}
