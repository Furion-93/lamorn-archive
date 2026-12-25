// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: gen_ctor draft (JZE flags + EXCLANY / SPINLOCK / RETUSE / SPLOOP); MP4_EQUIV_STRICT_BYTES=1
// MP4_EQUIV_ARITY=0x710008307C=4:0,0x71001C2404=2:0 equiv --real --no-step-in --max-insns 60000 --max-calls 800 over
// tools/synth/Ctor4D1DAC.py REAL-EQUAL at 97 % / 78 %, 18 of 19 executed mutants (of 24) caught; the other is
// equivalent (the pointer it tests was just set).
#include "types.h"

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

extern u8 G_7100086F28[] __asm__("g_7100086F28");
extern u8 G_71000A63FC[] __asm__("g_71000A63FC");
extern u8 G_71000A6400[] __asm__("g_71000A6400");
extern u8 G_7100C3A3F0[] __asm__("g_7100C3A3F0");
extern u8 G_7100C3A4F4[] __asm__("g_7100C3A4F4");
extern u8 G_7100FEDF08[] __asm__("g_7100FEDF08");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D1A9C[] __asm__("g_71013D1A9C");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71017BE978[] __asm__("g_71017BE978");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101832FD8[] __asm__("g_7101832FD8");
u64 Fn_710008307C(void*, void*, u32, void*) __asm__("Fn_710008307C");
Floats4f Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_71000AA230(void*, void*, u64, void*) __asm__("Fn_71000AA230");
void Fn_71001C2404(void*, u64) __asm__("Fn_71001C2404");
u64 Fn_71004D34C4(void*, void*, u64) __asm__("Fn_71004D34C4");
Floats4f Fn_71004D35FC(void*, u64) __asm__("Fn_71004D35FC");
void Fn_71004D3860(void*, void*, u64) __asm__("Fn_71004D3860");
u64 Fn_71005869A8(void*) __asm__("Fn_71005869A8");
void Fn_71005A0588(void*, u64) __asm__("Fn_71005A0588");
void Fn_7100B211C4(u64, void*, u64) __asm__("Fn_7100B211C4");
void Fn_CopyRotation92DB64(void*, void*) __asm__("_Z18CopyRotation92DB64P10Rows92DB64PKS_");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_HandleOwnerData4D3818(u64, void*) __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");
u64 Fn_Init4D366C(void*, void*, u64) __asm__("_Z10Init4D366CP9Obj4D366CPh");
Result Fn_InitA73D0(void*, void*, u64) __asm__("_Z9InitA73D0P8ObjA73D0Phj");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
u64 Fn_ResolveParamObject062890(u64, void*, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj4D1DAC {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u32 mUnk18;  // 0x18
u8 mUnk1C;  // 0x1C
u8 mPad1D[0x3];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x10];
u64 mUnk48;  // 0x48
u8 mPad50[0x20];
void* mUnk70;  // 0x70
u64 mUnk78;  // 0x78
u8 mPad80[0x8];
u64 mUnk88;  // 0x88
u8 mPad90[0x20];
void* mUnkB0;  // 0xB0
u64 mUnkB8;  // 0xB8
u8 mPadC0[0x8];
u64 mUnkC8;  // 0xC8
u8 mPadD0[0x20];
void* mUnkF0;  // 0xF0
u64 mUnkF8;  // 0xF8
u64 mUnk100;  // 0x100
u32 mUnk108;  // 0x108
u32 mUnk10C;  // 0x10C
u64 mUnk110;  // 0x110
u8 mPad118[0x28];
u64 mUnk140;  // 0x140
u64 mUnk148;  // 0x148
u64 mUnk150;  // 0x150
u64 mUnk158;  // 0x158
u64 mUnk160;  // 0x160
u8 mPad168[0x18];
u32 mUnk180;  // 0x180
u8 mPad184[0x60];
f32 mUnk1E4;  // 0x1E4
f32 mUnk1E8;  // 0x1E8
f32 mUnk1EC;  // 0x1EC
f32 mUnk1F0;  // 0x1F0
f32 mUnk1F4;  // 0x1F4
f32 mUnk1F8;  // 0x1F8
f32 mUnk1FC;  // 0x1FC
f32 mUnk200;  // 0x200
f32 mUnk204;  // 0x204
f32 mUnk208;  // 0x208
f32 mUnk20C;  // 0x20C
f32 mUnk210;  // 0x210
u8 mPad214[0x38];
f32 mUnk24C;  // 0x24C
u8 mPad250[0xC];
f32 mUnk25C;  // 0x25C
u8 mPad260[0xC];
f32 mUnk26C;  // 0x26C
u8 mPad270[0x10];
u8 mUnk280;  // 0x280
u8 mUnk281;  // 0x281
u8 mPad282[0x6];
u32 mUnk288;  // 0x288
u8 mPad28C[0x4];
u64 mUnk290;  // 0x290
u32 mUnk298;  // 0x298
u8 mPad29C[0x5C];
u64 mUnk2F8;  // 0x2F8
u64 mUnk300;  // 0x300
u8 mPad308[0x140];
u64 mUnk448;  // 0x448
u8 mPad450[0x20];
void* mUnk470;  // 0x470
u64 mUnk478;  // 0x478
};

u64 Fn_71004D1DAC(Obj4D1DAC* self, u8* a1) __asm__("Fn_71004D1DAC");

// 0x71004D1DAC
u64 Fn_71004D1DAC(Obj4D1DAC* self, u8* a1) {
// frame: entry sp - 0x1D0
alignas(8) u8 loc8[0x38];
alignas(16) u8 loc40[0xF0];
u64 v0 = self->mUnk100;
u64 m4;
if (v0 != 0) {
self->mUnk100 = 0x0;
u64 v1 = At<u64>((void*)v0, 0x0);
u64 v2 = At<u64>((void*)v1, 0x8);
u64 r0 = ((u64 (*)(u64))v2)(v0);
m4 = r0;
} else {
m4 = v0;
}
u64 v3 = (u64)(s32)self->mUnk108;
if ((u32)v3 != 0) {
u64 v4 = self->mUnk110;
u64 t0 = (u64)(v3 << 3);
u64 l0 = m4;
u64 l1 = v4;
u64 l2 = t0;
for (;;) {
u64 v5 = At<u64>((void*)l1, 0x0);
u64 m6;
if (v5 != 0) {
At<u64>((void*)l1, 0x0) = 0x0;
u64 v6 = At<u64>((void*)v5, 0x0);
u64 v7 = At<u64>((void*)v6, 0x8);
u64 r1 = ((u64 (*)(u64))v7)(v5);
m6 = r1;
} else {
m6 = v5;
}
u64 t1 = (u64)(l2 - 0x8ull);
if (l2 == 0x8ull) {
break;
} else {
u64 nl0 = m6;
u64 nl1 = (u64)((u64)l1 + 0x8);
u64 nl2 = t1;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
u64 v8 = self->mUnk148;
self->mUnk108 = 0x0;
if (v8 != 0) {
u64 v9 = At<u64>((void*)v8, 0x0);
u64 v10 = At<u64>((void*)v9, 0x10);
((void (*)(u64, void*, u64))v10)(v8, (u8*)self + 0x140, 0x0);
}
u64 v11 = self->mUnk48;
if (v11 != 0) {
u64 v12 = At<u64>((void*)v11, 0x0);
u64 v13 = At<u64>((void*)v12, 0x10);
((void (*)(u64, void*, u64))v13)(v11, (u8*)self + 0x40, 0x0);
}
u64 v14 = self->mUnk88;
if (!(v14 == 0)) {
u64 v15 = At<u64>((void*)v14, 0x0);
u64 v16 = At<u64>((void*)v15, 0x10);
((void (*)(u64, void*, u32))v16)(v14, (u8*)self + 0x80, 0x0);
}
u64 v17 = self->mUnkC8;
if (v17 != 0) {
u64 v18 = At<u64>((void*)v17, 0x0);
u64 v19 = At<u64>((void*)v18, 0x10);
((void (*)(u64, void*, u64))v19)(v17, (u8*)self + 0xC0, 0x0);
}
u64 v20 = self->mUnk448;
u64 m14;
if (v20 == 0) {
m14 = v20;
} else {
u64 v21 = At<u64>((void*)v20, 0x0);
u64 v22 = At<u64>((void*)v21, 0x8);
u64 r6 = ((u64 (*)(u64, void*))v22)(v20, (u8*)self + 0x440);
m14 = r6;
}
u32 v23 = (u32)self->mUnk1C;
self->mUnk448 = 0x0;
At<u64>(self, 0x2E8) = 0x0;
u32 t2 = (u32)(v23 & 0xF8u);
At<u64>(self, 0x2F0) = 0x0;
self->mUnk2F8 = 0x0;
self->mUnk300 = 0x0;
u64 m741;
if (t2 != 0xD8u) {
m741 = m14;
} else {
u64 v24 = self->mUnk10;
u64 v25 = At<u64>((void*)v24, 0x58);
u64 v26 = (u64)(s32)At<u32>((void*)v24, 0x50);
u64 m37;
u64 m46;
u64 m49;
u64 m52;
u64 m62;
u64 m63;
u64 m59;
u64 m58;
u64 m68;
u64 m78;
void* m42;
void* m47;
void* m50;
void* m53;
void* m60;
void* m70;
void* m76;
u64 m84;
u32 m89;
u32 m93;
u32 m104;
u32 m100;
u64 m110;
u64 m114;
u64 m118;
u64 m130;
u64 m131;
u64 m127;
u64 m125;
u64 m137;
u64 m156;
u64 m161;
f32 m192;
f32 m201;
f32 m193;
f32 m202;
f32 m194;
f32 m203;
f32 m195;
f32 m204;
u64 m209;
u64 m28;
u64 m39;
u64 m43;
u64 m48;
u64 m51;
u64 m54;
u64 m61;
u64 m71;
u64 m77;
u64 m88;
u64 m96;
u64 m103;
u64 m108;
u64 m113;
u64 m117;
u64 m121;
u64 m129;
u64 m140;
u64 m155;
u64 m160;
u64 m163;
u64 m181;
u64 m189;
u64 m199;
u64 m208;
u64 m212;
u64 m224;
u64 m233;
f32 m225;
f32 m226;
f32 m227;
f32 m228;
u64 m243;
u64 m261;
u64 m256;
u64 m257;
u64 m264;
u64 m269;
void* m270;
u32 m280;
u32 m289;
u32 m285;
u64 m295;
u64 m305;
u64 m314;
f32 m308;
f32 m367;
f32 m381;
f32 m309;
f32 m368;
f32 m382;
f32 m310;
f32 m369;
f32 m383;
f32 m311;
f32 m370;
f32 m384;
f32 m312;
f32 m371;
f32 m387;
f32 m313;
f32 m372;
f32 m388;
f32 m306;
f32 m365;
f32 m379;
f32 m307;
f32 m366;
f32 m380;
u32 m405;
u32 m401;
u64 m411;
u64 m415;
u64 m421;
u64 m277;
u64 m283;
u64 m288;
u64 m298;
u64 m293;
u64 m304;
u64 m317;
u64 m376;
u64 m392;
u64 m398;
u64 m404;
u64 m409;
u64 m414;
u64 m418;
u64 m424;
u64 m436;
u64 m445;
u64 m459;
u64 m462;
u64 m471;
u64 m467;
u64 m468;
u64 m474;
u64 m478;
void* m479;
u64 m505;
u64 m511;
u64 m516;
void* m517;
u64 m514;
u64 m522;
u64 m519;
u64 m525;
u64 m520;
u64 m527;
u32 m551;
u32 m562;
u64 m561;
u64 m548;
u64 m559;
u64 m570;
u64 m580;
u64 m581;
u64 m589;
u64 m557;
u64 m568;
u64 m600;
u64 m549;
u64 m560;
u64 m594;
u64 m556;
u64 m567;
u64 m599;
u64 m593;
u64 m674;
u64 m676;
u64 m672;
u64 m685;
u64 m673;
u64 m684;
u64 m691;
u32 m675;
u32 m686;
u32 m693;
u32 m700;
u64 m683;
u64 m690;
u64 m695;
u64 m711;
u64 m726;
u64 m735;
if ((u32)v26 != 0) {
u64 t3 = (u64)(v26 + (v26 << 1));
u64 t4 = (u64)(t3 << 4);
u64 l3 = t4;
u64 l4 = v25;
for (;;) {
u32 v27 = At<u32>((void*)l4, 0x0);
if (v27 == 0x13CB2CBBu) {
goto tail1;
} else {
u64 t5 = (u64)(l3 - 0x30ull);
if (l3 == 0x30ull) {
goto tail0;
} else {
u64 nl3 = t5;
u64 nl4 = (u64)((u64)l4 + 0x30);
l3 = nl3;
l4 = nl4;
continue;
}
}
}
} else {
goto tail0;
}
tail0:;
{
u32 v28 = self->mUnk288;
if (!(v28 == 0)) {
goto tail1;
}
m735 = m14;
goto tail81;
}
tail1:;
{
At<void*>(loc8, 0x10) = (u8*)self + 0x440;
At<void*>(loc40, 0xA8) = (u8*)a1 + 0x38;
At<void*>(loc40, 0xB0) = (u8*)v24 + 0x40;
At<void*>(loc8, 0x28) = (u8*)a1 + 0x6F0268;
u64 t6 = (u64)(v25 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x30u);
At<u32>(loc40, 0xC8) = 0x96E0A329;
At<void*>(loc40, 0xB8) = self;
At<void*>(loc40, 0xC0) = (u8*)a1 + 0x38;
At<u64>(loc40, 0xD0) = 0x0;
At<u32>(loc40, 0xD8) = 0x10EA9EC8;
At<u64>(loc40, 0xE0) = 0x0;
At<u8>(loc40, 0x30) = 0x0;
At<void*>(loc8, 0x20) = (u8*)self + 0xC0;
At<void*>(loc8, 0x30) = (u8*)self + 0x40;
At<u64>(loc40, 0x0) = v25;
At<u64>(loc40, 0x8) = t6;
At<void*>(loc40, 0x10) = (loc40 + 0xA8);
At<u32>(loc40, 0x38) = 0xFFFFFFFF;
At<u32>(loc40, 0x60) = 0xFFFFFFFF;
At<u64>(loc40, 0x40) = 0x0;
At<u64>(loc40, 0x48) = 0x0;
At<u64>(loc40, 0x50) = 0x0;
At<u64>(loc40, 0x58) = 0x0;
if ((u32)v26 == 0) {
goto tail2;
}
Fn_7100085A70((loc40 + 0xA8), (loc40 + 0x0), t6, (loc40 + 0x18));
u64 v29 = At<u64>(loc40, 0x0);
u64 v30 = At<u64>(loc40, 0x8);
u64 m19;
if (v29 == v30) {
m19 = 0x0;
} else {
u32 v31 = At<u32>(loc40, 0x60);
u64 m16;
if ((u32)(v31 + 0x1u) == 0) {
m16 = 0x0;
} else {
u64 t7 = (u64)((u64)v31 & 0x1FFFFull);
u64 t8 = (u64)((u64)(u64)a1 + (t7 << 4));
u64 t9 = (u64)((u8*)t8) + 0x570160ull;
u64 v32 = At<u64>((void*)t9, 0x0);
if (v32 == 0) {
goto tail2;
}
u32 v33 = At<u32>((void*)v32, 0x18);
if (v33 != v31) {
goto tail2;
}
u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
u32 t10 = (u32)(v34 & 0x6u);
if (!(t10 == 0x2u)) {
goto tail2;
}
m16 = v32;
}
m19 = m16;
}
m28 = m19;
goto tail3;
}
tail2:;
{
m28 = 0x0;
goto tail3;
}
tail3:;
{
u64 v35 = self->mUnk30;
u32 v36 = self->mUnk298;
At<void*>(loc8, 0x18) = (u8*)self + 0x140;
u32 v37 = At<u32>((void*)v35, 0x60);
if ((u32)(v36 + 0x1u) != 0) {
if (!(v37 > 0x6u)) {  // warm 1
u32 t11 = (u32)(0x1u << (v37 & 31));  // warm 1
if ((u32)(t11 & 0x57u) != 0) {  // warm 1
m277 = m28;  // warm 1
goto tail36;  // warm 1
} else {
u32 t12 = (u32)(v37 & 0xFFFFFFFEu);  // cold
if (t12 != 0x4u) {  // cold
m46 = (u64)v36;  // cold
m47 = (u8*)v35 + 0x18;  // cold
m48 = m28;  // cold
goto tail6;  // cold
} else {
m42 = (u8*)v35 + 0x18;  // cold
m43 = m28;  // cold
goto tail5;  // cold
}
}
}
} else {
if (!(v37 > 0x6u)) {
switch (v37) {
case 0:
case 4:
{
m277 = m28;
goto tail36;
}
case 3:
case 5:
{
u32 t13 = (u32)(v37 & 0xFFFFFFFEu);
if (t13 == 0x4u) {
m42 = (u8*)v35 + 0x18;  // cold
m43 = m28;  // cold
goto tail5;  // cold
} else {
At<void*>(loc40, 0x0) = G_71017BDB50;
u64 r8 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x42AB73F3, (loc40 + 0x0));
u64 m31;
if ((u32)((u32)r8 + 0x1u) != 0) {
m31 = r8;
} else {
u64 r9 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x42AB73F3);
m31 = r9;
}
m46 = m31;
m47 = (u8*)v35 + 0x18;
m48 = m28;
goto tail6;
}
}
case 1:
case 2:
{
Fn_71004D3860(self, a1, JUNK_X(2));
u64 v38 = At<u64>(loc8, 0x28);
u64 v39 = At<u64>((void*)v38, 0x30);
u64 r11 = Fn_HandleOwnerData4D3818(v39, a1);
m37 = r11;
m39 = m28;
goto tail4;
}
case 6:
{
Fn_71004D3860(self, a1, JUNK_X(2));
u64 r13 = Fn_71005869A8(G_7101832FD8);
m37 = r13;
m39 = m28;
goto tail4;
}
}
}
}
goto tail66;
}
tail4:;
{
Floats4f r14 = Fn_memcpy((u8*)self + 0x244, m37, 0x30);
m233 = m39;
m225 = r14.f0;
m226 = r14.f1;
m227 = r14.f2;
m228 = r14.f3;
goto tail30;
}
tail5:;
{
u64 v40 = At<u64>(loc8, 0x28);
u64 v41 = At<u64>((void*)v40, 0x0);
u64 v42 = At<u64>((void*)v41, 0x20);
m49 = v42;
m50 = m42;
m51 = m43;
goto tail7;
}
tail6:;
{
u64 r15 = Fn_ResolveParamObject062890((u64)(u32)m46, a1, JUNK_X(2));
m49 = r15;
m50 = m47;
m51 = m48;
goto tail7;
}
tail7:;
{
if (m49 == 0) {
goto tail35;
} else {
u32 v43 = At<u32>((void*)m49, 0xF8);
if (v43 == 0) {
m52 = m49;
m53 = m50;
m54 = m51;
goto tail8;
} else {
u64 v44 = At<u64>((void*)m49, 0x120);
u64 v45 = At<u64>((void*)v44, 0x0);
if (v45 == 0) {
m52 = m49;
m53 = m50;
m54 = m51;
goto tail8;
} else {
m78 = v45;
m76 = m50;
m77 = m51;
goto tail11;
}
}
}
}
tail8:;
{
u64 v46 = At<u64>((void*)m52, 0xD0);
u64 v47 = (u64)(s32)At<u32>((void*)m52, 0xC8);
if ((u32)v47 == 0) {
m62 = v46;  // cold
m63 = v47;  // cold
m59 = v46;  // cold
m58 = m52;  // cold
m60 = m53;  // cold
m61 = m54;  // cold
goto tail9;  // cold
}
u64 t14 = (u64)(v47 << 2);
u64 l5 = v46;
u64 l6 = t14;
for (;;) {
u32 v48 = At<u32>((void*)l5, 0x0);
if (v48 == 0xDF31EC16u) {
m62 = v46;  // cold
m63 = v47;  // cold
m59 = l5;  // cold
m58 = m52;  // cold
m60 = m53;  // cold
m61 = m54;  // cold
goto tail9;  // cold
} else {
u64 t15 = (u64)(l6 - 0x4ull);
if (l6 != 0x4ull) {
u64 nl5 = (u64)((u64)l5 + 0x4);
u64 nl6 = t15;
l5 = nl5;
l6 = nl6;
continue;
} else {
break;
}
}
}
m68 = (u64)(u64)G_71013CE3C0;
m70 = m53;
m71 = m54;
goto tail10;
}
tail9:;
{
u64 t16 = (u64)&((f32*)(m62))[m63];
u64 m64;
if (m59 != t16) {
u64 v49 = At<u64>((void*)m58, 0xB0);
u64 t17 = (u64)(m59 - m62);
u64 t18 = (u64)(v49 + t17);
m64 = t18;
} else {
m64 = (u64)(u64)G_71013CE3C0;
}
m68 = m64;
m70 = m60;
m71 = m61;
goto tail10;
}
tail10:;
{
u32 v50 = At<u32>((void*)m68, 0x0);
if ((u32)(v50 + 0x1u) == 0) {
goto tail35;
} else {
u64 t19 = (u64)((u64)v50 & 0x1FFFFull);
u64 t20 = (u64)((u64)(u64)a1 + (t19 << 4));
u64 t21 = (u64)((u8*)t20) + 0x570160ull;
u64 v51 = At<u64>((void*)t21, 0x0);
if (v51 == 0) {
goto tail35;
} else {
u32 v52 = At<u32>((void*)v51, 0x18);
if (v52 != v50) {
goto tail35;
} else {
u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
u32 t22 = (u32)(v53 & 0x6u);
if (t22 != 0x2u) {
goto tail35;
} else {
u64 v54 = At<u64>((void*)v51, 0x0);
u64 v55 = At<u64>((void*)v54, 0x10);
u64 r16 = ((u64 (*)(u64, u64, u64))v55)(v51, JUNK_X(1), JUNK_X(2));
if ((u32)r16 != 0xDF31EC16u) {
goto tail35;
} else {
u64 v56 = At<u64>((void*)v51, 0x148);
if (v56 != 0) {
m78 = v56;
m76 = m70;
m77 = m71;
goto tail11;
} else {
goto tail35;
}
}
}
}
}
}
}
tail11:;
{
u64 v57 = At<u64>((void*)m78, 0x0);
u64 v58 = At<u64>((void*)v57, 0x90);
u64 r17 = ((u64 (*)(u64, u64, u64))v58)(m78, JUNK_X(1), JUNK_X(2));
if (r17 == 0) {
goto tail35;
} else {
u32 v59 = At<u32>((void*)m76, 0x10);
u32 m82;
if ((s32)v59 < (s32)0x1u) {
m82 = 0x811C9DC5;
} else {
u64 v60 = At<u64>((void*)m76, 0x0);
u32 m80;
u64 l7 = v60;
u64 l8 = 0x811C9DC5;
u64 l9 = (u64)v59;
for (;;) {
u32 v61 = (u32)At<u8>((void*)l7, 0x0);
u32 t23 = (u32)((u32)l9 - 0x1u);
u32 t24 = (u32)((u32)l8 ^ v61);
u32 t25 = (u32)(t24 * 0x1000193u);
if ((u32)l9 != 0x1u) {
u64 nl7 = (u64)((u64)l7 + 0x1);
u64 nl8 = (u64)t25;
u64 nl9 = (u64)t23;
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
m80 = t25;
break;
}
}
m82 = m80;
}
m84 = r17;
m89 = m82;
m88 = m77;
goto tail12;
}
}
tail12:;
{
u64 v62 = At<u64>((void*)m84, 0x8);
u64 v63 = At<u64>((void*)v62, 0x18);
u64 v64 = At<u64>((void*)v63, 0x18);
u64 v65 = At<u64>((void*)v64, 0x8);
u32 v66 = (u32)At<u16>((void*)v65, 0x0);
if ((u64)v66 == 0) {
goto tail35;
}
u64 l10 = (u64)v66;
u64 l11 = (u64)((u64)v64 + 0x10);
u64 l12 = (u64)((u64)v65 + 0x8);
for (;;) {
u32 v67 = At<u32>((void*)l12, 0x0);
if (v67 == m89) {
u32 v68 = At<u32>((void*)l11, 0x0);
self->mUnk180 = v68;
if ((u32)(v68 + 0x1u) == 0) {
break;
} else {
u64 r18 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x41B82CAD);
u32 v69 = self->mUnk298;
u32 t26 = (u32)(((u32)(v69 + 0x1u) == 0) ? (u32)r18 : v69);
if ((u32)(t26 + 0x1u) == 0) {
m93 = v69;
m96 = m88;
goto tail13;
}
u32 t27 = (u32)(t26 & 0x1FFFFu);
u64 t28 = (u64)((u64)(u64)a1 + ((u64)(u32)t27 << 4));
u64 t29 = (u64)((u8*)t28) + 0x570160ull;
u64 v70 = At<u64>((void*)t29, 0x0);
if (v70 == 0) {
m93 = v69;
m96 = m88;
goto tail13;
}
u32 v71 = At<u32>((void*)v70, 0x18);
if (v71 != t26) {
m93 = v69;
m96 = m88;
goto tail13;
}
u32 v72 = (u32)At<u8>((void*)v70, 0x1C);
u32 t30 = (u32)(v72 & 0x6u);
if (t30 != 0x2u) {
m93 = v69;
m96 = m88;
goto tail13;
}
u64 v73 = At<u64>((void*)v70, 0x0);
u64 v74 = At<u64>((void*)v73, 0x10);
u64 r19 = ((u64 (*)(u64))v74)(v70);
if ((u32)r19 != 0x749749F1u) {
u32 v75 = self->mUnk298;
m93 = v75;
m96 = m88;
goto tail13;
}
Fn_memcpy((u8*)self + 0x184, (u64)((u64)v70 + 0x138), 0x30);
new ((loc40 + 0x0)) Result(Fn_InvertMatrix34((u8*)self + 0x184));
Fn_memcpy((u8*)self + 0x1B4, (u64)(u64)(loc40 + 0x0), 0x30);
u64 v76 = At<u64>((void*)v70, 0x38);
Floats4f r23 = Fn_71004D35FC(self, v76);
m201 = r23.f0;
m202 = r23.f1;
m203 = r23.f2;
m204 = r23.f3;
m208 = m88;
goto tail27;
}
} else {
u64 t31 = (u64)(l10 - 0x1ull);
if (l10 != 0x1ull) {
u64 nl10 = t31;
u64 nl11 = (u64)((u64)l11 + 0x4);
u64 nl12 = (u64)((u64)l12 + 0x4);
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
} else {
goto tail35;
}
}
}
goto tail66;
}
tail13:;
{
u64 v77 = self->mUnk30;
u32 v78 = At<u32>((void*)v77, 0x60);
if ((u32)(m93 + 0x1u) != 0) {
if (v78 > 0x6u) {  // cold
m104 = v78;  // cold
m100 = m93;  // cold
m103 = m96;  // cold
goto tail14;  // cold
} else {
u32 t32 = (u32)(0x1u << (v78 & 31));  // cold
if ((u32)(t32 & 0x46u) != 0) {  // cold
m110 = (u64)m93;  // cold
m113 = m96;  // cold
goto tail16;  // cold
} else {
m104 = v78;  // cold
m100 = m93;  // cold
m103 = m96;  // cold
goto tail14;  // cold
}
}
} else {
u32 t33 = (u32)(v78 & 0xFFFFFFFEu);
if (t33 == 0x4u) {
m108 = m96;  // cold
goto tail15;  // cold
} else {
At<void*>(loc40, 0x0) = G_71017BDB50;
u64 r24 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x42AB73F3, (loc40 + 0x0));
u64 m98;
if ((u32)((u32)r24 + 0x1u) != 0) {
m98 = r24;
} else {
u64 r25 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x42AB73F3);
m98 = r25;
}
m110 = m98;
m113 = m96;
goto tail16;
}
}
}
tail14:;
{
u32 t34 = (u32)(m104 & 0xFFFFFFFEu);
if (t34 != 0x4u) {
m110 = (u64)m100;
m113 = m103;
goto tail16;
} else {
m108 = m103;
goto tail15;
}
}
tail15:;
{
u64 v79 = At<u64>(loc8, 0x28);
u64 v80 = At<u64>((void*)v79, 0x0);
u64 v81 = At<u64>((void*)v80, 0x20);
m114 = v81;
m117 = m108;
goto tail17;
}
tail16:;
{
u64 r26 = Fn_ResolveParamObject062890((u64)(u32)m110, a1, 0x0);
m114 = r26;
m117 = m113;
goto tail17;
}
tail17:;
{
if (!(m114 == 0)) {
u32 v82 = At<u32>((void*)m114, 0xF8);
if (v82 == 0) {
m118 = m114;
m121 = m117;
goto tail18;
} else {
u64 v83 = At<u64>((void*)m114, 0x120);
u64 v84 = At<u64>((void*)v83, 0x0);
if (v84 == 0) {
m118 = m114;
m121 = m117;
goto tail18;
} else {
m156 = v84;
m155 = m117;
goto tail21;
}
}
}
m160 = m117;
goto tail22;
}
tail18:;
{
u64 v85 = At<u64>((void*)m118, 0xD0);
u64 v86 = (u64)(s32)At<u32>((void*)m118, 0xC8);
if ((u32)v86 == 0) {
m130 = v85;  // cold
m131 = v86;  // cold
m127 = v85;  // cold
m125 = m118;  // cold
m129 = m121;  // cold
goto tail19;  // cold
}
u64 t35 = (u64)(v86 << 2);
u64 l13 = v85;
u64 l14 = t35;
for (;;) {
u32 v87 = At<u32>((void*)l13, 0x0);
if (v87 == 0xDF31EC16u) {
m130 = v85;  // cold
m131 = v86;  // cold
m127 = l13;  // cold
m125 = m118;  // cold
m129 = m121;  // cold
goto tail19;  // cold
} else {
u64 t36 = (u64)(l14 - 0x4ull);
if (l14 != 0x4ull) {
u64 nl13 = (u64)((u64)l13 + 0x4);
u64 nl14 = t36;
l13 = nl13;
l14 = nl14;
continue;
} else {
break;
}
}
}
m137 = (u64)(u64)G_71013CE3C0;
m140 = m121;
goto tail20;
}
tail19:;
{
u64 t37 = (u64)&((f32*)(m130))[m131];
u64 m132;
if (m127 != t37) {
u64 v88 = At<u64>((void*)m125, 0xB0);
u64 t38 = (u64)(m127 - m130);
u64 t39 = (u64)(v88 + t38);
m132 = t39;
} else {
m132 = (u64)(u64)G_71013CE3C0;
}
m137 = m132;
m140 = m129;
goto tail20;
}
tail20:;
{
u32 v89 = At<u32>((void*)m137, 0x0);
if (!((u32)(v89 + 0x1u) == 0)) {
u64 t40 = (u64)((u64)v89 & 0x1FFFFull);
u64 t41 = (u64)((u64)(u64)a1 + (t40 << 4));
u64 t42 = (u64)((u8*)t41) + 0x570160ull;
u64 v90 = At<u64>((void*)t42, 0x0);
if (!(v90 == 0)) {
u32 v91 = At<u32>((void*)v90, 0x18);
if (!(v91 != v89)) {
u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
u32 t43 = (u32)(v92 & 0x6u);
if (!(t43 != 0x2u)) {
u64 v93 = At<u64>((void*)v90, 0x0);
u64 v94 = At<u64>((void*)v93, 0x10);
u64 r27 = ((u64 (*)(u64))v94)(v90);
if (!((u32)r27 != 0xDF31EC16u)) {
u64 v95 = At<u64>((void*)v90, 0x148);
if (v95 != 0) {
m156 = v95;
m155 = m140;
goto tail21;
}
}
}
}
}
}
m160 = m140;
goto tail22;
}
tail21:;
{
u64 v96 = At<u64>((void*)m156, 0x0);
u64 v97 = At<u64>((void*)v96, 0x90);
((void (*)(u64))v97)(m156);
m160 = m155;
goto tail22;
}
tail22:;
{
Fn_memcpy((u8*)self + 0x184, (u64)(u64)G_71013C0168, 0x30);
u32 v98 = self->mUnk180;
new ((loc40 + 0xA8)) Result(Fn_InitA73D0(self, a1, (u64)v98));
At<void*>(loc40, 0x0) = G_71017BDB50;
u64 r31 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (loc40 + 0x0));
if ((u32)((u32)r31 + 0x1u) != 0) {
m161 = r31;
m163 = m160;
goto tail23;
}
u64 r32 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
if (!((u32)((u32)r32 + 0x1u) == 0)) {
m161 = r32;
m163 = m160;
goto tail23;
}
m181 = m160;
goto tail24;
}
tail23:;
{
u32 t44 = (u32)((u32)m161 & 0x1FFFFu);
u64 t45 = (u64)((u64)(u64)a1 + ((u64)(u32)t44 << 4));
u64 t46 = (u64)((u8*)t45) + 0x570160ull;
u64 v99 = At<u64>((void*)t46, 0x0);
if (!(v99 == 0)) {
u32 v100 = At<u32>((void*)v99, 0x18);
if (!(v100 != (u32)m161)) {
u32 v101 = (u32)At<u8>((void*)v99, 0x1C);
u32 t47 = (u32)(v101 & 0x6u);
if (!(t47 != 0x2u)) {
u64 v102 = At<u64>((void*)v99, 0x20);
if (v102 != 0) {
Fn_CopyRotation92DB64((u8*)self + 0x184, (u8*)v102 + 0x138);  // cold
u64 v103 = At<u64>((void*)v102, 0x38);  // cold
f32 v104 = At<f32>((void*)v103, 0x0);  // cold
f32 v105 = At<f32>((void*)v103, 0x4);  // cold
At<f32>(loc40, 0xA8) = v104;  // cold
At<f32>(loc40, 0xAC) = v105;  // cold
f32 v106 = At<f32>((void*)v103, 0x8);  // cold
At<f32>(loc40, 0xB0) = v106;  // cold
f32 v107 = At<f32>((void*)v103, 0x10);  // cold
f32 v108 = At<f32>((void*)v103, 0x14);  // cold
f32 v109 = At<f32>((void*)v103, 0x18);  // cold
At<f32>(loc40, 0xB8) = v107;  // cold
At<f32>(loc40, 0xBC) = v108;  // cold
At<f32>(loc40, 0xC0) = v109;  // cold
f32 v110 = At<f32>((void*)v103, 0x20);  // cold
f32 v111 = At<f32>((void*)v103, 0x24);  // cold
At<f32>(loc40, 0xC8) = v110;  // cold
At<f32>(loc40, 0xCC) = v111;  // cold
f32 v112 = At<f32>((void*)v103, 0x28);  // cold
At<f32>(loc40, 0xD0) = v112;  // cold
}
}
}
}
m181 = m163;
goto tail24;
}
tail24:;
{
new ((loc40 + 0x0)) Result(Fn_InvertMatrix34((u8*)self + 0x184));
Floats4f r35 = Fn_memcpy((u8*)self + 0x1B4, (u64)(u64)(loc40 + 0x0), 0x30);
u64 v113 = self->mUnk30;
u32 v114 = (u32)At<u8>((void*)v113, 0x83);
if (!(v114 != 0)) {
m189 = m181;
goto tail25;
}
u32 v115 = (u32)self->mUnk280;
if (v115 == 0) {
m189 = m181;
goto tail25;
}
m192 = r35.f0;
m193 = r35.f1;
m194 = r35.f2;
m195 = r35.f3;
m199 = m181;
goto tail26;
}
tail25:;
{
self->mUnk280 = 0x1;
Fn_memcpy((u8*)self + 0x1E4, (u64)(u64)(loc40 + 0xA8), 0x30);
new ((loc40 + 0x0)) Result(Fn_InvertMatrix34((u8*)self + 0x1E4));
Floats4f r38 = Fn_memcpy((u8*)self + 0x214, (u64)(u64)(loc40 + 0x0), 0x30);
m192 = r38.f0;
m193 = r38.f1;
m194 = r38.f2;
m195 = r38.f3;
m199 = m189;
goto tail26;
}
tail26:;
{
m201 = m192;
m202 = m193;
m203 = m194;
m204 = m195;
m208 = m199;
goto tail27;
}
tail27:;
{
u32 v116 = self->mUnk180;
new ((loc40 + 0x0)) Result(Fn_InitA73D0(self, a1, (u64)v116));
Fn_memcpy((u8*)self + 0x244, (u64)(u64)(loc40 + 0x0), 0x30);
At<void*>(loc40, 0x0) = G_71017BDB50;
u64 r41 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (loc40 + 0x0));
if ((u32)((u32)r41 + 0x1u) != 0) {
m209 = r41;  // cold
m212 = m208;  // cold
goto tail28;  // cold
}
u64 r42 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
if (!((u32)((u32)r42 + 0x1u) == 0)) {
m209 = r42;
m212 = m208;
goto tail28;
}
m224 = m208;
goto tail29;
}
tail28:;
{
u32 t48 = (u32)((u32)m209 & 0x1FFFFu);
u64 t49 = (u64)((u64)(u64)a1 + ((u64)(u32)t48 << 4));
u64 t50 = (u64)((u8*)t49) + 0x570160ull;
u64 v117 = At<u64>((void*)t50, 0x0);
if (!(v117 == 0)) {
u32 v118 = At<u32>((void*)v117, 0x18);
if (!(v118 != (u32)m209)) {
u32 v119 = (u32)At<u8>((void*)v117, 0x1C);
u32 t51 = (u32)(v119 & 0x6u);
if (!(t51 != 0x2u)) {
u64 v120 = At<u64>((void*)v117, 0x20);
if (v120 != 0) {
u64 v121 = At<u64>((void*)v120, 0x38);  // cold
f32 v122 = At<f32>((void*)v121, 0x8);  // cold
f32 v123 = At<f32>((void*)v121, 0x18);  // cold
f32 v124 = At<f32>((void*)v121, 0x28);  // cold
u64 v125 = At<u64>((void*)v121, 0x0);  // cold
u64 v126 = At<u64>((void*)v121, 0x10);  // cold
u64 v127 = At<u64>((void*)v121, 0x20);  // cold
At<u64>(self, 0x244) = v125;  // cold
At<u64>(self, 0x254) = v126;  // cold
At<u64>(self, 0x264) = v127;  // cold
self->mUnk24C = v122;  // cold
self->mUnk25C = v123;  // cold
self->mUnk26C = v124;  // cold
}
}
}
}
m224 = m212;
goto tail29;
}
tail29:;
{
u64 v128 = self->mUnk10;
At<u32>(loc40, 0xD8) = 0xD298FC35;
At<u32>(loc40, 0xC8) = 0x42AB73F3;
At<void*>(loc40, 0x10) = (loc40 + 0xA8);
u64 v129 = At<u64>((void*)v128, 0x58);
u64 v130 = (u64)(s32)At<u32>((void*)v128, 0x50);
At<u64>(loc40, 0xD0) = 0x0;
At<void*>(loc40, 0xB8) = self;
At<void*>(loc40, 0xC0) = (u8*)a1 + 0x38;
u64 t52 = (u64)(v129 + (u64)(s64)(s32)(u32)v130 * (u64)(s64)(s32)0x30u);
At<u64>(loc40, 0xE0) = 0x0;
At<u8>(loc40, 0x30) = 0x0;
At<u32>(loc40, 0x38) = 0xFFFFFFFF;
At<u32>(loc40, 0x60) = 0xFFFFFFFF;
At<void*>(loc40, 0xA8) = (u8*)a1 + 0x38;
At<void*>(loc40, 0xB0) = (u8*)v128 + 0x40;
At<u64>(loc40, 0x40) = 0x0;
At<u64>(loc40, 0x48) = 0x0;
At<u64>(loc40, 0x50) = 0x0;
At<u64>(loc40, 0x58) = 0x0;
At<u64>(loc40, 0x0) = v129;
At<u64>(loc40, 0x8) = t52;
if ((u32)v130 == 0) {
m243 = m224;
goto tail31;
} else {
Floats4f r43 = Fn_7100085A70((loc40 + 0xA8), (loc40 + 0x0), t52, (loc40 + 0x18));
u64 v131 = At<u64>(loc40, 0x0);
u64 v132 = At<u64>(loc40, 0x8);
if (v131 == v132) {
m243 = m224;
goto tail31;
} else {
u32 v133 = At<u32>(loc40, 0x60);
if ((u32)(v133 + 0x1u) != 0) {
m233 = m224;
m225 = r43.f0;
m226 = r43.f1;
m227 = r43.f2;
m228 = r43.f3;
goto tail30;
} else {
m243 = m224;
goto tail31;
}
}
}
}
tail30:;
{
At<void*>(self, 0x2E8) = self;
At<void*>(self, 0x2F0) = G_7100C3A3F0;
self->mUnk2F8 = 0x0;
self->mUnk300 = 0x0;
if (m233 != 0) {
m269 = m233;  // cold
m270 = G_7100FEDF08;  // cold
goto tail34;  // cold
}
u64 v134 = self->mUnk30;
u32 v135 = (u32)At<u8>((void*)v134, 0x80);
if (!(v135 != 0)) {
u64 v136 = self->mUnk20;
u64 v137 = At<u64>(loc8, 0x20);
u64 v138 = At<u64>((void*)v136, 0x90);
Fn_71001C2404((u8*)v138 + 0xEC0, v137);
u64 v139 = self->mUnkC8;
self->mUnkF0 = G_7100C3A3F0;
self->mUnkF8 = 0x0;
if (!(v139 == 0)) {
u64 v140 = At<u64>((void*)v139, 0x0);
u64 v141 = At<u64>(loc8, 0x20);
m261 = v140;
m256 = v139;
m257 = v141;
goto tail32;
}
}
goto tail66;
}
tail31:;
{
u64 r45 = Fn_Init4D366C(self, a1, JUNK_X(2));
At<void*>(self, 0x2E8) = self;
At<void*>(self, 0x2F0) = G_7100086F28;
self->mUnk2F8 = 0x0;
self->mUnk300 = 0x0;
if ((((u32)r45 >> 0) & 1) == 0) {
if (m243 != 0) {
m264 = m243;
goto tail33;
}
u64 v142 = self->mUnk30;
u32 v143 = (u32)At<u8>((void*)v142, 0x80);
if (!(v143 != 0)) {
u64 v144 = self->mUnk20;
u64 v145 = At<u64>((void*)v144, 0x90);
Fn_71001C2404((u8*)v145 + 0x3C0, (u64)((u64)self + 0x80));
u64 v146 = self->mUnk88;
self->mUnkB0 = G_7100086F28;
self->mUnkB8 = 0x0;
if (!(v146 == 0)) {
u64 v147 = At<u64>((void*)v146, 0x0);
m261 = v147;
m256 = v146;
m257 = (u64)((u64)self + 0x80);
goto tail32;
}
}
} else {
if (m243 != 0) {
m264 = m243;
goto tail33;
}
u64 v148 = self->mUnk30;
u32 v149 = (u32)At<u8>((void*)v148, 0x80);
if (!(v149 != 0)) {
u64 v150 = self->mUnk20;
u64 v151 = At<u64>(loc8, 0x30);
u64 v152 = At<u64>((void*)v150, 0x90);
Fn_71001C2404((u8*)v152 + 0x6C0, v151);
u64 v153 = self->mUnk48;
self->mUnk70 = G_7100086F28;
self->mUnk78 = 0x0;
if (!(v153 == 0)) {
u64 v154 = At<u64>((void*)v153, 0x0);
u64 v155 = At<u64>(loc8, 0x30);
m261 = v154;
m256 = v153;
m257 = v155;
goto tail32;
}
}
}
goto tail66;
}
tail32:;
{
u64 v156 = At<u64>((void*)m261, 0x10);
((void (*)(u64, u64, u64))v156)(m256, m257, 0x1);
goto tail66;
}
tail33:;
{
m269 = m264;
m270 = G_7100C3A4F4;
goto tail34;
}
tail34:;
{
u64 v157 = At<u64>(loc8, 0x10);
self->mUnk470 = m270;
self->mUnk478 = 0x0;
Fn_71005A0588((u8*)m269 + 0x340, v157);
goto tail66;
}
tail35:;
{
self->mUnk180 = 0xFFFFFFFF;
goto tail66;
}
tail36:;
{
u64 r50 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x41B82CAD);
u32 v158 = self->mUnk298;
u32 t53 = (u32)(((u32)(v158 + 0x1u) == 0) ? (u32)r50 : v158);
if ((u32)(t53 + 0x1u) == 0) {
m280 = v158;
m283 = m277;
goto tail37;
}
u32 t54 = (u32)(t53 & 0x1FFFFu);
u64 t55 = (u64)((u64)(u64)a1 + ((u64)(u32)t54 << 4));
u64 t56 = (u64)((u8*)t55) + 0x570160ull;
u64 v159 = At<u64>((void*)t56, 0x0);
if (v159 == 0) {
m280 = v158;
m283 = m277;
goto tail37;
}
u32 v160 = At<u32>((void*)v159, 0x18);
if (v160 != t53) {
m280 = v158;
m283 = m277;
goto tail37;
}
u32 v161 = (u32)At<u8>((void*)v159, 0x1C);
u32 t57 = (u32)(v161 & 0x6u);
if (t57 != 0x2u) {
m280 = v158;
m283 = m277;
goto tail37;
}
u64 v162 = At<u64>((void*)v159, 0x0);
u64 v163 = At<u64>((void*)v162, 0x10);
u64 r51 = ((u64 (*)(u64))v163)(v159);
if ((u32)r51 != 0x749749F1u) {
u32 v164 = self->mUnk298;
m280 = v164;
m283 = m277;
goto tail37;
}
Fn_memcpy((u8*)self + 0x184, (u64)((u64)v159 + 0x138), 0x30);
new ((loc40 + 0x0)) Result(Fn_InvertMatrix34((u8*)self + 0x184));
Fn_memcpy((u8*)self + 0x1B4, (u64)(u64)(loc40 + 0x0), 0x30);
u64 v165 = At<u64>((void*)v159, 0x38);
Fn_71004D35FC(self, v165);
m398 = m277;
goto tail45;
}
tail37:;
{
u64 v166 = self->mUnk30;
u32 v167 = At<u32>((void*)v166, 0x60);
if ((u32)(m280 + 0x1u) != 0) {
if (v167 > 0x6u) {  // cold
m289 = v167;  // cold
m285 = m280;  // cold
m288 = m283;  // cold
goto tail38;  // cold
} else {
u32 t58 = (u32)(0x1u << (v167 & 31));  // cold
if ((u32)(t58 & 0x46u) != 0) {  // cold
m295 = (u64)m280;  // cold
m298 = m283;  // cold
goto tail40;  // cold
} else {
m289 = v167;  // cold
m285 = m280;  // cold
m288 = m283;  // cold
goto tail38;  // cold
}
}
}
u32 t59 = (u32)(v167 & 0xFFFFFFFEu);
if (t59 == 0x4u) {
m293 = m283;  // cold
goto tail39;  // cold
}
At<void*>(loc40, 0x0) = G_71017BDB50;
u64 r56 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x42AB73F3, (loc40 + 0x0));
if ((u32)((u32)r56 + 0x1u) != 0) {
m295 = r56;
m298 = m283;
goto tail40;
}
u64 r57 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x42AB73F3);
if (!((u32)((u32)r57 + 0x1u) == 0)) {
m295 = r57;
m298 = m283;
goto tail40;
}
m398 = m283;
goto tail45;
}
tail38:;
{
u32 t60 = (u32)(m289 & 0xFFFFFFFEu);
if (t60 != 0x4u) {
m295 = (u64)m285;
m298 = m288;
goto tail40;
} else {
m293 = m288;
goto tail39;
}
}
tail39:;
{
u64 v168 = At<u64>(loc8, 0x28);
u64 v169 = At<u64>((void*)v168, 0x0);
m305 = v169;
m304 = m293;
goto tail41;
}
tail40:;
{
u32 t61 = (u32)((u32)m295 & 0x1FFFFu);
u64 t62 = (u64)((u64)(u64)a1 + ((u64)(u32)t61 << 4));
u64 t63 = (u64)((u8*)t62) + 0x570160ull;
u64 v170 = At<u64>((void*)t63, 0x0);
if (!(v170 == 0)) {
u32 v171 = At<u32>((void*)v170, 0x18);
if (!(v171 != (u32)m295)) {
u32 v172 = (u32)At<u8>((void*)v170, 0x1C);
u32 t64 = (u32)(v172 & 0x6u);
if (!(t64 != 0x2u)) {
m305 = v170;
m304 = m298;
goto tail41;
}
}
}
m398 = m298;
goto tail45;
}
tail41:;
{
u64 v173 = At<u64>((void*)m305, 0x20);
if (!(v173 == 0)) {
Fn_memcpy((u8*)self + 0x184, (u64)((u64)v173 + 0x138), 0x30);
u64 v174 = At<u64>((void*)v173, 0x38);
f32 v175 = At<f32>((void*)v174, 0x0);
f32 v176 = At<f32>((void*)v174, 0x4);
f32 v177 = At<f32>((void*)v174, 0x8);
f32 v178 = At<f32>((void*)v174, 0xC);
At<void*>(loc40, 0x0) = G_71017BDB50;
f32 v179 = At<f32>((void*)v174, 0x10);
f32 v180 = At<f32>((void*)v174, 0x14);
At<f32>(loc8, 0x8) = v178;
At<f32>(loc8, 0xC) = v175;
f32 v181 = At<f32>((void*)v174, 0x18);
f32 v182 = At<f32>((void*)v174, 0x1C);
f32 v183 = At<f32>((void*)v174, 0x20);
f32 v184 = At<f32>((void*)v174, 0x24);
f32 v185 = At<f32>((void*)v174, 0x28);
f32 v186 = At<f32>((void*)v174, 0x2C);
At<f32>(loc8, 0x0) = v186;
At<f32>(loc8, 0x4) = v182;
u64 r59 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (loc40 + 0x0));
if ((u32)((u32)r59 + 0x1u) != 0) {
m314 = r59;
m308 = v176;
m309 = v177;
m310 = v179;
m311 = v180;
m312 = v181;
m313 = v183;
m306 = v184;
m307 = v185;
m317 = m304;
goto tail42;
}
u64 r60 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
if (!((u32)((u32)r60 + 0x1u) == 0)) {
m314 = r60;
m308 = v176;
m309 = v177;
m310 = v179;
m311 = v180;
m312 = v181;
m313 = v183;
m306 = v184;
m307 = v185;
m317 = m304;
goto tail42;
}
m367 = v176;
m368 = v177;
m369 = v179;
m370 = v180;
m371 = v181;
m372 = v183;
m365 = v184;
m366 = v185;
m376 = m304;
goto tail43;
}
m398 = m304;
goto tail45;
}
tail42:;
{
u32 t65 = (u32)((u32)m314 & 0x1FFFFu);
u64 t66 = (u64)((u64)(u64)a1 + ((u64)(u32)t65 << 4));
u64 t67 = (u64)((u8*)t66) + 0x570160ull;
u64 v187 = At<u64>((void*)t67, 0x0);
f32 m355;
f32 m356;
f32 m357;
f32 m358;
f32 m359;
f32 m360;
f32 m353;
f32 m354;
if (v187 == 0) {
m355 = m308;
m356 = m309;
m357 = m310;
m358 = m311;
m359 = m312;
m360 = m313;
m353 = m306;
m354 = m307;
} else {
u32 v188 = At<u32>((void*)v187, 0x18);
f32 m343;
f32 m344;
f32 m345;
f32 m346;
f32 m347;
f32 m348;
f32 m341;
f32 m342;
if (v188 != (u32)m314) {
m343 = m308;
m344 = m309;
m345 = m310;
m346 = m311;
m347 = m312;
m348 = m313;
m341 = m306;
m342 = m307;
} else {
u32 v189 = (u32)At<u8>((void*)v187, 0x1C);
u32 t68 = (u32)(v189 & 0x6u);
f32 m331;
f32 m332;
f32 m333;
f32 m334;
f32 m335;
f32 m336;
f32 m329;
f32 m330;
if (t68 != 0x2u) {
m331 = m308;
m332 = m309;
m333 = m310;
m334 = m311;
m335 = m312;
m336 = m313;
m329 = m306;
m330 = m307;
} else {
u64 v190 = At<u64>((void*)v187, 0x20);
f32 m320;
f32 m321;
f32 m322;
f32 m323;
f32 m324;
f32 m325;
f32 m318;
f32 m319;
if (v190 != 0) {
Fn_CopyRotation92DB64((u8*)self + 0x184, (u8*)v190 + 0x138);  // cold
u64 v191 = At<u64>((void*)v190, 0x38);  // cold
f32 v192 = At<f32>((void*)v191, 0x0);  // cold
f32 v193 = At<f32>((void*)v191, 0x4);  // cold
f32 v194 = At<f32>((void*)v191, 0x8);  // cold
f32 v195 = At<f32>((void*)v191, 0x10);  // cold
f32 v196 = At<f32>((void*)v191, 0x14);  // cold
f32 v197 = At<f32>((void*)v191, 0x18);  // cold
At<f32>(loc8, 0xC) = v192;  // cold
f32 v198 = At<f32>((void*)v191, 0x28);  // cold
f32 v199 = At<f32>((void*)v191, 0x20);  // cold
f32 v200 = At<f32>((void*)v191, 0x24);  // cold
m320 = v193;  // cold
m321 = v194;  // cold
m322 = v195;  // cold
m323 = v196;  // cold
m324 = v197;  // cold
m325 = v199;  // cold
m318 = v200;  // cold
m319 = v198;  // cold
} else {
m320 = m308;
m321 = m309;
m322 = m310;
m323 = m311;
m324 = m312;
m325 = m313;
m318 = m306;
m319 = m307;
}
m331 = m320;
m332 = m321;
m333 = m322;
m334 = m323;
m335 = m324;
m336 = m325;
m329 = m318;
m330 = m319;
}
m343 = m331;
m344 = m332;
m345 = m333;
m346 = m334;
m347 = m335;
m348 = m336;
m341 = m329;
m342 = m330;
}
m355 = m343;
m356 = m344;
m357 = m345;
m358 = m346;
m359 = m347;
m360 = m348;
m353 = m341;
m354 = m342;
}
m367 = m355;
m368 = m356;
m369 = m357;
m370 = m358;
m371 = m359;
m372 = m360;
m365 = m353;
m366 = m354;
m376 = m317;
goto tail43;
}
tail43:;
{
new ((loc40 + 0x0)) Result(Fn_InvertMatrix34((u8*)self + 0x184));
Fn_memcpy((u8*)self + 0x1B4, (u64)(u64)(loc40 + 0x0), 0x30);
u64 v201 = self->mUnk30;
u32 v202 = (u32)At<u8>((void*)v201, 0x83);
if (!(v202 != 0)) {
m381 = m367;
m382 = m368;
m383 = m369;
m384 = m370;
m387 = m371;
m388 = m372;
m379 = m365;
m380 = m366;
m392 = m376;
goto tail44;
}
u32 v203 = (u32)self->mUnk280;
if (v203 == 0) {
m381 = m367;
m382 = m368;
m383 = m369;
m384 = m370;
m387 = m371;
m388 = m372;
m379 = m365;
m380 = m366;
m392 = m376;
goto tail44;
}
m398 = m376;
goto tail45;
}
tail44:;
{
f32 v204 = At<f32>(loc8, 0xC);
self->mUnk280 = 0x1;
self->mUnk1E8 = m381;
self->mUnk1EC = m382;
self->mUnk1F4 = m383;
self->mUnk1F8 = m384;
self->mUnk1FC = m387;
self->mUnk204 = m388;
self->mUnk208 = m379;
self->mUnk20C = m380;
self->mUnk1E4 = v204;
f32 v205 = At<f32>(loc8, 0x8);
self->mUnk1F0 = v205;
f32 v206 = At<f32>(loc8, 0x4);
self->mUnk200 = v206;
f32 v207 = At<f32>(loc8, 0x0);
self->mUnk210 = v207;
new ((loc40 + 0x0)) Result(Fn_InvertMatrix34((u8*)self + 0x1E4));
Fn_memcpy((u8*)self + 0x214, (u64)(u64)(loc40 + 0x0), 0x30);
m398 = m392;
goto tail45;
}
tail45:;
{
u64 v208 = self->mUnk30;
u32 v209 = self->mUnk298;
u32 v210 = At<u32>((void*)v208, 0x60);
if ((u32)(v209 + 0x1u) != 0) {
if (v210 > 0x6u) {  // cold
m405 = v210;  // cold
m401 = v209;  // cold
m404 = m398;  // cold
goto tail46;  // cold
} else {
u32 t69 = (u32)(0x1u << (v210 & 31));  // cold
if ((u32)(t69 & 0x46u) != 0) {  // cold
m411 = (u64)v209;  // cold
m414 = m398;  // cold
goto tail48;  // cold
} else {
m405 = v210;  // cold
m401 = v209;  // cold
m404 = m398;  // cold
goto tail46;  // cold
}
}
} else {
u32 t70 = (u32)(v210 & 0xFFFFFFFEu);
if (t70 == 0x4u) {
m409 = m398;  // cold
goto tail47;  // cold
} else {
At<void*>(loc40, 0x0) = G_71017BDB50;
u64 r66 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x42AB73F3, (loc40 + 0x0));
u64 m399;
if ((u32)((u32)r66 + 0x1u) != 0) {
m399 = r66;
} else {
u64 r67 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x42AB73F3);
m399 = r67;
}
m411 = m399;
m414 = m398;
goto tail48;
}
}
}
tail46:;
{
u32 t71 = (u32)(m405 & 0xFFFFFFFEu);
if (t71 != 0x4u) {
m411 = (u64)m401;
m414 = m404;
goto tail48;
} else {
m409 = m404;
goto tail47;
}
}
tail47:;
{
u64 v211 = At<u64>(loc8, 0x28);
u64 v212 = At<u64>((void*)v211, 0x0);
u64 v213 = At<u64>((void*)v212, 0x20);
m415 = v213;
m418 = m409;
goto tail49;
}
tail48:;
{
u64 r68 = Fn_ResolveParamObject062890((u64)(u32)m411, a1, 0x0);
m415 = r68;
m418 = m414;
goto tail49;
}
tail49:;
{
if (!(m415 == 0)) {
u64 v214 = At<u64>((void*)m415, 0x38);
Fn_memcpy((u8*)self + 0x244, v214, 0x30);
At<void*>(loc40, 0x0) = G_71017BDB50;
u64 r70 = Fn_710008307C(self, (u8*)a1 + 0x38, 0xD351C3B4, (loc40 + 0x0));
if ((u32)((u32)r70 + 0x1u) != 0) {
m421 = r70;
m424 = m418;
goto tail50;
}
u64 r71 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD351C3B4);
if (!((u32)((u32)r71 + 0x1u) == 0)) {
m421 = r71;
m424 = m418;
goto tail50;
}
}
m436 = m418;
goto tail51;
}
tail50:;
{
u32 t72 = (u32)((u32)m421 & 0x1FFFFu);
u64 t73 = (u64)((u64)(u64)a1 + ((u64)(u32)t72 << 4));
u64 t74 = (u64)((u8*)t73) + 0x570160ull;
u64 v215 = At<u64>((void*)t74, 0x0);
if (!(v215 == 0)) {
u32 v216 = At<u32>((void*)v215, 0x18);
if (!(v216 != (u32)m421)) {
u32 v217 = (u32)At<u8>((void*)v215, 0x1C);
u32 t75 = (u32)(v217 & 0x6u);
if (!(t75 != 0x2u)) {
u64 v218 = At<u64>((void*)v215, 0x20);
if (v218 != 0) {
u64 v219 = At<u64>((void*)v218, 0x38);  // cold
f32 v220 = At<f32>((void*)v219, 0x8);  // cold
f32 v221 = At<f32>((void*)v219, 0x18);  // cold
f32 v222 = At<f32>((void*)v219, 0x28);  // cold
u64 v223 = At<u64>((void*)v219, 0x0);  // cold
u64 v224 = At<u64>((void*)v219, 0x10);  // cold
u64 v225 = At<u64>((void*)v219, 0x20);  // cold
At<u64>(self, 0x244) = v223;  // cold
At<u64>(self, 0x254) = v224;  // cold
At<u64>(self, 0x264) = v225;  // cold
self->mUnk24C = v220;  // cold
self->mUnk25C = v221;  // cold
self->mUnk26C = v222;  // cold
}
}
}
}
m436 = m424;
goto tail51;
}
tail51:;
{
At<u32>(loc40, 0xC8) = 0x42AB73F3;
At<u32>(loc40, 0xD8) = 0xD298FC35;
u64 v226 = self->mUnk10;
At<void*>(loc40, 0x10) = (loc40 + 0xA8);
u64 v227 = At<u64>((void*)v226, 0x58);
u64 v228 = (u64)(s32)At<u32>((void*)v226, 0x50);
At<u64>(loc40, 0xD0) = 0x0;
At<void*>(loc40, 0xB8) = self;
At<void*>(loc40, 0xC0) = (u8*)a1 + 0x38;
At<u64>(loc40, 0xE0) = 0x0;
At<u8>(loc40, 0x30) = 0x0;
At<u32>(loc40, 0x38) = 0xFFFFFFFF;
At<u32>(loc40, 0x60) = 0xFFFFFFFF;
At<void*>(loc40, 0xA8) = (u8*)a1 + 0x38;
At<void*>(loc40, 0xB0) = (u8*)v226 + 0x40;
u64 t76 = (u64)(v227 + (u64)(s64)(s32)(u32)v228 * (u64)(s64)(s32)0x30u);
At<u64>(loc40, 0x40) = 0x0;
At<u64>(loc40, 0x48) = 0x0;
At<u64>(loc40, 0x50) = 0x0;
At<u64>(loc40, 0x58) = 0x0;
At<u64>(loc40, 0x0) = v227;
At<u64>(loc40, 0x8) = t76;
if ((u32)v228 == 0) {
m445 = m436;
goto tail52;
}
Fn_7100085A70((loc40 + 0xA8), (loc40 + 0x0), t76, (loc40 + 0x18));
u64 v229 = At<u64>(loc40, 0x0);
u64 v230 = At<u64>(loc40, 0x8);
if (v229 == v230) {
m445 = m436;
goto tail52;
}
u32 v231 = At<u32>(loc40, 0x60);
if (!((u32)(v231 + 0x1u) != 0)) {
m445 = m436;
goto tail52;
}
At<void*>(self, 0x2E8) = self;
At<void*>(self, 0x2F0) = G_7100C3A3F0;
self->mUnk2F8 = 0x0;
self->mUnk300 = 0x0;
if (m436 != 0) {
m478 = m436;  // cold
m479 = G_7100FEDF08;  // cold
goto tail56;  // cold
}
u64 v232 = self->mUnk30;
u64 v233 = At<u64>(loc8, 0x20);
u32 v234 = (u32)At<u8>((void*)v232, 0x80);
if (!(v234 != 0)) {
u64 v235 = self->mUnk20;
u64 v236 = At<u64>((void*)v235, 0x90);
Fn_71001C2404((u8*)v236 + 0xEC0, v233);
u64 v237 = self->mUnkC8;
self->mUnkF0 = G_7100C3A3F0;
self->mUnkF8 = 0x0;
if (v237 != 0) {
m459 = v237;
m462 = v233;
goto tail53;
}
}
goto tail57;
}
tail52:;
{
u64 r74 = Fn_Init4D366C(self, a1, JUNK_X(2));
At<void*>(self, 0x2E8) = self;
At<void*>(self, 0x2F0) = G_71000A6400;
self->mUnk2F8 = 0x0;
self->mUnk300 = 0x0;
if ((((u32)r74 >> 0) & 1) != 0) {
if (m445 != 0) {
m474 = m445;  // cold
goto tail55;  // cold
}
u64 v238 = self->mUnk30;
u64 v239 = At<u64>(loc8, 0x30);
u32 v240 = (u32)At<u8>((void*)v238, 0x80);
if (!(v240 != 0)) {
u64 v241 = self->mUnk20;
u64 v242 = At<u64>((void*)v241, 0x90);
Fn_71001C2404((u8*)v242 + 0x6C0, v239);
u64 v243 = self->mUnk48;
self->mUnk70 = G_71000A6400;
self->mUnk78 = 0x0;
if (!(v243 == 0)) {
m459 = v243;
m462 = v239;
goto tail53;
}
}
} else {
if (m445 != 0) {
m474 = m445;  // cold
goto tail55;  // cold
}
u64 v244 = self->mUnk30;
u32 v245 = (u32)At<u8>((void*)v244, 0x80);
if (!(v245 != 0)) {
u64 v246 = self->mUnk20;
u64 v247 = At<u64>((void*)v246, 0x90);
Fn_71001C2404((u8*)v247 + 0x3C0, (u64)((u64)self + 0x80));
u64 v248 = self->mUnk88;
self->mUnkB0 = G_71000A6400;
self->mUnkB8 = 0x0;
if (!(v248 == 0)) {
u64 v249 = At<u64>((void*)v248, 0x0);
m471 = v249;
m467 = v248;
m468 = (u64)((u64)self + 0x80);
goto tail54;
}
}
}
goto tail57;
}
tail53:;
{
u64 v250 = At<u64>((void*)m459, 0x0);
m471 = v250;
m467 = m459;
m468 = m462;
goto tail54;
}
tail54:;
{
u64 v251 = At<u64>((void*)m471, 0x10);
((void (*)(u64, u64, u64))v251)(m467, m468, 0x1);
goto tail57;
}
tail55:;
{
m478 = m474;
m479 = G_71000A63FC;
goto tail56;
}
tail56:;
{
u64 v252 = At<u64>(loc8, 0x10);
self->mUnk470 = m479;
self->mUnk478 = 0x0;
Fn_71005A0588((u8*)m478 + 0x340, v252);
goto tail57;
}
tail57:;
{
u64 v253 = At<u64>(self, 0x2E8);
if (v253 != 0) {
goto tail58;
}
u64 v254 = self->mUnk2F8;
u64 v255 = At<u64>(self, 0x2F0);
u64 t77 = (u64)(v254 & 0x1ull);
u64 t78 = (u64)(t77 | v255);
u32 t79 = (u32)(((v254 != 0x0ull) ? t78 == 0x0ull : 1) ? 1 : 0);
if (v255 != 0) {
goto tail58;
}
if (t79 == 0) {
goto tail58;
}
u64 v256 = self->mUnk300;
if (!(v256 == 0)) {
goto tail58;
}
goto tail66;
}
tail58:;
{
u64 v257 = self->mUnk10;
u64 v258 = (u64)(s32)At<u32>((void*)v257, 0x50);
if (!((u32)v258 == 0)) {
u64 v259 = At<u64>((void*)v257, 0x58);
u64 t80 = (u64)(v258 + (v258 << 1));
u64 t81 = (u64)(t80 << 4);
u32 m491;
u64 l15 = t81;
u64 l16 = 0x0;
u64 l17 = v259;
for (;;) {
u32 v260 = At<u32>((void*)l17, 0x0);
u32 t82 = (u32)((v260 == 0x42AB73F3u) ? (u32)l16 + 1 : (u32)l16);
u64 t83 = (u64)(l15 - 0x30ull);
if (l15 != 0x30ull) {
u64 nl15 = t83;
u64 nl16 = (u64)t82;
u64 nl17 = (u64)((u64)l17 + 0x30);
l15 = nl15;
l16 = nl16;
l17 = nl17;
continue;
} else {
m491 = t82;
break;
}
}
if (!(m491 != 0x1u)) {
u64 v261 = self->mUnk30;
u32 v262 = self->mUnk298;
u32 v263 = At<u32>((void*)v261, 0x60);
if ((u32)(v262 + 0x1u) != 0) {
u32 t84 = (u32)(0x1u << (v263 & 31));  // cold
u32 t85 = (u32)(v263 & 0xFFFFFFFEu);  // cold
u32 t86 = (u32)(t84 & 0x46u);  // cold
if (((v263 <= 0x6u) ? t86 == 0x0u : 1) ? t85 != 0x4u : 1) {  // cold
m505 = (u64)v262;  // cold
goto tail60;  // cold
} else {
goto tail59;  // cold
}
} else {
u32 t87 = (u32)(v263 & 0xFFFFFFFEu);
if (t87 == 0x4u) {
goto tail59;  // cold
} else {
At<void*>(loc40, 0x0) = G_71017BDB50;
u64 r79 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x42AB73F3, (loc40 + 0x0));
u64 m492;
if ((u32)((u32)r79 + 0x1u) != 0) {
m492 = r79;
} else {
u64 r80 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x42AB73F3);
m492 = r80;
}
m505 = m492;
goto tail60;
}
}
}
}
goto tail66;
}
tail59:;
{
u64 v264 = At<u64>(loc8, 0x28);
u64 v265 = At<u64>((void*)v264, 0x0);
u64 v266 = At<u64>((void*)v265, 0x20);
m511 = v266;
goto tail61;
}
tail60:;
{
u64 r81 = Fn_ResolveParamObject062890((u64)(u32)m505, a1, 0x0);
m511 = r81;
goto tail61;
}
tail61:;
{
if (!(m511 == 0)) {
u64 r82 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<void*>((void*)r82, 0x0) = G_71017BE978;
At<u64>((void*)r82, 0x8) = 0x0;
At<u64>((void*)r82, 0x10) = 0x0;
At<void*>((void*)r82, 0x18) = self;
At<void*>((void*)r82, 0x20) = (G_7100FEDF08 + 0x4);
At<u64>((void*)r82, 0x28) = 0x0;
At<u64>((void*)r82, 0x30) = 0x0;
At<void*>((void*)r82, 0x38) = (u8*)m511 + 0x178;
u64 v267 = At<u64>((void*)m511, 0x180);
At<u64>((void*)r82, 0x8) = v267;
At<u64>((void*)r82, 0x10) = 0x0;
if (v267 != 0) {
At<u64>((void*)v267, 0x10) = r82;
}
m516 = m511;
m517 = (u8*)m511 + 0x178;
m514 = r82;
m519 = v267;
goto tail62;
}
goto tail66;
}
tail62:;
{
u64 v268 = At<u64>((void*)m516, 0x188);
At<void*>((void*)m516, 0x188) = (u8*)v268 + 0x1;
u64 v269 = At<u64>((void*)m516, 0x178);
if (!(v269 != 0)) {
At<u64>((void*)m517, 0x0) = m514;
}
m522 = m516;
m525 = m519;
m520 = m514;
goto tail63;
}
tail63:;
{
u64 v270 = At<u64>((void*)m522, 0x180);
if (!(v270 != m525)) {
At<u64>((void*)m522, 0x180) = m520;
}
m527 = m520;
goto tail64;
}
tail64:;
{
u64 v271 = self->mUnk100;
if (v271 != m527) {
self->mUnk100 = m527;
if (!(v271 == 0)) {
u64 v272 = At<u64>((void*)v271, 0x0);
u64 v273 = At<u64>((void*)v272, 0x8);
((void (*)(u64))v273)(v271);
}
}
goto tail65;
}
tail65:;
{
self->mUnk281 = 0x1;
goto tail66;
}
tail66:;
{
u64 v274 = self->mUnk10;
u64 v275 = (u64)(s32)At<u32>((void*)v274, 0x50);
if (!((s32)(u32)v275 < (s32)0x1u)) {
u64 v276 = At<u64>((void*)v274, 0x58);
u64 v277 = self->mUnk20;
u64 l18 = (u64)((u64)v276 + 0x14);
u64 l19 = 0x0;
for (;;) {
u32 v278 = At<u32>((void*)l18, -0x14);
if (v278 != 0x13CB2CBBu) {
m600 = l19;
m594 = l18;
m599 = v275;
m593 = v277;
goto tail73;
} else {
u32 v279 = (u32)At<u8>((void*)l18, 0x14);
if (((v279 >> 0) & 1) == 0) {
u32 v280 = (u32)At<u16>((void*)v277, 0x8C);
if (((v280 >> 0) & 1) == 0) {
m570 = v277;
goto tail69;
} else {
u32 v281 = self->mUnk18;
if ((u32)(v281 + 0x1u) == 0) {
m570 = v277;
goto tail69;
} else {
u32 v282 = At<u32>((void*)l18, 0x0);
if ((u32)(v282 + 0x1u) == 0) {
m570 = v277;
goto tail69;
} else {
u64 t88 = (u64)((u64)v281 & 0x1FFFFull);
u64 t89 = (u64)(t88 << 4);
u64 t90 = (u64)((u8*)a1 + 0x570160) + t89;
u64 v283 = At<u64>((void*)t90, 0x0);
if (v283 == 0) {
m551 = v282;  // cold
m548 = v277;  // cold
m557 = l19;  // cold
m549 = l18;  // cold
m556 = v275;  // cold
goto tail67;  // cold
}
u32 v284 = At<u32>((void*)v283, 0x18);
if (v284 != v281) {
m551 = v282;  // cold
m548 = v277;  // cold
m557 = l19;  // cold
m549 = l18;  // cold
m556 = v275;  // cold
goto tail67;  // cold
}
u32 v285 = (u32)At<u8>((void*)v283, 0x1C);
u32 t91 = (u32)(v285 & 0x6u);
if (t91 != 0x2u) {
m551 = v282;  // cold
m548 = v277;  // cold
m557 = l19;  // cold
m549 = l18;  // cold
m556 = v275;  // cold
goto tail67;  // cold
}
u64 v286 = At<u64>((void*)v283, 0x20);
m562 = v282;
m561 = v286;
m559 = v277;
m568 = l19;
m560 = l18;
m567 = v275;
goto tail68;
}
}
}
} else {
m600 = l19;
m594 = l18;
m599 = v275;
m593 = v277;
goto tail73;
}
}
}
}
goto tail74;
}
tail67:;
{
m562 = m551;
m561 = 0x0;
m559 = m548;
m568 = m557;
m560 = m549;
m567 = m556;
goto tail68;
}
tail68:;
{
u64 t92 = (u64)((u64)m562 & 0x1FFFFull);
u64 t93 = (u64)(t92 << 4);
u64 t94 = (u64)((u8*)a1 + 0x570160) + t93;
u64 v287 = At<u64>((void*)t94, 0x0);
if (v287 == 0) {
m570 = m559;
goto tail69;
} else {
u32 v288 = At<u32>((void*)v287, 0x18);
if (v288 != m562) {
m570 = m559;
goto tail69;
} else {
u32 v289 = (u32)At<u8>((void*)v287, 0x1C);
u32 t95 = (u32)(v289 & 0x6u);
if (t95 != 0x2u) {
m570 = m559;
goto tail69;
} else {
if (m561 == 0) {
m570 = m559;
goto tail69;
} else {
u64 v290 = At<u64>((void*)v287, 0x20);
if (v290 == 0) {
m570 = m559;
goto tail69;
} else {
u32 v291 = (u32)At<u16>((void*)m561, 0x8C);
if (((v291 >> 0) & 1) == 0) {
m570 = m559;
goto tail69;
} else {
u32 v292 = (u32)At<u16>((void*)v290, 0x8C);
if (((v292 >> 0) & 1) == 0) {
m570 = m559;
goto tail69;
} else {
u32 v293 = At<u32>((void*)m561, 0x1B8);
u32 v294 = At<u32>((void*)v290, 0x1B8);
if (v293 != v294) {
m570 = m559;
goto tail69;
} else {
u32 v295 = (u32)At<u16>((void*)m561, 0x1BC);
u32 v296 = (u32)At<u16>((void*)v290, 0x1BC);
if (v295 == v296) {
m600 = m568;
m594 = m560;
m599 = m567;
m593 = m559;
goto tail73;
} else {
m570 = m559;
goto tail69;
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
tail69:;
{
u64 v297 = At<u64>((void*)m570, 0x90);
u64 t96 = (u64)(v297 + 0x17C0ull);
u64 v298 = self->mUnk148;
if (v298 == t96) {
m589 = t96;
goto tail72;
} else {
if (v298 != 0) {
u64 v299 = At<u64>((void*)v298, 0x0);  // cold
u64 v300 = At<u64>(loc8, 0x18);  // cold
u64 v301 = At<u64>((void*)v299, 0x8);  // cold
((void (*)(u64, u64, u64))v301)(v298, v300, JUNK_X(2));  // cold
}
m580 = t96;
m581 = v297;
goto tail70;
}
}
tail70:;
{
self->mUnk148 = m580;
u64 v302 = At<u64>(loc8, 0x18);
u64 t97 = (u64)(m581 + 0x1800ull);
self->mUnk158 = t97;
u64 v303 = At<u64>((void*)m581, 0x1820);
self->mUnk160 = v303;
At<u64>((void*)m581, 0x1820) = v302;
u64 v304 = self->mUnk160;
At<u64>((void*)v304, 0x18) = v302;
u64 t98 = (u64)((u8*)m581) + 0x1840ull;
u32 v305 = (u32)At<u8>((void*)t98, 0x0);
if (v305 != 0) {
At<u64>(loc40, 0x0) = v302;  // cold
u64 t99 = (u64)(m581 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t99, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t97;
u64 v306 = At<u64>((void*)m581, 0x1810);
self->mUnk150 = v306;
At<u64>((void*)m581, 0x1810) = v302;
u64 v307 = self->mUnk150;
At<u64>((void*)v307, 0x0) = v302;
}
goto tail71;
}
tail71:;
{
u64 v308 = self->mUnk148;
if (!(v308 == 0)) {
m589 = v308;
goto tail72;
}
goto tail74;
}
tail72:;
{
u64 v309 = At<u64>((void*)m589, 0x0);
u64 v310 = At<u64>(loc8, 0x18);
u64 v311 = At<u64>((void*)v309, 0x10);
((void (*)(u64, u64, u64))v311)(m589, v310, 0x1);
goto tail74;
}
tail73:;
{
if (!((s64)(u64)((u64)m600 + 0x1) < (s64)m599)) {
goto tail144;
}
{
u64 l20 = (u64)((u64)m594 + 0x30);
u64 l21 = (u64)((u64)m600 + 0x1);
for (;;) {
u32 v312 = At<u32>((void*)l20, -0x14);
if (v312 != 0x13CB2CBBu) {
goto tail145;
} else {
u32 v313 = (u32)At<u8>((void*)l20, 0x14);
if (((v313 >> 0) & 1) == 0) {
u32 v314 = (u32)At<u16>((void*)m593, 0x8C);
if (((v314 >> 0) & 1) == 0) {
u64 v315 = At<u64>((void*)m593, 0x90);
u64 t100 = (u64)(v315 + 0x17C0ull);
u64 v316 = self->mUnk148;
u64 m604;
if (v316 == t100) {
m604 = t100;
goto tail147;
} else {
if (v316 != 0) {
u64 v317 = At<u64>((void*)v316, 0x0);  // cold
u64 v318 = At<u64>(loc8, 0x18);  // cold
u64 v319 = At<u64>((void*)v317, 0x8);  // cold
((void (*)(u64, u64, u64))v319)(v316, v318, JUNK_X(2));  // cold
}
self->mUnk148 = t100;
u64 v320 = At<u64>(loc8, 0x18);
u64 t101 = (u64)(v315 + 0x1800ull);
self->mUnk158 = t101;
u64 v321 = At<u64>((void*)v315, 0x1820);
self->mUnk160 = v321;
At<u64>((void*)v315, 0x1820) = v320;
u64 v322 = self->mUnk160;
At<u64>((void*)v322, 0x18) = v320;
u64 t102 = (u64)((u8*)v315) + 0x1840ull;
u32 v323 = (u32)At<u8>((void*)t102, 0x0);
if (v323 != 0) {
At<u64>(loc40, 0x0) = v320;  // cold
u64 t103 = (u64)(v315 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t103, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t101;
u64 v324 = At<u64>((void*)v315, 0x1810);
self->mUnk150 = v324;
At<u64>((void*)v315, 0x1810) = v320;
u64 v325 = self->mUnk150;
At<u64>((void*)v325, 0x0) = v320;
}
u64 v326 = self->mUnk148;
if (v326 == 0) {
break;
} else {
m604 = v326;
goto tail147;
}
}
tail147:;
{
u64 v327 = At<u64>((void*)m604, 0x0);
u64 v328 = At<u64>(loc8, 0x18);
u64 v329 = At<u64>((void*)v327, 0x10);
((void (*)(u64, u64, u64))v329)(m604, v328, 0x1);
break;
}
} else {
u32 v330 = self->mUnk18;
if ((u32)(v330 + 0x1u) == 0) {
u64 v331 = At<u64>((void*)m593, 0x90);
u64 t104 = (u64)(v331 + 0x17C0ull);
u64 v332 = self->mUnk148;
u64 m608;
if (v332 == t104) {
m608 = t104;
goto tail149;
} else {
if (v332 != 0) {
u64 v333 = At<u64>((void*)v332, 0x0);  // cold
u64 v334 = At<u64>(loc8, 0x18);  // cold
u64 v335 = At<u64>((void*)v333, 0x8);  // cold
((void (*)(u64, u64, u64))v335)(v332, v334, JUNK_X(2));  // cold
}
self->mUnk148 = t104;
u64 v336 = At<u64>(loc8, 0x18);
u64 t105 = (u64)(v331 + 0x1800ull);
self->mUnk158 = t105;
u64 v337 = At<u64>((void*)v331, 0x1820);
self->mUnk160 = v337;
At<u64>((void*)v331, 0x1820) = v336;
u64 v338 = self->mUnk160;
At<u64>((void*)v338, 0x18) = v336;
u64 t106 = (u64)((u8*)v331) + 0x1840ull;
u32 v339 = (u32)At<u8>((void*)t106, 0x0);
if (v339 != 0) {
At<u64>(loc40, 0x0) = v336;  // cold
u64 t107 = (u64)(v331 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t107, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t105;
u64 v340 = At<u64>((void*)v331, 0x1810);
self->mUnk150 = v340;
At<u64>((void*)v331, 0x1810) = v336;
u64 v341 = self->mUnk150;
At<u64>((void*)v341, 0x0) = v336;
}
u64 v342 = self->mUnk148;
if (v342 == 0) {
break;
} else {
m608 = v342;
goto tail149;
}
}
tail149:;
{
u64 v343 = At<u64>((void*)m608, 0x0);
u64 v344 = At<u64>(loc8, 0x18);
u64 v345 = At<u64>((void*)v343, 0x10);
((void (*)(u64, u64, u64))v345)(m608, v344, 0x1);
break;
}
} else {
u32 v346 = At<u32>((void*)l20, 0x0);
if ((u32)(v346 + 0x1u) == 0) {
u64 v347 = At<u64>((void*)m593, 0x90);
u64 t108 = (u64)(v347 + 0x17C0ull);
u64 v348 = self->mUnk148;
u64 m612;
if (v348 == t108) {
m612 = t108;
goto tail151;
} else {
if (v348 != 0) {
u64 v349 = At<u64>((void*)v348, 0x0);  // cold
u64 v350 = At<u64>(loc8, 0x18);  // cold
u64 v351 = At<u64>((void*)v349, 0x8);  // cold
((void (*)(u64, u64, u64))v351)(v348, v350, JUNK_X(2));  // cold
}
self->mUnk148 = t108;
u64 v352 = At<u64>(loc8, 0x18);
u64 t109 = (u64)(v347 + 0x1800ull);
self->mUnk158 = t109;
u64 v353 = At<u64>((void*)v347, 0x1820);
self->mUnk160 = v353;
At<u64>((void*)v347, 0x1820) = v352;
u64 v354 = self->mUnk160;
At<u64>((void*)v354, 0x18) = v352;
u64 t110 = (u64)((u8*)v347) + 0x1840ull;
u32 v355 = (u32)At<u8>((void*)t110, 0x0);
if (v355 != 0) {
At<u64>(loc40, 0x0) = v352;  // cold
u64 t111 = (u64)(v347 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t111, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t109;
u64 v356 = At<u64>((void*)v347, 0x1810);
self->mUnk150 = v356;
At<u64>((void*)v347, 0x1810) = v352;
u64 v357 = self->mUnk150;
At<u64>((void*)v357, 0x0) = v352;
}
u64 v358 = self->mUnk148;
if (v358 == 0) {
break;
} else {
m612 = v358;
goto tail151;
}
}
tail151:;
{
u64 v359 = At<u64>((void*)m612, 0x0);
u64 v360 = At<u64>(loc8, 0x18);
u64 v361 = At<u64>((void*)v359, 0x10);
((void (*)(u64, u64, u64))v361)(m612, v360, 0x1);
break;
}
} else {
u64 t112 = (u64)((u64)v330 & 0x1FFFFull);
u64 t113 = (u64)(t112 << 4);
u64 t114 = (u64)((u8*)a1 + 0x570160) + t113;
u64 v362 = At<u64>((void*)t114, 0x0);
u64 m614;
if (v362 == 0) {
goto tail153;  // cold
}
{
u32 v363 = At<u32>((void*)v362, 0x18);
if (v363 != v330) {
goto tail153;  // cold
}
u32 v364 = (u32)At<u8>((void*)v362, 0x1C);
u32 t115 = (u32)(v364 & 0x6u);
if (t115 != 0x2u) {
goto tail153;  // cold
}
u64 v365 = At<u64>((void*)v362, 0x20);
m614 = v365;
goto tail155;
}
tail153:;
{
m614 = 0x0;
}
tail155:;
u64 t116 = (u64)((u64)v346 & 0x1FFFFull);
u64 t117 = (u64)(t116 << 4);
u64 t118 = (u64)((u8*)a1 + 0x570160) + t117;
u64 v366 = At<u64>((void*)t118, 0x0);
if (v366 == 0) {
u64 v367 = At<u64>((void*)m593, 0x90);
u64 t119 = (u64)(v367 + 0x17C0ull);
u64 v368 = self->mUnk148;
u64 m618;
if (v368 == t119) {
m618 = t119;
goto tail156;
} else {
if (v368 != 0) {
u64 v369 = At<u64>((void*)v368, 0x0);  // cold
u64 v370 = At<u64>(loc8, 0x18);  // cold
u64 v371 = At<u64>((void*)v369, 0x8);  // cold
((void (*)(u64, u64, u64))v371)(v368, v370, JUNK_X(2));  // cold
}
self->mUnk148 = t119;
u64 v372 = At<u64>(loc8, 0x18);
u64 t120 = (u64)(v367 + 0x1800ull);
self->mUnk158 = t120;
u64 v373 = At<u64>((void*)v367, 0x1820);
self->mUnk160 = v373;
At<u64>((void*)v367, 0x1820) = v372;
u64 v374 = self->mUnk160;
At<u64>((void*)v374, 0x18) = v372;
u64 t121 = (u64)((u8*)v367) + 0x1840ull;
u32 v375 = (u32)At<u8>((void*)t121, 0x0);
if (v375 != 0) {
At<u64>(loc40, 0x0) = v372;  // cold
u64 t122 = (u64)(v367 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t122, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t120;
u64 v376 = At<u64>((void*)v367, 0x1810);
self->mUnk150 = v376;
At<u64>((void*)v367, 0x1810) = v372;
u64 v377 = self->mUnk150;
At<u64>((void*)v377, 0x0) = v372;
}
u64 v378 = self->mUnk148;
if (v378 == 0) {
break;
} else {
m618 = v378;
goto tail156;
}
}
tail156:;
{
u64 v379 = At<u64>((void*)m618, 0x0);
u64 v380 = At<u64>(loc8, 0x18);
u64 v381 = At<u64>((void*)v379, 0x10);
((void (*)(u64, u64, u64))v381)(m618, v380, 0x1);
break;
}
} else {
u32 v382 = At<u32>((void*)v366, 0x18);
if (v382 != v346) {
u64 v383 = At<u64>((void*)m593, 0x90);
u64 t123 = (u64)(v383 + 0x17C0ull);
u64 v384 = self->mUnk148;
u64 m622;
if (v384 == t123) {
m622 = t123;
goto tail158;
} else {
if (v384 != 0) {
u64 v385 = At<u64>((void*)v384, 0x0);  // cold
u64 v386 = At<u64>(loc8, 0x18);  // cold
u64 v387 = At<u64>((void*)v385, 0x8);  // cold
((void (*)(u64, u64, u64))v387)(v384, v386, JUNK_X(2));  // cold
}
self->mUnk148 = t123;
u64 v388 = At<u64>(loc8, 0x18);
u64 t124 = (u64)(v383 + 0x1800ull);
self->mUnk158 = t124;
u64 v389 = At<u64>((void*)v383, 0x1820);
self->mUnk160 = v389;
At<u64>((void*)v383, 0x1820) = v388;
u64 v390 = self->mUnk160;
At<u64>((void*)v390, 0x18) = v388;
u64 t125 = (u64)((u8*)v383) + 0x1840ull;
u32 v391 = (u32)At<u8>((void*)t125, 0x0);
if (v391 != 0) {
At<u64>(loc40, 0x0) = v388;  // cold
u64 t126 = (u64)(v383 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t126, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t124;
u64 v392 = At<u64>((void*)v383, 0x1810);
self->mUnk150 = v392;
At<u64>((void*)v383, 0x1810) = v388;
u64 v393 = self->mUnk150;
At<u64>((void*)v393, 0x0) = v388;
}
u64 v394 = self->mUnk148;
if (v394 == 0) {
break;
} else {
m622 = v394;
goto tail158;
}
}
tail158:;
{
u64 v395 = At<u64>((void*)m622, 0x0);
u64 v396 = At<u64>(loc8, 0x18);
u64 v397 = At<u64>((void*)v395, 0x10);
((void (*)(u64, u64, u64))v397)(m622, v396, 0x1);
break;
}
} else {
u32 v398 = (u32)At<u8>((void*)v366, 0x1C);
u32 t127 = (u32)(v398 & 0x6u);
if (t127 != 0x2u) {
u64 v399 = At<u64>((void*)m593, 0x90);
u64 t128 = (u64)(v399 + 0x17C0ull);
u64 v400 = self->mUnk148;
u64 m626;
if (v400 == t128) {
m626 = t128;
goto tail160;
} else {
if (v400 != 0) {
u64 v401 = At<u64>((void*)v400, 0x0);  // cold
u64 v402 = At<u64>(loc8, 0x18);  // cold
u64 v403 = At<u64>((void*)v401, 0x8);  // cold
((void (*)(u64, u64, u64))v403)(v400, v402, JUNK_X(2));  // cold
}
self->mUnk148 = t128;
u64 v404 = At<u64>(loc8, 0x18);
u64 t129 = (u64)(v399 + 0x1800ull);
self->mUnk158 = t129;
u64 v405 = At<u64>((void*)v399, 0x1820);
self->mUnk160 = v405;
At<u64>((void*)v399, 0x1820) = v404;
u64 v406 = self->mUnk160;
At<u64>((void*)v406, 0x18) = v404;
u64 t130 = (u64)((u8*)v399) + 0x1840ull;
u32 v407 = (u32)At<u8>((void*)t130, 0x0);
if (v407 != 0) {
At<u64>(loc40, 0x0) = v404;  // cold
u64 t131 = (u64)(v399 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t131, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t129;
u64 v408 = At<u64>((void*)v399, 0x1810);
self->mUnk150 = v408;
At<u64>((void*)v399, 0x1810) = v404;
u64 v409 = self->mUnk150;
At<u64>((void*)v409, 0x0) = v404;
}
u64 v410 = self->mUnk148;
if (v410 == 0) {
break;
} else {
m626 = v410;
goto tail160;
}
}
tail160:;
{
u64 v411 = At<u64>((void*)m626, 0x0);
u64 v412 = At<u64>(loc8, 0x18);
u64 v413 = At<u64>((void*)v411, 0x10);
((void (*)(u64, u64, u64))v413)(m626, v412, 0x1);
break;
}
} else {
if (m614 == 0) {
u64 v414 = At<u64>((void*)m593, 0x90);
u64 t132 = (u64)(v414 + 0x17C0ull);
u64 v415 = self->mUnk148;
u64 m630;
if (v415 == t132) {
m630 = t132;
goto tail162;
} else {
if (v415 != 0) {
u64 v416 = At<u64>((void*)v415, 0x0);  // cold
u64 v417 = At<u64>(loc8, 0x18);  // cold
u64 v418 = At<u64>((void*)v416, 0x8);  // cold
((void (*)(u64, u64, u64))v418)(v415, v417, JUNK_X(2));  // cold
}
self->mUnk148 = t132;
u64 v419 = At<u64>(loc8, 0x18);
u64 t133 = (u64)(v414 + 0x1800ull);
self->mUnk158 = t133;
u64 v420 = At<u64>((void*)v414, 0x1820);
self->mUnk160 = v420;
At<u64>((void*)v414, 0x1820) = v419;
u64 v421 = self->mUnk160;
At<u64>((void*)v421, 0x18) = v419;
u64 t134 = (u64)((u8*)v414) + 0x1840ull;
u32 v422 = (u32)At<u8>((void*)t134, 0x0);
if (v422 != 0) {
At<u64>(loc40, 0x0) = v419;  // cold
u64 t135 = (u64)(v414 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t135, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t133;
u64 v423 = At<u64>((void*)v414, 0x1810);
self->mUnk150 = v423;
At<u64>((void*)v414, 0x1810) = v419;
u64 v424 = self->mUnk150;
At<u64>((void*)v424, 0x0) = v419;
}
u64 v425 = self->mUnk148;
if (v425 == 0) {
break;
} else {
m630 = v425;
goto tail162;
}
}
tail162:;
{
u64 v426 = At<u64>((void*)m630, 0x0);
u64 v427 = At<u64>(loc8, 0x18);
u64 v428 = At<u64>((void*)v426, 0x10);
((void (*)(u64, u64, u64))v428)(m630, v427, 0x1);
break;
}
} else {
u64 v429 = At<u64>((void*)v366, 0x20);
if (v429 == 0) {
u64 v430 = At<u64>((void*)m593, 0x90);
u64 t136 = (u64)(v430 + 0x17C0ull);
u64 v431 = self->mUnk148;
u64 m634;
if (v431 == t136) {
m634 = t136;
goto tail164;
} else {
if (v431 != 0) {
u64 v432 = At<u64>((void*)v431, 0x0);  // cold
u64 v433 = At<u64>(loc8, 0x18);  // cold
u64 v434 = At<u64>((void*)v432, 0x8);  // cold
((void (*)(u64, u64, u64))v434)(v431, v433, JUNK_X(2));  // cold
}
self->mUnk148 = t136;
u64 v435 = At<u64>(loc8, 0x18);
u64 t137 = (u64)(v430 + 0x1800ull);
self->mUnk158 = t137;
u64 v436 = At<u64>((void*)v430, 0x1820);
self->mUnk160 = v436;
At<u64>((void*)v430, 0x1820) = v435;
u64 v437 = self->mUnk160;
At<u64>((void*)v437, 0x18) = v435;
u64 t138 = (u64)((u8*)v430) + 0x1840ull;
u32 v438 = (u32)At<u8>((void*)t138, 0x0);
if (v438 != 0) {
At<u64>(loc40, 0x0) = v435;  // cold
u64 t139 = (u64)(v430 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t139, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t137;
u64 v439 = At<u64>((void*)v430, 0x1810);
self->mUnk150 = v439;
At<u64>((void*)v430, 0x1810) = v435;
u64 v440 = self->mUnk150;
At<u64>((void*)v440, 0x0) = v435;
}
u64 v441 = self->mUnk148;
if (v441 == 0) {
break;
} else {
m634 = v441;
goto tail164;
}
}
tail164:;
{
u64 v442 = At<u64>((void*)m634, 0x0);
u64 v443 = At<u64>(loc8, 0x18);
u64 v444 = At<u64>((void*)v442, 0x10);
((void (*)(u64, u64, u64))v444)(m634, v443, 0x1);
break;
}
} else {
u32 v445 = (u32)At<u16>((void*)m614, 0x8C);
if (((v445 >> 0) & 1) == 0) {
u64 v446 = At<u64>((void*)m593, 0x90);
u64 t140 = (u64)(v446 + 0x17C0ull);
u64 v447 = self->mUnk148;
u64 m638;
if (v447 == t140) {
m638 = t140;
goto tail166;
} else {
if (v447 != 0) {
u64 v448 = At<u64>((void*)v447, 0x0);  // cold
u64 v449 = At<u64>(loc8, 0x18);  // cold
u64 v450 = At<u64>((void*)v448, 0x8);  // cold
((void (*)(u64, u64, u64))v450)(v447, v449, JUNK_X(2));  // cold
}
self->mUnk148 = t140;
u64 v451 = At<u64>(loc8, 0x18);
u64 t141 = (u64)(v446 + 0x1800ull);
self->mUnk158 = t141;
u64 v452 = At<u64>((void*)v446, 0x1820);
self->mUnk160 = v452;
At<u64>((void*)v446, 0x1820) = v451;
u64 v453 = self->mUnk160;
At<u64>((void*)v453, 0x18) = v451;
u64 t142 = (u64)((u8*)v446) + 0x1840ull;
u32 v454 = (u32)At<u8>((void*)t142, 0x0);
if (v454 != 0) {
At<u64>(loc40, 0x0) = v451;  // cold
u64 t143 = (u64)(v446 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t143, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t141;
u64 v455 = At<u64>((void*)v446, 0x1810);
self->mUnk150 = v455;
At<u64>((void*)v446, 0x1810) = v451;
u64 v456 = self->mUnk150;
At<u64>((void*)v456, 0x0) = v451;
}
u64 v457 = self->mUnk148;
if (v457 == 0) {
break;
} else {
m638 = v457;
goto tail166;
}
}
tail166:;
{
u64 v458 = At<u64>((void*)m638, 0x0);
u64 v459 = At<u64>(loc8, 0x18);
u64 v460 = At<u64>((void*)v458, 0x10);
((void (*)(u64, u64, u64))v460)(m638, v459, 0x1);
break;
}
} else {
u32 v461 = (u32)At<u16>((void*)v429, 0x8C);
if (((v461 >> 0) & 1) == 0) {
u64 v462 = At<u64>((void*)m593, 0x90);
u64 t144 = (u64)(v462 + 0x17C0ull);
u64 v463 = self->mUnk148;
u64 m642;
if (v463 == t144) {
m642 = t144;
goto tail168;
} else {
if (v463 != 0) {
u64 v464 = At<u64>((void*)v463, 0x0);  // cold
u64 v465 = At<u64>(loc8, 0x18);  // cold
u64 v466 = At<u64>((void*)v464, 0x8);  // cold
((void (*)(u64, u64, u64))v466)(v463, v465, JUNK_X(2));  // cold
}
self->mUnk148 = t144;
u64 v467 = At<u64>(loc8, 0x18);
u64 t145 = (u64)(v462 + 0x1800ull);
self->mUnk158 = t145;
u64 v468 = At<u64>((void*)v462, 0x1820);
self->mUnk160 = v468;
At<u64>((void*)v462, 0x1820) = v467;
u64 v469 = self->mUnk160;
At<u64>((void*)v469, 0x18) = v467;
u64 t146 = (u64)((u8*)v462) + 0x1840ull;
u32 v470 = (u32)At<u8>((void*)t146, 0x0);
if (v470 != 0) {
At<u64>(loc40, 0x0) = v467;  // cold
u64 t147 = (u64)(v462 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t147, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t145;
u64 v471 = At<u64>((void*)v462, 0x1810);
self->mUnk150 = v471;
At<u64>((void*)v462, 0x1810) = v467;
u64 v472 = self->mUnk150;
At<u64>((void*)v472, 0x0) = v467;
}
u64 v473 = self->mUnk148;
if (v473 == 0) {
break;
} else {
m642 = v473;
goto tail168;
}
}
tail168:;
{
u64 v474 = At<u64>((void*)m642, 0x0);
u64 v475 = At<u64>(loc8, 0x18);
u64 v476 = At<u64>((void*)v474, 0x10);
((void (*)(u64, u64, u64))v476)(m642, v475, 0x1);
break;
}
} else {
u32 v477 = At<u32>((void*)m614, 0x1B8);
u32 v478 = At<u32>((void*)v429, 0x1B8);
if (v477 != v478) {
u64 v479 = At<u64>((void*)m593, 0x90);
u64 t148 = (u64)(v479 + 0x17C0ull);
u64 v480 = self->mUnk148;
u64 m646;
if (v480 == t148) {
m646 = t148;
goto tail170;
} else {
if (v480 != 0) {
u64 v481 = At<u64>((void*)v480, 0x0);  // cold
u64 v482 = At<u64>(loc8, 0x18);  // cold
u64 v483 = At<u64>((void*)v481, 0x8);  // cold
((void (*)(u64, u64, u64))v483)(v480, v482, JUNK_X(2));  // cold
}
self->mUnk148 = t148;
u64 v484 = At<u64>(loc8, 0x18);
u64 t149 = (u64)(v479 + 0x1800ull);
self->mUnk158 = t149;
u64 v485 = At<u64>((void*)v479, 0x1820);
self->mUnk160 = v485;
At<u64>((void*)v479, 0x1820) = v484;
u64 v486 = self->mUnk160;
At<u64>((void*)v486, 0x18) = v484;
u64 t150 = (u64)((u8*)v479) + 0x1840ull;
u32 v487 = (u32)At<u8>((void*)t150, 0x0);
if (v487 != 0) {
At<u64>(loc40, 0x0) = v484;  // cold
u64 t151 = (u64)(v479 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t151, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t149;
u64 v488 = At<u64>((void*)v479, 0x1810);
self->mUnk150 = v488;
At<u64>((void*)v479, 0x1810) = v484;
u64 v489 = self->mUnk150;
At<u64>((void*)v489, 0x0) = v484;
}
u64 v490 = self->mUnk148;
if (v490 == 0) {
break;
} else {
m646 = v490;
goto tail170;
}
}
tail170:;
{
u64 v491 = At<u64>((void*)m646, 0x0);
u64 v492 = At<u64>(loc8, 0x18);
u64 v493 = At<u64>((void*)v491, 0x10);
((void (*)(u64, u64, u64))v493)(m646, v492, 0x1);
break;
}
} else {
u32 v494 = (u32)At<u16>((void*)m614, 0x1BC);
u32 v495 = (u32)At<u16>((void*)v429, 0x1BC);
if (v494 == v495) {
goto tail145;
} else {
u64 v496 = At<u64>((void*)m593, 0x90);
u64 t152 = (u64)(v496 + 0x17C0ull);
u64 v497 = self->mUnk148;
u64 m650;
if (v497 == t152) {
m650 = t152;
goto tail172;
} else {
if (v497 != 0) {
u64 v498 = At<u64>((void*)v497, 0x0);  // cold
u64 v499 = At<u64>(loc8, 0x18);  // cold
u64 v500 = At<u64>((void*)v498, 0x8);  // cold
((void (*)(u64, u64, u64))v500)(v497, v499, JUNK_X(2));  // cold
}
self->mUnk148 = t152;
u64 v501 = At<u64>(loc8, 0x18);
u64 t153 = (u64)(v496 + 0x1800ull);
self->mUnk158 = t153;
u64 v502 = At<u64>((void*)v496, 0x1820);
self->mUnk160 = v502;
At<u64>((void*)v496, 0x1820) = v501;
u64 v503 = self->mUnk160;
At<u64>((void*)v503, 0x18) = v501;
u64 t154 = (u64)((u8*)v496) + 0x1840ull;
u32 v504 = (u32)At<u8>((void*)t154, 0x0);
if (v504 != 0) {
At<u64>(loc40, 0x0) = v501;  // cold
u64 t155 = (u64)(v496 + 0x1848ull);  // cold
At<u32>(loc40, 0x8) = 0x2;  // cold
Fn_7100B211C4(t155, (loc40 + 0x0), JUNK_X(2));  // cold
} else {
self->mUnk140 = t153;
u64 v505 = At<u64>((void*)v496, 0x1810);
self->mUnk150 = v505;
At<u64>((void*)v496, 0x1810) = v501;
u64 v506 = self->mUnk150;
At<u64>((void*)v506, 0x0) = v501;
}
u64 v507 = self->mUnk148;
if (v507 == 0) {
break;
} else {
m650 = v507;
goto tail172;
}
}
tail172:;
{
u64 v508 = At<u64>((void*)m650, 0x0);
u64 v509 = At<u64>(loc8, 0x18);
u64 v510 = At<u64>((void*)v508, 0x10);
((void (*)(u64, u64, u64))v510)(m650, v509, 0x1);
break;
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
}
}
}
} else {
goto tail145;
}
}
tail145:;
{
if ((s64)(u64)((u64)l21 + 0x1) < (s64)m599) {
u64 nl20 = (u64)((u64)l20 + 0x30);
u64 nl21 = (u64)((u64)l21 + 0x1);
l20 = nl20;
l21 = nl21;
continue;
} else {
goto tail144;
}
}
}
goto tail175;
}
tail144:;
{
}
tail175:;
goto tail74;
}
tail74:;
{
At<u32>(loc40, 0x0) = 0x0;
At<u8>(loc40, 0x4) = 0x0;
At<u32>(loc40, 0x8) = 0x0;
At<u64>(loc40, 0x90) = 0x0;
At<u64>(loc40, 0x98) = 0x0;
At<void*>(loc40, 0xA0) = (loc40 + 0xC);
u64 r123 = Fn_71000AA230(self, a1, 0x13CB2CBB, (loc40 + 0x0));
u64 v511 = self->mUnk30;
u32 v512 = (u32)At<u8>((void*)v511, 0x80);
u32 v513 = At<u32>(loc40, 0x0);
if (!(v512 != 0)) {
u32 v514 = self->mUnk288;
u32 t156 = (u32)(v514 + v513);
u32 v515 = self->mUnk10C;
if (!(v515 >= t156)) {
u64 t157 = (u64)((u64)((s64)(u64)((u64)t156 << 32) >> 32) << 3);
u64 r124 = Fn__ZnamPKcPv(t157, G_71013B3A56, 0x0);
u64 v516 = self->mUnk110;
u64 v517 = (u64)(s32)self->mUnk108;
u64 m668;
if ((u32)v517 != 0) {
u64 t158 = (u64)(v517 << 3);
u64 l22 = v516;
u64 l23 = t158;
u64 l24 = r124;
for (;;) {
u64 v518 = At<u64>((void*)l22, 0x0);
u64 t159 = (u64)(l23 - 0x8ull);
At<u64>((void*)l22, 0x0) = 0x0;
At<u64>((void*)l24, 0x0) = v518;
if (l23 != 0x8ull) {
u64 nl22 = (u64)((u64)l22 + 0x8);
u64 nl23 = t159;
u64 nl24 = (u64)((u64)l24 + 0x8);
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
} else {
break;
}
}
u64 v519 = self->mUnk110;
u64 v520 = (u64)(s32)self->mUnk108;
if (!((u32)v520 == 0)) {
u64 t160 = (u64)(v520 << 3);
u64 l25 = v519;
u64 l26 = t160;
for (;;) {
u64 v521 = At<u64>((void*)l25, 0x0);
u64 m667;
if (v521 != 0) {
At<u64>((void*)l25, 0x0) = 0x0;
u64 v522 = At<u64>((void*)v521, 0x0);
u64 v523 = At<u64>((void*)v522, 0x8);
u64 r125 = ((u64 (*)(u64))v523)(v521);
m667 = r125;
} else {
m667 = v521;
}
m674 = l25;
m676 = l26;
m672 = m667;
m673 = r124;
m675 = t156;
goto tail75;
}
}
m668 = v519;
} else {
m668 = v516;
}
m685 = m668;
m684 = r124;
m686 = t156;
m683 = r124;
goto tail76;
}
}
m700 = v513;
m695 = r123;
goto tail78;
}
tail75:;
{
u64 t161 = (u64)(m676 - 0x8ull);
u64 m680;
if (m676 != 0x8ull) {
u64 m678;
u64 l27 = m672;
u64 l28 = (u64)((u64)m674 + 0x8);
u64 l29 = t161;
for (;;) {
u64 v524 = At<u64>((void*)l28, 0x0);
u64 m677;
if (v524 != 0) {
At<u64>((void*)l28, 0x0) = 0x0;
u64 v525 = At<u64>((void*)v524, 0x0);
u64 v526 = At<u64>((void*)v525, 0x8);
u64 r126 = ((u64 (*)(u64))v526)(v524);
m677 = r126;
} else {
m677 = v524;
}
u64 t162 = (u64)(l29 - 0x8ull);
if (l29 != 0x8ull) {
u64 nl27 = m677;
u64 nl28 = (u64)((u64)l28 + 0x8);
u64 nl29 = t162;
l27 = nl27;
l28 = nl28;
l29 = nl29;
continue;
} else {
m678 = m677;
break;
}
}
m680 = m678;
} else {
m680 = m672;
}
u64 v527 = self->mUnk110;
m685 = v527;
m684 = m673;
m686 = m675;
m683 = m680;
goto tail76;
}
tail76:;
{
u64 m689;
if (m685 != 0) {
u64 v528 = At<u64>(G_710182C348, 0x10);
u64 v529 = At<u64>(G_710182C348, 0);
u64 t163 = (u64)(m685 - v529);
u64 t164 = (u64)(t163 >> 17);
u64 t165 = (u64)(t164 & 0x7FFFFFFFFFF8ull);
u64 t166 = (u64)((u8*)v528) + t165;
u64 v530 = At<u64>((void*)t166, 0x0);
u64 v531 = At<u64>(G_710182C348, 0x20);
u64 t167 = (u64)((v530 == 0x0ull) ? v531 : v530);
u64 m688;
if (t167 == 0) {
m688 = t167;
} else {
u64 v532 = At<u64>((void*)t167, 0x0);
u64 v533 = At<u64>((void*)v532, 0x30);
u64 r127 = ((u64 (*)(u64, u64))v533)(t167, m685);
m688 = r127;
}
m689 = m688;
} else {
m689 = m683;
}
m691 = m684;
m693 = m686;
m690 = m689;
goto tail77;
}
tail77:;
{
u32 v534 = At<u32>(loc40, 0x0);
self->mUnk110 = m691;
self->mUnk10C = m693;
m700 = v534;
m695 = m690;
goto tail78;
}
tail78:;
{
u64 m708;
if (m700 == 0) {
m708 = m695;
} else {
u64 v535 = At<u64>(loc40, 0xA0);
u64 t168 = (u64)(s32)m700;
u64 t169 = (u64)(t168 << 2);
u64 m705;
u64 l30 = m695;
u64 l31 = v535;
u64 l32 = t169;
for (;;) {
u32 v536 = At<u32>((void*)l31, 0x0);
u64 r128 = Fn_71004D34C4(self, a1, (u64)v536);
u64 t170 = (u64)(l32 - 0x4ull);
if (l32 != 0x4ull) {
u64 nl30 = r128;
u64 nl31 = (u64)((u64)l31 + 0x4);
u64 nl32 = t170;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
m705 = r128;
break;
}
}
m708 = m705;
}
m711 = m708;
goto tail79;
}
tail79:;
{
u64 v537 = (u64)(s32)self->mUnk288;
u64 m723;
if ((u32)v537 != 0) {
u64 v538 = self->mUnk290;  // cold
u64 t171 = (u64)(v537 << 2);  // cold
u64 m720;  // cold
u64 l33 = m711;  // cold
u64 l34 = v538;  // cold
u64 l35 = t171;  // cold
for (;;) {  // cold
u32 v539 = At<u32>((void*)l34, 0x0);  // cold
u64 r129 = Fn_71004D34C4(self, a1, (u64)v539);  // cold
u64 t172 = (u64)(l35 - 0x4ull);  // cold
if (l35 == 0x4ull) {  // cold
m720 = r129;  // cold
break;
} else {
u64 nl33 = r129;  // cold
u64 nl34 = (u64)((u64)l34 + 0x4);  // cold
u64 nl35 = t172;  // cold
l33 = nl33;  // cold
l34 = nl34;  // cold
l35 = nl35;  // cold
continue;
}
}
m723 = m720;  // cold
} else {
m723 = m711;
}
m726 = m723;
goto tail80;
}
tail80:;
{
u64 v540 = At<u64>(loc40, 0x98);
u64 m733;
if (v540 != 0) {
u64 v541 = At<u64>(G_710182C348, 0x10);
u64 v542 = At<u64>(G_710182C348, 0);
u64 t173 = (u64)(v540 - v542);
u64 t174 = (u64)(t173 >> 17);
u64 t175 = (u64)(t174 & 0x7FFFFFFFFFF8ull);
u64 t176 = (u64)((u8*)v541) + t175;
u64 v543 = At<u64>((void*)t176, 0x0);
u64 v544 = At<u64>(G_710182C348, 0x20);
u64 t177 = (u64)((v543 == 0x0ull) ? v544 : v543);
u64 m731;
if (t177 == 0) {
m731 = t177;
} else {
u64 v545 = At<u64>((void*)t177, 0x0);
u64 v546 = At<u64>((void*)v545, 0x30);
u64 r130 = ((u64 (*)(u64, u64))v546)(t177, v540);
m731 = r130;
}
m733 = m731;
} else {
m733 = m726;
}
m735 = m733;
goto tail81;
}
tail81:;
m741 = m735;
}
return m741;
}
