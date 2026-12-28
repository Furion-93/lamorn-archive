// SkipAllPropertiesHot (SkipAllPropertiesHot.cpp) with the count read out of line. 25 identical copies. Names are
// guesses.
// Status M: the original keeps i/count in w8/w9 and spills them around the cold calls.
#include "game/PropertyStream.h"
#include "shapes/SkipPropertiesResult.h"

LoadResult SkipPropsShortCount(CInputStream& in);  // 0x710057EA48

// 0x710057EA48
LoadResult SkipPropsShortCount(CInputStream& in) {  // hot
    u32 count = in.ReadShort();
    for (u32 i = 0; i != count; i++)
        SkipProperty(in);
    return {true, nullptr};
}
