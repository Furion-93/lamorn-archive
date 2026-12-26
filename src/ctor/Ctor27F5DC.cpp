// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013D0768[] __asm__("g_71013D0768");
u64 AcceptsOwner(void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100291700");
u64 Fn_710029198C(void*, u64, u64, u64, void*) __asm__("Fn_710029198C");

struct Obj27F5DC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x26E];
    u8 mUnk2A6;  // 0x2A6
};

u32 Fn_710027F5DC(Obj27F5DC* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) __asm__("Fn_710027F5DC");

// 0x710027F5DC
u32 Fn_710027F5DC(Obj27F5DC* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) {
    alignas(4) u8 locC[0x4];
    u64 r0 = AcceptsOwner(self, a1, a2, f0, f1, f2, f3, f4, f5, f6, f7);
    u32 m20;
    if ((((u32)r0 >> 0) & 1) == 0) {
        goto tail0;
    }
    {
        u64 v0 = self->mUnk30;
        u32 v1 = At<u32>(v0, 0x18);
        if ((s32)v1 < (s32)1) {
            goto tail0;
        }
        u32 t0 = (u32)a3 - 1;
        u32 m9;
        u64 l0 = 0;
        u64 l1 = 0x1C9;
        u64 l2 = v0;
        for (;;) {
            u64 v2 = At<u64>(l2, 0x20);
            u64 m7;
            if ((u32)a3 != 0) {
                if (t0 > 4) {
                    m7 = l2;
                    goto tail2;
                } else {
                    switch (t0) {
                    case 0:
                        {
                            u32 v3 = At<u8>((u8*)(v2 + l1), -2);
                            if (v3 != 0) {
                                m7 = l2;
                                goto tail2;
                            } else {
                                goto tail1;
                            }
                        }
                    case 1:
                        {
                            u32 v4 = At<u8>((u8*)(v2 + l1), -2);
                            if (v4 == 0) {
                                m7 = l2;
                                goto tail2;
                            } else {
                                goto tail1;
                            }
                        }
                    case 2:
                        {
                            u32 v5 = At<u8>((u8*)(v2 + l1), -8);
                            if (v5 == 0) {
                                m7 = l2;
                                goto tail2;
                            } else {
                                goto tail1;
                            }
                        }
                    case 3:
                        {
                            u8* t4 = (u8*)((u64)((u8*)v2) + l1);
                            u32 v6 = At<u8>(t4, 0);
                            if (v6 == 0) {
                                m7 = l2;
                                goto tail2;
                            } else {
                                goto tail1;
                            }
                        }
                    case 4:
                        {
                            u32 v7 = At<u8>((u8*)(v2 + l1), -1);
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
                u8* t6 = (u8*)(v2 + l1);
                if (At<u8>(t6, -8) != 0) {
                    m7 = l2;
                    goto tail2;
                } else {
                    u32 v9 = At<u8>(t6, 0);
                    u32 v10 = self->mUnk2A6;
                    u32 v11 = At<u8>(t6, -1);
                    if ((v9 == 0 || v10 != 0) ? v11 == 0 : 0) {
                        goto tail1;
                    } else {
                        m7 = l2;
                        goto tail2;
                    }
                }
            }
            tail1:;
            {
                u64 r1 = Fn_710029198C(self, a1, a2, (u64)(u32)l0, locC);
                if ((((u32)r1 >> 0) & 1) != 0) {
                    m9 = 1;  // cold
                    break;
                } else {
                    m7 = self->mUnk30;
                    goto tail2;
                }
            }
            tail2:;
            {
                u64 v13 = (u64)(s32)At<u32>(m7, 0x18);
                if ((s64)(u64)((u64)l0 + 0x1) < (s64)v13) {
                    l0 = (u64)l0 + 0x1;
                    l1 = (u64)l1 + 0x1D8;
                    l2 = m7;
                    continue;
                } else {
                    m9 = 0;
                    break;
                }
            }
        }
        m20 = m9;
        goto tail12;
    }
    tail0:;
    {
        m20 = 0;
    }
    tail12:;
    return m20;
}
