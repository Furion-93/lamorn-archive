// Writes two u32s (in the stream's byte order) to an output stream. 5 identical copies (D). Names are
// guesses.
#include "game/OutputStream.h"

struct U32Pair92C494 {
    u32 a;  // 0x00
    u32 b;  // 0x04
};

void PutU32Pair92C494(const U32Pair92C494* p, COutputStream* out) __asm__("Fn_710092C494");

// 0x710092C494
void PutU32Pair92C494(const U32Pair92C494* p, COutputStream* out) {
    u32 vb;
    u32 a = p->a;
    u32 va;
    if (out->mNativeOrder != 0)
        va = a;
    else
        va = __builtin_bswap32(a);  // cold
    out->Write(&va, 4);
    u32 b = p->b;
    if (out->mNativeOrder != 0)
        vb = b;
    else
        vb = __builtin_bswap32(b);  // cold
    out->Write(&vb, 4);
}
