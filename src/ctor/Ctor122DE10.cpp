// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj122DE10 {
    u8 mData[1];
};

void Init122DE10(Obj122DE10* self, u64 a1);

// 0x710122DE10
void Init122DE10(Obj122DE10* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    if (!((u64)(u64)((u8*)self + 0x18) >= (u64)a1)) {
        u64 l0 = (u64)(u64)(u8*)self + 0x18;
        u64 l1 = (u64)(u64)self;
        for (;;) {
            u32 v0 = At<u32>((void*)l1, 0x2C);
            u64 v1 = At<u64>((void*)l0, 0x0);
            u64 v2 = At<u64>((void*)l0, 0x8);
            u32 v3 = At<u32>((void*)l0, 0x10);
            At<u64>(frame, 0x8) = v1;
            At<u64>(frame, 0x10) = v2;
            At<u32>(frame, 0x18) = v3;
            u64 m2;
            if (l0 <= (u64)(u64)self) {
                m2 = l0;
            } else {
                u64 m0;
                u64 l2 = l0;
                for (;;) {
                    u32 v4 = At<u32>((void*)l2, -0x4);
                    if ((s32)v4 <= (s32)v0) {
                        m0 = l2;
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)l2, -0x18);
                        u64 v6 = At<u64>((void*)l2, -0x10);
                        u64 v7 = At<u64>((void*)l2, -0x8);
                        At<u64>((void*)l2, 0x10) = v7;
                        At<u64>((void*)l2, 0x0) = v5;
                        At<u64>((void*)l2, 0x8) = v6;
                        if ((u64)(u64)((u8*)l2 - 0x18) > (u64)(u64)self) {
                            l2 = (u64)(u64)(u8*)l2 - 0x18;
                            continue;
                        } else {
                            m0 = (u64)(u64)(u8*)l2 - 0x18;
                            break;
                        }
                    }
                }
                m2 = m0;
            }
            u64 v8 = At<u64>(frame, 0x8);
            u64 v9 = At<u64>(frame, 0x10);
            u32 v10 = At<u32>(frame, 0x18);
            At<u64>((void*)m2, 0x0) = v8;
            At<u64>((void*)m2, 0x8) = v9;
            At<u32>((void*)m2, 0x10) = v10;
            At<u32>((void*)m2, 0x14) = v0;
            if ((u64)(u64)((u8*)l0 + 0x18) < (u64)a1) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x18;
                u64 nl1 = l0;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
