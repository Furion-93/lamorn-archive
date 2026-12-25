// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C1B90C[] __asm__("g_7100C1B90C");
extern u8 G_7100C1B968[] __asm__("g_7100C1B968");
extern u8 G_7100C1BB80[] __asm__("g_7100C1BB80");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BD800[] __asm__("g_71017BD800");
extern u8 G_710190BD08[] __asm__("g_710190BD08") __attribute__((aligned(8)));
Pair2 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
Pair2 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
Pair2 Fn_CastEntity5FD19C(u64, u64, u64) __asm__("_Z16CastEntity5FD19CP10EntityBase");
Pair2 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
Pair2 Fn_Params87390C_Load(void*, u64) __asm__("_ZN12Params87390C4LoadEv");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj87329C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x4];
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x4];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x4];
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x1E0];
    u32 mUnk258;  // 0x258
};

u64 Init87329C(Obj87329C* self, u8* a1, f32 f0);

// 0x710087329C
u64 Init87329C(Obj87329C* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // count 400
        u64 m5;  // count 400
        f32 l0 = f0;  // count 400
        u64 l1 = (u64)(u64)self;  // count 400
        u64 l2 = v2;  // count 400
        u64 l3 = (u64)v1;  // count 400
        u64 l4 = v2;  // count 400
        for (;;) {  // count 400
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // count 400
            u64 m2;  // count 400
            u64 m3;  // count 400
            u64 m1;  // count 400
            u64 m0;  // count 400
            if (((v3 >> 1) & 1) == 0) {  // count 400
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // count 400
                u64 v4 = At<u64>((void*)v0, 0x58);  // count 400
                u32 v5 = At<u32>((void*)v0, 0x50);  // count 400
                m2 = (u64)v5;  // count 400
                m3 = v4;  // count 400
                m1 = r0;  // count 400
                m0 = r0;  // count 400
            } else {  // count 400
                m2 = l3;  // count 400
                m3 = l4;  // count 400
                m1 = (u64)((u64)l2 + 0x30);  // count 400
                m0 = l1;  // count 400
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // count 400
            if (m1 == t0) {  // count 400
                m5 = m1;  // count 400
                break;  // count 400
            } else {  // count 400
                u64 nl1 = m0;  // count 400
                u64 nl2 = m1;  // count 400
                u64 nl3 = m2;  // count 400
                u64 nl4 = m3;  // count 400
                l1 = nl1;  // count 400
                l2 = nl2;  // count 400
                l3 = nl3;  // count 400
                l4 = nl4;  // count 400
                continue;  // count 400
            }
        }
        m10 = m5;  // count 400
    } else {
        m10 = (u64)(u64)a1;
    }
    Pair2 p1 = Fn_Params87390C_Load(self, m10);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 m145;
    if ((((u32)r1 >> 0) & 1) == 0) {
        u64 r2 = Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // warm 1
        m145 = r2;  // warm 1
    } else {
        u64 v6 = self->mUnk20;
        u64 v7 = At<u64>((void*)v6, 0xF0);
        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m21;
        if ((u32)v8 == 0) {
            u64 t1 = (u64)(v7 + (v8 << 2));
            u64 m12;
            if ((u8*)v7 == (u8*)t1) {
                m12 = (u64)(u64)G_71013CE3C0;  // warm 2
            } else {
                u64 v9 = At<u64>((void*)v6, 0xB0);
                u64 t2 = (u64)(v7 - v7);
                u64 t3 = (u64)(v9 + t2);
                m12 = t3;
            }
            m21 = m12;
        } else {
            u64 t4 = (u64)(v8 << 2);
            u64 m15;
            u64 l5 = v7;
            u64 l6 = t4;
            for (;;) {
                u32 v10 = At<u32>((void*)l5, 0x0);
                if (v10 == 0xD5DCB013u) {
                    u64 t5 = (u64)(v7 + (v8 << 2));
                    if (l5 == t5) {
                        m15 = (u64)(u64)G_71013CE3C0;  // warm 3
                        break;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0xB0);
                        u64 t6 = (u64)(l5 - v7);
                        u64 t7 = (u64)(v11 + t6);
                        m15 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l6 - 0x4ull);
                    if (l6 != 0x4ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = t8;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m15 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m21 = m15;
        }
        u32 v12 = At<u32>((void*)m21, 0x0);
        At<u32>(loc8, 0x98) = 0xE5F0B0FD;
        u64 v13 = self->mUnk10;
        At<void*>(loc8, 0x10) = (loc8 + 0x68);
        At<void*>(loc8, 0x78) = self;
        At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
        At<u64>(loc8, 0x90) = 0x0;
        self->mUnk5C = v12;
        u64 v14 = At<u64>((void*)v13, 0x58);
        u64 v15 = (u64)(s32)At<u32>((void*)v13, 0x50);
        At<u64>(loc8, 0xA0) = 0x0;
        At<u8>(loc8, 0x30) = 0x0;
        At<void*>(loc8, 0x68) = (u8*)a1 + 0x38;
        At<void*>(loc8, 0x70) = (u8*)v13 + 0x40;
        u32 v16 = At<u32>(G_710190BD08, 0);
        u64 t9 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x30u);
        At<u32>(loc8, 0x88) = v16;
        At<u32>(loc8, 0x38) = 0xFFFFFFFF;
        At<u32>(loc8, 0x60) = 0xFFFFFFFF;
        At<u64>(loc8, 0x40) = 0x0;
        At<u64>(loc8, 0x48) = 0x0;
        At<u64>(loc8, 0x50) = 0x0;
        At<u64>(loc8, 0x58) = 0x0;
        At<u64>(loc8, 0x0) = v14;
        At<u64>(loc8, 0x8) = t9;
        u64 m28;
        u64 m27;
        u32 m29;
        u64 m26;
        if ((u32)v15 == 0) {
            m28 = v14;
            m27 = t9;
            m29 = 0xFFFFFFFF;
            m26 = y1;
        } else {
            Pair2 p3 = Fn_7100085A70((loc8 + 0x68), (loc8 + 0x0), t9, (loc8 + 0x18));
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            u64 v17 = At<u64>(loc8, 0x0);
            u64 v18 = At<u64>(loc8, 0x8);
            u32 v19 = At<u32>(loc8, 0x60);
            m28 = v17;
            m27 = v18;
            m29 = v19;
            m26 = y3;
        }
        u32 t10 = (u32)((m28 != m27) ? m29 : ~0x0u);
        self->mUnk258 = t10;
        u64 v20 = At<u64>((void*)v6, 0xF0);
        u64 v21 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m39;
        if ((u32)v21 == 0) {
            u64 t11 = (u64)(v20 + (v21 << 2));
            u64 m30;
            if (v20 == t11) {
                m30 = (u64)(u64)G_71013CE3C0;  // warm 4
            } else {
                u64 v22 = At<u64>((void*)v6, 0xB0);
                u64 t12 = (u64)(v20 - v20);
                u64 t13 = (u64)(v22 + t12);
                m30 = t13;
            }
            m39 = m30;
        } else {
            u64 t14 = (u64)(v21 << 2);
            u64 m33;
            u64 l7 = v20;
            u64 l8 = t14;
            for (;;) {
                u32 v23 = At<u32>((void*)l7, 0x0);
                if (v23 == 0xD0368513u) {
                    u64 t15 = (u64)&((f32*)(v20))[v21];
                    if (l7 == t15) {
                        m33 = (u64)(u64)G_71013CE3C0;  // warm 5
                        break;
                    } else {
                        u64 v24 = At<u64>((void*)v6, 0xB0);
                        u64 t16 = (u64)(l7 - v20);
                        u64 t17 = (u64)(v24 + t16);
                        m33 = t17;
                        break;
                    }
                } else {
                    u64 t18 = (u64)(l8 - 0x4ull);
                    if (l8 != 0x4ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        u64 nl8 = t18;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m33 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m39 = m33;
        }
        u32 v25 = At<u32>((void*)m39, 0x0);
        self->mUnk60 = v25;
        u64 v26 = At<u64>((void*)v6, 0xF0);
        u64 v27 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m52;
        if ((u32)v27 == 0) {
            u64 t19 = (u64)(v26 + (v27 << 2));
            u64 m43;
            if (v26 == t19) {
                m43 = (u64)(u64)G_71013CE3C0;  // warm 6
            } else {
                u64 v28 = At<u64>((void*)v6, 0xB0);
                u64 t20 = (u64)(v26 - v26);
                u64 t21 = (u64)(v28 + t20);
                m43 = t21;
            }
            m52 = m43;
        } else {
            u64 t22 = (u64)(v27 << 2);
            u64 m46;
            u64 l9 = v26;
            u64 l10 = t22;
            for (;;) {
                u32 v29 = At<u32>((void*)l9, 0x0);
                if (v29 == 0x81718106u) {
                    u64 t23 = (u64)(v26 + (v27 << 2));
                    if (l9 == t23) {
                        m46 = (u64)(u64)G_71013CE3C0;  // warm 7
                        break;
                    } else {
                        u64 v30 = At<u64>((void*)v6, 0xB0);
                        u64 t24 = (u64)(l9 - v26);
                        u64 t25 = (u64)(v30 + t24);
                        m46 = t25;
                        break;
                    }
                } else {
                    u64 t26 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = t26;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m46 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m52 = m46;
        }
        u32 v31 = At<u32>((void*)m52, 0x0);
        u64 v32 = self->mUnk20;
        self->mUnk64 = v31;
        u64 v33 = At<u64>((void*)v32, 0xF0);
        u64 v34 = (u64)(s32)At<u32>((void*)v32, 0xE8);
        u64 m65;
        if ((u32)v34 == 0) {
            u64 t27 = (u64)(v33 + (v34 << 2));
            u64 m56;
            if (v33 == t27) {
                m56 = (u64)(u64)G_71013CE3C0;  // warm 8
            } else {
                u64 v35 = At<u64>((void*)v32, 0xB0);
                u64 t28 = (u64)(v33 - v33);
                u64 t29 = (u64)(v35 + t28);
                m56 = t29;
            }
            m65 = m56;
        } else {
            u64 t30 = (u64)(v34 << 2);
            u64 m59;
            u64 l11 = v33;
            u64 l12 = t30;
            for (;;) {
                u32 v36 = At<u32>((void*)l11, 0x0);
                if (v36 == 0x8F6C4769u) {
                    u64 t31 = (u64)(v33 + (v34 << 2));
                    if (l11 == t31) {
                        m59 = (u64)(u64)G_71013CE3C0;  // warm 9
                        break;
                    } else {
                        u64 v37 = At<u64>((void*)v32, 0xB0);
                        u64 t32 = (u64)(l11 - v33);
                        u64 t33 = (u64)(v37 + t32);
                        m59 = t33;
                        break;
                    }
                } else {
                    u64 t34 = (u64)(l12 - 0x4ull);
                    if (l12 != 0x4ull) {
                        u64 nl11 = (u64)((u64)l11 + 0x4);
                        u64 nl12 = t34;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m59 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m65 = m59;
        }
        u32 v38 = At<u32>((void*)m65, 0x0);
        u64 m78;
        u64 m76;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v38);
        if (!ent0) {
            m76 = m26;
        } else {
            u64 m74;
            u64 m72;
            u64 v39 = (u64)ent0;
            u64 v42 = At<u64>((void*)v39, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x10);
            Pair2 p4 = ((Pair2 (*)(u64, u64, u64))v43)(v39, m26, m27);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u64 m70;
            if ((u32)r4 != 0x8F6C4769u) {
                m70 = y4;
            } else {
                At<void*>(loc8, 0x0) = self;
                At<void*>(loc8, 0x8) = G_7100C1B968;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                Pair2 p5 = Fn_IdCallbackOwner40DB38_Add(v39, (loc8 + 0x0), 0x1);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m70 = y5;
            }
            m72 = m70;
            m74 = m72;
            m76 = m74;
        }
        m78 = m76;
        u64 v44 = At<u64>((void*)v32, 0xF0);
        u64 v45 = (u64)(s32)At<u32>((void*)v32, 0xE8);
        u64 m89;
        if ((u32)v45 == 0) {
            u64 t39 = (u64)(v44 + (v45 << 2));
            u64 m80;
            if (v44 == t39) {
                m80 = (u64)(u64)G_71013CE3C0;  // warm 10
            } else {
                u64 v46 = At<u64>((void*)v32, 0xB0);
                u64 t40 = (u64)(v44 - v44);
                u64 t41 = (u64)(v46 + t40);
                m80 = t41;
            }
            m89 = m80;
        } else {
            u64 t42 = (u64)(v45 << 2);
            u64 m83;
            u64 l13 = v44;
            u64 l14 = t42;
            for (;;) {
                u32 v47 = At<u32>((void*)l13, 0x0);
                if (v47 == 0x7DB10F4Cu) {
                    u64 t43 = (u64)(v44 + (v45 << 2));
                    if (l13 == t43) {
                        m83 = (u64)(u64)G_71013CE3C0;  // warm 11
                        break;
                    } else {
                        u64 v48 = At<u64>((void*)v32, 0xB0);
                        u64 t44 = (u64)(l13 - v44);
                        u64 t45 = (u64)(v48 + t44);
                        m83 = t45;
                        break;
                    }
                } else {
                    u64 t46 = (u64)(l14 - 0x4ull);
                    if (l14 != 0x4ull) {
                        u64 nl13 = (u64)((u64)l13 + 0x4);
                        u64 nl14 = t46;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m83 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m89 = m83;
        }
        u32 v49 = At<u32>((void*)m89, 0x0);
        u64 m102;
        if ((u32)(v49 + 0x1u) == 0) {
            m102 = m78;
        } else {
            u64 t47 = (u64)((u64)v49 & 0x1FFFFull);
            u64 t48 = (u64)((u64)(u64)a1 + (t47 << 4));
            u64 t49 = (u64)((u8*)t48) + 0x570160ull;
            u64 v50 = At<u64>((void*)t49, 0x0);
            u64 m96;
            if (v50 == 0) {
                m96 = 0x0;  // warm 12
            } else {
                u32 v51 = At<u32>((void*)v50, 0x18);
                u64 m94;
                if (v51 != v49) {
                    m94 = 0x0;  // warm 13
                } else {
                    u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                    u32 t50 = (u32)(v52 & 0x6u);
                    u64 m93;
                    if (t50 != 0x2u) {
                        m93 = 0x0;  // warm 14
                    } else {
                        m93 = v50;
                    }
                    m94 = m93;
                }
                m96 = m94;
            }
            Pair2 p6 = Fn_CastEntity5FD19C(m96, m78, JUNK_X(2));
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            u64 m100;
            if (r6 == 0) {
                m100 = y6;
            } else {
                At<void*>(loc8, 0x0) = self;
                At<void*>(loc8, 0x8) = G_7100C1B90C;
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                Pair2 p7 = Fn_71003AFF20(r6, (loc8 + 0x0));
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                m100 = y7;
            }
            m102 = m100;
        }
        u32 v53 = self->mUnk4C;
        u64 m118;
        u64 m114;
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v53, 0x2095A979u);
        if (!ent1) {
            m114 = 0x0;  // warm 16
        } else {
            u64 m110;
            u64 m106;
            u64 m103;
            u64 v54 = (u64)ent1;
            m103 = v54;
            m106 = m103;
            m110 = m106;
            m114 = m110;
        }
        m118 = m114;
        u64 r9 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r9, 0x0) = G_71017BD800;
        At<u64>((void*)r9, 0x8) = 0x0;
        At<u64>((void*)r9, 0x10) = 0x0;
        At<void*>((void*)r9, 0x18) = self;
        At<void*>((void*)r9, 0x20) = G_7100C1BB80;
        At<u64>((void*)r9, 0x28) = 0x0;
        At<u64>((void*)r9, 0x30) = 0x0;
        At<void*>((void*)r9, 0x38) = (u8*)m118 + 0x158;
        u64 v59 = At<u64>((void*)m118, 0x160);
        At<u64>((void*)r9, 0x8) = v59;
        At<u64>((void*)r9, 0x10) = 0x0;
        if (!(v59 == 0)) {
            At<u64>((void*)v59, 0x10) = r9;
        }
        u64 v60 = At<u64>((void*)m118, 0x168);
        At<void*>((void*)m118, 0x168) = (u8*)v60 + 0x1;
        u64 v61 = At<u64>((void*)m118, 0x158);
        if (!(v61 != 0)) {
            At<u64>((void*)m118, 0x158) = r9;
        }
        u64 v62 = At<u64>((void*)m118, 0x160);
        if (!(v62 != v59)) {
            At<u64>((void*)m118, 0x160) = r9;
        }
        u64 v63 = self->mUnk40;
        if (v63 != r9) {
            self->mUnk40 = r9;  // warm 20
            if (!(v63 == 0)) {  // warm 20
                u64 v64 = At<u64>((void*)v63, 0x0);  // warm 20
                u64 v65 = At<u64>((void*)v64, 0x8);  // warm 20
                ((void (*)(u64))v65)(v63);  // warm 20
            }
        }
        u32 v66 = self->mUnk54;
        u64 m139;
        u64 m135;
        EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v66, 0x71A1C997u);
        if (!ent2) {
            m135 = 0x0;  // warm 22
        } else {
            u64 m131;
            u64 m127;
            u64 m124;
            u64 v67 = (u64)ent2;
            m124 = v67;
            m127 = m124;
            m131 = m127;
            m135 = m131;
        }
        m139 = m135;
        u64 r12 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r12, 0x0) = G_71017BD800;
        At<u64>((void*)r12, 0x8) = 0x0;
        At<u64>((void*)r12, 0x10) = 0x0;
        At<void*>((void*)r12, 0x18) = self;
        At<void*>((void*)r12, 0x20) = G_7100C1BB80;
        At<u64>((void*)r12, 0x28) = 0x0;
        At<u64>((void*)r12, 0x30) = 0x0;
        At<void*>((void*)r12, 0x38) = (u8*)m139 + 0x40;
        u64 v72 = At<u64>((void*)m139, 0x48);
        At<u64>((void*)r12, 0x8) = v72;
        At<u64>((void*)r12, 0x10) = 0x0;
        if (!(v72 == 0)) {
            At<u64>((void*)v72, 0x10) = r12;
        }
        u64 v73 = At<u64>((void*)m139, 0x50);
        At<void*>((void*)m139, 0x50) = (u8*)v73 + 0x1;
        u64 v74 = At<u64>((void*)m139, 0x40);
        if (!(v74 != 0)) {
            At<u64>((void*)m139, 0x40) = r12;
        }
        u64 v75 = At<u64>((void*)m139, 0x48);
        if (!(v75 != v72)) {
            At<u64>((void*)m139, 0x48) = r12;
        }
        u64 v76 = self->mUnk38;
        u64 m143;
        if (v76 != r12) {
            self->mUnk38 = r12;  // warm 26
            u64 m141;  // warm 26
            if (v76 == 0) {  // warm 26
                m141 = r12;  // warm 26
            } else {
                u64 v77 = At<u64>((void*)v76, 0x0);  // warm 27
                u64 v78 = At<u64>((void*)v77, 0x8);  // warm 27
                u64 r13 = ((u64 (*)(u64))v78)(v76);  // warm 27
                m141 = r13;  // warm 27
            }
            m143 = m141;  // warm 28
        } else {
            m143 = r12;
        }
        m145 = m143;
    }
    u64 v79 = (u64)(s32)self->mUnk68;
    u64 m151;
    if ((u32)v79 == 0) {
        m151 = m145;
    } else {
        u64 v80 = self->mUnk70;
        u64 t59 = (u64)(v79 << 4);
        u64 m149;
        u64 l15 = m145;
        u64 l16 = v80;
        u64 l17 = t59;
        for (;;) {
            u64 v81 = At<u64>((void*)l16, 0x0);
            u64 m148;
            if (v81 == 0) {
                m148 = v81;
            } else {
                u64 v82 = At<u64>((void*)v81, 0x0);
                u64 v83 = self->mUnk20;
                u64 v84 = At<u64>((void*)v82, 0x18);
                u64 r14 = ((u64 (*)(u64, void*, u64))v84)(v81, a1, v83);
                m148 = r14;
            }
            u64 t60 = (u64)(l17 - 0x10ull);
            if (l17 != 0x10ull) {
                u64 nl15 = m148;
                u64 nl16 = (u64)((u64)l16 + 0x10);
                u64 nl17 = t60;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                continue;
            } else {
                m149 = m148;
                break;
            }
        }
        m151 = m149;
    }
    return m151;
}
