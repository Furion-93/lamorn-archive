// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_71017CB318[] __asm__("g_71017CB318");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F3F10[] __asm__("g_71017F3F10");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_7100564108(void*, void*) __asm__("Fn_7100564108");
Pair2 Fn_ReserveHeapSharedInline81C730(void*, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj563C48 {
    u8 mData[1];
};

struct Ret563C48 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret563C48 Init563C48(Obj563C48* self, u8* a1);

// 0x7100563C48
Ret563C48 Init563C48(Obj563C48* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x80];
    Ret563C48 ret;
    u64 r0 = Fn__ZnwmPKcPv(0xE8, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017F3F10;
    At<u64>((void*)r0, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x20) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x28) = 0xFFFFFFFFFFFFFFFF;
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v3 = At<u64>((void*)v2, 0x118);
    if (!(v3 != 0)) {
        At<u8>(loc10, 0x10) = 0x0;
        At<u64>(loc10, 0x18) = 0x0;
        goto tail0;
    }
    {
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x28);
        new ((loc10 + 0x10)) Result(((Result (*)(u64, void*))v5)(v3, (u8*)v2 + 0x118));
        u32 v6 = (u32)At<u8>(loc10, 0x10);
        if (v6 == 0) {
            goto tail0;
        }
        {
            u64 v7 = At<u64>(loc10, 0x18);
            At<u8>(loc10, 0x10) = 0x0;
            At<u64>((void*)r0, 0x38) = 0x0;
            At<u64>((void*)r0, 0x30) = v7;
            if (v7 == 0) {
                goto tail1;
            }
            u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            At<u64>((void*)r2, 0x10) = v7;
            At<u32>((void*)r2, 0x8) = 0x1;
            At<void*>((void*)r2, 0x0) = G_71017CB318;
            At<u64>((void*)r0, 0x38) = r2;
            goto tail2;
        }
        tail1:;
        {
            u64 v8 = G_7101822E08;
            At<u64>((void*)r0, 0x38) = v8;
            __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        tail2:;
        goto tail3;
    }
    tail0:;
    {
        At<u64>((void*)r0, 0x30) = 0x0;
        At<u64>((void*)r0, 0x38) = 0x0;
        u64 v9 = G_7101822E08;
        At<u64>((void*)r0, 0x38) = v9;
        __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    tail3:;
    u32 v10 = (u32)At<u8>(loc10, 0x10);
    if (v10 != 0) {
        u64 v11 = At<u64>(loc10, 0x18);
        if (!(v11 == 0)) {
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            ((void (*)(u64))v13)(v11);
        }
    }
    At<u64>((void*)r0, 0x40) = 0x0;
    At<u64>((void*)r0, 0x48) = 0x0;
    u64 v14 = At<u64>((void*)r0, 0x8);
    Pair2 p4 = Fn_7100564108((u8*)r0 + 0x50, (u8*)v14 + 0x8);
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    At<u8>((void*)r0, 0xCC) = 0x0;
    u32 v15 = At<u32>((void*)r0, 0x44);
    At<u32>((void*)r0, 0xD0) = 0xFFFFFFFF;
    u64 v16 = At<u64>((void*)r0, 0x8);
    At<u64>((void*)r0, 0xD4) = 0x0;
    At<u64>((void*)r0, 0xDC) = 0x0;
    u32 v17 = At<u32>((void*)v16, 0x108);
    u32 m137;
    u64 m138;
    u64 m128;
    u64 m129;
    if (v15 < v17) {
        u64 t16 = (u64)(s32)v17;
        u64 t17 = (u64)(t16 << 4);
        Pair2 p5 = Fn__ZnamPKcPv(t17, G_71013B3A56, 0x0);
        u64 r5 = p5.x;
        u64 y5 = p5.y;
        u64 v18 = At<u64>((void*)r0, 0x48);
        u64 v19 = (u64)(s32)At<u32>((void*)r0, 0x40);
        u64 m96;
        u64 m90;
        u64 m91;
        if ((u32)v19 != 0) {
            u64 t18 = (u64)(v18 + (v19 << 4));
            u64 v20 = G_7101822E08;
            u64 l0 = r5;
            u64 l1 = v18;
            for (;;) {
                u64 v21 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v21;
                u64 v22 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v22;
                At<u64>((void*)l1, 0x0) = 0x0;
                At<u64>((void*)l1, 0x8) = v20;
                __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l1 + 0x10) != t18) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v23 = At<u64>((void*)r0, 0x48);
            u64 v24 = (u64)(s32)At<u32>((void*)r0, 0x40);
            u64 m82;
            u64 m76;
            u64 m77;
            if ((u32)v24 == 0) {
                m82 = v23;
                m76 = r5;
                m77 = y5;
            } else {
                u64 t23 = (u64)(v23 + (v24 << 4));
                u64 m67;
                u64 m68;
                u64 l2 = y5;
                u64 l3 = v23;
                for (;;) {
                    u64 v25 = At<u64>((void*)l3, 0x8);
                    u32 m53;
                    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m53 = t25;
                    u64 m59;
                    u64 m58;
                    if ((s32)m53 <= (s32)0x0u) {
                        u64 v26 = At<u64>((void*)l3, 0x8);
                        u64 v27 = At<u64>((void*)v26, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x8);
                        Pair2 p6 = ((Pair2 (*)(u64))v28)(v26);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m59 = y6;
                        m58 = r6;
                    } else {
                        m59 = l2;
                        m58 = 0x0;
                    }
                    if ((u64)((u64)l3 + 0x10) != t23) {
                        u64 nl2 = m59;
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m67 = m58;
                        m68 = m59;
                        break;
                    }
                }
                u64 v29 = At<u64>((void*)r0, 0x48);
                m82 = v29;
                m76 = m67;
                m77 = m68;
            }
            m96 = m82;
            m90 = m76;
            m91 = m77;
        } else {
            m96 = v18;
            m90 = r5;
            m91 = y5;
        }
        u64 m116;
        u64 m117;
        if (m96 != 0) {
            u64 v30 = At<u64>(G_710182C348, 0x10);
            u64 v31 = At<u64>(G_710182C348, 0);
            u64 t28 = (u64)(m96 - v31);
            u64 t29 = (u64)(t28 >> 17);
            u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);
            u64 t31 = (u64)((u8*)v30) + t30;
            u64 v32 = At<u64>((void*)t31, 0x0);
            u64 v33 = G_710182C368;
            u64 t32 = (u64)((v32 == 0x0ull) ? v33 : v32);
            u64 m104;
            u64 m105;
            if (t32 == 0) {
                m104 = t32;
                m105 = m91;
            } else {
                u64 v34 = At<u64>((void*)t32, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x30);
                Pair2 p7 = ((Pair2 (*)(u64, u64))v35)(t32, m96);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                m104 = r7;
                m105 = y7;
            }
            m116 = m104;
            m117 = m105;
        } else {
            m116 = m90;
            m117 = m91;
        }
        u64 v36 = At<u64>((void*)r0, 0x8);
        At<u64>((void*)r0, 0x48) = r5;
        At<u32>((void*)r0, 0x44) = v17;
        u32 v37 = At<u32>((void*)v36, 0x108);
        m137 = v37;
        m138 = v36;
        m128 = m116;
        m129 = m117;
    } else {
        m137 = v17;
        m138 = v16;
        m128 = r4;
        m129 = y4;
    }
    u64 m221;
    if (m137 != 0) {
        u64 v38 = At<u64>((void*)m138, 0x110);
        u64 v39 = G_7101822E08;
        u64 t33 = (u64)(v38 + ((u64)(s32)m137 << 4));
        u64 m211;
        u64 l4 = m128;
        u64 l5 = m129;
        u64 l6 = v38;
        for (;;) {
            u64 v40 = At<u64>((void*)l6, 0x0);
            u64 v41 = At<u64>((void*)l6, 0x8);
            At<u64>(loc10, 0x10) = v40;
            At<u64>(loc10, 0x18) = v41;
            __atomic_add_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v42 = At<u64>(loc10, 0x10);
            u64 m150;
            u64 m153;
            u64 m143;
            u64 m151;
            if (v42 == 0) {
                At<u8>(loc10, 0x0) = 0x0;
                At<u64>(loc10, 0x8) = 0x0;
                m143 = l5;
                goto tail4;
            }
            {
                u64 v43 = At<u64>((void*)v42, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x28);
                new ((loc10 + 0x0)) Result(((Result (*)(u64, void*))v44)(v42, (loc10 + 0x10)));
                u32 v45 = (u32)At<u8>(loc10, 0x0);
                if (v45 == 0) {
                    m143 = 0x0;
                    goto tail4;
                }
                u64 v46 = At<u64>(loc10, 0x8);
                At<u8>(loc10, 0x0) = 0x0;
                if (v46 == 0) {
                    m143 = 0x0;
                    goto tail4;
                }
                Pair2 p9 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x18, G_71013B3A56, 0x0);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                At<void*>((void*)r9, 0x0) = G_71017C2E50;
                At<u64>((void*)r9, 0x10) = v46;
                At<u32>((void*)r9, 0x8) = 0x1;
                m150 = r9;
                m153 = v46;
                m151 = y9;
                goto tail6;
            }
            tail4:;
            {
                __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m150 = v39;
                m153 = 0x0;
                m151 = m143;
            }
            tail6:;
            u32 v47 = At<u32>((void*)r0, 0x40);
            u32 v48 = At<u32>((void*)r0, 0x44);
            u32 m163;
            u64 m160;
            u64 m161;
            if ((s32)v47 >= (s32)v48) {
                u32 t42 = (u32)(v48 << 1);
                At<u64>(loc8, 0x0) = m150;
                u32 t43 = (u32)((v48 == 0x0u) ? 0x4u : t42);
                u64 t44 = (u64)(s32)t43;
                Pair2 p10 = Fn_ReserveHeapSharedInline81C730((u8*)r0 + 0x40, t44);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                u64 v49 = At<u64>(loc8, 0x0);
                u32 v50 = At<u32>((void*)r0, 0x40);
                m163 = v50;
                m160 = v49;
                m161 = y10;
            } else {
                m163 = v47;
                m160 = m150;
                m161 = m151;
            }
            u64 v51 = At<u64>((void*)r0, 0x48);
            u32 t45 = (u32)(m163 + 0x1u);
            At<u32>((void*)r0, 0x40) = t45;
            u64 t46 = (u64)(v51 + ((u64)(s32)m163 << 4));
            At<u64>((void*)t46, 0x0) = m153;
            At<u64>((void*)t46, 0x8) = m160;
            __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m168;
            u32 t52 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m168 = t52;
            u64 m173;
            u64 m174;
            if ((s32)m168 <= (s32)0x0u) {
                u64 v52 = At<u64>((void*)v39, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x8);
                Pair2 p11 = ((Pair2 (*)(u64))v53)(v39);
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                m173 = r11;
                m174 = y11;
            } else {
                m173 = m160;
                m174 = m161;
            }
            u32 v54 = (u32)At<u8>(loc10, 0x0);
            u64 m191;
            u64 m192;
            if (v54 != 0) {
                u64 v55 = At<u64>(loc10, 0x8);
                u64 m182;
                u64 m183;
                if (v55 == 0) {
                    m182 = v55;
                    m183 = m174;
                } else {
                    u64 v56 = At<u64>((void*)v55, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x8);
                    Pair2 p12 = ((Pair2 (*)(u64))v57)(v55);
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    m182 = r12;
                    m183 = y12;
                }
                m191 = m182;
                m192 = m183;
            } else {
                m191 = m173;
                m192 = m174;
            }
            u64 v58 = At<u64>(loc10, 0x18);
            u32 m197;
            u32 t56 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m197 = t56;
            u64 m202;
            u64 m203;
            if ((s32)m197 > (s32)0x0u) {
                m202 = m191;
                m203 = m192;
            } else {
                u64 v59 = At<u64>(loc10, 0x18);
                u64 v60 = At<u64>((void*)v59, 0x0);
                u64 v61 = At<u64>((void*)v60, 0x8);
                Pair2 p13 = ((Pair2 (*)(u64))v61)(v59);
                u64 r13 = p13.x;
                u64 y13 = p13.y;
                m202 = r13;
                m203 = y13;
            }
            if ((u64)((u64)l6 + 0x10) == t33) {
                m211 = m202;
                break;
            } else {
                u64 nl4 = m202;
                u64 nl5 = m203;
                u64 nl6 = (u64)((u64)l6 + 0x10);
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
        m221 = m211;
    } else {
        m221 = m128;
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    u32 m234;
    u32 t60 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m234 = t60;
    u64 m240;
    if ((s32)m234 <= (s32)0x0u) {
        u64 v62 = At<u64>((void*)v1, 0x0);
        u64 v63 = At<u64>((void*)v62, 0x8);
        u64 r14 = ((u64 (*)(u64))v63)(v1);
        m240 = r14;
    } else {
        m240 = m221;
    }
    return ret;
}
