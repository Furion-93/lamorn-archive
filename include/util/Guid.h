#pragma once
#include "types.h"

// 16-byte id in Windows GUID layout, parsed from "XXXXXXXX-XXXX-XXXX-XXXX-XXXXXXXXXXXX" (optionally in
// braces). Returned in x0/x1.
struct Guid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

Guid ParseGuid(const char* str, size_t len);  // 0x71005E22A4

// the same for a string in the source
[[gnu::always_inline, gnu::nodebug]] inline Guid ParseGuid(const char (&str)[37]) { return ParseGuid(str, 36); }
