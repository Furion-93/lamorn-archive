// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D1600[] __asm__("g_71013D1600");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100663EF8(void*, u64, void*) __asm__("Fn_7100663EF8");
u64 Fn_7100664658(void*, void*) __asm__("Fn_7100664658");
void Fn_71006646B0(u64, u64) __asm__("Fn_71006646B0");
u64 Fn_7100664750(void*, u64, u64, u64, u64, u64, u64, f32) __asm__("Fn_7100664750");
u64 Fn_7100665050(void*, u64, u64, u64) __asm__("Fn_7100665050");
void Fn_7100665138(void*, void*) __asm__("Fn_7100665138");
Pair2 Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Init664AA8(void*, u64, u64, f32) __asm__("_Z10Init664AA8P9Obj664AA8mPhf");
u64 Fn_Init664F20(void*, u64, void*) __asm__("_Z10Init664F20P9Obj664F20mPh");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj664150 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

void Fn_7100664150(Obj664150* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100664150");

// 0x7100664150
void Fn_7100664150(Obj664150* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = (u64)(s32)self->mUnk00;
    if ((u32)v0 == 0) {
        Fn_7100665138(self, a2);  // warm 300
        u64 v1 = self->mUnk08;  // warm 300
        u64 v2 = (u64)(s32)self->mUnk00;  // warm 300
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x38u);  // warm 300
        u64 t1 = (u64)(t0 - 0x38ull);  // warm 300
        Fn_7100665050(self, a1, t1, 0x0);  // warm 300
        return;  // warm 300
    } else {
        u64 v3 = self->mUnk08;
        u64 t2 = (u64)(v0 << 6);
        u32 v4 = At<u32>(a2, 0x0);
        u64 t3 = (u64)(t2 - (v0 << 3));
        u64 t4 = (u64)(v3 + t3);
        u64 m2;
        u64 l0 = 0x0;
        for (;;) {
            u64 t5 = (u64)((u8*)v3) + l0;
            u32 v5 = At<u32>((void*)t5, 0x0);
            if (v5 == v4) {
                u64 t6 = (u64)(v3 + l0);
                m2 = t6;
                break;
            } else {
                if (t3 != (u64)(u64)((u8*)l0 + 0x38)) {
                    l0 = (u64)(u64)(u8*)l0 + 0x38;
                    continue;
                } else {
                    m2 = t4;
                    break;
                }
            }
        }
        u64 m13;
        if ((s32)(u32)v0 < (s32)0x1u) {
            m13 = v3;
        } else {
            u32 v6 = At<u32>(a2, 0x18);
            u64 t7 = (u64)(t3 >> 3);
            u64 t8 = (u64)(((unsigned __int128)(u64)t7 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
            u64 m8;
            u64 l1 = t8;
            u64 l2 = v3;
            for (;;) {
                u64 t9 = (u64)(l1 >> 1);
                u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t11 = (u64)(l1 + t10);
                u64 t12 = (u64)(l2 + t9 * 0x38ull);
                u32 v7 = At<u32>((void*)t12, 0x18);
                u64 t13 = (u64)(t12 + 0x38ull);
                u64 t14 = (u64)((v7 > v6) ? t9 : t11);
                u64 t15 = (u64)((v7 > v6) ? l2 : t13);
                if ((s64)t14 > (s64)0x0ull) {
                    u64 nl1 = t14;
                    u64 nl2 = t15;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m8 = t15;
                    break;
                }
            }
            m13 = m8;
        }
        u64 m53;
        if (m2 == t4) {
            if (!(m13 != t4)) {
                u32 t16 = (u32)((u32)v0 - 0x1u);
                u64 t17 = (u64)(v3 + (u64)(s64)(s32)t16 * (u64)(s64)(s32)0x38u);
                Fn_Init664AA8(self, a1, t17, f0);
                u64 v8 = self->mUnk08;
                u64 v9 = (u64)(s32)self->mUnk00;
                u64 t18 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x38u);
                u64 t19 = (u64)(t18 - 0x38ull);
                Fn_71006646B0(a1, t19);
            }
            u64 r4 = Fn_Init664F20(self, m13, a2);
            m53 = r4;
        } else {
            u64 m45;
            if ((u64)(u64)((u8*)m2 + 0x38) != m13) {
                u64 m36;
                if (m13 != t4) {
                    f32 v10 = At<f32>((void*)m2, 0x1C);
                    u32 v11 = At<u32>((void*)m2, 0x14);
                    Fn_7100663EF8(self, m2, (u8*)m2 + 0x38);
                    u32 v12 = self->mUnk00;
                    u64 v13 = self->mUnk08;
                    u64 m27;
                    if ((s32)v12 < (s32)0x1u) {
                        m27 = v13;
                    } else {
                        u32 v14 = At<u32>(a2, 0x18);
                        u64 m21;
                        u64 l3 = v13;
                        u64 l4 = (u64)v12;
                        for (;;) {
                            u64 t20 = (u64)(l4 >> 1);
                            u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                            u64 t22 = (u64)(l4 + t21);
                            u64 t23 = (u64)(l3 + t20 * 0x38ull);
                            u32 v15 = At<u32>((void*)t23, 0x18);
                            u64 t24 = (u64)(t23 + 0x38ull);
                            u64 t25 = (u64)((v15 > v14) ? t20 : t22);
                            u64 t26 = (u64)((v15 > v14) ? l3 : t24);
                            if ((s64)t25 > (s64)0x0ull) {
                                u64 nl3 = t26;
                                u64 nl4 = t25;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m21 = t26;
                                break;
                            }
                        }
                        m27 = m21;
                    }
                    u64 r6 = Fn_Init664F20(self, m27, a2);
                    At<f32>((void*)r6, 0x1C) = v10;
                    At<u32>((void*)r6, 0x14) = v11;
                    m36 = r6;
                } else {
                    u32 t27 = (u32)((u32)v0 - 0x1u);
                    u64 t28 = (u64)(v3 + (u64)(s64)(s32)t27 * (u64)(s64)(s32)0x38u);
                    Fn_Init664AA8(self, a1, t28, f0);
                    u64 v16 = self->mUnk08;
                    u64 v17 = (u64)(s32)self->mUnk00;
                    u64 t29 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x38u);
                    u64 t30 = (u64)(t29 - 0x38ull);
                    Fn_71006646B0(a1, t30);
                    f32 v18 = At<f32>((void*)m2, 0x1C);
                    u32 v19 = At<u32>((void*)m2, 0x14);
                    Fn_7100663EF8(self, m2, (u8*)m2 + 0x38);
                    u64 v20 = self->mUnk08;
                    u64 v21 = (u64)(s32)self->mUnk00;
                    u64 t31 = (u64)(v20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x38u);
                    u64 r10 = Fn_Init664F20(self, t31, a2);
                    At<f32>((void*)r10, 0x1C) = v18;
                    At<u32>((void*)r10, 0x14) = v19;
                    m36 = r10;
                }
                m45 = m36;
            } else {
                f32 v22 = At<f32>((void*)m2, 0x1C);
                u32 v23 = At<u32>((void*)m2, 0x14);
                Fn_memcpy(m2, (u64)(u64)a2, 0x28);
                Fn_7100664658((u8*)m2 + 0x28, (u8*)a2 + 0x28);
                At<f32>((void*)m2, 0x1C) = v22;
                At<u32>((void*)m2, 0x14) = v23;
                m45 = m2;
            }
            m53 = m45;
        }
        u64 v24 = self->mUnk08;
        u64 v25 = (u64)(s32)self->mUnk00;
        u64 t32 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x38u);
        if ((u64)(u64)((u8*)m53 + 0x38) != t32) {
            return;
        } else {
            u32 v26 = At<u32>((void*)m53, 0x24);
            u64 m133;
            u64 m124;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v26, 0x5CB0DE9Cu);
            if (!ent0) {
                m124 = 0x0;
            } else {
                u64 m116;
                u64 m108;
                u64 m100;
                u64 v27 = (u64)ent0;
                u64 v32 = At<u64>((void*)v27, 0x20);
                u32 v33 = At<u32>(G_71013D1600, 0);
                u32 v34 = At<u32>((void*)v27, 0x18);
                At<u32>(loc8, 0x0) = v34;
                u64 v35 = At<u64>((void*)v32, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Floats4f r14 = Fn_memcpy((u64)(u64)(loc8 + 0x4), v35, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                for (;;) {
                    u32 t37 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t38 = (u32)(t37 + 0x1u);
                    u32 t39 = t37;
                    u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t40 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v36 = At<u64>((void*)v27, 0x10);
                u64 v37 = (u64)(s32)At<u32>((void*)v36, 0x30);
                if (!((u32)v37 == 0)) {
                    u64 v38 = At<u64>((void*)v36, 0x38);
                    u64 t41 = (u64)(v37 << 6);
                    u64 l10 = v38;
                    u64 l11 = t41;
                    for (;;) {
                        u32 v39 = At<u32>((void*)l10, 0x0);
                        if (v39 == v33) {
                            Pair2 p15 = Fn_FireConnection(v27, a1, l10, (loc8 + 0x38), (loc8 + 0x0));
                            u64 y15 = p15.y;
                        }
                        u64 t42 = (u64)(l11 - 0x40ull);
                        if (l11 != 0x40ull) {
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x40;
                            u64 nl11 = t42;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v40 = At<u64>(loc8, 0x40);
                u32 m75;
                for (;;) {
                    u32 t43 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t44 = (u32)(t43 - 0x1u);
                    u32 t45 = t43;
                    u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t46 != 0) {
                        continue;
                    } else {
                        m75 = t44;
                        break;
                    }
                }
                if ((s32)m75 <= (s32)0x0u) {
                    u64 v41 = At<u64>(loc8, 0x40);
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x8);
                    ((void (*)(u64))v43)(v41);
                }
                u64 v44 = (u64)(s32)At<u32>((void*)v27, 0x38);
                u64 m91;
                if ((u32)v44 == 0) {
                    u64 t47 = (u64)((0x0ull == 0x0ull) ? 0x0ull : 0x0ull);
                    m91 = t47;
                } else {
                    u32 v45 = At<u32>((void*)m53, 0x14);
                    u64 v46 = At<u64>((void*)v27, 0x40);
                    u64 t48 = (u64)((u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0xA8u);
                    u32 v47 = At<u32>(self, 0x10);
                    u64 m87;
                    u64 l12 = v46;
                    u64 l13 = t48;
                    u64 l14 = 0x0;
                    u64 l15 = 0x0;
                    u64 l16 = 0x0;
                    for (;;) {
                        u32 v48 = At<u32>((void*)l12, 0x0);
                        if (v48 == v47) {
                            u32 v49 = At<u32>((void*)l12, 0x14);
                            if (v49 == v45) {
                                m87 = l12;
                                break;
                            } else {
                                u64 t49 = (u64)((v49 == 0x0u) ? l12 : l14);
                                u64 t50 = (u64)(l13 - 0xA8ull);
                                if (l13 != 0xA8ull) {
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0xA8;
                                    u64 nl13 = t50;
                                    u64 nl14 = t49;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    if (t49 == 0) {
                                        u64 t51 = (u64)((l16 == 0x0ull) ? l15 : l16);
                                        m87 = t51;
                                        break;
                                    } else {
                                        m87 = t49;
                                        break;
                                    }
                                }
                            }
                        } else {
                            u64 m82;
                            u64 m83;
                            if (v48 == 0x1344B4AAu) {
                                u32 v50 = At<u32>((void*)l12, 0x14);
                                u64 t52 = (u64)((v50 == 0x0u) ? l12 : l15);
                                u64 t53 = (u64)((v50 == v45) ? l12 : l16);
                                u64 t54 = (u64)((v50 == v45) ? l15 : t52);
                                m82 = t54;
                                m83 = t53;
                            } else {
                                m82 = l15;
                                m83 = l16;
                            }
                            u64 t55 = (u64)(l13 - 0xA8ull);
                            if (l13 != 0xA8ull) {
                                u64 nl12 = (u64)(u64)(u8*)l12 + 0xA8;
                                u64 nl13 = t55;
                                u64 nl15 = m82;
                                u64 nl16 = m83;
                                l12 = nl12;
                                l13 = nl13;
                                l15 = nl15;
                                l16 = nl16;
                                continue;
                            } else {
                                if (l14 == 0) {
                                    u64 t56 = (u64)((m83 == 0x0ull) ? m82 : m83);
                                    m87 = t56;
                                    break;
                                } else {
                                    m87 = l14;
                                    break;
                                }
                            }
                        }
                    }
                    m91 = m87;
                }
                m100 = m91;
                m108 = m100;
                m116 = m108;
                m124 = m116;
            }
            m133 = m124;
            u64 v51 = At<u64>((void*)m53, 0x0);
            u64 v52 = At<u64>((void*)m53, 0x8);
            u32 v53 = At<u32>((void*)m53, 0x10);
            self->mUnk20 = v53;
            At<u64>(self, 0x10) = v51;
            self->mUnk18 = v52;
            f32 v54 = At<f32>((void*)m53, 0x1C);
            u32 v55 = At<u32>((void*)m53, 0x20);
            u32 v56 = At<u32>((void*)m53, 0x24);
            Fn_7100664750((u8*)self + 0x28, a1, (u64)v56, m53, m133, (u64)v55, 0x0, v54);
            return;
        }
    }
}
