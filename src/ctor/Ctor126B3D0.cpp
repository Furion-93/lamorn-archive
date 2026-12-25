// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B79C1[] __asm__("g_71013B79C1");  // "741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE"
extern u8 G_7101A2E6A4[] __asm__("g_7101A2E6A4") __attribute__((aligned(4)));
extern u8 G_7101A2E6A8[] __asm__("g_7101A2E6A8") __attribute__((aligned(8)));
extern u8 G_7101A2E6AC[] __asm__("g_7101A2E6AC") __attribute__((aligned(4)));
extern u8 G_7101A2E6B0[] __asm__("g_7101A2E6B0") __attribute__((aligned(8)));
extern u8 G_7101A2E6B4[] __asm__("g_7101A2E6B4") __attribute__((aligned(4)));
extern u8 G_7101A2E6B8[] __asm__("g_7101A2E6B8") __attribute__((aligned(8)));
extern u8 G_7101A2E6BC[] __asm__("g_7101A2E6BC") __attribute__((aligned(4)));
extern u8 G_7101A2E6C0[] __asm__("g_7101A2E6C0") __attribute__((aligned(8)));
extern u8 G_7101A2E6C4[] __asm__("g_7101A2E6C4") __attribute__((aligned(4)));
extern u8 G_7101A2E6C8[] __asm__("g_7101A2E6C8") __attribute__((aligned(8)));
extern u8 G_7101A2E6CC[] __asm__("g_7101A2E6CC") __attribute__((aligned(4)));
extern u8 G_7101A2E6D0[] __asm__("g_7101A2E6D0") __attribute__((aligned(8)));
extern u8 G_7101A2E6D4[] __asm__("g_7101A2E6D4") __attribute__((aligned(4)));
extern u8 G_7101A2E6D8[] __asm__("g_7101A2E6D8") __attribute__((aligned(8)));
extern u8 G_7101A2E6DC[] __asm__("g_7101A2E6DC") __attribute__((aligned(4)));
extern u8 G_7101A2E6E0[] __asm__("g_7101A2E6E0");
extern u8 G_7101A2E6E8[] __asm__("g_7101A2E6E8") __attribute__((aligned(8)));
extern u8 G_7101A2E6FC[] __asm__("g_7101A2E6FC") __attribute__((aligned(4)));
extern u8 G_7101A2E710[] __asm__("g_7101A2E710") __attribute__((aligned(8)));
extern u8 G_7101A2E724[] __asm__("g_7101A2E724");
extern u8 G_7101A2E730[] __asm__("g_7101A2E730");
extern u8 G_7101A2E738[] __asm__("g_7101A2E738");
extern u8 G_7101A2E740[] __asm__("g_7101A2E740") __attribute__((aligned(8)));
extern u8 G_7101A30364[] __asm__("g_7101A30364") __attribute__((aligned(4)));
Floats4f Fn_ColorToFloatFD7478(void*) __asm__("_Z18ColorToFloatFD7478PK12Color8FD7478");
Pair2 Fn_ParseGuid(void*, u64) __asm__("_Z9ParseGuidPKcm");

struct Obj126B3D0 {
    u8 mData[1];
};

void Init126B3D0(Obj126B3D0* self);

// 0x710126B3D0
void Init126B3D0(Obj126B3D0* self) {
    At<u32>(G_7101A2E6A4, 0) = 0x0;
    At<u32>(G_7101A2E6A8, 0) = 0x54484B41;
    At<u32>(G_7101A2E6AC, 0) = 0x434F4D50;
    At<u32>(G_7101A2E6B0, 0) = 0x54454D50;
    At<u32>(G_7101A2E6B4, 0) = 0x0;
    At<u32>(G_7101A2E6B8, 0) = 0x41435456;
    At<u32>(G_7101A2E6BC, 0) = 0x49435456;
    At<u32>(G_7101A2E6C0, 0) = 0x0;
    At<u32>(G_7101A2E6C4, 0) = 0x41435456;
    At<u32>(G_7101A2E6C8, 0) = 0x49435456;
    At<u32>(G_7101A2E6CC, 0) = 0x5844454C;
    At<u32>(G_7101A2E6D0, 0) = 0x4C414354;
    At<u32>(G_7101A2E6D4, 0) = 0x54414354;
    At<u32>(G_7101A2E6D8, 0) = 0x41434D50;
    At<u32>(G_7101A2E6DC, 0) = 0x49434D50;
    At<u64>(G_7101A2E6E0, 0) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(G_7101A2E6E8, 0x4) = 0x0;
    At<u64>(G_7101A2E6E8, 0xC) = 0x0;
    At<u32>(G_7101A2E6E8, 0) = 0xF1735348;
    At<u64>(G_7101A2E6FC, 0xC) = 0x0;
    At<u64>(G_7101A2E6FC, 0x4) = 0x0;
    At<u32>(G_7101A2E6FC, 0) = 0x8E3F9FA5;
    At<u64>(G_7101A2E710, 0xC) = 0x0;
    At<u32>(G_7101A2E710, 0) = 0x12D934F4;
    At<u64>(G_7101A2E710, 0x4) = 0x0;
    At<u64>(G_7101A2E724, 0) = 0xFFFFFFFFFFFFFFFF;
    Pair2 p0 = Fn_ParseGuid(G_71013B79C1, 0x24);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    At<u32>(G_7101A2E740, 0) = 0x0;
    At<u64>(G_7101A2E730, 0) = r0;
    At<u64>(G_7101A2E738, 0) = y0;
    At<u32>(G_7101A30364, 0) = 0x69D08E75;
    At<u64>(G_7101A30364, 0x4) = 0x0;
    At<u64>(G_7101A30364, 0xC) = 0x0;
    At<u32>(G_7101A30364, 0x14) = 0xD9322823;
    At<u32>(G_7101A30364, 0x18) = 0xD9552000;
    At<u32>(G_7101A30364, 0x1C) = 0xD9956100;
    At<u32>(G_7101A30364, 0x20) = 0xD9DFFF00;
    Floats4f r1 = Fn_ColorToFloatFD7478((G_7101A30364 + 0x14));
    At<f32>(G_7101A30364, 0x24) = r1.f0;
    At<f32>(G_7101A30364, 0x28) = r1.f1;
    At<f32>(G_7101A30364, 0x2C) = r1.f2;
    At<f32>(G_7101A30364, 0x30) = r1.f3;
    Floats4f r2 = Fn_ColorToFloatFD7478((G_7101A30364 + 0x18));
    At<f32>(G_7101A30364, 0x34) = r2.f0;
    At<f32>(G_7101A30364, 0x38) = r2.f1;
    At<f32>(G_7101A30364, 0x3C) = r2.f2;
    At<f32>(G_7101A30364, 0x40) = r2.f3;
    Floats4f r3 = Fn_ColorToFloatFD7478((G_7101A30364 + 0x1C));
    At<f32>(G_7101A30364, 0x44) = r3.f0;
    At<f32>(G_7101A30364, 0x48) = r3.f1;
    At<f32>(G_7101A30364, 0x4C) = r3.f2;
    At<f32>(G_7101A30364, 0x50) = r3.f3;
    Floats4f r4 = Fn_ColorToFloatFD7478((G_7101A30364 + 0x20));
    At<f32>(G_7101A30364, 0x54) = r4.f0;
    At<f32>(G_7101A30364, 0x58) = r4.f1;
    At<f32>(G_7101A30364, 0x5C) = r4.f2;
    At<f32>(G_7101A30364, 0x60) = r4.f3;
    At<u32>(G_7101A30364, 0x64) = 0xD9232532;
    At<u32>(G_7101A30364, 0x68) = 0xD9000B55;
    At<u32>(G_7101A30364, 0x6C) = 0xD9004A95;
    At<u32>(G_7101A30364, 0x70) = 0xD900DFFF;
    Floats4f r5 = Fn_ColorToFloatFD7478((G_7101A30364 + 0x64));
    At<f32>(G_7101A30364, 0x74) = r5.f0;
    At<f32>(G_7101A30364, 0x78) = r5.f1;
    At<f32>(G_7101A30364, 0x7C) = r5.f2;
    At<f32>(G_7101A30364, 0x80) = r5.f3;
    Floats4f r6 = Fn_ColorToFloatFD7478((G_7101A30364 + 0x68));
    At<f32>(G_7101A30364, 0x84) = r6.f0;
    At<f32>(G_7101A30364, 0x88) = r6.f1;
    At<f32>(G_7101A30364, 0x8C) = r6.f2;
    At<f32>(G_7101A30364, 0x90) = r6.f3;
    Floats4f r7 = Fn_ColorToFloatFD7478((G_7101A30364 + 0x6C));
    At<f32>(G_7101A30364, 0x94) = r7.f0;
    At<f32>(G_7101A30364, 0x98) = r7.f1;
    At<f32>(G_7101A30364, 0x9C) = r7.f2;
    At<f32>(G_7101A30364, 0xA0) = r7.f3;
    Floats4f r8 = Fn_ColorToFloatFD7478((G_7101A30364 + 0x70));
    At<f32>(G_7101A30364, 0xA4) = r8.f0;
    At<f32>(G_7101A30364, 0xA8) = r8.f1;
    At<f32>(G_7101A30364, 0xAC) = r8.f2;
    At<f32>(G_7101A30364, 0xB0) = r8.f3;
    At<u64>(G_7101A30364, 0xB4) = 0x3F0000003F000000;
    At<u64>(G_7101A30364, 0xBC) = 0x3F0000003F000000;
}
