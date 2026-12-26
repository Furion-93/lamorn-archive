// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100697080(void*, u64) __asm__("Fn_7100697080");

struct Obj6967A4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_6967A4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPad0D[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x64];
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
};

u64 Fn_71006967A4(Obj6967A4* self, Arg1_6967A4* a1) __asm__("Fn_71006967A4");

// 0x71006967A4
u64 Fn_71006967A4(Obj6967A4* self, Arg1_6967A4* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m6;
    u64 m4;
    if ((s32)v0 >= (s32)v1) {
        u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));  // cold
        u64 r0 = Fn_7100697080(self, t2);  // cold
        m6 = self->mUnk00;  // cold
        m4 = r0;  // cold
    } else {
        m6 = v0;
        m4 = (u64)self;
    }
    u64 v3 = self->mUnk08;
    self->mUnk00 = m6 + 1;
    u32 v4 = a1->mUnk00;
    u64 t4 = v3 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x90u;
    u64 t5 = (u64)(s32)m6;
    At<u32>(t4, 0) = v4;
    At<u32>(t4, 0x8) = a1->mUnk08;
    At<u8>(t4, 0xC) = (u8)a1->mUnk0C;
    a1->mUnk08 = 0;
    a1->mUnk0C = 0;
    u64 v7 = (u64)(s32)a1->mUnk10;
    At<u32>(t4, 0x10) = (u32)v7;
    if ((s32)(u32)v7 >= (s32)1) {
        u64 t6 = v3 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x90u;  // warm 1
        u64 l0 = v7;  // warm 1
        u64 l1 = t6 + 0x14ull;  // warm 1
        u64 l2 = (u64)a1 + 0x14;  // warm 1
        for (;;) {  // warm 1
            u64 t8 = l0 - 1;  // warm 1
            At<u32>(l1, 0) = At<u32>(l2, 0);  // warm 1
            if (l0 == 1) {  // warm 1
                break;
            }
            l0 = t8;  // warm 1
            l1 = (u64)l1 + 0x4;  // warm 1
            l2 = (u64)l2 + 0x4;  // warm 1
        }
    }
    u32 v9 = a1->mUnk78;
    a1->mUnk10 = 0;
    u64 t9 = v3 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x90u;
    At<u32>(t9, 0x78) = v9;
    At<u32>(t9, 0x7C) = a1->mUnk7C;
    At<u64>(t9, 0x80) = a1->mUnk80;
    At<u64>(a1, 0x78) = 0;
    a1->mUnk80 = 0;
    u32 v12 = At<u8>(t4, 0xC);
    u64 m10;
    if (v12 != 0) {
        m10 = At<u64>(t9, 0x80);  // warm 1
    } else {
        u64 t10 = v3 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x90u;
        m10 = t10 + 0x14ull;
    }
    u64 t12 = v3 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x90u;
    At<u64>(t12, 0x88) = m10;
    return m4;
}
