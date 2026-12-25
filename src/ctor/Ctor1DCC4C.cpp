// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: void (the virtual call site ignores x0); equiv.py no difference (92 % covered) apart from stack words
// past the buffers handed to callees (other locals); with the pointee compare cut to 16 bytes EQUAL, every executed
// mutant differs (5 strongly, 12 weakly).
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_FilteredIterator_Next(void*, u64, u64, f32, f32, f32, f32) __asm__("_ZN16FilteredIterator4NextEv");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Node55868C_ClearPending(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void Fn_ReleaseSlotEntryRef(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z19ReleaseSlotEntryRefP12SlotEntryRef");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1DCC4C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x7];
    u64 mUnk90;  // 0x90
};

void Init1DCC4C(Obj1DCC4C* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71001DCC4C
void Init1DCC4C(Obj1DCC4C* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x58];
    u32 v0 = At<u32>(a2, 0x40);
    u64 m201;
    if ((s32)v0 <= (s32)0x5B1DF500u) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                { Fn_ActivateObject3C29A0(self, a1, a2, f0, f1, f2, f3, f4, f5, f6, f7); return; }
            } else {
                if (v0 == 0x41435456u) {
                    { Fn_7100507A34(self, a1, a2, f0, f1, f2, f3, f4, f5, f6, f7); return; }
                } else {
                    if (v0 != 0x49434D50u) {
                        goto tail1;
                    } else {
                        { Fn_Node55868C_ClearPending(self, a1, a2, f0, f1, f2, f3, f4, f5, f6, f7); return; }
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    goto tail1;
                } else {
                    { Fn_71005072C4(self, a1, a2, f0, f1, f2, f3, f4, f5, f6, f7); return; }
                }
            } else {
                u32 v1 = (u32)self->mUnk88;
                if (!(v1 == 0)) {
                    Fn_ReleaseSlotEntryRef((u8*)self + 0x70, f0, f1, f2, f3, f4, f5, f6, f7);
                }
                u64 v2 = self->mUnk90;
                self->mUnk88 = 0x0;
                if (v2 == 0) {
                    m201 = v2;
                    goto tail0;
                } else {
                    self->mUnk90 = 0x0;
                    u64 v3 = At<u64>((void*)v2, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x8);
                    ((void (*)(u64))v4)(v2);
                    u64 v5 = self->mUnk90;
                    if (v5 == 0) {
                        m201 = v5;
                        goto tail0;
                    } else {
                        self->mUnk90 = 0x0;
                        u64 v6 = At<u64>((void*)v5, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x8);
                        { ((u64 (*)(u64, u64))v7)(v5, v7); return; }
                    }
                }
            }
        }
        tail1:;
        {
            { Fn_710042FD18(self); return; }
        }
    } else {
        if (v0 != 0x5B1DF501u) {
            { Fn_710042FD18(self); return; }
        } else {
            u32 v8 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v8 & 0xF8u);
            u64 m173;
            if (t0 != 0xD8u) {
                m173 = (u64)(u64)self;
            } else {
                u64 v9 = self->mUnk30;
                u64 v10 = At<u64>(a2, 0x48);
                u32 v11 = At<u32>((void*)v9, 0x30);
                u64 m72;
                if (v11 == 0x1344B4AAu) {
                    goto tail4;
                }
                {
                    u32 v12 = At<u32>((void*)v10, 0x8);
                    if (!(v11 != v12)) {
                        goto tail4;
                    }
                    m72 = (u64)(u64)self;
                    goto tail5;
                }
                tail4:;
                {
                    u64 v13 = self->mUnk20;
                    u32 v14 = self->mUnk18;
                    At<u32>(loc8, 0x10) = v14;
                    u64 v15 = At<u64>((void*)v13, 0x38);
                    At<u8>(loc8, 0x44) = 0x1;
                    u64 r9 = Fn_memcpy((loc8 + 0x14), v15, 0x30);
                    At<u64>(loc8, 0x48) = 0x0;
                    At<void*>(loc8, 0x50) = G_7101825338;
                    for (;;) {
                        u32 t1 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = (u32)(t1 + 0x1u);
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v16 = self->mUnk10;
                    u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x30);
                    u64 m43;
                    if ((u32)v17 == 0) {
                        m43 = r9;
                    } else {
                        u64 v18 = At<u64>((void*)v16, 0x38);
                        u64 t5 = (u64)(v17 << 6);
                        u64 m34;
                        u64 l1 = v18;
                        u64 l2 = t5;
                        for (;;) {
                            u32 v19 = At<u32>((void*)l1, 0x0);
                            u64 m26;
                            if (v19 == 0xDB7FF571u) {
                                u64 r10 = Fn_FireConnection(self, a1, l1, (loc8 + 0x48), (loc8 + 0x10));
                                m26 = r10;
                            } else {
                                m26 = 0x0;
                            }
                            u64 t6 = (u64)(l2 - 0x40ull);
                            if (l2 != 0x40ull) {
                                u64 nl1 = (u64)((u64)l1 + 0x40);
                                u64 nl2 = t6;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m34 = m26;
                                break;
                            }
                        }
                        m43 = m34;
                    }
                    u64 v20 = At<u64>(loc8, 0x50);
                    u32 m53;
                    u32 t8 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m53 = t8;
                    u64 m58;
                    if ((s32)m53 <= (s32)0x0u) {
                        u64 v21 = At<u64>(loc8, 0x50);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x8);
                        u64 r11 = ((u64 (*)(u64))v23)(v21);
                        m58 = r11;
                    } else {
                        m58 = m43;
                    }
                    m72 = m58;
                }
                tail5:;
                u64 v24 = self->mUnk10;
                At<void*>(loc8, 0x10) = (u8*)v24 + 0x20;
                At<u64>(loc8, 0x18) = 0xA62A133D3A8C4EA0;
                u64 v25 = At<u64>((void*)v24, 0x38);
                u64 v26 = (u64)(s32)At<u32>((void*)v24, 0x30);
                u64 m95;
                u64 m94;
                if ((u32)v26 == 0) {
                    m95 = 0x0;
                    m94 = v25;
                } else {
                    u64 t11 = (u64)(v25 + (v26 << 6));
                    u64 t12 = (u64)(v26 << 6);
                    u64 m89;
                    u64 l3 = t12;
                    u64 l4 = v25;
                    for (;;) {
                        u32 v27 = At<u32>((void*)l4, 0x0);
                        if (v27 == 0x3A8C4EA0u) {
                            m89 = l4;
                            break;
                        } else {
                            u64 t13 = (u64)(l3 - 0x40ull);
                            if (l3 != 0x40ull) {
                                u64 nl3 = t13;
                                u64 nl4 = (u64)((u64)l4 + 0x40);
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m89 = t11;
                                break;
                            }
                        }
                    }
                    m95 = v26;
                    m94 = m89;
                }
                u64 t14 = (u64)(v25 + (m95 << 6));
                At<void*>(loc8, 0x48) = (loc8 + 0x10);
                At<u64>(loc8, 0x50) = m94;
                u64 m149;
                if (m94 != t14) {
                    u64 v28 = At<u64>(G_7101822E08, 0);
                    u64 m138;
                    u64 l6 = m94;
                    for (;;) {
                        u64 v29 = At<u64>((void*)l6, 0x20);
                        u32 v30 = At<u32>((void*)v10, 0x8);
                        u32 v31 = At<u32>((void*)v29, 0x8);
                        u64 m128;
                        u64 m131;
                        f32 m123;
                        f32 m124;
                        f32 m125;
                        f32 m126;
                        if ((v31 != 0x1344B4AAu) ? v31 != v30 : 0) {
                            m128 = 0x0;
                            m131 = l6;
                            m123 = 0.0f;
                            m124 = 0.0f;
                            m125 = 0.0f;
                            m126 = 0.0f;
                        } else {
                            __atomic_add_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>(loc8, 0x0) = 0x0;
                            At<void*>(loc8, 0x8) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Floats4f r12 = ((Floats4f (*)(void*, u64, u64, void*, void*))Fn_FireConnection)(self, a1, l6, (loc8 + 0x0), (u8*)a2 + 0x8);
                            u64 xj12_1 = JUNK_X(1);
                            u64 v32 = At<u64>(loc8, 0x8);
                            u32 m101;
                            u32 t24 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m101 = t24;
                            u64 m107;
                            f32 m102;
                            f32 m103;
                            f32 m104;
                            f32 m105;
                            if ((s32)m101 <= (s32)0x0u) {
                                u64 v33 = At<u64>(loc8, 0x8);
                                u64 v34 = At<u64>((void*)v33, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                Floats4f r13 = ((Floats4f (*)(u64))v35)(v33);
                                u64 xj13_1 = JUNK_X(1);
                                m107 = xj13_1;
                                m102 = r13.f0;
                                m103 = r13.f1;
                                m104 = r13.f2;
                                m105 = r13.f3;
                            } else {
                                m107 = xj12_1;
                                m102 = r12.f0;
                                m103 = r12.f1;
                                m104 = r12.f2;
                                m105 = r12.f3;
                            }
                            u32 m112;
                            u32 t28 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m112 = t28;
                            u64 m118;
                            f32 m113;
                            f32 m114;
                            f32 m115;
                            f32 m116;
                            if ((s32)m112 <= (s32)0x0u) {
                                u64 v36 = At<u64>(G_7101825338, 0);
                                u64 v37 = At<u64>((void*)v36, 0x8);
                                Floats4f r14 = ((Floats4f (*)(void*))v37)(G_7101825338);
                                u64 xj14_1 = JUNK_X(1);
                                m118 = xj14_1;
                                m113 = r14.f0;
                                m114 = r14.f1;
                                m115 = r14.f2;
                                m116 = r14.f3;
                            } else {
                                m118 = m107;
                                m113 = m102;
                                m114 = m103;
                                m115 = m104;
                                m116 = m105;
                            }
                            m128 = m118;
                            m131 = 0x0;
                            m123 = m113;
                            m124 = m114;
                            m125 = m115;
                            m126 = m116;
                        }
                        u64 r15 = Fn_FilteredIterator_Next((loc8 + 0x48), m128, m131, m123, m124, m125, m126);
                        u64 v38 = At<u64>(loc8, 0x50);
                        if (v38 == t14) {
                            m138 = r15;
                            break;
                        } else {
                            u64 nl6 = v38;
                            l6 = nl6;
                            continue;
                        }
                    }
                    m149 = m138;
                } else {
                    m149 = m72;
                }
                m173 = m149;
            }
            m201 = m173;
            goto tail0;
        }
    }
    tail0:;
    {
        (void)m201;
    }
}
