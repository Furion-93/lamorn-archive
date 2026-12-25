// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A591B8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A591CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A591E0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A591B0;  // 0x7101A591B0
extern Obj_7101A591B8 g_7101A591B8;  // 0x7101A591B8
extern Obj_7101A591CC g_7101A591CC;  // 0x7101A591CC
extern Obj_7101A591E0 g_7101A591E0;  // 0x7101A591E0
extern u64a4 g_7101A591F4;  // 0x7101A591F4
extern Guid g_7101A59200;  // 0x7101A59200
extern u32 g_7101A59174;  // 0x7101A59174
extern u32 g_7101A59178;  // 0x7101A59178
extern u32 g_7101A5917C;  // 0x7101A5917C
extern u32 g_7101A59180;  // 0x7101A59180
extern u32 g_7101A59184;  // 0x7101A59184
extern u32 g_7101A59188;  // 0x7101A59188
extern u32 g_7101A5918C;  // 0x7101A5918C
extern u32 g_7101A59190;  // 0x7101A59190
extern u32 g_7101A59194;  // 0x7101A59194
extern u32 g_7101A59198;  // 0x7101A59198
extern u32 g_7101A5919C;  // 0x7101A5919C
extern u32 g_7101A591A0;  // 0x7101A591A0
extern u32 g_7101A591A4;  // 0x7101A591A4
extern u32 g_7101A591A8;  // 0x7101A591A8
extern u32 g_7101A591AC;  // 0x7101A591AC
extern u32 g_7101A59210;  // 0x7101A59210
extern u32 g_7101A5AE34;  // 0x7101A5AE34

void Init_0129D760() {  // 0x710129D760
    g_7101A59174 = 0;
    g_7101A59178 = 0x54484B41;
    g_7101A5917C = 0x434F4D50;
    g_7101A59180 = 0x54454D50;
    g_7101A59184 = 0;
    g_7101A59188 = 0x41435456;
    g_7101A5918C = 0x49435456;
    g_7101A59190 = 0;
    g_7101A59194 = 0x41435456;
    g_7101A59198 = 0x49435456;
    g_7101A5919C = 0x5844454C;
    g_7101A591A0 = 0x4C414354;
    g_7101A591A4 = 0x54414354;
    g_7101A591A8 = 0x41434D50;
    g_7101A591AC = 0x49434D50;
    g_7101A591B0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A591B8.f_0 = 0xF1735348;
    g_7101A591B8.f_4 = 0;
    g_7101A591B8.f_C = 0;
    g_7101A591CC.f_0 = 0x8E3F9FA5;
    g_7101A591CC.f_4 = 0;
    g_7101A591CC.f_C = 0;
    g_7101A591E0.f_0 = 0x12D934F4;
    g_7101A591E0.f_4 = 0;
    g_7101A591E0.f_C = 0;
    g_7101A591F4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A59200 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101A59210 = 0;
    g_7101A5AE34 = 0x1D155EA7;
}
