// A loader that only skips its properties (count, then {id, size, data} each) and returns
// {true, null}. Names are guesses.
#include "shapes/SkipPropertiesResult.h"

LoadResult SkipPropsLoad(CInputStream& in) __asm__("_Z19SkipPropsLoad4B8A54R12CInputStream");  // 0x71004B8A54

// m: the original keeps the stream in x19 and spills the count around the loop calls.
// 0x71004B8A54
LoadResult SkipPropsLoad(CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {  // warm 2
        in.ReadLong();  // cold
        in.Skip(in.ReadShort());  // cold
    }
    return {true, nullptr};  // hot 10000
}
