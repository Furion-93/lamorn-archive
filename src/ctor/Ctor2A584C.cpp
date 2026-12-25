// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D178C[] __asm__("g_71013D178C") __attribute__((aligned(4)));
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
Pair2 _ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_");
u32 Fn_FindLinkedTarget0A6F8C(u64, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Pair2 Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj2A584C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Fn_71002A584C(Obj2A584C* self, u8* a1) __asm__("Fn_71002A584C");

// 0x71002A584C
void Fn_71002A584C(Obj2A584C* self, u8* a1) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    u64 t3 = (u64)(v2 << 2);
    u8* e1 = (u8*)((u64)((u8*)v1 + (t3)));
    if ((u8*)v1 == e1) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u8* l0 = (u8*)(v1);
        for (;;) {
            u32 v4 = At<u32>(l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u64)l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)((u64)l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 t12 = (u64)(a1) + 0x6F02B8ull;
        u64 v12 = At<u64>((void*)t12, 0x0);
        if (!(v12 == 0)) {
            u32 v13 = At<u32>((void*)v7, 0x140);
            if (!((u32)(v13 + 0x1u) == 0)) {
                u64 t13 = (u64)((u64)v13 & 0x7FFull);
                u64 t14 = (u64)&((u64*)(v12))[t13];
                u64 v14 = At<u64>((void*)t14, 0x10);
                if (!(v14 == 0)) {
                    u32 v15 = At<u32>((void*)v14, 0x0);
                    if (!(v15 != v13)) {
                        u32 v16 = At<u32>(G_71013D178C, 0);
                        u32 r1 = Fn_FindLinkedTarget0A6F8C(v7, (u8*)a1 + 0x38, (u64)v16);
                        if (!((u32)(r1 + 0x1u) == 0)) {
                            u32 t15 = (u32)(r1 & 0x1FFFFu);
                            u64 t16 = (u64)(((u64)t15 & 0xFFFFFFFF) << 4);
                            u64 t17 = (u64)((u8*)a1 + 0x570160) + t16;
                            u64 v17 = At<u64>((void*)t17, 0x0);
                            if (!(v17 == 0)) {
                                u32 v18 = At<u32>((void*)v17, 0x18);
                                if (!(v18 != r1)) {
                                    u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                    u32 t18 = (u32)(v19 & 0x6u);
                                    if (!(t18 != 0x2u)) {
                                        u64 v20 = At<u64>((void*)v17, 0x0);
                                        u64 v21 = At<u64>((void*)v20, 0x10);
                                        u32 r2 = ((u32 (*)(u64))v21)(v17);
                                        if (!(r2 != 0x1A4117ABu)) {
                                            u64 v22 = self->mUnk30;
                                            At<u32>(loc8, 0x10) = 0x0;
                                            At<u8>(loc8, 0x14) = 0x0;
                                            At<u32>(loc8, 0x18) = 0x0;
                                            u64 v23 = At<u64>((void*)v22, 0x88);
                                            At<u64>(loc8, 0x30) = 0x0;
                                            At<u64>(loc8, 0x38) = 0x0;
                                            u64 v24 = At<u64>(G_7101822E08, 0);
                                            At<void*>(loc8, 0x40) = (loc8 + 0x20);
                                            u64 m30;
                                            u64 m29;
                                            if (v23 == 0) {
                                                At<u8>(loc8, 0x0) = 0x0;  // cold
                                                At<u64>(loc8, 0x8) = 0x0;  // cold
                                                __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                m30 = 0x0;  // cold
                                                m29 = v24;  // cold
                                            } else {
                                                u64 v25 = At<u64>((void*)v23, 0x0);
                                                u64 v26 = At<u64>((void*)v25, 0x28);
                                                new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v26)(v23, (u8*)v22 + 0x88));
                                                u32 v27 = (u32)At<u8>(loc8, 0x0);
                                                u64 m26;
                                                u64 m25;
                                                if (v27 == 0) {
                                                    __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                    m26 = 0x0;  // cold
                                                    m25 = v24;  // cold
                                                } else {
                                                    u64 v28 = At<u64>(loc8, 0x8);
                                                    At<u8>(loc8, 0x0) = 0x0;
                                                    u64 m22;
                                                    u64 m21;
                                                    if (v28 == 0) {
                                                        __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                        m22 = 0x0;  // cold
                                                        m21 = v24;  // cold
                                                    } else {
                                                        u64 r4 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                                                        At<u64>((void*)r4, 0x10) = v28;
                                                        At<u32>((void*)r4, 0x8) = 0x1;
                                                        At<void*>((void*)r4, 0x0) = G_71017BDFD8;
                                                        m22 = v28;
                                                        m21 = r4;
                                                    }
                                                    m26 = m22;
                                                    m25 = m21;
                                                }
                                                m30 = m26;
                                                m29 = m25;
                                            }
                                            u64 v29 = (u64)(s32)At<u32>(loc8, 0x10);
                                            Pair2 p5 = Fn_710011B5A4((loc8 + 0x10), (u8*)v29 + 0x1);
                                            u64 y5 = p5.y;
                                            u32 v30 = (u32)At<u8>(loc8, 0x14);
                                            if (v30 != 0) {
                                                u32 v31 = At<u32>(loc8, 0x30);  // cold
                                                u32 v32 = At<u32>(loc8, 0x34);  // cold
                                                u32 m39;  // cold
                                                if ((s32)v31 >= (s32)v32) {  // cold
                                                    u32 t31 = (u32)(v32 << 1);  // cold
                                                    u32 t32 = (u32)((v32 == 0x0u) ? 0x4u : t31);  // cold
                                                    u64 t33 = (u64)(s32)t32;  // cold
                                                    Pair2 p6 = Fn_ReserveHeapShared37A6D8((loc8 + 0x30), t33);  // cold
                                                    u64 y6 = p6.y;  // cold
                                                    u32 v33 = At<u32>(loc8, 0x30);  // cold
                                                    m39 = v33;  // cold
                                                } else {
                                                    m39 = v31;  // cold
                                                }
                                                u64 v34 = At<u64>(loc8, 0x38);  // cold
                                                u32 t34 = (u32)(m39 + 0x1u);  // cold
                                                At<u32>(loc8, 0x30) = t34;  // cold
                                                u64 t35 = (u64)(v34 + ((u64)(s32)m39 << 4));  // cold
                                                At<u64>((void*)t35, 0x0) = m30;  // cold
                                                At<u64>((void*)t35, 0x8) = m29;  // cold
                                                __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                u64 v35 = At<u64>(loc8, 0x38);  // cold
                                                At<u64>(loc8, 0x40) = v35;  // cold
                                            } else {
                                                u64 v36 = (u64)(s32)At<u32>(loc8, 0x18);
                                                u64 t40 = (u64)((u64)(u64)((loc8 + 0x20)) + (v36 << 4));
                                                At<u64>((void*)t40, 0x0) = m30;
                                                At<u64>((void*)t40, 0x8) = m29;
                                                __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                u32 v37 = At<u32>(loc8, 0x18);
                                                u32 t45 = (u32)(v37 + 0x1u);
                                                At<u32>(loc8, 0x18) = t45;
                                            }
                                            u32 v38 = At<u32>(loc8, 0x10);
                                            u32 t46 = (u32)(v38 + 0x1u);
                                            At<u32>(loc8, 0x10) = t46;
                                            u32 m54;
                                            u32 t48 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m54 = t48;
                                            if ((s32)m54 <= (s32)0x0u) {
                                                u64 v39 = At<u64>((void*)v24, 0x0);  // cold
                                                u64 v40 = At<u64>((void*)v39, 0x8);  // cold
                                                Pair2 p7 = ((Pair2 (*)(u64))v40)(v24);  // cold
                                                u64 y7 = p7.y;  // cold
                                            }
                                            u32 v41 = (u32)At<u8>(loc8, 0x0);
                                            if (v41 != 0) {
                                                u64 v42 = At<u64>(loc8, 0x8);  // cold
                                                if (!(v42 == 0)) {
                                                    u64 v43 = At<u64>((void*)v42, 0x0);  // cold
                                                    u64 v44 = At<u64>((void*)v43, 0x8);  // cold
                                                    Pair2 p8 = ((Pair2 (*)(u64))v44)(v42);  // cold
                                                    u64 y8 = p8.y;  // cold
                                                }
                                            }
                                            u64 v45 = At<u64>((void*)v17, 0x30);
                                            u32 v46 = At<u32>((void*)v45, 0x4C);
                                            if (!(v46 != 0)) {
                                                Pair2 p9 = _ZN10SmallArrayI10TSharedPtrIvELi1EEaSEOS2_((u8*)v17 + 0xC8, (loc8 + 0x10));
                                                u64 y9 = p9.y;
                                                At<u8>((void*)v17, 0x15D) = 0x1;
                                            }
                                            At<u8>((void*)v17, 0x15C) = 0x1;
                                            u64 v47 = At<u64>(loc8, 0x38);
                                            u64 v48 = (u64)(s32)At<u32>(loc8, 0x30);
                                            u64 m84;
                                            if ((u32)v48 == 0) {
                                                m84 = v47;
                                            } else {
                                                u64 t51 = (u64)(v47 + (v48 << 4));
                                                u64 l4 = v47;
                                                for (;;) {
                                                    u64 v49 = At<u64>((void*)l4, 0x8);
                                                    u32 m77;
                                                    u32 t53 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m77 = t53;
                                                    if ((s32)m77 <= (s32)0x0u) {
                                                        u64 v50 = At<u64>((void*)l4, 0x8);  // cold
                                                        u64 v51 = At<u64>((void*)v50, 0x0);  // cold
                                                        u64 v52 = At<u64>((void*)v51, 0x8);  // cold
                                                        Pair2 p10 = ((Pair2 (*)(u64))v52)(v50);  // cold
                                                        u64 y10 = p10.y;  // cold
                                                    }
                                                    if ((u64)((u64)l4 + 0x10) != t51) {
                                                        u64 nl4 = (u64)((u64)l4 + 0x10);
                                                        l4 = nl4;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 v53 = At<u64>(loc8, 0x38);
                                                m84 = v53;
                                            }
                                            if (m84 != 0) {
                                                u64 t60 = (u64)HeapOwner((void*)m84);  // cold
                                                if (!(t60 == 0)) {
                                                    u64 v58 = At<u64>((void*)t60, 0x0);  // cold
                                                    u64 v59 = At<u64>((void*)v58, 0x30);  // cold
                                                    Pair2 p11 = ((Pair2 (*)(u64, u64))v59)(t60, m84);  // cold
                                                    u64 y11 = p11.y;  // cold
                                                }
                                            }
                                            u32 v60 = At<u32>(loc8, 0x18);
                                            if ((s32)v60 >= (s32)0x1u) {
                                                u64 l7 = 0x0;  // cold
                                                for (;;) {  // cold
                                                    u64 t61 = (u64)((u64)(u64)((loc8 + 0x20)) + (l7 << 4));  // cold
                                                    u64 v61 = At<u64>((void*)t61, 0x8);  // cold
                                                    u32 m90;  // cold
                                                    u32 t63 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                                    m90 = t63;  // cold
                                                    if ((s32)m90 <= (s32)0x0u) {  // cold
                                                        u64 v62 = At<u64>((void*)t61, 0x8);  // cold
                                                        u64 v63 = At<u64>((void*)v62, 0x0);  // cold
                                                        u64 v64 = At<u64>((void*)v63, 0x8);  // cold
                                                        Pair2 p12 = ((Pair2 (*)(u64))v64)(v62);  // cold
                                                        u64 y12 = p12.y;  // cold
                                                    }
                                                    u64 v65 = (u64)(s32)At<u32>(loc8, 0x18);  // cold
                                                    if ((s64)(u64)((u64)l7 + 0x1) >= (s64)v65) {  // cold
                                                        break;
                                                    } else {
                                                        u64 nl7 = (u64)((u64)l7 + 0x1);  // cold
                                                        l7 = nl7;  // cold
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
            }
        }
    }
}

