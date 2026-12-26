// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj12E8E54 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
};

u32 Init12E8E54(Obj12E8E54* self, u64 a1);

// 0x71012E8E54
u32 Init12E8E54(Obj12E8E54* self, u64 a1) {
    u32 v0 = self->mUnk18;
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    u8* v2 = At<u8*>(v1, 0);
    ((void (*)(u64))At<u64>(v2, 0x10))(v1);
    u8* v4 = At<u8*>(v1, 0x20);
    u64 v5 = At<u64>(v4, 0xF0);
    u64 v6 = (u64)(s32)At<u32>(v4, 0xE8);
    u64 m10;
    if ((u32)v6 == 0) {
        u64 m1;
        if (v5 == (v5 + (v6 << 2))) {
            m1 = (u64)kNoParam;
        } else {
            m1 = At<u64>(v4, 0xB0) + (v5 - v5);
        }
        m10 = m1;
    } else {
        u64 m4;
        u64 l0 = v5;
        u64 l1 = v6 << 2;
        for (;;) {
            u32 v8 = At<u32>(l0, 0);
            if (v8 == 0x228A335Du) {
                u64 t7 = (u64)&((f32*)(v5))[v6];
                if (l0 == t7) {
                    m4 = (u64)kNoParam;
                    break;
                } else {
                    m4 = At<u64>(v4, 0xB0) + (l0 - v5);
                    break;
                }
            } else {
                u64 t10 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t10;
            }
        }
        m10 = m4;
    }
    u32 v10 = At<u32>(m10, 0);
    self->mUnk1C = v10;
    u64 v11 = At<u64>(v4, 0xF0);
    u64 v12 = (u64)(s32)At<u32>(v4, 0xE8);
    u32 t11 = (u32)(((u32)(v10 + 1) != 0) ? 1 : 0);
    u64 m24;
    if ((u32)v12 == 0) {
        u64 m13;
        if (v11 == (v11 + (v12 << 2))) {
            m13 = (u64)kNoParam;
        } else {
            m13 = At<u64>(v4, 0xB0) + (v11 - v11);
        }
        m24 = m13;
    } else {
        u64 m17;
        u64 l2 = v11;
        u64 l3 = v12 << 2;
        for (;;) {
            u32 v14 = At<u32>(l2, 0);
            if (v14 == 0xC35E891Du) {
                if (l2 == (v11 + (v12 << 2))) {
                    m17 = (u64)kNoParam;
                    break;
                } else {
                    m17 = At<u64>(v4, 0xB0) + (l2 - v11);
                    break;
                }
            } else {
                u64 t19 = l3 - 4;
                if (l3 == 4) {
                    m17 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t19;
            }
        }
        m24 = m17;
    }
    u32 v16 = At<u32>(m24, 0);
    self->mUnk20 = v16;
    u32 m28;
    if ((u32)(v16 + 1) == 0) {
        m28 = 0;
    } else {
        m28 = t11;
    }
    return m28;
}
