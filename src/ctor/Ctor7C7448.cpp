// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj7C7448 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init7C7448(Obj7C7448* self, u64 a1);

// 0x71007C7448
u64 Init7C7448(Obj7C7448* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = nl0;
            l1 = t7;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m21;
    if ((u32)(v6 + 1) == 0) {
        m21 = (u64)self;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m19;
        if (v7 == 0) {
            m19 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m17;
            if (v8 != v6) {
                m17 = (u64)self;
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                u64 m15;
                if (t11 != 2) {
                    m15 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    if ((u32)r0 == 0xE7D5ED8Bu) {
                        u64 v14 = At<u64>(At<u8*>(At<u8*>(v7, 0x208), 0), 0x8);
                        u64 t12 = v14 + (u64)At<u16>(v14, 0x16);
                        u64 v16 = (u64)(s16)At<u16>(t12, 0x28);
                        u64 v17 = (u64)(s16)At<u16>((u8*)(t12 + v16), 0x2C);
                        u8* t14 = (u8*)(t12 + v17);
                        At<u64>(t14, 0) = FloatBits(1.0f);
                        At<u64>(t14, 0x8) = 0;
                        At<u64>(t14, 0x18) = (u64)At<u32>(t14, 0x18);
                        At<u64>(t14, 0x20) = 0;
                        At<u8>(t12, 0x25) = 1;
                    }
                    m15 = r0;
                }
                m17 = m15;
            }
            m19 = m17;
        }
        m21 = m19;
    }
    return m21;
}
