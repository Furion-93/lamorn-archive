// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

u64 Fn_7100DAB4D0(u64, u64, u64, void*, u64, u64) __asm__("Fn_7100DAB4D0");

struct Obj13D0A0 {
u8 mPad0[0xF8];
u64 mUnkF8;  // 0xF8
};

u64 Fn_710013D0A0(Obj13D0A0* self, u8* a1, u64 a2, u64 a3, u8* a4, u32 a5, u8* a6, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710013D0A0");

// 0x710013D0A0
u64 Fn_710013D0A0(Obj13D0A0* self, u8* a1, u64 a2, u64 a3, u8* a4, u32 a5, u8* a6, f32 f0, f32 f1, f32 f2, f32 f3) {
alignas(16) u8 frame[0x30];
u64 v0 = self->mUnkF8;
At<u32>(frame, 0x24) = (u32)a5;
At<void*>(frame, 0x28) = self;
u64 t0 = (u64)((u64)(u32)a5 >> 3);
At<u64>(frame, 0x8) = v0;
At<u64>(frame, 0x10) = t0;
u64 m3099;
u64 m3102;
void* m3101;
f32 m3071;
u64 m3098;
u64 m3084;
u64 m3100;
f32 m3072;
f32 m3077;
f32 m3079;
if ((u32)a5 < 0x8u) {
m3099 = (u64)(u64)a6;
m3102 = (u64)(u64)a4;
m3101 = a1;
m3071 = f0;
m3098 = a2;
m3084 = (u64)(u64)self;
m3100 = a3;
m3072 = f1;
m3077 = f2;
m3079 = f3;
} else {
u32 t1 = (u32)(((u32)t0 > 0x1u) ? (u32)t0 : 0x0u + 1);
u64 m3058;
u64 m3060;
f32 m3030;
u64 m3057;
u64 m3043;
u64 m3059;
f32 m3031;
f32 m3036;
f32 m3038;
if (v0 == 0) {
u64 t2 = (u64)((u64)t1 + ((u64)t1 << 1));
u64 t3 = (u64)(t2 << 6);
u64 t4 = (u64)((u64)t1 << 5);
void* m1560;
f32 m1536;
u64 m1549;
f32 m1537;
f32 m1542;
f32 m1544;
if ((u64)a4 == 0) {
f32 m876;
u32 m889;
f32 m877;
f32 m882;
f32 m884;
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = 0x0;
u64 l3 = a2;
for (;;) {
u32 v1 = At<u32>(a1, 0x0);
u64 m56;
u64 m59;
u64 m58;
f32 m42;
f32 m50;
f32 m43;
f32 m51;
f32 m48;
f32 m52;
u64 m104;
u64 m166;
u64 m163;
u64 m168;
f32 m150;
f32 m158;
f32 m151;
f32 m159;
f32 m156;
f32 m160;
u64 m215;
u64 m280;
u64 m276;
u64 m275;
f32 m262;
f32 m270;
f32 m263;
f32 m271;
f32 m268;
f32 m272;
u64 m330;
u64 m397;
u64 m398;
u64 m392;
f32 m378;
f32 m386;
f32 m379;
f32 m387;
f32 m384;
f32 m388;
u64 m441;
u64 m511;
u64 m519;
u64 m518;
f32 m498;
f32 m506;
f32 m499;
f32 m507;
f32 m504;
f32 m508;
u64 m563;
u64 m636;
u64 m644;
u64 m643;
f32 m622;
f32 m630;
f32 m623;
f32 m631;
f32 m628;
f32 m632;
u64 m694;
u64 m770;
u64 m773;
u64 m772;
f32 m750;
f32 m758;
f32 m751;
f32 m759;
f32 m756;
f32 m760;
u64 m824;
u64 m31;
u64 m55;
u64 m102;
u64 m120;
u64 m138;
u64 m164;
u64 m212;
u64 m231;
u64 m250;
u64 m277;
u64 m326;
u64 m346;
u64 m366;
u64 m393;
u64 m443;
u64 m464;
u64 m485;
u64 m513;
u64 m564;
u64 m586;
u64 m608;
u64 m637;
u64 m689;
u64 m712;
u64 m735;
u64 m765;
u64 m818;
u64 m842;
u64 m866;
u32 m139;
u32 m165;
u32 m213;
u32 m232;
u32 m251;
u32 m278;
u32 m327;
u32 m347;
u32 m367;
u32 m394;
u32 m444;
u32 m465;
u32 m486;
u32 m514;
u32 m565;
u32 m587;
u32 m609;
u32 m638;
u32 m690;
u32 m713;
u32 m736;
u32 m766;
u32 m819;
u32 m843;
u32 m868;
u32 m252;
u32 m279;
u32 m328;
u32 m348;
u32 m368;
u32 m395;
u32 m445;
u32 m466;
u32 m487;
u32 m515;
u32 m566;
u32 m588;
u32 m610;
u32 m639;
u32 m691;
u32 m714;
u32 m737;
u32 m767;
u32 m820;
u32 m844;
u32 m869;
u32 m369;
u32 m396;
u32 m446;
u32 m467;
u32 m488;
u32 m516;
u32 m567;
u32 m589;
u32 m611;
u32 m640;
u32 m692;
u32 m715;
u32 m738;
u32 m768;
u32 m821;
u32 m845;
u32 m870;
u32 m489;
u32 m517;
u32 m568;
u32 m590;
u32 m612;
u32 m641;
u32 m693;
u32 m716;
u32 m739;
u32 m769;
u32 m822;
u32 m846;
u32 m871;
u32 m606;
u32 m635;
u32 m687;
u32 m710;
u32 m733;
u32 m763;
u32 m816;
u32 m840;
u32 m864;
u32 m734;
u32 m764;
u32 m817;
u32 m841;
u32 m865;
u32 m867;
f32 m803;
f32 m674;
f32 m549;
f32 m428;
f32 m311;
f32 m198;
f32 m89;
f32 m107;
f32 m217;
f32 m331;
f32 m449;
f32 m571;
f32 m697;
f32 m827;
f32 m851;
f32 m804;
f32 m675;
f32 m550;
f32 m429;
f32 m312;
f32 m199;
f32 m90;
f32 m108;
f32 m218;
f32 m332;
f32 m450;
f32 m572;
f32 m698;
f32 m828;
f32 m852;
f32 m809;
f32 m680;
f32 m555;
f32 m434;
f32 m317;
f32 m204;
f32 m95;
f32 m113;
f32 m223;
f32 m337;
f32 m455;
f32 m577;
f32 m703;
f32 m833;
f32 m857;
f32 m811;
f32 m682;
f32 m557;
f32 m436;
f32 m319;
f32 m206;
f32 m97;
f32 m115;
f32 m225;
f32 m339;
f32 m457;
f32 m579;
f32 m705;
f32 m835;
f32 m859;
if (v1 == 0) {
if (v1 != 0) {
m31 = 0x1;
goto tail0;
} else {
m120 = 0x1;
m107 = l0;
m108 = 0.0f;
m113 = 0.0f;
m115 = 0.0f;
goto tail3;
}
} else {
f32 v2 = At<f32>((void*)l3, 0x0);
f32 v3 = At<f32>((void*)l3, 0x4);
f32 v4 = At<f32>((void*)l3, 0x8);
f32 v5 = At<f32>((void*)l3, 0xC);
f32 v6 = At<f32>((void*)l3, 0x10);
f32 v7 = At<f32>((void*)l3, 0x14);
u32 v8 = (u32)At<u8>(a1, 0xC8);
u64 m14;
u64 l4 = 0x0;
u64 l5 = 0x0;
u64 l6 = (u64)((u64)a1 + 0x10);
u64 l7 = (u64)v8;
for (;;) {
if ((((u32)l7 >> 0) & 1) == 0) {
goto tail29;
} else {
f32 v9 = At<f32>((void*)l6, -0xC);
f32 v10 = At<f32>((void*)l6, -0x8);
f32 v11 = At<f32>((void*)l6, -0x4);
f32 t5 = (v9 >= 0.0f) ? v2 : v5;
f32 t6 = (v10 >= 0.0f) ? v3 : v6;
f32 t7 = v10 * t6;
f32 t8 = __builtin_elementwise_fma(v9, t5, t7);
f32 t9 = (v11 >= 0.0f) ? v4 : v7;
f32 v12 = At<f32>((void*)l6, 0x0);
f32 t10 = __builtin_elementwise_fma(v11, t9, t8);
if (t10 >= v12) {
m14 = l4;
break;
} else {
goto tail29;
}
}
tail29:;
{
u32 t11 = (u32)((u32)l7 >> 1);
u32 t12 = (u32)(((u64)((u64)l5 + 0x1) >= (u64)v1) ? 1 : 0);
if ((u64)v1 != (u64)((u64)l5 + 0x1)) {
u64 nl4 = (u64)t12;
u64 nl5 = (u64)((u64)l5 + 0x1);
u64 nl6 = (u64)((u64)l6 + 0x10);
u64 nl7 = (u64)t11;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
m14 = (u64)t12;
break;
}
}
}
if (v1 == 0) {
m120 = m14;
m107 = v2;
m108 = v3;
m113 = v4;
m115 = v5;
goto tail3;
} else {
m31 = m14;
goto tail0;
}
}
tail0:;
{
f32 v13 = At<f32>((void*)l3, 0x18);
f32 v14 = At<f32>((void*)l3, 0x1C);
f32 v15 = At<f32>((void*)l3, 0x20);
f32 v16 = At<f32>((void*)l3, 0x24);
f32 v17 = At<f32>((void*)l3, 0x28);
f32 v18 = At<f32>((void*)l3, 0x2C);
u32 v19 = (u32)At<u8>(a1, 0xC8);
u64 l8 = 0x0;
u64 l9 = 0x0;
u64 l10 = (u64)((u64)a1 + 0x10);
u64 l11 = (u64)v19;
for (;;) {
if ((((u32)l11 >> 0) & 1) == 0) {
m56 = l8;
m59 = l11;
m58 = l10;
m42 = v13;
m50 = v16;
m43 = v14;
m51 = v17;
m48 = v15;
m52 = v18;
m55 = m31;
goto tail1;
} else {
f32 v20 = At<f32>((void*)l10, -0xC);
f32 v21 = At<f32>((void*)l10, -0x8);
f32 v22 = At<f32>((void*)l10, -0x4);
f32 t13 = (v20 >= 0.0f) ? v13 : v16;
f32 t14 = (v21 >= 0.0f) ? v14 : v17;
f32 t15 = v21 * t14;
f32 t16 = __builtin_elementwise_fma(v20, t13, t15);
f32 t17 = (v22 >= 0.0f) ? v15 : v18;
f32 v23 = At<f32>((void*)l10, 0x0);
f32 t18 = __builtin_elementwise_fma(v22, t17, t16);
if (t18 >= v23) {
break;
} else {
m56 = l8;
m59 = l11;
m58 = l10;
m42 = v13;
m50 = v16;
m43 = v14;
m51 = v17;
m48 = v15;
m52 = v18;
m55 = m31;
goto tail1;
}
}
}
m104 = l9;
m102 = m31;
m89 = v13;
m90 = v14;
m95 = v15;
m97 = v16;
goto tail2;
}
tail1:;
{
u32 t19 = (u32)((u32)m59 >> 1);
u32 t20 = (u32)(((u64)((u64)m56 + 0x1) >= (u64)v1) ? 1 : 0);
u64 m86;
if ((u64)v1 != (u64)((u64)m56 + 0x1)) {
u64 m75;
u64 l12 = (u64)((u64)m56 + 0x1);
u64 l13 = (u64)t20;
u64 l14 = (u64)((u64)m58 + 0x10);
u64 l15 = (u64)t19;
for (;;) {
if ((((u32)l15 >> 0) & 1) == 0) {
goto tail34;
} else {
f32 v24 = At<f32>((void*)l14, -0xC);
f32 v25 = At<f32>((void*)l14, -0x8);
f32 v26 = At<f32>((void*)l14, -0x4);
f32 t21 = (v24 >= 0.0f) ? m42 : m50;
f32 t22 = (v25 >= 0.0f) ? m43 : m51;
f32 t23 = v25 * t22;
f32 t24 = __builtin_elementwise_fma(v24, t21, t23);
f32 t25 = (v26 >= 0.0f) ? m48 : m52;
f32 v27 = At<f32>((void*)l14, 0x0);
f32 t26 = __builtin_elementwise_fma(v26, t25, t24);
if (t26 >= v27) {
m75 = l13;
break;
} else {
goto tail34;
}
}
tail34:;
{
u32 t27 = (u32)((u32)l15 >> 1);
u32 t28 = (u32)(((u64)((u64)l12 + 0x1) >= (u64)v1) ? 1 : 0);
if ((u64)v1 != (u64)((u64)l12 + 0x1)) {
u64 nl12 = (u64)((u64)l12 + 0x1);
u64 nl13 = (u64)t28;
u64 nl14 = (u64)((u64)l14 + 0x10);
u64 nl15 = (u64)t27;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m75 = (u64)t28;
break;
}
}
}
m86 = m75;
} else {
m86 = (u64)t20;
}
m104 = m86;
m102 = m55;
m89 = m42;
m90 = m43;
m95 = m48;
m97 = m50;
goto tail2;
}
tail2:;
{
if ((((u32)m104 >> 0) & 1) == 0) {
if (v1 == 0) {
m231 = m102;
m232 = 0x0;
m217 = m89;
m218 = m90;
m223 = m95;
m225 = m97;
goto tail7;
} else {
m138 = m102;
m139 = 0x0;
goto tail4;
}
} else {
m120 = m102;
m107 = m89;
m108 = m90;
m113 = m95;
m115 = m97;
goto tail3;
}
}
tail3:;
{
if (v1 != 0) {
m138 = m120;
m139 = 0x2;
goto tail4;
} else {
m231 = m120;
m232 = 0x2;
m217 = m107;
m218 = m108;
m223 = m113;
m225 = m115;
goto tail7;
}
}
tail4:;
{
f32 v28 = At<f32>((void*)l3, 0x30);
f32 v29 = At<f32>((void*)l3, 0x34);
f32 v30 = At<f32>((void*)l3, 0x38);
f32 v31 = At<f32>((void*)l3, 0x3C);
f32 v32 = At<f32>((void*)l3, 0x40);
f32 v33 = At<f32>((void*)l3, 0x44);
u32 v34 = (u32)At<u8>(a1, 0xC8);
u64 l16 = (u64)v34;
u64 l17 = 0x0;
u64 l18 = 0x0;
u64 l19 = (u64)((u64)a1 + 0x10);
for (;;) {
if ((((u32)l16 >> 0) & 1) == 0) {
m166 = l17;
m163 = l16;
m168 = l19;
m150 = v28;
m158 = v31;
m151 = v29;
m159 = v32;
m156 = v30;
m160 = v33;
m164 = m138;
m165 = m139;
goto tail5;
} else {
f32 v35 = At<f32>((void*)l19, -0xC);
f32 v36 = At<f32>((void*)l19, -0x8);
f32 v37 = At<f32>((void*)l19, -0x4);
f32 t29 = (v35 >= 0.0f) ? v28 : v31;
f32 t30 = (v36 >= 0.0f) ? v29 : v32;
f32 t31 = v36 * t30;
f32 t32 = __builtin_elementwise_fma(v35, t29, t31);
f32 t33 = (v37 >= 0.0f) ? v30 : v33;
f32 v38 = At<f32>((void*)l19, 0x0);
f32 t34 = __builtin_elementwise_fma(v37, t33, t32);
if (t34 >= v38) {
break;
} else {
m166 = l17;
m163 = l16;
m168 = l19;
m150 = v28;
m158 = v31;
m151 = v29;
m159 = v32;
m156 = v30;
m160 = v33;
m164 = m138;
m165 = m139;
goto tail5;
}
}
}
m215 = l18;
m212 = m138;
m213 = m139;
m198 = v28;
m199 = v29;
m204 = v30;
m206 = v31;
goto tail6;
}
tail5:;
{
u32 t35 = (u32)((u32)m163 >> 1);
u32 t36 = (u32)(((u64)((u64)m166 + 0x1) >= (u64)v1) ? 1 : 0);
u64 m196;
if ((u64)v1 != (u64)((u64)m166 + 0x1)) {
u64 m185;
u64 l20 = (u64)t35;
u64 l21 = (u64)((u64)m166 + 0x1);
u64 l22 = (u64)t36;
u64 l23 = (u64)((u64)m168 + 0x10);
for (;;) {
if ((((u32)l20 >> 0) & 1) == 0) {
goto tail40;
} else {
f32 v39 = At<f32>((void*)l23, -0xC);
f32 v40 = At<f32>((void*)l23, -0x8);
f32 v41 = At<f32>((void*)l23, -0x4);
f32 t37 = (v39 >= 0.0f) ? m150 : m158;
f32 t38 = (v40 >= 0.0f) ? m151 : m159;
f32 t39 = v40 * t38;
f32 t40 = __builtin_elementwise_fma(v39, t37, t39);
f32 t41 = (v41 >= 0.0f) ? m156 : m160;
f32 v42 = At<f32>((void*)l23, 0x0);
f32 t42 = __builtin_elementwise_fma(v41, t41, t40);
if (t42 >= v42) {
m185 = l22;
break;
} else {
goto tail40;
}
}
tail40:;
{
u32 t43 = (u32)((u32)l20 >> 1);
u32 t44 = (u32)(((u64)((u64)l21 + 0x1) >= (u64)v1) ? 1 : 0);
if ((u64)v1 != (u64)((u64)l21 + 0x1)) {
u64 nl20 = (u64)t43;
u64 nl21 = (u64)((u64)l21 + 0x1);
u64 nl22 = (u64)t44;
u64 nl23 = (u64)((u64)l23 + 0x10);
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
m185 = (u64)t44;
break;
}
}
}
m196 = m185;
} else {
m196 = (u64)t36;
}
m215 = m196;
m212 = m164;
m213 = m165;
m198 = m150;
m199 = m151;
m204 = m156;
m206 = m158;
goto tail6;
}
tail6:;
{
if ((((u32)m215 >> 0) & 1) == 0) {
if (v1 == 0) {
m346 = m212;
m347 = m213;
m348 = 0x0;
m331 = m198;
m332 = m199;
m337 = m204;
m339 = m206;
goto tail11;
} else {
m250 = m212;
m251 = m213;
m252 = 0x0;
goto tail8;
}
} else {
m231 = m212;
m232 = m213;
m217 = m198;
m218 = m199;
m223 = m204;
m225 = m206;
goto tail7;
}
}
tail7:;
{
if (v1 != 0) {
m250 = m231;
m251 = m232;
m252 = 0x4;
goto tail8;
} else {
m346 = m231;
m347 = m232;
m348 = 0x4;
m331 = m217;
m332 = m218;
m337 = m223;
m339 = m225;
goto tail11;
}
}
tail8:;
{
f32 v43 = At<f32>((void*)l3, 0x48);
f32 v44 = At<f32>((void*)l3, 0x4C);
f32 v45 = At<f32>((void*)l3, 0x50);
f32 v46 = At<f32>((void*)l3, 0x54);
f32 v47 = At<f32>((void*)l3, 0x58);
f32 v48 = At<f32>((void*)l3, 0x5C);
u32 v49 = (u32)At<u8>(a1, 0xC8);
u64 l24 = (u64)((u64)a1 + 0x10);
u64 l25 = (u64)v49;
u64 l26 = 0x0;
u64 l27 = 0x0;
for (;;) {
if ((((u32)l25 >> 0) & 1) == 0) {
m280 = l26;
m276 = l25;
m275 = l24;
m262 = v43;
m270 = v46;
m263 = v44;
m271 = v47;
m268 = v45;
m272 = v48;
m277 = m250;
m278 = m251;
m279 = m252;
goto tail9;
} else {
f32 v50 = At<f32>((void*)l24, -0xC);
f32 v51 = At<f32>((void*)l24, -0x8);
f32 v52 = At<f32>((void*)l24, -0x4);
f32 t45 = (v50 >= 0.0f) ? v43 : v46;
f32 t46 = (v51 >= 0.0f) ? v44 : v47;
f32 t47 = v51 * t46;
f32 t48 = __builtin_elementwise_fma(v50, t45, t47);
f32 t49 = (v52 >= 0.0f) ? v45 : v48;
f32 v53 = At<f32>((void*)l24, 0x0);
f32 t50 = __builtin_elementwise_fma(v52, t49, t48);
if (t50 >= v53) {
break;
} else {
m280 = l26;
m276 = l25;
m275 = l24;
m262 = v43;
m270 = v46;
m263 = v44;
m271 = v47;
m268 = v45;
m272 = v48;
m277 = m250;
m278 = m251;
m279 = m252;
goto tail9;
}
}
}
m330 = l27;
m326 = m250;
m327 = m251;
m328 = m252;
m311 = v43;
m312 = v44;
m317 = v45;
m319 = v46;
goto tail10;
}
tail9:;
{
u32 t51 = (u32)((u32)m276 >> 1);
u32 t52 = (u32)(((u64)((u64)m280 + 0x1) >= (u64)v1) ? 1 : 0);
u64 m310;
if ((u64)v1 != (u64)((u64)m280 + 0x1)) {
u64 m299;
u64 l28 = (u64)((u64)m275 + 0x10);
u64 l29 = (u64)t51;
u64 l30 = (u64)((u64)m280 + 0x1);
u64 l31 = (u64)t52;
for (;;) {
if ((((u32)l29 >> 0) & 1) == 0) {
goto tail46;
} else {
f32 v54 = At<f32>((void*)l28, -0xC);
f32 v55 = At<f32>((void*)l28, -0x8);
f32 v56 = At<f32>((void*)l28, -0x4);
f32 t53 = (v54 >= 0.0f) ? m262 : m270;
f32 t54 = (v55 >= 0.0f) ? m263 : m271;
f32 t55 = v55 * t54;
f32 t56 = __builtin_elementwise_fma(v54, t53, t55);
f32 t57 = (v56 >= 0.0f) ? m268 : m272;
f32 v57 = At<f32>((void*)l28, 0x0);
f32 t58 = __builtin_elementwise_fma(v56, t57, t56);
if (t58 >= v57) {
m299 = l31;
break;
} else {
goto tail46;
}
}
tail46:;
{
u32 t59 = (u32)((u32)l29 >> 1);
u32 t60 = (u32)(((u64)((u64)l30 + 0x1) >= (u64)v1) ? 1 : 0);
if ((u64)v1 != (u64)((u64)l30 + 0x1)) {
u64 nl28 = (u64)((u64)l28 + 0x10);
u64 nl29 = (u64)t59;
u64 nl30 = (u64)((u64)l30 + 0x1);
u64 nl31 = (u64)t60;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
m299 = (u64)t60;
break;
}
}
}
m310 = m299;
} else {
m310 = (u64)t52;
}
m330 = m310;
m326 = m277;
m327 = m278;
m328 = m279;
m311 = m262;
m312 = m263;
m317 = m268;
m319 = m270;
goto tail10;
}
tail10:;
{
if ((((u32)m330 >> 0) & 1) == 0) {
if (v1 == 0) {
m464 = m326;
m465 = m327;
m466 = m328;
m467 = 0x0;
m449 = m311;
m450 = m312;
m455 = m317;
m457 = m319;
goto tail15;
} else {
m366 = m326;
m367 = m327;
m368 = m328;
m369 = 0x0;
goto tail12;
}
} else {
m346 = m326;
m347 = m327;
m348 = m328;
m331 = m311;
m332 = m312;
m337 = m317;
m339 = m319;
goto tail11;
}
}
tail11:;
{
if (v1 != 0) {
m366 = m346;
m367 = m347;
m368 = m348;
m369 = 0x8;
goto tail12;
} else {
m464 = m346;
m465 = m347;
m466 = m348;
m467 = 0x8;
m449 = m331;
m450 = m332;
m455 = m337;
m457 = m339;
goto tail15;
}
}
tail12:;
{
f32 v58 = At<f32>((void*)l3, 0x60);
f32 v59 = At<f32>((void*)l3, 0x64);
f32 v60 = At<f32>((void*)l3, 0x68);
f32 v61 = At<f32>((void*)l3, 0x6C);
f32 v62 = At<f32>((void*)l3, 0x70);
f32 v63 = At<f32>((void*)l3, 0x74);
u32 v64 = (u32)At<u8>(a1, 0xC8);
u64 l32 = 0x0;
u64 l33 = (u64)((u64)a1 + 0x10);
u64 l34 = 0x0;
u64 l35 = (u64)v64;
for (;;) {
if ((((u32)l35 >> 0) & 1) == 0) {
m397 = l34;
m398 = l35;
m392 = l33;
m378 = v58;
m386 = v61;
m379 = v59;
m387 = v62;
m384 = v60;
m388 = v63;
m393 = m366;
m394 = m367;
m395 = m368;
m396 = m369;
goto tail13;
} else {
f32 v65 = At<f32>((void*)l33, -0xC);
f32 v66 = At<f32>((void*)l33, -0x8);
f32 v67 = At<f32>((void*)l33, -0x4);
f32 t61 = (v65 >= 0.0f) ? v58 : v61;
f32 t62 = (v66 >= 0.0f) ? v59 : v62;
f32 t63 = v66 * t62;
f32 t64 = __builtin_elementwise_fma(v65, t61, t63);
f32 t65 = (v67 >= 0.0f) ? v60 : v63;
f32 v68 = At<f32>((void*)l33, 0x0);
f32 t66 = __builtin_elementwise_fma(v67, t65, t64);
if (t66 >= v68) {
break;
} else {
m397 = l34;
m398 = l35;
m392 = l33;
m378 = v58;
m386 = v61;
m379 = v59;
m387 = v62;
m384 = v60;
m388 = v63;
m393 = m366;
m394 = m367;
m395 = m368;
m396 = m369;
goto tail13;
}
}
}
m441 = l32;
m443 = m366;
m444 = m367;
m445 = m368;
m446 = m369;
m428 = v58;
m429 = v59;
m434 = v60;
m436 = v61;
goto tail14;
}
tail13:;
{
u32 t67 = (u32)((u32)m398 >> 1);
u32 t68 = (u32)(((u64)((u64)m397 + 0x1) >= (u64)v1) ? 1 : 0);
u64 m424;
if ((u64)v1 != (u64)((u64)m397 + 0x1)) {
u64 m413;
u64 l36 = (u64)t68;
u64 l37 = (u64)((u64)m392 + 0x10);
u64 l38 = (u64)((u64)m397 + 0x1);
u64 l39 = (u64)t67;
for (;;) {
if ((((u32)l39 >> 0) & 1) == 0) {
goto tail52;
} else {
f32 v69 = At<f32>((void*)l37, -0xC);
f32 v70 = At<f32>((void*)l37, -0x8);
f32 v71 = At<f32>((void*)l37, -0x4);
f32 t69 = (v69 >= 0.0f) ? m378 : m386;
f32 t70 = (v70 >= 0.0f) ? m379 : m387;
f32 t71 = v70 * t70;
f32 t72 = __builtin_elementwise_fma(v69, t69, t71);
f32 t73 = (v71 >= 0.0f) ? m384 : m388;
f32 v72 = At<f32>((void*)l37, 0x0);
f32 t74 = __builtin_elementwise_fma(v71, t73, t72);
if (t74 >= v72) {
m413 = l36;
break;
} else {
goto tail52;
}
}
tail52:;
{
u32 t75 = (u32)((u32)l39 >> 1);
u32 t76 = (u32)(((u64)((u64)l38 + 0x1) >= (u64)v1) ? 1 : 0);
if ((u64)v1 != (u64)((u64)l38 + 0x1)) {
u64 nl36 = (u64)t76;
u64 nl37 = (u64)((u64)l37 + 0x10);
u64 nl38 = (u64)((u64)l38 + 0x1);
u64 nl39 = (u64)t75;
l36 = nl36;
l37 = nl37;
l38 = nl38;
l39 = nl39;
continue;
} else {
m413 = (u64)t76;
break;
}
}
}
m424 = m413;
} else {
m424 = (u64)t68;
}
m441 = m424;
m443 = m393;
m444 = m394;
m445 = m395;
m446 = m396;
m428 = m378;
m429 = m379;
m434 = m384;
m436 = m386;
goto tail14;
}
tail14:;
{
if ((((u32)m441 >> 0) & 1) == 0) {
if (v1 == 0) {
m586 = m443;
m587 = m444;
m588 = m445;
m589 = m446;
m590 = 0x0;
m571 = m428;
m572 = m429;
m577 = m434;
m579 = m436;
goto tail19;
} else {
m485 = m443;
m486 = m444;
m487 = m445;
m488 = m446;
m489 = 0x0;
goto tail16;
}
} else {
m464 = m443;
m465 = m444;
m466 = m445;
m467 = m446;
m449 = m428;
m450 = m429;
m455 = m434;
m457 = m436;
goto tail15;
}
}
tail15:;
{
if (v1 != 0) {
m485 = m464;
m486 = m465;
m487 = m466;
m488 = m467;
m489 = 0x10;
goto tail16;
} else {
m586 = m464;
m587 = m465;
m588 = m466;
m589 = m467;
m590 = 0x10;
m571 = m449;
m572 = m450;
m577 = m455;
m579 = m457;
goto tail19;
}
}
tail16:;
{
f32 v73 = At<f32>((void*)l3, 0x78);
f32 v74 = At<f32>((void*)l3, 0x7C);
f32 v75 = At<f32>((void*)l3, 0x80);
f32 v76 = At<f32>((void*)l3, 0x84);
f32 v77 = At<f32>((void*)l3, 0x88);
f32 v78 = At<f32>((void*)l3, 0x8C);
u32 v79 = (u32)At<u8>(a1, 0xC8);
u64 l40 = 0x0;
u64 l41 = 0x0;
u64 l42 = (u64)((u64)a1 + 0x10);
u64 l43 = (u64)v79;
for (;;) {
if ((((u32)l43 >> 0) & 1) == 0) {
m511 = l40;
m519 = l43;
m518 = l42;
m498 = v73;
m506 = v76;
m499 = v74;
m507 = v77;
m504 = v75;
m508 = v78;
m513 = m485;
m514 = m486;
m515 = m487;
m516 = m488;
m517 = m489;
goto tail17;
} else {
f32 v80 = At<f32>((void*)l42, -0xC);
f32 v81 = At<f32>((void*)l42, -0x8);
f32 v82 = At<f32>((void*)l42, -0x4);
f32 t77 = (v80 >= 0.0f) ? v73 : v76;
f32 t78 = (v81 >= 0.0f) ? v74 : v77;
f32 t79 = v81 * t78;
f32 t80 = __builtin_elementwise_fma(v80, t77, t79);
f32 t81 = (v82 >= 0.0f) ? v75 : v78;
f32 v83 = At<f32>((void*)l42, 0x0);
f32 t82 = __builtin_elementwise_fma(v82, t81, t80);
if (t82 >= v83) {
break;
} else {
m511 = l40;
m519 = l43;
m518 = l42;
m498 = v73;
m506 = v76;
m499 = v74;
m507 = v77;
m504 = v75;
m508 = v78;
m513 = m485;
m514 = m486;
m515 = m487;
m516 = m488;
m517 = m489;
goto tail17;
}
}
}
m563 = l41;
m564 = m485;
m565 = m486;
m566 = m487;
m567 = m488;
m568 = m489;
m549 = v73;
m550 = v74;
m555 = v75;
m557 = v76;
goto tail18;
}
tail17:;
{
u32 t83 = (u32)((u32)m519 >> 1);
u32 t84 = (u32)(((u64)((u64)m511 + 0x1) >= (u64)v1) ? 1 : 0);
u64 m546;
if ((u64)v1 != (u64)((u64)m511 + 0x1)) {
u64 m535;
u64 l44 = (u64)((u64)m511 + 0x1);
u64 l45 = (u64)t84;
u64 l46 = (u64)((u64)m518 + 0x10);
u64 l47 = (u64)t83;
for (;;) {
if ((((u32)l47 >> 0) & 1) == 0) {
goto tail58;
} else {
f32 v84 = At<f32>((void*)l46, -0xC);
f32 v85 = At<f32>((void*)l46, -0x8);
f32 v86 = At<f32>((void*)l46, -0x4);
f32 t85 = (v84 >= 0.0f) ? m498 : m506;
f32 t86 = (v85 >= 0.0f) ? m499 : m507;
f32 t87 = v85 * t86;
f32 t88 = __builtin_elementwise_fma(v84, t85, t87);
f32 t89 = (v86 >= 0.0f) ? m504 : m508;
f32 v87 = At<f32>((void*)l46, 0x0);
f32 t90 = __builtin_elementwise_fma(v86, t89, t88);
if (t90 >= v87) {
m535 = l45;
break;
} else {
goto tail58;
}
}
tail58:;
{
u32 t91 = (u32)((u32)l47 >> 1);
u32 t92 = (u32)(((u64)((u64)l44 + 0x1) >= (u64)v1) ? 1 : 0);
if ((u64)v1 != (u64)((u64)l44 + 0x1)) {
u64 nl44 = (u64)((u64)l44 + 0x1);
u64 nl45 = (u64)t92;
u64 nl46 = (u64)((u64)l46 + 0x10);
u64 nl47 = (u64)t91;
l44 = nl44;
l45 = nl45;
l46 = nl46;
l47 = nl47;
continue;
} else {
m535 = (u64)t92;
break;
}
}
}
m546 = m535;
} else {
m546 = (u64)t84;
}
m563 = m546;
m564 = m513;
m565 = m514;
m566 = m515;
m567 = m516;
m568 = m517;
m549 = m498;
m550 = m499;
m555 = m504;
m557 = m506;
goto tail18;
}
tail18:;
{
if ((((u32)m563 >> 0) & 1) == 0) {
if (v1 == 0) {
m712 = m564;
m713 = m565;
m714 = m566;
m715 = m567;
m716 = m568;
m710 = 0x0;
m697 = m549;
m698 = m550;
m703 = m555;
m705 = m557;
goto tail23;
} else {
m608 = m564;
m609 = m565;
m610 = m566;
m611 = m567;
m612 = m568;
m606 = 0x0;
goto tail20;
}
} else {
m586 = m564;
m587 = m565;
m588 = m566;
m589 = m567;
m590 = m568;
m571 = m549;
m572 = m550;
m577 = m555;
m579 = m557;
goto tail19;
}
}
tail19:;
{
if (v1 != 0) {
m608 = m586;
m609 = m587;
m610 = m588;
m611 = m589;
m612 = m590;
m606 = 0x20;
goto tail20;
} else {
m712 = m586;
m713 = m587;
m714 = m588;
m715 = m589;
m716 = m590;
m710 = 0x20;
m697 = m571;
m698 = m572;
m703 = m577;
m705 = m579;
goto tail23;
}
}
tail20:;
{
f32 v88 = At<f32>((void*)l3, 0x90);
f32 v89 = At<f32>((void*)l3, 0x94);
f32 v90 = At<f32>((void*)l3, 0x98);
f32 v91 = At<f32>((void*)l3, 0x9C);
f32 v92 = At<f32>((void*)l3, 0xA0);
f32 v93 = At<f32>((void*)l3, 0xA4);
u32 v94 = (u32)At<u8>(a1, 0xC8);
u64 l48 = 0x0;
u64 l49 = 0x0;
u64 l50 = (u64)((u64)a1 + 0x10);
u64 l51 = (u64)v94;
for (;;) {
if ((((u32)l51 >> 0) & 1) == 0) {
m636 = l48;
m644 = l51;
m643 = l50;
m622 = v88;
m630 = v91;
m623 = v89;
m631 = v92;
m628 = v90;
m632 = v93;
m637 = m608;
m638 = m609;
m639 = m610;
m640 = m611;
m641 = m612;
m635 = m606;
goto tail21;
} else {
f32 v95 = At<f32>((void*)l50, -0xC);
f32 v96 = At<f32>((void*)l50, -0x8);
f32 v97 = At<f32>((void*)l50, -0x4);
f32 t93 = (v95 >= 0.0f) ? v88 : v91;
f32 t94 = (v96 >= 0.0f) ? v89 : v92;
f32 t95 = v96 * t94;
f32 t96 = __builtin_elementwise_fma(v95, t93, t95);
f32 t97 = (v97 >= 0.0f) ? v90 : v93;
f32 v98 = At<f32>((void*)l50, 0x0);
f32 t98 = __builtin_elementwise_fma(v97, t97, t96);
if (t98 >= v98) {
break;
} else {
m636 = l48;
m644 = l51;
m643 = l50;
m622 = v88;
m630 = v91;
m623 = v89;
m631 = v92;
m628 = v90;
m632 = v93;
m637 = m608;
m638 = m609;
m639 = m610;
m640 = m611;
m641 = m612;
m635 = m606;
goto tail21;
}
}
}
m694 = l49;
m689 = m608;
m690 = m609;
m691 = m610;
m692 = m611;
m693 = m612;
m687 = m606;
m674 = v88;
m675 = v89;
m680 = v90;
m682 = v91;
goto tail22;
}
tail21:;
{
u32 t99 = (u32)((u32)m644 >> 1);
u32 t100 = (u32)(((u64)((u64)m636 + 0x1) >= (u64)v1) ? 1 : 0);
u64 m671;
if ((u64)v1 != (u64)((u64)m636 + 0x1)) {
u64 m660;
u64 l52 = (u64)((u64)m636 + 0x1);
u64 l53 = (u64)t100;
u64 l54 = (u64)((u64)m643 + 0x10);
u64 l55 = (u64)t99;
for (;;) {
if ((((u32)l55 >> 0) & 1) == 0) {
goto tail64;
} else {
f32 v99 = At<f32>((void*)l54, -0xC);
f32 v100 = At<f32>((void*)l54, -0x8);
f32 v101 = At<f32>((void*)l54, -0x4);
f32 t101 = (v99 >= 0.0f) ? m622 : m630;
f32 t102 = (v100 >= 0.0f) ? m623 : m631;
f32 t103 = v100 * t102;
f32 t104 = __builtin_elementwise_fma(v99, t101, t103);
f32 t105 = (v101 >= 0.0f) ? m628 : m632;
f32 v102 = At<f32>((void*)l54, 0x0);
f32 t106 = __builtin_elementwise_fma(v101, t105, t104);
if (t106 >= v102) {
m660 = l53;
break;
} else {
goto tail64;
}
}
tail64:;
{
u32 t107 = (u32)((u32)l55 >> 1);
u32 t108 = (u32)(((u64)((u64)l52 + 0x1) >= (u64)v1) ? 1 : 0);
if ((u64)v1 != (u64)((u64)l52 + 0x1)) {
u64 nl52 = (u64)((u64)l52 + 0x1);
u64 nl53 = (u64)t108;
u64 nl54 = (u64)((u64)l54 + 0x10);
u64 nl55 = (u64)t107;
l52 = nl52;
l53 = nl53;
l54 = nl54;
l55 = nl55;
continue;
} else {
m660 = (u64)t108;
break;
}
}
}
m671 = m660;
} else {
m671 = (u64)t100;
}
m694 = m671;
m689 = m637;
m690 = m638;
m691 = m639;
m692 = m640;
m693 = m641;
m687 = m635;
m674 = m622;
m675 = m623;
m680 = m628;
m682 = m630;
goto tail22;
}
tail22:;
{
if ((((u32)m694 >> 0) & 1) == 0) {
if (v1 == 0) {
m842 = m689;
m843 = m690;
m844 = m691;
m845 = m692;
m846 = m693;
m840 = m687;
m841 = 0x0;
m827 = m674;
m828 = m675;
m833 = m680;
m835 = m682;
goto tail27;
} else {
m735 = m689;
m736 = m690;
m737 = m691;
m738 = m692;
m739 = m693;
m733 = m687;
m734 = 0x0;
goto tail24;
}
} else {
m712 = m689;
m713 = m690;
m714 = m691;
m715 = m692;
m716 = m693;
m710 = m687;
m697 = m674;
m698 = m675;
m703 = m680;
m705 = m682;
goto tail23;
}
}
tail23:;
{
if (v1 != 0) {
m735 = m712;
m736 = m713;
m737 = m714;
m738 = m715;
m739 = m716;
m733 = m710;
m734 = 0x40;
goto tail24;
} else {
m842 = m712;
m843 = m713;
m844 = m714;
m845 = m715;
m846 = m716;
m840 = m710;
m841 = 0x40;
m827 = m697;
m828 = m698;
m833 = m703;
m835 = m705;
goto tail27;
}
}
tail24:;
{
f32 v103 = At<f32>((void*)l3, 0xA8);
f32 v104 = At<f32>((void*)l3, 0xAC);
f32 v105 = At<f32>((void*)l3, 0xB0);
f32 v106 = At<f32>((void*)l3, 0xB4);
f32 v107 = At<f32>((void*)l3, 0xB8);
f32 v108 = At<f32>((void*)l3, 0xBC);
u32 v109 = (u32)At<u8>(a1, 0xC8);
u64 l56 = 0x0;
u64 l57 = 0x0;
u64 l58 = (u64)((u64)a1 + 0x10);
u64 l59 = (u64)v109;
for (;;) {
if ((((u32)l59 >> 0) & 1) == 0) {
m770 = l56;
m773 = l59;
m772 = l58;
m750 = v103;
m758 = v106;
m751 = v104;
m759 = v107;
m756 = v105;
m760 = v108;
m765 = m735;
m766 = m736;
m767 = m737;
m768 = m738;
m769 = m739;
m763 = m733;
m764 = m734;
goto tail25;
} else {
f32 v110 = At<f32>((void*)l58, -0xC);
f32 v111 = At<f32>((void*)l58, -0x8);
f32 v112 = At<f32>((void*)l58, -0x4);
f32 t109 = (v110 >= 0.0f) ? v103 : v106;
f32 t110 = (v111 >= 0.0f) ? v104 : v107;
f32 t111 = v111 * t110;
f32 t112 = __builtin_elementwise_fma(v110, t109, t111);
f32 t113 = (v112 >= 0.0f) ? v105 : v108;
f32 v113 = At<f32>((void*)l58, 0x0);
f32 t114 = __builtin_elementwise_fma(v112, t113, t112);
if (t114 >= v113) {
break;
} else {
m770 = l56;
m773 = l59;
m772 = l58;
m750 = v103;
m758 = v106;
m751 = v104;
m759 = v107;
m756 = v105;
m760 = v108;
m765 = m735;
m766 = m736;
m767 = m737;
m768 = m738;
m769 = m739;
m763 = m733;
m764 = m734;
goto tail25;
}
}
}
m824 = l57;
m818 = m735;
m819 = m736;
m820 = m737;
m821 = m738;
m822 = m739;
m816 = m733;
m817 = m734;
m803 = v103;
m804 = v104;
m809 = v105;
m811 = v106;
goto tail26;
}
tail25:;
{
u32 t115 = (u32)((u32)m773 >> 1);
u32 t116 = (u32)(((u64)((u64)m770 + 0x1) >= (u64)v1) ? 1 : 0);
u64 m800;
if ((u64)v1 != (u64)((u64)m770 + 0x1)) {
u64 m789;
u64 l60 = (u64)((u64)m770 + 0x1);
u64 l61 = (u64)t116;
u64 l62 = (u64)((u64)m772 + 0x10);
u64 l63 = (u64)t115;
for (;;) {
if ((((u32)l63 >> 0) & 1) == 0) {
goto tail70;
} else {
f32 v114 = At<f32>((void*)l62, -0xC);
f32 v115 = At<f32>((void*)l62, -0x8);
f32 v116 = At<f32>((void*)l62, -0x4);
f32 t117 = (v114 >= 0.0f) ? m750 : m758;
f32 t118 = (v115 >= 0.0f) ? m751 : m759;
f32 t119 = v115 * t118;
f32 t120 = __builtin_elementwise_fma(v114, t117, t119);
f32 t121 = (v116 >= 0.0f) ? m756 : m760;
f32 v117 = At<f32>((void*)l62, 0x0);
f32 t122 = __builtin_elementwise_fma(v116, t121, t120);
if (t122 >= v117) {
m789 = l61;
break;
} else {
goto tail70;
}
}
tail70:;
{
u32 t123 = (u32)((u32)l63 >> 1);
u32 t124 = (u32)(((u64)((u64)l60 + 0x1) >= (u64)v1) ? 1 : 0);
if ((u64)v1 != (u64)((u64)l60 + 0x1)) {
u64 nl60 = (u64)((u64)l60 + 0x1);
u64 nl61 = (u64)t124;
u64 nl62 = (u64)((u64)l62 + 0x10);
u64 nl63 = (u64)t123;
l60 = nl60;
l61 = nl61;
l62 = nl62;
l63 = nl63;
continue;
} else {
m789 = (u64)t124;
break;
}
}
}
m800 = m789;
} else {
m800 = (u64)t116;
}
m824 = m800;
m818 = m765;
m819 = m766;
m820 = m767;
m821 = m768;
m822 = m769;
m816 = m763;
m817 = m764;
m803 = m750;
m804 = m751;
m809 = m756;
m811 = m758;
goto tail26;
}
tail26:;
{
if (!((((u32)m824 >> 0) & 1) == 0)) {
m842 = m818;
m843 = m819;
m844 = m820;
m845 = m821;
m846 = m822;
m840 = m816;
m841 = m817;
m827 = m803;
m828 = m804;
m833 = m809;
m835 = m811;
goto tail27;
}
m866 = m818;
m868 = m819;
m869 = m820;
m870 = m821;
m871 = m822;
m864 = m816;
m865 = m817;
m867 = 0x0;
m851 = m803;
m852 = m804;
m857 = m809;
m859 = m811;
goto tail32;
}
tail27:;
{
m866 = m842;
m868 = m843;
m869 = m844;
m870 = m845;
m871 = m846;
m864 = m840;
m865 = m841;
m867 = 0x80;
m851 = m827;
m852 = m828;
m857 = m833;
m859 = m835;
goto tail32;
}
tail32:;
u32 t125 = (u32)((u32)m866 & 0x1u);
u32 t126 = (u32)(m868 | t125);
u32 t127 = (u32)(t126 | m869);
u32 t128 = (u32)(t127 | m870);
u32 t129 = (u32)(t128 | m871);
u32 t130 = (u32)(t129 | m864);
u32 t131 = (u32)(t130 | m865);
u32 t132 = (u32)(t131 | m867);
u64 t133 = (u64)(a6) + l2;
At<u8>((void*)t133, 0x0) = (u8)t132;
if ((u64)((u64)l2 + 0x1) != (u64)t1) {
f32 nl0 = m851;
u64 nl1 = (u64)m864;
u64 nl2 = (u64)((u64)l2 + 0x1);
u64 nl3 = (u64)((u64)l3 + 0xC0);
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
continue;
} else {
m876 = m851;
m889 = m864;
m877 = m852;
m882 = m857;
m884 = m859;
break;
}
}
m1560 = a4;
m1536 = m876;
m1549 = (u64)m889;
m1537 = m877;
m1542 = m882;
m1544 = m884;
} else {
f32 m1516;
u64 m1529;
f32 m1517;
f32 m1522;
f32 m1524;
f32 l64 = f0;
u64 l65 = (u64)(u64)self;
u64 l66 = 0x0;
u64 l67 = a2;
for (;;) {
u64 t134 = (u64)(a4) + l66;
u32 v118 = (u32)At<u8>((void*)t134, 0x0);
u64 m995;
u64 m992;
u64 m997;
u32 m994;
f32 m979;
f32 m987;
f32 m980;
f32 m988;
f32 m985;
f32 m989;
u64 m1044;
u32 m967;
u32 m993;
u32 m1041;
u32 m1060;
u32 m1079;
f32 m1027;
f32 m954;
f32 m1046;
f32 m1065;
u64 m1040;
u64 m1059;
u64 m1078;
f32 m1028;
f32 m955;
f32 m1047;
f32 m1066;
f32 m1033;
f32 m960;
f32 m1052;
f32 m1071;
f32 m1035;
f32 m962;
f32 m1054;
f32 m1073;
u32 m949;
f32 m936;
f32 m937;
f32 m942;
f32 m944;
if (((v118 >> 0) & 1) != 0) {
if (!(((v118 >> 1) & 1) != 0)) {
m967 = 0x0;
m954 = l64;
m955 = 0.0f;
m960 = 0.0f;
m962 = 0.0f;
goto tail72;
}
m949 = 0x0;
m936 = l64;
m937 = 0.0f;
m942 = 0.0f;
m944 = 0.0f;
} else {
u32 v119 = At<u32>(a1, 0x0);
u64 m933;
f32 m919;
f32 m920;
f32 m925;
f32 m927;
if (v119 == 0) {
m933 = 0x1;
m919 = l64;
m920 = 0.0f;
m925 = 0.0f;
m927 = 0.0f;
} else {
f32 v120 = At<f32>((void*)l67, 0x0);
f32 v121 = At<f32>((void*)l67, 0x4);
f32 v122 = At<f32>((void*)l67, 0x8);
f32 v123 = At<f32>((void*)l67, 0xC);
f32 v124 = At<f32>((void*)l67, 0x10);
f32 v125 = At<f32>((void*)l67, 0x14);
u32 v126 = (u32)At<u8>(a1, 0xC8);
u64 m916;
u64 l68 = 0x0;
u64 l69 = 0x0;
u64 l70 = (u64)((u64)a1 + 0x10);
u64 l71 = (u64)v126;
for (;;) {
if ((((u32)l71 >> 0) & 1) == 0) {
goto tail76;
} else {
f32 v127 = At<f32>((void*)l70, -0xC);
f32 v128 = At<f32>((void*)l70, -0x8);
f32 v129 = At<f32>((void*)l70, -0x4);
f32 t135 = (v127 >= 0.0f) ? v120 : v123;
f32 t136 = (v128 >= 0.0f) ? v121 : v124;
f32 t137 = v128 * t136;
f32 t138 = __builtin_elementwise_fma(v127, t135, t137);
f32 t139 = (v129 >= 0.0f) ? v122 : v125;
f32 v130 = At<f32>((void*)l70, 0x0);
f32 t140 = __builtin_elementwise_fma(v129, t139, t138);
if (t140 >= v130) {
m916 = l69;
break;
} else {
goto tail76;
}
}
tail76:;
{
u32 t141 = (u32)((u32)l71 >> 1);
u32 t142 = (u32)(((u64)((u64)l68 + 0x1) >= (u64)v119) ? 1 : 0);
if ((u64)v119 != (u64)((u64)l68 + 0x1)) {
u64 nl68 = (u64)((u64)l68 + 0x1);
u64 nl69 = (u64)t142;
u64 nl70 = (u64)((u64)l70 + 0x10);
u64 nl71 = (u64)t141;
l68 = nl68;
l69 = nl69;
l70 = nl70;
l71 = nl71;
continue;
} else {
m916 = (u64)t142;
break;
}
}
}
m933 = m916;
m919 = v120;
m920 = v121;
m925 = v122;
m927 = v123;
}
u32 t143 = (u32)((u32)m933 & 0x1u);
if (((v118 >> 1) & 1) == 0) {
m967 = t143;
m954 = m919;
m955 = m920;
m960 = m925;
m962 = m927;
goto tail72;
}
m949 = t143;
m936 = m919;
m937 = m920;
m942 = m925;
m944 = m927;
}
m1079 = m949;
m1065 = m936;
m1078 = l65;
m1066 = m937;
m1071 = m942;
m1073 = m944;
goto tail78;
tail72:;
{
u32 v131 = At<u32>(a1, 0x0);
if (v131 == 0) {
m1060 = m967;
m1046 = m954;
m1059 = l65;
m1047 = m955;
m1052 = m960;
m1054 = m962;
goto tail75;
} else {
f32 v132 = At<f32>((void*)l67, 0x18);
f32 v133 = At<f32>((void*)l67, 0x1C);
f32 v134 = At<f32>((void*)l67, 0x20);
f32 v135 = At<f32>((void*)l67, 0x24);
f32 v136 = At<f32>((void*)l67, 0x28);
f32 v137 = At<f32>((void*)l67, 0x2C);
u32 v138 = (u32)At<u8>(a1, 0xC8);
u64 l72 = (u64)v138;
u64 l73 = 0x0;
u64 l74 = 0x0;
u64 l75 = (u64)((u64)a1 + 0x10);
for (;;) {
if ((((u32)l72 >> 0) & 1) == 0) {
m995 = l73;
m992 = l72;
m997 = l75;
m994 = v131;
m979 = v132;
m987 = v135;
m980 = v133;
m988 = v136;
m985 = v134;
m989 = v137;
m993 = m967;
goto tail73;
} else {
f32 v139 = At<f32>((void*)l75, -0xC);
f32 v140 = At<f32>((void*)l75, -0x8);
f32 v141 = At<f32>((void*)l75, -0x4);
f32 t144 = (v139 >= 0.0f) ? v132 : v135;
f32 t145 = (v140 >= 0.0f) ? v133 : v136;
f32 t146 = v140 * t145;
f32 t147 = __builtin_elementwise_fma(v139, t144, t146);
f32 t148 = (v141 >= 0.0f) ? v134 : v137;
f32 v142 = At<f32>((void*)l75, 0x0);
f32 t149 = __builtin_elementwise_fma(v141, t148, t147);
if (t149 >= v142) {
break;
} else {
m995 = l73;
m992 = l72;
m997 = l75;
m994 = v131;
m979 = v132;
m987 = v135;
m980 = v133;
m988 = v136;
m985 = v134;
m989 = v137;
m993 = m967;
goto tail73;
}
}
}
m1044 = l74;
m1041 = m967;
m1027 = v132;
m1040 = l72;
m1028 = v133;
m1033 = v134;
m1035 = v135;
goto tail74;
}
}
tail73:;
{
u32 t150 = (u32)((u32)m992 >> 1);
u32 t151 = (u32)(((u64)((u64)m995 + 0x1) >= (u64)m994) ? 1 : 0);
u64 m1025;
u64 m1023;
if ((u64)m994 != (u64)((u64)m995 + 0x1)) {
u64 m1014;
u64 m1012;
u64 l76 = (u64)t150;
u64 l77 = (u64)((u64)m995 + 0x1);
u64 l78 = (u64)t151;
u64 l79 = (u64)((u64)m997 + 0x10);
for (;;) {
if ((((u32)l76 >> 0) & 1) == 0) {
goto tail80;
} else {
f32 v143 = At<f32>((void*)l79, -0xC);
f32 v144 = At<f32>((void*)l79, -0x8);
f32 v145 = At<f32>((void*)l79, -0x4);
f32 t152 = (v143 >= 0.0f) ? m979 : m987;
f32 t153 = (v144 >= 0.0f) ? m980 : m988;
f32 t154 = v144 * t153;
f32 t155 = __builtin_elementwise_fma(v143, t152, t154);
f32 t156 = (v145 >= 0.0f) ? m985 : m989;
f32 v146 = At<f32>((void*)l79, 0x0);
f32 t157 = __builtin_elementwise_fma(v145, t156, t155);
if (t157 >= v146) {
m1014 = l78;
m1012 = l76;
break;
} else {
goto tail80;
}
}
tail80:;
{
u32 t158 = (u32)((u32)l76 >> 1);
u32 t159 = (u32)(((u64)((u64)l77 + 0x1) >= (u64)m994) ? 1 : 0);
if ((u64)m994 != (u64)((u64)l77 + 0x1)) {
u64 nl76 = (u64)t158;
u64 nl77 = (u64)((u64)l77 + 0x1);
u64 nl78 = (u64)t159;
u64 nl79 = (u64)((u64)l79 + 0x10);
l76 = nl76;
l77 = nl77;
l78 = nl78;
l79 = nl79;
continue;
} else {
m1014 = (u64)t159;
m1012 = (u64)t158;
break;
}
}
}
m1025 = m1014;
m1023 = m1012;
} else {
m1025 = (u64)t151;
m1023 = (u64)t150;
}
m1044 = m1025;
m1041 = m993;
m1027 = m979;
m1040 = m1023;
m1028 = m980;
m1033 = m985;
m1035 = m987;
goto tail74;
}
tail74:;
{
if (!((((u32)m1044 >> 0) & 1) == 0)) {
m1060 = m1041;
m1046 = m1027;
m1059 = m1040;
m1047 = m1028;
m1052 = m1033;
m1054 = m1035;
goto tail75;
}
m1079 = m1041;
m1065 = m1027;
m1078 = m1040;
m1066 = m1028;
m1071 = m1033;
m1073 = m1035;
goto tail78;
}
tail75:;
{
u32 t160 = (u32)(m1060 | 0x2u);
m1079 = t160;
m1065 = m1046;
m1078 = m1059;
m1066 = m1047;
m1071 = m1052;
m1073 = m1054;
goto tail78;
}
tail78:;
u32 m1151;
f32 m1137;
u64 m1150;
f32 m1138;
f32 m1143;
f32 m1145;
if (((v118 >> 2) & 1) != 0) {
m1151 = m1079;
m1137 = m1065;
m1150 = m1078;
m1138 = m1066;
m1143 = m1071;
m1145 = m1073;
} else {
u32 v147 = At<u32>(a1, 0x0);
u32 m1133;
f32 m1102;
f32 m1119;
u64 m1115;
u64 m1132;
f32 m1103;
f32 m1120;
f32 m1108;
f32 m1125;
f32 m1110;
f32 m1127;
if (v147 == 0) {
m1102 = m1065;
m1115 = m1078;
m1103 = m1066;
m1108 = m1071;
m1110 = m1073;
goto tail82;
}
{
f32 v148 = At<f32>((void*)l67, 0x30);
f32 v149 = At<f32>((void*)l67, 0x34);
f32 v150 = At<f32>((void*)l67, 0x38);
f32 v151 = At<f32>((void*)l67, 0x3C);
f32 v152 = At<f32>((void*)l67, 0x40);
f32 v153 = At<f32>((void*)l67, 0x44);
u32 v154 = (u32)At<u8>(a1, 0xC8);
u64 m1100;
u64 m1098;
u64 l80 = (u64)v154;
u64 l81 = 0x0;
u64 l82 = 0x0;
u64 l83 = (u64)((u64)a1 + 0x10);
for (;;) {
if ((((u32)l80 >> 0) & 1) == 0) {
goto tail83;
} else {
f32 v155 = At<f32>((void*)l83, -0xC);
f32 v156 = At<f32>((void*)l83, -0x8);
f32 v157 = At<f32>((void*)l83, -0x4);
f32 t161 = (v155 >= 0.0f) ? v148 : v151;
f32 t162 = (v156 >= 0.0f) ? v149 : v152;
f32 t163 = v156 * t162;
f32 t164 = __builtin_elementwise_fma(v155, t161, t163);
f32 t165 = (v157 >= 0.0f) ? v150 : v153;
f32 v158 = At<f32>((void*)l83, 0x0);
f32 t166 = __builtin_elementwise_fma(v157, t165, t164);
if (t166 >= v158) {
m1100 = l82;
m1098 = l80;
break;
} else {
goto tail83;
}
}
tail83:;
{
u32 t167 = (u32)((u32)l80 >> 1);
u32 t168 = (u32)(((u64)((u64)l81 + 0x1) >= (u64)v147) ? 1 : 0);
if ((u64)v147 != (u64)((u64)l81 + 0x1)) {
u64 nl80 = (u64)t167;
u64 nl81 = (u64)((u64)l81 + 0x1);
u64 nl82 = (u64)t168;
u64 nl83 = (u64)((u64)l83 + 0x10);
l80 = nl80;
l81 = nl81;
l82 = nl82;
l83 = nl83;
continue;
} else {
m1100 = (u64)t168;
m1098 = (u64)t167;
break;
}
}
}
if (!((((u32)m1100 >> 0) & 1) == 0)) {
m1102 = v148;
m1115 = m1098;
m1103 = v149;
m1108 = v150;
m1110 = v151;
goto tail82;
}
m1133 = m1079;
m1119 = v148;
m1132 = m1098;
m1120 = v149;
m1125 = v150;
m1127 = v151;
goto tail85;
}
tail82:;
{
u32 t169 = (u32)(m1079 | 0x4u);
m1133 = t169;
m1119 = m1102;
m1132 = m1115;
m1120 = m1103;
m1125 = m1108;
m1127 = m1110;
}
tail85:;
m1151 = m1133;
m1137 = m1119;
m1150 = m1132;
m1138 = m1120;
m1143 = m1125;
m1145 = m1127;
}
u32 m1223;
f32 m1209;
u64 m1222;
f32 m1210;
f32 m1215;
f32 m1217;
if (((v118 >> 3) & 1) != 0) {
m1223 = m1151;
m1209 = m1137;
m1222 = m1150;
m1210 = m1138;
m1215 = m1143;
m1217 = m1145;
} else {
u32 v159 = At<u32>(a1, 0x0);
u32 m1205;
f32 m1174;
f32 m1191;
u64 m1187;
u64 m1204;
f32 m1175;
f32 m1192;
f32 m1180;
f32 m1197;
f32 m1182;
f32 m1199;
if (v159 == 0) {
m1174 = m1137;
m1187 = m1150;
m1175 = m1138;
m1180 = m1143;
m1182 = m1145;
goto tail86;
}
{
f32 v160 = At<f32>((void*)l67, 0x48);
f32 v161 = At<f32>((void*)l67, 0x4C);
f32 v162 = At<f32>((void*)l67, 0x50);
f32 v163 = At<f32>((void*)l67, 0x54);
f32 v164 = At<f32>((void*)l67, 0x58);
f32 v165 = At<f32>((void*)l67, 0x5C);
u32 v166 = (u32)At<u8>(a1, 0xC8);
u64 m1172;
u64 m1170;
u64 l84 = (u64)v166;
u64 l85 = 0x0;
u64 l86 = 0x0;
u64 l87 = (u64)((u64)a1 + 0x10);
for (;;) {
if ((((u32)l84 >> 0) & 1) == 0) {
goto tail87;
} else {
f32 v167 = At<f32>((void*)l87, -0xC);
f32 v168 = At<f32>((void*)l87, -0x8);
f32 v169 = At<f32>((void*)l87, -0x4);
f32 t170 = (v167 >= 0.0f) ? v160 : v163;
f32 t171 = (v168 >= 0.0f) ? v161 : v164;
f32 t172 = v168 * t171;
f32 t173 = __builtin_elementwise_fma(v167, t170, t172);
f32 t174 = (v169 >= 0.0f) ? v162 : v165;
f32 v170 = At<f32>((void*)l87, 0x0);
f32 t175 = __builtin_elementwise_fma(v169, t174, t173);
if (t175 >= v170) {
m1172 = l86;
m1170 = l84;
break;
} else {
goto tail87;
}
}
tail87:;
{
u32 t176 = (u32)((u32)l84 >> 1);
u32 t177 = (u32)(((u64)((u64)l85 + 0x1) >= (u64)v159) ? 1 : 0);
if ((u64)v159 != (u64)((u64)l85 + 0x1)) {
u64 nl84 = (u64)t176;
u64 nl85 = (u64)((u64)l85 + 0x1);
u64 nl86 = (u64)t177;
u64 nl87 = (u64)((u64)l87 + 0x10);
l84 = nl84;
l85 = nl85;
l86 = nl86;
l87 = nl87;
continue;
} else {
m1172 = (u64)t177;
m1170 = (u64)t176;
break;
}
}
}
if (!((((u32)m1172 >> 0) & 1) == 0)) {
m1174 = v160;
m1187 = m1170;
m1175 = v161;
m1180 = v162;
m1182 = v163;
goto tail86;
}
m1205 = m1151;
m1191 = v160;
m1204 = m1170;
m1192 = v161;
m1197 = v162;
m1199 = v163;
goto tail89;
}
tail86:;
{
u32 t178 = (u32)(m1151 | 0x8u);
m1205 = t178;
m1191 = m1174;
m1204 = m1187;
m1192 = m1175;
m1197 = m1180;
m1199 = m1182;
}
tail89:;
m1223 = m1205;
m1209 = m1191;
m1222 = m1204;
m1210 = m1192;
m1215 = m1197;
m1217 = m1199;
}
u32 m1295;
f32 m1281;
u64 m1294;
f32 m1282;
f32 m1287;
f32 m1289;
if (((v118 >> 4) & 1) != 0) {
m1295 = m1223;
m1281 = m1209;
m1294 = m1222;
m1282 = m1210;
m1287 = m1215;
m1289 = m1217;
} else {
u32 v171 = At<u32>(a1, 0x0);
u32 m1277;
f32 m1246;
f32 m1263;
u64 m1259;
u64 m1276;
f32 m1247;
f32 m1264;
f32 m1252;
f32 m1269;
f32 m1254;
f32 m1271;
if (v171 == 0) {
m1246 = m1209;
m1259 = m1222;
m1247 = m1210;
m1252 = m1215;
m1254 = m1217;
goto tail90;
}
{
f32 v172 = At<f32>((void*)l67, 0x60);
f32 v173 = At<f32>((void*)l67, 0x64);
f32 v174 = At<f32>((void*)l67, 0x68);
f32 v175 = At<f32>((void*)l67, 0x6C);
f32 v176 = At<f32>((void*)l67, 0x70);
f32 v177 = At<f32>((void*)l67, 0x74);
u32 v178 = (u32)At<u8>(a1, 0xC8);
u64 m1244;
u64 m1242;
u64 l88 = (u64)v178;
u64 l89 = 0x0;
u64 l90 = 0x0;
u64 l91 = (u64)((u64)a1 + 0x10);
for (;;) {
if ((((u32)l88 >> 0) & 1) == 0) {
goto tail91;
} else {
f32 v179 = At<f32>((void*)l91, -0xC);
f32 v180 = At<f32>((void*)l91, -0x8);
f32 v181 = At<f32>((void*)l91, -0x4);
f32 t179 = (v179 >= 0.0f) ? v172 : v175;
f32 t180 = (v180 >= 0.0f) ? v173 : v176;
f32 t181 = v180 * t180;
f32 t182 = __builtin_elementwise_fma(v179, t179, t181);
f32 t183 = (v181 >= 0.0f) ? v174 : v177;
f32 v182 = At<f32>((void*)l91, 0x0);
f32 t184 = __builtin_elementwise_fma(v181, t183, t182);
if (t184 >= v182) {
m1244 = l90;
m1242 = l88;
break;
} else {
goto tail91;
}
}
tail91:;
{
u32 t185 = (u32)((u32)l88 >> 1);
u32 t186 = (u32)(((u64)((u64)l89 + 0x1) >= (u64)v171) ? 1 : 0);
if ((u64)v171 != (u64)((u64)l89 + 0x1)) {
u64 nl88 = (u64)t185;
u64 nl89 = (u64)((u64)l89 + 0x1);
u64 nl90 = (u64)t186;
u64 nl91 = (u64)((u64)l91 + 0x10);
l88 = nl88;
l89 = nl89;
l90 = nl90;
l91 = nl91;
continue;
} else {
m1244 = (u64)t186;
m1242 = (u64)t185;
break;
}
}
}
if (!((((u32)m1244 >> 0) & 1) == 0)) {
m1246 = v172;
m1259 = m1242;
m1247 = v173;
m1252 = v174;
m1254 = v175;
goto tail90;
}
m1277 = m1223;
m1263 = v172;
m1276 = m1242;
m1264 = v173;
m1269 = v174;
m1271 = v175;
goto tail93;
}
tail90:;
{
u32 t187 = (u32)(m1223 | 0x10u);
m1277 = t187;
m1263 = m1246;
m1276 = m1259;
m1264 = m1247;
m1269 = m1252;
m1271 = m1254;
}
tail93:;
m1295 = m1277;
m1281 = m1263;
m1294 = m1276;
m1282 = m1264;
m1287 = m1269;
m1289 = m1271;
}
u32 m1367;
f32 m1353;
u64 m1366;
f32 m1354;
f32 m1359;
f32 m1361;
if (((v118 >> 5) & 1) != 0) {
m1367 = m1295;
m1353 = m1281;
m1366 = m1294;
m1354 = m1282;
m1359 = m1287;
m1361 = m1289;
} else {
u32 v183 = At<u32>(a1, 0x0);
u32 m1349;
f32 m1318;
f32 m1335;
u64 m1331;
u64 m1348;
f32 m1319;
f32 m1336;
f32 m1324;
f32 m1341;
f32 m1326;
f32 m1343;
if (v183 == 0) {
m1318 = m1281;
m1331 = m1294;
m1319 = m1282;
m1324 = m1287;
m1326 = m1289;
goto tail94;
}
{
f32 v184 = At<f32>((void*)l67, 0x78);
f32 v185 = At<f32>((void*)l67, 0x7C);
f32 v186 = At<f32>((void*)l67, 0x80);
f32 v187 = At<f32>((void*)l67, 0x84);
f32 v188 = At<f32>((void*)l67, 0x88);
f32 v189 = At<f32>((void*)l67, 0x8C);
u32 v190 = (u32)At<u8>(a1, 0xC8);
u64 m1316;
u64 m1314;
u64 l92 = (u64)v190;
u64 l93 = 0x0;
u64 l94 = 0x0;
u64 l95 = (u64)((u64)a1 + 0x10);
for (;;) {
if ((((u32)l92 >> 0) & 1) == 0) {
goto tail95;
} else {
f32 v191 = At<f32>((void*)l95, -0xC);
f32 v192 = At<f32>((void*)l95, -0x8);
f32 v193 = At<f32>((void*)l95, -0x4);
f32 t188 = (v191 >= 0.0f) ? v184 : v187;
f32 t189 = (v192 >= 0.0f) ? v185 : v188;
f32 t190 = v192 * t189;
f32 t191 = __builtin_elementwise_fma(v191, t188, t190);
f32 t192 = (v193 >= 0.0f) ? v186 : v189;
f32 v194 = At<f32>((void*)l95, 0x0);
f32 t193 = __builtin_elementwise_fma(v193, t192, t191);
if (t193 >= v194) {
m1316 = l94;
m1314 = l92;
break;
} else {
goto tail95;
}
}
tail95:;
{
u32 t194 = (u32)((u32)l92 >> 1);
u32 t195 = (u32)(((u64)((u64)l93 + 0x1) >= (u64)v183) ? 1 : 0);
if ((u64)v183 != (u64)((u64)l93 + 0x1)) {
u64 nl92 = (u64)t194;
u64 nl93 = (u64)((u64)l93 + 0x1);
u64 nl94 = (u64)t195;
u64 nl95 = (u64)((u64)l95 + 0x10);
l92 = nl92;
l93 = nl93;
l94 = nl94;
l95 = nl95;
continue;
} else {
m1316 = (u64)t195;
m1314 = (u64)t194;
break;
}
}
}
if (!((((u32)m1316 >> 0) & 1) == 0)) {
m1318 = v184;
m1331 = m1314;
m1319 = v185;
m1324 = v186;
m1326 = v187;
goto tail94;
}
m1349 = m1295;
m1335 = v184;
m1348 = m1314;
m1336 = v185;
m1341 = v186;
m1343 = v187;
goto tail97;
}
tail94:;
{
u32 t196 = (u32)(m1295 | 0x20u);
m1349 = t196;
m1335 = m1318;
m1348 = m1331;
m1336 = m1319;
m1341 = m1324;
m1343 = m1326;
}
tail97:;
m1367 = m1349;
m1353 = m1335;
m1366 = m1348;
m1354 = m1336;
m1359 = m1341;
m1361 = m1343;
}
u32 m1439;
f32 m1425;
u64 m1438;
f32 m1426;
f32 m1431;
f32 m1433;
if (((v118 >> 6) & 1) != 0) {
m1439 = m1367;
m1425 = m1353;
m1438 = m1366;
m1426 = m1354;
m1431 = m1359;
m1433 = m1361;
} else {
u32 v195 = At<u32>(a1, 0x0);
u32 m1421;
f32 m1390;
f32 m1407;
u64 m1403;
u64 m1420;
f32 m1391;
f32 m1408;
f32 m1396;
f32 m1413;
f32 m1398;
f32 m1415;
if (v195 == 0) {
m1390 = m1353;
m1403 = m1366;
m1391 = m1354;
m1396 = m1359;
m1398 = m1361;
goto tail98;
}
{
f32 v196 = At<f32>((void*)l67, 0x90);
f32 v197 = At<f32>((void*)l67, 0x94);
f32 v198 = At<f32>((void*)l67, 0x98);
f32 v199 = At<f32>((void*)l67, 0x9C);
f32 v200 = At<f32>((void*)l67, 0xA0);
f32 v201 = At<f32>((void*)l67, 0xA4);
u32 v202 = (u32)At<u8>(a1, 0xC8);
u64 m1388;
u64 m1386;
u64 l96 = (u64)v202;
u64 l97 = 0x0;
u64 l98 = 0x0;
u64 l99 = (u64)((u64)a1 + 0x10);
for (;;) {
if ((((u32)l96 >> 0) & 1) == 0) {
goto tail99;
} else {
f32 v203 = At<f32>((void*)l99, -0xC);
f32 v204 = At<f32>((void*)l99, -0x8);
f32 v205 = At<f32>((void*)l99, -0x4);
f32 t197 = (v203 >= 0.0f) ? v196 : v199;
f32 t198 = (v204 >= 0.0f) ? v197 : v200;
f32 t199 = v204 * t198;
f32 t200 = __builtin_elementwise_fma(v203, t197, t199);
f32 t201 = (v205 >= 0.0f) ? v198 : v201;
f32 v206 = At<f32>((void*)l99, 0x0);
f32 t202 = __builtin_elementwise_fma(v205, t201, t200);
if (t202 >= v206) {
m1388 = l98;
m1386 = l96;
break;
} else {
goto tail99;
}
}
tail99:;
{
u32 t203 = (u32)((u32)l96 >> 1);
u32 t204 = (u32)(((u64)((u64)l97 + 0x1) >= (u64)v195) ? 1 : 0);
if ((u64)v195 != (u64)((u64)l97 + 0x1)) {
u64 nl96 = (u64)t203;
u64 nl97 = (u64)((u64)l97 + 0x1);
u64 nl98 = (u64)t204;
u64 nl99 = (u64)((u64)l99 + 0x10);
l96 = nl96;
l97 = nl97;
l98 = nl98;
l99 = nl99;
continue;
} else {
m1388 = (u64)t204;
m1386 = (u64)t203;
break;
}
}
}
if (!((((u32)m1388 >> 0) & 1) == 0)) {
m1390 = v196;
m1403 = m1386;
m1391 = v197;
m1396 = v198;
m1398 = v199;
goto tail98;
}
m1421 = m1367;
m1407 = v196;
m1420 = m1386;
m1408 = v197;
m1413 = v198;
m1415 = v199;
goto tail101;
}
tail98:;
{
u32 t205 = (u32)(m1367 | 0x40u);
m1421 = t205;
m1407 = m1390;
m1420 = m1403;
m1408 = m1391;
m1413 = m1396;
m1415 = m1398;
}
tail101:;
m1439 = m1421;
m1425 = m1407;
m1438 = m1420;
m1426 = m1408;
m1431 = m1413;
m1433 = m1415;
}
u32 m1510;
f32 m1497;
f32 m1498;
f32 m1503;
f32 m1505;
if (((v118 >> 7) & 1) != 0) {
m1510 = m1439;
m1497 = m1425;
m1498 = m1426;
m1503 = m1431;
m1505 = m1433;
} else {
u32 v207 = At<u32>(a1, 0x0);
u32 m1492;
f32 m1462;
f32 m1479;
f32 m1463;
f32 m1480;
f32 m1468;
f32 m1485;
f32 m1470;
f32 m1487;
if (v207 == 0) {
m1462 = m1425;
m1463 = m1426;
m1468 = m1431;
m1470 = m1433;
goto tail102;
}
{
f32 v208 = At<f32>((void*)l67, 0xA8);
f32 v209 = At<f32>((void*)l67, 0xAC);
f32 v210 = At<f32>((void*)l67, 0xB0);
f32 v211 = At<f32>((void*)l67, 0xB4);
f32 v212 = At<f32>((void*)l67, 0xB8);
f32 v213 = At<f32>((void*)l67, 0xBC);
u32 v214 = (u32)At<u8>(a1, 0xC8);
u64 m1459;
u64 l100 = 0x0;
u64 l101 = 0x0;
u64 l102 = (u64)((u64)a1 + 0x10);
u64 l103 = (u64)v214;
for (;;) {
if ((((u32)l103 >> 0) & 1) == 0) {
goto tail103;
} else {
f32 v215 = At<f32>((void*)l102, -0xC);
f32 v216 = At<f32>((void*)l102, -0x8);
f32 v217 = At<f32>((void*)l102, -0x4);
f32 t206 = (v215 >= 0.0f) ? v208 : v211;
f32 t207 = (v216 >= 0.0f) ? v209 : v212;
f32 t208 = v216 * t207;
f32 t209 = __builtin_elementwise_fma(v215, t206, t208);
f32 t210 = (v217 >= 0.0f) ? v210 : v213;
f32 v218 = At<f32>((void*)l102, 0x0);
f32 t211 = __builtin_elementwise_fma(v217, t210, t209);
if (t211 >= v218) {
m1459 = l101;
break;
} else {
goto tail103;
}
}
tail103:;
{
u32 t212 = (u32)((u32)l103 >> 1);
u32 t213 = (u32)(((u64)((u64)l100 + 0x1) >= (u64)v207) ? 1 : 0);
if ((u64)v207 != (u64)((u64)l100 + 0x1)) {
u64 nl100 = (u64)((u64)l100 + 0x1);
u64 nl101 = (u64)t213;
u64 nl102 = (u64)((u64)l102 + 0x10);
u64 nl103 = (u64)t212;
l100 = nl100;
l101 = nl101;
l102 = nl102;
l103 = nl103;
continue;
} else {
m1459 = (u64)t213;
break;
}
}
}
if (!((((u32)m1459 >> 0) & 1) == 0)) {
m1462 = v208;
m1463 = v209;
m1468 = v210;
m1470 = v211;
goto tail102;
}
m1492 = m1439;
m1479 = v208;
m1480 = v209;
m1485 = v210;
m1487 = v211;
goto tail105;
}
tail102:;
{
u32 t214 = (u32)(m1439 | 0xFFFFFF80u);
m1492 = t214;
m1479 = m1462;
m1480 = m1463;
m1485 = m1468;
m1487 = m1470;
}
tail105:;
m1510 = m1492;
m1497 = m1479;
m1498 = m1480;
m1503 = m1485;
m1505 = m1487;
}
u64 t215 = (u64)(a6) + l66;
At<u8>((void*)t215, 0x0) = (u8)m1510;
if ((u64)((u64)l66 + 0x1) != (u64)t1) {
f32 nl64 = m1497;
u64 nl65 = m1438;
u64 nl66 = (u64)((u64)l66 + 0x1);
u64 nl67 = (u64)((u64)l67 + 0xC0);
l64 = nl64;
l65 = nl65;
l66 = nl66;
l67 = nl67;
continue;
} else {
m1516 = m1497;
m1529 = m1438;
m1517 = m1498;
m1522 = m1503;
m1524 = m1505;
break;
}
}
m1560 = a4;
m1536 = m1516;
m1549 = m1529;
m1537 = m1517;
m1542 = m1522;
m1544 = m1524;
}
u64 t216 = (u64)((u64)a2 + t3);
u64 t217 = (u64)((u64)a3 + t4);
m3058 = (u64)(u64)a6;
m3060 = (u64)(u64)m1560;
m3030 = m1536;
m3057 = t216;
m3043 = m1549;
m3059 = t217;
m3031 = m1537;
m3036 = m1542;
m3038 = m1544;
} else {
u64 m3022;
u64 m3024;
f32 m3000;
void* m3021;
u64 m3013;
void* m3023;
f32 m3001;
f32 m3006;
f32 m3008;
if ((u64)(u64)a4 == 0) {
f32 m2193;
u64 m2206;
f32 m2194;
f32 m2199;
f32 m2201;
f32 l104 = f0;
u64 l105 = (u64)(u64)self;
u64 l106 = a2;
u64 l107 = a3;
u64 l108 = 0x0;
for (;;) {
u32 v219 = At<u32>((void*)l107, 0x0);
u64 m1612;
f32 m1599;
f32 m1600;
f32 m1605;
f32 m1607;
if ((u32)(v219 + 0x1u) == 0) {
u32 v220 = At<u32>(a1, 0x0);
u64 m1595;
f32 m1582;
f32 m1583;
f32 m1588;
f32 m1590;
if (v220 == 0) {
m1595 = 0x1;
m1582 = l104;
m1583 = 0.0f;
m1588 = 0.0f;
m1590 = 0.0f;
} else {
f32 v221 = At<f32>((void*)l106, 0x0);
f32 v222 = At<f32>((void*)l106, 0x4);
f32 v223 = At<f32>((void*)l106, 0x8);
f32 v224 = At<f32>((void*)l106, 0xC);
f32 v225 = At<f32>((void*)l106, 0x10);
f32 v226 = At<f32>((void*)l106, 0x14);
u32 v227 = (u32)At<u8>(a1, 0xC8);
u64 m1578;
u64 l109 = 0x0;
u64 l110 = (u64)((u64)a1 + 0x10);
u64 l111 = (u64)v227;
u64 l112 = 0x0;
for (;;) {
if ((((u32)l111 >> 0) & 1) == 0) {
goto tail106;
} else {
f32 v228 = At<f32>((void*)l110, -0xC);
f32 v229 = At<f32>((void*)l110, -0x8);
f32 v230 = At<f32>((void*)l110, -0x4);
f32 t218 = (v228 >= 0.0f) ? v221 : v224;
f32 t219 = (v229 >= 0.0f) ? v222 : v225;
f32 t220 = v229 * t219;
f32 t221 = __builtin_elementwise_fma(v228, t218, t220);
f32 t222 = (v230 >= 0.0f) ? v223 : v226;
f32 v231 = At<f32>((void*)l110, 0x0);
f32 t223 = __builtin_elementwise_fma(v230, t222, t221);
if (t223 >= v231) {
m1578 = l109;
break;
} else {
goto tail106;
}
}
tail106:;
{
u32 t224 = (u32)((u32)l111 >> 1);
u32 t225 = (u32)(((u64)((u64)l112 + 0x1) >= (u64)v220) ? 1 : 0);
if ((u64)v220 != (u64)((u64)l112 + 0x1)) {
u64 nl109 = (u64)t225;
u64 nl110 = (u64)((u64)l110 + 0x10);
u64 nl111 = (u64)t224;
u64 nl112 = (u64)((u64)l112 + 0x1);
l109 = nl109;
l110 = nl110;
l111 = nl111;
l112 = nl112;
continue;
} else {
m1578 = (u64)t225;
break;
}
}
}
m1595 = m1578;
m1582 = v221;
m1583 = v222;
m1588 = v223;
m1590 = v224;
}
m1612 = m1595;
m1599 = m1582;
m1600 = m1583;
m1605 = m1588;
m1607 = m1590;
} else {
u64 v232 = At<u64>(frame, 0x28);
u64 r0 = Fn_7100DAB4D0(v232, l106, (u64)v219, a1, 0x0, 0x0);
m1612 = r0;
m1599 = 0.0f;
m1600 = 0.0f;
m1605 = 0.0f;
m1607 = 0.0f;
}
u32 v233 = At<u32>((void*)l107, 0x4);
u32 t226 = (u32)((u32)m1612 & 0x1u);
u32 m1697;
f32 m1658;
f32 m1679;
u64 m1671;
u64 m1692;
f32 m1659;
f32 m1680;
f32 m1664;
f32 m1685;
f32 m1666;
f32 m1687;
f32 m1637;
u64 m1650;
f32 m1638;
f32 m1643;
f32 m1645;
if ((u32)(v233 + 0x1u) == 0) {
u32 v234 = At<u32>(a1, 0x0);
if (v234 == 0) {
m1658 = m1599;
m1671 = m1612;
m1659 = m1600;
m1664 = m1605;
m1666 = m1607;
goto tail108;
}
f32 v235 = At<f32>((void*)l106, 0x18);
f32 v236 = At<f32>((void*)l106, 0x1C);
f32 v237 = At<f32>((void*)l106, 0x20);
f32 v238 = At<f32>((void*)l106, 0x24);
f32 v239 = At<f32>((void*)l106, 0x28);
f32 v240 = At<f32>((void*)l106, 0x2C);
u32 v241 = (u32)At<u8>(a1, 0xC8);
u64 m1633;
u64 l113 = 0x0;
u64 l114 = (u64)((u64)a1 + 0x10);
u64 l115 = (u64)v241;
u64 l116 = 0x0;
for (;;) {
if ((((u32)l115 >> 0) & 1) == 0) {
goto tail109;
} else {
f32 v242 = At<f32>((void*)l114, -0xC);
f32 v243 = At<f32>((void*)l114, -0x8);
f32 v244 = At<f32>((void*)l114, -0x4);
f32 t227 = (v242 >= 0.0f) ? v235 : v238;
f32 t228 = (v243 >= 0.0f) ? v236 : v239;
f32 t229 = v243 * t228;
f32 t230 = __builtin_elementwise_fma(v242, t227, t229);
f32 t231 = (v244 >= 0.0f) ? v237 : v240;
f32 v245 = At<f32>((void*)l114, 0x0);
f32 t232 = __builtin_elementwise_fma(v244, t231, t230);
if (t232 >= v245) {
m1633 = l113;
break;
} else {
goto tail109;
}
}
tail109:;
{
u32 t233 = (u32)((u32)l115 >> 1);
u32 t234 = (u32)(((u64)((u64)l116 + 0x1) >= (u64)v234) ? 1 : 0);
if ((u64)v234 != (u64)((u64)l116 + 0x1)) {
u64 nl113 = (u64)t234;
u64 nl114 = (u64)((u64)l114 + 0x10);
u64 nl115 = (u64)t233;
u64 nl116 = (u64)((u64)l116 + 0x1);
l113 = nl113;
l114 = nl114;
l115 = nl115;
l116 = nl116;
continue;
} else {
m1633 = (u64)t234;
break;
}
}
}
if (!((((u32)m1633 >> 0) & 1) == 0)) {
m1658 = v235;
m1671 = m1612;
m1659 = v236;
m1664 = v237;
m1666 = v238;
goto tail108;
}
m1637 = v235;
m1650 = m1612;
m1638 = v236;
m1643 = v237;
m1645 = v238;
} else {
u64 v246 = At<u64>(frame, 0x28);
u64 r1 = Fn_7100DAB4D0(v246, (u64)((u64)l106 + 0x18), (u64)v233, a1, 0x0, 0x0);
if ((((u32)r1 >> 0) & 1) != 0) {
m1658 = 0.0f;
m1671 = r1;
m1659 = 0.0f;
m1664 = 0.0f;
m1666 = 0.0f;
goto tail108;
}
m1637 = 0.0f;
m1650 = r1;
m1638 = 0.0f;
m1643 = 0.0f;
m1645 = 0.0f;
}
m1697 = t226;
m1679 = m1637;
m1692 = m1650;
m1680 = m1638;
m1685 = m1643;
m1687 = m1645;
goto tail111;
tail108:;
{
u32 t235 = (u32)(t226 | 0x2u);
m1697 = t235;
m1679 = m1658;
m1692 = m1671;
m1680 = m1659;
m1685 = m1664;
m1687 = m1666;
}
tail111:;
u32 v247 = At<u32>((void*)l107, 0x8);
u32 m1779;
f32 m1740;
f32 m1761;
u64 m1753;
u64 m1774;
f32 m1741;
f32 m1762;
f32 m1746;
f32 m1767;
f32 m1748;
f32 m1769;
f32 m1719;
u64 m1732;
f32 m1720;
f32 m1725;
f32 m1727;
if ((u32)(v247 + 0x1u) == 0) {
u32 v248 = At<u32>(a1, 0x0);
if (v248 == 0) {
m1740 = m1679;
m1753 = m1692;
m1741 = m1680;
m1746 = m1685;
m1748 = m1687;
goto tail112;
}
f32 v249 = At<f32>((void*)l106, 0x30);
f32 v250 = At<f32>((void*)l106, 0x34);
f32 v251 = At<f32>((void*)l106, 0x38);
f32 v252 = At<f32>((void*)l106, 0x3C);
f32 v253 = At<f32>((void*)l106, 0x40);
f32 v254 = At<f32>((void*)l106, 0x44);
u32 v255 = (u32)At<u8>(a1, 0xC8);
u64 m1715;
u64 l117 = 0x0;
u64 l118 = (u64)((u64)a1 + 0x10);
u64 l119 = (u64)v255;
u64 l120 = 0x0;
for (;;) {
if ((((u32)l119 >> 0) & 1) == 0) {
goto tail113;
} else {
f32 v256 = At<f32>((void*)l118, -0xC);
f32 v257 = At<f32>((void*)l118, -0x8);
f32 v258 = At<f32>((void*)l118, -0x4);
f32 t236 = (v256 >= 0.0f) ? v249 : v252;
f32 t237 = (v257 >= 0.0f) ? v250 : v253;
f32 t238 = v257 * t237;
f32 t239 = __builtin_elementwise_fma(v256, t236, t238);
f32 t240 = (v258 >= 0.0f) ? v251 : v254;
f32 v259 = At<f32>((void*)l118, 0x0);
f32 t241 = __builtin_elementwise_fma(v258, t240, t239);
if (t241 >= v259) {
m1715 = l117;
break;
} else {
goto tail113;
}
}
tail113:;
{
u32 t242 = (u32)((u32)l119 >> 1);
u32 t243 = (u32)(((u64)((u64)l120 + 0x1) >= (u64)v248) ? 1 : 0);
if ((u64)v248 != (u64)((u64)l120 + 0x1)) {
u64 nl117 = (u64)t243;
u64 nl118 = (u64)((u64)l118 + 0x10);
u64 nl119 = (u64)t242;
u64 nl120 = (u64)((u64)l120 + 0x1);
l117 = nl117;
l118 = nl118;
l119 = nl119;
l120 = nl120;
continue;
} else {
m1715 = (u64)t243;
break;
}
}
}
if (!((((u32)m1715 >> 0) & 1) == 0)) {
m1740 = v249;
m1753 = m1692;
m1741 = v250;
m1746 = v251;
m1748 = v252;
goto tail112;
}
m1719 = v249;
m1732 = m1692;
m1720 = v250;
m1725 = v251;
m1727 = v252;
} else {
u64 v260 = At<u64>(frame, 0x28);
u64 r2 = Fn_7100DAB4D0(v260, (u64)((u64)l106 + 0x30), (u64)v247, a1, 0x0, 0x0);
if ((((u32)r2 >> 0) & 1) != 0) {
m1740 = 0.0f;
m1753 = r2;
m1741 = 0.0f;
m1746 = 0.0f;
m1748 = 0.0f;
goto tail112;
}
m1719 = 0.0f;
m1732 = r2;
m1720 = 0.0f;
m1725 = 0.0f;
m1727 = 0.0f;
}
m1779 = m1697;
m1761 = m1719;
m1774 = m1732;
m1762 = m1720;
m1767 = m1725;
m1769 = m1727;
goto tail115;
tail112:;
{
u32 t244 = (u32)(m1697 | 0x4u);
m1779 = t244;
m1761 = m1740;
m1774 = m1753;
m1762 = m1741;
m1767 = m1746;
m1769 = m1748;
}
tail115:;
u32 v261 = At<u32>((void*)l107, 0xC);
u32 m1861;
f32 m1822;
f32 m1843;
u64 m1835;
u64 m1856;
f32 m1823;
f32 m1844;
f32 m1828;
f32 m1849;
f32 m1830;
f32 m1851;
f32 m1801;
u64 m1814;
f32 m1802;
f32 m1807;
f32 m1809;
if ((u32)(v261 + 0x1u) == 0) {
u32 v262 = At<u32>(a1, 0x0);
if (v262 == 0) {
m1822 = m1761;
m1835 = m1774;
m1823 = m1762;
m1828 = m1767;
m1830 = m1769;
goto tail116;
}
f32 v263 = At<f32>((void*)l106, 0x48);
f32 v264 = At<f32>((void*)l106, 0x4C);
f32 v265 = At<f32>((void*)l106, 0x50);
f32 v266 = At<f32>((void*)l106, 0x54);
f32 v267 = At<f32>((void*)l106, 0x58);
f32 v268 = At<f32>((void*)l106, 0x5C);
u32 v269 = (u32)At<u8>(a1, 0xC8);
u64 m1797;
u64 l121 = 0x0;
u64 l122 = (u64)((u64)a1 + 0x10);
u64 l123 = (u64)v269;
u64 l124 = 0x0;
for (;;) {
if ((((u32)l123 >> 0) & 1) == 0) {
goto tail117;
} else {
f32 v270 = At<f32>((void*)l122, -0xC);
f32 v271 = At<f32>((void*)l122, -0x8);
f32 v272 = At<f32>((void*)l122, -0x4);
f32 t245 = (v270 >= 0.0f) ? v263 : v266;
f32 t246 = (v271 >= 0.0f) ? v264 : v267;
f32 t247 = v271 * t246;
f32 t248 = __builtin_elementwise_fma(v270, t245, t247);
f32 t249 = (v272 >= 0.0f) ? v265 : v268;
f32 v273 = At<f32>((void*)l122, 0x0);
f32 t250 = __builtin_elementwise_fma(v272, t249, t248);
if (t250 >= v273) {
m1797 = l121;
break;
} else {
goto tail117;
}
}
tail117:;
{
u32 t251 = (u32)((u32)l123 >> 1);
u32 t252 = (u32)(((u64)((u64)l124 + 0x1) >= (u64)v262) ? 1 : 0);
if ((u64)v262 != (u64)((u64)l124 + 0x1)) {
u64 nl121 = (u64)t252;
u64 nl122 = (u64)((u64)l122 + 0x10);
u64 nl123 = (u64)t251;
u64 nl124 = (u64)((u64)l124 + 0x1);
l121 = nl121;
l122 = nl122;
l123 = nl123;
l124 = nl124;
continue;
} else {
m1797 = (u64)t252;
break;
}
}
}
if (!((((u32)m1797 >> 0) & 1) == 0)) {
m1822 = v263;
m1835 = m1774;
m1823 = v264;
m1828 = v265;
m1830 = v266;
goto tail116;
}
m1801 = v263;
m1814 = m1774;
m1802 = v264;
m1807 = v265;
m1809 = v266;
} else {
u64 v274 = At<u64>(frame, 0x28);
u64 r3 = Fn_7100DAB4D0(v274, (u64)((u64)l106 + 0x48), (u64)v261, a1, 0x0, 0x0);
if ((((u32)r3 >> 0) & 1) != 0) {
m1822 = 0.0f;
m1835 = r3;
m1823 = 0.0f;
m1828 = 0.0f;
m1830 = 0.0f;
goto tail116;
}
m1801 = 0.0f;
m1814 = r3;
m1802 = 0.0f;
m1807 = 0.0f;
m1809 = 0.0f;
}
m1861 = m1779;
m1843 = m1801;
m1856 = m1814;
m1844 = m1802;
m1849 = m1807;
m1851 = m1809;
goto tail119;
tail116:;
{
u32 t253 = (u32)(m1779 | 0x8u);
m1861 = t253;
m1843 = m1822;
m1856 = m1835;
m1844 = m1823;
m1849 = m1828;
m1851 = m1830;
}
tail119:;
u32 v275 = At<u32>((void*)l107, 0x10);
u32 m1943;
f32 m1904;
f32 m1925;
u64 m1917;
u64 m1938;
f32 m1905;
f32 m1926;
f32 m1910;
f32 m1931;
f32 m1912;
f32 m1933;
f32 m1883;
u64 m1896;
f32 m1884;
f32 m1889;
f32 m1891;
if ((u32)(v275 + 0x1u) == 0) {
u32 v276 = At<u32>(a1, 0x0);
if (v276 == 0) {
m1904 = m1843;
m1917 = m1856;
m1905 = m1844;
m1910 = m1849;
m1912 = m1851;
goto tail120;
}
f32 v277 = At<f32>((void*)l106, 0x60);
f32 v278 = At<f32>((void*)l106, 0x64);
f32 v279 = At<f32>((void*)l106, 0x68);
f32 v280 = At<f32>((void*)l106, 0x6C);
f32 v281 = At<f32>((void*)l106, 0x70);
f32 v282 = At<f32>((void*)l106, 0x74);
u32 v283 = (u32)At<u8>(a1, 0xC8);
u64 m1879;
u64 l125 = 0x0;
u64 l126 = (u64)((u64)a1 + 0x10);
u64 l127 = (u64)v283;
u64 l128 = 0x0;
for (;;) {
if ((((u32)l127 >> 0) & 1) == 0) {
goto tail121;
} else {
f32 v284 = At<f32>((void*)l126, -0xC);
f32 v285 = At<f32>((void*)l126, -0x8);
f32 v286 = At<f32>((void*)l126, -0x4);
f32 t254 = (v284 >= 0.0f) ? v277 : v280;
f32 t255 = (v285 >= 0.0f) ? v278 : v281;
f32 t256 = v285 * t255;
f32 t257 = __builtin_elementwise_fma(v284, t254, t256);
f32 t258 = (v286 >= 0.0f) ? v279 : v282;
f32 v287 = At<f32>((void*)l126, 0x0);
f32 t259 = __builtin_elementwise_fma(v286, t258, t257);
if (t259 >= v287) {
m1879 = l125;
break;
} else {
goto tail121;
}
}
tail121:;
{
u32 t260 = (u32)((u32)l127 >> 1);
u32 t261 = (u32)(((u64)((u64)l128 + 0x1) >= (u64)v276) ? 1 : 0);
if ((u64)v276 != (u64)((u64)l128 + 0x1)) {
u64 nl125 = (u64)t261;
u64 nl126 = (u64)((u64)l126 + 0x10);
u64 nl127 = (u64)t260;
u64 nl128 = (u64)((u64)l128 + 0x1);
l125 = nl125;
l126 = nl126;
l127 = nl127;
l128 = nl128;
continue;
} else {
m1879 = (u64)t261;
break;
}
}
}
if (!((((u32)m1879 >> 0) & 1) == 0)) {
m1904 = v277;
m1917 = m1856;
m1905 = v278;
m1910 = v279;
m1912 = v280;
goto tail120;
}
m1883 = v277;
m1896 = m1856;
m1884 = v278;
m1889 = v279;
m1891 = v280;
} else {
u64 v288 = At<u64>(frame, 0x28);
u64 r4 = Fn_7100DAB4D0(v288, (u64)((u64)l106 + 0x60), (u64)v275, a1, 0x0, 0x0);
if ((((u32)r4 >> 0) & 1) != 0) {
m1904 = 0.0f;
m1917 = r4;
m1905 = 0.0f;
m1910 = 0.0f;
m1912 = 0.0f;
goto tail120;
}
m1883 = 0.0f;
m1896 = r4;
m1884 = 0.0f;
m1889 = 0.0f;
m1891 = 0.0f;
}
m1943 = m1861;
m1925 = m1883;
m1938 = m1896;
m1926 = m1884;
m1931 = m1889;
m1933 = m1891;
goto tail123;
tail120:;
{
u32 t262 = (u32)(m1861 | 0x10u);
m1943 = t262;
m1925 = m1904;
m1938 = m1917;
m1926 = m1905;
m1931 = m1910;
m1933 = m1912;
}
tail123:;
u32 v289 = At<u32>((void*)l107, 0x14);
u32 m2025;
f32 m1986;
f32 m2007;
u64 m1999;
u64 m2020;
f32 m1987;
f32 m2008;
f32 m1992;
f32 m2013;
f32 m1994;
f32 m2015;
f32 m1965;
u64 m1978;
f32 m1966;
f32 m1971;
f32 m1973;
if ((u32)(v289 + 0x1u) == 0) {
u32 v290 = At<u32>(a1, 0x0);
if (v290 == 0) {
m1986 = m1925;
m1999 = m1938;
m1987 = m1926;
m1992 = m1931;
m1994 = m1933;
goto tail124;
}
f32 v291 = At<f32>((void*)l106, 0x78);
f32 v292 = At<f32>((void*)l106, 0x7C);
f32 v293 = At<f32>((void*)l106, 0x80);
f32 v294 = At<f32>((void*)l106, 0x84);
f32 v295 = At<f32>((void*)l106, 0x88);
f32 v296 = At<f32>((void*)l106, 0x8C);
u32 v297 = (u32)At<u8>(a1, 0xC8);
u64 m1961;
u64 l129 = 0x0;
u64 l130 = (u64)((u64)a1 + 0x10);
u64 l131 = (u64)v297;
u64 l132 = 0x0;
for (;;) {
if ((((u32)l131 >> 0) & 1) == 0) {
goto tail125;
} else {
f32 v298 = At<f32>((void*)l130, -0xC);
f32 v299 = At<f32>((void*)l130, -0x8);
f32 v300 = At<f32>((void*)l130, -0x4);
f32 t263 = (v298 >= 0.0f) ? v291 : v294;
f32 t264 = (v299 >= 0.0f) ? v292 : v295;
f32 t265 = v299 * t264;
f32 t266 = __builtin_elementwise_fma(v298, t263, t265);
f32 t267 = (v300 >= 0.0f) ? v293 : v296;
f32 v301 = At<f32>((void*)l130, 0x0);
f32 t268 = __builtin_elementwise_fma(v300, t267, t266);
if (t268 >= v301) {
m1961 = l129;
break;
} else {
goto tail125;
}
}
tail125:;
{
u32 t269 = (u32)((u32)l131 >> 1);
u32 t270 = (u32)(((u64)((u64)l132 + 0x1) >= (u64)v290) ? 1 : 0);
if ((u64)v290 != (u64)((u64)l132 + 0x1)) {
u64 nl129 = (u64)t270;
u64 nl130 = (u64)((u64)l130 + 0x10);
u64 nl131 = (u64)t269;
u64 nl132 = (u64)((u64)l132 + 0x1);
l129 = nl129;
l130 = nl130;
l131 = nl131;
l132 = nl132;
continue;
} else {
m1961 = (u64)t270;
break;
}
}
}
if (!((((u32)m1961 >> 0) & 1) == 0)) {
m1986 = v291;
m1999 = m1938;
m1987 = v292;
m1992 = v293;
m1994 = v294;
goto tail124;
}
m1965 = v291;
m1978 = m1938;
m1966 = v292;
m1971 = v293;
m1973 = v294;
} else {
u64 v302 = At<u64>(frame, 0x28);
u64 r5 = Fn_7100DAB4D0(v302, (u64)((u64)l106 + 0x78), (u64)v289, a1, 0x0, 0x0);
if ((((u32)r5 >> 0) & 1) != 0) {
m1986 = 0.0f;
m1999 = r5;
m1987 = 0.0f;
m1992 = 0.0f;
m1994 = 0.0f;
goto tail124;
}
m1965 = 0.0f;
m1978 = r5;
m1966 = 0.0f;
m1971 = 0.0f;
m1973 = 0.0f;
}
m2025 = m1943;
m2007 = m1965;
m2020 = m1978;
m2008 = m1966;
m2013 = m1971;
m2015 = m1973;
goto tail127;
tail124:;
{
u32 t271 = (u32)(m1943 | 0x20u);
m2025 = t271;
m2007 = m1986;
m2020 = m1999;
m2008 = m1987;
m2013 = m1992;
m2015 = m1994;
}
tail127:;
u32 v303 = At<u32>((void*)l107, 0x18);
u32 m2107;
f32 m2068;
f32 m2089;
u64 m2081;
u64 m2102;
f32 m2069;
f32 m2090;
f32 m2074;
f32 m2095;
f32 m2076;
f32 m2097;
f32 m2047;
u64 m2060;
f32 m2048;
f32 m2053;
f32 m2055;
if ((u32)(v303 + 0x1u) == 0) {
u32 v304 = At<u32>(a1, 0x0);
if (v304 == 0) {
m2068 = m2007;
m2081 = m2020;
m2069 = m2008;
m2074 = m2013;
m2076 = m2015;
goto tail128;
}
f32 v305 = At<f32>((void*)l106, 0x90);
f32 v306 = At<f32>((void*)l106, 0x94);
f32 v307 = At<f32>((void*)l106, 0x98);
f32 v308 = At<f32>((void*)l106, 0x9C);
f32 v309 = At<f32>((void*)l106, 0xA0);
f32 v310 = At<f32>((void*)l106, 0xA4);
u32 v311 = (u32)At<u8>(a1, 0xC8);
u64 m2043;
u64 l133 = 0x0;
u64 l134 = (u64)((u64)a1 + 0x10);
u64 l135 = (u64)v311;
u64 l136 = 0x0;
for (;;) {
if ((((u32)l135 >> 0) & 1) == 0) {
goto tail129;
} else {
f32 v312 = At<f32>((void*)l134, -0xC);
f32 v313 = At<f32>((void*)l134, -0x8);
f32 v314 = At<f32>((void*)l134, -0x4);
f32 t272 = (v312 >= 0.0f) ? v305 : v308;
f32 t273 = (v313 >= 0.0f) ? v306 : v309;
f32 t274 = v313 * t273;
f32 t275 = __builtin_elementwise_fma(v312, t272, t274);
f32 t276 = (v314 >= 0.0f) ? v307 : v310;
f32 v315 = At<f32>((void*)l134, 0x0);
f32 t277 = __builtin_elementwise_fma(v314, t276, t275);
if (t277 >= v315) {
m2043 = l133;
break;
} else {
goto tail129;
}
}
tail129:;
{
u32 t278 = (u32)((u32)l135 >> 1);
u32 t279 = (u32)(((u64)((u64)l136 + 0x1) >= (u64)v304) ? 1 : 0);
if ((u64)v304 != (u64)((u64)l136 + 0x1)) {
u64 nl133 = (u64)t279;
u64 nl134 = (u64)((u64)l134 + 0x10);
u64 nl135 = (u64)t278;
u64 nl136 = (u64)((u64)l136 + 0x1);
l133 = nl133;
l134 = nl134;
l135 = nl135;
l136 = nl136;
continue;
} else {
m2043 = (u64)t279;
break;
}
}
}
if (!((((u32)m2043 >> 0) & 1) == 0)) {
m2068 = v305;
m2081 = m2020;
m2069 = v306;
m2074 = v307;
m2076 = v308;
goto tail128;
}
m2047 = v305;
m2060 = m2020;
m2048 = v306;
m2053 = v307;
m2055 = v308;
} else {
u64 v316 = At<u64>(frame, 0x28);
u64 r6 = Fn_7100DAB4D0(v316, (u64)((u64)l106 + 0x90), (u64)v303, a1, 0x0, 0x0);
if ((((u32)r6 >> 0) & 1) != 0) {
m2068 = 0.0f;
m2081 = r6;
m2069 = 0.0f;
m2074 = 0.0f;
m2076 = 0.0f;
goto tail128;
}
m2047 = 0.0f;
m2060 = r6;
m2048 = 0.0f;
m2053 = 0.0f;
m2055 = 0.0f;
}
m2107 = m2025;
m2089 = m2047;
m2102 = m2060;
m2090 = m2048;
m2095 = m2053;
m2097 = m2055;
goto tail131;
tail128:;
{
u32 t280 = (u32)(m2025 | 0x40u);
m2107 = t280;
m2089 = m2068;
m2102 = m2081;
m2090 = m2069;
m2095 = m2074;
m2097 = m2076;
}
tail131:;
u32 v317 = At<u32>((void*)l107, 0x1C);
u32 m2189;
f32 m2150;
f32 m2171;
u64 m2163;
u64 m2184;
f32 m2151;
f32 m2172;
f32 m2156;
f32 m2177;
f32 m2158;
f32 m2179;
f32 m2129;
u64 m2142;
f32 m2130;
f32 m2135;
f32 m2137;
if ((u32)(v317 + 0x1u) == 0) {
u32 v318 = At<u32>(a1, 0x0);
if (v318 == 0) {
m2150 = m2089;
m2163 = m2102;
m2151 = m2090;
m2156 = m2095;
m2158 = m2097;
goto tail132;
}
f32 v319 = At<f32>((void*)l106, 0xA8);
f32 v320 = At<f32>((void*)l106, 0xAC);
f32 v321 = At<f32>((void*)l106, 0xB0);
f32 v322 = At<f32>((void*)l106, 0xB4);
f32 v323 = At<f32>((void*)l106, 0xB8);
f32 v324 = At<f32>((void*)l106, 0xBC);
u32 v325 = (u32)At<u8>(a1, 0xC8);
u64 m2125;
u64 l137 = 0x0;
u64 l138 = (u64)((u64)a1 + 0x10);
u64 l139 = (u64)v325;
u64 l140 = 0x0;
for (;;) {
if ((((u32)l139 >> 0) & 1) == 0) {
goto tail133;
} else {
f32 v326 = At<f32>((void*)l138, -0xC);
f32 v327 = At<f32>((void*)l138, -0x8);
f32 v328 = At<f32>((void*)l138, -0x4);
f32 t281 = (v326 >= 0.0f) ? v319 : v322;
f32 t282 = (v327 >= 0.0f) ? v320 : v323;
f32 t283 = v327 * t282;
f32 t284 = __builtin_elementwise_fma(v326, t281, t283);
f32 t285 = (v328 >= 0.0f) ? v321 : v324;
f32 v329 = At<f32>((void*)l138, 0x0);
f32 t286 = __builtin_elementwise_fma(v328, t285, t284);
if (t286 >= v329) {
m2125 = l137;
break;
} else {
goto tail133;
}
}
tail133:;
{
u32 t287 = (u32)((u32)l139 >> 1);
u32 t288 = (u32)(((u64)((u64)l140 + 0x1) >= (u64)v318) ? 1 : 0);
if ((u64)v318 != (u64)((u64)l140 + 0x1)) {
u64 nl137 = (u64)t288;
u64 nl138 = (u64)((u64)l138 + 0x10);
u64 nl139 = (u64)t287;
u64 nl140 = (u64)((u64)l140 + 0x1);
l137 = nl137;
l138 = nl138;
l139 = nl139;
l140 = nl140;
continue;
} else {
m2125 = (u64)t288;
break;
}
}
}
if (!((((u32)m2125 >> 0) & 1) == 0)) {
m2150 = v319;
m2163 = m2102;
m2151 = v320;
m2156 = v321;
m2158 = v322;
goto tail132;
}
m2129 = v319;
m2142 = m2102;
m2130 = v320;
m2135 = v321;
m2137 = v322;
} else {
u64 v330 = At<u64>(frame, 0x28);
u64 r7 = Fn_7100DAB4D0(v330, (u64)((u64)l106 + 0xA8), (u64)v317, a1, 0x0, 0x0);
if ((((u32)r7 >> 0) & 1) != 0) {
m2150 = 0.0f;
m2163 = r7;
m2151 = 0.0f;
m2156 = 0.0f;
m2158 = 0.0f;
goto tail132;
}
m2129 = 0.0f;
m2142 = r7;
m2130 = 0.0f;
m2135 = 0.0f;
m2137 = 0.0f;
}
m2189 = m2107;
m2171 = m2129;
m2184 = m2142;
m2172 = m2130;
m2177 = m2135;
m2179 = m2137;
goto tail135;
tail132:;
{
u32 t289 = (u32)(m2107 | 0xFFFFFF80u);
m2189 = t289;
m2171 = m2150;
m2184 = m2163;
m2172 = m2151;
m2177 = m2156;
m2179 = m2158;
}
tail135:;
u64 t290 = (u64)(a6) + l108;
At<u8>((void*)t290, 0x0) = (u8)m2189;
if ((u64)((u64)l108 + 0x1) != (u64)t1) {
f32 nl104 = m2171;
u64 nl105 = m2184;
u64 nl106 = (u64)((u64)l106 + 0xC0);
u64 nl107 = (u64)((u64)l107 + 0x20);
u64 nl108 = (u64)((u64)l108 + 0x1);
l104 = nl104;
l105 = nl105;
l106 = nl106;
l107 = nl107;
l108 = nl108;
continue;
} else {
m2193 = m2171;
m2206 = m2184;
m2194 = m2172;
m2199 = m2177;
m2201 = m2179;
break;
}
}
m3022 = (u64)(u64)a6;
m3024 = (u64)(u64)a4;
m3000 = m2193;
m3021 = (u8*)l106 + 0xC0;
m3013 = m2206;
m3023 = (u8*)l107 + 0x20;
m3001 = m2194;
m3006 = m2199;
m3008 = m2201;
} else {
At<void*>(frame, 0x18) = (u8*)a1 + 0x10;
f32 m2977;
u64 m2990;
f32 m2978;
f32 m2983;
f32 m2985;
f32 l141 = f0;
u64 l142 = (u64)(u64)self;
u64 l143 = a2;
u64 l144 = (u64)(u64)a6;
u64 l145 = a3;
u64 l146 = (u64)(u64)a4;
u64 l147 = 0x0;
u64 l148 = (u64)t1;
for (;;) {
u64 t291 = (u64)((u8*)l146) + l147;
u32 v331 = (u32)At<u8>((void*)t291, 0x0);
u64 m2283;
f32 m2270;
f32 m2271;
f32 m2276;
f32 m2278;
if (((v331 >> 0) & 1) != 0) {
m2283 = 0x0;
m2270 = l141;
m2271 = 0.0f;
m2276 = 0.0f;
m2278 = 0.0f;
} else {
u32 v332 = At<u32>((void*)l145, 0x0);
u64 m2263;
f32 m2250;
f32 m2251;
f32 m2256;
f32 m2258;
if ((u32)(v332 + 0x1u) == 0) {
u32 v333 = At<u32>(a1, 0x0);
u64 m2246;
f32 m2233;
f32 m2234;
f32 m2239;
f32 m2241;
if (v333 == 0) {
m2246 = 0x1;
m2233 = l141;
m2234 = 0.0f;
m2239 = 0.0f;
m2241 = 0.0f;
} else {
f32 v334 = At<f32>((void*)l143, 0x0);
f32 v335 = At<f32>((void*)l143, 0x4);
f32 v336 = At<f32>((void*)l143, 0x8);
f32 v337 = At<f32>((void*)l143, 0xC);
f32 v338 = At<f32>((void*)l143, 0x10);
f32 v339 = At<f32>((void*)l143, 0x14);
u64 v340 = At<u64>(frame, 0x18);
u32 v341 = (u32)At<u8>(a1, 0xC8);
u64 m2229;
u64 l149 = 0x0;
u64 l150 = v340;
u64 l151 = (u64)v341;
u64 l152 = 0x0;
for (;;) {
if ((((u32)l151 >> 0) & 1) == 0) {
goto tail136;
} else {
f32 v342 = At<f32>((void*)l150, -0xC);
f32 v343 = At<f32>((void*)l150, -0x8);
f32 v344 = At<f32>((void*)l150, -0x4);
f32 t292 = (v342 >= 0.0f) ? v334 : v337;
f32 t293 = (v343 >= 0.0f) ? v335 : v338;
f32 t294 = v343 * t293;
f32 t295 = __builtin_elementwise_fma(v342, t292, t294);
f32 t296 = (v344 >= 0.0f) ? v336 : v339;
f32 v345 = At<f32>((void*)l150, 0x0);
f32 t297 = __builtin_elementwise_fma(v344, t296, t295);
if (t297 >= v345) {
m2229 = l149;
break;
} else {
goto tail136;
}
}
tail136:;
{
u32 t298 = (u32)((u32)l151 >> 1);
u32 t299 = (u32)(((u64)((u64)l152 + 0x1) >= (u64)v333) ? 1 : 0);
if ((u64)v333 != (u64)((u64)l152 + 0x1)) {
u64 nl149 = (u64)t299;
u64 nl150 = (u64)((u64)l150 + 0x10);
u64 nl151 = (u64)t298;
u64 nl152 = (u64)((u64)l152 + 0x1);
l149 = nl149;
l150 = nl150;
l151 = nl151;
l152 = nl152;
continue;
} else {
m2229 = (u64)t299;
break;
}
}
}
m2246 = m2229;
m2233 = v334;
m2234 = v335;
m2239 = v336;
m2241 = v337;
}
m2263 = m2246;
m2250 = m2233;
m2251 = m2234;
m2256 = m2239;
m2258 = m2241;
} else {
u64 v346 = At<u64>(frame, 0x28);
u64 r8 = Fn_7100DAB4D0(v346, l143, (u64)v332, a1, 0x0, 0x0);
m2263 = r8;
m2250 = 0.0f;
m2251 = 0.0f;
m2256 = 0.0f;
m2258 = 0.0f;
}
m2283 = m2263;
m2270 = m2250;
m2271 = m2251;
m2276 = m2256;
m2278 = m2258;
}
u32 t300 = (u32)((u32)m2283 & 0x1u);
u32 m2383;
f32 m2365;
u64 m2378;
f32 m2366;
f32 m2371;
f32 m2373;
if (((v331 >> 1) & 1) != 0) {
m2383 = t300;
m2365 = m2270;
m2378 = m2283;
m2366 = m2271;
m2371 = m2276;
m2373 = m2278;
} else {
u32 v347 = At<u32>((void*)l145, 0x4);
u32 t301 = (u32)(t300 | 0x2u);
u32 m2361;
f32 m2343;
u64 m2356;
f32 m2344;
f32 m2349;
f32 m2351;
if ((u32)(v347 + 0x1u) == 0) {
u32 v348 = At<u32>(a1, 0x0);
u32 m2341;
f32 m2308;
f32 m2325;
f32 m2309;
f32 m2326;
f32 m2314;
f32 m2331;
f32 m2316;
f32 m2333;
if (v348 == 0) {
m2308 = m2270;
m2309 = m2271;
m2314 = m2276;
m2316 = m2278;
goto tail138;
}
{
f32 v349 = At<f32>((void*)l143, 0x18);
f32 v350 = At<f32>((void*)l143, 0x1C);
f32 v351 = At<f32>((void*)l143, 0x20);
f32 v352 = At<f32>((void*)l143, 0x24);
f32 v353 = At<f32>((void*)l143, 0x28);
f32 v354 = At<f32>((void*)l143, 0x2C);
u64 v355 = At<u64>(frame, 0x18);
u32 v356 = (u32)At<u8>(a1, 0xC8);
u64 m2304;
u64 l153 = 0x0;
u64 l154 = v355;
u64 l155 = (u64)v356;
u64 l156 = 0x0;
for (;;) {
if ((((u32)l155 >> 0) & 1) == 0) {
goto tail139;
} else {
f32 v357 = At<f32>((void*)l154, -0xC);
f32 v358 = At<f32>((void*)l154, -0x8);
f32 v359 = At<f32>((void*)l154, -0x4);
f32 t302 = (v357 >= 0.0f) ? v349 : v352;
f32 t303 = (v358 >= 0.0f) ? v350 : v353;
f32 t304 = v358 * t303;
f32 t305 = __builtin_elementwise_fma(v357, t302, t304);
f32 t306 = (v359 >= 0.0f) ? v351 : v354;
f32 v360 = At<f32>((void*)l154, 0x0);
f32 t307 = __builtin_elementwise_fma(v359, t306, t305);
if (t307 >= v360) {
m2304 = l153;
break;
} else {
goto tail139;
}
}
tail139:;
{
u32 t308 = (u32)((u32)l155 >> 1);
u32 t309 = (u32)(((u64)((u64)l156 + 0x1) >= (u64)v348) ? 1 : 0);
if ((u64)v348 != (u64)((u64)l156 + 0x1)) {
u64 nl153 = (u64)t309;
u64 nl154 = (u64)((u64)l154 + 0x10);
u64 nl155 = (u64)t308;
u64 nl156 = (u64)((u64)l156 + 0x1);
l153 = nl153;
l154 = nl154;
l155 = nl155;
l156 = nl156;
continue;
} else {
m2304 = (u64)t309;
break;
}
}
}
if (!((((u32)m2304 >> 0) & 1) == 0)) {
m2308 = v349;
m2309 = v350;
m2314 = v351;
m2316 = v352;
goto tail138;
}
m2341 = t300;
m2325 = v349;
m2326 = v350;
m2331 = v351;
m2333 = v352;
goto tail141;
}
tail138:;
{
m2341 = t301;
m2325 = m2308;
m2326 = m2309;
m2331 = m2314;
m2333 = m2316;
}
tail141:;
m2361 = m2341;
m2343 = m2325;
m2356 = m2283;
m2344 = m2326;
m2349 = m2331;
m2351 = m2333;
} else {
u64 v361 = At<u64>(frame, 0x28);
u64 r9 = Fn_7100DAB4D0(v361, (u64)((u64)l143 + 0x18), (u64)v347, a1, 0x0, 0x0);
u32 t310 = (u32)(((u32)((u32)r9 & 0x1u) != 0) ? t301 : t300);
m2361 = t310;
m2343 = 0.0f;
m2356 = r9;
m2344 = 0.0f;
m2349 = 0.0f;
m2351 = 0.0f;
}
m2383 = m2361;
m2365 = m2343;
m2378 = m2356;
m2366 = m2344;
m2371 = m2349;
m2373 = m2351;
}
u32 m2481;
f32 m2463;
u64 m2476;
f32 m2464;
f32 m2469;
f32 m2471;
if (((v331 >> 2) & 1) != 0) {
m2481 = m2383;
m2463 = m2365;
m2476 = m2378;
m2464 = m2366;
m2469 = m2371;
m2471 = m2373;
} else {
u32 v362 = At<u32>((void*)l145, 0x8);
u32 t311 = (u32)(m2383 | 0x4u);
u32 m2459;
f32 m2441;
u64 m2454;
f32 m2442;
f32 m2447;
f32 m2449;
if ((u32)(v362 + 0x1u) == 0) {
u32 v363 = At<u32>(a1, 0x0);
u32 m2439;
f32 m2406;
f32 m2423;
f32 m2407;
f32 m2424;
f32 m2412;
f32 m2429;
f32 m2414;
f32 m2431;
if (v363 == 0) {
m2406 = m2365;
m2407 = m2366;
m2412 = m2371;
m2414 = m2373;
goto tail142;
}
{
f32 v364 = At<f32>((void*)l143, 0x30);
f32 v365 = At<f32>((void*)l143, 0x34);
f32 v366 = At<f32>((void*)l143, 0x38);
f32 v367 = At<f32>((void*)l143, 0x3C);
f32 v368 = At<f32>((void*)l143, 0x40);
f32 v369 = At<f32>((void*)l143, 0x44);
u64 v370 = At<u64>(frame, 0x18);
u32 v371 = (u32)At<u8>(a1, 0xC8);
u64 m2402;
u64 l157 = 0x0;
u64 l158 = v370;
u64 l159 = (u64)v371;
u64 l160 = 0x0;
for (;;) {
if ((((u32)l159 >> 0) & 1) == 0) {
goto tail143;
} else {
f32 v372 = At<f32>((void*)l158, -0xC);
f32 v373 = At<f32>((void*)l158, -0x8);
f32 v374 = At<f32>((void*)l158, -0x4);
f32 t312 = (v372 >= 0.0f) ? v364 : v367;
f32 t313 = (v373 >= 0.0f) ? v365 : v368;
f32 t314 = v373 * t313;
f32 t315 = __builtin_elementwise_fma(v372, t312, t314);
f32 t316 = (v374 >= 0.0f) ? v366 : v369;
f32 v375 = At<f32>((void*)l158, 0x0);
f32 t317 = __builtin_elementwise_fma(v374, t316, t315);
if (t317 >= v375) {
m2402 = l157;
break;
} else {
goto tail143;
}
}
tail143:;
{
u32 t318 = (u32)((u32)l159 >> 1);
u32 t319 = (u32)(((u64)((u64)l160 + 0x1) >= (u64)v363) ? 1 : 0);
if ((u64)v363 != (u64)((u64)l160 + 0x1)) {
u64 nl157 = (u64)t319;
u64 nl158 = (u64)((u64)l158 + 0x10);
u64 nl159 = (u64)t318;
u64 nl160 = (u64)((u64)l160 + 0x1);
l157 = nl157;
l158 = nl158;
l159 = nl159;
l160 = nl160;
continue;
} else {
m2402 = (u64)t319;
break;
}
}
}
if (!((((u32)m2402 >> 0) & 1) == 0)) {
m2406 = v364;
m2407 = v365;
m2412 = v366;
m2414 = v367;
goto tail142;
}
m2439 = m2383;
m2423 = v364;
m2424 = v365;
m2429 = v366;
m2431 = v367;
goto tail145;
}
tail142:;
{
m2439 = t311;
m2423 = m2406;
m2424 = m2407;
m2429 = m2412;
m2431 = m2414;
}
tail145:;
m2459 = m2439;
m2441 = m2423;
m2454 = m2378;
m2442 = m2424;
m2447 = m2429;
m2449 = m2431;
} else {
u64 v376 = At<u64>(frame, 0x28);
u64 r10 = Fn_7100DAB4D0(v376, (u64)((u64)l143 + 0x30), (u64)v362, a1, 0x0, 0x0);
u32 t320 = (u32)(((u32)((u32)r10 & 0x1u) != 0) ? t311 : m2383);
m2459 = t320;
m2441 = 0.0f;
m2454 = r10;
m2442 = 0.0f;
m2447 = 0.0f;
m2449 = 0.0f;
}
m2481 = m2459;
m2463 = m2441;
m2476 = m2454;
m2464 = m2442;
m2469 = m2447;
m2471 = m2449;
}
u32 m2579;
f32 m2561;
u64 m2574;
f32 m2562;
f32 m2567;
f32 m2569;
if (((v331 >> 3) & 1) != 0) {
m2579 = m2481;
m2561 = m2463;
m2574 = m2476;
m2562 = m2464;
m2567 = m2469;
m2569 = m2471;
} else {
u32 v377 = At<u32>((void*)l145, 0xC);
u32 t321 = (u32)(m2481 | 0x8u);
u32 m2557;
f32 m2539;
u64 m2552;
f32 m2540;
f32 m2545;
f32 m2547;
if ((u32)(v377 + 0x1u) == 0) {
u32 v378 = At<u32>(a1, 0x0);
u32 m2537;
f32 m2504;
f32 m2521;
f32 m2505;
f32 m2522;
f32 m2510;
f32 m2527;
f32 m2512;
f32 m2529;
if (v378 == 0) {
m2504 = m2463;
m2505 = m2464;
m2510 = m2469;
m2512 = m2471;
goto tail146;
}
{
f32 v379 = At<f32>((void*)l143, 0x48);
f32 v380 = At<f32>((void*)l143, 0x4C);
f32 v381 = At<f32>((void*)l143, 0x50);
f32 v382 = At<f32>((void*)l143, 0x54);
f32 v383 = At<f32>((void*)l143, 0x58);
f32 v384 = At<f32>((void*)l143, 0x5C);
u64 v385 = At<u64>(frame, 0x18);
u32 v386 = (u32)At<u8>(a1, 0xC8);
u64 m2500;
u64 l161 = 0x0;
u64 l162 = v385;
u64 l163 = (u64)v386;
u64 l164 = 0x0;
for (;;) {
if ((((u32)l163 >> 0) & 1) == 0) {
goto tail147;
} else {
f32 v387 = At<f32>((void*)l162, -0xC);
f32 v388 = At<f32>((void*)l162, -0x8);
f32 v389 = At<f32>((void*)l162, -0x4);
f32 t322 = (v387 >= 0.0f) ? v379 : v382;
f32 t323 = (v388 >= 0.0f) ? v380 : v383;
f32 t324 = v388 * t323;
f32 t325 = __builtin_elementwise_fma(v387, t322, t324);
f32 t326 = (v389 >= 0.0f) ? v381 : v384;
f32 v390 = At<f32>((void*)l162, 0x0);
f32 t327 = __builtin_elementwise_fma(v389, t326, t325);
if (t327 >= v390) {
m2500 = l161;
break;
} else {
goto tail147;
}
}
tail147:;
{
u32 t328 = (u32)((u32)l163 >> 1);
u32 t329 = (u32)(((u64)((u64)l164 + 0x1) >= (u64)v378) ? 1 : 0);
if ((u64)v378 != (u64)((u64)l164 + 0x1)) {
u64 nl161 = (u64)t329;
u64 nl162 = (u64)((u64)l162 + 0x10);
u64 nl163 = (u64)t328;
u64 nl164 = (u64)((u64)l164 + 0x1);
l161 = nl161;
l162 = nl162;
l163 = nl163;
l164 = nl164;
continue;
} else {
m2500 = (u64)t329;
break;
}
}
}
if (!((((u32)m2500 >> 0) & 1) == 0)) {
m2504 = v379;
m2505 = v380;
m2510 = v381;
m2512 = v382;
goto tail146;
}
m2537 = m2481;
m2521 = v379;
m2522 = v380;
m2527 = v381;
m2529 = v382;
goto tail149;
}
tail146:;
{
m2537 = t321;
m2521 = m2504;
m2522 = m2505;
m2527 = m2510;
m2529 = m2512;
}
tail149:;
m2557 = m2537;
m2539 = m2521;
m2552 = m2476;
m2540 = m2522;
m2545 = m2527;
m2547 = m2529;
} else {
u64 v391 = At<u64>(frame, 0x28);
u64 r11 = Fn_7100DAB4D0(v391, (u64)((u64)l143 + 0x48), (u64)v377, a1, 0x0, 0x0);
u32 t330 = (u32)(((u32)((u32)r11 & 0x1u) != 0) ? t321 : m2481);
m2557 = t330;
m2539 = 0.0f;
m2552 = r11;
m2540 = 0.0f;
m2545 = 0.0f;
m2547 = 0.0f;
}
m2579 = m2557;
m2561 = m2539;
m2574 = m2552;
m2562 = m2540;
m2567 = m2545;
m2569 = m2547;
}
u32 m2677;
f32 m2659;
u64 m2672;
f32 m2660;
f32 m2665;
f32 m2667;
if (((v331 >> 4) & 1) != 0) {
m2677 = m2579;
m2659 = m2561;
m2672 = m2574;
m2660 = m2562;
m2665 = m2567;
m2667 = m2569;
} else {
u32 v392 = At<u32>((void*)l145, 0x10);
u32 t331 = (u32)(m2579 | 0x10u);
u32 m2655;
f32 m2637;
u64 m2650;
f32 m2638;
f32 m2643;
f32 m2645;
if ((u32)(v392 + 0x1u) == 0) {
u32 v393 = At<u32>(a1, 0x0);
u32 m2635;
f32 m2602;
f32 m2619;
f32 m2603;
f32 m2620;
f32 m2608;
f32 m2625;
f32 m2610;
f32 m2627;
if (v393 == 0) {
m2602 = m2561;
m2603 = m2562;
m2608 = m2567;
m2610 = m2569;
goto tail150;
}
{
f32 v394 = At<f32>((void*)l143, 0x60);
f32 v395 = At<f32>((void*)l143, 0x64);
f32 v396 = At<f32>((void*)l143, 0x68);
f32 v397 = At<f32>((void*)l143, 0x6C);
f32 v398 = At<f32>((void*)l143, 0x70);
f32 v399 = At<f32>((void*)l143, 0x74);
u64 v400 = At<u64>(frame, 0x18);
u32 v401 = (u32)At<u8>(a1, 0xC8);
u64 m2598;
u64 l165 = 0x0;
u64 l166 = v400;
u64 l167 = (u64)v401;
u64 l168 = 0x0;
for (;;) {
if ((((u32)l167 >> 0) & 1) == 0) {
goto tail151;
} else {
f32 v402 = At<f32>((void*)l166, -0xC);
f32 v403 = At<f32>((void*)l166, -0x8);
f32 v404 = At<f32>((void*)l166, -0x4);
f32 t332 = (v402 >= 0.0f) ? v394 : v397;
f32 t333 = (v403 >= 0.0f) ? v395 : v398;
f32 t334 = v403 * t333;
f32 t335 = __builtin_elementwise_fma(v402, t332, t334);
f32 t336 = (v404 >= 0.0f) ? v396 : v399;
f32 v405 = At<f32>((void*)l166, 0x0);
f32 t337 = __builtin_elementwise_fma(v404, t336, t335);
if (t337 >= v405) {
m2598 = l165;
break;
} else {
goto tail151;
}
}
tail151:;
{
u32 t338 = (u32)((u32)l167 >> 1);
u32 t339 = (u32)(((u64)((u64)l168 + 0x1) >= (u64)v393) ? 1 : 0);
if ((u64)v393 != (u64)((u64)l168 + 0x1)) {
u64 nl165 = (u64)t339;
u64 nl166 = (u64)((u64)l166 + 0x10);
u64 nl167 = (u64)t338;
u64 nl168 = (u64)((u64)l168 + 0x1);
l165 = nl165;
l166 = nl166;
l167 = nl167;
l168 = nl168;
continue;
} else {
m2598 = (u64)t339;
break;
}
}
}
if (!((((u32)m2598 >> 0) & 1) == 0)) {
m2602 = v394;
m2603 = v395;
m2608 = v396;
m2610 = v397;
goto tail150;
}
m2635 = m2579;
m2619 = v394;
m2620 = v395;
m2625 = v396;
m2627 = v397;
goto tail153;
}
tail150:;
{
m2635 = t331;
m2619 = m2602;
m2620 = m2603;
m2625 = m2608;
m2627 = m2610;
}
tail153:;
m2655 = m2635;
m2637 = m2619;
m2650 = m2574;
m2638 = m2620;
m2643 = m2625;
m2645 = m2627;
} else {
u64 v406 = At<u64>(frame, 0x28);
u64 r12 = Fn_7100DAB4D0(v406, (u64)((u64)l143 + 0x60), (u64)v392, a1, 0x0, 0x0);
u32 t340 = (u32)(((u32)((u32)r12 & 0x1u) != 0) ? t331 : m2579);
m2655 = t340;
m2637 = 0.0f;
m2650 = r12;
m2638 = 0.0f;
m2643 = 0.0f;
m2645 = 0.0f;
}
m2677 = m2655;
m2659 = m2637;
m2672 = m2650;
m2660 = m2638;
m2665 = m2643;
m2667 = m2645;
}
u32 m2775;
f32 m2757;
u64 m2770;
f32 m2758;
f32 m2763;
f32 m2765;
if (((v331 >> 5) & 1) != 0) {
m2775 = m2677;
m2757 = m2659;
m2770 = m2672;
m2758 = m2660;
m2763 = m2665;
m2765 = m2667;
} else {
u32 v407 = At<u32>((void*)l145, 0x14);
u32 t341 = (u32)(m2677 | 0x20u);
u32 m2753;
f32 m2735;
u64 m2748;
f32 m2736;
f32 m2741;
f32 m2743;
if ((u32)(v407 + 0x1u) == 0) {
u32 v408 = At<u32>(a1, 0x0);
u32 m2733;
f32 m2700;
f32 m2717;
f32 m2701;
f32 m2718;
f32 m2706;
f32 m2723;
f32 m2708;
f32 m2725;
if (v408 == 0) {
m2700 = m2659;
m2701 = m2660;
m2706 = m2665;
m2708 = m2667;
goto tail154;
}
{
f32 v409 = At<f32>((void*)l143, 0x78);
f32 v410 = At<f32>((void*)l143, 0x7C);
f32 v411 = At<f32>((void*)l143, 0x80);
f32 v412 = At<f32>((void*)l143, 0x84);
f32 v413 = At<f32>((void*)l143, 0x88);
f32 v414 = At<f32>((void*)l143, 0x8C);
u64 v415 = At<u64>(frame, 0x18);
u32 v416 = (u32)At<u8>(a1, 0xC8);
u64 m2696;
u64 l169 = 0x0;
u64 l170 = v415;
u64 l171 = (u64)v416;
u64 l172 = 0x0;
for (;;) {
if ((((u32)l171 >> 0) & 1) == 0) {
goto tail155;
} else {
f32 v417 = At<f32>((void*)l170, -0xC);
f32 v418 = At<f32>((void*)l170, -0x8);
f32 v419 = At<f32>((void*)l170, -0x4);
f32 t342 = (v417 >= 0.0f) ? v409 : v412;
f32 t343 = (v418 >= 0.0f) ? v410 : v413;
f32 t344 = v418 * t343;
f32 t345 = __builtin_elementwise_fma(v417, t342, t344);
f32 t346 = (v419 >= 0.0f) ? v411 : v414;
f32 v420 = At<f32>((void*)l170, 0x0);
f32 t347 = __builtin_elementwise_fma(v419, t346, t345);
if (t347 >= v420) {
m2696 = l169;
break;
} else {
goto tail155;
}
}
tail155:;
{
u32 t348 = (u32)((u32)l171 >> 1);
u32 t349 = (u32)(((u64)((u64)l172 + 0x1) >= (u64)v408) ? 1 : 0);
if ((u64)v408 != (u64)((u64)l172 + 0x1)) {
u64 nl169 = (u64)t349;
u64 nl170 = (u64)((u64)l170 + 0x10);
u64 nl171 = (u64)t348;
u64 nl172 = (u64)((u64)l172 + 0x1);
l169 = nl169;
l170 = nl170;
l171 = nl171;
l172 = nl172;
continue;
} else {
m2696 = (u64)t349;
break;
}
}
}
if (!((((u32)m2696 >> 0) & 1) == 0)) {
m2700 = v409;
m2701 = v410;
m2706 = v411;
m2708 = v412;
goto tail154;
}
m2733 = m2677;
m2717 = v409;
m2718 = v410;
m2723 = v411;
m2725 = v412;
goto tail157;
}
tail154:;
{
m2733 = t341;
m2717 = m2700;
m2718 = m2701;
m2723 = m2706;
m2725 = m2708;
}
tail157:;
m2753 = m2733;
m2735 = m2717;
m2748 = m2672;
m2736 = m2718;
m2741 = m2723;
m2743 = m2725;
} else {
u64 v421 = At<u64>(frame, 0x28);
u64 r13 = Fn_7100DAB4D0(v421, (u64)((u64)l143 + 0x78), (u64)v407, a1, 0x0, 0x0);
u32 t350 = (u32)(((u32)((u32)r13 & 0x1u) != 0) ? t341 : m2677);
m2753 = t350;
m2735 = 0.0f;
m2748 = r13;
m2736 = 0.0f;
m2741 = 0.0f;
m2743 = 0.0f;
}
m2775 = m2753;
m2757 = m2735;
m2770 = m2748;
m2758 = m2736;
m2763 = m2741;
m2765 = m2743;
}
u32 m2873;
f32 m2855;
u64 m2868;
f32 m2856;
f32 m2861;
f32 m2863;
if (((v331 >> 6) & 1) != 0) {
m2873 = m2775;
m2855 = m2757;
m2868 = m2770;
m2856 = m2758;
m2861 = m2763;
m2863 = m2765;
} else {
u32 v422 = At<u32>((void*)l145, 0x18);
u32 t351 = (u32)(m2775 | 0x40u);
u32 m2851;
f32 m2833;
u64 m2846;
f32 m2834;
f32 m2839;
f32 m2841;
if ((u32)(v422 + 0x1u) == 0) {
u32 v423 = At<u32>(a1, 0x0);
u32 m2831;
f32 m2798;
f32 m2815;
f32 m2799;
f32 m2816;
f32 m2804;
f32 m2821;
f32 m2806;
f32 m2823;
if (v423 == 0) {
m2798 = m2757;
m2799 = m2758;
m2804 = m2763;
m2806 = m2765;
goto tail158;
}
{
f32 v424 = At<f32>((void*)l143, 0x90);
f32 v425 = At<f32>((void*)l143, 0x94);
f32 v426 = At<f32>((void*)l143, 0x98);
f32 v427 = At<f32>((void*)l143, 0x9C);
f32 v428 = At<f32>((void*)l143, 0xA0);
f32 v429 = At<f32>((void*)l143, 0xA4);
u64 v430 = At<u64>(frame, 0x18);
u32 v431 = (u32)At<u8>(a1, 0xC8);
u64 m2794;
u64 l173 = 0x0;
u64 l174 = v430;
u64 l175 = (u64)v431;
u64 l176 = 0x0;
for (;;) {
if ((((u32)l175 >> 0) & 1) == 0) {
goto tail159;
} else {
f32 v432 = At<f32>((void*)l174, -0xC);
f32 v433 = At<f32>((void*)l174, -0x8);
f32 v434 = At<f32>((void*)l174, -0x4);
f32 t352 = (v432 >= 0.0f) ? v424 : v427;
f32 t353 = (v433 >= 0.0f) ? v425 : v428;
f32 t354 = v433 * t353;
f32 t355 = __builtin_elementwise_fma(v432, t352, t354);
f32 t356 = (v434 >= 0.0f) ? v426 : v429;
f32 v435 = At<f32>((void*)l174, 0x0);
f32 t357 = __builtin_elementwise_fma(v434, t356, t355);
if (t357 >= v435) {
m2794 = l173;
break;
} else {
goto tail159;
}
}
tail159:;
{
u32 t358 = (u32)((u32)l175 >> 1);
u32 t359 = (u32)(((u64)((u64)l176 + 0x1) >= (u64)v423) ? 1 : 0);
if ((u64)v423 != (u64)((u64)l176 + 0x1)) {
u64 nl173 = (u64)t359;
u64 nl174 = (u64)((u64)l174 + 0x10);
u64 nl175 = (u64)t358;
u64 nl176 = (u64)((u64)l176 + 0x1);
l173 = nl173;
l174 = nl174;
l175 = nl175;
l176 = nl176;
continue;
} else {
m2794 = (u64)t359;
break;
}
}
}
if (!((((u32)m2794 >> 0) & 1) == 0)) {
m2798 = v424;
m2799 = v425;
m2804 = v426;
m2806 = v427;
goto tail158;
}
m2831 = m2775;
m2815 = v424;
m2816 = v425;
m2821 = v426;
m2823 = v427;
goto tail161;
}
tail158:;
{
m2831 = t351;
m2815 = m2798;
m2816 = m2799;
m2821 = m2804;
m2823 = m2806;
}
tail161:;
m2851 = m2831;
m2833 = m2815;
m2846 = m2770;
m2834 = m2816;
m2839 = m2821;
m2841 = m2823;
} else {
u64 v436 = At<u64>(frame, 0x28);
u64 r14 = Fn_7100DAB4D0(v436, (u64)((u64)l143 + 0x90), (u64)v422, a1, 0x0, 0x0);
u32 t360 = (u32)(((u32)((u32)r14 & 0x1u) != 0) ? t351 : m2775);
m2851 = t360;
m2833 = 0.0f;
m2846 = r14;
m2834 = 0.0f;
m2839 = 0.0f;
m2841 = 0.0f;
}
m2873 = m2851;
m2855 = m2833;
m2868 = m2846;
m2856 = m2834;
m2861 = m2839;
m2863 = m2841;
}
u32 m2949;
u32 m2972;
f32 m2931;
f32 m2954;
u64 m2944;
u64 m2967;
f32 m2932;
f32 m2955;
f32 m2937;
f32 m2960;
f32 m2939;
f32 m2962;
if (((v331 >> 7) & 1) != 0) {
m2949 = m2873;
m2931 = m2855;
m2944 = m2868;
m2932 = m2856;
m2937 = m2861;
m2939 = m2863;
goto tail162;
}
{
u32 v437 = At<u32>((void*)l145, 0x1C);
u32 t361 = (u32)(m2873 | 0xFFFFFF80u);
if (!((u32)(v437 + 0x1u) == 0)) {
u64 v451 = At<u64>(frame, 0x28);
u64 r15 = Fn_7100DAB4D0(v451, (u64)((u64)l143 + 0xA8), (u64)v437, a1, 0x0, 0x0);
u32 t370 = (u32)(((u32)((u32)r15 & 0x1u) != 0) ? t361 : m2873);
m2949 = t370;
m2931 = 0.0f;
m2944 = r15;
m2932 = 0.0f;
m2937 = 0.0f;
m2939 = 0.0f;
goto tail162;
}
u32 v438 = At<u32>(a1, 0x0);
u32 m2929;
f32 m2896;
f32 m2913;
f32 m2897;
f32 m2914;
f32 m2902;
f32 m2919;
f32 m2904;
f32 m2921;
if (v438 == 0) {
m2896 = m2855;
m2897 = m2856;
m2902 = m2861;
m2904 = m2863;
goto tail163;
}
{
f32 v439 = At<f32>((void*)l143, 0xA8);
f32 v440 = At<f32>((void*)l143, 0xAC);
f32 v441 = At<f32>((void*)l143, 0xB0);
f32 v442 = At<f32>((void*)l143, 0xB4);
f32 v443 = At<f32>((void*)l143, 0xB8);
f32 v444 = At<f32>((void*)l143, 0xBC);
u64 v445 = At<u64>(frame, 0x18);
u32 v446 = (u32)At<u8>(a1, 0xC8);
u64 m2892;
u64 l177 = 0x0;
u64 l178 = v445;
u64 l179 = (u64)v446;
u64 l180 = 0x0;
for (;;) {
if ((((u32)l179 >> 0) & 1) == 0) {
goto tail164;
} else {
f32 v447 = At<f32>((void*)l178, -0xC);
f32 v448 = At<f32>((void*)l178, -0x8);
f32 v449 = At<f32>((void*)l178, -0x4);
f32 t362 = (v447 >= 0.0f) ? v439 : v442;
f32 t363 = (v448 >= 0.0f) ? v440 : v443;
f32 t364 = v448 * t363;
f32 t365 = __builtin_elementwise_fma(v447, t362, t364);
f32 t366 = (v449 >= 0.0f) ? v441 : v444;
f32 v450 = At<f32>((void*)l178, 0x0);
f32 t367 = __builtin_elementwise_fma(v449, t366, t365);
if (t367 >= v450) {
m2892 = l177;
break;
} else {
goto tail164;
}
}
tail164:;
{
u32 t368 = (u32)((u32)l179 >> 1);
u32 t369 = (u32)(((u64)((u64)l180 + 0x1) >= (u64)v438) ? 1 : 0);
if ((u64)v438 != (u64)((u64)l180 + 0x1)) {
u64 nl177 = (u64)t369;
u64 nl178 = (u64)((u64)l178 + 0x10);
u64 nl179 = (u64)t368;
u64 nl180 = (u64)((u64)l180 + 0x1);
l177 = nl177;
l178 = nl178;
l179 = nl179;
l180 = nl180;
continue;
} else {
m2892 = (u64)t369;
break;
}
}
}
if (!((((u32)m2892 >> 0) & 1) == 0)) {
m2896 = v439;
m2897 = v440;
m2902 = v441;
m2904 = v442;
goto tail163;
}
m2929 = m2873;
m2913 = v439;
m2914 = v440;
m2919 = v441;
m2921 = v442;
goto tail166;
}
tail163:;
{
m2929 = t361;
m2913 = m2896;
m2914 = m2897;
m2919 = m2902;
m2921 = m2904;
}
tail166:;
m2972 = m2929;
m2954 = m2913;
m2967 = m2868;
m2955 = m2914;
m2960 = m2919;
m2962 = m2921;
goto tail167;
}
tail162:;
{
m2972 = m2949;
m2954 = m2931;
m2967 = m2944;
m2955 = m2932;
m2960 = m2937;
m2962 = m2939;
}
tail167:;
u64 t371 = (u64)((u8*)l144) + l147;
At<u8>((void*)t371, 0x0) = (u8)m2972;
if ((u64)((u64)l147 + 0x1) != l148) {
f32 nl141 = m2954;
u64 nl142 = m2967;
u64 nl143 = (u64)((u64)l143 + 0xC0);
u64 nl145 = (u64)((u64)l145 + 0x20);
u64 nl147 = (u64)((u64)l147 + 0x1);
l141 = nl141;
l142 = nl142;
l143 = nl143;
l145 = nl145;
l147 = nl147;
continue;
} else {
m2977 = m2954;
m2990 = m2967;
m2978 = m2955;
m2983 = m2960;
m2985 = m2962;
break;
}
}
m3022 = l144;
m3024 = l146;
m3000 = m2977;
m3021 = (u8*)l143 + 0xC0;
m3013 = m2990;
m3023 = (u8*)l145 + 0x20;
m3001 = m2978;
m3006 = m2983;
m3008 = m2985;
}
m3058 = m3022;
m3060 = m3024;
m3030 = m3000;
m3057 = (u64)(u64)m3021;
m3043 = m3013;
m3059 = (u64)(u64)m3023;
m3031 = m3001;
m3036 = m3006;
m3038 = m3008;
}
m3099 = m3058;
m3102 = m3060;
m3101 = a1;
m3071 = m3030;
m3098 = m3057;
m3084 = m3043;
m3100 = m3059;
m3072 = m3031;
m3077 = m3036;
m3079 = m3038;
}
u32 v452 = At<u32>(frame, 0x24);
At<u64>(frame, 0x0) = m3099;
u32 t372 = (u32)(v452 & 0xFFFFFFF8u);
u64 m3375;
f32 m3362;
f32 m3363;
f32 m3368;
f32 m3370;
if (t372 >= v452) {
m3375 = m3084;
m3362 = m3071;
m3363 = m3072;
m3368 = m3077;
m3370 = m3079;
} else {
u64 m3113;
if (m3102 == 0) {
m3113 = m3102;
} else {
u64 v453 = At<u64>(frame, 0x10);
u64 t373 = (u64)((u8*)m3102) + v453;
u32 v454 = (u32)At<u8>((void*)t373, 0x0);
m3113 = (u64)v454;
}
u32 v455 = (u32)At<u8>((void*)m3101, 0xC8);
At<u32>(frame, 0x18) = v455;
u32 v456 = At<u32>((void*)m3101, 0x0);
u64 v457 = At<u64>(frame, 0x8);
u64 m3354;
u64 m3337;
f32 m3324;
f32 m3325;
f32 m3330;
f32 m3332;
if (v457 == 0) {
u64 m3205;
f32 m3186;
f32 m3187;
f32 m3192;
f32 m3194;
f32 l181 = m3071;
u64 l182 = (u64)t372;
u64 l183 = m3098;
u64 l184 = 0x0;
for (;;) {
u32 t374 = (u32)((u32)l182 - t372);
u32 t375 = (u32)(0x1u << (t374 & 31));
f32 m3168;
u64 m3185;
f32 m3169;
f32 m3174;
f32 m3176;
if ((u32)(t375 & (u32)m3113) != 0) {
m3168 = l181;
m3185 = l184;
m3169 = 0.0f;
m3174 = 0.0f;
m3176 = 0.0f;
} else {
f32 m3133;
f32 m3150;
u64 m3167;
f32 m3134;
f32 m3151;
f32 m3139;
f32 m3156;
f32 m3141;
f32 m3158;
if (v456 == 0) {
m3133 = l181;
m3134 = 0.0f;
m3139 = 0.0f;
m3141 = 0.0f;
goto tail168;
}
{
f32 v458 = At<f32>((void*)l183, 0x0);
f32 v459 = At<f32>((void*)l183, 0x4);
f32 v460 = At<f32>((void*)l183, 0x8);
f32 v461 = At<f32>((void*)l183, 0xC);
f32 v462 = At<f32>((void*)l183, 0x10);
f32 v463 = At<f32>((void*)l183, 0x14);
u32 v464 = At<u32>(frame, 0x18);
u64 m3130;
u64 l185 = 0x0;
u64 l186 = 0x0;
u64 l187 = (u64)((u64)m3101 + 0x10);
u64 l188 = (u64)v464;
for (;;) {
if ((((u32)l188 >> 0) & 1) == 0) {
goto tail169;
} else {
f32 v465 = At<f32>((void*)l187, -0xC);
f32 v466 = At<f32>((void*)l187, -0x8);
f32 v467 = At<f32>((void*)l187, -0x4);
f32 t376 = (v465 >= 0.0f) ? v458 : v461;
f32 t377 = (v466 >= 0.0f) ? v459 : v462;
f32 t378 = v466 * t377;
f32 t379 = __builtin_elementwise_fma(v465, t376, t378);
f32 t380 = (v467 >= 0.0f) ? v460 : v463;
f32 v468 = At<f32>((void*)l187, 0x0);
f32 t381 = __builtin_elementwise_fma(v467, t380, t379);
if (t381 >= v468) {
m3130 = l186;
break;
} else {
goto tail169;
}
}
tail169:;
{
u32 t382 = (u32)((u32)l188 >> 1);
u32 t383 = (u32)(((u64)((u64)l185 + 0x1) >= (u64)v456) ? 1 : 0);
if ((u64)v456 != (u64)((u64)l185 + 0x1)) {
u64 nl185 = (u64)((u64)l185 + 0x1);
u64 nl186 = (u64)t383;
u64 nl187 = (u64)((u64)l187 + 0x10);
u64 nl188 = (u64)t382;
l185 = nl185;
l186 = nl186;
l187 = nl187;
l188 = nl188;
continue;
} else {
m3130 = (u64)t383;
break;
}
}
}
if (!((((u32)m3130 >> 0) & 1) == 0)) {
m3133 = v458;
m3134 = v459;
m3139 = v460;
m3141 = v461;
goto tail168;
}
m3150 = v458;
m3167 = l184;
m3151 = v459;
m3156 = v460;
m3158 = v461;
goto tail171;
}
tail168:;
{
u32 t384 = (u32)((u32)l184 | t375);
m3150 = m3133;
m3167 = (u64)t384;
m3151 = m3134;
m3156 = m3139;
m3158 = m3141;
}
tail171:;
m3168 = m3150;
m3185 = m3167;
m3169 = m3151;
m3174 = m3156;
m3176 = m3158;
}
u32 t385 = (u32)((u32)l182 + 0x1u);
if (t385 != v452) {
f32 nl181 = m3168;
u64 nl182 = (u64)t385;
u64 nl183 = (u64)((u64)l183 + 0x18);
u64 nl184 = m3185;
l181 = nl181;
l182 = nl182;
l183 = nl183;
l184 = nl184;
continue;
} else {
m3205 = m3185;
m3186 = m3168;
m3187 = m3169;
m3192 = m3174;
m3194 = m3176;
break;
}
}
m3354 = m3205;
m3337 = m3084;
m3324 = m3186;
m3325 = m3187;
m3330 = m3192;
m3332 = m3194;
} else {
At<void*>(frame, 0x8) = (u8*)m3101 + 0x10;
u64 m3321;
u64 m3314;
f32 m3301;
f32 m3302;
f32 m3307;
f32 m3309;
f32 l189 = m3071;
u64 l190 = m3084;
u64 l191 = (u64)t372;
u64 l192 = m3098;
u64 l193 = m3100;
u64 l194 = 0x0;
for (;;) {
u32 t386 = (u32)((u32)l191 - t372);
u32 t387 = (u32)(0x1u << (t386 & 31));
f32 m3280;
u64 m3293;
u64 m3298;
f32 m3281;
f32 m3286;
f32 m3288;
if ((u32)(t387 & (u32)m3113) != 0) {
m3280 = l189;
m3293 = l190;
m3298 = l194;
m3281 = 0.0f;
m3286 = 0.0f;
m3288 = 0.0f;
} else {
u32 v469 = At<u32>((void*)l193, 0x0);
f32 m3259;
u64 m3272;
u64 m3277;
f32 m3260;
f32 m3265;
f32 m3267;
if ((u32)(v469 + 0x1u) == 0) {
f32 m3224;
f32 m3241;
u64 m3256;
f32 m3225;
f32 m3242;
f32 m3230;
f32 m3247;
f32 m3232;
f32 m3249;
if (v456 == 0) {
m3224 = l189;
m3225 = 0.0f;
m3230 = 0.0f;
m3232 = 0.0f;
goto tail172;
}
{
f32 v470 = At<f32>((void*)l192, 0x0);
f32 v471 = At<f32>((void*)l192, 0x4);
f32 v472 = At<f32>((void*)l192, 0x8);
f32 v473 = At<f32>((void*)l192, 0xC);
f32 v474 = At<f32>((void*)l192, 0x10);
f32 v475 = At<f32>((void*)l192, 0x14);
u64 v476 = At<u64>(frame, 0x8);
u32 v477 = At<u32>(frame, 0x18);
u64 m3223;
u64 l195 = v476;
u64 l196 = (u64)v477;
u64 l197 = 0x0;
u64 l198 = 0x0;
for (;;) {
if ((((u32)l196 >> 0) & 1) == 0) {
goto tail173;
} else {
f32 v478 = At<f32>((void*)l195, -0xC);
f32 v479 = At<f32>((void*)l195, -0x8);
f32 v480 = At<f32>((void*)l195, -0x4);
f32 t388 = (v478 >= 0.0f) ? v470 : v473;
f32 t389 = (v479 >= 0.0f) ? v471 : v474;
f32 t390 = v479 * t389;
f32 t391 = __builtin_elementwise_fma(v478, t388, t390);
f32 t392 = (v480 >= 0.0f) ? v472 : v475;
f32 v481 = At<f32>((void*)l195, 0x0);
f32 t393 = __builtin_elementwise_fma(v480, t392, t391);
if (t393 >= v481) {
m3223 = l198;
break;
} else {
goto tail173;
}
}
tail173:;
{
u32 t394 = (u32)((u32)l196 >> 1);
u32 t395 = (u32)(((u64)((u64)l197 + 0x1) >= (u64)v456) ? 1 : 0);
if ((u64)v456 != (u64)((u64)l197 + 0x1)) {
u64 nl195 = (u64)((u64)l195 + 0x10);
u64 nl196 = (u64)t394;
u64 nl197 = (u64)((u64)l197 + 0x1);
u64 nl198 = (u64)t395;
l195 = nl195;
l196 = nl196;
l197 = nl197;
l198 = nl198;
continue;
} else {
m3223 = (u64)t395;
break;
}
}
}
if (!((((u32)m3223 >> 0) & 1) == 0)) {
m3224 = v470;
m3225 = v471;
m3230 = v472;
m3232 = v473;
goto tail172;
}
m3241 = v470;
m3256 = l194;
m3242 = v471;
m3247 = v472;
m3249 = v473;
goto tail175;
}
tail172:;
{
u32 t396 = (u32)((u32)l194 | t387);
m3241 = m3224;
m3256 = (u64)t396;
m3242 = m3225;
m3247 = m3230;
m3249 = m3232;
}
tail175:;
m3259 = m3241;
m3272 = l190;
m3277 = m3256;
m3260 = m3242;
m3265 = m3247;
m3267 = m3249;
} else {
u64 v482 = At<u64>(frame, 0x28);
u64 r16 = Fn_7100DAB4D0(v482, l192, (u64)v469, m3101, JUNK_X(4), JUNK_X(5));
u32 t397 = (u32)(((u32)((u32)r16 & 0x1u) != 0) ? t387 : 0x0u);
u32 t398 = (u32)(t397 | (u32)l194);
m3259 = 0.0f;
m3272 = r16;
m3277 = (u64)t398;
m3260 = 0.0f;
m3265 = 0.0f;
m3267 = 0.0f;
}
m3280 = m3259;
m3293 = m3272;
m3298 = m3277;
m3281 = m3260;
m3286 = m3265;
m3288 = m3267;
}
u32 v483 = At<u32>(frame, 0x24);
u32 t399 = (u32)((u32)l191 + 0x1u);
if (t399 != v483) {
f32 nl189 = m3280;
u64 nl190 = m3293;
u64 nl191 = (u64)t399;
u64 nl192 = (u64)((u64)l192 + 0x18);
u64 nl193 = (u64)((u64)l193 + 0x4);
u64 nl194 = m3298;
l189 = nl189;
l190 = nl190;
l191 = nl191;
l192 = nl192;
l193 = nl193;
l194 = nl194;
continue;
} else {
m3321 = m3298;
m3314 = m3293;
m3301 = m3280;
m3302 = m3281;
m3307 = m3286;
m3309 = m3288;
break;
}
}
m3354 = m3321;
m3337 = m3314;
m3324 = m3301;
m3325 = m3302;
m3330 = m3307;
m3332 = m3309;
}
u64 v484 = At<u64>(frame, 0x0);
u64 v485 = At<u64>(frame, 0x10);
u64 t400 = (u64)((u8*)v484) + v485;
At<u8>((void*)t400, 0x0) = (u8)(u32)m3354;
m3375 = m3337;
m3362 = m3324;
m3363 = m3325;
m3368 = m3330;
m3370 = m3332;
}
return m3375;
}
