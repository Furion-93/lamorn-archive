// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019754B8;  // 0x71019754B8
extern u32 g_71019754BC;  // 0x71019754BC
extern u32 g_71019754C0;  // 0x71019754C0
extern u32 g_71019754C4;  // 0x71019754C4
extern u32 g_71019754C8;  // 0x71019754C8
extern u32 g_71019754CC;  // 0x71019754CC
extern u32 g_71019754D0;  // 0x71019754D0
extern u32 g_71019754D4;  // 0x71019754D4
extern u32 g_71019754D8;  // 0x71019754D8
extern u32 g_71019754DC;  // 0x71019754DC
extern u32 g_71019754E0;  // 0x71019754E0
extern u32 g_71019754E4;  // 0x71019754E4
extern u32 g_71019754E8;  // 0x71019754E8
extern u32 g_71019754EC;  // 0x71019754EC
extern u32 g_71019754F0;  // 0x71019754F0
extern bool g_71019754F4;  // 0x71019754F4
void F_710086A310(void*) __asm__("Fn_710086A310");
void F_710079DC30(void*) __asm__("Fn_710079DC30");

// 0x710104EF60
void Init_0104EF60() {
    g_71019754B8 = 0;
    g_71019754BC = 0x54484B41;
    g_71019754C0 = 0x434F4D50;
    g_71019754C4 = 0x54454D50;
    g_71019754C8 = 0;
    g_71019754CC = 0x41435456;
    g_71019754D0 = 0x49435456;
    g_71019754D4 = 0;
    g_71019754D8 = 0x41435456;
    g_71019754DC = 0x49435456;
    g_71019754E0 = 0x5844454C;
    g_71019754E4 = 0x4C414354;
    g_71019754E8 = 0x54414354;
    g_71019754EC = 0x41434D50;
    g_71019754F0 = 0x49434D50;
    g_71019754F4 = RegisterType(0x2342D564, (const void*)&F_710086A310,
                                (const void*)&F_710079DC30);  // hot
}
