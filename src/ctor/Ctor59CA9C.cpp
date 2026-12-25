// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFBB0[] __asm__("g_71013BFBB0");
u64 Fn_7100299914(void*, u64) __asm__("Fn_7100299914");
u64 Fn_71006F1430(void*, u64, u64, u64, f32, f32) __asm__("Fn_71006F1430");
u64 Fn_IsStateActionActive(void*, u64) __asm__("_Z19IsStateActionActivePK16StateActionOwnerPK18StateActionContext");

struct Obj59CA9C {
    u8 mData[1];
};

struct Ret59CA9C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret59CA9C Init59CA9C(Obj59CA9C* self, u64 a1, u8* a2, u64 a3);

// 0x710059CA9C
Ret59CA9C Init59CA9C(Obj59CA9C* self, u64 a1, u8* a2, u64 a3) {
    Ret59CA9C ret;
    u32 v0 = At<u32>(a2, 0x0);
    u32 m31;
    u64 m29;
    if (v0 != 0) {
        m31 = v0;
        m29 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100299914(self, a1);
        u32 t0 = (u32)((u32)a3 - 0x1u);
        u32 m0;
        if (t0 > 0x7u) {
            m0 = 0x0;
        } else {
            u64 t1 = (u64)(G_71013BFBB0) + ((u64)(s32)t0 << 2);
            u32 v1 = At<u32>((void*)t1, 0x0);
            m0 = v1;
        }
        u64 r1 = Fn_71006F1430(self, a1, (u64)m0, 0x2, JUNK_S(0), JUNK_S(1));
        u32 t2 = (u32)((u32)a3 - 0x7u);
        u32 t3 = (u32)((u32)r0 & (u32)r1);
        u32 m27;
        u64 m25;
        if (t2 >= 0x2u) {
            u32 m19;
            u64 m17;
            if ((u32)a3 > 0x6u) {
                m19 = 0x0;
                m17 = r1;
            } else {
                u32 t4 = (u32)(0x1u << ((u32)a3 & 31));
                u32 m15;
                u64 m13;
                if ((u32)(t4 & 0x18u) == 0) {
                    u32 m7;
                    u64 m5;
                    if ((u32)(t4 & 0x7u) == 0) {
                        u32 m3;
                        u64 m1;
                        if (((t3 >> 0) & 1) == 0) {
                            u64 r2 = Fn_IsStateActionActive(self, a1);
                            u32 t5 = (u32)(0xAu);
                            if (!(((u32)((u32)r2 & 0x1u) != 0)))  // cold
                                t5 = (u32)(0x4u);  // cold
                            m3 = t5;
                            m1 = r2;
                        } else {
                            m3 = 0x7;
                            m1 = r1;
                        }
                        m7 = m3;
                        m5 = m1;
                    } else {
                        u32 t6 = (u32)(((u32)(t3 & 0x1u) != 0) ? 0x1u + 1 : 0x1u);
                        m7 = t6;
                        m5 = r1;
                    }
                    m15 = m7;
                    m13 = m5;
                } else {
                    u32 m11;
                    u64 m9;
                    if (((t3 >> 0) & 1) == 0) {
                        u64 r3 = Fn_IsStateActionActive(self, a1);
                        u32 t7 = (u32)(((u32)((u32)r3 & 0x1u) != 0) ? 0x9u : 0x3u);
                        m11 = t7;
                        m9 = r3;
                    } else {
                        m11 = 0x6;
                        m9 = r1;
                    }
                    m15 = m11;
                    m13 = m9;
                }
                m19 = m15;
                m17 = m13;
            }
            m27 = m19;
            m25 = m17;
        } else {
            u32 m23;
            u64 m21;
            if (((t3 >> 0) & 1) == 0) {
                u64 r4 = Fn_IsStateActionActive(self, a1);
                u32 t8 = (u32)(((u32)((u32)r4 & 0x1u) != 0) ? 0xBu : 0x5u);
                m23 = t8;
                m21 = r4;
            } else {
                m23 = 0x8;
                m21 = r1;
            }
            m27 = m23;
            m25 = m21;
        }
        m31 = m27;
        m29 = m25;
    }
    ret.mUnk00 = m31;
    ret.mUnk04 = 0x4;
    return ret;
}
