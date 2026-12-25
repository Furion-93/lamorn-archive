// ReadProperty: the f32 properties of loose data (Focus.cpp), read as big-endian words.
#include "game/InputStream.h"

struct LooseDataScope;

// 0x7100226690
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope) {  // hot 10000
    u32 bits = in.ReadLongInline();  // inline ReadLongInline
    __builtin_memcpy(value, &bits, sizeof(bits));
}
