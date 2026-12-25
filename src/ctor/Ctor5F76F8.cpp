// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D4D88[] __asm__("g_71013D4D88");
extern u8 G_71013D4DE0[] __asm__("g_71013D4DE0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Obj5F76F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

u64 Fn_71005F76F8(Obj5F76F8* self, u8* a1) __asm__("Fn_71005F76F8");

// 0x71005F76F8
u64 Fn_71005F76F8(Obj5F76F8* self, u8* a1) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0xC) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0xC);  // cold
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m45;
    if (t2 == 0) {
        m45 = m4;
    } else {
        u64 m39;
        u64 l0 = m4;
        u64 l1 = 0x6A570C49;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0xC) = 0x0;
            u32 m9;
            u64 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(frame, 0xC);  // warm 1
                m9 = v8;  // warm 1
                m8 = (u64)(u32)l1;  // warm 1
                m7 = r1;  // warm 1
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m9 = v11;
                m8 = l1;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m10;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m9) >> 24 | ((u32)(m9) >> 8 & 0xFF00) | ((u32)(m9) << 8 & 0xFF0000) | (u32)(m9) << 24);  // cold
                m10 = t4;  // cold
            } else {
                m10 = m9;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0xC) = 0x0;
            u32 m14;
            u32 m13;
            u64 m12;
            u64 m11;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x2, 0x0);  // warm 3
                u32 v15 = (u32)At<u16>(frame, 0xC);  // warm 3
                u32 v16 = At<u32>(a1, 0x38);  // warm 3
                m14 = v15;  // warm 3
                m13 = v16;  // warm 3
                m12 = 0x6A570C49;  // warm 3
                m11 = r2;  // warm 3
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m14 = v19;
                m13 = v13;
                m12 = m8;
                m11 = m7;
            }
            u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m13 != 0x0u) ? m14 : t6);
            u64 m34;
            u64 m36;
            if (m10 != 0xC8904BF7u) {
                u64 m15;  // warm 4
                if (m10 != (u32)m12) {  // warm 4
                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);  // warm 4
                    m15 = r3;  // warm 4
                } else {
                    u64 r4 = Fn_ReadIdGuid16D604((frame + 0xC), a1);  // warm 5
                    u64 v21 = At<u64>(frame, 0xC);  // warm 5
                    u64 v22 = At<u64>(frame, 0x14);  // warm 5
                    self->mUnk00 = v21;  // warm 5
                    self->mUnk08 = v22;  // warm 5
                    u32 v23 = At<u32>(frame, 0x1C);  // warm 5
                    self->mUnk10 = v23;  // warm 5
                    m15 = r4;  // warm 5
                }
                m34 = m15;  // warm 6
                m36 = 0x6A570C49;  // warm 6
            } else {
                u32 v24 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0xC) = 0x0;
                u32 m22;
                u32 m23;
                u64 m18;
                u64 m20;
                if (v24 == 0) {
                    u64 r5 = Fn_CInputStream_Read(a1, (frame + 0xC), 0x4, 0x0);  // warm 7
                    u32 v25 = At<u32>(frame, 0xC);  // warm 7
                    u32 v26 = At<u32>(a1, 0x38);  // warm 7
                    m22 = v26;  // warm 7
                    m23 = v25;  // warm 7
                    m18 = r5;  // warm 7
                    m20 = (u64)(u32)m12;  // warm 7
                } else {
                    u64 v27 = At<u64>(a1, 0x20);
                    u64 v28 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v27) + v28;
                    u32 v29 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v28 + 0x4;
                    u64 v30 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v30 + 0x4;
                    m22 = m13;
                    m23 = v29;
                    m18 = m11;
                    m20 = m12;
                }
                u32 m24;
                if (m22 == 0) {
                    u32 t9 = (u32)((u32)(m23) >> 24 | ((u32)(m23) >> 8 & 0xFF00) | ((u32)(m23) << 8 & 0xFF0000) | (u32)(m23) << 24);  // cold
                    m24 = t9;  // cold
                } else {
                    m24 = m23;
                }
                u64 m30;
                u64 l3 = 0xB;
                u64 l4 = (u64)(u64)G_71013D4D88;
                for (;;) {
                    u64 t10 = (u64)(l3 >> 1);
                    u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u64 t12 = (u64)(l3 + t11);
                    u64 t13 = (u64)&((u64*)(l4))[t10];
                    u32 v31 = At<u32>((void*)t13, 0x0);
                    u64 t14 = (u64)((v31 < m24) ? t12 : t10);
                    u64 t15 = (u64)((v31 < m24) ? (u64)((u64)t13 + 0x8) : l4);
                    if ((s64)t14 > (s64)0x0ull) {
                        u64 nl3 = t14;
                        u64 nl4 = t15;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m30 = t15;
                        break;
                    }
                }
                u32 m33;
                if (m30 == (u64)(u64)G_71013D4DE0) {
                    m33 = 0x0;  // warm 9
                } else {
                    u32 v32 = At<u32>((void*)m30, 0x0);
                    u32 m31;
                    if (v32 > m24) {
                        m31 = 0x0;  // warm 10
                    } else {
                        u32 v33 = At<u32>((void*)m30, 0x4);
                        m31 = v33;
                    }
                    m33 = m31;
                }
                self->mUnk14 = m33;
                m34 = m18;
                m36 = m20;
            }
            u32 t16 = (u32)((u32)l2 + 0x1u);
            if (t16 != t2) {
                u64 nl0 = m34;
                u64 nl1 = m36;
                u64 nl2 = (u64)t16;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m39 = m34;
                break;
            }
        }
        m45 = m39;
    }
    return m45;
}
