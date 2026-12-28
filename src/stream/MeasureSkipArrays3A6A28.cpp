// Measuring pass (game/PropertySize.h) over two arrays, of numbers with 32 and with 8 bits, and two GUIDs. Room is only
// needed for the second array, 5 bytes for each of its elements. Names are guesses.
#include "game/PropertySize.h"
#include "stream/StreamGuid.h"

AllocSize MeasureSkipArrays(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");  // 0x71003A6A28

// Status M: clang keeps mSize in a callee-saved register across SkipUnbuffered (see ReadIdGuid16D604)
// and does not duplicate the GUID reads into the empty-array path.
// 0x71003A6A28
AllocSize MeasureSkipArrays(CInputStream& in) {
    u32 longs = in.ReadLongInline();  // inline ReadLongInline
    for (u32 i = 0; i != longs; i++)
        in.SkipInline(sizeof(u32));  // inline SkipInline
    u32 bytes = in.ReadLongInline();  // inline ReadLongInline
    for (u32 i = 0; i != bytes; i++)
        in.SkipInline(sizeof(u8));  // inline SkipInline
    StreamGuid first, second;  // hot 100000
    ReadGuid(&first, &in);
    ReadGuid(&second, &in);
    if (bytes == 0)
        return {1, 0};  // cold
    return {4, (u64)bytes * 5};
}
