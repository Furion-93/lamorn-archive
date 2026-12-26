// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 G_7101876210[] __asm__("g_7101876210") __attribute__((aligned(8)));

struct Obj8F7DF0;

struct Ret8F7DF0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret8F7DF0 Get8F7DF0(Obj8F7DF0* self);

// 0x71008F7DF0
Ret8F7DF0 Get8F7DF0(Obj8F7DF0* self) {
    Ret8F7DF0 ret;
    if ((u32)(u64)self == 0x4C564E49u) {
        goto tail0;
    } else {
        u64 v0 = (u64)(s32)At<u32>(G_7101876210, 0);
        if ((u32)v0 == 0) {
            goto tail0;
        } else {
            u8* l1 = (u8*)(At<u64>(G_7101876210, 0xF20));
            u8* e0 = (u8*)((u64)(l1 + ((v0 << 9) - (v0 << 5))));
            for (;;) {
                if (At<u32>(l1, 0) == (u32)(u64)self) {
                    u64 v3 = At<u64>(l1, 0x140);  // cold
                    u64 v4 = At<u64>(l1, 0x148);  // cold
                    u64 v5 = At<u64>(l1, 0x150);  // cold
                    u64 t2 = (u64)(v3 + (u64)((s64)v5 >> 1));  // cold
                    u64 m0;  // cold
                    if ((((u32)v5 >> 0) & 1) == 0) {  // cold
                        m0 = v4;  // cold
                    } else {
                        u64 t3 = (u64)((u8*)At<u64>(t2, 0)) + v4;  // cold
                        m0 = At<u64>(t3, 0);  // cold
                    }
                    new (&ret) Result(((Result (*)(u64, u64))m0)(t2, m0));  // cold
                    return ret;  // cold
                }
                u8* nl1 = l1 + 0x1E0;
                if (nl1 != e0) {
                    l1 = nl1;
                    continue;
                }
                goto tail0;
            }
        }
    }
    tail0:;
    {
        ret.mUnk00 = 0;
        ret.mUnk08 = 0;
        return ret;
    }
}
