// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadRare.h"

u32 ReadValue0C(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
extern const EnumMapEntry kEnumMap3D2784[5];  // 0x71013D2784

struct Owner {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    bool mFlag10;  // 0x10
};

void LoadProps(Owner* self, CInputStream& in) __asm__("_Z10InitC8B40CP9ObjC8B40CPh");

// 0x7100C8B40C
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xEF115624) {  // count 3100000000
            self->mUnk0C = ReadValue0C(in);  // count 10000000
        } else if (id == 0x65DCE9EA) {
            self->mFlag10 = ReadBoolRare(in);
        } else if (id == 0xD9237A00) {
            u32 key = ReadLongRareLast(in);  // count 300000000
            const EnumMapEntry* entry = FindEnum(kEnumMap3D2784, 5, key);  // count 300000000
            u32 value;
            if (entry != kEnumMap3D2784 + 5 && entry->key <= key) {  // count 300000000
                value = entry->value;  // count 300000000
            } else {
                asm("");  // count 4000
                value = 0;
            }
            self->mUnk08 = value;  // count 300000000
        } else {
            in.Skip(size);  // count 14000
        }
    }
}
