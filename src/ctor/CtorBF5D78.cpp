// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadRare.h"

extern const EnumMapEntry kEnumMap3D2D9C[169];  // 0x71013D2D9C

struct Owner {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

void LoadProps(Owner* self, CInputStream& in) __asm__("_Z10InitBF5D78P9ObjBF5D78Ph");

// 0x7100BF5D78
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xF487CC3E) {
            self->mUnk08 = LookupEnum(kEnumMap3D2D9C, ReadLongRare2(in), 16);  // inline LookupEnum // count 100000
        } else {
            in.Skip(size);  // count 300
        }
    }
}
