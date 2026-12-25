// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 2 to Fn_71012DB34C; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20F8[] __asm__("g_71013D20F8");
extern u8 G_71013D6AD8[] __asm__("g_71013D6AD8");
Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
u64 Fn_710055B210(void*, u64, u64) __asm__("Fn_710055B210");
void Fn_71012DB34C(void*, void*, void*, void*, void*, void*, void*, void*, void*, u64) __asm__("Fn_71012DB34C");
u64 Fn_Get12DC5A4(u64, void*, void*) __asm__("_Z10Get12DC5A4P10Obj12DC5A4PhS1_f");
void Fn_Init2064B4(void*, u64) __asm__("_Z10Init2064B4P9Obj2064B4m");

struct Obj1315770 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

void Init1315770(Obj1315770* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u64 a6);

// 0x7101315770
void Init1315770(Obj1315770* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u64 a6) {
    alignas(16) u8 frame[0xE0];
    u32 v0 = self->mUnk18;
    At<u64>(frame, 0x20) = a4;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x351763D9u);
    if (!ent0) {
        m23 = 0x0;
    } else {
        u64 m15;
        u64 m7;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m7 = m0;
        m15 = m7;
        m23 = m15;
    }
    m31 = m23;
    u64 v6 = At<u64>((void*)m31, 0x20);
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m42;
    if ((u32)v8 == 0) {
        u64 t4 = (u64)(v7 + (v8 << 2));
        u64 m33;
        if (v7 == t4) {
            m33 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t5 = (u64)(v7 - v7);
            u64 t6 = (u64)(v9 + t5);
            m33 = t6;
        }
        m42 = m33;
    } else {
        u64 t7 = (u64)(v8 << 2);
        u64 m36;
        u64 l0 = v7;
        u64 l1 = t7;
        for (;;) {
            u32 v10 = At<u32>((void*)l0, 0x0);
            if (v10 == 0xC91DB1DCu) {
                u64 t8 = (u64)&((f32*)(v7))[v8];  // warm 10
                if (l0 == t8) {  // warm 10
                    m36 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {  // warm 10
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t9 = (u64)(l0 - v7);
                    u64 t10 = (u64)(v11 + t9);
                    m36 = t10;
                    break;
                }
            } else {
                u64 t11 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t11;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m36 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m42 = m36;
    }
    u32 v12 = At<u32>((void*)m42, 0x0);
    if (!((u32)(v12 + 0x1u) == 0)) {
        u64 t12 = (u64)((u64)v12 & 0x1FFFFull);
        At<void*>(frame, 0x18) = (u8*)a1 + 0x570160;
        u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
        u64 v13 = At<u64>((void*)t14, 0x0);
        if (!(v13 == 0)) {
            u32 v14 = At<u32>((void*)v13, 0x18);
            if (!(v14 != v12)) {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t15 = (u32)(v15 & 0x6u);
                if (!(t15 != 0x2u)) {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x10);
                    u64 r1 = ((u64 (*)(u64))v17)(v13);
                    if (!((u32)r1 != 0xC91DB1DCu)) {
                        u64 v18 = At<u64>((void*)v13, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x10);
                        u64 r2 = ((u64 (*)(u64))v19)(v13);
                        if (!((u32)r2 != 0xC91DB1DCu)) {
                            u64 v20 = At<u64>((void*)v13, 0x30);
                            At<u64>(frame, 0x48) = 0x0;
                            At<u32>(frame, 0x44) = 0x0;
                            u64 v21 = self->mUnk08;
                            f32 v22 = At<f32>((void*)v13, 0x230);
                            u32 v23 = At<u32>((void*)v6, 0x18);
                            f32 v24 = At<f32>((void*)v20, 0x620);
                            At<f32>(frame, 0x5C) = v24;
                            f32 v25 = At<f32>((void*)v21, 0x8);
                            u32 v26 = At<u32>((void*)m31, 0x18);
                            At<u32>(frame, 0x68) = v26;
                            At<u32>(frame, 0x6C) = v23;
                            At<u32>(frame, 0x50) = 0x0;
                            At<f32>(frame, 0x54) = v24;
                            u64 m128;
                            if ((((u32)a6 >> 0) & 1) == 0) {
                                u64 v27 = At<u64>((void*)v6, 0xF0);
                                u64 v28 = (u64)(s32)At<u32>((void*)v6, 0xE8);
                                u64 m55;
                                if ((u32)v28 == 0) {
                                    u64 t16 = (u64)(v27 + (v28 << 2));
                                    u64 m46;
                                    if (v27 == t16) {
                                        m46 = (u64)(u64)G_71013CE3C0;  // warm 2
                                    } else {
                                        u64 v29 = At<u64>((void*)v6, 0xB0);
                                        u64 t17 = (u64)(v27 - v27);
                                        u64 t18 = (u64)(v29 + t17);
                                        m46 = t18;
                                    }
                                    m55 = m46;
                                } else {
                                    u64 t19 = (u64)(v28 << 2);
                                    u64 m49;
                                    u64 l2 = v27;
                                    u64 l3 = t19;
                                    for (;;) {
                                        u32 v30 = At<u32>((void*)l2, 0x0);
                                        if (v30 == 0xAFD50F72u) {
                                            u64 t20 = (u64)&((f32*)(v27))[v28];
                                            if (l2 == t20) {
                                                m49 = (u64)(u64)G_71013CE3C0;  // warm 3
                                                break;
                                            } else {
                                                u64 v31 = At<u64>((void*)v6, 0xB0);
                                                u64 t21 = (u64)(l2 - v27);
                                                u64 t22 = (u64)(v31 + t21);
                                                m49 = t22;
                                                break;
                                            }
                                        } else {
                                            u64 t23 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                                u64 nl3 = t23;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                m49 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m55 = m49;
                                }
                                u32 v32 = At<u32>((void*)m55, 0x0);
                                u64 m87;
                                if ((u32)(v32 + 0x1u) == 0) {
                                    m87 = r2;
                                } else {
                                    u64 v33 = At<u64>(frame, 0x18);
                                    u64 t24 = (u64)((u64)v32 & 0x1FFFFull);
                                    u64 t26 = (u64)&((Elem10*)((u8*)v33))[t24];
                                    u64 v34 = At<u64>((void*)t26, 0x0);
                                    u64 m81;
                                    if (v34 == 0) {
                                        m81 = r2;
                                    } else {
                                        u32 v35 = At<u32>((void*)v34, 0x18);
                                        u64 m75;
                                        if (v35 != v32) {
                                            m75 = r2;
                                        } else {
                                            u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                                            u32 t27 = (u32)(v36 & 0x6u);
                                            u64 m69;
                                            if (t27 != 0x2u) {
                                                m69 = r2;
                                            } else {
                                                u64 v37 = At<u64>((void*)v34, 0x0);
                                                u64 v38 = At<u64>((void*)v37, 0x10);
                                                u64 r3 = ((u64 (*)(u64, f32))v38)(v34, v24);
                                                u64 m63;
                                                if ((u32)r3 != 0xAFD50F72u) {
                                                    m63 = r3;
                                                } else {
                                                    u64 v39 = At<u64>((void*)v34, 0x0);
                                                    u64 v40 = At<u64>((void*)v39, 0x10);
                                                    u64 r4 = ((u64 (*)(u64))v40)(v34);
                                                    if (!((u32)r4 != 0xAFD50F72u)) {
                                                        u32 v41 = At<u32>((void*)v34, 0x38);
                                                        At<u32>(frame, 0x44) = v41;
                                                    }
                                                    m63 = r4;
                                                }
                                                m69 = m63;
                                            }
                                            m75 = m69;
                                        }
                                        m81 = m75;
                                    }
                                    m87 = m81;
                                }
                                m128 = m87;
                            } else {
                                u64 t28 = (u64)(a1) + 0x6F0268ull;
                                u64 v42 = At<u64>((void*)t28, 0x0);
                                u32 v43 = At<u32>((void*)v42, 0x94);
                                u64 m92;
                                if (v43 == 0) {
                                    m92 = (u64)(u64)G_71013CE3C0;  // warm 4
                                } else {
                                    u64 v44 = At<u64>((void*)v42, 0x78);
                                    u64 v45 = At<u64>((void*)v42, 0x80);
                                    u64 v46 = (u64)(s32)At<u32>((void*)v42, 0x90);
                                    u64 t29 = (u64)(v45 - v46);
                                    u64 m90;
                                    if (v45 >= v46) {
                                        m90 = t29;  // warm 5
                                    } else {
                                        m90 = v45;
                                    }
                                    u64 t30 = (u64)(v44 + (m90 << 2));
                                    m92 = t30;
                                }
                                u32 v47 = At<u32>((void*)m92, 0x0);
                                void* m123;
                                u64 m120;
                                if ((u32)(v47 + 0x1u) == 0) {
                                    m123 = G_71013D20F8;
                                    m120 = r2;
                                } else {
                                    u64 v48 = At<u64>(frame, 0x18);
                                    u64 t31 = (u64)((u64)v47 & 0x1FFFFull);
                                    u64 t33 = (u64)&((Elem10*)((u8*)v48))[t31];
                                    u64 v49 = At<u64>((void*)t33, 0x0);
                                    void* m115;
                                    u64 m113;
                                    if (v49 == 0) {
                                        m115 = G_71013D20F8;
                                        m113 = r2;
                                    } else {
                                        u32 v50 = At<u32>((void*)v49, 0x18);
                                        void* m108;
                                        u64 m106;
                                        if (v50 != v47) {
                                            m108 = G_71013D20F8;
                                            m106 = r2;
                                        } else {
                                            u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                                            u32 t34 = (u32)(v51 & 0x6u);
                                            void* m101;
                                            u64 m99;
                                            if (t34 != 0x2u) {
                                                m101 = G_71013D20F8;
                                                m99 = r2;
                                            } else {
                                                u64 v52 = At<u64>((void*)v49, 0x0);
                                                u64 v53 = At<u64>((void*)v52, 0x10);
                                                u64 r5 = ((u64 (*)(u64, f32))v53)(v49, v24);
                                                void* m94;
                                                if ((u32)r5 != 0x3BBBE401u) {
                                                    m94 = G_71013D20F8;
                                                } else {
                                                    u64 v54 = At<u64>((void*)v49, 0x30);
                                                    m94 = (u8*)v54 + 0x24;
                                                }
                                                m101 = m94;
                                                m99 = r5;
                                            }
                                            m108 = m101;
                                            m106 = m99;
                                        }
                                        m115 = m108;
                                        m113 = m106;
                                    }
                                    m123 = m115;
                                    m120 = m113;
                                }
                                u32 v55 = At<u32>((void*)m123, 0x0);
                                At<u32>(frame, 0x44) = v55;
                                m128 = m120;
                            }
                            if (v22 >= 0.0f) {
                                f32 l4 = 0.0f;  // warm 6
                                u64 l5 = m128;  // warm 6
                                u64 l6 = (u64)(u32)a6;  // warm 6
                                for (;;) {  // warm 6
                                    Floats3f r6 = Fn_710009BEF8((u8*)v13 + 0x188, l4, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // warm 6
                                    u64 v56 = At<u64>((void*)m31, 0x30);  // warm 6
                                    At<f32>(frame, 0x38) = r6.f0;  // warm 6
                                    At<f32>(frame, 0x3C) = r6.f1;  // warm 6
                                    At<f32>(frame, 0x40) = r6.f2;  // warm 6
                                    f32 v57 = At<f32>((void*)v56, 0x4C);  // warm 6
                                    u64 m162;  // warm 6
                                    if (!(v57 > 0.0f)) {  // warm 6
                                        u64 v58 = At<u64>(frame, 0x38);  // warm 6
                                        At<u64>(frame, 0x48) = v58;  // warm 6
                                        u32 v59 = At<u32>(frame, 0x40);  // warm 6
                                        At<u32>(frame, 0x50) = v59;  // warm 6
                                        u64 v60 = (u64)(s32)At<u32>(a3, 0x0);  // warm 6
                                        u64 m143;  // warm 6
                                        if ((u32)v60 == 0) {  // warm 6
                                            m143 = l6;  // warm 6
                                        } else {
                                            u64 v61 = At<u64>(a3, 0x30);  // warm 7
                                            u64 t35 = (u64)(v60 << 4);  // warm 7
                                            u64 m139;  // warm 7
                                            f32 l7 = r6.f1;  // warm 7
                                            f32 l8 = r6.f2;  // warm 7
                                            f32 l9 = v57;  // warm 7
                                            u64 l10 = v61;  // warm 7
                                            u64 l11 = t35;  // warm 7
                                            for (;;) {  // warm 7
                                                u64 v62 = At<u64>((void*)l10, 0x0);  // warm 7
                                                if (v62 == 0) {  // warm 7
                                                    u64 t36 = (u64)(l11 - 0x10ull);  // warm 7
                                                    if (l11 != 0x10ull) {  // warm 7
                                                        u64 nl10 = (u64)((u64)l10 + 0x10);  // warm 7
                                                        u64 nl11 = t36;  // warm 7
                                                        l10 = nl10;  // warm 7
                                                        l11 = nl11;  // warm 7
                                                        continue;
                                                    } else {
                                                        m139 = t36;  // warm 8
                                                        break;
                                                    }
                                                } else {
                                                    u64 v63 = At<u64>(frame, 0x20);  // warm 9
                                                    u64 r7 = Fn_710055B210((frame + 0x48), v62, v63);  // warm 9
                                                    if ((((u32)r7 >> 0) & 1) != 0) {  // warm 9
                                                        u32 v64 = (u32)At<u8>(a5, 0x4);  // warm 9
                                                        u64 v65 = (u64)(s32)At<u32>(a5, 0x0);  // warm 9
                                                        u32 v66 = At<u32>(a5, 0x314);  // warm 9
                                                        u32 t37 = (u32)((v64 == 0x0u) ? 0x10u : v66);  // warm 9
                                                        if ((u64)((u64)v65 + 0x1) > (u64)(s32)t37) {  // warm 9
                                                            u32 t38 = (u32)(t37 << 1);  // warm 9
                                                            u32 t39 = (u32)((t38 > 0x1u) ? t38 : 0x0u + 1);  // warm 9
                                                            u64 t40 = (u64)(s32)t39;  // warm 9
                                                            u64 l12 = t40;  // warm 9
                                                            for (;;) {  // warm 9
                                                                u64 t41 = (u64)(l12 << 1);  // warm 9
                                                                if (l12 < (u64)((u64)v65 + 0x1)) {  // warm 9
                                                                    l12 = t41;  // warm 9
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            Fn_Init2064B4(a5, l12);  // warm 10
                                                        }
                                                        u64 v67 = At<u64>(a2, 0x38);  // warm 11
                                                        u64 r9 = Fn_Get12DC5A4(m31, (frame + 0x38), (u8*)v67 + 0x3C);  // warm 11
                                                        At<u64>(frame, 0x30) = r9;  // warm 11
                                                        At<u32>(frame, 0x2C) = 0xFFFFFFFF;  // warm 11
                                                        u32 v68 = (u32)At<u8>((void*)m31, 0x81);  // warm 11
                                                        At<u8>(frame, 0x28) = (u8)v68;  // warm 11
                                                        At<void*>(frame, 0x8) = (frame + 0x28);  // warm 11
                                                        Fn_71012DB34C(a5, (frame + 0x6C), (frame + 0x68), G_71013D6AD8, (frame + 0x38), (frame + 0x5C), (frame + 0x30), (frame + 0x44), (frame + 0x2C), (u64)At<void*>(frame, 0x8));  // warm 11
                                                        m139 = l11;  // warm 11
                                                        break;
                                                    } else {
                                                        u64 t42 = (u64)(l11 - 0x10ull);  // warm 12
                                                        if (l11 != 0x10ull) {  // warm 12
                                                            u64 nl10 = (u64)((u64)l10 + 0x10);  // warm 12
                                                            u64 nl11 = t42;  // warm 12
                                                            l10 = nl10;  // warm 12
                                                            l11 = nl11;  // warm 12
                                                            continue;
                                                        } else {
                                                            m139 = t42;  // warm 13
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m143 = m139;  // warm 14
                                        }
                                        m162 = m143;  // warm 15
                                    } else {
                                        u64 v69 = At<u64>(a2, 0x38);  // warm 16
                                        f32 v70 = At<f32>((void*)v69, 0x3C);  // warm 16
                                        f32 v71 = At<f32>((void*)v69, 0x40);  // warm 16
                                        f32 t43 = r6.f1 - v71;  // warm 16
                                        f32 t44 = r6.f0 - v70;  // warm 16
                                        f32 v72 = At<f32>((void*)v69, 0x44);  // warm 16
                                        f32 t45 = r6.f2 - v72;  // warm 16
                                        f32 t46 = t43 * t43;  // warm 16
                                        f32 t47 = __builtin_elementwise_fma(t44, t44, t46);  // warm 16
                                        f32 t48 = v57 * v57;  // warm 16
                                        f32 t49 = __builtin_elementwise_fma(t45, t45, t47);  // warm 16
                                        u64 m157;  // warm 16
                                        if (!(t49 <= t48)) {  // warm 16
                                            m157 = l6;  // warm 16
                                        } else {
                                            u64 v73 = At<u64>(frame, 0x38);  // warm 17
                                            At<u64>(frame, 0x48) = v73;  // warm 17
                                            u32 v74 = At<u32>(frame, 0x40);  // warm 17
                                            At<u32>(frame, 0x50) = v74;  // warm 17
                                            u64 v75 = (u64)(s32)At<u32>(a3, 0x0);  // warm 17
                                            u64 m153;  // warm 17
                                            if ((u32)v75 == 0) {  // warm 17
                                                m153 = l6;  // warm 17
                                            } else {
                                                u64 v76 = At<u64>(a3, 0x30);  // warm 18
                                                u64 t50 = (u64)(v75 << 4);  // warm 18
                                                u64 m150;  // warm 18
                                                f32 l13 = t49;  // warm 18
                                                f32 l14 = t48;  // warm 18
                                                f32 l15 = t45;  // warm 18
                                                f32 l16 = v57;  // warm 18
                                                f32 l17 = t46;  // warm 18
                                                f32 l18 = v71;  // warm 18
                                                u64 l19 = v76;  // warm 18
                                                u64 l20 = t50;  // warm 18
                                                for (;;) {  // warm 18
                                                    u64 v77 = At<u64>((void*)l19, 0x0);  // warm 18
                                                    if (v77 == 0) {  // warm 18
                                                        u64 t51 = (u64)(l20 - 0x10ull);  // warm 18
                                                        if (l20 != 0x10ull) {  // warm 18
                                                            u64 nl19 = (u64)((u64)l19 + 0x10);  // warm 18
                                                            u64 nl20 = t51;  // warm 18
                                                            l19 = nl19;  // warm 18
                                                            l20 = nl20;  // warm 18
                                                            continue;
                                                        } else {
                                                            m150 = t51;  // warm 19
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v78 = At<u64>(frame, 0x20);  // warm 20
                                                        u64 r11 = Fn_710055B210((frame + 0x48), v77, v78);  // warm 20
                                                        if ((((u32)r11 >> 0) & 1) != 0) {  // warm 20
                                                            u32 v79 = (u32)At<u8>(a5, 0x4);  // warm 20
                                                            u64 v80 = (u64)(s32)At<u32>(a5, 0x0);  // warm 20
                                                            u32 v81 = At<u32>(a5, 0x314);  // warm 20
                                                            u32 t52 = (u32)((v79 == 0x0u) ? 0x10u : v81);  // warm 20
                                                            if ((u64)((u64)v80 + 0x1) > (u64)(s32)t52) {  // warm 20
                                                                u32 t53 = (u32)(t52 << 1);  // warm 20
                                                                u32 t54 = (u32)((t53 > 0x1u) ? t53 : 0x0u + 1);  // warm 20
                                                                u64 t55 = (u64)(s32)t54;  // warm 20
                                                                u64 l21 = t55;  // warm 20
                                                                for (;;) {  // warm 20
                                                                    u64 t56 = (u64)(l21 << 1);  // warm 20
                                                                    if (l21 < (u64)((u64)v80 + 0x1)) {  // warm 20
                                                                        l21 = t56;  // warm 20
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                Fn_Init2064B4(a5, l21);  // warm 21
                                                            }
                                                            u64 v82 = At<u64>(a2, 0x38);  // warm 22
                                                            u64 r13 = Fn_Get12DC5A4(m31, (frame + 0x38), (u8*)v82 + 0x3C);  // warm 22
                                                            At<u64>(frame, 0x30) = r13;  // warm 22
                                                            At<u32>(frame, 0x2C) = 0xFFFFFFFF;  // warm 22
                                                            u32 v83 = (u32)At<u8>((void*)m31, 0x81);  // warm 22
                                                            At<u8>(frame, 0x28) = (u8)v83;  // warm 22
                                                            At<void*>(frame, 0x8) = (frame + 0x28);  // warm 22
                                                            Fn_71012DB34C(a5, (frame + 0x6C), (frame + 0x68), G_71013D6AD8, (frame + 0x38), (frame + 0x5C), (frame + 0x30), (frame + 0x44), (frame + 0x2C), (u64)At<void*>(frame, 0x8));  // warm 22
                                                            m150 = l20;  // warm 22
                                                            break;
                                                        } else {
                                                            u64 t57 = (u64)(l20 - 0x10ull);  // warm 23
                                                            if (l20 != 0x10ull) {  // warm 23
                                                                u64 nl19 = (u64)((u64)l19 + 0x10);  // warm 23
                                                                u64 nl20 = t57;  // warm 23
                                                                l19 = nl19;  // warm 23
                                                                l20 = nl20;  // warm 23
                                                                continue;
                                                            } else {
                                                                m150 = t57;  // warm 24
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m153 = m150;  // warm 25
                                            }
                                            m157 = m153;  // warm 26
                                        }
                                        m162 = m157;  // warm 27
                                    }
                                    f32 t58 = v25 + l4;  // warm 28
                                    if (t58 <= v22) {  // warm 28
                                        f32 nl4 = t58;  // warm 28
                                        u64 nl6 = m162;  // warm 28
                                        l4 = nl4;  // warm 28
                                        l6 = nl6;  // warm 28
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
