// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern u8 G_71013D1DCC[] __asm__("g_71013D1DCC");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101958000[] __asm__("g_7101958000");
extern u32 G_7101958B70 __asm__("g_7101958B70");
extern u8 G_710195A000[] __asm__("g_710195A000");
extern u8 G_710195A81C[] __asm__("g_710195A81C");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_ResourceRegistry_FindB(u64, void*) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC430B4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x18];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
};

void InitC430B4(ObjC430B4* self, u8* a1, u8* a2, u64 a3);

// 0x7100C430B4
void InitC430B4(ObjC430B4* self, u8* a1, u8* a2, u64 a3) {
    alignas(8) u8 loc8[0x68];
    u32 t0 = (u32)((u32)a3 - 0x1u);
    if (!(t0 > 0x4u)) {
        switch (t0) {
        case 2:
            {
                u64 v0 = self->mUnk20;
                u32 v1 = At<u32>(G_710195A81C, 0x30);
                u32 v2 = self->mUnk18;
                At<u32>(loc8, 0x0) = v2;
                u64 v3 = At<u64>((void*)v0, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Fn_memcpy((loc8 + 0x4), v3, 0x30);
                At<u64>(loc8, 0x58) = 0x0;
                At<void*>(loc8, 0x60) = G_7101825338;
                __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                u64 v4 = self->mUnk10;
                u64 v5 = (u64)(s32)At<u32>((void*)v4, 0x30);
                if (!((u32)v5 == 0)) {
                    u64 v6 = At<u64>((void*)v4, 0x38);
                    u64 t5 = (u64)(v5 << 6);
                    u64 l0 = v6;
                    u64 l1 = t5;
                    for (;;) {
                        u32 v7 = At<u32>((void*)l0, 0x0);
                        if (v7 == v1) {
                            Fn_FireConnection(self, a1, l0, (loc8 + 0x58), (loc8 + 0x0));
                        }
                        u64 t6 = (u64)(l1 - 0x40ull);
                        if (l1 != 0x40ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x40);
                            u64 nl1 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v8 = At<u64>(loc8, 0x60);
                u32 m27;
                u32 t8 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m27 = t8;
                if (!((s32)m27 > (s32)0x0u)) {
                    u64 v9 = At<u64>(loc8, 0x60);
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    ((void (*)(u64))v11)(v9);
                }
            }
            break;
        case 0:
            {
                u64 v12 = self->mUnk20;
                u32 v13 = At<u32>(G_710195A81C, 0x2C);
                u32 v14 = self->mUnk18;
                At<u32>(loc8, 0x0) = v14;
                u64 v15 = At<u64>((void*)v12, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Fn_memcpy((loc8 + 0x4), v15, 0x30);
                At<u64>(loc8, 0x58) = 0x0;
                At<void*>(loc8, 0x60) = G_7101825338;
                __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                u64 v16 = self->mUnk10;
                u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x30);
                if (!((u32)v17 == 0)) {
                    u64 v18 = At<u64>((void*)v16, 0x38);
                    u64 t15 = (u64)(v17 << 6);
                    u64 l2 = v18;
                    u64 l3 = t15;
                    for (;;) {
                        u32 v19 = At<u32>((void*)l2, 0x0);
                        if (v19 == v13) {
                            Fn_FireConnection(self, a1, l2, (loc8 + 0x58), (loc8 + 0x0));
                        }
                        u64 t16 = (u64)(l3 - 0x40ull);
                        if (l3 != 0x40ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x40);
                            u64 nl3 = t16;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v20 = At<u64>(loc8, 0x60);
                u32 m64;
                u32 t18 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m64 = t18;
                if ((s32)m64 <= (s32)0x0u) {
                    u64 v21 = At<u64>(loc8, 0x60);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                    u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                    ((void (*)(u64))v23)(v21);  // cold
                }
                u64 t21 = (u64)(a1) + 0x6F0260ull;
                u64 v24 = At<u64>((void*)t21, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x0);
                u32 v26 = At<u32>((void*)v25, 0xC);
                u64 v27 = self->mUnk30;
                new ((loc8 + 0x0)) Result(Fn_ResourceRegistry_FindB(v24, (u8*)v27 + 0x8));
                u64 v28 = At<u64>(loc8, 0x0);
                u64 v29 = At<u64>(loc8, 0x8);
                u64 t22 = (u64)((v28 == 0x0ull) ? (u64)(u64)G_71013CE3C8 : (u64)((u64)v28 + 0xC));
                u32 v30 = At<u32>((void*)t22, 0x0);
                u32 m75;
                u32 t24 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m75 = t24;
                if ((s32)m75 <= (s32)0x0u) {
                    u64 v31 = At<u64>(loc8, 0x8);  // cold
                    u64 v32 = At<u64>((void*)v31, 0x0);  // cold
                    u64 v33 = At<u64>((void*)v32, 0x8);  // cold
                    ((void (*)(u64))v33)(v31);  // cold
                }
                if (v26 == v30) {
                    u32 v34 = At<u32>(G_710195A81C, 0x3C);  // cold
                    Fn_CEntityComponent_SendState(self, (u64)v34, a1);  // cold
                }
            }
            break;
        case 1:
            break;
        case 3:
            {
                u64 v35 = self->mUnk20;
                u32 v36 = At<u32>(G_710195A81C, 0x38);
                u32 v37 = self->mUnk18;
                At<u32>(loc8, 0x0) = v37;
                u64 v38 = At<u64>((void*)v35, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Fn_memcpy((loc8 + 0x4), v38, 0x30);
                At<u64>(loc8, 0x58) = 0x0;
                At<void*>(loc8, 0x60) = G_7101825338;
                __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                u64 v39 = self->mUnk10;
                u64 v40 = (u64)(s32)At<u32>((void*)v39, 0x30);
                if (!((u32)v40 == 0)) {
                    u64 v41 = At<u64>((void*)v39, 0x38);
                    u64 t31 = (u64)(v40 << 6);
                    u64 l4 = v41;
                    u64 l5 = t31;
                    for (;;) {
                        u32 v42 = At<u32>((void*)l4, 0x0);
                        if (v42 == v36) {
                            Fn_FireConnection(self, a1, l4, (loc8 + 0x58), (loc8 + 0x0));
                        }
                        u64 t32 = (u64)(l5 - 0x40ull);
                        if (l5 != 0x40ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x40);
                            u64 nl5 = t32;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v43 = At<u64>(loc8, 0x60);
                u32 m120;
                u32 t34 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m120 = t34;
                if ((s32)m120 <= (s32)0x0u) {
                    u64 v44 = At<u64>(loc8, 0x60);  // cold
                    u64 v45 = At<u64>((void*)v44, 0x0);  // cold
                    u64 v46 = At<u64>((void*)v45, 0x8);  // cold
                    ((void (*)(u64))v46)(v44);  // cold
                }
                u32 v47 = self->mUnk44;
                if (v47 == 0x1u) {
                    goto tail0;
                }
                {
                    if (!(v47 != 0)) {
                        goto tail0;
                    }
                    goto tail1;
                }
                tail0:;
                {
                    u32 v48 = self->mUnk60;
                    if (!(v48 == 0)) {
                        u64 v49 = self->mUnk68;
                        u64 t37 = (u64)(v49 + ((u64)(s32)v48 << 2));
                        u64 v50 = self->mUnk20;
                        u64 v51 = At<u64>((void*)v50, 0x90);
                        u64 l6 = v49;
                        for (;;) {
                            u32 v52 = At<u32>(G_710195A81C, 0);
                            u32 v53 = self->mUnk18;
                            u32 v54 = At<u32>((void*)l6, 0x0);
                            __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v55 = G_7101958B70;
                            At<u32>(loc8, 0x0) = v53;
                            At<u32>(loc8, 0x4) = v54;
                            At<u32>(loc8, 0x8) = v53;
                            At<u8>(loc8, 0x3C) = 0x0;
                            At<u32>(loc8, 0x40) = v52;
                            At<u32>(loc8, 0x44) = v55;
                            At<u64>(loc8, 0x48) = 0x0;
                            At<void*>(loc8, 0x50) = G_7101825338;
                            __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v56 = At<u64>((void*)v51, 0x3FF0);
                            u64 v57 = At<u64>((void*)v51, 0x4000);
                            u64 t46 = (u64)(v56 + (u64)((s64)v57 >> 1));
                            u64 v58 = At<u64>((void*)v51, 0x3FF8);
                            u64 m133;
                            if ((((u32)v57 >> 0) & 1) == 0) {
                                m133 = v58;
                            } else {
                                u64 v59 = At<u64>((void*)t46, 0x0);
                                u64 t47 = (u64)((u8*)v59) + v58;
                                u64 v60 = At<u64>((void*)t47, 0x0);
                                m133 = v60;
                            }
                            ((void (*)(u64, void*))m133)(t46, (loc8 + 0x0));
                            u64 v61 = At<u64>(loc8, 0x50);
                            u32 m136;
                            u32 t49 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m136 = t49;
                            if ((s32)m136 <= (s32)0x0u) {
                                u64 v62 = At<u64>(loc8, 0x50);
                                u64 v63 = At<u64>((void*)v62, 0x0);
                                u64 v64 = At<u64>((void*)v63, 0x8);
                                ((void (*)(u64))v64)(v62);
                            }
                            u32 m147;
                            u32 t53 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                            m147 = t53;
                            if ((s32)m147 <= (s32)0x0u) {
                                u64 v65 = At<u64>(G_7101825338, 0);
                                u64 v66 = At<u64>((void*)v65, 0x8);
                                ((void (*)(void*))v66)(G_7101825338);
                            }
                            if ((u64)((u64)l6 + 0x4) != t37) {
                                l6 = (u64)((u64)l6 + 0x4);
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    self->mUnk44 = 0x2;
                }
                tail1:;
            }
            break;
        case 4:
            {
                u64 v67 = self->mUnk20;
                u32 v68 = At<u32>(G_710195A81C, 0x34);
                u32 v69 = self->mUnk18;
                At<u32>(loc8, 0x0) = v69;
                u64 v70 = At<u64>((void*)v67, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Fn_memcpy((loc8 + 0x4), v70, 0x30);
                At<u64>(loc8, 0x58) = 0x0;
                At<void*>(loc8, 0x60) = G_7101825338;
                __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                u64 v71 = self->mUnk10;
                u64 v72 = (u64)(s32)At<u32>((void*)v71, 0x30);
                if (!((u32)v72 == 0)) {
                    u64 v73 = At<u64>((void*)v71, 0x38);
                    u64 t60 = (u64)(v72 << 6);
                    u64 l7 = v73;
                    u64 l8 = t60;
                    for (;;) {
                        u32 v74 = At<u32>((void*)l7, 0x0);
                        if (v74 == v68) {
                            Fn_FireConnection(self, a1, l7, (loc8 + 0x58), (loc8 + 0x0));
                        }
                        u64 t61 = (u64)(l8 - 0x40ull);
                        if (l8 != 0x40ull) {
                            u64 nl7 = (u64)((u64)l7 + 0x40);
                            u64 nl8 = t61;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v75 = At<u64>(loc8, 0x60);
                u32 m220;
                u32 t63 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m220 = t63;
                if ((s32)m220 <= (s32)0x0u) {
                    u64 v76 = At<u64>(loc8, 0x60);  // cold
                    u64 v77 = At<u64>((void*)v76, 0x0);  // cold
                    u64 v78 = At<u64>((void*)v77, 0x8);  // cold
                    ((void (*)(u64))v78)(v76);  // cold
                }
                u32 v79 = self->mUnk18;
                u32 v80 = At<u32>(G_710195A81C, 0x10);
                __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                At<u32>(loc8, 0x0) = v79;
                At<u32>(loc8, 0x4) = v79;
                u32 v81 = G_7101958B70;
                At<u32>(loc8, 0x8) = v79;
                At<u8>(loc8, 0x3C) = 0x0;
                At<u32>(loc8, 0x40) = v80;
                At<u32>(loc8, 0x44) = v81;
                At<u64>(loc8, 0x48) = 0x0;
                At<void*>(loc8, 0x50) = G_7101825338;
                __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                u64 v82 = At<u64>(a2, 0x3FF0);
                u64 v83 = At<u64>(a2, 0x4000);
                u64 t74 = (u64)(v82 + (u64)((s64)v83 >> 1));
                u64 v84 = At<u64>(a2, 0x3FF8);
                u64 m233;
                if ((((u32)v83 >> 0) & 1) == 0) {
                    m233 = v84;
                } else {
                    u64 v85 = At<u64>((void*)t74, 0x0);
                    u64 t75 = (u64)((u8*)v85) + v84;
                    u64 v86 = At<u64>((void*)t75, 0x0);
                    m233 = v86;
                }
                u64 r18 = ((u64 (*)(u64, void*))m233)(t74, (loc8 + 0x0));
                u64 v87 = At<u64>(loc8, 0x50);
                u32 m236;
                u32 t77 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m236 = t77;
                u64 m241;
                if ((s32)m236 <= (s32)0x0u) {
                    u64 v88 = At<u64>(loc8, 0x50);  // cold
                    u64 v89 = At<u64>((void*)v88, 0x0);  // cold
                    u64 v90 = At<u64>((void*)v89, 0x8);  // cold
                    u64 r19 = ((u64 (*)(u64))v90)(v88);  // cold
                    m241 = r19;  // cold
                } else {
                    m241 = r18;
                }
                u32 m247;
                u32 t81 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                m247 = t81;
                u64 m252;
                if ((s32)m247 <= (s32)0x0u) {
                    u64 v91 = At<u64>(G_7101825338, 0);  // cold
                    u64 v92 = At<u64>((void*)v91, 0x8);  // cold
                    u64 r20 = ((u64 (*)(void*))v92)(G_7101825338);  // cold
                    m252 = r20;  // cold
                } else {
                    m252 = m241;
                }
                u32 v93 = self->mUnk44;
                if (!(v93 == 0)) {
                    u64 v94 = (u64)(s32)self->mUnk60;
                    if (!((u32)v94 == 0)) {
                        u64 v95 = self->mUnk68;
                        u64 t84 = (u64)(v95 + (v94 << 2));
                        u64 v96 = self->mUnk20;
                        u64 v97 = At<u64>((void*)v96, 0x90);
                        u64 l9 = m252;
                        u64 l10 = v95;
                        for (;;) {
                            u32 v98 = At<u32>(G_710195A81C, 0x4);
                            u32 v99 = self->mUnk18;
                            u32 v100 = At<u32>((void*)l10, 0x0);
                            __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v101 = G_7101958B70;
                            At<u32>(loc8, 0x0) = v99;
                            At<u32>(loc8, 0x4) = v100;
                            At<u32>(loc8, 0x8) = v99;
                            At<u8>(loc8, 0x3C) = 0x0;
                            At<u32>(loc8, 0x40) = v98;
                            At<u32>(loc8, 0x44) = v101;
                            At<u64>(loc8, 0x48) = 0x0;
                            At<void*>(loc8, 0x50) = G_7101825338;
                            __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v102 = At<u64>((void*)v97, 0x3FF0);
                            u64 v103 = At<u64>((void*)v97, 0x4000);
                            u64 t93 = (u64)(v102 + (u64)((s64)v103 >> 1));
                            u64 v104 = At<u64>((void*)v97, 0x3FF8);
                            u64 m261;
                            if ((((u32)v103 >> 0) & 1) == 0) {
                                m261 = v104;
                            } else {
                                u64 v105 = At<u64>((void*)t93, 0x0);
                                u64 t94 = (u64)((u8*)v105) + v104;
                                u64 v106 = At<u64>((void*)t94, 0x0);
                                m261 = v106;
                            }
                            u64 r21 = ((u64 (*)(u64, void*))m261)(t93, (loc8 + 0x0));
                            u64 v107 = At<u64>(loc8, 0x50);
                            u32 m264;
                            u32 t96 = __atomic_sub_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m264 = t96;
                            u64 m269;
                            if ((s32)m264 <= (s32)0x0u) {
                                u64 v108 = At<u64>(loc8, 0x50);
                                u64 v109 = At<u64>((void*)v108, 0x0);
                                u64 v110 = At<u64>((void*)v109, 0x8);
                                u64 r22 = ((u64 (*)(u64))v110)(v108);
                                m269 = r22;
                            } else {
                                m269 = r21;
                            }
                            u32 m275;
                            u32 t100 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                            m275 = t100;
                            u64 m280;
                            if ((s32)m275 <= (s32)0x0u) {
                                u64 v111 = At<u64>(G_7101825338, 0);
                                u64 v112 = At<u64>((void*)v111, 0x8);
                                u64 r23 = ((u64 (*)(void*))v112)(G_7101825338);
                                m280 = r23;
                            } else {
                                m280 = m269;
                            }
                            if ((u64)((u64)l10 + 0x4) != t84) {
                                u64 nl9 = m280;
                                u64 nl10 = (u64)((u64)l10 + 0x4);
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    self->mUnk44 = 0x0;
                }
            }
            break;
        }
    }
}
