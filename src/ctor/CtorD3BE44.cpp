// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD3BE44 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

struct Arg1_D3BE44 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

u32 Fn_7100D3BE44(ObjD3BE44* self, Arg1_D3BE44* a1) __asm__("Fn_7100D3BE44");

// 0x7100D3BE44
u32 Fn_7100D3BE44(ObjD3BE44* self, Arg1_D3BE44* a1) {
    u64 copy;
    u64 field10 = self->mUnk10;
    if (field10 != At<u64>(a1, 0x10)) {
        return 0;
    }
    if (field10 == 0) {
        return 1;
    }
    u64 field00 = self->mUnk00;
    u64 table = At<u64>(a1, 0);
    u32 first = At<u8>(field00, 0);
    u32 made = first - 97;
    u32 picked = made < 26 ? (first - 32) : first;
    asm("" : "+r"(picked));
    u32 first2 = At<u8>(table, 0);
    u32 bits = 255 & picked;
    asm volatile("" : "+r"(bits));
    u32 made2 = first2 - 97;
    u32 picked2 = made2 < 26 ? (first2 - 32) : first2;
    if (bits != (u64)(u8)picked2) {
        return 0;
    }
    u64 value = (u64)1;
    for (;;) {
        copy = value;
        asm volatile("" : "+r"(copy));
        asm volatile("" : : : "memory");
        if (field10 == value) {
            break;
        }
        u32 inner = At<u8>((u8*)field00 + copy, 0);
        u32 made3 = inner - 97;
        u32 picked3 = made3 < 26 ? (inner - 32) : inner;
        asm volatile("" : "+r"(picked3));
        u32 bits2 = 255 & picked3;
        asm("" : "+r"(bits2));
        u32 inner2 = At<u8>((u8*)table + copy, 0);
        u32 made4 = inner2 - 97;
        u32 picked4 = made4 < 26 ? (inner2 - 32) : inner2;
        value = copy + 1;
        if (bits2 != (u64)(u8)picked4) {
            break;
        }
    }
    bool made5 = (copy >= (u64)field10);
    return made5;
}
