// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D5590[] __asm__("g_71013D5590");
extern u8 G_71013D55D8[] __asm__("g_71013D55D8");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Obj5D7AB4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

u64 Fn_71005D7AB4(Obj5D7AB4* self, u8* a1) __asm__("Fn_71005D7AB4");

// 0x71005D7AB4
u64 Fn_71005D7AB4(Obj5D7AB4* self, u8* a1) {
    alignas(4) u8 locC[0x74];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(locC, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(locC, 0x0);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m103;
    if (t2 != 0) {
        u64 m84;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
                m24 = v8;
                m22 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m26 = t4;  // cold
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(locC, 0x0) = 0x0;
            u32 m33;
            u32 m36;
            u32 m35;
            u64 m31;
            if (v14 == 0) {
                At<u32>(locC, 0x30) = m26;
                u64 r2 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(locC, 0x30);
                u32 v16 = (u32)At<u16>(locC, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m33 = v16;
                m36 = v17;
                m35 = v15;
                m31 = r2;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m33 = v20;
                m36 = v13;
                m35 = m26;
                m31 = m22;
            }
            u32 t6 = (u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m36 != 0x0u) ? m33 : t6);
            u64 m70;
            if (m35 != 0xDC396832u) {
                u64 m41;
                if (m35 != 0xB8A5543Fu) {
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);
                    m41 = r3;
                } else {
                    u64 r4 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                    u64 v22 = At<u64>(locC, 0x0);
                    u64 v23 = At<u64>(locC, 0x8);
                    self->mUnk00 = v22;
                    self->mUnk08 = v23;
                    u32 v24 = At<u32>(locC, 0x10);
                    self->mUnk10 = v24;
                    m41 = r4;
                }
                m70 = m41;
            } else {
                u32 v25 = (u32)At<u8>(a1, 0x29);
                At<u32>(locC, 0x0) = 0x0;
                u32 m55;
                u32 m54;
                u64 m53;
                u64 m50;
                if (v25 == 0) {
                    u64 r5 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                    u32 v26 = At<u32>(locC, 0x0);
                    u32 v27 = At<u32>(a1, 0x38);
                    m55 = v27;
                    m54 = v26;
                    m53 = 0x0;
                    m50 = r5;
                } else {
                    u64 v28 = At<u64>(a1, 0x20);
                    u64 v29 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v28) + v29;
                    u32 v30 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v29 + 0x4;
                    u64 v31 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v31 + 0x4;
                    m55 = m36;
                    m54 = v30;
                    m53 = (u64)t6;
                    m50 = m31;
                }
                u32 m56;
                if (m55 == 0) {
                    u32 t9 = (u32)((u32)(m54) >> 24 | ((u32)(m54) >> 8 & 0xFF00) | ((u32)(m54) << 8 & 0xFF0000) | (u32)(m54) << 24);  // cold
                    m56 = t9;  // cold
                } else {
                    m56 = m54;
                }
                u64 m62;
                u64 l2 = 0x9;
                u64 l3 = m53;
                u64 l4 = (u64)(u64)G_71013D5590;
                for (;;) {
                    u64 t10 = (u64)(l2 >> 1);
                    u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u64 t12 = (u64)(l2 + t11);
                    u64 t13 = (u64)&((u64*)(l4))[t10];
                    u32 v32 = At<u32>((void*)t13, 0x0);
                    u64 t14 = (u64)((v32 < m56) ? t12 : t10);
                    u64 t15 = (u64)((v32 < m56) ? (u64)(u64)((u8*)t13 + 0x8) : l4);
                    if ((s64)t14 > (s64)0x0ull) {
                        u64 nl2 = t14;
                        u64 nl3 = t10;
                        u64 nl4 = t15;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m62 = t15;
                        break;
                    }
                }
                u32 m65;
                if (m62 == (u64)(u64)G_71013D55D8) {
                    m65 = 0x1;
                } else {
                    u32 v33 = At<u32>((void*)m62, 0x0);
                    u32 m63;
                    if (v33 > m56) {
                        m63 = 0x1;
                    } else {
                        u32 v34 = At<u32>((void*)m62, 0x4);
                        m63 = v34;
                    }
                    m65 = m63;
                }
                self->mUnk14 = m65;
                m70 = m50;
            }
            u32 t16 = (u32)((u32)l1 + 0x1u);
            if (t16 == t2) {
                m84 = m70;
                break;
            } else {
                u64 nl0 = m70;
                u64 nl1 = (u64)t16;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m103 = m84;
    } else {
        m103 = m8;
    }
    return m103;
}
