// GUID parsing. Used by the static initializers of the type ids (248 callers). Names are guesses.
#include "util/Guid.h"

static inline u32 HexValue(u8 c) {
    if ((u32)(c - '0') <= 9)
        return c - '0';
    if ((u32)(c - 'A') < 6)
        return c - 'A' + 10;
    if ((u32)(c - 'a') < 6)
        return c - 'a' + 10;
    return 0;
}

// 0x71005E22A4
Guid ParseGuid(const char* str, size_t len) {
    Guid guid = {};
    if (!str || (len != 36 && len != 38))
        return guid;
    size_t o = str[0] == '{' ? 1 : 0;
    const char* p = str + o;
    u32 d1 = 0;
    for (int i = 0; i < 8; i++)
        d1 = (d1 << 4) | HexValue(p[i]);
    u16 d2 = 0;
    for (int i = 9; i < 13; i++)
        d2 = (u16)((d2 << 4) | HexValue(p[i]));
    u16 d3 = 0;
    for (int i = 14; i < 18; i++)
        d3 = (u16)((d3 << 4) | HexValue(p[i]));
    guid.data1 = d1;
    guid.data2 = d2;
    guid.data3 = d3;
    guid.data4[0] = (u8)((HexValue(p[19]) << 4) | HexValue(p[20]));
    guid.data4[1] = (u8)((HexValue(p[21]) << 4) | HexValue(p[22]));
    for (int i = 0; i < 6; i++)
        guid.data4[2 + i] = (u8)((HexValue(p[24 + 2 * i]) << 4) | HexValue(p[25 + 2 * i]));
    return guid;
}
