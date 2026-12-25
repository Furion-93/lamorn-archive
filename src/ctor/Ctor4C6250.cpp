// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BBAB0[] __asm__("g_71017BBAB0");
u64 Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBuffered(void*, u32, u32) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn__ZnamPKcPv(u32, void*, u32) __asm__("_ZnamPKcPv");

struct Obj4C6250 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init4C6250(Obj4C6250* self, u8* a1);

// 0x71004C6250
u64 Init4C6250(Obj4C6250* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x8);
    u64 m16;
    u64 m11;
    if (v0 != 0) {
        goto tail0;  // cold
    }
    {
        u64 v1 = At<u64>(a1, 0x0);
        if (v1 == 0) {
            goto tail0;  // warm 1
        }
        u64 v2 = At<u64>((void*)v1, 0x10);
        u64 v3 = At<u64>((void*)v1, 0x18);
        u64 t0 = (u64)(v2 - v3);
        if (t0 < 0x60ull) {
            goto tail0;  // warm 2
        }
        u64 v4 = At<u64>((void*)v1, 0x8);
        u64 t1 = (u64)(v4 + v3);
        u64 t2 = (u64)(t1 + 0x7ull);
        u64 t3 = (u64)(v3 - t1);
        u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
        u64 t5 = (u64)(t4 + t3);
        u64 t6 = (u64)(t5 + 0x60ull);
        At<u64>((void*)v1, 0x18) = t6;
        At<u64>(a1, 0x8) = t4;
        m16 = t4;
        m11 = (u64)(u64)self;
        goto tail2;
    }
    tail0:;
    {
        u64 r0 = Fn__ZnamPKcPv(0x60, G_71013B3A56, 0x0);
        m16 = r0;
        m11 = r0;
    }
    tail2:;
    At<u16>((void*)m16, 0x54) = 0x0;
    At<void*>((void*)m16, 0x0) = G_71017BBAB0;
    At<u64>((void*)m16, 0x8) = 0xFFFFFFFF4C3F99BE;
    At<u32>((void*)m16, 0x10) = 0x8;
    At<u16>(frame, 0x8) = 0x0;
    At<u64>((void*)m16, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m16, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m16, 0x24) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m16, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m16, 0x34) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m16, 0x3C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m16, 0x44) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)m16, 0x4C) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)m16, 0x58) = 0x1;
    u32 v5 = (u32)self->mUnk29;
    u32 m42;
    u64 m32;
    if (v5 == 0) {
        u64 r1 = Fn_CInputStream_Read(self, (frame + 0x8), 0x2, 0x0);  // warm 3
        u32 v6 = (u32)At<u16>(frame, 0x8);  // warm 3
        m42 = v6;  // warm 3
        m32 = r1;  // warm 3
    } else {
        u64 v7 = self->mUnk20;
        u64 v8 = At<u64>(self, 0x8);
        u64 t7 = (u64)((u8*)v7) + v8;
        u32 v9 = (u32)At<u16>((void*)t7, 0x0);
        At<void*>(self, 0x8) = (u8*)v8 + 0x2;
        u64 v10 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v10 + 0x2;
        m42 = v9;
        m32 = m11;
    }
    u32 v11 = self->mUnk38;
    u32 t9 = (u32)(m42);
    if (!((v11 != 0x0u)))  // cold
        t9 = (u32)((u32)((u32)(u32)(((m42 >> 8) & 0x00FF00FF) | ((m42 & 0x00FF00FF) << 8))));  // cold
    if (!(t9 == 0)) {
        u64 l0 = m32;
        u64 l1 = 0x527C1054;
        u64 l2 = 0x0;
        for (;;) {
            u32 v12 = (u32)self->mUnk29;
            At<u32>(frame, 0x8) = 0x0;
            u32 m51;
            u64 m50;
            u64 m48;
            if (v12 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x8), 0x4, 0x0);  // warm 4
                u32 v13 = At<u32>(frame, 0x8);  // warm 4
                m51 = v13;  // warm 4
                m50 = 0x527C1054;  // warm 4
                m48 = r2;  // warm 4
            } else {
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>(self, 0x8);
                u64 t10 = (u64)((u8*)v14) + v15;
                u32 v16 = At<u32>((void*)t10, 0x0);
                At<void*>(self, 0x8) = (u8*)v15 + 0x4;
                u64 v17 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v17 + 0x4;
                m51 = v16;
                m50 = l1;
                m48 = l0;
            }
            u32 v18 = self->mUnk38;
            u32 m54;
            if (v18 == 0) {
                u32 t11 = (u32)__builtin_bswap32(m51);  // warm 5
                m54 = t11;  // warm 5
            } else {
                m54 = m51;
            }
            u32 v19 = (u32)self->mUnk29;
            At<u16>(frame, 0x8) = 0x0;
            u32 m63;
            u32 m64;
            u64 m62;
            u64 m59;
            if (v19 == 0) {
                u64 r3 = Fn_CInputStream_Read(self, (frame + 0x8), 0x2, 0x0);  // warm 6
                u32 v20 = (u32)At<u16>(frame, 0x8);  // warm 6
                u32 v21 = self->mUnk38;  // warm 6
                m63 = v21;  // warm 6
                m64 = v20;  // warm 6
                m62 = 0x527C1054;  // warm 6
                m59 = r3;  // warm 6
            } else {
                u64 v22 = self->mUnk20;
                u64 v23 = At<u64>(self, 0x8);
                u64 t12 = (u64)((u8*)v22) + v23;
                u32 v24 = (u32)At<u16>((void*)t12, 0x0);
                At<void*>(self, 0x8) = (u8*)v23 + 0x2;
                u64 v25 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v25 + 0x2;
                m63 = v18;
                m64 = v24;
                m62 = m50;
                m59 = m48;
            }
            u32 m65;
            if (m63 == 0) {
                u32 t13 = (u32)(u32)(((m64 >> 8) & 0x00FF00FF) | ((m64 & 0x00FF00FF) << 8));  // warm 7
                m65 = t13;  // warm 7
            } else {
                m65 = m64;
            }
            u64 m142;
            u64 m145;
            u64 m130;
            u64 m133;
            if ((s32)m54 > (s32)0x1F086D09u) {
                u64 m91;
                u64 m94;
                if (m54 != (u32)m62) {
                    if (m54 != 0x1F086D0Au) {
                        goto tail3;  // warm 8
                    }
                    u32 v26 = (u32)self->mUnk29;
                    At<u32>(frame, 0x8) = 0x0;
                    u32 m74;
                    u32 m75;
                    u64 m70;
                    u64 m73;
                    if (v26 == 0) {
                        u64 r4 = Fn_CInputStream_Read(self, (frame + 0x8), 0x4, 0x0);  // warm 9
                        u32 v27 = At<u32>(frame, 0x8);  // warm 9
                        u32 v28 = self->mUnk38;  // warm 9
                        m74 = v28;  // warm 9
                        m75 = v27;  // warm 9
                        m70 = r4;  // warm 9
                        m73 = 0x527C1054;  // warm 9
                    } else {
                        u64 v29 = self->mUnk20;
                        u64 v30 = At<u64>(self, 0x8);
                        u64 t14 = (u64)((u8*)v29) + v30;
                        u32 v31 = At<u32>((void*)t14, 0x0);
                        At<void*>(self, 0x8) = (u8*)v30 + 0x4;
                        u64 v32 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v32 + 0x4;
                        m74 = m63;
                        m75 = v31;
                        m70 = m59;
                        m73 = m62;
                    }
                    u32 m76;
                    if (m74 == 0) {
                        u32 t15 = (u32)__builtin_bswap32(m75);  // warm 10
                        m76 = t15;  // warm 10
                    } else {
                        m76 = m75;
                    }
                    At<u32>((void*)m16, 0x58) = m76;
                    m91 = m70;
                    m94 = m73;
                } else {
                    u32 v33 = (u32)self->mUnk29;
                    At<u8>(frame, 0x8) = 0x0;
                    u32 m85;
                    u64 m81;
                    u64 m84;
                    if (v33 == 0) {
                        u64 r5 = Fn_CInputStream_Read(self, (frame + 0x8), 0x1, 0x0);  // warm 11
                        u32 v34 = (u32)At<u8>(frame, 0x8);  // warm 11
                        m85 = v34;  // warm 11
                        m81 = r5;  // warm 11
                        m84 = 0x527C1054;  // warm 11
                    } else {
                        u64 v35 = self->mUnk20;
                        u64 v36 = At<u64>(self, 0x8);
                        u64 t16 = (u64)((u8*)v35) + v36;
                        u32 v37 = (u32)At<u8>((void*)t16, 0x0);
                        At<void*>(self, 0x8) = (u8*)v36 + 0x1;
                        u64 v38 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v38 + 0x1;
                        m85 = v37;
                        m81 = m59;
                        m84 = m62;
                    }
                    u32 t17 = (u32)((m85 != 0x0u) ? 1 : 0);
                    At<u8>((void*)m16, 0x54) = (u8)t17;
                    m91 = m81;
                    m94 = m84;
                }
                m130 = m91;
                m133 = m94;
            } else {
                u64 m120;
                u64 m123;
                if (m54 == 0x8CAF7318u) {
                    u32 v39 = (u32)self->mUnk29;
                    At<u8>(frame, 0x8) = 0x0;
                    u32 m105;
                    u64 m101;
                    u64 m104;
                    if (v39 == 0) {
                        u64 r6 = Fn_CInputStream_Read(self, (frame + 0x8), 0x1, 0x0);  // warm 12
                        u32 v40 = (u32)At<u8>(frame, 0x8);  // warm 12
                        m105 = v40;  // warm 12
                        m101 = r6;  // warm 12
                        m104 = 0x527C1054;  // warm 12
                    } else {
                        u64 v41 = self->mUnk20;
                        u64 v42 = At<u64>(self, 0x8);
                        u64 t18 = (u64)((u8*)v41) + v42;
                        u32 v43 = (u32)At<u8>((void*)t18, 0x0);
                        At<void*>(self, 0x8) = (u8*)v42 + 0x1;
                        u64 v44 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v44 + 0x1;
                        m105 = v43;
                        m101 = m59;
                        m104 = m62;
                    }
                    u32 t19 = (u32)((m105 != 0x0u) ? 1 : 0);
                    At<u8>((void*)m16, 0x55) = (u8)t19;
                    m120 = m101;
                    m123 = m104;
                } else {
                    if (m54 != 0xF05CF980u) {
                        goto tail3;  // warm 13
                    }
                    u64 r7 = Fn_71004C6670((frame + 0x8), self);
                    u32 v45 = At<u32>(frame, 0x8);
                    At<u32>((void*)m16, 0xC) = v45;
                    if (!((u64)((u64)m16 + 0xC) == (u64)(u64)((frame + 0x8)))) {
                        u64 v46 = (u64)(s32)At<u32>(frame, 0xC);
                        At<u32>((void*)m16, 0x10) = (u32)v46;
                        if (!((u32)v46 == 0)) {
                            u64 t20 = (u64)((u64)(u64)((frame + 0x10)) + (v46 << 3));
                            u64 l3 = (u64)((u64)m16 + 0x14);
                            u64 l4 = (u64)(u64)(frame + 0x10);
                            for (;;) {
                                u32 v47 = At<u32>((void*)l4, 0x0);
                                At<u32>((void*)l3, 0x0) = v47;
                                u32 v48 = At<u32>((void*)l4, 0x4);
                                At<u32>((void*)l3, 0x4) = v48;
                                if ((u8*)((u64)l4 + 0x8) != (u8*)t20) {
                                    u64 nl3 = (u64)((u64)l3 + 0x8);
                                    u64 nl4 = (u64)((u64)l4 + 0x8);
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    m120 = r7;
                    m123 = 0x527C1054;
                }
                m130 = m120;
                m133 = m123;
            }
            m142 = m130;
            m145 = m133;
            goto tail4;
            tail3:;
            {
                u64 r8 = Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m65);
                m142 = r8;
                m145 = 0x527C1054;
            }
            tail4:;
            u32 t21 = (u32)((u32)l2 + 0x1u);
            if (t21 != t9) {
                u64 nl0 = m142;
                u64 nl1 = m145;
                u64 nl2 = (u64)t21;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    return m16;
}
