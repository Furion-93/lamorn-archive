// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710195A8B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710195A8C4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710195A8D8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710195A8A0;  // 0x710195A8A0
extern u64a4 g_710195A8A8;  // 0x710195A8A8
extern Obj_710195A8B0 g_710195A8B0;  // 0x710195A8B0
extern Obj_710195A8C4 g_710195A8C4;  // 0x710195A8C4
extern Obj_710195A8D8 g_710195A8D8;  // 0x710195A8D8
extern Guid g_710195A8F0;  // 0x710195A8F0
extern u32 g_710195A864;  // 0x710195A864
extern u32 g_710195A868;  // 0x710195A868
extern u32 g_710195A86C;  // 0x710195A86C
extern u32 g_710195A870;  // 0x710195A870
extern u32 g_710195A874;  // 0x710195A874
extern u32 g_710195A878;  // 0x710195A878
extern u32 g_710195A87C;  // 0x710195A87C
extern u32 g_710195A880;  // 0x710195A880
extern u32 g_710195A884;  // 0x710195A884
extern u32 g_710195A888;  // 0x710195A888
extern u32 g_710195A88C;  // 0x710195A88C
extern u32 g_710195A890;  // 0x710195A890
extern u32 g_710195A894;  // 0x710195A894
extern u32 g_710195A898;  // 0x710195A898
extern u32 g_710195A89C;  // 0x710195A89C
extern u32 g_710195A900;  // 0x710195A900
extern f32 g_710195C524;  // 0x710195C524
extern u32 g_710195C528;  // 0x710195C528
extern u32 g_710195C52C;  // 0x710195C52C
extern u32 g_710195C530;  // 0x710195C530
extern u32 g_710195C534;  // 0x710195C534
extern f32 g_710195C538;  // 0x710195C538
extern u32 g_710195C53C;  // 0x710195C53C

void Init_0100CFF0() {  // 0x710100CFF0
    g_710195A864 = 0;
    g_710195A868 = 0x54484B41;
    g_710195A86C = 0x434F4D50;
    g_710195A870 = 0x54454D50;
    g_710195A874 = 0;
    g_710195A878 = 0x41435456;
    g_710195A87C = 0x49435456;
    g_710195A880 = 0;
    g_710195A884 = 0x41435456;
    g_710195A888 = 0x49435456;
    g_710195A88C = 0x5844454C;
    g_710195A890 = 0x4C414354;
    g_710195A894 = 0x54414354;
    g_710195A898 = 0x41434D50;
    g_710195A89C = 0x49434D50;
    g_710195A8A0 = 0xFFFFFFFFFFFFFFFF;
    g_710195A8A8 = 0xFFFFFFFFFFFFFFFF;
    g_710195A8B0.f_C = 0;
    g_710195A8B0.f_0 = 0xF1735348;
    g_710195A8B0.f_4 = 0;
    g_710195A8C4.f_C = 0;
    g_710195A8C4.f_0 = 0x8E3F9FA5;
    g_710195A8C4.f_4 = 0;
    g_710195A8D8.f_C = 0;
    g_710195A8D8.f_0 = 0x12D934F4;
    g_710195A8D8.f_4 = 0;
    g_710195A8F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_710195A900 = 0;
    g_710195C524 = -156.7178497314453f;
    g_710195C528 = 0x934A4B98;
    g_710195C52C = 0x757FFE45;
    g_710195C530 = 0x5DC30E70;
    g_710195C534 = 0xAE8298E9;
    g_710195C538 = 185894.984375f;
    g_710195C53C = 0x74437C0B;
}
