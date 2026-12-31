// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadRare.h"

// profile: _ZL14ReadSizeC5C3B0R12CInputStream
static inline u16 ReadSizeC5C3B0(CInputStream& in) {  // hot 1000000000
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

struct Scope {
    void* mUnk00;
    const void* mTable;  // 0x08
};

void ReadPart08(void* out, CInputStream& in, Scope* scope) __asm__("Fn_7100564C40");
extern const EnumMapEntry kEnumMap3D407C[4];  // 0x71013D407C

struct Owner {
    u8 mPad00[0x8];
    u8 mPart08[0x28];  // 0x08
    u32 mUnk30;  // 0x30
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10InitC5C3B0P9ObjC5C3B0Phm");

// 0x7100C5C3B0
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadShortRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadSizeC5C3B0(in);
        if (id == 0x96803382) {  // count 1500000000
            ReadPart08(self->mPart08, in, scope);  // count 1500000000
        } else if (id == 0xB022BF59) {
            u32 key = ReadLongRare2(in);
            const EnumMapEntry* entry = FindEnum(kEnumMap3D407C, 4, key);
            u32 value;
            if (entry != kEnumMap3D407C + 4 && entry->key <= key) {
                value = entry->value;
            } else {
                asm("");  // count 16000
                value = 0;
            }
            self->mUnk30 = value;  // count 1500000000
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
