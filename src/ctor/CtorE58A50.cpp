// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void BitReaderRefill(void*, u64, u64) __asm__("Fn_71008A6DEC");

struct ObjE58A50;

u64 InitE58A50(ObjE58A50* self, u64 a1, u8* a2, f32 f0);

// 0x7100E58A50
u64 InitE58A50(ObjE58A50* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u16>(a2, 0);
    u64 m40;
    if (v0 == 0) {
        m40 = (u64)self;
    } else {
        u64 m26;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = 0xFFFFFFFFFFFFFFFF;
        u64 l4 = 0xC;
        u64 l5 = (u64)v0;
        u64 l6 = (u64)a2 + 0x2;
        for (;;) {
            u32 v1 = At<u16>(l6, 0);
            u64 t0 = l2 + (u64)(u32)v1 * (u64)(u32)l4;
            u32 v2 = At<u32>(l1, 0x18);
            u64 v3 = At<u64>(l1, 0x10);
            u32 v4 = At<u8>(t0, 0);
            u64 m18;
            u64 m16;
            u64 m14;
            u64 m15;
            u64 m19;
            u64 m20;
            u32 m22;
            u32 m21;
            u64 m13;
            u64 m23;
            u64 m24;
            u64 m17;
            u64 m25;
            if ((s32)v2 < (s32)v4) {
                u32 v5 = At<u32>(l1, 0x1C);
                u32 t1 = v5 + 8;
                u32 v6 = At<u32>(l1, 0x24);
                u64 m0;
                u32 m10;
                u64 m6;
                u32 m8;
                u32 m9;
                u64 m7;
                u64 m5;
                u64 m3;
                u64 m1;
                u64 m2;
                u64 m11;
                u64 m4;
                u64 m12;
                if (t1 > v6) {
                    At<u32>(frame, 0x3C) = (u32)l5;
                    At<u64>(frame, 0x20) = (u64)v1;
                    At<u64>(frame, 0x28) = l1;
                    At<void*>(frame, 0x30) = (u8*)l6 + 0x2;
                    At<u64>(frame, 0) = l2;
                    At<u64>(frame, 0x8) = (u64)v4;
                    At<u64>(frame, 0x10) = t0;
                    At<u64>(frame, 0x18) = v3;
                    BitReaderRefill((u8*)l1 + 0x8, l2, (u64)v6);
                    u64 v7 = At<u64>(frame, 0x28);
                    u64 v8 = At<u64>(frame, 0x30);
                    u64 v9 = At<u64>(frame, 0x18);
                    u64 v10 = At<u64>(frame, 0x20);
                    u64 v11 = At<u64>(frame, 0x8);
                    u64 v12 = At<u64>(frame, 0x10);
                    u32 v13 = At<u32>(frame, 0x3C);
                    u64 v14 = At<u64>(frame, 0);
                    u32 v15 = At<u32>(v7, 0x18);
                    u32 v16 = At<u32>(v7, 0x1C);
                    m0 = v7;
                    m10 = v16;
                    m6 = v11;
                    m8 = v15;
                    m9 = v16 + 8;
                    m7 = v9;
                    m5 = v10;
                    m3 = 0xC;
                    m1 = v14;
                    m2 = 0xFFFFFFFFFFFFFFFF;
                    m11 = (u64)v13;
                    m4 = v12;
                    m12 = v8;
                } else {
                    m0 = l1;
                    m10 = v5;
                    m6 = (u64)v4;
                    m8 = v2;
                    m9 = t1;
                    m7 = v3;
                    m5 = (u64)v1;
                    m3 = l4;
                    m1 = l2;
                    m2 = l3;
                    m11 = l5;
                    m4 = t0;
                    m12 = (u64)l6 + 0x2;
                }
                u8* t3 = (u8*)((u64)(At<u8*>(m0, 0x8)) + (u64)(u32)m10);
                u64 v18 = At<u64>(t3, 0);
                u32 t4 = (u32)m6 - m8;
                At<u32>(m0, 0x1C) = m9;
                u64 t5 = (u64)(v18 << ((u64)m8 & 63));
                m18 = m5;
                m16 = m3;
                m14 = m1;
                m15 = m2;
                m19 = m6;
                m20 = v18;
                m22 = t4;
                m21 = m8 + 0x40u;
                m13 = m0;
                m23 = t5 | m7;
                m24 = m11;
                m17 = m4;
                m25 = m12;
            } else {
                m18 = (u64)v1;
                m16 = l4;
                m14 = l2;
                m15 = l3;
                m19 = (u64)v4;
                m20 = v3;
                m22 = v4;
                m21 = v2;
                m13 = l1;
                m23 = v3;
                m24 = l5;
                m17 = t0;
                m25 = (u64)l6 + 0x2;
            }
            u8* t8 = (u8*)((u64)(m14 + (u64)(u32)m18 * (u64)(u32)m16));
            u64 t9 = m15 << (m19 & 63);
            u64 t10 = (u64)(m20 >> ((u64)m22 & 63));
            At<u64>(m13, 0x10) = t10;
            At<u32>(m13, 0x18) = m21 - (u32)m19;
            u32 t12 = (u32)m23 & ~ (u32)t9;
            u32 t13 = (u32)m24 - 1;
            u32 v19 = At<u8>(t8, 0x1);
            u32 v20 = At<u32>(t8, 0x8);
            u32 t15 = (s32)(t12 << (v19 & 31)) >> (v19 & 31);
            At<u32>(t8, 0x4) = v20;
            At<u32>(t8, 0x8) = t15;
            if ((u32)m24 != 1) {
                l1 = m13;
                l2 = m17;
                l3 = m15;
                l4 = m16;
                l5 = (u64)t13;
                l6 = m25;
                continue;
            }
            m26 = m13;
            break;
        }
        m40 = m26;
    }
    return m40;
}
