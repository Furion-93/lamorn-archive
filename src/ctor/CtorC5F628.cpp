// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadRare.h"

u32 ReadValue08(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");
extern const EnumMapEntry kEnumMap3D29EC[6];  // 0x71013D29EC

struct Owner {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void LoadProps(Owner* self, CInputStream& in) __asm__("_Z10InitC5F628P9ObjC5F628Ph");

// 0x7100C5F628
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
        u32 id = ReadLongRare(in);  // count 200000000
        u32 size = ReadCountRare(in);  // count 200000000
        if (id == 0xC457F155) {  // count 200000000
            self->mUnk08 = ReadValue08(in);  // count 10000000
        } else if (id == 0xA8E1022B) {
            u32 key = ReadLongRare2(in);  // count 200000000
            const EnumMapEntry* entry = FindEnum(kEnumMap3D29EC, 6, key);  // count 200000000
            u32 value;
            if (entry != kEnumMap3D29EC + 6 && entry->key <= key) {  // count 200000000
                value = entry->value;  // count 200000000
            } else {
                asm("");  // count 4000
                value = 0;
            }
            self->mUnk0C = value;  // count 200000000
        } else {
            in.Skip(size);  // count 14000
        }
    } while (++i != count);
}
