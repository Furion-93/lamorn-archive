// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017FEA28[] __asm__("g_71017FEA28");
extern u8 G_71017FEA78[] __asm__("g_71017FEA78");
extern u8 G_71017FEC48[] __asm__("g_71017FEC48");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_710056C2B4(u64, u64) __asm__("Fn_710056C2B4");
Floats4f Fn_710056C600(u64, void*) __asm__("Fn_710056C600");
u64 Fn_710056C630(void*, void*) __asm__("Fn_710056C630");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj56BF2C {
    u8 mData[1];
};

struct Ret56BF2C {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret56BF2C Init56BF2C(Obj56BF2C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710056BF2C
Ret56BF2C Init56BF2C(Obj56BF2C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x70];
    Ret56BF2C ret;
    u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017FEA28;
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x18) = G_71017FEA78;
    At<u8>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = 0x0;
    At<u64>((void*)r0, 0x38) = 0x0;
    u32 v3 = (u32)At<u8>((void*)v2, 0x60);
    u64 m20;
    if (v3 != 0) {
        u64 r1 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);  // warm 300
        Floats4f r2 = Fn_710056C600(r1, (u8*)r0 + 0x18);  // warm 300
        At<u64>(frame, 0x18) = r1;  // warm 300
        At<u8>(frame, 0x10) = 0x1;  // warm 300
        u64 r3 = Fn_710056C630((u8*)r0 + 0x20, (frame + 0x10));  // warm 300
        u32 v4 = (u32)At<u8>(frame, 0x10);  // warm 300
        u64 m14;  // warm 300
        if (v4 == 0) {  // warm 300
            m14 = r3;  // cold
        } else {  // warm 300
            u64 v5 = At<u64>(frame, 0x18);  // cold
            u64 m8;  // cold
            if (v5 == 0) {  // cold
                m8 = v5;  // cold
            } else {
                u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                u64 r4 = ((u64 (*)(u64))v7)(v5);  // cold
                m8 = r4;  // cold
            }
            m14 = m8;  // cold
        }
        m20 = m14;  // warm 300
    } else {
        u64 r5 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<u8>((void*)r5, 0x10) = 0x1;
        At<void*>((void*)r5, 0x0) = G_71017FEC48;
        At<void*>((void*)r5, 0x8) = (u8*)r0 + 0x18;
        At<u32>((void*)r5, 0x14) = 0x0;
        At<u16>((void*)r5, 0x18) = 0x0;
        u32 v8 = (u32)At<u8>((void*)r0, 0x20);
        if (v8 != 0) {
            u64 v9 = At<u64>((void*)r0, 0x28);  // cold
            if (!(v9 == 0)) {  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
            }
        }
        At<u8>((void*)r0, 0x20) = 0x1;
        At<u64>((void*)r0, 0x28) = r5;
        m20 = r5;
    }
    u64 v12 = At<u64>((void*)r0, 0x8);
    u32 v13 = At<u32>((void*)v12, 0x50);
    u64 v14 = (u64)(s32)At<u32>((void*)r0, 0x30);
    if (!((u32)v14 == v13)) {
        u64 t8 = (u64)(s32)v13;
        if ((u32)v14 >= v13) {
            u64 v15 = At<u64>((void*)r0, 0x38);  // cold
            u64 t9 = (u64)(v14 << 4);  // cold
            u64 t10 = (u64)(t9 - (t8 << 4));  // cold
            u64 t11 = (u64)(v15 + (t8 << 4));  // cold
            u64 t12 = (u64)(t11 + 0x8ull);  // cold
            u64 l0 = m20;  // cold
            u8* l2 = (u8*)(t12);  // cold
            u8* e1 = (u8*)((u64)(l2 + (t10)));
            for (;;) {  // cold
                u32 v16 = (u32)At<u8>(l2, -0x8);  // cold
                u64 m25;  // cold
                if (v16 == 0) {  // cold
                    m25 = l0;  // cold
                } else {
                    u64 v17 = At<u64>(l2, 0x0);  // cold
                    u64 m24;  // cold
                    if (v17 == 0) {  // cold
                        m24 = v17;  // cold
                    } else {
                        u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                        u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                        u64 r7 = ((u64 (*)(u64))v19)(v17);  // cold
                        m24 = r7;  // cold
                    }
                    m25 = m24;  // cold
                }
                if (l2 + 0x10 != e1) {  // cold
                    u64 nl0 = m25;  // cold
                    u8* nl2 = l2 + 0x10;  // cold
                    l0 = nl0;  // cold
                    l2 = nl2;  // cold
                    continue;
                } else {
                    break;
                }
            }
        } else {
            u32 v20 = At<u32>((void*)r0, 0x34);
            u64 m47;
            u64 m46;
            if (v20 >= v13) {
                u64 v21 = At<u64>((void*)r0, 0x38);  // cold
                m47 = v14;  // cold
                m46 = v21;  // cold
            } else {
                u64 t14 = (u64)(t8 << 4);
                u64 r8 = Fn__ZnamPKcPv(t14, G_71013B3A56, 0x0);
                u64 v22 = (u64)(s32)At<u32>((void*)r0, 0x30);
                u64 v23 = At<u64>((void*)r0, 0x38);
                u64 m40;
                if ((u32)v22 != 0) {
                    u64 t15 = (u64)(v23 + (v22 << 4));  // cold
                    u64 l3 = v23;  // cold
                    u64 l4 = r8;  // cold
                    for (;;) {  // cold
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u32 v24 = (u32)At<u8>((void*)l3, 0x0);  // cold
                        At<u8>((void*)l4, 0x0) = (u8)v24;  // cold
                        u64 v25 = At<u64>((void*)l3, 0x8);  // cold
                        At<u64>((void*)l4, 0x8) = v25;  // cold
                        At<u8>((void*)l3, 0x0) = 0x0;  // cold
                        if ((u8*)((u64)l3 + 0x10) != (u8*)t15) {  // cold
                            u64 nl4 = (u64)((u64)l4 + 0x10);  // cold
                            l3 = nl3;  // cold
                            l4 = nl4;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v26 = At<u64>((void*)r0, 0x38);  // cold
                    u64 v27 = (u64)(s32)At<u32>((void*)r0, 0x30);  // cold
                    u64 m37;  // cold
                    if ((u32)v27 == 0) {  // cold
                        m37 = v26;  // cold
                    } else {
                        u64 t16 = (u64)(v27 << 4);  // cold
                        u64 l5 = v26;  // cold
                        u64 l6 = (u64)((u64)v26 + 0x8);  // cold
                        u64 l7 = t16;  // cold
                        for (;;) {  // cold
                            At<u64>(frame, 0x38) = l7;  // cold
                            u32 v28 = (u32)At<u8>((void*)l6, -0x8);  // cold
                            u64 m33;  // cold
                            u64 m32;  // cold
                            if (v28 == 0) {  // cold
                                m33 = l6;  // cold
                                m32 = l5;  // cold
                            } else {
                                u64 v29 = At<u64>((void*)l6, 0x0);  // cold
                                u64 m31;  // cold
                                u64 m30;  // cold
                                if (v29 == 0) {  // cold
                                    m31 = l6;  // cold
                                    m30 = l5;  // cold
                                } else {
                                    u64 v30 = At<u64>((void*)v29, 0x0);  // cold
                                    At<u64>(frame, 0x8) = l6;  // cold
                                    u64 v31 = At<u64>((void*)v30, 0x8);  // cold
                                    Pair2 p9 = ((Pair2 (*)(u64, u64))v31)(v29, l5);  // cold
                                    u64 r9 = p9.x;  // cold
                                    u64 y9 = p9.y;  // cold
                                    u64 v32 = At<u64>(frame, 0x8);  // cold
                                    m31 = v32;  // cold
                                    m30 = y9;  // cold
                                }
                                m33 = m31;  // cold
                                m32 = m30;  // cold
                            }
                            u64 v33 = At<u64>(frame, 0x38);  // cold
                            u64 t17 = (u64)(v33 - 0x10ull);  // cold
                            if (v33 != 0x10ull) {  // cold
                                u64 nl5 = m32;  // cold
                                u64 nl6 = (u64)((u64)m33 + 0x10);  // cold
                                u64 nl7 = t17;  // cold
                                l5 = nl5;  // cold
                                l6 = nl6;  // cold
                                l7 = nl7;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v34 = At<u64>((void*)r0, 0x38);  // cold
                        m37 = v34;  // cold
                    }
                    m40 = m37;  // cold
                } else {
                    m40 = v23;
                }
                if (m40 != 0) {
                    u64 v35 = At<u64>(G_710182C348, 0x10);  // cold
                    u64 v36 = At<u64>(G_710182C348, 0);  // cold
                    u64 t18 = (u64)(m40 - v36);  // cold
                    u64 t19 = (u64)(t18 >> 17);  // cold
                    u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);  // cold
                    u64 t21 = (u64)((u8*)v35) + t20;  // cold
                    u64 v37 = At<u64>((void*)t21, 0x0);  // cold
                    u64 v38 = At<u64>(G_710182C348, 0x20);  // cold
                    u64 t22 = (u64)((v37 == 0x0ull) ? v38 : v37);  // cold
                    if (!(t22 == 0)) {  // cold
                        u64 v39 = At<u64>((void*)t22, 0x0);  // cold
                        u64 v40 = At<u64>((void*)v39, 0x30);  // cold
                        ((void (*)(u64, u64))v40)(t22, m40);  // cold
                    }
                }
                u64 v41 = (u64)(s32)At<u32>((void*)r0, 0x30);
                At<u64>((void*)r0, 0x38) = r8;
                At<u32>((void*)r0, 0x34) = v13;
                m47 = v41;
                m46 = r8;
            }
            u64 t23 = (u64)(t8 - m47);
            if (!((s64)t23 < (s64)0x1ull)) {
                u64 t24 = (u64)(m46 + (m47 << 4));
                u8* l8 = (u8*)(t24);
                u8* e9 = (u8*)((u64)(l8 + (t23) * 0x10));
                for (;;) {
                    At<u8>(l8, 0x0) = 0x0;
                    At<u64>(l8, 0x8) = 0x0;
                    u8* nl8 = l8 + 0x10;
                    if ((u8*)nl8 != (u8*)e9) {
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        At<u32>((void*)r0, 0x30) = v13;
    }
    if (!(v13 == 0)) {
        u64 l10 = 0x0;
        u64 l11 = 0x0;
        for (;;) {
            u64 nl10 = (u64)((u64)l10 + 0x10);
            u64 v42 = At<u64>((void*)r0, 0x38);
            u64 t26 = (u64)(v42 + l10);
            u64 v43 = At<u64>((void*)r0, 0x8);
            u64 v44 = At<u64>((void*)v43, 0x58);
            u64 t27 = (u64)(v44 + l10);
            Fn_710056C2B4(t26, t27);
            u64 v45 = (u64)(s32)At<u32>((void*)r0, 0x30);
            if ((u64)((u64)l11 + 0x1) < v45) {
                u64 nl11 = (u64)((u64)l11 + 0x1);
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    ReleaseRefCold((void*)v1);
    return ret;
}
