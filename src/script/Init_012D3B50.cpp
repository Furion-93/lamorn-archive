// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77EE4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77EF8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A77F0C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A77EE4 g_7101A77EE4;  // 0x7101A77EE4
extern Obj_7101A77EF8 g_7101A77EF8;  // 0x7101A77EF8
extern Obj_7101A77F0C g_7101A77F0C;  // 0x7101A77F0C
extern u32 g_7101A77EA8;  // 0x7101A77EA8
extern u32 g_7101A77EAC;  // 0x7101A77EAC
extern u32 g_7101A77EB0;  // 0x7101A77EB0
extern u32 g_7101A77EB4;  // 0x7101A77EB4
extern u32 g_7101A77EB8;  // 0x7101A77EB8
extern u32 g_7101A77EBC;  // 0x7101A77EBC
extern u32 g_7101A77EC0;  // 0x7101A77EC0
extern u32 g_7101A77EC4;  // 0x7101A77EC4
extern u32 g_7101A77EC8;  // 0x7101A77EC8
extern u32 g_7101A77ECC;  // 0x7101A77ECC
extern u32 g_7101A77ED0;  // 0x7101A77ED0
extern u32 g_7101A77ED4;  // 0x7101A77ED4
extern u32 g_7101A77ED8;  // 0x7101A77ED8
extern u32 g_7101A77EDC;  // 0x7101A77EDC
extern u32 g_7101A77EE0;  // 0x7101A77EE0
extern bool g_7101A77F20;  // 0x7101A77F20
void F_71012D3470(void*) __asm__("Fn_71012D3470");
void F_71012D3510(void*) __asm__("Fn_71012D3510");

// 0x71012D3B50
void Init_012D3B50() {
    g_7101A77EA8 = 0;
    g_7101A77EAC = 0x54484B41;
    g_7101A77EB0 = 0x434F4D50;
    g_7101A77EB4 = 0x54454D50;
    g_7101A77EB8 = 0;
    g_7101A77EBC = 0x41435456;
    g_7101A77EC0 = 0x49435456;
    g_7101A77EC4 = 0;
    g_7101A77EC8 = 0x41435456;
    g_7101A77ECC = 0x49435456;
    g_7101A77ED0 = 0x5844454C;
    g_7101A77ED4 = 0x4C414354;
    g_7101A77ED8 = 0x54414354;
    g_7101A77EDC = 0x41434D50;
    g_7101A77EE0 = 0x49434D50;
    g_7101A77EE4.f_0 = 0xF1735348;
    g_7101A77EE4.f_4 = 0;
    g_7101A77EE4.f_C = 0;
    g_7101A77EF8.f_0 = 0x8E3F9FA5;
    g_7101A77EF8.f_4 = 0;
    g_7101A77EF8.f_C = 0;
    g_7101A77F0C.f_0 = 0x12D934F4;
    g_7101A77F0C.f_4 = 0;
    g_7101A77F0C.f_C = 0;
    g_7101A77F20 = RegisterLocalType(0x543A7C, (const void*)&F_71012D3470,
                                     (const void*)&F_71012D3510);  // hot
}
