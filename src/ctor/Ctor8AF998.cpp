// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
u64 Fn_7100671C10(u64, u64) __asm__("Fn_7100671C10");
f32 Fn_71008AFBF4(void*, u64) __asm__("Fn_71008AFBF4");
void Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_SendStateFrom(void*, u64, u64, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
u64 Fn_SetHandleFlag(u64, u64, u64) __asm__("_Z13SetHandleFlagP14FlagTableOwnerjb");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj8AF998 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x4];
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
};

u64 Fn_71008AF998(Obj8AF998* self, u64 a1) __asm__("Fn_71008AF998");

// 0x71008AF998
u64 Fn_71008AF998(Obj8AF998* self, u64 a1) {
    alignas(16) u8 frame[0xF0];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_7100671C10(a1, v0);
    u64 m77;
    if (r0 == 0) {
        m77 = r0;
    } else {
        f32 r1 = Fn_71008AFBF4(self, a1);
        u64 xj1_0 = JUNK_X(0);
        u32 v1 = self->mUnk40;
        f32 t0 = (f32)(s32)v1;
        f32 t1 = r1 * t0;
        u32 t2 = (u32)(t1 != t1 ? 0 : t1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1);
        u64 m3;
        if ((s32)v1 < (s32)0x1u) {
            m3 = xj1_0;
        } else {
            u64 t3 = (u64)(s32)t2;
            u64 m0;
            f32 l0 = t1;
            u64 l1 = 0x0;
            for (;;) {
                u64 v2 = self->mUnk48;
                u32 t4 = (u32)(((s64)l1 >= (s64)t3) ? 1 : 0);
                u64 t5 = (u64)((u8*)v2) + (l1 << 2);
                u32 v3 = At<u32>((void*)t5, 0x0);
                u64 r2 = Fn_SetHandleFlag(r0, (u64)v3, (u64)t4);
                u64 v4 = (u64)(s32)self->mUnk40;
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v4) {
                    l1 = (u64)((u64)l1 + 0x1);
                    continue;
                } else {
                    m0 = r2;
                    break;
                }
            }
            m3 = m0;
        }
        u64 m74;
        if ((s32)t2 < (s32)0x1u) {
            m74 = m3;
        } else {
            u32 v5 = self->mUnk58;
            u64 m71;
            if (v5 == t2) {
                m71 = m3;
            } else {
                u64 v6 = self->mUnk20;
                u64 v7 = At<u64>((void*)v6, 0x38);
                Fn_memcpy((frame + 0x80), v7, 0x30);
                u32 v8 = self->mUnk54;
                if (!((u32)(v8 + 0x1u) == 0)) {
                    new ((frame + 0x80)) Result(Fn_NodeMatrixA7714(r0, (u64)v8));
                }
                u32 v9 = self->mUnk18;
                At<u32>(frame, 0x48) = v9;
                At<u8>(frame, 0x7C) = 0x1;
                Fn_memcpy((frame + 0x4C), (u64)(u64)(frame + 0x80), 0x30);
                Fn_SendStateFrom(self, 0x273DA66C, a1, (frame + 0x48));
                Pair2 p7 = Fn_71005C4944(self, 0x11E1141C, 0x96BCD2CF);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                At<u64>(frame, 0x38) = r7;
                At<u64>(frame, 0x40) = y7;
                Pair2 p8 = Fn_FindEntry50B01C((frame + 0x38));
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                At<u64>(frame, 0x28) = r8;
                At<u64>(frame, 0x30) = y8;
                Pair2 p9 = Fn_71005C4954((frame + 0x38));
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                At<u64>(frame, 0x18) = r9;
                At<u64>(frame, 0x20) = y9;
                u64 r10 = Fn_71005C4970((frame + 0x28), (frame + 0x18));
                u64 m68;
                if ((((u32)r10 >> 0) & 1) != 0) {
                    u64 v10 = At<u64>(G_7101822E08, 0);
                    u64 m66;
                    for (;;) {
                        u64 v11 = At<u64>(frame, 0x30);
                        u64 v12 = At<u64>((void*)v11, 0x20);
                        u32 v13 = At<u32>((void*)v12, 0x8);
                        if (!(v13 > 0x5u)) {
                            u32 v14 = At<u32>((void*)v12, 0xC);
                            switch (v13) {
                            case 3:
                                {
                                    if (!((s32)v14 > (s32)t2)) {
                                        At<u64>(frame, 0x8) = 0x0;
                                        At<u64>(frame, 0x10) = v10;
                                        for (;;) {
                                            u32 t6 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t7 = (u32)(t6 + 0x1u);
                                            u32 t8 = t6;
                                            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t9 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_FireConnection(self, a1, v11, (frame + 0x8), (frame + 0x48));
                                        u64 v15 = At<u64>(frame, 0x10);
                                        u32 m9;
                                        for (;;) {
                                            u32 t10 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t11 = (u32)(t10 - 0x1u);
                                            u32 t12 = t10;
                                            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t13 != 0) {
                                                continue;
                                            } else {
                                                m9 = t11;
                                                break;
                                            }
                                        }
                                        if ((s32)m9 <= (s32)0x0u) {
                                            u64 v16 = At<u64>(frame, 0x10);
                                            u64 v17 = At<u64>((void*)v16, 0x0);
                                            u64 v18 = At<u64>((void*)v17, 0x8);
                                            ((void (*)(u64))v18)(v16);
                                        }
                                    }
                                }
                                break;
                            case 0:
                                {
                                    if (v14 == t2) {
                                        At<u64>(frame, 0x8) = 0x0;
                                        At<u64>(frame, 0x10) = v10;
                                        for (;;) {
                                            u32 t14 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t15 = (u32)(t14 + 0x1u);
                                            u32 t16 = t14;
                                            u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t17 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_FireConnection(self, a1, v11, (frame + 0x8), (frame + 0x48));
                                        u64 v19 = At<u64>(frame, 0x10);
                                        u32 m19;
                                        for (;;) {
                                            u32 t18 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t19 = (u32)(t18 - 0x1u);
                                            u32 t20 = t18;
                                            u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t21 != 0) {
                                                continue;
                                            } else {
                                                m19 = t19;
                                                break;
                                            }
                                        }
                                        if ((s32)m19 <= (s32)0x0u) {
                                            u64 v20 = At<u64>(frame, 0x10);
                                            u64 v21 = At<u64>((void*)v20, 0x0);
                                            u64 v22 = At<u64>((void*)v21, 0x8);
                                            ((void (*)(u64))v22)(v20);
                                        }
                                    }
                                }
                                break;
                            case 2:
                                {
                                    if ((s32)v14 < (s32)t2) {
                                        At<u64>(frame, 0x8) = 0x0;
                                        At<u64>(frame, 0x10) = v10;
                                        for (;;) {
                                            u32 t22 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t23 = (u32)(t22 + 0x1u);
                                            u32 t24 = t22;
                                            u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t25 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_FireConnection(self, a1, v11, (frame + 0x8), (frame + 0x48));
                                        u64 v23 = At<u64>(frame, 0x10);
                                        u32 m29;
                                        for (;;) {
                                            u32 t26 = __atomic_load_n((u32*)((u8*)v23 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t27 = (u32)(t26 - 0x1u);
                                            u32 t28 = t26;
                                            u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v23 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t29 != 0) {
                                                continue;
                                            } else {
                                                m29 = t27;
                                                break;
                                            }
                                        }
                                        if ((s32)m29 <= (s32)0x0u) {
                                            u64 v24 = At<u64>(frame, 0x10);
                                            u64 v25 = At<u64>((void*)v24, 0x0);
                                            u64 v26 = At<u64>((void*)v25, 0x8);
                                            ((void (*)(u64))v26)(v24);
                                        }
                                    }
                                }
                                break;
                            case 5:
                                {
                                    if ((s32)v14 >= (s32)t2) {
                                        At<u64>(frame, 0x8) = 0x0;
                                        At<u64>(frame, 0x10) = v10;
                                        for (;;) {
                                            u32 t30 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t31 = (u32)(t30 + 0x1u);
                                            u32 t32 = t30;
                                            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t33 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_FireConnection(self, a1, v11, (frame + 0x8), (frame + 0x48));
                                        u64 v27 = At<u64>(frame, 0x10);
                                        u32 m39;
                                        for (;;) {
                                            u32 t34 = __atomic_load_n((u32*)((u8*)v27 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t35 = (u32)(t34 - 0x1u);
                                            u32 t36 = t34;
                                            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v27 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t37 != 0) {
                                                continue;
                                            } else {
                                                m39 = t35;
                                                break;
                                            }
                                        }
                                        if ((s32)m39 <= (s32)0x0u) {
                                            u64 v28 = At<u64>(frame, 0x10);
                                            u64 v29 = At<u64>((void*)v28, 0x0);
                                            u64 v30 = At<u64>((void*)v29, 0x8);
                                            ((void (*)(u64))v30)(v28);
                                        }
                                    }
                                }
                                break;
                            case 1:
                                {
                                    if (v14 != t2) {
                                        At<u64>(frame, 0x8) = 0x0;
                                        At<u64>(frame, 0x10) = v10;
                                        for (;;) {
                                            u32 t38 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t39 = (u32)(t38 + 0x1u);
                                            u32 t40 = t38;
                                            u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t41 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_FireConnection(self, a1, v11, (frame + 0x8), (frame + 0x48));
                                        u64 v31 = At<u64>(frame, 0x10);
                                        u32 m49;
                                        for (;;) {
                                            u32 t42 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t43 = (u32)(t42 - 0x1u);
                                            u32 t44 = t42;
                                            u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t45 != 0) {
                                                continue;
                                            } else {
                                                m49 = t43;
                                                break;
                                            }
                                        }
                                        if ((s32)m49 <= (s32)0x0u) {
                                            u64 v32 = At<u64>(frame, 0x10);
                                            u64 v33 = At<u64>((void*)v32, 0x0);
                                            u64 v34 = At<u64>((void*)v33, 0x8);
                                            ((void (*)(u64))v34)(v32);
                                        }
                                    }
                                }
                                break;
                            case 4:
                                {
                                    if ((s32)v14 > (s32)t2) {
                                        At<u64>(frame, 0x8) = 0x0;
                                        At<u64>(frame, 0x10) = v10;
                                        for (;;) {
                                            u32 t46 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t47 = (u32)(t46 + 0x1u);
                                            u32 t48 = t46;
                                            u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t49 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        Fn_FireConnection(self, a1, v11, (frame + 0x8), (frame + 0x48));
                                        u64 v35 = At<u64>(frame, 0x10);
                                        u32 m59;
                                        for (;;) {
                                            u32 t50 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t51 = (u32)(t50 - 0x1u);
                                            u32 t52 = t50;
                                            u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t53 != 0) {
                                                continue;
                                            } else {
                                                m59 = t51;
                                                break;
                                            }
                                        }
                                        if ((s32)m59 <= (s32)0x0u) {
                                            u64 v36 = At<u64>(frame, 0x10);
                                            u64 v37 = At<u64>((void*)v36, 0x0);
                                            u64 v38 = At<u64>((void*)v37, 0x8);
                                            ((void (*)(u64))v38)(v36);
                                        }
                                    }
                                }
                                break;
                            }
                        }
                        Fn_FilteredIterator_Next((frame + 0x28), JUNK_X(1), JUNK_X(2));
                        u64 r24 = Fn_71005C4970((frame + 0x28), (frame + 0x18));
                        if ((((u32)r24 >> 0) & 1) == 0) {
                            m66 = r24;
                            break;
                        } else {
                            continue;
                        }
                    }
                    m68 = m66;
                } else {
                    m68 = r10;
                }
                m71 = m68;
            }
            m74 = m71;
        }
        self->mUnk58 = t2;
        m77 = m74;
    }
    return m77;
}
