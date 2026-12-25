// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF61650 {
    u8 mPad0[0x134];
    u32 mUnk134;  // 0x134
};

u32 Fn_7100F61650(ObjF61650* self, u64 a1) __asm__("Fn_7100F61650");

// 0x7100F61650
u32 Fn_7100F61650(ObjF61650* self, u64 a1) {
    u32 v0 = self->mUnk134;
    u32 m40;
    u32 m39;
    if ((u32)(v0 + 0x1u) == 0) {
        m40 = 0x0;  // cold
        m39 = v0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m32;
        u32 m31;
        if (v1 == 0) {
            m32 = 0x0;
            m31 = v0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m24;
            u32 m23;
            if (v2 != v0) {
                m24 = 0x0;
                m23 = v0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m16;
                u32 m15;
                if (t3 != 0x2u) {
                    m16 = 0x0;
                    m15 = t3;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m8;
                    u32 m7;
                    if ((u32)r0 != 0x931B692Fu) {
                        m8 = 0x0;
                        m7 = 0x931B692F;
                    } else {
                        u32 v6 = (u32)At<u8>((void*)v1, 0x1C);
                        u32 t4 = (u32)(v6 & 0xF8u);
                        u32 m6;
                        if (t4 != 0xD8u) {
                            m6 = 0x0;
                        } else {
                            u32 v7 = At<u32>((void*)v1, 0x258);
                            u32 m5;
                            if (((v7 >> 31) & 1) != 0) {
                                m5 = 0x0;
                            } else {
                                u64 v8 = At<u64>((void*)v1, 0x30);
                                u32 v9 = At<u32>((void*)v8, 0x18);
                                u32 m3;
                                if ((s32)v9 <= (s32)v7) {
                                    m3 = 0x0;
                                } else {
                                    u64 v10 = At<u64>((void*)v8, 0x20);
                                    u32 m1;
                                    if (v10 == 0) {
                                        m1 = 0x0;
                                    } else {
                                        u64 t5 = (u64)(v10 + (u64)(u64)(u32)v7 * (u64)(u64)(u32)0x1D8u);
                                        u32 v11 = (u32)At<u8>((void*)t5, 0x1D0);
                                        u32 t6 = (u32)((v11 != 0x0u) ? 1 : 0);
                                        m1 = t6;
                                    }
                                    m3 = m1;
                                }
                                m5 = m3;
                            }
                            m6 = m5;
                        }
                        m8 = 0x1;
                        m7 = m6;
                    }
                    m16 = m8;
                    m15 = m7;
                }
                m24 = m16;
                m23 = m15;
            }
            m32 = m24;
            m31 = m23;
        }
        m40 = m32;
        m39 = m31;
    }
    u32 t7 = (u32)(m40 & m39);
    return t7;
}
