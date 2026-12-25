// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C3954[] __asm__("g_71013C3954");
u64 Fn_7100157020(void*, u64, u64, u64) __asm__("Fn_7100157020");
u64 Fn_710084AFCC(void*, u64, u64, u64) __asm__("Fn_710084AFCC");

struct Obj84AEB0 {
    u8 mData[1];
};

u64 Fn_710084AEB0(Obj84AEB0* self, u64 a1, u64 a2) __asm__("Fn_710084AEB0");

// 0x710084AEB0
u64 Fn_710084AEB0(Obj84AEB0* self, u64 a1, u64 a2) {
    u32 t0 = (u32)((u32)a1 - 0x2u);
    if (t0 > 0x5u) {
        return (u64)(u64)self;
    } else {
        u32 t1 = (u32)(0x3Bu >> (t0 & 31));
        if (((t1 >> 0) & 1) != 0) {
            u64 t2 = (u64)(((u64)t0 & 0xFFFFFFFF) << 3);
            u64 t3 = (u64)(0x40605000200ull >> (t2 & 63));
            u64 t4 = (u64)(t3 & 0x7ull);
            u64 t5 = (u64)((u64)a2 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x50u);
            u64 v0 = At<u64>((void*)t5, 0x0);
            u32 v1 = (u32)At<u8>((void*)t5, 0x28);
            if ((v0 == 0x0ull) ? v1 == 0x0u : 0) {
                return (u64)(u64)self;
            } else {
                u32 t6 = (u32)((u32)t3 & 0x7u);
                u32 m0;
                if (t6 != 0x7u) {
                    u64 t7 = (u64)&((f32*)(G_71013C3954))[(u64)(u32)t6];
                    u32 v2 = At<u32>((void*)t7, 0x0);
                    m0 = v2;
                } else {
                    m0 = 0xFFFFFFFF;
                }
                if (v0 == 0) {
                    if (v1 == 0) {
                        return (u64)(u64)self;
                    } else {
                        u64 t8 = (u64)(t5 + 0x10ull);
                        u64 t9 = (u64)((u64)a2 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x50u);
                        u64 t10 = (u64)(t9 + 0x30ull);
                        return Fn_7100157020(self, (u64)m0, t8, t10);
                    }
                } else {
                    u64 t11 = (u64)((u64)a2 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x50u);
                    u64 t12 = (u64)(t11 + 0x30ull);
                    return Fn_710084AFCC(self, (u64)m0, t5, t12);
                }
            }
        } else {
            return (u64)(u64)self;
        }
    }
}
