// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71003DCBB8(void*, u64) __asm__("Fn_71003DCBB8");
u64 Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj3DC608 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x1C];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x1C];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x123];
    u64 mUnk210;  // 0x210
    u8 mPad218[0xC];
    u32 mUnk224;  // 0x224
    u8 mPad228[0xE];
    u8 mUnk236;  // 0x236
    u8 mPad237[0x1];
    u8 mUnk238;  // 0x238
    u8 mPad239[0x1];
    u8 mUnk23A;  // 0x23A
};

void Fn_71003DC608(Obj3DC608* self, u64 a1, u64 a2) __asm__("Fn_71003DC608");

// 0x71003DC608
void Fn_71003DC608(Obj3DC608* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x68];
    u32 v0 = (u32)self->mUnk238;
    if (!(v0 == 0)) {
        u32 v1 = self->mUnkCC;
        u64 v2 = (u64)Got_7101822E08;
        void* m2;
        u64 m0;
        u32 m1;
        if (((v1 >> 31) & 1) == 0) {
            u64 v3 = self->mUnkA8;
            u64 t0 = (u64)(v3 + ((u64)v1 << 4));
            u64 v4 = At<u64>((void*)t0, 0x0);
            u64 v5 = At<u64>((void*)t0, 0x8);
            u32 t1 = (u32)((v4 == 0x0ull) ? 1 : 0);
            m2 = (u8*)v5 + 0x8;
            m0 = v5;
            m1 = t1;
        } else {
            m2 = (u8*)v2 + 0x8;
            m0 = v2;
            m1 = 0x1;
        }
        __atomic_add_fetch((u32*)((u8*)m2), 0x1u, __ATOMIC_ACQ_REL);
        u32 m6;
        u32 t7 = __atomic_sub_fetch((u32*)((u8*)m0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m6 = t7;
        if ((s32)m6 <= (s32)0x0u) {
            u64 v6 = At<u64>((void*)m0, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x8);
            ((void (*)(u64, u64, u64))v7)(m0, a1, a2);
        }
        if (!(((m1 >> 0) & 1) != 0)) {
            u32 v8 = self->mUnkCC;
            u64 v9 = self->mUnkA8;
            u64 t10 = (u64)(v9 + ((u64)v8 << 4));
            u64 v10 = At<u64>((void*)t10, 0x0);
            u64 v11 = At<u64>((void*)t10, 0x8);
            __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v12 = At<u64>((void*)v10, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x70);
            ((void (*)(u64, u64))v13)(v10, a1);
            u32 m15;
            u32 t16 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m15 = t16;
            if ((s32)m15 <= (s32)0x0u) {
                u64 v14 = At<u64>((void*)v11, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x8);
                ((void (*)(u64))v15)(v11);
            }
        }
        self->mUnkCC = (u32)a2;
        Fn_71003DCBB8(self, a1);
        u64 v16 = self->mUnk10;
        self->mUnk210 = 0x0;
        self->mUnk224 = 0x0;
        u64 v17 = At<u64>((void*)v16, 0x38);
        At<void*>(loc8, 0x58) = (u8*)v16 + 0x20;
        At<u64>(loc8, 0x60) = 0xCEAE520CF27C5E2;
        u64 v18 = (u64)(s32)At<u32>((void*)v16, 0x30);
        u64 m34;
        u64 t20 = (u64)(v18 << 6);
        u8* e0 = (u8*)((u64)((u8*)v17 + (t20)));
        if ((u8*)v17 == e0) {
            m34 = v17;
        } else {
            u64 t19 = (u64)(v17 + (v18 << 6));
            u64 m32;
            u8* l1 = (u8*)(v17);
            for (;;) {
                u32 v19 = At<u32>(l1, 0x0);
                if (v19 == 0xCF27C5E2u) {
                    m32 = (u64)l1;
                    break;
                } else {
                    u8* nl1 = l1 + 0x40;
                    if ((u8*)nl1 != (u8*)e0) {
                        l1 = nl1;
                        continue;
                    } else {
                        m32 = t19;
                        break;
                    }
                }
            }
            m34 = m32;
        }
        At<void*>(loc8, 0x48) = (loc8 + 0x58);
        At<u64>(loc8, 0x50) = m34;
        u64 v20 = At<u64>((void*)v16, 0x38);
        u64 v21 = (u64)(s32)At<u32>((void*)v16, 0x30);
        u64 t22 = (u64)(v20 + (v21 << 6));
        u64 l2 = m34;
        for (;;) {
            if ((u8*)l2 != (u8*)t22) {
                u64 v22 = At<u64>((void*)l2, 0x20);
                u32 v23 = self->mUnkCC;
                u32 v24 = At<u32>((void*)v22, 0x8);
                if (!(v24 != v23)) {
                    At<u64>(loc8, 0x38) = 0x0;
                    At<u64>(loc8, 0x40) = v2;
                    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 v25 = self->mUnk18;
                    At<u8>(loc8, 0x34) = 0x0;
                    At<u32>(loc8, 0x0) = v25;
                    Fn_FireConnection(self, a1, l2, (loc8 + 0x38), (loc8 + 0x0));
                    u64 v26 = At<u64>(loc8, 0x40);
                    u32 m39;
                    u32 t28 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m39 = t28;
                    if ((s32)m39 <= (s32)0x0u) {
                        u64 v27 = At<u64>(loc8, 0x40);
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x8);
                        ((void (*)(u64))v29)(v27);
                    }
                }
                Fn_FilteredIterator_Next((loc8 + 0x48));
                u64 v30 = At<u64>(loc8, 0x50);
                l2 = v30;
                continue;
            } else {
                break;
            }
        }
        u32 v31 = self->mUnkCC;
        void* m48;
        u64 m46;
        u32 m47;
        if (((v31 >> 31) & 1) == 0) {
            u64 v32 = self->mUnkA8;
            u64 t31 = (u64)(v32 + ((u64)v31 << 4));
            u64 v33 = At<u64>((void*)t31, 0x0);
            u64 v34 = At<u64>((void*)t31, 0x8);
            u32 t32 = (u32)((v33 == 0x0ull) ? 1 : 0);
            m48 = (u8*)v34 + 0x8;
            m46 = v34;
            m47 = t32;
        } else {
            m48 = (u8*)v2 + 0x8;
            m46 = v2;
            m47 = 0x1;
        }
        __atomic_add_fetch((u32*)((u8*)m48), 0x1u, __ATOMIC_ACQ_REL);
        u32 m52;
        u32 t38 = __atomic_sub_fetch((u32*)((u8*)m46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m52 = t38;
        if ((s32)m52 <= (s32)0x0u) {
            u64 v35 = At<u64>((void*)m46, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x8);
            ((void (*)(u64, u64, u64))v36)(m46, JUNK_X(1), l2);
        }
        if (((m47 >> 0) & 1) != 0) {
            u64 v37 = self->mUnk10;
            At<void*>(loc8, 0x58) = (u8*)v37 + 0x20;
            At<u64>(loc8, 0x60) = 0xA62A133DCF2D4B87;
            Pair2 p8 = Fn_FindEntry50B01C((loc8 + 0x58));
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            u64 v38 = At<u64>(loc8, 0x58);
            At<u64>(loc8, 0x48) = r8;
            At<u64>(loc8, 0x50) = y8;
            u64 v39 = At<u64>((void*)v38, 0x18);
            u64 v40 = (u64)(s32)At<u32>((void*)v38, 0x10);
            u64 t41 = (u64)(v39 + (v40 << 6));
            if (!((u8*)t41 == (u8*)y8)) {
                u64 l3 = y8;
                for (;;) {
                    u64 v41 = At<u64>((void*)l3, 0x20);
                    u32 v42 = At<u32>((void*)v41, 0x8);
                    if (!(v42 != 0x1344B4AAu)) {
                        At<u64>(loc8, 0x38) = 0x0;
                        At<u64>(loc8, 0x40) = v2;
                        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 v43 = self->mUnk18;
                        At<u8>(loc8, 0x34) = 0x0;
                        At<u32>(loc8, 0x0) = v43;
                        Fn_FireConnection(self, a1, l3, (loc8 + 0x38), (loc8 + 0x0));
                        u64 v44 = At<u64>(loc8, 0x40);
                        u32 m57;
                        u32 t47 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m57 = t47;
                        if ((s32)m57 <= (s32)0x0u) {
                            u64 v45 = At<u64>(loc8, 0x40);
                            u64 v46 = At<u64>((void*)v45, 0x0);
                            u64 v47 = At<u64>((void*)v46, 0x8);
                            ((void (*)(u64))v47)(v45);
                        }
                    }
                    Fn_FilteredIterator_Next((loc8 + 0x48));
                    u64 v48 = At<u64>(loc8, 0x50);
                    if ((u8*)v48 != (u8*)t41) {
                        l3 = v48;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            u32 v49 = self->mUnkCC;
            u64 v50 = self->mUnkA8;
            u64 t50 = (u64)(v50 + ((u64)v49 << 4));
            u64 v51 = At<u64>((void*)t50, 0x0);
            u64 v52 = At<u64>((void*)t50, 0x8);
            __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v53 = At<u64>((void*)v51, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x90);
            u64 r12 = ((u64 (*)(u64, u64, u64))v54)(v51, JUNK_X(1), JUNK_X(2));
            u32 m80;
            u32 t56 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m80 = t56;
            if ((s32)m80 <= (s32)0x0u) {
                u64 v55 = At<u64>((void*)v52, 0x0);
                u64 v56 = At<u64>((void*)v55, 0x8);
                ((u64 (*)(u64))v56)(v52);
            }
            u64 v57 = self->mUnk10;
            u64 v58 = At<u64>((void*)v57, 0x38);
            u64 v59 = (u64)(s32)At<u32>((void*)v57, 0x30);
            At<void*>(loc8, 0x58) = (u8*)v57 + 0x20;
            At<u64>(loc8, 0x60) = 0xA62A133DCF2D4B87;
            u64 m92;
            if ((u32)v59 == 0) {
                m92 = v58;
            } else {
                u64 t59 = (u64)(v58 + (v59 << 6));
                u64 t60 = (u64)(v59 << 6);
                u64 m90;
                u64 l4 = t60;
                u64 l5 = v58;
                for (;;) {
                    u32 v60 = At<u32>((void*)l5, 0x0);
                    if (v60 == 0xCF2D4B87u) {
                        m90 = l5;
                        break;
                    } else {
                        u64 t61 = (u64)(l4 - 0x40ull);
                        if (l4 != 0x40ull) {
                            u64 nl4 = t61;
                            u64 nl5 = (u64)((u64)l5 + 0x40);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m90 = t59;
                            break;
                        }
                    }
                }
                m92 = m90;
            }
            At<void*>(loc8, 0x48) = (loc8 + 0x58);
            At<u64>(loc8, 0x50) = m92;
            u64 v61 = At<u64>((void*)v57, 0x38);
            u64 v62 = (u64)(s32)At<u32>((void*)v57, 0x30);
            u64 t62 = (u64)(v61 + (v62 << 6));
            u64 l7 = m92;
            for (;;) {
                if ((u8*)l7 == (u8*)t62) {
                    break;
                } else {
                    u64 v63 = At<u64>((void*)l7, 0x20);
                    u32 v64 = At<u32>((void*)r12, 0x0);
                    u32 v65 = At<u32>((void*)v63, 0x8);
                    if (v65 == v64) {
                        At<u64>(loc8, 0x38) = 0x0;
                        At<u64>(loc8, 0x40) = v2;
                        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 v66 = self->mUnk18;
                        At<u8>(loc8, 0x34) = 0x0;
                        At<u32>(loc8, 0x0) = v66;
                        Fn_FireConnection(self, a1, l7, (loc8 + 0x38), (loc8 + 0x0));
                        u64 v67 = At<u64>(loc8, 0x40);
                        u32 m97;
                        u32 t68 = __atomic_sub_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m97 = t68;
                        if (!((s32)m97 > (s32)0x0u)) {
                            u64 v68 = At<u64>(loc8, 0x40);
                            u64 v69 = At<u64>((void*)v68, 0x0);
                            u64 v70 = At<u64>((void*)v69, 0x8);
                            ((void (*)(u64))v70)(v68);
                        }
                    }
                    Fn_FilteredIterator_Next((loc8 + 0x48));
                    u64 v71 = At<u64>(loc8, 0x50);
                    u64 nl7 = v71;
                    l7 = nl7;
                    continue;
                }
            }
        }
        u32 v72 = (u32)self->mUnk1C;
        u32 t71 = (u32)(v72 & 0xF8u);
        u32 m119;
        if (t71 != 0xD8u) {
            m119 = 0x0;
        } else {
            u32 v73 = self->mUnkCC;
            void* m110;
            u64 m108;
            u32 m109;
            if (((v73 >> 31) & 1) == 0) {
                u64 v74 = self->mUnkA8;
                u64 t72 = (u64)(v74 + ((u64)v73 << 4));
                u64 v75 = At<u64>((void*)t72, 0x0);
                u64 v76 = At<u64>((void*)t72, 0x8);
                u32 t73 = (u32)((v75 != 0x0ull) ? 1 : 0);
                m110 = (u8*)v76 + 0x8;
                m108 = v76;
                m109 = t73;
            } else {
                m110 = (u8*)v2 + 0x8;
                m108 = v2;
                m109 = 0x0;
            }
            __atomic_add_fetch((u32*)((u8*)m110), 0x1u, __ATOMIC_ACQ_REL);
            u32 m114;
            u32 t79 = __atomic_sub_fetch((u32*)((u8*)m108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m114 = t79;
            if ((s32)m114 <= (s32)0x0u) {
                u64 v77 = At<u64>((void*)m108, 0x0);
                u64 v78 = At<u64>((void*)v77, 0x8);
                ((void (*)(u64, u64, u64))v78)(m108, JUNK_X(1), JUNK_X(2));
            }
            u32 v79 = (u32)self->mUnk236;
            u32 t82 = (u32)((v79 != 0x0u) ? 0x0u : m109);
            u32 m116;
            if (t82 == 0x1u) {
                u32 v80 = (u32)self->mUnk23A;
                u32 v81 = (u32)self->mUnkEC;
                u32 t83 = (u32)(((v80 == 0x0u) ? v81 == 0x0u : 1) ? 1 : 0);
                m116 = t83;
            } else {
                m116 = 0x0;
            }
            m119 = m116;
        }
        u64 v82 = self->mUnk48;
        if (!(v82 == 0)) {
            u64 v83 = At<u64>((void*)v82, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x10);
            ((u64 (*)(u64, void*, u64))v84)(v82, (u8*)self + 0x40, (u64)m119);
        }
    }
}
