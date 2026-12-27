// Writes two numbers (in the stream's byte order) to an output stream, used for the head of the save file. 5 identical
// copies (D). Names are guesses.
#include "game/OutputStream.h"

struct U32Pair {
    u32 mFirst;   // 0x00
    u32 mSecond;  // 0x04
};

void WriteU32Pair(const U32Pair* pair, COutputStream* out) __asm__("Fn_710092C494");

// 0x710092C494
void WriteU32Pair(const U32Pair* pair, COutputStream* out) {
    u32 secondOut;
    u32 first = pair->mFirst;
    u32 firstOut;
    if (out->mNativeOrder != 0)
        firstOut = first;
    else
        firstOut = __builtin_bswap32(first);  // cold
    out->Write(&firstOut, 4);
    u32 second = pair->mSecond;
    if (out->mNativeOrder != 0)
        secondOut = second;
    else
        secondOut = __builtin_bswap32(second);  // cold
    out->Write(&secondOut, 4);
}
