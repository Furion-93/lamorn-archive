// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BBB50[] __asm__("g_71017BBB50");
u64 Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
u64 Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBB6D70 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 InitBB6D70(ObjBB6D70* self, u8* a1);

// 0x7100BB6D70
u64 InitBB6D70(ObjBB6D70* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x8);
    u64 m8;
    u64 m6;
    if (v0 != 0) {
        u64 r0 = Fn__ZnamPKcPv(0x60, G_71013B3A56, 0x0);  // cold
        m8 = r0;  // cold
        m6 = r0;  // cold
    } else {
        u64 v1 = At<u64>(a1, 0x0);
        u64 m5;
        u64 m3;
        if (v1 == 0) {
            u64 r1 = Fn__ZnamPKcPv(0x60, G_71013B3A56, 0x0);  // cold
            m5 = r1;  // cold
            m3 = r1;  // cold
        } else {
            u64 v2 = At<u64>((void*)v1, 0x10);
            u64 v3 = At<u64>((void*)v1, 0x18);
            u64 t0 = (u64)(v2 - v3);
            u64 m2;
            u64 m0;
            if (t0 < 0x60ull) {
                u64 r2 = Fn__ZnamPKcPv(0x60, G_71013B3A56, 0x0);  // cold
                m2 = r2;  // cold
                m0 = r2;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0x8);
                u64 t1 = (u64)(v4 + v3);
                u64 t2 = (u64)(t1 + 0x7ull);
                u64 t3 = (u64)(v3 - t1);
                u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t5 = (u64)(t4 + t3);
                u64 t6 = (u64)(t5 + 0x60ull);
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
    At<u16>((void*)m8, 0x54) = 0x0;
    At<void*>((void*)m8, 0x0) = G_71017BBB50;
    At<u64>((void*)m8, 0x8) = 0xFFFFFFFFD2DB525F;
    At<u64>((void*)m8, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x24) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x34) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x3C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x44) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x4C) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)m8, 0x10) = 0x8;
    At<u8>((void*)m8, 0x56) = 0x1;
    At<u32>((void*)m8, 0x58) = 0x1;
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
    u32 m12;
    if (v11 == 0) {
        u32 t8 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
        m12 = t8;  // cold
    } else {
        m12 = m11;
    }
    if (!(m12 == 0)) {
        u64 l0 = m9;
        u64 l1 = 0x0;
        for (;;) {
            u32 v12 = (u32)self->mUnk29;
            At<u32>(frame, 0x8) = 0x0;
            u32 m14;
            u64 m13;
            if (v12 == 0) {
                u64 r4 = Fn_CInputStream_Read(self, (frame + 0x8), 0x4, 0x0);  // cold
                u32 v13 = At<u32>(frame, 0x8);  // cold
                m14 = v13;  // cold
                m13 = r4;  // cold
            } else {
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>(self, 0x8);
                u64 t9 = (u64)((u8*)v14) + v15;
                u32 v16 = At<u32>((void*)t9, 0x0);
                At<void*>(self, 0x8) = (u8*)v15 + 0x4;
                u64 v17 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v17 + 0x4;
                m14 = v16;
                m13 = l0;
            }
            u32 v18 = self->mUnk38;
            u32 m15;
            if (v18 == 0) {
                u32 t10 = (u32)__builtin_bswap32(m14);  // cold
                m15 = t10;  // cold
            } else {
                m15 = m14;
            }
            u32 v19 = (u32)self->mUnk29;
            At<u16>(frame, 0x8) = 0x0;
            u32 m17;
            u32 m18;
            u64 m16;
            if (v19 == 0) {
                u64 r5 = Fn_CInputStream_Read(self, (frame + 0x8), 0x2, 0x0);  // cold
                u32 v20 = (u32)At<u16>(frame, 0x8);  // cold
                u32 v21 = self->mUnk38;  // cold
                m17 = v21;  // cold
                m18 = v20;  // cold
                m16 = r5;  // cold
            } else {
                u64 v22 = self->mUnk20;
                u64 v23 = At<u64>(self, 0x8);
                u64 t11 = (u64)((u8*)v22) + v23;
                u32 v24 = (u32)At<u16>((void*)t11, 0x0);
                At<void*>(self, 0x8) = (u8*)v23 + 0x2;
                u64 v25 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v25 + 0x2;
                m17 = v18;
                m18 = v24;
                m16 = m13;
            }
            u32 m19;
            if (m17 == 0) {
                u32 t12 = (u32)(u32)(((m18 >> 8) & 0x00FF00FF) | ((m18 & 0x00FF00FF) << 8));  // cold
                m19 = t12;  // cold
            } else {
                m19 = m18;
            }
            u64 m37;
            if ((s32)m15 > (s32)0x62D98A9u) {
                u64 m29;
                if (m15 != 0x527C1054u) {
                    u64 m26;
                    if (m15 != 0x1F086D0Au) {
                        u64 m20;
                        if (m15 != 0x62D98AAu) {
                            u64 r6 = Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m19);  // cold
                            m20 = r6;  // cold
                        } else {
                            u64 r7 = Fn_CInputStream_ReadBool(self);
                            u32 t13 = (u32)((u32)r7 & 0x1u);
                            At<u8>((void*)m8, 0x56) = (u8)t13;
                            m20 = r7;
                        }
                        m26 = m20;
                    } else {
                        u32 v26 = (u32)self->mUnk29;
                        At<u32>(frame, 0x8) = 0x0;
                        u32 m23;
                        u32 m24;
                        u64 m22;
                        if (v26 == 0) {
                            u64 r8 = Fn_CInputStream_Read(self, (frame + 0x8), 0x4, 0x0);  // cold
                            u32 v27 = At<u32>(frame, 0x8);  // cold
                            u32 v28 = self->mUnk38;  // cold
                            m23 = v28;  // cold
                            m24 = v27;  // cold
                            m22 = r8;  // cold
                        } else {
                            u64 v29 = self->mUnk20;
                            u64 v30 = At<u64>(self, 0x8);
                            u64 t14 = (u64)((u8*)v29) + v30;
                            u32 v31 = At<u32>((void*)t14, 0x0);
                            At<void*>(self, 0x8) = (u8*)v30 + 0x4;
                            u64 v32 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v32 + 0x4;
                            m23 = m17;
                            m24 = v31;
                            m22 = m16;
                        }
                        u32 m25;
                        if (m23 == 0) {
                            u32 t15 = (u32)__builtin_bswap32(m24);  // cold
                            m25 = t15;  // cold
                        } else {
                            m25 = m24;
                        }
                        At<u32>((void*)m8, 0x58) = m25;
                        m26 = m22;
                    }
                    m29 = m26;
                } else {
                    u32 v33 = (u32)self->mUnk29;
                    At<u8>(frame, 0x8) = 0x0;
                    u32 m28;
                    u64 m27;
                    if (v33 == 0) {
                        u64 r9 = Fn_CInputStream_Read(self, (frame + 0x8), 0x1, 0x0);  // cold
                        u32 v34 = (u32)At<u8>(frame, 0x8);  // cold
                        m28 = v34;  // cold
                        m27 = r9;  // cold
                    } else {
                        u64 v35 = self->mUnk20;
                        u64 v36 = At<u64>(self, 0x8);
                        u64 t16 = (u64)((u8*)v35) + v36;
                        u32 v37 = (u32)At<u8>((void*)t16, 0x0);
                        At<void*>(self, 0x8) = (u8*)v36 + 0x1;
                        u64 v38 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v38 + 0x1;
                        m28 = v37;
                        m27 = m16;
                    }
                    u32 t17 = (u32)((m28 != 0x0u) ? 1 : 0);
                    At<u8>((void*)m8, 0x54) = (u8)t17;
                    m29 = m27;
                }
                m37 = m29;
            } else {
                u64 m36;
                if (m15 == 0x8CAF7318u) {
                    u32 v39 = (u32)self->mUnk29;
                    At<u8>(frame, 0x8) = 0x0;
                    u32 m31;
                    u64 m30;
                    if (v39 == 0) {
                        u64 r10 = Fn_CInputStream_Read(self, (frame + 0x8), 0x1, 0x0);  // cold
                        u32 v40 = (u32)At<u8>(frame, 0x8);  // cold
                        m31 = v40;  // cold
                        m30 = r10;  // cold
                    } else {
                        u64 v41 = self->mUnk20;
                        u64 v42 = At<u64>(self, 0x8);
                        u64 t18 = (u64)((u8*)v41) + v42;
                        u32 v43 = (u32)At<u8>((void*)t18, 0x0);
                        At<void*>(self, 0x8) = (u8*)v42 + 0x1;
                        u64 v44 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v44 + 0x1;
                        m31 = v43;
                        m30 = m16;
                    }
                    u32 t19 = (u32)((m31 != 0x0u) ? 1 : 0);
                    At<u8>((void*)m8, 0x55) = (u8)t19;
                    m36 = m30;
                } else {
                    u64 m34;
                    if (m15 != 0xF05CF980u) {
                        u64 r11 = Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m19);  // cold
                        m34 = r11;  // cold
                    } else {
                        u64 r12 = Fn_71004C6670((frame + 0x8), self);
                        u32 v45 = At<u32>(frame, 0x8);
                        At<u32>((void*)m8, 0xC) = v45;
                        if (!((u64)((u64)m8 + 0xC) == (u64)(u64)((frame + 0x8)))) {
                            u64 v46 = (u64)(s32)At<u32>(frame, 0xC);
                            At<u32>((void*)m8, 0x10) = (u32)v46;
                            if (!((u32)v46 == 0)) {
                                u64 t20 = (u64)((u64)(u64)((frame + 0x10)) + (v46 << 3));
                                u64 l2 = (u64)((u64)m8 + 0x14);
                                u64 l3 = (u64)(u64)(frame + 0x10);
                                for (;;) {
                                    u32 v47 = At<u32>((void*)l3, 0x0);
                                    At<u32>((void*)l2, 0x0) = v47;
                                    u32 v48 = At<u32>((void*)l3, 0x4);
                                    At<u32>((void*)l2, 0x4) = v48;
                                    if ((u64)((u64)l3 + 0x8) != t20) {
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
                        m34 = r12;
                    }
                    m36 = m34;
                }
                m37 = m36;
            }
            u32 t21 = (u32)((u32)l1 + 0x1u);
            if (t21 != m12) {
                u64 nl0 = m37;
                u64 nl1 = (u64)t21;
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
