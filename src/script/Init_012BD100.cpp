// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A7222C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72240 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A72254 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A7222C g_7101A7222C;  // 0x7101A7222C
extern Obj_7101A72240 g_7101A72240;  // 0x7101A72240
extern Obj_7101A72254 g_7101A72254;  // 0x7101A72254
extern u32 g_7101A721F0;  // 0x7101A721F0
extern u32 g_7101A721F4;  // 0x7101A721F4
extern u32 g_7101A721F8;  // 0x7101A721F8
extern u32 g_7101A721FC;  // 0x7101A721FC
extern u32 g_7101A72200;  // 0x7101A72200
extern u32 g_7101A72204;  // 0x7101A72204
extern u32 g_7101A72208;  // 0x7101A72208
extern u32 g_7101A7220C;  // 0x7101A7220C
extern u32 g_7101A72210;  // 0x7101A72210
extern u32 g_7101A72214;  // 0x7101A72214
extern u32 g_7101A72218;  // 0x7101A72218
extern u32 g_7101A7221C;  // 0x7101A7221C
extern u32 g_7101A72220;  // 0x7101A72220
extern u32 g_7101A72224;  // 0x7101A72224
extern u32 g_7101A72228;  // 0x7101A72228
extern bool g_7101A72268;  // 0x7101A72268
void F_7100931E90(void*) __asm__("Fn_7100931E90");
void F_71008BEEE0(void*) __asm__("Fn_71008BEEE0");

// 0x71012BD100
void Init_012BD100() {
    g_7101A721F0 = 0;
    g_7101A721F4 = 0x54484B41;
    g_7101A721F8 = 0x434F4D50;
    g_7101A721FC = 0x54454D50;
    g_7101A72200 = 0;
    g_7101A72204 = 0x41435456;
    g_7101A72208 = 0x49435456;
    g_7101A7220C = 0;
    g_7101A72210 = 0x41435456;
    g_7101A72214 = 0x49435456;
    g_7101A72218 = 0x5844454C;
    g_7101A7221C = 0x4C414354;
    g_7101A72220 = 0x54414354;
    g_7101A72224 = 0x41434D50;
    g_7101A72228 = 0x49434D50;
    g_7101A7222C.f_0 = 0xF1735348;
    g_7101A7222C.f_4 = 0;
    g_7101A7222C.f_C = 0;
    g_7101A72240.f_0 = 0x8E3F9FA5;
    g_7101A72240.f_4 = 0;
    g_7101A72240.f_C = 0;
    g_7101A72254.f_0 = 0x12D934F4;
    g_7101A72254.f_4 = 0;
    g_7101A72254.f_C = 0;
    g_7101A72268 = RegisterLocalType(0x2CFF50C9, (const void*)&F_7100931E90,
                                     (const void*)&F_71008BEEE0);  // hot
}
