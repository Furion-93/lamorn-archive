// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_71006271CC(u64, u64, void*, u64) __asm__("Fn_71006271CC");

struct Obj626DB0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x40];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x30];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x18];
    f32 mUnkE0;  // 0xE0
};

u32 Init626DB0(Obj626DB0* self, u64 a1, u8* a2);

// 0x7100626DB0
u32 Init626DB0(Obj626DB0* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk70;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x18);
        u64 r0 = ((u64 (*)(u64, u64, void*, void*))v2)(v0, a1, a2, self);
        u64 v3 = At<u64>(a2, 0x20);
        u64 v4 = At<u64>((void*)v3, 0xF0);
        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
        u64 m9;
        if ((u32)v5 == 0) {
            u64 t0 = (u64)(v4 + (v5 << 2));
            u64 m0;
            if (v4 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v6 = At<u64>((void*)v3, 0xB0);
                u64 t1 = (u64)(v4 - v4);
                u64 t2 = (u64)(v6 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v5 << 2);
            u64 m3;
            u64 l0 = v4;
            u64 l1 = t3;
            for (;;) {
                u32 v7 = At<u32>((void*)l0, 0x0);
                if (v7 == 0x21C57D2Bu) {
                    u64 t4 = (u64)(v4 + (v5 << 2));
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v8 = At<u64>((void*)v3, 0xB0);
                        u64 t5 = (u64)(l0 - v4);
                        u64 t6 = (u64)(v8 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);  // cold
                    if (l1 != 0x4ull) {  // cold
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {  // cold
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v9 = At<u32>((void*)m9, 0x0);
        self->mUnk50 = v9;
        u64 v10 = At<u64>((void*)v3, 0xF0);
        u64 v11 = (u64)(s32)At<u32>((void*)v3, 0xE8);
        u64 m22;
        if ((u32)v11 == 0) {
            u64 t8 = (u64)(v10 + (v11 << 2));
            u64 m13;
            if (v10 == t8) {
                m13 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v12 = At<u64>((void*)v3, 0xB0);
                u64 t9 = (u64)(v10 - v10);
                u64 t10 = (u64)(v12 + t9);
                m13 = t10;
            }
            m22 = m13;
        } else {
            u64 t11 = (u64)(v11 << 2);
            u64 m16;
            u64 l2 = v10;
            u64 l3 = t11;
            for (;;) {
                u32 v13 = At<u32>((void*)l2, 0x0);
                if (v13 == 0x228A335Du) {
                    u64 t12 = (u64)&((f32*)(v10))[v11];
                    if (l2 == t12) {
                        m16 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v14 = At<u64>((void*)v3, 0xB0);
                        u64 t13 = (u64)(l2 - v10);
                        u64 t14 = (u64)(v14 + t13);
                        m16 = t14;
                        break;
                    }
                } else {
                    u64 t15 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t15;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m16 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m22 = m16;
        }
        u32 v15 = At<u32>((void*)m22, 0x0);
        self->mUnk58 = v15;
        u64 v16 = At<u64>((void*)v3, 0xF0);
        u64 v17 = (u64)(s32)At<u32>((void*)v3, 0xE8);
        u64 m35;
        if ((u32)v17 == 0) {
            u64 t16 = (u64)&((f32*)(v16))[v17];
            u64 m26;
            if (v16 == t16) {
                m26 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v18 = At<u64>((void*)v3, 0xB0);
                u64 t17 = (u64)(v16 - v16);
                u64 t18 = (u64)(v18 + t17);
                m26 = t18;
            }
            m35 = m26;
        } else {
            u64 t19 = (u64)(v17 << 2);
            u64 m29;
            u64 l4 = v16;
            u64 l5 = t19;
            for (;;) {
                u32 v19 = At<u32>((void*)l4, 0x0);
                if (v19 == 0xBCA078F7u) {
                    u64 t20 = (u64)(v16 + (v17 << 2));
                    if (l4 == t20) {
                        m29 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v20 = At<u64>((void*)v3, 0xB0);
                        u64 t21 = (u64)(l4 - v16);
                        u64 t22 = (u64)(v20 + t21);
                        m29 = t22;
                        break;
                    }
                } else {
                    u64 t23 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t23;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m29 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m35 = m29;
        }
        u32 v21 = At<u32>((void*)m35, 0x0);
        self->mUnk54 = v21;
        u64 v22 = At<u64>((void*)v3, 0xF0);
        u64 v23 = (u64)(s32)At<u32>((void*)v3, 0xE8);
        u64 m49;
        if ((u32)v23 == 0) {
            u64 t24 = (u64)(v22 + (v23 << 2));
            u64 m40;
            if (v22 == t24) {
                m40 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v24 = At<u64>((void*)v3, 0xB0);
                u64 t25 = (u64)(v22 - v22);
                u64 t26 = (u64)(v24 + t25);
                m40 = t26;
            }
            m49 = m40;
        } else {
            u64 t27 = (u64)(v23 << 2);
            u64 m43;
            u64 l6 = v22;
            u64 l7 = t27;
            for (;;) {
                u32 v25 = At<u32>((void*)l6, 0x0);
                if (v25 == 0xD0368513u) {
                    u64 t28 = (u64)(v22 + (v23 << 2));
                    if (l6 == t28) {
                        m43 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v26 = At<u64>((void*)v3, 0xB0);
                        u64 t29 = (u64)(l6 - v22);
                        u64 t30 = (u64)(v26 + t29);
                        m43 = t30;
                        break;
                    }
                } else {
                    u64 t31 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t31;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m43 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m49 = m43;
        }
        u32 v27 = At<u32>((void*)m49, 0x0);
        self->mUnk5C = v27;
        u64 v28 = At<u64>((void*)v3, 0xF0);
        u64 v29 = (u64)(s32)At<u32>((void*)v3, 0xE8);
        u64 m62;
        if ((u32)v29 == 0) {
            u64 t32 = (u64)(v28 + (v29 << 2));
            u64 m53;
            if (v28 == t32) {
                m53 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v30 = At<u64>((void*)v3, 0xB0);
                u64 t33 = (u64)(v28 - v28);
                u64 t34 = (u64)(v30 + t33);
                m53 = t34;
            }
            m62 = m53;
        } else {
            u64 t35 = (u64)(v29 << 2);
            u64 m56;
            u64 l8 = v28;
            u64 l9 = t35;
            for (;;) {
                u32 v31 = At<u32>((void*)l8, 0x0);
                if (v31 == 0x8BB84EB1u) {
                    u64 t36 = (u64)(v28 + (v29 << 2));
                    if (l8 == t36) {
                        m56 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v32 = At<u64>((void*)v3, 0xB0);
                        u64 t37 = (u64)(l8 - v28);
                        u64 t38 = (u64)(v32 + t37);
                        m56 = t38;
                        break;
                    }
                } else {
                    u64 t39 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl9 = t39;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m56 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m62 = m56;
        }
        u32 v33 = At<u32>((void*)m62, 0x0);
        self->mUnk60 = v33;
        u64 v34 = At<u64>((void*)v3, 0xF0);
        u64 v35 = (u64)(s32)At<u32>((void*)v3, 0xE8);
        u64 m75;
        if ((u32)v35 == 0) {
            u64 t40 = (u64)(v34 + (v35 << 2));
            u64 m66;
            if (v34 == t40) {
                m66 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v36 = At<u64>((void*)v3, 0xB0);
                u64 t41 = (u64)(v34 - v34);
                u64 t42 = (u64)(v36 + t41);
                m66 = t42;
            }
            m75 = m66;
        } else {
            u64 t43 = (u64)(v35 << 2);
            u64 m69;
            u64 l10 = v34;
            u64 l11 = t43;
            for (;;) {
                u32 v37 = At<u32>((void*)l10, 0x0);
                if (v37 == 0x2D0F036Cu) {
                    u64 t44 = (u64)(v34 + (v35 << 2));
                    if (l10 == t44) {
                        m69 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v38 = At<u64>((void*)v3, 0xB0);
                        u64 t45 = (u64)(l10 - v34);
                        u64 t46 = (u64)(v38 + t45);
                        m69 = t46;
                        break;
                    }
                } else {
                    u64 t47 = (u64)(l11 - 0x4ull);
                    if (l11 != 0x4ull) {
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        u64 nl11 = t47;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m69 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m75 = m69;
        }
        u32 v39 = At<u32>((void*)m75, 0x0);
        self->mUnk64 = v39;
        u64 m89;
        u64 m87;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v21, 0xBCA078F7u);
        if (!ent0) {
            m87 = r0;
        } else {
            u64 m85;
            u64 m83;
            u64 m81;
            u64 v40 = (u64)ent0;
            u64 r1 = 0xBCA078F7u;
            u64 v45 = self->mUnk08;
            u32 v46 = (u32)At<u8>((void*)v45, 0x164);
            f32 m78;
            u64 m79;
            if (v46 != 0) {
                f32 v47 = At<f32>((void*)v45, 0x154);  // cold
                m78 = v47;  // cold
                m79 = r1;  // cold
            } else {
                u64 v48 = At<u64>((void*)v40, 0x2E8);
                u32 v49 = At<u32>((void*)v45, 0x138);
                u64 v50 = At<u64>((void*)v48, 0x0);
                u64 v51 = At<u64>(a2, 0x20);
                u64 v52 = At<u64>((void*)v51, 0x90);
                f32 r2 = Fn_71006271CC(v50, v52, (u8*)v45 + 0x1C, (u64)v49);
                m78 = r2;
                m79 = 0x0;
            }
            self->mUnkE0 = m78;
            m81 = m79;
            m83 = m81;
            m85 = m83;
            m87 = m85;
        }
        m89 = m87;
        u32 v53 = self->mUnkA8;
        u64 m98;
        if ((s32)v53 >= (s32)0x1u) {
            u64 m95;  // cold
            u64 l12 = m89;  // cold
            u64 l13 = 0x0;  // cold
            u64 l14 = 0x8;  // cold
            for (;;) {  // cold
                u64 v54 = self->mUnkB0;  // cold
                u64 t52 = (u64)((u8*)v54) + l14;  // cold
                u64 v55 = At<u64>((void*)t52, 0x0);  // cold
                u64 v56 = At<u64>((void*)v55, 0x0);  // cold
                u64 v57 = At<u64>((void*)v56, 0x18);  // cold
                u64 r3 = ((u64 (*)(u64, u64, u64))v57)(v55, a1, v3);  // cold
                u64 v58 = (u64)(s32)self->mUnkA8;  // cold
                if ((s64)(u64)((u64)l13 + 0x1) >= (s64)v58) {  // cold
                    m95 = r3;  // cold
                    break;
                } else {
                    u64 nl12 = r3;  // cold
                    u64 nl13 = (u64)((u64)l13 + 0x1);  // cold
                    u64 nl14 = (u64)((u64)l14 + 0x10);  // cold
                    l12 = nl12;  // cold
                    l13 = nl13;  // cold
                    l14 = nl14;  // cold
                    continue;
                }
            }
            m98 = m95;  // cold
        } else {
            m98 = m89;
        }
        u32 v59 = self->mUnkB8;
        if ((s32)v59 >= (s32)0x1u) {
            u64 l15 = m98;  // cold
            u64 l16 = 0x0;  // cold
            u64 l17 = 0x8;  // cold
            for (;;) {  // cold
                u64 v60 = self->mUnkC0;  // cold
                u64 t53 = (u64)((u8*)v60) + l17;  // cold
                u64 v61 = At<u64>((void*)t53, 0x0);  // cold
                u64 v62 = At<u64>((void*)v61, 0x0);  // cold
                u64 v63 = At<u64>((void*)v62, 0x18);  // cold
                u64 r4 = ((u64 (*)(u64, u64, u64))v63)(v61, a1, v3);  // cold
                u64 v64 = (u64)(s32)self->mUnkB8;  // cold
                if ((s64)(u64)((u64)l16 + 0x1) >= (s64)v64) {  // cold
                    break;
                } else {
                    u64 nl15 = r4;  // cold
                    u64 nl16 = (u64)((u64)l16 + 0x1);  // cold
                    u64 nl17 = (u64)((u64)l17 + 0x10);  // cold
                    l15 = nl15;  // cold
                    l16 = nl16;  // cold
                    l17 = nl17;  // cold
                    continue;
                }
            }
        }
    }
    u32 t54 = (u32)((v0 != 0x0ull) ? 1 : 0);
    return t54;
}
