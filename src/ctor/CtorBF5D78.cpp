// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D2D9C[] __asm__("g_71013D2D9C");
extern u8 G_71013D32E4[] __asm__("g_71013D32E4");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjBF5D78 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

void InitBF5D78(ObjBF5D78* self, u8* a1);

// 0x7100BF5D78
void InitBF5D78(ObjBF5D78* self, u8* a1) {
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(4) u8 loc2C[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x0);  // cold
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
    u64 m35;
    if (t2 == 0) {
        m35 = m4;
    } else {
        u64 m31;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(locC, 0x0);  // warm 1
                m8 = v8;  // warm 1
                m7 = r1;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc28, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            u32 m13;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc4, 0x0) = m9;  // warm 3
                u64 r2 = Fn_CInputStream_Read(a1, (loc28 + 0x0), 0x2, 0x0);  // warm 3
                u32 v15 = At<u32>(loc4, 0x0);  // warm 3
                u32 v16 = (u32)At<u16>(loc28, 0x0);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m11 = v16;  // warm 3
                m12 = v17;  // warm 3
                m13 = v15;  // warm 3
                m10 = r2;  // warm 3
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v20;
                m12 = v13;
                m13 = m9;
                m10 = m7;
            }
            u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m12 != 0x0u) ? m11 : t6);
            u64 m28;
            if (m13 != 0xF487CC3Eu) {
                u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);  // warm 4
                m28 = r3;  // warm 4
            } else {
                u32 v22 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc2C, 0x0) = 0x0;
                u32 m16;
                u32 m17;
                u64 m14;
                if (v22 == 0) {
                    u64 r4 = Fn_CInputStream_Read(a1, (loc2C + 0x0), 0x4, 0x0);  // warm 5
                    u32 v23 = At<u32>(loc2C, 0x0);  // warm 5
                    u32 v24 = At<u32>(a1, 0x38);  // warm 5
                    m16 = v24;  // warm 5
                    m17 = v23;  // warm 5
                    m14 = r4;  // warm 5
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    m16 = m12;
                    m17 = v27;
                    m14 = m10;
                }
                u32 m18;
                if (m16 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m17);  // warm 6
                    m18 = t9;  // warm 6
                } else {
                    m18 = m17;
                }
                u64 m24;
                u64 l2 = 0xA9;
                u64 l3 = (u64)(u64)G_71013D2D9C;
                for (;;) {
                    u64 t10 = (u64)(l2 >> 1);
                    u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u64 t12 = (u64)(l2 + t11);
                    u64 t13 = (u64)&((u64*)(l3))[t10];
                    u32 v29 = At<u32>((void*)t13, 0x0);
                    u64 t14 = (u64)((v29 < m18) ? t12 : t10);
                    u64 t15 = (u64)((v29 < m18) ? (u64)((u64)t13 + 0x8) : l3);
                    if ((s64)t14 > (s64)0x0ull) {
                        u64 nl2 = t14;
                        u64 nl3 = t15;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m24 = t15;
                        break;
                    }
                }
                u32 m27;
                if (m24 == (u64)(u64)G_71013D32E4) {
                    m27 = 0x10;  // warm 7
                } else {
                    u32 v30 = At<u32>((void*)m24, 0x0);
                    u32 m25;
                    if (v30 > m18) {
                        m25 = 0x10;  // warm 8
                    } else {
                        u32 v31 = At<u32>((void*)m24, 0x4);
                        m25 = v31;
                    }
                    m27 = m25;
                }
                self->mUnk08 = m27;
                m28 = m14;
            }
            u32 t16 = (u32)((u32)l1 + 0x1u);
            if (t16 != t2) {
                u64 nl0 = m28;
                u64 nl1 = (u64)t16;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m31 = m28;
                break;
            }
        }
        m35 = m31;
    }

}
