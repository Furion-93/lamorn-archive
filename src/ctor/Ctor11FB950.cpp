// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj11FB950 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

f32 Get11FB950(Obj11FB950* self, u64 a1);

// 0x71011FB950
f32 Get11FB950(Obj11FB950* self, u64 a1) {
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
            if (At<u32>(l0, 0) == 0xD77368BBu) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // cold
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
    f32 m41;
    u64 m42;
    if ((u32)(v6 + 1) == 0) {
        m41 = 0.0f;
        m42 = (u64)self;
    } else {
        u8* t9 = (u8*)((u64)((u64)a1 + (((u64)v6 & 0x1FFFFull) << 4)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        f32 m34;
        u64 m35;
        if (v7 == 0) {
            m34 = 0.0f;
            m35 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            f32 m27;
            u64 m28;
            if (v8 != v6) {
                m27 = 0.0f;
                m28 = (u64)self;
            } else {
                u32 t11 = At<u8>(v7, 0x1C) & 6;
                f32 m20;
                u64 m21;
                if (t11 != 2) {
                    m20 = 0.0f;
                    m21 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
                    f32 m15 = (u32)r0 != 0xD77368BBu ? 0.0f : At<f32>(v7, 0x768);
                    m20 = m15;
                    m21 = r0;
                }
                m27 = m20;
                m28 = m21;
            }
            m34 = m27;
            m35 = m28;
        }
        m41 = m34;
        m42 = m35;
    }
    return m41;
}
