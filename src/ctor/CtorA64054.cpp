// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A6422C(void*, void*) __asm__("Fn_7100A6422C");
u64 Fn_7100A64274(void*, void*) __asm__("Fn_7100A64274");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA64054 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u64 InitA64054(ObjA64054* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100A64054
u64 InitA64054(ObjA64054* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x2A94779Fu) {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if ((s32)v0 > (s32)0x49434D4Fu) {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                } else {
                    if (v0 == 0x41434D50u) {
                        return Fn_ActivateObject3C29A0(self);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100507A34(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x2A9477A0u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100A64274(self, a1);
                }
            }
        } else {
            if (v0 != 0xFCD50B95u) {
                return Fn_710042FD18();
            } else {
                return Fn_7100A6422C(self, a1);
            }
        }
    } else {
        u64 t0 = (u64)(a1) + 0x6F0280ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x48);
        u64 v3 = At<u64>((void*)v2, 0x148);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x140);
        void* m38;
        if ((u32)v4 == 0) {
            u64 t1 = (u64)(v3 + (v4 << 3));
            if (!(v3 == t1)) {
                u64 v5 = At<u64>((void*)v2, 0x138);
                u64 t2 = (u64)(v3 - v3);
                u64 t3 = (u64)((s64)t2 >> 3);
                u64 v6 = (u64)(s32)At<u32>((void*)v2, 0x130);
                u64 t4 = (u64)(v5 + (u64)((s64)t2 >> 1));
                u64 t5 = (u64)(v5 + (v6 << 2));
                u64 t6 = (u64)(t4 + 0x4ull);
                u64 m7;
                u64 m3;
                u64 m5;
                u64 m4;
                if (t5 == t6) {
                    m7 = v3;
                    m3 = v4;
                    m5 = t3;
                    m4 = t3;
                } else {
                    u64 l0 = t3;
                    for (;;) {
                        u64 t7 = (u64)((u64)(u64)((u8*)v5 + 0x4) + (l0 << 2));
                        u32 v7 = At<u32>((void*)t7, 0x0);
                        At<u32>((void*)t7, -0x4) = v7;
                        u64 t8 = (u64)(t7 + 0x4ull);
                        u64 v8 = At<u64>((void*)v2, 0x138);
                        u64 v9 = (u64)(s32)At<u32>((void*)v2, 0x130);
                        u64 t9 = (u64)(v8 + (v9 << 2));
                        if (t8 != t9) {
                            l0 = (u64)(u64)(u8*)l0 + 0x1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v10 = At<u64>((void*)v2, 0x148);
                    u64 t10 = (u64)(v3 - v10);
                    u64 v11 = (u64)(s32)At<u32>((void*)v2, 0x140);
                    u64 t11 = (u64)((s64)t10 >> 3);
                    m7 = v10;
                    m3 = v11;
                    m5 = (u64)(u64)(u8*)l0 + 0x1;
                    m4 = t11;
                }
                u64 t12 = (u64)(m7 + (m3 << 3));
                At<u32>((void*)v2, 0x130) = (u32)m5;
                u64 m12;
                if (t12 == (u64)(u64)((u8*)v3 + 0x8)) {
                    m12 = m4;
                } else {
                    u64 l1 = (u64)(u64)(u8*)v3 + 0x8;
                    u64 l2 = m4;
                    for (;;) {
                        u64 v12 = At<u64>((void*)l1, 0x0);
                        u64 t13 = (u64)((u8*)m7) + (l2 << 3);
                        At<u64>((void*)t13, 0x0) = v12;
                        u64 v13 = At<u64>((void*)v2, 0x148);
                        u64 v14 = (u64)(s32)At<u32>((void*)v2, 0x140);
                        u64 t14 = (u64)(v13 + (v14 << 3));
                        if ((u64)(u64)((u8*)l1 + 0x8) != t14) {
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m12 = (u64)(u64)(u8*)l2 + 0x1;
                }
                At<u32>((void*)v2, 0x140) = (u32)m12;
            }
            m38 = self;
        } else {
            u32 v15 = self->mUnk18;
            u64 t15 = (u64)(v4 << 3);
            u64 l3 = v3;
            u64 l4 = t15;
            for (;;) {
                u32 v16 = At<u32>((void*)l3, 0x0);
                if (v16 == v15) {
                    u64 t16 = (u64)(v3 + (v4 << 3));
                    if (l3 == t16) {
                        break;
                    } else {
                        u64 v17 = At<u64>((void*)v2, 0x138);
                        u64 t17 = (u64)(l3 - v3);
                        u64 t18 = (u64)((s64)t17 >> 3);
                        u64 v18 = (u64)(s32)At<u32>((void*)v2, 0x130);
                        u64 t19 = (u64)(v17 + (u64)((s64)t17 >> 1));
                        u64 t20 = (u64)(v17 + (v18 << 2));
                        u64 t21 = (u64)(t19 + 0x4ull);
                        u64 m25;
                        u64 m21;
                        u64 m23;
                        u64 m22;
                        if (t20 == t21) {
                            m25 = v3;
                            m21 = v4;
                            m23 = t18;
                            m22 = t18;
                        } else {
                            u64 l5 = t18;
                            for (;;) {
                                u64 t22 = (u64)((u64)(u64)((u8*)v17 + 0x4) + (l5 << 2));
                                u32 v19 = At<u32>((void*)t22, 0x0);
                                At<u32>((void*)t22, -0x4) = v19;
                                u64 t23 = (u64)(t22 + 0x4ull);
                                u64 v20 = At<u64>((void*)v2, 0x138);
                                u64 v21 = (u64)(s32)At<u32>((void*)v2, 0x130);
                                u64 t24 = (u64)(v20 + (v21 << 2));
                                if (t23 != t24) {
                                    l5 = (u64)(u64)(u8*)l5 + 0x1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v22 = At<u64>((void*)v2, 0x148);
                            u64 t25 = (u64)(l3 - v22);
                            u64 v23 = (u64)(s32)At<u32>((void*)v2, 0x140);
                            u64 t26 = (u64)((s64)t25 >> 3);
                            m25 = v22;
                            m21 = v23;
                            m23 = (u64)(u64)(u8*)l5 + 0x1;
                            m22 = t26;
                        }
                        u64 t27 = (u64)(m25 + (m21 << 3));
                        At<u32>((void*)v2, 0x130) = (u32)m23;
                        u64 m30;
                        if (t27 == (u64)(u64)((u8*)l3 + 0x8)) {
                            m30 = m22;
                        } else {
                            u64 l6 = (u64)(u64)(u8*)l3 + 0x8;
                            u64 l7 = m22;
                            for (;;) {
                                u64 v24 = At<u64>((void*)l6, 0x0);
                                u64 t28 = (u64)((u8*)m25) + (l7 << 3);
                                At<u64>((void*)t28, 0x0) = v24;
                                u64 v25 = At<u64>((void*)v2, 0x148);
                                u64 v26 = (u64)(s32)At<u32>((void*)v2, 0x140);
                                u64 t29 = (u64)(v25 + (v26 << 3));
                                if ((u64)(u64)((u8*)l6 + 0x8) != t29) {
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x1;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m30 = (u64)(u64)(u8*)l7 + 0x1;
                        }
                        At<u32>((void*)v2, 0x140) = (u32)m30;
                        break;
                    }
                } else {
                    u64 t30 = (u64)(l4 - 0x8ull);
                    if (l4 != 0x8ull) {
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                        u64 nl4 = t30;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m38 = self;
        }
        u64 v27 = At<u64>((void*)m38, 0x38);
        if (v27 != 0) {
            At<u64>((void*)m38, 0x38) = 0x0;
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x8);
            return ((u64 (*)(u64, u64, void*, u64, u64, u64, u64, u64))v29)(v27, v29, a2, a3, a4, a5, a6, a7);
        } else {
            return (u64)(u64)m38;
        }
    }
}
