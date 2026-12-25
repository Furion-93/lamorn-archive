// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u32 Fn_7100065570(void*, void*, u64, u64) __asm__("Fn_7100065570");
void Fn_71003B7A94(void*, u64) __asm__("Fn_71003B7A94");
u32 Fn_7100545374(u64) __asm__("Fn_7100545374");
void Fn_710054537C(void*, u64) __asm__("Fn_710054537C");
u64 Fn_7100545554(u64, void*, void*, void*) __asm__("Fn_7100545554");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_SharedArrays545428_D1Ev(void*) __asm__("_ZN18SharedArrays545428D1Ev");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj544F50 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mPad64[0x41C];
    u64 mUnk480;  // 0x480
    u16 mUnk488;  // 0x488
};

void Fn_7100544F50(Obj544F50* self, u8* a1, u64 a2) __asm__("Fn_7100544F50");

// 0x7100544F50
void Fn_7100544F50(Obj544F50* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x530];
    self->mUnk488 = 0xFFFF;
    u32 r0 = Fn_7100065570(self, (u8*)a1 + 0x38, 0xCFABB6AF, 0x7240E1B9);
    if (!((u32)(r0 + 0x1u) == 0)) {
        u32 t0 = (u32)(r0 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        if (!(v0 == 0)) {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (!(v1 != r0)) {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v3 = At<u64>((void*)v0, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x10);
                    u32 r1 = ((u32 (*)(u64))v4)(v0);
                    if (!(r1 != 0x7240E1B9u)) {
                        u32 v5 = At<u32>((void*)v0, 0x1C0);
                        if (v5 != 0) {
                            u64 v6 = self->mUnk30;
                            u32 v7 = (u32)At<u8>((void*)v6, 0x99);
                            u64 m78;
                            if (v7 != 0) {
                                u64 v8 = self->mUnk48;
                                u64 m65;
                                if (v8 == 0) {
                                    u64 v9 = self->mUnk40;
                                    u64 m4;
                                    if (v9 == 0) {
                                        u32 v10 = (u32)self->mUnk488;
                                        m4 = (u64)v10;
                                    } else {
                                        u64 v11 = At<u64>((void*)v9, 0x0);
                                        u64 v12 = At<u64>((void*)v11, 0x18);
                                        u64 r2 = ((u64 (*)(u64, void*, u64, void*, u64))v12)(v9, a1, v0, (u8*)v0 + 0x1C0, a2);
                                        self->mUnk488 = (u16)(u32)r2;
                                        m4 = r2;
                                    }
                                    m65 = m4;
                                } else {
                                    u64 v13 = self->mUnk50;
                                    u64 m58;
                                    if (v13 == 0) {
                                        u64 v14 = self->mUnk40;
                                        u64 m10;
                                        if (v14 == 0) {
                                            u32 v15 = (u32)self->mUnk488;
                                            m10 = (u64)v15;
                                        } else {
                                            u64 v16 = At<u64>((void*)v14, 0x0);
                                            u64 v17 = At<u64>((void*)v16, 0x18);
                                            u64 r3 = ((u64 (*)(u64, void*, u64, void*, u64))v17)(v14, a1, v0, (u8*)v0 + 0x1C0, a2);
                                            self->mUnk488 = (u16)(u32)r3;
                                            m10 = r3;
                                        }
                                        m58 = m10;
                                    } else {
                                        At<u32>(frame, 0xA0) = 0x0;
                                        At<u8>(frame, 0xA4) = 0x0;
                                        At<u32>(frame, 0xA8) = 0x0;
                                        At<u64>(frame, 0x4B0) = 0x0;
                                        At<u64>(frame, 0x4B8) = 0x0;
                                        At<void*>(frame, 0x4C0) = (frame + 0xB0);
                                        u32 r4 = Fn_7100545374(v0);
                                        u64 t4 = (u64)(s32)r4;
                                        Fn_710054537C((frame + 0xA0), t4);
                                        u64 v18 = (u64)(s32)At<u32>((void*)v0, 0x1C0);
                                        if (!((u32)v18 == 0)) {
                                            u64 v19 = At<u64>((void*)v0, 0x1C8);
                                            At<void*>(frame, 0x8) = (frame + 0x50);
                                            u64 t5 = (u64)(v19 + (v18 << 1));
                                            u64 l0 = v19;
                                            for (;;) {
                                                u32 v20 = (u32)At<u16>((void*)l0, 0x0);
                                                u32 v21 = self->mUnk60;
                                                if (!((s32)v21 <= (s32)v20)) {
                                                    u64 v22 = self->mUnk480;
                                                    u64 t6 = (u64)(v22 + ((u64)(u32)v20 << 4));
                                                    u64 v23 = At<u64>((void*)t6, 0x0);
                                                    if (!(v23 == 0)) {
                                                        u64 v24 = At<u64>((void*)v0, 0x1B8);
                                                        u32 v25 = At<u32>((void*)v0, 0x190);
                                                        At<u8>(frame, 0x90) = 0x0;
                                                        At<u8>(frame, 0x98) = 0x0;
                                                        At<u64>(frame, 0x28) = 0x0;
                                                        At<u64>(frame, 0x30) = 0x0;
                                                        u64 t7 = (u64)(v24 + (u64)(u64)(u32)v20 * (u64)(u64)(u32)0x30u);
                                                        At<u32>(frame, 0x48) = 0x0;
                                                        u64 t8 = (u64)(((s32)v25 > (s32)v20) ? t7 : (u64)(u64)G_71013C0168);
                                                        At<u64>(frame, 0x38) = 0x0;
                                                        At<u64>(frame, 0x40) = 0x0;
                                                        Fn_memcpy((frame + 0x60), t8, 0x30);
                                                        At<u8>(frame, 0x90) = 0x1;
                                                        u64 v26 = At<u64>((void*)t6, 0x0);
                                                        At<u64>((void*)v26, 0x0) = 0x0;
                                                        At<u64>((void*)v26, 0x8) = 0x0;
                                                        At<u64>((void*)v26, 0x10) = 0x0;
                                                        At<u64>((void*)v26, 0x18) = 0x0;
                                                        if (!(v26 == (u64)(u64)((frame + 0x28)))) {
                                                            u64 v27 = (u64)(s32)At<u32>(frame, 0x48);
                                                            u32 m14;
                                                            if ((u32)v27 != 0) {
                                                                u64 v28 = At<u64>(frame, 0x8);
                                                                u64 t9 = (u64)(v27 << 3);
                                                                u64 l1 = v28;
                                                                u64 l2 = (u64)(u64)(u8*)v26 + 0x28;
                                                                u64 l3 = t9;
                                                                for (;;) {
                                                                    u64 v29 = At<u64>((void*)l1, 0x0);
                                                                    u64 t10 = (u64)(l3 - 0x8ull);
                                                                    At<u64>((void*)l2, 0x0) = v29;
                                                                    if (l3 != 0x8ull) {
                                                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                                                        u64 nl3 = t10;
                                                                        l1 = nl1;
                                                                        l2 = nl2;
                                                                        l3 = nl3;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u32 v30 = At<u32>(frame, 0x48);
                                                                m14 = v30;
                                                            } else {
                                                                m14 = 0x0;
                                                            }
                                                            At<u32>((void*)v26, 0x20) = m14;
                                                            u32 v31 = (u32)At<u8>(frame, 0x90);
                                                            if (v31 != 0) {
                                                                u32 v32 = (u32)At<u8>((void*)v26, 0x68);
                                                                At<u32>(frame, 0x14) = v32;
                                                                Fn_memcpy((u8*)v26 + 0x38, (u64)(u64)(frame + 0x60), 0x30);
                                                                u32 v33 = At<u32>(frame, 0x14);
                                                                if (!(v33 != 0)) {
                                                                    At<u8>((void*)v26, 0x68) = 0x1;
                                                                }
                                                            } else {
                                                                At<u8>((void*)v26, 0x68) = (u8)v31;
                                                            }
                                                        }
                                                        u32 v34 = At<u32>(frame, 0x94);
                                                        u32 v35 = (u32)At<u8>(frame, 0x98);
                                                        At<u8>((void*)v26, 0x70) = (u8)v35;
                                                        At<u32>((void*)v26, 0x6C) = v34;
                                                        Fn_71003B7A94((frame + 0xA0), t6);
                                                    }
                                                }
                                                if ((u64)(u64)((u8*)l0 + 0x2) != t5) {
                                                    l0 = (u64)(u64)(u8*)l0 + 0x2;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u64 v36 = self->mUnk48;
                                        u64 v37 = self->mUnk50;
                                        u64 v38 = self->mUnk58;
                                        At<u64>(frame, 0x18) = v37;
                                        At<u64>(frame, 0x20) = v38;
                                        for (;;) {
                                            u32 t11 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t12 = (u32)(t11 + 0x1u);
                                            u32 t13 = t11;
                                            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t14 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 r9 = Fn_7100545554(v36, a1, (frame + 0x18), (frame + 0xA0));
                                        u64 v39 = At<u64>(frame, 0x20);
                                        u32 m33;
                                        for (;;) {
                                            u32 t15 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t16 = (u32)(t15 - 0x1u);
                                            u32 t17 = t15;
                                            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t18 != 0) {
                                                continue;
                                            } else {
                                                m33 = t16;
                                                break;
                                            }
                                        }
                                        if ((s32)m33 <= (s32)0x0u) {
                                            u64 v40 = At<u64>(frame, 0x20);
                                            u64 v41 = At<u64>((void*)v40, 0x0);
                                            u64 v42 = At<u64>((void*)v41, 0x8);
                                            ((void (*)(u64))v42)(v40);
                                        }
                                        u64 v43 = At<u64>(frame, 0x4C0);
                                        u64 v44 = (u64)(s32)At<u32>(frame, 0xA0);
                                        u64 t19 = (u64)(v43 + (v44 << 4));
                                        if (!(t19 == r9)) {
                                            u64 t20 = (u64)(r9 - v43);
                                            if (!(((__int128)(s64)t20 + (__int128)(s64)0xFull) < 0)) {
                                                u64 t21 = (u64)((s64)t20 >> 4);
                                                u32 r11 = Fn_7100545374(v0);
                                                if (!((s64)t21 >= (s64)(u64)(s32)r11)) {
                                                    u64 v45 = At<u64>((void*)v0, 0x1C8);
                                                    u64 t22 = (u64)((u8*)v45) + (t21 << 1);
                                                    u32 v46 = (u32)At<u16>((void*)t22, 0x0);
                                                    self->mUnk488 = (u16)v46;
                                                }
                                            }
                                        }
                                        Fn_SharedArrays545428_D1Ev((frame + 0xA0));
                                        u32 v47 = (u32)self->mUnk488;
                                        m58 = (u64)v47;
                                    }
                                    m65 = m58;
                                }
                                m78 = m65;
                            } else {
                                u64 v48 = self->mUnk40;
                                u64 m72;
                                if (v48 == 0) {
                                    u32 v49 = (u32)self->mUnk488;
                                    m72 = (u64)v49;
                                } else {
                                    u64 v50 = At<u64>((void*)v48, 0x0);
                                    u64 v51 = At<u64>((void*)v50, 0x18);
                                    u64 r13 = ((u64 (*)(u64, void*, u64, void*, u64))v51)(v48, a1, v0, (u8*)v0 + 0x1C0, a2);
                                    self->mUnk488 = (u16)(u32)r13;
                                    m72 = r13;
                                }
                                m78 = m72;
                            }
                            if (!((u32)(0xFFFFu & (u32)~(u32)m78) == 0)) {
                                u64 v52 = At<u64>((void*)v0, 0x1B8);
                                u64 t23 = (u64)(m78 & 0xFFFFull);
                                u32 v53 = At<u32>((void*)v0, 0x190);
                                u64 t24 = (u64)(v52 + (u64)(u64)(u32)(u32)t23 * (u64)(u64)(u32)0x30u);
                                u32 v54 = self->mUnk18;
                                At<u32>(frame, 0xA0) = v54;
                                u64 t25 = (u64)(((s32)v53 > (s32)(u32)(u16)(u32)m78) ? t24 : (u64)(u64)G_71013C0168);
                                At<u8>(frame, 0xD4) = 0x1;
                                Floats4f r14 = Fn_memcpy((frame + 0xA4), t25, 0x30);
                                At<u64>(frame, 0x28) = 0x0;
                                At<void*>(frame, 0x30) = G_7101825338;
                                for (;;) {
                                    u32 t26 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t27 = (u32)(t26 + 0x1u);
                                    u32 t28 = t26;
                                    u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t29 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v55 = self->mUnk10;
                                u64 v56 = (u64)(s32)At<u32>((void*)v55, 0x30);
                                if (!((u32)v56 == 0)) {
                                    u64 v57 = At<u64>((void*)v55, 0x38);
                                    u64 t30 = (u64)(v56 << 6);
                                    f32 l4 = r14.f0;
                                    f32 l5 = r14.f1;
                                    f32 l6 = r14.f2;
                                    f32 l7 = r14.f3;
                                    u64 l8 = 0x0;
                                    u64 l9 = v57;
                                    u64 l10 = t30;
                                    for (;;) {
                                        u32 v58 = At<u32>((void*)l9, 0x0);
                                        u64 m87;
                                        if (v58 == 0x2263F277u) {
                                            Pair2 p15 = Fn_FireConnection(self, a1, l9, (frame + 0x28), (frame + 0xA0));
                                            u64 r15 = p15.x;
                                            u64 y15 = p15.y;
                                            m87 = y15;
                                        } else {
                                            m87 = l8;
                                        }
                                        u64 t31 = (u64)(l10 - 0x40ull);
                                        if (l10 != 0x40ull) {
                                            u64 nl8 = m87;
                                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x40;
                                            u64 nl10 = t31;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v59 = At<u64>(frame, 0x30);
                                u32 m102;
                                for (;;) {
                                    u32 t32 = __atomic_load_n((u32*)((u8*)v59 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t33 = (u32)(t32 - 0x1u);
                                    u32 t34 = t32;
                                    u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v59 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t35 != 0) {
                                        continue;
                                    } else {
                                        m102 = t33;
                                        break;
                                    }
                                }
                                if (!((s32)m102 > (s32)0x0u)) {
                                    u64 v60 = At<u64>(frame, 0x30);
                                    u64 v61 = At<u64>((void*)v60, 0x0);
                                    u64 v62 = At<u64>((void*)v61, 0x8);
                                    ((void (*)(u64))v62)(v60);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
