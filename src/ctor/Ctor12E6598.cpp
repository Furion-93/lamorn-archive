// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71012E66A4(void*, u64) __asm__("Fn_71012E66A4");

struct Obj12E6598 {
    u8 mPad00[0x1C];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
};

u32 Fn_71012E6598(Obj12E6598* self, u64 a1) __asm__("Fn_71012E6598");

// 0x71012E6598
u32 Fn_71012E6598(Obj12E6598* self, u64 a1) {
    u8* r0 = (u8*)Fn_71012E66A4(self, a1);
    u64 v0 = At<u64>(r0, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(r0, 0xE8);
    u64 m9;
    if ((u32)v1 == 0) {
        u64 m0 = v0 == (v0 + (v1 << 2)) ? (u64)kNoParam : At<u64>(r0, 0xB0) + (v0 - v0);
        m9 = m0;
    } else {
        u64 m3;
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x228A335Du) {
                u8* t4 = (u8*)((u64)&((f32*)(v0))[v1]);
                if ((u8*)l0 == t4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                m3 = At<u64>(r0, 0xB0) + (l0 - v0);
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m3 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m9 = m3;
    }
    u32 v5 = At<u32>(m9, 0);
    self->mUnk1C = v5;
    u64 v6 = At<u64>(r0, 0xF0);
    u64 v7 = (u64)(s32)At<u32>(r0, 0xE8);
    u64 m23;
    if ((u32)v7 == 0) {
        u64 m14 = v6 == (v6 + (v7 << 2)) ? (u64)kNoParam : At<u64>(r0, 0xB0) + (v6 - v6);
        m23 = m14;
    } else {
        u64 m17;
        u64 l2 = v6;
        u64 l3 = v7 << 2;
        for (;;) {
            u32 v9 = At<u32>(l2, 0);
            if (v9 == 0x1F4352A4u) {
                u8* t12 = (u8*)((u64)&((f32*)(v6))[v7]);
                if ((u8*)l2 == t12) {
                    m17 = (u64)kNoParam;
                    break;
                }
                m17 = At<u64>(r0, 0xB0) + (l2 - v6);
                break;
            }
            u64 t15 = l3 - 4;
            if (l3 == 4) {
                m17 = (u64)kNoParam;
                break;
            }
            l2 = (u64)l2 + 0x4;
            l3 = t15;
        }
        m23 = m17;
    }
    u32 v11 = At<u32>(m23, 0);
    self->mUnk20 = v11;
    u32 t16 = (u32)((((u32)(v11 + 1) != 0) ? (u32)(v5 + 1) != 0 : 0) ? 1 : 0);
    return t16;
}
