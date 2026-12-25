// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj814E80 {
    u8 mData[1];
};

f32 Init814E80(Obj814E80* self, u64 a1, f32 f0);

// 0x7100814E80
f32 Init814E80(Obj814E80* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    f32 m14;
    if ((u64)((u64)self + 0x48) >= (u64)a1) {
        m14 = f0;
    } else {
        f32 m9;
        f32 l0 = f0;
        u64 l1 = (u64)((u64)self + 0x48);
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l1, 0x0);
            u64 v1 = At<u64>((void*)l1, 0x8);
            u64 v2 = At<u64>((void*)l1, 0x10);
            u32 v3 = At<u32>((void*)l1, 0x18);
            At<u64>(frame, 0x8) = v0;
            At<u32>(frame, 0x20) = v3;
            At<u64>(frame, 0x10) = v1;
            At<u64>(frame, 0x18) = v2;
            u64 v4 = At<u64>((void*)l2, 0x68);
            u64 v5 = At<u64>((void*)l2, 0x70);
            u64 v6 = At<u64>((void*)l2, 0x78);
            u64 v7 = At<u64>((void*)l2, 0x80);
            At<u64>(frame, 0x28) = v4;
            At<u64>(frame, 0x30) = v5;
            At<u64>(frame, 0x38) = v6;
            At<u64>(frame, 0x40) = v7;
            if (v7 != 0) {
                At<void*>(frame, 0x28) = (frame + 0x28);  // cold
            }
            f32 v8 = At<f32>((void*)l2, 0x88);
            At<f32>(frame, 0x48) = v8;
            u64 m5;
            if (l1 <= (u64)(u64)self) {
                m5 = l1;
            } else {
                u64 m2;
                f32 l3 = v8;
                u64 l4 = l1;
                for (;;) {
                    f32 v9 = At<f32>(frame, 0x48);
                    f32 v10 = At<f32>((void*)l4, -0x8);
                    if (!(v9 > v10)) {
                        m2 = l4;
                        break;
                    } else {
                        u64 v11 = At<u64>((void*)l4, -0x28);
                        u64 v12 = At<u64>((void*)l4, -0x20);
                        At<u64>((void*)l4, 0x20) = v11;
                        u64 v13 = At<u64>((void*)l4, -0x48);
                        u64 v14 = At<u64>((void*)l4, -0x40);
                        At<u64>((void*)l4, 0x0) = v13;
                        At<u64>((void*)l4, 0x8) = v14;
                        u64 v15 = At<u64>((void*)l4, -0x38);
                        u32 v16 = At<u32>((void*)l4, -0x30);
                        At<u64>((void*)l4, 0x10) = v15;
                        At<u32>((void*)l4, 0x18) = v16;
                        u64 v17 = At<u64>((void*)l4, -0x18);
                        u64 v18 = At<u64>((void*)l4, -0x10);
                        At<u64>((void*)l4, 0x38) = v18;
                        At<u64>((void*)l4, 0x28) = v12;
                        At<u64>((void*)l4, 0x30) = v17;
                        if (v18 != 0) {
                            At<void*>((void*)l4, 0x20) = (u8*)l4 + 0x20;  // cold
                        }
                        f32 v19 = At<f32>((void*)l4, -0x8);
                        At<f32>((void*)l4, 0x40) = v19;
                        if ((u64)((u64)l4 - 0x48) > (u64)(u64)self) {
                            f32 nl3 = v19;
                            u64 nl4 = (u64)((u64)l4 - 0x48);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m2 = (u64)((u64)l4 - 0x48);
                            break;
                        }
                    }
                }
                m5 = m2;
            }
            u64 v20 = At<u64>(frame, 0x8);
            u64 v21 = At<u64>(frame, 0x10);
            u64 v22 = At<u64>(frame, 0x18);
            u32 v23 = At<u32>(frame, 0x20);
            At<u32>((void*)m5, 0x18) = v23;
            At<u64>((void*)m5, 0x8) = v21;
            At<u64>((void*)m5, 0x10) = v22;
            At<u64>((void*)m5, 0x0) = v20;
            if (!((u64)(u64)((frame + 0x8)) == m5)) {
                u64 v24 = At<u64>(frame, 0x28);
                At<u64>((void*)m5, 0x20) = v24;
                u64 v25 = At<u64>(frame, 0x30);
                u64 v26 = At<u64>(frame, 0x38);
                At<u64>((void*)m5, 0x28) = v25;
                At<u64>((void*)m5, 0x30) = v26;
                u64 v27 = At<u64>(frame, 0x40);
                At<u64>((void*)m5, 0x38) = v27;
                if (v27 != 0) {
                    At<void*>((void*)m5, 0x20) = (u8*)m5 + 0x20;  // cold
                }
            }
            f32 v28 = At<f32>(frame, 0x48);
            At<f32>((void*)m5, 0x40) = v28;
            if ((u64)((u64)l1 + 0x48) < (u64)a1) {
                f32 nl0 = v28;
                u64 nl1 = (u64)((u64)l1 + 0x48);
                u64 nl2 = l1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m9 = v28;
                break;
            }
        }
        m14 = m9;
    }
    return m14;
}
