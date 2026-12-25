// Measuring pass (game/PropertySize.h) over two arrays (u32 and u8 elements) and two GUIDs: only the
// byte array counts, 5 bytes per element at alignment 4. Names are guesses.
#include "game/PropertySize.h"

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");

AllocSize MeasureSkipArrays3A6A28(CInputStream& in);  // 0x71003A6A28

// Status M: clang keeps mSize in a callee-saved register across SkipUnbuffered (see ReadIdGuid16D604)
// and does not duplicate the GUID reads into the empty-array path.
// 0x71003A6A28
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) {
    u32 words = in.ReadLongInline();  // inline ReadLongInline
    for (u32 i = 0; i != words; i++)
        in.SkipInline(4);  // inline SkipInline
    u32 bytes = in.ReadLongInline();  // inline ReadLongInline
    for (u32 i = 0; i != bytes; i++)
        in.SkipInline(1);  // inline SkipInline
    StreamGuid a, b;  // hot 100000
    ReadGuid(&a, &in);
    ReadGuid(&b, &in);
    if (bytes == 0)
        return {1, 0};  // cold
    return {4, (u64)bytes * 5};
}
