// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100275680(void*, void*, u32, u32, u32, f32, f32) __asm__("Fn_7100275680");
void Fn_710029F348(void*) __asm__("Fn_710029F348");
void Fn_710048CB0C(void*, u64, void*, void*) __asm__("Fn_710048CB0C");
void Fn_71007B9794(void*, void*) __asm__("Fn_71007B9794");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_PushArena6BD084(void*, void*) __asm__("_Z15PushArena6BD084P16ArenaArray7632CCPK10Elem7632CC");
void Fn_ReserveArena7632CC(void*, u64) __asm__("_Z18ReserveArena7632CCP16ArenaArray7632CCm");
void Fn_Swing763204_Init(void*, u32, u32, void*, void*, f32, f32) __asm__("_ZN11Swing7632044InitEiiffPKfS1_");

struct Obj7630A4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x40];
    f32 mUnk50;  // 0x50
};

void Fn_71007630A4(Obj7630A4* self, u64 a1, u8* a2) __asm__("Fn_71007630A4");

// 0x71007630A4
void Fn_71007630A4(Obj7630A4* self, u64 a1, u8* a2) {
    alignas(8) u8 loc40[0x20];
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 loc38[0x4];
    alignas(8) u8 loc8[0x30];
    u64 v0 = self->mUnk08;
    f32 v1 = At<f32>((void*)v0, 0x8);
    void* m3;
    if (!(v1 > 1.1920928955078125e-07f)) {
        m3 = a2;
    } else {
        u64 v2 = At<u64>(a2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x48);
        u64 r0 = ((u64 (*)(void*, u64, f32, f32))v3)(a2, a1, v1, 1.1920928955078125e-07f);
        if (!(r0 == 0)) {
            At<u64>(loc40, 0x10) = 0x0;
            At<u64>(loc40, 0x18) = 0x0;
            At<u64>(loc40, 0x0) = 0x0;
            At<u64>(loc40, 0x8) = 0x0;
            Fn_ReserveArena7632CC((loc40 + 0x0), 0x2);
            u64 v4 = self->mUnk08;
            f32 v5 = At<f32>((void*)r0, 0x168);
            At<u32>(loc3C, 0x0) = 0x0;
            At<u32>(loc38, 0x0) = 0x0;
            f32 v6 = At<f32>((void*)v4, 0x8);
            f32 t0 = v5 / v6;
            Fn_Swing763204_Init((loc8 + 0x0), 0x2, 0x2, (loc3C + 0x0), (loc38 + 0x0), 0.0f, 0.0f);
            Fn_PushArena6BD084((loc40 + 0x0), (loc8 + 0x0));
            At<u32>(loc3C, 0x0) = 0x0;
            At<u32>(loc38, 0x0) = 0x0;
            Fn_Swing763204_Init((loc8 + 0x0), 0x2, 0x2, (loc3C + 0x0), (loc38 + 0x0), t0, 1.0f);
            Fn_PushArena6BD084((loc40 + 0x0), (loc8 + 0x0));
            Fn_7100275680((loc8 + 0x0), (loc40 + 0x0), 0x0, 0x0, 0x0, -3.4028234663852886e+38f, 3.4028234663852886e+38f);
            Fn_71007B9794((u8*)self + 0x18, (loc8 + 0x0));
            Fn_710029F348((loc8 + 0x0));
            u64 v7 = At<u64>(loc40, 0x18);
            self->mUnk50 = v5;
            u64 v8 = At<u64>(loc40, 0x8);
            if (!(v8 == v7)) {
                Fn_Free(v7);
            }
        }
        m3 = a2;
    }
    Fn_710048CB0C((u8*)self + 0x48, a1, m3, (u8*)self + 0x18);
}
