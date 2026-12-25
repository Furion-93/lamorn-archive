// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_710011F8E0(u64, void*) __asm__("Fn_710011F8E0");
u64 Fn_71002BDA14(u64, void*, u64, f32) __asm__("Fn_71002BDA14");
void Fn_7100364550(u64, void*, u64) __asm__("Fn_7100364550");
u64 Fn_71006BE930(u64, void*) __asm__("Fn_71006BE930");
u64 Fn_71006BE9FC(void*, void*, void*) __asm__("Fn_71006BE9FC");
u64 Fn_CastEntity4F06AC(u64) __asm__("_Z16CastEntity4F06ACP10EntityBase");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
u64 Fn_Owner57C340_AnyChildActive(u64) __asm__("_ZN11Owner57C34014AnyChildActiveEv");
u64 Fn_Owner57C340_UsesFlag(u64, void*) __asm__("_ZN11Owner57C3408UsesFlagEP11EntityWorld");
u32 Fn_View6BE984_PosOf(void*, u64) __asm__("_ZNK10View6BE9845PosOfEPK9Ref6BE984");

struct Obj6BE558 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u32 mUnkA8;  // 0xA8
};

void Fn_71006BE558(Obj6BE558* self, u8* a1) __asm__("Fn_71006BE558");

// 0x71006BE558
void Fn_71006BE558(Obj6BE558* self, u8* a1) {
    alignas(4) u8 loc4[0x7C];
    u32 v0 = self->mUnk9C;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((u64 (*)(u64))v3)(v1);
    u32 v4 = (u32)At<u8>((void*)v1, 0x554);
    if (!(v4 == 0)) {
        u64 r1 = Fn_710011F8E0(v1, a1);
        if (!((((u32)r1 >> 0) & 1) != 0)) {
            u64 v5 = self->mUnk30;
            u32 v6 = (u32)At<u8>((void*)v5, 0xC0);
            if (!(v6 == 0)) {
                u32 v7 = self->mUnkA8;
                u64 m6;
                u64 m3;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v7);
                if (!ent0) {
                    m3 = 0x0;
                } else {
                    u64 m1;
                    u64 m0;
                    u64 v8 = (u64)ent0;
                    m0 = v8;
                    m1 = m0;
                    m3 = m1;
                }
                m6 = m3;
                u64 r2 = Fn_CastEntity6BE93C(m6);
                u64 v11 = At<u64>((void*)r2, 0xA8);
                u32 v12 = At<u32>((void*)v11, 0x18);
                if (!((s32)v12 < (s32)0x2u)) {
                    u32 t7 = (u32)(v12 - 0x1u);
                    u64 t8 = (u64)(v11 + (u64)(u64)(u32)t7 * (u64)(u64)(u32)0x58u);
                    u64 t9 = (u64)(t8 + 0x20ull);
                    Floats3f r3 = Fn_LocalPoint2BAD3C_WorldPoint(t9);
                    u64 v13 = self->mUnk20;
                    At<f32>(loc4, 0x0) = r3.f0;
                    At<f32>(loc4, 0x4) = r3.f1;
                    At<f32>(loc4, 0x8) = r3.f2;
                    u64 v14 = At<u64>((void*)v13, 0x38);
                    f32 v15 = At<f32>((void*)v14, 0x3C);
                    f32 v16 = At<f32>((void*)v14, 0x40);
                    f32 t10 = r3.f0 - v15;
                    f32 t11 = r3.f1 - v16;
                    f32 v17 = At<f32>((void*)v14, 0x44);
                    f32 t12 = r3.f2 - v17;
                    f32 t13 = t11 * t11;
                    f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
                    u32 r4 = Fn_View6BE984_PosOf((u8*)v1 + 0x170, r2);
                    u32 v18 = self->mUnk94;
                    u64 t15 = (u64)((u64)v18 & 0x1FFFFull);
                    u32 v19 = At<u32>((void*)v1, 0x398);
                    u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                    u64 v20 = At<u64>((void*)t17, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    ((void (*)(u64))v22)(v20);
                    u32 v23 = At<u32>((void*)v20, 0x120);
                    At<u32>(loc4, 0x38) = v23;
                    u64 v24 = self->mUnk30;
                    f32 v25 = At<f32>(self, 0x128);
                    f32 v26 = At<f32>((void*)v24, 0xB0);
                    u32 m16;
                    if (v25 >= v26) {
                        u64 v27 = At<u64>((void*)r2, 0xA8);
                        u32 v28 = (u32)At<u8>((void*)v27, 0xD0F);
                        u32 m13;
                        if (v28 != 0) {
                            m13 = 0x1;
                        } else {
                            u64 r6 = Fn_Owner57C340_AnyChildActive(v1);
                            u32 m10;
                            if ((((u32)r6 >> 0) & 1) == 0) {
                                m10 = 0x1;
                            } else {
                                u64 r7 = Fn_Owner57C340_UsesFlag(v1, a1);
                                u32 t18 = (u32)((u32)r7 ^ 0x1u);
                                m10 = t18;
                            }
                            m13 = m10;
                        }
                        m16 = m13;
                    } else {
                        m16 = 0x1;
                    }
                    u64 v29 = self->mUnk30;
                    f32 t19 = __builtin_elementwise_fma(t12, t12, t14);
                    f32 v30 = At<f32>((void*)v29, 0xAC);
                    u32 v31 = At<u32>((void*)v1, 0x398);
                    f32 t20 = v30 * v30;
                    u32 m115;
                    if (((m16 >> 0) & 1) != 0) {
                        u32 t21 = (u32)((v31 != 0x1u) ? 1 : 0);
                        u32 t22 = (u32)(m16 | t21);
                        u32 m52;
                        if (((t22 >> 0) & 1) == 0) {
                            u32 v32 = self->mUnkA0;
                            u64 m23;
                            u64 m20;
                            EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v32);
                            if (!ent1) {
                                m20 = 0x0;
                            } else {
                                u64 m18;
                                u64 m17;
                                u64 v33 = (u64)ent1;
                                m17 = v33;
                                m18 = m17;
                                m20 = m18;
                            }
                            m23 = m20;
                            u64 r8 = Fn_CastEntity4F06AC(m23);
                            f32 v36 = At<f32>((void*)r8, 0xE0);
                            f32 t27 = __builtin_fabsf(v36);
                            f32 v37 = At<f32>(G_71013BEE0C, 0);
                            u32 m49;
                            if (!(t27 < v37)) {
                                m49 = v19;
                            } else {
                                f32 v38 = At<f32>((void*)r8, 0xE4);
                                f32 t28 = __builtin_fabsf(v38);
                                u32 m46;
                                if (!(t28 < v37)) {
                                    m46 = v19;
                                } else {
                                    f32 v39 = At<f32>((void*)r8, 0xE8);
                                    f32 t29 = __builtin_fabsf(v39);
                                    u32 m43;
                                    if (!(t29 < v37)) {
                                        m43 = v19;
                                    } else {
                                        u32 m40;
                                        if (r4 > 0x2u) {
                                            m40 = 0x0;
                                        } else {
                                            u64 v40 = self->mUnk30;
                                            f32 v41 = At<f32>((void*)v40, 0x98);
                                            f32 t30 = v41 * v41;
                                            u32 m37;
                                            if (t19 >= t30) {
                                                m37 = 0x0;
                                            } else {
                                                u32 m34;
                                                if (t19 < t20) {
                                                    m34 = v19;
                                                } else {
                                                    u32 v42 = At<u32>((void*)v11, 0x18);
                                                    u32 m31;
                                                    if ((s32)v42 > (s32)0x2u) {
                                                        m31 = v19;
                                                    } else {
                                                        f32 v43 = At<f32>((void*)v40, 0xBC);
                                                        f32 v44 = At<f32>(G_71013BEF24, 0);
                                                        f32 t31 = v43 * v44;
                                                        u64 r9 = Fn_71002BDA14(r2, (loc4 + 0x0), 0x1, t31);
                                                        u32 m28;
                                                        if ((((u32)r9 >> 0) & 1) == 0) {
                                                            m28 = v19;
                                                        } else {
                                                            u64 r10 = Fn_71006BE9FC(self, a1, (loc4 + 0x0));
                                                            u32 t32 = (u32)(((u32)((u32)r10 & 0x1u) != 0) ? v19 : 0x0u);
                                                            m28 = t32;
                                                        }
                                                        m31 = m28;
                                                    }
                                                    m34 = m31;
                                                }
                                                m37 = m34;
                                            }
                                            m40 = m37;
                                        }
                                        m43 = m40;
                                    }
                                    m46 = m43;
                                }
                                m49 = m46;
                            }
                            m52 = m49;
                        } else {
                            m52 = v19;
                        }
                        m115 = m52;
                    } else {
                        u32 m111;
                        if (v31 == 0) {
                            u32 v45 = self->mUnkA0;
                            u64 m59;
                            u64 m56;
                            EntityBase* ent2 = FindLiveEntity((EntityWorld*)a1, v45);
                            if (!ent2) {
                                m56 = 0x0;
                            } else {
                                u64 m54;
                                u64 m53;
                                u64 v46 = (u64)ent2;
                                m53 = v46;
                                m54 = m53;
                                m56 = m54;
                            }
                            m59 = m56;
                            u64 r11 = Fn_CastEntity4F06AC(m59);
                            f32 v49 = At<f32>((void*)r11, 0xE0);
                            f32 t37 = __builtin_fabsf(v49);
                            f32 v50 = At<f32>(G_71013BEE0C, 0);
                            u32 m66;
                            if (t37 < v50) {
                                f32 v51 = At<f32>((void*)r11, 0xE4);
                                f32 t38 = __builtin_fabsf(v51);
                                u32 m64;
                                if (!(t38 < v50)) {
                                    m64 = 0x1;
                                } else {
                                    f32 v52 = At<f32>((void*)r11, 0xE8);
                                    f32 t39 = __builtin_fabsf(v52);
                                    u32 m62;
                                    if (t39 < v50) {
                                        m62 = v19;
                                    } else {
                                        m62 = 0x1;
                                    }
                                    m64 = m62;
                                }
                                m66 = m64;
                            } else {
                                m66 = 0x1;
                            }
                            u32 m72;
                            if (r4 > 0x2u) {
                                m72 = m66;
                            } else {
                                u32 m69;
                                if (!(t19 < t20)) {
                                    m69 = m66;
                                } else {
                                    u64 r12 = Fn_71006BE9FC(self, a1, (loc4 + 0x0));
                                    u32 t40 = (u32)(((u32)((u32)r12 & 0x1u) == 0) ? m66 : 0x0u + 1);
                                    m69 = t40;
                                }
                                m72 = m69;
                            }
                            m111 = m72;
                        } else {
                            u32 t41 = (u32)((v31 != 0x1u) ? 1 : 0);
                            u32 t42 = (u32)(m16 | t41);
                            u32 m108;
                            if (((t42 >> 0) & 1) == 0) {
                                u32 v53 = self->mUnkA0;
                                u64 m79;
                                u64 m76;
                                EntityBase* ent3 = FindLiveEntity((EntityWorld*)a1, v53);
                                if (!ent3) {
                                    m76 = 0x0;
                                } else {
                                    u64 m74;
                                    u64 m73;
                                    u64 v54 = (u64)ent3;
                                    m73 = v54;
                                    m74 = m73;
                                    m76 = m74;
                                }
                                m79 = m76;
                                u64 r13 = Fn_CastEntity4F06AC(m79);
                                f32 v57 = At<f32>((void*)r13, 0xE0);
                                f32 t47 = __builtin_fabsf(v57);
                                f32 v58 = At<f32>(G_71013BEE0C, 0);
                                u32 m105;
                                if (!(t47 < v58)) {
                                    m105 = v19;
                                } else {
                                    f32 v59 = At<f32>((void*)r13, 0xE4);
                                    f32 t48 = __builtin_fabsf(v59);
                                    u32 m102;
                                    if (!(t48 < v58)) {
                                        m102 = v19;
                                    } else {
                                        f32 v60 = At<f32>((void*)r13, 0xE8);
                                        f32 t49 = __builtin_fabsf(v60);
                                        u32 m99;
                                        if (!(t49 < v58)) {
                                            m99 = v19;
                                        } else {
                                            u32 m96;
                                            if (r4 > 0x2u) {
                                                m96 = 0x0;
                                            } else {
                                                u64 v61 = self->mUnk30;
                                                f32 v62 = At<f32>((void*)v61, 0x98);
                                                f32 t50 = v62 * v62;
                                                u32 m93;
                                                if (t19 >= t50) {
                                                    m93 = 0x0;
                                                } else {
                                                    u32 m90;
                                                    if (t19 < t20) {
                                                        m90 = v19;
                                                    } else {
                                                        u32 v63 = At<u32>((void*)v11, 0x18);
                                                        u32 m87;
                                                        if ((s32)v63 > (s32)0x2u) {
                                                            m87 = v19;
                                                        } else {
                                                            f32 v64 = At<f32>((void*)v61, 0xBC);
                                                            f32 v65 = At<f32>(G_71013BEF24, 0);
                                                            f32 t51 = v64 * v65;
                                                            u64 r14 = Fn_71002BDA14(r2, (loc4 + 0x0), 0x1, t51);
                                                            u32 m84;
                                                            if ((((u32)r14 >> 0) & 1) == 0) {
                                                                m84 = v19;
                                                            } else {
                                                                u64 r15 = Fn_71006BE9FC(self, a1, (loc4 + 0x0));
                                                                u32 t52 = (u32)(v19);
                                                                if (!(((u32)((u32)r15 & 0x1u) != 0)))  // cold
                                                                    t52 = (u32)(0x0u);  // cold
                                                                m84 = t52;
                                                            }
                                                            m87 = m84;
                                                        }
                                                        m90 = m87;
                                                    }
                                                    m93 = m90;
                                                }
                                                m96 = m93;
                                            }
                                            m99 = m96;
                                        }
                                        m102 = m99;
                                    }
                                    m105 = m102;
                                }
                                m108 = m105;
                            } else {
                                m108 = v19;
                            }
                            m111 = m108;
                        }
                        m115 = m111;
                    }
                    u32 v66 = At<u32>((void*)v1, 0x398);
                    if (m115 != v66) {
                        Fn_7100364550(v1, a1, (u64)m115);
                        At<u32>(self, 0x128) = 0x0;
                    }
                    if (!(r4 < 0x3u)) {
                        if ((!(t19 < t20)) ? m115 == 0x1u : 0) {
                            At<u32>(loc4, 0x38) = 0xFFFFFFFF;
                        }
                    }
                    Fn_71006BE930(v1, (loc4 + 0x38));
                }
            }
        }
    }
}
