// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101825330[] __asm__("g_7101825330") __attribute__((aligned(8)));
extern u8 G_710182B490[] __asm__("g_710182B490") __attribute__((aligned(8)));
u64 Fn_71002262E4(void*, u64, u64, u64, u64, u64) __asm__("Fn_71002262E4");
u64 Fn_7100B799F8(u64, u64, u64, u64, u64, u64, void*) __asm__("Fn_7100B799F8");

struct ObjD3D7F8 {
    u8 mPad0[0x120];
    u64 mUnk120;  // 0x120
};

u64 GetD3D7F8(ObjD3D7F8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6);

// 0x7100D3D7F8
u64 GetD3D7F8(ObjD3D7F8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    u32 t0 = (u32)((u32)a6 & 0xFFFFu);
    u64 m4;
    u64 m3;
    if ((((u32)a6 >> 1) & 1) != 0) {
        m4 = a4;
        m3 = a5;
    } else {
        u64 m2;
        if ((u64)a5 != 0) {
            m2 = a5;
        } else {
            u64 m1;
            for (;;) {
                u64 t1 = __atomic_load_n((u64*)(G_7101825330), __ATOMIC_ACQUIRE);
                u64 t2 = t1;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u64*)(G_7101825330), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    m1 = t1;
                    break;
                }
            }
            m2 = m1;
        }
        u64 t4 = (u64)((m2 < (u64)a4) ? m2 : (u64)a4);
        m4 = t4;
        m3 = m2;
    }
    if (((t0 >> 0) & 1) != 0) {
        return Fn_71002262E4((u8*)self + 0x30, a1, a2, a3, m4, m3);  // cold
    } else {
        u64 t5 = (u64)(m4 >> 17);
        if (t5 != 0) {
            return Fn_71002262E4((u8*)self + 0x30, a1, a2, a3, m4, m3);  // cold
        } else {
            u64 v0 = self->mUnk120;
            u64 v1 = At<u64>(G_710182B490, 0);
            return Fn_7100B799F8(v1, a1, v0, a2, a3, m4, (u8*)self + 0x30);
        }
    }
}
