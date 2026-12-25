// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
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

extern u8 G_710139EAF6[] __asm__("g_710139EAF6");  // "Burning"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
Result Fn_71000EB320(u64, void*, void*, f32) __asm__("Fn_71000EB320");
u64 Fn_7100216E2C(u64, void*, u64, f32) __asm__("Fn_7100216E2C");
void Fn_7100293274(u64, void*, f32, f32) __asm__("Fn_7100293274");
Pair2 Fn_710040B850(void*, void*, u64, u32, u64) __asm__("Fn_710040B850");
void _ZN14DamageOverTimeC2ERK19DamageOverTimePropsRK15GameVariableRefji(void*, void*, void*, u64, u64) __asm__("_ZN14DamageOverTimeC2ERK19DamageOverTimePropsRK15GameVariableRefji");
Result Fn_71005D0060(void*, void*) __asm__("Fn_71005D0060");
void Fn_71009ACE70(void*, void*, u64, void*) __asm__("Fn_71009ACE70");
void Fn_710101A5C4(u64, void*, void*) __asm__("Fn_710101A5C4");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Pair2 Fn_FlaggedKeyTable_IsFlagged(u64, void*) __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF66BF8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x4];
    f32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
};

u64 Fn_7100F66BF8(ObjF66BF8* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100F66BF8");

// 0x7100F66BF8
u64 Fn_7100F66BF8(ObjF66BF8* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc10[0x250];
    alignas(4) u8 locC[0x4];
    f32 v0 = self->mUnkA4;
    u64 v1 = self->mUnk30;
    f32 m0;
    f32 m1;
    f32 m2;
    if (!(v0 > 0.0f)) {
        f32 v2 = At<f32>((void*)v1, 0x6E8);
        m0 = v2;
        m1 = f1;
        m2 = f2;
    } else {
        f32 v3 = At<f32>((void*)v1, 0x6EC);
        f32 t0 = v0 + v3;
        f32 v4 = At<f32>((void*)v1, 0x6F0);
        f32 t1 = t0 - v4;
        f32 t2 = (t1 >= 0.0f) ? v4 : t0;
        m0 = t2;
        m1 = v4;
        m2 = t1;
    }
    u32 v5 = (u32)At<u8>(self, 0xBC);
    self->mUnkA4 = m0;
    u64 m135;
    if (v5 != 0) {
        m135 = (u64)(u64)self;
    } else {
        At<u64>(loc10, 0x238) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(loc10, 0x1F8) = 0x8A7F88C5D;
        At<u64>(loc10, 0x200) = 0xFFFFFFFFFFFFFFFF;
        u32 v6 = self->mUnk88;
        At<u64>(loc10, 0x230) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(loc10, 0x228) = 0xFFFFFFFFFFFFFFFF;
        u64 t3 = (u64)((u64)v6 & 0x1FFFFull);
        At<u64>(loc10, 0x220) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(loc10, 0x218) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(loc10, 0x210) = 0xFFFFFFFFFFFFFFFF;
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v7 = At<u64>((void*)t5, 0x0);
        At<u64>(loc10, 0x208) = 0xFFFFFFFFFFFFFFFF;
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        ((void (*)(u64, f32, f32, f32))v9)(v7, m0, m1, m2);
        u64 v10 = At<u64>((void*)v7, 0x2E8);
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        u32 v13 = (u32)At<u16>((void*)v12, 0x14);
        u64 t6 = (u64)(v12 + (u64)v13);
        u64 v14 = At<u64>((void*)t6, 0x60);
        u64 m14;
        if (v14 == 0) {
            goto tail0;
        }
        {
            u64 v15 = At<u64>((void*)v14, 0x8);
            u64 v16 = (u64)(s32)At<u32>((void*)v14, 0x0);
            u64 t7 = (u64)(v15 + (v16 << 6));
            u64 m9;
            if ((s32)(u32)v16 < (s32)0x1u) {
                m9 = v15;
            } else {
                u64 t8 = (u64)(v16 & 0x3FFFFFFFFFFFFFFull);
                u64 m3;
                u64 l0 = v15;
                u64 l1 = t8;
                for (;;) {
                    u64 t9 = (u64)(l1 >> 1);
                    u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                    u64 t11 = (u64)(l1 + t10);
                    u64 t12 = (u64)(l0 + (t9 << 6));
                    u32 v17 = At<u32>((void*)t12, 0x0);
                    u64 t13 = (u64)(((s32)v17 < (s32)0xA7F88C5Du) ? t11 : t9);
                    u64 t14 = (u64)(((s32)v17 < (s32)0xA7F88C5Du) ? (u64)((u64)t12 + 0x40) : l0);
                    if ((s64)t13 > (s64)0x0ull) {
                        u64 nl0 = t14;
                        u64 nl1 = t13;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = t14;
                        break;
                    }
                }
                m9 = m3;
            }
            if ((u8*)m9 == (u8*)t7) {
                goto tail0;
            }
            u32 v18 = At<u32>((void*)m9, 0x0);
            if (!((s32)v18 <= (s32)0xA7F88C5Du)) {
                goto tail0;
            }
            u64 r1 = Fn_7100216E2C(m9, (loc10 + 0x1FC), 0xFFFFFFFF, 100.0f);
            m14 = r1;
            goto tail1;
        }
        tail0:;
        {
            m14 = 0xFFFFFFFF00000000;
        }
        tail1:;
        u64 t15 = (u64)(m14 >> 32);
        if (!((u32)((u32)t15 + 0x1u) == 0)) {
            self->mUnkB0 = (u32)t15;
            At<u64>(loc10, 0x4) = 0x3F8000003F800000;
            At<u64>(loc10, 0x14) = 0x0;
            At<u64>(loc10, 0x24) = 0xFFFFFFFF00000000;
            At<u64>(loc10, 0xC) = 0x0;
            At<u64>(loc10, 0x1C) = 0x0;
            At<u8>(loc10, 0x15) = 0x1;
            u64 v19 = At<u64>((void*)v11, 0x8);
            At<u32>(loc10, 0x0) = (u32)t15;
            Fn_7100293274(v19, (loc10 + 0x0), JUNK_S(0), JUNK_S(1));
        }
        At<void*>(loc10, 0x0) = G_710139EAF6;
        At<u64>(loc10, 0x8) = 0x0;
        At<u64>(loc10, 0x10) = 0x7;
        u64 v20 = At<u64>((void*)v11, 0x8);
        Pair2 p3 = Fn_710040B850((u8*)self + 0xB8, (loc10 + 0x0), v20, 0x0, 0x0);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        u64 v21 = At<u64>(loc10, 0x8);
        u64 m28;
        if (v21 != 0) {
            u32 m20;
            for (;;) {
                u32 t16 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                u32 t17 = (u32)(t16 - 0x1u);
                u32 t18 = t16;
                u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t19 != 0) {
                    continue;
                } else {
                    m20 = (u32)(t16 != 0x1u);
                    break;
                }
            }
            u64 m26;
            if (m20 != 0) {
                m26 = y3;
            } else {
                u64 v22 = At<u64>(loc10, 0x8);
                u64 m24;
                if (v22 == 0) {
                    m24 = v22;
                } else {
                    u64 v23 = At<u64>(G_710182C348, 0x10);
                    u64 v24 = At<u64>(G_710182C348, 0);
                    u64 t20 = (u64)(v22 - v24);
                    u64 t21 = (u64)(t20 >> 17);
                    u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
                    u64 t23 = (u64)((u8*)v23) + t22;
                    u64 v25 = At<u64>((void*)t23, 0x0);
                    u64 v26 = At<u64>(G_710182C348, 0x20);
                    u64 t24 = (u64)((v25 == 0x0ull) ? v26 : v25);
                    u64 m22;
                    if (t24 == 0) {
                        m22 = v22;
                    } else {
                        u64 v27 = At<u64>((void*)t24, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x30);
                        Pair2 p4 = ((Pair2 (*)(u64, u64))v28)(t24, v22);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m22 = y4;
                    }
                    m24 = m22;
                }
                m26 = m24;
            }
            m28 = m26;
        } else {
            m28 = y3;
        }
        u32 v29 = self->mUnk90;
        u64 m56;
        if ((u32)(v29 + 0x1u) == 0) {
            u64 v30 = self->mUnk30;
            u32 v31 = (u32)At<u8>((void*)v30, 0x6F8);
            u64 m38;
            u64 m36;
            if (v31 == 0) {
                m38 = v30;
                m36 = m28;
                goto tail3;
            }
            {
                u32 v32 = self->mUnk9C;
                u64 m30;
                if ((u32)(v32 + 0x1u) == 0) {
                    m30 = m28;
                    goto tail4;
                }
                {
                    u64 t25 = (u64)((u64)v32 & 0x1FFFFull);
                    u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
                    u64 v33 = At<u64>((void*)t27, 0x0);
                    if (v33 == 0) {
                        m30 = m28;
                        goto tail4;
                    }
                    u32 v34 = At<u32>((void*)v33, 0x18);
                    if (v34 != v32) {
                        m30 = m28;
                        goto tail4;
                    }
                    u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                    u32 t28 = (u32)(v35 & 0x6u);
                    if (t28 != 0x2u) {
                        m30 = m28;
                        goto tail4;
                    }
                    u64 v36 = At<u64>((void*)v33, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x10);
                    Pair2 p5 = ((Pair2 (*)(u64, u64))v37)(v33, m28);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    if ((u32)r5 != 0xC0AF4F1Du) {
                        m30 = y5;
                        goto tail4;
                    }
                    u64 v38 = At<u64>((void*)v33, 0x30);
                    Pair2 p6 = Fn_FlaggedKeyTable_IsFlagged(v33, (u8*)v38 + 0x90);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    if (!((((u32)r6 >> 0) & 1) != 0)) {
                        m30 = y6;
                        goto tail4;
                    }
                    goto tail9;
                }
                tail4:;
                {
                    u64 v39 = self->mUnk30;
                    m38 = v39;
                    m36 = m30;
                    goto tail3;
                }
                tail9:;
                goto tail10;
            }
            tail3:;
            {
                u32 v40 = (u32)At<u8>((void*)m38, 0x6F9);
                if (v40 == 0) {
                    m56 = m36;
                    goto tail2;
                }
                u32 v41 = self->mUnk9C;
                if ((u32)(v41 + 0x1u) == 0) {
                    m56 = m36;
                    goto tail2;
                }
                u64 t29 = (u64)((u64)v41 & 0x1FFFFull);
                u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                u64 v42 = At<u64>((void*)t31, 0x0);
                if (v42 == 0) {
                    m56 = m36;
                    goto tail2;
                }
                u32 v43 = At<u32>((void*)v42, 0x18);
                if (v43 != v41) {
                    m56 = m36;
                    goto tail2;
                }
                u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                u32 t32 = (u32)(v44 & 0x6u);
                if (t32 != 0x2u) {
                    m56 = m36;
                    goto tail2;
                }
                u64 v45 = At<u64>((void*)v42, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x10);
                Pair2 p7 = ((Pair2 (*)(u64, u64))v46)(v42, m36);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                if ((u32)r7 != 0xC0AF4F1Du) {
                    m56 = y7;
                    goto tail2;
                }
                u64 v47 = At<u64>((void*)v42, 0x30);
                Pair2 p8 = Fn_FlaggedKeyTable_IsFlagged(v42, (u8*)v47 + 0xA4);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                if (!((((u32)r8 >> 0) & 1) != 0)) {
                    m56 = y8;
                    goto tail2;
                }
            }
            tail10:;
        } else {
            u64 t33 = (u64)((u64)v29 & 0x1FFFFull);
            u64 t35 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t33];
            u64 v48 = At<u64>((void*)t35, 0x0);
            u64 m47;
            u64 m43;
            u64 m46;
            if (v48 == 0) {
                m43 = m28;
                goto tail17;
            }
            {
                u32 v49 = At<u32>((void*)v48, 0x18);
                if (v49 != v29) {
                    m43 = m28;
                    goto tail17;
                }
                u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
                u32 t36 = (u32)(v50 & 0x6u);
                if (t36 != 0x2u) {
                    m43 = m28;
                    goto tail17;
                }
                u64 v51 = At<u64>((void*)v48, 0x0);
                u64 v52 = At<u64>((void*)v51, 0x10);
                Pair2 p9 = ((Pair2 (*)(u64, u64))v52)(v48, m28);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                if (!((u32)r9 == 0x81519976u)) {
                    m43 = y9;
                    goto tail17;
                }
                m47 = v48;
                m46 = y9;
                goto tail18;
            }
            tail17:;
            {
                m47 = 0x0;
                m46 = m43;
            }
            tail18:;
            u64 v53 = self->mUnk30;
            u32 v54 = (u32)At<u8>((void*)v53, 0x6F8);
            if (v54 == 0) {
                goto tail19;
            }
            {
                u64 t37 = (u64)((u8*)m47) + 0x194Cull;
                u32 v55 = (u32)At<u8>((void*)t37, 0x0);
                if (v55 != 0) {
                    goto tail19;
                }
                f32 v56 = At<f32>((void*)m47, 0x1920);
                f32 t38 = __builtin_fabsf(v56);
                f32 v57 = G_71013BEEAC;
                if (!(t38 < v57)) {
                    goto tail19;
                }
                goto tail21;
            }
            tail19:;
            {
                u32 v58 = (u32)At<u8>((void*)v53, 0x6F9);
                if (v58 == 0) {
                    m56 = m46;
                    goto tail2;
                }
                u64 t39 = (u64)((u8*)m47) + 0x194Cull;
                u32 v59 = (u32)At<u8>((void*)t39, 0x0);
                if (!(v59 != 0)) {
                    m56 = m46;
                    goto tail2;
                }
            }
            tail21:;
        }
        goto tail23;
        tail2:;
        {
            u32 v60 = self->mUnk8C;
            u64 m95;
            if ((u32)(v60 + 0x1u) == 0) {
                u64 v61 = self->mUnk30;
                u32 v62 = self->mUnk18;
                u32 v63 = self->mUnk98;
                _ZN14DamageOverTimeC2ERK19DamageOverTimePropsRK15GameVariableRefji((loc10 + 0x0), (u8*)v61 + 0x18, (u8*)v61 + 0x1C8, (u64)v62, 0x0);
                Fn_71009ACE70(a1, self, (u64)v63, (loc10 + 0x0));
                u64 v64 = At<u64>(loc10, 0x1E8);
                u64 v65 = (u64)(s32)At<u32>(loc10, 0x1E0);
                u64 m60;
                if (!((u32)v65 != 0)) {
                    m95 = v64;
                    goto tail24;
                }
                {
                    u64 t40 = (u64)(v64 + (v65 << 4));
                    u64 l2 = v64;
                    for (;;) {
                        u64 v66 = At<u64>((void*)l2, 0x8);
                        u32 m59;
                        for (;;) {
                            u32 t41 = __atomic_load_n((u32*)((u8*)v66 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t42 = (u32)(t41 - 0x1u);
                            u32 t43 = t41;
                            u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v66 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t44 != 0) {
                                continue;
                            } else {
                                m59 = t42;
                                break;
                            }
                        }
                        if ((s32)m59 <= (s32)0x0u) {
                            u64 v67 = At<u64>((void*)l2, 0x8);
                            u64 v68 = At<u64>((void*)v67, 0x0);
                            u64 v69 = At<u64>((void*)v68, 0x8);
                            ((void (*)(u64, u64))v69)(v67, JUNK_X(1));
                        }
                        if ((u8*)((u64)l2 + 0x10) == (u8*)t40) {
                            break;
                        } else {
                            l2 = (u64)((u64)l2 + 0x10);
                            continue;
                        }
                    }
                    u64 v70 = At<u64>(loc10, 0x1E8);
                    if (!(v70 == 0)) {
                        m60 = v70;
                        goto tail25;
                    }
                    goto tail26;
                }
                tail25:;
                {
                    u64 v71 = At<u64>(G_710182C348, 0x10);
                    u64 v72 = At<u64>(G_710182C348, 0);
                    u64 t45 = (u64)(m60 - v72);
                    u64 t46 = (u64)(t45 >> 17);
                    u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
                    u64 t48 = (u64)((u8*)v71) + t47;
                    u64 v73 = At<u64>((void*)t48, 0x0);
                    u64 v74 = At<u64>(G_710182C348, 0x20);
                    u64 t49 = (u64)((v73 == 0x0ull) ? v74 : v73);
                    if (!(t49 == 0)) {
                        u64 v75 = At<u64>((void*)t49, 0x0);
                        u64 v76 = At<u64>((void*)v75, 0x30);
                        ((void (*)(u64, u64))v76)(t49, m60);
                    }
                }
                tail26:;
            } else {
                u64 t50 = (u64)((u64)v60 & 0x1FFFFull);
                u64 t52 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t50];
                u64 v77 = At<u64>((void*)t52, 0x0);
                u64 m74;
                if (v77 == 0) {
                    goto tail27;
                }
                {
                    u32 v78 = At<u32>((void*)v77, 0x18);
                    if (v78 != v60) {
                        goto tail27;
                    }
                    u32 v79 = (u32)At<u8>((void*)v77, 0x1C);
                    u32 t53 = (u32)(v79 & 0x6u);
                    if (t53 != 0x2u) {
                        goto tail27;
                    }
                    u64 v80 = At<u64>((void*)v77, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x10);
                    u64 r14 = ((u64 (*)(u64, u64, f32, f32))v81)(v77, m56, JUNK_S(0), JUNK_S(1));
                    if ((u32)r14 != 0xBDE4AB05u) {
                        goto tail27;
                    }
                    m74 = v77;
                    goto tail29;
                }
                tail27:;
                {
                    m74 = 0x0;
                }
                tail29:;
                u64 v82 = self->mUnk30;
                u32 v83 = self->mUnk18;
                _ZN14DamageOverTimeC2ERK19DamageOverTimePropsRK15GameVariableRefji((loc10 + 0x0), (u8*)v82 + 0x18, (u8*)v82 + 0x1C8, (u64)v83, 0x0);
                Fn_710101A5C4(m74, a1, (loc10 + 0x0));
                u64 v84 = At<u64>(loc10, 0x1E8);
                u64 v85 = (u64)(s32)At<u32>(loc10, 0x1E0);
                u64 m78;
                if ((u32)v85 == 0) {
                    m95 = v84;
                    goto tail24;
                }
                {
                    u64 t54 = (u64)(v84 + (v85 << 4));
                    u64 l3 = v84;
                    for (;;) {
                        u64 v86 = At<u64>((void*)l3, 0x8);
                        u32 m77;
                        for (;;) {
                            u32 t55 = __atomic_load_n((u32*)((u8*)v86 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t56 = (u32)(t55 - 0x1u);
                            u32 t57 = t55;
                            u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v86 + 0x8), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t58 != 0) {
                                continue;
                            } else {
                                m77 = t56;
                                break;
                            }
                        }
                        if ((s32)m77 <= (s32)0x0u) {
                            u64 v87 = At<u64>((void*)l3, 0x8);
                            u64 v88 = At<u64>((void*)v87, 0x0);
                            u64 v89 = At<u64>((void*)v88, 0x8);
                            ((void (*)(u64, u64))v89)(v87, JUNK_X(1));
                        }
                        if ((u8*)((u64)l3 + 0x10) == (u8*)t54) {
                            break;
                        } else {
                            l3 = (u64)((u64)l3 + 0x10);
                            continue;
                        }
                    }
                    u64 v90 = At<u64>(loc10, 0x1E8);
                    if (!(v90 == 0)) {
                        m78 = v90;
                        goto tail30;
                    }
                    goto tail31;
                }
                tail30:;
                {
                    u64 v91 = At<u64>(G_710182C348, 0x10);
                    u64 v92 = At<u64>(G_710182C348, 0);
                    u64 t59 = (u64)(m78 - v92);
                    u64 t60 = (u64)(t59 >> 17);
                    u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
                    u64 t62 = (u64)((u8*)v91) + t61;
                    u64 v93 = At<u64>((void*)t62, 0x0);
                    u64 v94 = At<u64>(G_710182C348, 0x20);
                    u64 t63 = (u64)((v93 == 0x0ull) ? v94 : v93);
                    if (!(t63 == 0)) {
                        u64 v95 = At<u64>((void*)t63, 0x0);
                        u64 v96 = At<u64>((void*)v95, 0x30);
                        ((void (*)(u64, u64))v96)(t63, m78);
                    }
                }
                tail31:;
            }
            goto tail32;
            tail24:;
            {
                if (m95 != 0) {
                    u64 v97 = At<u64>(G_710182C348, 0x10);
                    u64 v98 = At<u64>(G_710182C348, 0);
                    u64 t64 = (u64)(m95 - v98);
                    u64 t65 = (u64)(t64 >> 17);
                    u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);
                    u64 t67 = (u64)((u8*)v97) + t66;
                    u64 v99 = At<u64>((void*)t67, 0x0);
                    u64 v100 = At<u64>(G_710182C348, 0x20);
                    u64 t68 = (u64)((v99 == 0x0ull) ? v100 : v99);
                    if (!(t68 == 0)) {
                        u64 v101 = At<u64>((void*)t68, 0x0);
                        u64 v102 = At<u64>((void*)v101, 0x30);
                        ((void (*)(u64, u64))v102)(t68, m95);
                    }
                }
            }
            tail32:;
            u64 v103 = At<u64>(loc10, 0x190);
            u64 v104 = At<u64>(loc10, 0x180);
            if ((u8*)v104 != (u8*)v103) {
                if (v103 != 0) {
                    u64 v105 = At<u64>(G_710182C348, 0x10);
                    u64 v106 = At<u64>(G_710182C348, 0);
                    u64 t69 = (u64)(v103 - v106);
                    u64 t70 = (u64)(t69 >> 17);
                    u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
                    u64 t72 = (u64)((u8*)v105) + t71;
                    u64 v107 = At<u64>((void*)t72, 0x0);
                    u64 v108 = At<u64>(G_710182C348, 0x20);
                    u64 t73 = (u64)((v107 == 0x0ull) ? v108 : v107);
                    if (!(t73 == 0)) {
                        u64 v109 = At<u64>((void*)t73, 0x0);
                        u64 v110 = At<u64>((void*)v109, 0x30);
                        ((void (*)(u64, u64))v110)(t73, v103);
                    }
                }
            } else {
                At<void*>(loc10, 0x180) = (loc10 + 0x178);
            }
            u64 v111 = At<u64>(loc10, 0x110);
            if (v111 != 0) {
                u64 v112 = At<u64>(G_710182C348, 0x10);
                u64 v113 = At<u64>(G_710182C348, 0);
                u64 t74 = (u64)(v111 - v113);
                u64 t75 = (u64)(t74 >> 17);
                u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);
                u64 t77 = (u64)((u8*)v112) + t76;
                u64 v114 = At<u64>((void*)t77, 0x0);
                u64 v115 = At<u64>(G_710182C348, 0x20);
                u64 t78 = (u64)((v114 == 0x0ull) ? v115 : v114);
                if (!(t78 == 0)) {
                    u64 v116 = At<u64>((void*)t78, 0x0);
                    u64 v117 = At<u64>((void*)v116, 0x30);
                    ((void (*)(u64, u64))v117)(t78, v111);
                }
            }
            u64 v118 = At<u64>(loc10, 0xC8);
            if (v118 != 0) {
                u64 v119 = At<u64>(G_710182C348, 0x10);
                u64 v120 = At<u64>(G_710182C348, 0);
                u64 t79 = (u64)(v118 - v120);
                u64 t80 = (u64)(t79 >> 17);
                u64 t81 = (u64)(t80 & 0x7FFFFFFFFFF8ull);
                u64 t82 = (u64)((u8*)v119) + t81;
                u64 v121 = At<u64>((void*)t82, 0x0);
                u64 v122 = At<u64>(G_710182C348, 0x20);
                u64 t83 = (u64)((v121 == 0x0ull) ? v122 : v121);
                if (!(t83 == 0)) {
                    u64 v123 = At<u64>((void*)t83, 0x0);
                    u64 v124 = At<u64>((void*)v123, 0x30);
                    ((void (*)(u64, u64))v124)(t83, v118);
                }
            }
            u32 v125 = self->mUnkA8;
            if (!((u32)(v125 + 0x1u) != 0)) {
                new ((loc10 + 0x0)) Result(Fn_71005D0060(a1, self));
                f32 v126 = At<f32>(loc10, 0xC);
                f32 v127 = At<f32>(loc10, 0x1C);
                At<f32>(loc10, 0x240) = v126;
                At<f32>(loc10, 0x244) = v127;
                f32 v128 = At<f32>(loc10, 0x2C);
                u64 v129 = self->mUnk30;
                u64 v130 = self->mUnk20;
                At<f32>(loc10, 0x248) = v128;
                new ((locC + 0x0)) Result(Fn_71000EB320(v130, (loc10 + 0x240), (u8*)v129 + 0x8, 1.0f));
                u32 v131 = At<u32>(locC, 0x0);
                self->mUnkA8 = v131;
            }
        }
        tail23:;
        u64 v132 = self->mUnk20;
        u32 v133 = self->mUnk18;
        At<u16>(self, 0xBC) = 0x1;
        At<u8>(loc10, 0x34) = 0x1;
        u64 v134 = At<u64>((void*)v132, 0x38);
        At<u32>(loc10, 0x0) = v133;
        Fn_memcpy((loc10 + 0x4), v134, 0x30);
        At<u64>(loc10, 0x240) = 0x0;
        At<void*>(loc10, 0x248) = G_7101825338;
        for (;;) {
            u32 t84 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t85 = (u32)(t84 + 0x1u);
            u32 t86 = t84;
            u32 t87 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t86, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t87 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v135 = self->mUnk10;
        u64 v136 = (u64)(s32)At<u32>((void*)v135, 0x30);
        if (!((u32)v136 == 0)) {
            u64 v137 = At<u64>((void*)v135, 0x38);
            u64 t88 = (u64)(v136 << 6);
            u64 l4 = v137;
            u64 l5 = t88;
            for (;;) {
                u32 v138 = At<u32>((void*)l4, 0x0);
                if (!(v138 != 0xC300A0E6u)) {
                    Fn_FireConnection(self, a1, l4, (loc10 + 0x240), (loc10 + 0x0));
                }
                u64 t89 = (u64)(l5 - 0x40ull);
                if (l5 != 0x40ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x40);
                    u64 nl5 = t89;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v139 = At<u64>(loc10, 0x248);
        u32 m133;
        for (;;) {
            u32 t90 = __atomic_load_n((u32*)((u8*)v139 + 0x8), __ATOMIC_ACQUIRE);
            u32 t91 = (u32)(t90 - 0x1u);
            u32 t92 = t90;
            u32 t93 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v139 + 0x8), &t92, t91, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t93 != 0) {
                continue;
            } else {
                m133 = t91;
                break;
            }
        }
        if ((s32)m133 <= (s32)0x0u) {
            u64 v140 = At<u64>(loc10, 0x248);
            u64 v141 = At<u64>((void*)v140, 0x0);
            u64 v142 = At<u64>((void*)v141, 0x8);
            ((void (*)(u64))v142)(v140);
        }
        u64 v143 = self->mUnk48;
        u64 m134;
        if (v143 == 0) {
            m134 = v143;
        } else {
            u32 v144 = (u32)self->mUnk1C;
            u32 t94 = (u32)(v144 & 0xF8u);
            u32 v145 = (u32)At<u8>(self, 0xBC);
            u64 v146 = At<u64>((void*)v143, 0x0);
            u32 t95 = (u32)(((t94 == 0xD8u) ? v145 != 0x0u : 0) ? 1 : 0);
            u64 v147 = At<u64>((void*)v146, 0x10);
            u64 r28 = ((u64 (*)(u64, void*, u64))v147)(v143, (u8*)self + 0x40, (u64)t95);
            m134 = r28;
        }
        m135 = m134;
    }
    return m135;
}
