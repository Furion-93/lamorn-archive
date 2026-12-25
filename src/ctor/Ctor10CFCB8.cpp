// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71010CECB4[] __asm__("g_71010CECB4");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
void Fn_7100019A44(void*, void*, u64, u64) __asm__("Fn_7100019A44");
void Fn_71001EC92C(u64, void*, u32, u64, f32) __asm__("Fn_71001EC92C");
u32 Fn_71001ED3FC(void*, void*, f32) __asm__("Fn_71001ED3FC");
f32 Fn_7100354E14(void*, void*) __asm__("Fn_7100354E14");
f32 Fn_7100355EE4(u64, void*) __asm__("Fn_7100355EE4");
u32 Fn_7100BCE4C4(void*, void*, u64, f32) __asm__("Fn_7100BCE4C4");
u64 Fn_HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");

struct Obj10CFCB8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x11C];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x2];
    u8 mUnk13E;  // 0x13E
    u8 mPad13F[0x1];
    u8 mUnk140;  // 0x140
};

void Init10CFCB8(Obj10CFCB8* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x71010CFCB8
void Init10CFCB8(Obj10CFCB8* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = Fn_HandleOwner354BE4_Resolve(v1, a1);
    u32 v4 = self->mUnk18;
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v5 = At<u64>((void*)t5, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x10);
    ((void (*)(u64))v7)(v5);
    u32 v8 = At<u32>((void*)v5, 0xC8);
    u64 t6 = (u64)((u64)v8 & 0x1FFFFull);
    u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
    u64 v9 = At<u64>((void*)t8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x10);
    ((void (*)(u64))v11)(v9);
    u32 v12 = self->mUnk18;
    u64 v13 = At<u64>((void*)v9, 0x2E8);
    u64 m28;
    u64 m21;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v12, 0x228A335Du);
    if (!ent0) {
        m21 = 0x0;
    } else {
        u64 m14;
        u64 m7;
        u64 m0;
        u64 v14 = (u64)ent0;
        m0 = v14;
        m7 = m0;
        m14 = m7;
        m21 = m14;
    }
    m28 = m21;
    if ((u32)a2 == 0x2u) {
        u64 v19 = self->mUnk08;  // warm 300
        u32 v20 = (u32)At<u8>((void*)v19, 0x1DF);  // warm 300
        if (!(v20 == 0)) {  // warm 300
            u64 v21 = At<u64>((void*)v13, 0x0);
            At<u64>((void*)v21, 0x780) = 0x0;
            At<u64>((void*)v21, 0x778) = 0x0;
            At<u64>((void*)v21, 0x770) = 0x0;
            At<u64>((void*)v21, 0x768) = 0x0;
            u32 v22 = self->mUnk18;
            u64 t13 = (u64)((u64)v22 & 0x1FFFFull);
            u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
            u64 v23 = At<u64>((void*)t15, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x10);
            ((void (*)(u64))v25)(v23);
            u64 r6 = Fn_HandleOwner354BE4_Resolve(v23, a1);
            u64 v26 = At<u64>(G_71013BFAC4, 0);
            At<u64>((void*)r6, 0x334) = v26;
            u32 v27 = At<u32>(G_71013BFAC4, 0x8);
            At<u32>((void*)r6, 0x33C) = v27;
            u32 v28 = self->mUnk18;
            u64 t16 = (u64)((u64)v28 & 0x1FFFFull);
            u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
            u64 v29 = At<u64>((void*)t18, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x10);
            ((void (*)(u64))v31)(v29);
            u64 r8 = Fn_HandleOwner354BE4_Resolve(v29, a1);
            At<u32>((void*)r8, 0x340) = 0x3F800000;
        }
        u32 v32 = self->mUnk138;  // warm 300
        self->mUnk13E = 0x0;  // warm 300
        if (!((u32)(v32 + 0x1u) == 0)) {  // warm 300
            At<u8>((void*)m28, 0x460) = 0x0;
            self->mUnk138 = 0xFFFFFFFF;
        }
    } else {
        if ((u32)a2 == 0x1u) {
            u64 v33 = self->mUnk08;
            u32 v34 = (u32)At<u8>((void*)v33, 0x1DF);
            if (!(v34 == 0)) {
                u32 v35 = (u32)At<u8>((void*)v33, 0x1E0);
                if (!(v35 == 0)) {
                    u32 v36 = (u32)self->mUnk140;
                    f32 m33;
                    if (v36 == 0) {
                        At<u64>((void*)r1, 0x334) = 0x0;
                        At<u32>((void*)r1, 0x33C) = 0x3F800000;
                        m33 = 0.0f;
                    } else {
                        At<u64>((void*)r1, 0x334) = 0x3F800000;
                        At<u32>((void*)r1, 0x33C) = 0x3F800000;
                        u64 v37 = self->mUnk08;
                        f32 v38 = At<f32>((void*)v37, 0x1AC);
                        m33 = v38;
                    }
                    At<f32>((void*)r1, 0x340) = m33;
                }
            }
            u32 v39 = self->mUnk138;
            if (!((u32)(v39 + 0x1u) == 0)) {
                u32 v40 = (u32)At<u8>((void*)m28, 0x3BC);
                if (v40 == 0) {
                    At<u8>((void*)m28, 0x460) = 0x0;
                    self->mUnk138 = 0xFFFFFFFF;
                } else {
                    u32 v41 = At<u32>((void*)m28, 0xC8);
                    u64 t19 = (u64)((u64)v41 & 0x1FFFFull);
                    u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
                    u64 v42 = At<u64>((void*)t21, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x10);
                    ((void (*)(u64, f32))v44)(v42, 0.0f);
                    u64 v45 = At<u64>((void*)v42, 0x2E8);
                    u64 v46 = At<u64>((void*)v45, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x8);
                    f32 r10 = Fn_7100355EE4(m28, a1);
                    f32 m61;
                    if (((v39 >> 31) & 1) != 0) {
                        m61 = 1.0f;
                    } else {
                        u64 v48 = At<u64>((void*)v47, 0x8);
                        u32 v49 = (u32)At<u16>((void*)v48, 0x3C);
                        f32 m53;
                        if ((s32)v39 >= (s32)v49) {
                            m53 = 1.0f;
                        } else {
                            u64 v50 = At<u64>((void*)v48, 0x48);
                            u64 t22 = (u64)((u8*)v50) + ((u64)v39 << 3);
                            u64 v51 = At<u64>((void*)t22, 0x0);
                            f32 m45;
                            if (v51 == 0) {
                                m45 = 1.0f;
                            } else {
                                u64 v52 = At<u64>((void*)v51, 0x0);
                                u64 v53 = At<u64>((void*)v52, 0x78);
                                u32 r11 = ((u32 (*)(u64, void*, u64, u64))v53)(v51, (loc4 + 0x0), v47, 0x0);
                                f32 m42;
                                if ((u32)((u32)r11 & 0x5u) == 0) {
                                    m42 = 1.0f;
                                } else {
                                    f32 v54 = At<f32>(loc4, 0x18);
                                    m42 = v54;
                                }
                                m45 = m42;
                            }
                            m53 = m45;
                        }
                        m61 = m53;
                    }
                    f32 t23 = __builtin_fabsf(m61);
                    f32 v55 = At<f32>(G_71013BEEAC, 0);
                    if (t23 < v55) {
                        At<u8>((void*)m28, 0x460) = 0x0;
                        self->mUnk138 = 0xFFFFFFFF;
                    } else {
                        u64 v56 = At<u64>((void*)m28, 0x30);
                        f32 v57 = At<f32>((void*)v56, 0x110);
                        f32 t24 = m61 * v57;
                        if (!(!(t24 < r10))) {
                            At<u8>((void*)m28, 0x460) = 0x0;
                            self->mUnk138 = 0xFFFFFFFF;
                        }
                    }
                }
            }
            u32 v58 = self->mUnk18;
            u64 t25 = (u64)((u64)v58 & 0x1FFFFull);
            u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
            u64 v59 = At<u64>((void*)t27, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x10);
            ((void (*)(u64, f32, f32))v61)(v59, 0.0f, 0.0f);
            u32 v62 = At<u32>((void*)v59, 0xD8);
            u64 m114;
            if ((u32)(v62 + 0x1u) == 0) {
                m114 = 0x0;  // cold
            } else {
                u64 t28 = (u64)((u64)v62 & 0x1FFFFull);
                u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                u64 v63 = At<u64>((void*)t30, 0x0);
                u64 m106;
                if (v63 == 0) {
                    m106 = 0x0;  // cold
                } else {
                    u32 v64 = At<u32>((void*)v63, 0x18);
                    u64 m98;
                    if (v64 != v62) {
                        m98 = 0x0;  // cold
                    } else {
                        u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
                        u32 t31 = (u32)(v65 & 0x6u);
                        u64 m90;
                        if (t31 != 0x2u) {
                            m90 = 0x0;  // cold
                        } else {
                            u64 v66 = At<u64>((void*)v63, 0x0);
                            u64 v67 = At<u64>((void*)v66, 0x10);
                            u32 r13 = ((u32 (*)(u64))v67)(v63);
                            u64 m83;
                            if ((u32)r13 != 0x2C9D30Bu) {
                                m83 = 0x0;  // cold
                            } else {
                                m83 = v63;
                            }
                            m90 = m83;
                        }
                        m98 = m90;
                    }
                    m106 = m98;
                }
                m114 = m106;
            }
            f32 r14 = Fn_7100354E14(self, a1);
            u32 v68 = self->mUnk18;
            u64 t32 = (u64)((u64)v68 & 0x1FFFFull);
            u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
            u64 v69 = At<u64>((void*)t34, 0x0);
            u64 v70 = At<u64>((void*)v69, 0x0);
            u64 v71 = At<u64>((void*)v70, 0x10);
            ((void (*)(u64))v71)(v69);
            u64 v72 = (u64)(s32)At<u32>((void*)v69, 0x100);
            u64 v73 = At<u64>((void*)v69, 0xF8);
            u64 t36 = (u64)&((Elem10*)((u8*)v73))[v72];
            u64 v74 = At<u64>((void*)t36, 0x0);
            u64 v75 = At<u64>((void*)v74, 0x0);
            u64 v76 = At<u64>((void*)v75, 0x188);
            u64 r16 = ((u64 (*)(u64))v76)(v74);
            f32 v77 = At<f32>((void*)r16, 0x64);
            u32 v78 = (u32)At<u8>((void*)r16, 0x75);
            f32 t37 = v77 + 1.0f;
            f32 t38 = (v78 == 0x0u) ? 1.0f : t37;
            f32 v79 = At<f32>((void*)m114, 0xFC);
            f32 t39 = r14 * t38;
            u32 v80 = (u32)At<u8>((void*)m114, 0x100);
            if (v80 == 0) {
                At<f32>((void*)m114, 0xFC) = t39;  // cold
                At<u8>((void*)m114, 0x100) = 0x1;  // cold
                u64 v81 = (u64)(s32)At<u32>((void*)m114, 0x1A0);  // cold
                if (!((u32)v81 == 0)) {  // cold
                    u64 v82 = At<u64>((void*)m114, 0x1A8);  // cold
                    u64 t40 = (u64)(v82 + (v81 << 5));  // cold
                    f32 l0 = t39;  // cold
                    f32 l1 = v79;  // cold
                    u64 l2 = v82;  // cold
                    for (;;) {  // cold
                        u64 v83 = At<u64>((void*)l2, 0x0);  // cold
                        u64 v84 = At<u64>((void*)l2, 0x8);  // cold
                        u64 v85 = At<u64>((void*)l2, 0x10);  // cold
                        u64 t41 = (u64)(v83 + (u64)((s64)v85 >> 1));  // cold
                        u64 m116;  // cold
                        if ((((u32)v85 >> 0) & 1) == 0) {  // cold
                            m116 = v84;  // cold
                        } else {
                            u64 v86 = At<u64>((void*)t41, 0x0);  // cold
                            u64 t42 = (u64)((u8*)v86) + v84;  // cold
                            u64 v87 = At<u64>((void*)t42, 0x0);  // cold
                            m116 = v87;  // cold
                        }
                        Floats2f r17 = ((Floats2f (*)(u64, void*, void*, f32, f32))m116)(t41, a1, (u8*)m114 + 0xFC, l0, l1);  // cold
                        if ((u8*)((u64)l2 + 0x20) == (u8*)t40) {  // cold
                            break;
                        } else {
                            f32 nl0 = r17.f0;  // cold
                            f32 nl1 = r17.f1;  // cold
                            u64 nl2 = (u64)((u64)l2 + 0x20);  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            continue;
                        }
                    }
                }
            } else {
                if (!(v79 == t39)) {
                    At<f32>((void*)m114, 0xFC) = t39;  // cold
                    At<u8>((void*)m114, 0x100) = 0x1;  // cold
                    u64 v88 = (u64)(s32)At<u32>((void*)m114, 0x1A0);  // cold
                    if (!((u32)v88 == 0)) {  // cold
                        u64 v89 = At<u64>((void*)m114, 0x1A8);  // cold
                        u64 t43 = (u64)(v89 + (v88 << 5));  // cold
                        f32 l3 = t39;  // cold
                        f32 l4 = v79;  // cold
                        u64 l5 = v89;  // cold
                        for (;;) {  // cold
                            u64 v90 = At<u64>((void*)l5, 0x0);  // cold
                            u64 v91 = At<u64>((void*)l5, 0x8);  // cold
                            u64 v92 = At<u64>((void*)l5, 0x10);  // cold
                            u64 t44 = (u64)(v90 + (u64)((s64)v92 >> 1));  // cold
                            u64 m129;  // cold
                            if ((((u32)v92 >> 0) & 1) == 0) {  // cold
                                m129 = v91;  // cold
                            } else {
                                u64 v93 = At<u64>((void*)t44, 0x0);  // cold
                                u64 t45 = (u64)((u8*)v93) + v91;  // cold
                                u64 v94 = At<u64>((void*)t45, 0x0);  // cold
                                m129 = v94;  // cold
                            }
                            Floats2f r18 = ((Floats2f (*)(u64, void*, void*, f32, f32))m129)(t44, a1, (u8*)m114 + 0xFC, l3, l4);  // cold
                            if ((u8*)((u64)l5 + 0x20) == (u8*)t43) {  // cold
                                break;
                            } else {
                                f32 nl3 = r18.f0;  // cold
                                f32 nl4 = r18.f1;  // cold
                                u64 nl5 = (u64)((u64)l5 + 0x20);  // cold
                                l3 = nl3;  // cold
                                l4 = nl4;  // cold
                                l5 = nl5;  // cold
                                continue;
                            }
                        }
                    }
                }
            }
        } else {
            if (!((u32)a2 != 0)) {
                self->mUnk13E = 0x1;
                u64 v95 = At<u64>((void*)r1, 0x2E8);
                u64 v96 = At<u64>((void*)v95, 0x0);
                u64 v97 = self->mUnk08;
                u32 v98 = (u32)At<u8>((void*)v97, 0x1DF);
                if (!(v98 == 0)) {
                    u32 v99 = (u32)At<u8>((void*)v97, 0x1E0);
                    f32 m152;
                    if (v99 == 0) {
                        At<u64>((void*)r1, 0x334) = 0x0;
                        At<u32>((void*)r1, 0x33C) = 0x3F800000;
                        m152 = 0.0f;
                    } else {
                        u64 v100 = At<u64>((void*)v13, 0x0);
                        At<void*>((void*)v100, 0x768) = self;
                        At<void*>((void*)v100, 0x770) = G_71010CECB4;
                        At<u64>((void*)v100, 0x778) = 0x0;
                        At<u64>((void*)v100, 0x780) = 0x0;
                        At<u64>((void*)r1, 0x334) = 0x3F800000;
                        At<u32>((void*)r1, 0x33C) = 0x3F800000;
                        u64 v101 = self->mUnk08;
                        f32 v102 = At<f32>((void*)v101, 0x1AC);
                        m152 = v102;
                    }
                    At<f32>((void*)r1, 0x340) = m152;
                }
                Fn_7100019A44((u8*)v96 + 0x4D0, a1, v96, a3);
                f32 v103 = At<f32>((void*)m28, 0x444);
                f32 r20 = Fn_7100354E14(self, a1);
                f32 t46 = v103 - r20;
                f32 t47 = (t46 >= 0.0f) ? r20 : v103;
                f32 m159;
                f32 m160;
                if (!(t47 > 0.0f)) {
                    m159 = t47;
                    m160 = t46;
                } else {
                    f32 m158;
                    if (!(t47 < 0.5f)) {
                        m158 = t47;
                    } else {
                        At<u32>((void*)m28, 0x444) = 0x0;
                        m158 = 0.0f;
                    }
                    m159 = m158;
                    m160 = 0.5f;
                }
                f32 t48 = __builtin_fabsf(m159);
                At<f32>((void*)v96, 0x4D0) = t48;
                u32 v104 = (u32)At<u8>((void*)m28, 0x460);
                f32 m165;
                if (v104 != 0) {
                    f32 v105 = At<f32>((void*)m28, 0x45C);  // cold
                    m165 = v105;  // cold
                } else {
                    u64 v106 = (u64)(s32)At<u32>((void*)m28, 0x100);
                    u64 v107 = At<u64>((void*)m28, 0xF8);
                    u64 t50 = (u64)&((Elem10*)((u8*)v107))[v106];
                    u64 v108 = At<u64>((void*)t50, 0x0);
                    u64 v109 = At<u64>((void*)v108, 0x0);
                    u64 v110 = At<u64>((void*)v109, 0x60);
                    f32 r21 = ((f32 (*)(u64, void*, f32, f32))v110)(v108, a1, t48, m160);
                    m165 = r21;
                }
                u32 r22 = Fn_71001ED3FC((u8*)v96 + 0x4D0, a1, m165);
                f32 m208;
                if ((s32)(u32)r22 < (s32)0x2u) {
                    m208 = m165;
                } else {
                    u32 r23 = Fn_7100BCE4C4((u8*)v96 + 0x4D0, a1, v96, m165);
                    f32 m203;
                    if ((u32)((u32)r23 + 0x1u) == 0) {
                        m203 = m165;
                    } else {
                        u32 v111 = (u32)At<u8>((void*)m28, 0x3BC);
                        f32 m197;
                        if (v111 == 0) {
                            m197 = m165;
                        } else {
                            u32 v112 = At<u32>((void*)m28, 0xC8);
                            u64 t51 = (u64)((u64)v112 & 0x1FFFFull);
                            u64 t53 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t51];
                            u64 v113 = At<u64>((void*)t53, 0x0);
                            u64 v114 = At<u64>((void*)v113, 0x0);
                            u64 v115 = At<u64>((void*)v114, 0x10);
                            ((void (*)(u64))v115)(v113);
                            u64 v116 = At<u64>((void*)v113, 0x2E8);
                            u64 v117 = At<u64>((void*)v116, 0x0);
                            u64 v118 = At<u64>((void*)v117, 0x8);
                            f32 r25 = Fn_7100355EE4(m28, a1);
                            f32 m187;
                            if ((((u32)r23 >> 31) & 1) != 0) {
                                m187 = 1.0f;
                            } else {
                                u64 v119 = At<u64>((void*)v118, 0x8);
                                u32 v120 = (u32)At<u16>((void*)v119, 0x3C);
                                f32 m179;
                                if ((s32)(u32)r23 >= (s32)v120) {
                                    m179 = 1.0f;
                                } else {
                                    u64 v121 = At<u64>((void*)v119, 0x48);
                                    u64 t54 = (u64)((u8*)v121) + ((u64)(u32)(u32)r23 << 3);
                                    u64 v122 = At<u64>((void*)t54, 0x0);
                                    f32 m171;
                                    if (v122 == 0) {
                                        m171 = 1.0f;
                                    } else {
                                        u64 v123 = At<u64>((void*)v122, 0x0);
                                        u64 v124 = At<u64>((void*)v123, 0x78);
                                        u32 r26 = ((u32 (*)(u64, void*, u64, u64))v124)(v122, (loc4 + 0x0), v118, 0x0);
                                        f32 m168;
                                        if ((u32)((u32)r26 & 0x5u) == 0) {
                                            m168 = 1.0f;
                                        } else {
                                            f32 v125 = At<f32>(loc4, 0x18);
                                            m168 = v125;
                                        }
                                        m171 = m168;
                                    }
                                    m179 = m171;
                                }
                                m187 = m179;
                            }
                            f32 t55 = __builtin_fabsf(m187);
                            f32 v126 = At<f32>(G_71013BEEAC, 0);
                            f32 m195;
                            if (t55 < v126) {
                                m195 = m165;
                            } else {
                                u64 v127 = At<u64>((void*)m28, 0x30);
                                f32 v128 = At<f32>((void*)v127, 0x110);
                                f32 t56 = m187 * v128;
                                f32 m192;
                                if (t56 < r25) {
                                    m192 = m165;
                                } else {
                                    f32 v129 = At<f32>((void*)v96, 0x524);
                                    At<u8>((void*)m28, 0x460) = 0x1;
                                    At<f32>((void*)m28, 0x45C) = v129;
                                    self->mUnk138 = (u32)r23;
                                    m192 = v129;
                                }
                                m195 = m192;
                            }
                            m197 = m195;
                        }
                        m203 = m197;
                    }
                    m208 = m203;
                }
                u64 v130 = At<u64>((void*)m28, 0x20);
                u64 v131 = At<u64>((void*)v130, 0x38);
                f32 v132 = At<f32>((void*)v131, 0x8);
                f32 v133 = At<f32>((void*)v131, 0x18);
                f32 v134 = At<f32>((void*)v131, 0x28);
                f32 t57 = m208 * v132;
                f32 t58 = m208 * v133;
                At<f32>((void*)v96, 0x630) = t57;
                f32 t59 = m208 * v134;
                At<f32>((void*)v96, 0x634) = t58;
                At<f32>((void*)v96, 0x638) = t59;
            }
        }
    }
    Fn_71001EC92C(v13, a1, (u64)(u32)a2, a3, f0);
}
