// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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


struct Obj5C710 {
    u64 mUnk00;  // 0x00
};

u32 Fn_710005C710(Obj5C710* self, u8* a1, f32 f0) __asm__("Fn_710005C710");

// 0x710005C710
u32 Fn_710005C710(Obj5C710* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x10);
    if ((u32)v0 != 0) {
        u64 v1 = At<u64>(a1, 0x18);
        u64 t0 = (u64)(v1 + (v0 << 5));
        u32 m40;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            u64 v2 = self->mUnk00;
            u64 v3 = At<u64>((void*)v2, 0x30);
            new ((frame + 0x8)) Result(((Result (*)(void*, u64))v3)(self, l2));
            u64 v4 = self->mUnk00;
            u64 v5 = At<u64>((void*)v4, 0x18);
            u64 r1 = ((u64 (*)(void*))v5)(self);
            u64 v6 = (u64)(s32)At<u32>(frame, 0x8);
            u64 m24;
            f32 m26;
            if (!((u32)v6 == 0)) {
                u64 t15 = (u64)&((f32*)(r1))[v6];
                u64 t16 = (u64)(t15 + 0x8ull);
                m24 = t16;
                goto tail0;
            }
            {
                u64 v7 = (u64)(s32)At<u32>((void*)r1, 0x30);
                u64 v8 = At<u64>((void*)r1, 0x38);
                u64 m6;
                if ((s32)(u32)v7 < (s32)0x1u) {
                    m6 = v8;
                } else {
                    u64 t1 = (u64)&((f32*)(v7))[v7];
                    u32 v9 = At<u32>(frame, 0xC);
                    u64 t2 = (u64)(t1 << 2);
                    u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t4 = (u64)(t3 >> 4);
                    u64 m0;
                    u64 l3 = v8;
                    u64 l4 = t4;
                    u64 l5 = 0x0;
                    for (;;) {
                        u64 t5 = (u64)(l4 >> 1);
                        u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                        u64 t7 = (u64)(l4 + t6);
                        u64 t8 = (u64)(l3 + t5 * 0x14ull);
                        u32 v10 = At<u32>((void*)t8, 0x0);
                        u64 t9 = (u64)((v10 < v9) ? t7 : t5);
                        u64 t10 = (u64)((v10 < v9) ? (u64)((u64)t8 + 0x14) : l3);
                        if ((s64)t9 > (s64)0x0ull) {
                            u64 nl3 = t10;
                            u64 nl4 = t9;
                            u64 nl5 = t5;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m0 = t10;
                            break;
                        }
                    }
                    m6 = m0;
                }
                u64 t11 = (u64)(v8 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x14u);
                if (!((u8*)t11 == (u8*)m6)) {
                    u32 v11 = At<u32>(frame, 0xC);
                    u32 v12 = At<u32>((void*)m6, 0x0);
                    if (!(v11 < v12)) {
                        u64 v13 = At<u64>((void*)r1, 0x48);
                        if (!(v13 == 0)) {
                            u64 t12 = (u64)(m6 - v8);
                            u64 t13 = (u64)(t12 >> 2);
                            u64 t14 = (u64)(v13 + t13 * 0x3333333333333334ull);
                            m24 = t14;
                            goto tail0;
                        }
                    }
                }
                m26 = 0.0f;
                goto tail1;
            }
            tail0:;
            {
                f32 v14 = At<f32>((void*)m24, 0x0);
                m26 = v14;
            }
            tail1:;
            u32 v15 = At<u32>((void*)l2, 0x14);
            if (v15 > 0x5u) {
                m40 = 0x0;
                break;
            } else {
                f32 v16 = At<f32>((void*)l2, 0x18);
                f32 v17 = At<f32>((void*)l2, 0x1C);
                switch (v15) {
                case 2:
                    {
                        f32 t17 = __builtin_fabsf(m26 - v16);
                        if ((m26 > v16) ? t17 < v17 : 1) {
                            m40 = 0x0;
                            goto brk0;
                        } else {
                            if ((u8*)((u64)l2 + 0x20) == (u8*)t0) {
                                m40 = 0x1;
                                goto brk0;
                            } else {
                                f32 nl0 = m26;
                                u64 nl1 = 0x1;
                                u64 nl2 = (u64)((u64)l2 + 0x20);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        }
                    }
                case 3:
                    {
                        f32 t18 = __builtin_fabsf(v16 - m26);
                        if ((!(m26 >= v16)) ? t18 < v17 : 1) {
                            if ((u8*)((u64)l2 + 0x20) == (u8*)t0) {
                                m40 = 0x1;
                                goto brk0;
                            } else {
                                f32 nl0 = m26;
                                u64 nl1 = 0x1;
                                u64 nl2 = (u64)((u64)l2 + 0x20);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        } else {
                            m40 = 0x0;
                            goto brk0;
                        }
                    }
                case 5:
                    {
                        f32 t19 = __builtin_fabsf(v16 - m26);
                        if ((!(m26 <= v16)) ? t19 < v17 : 1) {
                            if ((u8*)((u64)l2 + 0x20) == (u8*)t0) {
                                m40 = 0x1;
                                goto brk0;
                            } else {
                                f32 nl0 = m26;
                                u64 nl1 = 0x1;
                                u64 nl2 = (u64)((u64)l2 + 0x20);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        } else {
                            m40 = 0x0;
                            goto brk0;
                        }
                    }
                case 4:
                    {
                        f32 t20 = __builtin_fabsf(m26 - v16);
                        if ((m26 < v16) ? !(t20 < v17) : 0) {
                            if ((u8*)((u64)l2 + 0x20) == (u8*)t0) {
                                m40 = 0x1;
                                goto brk0;
                            } else {
                                f32 nl0 = m26;
                                u64 nl1 = 0x1;
                                u64 nl2 = (u64)((u64)l2 + 0x20);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        } else {
                            m40 = 0x0;
                            goto brk0;
                        }
                    }
                case 0:
                    {
                        f32 t21 = __builtin_fabsf(m26 - v16);
                        if (t21 < v17) {
                            if ((u8*)((u64)l2 + 0x20) == (u8*)t0) {
                                m40 = 0x1;
                                goto brk0;
                            } else {
                                f32 nl0 = t21;
                                u64 nl1 = 0x1;
                                u64 nl2 = (u64)((u64)l2 + 0x20);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        } else {
                            m40 = 0x0;
                            goto brk0;
                        }
                    }
                case 1:
                    {
                        f32 t22 = __builtin_fabsf(m26 - v16);
                        if (!(t22 < v17)) {
                            if ((u8*)((u64)l2 + 0x20) == (u8*)t0) {
                                m40 = 0x1;
                                goto brk0;
                            } else {
                                f32 nl0 = t22;
                                u64 nl1 = 0x1;
                                u64 nl2 = (u64)((u64)l2 + 0x20);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        } else {
                            m40 = 0x0;
                            goto brk0;
                        }
                    }
                }
            }
        }
        brk0:;
        return m40;
    } else {
        return 0x1;
    }
}
