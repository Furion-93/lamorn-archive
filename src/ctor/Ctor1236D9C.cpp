// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D60EE[] __asm__("g_71013D60EE");
u32 Fn_7100382558(void*, void*, u64, u64) __asm__("Fn_7100382558");
u64 Fn_71006DF78C(void*, void*, u32, u64) __asm__("Fn_71006DF78C");
void Fn_7100CC7884(void*, void*, u32) __asm__("Fn_7100CC7884");

struct Obj1236D9C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xCA8];
    u32 mUnkCE0;  // 0xCE0
    u8 mPadCE4[0xC];
    u64 mUnkCF0;  // 0xCF0
    u64 mUnkCF8;  // 0xCF8
    u32 mUnkD00;  // 0xD00
    u8 mPadD04[0x17C];
    u8 mUnkE80;  // 0xE80
    u8 mPadE81[0x1F];
    u32 mUnkEA0;  // 0xEA0
    f32 mUnkEA4;  // 0xEA4
};

u32 Fn_7101236D9C(Obj1236D9C* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7101236D9C");

// 0x7101236D9C
u32 Fn_7101236D9C(Obj1236D9C* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    u32 v0 = self->mUnkEA0;
    if ((s32)v0 > (s32)0x0u) {
        goto tail0;
    } else {
        f32 v1 = self->mUnkEA4;
        if (v1 > 0.0f) {
            goto tail0;
        } else {
            u64 v2 = self->mUnk20;
            u64 v3 = At<u64>((void*)v2, 0xF0);
            u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
            u64 m3;
            u64 m10;
            if ((u32)v4 == 0) {
                m3 = v3;
                goto tail2;
            }
            {
                u64 t0 = (u64)(v4 << 2);
                u64 l0 = v3;
                u64 l1 = t0;
                for (;;) {
                    u32 v5 = At<u32>((void*)l0, 0x0);
                    if (v5 == 0xCDF88CA0u) {
                        m3 = l0;
                        goto tail2;
                    } else {
                        u64 t1 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m10 = (u64)(u64)G_71013CE3C0;
                goto tail3;
            }
            tail2:;
            {
                u64 t2 = (u64)&((f32*)(v3))[v4];
                u64 m6;
                if ((u8*)m3 == (u8*)t2) {
                    m6 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v6 = At<u64>((void*)v2, 0xB0);
                    u64 t3 = (u64)(m3 - v3);
                    u64 t4 = (u64)(v6 + t3);
                    m6 = t4;
                }
                m10 = m6;
            }
            tail3:;
            u32 v7 = At<u32>((void*)m10, 0x0);
            u32 m98;
            u32 m99;
            u64 m56;
            u64 m80;
            u64 m65;
            u64 m93;
            u64 m88;
            u64 m63;
            u64 m91;
            if ((u32)(v7 + 0x1u) == 0) {
                m56 = (u64)(u64)self;  // cold
                m65 = a3;  // cold
                m63 = a2;  // cold
                goto tail4;  // cold
            }
            {
                u64 t5 = (u64)((u64)v7 & 0x1FFFFull);
                u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
                u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                u64 v8 = At<u64>((void*)t7, 0x0);
                if (v8 == 0) {
                    m56 = (u64)(u64)self;  // cold
                    m65 = a3;  // cold
                    m63 = a2;  // cold
                    goto tail4;  // cold
                }
                u32 v9 = At<u32>((void*)v8, 0x18);
                if (v9 != v7) {
                    m56 = (u64)(u64)self;  // cold
                    m65 = a3;  // cold
                    m63 = a2;  // cold
                    goto tail4;  // cold
                }
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t8 = (u32)(v10 & 0x6u);
                if (t8 != 0x2u) {
                    m56 = (u64)(u64)self;  // cold
                    m65 = a3;  // cold
                    m63 = a2;  // cold
                    goto tail4;  // cold
                }
                u64 v11 = At<u64>((void*)v8, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x10);
                u64 r0 = ((u64 (*)(u64, f32))v12)(v8, v1);
                if ((u32)r0 != 0xCDF88CA0u) {
                    m56 = r0;  // cold
                    m65 = 0x0;  // cold
                    m63 = 0x0;  // cold
                    goto tail4;  // cold
                }
                u64 v13 = At<u64>((void*)v8, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x10);
                u64 r1 = ((u64 (*)(u64))v14)(v8);
                if ((u32)r1 != 0xCDF88CA0u) {
                    m56 = r1;  // cold
                    m65 = 0x0;  // cold
                    m63 = 0x0;  // cold
                    goto tail4;  // cold
                }
                u64 v15 = self->mUnk30;
                u64 v16 = At<u64>((void*)v8, 0xB0);
                u32 v17 = At<u32>((void*)v15, 0x2C0);
                u64 v18 = (u64)(s32)At<u32>((void*)v8, 0xA8);
                u64 t9 = (u64)&((f32*)(v16))[v18];
                u64 m22;
                u64 m25;
                u64 m23;
                u64 m26;
                if ((s32)(u32)v18 < (s32)0x1u) {
                    m22 = v16;
                    m25 = 0x0;
                    m23 = 0x0;
                    m26 = 0x0;
                } else {
                    u64 t10 = (u64)(v18 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m16;
                    void* m19;
                    u64 m17;
                    u32 m20;
                    u64 l2 = v16;
                    u64 l3 = t10;
                    u64 l4 = 0x0;
                    for (;;) {
                        u64 t11 = (u64)(l3 >> 1);
                        u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                        u64 t13 = (u64)(l3 + t12);
                        u64 t14 = (u64)&((f32*)(l2))[t11];
                        u32 v19 = At<u32>((void*)t14, 0x0);
                        u64 t15 = (u64)((v19 < v17) ? t13 : t11);
                        u64 t16 = (u64)((v19 < v17) ? (u64)((u64)t14 + 0x4) : l2);
                        if ((s64)t15 > (s64)0x0ull) {
                            u64 nl2 = t16;
                            u64 nl3 = t15;
                            u64 nl4 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m16 = t16;
                            m19 = (u8*)t14 + 0x4;
                            m17 = t15;
                            m20 = v19;
                            break;
                        }
                    }
                    m22 = m16;
                    m25 = (u64)(u64)m19;
                    m23 = m17;
                    m26 = (u64)m20;
                }
                u32 m29;
                u64 m28;
                u64 m30;
                if ((u8*)t9 == (u8*)m22) {
                    m28 = m23;
                    goto tail7;
                }
                {
                    u32 v20 = At<u32>((void*)m22, 0x0);
                    if (!(v20 <= v17)) {
                        m28 = (u64)v20;
                        goto tail7;
                    }
                    u64 v21 = At<u64>((void*)v8, 0xC0);
                    if (v21 == 0) {
                        m28 = v21;
                        goto tail7;
                    }
                    u64 t17 = (u64)(m22 - v16);
                    u64 t18 = (u64)&((u16*)(v21))[t17];
                    u32 v22 = (u32)At<u8>((void*)t18, 0x4);
                    u32 t19 = (u32)((v22 != 0x0u) ? 1 : 0);
                    m29 = 0x1;
                    m30 = (u64)t19;
                    goto tail8;
                }
                tail7:;
                {
                    m29 = 0x0;
                    m30 = m28;
                }
                tail8:;
                u64 m37;
                u64 m39;
                if ((s32)(u32)v18 < (s32)0x1u) {
                    m37 = v16;
                    m39 = m26;
                } else {
                    u64 t20 = (u64)(v18 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m31;
                    void* m33;
                    u64 l5 = v16;
                    u64 l6 = m25;
                    u64 l7 = t20;
                    for (;;) {
                        u64 t21 = (u64)(l7 >> 1);
                        u64 t22 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                        u64 t23 = (u64)(l7 + t22);
                        u64 t24 = (u64)&((f32*)(l5))[t21];
                        u32 v23 = At<u32>((void*)t24, 0x0);
                        u64 t25 = (u64)((v23 < v17) ? t23 : t21);
                        u64 t26 = (u64)((v23 < v17) ? (u64)((u64)t24 + 0x4) : l5);
                        if ((s64)t25 > (s64)0x0ull) {
                            u64 nl5 = t26;
                            u64 nl6 = t21;
                            u64 nl7 = t25;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m31 = t26;
                            m33 = (u8*)t24 + 0x4;
                            break;
                        }
                    }
                    m37 = m31;
                    m39 = (u64)(u64)m33;
                }
                u32 t27 = (u32)(m29 & (u32)m30);
                u32 m47;
                u64 m43;
                u64 m45;
                if ((u8*)t9 == (u8*)m37) {
                    m43 = (u64)v17;
                    goto tail9;
                }
                {
                    u32 v24 = At<u32>((void*)m37, 0x0);
                    if (!(v24 <= v17)) {
                        m43 = (u64)v17;
                        goto tail9;
                    }
                    u64 v25 = At<u64>((void*)v8, 0xC0);
                    if (v25 == 0) {
                        m43 = v25;
                        goto tail9;
                    }
                    u64 t28 = (u64)(m37 - v16);
                    u64 t29 = (u64)&((u16*)(v25))[t28];
                    u32 v26 = (u32)At<u8>((void*)t29, 0x6);
                    u32 t30 = (u32)((v26 != 0x0u) ? 1 : 0);
                    m47 = 0x1;
                    m45 = (u64)t30;
                    goto tail10;
                }
                tail9:;
                {
                    m47 = 0x0;
                    m45 = m43;
                }
                tail10:;
                u32 t31 = (u32)(m47 & (u32)m45);
                m98 = t27;
                m99 = t31;
                m80 = r1;
                m93 = 0x0;
                m88 = m39;
                m91 = 0x0;
                goto tail11;
            }
            tail4:;
            {
                m98 = 0x0;
                m99 = 0x0;
                m80 = m56;
                m93 = m65;
                m88 = 0x0;
                m91 = m63;
            }
            tail11:;
            u32 v27 = self->mUnkCE0;
            if (v27 > 0x6u) {
                goto tail12;
            } else {
                switch (v27) {
                case 4:
                case 5:
                    {
                        goto tail12;
                    }
                case 1:
                case 2:
                    {
                        if (m98 == 0) {
                            if (m99 == 0) {
                                goto tail1;
                            } else {
                                u32 v28 = (u32)self->mUnkE80;
                                u64 v29 = self->mUnk30;
                                f32 v30 = At<f32>(self, 0xCE4);
                                u64 t32 = (u64)((v28 == 0x0u) ? (u64)((u64)v29 + 0x8) : (u64)((u64)self + 0xDC0));
                                f32 v31 = At<f32>((void*)t32, 0xA0);
                                if (v30 >= v31) {
                                    goto tail15;
                                } else {
                                    f32 v32 = At<f32>((void*)t32, 0x98);
                                    if (v30 >= v32) {
                                        goto tail15;
                                    } else {
                                        f32 v33 = At<f32>((void*)t32, 0x90);
                                        if (!(v30 >= v33)) {
                                            goto tail1;
                                        } else {
                                            goto tail15;
                                        }
                                    }
                                }
                                tail15:;
                                {
                                    Fn_71006DF78C(self, a1, 0x3, 0x0);
                                    At<u32>(self, 0xEA8) = 0x3DCCCCCD;
                                    goto tail13;
                                }
                            }
                        } else {
                            u32 v34 = (u32)self->mUnkE80;
                            u64 v35 = self->mUnk30;
                            f32 v36 = At<f32>(self, 0xCE4);
                            u64 t33 = (u64)((v34 == 0x0u) ? (u64)((u64)v35 + 0x8) : (u64)((u64)self + 0xDC0));
                            f32 v37 = At<f32>((void*)t33, 0xA0);
                            u32 m104;
                            if (v36 >= v37) {
                                m104 = 0x3;  // cold
                            } else {
                                f32 v38 = At<f32>((void*)t33, 0x98);
                                u32 m102;
                                if (v36 >= v38) {
                                    m102 = 0x2;  // cold
                                } else {
                                    f32 v39 = At<f32>((void*)t33, 0x90);
                                    u32 t34 = (u32)((v36 >= v39) ? 1 : 0);
                                    m102 = t34;
                                }
                                m104 = m102;
                            }
                            f32 t35 = v36 + f0;
                            At<f32>(self, 0xCE4) = t35;
                            f32 v40 = At<f32>((void*)t33, 0xA0);
                            u32 m106;
                            if (t35 >= v40) {
                                m106 = 0x3;  // cold
                                goto tail18;  // cold
                            }
                            {
                                f32 v41 = At<f32>((void*)t33, 0x98);
                                if (t35 >= v41) {
                                    m106 = 0x2;  // cold
                                    goto tail18;  // cold
                                }
                                f32 v42 = At<f32>((void*)t33, 0x90);
                                if (!(!(t35 >= v42))) {
                                    m106 = 0x1;
                                    goto tail18;
                                }
                                goto tail20;
                            }
                            tail18:;
                            {
                                Fn_71006DF78C(self, a1, 0x2, 0x0);
                                if (!(m106 <= m104)) {
                                    Fn_7100CC7884(self, a1, (u64)m106);
                                }
                            }
                            tail20:;
                            goto tail13;
                        }
                        tail13:;
                        {
                            return Fn_7100382558(self, a1, 0x0, 0x0);
                        }
                    }
                case 0:
                    {
                        u64 v43 = At<u64>(a1, 0x10);
                        u64 v44 = self->mUnk30;
                        u64 v45 = At<u64>((void*)v43, 0x8);
                        u32 v46 = At<u32>((void*)v44, 0x2D4);
                        u64 t36 = (u64)((u8*)v45) + 0x7F5F0ull;
                        u64 v47 = At<u64>((void*)t36, 0x0);
                        u64 m265;
                        u64 m270;
                        u64 m274;
                        u64 m273;
                        u64 m469;
                        u64 m470;
                        if (v46 == 0x1344B4AAu) {
                            m265 = m80;
                            m270 = m88;
                            m274 = m93;
                            m273 = m91;
                            goto tail22;
                        }
                        {
                            u64 v48 = At<u64>((void*)v47, 0x50);
                            u64 v49 = (u64)(s32)At<u32>((void*)v47, 0x48);
                            u64 t37 = (u64)(v48 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x14u);
                            u64 m178;
                            u64 m182;
                            u64 m176;
                            u64 m181;
                            if ((s32)(u32)v49 < (s32)0x1u) {
                                m178 = v48;  // cold
                                m182 = m93;  // cold
                                m176 = m80;  // cold
                                m181 = m91;  // cold
                            } else {
                                u64 t38 = (u64)&((f32*)(v49))[v49];
                                u64 t39 = (u64)(t38 << 2);
                                u64 t40 = (u64)(((unsigned __int128)(u64)t39 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                u64 t41 = (u64)(t40 >> 4);
                                u64 m172;
                                u64 m175;
                                u64 m170;
                                u32 m174;
                                u64 l8 = m80;
                                u64 l9 = v48;
                                u64 l10 = t41;
                                for (;;) {
                                    u64 t42 = (u64)(l10 >> 1);
                                    u64 t43 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                    u64 t44 = (u64)(l10 + t43);
                                    u64 t45 = (u64)(l9 + t42 * 0x14ull);
                                    u32 v50 = At<u32>((void*)t45, 0x0);
                                    u64 t46 = (u64)((v50 < v46) ? t44 : t42);
                                    u64 t47 = (u64)((v50 < v46) ? (u64)((u64)t45 + 0x14) : l9);
                                    if ((s64)t46 > (s64)0x0ull) {
                                        u64 nl8 = t42;
                                        u64 nl9 = t47;
                                        u64 nl10 = t46;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        m172 = t47;
                                        m175 = t43;
                                        m170 = t42;
                                        m174 = v50;
                                        break;
                                    }
                                }
                                m178 = m172;
                                m182 = m175;
                                m176 = m170;
                                m181 = (u64)m174;
                            }
                            if ((u8*)t37 == (u8*)m178) {
                                m265 = m176;
                                m270 = m178;
                                m274 = m182;
                                m273 = m181;
                                goto tail22;
                            }
                            u32 v51 = At<u32>((void*)m178, 0x0);
                            if (!(v46 >= v51)) {
                                m265 = m176;
                                m270 = m178;
                                m274 = m182;
                                m273 = m181;
                                goto tail22;
                            }
                            u64 v52 = At<u64>((void*)v47, 0x60);
                            if (v52 == 0) {
                                m265 = m176;
                                m270 = m178;
                                m274 = m182;
                                m273 = m181;
                                goto tail22;
                            }
                            u64 t48 = (u64)(m178 - v48);
                            u64 t49 = (u64)((s64)t48 >> 2);
                            u64 t50 = (u64)(t49 * 0x3333333333333338ull);
                            u64 t51 = (u64)((u8*)v52) + t50;
                            f32 v53 = At<f32>((void*)t51, 0x0);
                            u64 m256;
                            u64 m257;
                            if (!(v53 > 0.0f)) {
                                m265 = m176;
                                m270 = m178;
                                m274 = m182;
                                m273 = m181;
                                goto tail22;
                            } else {
                                goto tail26;
                            }
                            tail26:;
                            {
                                u64 m229;
                                u64 m230;
                                if (((0x0u >> 0) & 1) != 0) {
                                    m229 = m181;
                                    m230 = m182;
                                } else {
                                    u32 t52 = (u32)(m98 ^ 0x1u);
                                    u64 m202;
                                    u64 m203;
                                    if (((t52 >> 0) & 1) != 0) {
                                        m202 = m181;
                                        m203 = m182;
                                    } else {
                                        Fn_71006DF78C(self, a1, 0x1, m182);
                                        m202 = 0x0;
                                        m203 = 0x0;
                                    }
                                    m229 = m202;
                                    m230 = m203;
                                }
                                m256 = m229;
                                m257 = m230;
                            }
                            m469 = m256;
                            m470 = m257;
                            goto tail28;
                        }
                        tail22:;
                        {
                            u32 v54 = At<u32>((void*)v44, 0x2E8);
                            u64 m442;
                            u64 m443;
                            if (v54 == 0x1344B4AAu) {
                                m442 = m273;
                                m443 = m274;
                            } else {
                                u64 v55 = At<u64>((void*)v47, 0x50);
                                u64 v56 = (u64)(s32)At<u32>((void*)v47, 0x48);
                                u64 t53 = (u64)(v55 + (u64)(s64)(s32)(u32)v56 * (u64)(s64)(s32)0x14u);
                                u64 m282;
                                if ((s32)(u32)v56 < (s32)0x1u) {
                                    m282 = v55;  // cold
                                } else {
                                    u64 t54 = (u64)&((f32*)(v56))[v56];
                                    u64 t55 = (u64)(t54 << 2);
                                    u64 t56 = (u64)(((unsigned __int128)(u64)t55 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                    u64 t57 = (u64)(t56 >> 4);
                                    u64 m276;
                                    u64 l11 = m265;
                                    u64 l12 = v55;
                                    u64 l13 = t57;
                                    u64 l14 = m270;
                                    for (;;) {
                                        u64 t58 = (u64)(l13 >> 1);
                                        u64 t59 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
                                        u64 t60 = (u64)(l13 + t59);
                                        u64 t61 = (u64)(l12 + t58 * 0x14ull);
                                        u32 v57 = At<u32>((void*)t61, 0x0);
                                        u64 t62 = (u64)((v57 < v54) ? t60 : t58);
                                        u64 t63 = (u64)((v57 < v54) ? (u64)((u64)t61 + 0x14) : l12);
                                        if ((s64)t62 > (s64)0x0ull) {
                                            u64 nl11 = t59;
                                            u64 nl12 = t63;
                                            u64 nl13 = t62;
                                            u64 nl14 = t58;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                        } else {
                                            m276 = t63;
                                            break;
                                        }
                                    }
                                    m282 = m276;
                                }
                                u64 m415;
                                u64 m416;
                                if ((u8*)t53 == (u8*)m282) {
                                    m415 = m273;
                                    m416 = m274;
                                } else {
                                    u32 v58 = At<u32>((void*)m282, 0x0);
                                    u64 m388;
                                    u64 m389;
                                    if (v54 >= v58) {
                                        u64 v59 = At<u64>((void*)v47, 0x60);  // cold
                                        u64 m361;  // cold
                                        u64 m362;  // cold
                                        if (v59 == 0) {  // cold
                                            m361 = m273;  // cold
                                            m362 = m274;  // cold
                                        } else {
                                            u64 t64 = (u64)(m282 - v55);  // cold
                                            u64 t65 = (u64)((s64)t64 >> 2);  // cold
                                            u64 t66 = (u64)(t65 * 0x3333333333333338ull);  // cold
                                            u64 t67 = (u64)((u8*)v59) + t66;  // cold
                                            f32 v60 = At<f32>((void*)t67, 0x0);  // cold
                                            u32 t68 = (u32)((!(v60 > 0.0f)) ? 1 : 0);  // cold
                                            u64 m334;  // cold
                                            u64 m335;  // cold
                                            if (((t68 >> 0) & 1) != 0) {  // cold
                                                m334 = m273;  // cold
                                                m335 = m274;  // cold
                                            } else {
                                                u32 t69 = (u32)(m98 ^ 0x1u);  // cold
                                                u64 m307;  // cold
                                                u64 m308;  // cold
                                                if (((t69 >> 0) & 1) != 0) {  // cold
                                                    m307 = m273;  // cold
                                                    m308 = m274;  // cold
                                                } else {
                                                    Fn_71006DF78C(self, a1, 0x1, m274);  // cold
                                                    m307 = 0x0;  // cold
                                                    m308 = 0x0;  // cold
                                                }
                                                m334 = m307;  // cold
                                                m335 = m308;  // cold
                                            }
                                            m361 = m334;  // cold
                                            m362 = m335;  // cold
                                        }
                                        m388 = m361;  // cold
                                        m389 = m362;  // cold
                                    } else {
                                        m388 = m273;
                                        m389 = m274;
                                    }
                                    m415 = m388;
                                    m416 = m389;
                                }
                                m442 = m415;
                                m443 = m416;
                            }
                            m469 = m442;
                            m470 = m443;
                        }
                        tail28:;
                        return Fn_7100382558(self, a1, m469, m470);
                    }
                case 3:
                    {
                        f32 v61 = At<f32>(self, 0xEA8);
                        f32 t70 = v61 - f0;
                        f32 t71 = 0.0f - t70;
                        f32 t72 = (t71 >= 0.0f) ? 0.0f : t70;
                        At<f32>(self, 0xEA8) = t72;
                        if (t72 <= 0.0f) {
                            goto tail1;
                        }
                        goto tail12;
                    }
                case 6:
                    {
                        if (((m98 >> 0) & 1) == 0) {
                            goto tail1;
                        }
                        goto tail12;
                    }
                }
            }
            tail12:;
            {
                return m80;
            }
        }
        tail1:;
        {
            u64 r9 = Fn_71006DF78C(self, a1, 0x0, 0x0);
            self->mUnkCF0 = 0x0;
            self->mUnkCF8 = 0x0;
            At<u64>(self, 0xCE4) = 0x0;
            self->mUnkD00 = 0x0;
            return r9;
        }
    }
    tail0:;
    {
        u32 v62 = self->mUnkCE0;
        u64 m518;
        if (v62 == 0) {
            m518 = (u64)(u64)self;
        } else {
            u64 r10 = Fn_71006DF78C(self, a1, 0x0, 0x0);
            self->mUnkCF0 = 0x0;
            self->mUnkCF8 = 0x0;
            At<u64>(self, 0xCE4) = 0x0;
            self->mUnkD00 = 0x0;
            m518 = r10;
        }
        return m518;
    }
}
