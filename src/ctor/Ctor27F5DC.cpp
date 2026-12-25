// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D0768[] __asm__("g_71013D0768");
u64 Fn_7100291700(void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100291700");
u64 Fn_710029198C(void*, u64, u64, u64, void*) __asm__("Fn_710029198C");

struct Obj27F5DC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x26E];
    u8 mUnk2A6;  // 0x2A6
};

u32 Fn_710027F5DC(Obj27F5DC* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710027F5DC");

// 0x710027F5DC
u32 Fn_710027F5DC(Obj27F5DC* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 locC[0x4];
    u64 r0 = Fn_7100291700(self, a1, a2, f0, f1, f2, f3, f4, f5, f6, f7);
    u32 m20;
    if ((((u32)r0 >> 0) & 1) == 0) {
        goto tail0;
    }
    {
        u64 v0 = self->mUnk30;
        u32 v1 = At<u32>((void*)v0, 0x18);
        if ((s32)v1 < (s32)0x1u) {
            goto tail0;
        }
        u32 t0 = (u32)((u32)a3 - 0x1u);
        u32 m9;
        u64 l0 = 0x0;
        u64 l1 = 0x1C9;
        u64 l2 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x20);
            u64 m7;
            if ((u32)a3 != 0) {
                if (t0 > 0x4u) {
                    m7 = l2;
                    goto tail2;
                } else {
                    switch (t0) {
                    case 0:
                        {
                            u64 t1 = (u64)(v2 + l1);
                            u32 v3 = (u32)At<u8>((void*)t1, -0x2);
                            if (v3 != 0) {
                                m7 = l2;
                                goto tail2;
                            } else {
                                goto tail1;
                            }
                        }
                    case 1:
                        {
                            u64 t2 = (u64)(v2 + l1);
                            u32 v4 = (u32)At<u8>((void*)t2, -0x2);
                            if (v4 == 0) {
                                m7 = l2;
                                goto tail2;
                            } else {
                                goto tail1;
                            }
                        }
                    case 2:
                        {
                            u64 t3 = (u64)(v2 + l1);
                            u32 v5 = (u32)At<u8>((void*)t3, -0x8);
                            if (v5 == 0) {
                                m7 = l2;
                                goto tail2;
                            } else {
                                goto tail1;
                            }
                        }
                    case 3:
                        {
                            u64 t4 = (u64)((u8*)v2) + l1;
                            u32 v6 = (u32)At<u8>((void*)t4, 0x0);
                            if (v6 == 0) {
                                m7 = l2;
                                goto tail2;
                            } else {
                                goto tail1;
                            }
                        }
                    case 4:
                        {
                            u64 t5 = (u64)(v2 + l1);
                            u32 v7 = (u32)At<u8>((void*)t5, -0x1);
                            if (v7 == 0) {
                                m7 = l2;
                                goto tail2;
                            } else {
                                goto tail1;
                            }
                        }
                    }
                }
            } else {
                u64 t6 = (u64)(v2 + l1);
                u32 v8 = (u32)At<u8>((void*)t6, -0x8);
                if (v8 != 0) {
                    m7 = l2;
                    goto tail2;
                } else {
                    u32 v9 = (u32)At<u8>((void*)t6, 0x0);
                    u32 v10 = (u32)self->mUnk2A6;
                    u32 v11 = (u32)At<u8>((void*)t6, -0x1);
                    if (((v9 != 0x0u) ? v10 != 0x0u : 1) ? v11 == 0x0u : 0) {
                        goto tail1;
                    } else {
                        m7 = l2;
                        goto tail2;
                    }
                }
            }
            tail1:;
            {
                u64 r1 = Fn_710029198C(self, a1, a2, (u64)(u32)l0, (locC + 0x0));
                if ((((u32)r1 >> 0) & 1) != 0) {
                    m9 = 0x1;  // cold
                    break;
                } else {
                    u64 v12 = self->mUnk30;
                    m7 = v12;
                    goto tail2;
                }
            }
            tail2:;
            {
                u64 v13 = (u64)(s32)At<u32>((void*)m7, 0x18);
                if ((s64)(u64)((u64)l0 + 0x1) < (s64)v13) {
                    u64 nl0 = (u64)((u64)l0 + 0x1);
                    u64 nl1 = (u64)((u64)l1 + 0x1D8);
                    u64 nl2 = m7;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m9 = 0x0;
                    break;
                }
            }
        }
        m20 = m9;
        goto tail12;
    }
    tail0:;
    {
        m20 = 0x0;
    }
    tail12:;
    return m20;
}
