// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"

u8 ReadValue08(CInputStream& in) __asm__("Fn_71007B4FC0");

struct Owner {
    u8 mPad00[0x8];
    u8 mUnk08;  // 0x08
    bool mFlag09;  // 0x09
};

void LoadProps(Owner* self, CInputStream& in) __asm__("_Z10Init7B4DD8P9Obj7B4DD8Ph");

// 0x71007B4DD8
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (u32 count = ReadCountRare(in); count != 0; count--) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x1DED6BCC) {  // count 3000000000
            self->mUnk08 = ReadValue08(in);
        } else if (id == 0x7601B611) {
            self->mFlag09 = ReadBoolRare(in);
        } else {
            in.Skip(size);  // count 600000
        }
    }
}
