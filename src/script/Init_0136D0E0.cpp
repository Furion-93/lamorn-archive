// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC7EA8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC7EBC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AC7ED0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Guid g_7101AC7E90;  // 0x7101AC7E90
extern u64a4 g_7101AC7EA0;  // 0x7101AC7EA0
extern Obj_7101AC7EA8 g_7101AC7EA8;  // 0x7101AC7EA8
extern Obj_7101AC7EBC g_7101AC7EBC;  // 0x7101AC7EBC
extern Obj_7101AC7ED0 g_7101AC7ED0;  // 0x7101AC7ED0
extern u32 g_7101AC7E54;  // 0x7101AC7E54
extern u32 g_7101AC7E58;  // 0x7101AC7E58
extern u32 g_7101AC7E5C;  // 0x7101AC7E5C
extern u32 g_7101AC7E60;  // 0x7101AC7E60
extern u32 g_7101AC7E64;  // 0x7101AC7E64
extern u32 g_7101AC7E68;  // 0x7101AC7E68
extern u32 g_7101AC7E6C;  // 0x7101AC7E6C
extern u32 g_7101AC7E70;  // 0x7101AC7E70
extern u32 g_7101AC7E74;  // 0x7101AC7E74
extern u32 g_7101AC7E78;  // 0x7101AC7E78
extern u32 g_7101AC7E7C;  // 0x7101AC7E7C
extern u32 g_7101AC7E80;  // 0x7101AC7E80
extern u32 g_7101AC7E84;  // 0x7101AC7E84
extern u32 g_7101AC7E88;  // 0x7101AC7E88
extern u32 g_7101AC7E8C;  // 0x7101AC7E8C
extern u32 g_7101AC7EE4;  // 0x7101AC7EE4
extern u32 g_7101AC9B08;  // 0x7101AC9B08
extern u32 g_7101AC9B0C;  // 0x7101AC9B0C
extern u32 g_7101AC9B10;  // 0x7101AC9B10

void Init_0136D0E0() {  // 0x710136D0E0
    g_7101AC7E54 = 0;
    g_7101AC7E58 = 0x54484B41;
    g_7101AC7E5C = 0x434F4D50;
    g_7101AC7E60 = 0x54454D50;
    g_7101AC7E64 = 0;
    g_7101AC7E68 = 0x41435456;
    g_7101AC7E6C = 0x49435456;
    g_7101AC7E70 = 0;
    g_7101AC7E74 = 0x41435456;
    g_7101AC7E78 = 0x49435456;
    g_7101AC7E7C = 0x5844454C;
    g_7101AC7E80 = 0x4C414354;
    g_7101AC7E84 = 0x54414354;
    g_7101AC7E88 = 0x41434D50;
    g_7101AC7E8C = 0x49434D50;
    g_7101AC7E90 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101AC7EA0 = 0xFFFFFFFFFFFFFFFF;
    g_7101AC7EA8.f_0 = 0xF1735348;
    g_7101AC7EA8.f_4 = 0;
    g_7101AC7EA8.f_C = 0;
    g_7101AC7EBC.f_0 = 0x8E3F9FA5;
    g_7101AC7EBC.f_4 = 0;
    g_7101AC7EBC.f_C = 0;
    g_7101AC7ED0.f_0 = 0x12D934F4;
    g_7101AC7ED0.f_4 = 0;
    g_7101AC7ED0.f_C = 0;
    g_7101AC7EE4 = 0;
    g_7101AC9B08 = 0x2CAF6EB6;
    g_7101AC9B0C = 0x258052D4;
    g_7101AC9B10 = 0xA1EB8611;
}
