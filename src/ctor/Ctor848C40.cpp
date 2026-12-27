// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj848C40;

struct Arg1_848C40 {
    u8 mPad00[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x34];
    u32 mUnkA0;  // 0xA0
};

Pair2 Fn_7100848C40(Obj848C40* self, Arg1_848C40* a1) __asm__("Fn_7100848C40");

// 0x7100848C40
Pair2 Fn_7100848C40(Obj848C40* self, Arg1_848C40* a1) {
    u32 kind = (u32)(u64)self;
    u32 t0 = kind & 0xFFu;
    asm("" : "+r"(kind));
    if (t0 == 6) {
        if (a1->mUnkA0 != 0x54585452u) {  // cold
            asm("");  // count 1001
            goto tail0;  // count 1001
        } else {
            asm("");  // count 1001
            return Pair2{At<u64>(a1, 0xA4), At<u64>(a1, 0xAC)};  // count 1001
        }
    } else {
        s32 t1 = (s8)kind;
        asm("" : "+r"(t1));
        if (t1 == 5) {
            if (a1->mUnk68 != 0x54585452u) {  // cold
                asm("");  // count 1001
                goto tail0;  // count 1001
            } else {
                asm("");  // count 1001
                return Pair2{At<u64>(a1, 0x6C), At<u64>(a1, 0x74)};  // count 1001
            }
        } else {
            asm("");  // count 1001
            goto tail0;  // count 1001
        }
    }
    tail0:;
    {
        asm("");  // count 1001
        return Pair2{0, 0};  // count 1001
    }
}
