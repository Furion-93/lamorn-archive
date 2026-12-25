// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71006F445C[] __asm__("g_71006F445C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_71018269C8[] __asm__("g_71018269C8");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710194FB74[] __asm__("g_710194FB74");
extern u32 G_710194FB88 __asm__("g_710194FB88");
extern u32 G_710194FB8C __asm__("g_710194FB8C");
u64 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
u64 Fn_71003871E0(void*, void*) __asm__("Fn_71003871E0");
u64 Fn_7100417CFC(void*, void*, void*, void*, u32, u64, u64, f32) __asm__("Fn_7100417CFC");
u64 _ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_");
void Fn_71006F4B64(void*, void*, u64) __asm__("Fn_71006F4B64");
void Fn_71006F4CA8(void*, void*, u32, f32) __asm__("Fn_71006F4CA8");
void Fn_7100840A10(u64, void*) __asm__("Fn_7100840A10");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj840394 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0xB8];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x8];
    f32 mUnk150;  // 0x150
    u8 mPad154[0x74];
    u64 mUnk1C8;  // 0x1C8
};

void Init840394(Obj840394* self, u8* a1);

// 0x7100840394
void Init840394(Obj840394* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk20;
    u32 v1 = (u32)self->mUnk1C;
    At<u64>(loc8, 0x0) = 0x200000001;
    u64 v2 = self->mUnk30;
    u64 v3 = At<u64>((void*)v0, 0x90);
    u64 r1 = Fn_7100417CFC((u8*)v2 + 0x120, (u8*)v3 + 0x10, (loc8 + 0x0), G_71018269C8, 0x0, 0x0, 0xFF, 0.0f);
    u64 v4 = self->mUnk1C8;
    u64 m2;
    if (v4 != r1) {
        self->mUnk1C8 = r1;  // warm 1
        u64 m0;  // warm 1
        if (v4 == 0) {  // warm 1
            m0 = r1;  // warm 1
        } else {
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
            u64 v7 = self->mUnk1C8;  // cold
            m0 = v7;  // cold
        }
        m2 = m0;  // cold
    } else {
        m2 = r1;
    }
    void* m27;
    if (m2 == 0) {
        m27 = a1;
    } else {
        u32 v8 = G_710194FB8C;
        u32 t0 = (u32)(v1 & 0xF8u);
        u64 r3 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v8);
        if (!((u32)((u32)r3 + 0x1u) == 0)) {
            u32 t1 = (u32)((u32)r3 & 0x1FFFFu);
            u64 t2 = (u64)((u64)(u64)a1 + ((u64)(u32)t1 << 4));
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v9 = At<u64>((void*)t3, 0x0);
            if (!(v9 == 0)) {
                u32 v10 = At<u32>((void*)v9, 0x18);
                if (!(v10 != (u32)r3)) {
                    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                    u32 t4 = (u32)(v11 & 0x6u);
                    if (!(t4 != 0x2u)) {
                        u64 v12 = At<u64>((void*)v9, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r4 = ((u64 (*)(u64))v13)(v9);
                        if (!((u32)r4 != 0xDF31EC16u)) {
                            u64 v14 = At<u64>((void*)v9, 0x30);
                            u64 v15 = self->mUnk20;
                            u64 v16 = At<u64>((void*)v15, 0x90);
                            u64 r5 = Fn_71003871E0((u8*)v14 + 0x18, (u8*)v16 + 0x10);
                            At<u64>(loc8, 0x38) = r5;
                            u64 v17 = self->mUnk1C8;
                            Fn_7100840A10(v17, (loc8 + 0x38));
                        }
                    }
                }
            }
        }
        u64 v18 = At<u64>((void*)v0, 0x38);
        u64 v19 = self->mUnk1C8;
        f32 v20 = At<f32>((void*)v18, 0x30);
        f32 v21 = At<f32>((void*)v18, 0x34);
        f32 t5 = v21 + -0.0009765625f;
        f32 t6 = v20 + -0.0009765625f;
        f32 t7 = (t6 >= 0.0f) ? v20 : 0.0009765625f;
        f32 v22 = At<f32>((void*)v18, 0x38);
        f32 t8 = (t5 >= 0.0f) ? v21 : 0.0009765625f;
        f32 t9 = v22 + -0.0009765625f;
        At<f32>((void*)v19, 0xA0) = t7;
        At<f32>((void*)v19, 0xA4) = t8;
        f32 t10 = (t9 >= 0.0f) ? v22 : 0.0009765625f;
        At<f32>((void*)v19, 0xA8) = t10;
        if (!(t0 != 0xD8u)) {
            Fn_71006F4CA8(self, a1, 0x2, t10);
        }
        m27 = a1;
    }
    u32 v23 = G_710194FB88;
    u64 r8 = Fn_FindLinkedTarget0A6F8C(self, (u8*)m27 + 0x38, (u64)v23);
    u64 m34;
    if ((u32)((u32)r8 + 0x1u) == 0) {
        m34 = 0x0;  // cold
    } else {
        u32 t11 = (u32)((u32)r8 & 0x1FFFFu);
        u64 t12 = (u64)((u64)(u64)m27 + ((u64)(u32)t11 << 4));
        u64 t13 = (u64)((u8*)t12) + 0x570160ull;
        u64 v24 = At<u64>((void*)t13, 0x0);
        u64 m32;
        if (v24 == 0) {
            m32 = 0x0;  // cold
        } else {
            u32 v25 = At<u32>((void*)v24, 0x18);
            u64 m30;
            if (v25 != (u32)r8) {
                m30 = 0x0;  // cold
            } else {
                u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                u32 t14 = (u32)(v26 & 0x6u);
                u64 m29;
                if (t14 != 0x2u) {
                    m29 = 0x0;  // cold
                } else {
                    m29 = v24;
                }
                m30 = m29;
            }
            m32 = m30;
        }
        m34 = m32;
    }
    u64 v27 = At<u64>((void*)m34, 0x0);
    u64 v28 = At<u64>((void*)v27, 0x18);
    ((void (*)(u64))v28)(m34);
    self->mUnk140 = m34;
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_71006F445C;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    u64 v29 = At<u64>((void*)m34, 0x0);
    u64 v30 = At<u64>((void*)v29, 0x90);
    new ((loc8 + 0x38)) Result(((Result (*)(u64, void*))v30)(m34, (loc8 + 0x0)));
    u64 v31 = At<u64>(loc8, 0x38);
    At<u64>(loc8, 0x38) = 0x0;
    u64 v32 = self->mUnk80;
    if (v32 != v31) {
        self->mUnk80 = v31;  // cold
        if (!(v32 == 0)) {  // cold
            u64 v33 = At<u64>((void*)v32, 0x0);  // cold
            u64 v34 = At<u64>((void*)v33, 0x8);  // cold
            ((void (*)(u64))v34)(v32);  // cold
            u64 v35 = At<u64>(loc8, 0x38);  // cold
            if (!(v35 == 0)) {  // cold
                At<u64>(loc8, 0x38) = 0x0;  // cold
                u64 v36 = At<u64>((void*)v35, 0x0);  // cold
                u64 v37 = At<u64>((void*)v36, 0x8);  // cold
                ((void (*)(u64))v37)(v35);  // cold
            }
        }
    }
    u64 v38 = self->mUnk30;
    u64 v39 = At<u64>((void*)v38, 0x168);
    u64 v40 = G_7101822E08;
    if (!(v39 == 0)) {
        u64 v41 = self->mUnk140;
        if (!(v41 == 0)) {
            u64 v42 = At<u64>((void*)v41, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x10);
            u64 r13 = ((u64 (*)(u64))v43)(v41);
            if (!((u32)r13 != 0x1A4117ABu)) {
                u64 v44 = self->mUnk30;
                At<u32>(loc8, 0x0) = 0x0;
                At<u8>(loc8, 0x4) = 0x0;
                u64 v45 = At<u64>((void*)v44, 0x168);
                At<u32>(loc8, 0x8) = 0x0;
                At<u64>(loc8, 0x20) = 0x0;
                At<u64>(loc8, 0x28) = 0x0;
                At<void*>(loc8, 0x30) = (loc8 + 0x10);
                u64 m58;
                u64 m57;
                if (v45 == 0) {
                    At<u8>(loc8, 0x38) = 0x0;  // cold
                    At<u64>(loc8, 0x40) = 0x0;  // cold
                    __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m58 = 0x0;  // cold
                    m57 = v40;  // cold
                } else {
                    u64 v46 = At<u64>((void*)v45, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x28);
                    new ((loc8 + 0x38)) Result(((Result (*)(u64, void*))v47)(v45, (u8*)v44 + 0x168));
                    u32 v48 = (u32)At<u8>(loc8, 0x38);
                    u64 m54;
                    u64 m53;
                    if (v48 == 0) {
                        __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m54 = 0x0;  // cold
                        m53 = v40;  // cold
                    } else {
                        u64 v49 = At<u64>(loc8, 0x40);
                        At<u8>(loc8, 0x38) = 0x0;
                        u64 m50;
                        u64 m49;
                        if (v49 == 0) {
                            __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                            m50 = 0x0;  // cold
                            m49 = v40;  // cold
                        } else {
                            u64 r15 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                            At<u64>((void*)r15, 0x10) = v49;
                            At<u32>((void*)r15, 0x8) = 0x1;
                            At<void*>((void*)r15, 0x0) = G_71017BDFD8;
                            m50 = v49;
                            m49 = r15;
                        }
                        m54 = m50;
                        m53 = m49;
                    }
                    m58 = m54;
                    m57 = m53;
                }
                u64 v50 = (u64)(s32)At<u32>(loc8, 0x0);
                u64 r16 = Fn_710011B5A4((loc8 + 0x0), (u8*)v50 + 0x1);
                u32 v51 = (u32)At<u8>(loc8, 0x4);
                u64 m76;
                if (v51 != 0) {
                    u32 v52 = At<u32>(loc8, 0x20);  // cold
                    u32 v53 = At<u32>(loc8, 0x24);  // cold
                    u32 m67;  // cold
                    u64 m65;  // cold
                    if ((s32)v52 >= (s32)v53) {  // cold
                        u32 t27 = (u32)(v53 << 1);  // cold
                        u32 t28 = (u32)((v53 == 0x0u) ? 0x4u : t27);  // cold
                        u64 t29 = (u64)(s32)t28;  // cold
                        u64 r17 = Fn_ReserveHeapShared37A6D8((loc8 + 0x20), t29);  // cold
                        u32 v54 = At<u32>(loc8, 0x20);  // cold
                        m67 = v54;  // cold
                        m65 = r17;  // cold
                    } else {
                        m67 = v52;  // cold
                        m65 = r16;  // cold
                    }
                    u64 v55 = At<u64>(loc8, 0x28);  // cold
                    u32 t30 = (u32)(m67 + 0x1u);  // cold
                    At<u32>(loc8, 0x20) = t30;  // cold
                    u64 t31 = (u64)(v55 + ((u64)(s32)m67 << 4));  // cold
                    At<u64>((void*)t31, 0x0) = m58;  // cold
                    At<u64>((void*)t31, 0x8) = m57;  // cold
                    __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    u64 v56 = At<u64>(loc8, 0x28);  // cold
                    At<u64>(loc8, 0x30) = v56;  // cold
                    m76 = m65;  // cold
                } else {
                    u64 v57 = (u64)(s32)At<u32>(loc8, 0x8);
                    u64 t36 = (u64)((u64)(u64)((loc8 + 0x10)) + (v57 << 4));
                    At<u64>((void*)t36, 0x0) = m58;
                    At<u64>((void*)t36, 0x8) = m57;
                    __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 v58 = At<u32>(loc8, 0x8);
                    u32 t41 = (u32)(v58 + 0x1u);
                    At<u32>(loc8, 0x8) = t41;
                    m76 = r16;
                }
                u32 v59 = At<u32>(loc8, 0x0);
                u32 t42 = (u32)(v59 + 0x1u);
                At<u32>(loc8, 0x0) = t42;
                u32 m82;
                u32 t44 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m82 = t44;
                u64 m87;
                if ((s32)m82 <= (s32)0x0u) {
                    u64 v60 = At<u64>((void*)v40, 0x0);  // cold
                    u64 v61 = At<u64>((void*)v60, 0x8);  // cold
                    u64 r18 = ((u64 (*)(u64))v61)(v40);  // cold
                    m87 = r18;  // cold
                } else {
                    m87 = m76;
                }
                u32 v62 = (u32)At<u8>(loc8, 0x38);
                u64 m99;
                if (v62 != 0) {
                    u64 v63 = At<u64>(loc8, 0x40);  // cold
                    u64 m93;  // cold
                    if (v63 == 0) {  // cold
                        m93 = v63;  // cold
                    } else {
                        u64 v64 = At<u64>((void*)v63, 0x0);  // cold
                        u64 v65 = At<u64>((void*)v64, 0x8);  // cold
                        u64 r19 = ((u64 (*)(u64))v65)(v63);  // cold
                        m93 = r19;  // cold
                    }
                    m99 = m93;  // cold
                } else {
                    m99 = m87;
                }
                u64 v66 = At<u64>((void*)v41, 0x30);
                u32 v67 = At<u32>((void*)v66, 0x4C);
                u64 m101;
                if (v67 != 0) {
                    m101 = m99;
                } else {
                    u64 r20 = _ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_((u8*)v41 + 0xC8, (loc8 + 0x0));
                    At<u8>((void*)v41, 0x15D) = 0x1;
                    m101 = r20;
                }
                u64 v68 = At<u64>(loc8, 0x28);
                u64 v69 = (u64)(s32)At<u32>(loc8, 0x20);
                u64 m109;
                u64 m108;
                if ((u32)v69 == 0) {
                    m109 = v68;
                    m108 = m101;
                } else {
                    u64 t47 = (u64)(v68 + (v69 << 4));
                    u64 m107;
                    u64 l0 = m101;
                    u64 l1 = v68;
                    for (;;) {
                        u64 v70 = At<u64>((void*)l1, 0x8);
                        u32 m105;
                        u32 t49 = __atomic_sub_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m105 = t49;
                        u64 m106;
                        if ((s32)m105 <= (s32)0x0u) {
                            u64 v71 = At<u64>((void*)l1, 0x8);  // cold
                            u64 v72 = At<u64>((void*)v71, 0x0);  // cold
                            u64 v73 = At<u64>((void*)v72, 0x8);  // cold
                            u64 r21 = ((u64 (*)(u64))v73)(v71);  // cold
                            m106 = r21;  // cold
                        } else {
                            m106 = l0;
                        }
                        if ((u64)((u64)l1 + 0x10) != t47) {
                            u64 nl0 = m106;
                            u64 nl1 = (u64)((u64)l1 + 0x10);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m107 = m106;
                            break;
                        }
                    }
                    u64 v74 = At<u64>(loc8, 0x28);
                    m109 = v74;
                    m108 = m107;
                }
                u64 m112;
                if (m109 != 0) {
                    u64 v75 = At<u64>(G_710182C348, 0x10);  // cold
                    u64 v76 = At<u64>(G_710182C348, 0);  // cold
                    u64 t52 = (u64)(m109 - v76);  // cold
                    u64 t53 = (u64)(t52 >> 17);  // cold
                    u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);  // cold
                    u64 t55 = (u64)((u8*)v75) + t54;  // cold
                    u64 v77 = At<u64>((void*)t55, 0x0);  // cold
                    u64 v78 = At<u64>(G_710182C348, 0x20);  // cold
                    u64 t56 = (u64)((v77 == 0x0ull) ? v78 : v77);  // cold
                    u64 m111;  // cold
                    if (t56 == 0) {  // cold
                        m111 = t56;  // cold
                    } else {
                        u64 v79 = At<u64>((void*)t56, 0x0);  // cold
                        u64 v80 = At<u64>((void*)v79, 0x30);  // cold
                        u64 r22 = ((u64 (*)(u64, u64))v80)(t56, m109);  // cold
                        m111 = r22;  // cold
                    }
                    m112 = m111;  // cold
                } else {
                    m112 = m108;
                }
                u32 v81 = At<u32>(loc8, 0x8);
                if ((s32)v81 >= (s32)0x1u) {
                    u64 l2 = m112;  // cold
                    u64 l3 = 0x0;  // cold
                    for (;;) {  // cold
                        u64 t57 = (u64)((u64)(u64)((loc8 + 0x10)) + (l3 << 4));  // cold
                        u64 v82 = At<u64>((void*)t57, 0x8);  // cold
                        u32 m113;  // cold
                        u32 t59 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m113 = t59;  // cold
                        u64 m115;  // cold
                        if ((s32)m113 <= (s32)0x0u) {  // cold
                            u64 v83 = At<u64>((void*)t57, 0x8);  // cold
                            u64 v84 = At<u64>((void*)v83, 0x0);  // cold
                            u64 v85 = At<u64>((void*)v84, 0x8);  // cold
                            u64 r23 = ((u64 (*)(u64))v85)(v83);  // cold
                            m115 = r23;  // cold
                        } else {
                            m115 = l2;  // cold
                        }
                        u64 v86 = (u64)(s32)At<u32>(loc8, 0x8);  // cold
                        if ((s64)(u64)((u64)l3 + 0x1) >= (s64)v86) {  // cold
                            break;
                        } else {
                            u64 nl2 = m115;  // cold
                            u64 nl3 = (u64)((u64)l3 + 0x1);  // cold
                            l2 = nl2;  // cold
                            l3 = nl3;  // cold
                            continue;
                        }
                    }
                }
            }
        }
    }
    f32 v87 = self->mUnk150;
    if (v87 > 0.0f) {
        Fn_71006F4B64(self, m27, 0x0);  // cold
    }
    u64 v88 = self->mUnk20;
    u32 v89 = At<u32>(G_710194FB74, 0);
    u32 v90 = self->mUnk18;
    At<u32>(loc8, 0x0) = v90;
    u64 v91 = At<u64>((void*)v88, 0x38);
    At<u8>(loc8, 0x34) = 0x1;
    Fn_memcpy((loc8 + 0x4), v91, 0x30);
    At<u64>(loc8, 0x38) = 0x0;
    At<u64>(loc8, 0x40) = v40;
    __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v92 = self->mUnk10;
    u64 v93 = (u64)(s32)At<u32>((void*)v92, 0x30);
    if (!((u32)v93 == 0)) {
        u64 v94 = At<u64>((void*)v92, 0x38);
        u64 t66 = (u64)(v93 << 6);
        u64 l4 = v94;
        u64 l5 = t66;
        for (;;) {
            u32 v95 = At<u32>((void*)l4, 0x0);
            if (v95 == v89) {
                Fn_FireConnection(self, m27, l4, (loc8 + 0x38), (loc8 + 0x0));
            }
            u64 t67 = (u64)(l5 - 0x40ull);
            if (l5 != 0x40ull) {
                u64 nl4 = (u64)((u64)l4 + 0x40);
                u64 nl5 = t67;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    ReleaseRefAtWarm1((u8*)loc8 + 0x40);
}
