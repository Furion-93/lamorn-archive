// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D5208[] __asm__("g_71013D5208");
extern u8 G_71013D5250[] __asm__("g_71013D5250");
u64 Fn_71004C7AD8(void*, void*, u64) __asm__("Fn_71004C7AD8");
u64 Fn_7100549E00(void*, void*, u64) __asm__("Fn_7100549E00");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadEnum54A9A0(void*, u64) __asm__("_Z14ReadEnum54A9A0R12CInputStream");

struct Obj54A59C {
    u8 mPad0[0x70];
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
};

void Init54A59C(Obj54A59C* self, u8* a1, u64 a2);

// 0x710054A59C
void Init54A59C(Obj54A59C* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc0[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc0, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc0 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc0, 0x0);  // cold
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
    u64 m47;
    if (t2 == 0) {
        m47 = m4;
    } else {
        u64 m42;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc4, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc4 + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc4, 0x0);  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 1
                m9 = t4;  // warm 1
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);  // warm 1
                u32 v15 = (u32)At<u16>(loc8, 0x0);  // warm 1
                u32 v16 = At<u32>(a1, 0x38);  // warm 1
                m12 = v15;  // warm 1
                m11 = v16;  // warm 1
                m10 = r2;  // warm 1
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v19;
                m11 = v13;
                m10 = m7;
            }
            u32 t7 = (u32)(m12);
            if (!((m11 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8))));  // cold
            u64 m39;
            if ((s32)m9 > (s32)0xCD52A5Cu) {
                u64 m19;
                if (m9 != 0xCD52A5Du) {
                    u64 m16;  // warm 1
                    if (m9 != 0x3ABB8EB6u) {  // warm 1
                        u64 m13;  // warm 1
                        if (m9 != 0x55E71E73u) {  // warm 1
                            u64 r3 = Fn_CInputStream_Skip(a1, (u64)t7);  // warm 1
                            m13 = r3;  // warm 1
                        } else {
                            u64 r4 = Fn_ReadEnum54A9A0(a1, (u64)t7);  // warm 1
                            self->mUnk74 = (u32)r4;  // warm 1
                            m13 = r4;  // warm 1
                        }
                        m16 = m13;  // warm 1
                    } else {
                        u64 r5 = Fn_71004C7AD8((u8*)self + 0x40, a1, a2);  // warm 1
                        m16 = r5;  // warm 1
                    }
                    m19 = m16;  // warm 1
                } else {
                    u64 r6 = Fn_7100549E00(self, a1, a2);
                    m19 = r6;
                }
                m39 = m19;
            } else {
                u64 m36;
                if (m9 != 0xA1669880u) {
                    u64 r7 = Fn_CInputStream_Skip(a1, (u64)t7);  // warm 1
                    m36 = r7;  // warm 1
                } else {
                    u32 v21 = (u32)At<u8>(a1, 0x29);
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m24;
                    u32 m25;
                    u64 m22;
                    if (v21 == 0) {
                        u64 r8 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // warm 1
                        u32 v22 = At<u32>(locC, 0x0);  // warm 1
                        u32 v23 = At<u32>(a1, 0x38);  // warm 1
                        m24 = v23;  // warm 1
                        m25 = v22;  // warm 1
                        m22 = r8;  // warm 1
                    } else {
                        u64 v24 = At<u64>(a1, 0x20);
                        u64 v25 = At<u64>(a1, 0x8);
                        u64 t8 = (u64)((u8*)v24) + v25;
                        u32 v26 = At<u32>((void*)t8, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                        u64 v27 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                        m24 = m11;
                        m25 = v26;
                        m22 = m10;
                    }
                    u32 m26;
                    if (m24 == 0) {
                        u32 t9 = (u32)__builtin_bswap32(m25);  // warm 1
                        m26 = t9;  // warm 1
                    } else {
                        m26 = m25;
                    }
                    u64 m32;
                    u64 l2 = 0x9;
                    u64 l3 = (u64)(u64)G_71013D5208;
                    for (;;) {
                        u64 t10 = (u64)(l2 >> 1);
                        u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                        u64 t12 = (u64)(l2 + t11);
                        u64 t13 = (u64)&((u64*)(l3))[t10];
                        u32 v28 = At<u32>((void*)t13, 0x0);
                        u64 t14 = (u64)((v28 < m26) ? t12 : t10);
                        u64 t15 = (u64)((v28 < m26) ? (u64)((u64)t13 + 0x8) : l3);
                        if ((s64)t14 > (s64)0x0ull) {
                            u64 nl2 = t14;
                            u64 nl3 = t15;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m32 = t15;
                            break;
                        }
                    }
                    u32 m35;
                    if (m32 == (u64)(u64)G_71013D5250) {
                        m35 = 0x0;  // warm 1
                    } else {
                        u32 v29 = At<u32>((void*)m32, 0x0);
                        u32 m33;
                        if (v29 > m26) {
                            m33 = 0x0;  // warm 1
                        } else {
                            u32 v30 = At<u32>((void*)m32, 0x4);
                            m33 = v30;
                        }
                        m35 = m33;
                    }
                    self->mUnk70 = m35;
                    m36 = m22;
                }
                m39 = m36;
            }
            u32 t16 = (u32)((u32)l1 + 0x1u);
            if (t16 != t2) {
                u64 nl0 = m39;
                u64 nl1 = (u64)t16;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m42 = m39;
                break;
            }
        }
        m47 = m42;
    }

}
