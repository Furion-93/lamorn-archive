// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C8FC0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C8FD4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018C8FE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CAC4C {
    u64 f_0;
    u64 f_8;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018CAC5C {
    u64 f_0;
    u64 f_8;
};

extern u64a4 g_71018C8FB0;  // 0x71018C8FB0
extern u64a4 g_71018C8FB8;  // 0x71018C8FB8
extern Obj_71018C8FC0 g_71018C8FC0;  // 0x71018C8FC0
extern Obj_71018C8FD4 g_71018C8FD4;  // 0x71018C8FD4
extern Obj_71018C8FE8 g_71018C8FE8;  // 0x71018C8FE8
extern Guid g_71018C9000;  // 0x71018C9000
extern Obj_71018CAC4C g_71018CAC4C;  // 0x71018CAC4C
extern Obj_71018CAC5C g_71018CAC5C;  // 0x71018CAC5C
extern u32 g_71018C8F74;  // 0x71018C8F74
extern u32 g_71018C8F78;  // 0x71018C8F78
extern u32 g_71018C8F7C;  // 0x71018C8F7C
extern u32 g_71018C8F80;  // 0x71018C8F80
extern u32 g_71018C8F84;  // 0x71018C8F84
extern u32 g_71018C8F88;  // 0x71018C8F88
extern u32 g_71018C8F8C;  // 0x71018C8F8C
extern u32 g_71018C8F90;  // 0x71018C8F90
extern u32 g_71018C8F94;  // 0x71018C8F94
extern u32 g_71018C8F98;  // 0x71018C8F98
extern u32 g_71018C8F9C;  // 0x71018C8F9C
extern u32 g_71018C8FA0;  // 0x71018C8FA0
extern u32 g_71018C8FA4;  // 0x71018C8FA4
extern u32 g_71018C8FA8;  // 0x71018C8FA8
extern u32 g_71018C8FAC;  // 0x71018C8FAC
extern u32 g_71018C9010;  // 0x71018C9010
extern f32 g_71018CAC38;  // 0x71018CAC38
extern u32 g_71018CAC3C;  // 0x71018CAC3C
extern u32 g_71018CAC40;  // 0x71018CAC40
extern f32 g_71018CAC44;  // 0x71018CAC44
extern f32 g_71018CAC48;  // 0x71018CAC48
extern u32 g_71018CAC34;  // 0x71018CAC34
extern u32 g_71018CAC6C;  // 0x71018CAC6C

void Init_00F3F4E0() {  // 0x7100F3F4E0
    g_71018C8F74 = 0;
    g_71018C8F78 = 0x54484B41;
    g_71018C8F7C = 0x434F4D50;
    g_71018C8F80 = 0x54454D50;
    g_71018C8F84 = 0;
    g_71018C8F88 = 0x41435456;
    g_71018C8F8C = 0x49435456;
    g_71018C8F90 = 0;
    g_71018C8F94 = 0x41435456;
    g_71018C8F98 = 0x49435456;
    g_71018C8F9C = 0x5844454C;
    g_71018C8FA0 = 0x4C414354;
    g_71018C8FA4 = 0x54414354;
    g_71018C8FA8 = 0x41434D50;
    g_71018C8FAC = 0x49434D50;
    g_71018C8FB0 = 0xFFFFFFFFFFFFFFFF;
    g_71018C8FB8 = 0xFFFFFFFFFFFFFFFF;
    g_71018C8FC0.f_C = 0;
    g_71018C8FC0.f_0 = 0xF1735348;
    g_71018C8FC0.f_4 = 0;
    g_71018C8FD4.f_C = 0;
    g_71018C8FD4.f_0 = 0x8E3F9FA5;
    g_71018C8FD4.f_4 = 0;
    g_71018C8FE8.f_C = 0;
    g_71018C8FE8.f_0 = 0x12D934F4;
    g_71018C8FE8.f_4 = 0;
    g_71018C9000 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018C9010 = 0;
    g_71018CAC38 = 54896.58203125f;
    g_71018CAC3C = 0x2A492646;
    g_71018CAC40 = 0xCFA6EC0E;
    g_71018CAC44 = -8.837228233460337e-05f;
    g_71018CAC48 = -10771838.0f;
    g_71018CAC34 = 0xB052DBDE;
    g_71018CAC4C = Obj_71018CAC4C{0, 0};
    g_71018CAC5C = Obj_71018CAC5C{0, 0};
    g_71018CAC6C = 0xB052DBDE;
}
