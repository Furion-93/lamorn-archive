// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710138EDD0(void*, void*, u64) __asm__("Fn_710138EDD0");

struct Obj1016A68 {
    u8 mPad00[0xA0];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
};

struct Arg2_1016A68 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7101016A68(Obj1016A68* self, u64 a1, Arg2_1016A68* a2) __asm__("Fn_7101016A68");

// 0x7101016A68
[[gnu::cold]] u32 Fn_7101016A68(Obj1016A68* self, u64 a1, Arg2_1016A68* a2) {
    u32 value;
    u32 result;
    u64 table;
    u32 inner;
    u8* atA4;
    u64 fieldA0 = (s64)(s32)self->mUnkA0;
    if ((u32)fieldA0 == 0 || (table = At<u64>(a2, 0)) == 0) {
        return 0;
    }
    u32 constant = 0x6754815;  // cold
    if (At<u32>(table, 8) == constant &&  // cold
        (inner = At<u32>(table, 0xC), atA4 = (u8*)self + 0xA4, At<u32>(atA4, 0) == inner)) {  // cold
        u64 inner2 = (u64)atA4 + (fieldA0 << 2);  // count 100000
        if (inner2 != (u64)((u8*)self + 0xA8)) {  // count 100000
            u64 inner3 = fieldA0 + 0x3FFFFFFFFFFFFFFE;  // count 100000
            u64 made = inner3 << 2;  // count 100000
            Fn_710138EDD0(atA4, (u8*)self + 0xA8, made + 4);  // count 100000
            value = (u32)inner3 + 1;  // count 100000
        } else {
            value = 0;
        }
        asm volatile("" : : : "memory");
        result = 1;
        asm volatile("" : : : "memory");
        self->mUnkA0 = value;
    } else {
        asm volatile("" : : : "memory");  // count 100000
        result = 0;  // count 100000
    }
    return result;
}
