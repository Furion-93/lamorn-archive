// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_TSharedArray_I10Audio(void*, u64) __asm__("_ZN12TSharedArrayI10AudioGroupE7ReserveEl");

struct ObjB8AF0C {
    u8 mData[1];
};

u64 GetB8AF0C(ObjB8AF0C* self, u32 a1);

// 0x7100B8AF0C
u64 GetB8AF0C(ObjB8AF0C* self, u32 a1) {
    return Fn_TSharedArray_I10Audio((u8*)self + 0x48, a1);
}
