// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101974BE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101974BFC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101974C10 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101974BE8 g_7101974BE8;  // 0x7101974BE8
extern Obj_7101974BFC g_7101974BFC;  // 0x7101974BFC
extern Obj_7101974C10 g_7101974C10;  // 0x7101974C10
extern u32 g_7101974BAC;  // 0x7101974BAC
extern u32 g_7101974BB0;  // 0x7101974BB0
extern u32 g_7101974BB4;  // 0x7101974BB4
extern u32 g_7101974BB8;  // 0x7101974BB8
extern u32 g_7101974BBC;  // 0x7101974BBC
extern u32 g_7101974BC0;  // 0x7101974BC0
extern u32 g_7101974BC4;  // 0x7101974BC4
extern u32 g_7101974BC8;  // 0x7101974BC8
extern u32 g_7101974BCC;  // 0x7101974BCC
extern u32 g_7101974BD0;  // 0x7101974BD0
extern u32 g_7101974BD4;  // 0x7101974BD4
extern u32 g_7101974BD8;  // 0x7101974BD8
extern u32 g_7101974BDC;  // 0x7101974BDC
extern u32 g_7101974BE0;  // 0x7101974BE0
extern u32 g_7101974BE4;  // 0x7101974BE4
extern bool g_7101974C24;  // 0x7101974C24
void F_7100925E70(void*) __asm__("Fn_7100925E70");
void F_71008AB330(void*) __asm__("Fn_71008AB330");

// 0x7101040250
void Init_01040250() {
    g_7101974BAC = 0;
    g_7101974BB0 = 0x54484B41;
    g_7101974BB4 = 0x434F4D50;
    g_7101974BB8 = 0x54454D50;
    g_7101974BBC = 0;
    g_7101974BC0 = 0x41435456;
    g_7101974BC4 = 0x49435456;
    g_7101974BC8 = 0;
    g_7101974BCC = 0x41435456;
    g_7101974BD0 = 0x49435456;
    g_7101974BD4 = 0x5844454C;
    g_7101974BD8 = 0x4C414354;
    g_7101974BDC = 0x54414354;
    g_7101974BE0 = 0x41434D50;
    g_7101974BE4 = 0x49434D50;
    g_7101974BE8.f_0 = 0xF1735348;
    g_7101974BE8.f_4 = 0;
    g_7101974BE8.f_C = 0;
    g_7101974BFC.f_0 = 0x8E3F9FA5;
    g_7101974BFC.f_4 = 0;
    g_7101974BFC.f_C = 0;
    g_7101974C10.f_0 = 0x12D934F4;
    g_7101974C10.f_4 = 0;
    g_7101974C10.f_C = 0;
    g_7101974C24 = RegisterType(0xEA2E8C6, (const void*)&F_7100925E70,
                                (const void*)&F_71008AB330);  // hot
}
