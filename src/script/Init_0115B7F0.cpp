// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A3154 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A3168 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019A317C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019A3144;  // 0x71019A3144
extern u64a4 g_71019A314C;  // 0x71019A314C
extern Obj_71019A3154 g_71019A3154;  // 0x71019A3154
extern Obj_71019A3168 g_71019A3168;  // 0x71019A3168
extern Obj_71019A317C g_71019A317C;  // 0x71019A317C
extern Guid g_71019A3190;  // 0x71019A3190
extern u32 g_71019A3108;  // 0x71019A3108
extern u32 g_71019A310C;  // 0x71019A310C
extern u32 g_71019A3110;  // 0x71019A3110
extern u32 g_71019A3114;  // 0x71019A3114
extern u32 g_71019A3118;  // 0x71019A3118
extern u32 g_71019A311C;  // 0x71019A311C
extern u32 g_71019A3120;  // 0x71019A3120
extern u32 g_71019A3124;  // 0x71019A3124
extern u32 g_71019A3128;  // 0x71019A3128
extern u32 g_71019A312C;  // 0x71019A312C
extern u32 g_71019A3130;  // 0x71019A3130
extern u32 g_71019A3134;  // 0x71019A3134
extern u32 g_71019A3138;  // 0x71019A3138
extern u32 g_71019A313C;  // 0x71019A313C
extern u32 g_71019A3140;  // 0x71019A3140
extern u32 g_71019A31A0;  // 0x71019A31A0
extern bool g_71019A4DC4;  // 0x71019A4DC4
void F_710085F8C0(void*) __asm__("Fn_710085F8C0");
void F_710079CC90(void*) __asm__("Fn_710079CC90");

// 0x710115B7F0
void Init_0115B7F0() {
    g_71019A3108 = 0;
    g_71019A310C = 0x54484B41;
    g_71019A3110 = 0x434F4D50;
    g_71019A3114 = 0x54454D50;
    g_71019A3118 = 0;
    g_71019A311C = 0x41435456;
    g_71019A3120 = 0x49435456;
    g_71019A3124 = 0;
    g_71019A3128 = 0x41435456;
    g_71019A312C = 0x49435456;
    g_71019A3130 = 0x5844454C;
    g_71019A3134 = 0x4C414354;
    g_71019A3138 = 0x54414354;
    g_71019A313C = 0x41434D50;
    g_71019A3140 = 0x49434D50;
    g_71019A3144 = 0xFFFFFFFFFFFFFFFF;
    g_71019A314C = 0xFFFFFFFFFFFFFFFF;
    g_71019A3154.f_C = 0;
    g_71019A3154.f_0 = 0xF1735348;
    g_71019A3154.f_4 = 0;
    g_71019A3168.f_0 = 0x8E3F9FA5;
    g_71019A3168.f_4 = 0;
    g_71019A3168.f_C = 0;
    g_71019A317C.f_0 = 0x12D934F4;
    g_71019A317C.f_4 = 0;
    g_71019A317C.f_C = 0;
    g_71019A3190 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019A31A0 = 0;
    g_71019A4DC4 = RegisterType(0xA8E624EB, (const void*)&F_710085F8C0,
                                (const void*)&F_710079CC90);  // hot
}
