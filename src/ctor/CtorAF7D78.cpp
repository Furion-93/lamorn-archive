// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F2BF[] __asm__("g_710139F2BF");  // "DashOutGrid.X"
extern u8 G_710139F2CD[] __asm__("g_710139F2CD");  // "SpreadshotAimKneelGrid"
extern u8 G_71013A03A8[] __asm__("g_71013A03A8");  // "healthDrain_tele02_grid.X"
extern u8 G_71013A4555[] __asm__("g_71013A4555");  // "DashTransitionBackToForwardGrid.X"
extern u8 G_71013A4577[] __asm__("g_71013A4577");  // "chargeWaveRush_out_grid.X"
extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 G_71013A782D[] __asm__("g_71013A782D");  // "DashOutBackGrid.X"
extern u8 G_71013A8989[] __asm__("g_71013A8989");  // "healthDrain_tele01_grid.X"
extern u8 G_71013A9A3A[] __asm__("g_71013A9A3A");  // "DashIntoGrid.X"
extern u8 G_71013A9A49[] __asm__("g_71013A9A49");  // "DashTransitionGrid.X"
extern u8 G_71013AA94A[] __asm__("g_71013AA94A");  // "DashTransitionForwardToBackGrid.X"
extern u8 G_71013ACB36[] __asm__("g_71013ACB36");  // "GunFX"
extern u8 G_71013AD950[] __asm__("g_71013AD950");  // "DashTransitionBackGrid.X"
extern u8 G_71013B0B1D[] __asm__("g_71013B0B1D");  // "SpreadshotAimGrid"
extern u8 G_71013B1B80[] __asm__("g_71013B1B80");  // "healthDrain_aim_grid.X"
extern u8 G_71013B47A3[] __asm__("g_71013B47A3");  // "DashIntoBackGrid.X"
extern u8 G_71013BB132[] __asm__("g_71013BB132");  // "healthDrain_recover_grid.X"
extern u8 G_71013BB14D[] __asm__("g_71013BB14D");  // "S2_GridTurnBasic"
extern u8 G_71013BDFAE[] __asm__("g_71013BDFAE");  // "chargeWaveRush_tele_grid.X"
extern u8 Vtable_710181B298[] __asm__("g_710181B298");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void Fn_7100AF7FF8(void*) __asm__("Fn_7100AF7FF8");
void InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");

struct ObjAF7D78 {
    void* mVtable;  // 0x00
    u8 mPad08[0x160];
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    void* mUnk188;  // 0x188
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    void* mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    void* mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    void* mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    void* mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    void* mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    void* mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    void* mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    void* mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    void* mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    void* mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    void* mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u64 mUnk2A0;  // 0x2A0
    void* mUnk2A8;  // 0x2A8
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
    void* mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    void* mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    void* mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    void* mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    void* mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u64 mUnk330;  // 0x330
    void* mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    u64 mUnk348;  // 0x348
    void* mUnk350;  // 0x350
    u64 mUnk358;  // 0x358
    u64 mUnk360;  // 0x360
    u8 mPad368[0x90];
    u64 mUnk3F8;  // 0x3F8
    u64 mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u64 mUnk448;  // 0x448
    u64 mUnk450;  // 0x450
    u8 mUnk458;  // 0x458
};

void Fn_7100AF7D78(ObjAF7D78* self) __asm__("Fn_7100AF7D78");

// 0x7100AF7D78
void Fn_7100AF7D78(ObjAF7D78* self) {
    self->mVtable = Vtable_710181B298;
    Fn_7100AF7FF8((u8*)self + 0x8);
    self->mUnk208 = 0;
    self->mUnk188 = G_71013A9A3A;
    self->mUnk190 = 0;
    self->mUnk198 = 0xE;
    self->mUnk1A0 = G_71013B47A3;
    self->mUnk1A8 = 0;
    self->mUnk1B0 = 0x12;
    self->mUnk1B8 = G_710139F2BF;
    self->mUnk1C0 = 0;
    self->mUnk220 = 0;
    self->mUnk230 = G_71013A4555;
    self->mUnk238 = 0;
    self->mUnk250 = 0;
    self->mUnk268 = 0;
    self->mUnk280 = 0;
    self->mUnk298 = 0;
    self->mUnk2B0 = 0;
    self->mUnk2C8 = 0;
    self->mUnk2E0 = 0;
    self->mUnk2F8 = 0;
    self->mUnk310 = 0;
    self->mUnk328 = 0;
    self->mUnk348 = 0;
    self->mUnk340 = 0;
    self->mUnk358 = 0;
    self->mUnk1C8 = 0xD;
    self->mUnk1D0 = G_71013A782D;
    self->mUnk270 = 0x11;
    self->mUnk1E8 = G_71013A9A49;
    self->mUnk1F0 = 0;
    self->mUnk1F8 = 0x14;
    self->mUnk200 = G_71013AD950;
    self->mUnk218 = G_71013AA94A;
    self->mUnk228 = 0x21;
    self->mUnk240 = 0x21;
    self->mUnk248 = G_71013ACB36;
    self->mUnk258 = 5;
    self->mUnk260 = G_71013B0B1D;
    self->mUnk278 = G_710139F2CD;
    self->mUnk290 = G_71013B47A3 + 0x13;
    self->mUnk2C0 = G_71013A03A8;
    self->mUnk210 = 0x18;
    self->mUnk2A0 = 0x18;
    self->mUnk2D8 = G_71013B1B80;
    self->mUnk2A8 = G_71013A8989;
    self->mUnk2F0 = G_71013BB132;
    self->mUnk2B8 = 0x19;
    self->mUnk2D0 = 0x19;
    self->mUnk308 = G_71013BDFAE;
    self->mUnk330 = 0x19;
    self->mUnk1D8 = 0;
    self->mUnk1E0 = 0x11;
    self->mUnk288 = 0x16;
    self->mUnk2E8 = 0x16;
    self->mUnk300 = 0x1A;
    self->mUnk318 = 0x1A;
    self->mUnk320 = G_71013A4577;
    self->mUnk338 = kEmptyText;
    self->mUnk350 = G_71013BB14D;
    self->mUnk360 = 0x10;
    self->mUnk178 = 0;
    self->mUnk180 = 0;
    self->mUnk168 = 0;
    self->mUnk170 = 0;
    InitConvergenceParam((u8*)self + 0x368);
    ResetValueRange((u8*)self + 0x398);
    ResetValueRange((u8*)self + 0x3C8);
    self->mUnk408 = FloatPair(14.0f, 45.0f);
    self->mUnk3F8 = FloatPair(1800.0f, 2.3f);
    self->mUnk418 = FloatPair(6.0f, 35.0f);
    self->mUnk400 = FloatPair(11.17f, 90.0f);
    self->mUnk420 = FloatPair(6.0f, 10.0f);
    self->mUnk410 = FloatPair(1.0f, 3.0f);
    self->mUnk440 = FloatPair(1.0f, 3.0f);
    self->mUnk428 = FloatPair(1.0f, 1.0f);
    self->mUnk430 = FloatPair(10.0f, 5.0f);
    self->mUnk448 = FloatPair(0.5f, 50.0f);
    self->mUnk450 = 0x1000000000000;
    self->mUnk438 = FloatPair(1.25f, 2.6f);
    self->mUnk458 = 1;
}
