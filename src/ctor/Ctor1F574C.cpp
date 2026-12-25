// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101777A38[] __asm__("g_7101777A38");
extern u8 G_7101783480[] __asm__("g_7101783480");
extern ENGINE_API u8 G_7101822F90[] __asm__("g_7101822F90") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern ENGINE_API u8 G_710182F520[] __asm__("g_710182F520");
void Fn_7100202EF0(void*, void*, u64) __asm__("Fn_7100202EF0");
Floats4f Fn_710082C34C(u64) __asm__("Fn_710082C34C");

struct Obj1F574C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    void* mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    void* mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
};

Floats3f Fn_71001F574C(Obj1F574C* self, u8* a1, u64 a2, u32 a3) __asm__("Fn_71001F574C");

// 0x71001F574C
Floats3f Fn_71001F574C(Obj1F574C* self, u8* a1, u64 a2, u32 a3) {  // hot 100000
    alignas(16) u8 frame[0x10];
    Fn_7100202EF0(self, G_710182F520, 0x0);
    self->mUnk00 = G_7101783480;
    self->mUnk28 = (u32)a3;
    self->mUnk2C = 0x1;
    self->mUnk20 = (G_7101777A38 + 0x10);
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk30 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk38 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk40 = 0x0;
    At<void*>(self, 0x48) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = self->mUnk30;
    self->mUnk50 = 0x0;
    if (!(v2 == 0)) {
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x28);
        u64 r1 = ((u64 (*)(u64))v4)(v2);
        u64 v5 = self->mUnk40;
        u64 v6 = At<u64>((void*)r1, 0x0);
        if (!(v5 == v6)) {
            u64 v7 = At<u64>(self, 0x48);
            u32 m5;
            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m5 = t9;
            if ((s32)m5 <= (s32)0x0u) {
                u64 v8 = At<u64>(self, 0x48);  // cold
                u64 v9 = At<u64>((void*)v8, 0x0);  // cold
                u64 v10 = At<u64>((void*)v9, 0x8);  // cold
                ((void (*)(u64))v10)(v8);  // cold
            }
            u64 v11 = At<u64>((void*)r1, 0x0);
            self->mUnk40 = v11;
            u64 v12 = At<u64>((void*)r1, 0x8);
            At<u64>(self, 0x48) = v12;
            __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
    }
    Floats4f r3 = Fn_710082C34C(a2);
    u64 v13 = At<u64>(G_7101822F90, 0);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    self->mUnk68 = r3.f0;
    self->mUnk6C = r3.f1;
    self->mUnk70 = r3.f2;
    self->mUnk74 = r3.f3;
    self->mUnk58 = (u8*)v13 + 0x10;
    self->mUnk60 = 0x200000029;
    u64 v14 = (u64)(s32)self->mUnk28;
    u64 t16 = (u64)(0x1ull << (v14 & 63));
    u64 t17 = (u64)(v14 >> 3);
    u64 t18 = (u64)(t17 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t19 = (u64)((frame + 0x0)) + t18;
    u64 v15 = At<u64>((void*)t19, 0x0);
    u64 t20 = (u64)(v15 | t16);
    u64 t21 = (u64)((frame + 0x0)) + t18;
    At<u64>((void*)t21, 0x0) = t20;
    u64 v16 = self->mUnk08;
    u64 v17 = self->mUnk10;
    u64 v18 = At<u64>(frame, 0x0);
    u64 v19 = At<u64>(frame, 0x8);
    u64 t22 = (u64)(v18 | v16);
    u64 t23 = (u64)(v17 | v19);
    u64 t24 = (u64)(t22 | 0x20000000000ull);
    self->mUnk08 = t24;
    self->mUnk10 = t23;
    return {r3.f0, r3.f1, r3.f2};
}
