// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_710139EE57[] __asm__("g_710139EE57");  // "fps_cannon_aim_jnt"
extern u8 G_71013A26A6[] __asm__("g_71013A26A6");  // "fps_grid_aim_R0_0_jnt"
extern u8 G_71013AECD4[] __asm__("g_71013AECD4");  // "SamusGunRotationBoneSet"
extern u8 G_71013AF544[] __asm__("g_71013AF544");  // "fps_gun_bind"
extern u8 G_71013BB292[] __asm__("g_71013BB292");  // "SamusGunTranslationBoneSet"
extern u8 G_7101821380[] __asm__("g_7101821380");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");
void Fn_InitIdRefs6E79F8(void*) __asm__("_Z16InitIdRefs6E79F8P12IdRefs6E79F8");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA9F408 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x2D8];
    void* mUnk2E0;  // 0x2E0
    u8 mPad2E8[0x30];
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    void* mUnk328;  // 0x328
    u8 mPad330[0x8];
    u64 mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    u8 mPad348[0x130];
    void* mUnk478;  // 0x478
    u8 mPad480[0x30];
    u64 mUnk4B0;  // 0x4B0
    u64 mUnk4B8;  // 0x4B8
    void* mUnk4C0;  // 0x4C0
    u8 mPad4C8[0x8];
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u8 mPad4E0[0x90];
    u64 mUnk570;  // 0x570
    u64 mUnk578;  // 0x578
    u64 mUnk580;  // 0x580
    u64 mUnk588;  // 0x588
    u64 mUnk590;  // 0x590
    u64 mUnk598;  // 0x598
    u16 mUnk5A0;  // 0x5A0
};

void Fn_7100A9F408(ObjA9F408* self) __asm__("Fn_7100A9F408");

// 0x7100A9F408
void Fn_7100A9F408(ObjA9F408* self) {
    self->mUnk00 = G_7101821380;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013AF544));
    new ((u8*)self + 0x20) Result(Fn_MakeString(G_710139EE57));
    Fn_InitIdRefs6E79F8((u8*)self + 0x38);
    Fn_7100226710((u8*)self + 0x120);
    Fn_7100226710((u8*)self + 0x150);
    Fn_7100226710((u8*)self + 0x180);
    Fn_7100226710((u8*)self + 0x1B0);
    new ((u8*)self + 0x1E0) Result(Fn_MakeString(G_71013A26A6));
    u8* early9 = (u8*)self + 0x210;
    new ((u8*)self + 0x1F8) Result(Fn_MakeString(G_71013BB292));
    Fn_InitConvergenceParam(early9);
    Fn_memset((u8*)self + 0x240, 0x0, 0xF8);
    self->mUnk2E0 = (u8*)self + 0x24C;
    __builtin_memset((u8*)self + 0x318, 0, 0x10);
    self->mUnk328 = (u8*)self + 0x2F4;
    __builtin_memset((u8*)self + 0x338, 0, 0x10);
    Fn_7100226710((u8*)self + 0x348);
    new ((u8*)self + 0x378) Result(Fn_MakeString(G_71013A26A6));
    new ((u8*)self + 0x390) Result(Fn_MakeString(G_71013AECD4));
    Fn_InitConvergenceParam((u8*)self + 0x3A8);
    Fn_memset((u8*)self + 0x3D8, 0x0, 0xF8);
    self->mUnk478 = (u8*)self + 0x3E4;
    __builtin_memset((u8*)self + 0x4B0, 0, 0x10);
    self->mUnk4C0 = (u8*)self + 0x48C;
    __builtin_memset((u8*)self + 0x4D0, 0, 0x10);
    Fn_7100226710((u8*)self + 0x4E0);
    Fn_7100226710((u8*)self + 0x510);
    Fn_7100226710((u8*)self + 0x540);
    self->mUnk570 = 0x3DF5C28F3F400000;
    self->mUnk578 = 0x3F00000040000000;
    self->mUnk580 = 0x3CA3D70A;
    self->mUnk588 = 0x40A000003F400000;
    self->mUnk590 = 0x4170000042340000;
    self->mUnk598 = 0x3E19999A3F333333;
    self->mUnk5A0 = 0x100;
}
