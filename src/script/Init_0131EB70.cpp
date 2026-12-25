// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern Guid g_7101A98A68;  // 0x7101A98A68
extern u64a4 g_7101A98A78;  // 0x7101A98A78
extern u32 g_7101A98A2C;  // 0x7101A98A2C
extern u32 g_7101A98A30;  // 0x7101A98A30
extern u32 g_7101A98A34;  // 0x7101A98A34
extern u32 g_7101A98A38;  // 0x7101A98A38
extern u32 g_7101A98A3C;  // 0x7101A98A3C
extern u32 g_7101A98A40;  // 0x7101A98A40
extern u32 g_7101A98A44;  // 0x7101A98A44
extern u32 g_7101A98A48;  // 0x7101A98A48
extern u32 g_7101A98A4C;  // 0x7101A98A4C
extern u32 g_7101A98A50;  // 0x7101A98A50
extern u32 g_7101A98A54;  // 0x7101A98A54
extern u32 g_7101A98A58;  // 0x7101A98A58
extern u32 g_7101A98A5C;  // 0x7101A98A5C
extern u32 g_7101A98A60;  // 0x7101A98A60
extern u32 g_7101A98A64;  // 0x7101A98A64
extern bool g_7101A98A80;  // 0x7101A98A80
void F_710061C350(void*) __asm__("Fn_710061C350");
void F_7100711220(void*) __asm__("Fn_7100711220");

// 0x710131EB70
void Init_0131EB70() {
    g_7101A98A2C = 0;
    g_7101A98A30 = 0x54484B41;
    g_7101A98A34 = 0x434F4D50;
    g_7101A98A38 = 0x54454D50;
    g_7101A98A3C = 0;
    g_7101A98A40 = 0x41435456;
    g_7101A98A44 = 0x49435456;
    g_7101A98A48 = 0;
    g_7101A98A4C = 0x41435456;
    g_7101A98A50 = 0x49435456;
    g_7101A98A54 = 0x5844454C;
    g_7101A98A58 = 0x4C414354;
    g_7101A98A5C = 0x54414354;
    g_7101A98A60 = 0x41434D50;
    g_7101A98A64 = 0x49434D50;
    g_7101A98A68 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A98A78 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98A80 = RegisterLocalType(0xF639AAF6, (const void*)&F_710061C350,
                                     (const void*)&F_7100711220);  // hot
}
