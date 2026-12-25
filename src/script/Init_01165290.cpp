// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A7078 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A708C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A70A0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019A702C;  // 0x71019A702C
extern u64a4 g_71019A7070;  // 0x71019A7070
extern Obj_71019A7078 g_71019A7078;  // 0x71019A7078
extern Obj_71019A708C g_71019A708C;  // 0x71019A708C
extern Obj_71019A70A0 g_71019A70A0;  // 0x71019A70A0
extern Guid g_71019A70B8;  // 0x71019A70B8
extern u32 g_71019A7034;  // 0x71019A7034
extern u32 g_71019A7038;  // 0x71019A7038
extern u32 g_71019A703C;  // 0x71019A703C
extern u32 g_71019A7040;  // 0x71019A7040
extern u32 g_71019A7044;  // 0x71019A7044
extern u32 g_71019A7048;  // 0x71019A7048
extern u32 g_71019A704C;  // 0x71019A704C
extern u32 g_71019A7050;  // 0x71019A7050
extern u32 g_71019A7054;  // 0x71019A7054
extern u32 g_71019A7058;  // 0x71019A7058
extern u32 g_71019A705C;  // 0x71019A705C
extern u32 g_71019A7060;  // 0x71019A7060
extern u32 g_71019A7064;  // 0x71019A7064
extern u32 g_71019A7068;  // 0x71019A7068
extern u32 g_71019A706C;  // 0x71019A706C
extern u32 g_71019A70C8;  // 0x71019A70C8
extern bool g_71019A8CEC;  // 0x71019A8CEC
void F_7100A18D80(void*) __asm__("Fn_7100A18D80");
void F_710099A1F0(void*) __asm__("Fn_710099A1F0");

// 0x7101165290
void Init_01165290() {
    g_71019A7034 = 0;
    g_71019A7038 = 0x54484B41;
    g_71019A702C = 0xFFFFFFFFFFFFFFFF;
    g_71019A703C = 0x434F4D50;
    g_71019A7040 = 0x54454D50;
    g_71019A7044 = 0;
    g_71019A7048 = 0x41435456;
    g_71019A704C = 0x49435456;
    g_71019A7050 = 0;
    g_71019A7054 = 0x41435456;
    g_71019A7058 = 0x49435456;
    g_71019A705C = 0x5844454C;
    g_71019A7060 = 0x4C414354;
    g_71019A7064 = 0x54414354;
    g_71019A7068 = 0x41434D50;
    g_71019A706C = 0x49434D50;
    g_71019A7070 = 0xFFFFFFFFFFFFFFFF;
    g_71019A7078.f_0 = 0xF1735348;
    g_71019A7078.f_4 = 0;
    g_71019A7078.f_C = 0;
    g_71019A708C.f_0 = 0x8E3F9FA5;
    g_71019A708C.f_4 = 0;
    g_71019A708C.f_C = 0;
    g_71019A70A0.f_0 = 0x12D934F4;
    g_71019A70A0.f_4 = 0;
    g_71019A70A0.f_C = 0;
    g_71019A70B8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019A70C8 = 0;
    g_71019A8CEC = RegisterType(0xDA12F861, (const void*)&F_7100A18D80,
                                (const void*)&F_710099A1F0);  // hot
}
