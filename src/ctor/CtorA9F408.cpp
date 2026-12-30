// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710139EE57[] __asm__("g_710139EE57");  // "fps_cannon_aim_jnt"
extern u8 G_71013A26A6[] __asm__("g_71013A26A6");  // "fps_grid_aim_R0_0_jnt"
extern u8 G_71013AECD4[] __asm__("g_71013AECD4");  // "SamusGunRotationBoneSet"
extern u8 G_71013AF544[] __asm__("g_71013AF544");  // "fps_gun_bind"
extern u8 G_71013BB292[] __asm__("g_71013BB292");  // "SamusGunTranslationBoneSet"
extern u8 Vtable_7101821380[] __asm__("g_7101821380");
u64 ResetValueRange(void*) __asm__("Fn_7100226710");
void InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");
void InitIdRefs6E79F8(void*) __asm__("_Z16InitIdRefs6E79F8P12IdRefs6E79F8");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA9F408 {
    void* mVtable;  // 0x00
    u8 mPad08[0x2D8];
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

u64 Fn_7100A9F408(ObjA9F408* self) __asm__("Fn_7100A9F408");

// 0x7100A9F408
u64 Fn_7100A9F408(ObjA9F408* self) {
    At<u64>(self, 0) = (u64)((u8*)Vtable_7101821380);
    new ((u8*)self + 8) Result(MakeString((u8*)G_71013AF544));
    new ((u8*)self + 0x20) Result(MakeString((u8*)G_710139EE57));
    InitIdRefs6E79F8((u8*)self + 0x38);
    ResetValueRange((u8*)self + 0x120);
    ResetValueRange((u8*)self + 0x150);
    ResetValueRange((u8*)self + 0x180);
    ResetValueRange((u8*)self + 0x1B0);
    u8* copy = (u8*)G_71013A26A6;
    new ((u8*)self + 0x1E0) Result(MakeString(copy));
    new ((u8*)self + 0x1F8) Result(MakeString((u8*)G_71013BB292));
    InitConvergenceParam((u8*)self + 0x210);
    u8* at240 = (u8*)self + 0x240;
    asm volatile("" : "+r"(at240));
    u8* copy2 = at240;
    asm("" : "+r"(copy2));
    u8* inner = at240 + 0xC;
    asm volatile("" : : : "memory");
    RawMemset(copy2, 0, 0xF8);
    u8* inner2 = at240 + 0xB4;
    At<u64>(self, 0x2E0) = (u64)inner;
    self->mUnk318 = 0;
    self->mUnk320 = 0;
    At<u64>(self, 0x328) = (u64)inner2;
    self->mUnk338 = 0;
    self->mUnk340 = 0;
    ResetValueRange((u8*)self + 0x348);
    new ((u8*)self + 0x378) Result(MakeString(copy));
    new ((u8*)self + 0x390) Result(MakeString((u8*)G_71013AECD4));
    InitConvergenceParam((u8*)self + 0x3A8);
    u8* at3D8 = (u8*)self + 0x3D8;
    asm volatile("" : "+r"(at3D8));
    asm volatile("" : : : "memory");
    u8* copy3 = at3D8;
    asm volatile("" : "+r"(copy3));
    u8* inner3 = at3D8 + 0xC;
    RawMemset(copy3, 0, 0xF8);
    u8* inner4 = at3D8 + 0xB4;
    At<u64>(self, 0x478) = (u64)inner3;
    self->mUnk4B0 = 0;
    self->mUnk4B8 = 0;
    At<u64>(self, 0x4C0) = (u64)inner4;
    self->mUnk4D0 = 0;
    self->mUnk4D8 = 0;
    ResetValueRange((u8*)self + 0x4E0);
    ResetValueRange((u8*)self + 0x510);
    u64 made = ResetValueRange((u8*)self + 0x540);
    u64 constant = FloatPair(0.75f, 0.12f);
    asm volatile("" : "+r"(constant));
    self->mUnk580 = FloatBits(0.02f);
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnk570 = constant;
    self->mUnk578 = FloatPair(2.0f, 0.5f);
    self->mUnk588 = FloatPair(0.75f, 5.0f);
    self->mUnk590 = FloatPair(45.0f, 15.0f);
    self->mUnk598 = FloatPair(0.7f, 0.15f);
    self->mUnk5A0 = (u16)0x100;
    return made;
}
