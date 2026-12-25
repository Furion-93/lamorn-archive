// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFF67A4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x8B];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
};

u32 Fn_7100FF67A4(ObjFF67A4* self, u64 a1, u8* a2) __asm__("Fn_7100FF67A4");

// 0x7100FF67A4
u32 Fn_7100FF67A4(ObjFF67A4* self, u64 a1, u8* a2) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return 0x0;
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        if (v1 == 0) {
            return 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x8);
            if (v2 != 0x36A3FDAFu) {
                if (v2 != 0x34AE4F34u) {
                    return 0x0;
                } else {
                    u64 v3 = self->mUnkB0;
                    u64 v4 = (u64)(s32)self->mUnkA8;
                    u64 t1 = (u64)&((f32*)(v3))[v4];
                    u32 v5 = At<u32>((void*)v1, 0xC);
                    u64 m6;
                    if ((s32)(u32)v4 < (s32)0x1u) {
                        m6 = v3;
                    } else {
                        u64 t2 = (u64)(v4 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m0;
                        u64 l0 = v3;
                        u64 l1 = t2;
                        for (;;) {
                            u64 t3 = (u64)(l1 >> 1);
                            u64 t4 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                            u64 t5 = (u64)(l1 + t4);
                            u64 t6 = (u64)&((f32*)(l0))[t3];
                            u32 v6 = At<u32>((void*)t6, 0x0);
                            u64 t7 = (u64)((v6 < v5) ? t5 : t3);
                            u64 t8 = (u64)((v6 < v5) ? (u64)(u64)((u8*)t6 + 0x4) : l0);
                            if ((s64)t7 > (s64)0x0ull) {
                                u64 nl0 = t8;
                                u64 nl1 = t7;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m0 = t8;
                                break;
                            }
                        }
                        m6 = m0;
                    }
                    if ((u8*)t1 == (u8*)m6) {
                        return 0x0;
                    } else {
                        u32 v7 = At<u32>((void*)m6, 0x0);
                        if (v7 > v5) {
                            return 0x0;
                        } else {
                            u64 v8 = self->mUnkC0;
                            if (v8 == 0) {
                                return 0x0;
                            } else {
                                f32 v9 = At<f32>((void*)v1, 0x10);
                                u64 t9 = (u64)(m6 - v3);
                                u64 t10 = (u64)(t9 << 1);
                                u64 t11 = (u64)((u8*)v8) + t10;
                                f32 v10 = At<f32>((void*)t11, 0x0);
                                u32 t12 = (u32)((v10 <= v9) ? 1 : 0);
                                return t12;
                            }
                        }
                    }
                }
            } else {
                u64 v11 = self->mUnkB0;
                u64 v12 = (u64)(s32)self->mUnkA8;
                u64 t13 = (u64)&((f32*)(v11))[v12];
                u32 v13 = At<u32>((void*)v1, 0xC);
                u64 m13;
                if ((s32)(u32)v12 < (s32)0x1u) {
                    m13 = v11;
                } else {
                    u64 t14 = (u64)(v12 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m7;
                    u64 l2 = v11;
                    u64 l3 = t14;
                    for (;;) {
                        u64 t15 = (u64)(l3 >> 1);
                        u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                        u64 t17 = (u64)(l3 + t16);
                        u64 t18 = (u64)&((f32*)(l2))[t15];
                        u32 v14 = At<u32>((void*)t18, 0x0);
                        u64 t19 = (u64)((v14 < v13) ? t17 : t15);
                        u64 t20 = (u64)((v14 < v13) ? (u64)(u64)((u8*)t18 + 0x4) : l2);
                        if ((s64)t19 > (s64)0x0ull) {
                            u64 nl2 = t20;
                            u64 nl3 = t19;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m7 = t20;
                            break;
                        }
                    }
                    m13 = m7;
                }
                if ((u8*)t13 == (u8*)m13) {
                    return 0x0;
                } else {
                    u32 v15 = At<u32>((void*)m13, 0x0);
                    if (v15 <= v13) {
                        u64 v16 = self->mUnkC0;
                        if (v16 == 0) {
                            return 0x0;
                        } else {
                            f32 v17 = At<f32>((void*)v1, 0x20);
                            u64 t21 = (u64)(m13 - v11);
                            u64 t22 = (u64)(t21 << 1);
                            u64 t23 = (u64)((u8*)v16) + t22;
                            f32 v18 = At<f32>((void*)t23, 0x0);
                            u32 t24 = (u32)((v18 <= v17) ? 1 : 0);
                            return t24;
                        }
                    } else {
                        return 0x0;
                    }
                }
            }
        }
    }
}
