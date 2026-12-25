// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4");
extern u8 G_7101785F60[] __asm__("g_7101785F60");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_7101832E58 __asm__("g_7101832E58");
Pair2 Fn_710011AC24(u64, void*, u64, f32) __asm__("Fn_710011AC24");
void Fn_7100B6FEC0(u64, u64) __asm__("Fn_7100B6FEC0");
void Fn_7100B6FF64(u64, u64) __asm__("Fn_7100B6FF64");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_ConfigArray_Reserve(u64, u64) __asm__("_ZN11ConfigArray7ReserveEm");
void Fn_Free(u64, u64) __asm__("_Z4FreePv");
void Fn_ReservePacked12HeapArray(u64, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn_memcmp(u64, u64, u64) __asm__("memcmp");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjB6F488 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
};

u64 InitB6F488(ObjB6F488* self, u8* a1, u8* a2, u8* a3);

// 0x7100B6F488
u64 InitB6F488(ObjB6F488* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 loc0[0x30];
    alignas(16) u8 loc30[0xC0];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    Pair2 p0 = ((Pair2 (*)(void*))v1)(a1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v2 = self->mUnk10;
    u64 v3 = At<u64>((void*)r0, 0x8);
    u64 m14;
    u64 m15;
    if (v2 == v3) {
        m14 = r0;
        m15 = y0;
    } else {
        u64 v4 = self->mUnk18;
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        u64 m6;
        u64 m7;
        if ((s32)m1 <= (s32)0x0u) {
            u64 v5 = self->mUnk18;
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x8);
            Pair2 p1 = ((Pair2 (*)(u64))v7)(v5);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            m6 = r1;
            m7 = y1;
        } else {
            m6 = r0;
            m7 = y0;
        }
        u64 v8 = At<u64>((void*)r0, 0x8);
        self->mUnk10 = v8;
        u64 v9 = At<u64>((void*)r0, 0x10);
        self->mUnk18 = v9;
        __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m14 = m6;
        m15 = m7;
    }
    u64 v10 = At<u64>(a2, 0x0);
    u64 v11 = At<u64>(a2, 0x8);
    At<u64>(loc0, 0x20) = v11;
    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v12 = At<u32>((void*)v10, 0x10);
    u32 v13 = self->mUnk24;
    u64 m28;
    u64 m29;
    if (v13 >= v12) {
        m28 = m14;
        m29 = m15;
    } else {
        u64 t12 = (u64)(s32)v12;
        u64 t13 = (u64)(t12 << 2);
        u64 r2 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
        u64 v14 = self->mUnk28;
        u64 v15 = (u64)(s32)self->mUnk20;
        u64 m22;
        if ((u32)v15 == 0) {
            m22 = v14;
        } else {
            u64 t14 = (u64)(v15 << 2);
            u64 l0 = v14;
            u64 l1 = t14;
            u64 l2 = r2;
            for (;;) {
                u32 v16 = At<u32>((void*)l0, 0x0);
                u64 t15 = (u64)(l1 - 0x4ull);
                At<u32>((void*)l2, 0x0) = v16;
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t15;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v17 = self->mUnk28;
            m22 = v17;
        }
        u64 m26;
        u64 m27;
        if (m22 != 0) {
            u64 v18 = At<u64>(G_710182C348, 0x10);
            u64 v19 = At<u64>(G_710182C348, 0);
            u64 t16 = (u64)(m22 - v19);
            u64 t17 = (u64)(t16 >> 17);
            u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
            u64 t19 = (u64)((u8*)v18) + t18;
            u64 v20 = At<u64>((void*)t19, 0x0);
            u64 v21 = G_710182C368;
            u64 t20 = (u64)((v20 == 0x0ull) ? v21 : v20);
            u64 m24;
            u64 m25;
            if (t20 == 0) {
                m24 = t20;
                m25 = m22;
            } else {
                u64 v22 = At<u64>((void*)t20, 0x0);
                u64 v23 = At<u64>((void*)v22, 0x30);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v23)(t20, m22);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m24 = r3;
                m25 = y3;
            }
            m26 = m24;
            m27 = m25;
        } else {
            m26 = r2;
            m27 = m22;
        }
        self->mUnk28 = r2;
        self->mUnk24 = v12;
        m28 = m26;
        m29 = m27;
    }
    self->mUnk20 = v12;
    u32 v24 = At<u32>((void*)v10, 0x10);
    u64 m599;
    if ((s32)v24 < (s32)0x1u) {
        m599 = m28;
    } else {
        At<void*>(loc0, 0x18) = (loc30 + 0x10);
        u64 m593;
        u64 l3 = m28;
        u64 l4 = m29;
        u64 l5 = 0x0;
        for (;;) {
            u64 v25 = self->mUnk10;
            u64 v26 = At<u64>((void*)v10, 0x18);
            u64 t21 = (u64)(v26 + l5 * 0x38ull);
            u32 v27 = At<u32>((void*)v25, 0x20);
            At<void*>(loc0, 0x28) = (u8*)v25 + 0x20;
            u64 m588;
            u64 m585;
            u64 m586;
            if ((s32)v27 < (s32)0x1u) {
                u32 v28 = At<u32>((void*)v25, 0x0);
                u64 m297;
                u64 m294;
                u64 m295;
                if ((s32)v28 < (s32)0x1u) {
                    u64 v29 = (u64)(s32)At<u32>((void*)v25, 0x4);
                    u64 t22 = (u64)(s32)v28;
                    u64 t23 = (u64)(t22 + 0x1ull);
                    u64 m46;
                    if (t23 <= v29) {
                        m46 = l4;
                    } else {
                        u32 t24 = (u32)((u32)v29 << 1);
                        u32 t25 = (u32)((t24 > 0x1u) ? t24 : 0x0u + 1);
                        u64 t26 = (u64)(s32)t25;
                        u64 l6 = t26;
                        for (;;) {
                            u64 t27 = (u64)(l6 << 1);
                            if (l6 < t23) {
                                l6 = t27;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t28 = (u64)(l6 << 2);
                        u32 m34;
                        u64 m35;
                        u64 m33;
                        if (t28 == 0) {
                            m34 = v28;  // cold
                            m35 = t22;  // cold
                            m33 = 0x0;  // cold
                        } else {
                            u64 r4 = Fn__ZnamPKcPv(t28, G_71013B3A56, 0x0);
                            u32 v30 = At<u32>((void*)v25, 0x0);
                            u64 t29 = (u64)(s32)v30;
                            m34 = v30;
                            m35 = t29;
                            m33 = r4;
                        }
                        u64 v31 = At<u64>((void*)v25, 0x8);
                        u64 m38;
                        if (m34 == 0) {
                            m38 = v31;
                        } else {
                            u64 t30 = (u64)(m35 << 2);
                            u64 l7 = v31;
                            u8* l9 = (u8*)(m33);
                            u8* e8 = (u8*)((u64)(l9 + (t30)));
                            for (;;) {
                                u32 v32 = At<u32>((void*)l7, 0x0);
                                At<u32>(l9, 0x0) = v32;
                                u8* nl9 = l9 + 0x4;
                                if (nl9 != e8) {
                                    u64 nl7 = (u64)((u64)l7 + 0x4);
                                    l7 = nl7;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v33 = At<u64>((void*)v25, 0x8);
                            m38 = v33;
                        }
                        u64 m44;
                        if (m38 != 0) {
                            u64 v34 = At<u64>(G_710182C348, 0x10);  // cold
                            u64 v35 = At<u64>(G_710182C348, 0);  // cold
                            u64 t32 = (u64)(m38 - v35);  // cold
                            u64 t33 = (u64)(t32 >> 17);  // cold
                            u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);  // cold
                            u64 t35 = (u64)((u8*)v34) + t34;  // cold
                            u64 v36 = At<u64>((void*)t35, 0x0);  // cold
                            u64 v37 = G_710182C368;  // cold
                            u64 t36 = (u64)((v36 == 0x0ull) ? v37 : v36);  // cold
                            u64 m42;  // cold
                            if (t36 == 0) {  // cold
                                m42 = m38;  // cold
                            } else {
                                u64 v38 = At<u64>((void*)t36, 0x0);  // cold
                                u64 v39 = At<u64>((void*)v38, 0x30);  // cold
                                Pair2 p5 = ((Pair2 (*)(u64, u64))v39)(t36, m38);  // cold
                                u64 r5 = p5.x;  // cold
                                u64 y5 = p5.y;  // cold
                                m42 = y5;  // cold
                            }
                            m44 = m42;  // cold
                        } else {
                            m44 = m38;
                        }
                        At<u64>((void*)v25, 0x8) = m33;
                        At<u32>((void*)v25, 0x4) = (u32)l6;
                        m46 = m44;
                    }
                    u32 v40 = At<u32>((void*)v25, 0x10);
                    u64 v41 = (u64)(s32)At<u32>((void*)v25, 0x14);
                    u64 t37 = (u64)(s32)v40;
                    u64 t38 = (u64)(t37 + 0x1ull);
                    u64 m80;
                    u64 m78;
                    if (t38 <= v41) {
                        m80 = (u64)((u64)v25 + 0x10);
                        m78 = m46;
                    } else {
                        u32 t39 = (u32)((u32)v41 << 1);
                        u32 t40 = (u32)((t39 > 0x1u) ? t39 : 0x0u + 1);
                        u64 t41 = (u64)(s32)t40;
                        u64 l10 = t41;
                        for (;;) {
                            u64 t42 = (u64)(l10 << 1);
                            if (l10 < t38) {
                                l10 = t42;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t43 = (u64)(l10 << 3);
                        u32 m52;
                        u64 m51;
                        u64 m50;
                        u64 m48;
                        u64 m49;
                        if (t43 == 0) {
                            m52 = v40;  // cold
                            m51 = t37;  // cold
                            m50 = 0x0;  // cold
                            m48 = t43;  // cold
                            m49 = m46;  // cold
                        } else {
                            Pair2 p6 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t43, G_71013B3A56, 0x0);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u32 v42 = At<u32>((void*)v25, 0x10);
                            u64 t44 = (u64)(s32)v42;
                            m52 = v42;
                            m51 = t44;
                            m50 = r6;
                            m48 = r6;
                            m49 = y6;
                        }
                        u64 v43 = At<u64>((void*)v25, 0x18);
                        u64 m68;
                        u64 m66;
                        u64 m67;
                        u64 m65;
                        if (m52 == 0) {
                            m68 = v43;
                            m66 = m50;
                            m67 = (u64)((u64)v25 + 0x10);
                            m65 = m49;
                        } else {
                            u64 t45 = (u64)(m51 << 3);
                            At<u64>(loc0, 0x8) = m50;
                            u8* l11 = (u8*)(v43);
                            u64 l13 = m50;
                            u8* e12 = (u8*)((u64)(l11 + (t45)));
                            for (;;) {
                                u64 v44 = At<u64>(l11, 0x0);
                                At<u64>(l11, 0x0) = 0x0;
                                At<u64>((void*)l13, 0x0) = v44;
                                u8* nl11 = l11 + 0x8;
                                if (nl11 != e12) {
                                    u64 nl13 = (u64)((u64)l13 + 0x8);
                                    l11 = nl11;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v45 = At<u64>((void*)v25, 0x18);
                            At<void*>(loc0, 0x10) = (u8*)v25 + 0x10;
                            u64 v46 = (u64)(s32)At<u32>((void*)v25, 0x10);
                            u64 m63;
                            u64 m61;
                            if ((u32)v46 == 0) {
                                m63 = v45;
                                m61 = m49;
                            } else {
                                u64 t47 = (u64)(v46 << 3);
                                u64 m58;
                                u64 l14 = m48;
                                u64 l15 = m49;
                                u64 l16 = t47;
                                u64 l17 = v45;
                                u64 l18 = v46;
                                for (;;) {
                                    u64 v47 = At<u64>((void*)l17, 0x0);
                                    u64 m55;
                                    u64 m56;
                                    if (v47 == 0) {
                                        m55 = v47;
                                        m56 = l15;
                                    } else {
                                        At<u64>((void*)l17, 0x0) = 0x0;
                                        u64 v48 = At<u64>((void*)v47, 0x0);
                                        u64 v49 = At<u64>((void*)v48, 0x8);
                                        Pair2 p7 = ((Pair2 (*)(u64, u64))v49)(v47, l15);
                                        u64 r7 = p7.x;
                                        u64 y7 = p7.y;
                                        m55 = r7;
                                        m56 = y7;
                                    }
                                    u64 t48 = (u64)(l16 - 0x8ull);
                                    if (l16 != 0x8ull) {
                                        u64 nl14 = m55;
                                        u64 nl15 = m56;
                                        u64 nl16 = t48;
                                        u64 nl17 = (u64)((u64)l17 + 0x8);
                                        l14 = nl14;
                                        l15 = nl15;
                                        l16 = nl16;
                                        l17 = nl17;
                                        continue;
                                    } else {
                                        m58 = m56;
                                        break;
                                    }
                                }
                                u64 v50 = At<u64>((void*)v25, 0x18);
                                m63 = v50;
                                m61 = m58;
                            }
                            u64 v51 = At<u64>(loc0, 0x8);
                            u64 v52 = At<u64>(loc0, 0x10);
                            m68 = m63;
                            m66 = v51;
                            m67 = v52;
                            m65 = m61;
                        }
                        u64 m75;
                        u64 m74;
                        if (m68 != 0) {
                            u64 v53 = At<u64>(G_710182C348, 0x10);  // cold
                            u64 v54 = At<u64>(G_710182C348, 0);  // cold
                            u64 t49 = (u64)(m68 - v54);  // cold
                            u64 t50 = (u64)(t49 >> 17);  // cold
                            u64 t51 = (u64)(t50 & 0x7FFFFFFFFFF8ull);  // cold
                            u64 t52 = (u64)((u8*)v53) + t51;  // cold
                            u64 v55 = At<u64>((void*)t52, 0x0);  // cold
                            u64 v56 = G_710182C368;  // cold
                            u64 t53 = (u64)((v55 == 0x0ull) ? v56 : v55);  // cold
                            u64 m71;  // cold
                            u64 m70;  // cold
                            if (t53 == 0) {  // cold
                                m71 = m66;  // cold
                                m70 = m65;  // cold
                            } else {
                                u64 v57 = At<u64>((void*)t53, 0x0);  // cold
                                u64 v58 = At<u64>((void*)v57, 0x30);  // cold
                                Pair2 p8 = ((Pair2 (*)(u64, u64))v58)(t53, m68);  // cold
                                u64 r8 = p8.x;  // cold
                                u64 y8 = p8.y;  // cold
                                m71 = m66;  // cold
                                m70 = y8;  // cold
                            }
                            m75 = m71;  // cold
                            m74 = m70;  // cold
                        } else {
                            m75 = m66;
                            m74 = m65;
                        }
                        At<u64>((void*)v25, 0x18) = m75;
                        At<u32>((void*)v25, 0x14) = (u32)l10;
                        m80 = m67;
                        m78 = m74;
                    }
                    u32 v59 = At<u32>((void*)v25, 0x20);
                    u32 v60 = At<u32>((void*)v25, 0x24);
                    u64 t54 = (u64)(s32)v60;
                    u64 t55 = (u64)(s32)v59;
                    u64 t56 = (u64)(t55 + 0x1ull);
                    u64 m109;
                    u64 m111;
                    if (t56 <= t54) {
                        m109 = m78;
                        m111 = m80;
                    } else {
                        u32 t57 = (u32)((u32)t54 << 1);
                        u32 t58 = (u32)((t57 > 0x1u) ? t57 : 0x0u + 1);
                        u64 t59 = (u64)(s32)t58;
                        u64 l19 = t59;
                        for (;;) {
                            u64 t60 = (u64)(l19 << 1);
                            if (l19 < t56) {
                                l19 = t60;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t61 = (u64)(l19 << 6);
                        u64 t62 = (u64)(t61 - (l19 << 3));
                        u32 m86;
                        u64 m85;
                        u64 m84;
                        u64 m82;
                        u64 m83;
                        if (t61 == (l19 << 3)) {
                            m86 = v59;  // cold
                            m85 = t55;  // cold
                            m84 = 0x0;  // cold
                            m82 = t62;  // cold
                            m83 = m78;  // cold
                        } else {
                            Pair2 p9 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t62, G_71013B3A56, 0x0);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            u64 v61 = At<u64>(loc0, 0x28);
                            u32 v62 = At<u32>((void*)v61, 0x0);
                            u64 t63 = (u64)(s32)v62;
                            m86 = v62;
                            m85 = t63;
                            m84 = r9;
                            m82 = r9;
                            m83 = y9;
                        }
                        u64 v63 = At<u64>((void*)v25, 0x28);
                        u64 m99;
                        u64 m96;
                        u64 m98;
                        u64 m95;
                        u64 m97;
                        if (m86 != 0) {
                            u64 t64 = (u64)(m85 << 6);  // cold
                            At<u64>(loc0, 0x8) = l19;  // cold
                            At<u64>(loc0, 0x10) = m80;  // cold
                            u64 t65 = (u64)(t64 - (m85 << 3));  // cold
                            At<u64>(loc0, 0x0) = m84;  // cold
                            u64 m92;  // cold
                            u64 l20 = m82;  // cold
                            u64 l21 = t65;  // cold
                            u64 l22 = m84;  // cold
                            u64 l23 = v63;  // cold
                            for (;;) {  // cold
                                Pair2 p10 = Fn_memcpy(l22, l23, 0x38);  // cold
                                u64 r10 = p10.x;  // cold
                                u64 y10 = p10.y;  // cold
                                u64 t66 = (u64)(l21 - 0x38ull);  // cold
                                if (l21 != 0x38ull) {  // cold
                                    u64 nl20 = r10;  // cold
                                    u64 nl21 = t66;  // cold
                                    u64 nl22 = (u64)((u64)l22 + 0x38);  // cold
                                    u64 nl23 = (u64)((u64)l23 + 0x38);  // cold
                                    l20 = nl20;  // cold
                                    l21 = nl21;  // cold
                                    l22 = nl22;  // cold
                                    l23 = nl23;  // cold
                                    continue;
                                } else {
                                    m92 = y10;  // cold
                                    break;
                                }
                            }
                            u64 v64 = At<u64>((void*)v25, 0x28);  // cold
                            u64 v65 = At<u64>(loc0, 0x8);  // cold
                            u64 v66 = At<u64>(loc0, 0x10);  // cold
                            u64 v67 = At<u64>(loc0, 0x0);  // cold
                            m99 = v64;  // cold
                            m96 = v67;  // cold
                            m98 = v65;  // cold
                            m95 = m92;  // cold
                            m97 = v66;  // cold
                        } else {
                            m99 = v63;
                            m96 = m84;
                            m98 = l19;
                            m95 = m83;
                            m97 = m80;
                        }
                        u64 m106;
                        u64 m105;
                        if (m99 != 0) {
                            u64 v68 = At<u64>(G_710182C348, 0x10);  // cold
                            u64 v69 = At<u64>(G_710182C348, 0);  // cold
                            u64 t67 = (u64)(m99 - v69);  // cold
                            u64 t68 = (u64)(t67 >> 17);  // cold
                            u64 t69 = (u64)(t68 & 0x7FFFFFFFFFF8ull);  // cold
                            u64 t70 = (u64)((u8*)v68) + t69;  // cold
                            u64 v70 = At<u64>((void*)t70, 0x0);  // cold
                            u64 v71 = G_710182C368;  // cold
                            u64 t71 = (u64)((v70 == 0x0ull) ? v71 : v70);  // cold
                            u64 m102;  // cold
                            u64 m101;  // cold
                            if (t71 == 0) {  // cold
                                m102 = m96;  // cold
                                m101 = m95;  // cold
                            } else {
                                u64 v72 = At<u64>((void*)t71, 0x0);  // cold
                                u64 v73 = At<u64>((void*)v72, 0x30);  // cold
                                Pair2 p11 = ((Pair2 (*)(u64, u64))v73)(t71, m99);  // cold
                                u64 r11 = p11.x;  // cold
                                u64 y11 = p11.y;  // cold
                                m102 = m96;  // cold
                                m101 = y11;  // cold
                            }
                            m106 = m102;  // cold
                            m105 = m101;  // cold
                        } else {
                            m106 = m96;
                            m105 = m95;
                        }
                        At<u64>((void*)v25, 0x28) = m106;
                        At<u32>((void*)v25, 0x24) = (u32)m98;
                        m109 = m105;
                        m111 = m97;
                    }
                    u32 v74 = At<u32>((void*)v25, 0x30);
                    At<void*>(loc0, 0x8) = (u8*)v25 + 0x30;
                    u64 v75 = (u64)(s32)At<u32>((void*)v25, 0x34);
                    u64 t72 = (u64)(s32)v74;
                    u64 t73 = (u64)(t72 + 0x1ull);
                    if (t73 > v75) {
                        u32 t74 = (u32)((u32)v75 << 1);  // cold
                        u32 t75 = (u32)((t74 > 0x1u) ? t74 : 0x0u + 1);  // cold
                        u64 t76 = (u64)(s32)t75;  // cold
                        u64 l24 = t76;  // cold
                        for (;;) {  // cold
                            u64 t77 = (u64)(l24 << 1);  // cold
                            if (l24 < t73) {  // cold
                                l24 = t77;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t78 = (u64)&((u16*)(l24))[l24];  // cold
                        u64 t79 = (u64)(t78 << 2);  // cold
                        u32 m117;  // cold
                        u64 m116;  // cold
                        u64 m115;  // cold
                        u64 m114;  // cold
                        if (t79 == 0) {  // cold
                            m117 = v74;  // cold
                            m116 = t72;  // cold
                            m115 = 0x0;  // cold
                            m114 = m109;  // cold
                        } else {
                            Pair2 p12 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t79, G_71013B3A56, 0x0);  // cold
                            u64 r12 = p12.x;  // cold
                            u64 y12 = p12.y;  // cold
                            u64 v76 = At<u64>(loc0, 0x8);  // cold
                            u32 v77 = At<u32>((void*)v76, 0x0);  // cold
                            u64 t80 = (u64)(s32)v77;  // cold
                            m117 = v77;  // cold
                            m116 = t80;  // cold
                            m115 = r12;  // cold
                            m114 = y12;  // cold
                        }
                        u64 v78 = At<u64>((void*)v25, 0x38);  // cold
                        u64 m121;  // cold
                        if (m117 != 0) {  // cold
                            u64 t81 = (u64)&((u16*)(m116))[m116];  // cold
                            u64 t82 = (u64)(t81 << 2);  // cold
                            u64 l25 = v78;  // cold
                            u64 l26 = t82;  // cold
                            u64 l27 = m115;  // cold
                            for (;;) {  // cold
                                u64 v79 = At<u64>((void*)l25, 0x0);  // cold
                                u64 t83 = (u64)(l26 - 0xCull);  // cold
                                u32 v80 = At<u32>((void*)l25, 0x8);  // cold
                                At<u32>((void*)l27, 0x8) = v80;  // cold
                                At<u64>((void*)l27, 0x0) = v79;  // cold
                                if (l26 != 0xCull) {  // cold
                                    u64 nl25 = (u64)((u64)l25 + 0xC);  // cold
                                    u64 nl26 = t83;  // cold
                                    u64 nl27 = (u64)((u64)l27 + 0xC);  // cold
                                    l25 = nl25;  // cold
                                    l26 = nl26;  // cold
                                    l27 = nl27;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v81 = At<u64>((void*)v25, 0x38);  // cold
                            m121 = v81;  // cold
                        } else {
                            m121 = v78;  // cold
                        }
                        Fn_Free(m121, m114);  // cold
                        At<u64>((void*)v25, 0x38) = m115;  // cold
                        At<u32>((void*)v25, 0x34) = (u32)l24;  // cold
                    }
                    u32 v82 = At<u32>((void*)v25, 0x0);
                    u32 v83 = At<u32>((void*)v25, 0x4);
                    u32 m128;
                    if ((s32)v82 >= (s32)v83) {
                        u32 t84 = (u32)(v83 << 1);  // cold
                        u32 t85 = (u32)((v83 == 0x0u) ? 0x4u : t84);  // cold
                        u64 t86 = (u64)(s32)t85;  // cold
                        Fn_ConfigArray_Reserve(v25, t86);  // cold
                        u32 v84 = At<u32>((void*)v25, 0x0);  // cold
                        m128 = v84;  // cold
                    } else {
                        m128 = v82;
                    }
                    u32 t87 = (u32)(m128 + 0x1u);
                    At<u32>((void*)v25, 0x0) = t87;
                    u64 v85 = At<u64>((void*)v25, 0x8);
                    u64 t88 = (u64)&((f32*)(v85))[(u64)(s32)m128];
                    At<u32>((void*)t88, 0x0) = 0x1;
                    u64 r15 = Fn_AllocTagged(0xE0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                    At<u64>((void*)r15, 0x18) = 0x0;
                    At<u64>((void*)r15, 0x20) = 0x0;
                    At<u64>((void*)r15, 0x5C) = 0x0;
                    At<u64>((void*)r15, 0x64) = 0x0;
                    At<u32>((void*)r15, 0x6C) = 0x0;
                    At<u32>((void*)r15, 0xAC) = 0x0;
                    At<u64>((void*)r15, 0xA4) = 0x0;
                    At<u64>((void*)r15, 0x9C) = 0x0;
                    At<u64>((void*)r15, 0x94) = 0x0;
                    At<u64>((void*)r15, 0x8C) = 0x0;
                    At<u64>((void*)r15, 0x84) = 0x0;
                    At<u64>((void*)r15, 0x7C) = 0x0;
                    At<u64>((void*)r15, 0xBC) = 0x0;
                    At<u64>((void*)r15, 0xC4) = 0x0;
                    At<u64>((void*)r15, 0xCC) = 0x0;
                    At<u64>((void*)r15, 0xD4) = 0x0;
                    At<u32>((void*)r15, 0xDC) = 0x0;
                    At<u64>((void*)r15, 0x8) = 0x50000005F;
                    At<u64>((void*)r15, 0x10) = 0x0;
                    At<void*>((void*)r15, 0x0) = G_7101785F60;
                    At<u32>((void*)r15, 0x58) = 0x3F800000;
                    At<u64>((void*)r15, 0x48) = 0x0;
                    At<u64>((void*)r15, 0x50) = 0x3F800000;
                    u64 v86 = At<u64>(G_71013BFAC4, 0);
                    u32 v87 = At<u32>(G_71013BFAC4, 0x8);
                    At<u32>((void*)r15, 0x78) = v87;
                    At<u64>((void*)r15, 0x70) = v86;
                    At<u32>((void*)r15, 0xB8) = v87;
                    At<u64>((void*)r15, 0xB0) = v86;
                    At<u64>(loc0, 0x10) = v86;
                    At<u64>((void*)r15, 0x28) = 0x0;
                    At<u64>((void*)r15, 0x30) = 0x0;
                    At<u64>((void*)r15, 0x38) = 0x0;
                    At<u64>((void*)r15, 0x40) = 0x0;
                    u32 v88 = At<u32>((void*)v25, 0x10);
                    u32 v89 = At<u32>((void*)v25, 0x14);
                    u32 m131;
                    if ((s32)v88 >= (s32)v89) {
                        u32 t89 = (u32)(v89 << 1);  // cold
                        u32 t90 = (u32)((v89 == 0x0u) ? 0x4u : t89);  // cold
                        u64 t91 = (u64)(s32)t90;  // cold
                        Fn_7100B6FF64(m111, t91);  // cold
                        u32 v90 = At<u32>((void*)m111, 0x0);  // cold
                        m131 = v90;  // cold
                    } else {
                        m131 = v88;
                    }
                    u64 v91 = At<u64>((void*)v25, 0x18);
                    u32 t92 = (u32)(m131 + 0x1u);
                    At<u32>((void*)v25, 0x10) = t92;
                    u64 t93 = (u64)&((u64*)(v91))[(u64)(s32)m131];
                    At<u64>((void*)t93, 0x0) = r15;
                    u32 v92 = At<u32>((void*)v25, 0x20);
                    u32 v93 = At<u32>((void*)v25, 0x24);
                    u32 m135;
                    if ((s32)v92 >= (s32)v93) {
                        u64 v94 = At<u64>(loc0, 0x28);  // cold
                        u32 t94 = (u32)(v93 << 1);  // cold
                        u32 t95 = (u32)((v93 == 0x0u) ? 0x4u : t94);  // cold
                        u64 t96 = (u64)(s32)t95;  // cold
                        Fn_7100B6FEC0(v94, t96);  // cold
                        u32 v95 = At<u32>((void*)v94, 0x0);  // cold
                        m135 = v95;  // cold
                    } else {
                        m135 = v92;
                    }
                    u64 v96 = At<u64>((void*)v25, 0x28);
                    u32 t97 = (u32)(m135 + 0x1u);
                    At<u32>((void*)v25, 0x20) = t97;
                    u64 t98 = (u64)(v96 + (u64)(s64)(s32)m135 * (u64)(s64)(s32)0x38u);
                    Fn_memcpy(t98, t21, 0x38);
                    u32 v97 = At<u32>((void*)v25, 0x30);
                    u32 v98 = At<u32>((void*)v25, 0x34);
                    u64 v99 = At<u64>(loc0, 0x18);
                    u32 m143;
                    if ((s32)v97 >= (s32)v98) {
                        u64 v100 = At<u64>(loc0, 0x8);  // cold
                        u32 t99 = (u32)(v98 << 1);  // cold
                        u32 t100 = (u32)((v98 == 0x0u) ? 0x4u : t99);  // cold
                        u64 t101 = (u64)(s32)t100;  // cold
                        Fn_ReservePacked12HeapArray(v100, t101);  // cold
                        u32 v101 = At<u32>((void*)v100, 0x0);  // cold
                        m143 = v101;  // cold
                    } else {
                        m143 = v97;
                    }
                    u32 t102 = (u32)(m143 + 0x1u);
                    At<u64>((void*)v99, 0x0) = 0x0;
                    At<u32>((void*)v25, 0x30) = t102;
                    u64 v102 = At<u64>((void*)v25, 0x38);
                    u64 t103 = (u64)(v102 + (u64)(s64)(s32)m143 * (u64)(s64)(s32)0xCu);
                    At<u32>((void*)v99, 0x8) = 0x0;
                    At<u32>(loc30, 0x24) = v87;
                    At<u64>(loc30, 0x38) = 0x0;
                    At<u64>(loc30, 0x28) = 0x0;
                    At<u64>(loc30, 0x30) = 0x0;
                    At<u32>(loc30, 0x40) = 0x0;
                    At<u32>(loc30, 0x4C) = v87;
                    At<u32>((void*)t103, 0x8) = 0x0;
                    At<u64>((void*)t103, 0x0) = 0x0;
                    At<u64>(loc30, 0x50) = 0x0;
                    At<u64>(loc30, 0x58) = 0x0;
                    At<u64>(loc30, 0x0) = 0x0;
                    At<u64>(loc30, 0x8) = 0x3E99999ABF800000;
                    u64 v103 = At<u64>(loc0, 0x10);
                    At<u64>(loc30, 0x1C) = v103;
                    At<u64>(loc30, 0x44) = v103;
                    u64 v104 = G_7101832E58;
                    if (!(v104 == 0)) {
                        f32 v105 = At<f32>((void*)v104, 0xC);
                        u64 v106 = At<u64>((void*)v104, 0x0);
                        At<u64>(loc30, 0x0) = v106;
                        u32 v107 = At<u32>((void*)v104, 0x8);
                        At<f32>(loc30, 0xC) = v105;
                        At<u32>(loc30, 0x8) = v107;
                        Fn_memcpy(v99, (u64)((u64)v104 + 0x10), 0x28);
                        Fn_memcpy((u64)(u64)(loc30 + 0x38), (u64)((u64)v104 + 0x38), 0x28);
                    }
                    u32 v108 = At<u32>((void*)v25, 0x0);
                    u32 t104 = (u32)(v108 - 0x1u);
                    Pair2 p22 = Fn_710011AC24(v25, (loc30 + 0x0), (u64)t104, 0.0f);
                    u64 r22 = p22.x;
                    u64 y22 = p22.y;
                    u32 v109 = At<u32>((void*)v25, 0x0);
                    u32 t105 = (u32)(v109 - 0x1u);
                    m297 = (u64)t105;
                    m294 = r22;
                    m295 = y22;
                } else {
                    u64 v110 = At<u64>((void*)v25, 0x8);
                    u64 m289;
                    u64 m286;
                    u64 m287;
                    u64 l28 = 0x0;
                    for (;;) {
                        u64 t106 = (u64)&((f32*)(v110))[l28];
                        u32 v111 = At<u32>((void*)t106, 0x0);
                        if (v111 == 0) {
                            u64 v112 = At<u64>((void*)v25, 0x28);  // cold
                            u64 t107 = (u64)(v112 + l28 * 0x38ull);  // cold
                            Fn_memcpy(t107, t21, 0x38);  // cold
                            u64 v113 = At<u64>((void*)v25, 0x8);  // cold
                            At<u64>(loc30, 0x10) = 0x0;  // cold
                            At<u32>(loc30, 0x18) = 0x0;  // cold
                            u64 t108 = (u64)&((f32*)(v113))[l28];  // cold
                            u32 v114 = At<u32>((void*)t108, 0x0);  // cold
                            At<u64>(loc30, 0x38) = 0x0;  // cold
                            At<u64>(loc30, 0x28) = 0x0;  // cold
                            At<u64>(loc30, 0x30) = 0x0;  // cold
                            u32 t109 = (u32)(v114 + 0x1u);  // cold
                            At<u32>(loc30, 0x40) = 0x0;  // cold
                            At<u64>(loc30, 0x50) = 0x0;  // cold
                            At<u64>(loc30, 0x58) = 0x0;  // cold
                            u64 t110 = (u64)&((f32*)(v113))[l28];  // cold
                            At<u32>((void*)t110, 0x0) = t109;  // cold
                            At<u64>(loc30, 0x0) = 0x0;  // cold
                            At<u64>(loc30, 0x8) = 0x3E99999ABF800000;  // cold
                            u64 v115 = At<u64>(G_71013BFAC4, 0);  // cold
                            u32 v116 = At<u32>(G_71013BFAC4, 0x8);  // cold
                            At<u64>(loc30, 0x1C) = v115;  // cold
                            At<u64>(loc30, 0x44) = v115;  // cold
                            At<u32>(loc30, 0x24) = v116;  // cold
                            At<u32>(loc30, 0x4C) = v116;  // cold
                            u64 v117 = G_7101832E58;  // cold
                            if (!(v117 == 0)) {  // cold
                                f32 v118 = At<f32>((void*)v117, 0xC);  // cold
                                u64 v119 = At<u64>((void*)v117, 0x0);  // cold
                                At<u64>(loc30, 0x0) = v119;  // cold
                                u32 v120 = At<u32>((void*)v117, 0x8);  // cold
                                At<f32>(loc30, 0xC) = v118;  // cold
                                At<u32>(loc30, 0x8) = v120;  // cold
                                Fn_memcpy((u64)(u64)(loc30 + 0x10), (u64)((u64)v117 + 0x10), 0x28);  // cold
                                Fn_memcpy((u64)(u64)(loc30 + 0x38), (u64)((u64)v117 + 0x38), 0x28);  // cold
                            }
                            Pair2 p26 = Fn_710011AC24(v25, (loc30 + 0x0), (u64)(u32)l28, 0.0f);  // cold
                            u64 r26 = p26.x;  // cold
                            u64 y26 = p26.y;  // cold
                            m289 = l28;  // cold
                            m286 = r26;  // cold
                            m287 = y26;  // cold
                            break;
                        } else {
                            if ((u64)((u64)l28 + 0x1) != (u64)v28) {
                                l28 = (u64)((u64)l28 + 0x1);
                                continue;
                            } else {
                                u64 v121 = (u64)(s32)At<u32>((void*)v25, 0x4);
                                u64 t111 = (u64)(s32)v28;
                                u64 t112 = (u64)(t111 + 0x1ull);
                                u64 m173;
                                if (t112 <= v121) {
                                    m173 = l4;
                                } else {
                                    u32 t113 = (u32)((u32)v121 << 1);
                                    u32 t114 = (u32)((t113 > 0x1u) ? t113 : 0x0u + 1);
                                    u64 t115 = (u64)(s32)t114;
                                    u64 l29 = t115;
                                    for (;;) {
                                        u64 t116 = (u64)(l29 << 1);
                                        if (l29 < t112) {
                                            l29 = t116;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t117 = (u64)(l29 << 2);
                                    u32 m161;
                                    u64 m162;
                                    u64 m160;
                                    if (t117 == 0) {
                                        m161 = v28;  // cold
                                        m162 = t111;  // cold
                                        m160 = 0x0;  // cold
                                    } else {
                                        u64 r27 = Fn__ZnamPKcPv(t117, G_71013B3A56, 0x0);
                                        u32 v122 = At<u32>((void*)v25, 0x0);
                                        u64 t118 = (u64)(s32)v122;
                                        m161 = v122;
                                        m162 = t118;
                                        m160 = r27;
                                    }
                                    u64 v123 = At<u64>((void*)v25, 0x8);
                                    u64 m165;
                                    if (m161 == 0) {
                                        m165 = v123;
                                    } else {
                                        u64 t119 = (u64)(m162 << 2);
                                        u64 l30 = v123;
                                        u64 l31 = t119;
                                        u64 l32 = m160;
                                        for (;;) {
                                            u32 v124 = At<u32>((void*)l30, 0x0);
                                            u64 t120 = (u64)(l31 - 0x4ull);
                                            At<u32>((void*)l32, 0x0) = v124;
                                            if (l31 != 0x4ull) {
                                                u64 nl30 = (u64)((u64)l30 + 0x4);
                                                u64 nl31 = t120;
                                                u64 nl32 = (u64)((u64)l32 + 0x4);
                                                l30 = nl30;
                                                l31 = nl31;
                                                l32 = nl32;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v125 = At<u64>((void*)v25, 0x8);
                                        m165 = v125;
                                    }
                                    u64 m171;
                                    if (m165 != 0) {
                                        u64 v126 = At<u64>(G_710182C348, 0x10);  // cold
                                        u64 v127 = At<u64>(G_710182C348, 0);  // cold
                                        u64 t121 = (u64)(m165 - v127);  // cold
                                        u64 t122 = (u64)(t121 >> 17);  // cold
                                        u64 t123 = (u64)(t122 & 0x7FFFFFFFFFF8ull);  // cold
                                        u64 t124 = (u64)((u8*)v126) + t123;  // cold
                                        u64 v128 = At<u64>((void*)t124, 0x0);  // cold
                                        u64 v129 = G_710182C368;  // cold
                                        u64 t125 = (u64)((v128 == 0x0ull) ? v129 : v128);  // cold
                                        u64 m169;  // cold
                                        if (t125 == 0) {  // cold
                                            m169 = m165;  // cold
                                        } else {
                                            u64 v130 = At<u64>((void*)t125, 0x0);  // cold
                                            u64 v131 = At<u64>((void*)v130, 0x30);  // cold
                                            Pair2 p28 = ((Pair2 (*)(u64, u64))v131)(t125, m165);  // cold
                                            u64 r28 = p28.x;  // cold
                                            u64 y28 = p28.y;  // cold
                                            m169 = y28;  // cold
                                        }
                                        m171 = m169;  // cold
                                    } else {
                                        m171 = m165;
                                    }
                                    At<u64>((void*)v25, 0x8) = m160;
                                    At<u32>((void*)v25, 0x4) = (u32)l29;
                                    m173 = m171;
                                }
                                u32 v132 = At<u32>((void*)v25, 0x10);
                                u64 v133 = (u64)(s32)At<u32>((void*)v25, 0x14);
                                u64 t126 = (u64)(s32)v132;
                                u64 t127 = (u64)(t126 + 0x1ull);
                                u64 m208;
                                u64 m206;
                                if (t127 <= v133) {
                                    m208 = (u64)((u64)v25 + 0x10);
                                    m206 = m173;
                                } else {
                                    u32 t128 = (u32)((u32)v133 << 1);
                                    u32 t129 = (u32)((t128 > 0x1u) ? t128 : 0x0u + 1);
                                    u64 t130 = (u64)(s32)t129;
                                    u64 l33 = t130;
                                    for (;;) {
                                        u64 t131 = (u64)(l33 << 1);
                                        if (l33 < t127) {
                                            l33 = t131;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t132 = (u64)(l33 << 3);
                                    u32 m180;
                                    u64 m179;
                                    u64 m178;
                                    u64 m176;
                                    u64 m177;
                                    if (t132 == 0) {
                                        m180 = v132;  // cold
                                        m179 = t126;  // cold
                                        m178 = 0x0;  // cold
                                        m176 = t132;  // cold
                                        m177 = m173;  // cold
                                    } else {
                                        Pair2 p29 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t132, G_71013B3A56, 0x0);
                                        u64 r29 = p29.x;
                                        u64 y29 = p29.y;
                                        u32 v134 = At<u32>((void*)v25, 0x10);
                                        u64 t133 = (u64)(s32)v134;
                                        m180 = v134;
                                        m179 = t133;
                                        m178 = r29;
                                        m176 = r29;
                                        m177 = y29;
                                    }
                                    u64 v135 = At<u64>((void*)v25, 0x18);
                                    u64 m196;
                                    u64 m194;
                                    u64 m195;
                                    u64 m193;
                                    if (m180 == 0) {
                                        m196 = v135;
                                        m194 = m178;
                                        m195 = (u64)((u64)v25 + 0x10);
                                        m193 = m177;
                                    } else {
                                        u64 t134 = (u64)(m179 << 3);
                                        At<u64>(loc0, 0x8) = m178;
                                        u64 l34 = v135;
                                        u64 l35 = t134;
                                        u64 l36 = m178;
                                        for (;;) {
                                            u64 v136 = At<u64>((void*)l34, 0x0);
                                            u64 t135 = (u64)(l35 - 0x8ull);
                                            At<u64>((void*)l34, 0x0) = 0x0;
                                            At<u64>((void*)l36, 0x0) = v136;
                                            if (l35 != 0x8ull) {
                                                u64 nl34 = (u64)((u64)l34 + 0x8);
                                                u64 nl35 = t135;
                                                u64 nl36 = (u64)((u64)l36 + 0x8);
                                                l34 = nl34;
                                                l35 = nl35;
                                                l36 = nl36;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v137 = At<u64>((void*)v25, 0x18);
                                        At<void*>(loc0, 0x10) = (u8*)v25 + 0x10;
                                        u64 v138 = (u64)(s32)At<u32>((void*)v25, 0x10);
                                        u64 m191;
                                        u64 m189;
                                        if ((u32)v138 == 0) {
                                            m191 = v137;
                                            m189 = m177;
                                        } else {
                                            u64 t136 = (u64)(v138 << 3);
                                            u64 m186;
                                            u64 l37 = m176;
                                            u64 l38 = m177;
                                            u64 l39 = t136;
                                            u64 l40 = v137;
                                            u64 l41 = v138;
                                            for (;;) {
                                                u64 v139 = At<u64>((void*)l40, 0x0);
                                                u64 m183;
                                                u64 m184;
                                                if (v139 == 0) {
                                                    m183 = v139;
                                                    m184 = l38;
                                                } else {
                                                    At<u64>((void*)l40, 0x0) = 0x0;
                                                    u64 v140 = At<u64>((void*)v139, 0x0);
                                                    u64 v141 = At<u64>((void*)v140, 0x8);
                                                    Pair2 p30 = ((Pair2 (*)(u64, u64))v141)(v139, l38);
                                                    u64 r30 = p30.x;
                                                    u64 y30 = p30.y;
                                                    m183 = r30;
                                                    m184 = y30;
                                                }
                                                u64 t137 = (u64)(l39 - 0x8ull);
                                                if (l39 != 0x8ull) {
                                                    u64 nl37 = m183;
                                                    u64 nl38 = m184;
                                                    u64 nl39 = t137;
                                                    u64 nl40 = (u64)((u64)l40 + 0x8);
                                                    l37 = nl37;
                                                    l38 = nl38;
                                                    l39 = nl39;
                                                    l40 = nl40;
                                                    continue;
                                                } else {
                                                    m186 = m184;
                                                    break;
                                                }
                                            }
                                            u64 v142 = At<u64>((void*)v25, 0x18);
                                            m191 = v142;
                                            m189 = m186;
                                        }
                                        u64 v143 = At<u64>(loc0, 0x8);
                                        u64 v144 = At<u64>(loc0, 0x10);
                                        m196 = m191;
                                        m194 = v143;
                                        m195 = v144;
                                        m193 = m189;
                                    }
                                    u64 m203;
                                    u64 m202;
                                    if (m196 != 0) {
                                        u64 v145 = At<u64>(G_710182C348, 0x10);  // cold
                                        u64 v146 = At<u64>(G_710182C348, 0);  // cold
                                        u64 t138 = (u64)(m196 - v146);  // cold
                                        u64 t139 = (u64)(t138 >> 17);  // cold
                                        u64 t140 = (u64)(t139 & 0x7FFFFFFFFFF8ull);  // cold
                                        u64 t141 = (u64)((u8*)v145) + t140;  // cold
                                        u64 v147 = At<u64>((void*)t141, 0x0);  // cold
                                        u64 v148 = G_710182C368;  // cold
                                        u64 t142 = (u64)((v147 == 0x0ull) ? v148 : v147);  // cold
                                        u64 m199;  // cold
                                        u64 m198;  // cold
                                        if (t142 == 0) {  // cold
                                            m199 = m194;  // cold
                                            m198 = m193;  // cold
                                        } else {
                                            u64 v149 = At<u64>((void*)t142, 0x0);  // cold
                                            u64 v150 = At<u64>((void*)v149, 0x30);  // cold
                                            Pair2 p31 = ((Pair2 (*)(u64, u64))v150)(t142, m196);  // cold
                                            u64 r31 = p31.x;  // cold
                                            u64 y31 = p31.y;  // cold
                                            m199 = m194;  // cold
                                            m198 = y31;  // cold
                                        }
                                        m203 = m199;  // cold
                                        m202 = m198;  // cold
                                    } else {
                                        m203 = m194;
                                        m202 = m193;
                                    }
                                    At<u64>((void*)v25, 0x18) = m203;
                                    At<u32>((void*)v25, 0x14) = (u32)l33;
                                    m208 = m195;
                                    m206 = m202;
                                }
                                u32 v151 = At<u32>((void*)v25, 0x20);
                                u32 v152 = At<u32>((void*)v25, 0x24);
                                u64 t143 = (u64)(s32)v152;
                                u64 t144 = (u64)(s32)v151;
                                u64 t145 = (u64)(t144 + 0x1ull);
                                u64 m238;
                                u64 m240;
                                if (t145 <= t143) {
                                    m238 = m206;
                                    m240 = m208;
                                } else {
                                    u32 t146 = (u32)((u32)t143 << 1);
                                    u32 t147 = (u32)((t146 > 0x1u) ? t146 : 0x0u + 1);
                                    u64 t148 = (u64)(s32)t147;
                                    u64 l42 = t148;
                                    for (;;) {
                                        u64 t149 = (u64)(l42 << 1);
                                        if (l42 < t145) {
                                            l42 = t149;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t150 = (u64)(l42 << 6);
                                    u64 t151 = (u64)(t150 - (l42 << 3));
                                    u32 m215;
                                    u64 m214;
                                    u64 m213;
                                    u64 m211;
                                    u64 m212;
                                    if (t150 == (l42 << 3)) {
                                        m215 = v151;  // cold
                                        m214 = t144;  // cold
                                        m213 = 0x0;  // cold
                                        m211 = t151;  // cold
                                        m212 = m206;  // cold
                                    } else {
                                        Pair2 p32 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t151, G_71013B3A56, 0x0);
                                        u64 r32 = p32.x;
                                        u64 y32 = p32.y;
                                        u64 v153 = At<u64>(loc0, 0x28);
                                        u32 v154 = At<u32>((void*)v153, 0x0);
                                        u64 t152 = (u64)(s32)v154;
                                        m215 = v154;
                                        m214 = t152;
                                        m213 = r32;
                                        m211 = r32;
                                        m212 = y32;
                                    }
                                    u64 v155 = At<u64>((void*)v25, 0x28);
                                    u64 m228;
                                    u64 m225;
                                    u64 m227;
                                    u64 m224;
                                    u64 m226;
                                    if (m215 != 0) {
                                        u64 t153 = (u64)(m214 << 6);  // cold
                                        At<u64>(loc0, 0x8) = l42;  // cold
                                        At<u64>(loc0, 0x10) = m208;  // cold
                                        u64 t154 = (u64)(t153 - (m214 << 3));  // cold
                                        At<u64>(loc0, 0x0) = m213;  // cold
                                        u64 m221;  // cold
                                        u64 l43 = m211;  // cold
                                        u64 l44 = t154;  // cold
                                        u64 l45 = m213;  // cold
                                        u64 l46 = v155;  // cold
                                        for (;;) {  // cold
                                            Pair2 p33 = Fn_memcpy(l45, l46, 0x38);  // cold
                                            u64 r33 = p33.x;  // cold
                                            u64 y33 = p33.y;  // cold
                                            u64 t155 = (u64)(l44 - 0x38ull);  // cold
                                            if (l44 != 0x38ull) {  // cold
                                                u64 nl43 = r33;  // cold
                                                u64 nl44 = t155;  // cold
                                                u64 nl45 = (u64)((u64)l45 + 0x38);  // cold
                                                u64 nl46 = (u64)((u64)l46 + 0x38);  // cold
                                                l43 = nl43;  // cold
                                                l44 = nl44;  // cold
                                                l45 = nl45;  // cold
                                                l46 = nl46;  // cold
                                                continue;
                                            } else {
                                                m221 = y33;  // cold
                                                break;
                                            }
                                        }
                                        u64 v156 = At<u64>((void*)v25, 0x28);  // cold
                                        u64 v157 = At<u64>(loc0, 0x8);  // cold
                                        u64 v158 = At<u64>(loc0, 0x10);  // cold
                                        u64 v159 = At<u64>(loc0, 0x0);  // cold
                                        m228 = v156;  // cold
                                        m225 = v159;  // cold
                                        m227 = v157;  // cold
                                        m224 = m221;  // cold
                                        m226 = v158;  // cold
                                    } else {
                                        m228 = v155;
                                        m225 = m213;
                                        m227 = l42;
                                        m224 = m212;
                                        m226 = m208;
                                    }
                                    u64 m235;
                                    u64 m234;
                                    if (m228 != 0) {
                                        u64 v160 = At<u64>(G_710182C348, 0x10);  // cold
                                        u64 v161 = At<u64>(G_710182C348, 0);  // cold
                                        u64 t156 = (u64)(m228 - v161);  // cold
                                        u64 t157 = (u64)(t156 >> 17);  // cold
                                        u64 t158 = (u64)(t157 & 0x7FFFFFFFFFF8ull);  // cold
                                        u64 t159 = (u64)((u8*)v160) + t158;  // cold
                                        u64 v162 = At<u64>((void*)t159, 0x0);  // cold
                                        u64 v163 = G_710182C368;  // cold
                                        u64 t160 = (u64)((v162 == 0x0ull) ? v163 : v162);  // cold
                                        u64 m231;  // cold
                                        u64 m230;  // cold
                                        if (t160 == 0) {  // cold
                                            m231 = m225;  // cold
                                            m230 = m224;  // cold
                                        } else {
                                            u64 v164 = At<u64>((void*)t160, 0x0);  // cold
                                            u64 v165 = At<u64>((void*)v164, 0x30);  // cold
                                            Pair2 p34 = ((Pair2 (*)(u64, u64))v165)(t160, m228);  // cold
                                            u64 r34 = p34.x;  // cold
                                            u64 y34 = p34.y;  // cold
                                            m231 = m225;  // cold
                                            m230 = y34;  // cold
                                        }
                                        m235 = m231;  // cold
                                        m234 = m230;  // cold
                                    } else {
                                        m235 = m225;
                                        m234 = m224;
                                    }
                                    At<u64>((void*)v25, 0x28) = m235;
                                    At<u32>((void*)v25, 0x24) = (u32)m227;
                                    m238 = m234;
                                    m240 = m226;
                                }
                                u32 v166 = At<u32>((void*)v25, 0x30);
                                At<void*>(loc0, 0x8) = (u8*)v25 + 0x30;
                                u64 v167 = (u64)(s32)At<u32>((void*)v25, 0x34);
                                u64 t161 = (u64)(s32)v166;
                                u64 t162 = (u64)(t161 + 0x1ull);
                                if (t162 > v167) {
                                    u32 t163 = (u32)((u32)v167 << 1);  // cold
                                    u32 t164 = (u32)((t163 > 0x1u) ? t163 : 0x0u + 1);  // cold
                                    u64 t165 = (u64)(s32)t164;  // cold
                                    u64 l47 = t165;  // cold
                                    for (;;) {  // cold
                                        u64 t166 = (u64)(l47 << 1);  // cold
                                        if (l47 < t162) {  // cold
                                            l47 = t166;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t167 = (u64)&((u16*)(l47))[l47];  // cold
                                    u64 t168 = (u64)(t167 << 2);  // cold
                                    u32 m247;  // cold
                                    u64 m246;  // cold
                                    u64 m245;  // cold
                                    u64 m244;  // cold
                                    if (t168 == 0) {  // cold
                                        m247 = v166;  // cold
                                        m246 = t161;  // cold
                                        m245 = 0x0;  // cold
                                        m244 = m238;  // cold
                                    } else {
                                        Pair2 p35 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t168, G_71013B3A56, 0x0);  // cold
                                        u64 r35 = p35.x;  // cold
                                        u64 y35 = p35.y;  // cold
                                        u64 v168 = At<u64>(loc0, 0x8);  // cold
                                        u32 v169 = At<u32>((void*)v168, 0x0);  // cold
                                        u64 t169 = (u64)(s32)v169;  // cold
                                        m247 = v169;  // cold
                                        m246 = t169;  // cold
                                        m245 = r35;  // cold
                                        m244 = y35;  // cold
                                    }
                                    u64 v170 = At<u64>((void*)v25, 0x38);  // cold
                                    u64 m251;  // cold
                                    if (m247 != 0) {  // cold
                                        u64 t170 = (u64)&((u16*)(m246))[m246];  // cold
                                        u64 t171 = (u64)(t170 << 2);  // cold
                                        u64 l48 = v170;  // cold
                                        u64 l49 = t171;  // cold
                                        u64 l50 = m245;  // cold
                                        for (;;) {  // cold
                                            u64 v171 = At<u64>((void*)l48, 0x0);  // cold
                                            u64 t172 = (u64)(l49 - 0xCull);  // cold
                                            u32 v172 = At<u32>((void*)l48, 0x8);  // cold
                                            At<u32>((void*)l50, 0x8) = v172;  // cold
                                            At<u64>((void*)l50, 0x0) = v171;  // cold
                                            if (l49 != 0xCull) {  // cold
                                                u64 nl48 = (u64)((u64)l48 + 0xC);  // cold
                                                u64 nl49 = t172;  // cold
                                                u64 nl50 = (u64)((u64)l50 + 0xC);  // cold
                                                l48 = nl48;  // cold
                                                l49 = nl49;  // cold
                                                l50 = nl50;  // cold
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v173 = At<u64>((void*)v25, 0x38);  // cold
                                        m251 = v173;  // cold
                                    } else {
                                        m251 = v170;  // cold
                                    }
                                    Fn_Free(m251, m244);  // cold
                                    At<u64>((void*)v25, 0x38) = m245;  // cold
                                    At<u32>((void*)v25, 0x34) = (u32)l47;  // cold
                                }
                                u32 v174 = At<u32>((void*)v25, 0x0);
                                u32 v175 = At<u32>((void*)v25, 0x4);
                                u32 m259;
                                if ((s32)v174 >= (s32)v175) {
                                    u32 t173 = (u32)(v175 << 1);  // cold
                                    u32 t174 = (u32)((v175 == 0x0u) ? 0x4u : t173);  // cold
                                    u64 t175 = (u64)(s32)t174;  // cold
                                    Fn_ConfigArray_Reserve(v25, t175);  // cold
                                    u32 v176 = At<u32>((void*)v25, 0x0);  // cold
                                    m259 = v176;  // cold
                                } else {
                                    m259 = v174;
                                }
                                u32 t176 = (u32)(m259 + 0x1u);
                                At<u32>((void*)v25, 0x0) = t176;
                                u64 v177 = At<u64>((void*)v25, 0x8);
                                u64 t177 = (u64)&((f32*)(v177))[(u64)(s32)m259];
                                At<u32>((void*)t177, 0x0) = 0x1;
                                u64 r38 = Fn_AllocTagged(0xE0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                                At<u64>((void*)r38, 0x18) = 0x0;
                                At<u64>((void*)r38, 0x20) = 0x0;
                                At<u64>((void*)r38, 0x5C) = 0x0;
                                At<u64>((void*)r38, 0x64) = 0x0;
                                At<u32>((void*)r38, 0x6C) = 0x0;
                                At<u32>((void*)r38, 0xAC) = 0x0;
                                At<u64>((void*)r38, 0xA4) = 0x0;
                                At<u64>((void*)r38, 0x9C) = 0x0;
                                At<u64>((void*)r38, 0x94) = 0x0;
                                At<u64>((void*)r38, 0x8C) = 0x0;
                                At<u64>((void*)r38, 0x84) = 0x0;
                                At<u64>((void*)r38, 0x7C) = 0x0;
                                At<u64>((void*)r38, 0xBC) = 0x0;
                                At<u64>((void*)r38, 0xC4) = 0x0;
                                At<u64>((void*)r38, 0xCC) = 0x0;
                                At<u64>((void*)r38, 0xD4) = 0x0;
                                At<u32>((void*)r38, 0xDC) = 0x0;
                                At<u64>((void*)r38, 0x8) = 0x50000005F;
                                At<u64>((void*)r38, 0x10) = 0x0;
                                At<void*>((void*)r38, 0x0) = G_7101785F60;
                                At<u32>((void*)r38, 0x58) = 0x3F800000;
                                At<u64>((void*)r38, 0x48) = 0x0;
                                At<u64>((void*)r38, 0x50) = 0x3F800000;
                                u64 v178 = At<u64>(G_71013BFAC4, 0);
                                u32 v179 = At<u32>(G_71013BFAC4, 0x8);
                                At<u32>((void*)r38, 0x78) = v179;
                                At<u64>((void*)r38, 0x70) = v178;
                                At<u32>((void*)r38, 0xB8) = v179;
                                At<u64>((void*)r38, 0xB0) = v178;
                                At<u64>(loc0, 0x10) = v178;
                                At<u64>((void*)r38, 0x28) = 0x0;
                                At<u64>((void*)r38, 0x30) = 0x0;
                                At<u64>((void*)r38, 0x38) = 0x0;
                                At<u64>((void*)r38, 0x40) = 0x0;
                                u32 v180 = At<u32>((void*)v25, 0x10);
                                u32 v181 = At<u32>((void*)v25, 0x14);
                                u32 m262;
                                if ((s32)v180 >= (s32)v181) {
                                    u32 t178 = (u32)(v181 << 1);  // cold
                                    u32 t179 = (u32)((v181 == 0x0u) ? 0x4u : t178);  // cold
                                    u64 t180 = (u64)(s32)t179;  // cold
                                    Fn_7100B6FF64(m240, t180);  // cold
                                    u32 v182 = At<u32>((void*)m240, 0x0);  // cold
                                    m262 = v182;  // cold
                                } else {
                                    m262 = v180;
                                }
                                u64 v183 = At<u64>((void*)v25, 0x18);
                                u32 t181 = (u32)(m262 + 0x1u);
                                At<u32>((void*)v25, 0x10) = t181;
                                u64 t182 = (u64)&((u64*)(v183))[(u64)(s32)m262];
                                At<u64>((void*)t182, 0x0) = r38;
                                u32 v184 = At<u32>((void*)v25, 0x20);
                                u32 v185 = At<u32>((void*)v25, 0x24);
                                u32 m266;
                                if ((s32)v184 >= (s32)v185) {
                                    u64 v186 = At<u64>(loc0, 0x28);  // cold
                                    u32 t183 = (u32)(v185 << 1);  // cold
                                    u32 t184 = (u32)((v185 == 0x0u) ? 0x4u : t183);  // cold
                                    u64 t185 = (u64)(s32)t184;  // cold
                                    Fn_7100B6FEC0(v186, t185);  // cold
                                    u32 v187 = At<u32>((void*)v186, 0x0);  // cold
                                    m266 = v187;  // cold
                                } else {
                                    m266 = v184;
                                }
                                u64 v188 = At<u64>((void*)v25, 0x28);
                                u32 t186 = (u32)(m266 + 0x1u);
                                At<u32>((void*)v25, 0x20) = t186;
                                u64 t187 = (u64)(v188 + (u64)(s64)(s32)m266 * (u64)(s64)(s32)0x38u);
                                Fn_memcpy(t187, t21, 0x38);
                                u32 v189 = At<u32>((void*)v25, 0x30);
                                u32 v190 = At<u32>((void*)v25, 0x34);
                                u64 v191 = At<u64>(loc0, 0x18);
                                u32 m274;
                                if ((s32)v189 >= (s32)v190) {
                                    u64 v192 = At<u64>(loc0, 0x8);  // cold
                                    u32 t188 = (u32)(v190 << 1);  // cold
                                    u32 t189 = (u32)((v190 == 0x0u) ? 0x4u : t188);  // cold
                                    u64 t190 = (u64)(s32)t189;  // cold
                                    Fn_ReservePacked12HeapArray(v192, t190);  // cold
                                    u32 v193 = At<u32>((void*)v192, 0x0);  // cold
                                    m274 = v193;  // cold
                                } else {
                                    m274 = v189;
                                }
                                u32 t191 = (u32)(m274 + 0x1u);
                                At<u64>((void*)v191, 0x0) = 0x0;
                                At<u32>((void*)v25, 0x30) = t191;
                                u64 v194 = At<u64>((void*)v25, 0x38);
                                u64 t192 = (u64)(v194 + (u64)(s64)(s32)m274 * (u64)(s64)(s32)0xCu);
                                At<u32>((void*)v191, 0x8) = 0x0;
                                At<u32>(loc30, 0x24) = v179;
                                At<u64>(loc30, 0x38) = 0x0;
                                At<u64>(loc30, 0x28) = 0x0;
                                At<u64>(loc30, 0x30) = 0x0;
                                At<u32>(loc30, 0x40) = 0x0;
                                At<u32>(loc30, 0x4C) = v179;
                                At<u32>((void*)t192, 0x8) = 0x0;
                                At<u64>((void*)t192, 0x0) = 0x0;
                                At<u64>(loc30, 0x50) = 0x0;
                                At<u64>(loc30, 0x58) = 0x0;
                                At<u64>(loc30, 0x0) = 0x0;
                                At<u64>(loc30, 0x8) = 0x3E99999ABF800000;
                                u64 v195 = At<u64>(loc0, 0x10);
                                At<u64>(loc30, 0x1C) = v195;
                                At<u64>(loc30, 0x44) = v195;
                                u64 v196 = G_7101832E58;
                                if (!(v196 == 0)) {
                                    f32 v197 = At<f32>((void*)v196, 0xC);
                                    u64 v198 = At<u64>((void*)v196, 0x0);
                                    At<u64>(loc30, 0x0) = v198;
                                    u32 v199 = At<u32>((void*)v196, 0x8);
                                    At<f32>(loc30, 0xC) = v197;
                                    At<u32>(loc30, 0x8) = v199;
                                    Fn_memcpy(v191, (u64)((u64)v196 + 0x10), 0x28);
                                    Fn_memcpy((u64)(u64)(loc30 + 0x38), (u64)((u64)v196 + 0x38), 0x28);
                                }
                                u32 v200 = At<u32>((void*)v25, 0x0);
                                u32 t193 = (u32)(v200 - 0x1u);
                                Pair2 p45 = Fn_710011AC24(v25, (loc30 + 0x0), (u64)t193, 0.0f);
                                u64 r45 = p45.x;
                                u64 y45 = p45.y;
                                u32 v201 = At<u32>((void*)v25, 0x0);
                                u32 t194 = (u32)(v201 - 0x1u);
                                m289 = (u64)t194;
                                m286 = r45;
                                m287 = y45;
                                break;
                            }
                        }
                    }
                    m297 = m289;
                    m294 = m286;
                    m295 = m287;
                }
                m588 = m297;
                m585 = m294;
                m586 = m295;
            } else {
                u64 v202 = At<u64>((void*)v25, 0x28);
                u64 m580;
                u64 m576;
                u64 m577;
                u64 l51 = l3;
                u64 l52 = v202;
                u64 l53 = 0x0;
                for (;;) {
                    Pair2 p46 = Fn_memcmp(t21, l52, 0x38);
                    u64 r46 = p46.x;
                    u64 y46 = p46.y;
                    if ((u32)r46 == 0) {
                        u64 v203 = At<u64>((void*)v25, 0x8);
                        u64 t195 = (u64)&((f32*)(v203))[l53];
                        u32 v204 = At<u32>((void*)t195, 0x0);
                        u32 t196 = (u32)(v204 + 0x1u);
                        u64 t197 = (u64)&((f32*)(v203))[l53];
                        At<u32>((void*)t197, 0x0) = t196;
                        m580 = l53;
                        m576 = r46;
                        m577 = y46;
                        break;
                    } else {
                        if ((u64)v27 != (u64)((u64)l53 + 0x1)) {
                            u64 nl51 = r46;
                            u64 nl52 = (u64)((u64)l52 + 0x38);
                            u64 nl53 = (u64)((u64)l53 + 0x1);
                            l51 = nl51;
                            l52 = nl52;
                            l53 = nl53;
                            continue;
                        } else {
                            u32 v205 = At<u32>((void*)v25, 0x0);
                            if ((s32)v205 < (s32)0x1u) {
                                u64 v206 = (u64)(s32)At<u32>((void*)v25, 0x4);
                                u64 t198 = (u64)(s32)v205;
                                u64 t199 = (u64)(t198 + 0x1ull);
                                u64 m314;
                                if (t199 <= v206) {
                                    m314 = y46;
                                } else {
                                    u32 t200 = (u32)((u32)v206 << 1);
                                    u32 t201 = (u32)((t200 > 0x1u) ? t200 : 0x0u + 1);
                                    u64 t202 = (u64)(s32)t201;
                                    u64 l54 = t202;
                                    for (;;) {
                                        u64 t203 = (u64)(l54 << 1);
                                        if (l54 < t199) {
                                            l54 = t203;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t204 = (u64)(l54 << 2);
                                    u32 m302;
                                    u64 m303;
                                    u64 m301;
                                    if (t204 == 0) {
                                        m302 = v205;  // cold
                                        m303 = t198;  // cold
                                        m301 = 0x0;  // cold
                                    } else {
                                        u64 r47 = Fn__ZnamPKcPv(t204, G_71013B3A56, 0x0);
                                        u32 v207 = At<u32>((void*)v25, 0x0);
                                        u64 t205 = (u64)(s32)v207;
                                        m302 = v207;
                                        m303 = t205;
                                        m301 = r47;
                                    }
                                    u64 v208 = At<u64>((void*)v25, 0x8);
                                    u64 m306;
                                    if (m302 == 0) {
                                        m306 = v208;
                                    } else {
                                        u64 t206 = (u64)(m303 << 2);
                                        u64 l55 = v208;
                                        u64 l56 = t206;
                                        u64 l57 = m301;
                                        for (;;) {
                                            u32 v209 = At<u32>((void*)l55, 0x0);
                                            u64 t207 = (u64)(l56 - 0x4ull);
                                            At<u32>((void*)l57, 0x0) = v209;
                                            if (l56 != 0x4ull) {
                                                u64 nl55 = (u64)((u64)l55 + 0x4);
                                                u64 nl56 = t207;
                                                u64 nl57 = (u64)((u64)l57 + 0x4);
                                                l55 = nl55;
                                                l56 = nl56;
                                                l57 = nl57;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v210 = At<u64>((void*)v25, 0x8);
                                        m306 = v210;
                                    }
                                    u64 m312;
                                    if (m306 != 0) {
                                        u64 v211 = At<u64>(G_710182C348, 0x10);  // cold
                                        u64 v212 = At<u64>(G_710182C348, 0);  // cold
                                        u64 t208 = (u64)(m306 - v212);  // cold
                                        u64 t209 = (u64)(t208 >> 17);  // cold
                                        u64 t210 = (u64)(t209 & 0x7FFFFFFFFFF8ull);  // cold
                                        u64 t211 = (u64)((u8*)v211) + t210;  // cold
                                        u64 v213 = At<u64>((void*)t211, 0x0);  // cold
                                        u64 v214 = G_710182C368;  // cold
                                        u64 t212 = (u64)((v213 == 0x0ull) ? v214 : v213);  // cold
                                        u64 m310;  // cold
                                        if (t212 == 0) {  // cold
                                            m310 = m306;  // cold
                                        } else {
                                            u64 v215 = At<u64>((void*)t212, 0x0);  // cold
                                            u64 v216 = At<u64>((void*)v215, 0x30);  // cold
                                            Pair2 p48 = ((Pair2 (*)(u64, u64))v216)(t212, m306);  // cold
                                            u64 r48 = p48.x;  // cold
                                            u64 y48 = p48.y;  // cold
                                            m310 = y48;  // cold
                                        }
                                        m312 = m310;  // cold
                                    } else {
                                        m312 = m306;
                                    }
                                    At<u64>((void*)v25, 0x8) = m301;
                                    At<u32>((void*)v25, 0x4) = (u32)l54;
                                    m314 = m312;
                                }
                                u32 v217 = At<u32>((void*)v25, 0x10);
                                u64 v218 = (u64)(s32)At<u32>((void*)v25, 0x14);
                                u64 t213 = (u64)(s32)v217;
                                u64 t214 = (u64)(t213 + 0x1ull);
                                u64 m350;
                                u64 m348;
                                if (t214 <= v218) {
                                    m350 = (u64)((u64)v25 + 0x10);
                                    m348 = m314;
                                } else {
                                    u32 t215 = (u32)((u32)v218 << 1);
                                    u32 t216 = (u32)((t215 > 0x1u) ? t215 : 0x0u + 1);
                                    u64 t217 = (u64)(s32)t216;
                                    u64 l58 = t217;
                                    for (;;) {
                                        u64 t218 = (u64)(l58 << 1);
                                        if (l58 < t214) {
                                            l58 = t218;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t219 = (u64)(l58 << 3);
                                    u32 m322;
                                    u64 m321;
                                    u64 m320;
                                    u64 m318;
                                    u64 m319;
                                    if (t219 == 0) {
                                        m322 = v217;  // cold
                                        m321 = t213;  // cold
                                        m320 = 0x0;  // cold
                                        m318 = t219;  // cold
                                        m319 = m314;  // cold
                                    } else {
                                        Pair2 p49 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t219, G_71013B3A56, 0x0);
                                        u64 r49 = p49.x;
                                        u64 y49 = p49.y;
                                        u32 v219 = At<u32>((void*)v25, 0x10);
                                        u64 t220 = (u64)(s32)v219;
                                        m322 = v219;
                                        m321 = t220;
                                        m320 = r49;
                                        m318 = r49;
                                        m319 = y49;
                                    }
                                    u64 v220 = At<u64>((void*)v25, 0x18);
                                    u64 m338;
                                    u64 m336;
                                    u64 m337;
                                    u64 m335;
                                    if (m322 == 0) {
                                        m338 = v220;
                                        m336 = m320;
                                        m337 = (u64)((u64)v25 + 0x10);
                                        m335 = m319;
                                    } else {
                                        u64 t221 = (u64)(m321 << 3);
                                        At<u64>(loc0, 0x8) = m320;
                                        u64 l59 = v220;
                                        u64 l60 = t221;
                                        u64 l61 = m320;
                                        for (;;) {
                                            u64 v221 = At<u64>((void*)l59, 0x0);
                                            u64 t222 = (u64)(l60 - 0x8ull);
                                            At<u64>((void*)l59, 0x0) = 0x0;
                                            At<u64>((void*)l61, 0x0) = v221;
                                            if (l60 != 0x8ull) {
                                                u64 nl59 = (u64)((u64)l59 + 0x8);
                                                u64 nl60 = t222;
                                                u64 nl61 = (u64)((u64)l61 + 0x8);
                                                l59 = nl59;
                                                l60 = nl60;
                                                l61 = nl61;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v222 = At<u64>((void*)v25, 0x18);
                                        At<void*>(loc0, 0x10) = (u8*)v25 + 0x10;
                                        u64 v223 = (u64)(s32)At<u32>((void*)v25, 0x10);
                                        u64 m333;
                                        u64 m331;
                                        if ((u32)v223 == 0) {
                                            m333 = v222;
                                            m331 = m319;
                                        } else {
                                            u64 t223 = (u64)(v223 << 3);
                                            u64 m328;
                                            u64 l62 = m318;
                                            u64 l63 = m319;
                                            u64 l64 = t223;
                                            u64 l65 = v222;
                                            u64 l66 = v223;
                                            for (;;) {
                                                u64 v224 = At<u64>((void*)l65, 0x0);
                                                u64 m325;
                                                u64 m326;
                                                if (v224 == 0) {
                                                    m325 = v224;
                                                    m326 = l63;
                                                } else {
                                                    At<u64>((void*)l65, 0x0) = 0x0;
                                                    u64 v225 = At<u64>((void*)v224, 0x0);
                                                    u64 v226 = At<u64>((void*)v225, 0x8);
                                                    Pair2 p50 = ((Pair2 (*)(u64, u64))v226)(v224, l63);
                                                    u64 r50 = p50.x;
                                                    u64 y50 = p50.y;
                                                    m325 = r50;
                                                    m326 = y50;
                                                }
                                                u64 t224 = (u64)(l64 - 0x8ull);
                                                if (l64 != 0x8ull) {
                                                    u64 nl62 = m325;
                                                    u64 nl63 = m326;
                                                    u64 nl64 = t224;
                                                    u64 nl65 = (u64)((u64)l65 + 0x8);
                                                    l62 = nl62;
                                                    l63 = nl63;
                                                    l64 = nl64;
                                                    l65 = nl65;
                                                    continue;
                                                } else {
                                                    m328 = m326;
                                                    break;
                                                }
                                            }
                                            u64 v227 = At<u64>((void*)v25, 0x18);
                                            m333 = v227;
                                            m331 = m328;
                                        }
                                        u64 v228 = At<u64>(loc0, 0x8);
                                        u64 v229 = At<u64>(loc0, 0x10);
                                        m338 = m333;
                                        m336 = v228;
                                        m337 = v229;
                                        m335 = m331;
                                    }
                                    u64 m345;
                                    u64 m344;
                                    if (m338 != 0) {
                                        u64 v230 = At<u64>(G_710182C348, 0x10);  // cold
                                        u64 v231 = At<u64>(G_710182C348, 0);  // cold
                                        u64 t225 = (u64)(m338 - v231);  // cold
                                        u64 t226 = (u64)(t225 >> 17);  // cold
                                        u64 t227 = (u64)(t226 & 0x7FFFFFFFFFF8ull);  // cold
                                        u64 t228 = (u64)((u8*)v230) + t227;  // cold
                                        u64 v232 = At<u64>((void*)t228, 0x0);  // cold
                                        u64 v233 = G_710182C368;  // cold
                                        u64 t229 = (u64)((v232 == 0x0ull) ? v233 : v232);  // cold
                                        u64 m341;  // cold
                                        u64 m340;  // cold
                                        if (t229 == 0) {  // cold
                                            m341 = m336;  // cold
                                            m340 = m335;  // cold
                                        } else {
                                            u64 v234 = At<u64>((void*)t229, 0x0);  // cold
                                            u64 v235 = At<u64>((void*)v234, 0x30);  // cold
                                            Pair2 p51 = ((Pair2 (*)(u64, u64))v235)(t229, m338);  // cold
                                            u64 r51 = p51.x;  // cold
                                            u64 y51 = p51.y;  // cold
                                            m341 = m336;  // cold
                                            m340 = y51;  // cold
                                        }
                                        m345 = m341;  // cold
                                        m344 = m340;  // cold
                                    } else {
                                        m345 = m336;
                                        m344 = m335;
                                    }
                                    At<u64>((void*)v25, 0x18) = m345;
                                    At<u32>((void*)v25, 0x14) = (u32)l58;
                                    m350 = m337;
                                    m348 = m344;
                                }
                                u32 v236 = At<u32>((void*)v25, 0x20);
                                u32 v237 = At<u32>((void*)v25, 0x24);
                                u64 t230 = (u64)(s32)v237;
                                u64 t231 = (u64)(s32)v236;
                                u64 t232 = (u64)(t231 + 0x1ull);
                                u64 m381;
                                u64 m383;
                                if (t232 <= t230) {
                                    m381 = m348;
                                    m383 = m350;
                                } else {
                                    u32 t233 = (u32)((u32)t230 << 1);
                                    u32 t234 = (u32)((t233 > 0x1u) ? t233 : 0x0u + 1);
                                    u64 t235 = (u64)(s32)t234;
                                    u64 l67 = t235;
                                    for (;;) {
                                        u64 t236 = (u64)(l67 << 1);
                                        if (l67 < t232) {
                                            l67 = t236;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t237 = (u64)(l67 << 6);
                                    u64 t238 = (u64)(t237 - (l67 << 3));
                                    u32 m358;
                                    u64 m357;
                                    u64 m356;
                                    u64 m354;
                                    u64 m355;
                                    if (t237 == (l67 << 3)) {
                                        m358 = v236;  // cold
                                        m357 = t231;  // cold
                                        m356 = 0x0;  // cold
                                        m354 = t238;  // cold
                                        m355 = m348;  // cold
                                    } else {
                                        Pair2 p52 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t238, G_71013B3A56, 0x0);
                                        u64 r52 = p52.x;
                                        u64 y52 = p52.y;
                                        u64 v238 = At<u64>(loc0, 0x28);
                                        u32 v239 = At<u32>((void*)v238, 0x0);
                                        u64 t239 = (u64)(s32)v239;
                                        m358 = v239;
                                        m357 = t239;
                                        m356 = r52;
                                        m354 = r52;
                                        m355 = y52;
                                    }
                                    u64 v240 = At<u64>((void*)v25, 0x28);
                                    u64 m371;
                                    u64 m368;
                                    u64 m370;
                                    u64 m367;
                                    u64 m369;
                                    if (m358 != 0) {
                                        u64 t240 = (u64)(m357 << 6);  // cold
                                        At<u64>(loc0, 0x8) = l67;  // cold
                                        At<u64>(loc0, 0x10) = m350;  // cold
                                        u64 t241 = (u64)(t240 - (m357 << 3));  // cold
                                        At<u64>(loc0, 0x0) = m356;  // cold
                                        u64 m364;  // cold
                                        u64 l68 = m354;  // cold
                                        u64 l69 = t241;  // cold
                                        u64 l70 = m356;  // cold
                                        u64 l71 = v240;  // cold
                                        for (;;) {  // cold
                                            Pair2 p53 = Fn_memcpy(l70, l71, 0x38);  // cold
                                            u64 r53 = p53.x;  // cold
                                            u64 y53 = p53.y;  // cold
                                            u64 t242 = (u64)(l69 - 0x38ull);  // cold
                                            if (l69 != 0x38ull) {  // cold
                                                u64 nl68 = r53;  // cold
                                                u64 nl69 = t242;  // cold
                                                u64 nl70 = (u64)((u64)l70 + 0x38);  // cold
                                                u64 nl71 = (u64)((u64)l71 + 0x38);  // cold
                                                l68 = nl68;  // cold
                                                l69 = nl69;  // cold
                                                l70 = nl70;  // cold
                                                l71 = nl71;  // cold
                                                continue;
                                            } else {
                                                m364 = y53;  // cold
                                                break;
                                            }
                                        }
                                        u64 v241 = At<u64>((void*)v25, 0x28);  // cold
                                        u64 v242 = At<u64>(loc0, 0x8);  // cold
                                        u64 v243 = At<u64>(loc0, 0x10);  // cold
                                        u64 v244 = At<u64>(loc0, 0x0);  // cold
                                        m371 = v241;  // cold
                                        m368 = v244;  // cold
                                        m370 = v242;  // cold
                                        m367 = m364;  // cold
                                        m369 = v243;  // cold
                                    } else {
                                        m371 = v240;
                                        m368 = m356;
                                        m370 = l67;
                                        m367 = m355;
                                        m369 = m350;
                                    }
                                    u64 m378;
                                    u64 m377;
                                    if (m371 != 0) {
                                        u64 v245 = At<u64>(G_710182C348, 0x10);  // cold
                                        u64 v246 = At<u64>(G_710182C348, 0);  // cold
                                        u64 t243 = (u64)(m371 - v246);  // cold
                                        u64 t244 = (u64)(t243 >> 17);  // cold
                                        u64 t245 = (u64)(t244 & 0x7FFFFFFFFFF8ull);  // cold
                                        u64 t246 = (u64)((u8*)v245) + t245;  // cold
                                        u64 v247 = At<u64>((void*)t246, 0x0);  // cold
                                        u64 v248 = G_710182C368;  // cold
                                        u64 t247 = (u64)((v247 == 0x0ull) ? v248 : v247);  // cold
                                        u64 m374;  // cold
                                        u64 m373;  // cold
                                        if (t247 == 0) {  // cold
                                            m374 = m368;  // cold
                                            m373 = m367;  // cold
                                        } else {
                                            u64 v249 = At<u64>((void*)t247, 0x0);  // cold
                                            u64 v250 = At<u64>((void*)v249, 0x30);  // cold
                                            Pair2 p54 = ((Pair2 (*)(u64, u64))v250)(t247, m371);  // cold
                                            u64 r54 = p54.x;  // cold
                                            u64 y54 = p54.y;  // cold
                                            m374 = m368;  // cold
                                            m373 = y54;  // cold
                                        }
                                        m378 = m374;  // cold
                                        m377 = m373;  // cold
                                    } else {
                                        m378 = m368;
                                        m377 = m367;
                                    }
                                    At<u64>((void*)v25, 0x28) = m378;
                                    At<u32>((void*)v25, 0x24) = (u32)m370;
                                    m381 = m377;
                                    m383 = m369;
                                }
                                u32 v251 = At<u32>((void*)v25, 0x30);
                                At<void*>(loc0, 0x8) = (u8*)v25 + 0x30;
                                u64 v252 = (u64)(s32)At<u32>((void*)v25, 0x34);
                                u64 t248 = (u64)(s32)v251;
                                u64 t249 = (u64)(t248 + 0x1ull);
                                if (t249 > v252) {
                                    u32 t250 = (u32)((u32)v252 << 1);  // cold
                                    u32 t251 = (u32)((t250 > 0x1u) ? t250 : 0x0u + 1);  // cold
                                    u64 t252 = (u64)(s32)t251;  // cold
                                    u64 l72 = t252;  // cold
                                    for (;;) {  // cold
                                        u64 t253 = (u64)(l72 << 1);  // cold
                                        if (l72 < t249) {  // cold
                                            l72 = t253;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t254 = (u64)&((u16*)(l72))[l72];  // cold
                                    u64 t255 = (u64)(t254 << 2);  // cold
                                    u32 m391;  // cold
                                    u64 m390;  // cold
                                    u64 m389;  // cold
                                    u64 m388;  // cold
                                    if (t255 == 0) {  // cold
                                        m391 = v251;  // cold
                                        m390 = t248;  // cold
                                        m389 = 0x0;  // cold
                                        m388 = m381;  // cold
                                    } else {
                                        Pair2 p55 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t255, G_71013B3A56, 0x0);  // cold
                                        u64 r55 = p55.x;  // cold
                                        u64 y55 = p55.y;  // cold
                                        u64 v253 = At<u64>(loc0, 0x8);  // cold
                                        u32 v254 = At<u32>((void*)v253, 0x0);  // cold
                                        u64 t256 = (u64)(s32)v254;  // cold
                                        m391 = v254;  // cold
                                        m390 = t256;  // cold
                                        m389 = r55;  // cold
                                        m388 = y55;  // cold
                                    }
                                    u64 v255 = At<u64>((void*)v25, 0x38);  // cold
                                    u64 m395;  // cold
                                    if (m391 != 0) {  // cold
                                        u64 t257 = (u64)&((u16*)(m390))[m390];  // cold
                                        u64 t258 = (u64)(t257 << 2);  // cold
                                        u64 l73 = v255;  // cold
                                        u64 l74 = t258;  // cold
                                        u64 l75 = m389;  // cold
                                        for (;;) {  // cold
                                            u64 v256 = At<u64>((void*)l73, 0x0);  // cold
                                            u64 t259 = (u64)(l74 - 0xCull);  // cold
                                            u32 v257 = At<u32>((void*)l73, 0x8);  // cold
                                            At<u32>((void*)l75, 0x8) = v257;  // cold
                                            At<u64>((void*)l75, 0x0) = v256;  // cold
                                            if (l74 != 0xCull) {  // cold
                                                u64 nl73 = (u64)((u64)l73 + 0xC);  // cold
                                                u64 nl74 = t259;  // cold
                                                u64 nl75 = (u64)((u64)l75 + 0xC);  // cold
                                                l73 = nl73;  // cold
                                                l74 = nl74;  // cold
                                                l75 = nl75;  // cold
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v258 = At<u64>((void*)v25, 0x38);  // cold
                                        m395 = v258;  // cold
                                    } else {
                                        m395 = v255;  // cold
                                    }
                                    Fn_Free(m395, m388);  // cold
                                    At<u64>((void*)v25, 0x38) = m389;  // cold
                                    At<u32>((void*)v25, 0x34) = (u32)l72;  // cold
                                }
                                u32 v259 = At<u32>((void*)v25, 0x0);
                                u32 v260 = At<u32>((void*)v25, 0x4);
                                u32 m404;
                                if ((s32)v259 >= (s32)v260) {
                                    u32 t260 = (u32)(v260 << 1);  // cold
                                    u32 t261 = (u32)((v260 == 0x0u) ? 0x4u : t260);  // cold
                                    u64 t262 = (u64)(s32)t261;  // cold
                                    Fn_ConfigArray_Reserve(v25, t262);  // cold
                                    u32 v261 = At<u32>((void*)v25, 0x0);  // cold
                                    m404 = v261;  // cold
                                } else {
                                    m404 = v259;
                                }
                                u32 t263 = (u32)(m404 + 0x1u);
                                At<u32>((void*)v25, 0x0) = t263;
                                u64 v262 = At<u64>((void*)v25, 0x8);
                                u64 t264 = (u64)&((f32*)(v262))[(u64)(s32)m404];
                                At<u32>((void*)t264, 0x0) = 0x1;
                                u64 r58 = Fn_AllocTagged(0xE0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                                At<u64>((void*)r58, 0x18) = 0x0;
                                At<u64>((void*)r58, 0x20) = 0x0;
                                At<u64>((void*)r58, 0x5C) = 0x0;
                                At<u64>((void*)r58, 0x64) = 0x0;
                                At<u32>((void*)r58, 0x6C) = 0x0;
                                At<u32>((void*)r58, 0xAC) = 0x0;
                                At<u64>((void*)r58, 0xA4) = 0x0;
                                At<u64>((void*)r58, 0x9C) = 0x0;
                                At<u64>((void*)r58, 0x94) = 0x0;
                                At<u64>((void*)r58, 0x8C) = 0x0;
                                At<u64>((void*)r58, 0x84) = 0x0;
                                At<u64>((void*)r58, 0x7C) = 0x0;
                                At<u64>((void*)r58, 0xBC) = 0x0;
                                At<u64>((void*)r58, 0xC4) = 0x0;
                                At<u64>((void*)r58, 0xCC) = 0x0;
                                At<u64>((void*)r58, 0xD4) = 0x0;
                                At<u32>((void*)r58, 0xDC) = 0x0;
                                At<u64>((void*)r58, 0x8) = 0x50000005F;
                                At<u64>((void*)r58, 0x10) = 0x0;
                                At<void*>((void*)r58, 0x0) = G_7101785F60;
                                At<u32>((void*)r58, 0x58) = 0x3F800000;
                                At<u64>((void*)r58, 0x48) = 0x0;
                                At<u64>((void*)r58, 0x50) = 0x3F800000;
                                u64 v263 = At<u64>(G_71013BFAC4, 0);
                                u32 v264 = At<u32>(G_71013BFAC4, 0x8);
                                At<u32>((void*)r58, 0x78) = v264;
                                At<u64>((void*)r58, 0x70) = v263;
                                At<u32>((void*)r58, 0xB8) = v264;
                                At<u64>((void*)r58, 0xB0) = v263;
                                At<u64>(loc0, 0x10) = v263;
                                At<u64>((void*)r58, 0x28) = 0x0;
                                At<u64>((void*)r58, 0x30) = 0x0;
                                At<u64>((void*)r58, 0x38) = 0x0;
                                At<u64>((void*)r58, 0x40) = 0x0;
                                u32 v265 = At<u32>((void*)v25, 0x10);
                                u32 v266 = At<u32>((void*)v25, 0x14);
                                u32 m407;
                                if ((s32)v265 >= (s32)v266) {
                                    u32 t265 = (u32)(v266 << 1);  // cold
                                    u32 t266 = (u32)((v266 == 0x0u) ? 0x4u : t265);  // cold
                                    u64 t267 = (u64)(s32)t266;  // cold
                                    Fn_7100B6FF64(m383, t267);  // cold
                                    u32 v267 = At<u32>((void*)m383, 0x0);  // cold
                                    m407 = v267;  // cold
                                } else {
                                    m407 = v265;
                                }
                                u64 v268 = At<u64>((void*)v25, 0x18);
                                u32 t268 = (u32)(m407 + 0x1u);
                                At<u32>((void*)v25, 0x10) = t268;
                                u64 t269 = (u64)&((u64*)(v268))[(u64)(s32)m407];
                                At<u64>((void*)t269, 0x0) = r58;
                                u32 v269 = At<u32>((void*)v25, 0x20);
                                u32 v270 = At<u32>((void*)v25, 0x24);
                                u32 m411;
                                if ((s32)v269 >= (s32)v270) {
                                    u64 v271 = At<u64>(loc0, 0x28);  // cold
                                    u32 t270 = (u32)(v270 << 1);  // cold
                                    u32 t271 = (u32)((v270 == 0x0u) ? 0x4u : t270);  // cold
                                    u64 t272 = (u64)(s32)t271;  // cold
                                    Fn_7100B6FEC0(v271, t272);  // cold
                                    u32 v272 = At<u32>((void*)v271, 0x0);  // cold
                                    m411 = v272;  // cold
                                } else {
                                    m411 = v269;
                                }
                                u64 v273 = At<u64>((void*)v25, 0x28);
                                u32 t273 = (u32)(m411 + 0x1u);
                                At<u32>((void*)v25, 0x20) = t273;
                                u64 t274 = (u64)(v273 + (u64)(s64)(s32)m411 * (u64)(s64)(s32)0x38u);
                                Fn_memcpy(t274, t21, 0x38);
                                u32 v274 = At<u32>((void*)v25, 0x30);
                                u32 v275 = At<u32>((void*)v25, 0x34);
                                u64 v276 = At<u64>(loc0, 0x18);
                                u32 m419;
                                if ((s32)v274 >= (s32)v275) {
                                    u64 v277 = At<u64>(loc0, 0x8);  // cold
                                    u32 t275 = (u32)(v275 << 1);  // cold
                                    u32 t276 = (u32)((v275 == 0x0u) ? 0x4u : t275);  // cold
                                    u64 t277 = (u64)(s32)t276;  // cold
                                    Fn_ReservePacked12HeapArray(v277, t277);  // cold
                                    u32 v278 = At<u32>((void*)v277, 0x0);  // cold
                                    m419 = v278;  // cold
                                } else {
                                    m419 = v274;
                                }
                                u32 t278 = (u32)(m419 + 0x1u);
                                At<u64>((void*)v276, 0x0) = 0x0;
                                At<u32>((void*)v25, 0x30) = t278;
                                u64 v279 = At<u64>((void*)v25, 0x38);
                                u64 t279 = (u64)(v279 + (u64)(s64)(s32)m419 * (u64)(s64)(s32)0xCu);
                                At<u32>((void*)v276, 0x8) = 0x0;
                                At<u32>(loc30, 0x24) = v264;
                                At<u64>(loc30, 0x38) = 0x0;
                                At<u64>(loc30, 0x28) = 0x0;
                                At<u64>(loc30, 0x30) = 0x0;
                                At<u32>(loc30, 0x40) = 0x0;
                                At<u32>(loc30, 0x4C) = v264;
                                At<u32>((void*)t279, 0x8) = 0x0;
                                At<u64>((void*)t279, 0x0) = 0x0;
                                At<u64>(loc30, 0x50) = 0x0;
                                At<u64>(loc30, 0x58) = 0x0;
                                At<u64>(loc30, 0x0) = 0x0;
                                At<u64>(loc30, 0x8) = 0x3E99999ABF800000;
                                u64 v280 = At<u64>(loc0, 0x10);
                                At<u64>(loc30, 0x1C) = v280;
                                At<u64>(loc30, 0x44) = v280;
                                u64 v281 = G_7101832E58;
                                if (!(v281 == 0)) {
                                    f32 v282 = At<f32>((void*)v281, 0xC);
                                    u64 v283 = At<u64>((void*)v281, 0x0);
                                    At<u64>(loc30, 0x0) = v283;
                                    u32 v284 = At<u32>((void*)v281, 0x8);
                                    At<f32>(loc30, 0xC) = v282;
                                    At<u32>(loc30, 0x8) = v284;
                                    Fn_memcpy(v276, (u64)((u64)v281 + 0x10), 0x28);
                                    Fn_memcpy((u64)(u64)(loc30 + 0x38), (u64)((u64)v281 + 0x38), 0x28);
                                }
                                u32 v285 = At<u32>((void*)v25, 0x0);
                                u32 t280 = (u32)(v285 - 0x1u);
                                Pair2 p65 = Fn_710011AC24(v25, (loc30 + 0x0), (u64)t280, 0.0f);
                                u64 r65 = p65.x;
                                u64 y65 = p65.y;
                                u32 v286 = At<u32>((void*)v25, 0x0);
                                u32 t281 = (u32)(v286 - 0x1u);
                                m580 = (u64)t281;
                                m576 = r65;
                                m577 = y65;
                                break;
                            } else {
                                u64 v287 = At<u64>((void*)v25, 0x8);
                                u64 m571;
                                u64 m567;
                                u64 m568;
                                u64 l76 = 0x0;
                                for (;;) {
                                    u64 t282 = (u64)&((f32*)(v287))[l76];
                                    u32 v288 = At<u32>((void*)t282, 0x0);
                                    if (v288 == 0) {
                                        u64 v289 = At<u64>((void*)v25, 0x28);  // cold
                                        u64 t283 = (u64)(v289 + l76 * 0x38ull);  // cold
                                        Fn_memcpy(t283, t21, 0x38);  // cold
                                        u64 v290 = At<u64>((void*)v25, 0x8);  // cold
                                        At<u64>(loc30, 0x10) = 0x0;  // cold
                                        At<u32>(loc30, 0x18) = 0x0;  // cold
                                        u64 t284 = (u64)&((f32*)(v290))[l76];  // cold
                                        u32 v291 = At<u32>((void*)t284, 0x0);  // cold
                                        At<u64>(loc30, 0x38) = 0x0;  // cold
                                        At<u64>(loc30, 0x28) = 0x0;  // cold
                                        At<u64>(loc30, 0x30) = 0x0;  // cold
                                        u32 t285 = (u32)(v291 + 0x1u);  // cold
                                        At<u32>(loc30, 0x40) = 0x0;  // cold
                                        At<u64>(loc30, 0x50) = 0x0;  // cold
                                        At<u64>(loc30, 0x58) = 0x0;  // cold
                                        u64 t286 = (u64)&((f32*)(v290))[l76];  // cold
                                        At<u32>((void*)t286, 0x0) = t285;  // cold
                                        At<u64>(loc30, 0x0) = 0x0;  // cold
                                        At<u64>(loc30, 0x8) = 0x3E99999ABF800000;  // cold
                                        u64 v292 = At<u64>(G_71013BFAC4, 0);  // cold
                                        u32 v293 = At<u32>(G_71013BFAC4, 0x8);  // cold
                                        At<u64>(loc30, 0x1C) = v292;  // cold
                                        At<u64>(loc30, 0x44) = v292;  // cold
                                        At<u32>(loc30, 0x24) = v293;  // cold
                                        At<u32>(loc30, 0x4C) = v293;  // cold
                                        u64 v294 = G_7101832E58;  // cold
                                        if (!(v294 == 0)) {  // cold
                                            f32 v295 = At<f32>((void*)v294, 0xC);  // cold
                                            u64 v296 = At<u64>((void*)v294, 0x0);  // cold
                                            At<u64>(loc30, 0x0) = v296;  // cold
                                            u32 v297 = At<u32>((void*)v294, 0x8);  // cold
                                            At<f32>(loc30, 0xC) = v295;  // cold
                                            At<u32>(loc30, 0x8) = v297;  // cold
                                            Fn_memcpy((u64)(u64)(loc30 + 0x10), (u64)((u64)v294 + 0x10), 0x28);  // cold
                                            Fn_memcpy((u64)(u64)(loc30 + 0x38), (u64)((u64)v294 + 0x38), 0x28);  // cold
                                        }
                                        Pair2 p69 = Fn_710011AC24(v25, (loc30 + 0x0), (u64)(u32)l76, 0.0f);  // cold
                                        u64 r69 = p69.x;  // cold
                                        u64 y69 = p69.y;  // cold
                                        m571 = l76;  // cold
                                        m567 = r69;  // cold
                                        m568 = y69;  // cold
                                        break;
                                    } else {
                                        if ((u64)((u64)l76 + 0x1) != (u64)v205) {
                                            l76 = (u64)((u64)l76 + 0x1);
                                            continue;
                                        } else {
                                            u64 v298 = (u64)(s32)At<u32>((void*)v25, 0x4);
                                            u64 t287 = (u64)(s32)v205;
                                            u64 t288 = (u64)(t287 + 0x1ull);
                                            u64 m450;
                                            if (t288 <= v298) {
                                                m450 = y46;
                                            } else {
                                                u32 t289 = (u32)((u32)v298 << 1);
                                                u32 t290 = (u32)((t289 > 0x1u) ? t289 : 0x0u + 1);
                                                u64 t291 = (u64)(s32)t290;
                                                u64 l77 = t291;
                                                for (;;) {
                                                    u64 t292 = (u64)(l77 << 1);
                                                    if (l77 < t288) {
                                                        l77 = t292;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 t293 = (u64)(l77 << 2);
                                                u32 m438;
                                                u64 m439;
                                                u64 m437;
                                                if (t293 == 0) {
                                                    m438 = v205;  // cold
                                                    m439 = t287;  // cold
                                                    m437 = 0x0;  // cold
                                                } else {
                                                    u64 r70 = Fn__ZnamPKcPv(t293, G_71013B3A56, 0x0);
                                                    u32 v299 = At<u32>((void*)v25, 0x0);
                                                    u64 t294 = (u64)(s32)v299;
                                                    m438 = v299;
                                                    m439 = t294;
                                                    m437 = r70;
                                                }
                                                u64 v300 = At<u64>((void*)v25, 0x8);
                                                u64 m442;
                                                if (m438 == 0) {
                                                    m442 = v300;
                                                } else {
                                                    u64 t295 = (u64)(m439 << 2);
                                                    u64 l78 = v300;
                                                    u64 l79 = t295;
                                                    u64 l80 = m437;
                                                    for (;;) {
                                                        u32 v301 = At<u32>((void*)l78, 0x0);
                                                        u64 t296 = (u64)(l79 - 0x4ull);
                                                        At<u32>((void*)l80, 0x0) = v301;
                                                        if (l79 != 0x4ull) {
                                                            u64 nl78 = (u64)((u64)l78 + 0x4);
                                                            u64 nl79 = t296;
                                                            u64 nl80 = (u64)((u64)l80 + 0x4);
                                                            l78 = nl78;
                                                            l79 = nl79;
                                                            l80 = nl80;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v302 = At<u64>((void*)v25, 0x8);
                                                    m442 = v302;
                                                }
                                                u64 m448;
                                                if (m442 != 0) {
                                                    u64 v303 = At<u64>(G_710182C348, 0x10);  // cold
                                                    u64 v304 = At<u64>(G_710182C348, 0);  // cold
                                                    u64 t297 = (u64)(m442 - v304);  // cold
                                                    u64 t298 = (u64)(t297 >> 17);  // cold
                                                    u64 t299 = (u64)(t298 & 0x7FFFFFFFFFF8ull);  // cold
                                                    u64 t300 = (u64)((u8*)v303) + t299;  // cold
                                                    u64 v305 = At<u64>((void*)t300, 0x0);  // cold
                                                    u64 v306 = G_710182C368;  // cold
                                                    u64 t301 = (u64)((v305 == 0x0ull) ? v306 : v305);  // cold
                                                    u64 m446;  // cold
                                                    if (t301 == 0) {  // cold
                                                        m446 = m442;  // cold
                                                    } else {
                                                        u64 v307 = At<u64>((void*)t301, 0x0);  // cold
                                                        u64 v308 = At<u64>((void*)v307, 0x30);  // cold
                                                        Pair2 p71 = ((Pair2 (*)(u64, u64))v308)(t301, m442);  // cold
                                                        u64 r71 = p71.x;  // cold
                                                        u64 y71 = p71.y;  // cold
                                                        m446 = y71;  // cold
                                                    }
                                                    m448 = m446;  // cold
                                                } else {
                                                    m448 = m442;
                                                }
                                                At<u64>((void*)v25, 0x8) = m437;
                                                At<u32>((void*)v25, 0x4) = (u32)l77;
                                                m450 = m448;
                                            }
                                            u32 v309 = At<u32>((void*)v25, 0x10);
                                            u64 v310 = (u64)(s32)At<u32>((void*)v25, 0x14);
                                            u64 t302 = (u64)(s32)v309;
                                            u64 t303 = (u64)(t302 + 0x1ull);
                                            u64 m486;
                                            u64 m484;
                                            if (t303 <= v310) {
                                                m486 = (u64)((u64)v25 + 0x10);
                                                m484 = m450;
                                            } else {
                                                u32 t304 = (u32)((u32)v310 << 1);
                                                u32 t305 = (u32)((t304 > 0x1u) ? t304 : 0x0u + 1);
                                                u64 t306 = (u64)(s32)t305;
                                                u64 l81 = t306;
                                                for (;;) {
                                                    u64 t307 = (u64)(l81 << 1);
                                                    if (l81 < t303) {
                                                        l81 = t307;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 t308 = (u64)(l81 << 3);
                                                u32 m458;
                                                u64 m457;
                                                u64 m456;
                                                u64 m454;
                                                u64 m455;
                                                if (t308 == 0) {
                                                    m458 = v309;  // cold
                                                    m457 = t302;  // cold
                                                    m456 = 0x0;  // cold
                                                    m454 = t308;  // cold
                                                    m455 = m450;  // cold
                                                } else {
                                                    Pair2 p72 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t308, G_71013B3A56, 0x0);
                                                    u64 r72 = p72.x;
                                                    u64 y72 = p72.y;
                                                    u32 v311 = At<u32>((void*)v25, 0x10);
                                                    u64 t309 = (u64)(s32)v311;
                                                    m458 = v311;
                                                    m457 = t309;
                                                    m456 = r72;
                                                    m454 = r72;
                                                    m455 = y72;
                                                }
                                                u64 v312 = At<u64>((void*)v25, 0x18);
                                                u64 m474;
                                                u64 m472;
                                                u64 m473;
                                                u64 m471;
                                                if (m458 == 0) {
                                                    m474 = v312;
                                                    m472 = m456;
                                                    m473 = (u64)((u64)v25 + 0x10);
                                                    m471 = m455;
                                                } else {
                                                    u64 t310 = (u64)(m457 << 3);
                                                    At<u64>(loc0, 0x8) = m456;
                                                    u64 l82 = v312;
                                                    u64 l83 = t310;
                                                    u64 l84 = m456;
                                                    for (;;) {
                                                        u64 v313 = At<u64>((void*)l82, 0x0);
                                                        u64 t311 = (u64)(l83 - 0x8ull);
                                                        At<u64>((void*)l82, 0x0) = 0x0;
                                                        At<u64>((void*)l84, 0x0) = v313;
                                                        if (l83 != 0x8ull) {
                                                            u64 nl82 = (u64)((u64)l82 + 0x8);
                                                            u64 nl83 = t311;
                                                            u64 nl84 = (u64)((u64)l84 + 0x8);
                                                            l82 = nl82;
                                                            l83 = nl83;
                                                            l84 = nl84;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v314 = At<u64>((void*)v25, 0x18);
                                                    At<void*>(loc0, 0x10) = (u8*)v25 + 0x10;
                                                    u64 v315 = (u64)(s32)At<u32>((void*)v25, 0x10);
                                                    u64 m469;
                                                    u64 m467;
                                                    if ((u32)v315 == 0) {
                                                        m469 = v314;
                                                        m467 = m455;
                                                    } else {
                                                        u64 t312 = (u64)(v315 << 3);
                                                        u64 m464;
                                                        u64 l85 = m454;
                                                        u64 l86 = m455;
                                                        u64 l87 = t312;
                                                        u64 l88 = v314;
                                                        u64 l89 = v315;
                                                        for (;;) {
                                                            u64 v316 = At<u64>((void*)l88, 0x0);
                                                            u64 m461;
                                                            u64 m462;
                                                            if (v316 == 0) {
                                                                m461 = v316;
                                                                m462 = l86;
                                                            } else {
                                                                At<u64>((void*)l88, 0x0) = 0x0;
                                                                u64 v317 = At<u64>((void*)v316, 0x0);
                                                                u64 v318 = At<u64>((void*)v317, 0x8);
                                                                Pair2 p73 = ((Pair2 (*)(u64, u64))v318)(v316, l86);
                                                                u64 r73 = p73.x;
                                                                u64 y73 = p73.y;
                                                                m461 = r73;
                                                                m462 = y73;
                                                            }
                                                            u64 t313 = (u64)(l87 - 0x8ull);
                                                            if (l87 != 0x8ull) {
                                                                u64 nl85 = m461;
                                                                u64 nl86 = m462;
                                                                u64 nl87 = t313;
                                                                u64 nl88 = (u64)((u64)l88 + 0x8);
                                                                l85 = nl85;
                                                                l86 = nl86;
                                                                l87 = nl87;
                                                                l88 = nl88;
                                                                continue;
                                                            } else {
                                                                m464 = m462;
                                                                break;
                                                            }
                                                        }
                                                        u64 v319 = At<u64>((void*)v25, 0x18);
                                                        m469 = v319;
                                                        m467 = m464;
                                                    }
                                                    u64 v320 = At<u64>(loc0, 0x8);
                                                    u64 v321 = At<u64>(loc0, 0x10);
                                                    m474 = m469;
                                                    m472 = v320;
                                                    m473 = v321;
                                                    m471 = m467;
                                                }
                                                u64 m481;
                                                u64 m480;
                                                if (m474 != 0) {
                                                    u64 v322 = At<u64>(G_710182C348, 0x10);  // cold
                                                    u64 v323 = At<u64>(G_710182C348, 0);  // cold
                                                    u64 t314 = (u64)(m474 - v323);  // cold
                                                    u64 t315 = (u64)(t314 >> 17);  // cold
                                                    u64 t316 = (u64)(t315 & 0x7FFFFFFFFFF8ull);  // cold
                                                    u64 t317 = (u64)((u8*)v322) + t316;  // cold
                                                    u64 v324 = At<u64>((void*)t317, 0x0);  // cold
                                                    u64 v325 = G_710182C368;  // cold
                                                    u64 t318 = (u64)((v324 == 0x0ull) ? v325 : v324);  // cold
                                                    u64 m477;  // cold
                                                    u64 m476;  // cold
                                                    if (t318 == 0) {  // cold
                                                        m477 = m472;  // cold
                                                        m476 = m471;  // cold
                                                    } else {
                                                        u64 v326 = At<u64>((void*)t318, 0x0);  // cold
                                                        u64 v327 = At<u64>((void*)v326, 0x30);  // cold
                                                        Pair2 p74 = ((Pair2 (*)(u64, u64))v327)(t318, m474);  // cold
                                                        u64 r74 = p74.x;  // cold
                                                        u64 y74 = p74.y;  // cold
                                                        m477 = m472;  // cold
                                                        m476 = y74;  // cold
                                                    }
                                                    m481 = m477;  // cold
                                                    m480 = m476;  // cold
                                                } else {
                                                    m481 = m472;
                                                    m480 = m471;
                                                }
                                                At<u64>((void*)v25, 0x18) = m481;
                                                At<u32>((void*)v25, 0x14) = (u32)l81;
                                                m486 = m473;
                                                m484 = m480;
                                            }
                                            u32 v328 = At<u32>((void*)v25, 0x20);
                                            u32 v329 = At<u32>((void*)v25, 0x24);
                                            u64 t319 = (u64)(s32)v329;
                                            u64 t320 = (u64)(s32)v328;
                                            u64 t321 = (u64)(t320 + 0x1ull);
                                            u64 m517;
                                            u64 m519;
                                            if (t321 <= t319) {
                                                m517 = m484;
                                                m519 = m486;
                                            } else {
                                                u32 t322 = (u32)((u32)t319 << 1);
                                                u32 t323 = (u32)((t322 > 0x1u) ? t322 : 0x0u + 1);
                                                u64 t324 = (u64)(s32)t323;
                                                u64 l90 = t324;
                                                for (;;) {
                                                    u64 t325 = (u64)(l90 << 1);
                                                    if (l90 < t321) {
                                                        l90 = t325;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 t326 = (u64)(l90 << 6);
                                                u64 t327 = (u64)(t326 - (l90 << 3));
                                                u32 m494;
                                                u64 m493;
                                                u64 m492;
                                                u64 m490;
                                                u64 m491;
                                                if (t326 == (l90 << 3)) {
                                                    m494 = v328;  // cold
                                                    m493 = t320;  // cold
                                                    m492 = 0x0;  // cold
                                                    m490 = t327;  // cold
                                                    m491 = m484;  // cold
                                                } else {
                                                    Pair2 p75 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t327, G_71013B3A56, 0x0);
                                                    u64 r75 = p75.x;
                                                    u64 y75 = p75.y;
                                                    u64 v330 = At<u64>(loc0, 0x28);
                                                    u32 v331 = At<u32>((void*)v330, 0x0);
                                                    u64 t328 = (u64)(s32)v331;
                                                    m494 = v331;
                                                    m493 = t328;
                                                    m492 = r75;
                                                    m490 = r75;
                                                    m491 = y75;
                                                }
                                                u64 v332 = At<u64>((void*)v25, 0x28);
                                                u64 m507;
                                                u64 m504;
                                                u64 m506;
                                                u64 m503;
                                                u64 m505;
                                                if (m494 != 0) {
                                                    u64 t329 = (u64)(m493 << 6);  // cold
                                                    At<u64>(loc0, 0x8) = l90;  // cold
                                                    At<u64>(loc0, 0x10) = m486;  // cold
                                                    u64 t330 = (u64)(t329 - (m493 << 3));  // cold
                                                    At<u64>(loc0, 0x0) = m492;  // cold
                                                    u64 m500;  // cold
                                                    u64 l91 = m490;  // cold
                                                    u64 l92 = t330;  // cold
                                                    u64 l93 = m492;  // cold
                                                    u64 l94 = v332;  // cold
                                                    for (;;) {  // cold
                                                        Pair2 p76 = Fn_memcpy(l93, l94, 0x38);  // cold
                                                        u64 r76 = p76.x;  // cold
                                                        u64 y76 = p76.y;  // cold
                                                        u64 t331 = (u64)(l92 - 0x38ull);  // cold
                                                        if (l92 != 0x38ull) {  // cold
                                                            u64 nl91 = r76;  // cold
                                                            u64 nl92 = t331;  // cold
                                                            u64 nl93 = (u64)((u64)l93 + 0x38);  // cold
                                                            u64 nl94 = (u64)((u64)l94 + 0x38);  // cold
                                                            l91 = nl91;  // cold
                                                            l92 = nl92;  // cold
                                                            l93 = nl93;  // cold
                                                            l94 = nl94;  // cold
                                                            continue;
                                                        } else {
                                                            m500 = y76;  // cold
                                                            break;
                                                        }
                                                    }
                                                    u64 v333 = At<u64>((void*)v25, 0x28);  // cold
                                                    u64 v334 = At<u64>(loc0, 0x8);  // cold
                                                    u64 v335 = At<u64>(loc0, 0x10);  // cold
                                                    u64 v336 = At<u64>(loc0, 0x0);  // cold
                                                    m507 = v333;  // cold
                                                    m504 = v336;  // cold
                                                    m506 = v334;  // cold
                                                    m503 = m500;  // cold
                                                    m505 = v335;  // cold
                                                } else {
                                                    m507 = v332;
                                                    m504 = m492;
                                                    m506 = l90;
                                                    m503 = m491;
                                                    m505 = m486;
                                                }
                                                u64 m514;
                                                u64 m513;
                                                if (m507 != 0) {
                                                    u64 v337 = At<u64>(G_710182C348, 0x10);  // cold
                                                    u64 v338 = At<u64>(G_710182C348, 0);  // cold
                                                    u64 t332 = (u64)(m507 - v338);  // cold
                                                    u64 t333 = (u64)(t332 >> 17);  // cold
                                                    u64 t334 = (u64)(t333 & 0x7FFFFFFFFFF8ull);  // cold
                                                    u64 t335 = (u64)((u8*)v337) + t334;  // cold
                                                    u64 v339 = At<u64>((void*)t335, 0x0);  // cold
                                                    u64 v340 = G_710182C368;  // cold
                                                    u64 t336 = (u64)((v339 == 0x0ull) ? v340 : v339);  // cold
                                                    u64 m510;  // cold
                                                    u64 m509;  // cold
                                                    if (t336 == 0) {  // cold
                                                        m510 = m504;  // cold
                                                        m509 = m503;  // cold
                                                    } else {
                                                        u64 v341 = At<u64>((void*)t336, 0x0);  // cold
                                                        u64 v342 = At<u64>((void*)v341, 0x30);  // cold
                                                        Pair2 p77 = ((Pair2 (*)(u64, u64))v342)(t336, m507);  // cold
                                                        u64 r77 = p77.x;  // cold
                                                        u64 y77 = p77.y;  // cold
                                                        m510 = m504;  // cold
                                                        m509 = y77;  // cold
                                                    }
                                                    m514 = m510;  // cold
                                                    m513 = m509;  // cold
                                                } else {
                                                    m514 = m504;
                                                    m513 = m503;
                                                }
                                                At<u64>((void*)v25, 0x28) = m514;
                                                At<u32>((void*)v25, 0x24) = (u32)m506;
                                                m517 = m513;
                                                m519 = m505;
                                            }
                                            u32 v343 = At<u32>((void*)v25, 0x30);
                                            At<void*>(loc0, 0x8) = (u8*)v25 + 0x30;
                                            u64 v344 = (u64)(s32)At<u32>((void*)v25, 0x34);
                                            u64 t337 = (u64)(s32)v343;
                                            u64 t338 = (u64)(t337 + 0x1ull);
                                            if (t338 > v344) {
                                                u32 t339 = (u32)((u32)v344 << 1);  // cold
                                                u32 t340 = (u32)((t339 > 0x1u) ? t339 : 0x0u + 1);  // cold
                                                u64 t341 = (u64)(s32)t340;  // cold
                                                u64 l95 = t341;  // cold
                                                for (;;) {  // cold
                                                    u64 t342 = (u64)(l95 << 1);  // cold
                                                    if (l95 < t338) {  // cold
                                                        l95 = t342;  // cold
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 t343 = (u64)&((u16*)(l95))[l95];  // cold
                                                u64 t344 = (u64)(t343 << 2);  // cold
                                                u32 m527;  // cold
                                                u64 m526;  // cold
                                                u64 m525;  // cold
                                                u64 m524;  // cold
                                                if (t344 == 0) {  // cold
                                                    m527 = v343;  // cold
                                                    m526 = t337;  // cold
                                                    m525 = 0x0;  // cold
                                                    m524 = m517;  // cold
                                                } else {
                                                    Pair2 p78 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t344, G_71013B3A56, 0x0);  // cold
                                                    u64 r78 = p78.x;  // cold
                                                    u64 y78 = p78.y;  // cold
                                                    u64 v345 = At<u64>(loc0, 0x8);  // cold
                                                    u32 v346 = At<u32>((void*)v345, 0x0);  // cold
                                                    u64 t345 = (u64)(s32)v346;  // cold
                                                    m527 = v346;  // cold
                                                    m526 = t345;  // cold
                                                    m525 = r78;  // cold
                                                    m524 = y78;  // cold
                                                }
                                                u64 v347 = At<u64>((void*)v25, 0x38);  // cold
                                                u64 m531;  // cold
                                                if (m527 != 0) {  // cold
                                                    u64 t346 = (u64)&((u16*)(m526))[m526];  // cold
                                                    u64 t347 = (u64)(t346 << 2);  // cold
                                                    u64 l96 = v347;  // cold
                                                    u64 l97 = t347;  // cold
                                                    u64 l98 = m525;  // cold
                                                    for (;;) {  // cold
                                                        u64 v348 = At<u64>((void*)l96, 0x0);  // cold
                                                        u64 t348 = (u64)(l97 - 0xCull);  // cold
                                                        u32 v349 = At<u32>((void*)l96, 0x8);  // cold
                                                        At<u32>((void*)l98, 0x8) = v349;  // cold
                                                        At<u64>((void*)l98, 0x0) = v348;  // cold
                                                        if (l97 != 0xCull) {  // cold
                                                            u64 nl96 = (u64)((u64)l96 + 0xC);  // cold
                                                            u64 nl97 = t348;  // cold
                                                            u64 nl98 = (u64)((u64)l98 + 0xC);  // cold
                                                            l96 = nl96;  // cold
                                                            l97 = nl97;  // cold
                                                            l98 = nl98;  // cold
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u64 v350 = At<u64>((void*)v25, 0x38);  // cold
                                                    m531 = v350;  // cold
                                                } else {
                                                    m531 = v347;  // cold
                                                }
                                                Fn_Free(m531, m524);  // cold
                                                At<u64>((void*)v25, 0x38) = m525;  // cold
                                                At<u32>((void*)v25, 0x34) = (u32)l95;  // cold
                                            }
                                            u32 v351 = At<u32>((void*)v25, 0x0);
                                            u32 v352 = At<u32>((void*)v25, 0x4);
                                            u32 m540;
                                            if ((s32)v351 >= (s32)v352) {
                                                u32 t349 = (u32)(v352 << 1);  // cold
                                                u32 t350 = (u32)((v352 == 0x0u) ? 0x4u : t349);  // cold
                                                u64 t351 = (u64)(s32)t350;  // cold
                                                Fn_ConfigArray_Reserve(v25, t351);  // cold
                                                u32 v353 = At<u32>((void*)v25, 0x0);  // cold
                                                m540 = v353;  // cold
                                            } else {
                                                m540 = v351;
                                            }
                                            u32 t352 = (u32)(m540 + 0x1u);
                                            At<u32>((void*)v25, 0x0) = t352;
                                            u64 v354 = At<u64>((void*)v25, 0x8);
                                            u64 t353 = (u64)&((f32*)(v354))[(u64)(s32)m540];
                                            At<u32>((void*)t353, 0x0) = 0x1;
                                            u64 r81 = Fn_AllocTagged(0xE0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
                                            At<u64>((void*)r81, 0x18) = 0x0;
                                            At<u64>((void*)r81, 0x20) = 0x0;
                                            At<u64>((void*)r81, 0x5C) = 0x0;
                                            At<u64>((void*)r81, 0x64) = 0x0;
                                            At<u32>((void*)r81, 0x6C) = 0x0;
                                            At<u32>((void*)r81, 0xAC) = 0x0;
                                            At<u64>((void*)r81, 0xA4) = 0x0;
                                            At<u64>((void*)r81, 0x9C) = 0x0;
                                            At<u64>((void*)r81, 0x94) = 0x0;
                                            At<u64>((void*)r81, 0x8C) = 0x0;
                                            At<u64>((void*)r81, 0x84) = 0x0;
                                            At<u64>((void*)r81, 0x7C) = 0x0;
                                            At<u64>((void*)r81, 0xBC) = 0x0;
                                            At<u64>((void*)r81, 0xC4) = 0x0;
                                            At<u64>((void*)r81, 0xCC) = 0x0;
                                            At<u64>((void*)r81, 0xD4) = 0x0;
                                            At<u32>((void*)r81, 0xDC) = 0x0;
                                            At<u64>((void*)r81, 0x8) = 0x50000005F;
                                            At<u64>((void*)r81, 0x10) = 0x0;
                                            At<void*>((void*)r81, 0x0) = G_7101785F60;
                                            At<u32>((void*)r81, 0x58) = 0x3F800000;
                                            At<u64>((void*)r81, 0x48) = 0x0;
                                            At<u64>((void*)r81, 0x50) = 0x3F800000;
                                            u64 v355 = At<u64>(G_71013BFAC4, 0);
                                            u32 v356 = At<u32>(G_71013BFAC4, 0x8);
                                            At<u32>((void*)r81, 0x78) = v356;
                                            At<u64>((void*)r81, 0x70) = v355;
                                            At<u32>((void*)r81, 0xB8) = v356;
                                            At<u64>((void*)r81, 0xB0) = v355;
                                            At<u64>(loc0, 0x10) = v355;
                                            At<u64>((void*)r81, 0x28) = 0x0;
                                            At<u64>((void*)r81, 0x30) = 0x0;
                                            At<u64>((void*)r81, 0x38) = 0x0;
                                            At<u64>((void*)r81, 0x40) = 0x0;
                                            u32 v357 = At<u32>((void*)v25, 0x10);
                                            u32 v358 = At<u32>((void*)v25, 0x14);
                                            u32 m543;
                                            if ((s32)v357 >= (s32)v358) {
                                                u32 t354 = (u32)(v358 << 1);  // cold
                                                u32 t355 = (u32)((v358 == 0x0u) ? 0x4u : t354);  // cold
                                                u64 t356 = (u64)(s32)t355;  // cold
                                                Fn_7100B6FF64(m519, t356);  // cold
                                                u32 v359 = At<u32>((void*)m519, 0x0);  // cold
                                                m543 = v359;  // cold
                                            } else {
                                                m543 = v357;
                                            }
                                            u64 v360 = At<u64>((void*)v25, 0x18);
                                            u32 t357 = (u32)(m543 + 0x1u);
                                            At<u32>((void*)v25, 0x10) = t357;
                                            u64 t358 = (u64)&((u64*)(v360))[(u64)(s32)m543];
                                            At<u64>((void*)t358, 0x0) = r81;
                                            u32 v361 = At<u32>((void*)v25, 0x20);
                                            u32 v362 = At<u32>((void*)v25, 0x24);
                                            u32 m547;
                                            if ((s32)v361 >= (s32)v362) {
                                                u64 v363 = At<u64>(loc0, 0x28);  // cold
                                                u32 t359 = (u32)(v362 << 1);  // cold
                                                u32 t360 = (u32)((v362 == 0x0u) ? 0x4u : t359);  // cold
                                                u64 t361 = (u64)(s32)t360;  // cold
                                                Fn_7100B6FEC0(v363, t361);  // cold
                                                u32 v364 = At<u32>((void*)v363, 0x0);  // cold
                                                m547 = v364;  // cold
                                            } else {
                                                m547 = v361;
                                            }
                                            u64 v365 = At<u64>((void*)v25, 0x28);
                                            u32 t362 = (u32)(m547 + 0x1u);
                                            At<u32>((void*)v25, 0x20) = t362;
                                            u64 t363 = (u64)(v365 + (u64)(s64)(s32)m547 * (u64)(s64)(s32)0x38u);
                                            Fn_memcpy(t363, t21, 0x38);
                                            u32 v366 = At<u32>((void*)v25, 0x30);
                                            u32 v367 = At<u32>((void*)v25, 0x34);
                                            u64 v368 = At<u64>(loc0, 0x18);
                                            u32 m555;
                                            if ((s32)v366 >= (s32)v367) {
                                                u64 v369 = At<u64>(loc0, 0x8);  // cold
                                                u32 t364 = (u32)(v367 << 1);  // cold
                                                u32 t365 = (u32)((v367 == 0x0u) ? 0x4u : t364);  // cold
                                                u64 t366 = (u64)(s32)t365;  // cold
                                                Fn_ReservePacked12HeapArray(v369, t366);  // cold
                                                u32 v370 = At<u32>((void*)v369, 0x0);  // cold
                                                m555 = v370;  // cold
                                            } else {
                                                m555 = v366;
                                            }
                                            u32 t367 = (u32)(m555 + 0x1u);
                                            At<u64>((void*)v368, 0x0) = 0x0;
                                            At<u32>((void*)v25, 0x30) = t367;
                                            u64 v371 = At<u64>((void*)v25, 0x38);
                                            u64 t368 = (u64)(v371 + (u64)(s64)(s32)m555 * (u64)(s64)(s32)0xCu);
                                            At<u32>((void*)v368, 0x8) = 0x0;
                                            At<u32>(loc30, 0x24) = v356;
                                            At<u64>(loc30, 0x38) = 0x0;
                                            At<u64>(loc30, 0x28) = 0x0;
                                            At<u64>(loc30, 0x30) = 0x0;
                                            At<u32>(loc30, 0x40) = 0x0;
                                            At<u32>(loc30, 0x4C) = v356;
                                            At<u32>((void*)t368, 0x8) = 0x0;
                                            At<u64>((void*)t368, 0x0) = 0x0;
                                            At<u64>(loc30, 0x50) = 0x0;
                                            At<u64>(loc30, 0x58) = 0x0;
                                            At<u64>(loc30, 0x0) = 0x0;
                                            At<u64>(loc30, 0x8) = 0x3E99999ABF800000;
                                            u64 v372 = At<u64>(loc0, 0x10);
                                            At<u64>(loc30, 0x1C) = v372;
                                            At<u64>(loc30, 0x44) = v372;
                                            u64 v373 = G_7101832E58;
                                            if (!(v373 == 0)) {
                                                f32 v374 = At<f32>((void*)v373, 0xC);
                                                u64 v375 = At<u64>((void*)v373, 0x0);
                                                At<u64>(loc30, 0x0) = v375;
                                                u32 v376 = At<u32>((void*)v373, 0x8);
                                                At<f32>(loc30, 0xC) = v374;
                                                At<u32>(loc30, 0x8) = v376;
                                                Fn_memcpy(v368, (u64)((u64)v373 + 0x10), 0x28);
                                                Fn_memcpy((u64)(u64)(loc30 + 0x38), (u64)((u64)v373 + 0x38), 0x28);
                                            }
                                            u32 v377 = At<u32>((void*)v25, 0x0);
                                            u32 t369 = (u32)(v377 - 0x1u);
                                            Pair2 p88 = Fn_710011AC24(v25, (loc30 + 0x0), (u64)t369, 0.0f);
                                            u64 r88 = p88.x;
                                            u64 y88 = p88.y;
                                            u32 v378 = At<u32>((void*)v25, 0x0);
                                            u32 t370 = (u32)(v378 - 0x1u);
                                            m571 = (u64)t370;
                                            m567 = r88;
                                            m568 = y88;
                                            break;
                                        }
                                    }
                                }
                                m580 = m571;
                                m576 = m567;
                                m577 = m568;
                                break;
                            }
                        }
                    }
                }
                m588 = m580;
                m585 = m576;
                m586 = m577;
            }
            u64 v379 = self->mUnk28;
            u64 t371 = (u64)&((f32*)(v379))[l5];
            At<u32>((void*)t371, 0x0) = (u32)m588;
            u64 v380 = (u64)(s32)At<u32>((void*)v10, 0x10);
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v380) {
                u64 nl3 = m585;
                u64 nl4 = m586;
                u64 nl5 = (u64)((u64)l5 + 0x1);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m593 = m585;
                break;
            }
        }
        m599 = m593;
    }
    u64 v381 = At<u64>(a3, 0x8);
    if (!(v381 == 0)) {
        u64 l99 = v381;
        u64 l100 = 0x0;
        u64 l101 = 0x0;
        for (;;) {
            u64 v382 = At<u64>((void*)v10, 0x28);
            u64 t372 = (u64)((u8*)v382) + l101;
            u32 v383 = (u32)At<u8>((void*)t372, 0x0);
            u64 m603;
            if ((u64)v383 == 0xFFull) {
                m603 = l99;
            } else {
                u64 v384 = self->mUnk10;
                u64 v385 = self->mUnk28;
                u64 v386 = At<u64>(a3, 0x0);
                u64 t373 = (u64)(v386 + l100);
                u64 t374 = (u64)&((f32*)(v385))[(u64)v383];
                u32 v387 = At<u32>((void*)t374, 0x0);
                u64 v388 = At<u64>((void*)v384, 0x18);
                u64 t375 = (u64)&((u64*)(v388))[(u64)v387];
                u64 v389 = At<u64>((void*)t375, 0x0);
                u64 v390 = (u64)(s32)At<u32>((void*)t373, 0x0);
                u64 t376 = (u64)&((u64*)(t373))[v390];
                At<u64>((void*)t376, 0x8) = v389;
                u32 v391 = At<u32>((void*)t373, 0x0);
                u32 t377 = (u32)(v391 + 0x1u);
                At<u32>((void*)t373, 0x0) = t377;
                u64 v392 = At<u64>(a3, 0x8);
                m603 = v392;
            }
            if (m603 > (u64)((u64)l101 + 0x1)) {
                u64 nl99 = m603;
                u64 nl100 = (u64)((u64)l100 + 0x38);
                u64 nl101 = (u64)((u64)l101 + 0x1);
                l99 = nl99;
                l100 = nl100;
                l101 = nl101;
                continue;
            } else {
                break;
            }
        }
    }
    u32 m609;
    u32 t379 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m609 = t379;
    if ((s32)m609 <= (s32)0x0u) {
        u64 v393 = At<u64>(loc0, 0x20);  // warm 1
        u64 v394 = At<u64>((void*)v393, 0x0);  // warm 1
        u64 v395 = At<u64>((void*)v394, 0x8);  // warm 1
        return ((u64 (*)(u64, u64))v395)(v393, v395);  // warm 1
    } else {
        return m599;
    }
}
