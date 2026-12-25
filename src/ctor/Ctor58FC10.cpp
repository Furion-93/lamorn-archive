// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710058FD68(void*, void*) __asm__("Fn_710058FD68");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj58FC10 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u64 Init58FC10(Obj58FC10* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710058FC10
u64 Init58FC10(Obj58FC10* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41435455u) {
            if (v0 == 0xBE0746D7u) {
                return Fn_710058FD68(self, a1);
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        } else {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 == 0x49434D50u) {
                    return Fn_Node55868C_ClearPending(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            }
        }
    } else {
        u64 t0 = (u64)(a1) + 0x6F0298ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 v3 = At<u64>((void*)v2, 0x18);
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x10);
        void* m24;
        if ((u32)v4 == 0) {
            u64 t1 = (u64)(v3 + (v4 << 2));
            if (!(v3 == t1)) {
                u64 t2 = (u64)(v3 - v3);
                u64 t3 = (u64)((s64)t2 >> 2);
                u64 m2;
                if (t1 == (u64)(u64)((u8*)v3 + 0x4)) {
                    m2 = t3;
                } else {
                    u64 l0 = t3;
                    u64 l1 = (u64)(u64)(u8*)v3 + 0x4;
                    for (;;) {
                        u32 v5 = At<u32>((void*)l1, 0x0);
                        u64 t4 = (u64)((u8*)v3) + (l0 << 2);
                        At<u32>((void*)t4, 0x0) = v5;
                        u64 v6 = At<u64>((void*)v2, 0x18);
                        u64 v7 = (u64)(s32)At<u32>((void*)v2, 0x10);
                        u64 t5 = (u64)(v6 + (v7 << 2));
                        if ((u64)(u64)((u8*)l1 + 0x4) != t5) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m2 = (u64)(u64)(u8*)l0 + 0x1;
                }
                At<u32>((void*)v2, 0x10) = (u32)m2;
            }
            m24 = self;
        } else {
            u32 v8 = self->mUnk18;
            u64 t6 = (u64)(v4 << 2);
            u64 l2 = v3;
            u64 l3 = t6;
            for (;;) {
                u32 v9 = At<u32>((void*)l2, 0x0);
                if (v9 == v8) {
                    u64 t7 = (u64)(v3 + (v4 << 2));
                    if (l2 == t7) {
                        break;
                    } else {
                        u64 t8 = (u64)(l2 - v3);
                        u64 t9 = (u64)((s64)t8 >> 2);
                        u64 m11;
                        if (t7 == (u64)(u64)((u8*)l2 + 0x4)) {
                            m11 = t9;
                        } else {
                            u64 l4 = t9;
                            u64 l5 = (u64)(u64)(u8*)l2 + 0x4;
                            for (;;) {
                                u32 v10 = At<u32>((void*)l5, 0x0);
                                u64 t10 = (u64)((u8*)v3) + (l4 << 2);
                                At<u32>((void*)t10, 0x0) = v10;
                                u64 v11 = At<u64>((void*)v2, 0x18);
                                u64 v12 = (u64)(s32)At<u32>((void*)v2, 0x10);
                                u64 t11 = (u64)(v11 + (v12 << 2));
                                if ((u64)(u64)((u8*)l5 + 0x4) != t11) {
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m11 = (u64)(u64)(u8*)l4 + 0x1;
                        }
                        At<u32>((void*)v2, 0x10) = (u32)m11;
                        break;
                    }
                } else {
                    u64 t12 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t12;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m24 = self;
        }
        u64 v13 = At<u64>((void*)m24, 0x20);
        u64 v14 = At<u64>((void*)v13, 0x90);
        u64 v15 = At<u64>((void*)v14, 0x88);
        u64 v16 = At<u64>((void*)v15, 0x38);
        u64 v17 = At<u64>((void*)v16, 0x230);
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x38);
        return ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v19)(v17, m24, v19, a3, a4, a5, a6, a7);
    }
}
