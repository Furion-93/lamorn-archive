// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern u8 G_7101827610[] __asm__("g_7101827610");
extern u8 G_71019C343C[] __asm__("g_71019C343C");
u64 Fn_71005CA140(void*, u64, void*) __asm__("Fn_71005CA140");

struct Obj5C9FD4 {
    u8 mPad0[0x140];
    u32 mUnk140;  // 0x140
};

u32 Fn_71005C9FD4(Obj5C9FD4* self, u8* a1, f32 f0) __asm__("Fn_71005C9FD4");

// 0x71005C9FD4
u32 Fn_71005C9FD4(Obj5C9FD4* self, u8* a1, f32 f0) {
    u64 t0 = (u64)(a1) + 0x6F02B8ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    if (v0 == 0) {
        return 0x0;
    } else {
        u32 v1 = self->mUnk140;
        if ((u32)(v1 + 0x1u) == 0) {
            return 0x0;
        } else {
            u64 t1 = (u64)((u64)v1 & 0x7FFull);
            u64 t2 = (u64)&((u64*)(v0))[t1];
            u64 v2 = At<u64>((void*)t2, 0x10);
            u32 m13;
            if (v2 == 0) {
                m13 = 0x0;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x0);
                u32 m10;
                if (v3 != v1) {
                    m10 = 0x0;
                } else {
                    u32 v4 = At<u32>((void*)v2, 0x220);
                    u32 m6;
                    if (v4 == 0) {
                        u32 t3 = (u32)(0x0u & 0x1u);
                        m6 = t3;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0xB40);
                        f32 v6 = G_71013BE978;
                        u32 m0;
                        f32 l0 = f0;
                        u64 l1 = (u64)(u64)self;
                        u64 l2 = 0x0;
                        u64 l3 = v5;
                        for (;;) {
                            u32 v7 = At<u32>((void*)l3, 0x30);
                            u32 v8 = self->mUnk140;
                            u64 t4 = (u64)((v7 != v8) ? l3 : (u64)((u64)l3 + 0x48));
                            u32 v9 = (u32)At<u8>((void*)t4, 0x44);
                            u64 t5 = (u64)(t4 + 0x38ull);
                            u64 t6 = (u64)(t4 + 0x8ull);
                            u32 v10 = At<u32>((void*)t4, 0x1C);
                            u64 t7 = (u64)((v9 == 0x0u) ? t6 : t5);
                            u32 v11 = At<u32>(G_71019C343C, 0);
                            if (v10 != v11) {
                                u32 v12 = At<u32>(G_71019C343C, 0x28);
                                if (v10 == v12) {
                                    u64 v13 = At<u64>((void*)v2, 0xB40);
                                    u64 v14 = (u64)(s32)At<u32>((void*)v2, 0x220);
                                    u64 t8 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x90u);
                                    if ((u64)((u64)l3 + 0x90) != t8) {
                                        l3 = (u64)((u64)l3 + 0x90);
                                        continue;
                                    } else {
                                        u32 t9 = (u32)((u32)l2 & 0x1u);
                                        m0 = t9;
                                        break;
                                    }
                                } else {
                                    u32 v15 = At<u32>(G_71019C343C, 0x14);
                                    if (v10 == v15) {
                                        u64 v16 = At<u64>((void*)v2, 0xB40);
                                        u64 v17 = (u64)(s32)At<u32>((void*)v2, 0x220);
                                        u64 t10 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x90u);
                                        if ((u64)((u64)l3 + 0x90) != t10) {
                                            l3 = (u64)((u64)l3 + 0x90);
                                            continue;
                                        } else {
                                            u32 t11 = (u32)((u32)l2 & 0x1u);
                                            m0 = t11;
                                            break;
                                        }
                                    } else {
                                        f32 v18 = At<f32>((void*)t7, 0x4);
                                        if (!(v18 > v6)) {
                                            u64 v19 = At<u64>((void*)v2, 0xB40);
                                            u64 v20 = (u64)(s32)At<u32>((void*)v2, 0x220);
                                            u64 t12 = (u64)(v19 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x90u);
                                            if ((u64)((u64)l3 + 0x90) != t12) {
                                                f32 nl0 = v18;
                                                u64 nl3 = (u64)((u64)l3 + 0x90);
                                                l0 = nl0;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                u32 t13 = (u32)((u32)l2 & 0x1u);
                                                m0 = t13;
                                                break;
                                            }
                                        } else {
                                            u64 r0 = Fn_71005CA140((u8*)self + 0x140, t4, (u8*)v2 + 0x1D8);
                                            if ((((u32)r0 >> 0) & 1) != 0) {
                                                u64 v21 = At<u64>((void*)v2, 0xB40);
                                                u64 v22 = (u64)(s32)At<u32>((void*)v2, 0x220);
                                                u64 t14 = (u64)(v21 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x90u);
                                                if ((u64)((u64)l3 + 0x90) != t14) {
                                                    u64 nl1 = r0;
                                                    u64 nl3 = (u64)((u64)l3 + 0x90);
                                                    l1 = nl1;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    u32 t15 = (u32)((u32)l2 & 0x1u);
                                                    m0 = t15;
                                                    break;
                                                }
                                            } else {
                                                u32 v23 = At<u32>(G_7101827610, 0);
                                                u32 v24 = At<u32>((void*)t4, 0x2C);
                                                if ((u32)(v24 & v23) != 0) {
                                                    m0 = 0x0;
                                                    break;
                                                } else {
                                                    u64 v25 = At<u64>((void*)v2, 0xB40);
                                                    u64 v26 = (u64)(s32)At<u32>((void*)v2, 0x220);
                                                    u64 t16 = (u64)(v25 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x90u);
                                                    if ((u64)((u64)l3 + 0x90) != t16) {
                                                        u64 nl1 = r0;
                                                        u64 nl2 = 0x1;
                                                        u64 nl3 = (u64)((u64)l3 + 0x90);
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        u32 t17 = (u32)(0x1u & 0x1u);
                                                        m0 = t17;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 r1 = Fn_71005CA140((u8*)self + 0x140, t4, (u8*)v2 + 0x1D8);
                                if ((((u32)r1 >> 0) & 1) != 0) {
                                    u64 v27 = At<u64>((void*)v2, 0xB40);
                                    u64 v28 = (u64)(s32)At<u32>((void*)v2, 0x220);
                                    u64 t18 = (u64)(v27 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x90u);
                                    if ((u64)((u64)l3 + 0x90) != t18) {
                                        u64 nl1 = r1;
                                        u64 nl3 = (u64)((u64)l3 + 0x90);
                                        l1 = nl1;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        u32 t19 = (u32)((u32)l2 & 0x1u);
                                        m0 = t19;
                                        break;
                                    }
                                } else {
                                    u32 v29 = At<u32>(G_7101827610, 0);
                                    u32 v30 = At<u32>((void*)t4, 0x2C);
                                    if ((u32)(v30 & v29) != 0) {
                                        m0 = 0x0;
                                        break;
                                    } else {
                                        u64 v31 = At<u64>((void*)v2, 0xB40);
                                        u64 v32 = (u64)(s32)At<u32>((void*)v2, 0x220);
                                        u64 t20 = (u64)(v31 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x90u);
                                        if ((u64)((u64)l3 + 0x90) != t20) {
                                            u64 nl1 = r1;
                                            u64 nl2 = 0x1;
                                            u64 nl3 = (u64)((u64)l3 + 0x90);
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            u32 t21 = (u32)(0x1u & 0x1u);
                                            m0 = t21;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        m6 = m0;
                    }
                    m10 = m6;
                }
                m13 = m10;
            }
            return m13;
        }
    }
}
