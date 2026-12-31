// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadRare.h"

struct IdGuid {
    u32 mWords[5];
};

void ReadIdGuid(IdGuid* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

extern const EnumMapEntry kEnumMap3D55D8[2];  // 0x71013D55D8

struct Owner {
    IdGuid mGuid00;  // 0x00
    u32 mUnk14;  // 0x14
};

void LoadProps(Owner* self, CInputStream& in) __asm__("Fn_71005D80F0");

// 0x71005D80F0
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x954245D9) {  // count 3000000000
            IdGuid value;
            ReadIdGuid(&value, in);  // count 1500000000
            self->mGuid00 = value;
        } else if (id == 0x86D680C3) {
            self->mUnk14 = LookupEnum(kEnumMap3D55D8, ReadLongRare2(in), 0);  // inline LookupEnum // count 100000
        } else {
            in.Skip(size);  // count 300
        }
    }
}
