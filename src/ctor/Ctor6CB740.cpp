// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6CB740 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71006CB740(Obj6CB740* self, u64 a1) __asm__("Fn_71006CB740");

// 0x71006CB740
void Fn_71006CB740(Obj6CB740* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 * 0x258ull);
        u64 m6;
        if (t0 == 0) {
            m6 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m50;
        u64 m51;
        if ((u32)v2 == 0) {
            m50 = v1;
            m51 = m6;
        } else {
            At<u64>(frame, 0x8) = m6;
            u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x258u);
            u64 l1 = v1;
            u64 l2 = m6;
            for (;;) {
                u64 v3 = At<u64>((void*)l1, 0x0);
                u64 v4 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l2, 0x0) = v3;
                At<u64>((void*)l2, 0x8) = v4;
                u64 v5 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)l2, 0x10) = v5;
                u64 v6 = At<u64>((void*)l1, 0x18);
                At<u64>((void*)l2, 0x18) = v6;
                u64 v7 = At<u64>((void*)l1, 0x20);
                At<u64>((void*)l2, 0x20) = v7;
                At<u64>((void*)l1, 0x20) = 0x0;
                At<void*>((void*)l1, 0x10) = G_71013BF994;
                At<u64>((void*)l1, 0x18) = 0x0;
                Fn_memcpy((u8*)l2 + 0x28, (u8*)l1 + 0x28, 0x68);
                u32 v8 = At<u32>((void*)l1, 0x90);
                At<u32>((void*)l2, 0x90) = v8;
                u32 v9 = At<u32>((void*)l1, 0x94);
                At<u32>((void*)l2, 0x94) = v9;
                u64 v10 = At<u64>((void*)l1, 0x98);
                At<u64>((void*)l2, 0x98) = v10;
                At<u64>((void*)l1, 0x90) = 0x0;
                At<u64>((void*)l1, 0x98) = 0x0;
                u64 v11 = At<u64>((void*)l1, 0xA0);
                u64 v12 = At<u64>((void*)l1, 0xA8);
                At<u64>((void*)l2, 0xA0) = v11;
                At<u64>((void*)l2, 0xA8) = v12;
                u32 v13 = At<u32>((void*)l1, 0xB0);
                At<u32>((void*)l2, 0xB0) = v13;
                u32 v14 = (u32)At<u8>((void*)l1, 0xB4);
                At<u8>((void*)l2, 0xB4) = (u8)v14;
                At<u32>((void*)l1, 0xB0) = 0x0;
                At<u8>((void*)l1, 0xB4) = 0x0;
                u64 v15 = (u64)(s32)At<u32>((void*)l1, 0xB8);
                At<u32>((void*)l2, 0xB8) = (u32)v15;
                if ((s32)(u32)v15 >= (s32)0x1u) {
                    u64 l3 = v15;
                    u64 l4 = 0xBC;
                    for (;;) {
                        u64 t2 = (u64)(l1 + l4);
                        u64 t3 = (u64)(l2 + l4);
                        u64 t4 = (u64)(l3 - 0x1ull);
                        u64 v16 = At<u64>((void*)t2, 0x0);
                        u64 v17 = At<u64>((void*)t2, 0x8);
                        At<u64>((void*)t3, 0x0) = v16;
                        At<u64>((void*)t3, 0x8) = v17;
                        if (l3 == 0x1ull) {
                            break;
                        } else {
                            u64 nl3 = t4;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        }
                    }
                }
                u32 v18 = At<u32>((void*)l1, 0x240);
                At<u32>((void*)l1, 0xB8) = 0x0;
                At<u32>((void*)l2, 0x240) = v18;
                u32 v19 = At<u32>((void*)l1, 0x244);
                At<u32>((void*)l2, 0x244) = v19;
                u64 v20 = At<u64>((void*)l1, 0x248);
                At<u64>((void*)l2, 0x248) = v20;
                At<u64>((void*)l1, 0x248) = 0x0;
                At<u64>((void*)l1, 0x240) = 0x0;
                u32 v21 = (u32)At<u8>((void*)l2, 0xB4);
                u64 m13;
                if (v21 != 0) {
                    u64 v22 = At<u64>((void*)l2, 0x248);
                    m13 = v22;
                } else {
                    m13 = (u64)(u64)(u8*)l2 + 0xBC;
                }
                At<u64>((void*)l2, 0x250) = m13;
                if ((u8*)((u8*)l1 + 0x258) != (u8*)t1) {
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x258;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x258;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v23 = self->mUnk08;
            u64 v24 = (u64)(s32)self->mUnk00;
            u64 m46;
            u64 m47;
            if ((u32)v24 == 0) {
                u64 v25 = At<u64>(frame, 0x8);
                m46 = v23;
                m47 = v25;
            } else {
                u64 v26 = At<u64>(frame, 0x8);
                u64 t5 = (u64)(v23 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x258u);
                u64 l6 = v23;
                for (;;) {
                    u64 v27 = At<u64>((void*)l6, 0x248);
                    if (v27 != 0) {
                        u64 v28 = At<u64>(G_710182C348, 0);
                        u64 t6 = (u64)(v27 - v28);
                        u64 v29 = At<u64>(G_710182C348, 0x10);
                        u64 t7 = (u64)(t6 >> 17);
                        u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);
                        u64 t9 = (u64)((u8*)v29) + t8;
                        u64 v30 = At<u64>((void*)t9, 0x0);
                        u64 v31 = At<u64>(G_710182C368, 0);
                        u64 t10 = (u64)((v30 == 0x0ull) ? v31 : v30);
                        if (!(t10 == 0)) {
                            u64 v32 = At<u64>((void*)t10, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x30);
                            ((u64 (*)(u64, u64))v33)(t10, v27);
                        }
                    }
                    u64 v34 = At<u64>((void*)l6, 0x98);
                    if (v34 != 0) {
                        u64 v35 = At<u64>(G_710182C348, 0);
                        u64 t11 = (u64)(v34 - v35);
                        u64 v36 = At<u64>(G_710182C348, 0x10);
                        u64 t12 = (u64)(t11 >> 17);
                        u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
                        u64 t14 = (u64)((u8*)v36) + t13;
                        u64 v37 = At<u64>((void*)t14, 0x0);
                        u64 v38 = At<u64>(G_710182C368, 0);
                        u64 t15 = (u64)((v37 == 0x0ull) ? v38 : v37);
                        if (!(t15 == 0)) {
                            u64 v39 = At<u64>((void*)t15, 0x0);
                            u64 v40 = At<u64>((void*)v39, 0x30);
                            ((u64 (*)(u64, u64))v40)(t15, v34);
                        }
                    }
                    u64 v41 = At<u64>((void*)l6, 0x18);
                    if (v41 != 0) {
                        u32 m32;
                        for (;;) {
                            u32 t16 = __atomic_load_n((u32*)((u8*)v41 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t17 = (u32)(t16 - 0x1u);
                            u32 t18 = t16;
                            u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v41 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t19 != 0) {
                                continue;
                            } else {
                                m32 = (u32)(t16 != 0x1u);
                                break;
                            }
                        }
                        if (!(m32 != 0)) {
                            u64 v42 = At<u64>((void*)l6, 0x18);
                            if (!(v42 == 0)) {
                                u64 v43 = At<u64>(G_710182C348, 0);
                                u64 t20 = (u64)(v42 - v43);
                                u64 v44 = At<u64>(G_710182C348, 0x10);
                                u64 t21 = (u64)(t20 >> 17);
                                u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
                                u64 t23 = (u64)((u8*)v44) + t22;
                                u64 v45 = At<u64>((void*)t23, 0x0);
                                u64 v46 = At<u64>(G_710182C368, 0);
                                u64 t24 = (u64)((v45 == 0x0ull) ? v46 : v45);
                                if (!(t24 == 0)) {
                                    u64 v47 = At<u64>((void*)t24, 0x0);
                                    u64 v48 = At<u64>((void*)v47, 0x30);
                                    ((u64 (*)(u64, u64))v48)(t24, v42);
                                }
                            }
                        }
                    }
                    if ((u8*)((u8*)l6 + 0x258) != (u8*)t5) {
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x258;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v49 = self->mUnk08;
                m46 = v49;
                m47 = v26;
            }
            m50 = m46;
            m51 = m47;
        }
        if (m50 != 0) {
            u64 v50 = At<u64>(G_710182C348, 0);
            u64 t25 = (u64)(m50 - v50);
            u64 v51 = At<u64>(G_710182C348, 0x10);
            u64 t26 = (u64)(t25 >> 17);
            u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
            u64 t28 = (u64)((u8*)v51) + t27;
            u64 v52 = At<u64>((void*)t28, 0x0);
            u64 v53 = At<u64>(G_710182C368, 0);
            u64 t29 = (u64)((v52 == 0x0ull) ? v53 : v52);
            if (!(t29 == 0)) {
                u64 v54 = At<u64>((void*)t29, 0x0);
                u64 v55 = At<u64>((void*)v54, 0x30);
                ((u64 (*)(u64, u64))v55)(t29, m50);
            }
        }
        self->mUnk08 = m51;
        self->mUnk04 = (u32)a1;
    }
}
