// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C") __attribute__((aligned(4)));
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
f32 Fn_710081D000(void*, void*) __asm__("Fn_710081D000");
void Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj81CACC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
};

u64 Init81CACC(Obj81CACC* self, f32 f0);

// 0x710081CACC
u64 Init81CACC(Obj81CACC* self, f32 f0) {
    alignas(8) u8 loc8[0x58];
    self->mUnk80 = 0x0;
    u32 v0 = self->mUnk88;
    u64 m8;
    if ((s32)v0 >= (s32)0x1u) {
        u64 m5;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = 0x0;  // cold
        for (;;) {  // cold
            u64 t0 = (u64)((u64)((u64)self + 0x90) + (l2 << 4));  // cold
            u64 v1 = At<u64>((void*)t0, 0x8);  // cold
            u32 m0;  // cold
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m0 = t2;  // cold
            u64 m3;  // cold
            if ((s32)m0 <= (s32)0x0u) {  // cold
                u64 v2 = At<u64>((void*)t0, 0x8);  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                u64 r0 = ((u64 (*)(u64))v4)(v2);  // cold
                m3 = r0;  // cold
            } else {
                m3 = l1;  // cold
            }
            u64 v5 = (u64)(s32)self->mUnk88;  // cold
            if ((s64)(u64)((u64)l2 + 0x1) >= (s64)v5) {  // cold
                m5 = m3;  // cold
                break;
            } else {
                u64 nl1 = m3;  // cold
                u64 nl2 = (u64)((u64)l2 + 0x1);  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;
            }
        }
        m8 = m5;  // cold
    } else {
        m8 = (u64)(u64)self;
    }
    u64 v6 = (u64)(s32)self->mUnkA0;
    self->mUnk88 = 0x0;
    if (!((u32)v6 == 0)) {
        u64 v7 = self->mUnkA8;
        u64 t5 = (u64)(v7 + (v6 << 4));
        u64 l3 = m8;
        u64 l4 = v7;
        for (;;) {
            u64 v8 = At<u64>((void*)l4, 0x8);
            u32 m11;
            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m11 = t7;
            u64 m12;
            if ((s32)m11 <= (s32)0x0u) {
                u64 v9 = At<u64>((void*)l4, 0x8);  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                u64 r1 = ((u64 (*)(u64))v11)(v9);  // cold
                m12 = r1;  // cold
            } else {
                m12 = l3;
            }
            if ((u64)((u64)l4 + 0x10) != t5) {
                u64 nl3 = m12;
                u64 nl4 = (u64)((u64)l4 + 0x10);
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v12 = self->mUnk30;
    self->mUnkA0 = 0x0;
    u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x18);
    Fn_710033BB38((u8*)self + 0x80, v13);
    u64 v14 = self->mUnk30;
    u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x18);
    u64 m93;
    if ((u32)v15 == 0) {
        m93 = v14;
    } else {
        u64 v16 = (u64)Got_7101822E08;
        u64 v17 = At<u64>((void*)v14, 0x20);
        u64 t10 = (u64)(v17 + (v15 << 4));
        u64 l5 = v17;
        for (;;) {
            u64 v18 = At<u64>((void*)l5, 0x0);
            u64 v19 = At<u64>((void*)l5, 0x8);
            At<u64>(loc8, 0x0) = v18;
            At<u64>(loc8, 0x8) = v19;
            __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v20 = At<u64>(loc8, 0x0);
            u64 m30;
            u64 m29;
            if (v20 == 0) {
                At<u8>(loc8, 0x48) = 0x0;  // cold
                At<u64>(loc8, 0x50) = 0x0;  // cold
                __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m30 = 0x0;  // cold
                m29 = v16;  // cold
            } else {
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x28);
                new ((loc8 + 0x48)) Result(((Result (*)(u64, void*))v22)(v20, (loc8 + 0x0)));
                u32 v23 = (u32)At<u8>(loc8, 0x48);
                u64 m27;
                u64 m26;
                if (v23 == 0) {
                    __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m27 = 0x0;  // cold
                    m26 = v16;  // cold
                } else {
                    u64 v24 = At<u64>(loc8, 0x50);
                    At<u8>(loc8, 0x48) = 0x0;
                    u64 m24;
                    u64 m23;
                    if (v24 == 0) {
                        __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        m24 = 0x0;  // cold
                        m23 = v16;  // cold
                    } else {
                        u64 r4 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                        At<void*>((void*)r4, 0x0) = G_71017BDFD8;
                        At<u32>((void*)r4, 0x8) = 0x1;
                        At<u64>((void*)r4, 0x10) = v24;
                        m24 = v24;
                        m23 = r4;
                    }
                    m27 = m24;
                    m26 = m23;
                }
                m30 = m27;
                m29 = m26;
            }
            u64 v25 = (u64)(s32)self->mUnk80;
            Fn_710011B5A4((u8*)self + 0x80, (u8*)v25 + 0x1);
            u32 v26 = (u32)self->mUnk84;
            if (v26 != 0) {
                u32 v27 = self->mUnkA0;
                u32 v28 = self->mUnkA4;
                u32 m38;
                if ((s32)v27 >= (s32)v28) {
                    u32 t27 = (u32)(v28 << 1);  // cold
                    u32 t28 = (u32)((v28 == 0x0u) ? 0x4u : t27);  // cold
                    u64 t29 = (u64)(s32)t28;  // cold
                    Fn_ReserveHeapShared37A6D8((u8*)self + 0xA0, t29);  // cold
                    u32 v29 = self->mUnkA0;  // cold
                    m38 = v29;  // cold
                } else {
                    m38 = v27;
                }
                u64 v30 = self->mUnkA8;
                u32 t30 = (u32)(m38 + 0x1u);
                self->mUnkA0 = t30;
                u64 t31 = (u64)(v30 + ((u64)(s32)m38 << 4));
                At<u64>((void*)t31, 0x0) = m30;
                At<u64>((void*)t31, 0x8) = m29;
                __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v31 = self->mUnkA8;
                self->mUnkB0 = v31;
            } else {
                u64 v32 = (u64)(s32)self->mUnk88;
                u64 t36 = (u64)((u64)((u64)self + 0x90) + (v32 << 4));
                At<u64>((void*)t36, 0x0) = m30;
                At<u64>((void*)t36, 0x8) = m29;
                __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v33 = self->mUnk88;
                u32 t41 = (u32)(v33 + 0x1u);
                self->mUnk88 = t41;
            }
            u32 v34 = self->mUnk80;
            u32 t42 = (u32)(v34 + 0x1u);
            self->mUnk80 = t42;
            u32 m53;
            u32 t44 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m53 = t44;
            if ((s32)m53 <= (s32)0x0u) {
                u64 v35 = At<u64>((void*)v16, 0x0);  // cold
                u64 v36 = At<u64>((void*)v35, 0x8);  // cold
                ((void (*)(u64))v36)(v16);  // cold
            }
            u32 v37 = (u32)At<u8>(loc8, 0x48);
            if (v37 != 0) {
                u64 v38 = At<u64>(loc8, 0x50);  // cold
                if (!(v38 == 0)) {  // cold
                    u64 v39 = At<u64>((void*)v38, 0x0);  // cold
                    u64 v40 = At<u64>((void*)v39, 0x8);  // cold
                    ((void (*)(u64))v40)(v38);  // cold
                }
            }
            u64 v41 = At<u64>(loc8, 0x8);
            u32 m73;
            u32 t48 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m73 = t48;
            if (!((s32)m73 > (s32)0x0u)) {
                u64 v42 = At<u64>(loc8, 0x8);
                u64 v43 = At<u64>((void*)v42, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x8);
                ((void (*)(u64))v44)(v42);
            }
            if ((u64)((u64)l5 + 0x10) != t10) {
                l5 = (u64)((u64)l5 + 0x10);
                continue;
            } else {
                break;
            }
        }
        u64 v45 = self->mUnk30;
        m93 = v45;
    }
    u64 v46 = At<u64>((void*)m93, 0x28);
    u64 m115;
    u64 m114;
    if (v46 == 0) {
        At<u8>(loc8, 0x0) = 0x0;  // cold
        At<u64>(loc8, 0x8) = 0x0;  // cold
        u64 m95;  // cold
        for (;;) {  // cold
            u64 v47 = (u64)Got_7101822E08;  // cold
            u32 t51 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);  // cold
            u32 t52 = (u32)(t51 + 0x1u);  // cold
            u32 t53 = t51;  // cold
            u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
            if (t54 != 0) {  // cold
                continue;
            } else {
                m95 = v47;  // cold
                break;
            }
        }
        m115 = 0x0;  // cold
        m114 = m95;  // cold
    } else {
        u64 v48 = At<u64>((void*)v46, 0x0);
        u64 v49 = At<u64>((void*)v48, 0x28);
        new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v49)(v46, (u8*)m93 + 0x28));
        u32 v50 = (u32)At<u8>(loc8, 0x0);
        u64 m111;
        u64 m110;
        if (v50 == 0) {
            u64 m99;  // cold
            for (;;) {  // cold
                u64 v51 = (u64)Got_7101822E08;  // cold
                u32 t55 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);  // cold
                u32 t56 = (u32)(t55 + 0x1u);  // cold
                u32 t57 = t55;  // cold
                u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                if (t58 != 0) {  // cold
                    continue;
                } else {
                    m99 = v51;  // cold
                    break;
                }
            }
            m111 = 0x0;  // cold
            m110 = m99;  // cold
        } else {
            u64 v52 = At<u64>(loc8, 0x8);
            At<u8>(loc8, 0x0) = 0x0;
            u64 m107;
            u64 m106;
            if (v52 == 0) {
                u64 m103;  // cold
                for (;;) {  // cold
                    u64 v53 = (u64)Got_7101822E08;  // cold
                    u32 t59 = __atomic_load_n((u32*)((u8*)v53 + 0x8), __ATOMIC_ACQUIRE);  // cold
                    u32 t60 = (u32)(t59 + 0x1u);  // cold
                    u32 t61 = t59;  // cold
                    u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v53 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                    if (t62 != 0) {  // cold
                        continue;
                    } else {
                        m103 = v53;  // cold
                        break;
                    }
                }
                m107 = 0x0;  // cold
                m106 = m103;  // cold
            } else {
                u64 r11 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u64>((void*)r11, 0x10) = v52;
                At<u32>((void*)r11, 0x8) = 0x1;
                At<void*>((void*)r11, 0x0) = G_71017BDFD8;
                m107 = v52;
                m106 = r11;
            }
            m111 = m107;
            m110 = m106;
        }
        m115 = m111;
        m114 = m110;
    }
    u64 v54 = self->mUnkB8;
    u64 m122;
    if (v54 == m115) {
        m122 = m114;
    } else {
        u64 v55 = self->mUnkC0;
        u32 m119;
        u32 t64 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m119 = t64;
        if ((s32)m119 <= (s32)0x0u) {
            u64 v56 = self->mUnkC0;  // cold
            u64 v57 = At<u64>((void*)v56, 0x0);  // cold
            u64 v58 = At<u64>((void*)v57, 0x8);  // cold
            ((void (*)(u64, u64))v58)(v56, JUNK_X(1));  // cold
        }
        self->mUnkB8 = m115;
        self->mUnkC0 = m114;
        u64 v59 = (u64)Got_7101822E08;
        __atomic_add_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m122 = v59;
    }
    u32 m126;
    u32 t72 = __atomic_sub_fetch((u32*)((u8*)m122 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m126 = t72;
    if ((s32)m126 <= (s32)0x0u) {
        u64 v60 = At<u64>((void*)m122, 0x0);  // cold
        u64 v61 = At<u64>((void*)v60, 0x8);  // cold
        ((void (*)(u64, u64))v61)(m122, JUNK_X(1));  // cold
    }
    u32 v62 = (u32)At<u8>(loc8, 0x0);
    if (v62 != 0) {
        u64 v63 = At<u64>(loc8, 0x8);  // cold
        if (!(v63 == 0)) {  // cold
            u64 v64 = At<u64>((void*)v63, 0x0);  // cold
            u64 v65 = At<u64>((void*)v64, 0x8);  // cold
            ((void (*)(u64, u64))v65)(v63, JUNK_X(1));  // cold
        }
    }
    Fn_memcpy((loc8 + 0x0), G_71013C0168, 0x30);
    At<u64>(loc8, 0x3C) = 0x0;
    u64 v66 = At<u64>(G_71013CB16C, 0);
    u32 v67 = At<u32>(G_71013CB16C, 0x8);
    At<u32>(loc8, 0x44) = 0x0;
    At<u64>(loc8, 0x30) = v66;
    At<u32>(loc8, 0x38) = v67;
    f32 r16 = Fn_710081D000((u8*)self + 0xB8, (loc8 + 0x0));
    u64 v68 = self->mUnk30;
    self->mUnkC8 = r16;
    f32 v69 = At<f32>(G_71013BEEAC, 0);
    f32 v70 = At<f32>((void*)v68, 0xBC);
    f32 t75 = __builtin_fabsf(v70);
    f32 m128;
    if (t75 < v69) {
        m128 = 0.0f;  // cold
    } else {
        f32 v71 = At<f32>((void*)v68, 0xB8);
        f32 t76 = r16 * v71;
        f32 t77 = t76 / v70;
        m128 = t77;
    }
    u64 v72 = self->mUnk20;
    self->mUnkCC = m128;
    self->mUnkD0 = 0x0;
    u64 v73 = At<u64>((void*)v72, 0x90);
    Fn_71001C2404((u8*)v73 + 0x1C0, (u8*)self + 0x40);
    u64 v74 = self->mUnk48;
    if (v74 == 0) {
        return v74;  // cold
    } else {
        u32 v75 = (u32)self->mUnk1C;
        u32 t78 = (u32)(v75 & 0xF8u);
        u64 v76 = At<u64>((void*)v74, 0x0);
        u32 t79 = (u32)((t78 == 0xD8u) ? 1 : 0);
        u64 v77 = At<u64>((void*)v76, 0x10);
        return ((u64 (*)(u64, void*, u64, u64))v77)(v74, (u8*)self + 0x40, (u64)t79, v77);
    }
}
