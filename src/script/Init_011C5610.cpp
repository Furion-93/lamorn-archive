// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019BDBB4;  // 0x71019BDBB4
extern u32 g_71019BDBB8;  // 0x71019BDBB8
extern u32 g_71019BDBBC;  // 0x71019BDBBC
extern u32 g_71019BDBC0;  // 0x71019BDBC0
extern u32 g_71019BDBC4;  // 0x71019BDBC4
extern u32 g_71019BDBC8;  // 0x71019BDBC8
extern u32 g_71019BDBCC;  // 0x71019BDBCC
extern u32 g_71019BDBD0;  // 0x71019BDBD0
extern u32 g_71019BDBD4;  // 0x71019BDBD4
extern u32 g_71019BDBD8;  // 0x71019BDBD8
extern u32 g_71019BDBDC;  // 0x71019BDBDC
extern u32 g_71019BDBE0;  // 0x71019BDBE0
extern u32 g_71019BDBE4;  // 0x71019BDBE4
extern u32 g_71019BDBE8;  // 0x71019BDBE8
extern u32 g_71019BDBEC;  // 0x71019BDBEC
extern bool g_71019BDBF0;  // 0x71019BDBF0
void F_71007AE670(void*) __asm__("Fn_71007AE670");
void F_7100718870(void*) __asm__("Fn_7100718870");

// 0x71011C5610
void Init_011C5610() {
    g_71019BDBB4 = 0;
    g_71019BDBB8 = 0x54484B41;
    g_71019BDBBC = 0x434F4D50;
    g_71019BDBC0 = 0x54454D50;
    g_71019BDBC4 = 0;
    g_71019BDBC8 = 0x41435456;
    g_71019BDBCC = 0x49435456;
    g_71019BDBD0 = 0;
    g_71019BDBD4 = 0x41435456;
    g_71019BDBD8 = 0x49435456;
    g_71019BDBDC = 0x5844454C;
    g_71019BDBE0 = 0x4C414354;
    g_71019BDBE4 = 0x54414354;
    g_71019BDBE8 = 0x41434D50;
    g_71019BDBEC = 0x49434D50;
    g_71019BDBF0 = RegisterType(0x689A7E50, (const void*)&F_71007AE670,
                                (const void*)&F_7100718870);  // hot
}
