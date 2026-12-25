// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj7AC750 {
    u8 mData[1];
};

void Init7AC750(Obj7AC750* self, u64 a1, u64 a2);

// 0x71007AC750
void Init7AC750(Obj7AC750* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    if (!((u64)((u64)self + 0x14) >= (u64)a2)) {
        u64 l0 = a1;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)((u64)self + 0x14);
        for (;;) {
            u64 v0 = At<u64>((void*)l1, 0x18);
            u64 v1 = At<u64>((void*)l1, 0x20);
            u64 v2 = At<u64>((void*)l0, 0x14);
            u64 v3 = At<u64>((void*)l0, 0x1C);
            At<u64>(frame, 0x8) = v0;
            At<u64>(frame, 0x10) = v1;
            u32 v4 = At<u32>((void*)l2, 0x0);
            u32 v5 = At<u32>((void*)l0, 0x24);
            At<u64>(frame, 0x18) = v2;
            At<u64>(frame, 0x20) = v3;
            At<u32>(frame, 0x28) = v5;
            u64 m10;
            u64 m8;
            if (l2 <= (u64)(u64)self) {
                m10 = l2;
                m8 = (u64)((u64)l0 + 0x14);
            } else {
                u64 m3;
                u64 m1;
                u64 l3 = 0x0;
                for (;;) {
                    u64 t0 = (u64)(l1 + l3);
                    u64 t1 = (u64)(l0 + l3);
                    u64 t2 = (u64)(t1 + 0x14ull);
                    u32 v6 = At<u32>((void*)t0, 0x0);
                    if (v4 >= v6) {
                        u64 t3 = (u64)(t0 + 0x14ull);
                        m3 = t3;
                        m1 = t2;
                        break;
                    } else {
                        u64 v7 = At<u64>((void*)t0, 0x0);
                        u64 v8 = At<u64>((void*)t0, 0x8);
                        u32 v9 = At<u32>((void*)t0, 0x10);
                        At<u64>((void*)t0, 0x14) = v7;
                        At<u64>((void*)t0, 0x1C) = v8;
                        At<u32>((void*)t0, 0x24) = v9;
                        u64 v10 = At<u64>((void*)t1, 0x0);
                        u64 v11 = At<u64>((void*)t1, 0x8);
                        u32 v12 = At<u32>((void*)t1, 0x10);
                        At<u64>((void*)t2, 0x0) = v10;
                        At<u64>((void*)t2, 0x8) = v11;
                        At<u32>((void*)t2, 0x10) = v12;
                        u64 t4 = (u64)(l1 + (u64)((u64)l3 - 0x14));
                        u64 t5 = (u64)(t4 + 0x14ull);
                        if (t5 > (u64)(u64)self) {
                            l3 = (u64)((u64)l3 - 0x14);
                            continue;
                        } else {
                            u64 t6 = (u64)(l0 + (u64)((u64)l3 - 0x14));
                            u64 t7 = (u64)(t6 + 0x14ull);
                            m3 = t5;
                            m1 = t7;
                            break;
                        }
                    }
                }
                m10 = m3;
                m8 = m1;
            }
            At<u32>((void*)m10, 0x0) = v4;
            u64 v13 = At<u64>(frame, 0x8);
            u64 v14 = At<u64>(frame, 0x10);
            At<u64>((void*)m10, 0xC) = v14;
            At<u64>((void*)m10, 0x4) = v13;
            u32 v15 = At<u32>(frame, 0x28);
            u64 v16 = At<u64>(frame, 0x18);
            u64 v17 = At<u64>(frame, 0x20);
            At<u32>((void*)m8, 0x10) = v15;
            At<u64>((void*)m8, 0x0) = v16;
            At<u64>((void*)m8, 0x8) = v17;
            if ((u64)((u64)l2 + 0x14) < (u64)a2) {
                u64 nl0 = (u64)((u64)l0 + 0x14);
                u64 nl1 = (u64)((u64)l1 + 0x14);
                u64 nl2 = (u64)((u64)l2 + 0x14);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
