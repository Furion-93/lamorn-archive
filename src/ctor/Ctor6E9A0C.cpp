// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE634[] __asm__("g_71013BE634");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179F490[] __asm__("g_710179F490");
extern u8 G_710179F610[] __asm__("g_710179F610");
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101827638[] __asm__("g_7101827638");
void Fn_71000920B0(void*, void*, void*, void*, u64, void*) __asm__("Fn_71000920B0");
u64 Fn_7100122EA0(u64, void*, void*, void*, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");
void Fn_71002E26FC(void*, void*, void*, void*, f32, f32, f32) __asm__("Fn_71002E26FC");
void Fn_Init989B0(void*, u64, void*, u64, u64, f32) __asm__("_Z9Init989B0P8Obj989B0PhS1_S1_mf");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6E9A0C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Fn_71006E9A0C(Obj6E9A0C* self, u8* a1) __asm__("Fn_71006E9A0C");

// 0x71006E9A0C
Floats3f Fn_71006E9A0C(Obj6E9A0C* self, u8* a1) {
    alignas(4) u8 locC[0x14];
    alignas(16) u8 loc20[0x320];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m9, 0x0);
    f32 m234;
    f32 m226;
    f32 m235;
    u64 m236;
    if ((u32)(v5 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            goto tail2;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            goto tail2;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if (r0 != 0x21C57D2Bu) {
            goto tail2;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u32 r1 = ((u32 (*)(u64))v12)(v6);
        if (r1 != 0x21C57D2Bu) {
            goto tail2;
        }
        u64 v13 = At<u64>(a1, 0x6F02B8);
        if (v13 == 0) {
            goto tail2;
        }
        u32 v14 = At<u32>((void*)v6, 0x140);
        if ((u32)(v14 + 0x1u) == 0) {
            goto tail2;
        }
        u32* rec0 = FindUsedRecord((RecordTable*)v13, v14);
        if (!rec0) {
            goto tail2;
        } else {
            u64 v15 = (u64)rec0;
            u64 v17 = At<u64>((void*)v15, 0x168);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x20);
            u32 r2 = ((u32 (*)(u64))v19)(v17);
            if (!(r2 != 0x7u)) {
                goto tail2;
            }
            u64 v20 = At<u64>(a1, 0x6F02B8);
            u64 m21;
            if (v20 == 0) {
                Fn_710017316C(a1);
                u64 v21 = At<u64>(a1, 0x6F02B8);
                m21 = v21;
            } else {
                m21 = v20;
            }
            u64 v22 = At<u64>((void*)v0, 0x38);
            Fn_Init989B0((loc20 + 0x80), v15, (u8*)v15 + 0x10, v22, 0x0, 0.0f);
            u64 v23 = At<u64>(loc20, 0x80);
            u64 v24 = At<u64>(loc20, 0x88);
            At<u64>(locC, 0x4) = v24;
            At<u64>(loc20, 0x80) = 0x0;
            At<void*>(loc20, 0x88) = G_7101825338;
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 + 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v25 = At<u64>(loc20, 0x88);
            u32 m25;
            for (;;) {
                u32 t15 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
                u32 t16 = (u32)(t15 - 0x1u);
                u32 t17 = t15;
                u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t18 != 0) {
                    continue;
                } else {
                    m25 = t16;
                    break;
                }
            }
            if ((s32)m25 <= (s32)0x0u) {
                u64 v26 = At<u64>(loc20, 0x88);
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x8);
                ((void (*)(u64))v28)(v26);
            }
            At<u64>(loc20, 0x54) = 0x0;
            At<u32>(loc20, 0x50) = 0x3F800000;
            u64 v29 = At<u64>((void*)v15, 0x1A8);
            At<u64>(loc20, 0x64) = 0x3F800000;
            At<u64>(loc20, 0x6C) = 0x40000000;
            At<u64>(loc20, 0x74) = 0x3F80000000000000;
            At<u64>(loc20, 0x5C) = 0x0;
            At<u32>(loc20, 0x7C) = 0x0;
            At<u32>(loc20, 0x80) = 0x0;
            At<u32>(loc20, 0x10) = 0xFFFFFFFF;
            u64 v30 = At<u64>((void*)v23, 0x0);
            At<u64>(locC, 0xC) = v0;
            u64 v31 = At<u64>((void*)v30, 0x10);
            new ((loc20 + 0x1C)) Result(((Result (*)(u64, void*))v31)(v23, (loc20 + 0x50)));
            At<u32>(loc20, 0x8) = 0x0;
            At<u64>(loc20, 0x0) = 0xC2C8000000000000;
            Fn_71000920B0((u8*)m21 + 0x1E190, (loc20 + 0x1C), (loc20 + 0x0), (loc20 + 0x10), v29, (loc20 + 0x80));
            u32 v32 = At<u32>(loc20, 0x80);
            u64 m65;
            u64 m80;
            u64 m75;
            f32 m74;
            if (v32 == 0) {
                m65 = 0x0;
                goto tail12;
            }
            {
                u64 v33 = At<u64>((void*)v15, 0x198);
                u32 m54;
                u64 m52;
                u64 l2 = (u64)(u64)(loc20 + 0x84);
                for (;;) {
                    u32 v34 = At<u32>((void*)l2, 0x0);
                    u64 m38;
                    if ((u32)(v34 + 0x1u) == 0) {
                        goto tail13;
                    }
                    {
                        u32* rec1 = FindUsedRecord((RecordTable*)m21, v34);
                        if (!rec1) {
                            goto tail13;
                        } else {
                            u64 v35 = (u64)rec1;
                            m38 = v35;
                            goto tail15;
                        }
                    }
                    tail13:;
                    {
                        m38 = 0x0;
                    }
                    tail15:;
                    new ((loc20 + 0x1C)) Result(Fn_Pose78F038_GetMatrix((u8*)m38 + 0x10));
                    u64 v37 = At<u64>((void*)m38, 0x168);
                    u64 v38 = At<u64>((void*)v37, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x28);
                    u32 r9 = ((u32 (*)(u64))v39)(v37);
                    u64 v40 = At<u64>((void*)v23, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x28);
                    u32 r10 = ((u32 (*)(u64))v41)(v23);
                    u32 t21 = (u32)(r9 + (r10 << 2));
                    u64 t22 = (u64)(0xF080ull >> ((u64)t21 & 63));
                    if ((((u32)t22 >> 0) & 1) == 0) {
                        goto tail16;
                    } else {
                        u64 t23 = (u64)&((u64*)(G_710179F490))[(u64)t21];
                        u64 v42 = At<u64>((void*)t23, 0x0);
                        u64 r11 = ((u64 (*)(u64, void*, u64, void*, u64))v42)(v23, G_71013C0168, v37, (loc20 + 0x1C), v33);
                        if ((((u32)r11 >> 0) & 1) != 0) {
                            u32 v43 = At<u32>(loc20, 0x80);
                            m54 = v43;
                            m52 = r11;
                            break;
                        } else {
                            goto tail16;
                        }
                    }
                    tail16:;
                    {
                        u64 v44 = (u64)(s32)At<u32>(loc20, 0x80);
                        u64 t24 = (u64)((u64)(u64)((loc20 + 0x84)) + (v44 << 2));
                        if ((u64)((u64)l2 + 0x4) != t24) {
                            l2 = (u64)((u64)l2 + 0x4);
                            continue;
                        } else {
                            m65 = v44;
                            goto tail12;
                        }
                    }
                }
                m80 = (u64)m54;
                m75 = m52;
                m74 = 2.0f;
                goto tail18;
            }
            tail12:;
            {
                u64 r12 = Fn_memcpy((loc20 + 0x50), G_71013C0168, 0x30);
                m80 = m65;
                m75 = r12;
                m74 = 0.0f;
            }
            tail18:;
            At<u32>(loc20, 0x0) = 0x42C80000;
            u64 m147;
            u64 m137;
            u64 m156;
            f32 m154;
            f32 m151;
            f32 m155;
            if ((u32)m80 == 0) {
                u64 v45 = At<u64>(locC, 0x4);
                u64 v46 = At<u64>(locC, 0xC);
                u64 v47 = At<u64>((void*)v46, 0x38);
                m147 = v47;
                m137 = v45;
                goto tail19;
            }
            {
                u64 v48 = At<u64>((void*)v15, 0x198);
                At<u32>(locC, 0x0) = 0x0;
                u64 l3 = m75;
                u64 l4 = m80;
                u64 l5 = (u64)(u64)(loc20 + 0x84);
                for (;;) {
                    u32 v49 = At<u32>((void*)l5, 0x0);
                    u64 m119;
                    u64 m115;
                    u64 m108;
                    u64 m105;
                    u32* rec2 = FindRecord((RecordTable*)m21, v49);
                    if (!rec2) {
                        m108 = l4;
                        m105 = l3;
                    } else {
                        u64 m98;
                        u64 m95;
                        u64 v50 = (u64)rec2;
                        new ((loc20 + 0x1C)) Result(Fn_Pose78F038_GetMatrix((u8*)v50 + 0x10));
                        u64 v52 = At<u64>((void*)v50, 0x168);
                        u64 v53 = At<u64>((void*)v52, 0x0);
                        u64 v54 = At<u64>((void*)v53, 0x28);
                        u32 r14 = ((u32 (*)(u64))v54)(v52);
                        u64 v55 = At<u64>((void*)v23, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x28);
                        u64 r15 = ((u64 (*)(u64))v56)(v23);
                        u32 t27 = (u32)(r14 + ((u32)r15 << 2));
                        u64 t28 = (u64)((u64)t27 & 0xFFFFFFFCull);
                        u64 m87;
                        if (t28 != 0xCull) {
                            m87 = r15;
                        } else {
                            u64 t29 = (u64)&((u64*)(G_710179F610))[(u64)t27];
                            u64 v57 = At<u64>((void*)t29, 0x0);
                            u64 r16 = ((u64 (*)(u64, void*, u64, void*, u64, void*, void*))v57)(v23, (loc20 + 0x50), v52, (loc20 + 0x1C), v48, (G_71013BFA88 + 0xC), (loc20 + 0x0));
                            if ((u32)r16 != 0) {
                                At<u32>(locC, 0x0) = (u32)r16;
                            }
                            m87 = r16;
                        }
                        u32 v58 = At<u32>(loc20, 0x80);
                        m98 = (u64)v58;
                        m95 = m87;
                        m108 = m98;
                        m105 = m95;
                    }
                    m119 = m108;
                    m115 = m105;
                    u64 t30 = (u64)((u64)(u64)((loc20 + 0x84)) + ((u64)(s32)(u32)m119 << 2));
                    if ((u64)((u64)l5 + 0x4) != t30) {
                        u64 nl3 = m115;
                        u64 nl4 = m119;
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v59 = At<u64>(locC, 0x4);
                u64 v60 = At<u64>(locC, 0xC);
                u32 v61 = At<u32>(locC, 0x0);
                u64 v62 = At<u64>((void*)v60, 0x38);
                if (v61 == 0) {
                    m147 = v62;
                    m137 = v59;
                    goto tail19;
                }
                f32 v63 = At<f32>(loc20, 0x0);
                f32 v64 = G_71013BEF18;
                if (!(v63 >= v64)) {
                    m147 = v62;
                    m137 = v59;
                    goto tail19;
                }
                f32 t31 = v63 - m74;
                f32 v65 = At<f32>(G_71013BE634, 0);
                f32 v66 = At<f32>((void*)v62, 0x3C);
                f32 v67 = At<f32>((void*)v62, 0x40);
                f32 t32 = t31 + v65;
                f32 t33 = t32 * 0.0f;
                f32 t34 = v67 - t32;
                f32 v68 = At<f32>((void*)v62, 0x44);
                f32 t35 = t33 + v66;
                f32 t36 = t33 + v68;
                m156 = v59;
                m154 = t35;
                m151 = t34;
                m155 = t36;
                goto tail21;
            }
            tail19:;
            {
                f32 v69 = At<f32>((void*)m147, 0x3C);
                f32 v70 = At<f32>((void*)m147, 0x40);
                f32 v71 = At<f32>((void*)m147, 0x44);
                m156 = m137;
                m154 = v69;
                m151 = v70;
                m155 = v71;
            }
            tail21:;
            u32 m169;
            for (;;) {
                u32 t37 = __atomic_load_n((u32*)((u8*)m156 + 0x8), __ATOMIC_ACQUIRE);
                u32 t38 = (u32)(t37 - 0x1u);
                u32 t39 = t37;
                u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m156 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t40 != 0) {
                    continue;
                } else {
                    m169 = t38;
                    break;
                }
            }
            u64 m174;
            if ((s32)m169 <= (s32)0x0u) {
                u64 v72 = At<u64>((void*)m156, 0x0);
                u64 v73 = At<u64>((void*)v72, 0x8);
                u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32))v73)(m156, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                m174 = r17;
            } else {
                m174 = m156;
            }
            m234 = m154;
            m226 = m151;
            m235 = m155;
            m236 = m174;
            goto tail22;
        }
    }
    tail2:;
    {
        u64 v74 = At<u64>((void*)v0, 0x38);
        u64 v75 = At<u64>(a1, 0x6F02B0);
        f32 v76 = At<f32>((void*)v74, 0x3C);
        f32 v77 = At<f32>((void*)v74, 0x40);
        f32 v78 = At<f32>((void*)v74, 0x44);
        u64 v79 = At<u64>(G_71013BFA88, 0xC);
        At<u64>(loc20, 0x40) = v79;
        u32 v80 = At<u32>(G_71013BFA88, 0x14);
        f32 t41 = v77 + 2.0f;
        At<u32>(loc20, 0x48) = v80;
        At<u32>(loc20, 0x4C) = 0x42C80000;
        At<f32>(loc20, 0x10) = v76;
        At<f32>(loc20, 0x14) = v77;
        At<f32>(loc20, 0x18) = v78;
        f32 t42 = v76 + 0.0f;
        f32 t43 = v78 + 0.0f;
        At<f32>(loc20, 0x1C) = v76;
        At<f32>(loc20, 0x20) = t41;
        f32 t44 = t41 + -100.0f;
        At<f32>(loc20, 0x24) = v78;
        At<f32>(loc20, 0x28) = t42;
        f32 t45 = t42 - v76;
        f32 t46 = t43 - v78;
        At<f32>(loc20, 0x2C) = t44;
        At<f32>(loc20, 0x30) = t43;
        f32 t47 = t44 - t41;
        At<f32>(loc20, 0x34) = t45;
        At<f32>(loc20, 0x38) = t47;
        At<f32>(loc20, 0x3C) = t46;
        Fn_71002DB3E0(v75, (loc20 + 0x10));
        f32 v81 = At<f32>(loc20, 0x14);
        At<void*>(loc20, 0x0) = G_710179FA20;
        u32 v82 = At<u32>(G_7101827638, 0);
        At<u64>(loc20, 0x50) = 0xFFFFFFFF00000000;
        At<u64>(loc20, 0x58) = 0xFFFFFFFF;
        u64 v83 = At<u64>(a1, 0x6F02B8);
        At<u64>(loc20, 0x78) = 0x0;
        At<u32>(loc20, 0x8) = 0x0;
        At<u32>(loc20, 0xC) = v82;
        u32 v84 = G_71013CB294;
        u64 v85 = At<u64>(G_71013BFA88, 0);
        u32 v86 = At<u32>(G_71013BFA88, 0x8);
        At<u64>(loc20, 0x60) = v85;
        u32 t48 = (u32)((v81 <= t41) ? 1 : 0);
        At<u32>(loc20, 0x70) = v84;
        At<u32>(loc20, 0x74) = v84;
        At<u32>(loc20, 0x68) = v86;
        At<u32>(loc20, 0x6C) = v84;
        u32 t49 = (u32)((!(v81 >= t44)) ? 0x0u : t48);
        u64 m210;
        if (v83 == 0) {
            Fn_710017316C(a1);
            u64 v87 = At<u64>(a1, 0x6F02B8);
            m210 = v87;
        } else {
            m210 = v83;
        }
        At<u32>(loc20, 0x80) = 0x0;
        At<u32>(loc20, 0x284) = 0xFFFFFFFF;
        Fn_71002E26FC((u8*)m210 + 0x1E190, (loc20 + 0x1C), (loc20 + 0x284), (loc20 + 0x80), JUNK_S(0), JUNK_S(1), JUNK_S(2));
        u64 r21 = Fn_7100122EA0(m210, (loc20 + 0x80), (loc20 + 0x1C), (loc20 + 0x0), 0x1, (loc20 + 0x50));
        f32 m222;
        f32 m217;
        f32 m223;
        if ((u32)r21 == 0) {
            f32 t50 = (t49 != 0x0u) ? v81 : v77;
            m222 = v76;
            m217 = t50;
            m223 = v78;
        } else {
            f32 v88 = At<f32>(loc20, 0x5C);
            f32 v89 = At<f32>(loc20, 0x40);
            f32 v90 = At<f32>(loc20, 0x44);
            f32 t51 = v88 * v89;
            f32 v91 = At<f32>(loc20, 0x48);
            f32 t52 = v88 * v90;
            f32 v92 = At<f32>(loc20, 0x20);
            f32 v93 = At<f32>(loc20, 0x24);
            f32 t53 = v88 * v91;
            f32 v94 = At<f32>(loc20, 0x1C);
            f32 t54 = t51 + v94;
            f32 t55 = t52 + v92;
            f32 t56 = t53 + v93;
            f32 m214;
            if (t49 == 0) {
                m214 = t55;
            } else {
                f32 t57 = t55 - v81;
                f32 t58 = (t57 >= 0.0f) ? t55 : v81;
                m214 = t58;
            }
            m222 = t54;
            m217 = m214;
            m223 = t56;
        }
        m234 = m222;
        m226 = m217;
        m235 = m223;
        m236 = r21;
    }
    tail22:;
    return {m234, m226, m235};
}
