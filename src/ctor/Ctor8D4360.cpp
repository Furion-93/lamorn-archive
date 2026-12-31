// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/ReadRare.h"

struct IdGuid {
    u32 mWords[5];
};

void ReadIdGuid(IdGuid* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

u32 ReadValue14(CInputStream& in) __asm__("Fn_71008D4510");

struct Owner {
    IdGuid mGuid00;  // 0x00
    u32 mUnk14;  // 0x14
};

void LoadProps(Owner* self, CInputStream& in) __asm__("Fn_71008D4360");

// 0x71008D4360
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (u32 count = ReadCountRare(in); count != 0; count--) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xC090CB65) {  // count 3000000000
            IdGuid value;
            ReadIdGuid(&value, in);  // count 2000000000
            self->mGuid00 = value;
        } else if (id == 0xC4E07792) {
            self->mUnk14 = ReadValue14(in);
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
