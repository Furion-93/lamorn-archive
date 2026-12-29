#pragma once
#include "types.h"

// snprintf of the engine: writes at most `size` bytes with the 0 at the end
int FormatString(char* buf, u32 size, const char* fmt, ...);  // 0x7100373270
