// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019518D0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019518E4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019518F8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_71019518D0 g_71019518D0;  // 0x71019518D0
extern Obj_71019518E4 g_71019518E4;  // 0x71019518E4
extern Obj_71019518F8 g_71019518F8;  // 0x71019518F8
extern u64a4 g_710195190C;  // 0x710195190C
extern u64a4 g_7101953538;  // 0x7101953538
extern Guid g_7101953540;  // 0x7101953540
extern u32 g_7101951894;  // 0x7101951894
extern u32 g_7101951898;  // 0x7101951898
extern u32 g_710195189C;  // 0x710195189C
extern u32 g_71019518A0;  // 0x71019518A0
extern u32 g_71019518A4;  // 0x71019518A4
extern u32 g_71019518A8;  // 0x71019518A8
extern u32 g_71019518AC;  // 0x71019518AC
extern u32 g_71019518B0;  // 0x71019518B0
extern u32 g_71019518B4;  // 0x71019518B4
extern u32 g_71019518B8;  // 0x71019518B8
extern u32 g_71019518BC;  // 0x71019518BC
extern u32 g_71019518C0;  // 0x71019518C0
extern u32 g_71019518C4;  // 0x71019518C4
extern u32 g_71019518C8;  // 0x71019518C8
extern u32 g_71019518CC;  // 0x71019518CC
extern u32 g_7101951914;  // 0x7101951914
extern u32 g_7101953550;  // 0x7101953550
extern u32 g_7101953554;  // 0x7101953554

void Init_00FFAC80() {  // 0x7100FFAC80
    g_7101951894 = 0;
    g_7101951898 = 0x54484B41;
    g_710195189C = 0x434F4D50;
    g_71019518A0 = 0x54454D50;
    g_71019518A4 = 0;
    g_71019518A8 = 0x41435456;
    g_71019518AC = 0x49435456;
    g_71019518B0 = 0;
    g_71019518B4 = 0x41435456;
    g_71019518B8 = 0x49435456;
    g_71019518BC = 0x5844454C;
    g_71019518C0 = 0x4C414354;
    g_71019518C4 = 0x54414354;
    g_71019518C8 = 0x41434D50;
    g_71019518CC = 0x49434D50;
    g_71019518D0.f_0 = 0xF1735348;
    g_71019518D0.f_4 = 0;
    g_71019518D0.f_C = 0;
    g_71019518E4.f_0 = 0x8E3F9FA5;
    g_71019518E4.f_4 = 0;
    g_71019518E4.f_C = 0;
    g_71019518F8.f_0 = 0x12D934F4;
    g_71019518F8.f_4 = 0;
    g_71019518F8.f_C = 0;
    g_710195190C = 0xFFFFFFFFFFFFFFFF;
    g_7101951914 = 0;
    g_7101953538 = 0xFFFFFFFFFFFFFFFF;
    g_7101953540 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_7101953550 = 0xA106EC64;
    g_7101953554 = 0x88036231;
}
