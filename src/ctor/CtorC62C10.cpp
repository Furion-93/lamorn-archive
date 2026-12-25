// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D340C[] __asm__("g_71013D340C");
extern u8 G_71013D343C[] __asm__("g_71013D343C");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadEnum618190(void*) __asm__("_Z14ReadEnum618190R12CInputStream");

struct ObjC62C10 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

u64 InitC62C10(ObjC62C10* self, u8* a1);

// 0x7100C62C10
u64 InitC62C10(ObjC62C10* self, u8* a1) {
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x44];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc1C, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc1C, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m42;
    if (t2 == 0) {
        m42 = m4;
    } else {
        u64 m39;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc1C, 0x0);  // cold
                m8 = v8;  // cold
                m7 = r1;  // cold
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            u32 m13;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc18, 0x0) = m9;  // cold
                u64 r2 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(loc18, 0x0);  // cold
                u32 v16 = (u32)At<u16>(loc1C, 0x0);  // cold
                u32 v17 = At<u32>(a1, 0x38);  // cold
                m12 = v17;  // cold
                m11 = v16;  // cold
                m13 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v13;
                m11 = v20;
                m13 = m9;
                m10 = m7;
            }
            u32 m14;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m14 = t6;  // cold
            } else {
                m14 = m11;
            }
            u64 m37;
            if (m13 != 0x3BF28C1Fu) {
                u64 m31;
                if (m13 != 0xE8ADA29Cu) {
                    u64 m15;  // cold
                    if (m13 != 0x4888B5DFu) {  // cold
                        u64 r3 = Fn_CInputStream_Skip(a1, (u64)m14);  // cold
                        m15 = r3;  // cold
                    } else {
                        u64 r4 = Fn_ReadEnum618190(a1);  // cold
                        self->mUnk08 = (u32)r4;  // cold
                        m15 = r4;  // cold
                    }
                    m31 = m15;  // cold
                } else {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc1C, 0x0) = 0x0;
                    u32 m19;
                    u32 m20;
                    u64 m18;
                    if (v22 == 0) {
                        u64 r5 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);  // cold
                        u32 v23 = At<u32>(loc1C, 0x0);  // cold
                        u32 v24 = At<u32>(a1, 0x38);  // cold
                        m19 = v24;  // cold
                        m20 = v23;  // cold
                        m18 = r5;  // cold
                    } else {
                        u64 v25 = At<u64>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                        m19 = m12;
                        m20 = v27;
                        m18 = m10;
                    }
                    u32 m21;
                    if (m19 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m20);  // cold
                        m21 = t8;  // cold
                    } else {
                        m21 = m20;
                    }
                    u64 m27;
                    u64 l2 = 0x6;
                    u64 l3 = (u64)(u64)G_71013D340C;
                    for (;;) {
                        u64 t9 = (u64)(l2 >> 1);
                        u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                        u64 t11 = (u64)(l2 + t10);
                        u64 t12 = (u64)&((u64*)(l3))[t9];
                        u32 v29 = At<u32>((void*)t12, 0x0);
                        u64 t13 = (u64)((v29 < m21) ? t11 : t9);
                        u64 t14 = (u64)((v29 < m21) ? (u64)((u64)t12 + 0x8) : l3);
                        if ((s64)t13 > (s64)0x0ull) {
                            u64 nl2 = t13;
                            u64 nl3 = t14;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m27 = t14;
                            break;
                        }
                    }
                    u32 m30;
                    if (m27 == (u64)(u64)G_71013D343C) {
                        m30 = 0x0;  // cold
                    } else {
                        u32 v30 = At<u32>((void*)m27, 0x0);
                        u32 m28;
                        if (v30 > m21) {
                            m28 = 0x0;  // cold
                        } else {
                            u32 v31 = At<u32>((void*)m27, 0x4);
                            m28 = v31;
                        }
                        m30 = m28;
                    }
                    self->mUnk10 = m30;
                    m31 = m18;
                }
                m37 = m31;
            } else {
                u32 v32 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc1C, 0x0) = 0x0;
                u32 m34;
                u32 m35;
                u64 m33;
                if (v32 == 0) {
                    u64 r6 = Fn_CInputStream_Read(a1, (loc1C + 0x0), 0x4, 0x0);  // cold
                    u32 v33 = At<u32>(loc1C, 0x0);  // cold
                    u32 v34 = At<u32>(a1, 0x38);  // cold
                    m34 = v34;  // cold
                    m35 = v33;  // cold
                    m33 = r6;  // cold
                } else {
                    u64 v35 = At<u64>(a1, 0x20);
                    u64 v36 = At<u64>(a1, 0x8);
                    u64 t15 = (u64)((u8*)v35) + v36;
                    u32 v37 = At<u32>((void*)t15, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v36 + 0x4;
                    u64 v38 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v38 + 0x4;
                    m34 = m12;
                    m35 = v37;
                    m33 = m10;
                }
                u32 m36;
                if (m34 == 0) {
                    u32 t16 = (u32)__builtin_bswap32(m35);  // cold
                    m36 = t16;  // cold
                } else {
                    m36 = m35;
                }
                self->mUnk0C = m36;
                m37 = m33;
            }
            u32 t17 = (u32)((u32)l1 + 0x1u);
            if (t17 != t2) {
                u64 nl0 = m37;
                u64 nl1 = (u64)t17;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m39 = m37;
                break;
            }
        }
        m42 = m39;
    }
    return m42;
}
