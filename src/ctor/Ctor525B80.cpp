// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_StartAudioStream(u64, void*, f32) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
f32 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj525B80 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x74];
    u64 mUnk90;  // 0x90
};

struct Ret525B80 {
    u8 mPad0[0x18];
};

Ret525B80 Fn_7100525B80(Obj525B80* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100525B80");

// 0x7100525B80
Ret525B80 Fn_7100525B80(Obj525B80* self, u64 a1, u64 a2, f32 f0) {
    alignas(8) u8 loc0[0xB0];
    Ret525B80 ret;
    At<u64>(loc0, 0x14) = 0xBF800000FF000100;
    At<u8>(loc0, 0x1C) = 0x2;
    At<u16>(loc0, 0x1E) = 0x0;
    At<u8>(loc0, 0x24) = 0x0;
    At<u64>(loc0, 0x2C) = 0x3F800000;
    At<u64>(loc0, 0x34) = 0x0;
    At<u64>(loc0, 0x3C) = 0xBF8000003F800000;
    At<u64>(loc0, 0x44) = 0x3F80000000000000;
    At<u64>(loc0, 0x4C) = 0xBF800000;
    At<u64>(loc0, 0x54) = 0xBF800000BF800000;
    At<u32>(loc0, 0x5C) = 0xBF800000;
    f32 r0 = Fn_memcpy((loc0 + 0x60), G_71013C0168, 0x30);
    u64 v0 = self->mUnk90;
    At<u64>(loc0, 0xA0) = 0x0;
    At<u64>(loc0, 0xA8) = 0x0;
    At<u64>(loc0, 0x90) = 0x3F8000003F800000;
    At<u64>(loc0, 0x98) = 0x3F8000003F800000;
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>((void*)v0, 0x10);
    u64 v3 = At<u64>((void*)v0, 0x18);
    At<f32>(loc0, 0x28) = f0;
    At<u8>(loc0, 0x1D) = (u8)(u32)a2;
    At<u32>(loc0, 0x10) = v1;
    At<u64>(loc0, 0x0) = v2;
    At<u64>(loc0, 0x8) = v3;
    new (&ret) Result(Fn_StartAudioStream(a1, (loc0 + 0x0), r0));
    u64 v4 = At<u64>(loc0, 0xA8);
    if (v4 != 0) {
        u64 v5 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v6 = At<u64>(G_710182C348, 0);  // cold
        u64 t0 = (u64)(v4 - v6);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v7 = At<u64>((u8*)v5 + (u64)t2, 0x0);  // cold
        u64 v8 = G_710182C368;  // cold
        u64 t4 = (u64)((v7 == 0x0ull) ? v8 : v7);  // cold
        if (!(t4 == 0)) {  // cold
            u64 v9 = At<u64>((void*)t4, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x30);
            ((void (*)(u64, u64))v10)(t4, v4);
        }
    }
    return ret;
}
