// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D1C80[] __asm__("g_71013D1C80");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
Pair2 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj49A268 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_710049A268(Obj49A268* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710049A268");

// 0x710049A268
void Fn_710049A268(Obj49A268* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk30;
    u32 v1 = self->mUnk38;
    u32 v2 = At<u32>((void*)v0, 0x28);
    u64 m35;
    u32 m36;
    if (v1 != v2) {
        m35 = v0;
        m36 = v1;
    } else {
        At<u64>(frame, 0x0) = 0x0;
        At<void*>(frame, 0x8) = G_7101825338;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v3 = self->mUnk10;
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x30);
        if (!((u32)v4 == 0)) {
            u64 v5 = At<u64>((void*)v3, 0x38);
            u64 t4 = (u64)(v4 << 6);
            u64 l11 = v5;
            u64 l12 = t4;
            for (;;) {
                u32 v6 = At<u32>((void*)l11, 0x0);
                if (v6 == 0xEF9CE2D0u) {
                    Pair2 p0 = Fn_FireConnection(self, a1, l11, (frame + 0x0), a2);
                    u64 y0 = p0.y;
                }
                u64 t5 = (u64)(l12 - 0x40ull);
                if (l12 != 0x40ull) {
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x40;
                    u64 nl12 = t5;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v7 = At<u64>(frame, 0x8);
        u32 m22;
        for (;;) {
            u32 t6 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t6 - 0x1u);
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 != 0) {
                continue;
            } else {
                m22 = t7;
                break;
            }
        }
        if ((s32)m22 <= (s32)0x0u) {
            u64 v8 = At<u64>(frame, 0x8);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);
            u64 y1 = p1.y;
        }
        u32 v11 = self->mUnk38;
        u64 v12 = self->mUnk30;
        m35 = v12;
        m36 = v11;
    }
    u32 v13 = At<u32>((void*)m35, 0x2C);
    u64 m52;
    u32 m53;
    if (m36 != v13) {
        m52 = m35;
        m53 = m36;
    } else {
        At<u64>(frame, 0x0) = 0x0;
        At<void*>(frame, 0x8) = G_7101825338;
        for (;;) {
            u32 t10 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
            u32 t11 = (u32)(t10 + 0x1u);
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v14 = self->mUnk10;
        u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x30);
        if (!((u32)v15 == 0)) {
            u64 v16 = At<u64>((void*)v14, 0x38);
            u64 t14 = (u64)(v15 << 6);
            u64 l20 = v16;
            u64 l21 = t14;
            for (;;) {
                u32 v17 = At<u32>((void*)l20, 0x0);
                if (v17 == 0x1C456B9Eu) {
                    Pair2 p2 = Fn_FireConnection(self, a1, l20, (frame + 0x0), a2);
                    u64 y2 = p2.y;
                }
                u64 t15 = (u64)(l21 - 0x40ull);
                if (l21 != 0x40ull) {
                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x40;
                    u64 nl21 = t15;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v18 = At<u64>(frame, 0x8);
        u32 m47;
        for (;;) {
            u32 t16 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
            u32 t17 = (u32)(t16 - 0x1u);
            u32 t18 = t16;
            u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t19 != 0) {
                continue;
            } else {
                m47 = t17;
                break;
            }
        }
        if ((s32)m47 <= (s32)0x0u) {
            u64 v19 = At<u64>(frame, 0x8);
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x8);
            Pair2 p3 = ((Pair2 (*)(u64))v21)(v19);
            u64 y3 = p3.y;
        }
        u32 v22 = self->mUnk38;
        u64 v23 = self->mUnk30;
        m52 = v23;
        m53 = v22;
    }
    u32 v24 = At<u32>((void*)m52, 0x30);
    u64 m69;
    if (m53 == v24) {
        At<u64>(frame, 0x0) = 0x0;
        At<void*>(frame, 0x8) = G_7101825338;
        for (;;) {
            u32 t20 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
            u32 t21 = (u32)(t20 + 0x1u);
            u32 t22 = t20;
            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t23 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v25 = self->mUnk10;
        u64 v26 = (u64)(s32)At<u32>((void*)v25, 0x30);
        if (!((u32)v26 == 0)) {
            u64 v27 = At<u64>((void*)v25, 0x38);
            u64 t24 = (u64)(v26 << 6);
            u64 l24 = v27;
            u64 l25 = t24;
            for (;;) {
                u32 v28 = At<u32>((void*)l24, 0x0);
                if (v28 == 0x24A5F341u) {
                    Pair2 p4 = Fn_FireConnection(self, a1, l24, (frame + 0x0), a2);
                    u64 y4 = p4.y;
                }
                u64 t25 = (u64)(l25 - 0x40ull);
                if (l25 != 0x40ull) {
                    u64 nl24 = (u64)(u64)(u8*)l24 + 0x40;
                    u64 nl25 = t25;
                    l24 = nl24;
                    l25 = nl25;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v29 = At<u64>(frame, 0x8);
        u32 m64;
        for (;;) {
            u32 t26 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
            u32 t27 = (u32)(t26 - 0x1u);
            u32 t28 = t26;
            u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t29 != 0) {
                continue;
            } else {
                m64 = t27;
                break;
            }
        }
        if ((s32)m64 <= (s32)0x0u) {
            u64 v30 = At<u64>(frame, 0x8);
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x8);
            Pair2 p5 = ((Pair2 (*)(u64))v32)(v30);
            u64 y5 = p5.y;
        }
        u64 v33 = self->mUnk30;
        m69 = v33;
    } else {
        m69 = m52;
    }
    u32 v34 = At<u32>((void*)m69, 0x18);
    if ((s32)v34 >= (s32)0x1u) {
        u64 v35 = (u64)Got_7101822E08;
        u64 l28 = 0x0;
        u64 l29 = m69;
        for (;;) {
            u64 v36 = At<u64>((void*)l29, 0x20);
            u32 v37 = self->mUnk38;
            u64 t30 = (u64)&((f32*)(v36))[l28];
            u32 v38 = At<u32>((void*)t30, 0x0);
            u64 m85;
            if (v38 == v37) {
                u64 t31 = (u64)&((f32*)(G_71013D1C80))[l28];
                u32 v39 = At<u32>((void*)t31, 0x0);
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v35;
                for (;;) {
                    u32 t32 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t33 = (u32)(t32 + 0x1u);
                    u32 t34 = t32;
                    u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t35 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v40 = self->mUnk10;
                u64 v41 = (u64)(s32)At<u32>((void*)v40, 0x30);
                if (!((u32)v41 == 0)) {
                    u64 v42 = At<u64>((void*)v40, 0x38);
                    u64 t36 = (u64)(v41 << 6);
                    u64 l32 = v42;
                    u64 l33 = t36;
                    for (;;) {
                        u32 v43 = At<u32>((void*)l32, 0x0);
                        if (v43 == v39) {
                            Pair2 p6 = Fn_FireConnection(self, a1, l32, (frame + 0x0), a2);
                            u64 y6 = p6.y;
                        }
                        u64 t37 = (u64)(l33 - 0x40ull);
                        if (l33 != 0x40ull) {
                            u64 nl32 = (u64)(u64)(u8*)l32 + 0x40;
                            u64 nl33 = t37;
                            l32 = nl32;
                            l33 = nl33;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v44 = At<u64>(frame, 0x8);
                u32 m80;
                for (;;) {
                    u32 t38 = __atomic_load_n((u32*)((u8*)v44 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t39 = (u32)(t38 - 0x1u);
                    u32 t40 = t38;
                    u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v44 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t41 != 0) {
                        continue;
                    } else {
                        m80 = t39;
                        break;
                    }
                }
                if ((s32)m80 <= (s32)0x0u) {
                    u64 v45 = At<u64>(frame, 0x8);
                    u64 v46 = At<u64>((void*)v45, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x8);
                    Pair2 p7 = ((Pair2 (*)(u64))v47)(v45);
                    u64 y7 = p7.y;
                }
                u64 v48 = self->mUnk30;
                m85 = v48;
            } else {
                m85 = l29;
            }
            u64 v49 = (u64)(s32)At<u32>((void*)m85, 0x18);
            if ((s64)(u64)(u64)((u8*)l28 + 0x1) >= (s64)v49) {
                break;
            } else {
                u64 nl28 = (u64)(u64)(u8*)l28 + 0x1;
                u64 nl29 = m85;
                l28 = nl28;
                l29 = nl29;
                continue;
            }
        }
    }
}
