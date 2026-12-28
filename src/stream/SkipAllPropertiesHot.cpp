// Readers for property blocks (u16 count, then for each property u32 id, u16 size, data) of a kind of object that
// has no properties of its own: they skip them all. Here in the original's profile the loop ran. The same code
// exists 78 times (identical copies). Names are guesses. Status M: the original keeps `in` in x0 and spills only
// inside the cold blocks; neither `// hot 100000` nor coldsearch.py got that layout.
#include "game/PropertyStream.h"
#include "shapes/SkipPropertiesResult.h"

LoadResult SkipAllPropertiesHot(CInputStream& in);   // 0x71003C1B74
LoadResult SkipAllPropertiesRare(CInputStream& in);  // 0x71003A4410

// 0x71003C1B74
LoadResult SkipAllPropertiesHot(CInputStream& in) {  // hot
    u32 count = ReadShortInline(in);
    for (u32 i = 0; i != count; i++)
        SkipProperty(in);
    return {true, nullptr};
}

// The same with the loop after the return: in the original's profile the block usually had no
// properties. 36 identical copies. Status M like SkipAllPropertiesHot.
// 0x71003A4410
LoadResult SkipAllPropertiesRare(CInputStream& in) {
    u32 count = ReadShortInline(in);
    for (u32 i = 0; i != count; i++)  // warm
        SkipProperty(in);  // warm
    return {true, nullptr};
}
