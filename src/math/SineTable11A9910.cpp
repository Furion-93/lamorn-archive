// Fills a 512-entry table of f(i * 2pi / 512) once (f is the libm-style function behind Fn_710058B990).
// Names are guesses.
#include "types.h"

f32 TableFn(f32 x) __asm__("Fn_710058B990");

extern u8 gSineTableReady __asm__("gTableReady11A9910");  // 0x71019AC3C9
extern f32 gSineTable[512] __asm__("gTable11A9910");  // 0x71019AC3CC

void InitTable() __asm__("_Z16InitTable11A9910v");  // 0x71011A9910

// 0x71011A9910
[[gnu::cold]] void InitTable() {
    if (gSineTableReady & 1)
        return;
    for (s64 i = 0; i != 512; i++) {
        asm("" : "+r"(i));  // keeps the signed conversion (scvtf)
        gSineTable[i] = TableFn((f32)(s32)i * 0x1.921fb6p-7f);
    }
    gSineTableReady = 1;
}
