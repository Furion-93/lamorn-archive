// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101974AAC;  // 0x7101974AAC
extern u32 g_7101974AB0;  // 0x7101974AB0
extern u32 g_7101974AB4;  // 0x7101974AB4
extern u32 g_7101974AB8;  // 0x7101974AB8
extern u32 g_7101974ABC;  // 0x7101974ABC
extern u32 g_7101974AC0;  // 0x7101974AC0
extern u32 g_7101974AC4;  // 0x7101974AC4
extern u32 g_7101974AC8;  // 0x7101974AC8
extern u32 g_7101974ACC;  // 0x7101974ACC
extern u32 g_7101974AD0;  // 0x7101974AD0
extern u32 g_7101974AD4;  // 0x7101974AD4
extern u32 g_7101974AD8;  // 0x7101974AD8
extern u32 g_7101974ADC;  // 0x7101974ADC
extern u32 g_7101974AE0;  // 0x7101974AE0
extern u32 g_7101974AE4;  // 0x7101974AE4
extern bool g_7101974AE8;  // 0x7101974AE8
void F_7100C511A0(void*) __asm__("Fn_7100C511A0");
void F_710103E430(void*) __asm__("fn_710103E430");

// 0x710103E910
void Init_0103E910() {
    g_7101974AAC = 0;
    g_7101974AB0 = 0x54484B41;
    g_7101974AB4 = 0x434F4D50;
    g_7101974AB8 = 0x54454D50;
    g_7101974ABC = 0;
    g_7101974AC0 = 0x41435456;
    g_7101974AC4 = 0x49435456;
    g_7101974AC8 = 0;
    g_7101974ACC = 0x41435456;
    g_7101974AD0 = 0x49435456;
    g_7101974AD4 = 0x5844454C;
    g_7101974AD8 = 0x4C414354;
    g_7101974ADC = 0x54414354;
    g_7101974AE0 = 0x41434D50;
    g_7101974AE4 = 0x49434D50;
    g_7101974AE8 = RegisterType(0xAC0F7E64, (const void*)&F_7100C511A0,
                                (const void*)&F_710103E430);  // hot
}
