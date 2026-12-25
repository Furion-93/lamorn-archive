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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u64 G_7101874E00 __asm__("g_7101874E00");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
void Fn_7100242348(void*, void*) __asm__("Fn_7100242348");
void Fn_71005E4D40(void*, void*) __asm__("Fn_71005E4D40");
Result Fn_71005E4DD4(u64, void*, void*) __asm__("Fn_71005E4DD4");
void Fn_7100B3DD40(void*, void*, void*, void*, u64) __asm__("Fn_7100B3DD40");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Init24215C(void*, void*) __asm__("_Z10Init24215CP9Obj24215CPh");
void Fn_Sound5EA7AC_Stop(void*, u64) __asm__("_ZN11Sound5EA7AC4StopEv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5D4B04 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x10];
    u32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u8 mUnkC0;  // 0xC0
    u8 mUnkC1;  // 0xC1
    u8 mUnkC2;  // 0xC2
    u8 mPadC3[0x1];
    u32 mUnkC4;  // 0xC4
};

void Fn_71005D4B04(Obj5D4B04* self, u8* a1, u8* a2) __asm__("Fn_71005D4B04");

// 0x71005D4B04
void Fn_71005D4B04(Obj5D4B04* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x1F8];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        At<u64>(loc8, 0x64) = 0x0;
        At<u64>(loc8, 0x6A) = 0x0;
        At<void*>(loc8, 0x0) = G_71017DF7C8;
        At<void*>(loc8, 0x8) = G_71013A57F2;
        u64 v1 = At<u64>(G_71013CB294, 0);
        u64 v2 = At<u64>(G_71013CB294, 0x8);
        u32 v3 = At<u32>(G_71013CB294, 0x10);
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        At<u32>(loc8, 0x60) = v3;
        At<u64>(loc8, 0x20) = 0x0;
        At<u64>(loc8, 0x28) = 0x0;
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        At<u64>(loc8, 0x40) = 0x0;
        At<u64>(loc8, 0x48) = 0x0;
        At<u64>(loc8, 0x50) = v1;
        At<u64>(loc8, 0x58) = v2;
        Fn_7100242348(a2, (loc8 + 0x0));
        Fn_Init24215C((u8*)self + 0xC8, (loc8 + 0x0));
        Fn_71000C4DC4((loc8 + 0x0));
        self->mUnkC4 = 0x1;
    } else {
        u32 v4 = (u32)At<u8>(a2, 0x70);
        self->mUnkC2 = (u8)v4;
        if (v4 == 0) {
            u64 v5 = (u64)(s32)At<u32>(a2, 0x30);
            At<u32>(loc8, 0x0) = 0x0;
            if (!((u32)v5 == 0)) {
                u64 v6 = At<u64>(a2, 0x38);
                u64 t1 = (u64)(v6 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x18u);
                u64 l0 = 0x0;
                u64 l1 = v6;
                for (;;) {
                    u64 v7 = At<u64>((void*)l1, 0x0);
                    u64 v8 = At<u64>((void*)l1, 0x8);
                    u64 v9 = At<u64>((void*)l1, 0x10);
                    u64 m2;
                    if (v8 == 0) {
                        m2 = l0;
                    } else {
                        for (;;) {
                            u32 t2 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t3 = (u32)(t2 + 0x1u);
                            u32 t4 = t2;
                            u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t5 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v10 = At<u32>(loc8, 0x0);
                        m2 = (u64)v10;
                    }
                    u64 t6 = (u64)(s32)(u32)m2;
                    u64 t7 = (u64)((u64)(u64)((loc8 + 0x8)) + (t6 << 6));
                    At<u8>((void*)t7, 0x38) = 0x1;
                    At<u8>((void*)t7, 0x8) = 0x0;
                    At<u8>((void*)t7, 0x1C) = 0x0;
                    At<u64>((void*)t7, 0x20) = v7;
                    At<u64>((void*)t7, 0x28) = v8;
                    At<u64>((void*)t7, 0x30) = v9;
                    u32 v11 = At<u32>(loc8, 0x0);
                    u32 t8 = (u32)(v11 + 0x1u);
                    At<u32>(loc8, 0x0) = t8;
                    if ((u64)((u64)l1 + 0x18) != t1) {
                        u64 nl0 = (u64)t8;
                        u64 nl1 = (u64)((u64)l1 + 0x18);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v12 = At<u32>(a2, 0x68);
            Fn_7100B3DD40(self, a1, (u8*)a2 + 0x8, (loc8 + 0x0), (u64)v12);
            u32 v13 = At<u32>(loc8, 0x0);
            if ((s32)v13 >= (s32)0x1u) {
                u64 l2 = 0x0;
                for (;;) {
                    u64 t9 = (u64)((u64)(u64)((loc8 + 0x8)) + (l2 << 6));
                    u32 v14 = (u32)At<u8>((void*)t9, 0x38);
                    if (v14 != 0) {
                        u64 v15 = At<u64>((void*)t9, 0x28);
                        if (!(v15 == 0)) {
                            u32 m11;
                            for (;;) {
                                u32 t10 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t11 = (u32)(t10 - 0x1u);
                                u32 t12 = t10;
                                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t13 != 0) {
                                    continue;
                                } else {
                                    m11 = (u32)(t10 != 0x1u);
                                    break;
                                }
                            }
                            if (!(m11 != 0)) {
                                u64 v16 = At<u64>((void*)t9, 0x28);
                                if (!(v16 == 0)) {
                                    u64 v17 = At<u64>(G_710182C348, 0);
                                    u64 t14 = (u64)(v16 - v17);
                                    u64 v18 = At<u64>(G_710182C348, 0x10);
                                    u64 t15 = (u64)(t14 >> 17);
                                    u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
                                    u64 t17 = (u64)((u8*)v18) + t16;
                                    u64 v19 = At<u64>((void*)t17, 0x0);
                                    u64 v20 = At<u64>(G_710182C348, 0x20);
                                    u64 t18 = (u64)((v19 == 0x0ull) ? v20 : v19);
                                    if (!(t18 == 0)) {
                                        u64 v21 = At<u64>((void*)t18, 0x0);
                                        u64 v22 = At<u64>((void*)v21, 0x30);
                                        ((void (*)(u64, u64))v22)(t18, v16);
                                    }
                                }
                            }
                        }
                    }
                    u64 v23 = (u64)(s32)At<u32>(loc8, 0x0);
                    if ((s64)(u64)((u64)l2 + 0x1) >= (s64)v23) {
                        break;
                    } else {
                        l2 = (u64)((u64)l2 + 0x1);
                        continue;
                    }
                }
            }
        } else {
            self->mUnkBC = 0xFFFFFFFF;
        }
        u64 v24 = At<u64>(a2, 0x40);
        u64 v25 = At<u64>(a2, 0x48);
        u64 t19 = (u64)(v24 | v25);
        void* m30;
        if (t19 == 0) {
            m30 = a1;
        } else {
            u32 v26 = self->mUnkA0;
            if ((u32)(v26 + 0x1u) != 0) {
                u64 t20 = (u64)((u64)v26 & 0x7Full);
                u64 t21 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t20 * (u64)(u64)(u32)0x3B8u);
                u32 v27 = At<u32>((void*)t21, 0x8);
                if (v27 != v26) {
                    Fn_Sound5EA7AC_Stop(self, JUNK_X(1));
                } else {
                    u64 t22 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t20 * (u64)(u64)(u32)0x3B8u);
                    u32 v28 = (u32)At<u16>((void*)t22, 0x62);
                    if (!(((v28 >> 4) & 1) == 0)) {
                        Fn_Sound5EA7AC_Stop(self, JUNK_X(1));
                    }
                }
            }
            u64 t23 = (u64)(a1) + 0x6F0260ull;
            u64 v29 = At<u64>((void*)t23, 0x0);
            u64 v30 = G_7101874E00;
            u64 v31 = At<u64>((void*)v29, 0x0);
            new ((loc8 + 0x0)) Result(Fn_71005E4DD4(v30, (u8*)a2 + 0x40, (u8*)v31 + 0x10));
            Fn_71005E4D40((u8*)self + 0x88, (loc8 + 0x0));
            u32 v32 = (u32)At<u8>(loc8, 0x10);
            if (!(v32 == 0)) {
                Fn_7100019F00((loc8 + 0x0));
            }
            u32 v33 = (u32)self->mUnk98;
            if (!(v33 == 0)) {
                Fn_AssetRef_Lock((u8*)self + 0x88);
            }
            u32 v34 = (u32)self->mUnk1C;
            u32 t24 = (u32)(v34 & 0xF8u);
            u32 m26;
            if (t24 != 0xD8u) {
                m26 = 0x0;
            } else {
                f32 v35 = self->mUnkB8;
                u32 v36 = (u32)self->mUnkC0;
                u32 m24;
                if ((v35 > 0.0f) ? v36 != 0x0u : 0) {
                    m24 = 0x1;
                } else {
                    u32 v37 = (u32)self->mUnk98;
                    u32 m22;
                    if (v37 != 0) {
                        m22 = 0x1;
                    } else {
                        u32 v38 = self->mUnkA0;
                        u32 t25 = (u32)(((u32)(v38 + 0x1u) != 0) ? 1 : 0);
                        m22 = t25;
                    }
                    m24 = m22;
                }
                m26 = m24;
            }
            u64 v39 = self->mUnk48;
            if (!(v39 == 0)) {
                u64 v40 = At<u64>((void*)v39, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x10);
                ((void (*)(u64, void*, u32, f32))v41)(v39, (u8*)self + 0x40, (u64)m26, JUNK_S(0));
            }
            m30 = a1;
        }
        u32 v42 = (u32)self->mUnkC0;
        if (!(v42 != 0)) {
            u64 v43 = self->mUnk20;
            u32 v44 = self->mUnk18;
            At<u32>(loc8, 0x0) = v44;
            u64 v45 = At<u64>((void*)v43, 0x38);
            At<u8>(loc8, 0x34) = 0x1;
            Fn_memcpy((loc8 + 0x4), v45, 0x30);
            u64 v46 = (u64)Got_7101822E08;
            At<u64>(loc8, 0x188) = 0x0;
            At<u64>(loc8, 0x190) = v46;
            for (;;) {
                u32 t26 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
                u32 t27 = (u32)(t26 + 0x1u);
                u32 t28 = t26;
                u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t29 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v47 = self->mUnk10;
            u64 v48 = (u64)(s32)At<u32>((void*)v47, 0x30);
            if (!((u32)v48 == 0)) {
                u64 v49 = At<u64>((void*)v47, 0x38);
                u64 t30 = (u64)(v48 << 6);
                u64 l3 = v49;
                u64 l4 = t30;
                for (;;) {
                    u32 v50 = At<u32>((void*)l3, 0x0);
                    if (!(v50 != 0xCDE345E5u)) {
                        Fn_FireConnection(self, m30, l3, (loc8 + 0x188), (loc8 + 0x0));
                    }
                    u64 t31 = (u64)(l4 - 0x40ull);
                    if (l4 != 0x40ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x40);
                        u64 nl4 = t31;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v51 = At<u64>(loc8, 0x190);
            u32 m37;
            for (;;) {
                u32 t32 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                u32 t33 = (u32)(t32 - 0x1u);
                u32 t34 = t32;
                u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t35 != 0) {
                    continue;
                } else {
                    m37 = t33;
                    break;
                }
            }
            if ((s32)m37 <= (s32)0x0u) {
                u64 v52 = At<u64>(loc8, 0x190);
                u64 v53 = At<u64>((void*)v52, 0x0);
                u64 v54 = At<u64>((void*)v53, 0x8);
                ((void (*)(u64))v54)(v52);
            }
        }
        self->mUnkC0 = 0x1;
        u32 v55 = (u32)At<u8>(a2, 0x71);
        self->mUnkC1 = (u8)v55;
        u32 v56 = (u32)self->mUnk1C;
        f32 v57 = At<f32>(a2, 0x6C);
        u32 t36 = (u32)(v56 & 0xF8u);
        f32 t37 = (v55 == 0x0u) ? 0.0f : v57;
        self->mUnkB8 = t37;
        u32 m41;
        if (t36 != 0xD8u) {
            m41 = 0x0;
        } else {
            u32 v58 = (u32)self->mUnk98;
            u32 m39;
            if ((!(t37 > 0.0f)) ? v58 != 0x0u : 1) {
                m39 = 0x1;
            } else {
                u32 v59 = self->mUnkA0;
                u32 t38 = (u32)(((u32)(v59 + 0x1u) != 0) ? 1 : 0);
                m39 = t38;
            }
            m41 = m39;
        }
        u64 v60 = self->mUnk48;
        if (!(v60 == 0)) {
            u64 v61 = At<u64>((void*)v60, 0x0);
            u64 v62 = At<u64>((void*)v61, 0x10);
            ((void (*)(u64, void*, u64, f32, f32))v62)(v60, (u8*)self + 0x40, (u64)m41, t37, 0.0f);
        }
        u64 v63 = At<u64>(a2, 0x50);
        u64 v64 = At<u64>(a2, 0x58);
        u32 v65 = At<u32>(a2, 0x60);
        At<u64>(self, 0xA4) = v63;
        At<u64>(self, 0xAC) = v64;
        u64 v66 = self->mUnk20;
        self->mUnkB4 = v65;
        u32 v67 = self->mUnk18;
        u64 v68 = At<u64>((void*)v66, 0x38);
        At<u32>(loc8, 0x0) = v67;
        At<u8>(loc8, 0x34) = 0x1;
        Fn_memcpy((loc8 + 0x4), v68, 0x30);
        u64 v69 = self->mUnk10;
        u64 v70 = At<u64>((void*)v69, 0x38);
        u32 v71 = At<u32>((void*)v69, 0x30);
        u64 t39 = (u64)(s32)v71;
        if (v71 == 0) {
            u64 t40 = (u64)(v70 + (t39 << 6));
            if (!(v70 == t40)) {
                u64 v72 = (u64)Got_7101822E08;
                u64 l5 = v70;
                u64 l6 = v70;
                u64 l7 = (u64)v71;
                for (;;) {
                    u64 v73 = At<u64>((void*)l5, 0x20);
                    u32 v74 = At<u32>(G_71013CB294, 0);
                    u32 v75 = At<u32>(self, 0xA4);
                    u32 v76 = At<u32>((void*)v73, 0x8);
                    u64 m56;
                    u64 m55;
                    if ((v76 != v74) ? v76 != v75 : 0) {
                        m56 = l7;
                        m55 = l6;
                    } else {
                        At<u64>(loc8, 0x188) = 0x0;
                        At<u64>(loc8, 0x190) = v72;
                        for (;;) {
                            u32 t41 = __atomic_load_n((u32*)((u8*)v72 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t42 = (u32)(t41 + 0x1u);
                            u32 t43 = t41;
                            u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v72 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t44 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_FireConnection(self, m30, l5, (loc8 + 0x188), (loc8 + 0x0));
                        u64 v77 = At<u64>(loc8, 0x190);
                        u32 m48;
                        for (;;) {
                            u32 t45 = __atomic_load_n((u32*)((u8*)v77 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t46 = (u32)(t45 - 0x1u);
                            u32 t47 = t45;
                            u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v77 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t48 != 0) {
                                continue;
                            } else {
                                m48 = t46;
                                break;
                            }
                        }
                        if ((s32)m48 <= (s32)0x0u) {
                            u64 v78 = At<u64>(loc8, 0x190);
                            u64 v79 = At<u64>((void*)v78, 0x0);
                            u64 v80 = At<u64>((void*)v79, 0x8);
                            ((void (*)(u64))v80)(v78);
                        }
                        u64 v81 = At<u64>((void*)v69, 0x38);
                        u32 v82 = At<u32>((void*)v69, 0x30);
                        m56 = (u64)v82;
                        m55 = v81;
                    }
                    u64 t49 = (u64)(s32)(u32)m56;
                    u64 t50 = (u64)(m55 + (t49 << 6));
                    u64 m59;
                    if ((u64)((u64)l5 + 0x40) == t50) {
                        m59 = (u64)((u64)l5 + 0x40);
                    } else {
                        u64 m58;
                        u64 l8 = (u64)((u64)l5 + 0x40);
                        for (;;) {
                            u32 v83 = At<u32>((void*)l8, 0x0);
                            if (v83 == 0x8BFAF509u) {
                                m58 = l8;
                                break;
                            } else {
                                if ((u64)((u64)l8 + 0x40) != t50) {
                                    l8 = (u64)((u64)l8 + 0x40);
                                    continue;
                                } else {
                                    m58 = t50;
                                    break;
                                }
                            }
                        }
                        m59 = m58;
                    }
                    if (m59 != t40) {
                        u64 nl5 = m59;
                        u64 nl6 = m55;
                        u64 nl7 = m56;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            u64 t51 = (u64)(t39 << 6);
            u64 l9 = t51;
            u64 l10 = v70;
            for (;;) {
                u32 v84 = At<u32>((void*)l10, 0x0);
                if (v84 == 0x8BFAF509u) {
                    u64 t52 = (u64)(v70 + (t39 << 6));
                    if (l10 == t52) {
                        break;
                    } else {
                        u64 v85 = (u64)Got_7101822E08;
                        u64 l11 = l10;
                        u64 l12 = v70;
                        u64 l13 = (u64)v71;
                        for (;;) {
                            u64 v86 = At<u64>((void*)l11, 0x20);
                            u32 v87 = At<u32>(G_71013CB294, 0);
                            u32 v88 = At<u32>(self, 0xA4);
                            u32 v89 = At<u32>((void*)v86, 0x8);
                            u64 m79;
                            u64 m78;
                            if ((v89 != v87) ? v89 != v88 : 0) {
                                m79 = l13;
                                m78 = l12;
                            } else {
                                At<u64>(loc8, 0x188) = 0x0;
                                At<u64>(loc8, 0x190) = v85;
                                for (;;) {
                                    u32 t53 = __atomic_load_n((u32*)((u8*)v85 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t54 = (u32)(t53 + 0x1u);
                                    u32 t55 = t53;
                                    u32 t56 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v85 + 0x8), &t55, t54, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t56 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                Fn_FireConnection(self, m30, l11, (loc8 + 0x188), (loc8 + 0x0));
                                u64 v90 = At<u64>(loc8, 0x190);
                                u32 m71;
                                for (;;) {
                                    u32 t57 = __atomic_load_n((u32*)((u8*)v90 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t58 = (u32)(t57 - 0x1u);
                                    u32 t59 = t57;
                                    u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v90 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t60 != 0) {
                                        continue;
                                    } else {
                                        m71 = t58;
                                        break;
                                    }
                                }
                                if ((s32)m71 <= (s32)0x0u) {
                                    u64 v91 = At<u64>(loc8, 0x190);
                                    u64 v92 = At<u64>((void*)v91, 0x0);
                                    u64 v93 = At<u64>((void*)v92, 0x8);
                                    ((void (*)(u64))v93)(v91);
                                }
                                u64 v94 = At<u64>((void*)v69, 0x38);
                                u32 v95 = At<u32>((void*)v69, 0x30);
                                m79 = (u64)v95;
                                m78 = v94;
                            }
                            u64 t61 = (u64)(s32)(u32)m79;
                            u64 t62 = (u64)(m78 + (t61 << 6));
                            u64 m82;
                            if ((u64)((u64)l11 + 0x40) == t62) {
                                m82 = (u64)((u64)l11 + 0x40);
                            } else {
                                u64 m81;
                                u64 l14 = (u64)((u64)l11 + 0x40);
                                for (;;) {
                                    u32 v96 = At<u32>((void*)l14, 0x0);
                                    if (v96 == 0x8BFAF509u) {
                                        m81 = l14;
                                        break;
                                    } else {
                                        if ((u64)((u64)l14 + 0x40) != t62) {
                                            l14 = (u64)((u64)l14 + 0x40);
                                            continue;
                                        } else {
                                            m81 = t62;
                                            break;
                                        }
                                    }
                                }
                                m82 = m81;
                            }
                            if (m82 != t52) {
                                u64 nl11 = m82;
                                u64 nl12 = m78;
                                u64 nl13 = m79;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                break;
                            }
                        }
                        break;
                    }
                } else {
                    u64 t63 = (u64)(l9 - 0x40ull);
                    if (l9 != 0x40ull) {
                        u64 nl9 = t63;
                        u64 nl10 = (u64)((u64)l10 + 0x40);
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
