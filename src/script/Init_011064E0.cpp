// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EB90 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EBA4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EBB8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198EB90 g_710198EB90;  // 0x710198EB90
extern Obj_710198EBA4 g_710198EBA4;  // 0x710198EBA4
extern Obj_710198EBB8 g_710198EBB8;  // 0x710198EBB8
extern u32 g_710198EB54;  // 0x710198EB54
extern u32 g_710198EB58;  // 0x710198EB58
extern u32 g_710198EB5C;  // 0x710198EB5C
extern u32 g_710198EB60;  // 0x710198EB60
extern u32 g_710198EB64;  // 0x710198EB64
extern u32 g_710198EB68;  // 0x710198EB68
extern u32 g_710198EB6C;  // 0x710198EB6C
extern u32 g_710198EB70;  // 0x710198EB70
extern u32 g_710198EB74;  // 0x710198EB74
extern u32 g_710198EB78;  // 0x710198EB78
extern u32 g_710198EB7C;  // 0x710198EB7C
extern u32 g_710198EB80;  // 0x710198EB80
extern u32 g_710198EB84;  // 0x710198EB84
extern u32 g_710198EB88;  // 0x710198EB88
extern u32 g_710198EB8C;  // 0x710198EB8C
extern bool g_710198EBCC;  // 0x710198EBCC
void F_710092B540(void*) __asm__("Fn_710092B540");
void F_7100937E20(void*) __asm__("Fn_7100937E20");

// 0x71011064E0
void Init_011064E0() {
    g_710198EB54 = 0;
    g_710198EB58 = 0x54484B41;
    g_710198EB5C = 0x434F4D50;
    g_710198EB60 = 0x54454D50;
    g_710198EB64 = 0;
    g_710198EB68 = 0x41435456;
    g_710198EB6C = 0x49435456;
    g_710198EB70 = 0;
    g_710198EB74 = 0x41435456;
    g_710198EB78 = 0x49435456;
    g_710198EB7C = 0x5844454C;
    g_710198EB80 = 0x4C414354;
    g_710198EB84 = 0x54414354;
    g_710198EB88 = 0x41434D50;
    g_710198EB8C = 0x49434D50;
    g_710198EB90.f_0 = 0xF1735348;
    g_710198EB90.f_4 = 0;
    g_710198EB90.f_C = 0;
    g_710198EBA4.f_0 = 0x8E3F9FA5;
    g_710198EBA4.f_4 = 0;
    g_710198EBA4.f_C = 0;
    g_710198EBB8.f_0 = 0x12D934F4;
    g_710198EBB8.f_4 = 0;
    g_710198EBB8.f_C = 0;
    g_710198EBCC = RegisterType(0xBE2BE2F1, (const void*)&F_710092B540,
                                (const void*)&F_7100937E20);  // hot
}
