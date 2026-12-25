// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A574DC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A574F8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A5750C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A57520 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A574D4;  // 0x7101A574D4
extern Obj_7101A574DC g_7101A574DC;  // 0x7101A574DC
extern u64a4 g_7101A574F0;  // 0x7101A574F0
extern Obj_7101A574F8 g_7101A574F8;  // 0x7101A574F8
extern Obj_7101A5750C g_7101A5750C;  // 0x7101A5750C
extern Obj_7101A57520 g_7101A57520;  // 0x7101A57520
extern Guid g_7101A57538;  // 0x7101A57538
extern u32 g_7101A57498;  // 0x7101A57498
extern u32 g_7101A5749C;  // 0x7101A5749C
extern u32 g_7101A574A0;  // 0x7101A574A0
extern u32 g_7101A574A4;  // 0x7101A574A4
extern u32 g_7101A574A8;  // 0x7101A574A8
extern u32 g_7101A574AC;  // 0x7101A574AC
extern u32 g_7101A574B0;  // 0x7101A574B0
extern u32 g_7101A574B4;  // 0x7101A574B4
extern u32 g_7101A574B8;  // 0x7101A574B8
extern u32 g_7101A574BC;  // 0x7101A574BC
extern u32 g_7101A574C0;  // 0x7101A574C0
extern u32 g_7101A574C4;  // 0x7101A574C4
extern u32 g_7101A574C8;  // 0x7101A574C8
extern u32 g_7101A574CC;  // 0x7101A574CC
extern u32 g_7101A574D0;  // 0x7101A574D0
extern u32 g_7101A57548;  // 0x7101A57548
extern u32 g_7101A5916C;  // 0x7101A5916C
extern u32 g_7101A59170;  // 0x7101A59170

void Init_0129CD50() {  // 0x710129CD50
    g_7101A57498 = 0;
    g_7101A5749C = 0x54484B41;
    g_7101A574A0 = 0x434F4D50;
    g_7101A574A4 = 0x54454D50;
    g_7101A574A8 = 0;
    g_7101A574AC = 0x41435456;
    g_7101A574B0 = 0x49435456;
    g_7101A574B4 = 0;
    g_7101A574B8 = 0x41435456;
    g_7101A574BC = 0x49435456;
    g_7101A574C0 = 0x5844454C;
    g_7101A574C4 = 0x4C414354;
    g_7101A574C8 = 0x54414354;
    g_7101A574CC = 0x41434D50;
    g_7101A574D0 = 0x49434D50;
    g_7101A574D4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A574DC.f_0 = 0x69D08E75;
    g_7101A574DC.f_4 = 0;
    g_7101A574DC.f_C = 0;
    g_7101A574F0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A574F8.f_0 = 0xF1735348;
    g_7101A574F8.f_4 = 0;
    g_7101A574F8.f_C = 0;
    g_7101A5750C.f_0 = 0x8E3F9FA5;
    g_7101A5750C.f_4 = 0;
    g_7101A5750C.f_C = 0;
    g_7101A57520.f_0 = 0x12D934F4;
    g_7101A57520.f_4 = 0;
    g_7101A57520.f_C = 0;
    g_7101A57538 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A57548 = 0;
    g_7101A5916C = 0x5D7405D;
    g_7101A59170 = 0xF6D0DBED;
}
