// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EA90 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EAA4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EAB8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198EA90 g_710198EA90;  // 0x710198EA90
extern Obj_710198EAA4 g_710198EAA4;  // 0x710198EAA4
extern Obj_710198EAB8 g_710198EAB8;  // 0x710198EAB8
extern u64a4 g_710198EACC;  // 0x710198EACC
extern u32 g_710198EA54;  // 0x710198EA54
extern u32 g_710198EA58;  // 0x710198EA58
extern u32 g_710198EA5C;  // 0x710198EA5C
extern u32 g_710198EA60;  // 0x710198EA60
extern u32 g_710198EA64;  // 0x710198EA64
extern u32 g_710198EA68;  // 0x710198EA68
extern u32 g_710198EA6C;  // 0x710198EA6C
extern u32 g_710198EA70;  // 0x710198EA70
extern u32 g_710198EA74;  // 0x710198EA74
extern u32 g_710198EA78;  // 0x710198EA78
extern u32 g_710198EA7C;  // 0x710198EA7C
extern u32 g_710198EA80;  // 0x710198EA80
extern u32 g_710198EA84;  // 0x710198EA84
extern u32 g_710198EA88;  // 0x710198EA88
extern u32 g_710198EA8C;  // 0x710198EA8C
extern bool g_710198EAD4;  // 0x710198EAD4
void F_71006DA520(void*) __asm__("Fn_71006DA520");
void F_71006D3420(void*) __asm__("Fn_71006D3420");

// 0x7101104920
void Init_01104920() {
    g_710198EA54 = 0;
    g_710198EA58 = 0x54484B41;
    g_710198EA5C = 0x434F4D50;
    g_710198EA60 = 0x54454D50;
    g_710198EA64 = 0;
    g_710198EA68 = 0x41435456;
    g_710198EA6C = 0x49435456;
    g_710198EA70 = 0;
    g_710198EA74 = 0x41435456;
    g_710198EA78 = 0x49435456;
    g_710198EA7C = 0x5844454C;
    g_710198EA80 = 0x4C414354;
    g_710198EA84 = 0x54414354;
    g_710198EA88 = 0x41434D50;
    g_710198EA8C = 0x49434D50;
    g_710198EA90.f_0 = 0xF1735348;
    g_710198EA90.f_4 = 0;
    g_710198EA90.f_C = 0;
    g_710198EAA4.f_0 = 0x8E3F9FA5;
    g_710198EAA4.f_4 = 0;
    g_710198EAA4.f_C = 0;
    g_710198EAB8.f_0 = 0x12D934F4;
    g_710198EAB8.f_4 = 0;
    g_710198EAB8.f_C = 0;
    g_710198EACC = 0xFFFFFFFFFFFFFFFF;
    g_710198EAD4 = RegisterType(0xA9C784AE, (const void*)&F_71006DA520,
                                (const void*)&F_71006D3420);  // hot
}
