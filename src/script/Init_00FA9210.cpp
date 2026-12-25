// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710192D920 {
    u64 f_0;
    u64 f_8;
};

extern u64a4 g_710192D904;  // 0x710192D904
extern Obj_710192D920 g_710192D920;  // 0x710192D920
extern u32 g_710192BCA4;  // 0x710192BCA4
extern u32 g_710192BCA8;  // 0x710192BCA8
extern u32 g_710192BCAC;  // 0x710192BCAC
extern u32 g_710192BCB0;  // 0x710192BCB0
extern u32 g_710192BCB4;  // 0x710192BCB4
extern u32 g_710192BCB8;  // 0x710192BCB8
extern u32 g_710192BCCC;  // 0x710192BCCC
extern u32 g_710192BCD0;  // 0x710192BCD0
extern u32 g_710192BCD4;  // 0x710192BCD4
extern u32 g_710192BCBC;  // 0x710192BCBC
extern u32 g_710192BCC4;  // 0x710192BCC4
extern u32 g_710192BCC8;  // 0x710192BCC8
extern u32 g_710192BCD8;  // 0x710192BCD8
extern u32 g_710192BCDC;  // 0x710192BCDC
extern u32 g_710192D90C;  // 0x710192D90C
extern u32 g_710192D910;  // 0x710192D910
extern u32 g_710192D914;  // 0x710192D914
extern u32 g_710192BCC0;  // 0x710192BCC0
extern u32 g_710192D918;  // 0x710192D918
extern f32 g_710192D91C;  // 0x710192D91C
extern u32 g_710192BCE0;  // 0x710192BCE0
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
void F_7100FA8BE4(void*) __asm__("fn_7100FA8BE4");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00FA9210() {  // 0x7100FA9210
    g_710192BCA4 = 0;
    g_710192BCA8 = 0x54484B41;
    g_710192BCAC = 0x434F4D50;
    g_710192BCB0 = 0x54454D50;
    g_710192BCB4 = 0;
    g_710192BCB8 = 0x41435456;
    g_710192BCBC = 0x49435456;
    g_710192BCC0 = 0;
    g_710192BCC4 = 0x41435456;
    g_710192BCC8 = 0x49435456;
    g_710192BCCC = 0x5844454C;
    g_710192BCD0 = 0x4C414354;
    g_710192BCD4 = 0x54414354;
    g_710192BCD8 = 0x41434D50;
    g_710192BCDC = 0x49434D50;
    g_710192D904 = 0xFFFFFFFFFFFFFFFF;
    g_710192D90C = 0xD9950FD0;
    g_710192D910 = 0x24AF0020;
    g_710192D914 = 0x22583098;
    g_710192D918 = 0x83A7BF1B;
    g_710192D91C = -4.348734705672541e-07f;
    g_710192D920 = Obj_710192D920{0, 0};
    g_710192BCE0 = 0;
    RegisterExitHandler(F_7100FA8BE4, &g_710192D920, &g_71017725E0);
}

