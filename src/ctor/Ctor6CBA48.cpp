// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100654BB4(void*, u64) __asm__("Fn_7100654BB4");
void Fn_71006CB740(void*, u64) __asm__("Fn_71006CB740");
u64 Fn_7100987E04(void*, u64, u64, u64) __asm__("Fn_7100987E04");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_ReserveHeapPodElems654C1C(void*, u64) __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj6CBA48 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init6CBA48(Obj6CBA48* self, u8* a1);

// 0x71006CBA48
u64 Init6CBA48(Obj6CBA48* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m6;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        Fn_71006CB740(self, t2);
        u32 v2 = self->mUnk00;
        m6 = v2;
    } else {
        m6 = v0;
    }
    u64 v3 = self->mUnk08;
    u32 t3 = (u32)(m6 + 0x1u);
    u64 t4 = (u64)(s32)m6;
    self->mUnk00 = t3;
    u64 t5 = (u64)(v3 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x258u);
    u64 v4 = At<u64>(a1, 0x0);
    u64 v5 = At<u64>(a1, 0x8);
    At<u64>((void*)t5, 0x0) = v4;
    At<u64>((void*)t5, 0x8) = v5;
    u64 v6 = At<u64>(a1, 0x10);
    At<u64>((void*)t5, 0x10) = v6;
    u64 v7 = At<u64>(a1, 0x18);
    At<u64>((void*)t5, 0x18) = v7;
    u64 v8 = At<u64>(a1, 0x20);
    At<u64>((void*)t5, 0x20) = v8;
    if (v7 != 0) {
        for (;;) {
            u32 t6 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t6 + 0x1u);
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u64 t10 = (u64)(v3 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x258u);
    u64 t11 = (u64)(t10 + 0x28ull);
    Fn_memcpy(t11, (u8*)a1 + 0x28, 0x68);
    u32 v9 = At<u32>(a1, 0x90);
    At<u32>((void*)t10, 0x90) = v9;
    u64 v10 = (u64)(s32)At<u32>(a1, 0x94);
    At<u64>((void*)t10, 0x98) = 0x0;
    At<u32>((void*)t10, 0x94) = (u32)v10;
    u32 v11 = At<u32>(a1, 0x90);
    u32 v12 = At<u32>(a1, 0x94);
    u32 t12 = (u32)(v11 | v12);
    u64 m27;
    if (t12 == 0) {
        m27 = v10;
    } else {
        u64 m16;
        u32 m18;
        if ((u32)v10 == 0) {
            m16 = 0x0;
            m18 = v9;
        } else {
            u64 r2 = Fn_AllocTagged(v10, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v13 = At<u32>((void*)t10, 0x90);
            m16 = r2;
            m18 = v13;
        }
        At<u64>((void*)t10, 0x98) = m16;
        u64 m21;
        if (m18 == 0) {
            m21 = m16;
        } else {
            u64 v14 = At<u64>(a1, 0x98);
            u64 t13 = (u64)(s32)m18;
            u64 l0 = m16;
            u64 l1 = t13;
            u64 l2 = v14;
            for (;;) {
                u32 v15 = (u32)At<u8>((void*)l2, 0x0);
                u64 t14 = (u64)(l1 - 0x1ull);
                At<u8>((void*)l0, 0x0) = (u8)v15;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x1);
                    u64 nl1 = t14;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            m21 = (u64)((u64)l0 + 0x1);
        }
        m27 = m21;
    }
    u64 t15 = (u64)(v3 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x258u);
    u64 v16 = At<u64>(a1, 0xA0);
    u64 v17 = At<u64>(a1, 0xA8);
    At<u32>((void*)t15, 0xB0) = 0x0;
    At<u8>((void*)t15, 0xB4) = 0x0;
    At<u64>((void*)t15, 0xA0) = v16;
    At<u64>((void*)t15, 0xA8) = v17;
    At<void*>((void*)t15, 0x250) = (u8*)t15 + 0xBC;
    At<u32>((void*)t15, 0xB8) = 0x0;
    At<u64>((void*)t15, 0x240) = 0x0;
    At<u64>((void*)t15, 0x248) = 0x0;
    u64 v18 = At<u64>(a1, 0x250);
    u64 v19 = (u64)(s32)At<u32>(a1, 0xB0);
    At<u32>((void*)t15, 0xB0) = (u32)v19;
    u64 m85;
    if ((u32)v19 >= 0x19u) {
        At<void*>(frame, 0x8) = (u8*)t15 + 0x250;
        At<u8>((void*)t15, 0xB4) = 0x1;
        u64 r3 = Fn_ReserveHeapPodElems654C1C((u8*)t15 + 0x240, v19);
        u64 v20 = (u64)(s32)At<u32>((void*)t15, 0xB8);
        u64 m41;
        if ((u32)v20 == 0) {
            m41 = r3;
        } else {
            u64 t16 = (u64)(v20 << 4);
            u64 m34;
            u64 l3 = (u64)((u64)t15 + 0xBC);
            u64 l4 = t16;
            for (;;) {
                u64 r4 = Fn_7100654BB4((u8*)t15 + 0x240, l3);
                u64 t17 = (u64)(l4 - 0x10ull);
                if (l4 != 0x10ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    u64 nl4 = t17;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m34 = r4;
                    break;
                }
            }
            m41 = m34;
        }
        u64 v21 = At<u64>(frame, 0x8);
        u64 t18 = (u64)(v3 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x258u);
        u64 v22 = At<u64>((void*)t18, 0x248);
        At<u64>((void*)v21, 0x0) = v22;
        u32 v23 = (u32)At<u8>((void*)t15, 0xB4);
        u64 m60;
        if (v23 == 0) {
            if (!((u32)v19 == 0)) {
                u32 v24 = At<u32>((void*)t15, 0xB8);
                if (((v24 >> 31) & 1) == 0) {
                    u64 t19 = (u64)(s32)v24;
                    u64 t20 = (u64)(v19 << 4);
                    if ((u32)t19 != 0) {
                        u64 t21 = (u64)(-(t19 << 4));
                        u64 t22 = (u64)((u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x258u);
                        u64 t23 = (u64)&((Stride<16>*)(t22))[t19];
                        u64 t24 = (u64)(t23 + v3);
                        u64 t25 = (u64)(t24 + 0xACull);
                        u64 l5 = t25;
                        u64 l6 = t21;
                        for (;;) {
                            u64 v25 = At<u64>((void*)l5, 0x0);
                            u64 v26 = At<u64>((void*)l5, 0x8);
                            u64 t26 = (u64)(l5 + t20);
                            At<u64>((void*)t26, 0x0) = v25;
                            At<u64>((void*)t26, 0x8) = v26;
                            if ((u64)((u64)l6 + 0x10) == 0) {
                                break;
                            } else {
                                u64 nl5 = (u64)((u64)l5 - 0x10);
                                u64 nl6 = (u64)((u64)l6 + 0x10);
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            }
                        }
                    }
                    u64 l7 = v18;
                    u64 l8 = (u64)((u64)t15 + 0xBC);
                    u64 l9 = t20;
                    for (;;) {
                        u64 v27 = At<u64>((void*)l7, 0x0);
                        u64 v28 = At<u64>((void*)l7, 0x8);
                        u64 t27 = (u64)(l9 - 0x10ull);
                        At<u64>((void*)l8, 0x0) = v27;
                        At<u64>((void*)l8, 0x8) = v28;
                        if (l9 != 0x10ull) {
                            u64 nl7 = (u64)((u64)l7 + 0x10);
                            u64 nl8 = (u64)((u64)l8 + 0x10);
                            u64 nl9 = t27;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v29 = At<u32>((void*)t15, 0xB8);
                    u32 t28 = (u32)(v29 + (u32)v19);
                    At<u32>((void*)t15, 0xB8) = t28;
                }
            }
            m60 = m41;
        } else {
            u64 t29 = (u64)(v3 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x258u);
            u64 v30 = At<u64>((void*)t29, 0x248);
            u64 r5 = Fn_7100987E04((u8*)t15 + 0x240, v30, v19, v18);
            u64 v31 = At<u64>((void*)t29, 0x248);
            At<u64>((void*)v21, 0x0) = v31;
            m60 = r5;
        }
        m85 = m60;
    } else {
        if (!((u32)v19 == 0)) {
            u32 v32 = At<u32>((void*)t15, 0xB8);
            if (((v32 >> 31) & 1) == 0) {
                u64 t30 = (u64)(s32)v32;
                u64 t31 = (u64)(v19 << 4);
                if ((u32)t30 != 0) {
                    u64 t32 = (u64)(-(t30 << 4));
                    u64 t33 = (u64)((u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x258u);
                    u64 t34 = (u64)&((Stride<16>*)(t33))[t30];
                    u64 t35 = (u64)(t34 + v3);
                    u64 t36 = (u64)(t35 + 0xACull);
                    u64 l10 = t36;
                    u64 l11 = t32;
                    for (;;) {
                        u64 v33 = At<u64>((void*)l10, 0x0);
                        u64 v34 = At<u64>((void*)l10, 0x8);
                        u64 t37 = (u64)(l10 + t31);
                        At<u64>((void*)t37, 0x0) = v33;
                        At<u64>((void*)t37, 0x8) = v34;
                        if ((u64)((u64)l11 + 0x10) == 0) {
                            break;
                        } else {
                            u64 nl10 = (u64)((u64)l10 - 0x10);
                            u64 nl11 = (u64)((u64)l11 + 0x10);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        }
                    }
                }
                u64 l12 = v18;
                u64 l13 = (u64)((u64)t15 + 0xBC);
                u64 l14 = t31;
                for (;;) {
                    u64 v35 = At<u64>((void*)l12, 0x0);
                    u64 v36 = At<u64>((void*)l12, 0x8);
                    u64 t38 = (u64)(l14 - 0x10ull);
                    At<u64>((void*)l13, 0x0) = v35;
                    At<u64>((void*)l13, 0x8) = v36;
                    if (l14 != 0x10ull) {
                        u64 nl12 = (u64)((u64)l12 + 0x10);
                        u64 nl13 = (u64)((u64)l13 + 0x10);
                        u64 nl14 = t38;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v37 = At<u32>((void*)t15, 0xB8);
                u32 t39 = (u32)(v37 + (u32)v19);
                At<u32>((void*)t15, 0xB8) = t39;
            }
        }
        m85 = m27;
    }
    return m85;
}
