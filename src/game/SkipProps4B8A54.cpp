// A loader that only skips its properties (count, then {id, size, data} each) and returns
// {true, null}. Names are guesses.
#include "shapes/SkipPropertiesResult.h"
#include "stream/ReadRare.h"

LoadResult SkipPropsLoad(CInputStream& in) __asm__("_Z19SkipPropsLoad4B8A54R12CInputStream");  // 0x71004B8A54

// 0x71004B8A54
[[gnu::cold]] LoadResult SkipPropsLoad(CInputStream& in) {  // hot 10000
    u32 n = ReadCountRare(in);
#pragma nounroll
    for (; n != 0; n--) {  // cold
        in.ReadLong();  // cold
        in.Skip(in.ReadShort());  // cold
    }
    return {true, nullptr};
}
