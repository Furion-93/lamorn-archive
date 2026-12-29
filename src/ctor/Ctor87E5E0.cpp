// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710087D748(void*, u64, u64, u64) __asm__("Fn_710087D748");

struct Obj87E5E0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x6EF0];
    u64 mUnk6F28;  // 0x6F28
    u64 mUnk6F30;  // 0x6F30
    u8 mPad6F38[0x10];
    u64 mUnk6F48;  // 0x6F48
    u64 mUnk6F50;  // 0x6F50
    u8 mPad6F58[0x20];
    u64 mUnk6F78;  // 0x6F78
    u64 mUnk6F80;  // 0x6F80
};

void Fn_710087E5E0(Obj87E5E0* self, u64 a1, u32 a2) __asm__("Fn_710087E5E0");

// 0x710087E5E0
void Fn_710087E5E0(Obj87E5E0* self, u64 a1, u32 a2) {
    u64 field6F502;
    u64 field30 = self->mUnk30;
    u32 value = 0;
    u64 inner = (u64)self + 0x6FA8;
    asm volatile("" : "+r"(inner));
    u64 field6F48 = self->mUnk6F48;
    At<u8>(inner, 0x370) = 0;
    if (field6F48 == At<u64>(field30, 0x64)) {
        u64 field6F50 = self->mUnk6F50;  // count 50
        value = (u32)(field6F50 == At<u64>(field30, 0x6C));  // count 50
    }
    u32 value368 = At<u32>(inner, 0x368);
    u32 value364 = At<u32>(inner, 0x364);
    if ((value368 == -1 && value364 == -1) && value != 0) {
        Fn_710087D748(self, a1, 0xB, a2 & 1);
        return;
    }
    At<u8>(inner, 0x370) = (u8)value;
    if (field6F48 != self->mUnk6F28 || (field6F502 = self->mUnk6F50) != self->mUnk6F30) {
        u64 inner2 = (u64)self + 0x6F48;
        asm("" : "+r"(inner2));
        u64 first = At<u64>(inner2, 0);
        self->mUnk6F80 = At<u64>(inner2, 8);
        self->mUnk6F78 = first;
        At<u32>(inner, 0) = 0xA;
        return;
    }
    Fn_710087D748(self, a1, 0xA, a2 & 1);  // warm 1
}
