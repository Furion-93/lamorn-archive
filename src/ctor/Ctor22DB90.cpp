// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE8C0[] __asm__("g_71013BE8C0") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEAF8[] __asm__("g_71013BEAF8") __attribute__((aligned(8)));
extern u8 G_71013BEE80[] __asm__("g_71013BEE80") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013BFA94[] __asm__("g_71013BFA94") __attribute__((aligned(4)));
extern u8 G_7101827000[] __asm__("g_7101827000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100099E70(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100099E70");
void Fn_71001E1E60(u64, void*, void*, u64, void*, u64, u64) __asm__("Fn_71001E1E60");
u64 Fn_710022ECF0(void*, void*, void*, void*, u64, void*, void*) __asm__("Fn_710022ECF0");
u64 Fn_Init22E8A0(void*, u64, void*, u64, u64, void*, void*) __asm__("_Z10Init22E8A0P9Obj22E8A0mPhmmS1_S1_");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats4f Fn_memcpy(void*, void*, u64, u64, u64) __asm__("memcpy");

struct Obj22DB90 {
f32 mUnk00;  // 0x00
};

struct Ret22DB90 {
u32 mUnk00;  // 0x00
u8 mPad4[0x34];
u32 mUnk38;  // 0x38
u8 mUnk3C;  // 0x3C
u8 mPad3D[0x3];
u32 mUnk40;  // 0x40
u8 mPad44[0x2C];
u64 mUnk70;  // 0x70
u8 mPad78[0x8];
u32 mUnk80;  // 0x80
u8 mUnk84;  // 0x84
u8 mPad85[0x3];
u32 mUnk88;  // 0x88
u8 mPad8C[0x90C];
u64 mUnk998;  // 0x998
u8 mPad9A0[0x8];
u32 mUnk9A8;  // 0x9A8
u8 mUnk9AC;  // 0x9AC
u8 mPad9AD[0x3];
u32 mUnk9B0;  // 0x9B0
u8 mPad9B4[0x24C];
u64 mUnkC00;  // 0xC00
void* mUnkC08;  // 0xC08
u32 mUnkC10;  // 0xC10
u8 mPadC14[0x4];
};

Ret22DB90 Fn_710022DB90(Obj22DB90* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_710022DB90");

// 0x710022DB90
Ret22DB90 Fn_710022DB90(Obj22DB90* self, u8* a1, u64 a2, u8* a3) {
alignas(4) u8 locC[0xC4];
alignas(16) u8 locD0[0xE70];
Ret22DB90 ret;
ret.mUnk00 = 0x0;
ret.mUnk3C = 0x0;
ret.mUnk40 = 0x0;
At<u64>(&ret, 0x68) = 0x0;
ret.mUnk70 = 0x0;
At<void*>(&ret, 0x78) = (u8*)&ret + 0x44;
At<void*>(&ret, 0x9A0) = (u8*)&ret + 0x8C;
ret.mUnk9A8 = 0x0;
ret.mUnk38 = 0x0;
ret.mUnk80 = 0x0;
ret.mUnk84 = 0x0;
ret.mUnk88 = 0x0;
At<u64>(&ret, 0x990) = 0x0;
ret.mUnk998 = 0x0;
ret.mUnk9AC = 0x0;
ret.mUnk9B0 = 0x0;
At<u64>(&ret, 0xBF8) = 0x0;
ret.mUnkC00 = 0x0;
ret.mUnkC08 = (u8*)&ret + 0x9B4;
ret.mUnkC10 = 0xFFFFFFFF;
Fn_memcpy((u8*)&ret + 0x4, a3, 0x30, 0x0, 0x0);
u64 v0 = At<u64>(a1, 0xF60);
u64 v1 = At<u64>(a1, 0xF90);
f32 m25;
f32 m27;
u64 m53;
u32 m40;
u64 m85;
u64 m38;
u64 m70;
f32 m57;
f32 m59;
u64 m36;
u64 m68;
u64 m39;
u64 m71;
u64 m51;
u64 m83;
void* m37;
void* m69;
u64 m52;
u64 m84;
u64 m49;
u64 m81;
u32 m159;
u64 m157;
u64 m158;
u64 m155;
u64 m46;
u64 m78;
u64 m152;
u64 m182;
u64 m188;
u64 m48;
u64 m80;
u64 m154;
u64 m184;
f32 m133;
f32 m163;
f32 m28;
f32 m60;
f32 m134;
f32 m164;
u64 m217;
u64 m45;
u64 m77;
u64 m151;
u64 m181;
u64 m210;
u64 m47;
u64 m79;
u64 m153;
u64 m183;
u64 m212;
u64 m185;
u64 m214;
u64 m50;
u64 m82;
u64 m156;
u64 m186;
u64 m215;
u64 m187;
u64 m216;
f32 m231;
f32 m239;
f32 m192;
f32 m234;
f32 m266;
f32 m193;
f32 m235;
f32 m267;
v4f m271;
f32 m263;
f32 m272;
u32 m281;
u64 m307;
u64 m343;
f32 m320;
f32 m313;
f32 m312;
f32 m29;
f32 m61;
f32 m135;
f32 m165;
f32 m194;
f32 m236;
f32 m268;
f32 m287;
f32 m317;
f32 m30;
f32 m62;
f32 m136;
f32 m166;
f32 m195;
f32 m237;
f32 m269;
f32 m288;
f32 m318;
f32 m31;
f32 m63;
f32 m137;
f32 m167;
f32 m196;
f32 m238;
f32 m270;
f32 m289;
f32 m319;
u64 m279;
u64 m305;
u64 m341;
u64 m308;
u64 m344;
u64 m309;
u64 m345;
void* m339;
f32 m34;
f32 m66;
f32 m140;
f32 m170;
f32 m199;
f32 m242;
f32 m275;
f32 m292;
f32 m326;
u64 m358;
f32 m286;
f32 m316;
f32 m352;
f32 m357;
f32 m355;
f32 m354;
f32 m353;
v4f m33;
v4f m65;
v4f m139;
v4f m169;
v4f m198;
v4f m241;
v4f m274;
v4f m291;
v4f m325;
v4f m356;
void* m361;
void* m376;
void* m394;
u64 m415;
void* m412;
u64 m472;
u32 m473;
u64 m512;
u32 m513;
f32 m367;
f32 m383;
f32 m401;
f32 m421;
f32 m460;
f32 m500;
f32 m540;
f32 m368;
f32 m384;
f32 m402;
f32 m422;
f32 m461;
f32 m501;
f32 m541;
f32 m369;
f32 m385;
f32 m403;
f32 m423;
f32 m462;
f32 m502;
f32 m542;
f32 m370;
f32 m386;
f32 m404;
f32 m424;
f32 m463;
f32 m503;
f32 m543;
v4f m371;
v4f m389;
v4f m407;
v4f m427;
v4f m466;
v4f m506;
v4f m546;
f32 m372;
f32 m390;
f32 m408;
f32 m428;
f32 m467;
f32 m507;
f32 m547;
u64 m429;
u64 m468;
u64 m508;
u64 m548;
u64 m552;
u32 m553;
void* m432;
void* m471;
void* m511;
void* m551;
void* m337;
void* m360;
void* m375;
void* m393;
void* m411;
void* m431;
void* m470;
void* m510;
void* m550;
u64 m850;
u64 m885;
u64 m921;
u64 m956;
if (v1 != 0) {
u64 t0 = (u64)((u64)(u64)a1 + 0x1B80ull);
u64 r1 = Fn_Init22E8A0(self, t0, a1, a2, v1, (u8*)&ret + 0x4, (u8*)&ret + 0x38);
if ((((u32)r1 >> 0) & 1) == 0) {
goto tail0;
} else {
At<u32>(locC, 0x18) = 0x1;
goto tail1;
}
} else {
goto tail0;
}
tail0:;
{
u64 t1 = (u64)((u64)(u64)a1 + 0x1B80ull);
u64 r2 = Fn_Init22E8A0(self, t1, a1, a2, v0, (u8*)&ret + 0x4, (u8*)&ret + 0x38);
if ((((u32)r2 >> 0) & 1) != 0) {
At<u32>(locC, 0x18) = 0x0;
goto tail1;
}
m956 = r2;
goto tail23;
}
tail1:;
{
u64 v2 = At<u64>(a1, 0xF30);
ret.mUnk00 = 0x2;
u32 v3 = At<u32>(a1, 0x0);
u64 v4 = At<u64>((void*)v2, 0x0);
u64 v5 = At<u64>((void*)v4, 0x18);
new ((locD0 + 0xE30)) Result(((Result (*)(u64))v5)(v2));
f64 v6 = At<f64>(locD0, 0xE30);
f32 v7 = At<f32>(G_71013BE8C0, 0);
u32 v8 = At<u32>(locD0, 0xE38);
u32 v9 = At<u32>(locD0, 0xE44);
f32 v10 = At<f32>(G_71013BEAF8, 0);
f32 t2 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)), 1);
At<f32>(locC, 0x0) = v7;
f64 t3 = __builtin_bit_cast(f64, (u64)v8);
u64 v11 = At<u64>(a1, 0xF70);
At<u32>(locC, 0x14) = 0x0;
At<u32>(locC, 0x10) = v3;
u64 v12 = At<u64>(G_71013BFA94, 0);
At<u64>(locC, 0x44) = v12;
At<u64>(locC, 0x4) = v11;
u32 v13 = At<u32>(G_71013BFA94, 0x8);
At<u32>(locC, 0x40) = v13;
f32 t4 = t2 + v7;
f64 t5 = __builtin_bit_cast(f64, (u64)v9);
v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)), 1);
f64 v14 = At<f64>(locD0, 0xE3C);
v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0))), 1));
v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), t6)), vdup_n_f32(0));
v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
u64 v15 = At<u64>(locD0, 0xE30);
u64 v16 = At<u64>(locD0, 0xE38);
At<f64>(locD0, 0xE3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0);
v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t6), 1));
v4f t11 = vsetq_lane_f32(0.0f, t9, 1);
At<void*>(locC, 0x5C) = (locD0 + 0x30);
At<void*>(locC, 0x54) = (locD0 + 0xC);
At<void*>(locC, 0x4C) = (locD0 + 0x958);
v4f t12 = vmaxq_f32(t7, t10);
v4f t13 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t10);
f64 v17 = At<f64>(a1, 0xEF0);
u64 t14 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0));
f32 t15 = vgetq_lane_f32(t12, 2);
At<f64>(locD0, 0xE30) = vgetq_lane_f64(vreinterpretq_f64_f32(t13), 0);
f32 t16 = (f32)v17;
f32 t17 = __builtin_bit_cast(f32, (u32)t14);
u64 t18 = (u64)(t14 >> 32);
f32 v18 = At<f32>(G_71013BE964, 0);
f32 t19 = __builtin_bit_cast(f32, (u32)t18);
u64 t20 = (u64)((u64)(u64)((locD0 + 0xE30)) | 0x8ull);
At<f32>((void*)t20, 0x0) = vgetq_lane_f32(t13, 2);
u64 v19 = At<u64>(locD0, 0xE30);
u64 v20 = At<u64>(locD0, 0xE38);
f32 t21 = t17 + 0.0f;
f32 t22 = t15 + 0.0f;
f32 t23 = t19 + v18;
v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 1);
v4f t26 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, t25)), vdup_n_f32(0));
v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t24, 1);
f64 v21 = At<f64>(a1, 0xEE8);
v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0), vreinterpretq_u64_f32(t8), 1));
f64 v22 = At<f64>(a1, 0xEF8);
f32 t29 = (f32)v21;
f32 t30 = (f32)v22;
At<f64>(locD0, 0xE3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t27, 2);
v4f t32 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), t31);
At<f32>((void*)t20, 0x0) = vgetq_lane_f32(t32, 2);
v4f t33 = vmaxq_f32(t28, t31);
At<f64>(locD0, 0xE30) = vgetq_lane_f64(vreinterpretq_f64_f32(t32), 0);
At<f32>(locD0, 0xE44) = vgetq_lane_f32(t33, 2);
At<void*>(locC, 0x34) = (locD0 + 0x54);
At<void*>(locC, 0x2C) = (locD0 + 0xBC0);
At<void*>(locC, 0x24) = (locD0 + 0x97C);
u64 t34 = (u64)((u64)(u64)self + 0x4120ull);
At<u64>(locC, 0x1C) = t34;
v4f l0 = t33;
f32 l1 = v10;
f32 l2 = t29;
f32 l3 = t16;
f32 l4 = t30;
f32 l5 = 0.0f;
v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(__builtin_bit_cast(u64, -3.186185958767647e-58)), vcreate_u64(__builtin_bit_cast(u64, 0.0))));
f32 l7 = v18;
u64 l8 = (u64)(u64)G_7101827000;
u64 l9 = v11;
u64 l10 = (u64)(u64)G_7101827000;
u64 l11 = (u64)v3;
u64 l12 = 0x90;
for (;;) {
u64 v23 = (u64)(s32)ret.mUnk38;
u64 v24 = At<u64>(&ret, 0x9A0);
if (!((u32)v23 == 0)) {
u64 v25 = At<u64>(&ret, 0x78);
u64 t35 = (u64)(v25 + (v23 << 3));
v4f l13 = l0;
f32 l14 = vgetq_lane_f32(l6, 0);
u64 l15 = 0x0;
u64 l16 = 0xFFFFFFFF;
u64 l17 = v25;
for (;;) {
u32 v26 = At<u32>((void*)l17, 0x0);
u32 v27 = At<u32>((void*)l17, 0x4);
u64 t36 = (u64)(s32)v26;
u32 t37 = (u32)(v27 - (u32)t36);
f32 m16;
u32 m19;
u64 m23;
u64 m24;
if (((u32)((u32)t36 + 0x1u) != 0) ? t37 > 0x7FFFFFFEu : 1) {
m16 = 3.4028234663852886e+38f;
m19 = 0x0;
m23 = JUNK_X(2);
m24 = JUNK_X(5);
} else {
u64 t38 = (u64)((u64)((u64)v24 + 0x48) + (u64)(s64)(s32)(u32)t36 * (u64)(s64)(s32)(u32)l12);
f32 m10;
u32 m13;
u64 m14;
u64 m15;
f32 l18 = 3.4028234663852886e+38f;
u64 l19 = t38;
u64 l20 = 0x0;
u64 l21 = 0x0;
u64 l22 = 0xFFFFFFFFFFFFFFFF;
for (;;) {
u64 t39 = (u64)(l21 + t36);
u32 v28 = At<u32>((void*)l19, -0x18);
u64 t40 = (u64)(v24 + t39 * l12);
u64 t41 = (u64)((v28 == (u32)l11) ? (u64)((u64)l19 - 0x48) : l19);
u64 t42 = (u64)((v28 != (u32)l11) ? t40 : l19);
u64 t43 = (u64)(t41 + 0x14ull);
u64 t44 = (u64)(t41 + 0x18ull);
u32 v29 = (u32)At<u8>((void*)t42, 0x44);
u64 t45 = (u64)((v29 == 0x0u) ? t43 : t44);
f32 v30 = At<f32>((void*)t45, 0x0);
f32 t46 = (v30 < l18) ? v30 : l18;
u32 t47 = (u32)((v30 < l18) ? (u32)(u64)((u64)l22 + 0x1) : (u32)l20);
if ((u64)((u64)l22 + 0x1) < (u64)t37) {
f32 nl18 = t46;
u64 nl19 = (u64)((u64)l19 + 0x90);
u64 nl20 = (u64)t47;
u64 nl21 = (u64)((u64)l21 + 0x1);
u64 nl22 = (u64)((u64)l22 + 0x1);
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
m10 = t46;
m13 = t47;
m14 = t44;
m15 = t43;
break;
}
}
m16 = m10;
m19 = m13;
m23 = m14;
m24 = m15;
}
m25 = m16;
m27 = l14;
m53 = l17;
m40 = m19;
m38 = t35;
m36 = l15;
m39 = l16;
m51 = l12;
m37 = (u8*)v24 + 0x48;
m52 = v24;
m49 = l11;
m46 = l8;
m48 = l10;
m28 = l1;
m45 = m23;
m47 = l9;
m50 = m24;
m29 = l2;
m30 = l3;
m31 = l4;
m34 = l7;
m33 = l6;
goto tail2;
}
}
m159 = 0xFFFFFFFF;
m157 = l12;
m158 = v24;
m155 = l11;
m152 = l8;
m154 = l10;
m133 = vgetq_lane_f32(l6, 0);
m134 = l1;
m151 = JUNK_X(2);
m153 = l9;
m156 = JUNK_X(5);
m135 = l2;
m136 = l3;
m137 = l4;
m140 = l7;
m139 = l6;
goto tail4;
}
}
tail2:;
{
f32 m54;
u64 m55;
u64 m56;
if (!(m25 > m27)) {
m54 = m27;
m55 = m36;
m56 = m39;
} else {
u32 v31 = At<u32>((void*)m53, 0x0);
m54 = m25;
m55 = (u64)m40;
m56 = (u64)v31;
}
m85 = m53;
m70 = m38;
m57 = m25;
m59 = m54;
m68 = m55;
m71 = m56;
m83 = m51;
m69 = m37;
m84 = m52;
m81 = m49;
m78 = m46;
m80 = m48;
m60 = m28;
m77 = m45;
m79 = m47;
m82 = m50;
m61 = m29;
m62 = m30;
m63 = m31;
m66 = m34;
m65 = m33;
goto tail3;
}
tail3:;
{
u64 m121;
u64 m122;
f32 m119;
u64 m128;
u64 m129;
if ((u8*)((u64)m85 + 0x8) != (u8*)m70) {
u64 m108;
u64 m109;
f32 m106;
u64 m115;
u64 m116;
f32 l23 = m57;
f32 l24 = m59;
u64 l25 = m68;
u64 l26 = m71;
u64 l27 = (u64)((u64)m85 + 0x8);
for (;;) {
u32 v32 = At<u32>((void*)l27, 0x0);
u32 v33 = At<u32>((void*)l27, 0x4);
u64 t48 = (u64)(s32)v32;
u32 t49 = (u32)(v33 - (u32)t48);
f32 m92;
u32 m95;
u64 m99;
u64 m100;
if (((u32)((u32)t48 + 0x1u) != 0) ? t49 > 0x7FFFFFFEu : 1) {
m92 = 3.4028234663852886e+38f;
m95 = 0x0;
m99 = JUNK_X(2);
m100 = JUNK_X(5);
} else {
u64 t50 = (u64)((u64)(u64)m69 + (u64)(s64)(s32)(u32)t48 * (u64)(s64)(s32)(u32)m83);
f32 m86;
u32 m89;
u64 m90;
u64 m91;
f32 l28 = 3.4028234663852886e+38f;
u64 l29 = t50;
u64 l30 = 0x0;
u64 l31 = 0x0;
u64 l32 = 0xFFFFFFFFFFFFFFFF;
for (;;) {
u64 t51 = (u64)(l31 + t48);
u32 v34 = At<u32>((void*)l29, -0x18);
u64 t52 = (u64)(m84 + t51 * m83);
u64 t53 = (u64)((v34 == (u32)m81) ? (u64)((u64)l29 - 0x48) : l29);
u64 t54 = (u64)((v34 != (u32)m81) ? t52 : l29);
u64 t55 = (u64)(t53 + 0x14ull);
u64 t56 = (u64)(t53 + 0x18ull);
u32 v35 = (u32)At<u8>((void*)t54, 0x44);
u64 t57 = (u64)((v35 == 0x0u) ? t55 : t56);
f32 v36 = At<f32>((void*)t57, 0x0);
f32 t58 = (v36 < l28) ? v36 : l28;
u32 t59 = (u32)((v36 < l28) ? (u32)(u64)((u64)l32 + 0x1) : (u32)l30);
if ((u64)((u64)l32 + 0x1) < (u64)t49) {
f32 nl28 = t58;
u64 nl29 = (u64)((u64)l29 + 0x90);
u64 nl30 = (u64)t59;
u64 nl31 = (u64)((u64)l31 + 0x1);
u64 nl32 = (u64)((u64)l32 + 0x1);
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
m86 = t58;
m89 = t59;
m90 = t56;
m91 = t55;
break;
}
}
m92 = m86;
m95 = m89;
m99 = m90;
m100 = m91;
}
f32 m101;
u64 m102;
u64 m103;
if (!(m92 > l24)) {
m101 = l24;
m102 = l25;
m103 = l26;
} else {
u32 v37 = At<u32>((void*)l27, 0x0);
m101 = m92;
m102 = (u64)m95;
m103 = (u64)v37;
}
if ((u8*)((u64)l27 + 0x8) != (u8*)m70) {
f32 nl23 = m92;
f32 nl24 = m101;
u64 nl25 = m102;
u64 nl26 = m103;
u64 nl27 = (u64)((u64)l27 + 0x8);
l23 = nl23;
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
} else {
m108 = m102;
m109 = m103;
m106 = m101;
m115 = m99;
m116 = m100;
break;
}
}
m121 = m108;
m122 = m109;
m119 = m106;
m128 = m115;
m129 = m116;
} else {
m121 = m68;
m122 = m71;
m119 = m59;
m128 = m77;
m129 = m82;
}
u32 t60 = (u32)((u32)m121 + (u32)m122);
m159 = t60;
m157 = m83;
m158 = m84;
m155 = m81;
m152 = m78;
m154 = m80;
m133 = m119;
m134 = m60;
m151 = m128;
m153 = m79;
m156 = m129;
m135 = m61;
m136 = m62;
m137 = m63;
m140 = m66;
m139 = m65;
goto tail4;
}
tail4:;
{
u64 t61 = (u64)(m158 + (u64)(s64)(s32)m159 * (u64)(s64)(s32)(u32)m157);
u32 v38 = At<u32>((void*)t61, 0x30);
u64 m160;
if (v38 == (u32)m155) {
u64 t62 = (u64)(t61 + 0x48ull);
m160 = t62;
} else {
m160 = t61;
}
m182 = m152;
m188 = m160;
m184 = m154;
m163 = m133;
m164 = m134;
m181 = m151;
m183 = m153;
m185 = m155;
m186 = m156;
m187 = m157;
m165 = m135;
m166 = m136;
m167 = m137;
m170 = m140;
m169 = m139;
goto tail5;
}
tail5:;
{
u32 v39 = At<u32>((void*)m182, 0x610);
u32 v40 = At<u32>((void*)m188, 0x2C);
if ((u32)(v40 & v39) != 0) {
m217 = m188;
m210 = m181;
m212 = m183;
m214 = m185;
m215 = m186;
m216 = m187;
m192 = m163;
m193 = m164;
m194 = m165;
m195 = m166;
m196 = m167;
m199 = m170;
m198 = m169;
goto tail6;
}
u32 v41 = At<u32>((void*)m184, 0x62C);
if ((u32)(v41 & v40) != 0) {
m217 = m188;
m210 = m181;
m212 = m183;
m214 = m185;
m215 = m186;
m216 = m187;
m192 = m163;
m193 = m164;
m194 = m165;
m195 = m166;
m196 = m167;
m199 = m170;
m198 = m169;
goto tail6;
}
u32 v42 = (u32)At<u8>((void*)m188, 0x44);
f32 t63 = m163 + m164;
u64 t64 = (u64)((v42 == 0x0u) ? 0x8ull : 0x38ull);
u64 t65 = (u64)((v42 == 0x0u) ? (u64)((u64)m188 + 0x8) : (u64)((u64)m188 + 0x38));
u64 t66 = (u64)((u8*)m188) + t64;
f32 v43 = At<f32>((void*)t66, 0x0);
f32 t67 = t63 * v43;
f32 v44 = At<f32>((void*)t65, 0x4);
f32 v45 = At<f32>((void*)t65, 0x8);
f32 t68 = t63 * v44;
f32 t69 = t63 * v45;
m343 = m185;
m320 = t67;
m313 = t68;
m312 = t69;
m317 = m165;
m318 = m166;
m319 = m167;
m341 = m183;
m344 = m186;
m345 = m187;
m339 = self;
m326 = m170;
m316 = m164;
m325 = m169;
m337 = a3;
goto tail10;
}
tail6:;
{
u32 v46 = At<u32>((void*)m217, 0x30);
if ((u32)(v46 + 0x1u) == 0) {
m307 = m214;
m287 = m194;
m288 = m195;
m289 = m196;
m305 = m212;
m308 = m215;
m309 = m216;
m292 = m199;
m286 = m193;
m291 = m198;
goto tail9;
}
u64 t70 = (u64)((u64)v46 & 0x7FFull);
u64 t71 = (u64)((u64)(u64)self + (t70 << 3));
u64 v47 = At<u64>((void*)t71, 0x10);
if (v47 == 0) {
m307 = m214;
m287 = m194;
m288 = m195;
m289 = m196;
m305 = m212;
m308 = m215;
m309 = m216;
m292 = m199;
m286 = m193;
m291 = m198;
goto tail9;
}
u32 v48 = At<u32>((void*)v47, 0x0);
if (v48 != v46) {
m307 = m214;
m287 = m194;
m288 = m195;
m289 = m196;
m305 = m212;
m308 = m215;
m309 = m216;
m292 = m199;
m286 = m193;
m291 = m198;
goto tail9;
}
u64 v49 = At<u64>((void*)v47, 0x168);
if (!(v49 == 0)) {
f64 v50 = At<f64>((void*)v47, 0xDF0);
f64 v51 = At<f64>((void*)v47, 0xEE8);
f64 t72 = v50 - v51;
f64 v52 = At<f64>((void*)v47, 0xDF8);
f64 v53 = At<f64>((void*)v47, 0xEF0);
f32 v54 = At<f32>((void*)v47, 0xE0C);
f32 v55 = At<f32>((void*)v47, 0xE10);
f32 t73 = v54 + v54;
f32 t74 = v55 + v55;
f64 t75 = v52 - v53;
f64 v56 = At<f64>((void*)v47, 0xE00);
f64 v57 = At<f64>((void*)v47, 0xEF8);
f32 v58 = At<f32>((void*)v47, 0xE14);
f32 t76 = v58 + v58;
f32 t77 = v54 * t73;
f32 t78 = t73 * v55;
f32 t79 = v55 * t74;
f32 t80 = (f32)t72;
f64 t81 = v56 - v57;
f32 v59 = At<f32>((void*)v47, 0xE08);
f32 t82 = 1.0f - t77;
f32 t83 = (f32)t75;
f32 t84 = v59 * t73;
f32 t85 = v59 * t74;
f32 t86 = v59 * t76;
f32 t87 = t73 * v58;
f32 t88 = t74 * v58;
f32 t89 = v58 * t76;
f32 t90 = 1.0f - t79;
f32 t91 = (f32)t81;
f32 t92 = t90 - t89;
f32 t93 = t78 - t86;
f32 t94 = t87 + t85;
f32 t95 = t78 + t86;
f32 t96 = t82 - t89;
f32 t97 = t88 - t84;
f32 t98 = t87 - t85;
f32 t99 = t84 + t88;
f32 t100 = t82 - t79;
At<f32>(locD0, 0x0) = t92;
At<f32>(locD0, 0x4) = t93;
At<f32>(locD0, 0x8) = t94;
At<f32>(locD0, 0xC) = t80;
At<f32>(locD0, 0x10) = t95;
At<f32>(locD0, 0x14) = t96;
At<f32>(locD0, 0x18) = t97;
At<f32>(locD0, 0x1C) = t83;
At<f32>(locD0, 0x20) = t98;
At<f32>(locD0, 0x24) = t99;
At<f32>(locD0, 0x28) = t100;
At<f32>(locD0, 0x2C) = t91;
u64 v60 = At<u64>((void*)v49, 0x0);
u64 v61 = At<u64>((void*)v60, 0x10);
new ((locD0 + 0xC14)) Result(((Result (*)(u64, void*, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v61)(v49, (locD0 + 0x0), m210, m212, m214, m215, m216, t80, t83, t91, t95, t100, t98, t79, t99));
f32 v62 = At<f32>(locD0, 0xC14);
At<f32>(locC, 0xB4) = v62;
u64 v63 = At<u64>((void*)v47, 0x168);
f32 v64 = At<f32>(locD0, 0xC1C);
u64 v65 = At<u64>((void*)v63, 0x0);
f32 v66 = At<f32>(locD0, 0xC20);
u64 v67 = At<u64>((void*)v65, 0x20);
At<f32>(locC, 0xA4) = v64;
f32 v68 = At<f32>(locD0, 0xC28);
At<f32>(locC, 0x94) = v68;
u64 r5 = ((u64 (*)(u64, f32))v67)(v63, v68);
u64 v69 = At<u64>((void*)v47, 0x168);
f32 m225;
f32 m227;
if ((u32)r5 == 0x6u) {
f32 v70 = At<f32>((void*)v69, 0x30);
At<f32>(locD0, 0xC14) = v70;
f32 v71 = At<f32>((void*)v69, 0x40);
f32 v72 = At<f32>((void*)v69, 0x50);
At<f32>(locD0, 0xC18) = v71;
At<f32>(locD0, 0xC1C) = v72;
Floats3f r6 = Fn_Mtx34MulPoint((locD0 + 0x0), (locD0 + 0xC14));
m225 = r6.f0;
m227 = r6.f2;
} else {
u64 v73 = At<u64>((void*)v69, 0x0);
u64 v74 = At<u64>((void*)v73, 0x20);
u64 r7 = ((u64 (*)(u64))v74)(v69);
f32 m219;
f32 m221;
if ((u32)r7 != 0x7u) {
f32 v75 = At<f32>(locC, 0xB4);
f32 t101 = v75 + v66;
f32 v76 = At<f32>(locC, 0xA4);
f32 v77 = At<f32>(locC, 0x94);
f32 t102 = v76 + v77;
f32 t103 = t101 * 0.5f;
f32 t104 = t102 * 0.5f;
m219 = t103;
m221 = t104;
} else {
u64 v78 = At<u64>((void*)v47, 0x168);
u64 v79 = At<u64>((void*)v78, 0x0);
u64 v80 = At<u64>((void*)v79, 0x38);
Floats3f r8 = ((Floats3f (*)(u64, void*))v80)(v78, (locD0 + 0x0));
m219 = r8.f0;
m221 = r8.f2;
}
m225 = m219;
m227 = m221;
}
m231 = m225;
m239 = m227;
m234 = m192;
m235 = m193;
m236 = m194;
m237 = m195;
m238 = m196;
m242 = m199;
m241 = m198;
goto tail7;
}
m343 = m214;
m320 = 0.0f;
m313 = 0.0f;
m312 = 0.0f;
m317 = m194;
m318 = m195;
m319 = m196;
m341 = m212;
m344 = m215;
m345 = m216;
m339 = self;
m326 = m199;
m316 = m193;
m325 = m198;
m337 = a3;
goto tail10;
}
tail7:;
{
f32 v81 = At<f32>(a3, 0xC);
f32 t105 = v81 - m231;
u32 v82 = At<u32>(locC, 0x10);
u64 v83 = At<u64>(locC, 0x4);
u32 t106 = __builtin_bit_cast(u32, t105);
v4f m258;
f32 m256;
f32 m259;
if ((u32)(0x7F800000u & (u32)~t106) == 0) {
m258 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m256 = 0.0f;
m259 = 0.0f;
} else {
f32 v84 = At<f32>(a3, 0x2C);
f32 t107 = v84 - m239;
u32 t108 = __builtin_bit_cast(u32, t107);
v4f m253;
f32 m251;
f32 m254;
if ((u32)(0x7F800000u & (u32)~t108) == 0) {
m253 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m251 = 0.0f;
m254 = 0.0f;
} else {
f32 t109 = __builtin_elementwise_fma(t105, t105, 0.0f);
f32 v85 = At<f32>(G_71013BE960, 0);
f32 t110 = __builtin_elementwise_fma(t107, t107, t109);
v4f m249;
f32 m247;
f32 m250;
if (!(t110 >= v85)) {
m249 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m247 = 0.0f;
m250 = 0.0f;
} else {
v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t112 = __builtin_bit_cast(f64, (u64)t108);
v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t111)), vdup_n_f32(0));
v4f t114 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t112, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t111), 1));
v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t112, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t112, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t116 = vcombine_f32(vget_low_f32(vaddq_f32(t115, t113)), vdup_n_f32(0));
v4f t117 = vcombine_f32(vpadd_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
v4f t118 = vcombine_f32(vrsqrte_f32(vget_low_f32(t117)), vdup_n_f32(0));
v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));
v4f t123 = vcombine_f32(vrsqrts_f32(vget_low_f32(t117), vget_low_f32(t122)), vdup_n_f32(0));
v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
v4f t125 = vmulxq_laneq_f32(t114, t124, 0);
f32 t126 = vgetq_lane_f32(t125, 2);
f32 t127 = vgetq_lane_f32(t125, 1);
m249 = t125;
m247 = t127;
m250 = t126;
}
m253 = m249;
m251 = m247;
m254 = m250;
}
m258 = m253;
m256 = m251;
m259 = m254;
}
m266 = m234;
m267 = m235;
m271 = m258;
m263 = m256;
m272 = m259;
m281 = v82;
m268 = m236;
m269 = m237;
m270 = m238;
m279 = v83;
m275 = m242;
m274 = m241;
goto tail8;
}
tail8:;
{
f32 v86 = self->mUnk00;
f32 t128 = v86 * 50.0f;
f32 t129 = m266 + m267;
f32 t130 = t128 - t129;
f32 t131 = (t130 >= 0.0f) ? t129 : t128;
f32 t132 = vgetq_lane_f32(m271, 0) * t131;
f32 t133 = m263 * t131;
f32 t134 = m272 * t131;
m343 = (u64)m281;
m320 = t132;
m313 = t133;
m312 = t134;
m317 = m268;
m318 = m269;
m319 = m270;
m341 = m279;
m344 = JUNK_X(5);
m345 = JUNK_X(6);
m339 = self;
m326 = m275;
m316 = m267;
m325 = m274;
m337 = a3;
goto tail10;
}
tail9:;
{
m343 = m307;
m320 = 0.0f;
m313 = 0.0f;
m312 = 0.0f;
m317 = m287;
m318 = m288;
m319 = m289;
m341 = m305;
m344 = m308;
m345 = m309;
m339 = self;
m326 = m292;
m316 = m286;
m325 = m291;
m337 = a3;
goto tail10;
}
tail10:;
{
u64 v87 = At<u64>(&ret, 0x4);
u64 v88 = At<u64>(&ret, 0xC);
At<u32>(locD0, 0x0) = (u32)m343;
u64 v89 = At<u64>(&ret, 0x14);
u64 v90 = At<u64>(&ret, 0x1C);
u64 v91 = At<u64>(&ret, 0x24);
u64 v92 = At<u64>(&ret, 0x2C);
At<u32>(locD0, 0xC14) = 0x0;
u32 v93 = At<u32>(locD0, 0xE38);
u64 t135 = (u64)((u64)v93 | 0x3F80000000000000ull);
u32 v94 = At<u32>(locD0, 0xE44);
f32 t136 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 3);
f32 t137 = m320 + t136;
f32 t138 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 3);
f32 t139 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 3);
f32 t140 = m313 + t138;
f32 t141 = m312 + t139;
f64 t142 = __builtin_bit_cast(f64, t135);
u64 t143 = (u64)((u64)v94 | 0x3F80000000000000ull);
u64 v95 = At<u64>(locC, 0x1C);
v4f t144 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t140, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), 3);
v4f t145 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t137, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 3);
At<u64>(locC, 0x64) = (u64)__builtin_bit_cast(u32, t140);
At<u64>(locC, 0x6C) = 0x0;
At<u64>(locC, 0x74) = (u64)__builtin_bit_cast(u32, t137);
At<u64>(locC, 0x7C) = 0x0;
f64 v96 = At<f64>(locD0, 0xE30);
f64 v97 = At<f64>(locD0, 0xE3C);
f32 t146 = t137 + m317;
v4f t147 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t141, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))), 3);
f32 t148 = t140 + m318;
v4f t149 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t142, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v96, vdupq_n_f64(0), 0))), 1));
f64 t150 = __builtin_bit_cast(f64, t143);
At<u64>(locC, 0x84) = (u64)__builtin_bit_cast(u32, t141);
At<u64>(locC, 0x8C) = 0x0;
At<u64>(locC, 0x94) = vgetq_lane_u64(vreinterpretq_u64_f32(t147), 0);
At<u64>(locC, 0x9C) = vgetq_lane_u64(vreinterpretq_u64_f32(t147), 1);
f32 t151 = t141 + m319;
At<u64>(locC, 0xA4) = vgetq_lane_u64(vreinterpretq_u64_f32(t144), 0);
At<u64>(locC, 0xAC) = vgetq_lane_u64(vreinterpretq_u64_f32(t144), 1);
At<u64>(locC, 0xB4) = vgetq_lane_u64(vreinterpretq_u64_f32(t145), 0);
At<u64>(locC, 0xBC) = vgetq_lane_u64(vreinterpretq_u64_f32(t145), 1);
v4f t152 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t150, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v97, vdupq_n_f64(0), 0))), 1));
v4f t153 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), t145, 3);
v4f t154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 0), t144, 3);
v4f t155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t151, vdupq_n_f32(0), 0), 0), t147, 3);
v4f t156 = vmulq_f32(t153, t149);
v4f t157 = vmulq_f32(t153, t152);
v4f t158 = vmulq_f32(t154, t149);
v4f t159 = vmulq_f32(t154, t152);
v4f t160 = vmulq_f32(t155, t149);
v4f t161 = vmulq_f32(t155, t152);
v4f t162 = vminq_f32(t156, t157);
v4f t163 = vmaxq_f32(t156, t157);
v4f t164 = vextq_f32(t163, t163, 2);
v4f t165 = vminq_f32(t158, t159);
v4f t166 = vcombine_f32(vget_low_f32(vaddq_f32(t164, t163)), vdup_n_f32(0));
v4f t167 = vmaxq_f32(t158, t159);
v4f t168 = vextq_f32(t167, t167, 2);
v4f t169 = vminq_f32(t160, t161);
v4f t170 = vcombine_f32(vget_low_f32(vaddq_f32(t168, t167)), vdup_n_f32(0));
v4f t171 = vmaxq_f32(t160, t161);
v4f t172 = vextq_f32(t162, t162, 2);
v4f t173 = vcombine_f32(vget_low_f32(vaddq_f32(t172, t162)), vdup_n_f32(0));
v4f t174 = vextq_f32(t165, t165, 2);
v4f t175 = vcombine_f32(vget_low_f32(vaddq_f32(t174, t165)), vdup_n_f32(0));
v4f t176 = vextq_f32(t169, t169, 2);
v4f t177 = vextq_f32(t171, t171, 2);
v4f t178 = vcombine_f32(vpadd_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
v4f t179 = vcombine_f32(vpadd_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
v4f t180 = vcombine_f32(vget_low_f32(vaddq_f32(t176, t169)), vdup_n_f32(0));
v4f t181 = vcombine_f32(vget_low_f32(vaddq_f32(t177, t171)), vdup_n_f32(0));
v4f t182 = vcombine_f32(vpadd_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));
v4f t183 = vcombine_f32(vpadd_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));
v4f t184 = vcombine_f32(vpadd_f32(vget_low_f32(t180), vget_low_f32(t180)), vdup_n_f32(0));
v4f t185 = vcombine_f32(vzip1_f32(vget_low_f32(t178), vget_low_f32(t182)), vdup_n_f32(0));
v4f t186 = vcombine_f32(vzip1_f32(vget_low_f32(t179), vget_low_f32(t183)), vdup_n_f32(0));
At<f64>(locD0, 0xE24) = vgetq_lane_f64(vreinterpretq_f64_f32(t185), 0);
v4f t187 = vcombine_f32(vpadd_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
At<f64>(locD0, 0xE18) = vgetq_lane_f64(vreinterpretq_f64_f32(t186), 0);
At<f32>(locD0, 0xE20) = vgetq_lane_f32(t184, 0);
At<f32>(locD0, 0xE2C) = vgetq_lane_f32(t187, 0);
Fn_71001E1E60(v95, (locD0 + 0xE18), (locD0 + 0x0), m341, (locD0 + 0xC14), m344, m345);
u64 v98 = At<u64>(locC, 0xB4);
u64 v99 = At<u64>(locC, 0xBC);
u64 v100 = At<u64>(locC, 0xA4);
u64 v101 = At<u64>(locC, 0xAC);
u64 v102 = At<u64>(a1, 0xF90);
u64 v103 = At<u64>(locC, 0x44);
At<u64>(locD0, 0xE50) = v103;
At<u64>(locD0, 0x0) = v98;
At<u64>(locD0, 0x8) = v99;
At<u64>(locD0, 0x10) = v100;
At<u64>(locD0, 0x18) = v101;
u64 v104 = At<u64>(locC, 0x94);
u64 v105 = At<u64>(locC, 0x9C);
u64 t188 = (u64)((v102 == 0x0ull) ? v0 : v102);
u32 v106 = At<u32>(locC, 0x40);
At<u32>(locD0, 0xE58) = v106;
At<u64>(locD0, 0x20) = v104;
At<u64>(locD0, 0x28) = v105;
u64 v107 = At<u64>(locC, 0x64);
u64 v108 = At<u64>(locC, 0x6C);
u64 v109 = At<u64>(locC, 0x74);
u64 v110 = At<u64>(locC, 0x7C);
At<u32>(locD0, 0xE4C) = 0x3E5C28F6;
At<u32>(locD0, 0xC) = (u32)v109;
f32 t189 = __builtin_bit_cast(f32, (u32)v107) + m326;
At<f32>(locD0, 0x1C) = t189;
u64 v111 = At<u64>(locC, 0x84);
u64 v112 = At<u64>(locC, 0x8C);
At<u32>(locD0, 0x2C) = (u32)v111;
u64 r10 = Fn_710022ECF0(m339, (locD0 + 0xC14), a1, (locD0 + 0x0), t188, (locD0 + 0xE50), (locD0 + 0xE4C));
u64 m348;
if ((u32)r10 == 0x1u) {
u64 v113 = At<u64>(locC, 0x64);
u64 v114 = At<u64>(locC, 0x6C);
u64 v115 = At<u64>(locC, 0x74);
u64 v116 = At<u64>(locC, 0x7C);
f32 v117 = At<f32>(locC, 0x0);
u64 v118 = At<u64>(G_71013BFA88, 0);
u32 v119 = At<u32>(G_71013BFA88, 0x8);
At<u32>(locD0, 0xE4C) = 0x3E5C28F6;
f32 t190 = __builtin_bit_cast(f32, (u32)v113) + v117;
At<u64>(locD0, 0xE50) = v118;
At<u32>(locD0, 0xE58) = v119;
u64 v120 = At<u64>(locC, 0xA4);
u64 v121 = At<u64>(locC, 0xAC);
u64 v122 = At<u64>(locC, 0xB4);
u64 v123 = At<u64>(locC, 0xBC);
v4f t191 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), 3);
v4f t192 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t190, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), 3);
u64 v124 = At<u64>(locC, 0x84);
u64 v125 = At<u64>(locC, 0x8C);
u64 v126 = At<u64>(locC, 0x94);
u64 v127 = At<u64>(locC, 0x9C);
v4f t193 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), 3);
At<u64>(locD0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t191), 0);
At<u64>(locD0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t191), 1);
At<u64>(locD0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t192), 0);
At<u64>(locD0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t192), 1);
At<u64>(locD0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t193), 0);
At<u64>(locD0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t193), 1);
u64 r11 = Fn_710022ECF0(m339, (locD0 + 0xC14), a1, (locD0 + 0x0), t188, (locD0 + 0xE50), (locD0 + 0xE4C));
m348 = r11;
} else {
m348 = r10;
}
m358 = m348;
m352 = m316;
m357 = m326;
m355 = m319;
m354 = m318;
m353 = m317;
m356 = m325;
m361 = m339;
m360 = m337;
goto tail11;
}
tail11:;
{
if ((u32)m358 != 0x2u) {
m376 = m361;
m367 = m352;
m368 = m353;
m369 = m354;
m370 = m355;
m371 = m356;
m372 = m357;
m375 = m360;
goto tail12;
}
f32 v128 = At<f32>(locD0, 0xE4C);
if (!(v128 >= m352)) {
m376 = m361;
m367 = m352;
m368 = m353;
m369 = m354;
m370 = m355;
m371 = m356;
m372 = m357;
m375 = m360;
goto tail12;
}
At<f32>(locC, 0xB4) = m352;
f32 v129 = At<f32>(G_71013BEE80, 0);
f32 t194 = v128 + v129;
f32 v130 = At<f32>(locD0, 0xE50);
f32 v131 = At<f32>(locD0, 0xE54);
f32 t195 = t194 * v130;
f32 v132 = At<f32>(locD0, 0xE58);
f32 t196 = t194 * v131;
f32 t197 = t194 * v132;
Fn_memcpy((locD0 + 0xBE0), (locD0 + 0x0), 0x30, 0x0, 0x0);
f32 v133 = At<f32>(locD0, 0xBEC);
f32 t198 = t195 + v133;
f32 v134 = At<f32>(locD0, 0xBFC);
f32 t199 = t196 + v134;
At<f32>(locD0, 0xBEC) = t198;
f32 v135 = At<f32>(locD0, 0xC0C);
At<f32>(locD0, 0xBFC) = t199;
f32 t200 = t197 + v135;
f32 v136 = At<f32>(locC, 0xB4);
At<f32>(locD0, 0xC0C) = t200;
m394 = m361;
m383 = v136;
m384 = m353;
m385 = m354;
m386 = m355;
m389 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(m356), 0), vdupq_n_f64(0), 0));
m390 = m357;
m393 = m360;
goto tail13;
}
tail12:;
{
u64 v137 = At<u64>(locC, 0xB4);
u64 v138 = At<u64>(locC, 0xBC);
At<u64>(locD0, 0xBE0) = v137;
At<u64>(locD0, 0xBE8) = v138;
u64 v139 = At<u64>(locC, 0xA4);
u64 v140 = At<u64>(locC, 0xAC);
At<u64>(locD0, 0xBF0) = v139;
At<u64>(locD0, 0xBF8) = v140;
u64 v141 = At<u64>(locC, 0x94);
u64 v142 = At<u64>(locC, 0x9C);
At<u64>(locD0, 0xC00) = v141;
At<u64>(locD0, 0xC08) = v142;
m394 = m376;
m383 = m367;
m384 = m368;
m385 = m369;
m386 = m370;
m389 = m371;
m390 = m372;
m393 = m375;
goto tail13;
}
tail13:;
{
u64 v143 = At<u64>(locC, 0x5C);
At<u32>(locD0, 0x0) = 0x0;
At<u8>(locD0, 0x4) = 0x0;
u64 v144 = At<u64>(a1, 0xF90);
At<u32>(locD0, 0x8) = 0x0;
At<u32>(locD0, 0x48) = 0x0;
At<u8>(locD0, 0x4C) = 0x0;
At<u32>(locD0, 0x50) = 0x0;
At<u32>(locD0, 0x970) = 0x0;
At<u8>(locD0, 0x974) = 0x0;
At<u32>(locD0, 0x978) = 0x0;
At<u32>(locD0, 0xBD8) = 0xFFFFFFFF;
At<u64>((void*)v143, 0x0) = 0x0;
At<u64>((void*)v143, 0x8) = 0x0;
u64 v145 = At<u64>(locC, 0x54);
At<u64>(locD0, 0x40) = v145;
u64 v146 = At<u64>(locC, 0x4C);
At<u64>((void*)v146, 0x0) = 0x0;
At<u64>((void*)v146, 0x8) = 0x0;
u64 v147 = At<u64>(locC, 0x34);
At<u64>(locD0, 0x968) = v147;
u64 v148 = At<u64>(locC, 0x2C);
At<u64>((void*)v148, 0x0) = 0x0;
At<u64>((void*)v148, 0x8) = 0x0;
u64 v149 = At<u64>(locC, 0x24);
At<u64>(locD0, 0xBD0) = v149;
if (v144 == 0) {
m415 = v144;
m412 = m394;
m401 = m383;
m402 = m384;
m403 = m385;
m404 = m386;
m407 = m389;
m408 = m390;
m411 = m393;
goto tail14;
} else {
u64 r13 = Fn_Init22E8A0(m394, (u64)(u64)(locD0 + 0xC14), a1, a2, v144, (locD0 + 0xBE0), (locD0 + 0x0));
u32 v150 = At<u32>(locC, 0x18);
u32 t201 = (u32)(v150 & (u32)r13);
if (((t201 >> 0) & 1) != 0) {
Floats4f r14 = Fn_memcpy((u8*)&ret + 0x4, (locD0 + 0xBE0), 0x30, 0x0, 0x0);
ret.mUnk38 = 0x0;
ret.mUnk40 = 0x0;
At<u32>(&ret, 0x68) = 0x0;
ret.mUnk80 = 0x0;
ret.mUnk88 = 0x0;
At<u32>(&ret, 0x990) = 0x0;
ret.mUnk9A8 = 0x0;
ret.mUnk9B0 = 0x0;
At<u32>(&ret, 0xBF8) = 0x0;
u64 r15 = Fn_7100099E70((locD0 + 0x0), (u8*)&ret + 0x38, r14.f0, r14.f1, r14.f2, r14.f3);
At<u32>(locC, 0x18) = 0x1;
m421 = m383;
m422 = m384;
m423 = m385;
m424 = m386;
m427 = m389;
m428 = m390;
m429 = r15;
m432 = m394;
m431 = m393;
goto tail15;
} else {
if ((((u32)r13 >> 0) & 1) != 0) {
m850 = r13;
goto tail19;
} else {
m415 = JUNK_X(4);
m412 = m394;
m401 = m383;
m402 = m384;
m403 = m385;
m404 = m386;
m407 = m389;
m408 = m390;
m411 = m393;
goto tail14;
}
}
}
}
tail14:;
{
Fn_memcpy((u8*)&ret + 0x4, (locD0 + 0xBE0), 0x30, JUNK_X(3), m415);
u64 r17 = Fn_Init22E8A0(m412, (u64)(u64)(locD0 + 0xC14), a1, a2, v0, (u8*)&ret + 0x4, (u8*)&ret + 0x38);
if ((((u32)r17 >> 0) & 1) == 0) {
ret.mUnk00 = 0x1;
m850 = r17;
goto tail19;
} else {
At<u32>(locC, 0x18) = 0x0;
m421 = m401;
m422 = m402;
m423 = m403;
m424 = m404;
m427 = m407;
m428 = m408;
m429 = r17;
m432 = m412;
m431 = m411;
goto tail15;
}
}
tail15:;
{
u64 v151 = At<u64>(locD0, 0xBC8);
u32 v152 = At<u32>(locC, 0x10);
u64 v153 = At<u64>(locC, 0x4);
u64 m452;
u32 m453;
u64 m450;
if (v151 != 0) {
u64 v154 = At<u64>(G_710182C348, 0x10);
u64 v155 = At<u64>(G_710182C348, 0);
u64 t202 = (u64)(v151 - v155);
u64 t203 = (u64)(t202 >> 17);
u64 t204 = (u64)(t203 & 0x7FFFFFFFFFF8ull);
u64 t205 = (u64)((u8*)v154) + t204;
u64 v156 = At<u64>((void*)t205, 0x0);
u64 v157 = At<u64>(G_710182C368, 0);
u64 t206 = (u64)((v156 == 0x0ull) ? v157 : v156);
u64 m442;
u32 m443;
u64 m440;
if (t206 == 0) {
m442 = v153;
m443 = v152;
m440 = t206;
} else {
u64 v158 = At<u64>((void*)t206, 0x0);
u64 v159 = At<u64>((void*)v158, 0x30);
u64 r18 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v159)(t206, v151, JUNK_X(2), v153, (u64)v152, JUNK_X(5), 0x90);
u64 v160 = At<u64>(locC, 0x4);
u32 v161 = At<u32>(locC, 0x10);
m442 = v160;
m443 = v161;
m440 = r18;
}
m452 = m442;
m453 = m443;
m450 = m440;
} else {
m452 = v153;
m453 = v152;
m450 = m429;
}
m472 = m452;
m473 = m453;
m460 = m421;
m461 = m422;
m462 = m423;
m463 = m424;
m466 = m427;
m467 = m428;
m468 = m450;
m471 = m432;
m470 = m431;
goto tail16;
}
tail16:;
{
u64 v162 = At<u64>(locD0, 0x960);
u64 m492;
u32 m493;
u64 m490;
if (v162 != 0) {
u64 v163 = At<u64>(G_710182C348, 0x10);
u64 v164 = At<u64>(G_710182C348, 0);
u64 t207 = (u64)(v162 - v164);
u64 t208 = (u64)(t207 >> 17);
u64 t209 = (u64)(t208 & 0x7FFFFFFFFFF8ull);
u64 t210 = (u64)((u8*)v163) + t209;
u64 v165 = At<u64>((void*)t210, 0x0);
u64 v166 = At<u64>(G_710182C368, 0);
u64 t211 = (u64)((v165 == 0x0ull) ? v166 : v165);
u64 m482;
u32 m483;
u64 m480;
if (t211 == 0) {
m482 = m472;
m483 = m473;
m480 = t211;
} else {
u64 v167 = At<u64>((void*)t211, 0x0);
u64 v168 = At<u64>((void*)v167, 0x30);
u64 r19 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v168)(t211, v162, JUNK_X(2), m472, (u64)m473, JUNK_X(5), 0x90);
u64 v169 = At<u64>(locC, 0x4);
u32 v170 = At<u32>(locC, 0x10);
m482 = v169;
m483 = v170;
m480 = r19;
}
m492 = m482;
m493 = m483;
m490 = m480;
} else {
m492 = m472;
m493 = m473;
m490 = m468;
}
m512 = m492;
m513 = m493;
m500 = m460;
m501 = m461;
m502 = m462;
m503 = m463;
m506 = m466;
m507 = m467;
m508 = m490;
m511 = m471;
m510 = m470;
goto tail17;
}
tail17:;
{
u64 v171 = At<u64>(locD0, 0x38);
u64 m530;
u64 m532;
u32 m533;
if (v171 != 0) {
u64 v172 = At<u64>(G_710182C348, 0x10);
u64 v173 = At<u64>(G_710182C348, 0);
u64 t212 = (u64)(v171 - v173);
u64 t213 = (u64)(t212 >> 17);
u64 t214 = (u64)(t213 & 0x7FFFFFFFFFF8ull);
u64 t215 = (u64)((u8*)v172) + t214;
u64 v174 = At<u64>((void*)t215, 0x0);
u64 v175 = At<u64>(G_710182C368, 0);
u64 t216 = (u64)((v174 == 0x0ull) ? v175 : v174);
u64 m520;
u64 m522;
u32 m523;
if (t216 == 0) {
m520 = t216;
m522 = m512;
m523 = m513;
} else {
u64 v176 = At<u64>((void*)t216, 0x0);
u64 v177 = At<u64>((void*)v176, 0x30);
u64 r20 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v177)(t216, v171, JUNK_X(2), m512, (u64)m513, JUNK_X(5), 0x90);
u64 v178 = At<u64>(locC, 0x4);
u32 v179 = At<u32>(locC, 0x10);
m520 = r20;
m522 = v178;
m523 = v179;
}
m530 = m520;
m532 = m522;
m533 = m523;
} else {
m530 = m508;
m532 = m512;
m533 = m513;
}
m540 = m500;
m541 = m501;
m542 = m502;
m543 = m503;
m546 = m506;
m547 = m507;
m548 = m530;
m552 = m532;
m553 = m533;
m551 = m511;
m550 = m510;
goto tail18;
}
tail18:;
{
u32 v180 = At<u32>(locC, 0x14);
u32 t217 = (u32)(v180 + 0x1u);
At<u32>(locC, 0x14) = t217;
u64 m818;
u64 m836;
if (t217 != 0x5u) {
f32 l33 = m540;
f32 l34 = m541;
f32 l35 = m542;
f32 l36 = m543;
f32 l37 = 0.0f;
v4f l38 = m546;
f32 l39 = m547;
u64 l40 = m548;
u64 l41 = (u64)(u64)G_7101827000;
u64 l42 = m552;
u64 l43 = (u64)(u64)G_7101827000;
u64 l44 = (u64)m553;
u64 l45 = 0x90;
for (;;) {
u64 v181 = (u64)(s32)ret.mUnk38;
u64 v182 = At<u64>(&ret, 0x9A0);
u32 m605;
f32 m591;
u64 m603;
u64 m604;
if ((u32)v181 == 0) {
m605 = 0xFFFFFFFF;
m591 = vgetq_lane_f32(l38, 0);
m603 = JUNK_X(2);
m604 = JUNK_X(5);
} else {
u64 v183 = At<u64>(&ret, 0x78);
u64 t218 = (u64)(v183 + (v181 << 3));
u64 m580;
u64 m581;
f32 m577;
u64 m587;
u64 m588;
f32 l46 = vgetq_lane_f32(l38, 0);
u64 l47 = l40;
u64 l48 = 0x0;
u64 l49 = 0xFFFFFFFF;
u64 l50 = v183;
for (;;) {
u32 v184 = At<u32>((void*)l50, 0x0);
u32 v185 = At<u32>((void*)l50, 0x4);
u64 t219 = (u64)(s32)v184;
u32 t220 = (u32)(v185 - (u32)t219);
f32 m562;
u32 m566;
u64 m564;
u64 m570;
u64 m571;
if (((u32)((u32)t219 + 0x1u) != 0) ? t220 > 0x7FFFFFFEu : 1) {
m562 = 3.4028234663852886e+38f;
m566 = 0x0;
m564 = l47;
m570 = JUNK_X(2);
m571 = JUNK_X(5);
} else {
u64 t221 = (u64)((u64)((u64)v182 + 0x48) + (u64)(s64)(s32)(u32)t219 * (u64)(s64)(s32)(u32)l45);
f32 m556;
u32 m559;
u64 m560;
u64 m561;
f32 l51 = 3.4028234663852886e+38f;
u64 l52 = t221;
u64 l53 = 0x0;
u64 l54 = 0x0;
u64 l55 = 0xFFFFFFFFFFFFFFFF;
for (;;) {
u64 t222 = (u64)(l54 + t219);
u32 v186 = At<u32>((void*)l52, -0x18);
u64 t223 = (u64)(v182 + t222 * l45);
u64 t224 = (u64)((v186 == (u32)l44) ? (u64)((u64)l52 - 0x48) : l52);
u64 t225 = (u64)((v186 != (u32)l44) ? t223 : l52);
u64 t226 = (u64)(t224 + 0x14ull);
u64 t227 = (u64)(t224 + 0x18ull);
u32 v187 = (u32)At<u8>((void*)t225, 0x44);
u64 t228 = (u64)((v187 == 0x0u) ? t226 : t227);
f32 v188 = At<f32>((void*)t228, 0x0);
f32 t229 = (v188 < l51) ? v188 : l51;
u32 t230 = (u32)((v188 < l51) ? (u32)(u64)((u64)l55 + 0x1) : (u32)l53);
if ((u64)((u64)l55 + 0x1) < (u64)t220) {
f32 nl51 = t229;
u64 nl52 = (u64)((u64)l52 + 0x90);
u64 nl53 = (u64)t230;
u64 nl54 = (u64)((u64)l54 + 0x1);
u64 nl55 = (u64)((u64)l55 + 0x1);
l51 = nl51;
l52 = nl52;
l53 = nl53;
l54 = nl54;
l55 = nl55;
continue;
} else {
m556 = t229;
m559 = t230;
m560 = t227;
m561 = t226;
break;
}
}
m562 = m556;
m566 = m559;
m564 = (u64)((u64)l52 + 0x90);
m570 = m560;
m571 = m561;
}
f32 m572;
u64 m573;
u64 m574;
if (!(m562 > l46)) {
m572 = l46;
m573 = l48;
m574 = l49;
} else {
u32 v189 = At<u32>((void*)l50, 0x0);
m572 = m562;
m573 = (u64)m566;
m574 = (u64)v189;
}
if ((u8*)((u64)l50 + 0x8) != (u8*)t218) {
f32 nl46 = m572;
u64 nl47 = m564;
u64 nl48 = m573;
u64 nl49 = m574;
u64 nl50 = (u64)((u64)l50 + 0x8);
l46 = nl46;
l47 = nl47;
l48 = nl48;
l49 = nl49;
l50 = nl50;
continue;
} else {
m580 = m573;
m581 = m574;
m577 = m572;
m587 = m570;
m588 = m571;
break;
}
}
u32 t231 = (u32)((u32)m580 + (u32)m581);
m605 = t231;
m591 = m577;
m603 = m587;
m604 = m588;
}
u64 t232 = (u64)(v182 + (u64)(s64)(s32)m605 * (u64)(s64)(s32)(u32)l45);
u32 v190 = At<u32>((void*)t232, 0x30);
u64 m606;
if (v190 == (u32)l44) {
u64 t233 = (u64)(t232 + 0x48ull);
m606 = t233;
} else {
m606 = t232;
}
u32 v191 = At<u32>((void*)l41, 0x610);
u32 v192 = At<u32>((void*)m606, 0x2C);
f32 m620;
f32 m623;
v4f m647;
f32 m644;
f32 m648;
u32 m654;
u64 m683;
f32 m664;
f32 m662;
f32 m661;
u64 m653;
u64 m682;
u64 m684;
u64 m685;
if ((u32)(v192 & v191) != 0) {
goto tail32;
}
{
u32 v193 = At<u32>((void*)l43, 0x62C);
if ((u32)(v193 & v192) != 0) {
goto tail32;
}
u32 v194 = (u32)At<u8>((void*)m606, 0x44);
f32 t234 = m591 + l33;
u64 t235 = (u64)((v194 == 0x0u) ? 0x8ull : 0x38ull);
u64 t236 = (u64)((v194 == 0x0u) ? (u64)((u64)m606 + 0x8) : (u64)((u64)m606 + 0x38));
u64 t237 = (u64)((u8*)m606) + t235;
f32 v195 = At<f32>((void*)t237, 0x0);
f32 t238 = t234 * v195;
f32 v196 = At<f32>((void*)t236, 0x4);
f32 v197 = At<f32>((void*)t236, 0x8);
f32 t239 = t234 * v196;
f32 t240 = t234 * v197;
m683 = l44;
m664 = t238;
m662 = t239;
m661 = t240;
m682 = l42;
m684 = m604;
m685 = l45;
goto tail36;
}
tail32:;
{
u32 v198 = At<u32>((void*)m606, 0x30);
if ((u32)(v198 + 0x1u) == 0) {
goto tail35;
}
u64 t241 = (u64)((u64)v198 & 0x7FFull);
u64 t242 = (u64)((u64)(u64)m551 + (t241 << 3));
u64 v199 = At<u64>((void*)t242, 0x10);
if (v199 == 0) {
goto tail35;
}
u32 v200 = At<u32>((void*)v199, 0x0);
if (v200 != v198) {
goto tail35;
}
u64 v201 = At<u64>((void*)v199, 0x168);
if (!(v201 == 0)) {
f64 v202 = At<f64>((void*)v199, 0xDF0);
f64 v203 = At<f64>((void*)v199, 0xEE8);
f64 t243 = v202 - v203;
f64 v204 = At<f64>((void*)v199, 0xDF8);
f64 v205 = At<f64>((void*)v199, 0xEF0);
f32 v206 = At<f32>((void*)v199, 0xE0C);
f32 v207 = At<f32>((void*)v199, 0xE10);
f32 t244 = v206 + v206;
f32 t245 = v207 + v207;
f64 t246 = v204 - v205;
f64 v208 = At<f64>((void*)v199, 0xE00);
f64 v209 = At<f64>((void*)v199, 0xEF8);
f32 v210 = At<f32>((void*)v199, 0xE14);
f32 t247 = v210 + v210;
f32 t248 = v206 * t244;
f32 t249 = t244 * v207;
f32 t250 = v207 * t245;
f32 t251 = (f32)t243;
f64 t252 = v208 - v209;
f32 v211 = At<f32>((void*)v199, 0xE08);
f32 t253 = 1.0f - t248;
f32 t254 = (f32)t246;
f32 t255 = v211 * t244;
f32 t256 = v211 * t245;
f32 t257 = v211 * t247;
f32 t258 = t244 * v210;
f32 t259 = t245 * v210;
f32 t260 = v210 * t247;
f32 t261 = 1.0f - t250;
f32 t262 = (f32)t252;
f32 t263 = t261 - t260;
f32 t264 = t249 - t257;
f32 t265 = t258 + t256;
f32 t266 = t249 + t257;
f32 t267 = t253 - t260;
f32 t268 = t259 - t255;
f32 t269 = t258 - t256;
f32 t270 = t255 + t259;
f32 t271 = t253 - t250;
At<f32>(locD0, 0x0) = t263;
At<f32>(locD0, 0x4) = t264;
At<f32>(locD0, 0x8) = t265;
At<f32>(locD0, 0xC) = t251;
At<f32>(locD0, 0x10) = t266;
At<f32>(locD0, 0x14) = t267;
At<f32>(locD0, 0x18) = t268;
At<f32>(locD0, 0x1C) = t254;
At<f32>(locD0, 0x20) = t269;
At<f32>(locD0, 0x24) = t270;
At<f32>(locD0, 0x28) = t271;
At<f32>(locD0, 0x2C) = t262;
u64 v212 = At<u64>((void*)v201, 0x0);
u64 v213 = At<u64>((void*)v212, 0x10);
new ((locD0 + 0xC14)) Result(((Result (*)(u64, void*, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v213)(v201, (locD0 + 0x0), m603, l42, l44, m604, l45, t251, t254, t262, t266, t271, t269, t250, t270));
f32 v214 = At<f32>(locD0, 0xC14);
At<f32>(locC, 0xB4) = v214;
u64 v215 = At<u64>((void*)v199, 0x168);
f32 v216 = At<f32>(locD0, 0xC1C);
u64 v217 = At<u64>((void*)v215, 0x0);
f32 v218 = At<f32>(locD0, 0xC20);
u64 v219 = At<u64>((void*)v217, 0x20);
At<f32>(locC, 0xA4) = v216;
f32 v220 = At<f32>(locD0, 0xC28);
At<f32>(locC, 0x94) = v220;
u64 r22 = ((u64 (*)(u64, f32))v219)(v215, v220);
u64 v221 = At<u64>((void*)v199, 0x168);
f32 m614;
f32 m616;
if ((u32)r22 == 0x6u) {
f32 v222 = At<f32>((void*)v221, 0x30);
At<f32>(locD0, 0xC14) = v222;
f32 v223 = At<f32>((void*)v221, 0x40);
f32 v224 = At<f32>((void*)v221, 0x50);
At<f32>(locD0, 0xC18) = v223;
At<f32>(locD0, 0xC1C) = v224;
Floats3f r23 = Fn_Mtx34MulPoint((locD0 + 0x0), (locD0 + 0xC14));
m614 = r23.f0;
m616 = r23.f2;
} else {
u64 v225 = At<u64>((void*)v221, 0x0);
u64 v226 = At<u64>((void*)v225, 0x20);
u64 r24 = ((u64 (*)(u64))v226)(v221);
f32 m608;
f32 m610;
if ((u32)r24 != 0x7u) {
f32 v227 = At<f32>(locC, 0xB4);
f32 t272 = v227 + v218;
f32 v228 = At<f32>(locC, 0xA4);
f32 v229 = At<f32>(locC, 0x94);
f32 t273 = v228 + v229;
f32 t274 = t272 * 0.5f;
f32 t275 = t273 * 0.5f;
m608 = t274;
m610 = t275;
} else {
u64 v230 = At<u64>((void*)v199, 0x168);
u64 v231 = At<u64>((void*)v230, 0x0);
u64 v232 = At<u64>((void*)v231, 0x38);
Floats3f r25 = ((Floats3f (*)(u64, void*))v232)(v230, (locD0 + 0x0));
m608 = r25.f0;
m610 = r25.f2;
}
m614 = m608;
m616 = m610;
}
m620 = m614;
m623 = m616;
goto tail33;
}
m683 = l44;
m664 = 0.0f;
m662 = 0.0f;
m661 = 0.0f;
m682 = l42;
m684 = m604;
m685 = l45;
goto tail36;
}
tail33:;
{
f32 v233 = At<f32>((void*)m550, 0xC);
f32 t276 = v233 - m620;
u32 v234 = At<u32>(locC, 0x10);
u64 v235 = At<u64>(locC, 0x4);
u32 t277 = __builtin_bit_cast(u32, t276);
v4f m639;
f32 m637;
f32 m640;
if ((u32)(0x7F800000u & (u32)~t277) == 0) {
m639 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m637 = 0.0f;
m640 = 0.0f;
} else {
f32 v236 = At<f32>((void*)m550, 0x2C);
f32 t278 = v236 - m623;
u32 t279 = __builtin_bit_cast(u32, t278);
v4f m634;
f32 m632;
f32 m635;
if ((u32)(0x7F800000u & (u32)~t279) == 0) {
m634 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m632 = 0.0f;
m635 = 0.0f;
} else {
f32 t280 = __builtin_elementwise_fma(t276, t276, 0.0f);
f32 v237 = At<f32>(G_71013BE960, 0);
f32 t281 = __builtin_elementwise_fma(t278, t278, t280);
v4f m630;
f32 m628;
f32 m631;
if (!(t281 >= v237)) {
m630 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m628 = 0.0f;
m631 = 0.0f;
} else {
v4f t282 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t276, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t283 = __builtin_bit_cast(f64, (u64)t279);
v4f t284 = vcombine_f32(vmul_f32(vget_low_f32(t282), vget_low_f32(t282)), vdup_n_f32(0));
v4f t285 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t283, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t282), 1));
v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t283, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t283, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t287 = vcombine_f32(vget_low_f32(vaddq_f32(t286, t284)), vdup_n_f32(0));
v4f t288 = vcombine_f32(vpadd_f32(vget_low_f32(t287), vget_low_f32(t287)), vdup_n_f32(0));
v4f t289 = vcombine_f32(vrsqrte_f32(vget_low_f32(t288)), vdup_n_f32(0));
v4f t290 = vcombine_f32(vmul_f32(vget_low_f32(t289), vget_low_f32(t289)), vdup_n_f32(0));
v4f t291 = vcombine_f32(vrsqrts_f32(vget_low_f32(t288), vget_low_f32(t290)), vdup_n_f32(0));
v4f t292 = vcombine_f32(vmul_f32(vget_low_f32(t289), vget_low_f32(t291)), vdup_n_f32(0));
v4f t293 = vcombine_f32(vmul_f32(vget_low_f32(t292), vget_low_f32(t292)), vdup_n_f32(0));
v4f t294 = vcombine_f32(vrsqrts_f32(vget_low_f32(t288), vget_low_f32(t293)), vdup_n_f32(0));
v4f t295 = vcombine_f32(vmul_f32(vget_low_f32(t292), vget_low_f32(t294)), vdup_n_f32(0));
v4f t296 = vmulxq_laneq_f32(t285, t295, 0);
f32 t297 = vgetq_lane_f32(t296, 2);
f32 t298 = vgetq_lane_f32(t296, 1);
m630 = t296;
m628 = t298;
m631 = t297;
}
m634 = m630;
m632 = m628;
m635 = m631;
}
m639 = m634;
m637 = m632;
m640 = m635;
}
m647 = m639;
m644 = m637;
m648 = m640;
m654 = v234;
m653 = v235;
goto tail34;
}
tail34:;
{
f32 v238 = At<f32>((void*)m551, 0x0);
f32 t299 = v238 * 50.0f;
f32 t300 = m591 + l33;
f32 t301 = t299 - t300;
f32 t302 = (t301 >= 0.0f) ? t300 : t299;
f32 t303 = vgetq_lane_f32(m647, 0) * t302;
f32 t304 = m644 * t302;
f32 t305 = m648 * t302;
m683 = (u64)m654;
m664 = t303;
m662 = t304;
m661 = t305;
m682 = m653;
m684 = JUNK_X(5);
m685 = JUNK_X(6);
goto tail36;
}
tail35:;
{
m683 = l44;
m664 = 0.0f;
m662 = 0.0f;
m661 = 0.0f;
m682 = l42;
m684 = m604;
m685 = l45;
goto tail36;
}
tail36:;
u64 v239 = At<u64>(&ret, 0x4);
u64 v240 = At<u64>(&ret, 0xC);
At<u32>(locD0, 0x0) = (u32)m683;
u64 v241 = At<u64>(&ret, 0x14);
u64 v242 = At<u64>(&ret, 0x1C);
u64 v243 = At<u64>(&ret, 0x24);
u64 v244 = At<u64>(&ret, 0x2C);
At<u32>(locD0, 0xC14) = 0x0;
u32 v245 = At<u32>(locD0, 0xE38);
u64 t306 = (u64)((u64)v245 | 0x3F80000000000000ull);
u32 v246 = At<u32>(locD0, 0xE44);
f32 t307 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v239), vcreate_u64(v240))), 3);
f32 t308 = m664 + t307;
f32 t309 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v241), vcreate_u64(v242))), 3);
f32 t310 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v243), vcreate_u64(v244))), 3);
f32 t311 = m662 + t309;
f32 t312 = m661 + t310;
f64 t313 = __builtin_bit_cast(f64, t306);
u64 t314 = (u64)((u64)v246 | 0x3F80000000000000ull);
u64 v247 = At<u64>(locC, 0x1C);
v4f t315 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t311, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v241), vcreate_u64(v242))), 3);
v4f t316 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t308, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v239), vcreate_u64(v240))), 3);
At<u64>(locC, 0x64) = (u64)__builtin_bit_cast(u32, t311);
At<u64>(locC, 0x6C) = 0x0;
At<u64>(locC, 0x74) = (u64)__builtin_bit_cast(u32, t308);
At<u64>(locC, 0x7C) = 0x0;
f64 v248 = At<f64>(locD0, 0xE30);
f64 v249 = At<f64>(locD0, 0xE3C);
f32 t317 = t308 + l34;
v4f t318 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t312, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v243), vcreate_u64(v244))), 3);
f32 t319 = t311 + l35;
v4f t320 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t313, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v248, vdupq_n_f64(0), 0))), 1));
f64 t321 = __builtin_bit_cast(f64, t314);
At<u64>(locC, 0x84) = (u64)__builtin_bit_cast(u32, t312);
At<u64>(locC, 0x8C) = 0x0;
At<u64>(locC, 0x94) = vgetq_lane_u64(vreinterpretq_u64_f32(t318), 0);
At<u64>(locC, 0x9C) = vgetq_lane_u64(vreinterpretq_u64_f32(t318), 1);
f32 t322 = t312 + l36;
At<u64>(locC, 0xA4) = vgetq_lane_u64(vreinterpretq_u64_f32(t315), 0);
At<u64>(locC, 0xAC) = vgetq_lane_u64(vreinterpretq_u64_f32(t315), 1);
At<u64>(locC, 0xB4) = vgetq_lane_u64(vreinterpretq_u64_f32(t316), 0);
At<u64>(locC, 0xBC) = vgetq_lane_u64(vreinterpretq_u64_f32(t316), 1);
v4f t323 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t321, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v249, vdupq_n_f64(0), 0))), 1));
v4f t324 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t317, vdupq_n_f32(0), 0), 0), t316, 3);
v4f t325 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t319, vdupq_n_f32(0), 0), 0), t315, 3);
v4f t326 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t322, vdupq_n_f32(0), 0), 0), t318, 3);
v4f t327 = vmulq_f32(t324, t320);
v4f t328 = vmulq_f32(t324, t323);
v4f t329 = vmulq_f32(t325, t320);
v4f t330 = vmulq_f32(t325, t323);
v4f t331 = vmulq_f32(t326, t320);
v4f t332 = vmulq_f32(t326, t323);
v4f t333 = vminq_f32(t327, t328);
v4f t334 = vmaxq_f32(t327, t328);
v4f t335 = vextq_f32(t334, t334, 2);
v4f t336 = vminq_f32(t329, t330);
v4f t337 = vcombine_f32(vget_low_f32(vaddq_f32(t335, t334)), vdup_n_f32(0));
v4f t338 = vmaxq_f32(t329, t330);
v4f t339 = vextq_f32(t338, t338, 2);
v4f t340 = vminq_f32(t331, t332);
v4f t341 = vcombine_f32(vget_low_f32(vaddq_f32(t339, t338)), vdup_n_f32(0));
v4f t342 = vmaxq_f32(t331, t332);
v4f t343 = vextq_f32(t333, t333, 2);
v4f t344 = vcombine_f32(vget_low_f32(vaddq_f32(t343, t333)), vdup_n_f32(0));
v4f t345 = vextq_f32(t336, t336, 2);
v4f t346 = vcombine_f32(vget_low_f32(vaddq_f32(t345, t336)), vdup_n_f32(0));
v4f t347 = vextq_f32(t340, t340, 2);
v4f t348 = vextq_f32(t342, t342, 2);
v4f t349 = vcombine_f32(vpadd_f32(vget_low_f32(t337), vget_low_f32(t337)), vdup_n_f32(0));
v4f t350 = vcombine_f32(vpadd_f32(vget_low_f32(t344), vget_low_f32(t344)), vdup_n_f32(0));
v4f t351 = vcombine_f32(vget_low_f32(vaddq_f32(t347, t340)), vdup_n_f32(0));
v4f t352 = vcombine_f32(vget_low_f32(vaddq_f32(t348, t342)), vdup_n_f32(0));
v4f t353 = vcombine_f32(vpadd_f32(vget_low_f32(t341), vget_low_f32(t341)), vdup_n_f32(0));
v4f t354 = vcombine_f32(vpadd_f32(vget_low_f32(t346), vget_low_f32(t346)), vdup_n_f32(0));
v4f t355 = vcombine_f32(vpadd_f32(vget_low_f32(t351), vget_low_f32(t351)), vdup_n_f32(0));
v4f t356 = vcombine_f32(vzip1_f32(vget_low_f32(t349), vget_low_f32(t353)), vdup_n_f32(0));
v4f t357 = vcombine_f32(vzip1_f32(vget_low_f32(t350), vget_low_f32(t354)), vdup_n_f32(0));
At<f64>(locD0, 0xE24) = vgetq_lane_f64(vreinterpretq_f64_f32(t356), 0);
v4f t358 = vcombine_f32(vpadd_f32(vget_low_f32(t352), vget_low_f32(t352)), vdup_n_f32(0));
At<f64>(locD0, 0xE18) = vgetq_lane_f64(vreinterpretq_f64_f32(t357), 0);
At<f32>(locD0, 0xE20) = vgetq_lane_f32(t355, 0);
At<f32>(locD0, 0xE2C) = vgetq_lane_f32(t358, 0);
Fn_71001E1E60(v247, (locD0 + 0xE18), (locD0 + 0x0), m682, (locD0 + 0xC14), m684, m685);
u64 v250 = At<u64>(locC, 0xB4);
u64 v251 = At<u64>(locC, 0xBC);
u64 v252 = At<u64>(locC, 0xA4);
u64 v253 = At<u64>(locC, 0xAC);
u64 v254 = At<u64>(a1, 0xF90);
u64 v255 = At<u64>(locC, 0x44);
At<u64>(locD0, 0xE50) = v255;
At<u64>(locD0, 0x0) = v250;
At<u64>(locD0, 0x8) = v251;
At<u64>(locD0, 0x10) = v252;
At<u64>(locD0, 0x18) = v253;
u64 v256 = At<u64>(locC, 0x94);
u64 v257 = At<u64>(locC, 0x9C);
u64 t359 = (u64)((v254 == 0x0ull) ? v0 : v254);
u32 v258 = At<u32>(locC, 0x40);
At<u32>(locD0, 0xE58) = v258;
At<u64>(locD0, 0x20) = v256;
At<u64>(locD0, 0x28) = v257;
u64 v259 = At<u64>(locC, 0x64);
u64 v260 = At<u64>(locC, 0x6C);
u64 v261 = At<u64>(locC, 0x74);
u64 v262 = At<u64>(locC, 0x7C);
At<u32>(locD0, 0xE4C) = 0x3E5C28F6;
At<u32>(locD0, 0xC) = (u32)v261;
f32 t360 = __builtin_bit_cast(f32, (u32)v259) + l39;
At<f32>(locD0, 0x1C) = t360;
u64 v263 = At<u64>(locC, 0x84);
u64 v264 = At<u64>(locC, 0x8C);
At<u32>(locD0, 0x2C) = (u32)v263;
u64 r27 = Fn_710022ECF0(m551, (locD0 + 0xC14), a1, (locD0 + 0x0), t359, (locD0 + 0xE50), (locD0 + 0xE4C));
u64 m688;
if ((u32)r27 == 0x1u) {
u64 v265 = At<u64>(locC, 0x64);
u64 v266 = At<u64>(locC, 0x6C);
u64 v267 = At<u64>(locC, 0x74);
u64 v268 = At<u64>(locC, 0x7C);
f32 v269 = At<f32>(locC, 0x0);
u64 v270 = At<u64>(G_71013BFA88, 0);
u32 v271 = At<u32>(G_71013BFA88, 0x8);
At<u32>(locD0, 0xE4C) = 0x3E5C28F6;
f32 t361 = __builtin_bit_cast(f32, (u32)v265) + v269;
At<u64>(locD0, 0xE50) = v270;
At<u32>(locD0, 0xE58) = v271;
u64 v272 = At<u64>(locC, 0xA4);
u64 v273 = At<u64>(locC, 0xAC);
u64 v274 = At<u64>(locC, 0xB4);
u64 v275 = At<u64>(locC, 0xBC);
v4f t362 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v267), vcreate_u64(v268))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v274), vcreate_u64(v275))), 3);
v4f t363 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t361, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v272), vcreate_u64(v273))), 3);
u64 v276 = At<u64>(locC, 0x84);
u64 v277 = At<u64>(locC, 0x8C);
u64 v278 = At<u64>(locC, 0x94);
u64 v279 = At<u64>(locC, 0x9C);
v4f t364 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v276), vcreate_u64(v277))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v278), vcreate_u64(v279))), 3);
At<u64>(locD0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t362), 0);
At<u64>(locD0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t362), 1);
At<u64>(locD0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t363), 0);
At<u64>(locD0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t363), 1);
At<u64>(locD0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t364), 0);
At<u64>(locD0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t364), 1);
u64 r28 = Fn_710022ECF0(m551, (locD0 + 0xC14), a1, (locD0 + 0x0), t359, (locD0 + 0xE50), (locD0 + 0xE4C));
m688 = r28;
} else {
m688 = r27;
}
f32 m695;
v4f m698;
if ((u32)m688 != 0x2u) {
goto tail39;
}
{
f32 v280 = At<f32>(locD0, 0xE4C);
if (!(v280 >= l33)) {
goto tail39;
}
At<f32>(locC, 0xB4) = l33;
f32 v281 = At<f32>(G_71013BEE80, 0);
f32 t365 = v280 + v281;
f32 v282 = At<f32>(locD0, 0xE50);
f32 v283 = At<f32>(locD0, 0xE54);
f32 t366 = t365 * v282;
f32 v284 = At<f32>(locD0, 0xE58);
f32 t367 = t365 * v283;
f32 t368 = t365 * v284;
Fn_memcpy((locD0 + 0xBE0), (locD0 + 0x0), 0x30, 0x0, 0x0);
f32 v285 = At<f32>(locD0, 0xBEC);
f32 t369 = t366 + v285;
f32 v286 = At<f32>(locD0, 0xBFC);
f32 t370 = t367 + v286;
At<f32>(locD0, 0xBEC) = t369;
f32 v287 = At<f32>(locD0, 0xC0C);
At<f32>(locD0, 0xBFC) = t370;
f32 t371 = t368 + v287;
f32 v288 = At<f32>(locC, 0xB4);
At<f32>(locD0, 0xC0C) = t371;
m695 = v288;
m698 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(l38), 0), vdupq_n_f64(0), 0));
goto tail40;
}
tail39:;
{
u64 v289 = At<u64>(locC, 0xB4);
u64 v290 = At<u64>(locC, 0xBC);
At<u64>(locD0, 0xBE0) = v289;
At<u64>(locD0, 0xBE8) = v290;
u64 v291 = At<u64>(locC, 0xA4);
u64 v292 = At<u64>(locC, 0xAC);
At<u64>(locD0, 0xBF0) = v291;
At<u64>(locD0, 0xBF8) = v292;
u64 v293 = At<u64>(locC, 0x94);
u64 v294 = At<u64>(locC, 0x9C);
At<u64>(locD0, 0xC00) = v293;
At<u64>(locD0, 0xC08) = v294;
m695 = l33;
m698 = l38;
}
tail40:;
u64 v295 = At<u64>(locC, 0x5C);
At<u32>(locD0, 0x0) = 0x0;
At<u8>(locD0, 0x4) = 0x0;
u64 v296 = At<u64>(a1, 0xF90);
At<u32>(locD0, 0x8) = 0x0;
At<u32>(locD0, 0x48) = 0x0;
At<u8>(locD0, 0x4C) = 0x0;
At<u32>(locD0, 0x50) = 0x0;
At<u32>(locD0, 0x970) = 0x0;
At<u8>(locD0, 0x974) = 0x0;
At<u32>(locD0, 0x978) = 0x0;
At<u32>(locD0, 0xBD8) = 0xFFFFFFFF;
At<u64>((void*)v295, 0x0) = 0x0;
At<u64>((void*)v295, 0x8) = 0x0;
u64 v297 = At<u64>(locC, 0x54);
At<u64>(locD0, 0x40) = v297;
u64 v298 = At<u64>(locC, 0x4C);
At<u64>((void*)v298, 0x0) = 0x0;
At<u64>((void*)v298, 0x8) = 0x0;
u64 v299 = At<u64>(locC, 0x34);
At<u64>(locD0, 0x968) = v299;
u64 v300 = At<u64>(locC, 0x2C);
At<u64>((void*)v300, 0x0) = 0x0;
At<u64>((void*)v300, 0x8) = 0x0;
u64 v301 = At<u64>(locC, 0x24);
At<u64>(locD0, 0xBD0) = v301;
u64 m707;
u64 m742;
u32 m743;
u64 m772;
u32 m773;
u64 m713;
u64 m740;
u64 m770;
u64 m800;
u64 m802;
u32 m803;
if (v296 == 0) {
m707 = v296;
goto tail41;
} else {
u64 r30 = Fn_Init22E8A0(m551, (u64)(u64)(locD0 + 0xC14), a1, a2, v296, (locD0 + 0xBE0), (locD0 + 0x0));
u32 v302 = At<u32>(locC, 0x18);
u32 t372 = (u32)(v302 & (u32)r30);
if (((t372 >> 0) & 1) != 0) {
Floats4f r31 = Fn_memcpy((u8*)&ret + 0x4, (locD0 + 0xBE0), 0x30, 0x0, 0x0);
ret.mUnk38 = 0x0;
ret.mUnk40 = 0x0;
At<u32>(&ret, 0x68) = 0x0;
ret.mUnk80 = 0x0;
ret.mUnk88 = 0x0;
At<u32>(&ret, 0x990) = 0x0;
ret.mUnk9A8 = 0x0;
ret.mUnk9B0 = 0x0;
At<u32>(&ret, 0xBF8) = 0x0;
u64 r32 = Fn_7100099E70((locD0 + 0x0), (u8*)&ret + 0x38, r31.f0, r31.f1, r31.f2, r31.f3);
At<u32>(locC, 0x18) = 0x1;
m713 = r32;
goto tail42;
} else {
if ((((u32)r30 >> 0) & 1) != 0) {
m850 = r30;
goto tail19;
} else {
m707 = JUNK_X(4);
goto tail41;
}
}
}
tail41:;
{
Fn_memcpy((u8*)&ret + 0x4, (locD0 + 0xBE0), 0x30, JUNK_X(3), m707);
u64 r34 = Fn_Init22E8A0(m551, (u64)(u64)(locD0 + 0xC14), a1, a2, v0, (u8*)&ret + 0x4, (u8*)&ret + 0x38);
if ((((u32)r34 >> 0) & 1) == 0) {
ret.mUnk00 = 0x1;
m850 = r34;
goto tail19;
} else {
At<u32>(locC, 0x18) = 0x0;
m713 = r34;
goto tail42;
}
}
tail42:;
{
u64 v303 = At<u64>(locD0, 0xBC8);
u32 v304 = At<u32>(locC, 0x10);
u64 v305 = At<u64>(locC, 0x4);
u64 m732;
u32 m733;
u64 m730;
if (v303 != 0) {
u64 v306 = At<u64>(G_710182C348, 0x10);
u64 v307 = At<u64>(G_710182C348, 0);
u64 t373 = (u64)(v303 - v307);
u64 t374 = (u64)(t373 >> 17);
u64 t375 = (u64)(t374 & 0x7FFFFFFFFFF8ull);
u64 t376 = (u64)((u8*)v306) + t375;
u64 v308 = At<u64>((void*)t376, 0x0);
u64 v309 = At<u64>(G_710182C368, 0);
u64 t377 = (u64)((v308 == 0x0ull) ? v309 : v308);
u64 m722;
u32 m723;
u64 m720;
if (t377 == 0) {
m722 = v305;
m723 = v304;
m720 = t377;
} else {
u64 v310 = At<u64>((void*)t377, 0x0);
u64 v311 = At<u64>((void*)v310, 0x30);
u64 r35 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v311)(t377, v303, JUNK_X(2), v305, (u64)v304, JUNK_X(5), 0x90);
u64 v312 = At<u64>(locC, 0x4);
u32 v313 = At<u32>(locC, 0x10);
m722 = v312;
m723 = v313;
m720 = r35;
}
m732 = m722;
m733 = m723;
m730 = m720;
} else {
m732 = v305;
m733 = v304;
m730 = m713;
}
m742 = m732;
m743 = m733;
m740 = m730;
goto tail43;
}
tail43:;
{
u64 v314 = At<u64>(locD0, 0x960);
u64 m762;
u32 m763;
u64 m760;
if (v314 != 0) {
u64 v315 = At<u64>(G_710182C348, 0x10);
u64 v316 = At<u64>(G_710182C348, 0);
u64 t378 = (u64)(v314 - v316);
u64 t379 = (u64)(t378 >> 17);
u64 t380 = (u64)(t379 & 0x7FFFFFFFFFF8ull);
u64 t381 = (u64)((u8*)v315) + t380;
u64 v317 = At<u64>((void*)t381, 0x0);
u64 v318 = At<u64>(G_710182C368, 0);
u64 t382 = (u64)((v317 == 0x0ull) ? v318 : v317);
u64 m752;
u32 m753;
u64 m750;
if (t382 == 0) {
m752 = m742;
m753 = m743;
m750 = t382;
} else {
u64 v319 = At<u64>((void*)t382, 0x0);
u64 v320 = At<u64>((void*)v319, 0x30);
u64 r36 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v320)(t382, v314, JUNK_X(2), m742, (u64)m743, JUNK_X(5), 0x90);
u64 v321 = At<u64>(locC, 0x4);
u32 v322 = At<u32>(locC, 0x10);
m752 = v321;
m753 = v322;
m750 = r36;
}
m762 = m752;
m763 = m753;
m760 = m750;
} else {
m762 = m742;
m763 = m743;
m760 = m740;
}
m772 = m762;
m773 = m763;
m770 = m760;
goto tail44;
}
tail44:;
{
u64 v323 = At<u64>(locD0, 0x38);
u64 m790;
u64 m792;
u32 m793;
if (v323 != 0) {
u64 v324 = At<u64>(G_710182C348, 0x10);
u64 v325 = At<u64>(G_710182C348, 0);
u64 t383 = (u64)(v323 - v325);
u64 t384 = (u64)(t383 >> 17);
u64 t385 = (u64)(t384 & 0x7FFFFFFFFFF8ull);
u64 t386 = (u64)((u8*)v324) + t385;
u64 v326 = At<u64>((void*)t386, 0x0);
u64 v327 = At<u64>(G_710182C368, 0);
u64 t387 = (u64)((v326 == 0x0ull) ? v327 : v326);
u64 m780;
u64 m782;
u32 m783;
if (t387 == 0) {
m780 = t387;
m782 = m772;
m783 = m773;
} else {
u64 v328 = At<u64>((void*)t387, 0x0);
u64 v329 = At<u64>((void*)v328, 0x30);
u64 r37 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v329)(t387, v323, JUNK_X(2), m772, (u64)m773, JUNK_X(5), 0x90);
u64 v330 = At<u64>(locC, 0x4);
u32 v331 = At<u32>(locC, 0x10);
m780 = r37;
m782 = v330;
m783 = v331;
}
m790 = m780;
m792 = m782;
m793 = m783;
} else {
m790 = m770;
m792 = m772;
m793 = m773;
}
m800 = m790;
m802 = m792;
m803 = m793;
goto tail45;
}
tail45:;
{
u32 v332 = At<u32>(locC, 0x14);
u32 t388 = (u32)(v332 + 0x1u);
At<u32>(locC, 0x14) = t388;
if (t388 != 0x5u) {
f32 nl33 = m695;
v4f nl38 = m698;
u64 nl40 = m800;
u64 nl41 = (u64)(u64)G_7101827000;
u64 nl42 = m802;
u64 nl43 = (u64)(u64)G_7101827000;
u64 nl44 = (u64)m803;
u64 nl45 = 0x90;
l33 = nl33;
l38 = nl38;
l40 = nl40;
l41 = nl41;
l42 = nl42;
l43 = nl43;
l44 = nl44;
l45 = nl45;
continue;
} else {
m818 = m800;
goto tail31;
}
}
}
} else {
m818 = m548;
goto tail31;
}
tail31:;
{
m836 = m818;
}
m956 = m836;
goto tail23;
}
tail19:;
{
u64 v333 = At<u64>(locD0, 0xBC8);
u64 m869;
if (v333 != 0) {
u64 v334 = At<u64>(G_710182C348, 0x10);
u64 v335 = At<u64>(G_710182C348, 0);
u64 t389 = (u64)(v333 - v335);
u64 t390 = (u64)(t389 >> 17);
u64 t391 = (u64)(t390 & 0x7FFFFFFFFFF8ull);
u64 t392 = (u64)((u8*)v334) + t391;
u64 v336 = At<u64>((void*)t392, 0x0);
u64 v337 = At<u64>(G_710182C368, 0);
u64 t393 = (u64)((v336 == 0x0ull) ? v337 : v336);
u64 m861;
if (t393 == 0) {
m861 = t393;
} else {
u64 v338 = At<u64>((void*)t393, 0x0);
u64 v339 = At<u64>((void*)v338, 0x30);
u64 r38 = ((u64 (*)(u64, u64))v339)(t393, v333);
m861 = r38;
}
m869 = m861;
} else {
m869 = m850;
}
m885 = m869;
goto tail20;
}
tail20:;
{
u64 v340 = At<u64>(locD0, 0x960);
u64 m905;
if (v340 != 0) {
u64 v341 = At<u64>(G_710182C348, 0x10);
u64 v342 = At<u64>(G_710182C348, 0);
u64 t394 = (u64)(v340 - v342);
u64 t395 = (u64)(t394 >> 17);
u64 t396 = (u64)(t395 & 0x7FFFFFFFFFF8ull);
u64 t397 = (u64)((u8*)v341) + t396;
u64 v343 = At<u64>((void*)t397, 0x0);
u64 v344 = At<u64>(G_710182C368, 0);
u64 t398 = (u64)((v343 == 0x0ull) ? v344 : v343);
u64 m897;
if (t398 == 0) {
m897 = t398;
} else {
u64 v345 = At<u64>((void*)t398, 0x0);
u64 v346 = At<u64>((void*)v345, 0x30);
u64 r39 = ((u64 (*)(u64, u64))v346)(t398, v340);
m897 = r39;
}
m905 = m897;
} else {
m905 = m885;
}
m921 = m905;
goto tail21;
}
tail21:;
{
u64 v347 = At<u64>(locD0, 0x38);
u64 m941;
if (v347 == 0) {
m941 = m921;
} else {
u64 v348 = At<u64>(G_710182C348, 0x10);
u64 v349 = At<u64>(G_710182C348, 0);
u64 t399 = (u64)(v347 - v349);
u64 t400 = (u64)(t399 >> 17);
u64 t401 = (u64)(t400 & 0x7FFFFFFFFFF8ull);
u64 t402 = (u64)((u8*)v348) + t401;
u64 v350 = At<u64>((void*)t402, 0x0);
u64 v351 = At<u64>(G_710182C368, 0);
u64 t403 = (u64)((v350 == 0x0ull) ? v351 : v350);
u64 m933;
if (t403 == 0) {
m933 = t403;
} else {
u64 v352 = At<u64>((void*)t403, 0x0);
u64 v353 = At<u64>((void*)v352, 0x30);
u64 r40 = ((u64 (*)(u64, u64))v353)(t403, v347);
m933 = r40;
}
m941 = m933;
}
m956 = m941;
goto tail23;
}
tail23:;
return ret;
}
