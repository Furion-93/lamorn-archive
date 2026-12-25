// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor5300C0.py REAL-EQUAL at 95 % / 96 % (original / compiled), 22 of 24
// mutants caught. The two others change nothing: the base class vtable stored at +0x1204 is replaced at +0x1224, and
// a copy of 0x31 instead of 0x30 bytes of the unit matrix (+0x1434) writes one more byte of the frame that nothing
// reads.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x7100019F00=1:0,0x710017316C=1:0,0x71001960E0=2:0,0x710033BB38=2:0,0x71003B0A90=2:0,0x71004ED810=2:0,0x71004ED950=3:0,0x7100B5C648=2:0,0x7100F1CD30=8:0,0x7100B5DA84=3:0
//   tools/equiv.py 0x71005300C0 --real --no-step-in --max-insns 100000 --max-calls 800
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71003046E4[] __asm__("g_71003046E4");
extern u8 G_710080285C[] __asm__("g_710080285C");
extern u8 G_7100F1CC9C[] __asm__("g_7100F1CC9C");
extern u8 G_7100F1CD20[] __asm__("g_7100F1CD20");
extern u8 G_7100F1CF80[] __asm__("g_7100F1CF80");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C416C[] __asm__("g_71013C416C");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C") __attribute__((aligned(4)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710179F380[] __asm__("g_710179F380");
extern u8 G_710179F3D8[] __asm__("g_710179F3D8");
extern u8 G_710179F920[] __asm__("g_710179F920");
extern u8 G_710179F9E0[] __asm__("g_710179F9E0");
extern u8 G_710179FA90[] __asm__("g_710179FA90");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_71017B4928[] __asm__("g_71017B4928");
extern u8 G_71017B4960[] __asm__("g_71017B4960");
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern u8 G_71017BF758[] __asm__("g_71017BF758");
extern u8 G_71017BF7B0[] __asm__("g_71017BF7B0");
extern u8 G_71017BF808[] __asm__("g_71017BF808");
extern u8 G_71017C20C8[] __asm__("g_71017C20C8");
extern u8 G_71017C20F8[] __asm__("g_71017C20F8");
extern u8 G_71017DD180[] __asm__("g_71017DD180");
extern u8 G_71017DD208[] __asm__("g_71017DD208");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F72A8[] __asm__("g_71017F72A8");
extern u8 G_71017F7348[] __asm__("g_71017F7348");
extern u8 G_71017F7418[] __asm__("g_71017F7418");
extern u8 G_71017F75B8[] __asm__("g_71017F75B8");
extern u8 G_71017F7728[] __asm__("g_71017F7728");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101826E50[] __asm__("g_7101826E50");
Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Floats4f Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
Floats4f Fn_71003B0A90(void*, void*) __asm__("Fn_71003B0A90");
Result Fn_71004ED810(u64, void*) __asm__("Fn_71004ED810");
Result Fn_71004ED950(u64, void*, u64) __asm__("Fn_71004ED950");
void Fn_7100B5C648(void*, u64) __asm__("Fn_7100B5C648");
u64 Fn_7100F1CD30(u64, void*, u64, void*, u64, u64, void*, void*, void*, u64) __asm__("Fn_7100F1CD30");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_Init1027B38(void*, u64, void*) __asm__("_Z11Init1027B38P10Obj1027B38PhS1_");
Result Fn_Init4ED6F0(u64, void*) __asm__("_Z10Init4ED6F0P9Obj4ED6F0Ph");
Floats4f Fn_InitB5DA84(void*, u64, void*) __asm__("_Z10InitB5DA84P9ObjB5DA84mPhmmmmmffffffff");
u64 Fn_InitFC3188(void*, u64) __asm__("_Z10InitFC3188P9ObjFC3188m");
u64 Fn_ReleaseCountedOwner(u64) __asm__("_Z19ReleaseCountedOwnerP18CountedOwner52EE94");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");
Floats4f Fn_memset(u64, int, u64) __asm__("memset");

struct Obj5300C0 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
void* mUnk10;  // 0x10
void* mUnk18;  // 0x18
u8 mPad20[0x1C];
u32 mUnk3C;  // 0x3C
void* mUnk40;  // 0x40
u8 mPad48[0x28];
void* mUnk70;  // 0x70
u8 mPad78[0x28];
void* mUnkA0;  // 0xA0
u8 mPadA8[0x28];
void* mUnkD0;  // 0xD0
u8 mPadD8[0x28];
void* mUnk100;  // 0x100
u8 mPad108[0x28];
void* mUnk130;  // 0x130
u8 mPad138[0x28];
void* mUnk160;  // 0x160
u8 mPad168[0x28];
void* mUnk190;  // 0x190
u8 mPad198[0x28];
void* mUnk1C0;  // 0x1C0
u8 mPad1C8[0x28];
void* mUnk1F0;  // 0x1F0
u8 mPad1F8[0x28];
void* mUnk220;  // 0x220
u8 mPad228[0x28];
void* mUnk250;  // 0x250
u8 mPad258[0x28];
void* mUnk280;  // 0x280
u8 mPad288[0x28];
void* mUnk2B0;  // 0x2B0
u8 mPad2B8[0x28];
void* mUnk2E0;  // 0x2E0
u8 mPad2E8[0x28];
void* mUnk310;  // 0x310
u8 mPad318[0x28];
void* mUnk340;  // 0x340
u8 mPad348[0x28];
void* mUnk370;  // 0x370
u8 mPad378[0x28];
void* mUnk3A0;  // 0x3A0
u8 mPad3A8[0x28];
void* mUnk3D0;  // 0x3D0
u8 mPad3D8[0x28];
void* mUnk400;  // 0x400
u8 mPad408[0x28];
void* mUnk430;  // 0x430
u8 mPad438[0x28];
void* mUnk460;  // 0x460
u8 mPad468[0x28];
void* mUnk490;  // 0x490
u8 mPad498[0x28];
void* mUnk4C0;  // 0x4C0
u8 mPad4C8[0x28];
void* mUnk4F0;  // 0x4F0
u8 mPad4F8[0x28];
void* mUnk520;  // 0x520
u8 mPad528[0x28];
void* mUnk550;  // 0x550
u8 mPad558[0x28];
void* mUnk580;  // 0x580
u8 mPad588[0x28];
void* mUnk5B0;  // 0x5B0
u8 mPad5B8[0x28];
void* mUnk5E0;  // 0x5E0
u8 mPad5E8[0x28];
void* mUnk610;  // 0x610
u8 mPad618[0x28];
void* mUnk640;  // 0x640
u8 mPad648[0x28];
void* mUnk670;  // 0x670
u8 mPad678[0x28];
void* mUnk6A0;  // 0x6A0
u8 mPad6A8[0x28];
void* mUnk6D0;  // 0x6D0
u8 mPad6D8[0x28];
void* mUnk700;  // 0x700
u8 mPad708[0x28];
void* mUnk730;  // 0x730
u8 mPad738[0x28];
void* mUnk760;  // 0x760
u8 mPad768[0x28];
void* mUnk790;  // 0x790
u8 mPad798[0x28];
void* mUnk7C0;  // 0x7C0
u8 mPad7C8[0x28];
void* mUnk7F0;  // 0x7F0
u8 mPad7F8[0x28];
void* mUnk820;  // 0x820
u8 mPad828[0x28];
void* mUnk850;  // 0x850
u8 mPad858[0x28];
void* mUnk880;  // 0x880
u8 mPad888[0x28];
void* mUnk8B0;  // 0x8B0
u8 mPad8B8[0x28];
void* mUnk8E0;  // 0x8E0
u8 mPad8E8[0x28];
void* mUnk910;  // 0x910
u8 mPad918[0x28];
void* mUnk940;  // 0x940
u8 mPad948[0x28];
void* mUnk970;  // 0x970
u8 mPad978[0x28];
void* mUnk9A0;  // 0x9A0
u8 mPad9A8[0x28];
void* mUnk9D0;  // 0x9D0
u8 mPad9D8[0x28];
void* mUnkA00;  // 0xA00
u8 mPadA08[0x28];
void* mUnkA30;  // 0xA30
u8 mPadA38[0x28];
void* mUnkA60;  // 0xA60
u8 mPadA68[0x28];
void* mUnkA90;  // 0xA90
u8 mPadA98[0x28];
void* mUnkAC0;  // 0xAC0
u8 mPadAC8[0x28];
void* mUnkAF0;  // 0xAF0
u8 mPadAF8[0x28];
void* mUnkB20;  // 0xB20
u8 mPadB28[0x28];
void* mUnkB50;  // 0xB50
u8 mPadB58[0x28];
void* mUnkB80;  // 0xB80
u8 mPadB88[0x28];
void* mUnkBB0;  // 0xBB0
u8 mPadBB8[0x28];
void* mUnkBE0;  // 0xBE0
u8 mPadBE8[0x28];
void* mUnkC10;  // 0xC10
u8 mPadC18[0x28];
void* mUnkC40;  // 0xC40
u8 mPadC48[0x28];
void* mUnkC70;  // 0xC70
u8 mPadC78[0x28];
void* mUnkCA0;  // 0xCA0
u8 mPadCA8[0x28];
void* mUnkCD0;  // 0xCD0
u8 mPadCD8[0x28];
void* mUnkD00;  // 0xD00
u8 mPadD08[0x28];
void* mUnkD30;  // 0xD30
u8 mPadD38[0x28];
void* mUnkD60;  // 0xD60
u8 mPadD68[0x28];
void* mUnkD90;  // 0xD90
u8 mPadD98[0x28];
void* mUnkDC0;  // 0xDC0
u8 mPadDC8[0x28];
void* mUnkDF0;  // 0xDF0
u8 mPadDF8[0x28];
void* mUnkE20;  // 0xE20
u8 mPadE28[0x28];
void* mUnkE50;  // 0xE50
u8 mPadE58[0x28];
void* mUnkE80;  // 0xE80
u8 mPadE88[0x28];
void* mUnkEB0;  // 0xEB0
u8 mPadEB8[0x28];
void* mUnkEE0;  // 0xEE0
u8 mPadEE8[0x28];
void* mUnkF10;  // 0xF10
u8 mPadF18[0x28];
void* mUnkF40;  // 0xF40
u8 mPadF48[0x28];
void* mUnkF70;  // 0xF70
u8 mPadF78[0x28];
void* mUnkFA0;  // 0xFA0
u8 mPadFA8[0x28];
void* mUnkFD0;  // 0xFD0
u8 mPadFD8[0x28];
u64 mUnk1000;  // 0x1000
u8 mPad1008[0x28];
u64 mUnk1030;  // 0x1030
u8 mPad1038[0x28];
u64 mUnk1060;  // 0x1060
u8 mPad1068[0x28];
u64 mUnk1090;  // 0x1090
u8 mPad1098[0x28];
u64 mUnk10C0;  // 0x10C0
u8 mPad10C8[0x28];
u64 mUnk10F0;  // 0x10F0
u8 mPad10F8[0x28];
u64 mUnk1120;  // 0x1120
u8 mPad1128[0x28];
u64 mUnk1150;  // 0x1150
u8 mPad1158[0x28];
u64 mUnk1180;  // 0x1180
u8 mPad1188[0x28];
u64 mUnk11B0;  // 0x11B0
u8 mPad11B8[0x28];
u64 mUnk11E0;  // 0x11E0
u8 mPad11E8[0x28];
u64 mUnk1210;  // 0x1210
u8 mPad1218[0x28];
u64 mUnk1240;  // 0x1240
u8 mPad1248[0x28];
u64 mUnk1270;  // 0x1270
u8 mPad1278[0x28];
u64 mUnk12A0;  // 0x12A0
u8 mPad12A8[0x28];
u64 mUnk12D0;  // 0x12D0
u8 mPad12D8[0x28];
u32 mUnk1300;  // 0x1300
u8 mPad1304[0x190];
u32 mUnk1494;  // 0x1494
u8 mPad1498[0x80];
u64 mUnk1518;  // 0x1518
u8 mPad1520[0x58];
u32 mUnk1578;  // 0x1578
u8 mPad157C[0x4];
u64 mUnk1580;  // 0x1580
u64 mUnk1588;  // 0x1588
u8 mPad1590[0xC];
u32 mUnk159C;  // 0x159C
u32 mUnk15A0;  // 0x15A0
u32 mUnk15A4;  // 0x15A4
u32 mUnk15A8;  // 0x15A8
u32 mUnk15AC;  // 0x15AC
f32 mUnk15B0;  // 0x15B0
};

void Init5300C0(Obj5300C0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u8* a8, u8* a9, u8 a10, u32 a11, u32 a12, u8* a13, f32 f0);

// 0x71005300C0
void Init5300C0(Obj5300C0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u8* a8, u8* a9, u8 a10, u32 a11, u32 a12, u8* a13, f32 f0) {
// frame: entry sp - 0x220
alignas(16) u8 loc10[0x78];
alignas(8) u8 loc88[0x10];
alignas(8) u8 loc98[0xE0];
self->mUnk100 = (u8*)self + 0x130;
self->mUnk130 = (u8*)self + 0x160;
self->mUnk160 = (u8*)self + 0x190;
self->mUnk190 = (u8*)self + 0x1C0;
self->mUnk1C0 = (u8*)self + 0x1F0;
self->mUnk1F0 = (u8*)self + 0x220;
self->mUnk430 = (u8*)self + 0x460;
self->mUnkD0 = (u8*)self + 0x100;
self->mUnk220 = (u8*)self + 0x250;
self->mUnkA0 = (u8*)self + 0xD0;
self->mUnk250 = (u8*)self + 0x280;
self->mUnk70 = (u8*)self + 0xA0;
self->mUnk280 = (u8*)self + 0x2B0;
self->mUnk40 = (u8*)self + 0x70;
self->mUnk2B0 = (u8*)self + 0x2E0;
self->mUnk2E0 = (u8*)self + 0x310;
self->mUnk310 = (u8*)self + 0x340;
self->mUnk340 = (u8*)self + 0x370;
self->mUnk370 = (u8*)self + 0x3A0;
self->mUnk3A0 = (u8*)self + 0x3D0;
self->mUnk12D0 = 0x0;
self->mUnk3D0 = (u8*)self + 0x400;
self->mUnk400 = (u8*)self + 0x430;
u64 t0 = (u64)((u64)(u64)self + 0x1598ull);
At<u64>(self, 0x24) = 0x0;
self->mUnk460 = (u8*)self + 0x490;
At<u64>(self, 0x2C) = 0x0;
self->mUnk490 = (u8*)self + 0x4C0;
At<u64>(self, 0x34) = 0x0;
self->mUnk4C0 = (u8*)self + 0x4F0;
self->mUnk3C = 0x0;
self->mUnk4F0 = (u8*)self + 0x520;
self->mUnk1300 = 0x0;
self->mUnk520 = (u8*)self + 0x550;
self->mUnk550 = (u8*)self + 0x580;
self->mUnk580 = (u8*)self + 0x5B0;
self->mUnk5B0 = (u8*)self + 0x5E0;
self->mUnk5E0 = (u8*)self + 0x610;
self->mUnk610 = (u8*)self + 0x640;
self->mUnk640 = (u8*)self + 0x670;
self->mUnk670 = (u8*)self + 0x6A0;
self->mUnk6A0 = (u8*)self + 0x6D0;
self->mUnk6D0 = (u8*)self + 0x700;
self->mUnk700 = (u8*)self + 0x730;
self->mUnk730 = (u8*)self + 0x760;
self->mUnk760 = (u8*)self + 0x790;
self->mUnk790 = (u8*)self + 0x7C0;
self->mUnk7C0 = (u8*)self + 0x7F0;
self->mUnk7F0 = (u8*)self + 0x820;
self->mUnk820 = (u8*)self + 0x850;
self->mUnk850 = (u8*)self + 0x880;
self->mUnk880 = (u8*)self + 0x8B0;
self->mUnk8B0 = (u8*)self + 0x8E0;
self->mUnk8E0 = (u8*)self + 0x910;
self->mUnk910 = (u8*)self + 0x940;
self->mUnk940 = (u8*)self + 0x970;
self->mUnk970 = (u8*)self + 0x9A0;
self->mUnk9A0 = (u8*)self + 0x9D0;
self->mUnk9D0 = (u8*)self + 0xA00;
self->mUnkA00 = (u8*)self + 0xA30;
self->mUnkA30 = (u8*)self + 0xA60;
self->mUnkA60 = (u8*)self + 0xA90;
self->mUnkA90 = (u8*)self + 0xAC0;
self->mUnkAC0 = (u8*)self + 0xAF0;
self->mUnkAF0 = (u8*)self + 0xB20;
self->mUnkB20 = (u8*)self + 0xB50;
self->mUnkB50 = (u8*)self + 0xB80;
self->mUnkB80 = (u8*)self + 0xBB0;
self->mUnkBB0 = (u8*)self + 0xBE0;
self->mUnkBE0 = (u8*)self + 0xC10;
self->mUnkC10 = (u8*)self + 0xC40;
self->mUnkC40 = (u8*)self + 0xC70;
self->mUnkC70 = (u8*)self + 0xCA0;
self->mUnkCA0 = (u8*)self + 0xCD0;
self->mUnkCD0 = (u8*)self + 0xD00;
self->mUnkD00 = (u8*)self + 0xD30;
self->mUnkD30 = (u8*)self + 0xD60;
self->mUnkD60 = (u8*)self + 0xD90;
self->mUnkD90 = (u8*)self + 0xDC0;
self->mUnkDC0 = (u8*)self + 0xDF0;
self->mUnkDF0 = (u8*)self + 0xE20;
self->mUnkE20 = (u8*)self + 0xE50;
self->mUnkE50 = (u8*)self + 0xE80;
self->mUnkE80 = (u8*)self + 0xEB0;
self->mUnkEB0 = (u8*)self + 0xEE0;
self->mUnkEE0 = (u8*)self + 0xF10;
self->mUnkF10 = (u8*)self + 0xF40;
self->mUnkF40 = (u8*)self + 0xF70;
self->mUnkF70 = (u8*)self + 0xFA0;
self->mUnkFA0 = (u8*)self + 0xFD0;
self->mUnkFD0 = (u8*)self + 0x1000;
u64 t1 = (u64)((u64)(u64)self + 0x1030ull);
self->mUnk1000 = t1;
u64 t2 = (u64)((u64)(u64)self + 0x1060ull);
self->mUnk1030 = t2;
u64 t3 = (u64)((u64)(u64)self + 0x1090ull);
self->mUnk1060 = t3;
u64 t4 = (u64)((u64)(u64)self + 0x10C0ull);
self->mUnk1090 = t4;
u64 t5 = (u64)((u64)(u64)self + 0x10F0ull);
self->mUnk10C0 = t5;
u64 t6 = (u64)((u64)(u64)self + 0x1120ull);
self->mUnk10 = (u8*)self + 0x40;
self->mUnk18 = (u8*)self + 0x40;
self->mUnk10F0 = t6;
u64 t7 = (u64)((u64)(u64)self + 0x1150ull);
self->mUnk1120 = t7;
u64 t8 = (u64)((u64)(u64)self + 0x1180ull);
At<u64>(loc10, 0x68) = a2;
At<u64>(loc10, 0x70) = a3;
self->mUnk1150 = t8;
u64 t9 = (u64)((u64)(u64)self + 0x11B0ull);
self->mUnk1180 = t9;
u64 t10 = (u64)((u64)(u64)self + 0x11E0ull);
At<u64>(self, 0x0) = 0x0;
self->mUnk08 = 0x0;
self->mUnk11B0 = t10;
u64 t11 = (u64)((u64)(u64)self + 0x1210ull);
self->mUnk11E0 = t11;
u64 t12 = (u64)((u64)(u64)self + 0x1240ull);
self->mUnk1210 = t12;
At<u64>(loc10, 0x48) = a7;
At<u64>(loc10, 0x50) = a4;
u64 t13 = (u64)((u64)(u64)self + 0x1270ull);
self->mUnk1240 = t13;
u64 t14 = (u64)((u64)(u64)self + 0x12A0ull);
self->mUnk1270 = t14;
u64 t15 = (u64)((u64)(u64)self + 0x12D0ull);
self->mUnk12A0 = t15;
u64 t16 = (u64)((u64)(u64)self + 0x1498ull);
self->mUnk1494 = 0xFFFFFFFF;
Floats4f r0 = Fn_memset(t16, 0x0, 0xE0);
self->mUnk1578 = (u32)a6;
self->mUnk1580 = 0x0;
self->mUnk1588 = 0x0;
At<u64>(self, 0x1590) = 0xFFFFFFFFFFFFFFFF;
u32 v0 = (u32)At<u8>(a8, 0x0);
At<u8>((void*)t0, 0x0) = (u8)v0;
u64 v1 = At<u64>(a9, 0x0);
u32 v2 = (u32)At<u8>((void*)v1, 0x0);
u32 m3;
if (v2 == 0) {
m3 = 0xFFFFFFFF;  // cold
} else {
u32 m0;
u64 l0 = 0xFFFFFFFF;
u64 l1 = (u64)((u64)v1 + 0x1);
u64 l2 = (u64)v2;
for (;;) {
u32 t17 = (u32)((u32)l0 & 0xFFu);
u32 t18 = (u32)((u32)l2 ^ t17);
u64 t19 = (u64)&((f32*)(G_71013C416C))[(u64)(u32)t18];
u32 v3 = At<u32>((void*)t19, 0x0);
u32 t20 = (u32)(v3 ^ ((u32)l0 >> 8));
u32 v4 = (u32)At<u8>((void*)l1, 0x0);
if (v4 != 0) {
u64 nl0 = (u64)t20;
u64 nl1 = (u64)((u64)l1 + 0x1);
u64 nl2 = (u64)v4;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
m0 = t20;
break;
}
}
m3 = m0;
}
self->mUnk159C = m3;
u64 v5 = At<u64>(loc10, 0x50);
u32 t21 = (u32)(((u32)a5 == 0x0u) ? 1 : 0);
self->mUnk15A0 = (u32)(u32)(u64)a11;
u64 t22 = (u64)((u64)(u64)self + 0x1580ull);
self->mUnk15A4 = (u32)a5;
self->mUnk15AC = (u32)(u32)(u64)a12;
u64 t23 = (u64)((u64)(u64)self + 0x1594ull);
self->mUnk15B0 = f0;
self->mUnk15A8 = t21;
u64 v6 = At<u64>(a13, 0x0);
At<u16>((void*)t0, 0x24) = 0x1;
At<u64>(loc98, 0x90) = 0x0;
At<u64>((void*)t0, 0x1C) = v6;
u32 v7 = At<u32>(G_71013CB294, 0);
At<u32>(loc98, 0x84) = v7;
At<u32>(loc98, 0x88) = v7;
At<u32>(loc98, 0x8C) = v7;
u64 v8 = At<u64>(a1, 0x6F02B8);
At<u64>(loc10, 0x58) = v8;
f32 m5;
f32 m6;
f32 m7;
f32 m8;
if (v8 == 0) {
Floats4f r1 = Fn_710017316C(a1);  // warm 1
u64 v9 = At<u64>(a1, 0x6F02B8);  // warm 1
At<u64>(loc10, 0x58) = v9;  // warm 1
m5 = r1.f0;  // warm 1
m6 = r1.f1;  // warm 1
m7 = r1.f2;  // warm 1
m8 = r1.f3;  // warm 1
} else {
m5 = r0.f0;
m6 = r0.f1;
m7 = r0.f2;
m8 = r0.f3;
}
At<u32>(loc10, 0x64) = (u32)(u8)(u64)a10;
u64 v10 = (u64)(s32)At<u32>((void*)v5, 0x0);
Fn_7100B5C648(self, v10);
u64 v11 = At<u64>(loc10, 0x48);
u64 v12 = At<u64>((void*)v11, 0x0);
At<void*>(loc98, 0x70) = G_71017DD208;
At<u64>(loc98, 0x78) = v12;
u64 v13 = At<u64>(G_7101822E08, 0);
u64 m68;
if (!((u32)a6 != 0x2u)) {
At<u64>(loc98, 0x60) = 0x0;
At<u64>(loc98, 0x68) = v13;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
goto tail0;
}
{
u64 v14 = At<u64>(loc10, 0x68);
u64 r3 = Fn_Init1027B38(a1, v14, (loc98 + 0x70));
At<u64>((void*)t22, 0x0) = r3;
u64 m16;
if (r3 == 0) {
m16 = r3;
} else {
u32 v15 = At<u32>((void*)r3, 0x18);
At<u32>(self, 0x1590) = v15;
u64 r4 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<void*>((void*)r4, 0x0) = G_71017DD180;
At<u64>((void*)r4, 0x8) = 0x0;
At<u64>((void*)r4, 0x10) = 0x0;
At<void*>((void*)r4, 0x18) = self;
At<void*>((void*)r4, 0x20) = G_7100F1CC9C;
At<u64>((void*)r4, 0x28) = 0x0;
At<u64>((void*)r4, 0x30) = 0x0;
At<void*>((void*)r4, 0x38) = (u8*)r3 + 0x88;
u64 v16 = At<u64>((void*)r3, 0x90);
if (v16 != 0) {
At<u64>((void*)r4, 0x8) = v16;  // warm 1
At<u64>((void*)r4, 0x10) = 0x0;  // warm 1
At<u64>((void*)v16, 0x10) = r4;  // warm 1
} else {
At<u64>((void*)r4, 0x8) = 0x0;
At<u64>((void*)r4, 0x10) = 0x0;
}
u64 v17 = At<u64>((void*)r3, 0x98);
At<void*>((void*)r3, 0x98) = (u8*)v17 + 0x1;
u64 v18 = At<u64>((void*)r3, 0x88);
if (!(v18 != 0)) {
At<u64>((void*)r3, 0x88) = r4;
}
u64 v19 = At<u64>((void*)r3, 0x90);
if (!((u8*)v16 != (u8*)v19)) {
At<u64>((void*)r3, 0x90) = r4;
}
u64 v20 = self->mUnk1518;
u64 m14;
if (v20 != r4) {
self->mUnk1518 = r4;  // warm 1
u64 m12;  // warm 1
if (v20 == 0) {  // warm 1
m12 = r4;  // warm 1
} else {
u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
u64 r5 = ((u64 (*)(u64))v22)(v20);  // warm 1
m12 = r5;  // warm 1
}
m14 = m12;  // warm 1
} else {
m14 = r4;
}
u64 v23 = self->mUnk1580;
At<void*>((void*)v23, 0xA0) = self;
At<void*>((void*)v23, 0xA8) = G_71003046E4;
At<u64>((void*)v23, 0xB0) = 0x0;
At<u64>((void*)v23, 0xB8) = 0x0;
u64 v24 = self->mUnk1580;
At<void*>((void*)v24, 0xC0) = self;
At<void*>((void*)v24, 0xC8) = G_710080285C;
At<u64>((void*)v24, 0xD0) = 0x0;
At<u64>((void*)v24, 0xD8) = 0x0;
u64 v25 = self->mUnk1580;
At<void*>((void*)v25, 0xE0) = self;
At<void*>((void*)v25, 0xE8) = G_7100F1CF80;
At<u64>((void*)v25, 0xF0) = 0x0;
At<u64>((void*)v25, 0xF8) = 0x0;
u64 v26 = self->mUnk1580;
At<void*>((void*)v26, 0x100) = self;
At<void*>((void*)v26, 0x108) = G_7100F1CD20;
At<u64>((void*)v26, 0x110) = 0x0;
At<u64>((void*)v26, 0x118) = 0x0;
m16 = m14;
}
At<u64>(loc98, 0x60) = 0x0;
At<u64>(loc98, 0x68) = v13;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if (!((u32)a6 == 0x1u)) {
goto tail0;
}
m68 = m16;
goto tail1;
}
tail0:;
{
u32 m46;
void* m43;
u64 m51;
u64 m45;
u64 m53;
if (!((u32)a5 != 0x1u)) {
u32 v27 = At<u32>(loc10, 0x64);
u32 t44 = (u32)(((u32)(v27 & 0x1u) == 0) ? 0x3u : 0x0u + 1);
u64 r7 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u32>((void*)r7, 0x18) = t44;
At<void*>((void*)r7, 0x0) = G_71017C20F8;
At<u32>((void*)r7, 0x8) = 0x1;
At<void*>((void*)r7, 0x10) = G_710179F9E0;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m39;
u32 t50 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m39 = t50;
m46 = m39;
m43 = (u8*)r7 + 0x10;
m45 = r7;
goto tail2;
}
{
if (!((u32)a5 != 0)) {
u64 r6 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<void*>((void*)r6, 0x0) = G_71017C20C8;
At<u32>((void*)r6, 0x8) = 0x1;
At<void*>((void*)r6, 0x10) = G_710179FA90;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m35;
u32 t41 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m35 = t41;
m46 = m35;
m43 = (u8*)r6 + 0x10;
m45 = r6;
goto tail2;
}
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m51 = 0x0;
m53 = v13;
goto tail3;
}
tail2:;
{
if ((s32)m46 < (s32)0x1u) {
u64 v28 = At<u64>((void*)v13, 0x0);  // warm 1
u64 v29 = At<u64>((void*)v28, 0x8);  // warm 1
((void (*)(u64))v29)(v13);  // warm 1
}
m51 = (u64)(u64)m43;
m53 = m45;
}
tail3:;
u64 v30 = At<u64>(loc98, 0x60);
u64 m62;
if (v30 == m51) {
m62 = m53;
} else {
u64 v31 = At<u64>(loc98, 0x68);
u32 m55;
u32 t54 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m55 = t54;
if (!((s32)m55 > (s32)0x0u)) {
u64 v32 = At<u64>(loc98, 0x68);
u64 v33 = At<u64>((void*)v32, 0x0);
u64 v34 = At<u64>((void*)v33, 0x8);
((void (*)(u64))v34)(v32);
}
At<u64>(loc98, 0x60) = m51;
At<u64>(loc98, 0x68) = m53;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m62 = v13;
}
u32 m65;
u32 t62 = __atomic_sub_fetch((u32*)((u8*)m62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m65 = t62;
if (!((s32)m65 > (s32)0x0u)) {
u64 v35 = At<u64>((void*)m62, 0x0);
u64 v36 = At<u64>((void*)v35, 0x8);
((void (*)(u64))v36)(m62);
}
u64 v37 = At<u64>(loc10, 0x68);
u64 r11 = Fn_InitFC3188(a1, v37);
self->mUnk1588 = r11;
if (!(r11 == 0)) {
u32 v38 = At<u32>((void*)r11, 0x18);
At<u32>((void*)t23, 0x0) = v38;
}
m68 = r11;
}
tail1:;
u64 v39 = (u64)(s32)At<u32>((void*)v5, 0x0);
u64 m563;
if ((u32)v39 == 0) {
m563 = t22;
} else {
u64 v40 = At<u64>((void*)v5, 0x8);
At<u64>(loc10, 0x30) = t22;
At<u64>(loc10, 0x38) = t23;
u64 t65 = (u64)&((u64*)(v40))[v39];
At<void*>(loc10, 0x0) = (loc98 + 0x48);
At<void*>(loc10, 0x8) = (loc98 + 0x34);
At<void*>(loc10, 0x10) = (loc98 + 0xC8);
u64 m558;
f32 l3 = 0.5f;
f32 l4 = -1.0f;
u64 l5 = m68;
u64 l6 = t23;
u64 l7 = t22;
u64 l8 = v40;
for (;;) {
u64 v41 = At<u64>((void*)l8, 0x0);
f32 m549;
u64 m550;
u64 m552;
u64 m553;
if (v41 == 0) {
m549 = l4;
m550 = l5;
m552 = l6;
m553 = l7;
} else {
u32 v42 = At<u32>((void*)v41, 0x18);
u64 t66 = (u64)((u64)v42 & 0x1Full);
u64 t67 = (u64)(((u64)v42 >> 5) & 0x7FFFFFF);
u64 v43 = At<u64>(loc10, 0x70);
u64 t68 = (u64)&((u64*)(G_7101826E50))[t66];
u64 v44 = At<u64>((void*)t68, 0x0);
((void (*)(u64, u64, u64))v44)(t67, v41, v43);
u64 v45 = At<u64>((void*)l8, 0x0);
u64 v46 = At<u64>((void*)v45, 0x10);
u64 v47 = At<u64>((void*)v46, 0x0);
u64 v48 = At<u64>((void*)v47, 0x10);
u64 r13 = ((u64 (*)(u64))v48)(v46);
f32 m543;
u64 m544;
u64 m546;
u64 m547;
if ((u32)r13 > 0x5u) {
m543 = l4;
m544 = r13;
m546 = l6;
m547 = l7;
} else {
u32 m535;
u64 m533;
f32 m525;
u64 m528;
u64 m531;
u64 m532;
switch ((u32)r13) {
case 0:
{
f32 v49 = At<f32>((void*)v46, 0x8);
f32 v50 = At<f32>((void*)v46, 0xC);
At<u32>(loc98, 0x38) = 0x0;
f32 v51 = At<f32>((void*)v46, 0x10);
f32 v52 = At<f32>((void*)v46, 0x14);
At<u64>(loc98, 0x30) = 0x0;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v53 = At<u64>((void*)l7, 0x0);
u32 m96;
if (v53 == 0) {
m96 = 0xFFFFFFFF;
} else {
u64 r14 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r14, 0x10) = v13;
At<void*>((void*)r14, 0x0) = G_71017E3790;
At<u64>((void*)r14, 0x8) = 0x0;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r14, 0x0) = G_71017F77B8;
u32 m80;
u32 t82 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m80 = t82;
if ((s32)m80 <= (s32)0x0u) {
u64 v54 = At<u64>((void*)v13, 0x0);
u64 v55 = At<u64>((void*)v54, 0x8);
((void (*)(u64))v55)(v13);
}
At<f32>((void*)r14, 0x18) = v50;
At<f32>((void*)r14, 0x1C) = v51;
At<void*>((void*)r14, 0x0) = G_71017F7728;
At<f32>((void*)r14, 0x20) = v52;
At<f32>((void*)r14, 0x24) = v49;
At<u64>(loc98, 0x98) = r14;
At<u64>(loc98, 0xA0) = 0x0;
u64 r16 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r16, 0x10) = r14;
At<u32>((void*)r16, 0x8) = 0x1;
At<void*>((void*)r16, 0x0) = G_71017BDFD8;
u64 v56 = At<u64>((void*)l7, 0x0);
At<u64>(loc98, 0xA0) = r16;
u64 v57 = (u64)(s32)At<u32>((void*)v56, 0x50);
u32 v58 = (u32)At<u8>((void*)v56, 0x54);
u32 v59 = At<u32>((void*)v56, 0x74);
u32 t85 = (u32)((v58 != 0x0u) ? v59 : 0x0u + 1);
if (!((u64)((u64)v57 + 0x1) <= (u64)(s32)t85)) {
u32 t86 = (u32)(t85 << 1);
u32 t87 = (u32)((t86 > 0x1u) ? t86 : 0x0u + 1);
u64 t88 = (u64)(s32)t87;
u64 l9 = t88;
for (;;) {
u64 t89 = (u64)(l9 << 1);
if (l9 < (u64)((u64)v57 + 0x1)) {
l9 = t89;
continue;
} else {
break;
}
}
Fn_710033BB38((u8*)v56 + 0x50, l9);
}
Fn_71003B0A90((u8*)v56 + 0x50, (loc98 + 0x98));
u32 v60 = At<u32>((void*)v56, 0x50);
u32 t90 = (u32)(v60 - 0x1u);
u64 v61 = At<u64>(loc98, 0xA0);
u32 m87;
u32 t92 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m87 = t92;
if (!((s32)m87 > (s32)0x0u)) {
u64 v62 = At<u64>(loc98, 0xA0);
u64 v63 = At<u64>((void*)v62, 0x0);
u64 v64 = At<u64>((void*)v63, 0x8);
((void (*)(u64))v64)(v62);
}
m96 = t90;
}
u64 v65 = self->mUnk1588;
u64 m111;
u64 m110;
u64 m108;
if (v65 == 0) {
m111 = 0x0;
m110 = v13;
m108 = 0xFFFFFFFF;
} else {
u64 r20 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<void*>((void*)r20, 0x0) = G_710179F3D8;
At<u32>((void*)r20, 0x8) = 0xFFFFFFFF;
u32 v66 = At<u32>((void*)l6, 0x0);
At<u64>((void*)r20, 0x24) = 0x0;
At<u32>((void*)r20, 0x2C) = 0x0;
At<f32>((void*)r20, 0x30) = v49;
At<u32>((void*)r20, 0x34) = 0x0;
At<u8>((void*)r20, 0x38) = 0x0;
At<u32>((void*)r20, 0xC) = v66;
u32 v67 = At<u32>(loc98, 0x94);
At<u32>((void*)r20, 0x20) = v67;
u64 v68 = At<u64>(loc98, 0x84);
u64 v69 = At<u64>(loc98, 0x8C);
At<void*>((void*)r20, 0x0) = G_710179FBD0;
At<u64>((void*)r20, 0x10) = v68;
At<u64>((void*)r20, 0x18) = v69;
u64 r21 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r21, 0x10) = r20;
At<u32>((void*)r21, 0x8) = 0x1;
At<void*>((void*)r21, 0x0) = G_710179F920;
u32 m99;
u32 t96 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m99 = t96;
if ((s32)m99 <= (s32)0x0u) {
u64 v70 = At<u64>((void*)v13, 0x0);
u64 v71 = At<u64>((void*)v70, 0x8);
((void (*)(u64))v71)(v13);
}
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m105;
u32 t104 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m105 = t104;
if ((s32)m105 <= (s32)0x0u) {
u64 v72 = At<u64>((void*)v13, 0x0);
u64 v73 = At<u64>((void*)v72, 0x8);
((void (*)(u64))v73)(v13);
}
u64 v74 = At<u64>(loc10, 0x68);
u64 v75 = At<u64>(loc10, 0x58);
At<u64>(loc98, 0x98) = 0x3F800000;
At<u32>(loc98, 0xA0) = 0x0;
u64 v76 = At<u64>((void*)v74, 0x90);
u32 v77 = At<u32>((void*)v76, 0xC);
At<u32>(loc98, 0xC0) = 0x3F800000;
At<f32>(loc98, 0xA4) = v50;
At<u64>(loc98, 0xA8) = 0x3F80000000000000;
At<u32>(loc98, 0xB0) = 0x0;
At<f32>(loc98, 0xB4) = v51;
At<u64>(loc98, 0xB8) = 0x0;
At<f32>(loc98, 0xC4) = v52;
At<u32>(loc98, 0x8) = v77;
u32 v78 = At<u32>(loc10, 0x64);
u32 t107 = (u32)(v78 & 0x1u);
u64 r24 = Fn_7100F1CD30(v75, (loc98 + 0x84), l6, (loc98 + 0x8), r20, r21, (loc98 + 0x60), (loc98 + 0x30), (loc98 + 0x98), (u64)t107);
u64 v79 = self->mUnk1588;
At<u32>((void*)v79, 0x50) = (u32)r24;
m111 = r20;
m110 = r21;
m108 = r24;
}
u64 v80 = At<u64>((void*)l8, 0x0);
if (!(v80 == 0)) {
__atomic_add_fetch((u32*)((u8*)v80), 0x1u, __ATOMIC_ACQ_REL);
}
At<u64>(loc98, 0xA0) = v80;
At<u64>(loc98, 0xA8) = m111;
At<u32>(loc98, 0x98) = (u32)m108;
At<u64>(loc98, 0xB0) = m110;
__atomic_add_fetch((u32*)((u8*)m110 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v81 = At<u32>(self, 0x0);
At<u32>(loc98, 0xB8) = m96;
u64 v82 = self->mUnk08;
u64 m123;
if ((s32)v81 < (s32)0x1u) {
m123 = v82;
} else {
u32 v83 = At<u32>(loc98, 0x98);
u64 m117;
u64 l10 = v82;
u64 l11 = (u64)v81;
for (;;) {
u64 t116 = (u64)(l11 >> 1);
u64 t117 = (u64)(l10 + t116 * 0x28ull);
u64 t118 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
u64 t119 = (u64)(l11 + t118);
u32 v84 = At<u32>((void*)t117, 0x0);
u64 t120 = (u64)((v84 < v83) ? t119 : t116);
u64 t121 = (u64)((v84 < v83) ? (u64)((u64)t117 + 0x28) : l10);
if ((s64)t120 > (s64)0x0ull) {
u64 nl10 = t121;
u64 nl11 = t120;
l10 = nl10;
l11 = nl11;
continue;
} else {
m117 = t121;
break;
}
}
m123 = m117;
}
Floats4f r25 = Fn_InitB5DA84(self, m123, (loc98 + 0x98));
u64 v85 = At<u64>(loc98, 0xB0);
u32 m127;
u32 t123 = __atomic_sub_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m127 = t123;
f32 m128;
f32 m129;
f32 m130;
f32 m131;
if ((s32)m127 <= (s32)0x0u) {
u64 v86 = At<u64>(loc98, 0xB0);
u64 v87 = At<u64>((void*)v86, 0x0);
u64 v88 = At<u64>((void*)v87, 0x8);
Floats4f r26 = ((Floats4f (*)(u64))v88)(v86);
m128 = r26.f0;
m129 = r26.f1;
m130 = r26.f2;
m131 = r26.f3;
} else {
m128 = r25.f0;
m129 = r25.f1;
m130 = r25.f2;
m131 = r25.f3;
}
u64 v89 = At<u64>(loc98, 0xA0);
u64 m138;
if (v89 == 0) {
m138 = v89;
} else {
u64 r27 = Fn_ReleaseCountedOwner(v89);
m138 = r27;
}
u32 m140;
u32 t127 = __atomic_sub_fetch((u32*)((u8*)m110 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m140 = t127;
m535 = m140;
m533 = m110;
m525 = l4;
m528 = m138;
m531 = l6;
m532 = l7;
}
break;
case 4:
{
u64 v90 = At<u64>((void*)v46, 0x8);
f32 v91 = At<f32>((void*)v46, 0x10);
At<u64>(loc98, 0x8) = v90;
At<f32>(loc98, 0x10) = v91;
Floats4f r28 = Fn_memcpy((loc98 + 0x98), (u8*)v46 + 0x28, 0x30);
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v92 = At<u64>((void*)l7, 0x0);
f32 m163;
f32 m164;
f32 m165;
f32 m166;
u32 m169;
if (v92 == 0) {
m163 = r28.f0;
m164 = r28.f1;
m165 = r28.f2;
m166 = r28.f3;
m169 = 0xFFFFFFFF;
} else {
u64 r29 = Fn__ZnwmPKcPv(0x78, G_71013B3A56, 0x0);
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r29, 0x10) = v13;
At<void*>((void*)r29, 0x0) = G_71017E3790;
At<u64>((void*)r29, 0x8) = 0x0;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r29, 0x0) = G_71017F77B8;
u32 m149;
u32 t143 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m149 = t143;
if ((s32)m149 <= (s32)0x0u) {
u64 v93 = At<u64>((void*)v13, 0x0);
u64 v94 = At<u64>((void*)v93, 0x8);
((void (*)(u64))v94)(v13);
}
At<void*>((void*)r29, 0x0) = G_71017F7348;
At<void*>((void*)r29, 0x18) = G_71017B4960;
Fn_memcpy((u8*)r29 + 0x20, (u8*)v46 + 0x8, 0x51);
At<u64>(loc98, 0x30) = r29;
At<u64>(loc98, 0x38) = 0x0;
u64 r32 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r32, 0x10) = r29;
At<u32>((void*)r32, 0x8) = 0x1;
At<void*>((void*)r32, 0x0) = G_71017BDFD8;
u64 v95 = At<u64>((void*)l7, 0x0);
At<u64>(loc98, 0x38) = r32;
u64 v96 = (u64)(s32)At<u32>((void*)v95, 0x50);
u32 v97 = (u32)At<u8>((void*)v95, 0x54);
u32 v98 = At<u32>((void*)v95, 0x74);
u32 t146 = (u32)((v97 != 0x0u) ? v98 : 0x0u + 1);
if (!((u64)((u64)v96 + 0x1) <= (u64)(s32)t146)) {
u32 t147 = (u32)(t146 << 1);
u32 t148 = (u32)((t147 > 0x1u) ? t147 : 0x0u + 1);
u64 t149 = (u64)(s32)t148;
u64 l12 = t149;
for (;;) {
u64 t150 = (u64)(l12 << 1);
if (l12 < (u64)((u64)v96 + 0x1)) {
l12 = t150;
continue;
} else {
break;
}
}
Fn_710033BB38((u8*)v95 + 0x50, l12);
}
Floats4f r34 = Fn_71003B0A90((u8*)v95 + 0x50, (loc98 + 0x30));
u32 v99 = At<u32>((void*)v95, 0x50);
u32 t151 = (u32)(v99 - 0x1u);
u64 v100 = At<u64>(loc98, 0x38);
u32 m156;
u32 t153 = __atomic_sub_fetch((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m156 = t153;
f32 m157;
f32 m158;
f32 m159;
f32 m160;
if ((s32)m156 > (s32)0x0u) {
m157 = r34.f0;
m158 = r34.f1;
m159 = r34.f2;
m160 = r34.f3;
} else {
u64 v101 = At<u64>(loc98, 0x38);
u64 v102 = At<u64>((void*)v101, 0x0);
u64 v103 = At<u64>((void*)v102, 0x8);
Floats4f r35 = ((Floats4f (*)(u64))v103)(v101);
m157 = r35.f0;
m158 = r35.f1;
m159 = r35.f2;
m160 = r35.f3;
}
m163 = m157;
m164 = m158;
m165 = m159;
m166 = m160;
m169 = t151;
}
u64 v104 = self->mUnk1588;
u64 m185;
u64 m184;
u64 m180;
u64 m182;
u64 m183;
if (v104 == 0) {
m185 = 0x0;
m184 = v13;
m180 = 0xFFFFFFFF;
m182 = l6;
m183 = l7;
} else {
u64 r36 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<void*>((void*)r36, 0x0) = G_710179F3D8;
At<u32>((void*)r36, 0x8) = 0xFFFFFFFF;
u32 v105 = At<u32>((void*)l6, 0x0);
At<u32>((void*)r36, 0xC) = v105;
u32 v106 = At<u32>(loc98, 0x94);
u64 v107 = At<u64>(loc98, 0x84);
u64 v108 = At<u64>(loc98, 0x8C);
At<void*>((void*)r36, 0x0) = G_71017BF758;
At<u32>((void*)r36, 0x20) = v106;
At<u64>((void*)r36, 0x10) = v107;
At<u64>((void*)r36, 0x18) = v108;
u64 v109 = At<u64>((void*)v46, 0x18);
u64 v110 = At<u64>((void*)v46, 0x20);
u64 v111 = At<u64>((void*)v46, 0x8);
u64 v112 = At<u64>((void*)v46, 0x10);
At<u32>((void*)r36, 0x44) = 0x1;
At<u64>((void*)r36, 0x24) = v111;
At<u64>((void*)r36, 0x3C) = v110;
At<u64>((void*)r36, 0x34) = v109;
At<u64>((void*)r36, 0x2C) = v112;
u64 r37 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u32>((void*)r37, 0x8) = 0x1;
At<void*>((void*)r37, 0x0) = G_710179F920;
At<u64>((void*)r37, 0x10) = r36;
u32 m171;
u32 t157 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m171 = t157;
if ((s32)m171 <= (s32)0x0u) {
u64 v113 = At<u64>((void*)v13, 0x0);
u64 v114 = At<u64>((void*)v113, 0x8);
((void (*)(u64))v114)(v13);
}
u64 v115 = At<u64>(loc10, 0x30);
u64 v116 = At<u64>(loc10, 0x38);
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m177;
u32 t165 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m177 = t165;
if ((s32)m177 <= (s32)0x0u) {
u64 v117 = At<u64>((void*)v13, 0x0);
u64 v118 = At<u64>((void*)v117, 0x8);
((void (*)(u64))v118)(v13);
}
u64 v119 = At<u64>(loc10, 0x68);
u64 v120 = At<u64>(loc10, 0x58);
u64 v121 = At<u64>((void*)v119, 0x90);
u32 v122 = At<u32>((void*)v121, 0xC);
At<u32>(loc98, 0x30) = v122;
u32 v123 = At<u32>(loc10, 0x64);
u32 t168 = (u32)(v123 & 0x1u);
u64 r40 = Fn_7100F1CD30(v120, (loc98 + 0x84), v116, (loc98 + 0x30), r36, r37, (loc98 + 0x60), (loc98 + 0x8), (loc98 + 0x98), (u64)t168);
u64 v124 = self->mUnk1588;
At<u32>((void*)v124, 0x50) = (u32)r40;
m185 = r36;
m184 = r37;
m180 = r40;
m182 = v116;
m183 = v115;
}
u64 v125 = At<u64>((void*)l8, 0x0);
if (!(v125 == 0)) {
__atomic_add_fetch((u32*)((u8*)v125), 0x1u, __ATOMIC_ACQ_REL);
}
At<u64>(loc98, 0x38) = v125;
At<u64>(loc98, 0x40) = m185;
At<u32>(loc98, 0x30) = (u32)m180;
At<u64>(loc98, 0x48) = m184;
__atomic_add_fetch((u32*)((u8*)m184 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v126 = At<u32>(self, 0x0);
At<u32>(loc98, 0x50) = m169;
u64 v127 = self->mUnk08;
u64 m197;
if ((s32)v126 < (s32)0x1u) {
m197 = v127;
} else {
u32 v128 = At<u32>(loc98, 0x30);
u64 m191;
u64 l13 = v127;
u64 l14 = (u64)v126;
for (;;) {
u64 t177 = (u64)(l14 >> 1);
u64 t178 = (u64)(l13 + t177 * 0x28ull);
u64 t179 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
u64 t180 = (u64)(l14 + t179);
u32 v129 = At<u32>((void*)t178, 0x0);
u64 t181 = (u64)((v129 < v128) ? t180 : t177);
u64 t182 = (u64)((v129 < v128) ? (u64)((u64)t178 + 0x28) : l13);
if ((s64)t181 > (s64)0x0ull) {
u64 nl13 = t182;
u64 nl14 = t181;
l13 = nl13;
l14 = nl14;
continue;
} else {
m191 = t182;
break;
}
}
m197 = m191;
}
Floats4f r41 = Fn_InitB5DA84(self, m197, (loc98 + 0x30));
u64 v130 = At<u64>(loc98, 0x48);
u32 m201;
u32 t184 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m201 = t184;
f32 m202;
f32 m203;
f32 m204;
f32 m205;
if ((s32)m201 <= (s32)0x0u) {
u64 v131 = At<u64>(loc98, 0x48);
u64 v132 = At<u64>((void*)v131, 0x0);
u64 v133 = At<u64>((void*)v132, 0x8);
Floats4f r42 = ((Floats4f (*)(u64))v133)(v131);
m202 = r42.f0;
m203 = r42.f1;
m204 = r42.f2;
m205 = r42.f3;
} else {
m202 = r41.f0;
m203 = r41.f1;
m204 = r41.f2;
m205 = r41.f3;
}
u64 v134 = At<u64>(loc98, 0x38);
u64 m212;
if (v134 == 0) {
m212 = v134;
} else {
u64 r43 = Fn_ReleaseCountedOwner(v134);
m212 = r43;
}
u32 m214;
u32 t188 = __atomic_sub_fetch((u32*)((u8*)m184 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m214 = t188;
m535 = m214;
m533 = m184;
m525 = l4;
m528 = m212;
m531 = m182;
m532 = m183;
}
break;
case 1:
{
f32 v135 = At<f32>((void*)v46, 0x18);
f32 v136 = At<f32>((void*)v46, 0x1C);
At<f32>(loc10, 0x50) = v135;
f32 v137 = At<f32>((void*)v46, 0x28);
f32 v138 = At<f32>((void*)v46, 0x20);
f32 v139 = At<f32>((void*)v46, 0x24);
At<f32>(loc10, 0x44) = v137;
At<f32>(loc10, 0x48) = v139;
f32 t191 = v135 + v139;
f32 t192 = v136 + v137;
f32 v140 = At<f32>((void*)v46, 0x10);
f32 v141 = At<f32>((void*)v46, 0x14);
f32 t193 = v141 + v138;
f32 t194 = t192 * l3;
f32 t195 = t193 * l3;
f32 t196 = t191 * l3;
At<f32>(loc98, 0x38) = t194;
At<f32>(loc98, 0x30) = t195;
At<f32>(loc98, 0x34) = t196;
f32 v142 = At<f32>((void*)v46, 0x8);
f32 v143 = At<f32>((void*)v46, 0xC);
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v144 = At<u64>((void*)l7, 0x0);
f32 m237;
f32 m238;
f32 m244;
f32 m245;
f32 m239;
f32 m243;
f32 m241;
f32 m246;
f32 m240;
u32 m249;
f32 m242;
if (v144 == 0) {
m237 = t195;
m238 = t196;
m244 = t194;
m245 = v137;
m239 = v136;
m243 = v138;
m241 = v142;
m246 = v143;
m240 = v140;
m249 = 0xFFFFFFFF;
m242 = l4;
} else {
f32 v145 = At<f32>((void*)v46, 0x14);
f32 v146 = At<f32>((void*)v46, 0x18);
At<f32>(loc10, 0x1C) = v138;
At<f32>(loc10, 0x20) = v136;
At<f32>(loc10, 0x24) = v142;
At<f32>(loc10, 0x28) = v143;
At<f32>(loc10, 0x2C) = v140;
f32 t201 = v143 + v146;
f32 t202 = v142 + v145;
f32 v147 = At<f32>((void*)v46, 0x1C);
f32 v148 = At<f32>((void*)v46, 0x20);
f32 t203 = v142 + v148;
f32 t204 = v140 + v147;
f32 v149 = At<f32>((void*)v46, 0x24);
f32 v150 = At<f32>((void*)v46, 0x28);
f32 t205 = v140 + v150;
f32 t206 = v143 + v149;
u64 r44 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r44, 0x10) = v13;
At<void*>((void*)r44, 0x0) = G_71017E3790;
At<u64>((void*)r44, 0x8) = 0x0;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r44, 0x0) = G_71017F77B8;
u32 m223;
u32 t216 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m223 = t216;
if ((s32)m223 <= (s32)0x0u) {
u64 v151 = At<u64>((void*)v13, 0x0);
u64 v152 = At<u64>((void*)v151, 0x8);
((void (*)(u64))v152)(v13);
}
f32 t219 = t202 + t203;
f32 t220 = t201 + t206;
f32 t221 = t204 + t205;
f32 t222 = t205 - t204;
At<void*>((void*)r44, 0x0) = G_71017F72A8;
At<u64>(loc98, 0x98) = r44;
At<u64>(loc98, 0xA0) = 0x0;
f32 t223 = t219 * l3;
f32 t224 = t220 * l3;
f32 t225 = t221 * l3;
At<f32>((void*)r44, 0x18) = t223;
At<f32>((void*)r44, 0x1C) = t224;
f32 t226 = t203 - t202;
f32 t227 = t206 - t201;
At<f32>((void*)r44, 0x20) = t225;
At<f32>((void*)r44, 0x24) = t226;
At<f32>((void*)r44, 0x28) = t227;
At<f32>((void*)r44, 0x2C) = t222;
u64 r46 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r46, 0x10) = r44;
f32 v153 = At<f32>(loc10, 0x1C);
At<u32>((void*)r46, 0x8) = 0x1;
At<void*>((void*)r46, 0x0) = G_71017BDFD8;
f32 v154 = At<f32>(loc10, 0x28);
f32 v155 = At<f32>(loc10, 0x2C);
u64 v156 = At<u64>((void*)l7, 0x0);
f32 v157 = At<f32>(loc10, 0x20);
f32 v158 = At<f32>(loc10, 0x24);
At<u64>(loc98, 0xA0) = r46;
u64 v159 = (u64)(s32)At<u32>((void*)v156, 0x50);
u32 v160 = (u32)At<u8>((void*)v156, 0x54);
u32 v161 = At<u32>((void*)v156, 0x74);
u32 t228 = (u32)((v160 != 0x0u) ? v161 : 0x0u + 1);
if (!((u64)((u64)v159 + 0x1) <= (u64)(s32)t228)) {
u32 t229 = (u32)(t228 << 1);
u32 t230 = (u32)((t229 > 0x1u) ? t229 : 0x0u + 1);
u64 t231 = (u64)(s32)t230;
u64 l15 = t231;
for (;;) {
u64 t232 = (u64)(l15 << 1);
if (l15 < (u64)((u64)v159 + 0x1)) {
l15 = t232;
continue;
} else {
break;
}
}
Fn_710033BB38((u8*)v156 + 0x50, l15);
}
Floats4f r48 = Fn_71003B0A90((u8*)v156 + 0x50, (loc98 + 0x98));
u32 v162 = At<u32>((void*)v156, 0x50);
u32 t233 = (u32)(v162 - 0x1u);
u64 v163 = At<u64>(loc98, 0xA0);
u32 m230;
u32 t235 = __atomic_sub_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m230 = t235;
f32 m231;
f32 m232;
f32 m233;
f32 m234;
if ((s32)m230 > (s32)0x0u) {
m231 = r48.f0;
m232 = r48.f1;
m233 = r48.f2;
m234 = r48.f3;
} else {
u64 v164 = At<u64>(loc98, 0xA0);
u64 v165 = At<u64>((void*)v164, 0x0);
u64 v166 = At<u64>((void*)v165, 0x8);
Floats4f r49 = ((Floats4f (*)(u64))v166)(v164);
m231 = r49.f0;
m232 = r49.f1;
m233 = r49.f2;
m234 = r49.f3;
}
m237 = m231;
m238 = m232;
m244 = m233;
m245 = m234;
m239 = v157;
m243 = v153;
m241 = v158;
m246 = v154;
m240 = v155;
m249 = t233;
m242 = -1.0f;
}
u64 v167 = self->mUnk1588;
u64 m264;
u64 m263;
u64 m261;
if (v167 == 0) {
m264 = 0x0;
m263 = v13;
m261 = 0xFFFFFFFF;
} else {
u64 r50 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
f32 v168 = At<f32>(loc10, 0x50);
At<void*>((void*)r50, 0x0) = G_710179F3D8;
At<u32>((void*)r50, 0x8) = 0xFFFFFFFF;
f32 v169 = At<f32>(loc10, 0x48);
u32 v170 = At<u32>((void*)l6, 0x0);
At<f32>((void*)r50, 0x2C) = m239;
At<f32>((void*)r50, 0x30) = m243;
At<f32>((void*)r50, 0x24) = v141;
At<f32>((void*)r50, 0x28) = v168;
f32 v171 = At<f32>(loc10, 0x44);
At<u32>((void*)r50, 0xC) = v170;
u32 v172 = At<u32>(loc98, 0x94);
At<f32>((void*)r50, 0x34) = v169;
At<f32>((void*)r50, 0x38) = v171;
At<u32>((void*)r50, 0x20) = v172;
u64 v173 = At<u64>(loc98, 0x84);
u64 v174 = At<u64>(loc98, 0x8C);
At<void*>((void*)r50, 0x0) = G_710179F380;
At<u64>((void*)r50, 0x10) = v173;
At<u64>((void*)r50, 0x18) = v174;
u64 r51 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r51, 0x10) = r50;
At<u32>((void*)r51, 0x8) = 0x1;
At<void*>((void*)r51, 0x0) = G_710179F920;
u32 m252;
u32 t239 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m252 = t239;
if ((s32)m252 <= (s32)0x0u) {
u64 v175 = At<u64>((void*)v13, 0x0);
u64 v176 = At<u64>((void*)v175, 0x8);
((void (*)(u64))v176)(v13);
}
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m258;
u32 t247 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m258 = t247;
if ((s32)m258 <= (s32)0x0u) {
u64 v177 = At<u64>((void*)v13, 0x0);
u64 v178 = At<u64>((void*)v177, 0x8);
((void (*)(u64))v178)(v13);
}
u64 v179 = At<u64>(loc10, 0x68);
u64 v180 = At<u64>(loc10, 0x58);
At<u64>(loc98, 0x98) = 0x3F800000;
At<u32>(loc98, 0xA0) = 0x0;
u64 v181 = At<u64>((void*)v179, 0x90);
u32 v182 = At<u32>((void*)v181, 0xC);
At<u32>(loc98, 0xC0) = 0x3F800000;
At<f32>(loc98, 0xA4) = m241;
At<u64>(loc98, 0xA8) = 0x3F80000000000000;
At<u32>(loc98, 0xB0) = 0x0;
At<f32>(loc98, 0xB4) = m246;
At<u64>(loc98, 0xB8) = 0x0;
At<f32>(loc98, 0xC4) = m240;
At<u32>(loc98, 0x8) = v182;
u32 v183 = At<u32>(loc10, 0x64);
u32 t250 = (u32)(v183 & 0x1u);
u64 r54 = Fn_7100F1CD30(v180, (loc98 + 0x84), l6, (loc98 + 0x8), r50, r51, (loc98 + 0x60), (loc98 + 0x30), (loc98 + 0x98), (u64)t250);
u64 v184 = self->mUnk1588;
At<u32>((void*)v184, 0x50) = (u32)r54;
m264 = r50;
m263 = r51;
m261 = r54;
}
u64 v185 = At<u64>((void*)l8, 0x0);
if (!(v185 == 0)) {
__atomic_add_fetch((u32*)((u8*)v185), 0x1u, __ATOMIC_ACQ_REL);
}
At<u64>(loc98, 0xA0) = v185;
At<u64>(loc98, 0xA8) = m264;
At<u32>(loc98, 0x98) = (u32)m261;
At<u64>(loc98, 0xB0) = m263;
__atomic_add_fetch((u32*)((u8*)m263 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v186 = At<u32>(self, 0x0);
At<u32>(loc98, 0xB8) = m249;
u64 v187 = self->mUnk08;
u64 m276;
if ((s32)v186 < (s32)0x1u) {
m276 = v187;
} else {
u32 v188 = At<u32>(loc98, 0x98);
u64 m270;
u64 l16 = v187;
u64 l17 = (u64)v186;
for (;;) {
u64 t259 = (u64)(l17 >> 1);
u64 t260 = (u64)(l16 + t259 * 0x28ull);
u64 t261 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
u64 t262 = (u64)(l17 + t261);
u32 v189 = At<u32>((void*)t260, 0x0);
u64 t263 = (u64)((v189 < v188) ? t262 : t259);
u64 t264 = (u64)((v189 < v188) ? (u64)((u64)t260 + 0x28) : l16);
if ((s64)t263 > (s64)0x0ull) {
u64 nl16 = t264;
u64 nl17 = t263;
l16 = nl16;
l17 = nl17;
continue;
} else {
m270 = t264;
break;
}
}
m276 = m270;
}
Floats4f r55 = Fn_InitB5DA84(self, m276, (loc98 + 0x98));
u64 v190 = At<u64>(loc98, 0xB0);
u32 m280;
u32 t266 = __atomic_sub_fetch((u32*)((u8*)v190 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m280 = t266;
f32 m281;
f32 m282;
f32 m283;
f32 m284;
if ((s32)m280 <= (s32)0x0u) {
u64 v191 = At<u64>(loc98, 0xB0);
u64 v192 = At<u64>((void*)v191, 0x0);
u64 v193 = At<u64>((void*)v192, 0x8);
Floats4f r56 = ((Floats4f (*)(u64))v193)(v191);
m281 = r56.f0;
m282 = r56.f1;
m283 = r56.f2;
m284 = r56.f3;
} else {
m281 = r55.f0;
m282 = r55.f1;
m283 = r55.f2;
m284 = r55.f3;
}
u64 v194 = At<u64>(loc98, 0xA0);
u64 m291;
if (v194 == 0) {
m291 = v194;
} else {
u64 r57 = Fn_ReleaseCountedOwner(v194);
m291 = r57;
}
u32 m293;
u32 t270 = __atomic_sub_fetch((u32*)((u8*)m263 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m293 = t270;
m535 = m293;
m533 = m263;
m525 = m242;
m528 = m291;
m531 = l6;
m532 = l7;
}
break;
case 2:
{
Fn_memcpy((loc98 + 0x30), (u8*)v46 + 0x8, 0x30);
f32 v195 = At<f32>((void*)v46, 0x14);
f32 v196 = At<f32>(loc98, 0x38);
f32 v197 = At<f32>(loc98, 0x3C);
f32 t273 = v195 - v197;
f32 v198 = At<f32>((void*)v46, 0x24);
f32 v199 = At<f32>((void*)v46, 0x34);
f32 v200 = At<f32>(loc98, 0x48);
f32 v201 = At<f32>(loc98, 0x4C);
f32 t274 = v198 - v201;
f32 v202 = At<f32>(loc98, 0x58);
f32 v203 = At<f32>(loc98, 0x5C);
f32 t275 = v199 - v203;
f32 v204 = At<f32>(loc98, 0x30);
f32 v205 = At<f32>(loc98, 0x34);
f32 t276 = t274 * v200;
f32 v206 = At<f32>(loc98, 0x40);
f32 v207 = At<f32>(loc98, 0x44);
f32 t277 = t274 * v206;
f32 t278 = __builtin_elementwise_fma(v204, t273, t277);
f32 t279 = t274 * v207;
f32 t280 = __builtin_elementwise_fma(v205, t273, t279);
f32 v208 = At<f32>(loc98, 0x50);
f32 v209 = At<f32>(loc98, 0x54);
f32 t281 = __builtin_elementwise_fma(v196, t273, t276);
f32 t282 = __builtin_elementwise_fma(v202, t275, t281);
f32 t283 = __builtin_elementwise_fma(v208, t275, t278);
f32 t284 = __builtin_elementwise_fma(v209, t275, t280);
At<f32>(loc98, 0x10) = t282;
At<f32>(loc98, 0x8) = t283;
At<f32>(loc98, 0xC) = t284;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v210 = At<u64>((void*)l7, 0x0);
u32 m329;
if (v210 == 0) {
m329 = 0xFFFFFFFF;
} else {
u64 r59 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r59, 0x10) = v13;
At<void*>((void*)r59, 0x0) = G_71017E3790;
At<u64>((void*)r59, 0x8) = 0x0;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r59, 0x0) = G_71017F77B8;
u32 m302;
u32 t298 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m302 = t298;
if ((s32)m302 <= (s32)0x0u) {
u64 v211 = At<u64>((void*)v13, 0x0);
u64 v212 = At<u64>((void*)v211, 0x8);
((void (*)(u64))v212)(v13);
}
At<void*>((void*)r59, 0x0) = G_71017F75B8;
f32 v213 = At<f32>((void*)v46, 0x14);
f32 v214 = At<f32>((void*)v46, 0x24);
f32 v215 = At<f32>((void*)v46, 0x34);
At<f32>((void*)r59, 0x18) = v213;
At<f32>((void*)r59, 0x1C) = v214;
At<f32>((void*)r59, 0x20) = v215;
f32 v216 = At<f32>((void*)v46, 0x8);
f32 v217 = At<f32>((void*)v46, 0x18);
f32 v218 = At<f32>((void*)v46, 0x1C);
f32 v219 = At<f32>((void*)v46, 0x20);
f32 v220 = At<f32>((void*)v46, 0x28);
f32 v221 = At<f32>((void*)v46, 0x2C);
f32 v222 = At<f32>((void*)v46, 0x30);
f32 t301 = v216 * v216;
f32 t302 = v217 * v217;
f32 t303 = t301 + t302;
f32 m305;
if (!(t303 > 0.0f)) {
m305 = 0.0f;
} else {
v4f t304 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v223 = At<f64>(G_71013BF2E0, 0);
v4f t305 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t303, vdupq_n_f32(0), 0), 0), t304, 0);
v4f t306 = vcombine_f32(vget_low_f32(vmaxq_f32(t305, vreinterpretq_f32_f64(vsetq_lane_f64(v223, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t307 = vcombine_f32(vrsqrte_f32(vget_low_f32(t306)), vdup_n_f32(0));
v4f t308 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t307)), vdup_n_f32(0));
v4f t309 = vcombine_f32(vrsqrts_f32(vget_low_f32(t306), vget_low_f32(t308)), vdup_n_f32(0));
v4f t310 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t309)), vdup_n_f32(0));
v4f t311 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t310)), vdup_n_f32(0));
v4f t312 = vcombine_f32(vrsqrts_f32(vget_low_f32(t306), vget_low_f32(t311)), vdup_n_f32(0));
v4f t313 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t312)), vdup_n_f32(0));
f32 t314 = t303 * vgetq_lane_f32(t313, 0);
m305 = t314;
}
f32 t315 = __builtin_fabsf(m305);
f32 v224 = At<f32>(G_71013BEEAC, 0);
f32 m308;
f32 m309;
f32 m310;
f32 m311;
if (t315 < v224) {
f32 t316 = -(v219);
m308 = t316;
m309 = v218;
m310 = 0.0f;
m311 = 1.0f;
} else {
m308 = v221;
m309 = v222;
m310 = v217;
m311 = v216;
}
f32 t317 = -(v220);
f32 r61 = Fn_atan2f(m308, m309);
f32 r62 = Fn_atan2f(t317, m305);
f32 r63 = Fn_atan2f(m310, m311);
f32 v225 = At<f32>(G_71013BE4D4, 0);
f32 t318 = r61 * v225;
f32 t319 = r62 * v225;
f32 t320 = r63 * v225;
At<u64>(loc98, 0x98) = r59;
At<u64>(loc98, 0xA0) = 0x0;
At<f32>((void*)r59, 0x24) = t318;
At<f32>((void*)r59, 0x28) = t319;
At<f32>((void*)r59, 0x2C) = t320;
f32 v226 = At<f32>((void*)v46, 0x38);
f32 v227 = At<f32>((void*)v46, 0x3C);
f32 v228 = At<f32>((void*)v46, 0x40);
f32 t321 = v227 + v227;
f32 t322 = v226 + v226;
At<f32>((void*)r59, 0x30) = t322;
At<f32>((void*)r59, 0x34) = t321;
f32 t323 = v228 + v228;
At<f32>((void*)r59, 0x38) = t323;
u64 r64 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r64, 0x10) = r59;
At<u32>((void*)r64, 0x8) = 0x1;
At<void*>((void*)r64, 0x0) = G_71017BDFD8;
u64 v229 = At<u64>((void*)l7, 0x0);
At<u64>(loc98, 0xA0) = r64;
u64 v230 = (u64)(s32)At<u32>((void*)v229, 0x50);
u32 v231 = (u32)At<u8>((void*)v229, 0x54);
u32 v232 = At<u32>((void*)v229, 0x74);
u32 t324 = (u32)((v231 != 0x0u) ? v232 : 0x0u + 1);
if (!((u64)((u64)v230 + 0x1) <= (u64)(s32)t324)) {
u32 t325 = (u32)(t324 << 1);
u32 t326 = (u32)((t325 > 0x1u) ? t325 : 0x0u + 1);
u64 t327 = (u64)(s32)t326;
u64 l18 = t327;
for (;;) {
u64 t328 = (u64)(l18 << 1);
if (l18 < (u64)((u64)v230 + 0x1)) {
l18 = t328;
continue;
} else {
break;
}
}
Fn_710033BB38((u8*)v229 + 0x50, l18);
}
Fn_71003B0A90((u8*)v229 + 0x50, (loc98 + 0x98));
u32 v233 = At<u32>((void*)v229, 0x50);
u32 t329 = (u32)(v233 - 0x1u);
u64 v234 = At<u64>(loc98, 0xA0);
u32 m316;
u32 t331 = __atomic_sub_fetch((u32*)((u8*)v234 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m316 = t331;
if (!((s32)m316 > (s32)0x0u)) {
u64 v235 = At<u64>(loc98, 0xA0);
u64 v236 = At<u64>((void*)v235, 0x0);
u64 v237 = At<u64>((void*)v236, 0x8);
((void (*)(u64))v237)(v235);
}
m329 = t329;
}
u64 v238 = self->mUnk1588;
u64 m343;
u64 m342;
u64 m340;
if (v238 == 0) {
m343 = 0x0;
m342 = v13;
m340 = 0xFFFFFFFF;
} else {
Fn_memcpy((loc98 + 0x98), G_71013C0168, 0x30);
u64 v239 = At<u64>((void*)v46, 0x38);
u64 v240 = At<u64>(loc10, 0x10);
At<u64>((void*)v240, 0x0) = v239;
u32 v241 = At<u32>((void*)v46, 0x40);
At<u32>((void*)v240, 0x8) = v241;
u64 r69 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
At<void*>((void*)r69, 0x0) = G_710179F3D8;
At<u32>((void*)r69, 0x8) = 0xFFFFFFFF;
u32 v242 = At<u32>((void*)l6, 0x0);
At<u32>((void*)r69, 0xC) = v242;
u32 v243 = At<u32>(loc98, 0x94);
At<u32>((void*)r69, 0x20) = v243;
u64 v244 = At<u64>(loc98, 0x84);
u64 v245 = At<u64>(loc98, 0x8C);
At<u64>((void*)r69, 0x10) = v244;
At<u64>((void*)r69, 0x18) = v245;
At<void*>((void*)r69, 0x0) = G_71017BF808;
Fn_memcpy((u8*)r69 + 0x24, (loc98 + 0x98), 0x3C);
u64 r71 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r71, 0x10) = r69;
At<u32>((void*)r71, 0x8) = 0x1;
At<void*>((void*)r71, 0x0) = G_710179F920;
u32 m331;
u32 t335 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m331 = t335;
if ((s32)m331 <= (s32)0x0u) {
u64 v246 = At<u64>((void*)v13, 0x0);
u64 v247 = At<u64>((void*)v246, 0x8);
((void (*)(u64))v247)(v13);
}
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m337;
u32 t343 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m337 = t343;
if ((s32)m337 <= (s32)0x0u) {
u64 v248 = At<u64>((void*)v13, 0x0);
u64 v249 = At<u64>((void*)v248, 0x8);
((void (*)(u64))v249)(v13);
}
u64 v250 = At<u64>(loc10, 0x68);
u64 v251 = At<u64>(loc10, 0x58);
u64 v252 = At<u64>((void*)v250, 0x90);
u32 v253 = At<u32>((void*)v252, 0xC);
At<u32>(loc88, 0x0) = v253;
u32 v254 = At<u32>(loc10, 0x64);
u32 t346 = (u32)(v254 & 0x1u);
u64 r74 = Fn_7100F1CD30(v251, (loc98 + 0x84), l6, (loc88 + 0x0), r69, r71, (loc98 + 0x60), (loc98 + 0x8), (loc98 + 0x30), (u64)t346);
u64 v255 = self->mUnk1588;
At<u32>((void*)v255, 0x50) = (u32)r74;
m343 = r69;
m342 = r71;
m340 = r74;
}
u64 v256 = At<u64>((void*)l8, 0x0);
if (!(v256 == 0)) {
__atomic_add_fetch((u32*)((u8*)v256), 0x1u, __ATOMIC_ACQ_REL);
}
At<u64>(loc98, 0xA0) = v256;
At<u64>(loc98, 0xA8) = m343;
At<u32>(loc98, 0x98) = (u32)m340;
At<u64>(loc98, 0xB0) = m342;
__atomic_add_fetch((u32*)((u8*)m342 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v257 = At<u32>(self, 0x0);
At<u32>(loc98, 0xB8) = m329;
u64 v258 = self->mUnk08;
u64 m355;
if ((s32)v257 < (s32)0x1u) {
m355 = v258;
} else {
u32 v259 = At<u32>(loc98, 0x98);
u64 m349;
u64 l19 = v258;
u64 l20 = (u64)v257;
for (;;) {
u64 t355 = (u64)(l20 >> 1);
u64 t356 = (u64)(l19 + t355 * 0x28ull);
u64 t357 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l20 >> 1));
u64 t358 = (u64)(l20 + t357);
u32 v260 = At<u32>((void*)t356, 0x0);
u64 t359 = (u64)((v260 < v259) ? t358 : t355);
u64 t360 = (u64)((v260 < v259) ? (u64)((u64)t356 + 0x28) : l19);
if ((s64)t359 > (s64)0x0ull) {
u64 nl19 = t360;
u64 nl20 = t359;
l19 = nl19;
l20 = nl20;
continue;
} else {
m349 = t360;
break;
}
}
m355 = m349;
}
Floats4f r75 = Fn_InitB5DA84(self, m355, (loc98 + 0x98));
u64 v261 = At<u64>(loc98, 0xB0);
u32 m359;
u32 t362 = __atomic_sub_fetch((u32*)((u8*)v261 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m359 = t362;
f32 m360;
f32 m361;
f32 m362;
f32 m363;
if ((s32)m359 <= (s32)0x0u) {
u64 v262 = At<u64>(loc98, 0xB0);
u64 v263 = At<u64>((void*)v262, 0x0);
u64 v264 = At<u64>((void*)v263, 0x8);
Floats4f r76 = ((Floats4f (*)(u64))v264)(v262);
m360 = r76.f0;
m361 = r76.f1;
m362 = r76.f2;
m363 = r76.f3;
} else {
m360 = r75.f0;
m361 = r75.f1;
m362 = r75.f2;
m363 = r75.f3;
}
u64 v265 = At<u64>(loc98, 0xA0);
u64 m370;
if (v265 == 0) {
m370 = v265;
} else {
u64 r77 = Fn_ReleaseCountedOwner(v265);
m370 = r77;
}
u32 m372;
u32 t366 = __atomic_sub_fetch((u32*)((u8*)m342 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m372 = t366;
m535 = m372;
m533 = m342;
m525 = l4;
m528 = m370;
m531 = l6;
m532 = l7;
}
break;
case 3:
{
f32 v266 = At<f32>((void*)v46, 0x8);
f32 v267 = At<f32>((void*)v46, 0x14);
f32 v268 = At<f32>((void*)v46, 0x18);
f32 t369 = v266 + v267;
f32 t370 = t369 * l3;
f32 v269 = At<f32>((void*)v46, 0xC);
f32 v270 = At<f32>((void*)v46, 0x10);
f32 t371 = v269 + v268;
f32 v271 = At<f32>((void*)v46, 0x1C);
f32 t372 = v270 + v271;
f32 t373 = t371 * l3;
At<f32>(loc98, 0x8) = t370;
At<f32>(loc98, 0xC) = t373;
f32 t374 = t372 * l3;
At<f32>(loc98, 0x10) = t374;
Floats4f r78 = Fn_memcpy((loc98 + 0x98), (u8*)v46 + 0x24, 0x30);
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v272 = At<u64>((void*)l7, 0x0);
f32 m395;
f32 m396;
f32 m397;
f32 m398;
u32 m401;
if (v272 == 0) {
m395 = r78.f0;
m396 = r78.f1;
m397 = r78.f2;
m398 = r78.f3;
m401 = 0xFFFFFFFF;
} else {
u64 r79 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r79, 0x10) = v13;
At<void*>((void*)r79, 0x0) = G_71017E3790;
At<u64>((void*)r79, 0x8) = 0x0;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r79, 0x0) = G_71017F77B8;
u32 m381;
u32 t388 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m381 = t388;
if ((s32)m381 <= (s32)0x0u) {
u64 v273 = At<u64>((void*)v13, 0x0);
u64 v274 = At<u64>((void*)v273, 0x8);
((void (*)(u64))v274)(v13);
}
At<void*>((void*)r79, 0x0) = G_71017F7418;
At<void*>((void*)r79, 0x18) = G_71017B4928;
Fn_memcpy((u8*)r79 + 0x20, (u8*)v46 + 0x8, 0x4D);
At<u64>(loc98, 0x30) = r79;
At<u64>(loc98, 0x38) = 0x0;
u64 r82 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r82, 0x10) = r79;
At<u32>((void*)r82, 0x8) = 0x1;
At<void*>((void*)r82, 0x0) = G_71017BDFD8;
u64 v275 = At<u64>((void*)l7, 0x0);
At<u64>(loc98, 0x38) = r82;
u64 v276 = (u64)(s32)At<u32>((void*)v275, 0x50);
u32 v277 = (u32)At<u8>((void*)v275, 0x54);
u32 v278 = At<u32>((void*)v275, 0x74);
u32 t391 = (u32)((v277 != 0x0u) ? v278 : 0x0u + 1);
if (!((u64)((u64)v276 + 0x1) <= (u64)(s32)t391)) {
u32 t392 = (u32)(t391 << 1);
u32 t393 = (u32)((t392 > 0x1u) ? t392 : 0x0u + 1);
u64 t394 = (u64)(s32)t393;
u64 l21 = t394;
for (;;) {
u64 t395 = (u64)(l21 << 1);
if (l21 < (u64)((u64)v276 + 0x1)) {
l21 = t395;
continue;
} else {
break;
}
}
Fn_710033BB38((u8*)v275 + 0x50, l21);
}
Floats4f r84 = Fn_71003B0A90((u8*)v275 + 0x50, (loc98 + 0x30));
u32 v279 = At<u32>((void*)v275, 0x50);
u32 t396 = (u32)(v279 - 0x1u);
u64 v280 = At<u64>(loc98, 0x38);
u32 m388;
u32 t398 = __atomic_sub_fetch((u32*)((u8*)v280 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m388 = t398;
f32 m389;
f32 m390;
f32 m391;
f32 m392;
if ((s32)m388 > (s32)0x0u) {
m389 = r84.f0;
m390 = r84.f1;
m391 = r84.f2;
m392 = r84.f3;
} else {
u64 v281 = At<u64>(loc98, 0x38);
u64 v282 = At<u64>((void*)v281, 0x0);
u64 v283 = At<u64>((void*)v282, 0x8);
Floats4f r85 = ((Floats4f (*)(u64))v283)(v281);
m389 = r85.f0;
m390 = r85.f1;
m391 = r85.f2;
m392 = r85.f3;
}
m395 = m389;
m396 = m390;
m397 = m391;
m398 = m392;
m401 = t396;
}
u64 v284 = self->mUnk1588;
u64 m417;
u64 m416;
u64 m412;
u64 m414;
u64 m415;
if (v284 == 0) {
m417 = 0x0;
m416 = v13;
m412 = 0xFFFFFFFF;
m414 = l6;
m415 = l7;
} else {
u64 r86 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<void*>((void*)r86, 0x0) = G_710179F3D8;
At<u32>((void*)r86, 0x8) = 0xFFFFFFFF;
u32 v285 = At<u32>((void*)l6, 0x0);
At<u32>((void*)r86, 0xC) = v285;
u32 v286 = At<u32>(loc98, 0x94);
At<u32>((void*)r86, 0x20) = v286;
u64 v287 = At<u64>(loc98, 0x84);
u64 v288 = At<u64>(loc98, 0x8C);
At<void*>((void*)r86, 0x0) = G_71017BF7B0;
At<u64>((void*)r86, 0x10) = v287;
At<u64>((void*)r86, 0x18) = v288;
u32 v289 = At<u32>((void*)v46, 0x20);
u64 v290 = At<u64>((void*)v46, 0x10);
u64 v291 = At<u64>((void*)v46, 0x18);
u64 v292 = At<u64>((void*)v46, 0x8);
At<u8>((void*)r86, 0x44) = 0x0;
At<u64>((void*)r86, 0x24) = v292;
At<u64>((void*)r86, 0x34) = v291;
At<u64>((void*)r86, 0x2C) = v290;
At<u32>((void*)r86, 0x3C) = v289;
At<u32>((void*)r86, 0x40) = 0x0;
u64 r87 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r87, 0x10) = r86;
At<u32>((void*)r87, 0x8) = 0x1;
At<void*>((void*)r87, 0x0) = G_710179F920;
u32 m403;
u32 t402 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m403 = t402;
if ((s32)m403 <= (s32)0x0u) {
u64 v293 = At<u64>((void*)v13, 0x0);
u64 v294 = At<u64>((void*)v293, 0x8);
((void (*)(u64))v294)(v13);
}
u64 v295 = At<u64>(loc10, 0x30);
u64 v296 = At<u64>(loc10, 0x38);
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m409;
u32 t410 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m409 = t410;
if ((s32)m409 <= (s32)0x0u) {
u64 v297 = At<u64>((void*)v13, 0x0);
u64 v298 = At<u64>((void*)v297, 0x8);
((void (*)(u64))v298)(v13);
}
u64 v299 = At<u64>(loc10, 0x68);
u64 v300 = At<u64>(loc10, 0x58);
u64 v301 = At<u64>((void*)v299, 0x90);
u32 v302 = At<u32>((void*)v301, 0xC);
At<u32>(loc98, 0x30) = v302;
u32 v303 = At<u32>(loc10, 0x64);
u32 t413 = (u32)(v303 & 0x1u);
u64 r90 = Fn_7100F1CD30(v300, (loc98 + 0x84), v296, (loc98 + 0x30), r86, r87, (loc98 + 0x60), (loc98 + 0x8), (loc98 + 0x98), (u64)t413);
u64 v304 = self->mUnk1588;
At<u32>((void*)v304, 0x50) = (u32)r90;
m417 = r86;
m416 = r87;
m412 = r90;
m414 = v296;
m415 = v295;
}
u64 v305 = At<u64>((void*)l8, 0x0);
if (!(v305 == 0)) {
__atomic_add_fetch((u32*)((u8*)v305), 0x1u, __ATOMIC_ACQ_REL);
}
At<u64>(loc98, 0x38) = v305;
At<u64>(loc98, 0x40) = m417;
At<u32>(loc98, 0x30) = (u32)m412;
At<u64>(loc98, 0x48) = m416;
__atomic_add_fetch((u32*)((u8*)m416 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v306 = At<u32>(self, 0x0);
At<u32>(loc98, 0x50) = m401;
u64 v307 = self->mUnk08;
u64 m429;
if ((s32)v306 < (s32)0x1u) {
m429 = v307;
} else {
u32 v308 = At<u32>(loc98, 0x30);
u64 m423;
u64 l22 = v307;
u64 l23 = (u64)v306;
for (;;) {
u64 t422 = (u64)(l23 >> 1);
u64 t423 = (u64)(l22 + t422 * 0x28ull);
u64 t424 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l23 >> 1));
u64 t425 = (u64)(l23 + t424);
u32 v309 = At<u32>((void*)t423, 0x0);
u64 t426 = (u64)((v309 < v308) ? t425 : t422);
u64 t427 = (u64)((v309 < v308) ? (u64)((u64)t423 + 0x28) : l22);
if ((s64)t426 > (s64)0x0ull) {
u64 nl22 = t427;
u64 nl23 = t426;
l22 = nl22;
l23 = nl23;
continue;
} else {
m423 = t427;
break;
}
}
m429 = m423;
}
Floats4f r91 = Fn_InitB5DA84(self, m429, (loc98 + 0x30));
u64 v310 = At<u64>(loc98, 0x48);
u32 m433;
u32 t429 = __atomic_sub_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m433 = t429;
f32 m434;
f32 m435;
f32 m436;
f32 m437;
if ((s32)m433 <= (s32)0x0u) {
u64 v311 = At<u64>(loc98, 0x48);
u64 v312 = At<u64>((void*)v311, 0x0);
u64 v313 = At<u64>((void*)v312, 0x8);
Floats4f r92 = ((Floats4f (*)(u64))v313)(v311);
m434 = r92.f0;
m435 = r92.f1;
m436 = r92.f2;
m437 = r92.f3;
} else {
m434 = r91.f0;
m435 = r91.f1;
m436 = r91.f2;
m437 = r91.f3;
}
u64 v314 = At<u64>(loc98, 0x38);
u64 m444;
if (v314 == 0) {
m444 = v314;
} else {
u64 r93 = Fn_ReleaseCountedOwner(v314);
m444 = r93;
}
u32 m446;
u32 t433 = __atomic_sub_fetch((u32*)((u8*)m416 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m446 = t433;
m535 = m446;
m533 = m416;
m525 = l4;
m528 = m444;
m531 = m414;
m532 = m415;
}
break;
case 5:
{
Floats4f r94 = Fn_memcpy((loc98 + 0x98), (u8*)v46 + 0x8, 0x30);
At<u32>(loc98, 0x28) = 0x0;
At<u64>(loc98, 0x20) = 0x0;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v315 = (u32)At<u8>((void*)v46, 0x70);
u32 m491;
u64 m492;
u64 m493;
f32 m485;
f32 m486;
f32 m487;
f32 m488;
if (v315 == 0) {
goto tail4;
}
{
u64 v316 = At<u64>((void*)v46, 0x60);
u64 t440 = __atomic_load_n((u64*)((u8*)v316 + 0x38), __ATOMIC_ACQUIRE);
if (t440 == 0) {
goto tail4;
}
u64 v317 = At<u64>((void*)t440, 0x0);
u64 v318 = self->mUnk1588;
if (!((v317 != 0x0ull) ? v318 != 0x0ull : 0)) {
goto tail4;
}
Fn_AssetRef_C1ERKS_((loc98 + 0x8), (u8*)v46 + 0x60);
u64 r96 = Fn_AssetRef_Get((loc98 + 0x8));
f32 v319 = At<f32>((void*)v46, 0x38);
f32 v320 = At<f32>((void*)v46, 0x3C);
u64 v321 = At<u64>((void*)r96, 0x8);
At<u64>(loc98, 0x18) = v321;
f32 t441 = v319 + l4;
f32 t442 = __builtin_fabsf(t441);
f32 v322 = At<f32>(G_71013BEE0C, 0);
f32 m465;
u64 m481;
u64 m480;
if (!(t442 < v322)) {
m465 = t442;
goto tail6;
}
{
f32 t443 = v320 + l4;
f32 t444 = __builtin_fabsf(t443);
if (!(t444 < v322)) {
m465 = t444;
goto tail6;
}
f32 v323 = At<f32>((void*)v46, 0x40);
f32 t445 = v323 + l4;
f32 t446 = __builtin_fabsf(t445);
u64 m459;
u64 m461;
u64 m464;
u64 m460;
u64 m463;
if (!(t446 < v322)) {
m465 = t446;
goto tail6;
}
{
u32 v324 = At<u32>((void*)l6, 0x0);
new ((loc98 + 0x30)) Result(Fn_71004ED810((u64)v324, (loc98 + 0x8)));
u64 v325 = At<u64>(loc98, 0x30);
At<u64>(loc98, 0x30) = 0x0;
u64 m454;
if (v325 == 0) {
m454 = v13;
} else {
u64 r98 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r98, 0x10) = v325;
At<u32>((void*)r98, 0x8) = 0x1;
At<void*>((void*)r98, 0x0) = G_710179F920;
u32 m451;
u32 t448 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m451 = t448;
if ((s32)m451 <= (s32)0x0u) {
u64 v326 = At<u64>((void*)v13, 0x0);
u64 v327 = At<u64>((void*)v326, 0x8);
((void (*)(u64))v327)(v13);
}
m454 = r98;
}
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m458;
u32 t456 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m458 = t456;
if ((s32)m458 <= (s32)0x0u) {
u64 v328 = At<u64>((void*)v13, 0x0);
u64 v329 = At<u64>((void*)v328, 0x8);
((void (*)(u64))v329)(v13);
}
u64 v330 = At<u64>(loc98, 0x30);
if (!(v330 == 0)) {
m459 = v330;
m461 = v325;
m460 = m454;
goto tail8;
}
m464 = v325;
m463 = m454;
goto tail9;
}
tail8:;
{
u64 v331 = At<u64>((void*)m459, 0x0);
u64 v332 = At<u64>((void*)v331, 0x8);
((void (*)(u64))v332)(m459);
m464 = m461;
m463 = m460;
}
tail9:;
m481 = m464;
m480 = m463;
goto tail10;
}
tail6:;
{
u64 v333 = At<u64>(loc10, 0x8);
f32 v334 = At<f32>((void*)v46, 0x40);
At<f32>(loc98, 0x30) = v319;
At<f32>(loc98, 0x44) = v320;
u32 v335 = At<u32>((void*)l6, 0x0);
At<u32>(loc98, 0x5C) = 0x0;
At<f32>(loc98, 0x58) = v334;
At<u64>((void*)v333, 0x0) = 0x0;
At<u64>((void*)v333, 0x8) = 0x0;
u64 v336 = At<u64>(loc10, 0x0);
At<u64>((void*)v336, 0x0) = 0x0;
At<u64>((void*)v336, 0x8) = 0x0;
new ((loc88 + 0x0)) Result(Fn_71004ED950(v321, (loc98 + 0x30), 0x1));
new ((loc98 + 0x0)) Result(Fn_Init4ED6F0((u64)v335, (loc88 + 0x0)));
u64 v337 = At<u64>(loc98, 0x0);
At<u64>(loc98, 0x0) = 0x0;
u64 m470;
if (v337 == 0) {
m470 = v13;
} else {
u64 r104 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r104, 0x10) = v337;
At<u32>((void*)r104, 0x8) = 0x1;
At<void*>((void*)r104, 0x0) = G_710179F920;
u32 m467;
u32 t460 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m467 = t460;
if ((s32)m467 <= (s32)0x0u) {
u64 v338 = At<u64>((void*)v13, 0x0);
u64 v339 = At<u64>((void*)v338, 0x8);
((void (*)(u64))v339)(v13);
}
m470 = r104;
}
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m474;
u32 t468 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m474 = t468;
if ((s32)m474 <= (s32)0x0u) {
u64 v340 = At<u64>((void*)v13, 0x0);
u64 v341 = At<u64>((void*)v340, 0x8);
((void (*)(u64))v341)(v13);
}
u64 v342 = At<u64>(loc98, 0x0);
if (v342 != 0) {
u64 v343 = At<u64>((void*)v342, 0x0);
At<u64>(loc98, 0x0) = 0x0;
u64 v344 = At<u64>((void*)v343, 0x8);
((void (*)(u64))v344)(v342);
}
u64 v345 = At<u64>(loc88, 0x8);
u32 m477;
u32 t472 = __atomic_sub_fetch((u32*)((u8*)v345 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m477 = t472;
if ((s32)m477 <= (s32)0x0u) {
u64 v346 = At<u64>(loc88, 0x8);
u64 v347 = At<u64>((void*)v346, 0x0);
u64 v348 = At<u64>((void*)v347, 0x8);
((void (*)(u64))v348)(v346);
}
m481 = v337;
m480 = m470;
}
tail10:;
u64 v349 = At<u64>(loc10, 0x68);
u64 v350 = At<u64>(loc10, 0x58);
u64 v351 = At<u64>((void*)v349, 0x90);
u32 v352 = At<u32>((void*)v351, 0xC);
At<u32>(loc98, 0x30) = v352;
u32 v353 = At<u32>(loc10, 0x64);
u32 t475 = (u32)(v353 & 0x1u);
u64 r109 = Fn_7100F1CD30(v350, (loc98 + 0x84), l6, (loc98 + 0x30), m481, m480, (loc98 + 0x60), (loc98 + 0x20), (loc98 + 0x98), (u64)t475);
u64 v354 = self->mUnk1588;
At<u32>((void*)v354, 0x50) = (u32)r109;
Floats4f r110 = Fn_7100019F00((loc98 + 0x8));
m491 = (u32)r109;
m492 = m480;
m493 = m481;
m485 = r110.f0;
m486 = r110.f1;
m487 = r110.f2;
m488 = r110.f3;
goto tail11;
}
tail4:;
{
m491 = 0xFFFFFFFF;
m492 = v13;
m493 = 0x0;
m485 = r94.f0;
m486 = r94.f1;
m487 = r94.f2;
m488 = r94.f3;
}
tail11:;
u64 v355 = At<u64>((void*)l8, 0x0);
if (!(v355 == 0)) {
__atomic_add_fetch((u32*)((u8*)v355), 0x1u, __ATOMIC_ACQ_REL);
}
At<u32>(loc98, 0x30) = m491;
At<u64>(loc98, 0x48) = m492;
At<u64>(loc98, 0x38) = v355;
At<u64>(loc98, 0x40) = m493;
__atomic_add_fetch((u32*)((u8*)m492 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v356 = self->mUnk08;
At<u32>(loc98, 0x50) = 0xFFFFFFFF;
u32 v357 = At<u32>(self, 0x0);
u64 m504;
if ((s32)v357 < (s32)0x1u) {
m504 = v356;
} else {
u32 v358 = At<u32>(loc98, 0x30);
u64 m498;
u64 l24 = v356;
u64 l25 = (u64)v357;
for (;;) {
u64 t484 = (u64)(l25 >> 1);
u64 t485 = (u64)(l24 + t484 * 0x28ull);
u64 t486 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l25 >> 1));
u64 t487 = (u64)(l25 + t486);
u32 v359 = At<u32>((void*)t485, 0x0);
u64 t488 = (u64)((v359 < v358) ? t487 : t484);
u64 t489 = (u64)((v359 < v358) ? (u64)((u64)t485 + 0x28) : l24);
if ((s64)t488 > (s64)0x0ull) {
u64 nl24 = t489;
u64 nl25 = t488;
l24 = nl24;
l25 = nl25;
continue;
} else {
m498 = t489;
break;
}
}
m504 = m498;
}
Floats4f r111 = Fn_InitB5DA84(self, m504, (loc98 + 0x30));
u64 v360 = At<u64>(loc98, 0x48);
u32 m508;
u32 t491 = __atomic_sub_fetch((u32*)((u8*)v360 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m508 = t491;
f32 m509;
f32 m510;
f32 m511;
f32 m512;
if ((s32)m508 <= (s32)0x0u) {
u64 v361 = At<u64>(loc98, 0x48);
u64 v362 = At<u64>((void*)v361, 0x0);
u64 v363 = At<u64>((void*)v362, 0x8);
Floats4f r112 = ((Floats4f (*)(u64))v363)(v361);
m509 = r112.f0;
m510 = r112.f1;
m511 = r112.f2;
m512 = r112.f3;
} else {
m509 = r111.f0;
m510 = r111.f1;
m511 = r111.f2;
m512 = r111.f3;
}
u64 v364 = At<u64>(loc98, 0x38);
u64 m519;
if (v364 == 0) {
m519 = v364;
} else {
u64 r113 = Fn_ReleaseCountedOwner(v364);
m519 = r113;
}
u32 m521;
u32 t495 = __atomic_sub_fetch((u32*)((u8*)m492 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m521 = t495;
m535 = m521;
m533 = m492;
m525 = l4;
m528 = m519;
m531 = l6;
m532 = l7;
}
break;
}
u64 m541;
if ((s32)m535 <= (s32)0x0u) {
u64 v365 = At<u64>((void*)m533, 0x0);
u64 v366 = At<u64>((void*)v365, 0x8);
u64 r114 = ((u64 (*)(u64))v366)(m533);
m541 = r114;
} else {
m541 = m528;
}
m543 = m525;
m544 = m541;
m546 = m531;
m547 = m532;
}
m549 = m543;
m550 = m544;
m552 = m546;
m553 = m547;
}
if ((u64)((u64)l8 + 0x8) != t65) {
f32 nl4 = m549;
u64 nl5 = m550;
u64 nl6 = m552;
u64 nl7 = m553;
u64 nl8 = (u64)((u64)l8 + 0x8);
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
} else {
m558 = m553;
break;
}
}
m563 = m558;
}
u32 v367 = At<u32>(self, 0x0);
if (!(v367 == 0)) {
u64 v368 = At<u64>((void*)m563, 0x0);
if (!(v368 == 0)) {
u32 v369 = At<u32>((void*)v368, 0x50);
if (v369 == 0) {
u64 v370 = At<u64>((void*)v368, 0x20);  // warm 1
u64 v371 = At<u64>((void*)v370, 0x38);  // warm 1
u32 v372 = At<u32>((void*)v371, 0x44);  // warm 1
u64 v373 = At<u64>((void*)v371, 0x3C);  // warm 1
At<u64>(loc98, 0xA4) = v373;  // warm 1
At<u32>(loc98, 0xA0) = v372;  // warm 1
At<u32>(loc98, 0xAC) = v372;  // warm 1
u64 v374 = At<u64>(loc98, 0xA0);  // warm 1
u64 v375 = At<u64>(loc98, 0xA8);  // warm 1
At<u64>((void*)v368, 0x130) = v375;  // warm 1
At<u64>((void*)v368, 0x120) = v373;  // warm 1
At<u64>((void*)v368, 0x128) = v374;  // warm 1
} else {
Fn_memcpy((loc98 + 0x98), G_71013C0168, 0x30);
At<u32>(loc98, 0xDC) = 0x0;
At<u64>(loc98, 0xD4) = 0x0;
u64 v376 = At<u64>(G_71013CB16C, 0);
u32 v377 = At<u32>(G_71013CB16C, 0x8);
At<u32>(loc98, 0xD0) = v377;
At<u64>(loc98, 0xC8) = v376;
new ((loc98 + 0x30)) Result(Fn_71001960E0((u8*)v368 + 0x50, (loc98 + 0x98)));
u64 v378 = At<u64>(loc98, 0x30);
u64 v379 = At<u64>(loc98, 0x38);
At<u64>((void*)v368, 0x120) = v378;
At<u64>((void*)v368, 0x128) = v379;
u64 v380 = At<u64>(loc98, 0x40);
At<u64>((void*)v368, 0x130) = v380;
}
}
}
u64 v381 = At<u64>(loc98, 0x68);
u32 m574;
u32 t499 = __atomic_sub_fetch((u32*)((u8*)v381 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m574 = t499;
if (!((s32)m574 > (s32)0x0u)) {
u64 v382 = At<u64>(loc98, 0x68);
u64 v383 = At<u64>((void*)v382, 0x0);
u64 v384 = At<u64>((void*)v383, 0x8);
((void (*)(u64, u64))v384)(v382, JUNK_X(1));
}
}
