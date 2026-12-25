// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6F39B4 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

void Fn_71006F39B4(Obj6F39B4* self, u8* a1) __asm__("Fn_71006F39B4");

// 0x71006F39B4
void Fn_71006F39B4(Obj6F39B4* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk48;
    if ((u32)v0 == 0) {
        return;
    } else {
        u64 v1 = self->mUnk50;
        u64 t0 = (u64)(v0 << 5);
        u64 v2 = At<u64>(a1, 0x8);
        u64 v3 = At<u64>(a1, 0x10);
        u64 v4 = At<u64>(a1, 0x18);
        u64 l0 = 0x0;
        for (;;) {
            u64 t1 = (u64)(v1 + l0);
            u64 v5 = At<u64>((void*)t1, 0x8);
            u64 v6 = At<u64>((void*)t1, 0x10);
            u32 t2 = (u32)((u32)v6 | (u32)v3);
            u64 t3 = (u64)((u64)t2 & 0x1ull);
            u64 t4 = (u64)(t3 | v5);
            u32 t5 = (u32)((((u8*)v3 != (u8*)v6) ? t4 != 0x0ull : 0) ? 1 : 0);
            if ((u8*)v2 != (u8*)v5) {
                if (t0 != (u64)(u64)((u8*)l0 + 0x20)) {
                    l0 = (u64)(u64)(u8*)l0 + 0x20;
                    continue;
                } else {
                    return;
                }
            } else {
                if (((t5 >> 0) & 1) == 0) {
                    u64 v7 = At<u64>((void*)t1, 0x18);
                    if ((u8*)v4 != (u8*)v7) {
                        if (t0 != (u64)(u64)((u8*)l0 + 0x20)) {
                            l0 = (u64)(u64)(u8*)l0 + 0x20;
                            continue;
                        } else {
                            return;
                        }
                    } else {
                        if (v4 == 0) {
                            u64 v8 = At<u64>(a1, 0x0);
                            u64 v9 = At<u64>((void*)t1, 0x0);
                            if ((u8*)v8 != (u8*)v9) {
                                if (t0 != (u64)(u64)((u8*)l0 + 0x20)) {
                                    l0 = (u64)(u64)(u8*)l0 + 0x20;
                                    continue;
                                } else {
                                    return;
                                }
                            } else {
                                u64 t6 = (u64)(t0 - 0x20ull);
                                u64 t7 = (u64)((s64)l0 >> 5);
                                u64 m4;
                                if ((u8*)l0 != (u8*)t6) {
                                    u64 t8 = (u64)(v1 + (t7 << 5));
                                    u64 l1 = t7;
                                    u64 l2 = 0x0;
                                    for (;;) {
                                        u64 t9 = (u64)(v1 + l2);
                                        u64 t10 = (u64)(t9 + l0);
                                        u64 t11 = (u64)(t8 + l2);
                                        At<u64>((void*)t11, 0x10) = 0x0;
                                        At<u64>((void*)t11, 0x18) = 0x0;
                                        At<u64>((void*)t11, 0x0) = 0x0;
                                        At<u64>((void*)t11, 0x8) = 0x0;
                                        u64 v10 = At<u64>((void*)t10, 0x20);
                                        At<u64>((void*)t11, 0x0) = v10;
                                        u64 v11 = At<u64>((void*)t10, 0x28);
                                        u64 v12 = At<u64>((void*)t10, 0x30);
                                        At<u64>((void*)t11, 0x8) = v11;
                                        At<u64>((void*)t11, 0x10) = v12;
                                        u64 v13 = At<u64>((void*)t10, 0x38);
                                        At<u64>((void*)t11, 0x18) = v13;
                                        if (v13 != 0) {
                                            At<u64>((void*)t11, 0x0) = t11;
                                        }
                                        u64 v14 = self->mUnk50;
                                        u64 v15 = (u64)(s32)self->mUnk48;
                                        u64 t12 = (u64)(v14 + (v15 << 5));
                                        u64 t13 = (u64)(t1 + l2);
                                        u64 t14 = (u64)(t13 + 0x40ull);
                                        if ((u8*)t12 == (u8*)t14) {
                                            break;
                                        } else {
                                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x20;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        }
                                    }
                                    m4 = (u64)(u64)(u8*)l1 + 0x1;
                                } else {
                                    m4 = t7;
                                }
                                self->mUnk48 = (u32)m4;
                                return;
                            }
                        } else {
                            u64 t15 = (u64)(t0 - 0x20ull);
                            u64 t16 = (u64)((s64)l0 >> 5);
                            u64 m14;
                            if ((u8*)l0 != (u8*)t15) {
                                u64 t17 = (u64)(v1 + (t16 << 5));
                                u64 l3 = t16;
                                u64 l4 = 0x0;
                                for (;;) {
                                    u64 t18 = (u64)(v1 + l4);
                                    u64 t19 = (u64)(t18 + l0);
                                    u64 t20 = (u64)(t17 + l4);
                                    At<u64>((void*)t20, 0x10) = 0x0;
                                    At<u64>((void*)t20, 0x18) = 0x0;
                                    At<u64>((void*)t20, 0x0) = 0x0;
                                    At<u64>((void*)t20, 0x8) = 0x0;
                                    u64 v16 = At<u64>((void*)t19, 0x20);
                                    At<u64>((void*)t20, 0x0) = v16;
                                    u64 v17 = At<u64>((void*)t19, 0x28);
                                    u64 v18 = At<u64>((void*)t19, 0x30);
                                    At<u64>((void*)t20, 0x8) = v17;
                                    At<u64>((void*)t20, 0x10) = v18;
                                    u64 v19 = At<u64>((void*)t19, 0x38);
                                    At<u64>((void*)t20, 0x18) = v19;
                                    if (v19 != 0) {
                                        At<u64>((void*)t20, 0x0) = t20;
                                    }
                                    u64 v20 = self->mUnk50;
                                    u64 v21 = (u64)(s32)self->mUnk48;
                                    u64 t21 = (u64)(v20 + (v21 << 5));
                                    u64 t22 = (u64)(t1 + l4);
                                    u64 t23 = (u64)(t22 + 0x40ull);
                                    if ((u8*)t21 == (u8*)t23) {
                                        break;
                                    } else {
                                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x20;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    }
                                }
                                m14 = (u64)(u64)(u8*)l3 + 0x1;
                            } else {
                                m14 = t16;
                            }
                            self->mUnk48 = (u32)m14;
                            return;
                        }
                    }
                } else {
                    if (t0 != (u64)(u64)((u8*)l0 + 0x20)) {
                        l0 = (u64)(u64)(u8*)l0 + 0x20;
                        continue;
                    } else {
                        return;
                    }
                }
            }
        }
    }
}
