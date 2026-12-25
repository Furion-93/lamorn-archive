// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
void Fn_7100101D14(void*, void*, u64) __asm__("Fn_7100101D14");
void Fn_710036DB3C(void*, void*) __asm__("Fn_710036DB3C");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_71009AE27C(void*, void*) __asm__("Fn_71009AE27C");
void Fn_71009AE2F8(void*, void*) __asm__("Fn_71009AE2F8");
void Fn_71009AE3FC(void*, void*) __asm__("Fn_71009AE3FC");
void Fn_71009AE47C(void*, void*) __asm__("Fn_71009AE47C");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Init46ABA8(void*, void*) __asm__("_Z10Init46ABA8P9Obj46ABA8Ph");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj9AE124 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
};

u64 Fn_71009AE124(Obj9AE124* self, u8* a1, u64 a2) __asm__("Fn_71009AE124");

// 0x71009AE124
u64 Fn_71009AE124(Obj9AE124* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    At<u32>(self, 0x10) = 0x3F800000;
    u64 r0 = Fn_memset((u8*)self + 0x14, 0x0, 0x64);
    u64 v0 = At<u64>(a1, 0x30);
    u64 m24;
    if (v0 >= (u64)a2) {
        m24 = r0;
    } else {
        u64 m16;
        for (;;) {
            Fn_71000FE854((frame + 0x0), a1);
            u32 v1 = At<u32>(frame, 0x0);
            u64 v2 = At<u64>(a1, 0x30);
            u32 t0 = (u32)__builtin_bswap32(v1);
            if (t0 == 0x54524545u) {
                f32 r2 = Fn_7100595648(a1);
                At<f32>(self, 0x10) = r2;
                u64 r3 = Fn_71005523C4(a1);
                self->mUnk14 = (u32)r3;
                Fn_710036DB3C((u8*)self + 0x18, a1);
                Fn_71009AE2F8((u8*)self + 0x28, a1);
                Fn_71009AE47C((u8*)self + 0x38, a1);
                Fn_71009AE27C((u8*)self + 0x48, a1);
                Fn_7100101D14((u8*)self + 0x58, a1, 0x0);
                Fn_71009AE3FC((u8*)self + 0x68, a1);
            } else {
                if (!(t0 != 0x434F4C4Du)) {
                    Fn_Init46ABA8(self, a1);
                }
            }
            u64 v3 = At<u64>(frame, 0x8);
            u64 t1 = (u64)(v2 + v3);
            u64 v4 = At<u64>(a1, 0x30);
            u64 t2 = (u64)(v4 - t1);
            u64 r11 = Fn_CInputStream_Skip(a1, t2);
            u64 v5 = At<u64>(a1, 0x30);
            if (v5 < (u64)a2) {
                continue;
            } else {
                m16 = r11;
                break;
            }
        }
        m24 = m16;
    }
    return m24;
}
