// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A96688 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A9669C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A966B0 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A966CC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_7101A96688 g_7101A96688;  // 0x7101A96688
extern Obj_7101A9669C g_7101A9669C;  // 0x7101A9669C
extern Obj_7101A966B0 g_7101A966B0;  // 0x7101A966B0
extern u64a4 g_7101A966C4;  // 0x7101A966C4
extern Obj_7101A966CC g_7101A966CC;  // 0x7101A966CC
extern u32 g_7101A9664C;  // 0x7101A9664C
extern u32 g_7101A96650;  // 0x7101A96650
extern u32 g_7101A96654;  // 0x7101A96654
extern u32 g_7101A96658;  // 0x7101A96658
extern u32 g_7101A9665C;  // 0x7101A9665C
extern u32 g_7101A96660;  // 0x7101A96660
extern u32 g_7101A96664;  // 0x7101A96664
extern u32 g_7101A96668;  // 0x7101A96668
extern u32 g_7101A9666C;  // 0x7101A9666C
extern u32 g_7101A96670;  // 0x7101A96670
extern u32 g_7101A96674;  // 0x7101A96674
extern u32 g_7101A96678;  // 0x7101A96678
extern u32 g_7101A9667C;  // 0x7101A9667C
extern u32 g_7101A96680;  // 0x7101A96680
extern u32 g_7101A96684;  // 0x7101A96684
extern u32 g_7101A966E4;  // 0x7101A966E4
extern bool g_7101A98308;  // 0x7101A98308
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0
void F_7100ABC640(void*) __asm__("Fn_7100ABC640");
void F_7100A76F40(void*) __asm__("Fn_7100A76F40");

// 0x71013152D0
void Init_013152D0() {
    g_7101A9664C = 0;
    g_7101A96650 = 0x54484B41;
    g_7101A96654 = 0x434F4D50;
    g_7101A96658 = 0x54454D50;
    g_7101A9665C = 0;
    g_7101A96660 = 0x41435456;
    g_7101A96664 = 0x49435456;
    g_7101A96668 = 0;
    g_7101A9666C = 0x41435456;
    g_7101A96670 = 0x49435456;
    g_7101A96674 = 0x5844454C;
    g_7101A96678 = 0x4C414354;
    g_7101A9667C = 0x54414354;
    g_7101A96680 = 0x41434D50;
    g_7101A96684 = 0x49434D50;
    g_7101A96688.f_0 = 0xF1735348;
    g_7101A96688.f_4 = 0;
    g_7101A96688.f_C = 0;
    g_7101A9669C.f_0 = 0x8E3F9FA5;
    g_7101A9669C.f_4 = 0;
    g_7101A9669C.f_C = 0;
    g_7101A966B0.f_0 = 0x12D934F4;
    g_7101A966B0.f_4 = 0;
    g_7101A966B0.f_C = 0;
    g_7101A966C4 = 0xFFFFFFFFFFFFFFFF;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_7101A966CC, r_71001CFE90, 20);
    g_7101A966CC.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A966CC, &g_71017725E0);
    g_7101A966E4 = 0;
    g_7101A98308 = RegisterLocalType(0x31EC47BB, (const void*)&F_7100ABC640,
                                     (const void*)&F_7100A76F40);  // hot
}
