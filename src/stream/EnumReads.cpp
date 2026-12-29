// Readers for properties that are one of a few named values (an enum): the file has the hash of the name, a table
// sorted by hash (game/EnumMap.h) has the number the game uses. The last argument of LookupEnum is the number for a
// hash that is not in the table. Three of the enums are known from the properties that use them. Names are guesses.
#include "game/EnumMap.h"
#include "game/InputStream.h"
#include "stream/ReadRare.h"

extern const EnumMapEntry kEnumMap3D2784[5];  // 0x71013D2784
extern const EnumMapEntry kEnumMap3D2A1C[6];  // 0x71013D2A1C
extern const EnumMapEntry kEnumMap3D2D9C[169];  // 0x71013D2D9C
extern const EnumMapEntry kEnumMap3D333C[10];  // 0x71013D333C
extern const EnumMapEntry kCompareOpEnum[6] __asm__("kEnumMap3D340C");  // 0x71013D340C
extern const EnumMapEntry kDrawContextSourceEnum[3] __asm__("kEnumMap3D3444");  // 0x71013D3444
extern const EnumMapEntry kPathCurveTypeEnum[5] __asm__("kEnumMap3D37B0");  // 0x71013D37B0
extern const EnumMapEntry kEnumMap3D3EA0[7];  // 0x71013D3EA0
extern const EnumMapEntry kEnumMap3D407C[4];  // 0x71013D407C
extern const EnumMapEntry kEnumMap3D4FA8[5];  // 0x71013D4FA8

u32 ReadEnum723130(CInputStream& in);  // 0x7100723130

// 0x7100723130
[[gnu::cold]] u32 ReadEnum723130(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kEnumMap3D2A1C, ReadLongRare(in), 0);  // inline ReadLongRare LookupEnum
}

u32 ReadEnum6DD4E0(CInputStream& in);  // 0x71006DD4E0

// 0x71006DD4E0
[[gnu::cold]] u32 ReadEnum6DD4E0(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kEnumMap3D2784, ReadLongRare(in), 0);  // inline ReadLongRare LookupEnum
}

u32 ReadEnum62B340(CInputStream& in);  // 0x710062B340

// 0x710062B340
[[gnu::cold]] u32 ReadEnum62B340(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kEnumMap3D2D9C, ReadLongRare(in), 0x10);  // inline ReadLongRare LookupEnum
}

u32 ReadEnum618190(CInputStream& in);  // 0x7100618190

// 0x7100618190
[[gnu::cold]] u32 ReadEnum618190(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kEnumMap3D407C, ReadLongRare(in), 0);  // inline ReadLongRare LookupEnum
}

u32 ReadEnum5E5040(CInputStream& in);  // 0x71005E5040

// 0x71005E5040
[[gnu::cold]] u32 ReadEnum5E5040(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kEnumMap3D333C, ReadLongRare(in), 0);  // inline ReadLongRare LookupEnum
}

u32 ReadEnum5D5A50(CInputStream& in);  // 0x71005D5A50

// 0x71005D5A50
[[gnu::cold]] u32 ReadEnum5D5A50(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kCompareOpEnum, ReadLongRare(in), 0);  // inline ReadLongRare LookupEnum
}

u32 ReadEnum54A9A0(CInputStream& in);  // 0x710054A9A0

// 0x710054A9A0
[[gnu::cold]] u32 ReadEnum54A9A0(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kPathCurveTypeEnum, ReadLongRare(in), 0);  // inline ReadLongRare LookupEnum
}

u32 ReadEnum48BB20(CInputStream& in);  // 0x710048BB20

// 0x710048BB20
[[gnu::cold]] u32 ReadEnum48BB20(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kEnumMap3D4FA8, ReadLongRare(in), 4);  // inline ReadLongRare LookupEnum
}

u32 ReadEnum42B220(CInputStream& in);  // 0x710042B220

// 0x710042B220
[[gnu::cold]] u32 ReadEnum42B220(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kEnumMap3D3EA0, ReadLongRare(in), 0);  // inline ReadLongRare LookupEnum
}

u32 ReadEnum37B990(CInputStream& in);  // 0x710037B990

// 0x710037B990
[[gnu::cold]] u32 ReadEnum37B990(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kDrawContextSourceEnum, ReadLongRare(in), 0);  // inline ReadLongRare LookupEnum
}

// the same lookup out of line; false: not in the table
bool MapEnumValue(u32* out, u32 hash, const EnumMapEntry* table, s32 count);  // 0x7100321770
extern const EnumMapEntry kEnumMap3D36D4[7];  // 0x71013D36D4

u32 ReadEnum46F4E0(CInputStream& in);  // 0x710046F4E0

// 0x710046F4E0
u32 ReadEnum46F4E0(CInputStream& in) {
    u32 value;
    return MapEnumValue(&value, in.ReadLong(), kEnumMap3D36D4, 7) ? value : 8;
}

extern "C" const EnumMapEntry kEnumMap3D40D4[6] __asm__("g_71013D40D4");
extern "C" const EnumMapEntry kEnumMap3D26C4[21] __asm__("g_71013D26C4");

u32 ReadEnumMap6C67C0(CInputStream& in);  // 0x71006C67C0

// 0x71006C67C0
[[gnu::cold]] u32 ReadEnumMap6C67C0(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kEnumMap3D40D4, ReadLongRare(in), 3);  // inline ReadLongRare LookupEnum
}

u32 ReadEnumMap7B0090(CInputStream& in);  // 0x71007B0090

// 0x71007B0090
[[gnu::cold]] u32 ReadEnumMap7B0090(CInputStream& in) {  // hot 1000000000
    return LookupEnum(kEnumMap3D26C4, ReadLongRare(in), 0);  // inline ReadLongRare LookupEnum
}
