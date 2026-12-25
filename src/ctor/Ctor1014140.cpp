// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern const u32 G_71013CFA08 __asm__("g_71013CFA08");
extern u8 G_71013D3764[] __asm__("g_71013D3764");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_7101850DD9 __asm__("g_7101850DD9");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
u64 Fn_71003D6628(void*, void*) __asm__("Fn_71003D6628");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Get1015184(void*, void*) __asm__("_Z10Get1015184P10Obj1015184m");
u64 Fn_Init3D89AC(void*, void*) __asm__("_Z10Init3D89ACP9Obj3D89ACmmmmmmmffffffff");
u64 Fn_InitB70410(void*) __asm__("_Z10InitB70410P9ObjB70410f");
u64 Fn_NotifyEnabled3D7EE4(void*) __asm__("_Z19NotifyEnabled3D7EE4P11Owner3D7EE4");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1014140 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x90];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0xC];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x15C];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x38];
    f32 mUnk28C;  // 0x28C
    u32 mUnk290;  // 0x290
    u8 mUnk294;  // 0x294
    u8 mPad295[0x3];
    u32 mUnk298;  // 0x298
    u8 mPad29C[0x24];
    u32 mUnk2C0;  // 0x2C0
    u8 mPad2C4[0x4];
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u8 mPad2D8[0x48];
    u8 mUnk320;  // 0x320
};

void Init1014140(Obj1014140* self, u8* a1, f32 f0);

// 0x7101014140
void Init1014140(Obj1014140* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xC0];
    u64 r0 = Fn_InitB70410((u8*)self + 0xC0);
    u64 v0 = self->mUnk2D0;
    u32 v1 = self->mUnk290;
    u64 t0 = (u64)(v0 + ((u64)(s32)v1 << 2));
    u64 m19;
    u32 m17;
    u64 m18;
    if (v1 != 0) {
        u64 t1 = (u64)(s32)v1;
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(t2 - 0x4ull);
        u64 m16;
        u32 m12;
        u64 m15;
        u64 l0 = t3;
        u64 l1 = v0;
        for (;;) {
            u32 v2 = At<u32>((void*)l1, 0x0);
            if ((u32)(v2 + 0x1u) == 0) {
                if (l1 == t0) {
                    m16 = v0;
                    m12 = v1;
                    m15 = t0;
                    break;
                } else {
                    if ((u64)((u64)l1 + 0x4) != t0) {
                        u64 m4;
                        u64 l2 = l0;
                        u64 l3 = l1;
                        u64 l4 = 0x4;
                        for (;;) {
                            u64 t4 = (u64)((u8*)l1) + l4;
                            u32 v3 = At<u32>((void*)t4, 0x0);
                            u64 m1;
                            if ((u32)(v3 + 0x1u) == 0) {
                                m1 = l3;
                            } else {
                                u64 t5 = (u64)((u64)v3 & 0x7Full);
                                u64 t6 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t5 * (u64)(u64)(u32)0x3B8u);
                                u32 v4 = At<u32>((void*)t6, 0x8);
                                u64 m0;
                                if (v4 != v3) {
                                    m0 = l3;
                                } else {
                                    u64 t7 = (u64)((u8*)l1) + l4;
                                    At<u32>((void*)t7, 0x0) = 0xFFFFFFFF;
                                    At<u32>((void*)l3, 0x0) = v3;
                                    m0 = (u64)((u64)l3 + 0x4);
                                }
                                m1 = m0;
                            }
                            u64 t8 = (u64)(l2 - 0x4ull);
                            if (l2 != 0x4ull) {
                                u64 nl2 = t8;
                                u64 nl3 = m1;
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m4 = m1;
                                break;
                            }
                        }
                        u64 v5 = self->mUnk2D0;
                        u32 v6 = self->mUnk290;
                        m16 = v5;
                        m12 = v6;
                        m15 = m4;
                        break;
                    } else {
                        m16 = v0;
                        m12 = v1;
                        m15 = l1;
                        break;
                    }
                }
            } else {
                u64 t9 = (u64)((u64)v2 & 0x7Full);
                u64 t10 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0x3B8u);
                u32 v7 = At<u32>((void*)t10, 0x8);
                if (v7 != v2) {
                    if (l1 == t0) {
                        m16 = v0;
                        m12 = v1;
                        m15 = t0;
                        break;
                    } else {
                        if ((u64)((u64)l1 + 0x4) != t0) {
                            u64 m9;
                            u64 l6 = l1;
                            u8* l7 = (u8*)(0x4);
                            u8* e5 = (u8*)((u64)(l7 + (l0)));
                            for (;;) {
                                u64 t11 = (u64)((u8*)l1) + (u64)l7;
                                u32 v8 = At<u32>((void*)t11, 0x0);
                                u64 m6;
                                if ((u32)(v8 + 0x1u) == 0) {
                                    m6 = l6;
                                } else {
                                    u64 t12 = (u64)((u64)v8 & 0x7Full);
                                    u64 t13 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t12 * (u64)(u64)(u32)0x3B8u);
                                    u32 v9 = At<u32>((void*)t13, 0x8);
                                    u64 m5;
                                    if (v9 != v8) {
                                        m5 = l6;
                                    } else {
                                        u64 t14 = (u64)((u8*)l1) + (u64)l7;
                                        At<u32>((void*)t14, 0x0) = 0xFFFFFFFF;
                                        At<u32>((void*)l6, 0x0) = v8;
                                        m5 = (u64)((u64)l6 + 0x4);
                                    }
                                    m6 = m5;
                                }
                                u8* nl7 = l7 + 0x4;
                                if (nl7 != e5) {
                                    u64 nl6 = m6;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m9 = m6;
                                    break;
                                }
                            }
                            u64 v10 = self->mUnk2D0;
                            u32 v11 = self->mUnk290;
                            m16 = v10;
                            m12 = v11;
                            m15 = m9;
                            break;
                        } else {
                            m16 = v0;
                            m12 = v1;
                            m15 = l1;
                            break;
                        }
                    }
                } else {
                    if ((u64)((u64)l1 + 0x4) == t0) {
                        m16 = v0;
                        m12 = v1;
                        m15 = t0;
                        break;
                    } else {
                        u64 nl0 = (u64)((u64)l0 - 0x4);
                        u64 nl1 = (u64)((u64)l1 + 0x4);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
        }
        m19 = m16;
        m17 = m12;
        m18 = m15;
    } else {
        m19 = v0;
        m17 = v1;
        m18 = t0;
    }
    u64 t16 = (u64)&((f32*)(m19))[(u64)(s32)m17];
    u64 m75;
    if (m18 != t16) {
        u64 t17 = (u64)(m18 - m19);
        u32 v12 = (u32)self->mUnk294;
        u64 t18 = (u64)(s32)m17;
        u64 t19 = (u64)((s64)t17 >> 2);
        self->mUnk290 = (u32)t19;
        if (v12 != 0) {
            u64 v13 = self->mUnk2C8;
            u64 m32;
            if (t19 == t18) {
                m32 = v13;
            } else {
                u32 v14 = self->mUnk2C0;
                u64 m26;
                u64 m27;
                if ((u32)t18 != v14) {
                    u64 t20 = (u64)&((f32*)(v13))[t19];
                    u64 t21 = (u64)(t17 >> 2);
                    u64 t22 = (u64)(v13 + (t18 << 2));
                    u32 m21;
                    u64 m22;
                    u64 l8 = t22;
                    u64 l9 = t20;
                    u64 l10 = t21;
                    for (;;) {
                        u32 v15 = At<u32>((void*)l8, 0x0);
                        u32 t23 = (u32)((u32)l10 + 0x1u);
                        At<u32>((void*)l8, 0x0) = 0xFFFFFFFF;
                        At<u32>((void*)l9, 0x0) = v15;
                        u64 v16 = self->mUnk2C8;
                        u64 v17 = (u64)(s32)self->mUnk2C0;
                        u64 t24 = (u64)(v16 + (v17 << 2));
                        if ((u64)((u64)l8 + 0x4) == t24) {
                            m21 = t23;
                            m22 = v16;
                            break;
                        } else {
                            u64 nl8 = (u64)((u64)l8 + 0x4);
                            u64 nl9 = (u64)((u64)l9 + 0x4);
                            u64 nl10 = (u64)t23;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        }
                    }
                    m26 = (u64)m21;
                    m27 = m22;
                } else {
                    m26 = t19;
                    m27 = v13;
                }
                self->mUnk2C0 = (u32)m26;
                m32 = m27;
            }
            self->mUnk2D0 = m32;
        } else {
            if (!(t19 == t18)) {
                u32 v18 = self->mUnk298;
                u64 m38;
                if ((u32)t18 != v18) {
                    u64 t25 = (u64)((u64)(u64)self + (t19 << 2));
                    u64 t26 = (u64)(t17 >> 2);
                    u64 t27 = (u64)((u64)((u64)self + 0x29C) + (t18 << 2));
                    u64 t28 = (u64)(t25 + 0x29Cull);
                    u32 m34;
                    u64 l11 = t27;
                    u64 l12 = t28;
                    u64 l13 = (u64)(u32)t26;
                    for (;;) {
                        u32 v19 = At<u32>((void*)l11, 0x0);
                        u32 t29 = (u32)((u32)l13 + 0x1u);
                        At<u32>((void*)l11, 0x0) = 0xFFFFFFFF;
                        At<u32>((void*)l12, 0x0) = v19;
                        u64 v20 = (u64)(s32)self->mUnk298;
                        u64 t30 = (u64)((u64)((u64)self + 0x29C) + (v20 << 2));
                        if ((u64)((u64)l11 + 0x4) == t30) {
                            m34 = t29;
                            break;
                        } else {
                            u64 nl11 = (u64)((u64)l11 + 0x4);
                            u64 nl12 = (u64)((u64)l12 + 0x4);
                            u64 nl13 = (u64)t29;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        }
                    }
                    m38 = (u64)m34;
                } else {
                    m38 = t19;
                }
                self->mUnk298 = (u32)m38;
            }
        }
        u32 v21 = self->mUnk250;
        u64 m69;
        if ((u32)(v21 + 0x1u) != 0) {
            m69 = r0;
        } else {
            u32 v22 = self->mUnk290;
            u64 m63;
            if (v22 != 0) {
                m63 = r0;
            } else {
                u32 v23 = (u32)self->mUnk320;
                u32 t31 = (u32)(v23 | 0x20u);
                u64 v24 = self->mUnk20;
                self->mUnk320 = (u8)t31;
                u32 v25 = self->mUnk18;
                u64 v26 = At<u64>((void*)v24, 0x38);
                At<u32>(frame, 0x8) = v25;
                At<u8>(frame, 0x3C) = 0x1;
                Fn_memcpy((frame + 0xC), v26, 0x30);
                u64 v27 = (u64)Got_7101822E08;
                At<u64>(frame, 0x60) = 0x0;
                At<u64>(frame, 0x68) = v27;
                for (;;) {
                    u32 t32 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t33 = (u32)(t32 + 0x1u);
                    u32 t34 = t32;
                    u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t35 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v28 = self->mUnk10;
                u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x30);
                if (!((u32)v29 == 0)) {
                    u64 v30 = At<u64>((void*)v28, 0x38);
                    u64 t36 = (u64)(v29 << 6);
                    u64 l14 = v30;
                    u64 l15 = t36;
                    for (;;) {
                        u32 v31 = At<u32>((void*)l14, 0x0);
                        if (!(v31 != 0xF3CD3D8Du)) {
                            Fn_FireConnection(self, a1, l14, (frame + 0x60), (frame + 0x8));
                        }
                        u64 t37 = (u64)(l15 - 0x40ull);
                        if (l15 != 0x40ull) {
                            u64 nl14 = (u64)((u64)l14 + 0x40);
                            u64 nl15 = t37;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v32 = At<u64>(frame, 0x68);
                u32 m54;
                for (;;) {
                    u32 t38 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t39 = (u32)(t38 - 0x1u);
                    u32 t40 = t38;
                    u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t41 != 0) {
                        continue;
                    } else {
                        m54 = t39;
                        break;
                    }
                }
                if ((s32)m54 <= (s32)0x0u) {
                    u64 v33 = At<u64>(frame, 0x68);
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x8);
                    ((void (*)(u64))v35)(v33);
                }
                u64 v36 = self->mUnk48;
                if (!(v36 == 0)) {
                    u32 v37 = (u32)self->mUnk320;
                    u32 m56;
                    if (((v37 >> 1) & 1) != 0) {
                        goto tail0;
                    }
                    {
                        if (((v37 >> 2) & 1) != 0) {
                            goto tail0;
                        }
                        u32 v38 = self->mUnk250;
                        if ((u32)(v38 + 0x1u) != 0) {
                            goto tail0;
                        }
                        u32 v39 = self->mUnkE0;
                        if (v39 != 0) {
                            goto tail0;
                        }
                        u32 v40 = self->mUnkF0;
                        if (v40 != 0) {
                            goto tail0;
                        }
                        u32 v41 = self->mUnk290;
                        if (v41 != 0) {
                            goto tail0;
                        }
                        m56 = 0x0;
                        goto tail4;
                    }
                    tail0:;
                    {
                        u32 v42 = (u32)self->mUnk1C;
                        u32 t42 = (u32)(v42 & 0xF8u);
                        u32 t43 = (u32)((t42 == 0xD8u) ? 1 : 0);
                        m56 = t43;
                    }
                    tail4:;
                    u64 v43 = At<u64>((void*)v36, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x10);
                    ((void (*)(u64, void*, u64))v44)(v36, (u8*)self + 0x40, (u64)m56);
                }
                u64 r5 = Fn_NotifyEnabled3D7EE4(self);
                m63 = r5;
            }
            m69 = m63;
        }
        m75 = m69;
    } else {
        m75 = r0;
    }
    u32 v45 = (u32)self->mUnk320;
    u64 m296;
    if (((v45 >> 2) & 1) == 0) {
        goto tail5;
    }
    {
        u64 v46 = self->mUnk30;
        u32 v47 = (u32)At<u8>((void*)v46, 0xFB);
        u32 m167;
        u64 m162;
        u64 m178;
        if (v47 == 0) {
            u64 v48 = self->mUnk20;
            u32 v49 = (u32)At<u16>((void*)v48, 0x8C);
            if (((v49 >> 3) & 1) != 0) {
                goto tail5;
            } else {
                u32 v50 = (u32)At<u8>((void*)v46, 0xFD);
                if (v50 == 0) {
                    goto tail5;
                } else {
                    u64 v51 = self->mUnk00;
                    u64 v52 = At<u64>((void*)v51, 0x10);
                    u64 r6 = ((u64 (*)(void*))v52)(self);
                    void* m78;
                    if ((u32)r6 == 0x749749F1u) {
                        m78 = (u8*)self + 0x18;
                    } else {
                        u64 v53 = self->mUnk20;
                        void* m77;
                        if (v53 != 0) {
                            m77 = (u8*)v53 + 0x18;
                        } else {
                            m77 = G_71013CE3C0;
                        }
                        m78 = m77;
                    }
                    u32 v54 = At<u32>((void*)m78, 0x0);
                    u32 v55 = G_71019C7180;
                    u64 v56 = (u64)Got_7101822E08;
                    for (;;) {
                        u32 t44 = __atomic_load_n((u32*)((u8*)v56 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t45 = (u32)(t44 + 0x1u);
                        u32 t46 = t44;
                        u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v56 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t47 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    At<u8>(frame, 0x44) = 0x0;
                    u32 v57 = G_71019C7168;
                    At<u32>(frame, 0x8) = 0xFFFFFFFF;
                    At<u32>(frame, 0xC) = v54;
                    At<u32>(frame, 0x10) = 0xFFFFFFFF;
                    At<u32>(frame, 0x48) = v55;
                    At<u32>(frame, 0x4C) = v57;
                    At<u64>(frame, 0x50) = 0x0;
                    At<u64>(frame, 0x58) = v56;
                    for (;;) {
                        u32 t48 = __atomic_load_n((u32*)((u8*)v56 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t49 = (u32)(t48 + 0x1u);
                        u32 t50 = t48;
                        u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v56 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t51 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m84;
                    for (;;) {
                        u32 t52 = __atomic_load_n((u32*)((u8*)v56 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t53 = (u32)(t52 - 0x1u);
                        u32 t54 = t52;
                        u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v56 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t55 != 0) {
                            continue;
                        } else {
                            m84 = t53;
                            break;
                        }
                    }
                    if ((s32)m84 <= (s32)0x0u) {
                        u64 v58 = At<u64>((void*)v56, 0x0);
                        u64 v59 = At<u64>((void*)v58, 0x8);
                        ((void (*)(u64))v59)(v56);
                    }
                    u64 r8 = Fn_71000C4740((u8*)a1 + 0x6F0180, (frame + 0x8));
                    u64 v60 = At<u64>(frame, 0x58);
                    u32 m92;
                    for (;;) {
                        u32 t56 = __atomic_load_n((u32*)((u8*)v60 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t57 = (u32)(t56 - 0x1u);
                        u32 t58 = t56;
                        u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v60 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t59 != 0) {
                            continue;
                        } else {
                            m92 = t57;
                            break;
                        }
                    }
                    m167 = m92;
                    m162 = r8;
                    goto tail6;
                }
            }
        }
        {
            if (((v45 >> 1) & 1) != 0) {
                goto tail5;
            }
            u32 v61 = self->mUnk250;
            u64 m154;
            if ((u32)(v61 + 0x1u) == 0) {
                goto tail9;
            } else {
                u64 t60 = (u64)((u64)v61 & 0x7Full);
                u64 t61 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t60 * (u64)(u64)(u32)0x3B8u);
                u32 v62 = At<u32>((void*)t61, 0x8);
                if (v62 != v61) {
                    if (((0x0u >> 0) & 1) != 0) {
                        goto tail5;
                    } else {
                        goto tail9;
                    }
                } else {
                    u64 t62 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t60 * (u64)(u64)(u32)0x3B8u);
                    u32 v63 = (u32)At<u16>((void*)t62, 0x62);
                    u32 t63 = (u32)(((u32)(v63 & 0x10u) == 0) ? 1 : 0);
                    if (((t63 >> 0) & 1) == 0) {
                        goto tail9;
                    } else {
                        goto tail5;
                    }
                }
            }
            tail9:;
            {
                u32 v64 = self->mUnk290;
                if (v64 != 0) {
                    goto tail5;
                }
                u64 m101;
                if (((v45 >> 5) & 1) != 0) {
                    m101 = v46;
                } else {
                    u64 v65 = self->mUnk20;
                    u32 t64 = (u32)(v45 | 0x20u);
                    self->mUnk320 = (u8)t64;
                    u32 v66 = self->mUnk18;
                    At<u32>(frame, 0x8) = v66;
                    u64 v67 = At<u64>((void*)v65, 0x38);
                    At<u8>(frame, 0x3C) = 0x1;
                    Fn_memcpy((frame + 0xC), v67, 0x30);
                    u64 v68 = (u64)Got_7101822E08;
                    At<u64>(frame, 0x60) = 0x0;
                    At<u64>(frame, 0x68) = v68;
                    for (;;) {
                        u32 t65 = __atomic_load_n((u32*)((u8*)v68 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t66 = (u32)(t65 + 0x1u);
                        u32 t67 = t65;
                        u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v68 + 0x8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t68 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v69 = self->mUnk10;
                    u64 v70 = (u64)(s32)At<u32>((void*)v69, 0x30);
                    if (!((u32)v70 == 0)) {
                        u64 v71 = At<u64>((void*)v69, 0x38);
                        u64 t69 = (u64)(v70 << 6);
                        u64 l16 = v71;
                        u64 l17 = t69;
                        for (;;) {
                            u32 v72 = At<u32>((void*)l16, 0x0);
                            if (!(v72 != 0xF3CD3D8Du)) {
                                Fn_FireConnection(self, a1, l16, (frame + 0x60), (frame + 0x8));
                            }
                            u64 t70 = (u64)(l17 - 0x40ull);
                            if (l17 != 0x40ull) {
                                u64 nl16 = (u64)((u64)l16 + 0x40);
                                u64 nl17 = t70;
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v73 = At<u64>(frame, 0x68);
                    u32 m99;
                    for (;;) {
                        u32 t71 = __atomic_load_n((u32*)((u8*)v73 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t72 = (u32)(t71 - 0x1u);
                        u32 t73 = t71;
                        u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v73 + 0x8), &t73, t72, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t74 != 0) {
                            continue;
                        } else {
                            m99 = t72;
                            break;
                        }
                    }
                    if ((s32)m99 <= (s32)0x0u) {
                        u64 v74 = At<u64>(frame, 0x68);
                        u64 v75 = At<u64>((void*)v74, 0x0);
                        u64 v76 = At<u64>((void*)v75, 0x8);
                        ((void (*)(u64))v76)(v74);
                    }
                    u64 v77 = self->mUnk30;
                    m101 = v77;
                }
                u32 v78 = (u32)At<u8>((void*)m101, 0xFD);
                u64 m141;
                u64 m137;
                u64 m147;
                if (!(v78 == 0)) {
                    u64 v94 = self->mUnk00;
                    u64 v95 = At<u64>((void*)v94, 0x10);
                    u64 r14 = ((u64 (*)(void*))v95)(self);
                    u64 m118;
                    if ((u32)r14 == 0x749749F1u) {
                        m118 = (u64)((u64)self + 0x18);
                    } else {
                        u64 v96 = self->mUnk20;
                        u64 t93 = (u64)((v96 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v96 + 0x18));
                        m118 = t93;
                    }
                    u32 v97 = At<u32>((void*)m118, 0x0);
                    u32 v98 = G_71019C7180;
                    u64 v99 = (u64)Got_7101822E08;
                    for (;;) {
                        u32 t94 = __atomic_load_n((u32*)((u8*)v99 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t95 = (u32)(t94 + 0x1u);
                        u32 t96 = t94;
                        u32 t97 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v99 + 0x8), &t96, t95, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t97 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    At<u8>(frame, 0x44) = 0x0;
                    u32 v100 = G_71019C7168;
                    At<u32>(frame, 0x8) = 0xFFFFFFFF;
                    At<u32>(frame, 0xC) = v97;
                    At<u32>(frame, 0x10) = 0xFFFFFFFF;
                    At<u32>(frame, 0x48) = v98;
                    At<u32>(frame, 0x4C) = v100;
                    At<u64>(frame, 0x50) = 0x0;
                    At<u64>(frame, 0x58) = v99;
                    for (;;) {
                        u32 t98 = __atomic_load_n((u32*)((u8*)v99 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t99 = (u32)(t98 + 0x1u);
                        u32 t100 = t98;
                        u32 t101 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v99 + 0x8), &t100, t99, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t101 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m124;
                    for (;;) {
                        u32 t102 = __atomic_load_n((u32*)((u8*)v99 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t103 = (u32)(t102 - 0x1u);
                        u32 t104 = t102;
                        u32 t105 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v99 + 0x8), &t104, t103, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t105 != 0) {
                            continue;
                        } else {
                            m124 = t103;
                            break;
                        }
                    }
                    if ((s32)m124 <= (s32)0x0u) {
                        u64 v101 = At<u64>((void*)v99, 0x0);
                        u64 v102 = At<u64>((void*)v101, 0x8);
                        ((void (*)(u64))v102)(v99);
                    }
                    u64 r16 = Fn_71000C4740((u8*)a1 + 0x6F0180, (frame + 0x8));
                    u64 v103 = At<u64>(frame, 0x58);
                    u32 m132;
                    for (;;) {
                        u32 t106 = __atomic_load_n((u32*)((u8*)v103 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t107 = (u32)(t106 - 0x1u);
                        u32 t108 = t106;
                        u32 t109 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v103 + 0x8), &t108, t107, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t109 != 0) {
                            continue;
                        } else {
                            m132 = t107;
                            break;
                        }
                    }
                    m167 = m132;
                    m162 = r16;
                    goto tail6;
                }
                {
                    u64 v79 = (u64)Got_7101822E08;
                    for (;;) {
                        u32 t75 = __atomic_load_n((u32*)((u8*)v79 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t76 = (u32)(t75 + 0x1u);
                        u32 t77 = t75;
                        u32 t78 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v79 + 0x8), &t77, t76, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t78 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v80 = self->mUnk18;
                    u64 v81 = self->mUnk20;
                    At<u8>(frame, 0x44) = 0x0;
                    At<u32>(frame, 0x8) = v80;
                    At<u32>(frame, 0xC) = v80;
                    At<u32>(frame, 0x10) = v80;
                    u64 v82 = At<u64>((void*)v81, 0x90);
                    At<u64>(frame, 0x50) = 0x0;
                    At<u64>(frame, 0x58) = v79;
                    u32 v83 = G_71013CFA08;
                    At<u32>(frame, 0x48) = 0x49434D50;
                    At<u32>(frame, 0x4C) = v83;
                    for (;;) {
                        u32 t79 = __atomic_load_n((u32*)((u8*)v79 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t80 = (u32)(t79 + 0x1u);
                        u32 t81 = t79;
                        u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v79 + 0x8), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t82 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v84 = At<u64>((void*)v82, 0x3FF0);
                    u64 v85 = At<u64>((void*)v82, 0x3FF8);
                    u64 v86 = At<u64>((void*)v82, 0x4000);
                    u64 t83 = (u64)(v84 + (u64)((s64)v86 >> 1));
                    u64 m106;
                    if ((((u32)v86 >> 0) & 1) == 0) {
                        m106 = v85;
                    } else {
                        u64 v87 = At<u64>((void*)t83, 0x0);
                        u64 t84 = (u64)((u8*)v87) + v85;
                        u64 v88 = At<u64>((void*)t84, 0x0);
                        m106 = v88;
                    }
                    u64 r12 = ((u64 (*)(u64, void*))m106)(t83, (frame + 0x8));
                    u64 v89 = At<u64>(frame, 0x58);
                    u32 m109;
                    for (;;) {
                        u32 t85 = __atomic_load_n((u32*)((u8*)v89 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t86 = (u32)(t85 - 0x1u);
                        u32 t87 = t85;
                        u32 t88 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v89 + 0x8), &t87, t86, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t88 != 0) {
                            continue;
                        } else {
                            m109 = t86;
                            break;
                        }
                    }
                    u64 m114;
                    if ((s32)m109 <= (s32)0x0u) {
                        u64 v90 = At<u64>(frame, 0x58);
                        u64 v91 = At<u64>((void*)v90, 0x0);
                        u64 v92 = At<u64>((void*)v91, 0x8);
                        u64 r13 = ((u64 (*)(u64))v92)(v90);
                        m114 = r13;
                    } else {
                        m114 = r12;
                    }
                    u32 m117;
                    for (;;) {
                        u32 t89 = __atomic_load_n((u32*)((u8*)v79 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t90 = (u32)(t89 - 0x1u);
                        u32 t91 = t89;
                        u32 t92 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v79 + 0x8), &t91, t90, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t92 != 0) {
                            continue;
                        } else {
                            m117 = t90;
                            break;
                        }
                    }
                    if (!((s32)m117 > (s32)0x0u)) {
                        u64 v93 = At<u64>((void*)v79, 0x0);
                        m141 = v93;
                        m137 = v79;
                        goto tail14;
                    }
                    m147 = m114;
                    goto tail15;
                }
                tail14:;
                {
                    u64 v104 = At<u64>((void*)m141, 0x8);
                    u64 r17 = ((u64 (*)(u64))v104)(m137);
                    m147 = r17;
                }
                tail15:;
                m154 = m147;
            }
            m178 = m154;
            goto tail16;
        }
        tail6:;
        {
            u64 m172;
            if ((s32)m167 > (s32)0x0u) {
                m172 = m162;
            } else {
                u64 v105 = At<u64>(frame, 0x58);
                u64 v106 = At<u64>((void*)v105, 0x0);
                u64 v107 = At<u64>((void*)v106, 0x8);
                u64 r18 = ((u64 (*)(u64))v107)(v105);
                m172 = r18;
            }
            m178 = m172;
        }
        tail16:;
        m296 = m178;
        goto tail17;
    }
    tail5:;
    {
        u32 v108 = self->mUnkF0;
        u32 m188;
        u64 m186;
        if (v108 == 0) {
            m188 = v45;
            m186 = m75;
        } else {
            u64 r19 = Fn_Get1015184(self, a1);
            u32 v109 = (u32)self->mUnk320;
            m188 = v109;
            m186 = r19;
        }
        u64 m245;
        if (((m188 >> 1) & 1) == 0) {
            m245 = m186;
        } else {
            u64 v110 = self->mUnk30;
            u32 v111 = (u32)At<u8>((void*)v110, 0xF8);
            u64 m239;
            u64 m219;
            if (v111 != 0) {
                u64 v112 = (u64)(s32)At<u32>((void*)v110, 0x28);
                u32 m190;
                if ((u32)v112 != 0x5u) {
                    u64 t110 = (u64)(G_71013D3764) + (v112 << 1);
                    u32 v113 = (u32)At<u16>((void*)t110, 0x0);
                    m190 = v113;
                } else {
                    u32 v114 = (u32)At<u8>((void*)v110, 0x42);
                    u32 v115 = (u32)At<u8>((void*)v110, 0x43);
                    u32 t111 = (u32)(v114 | (v115 << 1));
                    u32 v116 = (u32)At<u8>((void*)v110, 0x44);
                    u32 t112 = (u32)(t111 | (v116 << 2));
                    u32 t113 = (u32)(t112 | 0x100u);
                    m190 = t113;
                }
                u64 m201;
                if ((u32)(m190 & 0x7u) != 0) {
                    goto tail18;
                } else {
                    goto tail19;
                }
                tail19:;
                {
                    f32 v117 = self->mUnk28C;
                    f32 t114 = v117 - f0;
                    self->mUnk28C = t114;
                    u64 m195;
                    if (!(t114 <= 0.0f)) {
                        m195 = m186;
                    } else {
                        u32 t115 = (u32)(m188 & 0xFFFFFFFDu);
                        self->mUnk320 = (u8)t115;
                        u64 r20 = Fn_71003D6628(self, a1);
                        m195 = r20;
                    }
                    m201 = m195;
                }
                m219 = m201;
            } else {
                u32 v118 = (u32)At<u8>((void*)v110, 0xFF);
                if (v118 != 0) {
                    goto tail18;
                }
                u32 v119 = (u32)At<u8>((void*)v110, 0xF9);
                u64 m213;
                if (v119 != 0) {
                    goto tail22;
                } else {
                    goto tail18;
                }
                tail22:;
                {
                    f32 v120 = self->mUnk28C;
                    f32 t116 = v120 - f0;
                    self->mUnk28C = t116;
                    u64 m207;
                    if (!(t116 <= 0.0f)) {
                        m207 = m186;
                    } else {
                        u32 t117 = (u32)(m188 & 0xFFFFFFFDu);
                        self->mUnk320 = (u8)t117;
                        u64 r21 = Fn_71003D6628(self, a1);
                        m207 = r21;
                    }
                    m213 = m207;
                }
                m219 = m213;
            }
            m239 = m219;
            goto tail24;
            tail18:;
            {
                u32 v121 = (u32)G_7101850DD9;
                u64 m233;
                if (v121 != 0x1u) {
                    m233 = m186;
                } else {
                    f32 v122 = self->mUnk28C;
                    f32 t118 = v122 - f0;
                    self->mUnk28C = t118;
                    u64 m227;
                    if (!(t118 <= 0.0f)) {
                        m227 = m186;
                    } else {
                        u32 t119 = (u32)(m188 & 0xFFFFFFFDu);
                        self->mUnk320 = (u8)t119;
                        u64 r22 = Fn_71003D6628(self, a1);
                        m227 = r22;
                    }
                    m233 = m227;
                }
                m239 = m233;
            }
            tail24:;
            m245 = m239;
        }
        u32 v123 = self->mUnk250;
        u64 m266;
        if ((u32)(v123 + 0x1u) == 0) {
            m266 = m245;
        } else {
            u64 t120 = (u64)((u64)v123 & 0x7Full);
            u64 t121 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t120 * (u64)(u64)(u32)0x3B8u);
            u32 v124 = At<u32>((void*)t121, 0x8);
            u64 m260;
            if (v124 == v123) {
                m260 = m245;
            } else {
                u32 v125 = (u32)self->mUnk320;
                u32 t122 = (u32)(v125 & 0xFFFFFFEFu);
                u32 v126 = self->mUnk290;
                self->mUnk320 = (u8)t122;
                if (!(v126 != 0)) {
                    u64 v127 = self->mUnk20;
                    u32 t123 = (u32)(t122 | 0x20u);
                    self->mUnk320 = (u8)t123;
                    u32 v128 = self->mUnk18;
                    At<u32>(frame, 0x8) = v128;
                    u64 v129 = At<u64>((void*)v127, 0x38);
                    At<u8>(frame, 0x3C) = 0x1;
                    Fn_memcpy((frame + 0xC), v129, 0x30);
                    u64 v130 = (u64)Got_7101822E08;
                    At<u64>(frame, 0x60) = 0x0;
                    At<u64>(frame, 0x68) = v130;
                    for (;;) {
                        u32 t124 = __atomic_load_n((u32*)((u8*)v130 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t125 = (u32)(t124 + 0x1u);
                        u32 t126 = t124;
                        u32 t127 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v130 + 0x8), &t126, t125, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t127 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v131 = self->mUnk10;
                    u64 v132 = (u64)(s32)At<u32>((void*)v131, 0x30);
                    if (!((u32)v132 == 0)) {
                        u64 v133 = At<u64>((void*)v131, 0x38);
                        u64 t128 = (u64)(v132 << 6);
                        u64 l18 = v133;
                        u64 l19 = t128;
                        for (;;) {
                            u32 v134 = At<u32>((void*)l18, 0x0);
                            if (!(v134 != 0xF3CD3D8Du)) {
                                Fn_FireConnection(self, a1, l18, (frame + 0x60), (frame + 0x8));
                            }
                            u64 t129 = (u64)(l19 - 0x40ull);
                            if (l19 != 0x40ull) {
                                u64 nl18 = (u64)((u64)l18 + 0x40);
                                u64 nl19 = t129;
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v135 = At<u64>(frame, 0x68);
                    u32 m251;
                    for (;;) {
                        u32 t130 = __atomic_load_n((u32*)((u8*)v135 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t131 = (u32)(t130 - 0x1u);
                        u32 t132 = t130;
                        u32 t133 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v135 + 0x8), &t132, t131, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t133 != 0) {
                            continue;
                        } else {
                            m251 = t131;
                            break;
                        }
                    }
                    if ((s32)m251 <= (s32)0x0u) {
                        u64 v136 = At<u64>(frame, 0x68);
                        u64 v137 = At<u64>((void*)v136, 0x0);
                        u64 v138 = At<u64>((void*)v137, 0x8);
                        ((void (*)(u64))v138)(v136);
                    }
                }
                u64 v139 = self->mUnk48;
                self->mUnk250 = 0xFFFFFFFF;
                if (!(v139 == 0)) {
                    u32 v140 = (u32)self->mUnk320;
                    u32 m253;
                    if (((v140 >> 1) & 1) != 0) {
                        goto tail25;
                    }
                    {
                        if (((v140 >> 2) & 1) != 0) {
                            goto tail25;
                        }
                        u32 v141 = self->mUnkE0;
                        if (v141 != 0) {
                            goto tail25;
                        }
                        u32 v142 = self->mUnkF0;
                        if (v142 != 0) {
                            goto tail25;
                        }
                        u32 v143 = self->mUnk290;
                        if (v143 != 0) {
                            goto tail25;
                        }
                        m253 = 0x0;
                        goto tail29;
                    }
                    tail25:;
                    {
                        u32 v144 = (u32)self->mUnk1C;
                        u32 t134 = (u32)(v144 & 0xF8u);
                        u32 t135 = (u32)((t134 == 0xD8u) ? 1 : 0);
                        m253 = t135;
                    }
                    tail29:;
                    u64 v145 = At<u64>((void*)v139, 0x0);
                    u64 v146 = At<u64>((void*)v145, 0x10);
                    ((void (*)(u64, void*, u64, f32))v146)(v139, (u8*)self + 0x40, (u64)m253, JUNK_S(0));
                }
                u64 r27 = Fn_NotifyEnabled3D7EE4(self);
                m260 = r27;
            }
            m266 = m260;
        }
        u32 v147 = (u32)self->mUnk320;
        u64 m290;
        if (((v147 >> 3) & 1) == 0) {
            m290 = m266;
        } else {
            u32 v148 = self->mUnk250;
            u64 m284;
            if ((u32)(v148 + 0x1u) == 0) {
                m284 = m266;
            } else {
                u64 t136 = (u64)((u64)v148 & 0x7Full);
                u64 t137 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t136 * (u64)(u64)(u32)0x3B8u);
                u32 v149 = At<u32>((void*)t137, 0x8);
                u64 m278;
                if (v149 != v148) {
                    m278 = m266;
                } else {
                    u64 t138 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t136 * (u64)(u64)(u32)0x3B8u);
                    u32 v150 = At<u32>((void*)t138, 0x1A0);
                    u64 m272;
                    if (v150 == 0) {
                        m272 = m266;
                    } else {
                        u32 t139 = (u32)(v147 & 0xFFFFFFF7u);
                        At<u32>(frame, 0x7C) = v148;
                        self->mUnk320 = (u8)t139;
                        u64 r28 = Fn_Init3D89AC((u8*)self + 0xC0, (frame + 0x7C));
                        m272 = r28;
                    }
                    m278 = m272;
                }
                m284 = m278;
            }
            m290 = m284;
        }
        m296 = m290;
    }
    tail17:;

}
