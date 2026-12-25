// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710043A7D8(void*) __asm__("Fn_710043A7D8");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureProps43AB88(void*) __asm__("_Z18MeasureProps43AB88R12CInputStream");
Pair2 Fn_MeasureProps7B7A68(void*) __asm__("_Z18MeasureProps7B7A68R12CInputStream");
Pair2 Fn_MeasureSkipArrays3A6A28(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

struct Obj7B7340 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Init7B7340(Obj7B7340* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71007B7340
Pair2 Init7B7340(Obj7B7340* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0xC) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0xC), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
        u32 v1 = (u32)At<u16>(frame, 0xC);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m526;
    u64 m527;
    if (t2 == 0) {
        goto tail0;
    }
    {
        At<u64>(frame, 0x0) = 0x1;
        u64 m486;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0xC) = 0x0;
            u32 m24;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            u64 m22;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xC), 0x4, 0x0);
                u64 xj1_0 = JUNK_X(0);
                u32 v8 = At<u32>(frame, 0xC);
                m24 = v8;
                m18 = r1.f0;
                m19 = r1.f1;
                m20 = r1.f2;
                m21 = r1.f3;
                m22 = xj1_0;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m18 = 0.0f;
                m19 = 0.0f;
                m20 = 0.0f;
                m21 = 0.0f;
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0xC) = 0x0;
            u32 m36;
            u32 m35;
            f32 m28;
            f32 m29;
            f32 m30;
            f32 m31;
            u64 m32;
            if (v14 == 0) {
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xC), 0x2, 0x0);
                u64 xj2_0 = JUNK_X(0);
                u32 v15 = (u32)At<u16>(frame, 0xC);
                u32 v16 = self->mUnk38;
                m36 = v16;
                m35 = v15;
                m28 = r2.f0;
                m29 = r2.f1;
                m30 = r2.f2;
                m31 = r2.f3;
                m32 = xj2_0;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
                m28 = m18;
                m29 = m19;
                m30 = m20;
                m31 = m21;
                m32 = m22;
            }
            u32 m38;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));
                m38 = t6;
            } else {
                m38 = m35;
            }
            u64 m469;
            u64 m472;
            u64 m452;
            u64 m455;
            if ((s32)m27 > (s32)0x17EDF2A1u) {
                u64 m226;
                u64 m229;
                u64 m186;
                u64 m189;
                if ((s32)m27 > (s32)0x3C1F4429u) {
                    u64 m99;
                    u64 m102;
                    u64 m110;
                    u64 m101;
                    u64 m113;
                    u64 m87;
                    u64 m90;
                    if (m27 == 0x3C1F442Au) {
                        u32 v21 = (u32)self->mUnk29;
                        At<u32>(frame, 0xC) = 0x0;
                        u64 m46;
                        u32 m47;
                        u64 m43;
                        if (v21 == 0) {
                            u64 r3 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x1, m28, m29, m30, m31, 0.0f, 0.0f, 0.0f, 0.0f);
                            u32 v22 = self->mUnk38;
                            m46 = (u64)(u64)(frame + 0xC);
                            m47 = v22;
                            m43 = r3;
                        } else {
                            u64 v23 = self->mUnk20;
                            u64 v24 = At<u64>(self, 0x8);
                            u64 t7 = (u64)(v23 + v24);
                            m46 = t7;
                            m47 = m36;
                            m43 = m32;
                        }
                        u32 v25 = At<u32>((void*)m46, 0x0);
                        u32 m49;
                        if (m47 == 0) {
                            u32 t8 = (u32)((u32)(v25) >> 24 | ((u32)(v25) >> 8 & 0xFF00) | ((u32)(v25) << 8 & 0xFF0000) | (u32)(v25) << 24);  // cold
                            m49 = t8;  // cold
                        } else {
                            m49 = v25;
                        }
                        u64 m51;
                        if (m49 != 0) {
                            u64 v26 = At<u64>(frame, 0x0);
                            u64 t9 = (u64)((v26 > 0x4ull) ? v26 : 0x4ull);
                            u64 t10 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                            At<u64>(frame, 0x0) = t9;
                            u64 t11 = (u64)(t10 + ((u64)(u32)m49 << 2));
                            m51 = t11;
                        } else {
                            m51 = l2;
                        }
                        u64 v27 = At<u64>(self, 0x8);
                        u64 m54;
                        if (m38 == 0) {
                            m54 = v27;
                            goto tail4;
                        } else {
                            u64 v28 = self->mUnk10;
                            u64 l3 = (u64)m38;
                            u64 l4 = v27;
                            for (;;) {
                                u64 t12 = (u64)(v28 - l4);
                                u64 t13 = (u64)((l3 < t12) ? l3 : t12);
                                if (t13 == 0) {
                                    m99 = l3;
                                    m102 = l4;
                                    m101 = m51;
                                    goto tail3;
                                } else {
                                    u64 t14 = (u64)(t13 + l4);
                                    u64 t15 = (u64)(l3 - t13);
                                    if ((u8*)l3 == (u8*)t13) {
                                        m54 = t14;
                                        goto tail4;
                                    } else {
                                        u64 nl3 = t15;
                                        u64 nl4 = t14;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    }
                                }
                            }
                        }
                        tail4:;
                        {
                            u64 v29 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m54;
                            u64 t16 = (u64)(v29 + (u64)m38);
                            At<u64>(self, 0x30) = t16;
                        }
                        m87 = m43;
                        m90 = m51;
                    } else {
                        if (m27 != 0x76B90D4Du) {
                            goto tail2;
                        }
                        u32 v30 = (u32)self->mUnk29;
                        At<u32>(frame, 0xC) = 0x0;
                        u64 m68;
                        u32 m69;
                        u64 m65;
                        if (v30 == 0) {
                            u64 r4 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x1, m28, m29, m30, m31, 0.0f, 0.0f, 0.0f, 0.0f);
                            u32 v31 = self->mUnk38;
                            m68 = (u64)(u64)(frame + 0xC);
                            m69 = v31;
                            m65 = r4;
                        } else {
                            u64 v32 = self->mUnk20;
                            u64 v33 = At<u64>(self, 0x8);
                            u64 t17 = (u64)(v32 + v33);
                            m68 = t17;
                            m69 = m36;
                            m65 = m32;
                        }
                        u32 v34 = At<u32>((void*)m68, 0x0);
                        u32 m71;
                        if (m69 == 0) {
                            u32 t18 = (u32)((u32)(v34) >> 24 | ((u32)(v34) >> 8 & 0xFF00) | ((u32)(v34) << 8 & 0xFF0000) | (u32)(v34) << 24);  // cold
                            m71 = t18;  // cold
                        } else {
                            m71 = v34;
                        }
                        u64 m73;
                        if (m71 != 0) {
                            u64 v35 = At<u64>(frame, 0x0);
                            u64 t19 = (u64)((v35 > 0x4ull) ? v35 : 0x4ull);
                            u64 t20 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                            At<u64>(frame, 0x0) = t19;
                            u64 t21 = (u64)(t20 + ((u64)(u32)m71 << 2));
                            m73 = t21;
                        } else {
                            m73 = l2;
                        }
                        u64 v36 = At<u64>(self, 0x8);
                        u64 m76;
                        if (m38 == 0) {
                            m76 = v36;
                            goto tail7;
                        } else {
                            u64 v37 = self->mUnk10;
                            u64 l5 = (u64)m38;
                            u64 l6 = v36;
                            for (;;) {
                                u64 t22 = (u64)(v37 - l6);
                                u64 t23 = (u64)((l5 < t22) ? l5 : t22);
                                if (t23 == 0) {
                                    m99 = l5;
                                    m102 = l6;
                                    m101 = m73;
                                    goto tail3;
                                } else {
                                    u64 t24 = (u64)(t23 + l6);
                                    u64 t25 = (u64)(l5 - t23);
                                    if ((u8*)l5 == (u8*)t23) {
                                        m76 = t24;
                                        goto tail7;
                                    } else {
                                        u64 nl5 = t25;
                                        u64 nl6 = t24;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    }
                                }
                            }
                        }
                        tail7:;
                        {
                            u64 v38 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m76;
                            u64 t26 = (u64)(v38 + (u64)m38);
                            At<u64>(self, 0x30) = t26;
                        }
                        m87 = m65;
                        m90 = m73;
                    }
                    m110 = m87;
                    m113 = m90;
                    goto tail9;
                    tail3:;
                    {
                        u64 v39 = self->mUnk00;
                        u64 v40 = At<u64>((void*)v39, 0x20);
                        u64 r5 = ((u64 (*)(void*, u64))v40)(self, m99);
                        if ((((u32)r5 >> 0) & 1) != 0) {
                            u64 v41 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m102;
                            u64 t27 = (u64)(v41 + (u64)m38);
                            At<u64>(self, 0x30) = t27;
                        }
                        m110 = r5;
                        m113 = m101;
                    }
                    tail9:;
                    m186 = m110;
                    m189 = m113;
                } else {
                    u64 m163;
                    u64 m166;
                    u64 m174;
                    u64 m165;
                    u64 m177;
                    u64 m150;
                    u64 m153;
                    if (m27 == 0x2C1A4D99u) {
                        u32 v42 = (u32)self->mUnk29;
                        At<u32>(frame, 0xC) = 0x0;
                        u64 m124;
                        u32 m125;
                        u64 m121;
                        if (v42 == 0) {
                            u64 r6 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x1, m28, m29, m30, m31, 0.0f, 0.0f, 0.0f, 0.0f);
                            u32 v43 = self->mUnk38;
                            m124 = (u64)(u64)(frame + 0xC);
                            m125 = v43;
                            m121 = r6;
                        } else {
                            u64 v44 = self->mUnk20;
                            u64 v45 = At<u64>(self, 0x8);
                            u64 t28 = (u64)(v44 + v45);
                            m124 = t28;
                            m125 = m36;
                            m121 = m32;
                        }
                        u32 v46 = At<u32>((void*)m124, 0x0);
                        u32 m127;
                        if (m125 == 0) {
                            u32 t29 = (u32)((u32)(v46) >> 24 | ((u32)(v46) >> 8 & 0xFF00) | ((u32)(v46) << 8 & 0xFF0000) | (u32)(v46) << 24);  // cold
                            m127 = t29;  // cold
                        } else {
                            m127 = v46;
                        }
                        u64 m129;
                        if (m127 != 0) {
                            u64 v47 = At<u64>(frame, 0x0);
                            u64 t30 = (u64)((v47 > 0x4ull) ? v47 : 0x4ull);
                            u64 t31 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                            At<u64>(frame, 0x0) = t30;
                            u64 t32 = (u64)(t31 + ((u64)(u32)m127 << 2));
                            m129 = t32;
                        } else {
                            m129 = l2;
                        }
                        u64 v48 = At<u64>(self, 0x8);
                        u64 m132;
                        if (m38 == 0) {
                            m132 = v48;
                            goto tail11;
                        } else {
                            u64 v49 = self->mUnk10;
                            u64 l7 = (u64)m38;
                            u64 l8 = v48;
                            for (;;) {
                                u64 t33 = (u64)(v49 - l8);
                                u64 t34 = (u64)((l7 < t33) ? l7 : t33);
                                if (t34 == 0) {
                                    m163 = l7;
                                    m166 = l8;
                                    m165 = m129;
                                    goto tail10;
                                } else {
                                    u64 t35 = (u64)(t34 + l8);
                                    u64 t36 = (u64)(l7 - t34);
                                    if ((u8*)l7 == (u8*)t34) {
                                        m132 = t35;
                                        goto tail11;
                                    } else {
                                        u64 nl7 = t36;
                                        u64 nl8 = t35;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    }
                                }
                            }
                        }
                        tail11:;
                        {
                            u64 v50 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m132;
                            u64 t37 = (u64)(v50 + (u64)m38);
                            At<u64>(self, 0x30) = t37;
                        }
                        m150 = m121;
                        m153 = m129;
                    } else {
                        u64 m139;
                        u64 m140;
                        u64 m141;
                        u64 m143;
                        if (m27 == 0x361226D6u) {
                            goto tail1;
                        }
                        {
                            if (m27 != 0x17EDF2A2u) {
                                goto tail2;
                            }
                            Pair2 p7 = Fn_710043A7D8(self);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            if (!(y7 == 0)) {
                                m139 = r7;
                                m140 = y7;
                                goto tail13;
                            }
                            m141 = r7;
                            m143 = l2;
                            goto tail14;
                        }
                        tail13:;
                        {
                            u64 v51 = At<u64>(frame, 0x0);
                            u64 t38 = (u64)(-m139);
                            u64 t39 = (u64)((v51 > m139) ? v51 : m139);
                            At<u64>(frame, 0x0) = t39;
                            u64 t40 = (u64)(l2 + m139);
                            u64 t41 = (u64)(t40 - 0x1ull);
                            u64 t42 = (u64)(t41 & t38);
                            u64 t43 = (u64)(t42 + m140);
                            m141 = m139;
                            m143 = t43;
                        }
                        tail14:;
                        m150 = m141;
                        m153 = m143;
                    }
                    m174 = m150;
                    m177 = m153;
                    goto tail15;
                    tail10:;
                    {
                        u64 v52 = self->mUnk00;
                        u64 v53 = At<u64>((void*)v52, 0x20);
                        u64 r8 = ((u64 (*)(void*, u64))v53)(self, m163);
                        if ((((u32)r8 >> 0) & 1) != 0) {
                            u64 v54 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m166;
                            u64 t44 = (u64)(v54 + (u64)m38);
                            At<u64>(self, 0x30) = t44;
                        }
                        m174 = r8;
                        m177 = m165;
                    }
                    tail15:;
                    m186 = m174;
                    m189 = m177;
                }
                m226 = m186;
                m229 = m189;
                goto tail16;
                tail2:;
                {
                    u64 v55 = At<u64>(self, 0x8);
                    u64 m209;
                    u64 m206;
                    u64 m216;
                    if (!(m38 != 0)) {
                        m209 = v55;
                        m206 = m32;
                        goto tail17;
                    }
                    {
                        u64 v56 = self->mUnk10;
                        u64 m200;
                        u64 l9 = (u64)m38;
                        u64 l10 = v55;
                        for (;;) {
                            u64 t45 = (u64)(v56 - l10);
                            u64 t46 = (u64)((l9 < t45) ? l9 : t45);
                            if (t46 == 0) {
                                u64 v57 = self->mUnk00;
                                u64 v58 = At<u64>((void*)v57, 0x20);
                                u64 r9 = ((u64 (*)(void*, u64))v58)(self, l9);
                                if ((((u32)r9 >> 0) & 1) != 0) {
                                    m209 = l10;
                                    m206 = r9;
                                    goto tail17;
                                } else {
                                    m200 = r9;
                                    break;
                                }
                            } else {
                                u64 t47 = (u64)(t46 + l10);
                                u64 t48 = (u64)(l9 - t46);
                                if ((u8*)l9 == (u8*)t46) {
                                    m209 = t47;
                                    m206 = m32;
                                    goto tail17;
                                } else {
                                    u64 nl9 = t48;
                                    u64 nl10 = t47;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                }
                            }
                        }
                        m216 = m200;
                        goto tail18;
                    }
                    tail17:;
                    {
                        u64 v59 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = m209;
                        u64 t49 = (u64)(v59 + (u64)m38);
                        At<u64>(self, 0x30) = t49;
                        m216 = m206;
                    }
                    tail18:;
                    m226 = m216;
                    m229 = l2;
                }
                tail16:;
                m452 = m226;
                m455 = m229;
            } else {
                u64 m440;
                u64 m443;
                u64 m400;
                u64 m403;
                if ((s32)m27 <= (s32)0xBCB2F598u) {
                    u64 m294;
                    u64 m297;
                    u64 m305;
                    u64 m296;
                    u64 m308;
                    u64 m282;
                    u64 m285;
                    if (m27 == 0x80CB5140u) {
                        u32 v60 = (u32)self->mUnk29;
                        At<u32>(frame, 0xC) = 0x0;
                        u64 m241;
                        u32 m242;
                        u64 m238;
                        if (v60 == 0) {
                            u64 r10 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x1, m28, m29, m30, m31, 0.0f, 0.0f, 0.0f, 0.0f);
                            u32 v61 = self->mUnk38;
                            m241 = (u64)(u64)(frame + 0xC);
                            m242 = v61;
                            m238 = r10;
                        } else {
                            u64 v62 = self->mUnk20;
                            u64 v63 = At<u64>(self, 0x8);
                            u64 t50 = (u64)(v62 + v63);
                            m241 = t50;
                            m242 = m36;
                            m238 = m32;
                        }
                        u32 v64 = At<u32>((void*)m241, 0x0);
                        u32 m244;
                        if (m242 == 0) {
                            u32 t51 = (u32)((u32)(v64) >> 24 | ((u32)(v64) >> 8 & 0xFF00) | ((u32)(v64) << 8 & 0xFF0000) | (u32)(v64) << 24);  // cold
                            m244 = t51;  // cold
                        } else {
                            m244 = v64;
                        }
                        u64 m246;
                        if (m244 != 0) {
                            u64 v65 = At<u64>(frame, 0x0);
                            u64 t52 = (u64)((v65 > 0x4ull) ? v65 : 0x4ull);
                            u64 t53 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                            At<u64>(frame, 0x0) = t52;
                            u64 t54 = (u64)(t53 + ((u64)(u32)m244 << 2));
                            m246 = t54;
                        } else {
                            m246 = l2;
                        }
                        u64 v66 = At<u64>(self, 0x8);
                        u64 m249;
                        if (m38 == 0) {
                            m249 = v66;
                            goto tail21;
                        } else {
                            u64 v67 = self->mUnk10;
                            u64 l11 = (u64)m38;
                            u64 l12 = v66;
                            for (;;) {
                                u64 t55 = (u64)(v67 - l12);
                                u64 t56 = (u64)((l11 < t55) ? l11 : t55);
                                if (t56 == 0) {
                                    m294 = l11;
                                    m297 = l12;
                                    m296 = m246;
                                    goto tail20;
                                } else {
                                    u64 t57 = (u64)(t56 + l12);
                                    u64 t58 = (u64)(l11 - t56);
                                    if ((u8*)l11 == (u8*)t56) {
                                        m249 = t57;
                                        goto tail21;
                                    } else {
                                        u64 nl11 = t58;
                                        u64 nl12 = t57;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    }
                                }
                            }
                        }
                        tail21:;
                        {
                            u64 v68 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m249;
                            u64 t59 = (u64)(v68 + (u64)m38);
                            At<u64>(self, 0x30) = t59;
                        }
                        m282 = m238;
                        m285 = m246;
                    } else {
                        if (m27 != 0x8A6163AAu) {
                            goto tail19;
                        }
                        u32 v69 = (u32)self->mUnk29;
                        At<u32>(frame, 0xC) = 0x0;
                        u64 m263;
                        u32 m264;
                        u64 m260;
                        if (v69 == 0) {
                            u64 r11 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x1, m28, m29, m30, m31, 0.0f, 0.0f, 0.0f, 0.0f);
                            u32 v70 = self->mUnk38;
                            m263 = (u64)(u64)(frame + 0xC);
                            m264 = v70;
                            m260 = r11;
                        } else {
                            u64 v71 = self->mUnk20;
                            u64 v72 = At<u64>(self, 0x8);
                            u64 t60 = (u64)(v71 + v72);
                            m263 = t60;
                            m264 = m36;
                            m260 = m32;
                        }
                        u32 v73 = At<u32>((void*)m263, 0x0);
                        u32 m266;
                        if (m264 == 0) {
                            u32 t61 = (u32)((u32)(v73) >> 24 | ((u32)(v73) >> 8 & 0xFF00) | ((u32)(v73) << 8 & 0xFF0000) | (u32)(v73) << 24);  // cold
                            m266 = t61;  // cold
                        } else {
                            m266 = v73;
                        }
                        u64 m268;
                        if (m266 != 0) {
                            u64 v74 = At<u64>(frame, 0x0);
                            u64 t62 = (u64)((v74 > 0x4ull) ? v74 : 0x4ull);
                            u64 t63 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                            At<u64>(frame, 0x0) = t62;
                            u64 t64 = (u64)(t63 + ((u64)(u32)m266 << 2));
                            m268 = t64;
                        } else {
                            m268 = l2;
                        }
                        u64 v75 = At<u64>(self, 0x8);
                        u64 m271;
                        if (m38 == 0) {
                            m271 = v75;
                            goto tail24;
                        } else {
                            u64 v76 = self->mUnk10;
                            u64 l13 = (u64)m38;
                            u64 l14 = v75;
                            for (;;) {
                                u64 t65 = (u64)(v76 - l14);
                                u64 t66 = (u64)((l13 < t65) ? l13 : t65);
                                if (t66 == 0) {
                                    m294 = l13;
                                    m297 = l14;
                                    m296 = m268;
                                    goto tail20;
                                } else {
                                    u64 t67 = (u64)(t66 + l14);
                                    u64 t68 = (u64)(l13 - t66);
                                    if ((u8*)l13 == (u8*)t66) {
                                        m271 = t67;
                                        goto tail24;
                                    } else {
                                        u64 nl13 = t68;
                                        u64 nl14 = t67;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    }
                                }
                            }
                        }
                        tail24:;
                        {
                            u64 v77 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m271;
                            u64 t69 = (u64)(v77 + (u64)m38);
                            At<u64>(self, 0x30) = t69;
                        }
                        m282 = m260;
                        m285 = m268;
                    }
                    m305 = m282;
                    m308 = m285;
                    goto tail26;
                    tail20:;
                    {
                        u64 v78 = self->mUnk00;
                        u64 v79 = At<u64>((void*)v78, 0x20);
                        u64 r12 = ((u64 (*)(void*, u64))v79)(self, m294);
                        if ((((u32)r12 >> 0) & 1) != 0) {
                            u64 v80 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m297;
                            u64 t70 = (u64)(v80 + (u64)m38);
                            At<u64>(self, 0x30) = t70;
                        }
                        m305 = r12;
                        m308 = m296;
                    }
                    tail26:;
                    m400 = m305;
                    m403 = m308;
                } else {
                    u64 m382;
                    u64 m383;
                    u64 m388;
                    u64 m391;
                    u64 m374;
                    u64 m377;
                    if ((s32)m27 > (s32)0x51AA458u) {
                        if (!(m27 != 0x51AA459u)) {
                            goto tail1;
                        }
                        if (!(m27 == 0x59792BCu)) {
                            goto tail19;
                        }
                        Pair2 p13 = Fn_MeasureProps43AB88(self);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        if (!(y13 == 0)) {
                            m382 = r13;
                            m383 = y13;
                            goto tail27;
                        }
                        m374 = r13;
                        m377 = l2;
                    } else {
                        u64 m351;
                        u64 m354;
                        u64 m362;
                        u64 m353;
                        u64 m365;
                        u64 m338;
                        u64 m341;
                        if (m27 != 0xBCB2F599u) {
                            if (m27 != 0xCBB685F4u) {
                                goto tail19;
                            }
                            Pair2 p14 = Fn_MeasureProps7B7A68(self);
                            u64 r14 = p14.x;
                            u64 y14 = p14.y;
                            if (!(y14 == 0)) {
                                m382 = r14;
                                m383 = y14;
                                goto tail27;
                            }
                            m338 = r14;
                            m341 = l2;
                        } else {
                            u32 v81 = (u32)self->mUnk29;
                            At<u32>(frame, 0xC) = 0x0;
                            u64 m319;
                            u32 m320;
                            u64 m316;
                            if (v81 == 0) {
                                u64 r15 = Fn_CInputStream_Read(self, (frame + 0xC), 0x4, 0x1, m28, m29, m30, m31, 0.0f, 0.0f, 0.0f, 0.0f);
                                u32 v82 = self->mUnk38;
                                m319 = (u64)(u64)(frame + 0xC);
                                m320 = v82;
                                m316 = r15;
                            } else {
                                u64 v83 = self->mUnk20;
                                u64 v84 = At<u64>(self, 0x8);
                                u64 t71 = (u64)(v83 + v84);
                                m319 = t71;
                                m320 = m36;
                                m316 = m32;
                            }
                            u32 v85 = At<u32>((void*)m319, 0x0);
                            u32 m322;
                            if (m320 == 0) {
                                u32 t72 = (u32)((u32)(v85) >> 24 | ((u32)(v85) >> 8 & 0xFF00) | ((u32)(v85) << 8 & 0xFF0000) | (u32)(v85) << 24);  // cold
                                m322 = t72;  // cold
                            } else {
                                m322 = v85;
                            }
                            u64 m324;
                            if (m322 != 0) {
                                u64 v86 = At<u64>(frame, 0x0);
                                u64 t73 = (u64)((v86 > 0x4ull) ? v86 : 0x4ull);
                                u64 t74 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                                At<u64>(frame, 0x0) = t73;
                                u64 t75 = (u64)(t74 + ((u64)(u32)m322 << 2));
                                m324 = t75;
                            } else {
                                m324 = l2;
                            }
                            u64 v87 = At<u64>(self, 0x8);
                            u64 m327;
                            if (m38 == 0) {
                                m327 = v87;
                                goto tail30;
                            } else {
                                u64 v88 = self->mUnk10;
                                u64 l15 = (u64)m38;
                                u64 l16 = v87;
                                for (;;) {
                                    u64 t76 = (u64)(v88 - l16);
                                    u64 t77 = (u64)((l15 < t76) ? l15 : t76);
                                    if (t77 == 0) {
                                        m351 = l15;
                                        m354 = l16;
                                        m353 = m324;
                                        goto tail29;
                                    } else {
                                        u64 t78 = (u64)(t77 + l16);
                                        u64 t79 = (u64)(l15 - t77);
                                        if ((u8*)l15 == (u8*)t77) {
                                            m327 = t78;
                                            goto tail30;
                                        } else {
                                            u64 nl15 = t79;
                                            u64 nl16 = t78;
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        }
                                    }
                                }
                            }
                            tail30:;
                            {
                                u64 v89 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = m327;
                                u64 t80 = (u64)(v89 + (u64)m38);
                                At<u64>(self, 0x30) = t80;
                            }
                            m338 = m316;
                            m341 = m324;
                        }
                        m362 = m338;
                        m365 = m341;
                        goto tail32;
                        tail29:;
                        {
                            u64 v90 = self->mUnk00;
                            u64 v91 = At<u64>((void*)v90, 0x20);
                            u64 r16 = ((u64 (*)(void*, u64))v91)(self, m351);
                            if ((((u32)r16 >> 0) & 1) != 0) {
                                u64 v92 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = m354;
                                u64 t81 = (u64)(v92 + (u64)m38);
                                At<u64>(self, 0x30) = t81;
                            }
                            m362 = r16;
                            m365 = m353;
                        }
                        tail32:;
                        m374 = m362;
                        m377 = m365;
                    }
                    m388 = m374;
                    m391 = m377;
                    goto tail33;
                    tail27:;
                    {
                        u64 v93 = At<u64>(frame, 0x0);
                        u64 t82 = (u64)(-m382);
                        u64 t83 = (u64)((v93 > m382) ? v93 : m382);
                        At<u64>(frame, 0x0) = t83;
                        u64 t84 = (u64)(l2 + m382);
                        u64 t85 = (u64)(t84 - 0x1ull);
                        u64 t86 = (u64)(t85 & t82);
                        u64 t87 = (u64)(t86 + m383);
                        m388 = m382;
                        m391 = t87;
                    }
                    tail33:;
                    m400 = m388;
                    m403 = m391;
                }
                m440 = m400;
                m443 = m403;
                goto tail34;
                tail19:;
                {
                    u64 v94 = At<u64>(self, 0x8);
                    u64 m423;
                    u64 m420;
                    u64 m430;
                    if (!(m38 != 0)) {
                        m423 = v94;
                        m420 = m32;
                        goto tail35;
                    }
                    {
                        u64 v95 = self->mUnk10;
                        u64 m414;
                        u64 l17 = (u64)m38;
                        u64 l18 = v94;
                        for (;;) {
                            u64 t88 = (u64)(v95 - l18);
                            u64 t89 = (u64)((l17 < t88) ? l17 : t88);
                            if (t89 == 0) {
                                u64 v96 = self->mUnk00;
                                u64 v97 = At<u64>((void*)v96, 0x20);
                                u64 r17 = ((u64 (*)(void*, u64))v97)(self, l17);
                                if ((((u32)r17 >> 0) & 1) != 0) {
                                    m423 = l18;
                                    m420 = r17;
                                    goto tail35;
                                } else {
                                    m414 = r17;
                                    break;
                                }
                            } else {
                                u64 t90 = (u64)(t89 + l18);
                                u64 t91 = (u64)(l17 - t89);
                                if ((u8*)l17 == (u8*)t89) {
                                    m423 = t90;
                                    m420 = m32;
                                    goto tail35;
                                } else {
                                    u64 nl17 = t91;
                                    u64 nl18 = t90;
                                    l17 = nl17;
                                    l18 = nl18;
                                    continue;
                                }
                            }
                        }
                        m430 = m414;
                        goto tail36;
                    }
                    tail35:;
                    {
                        u64 v98 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = m423;
                        u64 t92 = (u64)(v98 + (u64)m38);
                        At<u64>(self, 0x30) = t92;
                        m430 = m420;
                    }
                    tail36:;
                    m440 = m430;
                    m443 = l2;
                }
                tail34:;
                m452 = m440;
                m455 = m443;
            }
            m469 = m452;
            m472 = m455;
            goto tail37;
            tail1:;
            {
                Pair2 p18 = Fn_MeasureSkipArrays3A6A28(self);
                u64 r18 = p18.x;
                u64 y18 = p18.y;
                u64 m462;
                if (y18 == 0) {
                    m462 = l2;
                } else {
                    u64 v99 = At<u64>(frame, 0x0);
                    u64 t93 = (u64)(-r18);
                    u64 t94 = (u64)((v99 > r18) ? v99 : r18);
                    At<u64>(frame, 0x0) = t94;
                    u64 t95 = (u64)(l2 + r18);
                    u64 t96 = (u64)(t95 - 0x1ull);
                    u64 t97 = (u64)(t96 & t93);
                    u64 t98 = (u64)(t97 + y18);
                    m462 = t98;
                }
                m469 = r18;
                m472 = m462;
            }
            tail37:;
            u32 t99 = (u32)((u32)l1 + 0x1u);
            if (t99 != t2) {
                u64 nl0 = m469;
                u64 nl1 = (u64)t99;
                u64 nl2 = m472;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m486 = m472;
                break;
            }
        }
        if (!(m486 != 0)) {
            goto tail0;
        }
        u64 v100 = At<u64>(frame, 0x0);
        u64 t100 = (u64)((v100 > 0x8ull) ? v100 : 0x8ull);
        u64 t101 = (u64)(-v100);
        u64 t102 = (u64)((u64)((u64)v100 + 0x3B7) & t101);
        u64 t103 = (u64)(t102 + m486);
        m526 = t100;
        m527 = t103;
        goto tail38;
    }
    tail0:;
    {
        m526 = 0x8;
        m527 = 0x3B8;
    }
    tail38:;
    return Pair2{m526, m527};
}
