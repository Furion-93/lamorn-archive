// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A722EC;  // 0x7101A722EC
extern u32 g_7101A722F0;  // 0x7101A722F0
extern u32 g_7101A722F4;  // 0x7101A722F4
extern u32 g_7101A722F8;  // 0x7101A722F8
extern u32 g_7101A722FC;  // 0x7101A722FC
extern u32 g_7101A72300;  // 0x7101A72300
extern u32 g_7101A72304;  // 0x7101A72304
extern u32 g_7101A72308;  // 0x7101A72308
extern u32 g_7101A7230C;  // 0x7101A7230C
extern u32 g_7101A72310;  // 0x7101A72310
extern u32 g_7101A72314;  // 0x7101A72314
extern u32 g_7101A72318;  // 0x7101A72318
extern u32 g_7101A7231C;  // 0x7101A7231C
extern u32 g_7101A72320;  // 0x7101A72320
extern u32 g_7101A72324;  // 0x7101A72324
extern bool g_7101A72328;  // 0x7101A72328
void F_710088B790(void*) __asm__("Fn_710088B790");
void F_7100926500(void*) __asm__("Fn_7100926500");

// 0x71012BE640
void Init_012BE640() {
    g_7101A722EC = 0;
    g_7101A722F0 = 0x54484B41;
    g_7101A722F4 = 0x434F4D50;
    g_7101A722F8 = 0x54454D50;
    g_7101A722FC = 0;
    g_7101A72300 = 0x41435456;
    g_7101A72304 = 0x49435456;
    g_7101A72308 = 0;
    g_7101A7230C = 0x41435456;
    g_7101A72310 = 0x49435456;
    g_7101A72314 = 0x5844454C;
    g_7101A72318 = 0x4C414354;
    g_7101A7231C = 0x54414354;
    g_7101A72320 = 0x41434D50;
    g_7101A72324 = 0x49434D50;
    g_7101A72328 = RegisterLocalType(0xA8827759, (const void*)&F_710088B790,
                                     (const void*)&F_7100926500);  // hot
}
