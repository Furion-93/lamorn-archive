// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F84D94[] __asm__("g_7100F84D94");
extern u8 G_71013BEEDC[] __asm__("g_71013BEEDC");
extern u8 G_71013BEFB8[] __asm__("g_71013BEFB8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71002BF074(u64, void*) __asm__("Fn_71002BF074");
void Fn_71002C1EA0(void*, u64, f32, f32, f32, f32) __asm__("Fn_71002C1EA0");
void Fn_71002C1F14(void*, u64, f32, f32, f32, f32) __asm__("Fn_71002C1F14");
void Fn_7100348264(u64, void*, u64) __asm__("Fn_7100348264");
u64 Fn_71003483E0(void*, void*, u64) __asm__("Fn_71003483E0");
void Fn_7100348528(void*, void*, void*, f32, f32) __asm__("Fn_7100348528");
void Fn_Component4110E8_Start(u64, void*, f32) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_FunctorSmallVecPush5833F0(void*, void*) __asm__("_Z25FunctorSmallVecPush5833F0P15FunctorSmallVecPK12ShapeFunctor");
void Fn_LinkedValueOwner_UpdateLinkedValue(u64, void*) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj347BD4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x2C];
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0xCC];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x20];
    u32 mUnk16C;  // 0x16C
    u8 mPad170[0x4];
    u32 mUnk174;  // 0x174
    u8 mPad178[0x38];
    f32 mUnk1B0;  // 0x1B0
    f32 mUnk1B4;  // 0x1B4
    u8 mPad1B8[0x4];
    u32 mUnk1BC;  // 0x1BC
    u8 mUnk1C0;  // 0x1C0
    u8 mPad1C1[0x1];
    u8 mUnk1C2;  // 0x1C2
    u8 mUnk1C3;  // 0x1C3
};

void Fn_7100347BD4(Obj347BD4* self, u8* a1, u32 a2, f32 f0) __asm__("Fn_7100347BD4");

// 0x7100347BD4
void Fn_7100347BD4(Obj347BD4* self, u8* a1, u32 a2, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk16C;
    u64 m12;
    u64 m9;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x228A335Du);
    if (!ent0) {
        m9 = 0x0;
    } else {
        u64 m6;
        u64 m3;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m3 = m0;
        m6 = m3;
        m9 = m6;
    }
    m12 = m9;
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 != 0) {
            if (!((u32)a2 != 0x2u)) {  // warm 300
                u32 v6 = self->mUnk174;
                EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0x8BB84EB1u);
                if (ent1) {
                    u64 v7 = (u64)ent1;
                    At<void*>(loc8, 0x0) = self;
                    At<void*>(loc8, 0x8) = G_7100F84D94;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x0;
                    Fn_71002BF074(v7, (loc8 + 0x0));
                }
                At<u32>((void*)m12, 0x484) = 0x0;
                Fn_LinkedValueOwner_UpdateLinkedValue(m12, a1);
                u32 v12 = (u32)At<u8>((void*)m12, 0x553);
                if (v12 == 0) {
                    At<u8>((void*)m12, 0x3CC) = 0x0;
                } else {
                    u64 v13 = (u64)(s32)At<u32>((void*)m12, 0x100);
                    u64 v14 = At<u64>((void*)m12, 0xF8);
                    u64 t9 = (u64)&((Elem10*)((u8*)v14))[v13];
                    u64 v15 = At<u64>((void*)t9, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x78);
                    u64 r4 = ((u64 (*)(u64))v17)(v15);
                    if (!((((u32)r4 >> 0) & 1) != 0)) {
                        At<u8>((void*)m12, 0x3CC) = 0x0;
                    }
                }
                At<u8>((void*)m12, 0x553) = 0x1;
                self->mUnk1C0 = 0x0;
            }
        } else {
            u32 v18 = self->mUnk174;
            EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v18, 0x8BB84EB1u);
            if (ent2) {
                u64 v19 = (u64)ent2;
                At<void*>(loc8, 0x0) = self;
                At<void*>(loc8, 0x8) = G_7100F84D94;
                u32 v24 = (u32)At<u8>((void*)v19, 0x114);
                At<u64>(loc8, 0x10) = 0x0;
                At<u64>(loc8, 0x18) = 0x0;
                if (v24 != 0) {
                    Fn_71002C1EA0((u8*)v19 + 0x260, 0x1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    u64 v25 = At<u64>((void*)v19, 0x268);
                    At<u64>((void*)v19, 0x270) = v25;
                } else {
                    u32 v26 = At<u32>((void*)v19, 0x110);
                    if (v26 == 0xAu) {
                        Fn_71002C1F14((u8*)v19 + 0x110, 0x14, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                    }
                }
                Fn_FunctorSmallVecPush5833F0((u8*)v19 + 0x110, (loc8 + 0x0));
            }
            u64 v27 = self->mUnk30;
            f32 v28 = At<f32>((void*)v27, 0x8);
            At<f32>((void*)m12, 0x484) = v28;
            f32 t14 = v28 + 0.25f;
            At<f32>((void*)m12, 0x488) = t14;
            self->mUnk1C0 = 0x1;
            u32 v29 = self->mUnk16C;
            u64 m64;
            u64 m61;
            EntityBase* ent3 = FindTypedEntityOnce((EntityWorld*)a1, v29, 0x228A335Du);
            if (!ent3) {
                m61 = 0x0;
            } else {
                u64 m58;
                u64 m55;
                u64 m52;
                u64 v30 = (u64)ent3;
                m52 = v30;
                m55 = m52;
                m58 = m55;
                m61 = m58;
            }
            m64 = m61;
            u64 v35 = self->mUnk30;
            u32 v36 = (u32)At<u8>((void*)v35, 0x29);
            if (v36 == 0) {
                f32 v37 = self->mUnk1B4;
                Fn_Component4110E8_Start(m64, a1, v37);
            } else {
                u32 v38 = self->mUnk1BC;
                Fn_7100348264(m64, a1, (u64)v38);
            }
        }
    } else {
        u32 v39 = (u32)self->mUnk1C0;
        if (!(v39 == 0)) {
            u32 v40 = self->mUnk16C;
            u64 m87;
            u64 m84;
            EntityBase* ent4 = FindTypedEntityOnce((EntityWorld*)a1, v40, 0x228A335Du);
            if (!ent4) {
                m84 = 0x0;
            } else {
                u64 m81;
                u64 m78;
                u64 m75;
                u64 v41 = (u64)ent4;
                m75 = v41;
                m78 = m75;
                m81 = m78;
                m84 = m81;
            }
            m87 = m84;
            u64 v46 = self->mUnk30;
            u32 v47 = (u32)At<u8>((void*)v46, 0x29);
            if (v47 == 0) {
                f32 v48 = self->mUnk1B4;
                Fn_Component4110E8_Start(m87, a1, v48);
            } else {
                u32 v49 = self->mUnk1BC;
                Fn_7100348264(m87, a1, (u64)v49);
            }
        }
        u32 v50 = (u32)self->mUnk1C2;
        void* m129;
        if (v50 == 0) {
            m129 = a1;
        } else {
            f32 v51 = self->mUnk1B0;
            f32 m124;
            void* m125;
            if (!(v51 > 0.0f)) {
                u32 v52 = (u32)self->mUnk1C3;
                u64 m112;
                void* m111;
                if (v52 != 0) {
                    u64 v53 = self->mUnk30;
                    f32 v54 = At<f32>((void*)v53, 0x24);
                    void* m107;
                    if (!(v54 > 0.0f)) {
                        m107 = a1;
                    } else {
                        u64 t23 = (u64)(a1) + 0x6F0920ull;
                        u32 v55 = (u32)At<u8>((void*)t23, 0x0);
                        f32 m98;
                        f32 m97;
                        if (v55 == 0) {
                            m98 = 0.0f;
                            m97 = v54;
                        } else {
                            u64 v56 = self->mUnk20;
                            u64 v57 = At<u64>((void*)v56, 0x90);
                            u32 v58 = At<u32>((void*)v57, 0x0);
                            u32 t24 = (u32)(0x3039u + v58 * 0x41C64E6Du);
                            u32 t25 = (u32)(t24 & 0xFFFFFFFu);
                            At<u32>((void*)v57, 0x0) = t24;
                            f32 t26 = (f32)(u32)t25;
                            f32 t27 = t26 * 3.725290298461914e-09f;
                            u64 v59 = self->mUnk30;
                            f32 t28 = t27 * 100.0f;
                            f32 v60 = At<f32>((void*)v59, 0x24);
                            m98 = t28;
                            m97 = v60;
                        }
                        if (m98 <= m97) {
                            Fn_7100348528(self, a1, G_71013CE3C0, m97, m98);
                        }
                        m107 = a1;
                    }
                    u32 v61 = (u32)self->mUnk1C3;
                    u32 t29 = (u32)(v61 ^ 0x1u);
                    u64 t30 = (u64)((v61 == 0x0u) ? (u64)(u64)G_71013BEEDC : (u64)(u64)G_71013BEFB8);
                    self->mUnk1C3 = (u8)t29;
                    m112 = t30;
                    m111 = m107;
                } else {
                    self->mUnk1C3 = 0x1;
                    m112 = (u64)(u64)G_71013BEEDC;
                    m111 = a1;
                }
                u64 v62 = self->mUnk20;
                u32 v63 = At<u32>((void*)m112, 0x0);
                u32 v64 = self->mUnk18;
                At<u32>(loc8, 0x0) = v64;
                u64 v65 = At<u64>((void*)v62, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Fn_memcpy((loc8 + 0x4), v65, 0x30);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v66 = self->mUnk10;
                u64 v67 = (u64)(s32)At<u32>((void*)v66, 0x30);
                if (!((u32)v67 == 0)) {
                    u64 v68 = At<u64>((void*)v66, 0x38);
                    u64 t35 = (u64)(v67 << 6);
                    u64 l0 = v68;
                    u64 l1 = t35;
                    for (;;) {
                        u32 v69 = At<u32>((void*)l0, 0x0);
                        if (v69 == v63) {
                            Fn_FireConnection(self, m111, l0, (loc8 + 0x38), (loc8 + 0x0));
                        }
                        u64 t36 = (u64)(l1 - 0x40ull);
                        if (l1 != 0x40ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x40);
                            u64 nl1 = t36;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                ReleaseRefAtWarm1((u8*)loc8 + 0x40);
                u32 v74 = (u32)self->mUnk1C3;
                u64 v75 = self->mUnk30;
                u64 t41 = (u64)((v74 == 0x0u) ? 0x14ull : 0x1Cull);
                u64 t42 = (u64)((u8*)v75) + t41;
                f32 v76 = At<f32>((void*)t42, 0x0);
                u64 v77 = self->mUnk20;
                u64 t43 = (u64)((u8*)m111) + 0x6F0920ull;
                u32 v78 = (u32)At<u8>((void*)t43, 0x0);
                u64 v79 = At<u64>((void*)v77, 0x90);
                u32 v80 = At<u32>((void*)v79, 0x0);
                u32 m123;
                f32 m119;
                if (v78 == 0) {
                    m123 = v80;
                    m119 = 0.0f;
                } else {
                    u32 t44 = (u32)(0x3039u + v80 * 0x41C64E6Du);
                    u64 t45 = (u64)((v74 == 0x0u) ? 0x18ull : 0x20ull);
                    u64 t46 = (u64)((u8*)v75) + t45;
                    f32 v81 = At<f32>((void*)t46, 0x0);
                    u32 t47 = (u32)(t44 & 0xFFFFFFFu);
                    f32 t48 = (f32)(u32)t47;
                    f32 t49 = t48 * 3.725290298461914e-09f;
                    f32 t50 = t49 * v81;
                    m123 = t44;
                    m119 = t50;
                }
                u32 t51 = (u32)(0x3039u + m123 * 0x41C64E6Du);
                At<u32>((void*)v79, 0x0) = t51;
                u32 t52 = (u32)(t51 & 0xFFFFFFFu);
                f32 t53 = (f32)(u32)t52;
                f32 t54 = t53 * 3.725290298461914e-09f;
                f32 t55 = __builtin_elementwise_fma(t54, m119, v76);
                m124 = t55;
                m125 = m111;
            } else {
                f32 t56 = v51 - f0;
                m124 = t56;
                m125 = a1;
            }
            self->mUnk1B0 = m124;
            m129 = m125;
        }
        u32 v82 = (u32)At<u8>((void*)m12, 0x553);
        if (v82 == 0) {
            u32 v83 = self->mUnk40;
            if ((u32)(v83 + 0x1u) == 0) {
                At<u8>((void*)m12, 0x3CC) = 0x0;
            } else {
                u64 v84 = self->mUnk70;
                u32 v85 = self->mUnk78;
                At<u64>((void*)m12, 0x3C0) = v84;
                u32 v86 = (u32)At<u8>((void*)m12, 0x3CC);
                At<u32>((void*)m12, 0x3C8) = v85;
                if (!(v86 != 0)) {
                    At<u8>((void*)m12, 0x3CC) = 0x1;
                }
            }
        } else {
            u64 v87 = (u64)(s32)At<u32>((void*)m12, 0x100);
            u64 v88 = At<u64>((void*)m12, 0xF8);
            u64 t58 = (u64)&((Elem10*)((u8*)v88))[v87];
            u64 v89 = At<u64>((void*)t58, 0x0);
            u64 v90 = At<u64>((void*)v89, 0x0);
            u64 v91 = At<u64>((void*)v90, 0x78);
            u64 r19 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v91)(v89, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
            if (!((((u32)r19 >> 0) & 1) != 0)) {
                u32 v92 = self->mUnk40;
                if ((u32)(v92 + 0x1u) == 0) {
                    At<u8>((void*)m12, 0x3CC) = 0x0;
                } else {
                    u64 v93 = self->mUnk70;
                    u32 v94 = self->mUnk78;
                    At<u64>((void*)m12, 0x3C0) = v93;
                    u32 v95 = (u32)At<u8>((void*)m12, 0x3CC);
                    At<u32>((void*)m12, 0x3C8) = v94;
                    if (!(v95 != 0)) {
                        At<u8>((void*)m12, 0x3CC) = 0x1;
                    }
                }
            }
        }
        u32 v96 = self->mUnk148;
        if ((u32)(v96 + 0x1u) != 0) {
            u64 v97 = self->mUnk20;
            u64 v98 = At<u64>((void*)v97, 0x38);
            u64 r20 = Fn_71003483E0((u8*)self + 0x38, m129, v98);
            if ((((u32)r20 >> 0) & 1) != 0) {
                At<u32>(self, 0x1B8) = 0x0;
            } else {
                f32 v99 = At<f32>(self, 0x1B8);
                f32 t59 = v99 + f0;
                At<f32>(self, 0x1B8) = t59;
            }
        } else {
            At<u32>(self, 0x1B8) = 0x0;
        }
    }
}
