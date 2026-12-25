// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710190DA2C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190DA40 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710190DA54 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710190DA1C;  // 0x710190DA1C
extern u64a4 g_710190DA24;  // 0x710190DA24
extern Obj_710190DA2C g_710190DA2C;  // 0x710190DA2C
extern Obj_710190DA40 g_710190DA40;  // 0x710190DA40
extern Obj_710190DA54 g_710190DA54;  // 0x710190DA54
extern Guid g_710190DA98;  // 0x710190DA98
extern u32 g_710190D9E0;  // 0x710190D9E0
extern u32 g_710190D9E4;  // 0x710190D9E4
extern u32 g_710190D9E8;  // 0x710190D9E8
extern u32 g_710190D9EC;  // 0x710190D9EC
extern u32 g_710190D9F0;  // 0x710190D9F0
extern u32 g_710190D9F4;  // 0x710190D9F4
extern u32 g_710190D9F8;  // 0x710190D9F8
extern u32 g_710190D9FC;  // 0x710190D9FC
extern u32 g_710190DA00;  // 0x710190DA00
extern u32 g_710190DA04;  // 0x710190DA04
extern u32 g_710190DA08;  // 0x710190DA08
extern u32 g_710190DA0C;  // 0x710190DA0C
extern u32 g_710190DA10;  // 0x710190DA10
extern u32 g_710190DA14;  // 0x710190DA14
extern u32 g_710190DA18;  // 0x710190DA18
extern u32 g_710190DA68;  // 0x710190DA68
extern u32 g_710190DA6C;  // 0x710190DA6C
extern u32 g_710190DA70;  // 0x710190DA70
extern u32 g_710190DA74;  // 0x710190DA74
extern u32 g_710190DA78;  // 0x710190DA78
extern u32 g_710190DA7C;  // 0x710190DA7C
extern u32 g_710190DA80;  // 0x710190DA80
extern u32 g_710190DA84;  // 0x710190DA84
extern u32 g_710190DA88;  // 0x710190DA88
extern u32 g_710190DA8C;  // 0x710190DA8C
extern u32 g_710190DA90;  // 0x710190DA90

void Init_00F954F0() {  // 0x7100F954F0
    g_710190D9E0 = 0;
    g_710190D9E4 = 0x54484B41;
    g_710190D9E8 = 0x434F4D50;
    g_710190D9EC = 0x54454D50;
    g_710190D9F0 = 0;
    g_710190D9F4 = 0x41435456;
    g_710190D9F8 = 0x49435456;
    g_710190D9FC = 0;
    g_710190DA00 = 0x41435456;
    g_710190DA04 = 0x49435456;
    g_710190DA08 = 0x5844454C;
    g_710190DA0C = 0x4C414354;
    g_710190DA10 = 0x54414354;
    g_710190DA14 = 0x41434D50;
    g_710190DA18 = 0x49434D50;
    g_710190DA1C = 0xFFFFFFFFFFFFFFFF;
    g_710190DA24 = 0xFFFFFFFFFFFFFFFF;
    g_710190DA2C.f_C = 0;
    g_710190DA2C.f_0 = 0xF1735348;
    g_710190DA2C.f_4 = 0;
    g_710190DA40.f_C = 0;
    g_710190DA40.f_0 = 0x8E3F9FA5;
    g_710190DA40.f_4 = 0;
    g_710190DA54.f_C = 0;
    g_710190DA54.f_0 = 0x12D934F4;
    g_710190DA54.f_4 = 0;
    g_710190DA68 = 0xD3A9707;
    g_710190DA6C = 0x204472DB;
    g_710190DA70 = 0x7AC936E8;
    g_710190DA74 = 0xE94E524D;
    g_710190DA78 = 0x6156731F;
    g_710190DA7C = 0x888FD820;
    g_710190DA80 = 0xDF18CA7A;
    g_710190DA84 = 0x50B99F3E;
    g_710190DA88 = 0x993359C4;
    g_710190DA8C = 0x4CA766EA;
    g_710190DA90 = 0x12D77235;
    g_710190DA98 = ParseGuid("9e78fb34-9c20-4c48-8544-5f96d60365d7", 0x24);
}
