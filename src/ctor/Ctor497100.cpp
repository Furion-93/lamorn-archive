// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Floats4f Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
u64 _ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Pair2 Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_Init4976E4(void*, void*, u64) __asm__("_Z10Init4976E4P9Obj4976E4Phm");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj497100 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C0];
    u64 mUnk5F8;  // 0x5F8
    u64 mUnk600;  // 0x600
    u64 mUnk608;  // 0x608
    u8 mPad610[0x338];
    u64 mUnk948;  // 0x948
    u8 mUnk950;  // 0x950
    u8 mPad951[0x7];
    u64 mUnk958;  // 0x958
    u8 mUnk960;  // 0x960
    u8 mPad961[0x137];
    u64 mUnkA98;  // 0xA98
    u64 mUnkAA0;  // 0xAA0
};

void Init497100(Obj497100* self, u8* a1, f32 f0);

// 0x7100497100
void Init497100(Obj497100* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        f32 l0 = f0;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m2 = (u64)v5;  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                break;
            } else {
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;
            }
        }
    }
    u64 v6 = self->mUnk30;
    u64 v7 = At<u64>(G_7101874E00, 0);
    u64 v8 = self->mUnk20;
    u64 v9 = At<u64>((void*)v8, 0x90);
    u64 v10 = At<u64>((void*)v6, 0xB8);
    if (v10 == 0) {
        u64 v11 = At<u64>((void*)v6, 0xC0);
        if (v11 != 0) {
            At<u32>(loc8, 0x0) = 0x43415544;  // cold
            u64 v12 = At<u64>((void*)v6, 0xB8);  // cold
            u64 v13 = At<u64>((void*)v6, 0xC0);  // cold
            At<u64>(loc8, 0xC) = v13;  // cold
            At<u64>(loc8, 0x4) = v12;  // cold
            u64 v14 = At<u64>((void*)v9, 0x10);  // cold
            u64 v15 = At<u64>((void*)v9, 0x18);  // cold
            At<u64>(loc8, 0x28) = 0x0;  // cold
            At<u64>(loc8, 0x14) = v14;  // cold
            At<u64>(loc8, 0x1C) = v15;  // cold
            u64 v16 = At<u64>((void*)v7, 0x0);  // cold
            u64 v17 = At<u64>((void*)v16, 0x20);  // cold
            new ((loc8 + 0x58)) Result(((Result (*)(u64, void*))v17)(v7, (loc8 + 0x0)));  // cold
            At<u8>(loc8, 0x50) = 0x1;  // cold
            Floats4f r2 = Fn_AssetRef_C1ERKS_((loc8 + 0x38), (loc8 + 0x58));  // cold
            u64 r3 = Fn_AssetRef_Get((loc8 + 0x38));  // cold
            u64 v18 = At<u64>((void*)r3, 0x8);  // cold
            At<u64>(loc8, 0x48) = v18;  // cold
            Pair2 p4 = Fn_7100019F00((loc8 + 0x58));  // cold
            u64 y4 = p4.y;  // cold
        } else {
            At<u8>(loc8, 0x50) = 0x0;  // cold
        }
    } else {
        At<u32>(loc8, 0x0) = 0x43415544;
        u64 v19 = At<u64>((void*)v6, 0xB8);
        u64 v20 = At<u64>((void*)v6, 0xC0);
        At<u64>(loc8, 0xC) = v20;
        At<u64>(loc8, 0x4) = v19;
        u64 v21 = At<u64>((void*)v9, 0x10);
        u64 v22 = At<u64>((void*)v9, 0x18);
        At<u64>(loc8, 0x28) = 0x0;
        At<u64>(loc8, 0x14) = v21;
        At<u64>(loc8, 0x1C) = v22;
        u64 v23 = At<u64>((void*)v7, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x20);
        new ((loc8 + 0x58)) Result(((Result (*)(u64, void*))v24)(v7, (loc8 + 0x0)));
        At<u8>(loc8, 0x50) = 0x1;
        Floats4f r6 = Fn_AssetRef_C1ERKS_((loc8 + 0x38), (loc8 + 0x58));
        u64 r7 = Fn_AssetRef_Get((loc8 + 0x38));
        u64 v25 = At<u64>((void*)r7, 0x8);
        At<u64>(loc8, 0x48) = v25;
        Pair2 p8 = Fn_7100019F00((loc8 + 0x58));
        u64 y8 = p8.y;
    }
    if (!((u64)((u64)self + 0x948) == (u64)(u64)((loc8 + 0x38)))) {
        u32 v26 = (u32)At<u8>(loc8, 0x50);
        u32 v27 = (u32)self->mUnk960;
        if (v26 == 0) {
            if (v27 != 0) {  // cold
                Pair2 p9 = Fn_7100019F00((u8*)self + 0x948);  // cold
                u64 y9 = p9.y;  // cold
            }
            self->mUnk960 = 0x0;  // cold
        } else {
            u64 m20;
            if (v27 != 0) {
                Pair2 p10 = Fn_AssetRef_aSERKS_((u8*)self + 0x948, (loc8 + 0x38));  // cold
                u64 y10 = p10.y;  // cold
                u64 v28 = At<u64>(loc8, 0x48);  // cold
                m20 = v28;  // cold
            } else {
                u64 v29 = At<u64>(loc8, 0x38);
                At<u64>(loc8, 0x38) = 0x0;
                self->mUnk948 = v29;
                u32 v30 = (u32)At<u8>(loc8, 0x40);
                u64 v31 = At<u64>(loc8, 0x48);
                self->mUnk950 = (u8)v30;
                At<u8>(loc8, 0x40) = 0x0;
                self->mUnk960 = 0x1;
                m20 = v31;
            }
            At<u64>(loc8, 0x48) = 0x0;
            self->mUnk958 = m20;
        }
    }
    u32 v32 = (u32)At<u8>(loc8, 0x50);
    if (!(v32 == 0)) {
        Fn_7100019F00((loc8 + 0x38));
    }
    u64 v33 = self->mUnk20;
    u32 v34 = (u32)At<u16>((void*)v33, 0x8C);
    u32 t1 = (u32)(v34 | 0x800u);
    At<u16>((void*)v33, 0x8C) = (u16)t1;
    u64 r12 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xADF2CE6F);
    u64 m42;
    if ((u32)((u32)r12 + 0x1u) == 0) {
        m42 = 0x0;  // cold
    } else {
        u32 t2 = (u32)((u32)r12 & 0x1FFFFu);
        u64 t3 = (u64)((u64)(u64)a1 + ((u64)(u32)t2 << 4));
        u64 t4 = (u64)((u8*)t3) + 0x570160ull;
        u64 v35 = At<u64>((void*)t4, 0x0);
        u64 m38;
        if (v35 == 0) {
            m38 = 0x0;  // cold
        } else {
            u32 v36 = At<u32>((void*)v35, 0x18);
            u64 m34;
            if (v36 != (u32)r12) {
                m34 = 0x0;  // cold
            } else {
                u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                u32 t5 = (u32)(v37 & 0x6u);
                u64 m30;
                if (t5 != 0x2u) {
                    m30 = 0x0;  // cold
                } else {
                    u64 v38 = At<u64>((void*)v35, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x10);
                    u64 r13 = ((u64 (*)(u64))v39)(v35);
                    u64 m27;
                    if ((u32)r13 != 0x21C57D2Bu) {
                        m27 = 0x0;  // cold
                    } else {
                        m27 = v35;
                    }
                    m30 = m27;
                }
                m34 = m30;
            }
            m38 = m34;
        }
        m42 = m38;
    }
    u64 v40 = self->mUnk30;
    self->mUnk5F8 = m42;
    u32 v41 = (u32)At<u8>((void*)v40, 0x5DA);
    if (v41 != 0) {
        u64 v42 = At<u64>((void*)v40, 0x4E8);  // cold
        if (!(v42 == 0)) {  // cold
            u64 v43 = At<u64>((void*)v42, 0x0);  // cold
            u64 v44 = At<u64>((void*)v43, 0x28);  // cold
            new ((loc8 + 0x38)) Result(((Result (*)(u64, void*))v44)(v42, (u8*)v40 + 0x4E8));  // cold
            u64 v45 = At<u64>(loc8, 0x40);  // cold
            u64 t6 = (u64)(a1) + 0x6F0288ull;  // cold
            u64 v46 = At<u64>((void*)t6, 0x0);  // cold
            u64 v47 = At<u64>((void*)v45, 0x0);  // cold
            u64 v48 = At<u64>((void*)v47, 0x18);  // cold
            new ((loc8 + 0x0)) Result(((Result (*)(u64, u64, void*))v48)(v45, v46, self));  // cold
            u64 v49 = self->mUnkA98;  // cold
            u64 v50 = At<u64>(loc8, 0x0);  // cold
            if (v49 != v50) {  // cold
                u64 v51 = self->mUnkAA0;  // cold
                u32 m44;  // cold
                u32 t8 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m44 = t8;  // cold
                if ((s32)m44 <= (s32)0x0u) {  // cold
                    u64 v52 = self->mUnkAA0;  // cold
                    u64 v53 = At<u64>((void*)v52, 0x0);  // cold
                    u64 v54 = At<u64>((void*)v53, 0x8);  // cold
                    ((void (*)(u64))v54)(v52);  // cold
                }
                u64 v55 = At<u64>(loc8, 0x0);  // cold
                u64 v56 = At<u64>(loc8, 0x8);  // cold
                self->mUnkA98 = v55;  // cold
                self->mUnkAA0 = v56;  // cold
                At<u64>(loc8, 0x0) = 0x0;  // cold
                At<void*>(loc8, 0x8) = G_7101825338;  // cold
                __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);  // cold
            }
            u64 v57 = At<u64>(loc8, 0x8);  // cold
            u32 m50;  // cold
            u32 t16 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m50 = t16;  // cold
            if ((s32)m50 <= (s32)0x0u) {  // cold
                u64 v58 = At<u64>(loc8, 0x8);  // cold
                u64 v59 = At<u64>((void*)v58, 0x0);  // cold
                u64 v60 = At<u64>((void*)v59, 0x8);  // cold
                ((void (*)(u64))v60)(v58);  // cold
            }
            u32 v61 = (u32)At<u8>(loc8, 0x38);  // cold
            if (!(v61 == 0)) {  // cold
                u64 v62 = At<u64>(loc8, 0x40);  // cold
                if (!(v62 == 0)) {  // cold
                    u64 v63 = At<u64>((void*)v62, 0x0);  // cold
                    u64 v64 = At<u64>((void*)v63, 0x8);  // cold
                    ((void (*)(u64))v64)(v62);  // cold
                }
            }
        }
    }
    u64 r19 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x23610BFB);
    if (!((u32)((u32)r19 + 0x1u) == 0)) {
        u32 t19 = (u32)((u32)r19 & 0x1FFFFu);
        u64 t20 = (u64)((u64)(u64)a1 + ((u64)(u32)t19 << 4));
        u64 t21 = (u64)((u8*)t20) + 0x570160ull;
        u64 v65 = At<u64>((void*)t21, 0x0);
        if (v65 == 0) {
            self->mUnk600 = 0x0;  // cold
        } else {
            u32 v66 = At<u32>((void*)v65, 0x18);
            if (v66 != (u32)r19) {
                self->mUnk600 = 0x0;  // cold
            } else {
                u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                u32 t22 = (u32)(v67 & 0x6u);
                if (t22 != 0x2u) {
                    self->mUnk600 = 0x0;  // cold
                } else {
                    u64 v68 = At<u64>((void*)v65, 0x0);
                    u64 v69 = At<u64>((void*)v68, 0x18);
                    u64 r20 = ((u64 (*)(u64))v69)(v65);
                    if ((u32)r20 != 0x3F069BE4u) {
                        self->mUnk600 = 0x0;  // cold
                    } else {
                        u64 v70 = self->mUnk30;
                        self->mUnk600 = v65;
                        u32 v71 = At<u32>((void*)v70, 0x5F0);
                        if (!(v71 == 0)) {
                            u64 v72 = At<u64>((void*)v65, 0x0);
                            u64 v73 = At<u64>((void*)v72, 0x10);
                            u64 r21 = ((u64 (*)(u64))v73)(v65);
                            if (!((u32)r21 != 0x1A4117ABu)) {
                                At<u64>(loc8, 0x20) = 0x0;
                                At<u64>(loc8, 0x28) = 0x0;
                                u64 v74 = self->mUnk30;
                                u64 v75 = self->mUnk20;
                                At<void*>(loc8, 0x30) = (loc8 + 0x10);
                                u64 v76 = At<u64>((void*)v65, 0x20);
                                At<u32>(loc8, 0x0) = 0x0;
                                At<u8>(loc8, 0x4) = 0x0;
                                At<u32>(loc8, 0x8) = 0x0;
                                u64 v77 = At<u64>((void*)v76, 0x38);
                                Floats4f r22 = Fn_710033B5A0((u8*)v74 + 0x5E0, v75, (u8*)v77 + 0x30, (loc8 + 0x0));
                                u64 xj22_0 = JUNK_X(0);
                                u64 v78 = At<u64>((void*)v65, 0x30);
                                u32 v79 = At<u32>((void*)v78, 0x4C);
                                if (!(v79 != 0)) {
                                    _ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_((u8*)v65 + 0xC8, (loc8 + 0x0));
                                    At<u8>((void*)v65, 0x15D) = 0x1;
                                }
                                u64 v80 = At<u64>(loc8, 0x28);
                                u64 v81 = (u64)(s32)At<u32>(loc8, 0x20);
                                u64 m60;
                                if ((u32)v81 == 0) {
                                    m60 = v80;
                                } else {
                                    u64 t23 = (u64)(v80 + (v81 << 4));
                                    u64 l6 = v80;
                                    for (;;) {
                                        ReleaseRefAtCold((u8*)l6 + 0x8);
                                        if ((u64)((u64)l6 + 0x10) != t23) {
                                            u64 nl6 = (u64)((u64)l6 + 0x10);
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v86 = At<u64>(loc8, 0x28);
                                    m60 = v86;
                                }
                                if (m60 != 0) {
                                    u64 v87 = At<u64>(G_710182C348, 0x10);  // cold
                                    u64 v88 = At<u64>(G_710182C348, 0);  // cold
                                    u64 t28 = (u64)(m60 - v88);  // cold
                                    u64 t29 = (u64)(t28 >> 17);  // cold
                                    u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);  // cold
                                    u64 t31 = (u64)((u8*)v87) + t30;  // cold
                                    u64 v89 = At<u64>((void*)t31, 0x0);  // cold
                                    u64 v90 = At<u64>(G_710182C348, 0x20);  // cold
                                    u64 t32 = (u64)((v89 == 0x0ull) ? v90 : v89);  // cold
                                    if (!(t32 == 0)) {
                                        u64 v91 = At<u64>((void*)t32, 0x0);  // cold
                                        u64 v92 = At<u64>((void*)v91, 0x30);  // cold
                                        ((u64 (*)(u64, u64))v92)(t32, m60);  // cold
                                    }
                                }
                                u32 v93 = At<u32>(loc8, 0x8);
                                if ((s32)v93 >= (s32)0x1u) {
                                    u64 l8 = 0x0;  // cold
                                    for (;;) {  // cold
                                        u64 nl8 = (u64)((u64)l8 + 0x1);
                                        u64 t33 = (u64)((u64)(u64)((loc8 + 0x10)) + (l8 << 4));  // cold
                                        u64 v94 = At<u64>((void*)t33, 0x8);  // cold
                                        u32 m63;  // cold
                                        u32 t35 = __atomic_sub_fetch((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                        m63 = t35;  // cold
                                        if ((s32)m63 <= (s32)0x0u) {  // cold
                                            u64 v95 = At<u64>((void*)t33, 0x8);  // cold
                                            u64 v96 = At<u64>((void*)v95, 0x0);  // cold
                                            u64 v97 = At<u64>((void*)v96, 0x8);  // cold
                                            ((void (*)(u64))v97)(v95);  // cold
                                        }
                                        u64 v98 = (u64)(s32)At<u32>(loc8, 0x8);  // cold
                                        if ((s64)(u64)((u64)l8 + 0x1) >= (s64)v98) {  // cold
                                            break;
                                        } else {
                                            l8 = nl8;  // cold
                                            continue;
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
    u64 r27 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xCA5E81E3);
    if (!((u32)((u32)r27 + 0x1u) == 0)) {
        u32 t38 = (u32)((u32)r27 & 0x1FFFFu);
        u64 t39 = (u64)((u64)(u64)a1 + ((u64)(u32)t38 << 4));
        u64 t40 = (u64)((u8*)t39) + 0x570160ull;
        u64 v99 = At<u64>((void*)t40, 0x0);
        u64 m102;
        if (v99 == 0) {
            m102 = 0x0;  // cold
        } else {
            u32 v100 = At<u32>((void*)v99, 0x18);
            u64 m98;
            if (v100 != (u32)r27) {
                m98 = 0x0;  // cold
            } else {
                u32 v101 = (u32)At<u8>((void*)v99, 0x1C);
                u32 t41 = (u32)(v101 & 0x6u);
                u64 m94;
                if (t41 != 0x2u) {
                    m94 = 0x0;  // cold
                } else {
                    u64 v102 = At<u64>((void*)v99, 0x0);
                    u64 v103 = At<u64>((void*)v102, 0x10);
                    u64 r28 = ((u64 (*)(u64))v103)(v99);
                    u64 m91;
                    if ((u32)r28 != 0x3175DF36u) {
                        m91 = 0x0;  // cold
                    } else {
                        m91 = v99;
                    }
                    m94 = m91;
                }
                m98 = m94;
            }
            m102 = m98;
        }
        self->mUnk608 = m102;
    }
    u64 v104 = self->mUnk20;
    u32 v105 = (u32)At<u16>((void*)v104, 0x1BE);
    u32 t42 = (u32)((v105 != 0x1u) ? 1 : 0);
    Fn_Init4976E4(self, a1, (u64)t42);
}
