// Reads a u32 from the stream and maps it through a sorted table of six {key, value} pairs
// (0x71013D40D4); 3 when the key is missing. Names are guesses.
#include "game/InputStream.h"

struct EnumPair6C67C0 {
    u32 mKey;
    u32 mValue;
};

extern "C" const EnumPair6C67C0 g_71013D40D4[6];

u32 ReadEnumMap6C67C0(CInputStream& in);  // 0x71006C67C0

// M: lower_bound eor form, and the missing-key block comes last in the original
// 0x71006C67C0
u32 ReadEnumMap6C67C0(CInputStream& in) {  // hot 100000
    u32 key = in.ReadLongInline();  // inline ReadLongInline
    const EnumPair6C67C0* first = g_71013D40D4;
    const EnumPair6C67C0* last = g_71013D40D4 + 6;
    s64 len = 6;
#pragma nounroll
    do {
        s64 half = (u64)len >> 1;
        const EnumPair6C67C0* mid = first + half;
        bool lt = mid->mKey < key;
        first = lt ? mid + 1 : first;
        len = lt ? len - (half + 1) : half;
    } while (len > 0);
    if (first == last || key < first->mKey)
        return 3;  // cold
    return first->mValue;
}

// the same with 21 pairs (0x71013D26C4) and 0 for a missing key
extern "C" const EnumPair6C67C0 g_71013D26C4[21];

u32 ReadEnumMap7B0090(CInputStream& in);  // 0x71007B0090

// M: as ReadEnumMap6C67C0
// 0x71007B0090
u32 ReadEnumMap7B0090(CInputStream& in) {  // hot 100000
    u32 key = in.ReadLongInline();  // inline ReadLongInline
    const EnumPair6C67C0* first = g_71013D26C4;
    const EnumPair6C67C0* last = g_71013D26C4 + 21;
    s64 len = 21;
#pragma nounroll
    do {
        s64 half = (u64)len >> 1;
        const EnumPair6C67C0* mid = first + half;
        bool lt = mid->mKey < key;
        first = lt ? mid + 1 : first;
        len = lt ? len - (half + 1) : half;
    } while (len > 0);
    if (first == last || key < first->mKey)
        return 0;  // cold
    return first->mValue;
}
