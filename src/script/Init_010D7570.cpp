// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989C58 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989C6C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101989C80 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101989C48;  // 0x7101989C48
extern u64a4 g_7101989C50;  // 0x7101989C50
extern Obj_7101989C58 g_7101989C58;  // 0x7101989C58
extern Obj_7101989C6C g_7101989C6C;  // 0x7101989C6C
extern Obj_7101989C80 g_7101989C80;  // 0x7101989C80
extern u32 g_7101989C0C;  // 0x7101989C0C
extern u32 g_7101989C10;  // 0x7101989C10
extern u32 g_7101989C14;  // 0x7101989C14
extern u32 g_7101989C18;  // 0x7101989C18
extern u32 g_7101989C1C;  // 0x7101989C1C
extern u32 g_7101989C20;  // 0x7101989C20
extern u32 g_7101989C24;  // 0x7101989C24
extern u32 g_7101989C28;  // 0x7101989C28
extern u32 g_7101989C2C;  // 0x7101989C2C
extern u32 g_7101989C30;  // 0x7101989C30
extern u32 g_7101989C34;  // 0x7101989C34
extern u32 g_7101989C38;  // 0x7101989C38
extern u32 g_7101989C3C;  // 0x7101989C3C
extern u32 g_7101989C40;  // 0x7101989C40
extern u32 g_7101989C44;  // 0x7101989C44
extern bool g_7101989C94;  // 0x7101989C94
void F_7100B3E8F0(void*) __asm__("Fn_7100B3E8F0");
void F_7100B52AF0(void*) __asm__("Fn_7100B52AF0");

// 0x71010D7570
void Init_010D7570() {
    g_7101989C0C = 0;
    g_7101989C10 = 0x54484B41;
    g_7101989C14 = 0x434F4D50;
    g_7101989C18 = 0x54454D50;
    g_7101989C1C = 0;
    g_7101989C20 = 0x41435456;
    g_7101989C24 = 0x49435456;
    g_7101989C28 = 0;
    g_7101989C2C = 0x41435456;
    g_7101989C30 = 0x49435456;
    g_7101989C34 = 0x5844454C;
    g_7101989C38 = 0x4C414354;
    g_7101989C3C = 0x54414354;
    g_7101989C40 = 0x41434D50;
    g_7101989C44 = 0x49434D50;
    g_7101989C48 = 0xFFFFFFFFFFFFFFFF;
    g_7101989C50 = 0xFFFFFFFFFFFFFFFF;
    g_7101989C58.f_C = 0;
    g_7101989C58.f_0 = 0xF1735348;
    g_7101989C58.f_4 = 0;
    g_7101989C6C.f_0 = 0x8E3F9FA5;
    g_7101989C6C.f_4 = 0;
    g_7101989C6C.f_C = 0;
    g_7101989C80.f_0 = 0x12D934F4;
    g_7101989C80.f_4 = 0;
    g_7101989C80.f_C = 0;
    g_7101989C94 = RegisterType(0xEFB3C0B1, (const void*)&F_7100B3E8F0,
                                (const void*)&F_7100B52AF0);  // hot
}
