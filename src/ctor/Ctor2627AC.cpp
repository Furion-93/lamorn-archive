// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv (tools/synth/Contacts2627AC.py, with its MP4_EQUIV_POINTEE_AT): REAL-EQUAL, 89 % / 80 %; 10 of 11 break tests caught.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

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

extern u8 G_7100502EF4[] __asm__("g_7100502EF4");
extern u8 G_7100C403A0[] __asm__("g_7100C403A0");
extern u8 G_71013BE8B0[] __asm__("g_71013BE8B0") __attribute__((aligned(8)));
extern u8 G_71013BE978[] __asm__("g_71013BE978") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
extern ENGINE_API u8 G_71013CFDB0[] __asm__("g_71013CFDB0") __attribute__((aligned(8)));
extern u8 G_71013D159C[] __asm__("g_71013D159C") __attribute__((aligned(4)));
extern u8 G_71013D1C24[] __asm__("g_71013D1C24");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71019C3000[] __asm__("g_71019C3000");
extern u8 G_71019C343C[] __asm__("g_71019C343C") __attribute__((aligned(4)));
extern u8 G_71019C3450[] __asm__("g_71019C3450") __attribute__((aligned(8)));
extern u8 G_71019C3464[] __asm__("g_71019C3464") __attribute__((aligned(4)));
u64 Fn_710008307C(u64, u64, u64, void*) __asm__("Fn_710008307C");
u64 Fn_7100085A70(void*, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100085A70");
Floats4f Fn_710017316C(void*, f32, f32, f32, f32) __asm__("Fn_710017316C");
Result Fn_71002645B0(u64, u64) __asm__("Fn_71002645B0");
void Fn_7100264778(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100264778");
Floats4f Fn_71002648D4(u64, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002648D4");
u64 _ZN11DamageLists10MoveArraysERS_(void*, void*, f32, f32, f32, f32) __asm__("_ZN11DamageLists10MoveArraysERS_");
void Fn_7100265CFC(u64, u64, void*, u64, u64, u64) __asm__("Fn_7100265CFC");
void Fn_7100265EC8(void*, u64, u64, u64, u64, void*, void*) __asm__("Fn_7100265EC8");
Floats4f _ZN12DamageSourceC2EjjPKjj(void*, u64, u64, void*, u64, f32, f32, f32, f32) __asm__("_ZN12DamageSourceC2E12EntityHandleS0_PKjj");
Floats4f _ZN12DamageResultD2Ev(void*, f32, f32, f32, f32) __asm__("_ZN12DamageResultD2Ev");
Floats4f Fn_71002674B0(void*) __asm__("Fn_71002674B0");
void Fn_71002674FC(u64, void*, f32, f32, f32, f32) __asm__("Fn_71002674FC");
void Fn_7100269C10(u64, u64) __asm__("Fn_7100269C10");
Pair2 Fn_710026D8C4(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_710026D8C4");
Pair2 Fn_710026E980(u64, void*) __asm__("Fn_710026E980");
void Fn_710026ED34(u64, u64, void*, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710026ED34");
Pair2 Fn_7100270810(void*, void*) __asm__("Fn_7100270810");
Pair2 Fn_7100270B7C(u64, u64, void*, u64, void*) __asm__("Fn_7100270B7C");
Pair2 Fn_7100271E54(void*, u64, u64, u64, void*) __asm__("Fn_7100271E54");
Floats4f Fn_7100272458(void*, void*, u64, void*) __asm__("Fn_7100272458");
void Fn_710034A094(void*, void*, u64) __asm__("_ZN10DamageInfoC2ERKS_");
Result _ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(u64, u64, void*, void*, u64, f32, f32, f32, f32) __asm__("_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob");
Floats4f _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(u64, void*, void*, void*, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("_Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters");
Pair2 Fn_FireConnection(u64, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_Init264A10(u64, u64, u64, void*, void*, void*, void*, void*) __asm__("_Z10Init264A10P9Obj264A10PhmmmmS1_S1_");
Pair2 Fn_Init269FD4(u64, u64, u64, u64, f32) __asm__("_Z10Init269FD4P9Obj269FD4mPhS1_f");
Floats4f Fn_Init27270C(void*, void*, u64, void*, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init27270CP9Obj27270CPhmS1_mmmmffffffff");
void Fn_Init447288(u64, u64, u32) __asm__("_Z10Init447288P9Obj447288mj");
void Fn_SendStateFrom(void*, u64, u64, void*, f32, f32, f32, f32) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
Result Fn_TransformSource_MakeTriple(u64, void*) __asm__("_ZNK15TransformSource10MakeTripleERK6Mat34f");
u64 Fn_b5_Object301C94(void*, u64) __asm__("_ZN2b512Object301C94D1Ev");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj2627AC {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u32 mUnk18;  // 0x18
u8 mPad1C[0x4];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x540];
u64 mUnk578;  // 0x578
u8 mPad580[0x8];
u64 mUnk588;  // 0x588
u8 mPad590[0x8];
u64 mUnk598;  // 0x598
u8 mPad5A0[0x8];
u64 mUnk5A8;  // 0x5A8
u8 mPad5B0[0x8];
u64 mUnk5B8;  // 0x5B8
u8 mPad5C0[0x8];
u64 mUnk5C8;  // 0x5C8
u8 mPad5D0[0x8];
u64 mUnk5D8;  // 0x5D8
u8 mPad5E0[0x8];
u64 mUnk5E8;  // 0x5E8
u8 mPad5F0[0x8];
u64 mUnk5F8;  // 0x5F8
u8 mPad600[0x8];
u64 mUnk608;  // 0x608
u8 mPad610[0x4];
u32 mUnk614;  // 0x614
u8 mPad618[0x4];
u32 mUnk61C;  // 0x61C
u8 mPad620[0x28];
u32 mUnk648;  // 0x648
u8 mPad64C[0x10C];
u32 mUnk758;  // 0x758
u8 mPad75C[0x9C];
u64 mUnk7F8;  // 0x7F8
u8 mPad800[0x40];
u64 mUnk840;  // 0x840
u64 mUnk848;  // 0x848
u64 mUnk850;  // 0x850
u64 mUnk858;  // 0x858
u8 mPad860[0x8];
u64 mUnk868;  // 0x868
u64 mUnk870;  // 0x870
u64 mUnk878;  // 0x878
u8 mPad880[0x19];
u8 mUnk899;  // 0x899
u8 mUnk89A;  // 0x89A
u8 mPad89B[0x101];
u32 mUnk99C;  // 0x99C
u32 mUnk9A0;  // 0x9A0
u8 mPad9A4[0x28];
u32 mUnk9CC;  // 0x9CC
u8 mPad9D0[0x18];
u32 mUnk9E8;  // 0x9E8
u8 mPad9EC[0xAC];
u64 mUnkA98;  // 0xA98
};

u64 Init2627AC(Obj2627AC* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002627AC
u64 Init2627AC(Obj2627AC* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 loc0[0xA0];
alignas(16) u8 locA0[0x12E0];
u32 v0 = (u32)self->mUnk899;
u32 v1 = (u32)self->mUnk89A;
u32 v2 = At<u32>(a3, 0x0);
u64 m3169;
if (((v0 == 0x0u) ? v1 == 0x0u : 0) ? v2 == 0x0u : 1) {
m3169 = (u64)(u64)self;
} else {
u64 v3 = self->mUnk5F8;
At<u32>(locA0, 0x6D8) = 0x0;
At<void*>(locA0, 0x718) = (locA0 + 0x6E4);
At<void*>(locA0, 0x1040) = (locA0 + 0x72C);
At<u32>(locA0, 0x1048) = 0x0;
At<u8>(locA0, 0x6DC) = 0x0;
At<u32>(locA0, 0x6E0) = 0x0;
At<u64>(locA0, 0x708) = 0x0;
At<u64>(locA0, 0x710) = 0x0;
At<u32>(locA0, 0x720) = 0x0;
At<u8>(locA0, 0x724) = 0x0;
At<u32>(locA0, 0x728) = 0x0;
At<u64>(locA0, 0x1030) = 0x0;
At<u64>(locA0, 0x1038) = 0x0;
At<u8>(locA0, 0x104C) = 0x0;
At<u32>(locA0, 0x1050) = 0x0;
At<u64>(locA0, 0x1298) = 0x0;
At<u64>(locA0, 0x12A0) = 0x0;
At<void*>(locA0, 0x12A8) = (locA0 + 0x1054);
At<u32>(locA0, 0x12B0) = 0xFFFFFFFF;
Floats4f r0 = Fn_71002648D4(v3, a1, a3, (locA0 + 0x6D8), f0, f1, f2, f3, f4, f5, f6, f7);
u64 xj0_0 = JUNK_X(0);
u64 v4 = self->mUnk30;
u32 v5 = (u32)At<u8>((void*)v4, 0x5D9);
u64 m7;
void* m6;
f32 m0;
f32 m1;
f32 m2;
f32 m3;
u64 m4;
if (v5 != 0) {
u32 v6 = At<u32>(a2, 0x18);
Floats4f r1 = Fn_7100272458(self, a1, (u64)v6, a3);
u64 xj1_0 = JUNK_X(0);
u64 v7 = self->mUnk30;
m7 = v7;
m6 = a2;
m0 = r1.f0;
m1 = r1.f1;
m2 = r1.f2;
m3 = r1.f3;
m4 = xj1_0;
} else {
m7 = v4;
m6 = a2;
m0 = r0.f0;
m1 = r0.f1;
m2 = r0.f2;
m3 = r0.f3;
m4 = xj0_0;
}
At<void*>(loc0, 0x98) = (u8*)a1 + 0x6F0288;
u32 v8 = (u32)At<u8>((void*)m7, 0x5DA);
u64 m23;
f32 m17;
f32 m18;
f32 m19;
f32 m20;
u64 m21;
if (v8 != 0) {
u64 v9 = self->mUnkA98;
u64 m15;
f32 m9;
f32 m10;
f32 m11;
f32 m12;
u64 m13;
if (v9 == 0) {
m15 = m7;
m9 = m0;
m10 = m1;
m11 = m2;
m12 = m3;
m13 = m4;
} else {
u32 v10 = At<u32>((void*)m6, 0x18);
Floats4f r2 = Fn_Init27270C(self, a1, (u64)v10, a3, JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), m0, m1, m2, m3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 xj2_0 = JUNK_X(0);
u64 v11 = self->mUnk30;
m15 = v11;
m9 = r2.f0;
m10 = r2.f1;
m11 = r2.f2;
m12 = r2.f3;
m13 = xj2_0;
}
m23 = m15;
m17 = m9;
m18 = m10;
m19 = m11;
m20 = m12;
m21 = m13;
} else {
m23 = m7;
m17 = m0;
m18 = m1;
m19 = m2;
m20 = m3;
m21 = m4;
}
u32 v12 = (u32)At<u8>((void*)m23, 0x5D1);
u64 v13 = self->mUnk608;
u64 v14 = At<u64>(G_7101822E08, 0);
At<void*>(loc0, 0x88) = a1;
At<void*>(loc0, 0x90) = a3;
f32 m36;
f32 m37;
f32 m38;
f32 m39;
u64 m43;
u64 m50;
u64 m59;
u64 m40;
u64 m46;
u64 m55;
u64 m72;
u32 m66;
u32 m82;
u64 m96;
u64 m97;
u64 m98;
u64 m61;
u64 m75;
u64 m90;
u64 m108;
u64 m126;
u64 m73;
u64 m88;
u64 m106;
u64 m124;
u64 m164;
u64 m69;
u64 m84;
u64 m102;
u64 m120;
u64 m138;
u64 m156;
u64 m71;
u64 m86;
u64 m104;
u64 m122;
u64 m140;
u64 m158;
u64 m142;
u64 m160;
u32 m179;
u64 m89;
u64 m107;
u64 m125;
u64 m143;
u64 m161;
u64 m176;
u64 m190;
u64 m206;
u32 m178;
u32 m192;
u32 m208;
u64 m228;
u64 m216;
u64 m217;
u64 m227;
u64 m224;
u64 m245;
u64 m248;
u64 m235;
u32 m219;
u32 m240;
u64 m263;
u64 m264;
u64 m252;
u64 m293;
u32 m255;
u32 m270;
u32 m285;
u64 m260;
u64 m275;
u64 m290;
f32 m333;
f32 m334;
f32 m335;
f32 m336;
u64 m175;
u64 m189;
u64 m205;
u64 m223;
u64 m244;
u64 m376;
u64 m173;
u64 m187;
u64 m203;
u64 m221;
u64 m242;
u64 m374;
u64 m87;
u64 m105;
u64 m123;
u64 m141;
u64 m159;
u64 m174;
u64 m188;
u64 m204;
u64 m222;
u64 m243;
u64 m375;
void* m70;
void* m85;
void* m103;
void* m121;
void* m139;
void* m157;
void* m172;
void* m186;
void* m202;
void* m220;
void* m241;
void* m373;
u64 m382;
u64 m383;
u64 m384;
u64 m392;
u64 m408;
u64 m390;
u64 m406;
u64 m388;
u64 m404;
u64 m425;
u64 m397;
u64 m434;
u64 m396;
u64 m433;
u64 m386;
u64 m423;
void* m389;
void* m405;
void* m426;
u64 m427;
void* m510;
u64 m377;
u64 m393;
u64 m409;
u64 m430;
u64 m514;
u32 m226;
u32 m247;
u32 m379;
u32 m395;
u32 m411;
u32 m432;
u32 m516;
u32 m548;
u32 m584;
u64 m631;
u64 m632;
u64 m619;
u64 m671;
u64 m251;
u64 m266;
u64 m281;
u64 m353;
u64 m540;
u64 m556;
u64 m576;
u64 m599;
u64 m618;
u64 m638;
u64 m658;
u64 m694;
u32 m339;
u32 m357;
u32 m560;
u32 m580;
u32 m603;
u32 m623;
u32 m643;
u32 m663;
u32 m679;
u32 m695;
u64 m719;
u64 m720;
u64 m707;
u64 m751;
u64 m674;
u64 m690;
u64 m706;
u64 m722;
u64 m738;
u32 m711;
u32 m727;
u32 m743;
u64 m770;
u32 m262;
u32 m277;
u32 m292;
u32 m346;
u32 m364;
u32 m567;
u32 m587;
u32 m610;
u32 m630;
u32 m650;
u32 m670;
u32 m686;
u32 m702;
u32 m718;
u32 m734;
u32 m750;
u32 m766;
u32 m782;
u64 m815;
u64 m831;
u64 m847;
u64 m863;
u64 m892;
u64 m908;
u64 m924;
u64 m827;
u64 m843;
u64 m859;
u64 m875;
u64 m887;
u64 m904;
u64 m920;
u64 m936;
u64 m948;
u32 m607;
u32 m627;
u32 m647;
u32 m667;
u32 m683;
u32 m699;
u32 m715;
u32 m731;
u32 m747;
u32 m763;
u32 m779;
u32 m824;
u32 m840;
u32 m856;
u32 m872;
u32 m884;
u32 m901;
u32 m917;
u32 m933;
u32 m945;
u32 m982;
u64 m344;
u64 m362;
u64 m546;
u64 m565;
u64 m585;
u64 m608;
u64 m628;
u64 m648;
u64 m668;
u64 m684;
u64 m700;
u64 m716;
u64 m732;
u64 m748;
u64 m764;
u64 m780;
u64 m825;
u64 m841;
u64 m857;
u64 m873;
u64 m885;
u64 m902;
u64 m918;
u64 m934;
u64 m946;
u64 m963;
u64 m983;
u64 m257;
u64 m272;
u64 m287;
u64 m341;
u64 m359;
u64 m511;
u64 m543;
u64 m562;
u64 m582;
u64 m605;
u64 m625;
u64 m645;
u64 m665;
u64 m681;
u64 m697;
u64 m713;
u64 m729;
u64 m745;
u64 m761;
u64 m777;
u64 m822;
u64 m838;
u64 m854;
u64 m870;
u64 m882;
u64 m899;
u64 m915;
u64 m931;
u64 m943;
u64 m960;
u64 m980;
f32 m348;
f32 m535;
f32 m551;
f32 m571;
f32 m968;
void* m256;
void* m271;
void* m286;
void* m340;
void* m358;
void* m542;
void* m561;
void* m581;
void* m604;
void* m624;
void* m644;
void* m664;
void* m680;
void* m696;
void* m712;
void* m728;
void* m744;
void* m760;
void* m776;
void* m821;
void* m837;
void* m853;
void* m869;
void* m881;
void* m898;
void* m914;
void* m930;
void* m942;
void* m959;
void* m979;
f32 m349;
f32 m536;
f32 m552;
f32 m572;
f32 m969;
f32 m350;
f32 m537;
f32 m553;
f32 m573;
f32 m970;
f32 m351;
f32 m538;
f32 m554;
f32 m574;
f32 m971;
u64 m1022;
u64 m1041;
u32 m1037;
u32 m1040;
u64 m1023;
u64 m1039;
u64 m879;
u64 m940;
u64 m953;
u64 m973;
u64 m1008;
u64 m1050;
u64 m1070;
u64 m1011;
u64 m1057;
u64 m1077;
u64 m258;
u64 m273;
u64 m288;
u64 m342;
u64 m360;
u64 m391;
u64 m407;
u64 m428;
u64 m512;
u64 m544;
u64 m563;
u64 m583;
u64 m606;
u64 m626;
u64 m646;
u64 m666;
u64 m682;
u64 m698;
u64 m714;
u64 m730;
u64 m746;
u64 m762;
u64 m778;
u64 m823;
u64 m839;
u64 m855;
u64 m871;
u64 m883;
u64 m900;
u64 m916;
u64 m932;
u64 m944;
u64 m961;
u64 m981;
u64 m1012;
u64 m1058;
u64 m1078;
u64 m1096;
u64 m1118;
u64 m77;
u64 m92;
u64 m110;
u64 m1101;
u64 m1123;
u64 m78;
u64 m93;
u64 m111;
u64 m1102;
u64 m1124;
u64 m65;
u64 m80;
u64 m95;
u64 m1086;
u64 m1107;
u64 m68;
u64 m83;
u64 m100;
u64 m1091;
u64 m1113;
u32 m759;
u32 m775;
u32 m820;
u32 m836;
u32 m852;
u32 m868;
u32 m880;
u32 m897;
u32 m913;
u32 m929;
u32 m941;
u32 m958;
u32 m978;
u32 m1009;
u32 m1055;
u32 m1075;
u64 m1093;
u64 m1115;
u64 m1095;
u64 m1117;
u64 m1016;
u64 m1082;
u64 m76;
u64 m91;
u64 m109;
u64 m1100;
u64 m1122;
u64 m144;
u64 m162;
u64 m177;
u64 m191;
u64 m207;
u64 m225;
u64 m246;
u64 m261;
u64 m276;
u64 m291;
u64 m345;
u64 m363;
u64 m378;
u64 m394;
u64 m410;
u64 m431;
u64 m515;
u64 m547;
u64 m566;
u64 m586;
u64 m609;
u64 m629;
u64 m649;
u64 m669;
u64 m685;
u64 m701;
u64 m717;
u64 m733;
u64 m749;
u64 m765;
u64 m781;
u64 m826;
u64 m842;
u64 m858;
u64 m874;
u64 m886;
u64 m903;
u64 m919;
u64 m935;
u64 m947;
u64 m964;
u64 m984;
u64 m1015;
u64 m1061;
u64 m1081;
u64 m1099;
u64 m1121;
u64 m1014;
u64 m1060;
u64 m1080;
u64 m1120;
u64 m1886;
u64 m1910;
u64 m1883;
u64 m1907;
u64 m1929;
u64 m1926;
u64 m1941;
u64 m1938;
u64 m1951;
u64 m1965;
u64 m1985;
u64 m1982;
u64 m1986;
u32 m1961;
u32 m1983;
u32 m2018;
u32 m2044;
u64 m2022;
u64 m2048;
u32 m1908;
u32 m1927;
u32 m1939;
u32 m1949;
u32 m1963;
u32 m1984;
u32 m2020;
u32 m2046;
u32 m2069;
u32 m2087;
u32 m1904;
u32 m1923;
u32 m2083;
u64 m1888;
u64 m1912;
u64 m1931;
u64 m2091;
u64 m2115;
u32 m2114;
u64 m2086;
u64 m2107;
u64 m2089;
u64 m2110;
u64 m2113;
u64 m2131;
u64 m2112;
u64 m2136;
u32 m2148;
u64 m2134;
u64 m2155;
u64 m2176;
u64 m2173;
u64 m2177;
u64 m2147;
u64 m2226;
f32 m2141;
f32 m2220;
u64 m2236;
u64 m2258;
u64 m2279;
u64 m2276;
u64 m2280;
u32 m2331;
u32 m2333;
u32 m2332;
u64 m2330;
f32 m2323;
f32 m2142;
f32 m2221;
f32 m2324;
u64 m2352;
f32 m2346;
u64 m2158;
u64 m2239;
u64 m2343;
u64 m2365;
u64 m2146;
u64 m2225;
u64 m2329;
u64 m2351;
u32 m2159;
u32 m2240;
u32 m2344;
u32 m2366;
u64 m2340;
u64 m2362;
f32 m2345;
u64 m2512;
u64 m2533;
u64 m2530;
u64 m2534;
u64 m2594;
u64 m2615;
u64 m2612;
u64 m2616;
u32 m2674;
u64 m1943;
u64 m1953;
u64 m1967;
u64 m1988;
u64 m2024;
u64 m2050;
u64 m2073;
u64 m2157;
u64 m2238;
u64 m2342;
u64 m2364;
u64 m2179;
u64 m2215;
u64 m2260;
u64 m2282;
u64 m2318;
u64 m2514;
u64 m2536;
u64 m2572;
u64 m2596;
u64 m2618;
u64 m2654;
u64 m2672;
u64 m2705;
u64 m2728;
u64 m2753;
u64 m2068;
u64 m2152;
u64 m2233;
u64 m2337;
u64 m2359;
u64 m2174;
u64 m2210;
u64 m2255;
u64 m2277;
u64 m2313;
u64 m2509;
u64 m2531;
u64 m2567;
u64 m2591;
u64 m2613;
u64 m2649;
u64 m2667;
u64 m2700;
u64 m2723;
u64 m2748;
if (v12 == 0) {
if (v13 == 0) {
goto tail58;
} else {
u32 v15 = (u32)At<u8>((void*)m23, 0x5D2);
if (v15 == 0) {
goto tail0;
} else {
goto tail58;
}
}
} else {
if (v13 == 0) {
goto tail58;
} else {
goto tail0;
}
}
tail0:;
{
u64 v16 = At<u64>(loc0, 0x98);
u64 v17 = At<u64>((void*)v16, 0x30);
f32 m26;
f32 m27;
f32 m28;
f32 m29;
u64 m33;
u64 m30;
if (v17 == 0) {
Floats4f r3 = Fn_710017316C(a1, m17, m18, m19, m20);  // cold
u64 xj3_0 = JUNK_X(0);  // cold
u64 v18 = At<u64>(loc0, 0x98);  // cold
u64 v19 = At<u64>((void*)v18, 0x30);  // cold
m26 = r3.f0;  // cold
m27 = r3.f1;  // cold
m28 = r3.f2;  // cold
m29 = r3.f3;  // cold
m33 = v19;  // cold
m30 = xj3_0;  // cold
} else {
m26 = m17;
m27 = m18;
m28 = m19;
m29 = m20;
m33 = v17;
m30 = m21;
}
m36 = m26;
m37 = m27;
m38 = m28;
m39 = m29;
m43 = m33;
m40 = m30;
goto tail1;
}
tail1:;
{
u64 v20 = self->mUnk10;
At<u32>(locA0, 0x118) = 0x2E27E320;
At<void*>(locA0, 0x240) = (locA0 + 0xF8);
At<u64>(locA0, 0x120) = 0x0;
At<u64>(locA0, 0x130) = 0x0;
u64 v21 = At<u64>((void*)v20, 0x58);
u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x50);
At<u8>(locA0, 0x260) = 0x0;
At<void*>(locA0, 0xF8) = (u8*)a1 + 0x38;
At<void*>(locA0, 0x100) = (u8*)v20 + 0x40;
u64 t0 = (u64)(v21 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x30u);
At<void*>(locA0, 0x108) = self;
At<void*>(locA0, 0x110) = (u8*)a1 + 0x38;
At<u32>(locA0, 0x128) = 0x3175DF36;
At<u64>(locA0, 0x230) = v21;
At<u32>(locA0, 0x268) = 0xFFFFFFFF;
At<u64>(locA0, 0x270) = 0x0;
At<u64>(locA0, 0x278) = 0x0;
At<u64>(locA0, 0x280) = 0x0;
At<u64>(locA0, 0x288) = 0x0;
At<u32>(locA0, 0x290) = 0xFFFFFFFF;
At<u64>(locA0, 0x238) = t0;
if ((u32)v22 == 0) {
m50 = m43;
m46 = m40;
goto tail2;
}
u64 r4 = Fn_7100085A70((locA0 + 0xF8), (locA0 + 0x230), t0, (locA0 + 0x248), m36, m37, m38, m39);
u64 v23 = At<u64>(locA0, 0x230);
u64 v24 = At<u64>(locA0, 0x238);
if (v23 == v24) {
m50 = m43;
m46 = r4;
goto tail2;
}
u32 v25 = At<u32>(locA0, 0x290);
if ((u32)(v25 + 0x1u) == 0) {
m50 = m43;
m46 = r4;
goto tail2;
}
u64 t1 = (u64)((u64)v25 & 0x1FFFFull);
u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
u64 t3 = (u64)((u8*)t2) + 0x570160ull;
u64 v26 = At<u64>((void*)t3, 0x0);
if (v26 == 0) {
m50 = m43;
m46 = r4;
goto tail2;
}
u32 v27 = At<u32>((void*)v26, 0x18);
if (v27 != v25) {
m50 = m43;
m46 = r4;
goto tail2;
}
u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
u32 t4 = (u32)(v28 & 0x6u);
if (t4 != 0x2u) {
m50 = m43;
m46 = r4;
goto tail2;
}
u64 v29 = At<u64>((void*)v26, 0x0);
u64 v30 = At<u64>((void*)v29, 0x10);
u64 r5 = ((u64 (*)(u64))v30)(v26);
if (!((u32)r5 == 0x3175DF36u)) {
m50 = m43;
m46 = r5;
goto tail2;
}
m59 = m43;
m55 = r5;
m61 = v26;
goto tail3;
}
tail2:;
{
m59 = m50;
m55 = m46;
m61 = 0x0;
goto tail3;
}
tail3:;
{
u32 v31 = At<u32>(a3, 0x48);
if (v31 == 0) {
At<u64>(loc0, 0x68) = 0x0;
At<u32>(loc0, 0x64) = 0x0;
m1886 = (u64)(u64)a1;
m1883 = (u64)(u64)a3;
m1888 = (u64)(u64)m6;
goto tail57;
} else {
u64 v32 = At<u64>(a3, 0x968);
At<u64>(loc0, 0x68) = 0x0;
At<u32>(loc0, 0x64) = 0x0;
At<void*>(loc0, 0x48) = (locA0 + 0x244);
At<void*>(loc0, 0x50) = (locA0 + 0x630);
At<void*>(loc0, 0x20) = (u8*)self + 0x628;
At<void*>(loc0, 0x80) = m6;
At<void*>(loc0, 0x38) = (locA0 + 0x104);
At<void*>(loc0, 0x40) = (locA0 + 0x168);
At<u64>(loc0, 0x10) = m59;
At<void*>(loc0, 0x18) = (u8*)a1 + 0x38;
At<void*>(loc0, 0x28) = (locA0 + 0x40);
At<void*>(loc0, 0x30) = (locA0 + 0x70);
At<void*>(loc0, 0x58) = (u8*)a1 + 0x570160;
v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l1 = m55;
u64 l2 = 0x0;
u64 l3 = 0xE860F513;
u64 l4 = (u64)(u64)a3;
u64 l5 = v32;
u64 l6 = (u64)(u64)m6;
u64 l7 = (u64)v31;
u64 l8 = v32;
for (;;) {
u32 v33 = At<u32>((void*)l6, 0x18);
u32 v34 = At<u32>((void*)l5, 0x34);
if (!(v34 == v33)) {
m72 = l5;
m66 = v34;
m75 = m61;
m73 = l5;
m69 = l3;
m71 = l4;
m70 = (u8*)l5 + 0x34;
m77 = l7;
m78 = l8;
m65 = l1;
m68 = l2;
m76 = l6;
goto tail4;
}
u32 v35 = At<u32>((void*)l5, 0x7C);
if (!(v34 != v35)) {
m72 = l5;
m66 = v34;
m75 = m61;
m73 = (u64)((u64)l5 + 0x48);
m69 = l3;
m71 = l4;
m70 = (u8*)l5 + 0x7C;
m77 = l7;
m78 = l8;
m65 = l1;
m68 = l2;
m76 = l6;
goto tail4;
}
m82 = v35;
m90 = m61;
m88 = (u64)((u64)l5 + 0x48);
m84 = l3;
m86 = l4;
m89 = l5;
m87 = l5;
m85 = (u8*)l5 + 0x7C;
m92 = l7;
m93 = l8;
m80 = l1;
m83 = l2;
m91 = l6;
goto tail5;
}
}
}
tail4:;
{
m82 = m66;
m90 = m75;
m88 = m73;
m84 = m69;
m86 = m71;
m89 = (u64)((u64)m72 + 0x48);
m87 = m72;
m85 = m70;
m92 = m77;
m93 = m78;
m80 = m65;
m83 = m68;
m91 = m76;
goto tail5;
}
tail5:;
{
if ((u32)(m82 + 0x1u) == 0) {
m1096 = m87;
m1101 = m92;
m1102 = m93;
m1086 = m80;
m1091 = m83;
m1093 = m84;
m1095 = m86;
m1100 = m91;
m1099 = m90;
goto tail55;
} else {
u64 v36 = At<u64>(loc0, 0x58);
u32 t5 = (u32)(m82 & 0x1FFFFu);
u64 t6 = (u64)(((u64)t5 & 0xFFFFFFFF) << 4);
u64 t7 = (u64)((u8*)v36) + t6;
u64 v37 = At<u64>((void*)t7, 0x0);
if (v37 == 0) {
m1096 = m87;
m1101 = m92;
m1102 = m93;
m1086 = m80;
m1091 = m83;
m1093 = m84;
m1095 = m86;
m1100 = m91;
m1099 = m90;
goto tail55;
} else {
u32 v38 = At<u32>((void*)v37, 0x18);
if (v38 != m82) {
m1096 = m87;
m1101 = m92;
m1102 = m93;
m1086 = m80;
m1091 = m83;
m1093 = m84;
m1095 = m86;
m1100 = m91;
m1099 = m90;
goto tail55;
} else {
u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
u32 t8 = (u32)(v39 & 0x6u);
if (t8 != 0x2u) {
m1096 = m87;
m1101 = m92;
m1102 = m93;
m1086 = m80;
m1091 = m83;
m1093 = m84;
m1095 = m86;
m1100 = m91;
m1099 = m90;
goto tail55;
} else {
u64 v40 = At<u64>((void*)v37, 0x20);
At<u64>(loc0, 0x78) = v40;
if (v40 == 0) {
m1096 = m87;
m1101 = m92;
m1102 = m93;
m1086 = m80;
m1091 = m83;
m1093 = m84;
m1095 = m86;
m1100 = m91;
m1099 = m90;
goto tail55;
} else {
u64 v41 = self->mUnk7F8;
u64 v42 = (u64)(s32)self->mUnk758;
if ((u32)v42 == 0) {
m96 = v41;
m97 = v42;
m98 = v41;
m108 = m90;
m106 = m88;
m102 = m84;
m104 = m86;
m107 = m89;
m105 = m87;
m103 = m85;
m110 = m92;
m111 = m93;
m95 = m80;
m100 = m83;
m109 = m91;
goto tail6;
} else {
u64 v43 = At<u64>(loc0, 0x78);
u64 t9 = (u64)(v42 << 2);
u32 v44 = At<u32>((void*)v43, 0x18);
u64 l9 = v41;
u64 l10 = t9;
for (;;) {
u32 v45 = At<u32>((void*)l9, 0x0);
if (v45 == v44) {
m96 = v41;
m97 = v42;
m98 = l9;
m108 = m90;
m106 = m88;
m102 = m84;
m104 = m86;
m107 = m89;
m105 = m87;
m103 = m85;
m110 = m92;
m111 = m93;
m95 = m80;
m100 = l10;
m109 = m91;
goto tail6;
} else {
u64 t10 = (u64)(l10 - 0x4ull);
if (l10 != 0x4ull) {
u64 nl9 = (u64)((u64)l9 + 0x4);
u64 nl10 = t10;
l9 = nl9;
l10 = nl10;
continue;
} else {
m126 = m90;
m124 = m88;
m120 = m84;
m122 = m86;
m125 = m89;
m123 = m87;
m121 = m85;
goto tail7;
}
}
}
}
}
}
}
}
}
}
tail6:;
{
u64 t11 = (u64)&((f32*)(m96))[m97];
if (m98 != t11) {
m1096 = m105;
m1101 = m110;
m1102 = m111;
m1086 = m95;
m1091 = m100;
m1093 = m102;
m1095 = m104;
m1100 = m109;
m1099 = m108;
goto tail55;
} else {
m126 = m108;
m124 = m106;
m120 = m102;
m122 = m104;
m125 = m107;
m123 = m105;
m121 = m103;
goto tail7;
}
}
tail7:;
{
if (!(m126 != 0)) {
m138 = m120;
m140 = m122;
m142 = m124;
m143 = m125;
m141 = m123;
m139 = m121;
m144 = m126;
goto tail8;
}
u64 v46 = self->mUnk5F8;
u64 v47 = At<u64>((void*)v46, 0x2C8);
if (v47 == 0) {
m138 = m120;
m140 = m122;
m142 = m124;
m143 = m125;
m141 = m123;
m139 = m121;
m144 = m126;
goto tail8;
}
u32 v48 = At<u32>((void*)m124, 0x30);
if ((u32)(v48 + 0x1u) == 0) {
m138 = m120;
m140 = m122;
m142 = m124;
m143 = m125;
m141 = m123;
m139 = m121;
m144 = m126;
goto tail8;
}
u64 v49 = At<u64>(loc0, 0x10);
u64 t12 = (u64)((u64)v48 & 0x7FFull);
u64 t13 = (u64)&((u64*)(v49))[t12];
u64 v50 = At<u64>((void*)t13, 0x10);
if (v50 == 0) {
m138 = m120;
m140 = m122;
m142 = m124;
m143 = m125;
m141 = m123;
m139 = m121;
m144 = m126;
goto tail8;
}
u32 v51 = At<u32>((void*)v50, 0x0);
if (v51 != v48) {
m138 = m120;
m140 = m122;
m142 = m124;
m143 = m125;
m141 = m123;
m139 = m121;
m144 = m126;
goto tail8;
}
u64 v52 = At<u64>((void*)v50, 0x168);
if (v52 == 0) {
m138 = m120;
m140 = m122;
m142 = m124;
m143 = m125;
m141 = m123;
m139 = m121;
m144 = m126;
goto tail8;
}
u64 v53 = At<u64>((void*)v47, 0x0);
u64 v54 = At<u64>((void*)v53, 0x10);
u64 r6 = ((u64 (*)(u64, u64, void*))v54)(v47, v52, (u8*)m124 + 0x1C);
if ((((u32)r6 >> 0) & 1) == 0) {
m138 = m120;
m140 = m122;
m142 = m124;
m143 = m125;
m141 = m123;
m139 = m121;
m144 = m126;
goto tail8;
}
m164 = m126;
m156 = m120;
m158 = m122;
m160 = m124;
m161 = m125;
m159 = m123;
m157 = m121;
m162 = m126;
goto tail9;
}
tail8:;
{
u64 v55 = self->mUnk608;
m164 = v55;
m156 = m138;
m158 = m140;
m160 = m142;
m161 = m143;
m159 = m141;
m157 = m139;
m162 = m144;
goto tail9;
}
tail9:;
{
At<u64>(loc0, 0x70) = m164;
Fn_710034A094((locA0 + 0x230), (u8*)m164 + 0x88, JUNK_X(2));
u32 v56 = At<u32>(locA0, 0x2B8);
At<u32>(locA0, 0x610) = 0x0;
u64 v57 = At<u64>((void*)m158, 0xBD0);
u32 t14 = (u32)(v56 & 0xFFFFFFFBu);
At<u32>(locA0, 0x2B8) = t14;
u64 v58 = (u64)(s16)At<u16>((void*)m160, 0x4);
u64 t15 = (u64)(v57 + (u64)(s64)(s32)(u32)v58 * (u64)(s64)(s32)0xCu);
new ((locA0 + 0xF8)) Result(Fn_71002645B0(t15, (u64)((u64)m160 + 0x8)));
u64 v59 = self->mUnk30;
u32 v60 = (u32)At<u8>((void*)v59, 0x5D3);
if (v60 == 0) {
m179 = v60;
m176 = m161;
m178 = (u32)m156;
m175 = m160;
m173 = m158;
m174 = m159;
m172 = m157;
m177 = m162;
goto tail10;
}
u64 v61 = At<u64>(loc0, 0x48);
u32 v62 = (u32)At<u8>(locA0, 0x274);
Fn_memcpy(v61, (u64)(u64)(locA0 + 0xF8), 0x30);
if (!(v62 != 0)) {
m179 = 0x1;
m176 = m161;
m178 = (u32)m156;
m175 = m160;
m173 = m158;
m174 = m159;
m172 = m157;
m177 = m162;
goto tail10;
}
m190 = m161;
m192 = (u32)m156;
m189 = m160;
m187 = m158;
m188 = m159;
m186 = m157;
m191 = m162;
goto tail11;
}
tail10:;
{
At<u8>(locA0, 0x274) = (u8)m179;
m190 = m176;
m192 = m178;
m189 = m175;
m187 = m173;
m188 = m174;
m186 = m172;
m191 = m177;
goto tail11;
}
tail11:;
{
u64 v63 = At<u64>(loc0, 0x50);
u32 v64 = (u32)At<u8>(locA0, 0x660);
Fn_memcpy(v63, (u64)(u64)(locA0 + 0xF8), 0x30);
if (!(v64 != 0)) {
At<u8>(locA0, 0x660) = 0x1;
}
m206 = m190;
m208 = m192;
m205 = m189;
m203 = m187;
m204 = m188;
m202 = m186;
m207 = m191;
goto tail12;
}
tail12:;
{
u32 v65 = At<u32>((void*)m206, 0x30);
At<u32>(locA0, 0x62C) = v65;
u64 v66 = self->mUnk840;
u64 v67 = self->mUnk848;
u64 v68 = self->mUnk850;
if (v66 != 0) {
u64 v69 = At<u64>(loc0, 0x88);
u64 t16 = (u64)(v68 & 0x1ull);
m228 = v66;
m216 = v68;
m217 = t16;
m227 = v67;
m224 = v69;
m219 = m208;
m223 = m205;
m221 = m203;
m222 = m204;
m220 = m202;
m226 = m208;
m225 = m207;
goto tail13;
} else {
u64 t17 = (u64)(v68 & 0x1ull);
u64 t18 = (u64)(t17 | v67);
u32 t19 = (u32)(((v68 != 0x0ull) ? t18 == 0x0ull : 1) ? 1 : 0);
if (v67 != 0) {
u64 v70 = At<u64>(loc0, 0x88);
m228 = v66;
m216 = v68;
m217 = t17;
m227 = v67;
m224 = v70;
m219 = m208;
m223 = m205;
m221 = m203;
m222 = m204;
m220 = m202;
m226 = m208;
m225 = m207;
goto tail13;
} else {
u64 v71 = At<u64>(loc0, 0x88);
if (t19 == 0) {
m228 = v66;
m216 = v68;
m217 = t17;
m227 = v67;
m224 = v71;
m219 = m208;
m223 = m205;
m221 = m203;
m222 = m204;
m220 = m202;
m226 = m208;
m225 = m207;
goto tail13;
} else {
u64 v72 = self->mUnk858;
if (v72 != 0) {
m228 = v66;
m216 = v68;
m217 = t17;
m227 = v67;
m224 = v71;
m219 = m208;
m223 = m205;
m221 = m203;
m222 = m204;
m220 = m202;
m226 = m208;
m225 = m207;
goto tail13;
} else {
m376 = m205;
m374 = m203;
m375 = m204;
m373 = m202;
m377 = v71;
m379 = m208;
m378 = m207;
goto tail20;
}
}
}
}
}
tail13:;
{
u64 t20 = (u64)(m228 + (u64)((s64)m216 >> 1));
u64 m229;
if (m217 == 0) {
m229 = m227;
} else {
u64 v73 = At<u64>((void*)t20, 0x0);
u64 t21 = (u64)((u8*)v73) + m227;
u64 v74 = At<u64>((void*)t21, 0x0);
m229 = v74;
}
m245 = m224;
m248 = m229;
m235 = t20;
m240 = m219;
m244 = m223;
m242 = m221;
m243 = m222;
m241 = m220;
m247 = m226;
m246 = m225;
goto tail14;
}
tail14:;
{
u64 v75 = At<u64>(loc0, 0x78);
u32 v76 = At<u32>((void*)v75, 0x18);
Pair2 p11 = ((Pair2 (*)(u64, u64, u64))m248)(m235, m245, (u64)v76);
u64 r11 = p11.x;
u64 y11 = p11.y;
if ((((u32)r11 >> 0) & 1) == 0) {
m376 = m244;
m374 = m242;
m375 = m243;
m373 = m241;
m377 = m245;
m379 = m247;
m378 = m246;
goto tail20;
} else {
u64 v77 = At<u64>(loc0, 0x78);
u64 v78 = At<u64>((void*)v77, 0xF0);
u64 v79 = (u64)(s32)At<u32>((void*)v77, 0xE8);
if ((u32)v79 == 0) {
m263 = v78;
m264 = v79;
m252 = v78;
m255 = m240;
m260 = m245;
m251 = y11;
m262 = m247;
m257 = m242;
m256 = m241;
m258 = m243;
m261 = m246;
goto tail15;
} else {
u64 t22 = (u64)(v79 << 2);
u64 l11 = v78;
u64 l12 = t22;
for (;;) {
u32 v80 = At<u32>((void*)l11, 0x0);
if (v80 == m240) {
m263 = v78;
m264 = v79;
m252 = l11;
m255 = m240;
m260 = m245;
m251 = y11;
m262 = m247;
m257 = m242;
m256 = m241;
m258 = m243;
m261 = m246;
goto tail15;
} else {
u64 t23 = (u64)(l12 - 0x4ull);
if (l12 != 0x4ull) {
u64 nl11 = (u64)((u64)l11 + 0x4);
u64 nl12 = t23;
l11 = nl11;
l12 = nl12;
continue;
} else {
m270 = m240;
m275 = m245;
m266 = y11;
m277 = m247;
m272 = m242;
m271 = m241;
m273 = m243;
m276 = m246;
goto tail16;
}
}
}
}
}
}
tail15:;
{
u64 t24 = (u64)&((f32*)(m263))[m264];
if (m252 == t24) {
m270 = m255;
m275 = m260;
m266 = m251;
m277 = m262;
m272 = m257;
m271 = m256;
m273 = m258;
m276 = m261;
goto tail16;
}
u64 v81 = At<u64>(loc0, 0x78);
u64 t25 = (u64)(m252 - m263);
u64 v82 = At<u64>((void*)v81, 0xB0);
u64 t26 = (u64)(v82 + t25);
m293 = t26;
m285 = m255;
m290 = m260;
m281 = m251;
m292 = m262;
m287 = m257;
m286 = m256;
m288 = m258;
m291 = m261;
goto tail17;
}
tail16:;
{
m293 = (u64)(u64)G_71013CE3C0;
m285 = m270;
m290 = m275;
m281 = m266;
m292 = m277;
m287 = m272;
m286 = m271;
m288 = m273;
m291 = m276;
goto tail17;
}
tail17:;
{
u32 v83 = At<u32>((void*)m293, 0x0);
u64 m326;
if ((u32)(v83 + 0x1u) == 0) {
m326 = m281;
} else {
u64 v84 = At<u64>(loc0, 0x58);
u64 t27 = (u64)((u64)v83 & 0x1FFFFull);
u64 t28 = (u64)(t27 << 4);
u64 t29 = (u64)((u8*)v84) + t28;
u64 v85 = At<u64>((void*)t29, 0x0);
u64 m319;
if (v85 == 0) {
m319 = m281;
} else {
u32 v86 = At<u32>((void*)v85, 0x18);
u64 m312;
if (v86 != v83) {
m312 = m281;
} else {
u32 v87 = (u32)At<u8>((void*)v85, 0x1C);
u32 t30 = (u32)(v87 & 0x6u);
u64 m305;
if (t30 != 0x2u) {
m305 = m281;
} else {
u64 v88 = At<u64>((void*)v85, 0x0);
u64 v89 = At<u64>((void*)v88, 0x10);
Pair2 p12 = ((Pair2 (*)(u64))v89)(v85);
u64 r12 = p12.x;
u64 y12 = p12.y;
u64 m303;
if ((u32)r12 != m285) {
m303 = y12;
} else {
u64 v90 = At<u64>((void*)v85, 0x0);
u64 v91 = At<u64>((void*)v90, 0x10);
Pair2 p13 = ((Pair2 (*)(u64))v91)(v85);
u64 r13 = p13.x;
u64 y13 = p13.y;
if (!((u32)r13 != m285)) {
u64 v92 = At<u64>(loc0, 0x78);
u32 v93 = self->mUnk18;
u32 v94 = At<u32>((void*)v92, 0x18);
Floats4f r14 = _ZN12DamageSourceC2EjjPKjj((locA0 + 0x60), (u64)v93, (u64)v94, G_71013CE3C4, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
new ((locA0 + 0xF8)) Result(_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(v85, m290, (locA0 + 0x60), (locA0 + 0x230), 0x0, r14.f0, r14.f1, r14.f2, r14.f3));
u64 v95 = At<u64>(locA0, 0xE0);
Floats4f r16 = Fn_Free(v95);
u32 v96 = (u32)At<u8>(locA0, 0x228);
f32 m295;
f32 m296;
f32 m297;
f32 m298;
if (v96 == 0) {
m295 = r16.f0;
m296 = r16.f1;
m297 = r16.f2;
m298 = r16.f3;
} else {
u64 v97 = At<u64>(loc0, 0x20);
Fn_71002674FC(v97, (locA0 + 0xF8), r16.f0, r16.f1, r16.f2, r16.f3);
m295 = JUNK_S(0);
m296 = JUNK_S(1);
m297 = JUNK_S(2);
m298 = JUNK_S(3);
}
m333 = m295;
m334 = m296;
m335 = m297;
m336 = m298;
m339 = m285;
m346 = m292;
m344 = m290;
m341 = m287;
m340 = m286;
m342 = m288;
m345 = m291;
goto tail18;
}
m303 = y13;
}
m305 = m303;
}
m312 = m305;
}
m319 = m312;
}
m326 = m319;
}
m353 = m326;
m357 = m285;
m364 = m292;
m362 = m290;
m359 = m287;
m348 = JUNK_S(0);
m358 = m286;
m349 = JUNK_S(1);
m350 = JUNK_S(2);
m351 = JUNK_S(3);
m360 = m288;
m363 = m291;
goto tail19;
}
tail18:;
{
Floats4f r18 = _ZN12DamageResultD2Ev((locA0 + 0xF8), m333, m334, m335, m336);
u64 xj18_1 = JUNK_X(1);
m353 = xj18_1;
m357 = m339;
m364 = m346;
m362 = m344;
m359 = m341;
m348 = r18.f0;
m358 = m340;
m349 = r18.f1;
m350 = r18.f2;
m351 = r18.f3;
m360 = m342;
m363 = m345;
goto tail19;
}
tail19:;
{
At<u32>(loc0, 0x64) = 0x1;
m556 = m353;
m560 = m357;
m567 = m364;
m565 = m362;
m562 = m359;
m551 = m348;
m561 = m358;
m552 = m349;
m553 = m350;
m554 = m351;
m563 = m360;
m566 = m363;
goto tail26;
}
tail20:;
{
u64 v98 = At<u64>(loc0, 0x40);
At<u32>(locA0, 0xF8) = 0x0;
At<u8>(locA0, 0xFC) = 0x0;
At<u32>(locA0, 0x100) = 0x0;
At<u64>((void*)v98, 0x0) = 0x0;
At<u64>((void*)v98, 0x8) = 0x0;
u64 v99 = At<u64>(loc0, 0x38);
At<u64>(locA0, 0x178) = v99;
u32 v100 = At<u32>((void*)m376, 0x30);
At<u32>(locA0, 0x60) = v100;
Fn_7100264778((locA0 + 0xF8), (locA0 + 0x60), 0.0f, 0.0f, 0.0f, 0.0f);
u64 v101 = At<u64>((void*)m374, 0x968);
u64 v102 = (u64)(s32)At<u32>((void*)m374, 0x48);
u64 t31 = (u64)(v101 + (u64)(s64)(s32)(u32)v102 * (u64)(s64)(s32)0x90u);
if (!((u64)((u64)m375 + 0x90) == t31)) {
u64 l13 = (u64)((u64)m375 + 0x90);
u64 l14 = 0x0;
u64 l15 = m375;
u64 l16 = v101;
u64 l17 = v102;
for (;;) {
u32 v103 = At<u32>((void*)l15, 0xC4);
u64 v104 = At<u64>(loc0, 0x80);
u32 v105 = At<u32>((void*)v104, 0x18);
u32 v106 = At<u32>((void*)m373, 0x0);
u64 t32 = (u64)((v103 != v105) ? l13 : (u64)((u64)l15 + 0xD8));
u32 v107 = At<u32>((void*)t32, 0x34);
if (!(v106 != v107)) {
u64 v108 = At<u64>(locA0, 0x178);
u64 v109 = (u64)(s32)At<u32>(locA0, 0xF8);
if ((u32)v109 == 0) {
m382 = v108;
m383 = v109;
m384 = v108;
m392 = t32;
m390 = m374;
m388 = l13;
m397 = l17;
m396 = l16;
m386 = l14;
m389 = m373;
m393 = m377;
m395 = m379;
m391 = m375;
m394 = m378;
goto tail21;
} else {
u32 v110 = At<u32>((void*)t32, 0x30);
u64 t33 = (u64)(v109 << 2);
u64 l18 = v108;
u64 l19 = t33;
for (;;) {
u32 v111 = At<u32>((void*)l18, 0x0);
if (v111 == v110) {
m382 = v108;
m383 = v109;
m384 = l18;
m392 = t32;
m390 = m374;
m388 = l13;
m397 = l17;
m396 = l16;
m386 = l19;
m389 = m373;
m393 = m377;
m395 = m379;
m391 = m375;
m394 = m378;
goto tail21;
} else {
u64 t34 = (u64)(l19 - 0x4ull);
if (l19 != 0x4ull) {
u64 nl18 = (u64)((u64)l18 + 0x4);
u64 nl19 = t34;
l18 = nl18;
l19 = nl19;
continue;
} else {
m408 = t32;
m406 = m374;
m404 = l13;
m405 = m373;
m409 = m377;
m411 = m379;
m407 = m375;
m410 = m378;
goto tail22;
}
}
}
}
}
m425 = l13;
m434 = l17;
m433 = l16;
m423 = l14;
m426 = m373;
m427 = m374;
m430 = m377;
m432 = m379;
m428 = m375;
m431 = m378;
goto tail23;
}
}
m510 = m373;
m514 = m377;
m516 = m379;
m511 = m374;
m512 = m375;
m515 = m378;
goto tail24;
}
tail21:;
{
u64 t35 = (u64)&((f32*)(m382))[m383];
if (m384 == t35) {
m408 = m392;
m406 = m390;
m404 = m388;
m405 = m389;
m409 = m393;
m411 = m395;
m407 = m391;
m410 = m394;
goto tail22;
}
m425 = m388;
m434 = m397;
m433 = m396;
m423 = m386;
m426 = m389;
m427 = m390;
m430 = m393;
m432 = m395;
m428 = m391;
m431 = m394;
goto tail23;
}
tail22:;
{
Floats4f r20 = Fn_71002674B0((locA0 + 0xF8));
u32 v112 = At<u32>((void*)m408, 0x30);
At<u32>(locA0, 0x60) = v112;
Fn_7100264778((locA0 + 0xF8), (locA0 + 0x60), r20.f0, r20.f1, r20.f2, r20.f3);
u64 v113 = At<u64>((void*)m406, 0x968);
u32 v114 = At<u32>((void*)m406, 0x48);
m425 = m404;
m434 = (u64)v114;
m433 = v113;
m423 = 0x0;
m426 = m405;
m427 = m406;
m430 = m409;
m432 = m411;
m428 = m407;
m431 = m410;
goto tail23;
}
tail23:;
{
u64 t36 = (u64)(m433 + (u64)(s64)(s32)(u32)m434 * (u64)(s64)(s32)0x90u);
if ((u64)((u64)m425 + 0x90) != t36) {
u64 l20 = (u64)((u64)m425 + 0x90);
u64 l21 = m423;
u64 l22 = m425;
u64 l23 = m433;
u64 l24 = m434;
for (;;) {
u32 v115 = At<u32>((void*)l22, 0xC4);
u64 v116 = At<u64>(loc0, 0x80);
u32 v117 = At<u32>((void*)v116, 0x18);
u32 v118 = At<u32>((void*)m426, 0x0);
u64 t37 = (u64)((v115 != v117) ? l20 : (u64)((u64)l22 + 0xD8));
u32 v119 = At<u32>((void*)t37, 0x34);
u64 m469;
u64 m468;
u64 m466;
if (v118 != v119) {
m469 = l24;
m468 = l23;
m466 = l21;
} else {
u64 v120 = At<u64>(locA0, 0x178);
u64 v121 = (u64)(s32)At<u32>(locA0, 0xF8);
u64 m435;
u64 m456;
u64 m455;
u64 m437;
u64 m453;
if ((u32)v121 == 0) {
m435 = v120;
m437 = l21;
goto tail108;
} else {
u32 v122 = At<u32>((void*)t37, 0x30);
u64 t38 = (u64)(v121 << 2);
u64 l25 = v120;
u64 l26 = t38;
for (;;) {
u32 v123 = At<u32>((void*)l25, 0x0);
if (v123 == v122) {
m435 = l25;
m437 = l26;
goto tail108;
} else {
u64 t39 = (u64)(l26 - 0x4ull);
if (l26 != 0x4ull) {
u64 nl25 = (u64)((u64)l25 + 0x4);
u64 nl26 = t39;
l25 = nl25;
l26 = nl26;
continue;
} else {
goto tail109;
}
}
}
}
tail108:;
{
u64 t40 = (u64)&((f32*)(v120))[v121];
if (m435 == t40) {
goto tail109;
}
m456 = l24;
m455 = l23;
m453 = m437;
goto tail110;
}
tail109:;
{
Floats4f r22 = Fn_71002674B0((locA0 + 0xF8));
u32 v124 = At<u32>((void*)t37, 0x30);
At<u32>(locA0, 0x60) = v124;
Fn_7100264778((locA0 + 0xF8), (locA0 + 0x60), r22.f0, r22.f1, r22.f2, r22.f3);
u64 v125 = At<u64>((void*)m427, 0x968);
u32 v126 = At<u32>((void*)m427, 0x48);
m456 = (u64)v126;
m455 = v125;
m453 = 0x0;
goto tail110;
}
tail110:;
m469 = m456;
m468 = m455;
m466 = m453;
}
u64 t41 = (u64)(m468 + (u64)(s64)(s32)(u32)m469 * (u64)(s64)(s32)0x90u);
if ((u64)((u64)l20 + 0x90) != t41) {
u64 nl20 = (u64)((u64)l20 + 0x90);
u64 nl21 = m466;
u64 nl22 = l20;
u64 nl23 = m468;
u64 nl24 = m469;
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
} else {
break;
}
}
}
m510 = m426;
m514 = m430;
m516 = m432;
m511 = m427;
m512 = m428;
m515 = m431;
goto tail24;
}
tail24:;
{
u32 v127 = At<u32>((void*)m510, 0x0);
At<void*>(locA0, 0x60) = self;
At<void*>(locA0, 0x68) = G_7100C403A0;
u64 v128 = self->mUnk7F8;
u64 v129 = (u64)(s32)self->mUnk758;
u64 v130 = At<u64>(loc0, 0x70);
At<u64>(locA0, 0x0) = v128;
At<u64>(locA0, 0x8) = v129;
u64 v131 = At<u64>(loc0, 0x30);
At<u64>((void*)v131, 0x0) = 0x0;
At<u64>((void*)v131, 0x8) = 0x0;
At<void*>(locA0, 0x30) = self;
At<void*>(locA0, 0x38) = G_7100502EF4;
u64 v132 = At<u64>(loc0, 0x28);
At<u64>((void*)v132, 0x0) = 0x0;
At<u64>((void*)v132, 0x8) = 0x0;
Floats4f r24 = Fn_Init264A10(v130, m514, (u64)v127, (locA0 + 0xF8), (locA0 + 0x0), (locA0 + 0x230), (locA0 + 0x60), (locA0 + 0x30));
u64 v133 = At<u64>(locA0, 0x170);
u64 m532;
f32 m527;
f32 m528;
f32 m529;
f32 m530;
if (v133 != 0) {
u64 v134 = At<u64>(G_710182C348, 0x10);
u64 v135 = At<u64>(G_710182C348, 0);
u64 t42 = (u64)(v133 - v135);
u64 t43 = (u64)(t42 >> 17);
u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
u64 t45 = (u64)((u8*)v134) + t44;
u64 v136 = At<u64>((void*)t45, 0x0);
u64 v137 = At<u64>(G_710182C348, 0x20);
u64 t46 = (u64)((v136 == 0x0ull) ? v137 : v136);
u64 m524;
f32 m519;
f32 m520;
f32 m521;
f32 m522;
if (t46 == 0) {
m524 = v133;
m519 = r24.f0;
m520 = r24.f1;
m521 = r24.f2;
m522 = r24.f3;
} else {
u64 v138 = At<u64>((void*)t46, 0x0);
u64 v139 = At<u64>((void*)v138, 0x30);
Floats4f r25 = ((Floats4f (*)(u64, u64))v139)(t46, v133);
u64 xj25_1 = JUNK_X(1);
m524 = xj25_1;
m519 = r25.f0;
m520 = r25.f1;
m521 = r25.f2;
m522 = r25.f3;
}
m532 = m524;
m527 = m519;
m528 = m520;
m529 = m521;
m530 = m522;
} else {
m532 = v133;
m527 = r24.f0;
m528 = r24.f1;
m529 = r24.f2;
m530 = r24.f3;
}
m548 = m516;
m540 = m532;
m546 = m514;
m543 = m511;
m535 = m527;
m542 = m510;
m536 = m528;
m537 = m529;
m538 = m530;
m544 = m512;
m547 = m515;
goto tail25;
}
tail25:;
{
m556 = m540;
m560 = m548;
m567 = m548;
m565 = m546;
m562 = m543;
m551 = m535;
m561 = m542;
m552 = m536;
m553 = m537;
m554 = m538;
m563 = m544;
m566 = m547;
goto tail26;
}
tail26:;
{
u32 v140 = self->mUnk614;
u32 m570;
if (v140 == 0x1u) {
m570 = 0x1;
} else {
u32 v141 = self->mUnk648;
m570 = v141;
}
m584 = m570;
m576 = m556;
m580 = m560;
m587 = m567;
m585 = m565;
m582 = m562;
m571 = m551;
m581 = m561;
m572 = m552;
m573 = m553;
m574 = m554;
m583 = m563;
m586 = m566;
goto tail27;
}
tail27:;
{
u64 v142 = self->mUnk30;
u32 v143 = (u32)At<u8>((void*)v142, 0x5CC);
if (v143 != 0) {
u32 v144 = At<u32>((void*)v142, 0x5C0);
if (!(v144 == m584)) {
u32 v145 = At<u32>((void*)v142, 0x5B8);
if (!((s32)v145 >= (s32)0x1u)) {
m599 = m576;
m603 = m580;
m610 = m587;
m607 = m584;
m608 = m585;
m605 = m582;
m604 = m581;
m606 = m583;
m609 = m586;
goto tail28;
}
u32 v146 = self->mUnk9E8;
if (!((s32)v146 >= (s32)v145)) {
m599 = m576;
m603 = m580;
m610 = m587;
m607 = m584;
m608 = m585;
m605 = m582;
m604 = m581;
m606 = m583;
m609 = m586;
goto tail28;
}
}
}
m982 = m584;
m983 = m585;
m980 = m582;
m968 = m571;
m979 = m581;
m969 = m572;
m970 = m573;
m971 = m574;
m973 = m576;
m981 = m583;
m978 = m580;
m984 = m586;
goto tail49;
}
tail28:;
{
u64 v147 = At<u64>(loc0, 0x78);
u64 v148 = At<u64>((void*)v147, 0xF0);
u64 v149 = (u64)(s32)At<u32>((void*)v147, 0xE8);
if ((u32)v149 == 0) {
m631 = v148;
m632 = v149;
m619 = v148;
m618 = m599;
m623 = m603;
m630 = m610;
m627 = m607;
m628 = m608;
m625 = m605;
m624 = m604;
m626 = m606;
m629 = m609;
goto tail29;
} else {
u64 t47 = (u64)(v149 << 2);
u64 l27 = v148;
u64 l28 = t47;
for (;;) {
u32 v150 = At<u32>((void*)l27, 0x0);
if (v150 == 0x3175DF36u) {
m631 = v148;
m632 = v149;
m619 = l27;
m618 = m599;
m623 = m603;
m630 = m610;
m627 = m607;
m628 = m608;
m625 = m605;
m624 = m604;
m626 = m606;
m629 = m609;
goto tail29;
} else {
u64 t48 = (u64)(l28 - 0x4ull);
if (l28 != 0x4ull) {
u64 nl27 = (u64)((u64)l27 + 0x4);
u64 nl28 = t48;
l27 = nl27;
l28 = nl28;
continue;
} else {
m638 = m599;
m643 = m603;
m650 = m610;
m647 = m607;
m648 = m608;
m645 = m605;
m644 = m604;
m646 = m606;
m649 = m609;
goto tail30;
}
}
}
}
}
tail29:;
{
u64 t49 = (u64)&((f32*)(m631))[m632];
if (m619 == t49) {
m638 = m618;
m643 = m623;
m650 = m630;
m647 = m627;
m648 = m628;
m645 = m625;
m644 = m624;
m646 = m626;
m649 = m629;
goto tail30;
}
u64 v151 = At<u64>(loc0, 0x78);
u64 t50 = (u64)(m619 - m631);
u64 v152 = At<u64>((void*)v151, 0xB0);
u64 t51 = (u64)(v152 + t50);
m671 = t51;
m658 = m618;
m663 = m623;
m670 = m630;
m667 = m627;
m668 = m628;
m665 = m625;
m664 = m624;
m666 = m626;
m669 = m629;
goto tail31;
}
tail30:;
{
m671 = (u64)(u64)G_71013CE3C0;
m658 = m638;
m663 = m643;
m670 = m650;
m667 = m647;
m668 = m648;
m665 = m645;
m664 = m644;
m666 = m646;
m669 = m649;
goto tail31;
}
tail31:;
{
u32 v153 = At<u32>((void*)m671, 0x0);
if (!((u32)(v153 + 0x1u) != 0)) {
m679 = m663;
m674 = m658;
m686 = m670;
m683 = m667;
m684 = m668;
m681 = m665;
m680 = m664;
m682 = m666;
m685 = m669;
goto tail32;
}
u64 v154 = At<u64>(loc0, 0x58);
u64 t52 = (u64)((u64)v153 & 0x1FFFFull);
u64 t53 = (u64)(t52 << 4);
u64 t54 = (u64)((u8*)v154) + t53;
u64 v155 = At<u64>((void*)t54, 0x0);
if (v155 == 0) {
m679 = m663;
m674 = m658;
m686 = m670;
m683 = m667;
m684 = m668;
m681 = m665;
m680 = m664;
m682 = m666;
m685 = m669;
goto tail32;
}
u32 v156 = At<u32>((void*)v155, 0x18);
if (v156 != v153) {
m679 = m663;
m674 = m658;
m686 = m670;
m683 = m667;
m684 = m668;
m681 = m665;
m680 = m664;
m682 = m666;
m685 = m669;
goto tail32;
}
u32 v157 = (u32)At<u8>((void*)v155, 0x1C);
u32 t55 = (u32)(v157 & 0x6u);
if (t55 != 0x2u) {
m679 = m663;
m674 = m658;
m686 = m670;
m683 = m667;
m684 = m668;
m681 = m665;
m680 = m664;
m682 = m666;
m685 = m669;
goto tail32;
}
u64 v158 = At<u64>((void*)v155, 0x0);
At<u64>(loc0, 0x0) = v155;
u64 v159 = At<u64>((void*)v158, 0x10);
Pair2 p26 = ((Pair2 (*)(u64, u64))v159)(v155, m658);
u64 r26 = p26.x;
u64 y26 = p26.y;
u64 v160 = At<u64>(loc0, 0x0);
if ((u32)r26 != 0x3175DF36u) {
m679 = m663;
m674 = y26;
m686 = m670;
m683 = m667;
m684 = m668;
m681 = m665;
m680 = m664;
m682 = m666;
m685 = m669;
goto tail32;
}
u64 v161 = At<u64>((void*)v160, 0x0);
u64 v162 = At<u64>(loc0, 0x0);
u64 v163 = At<u64>((void*)v161, 0x10);
Pair2 p27 = ((Pair2 (*)(u64))v163)(v162);
u64 r27 = p27.x;
u64 y27 = p27.y;
u64 v164 = At<u64>(loc0, 0x0);
if (!((u32)r27 == 0x3175DF36u)) {
m679 = m663;
m674 = y27;
m686 = m670;
m683 = m667;
m684 = m668;
m681 = m665;
m680 = m664;
m682 = m666;
m685 = m669;
goto tail32;
}
m694 = v164;
m695 = m663;
m690 = y27;
m702 = m670;
m699 = m667;
m700 = m668;
m697 = m665;
m696 = m664;
m698 = m666;
m701 = m669;
goto tail33;
}
tail32:;
{
m694 = 0x0;
m695 = m679;
m690 = m674;
m702 = m686;
m699 = m683;
m700 = m684;
m697 = m681;
m696 = m680;
m698 = m682;
m701 = m685;
goto tail33;
}
tail33:;
{
u64 v165 = At<u64>(loc0, 0x78);
At<u64>(loc0, 0x0) = m694;
u64 v166 = At<u64>((void*)v165, 0xF0);
u64 v167 = (u64)(s32)At<u32>((void*)v165, 0xE8);
if ((u32)v167 == 0) {
m719 = v166;
m720 = v167;
m707 = v166;
m706 = m690;
m711 = m695;
m718 = m702;
m715 = m699;
m716 = m700;
m713 = m697;
m712 = m696;
m714 = m698;
m717 = m701;
goto tail34;
} else {
u64 t56 = (u64)(v167 << 2);
u64 l29 = v166;
u64 l30 = t56;
for (;;) {
u32 v168 = At<u32>((void*)l29, 0x0);
if (v168 == m695) {
m719 = v166;
m720 = v167;
m707 = l29;
m706 = m690;
m711 = m695;
m718 = m702;
m715 = m699;
m716 = m700;
m713 = m697;
m712 = m696;
m714 = m698;
m717 = m701;
goto tail34;
} else {
u64 t57 = (u64)(l30 - 0x4ull);
if (l30 != 0x4ull) {
u64 nl29 = (u64)((u64)l29 + 0x4);
u64 nl30 = t57;
l29 = nl29;
l30 = nl30;
continue;
} else {
m722 = m690;
m727 = m695;
m734 = m702;
m731 = m699;
m732 = m700;
m729 = m697;
m728 = m696;
m730 = m698;
m733 = m701;
goto tail35;
}
}
}
}
}
tail34:;
{
u64 t58 = (u64)&((f32*)(m719))[m720];
if (m707 == t58) {
m722 = m706;
m727 = m711;
m734 = m718;
m731 = m715;
m732 = m716;
m729 = m713;
m728 = m712;
m730 = m714;
m733 = m717;
goto tail35;
}
u64 v169 = At<u64>(loc0, 0x78);
u64 t59 = (u64)(m707 - m719);
u64 v170 = At<u64>((void*)v169, 0xB0);
u64 t60 = (u64)(v170 + t59);
m751 = t60;
m738 = m706;
m743 = m711;
m750 = m718;
m747 = m715;
m748 = m716;
m745 = m713;
m744 = m712;
m746 = m714;
m749 = m717;
goto tail36;
}
tail35:;
{
m751 = (u64)(u64)G_71013CE3C0;
m738 = m722;
m743 = m727;
m750 = m734;
m747 = m731;
m748 = m732;
m745 = m729;
m744 = m728;
m746 = m730;
m749 = m733;
goto tail36;
}
tail36:;
{
u32 v171 = At<u32>((void*)m751, 0x0);
if ((u32)(v171 + 0x1u) == 0) {
m766 = m750;
m763 = m747;
m764 = m748;
m761 = m745;
m760 = m744;
m762 = m746;
m759 = m743;
m765 = m749;
goto tail37;
}
u64 v172 = At<u64>(loc0, 0x58);
u64 t61 = (u64)((u64)v171 & 0x1FFFFull);
u64 t62 = (u64)(t61 << 4);
u64 t63 = (u64)((u8*)v172) + t62;
u64 v173 = At<u64>((void*)t63, 0x0);
if (v173 == 0) {
m766 = m750;
m763 = m747;
m764 = m748;
m761 = m745;
m760 = m744;
m762 = m746;
m759 = m743;
m765 = m749;
goto tail37;
}
u32 v174 = At<u32>((void*)v173, 0x18);
if (v174 != v171) {
m766 = m750;
m763 = m747;
m764 = m748;
m761 = m745;
m760 = m744;
m762 = m746;
m759 = m743;
m765 = m749;
goto tail37;
}
u32 v175 = (u32)At<u8>((void*)v173, 0x1C);
u32 t64 = (u32)(v175 & 0x6u);
if (t64 != 0x2u) {
m766 = m750;
m763 = m747;
m764 = m748;
m761 = m745;
m760 = m744;
m762 = m746;
m759 = m743;
m765 = m749;
goto tail37;
}
u64 v176 = At<u64>((void*)v173, 0x0);
At<u64>(loc0, 0x8) = v173;
u64 v177 = At<u64>((void*)v176, 0x10);
u64 r28 = ((u64 (*)(u64, u64))v177)(v173, m738);
u64 v178 = At<u64>(loc0, 0x8);
if ((u32)r28 != m743) {
m766 = m750;
m763 = m747;
m764 = m748;
m761 = m745;
m760 = m744;
m762 = m746;
m759 = m743;
m765 = m749;
goto tail37;
}
u64 v179 = At<u64>((void*)v178, 0x0);
u64 v180 = At<u64>((void*)v179, 0x10);
u64 r29 = ((u64 (*)(u64))v180)(v178);
u64 v181 = At<u64>(loc0, 0x8);
if ((u32)r29 != m743) {
m766 = m750;
m763 = m747;
m764 = m748;
m761 = m745;
m760 = m744;
m762 = m746;
m759 = m743;
m765 = m749;
goto tail37;
}
m770 = v181;
m782 = m750;
m779 = m747;
m780 = m748;
m777 = m745;
m776 = m744;
m778 = m746;
m775 = m743;
m781 = m749;
goto tail38;
}
tail37:;
{
m770 = 0x0;
m782 = m766;
m779 = m763;
m780 = m764;
m777 = m761;
m776 = m760;
m778 = m762;
m775 = m759;
m781 = m765;
goto tail38;
}
tail38:;
{
u64 v182 = self->mUnk30;
u32 v183 = At<u32>((void*)v182, 0x5BC);
if (!(v183 != 0)) {
u64 v193 = self->mUnk578;
if (v193 == 0) {
m815 = m770;
m827 = m770;
m824 = m779;
m825 = m780;
m822 = m777;
m821 = m776;
m823 = m778;
m820 = m775;
m826 = m781;
goto tail39;
} else {
u64 v194 = At<u64>((void*)v193, 0x0);
u64 v195 = At<u64>((void*)v194, 0x10);
Pair2 p32 = ((Pair2 (*)(u64, u64))v195)(v193, m770);
u64 r32 = p32.x;
u64 y32 = p32.y;
if ((u32)r32 != 0x3F85FEE0u) {
m887 = m770;
m884 = m779;
m885 = m780;
m882 = m777;
m881 = m776;
m879 = y32;
m883 = m778;
m880 = m775;
m886 = m781;
goto tail43;
} else {
m815 = y32;
m827 = m770;
m824 = m779;
m825 = m780;
m822 = m777;
m821 = m776;
m823 = m778;
m820 = m775;
m826 = m781;
goto tail39;
}
}
}
u64 m811;
u64 m810;
u64 m804;
u32 m809;
if (v183 != 0x1u) {
u64 m792;
u64 m791;
u64 m786;
if (v183 == 0x2u) {
u64 v184 = At<u64>(loc0, 0x0);  // cold
u64 v185 = At<u64>(loc0, 0x20);  // cold
Pair2 p30 = Fn_7100270B7C(v184, m770, (u8*)self + 0x570, v185, (u8*)self + 0x5C0);  // cold
u64 r30 = p30.x;  // cold
u64 y30 = p30.y;  // cold
u64 v186 = At<u64>(loc0, 0x88);  // cold
u64 v187 = At<u64>(loc0, 0x90);  // cold
if ((((u32)r30 >> 0) & 1) == 0) {  // cold
m963 = v186;  // cold
m960 = v187;  // cold
m959 = m776;  // cold
m953 = y30;  // cold
m961 = m778;  // cold
m958 = m782;  // cold
m964 = m781;  // cold
goto tail48;  // cold
}
m792 = v186;  // cold
m791 = v187;  // cold
m786 = y30;  // cold
} else {
u64 v188 = At<u64>(loc0, 0x88);
u64 v189 = At<u64>(loc0, 0x90);
if (v183 != 0x3u) {
m963 = v188;
m960 = v189;
m959 = m776;
m953 = m770;
m961 = m778;
m958 = m782;
m964 = m781;
goto tail48;
}
u64 v190 = At<u64>(loc0, 0x0);
if (v190 == 0) {
m963 = v188;
m960 = v189;
m959 = m776;
m953 = m770;
m961 = m778;
m958 = m782;
m964 = m781;
goto tail48;
}
m792 = v188;
m791 = v189;
m786 = m770;
}
m811 = m792;
m810 = m791;
m804 = m786;
m809 = m782;
} else {
u64 v191 = At<u64>(loc0, 0x0);
u64 m796;
if (v191 == 0) {
m796 = m770;
} else {
u64 v192 = At<u64>(loc0, 0x20);
Pair2 p31 = Fn_7100270B7C(v191, m770, (u8*)self + 0x570, v192, (u8*)self + 0x5C0);
u64 r31 = p31.x;
u64 y31 = p31.y;
if ((((u32)r31 >> 0) & 1) != 0) {
m963 = m780;
m960 = m777;
m959 = m776;
m953 = y31;
m961 = m778;
m958 = m775;
m964 = m781;
goto tail48;
}
m796 = y31;
}
m811 = m780;
m810 = m777;
m804 = m796;
m809 = m775;
}
m982 = m779;
m983 = m811;
m980 = m810;
m968 = JUNK_S(0);
m979 = m776;
m969 = JUNK_S(1);
m970 = JUNK_S(2);
m971 = JUNK_S(3);
m973 = m804;
m981 = m778;
m978 = m809;
m984 = m781;
goto tail49;
}
tail39:;
{
u64 v196 = self->mUnk588;
if (v196 == 0) {
m831 = m815;
m843 = m827;
m840 = m824;
m841 = m825;
m838 = m822;
m837 = m821;
m839 = m823;
m836 = m820;
m842 = m826;
goto tail40;
} else {
u64 v197 = At<u64>((void*)v196, 0x0);
u64 v198 = At<u64>((void*)v197, 0x10);
Pair2 p33 = ((Pair2 (*)(u64, u64))v198)(v196, m815);
u64 r33 = p33.x;
u64 y33 = p33.y;
if ((u32)r33 != 0x3F85FEE0u) {
m887 = m827;
m884 = m824;
m885 = m825;
m882 = m822;
m881 = m821;
m879 = y33;
m883 = m823;
m880 = m820;
m886 = m826;
goto tail43;
} else {
m831 = y33;
m843 = m827;
m840 = m824;
m841 = m825;
m838 = m822;
m837 = m821;
m839 = m823;
m836 = m820;
m842 = m826;
goto tail40;
}
}
}
tail40:;
{
u64 v199 = self->mUnk598;
if (v199 == 0) {
m847 = m831;
m859 = m843;
m856 = m840;
m857 = m841;
m854 = m838;
m853 = m837;
m855 = m839;
m852 = m836;
m858 = m842;
goto tail41;
} else {
u64 v200 = At<u64>((void*)v199, 0x0);
u64 v201 = At<u64>((void*)v200, 0x10);
Pair2 p34 = ((Pair2 (*)(u64, u64))v201)(v199, m831);
u64 r34 = p34.x;
u64 y34 = p34.y;
if ((u32)r34 != 0x3F85FEE0u) {
m887 = m843;
m884 = m840;
m885 = m841;
m882 = m838;
m881 = m837;
m879 = y34;
m883 = m839;
m880 = m836;
m886 = m842;
goto tail43;
} else {
m847 = y34;
m859 = m843;
m856 = m840;
m857 = m841;
m854 = m838;
m853 = m837;
m855 = m839;
m852 = m836;
m858 = m842;
goto tail41;
}
}
}
tail41:;
{
u64 v202 = self->mUnk5A8;
if (v202 == 0) {
m863 = m847;
m875 = m859;
m872 = m856;
m873 = m857;
m870 = m854;
m869 = m853;
m871 = m855;
m868 = m852;
m874 = m858;
goto tail42;
} else {
u64 v203 = At<u64>((void*)v202, 0x0);
u64 v204 = At<u64>((void*)v203, 0x10);
Pair2 p35 = ((Pair2 (*)(u64, u64))v204)(v202, m847);
u64 r35 = p35.x;
u64 y35 = p35.y;
if ((u32)r35 != 0x3F85FEE0u) {
m887 = m859;
m884 = m856;
m885 = m857;
m882 = m854;
m881 = m853;
m879 = y35;
m883 = m855;
m880 = m852;
m886 = m858;
goto tail43;
} else {
m863 = y35;
m875 = m859;
m872 = m856;
m873 = m857;
m870 = m854;
m869 = m853;
m871 = m855;
m868 = m852;
m874 = m858;
goto tail42;
}
}
}
tail42:;
{
u64 v205 = self->mUnk5B8;
if (v205 == 0) {
m892 = m863;
m904 = m875;
m901 = m872;
m902 = m873;
m899 = m870;
m898 = m869;
m900 = m871;
m897 = m868;
m903 = m874;
goto tail44;
} else {
u64 v206 = At<u64>((void*)v205, 0x0);
u64 v207 = At<u64>((void*)v206, 0x10);
Pair2 p36 = ((Pair2 (*)(u64, u64))v207)(v205, m863);
u64 r36 = p36.x;
u64 y36 = p36.y;
if ((u32)r36 != 0x3F85FEE0u) {
m887 = m875;
m884 = m872;
m885 = m873;
m882 = m870;
m881 = m869;
m879 = y36;
m883 = m871;
m880 = m868;
m886 = m874;
goto tail43;
} else {
m892 = y36;
m904 = m875;
m901 = m872;
m902 = m873;
m899 = m870;
m898 = m869;
m900 = m871;
m897 = m868;
m903 = m874;
goto tail44;
}
}
}
tail43:;
{
u64 v208 = At<u64>(loc0, 0x0);
u64 m889;
if (v208 == 0) {
m889 = m879;
} else {
Pair2 p37 = Fn_7100270810((u8*)v208 + 0x108, (u8*)self + 0x570);
u64 r37 = p37.x;
u64 y37 = p37.y;
if ((((u32)r37 >> 0) & 1) != 0) {
m892 = y37;
m904 = m887;
m901 = m884;
m902 = m885;
m899 = m882;
m898 = m881;
m900 = m883;
m897 = m880;
m903 = m886;
goto tail44;
}
m889 = y37;
}
m982 = m884;
m983 = m885;
m980 = m882;
m968 = JUNK_S(0);
m979 = m881;
m969 = JUNK_S(1);
m970 = JUNK_S(2);
m971 = JUNK_S(3);
m973 = m889;
m981 = m883;
m978 = m880;
m984 = m886;
goto tail49;
}
tail44:;
{
u64 v209 = self->mUnk5C8;
if (v209 == 0) {
m908 = m892;
m920 = m904;
m917 = m901;
m918 = m902;
m915 = m899;
m914 = m898;
m916 = m900;
m913 = m897;
m919 = m903;
goto tail45;
} else {
u64 v210 = At<u64>((void*)v209, 0x0);
u64 v211 = At<u64>((void*)v210, 0x10);
Pair2 p38 = ((Pair2 (*)(u64, u64))v211)(v209, m892);
u64 r38 = p38.x;
u64 y38 = p38.y;
if ((u32)r38 == 0x3F85FEE0u) {
m908 = y38;
m920 = m904;
m917 = m901;
m918 = m902;
m915 = m899;
m914 = m898;
m916 = m900;
m913 = m897;
m919 = m903;
goto tail45;
} else {
m948 = m904;
m945 = m901;
m946 = m902;
m943 = m899;
m942 = m898;
m940 = y38;
m944 = m900;
m941 = m897;
m947 = m903;
goto tail47;
}
}
}
tail45:;
{
u64 v212 = self->mUnk5D8;
if (v212 == 0) {
m924 = m908;
m936 = m920;
m933 = m917;
m934 = m918;
m931 = m915;
m930 = m914;
m932 = m916;
m929 = m913;
m935 = m919;
goto tail46;
} else {
u64 v213 = At<u64>((void*)v212, 0x0);
u64 v214 = At<u64>((void*)v213, 0x10);
Pair2 p39 = ((Pair2 (*)(u64, u64))v214)(v212, m908);
u64 r39 = p39.x;
u64 y39 = p39.y;
if ((u32)r39 != 0x3F85FEE0u) {
m948 = m920;
m945 = m917;
m946 = m918;
m943 = m915;
m942 = m914;
m940 = y39;
m944 = m916;
m941 = m913;
m947 = m919;
goto tail47;
} else {
m924 = y39;
m936 = m920;
m933 = m917;
m934 = m918;
m931 = m915;
m930 = m914;
m932 = m916;
m929 = m913;
m935 = m919;
goto tail46;
}
}
}
tail46:;
{
u64 v215 = self->mUnk5E8;
if (v215 == 0) {
m963 = m934;
m960 = m931;
m959 = m930;
m953 = m924;
m961 = m932;
m958 = m929;
m964 = m935;
goto tail48;
} else {
u64 v216 = At<u64>((void*)v215, 0x0);
u64 v217 = At<u64>((void*)v216, 0x10);
Pair2 p40 = ((Pair2 (*)(u64, u64))v217)(v215, m924);
u64 r40 = p40.x;
u64 y40 = p40.y;
if ((u32)r40 == 0x3F85FEE0u) {
m963 = m934;
m960 = m931;
m959 = m930;
m953 = y40;
m961 = m932;
m958 = m929;
m964 = m935;
goto tail48;
} else {
m948 = m936;
m945 = m933;
m946 = m934;
m943 = m931;
m942 = m930;
m940 = y40;
m944 = m932;
m941 = m929;
m947 = m935;
goto tail47;
}
}
}
tail47:;
{
u64 m950;
if (m948 == 0) {
m950 = m940;
} else {
u64 v218 = At<u64>(loc0, 0x20);
Pair2 p41 = Fn_710026E980(v218, (u8*)self + 0x5C0);
u64 r41 = p41.x;
u64 y41 = p41.y;
if (!((((u32)r41 >> 0) & 1) == 0)) {
m963 = m946;
m960 = m943;
m959 = m942;
m953 = y41;
m961 = m944;
m958 = m941;
m964 = m947;
goto tail48;
}
m950 = y41;
}
m982 = m945;
m983 = m946;
m980 = m943;
m968 = JUNK_S(0);
m979 = m942;
m969 = JUNK_S(1);
m970 = JUNK_S(2);
m971 = JUNK_S(3);
m973 = m950;
m981 = m944;
m978 = m941;
m984 = m947;
goto tail49;
}
tail48:;
{
u32 v219 = self->mUnk9E8;
u32 t65 = (u32)(v219 + 0x1u);
self->mUnk9E8 = t65;
u64 v220 = self->mUnk30;
u32 v221 = At<u32>((void*)v220, 0x5C0);
m982 = v221;
m983 = m963;
m980 = m960;
m968 = JUNK_S(0);
m979 = m959;
m969 = JUNK_S(1);
m970 = JUNK_S(2);
m971 = JUNK_S(3);
m973 = m953;
m981 = m961;
m978 = m958;
m984 = m964;
goto tail49;
}
tail49:;
{
if (m982 == 0x1u) {
u64 v222 = self->mUnk30;
u32 v223 = (u32)At<u8>((void*)v222, 0x5CF);
if (v223 == 0) {
m1050 = m973;
m1057 = m980;
m1058 = m981;
m1055 = m978;
m1061 = m984;
m1060 = m983;
goto tail53;
} else {
u64 v224 = self->mUnk870;
u64 v225 = self->mUnk5F8;
Pair2 p42 = Fn_Init269FD4(v224, m983, v225, m980, m968);
u64 r42 = p42.x;
u64 y42 = p42.y;
if ((((u32)r42 >> 0) & 1) == 0) {
m1050 = y42;
m1057 = m980;
m1058 = m981;
m1055 = m978;
m1061 = m984;
m1060 = m983;
goto tail53;
} else {
u64 v226 = At<u64>(loc0, 0x70);
u32 v227 = At<u32>(G_71013D159C, 0);
u64 v228 = At<u64>(loc0, 0x18);
At<void*>(locA0, 0xF8) = G_7101809EB8;
u64 r43 = Fn_710008307C(v226, v228, (u64)v227, (locA0 + 0xF8));
u32 v229 = At<u32>((void*)v226, 0x18);
u32 t66 = (u32)(((u32)((u32)r43 + 0x1u) == 0) ? v229 : (u32)r43);
u64 v230 = self->mUnk20;
if ((u32)(t66 + 0x1u) == 0) {
m1022 = v230;
m1023 = m980;
goto tail51;
}
u64 v231 = At<u64>(loc0, 0x58);
u32 t67 = (u32)(t66 & 0x1FFFFu);
u64 t68 = (u64)(((u64)t67 & 0xFFFFFFFF) << 4);
u64 t69 = (u64)((u8*)v231) + t68;
u64 v232 = At<u64>((void*)t69, 0x0);
if (v232 == 0) {
m1022 = v230;
m1023 = m980;
goto tail51;
}
u32 v233 = At<u32>((void*)v232, 0x18);
if (v233 != t66) {
m1022 = v230;
m1023 = m980;
goto tail51;
}
u32 v234 = (u32)At<u8>((void*)v232, 0x1C);
u32 t70 = (u32)(v234 & 0x6u);
if (t70 != 0x2u) {
m1022 = v230;
m1023 = m980;
goto tail51;
}
u64 v235 = At<u64>((void*)v232, 0x20);
if (v235 == 0) {
m1022 = v230;
m1023 = m980;
goto tail51;
}
u32 v236 = (u32)At<u8>(locA0, 0x660);
u64 v237 = At<u64>((void*)v235, 0x38);
u64 v238 = At<u64>(loc0, 0x50);
u32 v239 = At<u32>((void*)v235, 0x18);
u64 t71 = (u64)((v236 == 0x0u) ? v237 : v238);
Fn_memcpy((u64)(u64)(locA0 + 0x60), v237, 0x30);
Fn_memcpy((u64)(u64)(locA0 + 0x30), t71, 0x30);
u32 v240 = At<u32>((void*)v230, 0x18);
u64 v241 = At<u64>((void*)v230, 0x38);
m1041 = v241;
m1037 = v239;
m1040 = v240;
m1039 = m980;
goto tail52;
}
}
} else {
if (m982 == 0x4u) {
u32 v242 = At<u32>((void*)m979, 0x0);
At<u32>(locA0, 0xF8) = v242;
Pair2 p46 = Fn_710026D8C4(self, m983, (locA0 + 0xF8), m968, m969, m970, m971);
u64 r46 = p46.x;
u64 y46 = p46.y;
u32 v243 = At<u32>(locA0, 0x6D8);
u64 v244 = At<u64>(loc0, 0x80);
u64 m1000;
if (v243 == 0) {
m1000 = y46;
} else {
u64 v245 = self->mUnk30;
u32 v246 = (u32)At<u8>((void*)v245, 0x5CD);
u64 m993;
if (v246 != 0) {
Pair2 p47 = Fn_7100271E54(self, m983, v244, m980, (locA0 + 0x6D8));
u64 r47 = p47.x;
u64 y47 = p47.y;
m993 = y47;
} else {
m993 = y46;
}
m1000 = m993;
}
m1008 = m1000;
m1011 = m980;
m1012 = m981;
m1009 = m978;
m1016 = v244;
m1015 = m984;
m1014 = m983;
goto tail50;
}
u64 v247 = At<u64>(loc0, 0x80);
if (m982 == 0x2u) {
At<u32>(loc0, 0x68) = 0x1;
}
m1070 = m973;
m1077 = m980;
m1078 = m981;
m1075 = m978;
m1082 = v247;
m1081 = m984;
m1080 = m983;
goto tail54;
}
}
tail50:;
{
At<u32>(loc0, 0x6C) = 0x1;
m1070 = m1008;
m1077 = m1011;
m1078 = m1012;
m1075 = m1009;
m1082 = m1016;
m1081 = m1015;
m1080 = m1014;
goto tail54;
}
tail51:;
{
u32 v248 = (u32)At<u8>(locA0, 0x660);
u64 v249 = At<u64>((void*)m1022, 0x38);
u64 v250 = At<u64>(loc0, 0x50);
u32 v251 = At<u32>((void*)m1022, 0x18);
u64 t72 = (u64)((v248 == 0x0u) ? v249 : v250);
Fn_memcpy((u64)(u64)(locA0 + 0x60), v249, 0x30);
Fn_memcpy((u64)(u64)(locA0 + 0x30), t72, 0x30);
m1041 = v249;
m1037 = v251;
m1040 = v251;
m1039 = m1023;
goto tail52;
}
tail52:;
{
Fn_memcpy((u64)(u64)(locA0 + 0x0), m1041, 0x30);
At<u32>(locA0, 0xFC) = m1037;
At<u8>(locA0, 0x1DC) = 0x1;
At<u32>(locA0, 0xF8) = 0x3;
At<u8>(locA0, 0x130) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x100), (u64)(u64)(locA0 + 0x60), 0x30);
At<u32>(locA0, 0x134) = m1037;
At<u8>(locA0, 0x168) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x138), (u64)(u64)(locA0 + 0x30), 0x30);
At<u32>(locA0, 0x16C) = m1040;
At<u32>(loc0, 0x70) = 0x1;
At<u8>(locA0, 0x1A0) = 0x1;
Floats4f r53 = Fn_memcpy((u64)(u64)(locA0 + 0x170), (u64)(u64)(locA0 + 0x0), 0x30);
u64 v252 = At<u64>(loc0, 0x78);
u64 v253 = At<u64>(loc0, 0x88);
u64 v254 = At<u64>(loc0, 0x20);
u32 v255 = At<u32>((void*)v252, 0x18);
Floats4f r54 = _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(v253, self, G_71013D1C24, (locA0 + 0x230), v254, (u64)v255, (locA0 + 0xF8), (u8*)self + 0x200, r53.f0, r53.f1, r53.f2, r53.f3);
u64 v256 = self->mUnk870;
u64 v257 = self->mUnk5F8;
u32 v258 = self->mUnk61C;
Fn_710026ED34(v256, v253, self, v257, m1039, 0x1, (u64)v258, r54.f0, r54.f1, r54.f2, r54.f3);
u32 v259 = At<u32>((void*)v252, 0x18);
Fn_b5_Object301C94((locA0 + 0x230), 0x0);
u32 v260 = At<u32>(loc0, 0x68);
At<u32>(loc0, 0x78) = 0x0;
u32 t73 = (u32)(v260 & 0x1u);
u64 v261 = At<u64>(loc0, 0x80);
At<u32>(loc0, 0x68) = t73;
u32 v262 = At<u32>(loc0, 0x6C);
u32 t74 = (u32)(v262 & 0x1u);
m1965 = v253;
m1961 = v259;
m1963 = t74;
m1967 = v261;
goto tail63;
}
tail53:;
{
u64 v263 = At<u64>(loc0, 0x80);
m1070 = m1050;
m1077 = m1057;
m1078 = m1058;
m1075 = m1055;
m1082 = v263;
m1081 = m1061;
m1080 = m1060;
goto tail54;
}
tail54:;
{
u64 r57 = Fn_b5_Object301C94((locA0 + 0x230), m1070);
u64 v264 = At<u64>((void*)m1077, 0x968);
u32 v265 = At<u32>((void*)m1077, 0x48);
m1118 = m1078;
m1123 = (u64)v265;
m1124 = v264;
m1107 = r57;
m1113 = 0x0;
m1115 = (u64)m1075;
m1117 = m1077;
m1122 = m1082;
m1121 = m1081;
m1120 = m1080;
goto tail56;
}
tail55:;
{
u64 v266 = At<u64>(loc0, 0x88);
m1118 = m1096;
m1123 = m1101;
m1124 = m1102;
m1107 = m1086;
m1113 = m1091;
m1115 = m1093;
m1117 = m1095;
m1122 = m1100;
m1121 = m1099;
m1120 = v266;
goto tail56;
}
tail56:;
{
u64 t75 = (u64)(m1124 + (u64)(s64)(s32)(u32)m1123 * (u64)(s64)(s32)0x90u);
u64 m1865;
u64 m1862;
u64 m1866;
if ((u64)((u64)m1118 + 0x90) != t75) {
u64 l31 = m1107;
u64 l32 = m1113;
u64 l33 = m1115;
u64 l34 = m1117;
u64 l35 = (u64)((u64)m1118 + 0x90);
u64 l36 = m1122;
u64 l37 = m1123;
u64 l38 = m1124;
for (;;) {
u32 v267 = At<u32>((void*)l36, 0x18);
u32 v268 = At<u32>((void*)l35, 0x34);
u32 m1129;
u64 m1127;
u64 m1131;
u64 m1132;
void* m1126;
void* m1130;
if (!(v268 == v267)) {
m1127 = l35;
m1126 = (u8*)l35 + 0x34;
goto tail143;
}
{
u32 v269 = At<u32>((void*)l35, 0x7C);
if (!(v268 != v269)) {
m1127 = (u64)((u64)l35 + 0x48);
m1126 = (u8*)l35 + 0x7C;
goto tail143;
}
m1129 = v269;
m1131 = (u64)((u64)l35 + 0x48);
m1132 = l35;
m1130 = (u8*)l35 + 0x7C;
goto tail144;
}
tail143:;
{
m1129 = v268;
m1131 = m1127;
m1132 = (u64)((u64)l35 + 0x48);
m1130 = m1126;
}
tail144:;
u64 m1846;
u64 m1847;
u64 m1833;
u64 m1827;
u64 m1839;
u64 m1841;
u64 m1842;
u64 m1845;
u64 m1844;
if ((u32)(m1129 + 0x1u) == 0) {
m1827 = l32;
goto tail145;
} else {
u64 v270 = At<u64>(loc0, 0x58);
u32 t76 = (u32)(m1129 & 0x1FFFFu);
u64 t77 = (u64)(((u64)t76 & 0xFFFFFFFF) << 4);
u64 t78 = (u64)((u8*)v270) + t77;
u64 v271 = At<u64>((void*)t78, 0x0);
if (v271 == 0) {
m1827 = l32;
goto tail145;
} else {
u32 v272 = At<u32>((void*)v271, 0x18);
if (v272 != m1129) {
m1827 = l32;
goto tail145;
} else {
u32 v273 = (u32)At<u8>((void*)v271, 0x1C);
u32 t79 = (u32)(v273 & 0x6u);
if (t79 != 0x2u) {
m1827 = l32;
goto tail145;
} else {
u64 v274 = At<u64>((void*)v271, 0x20);
At<u64>(loc0, 0x78) = v274;
if (v274 == 0) {
m1827 = l32;
goto tail145;
} else {
u64 v275 = self->mUnk7F8;
u64 v276 = (u64)(s32)self->mUnk758;
u64 m1133;
u64 m1160;
u32 m1168;
u64 m1196;
u64 m1191;
u64 m1192;
u64 m1195;
u64 m1194;
u64 m1208;
u64 m1209;
u64 m1203;
u64 m1217;
u64 m1218;
u64 m1213;
u64 m1233;
u64 m1216;
u64 m1224;
u64 m1232;
f32 m1273;
f32 m1274;
f32 m1275;
f32 m1276;
u64 m1303;
u64 m1304;
u64 m1305;
u64 m1310;
u64 m1321;
u64 m1309;
u64 m1320;
u64 m1336;
u64 m1313;
u64 m1340;
u64 m1312;
u64 m1339;
u64 m1307;
u64 m1334;
u64 m1300;
u64 m1311;
u64 m1322;
u64 m1338;
u64 m1417;
u32 m1470;
u64 m1503;
u64 m1504;
u64 m1497;
u64 m1531;
u64 m1212;
u64 m1220;
u64 m1228;
u64 m1287;
u64 m1441;
u64 m1452;
u64 m1466;
u64 m1483;
u64 m1496;
u64 m1510;
u64 m1524;
u64 m1548;
u64 m1561;
u64 m1562;
u64 m1555;
u64 m1581;
u64 m1534;
u64 m1544;
u64 m1554;
u64 m1564;
u64 m1574;
u64 m1594;
u64 m1632;
u64 m1643;
u64 m1654;
u64 m1665;
u64 m1684;
u64 m1695;
u64 m1706;
u64 m1639;
u64 m1650;
u64 m1661;
u64 m1672;
u64 m1679;
u64 m1691;
u64 m1702;
u64 m1713;
u64 m1720;
u32 m1487;
u32 m1501;
u32 m1515;
u32 m1529;
u32 m1539;
u32 m1549;
u32 m1559;
u32 m1569;
u32 m1579;
u32 m1589;
u32 m1599;
u32 m1637;
u32 m1648;
u32 m1659;
u32 m1670;
u32 m1677;
u32 m1689;
u32 m1700;
u32 m1711;
u32 m1718;
u32 m1747;
u64 m1280;
u64 m1292;
u64 m1444;
u64 m1457;
u64 m1471;
u64 m1488;
u64 m1502;
u64 m1516;
u64 m1530;
u64 m1540;
u64 m1550;
u64 m1560;
u64 m1570;
u64 m1580;
u64 m1590;
u64 m1600;
u64 m1638;
u64 m1649;
u64 m1660;
u64 m1671;
u64 m1678;
u64 m1690;
u64 m1701;
u64 m1712;
u64 m1719;
u64 m1732;
u64 m1748;
u64 m1730;
u64 m1746;
f32 m1282;
f32 m1436;
f32 m1447;
f32 m1461;
f32 m1736;
f32 m1283;
f32 m1437;
f32 m1448;
f32 m1462;
f32 m1737;
f32 m1284;
f32 m1438;
f32 m1449;
f32 m1463;
f32 m1738;
f32 m1285;
f32 m1439;
f32 m1450;
f32 m1464;
f32 m1739;
u64 m1676;
u64 m1717;
u64 m1725;
u64 m1741;
u64 m1785;
u64 m1796;
u64 m1812;
u64 m1786;
u64 m1801;
u64 m1817;
u64 m1135;
u64 m1789;
u64 m1820;
u64 m1788;
u64 m1803;
u64 m1819;
if ((u32)v276 == 0) {
m1133 = v275;
m1135 = l32;
goto tail151;
} else {
u64 v277 = At<u64>(loc0, 0x78);
u64 t80 = (u64)(v276 << 2);
u32 v278 = At<u32>((void*)v277, 0x18);
u64 l39 = v275;
u64 l40 = t80;
for (;;) {
u32 v279 = At<u32>((void*)l39, 0x0);
if (v279 == v278) {
m1133 = l39;
m1135 = l40;
goto tail151;
} else {
u64 t81 = (u64)(l40 - 0x4ull);
if (l40 != 0x4ull) {
u64 nl39 = (u64)((u64)l39 + 0x4);
u64 nl40 = t81;
l39 = nl39;
l40 = nl40;
continue;
} else {
goto tail152;
}
}
}
}
tail151:;
{
u64 t82 = (u64)&((f32*)(v275))[v276];
if (m1133 != t82) {
m1827 = m1135;
goto tail145;
} else {
goto tail152;
}
}
tail152:;
{
if (!(m1121 != 0)) {
goto tail153;
}
u64 v280 = self->mUnk5F8;
u64 v281 = At<u64>((void*)v280, 0x2C8);
if (v281 == 0) {
goto tail153;
}
u32 v282 = At<u32>((void*)m1131, 0x30);
if ((u32)(v282 + 0x1u) == 0) {
goto tail153;
}
u64 v283 = At<u64>(loc0, 0x10);
u64 t83 = (u64)((u64)v282 & 0x7FFull);
u64 t84 = (u64)&((u64*)(v283))[t83];
u64 v284 = At<u64>((void*)t84, 0x10);
if (v284 == 0) {
goto tail153;
}
u32 v285 = At<u32>((void*)v284, 0x0);
if (v285 != v282) {
goto tail153;
}
u64 v286 = At<u64>((void*)v284, 0x168);
if (v286 == 0) {
goto tail153;
}
u64 v287 = At<u64>((void*)v281, 0x0);
u64 v288 = At<u64>((void*)v287, 0x10);
u64 r58 = ((u64 (*)(u64, u64, void*))v288)(v281, v286, (u8*)m1131 + 0x1C);
if ((((u32)r58 >> 0) & 1) == 0) {
goto tail153;
}
m1160 = m1121;
goto tail154;
}
tail153:;
{
u64 v289 = self->mUnk608;
m1160 = v289;
goto tail154;
}
tail154:;
{
At<u64>(loc0, 0x70) = m1160;
Fn_710034A094((locA0 + 0x230), (u8*)m1160 + 0x88, JUNK_X(2));
u32 v290 = At<u32>(locA0, 0x2B8);
At<u32>(locA0, 0x610) = 0x0;
u64 v291 = At<u64>((void*)l34, 0xBD0);
u32 t85 = (u32)(v290 & 0xFFFFFFFBu);
At<u32>(locA0, 0x2B8) = t85;
u64 v292 = (u64)(s16)At<u16>((void*)m1131, 0x4);
u64 t86 = (u64)(v291 + (u64)(s64)(s32)(u32)v292 * (u64)(s64)(s32)0xCu);
new ((locA0 + 0xF8)) Result(Fn_71002645B0(t86, (u64)((u64)m1131 + 0x8)));
u64 v293 = self->mUnk30;
u32 v294 = (u32)At<u8>((void*)v293, 0x5D3);
if (v294 == 0) {
m1168 = v294;
goto tail155;
}
u64 v295 = At<u64>(loc0, 0x48);
u32 v296 = (u32)At<u8>(locA0, 0x274);
Fn_memcpy(v295, (u64)(u64)(locA0 + 0xF8), 0x30);
if (!(v296 != 0)) {
m1168 = 0x1;
goto tail155;
}
goto tail156;
}
tail155:;
{
At<u8>(locA0, 0x274) = (u8)m1168;
goto tail156;
}
tail156:;
{
u64 v297 = At<u64>(loc0, 0x50);
u32 v298 = (u32)At<u8>(locA0, 0x660);
Fn_memcpy(v297, (u64)(u64)(locA0 + 0xF8), 0x30);
if (!(v298 != 0)) {
At<u8>(locA0, 0x660) = 0x1;
}
goto tail157;
}
tail157:;
{
u32 v299 = At<u32>((void*)m1132, 0x30);
At<u32>(locA0, 0x62C) = v299;
u64 v300 = self->mUnk840;
u64 v301 = self->mUnk848;
u64 v302 = self->mUnk850;
if (v300 != 0) {
u64 v303 = At<u64>(loc0, 0x88);
u64 t87 = (u64)(v302 & 0x1ull);
m1196 = v300;
m1191 = v302;
m1192 = t87;
m1195 = v301;
m1194 = v303;
goto tail158;
} else {
u64 t88 = (u64)(v302 & 0x1ull);
u64 t89 = (u64)(t88 | v301);
u32 t90 = (u32)(((v302 != 0x0ull) ? t89 == 0x0ull : 1) ? 1 : 0);
if (v301 != 0) {
u64 v304 = At<u64>(loc0, 0x88);
m1196 = v300;
m1191 = v302;
m1192 = t88;
m1195 = v301;
m1194 = v304;
goto tail158;
} else {
u64 v305 = At<u64>(loc0, 0x88);
if (t90 == 0) {
m1196 = v300;
m1191 = v302;
m1192 = t88;
m1195 = v301;
m1194 = v305;
goto tail158;
} else {
u64 v306 = self->mUnk858;
if (v306 != 0) {
m1196 = v300;
m1191 = v302;
m1192 = t88;
m1195 = v301;
m1194 = v305;
goto tail158;
} else {
m1300 = v305;
goto tail165;
}
}
}
}
}
tail158:;
{
u64 t91 = (u64)(m1196 + (u64)((s64)m1191 >> 1));
u64 m1197;
if (m1192 == 0) {
m1197 = m1195;
} else {
u64 v307 = At<u64>((void*)t91, 0x0);
u64 t92 = (u64)((u8*)v307) + m1195;
u64 v308 = At<u64>((void*)t92, 0x0);
m1197 = v308;
}
m1208 = m1194;
m1209 = m1197;
m1203 = t91;
goto tail159;
}
tail159:;
{
u64 v309 = At<u64>(loc0, 0x78);
u32 v310 = At<u32>((void*)v309, 0x18);
Pair2 p63 = ((Pair2 (*)(u64, u64, u64))m1209)(m1203, m1208, (u64)v310);
u64 r63 = p63.x;
u64 y63 = p63.y;
if ((((u32)r63 >> 0) & 1) == 0) {
m1300 = m1208;
goto tail165;
} else {
u64 v311 = At<u64>(loc0, 0x78);
u64 v312 = At<u64>((void*)v311, 0xF0);
u64 v313 = (u64)(s32)At<u32>((void*)v311, 0xE8);
if ((u32)v313 == 0) {
m1217 = v312;
m1218 = v313;
m1213 = v312;
m1216 = m1208;
m1212 = y63;
goto tail160;
} else {
u64 t93 = (u64)(v313 << 2);
u64 l41 = v312;
u64 l42 = t93;
for (;;) {
u32 v314 = At<u32>((void*)l41, 0x0);
if (v314 == (u32)l33) {
m1217 = v312;
m1218 = v313;
m1213 = l41;
m1216 = m1208;
m1212 = y63;
goto tail160;
} else {
u64 t94 = (u64)(l42 - 0x4ull);
if (l42 != 0x4ull) {
u64 nl41 = (u64)((u64)l41 + 0x4);
u64 nl42 = t94;
l41 = nl41;
l42 = nl42;
continue;
} else {
m1224 = m1208;
m1220 = y63;
goto tail161;
}
}
}
}
}
}
tail160:;
{
u64 t95 = (u64)&((f32*)(m1217))[m1218];
if (m1213 == t95) {
m1224 = m1216;
m1220 = m1212;
goto tail161;
}
u64 v315 = At<u64>(loc0, 0x78);
u64 t96 = (u64)(m1213 - m1217);
u64 v316 = At<u64>((void*)v315, 0xB0);
u64 t97 = (u64)(v316 + t96);
m1233 = t97;
m1232 = m1216;
m1228 = m1212;
goto tail162;
}
tail161:;
{
m1233 = (u64)(u64)G_71013CE3C0;
m1232 = m1224;
m1228 = m1220;
goto tail162;
}
tail162:;
{
u32 v317 = At<u32>((void*)m1233, 0x0);
u64 m1266;
if ((u32)(v317 + 0x1u) == 0) {
m1266 = m1228;
} else {
u64 v318 = At<u64>(loc0, 0x58);
u64 t98 = (u64)((u64)v317 & 0x1FFFFull);
u64 t99 = (u64)(t98 << 4);
u64 t100 = (u64)((u8*)v318) + t99;
u64 v319 = At<u64>((void*)t100, 0x0);
u64 m1259;
if (v319 == 0) {
m1259 = m1228;
} else {
u32 v320 = At<u32>((void*)v319, 0x18);
u64 m1252;
if (v320 != v317) {
m1252 = m1228;
} else {
u32 v321 = (u32)At<u8>((void*)v319, 0x1C);
u32 t101 = (u32)(v321 & 0x6u);
u64 m1245;
if (t101 != 0x2u) {
m1245 = m1228;
} else {
u64 v322 = At<u64>((void*)v319, 0x0);
u64 v323 = At<u64>((void*)v322, 0x10);
Pair2 p64 = ((Pair2 (*)(u64))v323)(v319);
u64 r64 = p64.x;
u64 y64 = p64.y;
u64 m1243;
if ((u32)r64 != (u32)l33) {
m1243 = y64;
} else {
u64 v324 = At<u64>((void*)v319, 0x0);
u64 v325 = At<u64>((void*)v324, 0x10);
Pair2 p65 = ((Pair2 (*)(u64))v325)(v319);
u64 r65 = p65.x;
u64 y65 = p65.y;
if (!((u32)r65 != (u32)l33)) {
u64 v326 = At<u64>(loc0, 0x78);
u32 v327 = self->mUnk18;
u32 v328 = At<u32>((void*)v326, 0x18);
Floats4f r66 = _ZN12DamageSourceC2EjjPKjj((locA0 + 0x60), (u64)v327, (u64)v328, G_71013CE3C4, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
new ((locA0 + 0xF8)) Result(_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(v319, m1232, (locA0 + 0x60), (locA0 + 0x230), 0x0, r66.f0, r66.f1, r66.f2, r66.f3));
u64 v329 = At<u64>(locA0, 0xE0);
Floats4f r68 = Fn_Free(v329);
u32 v330 = (u32)At<u8>(locA0, 0x228);
f32 m1235;
f32 m1236;
f32 m1237;
f32 m1238;
if (v330 == 0) {
m1235 = r68.f0;
m1236 = r68.f1;
m1237 = r68.f2;
m1238 = r68.f3;
} else {
u64 v331 = At<u64>(loc0, 0x20);
Fn_71002674FC(v331, (locA0 + 0xF8), r68.f0, r68.f1, r68.f2, r68.f3);
m1235 = JUNK_S(0);
m1236 = JUNK_S(1);
m1237 = JUNK_S(2);
m1238 = JUNK_S(3);
}
m1273 = m1235;
m1274 = m1236;
m1275 = m1237;
m1276 = m1238;
m1280 = m1232;
goto tail163;
}
m1243 = y65;
}
m1245 = m1243;
}
m1252 = m1245;
}
m1259 = m1252;
}
m1266 = m1259;
}
m1287 = m1266;
m1292 = m1232;
m1282 = JUNK_S(0);
m1283 = JUNK_S(1);
m1284 = JUNK_S(2);
m1285 = JUNK_S(3);
goto tail164;
}
tail163:;
{
Floats4f r70 = _ZN12DamageResultD2Ev((locA0 + 0xF8), m1273, m1274, m1275, m1276);
u64 xj70_1 = JUNK_X(1);
m1287 = xj70_1;
m1292 = m1280;
m1282 = r70.f0;
m1283 = r70.f1;
m1284 = r70.f2;
m1285 = r70.f3;
goto tail164;
}
tail164:;
{
At<u32>(loc0, 0x64) = 0x1;
m1452 = m1287;
m1457 = m1292;
m1447 = m1282;
m1448 = m1283;
m1449 = m1284;
m1450 = m1285;
goto tail171;
}
tail165:;
{
u64 v332 = At<u64>(loc0, 0x40);
At<u32>(locA0, 0xF8) = 0x0;
At<u8>(locA0, 0xFC) = 0x0;
At<u32>(locA0, 0x100) = 0x0;
At<u64>((void*)v332, 0x0) = 0x0;
At<u64>((void*)v332, 0x8) = 0x0;
u64 v333 = At<u64>(loc0, 0x38);
At<u64>(locA0, 0x178) = v333;
u32 v334 = At<u32>((void*)m1131, 0x30);
At<u32>(locA0, 0x60) = v334;
Fn_7100264778((locA0 + 0xF8), (locA0 + 0x60), 0.0f, 0.0f, 0.0f, 0.0f);
u64 v335 = At<u64>((void*)l34, 0x968);
u64 v336 = (u64)(s32)At<u32>((void*)l34, 0x48);
u64 t102 = (u64)(v335 + (u64)(s64)(s32)(u32)v336 * (u64)(s64)(s32)0x90u);
if (!((u64)((u64)l35 + 0x90) == t102)) {
u64 l43 = (u64)((u64)l35 + 0x90);
u64 l44 = 0x0;
u64 l45 = l35;
u64 l46 = v335;
u64 l47 = v336;
for (;;) {
u32 v337 = At<u32>((void*)l45, 0xC4);
u64 v338 = At<u64>(loc0, 0x80);
u32 v339 = At<u32>((void*)v338, 0x18);
u32 v340 = At<u32>((void*)m1130, 0x0);
u64 t103 = (u64)((v337 != v339) ? l43 : (u64)((u64)l45 + 0xD8));
u32 v341 = At<u32>((void*)t103, 0x34);
if (!(v340 != v341)) {
u64 v342 = At<u64>(locA0, 0x178);
u64 v343 = (u64)(s32)At<u32>(locA0, 0xF8);
if ((u32)v343 == 0) {
m1303 = v342;
m1304 = v343;
m1305 = v342;
m1310 = t103;
m1309 = l43;
m1313 = l47;
m1312 = l46;
m1307 = l44;
m1311 = m1300;
goto tail166;
} else {
u32 v344 = At<u32>((void*)t103, 0x30);
u64 t104 = (u64)(v343 << 2);
u64 l48 = v342;
u64 l49 = t104;
for (;;) {
u32 v345 = At<u32>((void*)l48, 0x0);
if (v345 == v344) {
m1303 = v342;
m1304 = v343;
m1305 = l48;
m1310 = t103;
m1309 = l43;
m1313 = l47;
m1312 = l46;
m1307 = l49;
m1311 = m1300;
goto tail166;
} else {
u64 t105 = (u64)(l49 - 0x4ull);
if (l49 != 0x4ull) {
u64 nl48 = (u64)((u64)l48 + 0x4);
u64 nl49 = t105;
l48 = nl48;
l49 = nl49;
continue;
} else {
m1321 = t103;
m1320 = l43;
m1322 = m1300;
goto tail167;
}
}
}
}
}
m1336 = l43;
m1340 = l47;
m1339 = l46;
m1334 = l44;
m1338 = m1300;
goto tail168;
}
}
m1417 = m1300;
goto tail169;
}
tail166:;
{
u64 t106 = (u64)&((f32*)(m1303))[m1304];
if (m1305 == t106) {
m1321 = m1310;
m1320 = m1309;
m1322 = m1311;
goto tail167;
}
m1336 = m1309;
m1340 = m1313;
m1339 = m1312;
m1334 = m1307;
m1338 = m1311;
goto tail168;
}
tail167:;
{
Floats4f r72 = Fn_71002674B0((locA0 + 0xF8));
u32 v346 = At<u32>((void*)m1321, 0x30);
At<u32>(locA0, 0x60) = v346;
Fn_7100264778((locA0 + 0xF8), (locA0 + 0x60), r72.f0, r72.f1, r72.f2, r72.f3);
u64 v347 = At<u64>((void*)l34, 0x968);
u32 v348 = At<u32>((void*)l34, 0x48);
m1336 = m1320;
m1340 = (u64)v348;
m1339 = v347;
m1334 = 0x0;
m1338 = m1322;
goto tail168;
}
tail168:;
{
u64 t107 = (u64)(m1339 + (u64)(s64)(s32)(u32)m1340 * (u64)(s64)(s32)0x90u);
if ((u64)((u64)m1336 + 0x90) != t107) {
u64 l50 = (u64)((u64)m1336 + 0x90);
u64 l51 = m1334;
u64 l52 = m1336;
u64 l53 = m1339;
u64 l54 = m1340;
for (;;) {
u32 v349 = At<u32>((void*)l52, 0xC4);
u64 v350 = At<u64>(loc0, 0x80);
u32 v351 = At<u32>((void*)v350, 0x18);
u32 v352 = At<u32>((void*)m1130, 0x0);
u64 t108 = (u64)((v349 != v351) ? l50 : (u64)((u64)l52 + 0xD8));
u32 v353 = At<u32>((void*)t108, 0x34);
u64 m1375;
u64 m1374;
u64 m1372;
if (v352 != v353) {
m1375 = l54;
m1374 = l53;
m1372 = l51;
} else {
u64 v354 = At<u64>(locA0, 0x178);
u64 v355 = (u64)(s32)At<u32>(locA0, 0xF8);
u64 m1341;
u64 m1362;
u64 m1361;
u64 m1343;
u64 m1359;
if ((u32)v355 == 0) {
m1341 = v354;
m1343 = l51;
goto tail206;
} else {
u32 v356 = At<u32>((void*)t108, 0x30);
u64 t109 = (u64)(v355 << 2);
u64 l55 = v354;
u64 l56 = t109;
for (;;) {
u32 v357 = At<u32>((void*)l55, 0x0);
if (v357 == v356) {
m1341 = l55;
m1343 = l56;
goto tail206;
} else {
u64 t110 = (u64)(l56 - 0x4ull);
if (l56 != 0x4ull) {
u64 nl55 = (u64)((u64)l55 + 0x4);
u64 nl56 = t110;
l55 = nl55;
l56 = nl56;
continue;
} else {
goto tail207;
}
}
}
}
tail206:;
{
u64 t111 = (u64)&((f32*)(v354))[v355];
if (m1341 == t111) {
goto tail207;
}
m1362 = l54;
m1361 = l53;
m1359 = m1343;
goto tail208;
}
tail207:;
{
Floats4f r74 = Fn_71002674B0((locA0 + 0xF8));
u32 v358 = At<u32>((void*)t108, 0x30);
At<u32>(locA0, 0x60) = v358;
Fn_7100264778((locA0 + 0xF8), (locA0 + 0x60), r74.f0, r74.f1, r74.f2, r74.f3);
u64 v359 = At<u64>((void*)l34, 0x968);
u32 v360 = At<u32>((void*)l34, 0x48);
m1362 = (u64)v360;
m1361 = v359;
m1359 = 0x0;
goto tail208;
}
tail208:;
m1375 = m1362;
m1374 = m1361;
m1372 = m1359;
}
u64 t112 = (u64)(m1374 + (u64)(s64)(s32)(u32)m1375 * (u64)(s64)(s32)0x90u);
if ((u64)((u64)l50 + 0x90) != t112) {
u64 nl50 = (u64)((u64)l50 + 0x90);
u64 nl51 = m1372;
u64 nl52 = l50;
u64 nl53 = m1374;
u64 nl54 = m1375;
l50 = nl50;
l51 = nl51;
l52 = nl52;
l53 = nl53;
l54 = nl54;
continue;
} else {
break;
}
}
}
m1417 = m1338;
goto tail169;
}
tail169:;
{
u32 v361 = At<u32>((void*)m1130, 0x0);
At<void*>(locA0, 0x60) = self;
At<void*>(locA0, 0x68) = G_7100C403A0;
u64 v362 = self->mUnk7F8;
u64 v363 = (u64)(s32)self->mUnk758;
u64 v364 = At<u64>(loc0, 0x70);
At<u64>(locA0, 0x0) = v362;
At<u64>(locA0, 0x8) = v363;
u64 v365 = At<u64>(loc0, 0x30);
At<u64>((void*)v365, 0x0) = 0x0;
At<u64>((void*)v365, 0x8) = 0x0;
At<void*>(locA0, 0x30) = self;
At<void*>(locA0, 0x38) = G_7100502EF4;
u64 v366 = At<u64>(loc0, 0x28);
At<u64>((void*)v366, 0x0) = 0x0;
At<u64>((void*)v366, 0x8) = 0x0;
Floats4f r76 = Fn_Init264A10(v364, m1417, (u64)v361, (locA0 + 0xF8), (locA0 + 0x0), (locA0 + 0x230), (locA0 + 0x60), (locA0 + 0x30));
u64 v367 = At<u64>(locA0, 0x170);
u64 m1433;
f32 m1428;
f32 m1429;
f32 m1430;
f32 m1431;
if (v367 != 0) {
u64 v368 = At<u64>(G_710182C348, 0x10);
u64 v369 = At<u64>(G_710182C348, 0);
u64 t113 = (u64)(v367 - v369);
u64 t114 = (u64)(t113 >> 17);
u64 t115 = (u64)(t114 & 0x7FFFFFFFFFF8ull);
u64 t116 = (u64)((u8*)v368) + t115;
u64 v370 = At<u64>((void*)t116, 0x0);
u64 v371 = At<u64>(G_710182C348, 0x20);
u64 t117 = (u64)((v370 == 0x0ull) ? v371 : v370);
u64 m1425;
f32 m1420;
f32 m1421;
f32 m1422;
f32 m1423;
if (t117 == 0) {
m1425 = v367;
m1420 = r76.f0;
m1421 = r76.f1;
m1422 = r76.f2;
m1423 = r76.f3;
} else {
u64 v372 = At<u64>((void*)t117, 0x0);
u64 v373 = At<u64>((void*)v372, 0x30);
Floats4f r77 = ((Floats4f (*)(u64, u64))v373)(t117, v367);
u64 xj77_1 = JUNK_X(1);
m1425 = xj77_1;
m1420 = r77.f0;
m1421 = r77.f1;
m1422 = r77.f2;
m1423 = r77.f3;
}
m1433 = m1425;
m1428 = m1420;
m1429 = m1421;
m1430 = m1422;
m1431 = m1423;
} else {
m1433 = v367;
m1428 = r76.f0;
m1429 = r76.f1;
m1430 = r76.f2;
m1431 = r76.f3;
}
m1441 = m1433;
m1444 = m1417;
m1436 = m1428;
m1437 = m1429;
m1438 = m1430;
m1439 = m1431;
goto tail170;
}
tail170:;
{
m1452 = m1441;
m1457 = m1444;
m1447 = m1436;
m1448 = m1437;
m1449 = m1438;
m1450 = m1439;
goto tail171;
}
tail171:;
{
u32 v374 = self->mUnk614;
u32 m1460;
if (v374 == 0x1u) {
m1460 = 0x1;
} else {
u32 v375 = self->mUnk648;
m1460 = v375;
}
m1470 = m1460;
m1466 = m1452;
m1471 = m1457;
m1461 = m1447;
m1462 = m1448;
m1463 = m1449;
m1464 = m1450;
goto tail172;
}
tail172:;
{
u64 v376 = self->mUnk30;
u32 v377 = (u32)At<u8>((void*)v376, 0x5CC);
if (v377 != 0) {
u32 v378 = At<u32>((void*)v376, 0x5C0);
if (!(v378 == m1470)) {
u32 v379 = At<u32>((void*)v376, 0x5B8);
if (!((s32)v379 >= (s32)0x1u)) {
m1483 = m1466;
m1487 = m1470;
m1488 = m1471;
goto tail173;
}
u32 v380 = self->mUnk9E8;
if (!((s32)v380 >= (s32)v379)) {
m1483 = m1466;
m1487 = m1470;
m1488 = m1471;
goto tail173;
}
}
}
m1747 = m1470;
m1748 = m1471;
m1746 = l34;
m1736 = m1461;
m1737 = m1462;
m1738 = m1463;
m1739 = m1464;
m1741 = m1466;
goto tail194;
}
tail173:;
{
u64 v381 = At<u64>(loc0, 0x78);
u64 v382 = At<u64>((void*)v381, 0xF0);
u64 v383 = (u64)(s32)At<u32>((void*)v381, 0xE8);
if ((u32)v383 == 0) {
m1503 = v382;
m1504 = v383;
m1497 = v382;
m1496 = m1483;
m1501 = m1487;
m1502 = m1488;
goto tail174;
} else {
u64 t118 = (u64)(v383 << 2);
u64 l57 = v382;
u64 l58 = t118;
for (;;) {
u32 v384 = At<u32>((void*)l57, 0x0);
if (v384 == 0x3175DF36u) {
m1503 = v382;
m1504 = v383;
m1497 = l57;
m1496 = m1483;
m1501 = m1487;
m1502 = m1488;
goto tail174;
} else {
u64 t119 = (u64)(l58 - 0x4ull);
if (l58 != 0x4ull) {
u64 nl57 = (u64)((u64)l57 + 0x4);
u64 nl58 = t119;
l57 = nl57;
l58 = nl58;
continue;
} else {
m1510 = m1483;
m1515 = m1487;
m1516 = m1488;
goto tail175;
}
}
}
}
}
tail174:;
{
u64 t120 = (u64)&((f32*)(m1503))[m1504];
if (m1497 == t120) {
m1510 = m1496;
m1515 = m1501;
m1516 = m1502;
goto tail175;
}
u64 v385 = At<u64>(loc0, 0x78);
u64 t121 = (u64)(m1497 - m1503);
u64 v386 = At<u64>((void*)v385, 0xB0);
u64 t122 = (u64)(v386 + t121);
m1531 = t122;
m1524 = m1496;
m1529 = m1501;
m1530 = m1502;
goto tail176;
}
tail175:;
{
m1531 = (u64)(u64)G_71013CE3C0;
m1524 = m1510;
m1529 = m1515;
m1530 = m1516;
goto tail176;
}
tail176:;
{
u32 v387 = At<u32>((void*)m1531, 0x0);
if (!((u32)(v387 + 0x1u) != 0)) {
m1534 = m1524;
m1539 = m1529;
m1540 = m1530;
goto tail177;
}
u64 v388 = At<u64>(loc0, 0x58);
u64 t123 = (u64)((u64)v387 & 0x1FFFFull);
u64 t124 = (u64)(t123 << 4);
u64 t125 = (u64)((u8*)v388) + t124;
u64 v389 = At<u64>((void*)t125, 0x0);
if (v389 == 0) {
m1534 = m1524;
m1539 = m1529;
m1540 = m1530;
goto tail177;
}
u32 v390 = At<u32>((void*)v389, 0x18);
if (v390 != v387) {
m1534 = m1524;
m1539 = m1529;
m1540 = m1530;
goto tail177;
}
u32 v391 = (u32)At<u8>((void*)v389, 0x1C);
u32 t126 = (u32)(v391 & 0x6u);
if (t126 != 0x2u) {
m1534 = m1524;
m1539 = m1529;
m1540 = m1530;
goto tail177;
}
u64 v392 = At<u64>((void*)v389, 0x0);
At<u64>(loc0, 0x0) = v389;
u64 v393 = At<u64>((void*)v392, 0x10);
Pair2 p78 = ((Pair2 (*)(u64, u64))v393)(v389, m1524);
u64 r78 = p78.x;
u64 y78 = p78.y;
u64 v394 = At<u64>(loc0, 0x0);
if ((u32)r78 != 0x3175DF36u) {
m1534 = y78;
m1539 = m1529;
m1540 = m1530;
goto tail177;
}
u64 v395 = At<u64>((void*)v394, 0x0);
u64 v396 = At<u64>(loc0, 0x0);
u64 v397 = At<u64>((void*)v395, 0x10);
Pair2 p79 = ((Pair2 (*)(u64))v397)(v396);
u64 r79 = p79.x;
u64 y79 = p79.y;
u64 v398 = At<u64>(loc0, 0x0);
if (!((u32)r79 == 0x3175DF36u)) {
m1534 = y79;
m1539 = m1529;
m1540 = m1530;
goto tail177;
}
m1548 = v398;
m1544 = y79;
m1549 = m1529;
m1550 = m1530;
goto tail178;
}
tail177:;
{
m1548 = 0x0;
m1544 = m1534;
m1549 = m1539;
m1550 = m1540;
goto tail178;
}
tail178:;
{
u64 v399 = At<u64>(loc0, 0x78);
At<u64>(loc0, 0x0) = m1548;
u64 v400 = At<u64>((void*)v399, 0xF0);
u64 v401 = (u64)(s32)At<u32>((void*)v399, 0xE8);
if ((u32)v401 == 0) {
m1561 = v400;
m1562 = v401;
m1555 = v400;
m1554 = m1544;
m1559 = m1549;
m1560 = m1550;
goto tail179;
} else {
u64 t127 = (u64)(v401 << 2);
u64 l59 = v400;
u64 l60 = t127;
for (;;) {
u32 v402 = At<u32>((void*)l59, 0x0);
if (v402 == (u32)l33) {
m1561 = v400;
m1562 = v401;
m1555 = l59;
m1554 = m1544;
m1559 = m1549;
m1560 = m1550;
goto tail179;
} else {
u64 t128 = (u64)(l60 - 0x4ull);
if (l60 != 0x4ull) {
u64 nl59 = (u64)((u64)l59 + 0x4);
u64 nl60 = t128;
l59 = nl59;
l60 = nl60;
continue;
} else {
m1564 = m1544;
m1569 = m1549;
m1570 = m1550;
goto tail180;
}
}
}
}
}
tail179:;
{
u64 t129 = (u64)&((f32*)(m1561))[m1562];
if (m1555 == t129) {
m1564 = m1554;
m1569 = m1559;
m1570 = m1560;
goto tail180;
}
u64 v403 = At<u64>(loc0, 0x78);
u64 t130 = (u64)(m1555 - m1561);
u64 v404 = At<u64>((void*)v403, 0xB0);
u64 t131 = (u64)(v404 + t130);
m1581 = t131;
m1574 = m1554;
m1579 = m1559;
m1580 = m1560;
goto tail181;
}
tail180:;
{
m1581 = (u64)(u64)G_71013CE3C0;
m1574 = m1564;
m1579 = m1569;
m1580 = m1570;
goto tail181;
}
tail181:;
{
u32 v405 = At<u32>((void*)m1581, 0x0);
if ((u32)(v405 + 0x1u) == 0) {
m1589 = m1579;
m1590 = m1580;
goto tail182;
}
u64 v406 = At<u64>(loc0, 0x58);
u64 t132 = (u64)((u64)v405 & 0x1FFFFull);
u64 t133 = (u64)(t132 << 4);
u64 t134 = (u64)((u8*)v406) + t133;
u64 v407 = At<u64>((void*)t134, 0x0);
if (v407 == 0) {
m1589 = m1579;
m1590 = m1580;
goto tail182;
}
u32 v408 = At<u32>((void*)v407, 0x18);
if (v408 != v405) {
m1589 = m1579;
m1590 = m1580;
goto tail182;
}
u32 v409 = (u32)At<u8>((void*)v407, 0x1C);
u32 t135 = (u32)(v409 & 0x6u);
if (t135 != 0x2u) {
m1589 = m1579;
m1590 = m1580;
goto tail182;
}
u64 v410 = At<u64>((void*)v407, 0x0);
At<u64>(loc0, 0x8) = v407;
u64 v411 = At<u64>((void*)v410, 0x10);
u64 r80 = ((u64 (*)(u64, u64))v411)(v407, m1574);
u64 v412 = At<u64>(loc0, 0x8);
if ((u32)r80 != (u32)l33) {
m1589 = m1579;
m1590 = m1580;
goto tail182;
}
u64 v413 = At<u64>((void*)v412, 0x0);
u64 v414 = At<u64>((void*)v413, 0x10);
u64 r81 = ((u64 (*)(u64))v414)(v412);
u64 v415 = At<u64>(loc0, 0x8);
if ((u32)r81 != (u32)l33) {
m1589 = m1579;
m1590 = m1580;
goto tail182;
}
m1594 = v415;
m1599 = m1579;
m1600 = m1580;
goto tail183;
}
tail182:;
{
m1594 = 0x0;
m1599 = m1589;
m1600 = m1590;
goto tail183;
}
tail183:;
{
u64 v416 = self->mUnk30;
u32 v417 = At<u32>((void*)v416, 0x5BC);
if (!(v417 != 0)) {
u64 v427 = self->mUnk578;
if (v427 == 0) {
m1632 = m1594;
m1639 = m1594;
m1637 = m1599;
m1638 = m1600;
goto tail184;
} else {
u64 v428 = At<u64>((void*)v427, 0x0);
u64 v429 = At<u64>((void*)v428, 0x10);
Pair2 p84 = ((Pair2 (*)(u64, u64))v429)(v427, m1594);
u64 r84 = p84.x;
u64 y84 = p84.y;
if ((u32)r84 != 0x3F85FEE0u) {
m1679 = m1594;
m1677 = m1599;
m1678 = m1600;
m1676 = y84;
goto tail188;
} else {
m1632 = y84;
m1639 = m1594;
m1637 = m1599;
m1638 = m1600;
goto tail184;
}
}
}
u64 m1628;
u64 m1627;
u64 m1622;
if (v417 != 0x1u) {
u64 m1610;
u64 m1609;
u64 m1604;
if (v417 == 0x2u) {
u64 v418 = At<u64>(loc0, 0x0);  // cold
u64 v419 = At<u64>(loc0, 0x20);  // cold
Pair2 p82 = Fn_7100270B7C(v418, m1594, (u8*)self + 0x570, v419, (u8*)self + 0x5C0);  // cold
u64 r82 = p82.x;  // cold
u64 y82 = p82.y;  // cold
u64 v420 = At<u64>(loc0, 0x88);  // cold
u64 v421 = At<u64>(loc0, 0x90);  // cold
if ((((u32)r82 >> 0) & 1) == 0) {  // cold
m1732 = v420;  // cold
m1730 = v421;  // cold
m1725 = y82;  // cold
goto tail193;  // cold
}
m1610 = v420;  // cold
m1609 = v421;  // cold
m1604 = y82;  // cold
} else {
u64 v422 = At<u64>(loc0, 0x88);
u64 v423 = At<u64>(loc0, 0x90);
if (v417 != 0x3u) {
m1732 = v422;
m1730 = v423;
m1725 = m1594;
goto tail193;
}
u64 v424 = At<u64>(loc0, 0x0);
if (v424 == 0) {
m1732 = v422;
m1730 = v423;
m1725 = m1594;
goto tail193;
}
m1610 = v422;
m1609 = v423;
m1604 = m1594;
}
m1628 = m1610;
m1627 = m1609;
m1622 = m1604;
} else {
u64 v425 = At<u64>(loc0, 0x0);
u64 m1614;
if (v425 == 0) {
m1614 = m1594;
} else {
u64 v426 = At<u64>(loc0, 0x20);
Pair2 p83 = Fn_7100270B7C(v425, m1594, (u8*)self + 0x570, v426, (u8*)self + 0x5C0);
u64 r83 = p83.x;
u64 y83 = p83.y;
if ((((u32)r83 >> 0) & 1) != 0) {
m1732 = m1600;
m1730 = l34;
m1725 = y83;
goto tail193;
}
m1614 = y83;
}
m1628 = m1600;
m1627 = l34;
m1622 = m1614;
}
m1747 = m1599;
m1748 = m1628;
m1746 = m1627;
m1736 = JUNK_S(0);
m1737 = JUNK_S(1);
m1738 = JUNK_S(2);
m1739 = JUNK_S(3);
m1741 = m1622;
goto tail194;
}
tail184:;
{
u64 v430 = self->mUnk588;
if (v430 == 0) {
m1643 = m1632;
m1650 = m1639;
m1648 = m1637;
m1649 = m1638;
goto tail185;
} else {
u64 v431 = At<u64>((void*)v430, 0x0);
u64 v432 = At<u64>((void*)v431, 0x10);
Pair2 p85 = ((Pair2 (*)(u64, u64))v432)(v430, m1632);
u64 r85 = p85.x;
u64 y85 = p85.y;
if ((u32)r85 != 0x3F85FEE0u) {
m1679 = m1639;
m1677 = m1637;
m1678 = m1638;
m1676 = y85;
goto tail188;
} else {
m1643 = y85;
m1650 = m1639;
m1648 = m1637;
m1649 = m1638;
goto tail185;
}
}
}
tail185:;
{
u64 v433 = self->mUnk598;
if (v433 == 0) {
m1654 = m1643;
m1661 = m1650;
m1659 = m1648;
m1660 = m1649;
goto tail186;
} else {
u64 v434 = At<u64>((void*)v433, 0x0);
u64 v435 = At<u64>((void*)v434, 0x10);
Pair2 p86 = ((Pair2 (*)(u64, u64))v435)(v433, m1643);
u64 r86 = p86.x;
u64 y86 = p86.y;
if ((u32)r86 != 0x3F85FEE0u) {
m1679 = m1650;
m1677 = m1648;
m1678 = m1649;
m1676 = y86;
goto tail188;
} else {
m1654 = y86;
m1661 = m1650;
m1659 = m1648;
m1660 = m1649;
goto tail186;
}
}
}
tail186:;
{
u64 v436 = self->mUnk5A8;
if (v436 == 0) {
m1665 = m1654;
m1672 = m1661;
m1670 = m1659;
m1671 = m1660;
goto tail187;
} else {
u64 v437 = At<u64>((void*)v436, 0x0);
u64 v438 = At<u64>((void*)v437, 0x10);
Pair2 p87 = ((Pair2 (*)(u64, u64))v438)(v436, m1654);
u64 r87 = p87.x;
u64 y87 = p87.y;
if ((u32)r87 != 0x3F85FEE0u) {
m1679 = m1661;
m1677 = m1659;
m1678 = m1660;
m1676 = y87;
goto tail188;
} else {
m1665 = y87;
m1672 = m1661;
m1670 = m1659;
m1671 = m1660;
goto tail187;
}
}
}
tail187:;
{
u64 v439 = self->mUnk5B8;
if (v439 == 0) {
m1684 = m1665;
m1691 = m1672;
m1689 = m1670;
m1690 = m1671;
goto tail189;
} else {
u64 v440 = At<u64>((void*)v439, 0x0);
u64 v441 = At<u64>((void*)v440, 0x10);
Pair2 p88 = ((Pair2 (*)(u64, u64))v441)(v439, m1665);
u64 r88 = p88.x;
u64 y88 = p88.y;
if ((u32)r88 != 0x3F85FEE0u) {
m1679 = m1672;
m1677 = m1670;
m1678 = m1671;
m1676 = y88;
goto tail188;
} else {
m1684 = y88;
m1691 = m1672;
m1689 = m1670;
m1690 = m1671;
goto tail189;
}
}
}
tail188:;
{
u64 v442 = At<u64>(loc0, 0x0);
u64 m1681;
if (v442 == 0) {
m1681 = m1676;
} else {
Pair2 p89 = Fn_7100270810((u8*)v442 + 0x108, (u8*)self + 0x570);
u64 r89 = p89.x;
u64 y89 = p89.y;
if ((((u32)r89 >> 0) & 1) != 0) {
m1684 = y89;
m1691 = m1679;
m1689 = m1677;
m1690 = m1678;
goto tail189;
}
m1681 = y89;
}
m1747 = m1677;
m1748 = m1678;
m1746 = l34;
m1736 = JUNK_S(0);
m1737 = JUNK_S(1);
m1738 = JUNK_S(2);
m1739 = JUNK_S(3);
m1741 = m1681;
goto tail194;
}
tail189:;
{
u64 v443 = self->mUnk5C8;
if (v443 == 0) {
m1695 = m1684;
m1702 = m1691;
m1700 = m1689;
m1701 = m1690;
goto tail190;
} else {
u64 v444 = At<u64>((void*)v443, 0x0);
u64 v445 = At<u64>((void*)v444, 0x10);
Pair2 p90 = ((Pair2 (*)(u64, u64))v445)(v443, m1684);
u64 r90 = p90.x;
u64 y90 = p90.y;
if ((u32)r90 == 0x3F85FEE0u) {
m1695 = y90;
m1702 = m1691;
m1700 = m1689;
m1701 = m1690;
goto tail190;
} else {
m1720 = m1691;
m1718 = m1689;
m1719 = m1690;
m1717 = y90;
goto tail192;
}
}
}
tail190:;
{
u64 v446 = self->mUnk5D8;
if (v446 == 0) {
m1706 = m1695;
m1713 = m1702;
m1711 = m1700;
m1712 = m1701;
goto tail191;
} else {
u64 v447 = At<u64>((void*)v446, 0x0);
u64 v448 = At<u64>((void*)v447, 0x10);
Pair2 p91 = ((Pair2 (*)(u64, u64))v448)(v446, m1695);
u64 r91 = p91.x;
u64 y91 = p91.y;
if ((u32)r91 != 0x3F85FEE0u) {
m1720 = m1702;
m1718 = m1700;
m1719 = m1701;
m1717 = y91;
goto tail192;
} else {
m1706 = y91;
m1713 = m1702;
m1711 = m1700;
m1712 = m1701;
goto tail191;
}
}
}
tail191:;
{
u64 v449 = self->mUnk5E8;
if (v449 == 0) {
m1732 = m1712;
m1730 = l34;
m1725 = m1706;
goto tail193;
} else {
u64 v450 = At<u64>((void*)v449, 0x0);
u64 v451 = At<u64>((void*)v450, 0x10);
Pair2 p92 = ((Pair2 (*)(u64, u64))v451)(v449, m1706);
u64 r92 = p92.x;
u64 y92 = p92.y;
if ((u32)r92 == 0x3F85FEE0u) {
m1732 = m1712;
m1730 = l34;
m1725 = y92;
goto tail193;
} else {
m1720 = m1713;
m1718 = m1711;
m1719 = m1712;
m1717 = y92;
goto tail192;
}
}
}
tail192:;
{
u64 m1722;
if (m1720 == 0) {
m1722 = m1717;
} else {
u64 v452 = At<u64>(loc0, 0x20);
Pair2 p93 = Fn_710026E980(v452, (u8*)self + 0x5C0);
u64 r93 = p93.x;
u64 y93 = p93.y;
if (!((((u32)r93 >> 0) & 1) == 0)) {
m1732 = m1719;
m1730 = l34;
m1725 = y93;
goto tail193;
}
m1722 = y93;
}
m1747 = m1718;
m1748 = m1719;
m1746 = l34;
m1736 = JUNK_S(0);
m1737 = JUNK_S(1);
m1738 = JUNK_S(2);
m1739 = JUNK_S(3);
m1741 = m1722;
goto tail194;
}
tail193:;
{
u32 v453 = self->mUnk9E8;
u32 t136 = (u32)(v453 + 0x1u);
self->mUnk9E8 = t136;
u64 v454 = self->mUnk30;
u32 v455 = At<u32>((void*)v454, 0x5C0);
m1747 = v455;
m1748 = m1732;
m1746 = m1730;
m1736 = JUNK_S(0);
m1737 = JUNK_S(1);
m1738 = JUNK_S(2);
m1739 = JUNK_S(3);
m1741 = m1725;
goto tail194;
}
tail194:;
{
if (m1747 == 0x1u) {
u64 v456 = self->mUnk30;
u32 v457 = (u32)At<u8>((void*)v456, 0x5CF);
if (v457 == 0) {
m1796 = m1741;
m1801 = m1746;
m1803 = m1748;
goto tail196;
} else {
u64 v458 = self->mUnk870;
u64 v459 = self->mUnk5F8;
Pair2 p94 = Fn_Init269FD4(v458, m1748, v459, m1746, m1736);
u64 r94 = p94.x;
u64 y94 = p94.y;
if ((((u32)r94 >> 0) & 1) == 0) {
m1796 = y94;
m1801 = m1746;
m1803 = m1748;
goto tail196;
} else {
u64 v460 = At<u64>(loc0, 0x70);
u32 v461 = At<u32>(G_71013D159C, 0);
u64 v462 = At<u64>(loc0, 0x18);
At<void*>(locA0, 0xF8) = G_7101809EB8;
u64 r95 = Fn_710008307C(v460, v462, (u64)v461, (locA0 + 0xF8));
u32 v463 = At<u32>((void*)v460, 0x18);
u32 t137 = (u32)(((u32)((u32)r95 + 0x1u) == 0) ? v463 : (u32)r95);
u64 v464 = self->mUnk20;
u64 m1763;
u32 m1761;
u32 m1762;
if ((u32)(t137 + 0x1u) == 0) {
goto tail235;
}
{
u64 v465 = At<u64>(loc0, 0x58);
u32 t138 = (u32)(t137 & 0x1FFFFu);
u64 t139 = (u64)(((u64)t138 & 0xFFFFFFFF) << 4);
u64 t140 = (u64)((u8*)v465) + t139;
u64 v466 = At<u64>((void*)t140, 0x0);
if (v466 == 0) {
goto tail235;
}
u32 v467 = At<u32>((void*)v466, 0x18);
if (v467 != t137) {
goto tail235;
}
u32 v468 = (u32)At<u8>((void*)v466, 0x1C);
u32 t141 = (u32)(v468 & 0x6u);
if (t141 != 0x2u) {
goto tail235;
}
u64 v469 = At<u64>((void*)v466, 0x20);
if (v469 == 0) {
goto tail235;
}
u32 v470 = (u32)At<u8>(locA0, 0x660);
u64 v471 = At<u64>((void*)v469, 0x38);
u64 v472 = At<u64>(loc0, 0x50);
u32 v473 = At<u32>((void*)v469, 0x18);
u64 t142 = (u64)((v470 == 0x0u) ? v471 : v472);
Fn_memcpy((u64)(u64)(locA0 + 0x60), v471, 0x30);
Fn_memcpy((u64)(u64)(locA0 + 0x30), t142, 0x30);
u32 v474 = At<u32>((void*)v464, 0x18);
u64 v475 = At<u64>((void*)v464, 0x38);
m1763 = v475;
m1761 = v473;
m1762 = v474;
goto tail239;
}
tail235:;
{
u32 v476 = (u32)At<u8>(locA0, 0x660);
u64 v477 = At<u64>((void*)v464, 0x38);
u64 v478 = At<u64>(loc0, 0x50);
u32 v479 = At<u32>((void*)v464, 0x18);
u64 t143 = (u64)((v476 == 0x0u) ? v477 : v478);
Fn_memcpy((u64)(u64)(locA0 + 0x60), v477, 0x30);
Fn_memcpy((u64)(u64)(locA0 + 0x30), t143, 0x30);
m1763 = v477;
m1761 = v479;
m1762 = v479;
}
tail239:;
Fn_memcpy((u64)(u64)(locA0 + 0x0), m1763, 0x30);
At<u32>(locA0, 0xFC) = m1761;
At<u8>(locA0, 0x1DC) = 0x1;
At<u32>(locA0, 0xF8) = 0x3;
At<u8>(locA0, 0x130) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x100), (u64)(u64)(locA0 + 0x60), 0x30);
At<u32>(locA0, 0x134) = m1761;
At<u8>(locA0, 0x168) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x138), (u64)(u64)(locA0 + 0x30), 0x30);
At<u32>(locA0, 0x16C) = m1762;
At<u32>(loc0, 0x70) = 0x1;
At<u8>(locA0, 0x1A0) = 0x1;
Floats4f r103 = Fn_memcpy((u64)(u64)(locA0 + 0x170), (u64)(u64)(locA0 + 0x0), 0x30);
u64 v480 = At<u64>(loc0, 0x78);
u64 v481 = At<u64>(loc0, 0x88);
u64 v482 = At<u64>(loc0, 0x20);
u32 v483 = At<u32>((void*)v480, 0x18);
Floats4f r104 = _Z15FireDamageStateP12StateContextP16CEntityComponentPKjRK10DamageInfoRK13DamageOutcome12EntityHandleP20OptionalDamagePlacesP13DamageFilters(v481, self, G_71013D1C24, (locA0 + 0x230), v482, (u64)v483, (locA0 + 0xF8), (u8*)self + 0x200, r103.f0, r103.f1, r103.f2, r103.f3);
u64 v484 = self->mUnk870;
u64 v485 = self->mUnk5F8;
u32 v486 = self->mUnk61C;
Fn_710026ED34(v484, v481, self, v485, m1746, 0x1, (u64)v486, r104.f0, r104.f1, r104.f2, r104.f3);
u32 v487 = At<u32>((void*)v480, 0x18);
Fn_b5_Object301C94((locA0 + 0x230), 0x0);
u32 v488 = At<u32>(loc0, 0x68);
At<u32>(loc0, 0x78) = 0x0;
u32 t144 = (u32)(v488 & 0x1u);
u64 v489 = At<u64>(loc0, 0x80);
At<u32>(loc0, 0x68) = t144;
u32 v490 = At<u32>(loc0, 0x6C);
u32 t145 = (u32)(v490 & 0x1u);
m1965 = v481;
m1961 = v487;
m1963 = t145;
m1967 = v489;
goto tail63;
}
}
} else {
if (m1747 == 0x4u) {
u32 v491 = At<u32>((void*)m1130, 0x0);
At<u32>(locA0, 0xF8) = v491;
Pair2 p107 = Fn_710026D8C4(self, m1748, (locA0 + 0xF8), m1736, m1737, m1738, m1739);
u64 r107 = p107.x;
u64 y107 = p107.y;
u32 v492 = At<u32>(locA0, 0x6D8);
u64 v493 = At<u64>(loc0, 0x80);
u64 m1777;
if (v492 == 0) {
m1777 = y107;
} else {
u64 v494 = self->mUnk30;
u32 v495 = (u32)At<u8>((void*)v494, 0x5CD);
u64 m1770;
if (v495 != 0) {
Pair2 p108 = Fn_7100271E54(self, m1748, v493, m1746, (locA0 + 0x6D8));
u64 r108 = p108.x;
u64 y108 = p108.y;
m1770 = y108;
} else {
m1770 = y107;
}
m1777 = m1770;
}
m1785 = m1777;
m1786 = m1746;
m1789 = v493;
m1788 = m1748;
goto tail195;
}
u64 v496 = At<u64>(loc0, 0x80);
if (m1747 == 0x2u) {
At<u32>(loc0, 0x68) = 0x1;
}
m1812 = m1741;
m1817 = m1746;
m1820 = v496;
m1819 = m1748;
goto tail197;
}
}
tail195:;
{
At<u32>(loc0, 0x6C) = 0x1;
m1812 = m1785;
m1817 = m1786;
m1820 = m1789;
m1819 = m1788;
goto tail197;
}
tail196:;
{
u64 v497 = At<u64>(loc0, 0x80);
m1812 = m1796;
m1817 = m1801;
m1820 = v497;
m1819 = m1803;
goto tail197;
}
tail197:;
{
u64 r109 = Fn_b5_Object301C94((locA0 + 0x230), m1812);
u64 v498 = At<u64>((void*)m1817, 0x968);
u32 v499 = At<u32>((void*)m1817, 0x48);
m1846 = (u64)v499;
m1847 = v498;
m1833 = r109;
m1839 = 0x0;
m1841 = (u64)(u32)l33;
m1842 = m1817;
m1845 = m1820;
m1844 = m1819;
goto tail146;
}
}
}
}
}
}
tail145:;
{
u64 v500 = At<u64>(loc0, 0x88);
m1846 = l37;
m1847 = l38;
m1833 = l31;
m1839 = m1827;
m1841 = l33;
m1842 = l34;
m1845 = l36;
m1844 = v500;
goto tail146;
}
tail146:;
{
u64 t146 = (u64)(m1847 + (u64)(s64)(s32)(u32)m1846 * (u64)(s64)(s32)0x90u);
if ((u64)((u64)l35 + 0x90) != t146) {
u64 nl31 = m1833;
u64 nl32 = m1839;
u64 nl33 = m1841;
u64 nl34 = m1842;
u64 nl35 = (u64)((u64)l35 + 0x90);
u64 nl36 = m1845;
u64 nl37 = m1846;
u64 nl38 = m1847;
l31 = nl31;
l32 = nl32;
l33 = nl33;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
l38 = nl38;
continue;
} else {
m1865 = m1844;
m1862 = m1842;
m1866 = m1845;
goto tail142;
}
}
}
} else {
m1865 = m1120;
m1862 = m1117;
m1866 = m1122;
goto tail142;
}
tail142:;
{
m1886 = m1865;
m1883 = m1862;
m1888 = m1866;
goto tail57;
}
}
tail57:;
{
u32 v501 = At<u32>(loc0, 0x64);
u32 t147 = (u32)(v501 & 0x1u);
u32 v502 = At<u32>(loc0, 0x68);
u32 t148 = (u32)(v502 & 0x1u);
At<u32>(loc0, 0x68) = t148;
u32 v503 = At<u32>(loc0, 0x6C);
u32 t149 = (u32)(v503 & 0x1u);
m1910 = m1886;
m1907 = m1883;
m1908 = t149;
m1904 = t147;
m1912 = m1888;
goto tail59;
}
tail58:;
{
At<u32>(loc0, 0x68) = 0x0;
m1910 = (u64)(u64)a1;
m1907 = (u64)(u64)a3;
m1908 = 0x0;
m1904 = 0x0;
m1912 = (u64)(u64)m6;
goto tail59;
}
tail59:;
{
u64 v504 = self->mUnk878;
if (v504 == 0) {
m1929 = m1910;
m1926 = m1907;
m1927 = m1908;
m1923 = m1904;
m1931 = m1912;
goto tail60;
} else {
u64 v505 = At<u64>((void*)v504, 0x0);
u64 v506 = self->mUnk5F8;
u64 v507 = At<u64>((void*)v505, 0x60);
u64 r110 = ((u64 (*)(u64, u64, void*, u64, u64))v507)(v504, m1910, self, v506, m1907);
if ((((u32)r110 >> 0) & 1) == 0) {
m1929 = m1910;
m1926 = m1907;
m1927 = m1908;
m1923 = m1904;
m1931 = m1912;
goto tail60;
} else {
u64 v508 = self->mUnk878;
u64 v509 = self->mUnk5F8;
u64 v510 = At<u64>((void*)v508, 0x0);
u64 v511 = At<u64>((void*)v510, 0x68);
u64 r111 = ((u64 (*)(u64, u64, void*, u64, u64))v511)(v508, m1910, self, v509, m1907);
if ((((u32)r111 >> 0) & 1) != 0) {
m1951 = m1910;
m1949 = m1908;
m1953 = m1912;
goto tail62;
} else {
m1929 = m1910;
m1926 = m1907;
m1927 = m1908;
m1923 = m1904;
m1931 = m1912;
goto tail60;
}
}
}
}
tail60:;
{
u64 v512 = self->mUnk868;
if (v512 != 0) {
u64 v513 = self->mUnk5F8;
u64 r112 = ((u64 (*)(u64, u64, u64, u64, f32))Fn_Init269FD4)(v512, m1929, v513, m1926, JUNK_S(0));
if ((((u32)r112 >> 0) & 1) == 0) {
m2087 = m1927;
m2083 = m1923;
m2091 = m1931;
m2086 = m1926;
m2089 = m1929;
goto tail68;
} else {
u64 v514 = self->mUnk878;
if (v514 == 0) {
m1941 = m1929;
m1938 = m1926;
m1939 = m1927;
m1943 = m1931;
goto tail61;
} else {
u64 v515 = At<u64>((void*)v514, 0x0);
u64 v516 = self->mUnk5F8;
u64 v517 = At<u64>((void*)v515, 0x60);
u64 r113 = ((u64 (*)(u64, u64, void*, u64, u64))v517)(v514, m1929, self, v516, m1926);
if ((((u32)r113 >> 0) & 1) == 0) {
m2087 = m1927;
m2083 = m1923;
m2091 = m1931;
m2086 = m1926;
m2089 = m1929;
goto tail68;
} else {
m1941 = m1929;
m1938 = m1926;
m1939 = m1927;
m1943 = m1931;
goto tail61;
}
}
}
} else {
m2087 = m1927;
m2083 = m1923;
m2091 = m1931;
m2086 = m1926;
m2089 = m1929;
goto tail68;
}
}
tail61:;
{
u64 v518 = self->mUnk868;
u64 v519 = self->mUnk5F8;
Fn_7100265CFC(v518, m1941, self, v519, m1938, 0x0);
m1951 = m1941;
m1949 = m1939;
m1953 = m1943;
goto tail62;
}
tail62:;
{
At<u32>(loc0, 0x70) = 0x0;
At<u32>(loc0, 0x78) = 0x1;
m1965 = m1951;
m1961 = 0xFFFFFFFF;
m1963 = m1949;
m1967 = m1953;
goto tail63;
}
tail63:;
{
u64 v520 = self->mUnk20;
u32 v521 = self->mUnk18;
At<u32>(locA0, 0x230) = v521;
u64 v522 = At<u64>((void*)v520, 0x38);
At<u8>(locA0, 0x264) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x234), v522, 0x30);
At<u64>(locA0, 0xF8) = 0x0;
At<u64>(locA0, 0x100) = v14;
__atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v523 = self->mUnk10;
u64 v524 = (u64)(s32)At<u32>((void*)v523, 0x30);
if (!((u32)v524 == 0)) {
u64 v525 = At<u64>((void*)v523, 0x38);
u64 t154 = (u64)(v524 << 6);
u64 l61 = t154;
u64 l62 = v525;
for (;;) {
u32 v526 = At<u32>((void*)l62, 0x0);
if (v526 == 0xE3820509u) {
Fn_FireConnection((u64)(u64)self, m1965, l62, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
m1985 = l62;
m1982 = l61;
m1986 = m1965;
m1983 = m1961;
m1984 = m1963;
m1988 = m1967;
goto tail64;
}
}
m2018 = m1961;
m2022 = m1965;
m2020 = m1963;
m2024 = m1967;
goto tail65;
}
tail64:;
{
u64 t155 = (u64)(m1982 - 0x40ull);
if (m1982 != 0x40ull) {
u64 l63 = t155;
u64 l64 = (u64)((u64)m1985 + 0x40);
for (;;) {
u32 v527 = At<u32>((void*)l64, 0x0);
if (v527 == 0xE3820509u) {
Fn_FireConnection((u64)(u64)self, m1986, l64, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
u64 t156 = (u64)(l63 - 0x40ull);
if (l63 != 0x40ull) {
u64 nl63 = t156;
u64 nl64 = (u64)((u64)l64 + 0x40);
l63 = nl63;
l64 = nl64;
continue;
} else {
break;
}
}
}
m2018 = m1983;
m2022 = m1986;
m2020 = m1984;
m2024 = m1988;
goto tail65;
}
tail65:;
{
u64 v528 = At<u64>(locA0, 0x100);
u32 m2028;
u32 t158 = __atomic_sub_fetch((u32*)((u8*)v528 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2028 = t158;
if ((s32)m2028 <= (s32)0x0u) {
u64 v529 = At<u64>(locA0, 0x100);
u64 v530 = At<u64>((void*)v529, 0x0);
u64 v531 = At<u64>((void*)v530, 0x8);
((void (*)(u64))v531)(v529);
}
m2044 = m2018;
m2048 = m2022;
m2046 = m2020;
m2050 = m2024;
goto tail66;
}
tail66:;
{
u64 v532 = self->mUnk5F8;
self->mUnk99C = m2044;
Fn_Init447288(v532, m2048, (u64)m2044);
u64 v533 = self->mUnk878;
self->mUnk9A0 = 0x2;
u64 v534 = At<u64>(loc0, 0x90);
if (v533 != 0) {
u64 v535 = At<u64>((void*)v533, 0x0);
u64 v536 = At<u64>((void*)v535, 0x70);
((void (*)(u64, void*, u64))v536)(v533, self, m2048);
}
m2069 = m2046;
m2073 = m2050;
m2068 = v534;
goto tail67;
}
tail67:;
{
u64 v537 = self->mUnk30;
At<u32>(loc0, 0x64) = m2069;
u32 v538 = (u32)At<u8>((void*)v537, 0x5D0);
if (v538 == 0) {
m2728 = m2073;
m2723 = m2068;
goto tail88;
}
At<u32>(loc0, 0x6C) = 0x0;
self->mUnk9CC = 0x2;
m2753 = m2073;
m2748 = m2068;
goto tail92;
}
tail68:;
{
u32 t161 = (u32)(m2087 | m2083);
if (((t161 >> 0) & 1) != 0) {
At<u32>(loc0, 0x64) = m2087;
At<u32>(loc0, 0x78) = 0x0;
At<u32>(loc0, 0x70) = 0x0;
m2728 = m2091;
m2723 = m2086;
goto tail88;
} else {
u32 v539 = At<u32>(locA0, 0x6D8);
u32 t162 = (u32)((v539 != 0x0u) ? 1 : 0);
At<u32>(loc0, 0x6C) = t162;
if (!(v539 == 0)) {
u64 v540 = At<u64>(locA0, 0x1040);
u32 v541 = At<u32>((void*)v540, 0x34);
u32 v542 = At<u32>((void*)m2091, 0x18);
u64 t163 = (u64)((v541 == v542) ? v540 : (u64)((u64)v540 + 0x48));
u32 m2095;
u64 m2094;
if (v541 == v542) {
u32 v543 = At<u32>((void*)v540, 0x7C);  // cold
m2095 = v543;  // cold
m2094 = (u64)((u64)v540 + 0x48);  // cold
} else {
m2095 = v541;
m2094 = v540;
}
m2115 = t163;
m2114 = m2095;
m2107 = m2086;
m2110 = m2089;
m2113 = m2094;
m2112 = m2091;
goto tail69;
}
m2131 = m2086;
m2136 = m2091;
m2134 = m2089;
goto tail70;
}
}
tail69:;
{
u64 v544 = (u64)(s16)At<u16>((void*)m2115, 0x4);
u64 v545 = At<u64>((void*)m2107, 0xBD0);
u64 t164 = (u64)(v545 + (u64)(s64)(s32)(u32)v544 * (u64)(s64)(s32)0xCu);
u64 v546 = At<u64>((void*)t164, 0x0);
At<u64>(locA0, 0x60) = v546;
u32 v547 = At<u32>((void*)t164, 0x8);
At<u8>(locA0, 0x23C) = 0x1;
At<u8>(locA0, 0x104) = 0x1;
At<u64>(locA0, 0x230) = v546;
At<u32>(locA0, 0x68) = v547;
At<u32>(locA0, 0x238) = v547;
u64 v548 = At<u64>((void*)m2113, 0x8);
At<u64>(locA0, 0xF8) = v548;
u32 v549 = At<u32>((void*)m2113, 0x10);
At<u32>(locA0, 0x100) = v549;
Fn_7100265EC8(self, m2110, (u64)m2114, m2113, 0x0, (locA0 + 0x230), (locA0 + 0xF8));
m2131 = m2107;
m2136 = m2112;
m2134 = m2110;
goto tail70;
}
tail70:;
{
u64 v550 = (u64)(s32)At<u32>((void*)m2131, 0x48);
if (!((u32)v550 == 0)) {
u64 v551 = At<u64>((void*)m2131, 0x968);
u64 t165 = (u64)&((u64*)(v550))[v550];
f32 v552 = At<f32>(G_71013BE978, 0);
f32 v553 = At<f32>(G_71013BE8B0, 0);
u64 t166 = (u64)(t165 << 4);
u32 v554 = At<u32>((void*)m2136, 0x18);
u64 l65 = t166;
u64 l66 = v551;
for (;;) {
u32 v555 = At<u32>((void*)l66, 0x34);
u32 m2140;
u64 m2139;
if (v555 == v554) {
u32 v556 = At<u32>((void*)l66, 0x7C);  // cold
m2140 = v556;  // cold
m2139 = (u64)((u64)l66 + 0x48);  // cold
} else {
m2140 = v555;
m2139 = l66;
}
m2148 = m2140;
m2155 = m2134;
m2147 = m2139;
m2141 = v552;
m2142 = v553;
m2158 = l66;
m2146 = l65;
m2159 = v554;
m2157 = m2136;
m2152 = m2131;
goto tail71;
}
}
m2705 = m2136;
m2700 = m2131;
goto tail87;
}
tail71:;
{
if ((u32)(m2148 + 0x1u) == 0) {
m2226 = m2147;
m2220 = m2141;
m2236 = m2155;
m2221 = m2142;
m2239 = m2158;
m2225 = m2146;
m2240 = m2159;
m2238 = m2157;
m2233 = m2152;
goto tail74;
}
u32 t167 = (u32)(m2148 & 0x1FFFFu);
u64 t168 = (u64)&((Stride<16>*)(m2155))[(u64)(u32)t167];
u64 t169 = (u64)((u8*)t168) + 0x570160ull;
u64 v557 = At<u64>((void*)t169, 0x0);
if (v557 == 0) {
m2226 = m2147;
m2220 = m2141;
m2236 = m2155;
m2221 = m2142;
m2239 = m2158;
m2225 = m2146;
m2240 = m2159;
m2238 = m2157;
m2233 = m2152;
goto tail74;
}
u32 v558 = At<u32>((void*)v557, 0x18);
if (v558 != m2148) {
m2226 = m2147;
m2220 = m2141;
m2236 = m2155;
m2221 = m2142;
m2239 = m2158;
m2225 = m2146;
m2240 = m2159;
m2238 = m2157;
m2233 = m2152;
goto tail74;
}
u32 v559 = (u32)At<u8>((void*)v557, 0x1C);
u32 t170 = (u32)(v559 & 0x6u);
if (t170 != 0x2u) {
m2226 = m2147;
m2220 = m2141;
m2236 = m2155;
m2221 = m2142;
m2239 = m2158;
m2225 = m2146;
m2240 = m2159;
m2238 = m2157;
m2233 = m2152;
goto tail74;
}
u64 v560 = At<u64>((void*)v557, 0x20);
if (v560 == 0) {
m2226 = m2147;
m2220 = m2141;
m2236 = m2155;
m2221 = m2142;
m2239 = m2158;
m2225 = m2146;
m2240 = m2159;
m2238 = m2157;
m2233 = m2152;
goto tail74;
}
u32 v561 = (u32)At<u16>((void*)v560, 0x8C);
if (!(((v561 >> 7) & 1) != 0)) {
if (((v561 >> 8) & 1) != 0) {
u32 v564 = At<u32>((void*)v560, 0x18);
u64 v565 = At<u64>((void*)v560, 0x38);
At<u32>(locA0, 0x230) = v564;
At<u8>(locA0, 0x264) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x234), v565, 0x30);
At<u64>(locA0, 0xF8) = 0x0;
At<u64>(locA0, 0x100) = v14;
__atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v566 = self->mUnk10;
u64 v567 = (u64)(s32)At<u32>((void*)v566, 0x30);
if (!((u32)v567 == 0)) {
u64 v568 = At<u64>((void*)v566, 0x38);
u64 t175 = (u64)(v567 << 6);
u64 l67 = t175;
u64 l68 = v568;
for (;;) {
u32 v569 = At<u32>((void*)l68, 0x0);
if (v569 == 0x4C797767u) {
Fn_FireConnection((u64)(u64)self, m2155, l68, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
m2176 = l68;
m2173 = l67;
m2177 = m2155;
m2179 = m2157;
m2174 = m2152;
goto tail72;
}
}
m2215 = m2157;
m2210 = m2152;
goto tail73;
} else {
m2226 = m2147;
m2220 = m2141;
m2236 = m2155;
m2221 = m2142;
m2239 = m2158;
m2225 = m2146;
m2240 = m2159;
m2238 = m2157;
m2233 = m2152;
goto tail74;
}
}
u32 v562 = At<u32>((void*)v560, 0x18);
u64 v563 = At<u64>((void*)v560, 0x38);
At<u32>(locA0, 0x230) = v562;
At<u8>(locA0, 0x264) = 0x1;
Floats4f r122 = Fn_memcpy((u64)(u64)(locA0 + 0x234), v563, 0x30);
Fn_SendStateFrom(self, 0x65EBDB18, m2155, (locA0 + 0x230), r122.f0, r122.f1, r122.f2, r122.f3);
m2705 = m2157;
m2700 = m2152;
goto tail87;
}
tail72:;
{
u64 t176 = (u64)(m2173 - 0x40ull);
if (m2173 != 0x40ull) {
u64 l69 = t176;
u64 l70 = (u64)((u64)m2176 + 0x40);
for (;;) {
u32 v570 = At<u32>((void*)l70, 0x0);
if (v570 == 0x4C797767u) {
Fn_FireConnection((u64)(u64)self, m2177, l70, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
u64 t177 = (u64)(l69 - 0x40ull);
if (l69 != 0x40ull) {
u64 nl69 = t177;
u64 nl70 = (u64)((u64)l70 + 0x40);
l69 = nl69;
l70 = nl70;
continue;
} else {
break;
}
}
}
m2215 = m2179;
m2210 = m2174;
goto tail73;
}
tail73:;
{
u64 v571 = At<u64>(locA0, 0x100);
u32 m2219;
u32 t179 = __atomic_sub_fetch((u32*)((u8*)v571 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2219 = t179;
m2674 = m2219;
m2672 = m2215;
m2667 = m2210;
goto tail86;
}
tail74:;
{
u32 v572 = At<u32>(G_71019C343C, 0);
u32 v573 = At<u32>((void*)m2226, 0x1C);
if (v573 != v572) {
u32 v574 = At<u32>(G_71019C3464, 0);
u32 v575 = At<u32>(G_71019C3450, 0);
if (v573 == v574) {
m2331 = v573;
m2333 = v574;
m2332 = v575;
m2330 = m2226;
m2323 = m2220;
m2324 = m2221;
m2343 = m2239;
m2329 = m2225;
m2344 = m2240;
m2340 = m2236;
m2342 = m2238;
m2337 = m2233;
goto tail78;
} else {
if (v573 == v575) {
m2331 = v573;
m2333 = v574;
m2332 = v575;
m2330 = m2226;
m2323 = m2220;
m2324 = m2221;
m2343 = m2239;
m2329 = m2225;
m2344 = m2240;
m2340 = m2236;
m2342 = m2238;
m2337 = m2233;
goto tail78;
} else {
f32 v576 = At<f32>((void*)m2226, 0xC);
if (v576 > m2220) {
m2258 = m2236;
m2260 = m2238;
m2255 = m2233;
goto tail75;
} else {
m2331 = v573;
m2333 = v574;
m2332 = v575;
m2330 = m2226;
m2323 = m2220;
m2324 = m2221;
m2343 = m2239;
m2329 = m2225;
m2344 = m2240;
m2340 = m2236;
m2342 = m2238;
m2337 = m2233;
goto tail78;
}
}
}
} else {
m2258 = m2236;
m2260 = m2238;
m2255 = m2233;
goto tail75;
}
}
tail75:;
{
u64 v577 = self->mUnk20;
u32 v578 = self->mUnk18;
At<u32>(locA0, 0x230) = v578;
u64 v579 = At<u64>((void*)v577, 0x38);
At<u8>(locA0, 0x264) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x234), v579, 0x30);
At<u64>(locA0, 0xF8) = 0x0;
At<u64>(locA0, 0x100) = v14;
__atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v580 = self->mUnk10;
u64 v581 = (u64)(s32)At<u32>((void*)v580, 0x30);
if (!((u32)v581 == 0)) {
u64 v582 = At<u64>((void*)v580, 0x38);
u64 t186 = (u64)(v581 << 6);
u64 l71 = t186;
u64 l72 = v582;
for (;;) {
u32 v583 = At<u32>((void*)l72, 0x0);
if (v583 == 0x60A2CFE4u) {
Fn_FireConnection((u64)(u64)self, m2258, l72, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
m2279 = l72;
m2276 = l71;
m2280 = m2258;
m2282 = m2260;
m2277 = m2255;
goto tail76;
}
}
m2318 = m2260;
m2313 = m2255;
goto tail77;
}
tail76:;
{
u64 t187 = (u64)(m2276 - 0x40ull);
if (m2276 != 0x40ull) {
u64 l73 = t187;
u64 l74 = (u64)((u64)m2279 + 0x40);
for (;;) {
u32 v584 = At<u32>((void*)l74, 0x0);
if (v584 == 0x60A2CFE4u) {
Fn_FireConnection((u64)(u64)self, m2280, l74, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
u64 t188 = (u64)(l73 - 0x40ull);
if (l73 != 0x40ull) {
u64 nl73 = t188;
u64 nl74 = (u64)((u64)l74 + 0x40);
l73 = nl73;
l74 = nl74;
continue;
} else {
break;
}
}
}
m2318 = m2282;
m2313 = m2277;
goto tail77;
}
tail77:;
{
u64 v585 = At<u64>(locA0, 0x100);
u32 m2322;
u32 t190 = __atomic_sub_fetch((u32*)((u8*)v585 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2322 = t190;
m2674 = m2322;
m2672 = m2318;
m2667 = m2313;
goto tail86;
}
tail78:;
{
if (m2331 == m2333) {
m2594 = m2340;
m2596 = m2342;
m2591 = m2337;
goto tail83;
} else {
if (m2331 == m2332) {
m2512 = m2340;
m2514 = m2342;
m2509 = m2337;
goto tail80;
} else {
f32 v586 = At<f32>((void*)m2330, 0xC);
if (!(v586 <= m2323)) {
m2352 = m2330;
m2346 = m2324;
m2365 = m2343;
m2351 = m2329;
m2366 = m2344;
m2362 = m2340;
m2345 = m2323;
m2364 = m2342;
m2359 = m2337;
goto tail79;
} else {
if (!(v586 >= m2324)) {
m2352 = m2330;
m2346 = m2324;
m2365 = m2343;
m2351 = m2329;
m2366 = m2344;
m2362 = m2340;
m2345 = m2323;
m2364 = m2342;
m2359 = m2337;
goto tail79;
} else {
m2594 = m2340;
m2596 = m2342;
m2591 = m2337;
goto tail83;
}
}
}
}
}
tail79:;
{
f32 v587 = At<f32>((void*)m2352, 0xC);
if (!(!(v587 < m2346))) {
m2512 = m2362;
m2514 = m2364;
m2509 = m2359;
goto tail80;
}
u64 t193 = (u64)(m2351 - 0x90ull);
if (!(m2351 != 0x90ull)) {
goto tail263;
}
{
u64 l75 = t193;
u64 l76 = (u64)((u64)m2365 + 0x90);
for (;;) {
u32 v588 = At<u32>((void*)l76, 0x34);
u32 m2368;
u64 m2367;
if (v588 == m2366) {
u32 v589 = At<u32>((void*)l76, 0x7C);  // cold
m2368 = v589;  // cold
m2367 = (u64)((u64)l76 + 0x48);  // cold
} else {
m2368 = v588;
m2367 = l76;
}
u32 m2457;
u32 m2459;
u32 m2458;
if ((u32)(m2368 + 0x1u) == 0) {
goto tail264;
} else {
u32 t194 = (u32)(m2368 & 0x1FFFFu);
u64 t195 = (u64)&((Stride<16>*)(m2362))[(u64)(u32)t194];
u64 t196 = (u64)((u8*)t195) + 0x570160ull;
u64 v590 = At<u64>((void*)t196, 0x0);
if (v590 == 0) {
goto tail264;
} else {
u32 v591 = At<u32>((void*)v590, 0x18);
if (v591 != m2368) {
goto tail264;
} else {
u32 v592 = (u32)At<u8>((void*)v590, 0x1C);
u32 t197 = (u32)(v592 & 0x6u);
if (t197 != 0x2u) {
goto tail264;
} else {
u64 v593 = At<u64>((void*)v590, 0x20);
if (v593 == 0) {
goto tail264;
} else {
u32 v594 = (u32)At<u16>((void*)v593, 0x8C);
if (((v594 >> 7) & 1) != 0) {
u32 v595 = At<u32>((void*)v593, 0x18);
u64 v596 = At<u64>((void*)v593, 0x38);
At<u32>(locA0, 0x230) = v595;
At<u8>(locA0, 0x264) = 0x1;
Floats4f r130 = Fn_memcpy((u64)(u64)(locA0 + 0x234), v596, 0x30);
Fn_SendStateFrom(self, 0x65EBDB18, m2362, (locA0 + 0x230), r130.f0, r130.f1, r130.f2, r130.f3);
break;
} else {
if (((v594 >> 8) & 1) != 0) {
u32 v597 = At<u32>((void*)v593, 0x18);
u64 v598 = At<u64>((void*)v593, 0x38);
At<u32>(locA0, 0x230) = v597;
At<u8>(locA0, 0x264) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x234), v598, 0x30);
At<u64>(locA0, 0xF8) = 0x0;
At<u64>(locA0, 0x100) = v14;
__atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v599 = self->mUnk10;
u64 v600 = (u64)(s32)At<u32>((void*)v599, 0x30);
if (!((u32)v600 == 0)) {
u64 v601 = At<u64>((void*)v599, 0x38);
u64 t202 = (u64)(v600 << 6);
u64 l77 = t202;
u64 l78 = v601;
for (;;) {
u32 v602 = At<u32>((void*)l78, 0x0);
if (v602 == 0x4C797767u) {
Fn_FireConnection((u64)(u64)self, m2362, l78, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
u64 t203 = (u64)(l77 - 0x40ull);
if (l77 != 0x40ull) {
u64 nl77 = t203;
u64 nl78 = (u64)((u64)l78 + 0x40);
l77 = nl77;
l78 = nl78;
continue;
} else {
break;
}
}
}
u64 v603 = At<u64>(locA0, 0x100);
u32 m2396;
u32 t205 = __atomic_sub_fetch((u32*)((u8*)v603 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2396 = t205;
m2674 = m2396;
m2672 = m2364;
m2667 = m2359;
goto tail86;
} else {
goto tail264;
}
}
}
}
}
}
}
tail264:;
{
u32 v604 = At<u32>(G_71019C343C, 0);
u32 v605 = At<u32>((void*)m2367, 0x1C);
if (v605 != v604) {
u32 v606 = At<u32>(G_71019C3464, 0);
u32 v607 = At<u32>(G_71019C3450, 0);
if (v605 == v606) {
m2457 = v605;
m2459 = v606;
m2458 = v607;
goto tail265;
} else {
if (v605 == v607) {
m2457 = v605;
m2459 = v606;
m2458 = v607;
goto tail265;
} else {
f32 v608 = At<f32>((void*)m2367, 0xC);
if (v608 > m2345) {
u64 v609 = self->mUnk20;
u32 v610 = self->mUnk18;
At<u32>(locA0, 0x230) = v610;
u64 v611 = At<u64>((void*)v609, 0x38);
At<u8>(locA0, 0x264) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x234), v611, 0x30);
At<u64>(locA0, 0xF8) = 0x0;
At<u64>(locA0, 0x100) = v14;
__atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v612 = self->mUnk10;
u64 v613 = (u64)(s32)At<u32>((void*)v612, 0x30);
if (!((u32)v613 == 0)) {
u64 v614 = At<u64>((void*)v612, 0x38);
u64 t212 = (u64)(v613 << 6);
u64 l79 = t212;
u64 l80 = v614;
for (;;) {
u32 v615 = At<u32>((void*)l80, 0x0);
if (v615 == 0x60A2CFE4u) {
Fn_FireConnection((u64)(u64)self, m2362, l80, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
u64 t213 = (u64)(l79 - 0x40ull);
if (l79 != 0x40ull) {
u64 nl79 = t213;
u64 nl80 = (u64)((u64)l80 + 0x40);
l79 = nl79;
l80 = nl80;
continue;
} else {
break;
}
}
}
u64 v616 = At<u64>(locA0, 0x100);
u32 m2427;
u32 t215 = __atomic_sub_fetch((u32*)((u8*)v616 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2427 = t215;
m2674 = m2427;
m2672 = m2364;
m2667 = m2359;
goto tail86;
} else {
m2457 = v605;
m2459 = v606;
m2458 = v607;
goto tail265;
}
}
}
} else {
u64 v617 = self->mUnk20;
u32 v618 = self->mUnk18;
At<u32>(locA0, 0x230) = v618;
u64 v619 = At<u64>((void*)v617, 0x38);
At<u8>(locA0, 0x264) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x234), v619, 0x30);
At<u64>(locA0, 0xF8) = 0x0;
At<u64>(locA0, 0x100) = v14;
__atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v620 = self->mUnk10;
u64 v621 = (u64)(s32)At<u32>((void*)v620, 0x30);
if (!((u32)v621 == 0)) {
u64 v622 = At<u64>((void*)v620, 0x38);
u64 t222 = (u64)(v621 << 6);
u64 l81 = t222;
u64 l82 = v622;
for (;;) {
u32 v623 = At<u32>((void*)l82, 0x0);
if (v623 == 0x60A2CFE4u) {
Fn_FireConnection((u64)(u64)self, m2362, l82, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
u64 t223 = (u64)(l81 - 0x40ull);
if (l81 != 0x40ull) {
u64 nl81 = t223;
u64 nl82 = (u64)((u64)l82 + 0x40);
l81 = nl81;
l82 = nl82;
continue;
} else {
break;
}
}
}
u64 v624 = At<u64>(locA0, 0x100);
u32 m2455;
u32 t225 = __atomic_sub_fetch((u32*)((u8*)v624 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2455 = t225;
m2674 = m2455;
m2672 = m2364;
m2667 = m2359;
goto tail86;
}
}
tail265:;
{
if (m2457 == m2459) {
m2594 = m2362;
m2596 = m2364;
m2591 = m2359;
goto tail83;
} else {
if (m2457 == m2458) {
m2512 = m2362;
m2514 = m2364;
m2509 = m2359;
goto tail80;
} else {
f32 v625 = At<f32>((void*)m2367, 0xC);
if (!(v625 <= m2345)) {
goto tail266;
} else {
if (!(v625 >= m2346)) {
goto tail266;
} else {
m2594 = m2362;
m2596 = m2364;
m2591 = m2359;
goto tail83;
}
}
}
}
}
tail266:;
{
f32 v626 = At<f32>((void*)m2367, 0xC);
if (!(v626 < m2346)) {
u64 t228 = (u64)(l75 - 0x90ull);  // cold
if (l75 != 0x90ull) {  // cold
u64 nl75 = t228;  // cold
u64 nl76 = (u64)((u64)l76 + 0x90);  // cold
l75 = nl75;  // cold
l76 = nl76;  // cold
continue;
} else {
goto tail263;  // cold
}
} else {
m2512 = m2362;
m2514 = m2364;
m2509 = m2359;
goto tail80;
}
}
}
goto tail275;
}
tail263:;
{
}
tail275:;
m2705 = m2364;
m2700 = m2359;
goto tail87;
}
tail80:;
{
u64 v627 = self->mUnk20;
u32 v628 = self->mUnk18;
At<u32>(locA0, 0x230) = v628;
u64 v629 = At<u64>((void*)v627, 0x38);
At<u8>(locA0, 0x264) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x234), v629, 0x30);
At<u64>(locA0, 0xF8) = 0x0;
At<u64>(locA0, 0x100) = v14;
__atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v630 = self->mUnk10;
u64 v631 = (u64)(s32)At<u32>((void*)v630, 0x30);
if (!((u32)v631 == 0)) {
u64 v632 = At<u64>((void*)v630, 0x38);
u64 t233 = (u64)(v631 << 6);
u64 l83 = t233;
u64 l84 = v632;
for (;;) {
u32 v633 = At<u32>((void*)l84, 0x0);
if (v633 == 0x90D122ACu) {
Fn_FireConnection((u64)(u64)self, m2512, l84, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
m2533 = l84;
m2530 = l83;
m2534 = m2512;
m2536 = m2514;
m2531 = m2509;
goto tail81;
}
}
m2572 = m2514;
m2567 = m2509;
goto tail82;
}
tail81:;
{
u64 t234 = (u64)(m2530 - 0x40ull);
if (m2530 != 0x40ull) {
u64 l85 = t234;
u64 l86 = (u64)((u64)m2533 + 0x40);
for (;;) {
u32 v634 = At<u32>((void*)l86, 0x0);
if (v634 == 0x90D122ACu) {
Fn_FireConnection((u64)(u64)self, m2534, l86, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
u64 t235 = (u64)(l85 - 0x40ull);
if (l85 != 0x40ull) {
u64 nl85 = t235;
u64 nl86 = (u64)((u64)l86 + 0x40);
l85 = nl85;
l86 = nl86;
continue;
} else {
break;
}
}
}
m2572 = m2536;
m2567 = m2531;
goto tail82;
}
tail82:;
{
u64 v635 = At<u64>(locA0, 0x100);
u32 m2576;
u32 t237 = __atomic_sub_fetch((u32*)((u8*)v635 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2576 = t237;
m2674 = m2576;
m2672 = m2572;
m2667 = m2567;
goto tail86;
}
tail83:;
{
u64 v636 = self->mUnk20;
u32 v637 = self->mUnk18;
At<u32>(locA0, 0x230) = v637;
u64 v638 = At<u64>((void*)v636, 0x38);
At<u8>(locA0, 0x264) = 0x1;
Fn_memcpy((u64)(u64)(locA0 + 0x234), v638, 0x30);
At<u64>(locA0, 0xF8) = 0x0;
At<u64>(locA0, 0x100) = v14;
__atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v639 = self->mUnk10;
u64 v640 = (u64)(s32)At<u32>((void*)v639, 0x30);
if (!((u32)v640 == 0)) {
u64 v641 = At<u64>((void*)v639, 0x38);
u64 t244 = (u64)(v640 << 6);
u64 l87 = t244;
u64 l88 = v641;
for (;;) {
u32 v642 = At<u32>((void*)l88, 0x0);
if (v642 == 0x9CB2C97Cu) {
Fn_FireConnection((u64)(u64)self, m2594, l88, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
m2615 = l88;
m2612 = l87;
m2616 = m2594;
m2618 = m2596;
m2613 = m2591;
goto tail84;
}
}
m2654 = m2596;
m2649 = m2591;
goto tail85;
}
tail84:;
{
u64 t245 = (u64)(m2612 - 0x40ull);
if (m2612 != 0x40ull) {
u64 l89 = t245;
u64 l90 = (u64)((u64)m2615 + 0x40);
for (;;) {
u32 v643 = At<u32>((void*)l90, 0x0);
if (v643 == 0x9CB2C97Cu) {
Fn_FireConnection((u64)(u64)self, m2616, l90, (locA0 + 0xF8), (u64)(u64)(locA0 + 0x230));
}
u64 t246 = (u64)(l89 - 0x40ull);
if (l89 != 0x40ull) {
u64 nl89 = t246;
u64 nl90 = (u64)((u64)l90 + 0x40);
l89 = nl89;
l90 = nl90;
continue;
} else {
break;
}
}
}
m2654 = m2618;
m2649 = m2613;
goto tail85;
}
tail85:;
{
u64 v644 = At<u64>(locA0, 0x100);
u32 m2658;
u32 t248 = __atomic_sub_fetch((u32*)((u8*)v644 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2658 = t248;
m2674 = m2658;
m2672 = m2654;
m2667 = m2649;
goto tail86;
}
tail86:;
{
if ((s32)m2674 <= (s32)0x0u) {
u64 v645 = At<u64>(locA0, 0x100);
u64 v646 = At<u64>((void*)v645, 0x0);
u64 v647 = At<u64>((void*)v646, 0x8);
((void (*)(u64))v647)(v645);
}
m2705 = m2672;
m2700 = m2667;
goto tail87;
}
tail87:;
{
At<u32>(loc0, 0x78) = 0x0;
At<u32>(loc0, 0x70) = 0x0;
At<u32>(loc0, 0x64) = 0x0;
m2753 = m2705;
m2748 = m2700;
goto tail92;
}
tail88:;
{
At<u32>(loc0, 0x6C) = 0x0;
m2753 = m2728;
m2748 = m2723;
goto tail92;
}
tail92:;
u32 v648 = At<u32>((void*)m2753, 0x18);
At<u32>(locA0, 0x12D0) = 0x0;
At<u64>(locA0, 0x12C8) = 0x0;
Fn_memcpy((u64)(u64)(locA0 + 0xF8), (u64)(u64)G_71013C0168, 0x30);
u32 v649 = At<u32>(G_71013CB294, 0);
At<u32>(locA0, 0x60) = v649;
At<u32>(locA0, 0x64) = v649;
At<u32>(locA0, 0x68) = v649;
At<u64>(locA0, 0x6C) = 0x0;
__atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<void*>(loc0, 0x80) = self;
u64 v650 = (u64)(s32)At<u32>((void*)m2748, 0x48);
u64 v651 = At<u64>(G_7101822E08, 0);
u64 m2876;
u64 m2856;
u64 m2873;
u64 m2857;
u64 m2874;
u64 m2855;
u64 m2872;
u64 m2867;
if ((u32)v650 == 0) {
m2856 = 0x0;
m2857 = 0x0;
m2855 = v651;
goto tail276;
}
{
u64 v652 = At<u64>((void*)m2748, 0x968);
u64 t255 = (u64)(v652 + (u64)(s64)(s32)(u32)v650 * (u64)(s64)(s32)0x90u);
u64 v653 = At<u64>(loc0, 0x88);
u64 m2844;
u64 m2842;
u64 m2843;
u64 m2841;
u64 m2837;
u64 l91 = v652;
u64 l92 = m2748;
u64 l93 = v651;
u64 l94 = 0x0;
for (;;) {
u32 v654 = At<u32>((void*)l91, 0x34);
u64 v655 = At<u64>((void*)l92, 0xBD0);
u64 t256 = (u64)((v654 != v648) ? l91 : (u64)((u64)l91 + 0x48));
u64 v656 = (u64)(s16)At<u16>((void*)t256, 0x4);
u64 t257 = (u64)(t256 + 0x8ull);
u64 t258 = (u64)(v655 + (u64)(s64)(s32)(u32)v656 * (u64)(s64)(s32)0xCu);
u32 v657 = At<u32>((void*)t258, 0x8);
u64 v658 = At<u64>((void*)t258, 0x0);
At<u64>(locA0, 0x12C8) = v658;
At<u32>(locA0, 0x12D0) = v657;
new ((locA0 + 0x230)) Result(Fn_71002645B0((u64)(u64)(locA0 + 0x12C8), t257));
Fn_memcpy((u64)(u64)(locA0 + 0xF8), (u64)(u64)(locA0 + 0x230), 0x30);
u64 v659 = At<u64>((void*)t256, 0x1C);
u64 v660 = At<u64>((void*)t256, 0x24);
At<u64>(locA0, 0x60) = v659;
At<u64>(locA0, 0x68) = v660;
u32 v661 = At<u32>((void*)t256, 0x2C);
At<u32>(locA0, 0x70) = v661;
u64 v662 = At<u64>(loc0, 0x98);
u64 v663 = At<u64>((void*)v662, 0x30);
u64 m2823;
u64 m2824;
u64 m2825;
if (v663 == 0) {
m2823 = l92;
m2824 = l93;
m2825 = l94;
} else {
u32 v664 = At<u32>((void*)t256, 0x30);
u64 m2811;
u64 m2812;
u64 m2813;
if ((u32)(v664 + 0x1u) == 0) {
m2811 = l92;
m2812 = l93;
m2813 = l94;
} else {
u64 t259 = (u64)((u64)v664 & 0x7FFull);
u64 t260 = (u64)&((u64*)(v663))[t259];
u64 v665 = At<u64>((void*)t260, 0x10);
u64 m2800;
u64 m2801;
if (v665 == 0) {
m2800 = l93;
m2801 = l94;
} else {
u32 v666 = At<u32>((void*)v665, 0x0);
u64 m2789;
u64 m2790;
if (v666 != v664) {
m2789 = l93;
m2790 = l94;
} else {
u64 v667 = At<u64>((void*)v665, 0x168);
u64 m2778;
u64 m2779;
if (l94 == v667) {
m2778 = l93;
m2779 = l94;
} else {
u32 m2759;
u32 t262 = __atomic_sub_fetch((u32*)((u8*)l93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2759 = t262;
if ((s32)m2759 <= (s32)0x0u) {
u64 v668 = At<u64>((void*)l93, 0x0);
u64 v669 = At<u64>((void*)v668, 0x8);
((void (*)(u64))v669)(l93);
}
u64 v670 = At<u64>((void*)v665, 0x168);
u64 v671 = At<u64>((void*)v665, 0x170);
__atomic_add_fetch((u32*)((u8*)v671 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2778 = v671;
m2779 = v670;
}
m2789 = m2778;
m2790 = m2779;
}
m2800 = m2789;
m2801 = m2790;
}
u64 v672 = At<u64>(loc0, 0x90);
m2811 = v672;
m2812 = m2800;
m2813 = m2801;
}
m2823 = m2811;
m2824 = m2812;
m2825 = m2813;
}
u32 v673 = At<u32>((void*)t256, 0x34);
if ((u32)(v673 + 0x1u) == 0) {
goto tail277;
} else {
u64 t269 = (u64)((u64)v673 & 0x1FFFFull);
u64 t270 = (u64)(t269 << 4);
u64 t271 = (u64)((u8*)v653 + 0x570160) + t270;
u64 v674 = At<u64>((void*)t271, 0x0);
if (v674 == 0) {
goto tail277;
} else {
u32 v675 = At<u32>((void*)v674, 0x18);
if (v675 != v673) {
goto tail277;
} else {
u32 v676 = (u32)At<u8>((void*)v674, 0x1C);
u32 t272 = (u32)(v676 & 0x6u);
if (t272 != 0x2u) {
goto tail277;
} else {
u64 v677 = At<u64>((void*)v674, 0x20);
if (v677 != 0) {
u64 v678 = At<u64>(loc0, 0x80);
u64 v679 = At<u64>((void*)v678, 0x20);
u64 v680 = At<u64>((void*)v679, 0x38);
u32 v681 = At<u32>((void*)v679, 0x18);
Fn_memcpy((u64)(u64)(locA0 + 0x238), v680, 0x30);
Fn_memcpy((u64)(u64)(locA0 + 0x270), (u64)(u64)(locA0 + 0xF8), 0x30);
u64 v682 = At<u64>((void*)v677, 0x38);
u32 v683 = At<u32>((void*)v677, 0x18);
Pair2 p151 = ((Pair2 (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(locA0 + 0x2A8), v682, 0x30);
u64 r151 = p151.x;
u64 y151 = p151.y;
At<u32>(locA0, 0x234) = v681;
At<u32>(locA0, 0x230) = 0x3;
At<u8>(locA0, 0x268) = 0x1;
At<u32>(locA0, 0x26C) = v681;
At<u8>(locA0, 0x2A0) = 0x1;
At<u32>(locA0, 0x2A4) = v683;
At<u8>(locA0, 0x2D8) = 0x1;
m2844 = v678;
m2842 = m2825;
m2843 = t257;
m2841 = m2824;
m2837 = y151;
break;
} else {
goto tail277;
}
}
}
}
}
tail277:;
{
if ((u64)((u64)l91 + 0x90) != t255) {
u64 nl91 = (u64)((u64)l91 + 0x90);
u64 nl92 = m2823;
u64 nl93 = m2824;
u64 nl94 = m2825;
l91 = nl91;
l92 = nl92;
l93 = nl93;
l94 = nl94;
continue;
} else {
m2856 = m2825;
m2857 = t257;
m2855 = m2824;
goto tail276;
}
}
}
m2876 = m2844;
m2873 = m2842;
m2874 = m2843;
m2872 = m2841;
m2867 = m2837;
goto tail281;
}
tail276:;
{
u64 v684 = At<u64>(loc0, 0x80);
u64 v685 = At<u64>((void*)v684, 0x20);
new ((locA0 + 0x230)) Result(Fn_TransformSource_MakeTriple(v685, (locA0 + 0xF8)));
m2876 = v684;
m2873 = m2856;
m2874 = m2857;
m2872 = m2855;
m2867 = JUNK_X(1);
}
tail281:;
u64 v686 = At<u64>((void*)m2876, 0x10);
u64 v687 = At<u64>((void*)v686, 0x38);
u64 v688 = (u64)(s32)At<u32>((void*)v686, 0x30);
u64 m2888;
u64 m2887;
if ((u32)v688 == 0) {
m2888 = 0x0;
m2887 = v687;
} else {
u64 t273 = (u64)(v687 + (v688 << 6));
u64 t274 = (u64)(v688 << 6);
u64 m2882;
u64 l95 = t274;
u64 l96 = v687;
for (;;) {
u32 v689 = At<u32>((void*)l96, 0x0);
if (v689 == 0x70919692u) {
m2882 = l96;
break;
} else {
u64 t275 = (u64)(l95 - 0x40ull);
if (l95 != 0x40ull) {
u64 nl95 = t275;
u64 nl96 = (u64)((u64)l96 + 0x40);
l95 = nl95;
l96 = nl96;
continue;
} else {
m2882 = t273;
break;
}
}
}
m2888 = v688;
m2887 = m2882;
}
u64 t276 = (u64)(v687 + (m2888 << 6));
u64 v690 = At<u64>(G_7101822E08, 0);
u64 m3031;
u64 m3033;
if (m2887 != t276) {
u32 v691 = At<u32>(loc0, 0x64);
u32 v692 = At<u32>(loc0, 0x68);
u32 v693 = At<u32>(loc0, 0x78);
u32 t277 = (u32)(v691 | v692);
u32 v694 = At<u32>(loc0, 0x70);
u32 t278 = (u32)(v694 | v693);
u32 t279 = (u32)(t278 | t277);
At<void*>(loc0, 0x90) = (locA0 + 0x234);
u32 v695 = At<u32>(loc0, 0x6C);
u32 t280 = (u32)(v695 | t279);
u64 m3020;
u64 m3022;
u64 l97 = 0x70919692;
u64 l98 = v690;
u64 l99 = m2887;
for (;;) {
u64 v696 = At<u64>((void*)l99, 0x20);
u32 m2895;
u64 m3008;
u64 m3009;
u64 m2925;
u64 m2946;
u64 m2968;
u64 m2998;
u64 m3007;
if (((t280 >> 0) & 1) == 0) {
u32 v697 = (u32)At<u8>((void*)v696, 0x1D);
if (v697 == 0) {
goto tail282;
} else {
goto tail288;
}
} else {
goto tail282;
}
tail282:;
{
u32 v698 = At<u32>(loc0, 0x70);
if (v698 != 0) {
u32 v699 = (u32)At<u8>((void*)v696, 0x18);
if (v699 == 0) {
goto tail283;
} else {
goto tail288;
}
} else {
goto tail283;
}
}
tail283:;
{
u32 v700 = At<u32>(loc0, 0x78);
if (v700 != 0) {
u32 v701 = (u32)At<u8>((void*)v696, 0x19);
if (v701 != 0) {
goto tail288;
} else {
goto tail284;
}
} else {
goto tail284;
}
}
tail284:;
{
u32 v702 = At<u32>(loc0, 0x6C);
if (v702 == 0) {
goto tail285;
} else {
u32 v703 = (u32)At<u8>((void*)v696, 0x1A);
if (v703 == 0) {
goto tail285;
} else {
goto tail288;
}
}
}
tail285:;
{
u32 v704 = At<u32>(loc0, 0x68);
if (v704 != 0) {
u32 v705 = (u32)At<u8>((void*)v696, 0x1C);
u32 v706 = At<u32>(loc0, 0x64);
u32 t281 = (u32)((v705 != 0x0u) ? 0x0u : v706);
if (!(((t281 >> 0) & 1) == 0)) {
goto tail286;
}
m2895 = v705;
goto tail287;
}
u32 v707 = At<u32>(loc0, 0x64);
if (!(v707 == 0)) {
goto tail286;
}
m3008 = l97;
m3009 = l98;
m3007 = JUNK_X(1);
goto tail294;
}
tail286:;
{
u32 v708 = (u32)At<u8>((void*)v696, 0x1B);
m2895 = v708;
goto tail287;
}
tail287:;
{
if (m2895 != 0) {
goto tail288;
}
m3008 = l97;
m3009 = l98;
m3007 = JUNK_X(1);
goto tail294;
}
tail288:;
{
u64 v709 = At<u64>((void*)v696, 0x8);
if (!(v709 == 0)) {
u64 v710 = At<u64>((void*)v709, 0x0);
u64 v711 = At<u64>((void*)v710, 0x28);
new ((locA0 + 0x30)) Result(((Result (*)(u64, void*))v711)(v709, (u8*)v696 + 0x8));
u64 v712 = At<u64>(locA0, 0x38);
if (!(v712 == 0)) {
u64 v713 = At<u64>(loc0, 0x98);
u64 v714 = At<u64>((void*)v713, 0x0);
u64 v715 = At<u64>((void*)v712, 0x0);
u64 v716 = At<u64>((void*)v715, 0x18);
new ((locA0 + 0x0)) Result(((Result (*)(u64, u64, u64))v716)(v712, v714, m2876));
u64 v717 = At<u64>(locA0, 0x0);
u64 m2919;
if (v717 == 0) {
m2919 = JUNK_X(1);
} else {
u64 v718 = At<u64>((void*)v717, 0x0);
u64 v719 = At<u64>((void*)v718, 0x18);
Pair2 p155 = ((Pair2 (*)(u64, u64, void*, u64))v719)(v717, m2873, (locA0 + 0x60), m2874);
u64 r155 = p155.x;
u64 y155 = p155.y;
if ((((u32)r155 >> 0) & 1) != 0) {
__atomic_add_fetch((u32*)((u8*)v690 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(locA0, 0x12B8) = 0x0;
At<void*>(locA0, 0x12C0) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v720 = (u64)(s32)At<u32>((void*)v696, 0x20);
u64 v721 = At<u64>(loc0, 0x88);
u64 v722 = At<u64>(loc0, 0x90);
u64 t290 = (u64)(v722 + (u64)(s64)(s32)(u32)v720 * (u64)(s64)(s32)0x38u);
Pair2 p156 = Fn_FireConnection(m2876, v721, l99, (locA0 + 0x12B8), t290);
u64 r156 = p156.x;
u64 y156 = p156.y;
u64 v723 = At<u64>(locA0, 0x12C0);
u32 m2904;
u32 t292 = __atomic_sub_fetch((u32*)((u8*)v723 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2904 = t292;
u64 m2910;
if ((s32)m2904 <= (s32)0x0u) {
u64 v724 = At<u64>(locA0, 0x12C0);
u64 v725 = At<u64>((void*)v724, 0x0);
u64 v726 = At<u64>((void*)v725, 0x8);
Pair2 p157 = ((Pair2 (*)(u64))v726)(v724);
u64 r157 = p157.x;
u64 y157 = p157.y;
m2910 = y157;
} else {
m2910 = y156;
}
m2925 = m2910;
goto tail289;
}
m2919 = y155;
}
m2946 = m2919;
goto tail290;
}
m2968 = JUNK_X(1);
goto tail291;
}
m2998 = (u64)((u64)v696 + 0x8);
goto tail292;
}
tail289:;
{
u32 m2930;
u32 t296 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2930 = t296;
u64 m2936;
if ((s32)m2930 > (s32)0x0u) {
m2936 = m2925;
} else {
u64 v727 = At<u64>(G_7101825338, 0);
u64 v728 = At<u64>((void*)v727, 0x8);
Pair2 p158 = ((Pair2 (*)(void*))v728)(G_7101825338);
u64 r158 = p158.x;
u64 y158 = p158.y;
m2936 = y158;
}
m2946 = m2936;
goto tail290;
}
tail290:;
{
u64 v729 = At<u64>(locA0, 0x8);
u32 m2952;
u32 t300 = __atomic_sub_fetch((u32*)((u8*)v729 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2952 = t300;
u64 m2958;
if ((s32)m2952 <= (s32)0x0u) {
u64 v730 = At<u64>(locA0, 0x8);
u64 v731 = At<u64>((void*)v730, 0x0);
u64 v732 = At<u64>((void*)v731, 0x8);
Pair2 p159 = ((Pair2 (*)(u64))v732)(v730);
u64 r159 = p159.x;
u64 y159 = p159.y;
m2958 = y159;
} else {
m2958 = m2946;
}
m2968 = m2958;
goto tail291;
}
tail291:;
{
u32 v733 = (u32)At<u8>(locA0, 0x30);
u64 m2988;
if (v733 == 0) {
m2988 = m2968;
} else {
u64 v734 = At<u64>(locA0, 0x38);
u64 m2978;
if (v734 == 0) {
m2978 = m2968;
} else {
u64 v735 = At<u64>((void*)v734, 0x0);
u64 v736 = At<u64>((void*)v735, 0x8);
Pair2 p160 = ((Pair2 (*)(u64))v736)(v734);
u64 r160 = p160.x;
u64 y160 = p160.y;
m2978 = y160;
}
m2988 = m2978;
}
m2998 = m2988;
goto tail292;
}
tail292:;
{
u64 v737 = At<u64>(G_7101822E08, 0);
m3008 = 0x70919692;
m3009 = v737;
m3007 = m2998;
goto tail294;
}
tail294:;
u64 v738 = At<u64>((void*)v686, 0x38);
u64 v739 = (u64)(s32)At<u32>((void*)v686, 0x30);
u64 t303 = (u64)(v738 + (v739 << 6));
u64 m3014;
if ((u64)((u64)l99 + 0x40) == t303) {
m3014 = (u64)((u64)l99 + 0x40);
} else {
u64 m3012;
u64 l100 = (u64)((u64)l99 + 0x40);
for (;;) {
u32 v740 = At<u32>((void*)l100, 0x0);
if (v740 == (u32)m3008) {
m3012 = l100;
break;
} else {
if ((u64)((u64)l100 + 0x40) != t303) {
l100 = (u64)((u64)l100 + 0x40);
continue;
} else {
m3012 = t303;
break;
}
}
}
m3014 = m3012;
}
if (m3014 == t276) {
m3020 = m3007;
m3022 = m3009;
break;
} else {
u64 nl97 = m3008;
u64 nl98 = m3009;
u64 nl99 = m3014;
l97 = nl97;
l98 = nl98;
l99 = nl99;
continue;
}
}
m3031 = m3020;
m3033 = m3022;
} else {
m3031 = m2867;
m3033 = v690;
}
u32 m3043;
u32 t305 = __atomic_sub_fetch((u32*)((u8*)m2872 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m3043 = t305;
u64 v741 = At<u64>(loc0, 0x88);
u64 m3048;
u64 m3050;
if ((s32)m3043 <= (s32)0x0u) {
u64 v742 = At<u64>((void*)m2872, 0x0);
u64 v743 = At<u64>((void*)v742, 0x8);
Pair2 p161 = ((Pair2 (*)(u64, u64))v743)(m2872, m3031);
u64 r161 = p161.x;
u64 y161 = p161.y;
m3048 = y161;
m3050 = (u64)(u64)G_7101825338;
} else {
m3048 = m3031;
m3050 = m3033;
}
u64 v744 = At<u64>((void*)m2876, 0x30);
u32 v745 = (u32)At<u8>((void*)v744, 0x5D5);
u64 m3079;
if (v745 != 0) {
u64 v746 = At<u64>((void*)m2876, 0x880);
u32 m3056;
u32 t309 = __atomic_sub_fetch((u32*)((u8*)v746 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m3056 = t309;
u64 m3063;
if ((s32)m3056 > (s32)0x0u) {
m3063 = m3050;
} else {
u64 v747 = At<u64>((void*)m2876, 0x880);
u64 v748 = At<u64>((void*)v747, 0x0);
u64 v749 = At<u64>((void*)v748, 0x8);
((void (*)(u64, u64))v749)(v747, m3048);
m3063 = (u64)(u64)G_7101825338;
}
At<u64>((void*)m2876, 0x878) = 0x0;
At<u64>((void*)m2876, 0x880) = m3063;
__atomic_add_fetch((u32*)((u8*)m3063 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_7100269C10(m2876, v741);
u64 v750 = At<u64>((void*)m2876, 0x30);
m3079 = v750;
} else {
m3079 = v744;
}
u32 v751 = (u32)At<u8>((void*)m3079, 0x161);
if (v751 != 0) {
At<u16>((void*)m2876, 0x9C4) = 0x0;  // cold
}
At<u64>(locA0, 0x230) = 0xFFFFFFFF00000000;
At<u64>(locA0, 0x238) = 0x0;
At<u64>(locA0, 0x250) = 0x100000000;
u64 v752 = At<u64>(G_71013CFDB0, 0);
u64 v753 = At<u64>(G_71013CFDB0, 0x8);
u32 v754 = (u32)At<u8>(G_71013CFDB0, 0x10);
At<u64>(locA0, 0x240) = 0x0;
At<u64>(locA0, 0x248) = 0x0;
At<u64>((void*)m2876, 0x610) = v752;
At<u64>((void*)m2876, 0x618) = v753;
At<u8>((void*)m2876, 0x620) = (u8)v754;
Fn_memset((locA0 + 0x258), 0x0, 0xF8);
At<void*>(locA0, 0x2F8) = (locA0 + 0x264);
At<u64>(locA0, 0x330) = 0x0;
At<u64>(locA0, 0x338) = 0x0;
At<void*>(locA0, 0x340) = (locA0 + 0x30C);
At<u64>(locA0, 0x350) = 0x0;
At<u64>(locA0, 0x358) = 0x0;
Floats4f r165 = Fn_memcpy((u64)((u64)m2876 + 0x628), (u64)(u64)(locA0 + 0x230), 0x28);
u64 r166 = _ZN11DamageLists10MoveArraysERS_((u8*)m2876 + 0x650, (locA0 + 0x258), r165.f0, r165.f1, r165.f2, r165.f3);
u64 v755 = At<u64>(locA0, 0x350);
At<u64>((void*)m2876, 0x748) = v755;
u64 v756 = At<u64>(locA0, 0x338);
u64 v757 = At<u64>(locA0, 0x358);
At<u64>((void*)m2876, 0x750) = v757;
u64 m3093;
if (v756 != 0) {
u64 v758 = At<u64>(G_710182C348, 0x10);
u64 v759 = At<u64>(G_710182C348, 0);
u64 t316 = (u64)(v756 - v759);
u64 t317 = (u64)(t316 >> 17);
u64 t318 = (u64)(t317 & 0x7FFFFFFFFFF8ull);
u64 t319 = (u64)((u8*)v758) + t318;
u64 v760 = At<u64>((void*)t319, 0x0);
u64 v761 = At<u64>(G_710182C348, 0x20);
u64 t320 = (u64)((v760 == 0x0ull) ? v761 : v760);
u64 m3085;
if (t320 == 0) {
m3085 = t320;
} else {
u64 v762 = At<u64>((void*)t320, 0x0);
u64 v763 = At<u64>((void*)v762, 0x30);
u64 r167 = ((u64 (*)(u64, u64))v763)(t320, v756);
m3085 = r167;
}
m3093 = m3085;
} else {
m3093 = r166;
}
u64 v764 = At<u64>(locA0, 0x2F0);
u64 m3109;
if (v764 != 0) {
u64 v765 = At<u64>(G_710182C348, 0x10);
u64 v766 = At<u64>(G_710182C348, 0);
u64 t321 = (u64)(v764 - v766);
u64 t322 = (u64)(t321 >> 17);
u64 t323 = (u64)(t322 & 0x7FFFFFFFFFF8ull);
u64 t324 = (u64)((u8*)v765) + t323;
u64 v767 = At<u64>((void*)t324, 0x0);
u64 v768 = At<u64>(G_710182C348, 0x20);
u64 t325 = (u64)((v767 == 0x0ull) ? v768 : v767);
u64 m3101;
if (t325 == 0) {
m3101 = t325;
} else {
u64 v769 = At<u64>((void*)t325, 0x0);
u64 v770 = At<u64>((void*)v769, 0x30);
u64 r168 = ((u64 (*)(u64, u64))v770)(t325, v764);
m3101 = r168;
}
m3109 = m3101;
} else {
m3109 = m3093;
}
u64 v771 = At<u64>(locA0, 0x12A0);
u64 m3125;
if (v771 != 0) {
u64 v772 = At<u64>(G_710182C348, 0x10);
u64 v773 = At<u64>(G_710182C348, 0);
u64 t326 = (u64)(v771 - v773);
u64 t327 = (u64)(t326 >> 17);
u64 t328 = (u64)(t327 & 0x7FFFFFFFFFF8ull);
u64 t329 = (u64)((u8*)v772) + t328;
u64 v774 = At<u64>((void*)t329, 0x0);
u64 v775 = At<u64>(G_710182C348, 0x20);
u64 t330 = (u64)((v774 == 0x0ull) ? v775 : v774);
u64 m3117;
if (t330 == 0) {
m3117 = t330;
} else {
u64 v776 = At<u64>((void*)t330, 0x0);
u64 v777 = At<u64>((void*)v776, 0x30);
u64 r169 = ((u64 (*)(u64, u64))v777)(t330, v771);
m3117 = r169;
}
m3125 = m3117;
} else {
m3125 = m3109;
}
u64 v778 = At<u64>(locA0, 0x1038);
u64 m3141;
if (v778 != 0) {
u64 v779 = At<u64>(G_710182C348, 0x10);
u64 v780 = At<u64>(G_710182C348, 0);
u64 t331 = (u64)(v778 - v780);
u64 t332 = (u64)(t331 >> 17);
u64 t333 = (u64)(t332 & 0x7FFFFFFFFFF8ull);
u64 t334 = (u64)((u8*)v779) + t333;
u64 v781 = At<u64>((void*)t334, 0x0);
u64 v782 = At<u64>(G_710182C348, 0x20);
u64 t335 = (u64)((v781 == 0x0ull) ? v782 : v781);
u64 m3133;
if (t335 == 0) {
m3133 = t335;
} else {
u64 v783 = At<u64>((void*)t335, 0x0);
u64 v784 = At<u64>((void*)v783, 0x30);
u64 r170 = ((u64 (*)(u64, u64))v784)(t335, v778);
m3133 = r170;
}
m3141 = m3133;
} else {
m3141 = m3125;
}
u64 v785 = At<u64>(locA0, 0x710);
u64 m3157;
if (v785 != 0) {
u64 v786 = At<u64>(G_710182C348, 0x10);
u64 v787 = At<u64>(G_710182C348, 0);
u64 t336 = (u64)(v785 - v787);
u64 t337 = (u64)(t336 >> 17);
u64 t338 = (u64)(t337 & 0x7FFFFFFFFFF8ull);
u64 t339 = (u64)((u8*)v786) + t338;
u64 v788 = At<u64>((void*)t339, 0x0);
u64 v789 = At<u64>(G_710182C348, 0x20);
u64 t340 = (u64)((v788 == 0x0ull) ? v789 : v788);
u64 m3149;
if (t340 == 0) {
m3149 = t340;
} else {
u64 v790 = At<u64>((void*)t340, 0x0);
u64 v791 = At<u64>((void*)v790, 0x30);
u64 r171 = ((u64 (*)(u64, u64))v791)(t340, v785);
m3149 = r171;
}
m3157 = m3149;
} else {
m3157 = m3141;
}
m3169 = m3157;
}
return m3169;
}
