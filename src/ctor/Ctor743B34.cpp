// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_7100745270(void*) __asm__("Fn_7100745270");

struct Obj743B34 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_743B34 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u64 Fn_7100743B34(Obj743B34* self, u64 a1, Arg2_743B34* a2) __asm__("Fn_7100743B34");

// 0x7100743B34
u64 Fn_7100743B34(Obj743B34* self, u64 a1, Arg2_743B34* a2) {
    u64 v0 = self->mUnk08;
    u64 t1 = (s64)((u64)a1 - v0) >> 4;
    u64 t2 = t1 * 0xCCCCCCCCCCCCCCCDull;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t3 = (u64)(s32)v1;
    if (((u32)t3 + 1) > v2) {
        Pair2 p0 = Fn_7100745270(self);  // cold
        u64 y0 = p0.y;  // cold
    }
    u64 t5 = ~t2;
    u64 t6 = t5 + t3;
    if (!((s64)(u64)(t5 + t3) < 0)) {
        u64 v3 = (u64)Got_7101822E08;
        u64 l2 = t6;
        for (;;) {
            u64 v4 = self->mUnk08;
            u64 t7 = l2 + t2;
            u8* t8 = (u8*)(v4 + t7 * 0x50ull);
            u64 v5 = At<u64>(t8, 0);
            u64 v6 = At<u64>(t8, 0x8);
            At<u64>(t8, 0x50) = v5;
            At<u64>(t8, 0x58) = v6;
            At<u32>(t8, 0x60) = At<u32>(t8, 0x10);
            u64 v8 = At<u64>(t8, 0x18);
            u64 v9 = At<u64>(t8, 0x20);
            At<u64>(t8, 0x18) = 0;
            At<u64>(t8, 0x20) = v3;
            At<u64>(t8, 0x68) = v8;
            At<u64>(t8, 0x70) = v9;
            ADD_REF_COUNT(v3);
            u8* t14 = (u8*)(v4 + t7 * 0x50ull);
            u8* t15 = (u8*)(v4 + (t7 + 1) * 0x50ull);
            u64 v10 = At<u64>(t14, 0x28);
            u64 v11 = At<u64>(t14, 0x30);
            At<u64>(t15, 0x28) = v10;
            At<u64>(t15, 0x30) = v11;
            At<u32>(t15, 0x38) = At<u32>(t14, 0x38);
            u64 v13 = At<u64>(t14, 0x40);
            u64 v14 = At<u64>(t14, 0x48);
            At<u64>(t14, 0x40) = 0;
            At<u64>(t14, 0x48) = v3;
            At<u64>(t15, 0x40) = v13;
            At<u64>(t15, 0x48) = v14;
            ADD_REF_COUNT(v3);
            u64 v15 = self->mUnk08;
            u8* t20 = (u8*)(v15 + t7 * 0x50ull);
            if ((s32)DROP_REF_COUNT(At<u64>(t20, 0x48)) <= 0) {
                u64 v17 = At<u64>(t20, 0x48);  // cold
                Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
                u64 y1 = p1.y;  // cold
            }
            u8* t25 = (u8*)(v15 + t7 * 0x50ull);
            if ((s32)DROP_REF_COUNT(At<u64>(t25, 0x20)) <= 0) {
                u64 v21 = At<u64>(t25, 0x20);  // cold
                Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v21, 0x8))(v21);  // cold
                u64 y2 = p2.y;  // cold
            }
            if ((s64)l2 > (s64)0) {
                l2 = (u64)l2 - 1;
                continue;
            }
            break;
        }
    }
    u64 v24 = self->mUnk08;
    u8* t30 = (u8*)(v24 + t2 * 0x50ull);
    u64 v25 = a2->mUnk00;
    u64 v26 = a2->mUnk08;
    At<u32>(t30, 0x10) = a2->mUnk10;
    At<u64>(t30, 0) = v25;
    At<u64>(t30, 0x8) = v26;
    At<u64>(t30, 0x18) = a2->mUnk18;
    u64 v29 = a2->mUnk20;
    u64 v30 = (u64)Got_7101822E08;
    At<u64>(t30, 0x20) = v29;
    a2->mUnk18 = 0;
    a2->mUnk20 = v30;
    ADD_REF_COUNT(v30);
    u32 v31 = a2->mUnk38;
    u8* t35 = (u8*)(v24 + t2 * 0x50ull);
    u64 v32 = a2->mUnk28;
    u64 v33 = a2->mUnk30;
    At<u32>(t35, 0x38) = v31;
    At<u64>(t35, 0x28) = v32;
    At<u64>(t35, 0x30) = v33;
    At<u64>(t35, 0x40) = a2->mUnk40;
    At<u64>(t35, 0x48) = a2->mUnk48;
    a2->mUnk40 = 0;
    a2->mUnk48 = v30;
    ADD_REF_COUNT(v30);
    u32 v36 = self->mUnk00;
    self->mUnk00 = v36 + 1;
    u64 v37 = self->mUnk08;
    return v37 + t2 * 0x50ull;
}
