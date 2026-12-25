// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019698A4;  // 0x71019698A4
extern Guid g_71019698B0;  // 0x71019698B0
extern u32 g_7101969868;  // 0x7101969868
extern u32 g_710196986C;  // 0x710196986C
extern u32 g_7101969870;  // 0x7101969870
extern u32 g_7101969874;  // 0x7101969874
extern u32 g_7101969878;  // 0x7101969878
extern u32 g_710196987C;  // 0x710196987C
extern u32 g_7101969880;  // 0x7101969880
extern u32 g_7101969884;  // 0x7101969884
extern u32 g_7101969888;  // 0x7101969888
extern u32 g_710196988C;  // 0x710196988C
extern u32 g_7101969890;  // 0x7101969890
extern u32 g_7101969894;  // 0x7101969894
extern u32 g_7101969898;  // 0x7101969898
extern u32 g_710196989C;  // 0x710196989C
extern u32 g_71019698A0;  // 0x71019698A0

void Init_01031C30() {  // 0x7101031C30
    g_7101969868 = 0;
    g_710196986C = 0x54484B41;
    g_7101969870 = 0x434F4D50;
    g_7101969874 = 0x54454D50;
    g_7101969878 = 0;
    g_710196987C = 0x41435456;
    g_7101969880 = 0x49435456;
    g_7101969884 = 0;
    g_7101969888 = 0x41435456;
    g_710196988C = 0x49435456;
    g_7101969890 = 0x5844454C;
    g_7101969894 = 0x4C414354;
    g_7101969898 = 0x54414354;
    g_710196989C = 0x41434D50;
    g_71019698A0 = 0x49434D50;
    g_71019698A4 = 0xFFFFFFFFFFFFFFFF;
    g_71019698B0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
}
