// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E914 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E928 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198E93C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198E914 g_710198E914;  // 0x710198E914
extern Obj_710198E928 g_710198E928;  // 0x710198E928
extern Obj_710198E93C g_710198E93C;  // 0x710198E93C
extern u32 g_710198E8D8;  // 0x710198E8D8
extern u32 g_710198E8DC;  // 0x710198E8DC
extern u32 g_710198E8E0;  // 0x710198E8E0
extern u32 g_710198E8E4;  // 0x710198E8E4
extern u32 g_710198E8E8;  // 0x710198E8E8
extern u32 g_710198E8EC;  // 0x710198E8EC
extern u32 g_710198E8F0;  // 0x710198E8F0
extern u32 g_710198E8F4;  // 0x710198E8F4
extern u32 g_710198E8F8;  // 0x710198E8F8
extern u32 g_710198E8FC;  // 0x710198E8FC
extern u32 g_710198E900;  // 0x710198E900
extern u32 g_710198E904;  // 0x710198E904
extern u32 g_710198E908;  // 0x710198E908
extern u32 g_710198E90C;  // 0x710198E90C
extern u32 g_710198E910;  // 0x710198E910
extern bool g_710198E950;  // 0x710198E950
void F_7100932510(void*) __asm__("Fn_7100932510");
void F_7100955DF0(void*) __asm__("Fn_7100955DF0");

// 0x7101102B40
void Init_01102B40() {
    g_710198E8D8 = 0;
    g_710198E8DC = 0x54484B41;
    g_710198E8E0 = 0x434F4D50;
    g_710198E8E4 = 0x54454D50;
    g_710198E8E8 = 0;
    g_710198E8EC = 0x41435456;
    g_710198E8F0 = 0x49435456;
    g_710198E8F4 = 0;
    g_710198E8F8 = 0x41435456;
    g_710198E8FC = 0x49435456;
    g_710198E900 = 0x5844454C;
    g_710198E904 = 0x4C414354;
    g_710198E908 = 0x54414354;
    g_710198E90C = 0x41434D50;
    g_710198E910 = 0x49434D50;
    g_710198E914.f_0 = 0xF1735348;
    g_710198E914.f_4 = 0;
    g_710198E914.f_C = 0;
    g_710198E928.f_0 = 0x8E3F9FA5;
    g_710198E928.f_4 = 0;
    g_710198E928.f_C = 0;
    g_710198E93C.f_0 = 0x12D934F4;
    g_710198E93C.f_4 = 0;
    g_710198E93C.f_C = 0;
    g_710198E950 = RegisterType(0xDA2446A7, (const void*)&F_7100932510,
                                (const void*)&F_7100955DF0);  // hot
}
