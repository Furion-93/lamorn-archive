// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_SideDirection938830(u64, u64, u64, u64, u64, u64) __asm__("_Z19SideDirection938830jPK9Dir938830PK11Mover938830PK8Matrix34S7_");

struct Obj1109D04 {
    u8 mData[1];
};

u64 Get1109D04(Obj1109D04* self, u64 a1, u32 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101109D04
u64 Get1109D04(Obj1109D04* self, u64 a1, u32 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    return Fn_SideDirection938830(a2, a3, a4, a5, a6, a7);
}
