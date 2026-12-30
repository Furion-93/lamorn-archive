// Names are guesses.
#include "types.h"
#include "shapes/InitRecipParams.h"

extern u8 gA[] __asm__("g_710187468C") __attribute__((aligned(4)));
extern u8 gB[] __asm__("g_7101874690") __attribute__((aligned(4)));
extern u8 gC[] __asm__("g_7101874694") __attribute__((aligned(4)));
extern u8 gD[] __asm__("g_7101874698") __attribute__((aligned(4)));
extern u8 gE[] __asm__("g_710187469C") __attribute__((aligned(4)));
extern u8 gF[] __asm__("g_71018746A0") __attribute__((aligned(4)));
struct Vec2f {
    f32 x, y;
};
extern Vec2f gLast[3] __asm__("g_71018746A8");
void Init7100E07C10() __asm__("_Z10InitE07C10P9ObjE07C10");

// 0x7100E07C10
void Init7100E07C10() {
    InitRecipParams<gA, gB, gC, gD, gE, gF>();
    gLast[0] = {-0.5f, -0.5f};
    gLast[1] = {0.0f, 0.5f};
    gLast[2] = {0.5f, 0.0f};
}
