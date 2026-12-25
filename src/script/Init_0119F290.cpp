// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019ABEF4;  // 0x71019ABEF4
extern u32 g_71019ABEF8;  // 0x71019ABEF8
extern u32 g_71019ABEFC;  // 0x71019ABEFC
extern u32 g_71019ABF00;  // 0x71019ABF00
extern u32 g_71019ABF04;  // 0x71019ABF04
extern u32 g_71019ABF08;  // 0x71019ABF08
extern u32 g_71019ABF0C;  // 0x71019ABF0C
extern u32 g_71019ABF10;  // 0x71019ABF10
extern u32 g_71019ABF14;  // 0x71019ABF14
extern u32 g_71019ABF18;  // 0x71019ABF18
extern u32 g_71019ABF1C;  // 0x71019ABF1C
extern u32 g_71019ABF20;  // 0x71019ABF20
extern u32 g_71019ABF24;  // 0x71019ABF24
extern u32 g_71019ABF28;  // 0x71019ABF28
extern u32 g_71019ABF2C;  // 0x71019ABF2C
extern bool g_71019ABF30;  // 0x71019ABF30
void F_710119E800(void*) __asm__("Fn_710119E800");
void F_710119E8A0(void*) __asm__("Fn_710119E8A0");

// 0x710119F290
void Init_0119F290() {
    g_71019ABEF4 = 0;
    g_71019ABEF8 = 0x54484B41;
    g_71019ABEFC = 0x434F4D50;
    g_71019ABF00 = 0x54454D50;
    g_71019ABF04 = 0;
    g_71019ABF08 = 0x41435456;
    g_71019ABF0C = 0x49435456;
    g_71019ABF10 = 0;
    g_71019ABF14 = 0x41435456;
    g_71019ABF18 = 0x49435456;
    g_71019ABF1C = 0x5844454C;
    g_71019ABF20 = 0x4C414354;
    g_71019ABF24 = 0x54414354;
    g_71019ABF28 = 0x41434D50;
    g_71019ABF2C = 0x49434D50;
    g_71019ABF30 = RegisterType(0x721DAB64, (const void*)&F_710119E800,
                                (const void*)&F_710119E8A0);  // hot
}
