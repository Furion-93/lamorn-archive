// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100B34714(void*, u64, u32) __asm__("Fn_7100B34714");

struct Obj1124AB8 {
    u8 mData[1];
};

u64 Get1124AB8(Obj1124AB8* self, u64 a1);

// 0x7101124AB8
u64 Get1124AB8(Obj1124AB8* self, u64 a1) {
    return Fn_7100B34714(self, a1, 0x0);
}
