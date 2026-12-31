// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"

struct IdGuid {
    u32 mWords[5];
};

void ReadIdGuid(IdGuid* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Owner {
    IdGuid mGuid00;  // 0x00
    u32 mUnk14;  // 0x14
};

void LoadProps(Owner* self, CInputStream& in) __asm__("Fn_7100C9F63C");

// 0x7100C9F63C
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (u32 count = ReadCountRare(in); count != 0; count--) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x78EE7F1D) {  // count 3000000000
            IdGuid value;
            ReadIdGuid(&value, in);  // count 1500000000
            self->mGuid00 = value;
        } else if (id == 0x29B91CE5) {
            self->mUnk14 = ReadLongRare2(in);
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
