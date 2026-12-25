// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000D2178(void*, u64) __asm__("Fn_71000D2178");
void Fn_71000D270C(void*, u64) __asm__("Fn_71000D270C");
void Fn_71000D28E8(void*, u64) __asm__("Fn_71000D28E8");

struct ObjCD150 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u32 mUnk70;  // 0x70
};

u64 Fn_71000CD150(ObjCD150* self, u8* a1, f32 f0) __asm__("Fn_71000CD150");

// 0x71000CD150
u64 Fn_71000CD150(ObjCD150* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    u32 v0 = At<u32>(a1, 0x28);
    u64 m63;
    if ((s32)v0 < (s32)0x1u) {
        m63 = (u64)(u64)self;
    } else {
        u64 m49;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)a1;
        u64 l3 = 0x0;
        for (;;) {
            u64 v1 = At<u64>(a1, 0x30);
            u64 t0 = (u64)(v1 + (l3 << 6));
            u64 v2 = At<u64>((void*)t0, 0x10);
            u64 v3 = At<u64>((void*)t0, 0x0);
            u32 v4 = (u32)At<u8>((void*)t0, 0x20);
            u32 v5 = (u32)At<u8>((void*)t0, 0x21);
            u32 v6 = (u32)At<u8>((void*)t0, 0x22);
            u64 v7 = At<u64>((void*)t0, 0x28);
            u32 v8 = At<u32>((void*)v2, 0x10);
            u32 v9 = self->mUnk10;
            u64 m8;
            u32 m7;
            u64 m27;
            if (v9 == 0) {
                u32 v10 = self->mUnk70;
                Fn_71000D2178((u8*)self + 0x8, (u64)v10);
                u32 v11 = self->mUnk10;
                u64 t1 = (u64)(s32)v11;
                m8 = t1;
                m7 = v11;
                goto tail0;
            }
            {
                u64 v12 = self->mUnk18;
                u64 t2 = (u64)(s32)v9;
                u64 m3;
                u64 l4 = 0x0;
                u64 l5 = (u64)((u64)v12 + 0x10);
                u64 l6 = t2;
                for (;;) {
                    u64 v13 = At<u64>((void*)l5, -0x10);
                    if ((u8*)v3 == (u8*)v13) {
                        u32 v14 = (u32)At<u8>((void*)l5, -0x8);
                        if (v4 != v14) {
                            goto tail1;
                        } else {
                            u32 v15 = (u32)At<u8>((void*)l5, -0x7);
                            if (v5 != v15) {
                                goto tail1;
                            } else {
                                u32 v16 = (u32)At<u8>((void*)l5, -0x6);
                                if (v6 != v16) {
                                    goto tail1;
                                } else {
                                    u64 v17 = At<u64>((void*)l5, 0x0);
                                    if ((u8*)v7 != (u8*)v17) {
                                        goto tail1;
                                    } else {
                                        u32 v18 = At<u32>((void*)l5, 0x8);
                                        if (v8 != v18) {
                                            goto tail1;
                                        } else {
                                            u64 v19 = self->mUnk30;
                                            if (v19 == 0) {
                                                m8 = t2;
                                                m7 = v9;
                                                goto tail0;
                                            } else {
                                                u64 t3 = (u64)(v19 - l4);
                                                m3 = t3;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        goto tail1;
                    }
                    tail1:;
                    {
                        u64 t4 = (u64)(l6 - 0x1ull);
                        if (l6 != 0x1ull) {
                            u64 nl4 = (u64)((u64)l4 - 0x40);
                            u64 nl5 = (u64)((u64)l5 + 0x20);
                            u64 nl6 = t4;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m8 = t2;
                            m7 = v9;
                            goto tail0;
                        }
                    }
                }
                m27 = m3;
                goto tail6;
            }
            tail0:;
            {
                u32 v20 = self->mUnk14;
                u64 t5 = (u64)(s32)v20;
                u32 m13;
                u32 m14;
                if ((u64)((u64)m8 + 0x1) > t5) {
                    u64 t6 = (u64)(t5 << 1);
                    u64 t7 = (u64)((t6 > 0x1ull) ? t6 : 0x0ull + 1);
                    u64 l7 = t7;
                    for (;;) {
                        u64 t8 = (u64)(l7 << 1);
                        if (l7 < (u64)((u64)m8 + 0x1)) {
                            l7 = t8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_71000D2178((u8*)self + 0x8, l7);
                    u32 v21 = self->mUnk10;
                    u32 v22 = self->mUnk14;
                    m13 = v21;
                    m14 = v22;
                } else {
                    m13 = m7;
                    m14 = v20;
                }
                u64 v23 = At<u64>((void*)t0, 0x10);
                u64 v24 = At<u64>((void*)t0, 0x18);
                u64 v25 = At<u64>((void*)t0, 0x20);
                u64 v26 = At<u64>((void*)t0, 0x28);
                At<u64>(frame, 0x10) = v23;
                At<u64>(frame, 0x18) = v24;
                u64 v27 = At<u64>((void*)t0, 0x0);
                u64 v28 = At<u64>((void*)t0, 0x8);
                At<u64>(frame, 0x20) = v25;
                At<u64>(frame, 0x28) = v26;
                At<u64>(frame, 0x0) = v27;
                At<u64>(frame, 0x8) = v28;
                u32 m18;
                if ((s32)m13 >= (s32)m14) {
                    u32 t9 = (u32)(m14 << 1);
                    u32 t10 = (u32)((m14 == 0x0u) ? 0x4u : t9);
                    u64 t11 = (u64)(s32)t10;
                    Fn_71000D270C((u8*)self + 0x8, t11);
                    u32 v29 = self->mUnk10;
                    m18 = v29;
                } else {
                    m18 = m13;
                }
                u64 v30 = self->mUnk18;
                u32 t12 = (u32)(m18 + 0x1u);
                u64 t13 = (u64)(s32)m18;
                self->mUnk10 = t12;
                u64 t14 = (u64)(v30 + (t13 << 5));
                At<u64>((void*)t14, 0x0) = v3;
                At<u8>((void*)t14, 0x8) = (u8)v4;
                At<u8>((void*)t14, 0x9) = (u8)v5;
                At<u8>((void*)t14, 0xA) = (u8)v6;
                At<u64>((void*)t14, 0x10) = v7;
                At<u32>((void*)t14, 0x18) = v8;
                u32 v31 = self->mUnk28;
                u32 v32 = self->mUnk2C;
                u32 m22;
                if ((s32)v31 >= (s32)v32) {
                    u32 t15 = (u32)(v32 << 1);
                    u32 t16 = (u32)((v32 == 0x0u) ? 0x4u : t15);
                    u64 t17 = (u64)(s32)t16;
                    Fn_71000D28E8((u8*)self + 0x20, t17);
                    u32 v33 = self->mUnk28;
                    m22 = v33;
                } else {
                    m22 = v31;
                }
                u64 v34 = self->mUnk30;
                u32 t18 = (u32)(m22 + 0x1u);
                u64 t19 = (u64)(s32)m22;
                self->mUnk28 = t18;
                u64 t20 = (u64)(v34 + (t19 << 6));
                At<u64>((void*)t20, 0x30) = 0x0;
                u64 v35 = At<u64>(frame, 0x10);
                u64 v36 = At<u64>(frame, 0x18);
                At<u64>((void*)t20, 0x10) = v35;
                At<u64>((void*)t20, 0x18) = v36;
                u64 v37 = At<u64>(frame, 0x20);
                u64 v38 = At<u64>(frame, 0x28);
                At<u64>((void*)t20, 0x20) = v37;
                At<u64>((void*)t20, 0x28) = v38;
                u64 v39 = At<u64>(frame, 0x0);
                u64 v40 = At<u64>(frame, 0x8);
                At<u64>((void*)t20, 0x0) = v39;
                At<u64>((void*)t20, 0x8) = v40;
                At<u32>((void*)t20, 0x38) = 0xFFFFFFFF;
                u64 v41 = self->mUnk30;
                u64 v42 = (u64)(s32)self->mUnk28;
                u64 t21 = (u64)(v41 + (v42 << 6));
                u64 t22 = (u64)(t21 - 0x40ull);
                m27 = t22;
            }
            tail6:;
            u64 v43 = At<u64>((void*)m27, 0x30);
            u64 m43;
            if (v43 != 0) {
                m43 = v43;
            } else {
                u64 v44 = At<u64>((void*)t0, 0x18);
                u64 v45 = self->mUnk00;
                u64 r4 = ((u64 (*)(u64))v44)(v45);
                u64 v46 = At<u64>((void*)m27, 0x30);
                u64 m40;
                if ((u8*)v46 == (u8*)r4) {
                    m40 = r4;
                } else {
                    At<u64>((void*)m27, 0x30) = r4;
                    u64 m34;
                    if (v46 == 0) {
                        m34 = r4;
                    } else {
                        u64 v47 = At<u64>((void*)v46, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x0);
                        ((void (*)(u64))v48)(v46);
                        u64 v49 = At<u64>((void*)m27, 0x30);
                        m34 = v49;
                    }
                    m40 = m34;
                }
                m43 = m40;
            }
            u64 v50 = At<u64>((void*)m43, 0x0);
            u64 v51 = At<u64>((void*)t0, 0x30);
            u64 v52 = At<u64>((void*)v50, 0x10);
            f32 r6 = ((f32 (*)(u64, u64))v52)(m43, v51);
            u64 xj6_0 = JUNK_X(0);
            u64 xj6_1 = JUNK_X(1);
            u64 v53 = (u64)(s32)At<u32>(a1, 0x28);
            if ((s64)(u64)((u64)l3 + 0x1) >= (s64)v53) {
                m49 = xj6_0;
                break;
            } else {
                f32 nl0 = r6;
                u64 nl1 = xj6_0;
                u64 nl2 = xj6_1;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
        m63 = m49;
    }
    return m63;
}
