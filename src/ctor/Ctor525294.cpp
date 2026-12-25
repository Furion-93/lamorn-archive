// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");

struct Obj525294 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_7100525294(Obj525294* self) __asm__("Fn_7100525294");

// 0x7100525294
void Fn_7100525294(Obj525294* self) {
    u64 v0 = self->mUnk18;
    u64 v1 = (u64)(s32)self->mUnk10;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
        u64 l0 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            if (v2 != 0) {
                u64 l1 = v2;
                for (;;) {
                    At<u64>((void*)l1, 0x38) = 0x0;
                    u64 v3 = At<u64>((void*)l1, 0x10);
                    if (v3 != 0) {
                        l1 = v3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v4 = At<u64>((void*)l0, 0x0);
                if (!(v4 == 0)) {
                    u64 l2 = v4;
                    for (;;) {
                        u64 m1;
                        if (l2 == 0) {
                            m1 = 0x0;
                        } else {
                            u64 v5 = At<u64>((void*)l2, 0x10);
                            m1 = v5;
                        }
                        u64 v6 = At<u64>((void*)l0, 0x0);
                        if (!((u8*)v6 != (u8*)l2)) {
                            u64 v7 = At<u64>((void*)l2, 0x10);
                            At<u64>((void*)l0, 0x0) = v7;
                        }
                        u64 v8 = At<u64>((void*)l0, 0x8);
                        if ((u8*)v8 == (u8*)l2) {
                            u64 v9 = At<u64>((void*)l2, 0x8);
                            At<u64>((void*)l0, 0x8) = v9;
                        }
                        u64 v10 = At<u64>((void*)l0, 0x10);
                        At<void*>((void*)l0, 0x10) = (u8*)v10 - 0x1;
                        u64 v11 = At<u64>((void*)l2, 0x8);
                        if (v11 != 0) {
                            u64 v12 = At<u64>((void*)l2, 0x10);
                            At<u64>((void*)v11, 0x10) = v12;
                        }
                        u64 v13 = At<u64>((void*)l2, 0x10);
                        if (!(v13 == 0)) {
                            u64 v14 = At<u64>((void*)l2, 0x8);
                            At<u64>((void*)v13, 0x8) = v14;
                        }
                        At<u64>((void*)l2, 0x8) = 0x0;
                        At<u64>((void*)l2, 0x10) = 0x0;
                        if (m1 != 0) {
                            l2 = m1;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v15 = At<u64>((void*)l0, 0x0);
                    if (!(v15 == 0)) {
                        u64 l3 = v15;
                        for (;;) {
                            u64 m10;
                            if (l3 == 0) {
                                m10 = 0x0;
                            } else {
                                u64 v16 = At<u64>((void*)l3, 0x10);
                                m10 = v16;
                            }
                            u64 v17 = At<u64>((void*)l0, 0x0);
                            if (!((u8*)v17 != (u8*)l3)) {
                                u64 v18 = At<u64>((void*)l3, 0x10);
                                At<u64>((void*)l0, 0x0) = v18;
                            }
                            u64 v19 = At<u64>((void*)l0, 0x8);
                            if ((u8*)v19 == (u8*)l3) {
                                u64 v20 = At<u64>((void*)l3, 0x8);
                                At<u64>((void*)l0, 0x8) = v20;
                            }
                            u64 v21 = At<u64>((void*)l0, 0x10);
                            At<void*>((void*)l0, 0x10) = (u8*)v21 - 0x1;
                            u64 v22 = At<u64>((void*)l3, 0x8);
                            if (v22 != 0) {
                                u64 v23 = At<u64>((void*)l3, 0x10);
                                At<u64>((void*)v22, 0x10) = v23;
                            }
                            u64 v24 = At<u64>((void*)l3, 0x10);
                            if (!(v24 == 0)) {
                                u64 v25 = At<u64>((void*)l3, 0x8);
                                At<u64>((void*)v24, 0x8) = v25;
                            }
                            At<u64>((void*)l3, 0x8) = 0x0;
                            At<u64>((void*)l3, 0x10) = 0x0;
                            if (m10 == 0) {
                                break;
                            } else {
                                l3 = m10;
                                continue;
                            }
                        }
                    }
                }
            }
            if ((u8*)((u8*)l0 + 0x18) == (u8*)t0) {
                break;
            } else {
                l0 = (u64)(u64)(u8*)l0 + 0x18;
                continue;
            }
        }
        u64 v26 = self->mUnk18;
        if (!(v26 == 0)) {
            u64 v27 = At<u64>(G_710182C348, 0x10);
            u64 v28 = At<u64>(G_710182C348, 0);
            u64 t1 = (u64)(v26 - v28);
            u64 t2 = (u64)(t1 >> 17);
            u64 t3 = (u64)(t2 & 0x7FFFFFFFFFF8ull);
            u64 t4 = (u64)((u8*)v27) + t3;
            u64 v29 = At<u64>((void*)t4, 0x0);
            u64 v30 = At<u64>(G_710182C348, 0x20);
            u64 t5 = (u64)((v29 == 0x0ull) ? v30 : v29);
            if (!(t5 == 0)) {
                u64 v31 = At<u64>((void*)t5, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x30);
                ((u64 (*)(u64, u64))v32)(t5, v26);
            }
        }
    } else {
        if (v0 != 0) {
            u64 v33 = At<u64>(G_710182C348, 0x10);
            u64 v34 = At<u64>(G_710182C348, 0);
            u64 t6 = (u64)(v0 - v34);
            u64 t7 = (u64)(t6 >> 17);
            u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);
            u64 t9 = (u64)((u8*)v33) + t8;
            u64 v35 = At<u64>((void*)t9, 0x0);
            u64 v36 = At<u64>(G_710182C348, 0x20);
            u64 t10 = (u64)((v35 == 0x0ull) ? v36 : v35);
            if (!(t10 == 0)) {
                u64 v37 = At<u64>((void*)t10, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x30);
                ((u64 (*)(u64, u64))v38)(t10, v0);
            }
        }
    }
    u64 v39 = self->mUnk08;
    if (v39 != 0) {
        u64 v40 = At<u64>(G_710182C348, 0x10);
        u64 v41 = At<u64>(G_710182C348, 0);
        u64 t11 = (u64)(v39 - v41);
        u64 t12 = (u64)(t11 >> 17);
        u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
        u64 t14 = (u64)((u8*)v40) + t13;
        u64 v42 = At<u64>((void*)t14, 0x0);
        u64 v43 = At<u64>(G_710182C348, 0x20);
        u64 t15 = (u64)((v42 == 0x0ull) ? v43 : v42);
        if (t15 == 0) {
            return;
        } else {
            u64 v44 = At<u64>((void*)t15, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x30);
            ((u64 (*)(u64, u64, u64))v45)(t15, v39, v45);
            return;
        }
    } else {
        return;
    }
}
