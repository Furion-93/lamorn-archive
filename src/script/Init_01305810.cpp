// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8ECE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8ECFC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8ED10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A8ECE8 g_7101A8ECE8;  // 0x7101A8ECE8
extern Obj_7101A8ECFC g_7101A8ECFC;  // 0x7101A8ECFC
extern Obj_7101A8ED10 g_7101A8ED10;  // 0x7101A8ED10
extern u32 g_7101A8ECAC;  // 0x7101A8ECAC
extern u32 g_7101A8ECB0;  // 0x7101A8ECB0
extern u32 g_7101A8ECB4;  // 0x7101A8ECB4
extern u32 g_7101A8ECB8;  // 0x7101A8ECB8
extern u32 g_7101A8ECBC;  // 0x7101A8ECBC
extern u32 g_7101A8ECC0;  // 0x7101A8ECC0
extern u32 g_7101A8ECC4;  // 0x7101A8ECC4
extern u32 g_7101A8ECC8;  // 0x7101A8ECC8
extern u32 g_7101A8ECCC;  // 0x7101A8ECCC
extern u32 g_7101A8ECD0;  // 0x7101A8ECD0
extern u32 g_7101A8ECD4;  // 0x7101A8ECD4
extern u32 g_7101A8ECD8;  // 0x7101A8ECD8
extern u32 g_7101A8ECDC;  // 0x7101A8ECDC
extern u32 g_7101A8ECE0;  // 0x7101A8ECE0
extern u32 g_7101A8ECE4;  // 0x7101A8ECE4
extern bool g_7101A8ED24;  // 0x7101A8ED24
void F_7100ADBA70(void*) __asm__("Fn_7100ADBA70");
void F_7100ADD830(void*) __asm__("Fn_7100ADD830");

// 0x7101305810
void Init_01305810() {
    g_7101A8ECAC = 0;
    g_7101A8ECB0 = 0x54484B41;
    g_7101A8ECB4 = 0x434F4D50;
    g_7101A8ECB8 = 0x54454D50;
    g_7101A8ECBC = 0;
    g_7101A8ECC0 = 0x41435456;
    g_7101A8ECC4 = 0x49435456;
    g_7101A8ECC8 = 0;
    g_7101A8ECCC = 0x41435456;
    g_7101A8ECD0 = 0x49435456;
    g_7101A8ECD4 = 0x5844454C;
    g_7101A8ECD8 = 0x4C414354;
    g_7101A8ECDC = 0x54414354;
    g_7101A8ECE0 = 0x41434D50;
    g_7101A8ECE4 = 0x49434D50;
    g_7101A8ECE8.f_0 = 0xF1735348;
    g_7101A8ECE8.f_4 = 0;
    g_7101A8ECE8.f_C = 0;
    g_7101A8ECFC.f_0 = 0x8E3F9FA5;
    g_7101A8ECFC.f_4 = 0;
    g_7101A8ECFC.f_C = 0;
    g_7101A8ED10.f_0 = 0x12D934F4;
    g_7101A8ED10.f_4 = 0;
    g_7101A8ED10.f_C = 0;
    g_7101A8ED24 = RegisterLocalType(0xE6978D8A, (const void*)&F_7100ADBA70,
                                     (const void*)&F_7100ADD830);  // hot
}
