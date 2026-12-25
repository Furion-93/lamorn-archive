// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u32 G_7101826D70 __asm__("g_7101826D70");
bool Fn_710075255C(u64, u64, f32) __asm__("Fn_710075255C");
u64 Fn_71008DACE0(u64) __asm__("Fn_71008DACE0");

struct Obj8DAC34 {
    u64 mUnk00;  // 0x00
};

u32 Fn_71008DAC34(Obj8DAC34* self, u64 a1, u64 a2) __asm__("Fn_71008DAC34");

// 0x71008DAC34
u32 Fn_71008DAC34(Obj8DAC34* self, u64 a1, u64 a2) {
    u64 r0 = Fn_71008DACE0(a2);
    bool m15;
    if (r0 == 0) {
        m15 = 0x0;  // cold
    } else {
        u64 v0 = self->mUnk00;
        u64 v1 = At<u64>((void*)v0, 0x8);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u32 v3 = (u32)At<u16>((void*)v2, 0x3C);
        u32 m3;
        if ((u64)v3 == 0) {
            m3 = 0xFFFFFFFF;
        } else {
            u32 v4 = At<u32>((void*)r0, 0xC);
            u64 v5 = At<u64>((void*)v2, 0xE0);
            u32 m0;
            u64 l0 = 0x0;
            for (;;) {
                u64 t0 = (u64)((u8*)v5) + (l0 << 2);
                u32 v6 = At<u32>((void*)t0, 0x0);
                if (v6 == v4) {
                    m0 = (u32)l0;
                    break;
                } else {
                    if ((u64)v3 != (u64)(u64)((u8*)l0 + 0x1)) {
                        l0 = (u64)(u64)(u8*)l0 + 0x1;
                        continue;
                    } else {
                        m0 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m3 = m0;
        }
        u32 v7 = G_7101826D70;
        u32 t1 = (u32)((v7 == 0x0u) ? 1 : 0);
        u64 t2 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t1];
        f32 v8 = At<f32>((void*)t2, 0x0);
        bool r1 = Fn_710075255C(v1, (u64)m3, v8);
        bool t3 = !r1;
        m15 = t3;
    }
    bool t4 = (r0 != 0x0ull);
    bool t5 = t4 & m15;
    return t5;
}
