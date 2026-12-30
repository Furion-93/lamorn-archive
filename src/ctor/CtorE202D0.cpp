// Names are guesses.
#include "types.h"
#include "shapes/InitRecipParams.h"

extern u8 gA[] __asm__("g_7101874788") __attribute__((aligned(4)));
extern u8 gB[] __asm__("g_710187478C") __attribute__((aligned(4)));
extern u8 gC[] __asm__("g_7101874790") __attribute__((aligned(4)));
extern u8 gD[] __asm__("g_7101874794") __attribute__((aligned(4)));
extern u8 gE[] __asm__("g_7101874798") __attribute__((aligned(4)));
extern u8 gF[] __asm__("g_710187479C") __attribute__((aligned(4)));
void Callback() __asm__("Fn_7100545E90");
extern void (*gCallback)() __asm__("g_7101852300");
extern bool gLast __asm__("g_71018747A0");
void Init7100E202D0() __asm__("_Z10InitE202D0P9ObjE202D0");

// 0x7100E202D0
void Init7100E202D0() {
    InitRecipParams<gA, gB, gC, gD, gE, gF>();
    gCallback = Callback;
    gLast = true;
}
