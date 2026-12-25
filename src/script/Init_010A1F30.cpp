// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101986AE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101986AFC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101986B10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101986AE8 g_7101986AE8;  // 0x7101986AE8
extern Obj_7101986AFC g_7101986AFC;  // 0x7101986AFC
extern Obj_7101986B10 g_7101986B10;  // 0x7101986B10
extern u32 g_7101986AAC;  // 0x7101986AAC
extern u32 g_7101986AB0;  // 0x7101986AB0
extern u32 g_7101986AB4;  // 0x7101986AB4
extern u32 g_7101986AB8;  // 0x7101986AB8
extern u32 g_7101986ABC;  // 0x7101986ABC
extern u32 g_7101986AC0;  // 0x7101986AC0
extern u32 g_7101986AC4;  // 0x7101986AC4
extern u32 g_7101986AC8;  // 0x7101986AC8
extern u32 g_7101986ACC;  // 0x7101986ACC
extern u32 g_7101986AD0;  // 0x7101986AD0
extern u32 g_7101986AD4;  // 0x7101986AD4
extern u32 g_7101986AD8;  // 0x7101986AD8
extern u32 g_7101986ADC;  // 0x7101986ADC
extern u32 g_7101986AE0;  // 0x7101986AE0
extern u32 g_7101986AE4;  // 0x7101986AE4
extern bool g_7101986B24;  // 0x7101986B24
void F_7100C659F0(void*) __asm__("fn_7100C659F0");
void F_71010A18F0(void*) __asm__("fn_71010A18F0");

// 0x71010A1F30
void Init_010A1F30() {
    g_7101986AAC = 0;
    g_7101986AB0 = 0x54484B41;
    g_7101986AB4 = 0x434F4D50;
    g_7101986AB8 = 0x54454D50;
    g_7101986ABC = 0;
    g_7101986AC0 = 0x41435456;
    g_7101986AC4 = 0x49435456;
    g_7101986AC8 = 0;
    g_7101986ACC = 0x41435456;
    g_7101986AD0 = 0x49435456;
    g_7101986AD4 = 0x5844454C;
    g_7101986AD8 = 0x4C414354;
    g_7101986ADC = 0x54414354;
    g_7101986AE0 = 0x41434D50;
    g_7101986AE4 = 0x49434D50;
    g_7101986AE8.f_0 = 0xF1735348;
    g_7101986AE8.f_4 = 0;
    g_7101986AE8.f_C = 0;
    g_7101986AFC.f_0 = 0x8E3F9FA5;
    g_7101986AFC.f_4 = 0;
    g_7101986AFC.f_C = 0;
    g_7101986B10.f_0 = 0x12D934F4;
    g_7101986B10.f_4 = 0;
    g_7101986B10.f_C = 0;
    g_7101986B24 = RegisterType(0x9F17D292, (const void*)&F_7100C659F0,
                                (const void*)&F_71010A18F0);  // hot
}
