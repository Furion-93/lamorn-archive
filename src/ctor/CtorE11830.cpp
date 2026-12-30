// Names are guesses.
#include "types.h"
#include "shapes/InitRecipParams.h"

extern u8 gA[] __asm__("g_71018746DC") __attribute__((aligned(4)));
extern u8 gB[] __asm__("g_71018746E0") __attribute__((aligned(4)));
extern u8 gC[] __asm__("g_71018746E4") __attribute__((aligned(4)));
extern u8 gD[] __asm__("g_71018746E8") __attribute__((aligned(4)));
extern u8 gE[] __asm__("g_71018746EC") __attribute__((aligned(4)));
extern u8 gF[] __asm__("g_71018746F0") __attribute__((aligned(4)));
struct Vec4f {
    f32 x, y, z, w;
};
extern Vec4f gLast __asm__("g_71018746F4");
void Init7100E11830() __asm__("_Z10InitE11830P9ObjE11830");

// 0x7100E11830
void Init7100E11830() {
    InitRecipParams<gA, gB, gC, gD, gE, gF>();
    gLast = {1.0f, 1.0f, 0.0f, 1.0f};
}
