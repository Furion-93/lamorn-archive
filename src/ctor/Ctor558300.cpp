// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct Obj558300 {
    u8 mPad0[0xE8];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x5C];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x8];
    u64 mUnk158;  // 0x158
    u8 mPad160[0x8];
    u32 mUnk168;  // 0x168
};

struct Ret558300 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret558300 Init558300(Obj558300* self, u64 a1, u64 a2);

// 0x7100558300
Ret558300 Init558300(Obj558300* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    Ret558300 ret;
    u32 v0 = self->mUnk168;
    u64 v1 = At<u64>(G_7101822E08, 0);
    u64 m108;
    u64 m107;
    u64 m93;
    u64 m119;
    u64 m127;
    u64 m100;
    u64 m126;
    if (!(((v0 >> 31) & 1) == 0)) {
        m108 = (u64)v0;
        m107 = (u64)((u64)v1 + 0x8);
        m93 = v1;
        m100 = v1;
        goto tail0;
    }
    {
        u64 v2 = self->mUnk158;
        At<u64>(frame, 0x38) = a2;
        At<u64>(frame, 0x10) = (u64)v0;
        u64 t0 = (u64)&((Stride<16>*)(v2))[(u64)v0];
        u64 v3 = At<u64>((void*)t0, 0x0);
        u64 v4 = At<u64>((void*)t0, 0x8);
        At<u64>(frame, 0x18) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        At<void*>(frame, 0x8) = (u8*)v4 + 0x8;
        u64 m69;
        u32 m53;
        u32 m77;
        u64 m76;
        if (v3 == 0) {
            goto tail1;
        } else {
            u64 v5 = At<u64>(frame, 0x38);
            u32 v6 = At<u32>((void*)v5, 0x18);
            u64 v7 = At<u64>((void*)v3, 0x0);
            u64 v8 = At<u64>((void*)v7, 0xA0);
            new (&ret) Result(((Result (*)(u64, u64, u64))v8)(v3, a1, (u64)v6));
            u64 v9 = ret.mUnk00;
            if (v9 == 0) {
                u64 v10 = ret.mUnk08;
                u32 m3;
                u32 t6 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m3 = t6;
                if ((s32)m3 <= (s32)0x0u) {
                    u64 v11 = ret.mUnk08;
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    ((void (*)(u64))v13)(v11);
                }
                u64 v14 = self->mUnk148;
                u64 v15 = (u64)(s32)self->mUnkE8;
                u64 m12;
                if ((u32)v15 == 0) {
                    m12 = v14;
                    goto tail4;
                } else {
                    u64 v16 = At<u64>(frame, 0x38);
                    u64 t9 = (u64)(v15 << 2);
                    u32 v17 = At<u32>((void*)v16, 0x18);
                    u64 l0 = v14;
                    u64 l1 = t9;
                    u64 l2 = (u64)(u64)self;
                    for (;;) {
                        u32 v18 = At<u32>((void*)l0, 0x0);
                        if (v18 == v17) {
                            m12 = l0;
                            goto tail4;
                        } else {
                            u64 t10 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t10;
                                u64 nl2 = 0x1;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m53 = 0x1;
                                goto tail2;
                            }
                        }
                    }
                }
                tail4:;
                {
                    u64 t11 = (u64)&((f32*)(v14))[v15];
                    if (m12 == t11) {
                        goto tail1;
                    } else {
                        u64 v19 = At<u64>(frame, 0x18);
                        ret.mUnk00 = v3;
                        ret.mUnk08 = v19;
                        u64 v20 = At<u64>(frame, 0x8);
                        u64 v21 = At<u64>(frame, 0x10);
                        m108 = v21;
                        m107 = v20;
                        m93 = v19;
                        m100 = (u64)(u64)G_7101825338;
                        goto tail0;
                    }
                }
            } else {
                m53 = 0x0;
                goto tail2;
            }
        }
        tail1:;
        {
            m53 = 0x1;
            goto tail2;
        }
        tail2:;
        {
            u64 v22 = At<u64>(frame, 0x18);
            u64 v23 = At<u64>(G_7101822E08, 0);
            m69 = v22;
            m77 = m53;
            m76 = v23;
            goto tail6;
        }
        tail6:;
        m119 = m69;
        m127 = (u64)m77;
        m126 = m76;
        goto tail7;
    }
    tail0:;
    {
        u64 t12 = (u64)((m108 >> 31) & 0x1);
        __atomic_add_fetch((u32*)((u8*)m107), 0x1u, __ATOMIC_ACQ_REL);
        m119 = m93;
        m127 = t12;
        m126 = m100;
    }
    tail7:;
    u32 m136;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)m119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m136 = t18;
    u64 m145;
    if ((s32)m136 <= (s32)0x0u) {
        u64 v24 = At<u64>((void*)m119, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x8);
        u64 r2 = ((u64 (*)(u64))v25)(m119);
        m145 = r2;
    } else {
        m145 = m119;
    }
    if (!((u32)m127 == 0)) {
        ret.mUnk00 = 0x0;
        ret.mUnk08 = m126;
        __atomic_add_fetch((u32*)((u8*)m126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    return ret;
}
