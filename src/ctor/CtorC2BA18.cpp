// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_SendStateFrom(void*, u64, u64, u64) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");

struct ObjC2BA18 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
};

u64 InitC2BA18(ObjC2BA18* self, u64 a1, u8* a2, u64 a3, f32 f0);

// 0x7100C2BA18
u64 InitC2BA18(ObjC2BA18* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 == 0xD8u) {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x8);
        if (v2 != 0x1344B4AAu) {
            u32 v3 = At<u32>(a2, 0x0);
            if (v3 != v2) {
                return (u64)(u64)self;
            } else {
                return Fn_SendStateFrom(self, 0xB0096C9E, a1, a3);
            }
        } else {
            u64 v4 = self->mUnk10;
            u64 v5 = At<u64>((void*)v4, 0x38);
            u32 v6 = At<u32>((void*)v4, 0x30);
            u64 t1 = (u64)(s32)v6;
            u64 m87;
            if (v6 == 0) {
                u64 t2 = (u64)(v5 + (t1 << 6));
                u64 m36;
                if (v5 == t2) {
                    m36 = (u64)(u64)self;
                } else {
                    u64 m29;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = 0x8976C2B5;
                    u64 l3 = v5;
                    u64 l4 = v5;
                    u64 l5 = (u64)v6;
                    for (;;) {
                        u64 v7 = At<u64>((void*)l3, 0x20);
                        u32 v8 = At<u32>(a2, 0x0);
                        u32 v9 = At<u32>((void*)v7, 0x8);
                        u64 m24;
                        u64 m23;
                        u64 m22;
                        u64 m21;
                        if ((v9 != 0x1344B4AAu) ? v9 == v8 : 1) {
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>(frame, 0x0) = 0x0;
                            At<void*>(frame, 0x8) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 r1 = Fn_FireConnection(self, a1, l3, (frame + 0x0), a3);
                            u64 v10 = At<u64>(frame, 0x8);
                            u32 m5;
                            u32 t12 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m5 = t12;
                            u64 m10;
                            if ((s32)m5 > (s32)0x0u) {
                                m10 = r1;
                            } else {
                                u64 v11 = At<u64>(frame, 0x8);
                                u64 v12 = At<u64>((void*)v11, 0x0);
                                u64 v13 = At<u64>((void*)v12, 0x8);
                                u64 r2 = ((u64 (*)(u64))v13)(v11);
                                m10 = r2;
                            }
                            u32 m13;
                            u32 t16 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m13 = t16;
                            u64 m18;
                            if ((s32)m13 <= (s32)0x0u) {
                                u64 v14 = At<u64>(G_7101825338, 0);
                                u64 v15 = At<u64>((void*)v14, 0x8);
                                u64 r3 = ((u64 (*)(void*))v15)(G_7101825338);
                                m18 = r3;
                            } else {
                                m18 = m10;
                            }
                            u64 v16 = At<u64>((void*)v4, 0x38);
                            u32 v17 = At<u32>((void*)v4, 0x30);
                            m24 = (u64)v17;
                            m23 = v16;
                            m22 = 0x8976C2B5;
                            m21 = m18;
                        } else {
                            m24 = l5;
                            m23 = l4;
                            m22 = l2;
                            m21 = l1;
                        }
                        u64 t19 = (u64)(s32)(u32)m24;
                        u64 t20 = (u64)(m23 + (t19 << 6));
                        u64 m27;
                        if ((u64)((u64)l3 + 0x40) == t20) {
                            m27 = (u64)((u64)l3 + 0x40);
                        } else {
                            u64 m26;
                            u64 l6 = (u64)((u64)l3 + 0x40);
                            for (;;) {
                                u32 v18 = At<u32>((void*)l6, 0x0);
                                if (v18 == (u32)m22) {
                                    m26 = l6;
                                    break;
                                } else {
                                    if ((u64)((u64)l6 + 0x40) != t20) {
                                        l6 = (u64)((u64)l6 + 0x40);
                                        continue;
                                    } else {
                                        m26 = t20;
                                        break;
                                    }
                                }
                            }
                            m27 = m26;
                        }
                        if (m27 != t2) {
                            u64 nl1 = m21;
                            u64 nl2 = m22;
                            u64 nl3 = m27;
                            u64 nl4 = m23;
                            u64 nl5 = m24;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m29 = m21;
                            break;
                        }
                    }
                    m36 = m29;
                }
                m87 = m36;
            } else {
                u64 t21 = (u64)(t1 << 6);
                u64 m79;
                u64 l7 = t21;
                u64 l8 = v5;
                for (;;) {
                    u32 v19 = At<u32>((void*)l8, 0x0);
                    if (v19 == 0x8976C2B5u) {
                        u64 t22 = (u64)(v5 + (t1 << 6));
                        if (l8 == t22) {
                            m79 = (u64)(u64)self;
                            break;
                        } else {
                            u64 m72;
                            f32 l9 = f0;
                            u64 l10 = (u64)(u64)self;
                            u64 l11 = 0x8976C2B5;
                            u64 l12 = l8;
                            u64 l13 = v5;
                            u64 l14 = (u64)v6;
                            for (;;) {
                                u64 v20 = At<u64>((void*)l12, 0x20);
                                u32 v21 = At<u32>(a2, 0x0);
                                u32 v22 = At<u32>((void*)v20, 0x8);
                                u64 m67;
                                u64 m66;
                                u64 m65;
                                u64 m64;
                                if ((v22 != 0x1344B4AAu) ? v22 == v21 : 1) {
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    At<u64>(frame, 0x0) = 0x0;
                                    At<void*>(frame, 0x8) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 r4 = Fn_FireConnection(self, a1, l12, (frame + 0x0), a3);
                                    u64 v23 = At<u64>(frame, 0x8);
                                    u32 m48;
                                    u32 t32 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m48 = t32;
                                    u64 m53;
                                    if ((s32)m48 > (s32)0x0u) {
                                        m53 = r4;
                                    } else {
                                        u64 v24 = At<u64>(frame, 0x8);
                                        u64 v25 = At<u64>((void*)v24, 0x0);
                                        u64 v26 = At<u64>((void*)v25, 0x8);
                                        u64 r5 = ((u64 (*)(u64))v26)(v24);
                                        m53 = r5;
                                    }
                                    u32 m56;
                                    u32 t36 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m56 = t36;
                                    u64 m61;
                                    if ((s32)m56 <= (s32)0x0u) {
                                        u64 v27 = At<u64>(G_7101825338, 0);
                                        u64 v28 = At<u64>((void*)v27, 0x8);
                                        u64 r6 = ((u64 (*)(void*))v28)(G_7101825338);
                                        m61 = r6;
                                    } else {
                                        m61 = m53;
                                    }
                                    u64 v29 = At<u64>((void*)v4, 0x38);
                                    u32 v30 = At<u32>((void*)v4, 0x30);
                                    m67 = (u64)v30;
                                    m66 = v29;
                                    m65 = 0x8976C2B5;
                                    m64 = m61;
                                } else {
                                    m67 = l14;
                                    m66 = l13;
                                    m65 = l11;
                                    m64 = l10;
                                }
                                u64 t39 = (u64)(s32)(u32)m67;
                                u64 t40 = (u64)(m66 + (t39 << 6));
                                u64 m70;
                                if ((u64)((u64)l12 + 0x40) == t40) {
                                    m70 = (u64)((u64)l12 + 0x40);
                                } else {
                                    u64 m69;
                                    u64 l15 = (u64)((u64)l12 + 0x40);
                                    for (;;) {
                                        u32 v31 = At<u32>((void*)l15, 0x0);
                                        if (v31 == (u32)m65) {
                                            m69 = l15;
                                            break;
                                        } else {
                                            if ((u64)((u64)l15 + 0x40) != t40) {
                                                l15 = (u64)((u64)l15 + 0x40);
                                                continue;
                                            } else {
                                                m69 = t40;
                                                break;
                                            }
                                        }
                                    }
                                    m70 = m69;
                                }
                                if (m70 != t22) {
                                    u64 nl10 = m64;
                                    u64 nl11 = m65;
                                    u64 nl12 = m70;
                                    u64 nl13 = m66;
                                    u64 nl14 = m67;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    m72 = m64;
                                    break;
                                }
                            }
                            m79 = m72;
                            break;
                        }
                    } else {
                        u64 t41 = (u64)(l7 - 0x40ull);
                        if (l7 != 0x40ull) {
                            u64 nl7 = t41;
                            u64 nl8 = (u64)((u64)l8 + 0x40);
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m79 = (u64)(u64)self;
                            break;
                        }
                    }
                }
                m87 = m79;
            }
            return m87;
        }
    } else {
        return (u64)(u64)self;
    }
}
