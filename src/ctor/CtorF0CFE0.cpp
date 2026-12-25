// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D3778[] __asm__("g_71013D3778");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct ObjF0CFE0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

u64 InitF0CFE0(ObjF0CFE0* self, u8* a1);

// 0x7100F0CFE0
u64 InitF0CFE0(ObjF0CFE0* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x10);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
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
    u64 m142;
    if (t2 == 0) {
        m142 = m8;
    } else {
        u64 m123;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x14) = 0x0;
            u32 m26;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x14), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x14);
                m26 = v8;
                m22 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m26 = v11;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m26) >> 24 | ((u32)(m26) >> 8 & 0xFF00) | ((u32)(m26) << 8 & 0xFF0000) | (u32)(m26) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m26;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x18) = 0x0;
            u32 m34;
            u32 m36;
            u32 m37;
            u64 m32;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m27;
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x18), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x8);
                u32 v16 = (u32)At<u16>(frame, 0x18);
                u32 v17 = At<u32>(a1, 0x38);
                m34 = v16;
                m36 = v17;
                m37 = v15;
                m32 = r2;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m34 = v20;
                m36 = v13;
                m37 = m27;
                m32 = m22;
            }
            u32 t6 = (u32)(u32)(((m34 >> 8) & 0x00FF00FF) | ((m34 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m36 != 0x0u) ? m34 : t6);
            u64 m109;
            if (m37 != 0xA0E262B9u) {
                u64 v22 = At<u64>(a1, 0x8);
                u64 m54;
                u64 m52;
                u64 m50;
                u64 m60;
                if (t7 == 0) {
                    m54 = v22;
                    m52 = (u64)t7;
                    m50 = m32;
                    goto tail0;
                }
                {
                    u64 v23 = At<u64>(a1, 0x10);
                    u64 m42;
                    u64 l2 = (u64)t7;
                    u64 l3 = v22;
                    for (;;) {
                        u64 t8 = (u64)(v23 - l3);
                        u64 t9 = (u64)((l2 < t8) ? l2 : t8);
                        if (t9 == 0) {
                            u64 v24 = At<u64>(a1, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x20);
                            At<u64>(frame, 0x0) = l3;
                            At<u64>(frame, 0x8) = (u64)t7;
                            u64 r3 = ((u64 (*)(void*, u64))v25)(a1, l2);
                            u64 v26 = At<u64>(frame, 0x0);
                            u64 v27 = At<u64>(frame, 0x8);
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                m54 = v26;
                                m52 = v27;
                                m50 = r3;
                                goto tail0;
                            } else {
                                m42 = r3;
                                break;
                            }
                        } else {
                            u64 t10 = (u64)(t9 + l3);
                            u64 t11 = (u64)(l2 - t9);
                            if (l2 != t9) {
                                u64 nl2 = t11;
                                u64 nl3 = t10;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m54 = t10;
                                m52 = (u64)t7;
                                m50 = m32;
                                goto tail0;
                            }
                        }
                    }
                    m60 = m42;
                    goto tail1;
                }
                tail0:;
                {
                    At<u64>(a1, 0x8) = m54;
                    u64 v28 = At<u64>(a1, 0x30);
                    u64 t12 = (u64)(v28 + m52);
                    At<u64>(a1, 0x30) = t12;
                    m60 = m50;
                }
                tail1:;
                m109 = m60;
            } else {
                u32 v29 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0x1C) = 0x0;
                u32 m85;
                u64 m83;
                u64 m93;
                u32 m95;
                u64 m80;
                u64 m90;
                u64 m73;
                u32 m75;
                u64 m70;
                if (v29 == 0) {
                    u64 r4 = Fn_CInputStream_Read(a1, (frame + 0x1C), 0x4, 0x0);
                    u32 v30 = At<u32>(frame, 0x1C);
                    u32 v31 = At<u32>(a1, 0x38);
                    if (!(v31 != 0)) {
                        m85 = v30;
                        m83 = 0x0;
                        m80 = r4;
                        goto tail2;
                    }
                    m73 = 0x0;
                    m75 = v30;
                    m70 = r4;
                } else {
                    u64 v32 = At<u64>(a1, 0x20);
                    u64 v33 = At<u64>(a1, 0x8);
                    u64 t13 = (u64)((u8*)v32) + v33;
                    u32 v34 = At<u32>((void*)t13, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
                    u64 v35 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
                    if (m36 == 0) {
                        m85 = v34;
                        m83 = (u64)t6;
                        m80 = m32;
                        goto tail2;
                    }
                    m73 = (u64)t6;
                    m75 = v34;
                    m70 = m32;
                }
                m93 = m73;
                m95 = m75;
                m90 = m70;
                goto tail3;
                tail2:;
                {
                    u32 t14 = (u32)__builtin_bswap32(m85);
                    m93 = m83;
                    m95 = t14;
                    m90 = m80;
                }
                tail3:;
                u64 m101;
                u64 l4 = 0x2;
                u64 l5 = m93;
                u64 l6 = (u64)(u64)G_71013D3778;
                for (;;) {
                    u64 t15 = (u64)(l4 >> 1);
                    u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                    u64 t17 = (u64)(l4 + t16);
                    u64 t18 = (u64)(l6 + (t15 << 3));
                    u32 v36 = At<u32>((void*)t18, 0x0);
                    u64 t19 = (u64)((v36 < m95) ? t17 : t15);
                    u64 t20 = (u64)((v36 < m95) ? (u64)((u64)t18 + 0x8) : l6);
                    if ((s64)t19 > (s64)0x0ull) {
                        u64 nl4 = t19;
                        u64 nl5 = t15;
                        u64 nl6 = t20;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m101 = t20;
                        break;
                    }
                }
                u32 m104;
                if (m101 == (u64)(u64)(G_71013D3778 + 0x10)) {
                    goto tail4;
                }
                {
                    u32 v37 = At<u32>((void*)m101, 0x0);
                    if (v37 > m95) {
                        goto tail4;
                    }
                    u32 v38 = At<u32>((void*)m101, 0x4);
                    m104 = v38;
                    goto tail5;
                }
                tail4:;
                {
                    m104 = 0x0;
                }
                tail5:;
                self->mUnk08 = m104;
                m109 = m90;
            }
            u32 t21 = (u32)((u32)l1 + 0x1u);
            if (t21 != t2) {
                u64 nl0 = m109;
                u64 nl1 = (u64)t21;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m123 = m109;
                break;
            }
        }
        m142 = m123;
    }
    return m142;
}
