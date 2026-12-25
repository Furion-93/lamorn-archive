// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71000410C8(void*) __asm__("Fn_71000410C8") NOCAPTURE;
u64 Fn_71008F76EC(u64, u32) __asm__("Fn_71008F76EC");
void Fn_71008F790C(u64, u64) __asm__("Fn_71008F790C");
void Fn_7100979138(u64, u64, void*) __asm__("Fn_7100979138");
void Fn_CInputStream_D2Ev(void*) __asm__("_ZN12CInputStreamD2Ev") NOCAPTURE;
void Fn_Init9791C0(u64, void*, u64) __asm__("_Z10Init9791C0P9Obj9791C0mm") NOCAPTURE;
void Fn_MemStream57B428_C1EPKhm(void*, void*, u64) __asm__("_ZN15MemStream57B428C1EPKhm") NOCAPTURE;
void Fn_OptOwned71E768_MoveFrom(u64, void*) __asm__("_ZN14OptOwned71E7688MoveFromERS_") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj978FEC {
    u8 mPad0[0x300C];
    u32 mUnk300C;  // 0x300C
};

u64 Fn_7100978FEC(Obj978FEC* self, u64 a1, u8* a2) __asm__("Fn_7100978FEC");

// 0x7100978FEC
u64 Fn_7100978FEC(Obj978FEC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 m12;
    if ((u32)a1 > 0x5u) {
        m12 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)(u64)self + 0x4020ull);
        u64 t1 = (u64)(t0 + ((u64)(u32)(u32)a1 << 4));
        u64 v0 = At<u64>((void*)t1, 0x8);
        u64 m4;
        if (v0 == 0) {
            u64 t2 = (u64)(t0 + ((u64)(u32)a1 << 4));
            u64 r0 = Fn__ZnwmPKcPv(0x7F570, G_71013B3A56, 0x0);
            u64 t3 = (u64)((u64)(u64)self + 0x40B8ull);
            Fn_71008F790C(r0, t3);
            At<u64>(frame, 0x8) = r0;
            At<u8>(frame, 0x0) = 0x1;
            Fn_OptOwned71E768_MoveFrom(t2, (frame + 0x0));
            Fn_71000410C8((frame + 0x0));
            u64 v1 = At<u64>((void*)t1, 0x8);
            m4 = v1;
        } else {
            m4 = v0;
        }
        u64 t4 = (u64)((u64)(u64)self + 0x40B8ull);
        Fn_7100979138(m4, t4, a2);
        u64 v2 = At<u64>(a2, 0x8);
        u64 v3 = At<u64>((void*)t1, 0x8);
        if (!(v2 == v3)) {
            u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x0);
            u64 m7;
            if ((u32)v4 == 0) {
                m7 = v4;
            } else {
                u64 l0 = 0x0;
                for (;;) {
                    u64 t5 = (u64)(v3 + l0);
                    u32 v5 = (u32)At<u8>((void*)t5, 0x4);
                    u64 t6 = (u64)((u8*)v2 + 0x4) + l0;
                    At<u8>((void*)t6, 0x0) = (u8)v5;
                    if (v4 != (u64)(u64)((u8*)l0 + 0x1)) {
                        l0 = (u64)(u64)(u8*)l0 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v6 = At<u32>((void*)v3, 0x0);
                m7 = (u64)v6;
            }
            At<u32>((void*)v2, 0x0) = (u32)m7;
        }
        u64 t7 = (u64)((u8*)v3) + 0x7F568ull;
        u32 v7 = At<u32>((void*)t7, 0x0);
        At<u32>((void*)v2, 0x7F554) = v7;
        Fn_MemStream57B428_C1EPKhm((frame + 0x0), (u8*)self + 0xC, 0x3000);
        u64 v8 = At<u64>(a2, 0x8);
        u32 v9 = self->mUnk300C;
        Fn_Init9791C0(v8, (frame + 0x0), (u64)v9);
        Fn_CInputStream_D2Ev((frame + 0x0));
        u64 v10 = At<u64>(a2, 0x8);
        u64 r8 = Fn_71008F76EC(v10, (u64)(u32)a1);
        m12 = r8;
    }
    return m12;
}
