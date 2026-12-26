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
    u32 t0 = (u32)(u64)self & 0xFFu;
    if (t0 == 6) {
        if (a1->mUnkA0 != 0x54585452u) {
            goto tail0;
        } else {
            return Pair2{At<u64>(a1, 0xA4), At<u64>(a1, 0xAC)};
        }
    } else {
        u32 t1 = (u32)(s8)(u32)(u64)self;
        if (t1 == 5) {
            if (a1->mUnk68 != 0x54585452u) {
                goto tail0;
            } else {
                return Pair2{At<u64>(a1, 0x6C), At<u64>(a1, 0x74)};
            }
        } else {
            goto tail0;
        }
    }
    tail0:;
    {
        return Pair2{0, 0};
    }
}
