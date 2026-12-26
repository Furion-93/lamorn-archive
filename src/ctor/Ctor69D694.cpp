// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj69D694 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init69D694(Obj69D694* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710069D694
u64 Init69D694(Obj69D694* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    if (!((u64)a1 == (u64)a2)) {
        u64 l11 = a1;
        for (;;) {
            u64 nl11 = (u64)l11 + 0x10;
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            if ((u64)l11 + 0x10 != (u64)a2) {
                l11 = nl11;
                continue;
            }
            break;
        }
        u64 v4 = self->mUnk08;
        u64 t4 = (u64)a1 - v4;
        u64 v5 = (u64)(s32)self->mUnk00;
        u64 t5 = v4 + (v5 << 4);
        u64 t6 = (s64)t4 >> 4;
        u64 m32;
        if (t5 != (u64)a2) {
            void* m27;
            u64 l19 = (u64)kEmptyOwner;
            u64 l20 = a2;
            u64 l21 = t6;
            for (;;) {
                u64 nl20 = (u64)l20 + 0x10;  // cold
                u64 t7 = v4 + (l21 << 4);  // cold
                At<u64>(t7, 0) = At<u64>(l20, 0);  // cold
                At<u64>(t7, 0x8) = At<u64>(l20, 0x8);  // cold
                At<u64>(l20, 0) = 0;  // cold
                At<u64>(l20, 0x8) = l19;  // cold
                ADD_REF_COUNT(l19);  // cold
                u32 m16 = DROP_REF_COUNT(At<u64>(l20, 0x8));  // cold
                u64 m21;  // cold
                u64 m20;  // cold
                if ((s32)m16 <= 0) {  // cold
                    u64 v9 = At<u64>(l20, 0x8);  // cold
                    At<u64>(frame, 0x8) = l21;  // cold
                    ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
                    m21 = At<u64>(frame, 0x8);  // cold
                    m20 = (u64)kEmptyOwner;  // cold
                } else {  // cold
                    m21 = l21;  // cold
                    m20 = l19;  // cold
                }
                u64 v13 = self->mUnk08;  // cold
                u64 v14 = (u64)(s32)self->mUnk00;  // cold
                if ((u64)((u64)l20 + 0x10) == (v13 + (v14 << 4))) {  // cold
                    m27 = (u8*)m21 + 0x1;  // cold
                    break;  // cold
                }  // cold
                u64 nl21 = (u64)m21 + 0x1;
                l19 = m20;
                l20 = nl20;
                l21 = nl21;
            }
            m32 = (u64)m27;
        } else {
            m32 = t6;
        }
        self->mUnk00 = (u32)m32;
    }
    return a1;
}
