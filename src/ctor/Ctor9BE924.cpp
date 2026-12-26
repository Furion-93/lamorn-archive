// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj9BE924 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3D0];
    u32 mUnk408;  // 0x408
    u32 mUnk40C;  // 0x40C
};

u32 Init9BE924(Obj9BE924* self);

// 0x71009BE924
u32 Init9BE924(Obj9BE924* self) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 m1;
        if (v1 == (v1 + (v2 << 2))) {
            m1 = (u64)kNoParam;
        } else {
            m1 = At<u64>(v0, 0xB0) + (v1 - v1);
        }
        m10 = m1;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x21C57D2Bu) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                    break;
                }
            } else {
                u64 t7 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t7;
            }
        }
        m10 = m4;
    }
    u32 v6 = At<u32>(m10, 0);
    self->mUnk40C = v6;
    u64 v8 = At<u64>((u8*)self->mUnk30, 0x18);
    u32 t8 = (u32)(((u32)(v6 + 1) != 0) ? 1 : 0);
    u32 m30;
    if (v8 == 0) {
        m30 = t8;
    } else {
        u64 v9 = At<u64>(v0, 0xF0);
        u64 v10 = (u64)(s32)At<u32>(v0, 0xE8);
        u64 m24;
        if ((u32)v10 == 0) {
            u64 m13;
            if (v9 == (v9 + (v10 << 2))) {
                m13 = (u64)kNoParam;
            } else {
                m13 = At<u64>(v0, 0xB0) + (v9 - v9);
            }
            m24 = m13;
        } else {
            u64 m17;
            u64 l2 = v9;
            u64 l3 = v10 << 2;
            for (;;) {
                u32 v12 = At<u32>(l2, 0);
                if (v12 == 0xBCA078F7u) {
                    u8* t13 = (u8*)((u64)&((f32*)(v9))[v10]);
                    if ((u8*)l2 == t13) {
                        m17 = (u64)kNoParam;
                        break;
                    } else {
                        m17 = At<u64>(v0, 0xB0) + (l2 - v9);
                        break;
                    }
                } else {
                    u64 t16 = l3 - 4;
                    if (l3 == 4) {
                        m17 = (u64)kNoParam;
                        break;
                    }
                    l2 = (u64)l2 + 0x4;
                    l3 = t16;
                }
            }
            m24 = m17;
        }
        u32 v14 = At<u32>(m24, 0);
        self->mUnk408 = v14;
        u32 t17 = (u32)((((u32)(v6 + 1) != 0) ? (u32)(v14 + 1) != 0 : 0) ? 1 : 0);
        m30 = t17;
    }
    return m30;
}
