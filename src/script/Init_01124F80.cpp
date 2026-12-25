// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198FB88 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198FB9C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198FBB0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198FBC4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_710198FB88 g_710198FB88;  // 0x710198FB88
extern Obj_710198FB9C g_710198FB9C;  // 0x710198FB9C
extern Obj_710198FBB0 g_710198FBB0;  // 0x710198FBB0
extern Obj_710198FBC4 g_710198FBC4;  // 0x710198FBC4
extern u64a4 g_71019917FC;  // 0x71019917FC
extern u32 g_710198FB4C;  // 0x710198FB4C
extern u32 g_710198FB50;  // 0x710198FB50
extern u32 g_710198FB54;  // 0x710198FB54
extern u32 g_710198FB58;  // 0x710198FB58
extern u32 g_710198FB5C;  // 0x710198FB5C
extern u32 g_710198FB60;  // 0x710198FB60
extern u32 g_710198FB64;  // 0x710198FB64
extern u32 g_710198FB68;  // 0x710198FB68
extern u32 g_710198FB6C;  // 0x710198FB6C
extern u32 g_710198FB70;  // 0x710198FB70
extern u32 g_710198FB74;  // 0x710198FB74
extern u32 g_710198FB78;  // 0x710198FB78
extern u32 g_710198FB7C;  // 0x710198FB7C
extern u32 g_710198FB80;  // 0x710198FB80
extern u32 g_710198FB84;  // 0x710198FB84
extern u32 g_710198FBD8;  // 0x710198FBD8
extern bool g_7101991804;  // 0x7101991804
void F_71009BFC30(void*) __asm__("Fn_71009BFC30");
void F_71009A8A60(void*) __asm__("Fn_71009A8A60");

// 0x7101124F80
void Init_01124F80() {
    g_710198FB4C = 0;
    g_710198FB50 = 0x54484B41;
    g_710198FB54 = 0x434F4D50;
    g_710198FB58 = 0x54454D50;
    g_710198FB5C = 0;
    g_710198FB60 = 0x41435456;
    g_710198FB64 = 0x49435456;
    g_710198FB68 = 0;
    g_710198FB6C = 0x41435456;
    g_710198FB70 = 0x49435456;
    g_710198FB74 = 0x5844454C;
    g_710198FB78 = 0x4C414354;
    g_710198FB7C = 0x54414354;
    g_710198FB80 = 0x41434D50;
    g_710198FB84 = 0x49434D50;
    g_710198FB88.f_0 = 0x69D08E75;
    g_710198FB88.f_4 = 0;
    g_710198FB88.f_C = 0;
    g_710198FB9C.f_0 = 0xF1735348;
    g_710198FB9C.f_4 = 0;
    g_710198FB9C.f_C = 0;
    g_710198FBB0.f_0 = 0x8E3F9FA5;
    g_710198FBB0.f_4 = 0;
    g_710198FBB0.f_C = 0;
    g_710198FBC4.f_0 = 0x12D934F4;
    g_710198FBC4.f_4 = 0;
    g_710198FBC4.f_C = 0;
    g_710198FBD8 = 0;
    g_71019917FC = 0xFFFFFFFFFFFFFFFF;
    g_7101991804 = RegisterType(0xA6491363, (const void*)&F_71009BFC30,
                                (const void*)&F_71009A8A60);  // hot
}
