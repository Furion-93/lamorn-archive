// Reads three 16-bit numbers. Names are guesses.
#include "game/InputStream.h"

void ReadShorts3(u16* out, CInputStream* in) __asm__("Fn_7100DA8450");

// 0x7100DA8450
void ReadShorts3(u16* out, CInputStream* in) {
    out[0] = in->ReadShortInline();
    out[1] = in->ReadShortInline();
    out[2] = in->ReadShortInline();
}
