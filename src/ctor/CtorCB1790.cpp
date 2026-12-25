// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE50 __asm__("g_71013BEE50");
extern u8 G_71013BFBB0[] __asm__("g_71013BFBB0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71019E9A08[] __asm__("g_71019E9A08");
extern u8 G_71019E9A0C[] __asm__("g_71019E9A0C");
u64 Fn_71006F1430(void*, u64, u32, u32, f32, f32) __asm__("Fn_71006F1430");
u64 Fn_7100CB1AD4(void*, u64) __asm__("Fn_7100CB1AD4");
u64 Fn_7100CB1B9C(void*, u64) __asm__("Fn_7100CB1B9C");
u64 Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Get97BDD0(void*, u64) __asm__("_Z9Get97BDD0P9Obj97BDD0Ph");

struct ObjCB1790 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1BC];
    u32 mUnk1F4;  // 0x1F4
    u8 mPad1F8[0x26];
    u8 mUnk21E;  // 0x21E
    u8 mPad21F[0x5D];
    f32 mUnk27C;  // 0x27C
    u8 mUnk280;  // 0x280
    u8 mUnk281;  // 0x281
};

u64 Fn_7100CB1790(ObjCB1790* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100CB1790");

// 0x7100CB1790
u64 Fn_7100CB1790(ObjCB1790* self, u64 a1, u64 a2, f32 f0) {
    u64 m47;
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 == 0x2u) {
            u32 v0 = (u32)self->mUnk280;
            At<u32>(self, 0x278) = 0x0;
            self->mUnk281 = 0x0;
            if (v0 != 0) {
                self->mUnk280 = 0x0;
                u32 v1 = At<u32>(G_71019E9A0C, 0);
                return Fn_CEntityComponent_SendState(self, (u64)v1, a1);
            } else {
                m47 = (u64)(u64)self;
                goto tail0;
            }
        } else {
            if ((u32)a2 != 0) {
                m47 = (u64)(u64)self;
                goto tail0;
            } else {
                self->mUnk21E = 0x0;
                self->mUnk280 = 0x1;
                u32 v2 = At<u32>(G_71019E9A08, 0);
                return Fn_CEntityComponent_SendState(self, (u64)v2, a1);
            }
        }
    } else {
        u32 v3 = (u32)self->mUnk280;
        if (v3 == 0) {
            m47 = (u64)(u64)self;
            goto tail0;
        } else {
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>((void*)v4, 0xF0);
            u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
            u64 m3;
            u64 m10;
            if ((u32)v6 == 0) {
                m3 = v5;
                goto tail3;
            }
            {
                u64 t0 = (u64)(v6 << 2);
                u64 l0 = v5;
                u64 l1 = t0;
                for (;;) {
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0xCDF88CA0u) {
                        m3 = l0;
                        goto tail3;
                    } else {
                        u64 t1 = (u64)(l1 - 0x4ull);  // warm 300
                        if (l1 != 0x4ull) {  // warm 300
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {  // warm 300
                            break;
                        }
                    }
                }
                m10 = (u64)(u64)G_71013CE3C0;
                goto tail4;
            }
            tail3:;
            {
                u64 t2 = (u64)&((f32*)(v5))[v6];
                u64 m6;
                if ((u8*)m3 == (u8*)t2) {
                    m6 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v8 = At<u64>((void*)v4, 0xB0);
                    u64 t3 = (u64)(m3 - v5);
                    u64 t4 = (u64)(v8 + t3);
                    m6 = t4;
                }
                m10 = m6;
            }
            tail4:;
            u32 v9 = At<u32>((void*)m10, 0x0);
            if ((u32)(v9 + 0x1u) == 0) {
                m47 = (u64)(u64)self;
                goto tail0;
            } else {
                u64 t5 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
                u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                u64 v10 = At<u64>((void*)t7, 0x0);
                if (v10 == 0) {
                    m47 = (u64)(u64)self;
                    goto tail0;
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    if (v11 != v9) {
                        m47 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t8 = (u32)(v12 & 0x6u);
                        if (t8 != 0x2u) {
                            m47 = (u64)(u64)self;
                            goto tail0;
                        } else {
                            u64 v13 = At<u64>((void*)v10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x10);
                            u64 r2 = ((u64 (*)(u64))v14)(v10);
                            if ((u32)r2 != 0xCDF88CA0u) {
                                m47 = r2;
                                goto tail0;
                            } else {
                                u64 v15 = At<u64>((void*)v10, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x10);
                                u64 r3 = ((u64 (*)(u64))v16)(v10);
                                if ((u32)r3 != 0xCDF88CA0u) {
                                    m47 = r3;
                                    goto tail0;
                                } else {
                                    u64 v17 = self->mUnk30;
                                    u64 v18 = (u64)(s32)At<u32>((void*)v10, 0xA8);
                                    u32 v19 = At<u32>((void*)v17, 0x2C8);
                                    u64 v20 = At<u64>((void*)v10, 0xB0);
                                    u64 t9 = (u64)&((f32*)(v20))[v18];
                                    u64 m22;
                                    if ((s32)(u32)v18 < (s32)0x1u) {
                                        m22 = v20;
                                    } else {
                                        u64 t10 = (u64)(v18 & 0x3FFFFFFFFFFFFFFFull);
                                        u64 m16;
                                        u64 l2 = v20;
                                        u64 l3 = t10;
                                        for (;;) {
                                            u64 t11 = (u64)(l3 >> 1);
                                            u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                            u64 t13 = (u64)(l3 + t12);
                                            u64 t14 = (u64)&((f32*)(l2))[t11];
                                            u32 v21 = At<u32>((void*)t14, 0x0);
                                            u64 t15 = (u64)((v21 < v19) ? t13 : t11);
                                            u64 t16 = (u64)((v21 < v19) ? (u64)((u64)t14 + 0x4) : l2);
                                            if ((s64)t15 > (s64)0x0ull) {
                                                u64 nl2 = t16;
                                                u64 nl3 = t15;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                m16 = t16;
                                                break;
                                            }
                                        }
                                        m22 = m16;
                                    }
                                    if ((u8*)t9 == (u8*)m22) {
                                        goto tail8;
                                    } else {
                                        u32 v22 = At<u32>((void*)m22, 0x0);
                                        f32 m31;
                                        if (v22 <= v19) {
                                            u64 v23 = At<u64>((void*)v10, 0xC0);
                                            if (v23 == 0) {
                                                goto tail8;
                                            } else {
                                                u64 t17 = (u64)(m22 - v20);
                                                f32 v24 = At<f32>(self, 0x278);
                                                u64 t18 = (u64)&((u16*)(v23))[t17];
                                                u32 v25 = (u32)At<u8>((void*)t18, 0x4);
                                                if (v25 == 0) {
                                                    m31 = v24;
                                                    goto tail9;
                                                } else {
                                                    f32 t19 = v24 + f0;
                                                    f32 t20 = t19 + -100.0f;
                                                    f32 t21 = (t20 >= 0.0f) ? 100.0f : t19;
                                                    At<f32>(self, 0x278) = t21;
                                                    if (!(v24 < 2.0f)) {
                                                        goto tail11;
                                                    } else {
                                                        if (t21 >= 2.0f) {
                                                            self->mUnk27C = t21;
                                                            u64 r4 = Fn_Get97BDD0(self, a1);
                                                            if ((((u32)r4 >> 0) & 1) == 0) {
                                                                m47 = r4;
                                                                goto tail0;
                                                            } else {
                                                                u32 v26 = self->mUnk1F4;
                                                                u32 t22 = (u32)(v26 - 0x1u);
                                                                u32 m29;
                                                                if (t22 > 0x7u) {
                                                                    m29 = 0x0;
                                                                } else {
                                                                    u64 t23 = (u64)&((f32*)(G_71013BFBB0))[(u64)(s32)t22];
                                                                    u32 v27 = At<u32>((void*)t23, 0x0);
                                                                    m29 = v27;
                                                                }
                                                                u64 r5 = Fn_71006F1430(self, a1, (u64)m29, 0x2, JUNK_S(0), JUNK_S(1));
                                                                if ((((u32)r5 >> 0) & 1) == 0) {
                                                                    m47 = r5;
                                                                    goto tail0;
                                                                } else {
                                                                    return Fn_7100CB1AD4(self, a1);
                                                                }
                                                            }
                                                        } else {
                                                            goto tail11;
                                                        }
                                                    }
                                                    tail11:;
                                                    {
                                                        f32 v28 = G_71013BEE50;
                                                        if (!(v24 < v28)) {
                                                            m47 = r3;
                                                            goto tail0;
                                                        } else {
                                                            if (!(t21 >= v28)) {
                                                                m47 = r3;
                                                                goto tail0;
                                                            } else {
                                                                u32 v29 = self->mUnk1F4;
                                                                if (v29 == 0x1u) {
                                                                    m47 = r3;
                                                                    goto tail0;
                                                                } else {
                                                                    return Fn_7100CB1B9C(self, a1);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            goto tail8;
                                        }
                                        tail9:;
                                        {
                                            f32 v30 = G_71013BEE50;
                                            if (!(!(m31 >= v30))) {
                                                self->mUnk27C = m31;
                                                self->mUnk281 = 0x1;
                                            }
                                            self->mUnk280 = 0x0;
                                            u32 v31 = At<u32>(G_71019E9A0C, 0);
                                            return Fn_CEntityComponent_SendState(self, (u64)v31, a1);
                                        }
                                    }
                                    tail8:;
                                    {
                                        f32 v32 = At<f32>(self, 0x278);
                                        f32 v33 = G_71013BEE50;
                                        if (!(!(v32 >= v33))) {
                                            self->mUnk27C = v32;
                                            self->mUnk281 = 0x1;
                                        }
                                        self->mUnk280 = 0x0;
                                        u32 v34 = At<u32>(G_71019E9A0C, 0);
                                        return Fn_CEntityComponent_SendState(self, (u64)v34, a1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        return m47;
    }
}
