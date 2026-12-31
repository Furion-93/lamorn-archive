// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadRare.h"

// profile: _ZL14ReadSizeC62C10R12CInputStream
static inline u16 ReadSizeC62C10(CInputStream& in) {  // hot 1000000000
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // count 4999
    }
    u16 result = value;
    if (in.mNativeOrder == 0)
        result = (result >> 8) | (result << 8);  // count 999
    return result;
}

extern const EnumMapEntry kEnumMap3D340C[6];  // 0x71013D340C
u32 ReadValue08(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Owner {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

void LoadProps(Owner* self, CInputStream& in) __asm__("_Z10InitC62C10P9ObjC62C10Ph");

// 0x7100C62C10
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in) {  // hot 1000000000
    u32 count = ReadShortRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadSizeC62C10(in);
        if (id == 0x3BF28C1F) {  // count 2000000000
            self->mUnk0C = ReadLongRare2(in);  // count 2000000000
        } else if (id == 0xE8ADA29C) {
            u32 key = ReadLongRare3(in);
            const EnumMapEntry* entry = FindEnum(kEnumMap3D340C, 6, key);
            u32 value;
            if (entry != kEnumMap3D340C + 6 && entry->key <= key) {
                value = entry->value;  // count 1500000000
            } else {
                asm("");  // count 24000
                value = 0;
            }
            self->mUnk10 = value;
        } else if (id == 0x4888B5DF) {
            self->mUnk08 = ReadValue08(in);  // count 1000000
        } else {
            in.Skip(size);  // count 600000
        }
    }
}
