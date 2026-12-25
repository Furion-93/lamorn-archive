// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A04DA8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A04DBC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A04DD0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A04D8C;  // 0x7101A04D8C
extern Guid g_7101A04D98;  // 0x7101A04D98
extern Obj_7101A04DA8 g_7101A04DA8;  // 0x7101A04DA8
extern Obj_7101A04DBC g_7101A04DBC;  // 0x7101A04DBC
extern Obj_7101A04DD0 g_7101A04DD0;  // 0x7101A04DD0
extern u32 g_7101A04D50;  // 0x7101A04D50
extern u32 g_7101A04D54;  // 0x7101A04D54
extern u32 g_7101A04D58;  // 0x7101A04D58
extern u32 g_7101A04D5C;  // 0x7101A04D5C
extern u32 g_7101A04D60;  // 0x7101A04D60
extern u32 g_7101A04D64;  // 0x7101A04D64
extern u32 g_7101A04D68;  // 0x7101A04D68
extern u32 g_7101A04D6C;  // 0x7101A04D6C
extern u32 g_7101A04D70;  // 0x7101A04D70
extern u32 g_7101A04D74;  // 0x7101A04D74
extern u32 g_7101A04D78;  // 0x7101A04D78
extern u32 g_7101A04D7C;  // 0x7101A04D7C
extern u32 g_7101A04D80;  // 0x7101A04D80
extern u32 g_7101A04D84;  // 0x7101A04D84
extern u32 g_7101A04D88;  // 0x7101A04D88
extern u32 g_7101A04DE4;  // 0x7101A04DE4
extern u32 g_7101A04DE8;  // 0x7101A04DE8
extern u32 g_7101A04DEC;  // 0x7101A04DEC
extern u32 g_7101A04DF0;  // 0x7101A04DF0
extern u32 g_7101A04DF4;  // 0x7101A04DF4
extern f32 g_7101A04DF8;  // 0x7101A04DF8
extern f32 g_7101A04DFC;  // 0x7101A04DFC

void Init_0123B610() {  // 0x710123B610
    g_7101A04D50 = 0;
    g_7101A04D54 = 0x54484B41;
    g_7101A04D58 = 0x434F4D50;
    g_7101A04D5C = 0x54454D50;
    g_7101A04D60 = 0;
    g_7101A04D64 = 0x41435456;
    g_7101A04D68 = 0x49435456;
    g_7101A04D6C = 0;
    g_7101A04D70 = 0x41435456;
    g_7101A04D74 = 0x49435456;
    g_7101A04D78 = 0x5844454C;
    g_7101A04D7C = 0x4C414354;
    g_7101A04D80 = 0x54414354;
    g_7101A04D84 = 0x41434D50;
    g_7101A04D88 = 0x49434D50;
    g_7101A04D8C = 0xFFFFFFFFFFFFFFFF;
    g_7101A04D98 = ParseGuid("8251ceb6-4f38-4400-aa14-343527958a12", 0x24);
    g_7101A04DA8.f_0 = 0xF1735348;
    g_7101A04DA8.f_4 = 0;
    g_7101A04DA8.f_C = 0;
    g_7101A04DBC.f_0 = 0x8E3F9FA5;
    g_7101A04DBC.f_4 = 0;
    g_7101A04DBC.f_C = 0;
    g_7101A04DD0.f_0 = 0x12D934F4;
    g_7101A04DD0.f_4 = 0;
    g_7101A04DD0.f_C = 0;
    g_7101A04DE4 = 0x1B8EBBB5;
    g_7101A04DE8 = 0xFA77F1E;
    g_7101A04DEC = 0xF208285D;
    g_7101A04DF0 = 0x26EB5BA0;
    g_7101A04DF4 = 0x676A183C;
    g_7101A04DF8 = 0.3604200780391693f;
    g_7101A04DFC = -77801.90625f;
}
