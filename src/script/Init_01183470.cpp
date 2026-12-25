// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB678;  // 0x71019AB678
extern u32 g_71019AB67C;  // 0x71019AB67C
extern u32 g_71019AB680;  // 0x71019AB680
extern u32 g_71019AB684;  // 0x71019AB684
extern u32 g_71019AB688;  // 0x71019AB688
extern u32 g_71019AB68C;  // 0x71019AB68C
extern u32 g_71019AB690;  // 0x71019AB690
extern u32 g_71019AB694;  // 0x71019AB694
extern u32 g_71019AB698;  // 0x71019AB698
extern u32 g_71019AB69C;  // 0x71019AB69C
extern u32 g_71019AB6A0;  // 0x71019AB6A0
extern u32 g_71019AB6A4;  // 0x71019AB6A4
extern u32 g_71019AB6A8;  // 0x71019AB6A8
extern u32 g_71019AB6AC;  // 0x71019AB6AC
extern u32 g_71019AB6B0;  // 0x71019AB6B0
extern bool g_71019AB6B4;  // 0x71019AB6B4
void F_7100808290(void*) __asm__("Fn_7100808290");
void F_71008C5B10(void*) __asm__("Fn_71008C5B10");

// 0x7101183470
void Init_01183470() {
    g_71019AB678 = 0;
    g_71019AB67C = 0x54484B41;
    g_71019AB680 = 0x434F4D50;
    g_71019AB684 = 0x54454D50;
    g_71019AB688 = 0;
    g_71019AB68C = 0x41435456;
    g_71019AB690 = 0x49435456;
    g_71019AB694 = 0;
    g_71019AB698 = 0x41435456;
    g_71019AB69C = 0x49435456;
    g_71019AB6A0 = 0x5844454C;
    g_71019AB6A4 = 0x4C414354;
    g_71019AB6A8 = 0x54414354;
    g_71019AB6AC = 0x41434D50;
    g_71019AB6B0 = 0x49434D50;
    g_71019AB6B4 = RegisterType(0xF91DE5DE, (const void*)&F_7100808290,
                                (const void*)&F_71008C5B10);  // hot
}
