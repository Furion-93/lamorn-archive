// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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

extern ENGINE_API u8 G_7101784EC8[] __asm__("g_7101784EC8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018239D0[] __asm__("g_71018239D0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018745E8[] __asm__("g_71018745E8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101874BF0[] __asm__("g_7101874BF0");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*, u64) __asm__("Fn_7100019F00");
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
Floats4f Fn_710040E874(void*, u64, void*) __asm__("Fn_710040E874");
void Fn_710049BFE8(u64, void*, void*, u32) __asm__("Fn_710049BFE8");
u64 Fn_7100E40628(u64) __asm__("Fn_7100E40628");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Fn_Init40E9C0(u64, void*) __asm__("_Z10Init40E9C0P9Obj40E9C0m");
void Fn_Init40EB40(u64, u32) __asm__("_Z10Init40EB40P9Obj40EB40m");
Result Fn_Init40ECC8(u64) __asm__("_Z10Init40ECC8P9Obj40ECC8");
u64 Fn_SetArrayFindAE9188(u64, u32, void*, u32) __asm__("_Z18SetArrayFindAE9188P14SetArrayAE9188h9KeyE40B88i");

struct Obj40E298 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD8];
    u8 mUnk110;  // 0x110
    u8 mPad111[0x7];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x70];
    u32 mUnk190;  // 0x190
    u8 mPad194[0xC];
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x8];
    u32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0xC];
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x14];
    u32 mUnk1E0;  // 0x1E0
};

void Init40E298(Obj40E298* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710040E298
void Init40E298(Obj40E298* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc30[0x80];
    alignas(8) u8 loc8[0x28];
    u64 r0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk118;
    u64 v1 = At<u64>(G_7101822E08, 0);
    if (v0 != 0) {
        u64 v2 = At<u64>(a1, 0x6F02E8);
        if (!(v2 == 0)) {
            new ((loc30 + 0x0)) Result(Fn_Init40ECC8(v2));
            u64 v3 = At<u64>((void*)v0, 0xA0);
            u64 v4 = At<u64>(loc30, 0x0);
            if (!(v3 == v4)) {
                u64 v5 = At<u64>((void*)v0, 0xA8);
                u32 m1;
                u32 t1 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m1 = t1;
                if ((s32)m1 <= (s32)0x0u) {
                    u64 v6 = At<u64>((void*)v0, 0xA8);
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    ((void (*)(u64))v8)(v6);
                }
                u64 v9 = At<u64>(loc30, 0x0);
                u64 v10 = At<u64>(loc30, 0x8);
                At<u64>(loc30, 0x0) = 0x0;
                At<u64>(loc30, 0x8) = v1;
                At<u64>((void*)v0, 0xA0) = v9;
                At<u64>((void*)v0, 0xA8) = v10;
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v11 = At<u64>(loc30, 0x8);
            u32 m7;
            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m7 = t9;
            if ((s32)m7 <= (s32)0x0u) {
                u64 v12 = At<u64>(loc30, 0x8);
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                ((void (*)(u64))v14)(v12);
            }
        }
    } else {
        u32 v15 = (u32)self->mUnk110;
        u64 m67;
        if (v15 == 0) {
            m67 = r0;
        } else {
            Floats4f r4 = Fn_AssetRef_C1ERKS_((loc30 + 0x48), (u8*)self + 0x100);
            u64 r5 = Fn_AssetRef_Get((loc30 + 0x48));
            u64 v16 = self->mUnk20;
            u64 v17 = self->mUnk30;
            u64 v18 = At<u64>(a1, 0x6F02A0);
            u64 v19 = At<u64>((void*)r5, 0x8);
            At<u64>(loc30, 0x58) = v19;
            u64 v20 = At<u64>((void*)v16, 0x90);
            u32 v21 = (u32)At<u8>((void*)v17, 0x44);
            u64 v22 = At<u64>(G_7101874E00, 0);
            u32 v23 = (u32)At<u8>((void*)v18, 0x18);
            u32 v24 = At<u32>((void*)v20, 0xC);
            u64 m11;
            u32 m12;
            u32 m10;
            u64 m8;
            if (v23 != 0) {
                u64 v25 = At<u64>((void*)v18, 0x10);
                At<u32>(loc8, 0x14) = v21;
                At<u32>(loc8, 0x8) = v24;
                At<u64>(loc8, 0x0) = v20;
                u64 r6 = Fn_7100E40628(v25);
                u64 v26 = At<u64>(loc8, 0x0);
                u32 v27 = At<u32>(loc8, 0x8);
                u32 v28 = At<u32>(loc8, 0x14);
                m11 = v26;
                m12 = v28;
                m10 = v27;
                m8 = r6;
            } else {
                m11 = v20;
                m12 = v21;
                m10 = v24;
                m8 = (u64)(u64)G_7101874BF0;
            }
            u32 v29 = (u32)At<u8>((void*)v18, 0xF8);
            u64 m24;
            u64 m21;
            u32 m23;
            if (((v29 >> 2) & 1) != 0) {
                At<u32>(loc8, 0x14) = m12;
                u64 v30 = self->mUnk10;
                At<u64>(loc8, 0x8) = v22;
                u64 v31 = At<u64>((void*)v30, 0x10);
                u64 v32 = At<u64>((void*)v30, 0x18);
                At<u64>(loc30, 0x0) = v31;
                At<u64>(loc30, 0x8) = v32;
                u64 v33 = (u64)(s32)At<u32>((void*)v18, 0x58);
                u64 v34 = At<u64>((void*)v18, 0x60);
                u64 t12 = (u64)((u64)((u64)v33 - 0x1) << 3);
                u64 t13 = (u64)((u8*)v34) + t12;
                u32 v35 = At<u32>((void*)t13, 0x0);
                u64 m19;
                if (v35 != m10) {
                    u64 m17;
                    u64 t15 = (u64)(v33 << 3);
                    u8* e1 = (u8*)((u64)((u8*)v34 + (t15)));
                    if ((u8*)v34 == e1) {
                        u64 t14 = (u64)(v34 + (v33 << 3));
                        u64 m13;
                        if ((u8*)t14 == (u8*)v34) {
                            m13 = 0xFFFFFFFF;
                        } else {
                            u32 v36 = (u32)At<u8>((void*)v34, 0x4);
                            u64 r7 = Fn_SetArrayFindAE9188(m8, (u64)v36, (loc30 + 0x0), 0x7);
                            m13 = r7;
                        }
                        m17 = m13;
                    } else {
                        u64 m15;
                        u8* l0 = (u8*)(v34);
                        for (;;) {
                            u32 v37 = At<u32>(l0, 0x0);
                            if (v37 == m10) {
                                u64 t16 = (u64)(v34 + (v33 << 3));
                                if ((u64)l0 == t16) {
                                    m15 = 0xFFFFFFFF;
                                    break;
                                } else {
                                    u32 v38 = (u32)At<u8>(l0, 0x4);
                                    u64 r8 = Fn_SetArrayFindAE9188(m8, (u64)v38, (loc30 + 0x0), 0x7);
                                    m15 = r8;
                                    break;
                                }
                            } else {
                                u8* nl0 = l0 + 0x8;
                                if (nl0 != e1) {
                                    l0 = nl0;
                                    continue;
                                } else {
                                    m15 = 0xFFFFFFFF;
                                    break;
                                }
                            }
                        }
                        m17 = m15;
                    }
                    m19 = m17;
                } else {
                    u64 t18 = (u64)(v34 + ((u64)((u64)v33 - 0x1) << 3));
                    u64 t19 = (u64)(t18 + 0x4ull);
                    u32 v39 = (u32)At<u8>((void*)t19, 0x0);
                    u64 r9 = Fn_SetArrayFindAE9188(m8, (u64)v39, (loc30 + 0x0), 0x7);
                    m19 = r9;
                }
                u32 v40 = At<u32>(loc8, 0x14);
                u64 v41 = At<u64>(loc8, 0x8);
                m24 = v41;
                m21 = m19;
                m23 = v40;
            } else {
                m24 = v22;
                m21 = 0xFFFFFFFF;
                m23 = m12;
            }
            At<u64>(loc30, 0x18) = m24;
            At<u64>(loc30, 0x0) = 0x0;
            At<u64>(loc30, 0x8) = 0x0;
            At<void*>(loc30, 0x10) = (G_7101784EC8 + 0x10);
            u64 v42 = At<u64>((void*)v17, 0x8);
            u64 v43 = At<u64>((void*)v17, 0x10);
            At<u64>(loc30, 0x20) = v42;
            At<u64>(loc30, 0x28) = v43;
            u64 v44 = At<u64>((void*)m11, 0x10);
            u64 v45 = At<u64>((void*)m11, 0x18);
            At<u32>(loc30, 0x40) = (u32)m21;
            At<u8>(loc30, 0x44) = (u8)m23;
            At<u64>(loc30, 0x30) = v44;
            At<u64>(loc30, 0x38) = v45;
            u64 v46 = At<u64>((void*)v19, 0x20);
            u64 v47 = (u64)(s32)At<u32>((void*)v46, 0x58);
            u64 v48 = At<u64>((void*)v46, 0x60);
            At<u64>(loc8, 0x18) = 0x0;
            At<u64>(loc8, 0x20) = 0x0;
            At<u64>(loc30, 0x60) = v48;
            At<u64>(loc30, 0x68) = v47;
            if (!((u32)v47 == 0)) {
                u64 v49 = self->mUnk20;
                u64 v50 = At<u64>((void*)v49, 0x90);
                u64 t20 = (u64)(v50 + 0x1B38ull);
                At<u64>(loc30, 0x70) = 0x0;
                At<u64>(loc30, 0x78) = 0xBF800000;
                Floats4f r10 = Fn_710040E874((loc8 + 0x18), v47, (loc30 + 0x70));
                u64 v51 = At<u64>(loc8, 0x20);
                u64 v52 = (u64)(s32)At<u32>(loc8, 0x18);
                At<u64>(loc30, 0x70) = v51;
                At<u64>(loc30, 0x78) = v52;
                Fn_710049BFE8(t20, (loc30 + 0x60), (loc30 + 0x70), 0x0);
                u64 v53 = At<u64>(loc30, 0x8);
                if (v53 != 0) {
                    u64 v54 = At<u64>(G_710182C348, 0x10);
                    u64 v55 = At<u64>(G_710182C348, 0);
                    u64 t21 = (u64)(v53 - v55);
                    u64 t22 = (u64)(t21 >> 17);
                    u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
                    u64 t24 = (u64)((u8*)v54) + t23;
                    u64 v56 = At<u64>((void*)t24, 0x0);
                    u64 v57 = At<u64>(G_710182C348, 0x20);
                    u64 t25 = (u64)((v56 == 0x0ull) ? v57 : v56);
                    if (!(t25 == 0)) {
                        u64 v58 = At<u64>((void*)t25, 0x0);
                        u64 v59 = At<u64>((void*)v58, 0x30);
                        ((void (*)(u64, u64))v59)(t25, v53);
                    }
                }
            }
            u32 v60 = At<u32>(loc8, 0x18);
            u32 v61 = At<u32>(loc8, 0x1C);
            At<u32>(loc30, 0x0) = v60;
            At<u32>(loc30, 0x4) = v61;
            u64 v62 = At<u64>(loc8, 0x20);
            u64 v63 = self->mUnk20;
            At<u64>(loc30, 0x8) = v62;
            u64 v64 = At<u64>((void*)v63, 0x38);
            u64 v65 = At<u64>(G_71018239D0, 0);
            u64 v66 = self->mUnk30;
            u32 v67 = At<u32>((void*)v66, 0x40);
            u64 v68 = At<u64>((void*)v65, 0x0);
            void* m34;
            if (v67 == 0x1u) {
                u32 v69 = At<u32>(a1, 0x8);
                void* m32;
                if (v69 == 0x1u) {
                    u64 v70 = At<u64>((void*)v63, 0x90);
                    m32 = (u8*)v70 + 0x90;
                } else {
                    u64 v71 = At<u64>(a1, 0x6F0280);
                    m32 = (u8*)v71 + 0x50;
                }
                m34 = m32;
            } else {
                u64 v72 = At<u64>((void*)v63, 0x90);
                m34 = (u8*)v72 + 0x90;
            }
            u32 v73 = (u32)self->mUnk1C;
            u32 t26 = (u32)(v73 & 0xF8u);
            u32 t27 = (u32)((t26 == 0xD8u) ? 1 : 0);
            u64 r13 = ((u64 (*)(void*, void*, u64, u32))v68)(m34, (loc30 + 0x0), v64, (u64)t27);
            u64 v74 = self->mUnk118;
            if (!(v74 == r13)) {
                self->mUnk118 = r13;
                if (v74 != 0) {
                    u64 v75 = At<u64>((void*)v74, 0x28);
                    if (!(v75 == 0)) {
                        Fn_71001558A4(v75, v74);
                        u64 v76 = At<u64>((void*)v74, 0x30);
                        u32 m38;
                        u32 t29 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m38 = t29;
                        if ((s32)m38 <= (s32)0x0u) {
                            u64 v77 = At<u64>((void*)v74, 0x30);
                            u64 v78 = At<u64>((void*)v77, 0x0);
                            u64 v79 = At<u64>((void*)v78, 0x8);
                            ((void (*)(u64))v79)(v77);
                        }
                        At<u64>((void*)v74, 0x28) = 0x0;
                        At<u64>((void*)v74, 0x30) = v1;
                        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v80 = At<u64>(G_71018745E8, 0);
                    if (v80 == 0) {
                        u64 v81 = At<u64>((void*)v74, 0x0);
                        u64 v82 = At<u64>((void*)v81, 0x8);
                        ((void (*)(u64))v82)(v74);
                    } else {
                        u64 v83 = At<u64>((void*)v80, 0x8);
                        Fn_DeferredReleaseList_Add(v83, v74);
                    }
                }
            }
            u64 v84 = self->mUnk20;
            u64 v85 = At<u64>((void*)v84, 0x90);
            u64 t36 = (u64)(v85 + 0x1C28ull);
            u64 r18 = Fn_Init40E9C0(t36, self);
            u64 v86 = At<u64>(loc30, 0x8);
            self->mUnk1E0 = (u32)r18;
            u64 m62;
            if (v86 != 0) {
                u64 v87 = At<u64>(G_710182C348, 0x10);
                u64 v88 = At<u64>(G_710182C348, 0);
                u64 t37 = (u64)(v86 - v88);
                u64 t38 = (u64)(t37 >> 17);
                u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
                u64 t40 = (u64)((u8*)v87) + t39;
                u64 v89 = At<u64>((void*)t40, 0x0);
                u64 v90 = At<u64>(G_710182C348, 0x20);
                u64 t41 = (u64)((v89 == 0x0ull) ? v90 : v89);
                u64 m60;
                if (t41 == 0) {
                    m60 = v86;
                } else {
                    u64 v91 = At<u64>((void*)t41, 0x0);
                    u64 v92 = At<u64>((void*)v91, 0x30);
                    Pair2 p19 = ((Pair2 (*)(u64, u64))v92)(t41, v86);
                    u64 r19 = p19.x;
                    u64 y19 = p19.y;
                    m60 = y19;
                }
                m62 = m60;
            } else {
                m62 = v86;
            }
            u64 r20 = Fn_7100019F00((loc30 + 0x48), m62);
            m67 = r20;
        }
        u64 v93 = (u64)(s32)self->mUnk1A0;
        self->mUnk190 = 0x0;
        if ((u32)v93 != 0) {
            u64 v94 = self->mUnk1A8;
            u64 t42 = (u64)(v94 + (u64)(s64)(s32)(u32)v93 * (u64)(s64)(s32)0xF0u);
            u64 l2 = m67;
            u64 l3 = v94;
            for (;;) {
                u64 v95 = At<u64>((void*)l3, 0xD8);
                u64 v96 = (u64)(s32)At<u32>((void*)l3, 0xD0);
                u64 m76;
                if ((u32)v96 != 0) {
                    u64 t43 = (u64)(v95 + (u64)(s64)(s32)(u32)v96 * (u64)(s64)(s32)0x18u);
                    u64 l4 = l2;
                    u64 l5 = v95;
                    for (;;) {
                        u64 v97 = At<u64>((void*)l5, 0x10);
                        u32 m72;
                        u32 t45 = __atomic_sub_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m72 = t45;
                        u64 m73;
                        if ((s32)m72 <= (s32)0x0u) {
                            u64 v98 = At<u64>((void*)l5, 0x10);
                            u64 v99 = At<u64>((void*)v98, 0x0);
                            u64 v100 = At<u64>((void*)v99, 0x8);
                            u64 r21 = ((u64 (*)(u64))v100)(v98);
                            m73 = r21;
                        } else {
                            m73 = l4;
                        }
                        if ((u64)((u64)l5 + 0x18) == t43) {
                            break;
                        } else {
                            u64 nl4 = m73;
                            u64 nl5 = (u64)((u64)l5 + 0x18);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                    u64 v101 = At<u64>((void*)l3, 0xD8);
                    m76 = v101;
                } else {
                    m76 = v95;
                }
                Fn_Free(m76);
                u32 v102 = At<u32>((void*)l3, 0x8);
                if (!((s32)v102 < (s32)0x1u)) {
                    u64 l6 = 0x0;
                    for (;;) {
                        u64 t48 = (u64)((u64)((u64)l3 + 0x10) + l6 * 0x18ull);
                        u64 v103 = At<u64>((void*)t48, 0x10);
                        u32 m77;
                        u32 t50 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m77 = t50;
                        if ((s32)m77 <= (s32)0x0u) {
                            u64 v104 = At<u64>((void*)t48, 0x10);
                            u64 v105 = At<u64>((void*)v104, 0x0);
                            u64 v106 = At<u64>((void*)v105, 0x8);
                            ((void (*)(u64))v106)(v104);
                        }
                        u64 v107 = (u64)(s32)At<u32>((void*)l3, 0x8);
                        if ((s64)(u64)((u64)l6 + 0x1) < (s64)v107) {
                            l6 = (u64)((u64)l6 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if ((u64)((u64)l3 + 0xF0) == t42) {
                    break;
                } else {
                    l3 = (u64)((u64)l3 + 0xF0);
                    continue;
                }
            }
        }
        u32 v108 = (u32)self->mUnk110;
        self->mUnk1A0 = 0x0;
        self->mUnk1B8 = 0x0;
        self->mUnk1C8 = 0x0;
        if (v108 == 0) {
            u64 v109 = self->mUnk118;
            if (!(v109 == 0)) {
                At<u32>((void*)v109, 0xB8) = 0x0;
                u64 v110 = self->mUnk118;
                if (!(v110 == 0)) {
                    u64 v111 = At<u64>(a1, 0x6F02E8);
                    if (!(v111 == 0)) {
                        new ((loc30 + 0x0)) Result(Fn_Init40ECC8(v111));
                        u64 v112 = At<u64>((void*)v110, 0xA0);
                        u64 v113 = At<u64>(loc30, 0x0);
                        if (!(v112 == v113)) {
                            u64 v114 = At<u64>((void*)v110, 0xA8);
                            u32 m88;
                            u32 t54 = __atomic_sub_fetch((u32*)((u8*)v114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m88 = t54;
                            if ((s32)m88 <= (s32)0x0u) {
                                u64 v115 = At<u64>((void*)v110, 0xA8);
                                u64 v116 = At<u64>((void*)v115, 0x0);
                                u64 v117 = At<u64>((void*)v116, 0x8);
                                ((void (*)(u64))v117)(v115);
                            }
                            u64 v118 = At<u64>(loc30, 0x0);
                            u64 v119 = At<u64>(loc30, 0x8);
                            At<u64>(loc30, 0x0) = 0x0;
                            At<u64>(loc30, 0x8) = v1;
                            At<u64>((void*)v110, 0xA0) = v118;
                            At<u64>((void*)v110, 0xA8) = v119;
                            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v120 = At<u64>(loc30, 0x8);
                        u32 m94;
                        u32 t62 = __atomic_sub_fetch((u32*)((u8*)v120 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m94 = t62;
                        if ((s32)m94 <= (s32)0x0u) {
                            u64 v121 = At<u64>(loc30, 0x8);
                            u64 v122 = At<u64>((void*)v121, 0x0);
                            u64 v123 = At<u64>((void*)v122, 0x8);
                            ((void (*)(u64))v123)(v121);
                        }
                    }
                }
            }
        } else {
            Floats4f r27 = Fn_AssetRef_C1ERKS_((loc30 + 0x0), (u8*)self + 0x100);
            u64 r28 = Fn_AssetRef_Get((loc30 + 0x0));
            u64 v124 = At<u64>((void*)r28, 0x8);
            At<u64>(loc30, 0x10) = v124;
            u64 v125 = At<u64>((void*)v124, 0x20);
            if (!(v125 == 0)) {
                u64 v126 = self->mUnk118;
                u32 v127 = At<u32>((void*)v125, 0x58);
                Fn_Init40EB40(v126, (u64)v127);
            }
            Floats4f r30 = ((Floats4f (*)(void*, u32))Fn_7100019F00)((loc30 + 0x0), 0x0);
            u64 v128 = self->mUnk118;
            if (!(v128 == 0)) {
                u64 v129 = At<u64>(a1, 0x6F02E8);
                if (!(v129 == 0)) {
                    new ((loc30 + 0x0)) Result(Fn_Init40ECC8(v129));
                    u64 v130 = At<u64>((void*)v128, 0xA0);
                    u64 v131 = At<u64>(loc30, 0x0);
                    if (!(v130 == v131)) {
                        u64 v132 = At<u64>((void*)v128, 0xA8);
                        u32 m99;
                        u32 t66 = __atomic_sub_fetch((u32*)((u8*)v132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m99 = t66;
                        if ((s32)m99 <= (s32)0x0u) {
                            u64 v133 = At<u64>((void*)v128, 0xA8);
                            u64 v134 = At<u64>((void*)v133, 0x0);
                            u64 v135 = At<u64>((void*)v134, 0x8);
                            ((void (*)(u64))v135)(v133);
                        }
                        u64 v136 = At<u64>(loc30, 0x0);
                        u64 v137 = At<u64>(loc30, 0x8);
                        At<u64>(loc30, 0x0) = 0x0;
                        At<u64>(loc30, 0x8) = v1;
                        At<u64>((void*)v128, 0xA0) = v136;
                        At<u64>((void*)v128, 0xA8) = v137;
                        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v138 = At<u64>(loc30, 0x8);
                    u32 m105;
                    u32 t74 = __atomic_sub_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m105 = t74;
                    if ((s32)m105 <= (s32)0x0u) {
                        u64 v139 = At<u64>(loc30, 0x8);
                        u64 v140 = At<u64>((void*)v139, 0x0);
                        u64 v141 = At<u64>((void*)v140, 0x8);
                        ((void (*)(u64))v141)(v139);
                    }
                }
            }
        }
    }
}
