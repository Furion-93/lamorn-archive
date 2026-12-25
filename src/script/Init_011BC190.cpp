// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD698 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD6AC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD6C0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BD690;  // 0x71019BD690
extern Obj_71019BD698 g_71019BD698;  // 0x71019BD698
extern Obj_71019BD6AC g_71019BD6AC;  // 0x71019BD6AC
extern Obj_71019BD6C0 g_71019BD6C0;  // 0x71019BD6C0
extern u32 g_71019BD654;  // 0x71019BD654
extern u32 g_71019BD658;  // 0x71019BD658
extern u32 g_71019BD65C;  // 0x71019BD65C
extern u32 g_71019BD660;  // 0x71019BD660
extern u32 g_71019BD664;  // 0x71019BD664
extern u32 g_71019BD668;  // 0x71019BD668
extern u32 g_71019BD66C;  // 0x71019BD66C
extern u32 g_71019BD670;  // 0x71019BD670
extern u32 g_71019BD674;  // 0x71019BD674
extern u32 g_71019BD678;  // 0x71019BD678
extern u32 g_71019BD67C;  // 0x71019BD67C
extern u32 g_71019BD680;  // 0x71019BD680
extern u32 g_71019BD684;  // 0x71019BD684
extern u32 g_71019BD688;  // 0x71019BD688
extern u32 g_71019BD68C;  // 0x71019BD68C
extern bool g_71019BD6D4;  // 0x71019BD6D4
void F_71005AD740(void*) __asm__("Fn_71005AD740");
void F_7100784560(void*) __asm__("Fn_7100784560");

// 0x71011BC190
void Init_011BC190() {
    g_71019BD654 = 0;
    g_71019BD658 = 0x54484B41;
    g_71019BD65C = 0x434F4D50;
    g_71019BD660 = 0x54454D50;
    g_71019BD664 = 0;
    g_71019BD668 = 0x41435456;
    g_71019BD66C = 0x49435456;
    g_71019BD670 = 0;
    g_71019BD674 = 0x41435456;
    g_71019BD678 = 0x49435456;
    g_71019BD67C = 0x5844454C;
    g_71019BD680 = 0x4C414354;
    g_71019BD684 = 0x54414354;
    g_71019BD688 = 0x41434D50;
    g_71019BD68C = 0x49434D50;
    g_71019BD690 = 0xFFFFFFFFFFFFFFFF;
    g_71019BD698.f_0 = 0xF1735348;
    g_71019BD698.f_4 = 0;
    g_71019BD698.f_C = 0;
    g_71019BD6AC.f_0 = 0x8E3F9FA5;
    g_71019BD6AC.f_4 = 0;
    g_71019BD6AC.f_C = 0;
    g_71019BD6C0.f_0 = 0x12D934F4;
    g_71019BD6C0.f_4 = 0;
    g_71019BD6C0.f_C = 0;
    g_71019BD6D4 = RegisterType(0x2D8474C, (const void*)&F_71005AD740,
                                (const void*)&F_7100784560);  // hot
}
