// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101A7226C;  // 0x7101A7226C
extern u32 g_7101A72270;  // 0x7101A72270
extern u32 g_7101A72274;  // 0x7101A72274
extern u32 g_7101A72278;  // 0x7101A72278
extern u32 g_7101A7227C;  // 0x7101A7227C
extern u32 g_7101A72280;  // 0x7101A72280
extern u32 g_7101A72284;  // 0x7101A72284
extern u32 g_7101A72288;  // 0x7101A72288
extern u32 g_7101A7228C;  // 0x7101A7228C
extern u32 g_7101A72290;  // 0x7101A72290
extern u32 g_7101A72294;  // 0x7101A72294
extern u32 g_7101A72298;  // 0x7101A72298
extern u32 g_7101A7229C;  // 0x7101A7229C
extern u32 g_7101A722A0;  // 0x7101A722A0
extern u32 g_7101A722A4;  // 0x7101A722A4
extern bool g_7101A722A8;  // 0x7101A722A8
void F_7100888510(void*) __asm__("Fn_7100888510");
void F_710090FE80(void*) __asm__("Fn_710090FE80");

// 0x71012BD810
void Init_012BD810() {
    g_7101A7226C = 0;
    g_7101A72270 = 0x54484B41;
    g_7101A72274 = 0x434F4D50;
    g_7101A72278 = 0x54454D50;
    g_7101A7227C = 0;
    g_7101A72280 = 0x41435456;
    g_7101A72284 = 0x49435456;
    g_7101A72288 = 0;
    g_7101A7228C = 0x41435456;
    g_7101A72290 = 0x49435456;
    g_7101A72294 = 0x5844454C;
    g_7101A72298 = 0x4C414354;
    g_7101A7229C = 0x54414354;
    g_7101A722A0 = 0x41434D50;
    g_7101A722A4 = 0x49434D50;
    g_7101A722A8 = RegisterLocalType(0xD1AF783A, (const void*)&F_7100888510,
                                     (const void*)&F_710090FE80);  // hot
}
