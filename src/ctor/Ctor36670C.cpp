// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100366808(void*, u64, void*, u64, u64, u32, void*) __asm__("Fn_7100366808");

struct Obj36670C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x78];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x20];
    u8 mUnk1B0;  // 0x1B0
    u8 mPad1B1[0x2F];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x3E9];
    u8 mUnk5CD;  // 0x5CD
};

u64 Fn_710036670C(Obj36670C* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_710036670C");

// 0x710036670C
u64 Fn_710036670C(Obj36670C* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a2, 0x0);
    u64 m26;
    if (v0 == 0) {
        m26 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u64 m24;
        if (v1 != 0x61C42463u) {
            m24 = (u64)(u64)self;
        } else {
            u32 v2 = (u32)self->mUnk5CD;
            u64 m22;
            if (v2 == 0) {
                goto tail0;
            }
            {
                u32 v3 = self->mUnk1E0;
                if (!(v3 != 0)) {
                    goto tail0;
                }
                m22 = (u64)(u64)self;
                goto tail1;
            }
            tail0:;
            {
                u64 m20;
                if (!(v2 != 0)) {
                    goto tail2;
                }
                {
                    u64 v4 = self->mUnk30;
                    u32 v5 = (u32)At<u8>((void*)v4, 0x261);
                    u64 m5;
                    if (v5 == 0) {
                        goto tail3;
                    } else {
                        goto tail2;
                    }
                    tail3:;
                    {
                        u64 v6 = (u64)(s32)self->mUnk100;
                        u64 m3;
                        if ((u32)v6 == 0) {
                            m3 = (u64)(u64)self;
                        } else {
                            u64 v7 = self->mUnk108;
                            u64 t0 = (u64)(v6 + (v6 << 1));
                            u64 t1 = (u64)(t0 << 4);
                            u32 v8 = At<u32>((void*)v0, 0xC);
                            u64 m1;
                            u64 l0 = (u64)((u64)v7 + 0x18);
                            u64 l1 = t1;
                            for (;;) {  // warm
                                u64 v9 = At<u64>((void*)l0, -0x18);  // cold
                                u32 v10 = At<u32>((void*)v9, 0x0);  // cold
                                if (v10 == v8) {  // cold
                                    u32 v11 = (u32)At<u8>((void*)l0, 0x10);  // cold
                                    if (v11 == 0) {  // cold
                                        m1 = (u64)(u64)self;  // cold
                                        break;  // cold
                                    } else {
                                        u64 v12 = At<u64>((void*)l0, 0x0);  // cold
                                        if (v12 == 0) {  // cold
                                            m1 = (u64)(u64)self;  // cold
                                            break;  // cold
                                        } else {
                                            At<u8>(frame, 0x48) = 0x0;  // cold
                                            u64 r0 = Fn_7100366808(self, a1, (u8*)l0 - 0x10, a3, l0, 0x0, (frame + 0x0));  // cold
                                            m1 = r0;  // cold
                                            break;  // cold
                                        }
                                    }
                                } else {
                                    u64 t2 = (u64)(l1 - 0x30ull);  // cold
                                    if (l1 != 0x30ull) {  // cold
                                        u64 nl0 = (u64)((u64)l0 + 0x30);  // cold
                                        u64 nl1 = t2;  // cold
                                        l0 = nl0;  // cold
                                        l1 = nl1;  // cold
                                        continue;  // cold
                                    } else {
                                        m1 = (u64)(u64)self;  // cold
                                        break;  // cold
                                    }
                                }
                            }
                            m3 = m1;
                        }
                        m5 = m3;
                    }
                    m20 = m5;
                    goto tail5;
                }
                tail2:;
                {
                    u32 v13 = (u32)self->mUnk1B0;
                    u64 m12;
                    u64 m18;
                    if (!(v13 != 0)) {
                        m12 = (u64)(u64)self;
                        goto tail6;
                    }
                    {
                        u64 v14 = self->mUnk188;
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x60);
                        u64 r1 = ((u64 (*)(u64, u64))v16)(v14, a1);
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            m12 = r1;
                            goto tail6;
                        }
                        m18 = r1;
                        goto tail7;
                    }
                    tail6:;
                    {
                        u64 v17 = (u64)(s32)self->mUnk100;
                        u64 m16;
                        if ((u32)v17 == 0) {
                            m16 = m12;
                        } else {
                            u64 v18 = self->mUnk108;
                            u64 t3 = (u64)(v17 + (v17 << 1));
                            u64 t4 = (u64)(t3 << 4);
                            u32 v19 = At<u32>((void*)v0, 0xC);
                            u64 m14;
                            u64 l2 = (u64)((u64)v18 + 0x18);
                            u64 l3 = t4;
                            for (;;) {
                                u64 v20 = At<u64>((void*)l2, -0x18);
                                u32 v21 = At<u32>((void*)v20, 0x0);
                                if (v21 == v19) {
                                    u32 v22 = (u32)At<u8>((void*)l2, 0x10);
                                    if (v22 == 0) {
                                        m14 = m12;
                                        break;
                                    } else {
                                        u64 v23 = At<u64>((void*)l2, 0x0);
                                        if (v23 == 0) {
                                            m14 = m12;
                                            break;
                                        } else {
                                            At<u8>(frame, 0x48) = 0x0;
                                            u64 r2 = Fn_7100366808(self, a1, (u8*)l2 - 0x10, JUNK_X(3), l2, 0x0, (frame + 0x0));
                                            m14 = r2;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 t5 = (u64)(l3 - 0x30ull);
                                    if (l3 != 0x30ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x30);
                                        u64 nl3 = t5;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m14 = m12;
                                        break;
                                    }
                                }
                            }
                            m16 = m14;
                        }
                        m18 = m16;
                    }
                    tail7:;
                    m20 = m18;
                }
                tail5:;
                m22 = m20;
            }
            tail1:;
            m24 = m22;
        }
        m26 = m24;
    }
    return m26;
}
