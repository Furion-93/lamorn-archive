// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101878EF8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101878F0C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101878F20 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101878EA4;  // 0x7101878EA4
extern u64a4 g_7101878EE8;  // 0x7101878EE8
extern u64a4 g_7101878EF0;  // 0x7101878EF0
extern Obj_7101878EF8 g_7101878EF8;  // 0x7101878EF8
extern Obj_7101878F0C g_7101878F0C;  // 0x7101878F0C
extern Obj_7101878F20 g_7101878F20;  // 0x7101878F20
extern Guid g_7101878F38;  // 0x7101878F38
extern u32 g_7101878EAC;  // 0x7101878EAC
extern u32 g_7101878EB0;  // 0x7101878EB0
extern u32 g_7101878EB4;  // 0x7101878EB4
extern u32 g_7101878EB8;  // 0x7101878EB8
extern u32 g_7101878EBC;  // 0x7101878EBC
extern u32 g_7101878EC0;  // 0x7101878EC0
extern u32 g_7101878EC4;  // 0x7101878EC4
extern u32 g_7101878EC8;  // 0x7101878EC8
extern u32 g_7101878ECC;  // 0x7101878ECC
extern u32 g_7101878ED0;  // 0x7101878ED0
extern u32 g_7101878ED4;  // 0x7101878ED4
extern u32 g_7101878ED8;  // 0x7101878ED8
extern u32 g_7101878EDC;  // 0x7101878EDC
extern u32 g_7101878EE0;  // 0x7101878EE0
extern u32 g_7101878EE4;  // 0x7101878EE4
extern u32 g_7101878F48;  // 0x7101878F48

void Init_00E8AAA0() {  // 0x7100E8AAA0
    g_7101878EAC = 0;
    g_7101878EB0 = 0x54484B41;
    g_7101878EA4 = 0xFFFFFFFFFFFFFFFF;
    g_7101878EB4 = 0x434F4D50;
    g_7101878EB8 = 0x54454D50;
    g_7101878EBC = 0;
    g_7101878EC0 = 0x41435456;
    g_7101878EC4 = 0x49435456;
    g_7101878EC8 = 0;
    g_7101878ECC = 0x41435456;
    g_7101878ED0 = 0x49435456;
    g_7101878ED4 = 0x5844454C;
    g_7101878ED8 = 0x4C414354;
    g_7101878EDC = 0x54414354;
    g_7101878EE0 = 0x41434D50;
    g_7101878EE4 = 0x49434D50;
    g_7101878EE8 = 0xFFFFFFFFFFFFFFFF;
    g_7101878EF0 = 0xFFFFFFFFFFFFFFFF;
    g_7101878EF8.f_0 = 0xF1735348;
    g_7101878EF8.f_4 = 0;
    g_7101878EF8.f_C = 0;
    g_7101878F0C.f_0 = 0x8E3F9FA5;
    g_7101878F0C.f_4 = 0;
    g_7101878F0C.f_C = 0;
    g_7101878F20.f_0 = 0x12D934F4;
    g_7101878F20.f_4 = 0;
    g_7101878F20.f_C = 0;
    g_7101878F38 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101878F48 = 0;
}
