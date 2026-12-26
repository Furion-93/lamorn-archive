// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj558300 {
    u8 mPad00[0xE8];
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
    u64 v1 = At<u64>(gNullOwner, 0);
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
        u8* t0 = (u8*)((u64)&((Stride<16>*)(v2))[(u64)v0]);
        u64 v3 = At<u64>(t0, 0);
        u64 v4 = At<u64>(t0, 0x8);
        At<u64>(frame, 0x18) = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 1, __ATOMIC_ACQ_REL);
        At<void*>(frame, 0x8) = (u8*)v4 + 0x8;
        u64 m69;
        u32 m53;
        u32 m77;
        u64 m76;
        if (v3 == 0) {
            goto tail1;
        } else {
            u32 v6 = At<u32>(At<u8*>(frame, 0x38), 0x18);
            u64 v8 = (u64)VtableEntry(v3, 0xA0);
            new (&ret) Result(((Result (*)(u64, u64, u64))v8)(v3, a1, (u64)v6));
            if (ret.mUnk00 == 0) {
                u32 m3;
                u32 t6 = __atomic_sub_fetch((u32*)(((u8*)(ret.mUnk08)) + 0x8), 1, __ATOMIC_ACQ_REL);
                m3 = t6;
                if ((s32)m3 <= 0) {
                    u64 v11 = ret.mUnk08;
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v11, 0), 0x8)))(v11);
                }
                u64 v14 = self->mUnk148;
                u64 v15 = (u64)(s32)self->mUnkE8;
                u64 m12;
                if ((u32)v15 == 0) {
                    m12 = v14;
                    goto tail4;
                } else {
                    u32 v17 = At<u32>(At<u8*>(frame, 0x38), 0x18);
                    u64 l0 = v14;
                    u64 l1 = v15 << 2;
                    u64 l2 = (u64)self;
                    for (;;) {
                        if (At<u32>((void*)l0, 0) == v17) {
                            m12 = l0;
                            goto tail4;
                        } else {
                            u64 t10 = l1 - 4;
                            if (l1 != 4) {
                                l0 = (u64)((u64)l0 + 0x4);
                                l1 = t10;
                                l2 = 1;
                                continue;
                            }
                            m53 = 1;
                            goto tail2;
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
                        m108 = At<u64>(frame, 0x10);
                        m107 = v20;
                        m93 = v19;
                        m100 = (u64)kEmptyOwner;
                        goto tail0;
                    }
                }
            } else {
                m53 = 0;
                goto tail2;
            }
        }
        tail1:;
        {
            m53 = 1;
            goto tail2;
        }
        tail2:;
        {
            u64 v23 = At<u64>(gNullOwner, 0);
            m69 = At<u64>(frame, 0x18);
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
        u64 t12 = (u64)((m108 >> 31) & 1);
        __atomic_add_fetch((u32*)((u8*)m107), 1, __ATOMIC_ACQ_REL);
        m119 = m93;
        m127 = t12;
        m126 = m100;
    }
    tail7:;
    u32 m136;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)m119 + 0x8), 1, __ATOMIC_ACQ_REL);
    m136 = t18;
    if ((s32)m136 <= 0) {
        u64 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)m119, 0), 0x8)))(m119);
    }
    if ((u32)m127 != 0) {
        ret.mUnk00 = 0;
        ret.mUnk08 = m126;
        __atomic_add_fetch((u32*)((u8*)m126 + 0x8), 1, __ATOMIC_ACQ_REL);
    }
    return ret;
}
