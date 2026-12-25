// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A51E10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A51E24 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A51E38 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A51DF4;  // 0x7101A51DF4
extern Guid g_7101A51E00;  // 0x7101A51E00
extern Obj_7101A51E10 g_7101A51E10;  // 0x7101A51E10
extern Obj_7101A51E24 g_7101A51E24;  // 0x7101A51E24
extern Obj_7101A51E38 g_7101A51E38;  // 0x7101A51E38
extern u32 g_7101A51DB8;  // 0x7101A51DB8
extern u32 g_7101A51DBC;  // 0x7101A51DBC
extern u32 g_7101A51DC0;  // 0x7101A51DC0
extern u32 g_7101A51DC4;  // 0x7101A51DC4
extern u32 g_7101A51DC8;  // 0x7101A51DC8
extern u32 g_7101A51DCC;  // 0x7101A51DCC
extern u32 g_7101A51DD0;  // 0x7101A51DD0
extern u32 g_7101A51DD4;  // 0x7101A51DD4
extern u32 g_7101A51DD8;  // 0x7101A51DD8
extern u32 g_7101A51DDC;  // 0x7101A51DDC
extern u32 g_7101A51DE0;  // 0x7101A51DE0
extern u32 g_7101A51DE4;  // 0x7101A51DE4
extern u32 g_7101A51DE8;  // 0x7101A51DE8
extern u32 g_7101A51DEC;  // 0x7101A51DEC
extern u32 g_7101A51DF0;  // 0x7101A51DF0
extern u32 g_7101A51E4C;  // 0x7101A51E4C

void Init_01298BA0() {  // 0x7101298BA0
    g_7101A51DB8 = 0;
    g_7101A51DBC = 0x54484B41;
    g_7101A51DC0 = 0x434F4D50;
    g_7101A51DC4 = 0x54454D50;
    g_7101A51DC8 = 0;
    g_7101A51DCC = 0x41435456;
    g_7101A51DD0 = 0x49435456;
    g_7101A51DD4 = 0;
    g_7101A51DD8 = 0x41435456;
    g_7101A51DDC = 0x49435456;
    g_7101A51DE0 = 0x5844454C;
    g_7101A51DE4 = 0x4C414354;
    g_7101A51DE8 = 0x54414354;
    g_7101A51DEC = 0x41434D50;
    g_7101A51DF0 = 0x49434D50;
    g_7101A51DF4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A51E00 = ParseGuid("1e85abbf-382f-4f57-883c-4a4d55a031be", 0x24);
    g_7101A51E10.f_0 = 0xF1735348;
    g_7101A51E10.f_4 = 0;
    g_7101A51E10.f_C = 0;
    g_7101A51E24.f_0 = 0x8E3F9FA5;
    g_7101A51E24.f_4 = 0;
    g_7101A51E24.f_C = 0;
    g_7101A51E38.f_0 = 0x12D934F4;
    g_7101A51E38.f_4 = 0;
    g_7101A51E38.f_C = 0;
    g_7101A51E4C = 0xF5BE0D2B;
}
