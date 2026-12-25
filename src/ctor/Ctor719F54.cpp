// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B36E0[] __asm__("g_71017B36E0");
extern u8 G_71017B38F0[] __asm__("g_71017B38F0");  // "<lF"
extern u8 G_71017B3BB0[] __asm__("g_71017B3BB0");
u64 Fn_71004BE8F4(u64) __asm__("Fn_71004BE8F4");
u64 Fn_710071A0A0(u64) __asm__("Fn_710071A0A0");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj719F54 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u16 mUnk18;  // 0x18
    u8 mPad1A[0x2];
    u32 mUnk1C;  // 0x1C
};

u64 Init719F54(Obj719F54* self, u64 a1);

// 0x7100719F54
u64 Init719F54(Obj719F54* self, u64 a1) {
    u32 v0 = self->mUnk1C;
    u32 t0 = (u32)(v0 * 0x68u);
    u32 v1 = (u32)self->mUnk18;
    u32 t1 = (u32)(t0 + (v1 << 3));
    u32 t2 = (u32)(t1 + 0x88u);
    u64 t3 = (u64)(s32)t2;
    u64 r0 = Fn_AllocGameMemory(t3, 0x1, 0xA, 0x0);
    u64 v2 = self->mUnk08;
    u64 m0;
    if (v2 != 0) {
        m0 = v2;
    } else {
        u64 r1 = Fn_710071A0A0(v2);
        m0 = r1;
    }
    At<void*>((void*)r0, 0x0) = G_71017B3BB0;
    u64 v3 = At<u64>((void*)m0, 0x0);
    At<u64>((void*)r0, 0x8) = v3;
    u64 v4 = At<u64>((void*)m0, 0x8);
    At<u64>((void*)r0, 0x10) = v4;
    u64 v5 = At<u64>((void*)m0, 0x10);
    At<u64>((void*)r0, 0x18) = v5;
    if (v4 != 0) {
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
    }
    u32 v6 = At<u32>((void*)m0, 0x18);
    At<u32>((void*)r0, 0x20) = v6;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u32>((void*)r0, 0x30) = 0x10000;
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x40) = a1;
    At<void*>((void*)r0, 0x48) = self;
    At<void*>((void*)r0, 0x50) = (u8*)r0 + 0x88;
    At<u64>((void*)r0, 0x58) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017B38F0;
    u64 v7 = (u64)(s32)self->mUnk1C;
    u64 t8 = (u64)((u64)((u64)r0 + 0x88) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x68u);
    At<u8>((void*)r0, 0x6C) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017B36E0;
    At<u64>((void*)r0, 0x58) = t8;
    At<u64>((void*)r0, 0x60) = 0x0;
    At<u32>((void*)r0, 0x68) = 0x0;
    At<u64>((void*)r0, 0x70) = 0x0;
    At<u64>((void*)r0, 0x78) = 0x0;
    At<u64>((void*)r0, 0x80) = 0x0;
    u64 r2 = Fn_71004BE8F4(r0);
    u64 m7;
    if ((((u32)r2 >> 0) & 1) == 0) {
        m7 = 0x0;  // cold
    } else {
        u64 v8 = At<u64>((void*)r0, 0x48);
        u64 v9 = At<u64>((void*)r0, 0x58);
        u64 v10 = (u64)(s32)At<u32>((void*)v8, 0x30);
        u64 t9 = (u64)((u8*)v9) + (v10 << 3);
        u64 v11 = At<u64>((void*)t9, 0x0);
        At<u64>((void*)r0, 0x70) = v11;
        u32 v12 = At<u32>((void*)v8, 0x34);
        if (!(((v12 >> 31) & 1) != 0)) {
            u64 t10 = (u64)((u8*)v9) + ((u64)v12 << 3);
            u64 v13 = At<u64>((void*)t10, 0x0);
            At<u64>((void*)r0, 0x78) = v13;
        }
        u64 v14 = (u64)(s32)At<u32>((void*)v8, 0x38);
        u64 t11 = (u64)((u8*)v9) + (v14 << 3);
        u64 v15 = At<u64>((void*)t11, 0x0);
        At<u64>((void*)r0, 0x80) = v15;
        m7 = r0;
    }
    return m7;
}
