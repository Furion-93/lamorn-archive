// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadRare.h"

struct IdGuid {
    u32 mWords[5];
};

void ReadIdGuid(IdGuid* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

extern const EnumMapEntry kEnumMap3D5590[9];  // 0x71013D5590

struct Owner {
    IdGuid mGuid00;  // 0x00
    u32 mUnk14;  // 0x14
};

void LoadProps(Owner* self, CInputStream& in) __asm__("Fn_71005D7AB4");

// 0x71005D7AB4
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
    u32 count = ReadShortRare(in);
    if (count == 0) {
        asm("");  // count 600000000
        return;
    }
    asm("");  // count 300000000
    u32 i = 0;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);  // count 100000000
        u32 size = ReadCountRare(in);  // count 100000000
        if (id == 0xDC396832) {  // count 100000000
            u32 key = ReadLongRare2(in);  // count 200000000
            const EnumMapEntry* entry = FindEnum(kEnumMap3D5590, 9, key);  // count 200000000
            u32 value;
            if (entry != kEnumMap3D5590 + 9 && entry->key <= key) {  // count 200000000
                value = entry->value;  // count 200000000
            } else {
                asm("");  // count 4000
                value = 1;
            }
            self->mUnk14 = value;  // count 200000000
        } else if (id == 0xB8A5543F) {
            IdGuid value;
            ReadIdGuid(&value, in);  // count 100000
            self->mGuid00 = value;
        } else {
            in.Skip(size);  // count 100000
        }
    } while (++i != count);
}
