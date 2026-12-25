// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017761C0[] __asm__("g_71017761C0");
extern u64 G_7101823880 __asm__("g_7101823880");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern ENGINE_API u8 G_710182D6A0[] __asm__("g_710182D6A0");
Pair2 Fn_710099CBF0(void*, void*, u64) __asm__("Fn_710099CBF0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct ObjD5D98C {
    u8 mPad0[0x58];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x2B];
    u8 mUnk93;  // 0x93
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x14];
    u64 mUnkB0;  // 0xB0
};

u32 InitD5D98C(ObjD5D98C* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5);

// 0x7100D5D98C
u32 InitD5D98C(ObjD5D98C* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = self->mUnk94;
    u32 v1 = self->mUnk98;
    u32 t0 = (u32)(0x1u << ((u32)a5 & 31));
    u32 t1 = (u32)(v0 + v1);
    u32 t2 = (u32)(t1 - 0x1u);
    u64 v2 = (u64)(s32)At<u32>(a1, 0xF94);
    u64 m13;
    if (v2 < (u64)t2) {
        u64 r0 = Fn_AllocTagged((u64)t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // cold
        u64 v3 = At<u64>(a1, 0xF98);  // cold
        At<u64>(loc8, 0x50) = r0;  // cold
        u64 v4 = (u64)(s32)At<u32>(a1, 0xF90);  // cold
        if ((u32)v4 != 0) {  // cold
            u64 v5 = At<u64>(loc8, 0x50);  // cold
            u8* l0 = (u8*)(v3);  // cold
            u64 l2 = v5;  // cold
            u8* e1 = (u8*)((u64)(l0 + (v4)));
            for (;;) {  // cold
                u32 v6 = (u32)At<u8>(l0, 0x0);  // cold
                At<u8>((void*)l2, 0x0) = (u8)v6;  // cold
                u8* nl0 = l0 + 0x1;
                if (nl0 != e1) {  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x1);  // cold
                    l0 = nl0;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = At<u64>(a1, 0xF98);  // cold
            if (!(v7 == 0)) {  // cold
                u64 v8 = G_710182C358;  // cold
                u64 v9 = G_710182C348;  // cold
                u64 t4 = (u64)(v7 - v9);  // cold
                u64 t5 = (u64)(t4 >> 17);  // cold
                u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t7 = (u64)((u8*)v8) + t6;  // cold
                u64 v10 = At<u64>((void*)t7, 0x0);  // cold
                u64 v11 = G_710182C368;  // cold
                u64 t8 = (u64)((v10 == 0x0ull) ? v11 : v10);  // cold
                if (!(t8 == 0)) {  // cold
                    u64 v12 = At<u64>((void*)t8, 0x0);  // cold
                    u64 v13 = At<u64>((void*)v12, 0x30);  // cold
                    ((void (*)(u64, u64))v13)(t8, v7);  // cold
                }
            }
        } else {
            if (v3 != 0) {  // cold
                u64 v14 = G_710182C358;  // cold
                u64 v15 = G_710182C348;  // cold
                u64 t9 = (u64)(v3 - v15);  // cold
                u64 t10 = (u64)(t9 >> 17);  // cold
                u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);  // cold
                u64 t12 = (u64)((u8*)v14) + t11;  // cold
                u64 v16 = At<u64>((void*)t12, 0x0);  // cold
                u64 v17 = G_710182C368;  // cold
                u64 t13 = (u64)((v16 == 0x0ull) ? v17 : v16);  // cold
                if (!(t13 == 0)) {  // cold
                    u64 v18 = At<u64>((void*)t13, 0x0);  // cold
                    u64 v19 = At<u64>((void*)v18, 0x30);  // cold
                    ((void (*)(u64, u64))v19)(t13, v3);  // cold
                }
            }
        }
        u64 v20 = At<u64>(loc8, 0x50);  // cold
        At<u32>(a1, 0xF94) = t2;  // cold
        At<u64>(a1, 0xF98) = v20;  // cold
        m13 = v20;  // cold
    } else {
        u64 v21 = At<u64>(a1, 0xF98);
        m13 = v21;
    }
    At<u32>(a1, 0xF90) = t2;
    u32 v22 = self->mUnk98;
    u64 t14 = (u64)(m13 + (u64)v22);
    u64 t15 = (u64)(-(u64)v22);
    u64 t16 = (u64)(t14 - 0x1ull);
    u64 t17 = (u64)(t16 & t15);
    u32 v23 = self->mUnk58;
    At<u32>((void*)t17, 0x0) = v23;
    At<u32>((void*)t17, 0x4) = t0;
    u64 t18 = (u64)(t17 + 0x47ull);
    u32 v24 = (u32)self->mUnk93;
    u64 t19 = (u64)(t18 & 0xFFFFFFFFFFFFFFF8ull);
    At<u64>((void*)t17, 0x18) = t19;
    u64 t20 = (u64)&((u64*)(t19))[(u64)v24];
    u32 v25 = (u32)self->mUnk93;
    At<u64>((void*)t17, 0x20) = t20;
    u64 t21 = (u64)&((u64*)(t20))[(u64)v25];
    u32 v26 = self->mUnk58;
    At<u64>((void*)t17, 0x28) = t21;
    u64 t22 = (u64)&((u64*)(t21))[(u64)v26];
    u32 v27 = self->mUnk58;
    u64 t23 = (u64)&((u64*)(t22))[(u64)v27];
    At<u64>((void*)t17, 0x30) = t22;
    At<u64>((void*)t17, 0x38) = t23;
    u64 v28 = At<u64>(self, 0x8B);
    u32 v29 = (u32)self->mUnk93;
    At<u8>((void*)t17, 0x10) = (u8)v29;
    At<u64>((void*)t17, 0x8) = v28;
    u32 v30 = self->mUnk58;
    if (!((s32)v30 < (s32)0x1u)) {
        u64 l3 = 0x0;
        for (;;) {
            u64 v31 = At<u64>((void*)t17, 0x28);
            u64 t24 = (u64)&((u64*)(v31))[l3];
            At<u64>((void*)t24, 0x0) = 0x0;
            u64 v32 = At<u64>((void*)t17, 0x30);
            u64 t25 = (u64)&((u64*)(v32))[l3];
            At<u64>((void*)t25, 0x0) = 0x0;
            u64 v33 = self->mUnk60;
            u64 v34 = At<u64>((void*)t17, 0x38);
            u64 t26 = (u64)&((f32*)(v33))[l3];
            u32 v35 = At<u32>((void*)t26, 0x0);
            u64 t27 = (u64)&((f32*)(v34))[l3];
            At<u32>((void*)t27, 0x0) = v35;
            u64 v36 = (u64)(s32)self->mUnk58;
            if ((s64)(u64)((u64)l3 + 0x1) < (s64)v36) {
                l3 = (u64)((u64)l3 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
    u32 v37 = At<u32>(a4, 0x8);
    u32 t28 = (u32)(v37 - (0x200u << 12));
    u32 t29 = (u32)(t28 - 0x1u);
    u64 m40;
    u64 m39;
    if (!((u32)(t29 + (0x200u << 12)) < t29)) {
        m40 = 0x0;  // cold
        m39 = 0x0;  // cold
    } else {
        u64 v38 = G_7101823880;
        u32 v39 = At<u32>((void*)v38, 0x0);
        u64 m36;
        u64 m35;
        if (v39 == 0) {
            m36 = 0x0;
            m35 = 0x0;
        } else {
            u32 t30 = (u32)((v37 < 0x401u) ? 1 : 0);
            u32 t31 = (u32)(t30 << 1);
            u64 m32;
            u64 m31;
            u64 l4 = (u64)t2;
            u64 l5 = 0x0;
            for (;;) {
            cont2:;
                u64 t32 = (u64)(v38 + l5 * 0x68ull);
                u64 t33 = (u64)(t32 + 0x18ull);
                for (;;) {
                    u32 t34 = __atomic_load_n((u32*)((u8*)t33), __ATOMIC_ACQUIRE);
                    if (t34 != 0) {
                        if ((u64)((u64)l5 + 0x1) != (u64)v39) {
                            l5 = (u64)((u64)l5 + 0x1);
                            goto cont2;
                        } else {
                            m32 = 0x0;
                            m31 = 0x0;
                            goto brk2;
                        }
                    } else {
                        u32 t35 = t34;
                        u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t33), &t35, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t36 != 0) {
                            continue;
                        } else {
                            u64 t37 = (u64)(v38 + l5 * 0x68ull);
                            u32 v40 = At<u32>((void*)t37, 0x4C);
                            u32 t38 = (u32)(v40 + 0xFFu);
                            u32 t39 = (u32)(v40 & 0xFFE00000u);
                            u32 t40 = (u32)(v40 | 0x1FFF00u);
                            u32 t41 = (u32)(t38 & 0xFFFFFF00u);
                            u32 t42 = (u32)(t39 + (0x200u << 12));
                            u32 t43 = (u32)(t40 + 0x100u);
                            u32 t44 = (u32)(t41 + v37);
                            u32 t45 = (u32)(t43 & 0xFFE00000u);
                            u32 t46 = (u32)(t45 + v37);
                            u32 t47 = (u32)((t44 <= t42) ? t41 : t45);
                            u64 t48 = (u64)(v38 + l5 * 0x68ull);
                            u32 t49 = (u32)((t44 <= t42) ? t44 : t46);
                            u32 v41 = At<u32>((void*)t48, 0x48);
                            u32 t50 = (u32)(v41 + (0x200u << 12));
                            if (t49 <= t50) {
                                u32 t51 = (u32)(t47 + v37);
                                u64 t52 = (u64)(l5 & 0xFFFFFFFFull);
                                u64 t53 = (u64)(v38 + (u64)(u64)(u32)(u32)t52 * (u64)(u64)(u32)0x68u);
                                u64 v42 = At<u64>((void*)t53, 0x8);
                                u64 m22;
                                u64 m21;
                                u64 m20;
                                if (v42 == 0) {
                                    At<u64>(loc8, 0x50) = l5;  // cold
                                    Pair2 p3 = Fn_710099CBF0(a1, (u8*)t53 + 0x8, 0x200000);  // cold
                                    u64 r3 = p3.x;  // cold
                                    u64 y3 = p3.y;  // cold
                                    u64 v43 = At<u64>(loc8, 0x50);  // cold
                                    m22 = (u64)(u64)G_710182D6A0;  // cold
                                    m21 = v43;  // cold
                                    m20 = y3;  // cold
                                } else {
                                    m22 = v38;
                                    m21 = l5;
                                    m20 = (u64)((u64)t53 + 0x8);
                                }
                                u64 t54 = (u64)((u64)((u64)m22 + 0x8) + (u64)(u64)(u32)(u32)t52 * (u64)(u64)(u32)0x68u);
                                u64 t55 = (u64)(m21 & 0x7FFull);
                                u64 t56 = (u64)((u64)((u64)m22 + 0x8) + (u64)(u64)(u32)(u32)t55 * (u64)(u64)(u32)0x68u);
                                At<u32>((void*)t54, 0x44) = t51;
                                u64 v44 = At<u64>((void*)t54, 0x28);
                                u64 t57 = (u64)(t54 + 0x10ull);
                                u32 t58 = (u32)(t47 & 0x1FFF00u);
                                u32 t59 = (__atomic_store_n((u32*)((u8*)t57), 0x0, __ATOMIC_RELEASE), 0u);
                                u64 v45 = At<u64>((void*)t56, 0x0);
                                u64 v46 = At<u64>((void*)t56, 0x8);
                                u64 t60 = (u64)(v44 + (u64)t58);
                                __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m26;
                                u32 t66 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m26 = t66;
                                if ((s32)m26 <= (s32)0x0u) {
                                    u64 v47 = At<u64>((void*)v46, 0x0);  // warm 1
                                    u64 v48 = At<u64>((void*)v47, 0x8);  // warm 1
                                    ((void (*)(u64, u64))v48)(v46, m20);  // warm 1
                                }
                                u64 v49 = At<u64>((void*)v45, 0x90);
                                u64 t69 = (u64)(v49 + (u64)t58);
                                m32 = t69;
                                m31 = t60;
                                goto brk2;
                            } else {
                                u32 t70 = (__atomic_store_n((u32*)((u8*)t33), t31, __ATOMIC_RELEASE), 0u);
                                if ((u64)((u64)l5 + 0x1) != (u64)v39) {
                                    u64 nl4 = (u64)t46;
                                    u64 nl5 = (u64)((u64)l5 + 0x1);
                                    l4 = nl4;
                                    l5 = nl5;
                                    goto cont2;
                                } else {
                                    m32 = 0x0;
                                    m31 = 0x0;
                                    goto brk2;
                                }
                            }
                        }
                    }
                }
            }
            brk2:;
            m36 = m32;
            m35 = m31;
        }
        m40 = m36;
        m39 = m35;
    }
    At<u64>(a4, 0x10) = m40;
    u32 v50 = At<u32>(a4, 0x8);
    u64 v51 = self->mUnkB0;
    At<u64>(loc8, 0x10) = t17;
    At<void*>(loc8, 0x18) = (u8*)self + 0x30;
    At<u32>(loc8, 0x30) = v50;
    At<void*>(loc8, 0x0) = G_71017761C0;
    At<void*>(loc8, 0x8) = a1;
    At<u64>(loc8, 0x20) = v51;
    At<u64>(loc8, 0x28) = m39;
    u64 v52 = At<u64>(a2, 0x0);
    u64 v53 = At<u64>((void*)v52, 0x20);
    u64 r5 = ((u64 (*)(void*, u64, void*))v53)(a2, a3, (loc8 + 0x0));
    At<u32>(a1, 0xF90) = 0x0;
    u32 t71 = (u32)((u32)r5 & 0x1u);
    return t71;
}
