// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198697C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198697C g_710198697C;  // 0x710198697C
extern u32 g_7101986940;  // 0x7101986940
extern u32 g_7101986944;  // 0x7101986944
extern u32 g_7101986948;  // 0x7101986948
extern u32 g_710198694C;  // 0x710198694C
extern u32 g_7101986950;  // 0x7101986950
extern u32 g_7101986954;  // 0x7101986954
extern u32 g_7101986958;  // 0x7101986958
extern u32 g_710198695C;  // 0x710198695C
extern u32 g_7101986960;  // 0x7101986960
extern u32 g_7101986964;  // 0x7101986964
extern u32 g_7101986968;  // 0x7101986968
extern u32 g_710198696C;  // 0x710198696C
extern u32 g_7101986970;  // 0x7101986970
extern u32 g_7101986974;  // 0x7101986974
extern u32 g_7101986978;  // 0x7101986978
extern bool g_7101986990;  // 0x7101986990
void F_71006E16E0(void*) __asm__("Fn_71006E16E0");
void F_7100624700(void*) __asm__("Fn_7100624700");

// 0x710109F820
void Init_0109F820() {
    g_7101986940 = 0;
    g_7101986944 = 0x54484B41;
    g_7101986948 = 0x434F4D50;
    g_710198694C = 0x54454D50;
    g_7101986950 = 0;
    g_7101986954 = 0x41435456;
    g_7101986958 = 0x49435456;
    g_710198695C = 0;
    g_7101986960 = 0x41435456;
    g_7101986964 = 0x49435456;
    g_7101986968 = 0x5844454C;
    g_710198696C = 0x4C414354;
    g_7101986970 = 0x54414354;
    g_7101986974 = 0x41434D50;
    g_7101986978 = 0x49434D50;
    g_710198697C.f_0 = 0x69D08E75;
    g_710198697C.f_4 = 0;
    g_710198697C.f_C = 0;
    g_7101986990 = RegisterType(0x3609F421, (const void*)&F_71006E16E0,
                                (const void*)&F_7100624700);  // hot
}
