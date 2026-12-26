// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71006010E0(void*) __asm__("Fn_71006010E0");

struct Obj600FA8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_600FA8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 Fn_7100600FA8(Obj600FA8* self, u64 a1, Arg2_600FA8* a2) __asm__("Fn_7100600FA8");

// 0x7100600FA8
u64 Fn_7100600FA8(Obj600FA8* self, u64 a1, Arg2_600FA8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 3);
    u64 t2 = t1 * 0x2E8BA2E8BA2E8BA3ull;
    u32 v2 = self->mUnk04;
    u64 t3 = (u64)(s32)self->mUnk00;
    u32 t4 = (u32)((u32)t3 + 1);
    if (t4 > v2) {
        Fn_71006010E0(self);  // cold
    }
    u64 t5 = ~t2;
    u64 t6 = t5 + t3;
    if ((s64)(u64)(t5 + t3) >= 0) {
        u64 l0 = t6;  // cold
        for (;;) {  // cold
            u64 v3 = self->mUnk08;  // cold
            u64 t7 = l0 + t2;  // cold
            u8* t8 = (u8*)(v3 + t7 * 0x58ull);  // cold
            u32 v4 = At<u32>(t8, 0);  // cold
            u64 v5 = (u64)(s32)At<u32>(t8, 0x4);  // cold
            At<u32>(t8, 0x58) = v4;  // cold
            At<u32>(t8, 0x5C) = (u32)v5;  // cold
            if ((s32)(u32)v5 >= (s32)1) {  // cold
                u64 l1 = v5;  // cold
                u64 l2 = (v3 + (t7 + 1) * 0x58ull) + 8;  // cold
                for (;;) {  // cold
                    u64 t12 = l1 - 1;  // cold
                    At<u32>((void*)l2, 0) = At<u32>((void*)l2, -0x58);  // cold
                    if (l1 == 1) {  // cold
                        break;
                    }
                    u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                    l1 = t12;  // cold
                    l2 = nl2;  // cold
                }
            }
            At<u32>(t8, 0x4) = 0;  // cold
            if ((s64)l0 <= (s64)0) {  // cold
                break;
            }
            l0 = (u64)((u64)l0 - 1);  // cold
        }
    }
    u64 v7 = self->mUnk08;
    u8* t13 = (u8*)(v7 + t2 * 0x58ull);
    At<u32>(t13, 0) = a2->mUnk00;
    u64 v9 = (u64)(s32)a2->mUnk04;
    At<u32>(t13, 0x4) = (u32)v9;
    if ((s32)(u32)v9 >= (s32)1) {
        u64 l3 = (u64)((u64)a2 + 0x8);  // cold
        u64 l4 = v9;  // cold
        u64 l5 = (v7 + t2 * 0x58ull) + 8;  // cold
        for (;;) {  // cold
            u64 t16 = l4 - 1;  // cold
            At<u32>((void*)l5, 0) = At<u32>((void*)l3, 0);  // cold
            if (l4 == 1) {  // cold
                break;
            }
            u64 nl3 = (u64)((u64)l3 + 0x4);  // warm 1
            u64 nl5 = (u64)((u64)l5 + 0x4);  // warm 1
            l3 = nl3;  // warm 1
            l4 = t16;  // warm 1
            l5 = nl5;  // warm 1
        }
    }
    a2->mUnk04 = 0;
    u32 v11 = self->mUnk00;
    u32 t17 = (u32)(v11 + 1);
    self->mUnk00 = t17;
    u64 v12 = self->mUnk08;
    return v12 + t2 * 0x58ull;
}
