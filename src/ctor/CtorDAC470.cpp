// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct ObjDAC470;

u64 InitDAC470(ObjDAC470* self, u64 a1, f32 f0);

// 0x7100DAC470
u64 InitDAC470(ObjDAC470* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 m16;
    if ((u64)((u64)self + 0x30) >= (u64)a1) {
        m16 = (u64)self;
    } else {
        u64 m8;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        u64 l3 = (u64)((u64)self + 0x30);
        for (;;) {
            u32 v0 = (u32)(s8)At<u8>((void*)l2, 0x50);
            At<u16>(frame, 0xC) = (u16)((u32)At<u16>((void*)l2, 0x51));
            u32 v2 = (u32)At<u8>((void*)l2, 0x53);
            f32 v3 = At<f32>((void*)l2, 0x54);
            u32 v4 = At<u32>((void*)l2, 0x58);
            At<u8>(frame, 0xE) = (u8)v2;
            u64 v5 = At<u64>((void*)l3, 0);
            u64 v6 = At<u64>((void*)l3, 0x8);
            At<u64>(frame, 0x10) = v5;
            At<u64>(frame, 0x18) = v6;
            u64 v8 = At<u64>((void*)l3, 0x18);
            At<u64>(frame, 0x20) = At<u64>((void*)l3, 0x10);
            At<u64>(frame, 0x28) = v8;
            u64 m5;
            u64 m4;
            if (l3 <= (u64)self) {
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
                    u32 t2 = (u32)(((s32)v0 > (s32)v10) ? 1 : 0);
                    u32 t3 = (u32)((t0 == (u32)(u8)v10) ? t1 : t2);
                    if (t3 != 1) {
                        m2 = l5;
                        m1 = l5;
                        break;
                    }
                    f32 r0 = RawMemcpy(l5, (u8*)l5 - 0x30, 0x2C);
                    if ((u64)((u64)l5 - 0x30) > (u64)self) {
                        l4 = r0;
                        l5 = (u64)((u64)l5 - 0x30);
                        continue;
                    }
                    m2 = (u64)((u64)l5 - 0x30);
                    m1 = (u64)((u64)l5 - 0x30);
                    break;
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
            At<u64>((void*)m5, 0) = v11;
            At<u64>((void*)m5, 0x8) = v12;
            At<u8>((void*)m5, 0x23) = (u8)((u32)At<u8>(frame, 0xE));
            At<u64>((void*)m5, 0x10) = v13;
            At<u64>((void*)m5, 0x18) = v14;
            At<u16>((void*)m5, 0x21) = (u16)((u32)At<u16>(frame, 0xC));
            if ((u64)((u64)l3 + 0x30) < (u64)a1) {
                l1 = m4;
                l2 = l3;
                l3 = (u64)((u64)l3 + 0x30);
                continue;
            }
            m8 = m4;
            break;
        }
        m16 = m8;
    }
    return m16;
}
