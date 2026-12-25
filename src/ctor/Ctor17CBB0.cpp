// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");

struct Obj17CBB0 {
    u8 mPad0[0xAD0];
    u32 mUnkAD0;  // 0xAD0
    u8 mPadAD4[0x4];
    u64 mUnkAD8;  // 0xAD8
    u32 mUnkAE0;  // 0xAE0
    u8 mPadAE4[0x4];
    u64 mUnkAE8;  // 0xAE8
    u8 mPadAF0[0x8];
    u64 mUnkAF8;  // 0xAF8
};

struct Ret17CBB0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
};

Ret17CBB0 Init17CBB0(Obj17CBB0* self, u8* a1);

// 0x710017CBB0
Ret17CBB0 Init17CBB0(Obj17CBB0* self, u8* a1) {
    Ret17CBB0 ret;
    u64 v0 = self->mUnkAD8;
    u64 v1 = self->mUnkAF8;
    u64 t0 = (u64)(v0 + (v1 << 2));
    u32 v2 = (u32)At<u16>(a1, 0x0);
    u32 v3 = (u32)At<u8>(a1, 0x8);
    u64 v4 = (u64)(s32)self->mUnkAD0;
    u64 m9;
    if ((s64)v1 < (s64)0x1ull) {
        m9 = v0;
    } else {
        u64 t1 = (u64)(v1 & 0x3FFFFFFFFFFFFFFFull);
        u64 m4;
        u64 l0 = v0;
        u64 l1 = t1;
        for (;;) {
            u64 t2 = (u64)(l1 >> 1);
            u64 t3 = (u64)(l0 + (t2 << 2));
            u32 v5 = (u32)At<u16>((void*)t3, 0x0);
            u32 m1;
            if (v5 != v2) {
                m1 = (u32)(v5 < v2);
            } else {
                u32 v6 = (u32)At<u8>((void*)t3, 0x2);
                u32 t4 = (u32)(v6 & 0x1u);
                m1 = (u32)(t4 < v3);
            }
            u64 m3;
            u64 m2;
            if (m1 != 0) {
                u64 t5 = (u64)(~t2);
                u64 t6 = (u64)(t3 + 0x4ull);
                u64 t7 = (u64)(l1 + t5);
                m3 = t7;
                m2 = t6;
            } else {
                m3 = t2;
                m2 = l0;
            }
            if ((s64)m3 > (s64)0x0ull) {
                u64 nl0 = m2;
                u64 nl1 = m3;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m4 = m2;
                break;
            }
        }
        m9 = m4;
    }
    u64 t8 = (u64)&((f32*)(v0))[v4];
    u64 m36;
    if (m9 == t0) {
        u64 m18;
        if ((u8*)v1 != (u8*)v4) {
            u64 t9 = (u64)(v4 << 2);
            u64 t10 = (u64)(t9 - (v1 << 2));
            u64 m14;
            u64 l2 = t0;
            u64 l3 = t10;
            for (;;) {
                u32 v7 = (u32)At<u16>((void*)l2, 0x0);
                if (v2 == v7) {
                    u32 v8 = (u32)At<u8>((void*)l2, 0x2);
                    u32 t11 = (u32)(v8 & 0x1u);
                    if (t11 == v3) {
                        m14 = l2;
                        break;
                    } else {
                        u64 t12 = (u64)(l3 - 0x4ull);
                        if (l3 == 0x4ull) {
                            m14 = t8;
                            break;
                        } else {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t12;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                    }
                } else {
                    u64 t13 = (u64)(l3 - 0x4ull);
                    if (l3 == 0x4ull) {
                        m14 = t8;
                        break;
                    } else {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t13;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
            }
            m18 = m14;
        } else {
            m18 = t0;
        }
        m36 = m18;
    } else {
        u32 v9 = (u32)At<u16>((void*)m9, 0x0);
        u32 m20;
        if (v2 != v9) {
            m20 = (u32)(v2 >= v9);
        } else {
            u32 v10 = (u32)At<u8>((void*)m9, 0x2);
            u32 t14 = (u32)(v10 & 0x1u);
            m20 = (u32)(v3 >= t14);
        }
        u64 m32;
        if (m20 != 0) {
            m32 = m9;
        } else {
            u64 m28;
            if (v1 != v4) {
                u64 t15 = (u64)(v4 << 2);
                u64 t16 = (u64)(t15 - (v1 << 2));
                u64 m24;
                u64 l4 = t0;
                u64 l5 = t16;
                for (;;) {
                    u32 v11 = (u32)At<u16>((void*)l4, 0x0);
                    if (v2 == v11) {
                        u32 v12 = (u32)At<u8>((void*)l4, 0x2);
                        u32 t17 = (u32)(v12 & 0x1u);
                        if (t17 == v3) {
                            m24 = l4;
                            break;
                        } else {
                            u64 t18 = (u64)(l5 - 0x4ull);
                            if (l5 == 0x4ull) {
                                m24 = t8;
                                break;
                            } else {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = t18;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                    } else {
                        u64 t19 = (u64)(l5 - 0x4ull);
                        if (l5 == 0x4ull) {
                            m24 = t8;
                            break;
                        } else {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                            u64 nl5 = t19;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                }
                m28 = m24;
            } else {
                m28 = t0;
            }
            m32 = m28;
        }
        m36 = m32;
    }
    if (m36 == t8) {
        ret.mUnk28 = 0x0;
        return ret;
    } else {
        u64 t20 = (u64)(m36 - v0);
        u64 t21 = (u64)((s64)t20 >> 2);
        u64 v13 = (u64)(s32)self->mUnkAE0;
        if (t21 == v13) {
            ret.mUnk28 = 0x0;
            return ret;
        } else {
            u64 v14 = self->mUnkAE8;
            u64 t22 = (u64)(v14 + t21 * 0x30ull);
            u32 v15 = (u32)At<u16>(a1, 0x6);
            u32 v16 = At<u32>((void*)t22, 0x1C);
            if (v16 < (v15 << 1)) {
                ret.mUnk28 = 0x0;
                return ret;
            } else {
                u64 t23 = (u64)(v14 + t21 * 0x30ull);
                u32 v17 = (u32)At<u8>((void*)t23, 0x28);
                ret.mUnk28 = (u8)v17;
                if (v17 == 0) {
                    return ret;
                } else {
                    u64 v18 = At<u64>((void*)t22, 0x8);
                    u64 v19 = At<u64>((void*)t22, 0x10);
                    ret.mUnk00 = G_7101776380;
                    ret.mUnk08 = v18;
                    ret.mUnk10 = v19;
                    for (;;) {
                        u32 t24 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t25 = (u32)(t24 + 0x1u);
                        u32 t26 = t24;
                        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t27 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v20 = At<u64>((void*)t22, 0x18);
                    u32 v21 = At<u32>((void*)t22, 0x20);
                    ret.mUnk00 = G_71017763C0;
                    ret.mUnk18 = v20;
                    ret.mUnk20 = v21;
                    return ret;
                }
            }
        }
    }
}
