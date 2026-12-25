// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BBAF0[] __asm__("g_71017BBAF0");
u64 Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBuffered(void*, u32, u32) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn__ZnamPKcPv(u32, void*, u32) __asm__("_ZnamPKcPv");
u64 Fn_memset(void*, int, u32) __asm__("memset");

struct ObjBB6950 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 InitBB6950(ObjBB6950* self, u8* a1);

// 0x7100BB6950
u64 InitBB6950(ObjBB6950* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = At<u64>(a1, 0x8);
    u64 m8;
    if (v0 != 0) {
        u64 r0 = Fn__ZnamPKcPv(0xA8, G_71013B3A56, 0x0);  // cold
        m8 = r0;  // cold
    } else {
        u64 v1 = At<u64>(a1, 0x0);
        u64 m5;
        if (v1 == 0) {
            u64 r1 = Fn__ZnamPKcPv(0xA8, G_71013B3A56, 0x0);  // cold
            m5 = r1;  // cold
        } else {
            u64 v2 = At<u64>((void*)v1, 0x10);
            u64 v3 = At<u64>((void*)v1, 0x18);
            u64 t0 = (u64)(v2 - v3);
            u64 m2;
            if (t0 < 0xA8ull) {
                u64 r2 = Fn__ZnamPKcPv(0xA8, G_71013B3A56, 0x0);  // cold
                m2 = r2;  // cold
            } else {
                u64 v4 = At<u64>((void*)v1, 0x8);
                u64 t1 = (u64)(v4 + v3);
                u64 t2 = (u64)(t1 + 0x7ull);
                u64 t3 = (u64)(v3 - t1);
                u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t5 = (u64)(t4 + t3);
                u64 t6 = (u64)(t5 + 0xA8ull);
                At<u64>((void*)v1, 0x18) = t6;
                At<u64>(a1, 0x8) = t4;
                m2 = t4;
            }
            m5 = m2;
        }
        m8 = m5;
    }
    At<void*>((void*)m8, 0x0) = G_71017BBAF0;
    At<u64>((void*)m8, 0x8) = 0xFFFFFFFF76E28008;
    At<u32>((void*)m8, 0x10) = 0x8;
    At<void*>(frame, 0x0) = (u8*)m8 + 0x14;
    u64 r3 = Fn_memset((u8*)m8 + 0x14, 0xFF, 0x44);
    At<u16>(frame, 0x8) = 0x0;
    At<u64>((void*)m8, 0x5C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x64) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x6C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x94) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)m8, 0x58) = 0x8;
    At<u16>((void*)m8, 0x9C) = 0x0;
    At<u64>((void*)m8, 0x74) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x7C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x84) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m8, 0x8C) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)m8, 0xA0) = 0x1;
    u32 v5 = (u32)self->mUnk29;
    u32 m15;
    u64 m13;
    if (v5 == 0) {
        u64 r4 = Fn_CInputStream_Read(self, (frame + 0x8), 0x2, 0x0);  // cold
        u32 v6 = (u32)At<u16>(frame, 0x8);  // cold
        m15 = v6;  // cold
        m13 = r4;  // cold
    } else {
        u64 v7 = self->mUnk20;
        u64 v8 = At<u64>(self, 0x8);
        u64 t7 = (u64)((u8*)v7) + v8;
        u32 v9 = (u32)At<u16>((void*)t7, 0x0);
        At<void*>(self, 0x8) = (u8*)v8 + 0x2;
        u64 v10 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v10 + 0x2;
        m15 = v9;
        m13 = r3;
    }
    u32 v11 = self->mUnk38;
    u32 m16;
    if (v11 == 0) {
        u32 t8 = (u32)(u32)(((m15 >> 8) & 0x00FF00FF) | ((m15 & 0x00FF00FF) << 8));  // cold
        m16 = t8;  // cold
    } else {
        m16 = m15;
    }
    if (!(m16 == 0)) {
        u64 l0 = m13;
        u64 l1 = 0x0;
        for (;;) {
            u32 v12 = (u32)self->mUnk29;
            At<u32>(frame, 0x8) = 0x0;
            u32 m18;
            u64 m17;
            if (v12 == 0) {
                u64 r5 = Fn_CInputStream_Read(self, (frame + 0x8), 0x4, 0x0);  // cold
                u32 v13 = At<u32>(frame, 0x8);  // cold
                m18 = v13;  // cold
                m17 = r5;  // cold
            } else {
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>(self, 0x8);
                u64 t9 = (u64)((u8*)v14) + v15;
                u32 v16 = At<u32>((void*)t9, 0x0);
                At<void*>(self, 0x8) = (u8*)v15 + 0x4;
                u64 v17 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v17 + 0x4;
                m18 = v16;
                m17 = l0;
            }
            u32 v18 = self->mUnk38;
            u32 m19;
            if (v18 == 0) {
                u32 t10 = (u32)__builtin_bswap32(m18);  // cold
                m19 = t10;  // cold
            } else {
                m19 = m18;
            }
            u32 v19 = (u32)self->mUnk29;
            At<u16>(frame, 0x8) = 0x0;
            u32 m22;
            u32 m21;
            u64 m20;
            if (v19 == 0) {
                u64 r6 = Fn_CInputStream_Read(self, (frame + 0x8), 0x2, 0x0);  // cold
                u32 v20 = (u32)At<u16>(frame, 0x8);  // cold
                u32 v21 = self->mUnk38;  // cold
                m22 = v21;  // cold
                m21 = v20;  // cold
                m20 = r6;  // cold
            } else {
                u64 v22 = self->mUnk20;
                u64 v23 = At<u64>(self, 0x8);
                u64 t11 = (u64)((u8*)v22) + v23;
                u32 v24 = (u32)At<u16>((void*)t11, 0x0);
                At<void*>(self, 0x8) = (u8*)v23 + 0x2;
                u64 v25 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v25 + 0x2;
                m22 = v18;
                m21 = v24;
                m20 = m17;
            }
            u32 m23;
            if (m22 == 0) {
                u32 t12 = (u32)(u32)(((m21 >> 8) & 0x00FF00FF) | ((m21 & 0x00FF00FF) << 8));  // cold
                m23 = t12;  // cold
            } else {
                m23 = m21;
            }
            u64 m39;
            if ((s32)m19 <= (s32)0x15EC4CF8u) {
                u64 m30;
                if (m19 == 0x8CAF7318u) {
                    u32 v26 = (u32)self->mUnk29;
                    At<u8>(frame, 0x8) = 0x0;
                    u32 m25;
                    u64 m24;
                    if (v26 == 0) {
                        u64 r7 = Fn_CInputStream_Read(self, (frame + 0x8), 0x1, 0x0);  // cold
                        u32 v27 = (u32)At<u8>(frame, 0x8);  // cold
                        m25 = v27;  // cold
                        m24 = r7;  // cold
                    } else {
                        u64 v28 = self->mUnk20;
                        u64 v29 = At<u64>(self, 0x8);
                        u64 t13 = (u64)((u8*)v28) + v29;
                        u32 v30 = (u32)At<u8>((void*)t13, 0x0);
                        At<void*>(self, 0x8) = (u8*)v29 + 0x1;
                        u64 v31 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v31 + 0x1;
                        m25 = v30;
                        m24 = m20;
                    }
                    u32 t14 = (u32)((m25 != 0x0u) ? 1 : 0);
                    At<u8>((void*)m8, 0x9D) = (u8)t14;
                    m30 = m24;
                } else {
                    u64 m28;
                    if (m19 != 0x9A636EE9u) {
                        u64 r8 = Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m23);  // cold
                        m28 = r8;  // cold
                    } else {
                        u64 r9 = Fn_71004C6670((frame + 0x8), self);
                        u32 v32 = At<u32>(frame, 0x8);
                        At<u32>((void*)m8, 0x54) = v32;
                        if (!((u64)((u64)m8 + 0x54) == (u64)(u64)((frame + 0x8)))) {
                            u64 v33 = (u64)(s32)At<u32>(frame, 0xC);
                            At<u32>((void*)m8, 0x58) = (u32)v33;
                            if (!((u32)v33 == 0)) {
                                u64 t15 = (u64)((u64)(u64)((frame + 0x10)) + (v33 << 3));
                                u64 l2 = (u64)((u64)m8 + 0x5C);
                                u64 l3 = (u64)(u64)(frame + 0x10);
                                for (;;) {
                                    u32 v34 = At<u32>((void*)l3, 0x0);
                                    At<u32>((void*)l2, 0x0) = v34;
                                    u32 v35 = At<u32>((void*)l3, 0x4);
                                    At<u32>((void*)l2, 0x4) = v35;
                                    if ((u8*)((u64)l3 + 0x8) != (u8*)t15) {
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
                        m28 = r9;
                    }
                    m30 = m28;
                }
                m39 = m30;
            } else {
                u64 m38;
                if (m19 == 0x15EC4CF9u) {
                    u64 r10 = Fn_71004C6670((frame + 0x8), self);
                    u32 v36 = At<u32>(frame, 0x8);
                    At<u32>((void*)m8, 0xC) = v36;
                    if (!((u64)((u64)m8 + 0xC) == (u64)(u64)((frame + 0x8)))) {
                        u64 v37 = (u64)(s32)At<u32>(frame, 0xC);
                        At<u32>((void*)m8, 0x10) = (u32)v37;
                        if (!((u32)v37 == 0)) {
                            u64 v38 = At<u64>(frame, 0x0);
                            u64 t16 = (u64)((u64)(u64)((frame + 0x10)) + (v37 << 3));
                            u64 l4 = v38;
                            u64 l5 = (u64)(u64)(frame + 0x10);
                            for (;;) {
                                u32 v39 = At<u32>((void*)l5, 0x0);
                                At<u32>((void*)l4, 0x0) = v39;
                                u32 v40 = At<u32>((void*)l5, 0x4);
                                At<u32>((void*)l4, 0x4) = v40;
                                if ((u8*)((u64)l5 + 0x8) != (u8*)t16) {
                                    u64 nl4 = (u64)((u64)l4 + 0x8);
                                    u64 nl5 = (u64)((u64)l5 + 0x8);
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    m38 = r10;
                } else {
                    u64 m37;
                    if (m19 != 0x527C1054u) {
                        u64 m33;
                        if (m19 != 0x1F086D0Au) {
                            u64 r11 = Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m23);  // cold
                            m33 = r11;  // cold
                        } else {
                            u64 r12 = Fn_71005523C4(self);
                            At<u32>((void*)m8, 0xA0) = (u32)r12;
                            m33 = r12;
                        }
                        m37 = m33;
                    } else {
                        u32 v41 = (u32)self->mUnk29;
                        At<u8>(frame, 0x8) = 0x0;
                        u32 m36;
                        u64 m35;
                        if (v41 == 0) {
                            u64 r13 = Fn_CInputStream_Read(self, (frame + 0x8), 0x1, 0x0);  // cold
                            u32 v42 = (u32)At<u8>(frame, 0x8);  // cold
                            m36 = v42;  // cold
                            m35 = r13;  // cold
                        } else {
                            u64 v43 = self->mUnk20;
                            u64 v44 = At<u64>(self, 0x8);
                            u64 t17 = (u64)((u8*)v43) + v44;
                            u32 v45 = (u32)At<u8>((void*)t17, 0x0);
                            At<void*>(self, 0x8) = (u8*)v44 + 0x1;
                            u64 v46 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v46 + 0x1;
                            m36 = v45;
                            m35 = m20;
                        }
                        u32 t18 = (u32)((m36 != 0x0u) ? 1 : 0);
                        At<u8>((void*)m8, 0x9C) = (u8)t18;
                        m37 = m35;
                    }
                    m38 = m37;
                }
                m39 = m38;
            }
            u32 t19 = (u32)((u32)l1 + 0x1u);
            if (t19 != m16) {
                u64 nl0 = m39;
                u64 nl1 = (u64)t19;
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
