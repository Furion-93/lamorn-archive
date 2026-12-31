// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadRare.h"

struct IdGuid {
    u32 mWords[5];
};

void ReadIdGuid(IdGuid* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

extern const EnumMapEntry kEnumMap3D4D88[11];  // 0x71013D4D88

struct Owner {
    IdGuid mGuid00;  // 0x00
    u32 mUnk14;  // 0x14
};

void LoadProps(Owner* self, CInputStream& in) __asm__("Fn_71005F76F8");

// 0x71005F76F8
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xC8904BF7) {
            u32 key = ReadLongRare2(in);
            const EnumMapEntry* entry = FindEnum(kEnumMap3D4D88, 11, key);
            u32 value;
            if (entry != kEnumMap3D4D88 + 11 && entry->key <= key) {
                value = entry->value;  // count 3000000000
            } else {
                asm("");  // count 60000
                value = 0;
            }
            self->mUnk14 = value;
        } else if (id == 0x6A570C49) {
            IdGuid value;
            ReadIdGuid(&value, in);  // count 50000000
            self->mGuid00 = value;
        } else {
            in.Skip(size);  // count 100000
        }
    }
}
