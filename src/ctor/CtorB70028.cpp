// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822FC8[] __asm__("g_7101822FC8");
void Fn_7100B7031C(u64, u64) __asm__("Fn_7100B7031C");

struct ObjB70028 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
};

u32 InitB70028(ObjB70028* self, u64 a1, u32 a2, u64 a3, u8* a4);

// 0x7100B70028
u32 InitB70028(ObjB70028* self, u64 a1, u32 a2, u64 a3, u8* a4) {
    alignas(4) u8 frame[0xA4];
    alignas(8) u8 loc10[0x8];
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>(a4, 0x8);
    At<u64>(frame, 0x28) = a1;
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x28);
    Pair2 p0 = ((Pair2 (*)(u64))v3)(v0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m63;
    u64 m60;
    if (v1 < y0) {
        m63 = v1;
        m60 = y0;
    } else {
        u32 v4 = self->mUnk88;
        u64 m36;
        u64 m33;
        u64 m35;
        if (v4 != 0) {
            u64 v5 = At<u64>(G_7101822FC8, 0);
            u64 m30;
            u64 m27;
            u64 m29;
            u64 l0 = (u64)((u64)v5 + 0x10);
            u64 l1 = 0x1;
            u64 l2 = 0x3;
            u64 l3 = (u64)(u32)a2;
            u64 l4 = a3;
            u64 l5 = v1;
            u64 l6 = 0x0;
            u64 l7 = 0x0;
            for (;;) {
                u64 v6 = self->mUnk90;
                u64 t0 = (u64)(v6 + (l7 << 4));
                u32 v7 = At<u32>((void*)t0, 0x0);
                u64 m15;
                u64 m16;
                u64 m17;
                u64 m18;
                u64 m19;
                u64 m20;
                u64 m21;
                if (v7 != 0) {
                    At<u64>(frame, 0x30) = l0;
                    At<u64>(frame, 0x38) = l4;
                    u64 v8 = (u64)(s32)At<u32>((void*)t0, 0x0);
                    At<u64>(frame, 0x18) = l5;
                    At<u64>(frame, 0x20) = l3;
                    At<u64>(frame, 0x8) = l4;
                    At<u64>(loc10, 0x0) = l0;
                    u64 m13;
                    u64 m10;
                    u64 m11;
                    if ((u32)v8 == 0) {
                        m13 = 0x0;
                        m10 = l1;
                        m11 = l2;
                    } else {
                        u64 v9 = At<u64>((void*)t0, 0x8);
                        u64 t1 = (u64)(v8 << 3);
                        u64 m8;
                        u64 m6;
                        u64 m7;
                        u64 l8 = l1;
                        u64 l9 = l2;
                        u64 l10 = (u64)((u64)v9 + 0x4);
                        u64 l11 = 0x0;
                        u64 l12 = t1;
                        for (;;) {
                            u32 v10 = At<u32>((void*)l10, -0x4);
                            u32 t2 = (u32)(v10 + 0x1u);
                            u64 m3;
                            u64 m4;
                            u64 m5;
                            if (t2 > 0x8u) {
                                m3 = l8;
                                m4 = l9;
                                m5 = l11;
                            } else {
                                u64 m0;
                                u64 m1;
                                u32 m2;
                                switch (t2) {
                                case 0:
                                    {
                                        u64 v11 = At<u64>(frame, 0x30);
                                        u32 v12 = At<u32>((void*)l10, 0x0);
                                        u64 v13 = At<u64>((void*)v11, 0x18);
                                        u64 r1 = ((u64 (*)(void*, u64))v13)((frame + 0x30), (u64)v12);
                                        u32 t3 = (u32)(((u32)r1 & ~((u32)0x7FFFFFFF << 1)) | (((u32)l11 & 0x7FFFFFFF) << 1));
                                        m0 = 0x1;
                                        m1 = 0x3;
                                        m2 = t3;
                                    }
                                    break;
                                case 5:
                                    {
                                        u32 t4 = (u32)((u32)l11 ^ 0x1u);
                                        m0 = l8;
                                        m1 = l9;
                                        m2 = t4;
                                    }
                                    break;
                                case 7:
                                    {
                                        u32 t5 = (u32)(((u32)((u32)l9 & (u32)~(u32)l11) == 0) ? 1 : 0);
                                        u32 t6 = (u32)((u32)l11 >> 2);
                                        u32 t7 = (u32)(t5 | (t6 << 1));
                                        m0 = l8;
                                        m1 = l9;
                                        m2 = t7;
                                    }
                                    break;
                                case 8:
                                    {
                                        u32 t8 = (u32)(((u32)((u32)l11 & 0x3u) != 0) ? 1 : 0);
                                        u32 t9 = (u32)((u32)l11 >> 2);
                                        u32 t10 = (u32)(t8 | (t9 << 1));
                                        m0 = l8;
                                        m1 = l9;
                                        m2 = t10;
                                    }
                                    break;
                                case 3:
                                    {
                                        u32 t11 = (u32)((u32)l11 >> 2);
                                        u32 t12 = (u32)(((u32)((u32)l11 & 0x2u) == 0) ? 1 : 0);
                                        u32 t13 = (u32)(t12 ^ (u32)l11);
                                        u32 t14 = (u32)(t13 & 0x1u);
                                        u32 t15 = (u32)(t14 | (t11 << 1));
                                        m0 = l8;
                                        m1 = l9;
                                        m2 = t15;
                                    }
                                    break;
                                case 1:
                                    {
                                        u32 t16 = (u32)(0x1u | ((u32)l11 << 1));
                                        m0 = l8;
                                        m1 = l9;
                                        m2 = t16;
                                    }
                                    break;
                                case 2:
                                    {
                                        u32 t17 = (u32)((u32)l11 << 1);
                                        m0 = l8;
                                        m1 = l9;
                                        m2 = t17;
                                    }
                                    break;
                                case 4:
                                    {
                                        u32 t18 = (u32)((u32)l11 ^ ((u32)l11 >> 1));
                                        u32 t19 = (u32)((u32)l11 >> 1);
                                        u32 t20 = (u32)(t19 & 0x7FFFFFFEu);
                                        u32 t21 = (u32)((t20 & ~(u32)0x1) | ((t18 >> 0) & 0x1));
                                        m0 = l8;
                                        m1 = l9;
                                        m2 = t21;
                                    }
                                    break;
                                case 6:
                                    {
                                        u32 t22 = (u32)((u32)l11 & 0x3u);
                                        u32 t23 = (u32)((t22 != 0x2u) ? 1 : 0);
                                        u32 t24 = (u32)((u32)l11 >> 2);
                                        u32 t25 = (u32)(t23 | (t24 << 1));
                                        m0 = l8;
                                        m1 = l9;
                                        m2 = t25;
                                    }
                                    break;
                                }
                                m3 = m0;
                                m4 = m1;
                                m5 = (u64)m2;
                            }
                            u64 t26 = (u64)(l12 - 0x8ull);
                            if (l12 != 0x8ull) {
                                u64 nl8 = m3;
                                u64 nl9 = m4;
                                u64 nl10 = (u64)((u64)l10 + 0x8);
                                u64 nl11 = m5;
                                u64 nl12 = t26;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                m8 = m5;
                                m6 = m3;
                                m7 = m4;
                                break;
                            }
                        }
                        m13 = m8;
                        m10 = m6;
                        m11 = m7;
                    }
                    u32 t27 = (u32)((s32)(u32)((u32)m13 << 31) >> 31);
                    u64 v14 = At<u64>(frame, 0x18);
                    u64 v15 = At<u64>(frame, 0x20);
                    u64 v16 = At<u64>(frame, 0x8);
                    u64 v17 = At<u64>(loc10, 0x0);
                    u32 t28 = (u32)((u32)m10 << ((u32)l7 & 31));
                    u32 t29 = (u32)(t27 & t28);
                    u32 t30 = (u32)(t29 | (u32)l6);
                    m15 = v17;
                    m16 = m10;
                    m17 = m11;
                    m18 = v15;
                    m19 = v16;
                    m20 = v14;
                    m21 = (u64)t30;
                } else {
                    m15 = l0;
                    m16 = l1;
                    m17 = l2;
                    m18 = l3;
                    m19 = l4;
                    m20 = l5;
                    m21 = l6;
                }
                if ((u64)((u64)l7 + 0x1) == (u64)v4) {
                    m30 = m21;
                    m27 = m18;
                    m29 = m20;
                    break;
                } else {
                    u64 nl0 = m15;
                    u64 nl1 = m16;
                    u64 nl2 = m17;
                    u64 nl3 = m18;
                    u64 nl4 = m19;
                    u64 nl5 = m20;
                    u64 nl6 = m21;
                    u64 nl7 = (u64)((u64)l7 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
            }
            m36 = m30;
            m33 = m27;
            m35 = m29;
        } else {
            m36 = 0x0;
            m33 = (u64)(u32)a2;
            m35 = v1;
        }
        u64 v18 = self->mUnkA0;
        At<u32>(frame, 0x30) = (u32)m36;
        u64 t31 = (u64)(m33 & 0xFFFFull);
        u64 v19 = self->mUnk30;
        u64 t32 = (u64)(v18 + (t31 << 6));
        u64 v20 = At<u64>((void*)v19, 0x0);
        u32 v21 = (u32)At<u16>((void*)t32, 0x0);
        u32 v22 = (u32)At<u16>((void*)t32, 0x2);
        u64 v23 = At<u64>((void*)v20, 0x48);
        Pair2 p2 = ((Pair2 (*)(u64, u64, u64, void*))v23)(v19, (u64)v21, (u64)v22, (frame + 0x30));
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        u64 m50;
        u64 m54;
        u64 m51;
        if (r2 != 0) {
            At<u64>(frame, 0x20) = y0;
            u64 v24 = self->mUnk30;
            u32 v25 = (u32)At<u16>((void*)t32, 0x0);
            u32 v26 = (u32)At<u16>((void*)t32, 0x2);
            u64 v27 = At<u64>((void*)v24, 0x0);
            u64 v28 = At<u64>(a4, 0x0);
            u64 v29 = At<u64>((void*)v27, 0x28);
            Pair2 p3 = ((Pair2 (*)(u64))v29)(v24);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            u64 v30 = At<u64>(frame, 0x28);
            u32 v31 = At<u32>(frame, 0x30);
            u32 v32 = At<u32>((void*)v30, 0x0);
            u32 v33 = At<u32>((void*)v30, 0x4);
            u32 m44;
            u64 m43;
            u64 m42;
            if ((s32)v32 >= (s32)v33) {
                u32 t33 = (u32)(v33 << 1);
                u64 v34 = At<u64>(frame, 0x28);
                u32 t34 = (u32)((v33 == 0x0u) ? 0x4u : t33);
                At<u64>(frame, 0x18) = y3;
                u64 t35 = (u64)(s32)t34;
                Fn_7100B7031C(v34, t35);
                u64 v35 = At<u64>(frame, 0x28);
                u64 v36 = At<u64>(frame, 0x18);
                u32 v37 = At<u32>((void*)v35, 0x0);
                m44 = v37;
                m43 = v35;
                m42 = v36;
            } else {
                m44 = v32;
                m43 = v30;
                m42 = y3;
            }
            u32 t36 = (u32)(m44 + 0x1u);
            At<u32>((void*)m43, 0x0) = t36;
            u64 v38 = At<u64>((void*)m43, 0x8);
            u64 t37 = (u64)(v38 + (u64)(s64)(s32)m44 * (u64)(s64)(s32)0x30u);
            At<u64>((void*)t37, 0x20) = m42;
            At<u64>((void*)t37, 0x0) = r2;
            At<u64>((void*)t37, 0x8) = v24;
            u64 v39 = At<u64>(frame, 0x20);
            At<void*>((void*)t37, 0x10) = (u8*)self + 0x40;
            At<u64>((void*)t37, 0x18) = v28;
            At<u32>((void*)t37, 0x28) = v31;
            At<u16>((void*)t37, 0x2C) = (u16)v25;
            At<u16>((void*)t37, 0x2E) = (u16)v26;
            m50 = m42;
            m54 = m35;
            m51 = v39;
        } else {
            m50 = y2;
            m54 = m35;
            m51 = y0;
        }
        u64 v40 = self->mUnk30;
        u64 v41 = At<u64>(a4, 0x0);
        u64 v42 = At<u64>((void*)v40, 0x0);
        u64 v43 = At<u64>((void*)v42, 0x28);
        Pair2 p5 = ((Pair2 (*)(u64, u64))v43)(v40, m50);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        u64 v44 = self->mUnk30;
        u64 t38 = (u64)(v41 + (y5 << 1));
        u64 v45 = At<u64>(a4, 0x8);
        u64 v46 = At<u64>((void*)v44, 0x0);
        u64 v47 = At<u64>((void*)v46, 0x28);
        Pair2 p6 = ((Pair2 (*)(u64))v47)(v44);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        u64 t39 = (u64)(v45 - y6);
        At<u64>(a4, 0x0) = t38;
        At<u64>(a4, 0x8) = t39;
        m63 = m54;
        m60 = m51;
    }
    u32 t40 = (u32)((m63 >= m60) ? 1 : 0);
    return t40;
}
