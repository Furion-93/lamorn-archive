// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182A0D4[] __asm__("g_710182A0D4") __attribute__((aligned(4)));
extern u8 G_7101874D50[] __asm__("g_7101874D50") __attribute__((aligned(8)));
u64 Fn_CSystemStateWatcher_FireSelection(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN19CSystemStateWatcher13FireSelectionEP12StateContext");
u64 Fn_CSystemStateWatcher_SendGraphicsModeState(void*, u64) __asm__("_ZN19CSystemStateWatcher21SendGraphicsModeStateEP12StateContext");
u64 Fn_CSystemStateWatcher_SendPlatformState(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN19CSystemStateWatcher17SendPlatformStateEP12StateContext");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjFDAB8C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x34];
    u32 mUnk84;  // 0x84
    u8 mUnk88;  // 0x88
};

u64 InitFDAB8C(ObjFDAB8C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_ZN19CSystemStateWatcher13HandleMessageEP7MessageP12StateContext");

// 0x7100FDAB8C
u64 InitFDAB8C(ObjFDAB8C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = At<u32>(a2, 0x40);
    u32 m135;
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        u64 m77;
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if (v0 == 0x41434D50u) {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                u64 v2 = self->mUnk20;
                u32 t1 = (u32)(v1 | 0x8u);
                self->mUnk1C = (u8)t1;
                u32 m0;
                if ((u8*)v2 != (u8*)self) {
                    m0 = t1;
                } else {
                    u32 t2 = (u32)(v1 | 0x18u);
                    self->mUnk1C = (u8)t2;
                    m0 = t2;
                }
                u32 t3 = (u32)(m0 & 0xF8u);
                u32 t4 = (u32)((t0 == 0xD8u) ? 1 : 0);
                u32 t5 = (u32)((t3 == 0xD8u) ? 1 : 0);
                if (t4 == t5) {
                    m77 = (u64)(u64)self;
                    goto tail1;
                } else {
                    goto tail2;
                }
            } else {
                m135 = 0x41435456;
                goto tail0;
            }
            tail2:;
            {
                u64 v3 = self->mUnk00;
                u64 v4 = At<u64>((void*)v3, 0x38);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v4)(self, a1, a2, v4, a4, a5, a6, a7);
            }
        } else {
            if (v0 == 0xB4A493F1u) {
                u32 v5 = (u32)self->mUnk1C;
                u32 t6 = (u32)(v5 & 0xF8u);
                u64 m54;
                if (t6 != 0xD8u) {
                    m54 = (u64)(u64)self;
                } else {
                    u64 v6 = self->mUnk20;
                    u32 v7 = (u32)At<u8>(G_710182A0D4, 0);
                    self->mUnk88 = (u8)v7;
                    u32 v8 = self->mUnk18;
                    At<u32>(loc8, 0x0) = v8;
                    u64 v9 = At<u64>((void*)v6, 0x38);
                    At<u8>(loc8, 0x34) = 0x1;
                    u64 r1 = Fn_memcpy((loc8 + 0x4), v9, 0x30);
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 t11 = (u32)((v7 == 0x0u) ? 0x7A6CC0A7u : 0xF6DAFF2u);
                    u64 v10 = self->mUnk10;
                    u64 v11 = (u64)(s32)At<u32>((void*)v10, 0x30);
                    u64 m26;
                    if ((u32)v11 == 0) {
                        m26 = r1;
                    } else {
                        u64 v12 = At<u64>((void*)v10, 0x38);
                        u64 t12 = (u64)(v11 << 6);
                        u64 m18;
                        u64 l0 = v12;
                        u64 l1 = t12;
                        for (;;) {
                            u32 v13 = At<u32>((void*)l0, 0x0);
                            u64 m11;
                            if (v13 != t11) {
                                m11 = 0x0;
                            } else {
                                u64 r2 = Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                                m11 = r2;
                            }
                            u64 t13 = (u64)(l1 - 0x40ull);
                            if (l1 != 0x40ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x40);
                                u64 nl1 = t13;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m18 = m11;
                                break;
                            }
                        }
                        m26 = m18;
                    }
                    u64 v14 = At<u64>(loc8, 0x40);
                    u32 m35;
                    u32 t15 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m35 = t15;
                    u64 m40;
                    if ((s32)m35 > (s32)0x0u) {
                        m40 = m26;
                    } else {
                        u64 v15 = At<u64>(loc8, 0x40);
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x8);
                        u64 r3 = ((u64 (*)(u64))v17)(v15);
                        m40 = r3;
                    }
                    m54 = m40;
                }
                m77 = m54;
                goto tail1;
            } else {
                if (v0 != 0xBEE43284u) {
                    m77 = (u64)(u64)self;
                    goto tail1;
                } else {
                    u32 v18 = (u32)self->mUnk1C;
                    u32 t18 = (u32)(v18 & 0xF8u);
                    if (t18 != 0xD8u) {
                        m77 = (u64)(u64)self;
                        goto tail1;
                    } else {
                        return Fn_CSystemStateWatcher_SendPlatformState(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
                    }
                }
            }
        }
        tail1:;
        {
            return m77;
        }
    } else {
        u64 m123;
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if (v0 == 0x49434D50u) {
                u32 v19 = (u32)self->mUnk1C;
                u32 t19 = (u32)(v19 & 0xFFFFFFF7u);
                u32 t20 = (u32)(v19 & 0xF8u);
                self->mUnk1C = (u8)t19;
                u64 v20 = self->mUnk20;
                if (!((u8*)v20 != (u8*)self)) {
                    u32 t21 = (u32)(v19 & 0xFFFFFFE7u);
                    self->mUnk1C = (u8)t21;
                }
                if (t20 == 0xD8u) {
                    goto tail8;
                } else {
                    m123 = (u64)(u64)self;
                    goto tail7;
                }
            } else {
                m135 = 0x49435456;
                goto tail0;
            }
            tail8:;
            {
                u64 v21 = self->mUnk00;
                u64 v22 = At<u64>((void*)v21, 0x38);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v22)(self, a1, a2, v22, a4, a5, a6, a7);
            }
        } else {
            switch (v0) {
                case 0x66A0EDEF: {
                    u32 v30 = (u32)self->mUnk1C;
                    u32 t24 = (u32)(v30 & 0xF8u);
                    if (t24 != 0xD8u) {
                        m123 = (u64)(u64)self;
                        goto tail7;
                    } else {
                        return Fn_CSystemStateWatcher_FireSelection(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
                    }
                }
                case 0x5844454C: {  // 'XDEL'
                    u64 v23 = self->mUnk48;
                    u64 m105;
                    if (v23 == 0) {
                        m105 = v23;
                    } else {
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x8);
                        u64 r6 = ((u64 (*)(u64, void*))v25)(v23, (u8*)self + 0x40);
                        m105 = r6;
                    }
                    self->mUnk48 = 0x0;
                    m123 = m105;
                    goto tail7;
                }
                case 0x5D6AF221: {
                    u32 v26 = (u32)self->mUnk1C;
                    u32 t22 = (u32)(v26 & 0xF8u);
                    if (t22 != 0xD8u) {
                        m123 = (u64)(u64)self;
                        goto tail7;
                    } else {
                        u32 v27 = self->mUnk84;
                        u64 v28 = At<u64>(G_7101874D50, 0);
                        u32 v29 = At<u32>((void*)v28, 0x0);
                        u32 t23 = (u32)((v29 == 0x1u) ? 0x0u : v29);
                        if (v27 != t23) {
                            self->mUnk84 = t23;
                        }
                        return Fn_CSystemStateWatcher_SendGraphicsModeState(self, a1);
                    }
                }
                default: {  // cold
                    m123 = (u64)(u64)self;  // cold
                    goto tail7;  // cold
                }  // cold
            }
        }
        tail7:;
        {
            return m123;
        }
    }
    tail0:;
    {
        if (v0 == m135) {
            u64 v31 = self->mUnk00;
            u64 v32 = At<u64>((void*)v31, 0x38);
            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v32)(self, a1, a2, v32, a4, a5, a6, a7);
        } else {
            return (u64)(u64)self;
        }
    }
}

// Status M: equiv no difference at 100 % / 100 % (69 inputs); notes only on the return register (the
// original leaves a non-bool value in x0) and on stack bytes past the 0x10-byte ConnectionArgs.
