// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor134A34C.py), 95 % / 95 % covered, 600
// states, no notes (draft regenerated with the JN flags and GEN_CTOR_TAILS=2, 10584 -> 8004 bytes); all 23 executed
// mutants differ (the 24th is not executed). Command: MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0,0x18=1:0,0x30=2:0,0x68=4:1,0x100=1:0 tools/equiv.py 0x710134A34C --real
// --no-step-in --max-insns 40000 --max-calls 600
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013D6F00[] __asm__("g_71013D6F00");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_7101AB0000[] __asm__("g_7101AB0000");
extern u8 G_7101AB0A80[] __asm__("g_7101AB0A80") __attribute__((aligned(8)));
extern u8 G_7101AB272C[] __asm__("g_7101AB272C");
extern u8 G_7101AB2734[] __asm__("g_7101AB2734");
extern u8 G_7101AB273C[] __asm__("g_7101AB273C") __attribute__((aligned(4)));
extern u8 G_7101AB2740[] __asm__("g_7101AB2740") __attribute__((aligned(8)));
void Fn_710018AE34(u64, void*, void*, void*) __asm__("Fn_710018AE34");
u64 Fn_7100AE35B8(u64, u64, void*, void*, u64) __asm__("Fn_7100AE35B8");
void Fn_7100B9ADAC(void*, f32) __asm__("Fn_7100B9ADAC");
u64 Fn_FireConnection(void*, void*, u64, void*, void*, u64, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_NotifyActive18B3F4(u64, u64) __asm__("_Z18NotifyActive18B3F4P11Owner18B3F4b");

struct Obj134A34C {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u32 mUnk18;  // 0x18
u8 mPad1C[0x14];
u64 mUnk30;  // 0x30
u8 mPad38[0x88];
u32 mUnkC0;  // 0xC0
u8 mPadC4[0x4];
u32 mUnkC8;  // 0xC8
u32 mUnkCC;  // 0xCC
u8 mPadD0[0x8];
u32 mUnkD8;  // 0xD8
u8 mPadDC[0x4];
u64 mUnkE0;  // 0xE0
u32 mUnkE8;  // 0xE8
u8 mPadEC[0x4];
u64 mUnkF0;  // 0xF0
f32 mUnkF8;  // 0xF8
u8 mPadFC[0x2A4];
u64 mUnk3A0;  // 0x3A0
u8 mPad3A8[0x8];
u32 mUnk3B0;  // 0x3B0
u8 mUnk3B4;  // 0x3B4
u8 mUnk3B5;  // 0x3B5
};

void Init134A34C(Obj134A34C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710134A34C
void Init134A34C(Obj134A34C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0x2A0
alignas(8) u8 loc68[0x1C8];
alignas(16) u8 loc50[0x18];
alignas(8) u8 loc8[0x48];
u64 v0 = At<u64>(a1, 0x10);
u64 v1 = At<u64>((void*)v0, 0x8);
u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
u64 v2 = At<u64>((void*)t0, 0x0);
u64 v3 = At<u64>((void*)v2, 0x1A0);
if (!(v3 == 0)) {
u32 v4 = self->mUnk18;
f32 v5 = self->mUnkF8;
At<u8>(loc68, 0x34) = 0x0;
At<u32>(loc68, 0x0) = v4;
u64 t1 = (u64)((u8*)v3) + 0x2140ull;
u32 v6 = (u32)At<u8>((void*)t1, 0x0);
u32 v7 = self->mUnk3B0;
At<u32>(loc8, 0x38) = v6;
u32 m102;
u32 m100;
u64 m107;
u32 m104;
u64 m110;
u32 m105;
u32 m101;
u32 m103;
f32 m95;
u64 m97;
f32 m96;
if (v6 == 0) {
u64 v8 = At<u64>((void*)v0, 0x8);
u64 t2 = (u64)((u8*)v8) + 0x81C20ull;
u64 v9 = At<u64>((void*)t2, 0x0);
u32 m94;
u32 m85;
u32 m83;
u64 m90;
u32 m87;
u64 m93;
u32 m88;
u32 m86;
f32 m78;
u64 m80;
f32 m79;
if (v9 == 0) {
u32 v10 = At<u32>((void*)v2, 0x38);
At<u32>(loc8, 0x1C) = 0x0;
At<u32>(loc8, 0x34) = 0x0;
u32 t3 = (u32)(v10 & 0xFFFFFFFEu);
u32 t4 = (u32)((t3 != 0x4u) ? 1 : 0);
m94 = t4;
m85 = 0x0;
m83 = 0x0;
m90 = 0x0;
m87 = 0x0;
m93 = 0x0;
m88 = v7;
m86 = 0x0;
m78 = f0;
m80 = (u64)(u64)self;
m79 = -1.0f;
} else {
u64 v11 = At<u64>((void*)v9, 0x78);
u64 t5 = (u64)(v3 + 0x20D8ull);
u64 v12 = (u64)(s32)At<u32>((void*)v9, 0x70);
u64 t6 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x14u);
u64 t7 = (u64)&((f32*)(v12))[v12];
u64 m8;
u64 m9;
u64 m7;
u64 m6;
if ((s32)(u32)v12 < (s32)0x1u) {
m8 = v11;
m9 = a2;
m7 = (u64)(u64)a1;
m6 = (u64)(u64)self;
} else {
u64 t8 = (u64)(t7 << 2);
u32 v13 = At<u32>((void*)t5, 0x0);
u64 t9 = (u64)(((unsigned __int128)(u64)t8 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t10 = (u64)(t9 >> 4);
u64 m1;
u64 m2;
u64 m0;
u64 l0 = t10;
u64 l1 = v11;
u64 l2 = a2;
for (;;) {
u64 t11 = (u64)(l0 >> 1);
u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
u64 t13 = (u64)(l0 + t12);
u64 t14 = (u64)(l1 + t11 * 0x14ull);
u32 v14 = At<u32>((void*)t14, 0x0);
u64 t15 = (u64)((v14 < v13) ? t13 : t11);
u64 t16 = (u64)((v14 < v13) ? (u64)((u64)t14 + 0x14) : l1);
if ((s64)t15 > (s64)0x0ull) {
u64 nl0 = t15;
u64 nl1 = t16;
u64 nl2 = t11;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
m1 = t16;
m2 = t11;
m0 = t15;
break;
}
}
m8 = m1;
m9 = m2;
m7 = m0;
m6 = 0xFFFFFFFFFFFFFFFF;
}
u64 m20;
u32 m16;
u32 m19;
u64 m17;
u64 m21;
u64 m13;
u64 m15;
u64 m18;
if (t6 == m8) {
m13 = m6;
goto tail0;
}
{
u32 v15 = At<u32>((void*)t5, 0x0);
u32 v16 = At<u32>((void*)m8, 0x0);
if (!(v15 >= v16)) {
m13 = m6;
goto tail0;
}
u64 v17 = At<u64>((void*)v9, 0x88);
if (v17 == 0) {
m13 = m6;
goto tail0;
}
u64 t17 = (u64)(m8 - v11);
u64 t18 = (u64)((s64)t17 >> 2);
u64 t19 = (u64)(t18 * 0xCCCCCCCCCCCCCCCDull);
u64 t20 = (u64)(t19 << 3);
u64 t21 = (u64)((u8*)v17) + t20;
u64 v18 = (u64)(s32)At<u32>((void*)t21, 0x0);
u64 t22 = (u64)&((Stride<16>*)(v9))[v18];
u64 v19 = At<u64>((void*)t22, 0xA0);
if (v19 == 0) {
m13 = t19;
goto tail0;
}
u64 t23 = (u64)&((u64*)(v17))[t19];
u64 v20 = (u64)(s32)At<u32>((void*)t23, 0x4);
u64 t24 = (u64)(v19 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0xD0u);
u32 v21 = At<u32>(G_71013CB294, 0);
u32 v22 = At<u32>((void*)t24, 0x14);
if (v22 == v21) {
m16 = 0x0;
m17 = t24;
m15 = (u64)v21;
goto tail1;
}
m20 = (u64)((u64)t24 + 0x14);
m19 = 0x0;
m21 = t24;
m18 = (u64)v21;
goto tail3;
}
tail0:;
{
m16 = 0x1;
m17 = 0x0;
m15 = m13;
goto tail1;
}
tail1:;
{
m20 = t5;
m19 = m16;
m21 = m17;
m18 = m15;
goto tail3;
}
tail3:;
u64 m30;
u64 m29;
u64 m28;
if ((s32)(u32)v12 < (s32)0x1u) {
m30 = v11;
m29 = m7;
m28 = m18;
} else {
u64 t25 = (u64)(t7 << 2);
u32 v23 = At<u32>((void*)m20, 0x0);
u64 t26 = (u64)(((unsigned __int128)(u64)t25 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t27 = (u64)(t26 >> 4);
u64 m23;
u64 m22;
u64 l3 = t27;
u64 l4 = v11;
u64 l5 = m9;
for (;;) {
u64 t28 = (u64)(l3 >> 1);
u64 t29 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
u64 t30 = (u64)(l3 + t29);
u64 t31 = (u64)(l4 + t28 * 0x14ull);
u32 v24 = At<u32>((void*)t31, 0x0);
u64 t32 = (u64)((v24 < v23) ? t30 : t28);
u64 t33 = (u64)((v24 < v23) ? (u64)((u64)t31 + 0x14) : l4);
if ((s64)t32 > (s64)0x0ull) {
u64 nl3 = t32;
u64 nl4 = t33;
u64 nl5 = t28;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
m23 = t33;
m22 = t32;
break;
}
}
m30 = m23;
m29 = m22;
m28 = 0xFFFFFFFFFFFFFFFF;
}
u64 m42;
if (t6 == m30) {
goto tail4;
}
{
u32 v25 = At<u32>((void*)m20, 0x0);
u32 v26 = At<u32>((void*)m30, 0x0);
if (!(v25 >= v26)) {
goto tail4;
}
u64 v27 = At<u64>((void*)v9, 0x88);
u64 t34 = (u64)(m30 - v11);
u64 t35 = (u64)(t34 >> 2);
u64 t36 = (u64)(v27 + t35 * 0x6666666666666668ull);
m42 = t36;
goto tail5;
}
tail4:;
{
m42 = 0x0;
}
tail5:;
u64 v28 = At<u64>((void*)v9, 0x150);
u64 v29 = (u64)(s32)At<u32>((void*)v9, 0x148);
u64 t37 = (u64)(v28 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x14u);
u64 m51;
u64 m49;
if ((s32)(u32)v29 < (s32)0x1u) {
m51 = v28;
m49 = m28;
} else {
u64 t38 = (u64)&((f32*)(v29))[v29];
u32 v30 = At<u32>((void*)t5, 0x0);
u64 t39 = (u64)(t38 << 2);
u64 t40 = (u64)(((unsigned __int128)(u64)t39 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t41 = (u64)(t40 >> 4);
u64 m45;
u64 m43;
u64 l6 = t41;
u64 l7 = m29;
u64 l8 = v28;
for (;;) {
u64 t42 = (u64)(l6 >> 1);
u64 t43 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
u64 t44 = (u64)(l6 + t43);
u64 t45 = (u64)(l8 + t42 * 0x14ull);
u32 v31 = At<u32>((void*)t45, 0x0);
u64 t46 = (u64)((v31 < v30) ? t44 : t42);
u64 t47 = (u64)((v31 < v30) ? (u64)((u64)t45 + 0x14) : l8);
if ((s64)t46 > (s64)0x0ull) {
u64 nl6 = t46;
u64 nl7 = t42;
u64 nl8 = t47;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
} else {
m45 = t47;
m43 = t46;
break;
}
}
m51 = m45;
m49 = m43;
}
f32 m64;
if ((u8*)t37 == (u8*)m51) {
m64 = -1.0f;
} else {
u32 v32 = At<u32>((void*)t5, 0x0);
u32 v33 = At<u32>((void*)m51, 0x0);
f32 m60;
if (v32 >= v33) {
u64 v34 = At<u64>((void*)v9, 0x160);
f32 m57;
if (v34 == 0) {
m57 = -1.0f;
} else {
u64 t48 = (u64)(m51 - v28);
u64 t49 = (u64)(t48 >> 2);
u64 t50 = (u64)(t49 * 0x6666666666666668ull);
u64 t51 = (u64)((u8*)v34) + t50;
f32 v35 = At<f32>((void*)t51, 0x0);
m57 = v35;
}
m60 = m57;
} else {
m60 = -1.0f;
}
m64 = m60;
}
u64 m72;
u32 m71;
u32 m70;
if (((m19 >> 0) & 1) == 0) {
u32 v36 = At<u32>((void*)m21, 0x80);
u32 t52 = (u32)(((s32)v36 > (s32)0x1u) ? v36 : 0x0u + 1);
u32 t53 = (u32)(t52 - 0x1u);
m72 = m21;
m71 = t52;
m70 = t53;
} else {
m72 = 0x0;
m71 = v7;
m70 = 0x0;
}
u32 v37 = At<u32>((void*)v2, 0x38);
u32 t54 = (u32)((m64 >= 0.0f) ? 1 : 0);
u32 t55 = (u32)(v37 & 0xFFFFFFFEu);
u32 t56 = (u32)((m64 == 1.0f) ? 1 : 0);
u32 t57 = (u32)((!(v5 >= 0.0f)) ? 0x0u : t56);
u32 t58 = (u32)((!(v5 < 1.0f)) ? 0x0u : t57);
u32 t59 = (u32)((t55 != 0x4u) ? 1 : 0);
u32 t60 = (u32)((t55 == 0x4u) ? 0x0u : t54);
At<u32>(loc8, 0x1C) = t58;
u32 t61 = (u32)(m19 ^ 0x1u);
At<u32>(loc8, 0x34) = t61;
u32 m77;
u32 m75;
u32 m74;
u32 m76;
f32 m73;
if (!(m64 == 1.0f)) {
goto tail6;
}
{
if (t60 == 0) {
goto tail6;
}
u32 v38 = (u32)self->mUnk3B4;
u32 t62 = (u32)((v38 != 0x0u) ? 1 : 0);
m77 = 0x1;
m75 = 0x1;
m74 = 0x1;
m76 = t62;
m73 = 1.0f;
goto tail7;
}
tail6:;
{
m77 = t59;
m75 = t56;
m74 = t54;
m76 = t60;
m73 = m64;
}
tail7:;
m94 = m77;
m85 = m75;
m83 = m74;
m90 = m72;
m87 = m76;
m93 = m42;
m88 = m71;
m86 = m70;
m78 = m64;
m80 = m49;
m79 = m73;
}
u32 t63 = (u32)(m94 & m85);
m102 = m85;
m100 = m83;
m107 = m90;
m104 = m87;
m110 = m93;
m105 = m88;
m101 = t63;
m103 = m86;
m95 = m78;
m97 = m80;
m96 = m79;
} else {
At<u32>(loc8, 0x34) = 0x0;
At<u32>(loc8, 0x1C) = 0x0;
m102 = 0x0;
m100 = 0x0;
m107 = 0x0;
m104 = 0x1;
m110 = 0x0;
m105 = 0x0;
m101 = 0x0;
m103 = 0x0;
m95 = f0;
m97 = (u64)(u64)self;
m96 = -1.0f;
}
u32 v39 = (u32)self->mUnk3B4;
At<u32>(loc8, 0x40) = m102;
At<u32>(loc8, 0x44) = m100;
At<u64>(loc8, 0x28) = m107;
At<u64>(loc8, 0x8) = m110;
u64 m125;
u64 m126;
u64 m122;
u64 m127;
u64 m147;
u64 m151;
u32 m153;
u32 m159;
u64 m157;
u64 m123;
u64 m143;
u64 m155;
u64 m142;
u64 m154;
u64 m165;
u64 m162;
u64 m152;
u64 m158;
u64 m166;
u64 m185;
u64 m181;
u32 m124;
u32 m144;
u32 m150;
u32 m156;
u32 m163;
u32 m182;
u64 m180;
u64 m203;
u64 m207;
u64 m202;
u64 m231;
u64 m235;
u64 m164;
u64 m183;
u64 m205;
u64 m229;
u64 m237;
u64 m226;
u64 m234;
u64 m167;
u64 m186;
u64 m209;
u64 m233;
u64 m241;
u64 m184;
u64 m206;
u64 m230;
u64 m238;
u64 m208;
u64 m232;
u64 m240;
u32 m204;
u32 m228;
u32 m236;
u32 m289;
u64 m290;
u64 m280;
u64 m287;
u64 m311;
u64 m312;
u64 m309;
u64 m313;
u64 m335;
u64 m314;
u64 m336;
u32 m346;
u64 m342;
u64 m310;
u64 m332;
u64 m341;
u64 m340;
u64 m331;
u64 m339;
u64 m354;
u64 m349;
u64 m343;
u64 m351;
u64 m370;
u64 m368;
u32 m315;
u32 m337;
u32 m344;
u32 m353;
u32 m372;
u64 m367;
u64 m390;
u64 m394;
u64 m389;
u64 m418;
u64 m422;
u64 m350;
u64 m369;
u64 m391;
u64 m415;
u64 m423;
u64 m413;
u64 m421;
u64 m352;
u64 m371;
u64 m393;
u64 m417;
u64 m425;
u64 m373;
u64 m396;
u64 m420;
u64 m428;
u64 m392;
u64 m416;
u64 m424;
u32 m395;
u32 m419;
u32 m427;
u32 m480;
u64 m467;
u64 m473;
u64 m478;
u64 m505;
u32 m506;
u64 m507;
u64 m504;
u64 m508;
u64 m540;
if (v39 != m104) {
goto tail8;
}
{
if (m105 != v7) {
goto tail8;
}
u32 v40 = (u32)self->mUnk3B5;
if (!(v40 == m101)) {
At<u32>(loc8, 0x20) = m103;
At<u32>(loc8, 0x24) = 0x0;
m289 = m101;
m290 = (u64)m105;
m287 = m97;
goto tail19;
}
m540 = m107;
goto tail32;
}
tail8:;
{
u64 v41 = self->mUnk10;
u64 v42 = At<u64>((void*)v41, 0x38);
u64 t64 = (u64)((m104 != 0x0u) ? (u64)(u64)G_7101AB272C : (u64)(u64)(G_7101AB272C + 0x4));
u32 v43 = At<u32>((void*)t64, 0x0);
u32 v44 = At<u32>((void*)v41, 0x30);
At<u32>(loc8, 0x20) = m103;
At<u32>(loc8, 0x24) = m104;
At<u32>(loc8, 0x3C) = m101;
At<u64>(loc8, 0x10) = (u64)m105;
u64 t65 = (u64)(s32)v44;
u64 t66 = (u64)(v42 + (t65 << 6));
if (v43 == 0) {
if (v44 == 0) {
m151 = v42;
m153 = v44;
m152 = v41;
m150 = v43;
goto tail11;
} else {
u64 t67 = (u64)(t65 << 6);
u64 m116;
f32 l9 = m95;
u64 l10 = m97;
u64 l11 = v42;
u64 l12 = t67;
for (;;) {
u64 v45 = At<u64>((void*)l11, 0x20);
if (v45 == 0) {
m125 = l11;
m126 = l12;
m122 = v45;
m127 = v41;
m123 = t66;
m124 = v43;
goto tail9;
} else {
u64 v46 = At<u64>((void*)v45, 0x0);
u64 v47 = At<u64>((void*)v46, 0x10);
u64 r0 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v47)(v45, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), l9);
if ((u32)r0 == 0xA62A133Du) {
m116 = r0;
break;
} else {
m125 = l11;
m126 = l12;
m122 = r0;
m127 = v41;
m123 = t66;
m124 = v43;
goto tail9;
}
}
}
m147 = v41;
m143 = l11;
m142 = m116;
m144 = v43;
goto tail10;
}
}
if (v44 == 0) {
m151 = v42;
m153 = v44;
m152 = v41;
m150 = v43;
goto tail11;
}
u64 t68 = (u64)(t65 << 6);
u64 m119;
u64 l13 = 0x0;
for (;;) {
u64 t69 = (u64)((u8*)v42) + l13;
u32 v48 = At<u32>((void*)t69, 0x0);
if (v43 == v48) {
u64 t70 = (u64)(v42 + l13);
m119 = t70;
break;
} else {
if (t68 != (u64)((u64)l13 + 0x40)) {
l13 = (u64)((u64)l13 + 0x40);
continue;
} else {
m119 = t66;
break;
}
}
}
m159 = v44;
m157 = v42;
m155 = m119;
m154 = m97;
m158 = v41;
m156 = v43;
goto tail12;
}
tail9:;
{
u64 t71 = (u64)(m126 - 0x40ull);
u64 m139;
u64 m135;
u64 m138;
if (!(m126 != 0x40ull)) {
m135 = m122;
goto tail34;
}
{
u64 m133;
u64 l14 = m122;
u64 l15 = (u64)((u64)m125 + 0x40);
u64 l16 = t71;
for (;;) {
u64 v49 = At<u64>((void*)l15, 0x20);
u64 m128;
if (v49 == 0) {
m128 = v49;
goto tail35;
} else {
u64 v50 = At<u64>((void*)v49, 0x0);
u64 v51 = At<u64>((void*)v50, 0x10);
u64 r1 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v51)(v49, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if ((u32)r1 == 0xA62A133Du) {
m133 = r1;
break;
} else {
m128 = r1;
goto tail35;
}
}
tail35:;
{
u64 t72 = (u64)(l16 - 0x40ull);
if (l16 != 0x40ull) {
u64 nl14 = m128;
u64 nl15 = (u64)((u64)l15 + 0x40);
u64 nl16 = t72;
l14 = nl14;
l15 = nl15;
l16 = nl16;
continue;
} else {
m135 = m128;
goto tail34;
}
}
}
m139 = l15;
m138 = m133;
goto tail37;
}
tail34:;
{
m139 = m123;
m138 = m135;
}
tail37:;
m147 = m127;
m143 = m139;
m142 = m138;
m144 = m124;
goto tail10;
}
tail10:;
{
u64 v52 = At<u64>((void*)m147, 0x38);
u32 v53 = At<u32>((void*)m147, 0x30);
m159 = v53;
m157 = v52;
m155 = m143;
m154 = m142;
m158 = m147;
m156 = m144;
goto tail12;
}
tail11:;
{
m159 = m153;
m157 = m151;
m155 = m151;
m154 = m97;
m158 = m152;
m156 = m150;
goto tail12;
}
tail12:;
{
u64 t73 = (u64)(s32)m159;
u64 t74 = (u64)(m157 + (t73 << 6));
if (!((u8*)m155 == (u8*)t74)) {
u64 v54 = At<u64>(loc8, 0x10);
u64 v55 = At<u64>(G_7101822E08, 0);
u64 t75 = (u64)(s32)(u32)v54;
u64 t76 = (u64)((u64)(s64)(s32)(u32)t75 * (u64)(s64)(s32)0x14u);
u64 l17 = m154;
u64 l18 = m155;
for (;;) {
u64 v56 = At<u64>((void*)l18, 0x20);
u64 v57 = self->mUnk3A0;
u32 v58 = At<u32>((void*)v56, 0x8);
u64 t77 = (u64)((u8*)v57) + t76;
u32 v59 = At<u32>((void*)t77, 0x0);
if (v58 == v59) {
m165 = v55;
m162 = l18;
m166 = m158;
m163 = m156;
m164 = t74;
m167 = t76;
goto tail13;
}
u32 v60 = At<u32>((void*)v57, 0x50);
if (!(v58 != v60)) {
m165 = v55;
m162 = l18;
m166 = m158;
m163 = m156;
m164 = t74;
m167 = t76;
goto tail13;
}
m185 = m158;
m181 = l18;
m182 = m156;
m180 = l17;
m183 = t74;
m186 = t76;
m184 = v55;
goto tail14;
}
}
m280 = m154;
goto tail18;
}
tail13:;
{
At<u64>(loc68, 0x38) = 0x0;
At<u64>(loc68, 0x40) = m165;
__atomic_add_fetch((u32*)((u8*)m165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r2 = Fn_FireConnection(self, a1, m162, (loc68 + 0x38), (loc68 + 0x0), JUNK_X(5), JUNK_X(6));
u64 v61 = At<u64>(loc68, 0x40);
u32 m173;
u32 t83 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m173 = t83;
u64 m178;
if ((s32)m173 <= (s32)0x0u) {
u64 v62 = At<u64>(loc68, 0x40);
u64 v63 = At<u64>((void*)v62, 0x0);
u64 v64 = At<u64>((void*)v63, 0x8);
u64 r3 = ((u64 (*)(u64))v64)(v62);
m178 = r3;
} else {
m178 = r2;
}
m185 = m166;
m181 = m162;
m182 = m163;
m180 = m178;
m183 = m164;
m186 = m167;
m184 = m165;
goto tail14;
}
tail14:;
{
u64 v65 = At<u64>((void*)m185, 0x38);
u64 v66 = (u64)(s32)At<u32>((void*)m185, 0x30);
u64 t86 = (u64)(v65 + (v66 << 6));
u32 v67 = At<u32>(G_7101AB0A80, 0);
u64 m200;
u64 m199;
if (m182 == v67) {
u64 m194;
u64 m193;
if ((u64)((u64)m181 + 0x40) == t86) {
m194 = (u64)((u64)m181 + 0x40);
m193 = m180;
} else {
u64 m191;
u64 l19 = m180;
u64 l20 = (u64)((u64)m181 + 0x40);
for (;;) {
u64 v68 = At<u64>((void*)l20, 0x20);
if (v68 == 0) {
m203 = l20;
m207 = t86;
m202 = v68;
m205 = m183;
m209 = m186;
m206 = m184;
m208 = m185;
m204 = m182;
goto tail15;
} else {
u64 v69 = At<u64>((void*)v68, 0x0);
u64 v70 = At<u64>((void*)v69, 0x10);
u64 r4 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v70)(v68, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if ((u32)r4 == 0xA62A133Du) {
m191 = r4;
break;
} else {
m203 = l20;
m207 = t86;
m202 = r4;
m205 = m183;
m209 = m186;
m206 = m184;
m208 = m185;
m204 = m182;
goto tail15;
}
}
}
m194 = l20;
m193 = m191;
}
m200 = m194;
m199 = m193;
} else {
u64 m197;
if ((u64)((u64)m181 + 0x40) == t86) {
m197 = (u64)((u64)m181 + 0x40);
} else {
u64 l21 = (u64)((u64)m181 + 0x40);
for (;;) {
u32 v71 = At<u32>((void*)l21, 0x0);
if (m182 == v71) {
break;
} else {
if ((u64)((u64)l21 + 0x40) != t86) {
l21 = (u64)((u64)l21 + 0x40);
continue;
} else {
m231 = t86;
m229 = m183;
m226 = m180;
m233 = m186;
m230 = m184;
m232 = m185;
m228 = m182;
goto tail16;
}
}
}
m197 = l21;
}
m200 = m197;
m199 = m180;
}
m235 = m200;
m237 = m183;
m234 = m199;
m241 = m186;
m238 = m184;
m240 = m185;
m236 = m182;
goto tail17;
}
tail15:;
{
u64 m225;
u64 m223;
u64 m217;
if (!((u64)((u64)m203 + 0x40) != m207)) {
m217 = m202;
goto tail40;
}
{
u64 m215;
u64 l22 = m202;
u64 l23 = (u64)((u64)m203 + 0x40);
for (;;) {
u64 v72 = At<u64>((void*)l23, 0x20);
u64 m210;
if (v72 == 0) {
m210 = v72;
goto tail41;
} else {
u64 v73 = At<u64>((void*)v72, 0x0);
u64 v74 = At<u64>((void*)v73, 0x10);
u64 r5 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v74)(v72, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if ((u32)r5 == 0xA62A133Du) {
m215 = r5;
break;
} else {
m210 = r5;
goto tail41;
}
}
tail41:;
{
if ((u64)((u64)l23 + 0x40) != m207) {
u64 nl22 = m210;
u64 nl23 = (u64)((u64)l23 + 0x40);
l22 = nl22;
l23 = nl23;
continue;
} else {
m217 = m210;
goto tail40;
}
}
}
m225 = l23;
m223 = m215;
goto tail43;
}
tail40:;
{
m231 = m207;
m229 = m205;
m226 = m217;
m233 = m209;
m230 = m206;
m232 = m208;
m228 = m204;
goto tail16;
}
tail43:;
m235 = m225;
m237 = m205;
m234 = m223;
m241 = m209;
m238 = m206;
m240 = m208;
m236 = m204;
goto tail17;
}
tail16:;
{
m235 = m231;
m237 = m229;
m234 = m226;
m241 = m233;
m238 = m230;
m240 = m232;
m236 = m228;
goto tail17;
}
tail17:;
{
u64 m277;
if (m235 != m237) {
u64 m274;
u64 l24 = m234;
u64 l25 = m235;
for (;;) {
u64 v75 = At<u64>((void*)l25, 0x20);
u64 v76 = self->mUnk3A0;
u32 v77 = At<u32>((void*)v75, 0x8);
u64 t87 = (u64)((u8*)v76) + m241;
u32 v78 = At<u32>((void*)t87, 0x0);
u64 m253;
if (v77 == v78) {
goto tail44;
}
{
u32 v79 = At<u32>((void*)v76, 0x50);
if (!(v77 != v79)) {
goto tail44;
}
m253 = l24;
goto tail45;
}
tail44:;
{
At<u64>(loc68, 0x38) = 0x0;
At<u64>(loc68, 0x40) = m238;
__atomic_add_fetch((u32*)((u8*)m238 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r6 = Fn_FireConnection(self, a1, l25, (loc68 + 0x38), (loc68 + 0x0), JUNK_X(5), JUNK_X(6));
u64 v80 = At<u64>(loc68, 0x40);
u32 m246;
u32 t93 = __atomic_sub_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m246 = t93;
u64 m251;
if ((s32)m246 <= (s32)0x0u) {
u64 v81 = At<u64>(loc68, 0x40);
u64 v82 = At<u64>((void*)v81, 0x0);
u64 v83 = At<u64>((void*)v82, 0x8);
u64 r7 = ((u64 (*)(u64))v83)(v81);
m251 = r7;
} else {
m251 = r6;
}
m253 = m251;
}
tail45:;
u64 v84 = At<u64>((void*)m240, 0x38);
u64 v85 = (u64)(s32)At<u32>((void*)m240, 0x30);
u64 t96 = (u64)(v84 + (v85 << 6));
u32 v86 = At<u32>(G_7101AB0A80, 0);
u64 m273;
u64 m270;
u64 m272;
u64 m268;
u64 m267;
if (m236 == v86) {
u64 m262;
u64 m261;
if ((u64)((u64)l25 + 0x40) == t96) {
m262 = (u64)((u64)l25 + 0x40);
m261 = m253;
} else {
u64 m259;
u64 l26 = m253;
u64 l27 = (u64)((u64)l25 + 0x40);
for (;;) {
u64 v87 = At<u64>((void*)l27, 0x20);
u64 m254;
if (v87 == 0) {
m254 = v87;
goto tail47;
} else {
u64 v88 = At<u64>((void*)v87, 0x0);
u64 v89 = At<u64>((void*)v88, 0x10);
u64 r8 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v89)(v87, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if ((u32)r8 == 0xA62A133Du) {
m259 = r8;
break;
} else {
m254 = r8;
goto tail47;
}
}
tail47:;
{
if ((u64)((u64)l27 + 0x40) != t96) {
u64 nl26 = m254;
u64 nl27 = (u64)((u64)l27 + 0x40);
l26 = nl26;
l27 = nl27;
continue;
} else {
m270 = m254;
goto tail46;
}
}
}
m262 = l27;
m261 = m259;
}
m268 = m262;
m267 = m261;
} else {
u64 m265;
if ((u64)((u64)l25 + 0x40) == t96) {
m265 = (u64)((u64)l25 + 0x40);
} else {
u64 l28 = (u64)((u64)l25 + 0x40);
for (;;) {
u32 v90 = At<u32>((void*)l28, 0x0);
if (m236 == v90) {
break;
} else {
if ((u64)((u64)l28 + 0x40) != t96) {
l28 = (u64)((u64)l28 + 0x40);
continue;
} else {
m270 = m253;
goto tail46;
}
}
}
m265 = l28;
}
m268 = m265;
m267 = m253;
}
m273 = m268;
m272 = m267;
goto tail49;
tail46:;
{
m273 = t96;
m272 = m270;
}
tail49:;
if (m273 != m237) {
u64 nl24 = m272;
u64 nl25 = m273;
l24 = nl24;
l25 = nl25;
continue;
} else {
m274 = m272;
break;
}
}
m277 = m274;
} else {
m277 = m234;
}
m280 = m277;
goto tail18;
}
tail18:;
{
u32 v91 = (u32)self->mUnk3B5;
u32 v92 = At<u32>(loc8, 0x3C);
u32 v93 = At<u32>(loc8, 0x24);
u64 v94 = At<u64>(loc8, 0x10);
self->mUnk3B4 = (u8)v93;
self->mUnk3B0 = (u32)v94;
if (v91 != v92) {
m289 = v92;
m290 = v94;
m287 = m280;
goto tail19;
}
u64 v95 = At<u64>(loc8, 0x28);
u32 v96 = At<u32>(loc8, 0x20);
if (v93 != 0) {
m480 = v96;
m473 = m280;
m478 = v95;
goto tail29;
}
m540 = v95;
goto tail32;
}
tail19:;
{
u64 v97 = self->mUnk10;
At<void*>(loc8, 0x0) = (u8*)self + 0x3B5;
u64 v98 = At<u64>((void*)v97, 0x38);
u64 t97 = (u64)((m289 != 0x0u) ? (u64)(u64)G_7101AB2734 : (u64)(u64)(G_7101AB2734 + 0x4));
u32 v99 = At<u32>((void*)t97, 0x0);
u32 v100 = At<u32>((void*)v97, 0x30);
At<u32>(loc8, 0x3C) = m289;
u64 t98 = (u64)(s32)v100;
u64 t99 = (u64)(v98 + (t98 << 6));
u64 m307;
u64 m306;
if (v99 == 0) {
if (!(v100 == 0)) {
u64 t100 = (u64)(t98 << 6);
u64 m297;
u64 l29 = m287;
u64 l30 = v98;
u64 l31 = t100;
for (;;) {
u64 v101 = At<u64>((void*)l30, 0x20);
if (v101 == 0) {
m311 = l30;
m312 = l31;
m309 = v101;
m313 = v97;
m314 = m290;
m310 = t99;
m315 = v99;
goto tail20;
} else {
u64 v102 = At<u64>((void*)v101, 0x0);
u64 v103 = At<u64>((void*)v102, 0x10);
u64 r9 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v103)(v101, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if ((u32)r9 == 0xA62A133Du) {
m297 = r9;
break;
} else {
m311 = l30;
m312 = l31;
m309 = r9;
m313 = v97;
m314 = m290;
m310 = t99;
m315 = v99;
goto tail20;
}
}
}
m335 = v97;
m336 = m290;
m332 = l30;
m331 = m297;
m337 = v99;
goto tail21;
}
m307 = v98;
m306 = m290;
} else {
u64 m303;
if (v100 == 0) {
m303 = v98;
} else {
u64 t101 = (u64)(t98 << 6);
u64 m300;
u64 l32 = 0x0;
for (;;) {
u64 t102 = (u64)((u8*)v98) + l32;
u32 v104 = At<u32>((void*)t102, 0x0);
if (v99 == v104) {
u64 t103 = (u64)(v98 + l32);
m300 = t103;
break;
} else {
if (t101 != (u64)((u64)l32 + 0x40)) {
l32 = (u64)((u64)l32 + 0x40);
continue;
} else {
m300 = t99;
break;
}
}
}
m303 = m300;
}
m307 = m303;
m306 = m290;
}
m346 = v100;
m342 = v98;
m341 = m307;
m340 = m306;
m339 = m287;
m343 = v97;
m344 = v99;
goto tail22;
}
tail20:;
{
u64 t104 = (u64)(m312 - 0x40ull);
u64 m328;
u64 m324;
u64 m327;
if (!(m312 != 0x40ull)) {
m324 = m309;
goto tail52;
}
{
u64 m322;
u64 l33 = m309;
u64 l34 = (u64)((u64)m311 + 0x40);
u64 l35 = t104;
for (;;) {
u64 v105 = At<u64>((void*)l34, 0x20);
u64 m317;
if (v105 == 0) {
m317 = v105;
goto tail53;
} else {
u64 v106 = At<u64>((void*)v105, 0x0);
u64 v107 = At<u64>((void*)v106, 0x10);
u64 r10 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v107)(v105, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if ((u32)r10 == 0xA62A133Du) {
m322 = r10;
break;
} else {
m317 = r10;
goto tail53;
}
}
tail53:;
{
u64 t105 = (u64)(l35 - 0x40ull);
if (l35 != 0x40ull) {
u64 nl33 = m317;
u64 nl34 = (u64)((u64)l34 + 0x40);
u64 nl35 = t105;
l33 = nl33;
l34 = nl34;
l35 = nl35;
continue;
} else {
m324 = m317;
goto tail52;
}
}
}
m328 = l34;
m327 = m322;
goto tail55;
}
tail52:;
{
m328 = m310;
m327 = m324;
}
tail55:;
m335 = m313;
m336 = m314;
m332 = m328;
m331 = m327;
m337 = m315;
goto tail21;
}
tail21:;
{
u64 v108 = At<u64>((void*)m335, 0x38);
u32 v109 = At<u32>((void*)m335, 0x30);
m346 = v109;
m342 = v108;
m341 = m332;
m340 = m336;
m339 = m331;
m343 = m335;
m344 = m337;
goto tail22;
}
tail22:;
{
u64 t106 = (u64)(s32)m346;
u64 t107 = (u64)(m342 + (t106 << 6));
if (!(m341 == t107)) {
u64 v110 = At<u64>(G_7101822E08, 0);
u64 t108 = (u64)(s32)(u32)m340;
u64 t109 = (u64)((u64)(s64)(s32)(u32)t108 * (u64)(s64)(s32)0x14u);
u64 l36 = m339;
u64 l37 = m341;
for (;;) {
u64 v111 = At<u64>((void*)l37, 0x20);
u64 v112 = self->mUnk3A0;
u32 v113 = At<u32>((void*)v111, 0x8);
u64 t110 = (u64)((u8*)v112) + t109;
u32 v114 = At<u32>((void*)t110, 0x0);
if (v113 == v114) {
m354 = v110;
m349 = l37;
m351 = m343;
m353 = m344;
m350 = t107;
m352 = t109;
goto tail23;
}
u32 v115 = At<u32>((void*)v112, 0x50);
if (!(v113 != v115)) {
m354 = v110;
m349 = l37;
m351 = m343;
m353 = m344;
m350 = t107;
m352 = t109;
goto tail23;
}
m370 = m343;
m368 = l37;
m372 = m344;
m367 = l36;
m369 = t107;
m371 = t109;
m373 = v110;
goto tail24;
}
}
m467 = m339;
goto tail28;
}
tail23:;
{
At<u64>(loc68, 0x38) = 0x0;
At<u64>(loc68, 0x40) = m354;
__atomic_add_fetch((u32*)((u8*)m354 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r11 = Fn_FireConnection(self, a1, m349, (loc68 + 0x38), (loc68 + 0x0), JUNK_X(5), JUNK_X(6));
u64 v116 = At<u64>(loc68, 0x40);
u32 m360;
u32 t116 = __atomic_sub_fetch((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m360 = t116;
u64 m365;
if ((s32)m360 <= (s32)0x0u) {
u64 v117 = At<u64>(loc68, 0x40);
u64 v118 = At<u64>((void*)v117, 0x0);
u64 v119 = At<u64>((void*)v118, 0x8);
u64 r12 = ((u64 (*)(u64))v119)(v117);
m365 = r12;
} else {
m365 = r11;
}
m370 = m351;
m368 = m349;
m372 = m353;
m367 = m365;
m369 = m350;
m371 = m352;
m373 = m354;
goto tail24;
}
tail24:;
{
u64 v120 = At<u64>((void*)m370, 0x38);
u64 v121 = (u64)(s32)At<u32>((void*)m370, 0x30);
u64 t119 = (u64)(v120 + (v121 << 6));
u32 v122 = At<u32>(G_7101AB0A80, 0);
u64 m387;
u64 m386;
if (m372 == v122) {
u64 m381;
u64 m380;
if ((u64)((u64)m368 + 0x40) == t119) {
m381 = (u64)((u64)m368 + 0x40);
m380 = m367;
} else {
u64 m378;
u64 l38 = m367;
u64 l39 = (u64)((u64)m368 + 0x40);
for (;;) {
u64 v123 = At<u64>((void*)l39, 0x20);
if (v123 == 0) {
m390 = l39;
m394 = t119;
m389 = v123;
m391 = m369;
m393 = m371;
m396 = m373;
m392 = m370;
m395 = m372;
goto tail25;
} else {
u64 v124 = At<u64>((void*)v123, 0x0);
u64 v125 = At<u64>((void*)v124, 0x10);
u64 r13 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v125)(v123, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if ((u32)r13 == 0xA62A133Du) {
m378 = r13;
break;
} else {
m390 = l39;
m394 = t119;
m389 = r13;
m391 = m369;
m393 = m371;
m396 = m373;
m392 = m370;
m395 = m372;
goto tail25;
}
}
}
m381 = l39;
m380 = m378;
}
m387 = m381;
m386 = m380;
} else {
u64 m384;
if ((u64)((u64)m368 + 0x40) == t119) {
m384 = (u64)((u64)m368 + 0x40);
} else {
u64 l40 = (u64)((u64)m368 + 0x40);
for (;;) {
u32 v126 = At<u32>((void*)l40, 0x0);
if (m372 == v126) {
break;
} else {
if ((u64)((u64)l40 + 0x40) != t119) {
l40 = (u64)((u64)l40 + 0x40);
continue;
} else {
m418 = t119;
m415 = m369;
m413 = m367;
m417 = m371;
m420 = m373;
m416 = m370;
m419 = m372;
goto tail26;
}
}
}
m384 = l40;
}
m387 = m384;
m386 = m367;
}
m422 = m387;
m423 = m369;
m421 = m386;
m425 = m371;
m428 = m373;
m424 = m370;
m427 = m372;
goto tail27;
}
tail25:;
{
u64 m412;
u64 m410;
u64 m404;
if (!((u64)((u64)m390 + 0x40) != m394)) {
m404 = m389;
goto tail58;
}
{
u64 m402;
u64 l41 = m389;
u64 l42 = (u64)((u64)m390 + 0x40);
for (;;) {
u64 v127 = At<u64>((void*)l42, 0x20);
u64 m397;
if (v127 == 0) {
m397 = v127;
goto tail59;
} else {
u64 v128 = At<u64>((void*)v127, 0x0);
u64 v129 = At<u64>((void*)v128, 0x10);
u64 r14 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v129)(v127, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if ((u32)r14 == 0xA62A133Du) {
m402 = r14;
break;
} else {
m397 = r14;
goto tail59;
}
}
tail59:;
{
if ((u64)((u64)l42 + 0x40) != m394) {
u64 nl41 = m397;
u64 nl42 = (u64)((u64)l42 + 0x40);
l41 = nl41;
l42 = nl42;
continue;
} else {
m404 = m397;
goto tail58;
}
}
}
m412 = l42;
m410 = m402;
goto tail61;
}
tail58:;
{
m418 = m394;
m415 = m391;
m413 = m404;
m417 = m393;
m420 = m396;
m416 = m392;
m419 = m395;
goto tail26;
}
tail61:;
m422 = m412;
m423 = m391;
m421 = m410;
m425 = m393;
m428 = m396;
m424 = m392;
m427 = m395;
goto tail27;
}
tail26:;
{
m422 = m418;
m423 = m415;
m421 = m413;
m425 = m417;
m428 = m420;
m424 = m416;
m427 = m419;
goto tail27;
}
tail27:;
{
u64 m464;
if (m422 != m423) {
u64 m461;
u64 l43 = m421;
u64 l44 = m422;
for (;;) {
u64 v130 = At<u64>((void*)l44, 0x20);
u64 v131 = self->mUnk3A0;
u32 v132 = At<u32>((void*)v130, 0x8);
u64 t120 = (u64)((u8*)v131) + m425;
u32 v133 = At<u32>((void*)t120, 0x0);
u64 m440;
if (v132 == v133) {
goto tail62;
}
{
u32 v134 = At<u32>((void*)v131, 0x50);
if (!(v132 != v134)) {
goto tail62;
}
m440 = l43;
goto tail63;
}
tail62:;
{
At<u64>(loc68, 0x38) = 0x0;
At<u64>(loc68, 0x40) = m428;
__atomic_add_fetch((u32*)((u8*)m428 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r15 = Fn_FireConnection(self, a1, l44, (loc68 + 0x38), (loc68 + 0x0), JUNK_X(5), JUNK_X(6));
u64 v135 = At<u64>(loc68, 0x40);
u32 m433;
u32 t126 = __atomic_sub_fetch((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m433 = t126;
u64 m438;
if ((s32)m433 <= (s32)0x0u) {
u64 v136 = At<u64>(loc68, 0x40);
u64 v137 = At<u64>((void*)v136, 0x0);
u64 v138 = At<u64>((void*)v137, 0x8);
u64 r16 = ((u64 (*)(u64))v138)(v136);
m438 = r16;
} else {
m438 = r15;
}
m440 = m438;
}
tail63:;
u64 v139 = At<u64>((void*)m424, 0x38);
u64 v140 = (u64)(s32)At<u32>((void*)m424, 0x30);
u64 t129 = (u64)(v139 + (v140 << 6));
u32 v141 = At<u32>(G_7101AB0A80, 0);
u64 m460;
u64 m457;
u64 m459;
u64 m455;
u64 m454;
if (m427 == v141) {
u64 m449;
u64 m448;
if ((u64)((u64)l44 + 0x40) == t129) {
m449 = (u64)((u64)l44 + 0x40);
m448 = m440;
} else {
u64 m446;
u64 l45 = m440;
u64 l46 = (u64)((u64)l44 + 0x40);
for (;;) {
u64 v142 = At<u64>((void*)l46, 0x20);
u64 m441;
if (v142 == 0) {
m441 = v142;
goto tail65;
} else {
u64 v143 = At<u64>((void*)v142, 0x0);
u64 v144 = At<u64>((void*)v143, 0x10);
u64 r17 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v144)(v142, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if ((u32)r17 == 0xA62A133Du) {
m446 = r17;
break;
} else {
m441 = r17;
goto tail65;
}
}
tail65:;
{
if ((u64)((u64)l46 + 0x40) != t129) {
u64 nl45 = m441;
u64 nl46 = (u64)((u64)l46 + 0x40);
l45 = nl45;
l46 = nl46;
continue;
} else {
m457 = m441;
goto tail64;
}
}
}
m449 = l46;
m448 = m446;
}
m455 = m449;
m454 = m448;
} else {
u64 m452;
if ((u64)((u64)l44 + 0x40) == t129) {
m452 = (u64)((u64)l44 + 0x40);
} else {
u64 l47 = (u64)((u64)l44 + 0x40);
for (;;) {
u32 v145 = At<u32>((void*)l47, 0x0);
if (m427 == v145) {
break;
} else {
if ((u64)((u64)l47 + 0x40) != t129) {
l47 = (u64)((u64)l47 + 0x40);
continue;
} else {
m457 = m440;
goto tail64;
}
}
}
m452 = l47;
}
m455 = m452;
m454 = m440;
}
m460 = m455;
m459 = m454;
goto tail67;
tail64:;
{
m460 = t129;
m459 = m457;
}
tail67:;
if (m460 != m423) {
u64 nl43 = m459;
u64 nl44 = m460;
l43 = nl43;
l44 = nl44;
continue;
} else {
m461 = m459;
break;
}
}
m464 = m461;
} else {
m464 = m421;
}
m467 = m464;
goto tail28;
}
tail28:;
{
u32 v146 = At<u32>(loc8, 0x3C);
u64 v147 = At<u64>(loc8, 0x0);
At<u8>((void*)v147, 0x0) = (u8)v146;
u32 v148 = At<u32>(loc8, 0x24);
u64 v149 = At<u64>(loc8, 0x28);
u32 t130 = (u32)(v146 | v148);
u32 v150 = At<u32>(loc8, 0x20);
if (!(((t130 >> 0) & 1) == 0)) {
m480 = v150;
m473 = m467;
m478 = v149;
goto tail29;
}
m540 = v149;
goto tail32;
}
tail29:;
{
if (!((s32)m480 < (s32)0x1u)) {
u32 v151 = self->mUnkE8;
if (!((s32)v151 < (s32)0x1u)) {
u64 l48 = m473;
u64 l49 = 0x0;
u64 l50 = 0x10;
for (;;) {
u64 v152 = self->mUnkF0;
u64 t131 = (u64)&((f32*)(v152))[l49];
u32 v153 = At<u32>((void*)t131, 0x0);
u64 m502;
if ((u32)(v153 + 0x1u) == 0) {
m502 = l48;
} else {
u64 t132 = (u64)((u64)v153 & 0x1FFFFull);
u64 t134 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t132];
u64 v154 = At<u64>((void*)t134, 0x0);
u64 m501;
if (v154 == 0) {
m501 = l48;
} else {
u32 v155 = At<u32>((void*)v154, 0x18);
u64 m500;
if (v155 != v153) {
m500 = l48;
} else {
u32 v156 = (u32)At<u8>((void*)v154, 0x1C);
u32 t135 = (u32)(v156 & 0x6u);
u64 m499;
if (t135 != 0x2u) {
m499 = l48;
} else {
u64 v157 = At<u64>((void*)v154, 0x0);
u64 v158 = At<u64>((void*)v157, 0x10);
u64 r18 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v158)(v154, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
u64 m497;
if ((u32)r18 != 0xDF31EC16u) {
m497 = r18;
} else {
u64 v159 = At<u64>((void*)v154, 0x148);
u64 m491;
if (v159 == 0) {
m491 = v159;
} else {
u64 v160 = At<u64>((void*)v159, 0x0);
u64 v161 = At<u64>((void*)v160, 0x100);
u64 r19 = ((u64 (*)(u64))v161)(v159);
u64 m485;
if (r19 == 0) {
m485 = r19;
} else {
u64 v162 = At<u64>((void*)m478, 0x88);
u64 t136 = (u64)(v162 + l50);
u64 r20 = Fn_7100AE35B8(r19, t136, G_71013D6F00, a1, v154);
m485 = r20;
}
m491 = m485;
}
m497 = m491;
}
m499 = m497;
}
m500 = m499;
}
m501 = m500;
}
m502 = m501;
}
m505 = l49;
m506 = m480;
m507 = l50;
m504 = m502;
m508 = m478;
goto tail30;
}
}
}
m540 = m478;
goto tail32;
}
tail30:;
{
if (!((u64)((u64)m505 + 0x1) >= (u64)m506)) {
u64 v163 = (u64)(s32)self->mUnkE8;
if ((s64)(u64)((u64)m505 + 0x1) < (s64)v163) {
u64 l51 = m504;
u64 l52 = (u64)((u64)m505 + 0x1);
u64 l53 = (u64)((u64)m507 + 0x10);
for (;;) {
u64 v164 = self->mUnkF0;
u64 t137 = (u64)&((f32*)(v164))[l52];
u32 v165 = At<u32>((void*)t137, 0x0);
u64 m530;
if ((u32)(v165 + 0x1u) == 0) {
m530 = l51;
} else {
u64 t138 = (u64)((u64)v165 & 0x1FFFFull);
u64 t140 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t138];
u64 v166 = At<u64>((void*)t140, 0x0);
u64 m529;
if (v166 == 0) {
m529 = l51;
} else {
u32 v167 = At<u32>((void*)v166, 0x18);
u64 m528;
if (v167 != v165) {
m528 = l51;
} else {
u32 v168 = (u32)At<u8>((void*)v166, 0x1C);
u32 t141 = (u32)(v168 & 0x6u);
u64 m527;
if (t141 != 0x2u) {
m527 = l51;
} else {
u64 v169 = At<u64>((void*)v166, 0x0);
u64 v170 = At<u64>((void*)v169, 0x10);
u64 r21 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v170)(v166, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
u64 m525;
if ((u32)r21 != 0xDF31EC16u) {
m525 = r21;
} else {
u64 v171 = At<u64>((void*)v166, 0x148);
u64 m519;
if (v171 == 0) {
m519 = v171;
} else {
u64 v172 = At<u64>((void*)v171, 0x0);
u64 v173 = At<u64>((void*)v172, 0x100);
u64 r22 = ((u64 (*)(u64))v173)(v171);
u64 m513;
if (r22 == 0) {
m513 = r22;
} else {
u64 v174 = At<u64>((void*)m508, 0x88);
u64 t142 = (u64)(v174 + l53);
u64 r23 = Fn_7100AE35B8(r22, t142, G_71013D6F00, a1, v166);
m513 = r23;
}
m519 = m513;
}
m525 = m519;
}
m527 = m525;
}
m528 = m527;
}
m529 = m528;
}
m530 = m529;
}
if ((u64)((u64)l52 + 0x1) >= (u64)m506) {
break;
} else {
u64 v175 = (u64)(s32)self->mUnkE8;
if ((s64)(u64)((u64)l52 + 0x1) < (s64)v175) {
u64 nl51 = m530;
u64 nl52 = (u64)((u64)l52 + 0x1);
u64 nl53 = (u64)((u64)l53 + 0x10);
l51 = nl51;
l52 = nl52;
l53 = nl53;
continue;
} else {
break;
}
}
}
}
}
m540 = m508;
goto tail32;
}
tail32:;
u32 v176 = self->mUnkC0;
u32 v177 = At<u32>(loc8, 0x40);
u32 v178 = At<u32>(loc8, 0x44);
u64 m603;
u64 m604;
u64 m605;
if ((u32)(v176 + 0x1u) == 0) {
m603 = (u64)v178;
m604 = (u64)v177;
m605 = m540;
} else {
u64 t143 = (u64)((u64)v176 & 0x1FFFFull);
u64 t144 = (u64)((u64)(u64)a1 + (t143 << 4));
u64 t145 = (u64)((u8*)t144) + 0x570160ull;
u64 v179 = At<u64>((void*)t145, 0x0);
u64 m600;
u64 m601;
u64 m602;
if (v179 == 0) {
m600 = (u64)v178;
m601 = (u64)v177;
m602 = m540;
} else {
u32 v180 = At<u32>((void*)v179, 0x18);
u64 m596;
u64 m597;
u64 m598;
if (v180 != v176) {
m596 = (u64)v178;
m597 = (u64)v177;
m598 = m540;
} else {
u32 v181 = (u32)At<u8>((void*)v179, 0x1C);
u32 t146 = (u32)(v181 & 0x6u);
u64 m592;
u64 m593;
u64 m594;
if (t146 != 0x2u) {
m592 = (u64)v178;
m593 = (u64)v177;
m594 = m540;
} else {
u64 v182 = At<u64>((void*)v179, 0x0);
u64 v183 = At<u64>((void*)v182, 0x10);
u64 r24 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v183)(v179, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
u64 m588;
u64 m589;
u64 m590;
if ((u32)r24 != 0x38ACAAF1u) {
m588 = (u64)v178;
m589 = (u64)v177;
m590 = m540;
} else {
u32 v184 = At<u32>(loc8, 0x38);
if (v184 == 0) {
u32 t147 = (u32)(v178 ^ 0x1u);
u32 t148 = (u32)(v177 | t147);
if (((t148 >> 0) & 1) == 0) {
u64 v185 = self->mUnk30;
u64 v186 = At<u64>((void*)v185, 0x8);
u64 v187 = At<u64>((void*)v185, 0x10);
u64 v188 = At<u64>((void*)v185, 0x18);
At<u64>(loc50, 0x0) = v186;
At<u64>(loc50, 0x8) = v187;
At<u64>(loc50, 0x10) = v188;
if (!(v187 == 0)) {
__atomic_add_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
} else {
if (v177 == 0) {
At<u64>(loc50, 0x10) = 0x0;
At<void*>(loc50, 0x0) = G_71013BF994;
At<u64>(loc50, 0x8) = 0x0;
} else {
u64 v189 = self->mUnk30;
u64 v190 = At<u64>((void*)v189, 0x20);
u64 v191 = At<u64>((void*)v189, 0x28);
u64 v192 = At<u64>((void*)v189, 0x30);
At<u64>(loc50, 0x0) = v190;
At<u64>(loc50, 0x8) = v191;
At<u64>(loc50, 0x10) = v192;
if (!(v191 == 0)) {
__atomic_add_fetch((u32*)((u8*)v191 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
}
}
} else {
u64 v193 = self->mUnk30;
u64 v194 = At<u64>((void*)v193, 0x38);
u64 v195 = At<u64>((void*)v193, 0x40);
u64 v196 = At<u64>((void*)v193, 0x48);
At<u64>(loc50, 0x0) = v194;
At<u64>(loc50, 0x8) = v195;
At<u64>(loc50, 0x10) = v196;
if (!(v195 == 0)) {
__atomic_add_fetch((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
}
At<u32>(loc68, 0x38) = 0x0;
Fn_710018AE34(v179, a1, (loc50 + 0x0), (loc68 + 0x38));
u32 v197 = At<u32>(loc68, 0x38);
u64 m577;
u64 m578;
u64 m579;
if ((s32)v197 >= (s32)0x1u) {
u64 m571;
u64 m572;
u64 m573;
u64 l54 = 0x0;
u64 l55 = (u64)v178;
u64 l56 = (u64)v177;
u64 l57 = m540;
for (;;) {
u64 t161 = (u64)((u64)(u64)((loc68 + 0x40)) + (l54 << 6));
u32 v198 = (u32)At<u8>((void*)t161, 0x38);
u64 m568;
u64 m569;
u64 m570;
if (v198 != 0) {
u64 v199 = At<u64>((void*)t161, 0x28);
u64 m565;
u64 m566;
u64 m567;
if (v199 == 0) {
m565 = l55;
m566 = l56;
m567 = l57;
} else {
u32 m561;
u32 t162 = __atomic_fetch_sub((u32*)((u8*)v199 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m561 = (u32)(t162 != 0x1u);
u32 v200 = At<u32>(loc8, 0x40);
u32 v201 = At<u32>(loc8, 0x44);
u64 v202 = At<u64>(loc8, 0x28);
if (!(m561 != 0)) {
u64 v203 = At<u64>((void*)t161, 0x28);
if (!(v203 == 0)) {
u64 v204 = At<u64>(G_710182C348, 0);
u64 t166 = (u64)(v203 - v204);
u64 v205 = At<u64>(G_710182C348, 0x10);
u64 t167 = (u64)(t166 >> 17);
u64 t168 = (u64)(t167 & 0x7FFFFFFFFFF8ull);
u64 t169 = (u64)((u8*)v205) + t168;
u64 v206 = At<u64>((void*)t169, 0x0);
u64 v207 = At<u64>(G_710182C348, 0x20);
u64 t170 = (u64)((v206 == 0x0ull) ? v207 : v206);
if (!(t170 == 0)) {
u64 v208 = At<u64>((void*)t170, 0x0);
u64 v209 = At<u64>((void*)v208, 0x30);
((void (*)(u64, u64))v209)(t170, v203);
}
}
}
m565 = (u64)v201;
m566 = (u64)v200;
m567 = v202;
}
m568 = m565;
m569 = m566;
m570 = m567;
} else {
m568 = l55;
m569 = l56;
m570 = l57;
}
u64 v210 = (u64)(s32)At<u32>(loc68, 0x38);
if ((s64)(u64)((u64)l54 + 0x1) >= (s64)v210) {
m571 = m568;
m572 = m569;
m573 = m570;
break;
} else {
u64 nl54 = (u64)((u64)l54 + 0x1);
u64 nl55 = m568;
u64 nl56 = m569;
u64 nl57 = m570;
l54 = nl54;
l55 = nl55;
l56 = nl56;
l57 = nl57;
continue;
}
}
m577 = m571;
m578 = m572;
m579 = m573;
} else {
m577 = (u64)v178;
m578 = (u64)v177;
m579 = m540;
}
u64 v211 = At<u64>(loc50, 0x8);
if (v211 != 0) {
u32 m583;
u32 t171 = __atomic_fetch_sub((u32*)((u8*)v211 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m583 = (u32)(t171 != 0x1u);
if (!(m583 != 0)) {
u64 v212 = At<u64>(loc50, 0x8);
if (!(v212 == 0)) {
u64 v213 = At<u64>(G_710182C348, 0x10);
u64 v214 = At<u64>(G_710182C348, 0);
u64 t175 = (u64)(v212 - v214);
u64 t176 = (u64)(t175 >> 17);
u64 t177 = (u64)(t176 & 0x7FFFFFFFFFF8ull);
u64 t178 = (u64)((u8*)v213) + t177;
u64 v215 = At<u64>((void*)t178, 0x0);
u64 v216 = At<u64>(G_710182C348, 0x20);
u64 t179 = (u64)((v215 == 0x0ull) ? v216 : v215);
if (!(t179 == 0)) {
u64 v217 = At<u64>((void*)t179, 0x0);
u64 v218 = At<u64>((void*)v217, 0x30);
((void (*)(u64, u64))v218)(t179, v212);
}
}
}
}
m588 = m577;
m589 = m578;
m590 = m579;
}
m592 = m588;
m593 = m589;
m594 = m590;
}
m596 = m592;
m597 = m593;
m598 = m594;
}
m600 = m596;
m601 = m597;
m602 = m598;
}
m603 = m600;
m604 = m601;
m605 = m602;
}
u32 v219 = self->mUnkC8;
u64 m1223;
if ((u32)(v219 + 0x1u) == 0) {
m1223 = m603;
} else {
u64 t180 = (u64)((u64)v219 & 0x1FFFFull);
u64 t181 = (u64)((u64)(u64)a1 + (t180 << 4));
u64 t182 = (u64)((u8*)t181) + 0x570160ull;
u64 v220 = At<u64>((void*)t182, 0x0);
u64 m1219;
if (v220 == 0) {
m1219 = m603;
} else {
u32 v221 = At<u32>((void*)v220, 0x18);
u64 m1214;
if (v221 != v219) {
m1214 = m603;
} else {
u32 v222 = (u32)At<u8>((void*)v220, 0x1C);
u32 t183 = (u32)(v222 & 0x6u);
u64 m1209;
if (t183 != 0x2u) {
m1209 = m603;
} else {
u64 v223 = At<u64>((void*)v220, 0x0);
u64 v224 = At<u64>((void*)v223, 0x10);
u64 r28 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v224)(v220, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
u64 m1204;
if ((u32)r28 != 0x38ACAAF1u) {
m1204 = m603;
} else {
u32 v225 = At<u32>(loc8, 0x34);
u32 t184 = (u32)((v5 >= 0.0f) ? 0x0u : (u32)m603);
u32 t185 = (u32)(v225 & (u32)m604);
u64 m614;
u64 m615;
u64 m613;
u64 m612;
u64 m616;
u64 m618;
u64 m619;
u64 m644;
u64 m643;
u64 m642;
u64 m649;
u64 m671;
u32 m646;
u32 m668;
u32 m676;
u32 m647;
u32 m669;
u32 m677;
u32 m680;
u32 m690;
u32 m682;
u32 m683;
u64 m674;
u64 m685;
u64 m645;
u64 m667;
u64 m675;
u64 m686;
u64 m664;
u64 m672;
u64 m681;
u64 m710;
u64 m709;
u64 m731;
u64 m679;
u64 m689;
u64 m716;
u64 m738;
u64 m747;
u64 m711;
u64 m733;
u64 m742;
u64 m740;
u32 m648;
u32 m670;
u32 m678;
u32 m688;
u32 m715;
u32 m737;
u32 m746;
u64 m707;
u64 m729;
u64 m739;
u64 m764;
u64 m762;
u64 m761;
u64 m784;
u64 m794;
u64 m713;
u64 m735;
u64 m744;
u64 m766;
u64 m786;
u64 m796;
u64 m781;
u64 m790;
u64 m791;
u32 m712;
u32 m734;
u32 m743;
u32 m765;
u32 m785;
u32 m795;
void* m714;
void* m736;
void* m745;
void* m767;
void* m787;
void* m797;
u64 m732;
u64 m741;
u64 m763;
u64 m783;
u64 m793;
u64 m769;
u64 m789;
u64 m799;
u32 m768;
u32 m788;
u32 m798;
u32 m851;
u32 m852;
u32 m853;
u32 m870;
u64 m841;
u64 m850;
u64 m864;
u64 m886;
u64 m885;
u64 m884;
u64 m889;
u64 m911;
u64 m920;
u32 m927;
u32 m937;
u64 m930;
u64 m891;
u64 m913;
u64 m936;
u64 m906;
u64 m914;
u64 m928;
u32 m888;
u32 m910;
u32 m922;
u32 m932;
u64 m957;
u64 m956;
u64 m978;
u64 m923;
u64 m933;
u64 m960;
u64 m982;
u64 m991;
u64 m963;
u64 m985;
u64 m994;
u64 m987;
u32 m887;
u32 m909;
u32 m921;
u32 m931;
u32 m958;
u32 m980;
u32 m989;
u64 m954;
u64 m976;
u64 m986;
u64 m1016;
u64 m1009;
u64 m1008;
u64 m1036;
u64 m1046;
u64 m961;
u64 m983;
u64 m992;
u64 m1014;
u64 m1034;
u64 m1044;
u64 m1028;
u64 m1037;
u64 m1038;
u32 m959;
u32 m981;
u32 m990;
u32 m1012;
u32 m1032;
u32 m1042;
void* m962;
void* m984;
void* m993;
void* m1015;
void* m1035;
void* m1045;
u64 m979;
u64 m988;
u64 m1010;
u64 m1030;
u64 m1040;
u64 m1013;
u64 m1033;
u64 m1043;
u32 m1011;
u32 m1031;
u32 m1041;
u32 m1092;
u64 m1119;
u64 m1120;
u64 m1161;
u64 m1162;
u64 m856;
u64 m871;
u64 m1136;
u64 m1143;
u64 m1178;
u64 m1185;
u64 m1190;
u64 m1193;
if (t185 != 0x1u) {
At<u64>(loc50, 0x10) = 0x0;
At<void*>(loc50, 0x0) = G_71013BF994;
At<u64>(loc50, 0x8) = 0x0;
if (((t184 >> 0) & 1) != 0) {
goto tail101;
} else {
goto tail68;
}
} else {
u64 v226 = At<u64>((void*)m605, 0x68);
u64 t186 = (u64)((v226 == 0x0ull) ? 0x40ull : 0x58ull);
u64 t187 = (u64)((v226 == 0x0ull) ? (u64)((u64)m605 + 0x40) : (u64)((u64)m605 + 0x58));
u64 t188 = (u64)((u8*)m605) + t186;
u64 v227 = At<u64>((void*)t188, 0x0);
u64 v228 = At<u64>((void*)t187, 0x8);
u64 v229 = At<u64>((void*)t187, 0x10);
At<u64>(loc50, 0x10) = v229;
At<u64>(loc50, 0x0) = v227;
At<u64>(loc50, 0x8) = v228;
if (!(v228 == 0)) {
__atomic_add_fetch((u32*)((u8*)v228 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
if (((t184 >> 0) & 1) == 0) {
goto tail68;
} else {
goto tail101;
}
}
tail68:;
{
u64 v230 = At<u64>((void*)v220, 0xD0);
u64 v231 = At<u64>(loc50, 0x0);
u64 v232 = At<u64>(loc50, 0x10);
u64 v233 = At<u64>((void*)v220, 0xE0);
if (v231 != v230) {
m614 = v232;
m615 = v233;
m613 = v231;
m612 = v230;
goto tail69;
} else {
if (v232 == v233) {
goto tail71;
} else {
m614 = v232;
m615 = v233;
m613 = v231;
m612 = v230;
goto tail69;
}
}
}
tail69:;
{
if (m614 == 0) {
m616 = 0x0;
m618 = m614;
m619 = m615;
goto tail70;
} else {
u64 l58 = 0x0;
for (;;) {
if (m615 == l58) {
m616 = m615;
m618 = m614;
m619 = m615;
goto tail70;
} else {
u64 t193 = (u64)((u8*)m613) + l58;
u32 v234 = (u32)At<u8>((void*)t193, 0x0);
u64 t194 = (u64)((u8*)m612) + l58;
u32 v235 = (u32)At<u8>((void*)t194, 0x0);
if (v234 != v235) {
goto tail96;
} else {
if (m614 != (u64)((u64)l58 + 0x1)) {
l58 = (u64)((u64)l58 + 0x1);
continue;
} else {
if (m614 == m615) {
goto tail71;
} else {
goto tail96;
}
}
}
}
}
}
}
tail70:;
{
u32 t195 = (u32)((m616 != m618) ? 1 : 0);
u32 t196 = (u32)((m618 != m619) ? t195 : 0x0u + 1);
if (m616 != m618) {
goto tail96;
} else {
if (t196 == 0) {
goto tail96;
} else {
goto tail71;
}
}
}
tail71:;
{
u64 v236 = At<u64>((void*)v220, 0xC0);
if (!(v236 == 0)) {
u64 v237 = At<u64>((void*)v236, 0x0);
if (!(v237 == 0)) {
u32 v238 = (u32)At<u16>((void*)v237, 0x9A);
if (!((u32)(v238 & 0x403u) != 0)) {
u32 v239 = At<u32>((void*)v237, 0x164);
u32 t197 = (u32)(v239 - 0x1u);
u32 v240 = At<u32>((void*)v237, 0x160);
u32 v241 = At<u32>(self, 0x3A8);
u32 t198 = (u32)((v240 < t197) ? 1 : 0);
if (!(v241 == t198)) {
u64 v242 = self->mUnk10;
At<u32>(loc8, 0x40) = t185;
u32 v243 = At<u32>(G_7101AB273C, 0);
At<u32>(loc8, 0x34) = t198;
u32 v244 = At<u32>((void*)v242, 0x30);
u64 v245 = At<u64>((void*)v242, 0x38);
u64 t199 = (u64)(s32)v244;
u64 t200 = (u64)(v245 + (t199 << 6));
if (v243 == 0) {
if (!(v244 == 0)) {
u64 t201 = (u64)(t199 << 6);
u64 m628;
u64 l59 = t199;
u64 l60 = t201;
u64 l61 = v245;
for (;;) {
u64 v246 = At<u64>((void*)l61, 0x20);
if (v246 == 0) {
m644 = l61;
m643 = l60;
m642 = v246;
m649 = v242;
m646 = v240;
m647 = t197;
m645 = t200;
m648 = v243;
goto tail72;
} else {
u64 v247 = At<u64>((void*)v246, 0x0);
u64 v248 = At<u64>((void*)v247, 0x10);
u64 r29 = ((u64 (*)(u64))v248)(v246);
if ((u32)r29 == 0xA78C2DDu) {
m628 = r29;
break;
} else {
m644 = l61;
m643 = l60;
m642 = r29;
m649 = v242;
m646 = v240;
m647 = t197;
m645 = t200;
m648 = v243;
goto tail72;
}
}
}
m671 = v242;
m668 = v240;
m669 = t197;
m667 = l61;
m664 = m628;
m670 = v243;
goto tail73;
}
m676 = v240;
m677 = t197;
m680 = v244;
m674 = v245;
m675 = v245;
m672 = r28;
m679 = v242;
m678 = v243;
goto tail74;
}
u64 m635;
if (v244 == 0) {
m635 = v245;
} else {
u64 t202 = (u64)(t199 << 6);
u64 m631;
u64 l62 = 0x0;
for (;;) {
u64 t203 = (u64)((u8*)v245) + l62;
u32 v249 = At<u32>((void*)t203, 0x0);
if (v243 == v249) {
u64 t204 = (u64)(v245 + l62);
m631 = t204;
break;
} else {
if (t202 != (u64)((u64)l62 + 0x40)) {
l62 = (u64)((u64)l62 + 0x40);
continue;
} else {
m631 = t200;
break;
}
}
}
m635 = m631;
}
m690 = v244;
m682 = v240;
m683 = t197;
m685 = v245;
m686 = m635;
m681 = r28;
m689 = v242;
m688 = v243;
goto tail75;
}
m851 = v240;
m852 = t197;
m853 = t185;
m850 = r28;
m856 = m603;
goto tail83;
}
}
}
m1193 = m603;
goto tail107;
}
tail72:;
{
u64 t205 = (u64)(m643 - 0x40ull);
u64 m663;
u64 m657;
u64 m660;
if (!(m643 != 0x40ull)) {
m657 = m642;
goto tail113;
}
{
u64 m655;
u64 l63 = m642;
u64 l64 = t205;
u64 l65 = (u64)((u64)m644 + 0x40);
for (;;) {
u64 v250 = At<u64>((void*)l65, 0x20);
u64 m650;
if (v250 == 0) {
m650 = v250;
goto tail114;
} else {
u64 v251 = At<u64>((void*)v250, 0x0);
u64 v252 = At<u64>((void*)v251, 0x10);
u64 r30 = ((u64 (*)(u64))v252)(v250);
if ((u32)r30 == 0xA78C2DDu) {
m655 = r30;
break;
} else {
m650 = r30;
goto tail114;
}
}
tail114:;
{
u64 t206 = (u64)(l64 - 0x40ull);
if (l64 != 0x40ull) {
u64 nl63 = m650;
u64 nl64 = t206;
u64 nl65 = (u64)((u64)l65 + 0x40);
l63 = nl63;
l64 = nl64;
l65 = nl65;
continue;
} else {
m657 = m650;
goto tail113;
}
}
}
m663 = l65;
m660 = m655;
goto tail116;
}
tail113:;
{
m663 = m645;
m660 = m657;
}
tail116:;
m671 = m649;
m668 = m646;
m669 = m647;
m667 = m663;
m664 = m660;
m670 = m648;
goto tail73;
}
tail73:;
{
u64 v253 = At<u64>((void*)m671, 0x38);
u32 v254 = At<u32>((void*)m671, 0x30);
m676 = m668;
m677 = m669;
m680 = v254;
m674 = v253;
m675 = m667;
m672 = m664;
m679 = m671;
m678 = m670;
goto tail74;
}
tail74:;
{
m690 = m680;
m682 = m676;
m683 = m677;
m685 = m674;
m686 = m675;
m681 = m672;
m689 = m679;
m688 = m678;
goto tail75;
}
tail75:;
{
u64 t207 = (u64)(s32)m690;
At<u32>(loc8, 0x38) = m683;
At<u32>(loc8, 0x3C) = m682;
u64 t208 = (u64)(m685 + (t207 << 6));
u32 t209 = (u32)((m682 < m683) ? 1 : 0);
if (!(m686 == t208)) {
u64 v255 = At<u64>(G_7101822E08, 0);
u64 l66 = m681;
u64 l67 = (u64)(u64)G_7101AB0000;
u64 l68 = m686;
for (;;) {
u64 v256 = At<u64>((void*)l68, 0x20);
u32 v257 = (u32)At<u8>((void*)v256, 0x8);
if (!(v257 != t209)) {
__atomic_add_fetch((u32*)((u8*)v255 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(loc68, 0x38) = 0x0;
At<u64>(loc68, 0x40) = v255;
__atomic_add_fetch((u32*)((u8*)v255 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r31 = Fn_FireConnection(self, a1, l68, (loc68 + 0x38), (loc68 + 0x0), 0x0, 0x0);
u64 v258 = At<u64>(loc68, 0x40);
u32 m696;
u32 t219 = __atomic_sub_fetch((u32*)((u8*)v258 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m696 = t219;
u64 m701;
if ((s32)m696 <= (s32)0x0u) {
u64 v259 = At<u64>(loc68, 0x40);
u64 v260 = At<u64>((void*)v259, 0x0);
u64 v261 = At<u64>((void*)v260, 0x8);
u64 r32 = ((u64 (*)(u64))v261)(v259);
m701 = r32;
} else {
m701 = r31;
}
m710 = v255;
m709 = l67;
m716 = m689;
m711 = l68;
m715 = m688;
m707 = m701;
m713 = t208;
m712 = t209;
m714 = (u8*)v255 + 0x8;
goto tail76;
}
m747 = m689;
m742 = l68;
m740 = l67;
m746 = m688;
m739 = l66;
m744 = t208;
m743 = t209;
m745 = (u8*)v255 + 0x8;
m741 = v255;
goto tail78;
}
}
m841 = m681;
goto tail82;
}
tail76:;
{
u32 m718;
u32 t223 = __atomic_sub_fetch((u32*)((u8*)m710 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m718 = t223;
u64 m723;
if ((s32)m718 <= (s32)0x0u) {
u64 v262 = At<u64>((void*)m710, 0x0);
u64 v263 = At<u64>((void*)v262, 0x8);
u64 r33 = ((u64 (*)(u64))v263)(m710);
m723 = r33;
} else {
m723 = m707;
}
m731 = m709;
m738 = m716;
m733 = m711;
m737 = m715;
m729 = m723;
m735 = m713;
m734 = m712;
m736 = m714;
m732 = m710;
goto tail77;
}
tail77:;
{
m747 = m738;
m742 = m733;
m740 = m731;
m746 = m737;
m739 = m729;
m744 = m735;
m743 = m734;
m745 = m736;
m741 = m732;
goto tail78;
}
tail78:;
{
u64 v264 = At<u64>((void*)m747, 0x38);
u64 v265 = (u64)(s32)At<u32>((void*)m747, 0x30);
u64 t226 = (u64)(v264 + (v265 << 6));
u32 v266 = At<u32>((void*)m740, 0xA80);
if (m746 == v266) {
u64 m755;
u64 m754;
if ((u64)((u64)m742 + 0x40) == t226) {
m755 = (u64)((u64)m742 + 0x40);
m754 = m739;
} else {
u64 m752;
u64 l69 = m739;
u64 l70 = (u64)((u64)m742 + 0x40);
for (;;) {
u64 v267 = At<u64>((void*)l70, 0x20);
if (v267 == 0) {
m764 = l70;
m762 = t226;
m761 = v267;
m766 = m744;
m765 = m743;
m767 = m745;
m763 = m741;
m769 = m747;
m768 = m746;
goto tail79;
} else {
u64 v268 = At<u64>((void*)v267, 0x0);
u64 v269 = At<u64>((void*)v268, 0x10);
u64 r34 = ((u64 (*)(u64))v269)(v267);
if ((u32)r34 == 0xA78C2DDu) {
m752 = r34;
break;
} else {
m764 = l70;
m762 = t226;
m761 = r34;
m766 = m744;
m765 = m743;
m767 = m745;
m763 = m741;
m769 = m747;
m768 = m746;
goto tail79;
}
}
}
m755 = l70;
m754 = m752;
}
m784 = m755;
m786 = m744;
m781 = m754;
m785 = m743;
m787 = m745;
m783 = m741;
m789 = m747;
m788 = m746;
goto tail80;
}
u64 m759;
if ((u64)((u64)m742 + 0x40) == t226) {
m759 = (u64)((u64)m742 + 0x40);
} else {
u64 m757;
u64 l71 = (u64)((u64)m742 + 0x40);
for (;;) {
u32 v270 = At<u32>((void*)l71, 0x0);
if (m746 == v270) {
m757 = l71;
break;
} else {
if ((u64)((u64)l71 + 0x40) != t226) {
l71 = (u64)((u64)l71 + 0x40);
continue;
} else {
m757 = t226;
break;
}
}
}
m759 = m757;
}
m794 = m759;
m796 = m744;
m790 = m739;
m791 = m740;
m795 = m743;
m797 = m745;
m793 = m741;
m799 = m747;
m798 = m746;
goto tail81;
}
tail79:;
{
u64 m780;
u64 m777;
u64 m779;
if (!((u64)((u64)m764 + 0x40) != m762)) {
m777 = m761;
goto tail118;
}
{
u64 m775;
u64 l72 = m761;
u64 l73 = (u64)((u64)m764 + 0x40);
for (;;) {
u64 v271 = At<u64>((void*)l73, 0x20);
u64 m770;
if (v271 == 0) {
m770 = v271;
goto tail119;
} else {
u64 v272 = At<u64>((void*)v271, 0x0);
u64 v273 = At<u64>((void*)v272, 0x10);
u64 r35 = ((u64 (*)(u64))v273)(v271);
if ((u32)r35 == 0xA78C2DDu) {
m775 = r35;
break;
} else {
m770 = r35;
goto tail119;
}
}
tail119:;
{
if ((u64)((u64)l73 + 0x40) != m762) {
u64 nl72 = m770;
u64 nl73 = (u64)((u64)l73 + 0x40);
l72 = nl72;
l73 = nl73;
continue;
} else {
m777 = m770;
goto tail118;
}
}
}
m780 = l73;
m779 = m775;
goto tail121;
}
tail118:;
{
m780 = m762;
m779 = m777;
}
tail121:;
m784 = m780;
m786 = m766;
m781 = m779;
m785 = m765;
m787 = m767;
m783 = m763;
m789 = m769;
m788 = m768;
goto tail80;
}
tail80:;
{
m794 = m784;
m796 = m786;
m790 = m781;
m791 = (u64)(u64)G_7101AB0000;
m795 = m785;
m797 = m787;
m793 = m783;
m799 = m789;
m798 = m788;
goto tail81;
}
tail81:;
{
u64 m837;
if (m794 != m796) {
u64 m833;
u64 l74 = m790;
u64 l75 = m791;
u64 l76 = m794;
for (;;) {
u64 v274 = At<u64>((void*)l76, 0x20);
u32 v275 = (u32)At<u8>((void*)v274, 0x8);
u64 m820;
if (v275 != m795) {
m820 = l74;
} else {
__atomic_add_fetch((u32*)((u8*)m797), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(loc68, 0x38) = 0x0;
At<u64>(loc68, 0x40) = m793;
__atomic_add_fetch((u32*)((u8*)m793 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r36 = Fn_FireConnection(self, a1, l76, (loc68 + 0x38), (loc68 + 0x0), 0x0, 0x0);
u64 v276 = At<u64>(loc68, 0x40);
u32 m805;
u32 t236 = __atomic_sub_fetch((u32*)((u8*)v276 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m805 = t236;
u64 m810;
if ((s32)m805 <= (s32)0x0u) {
u64 v277 = At<u64>(loc68, 0x40);
u64 v278 = At<u64>((void*)v277, 0x0);
u64 v279 = At<u64>((void*)v278, 0x8);
u64 r37 = ((u64 (*)(u64))v279)(v277);
m810 = r37;
} else {
m810 = r36;
}
u32 m813;
u32 t240 = __atomic_sub_fetch((u32*)((u8*)m793 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m813 = t240;
u64 m818;
if ((s32)m813 <= (s32)0x0u) {
u64 v280 = At<u64>((void*)m793, 0x0);
u64 v281 = At<u64>((void*)v280, 0x8);
u64 r38 = ((u64 (*)(u64))v281)(m793);
m818 = r38;
} else {
m818 = m810;
}
m820 = m818;
}
u64 v282 = At<u64>((void*)m799, 0x38);
u64 v283 = (u64)(s32)At<u32>((void*)m799, 0x30);
u64 t243 = (u64)(v282 + (v283 << 6));
u32 v284 = At<u32>((void*)l75, 0xA80);
u64 m832;
u64 m830;
u64 m831;
if (m798 == v284) {
u64 m825;
u64 m824;
if ((u64)((u64)l76 + 0x40) == t243) {
m825 = (u64)((u64)l76 + 0x40);
m824 = m820;
} else {
u64 m823;
u64 m822;
u64 l77 = m820;
u64 l78 = (u64)((u64)l76 + 0x40);
for (;;) {
u64 v285 = At<u64>((void*)l78, 0x20);
u64 m821;
if (v285 == 0) {
m821 = v285;
goto tail122;
} else {
u64 v286 = At<u64>((void*)v285, 0x0);
u64 v287 = At<u64>((void*)v286, 0x10);
u64 r39 = ((u64 (*)(u64))v287)(v285);
if ((u32)r39 == 0xA78C2DDu) {
m823 = l78;
m822 = r39;
break;
} else {
m821 = r39;
goto tail122;
}
}
tail122:;
{
if ((u64)((u64)l78 + 0x40) != t243) {
u64 nl77 = m821;
u64 nl78 = (u64)((u64)l78 + 0x40);
l77 = nl77;
l78 = nl78;
continue;
} else {
m823 = t243;
m822 = m821;
break;
}
}
}
m825 = m823;
m824 = m822;
}
m832 = m825;
m830 = m824;
m831 = (u64)(u64)G_7101AB0000;
} else {
u64 m828;
if ((u64)((u64)l76 + 0x40) == t243) {
m828 = (u64)((u64)l76 + 0x40);
} else {
u64 m826;
u64 l79 = (u64)((u64)l76 + 0x40);
for (;;) {
u32 v288 = At<u32>((void*)l79, 0x0);
if (m798 == v288) {
m826 = l79;
break;
} else {
if ((u64)((u64)l79 + 0x40) != t243) {
l79 = (u64)((u64)l79 + 0x40);
continue;
} else {
m826 = t243;
break;
}
}
}
m828 = m826;
}
m832 = m828;
m830 = m820;
m831 = l75;
}
if (m832 != m796) {
u64 nl74 = m830;
u64 nl75 = m831;
u64 nl76 = m832;
l74 = nl74;
l75 = nl75;
l76 = nl76;
continue;
} else {
m833 = m830;
break;
}
}
m837 = m833;
} else {
m837 = m790;
}
m841 = m837;
goto tail82;
}
tail82:;
{
u32 v289 = At<u32>(loc8, 0x34);
u32 v290 = At<u32>(loc8, 0x38);
At<u32>(self, 0x3A8) = v289;
u32 v291 = At<u32>(loc8, 0x40);
u32 v292 = At<u32>(loc8, 0x44);
u32 v293 = At<u32>(loc8, 0x3C);
m851 = v293;
m852 = v290;
m853 = v291;
m850 = m841;
m856 = (u64)v292;
goto tail83;
}
tail83:;
{
u32 m862;
if (m851 < m852) {
m862 = 0x0;
} else {
u32 t244 = (u32)(m853 ^ 0x1u);
u32 m860;
if (((t244 >> 0) & 1) != 0) {
m860 = 0x0;
} else {
u64 v294 = At<u64>(loc8, 0x8);
u32 v295 = At<u32>((void*)v294, 0x0);
u32 t245 = (u32)((v295 != 0xAu) ? 1 : 0);
m860 = t245;
}
m862 = m860;
}
m870 = m862;
m864 = m850;
m871 = m856;
goto tail84;
}
tail84:;
{
u32 v296 = At<u32>(self, 0x3AC);
if (!(m870 == v296)) {
u64 v297 = self->mUnk10;
u32 v298 = At<u32>(G_7101AB2740, 0);
u32 v299 = At<u32>((void*)v297, 0x30);
u64 v300 = At<u64>((void*)v297, 0x38);
u64 t246 = (u64)(s32)v299;
u64 t247 = (u64)(v300 + (t246 << 6));
if (v298 == 0) {
if (v299 == 0) {
m920 = v300;
m927 = v299;
m914 = m864;
m922 = m870;
m923 = v297;
m921 = v298;
goto tail87;
} else {
u64 t248 = (u64)(t246 << 6);
u64 m879;
u64 l80 = m864;
u64 l81 = t248;
u64 l82 = v300;
for (;;) {
u64 v301 = At<u64>((void*)l82, 0x20);
if (v301 == 0) {
m886 = l82;
m885 = l81;
m884 = v301;
m889 = v297;
m891 = t247;
m888 = m870;
m887 = v298;
goto tail85;
} else {
u64 v302 = At<u64>((void*)v301, 0x0);
u64 v303 = At<u64>((void*)v302, 0x10);
u64 r40 = ((u64 (*)(u64))v303)(v301);
if ((u32)r40 == 0xA78C2DDu) {
m879 = r40;
break;
} else {
m886 = l82;
m885 = l81;
m884 = r40;
m889 = v297;
m891 = t247;
m888 = m870;
m887 = v298;
goto tail85;
}
}
}
m911 = v297;
m913 = l82;
m906 = m879;
m910 = m870;
m909 = v298;
goto tail86;
}
}
if (v299 == 0) {
m920 = v300;
m927 = v299;
m914 = m864;
m922 = m870;
m923 = v297;
m921 = v298;
goto tail87;
}
u64 t249 = (u64)(t246 << 6);
u64 m882;
u64 l83 = 0x0;
for (;;) {
u64 t250 = (u64)((u8*)v300) + l83;
u32 v304 = At<u32>((void*)t250, 0x0);
if (v298 == v304) {
u64 t251 = (u64)(v300 + l83);
m882 = t251;
break;
} else {
if (t249 != (u64)((u64)l83 + 0x40)) {
l83 = (u64)((u64)l83 + 0x40);
continue;
} else {
m882 = t247;
break;
}
}
}
m937 = v299;
m930 = v300;
m936 = m882;
m928 = m864;
m932 = m870;
m933 = v297;
m931 = v298;
goto tail88;
}
m1193 = m871;
goto tail107;
}
tail85:;
{
u64 t252 = (u64)(m885 - 0x40ull);
u64 m905;
u64 m899;
u64 m902;
if (!(m885 != 0x40ull)) {
m899 = m884;
goto tail125;
}
{
u64 m897;
u64 l84 = m884;
u64 l85 = t252;
u64 l86 = (u64)((u64)m886 + 0x40);
for (;;) {
u64 v305 = At<u64>((void*)l86, 0x20);
u64 m892;
if (v305 == 0) {
m892 = v305;
goto tail126;
} else {
u64 v306 = At<u64>((void*)v305, 0x0);
u64 v307 = At<u64>((void*)v306, 0x10);
u64 r41 = ((u64 (*)(u64))v307)(v305);
if ((u32)r41 == 0xA78C2DDu) {
m897 = r41;
break;
} else {
m892 = r41;
goto tail126;
}
}
tail126:;
{
u64 t253 = (u64)(l85 - 0x40ull);
if (l85 != 0x40ull) {
u64 nl84 = m892;
u64 nl85 = t253;
u64 nl86 = (u64)((u64)l86 + 0x40);
l84 = nl84;
l85 = nl85;
l86 = nl86;
continue;
} else {
m899 = m892;
goto tail125;
}
}
}
m905 = l86;
m902 = m897;
goto tail128;
}
tail125:;
{
m905 = m891;
m902 = m899;
}
tail128:;
m911 = m889;
m913 = m905;
m906 = m902;
m910 = m888;
m909 = m887;
goto tail86;
}
tail86:;
{
u64 v308 = At<u64>((void*)m911, 0x38);
u32 v309 = At<u32>((void*)m911, 0x30);
m937 = v309;
m930 = v308;
m936 = m913;
m928 = m906;
m932 = m910;
m933 = m911;
m931 = m909;
goto tail88;
}
tail87:;
{
m937 = m927;
m930 = m920;
m936 = m920;
m928 = m914;
m932 = m922;
m933 = m923;
m931 = m921;
goto tail88;
}
tail88:;
{
u64 t254 = (u64)(s32)m937;
u64 t255 = (u64)(m930 + (t254 << 6));
if (!(m936 == t255)) {
u64 v310 = At<u64>(G_7101822E08, 0);
u64 l87 = m928;
u64 l88 = (u64)(u64)G_7101AB0000;
u64 l89 = m936;
for (;;) {
u64 v311 = At<u64>((void*)l89, 0x20);
u32 v312 = (u32)At<u8>((void*)v311, 0x8);
if (!(m932 != v312)) {
__atomic_add_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(loc68, 0x38) = 0x0;
At<u64>(loc68, 0x40) = v310;
__atomic_add_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r42 = Fn_FireConnection(self, a1, l89, (loc68 + 0x38), (loc68 + 0x0), 0x0, 0x0);
u64 v313 = At<u64>(loc68, 0x40);
u32 m943;
u32 t265 = __atomic_sub_fetch((u32*)((u8*)v313 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m943 = t265;
u64 m948;
if ((s32)m943 <= (s32)0x0u) {
u64 v314 = At<u64>(loc68, 0x40);
u64 v315 = At<u64>((void*)v314, 0x0);
u64 v316 = At<u64>((void*)v315, 0x8);
u64 r43 = ((u64 (*)(u64))v316)(v314);
m948 = r43;
} else {
m948 = r42;
}
m957 = v310;
m956 = l88;
m960 = m933;
m963 = l89;
m958 = m931;
m954 = m948;
m961 = t255;
m959 = m932;
m962 = (u8*)v310 + 0x8;
goto tail89;
}
m991 = m933;
m994 = l89;
m987 = l88;
m989 = m931;
m986 = l87;
m992 = t255;
m990 = m932;
m993 = (u8*)v310 + 0x8;
m988 = v310;
goto tail91;
}
}
m1092 = m932;
goto tail95;
}
tail89:;
{
u32 m965;
u32 t269 = __atomic_sub_fetch((u32*)((u8*)m957 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m965 = t269;
u64 m970;
if ((s32)m965 <= (s32)0x0u) {
u64 v317 = At<u64>((void*)m957, 0x0);
u64 v318 = At<u64>((void*)v317, 0x8);
u64 r44 = ((u64 (*)(u64))v318)(m957);
m970 = r44;
} else {
m970 = m954;
}
m978 = m956;
m982 = m960;
m985 = m963;
m980 = m958;
m976 = m970;
m983 = m961;
m981 = m959;
m984 = m962;
m979 = m957;
goto tail90;
}
tail90:;
{
m991 = m982;
m994 = m985;
m987 = m978;
m989 = m980;
m986 = m976;
m992 = m983;
m990 = m981;
m993 = m984;
m988 = m979;
goto tail91;
}
tail91:;
{
u64 v319 = At<u64>((void*)m991, 0x38);
u64 v320 = (u64)(s32)At<u32>((void*)m991, 0x30);
u64 t272 = (u64)(v319 + (v320 << 6));
u32 v321 = At<u32>((void*)m987, 0xA80);
if (m989 == v321) {
u64 m1002;
u64 m1001;
if ((u64)((u64)m994 + 0x40) == t272) {
m1002 = (u64)((u64)m994 + 0x40);
m1001 = m986;
} else {
u64 m999;
u64 l90 = m986;
u64 l91 = (u64)((u64)m994 + 0x40);
for (;;) {
u64 v322 = At<u64>((void*)l91, 0x20);
if (v322 == 0) {
m1016 = l91;
m1009 = t272;
m1008 = v322;
m1014 = m992;
m1012 = m990;
m1015 = m993;
m1010 = m988;
m1013 = m991;
m1011 = m989;
goto tail92;
} else {
u64 v323 = At<u64>((void*)v322, 0x0);
u64 v324 = At<u64>((void*)v323, 0x10);
u64 r45 = ((u64 (*)(u64))v324)(v322);
if ((u32)r45 == 0xA78C2DDu) {
m999 = r45;
break;
} else {
m1016 = l91;
m1009 = t272;
m1008 = r45;
m1014 = m992;
m1012 = m990;
m1015 = m993;
m1010 = m988;
m1013 = m991;
m1011 = m989;
goto tail92;
}
}
}
m1002 = l91;
m1001 = m999;
}
m1036 = m1002;
m1034 = m992;
m1028 = m1001;
m1032 = m990;
m1035 = m993;
m1030 = m988;
m1033 = m991;
m1031 = m989;
goto tail93;
}
u64 m1006;
if ((u64)((u64)m994 + 0x40) == t272) {
m1006 = (u64)((u64)m994 + 0x40);
} else {
u64 m1004;
u64 l92 = (u64)((u64)m994 + 0x40);
for (;;) {
u32 v325 = At<u32>((void*)l92, 0x0);
if (m989 == v325) {
m1004 = l92;
break;
} else {
if ((u64)((u64)l92 + 0x40) != t272) {
l92 = (u64)((u64)l92 + 0x40);
continue;
} else {
m1004 = t272;
break;
}
}
}
m1006 = m1004;
}
m1046 = m1006;
m1044 = m992;
m1037 = m986;
m1038 = m987;
m1042 = m990;
m1045 = m993;
m1040 = m988;
m1043 = m991;
m1041 = m989;
goto tail94;
}
tail92:;
{
u64 m1027;
u64 m1024;
u64 m1026;
if (!((u64)((u64)m1016 + 0x40) != m1009)) {
m1024 = m1008;
goto tail130;
}
{
u64 m1022;
u64 l93 = m1008;
u64 l94 = (u64)((u64)m1016 + 0x40);
for (;;) {
u64 v326 = At<u64>((void*)l94, 0x20);
u64 m1017;
if (v326 == 0) {
m1017 = v326;
goto tail131;
} else {
u64 v327 = At<u64>((void*)v326, 0x0);
u64 v328 = At<u64>((void*)v327, 0x10);
u64 r46 = ((u64 (*)(u64))v328)(v326);
if ((u32)r46 == 0xA78C2DDu) {
m1022 = r46;
break;
} else {
m1017 = r46;
goto tail131;
}
}
tail131:;
{
if ((u64)((u64)l94 + 0x40) != m1009) {
u64 nl93 = m1017;
u64 nl94 = (u64)((u64)l94 + 0x40);
l93 = nl93;
l94 = nl94;
continue;
} else {
m1024 = m1017;
goto tail130;
}
}
}
m1027 = l94;
m1026 = m1022;
goto tail133;
}
tail130:;
{
m1027 = m1009;
m1026 = m1024;
}
tail133:;
m1036 = m1027;
m1034 = m1014;
m1028 = m1026;
m1032 = m1012;
m1035 = m1015;
m1030 = m1010;
m1033 = m1013;
m1031 = m1011;
goto tail93;
}
tail93:;
{
m1046 = m1036;
m1044 = m1034;
m1037 = m1028;
m1038 = (u64)(u64)G_7101AB0000;
m1042 = m1032;
m1045 = m1035;
m1040 = m1030;
m1043 = m1033;
m1041 = m1031;
goto tail94;
}
tail94:;
{
if (m1046 != m1044) {
u64 l95 = m1037;
u64 l96 = m1038;
u64 l97 = m1046;
for (;;) {
u64 v329 = At<u64>((void*)l97, 0x20);
u32 v330 = (u32)At<u8>((void*)v329, 0x8);
u64 m1067;
if (m1042 != v330) {
m1067 = l95;
} else {
__atomic_add_fetch((u32*)((u8*)m1045), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(loc68, 0x38) = 0x0;
At<u64>(loc68, 0x40) = m1040;
__atomic_add_fetch((u32*)((u8*)m1040 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r47 = Fn_FireConnection(self, a1, l97, (loc68 + 0x38), (loc68 + 0x0), 0x0, 0x0);
u64 v331 = At<u64>(loc68, 0x40);
u32 m1052;
u32 t282 = __atomic_sub_fetch((u32*)((u8*)v331 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1052 = t282;
u64 m1057;
if ((s32)m1052 <= (s32)0x0u) {
u64 v332 = At<u64>(loc68, 0x40);
u64 v333 = At<u64>((void*)v332, 0x0);
u64 v334 = At<u64>((void*)v333, 0x8);
u64 r48 = ((u64 (*)(u64))v334)(v332);
m1057 = r48;
} else {
m1057 = r47;
}
u32 m1060;
u32 t286 = __atomic_sub_fetch((u32*)((u8*)m1040 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1060 = t286;
u64 m1065;
if ((s32)m1060 <= (s32)0x0u) {
u64 v335 = At<u64>((void*)m1040, 0x0);
u64 v336 = At<u64>((void*)v335, 0x8);
u64 r49 = ((u64 (*)(u64))v336)(m1040);
m1065 = r49;
} else {
m1065 = m1057;
}
m1067 = m1065;
}
u64 v337 = At<u64>((void*)m1043, 0x38);
u64 v338 = (u64)(s32)At<u32>((void*)m1043, 0x30);
u64 t289 = (u64)(v337 + (v338 << 6));
u32 v339 = At<u32>((void*)l96, 0xA80);
u64 m1079;
u64 m1077;
u64 m1078;
if (m1041 == v339) {
u64 m1072;
u64 m1071;
if ((u64)((u64)l97 + 0x40) == t289) {
m1072 = (u64)((u64)l97 + 0x40);
m1071 = m1067;
} else {
u64 m1070;
u64 m1069;
u64 l98 = m1067;
u64 l99 = (u64)((u64)l97 + 0x40);
for (;;) {
u64 v340 = At<u64>((void*)l99, 0x20);
u64 m1068;
if (v340 == 0) {
m1068 = v340;
goto tail134;
} else {
u64 v341 = At<u64>((void*)v340, 0x0);
u64 v342 = At<u64>((void*)v341, 0x10);
u64 r50 = ((u64 (*)(u64))v342)(v340);
if ((u32)r50 == 0xA78C2DDu) {
m1070 = l99;
m1069 = r50;
break;
} else {
m1068 = r50;
goto tail134;
}
}
tail134:;
{
if ((u64)((u64)l99 + 0x40) != t289) {
u64 nl98 = m1068;
u64 nl99 = (u64)((u64)l99 + 0x40);
l98 = nl98;
l99 = nl99;
continue;
} else {
m1070 = t289;
m1069 = m1068;
break;
}
}
}
m1072 = m1070;
m1071 = m1069;
}
m1079 = m1072;
m1077 = m1071;
m1078 = (u64)(u64)G_7101AB0000;
} else {
u64 m1075;
if ((u64)((u64)l97 + 0x40) == t289) {
m1075 = (u64)((u64)l97 + 0x40);
} else {
u64 m1073;
u64 l100 = (u64)((u64)l97 + 0x40);
for (;;) {
u32 v343 = At<u32>((void*)l100, 0x0);
if (m1041 == v343) {
m1073 = l100;
break;
} else {
if ((u64)((u64)l100 + 0x40) != t289) {
l100 = (u64)((u64)l100 + 0x40);
continue;
} else {
m1073 = t289;
break;
}
}
}
m1075 = m1073;
}
m1079 = m1075;
m1077 = m1067;
m1078 = l96;
}
if (m1079 != m1044) {
u64 nl95 = m1077;
u64 nl96 = m1078;
u64 nl97 = m1079;
l95 = nl95;
l96 = nl96;
l97 = nl97;
continue;
} else {
break;
}
}
}
m1092 = m1042;
goto tail95;
}
tail95:;
{
u32 v344 = At<u32>(loc8, 0x44);
At<u32>(self, 0x3AC) = m1092;
m1193 = (u64)v344;
goto tail107;
}
tail96:;
{
u32 v345 = At<u32>(loc8, 0x1C);
u32 v346 = At<u32>((void*)v220, 0x2F8);
u32 t290 = (u32)(v346 & 0xF7FFFFFFu);
u32 t291 = (u32)((v345 != 0x0u) ? 0x8000000u : 0x0u);
u32 t292 = (u32)(t290 | t291);
u64 v347 = At<u64>((void*)v220, 0xC0);
At<u32>((void*)v220, 0x2F8) = t292;
if (!(v347 == 0)) {
u64 v348 = At<u64>((void*)v347, 0x0);
if (!(v348 == 0)) {
u32 v349 = At<u32>((void*)v348, 0xC0);
if (!(v349 == t292)) {
At<u32>((void*)v348, 0xC0) = t292;
u32 v350 = (u32)At<u16>((void*)v348, 0x9A);
u32 t293 = (u32)(v350 | 0x2u);
At<u16>((void*)v348, 0x9A) = (u16)t293;
}
}
}
goto tail97;
}
tail97:;
{
At<u32>(loc68, 0x38) = 0x0;
Fn_710018AE34(v220, a1, (loc50 + 0x0), (loc68 + 0x38));
u32 v351 = At<u32>(loc68, 0x38);
if ((s32)v351 >= (s32)0x1u) {
u64 l101 = 0x0;
u64 l102 = m603;
for (;;) {
u64 t294 = (u64)((u64)(u64)((loc68 + 0x40)) + (l101 << 6));
u32 v352 = (u32)At<u8>((void*)t294, 0x38);
u64 m1118;
if (v352 != 0) {
u64 v353 = At<u64>((void*)t294, 0x28);
u64 m1117;
if (v353 == 0) {
m1117 = l102;
} else {
u32 m1113;
u32 t295 = __atomic_fetch_sub((u32*)((u8*)v353 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1113 = (u32)(t295 != 0x1u);
u32 v354 = At<u32>(loc8, 0x44);
if (!(m1113 != 0)) {
u64 v355 = At<u64>((void*)t294, 0x28);
if (!(v355 == 0)) {
u64 v356 = At<u64>(G_710182C348, 0);
u64 t299 = (u64)(v355 - v356);
u64 v357 = At<u64>(G_710182C348, 0x10);
u64 t300 = (u64)(t299 >> 17);
u64 t301 = (u64)(t300 & 0x7FFFFFFFFFF8ull);
u64 t302 = (u64)((u8*)v357) + t301;
u64 v358 = At<u64>((void*)t302, 0x0);
u64 v359 = At<u64>(G_710182C348, 0x20);
u64 t303 = (u64)((v358 == 0x0ull) ? v359 : v358);
if (!(t303 == 0)) {
u64 v360 = At<u64>((void*)t303, 0x0);
u64 v361 = At<u64>((void*)v360, 0x30);
((void (*)(u64, u64))v361)(t303, v355);
}
}
}
m1117 = (u64)v354;
}
m1118 = m1117;
} else {
m1118 = l102;
}
m1119 = l101;
m1120 = m1118;
goto tail98;
}
}
m1136 = m603;
goto tail99;
}
tail98:;
{
u64 v362 = (u64)(s32)At<u32>(loc68, 0x38);
u64 m1132;
if ((s64)(u64)((u64)m1119 + 0x1) >= (s64)v362) {
m1132 = m1120;
} else {
u64 m1129;
u64 l103 = (u64)((u64)m1119 + 0x1);
u64 l104 = m1120;
for (;;) {
u64 t304 = (u64)((u64)(u64)((loc68 + 0x40)) + (l103 << 6));
u32 v363 = (u32)At<u8>((void*)t304, 0x38);
u64 m1128;
if (v363 != 0) {
u64 v364 = At<u64>((void*)t304, 0x28);
u64 m1127;
if (v364 == 0) {
m1127 = l104;
} else {
u32 m1123;
u32 t305 = __atomic_fetch_sub((u32*)((u8*)v364 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1123 = (u32)(t305 != 0x1u);
u32 v365 = At<u32>(loc8, 0x44);
if (!(m1123 != 0)) {
u64 v366 = At<u64>((void*)t304, 0x28);
if (!(v366 == 0)) {
u64 v367 = At<u64>(G_710182C348, 0);
u64 t309 = (u64)(v366 - v367);
u64 v368 = At<u64>(G_710182C348, 0x10);
u64 t310 = (u64)(t309 >> 17);
u64 t311 = (u64)(t310 & 0x7FFFFFFFFFF8ull);
u64 t312 = (u64)((u8*)v368) + t311;
u64 v369 = At<u64>((void*)t312, 0x0);
u64 v370 = At<u64>(G_710182C348, 0x20);
u64 t313 = (u64)((v369 == 0x0ull) ? v370 : v369);
if (!(t313 == 0)) {
u64 v371 = At<u64>((void*)t313, 0x0);
u64 v372 = At<u64>((void*)v371, 0x30);
((void (*)(u64, u64))v372)(t313, v366);
}
}
}
m1127 = (u64)v365;
}
m1128 = m1127;
} else {
m1128 = l104;
}
u64 v373 = (u64)(s32)At<u32>(loc68, 0x38);
if ((s64)(u64)((u64)l103 + 0x1) >= (s64)v373) {
m1129 = m1128;
break;
} else {
u64 nl103 = (u64)((u64)l103 + 0x1);
u64 nl104 = m1128;
l103 = nl103;
l104 = nl104;
continue;
}
}
m1132 = m1129;
}
m1136 = m1132;
goto tail99;
}
tail99:;
{
u64 v374 = At<u64>((void*)v220, 0xC0);
if (!(v374 == 0)) {
u64 v375 = At<u64>((void*)v374, 0x0);
if (!(v375 == 0)) {
u32 v376 = At<u32>((void*)v375, 0x164);
if (!(v376 == 0)) {
u32 v377 = At<u32>((void*)v375, 0x160);
if (v377 != 0) {
u32 v378 = (u32)At<u16>((void*)v375, 0x9A);
At<u32>((void*)v375, 0x160) = 0x0;
u32 t314 = (u32)(v378 | 0x100u);
At<u16>((void*)v375, 0x9A) = (u16)t314;
}
}
m1143 = m1136;
goto tail100;
}
}
m1193 = m1136;
goto tail107;
}
tail100:;
{
u32 v379 = (u32)At<u8>((void*)v220, 0x2FB);
if (!(((v379 >> 3) & 1) == 0)) {
u32 v380 = (u32)At<u8>((void*)v220, 0x1C);
At<u8>((void*)v220, 0x340) = 0x0;
At<u64>((void*)v220, 0x338) = 0x0;
u32 t315 = (u32)(v380 & 0xF8u);
u32 t316 = (u32)((t315 == 0xD8u) ? 1 : 0);
Fn_NotifyActive18B3F4(v220, (u64)t316);
}
m1193 = m1143;
goto tail107;
}
tail101:;
{
u32 v381 = At<u32>(loc8, 0x1C);
u32 v382 = At<u32>((void*)v220, 0x2F8);
u32 t317 = (u32)(v382 & 0xF7FFFFFFu);
u32 t318 = (u32)((v381 != 0x0u) ? 0x8000000u : 0x0u);
u32 t319 = (u32)(t317 | t318);
u64 v383 = At<u64>((void*)v220, 0xC0);
At<u32>((void*)v220, 0x2F8) = t319;
if (!(v383 == 0)) {
u64 v384 = At<u64>((void*)v383, 0x0);
if (!(v384 == 0)) {
u32 v385 = At<u32>((void*)v384, 0xC0);
if (!(v385 == t319)) {
At<u32>((void*)v384, 0xC0) = t319;
u32 v386 = (u32)At<u16>((void*)v384, 0x9A);
u32 t320 = (u32)(v386 | 0x2u);
At<u16>((void*)v384, 0x9A) = (u16)t320;
}
}
}
goto tail102;
}
tail102:;
{
At<u32>(loc68, 0x38) = 0x0;
Fn_710018AE34(v220, a1, (loc50 + 0x0), (loc68 + 0x38));
u32 v387 = At<u32>(loc68, 0x38);
if ((s32)v387 >= (s32)0x1u) {
u64 l105 = 0x0;
u64 l106 = m603;
for (;;) {
u64 t321 = (u64)((u64)(u64)((loc68 + 0x40)) + (l105 << 6));
u32 v388 = (u32)At<u8>((void*)t321, 0x38);
u64 m1160;
if (v388 != 0) {
u64 v389 = At<u64>((void*)t321, 0x28);
u64 m1159;
if (v389 == 0) {
m1159 = l106;
} else {
u32 m1155;
u32 t322 = __atomic_fetch_sub((u32*)((u8*)v389 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1155 = (u32)(t322 != 0x1u);
u32 v390 = At<u32>(loc8, 0x44);
if (!(m1155 != 0)) {
u64 v391 = At<u64>((void*)t321, 0x28);
if (!(v391 == 0)) {
u64 v392 = At<u64>(G_710182C348, 0);
u64 t326 = (u64)(v391 - v392);
u64 v393 = At<u64>(G_710182C348, 0x10);
u64 t327 = (u64)(t326 >> 17);
u64 t328 = (u64)(t327 & 0x7FFFFFFFFFF8ull);
u64 t329 = (u64)((u8*)v393) + t328;
u64 v394 = At<u64>((void*)t329, 0x0);
u64 v395 = At<u64>(G_710182C348, 0x20);
u64 t330 = (u64)((v394 == 0x0ull) ? v395 : v394);
if (!(t330 == 0)) {
u64 v396 = At<u64>((void*)t330, 0x0);
u64 v397 = At<u64>((void*)v396, 0x30);
((void (*)(u64, u64))v397)(t330, v391);
}
}
}
m1159 = (u64)v390;
}
m1160 = m1159;
} else {
m1160 = l106;
}
m1161 = l105;
m1162 = m1160;
goto tail103;
}
}
m1178 = m603;
goto tail104;
}
tail103:;
{
u64 v398 = (u64)(s32)At<u32>(loc68, 0x38);
u64 m1174;
if ((s64)(u64)((u64)m1161 + 0x1) >= (s64)v398) {
m1174 = m1162;
} else {
u64 m1171;
u64 l107 = (u64)((u64)m1161 + 0x1);
u64 l108 = m1162;
for (;;) {
u64 t331 = (u64)((u64)(u64)((loc68 + 0x40)) + (l107 << 6));
u32 v399 = (u32)At<u8>((void*)t331, 0x38);
u64 m1170;
if (v399 != 0) {
u64 v400 = At<u64>((void*)t331, 0x28);
u64 m1169;
if (v400 == 0) {
m1169 = l108;
} else {
u32 m1165;
u32 t332 = __atomic_fetch_sub((u32*)((u8*)v400 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1165 = (u32)(t332 != 0x1u);
u32 v401 = At<u32>(loc8, 0x44);
if (!(m1165 != 0)) {
u64 v402 = At<u64>((void*)t331, 0x28);
if (!(v402 == 0)) {
u64 v403 = At<u64>(G_710182C348, 0);
u64 t336 = (u64)(v402 - v403);
u64 v404 = At<u64>(G_710182C348, 0x10);
u64 t337 = (u64)(t336 >> 17);
u64 t338 = (u64)(t337 & 0x7FFFFFFFFFF8ull);
u64 t339 = (u64)((u8*)v404) + t338;
u64 v405 = At<u64>((void*)t339, 0x0);
u64 v406 = At<u64>(G_710182C348, 0x20);
u64 t340 = (u64)((v405 == 0x0ull) ? v406 : v405);
if (!(t340 == 0)) {
u64 v407 = At<u64>((void*)t340, 0x0);
u64 v408 = At<u64>((void*)v407, 0x30);
((void (*)(u64, u64))v408)(t340, v402);
}
}
}
m1169 = (u64)v401;
}
m1170 = m1169;
} else {
m1170 = l108;
}
u64 v409 = (u64)(s32)At<u32>(loc68, 0x38);
if ((s64)(u64)((u64)l107 + 0x1) >= (s64)v409) {
m1171 = m1170;
break;
} else {
u64 nl107 = (u64)((u64)l107 + 0x1);
u64 nl108 = m1170;
l107 = nl107;
l108 = nl108;
continue;
}
}
m1174 = m1171;
}
m1178 = m1174;
goto tail104;
}
tail104:;
{
u64 v410 = At<u64>((void*)v220, 0xC0);
if (!(v410 == 0)) {
u64 v411 = At<u64>((void*)v410, 0x0);
if (!(v411 == 0)) {
u32 v412 = At<u32>((void*)v411, 0x164);
if (!(v412 == 0)) {
u32 v413 = At<u32>((void*)v411, 0x160);
if (v413 != 0) {
u32 v414 = (u32)At<u16>((void*)v411, 0x9A);
At<u32>((void*)v411, 0x160) = 0x0;
u32 t341 = (u32)(v414 | 0x100u);
At<u16>((void*)v411, 0x9A) = (u16)t341;
}
}
m1185 = m1178;
goto tail105;
}
}
m1190 = m1178;
goto tail106;
}
tail105:;
{
u32 v415 = (u32)At<u8>((void*)v220, 0x2FB);
if (!(((v415 >> 3) & 1) == 0)) {
u32 v416 = (u32)At<u8>((void*)v220, 0x1C);
At<u8>((void*)v220, 0x340) = 0x0;
At<u64>((void*)v220, 0x338) = 0x0;
u32 t342 = (u32)(v416 & 0xF8u);
u32 t343 = (u32)((t342 == 0xD8u) ? 1 : 0);
Fn_NotifyActive18B3F4(v220, (u64)t343);
}
m1190 = m1185;
goto tail106;
}
tail106:;
{
At<u64>(self, 0x3A8) = 0xFFFFFFFFFFFFFFFF;
m1193 = m1190;
goto tail107;
}
tail107:;
u64 v417 = At<u64>(loc50, 0x8);
if (v417 != 0) {
u32 m1198;
u32 t344 = __atomic_fetch_sub((u32*)((u8*)v417 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1198 = (u32)(t344 != 0x1u);
if (!(m1198 != 0)) {
u64 v418 = At<u64>(loc50, 0x8);
if (!(v418 == 0)) {
u64 v419 = At<u64>(G_710182C348, 0x10);
u64 v420 = At<u64>(G_710182C348, 0);
u64 t348 = (u64)(v418 - v420);
u64 t349 = (u64)(t348 >> 17);
u64 t350 = (u64)(t349 & 0x7FFFFFFFFFF8ull);
u64 t351 = (u64)((u8*)v419) + t350;
u64 v421 = At<u64>((void*)t351, 0x0);
u64 v422 = At<u64>(G_710182C348, 0x20);
u64 t352 = (u64)((v421 == 0x0ull) ? v422 : v421);
if (!(t352 == 0)) {
u64 v423 = At<u64>((void*)t352, 0x0);
u64 v424 = At<u64>((void*)v423, 0x30);
((void (*)(u64, u64))v424)(t352, v418);
}
}
}
}
m1204 = m1193;
}
m1209 = m1204;
}
m1214 = m1209;
}
m1219 = m1214;
}
m1223 = m1219;
}
if (!((u32)m1223 == 0)) {
u32 v425 = self->mUnkCC;
if (!((u32)(v425 + 0x1u) == 0)) {
u64 t353 = (u64)((u64)v425 & 0x1FFFFull);
u64 t354 = (u64)((u64)(u64)a1 + (t353 << 4));
u64 t355 = (u64)((u8*)t354) + 0x570160ull;
u64 v426 = At<u64>((void*)t355, 0x0);
if (!(v426 == 0)) {
u32 v427 = At<u32>((void*)v426, 0x18);
if (!(v427 != v425)) {
u32 v428 = (u32)At<u8>((void*)v426, 0x1C);
u32 t356 = (u32)(v428 & 0x6u);
if (!(t356 != 0x2u)) {
u64 v429 = At<u64>((void*)v426, 0x0);
u64 v430 = At<u64>((void*)v429, 0x18);
u64 r60 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v430)(v426, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if (!((u32)r60 != 0x25D40AC3u)) {
u64 v431 = At<u64>((void*)v426, 0x0);
u64 v432 = At<u64>((void*)v431, 0x68);
((void (*)(u64, void*, void*, void*, f32))v432)(v426, a1, (loc68 + 0x0), G_71013CB294, m96);
}
}
}
}
}
u64 v433 = (u64)(s32)self->mUnkD8;
if (!((u32)v433 == 0)) {
u64 v434 = self->mUnkE0;
u64 t357 = (u64)(v433 << 2);
u64 l109 = v434;
u64 l110 = t357;
for (;;) {
u32 v435 = At<u32>((void*)l109, 0x0);
if (!((u32)(v435 + 0x1u) == 0)) {
u64 t358 = (u64)((u64)v435 & 0x1FFFFull);
u64 t360 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t358];
u64 v436 = At<u64>((void*)t360, 0x0);
if (!(v436 == 0)) {
u32 v437 = At<u32>((void*)v436, 0x18);
if (!(v437 != v435)) {
u32 v438 = (u32)At<u8>((void*)v436, 0x1C);
u32 t361 = (u32)(v438 & 0x6u);
if (!(t361 != 0x2u)) {
u64 v439 = At<u64>((void*)v436, 0x0);
u64 v440 = At<u64>((void*)v439, 0x10);
u64 r62 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, f32))v440)(v436, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_S(0));
if (!((u32)r62 != 0xFDD83489u)) {
u32 v441 = At<u32>((void*)v436, 0x250);
At<u32>(loc68, 0x38) = v441;
if (!((u32)(v441 + 0x1u) == 0)) {
u64 t362 = (u64)((u64)v441 & 0x7Full);
u64 t363 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t362 * (u64)(u64)(u32)0x3B8u);
u32 v442 = At<u32>((void*)t363, 0x8);
if (!(v442 != v441)) {
u64 t364 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t362 * (u64)(u64)(u32)0x3B8u);
u32 v443 = (u32)At<u16>((void*)t364, 0x62);
if (!(((v443 >> 4) & 1) != 0)) {
Fn_7100B9ADAC((loc68 + 0x38), m96);
}
}
}
}
}
}
}
}
u64 t365 = (u64)(l110 - 0x4ull);
if (l110 != 0x4ull) {
u64 nl109 = (u64)((u64)l109 + 0x4);
u64 nl110 = t365;
l109 = nl109;
l110 = nl110;
continue;
} else {
break;
}
}
}
}
self->mUnkF8 = m96;
}
}
