// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_710190650C __asm__("g_710190650C");
extern u8 G_7101908000[] __asm__("g_7101908000");
extern u8 G_7101908218[] __asm__("g_7101908218");
extern u8 G_710190821C[] __asm__("g_710190821C");
extern u32 G_7101908220 __asm__("g_7101908220");
extern u32 G_7101908224 __asm__("g_7101908224");
extern u32 G_7101908228 __asm__("g_7101908228");
void Fn_71001CE8B0(u32, void*, void*) __asm__("Fn_71001CE8B0");
u64 Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Get2D5218(void*, void*, u32) __asm__("_Z9Get2D5218P9Obj2D5218Phm");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj1CDDEC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x34];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x474];
    u32 mUnk5D4;  // 0x5D4
};

void Fn_71001CDDEC(Obj1CDDEC* self, u8* a1, u8* a2) __asm__("Fn_71001CDDEC");

// 0x71001CDDEC
void Fn_71001CDDEC(Obj1CDDEC* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = At<u32>(a2, 0x0);
    u32 v1 = self->mUnk120;
    if (v0 != v1) {
        u64 t0 = (u64)((u64)(u64)self + 0x4DD8ull);
        u32 t1 = (u32)(((u32)(v0 + 0x1u) != 0) ? 1 : 0);
        At<u8>((void*)t0, 0x19) = (u8)t1;
        At<u8>((void*)t0, 0x1A) = (u8)t1;
        u32 t2 = (u32)(((u32)(v1 + 0x1u) != 0) ? 1 : 0);
        u32 t3 = (u32)(((u32)(v1 + 0x1u) != 0) ? 0x0u : t1);
        At<u8>((void*)t0, 0x1B) = (u8)t3;
        u32 t4 = (u32)(((u32)(v0 + 0x1u) != 0) ? 0x0u : t2);
        At<u8>((void*)t0, 0x1C) = (u8)t4;
        u32 v2 = At<u32>(a2, 0x0);
        self->mUnk120 = v2;
        u64 v3 = self->mUnk30;
        f32 m0;
        if ((u32)(v0 + 0x1u) == 0) {
            m0 = 0.0f;
        } else {
            f32 v4 = At<f32>((void*)v3, 0x1A8);
            m0 = v4;
        }
        At<f32>((void*)t0, 0x0) = m0;
        f32 v5 = At<f32>((void*)v3, 0x1AC);
        At<f32>((void*)t0, 0x4) = v5;
        u64 r0 = Fn_Get2D5218(self, a1, 0x0);
        u32 t5 = (u32)((u32)r0 & 0x1u);
        At<u8>((void*)t0, 0x1D) = (u8)t5;
        void* m47;
        if ((u32)(v1 + 0x1u) == 0) {
            m47 = a1;
        } else {
            u64 t6 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
            u64 v6 = At<u64>((void*)t8, 0x0);
            if (!(v6 == 0)) {
                u32 v7 = At<u32>((void*)v6, 0x18);
                if (!(v7 != v1)) {
                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t9 = (u32)(v8 & 0x6u);
                    if (!(t9 != 0x2u)) {
                        u64 v9 = At<u64>((void*)v6, 0x20);
                        if (!(v9 == 0)) {
                            u64 v10 = At<u64>((void*)v9, 0xF0);
                            u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
                            u64 m3;
                            u64 m9;
                            if ((u32)v11 == 0) {
                                m3 = v10;
                                goto tail0;
                            }
                            {
                                u64 t10 = (u64)(v11 << 2);
                                u64 l0 = v10;
                                u64 l1 = t10;
                                for (;;) {
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u32 v12 = At<u32>((void*)l0, 0x0);
                                    if (v12 == 0x9E20D0AFu) {
                                        m3 = l0;
                                        goto tail0;
                                    } else {
                                        u64 t11 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl1 = t11;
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
                                u64 t12 = (u64)&((f32*)(v10))[v11];
                                u64 m5;
                                if (m3 == t12) {
                                    m5 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v13 = At<u64>((void*)v9, 0xB0);
                                    u64 t13 = (u64)(m3 - v10);
                                    u64 t14 = (u64)(v13 + t13);
                                    m5 = t14;
                                }
                                m9 = m5;
                            }
                            tail1:;
                            u32 v14 = At<u32>((void*)m9, 0x0);
                            if (!((u32)(v14 + 0x1u) == 0)) {
                                u64 t15 = (u64)((u64)v14 & 0x1FFFFull);
                                u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                                u64 v15 = At<u64>((void*)t17, 0x0);
                                if (!(v15 == 0)) {
                                    u32 v16 = At<u32>((void*)v15, 0x18);
                                    if (!(v16 != v14)) {
                                        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                                        u32 t18 = (u32)(v17 & 0x6u);
                                        if (!(t18 != 0x2u)) {
                                            u64 v18 = At<u64>((void*)v15, 0x0);
                                            u64 v19 = At<u64>((void*)v18, 0x10);
                                            u64 r1 = ((u64 (*)(u64))v19)(v15);
                                            if (!((u32)r1 != 0x9E20D0AFu)) {
                                                u64 v20 = self->mUnk20;
                                                void* m12;
                                                if (v20 != 0) {
                                                    m12 = (u8*)v20 + 0x18;
                                                } else {
                                                    m12 = G_71013CE3C0;
                                                }
                                                u64 v21 = At<u64>((void*)v15, 0xD8);
                                                u32 v22 = At<u32>((void*)v15, 0x38);
                                                u64 m15;
                                                if (v22 == 0) {
                                                    m15 = v21;
                                                    goto tail2;
                                                }
                                                {
                                                    u32 v23 = At<u32>((void*)m12, 0x0);
                                                    u64 t19 = (u64)(s32)v22;
                                                    u64 t20 = (u64)(t19 << 2);
                                                    u64 l2 = v21;
                                                    u64 l3 = t20;
                                                    for (;;) {
                                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                                        u32 v24 = At<u32>((void*)l2, 0x0);
                                                        if (v24 == v23) {
                                                            m15 = l2;
                                                            goto tail2;
                                                        } else {
                                                            u64 t21 = (u64)(l3 - 0x4ull);
                                                            if (l3 != 0x4ull) {
                                                                u64 nl3 = t21;
                                                                l2 = nl2;
                                                                l3 = nl3;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    goto tail3;
                                                }
                                                tail2:;
                                                {
                                                    u64 t22 = (u64)&((f32*)(v21))[(u64)(s32)v22];
                                                    if (!(m15 == t22)) {
                                                        u32 m17;
                                                        if ((u64)((u64)m15 + 0x4) == t22) {
                                                            m17 = v22;
                                                        } else {
                                                            u32 t23 = (u32)(v22 - 0x1u);
                                                            u64 t24 = (u64)&((f32*)(v21))[(u64)(s32)t23];
                                                            u32 v25 = At<u32>((void*)t24, 0x0);
                                                            At<u32>((void*)m15, 0x0) = v25;
                                                            u32 v26 = At<u32>((void*)v15, 0x38);
                                                            m17 = v26;
                                                        }
                                                        u32 t25 = (u32)(m17 - 0x1u);
                                                        At<u32>((void*)v15, 0x38) = t25;
                                                        u32 v27 = (u32)At<u8>((void*)v15, 0x3C);
                                                        u64 t26 = (u64)((v27 == 0x0u) ? 0x40ull : 0xC8ull);
                                                        u64 t27 = (u64)((u8*)v15) + t26;
                                                        u32 v28 = At<u32>((void*)t27, 0x0);
                                                        u32 t28 = (u32)(v28 - 0x1u);
                                                        u64 t29 = (u64)((u8*)v15) + t26;
                                                        At<u32>((void*)t29, 0x0) = t28;
                                                    }
                                                }
                                                tail3:;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m47 = a1;
        }
        u32 v29 = self->mUnk120;
        if (!((u32)(v29 + 0x1u) == 0)) {
            u32 v30 = (u32)At<u8>((void*)t0, 0x1D);
            At<u32>((void*)t0, 0x8) = 0x0;
            At<u8>((void*)t0, 0x21) = 0x0;
            if (v30 == 0) {
                At<u32>((void*)t0, 0x14) = 0x0;
            }
            u64 t30 = (u64)((u64)v29 & 0x1FFFFull);
            u64 t32 = (u64)&((Elem10*)((u8*)m47 + 0x570160))[t30];
            u64 v31 = At<u64>((void*)t32, 0x0);
            if (!(v31 == 0)) {
                u32 v32 = At<u32>((void*)v31, 0x18);
                if (!(v32 != v29)) {
                    u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                    u32 t33 = (u32)(v33 & 0x6u);
                    if (!(t33 != 0x2u)) {
                        u64 v34 = At<u64>((void*)v31, 0x20);
                        if (!(v34 == 0)) {
                            u64 v35 = At<u64>((void*)v34, 0xF0);
                            u64 v36 = (u64)(s32)At<u32>((void*)v34, 0xE8);
                            u64 m51;
                            u64 m57;
                            if ((u32)v36 == 0) {
                                m51 = v35;
                                goto tail4;
                            }
                            {
                                u64 t34 = (u64)(v36 << 2);
                                u64 l4 = v35;
                                u64 l5 = t34;
                                for (;;) {
                                    u64 nl4 = (u64)((u64)l4 + 0x4);
                                    u32 v37 = At<u32>((void*)l4, 0x0);
                                    if (v37 == 0x9E20D0AFu) {
                                        m51 = l4;
                                        goto tail4;
                                    } else {
                                        u64 t35 = (u64)(l5 - 0x4ull);
                                        if (l5 != 0x4ull) {
                                            u64 nl5 = t35;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m57 = (u64)(u64)G_71013CE3C0;
                                goto tail5;
                            }
                            tail4:;
                            {
                                u64 t36 = (u64)&((f32*)(v35))[v36];
                                u64 m53;
                                if (m51 == t36) {
                                    m53 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v38 = At<u64>((void*)v34, 0xB0);
                                    u64 t37 = (u64)(m51 - v35);
                                    u64 t38 = (u64)(v38 + t37);
                                    m53 = t38;
                                }
                                m57 = m53;
                            }
                            tail5:;
                            u32 v39 = At<u32>((void*)m57, 0x0);
                            if (!((u32)(v39 + 0x1u) == 0)) {
                                u64 t39 = (u64)((u64)v39 & 0x1FFFFull);
                                u64 t41 = (u64)&((Elem10*)((u8*)m47 + 0x570160))[t39];
                                u64 v40 = At<u64>((void*)t41, 0x0);
                                if (!(v40 == 0)) {
                                    u32 v41 = At<u32>((void*)v40, 0x18);
                                    if (!(v41 != v39)) {
                                        u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                                        u32 t42 = (u32)(v42 & 0x6u);
                                        if (!(t42 != 0x2u)) {
                                            u64 v43 = At<u64>((void*)v40, 0x0);
                                            u64 v44 = At<u64>((void*)v43, 0x10);
                                            u64 r2 = ((u64 (*)(u64))v44)(v40);
                                            if (!((u32)r2 != 0x9E20D0AFu)) {
                                                u64 v45 = self->mUnk20;
                                                void* m60;
                                                if (v45 != 0) {
                                                    m60 = (u8*)v45 + 0x18;
                                                } else {
                                                    m60 = G_71013CE3C0;
                                                }
                                                u32 v46 = At<u32>((void*)m60, 0x0);
                                                At<u32>(loc8, 0x0) = v46;
                                                u64 v47 = (u64)(s32)At<u32>((void*)v40, 0x38);
                                                u64 v48 = At<u64>((void*)v40, 0xD8);
                                                u64 m77;
                                                if ((u32)v47 == 0) {
                                                    m77 = v48;
                                                    goto tail6;
                                                }
                                                {
                                                    u64 t43 = (u64)(v47 << 2);
                                                    u64 l6 = v48;
                                                    u64 l7 = t43;
                                                    for (;;) {
                                                        u64 nl6 = (u64)((u64)l6 + 0x4);
                                                        u32 v49 = At<u32>((void*)l6, 0x0);
                                                        if (v49 == v46) {
                                                            m77 = l6;
                                                            goto tail6;
                                                        } else {
                                                            u64 t44 = (u64)(l7 - 0x4ull);
                                                            if (l7 != 0x4ull) {
                                                                u64 nl7 = t44;
                                                                l6 = nl6;
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                u32 v50 = (u32)At<u8>((void*)v40, 0x3C);
                                                                u64 m62;
                                                                if (v50 != 0) {
                                                                    u64 v51 = (u64)(s32)At<u32>((void*)v40, 0xCC);
                                                                    if (!((u64)((u64)v47 + 0x1) <= v51)) {
                                                                        u64 t45 = (u64)(v51 << 1);
                                                                        m62 = t45;
                                                                        goto tail7;
                                                                    }
                                                                } else {
                                                                    if ((u64)((u64)v47 + 0x1) > 0x20ull) {
                                                                        m62 = 0x40;
                                                                        goto tail7;
                                                                    }
                                                                }
                                                                goto tail8;
                                                                tail7:;
                                                                {
                                                                    u64 t46 = (u64)((m62 > 0x1ull) ? m62 : 0x0ull + 1);
                                                                    u64 l8 = t46;
                                                                    for (;;) {
                                                                        u64 t47 = (u64)(l8 << 1);
                                                                        if (l8 < (u64)((u64)v47 + 0x1)) {
                                                                            l8 = t47;
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    Fn_710026E1E0((u8*)v40 + 0x38, l8);
                                                                }
                                                                tail8:;
                                                                Fn_710026DFF8((u8*)v40 + 0x38, (loc8 + 0x0));
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    goto tail9;
                                                }
                                                tail6:;
                                                {
                                                    u64 t48 = (u64)&((f32*)(v48))[v47];
                                                    if (!(m77 != t48)) {
                                                        u32 v52 = (u32)At<u8>((void*)v40, 0x3C);
                                                        u64 m79;
                                                        if (v52 != 0) {
                                                            u64 v53 = (u64)(s32)At<u32>((void*)v40, 0xCC);
                                                            if (!((u64)((u64)v47 + 0x1) <= v53)) {
                                                                u64 t49 = (u64)(v53 << 1);
                                                                m79 = t49;
                                                                goto tail10;
                                                            }
                                                        } else {
                                                            if ((u64)((u64)v47 + 0x1) > 0x20ull) {
                                                                m79 = 0x40;
                                                                goto tail10;
                                                            }
                                                        }
                                                        goto tail11;
                                                        tail10:;
                                                        {
                                                            u64 t50 = (u64)((m79 > 0x1ull) ? m79 : 0x0ull + 1);
                                                            u64 l9 = t50;
                                                            for (;;) {
                                                                u64 t51 = (u64)(l9 << 1);
                                                                if (l9 < (u64)((u64)v47 + 0x1)) {
                                                                    l9 = t51;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            Fn_710026E1E0((u8*)v40 + 0x38, l9);
                                                        }
                                                        tail11:;
                                                        Fn_710026DFF8((u8*)v40 + 0x38, (loc8 + 0x0));
                                                    }
                                                }
                                                tail9:;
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
        u32 v54 = self->mUnk120;
        u64 v55 = self->mUnk158;
        u32 m146;
        if (v55 == 0) {
            m146 = v54;
        } else {
            u64 l11 = v55;
            for (;;) {
                u64 v56 = At<u64>((void*)l11, 0x18);
                u64 v57 = At<u64>((void*)l11, 0x20);
                u64 v58 = At<u64>((void*)l11, 0x28);
                u64 t52 = (u64)(v56 + (u64)((s64)v58 >> 1));
                u64 m135;
                if ((((u32)v58 >> 0) & 1) == 0) {
                    m135 = v57;
                } else {
                    u64 v59 = At<u64>((void*)t52, 0x0);
                    u64 t53 = (u64)((u8*)v59) + v57;
                    u64 v60 = At<u64>((void*)t53, 0x0);
                    m135 = v60;
                }
                u64 v61 = At<u64>((void*)l11, 0x10);
                ((u64 (*)(u64, void*, u32))m135)(t52, m47, (u64)v54);
                if (v61 != 0) {
                    u64 nl11 = v61;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
            u32 v62 = self->mUnk120;
            m146 = v62;
        }
        u64 t54 = (u64)(((u32)(m146 + 0x1u) == 0) ? (u64)(u64)G_710190821C : (u64)(u64)G_7101908218);
        u32 v63 = At<u32>((void*)t54, 0x0);
        Fn_71001CE8B0((u64)v63, m47, self);
        u32 v64 = self->mUnk5D4;
        u32 v65 = G_710190650C;
        u32 m154;
        if (v64 != v65) {
            Fn_71001CE8B0((u64)v64, m47, self);
            u32 v66 = G_710190650C;
            self->mUnk5D4 = v66;
            m154 = v66;
        } else {
            m154 = v64;
        }
        u32 v67 = self->mUnk120;
        if (!((u32)(v67 + 0x1u) == 0)) {
            u64 t55 = (u64)((u64)v67 & 0x1FFFFull);
            u64 t56 = (u64)((u64)(u64)m47 + (t55 << 4));
            u64 t57 = (u64)((u8*)t56) + 0x570160ull;
            u64 v68 = At<u64>((void*)t57, 0x0);
            u32 m166;
            u32 m167;
            if (v68 == 0) {
                goto tail12;
            }
            {
                u32 v69 = At<u32>((void*)v68, 0x18);
                if (v69 != v67) {
                    goto tail12;
                }
                u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                u32 t58 = (u32)(v70 & 0x6u);
                if (t58 != 0x2u) {
                    goto tail12;
                }
                u64 v71 = At<u64>((void*)v68, 0x20);
                if (v71 == 0) {
                    goto tail12;
                }
                u64 v72 = At<u64>((void*)v71, 0x20);
                u32 v73 = G_7101908228;
                u32 v74 = At<u32>((void*)v71, 0x18);
                At<u32>(loc8, 0x0) = v74;
                u64 v75 = At<u64>((void*)v72, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Fn_memcpy((loc8 + 0x4), v75, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v76 = self->mUnk10;
                u64 v77 = (u64)(s32)At<u32>((void*)v76, 0x30);
                if (!((u32)v77 == 0)) {
                    u64 v78 = At<u64>((void*)v76, 0x38);
                    u64 t63 = (u64)(v77 << 6);
                    u64 l12 = v78;
                    u64 l13 = t63;
                    for (;;) {
                        u64 nl12 = (u64)((u64)l12 + 0x40);
                        u32 v79 = At<u32>((void*)l12, 0x0);
                        if (v79 == v73) {
                            Fn_FireConnection(self, m47, l12, (loc8 + 0x38), (loc8 + 0x0));
                        }
                        u64 t64 = (u64)(l13 - 0x40ull);
                        if (l13 != 0x40ull) {
                            u64 nl13 = t64;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                ReleaseRefAt((u8*)loc8 + 0x40);
                u32 v84 = (u32)At<u16>((void*)v71, 0x8C);
                u32 m161;
                u32 m162;
                if (((v84 >> 7) & 1) == 0) {
                    m161 = m154;
                    m162 = m154;
                } else {
                    u32 v85 = G_7101908220;
                    u32 v86 = G_7101908224;
                    m161 = v85;
                    m162 = v86;
                }
                m166 = m161;
                m167 = m162;
                goto tail14;
            }
            tail12:;
            {
                m166 = m154;
                m167 = m154;
            }
            tail14:;
            u32 v87 = G_710190650C;
            if (!(m166 == v87)) {
                Fn_71001CE8B0((u64)m166, m47, self);
                self->mUnk5D4 = m167;
            }
        }
    }
}
