// A property block with two mapped enums, three words and five flags (loaded through a vtable).
// Names are guesses.
#include "game/PropertyStream.h"

extern const EnumMapEntry kPropsBFA0Enum[10];  // 0x71013D333C

struct PropsBFA0 {
    void* vtable;
    u32 mEnumA;   // 0x08
    u32 mEnumB;   // 0x0C
    u32 mUnk10;
    u32 mUnk14;
    u32 mUnk18;
    bool mFlag1C;
    bool mFlag1D;
    bool mFlag1E;
    bool mFlag1F;
    bool mFlag20;

    void Load(CInputStream& in);  // 0x7100BFA010
};

// 0x7100BFA010
void PropsBFA0::Load(CInputStream& in) {
    u16 count = ReadShortInline(in);
    for (u32 i = 0; i != count; i++) {
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = ReadShortInline(in);
        switch (id) {
        case 0x6F4DE876:
            mEnumA = MapEnum(kPropsBFA0Enum, in.ReadLongInline());  // inline ReadLongInline
            break;
        case 0x011F3779:
            mEnumB = MapEnum(kPropsBFA0Enum, in.ReadLongInline());  // inline ReadLongInline
            break;
        case 0x895C69B9:
            mUnk10 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x234A9901:
            mUnk14 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x9BE56720:
            mUnk18 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xA9FB7E55:
            mFlag1C = ReadBoolInline(in);
            break;
        case 0x8A56FBC6:
            mFlag1D = ReadBoolInline(in);
            break;
        case 0x35402E73:
            mFlag1E = ReadBoolInline(in);
            break;
        case 0xD677BE98:
            mFlag1F = ReadBoolInline(in);
            break;
        case 0x75CCB94B:
            mFlag20 = ReadBoolInline(in);
            break;
        default:
            SkipInline(in, size);
            break;
        }
    }
}
