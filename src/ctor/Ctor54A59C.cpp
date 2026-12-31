// Reads a property block (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadRare.h"

struct Scope {
    void* mUnk00;
    const void* mTable;  // 0x08
};

extern const EnumMapEntry kEnumMap3D5208[9];  // 0x71013D5208
void ReadPart00(void* out, CInputStream& in, Scope* scope) __asm__("Fn_7100549E00");
void ReadPart40(void* out, CInputStream& in, Scope* scope) __asm__("Fn_71004C7AD8");
u32 ReadValue74(CInputStream& in) __asm__("_Z14ReadEnum54A9A0R12CInputStream");

struct Owner {
    u8 mPart00[0x40];  // 0x00
    u8 mPart40[0x30];  // 0x40
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
};

void LoadProps(Owner* self, CInputStream& in, Scope* scope) __asm__("_Z10Init54A59CP9Obj54A59CPhm");

// 0x710054A59C
[[gnu::cold]] void LoadProps(Owner* self, CInputStream& in, Scope* scope) {  // hot 1000000000
    u32 count = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        switch (id) {  // count 3000000000
        case 0xA1669880: {
            u32 key = ReadLongRare2(in);
            const EnumMapEntry* entry = FindEnum(kEnumMap3D5208, 9, key);
            u32 value;
            if (entry != kEnumMap3D5208 + 9 && entry->key <= key) {
                value = entry->value;  // count 2000000000
            } else {
                asm("");  // count 28000
                value = 0;
            }
            self->mUnk70 = value;  // count 2000000000
            break;
        }
        case 0x0CD52A5D: {
            ReadPart00(self->mPart00, in, scope);  // count 1500000000
            break;
        }
        case 0x3ABB8EB6: {
            ReadPart40(self->mPart40, in, scope);  // count 100000000
            break;
        }
        case 0x55E71E73: {
            self->mUnk74 = ReadValue74(in);  // count 1000000
            break;
        }
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
