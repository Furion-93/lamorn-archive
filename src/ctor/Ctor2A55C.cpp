// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_710003CF6C(u64, u64) __asm__("Fn_710003CF6C");
u64 Fn_71000431B4(void*, void*) __asm__("Fn_71000431B4");
u64 Fn_7100043294(void*, u64) __asm__("Fn_7100043294");
u64 Fn_710059D5F0(u64, u64, u64, u64) __asm__("Fn_710059D5F0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init3CA14(u64, void*, u64, u64, u64, u64) __asm__("_Z9Init3CA14P8Obj3CA14mPhS1_mm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2A55C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_710002A55C(Obj2A55C* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5) __asm__("Fn_710002A55C");

// 0x710002A55C
u64 Fn_710002A55C(Obj2A55C* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x98];
    u32 v0 = At<u32>(a3, 0x0);
    At<u64>(loc0, 0x0) = a5;
    At<u64>(loc18, 0x28) = 0x0;
    At<u64>(loc18, 0x30) = 0x0;
    if (v0 == 0) {
        At<u64>(loc18, 0x18) = 0x0;
        At<u64>(loc18, 0x20) = 0x0;
    } else {
        u64 t0 = (u64)(s32)v0;
        u64 t1 = (u64)(t0 << 3);
        u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
        At<u32>(loc18, 0x2C) = v0;
        u32 v1 = At<u32>(a3, 0x0);
        At<u64>(loc18, 0x30) = r0;
        At<u64>(loc18, 0x18) = 0x0;
        At<u64>(loc18, 0x20) = 0x0;
        if (!(v1 == 0)) {
            u64 t2 = (u64)(s32)v1;
            u64 t3 = (u64)(t2 << 3);
            u64 r1 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
            At<u64>(loc18, 0x20) = r1;
            At<u32>(loc18, 0x1C) = v1;
        }
    }
    Fn_AssetRef_C1ERKS_((loc18 + 0x0), (u8*)self + 0x20);
    u64 r3 = Fn_AssetRef_Get((loc18 + 0x0));
    u64 v2 = At<u64>((void*)r3, 0x8);
    At<u64>(loc18, 0x10) = v2;
    u32 v3 = At<u32>(a3, 0x0);
    u64 m24;
    if (v3 == 0) {
        At<u64>(loc0, 0x8) = 0x0;
        m24 = r3;
    } else {
        u64 v4 = At<u64>(a3, 0x8);
        At<u64>(loc0, 0x8) = 0x0;
        u64 m21;
        u64 l0 = r3;
        u64 l1 = v4;
        for (;;) {
            u64 v5 = self->mUnk08;
            u64 v6 = (u64)(s32)self->mUnk00;
            u64 m20;
            if ((u32)v6 == 0) {
                u64 t4 = (u64)(v5 + (v6 << 3));
                u64 m15;
                if (v5 == t4) {
                    m15 = l0;
                } else {
                    u64 v7 = At<u64>((void*)v5, 0x0);
                    u64 m14;
                    if (v7 == 0) {
                        m14 = l0;
                    } else {
                        u64 v8 = At<u64>((void*)v2, 0x270);
                        u32 v9 = (u32)At<u8>((void*)v7, 0xED);
                        u64 r4 = Fn_Init3CA14(v7, (u8*)v2 + 0x170, a1, a2, v8, (u64)(u32)a4);
                        u64 m12;
                        if ((((u32)r4 >> 0) & 1) == 0) {
                            m12 = r4;
                        } else {
                            u64 m10;
                            if (v9 != 0) {
                                u32 v10 = At<u32>(loc18, 0x18);
                                u32 v11 = At<u32>(loc18, 0x1C);
                                u32 m7;
                                u64 m5;
                                if ((s32)v10 >= (s32)v11) {
                                    u32 t5 = (u32)(v11 << 1);
                                    u32 t6 = (u32)((v11 == 0x0u) ? 0x4u : t5);
                                    u64 t7 = (u64)(s32)t6;
                                    u64 r5 = Fn_7100043294((loc18 + 0x18), t7);
                                    u32 v12 = At<u32>(loc18, 0x18);
                                    m7 = v12;
                                    m5 = r5;
                                } else {
                                    m7 = v10;
                                    m5 = r4;
                                }
                                u32 t8 = (u32)(m7 + 0x1u);
                                At<u32>(loc18, 0x18) = t8;
                                u64 v13 = At<u64>(loc18, 0x20);
                                u64 t9 = (u64)((u8*)v13) + ((u64)(s32)m7 << 3);
                                At<u64>((void*)t9, 0x0) = v7;
                                m10 = m5;
                            } else {
                                u32 v14 = (u32)At<u8>((void*)v7, 0xED);
                                u64 m8;
                                if (v14 != 0) {
                                    u64 v15 = (u64)(s32)At<u32>((void*)v7, 0x98);
                                    u64 v16 = At<u64>(loc0, 0x8);
                                    u64 t10 = (u64)(v16 + v15);
                                    At<u64>(loc0, 0x8) = t10;
                                    At<void*>(loc0, 0x10) = (u8*)v7 + 0x88;
                                    u64 r6 = Fn_71000431B4((loc18 + 0x28), (loc0 + 0x10));
                                    m8 = r6;
                                } else {
                                    m8 = r4;
                                }
                                m10 = m8;
                            }
                            m12 = m10;
                        }
                        m14 = m12;
                    }
                    m15 = m14;
                }
                m20 = m15;
            } else {
                u64 v17 = At<u64>((void*)l1, 0x0);
                u64 v18 = At<u64>((void*)l1, 0x8);
                u64 t11 = (u64)(v6 << 3);
                u64 m19;
                u64 l2 = v5;
                u64 l3 = t11;
                for (;;) {
                    u64 v19 = At<u64>((void*)l2, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x20);
                    if (v20 == v17) {
                        u64 v21 = At<u64>((void*)v19, 0x28);
                        if (v21 != v18) {
                            u64 t12 = (u64)(l3 - 0x8ull);
                            if (l3 != 0x8ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x8);
                                u64 nl3 = t12;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m19 = l0;
                                break;
                            }
                        } else {
                            u64 t13 = (u64)(v5 + (v6 << 3));
                            if (l2 == t13) {
                                m19 = l0;
                                break;
                            } else {
                                u64 v22 = At<u64>((void*)l2, 0x0);
                                if (v22 == 0) {
                                    m19 = l0;
                                    break;
                                } else {
                                    u64 v23 = At<u64>((void*)v2, 0x270);
                                    u32 v24 = (u32)At<u8>((void*)v22, 0xED);
                                    u64 r7 = Fn_Init3CA14(v22, (u8*)v2 + 0x170, a1, a2, v23, (u64)(u32)a4);
                                    if ((((u32)r7 >> 0) & 1) == 0) {
                                        m19 = r7;
                                        break;
                                    } else {
                                        if (v24 != 0) {
                                            u32 v25 = At<u32>(loc18, 0x18);
                                            u32 v26 = At<u32>(loc18, 0x1C);
                                            u32 m18;
                                            u64 m16;
                                            if ((s32)v25 >= (s32)v26) {
                                                u32 t14 = (u32)(v26 << 1);
                                                u32 t15 = (u32)((v26 == 0x0u) ? 0x4u : t14);
                                                u64 t16 = (u64)(s32)t15;
                                                u64 r8 = Fn_7100043294((loc18 + 0x18), t16);
                                                u32 v27 = At<u32>(loc18, 0x18);
                                                m18 = v27;
                                                m16 = r8;
                                            } else {
                                                m18 = v25;
                                                m16 = r7;
                                            }
                                            u32 t17 = (u32)(m18 + 0x1u);
                                            At<u32>(loc18, 0x18) = t17;
                                            u64 v28 = At<u64>(loc18, 0x20);
                                            u64 t18 = (u64)((u8*)v28) + ((u64)(s32)m18 << 3);
                                            At<u64>((void*)t18, 0x0) = v22;
                                            m19 = m16;
                                            break;
                                        } else {
                                            u32 v29 = (u32)At<u8>((void*)v22, 0xED);
                                            if (v29 != 0) {
                                                u64 v30 = (u64)(s32)At<u32>((void*)v22, 0x98);
                                                u64 v31 = At<u64>(loc0, 0x8);
                                                u64 t19 = (u64)(v31 + v30);
                                                At<u64>(loc0, 0x8) = t19;
                                                At<void*>(loc0, 0x10) = (u8*)v22 + 0x88;
                                                u64 r9 = Fn_71000431B4((loc18 + 0x28), (loc0 + 0x10));
                                                m19 = r9;
                                                break;
                                            } else {
                                                m19 = r7;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 t20 = (u64)(l3 - 0x8ull);
                        if (l3 != 0x8ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x8);
                            u64 nl3 = t20;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m19 = l0;
                            break;
                        }
                    }
                }
                m20 = m19;
            }
            u64 v32 = At<u64>(a3, 0x8);
            u64 v33 = (u64)(s32)At<u32>(a3, 0x0);
            u64 t21 = (u64)(v32 + (v33 << 4));
            if ((u64)((u64)l1 + 0x10) != t21) {
                u64 nl0 = m20;
                u64 nl1 = (u64)((u64)l1 + 0x10);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m21 = m20;
                break;
            }
        }
        m24 = m21;
    }
    u32 v34 = At<u32>(loc18, 0x18);
    u64 m35;
    if (v34 != 0) {
        u64 v35 = At<u64>(loc18, 0x20);
        u64 m31;
        u64 l4 = m24;
        u64 l5 = v35;
        for (;;) {
            u64 v36 = At<u64>((void*)l5, 0x0);
            u64 r10 = Fn_710003CF6C(v36, a1);
            u64 v37 = At<u64>(loc18, 0x20);
            u64 v38 = (u64)(s32)At<u32>(loc18, 0x18);
            u64 t22 = (u64)(v37 + (v38 << 3));
            if ((u64)((u64)l5 + 0x8) == t22) {
                m31 = r10;
                break;
            } else {
                u64 nl4 = r10;
                u64 nl5 = (u64)((u64)l5 + 0x8);
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
        m35 = m31;
    } else {
        m35 = m24;
    }
    u64 v39 = At<u64>(loc0, 0x0);
    u64 v40 = At<u64>(loc0, 0x8);
    At<u32>((void*)v39, 0x0) = 0x0;
    u64 v41 = (u64)(s32)At<u32>((void*)v39, 0x4);
    u64 m43;
    if (v40 > v41) {
        u64 t23 = (u64)(v40 << 2);
        u64 m41;
        u64 m42;
        if (t23 == 0) {
            u64 v42 = At<u64>((void*)v39, 0x8);
            m41 = v42;
            m42 = 0x0;
        } else {
            u64 r11 = Fn_AllocTagged(t23, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v43 = (u64)(s32)At<u32>((void*)v39, 0x0);
            u64 v44 = At<u64>((void*)v39, 0x8);
            u64 m39;
            if ((u32)v43 != 0) {
                u64 t24 = (u64)(v43 << 2);
                u64 l6 = 0x0;
                for (;;) {
                    u64 t25 = (u64)((u8*)v44) + l6;
                    u32 v45 = At<u32>((void*)t25, 0x0);
                    u64 t26 = (u64)((u8*)r11) + l6;
                    At<u32>((void*)t26, 0x0) = v45;
                    if (t24 != (u64)((u64)l6 + 0x4)) {
                        l6 = (u64)((u64)l6 + 0x4);
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v46 = At<u64>((void*)v39, 0x8);
                m39 = v46;
            } else {
                m39 = v44;
            }
            m41 = m39;
            m42 = r11;
        }
        u64 r12 = Fn_Free(m41);
        At<u64>((void*)v39, 0x8) = m42;
        At<u32>((void*)v39, 0x4) = (u32)v40;
        m43 = r12;
    } else {
        m43 = m35;
    }
    u64 v47 = At<u64>(loc18, 0x30);
    u64 v48 = (u64)(s32)At<u32>(loc18, 0x28);
    if ((u32)v48 != 0) {
        u64 t27 = (u64)(v48 << 3);
        u64 l7 = m43;
        u64 l8 = t27;
        u64 l9 = v47;
        for (;;) {
            u64 v49 = At<u64>((void*)l9, 0x0);
            u64 v50 = At<u64>((void*)v39, 0x8);
            u64 v51 = (u64)(s32)At<u32>((void*)v39, 0x0);
            u64 t28 = (u64)(v50 + (v51 << 2));
            u64 v52 = At<u64>((void*)v49, 0x18);
            u64 v53 = (u64)(s32)At<u32>((void*)v49, 0x10);
            u64 r13 = Fn_710059D5F0(v39, t28, v53, v52);
            u64 t29 = (u64)(l8 - 0x8ull);
            if (l8 == 0x8ull) {
                break;
            } else {
                u64 nl7 = r13;
                u64 nl8 = t29;
                u64 nl9 = (u64)((u64)l9 + 0x8);
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
    }
    u64 r14 = Fn_7100019F00((loc18 + 0x0));
    u64 v54 = At<u64>(loc18, 0x20);
    u64 m65;
    if (v54 != 0) {
        u64 v55 = At<u64>(G_710182C348, 0x10);
        u64 v56 = At<u64>(G_710182C348, 0);
        u64 t30 = (u64)(v54 - v56);
        u64 t31 = (u64)(t30 >> 17);
        u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
        u64 t33 = (u64)((u8*)v55) + t32;
        u64 v57 = At<u64>((void*)t33, 0x0);
        u64 v58 = At<u64>(G_710182C348, 0x20);
        u64 t34 = (u64)((v57 == 0x0ull) ? v58 : v57);
        u64 m59;
        if (t34 == 0) {
            m59 = t34;
        } else {
            u64 v59 = At<u64>((void*)t34, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x30);
            u64 r15 = ((u64 (*)(u64, u64))v60)(t34, v54);
            m59 = r15;
        }
        m65 = m59;
    } else {
        m65 = r14;
    }
    u64 m77;
    if (v47 != 0) {
        u64 v61 = At<u64>(G_710182C348, 0x10);
        u64 v62 = At<u64>(G_710182C348, 0);
        u64 t35 = (u64)(v47 - v62);
        u64 t36 = (u64)(t35 >> 17);
        u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
        u64 t38 = (u64)((u8*)v61) + t37;
        u64 v63 = At<u64>((void*)t38, 0x0);
        u64 v64 = At<u64>(G_710182C348, 0x20);
        u64 t39 = (u64)((v63 == 0x0ull) ? v64 : v63);
        u64 m71;
        if (t39 == 0) {
            m71 = t39;
        } else {
            u64 v65 = At<u64>((void*)t39, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x30);
            u64 r16 = ((u64 (*)(u64, u64))v66)(t39, v47);
            m71 = r16;
        }
        m77 = m71;
    } else {
        m77 = m65;
    }
    return m77;
}
