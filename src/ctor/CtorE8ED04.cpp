// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern ENGINE_API u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_710187CA00[] __asm__("g_710187CA00");
Pair2 Fn_710016C08C(void*, void*) __asm__("Fn_710016C08C");
Floats3f Fn_7100194108(u64, u64, u64) __asm__("Fn_7100194108");
Result Fn_710024A868(void*) __asm__("Fn_710024A868");
Floats3f Fn_7100365000(void*, u64, void*) __asm__("Fn_7100365000");
Pair2 Fn_710068F7F4(u64, u64) __asm__("Fn_710068F7F4");
Pair2 Fn_71006B9288(u64, void*, void*, void*, void*) __asm__("Fn_71006B9288");
Pair2 Fn_71007FCCD8(u64) __asm__("Fn_71007FCCD8");
u64 Fn_Comp7FCD20_Value(u64, u64) __asm__("_ZN10Comp7FCD205ValueEv");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_Free(u64, u64) __asm__("_Z4FreePv");
void Fn_ReserveHeapPair16(void*, u64) __asm__("_Z17ReserveHeapPair16P12PolicyVectorI6Pair1610HeapPolicyEm");
Result Fn_ScaledMatrix69A9B8(u64) __asm__("_Z18ScaledMatrix69A9B8PK10Node69A9B8");
Pair2 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE8ED04 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void Fn_7100E8ED04(ObjE8ED04* self, u8* a1, u8* a2, u64 a3, u8* a4) __asm__("Fn_7100E8ED04");

// 0x7100E8ED04
void Fn_7100E8ED04(ObjE8ED04* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x370];
    At<u32>(a4, 0x0) = 0x0;
    At<u64>(self, 0x10) = 0xFFFFFFFFFFFFFFFF;
    f32 v0 = self->mUnk08;
    u64 v1 = At<u64>(a2, 0x0);
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    At<u64>(loc20, 0x2C8) = v1;
    u32 v4 = At<u32>(a2, 0x8);
    At<f32>(loc20, 0x2D4) = v0;
    At<u32>(loc20, 0x2D0) = v4;
    new ((loc20 + 0x2B0)) Result(Fn_710024A868((loc20 + 0x2C8)));
    At<u32>(loc20, 0x88) = 0x0;
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v5 = At<u64>((void*)t0, 0x0);
    At<u8>(loc20, 0x8C) = 0x0;
    At<u32>(loc20, 0x90) = 0x0;
    At<u64>(loc20, 0x298) = 0x0;
    At<u64>(loc20, 0x2A0) = 0x0;
    u64 v6 = At<u64>((void*)v5, 0x7B0);
    At<void*>(loc20, 0x2E8) = a1;
    At<void*>(loc20, 0x2A8) = (loc20 + 0x94);
    Pair2 p1 = Fn_71006B9288(v6, a1, G_710187CA00, (loc20 + 0x2B0), (loc20 + 0x88));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 v7 = (u64)(s32)At<u32>(loc20, 0x88);
    u64 m53;
    if ((u32)v7 == 0) {
        m53 = y1;
    } else {
        u64 v8 = At<u64>(loc20, 0x2E8);
        At<u64>(loc0, 0x10) = a3;
        u64 v9 = At<u64>(loc20, 0x2A8);
        u64 t1 = (u64)(v9 + (v7 << 2));
        At<void*>(loc0, 0x0) = (loc20 + 0x4C);
        At<void*>(loc0, 0x8) = (loc20 + 0x40);
        u64 m49;
        f32 l0 = v2;
        f32 l1 = v3;
        u64 l2 = v9;
        u64 l3 = a3;
        for (;;) {
            u32 v10 = At<u32>((void*)l2, 0x0);
            u64 r2 = Fn_FindAliveEntity31DF70((u8*)v8 + 0x38, (u64)v10);
            Pair2 p3 = Fn_71007FCCD8(r2);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            f32 m43;
            f32 m44;
            u64 m46;
            u64 m45;
            if (r3 == 0) {
                m43 = l0;
                m44 = l1;
                m46 = l3;
                m45 = y3;
            } else {
                u64 v11 = At<u64>(loc20, 0x2E8);
                u64 r4 = Fn_Comp7FCD20_Value(r3, v11);
                Pair2 p5 = Fn_710068F7F4(l3, r4);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                f32 m38;
                f32 m39;
                u64 m42;
                u64 m40;
                if ((((u32)r5 >> 0) & 1) == 0) {
                    m38 = l0;
                    m39 = l1;
                    m42 = l3;
                    m40 = y5;
                } else {
                    u64 v12 = At<u64>((void*)r3, 0x90);
                    u64 v13 = At<u64>((void*)r3, 0x98);
                    At<u64>(loc0, 0x18) = v13;
                    for (;;) {
                        u32 t2 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t3 = (u32)(t2 + 0x1u);
                        u32 t4 = t2;
                        u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t5 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 m32;
                    f32 m30;
                    f32 m31;
                    u64 m34;
                    if (v12 == 0) {
                        m32 = y5;
                        m30 = l0;
                        m31 = l1;
                        m34 = l3;
                    } else {
                        u64 v14 = At<u64>(loc20, 0x2E8);
                        u64 v15 = At<u64>((void*)r3, 0x20);
                        Floats3f r6 = Fn_7100194108(r3, v14, 0xFFFFFFFF);
                        new ((loc20 + 0x58)) Result(Fn_ScaledMatrix69A9B8(v15));
                        u64 v16 = At<u64>((void*)v15, 0x38);
                        f32 v17 = At<f32>(loc20, 0x64);
                        f32 v18 = At<f32>(loc20, 0x74);
                        f32 v19 = At<f32>((void*)v16, 0x3C);
                        f32 v20 = At<f32>((void*)v16, 0x40);
                        f32 v21 = At<f32>((void*)v16, 0x44);
                        f32 t6 = r6.f1 - v20;
                        f32 t7 = r6.f0 - v19;
                        f32 t8 = r6.f2 - v21;
                        f32 t9 = t6 + v18;
                        f32 t10 = t7 + v17;
                        At<f32>(loc20, 0x74) = t9;
                        At<f32>(loc20, 0x64) = t10;
                        f32 v22 = At<f32>(loc20, 0x84);
                        f32 t11 = t8 + v22;
                        At<f32>(loc20, 0x84) = t11;
                        Pair2 p8 = Fn_memcpy((loc20 + 0x10), (loc20 + 0x58), 0x30);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v23 = At<u64>(loc0, 0x8);
                        u32 v24 = At<u32>(G_71013CB16C, 0x8);
                        At<u32>((void*)v23, 0x8) = v24;
                        u64 v25 = At<u64>(G_71013CB16C, 0);
                        At<u64>((void*)v23, 0x0) = v25;
                        u64 v26 = At<u64>(loc0, 0x0);
                        At<u64>((void*)v26, 0x0) = 0x0;
                        At<u32>((void*)v26, 0x8) = 0x0;
                        u64 v27 = (u64)(s32)At<u32>((void*)v12, 0x0);
                        u64 m27;
                        f32 m25;
                        f32 m26;
                        if ((u32)v27 == 0) {
                            m27 = y8;
                            m25 = l0;
                            m26 = l1;
                        } else {
                            u64 v28 = At<u64>((void*)v12, 0x30);
                            u64 t12 = (u64)(v27 << 4);
                            u64 m23;
                            f32 m21;
                            f32 m22;
                            f32 l4 = l0;
                            f32 l5 = l1;
                            u64 l6 = v28;
                            u64 l7 = t12;
                            for (;;) {
                                u64 v29 = At<u64>((void*)l6, 0x0);
                                f32 m18;
                                f32 m19;
                                u64 m20;
                                if (v29 == 0) {
                                    m18 = l4;
                                    m19 = l5;
                                    m20 = v29;
                                } else {
                                    Floats3f r9 = Fn_7100365000(a2, v29, (loc20 + 0x10));
                                    u64 xj9_1 = JUNK_X(1);
                                    f32 v30 = At<f32>(a2, 0x0);
                                    f32 v31 = At<f32>(a2, 0x4);
                                    f32 v32 = At<f32>(a2, 0x8);
                                    f32 t13 = r9.f1 - v31;
                                    f32 t14 = r9.f0 - v30;
                                    f32 t15 = r9.f2 - v32;
                                    f32 t16 = t13 * t13;
                                    f32 t17 = __builtin_elementwise_fma(t14, t14, t16);
                                    f32 t18 = __builtin_elementwise_fma(t15, t15, t17);
                                    f32 v33 = self->mUnk00;
                                    f32 v34 = self->mUnk04;
                                    f32 m12;
                                    f32 m13;
                                    u64 m17;
                                    if ((t18 <= v34) ? !(t18 >= v33) : 1) {
                                        m12 = l4;
                                        m13 = l5;
                                        m17 = xj9_1;
                                    } else {
                                        f32 m2;
                                        if (!(t18 > l4)) {
                                            m2 = l4;
                                        } else {
                                            u32 v35 = At<u32>(a4, 0x0);
                                            At<u32>(self, 0x14) = v35;
                                            m2 = t18;
                                        }
                                        f32 m3;
                                        if (!(t18 < l5)) {
                                            m3 = l5;
                                        } else {
                                            u32 v36 = At<u32>(a4, 0x0);
                                            At<u32>(self, 0x10) = v36;
                                            m3 = t18;
                                        }
                                        u32 v37 = At<u32>(a4, 0x0);
                                        u32 v38 = At<u32>(a4, 0x4);
                                        u64 t19 = (u64)(s32)v38;
                                        u32 t20 = (u32)(v37 + 0x1u);
                                        if (!(t20 <= (u32)t19)) {
                                            u64 t21 = (u64)(t19 + 0x4ull);
                                            Fn_ReserveHeapPair16(a4, t21);
                                        }
                                        At<f32>(loc20, 0x0) = r9.f0;
                                        At<f32>(loc20, 0x4) = r9.f1;
                                        At<f32>(loc20, 0x8) = r9.f2;
                                        At<u32>(loc20, 0xC) = 0x0;
                                        Pair2 p11 = Fn_710016C08C(a4, (loc20 + 0x0));
                                        u64 r11 = p11.x;
                                        u64 y11 = p11.y;
                                        m12 = m2;
                                        m13 = m3;
                                        m17 = y11;
                                    }
                                    m18 = m12;
                                    m19 = m13;
                                    m20 = m17;
                                }
                                u64 t22 = (u64)(l7 - 0x10ull);
                                if (l7 != 0x10ull) {
                                    f32 nl4 = m18;
                                    f32 nl5 = m19;
                                    u64 nl6 = (u64)((u64)l6 + 0x10);
                                    u64 nl7 = t22;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m23 = m20;
                                    m21 = m18;
                                    m22 = m19;
                                    break;
                                }
                            }
                            m27 = m23;
                            m25 = m21;
                            m26 = m22;
                        }
                        u64 v39 = At<u64>(loc0, 0x10);
                        m32 = m27;
                        m30 = m25;
                        m31 = m26;
                        m34 = v39;
                    }
                    u32 m35;
                    for (;;) {
                        u32 t23 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t24 = (u32)(t23 - 0x1u);
                        u32 t25 = t23;
                        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t26 != 0) {
                            continue;
                        } else {
                            m35 = t24;
                            break;
                        }
                    }
                    u64 m37;
                    if ((s32)m35 <= (s32)0x0u) {
                        u64 v40 = At<u64>(loc0, 0x18);
                        u64 v41 = At<u64>((void*)v40, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x8);
                        Pair2 p12 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v42)(v40, m32, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        m37 = y12;
                    } else {
                        m37 = m32;
                    }
                    m38 = m30;
                    m39 = m31;
                    m42 = m34;
                    m40 = m37;
                }
                m43 = m38;
                m44 = m39;
                m46 = m42;
                m45 = m40;
            }
            if ((u64)((u64)l2 + 0x4) != t1) {
                f32 nl0 = m43;
                f32 nl1 = m44;
                u64 nl2 = (u64)((u64)l2 + 0x4);
                u64 nl3 = m46;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m49 = m45;
                break;
            }
        }
        m53 = m49;
    }
    u64 v43 = At<u64>(loc20, 0x2A0);
    Fn_Free(v43, m53);
}
