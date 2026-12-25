// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101825330[] __asm__("g_7101825330") __attribute__((aligned(8)));
extern u64 G_710182B490 __asm__("g_710182B490");
u64 Fn_71001F1C78(u64, void*, u64, u64, u64, u64, void*) __asm__("Fn_71001F1C78");
u64 Fn_71009C9220(void*, void*, u64, u64, u64, u64) __asm__("Fn_71009C9220");
u64 Fn_GetResultCategory(u64) __asm__("_Z17GetResultCategoryj");
u32 Fn_nn_fs(void*, u64, u64, u64, u64) __asm__("_ZN2nn2fs8ReadFileEPmNS0_10FileHandleElPvm");

struct ObjD3CD1C {
    u8 mPad0[0x110];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x8];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

u64 InitD3CD1C(ObjD3CD1C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6);

// 0x7100D3CD1C
u64 InitD3CD1C(ObjD3CD1C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    alignas(8) u8 loc18[0x28];
    u32 t0 = (u32)((u32)a6 & 0xFFFFu);
    u64 m4;
    u64 m3;
    if ((((u32)a6 >> 1) & 1) != 0) {
        m4 = a5;
        m3 = a4;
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
        m4 = m2;
        m3 = t4;
    }
    if (((t0 >> 0) & 1) != 0) {
        u64 r0 = Fn_71009C9220((u8*)self + 0x30, a1, a2, a3, a4, m4);  // cold
        u64 m13;  // cold
        if ((u32)((u32)r0 & 0xFFu) != 0) {  // cold
            m13 = r0;  // cold
        } else {
            u64 v0 = self->mUnk120;  // warm 1
            u64 m9;  // warm 1
            if (v0 < (u64)a2) {  // warm 1
                if ((u64)a1 != 0) {  // warm 1
                    At<u64>(a1, 0x0) = 0x0;  // warm 1
                }
                u32 t5 = (u32)((0x0ull == m3) ? 0x0u : 0x5u);  // warm 1
                m9 = (u64)t5;  // warm 1
            } else {
                u64 v1 = self->mUnk110;  // warm 1
                At<u64>(loc18, 0x0) = 0x0;  // warm 1
                u64 t6 = (u64)(v1 & 0xFFFFFFFFFFFFFFF8ull);  // warm 1
                u32 r1 = Fn_nn_fs((loc18 + 0x0), t6, a2, a3, m3);  // warm 1
                u64 v2 = At<u64>(loc18, 0x0);  // warm 1
                u64 r2 = Fn_GetResultCategory((u64)r1);  // warm 1
                u64 m7;  // warm 1
                if ((u32)((u32)r2 & 0xFFu) != 0) {  // warm 1
                    m7 = r2;  // warm 1
                } else {
                    if (!((u64)(u64)a1 == 0)) {  // warm 1
                        At<u64>(a1, 0x0) = v2;  // warm 1
                    }
                    u32 t7 = (u32)((v2 == m3) ? 0x0u : 0x5u);  // warm 1
                    m7 = (u64)t7;  // warm 1
                }
                m9 = m7;  // warm 1
            }
            m13 = m9;  // warm 1
        }
        return m13;  // warm 1
    } else {
        u64 t8 = (u64)(m3 >> 17);
        if (t8 != 0) {
            u64 r3 = Fn_71009C9220((u8*)self + 0x30, a1, a2, a3, a4, m4);  // warm 1
            u64 m25;  // warm 1
            if ((u32)((u32)r3 & 0xFFu) != 0) {  // warm 1
                m25 = r3;  // warm 1
            } else {
                u64 v3 = self->mUnk120;  // warm 1
                u64 m21;  // warm 1
                if (v3 < (u64)a2) {  // warm 1
                    if ((u64)(u64)a1 != 0) {  // warm 1
                        At<u64>(a1, 0x0) = 0x0;  // warm 1
                    }
                    u32 t9 = (u32)((0x0ull == m3) ? 0x0u : 0x5u);  // warm 1
                    m21 = (u64)t9;  // warm 1
                } else {
                    u64 v4 = self->mUnk110;  // warm 1
                    At<u64>(loc18, 0x0) = 0x0;  // warm 1
                    u64 t10 = (u64)(v4 & 0xFFFFFFFFFFFFFFF8ull);  // warm 1
                    u32 r4 = Fn_nn_fs((loc18 + 0x0), t10, a2, a3, m3);  // warm 1
                    u64 v5 = At<u64>(loc18, 0x0);  // warm 1
                    u64 r5 = Fn_GetResultCategory((u64)r4);  // warm 1
                    u64 m19;  // warm 1
                    if ((u32)((u32)r5 & 0xFFu) != 0) {  // warm 1
                        m19 = r5;  // warm 1
                    } else {
                        if (!((u64)(u64)a1 == 0)) {  // warm 1
                            At<u64>(a1, 0x0) = v5;  // warm 1
                        }
                        u32 t11 = (u32)((v5 == m3) ? 0x0u : 0x5u);  // warm 1
                        m19 = (u64)t11;  // warm 1
                    }
                    m21 = m19;  // warm 1
                }
                m25 = m21;  // warm 1
            }
            return m25;  // warm 1
        } else {
            u64 v6 = self->mUnk128;
            u64 v7 = G_710182B490;
            return Fn_71001F1C78(v7, a1, v6, a2, a3, m3, (u8*)self + 0x30);
        }
    }
}
