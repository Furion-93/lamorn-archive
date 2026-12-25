// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100470964(u64, u64, u64) __asm__("Fn_7100470964");
u64 Fn_71004D4E28(u64, u64) __asm__("Fn_71004D4E28");
u64 Fn_IdRegistry_Find(u64, u64) __asm__("_ZN10IdRegistry4FindEi");
u64 Fn_Node470A94_RenameId(u64, u64, u64) __asm__("_ZN10Node470A948RenameIdE8Id470A94S0_");

struct Obj4D4B0C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA8];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x14];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x9C];
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x9C];
    u64 mUnk240;  // 0x240
    u32 mUnk248;  // 0x248
    u8 mPad24C[0x4];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x84];
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0x1C];
    u32 mUnk2F8;  // 0x2F8
    u32 mUnk2FC;  // 0x2FC
    u8 mPad300[0xC];
    u8 mUnk30C;  // 0x30C
    u8 mPad30D[0x2B];
    u32 mUnk338;  // 0x338
    u32 mUnk33C;  // 0x33C
    u8 mUnk340;  // 0x340
};

void Fn_71004D4B0C(Obj4D4B0C* self, u8* a1, f32 f0) __asm__("Fn_71004D4B0C");

// 0x71004D4B0C
void Fn_71004D4B0C(Obj4D4B0C* self, u8* a1, f32 f0) {
    u32 v0 = self->mUnkE0;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u32 v1 = (u32)self->mUnk340;
        if (!(v1 == 0)) {
            u64 t0 = (u64)(a1) + 0x6F0260ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x1068);
            if (!((u32)v3 == 0)) {
                u64 v4 = At<u64>((void*)v2, 0x1070);
                u64 t1 = (u64)(v3 << 3);
                u64 l0 = t1;
                u64 l1 = v4;
                for (;;) {
                    u64 v5 = At<u64>((void*)l1, 0x0);
                    u64 t2 = (u64)(v5 + 0x235A8ull);
                    u32 v6 = At<u32>((void*)t2, 0x7C);
                    if (v6 == v0) {
                        u64 v7 = (u64)(s32)self->mUnkF8;
                        if (!((u32)v7 == 0)) {
                            u64 v8 = self->mUnk198;
                            u64 t3 = (u64)(v7 << 2);
                            u64 l4 = v8;
                            u64 l5 = t3;
                            for (;;) {
                                u32 v9 = At<u32>((void*)l4, 0x0);
                                u64 r0 = Fn_IdRegistry_Find(v5, (u64)v9);
                                if (!(r0 == 0)) {
                                    u32 v10 = self->mUnk33C;
                                    if (v10 == 0) {
                                        u64 v11 = self->mUnk30;
                                        u32 v12 = At<u32>((void*)v11, 0x54);
                                        Fn_7100470964(r0, (u64)v12, 0xFF);
                                        u32 v13 = self->mUnk338;
                                        u32 v14 = At<u32>((void*)r0, 0x148);
                                        if ((u32)(v13 + 0x1u) != 0) {
                                            if ((u64)v14 == (u64)v13) {
                                                Fn_Node470A94_RenameId(r0, (u64)v14, 0xFFFFFFFF);
                                            }
                                        } else {
                                            u64 v15 = self->mUnk20;
                                            if (v15 != 0) {
                                                u32 v16 = At<u32>((void*)v15, 0x18);
                                                if (!((u64)v14 != (u64)v16)) {
                                                    u32 v17 = At<u32>((void*)v15, 0x18);
                                                    Fn_Node470A94_RenameId(r0, (u64)v17, 0xFFFFFFFF);
                                                }
                                            } else {
                                                if (!((u64)v14 != 0xFFFFFFFFull)) {
                                                    u32 v18 = At<u32>(G_71013CE3C0, 0);
                                                    Fn_Node470A94_RenameId(r0, (u64)v18, 0xFFFFFFFF);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v19 = At<u64>((void*)r0, 0x150);
                                        u32 v20 = At<u32>((void*)v19, 0x54);
                                        u32 t4 = (u32)(v20 & ~ v10);
                                        At<u32>((void*)v19, 0x54) = t4;
                                    }
                                }
                                u64 t5 = (u64)(l5 - 0x4ull);
                                if (l5 != 0x4ull) {
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                    u64 nl5 = t5;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v21 = (u64)(s32)self->mUnk1A0;
                        if (!((u32)v21 == 0)) {
                            u64 v22 = self->mUnk240;
                            u64 t6 = (u64)(v22 + (v21 << 2));
                            u64 v23 = (u64)Got_7101822E08;
                            u64 l7 = v22;
                            for (;;) {
                                u32 v24 = At<u32>((void*)l7, 0x0);
                                u64 r5 = Fn_IdRegistry_Find(v5, (u64)v24);
                                if (!(r5 == 0)) {
                                    Fn_71004D4E28(r5, v5);
                                    u64 v25 = At<u64>((void*)r5, 0x28);
                                    u32 m56;
                                    for (;;) {
                                        u32 t7 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t8 = (u32)(t7 - 0x1u);
                                        u32 t9 = t7;
                                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t10 != 0) {
                                            continue;
                                        } else {
                                            m56 = t8;
                                            break;
                                        }
                                    }
                                    if ((s32)m56 <= (s32)0x0u) {
                                        u64 v26 = At<u64>((void*)r5, 0x28);
                                        u64 v27 = At<u64>((void*)v26, 0x0);
                                        u64 v28 = At<u64>((void*)v27, 0x8);
                                        ((u64 (*)(u64))v28)(v26);
                                    }
                                    At<u64>((void*)r5, 0x20) = 0x0;
                                    At<u64>((void*)r5, 0x28) = v23;
                                    for (;;) {
                                        u32 t11 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t12 = (u32)(t11 + 0x1u);
                                        u32 t13 = t11;
                                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t14 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v29 = At<u64>((void*)t2, 0x0);
                                    if (!(v29 == 0)) {
                                        u32 v30 = At<u32>((void*)r5, 0x58);
                                        u64 l9 = v29;
                                        for (;;) {
                                            u64 v31 = At<u64>((void*)l9, 0x18);
                                            u64 v32 = At<u64>((void*)l9, 0x20);
                                            u64 v33 = At<u64>((void*)l9, 0x28);
                                            u64 t15 = (u64)(v31 + (u64)((s64)v33 >> 1));
                                            u64 m65;
                                            if ((((u32)v33 >> 0) & 1) == 0) {
                                                m65 = v32;
                                            } else {
                                                u64 v34 = At<u64>((void*)t15, 0x0);
                                                u64 t16 = (u64)((u8*)v34) + v32;
                                                u64 v35 = At<u64>((void*)t16, 0x0);
                                                m65 = v35;
                                            }
                                            u64 v36 = At<u64>((void*)l9, 0x10);
                                            ((u64 (*)(u64, u64, u64))m65)(t15, v5, (u64)v30);
                                            if (v36 != 0) {
                                                u64 nl9 = v36;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                                if ((u64)(u64)((u8*)l7 + 0x4) != t6) {
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v37 = (u32)self->mUnk30C;
                        self->mUnk340 = 0x0;
                        self->mUnk248 = 0x0;
                        self->mUnk250 = 0x0;
                        self->mUnk2D8 = 0x0;
                        if (!(v37 == 0)) {
                            u64 v38 = At<u64>(a1, 0x10);
                            u64 v39 = At<u64>((void*)v38, 0x8);
                            u64 t17 = (u64)((u8*)v39) + 0x7F5D0ull;
                            u64 v40 = At<u64>((void*)t17, 0x0);
                            u64 v41 = (u64)(s32)self->mUnk2FC;
                            u64 t18 = (u64)(v40 + (v41 << 4));
                            u64 v42 = (u64)(s32)At<u32>((void*)t18, 0x338);
                            if (!((u32)v42 == 0)) {
                                u64 t19 = (u64)(t18 + 0x338ull);
                                u64 t20 = (u64)(t18 + 0x340ull);
                                u64 v43 = At<u64>((void*)t18, 0x340);
                                u32 v44 = self->mUnk2F8;
                                u64 t21 = (u64)(v42 + (v42 << 2));
                                u64 t22 = (u64)(t21 << 2);
                                u64 l10 = 0x0;
                                for (;;) {
                                    u64 t23 = (u64)((u8*)v43) + l10;
                                    u32 v45 = At<u32>((void*)t23, 0x0);
                                    if (v45 == v44) {
                                        u64 t24 = (u64)((u64)(s64)(s32)(u32)v42 * (u64)(s64)(s32)0x14u);
                                        u64 t25 = (u64)(t24 - 0x14ull);
                                        u64 t26 = (u64)(((__int128)(s64)l10 * (__int128)(s64)0x6666666666666667ull) >> 64);
                                        u64 t27 = (u64)((s64)t26 >> 3);
                                        u64 t28 = (u64)(t27 + (t26 >> 63));
                                        u64 m106;
                                        if (t25 == l10) {
                                            m106 = t28;
                                        } else {
                                            u64 t29 = (u64)(v43 + t28 * 0x14ull);
                                            u64 t30 = (u64)(v43 + l10);
                                            u64 l12 = t28;
                                            u64 l13 = 0x0;
                                            for (;;) {
                                                u64 t31 = (u64)(v43 + l13);
                                                u64 t32 = (u64)(t29 + l13);
                                                u64 t33 = (u64)(t31 + l10);
                                                u64 v46 = At<u64>((void*)t33, 0x14);
                                                u64 v47 = At<u64>((void*)t33, 0x1C);
                                                u32 v48 = At<u32>((void*)t33, 0x24);
                                                At<u32>((void*)t32, 0x10) = v48;
                                                At<u64>((void*)t32, 0x0) = v46;
                                                At<u64>((void*)t32, 0x8) = v47;
                                                u64 v49 = At<u64>((void*)t20, 0x0);
                                                u64 v50 = (u64)(s32)At<u32>((void*)t19, 0x0);
                                                u64 t34 = (u64)(v49 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x14u);
                                                u64 t35 = (u64)(t30 + l13);
                                                u64 t36 = (u64)(t35 + 0x28ull);
                                                if (t36 != t34) {
                                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x14;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m106 = (u64)(u64)(u8*)l12 + 0x1;
                                        }
                                        At<u32>((void*)t19, 0x0) = (u32)m106;
                                        break;
                                    } else {
                                        if (t22 != (u64)(u64)((u8*)l10 + 0x14)) {
                                            l10 = (u64)(u64)(u8*)l10 + 0x14;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        self->mUnk30C = 0x0;
                        break;
                    } else {
                        u64 t37 = (u64)(l0 - 0x8ull);
                        if (l0 != 0x8ull) {
                            u64 nl0 = t37;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    }
}
