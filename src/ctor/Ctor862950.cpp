// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj862950 {
    u8 mData[1];
};

void Fn_7100862950(Obj862950* self, u64 a1) __asm__("Fn_7100862950");

// 0x7100862950
void Fn_7100862950(Obj862950* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    if (!((u64)((u64)self + 0x40) >= (u64)a1)) {
        u64 l0 = (u64)((u64)self + 0x40);
        u64 l1 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l0, 0x0);
            u64 v1 = At<u64>((void*)l0, 0x8);
            At<u64>(frame, 0x0) = v0;
            At<u64>(frame, 0x8) = v1;
            u64 v2 = At<u64>((void*)l0, 0x10);
            u64 v3 = At<u64>((void*)l1, 0x58);
            u64 v4 = At<u64>((void*)l1, 0x60);
            At<u64>(frame, 0x10) = v2;
            At<u64>(frame, 0x18) = v3;
            u64 v5 = At<u64>((void*)l1, 0x68);
            u64 v6 = At<u64>((void*)l1, 0x70);
            At<u64>(frame, 0x30) = v6;
            At<u64>(frame, 0x20) = v4;
            At<u64>(frame, 0x28) = v5;
            if (v6 != 0) {
                At<void*>(frame, 0x18) = (frame + 0x18);  // cold
            }
            u32 v7 = At<u32>((void*)l1, 0x78);
            At<u32>(frame, 0x38) = v7;
            u64 m3;
            if (l0 <= (u64)(u64)self) {
                m3 = l0;
            } else {
                u32 v8 = At<u32>(frame, 0x0);
                u64 m0;
                u64 l2 = l0;
                for (;;) {
                    u32 v9 = At<u32>((void*)l2, -0x40);
                    if ((s32)v8 >= (s32)v9) {
                        m0 = l2;
                        break;
                    } else {
                        u64 v10 = At<u64>((void*)l2, -0x40);  // warm 300
                        u64 v11 = At<u64>((void*)l2, -0x38);  // warm 300
                        At<u64>((void*)l2, 0x0) = v10;  // warm 300
                        At<u64>((void*)l2, 0x8) = v11;  // warm 300
                        u64 v12 = At<u64>((void*)l2, -0x30);  // warm 300
                        u64 v13 = At<u64>((void*)l2, -0x28);  // warm 300
                        u64 v14 = At<u64>((void*)l2, -0x20);  // warm 300
                        At<u64>((void*)l2, 0x18) = v13;  // warm 300
                        At<u64>((void*)l2, 0x10) = v12;  // warm 300
                        u64 v15 = At<u64>((void*)l2, -0x18);  // warm 300
                        u64 v16 = At<u64>((void*)l2, -0x10);  // warm 300
                        At<u64>((void*)l2, 0x20) = v14;  // warm 300
                        At<u64>((void*)l2, 0x28) = v15;  // warm 300
                        At<u64>((void*)l2, 0x30) = v16;  // warm 300
                        if (v16 != 0) {  // warm 300
                            At<void*>((void*)l2, 0x18) = (u8*)l2 + 0x18;  // cold
                        }
                        u32 v17 = At<u32>((void*)l2, -0x8);  // warm 300
                        At<u32>((void*)l2, 0x38) = v17;  // warm 300
                        if ((u64)((u64)l2 - 0x40) > (u64)(u64)self) {  // warm 300
                            l2 = (u64)((u64)l2 - 0x40);
                            continue;
                        } else {  // warm 300
                            m0 = (u64)((u64)l2 - 0x40);
                            break;
                        }
                    }
                }
                m3 = m0;
            }
            At<Copy8<48>>((void*)m3, 0x0) = At<Copy8<48>>(frame, 0x0);
            if (!((u64)(u64)((frame + 0x0)) == m3)) {
                u64 v24 = At<u64>(frame, 0x30);
                At<u64>((void*)m3, 0x30) = v24;
                if (v24 != 0) {
                    At<void*>((void*)m3, 0x18) = (u8*)m3 + 0x18;  // cold
                }
            }
            u32 v25 = At<u32>(frame, 0x38);
            At<u32>((void*)m3, 0x38) = v25;
            if ((u64)((u64)l0 + 0x40) < (u64)a1) {
                u64 nl0 = (u64)((u64)l0 + 0x40);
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
