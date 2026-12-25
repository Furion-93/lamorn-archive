// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BC330[] __asm__("g_71017BC330");
u64 Fn_71004C6670(void*, void*, u64) __asm__("Fn_71004C6670");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBB8850 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 InitBB8850(ObjBB8850* self, u8* a1);

// 0x7100BB8850
u64 InitBB8850(ObjBB8850* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x8);
    u64 m8;
    u64 m6;
    if (v0 != 0) {
        u64 r0 = Fn__ZnamPKcPv(0x58, G_71013B3A56, 0x0);  // cold
        m8 = r0;  // cold
        m6 = r0;  // cold
    } else {
        u64 v1 = At<u64>(a1, 0x0);
        u64 m5;
        u64 m3;
        if (v1 == 0) {
            u64 r1 = Fn__ZnamPKcPv(0x58, G_71013B3A56, 0x0);  // cold
            m5 = r1;  // cold
            m3 = r1;  // cold
        } else {
            u64 v2 = At<u64>((void*)v1, 0x10);
            u64 v3 = At<u64>((void*)v1, 0x18);
            u64 t0 = (u64)(v2 - v3);
            u64 m2;
            u64 m0;
            if (t0 < 0x58ull) {
                u64 r2 = Fn__ZnamPKcPv(0x58, G_71013B3A56, 0x0);  // cold
                m2 = r2;  // cold
                m0 = r2;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0x8);
                u64 t1 = (u64)(v4 + v3);
                u64 t2 = (u64)(t1 + 0x7ull);
                u64 t3 = (u64)(v3 - t1);
                u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t5 = (u64)(t4 + t3);
                u64 t6 = (u64)(t5 + 0x58ull);
                At<u64>((void*)v1, 0x18) = t6;
                At<u64>(a1, 0x8) = t4;
                m2 = t4;
                m0 = (u64)(u64)self;
            }
            m5 = m2;
            m3 = m0;
        }
        m8 = m5;
        m6 = m3;
    }
    At<u64>((void*)m8, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x24) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<void*>((void*)m8, 0x0) = G_71017BC330;
    At<u64>((void*)m8, 0x8) = 0xFFFFFFFFAB86864E;
    At<u64>((void*)m8, 0x34) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x3C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x44) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x4C) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)m8, 0x10) = 0x8;
    At<u32>((void*)m8, 0x54) = 0x42C80000;
    u32 v5 = (u32)self->mUnk29;
    At<u16>(frame, 0x8) = 0x0;
    u32 m11;
    u64 m9;
    if (v5 == 0) {
        u64 r3 = Fn_CInputStream_Read(self, (frame + 0x8), 0x2, 0x0);  // cold
        u32 v6 = (u32)At<u16>(frame, 0x8);  // cold
        m11 = v6;  // cold
        m9 = r3;  // cold
    } else {
        u64 v7 = self->mUnk20;
        u64 v8 = At<u64>(self, 0x8);
        u64 t7 = (u64)((u8*)v7) + v8;
        u32 v9 = (u32)At<u16>((void*)t7, 0x0);
        At<void*>(self, 0x8) = (u8*)v8 + 0x2;
        u64 v10 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v10 + 0x2;
        m11 = v9;
        m9 = m6;
    }
    u32 v11 = self->mUnk38;
    u32 t9 = (u32)(m11);
    if (!((v11 != 0x0u)))  // cold
        t9 = (u32)((u32)((u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8))));  // cold
    if (!(t9 == 0)) {
        u64 l0 = m9;
        u64 l1 = 0x0;
        for (;;) {
            u32 v12 = (u32)self->mUnk29;
            At<u32>(frame, 0x8) = 0x0;
            u32 m13;
            u64 m12;
            if (v12 == 0) {
                u64 r4 = Fn_CInputStream_Read(self, (frame + 0x8), 0x4, 0x0);  // cold
                u32 v13 = At<u32>(frame, 0x8);  // cold
                m13 = v13;  // cold
                m12 = r4;  // cold
            } else {
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>(self, 0x8);
                u64 t10 = (u64)((u8*)v14) + v15;
                u32 v16 = At<u32>((void*)t10, 0x0);
                At<void*>(self, 0x8) = (u8*)v15 + 0x4;
                u64 v17 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v17 + 0x4;
                m13 = v16;
                m12 = l0;
            }
            u32 v18 = self->mUnk38;
            u32 m14;
            if (v18 == 0) {
                u32 t11 = (u32)__builtin_bswap32(m13);  // cold
                m14 = t11;  // cold
            } else {
                m14 = m13;
            }
            u32 v19 = (u32)self->mUnk29;
            At<u16>(frame, 0x8) = 0x0;
            u32 m17;
            u32 m16;
            u64 m15;
            if (v19 == 0) {
                u64 r5 = Fn_CInputStream_Read(self, (frame + 0x8), 0x2, 0x0);  // cold
                u32 v20 = (u32)At<u16>(frame, 0x8);  // cold
                u32 v21 = self->mUnk38;  // cold
                m17 = v20;  // cold
                m16 = v21;  // cold
                m15 = r5;  // cold
            } else {
                u64 v22 = self->mUnk20;
                u64 v23 = At<u64>(self, 0x8);
                u64 t12 = (u64)((u8*)v22) + v23;
                u32 v24 = (u32)At<u16>((void*)t12, 0x0);
                At<void*>(self, 0x8) = (u8*)v23 + 0x2;
                u64 v25 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v25 + 0x2;
                m17 = v24;
                m16 = v18;
                m15 = m12;
            }
            u32 t14 = (u32)(m17);
            if (!((m16 != 0x0u)))  // cold
                t14 = (u32)((u32)((u32)(u32)(((m17 >> 8) & 0x00FF00FF) | ((m17 & 0x00FF00FF) << 8))));  // cold
            u64 m27;
            if (m14 == 0x93A572FDu) {
                u32 v26 = (u32)self->mUnk29;
                At<u32>(frame, 0x8) = 0x0;
                u32 m19;
                u32 m20;
                u64 m18;
                if (v26 == 0) {
                    u64 r6 = Fn_CInputStream_Read(self, (frame + 0x8), 0x4, 0x0);  // cold
                    u32 v27 = At<u32>(frame, 0x8);  // cold
                    u32 v28 = self->mUnk38;  // cold
                    m19 = v28;  // cold
                    m20 = v27;  // cold
                    m18 = r6;  // cold
                } else {
                    u64 v29 = self->mUnk20;
                    u64 v30 = At<u64>(self, 0x8);
                    u64 t15 = (u64)((u8*)v29) + v30;
                    u32 v31 = At<u32>((void*)t15, 0x0);
                    At<void*>(self, 0x8) = (u8*)v30 + 0x4;
                    u64 v32 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v32 + 0x4;
                    m19 = m16;
                    m20 = v31;
                    m18 = m15;
                }
                u32 m21;
                if (m19 == 0) {
                    u32 t16 = (u32)__builtin_bswap32(m20);  // cold
                    m21 = t16;  // cold
                } else {
                    m21 = m20;
                }
                At<u32>((void*)m8, 0x54) = m21;
                m27 = m18;
            } else {
                u64 m25;
                if (m14 != 0x141E8A29u) {
                    u64 r7 = Fn_CInputStream_ReadBuffered(self, 0x0, (u64)t14);  // warm 1
                    m25 = r7;  // warm 1
                } else {
                    u64 r8 = Fn_71004C6670((frame + 0x8), self, (u64)t14);
                    u32 v33 = At<u32>(frame, 0x8);
                    At<u32>((void*)m8, 0xC) = v33;
                    if (!((u64)((u64)m8 + 0xC) == (u64)(u64)((frame + 0x8)))) {
                        u64 v34 = (u64)(s32)At<u32>(frame, 0xC);
                        At<u32>((void*)m8, 0x10) = (u32)v34;
                        if (!((u32)v34 == 0)) {
                            u64 t17 = (u64)((u64)(u64)((frame + 0x10)) + (v34 << 3));
                            u64 l2 = (u64)((u64)m8 + 0x14);
                            u64 l3 = (u64)(u64)(frame + 0x10);
                            for (;;) {
                                u32 v35 = At<u32>((void*)l3, 0x0);
                                At<u32>((void*)l2, 0x0) = v35;
                                u32 v36 = At<u32>((void*)l3, 0x4);
                                At<u32>((void*)l2, 0x4) = v36;
                                if ((u64)((u64)l3 + 0x8) != t17) {
                                    u64 nl2 = (u64)((u64)l2 + 0x8);
                                    u64 nl3 = (u64)((u64)l3 + 0x8);
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    m25 = r8;
                }
                m27 = m25;
            }
            u32 t18 = (u32)((u32)l1 + 0x1u);
            if (t18 != t9) {
                u64 nl0 = m27;
                u64 nl1 = (u64)t18;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    return m8;
}
