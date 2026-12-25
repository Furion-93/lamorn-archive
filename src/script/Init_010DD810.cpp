// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D920 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D934 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198D948 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198D910;  // 0x710198D910
extern u64a4 g_710198D918;  // 0x710198D918
extern Obj_710198D920 g_710198D920;  // 0x710198D920
extern Obj_710198D934 g_710198D934;  // 0x710198D934
extern Obj_710198D948 g_710198D948;  // 0x710198D948
extern u32 g_710198D8D4;  // 0x710198D8D4
extern u32 g_710198D8D8;  // 0x710198D8D8
extern u32 g_710198D8DC;  // 0x710198D8DC
extern u32 g_710198D8E0;  // 0x710198D8E0
extern u32 g_710198D8E4;  // 0x710198D8E4
extern u32 g_710198D8E8;  // 0x710198D8E8
extern u32 g_710198D8EC;  // 0x710198D8EC
extern u32 g_710198D8F0;  // 0x710198D8F0
extern u32 g_710198D8F4;  // 0x710198D8F4
extern u32 g_710198D8F8;  // 0x710198D8F8
extern u32 g_710198D8FC;  // 0x710198D8FC
extern u32 g_710198D900;  // 0x710198D900
extern u32 g_710198D904;  // 0x710198D904
extern u32 g_710198D908;  // 0x710198D908
extern u32 g_710198D90C;  // 0x710198D90C
extern bool g_710198D95C;  // 0x710198D95C
void F_710073B780(void*) __asm__("Fn_710073B780");
void F_710088B520(void*) __asm__("Fn_710088B520");

// 0x71010DD810
void Init_010DD810() {
    g_710198D8D4 = 0;
    g_710198D8D8 = 0x54484B41;
    g_710198D8DC = 0x434F4D50;
    g_710198D8E0 = 0x54454D50;
    g_710198D8E4 = 0;
    g_710198D8E8 = 0x41435456;
    g_710198D8EC = 0x49435456;
    g_710198D8F0 = 0;
    g_710198D8F4 = 0x41435456;
    g_710198D8F8 = 0x49435456;
    g_710198D8FC = 0x5844454C;
    g_710198D900 = 0x4C414354;
    g_710198D904 = 0x54414354;
    g_710198D908 = 0x41434D50;
    g_710198D90C = 0x49434D50;
    g_710198D910 = 0xFFFFFFFFFFFFFFFF;
    g_710198D918 = 0xFFFFFFFFFFFFFFFF;
    g_710198D920.f_C = 0;
    g_710198D920.f_0 = 0xF1735348;
    g_710198D920.f_4 = 0;
    g_710198D934.f_0 = 0x8E3F9FA5;
    g_710198D934.f_4 = 0;
    g_710198D934.f_C = 0;
    g_710198D948.f_0 = 0x12D934F4;
    g_710198D948.f_4 = 0;
    g_710198D948.f_C = 0;
    g_710198D95C = RegisterType(0x5B1F21A3, (const void*)&F_710073B780,
                                (const void*)&F_710088B520);  // hot
}
