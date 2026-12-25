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

extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71018803C8[] __asm__("g_71018803C8");
Floats3f Fn_7100194108(u64, void*, u64) __asm__("Fn_7100194108");
Result Fn_710024A868(void*) __asm__("Fn_710024A868");
Floats3f Fn_7100365000(void*, u64, void*) __asm__("Fn_7100365000");
Pair2 Fn_710068F7F4(void*, u64) __asm__("Fn_710068F7F4");
Pair2 Fn_71006B9288(u64, void*, void*, void*, void*) __asm__("Fn_71006B9288");
Pair2 Fn_71007FCCD8(u64) __asm__("Fn_71007FCCD8");
u64 Fn_Comp7FCD20_Value(u64, void*) __asm__("_ZN10Comp7FCD205ValueEv");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void Fn_Free(u64, u64) __asm__("_Z4FreePv");
Result Fn_ScaledMatrix69A9B8(u64) __asm__("_Z18ScaledMatrix69A9B8PK10Node69A9B8");
Pair2 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE9AB2C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_7100E9AB2C(ObjE9AB2C* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100E9AB2C");

// 0x7100E9AB2C
u32 Fn_7100E9AB2C(ObjE9AB2C* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 locC[0x24];
    alignas(16) u8 loc30[0x380];
    At<u8>(a3, 0xC) = 0x0;
    u64 v0 = At<u64>(a1, 0x6F0268);
    u64 v1 = At<u64>((void*)v0, 0x768);
    u32 v2 = (u32)At<u8>((void*)v1, 0x0);
    u32 v3 = (u32)At<u8>((void*)v1, 0x1);
    u32 t0 = (u32)(v2 | v3);
    u32 v4 = At<u32>((void*)v1, 0x10);
    u32 v5 = At<u32>((void*)v1, 0xB8);
    u32 t1 = (u32)(v4 | v5);
    u32 t2 = (u32)(t0 | t1);
    u32 t3 = (u32)((t2 != 0x0u) ? 1 : 0);
    u32 m67;
    if (t2 == 0) {
        m67 = t3;
    } else {
        u32 v6 = At<u32>(a2, 0x0);
        u64 r0 = Fn_FindKind7AA90231(a1, (u64)v6);
        u32 m63;
        if (r0 == 0) {
            m63 = t3;
        } else {
            u64 v7 = self->mUnk10;
            f32 v8 = At<f32>((void*)v7, 0xC);
            f32 v9 = At<f32>((void*)v7, 0x10);
            u64 v10 = At<u64>((void*)r0, 0x0);
            u64 v11 = At<u64>((void*)v10, 0xA8);
            u64 r1 = ((u64 (*)(u64, void*))v11)(r0, a1);
            f32 v12 = At<f32>((void*)r1, 0xC);
            f32 v13 = At<f32>((void*)r1, 0x1C);
            At<f32>(loc30, 0x2CC) = v12;
            At<f32>(loc30, 0x2D0) = v13;
            f32 v14 = At<f32>((void*)r1, 0x2C);
            u64 v15 = self->mUnk10;
            At<f32>(loc30, 0x2D4) = v14;
            f32 v16 = At<f32>((void*)v15, 0x10);
            u64 v17 = At<u64>(loc30, 0x2CC);
            u32 v18 = At<u32>(loc30, 0x2D4);
            At<u64>(loc30, 0x2B8) = v17;
            At<u32>(loc30, 0x2C0) = v18;
            At<f32>(loc30, 0x2C4) = v16;
            new ((loc30 + 0x2A0)) Result(Fn_710024A868((loc30 + 0x2B8)));
            u64 v19 = At<u64>(a1, 0x6F0268);
            At<u32>(loc30, 0x78) = 0x0;
            At<u8>(loc30, 0x7C) = 0x0;
            At<u32>(loc30, 0x80) = 0x0;
            At<u64>(loc30, 0x288) = 0x0;
            u64 v20 = At<u64>((void*)v19, 0x7B0);
            At<u64>(loc30, 0x290) = 0x0;
            At<void*>(loc30, 0x298) = (loc30 + 0x84);
            Pair2 p3 = Fn_71006B9288(v20, a1, G_71018803C8, (loc30 + 0x2A0), (loc30 + 0x78));
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            u64 v21 = (u64)(s32)At<u32>(loc30, 0x78);
            u64 m56;
            u32 m58;
            if ((u32)v21 == 0) {
                m56 = y3;
                m58 = t3;
            } else {
                u64 v22 = At<u64>(loc30, 0x298);
                f32 t4 = v9 * v9;
                f32 t5 = v8 * v8;
                At<u32>(locC, 0x0) = t3;
                u64 t6 = (u64)(v22 + (v21 << 2));
                At<void*>(locC, 0x4) = a3;
                At<void*>(locC, 0x14) = (loc30 + 0x3C);
                At<void*>(locC, 0x1C) = (loc30 + 0x30);
                At<f32>(locC, 0x10) = t4;
                f32 m49;
                f32 m52;
                f32 m48;
                f32 m51;
                f32 m50;
                u64 m53;
                f32 l0 = 0.0f;
                f32 l1 = 0.0f;
                f32 l2 = 0.0f;
                f32 l3 = 0.0f;
                f32 l4 = 1.0f;
                u64 l5 = v22;
                for (;;) {
                    u32 v23 = At<u32>((void*)l5, 0x0);
                    u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v23);
                    Pair2 p5 = Fn_71007FCCD8(r4);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    f32 m42;
                    f32 m43;
                    f32 m44;
                    f32 m45;
                    f32 m46;
                    u64 m47;
                    if (r5 == 0) {
                        m42 = l0;
                        m43 = l1;
                        m44 = l2;
                        m45 = l3;
                        m46 = l4;
                        m47 = y5;
                    } else {
                        u64 r6 = Fn_Comp7FCD20_Value(r5, a1);
                        u64 v24 = self->mUnk10;
                        Pair2 p7 = Fn_710068F7F4((u8*)v24 + 0x8, r6);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        f32 m35;
                        f32 m36;
                        f32 m37;
                        f32 m38;
                        f32 m39;
                        u64 m40;
                        if ((((u32)r7 >> 0) & 1) == 0) {
                            m35 = l0;
                            m36 = l1;
                            m37 = l2;
                            m38 = l3;
                            m39 = l4;
                            m40 = y7;
                        } else {
                            u64 v25 = At<u64>((void*)r5, 0x90);
                            u64 v26 = At<u64>((void*)r5, 0x98);
                            for (;;) {
                                u32 t7 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t8 = (u32)(t7 + 0x1u);
                                u32 t9 = t7;
                                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t10 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 m30;
                            f32 m25;
                            f32 m26;
                            f32 m27;
                            f32 m28;
                            f32 m29;
                            if (v25 == 0) {
                                m30 = y7;
                                m25 = l0;
                                m26 = l1;
                                m27 = l2;
                                m28 = l3;
                                m29 = l4;
                            } else {
                                u64 v27 = At<u64>((void*)r5, 0x20);
                                Floats3f r8 = Fn_7100194108(r5, a1, 0xFFFFFFFF);
                                new ((loc30 + 0x48)) Result(Fn_ScaledMatrix69A9B8(v27));
                                u64 v28 = At<u64>((void*)v27, 0x38);
                                f32 v29 = At<f32>(loc30, 0x54);
                                f32 v30 = At<f32>(loc30, 0x64);
                                f32 v31 = At<f32>((void*)v28, 0x3C);
                                f32 v32 = At<f32>((void*)v28, 0x40);
                                f32 v33 = At<f32>((void*)v28, 0x44);
                                f32 t11 = r8.f1 - v32;
                                f32 t12 = r8.f0 - v31;
                                f32 t13 = r8.f2 - v33;
                                f32 t14 = t11 + v30;
                                f32 t15 = t12 + v29;
                                At<f32>(loc30, 0x64) = t14;
                                At<f32>(loc30, 0x54) = t15;
                                f32 v34 = At<f32>(loc30, 0x74);
                                f32 t16 = t13 + v34;
                                At<f32>(loc30, 0x74) = t16;
                                Pair2 p10 = Fn_memcpy((loc30 + 0x0), (loc30 + 0x48), 0x30);
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                u64 v35 = At<u64>(locC, 0x1C);
                                u32 v36 = At<u32>(G_71013CB16C, 0x8);
                                At<u32>((void*)v35, 0x8) = v36;
                                u64 v37 = At<u64>(G_71013CB16C, 0);
                                At<u64>((void*)v35, 0x0) = v37;
                                u64 v38 = At<u64>(locC, 0x14);
                                At<u64>((void*)v38, 0x0) = 0x0;
                                At<u32>((void*)v38, 0x8) = 0x0;
                                u64 v39 = (u64)(s32)At<u32>((void*)v25, 0x0);
                                u64 m22;
                                f32 m17;
                                f32 m18;
                                f32 m19;
                                f32 m20;
                                if ((u32)v39 == 0) {
                                    m22 = y10;
                                    m17 = l0;
                                    m18 = l1;
                                    m19 = l2;
                                    m20 = l3;
                                } else {
                                    f32 v40 = At<f32>(locC, 0x10);
                                    u64 t17 = (u64)(v39 << 4);
                                    u64 v41 = At<u64>((void*)v25, 0x30);
                                    u64 m15;
                                    f32 m11;
                                    f32 m12;
                                    f32 m13;
                                    f32 m14;
                                    f32 l6 = l0;
                                    f32 l7 = l1;
                                    f32 l8 = l2;
                                    f32 l9 = l3;
                                    u64 l10 = v41;
                                    u64 l11 = t17;
                                    for (;;) {
                                        u64 v42 = At<u64>((void*)l10, 0x0);
                                        f32 m6;
                                        f32 m7;
                                        f32 m8;
                                        f32 m9;
                                        u64 m10;
                                        if (v42 == 0) {
                                            m6 = l6;
                                            m7 = l7;
                                            m8 = l8;
                                            m9 = l9;
                                            m10 = v42;
                                        } else {
                                            Floats3f r11 = Fn_7100365000((loc30 + 0x2CC), v42, (loc30 + 0x0));
                                            f32 v43 = At<f32>(loc30, 0x2CC);
                                            f32 v44 = At<f32>(loc30, 0x2D0);
                                            f32 t18 = r11.f1 - v44;
                                            f32 v45 = At<f32>(loc30, 0x2D4);
                                            f32 t19 = r11.f0 - v43;
                                            f32 t20 = r11.f2 - v45;
                                            f32 t21 = t18 * t18;
                                            f32 t22 = __builtin_elementwise_fma(t19, t19, t21);
                                            f32 t23 = __builtin_elementwise_fma(t20, t20, t22);
                                            f32 m2;
                                            f32 m3;
                                            f32 m4;
                                            f32 m5;
                                            if ((t5 <= t23) ? !(t23 <= v40) : 1) {
                                                m2 = l6;
                                                m3 = l7;
                                                m4 = l8;
                                                m5 = l9;
                                            } else {
                                                f32 t24 = l7 + 1.0f;
                                                f32 t25 = l6 + r11.f0;
                                                f32 t26 = l9 + r11.f1;
                                                f32 t27 = l8 + r11.f2;
                                                m2 = t25;
                                                m3 = t24;
                                                m4 = t27;
                                                m5 = t26;
                                            }
                                            m6 = m2;
                                            m7 = m3;
                                            m8 = m4;
                                            m9 = m5;
                                            m10 = 0x0;
                                        }
                                        u64 t28 = (u64)(l11 - 0x10ull);
                                        if (l11 != 0x10ull) {
                                            f32 nl6 = m6;
                                            f32 nl7 = m7;
                                            f32 nl8 = m8;
                                            f32 nl9 = m9;
                                            u64 nl10 = (u64)((u64)l10 + 0x10);
                                            u64 nl11 = t28;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            m15 = m10;
                                            m11 = m6;
                                            m12 = m7;
                                            m13 = m8;
                                            m14 = m9;
                                            break;
                                        }
                                    }
                                    m22 = m15;
                                    m17 = m11;
                                    m18 = m12;
                                    m19 = m13;
                                    m20 = m14;
                                }
                                m30 = m22;
                                m25 = m17;
                                m26 = m18;
                                m27 = m19;
                                m28 = m20;
                                m29 = 1.0f;
                            }
                            u32 m32;
                            for (;;) {
                                u32 t29 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t30 = (u32)(t29 - 0x1u);
                                u32 t31 = t29;
                                u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t32 != 0) {
                                    continue;
                                } else {
                                    m32 = t30;
                                    break;
                                }
                            }
                            u64 m34;
                            if ((s32)m32 <= (s32)0x0u) {
                                u64 v46 = At<u64>((void*)v26, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x8);
                                Pair2 p12 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v47)(v26, m30, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                u64 r12 = p12.x;
                                u64 y12 = p12.y;
                                m34 = y12;
                            } else {
                                m34 = m30;
                            }
                            m35 = m25;
                            m36 = m26;
                            m37 = m27;
                            m38 = m28;
                            m39 = m29;
                            m40 = m34;
                        }
                        m42 = m35;
                        m43 = m36;
                        m44 = m37;
                        m45 = m38;
                        m46 = m39;
                        m47 = m40;
                    }
                    if ((u64)((u64)l5 + 0x4) != t6) {
                        f32 nl0 = m42;
                        f32 nl1 = m43;
                        f32 nl2 = m44;
                        f32 nl3 = m45;
                        f32 nl4 = m46;
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m49 = m43;
                        m52 = m46;
                        m48 = m42;
                        m51 = m45;
                        m50 = m44;
                        m53 = m47;
                        break;
                    }
                }
                u64 v48 = At<u64>(locC, 0x4);
                u32 v49 = At<u32>(locC, 0x0);
                if (!(!(m49 > 0.0f))) {
                    f32 t33 = m52 / m49;
                    u32 v50 = (u32)At<u8>((void*)v48, 0xC);
                    f32 t34 = m48 * t33;
                    f32 t35 = m51 * t33;
                    f32 t36 = m50 * t33;
                    At<f32>((void*)v48, 0x0) = t34;
                    At<f32>((void*)v48, 0x4) = t35;
                    At<f32>((void*)v48, 0x8) = t36;
                    if (!(v50 != 0)) {
                        At<u8>((void*)v48, 0xC) = 0x1;
                    }
                }
                m56 = m53;
                m58 = v49;
            }
            u64 v51 = At<u64>(loc30, 0x290);
            Fn_Free(v51, m56);
            m63 = m58;
        }
        m67 = m63;
    }
    return m67;
}
