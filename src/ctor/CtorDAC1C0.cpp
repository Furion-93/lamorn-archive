// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjDAC1C0 {
    u8 mData[1];
};

u64 InitDAC1C0(ObjDAC1C0* self, u64 a1, f32 f0);

// 0x7100DAC1C0
u64 InitDAC1C0(ObjDAC1C0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 m16;
    if ((u64)((u64)self + 0x30) >= (u64)a1) {
        m16 = (u64)(u64)self;
    } else {
        u64 m8;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = (u64)((u64)self + 0x30);
        for (;;) {
            u32 v0 = (u32)(s8)At<u8>((void*)l2, 0x50);
            u32 v1 = (u32)At<u16>((void*)l2, 0x51);
            At<u16>(frame, 0xC) = (u16)v1;
            u32 v2 = (u32)At<u8>((void*)l2, 0x53);
            f32 v3 = At<f32>((void*)l2, 0x54);
            u32 v4 = At<u32>((void*)l2, 0x58);
            At<u8>(frame, 0xE) = (u8)v2;
            u64 v5 = At<u64>((void*)l3, 0x0);
            u64 v6 = At<u64>((void*)l3, 0x8);
            At<u64>(frame, 0x10) = v5;
            At<u64>(frame, 0x18) = v6;
            u64 v7 = At<u64>((void*)l3, 0x10);
            u64 v8 = At<u64>((void*)l3, 0x18);
            At<u64>(frame, 0x20) = v7;
            At<u64>(frame, 0x28) = v8;
            u64 m5;
            u64 m4;
            if (l3 <= (u64)(u64)self) {
                m5 = l3;
                m4 = l1;
            } else {
                u64 m2;
                u64 m1;
                f32 l4 = l0;
                u64 l5 = l3;
                for (;;) {
                    f32 v9 = At<f32>((void*)l5, -0xC);
                    u32 t0 = (u32)(v0 & 0xFFu);
                    u32 v10 = (u32)(s8)At<u8>((void*)l5, -0x10);
                    u32 t1 = (u32)((v3 > v9) ? 1 : 0);
                    u32 t2 = (u32)(((s32)v0 < (s32)v10) ? 1 : 0);
                    u32 t3 = (u32)((t0 == (u32)(u8)v10) ? t1 : t2);
                    if (t3 != 0x1u) {
                        m2 = l5;
                        m1 = l5;
                        break;
                    } else {
                        f32 r0 = Fn_memcpy(l5, (u8*)l5 - 0x30, 0x2C);
                        if ((u64)((u64)l5 - 0x30) > (u64)(u64)self) {
                            f32 nl4 = r0;
                            u64 nl5 = (u64)((u64)l5 - 0x30);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m2 = (u64)((u64)l5 - 0x30);
                            m1 = (u64)((u64)l5 - 0x30);
                            break;
                        }
                    }
                }
                m5 = m2;
                m4 = m1;
            }
            u64 v11 = At<u64>(frame, 0x10);
            u64 v12 = At<u64>(frame, 0x18);
            At<u8>((void*)m5, 0x20) = (u8)v0;
            u64 v13 = At<u64>(frame, 0x20);
            u64 v14 = At<u64>(frame, 0x28);
            At<f32>((void*)m5, 0x24) = v3;
            At<u32>((void*)m5, 0x28) = v4;
            At<u64>((void*)m5, 0x0) = v11;
            At<u64>((void*)m5, 0x8) = v12;
            u32 v15 = (u32)At<u8>(frame, 0xE);
            At<u8>((void*)m5, 0x23) = (u8)v15;
            At<u64>((void*)m5, 0x10) = v13;
            At<u64>((void*)m5, 0x18) = v14;
            u32 v16 = (u32)At<u16>(frame, 0xC);
            At<u16>((void*)m5, 0x21) = (u16)v16;
            if ((u64)((u64)l3 + 0x30) < (u64)a1) {
                u64 nl1 = m4;
                u64 nl2 = l3;
                u64 nl3 = (u64)((u64)l3 + 0x30);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m8 = m4;
                break;
            }
        }
        m16 = m8;
    }
    return m16;
}
