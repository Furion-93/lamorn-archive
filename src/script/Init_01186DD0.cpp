// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB738;  // 0x71019AB738
extern u32 g_71019AB73C;  // 0x71019AB73C
extern u32 g_71019AB740;  // 0x71019AB740
extern u32 g_71019AB744;  // 0x71019AB744
extern u32 g_71019AB748;  // 0x71019AB748
extern u32 g_71019AB74C;  // 0x71019AB74C
extern u32 g_71019AB750;  // 0x71019AB750
extern u32 g_71019AB754;  // 0x71019AB754
extern u32 g_71019AB758;  // 0x71019AB758
extern u32 g_71019AB75C;  // 0x71019AB75C
extern u32 g_71019AB760;  // 0x71019AB760
extern u32 g_71019AB764;  // 0x71019AB764
extern u32 g_71019AB768;  // 0x71019AB768
extern u32 g_71019AB76C;  // 0x71019AB76C
extern u32 g_71019AB770;  // 0x71019AB770
extern bool g_71019AB774;  // 0x71019AB774
void F_7100A584D0(void*) __asm__("Fn_7100A584D0");
void F_7100AA9800(void*) __asm__("Fn_7100AA9800");

// 0x7101186DD0
void Init_01186DD0() {
    g_71019AB738 = 0;
    g_71019AB73C = 0x54484B41;
    g_71019AB740 = 0x434F4D50;
    g_71019AB744 = 0x54454D50;
    g_71019AB748 = 0;
    g_71019AB74C = 0x41435456;
    g_71019AB750 = 0x49435456;
    g_71019AB754 = 0;
    g_71019AB758 = 0x41435456;
    g_71019AB75C = 0x49435456;
    g_71019AB760 = 0x5844454C;
    g_71019AB764 = 0x4C414354;
    g_71019AB768 = 0x54414354;
    g_71019AB76C = 0x41434D50;
    g_71019AB770 = 0x49434D50;
    g_71019AB774 = RegisterType(0x7A6FD1A5, (const void*)&F_7100A584D0,
                                (const void*)&F_7100AA9800);  // hot
}
