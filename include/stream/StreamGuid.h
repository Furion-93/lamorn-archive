#pragma once
// A GUID as it is in a stream: three numbers in the stream's byte order, then eight bytes. Names are guesses.
#include "game/InputStream.h"

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
static_assert(sizeof(StreamGuid) == 0x10);

void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");  // 0x7100144F8C
