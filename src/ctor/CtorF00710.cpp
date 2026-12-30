// Names are guesses.
#include "types.h"
#include "shapes/InitRecipParams.h"

extern u8 gA[] __asm__("g_71018A4618") __attribute__((aligned(4)));
extern u8 gB[] __asm__("g_71018A461C") __attribute__((aligned(4)));
extern u8 gC[] __asm__("g_71018A4620") __attribute__((aligned(4)));
extern u8 gD[] __asm__("g_71018A4624") __attribute__((aligned(4)));
extern u8 gE[] __asm__("g_71018A4628") __attribute__((aligned(4)));
extern u8 gF[] __asm__("g_71018A462C") __attribute__((aligned(4)));
struct Vec3f {
    f32 x, y, z;
};
extern Vec3f gLast __asm__("g_71018A4630");
void Init7100F00710() __asm__("_Z10InitF00710P9ObjF00710");

// 0x7100F00710
void Init7100F00710() {
    InitRecipParams<gA, gB, gC, gD, gE, gF>();
    gLast = {1.0f, 1.0f, 0.5f};
}
