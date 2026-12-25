// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D5EE4[] __asm__("g_71013D5EE4");

struct Obj43F3F0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_710043F3F0(Obj43F3F0* self) __asm__("Fn_710043F3F0");

// 0x710043F3F0
u32 Fn_710043F3F0(Obj43F3F0* self) {
    u64 v0 = self->mUnk10;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x1A0);
    u64 m23;
    if (v3 == 0) {
        m23 = v2;
    } else {
        u32 v4 = At<u32>((void*)v3, 0x98);
        u32 m12;
        if (((v4 >> 8) & 1) != 0) {
            m12 = 0x8;
        } else {
            u32 m10;
            if (((v4 >> 7) & 1) != 0) {
                m10 = 0x7;
            } else {
                u32 m8;
                if (((v4 >> 6) & 1) != 0) {
                    m8 = 0x6;
                } else {
                    u32 m6;
                    if (((v4 >> 5) & 1) != 0) {
                        m6 = 0x5;
                    } else {
                        u32 m4;
                        if (((v4 >> 4) & 1) != 0) {
                            m4 = 0x4;
                        } else {
                            u32 m2;
                            if (((v4 >> 3) & 1) != 0) {
                                m2 = 0x3;
                            } else {
                                u32 m0;
                                if (((v4 >> 2) & 1) != 0) {
                                    m0 = 0x2;
                                } else {
                                    u32 t1 = (u32)(v4 & 0x1u);
                                    u32 t2 = (u32)(t1 - 0x1u);
                                    u32 t3 = (u32)(((u32)(v4 & 0x2u) != 0) ? 0x1u : t2);
                                    m0 = t3;
                                }
                                m2 = m0;
                            }
                            m4 = m2;
                        }
                        m6 = m4;
                    }
                    m8 = m6;
                }
                m10 = m8;
            }
            m12 = m10;
        }
        u64 t4 = (u64)(self) + 0x6F0298ull;
        u64 v5 = At<u64>((void*)t4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x8);
        u64 v7 = At<u64>((void*)v6, 0x190);
        u32 m20;
        if (v7 != 0) {
            u64 v8 = At<u64>((void*)v7, 0x708);
            u32 m17;
            if (v8 == 0) {
                m17 = 0x0;
            } else {
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x10);
                u64 r0 = ((u64 (*)(u64))v10)(v8);
                u32 m14;
                if ((u32)r0 != 0xC368AC8Bu) {
                    m14 = 0x0;
                } else {
                    u64 v11 = At<u64>((void*)v7, 0x708);
                    u64 v12 = At<u64>((void*)v11, 0x8);
                    u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x8);
                    u64 t5 = (u64)(G_71013D5EE4) + (v13 << 2);
                    u32 v14 = At<u32>((void*)t5, 0x0);
                    u32 t6 = (u32)(0x46u >> (v14 & 31));
                    u32 t7 = (u32)(t6 & 0x1u);
                    u32 t8 = (u32)((v14 > 0x6u) ? 0x0u : t7);
                    m14 = t8;
                }
                m17 = m14;
            }
            m20 = m17;
        } else {
            u32 t9 = (u32)(m12 & ~ (u32)((s32)m12 >> 31));
            u32 t10 = (u32)(0x46u >> (t9 & 31));
            u32 t11 = (u32)(t10 & 0x1u);
            u32 t12 = (u32)((t9 > 0x6u) ? 0x0u : t11);
            m20 = t12;
        }
        m23 = (u64)m20;
    }
    u32 t13 = (u32)((v3 != 0x0ull) ? 1 : 0);
    u32 t14 = (u32)(t13 & (u32)m23);
    return t14;
}
