// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"

struct IdGuid {
    u32 mWords[5];
};

void ReadIdGuid(IdGuid* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Owner {
    u8 mPad00[0x8];
    IdGuid mGuid08;  // 0x08
    u32 mUnk1C;  // 0x1C
};

void LoadProps(Owner* self, CInputStream& in) __asm__("_Z10InitC518C8P9ObjC518C8Ph");

// 0x7100C518C8
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (u32 count = ReadCountRare(in); count != 0; count--) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xAB1A3AA5) {  // count 3000000000
            IdGuid value;
            ReadIdGuid(&value, in);
            self->mGuid08 = value;  // count 1500000000
        } else if (id == 0x54F6BBE0) {
            self->mUnk1C = ReadLongRare2(in);
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
