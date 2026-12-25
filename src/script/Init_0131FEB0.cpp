// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98B58 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98B6C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A98B80 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A98B58 g_7101A98B58;  // 0x7101A98B58
extern Obj_7101A98B6C g_7101A98B6C;  // 0x7101A98B6C
extern Obj_7101A98B80 g_7101A98B80;  // 0x7101A98B80
extern u32 g_7101A98B1C;  // 0x7101A98B1C
extern u32 g_7101A98B20;  // 0x7101A98B20
extern u32 g_7101A98B24;  // 0x7101A98B24
extern u32 g_7101A98B28;  // 0x7101A98B28
extern u32 g_7101A98B2C;  // 0x7101A98B2C
extern u32 g_7101A98B30;  // 0x7101A98B30
extern u32 g_7101A98B34;  // 0x7101A98B34
extern u32 g_7101A98B38;  // 0x7101A98B38
extern u32 g_7101A98B3C;  // 0x7101A98B3C
extern u32 g_7101A98B40;  // 0x7101A98B40
extern u32 g_7101A98B44;  // 0x7101A98B44
extern u32 g_7101A98B48;  // 0x7101A98B48
extern u32 g_7101A98B4C;  // 0x7101A98B4C
extern u32 g_7101A98B50;  // 0x7101A98B50
extern u32 g_7101A98B54;  // 0x7101A98B54
extern bool g_7101A98B94;  // 0x7101A98B94
void F_710131F770(void*) __asm__("Fn_710131F770");
void F_710131F810(void*) __asm__("Fn_710131F810");

// 0x710131FEB0
void Init_0131FEB0() {
    g_7101A98B1C = 0;
    g_7101A98B20 = 0x54484B41;
    g_7101A98B24 = 0x434F4D50;
    g_7101A98B28 = 0x54454D50;
    g_7101A98B2C = 0;
    g_7101A98B30 = 0x41435456;
    g_7101A98B34 = 0x49435456;
    g_7101A98B38 = 0;
    g_7101A98B3C = 0x41435456;
    g_7101A98B40 = 0x49435456;
    g_7101A98B44 = 0x5844454C;
    g_7101A98B48 = 0x4C414354;
    g_7101A98B4C = 0x54414354;
    g_7101A98B50 = 0x41434D50;
    g_7101A98B54 = 0x49434D50;
    g_7101A98B58.f_0 = 0xF1735348;
    g_7101A98B58.f_4 = 0;
    g_7101A98B58.f_C = 0;
    g_7101A98B6C.f_0 = 0x8E3F9FA5;
    g_7101A98B6C.f_4 = 0;
    g_7101A98B6C.f_C = 0;
    g_7101A98B80.f_0 = 0x12D934F4;
    g_7101A98B80.f_4 = 0;
    g_7101A98B80.f_C = 0;
    g_7101A98B94 = RegisterLocalType(0x14BE2E80, (const void*)&F_710131F770,
                                     (const void*)&F_710131F810);  // hot
}
