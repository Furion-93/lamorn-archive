// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_TSharedArray_I10Audio(void*) __asm__("_ZN12TSharedArrayI10AudioGroupE5ClearEv");
u64 Fn_TSharedArray_I10Audio_1(void*, u64) __asm__("_ZN12TSharedArrayI10AudioGroupE7ReserveEl");

struct ObjDCF58C {
    u8 mData[1];
};

u64 GetDCF58C(ObjDCF58C* self, u32 a1);

// 0x7100DCF58C
u64 GetDCF58C(ObjDCF58C* self, u32 a1) {
    Fn_TSharedArray_I10Audio((u8*)self + 0x58);
    return Fn_TSharedArray_I10Audio_1((u8*)self + 0x58, a1);
}
