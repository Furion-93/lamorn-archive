// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EA0C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EA20 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198EA34 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198EA0C g_710198EA0C;  // 0x710198EA0C
extern Obj_710198EA20 g_710198EA20;  // 0x710198EA20
extern Obj_710198EA34 g_710198EA34;  // 0x710198EA34
extern u64a4 g_710198EA48;  // 0x710198EA48
extern u32 g_710198E9D0;  // 0x710198E9D0
extern u32 g_710198E9D4;  // 0x710198E9D4
extern u32 g_710198E9D8;  // 0x710198E9D8
extern u32 g_710198E9DC;  // 0x710198E9DC
extern u32 g_710198E9E0;  // 0x710198E9E0
extern u32 g_710198E9E4;  // 0x710198E9E4
extern u32 g_710198E9E8;  // 0x710198E9E8
extern u32 g_710198E9EC;  // 0x710198E9EC
extern u32 g_710198E9F0;  // 0x710198E9F0
extern u32 g_710198E9F4;  // 0x710198E9F4
extern u32 g_710198E9F8;  // 0x710198E9F8
extern u32 g_710198E9FC;  // 0x710198E9FC
extern u32 g_710198EA00;  // 0x710198EA00
extern u32 g_710198EA04;  // 0x710198EA04
extern u32 g_710198EA08;  // 0x710198EA08
extern bool g_710198EA50;  // 0x710198EA50
void F_7100C714F0(void*) __asm__("fn_7100C714F0");
void F_710067B820(void*) __asm__("fn_710067B820");

// 0x71011041F0
void Init_011041F0() {
    g_710198E9D0 = 0;
    g_710198E9D4 = 0x54484B41;
    g_710198E9D8 = 0x434F4D50;
    g_710198E9DC = 0x54454D50;
    g_710198E9E0 = 0;
    g_710198E9E4 = 0x41435456;
    g_710198E9E8 = 0x49435456;
    g_710198E9EC = 0;
    g_710198E9F0 = 0x41435456;
    g_710198E9F4 = 0x49435456;
    g_710198E9F8 = 0x5844454C;
    g_710198E9FC = 0x4C414354;
    g_710198EA00 = 0x54414354;
    g_710198EA04 = 0x41434D50;
    g_710198EA08 = 0x49434D50;
    g_710198EA0C.f_0 = 0xF1735348;
    g_710198EA0C.f_4 = 0;
    g_710198EA0C.f_C = 0;
    g_710198EA20.f_0 = 0x8E3F9FA5;
    g_710198EA20.f_4 = 0;
    g_710198EA20.f_C = 0;
    g_710198EA34.f_0 = 0x12D934F4;
    g_710198EA34.f_4 = 0;
    g_710198EA34.f_C = 0;
    g_710198EA48 = 0xFFFFFFFFFFFFFFFF;
    g_710198EA50 = RegisterType(0x14D66EED, (const void*)&F_7100C714F0,
                                (const void*)&F_710067B820);  // hot
}
