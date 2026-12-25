// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1132E48 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

struct Ret1132E48 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
};

Ret1132E48 Init1132E48(Obj1132E48* self, u8* a1);

// 0x7101132E48
Ret1132E48 Init1132E48(Obj1132E48* self, u8* a1) {
    Ret1132E48 ret;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(&ret, 0x0) = v0;
    At<u64>(&ret, 0x8) = v1;
    u32 v2 = At<u32>(a1, 0x10);
    ret.mUnk10 = v2;
    u32 v3 = (u32)self->mUnk30;
    u64 m14;
    if (v3 == 0) {
        m14 = (u64)(u64)self;
    } else {
        u64 v4 = self->mUnk28;
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x30);
        u64 r0 = ((u64 (*)(u64))v6)(v4);
        u64 v7 = (u64)(s32)At<u32>((void*)r0, 0x0);
        if (!((u32)v7 == 0)) {
            u64 v8 = At<u64>((void*)r0, 0x8);
            u64 t0 = (u64)(v7 + (v7 << 2));
            u32 v9 = At<u32>(&ret, 0x4);
            u32 v10 = At<u32>(&ret, 0x8);
            u32 v11 = At<u32>(&ret, 0xC);
            u32 v12 = ret.mUnk10;
            u64 t1 = (u64)(t0 << 2);
            u32 m2;
            u32 m4;
            u64 l0 = (u64)v11;
            u64 l1 = (u64)v10;
            u64 l2 = (u64)v12;
            u64 l3 = (u64)(u64)(u8*)v8 + 0x10;
            u64 l4 = t1;
            u64 l5 = (u64)v9;
            for (;;) {
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                u64 m0;
                if ((u32)l5 == 0x1344B4AAu) {
                    u32 v13 = At<u32>((void*)l3, -0xC);
                    At<u32>(&ret, 0x4) = v13;
                    m0 = (u64)v13;
                } else {
                    m0 = l5;
                }
                u64 m1;
                if ((u32)l1 == 0x1344B4AAu) {
                    u32 v14 = At<u32>((void*)l3, -0x8);
                    At<u32>(&ret, 0x8) = v14;
                    m1 = (u64)v14;
                } else {
                    m1 = l1;
                }
                u32 v15 = At<u32>((void*)l3, -0x4);
                u32 v16 = At<u32>((void*)l3, 0x0);
                u64 t2 = (u64)(l4 - 0x14ull);
                u32 t3 = (u32)((u32)l0 | v15);
                u32 t4 = (u32)((u32)l2 | v16);
                if (l4 != 0x14ull) {
                    u64 nl0 = (u64)t3;
                    u64 nl1 = m1;
                    u64 nl2 = (u64)t4;
                    u64 nl4 = t2;
                    u64 nl5 = m0;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m2 = t3;
                    m4 = t4;
                    break;
                }
            }
            At<u32>(&ret, 0xC) = m2;
            ret.mUnk10 = m4;
        }
        m14 = r0;
    }
    return ret;
}
