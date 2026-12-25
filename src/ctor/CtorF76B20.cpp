// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F76520[] __asm__("g_7100F76520");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71018F9734[] __asm__("g_71018F9734");
extern u8 G_71018F973C[] __asm__("g_71018F973C");
extern u8 G_71018F9744[] __asm__("g_71018F9744") __attribute__((aligned(4)));
extern u8 G_71018F9748[] __asm__("g_71018F9748") __attribute__((aligned(8)));
extern u8 G_71018F974C[] __asm__("g_71018F974C") __attribute__((aligned(4)));
extern u8 G_71018F9750[] __asm__("g_71018F9750") __attribute__((aligned(8)));
extern u8 G_71018F9754[] __asm__("g_71018F9754") __attribute__((aligned(4)));
extern u8 G_71018F9758[] __asm__("g_71018F9758") __attribute__((aligned(8)));
extern u8 G_71018F975C[] __asm__("g_71018F975C") __attribute__((aligned(4)));
extern u8 G_71018F9760[] __asm__("g_71018F9760") __attribute__((aligned(8)));
extern u8 G_71018F9764[] __asm__("g_71018F9764") __attribute__((aligned(4)));
extern u8 G_71018F9768[] __asm__("g_71018F9768") __attribute__((aligned(8)));
extern u8 G_71018F976C[] __asm__("g_71018F976C") __attribute__((aligned(4)));
extern u8 G_71018F9770[] __asm__("g_71018F9770") __attribute__((aligned(8)));
extern u8 G_71018F9774[] __asm__("g_71018F9774") __attribute__((aligned(4)));
extern u8 G_71018F9778[] __asm__("g_71018F9778") __attribute__((aligned(8)));
extern u8 G_71018F977C[] __asm__("g_71018F977C") __attribute__((aligned(4)));
extern u8 G_71018F9780[] __asm__("g_71018F9780") __attribute__((aligned(8)));
extern u8 G_71018F9794[] __asm__("g_71018F9794") __attribute__((aligned(4)));
extern u8 G_71018F97A8[] __asm__("g_71018F97A8") __attribute__((aligned(8)));
extern u8 G_71018F97BC[] __asm__("g_71018F97BC") __attribute__((aligned(4)));
extern u8 G_71018F97D0[] __asm__("g_71018F97D0") __attribute__((aligned(8)));
extern u8 G_71018F97D4[] __asm__("g_71018F97D4") __attribute__((aligned(4)));
extern u8 G_71018F97D8[] __asm__("g_71018F97D8") __attribute__((aligned(8)));
extern u8 G_71018F97DC[] __asm__("g_71018F97DC") __attribute__((aligned(4)));
extern u8 G_71018F97E0[] __asm__("g_71018F97E0") __attribute__((aligned(8)));
extern u8 G_71018F97E4[] __asm__("g_71018F97E4") __attribute__((aligned(4)));
extern u8 G_71018F97E8[] __asm__("g_71018F97E8") __attribute__((aligned(8)));
extern u8 G_71018F97EC[] __asm__("g_71018F97EC") __attribute__((aligned(4)));
extern u8 G_71018F97F0[] __asm__("g_71018F97F0") __attribute__((aligned(8)));
extern u8 G_71018F97F4[] __asm__("g_71018F97F4") __attribute__((aligned(4)));
extern u8 G_71018F97F8[] __asm__("g_71018F97F8") __attribute__((aligned(8)));
extern u8 G_71018F9D00[] __asm__("g_71018F9D00") __attribute__((aligned(8)));
extern u8 G_71018F9D0C[] __asm__("g_71018F9D0C");
extern u8 G_71018F9D58[] __asm__("g_71018F9D58");
u64 Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");

struct ObjF76B20 {
    u8 mData[1];
};

u64 InitF76B20(ObjF76B20* self);

// 0x7100F76B20
u64 InitF76B20(ObjF76B20* self) {
    At<u32>(G_71018F9744, 0) = 0x0;
    At<u64>(G_71018F9734, 0) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(G_71018F973C, 0) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(G_71018F9748, 0) = 0x54484B41;
    At<u32>(G_71018F974C, 0) = 0x434F4D50;
    At<u32>(G_71018F9750, 0) = 0x54454D50;
    At<u32>(G_71018F9754, 0) = 0x0;
    At<u32>(G_71018F9758, 0) = 0x41435456;
    At<u32>(G_71018F975C, 0) = 0x49435456;
    At<u32>(G_71018F9760, 0) = 0x0;
    At<u32>(G_71018F9764, 0) = 0x41435456;
    At<u32>(G_71018F9768, 0) = 0x49435456;
    At<u32>(G_71018F976C, 0) = 0x5844454C;
    At<u32>(G_71018F9770, 0) = 0x4C414354;
    At<u32>(G_71018F9774, 0) = 0x54414354;
    At<u32>(G_71018F9778, 0) = 0x41434D50;
    At<u32>(G_71018F977C, 0) = 0x49434D50;
    At<u64>(G_71018F9780, 0x4) = 0x0;
    At<u64>(G_71018F9780, 0xC) = 0x0;
    At<u32>(G_71018F9780, 0) = 0x69D08E75;
    At<u64>(G_71018F9794, 0x4) = 0x0;
    At<u64>(G_71018F9794, 0xC) = 0x0;
    At<u32>(G_71018F9794, 0) = 0xF1735348;
    At<u64>(G_71018F97A8, 0x4) = 0x0;
    At<u32>(G_71018F97A8, 0) = 0x8E3F9FA5;
    At<u64>(G_71018F97A8, 0xC) = 0x0;
    At<u32>(G_71018F97BC, 0) = 0x12D934F4;
    At<u64>(G_71018F97BC, 0x4) = 0x0;
    At<u64>(G_71018F97BC, 0xC) = 0x0;
    At<u32>(G_71018F97D0, 0) = 0x5C4C4935;
    At<u32>(G_71018F97D4, 0) = 0x297A1DAC;
    At<u32>(G_71018F97D8, 0) = 0x30536849;
    At<u32>(G_71018F9D00, 0) = 0x0;
    At<u32>(G_71018F97DC, 0) = 0x4A772F6;
    At<u32>(G_71018F97E0, 0) = 0x6237AEC3;
    At<u8>(G_71018F9D00, 0x4) = 0x0;
    At<u32>(G_71018F97E4, 0) = 0x424C72DB;
    At<u32>(G_71018F97E8, 0) = 0xE134D23A;
    At<u32>(G_71018F9D00, 0x8) = 0x0;
    At<u32>(G_71018F97EC, 0) = 0xA7072AE8;
    At<u32>(G_71018F97F0, 0) = 0x907058E1;
    At<u32>(G_71018F97F4, 0) = 0x5872C9A6;
    At<u32>(G_71018F97F8, 0) = 0x0;
    At<u64>(G_71018F9D00, 0x50) = 0x0;
    At<u64>(G_71018F9D58, 0) = 0x0;
    At<void*>(G_71018F9D00, 0x60) = G_71018F9D0C;
    return Fn_7100015B50(G_7100F76520, G_71018F9D00, G_71017725E0);
}
