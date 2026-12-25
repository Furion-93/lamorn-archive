// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A83184 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A83198 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A831AC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101A83184 g_7101A83184;  // 0x7101A83184
extern Obj_7101A83198 g_7101A83198;  // 0x7101A83198
extern Obj_7101A831AC g_7101A831AC;  // 0x7101A831AC
extern u64a4 g_7101A831C0;  // 0x7101A831C0
extern u32 g_7101A83148;  // 0x7101A83148
extern u32 g_7101A8314C;  // 0x7101A8314C
extern u32 g_7101A83150;  // 0x7101A83150
extern u32 g_7101A83154;  // 0x7101A83154
extern u32 g_7101A83158;  // 0x7101A83158
extern u32 g_7101A8315C;  // 0x7101A8315C
extern u32 g_7101A83160;  // 0x7101A83160
extern u32 g_7101A83164;  // 0x7101A83164
extern u32 g_7101A83168;  // 0x7101A83168
extern u32 g_7101A8316C;  // 0x7101A8316C
extern u32 g_7101A83170;  // 0x7101A83170
extern u32 g_7101A83174;  // 0x7101A83174
extern u32 g_7101A83178;  // 0x7101A83178
extern u32 g_7101A8317C;  // 0x7101A8317C
extern u32 g_7101A83180;  // 0x7101A83180
extern bool g_7101A831C8;  // 0x7101A831C8
void F_7100D03510(void*) __asm__("fn_7100D03510");
void F_71012E2B10(void*) __asm__("fn_71012E2B10");

// 0x71012E3210
void Init_012E3210() {
    g_7101A83148 = 0;
    g_7101A8314C = 0x54484B41;
    g_7101A83150 = 0x434F4D50;
    g_7101A83154 = 0x54454D50;
    g_7101A83158 = 0;
    g_7101A8315C = 0x41435456;
    g_7101A83160 = 0x49435456;
    g_7101A83164 = 0;
    g_7101A83168 = 0x41435456;
    g_7101A8316C = 0x49435456;
    g_7101A83170 = 0x5844454C;
    g_7101A83174 = 0x4C414354;
    g_7101A83178 = 0x54414354;
    g_7101A8317C = 0x41434D50;
    g_7101A83180 = 0x49434D50;
    g_7101A83184.f_0 = 0xF1735348;
    g_7101A83184.f_4 = 0;
    g_7101A83184.f_C = 0;
    g_7101A83198.f_0 = 0x8E3F9FA5;
    g_7101A83198.f_4 = 0;
    g_7101A83198.f_C = 0;
    g_7101A831AC.f_0 = 0x12D934F4;
    g_7101A831AC.f_4 = 0;
    g_7101A831AC.f_C = 0;
    g_7101A831C0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A831C8 = RegisterLocalType(0xF18E94DC, (const void*)&F_7100D03510,
                                     (const void*)&F_71012E2B10);  // hot
}
