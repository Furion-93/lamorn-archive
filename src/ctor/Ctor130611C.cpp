// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100AF1A48(void*, u64, u64, u64) __asm__("Fn_7100AF1A48");

struct Obj130611C {
    u8 mData[1];
};

u64 Get130611C(Obj130611C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x710130611C
u64 Get130611C(Obj130611C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    return Fn_7100AF1A48((u8*)self + 0x18, a1, a4, a5);
}
