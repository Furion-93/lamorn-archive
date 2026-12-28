// SkipAllPropertiesHot (SkipAllPropertiesHot.cpp) where the original never ran the loop (all of it is cold). The
// same code exists 11 times (identical copies). Names are guesses.
#include "game/PropertyStream.h"
#include "shapes/SkipPropertiesResult.h"
#include "stream/ReadHot.h"

LoadResult SkipAllPropertiesInline(CInputStream& in);  // 0x710036A1A0

// 0x710036A1A0
LoadResult SkipAllPropertiesInline(CInputStream& in) {
    u32 count = ReadShortInline(in);
    for (u32 i = 0; i != count; i++)  // cold
        SkipProperty(in);  // cold
    return {true, nullptr};
}

// The same without a result and with the count read out of line; here the loop ran, but every property
// had size 0 (8 identical copies).
void SkipAllProperties(CInputStream& in);  // 0x71006D529C

// 0x71006D529C
void SkipAllProperties(CInputStream& in) {  // hot
    u32 count = in.ReadShort();
    for (u32 i = 0; i != count; i++)
        SkipProperty(in);
}

// The same with the count read inline and the rest out of line, as a function of an object that is not used; the
// loop never ran (cold). 11 identical copies.
void SkipAllPropertiesCalls(void* self, CInputStream& in);  // 0x7100BDDBF0

// 0x7100BDDBF0
[[gnu::cold]] void SkipAllPropertiesCalls(void* self, CInputStream& in) {
    for (u32 left = ReadShortHot(in); left != 0; left--) {
        in.ReadLong();  // warm 1
        u16 size = in.ReadShort();  // cold
        in.Skip(size);  // cold
    }
}
