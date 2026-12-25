// Property block reader with two enum properties (caller 0x71005BC5B4). Names are guesses.
#include "game/EnumMap.h"
#include "game/InputStream.h"

extern const EnumMapEntry kEnumMap13D3D60[7];  // 0x71013D3D60
extern const EnumMapEntry kEnumMap13D4F90[3];  // 0x71013D4F90

struct Properties005BC980 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadProperties005BC980(Properties005BC980* props, CInputStream& in);  // 0x71005BC980

// 0x71005BC980
void ReadProperties005BC980(Properties005BC980* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xAD385FB2:
            props->mUnk00 = LookupEnum(kEnumMap13D3D60, in.ReadLongInline(), 0);  // inline ReadLongInline
            break;
        case 0x339D73E3:
            props->mUnk04 = LookupEnum(kEnumMap13D4F90, in.ReadLongInline(), 0);  // inline ReadLongInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
