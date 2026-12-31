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

void LoadProps(Owner* self, CInputStream& in) __asm__("_Z10InitC736D8P9ObjC736D8Ph");

// 0x7100C736D8
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (u32 count = ReadCountRare(in); count != 0; count--) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xE66C984D) {  // count 3000000000
            IdGuid value;
            ReadIdGuid(&value, in);
            self->mGuid08 = value;  // count 2000000000
        } else if (id == 0xA3B7EE45) {
            self->mUnk1C = ReadLongRare2(in);  // count 3100000000
        } else {
            in.Skip(size);  // count 60000
        }
    }
}
