// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100ECBAB0[] __asm__("g_7100ECBAB0");
extern u8 G_71013A9FA4[] __asm__("g_71013A9FA4");  // "424EA566-E6F4-4C65-8E6B-E6CDE8A1E753"
extern u8 G_71013B79C1[] __asm__("g_71013B79C1");  // "741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE"
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710188D9E8[] __asm__("g_710188D9E8") __attribute__((aligned(8)));
extern u8 G_710188D9EC[] __asm__("g_710188D9EC") __attribute__((aligned(4)));
extern u8 G_710188D9F0[] __asm__("g_710188D9F0") __attribute__((aligned(8)));
extern u8 G_710188D9F4[] __asm__("g_710188D9F4") __attribute__((aligned(4)));
extern u8 G_710188D9F8[] __asm__("g_710188D9F8") __attribute__((aligned(8)));
extern u8 G_710188D9FC[] __asm__("g_710188D9FC") __attribute__((aligned(4)));
extern u8 G_710188DA00[] __asm__("g_710188DA00") __attribute__((aligned(8)));
extern u8 G_710188DA04[] __asm__("g_710188DA04") __attribute__((aligned(4)));
extern u8 G_710188DA08[] __asm__("g_710188DA08") __attribute__((aligned(8)));
extern u8 G_710188DA0C[] __asm__("g_710188DA0C") __attribute__((aligned(4)));
extern u8 G_710188DA10[] __asm__("g_710188DA10") __attribute__((aligned(8)));
extern u8 G_710188DA14[] __asm__("g_710188DA14") __attribute__((aligned(4)));
extern u8 G_710188DA18[] __asm__("g_710188DA18") __attribute__((aligned(8)));
extern u8 G_710188DA1C[] __asm__("g_710188DA1C") __attribute__((aligned(4)));
extern u8 G_710188DA20[] __asm__("g_710188DA20") __attribute__((aligned(8)));
extern u8 G_710188DA24[] __asm__("g_710188DA24") __attribute__((aligned(4)));
extern u8 G_710188DA38[] __asm__("g_710188DA38") __attribute__((aligned(8)));
extern u8 G_710188DA4C[] __asm__("g_710188DA4C") __attribute__((aligned(4)));
extern ENGINE_API u8 G_710188DA60[] __asm__("g_710188DA60");
extern u8 G_710188DA68[] __asm__("g_710188DA68");
extern u8 G_710188DA78[] __asm__("g_710188DA78") __attribute__((aligned(8)));
extern u8 G_710188DA8C[] __asm__("g_710188DA8C");
extern u8 G_710188DA98[] __asm__("g_710188DA98");
extern u8 G_710188DAA8[] __asm__("g_710188DAA8") __attribute__((aligned(8)));
extern u8 G_710188F6D0[] __asm__("g_710188F6D0");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_InitTypeTable() __asm__("_Z13InitTypeTablev");
Pair2 Fn_ParseGuid(void*, u64) __asm__("_Z9ParseGuidPKcm");

struct ObjED5570 {
    u8 mData[1];
};

u64 InitED5570(ObjED5570* self);

// 0x7100ED5570
u64 InitED5570(ObjED5570* self) {
    At<u32>(G_710188D9E8, 0) = 0x0;
    At<u32>(G_710188D9EC, 0) = 0x54484B41;
    At<u32>(G_710188D9F0, 0) = 0x434F4D50;
    At<u32>(G_710188D9F4, 0) = 0x54454D50;
    At<u32>(G_710188D9F8, 0) = 0x0;
    At<u32>(G_710188D9FC, 0) = 0x41435456;
    At<u32>(G_710188DA00, 0) = 0x49435456;
    At<u32>(G_710188DA04, 0) = 0x0;
    At<u32>(G_710188DA08, 0) = 0x41435456;
    At<u32>(G_710188DA0C, 0) = 0x49435456;
    At<u32>(G_710188DA10, 0) = 0x5844454C;
    At<u32>(G_710188DA14, 0) = 0x4C414354;
    At<u32>(G_710188DA18, 0) = 0x54414354;
    At<u32>(G_710188DA1C, 0) = 0x41434D50;
    At<u32>(G_710188DA20, 0) = 0x49434D50;
    At<u64>(G_710188DA24, 0x4) = 0x0;
    At<u32>(G_710188DA24, 0) = 0xF1735348;
    At<u64>(G_710188DA38, 0xC) = 0x0;
    At<u32>(G_710188DA38, 0) = 0x8E3F9FA5;
    At<u64>(G_710188DA38, 0x4) = 0x0;
    At<u32>(G_710188DA4C, 0) = 0x12D934F4;
    At<u64>(G_710188DA24, 0xC) = 0x0;
    At<u64>(G_710188DA4C, 0xC) = 0x0;
    At<u64>(G_710188DA4C, 0x4) = 0x0;
    At<u64>(G_710188DA60, 0) = 0xFFFFFFFFFFFFFFFF;
    Pair2 p0 = Fn_ParseGuid(G_71013A9FA4, 0x24);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u64>(G_710188DA68, 0) = r0;
    At<u64>(G_710188DA68, 0x8) = y0;
    At<u32>(G_710188DA78, 0) = 0x69D08E75;
    At<u64>(G_710188DA78, 0x4) = 0x0;
    At<u64>(G_710188DA78, 0xC) = 0x0;
    At<u64>(G_710188DA8C, 0) = 0xFFFFFFFFFFFFFFFF;
    Pair2 p1 = Fn_ParseGuid(G_71013B79C1, 0x24);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>(G_710188DA98, 0) = r1;
    At<u64>(G_710188DA98, 0x8) = y1;
    At<u32>(G_710188DAA8, 0) = 0x0;
    At<u32>(G_710188F6D0, 0) = 0x0;
    Fn_7100015B50(G_7100ECBAB0, G_710188F6D0, G_71017725E0);
    return Fn_InitTypeTable();
}
