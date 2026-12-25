// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A90E8C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A90EA0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A90EB4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A92AF4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A92B18 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101A90E8C g_7101A90E8C;  // 0x7101A90E8C
extern Obj_7101A90EA0 g_7101A90EA0;  // 0x7101A90EA0
extern Obj_7101A90EB4 g_7101A90EB4;  // 0x7101A90EB4
extern u64a4 g_7101A90EC8;  // 0x7101A90EC8
extern Obj_7101A92AF4 g_7101A92AF4;  // 0x7101A92AF4
extern Guid g_7101A92B08;  // 0x7101A92B08
extern Obj_7101A92B18 g_7101A92B18;  // 0x7101A92B18
extern u32 g_7101A90E50;  // 0x7101A90E50
extern u32 g_7101A90E54;  // 0x7101A90E54
extern u32 g_7101A90E58;  // 0x7101A90E58
extern u32 g_7101A90E5C;  // 0x7101A90E5C
extern u32 g_7101A90E60;  // 0x7101A90E60
extern u32 g_7101A90E64;  // 0x7101A90E64
extern u32 g_7101A90E68;  // 0x7101A90E68
extern u32 g_7101A90E6C;  // 0x7101A90E6C
extern u32 g_7101A90E70;  // 0x7101A90E70
extern u32 g_7101A90E74;  // 0x7101A90E74
extern u32 g_7101A90E78;  // 0x7101A90E78
extern u32 g_7101A90E7C;  // 0x7101A90E7C
extern u32 g_7101A90E80;  // 0x7101A90E80
extern u32 g_7101A90E84;  // 0x7101A90E84
extern u32 g_7101A90E88;  // 0x7101A90E88
extern u32 g_7101A90ED0;  // 0x7101A90ED0
extern u32 g_7101A92B30;  // 0x7101A92B30
extern f32 g_7101A92B34;  // 0x7101A92B34
extern u32 g_7101A92B38;  // 0x7101A92B38
extern u32 g_7101A92B3C;  // 0x7101A92B3C
extern u32 g_7101A92B40;  // 0x7101A92B40
extern u32 g_7101A92B44;  // 0x7101A92B44
extern u32 g_7101A92B48;  // 0x7101A92B48
extern f32 g_7101A92B4C;  // 0x7101A92B4C
extern u32 g_7101A92B50;  // 0x7101A92B50
extern u32 g_7101A92B54;  // 0x7101A92B54
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern const u8 g_71013CB294[];  // 0x71013CB294
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_0130F530() {  // 0x710130F530
    g_7101A90E50 = 0;
    g_7101A90E54 = 0x54484B41;
    g_7101A90E58 = 0x434F4D50;
    g_7101A90E5C = 0x54454D50;
    g_7101A90E60 = 0;
    g_7101A90E64 = 0x41435456;
    g_7101A90E68 = 0x49435456;
    g_7101A90E6C = 0;
    g_7101A90E70 = 0x41435456;
    g_7101A90E74 = 0x49435456;
    g_7101A90E78 = 0x5844454C;
    g_7101A90E7C = 0x4C414354;
    g_7101A90E80 = 0x54414354;
    g_7101A90E84 = 0x41434D50;
    g_7101A90E88 = 0x49434D50;
    g_7101A90E8C.f_0 = 0xF1735348;
    g_7101A90E8C.f_4 = 0;
    g_7101A90E8C.f_C = 0;
    g_7101A90EA0.f_0 = 0x8E3F9FA5;
    g_7101A90EA0.f_4 = 0;
    g_7101A90EA0.f_C = 0;
    g_7101A90EB4.f_0 = 0x12D934F4;
    g_7101A90EB4.f_4 = 0;
    g_7101A90EB4.f_C = 0;
    g_7101A90EC8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A90ED0 = 0;
    g_7101A92AF4.f_0 = 0x69D08E75;
    g_7101A92AF4.f_4 = 0;
    g_7101A92AF4.f_C = 0;
    g_7101A92B08 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    __builtin_memcpy(&g_7101A92B18, g_71013CB294, 20);
    g_7101A92B18.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A92B18, &g_71017725E0);
    g_7101A92B30 = 0x6D5A7716;
    g_7101A92B34 = -2.272391839142074e-07f;
    g_7101A92B38 = 0x5F90D597;
    g_7101A92B3C = 0x2FB60106;
    g_7101A92B40 = 0x2E33B6EB;
    g_7101A92B44 = 0x88E18B7A;
    g_7101A92B48 = 0x1315B4A0;
    g_7101A92B4C = 12.876906394958496f;
    g_7101A92B50 = 0x91375678;
    g_7101A92B54 = 0x8BC186E5;
}

