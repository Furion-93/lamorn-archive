// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101972650 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101972664 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101972678 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101972648;  // 0x7101972648
extern Obj_7101972650 g_7101972650;  // 0x7101972650
extern Obj_7101972664 g_7101972664;  // 0x7101972664
extern Obj_7101972678 g_7101972678;  // 0x7101972678
extern u64a4 g_710197268C;  // 0x710197268C
extern Guid g_7101972698;  // 0x7101972698
extern u32 g_710197260C;  // 0x710197260C
extern u32 g_7101972610;  // 0x7101972610
extern u32 g_7101972614;  // 0x7101972614
extern u32 g_7101972618;  // 0x7101972618
extern u32 g_710197261C;  // 0x710197261C
extern u32 g_7101972620;  // 0x7101972620
extern u32 g_7101972624;  // 0x7101972624
extern u32 g_7101972628;  // 0x7101972628
extern u32 g_710197262C;  // 0x710197262C
extern u32 g_7101972630;  // 0x7101972630
extern u32 g_7101972634;  // 0x7101972634
extern u32 g_7101972638;  // 0x7101972638
extern u32 g_710197263C;  // 0x710197263C
extern u32 g_7101972640;  // 0x7101972640
extern u32 g_7101972644;  // 0x7101972644
extern u32 g_71019726A8;  // 0x71019726A8

void Init_01032C80() {  // 0x7101032C80
    g_710197260C = 0;
    g_7101972610 = 0x54484B41;
    g_7101972614 = 0x434F4D50;
    g_7101972618 = 0x54454D50;
    g_710197261C = 0;
    g_7101972620 = 0x41435456;
    g_7101972624 = 0x49435456;
    g_7101972628 = 0;
    g_710197262C = 0x41435456;
    g_7101972630 = 0x49435456;
    g_7101972634 = 0x5844454C;
    g_7101972638 = 0x4C414354;
    g_710197263C = 0x54414354;
    g_7101972640 = 0x41434D50;
    g_7101972644 = 0x49434D50;
    g_7101972648 = 0xFFFFFFFFFFFFFFFF;
    g_7101972650.f_0 = 0xF1735348;
    g_7101972650.f_4 = 0;
    g_7101972650.f_C = 0;
    g_7101972664.f_0 = 0x8E3F9FA5;
    g_7101972664.f_4 = 0;
    g_7101972664.f_C = 0;
    g_7101972678.f_0 = 0x12D934F4;
    g_7101972678.f_4 = 0;
    g_7101972678.f_C = 0;
    g_710197268C = 0xFFFFFFFFFFFFFFFF;
    g_7101972698 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019726A8 = 0;
}
