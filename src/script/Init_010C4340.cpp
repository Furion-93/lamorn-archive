// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101987830;  // 0x7101987830
extern u32 g_7101987834;  // 0x7101987834
extern u32 g_7101987838;  // 0x7101987838
extern u32 g_710198783C;  // 0x710198783C
extern u32 g_7101987840;  // 0x7101987840
extern u32 g_7101987844;  // 0x7101987844
extern u32 g_7101987848;  // 0x7101987848
extern u32 g_710198784C;  // 0x710198784C
extern u32 g_7101987850;  // 0x7101987850
extern u32 g_7101987854;  // 0x7101987854
extern u32 g_7101987858;  // 0x7101987858
extern u32 g_710198785C;  // 0x710198785C
extern u32 g_7101987860;  // 0x7101987860
extern u32 g_7101987864;  // 0x7101987864
extern u32 g_7101987868;  // 0x7101987868
extern bool g_710198786C;  // 0x710198786C
void F_71010C3A90(void*) __asm__("Fn_71010C3A90");
void F_71010C3B30(void*) __asm__("Fn_71010C3B30");

// 0x71010C4340
void Init_010C4340() {
    g_7101987830 = 0;
    g_7101987834 = 0x54484B41;
    g_7101987838 = 0x434F4D50;
    g_710198783C = 0x54454D50;
    g_7101987840 = 0;
    g_7101987844 = 0x41435456;
    g_7101987848 = 0x49435456;
    g_710198784C = 0;
    g_7101987850 = 0x41435456;
    g_7101987854 = 0x49435456;
    g_7101987858 = 0x5844454C;
    g_710198785C = 0x4C414354;
    g_7101987860 = 0x54414354;
    g_7101987864 = 0x41434D50;
    g_7101987868 = 0x49434D50;
    g_710198786C = RegisterType(0x8633A644, (const void*)&F_71010C3A90,
                                (const void*)&F_71010C3B30);  // hot
}
