// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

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

extern u8 G_71017CCFF0[] __asm__("g_71017CCFF0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_MakeOwned5B5180(void*, void*) __asm__("_Z15MakeOwned5B5180PvS_");
void Fn_Query5B5100_Init(void*, f32, u32, u32, s32) __asm__("_ZN11Query5B51004InitEfjji");

struct Obj5B5074 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x138];
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x8];
    u8 mUnk194;  // 0x194
};

void Fn_71005B5074(Obj5B5074* self, u64 a1) __asm__("Fn_71005B5074");

// 0x71005B5074
void Fn_71005B5074(Obj5B5074* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017CCFF0;
    new ((u8*)self + 0x38) Result(Fn_MakeOwned5B5180(self, (u8*)v0 + 0x8));
    u64 v1 = self->mUnk30;
    f32 v2 = At<f32>((void*)v1, 0x108);
    Fn_Query5B5100_Init((u8*)self + 0x40, v2, 0x0, 0x0, 0x1);
    u64 v3 = self->mUnk30;
    self->mUnk188 = 0xFFFFFFFF;
    self->mUnk178 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk180 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk170 = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x18C) = 0x0;
    u32 v4 = (u32)At<u8>((void*)v3, 0x120);
    self->mUnk194 = (u8)v4;
    At<u32>(self, 0x195) = 0x101;
}
