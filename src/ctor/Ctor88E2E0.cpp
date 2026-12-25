// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013D1604[] __asm__("g_71013D1604") __attribute__((aligned(4)));
extern u8 G_71017C3980[] __asm__("g_71017C3980");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_71007D7668(u64, void*, void*, u64, u64, u64, void*) __asm__("Fn_71007D7668");
u64 Fn_710088E658(u64, void*, void*, u64, u64, u64, u64, void*) __asm__("Fn_710088E658");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj88E2E0 {
    u8 mData[1];
};

void Fn_710088E2E0(Obj88E2E0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7, u8* a8, u64 a9) __asm__("Fn_710088E2E0");

// 0x710088E2E0
void Fn_710088E2E0(Obj88E2E0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7, u8* a8, u64 a9) {
    alignas(16) u8 frame[0x280];
    u64 v0 = At<u64>(a1, 0x0);
    if (v0 == 0) {
        u64 v1 = At<u64>(a1, 0x8);  // cold
        if (v1 != 0) {  // cold
            u64 t0 = (u64)(self) + 0x6F0268ull;  // cold
            u64 v2 = At<u64>((void*)t0, 0x0);  // cold
            At<u32>(frame, 0x58) = 0x0;  // cold
            At<u8>(frame, 0x5C) = 0x0;  // cold
            At<u32>(frame, 0x60) = 0x0;  // cold
            At<u64>(frame, 0x268) = 0x0;  // cold
            u64 t1 = (u64)((u64)a9 & 0xFFFFFFFFull);  // cold
            At<u64>(frame, 0x270) = 0x0;  // cold
            u64 v3 = At<u64>((void*)v2, 0x7B0);  // cold
            At<void*>(frame, 0x278) = (frame + 0x64);  // cold
            if (t1 == 0xFFFFFFFFull) {  // cold
                Fn_71007D7668(v3, self, a1, a3, a4, a5, (frame + 0x58));  // cold
            } else {
                Fn_710088E658(v3, self, a1, a3, a4, a5, t1, (frame + 0x58));  // warm 1
            }
            u32 v4 = At<u32>(frame, 0x58);  // warm 1
            if (!(v4 == 0)) {
                u64 v5 = (u64)(s32)At<u32>(a8, 0x0);  // warm 1
                if ((u32)v5 != 0) {  // warm 1
                    u64 v6 = At<u64>(a8, 0x8);  // warm 1
                    u64 t2 = (u64)(v6 + (v5 << 2));  // warm 1
                    u64 l1 = (u64)v4;  // warm 1
                    u64 l2 = v6;  // warm 1
                    for (;;) {  // warm 1
                        u64 v7 = At<u64>(frame, 0x278);  // warm 1
                        u64 t3 = (u64)(s32)(u32)l1;  // warm 1
                        u64 m23;  // warm 1
                        if ((u32)l1 == 0) {  // warm 1
                            u64 t4 = (u64)(v7 + ((u64)(s32)(u32)l1 << 2));  // warm 1
                            u64 m9;  // warm 1
                            if (v7 == t4) {  // warm 1
                                m9 = l1;  // warm 1
                            } else {
                                u64 m6;  // warm 1
                                if ((u64)((u64)v7 + 0x4) == t4) {  // warm 1
                                    m6 = l1;  // warm 1
                                } else {
                                    u64 t5 = (u64)(v7 + (t3 << 2));  // warm 1
                                    u32 v8 = At<u32>((void*)t5, -0x4);  // warm 1
                                    At<u32>((void*)v7, 0x0) = v8;  // warm 1
                                    u32 v9 = At<u32>(frame, 0x58);  // warm 1
                                    m6 = (u64)v9;  // warm 1
                                }
                                u32 v10 = (u32)At<u8>(frame, 0x5C);  // warm 1
                                u32 t6 = (u32)((u32)m6 - 0x1u);  // warm 1
                                At<u32>(frame, 0x58) = t6;  // warm 1
                                u64 t7 = (u64)((v10 == 0x0u) ? 0x8ull : 0x210ull);  // warm 1
                                u64 t8 = (u64)((frame + 0x58)) + t7;  // warm 1
                                u32 v11 = At<u32>((void*)t8, 0x0);  // warm 1
                                u32 t9 = (u32)(v11 - 0x1u);  // warm 1
                                u64 t10 = (u64)((frame + 0x58)) + t7;  // warm 1
                                At<u32>((void*)t10, 0x0) = t9;  // warm 1
                                m9 = (u64)t6;  // warm 1
                            }
                            m23 = m9;  // warm 1
                        } else {
                            u32 v12 = At<u32>((void*)l2, 0x0);  // warm 1
                            u64 t11 = (u64)(t3 << 2);  // warm 1
                            u64 m17;  // warm 1
                            u8* l4 = (u8*)(v7);  // warm 1
                            u8* e5 = (u8*)((u64)(l4 + (t11)));
                            for (;;) {  // warm 1
                                u32 v13 = At<u32>(l4, 0x0);  // warm 1
                                if (v13 == v12) {  // warm 1
                                    u64 t12 = (u64)(v7 + ((u64)(s32)(u32)l1 << 2));  // warm 1
                                    if ((u64)l4 == t12) {  // warm 1
                                        m17 = l1;  // warm 1
                                        break;
                                    } else {
                                        u64 m10;  // warm 1
                                        if ((u64)(l4 + 0x4) == t12) {  // warm 1
                                            m10 = l1;  // warm 1
                                        } else {
                                            u64 t13 = (u64)(v7 + (t3 << 2));  // warm 1
                                            u32 v14 = At<u32>((void*)t13, -0x4);  // warm 1
                                            At<u32>(l4, 0x0) = v14;  // warm 1
                                            u32 v15 = At<u32>(frame, 0x58);  // warm 1
                                            m10 = (u64)v15;  // warm 1
                                        }
                                        u32 v16 = (u32)At<u8>(frame, 0x5C);  // warm 1
                                        u32 t14 = (u32)((u32)m10 - 0x1u);  // warm 1
                                        At<u32>(frame, 0x58) = t14;  // warm 1
                                        u64 t15 = (u64)((v16 == 0x0u) ? 0x8ull : 0x210ull);  // warm 1
                                        u64 t16 = (u64)((frame + 0x58)) + t15;  // warm 1
                                        u32 v17 = At<u32>((void*)t16, 0x0);  // warm 1
                                        u32 t17 = (u32)(v17 - 0x1u);  // warm 1
                                        u64 t18 = (u64)((frame + 0x58)) + t15;  // warm 1
                                        At<u32>((void*)t18, 0x0) = t17;  // warm 1
                                        m17 = (u64)t14;  // warm 1
                                        break;
                                    }
                                } else {
                                    u8* nl4 = l4 + 0x4;
                                    if (nl4 != e5) {  // warm 1
                                        l4 = nl4;  // warm 1
                                        continue;
                                    } else {
                                        m17 = l1;  // warm 1
                                        break;
                                    }
                                }
                            }
                            m23 = m17;  // warm 1
                        }
                        if ((u64)((u64)l2 + 0x4) == t2) {  // warm 1
                            break;
                        } else {
                            u64 nl1 = m23;  // warm 1
                            u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 1
                            l1 = nl1;  // warm 1
                            l2 = nl2;  // warm 1
                            continue;
                        }
                    }
                }
                u64 v18 = At<u64>(a6, 0x20);  // warm 1
                u32 v19 = At<u32>(a6, 0x18);  // warm 1
                u64 v20 = At<u64>((void*)v18, 0x90);  // warm 1
                u64 r2 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);  // warm 1
                At<void*>((void*)r2, 0x0) = G_71017C3980;  // warm 1
                At<u32>((void*)r2, 0x8) = 0x1;  // warm 1
                At<void*>((void*)r2, 0x10) = G_71017DEED8;  // warm 1
                u64 v21 = At<u64>(G_71013CB294, 0);  // warm 1
                u64 v22 = At<u64>(G_71013CB294, 0x8);  // warm 1
                u32 v23 = At<u32>(G_71013CB294, 0x10);  // warm 1
                At<u64>((void*)r2, 0x18) = v21;  // warm 1
                At<u64>((void*)r2, 0x20) = v22;  // warm 1
                At<u32>((void*)r2, 0x28) = v23;  // warm 1
                u32 v24 = At<u32>(a2, 0x10);  // warm 1
                u64 v25 = At<u64>(a2, 0x0);  // warm 1
                u64 v26 = At<u64>(a2, 0x8);  // warm 1
                At<u32>((void*)r2, 0x28) = v24;  // warm 1
                u32 v27 = At<u32>(G_71013D1604, 0);  // warm 1
                At<u64>((void*)r2, 0x18) = v25;  // warm 1
                At<u64>((void*)r2, 0x20) = v26;  // warm 1
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                u32 v28 = At<u32>(a7, 0x0);  // warm 1
                At<u32>(frame, 0x0) = v19;  // warm 1
                At<u32>(frame, 0x4) = 0xFFFFFFFF;  // warm 1
                At<u32>(frame, 0x8) = v28;  // warm 1
                u32 v29 = (u32)At<u8>(a7, 0x34);  // warm 1
                At<u8>(frame, 0x3C) = (u8)v29;  // warm 1
                if (!(v29 == 0)) {
                    Fn_memcpy((frame + 0xC), (u8*)a7 + 0x4, 0x30);  // warm 1
                }
                At<u32>(frame, 0x40) = v27;  // warm 1
                At<u32>(frame, 0x44) = 0xBDD75738;  // warm 1
                At<void*>(frame, 0x48) = (u8*)r2 + 0x10;  // warm 1
                At<u64>(frame, 0x50) = r2;  // warm 1
                __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                u32 m40;  // warm 1
                u32 t29 = __atomic_sub_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m40 = t29;  // warm 1
                if ((s32)m40 <= (s32)0x0u) {  // warm 1
                    u64 v30 = At<u64>((void*)r2, 0x0);  // warm 1
                    u64 v31 = At<u64>((void*)v30, 0x8);  // warm 1
                    ((u64 (*)(u64))v31)(r2);  // warm 1
                }
                u32 m44;  // warm 1
                u32 t33 = __atomic_sub_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m44 = t33;  // warm 1
                if ((s32)m44 <= (s32)0x0u) {  // warm 1
                    u64 v32 = At<u64>((void*)r2, 0x0);  // warm 1
                    u64 v33 = At<u64>((void*)v32, 0x8);  // warm 1
                    ((u64 (*)(u64))v33)(r2);  // warm 1
                }
                u64 v34 = (u64)(s32)At<u32>(frame, 0x58);  // warm 1
                if (!((u32)v34 == 0)) {
                    u64 v35 = At<u64>(frame, 0x278);  // warm 1
                    u64 t36 = (u64)(v34 << 2);  // warm 1
                    u8* l7 = (u8*)(v35);  // warm 1
                    u8* e8 = (u8*)((u64)(l7 + (t36)));
                    for (;;) {  // warm 1
                        u32 v36 = At<u32>(l7, 0x0);  // warm 1
                        At<u32>(frame, 0x4) = v36;  // warm 1
                        u64 v37 = At<u64>((void*)v20, 0x3FF0);  // warm 1
                        u64 v38 = At<u64>((void*)v20, 0x4000);  // warm 1
                        u64 v39 = At<u64>((void*)v20, 0x3FF8);  // warm 1
                        u64 t37 = (u64)(v37 + (u64)((s64)v38 >> 1));  // warm 1
                        u64 m48;  // warm 1
                        if ((((u32)v38 >> 0) & 1) == 0) {  // warm 1
                            m48 = v39;  // warm 1
                        } else {
                            u64 v40 = At<u64>((void*)t37, 0x0);  // warm 1
                            u64 t38 = (u64)((u8*)v40) + v39;  // warm 1
                            u64 v41 = At<u64>((void*)t38, 0x0);  // warm 1
                            m48 = v41;  // warm 1
                        }
                        ((u64 (*)(u64, void*))m48)(t37, (frame + 0x0));  // warm 1
                        u8* nl7 = l7 + 0x4;
                        if (nl7 != e8) {  // warm 1
                            l7 = nl7;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v42 = At<u64>(frame, 0x50);  // warm 1
                u32 m62;  // warm 1
                u32 t41 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                m62 = t41;  // warm 1
                if ((s32)m62 <= (s32)0x0u) {  // warm 1
                    u64 v43 = At<u64>(frame, 0x50);  // warm 1
                    u64 v44 = At<u64>((void*)v43, 0x0);  // warm 1
                    u64 v45 = At<u64>((void*)v44, 0x8);  // warm 1
                    ((u64 (*)(u64))v45)(v43);  // warm 1
                }
            }
            u64 v46 = At<u64>(frame, 0x270);  // warm 1
            if (v46 != 0) {  // warm 1
                u64 v47 = At<u64>(G_710182C348, 0x10);  // warm 1
                u64 v48 = At<u64>(G_710182C348, 0);  // warm 1
                u64 t44 = (u64)(v46 - v48);  // warm 1
                u64 t45 = (u64)(t44 >> 17);  // warm 1
                u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);  // warm 1
                u64 t47 = (u64)((u8*)v47) + t46;  // warm 1
                u64 v49 = At<u64>((void*)t47, 0x0);  // warm 1
                u64 v50 = At<u64>(G_710182C348, 0x20);  // warm 1
                u64 t48 = (u64)((v49 == 0x0ull) ? v50 : v49);  // warm 1
                if (!(t48 == 0)) {
                    u64 v51 = At<u64>((void*)t48, 0x0);  // warm 1
                    u64 v52 = At<u64>((void*)v51, 0x30);  // warm 1
                    ((u64 (*)(u64, u64))v52)(t48, v46);  // warm 1
                }
            }
        }
    } else {
        u64 t49 = (u64)(self) + 0x6F0268ull;
        u64 v53 = At<u64>((void*)t49, 0x0);
        At<u32>(frame, 0x58) = 0x0;
        At<u8>(frame, 0x5C) = 0x0;
        At<u32>(frame, 0x60) = 0x0;
        At<u64>(frame, 0x268) = 0x0;
        u64 t50 = (u64)((u64)a9 & 0xFFFFFFFFull);
        At<u64>(frame, 0x270) = 0x0;
        u64 v54 = At<u64>((void*)v53, 0x7B0);
        At<void*>(frame, 0x278) = (frame + 0x64);
        if (t50 == 0xFFFFFFFFull) {
            Fn_71007D7668(v54, self, a1, a3, a4, a5, (frame + 0x58));  // warm 1
        } else {
            Fn_710088E658(v54, self, a1, a3, a4, a5, t50, (frame + 0x58));
        }
        u32 v55 = At<u32>(frame, 0x58);
        if (!(v55 == 0)) {
            u64 v56 = (u64)(s32)At<u32>(a8, 0x0);
            if ((u32)v56 != 0) {
                u64 v57 = At<u64>(a8, 0x8);  // warm 1
                u64 t51 = (u64)(v57 + (v56 << 2));  // warm 1
                u64 l10 = (u64)v55;  // warm 1
                u64 l11 = v57;  // warm 1
                for (;;) {  // warm 1
                    u64 v58 = At<u64>(frame, 0x278);  // warm 1
                    u64 t52 = (u64)(s32)(u32)l10;  // warm 1
                    u64 m102;  // warm 1
                    if ((u32)l10 == 0) {  // warm 1
                        u64 t53 = (u64)(v58 + ((u64)(s32)(u32)l10 << 2));  // warm 1
                        u64 m88;  // warm 1
                        if (v58 == t53) {  // warm 1
                            m88 = l10;  // warm 1
                        } else {
                            u64 m85;  // warm 1
                            if ((u64)((u64)v58 + 0x4) == t53) {  // warm 1
                                m85 = l10;  // warm 1
                            } else {
                                u64 t54 = (u64)(v58 + (t52 << 2));  // warm 1
                                u32 v59 = At<u32>((void*)t54, -0x4);  // warm 1
                                At<u32>((void*)v58, 0x0) = v59;  // warm 1
                                u32 v60 = At<u32>(frame, 0x58);  // warm 1
                                m85 = (u64)v60;  // warm 1
                            }
                            u32 v61 = (u32)At<u8>(frame, 0x5C);  // warm 1
                            u32 t55 = (u32)((u32)m85 - 0x1u);  // warm 1
                            At<u32>(frame, 0x58) = t55;  // warm 1
                            u64 t56 = (u64)((v61 == 0x0u) ? 0x8ull : 0x210ull);  // warm 1
                            u64 t57 = (u64)((frame + 0x58)) + t56;  // warm 1
                            u32 v62 = At<u32>((void*)t57, 0x0);  // warm 1
                            u32 t58 = (u32)(v62 - 0x1u);  // warm 1
                            u64 t59 = (u64)((frame + 0x58)) + t56;  // warm 1
                            At<u32>((void*)t59, 0x0) = t58;  // warm 1
                            m88 = (u64)t55;  // warm 1
                        }
                        m102 = m88;  // warm 1
                    } else {
                        u32 v63 = At<u32>((void*)l11, 0x0);  // warm 1
                        u64 t60 = (u64)(t52 << 2);  // warm 1
                        u64 m96;  // warm 1
                        u8* l13 = (u8*)(v58);  // warm 1
                        u8* e14 = (u8*)((u64)(l13 + (t60)));
                        for (;;) {  // warm 1
                            u32 v64 = At<u32>(l13, 0x0);  // warm 1
                            if (v64 == v63) {  // warm 1
                                u64 t61 = (u64)(v58 + ((u64)(s32)(u32)l10 << 2));  // warm 1
                                if ((u64)l13 == t61) {  // warm 1
                                    m96 = l10;  // warm 1
                                    break;
                                } else {
                                    u64 m89;  // warm 1
                                    if ((u64)(l13 + 0x4) == t61) {  // warm 1
                                        m89 = l10;  // warm 1
                                    } else {
                                        u64 t62 = (u64)(v58 + (t52 << 2));  // warm 1
                                        u32 v65 = At<u32>((void*)t62, -0x4);  // warm 1
                                        At<u32>(l13, 0x0) = v65;  // warm 1
                                        u32 v66 = At<u32>(frame, 0x58);  // warm 1
                                        m89 = (u64)v66;  // warm 1
                                    }
                                    u32 v67 = (u32)At<u8>(frame, 0x5C);  // warm 1
                                    u32 t63 = (u32)((u32)m89 - 0x1u);  // warm 1
                                    At<u32>(frame, 0x58) = t63;  // warm 1
                                    u64 t64 = (u64)((v67 == 0x0u) ? 0x8ull : 0x210ull);  // warm 1
                                    u64 t65 = (u64)((frame + 0x58)) + t64;  // warm 1
                                    u32 v68 = At<u32>((void*)t65, 0x0);  // warm 1
                                    u32 t66 = (u32)(v68 - 0x1u);  // warm 1
                                    u64 t67 = (u64)((frame + 0x58)) + t64;  // warm 1
                                    At<u32>((void*)t67, 0x0) = t66;  // warm 1
                                    m96 = (u64)t63;  // warm 1
                                    break;
                                }
                            } else {
                                u8* nl13 = l13 + 0x4;
                                if (nl13 != e14) {  // warm 1
                                    l13 = nl13;  // warm 1
                                    continue;
                                } else {
                                    m96 = l10;  // warm 1
                                    break;
                                }
                            }
                        }
                        m102 = m96;  // warm 1
                    }
                    if ((u64)((u64)l11 + 0x4) == t51) {  // warm 1
                        break;
                    } else {
                        u64 nl10 = m102;  // warm 1
                        u64 nl11 = (u64)((u64)l11 + 0x4);  // warm 1
                        l10 = nl10;  // warm 1
                        l11 = nl11;  // warm 1
                        continue;
                    }
                }
            }
            u64 v69 = At<u64>(a6, 0x20);
            u32 v70 = At<u32>(a6, 0x18);
            u64 v71 = At<u64>((void*)v69, 0x90);
            u64 r11 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
            At<void*>((void*)r11, 0x0) = G_71017C3980;
            At<u32>((void*)r11, 0x8) = 0x1;
            At<void*>((void*)r11, 0x10) = G_71017DEED8;
            u64 v72 = At<u64>(G_71013CB294, 0);
            u64 v73 = At<u64>(G_71013CB294, 0x8);
            u32 v74 = At<u32>(G_71013CB294, 0x10);
            At<u64>((void*)r11, 0x18) = v72;
            At<u64>((void*)r11, 0x20) = v73;
            At<u32>((void*)r11, 0x28) = v74;
            u32 v75 = At<u32>(a2, 0x10);
            u64 v76 = At<u64>(a2, 0x0);
            u64 v77 = At<u64>(a2, 0x8);
            At<u32>((void*)r11, 0x28) = v75;
            u32 v78 = At<u32>(G_71013D1604, 0);
            At<u64>((void*)r11, 0x18) = v76;
            At<u64>((void*)r11, 0x20) = v77;
            __atomic_add_fetch((u32*)((u8*)r11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v79 = At<u32>(a7, 0x0);
            At<u32>(frame, 0x0) = v70;
            At<u32>(frame, 0x4) = 0xFFFFFFFF;
            At<u32>(frame, 0x8) = v79;
            u32 v80 = (u32)At<u8>(a7, 0x34);
            At<u8>(frame, 0x3C) = (u8)v80;
            if (!(v80 == 0)) {
                Fn_memcpy((frame + 0xC), (u8*)a7 + 0x4, 0x30);
            }
            At<u32>(frame, 0x40) = v78;
            At<u32>(frame, 0x44) = 0xBDD75738;
            At<void*>(frame, 0x48) = (u8*)r11 + 0x10;
            At<u64>(frame, 0x50) = r11;
            __atomic_add_fetch((u32*)((u8*)r11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m119;
            u32 t78 = __atomic_sub_fetch((u32*)((u8*)r11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m119 = t78;
            if ((s32)m119 <= (s32)0x0u) {
                u64 v81 = At<u64>((void*)r11, 0x0);  // warm 1
                u64 v82 = At<u64>((void*)v81, 0x8);  // warm 1
                ((u64 (*)(u64))v82)(r11);  // warm 1
            }
            u32 m123;
            u32 t82 = __atomic_sub_fetch((u32*)((u8*)r11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m123 = t82;
            if ((s32)m123 <= (s32)0x0u) {
                u64 v83 = At<u64>((void*)r11, 0x0);  // warm 1
                u64 v84 = At<u64>((void*)v83, 0x8);  // warm 1
                ((u64 (*)(u64))v84)(r11);  // warm 1
            }
            u64 v85 = (u64)(s32)At<u32>(frame, 0x58);
            u64 v86 = At<u64>(frame, 0x278);
            u64 t85 = (u64)(v85 << 2);
            u8* e17 = (u8*)((u64)((u8*)v86 + (t85)));
            if (!((u8*)v86 == e17)) {
                u8* l16 = (u8*)(v86);
                for (;;) {
                    u32 v87 = At<u32>(l16, 0x0);
                    At<u32>(frame, 0x4) = v87;
                    u64 v88 = At<u64>((void*)v71, 0x3FF0);
                    u64 v89 = At<u64>((void*)v71, 0x4000);
                    u64 v90 = At<u64>((void*)v71, 0x3FF8);
                    u64 t86 = (u64)(v88 + (u64)((s64)v89 >> 1));
                    u64 m127;
                    if ((((u32)v89 >> 0) & 1) == 0) {
                        m127 = v90;
                    } else {
                        u64 v91 = At<u64>((void*)t86, 0x0);
                        u64 t87 = (u64)((u8*)v91) + v90;
                        u64 v92 = At<u64>((void*)t87, 0x0);
                        m127 = v92;
                    }
                    ((u64 (*)(u64, void*))m127)(t86, (frame + 0x0));
                    u8* nl16 = l16 + 0x4;
                    if (nl16 != e17) {
                        l16 = nl16;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v93 = At<u64>(frame, 0x50);
            u32 m141;
            u32 t90 = __atomic_sub_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m141 = t90;
            if ((s32)m141 <= (s32)0x0u) {
                u64 v94 = At<u64>(frame, 0x50);  // warm 1
                u64 v95 = At<u64>((void*)v94, 0x0);  // warm 1
                u64 v96 = At<u64>((void*)v95, 0x8);  // warm 1
                ((u64 (*)(u64))v96)(v94);  // warm 1
            }
        }
        u64 v97 = At<u64>(frame, 0x270);
        if (v97 != 0) {
            u64 v98 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v99 = At<u64>(G_710182C348, 0);  // warm 1
            u64 t93 = (u64)(v97 - v99);  // warm 1
            u64 t94 = (u64)(t93 >> 17);  // warm 1
            u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);  // warm 1
            u64 t96 = (u64)((u8*)v98) + t95;  // warm 1
            u64 v100 = At<u64>((void*)t96, 0x0);  // warm 1
            u64 v101 = At<u64>(G_710182C348, 0x20);  // warm 1
            u64 t97 = (u64)((v100 == 0x0ull) ? v101 : v100);  // warm 1
            if (!(t97 == 0)) {
                u64 v102 = At<u64>((void*)t97, 0x0);  // warm 1
                u64 v103 = At<u64>((void*)v102, 0x30);  // warm 1
                ((u64 (*)(u64, u64))v103)(t97, v97);  // warm 1
            }
        }
    }
}
