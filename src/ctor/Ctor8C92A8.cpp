// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj8C92A8 {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x60];
    u64 mUnkD0;  // 0xD0
};

u64 Fn_71008C92A8(Obj8C92A8* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71008C92A8");

// 0x71008C92A8
u64 Fn_71008C92A8(Obj8C92A8* self, u8* a1, u64 a2, f32 f0) {
    u64 v0 = self->mUnk58;
    u64 v1 = (u64)(s32)self->mUnk50;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m7;
    void* m6;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m7 = v0;
        m6 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v2 = At<u32>(a1, 0x0);
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = (u64)(l1 >> 1);
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t7 = (u64)(l1 + t6);
            u64 t8 = (u64)(l0 + t5 * 0x14ull);
            u32 v3 = At<u32>((void*)t8, 0x0);
            u64 t9 = (u64)((v3 < v2) ? t7 : t5);
            u64 t10 = (u64)((v3 < v2) ? (u64)((u64)t8 + 0x14) : l0);
            if ((s64)t9 > (s64)0x0ull) {
                u64 nl0 = t10;
                u64 nl1 = t9;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t10;
                break;
            }
        }
        m7 = m0;
        m6 = a1;
    }
    u64 m49;
    if (t0 == m7) {
        m49 = (u64)(u64)self;
    } else {
        u32 v4 = At<u32>((void*)m6, 0x0);
        u32 v5 = At<u32>((void*)m7, 0x0);
        u64 m42;
        if (v4 >= v5) {
            u64 v6 = self->mUnk68;
            u64 m35;
            if (v6 == 0) {
                m35 = (u64)(u64)self;
            } else {
                u64 t11 = (u64)(m7 - v0);
                u64 t12 = (u64)(t11 >> 2);
                u64 t13 = (u64)(v6 + t12 * 0x6666666666666668ull);
                u32 v7 = At<u32>((void*)t13, 0x0);
                u64 m28;
                if (v7 == (u32)a2) {
                    m28 = (u64)(u64)self;
                } else {
                    At<u32>((void*)t13, 0x0) = (u32)a2;
                    u64 v8 = self->mUnkD0;
                    u64 m20;
                    if (v8 == 0) {
                        m20 = (u64)(u64)self;
                    } else {
                        u64 m14;
                        f32 l2 = f0;
                        u64 l3 = (u64)(u64)self;
                        u64 l4 = (u64)(u64)m6;
                        u64 l5 = a2;
                        u64 l6 = v8;
                        for (;;) {
                            u64 v9 = At<u64>((void*)l6, 0x18);
                            u64 v10 = At<u64>((void*)l6, 0x20);
                            u64 v11 = At<u64>((void*)l6, 0x28);
                            u64 t14 = (u64)(v9 + (u64)((s64)v11 >> 1));
                            u64 m8;
                            if ((((u32)v11 >> 0) & 1) == 0) {
                                m8 = v10;
                            } else {
                                u64 v12 = At<u64>((void*)t14, 0x0);
                                u64 t15 = (u64)((u8*)v12) + v10;
                                u64 v13 = At<u64>((void*)t15, 0x0);
                                m8 = v13;
                            }
                            u64 v14 = At<u64>((void*)l6, 0x10);
                            f32 r0 = ((f32 (*)(u64, u64, u64))m8)(t14, l4, (u64)(u32)l5);
                            u64 xj0_0 = JUNK_X(0);
                            if (v14 != 0) {
                                f32 nl2 = r0;
                                u64 nl3 = xj0_0;
                                u64 nl5 = (u64)(u32)l5;
                                u64 nl6 = v14;
                                l2 = nl2;
                                l3 = nl3;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m14 = xj0_0;
                                break;
                            }
                        }
                        m20 = m14;
                    }
                    m28 = m20;
                }
                m35 = m28;
            }
            m42 = m35;
        } else {
            m42 = (u64)(u64)self;
        }
        m49 = m42;
    }
    return m49;
}
