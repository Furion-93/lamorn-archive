// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_SetHandleFlag(u64, u64, u64) __asm__("_Z13SetHandleFlagP14FlagTableOwnerjb");

struct ObjBA9870 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
};

u64 InitBA9870(ObjBA9870* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BA9870
u64 InitBA9870(ObjBA9870* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk48;
    u32 v1 = At<u32>((void*)v0, 0x30);
    u64 m29;
    if ((s32)v1 < (s32)0x1u) {
        m29 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x38);
        u64 m25;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = 0x0;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u32 v3 = (u32)At<u16>(a1, 0x16);
            u64 t0 = (u64)((u64)(u64)a1 + (u64)v3);
            u64 v4 = (u64)(s16)At<u16>((void*)t0, 0x28);
            u64 t1 = (u64)(t0 + v4);
            u64 v5 = At<u64>((void*)t1, 0x20);
            u64 m22;
            u64 m23;
            if (v5 == 0) {
                m22 = l8;
                m23 = l9;
            } else {
                u64 t2 = (u64)(v2 + l11 * 0x50ull);
                u32 v6 = At<u32>((void*)t2, 0x18);
                u64 m19;
                u64 m20;
                u64 l17 = v5;
                for (;;) {
                    u32 v7 = At<u32>((void*)l17, 0x20);
                    if (v7 == v6) {
                        u64 v8 = self->mUnk60;
                        u64 t3 = (u64)(v8 + (l11 << 4));
                        u64 v9 = At<u64>((void*)t3, 0x8);
                        u64 m9;
                        if ((u8*)v9 == (u8*)l17) {
                            m9 = v9;
                        } else {
                            u64 m5;
                            if (v9 == 0) {
                                m5 = v9;
                            } else {
                                u32 m2;
                                for (;;) {
                                    u32 t4 = __atomic_load_n((u32*)((u8*)v9 + 0x28), __ATOMIC_ACQUIRE);
                                    u32 t5 = (u32)(t4 - 0x1u);
                                    u32 t6 = t4;
                                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x28), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t7 != 0) {
                                        continue;
                                    } else {
                                        m2 = (u32)(t4 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m3;
                                if (m2 != 0) {
                                    u64 v10 = At<u64>((void*)v9, 0x0);
                                    u64 v11 = At<u64>((void*)v10, 0x8);
                                    u64 r0 = ((u64 (*)(u64))v11)(v9);
                                    m3 = r0;
                                } else {
                                    m3 = v9;
                                }
                                m5 = m3;
                            }
                            At<u64>((void*)t3, 0x8) = l17;
                            for (;;) {
                                u32 t8 = __atomic_load_n((u32*)((u8*)l17 + 0x28), __ATOMIC_ACQUIRE);
                                u32 t9 = (u32)(t8 + 0x1u);
                                u32 t10 = t8;
                                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l17 + 0x28), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t11 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m9 = m5;
                        }
                        u64 v12 = At<u64>((void*)l17, 0x48);
                        u32 v13 = (u32)(s16)At<u16>((void*)v12, 0x34);
                        u64 m17;
                        if ((s32)v13 < (s32)0x1u) {
                            m17 = 0xFFFFFFFF;
                        } else {
                            u64 t12 = (u64)(v2 + l11 * 0x50ull);
                            u64 v14 = (u64)(s16)At<u16>((void*)v12, 0x48);
                            u64 t13 = (u64)((u64)v13 & 0xFFFFull);
                            u64 t14 = (u64)(v12 + v14);
                            u64 v15 = At<u64>((void*)v12, 0x28);
                            u32 v16 = At<u32>((void*)t12, 0x10);
                            u64 m14;
                            u64 l18 = 0x0;
                            for (;;) {
                                u64 t15 = (u64)&((u16*)(t14))[l18];
                                u64 v17 = (u64)(s16)At<u16>((void*)t15, 0x0);
                                u64 t16 = (u64)((u8*)v12 + 0x4) + v17;
                                u64 v18 = (u64)(s16)At<u16>((void*)t16, 0x0);
                                u64 t17 = (u64)(v15 + (v18 << 5));
                                u32 v19 = At<u32>((void*)t17, 0x10);
                                if (v19 == v16) {
                                    m14 = l18;
                                    break;
                                } else {
                                    if (t13 != (u64)(u64)((u8*)l18 + 0x1)) {
                                        l18 = (u64)(u64)(u8*)l18 + 0x1;
                                        continue;
                                    } else {
                                        m14 = 0xFFFFFFFF;
                                        break;
                                    }
                                }
                            }
                            m17 = m14;
                        }
                        u64 v20 = self->mUnk60;
                        u64 t18 = (u64)(v20 + (l11 << 4));
                        At<u32>((void*)t18, 0x4) = (u32)m17;
                        u64 t19 = (u64)(v2 + l11 * 0x50ull);
                        u32 v21 = At<u32>((void*)t19, 0x8);
                        if ((u32)(0x7FFFFFFFu & (u32)~v21) != 0) {
                            u64 v22 = self->mUnk40;
                            Pair2 p1 = Fn_SetHandleFlag(v22, (u64)v21, 0x1);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            m19 = r1;
                            m20 = y1;
                            break;
                        } else {
                            m19 = m9;
                            m20 = (u64)v21;
                            break;
                        }
                    } else {
                        u64 v23 = At<u64>((void*)l17, 0x38);
                        if (v23 != 0) {
                            l17 = v23;
                            continue;
                        } else {
                            m19 = l8;
                            m20 = l9;
                            break;
                        }
                    }
                }
                m22 = m19;
                m23 = m20;
            }
            u64 v24 = (u64)(s32)At<u32>((void*)v0, 0x30);
            if ((s64)(u64)(u64)((u8*)l11 + 0x1) < (s64)v24) {
                u64 nl8 = m22;
                u64 nl9 = m23;
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            } else {
                m25 = m22;
                break;
            }
        }
        m29 = m25;
    }
    return m29;
}
