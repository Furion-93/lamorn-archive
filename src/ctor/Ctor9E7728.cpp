// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
Result Fn_71001DE268(u64, void*, u64, u64, void*) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_7100588AC0(void*) __asm__("Fn_7100588AC0");
u64 Fn_71005EDBD0(void*, void*) __asm__("Fn_71005EDBD0");
void Fn_71006993B0(u64, u64) __asm__("Fn_71006993B0");
u64 Fn_710073B1A8(u64, u64) __asm__("Fn_710073B1A8");
void Fn_71008872B0(void*, u64, u64) __asm__("Fn_71008872B0");
u32 Fn_71009E80A8() __asm__("Fn_71009E80A8");
void Fn_71009E80B4(void*, void*, void*, void*) __asm__("Fn_71009E80B4");
void Fn_71009E8158(void*, u64, void*) __asm__("Fn_71009E8158");
void Fn_71009E81F4(void*, u64) __asm__("Fn_71009E81F4");
void Fn_71009E82A8(void*, u64) __asm__("Fn_71009E82A8");
void Fn_71009E8370(u64, u64) __asm__("Fn_71009E8370");
void Fn_71009E85A0(u64, u64) __asm__("Fn_71009E85A0");
void Fn_71009E87F0(u64, u64) __asm__("Fn_71009E87F0");
void Fn_Box5DA860_Extend(void*, void*) __asm__("_ZN9Box5DA8606ExtendEPK11Point5DA860");
Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init6B4DA0(void*, void*, u64, u64) __asm__("_Z10Init6B4DA0P9Obj6B4DA0mPhm");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_b5_RingU32InsertB(void*, u64, u64, void*) __asm__("_ZN2b514RingU32InsertBEP7RingU32lmPKj");

struct Obj9E7728 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x248];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u32 mUnk278;  // 0x278
};

void Init9E7728(Obj9E7728* self, u8* a1, u8* a2, u64 a3);

// 0x71009E7728
void Init9E7728(Obj9E7728* self, u8* a1, u8* a2, u64 a3) {
    alignas(8) u8 loc8[0x38];
    alignas(16) u8 loc40[0x550];
    At<u64>(loc8, 0x8) = a3;
    At<void*>(loc40, 0x498) = G_7101809EB8;
    u32 v0 = self->mUnk278;
    self->mUnk268 = 0x0;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0xA2BFA246u);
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
    u32 r1 = Fn_71009E80A8();
    new ((loc40 + 0x458)) Result(Fn_71001DE268(m31, (u8*)a1 + 0x38, (u64)r1, 0xD898656D, (loc40 + 0x498)));
    new ((loc40 + 0x348)) Result(Fn_71001DE51C((loc40 + 0x458)));
    new ((loc40 + 0x238)) Result(Fn_71001DE28C((loc40 + 0x458)));
    u64 r5 = Fn_71005EDBD0((loc40 + 0x348), (loc40 + 0x238));
    Fn_71009E82A8((u8*)self + 0x268, r5);
    u32 v6 = (u32)At<u8>(loc40, 0x338);
    if (!(v6 == 0)) {
        u64 v7 = At<u64>(loc40, 0x328);
        u32 m34;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 - 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                m34 = t5;
                break;
            }
        }
        if ((s32)m34 <= (s32)0x0u) {
            u64 v8 = At<u64>(loc40, 0x328);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            ((void (*)(u64))v10)(v8);
        }
    }
    u32 v11 = (u32)At<u8>(loc40, 0x448);
    if (!(v11 == 0)) {
        u64 v12 = At<u64>(loc40, 0x438);
        u32 m48;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 - 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                m48 = t9;
                break;
            }
        }
        if ((s32)m48 <= (s32)0x0u) {
            u64 v13 = At<u64>(loc40, 0x438);
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            ((void (*)(u64))v15)(v13);
        }
    }
    u64 v16 = self->mUnk08;
    u64 v17 = self->mUnk18;
    u32 v18 = At<u32>((void*)v16, 0x1D0);
    u64 t12 = (u64)((v18 == 0x1344B4AAu) ? v17 : (u64)((u64)v16 + 0x1D0));
    u32 v19 = At<u32>((void*)t12, 0x0);
    u64 v20 = At<u64>(G_71013C2E70, 0);
    u64 v21 = At<u64>(G_71013C2E70, 0x8);
    u64 v22 = At<u64>(G_71013C2E70, 0x10);
    At<u64>(loc40, 0x220) = v20;
    At<u64>(loc40, 0x228) = v21;
    At<u64>(loc40, 0x230) = v22;
    new ((loc40 + 0x110)) Result(Fn_71001DE51C((loc40 + 0x458)));
    for (;;) {
        new ((loc40 + 0x0)) Result(Fn_71001DE28C((loc40 + 0x458)));
        u64 v23 = At<u64>(loc40, 0x110);
        u64 v24 = At<u64>(loc40, 0x118);
        u32 v25 = (u32)At<u8>(loc40, 0x100);
        if (!(v25 == 0)) {
            u64 v26 = At<u64>(loc40, 0xF0);
            u32 m62;
            for (;;) {
                u32 t13 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                u32 t14 = (u32)(t13 - 0x1u);
                u32 t15 = t13;
                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t16 != 0) {
                    continue;
                } else {
                    m62 = t14;
                    break;
                }
            }
            if ((s32)m62 <= (s32)0x0u) {
                u64 v27 = At<u64>(loc40, 0xF0);
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x8);
                ((void (*)(u64))v29)(v27);
            }
        }
        if (v23 == v24) {
            break;
        } else {
            u64 v30 = At<u64>(loc40, 0x1F8);
            if (!(v30 == 0)) {
                u32 v31 = At<u32>((void*)v30, 0x8);
                if (!(v31 != v19)) {
                    u32 v32 = At<u32>(loc40, 0x218);
                    At<u32>(loc8, 0x18) = v32;
                    EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v32);
                    if (ent1) {
                        u64 v33 = (u64)ent1;
                        u64 v36 = At<u64>((void*)v33, 0x20);
                        if (!(v36 == 0)) {
                            u64 v37 = At<u64>((void*)v36, 0x38);
                            u64 v38 = At<u64>((void*)v37, 0x3C);
                            u32 v39 = At<u32>((void*)v37, 0x44);
                            At<u64>(loc40, 0x0) = v38;
                            At<u32>(loc40, 0x8) = v39;
                            Fn_Box5DA860_Extend((loc40 + 0x220), (loc40 + 0x0));
                            Fn_71009E80B4((u8*)self + 0x268, (loc8 + 0x18), (loc40 + 0x0), (u8*)v30 + 0x1C);
                        }
                    }
                }
            }
            Fn_71002439E0((loc40 + 0x110));
            continue;
        }
    }
    u32 v40 = (u32)At<u8>(loc40, 0x210);
    if (!(v40 == 0)) {
        u64 v41 = At<u64>(loc40, 0x200);
        u32 m66;
        for (;;) {
            u32 t21 = __atomic_load_n((u32*)((u8*)v41 + 0x8), __ATOMIC_ACQUIRE);
            u32 t22 = (u32)(t21 - 0x1u);
            u32 t23 = t21;
            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v41 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t24 != 0) {
                continue;
            } else {
                m66 = t22;
                break;
            }
        }
        if ((s32)m66 <= (s32)0x0u) {
            u64 v42 = At<u64>(loc40, 0x200);
            u64 v43 = At<u64>((void*)v42, 0x0);
            u64 v44 = At<u64>((void*)v43, 0x8);
            ((void (*)(u64))v44)(v42);
        }
    }
    u64 v45 = self->mUnk270;
    u64 v46 = (u64)(s32)self->mUnk268;
    u64 t25 = (u64)(v45 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x2Cu);
    Fn_71009E8370(v45, t25);
    u64 v47 = self->mUnk08;
    u32 v48 = (u32)At<u8>((void*)v47, 0x210);
    if (v48 != 0) {
        u64 v49 = self->mUnk270;
        u64 v50 = (u64)(s32)self->mUnk268;
        u64 t26 = (u64)(v49 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x2Cu);
        Fn_71009E85A0(v49, t26);
    }
    u64 v51 = (u64)(s32)self->mUnk268;
    u32 v52 = At<u32>(a2, 0x0);
    if (!((s32)(u32)v51 <= (s32)v52)) {
        u64 v53 = self->mUnk270;
        u32 t27 = (u32)((u32)v51 - v52);
        u64 t28 = (u64)(v53 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x2Cu);
        u64 t29 = (u64)(s32)t27;
        u64 t30 = (u64)(-(t29 * 0x2Cull));
        u64 t31 = (u64)(t28 + t30);
        Fn_71008872B0((u8*)self + 0x268, t31, t28);
    }
    Floats3f r19 = Fn_BoxCenter048F28((loc40 + 0x220));
    f32 v54 = At<f32>(loc40, 0x22C);
    f32 v55 = At<f32>(loc40, 0x230);
    f32 v56 = At<f32>(loc40, 0x234);
    f32 t32 = v54 - r19.f0;
    f32 t33 = v55 - r19.f1;
    At<f32>(loc8, 0x2C) = t32;
    At<f32>(loc8, 0x30) = t33;
    f32 t34 = v56 - r19.f2;
    At<f32>(loc8, 0x34) = t34;
    Floats3f r20 = Fn_SafeNormalized((loc8 + 0x2C));
    u32 v57 = self->mUnk268;
    f32 t35 = __builtin_fabsf(r20.f0);
    f32 t36 = __builtin_fabsf(r20.f1);
    f32 t37 = __builtin_fabsf(r20.f2);
    if (!((s32)v57 < (s32)0x1u)) {
        f32 v58 = G_71013BE964;
        f32 v59 = G_71013BEEAC;
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        for (;;) {
            u64 v60 = self->mUnk270;
            u64 t38 = (u64)(v60 + l0);
            At<u32>((void*)t38, 0x24) = (u32)l1;
            f32 v61 = At<f32>(loc8, 0x2C);
            f32 t39 = __builtin_fabsf(v61);
            f32 m80;
            if (t39 < v58) {
                m80 = 0.0f;
            } else {
                f32 m77;
                if (t35 < v59) {
                    m77 = 0.0f;
                } else {
                    f32 v62 = At<f32>((void*)t38, 0x8);
                    f32 t40 = v62 - r19.f0;
                    f32 t41 = t40 / v61;
                    f32 t42 = r20.f0 * t41;
                    m77 = t42;
                }
                m80 = m77;
            }
            At<f32>((void*)t38, 0x14) = m80;
            f32 v63 = At<f32>((void*)t38, 0xC);
            f32 v64 = At<f32>((void*)t38, 0x10);
            f32 v65 = At<f32>(loc8, 0x30);
            f32 t43 = __builtin_fabsf(v65);
            f32 m82;
            if (t43 < v58) {
                m82 = 0.0f;
            } else {
                f32 m81;
                if (t36 < v59) {
                    m81 = 0.0f;
                } else {
                    f32 t44 = v63 - r19.f1;
                    f32 t45 = t44 / v65;
                    f32 t46 = r20.f1 * t45;
                    m81 = t46;
                }
                m82 = m81;
            }
            At<f32>((void*)t38, 0x18) = m82;
            f32 v66 = At<f32>(loc8, 0x34);
            f32 t47 = __builtin_fabsf(v66);
            f32 m84;
            if (t47 < v58) {
                m84 = 0.0f;
            } else {
                f32 m83;
                if (t37 < v59) {
                    m83 = 0.0f;
                } else {
                    f32 t48 = v64 - r19.f2;
                    f32 t49 = t48 / v66;
                    f32 t50 = r20.f2 * t49;
                    m83 = t50;
                }
                m84 = m83;
            }
            At<f32>((void*)t38, 0x1C) = m84;
            u64 v67 = (u64)(s32)self->mUnk268;
            if ((s64)(u64)((u64)l1 + 0x1) < (s64)v67) {
                u64 nl0 = (u64)((u64)l0 + 0x2C);
                u64 nl1 = (u64)((u64)l1 + 0x1);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v68 = At<u64>(loc8, 0x8);
    At<u32>((void*)v68, 0x0) = 0x0;
    At<u32>((void*)v68, 0x8) = 0x0;
    At<u32>((void*)v68, 0x50) = 0x0;
    u64 v69 = (u64)(s32)At<u32>(a2, 0x0);
    Fn_71006993B0(v68, v69);
    u64 v70 = (u64)(s32)At<u32>(a2, 0x0);
    At<u64>(loc8, 0x18) = 0x0;
    At<u64>(loc8, 0x20) = 0x0;
    Fn_71009E81F4((loc8 + 0x18), v70);
    u64 v71 = (u64)(s32)At<u32>(a2, 0x0);
    At<u64>(loc40, 0x0) = v20;
    At<u64>(loc40, 0x8) = v21;
    At<u64>(loc40, 0x10) = v22;
    if (!((u32)v71 == 0)) {
        u64 v72 = At<u64>(a2, 0x60);
        u64 t51 = (u64)(v71 << 2);
        u64 l2 = t51;
        u64 l3 = v72;
        for (;;) {
            u32 v73 = At<u32>((void*)l3, 0x0);
            EntityBase* ent2 = FindLiveEntity((EntityWorld*)a1, v73);
            if (ent2) {
                u64 v74 = (u64)ent2;
                u64 v77 = At<u64>((void*)v74, 0x20);
                if (!(v77 == 0)) {
                    u64 v78 = At<u64>((void*)v77, 0x38);
                    u64 v79 = At<u64>((void*)v78, 0x3C);
                    u32 v80 = At<u32>((void*)v78, 0x44);
                    At<u64>(loc40, 0x110) = v79;
                    At<u32>(loc40, 0x118) = v80;
                    Fn_Box5DA860_Extend((loc40 + 0x0), (loc40 + 0x110));
                    Fn_71009E8158((loc8 + 0x18), l3, (loc40 + 0x110));
                }
            }
            u64 t56 = (u64)(l2 - 0x4ull);
            if (l2 != 0x4ull) {
                u64 nl2 = t56;
                u64 nl3 = (u64)((u64)l3 + 0x4);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    Floats3f r25 = Fn_BoxCenter048F28((loc40 + 0x0));
    u64 v81 = At<u64>(loc8, 0x20);
    u32 v82 = At<u32>(loc8, 0x18);
    u64 t57 = (u64)(v81 + (u64)(s64)(s32)v82 * (u64)(s64)(s32)0x28u);
    if (!(v82 == 0)) {
        f32 v83 = At<f32>(loc40, 0xC);
        f32 v84 = At<f32>(loc40, 0x10);
        f32 v85 = At<f32>(loc40, 0x14);
        f32 v86 = G_71013BE964;
        f32 t58 = v84 - r25.f1;
        f32 t59 = v83 - r25.f0;
        f32 t60 = v85 - r25.f2;
        f32 t61 = __builtin_fabsf(t59);
        f32 t62 = __builtin_fabsf(t58);
        u32 t63 = (u32)((t61 < v86) ? 1 : 0);
        f32 t64 = __builtin_fabsf(t60);
        u32 t65 = (u32)((t62 < v86) ? 1 : 0);
        f32 v87 = G_71013BEEAC;
        u32 t66 = (u32)((t64 < v86) ? 1 : 0);
        u32 t67 = (u32)((!(t35 < v87)) ? t63 : 0x0u + 1);
        u32 t68 = (u32)((!(t36 < v87)) ? t65 : 0x0u + 1);
        u32 t69 = (u32)((!(t37 < v87)) ? t66 : 0x0u + 1);
        u64 l4 = v81;
        for (;;) {
            f32 v88 = At<f32>((void*)l4, 0x4);
            f32 m98;
            if (((t67 >> 0) & 1) != 0) {
                m98 = 0.0f;
            } else {
                f32 t70 = v88 - r25.f0;
                f32 t71 = t70 / t59;
                f32 t72 = r20.f0 * t71;
                m98 = t72;
            }
            At<f32>((void*)l4, 0x10) = m98;
            f32 v89 = At<f32>((void*)l4, 0x8);
            f32 v90 = At<f32>((void*)l4, 0xC);
            f32 m99;
            if (((t68 >> 0) & 1) != 0) {
                m99 = 0.0f;
            } else {
                f32 t73 = v89 - r25.f1;
                f32 t74 = t73 / t58;
                f32 t75 = r20.f1 * t74;
                m99 = t75;
            }
            At<f32>((void*)l4, 0x14) = m99;
            f32 m100;
            if (((t69 >> 0) & 1) != 0) {
                m100 = 0.0f;
            } else {
                f32 t76 = v90 - r25.f2;
                f32 t77 = t76 / t60;
                f32 t78 = r20.f2 * t77;
                m100 = t78;
            }
            At<f32>((void*)l4, 0x18) = m100;
            u64 v91 = (u64)(s32)self->mUnk268;
            if ((s32)v82 > (s32)(u32)v91) {
                if (!((u32)v91 == 0)) {
                    u64 v92 = self->mUnk270;
                    u64 t79 = (u64)((u64)(s64)(s32)(u32)v91 * (u64)(s64)(s32)0x2Cu);
                    f32 v93 = At<f32>((void*)l4, 0x24);
                    f32 l5 = v93;
                    u64 l6 = t79;
                    u64 l7 = (u64)((u64)v92 + 0x10);
                    for (;;) {
                        f32 v94 = At<f32>((void*)l7, -0x8);
                        f32 v95 = At<f32>((void*)l7, -0x4);
                        f32 t80 = v95 - v89;
                        f32 v96 = At<f32>((void*)l7, 0x0);
                        f32 t81 = v94 - v88;
                        f32 t82 = v96 - v90;
                        [[gnu::nodebug]] f32 t83 = t80 * t80;
                        f32 t84 = __builtin_elementwise_fma(t81, t81, t83);
                        f32 t85 = __builtin_elementwise_fma(t82, t82, t84);
                        f32 m101;
                        if (!(t85 < l5)) {
                            m101 = l5;
                        } else {
                            At<f32>((void*)l4, 0x24) = t85;
                            m101 = t85;
                        }
                        u64 t86 = (u64)(l6 - 0x2Cull);
                        if (l6 != 0x2Cull) {
                            f32 nl5 = m101;
                            u64 nl6 = t86;
                            u64 nl7 = (u64)((u64)l7 + 0x2C);
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            if ((u64)((u64)l4 + 0x28) != t57) {
                l4 = (u64)((u64)l4 + 0x28);
                continue;
            } else {
                break;
            }
        }
    }
    u32 v97 = self->mUnk268;
    u32 t87 = (u32)(v82 - v97);
    u32 m133;
    u32 m135;
    if ((s32)v82 > (s32)v97) {
        u64 t88 = (u64)(s32)v82;
        u64 t89 = (u64)(s32)v97;
        Fn_71009E87F0(v81, t57);
        u64 t90 = (u64)(s32)t87;
        u64 t91 = (u64)(-(t90 * 0x28ull));
        u64 t92 = (u64)(t57 + t91);
        u64 t93 = (u64)((u64)(s64)(s32)(u32)t88 * (u64)(s64)(s32)0x28u);
        u64 t94 = (u64)(t93 - (u64)(s64)(s32)(u32)t89 * (u64)(s64)(s32)0x28u);
        u64 l8 = t92;
        u64 l9 = t94;
        for (;;) {
            u64 v98 = At<u64>(loc8, 0x8);
            Fn_710073B1A8(v98, l8);
            u64 t95 = (u64)(l9 - 0x28ull);
            if (l9 != 0x28ull) {
                u64 nl8 = (u64)((u64)l8 + 0x28);
                u64 nl9 = t95;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                break;
            }
        }
        u32 m126;
        if (v82 == v97) {
            m126 = v82;
        } else {
            u64 t96 = (u64)(t92 - v81);
            u64 t97 = (u64)(t96 >> 3);
            u32 t98 = (u32)((u32)t97 * 0xCCCCCCCDu);
            m126 = t98;
        }
        u32 v99 = self->mUnk268;
        m133 = v99;
        m135 = m126;
    } else {
        m133 = v97;
        m135 = v82;
    }
    At<u64>(loc40, 0x120) = 0x0;
    At<u64>(loc40, 0x128) = 0x0;
    At<u64>(loc40, 0x110) = 0x0;
    At<u64>(loc40, 0x118) = 0x0;
    if (!((s32)m133 < (s32)0x1u)) {
        u64 l11 = 0x0;
        for (;;) {
            u64 v100 = (u64)(s32)At<u32>(loc40, 0x12C);
            At<u32>(loc40, 0x4A4) = (u32)l11;
            Fn_b5_RingU32InsertB((loc40 + 0x110), v100, 0x1, (loc40 + 0x4A4));
            u32 v101 = self->mUnk268;
            u32 t99 = (u32)((u32)l11 + 0x1u);
            if ((s32)t99 < (s32)v101) {
                u64 nl11 = (u64)t99;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u32 v102 = At<u32>(loc40, 0x12C);
        if (!(v102 == 0)) {
            At<void*>(loc8, 0x10) = (u8*)v81 + 0x20;
            for (;;) {
                u64 v103 = At<u64>(loc40, 0x110);
                u64 v104 = At<u64>(loc40, 0x118);
                u64 v105 = (u64)(s32)At<u32>(loc40, 0x128);
                u64 t100 = (u64)((v104 < v105) ? 0x0ull : v105);
                u64 t101 = (u64)(v104 - t100);
                u64 t102 = (u64)((u8*)v103) + (t101 << 2);
                u64 v106 = (u64)(s32)At<u32>((void*)t102, 0x0);
                Fn_Init6B4DA0((loc40 + 0x110), (loc40 + 0x110), 0x0, 0x1);
                if (!((s32)m135 < (s32)0x1u)) {
                    u64 v107 = self->mUnk270;
                    u64 t103 = (u64)(v107 + (u64)(s64)(s32)(u32)v106 * (u64)(s64)(s32)0x2Cu);
                    f32 v108 = At<f32>((void*)t103, 0x14);
                    f32 v109 = At<f32>((void*)t103, 0x18);
                    f32 v110 = At<f32>((void*)t103, 0x1C);
                    u64 v111 = At<u64>(loc8, 0x10);
                    u64 m160;
                    f32 m159;
                    f32 l13 = 3.4028234663852886e+38f;
                    u64 l14 = 0xFFFFFFFF;
                    u64 l15 = 0x0;
                    u64 l16 = v111;
                    for (;;) {
                        f32 v112 = At<f32>((void*)l16, -0x10);
                        f32 v113 = At<f32>((void*)l16, -0xC);
                        f32 t104 = v113 - v109;
                        f32 v114 = At<f32>((void*)l16, -0x8);
                        f32 t105 = v112 - v108;
                        f32 t106 = v114 - v110;
                        [[gnu::nodebug]] f32 t107 = t104 * t104;
                        f32 t108 = __builtin_elementwise_fma(t105, t105, t107);
                        f32 t109 = __builtin_elementwise_fma(t106, t106, t108);
                        f32 m153;
                        u64 m154;
                        if (!(t109 < l13)) {
                            m153 = l13;
                            m154 = l14;
                        } else {
                            u32 v115 = At<u32>((void*)l16, -0x4);
                            f32 m150;
                            u64 m151;
                            if ((u32)(v115 + 0x1u) != 0) {
                                f32 v116 = At<f32>((void*)l16, 0x0);
                                f32 m147;
                                u64 m148;
                                if (!(t109 < v116)) {
                                    m147 = l13;
                                    m148 = l14;
                                } else {
                                    u64 t110 = (u64)(l15 & 0xFFFFFFFFull);
                                    m147 = t109;
                                    m148 = t110;
                                }
                                m150 = m147;
                                m151 = m148;
                            } else {
                                u64 t111 = (u64)(l15 & 0xFFFFFFFFull);
                                m150 = t109;
                                m151 = t111;
                            }
                            m153 = m150;
                            m154 = m151;
                        }
                        if ((u64)m135 != (u64)((u64)l15 + 0x1)) {
                            f32 nl13 = m153;
                            u64 nl14 = m154;
                            u64 nl15 = (u64)((u64)l15 + 0x1);
                            u64 nl16 = (u64)((u64)l16 + 0x28);
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            m160 = m154;
                            m159 = m153;
                            break;
                        }
                    }
                    if (!((((u32)m160 >> 31) & 1) != 0)) {
                        u64 t112 = (u64)(v81 + m160 * 0x28ull);
                        u32 v117 = At<u32>((void*)t112, 0x1C);
                        if ((u32)(v117 + 0x1u) != 0) {
                            u64 t113 = (u64)(v81 + m160 * 0x28ull);
                            f32 v118 = At<f32>((void*)t113, 0x20);
                            if (!(!(m159 < v118))) {
                                u64 v119 = (u64)(s32)At<u32>(loc40, 0x12C);
                                At<u32>(loc40, 0x4A4) = v117;
                                At<void*>(loc8, 0x0) = (u8*)t113 + 0x20;
                                Fn_b5_RingU32InsertB((loc40 + 0x110), v119, 0x1, (loc40 + 0x4A4));
                                u64 v120 = At<u64>(loc8, 0x0);
                                At<u32>((void*)v120, 0x0) = 0x7F7FFFFF;
                                At<u32>((void*)t112, 0x1C) = 0xFFFFFFFF;
                            }
                        }
                        u64 t114 = (u64)(v81 + m160 * 0x28ull);
                        u64 t115 = (u64)(v107 + (u64)(s64)(s32)(u32)v106 * (u64)(s64)(s32)0x2Cu);
                        u32 v121 = At<u32>((void*)t115, 0x24);
                        At<f32>((void*)t114, 0x20) = m159;
                        u32 v122 = At<u32>((void*)t112, 0x0);
                        At<u32>((void*)t112, 0x1C) = v121;
                        At<f32>((void*)t115, 0x28) = m159;
                        At<u32>((void*)t115, 0x4) = v122;
                    }
                }
                u32 v123 = At<u32>(loc40, 0x12C);
                if (v123 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    if (!(m135 == 0)) {
        u64 t116 = (u64)(s32)m135;
        u64 t117 = (u64)(t116 + (t116 << 2));
        u64 t118 = (u64)(t117 << 3);
        u64 l18 = t118;
        u64 l19 = v81;
        for (;;) {
            u32 v124 = At<u32>((void*)l19, 0x1C);
            if ((u32)(v124 + 0x1u) == 0) {
                u64 v125 = At<u64>(loc8, 0x8);
                Fn_710073B1A8(v125, l19);
            }
            u64 t119 = (u64)(l18 - 0x28ull);
            if (l18 != 0x28ull) {
                u64 nl18 = t119;
                u64 nl19 = (u64)((u64)l19 + 0x28);
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v126 = At<u64>(loc40, 0x110);
    At<u32>(loc40, 0x12C) = 0x0;
    At<u64>(loc40, 0x118) = 0x0;
    At<u64>(loc40, 0x120) = 0x0;
    if (!(v126 == 0)) {
        HeapFree((void*)v126);
    }
    Fn_Free(v81);
    Fn_7100588AC0((loc40 + 0x498));
}
