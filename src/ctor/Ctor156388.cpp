// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CF794[] __asm__("g_71013CF794");
extern u64 G_7101822EA0 __asm__("g_7101822EA0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_7100156A70(void*, void*, u32, u32, u32, u32, void*, void*) __asm__("Fn_7100156A70");
u64 Fn_71001571A0(void*, void*) __asm__("Fn_71001571A0");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_CachedAssetRef_HasData(u64) __asm__("_ZN14CachedAssetRef7HasDataEv");
Floats4f Fn_Init156940(void*, u64) __asm__("Fn_7100156940");
void Fn_Init3600EC(void*) __asm__("_Z10Init3600ECP9Obj3600EC");
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj156388 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x4C];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x18];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x10];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x1C];
    f32 mUnkB4;  // 0xB4
    u8 mPadB8[0x2C];
    f32 mUnkE4;  // 0xE4
    u8 mPadE8[0x10];
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u32 mUnk100;  // 0x100
    u8 mPad104[0x1AC];
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    u8 mPad2C0[0x270];
    u64 mUnk530;  // 0x530
    u8 mPad538[0xAC0];
    u32 mUnkFF8;  // 0xFF8
    u8 mPadFFC[0x4];
    u64 mUnk1000;  // 0x1000
    u8 mUnk1008;  // 0x1008
    u8 mPad1009[0x7];
    u64 mUnk1010;  // 0x1010
    u8 mPad1018[0x8];
    u32 mUnk1020;  // 0x1020
    u8 mPad1024[0x7C];
    u64 mUnk10A0;  // 0x10A0
    u8 mPad10A8[0xE8];
    u32 mUnk1190;  // 0x1190
};

void Init156388(Obj156388* self);

// 0x7100156388
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
void Init156388(Obj156388* self) {
    alignas(16) u8 loc50[0x90];
    alignas(8) u8 loc38[0x18];
    alignas(4) u8 loc34[0x4];
    alignas(8) u8 loc18[0x1C];
    alignas(16) u8 loc0[0x18];
    u32 v0 = self->mUnk1190;
    u32 m17;
    if ((v0 != 0x4u) ? v0 != 0x0u : 0) {
        m17 = v0;
    } else {
        u64 t0 = (u64)((u64)(u64)self + 0x1020ull);
        Floats4f r0 = Fn_Init156940((u8*)self + 0x38, t0);
        u64 v1 = (u64)(s32)self->mUnk1020;
        if ((u32)v1 != 0) {
            u64 v2 = self->mUnk10A0;
            u64 t1 = (u64)(v1 + (v1 << 1));
            u64 t2 = (u64)(t1 << 3);
            f32 l0 = r0.f0;
            f32 l1 = r0.f1;
            f32 l2 = r0.f2;
            f32 l3 = r0.f3;
            u64 l4 = (u64)(u64)(u8*)v2 + 0x8;
            u64 l5 = t2;
            for (;;) {
                u32 v3 = (u32)At<u8>((void*)l4, 0x0);
                if (!(v3 != 0)) {
                    u64 v4 = At<u64>((void*)l4, -0x8);
                    Fn_AcquireAsset(v4);
                    At<u8>((void*)l4, 0x0) = 0x1;
                }
                u64 t3 = (u64)(l5 - 0x18ull);
                if (l5 == 0x18ull) {
                    break;
                } else {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x18;
                    u64 nl5 = t3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
        }
        u32 v5 = self->mUnk1190;
        u32 t4 = (u32)(v5 + 0x1u);
        self->mUnk1190 = t4;
        m17 = t4;
    }
    if (!(m17 != 0x5u)) {
        goto tail0;
    }
    {
        if (m17 == 0x1u) {
            goto tail0;
        } else {
            goto tail1;
        }
        tail1:;
        {
            u32 v6 = (u32)self->mUnk1008;
            if (!(v6 != 0)) {
                u64 v7 = self->mUnk1000;
                Fn_AcquireAsset(v7);
                self->mUnk1008 = 0x1;
            }
            u64 v8 = self->mUnk1010;
            u64 m37;
            if (!(v8 == 0)) {
                m37 = v8;
                goto tail3;
            }
            {
                u64 v9 = self->mUnk1000;
                u64 t5 = __atomic_load_n((u64*)((u8*)v9 + 0x38), __ATOMIC_ACQUIRE);
                if (!(t5 == 0)) {
                    u64 v10 = At<u64>((void*)t5, 0x0);
                    if (!(v10 == 0)) {
                        u64 r3 = Fn_AssetRef_Get((u8*)self + 0x1000);
                        u64 v11 = At<u64>((void*)r3, 0x8);
                        self->mUnk1010 = v11;
                        if (v11 != 0) {
                            m37 = v11;
                            goto tail3;
                        }
                    }
                }
                goto tail4;
            }
            tail3:;
            {
                u64 v12 = (u64)(s32)self->mUnkFF8;
                u64 v13 = self->mUnk70;
                u64 t6 = (u64)(m37 + (v12 << 4));
                u64 v14 = At<u64>((void*)t6, 0x4);
                u64 v15 = At<u64>((void*)t6, 0xC);
                At<u32>(loc50, 0x10) = 0x54585452;
                At<u64>(loc50, 0x38) = 0x0;
                At<u64>(loc50, 0x14) = v14;
                At<u64>(loc50, 0x1C) = v15;
                u64 v16 = self->mUnk88;
                u64 v17 = self->mUnk90;
                At<u64>(loc50, 0x24) = v16;
                At<u64>(loc50, 0x2C) = v17;
                u64 v18 = At<u64>((void*)v13, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x20);
                new ((loc50 + 0x0)) Result(((Result (*)(u64, void*))v19)(v13, (loc50 + 0x10)));
                Fn_AssetRef_C1ERKS_((loc38 + 0x0), (loc50 + 0x0));
                At<u64>(loc38, 0x10) = 0x0;
                Fn_7100019F00((loc50 + 0x0));
                u32 v20 = (u32)At<u8>(loc38, 0x8);
                if (!(v20 != 0)) {
                    u64 v21 = At<u64>(loc38, 0x0);
                    Fn_AcquireAsset(v21);
                    At<u8>(loc38, 0x8) = 0x1;
                }
                u64 v22 = At<u64>(loc38, 0x0);
                u64 t7 = __atomic_load_n((u64*)((u8*)v22 + 0x38), __ATOMIC_ACQUIRE);
                if (!(t7 == 0)) {
                    u64 v23 = At<u64>((void*)t7, 0x0);
                    if (v23 != 0) {
                        u64 r8 = Fn_AssetRef_Get((loc38 + 0x0));
                        u64 v24 = At<u64>((void*)r8, 0x8);
                        At<u64>(loc38, 0x10) = v24;
                        if (!(v24 == 0)) {
                            u32 v25 = At<u32>(self, 0x138);
                            u32 t8 = (u32)(v25 >> 13);
                            f32 v26 = self->mUnkB4;
                            u32 v27 = self->mUnkF8;
                            u32 t9 = (u32)(t8 & 0x4u);
                            u32 t10 = (u32)((t9 & ~(u32)0x1) | ((v25 >> 20) & 0x1));
                            At<u32>(loc50, 0x0) = t10;
                            u32 t11 = (u32)((v26 > 0.0f) ? 1 : 0);
                            u64 v28 = G_7101822EA0;
                            u32 t12 = (u32)(((u32)(t11 & (v25 >> 11)) != 0) ? v27 : 0x0u);
                            f32 m60;
                            if (((v25 >> 14) & 1) == 0) {
                                m60 = v26;
                                goto tail5;
                            }
                            {
                                f32 v29 = self->mUnkE4;
                                if (!(v29 > 0.0f)) {
                                    m60 = v29;
                                    goto tail5;
                                }
                                u32 v30 = self->mUnkFC;
                                u32 v31 = self->mUnk100;
                                At<u32>(loc34, 0x0) = 0x1;
                                Fn_AssetRef_C1ERKS_((loc18 + 0x0), (loc38 + 0x0));
                                At<u64>(loc18, 0x10) = v24;
                                new ((loc50 + 0x10)) Result(Fn_7100156A70((loc34 + 0x0), G_71013CF794, 0x0, (u64)v30, (u64)v31, 0x0, (loc18 + 0x0), (loc50 + 0x0)));
                                u64 v32 = At<u64>(loc50, 0x10);
                                At<u64>(loc50, 0x10) = 0x0;
                                u64 m47;
                                if (v32 == 0) {
                                    for (;;) {
                                        u32 t13 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t14 = (u32)(t13 + 0x1u);
                                        u32 t15 = t13;
                                        u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t16 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m47 = (u64)(u64)G_7101825338;
                                } else {
                                    u64 r11 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                    At<u32>((void*)r11, 0x8) = 0x1;
                                    At<void*>((void*)r11, 0x0) = (u8*)v28 + 0x10;
                                    At<u64>((void*)r11, 0x10) = v32;
                                    m47 = r11;
                                }
                                u64 v33 = At<u64>(loc50, 0x10);
                                if (!(v33 == 0)) {
                                    At<u64>(loc50, 0x10) = 0x0;
                                    u64 v34 = At<u64>((void*)v33, 0x0);
                                    u64 v35 = At<u64>((void*)v34, 0x8);
                                    ((void (*)(u64))v35)(v33);
                                }
                                u64 v36 = self->mUnk530;
                                if (v36 != v32) {
                                    u64 v37 = At<u64>(self, 0x538);
                                    u32 m51;
                                    for (;;) {
                                        u32 t17 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t18 = (u32)(t17 - 0x1u);
                                        u32 t19 = t17;
                                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t20 != 0) {
                                            continue;
                                        } else {
                                            m51 = t18;
                                            break;
                                        }
                                    }
                                    if ((s32)m51 <= (s32)0x0u) {
                                        u64 v38 = At<u64>(self, 0x538);
                                        u64 v39 = At<u64>((void*)v38, 0x0);
                                        u64 v40 = At<u64>((void*)v39, 0x8);
                                        ((void (*)(u64))v40)(v38);
                                    }
                                    self->mUnk530 = v32;
                                    At<u64>(self, 0x538) = m47;
                                    for (;;) {
                                        u32 t21 = __atomic_load_n((u32*)((u8*)m47 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t22 = (u32)(t21 + 0x1u);
                                        u32 t23 = t21;
                                        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m47 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t24 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u32 m58;
                                for (;;) {
                                    u32 t25 = __atomic_load_n((u32*)((u8*)m47 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t26 = (u32)(t25 - 0x1u);
                                    u32 t27 = t25;
                                    u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m47 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t28 != 0) {
                                        continue;
                                    } else {
                                        m58 = t26;
                                        break;
                                    }
                                }
                                if ((s32)m58 <= (s32)0x0u) {
                                    u64 v41 = At<u64>((void*)m47, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x8);
                                    ((void (*)(u64))v42)(m47);
                                }
                                Fn_7100019F00((loc18 + 0x0));
                                u32 v43 = At<u32>(loc50, 0x0);
                                u32 t29 = (u32)(v43 | 0x2u);
                                At<u32>(loc50, 0x0) = t29;
                                goto tail6;
                            }
                            tail5:;
                            {
                                u64 v44 = At<u64>(self, 0x538);
                                u32 m62;
                                for (;;) {
                                    u32 t30 = __atomic_load_n((u32*)((u8*)v44 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t31 = (u32)(t30 - 0x1u);
                                    u32 t32 = t30;
                                    u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v44 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t33 != 0) {
                                        continue;
                                    } else {
                                        m62 = t31;
                                        break;
                                    }
                                }
                                if ((s32)m62 <= (s32)0x0u) {
                                    u64 v45 = At<u64>(self, 0x538);
                                    u64 v46 = At<u64>((void*)v45, 0x0);
                                    u64 v47 = At<u64>((void*)v46, 0x8);
                                    ((void (*)(u64, f32))v47)(v45, m60);
                                }
                                self->mUnk530 = 0x0;
                                At<void*>(self, 0x538) = G_7101825338;
                                for (;;) {
                                    u32 t34 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t35 = (u32)(t34 + 0x1u);
                                    u32 t36 = t34;
                                    u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t37 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            tail6:;
                            u32 v48 = self->mUnk54;
                            At<u32>(loc34, 0x0) = 0x1;
                            u32 t38 = (u32)((v48 >> 10) & 0x1);
                            Fn_AssetRef_C1ERKS_((loc0 + 0x0), (loc38 + 0x0));
                            u64 v49 = At<u64>(loc38, 0x10);
                            At<u64>(loc0, 0x10) = v49;
                            new ((loc50 + 0x10)) Result(Fn_7100156A70((loc34 + 0x0), G_71013CF794, (u64)t12, 0x0, 0x0, (u64)t38, (loc0 + 0x0), (loc50 + 0x0)));
                            u64 v50 = At<u64>(loc50, 0x10);
                            At<u64>(loc50, 0x10) = 0x0;
                            u64 m80;
                            if (v50 == 0) {
                                for (;;) {
                                    u32 t39 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t40 = (u32)(t39 + 0x1u);
                                    u32 t41 = t39;
                                    u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t42 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m80 = (u64)(u64)G_7101825338;
                            } else {
                                u64 r19 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                At<u32>((void*)r19, 0x8) = 0x1;
                                At<void*>((void*)r19, 0x0) = (u8*)v28 + 0x10;
                                At<u64>((void*)r19, 0x10) = v50;
                                m80 = r19;
                            }
                            u64 v51 = At<u64>(loc50, 0x10);
                            if (!(v51 == 0)) {
                                At<u64>(loc50, 0x10) = 0x0;
                                u64 v52 = At<u64>((void*)v51, 0x0);
                                u64 v53 = At<u64>((void*)v52, 0x8);
                                ((void (*)(u64))v53)(v51);
                            }
                            u64 v54 = self->mUnk2B0;
                            if (v54 != v50) {
                                u64 v55 = self->mUnk2B8;
                                u32 m84;
                                for (;;) {
                                    u32 t43 = __atomic_load_n((u32*)((u8*)v55 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t44 = (u32)(t43 - 0x1u);
                                    u32 t45 = t43;
                                    u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v55 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t46 != 0) {
                                        continue;
                                    } else {
                                        m84 = t44;
                                        break;
                                    }
                                }
                                if ((s32)m84 <= (s32)0x0u) {
                                    u64 v56 = self->mUnk2B8;
                                    u64 v57 = At<u64>((void*)v56, 0x0);
                                    u64 v58 = At<u64>((void*)v57, 0x8);
                                    ((void (*)(u64))v58)(v56);
                                }
                                self->mUnk2B0 = v50;
                                self->mUnk2B8 = m80;
                                for (;;) {
                                    u32 t47 = __atomic_load_n((u32*)((u8*)m80 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t48 = (u32)(t47 + 0x1u);
                                    u32 t49 = t47;
                                    u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m80 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t50 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 m91;
                            for (;;) {
                                u32 t51 = __atomic_load_n((u32*)((u8*)m80 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t52 = (u32)(t51 - 0x1u);
                                u32 t53 = t51;
                                u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m80 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t54 != 0) {
                                    continue;
                                } else {
                                    m91 = t52;
                                    break;
                                }
                            }
                            if ((s32)m91 <= (s32)0x0u) {
                                u64 v59 = At<u64>((void*)m80, 0x0);
                                u64 v60 = At<u64>((void*)v59, 0x8);
                                ((void (*)(u64))v60)(m80);
                            }
                            Fn_7100019F00((loc0 + 0x0));
                            Fn_Init3600EC(self);
                            u64 v61 = self->mUnk2B0;
                            if (!(v61 == 0)) {
                                u32 v62 = (u32)At<u8>(self, 0x139);
                                if (((v62 >> 6) & 1) == 0) {
                                    goto tail7;
                                }
                                {
                                    f32 v63 = self->mUnkE4;
                                    if (!(v63 > 0.0f)) {
                                        goto tail7;
                                    }
                                    u64 v64 = self->mUnk530;
                                    if (!(v64 == 0)) {
                                        goto tail7;
                                    }
                                    goto tail9;
                                }
                                tail7:;
                                {
                                    u32 v65 = self->mUnk1190;
                                    if (!(v65 != 0x6u)) {
                                        goto tail10;
                                    }
                                    {
                                        if (v65 == 0x2u) {
                                            goto tail10;
                                        }
                                        goto tail11;
                                    }
                                    tail10:;
                                    {
                                        u64 r25 = Fn_71001571A0((u8*)self + 0x1000, (u8*)self + 0x38);
                                        if (!((((u32)r25 >> 0) & 1) == 0)) {
                                            u64 v66 = self->mUnk00;
                                            u64 v67 = At<u64>((void*)v66, 0xC0);
                                            ((void (*)(void*))v67)(self);
                                        }
                                    }
                                    tail11:;
                                }
                                tail9:;
                            }
                        }
                    }
                }
                Fn_7100019F00((loc38 + 0x0));
            }
            tail4:;
        }
        goto tail12;
    }
    tail0:;
    {
        u64 v68 = (u64)(s32)self->mUnk1020;
        u32 m160;
        if (!((u32)v68 != 0)) {
            m160 = m17;
            goto tail13;
        }
        {
            u64 v69 = self->mUnk10A0;
            u64 t55 = (u64)(v68 + (v68 << 1));
            u64 t56 = (u64)(t55 << 3);
            u64 l6 = v69;
            u64 l7 = t56;
            for (;;) {
                u64 r28 = Fn_CachedAssetRef_HasData(l6);
                if ((((u32)r28 >> 0) & 1) == 0) {
                    break;
                } else {
                    u64 t57 = (u64)(l7 - 0x18ull);
                    if (l7 != 0x18ull) {
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x18;
                        u64 nl7 = t57;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        u32 v70 = self->mUnk1190;
                        m160 = v70;
                        goto tail13;
                    }
                }
            }
            goto tail14;
        }
        tail13:;
        {
            u32 t58 = (u32)(m160 + 0x1u);
            self->mUnk1190 = t58;
            u32 v71 = (u32)self->mUnk1008;
            if (!(v71 != 0)) {
                u64 v72 = self->mUnk1000;
                Fn_AcquireAsset(v72);
                self->mUnk1008 = 0x1;
            }
            u64 v73 = self->mUnk1010;
            u64 m180;
            if (!(v73 == 0)) {
                m180 = v73;
                goto tail15;
            }
            {
                u64 v74 = self->mUnk1000;
                u64 t59 = __atomic_load_n((u64*)((u8*)v74 + 0x38), __ATOMIC_ACQUIRE);
                if (!(t59 == 0)) {
                    u64 v75 = At<u64>((void*)t59, 0x0);
                    if (!(v75 == 0)) {
                        u64 r30 = Fn_AssetRef_Get((u8*)self + 0x1000);
                        u64 v76 = At<u64>((void*)r30, 0x8);
                        self->mUnk1010 = v76;
                        if (v76 != 0) {
                            m180 = v76;
                            goto tail15;
                        }
                    }
                }
                goto tail16;
            }
            tail15:;
            {
                u64 v77 = (u64)(s32)self->mUnkFF8;
                u64 v78 = self->mUnk70;
                u64 t60 = (u64)(m180 + (v77 << 4));
                u64 v79 = At<u64>((void*)t60, 0x4);
                u64 v80 = At<u64>((void*)t60, 0xC);
                At<u32>(loc50, 0x10) = 0x54585452;
                At<u64>(loc50, 0x38) = 0x0;
                At<u64>(loc50, 0x14) = v79;
                At<u64>(loc50, 0x1C) = v80;
                u64 v81 = self->mUnk88;
                u64 v82 = self->mUnk90;
                At<u64>(loc50, 0x24) = v81;
                At<u64>(loc50, 0x2C) = v82;
                u64 v83 = At<u64>((void*)v78, 0x0);
                u64 v84 = At<u64>((void*)v83, 0x20);
                new ((loc50 + 0x0)) Result(((Result (*)(u64, void*))v84)(v78, (loc50 + 0x10)));
                Fn_AssetRef_C1ERKS_((loc38 + 0x0), (loc50 + 0x0));
                At<u64>(loc38, 0x10) = 0x0;
                Fn_7100019F00((loc50 + 0x0));
                u32 v85 = (u32)At<u8>(loc38, 0x8);
                if (!(v85 != 0)) {
                    u64 v86 = At<u64>(loc38, 0x0);
                    Fn_AcquireAsset(v86);
                    At<u8>(loc38, 0x8) = 0x1;
                }
                u64 v87 = At<u64>(loc38, 0x0);
                u64 t61 = __atomic_load_n((u64*)((u8*)v87 + 0x38), __ATOMIC_ACQUIRE);
                if (!(t61 == 0)) {
                    u64 v88 = At<u64>((void*)t61, 0x0);
                    if (v88 != 0) {
                        u64 r35 = Fn_AssetRef_Get((loc38 + 0x0));
                        u64 v89 = At<u64>((void*)r35, 0x8);
                        At<u64>(loc38, 0x10) = v89;
                        if (!(v89 == 0)) {
                            u32 v90 = At<u32>(self, 0x138);
                            u32 t62 = (u32)(v90 >> 13);
                            f32 v91 = self->mUnkB4;
                            u32 v92 = self->mUnkF8;
                            u32 t63 = (u32)(t62 & 0x4u);
                            u32 t64 = (u32)((t63 & ~(u32)0x1) | ((v90 >> 20) & 0x1));
                            At<u32>(loc50, 0x0) = t64;
                            u32 t65 = (u32)((v91 > 0.0f) ? 1 : 0);
                            u64 v93 = G_7101822EA0;
                            u32 t66 = (u32)(((u32)(t65 & (v90 >> 11)) != 0) ? v92 : 0x0u);
                            f32 m203;
                            if (((v90 >> 14) & 1) == 0) {
                                m203 = v91;
                                goto tail17;
                            }
                            {
                                f32 v94 = self->mUnkE4;
                                if (!(v94 > 0.0f)) {
                                    m203 = v94;
                                    goto tail17;
                                }
                                u32 v95 = self->mUnkFC;
                                u32 v96 = self->mUnk100;
                                At<u32>(loc34, 0x0) = 0x1;
                                Fn_AssetRef_C1ERKS_((loc18 + 0x0), (loc38 + 0x0));
                                At<u64>(loc18, 0x10) = v89;
                                new ((loc50 + 0x10)) Result(Fn_7100156A70((loc34 + 0x0), G_71013CF794, 0x0, (u64)v95, (u64)v96, 0x0, (loc18 + 0x0), (loc50 + 0x0)));
                                u64 v97 = At<u64>(loc50, 0x10);
                                At<u64>(loc50, 0x10) = 0x0;
                                u64 m190;
                                if (v97 == 0) {
                                    for (;;) {
                                        u32 t67 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t68 = (u32)(t67 + 0x1u);
                                        u32 t69 = t67;
                                        u32 t70 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t69, t68, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t70 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m190 = (u64)(u64)G_7101825338;
                                } else {
                                    u64 r38 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                    At<u32>((void*)r38, 0x8) = 0x1;
                                    At<void*>((void*)r38, 0x0) = (u8*)v93 + 0x10;
                                    At<u64>((void*)r38, 0x10) = v97;
                                    m190 = r38;
                                }
                                u64 v98 = At<u64>(loc50, 0x10);
                                if (!(v98 == 0)) {
                                    At<u64>(loc50, 0x10) = 0x0;
                                    u64 v99 = At<u64>((void*)v98, 0x0);
                                    u64 v100 = At<u64>((void*)v99, 0x8);
                                    ((void (*)(u64))v100)(v98);
                                }
                                u64 v101 = self->mUnk530;
                                if (v101 != v97) {
                                    u64 v102 = At<u64>(self, 0x538);
                                    u32 m194;
                                    for (;;) {
                                        u32 t71 = __atomic_load_n((u32*)((u8*)v102 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t72 = (u32)(t71 - 0x1u);
                                        u32 t73 = t71;
                                        u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v102 + 0x8), &t73, t72, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t74 != 0) {
                                            continue;
                                        } else {
                                            m194 = t72;
                                            break;
                                        }
                                    }
                                    if ((s32)m194 <= (s32)0x0u) {
                                        u64 v103 = At<u64>(self, 0x538);
                                        u64 v104 = At<u64>((void*)v103, 0x0);
                                        u64 v105 = At<u64>((void*)v104, 0x8);
                                        ((void (*)(u64))v105)(v103);
                                    }
                                    self->mUnk530 = v97;
                                    At<u64>(self, 0x538) = m190;
                                    for (;;) {
                                        u32 t75 = __atomic_load_n((u32*)((u8*)m190 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t76 = (u32)(t75 + 0x1u);
                                        u32 t77 = t75;
                                        u32 t78 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m190 + 0x8), &t77, t76, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t78 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u32 m201;
                                for (;;) {
                                    u32 t79 = __atomic_load_n((u32*)((u8*)m190 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t80 = (u32)(t79 - 0x1u);
                                    u32 t81 = t79;
                                    u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m190 + 0x8), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t82 != 0) {
                                        continue;
                                    } else {
                                        m201 = t80;
                                        break;
                                    }
                                }
                                if ((s32)m201 <= (s32)0x0u) {
                                    u64 v106 = At<u64>((void*)m190, 0x0);
                                    u64 v107 = At<u64>((void*)v106, 0x8);
                                    ((void (*)(u64))v107)(m190);
                                }
                                Fn_7100019F00((loc18 + 0x0));
                                u32 v108 = At<u32>(loc50, 0x0);
                                u32 t83 = (u32)(v108 | 0x2u);
                                At<u32>(loc50, 0x0) = t83;
                                goto tail18;
                            }
                            tail17:;
                            {
                                u64 v109 = At<u64>(self, 0x538);
                                u32 m205;
                                for (;;) {
                                    u32 t84 = __atomic_load_n((u32*)((u8*)v109 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t85 = (u32)(t84 - 0x1u);
                                    u32 t86 = t84;
                                    u32 t87 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v109 + 0x8), &t86, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t87 != 0) {
                                        continue;
                                    } else {
                                        m205 = t85;
                                        break;
                                    }
                                }
                                if ((s32)m205 <= (s32)0x0u) {
                                    u64 v110 = At<u64>(self, 0x538);
                                    u64 v111 = At<u64>((void*)v110, 0x0);
                                    u64 v112 = At<u64>((void*)v111, 0x8);
                                    ((void (*)(u64, f32))v112)(v110, m203);
                                }
                                self->mUnk530 = 0x0;
                                At<void*>(self, 0x538) = G_7101825338;
                                for (;;) {
                                    u32 t88 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t89 = (u32)(t88 + 0x1u);
                                    u32 t90 = t88;
                                    u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t91 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            tail18:;
                            u32 v113 = self->mUnk54;
                            At<u32>(loc34, 0x0) = 0x1;
                            u32 t92 = (u32)((v113 >> 10) & 0x1);
                            Fn_AssetRef_C1ERKS_((loc0 + 0x0), (loc38 + 0x0));
                            u64 v114 = At<u64>(loc38, 0x10);
                            At<u64>(loc0, 0x10) = v114;
                            new ((loc50 + 0x10)) Result(Fn_7100156A70((loc34 + 0x0), G_71013CF794, (u64)t66, 0x0, 0x0, (u64)t92, (loc0 + 0x0), (loc50 + 0x0)));
                            u64 v115 = At<u64>(loc50, 0x10);
                            At<u64>(loc50, 0x10) = 0x0;
                            u64 m223;
                            if (v115 == 0) {
                                for (;;) {
                                    u32 t93 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t94 = (u32)(t93 + 0x1u);
                                    u32 t95 = t93;
                                    u32 t96 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t95, t94, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t96 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m223 = (u64)(u64)G_7101825338;
                            } else {
                                u64 r46 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                At<u32>((void*)r46, 0x8) = 0x1;
                                At<void*>((void*)r46, 0x0) = (u8*)v93 + 0x10;
                                At<u64>((void*)r46, 0x10) = v115;
                                m223 = r46;
                            }
                            u64 v116 = At<u64>(loc50, 0x10);
                            if (!(v116 == 0)) {
                                At<u64>(loc50, 0x10) = 0x0;
                                u64 v117 = At<u64>((void*)v116, 0x0);
                                u64 v118 = At<u64>((void*)v117, 0x8);
                                ((void (*)(u64))v118)(v116);
                            }
                            u64 v119 = self->mUnk2B0;
                            if (v119 != v115) {
                                u64 v120 = self->mUnk2B8;
                                u32 m227;
                                for (;;) {
                                    u32 t97 = __atomic_load_n((u32*)((u8*)v120 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t98 = (u32)(t97 - 0x1u);
                                    u32 t99 = t97;
                                    u32 t100 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v120 + 0x8), &t99, t98, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t100 != 0) {
                                        continue;
                                    } else {
                                        m227 = t98;
                                        break;
                                    }
                                }
                                if ((s32)m227 <= (s32)0x0u) {
                                    u64 v121 = self->mUnk2B8;
                                    u64 v122 = At<u64>((void*)v121, 0x0);
                                    u64 v123 = At<u64>((void*)v122, 0x8);
                                    ((void (*)(u64))v123)(v121);
                                }
                                self->mUnk2B0 = v115;
                                self->mUnk2B8 = m223;
                                for (;;) {
                                    u32 t101 = __atomic_load_n((u32*)((u8*)m223 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t102 = (u32)(t101 + 0x1u);
                                    u32 t103 = t101;
                                    u32 t104 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m223 + 0x8), &t103, t102, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t104 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 m234;
                            for (;;) {
                                u32 t105 = __atomic_load_n((u32*)((u8*)m223 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t106 = (u32)(t105 - 0x1u);
                                u32 t107 = t105;
                                u32 t108 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m223 + 0x8), &t107, t106, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t108 != 0) {
                                    continue;
                                } else {
                                    m234 = t106;
                                    break;
                                }
                            }
                            if ((s32)m234 <= (s32)0x0u) {
                                u64 v124 = At<u64>((void*)m223, 0x0);
                                u64 v125 = At<u64>((void*)v124, 0x8);
                                ((void (*)(u64))v125)(m223);
                            }
                            Fn_7100019F00((loc0 + 0x0));
                            Fn_Init3600EC(self);
                            u64 v126 = self->mUnk2B0;
                            if (!(v126 == 0)) {
                                u32 v127 = (u32)At<u8>(self, 0x139);
                                if (((v127 >> 6) & 1) == 0) {
                                    goto tail19;
                                }
                                {
                                    f32 v128 = self->mUnkE4;
                                    if (!(v128 > 0.0f)) {
                                        goto tail19;
                                    }
                                    u64 v129 = self->mUnk530;
                                    if (!(v129 == 0)) {
                                        goto tail19;
                                    }
                                    goto tail21;
                                }
                                tail19:;
                                {
                                    u32 v130 = self->mUnk1190;
                                    if (!(v130 != 0x6u)) {
                                        goto tail22;
                                    }
                                    {
                                        if (v130 == 0x2u) {
                                            goto tail22;
                                        }
                                        goto tail23;
                                    }
                                    tail22:;
                                    {
                                        u64 r52 = Fn_71001571A0((u8*)self + 0x1000, (u8*)self + 0x38);
                                        if (!((((u32)r52 >> 0) & 1) == 0)) {
                                            u64 v131 = self->mUnk00;
                                            u64 v132 = At<u64>((void*)v131, 0xC0);
                                            ((void (*)(void*))v132)(self);
                                        }
                                    }
                                    tail23:;
                                }
                                tail21:;
                            }
                        }
                    }
                }
                Fn_7100019F00((loc38 + 0x0));
            }
            tail16:;
        }
        tail14:;
    }
    tail12:;
}
