// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_710106C968(u64, u64) __asm__("Fn_710106C968");
u32 Fn_710106CA24(u64, u64) __asm__("Fn_710106CA24");

struct Obj3047B0 {
    u8 mPad0[0x130];
    u64 mUnk130;  // 0x130
    u8 mPad138[0x1E48];
    u32 mUnk1F80;  // 0x1F80
};

void Init3047B0(Obj3047B0* self, u64 a1, u8* a2, u8* a3, u64 a4);

// 0x71003047B0
void Init3047B0(Obj3047B0* self, u64 a1, u8* a2, u8* a3, u64 a4) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x38];
    if ((u32)a4 != 0) {
        u64 v0 = At<u64>(a2, 0xF0);
        u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
        u64 m9;
        if ((u32)v1 == 0) {
            u64 t0 = (u64)(v0 + (v1 << 2));  // cold
            u64 m0;  // cold
            if (v0 == t0) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // cold
                u64 v2 = At<u64>(a2, 0xB0);
                u64 t1 = (u64)(v0 - v0);
                u64 t2 = (u64)(v2 + t1);
                m0 = t2;
            }
            m9 = m0;  // cold
        } else {
            u64 t3 = (u64)(v1 << 2);
            u64 m3;
            u64 l0 = v0;
            u64 l1 = t3;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                if (v3 == 0xC0AF4F1Du) {
                    u64 t4 = (u64)&((f32*)(v0))[v1];
                    if (l0 == t4) {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v4 = At<u64>(a2, 0xB0);
                        u64 t5 = (u64)(l0 - v0);
                        u64 t6 = (u64)(v4 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v5 = At<u32>((void*)m9, 0x0);
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v5, 0xC0AF4F1Du);
        if (ent0) {
            u64 v6 = (u64)ent0;
            u32 t12 = (u32)(((u32)a4 == 0x0u) ? 0x53444D46u : 0x4F444D46u);
            At<u64>(loc38, 0x0) = 0x494E564C00000003;
            u64 v13 = At<u64>(a3, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x28);
            ((void (*)(void*, u64, void*))v14)(a3, (u64)t12, (loc38 + 0x0));
            u32 v15 = (u64)(s32)At<u32>((void*)v6, 0x80);
            if (!((u32)v15 == 0)) {
                u64 v16 = At<u64>((void*)v6, 0x88);
                u64 t13 = (u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u);
                u64 l2 = 0xCCCCCCCCCCCCCCCD;
                u64 l3 = 0xFFFFFFFFFFFFFFFF;
                u64 l4 = v16;
                u64 l5 = t13;
                for (;;) {
                    u64 v17 = (u64)(s32)At<u32>((void*)v6, 0x80);
                    u64 v18 = At<u64>((void*)v6, 0x88);
                    u64 m19;
                    if ((s32)(u32)v17 < (s32)0x1u) {
                        m19 = v18;
                    } else {
                        u64 t14 = (u64)&((f32*)(v17))[v17];
                        u32 v19 = At<u32>((void*)l4, 0x0);
                        u64 t15 = (u64)(t14 << 2);
                        u64 t16 = (u64)(((unsigned __int128)(u64)t15 * (unsigned __int128)(u64)l2) >> 64);
                        u64 t17 = (u64)(t16 >> 4);
                        u64 m15;
                        u64 l6 = v18;
                        u64 l7 = t17;
                        for (;;) {
                            u64 t18 = (u64)(l7 >> 1);
                            u64 t19 = (u64)(l3 ^ (l7 >> 1));
                            u64 t20 = (u64)(l7 + t19);
                            u64 t21 = (u64)(l6 + t18 * 0x14ull);
                            u32 v20 = At<u32>((void*)t21, 0x0);
                            u64 t22 = (u64)((v20 < v19) ? t20 : t18);
                            u64 t23 = (u64)((v20 < v19) ? (u64)(u64)((u8*)t21 + 0x14) : l6);
                            if ((s64)t22 > (s64)0x0ull) {
                                u64 nl6 = t23;
                                u64 nl7 = t22;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m15 = t23;
                                break;
                            }
                        }
                        m19 = m15;
                    }
                    u64 t24 = (u64)(v18 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x14u);
                    u64 m35;
                    u64 m36;
                    u64 m32;
                    u64 m33;
                    if (t24 == m19) {
                        m35 = l4;
                        m36 = l5;
                        m32 = l2;
                        m33 = l3;
                    } else {
                        u32 v21 = At<u32>((void*)l4, 0x0);
                        u32 v22 = At<u32>((void*)m19, 0x0);
                        u64 m30;
                        u64 m31;
                        u64 m27;
                        u64 m28;
                        if (v21 >= v22) {
                            u64 v23 = At<u64>((void*)v6, 0x98);
                            u64 m25;
                            u64 m26;
                            u64 m22;
                            u64 m23;
                            if (v23 == 0) {
                                m25 = l4;
                                m26 = l5;
                                m22 = l2;
                                m23 = l3;
                            } else {
                                u64 v24 = self->mUnk130;
                                At<u64>(loc0, 0x0) = v18;
                                At<u64>(loc0, 0x8) = m19;
                                At<u64>(loc0, 0x10) = l5;
                                At<u64>(loc0, 0x18) = l4;
                                u32 m20;
                                if ((u32)a4 != 0) {
                                    u64 v25 = At<u64>(loc0, 0x18);
                                    u32 r3 = Fn_710106C968(v24, v25);
                                    m20 = r3;
                                } else {
                                    u64 v26 = At<u64>(loc0, 0x18);
                                    u32 r4 = Fn_710106CA24(v24, v26);
                                    m20 = r4;
                                }
                                u64 v27 = At<u64>(loc0, 0x0);
                                u64 v28 = At<u64>(loc0, 0x8);
                                u64 t25 = (u64)(v28 - v27);
                                u64 t26 = (u64)((s64)t25 >> 2);
                                u64 t27 = (u64)(t26 * 0xCCCCCCCCCCCCCCCDull);
                                u64 t28 = (u64)((u8*)v23) + t27;
                                u32 v29 = (u32)At<u8>((void*)t28, 0x0);
                                At<u32>(loc38, 0x0) = 0x0;
                                At<u8>(loc38, 0x4) = (u8)v29;
                                u64 v30 = At<u64>(a3, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x28);
                                ((void (*)(void*, u64, void*))v31)(a3, (u64)(u32)m20, (loc38 + 0x0));
                                u64 v32 = At<u64>(loc0, 0x18);
                                u64 v33 = At<u64>(loc0, 0x10);
                                m25 = v32;
                                m26 = v33;
                                m22 = 0xCCCCCCCCCCCCCCCD;
                                m23 = 0xFFFFFFFFFFFFFFFF;
                            }
                            m30 = m25;
                            m31 = m26;
                            m27 = m22;
                            m28 = m23;
                        } else {
                            m30 = l4;
                            m31 = l5;
                            m27 = l2;
                            m28 = l3;
                        }
                        m35 = m30;
                        m36 = m31;
                        m32 = m27;
                        m33 = m28;
                    }
                    if ((u64)(u64)((u8*)m35 + 0x14) != m36) {
                        u64 nl2 = m32;
                        u64 nl3 = m33;
                        u64 nl4 = (u64)(u64)(u8*)m35 + 0x14;
                        u64 nl5 = m36;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        u32 v34 = self->mUnk1F80;
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v34, 0xC0AF4F1Du);
        if (ent1) {
            u64 v35 = (u64)ent1;
            u32 t33 = (u32)(((u32)a4 == 0x0u) ? 0x53444D46u : 0x4F444D46u);
            At<u64>(loc38, 0x0) = 0x494E564C00000003;
            u64 v40 = At<u64>(a3, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x28);
            ((void (*)(void*, u64, void*))v41)(a3, (u64)t33, (loc38 + 0x0));
            u32 v42 = (u64)(s32)At<u32>((void*)v35, 0x80);
            if (!((u32)v42 == 0)) {
                u64 v43 = At<u64>((void*)v35, 0x88);
                u64 t34 = (u64)(v43 + (u64)(s64)(s32)(u32)v42 * (u64)(s64)(s32)0x14u);
                u64 l8 = 0xCCCCCCCCCCCCCCCD;
                u64 l9 = 0xFFFFFFFFFFFFFFFF;
                u64 l10 = v43;
                u64 l11 = t34;
                for (;;) {
                    u64 v44 = (u64)(s32)At<u32>((void*)v35, 0x80);
                    u64 v45 = At<u64>((void*)v35, 0x88);
                    u64 m69;
                    if ((s32)(u32)v44 < (s32)0x1u) {
                        m69 = v45;
                    } else {
                        u64 t35 = (u64)&((f32*)(v44))[v44];
                        u32 v46 = At<u32>((void*)l10, 0x0);
                        u64 t36 = (u64)(t35 << 2);
                        u64 t37 = (u64)(((unsigned __int128)(u64)t36 * (unsigned __int128)(u64)l8) >> 64);
                        u64 t38 = (u64)(t37 >> 4);
                        u64 m65;
                        u64 l12 = v45;
                        u64 l13 = t38;
                        for (;;) {
                            u64 t39 = (u64)(l13 >> 1);
                            u64 t40 = (u64)(l9 ^ (l13 >> 1));
                            u64 t41 = (u64)(l13 + t40);
                            u64 t42 = (u64)(l12 + t39 * 0x14ull);
                            u32 v47 = At<u32>((void*)t42, 0x0);
                            u64 t43 = (u64)((v47 < v46) ? t41 : t39);
                            u64 t44 = (u64)((v47 < v46) ? (u64)(u64)((u8*)t42 + 0x14) : l12);
                            if ((s64)t43 > (s64)0x0ull) {
                                u64 nl12 = t44;
                                u64 nl13 = t43;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m65 = t44;
                                break;
                            }
                        }
                        m69 = m65;
                    }
                    u64 t45 = (u64)(v45 + (u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0x14u);
                    u64 m82;
                    u64 m83;
                    u64 m80;
                    u64 m81;
                    if (t45 == m69) {
                        m82 = l10;
                        m83 = l11;
                        m80 = l8;
                        m81 = l9;
                    } else {
                        u32 v48 = At<u32>((void*)l10, 0x0);
                        u32 v49 = At<u32>((void*)m69, 0x0);
                        u64 m78;
                        u64 m79;
                        u64 m76;
                        u64 m77;
                        if (v48 >= v49) {
                            u64 v50 = At<u64>((void*)v35, 0x98);
                            u64 m74;
                            u64 m75;
                            u64 m72;
                            u64 m73;
                            if (v50 == 0) {
                                m74 = l10;
                                m75 = l11;
                                m72 = l8;
                                m73 = l9;
                            } else {
                                u64 v51 = self->mUnk130;
                                At<u64>(loc0, 0x0) = v45;
                                At<u64>(loc0, 0x8) = m69;
                                At<u64>(loc0, 0x10) = l11;
                                At<u64>(loc0, 0x18) = l10;
                                u32 m70;
                                if ((u32)a4 != 0) {
                                    u64 v52 = At<u64>(loc0, 0x18);
                                    u32 r8 = Fn_710106C968(v51, v52);
                                    m70 = r8;
                                } else {
                                    u64 v53 = At<u64>(loc0, 0x18);
                                    u32 r9 = Fn_710106CA24(v51, v53);
                                    m70 = r9;
                                }
                                u64 v54 = At<u64>(loc0, 0x0);
                                u64 v55 = At<u64>(loc0, 0x8);
                                u64 t46 = (u64)(v55 - v54);
                                u64 t47 = (u64)((s64)t46 >> 2);
                                u64 t48 = (u64)(t47 * 0xCCCCCCCCCCCCCCCDull);
                                u64 t49 = (u64)((u8*)v50) + t48;
                                u32 v56 = (u32)At<u8>((void*)t49, 0x0);
                                At<u32>(loc38, 0x0) = 0x0;
                                At<u8>(loc38, 0x4) = (u8)v56;
                                u64 v57 = At<u64>(a3, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x28);
                                ((void (*)(void*, u64, void*))v58)(a3, (u64)(u32)m70, (loc38 + 0x0));
                                u64 v59 = At<u64>(loc0, 0x18);
                                u64 v60 = At<u64>(loc0, 0x10);
                                m74 = v59;
                                m75 = v60;
                                m72 = 0xCCCCCCCCCCCCCCCD;
                                m73 = 0xFFFFFFFFFFFFFFFF;
                            }
                            m78 = m74;
                            m79 = m75;
                            m76 = m72;
                            m77 = m73;
                        } else {
                            m78 = l10;
                            m79 = l11;
                            m76 = l8;
                            m77 = l9;
                        }
                        m82 = m78;
                        m83 = m79;
                        m80 = m76;
                        m81 = m77;
                    }
                    if ((u64)(u64)((u8*)m82 + 0x14) != m83) {
                        u64 nl8 = m80;
                        u64 nl9 = m81;
                        u64 nl10 = (u64)(u64)(u8*)m82 + 0x14;
                        u64 nl11 = m83;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
