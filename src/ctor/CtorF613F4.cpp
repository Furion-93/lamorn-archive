// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF613F4 {
    u8 mPad0[0x134];
    u32 mUnk134;  // 0x134
};

u32 Fn_7100F613F4(ObjF613F4* self, u64 a1) __asm__("Fn_7100F613F4");

// 0x7100F613F4
u32 Fn_7100F613F4(ObjF613F4* self, u64 a1) {
    u32 v0 = self->mUnk134;
    u64 m89;
    u32 m88;
    if ((u32)(v0 + 0x1u) == 0) {
        m89 = 0x0;
        m88 = 0x1;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m70;
        u32 m69;
        if (v1 == 0) {
            m70 = t1;
            m69 = 0x1;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m51;
            u32 m50;
            if (v2 != v0) {
                m51 = (u64)v2;
                m50 = 0x1;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m32;
                u32 m31;
                if (t3 != 0x2u) {
                    m32 = (u64)v2;
                    m31 = 0x1;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m13;
                    u32 m12;
                    if ((u32)r0 != 0x931B692Fu) {
                        m13 = 0x0;
                        m12 = 0x1;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0x258);
                        u64 m10;
                        u32 m9;
                        if (((v6 >> 31) & 1) != 0) {
                            m10 = 0x0;
                            m9 = 0x1;
                        } else {
                            u64 v7 = At<u64>((void*)v1, 0x30);
                            u32 v8 = At<u32>((void*)v7, 0x18);
                            u64 m7;
                            u32 m6;
                            if ((s32)v8 <= (s32)v6) {
                                m7 = v7;
                                m6 = 0x1;
                            } else {
                                u64 v9 = At<u64>((void*)v7, 0x20);
                                u64 m4;
                                u32 m3;
                                if (v9 == 0) {
                                    m4 = v9;
                                    m3 = 0x1;
                                } else {
                                    u64 t4 = (u64)(v9 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x1D8u);
                                    u32 v10 = (u32)At<u8>((void*)t4, 0x1C5);
                                    u32 m1;
                                    u32 m0;
                                    if (v10 == 0) {
                                        m1 = 0x0;
                                        m0 = v10;
                                    } else {
                                        u32 v11 = (u32)At<u8>((void*)t4, 0x1C6);
                                        u32 t5 = (u32)((v11 == 0x0u) ? 1 : 0);
                                        m1 = t5;
                                        m0 = 0x0;
                                    }
                                    m4 = (u64)m1;
                                    m3 = m0;
                                }
                                m7 = m4;
                                m6 = m3;
                            }
                            m10 = m7;
                            m9 = m6;
                        }
                        m13 = m10;
                        m12 = m9;
                    }
                    m32 = m13;
                    m31 = m12;
                }
                m51 = m32;
                m50 = m31;
            }
            m70 = m51;
            m69 = m50;
        }
        m89 = m70;
        m88 = m69;
    }
    u32 t6 = (u32)((u32)m89 | m88);
    u32 t7 = (u32)(t6 & 0x1u);
    return t7;
}
