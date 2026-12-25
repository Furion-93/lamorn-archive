// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D29EC[] __asm__("g_71013D29EC");
extern u8 G_71013D2A1C[] __asm__("g_71013D2A1C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadEnum618190(void*, u64) __asm__("_Z14ReadEnum618190R12CInputStream");

struct ObjC5F628 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void InitC5F628(ObjC5F628* self, u8* a1);

// 0x7100C5F628
void InitC5F628(ObjC5F628* self, u8* a1) {
    alignas(4) u8 loc4[0x8];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 loc2C[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc4, 0x4) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc4 + 0x4), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc4, 0x4);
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
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m101;
    if (t2 != 0) {
        u64 m82;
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
                u32 t4 = (u32)__builtin_bswap32(m24);
                m26 = t4;
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc28, 0x0) = 0x0;
            u32 m33;
            u32 m36;
            u32 m35;
            u64 m31;
            if (v14 == 0) {
                At<u32>(loc4, 0x0) = m26;
                u64 r2 = Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc4, 0x0);
                u32 v16 = (u32)At<u16>(loc28, 0x0);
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
            u64 m68;
            if (m35 != 0xA8E1022Bu) {
                u64 m41;
                if (m35 != 0xC457F155u) {
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);
                    m41 = r3;
                } else {
                    u64 r4 = Fn_ReadEnum618190(a1, (u64)t7);
                    self->mUnk08 = (u32)r4;
                    m41 = r4;
                }
                m68 = m41;
            } else {
                u32 v22 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc2C, 0x0) = 0x0;
                u32 m53;
                u32 m52;
                u64 m51;
                u64 m48;
                if (v22 == 0) {
                    u64 r5 = Fn_CInputStream_Read(a1, (loc2C + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(loc2C, 0x0);
                    u32 v24 = At<u32>(a1, 0x38);
                    m53 = v24;
                    m52 = v23;
                    m51 = 0x0;
                    m48 = r5;
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    m53 = m36;
                    m52 = v27;
                    m51 = (u64)t6;
                    m48 = m31;
                }
                u32 m54;
                if (m53 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m52);
                    m54 = t9;
                } else {
                    m54 = m52;
                }
                u64 m60;
                u64 l2 = 0x6;
                u64 l3 = m51;
                u64 l4 = (u64)(u64)G_71013D29EC;
                for (;;) {
                    u64 t10 = (u64)(l2 >> 1);
                    u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u64 t12 = (u64)(l2 + t11);
                    u64 t13 = (u64)&((u64*)(l4))[t10];
                    u32 v29 = At<u32>((void*)t13, 0x0);
                    u64 t14 = (u64)((v29 < m54) ? t12 : t10);
                    u64 t15 = (u64)((v29 < m54) ? (u64)(u64)((u8*)t13 + 0x8) : l4);
                    if ((s64)t14 > (s64)0x0ull) {
                        u64 nl2 = t14;
                        u64 nl3 = t10;
                        u64 nl4 = t15;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m60 = t15;
                        break;
                    }
                }
                u32 m63;
                if (m60 == (u64)(u64)G_71013D2A1C) {
                    m63 = 0x0;
                } else {
                    u32 v30 = At<u32>((void*)m60, 0x0);
                    u32 m61;
                    if (v30 > m54) {
                        m61 = 0x0;
                    } else {
                        u32 v31 = At<u32>((void*)m60, 0x4);
                        m61 = v31;
                    }
                    m63 = m61;
                }
                self->mUnk0C = m63;
                m68 = m48;
            }
            u32 t16 = (u32)((u32)l1 + 0x1u);
            if (t16 == t2) {
                m82 = m68;
                break;
            } else {
                u64 nl0 = m68;
                u64 nl1 = (u64)t16;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m101 = m82;
    } else {
        m101 = m8;
    }

}
