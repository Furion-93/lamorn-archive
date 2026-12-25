// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_710099E640[] __asm__("g_710099E640");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71019C6E78[] __asm__("g_71019C6E78") __attribute__((aligned(8)));
extern u8 G_71019C7150[] __asm__("g_71019C7150") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
Pair2 Fn_710019FB2C(u64, u64, void*, void*, void*, u64, u64, f32) __asm__("Fn_710019FB2C");
Result Fn_71001C4968(void*, u32, void*, u32, f32, f32, f32) __asm__("Fn_71001C4968");
Pair2 Fn_7100229D84(void*, void*, void*, u32) __asm__("Fn_7100229D84");
f32 Fn_710022A250(void*, void*, void*, void*, f32, f32) __asm__("Fn_710022A250");
void Fn_710022AB80(u64, void*, void*, void*, void*, void*, f32) __asm__("Fn_710022AB80");
Pair2 Fn_710022B640(u64) __asm__("Fn_710022B640");
Result Fn_710022B660(u64, void*, void*, void*, u32, void*, f32, f32) __asm__("Fn_710022B660");
Result Fn_710022D414(void*, u64) __asm__("Fn_710022D414");
void Fn_710029D588(void*, void*, u64) __asm__("Fn_710029D588");
Pair2 Fn_71002A12EC(u64, void*) __asm__("Fn_71002A12EC");
Pair2 Fn_71002A1370(void*, void*) __asm__("Fn_71002A1370");
Pair2 Fn_71002A2490(u64, void*, void*, u64, void*, void*) __asm__("Fn_71002A2490");
u64 Fn_71002A2D70(void*, u64, void*, void*, void*) __asm__("Fn_71002A2D70");
void Fn_71002CEDF4(u64, void*, void*) __asm__("Fn_71002CEDF4");
void Fn_71002CEEA0(u64, void*, void*, u32) __asm__("Fn_71002CEEA0");
Pair2 Fn_71002DB3D0(void*, void*) __asm__("Fn_71002DB3D0");
u64 Fn_7100309F94(u64, void*, void*, void*, f32) __asm__("Fn_7100309F94");
u64 Fn_710030A084(u64, void*, void*, void*, f32) __asm__("Fn_710030A084");
void Fn_710057726C(u64, u64, void*, u32, f32) __asm__("Fn_710057726C");
Result Fn_7100888FF0(u64, void*, void*, u32, f32, f32) __asm__("Fn_7100888FF0");
Pair2 Fn_Get229994(void*, void*, void*, u64) __asm__("_Z9Get229994P9Obj229994PhS1_");
u64 Fn_IdRegistry_Find(u64, s32) __asm__("_ZN10IdRegistry4FindEi");
Result Fn_Init22A084(void*, void*, void*) __asm__("_Z10Init22A084P9Obj22A084PhS1_");
u64 Fn_Init22A744(void*, void*, void*) __asm__("_Z10Init22A744P9Obj22A744PhS1_");
Result Fn_Init85B17C(void*, u32, void*, u32) __asm__("_Z10Init85B17CP9Obj85B17CjPhj");
Floats4f Fn_Owner506DAC_ToLocal(u64, void*) __asm__("_ZNK11Owner506DAC7ToLocalERK11Vec3_506DAC");
f32 Fn_ParamSize2A1930(void*, u64, s32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
void Fn_ResetBuffers29DA70(void*) __asm__("_Z18ResetBuffers29DA70P15BufferSet29DA70");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj22724C {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
u32 mUnk18;  // 0x18
u32 mUnk1C;  // 0x1C
u8 mPad20[0x30];
u8 mUnk50;  // 0x50
u8 mPad51[0x23];
u8 mUnk74;  // 0x74
u8 mPad75[0x1B];
u8 mUnk90;  // 0x90
u8 mPad91[0x13];
u8 mUnkA4;  // 0xA4
u8 mPadA5[0xF];
u8 mUnkB4;  // 0xB4
u8 mPadB5[0x3];
u32 mUnkB8;  // 0xB8
u8 mUnkBC;  // 0xBC
u8 mPadBD[0x3];
u32 mUnkC0;  // 0xC0
u32 mUnkC4;  // 0xC4
u32 mUnkC8;  // 0xC8
u8 mPadCC[0x10];
u32 mUnkDC;  // 0xDC
u8 mUnkE0;  // 0xE0
u8 mPadE1[0x3];
u32 mUnkE4;  // 0xE4
};

void Init22724C(Obj22724C* self, u8* a1);

// 0x710022724C
void Init22724C(Obj22724C* self, u8* a1) {
alignas(16) u8 locA0[0x490];
alignas(4) u8 loc74[0x2C];
alignas(16) u8 loc0[0x74];
u32 v0 = self->mUnkC8;
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
u64 v1 = At<u64>((void*)t2, 0x0);
u64 v2 = At<u64>((void*)v1, 0x0);
u64 v3 = At<u64>((void*)v2, 0x10);
u64 r0 = ((u64 (*)(u64))v3)(v1);
u64 v4 = At<u64>((void*)v1, 0xA8);
u32 v5 = At<u32>((void*)v4, 0x10);
u32 v6 = (u32)At<u8>((void*)v4, 0xD11);
if (!(v6 == 0)) {
u32 v7 = (u32)self->mUnk90;
u32 t3 = (u32)(v7 | 0x4u);
self->mUnk90 = (u8)t3;
}
u32 v8 = self->mUnkC4;
u64 m16;
u64 m5;
u64 m14;
if ((u32)(v8 + 0x1u) == 0) {
m5 = r0;
goto tail0;
}
{
u64 t4 = (u64)((u64)v8 & 0x1FFFFull);
u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
u64 v9 = At<u64>((void*)t6, 0x0);
if (v9 == 0) {
m5 = r0;
goto tail0;
}
u32 v10 = At<u32>((void*)v9, 0x18);
if (v10 != v8) {
m5 = r0;
goto tail0;
}
u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
u32 t7 = (u32)(v11 & 0x6u);
if (t7 != 0x2u) {
m5 = r0;
goto tail0;
}
u64 v12 = At<u64>((void*)v9, 0x0);
u64 v13 = At<u64>((void*)v12, 0x10);
u64 r1 = ((u64 (*)(u64))v13)(v9);
if ((u32)r1 != 0xD5DCB013u) {
m5 = r1;
goto tail0;
}
m16 = v9;
m14 = r1;
goto tail2;
}
tail0:;
{
m16 = 0x0;
m14 = m5;
}
tail2:;
u32 v14 = At<u32>((void*)m16, 0x204);
u32 m52;
if ((u32)(v14 + 0x1u) != 0) {
m52 = v14;
} else {
u64 v15 = (u64)(s32)At<u32>((void*)m16, 0x108);
u32 m44;
if (!((u32)v15 != 0)) {
goto tail3;
}
{
u64 v16 = At<u64>((void*)m16, 0x1C8);
u64 t8 = (u64)(v16 + (v15 << 5));
u32 m27;
u64 l0 = m14;
u64 l1 = t8;
for (;;) {
u64 v17 = At<u64>((void*)m16, 0x1C8);
if (l1 == v17) {
goto tail3;
} else {
u64 v18 = At<u64>((void*)l1, -0x20);
u64 v19 = At<u64>((void*)l1, -0x18);
u64 v20 = At<u64>((void*)l1, -0x10);
u64 t9 = (u64)(v18 + (u64)((s64)v20 >> 1));
u64 m19;
if ((((u32)v20 >> 0) & 1) == 0) {
m19 = v19;
} else {
u64 v21 = At<u64>((void*)t9, 0x0);
u64 t10 = (u64)((u8*)v21) + v19;
u64 v22 = At<u64>((void*)t10, 0x0);
m19 = v22;
}
u64 r2 = ((u64 (*)(u64, void*))m19)(t9, a1);
if ((u32)((u32)r2 + 0x1u) != 0) {
m27 = (u32)r2;
break;
} else {
u64 nl0 = r2;
u64 nl1 = (u64)((u64)l1 - 0x20);
l0 = nl0;
l1 = nl1;
continue;
}
}
}
m44 = m27;
goto tail4;
}
tail3:;
{
u32 v23 = At<u32>((void*)m16, 0xC0);
u64 t11 = (u64)((u64)v23 & 0x1FFFFull);
u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
u64 v24 = At<u64>((void*)t13, 0x0);
u64 v25 = At<u64>((void*)v24, 0x0);
u64 v26 = At<u64>((void*)v25, 0x10);
((void (*)(u64))v26)(v24);
u32 v27 = At<u32>((void*)v24, 0x120);
m44 = v27;
}
tail4:;
m52 = m44;
}
u32 v28 = At<u32>((void*)m16, 0xB8);
u64 t14 = (u64)((u64)v28 & 0x1FFFFull);
u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
u64 v29 = At<u64>((void*)t16, 0x0);
u64 v30 = At<u64>((void*)v29, 0x0);
u64 v31 = At<u64>((void*)v30, 0x10);
Floats4f r4 = ((Floats4f (*)(u64))v31)(v29);
u32 v32 = self->mUnk18;
u64 v33 = At<u64>((void*)v29, 0xA8);
if (v32 != m52) {
if (((u32)(m52 + 0x1u) == 0) ? (u32)(v32 + 0x1u) != 0 : 0) {
Fn_ResetBuffers29DA70((u8*)self + 0x18);
}
self->mUnk18 = m52;
}
u32 v34 = (u32)self->mUnk90;
u32 m68;
if (((u32)(m52 + 0x1u) != 0) ? v34 == 0x0u : 1) {
m68 = m52;
} else {
Fn_710029D588((u8*)self + 0x18, a1, v33);
u32 v35 = self->mUnk18;
m68 = v35;
}
u32 v36 = (u32)At<u8>((void*)v4, 0xD11);
if (!(v36 == 0)) {
if ((u32)(m68 + 0x1u) != 0) {
u32 v37 = self->mUnk1C;
if (!((u32)(v37 + 0x1u) == 0)) {
u64 v38 = At<u64>((void*)v4, 0x8);
At<u32>((void*)v4, 0x10) = v37;
if (!(v38 == 0)) {
At<u32>((void*)v38, 0x8) = v37;
}
}
}
}
At<u32>(loc0, 0x70) = v5;
u32 v39 = (u32)self->mUnkA4;
u32 m100;
if (v39 != 0) {
u64 v40 = self->mUnk08;
u32 v41 = (u32)At<u8>((void*)v40, 0xA6);
u32 m91;
if (v41 == 0) {
goto tail5;
}
{
u32 v42 = self->mUnkC8;
u64 t17 = (u64)((u64)v42 & 0x1FFFFull);
u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
u64 v43 = At<u64>((void*)t19, 0x0);
u64 v44 = At<u64>((void*)v43, 0x0);
u64 v45 = At<u64>((void*)v44, 0x10);
((void (*)(u64))v45)(v43);
u64 v46 = At<u64>((void*)v43, 0xA8);
u32 v47 = (u32)At<u8>((void*)v46, 0xD11);
if (v47 == 0) {
goto tail5;
}
u32 v48 = (u32)self->mUnk74;
if (!(v48 == 0)) {
goto tail5;
}
m91 = v48;
goto tail7;
}
tail5:;
{
u32 v49 = self->mUnkC4;
u64 t20 = (u64)((u64)v49 & 0x1FFFFull);
u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
u64 v50 = At<u64>((void*)t22, 0x0);
u64 v51 = At<u64>((void*)v50, 0x0);
u64 v52 = At<u64>((void*)v51, 0x10);
((void (*)(u64))v52)(v50);
f32 v53 = At<f32>((void*)v50, 0x210);
u32 t23 = (u32)((v53 > 0.0f) ? 0x5u : 0x3u);
m91 = t23;
}
tail7:;
m100 = m91;
} else {
m100 = v39;
}
self->mUnkE4 = m100;
u32 v54 = self->mUnkC4;
u64 t24 = (u64)((u64)v54 & 0x1FFFFull);
u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
u64 v55 = At<u64>((void*)t26, 0x0);
u64 v56 = At<u64>((void*)v55, 0x0);
u64 v57 = At<u64>((void*)v56, 0x10);
Pair2 p9 = ((Pair2 (*)(u64, f32))v57)(v55, JUNK_S(0));
u64 r9 = p9.x;
u64 y9 = p9.y;
u32 v58 = (u32)At<u8>((void*)v55, 0x237);
u32 v59 = (u32)self->mUnkE0;
u32 t27 = (u32)(v59 | v58);
u64 m133;
u64 m144;
void* m163;
void* m162;
void* m158;
f32 m184;
f32 m179;
f32 m185;
f32 m198;
f32 m199;
f32 m201;
f32 m202;
u64 m194;
u64 m213;
u64 m232;
u64 m187;
u64 m225;
u64 m244;
u64 m263;
u64 m284;
u64 m335;
u32 m293;
u32 m333;
u32 m353;
u32 m373;
u32 m391;
u32 m410;
u32 m411;
f32 m364;
f32 m401;
u64 m442;
u64 m465;
u64 m269;
u64 m290;
u64 m330;
u64 m350;
u64 m370;
u64 m388;
u64 m407;
u64 m441;
u64 m461;
u64 m292;
u64 m332;
u64 m352;
u64 m372;
u64 m390;
u64 m409;
u64 m443;
u64 m463;
u64 m479;
u64 m327;
u64 m347;
u64 m367;
u64 m404;
u64 m474;
void* m500;
u64 m498;
u64 m516;
u64 m533;
u64 m559;
u64 m550;
u64 m551;
u64 m558;
u64 m574;
u64 m620;
u64 m556;
u64 m580;
u64 m601;
u64 m622;
u64 m652;
f32 m666;
f32 m674;
f32 m688;
f32 m689;
f32 m694;
f32 m695;
f64 m493;
f64 m528;
f64 m547;
f64 m571;
f64 m592;
f64 m613;
f64 m647;
f64 m675;
f64 m697;
f64 m719;
f32 m736;
f32 m321;
f32 m340;
f32 m359;
f32 m379;
f32 m396;
f32 m431;
f32 m451;
f32 m468;
f32 m488;
f32 m523;
f32 m542;
f32 m566;
f32 m587;
f32 m608;
f32 m642;
f32 m669;
f32 m691;
f32 m713;
f32 m739;
f32 m278;
f32 m322;
f32 m342;
f32 m361;
f32 m381;
f32 m398;
f32 m433;
f32 m453;
f32 m470;
f32 m490;
f32 m525;
f32 m544;
f32 m568;
f32 m589;
f32 m610;
f32 m644;
f32 m671;
f32 m693;
f32 m715;
f32 m741;
u64 m684;
u64 m706;
u64 m728;
u64 m750;
f32 m489;
f32 m524;
f32 m543;
f32 m567;
f32 m588;
f32 m609;
f32 m643;
f32 m670;
f32 m692;
f32 m714;
f32 m740;
u64 m497;
u64 m532;
u64 m555;
u64 m579;
u64 m600;
u64 m621;
u64 m651;
u64 m683;
u64 m705;
u64 m727;
u64 m749;
u64 m499;
u64 m534;
u64 m557;
u64 m581;
u64 m602;
u64 m623;
u64 m653;
u64 m685;
u64 m707;
u64 m729;
u64 m751;
u64 m781;
f32 m772;
f32 m752;
f32 m784;
u32 m768;
u32 m800;
u64 m766;
u64 m780;
u64 m798;
u64 m820;
f32 m806;
u64 m494;
u64 m529;
u64 m548;
u64 m572;
u64 m593;
u64 m614;
u64 m762;
u64 m746;
u64 m776;
u64 m794;
u64 m812;
u64 m779;
u64 m797;
u64 m819;
u64 m821;
f64 m745;
f64 m761;
f64 m775;
f64 m793;
f64 m811;
f32 m755;
f32 m771;
f32 m787;
f32 m805;
f32 m757;
f32 m773;
f32 m789;
f32 m807;
u64 m515;
u64 m1087;
u32 m1090;
u64 m1089;
u64 m1109;
u64 m1134;
u64 m328;
u64 m348;
u64 m368;
u64 m405;
u64 m475;
u64 m495;
u64 m513;
u64 m530;
u64 m549;
u64 m573;
u64 m594;
u64 m615;
u64 m763;
u64 m747;
u64 m777;
u64 m795;
u64 m813;
u64 m1081;
u64 m1123;
u64 m1133;
f32 m471;
f32 m1120;
f32 m320;
f32 m339;
f32 m358;
f32 m378;
f32 m395;
f32 m430;
f32 m450;
f32 m467;
f32 m487;
f32 m505;
f32 m522;
f32 m541;
f32 m565;
f32 m586;
f32 m607;
f32 m641;
f32 m668;
f32 m690;
f32 m712;
f32 m738;
f32 m754;
f32 m770;
f32 m786;
f32 m804;
f32 m1072;
f32 m1113;
f32 m508;
f32 m1075;
f32 m1117;
f32 m1157;
v4f m1164;
f32 m1165;
f32 m1166;
f32 m1156;
f32 m1155;
u64 m1178;
f32 m1210;
f32 m1220;
f32 m1236;
f32 m1237;
f32 m1244;
f32 m1245;
f32 m1262;
f32 m1263;
f32 m1218;
f32 m1270;
f32 m1219;
f32 m1271;
u64 m1301;
u64 m1300;
u64 m1302;
f64 m1291;
f32 m1313;
u64 m1323;
f32 m1310;
u64 m1298;
u64 m1318;
f32 m506;
f32 m1073;
f32 m1114;
f32 m1290;
f32 m1308;
f32 m1311;
f32 m1306;
f32 m1307;
u64 m1360;
u64 m1391;
f32 m1347;
f32 m1378;
f32 m1348;
f32 m1379;
f32 m1346;
f32 m1377;
f32 m1367;
v4f m1368;
f32 m1369;
f32 m1341;
f32 m1371;
f32 m1344;
f32 m1375;
f32 m1345;
f32 m1376;
f32 m1412;
f32 m1333;
f32 m1361;
f32 m1402;
f32 m1420;
f32 m1334;
f32 m1362;
f32 m1403;
f32 m1419;
f64 m1309;
f64 m1336;
f64 m1364;
f64 m1405;
u64 m1359;
u64 m1390;
u64 m1434;
u64 m1471;
f32 m1440;
f32 m1456;
f32 m1449;
f32 m1457;
u64 m1515;
u64 m1506;
u32 m1514;
f32 m1479;
u32 m1505;
f32 m1495;
f32 m1488;
f32 m1496;
u64 m1558;
v4f m1343;
v4f m1374;
v4f m1418;
v4f m1455;
v4f m1494;
v4f m1548;
void* m1502;
void* m1556;
f64 m1443;
f64 m1482;
f64 m1536;
f32 m1600;
f32 m1337;
f32 m1365;
f32 m1406;
f32 m1444;
f32 m1483;
f32 m1537;
f32 m1598;
f32 m1349;
f32 m1380;
f32 m1424;
f32 m1461;
f32 m1500;
f32 m1554;
f32 m1602;
f32 m1595;
f32 m1594;
f32 m1445;
f32 m1484;
f32 m1538;
f32 m1615;
f32 m1335;
f32 m1363;
f32 m1404;
f32 m1442;
f32 m1481;
f32 m1535;
f32 m1596;
f32 m1612;
f32 m1295;
f32 m1315;
f32 m1350;
f32 m1381;
f32 m1425;
f32 m1462;
f32 m1501;
f32 m1555;
f32 m1603;
f32 m1628;
f32 m1533;
f32 m1610;
v4f m1441;
f32 m1480;
f32 m1534;
v4f m1611;
f32 m1542;
f32 m1619;
f32 m1549;
f32 m1625;
f32 m1550;
f32 m1626;
f32 m1654;
f32 m1662;
f32 m1676;
f32 m1677;
f32 m1682;
f32 m1683;
u64 m1321;
u64 m1356;
u64 m1387;
u64 m1431;
u64 m1468;
u64 m1511;
u64 m1565;
u64 m1606;
u64 m1637;
u64 m1671;
u64 m1693;
u64 m1724;
u64 m1320;
u64 m1355;
u64 m1386;
u64 m1430;
u64 m1467;
u64 m1510;
u64 m1564;
u64 m1605;
u64 m1636;
u64 m1723;
u64 m1322;
u64 m1357;
u64 m1388;
u64 m1432;
u64 m1469;
u64 m1512;
u64 m1566;
u64 m1607;
u64 m1638;
u64 m1672;
u64 m1694;
u64 m1725;
f32 m1663;
f32 m1685;
f32 m1715;
u64 m1743;
f32 m1756;
f32 m1729;
f32 m1766;
u64 m1358;
u64 m1389;
u64 m1433;
u64 m1470;
u64 m1513;
u64 m1567;
u64 m1608;
u64 m1639;
u64 m1673;
u64 m1695;
u64 m1726;
u64 m1745;
u64 m1795;
u64 m1299;
u64 m1319;
u64 m1354;
u64 m1385;
u64 m1429;
u64 m1466;
u64 m1509;
u64 m1563;
u64 m1604;
u64 m1635;
u64 m1670;
u64 m1692;
u64 m1722;
u64 m1741;
u64 m1759;
u64 m1791;
u64 m1826;
u64 m1761;
u64 m1793;
u64 m1828;
f32 m1798;
f32 m1819;
u64 m1353;
u64 m1384;
u64 m1428;
u64 m1465;
u64 m1508;
u64 m1562;
u64 m1634;
u64 m1790;
u64 m1825;
u64 m1742;
u64 m1760;
u64 m1792;
u64 m1827;
f64 m1597;
f64 m1613;
f64 m1657;
f64 m1679;
f64 m1700;
f64 m1732;
f64 m1750;
f64 m1769;
f64 m1801;
f32 m1656;
f32 m1678;
f32 m1699;
f32 m1731;
f32 m1749;
f32 m1768;
f32 m1800;
u32 m2414;
u64 m2483;
f32 m1782;
f32 m1814;
f32 m2397;
f32 m2434;
f32 m2470;
f32 m1815;
f32 m2398;
f32 m2435;
f32 m2471;
f32 m1816;
f32 m2399;
f32 m2436;
f32 m2472;
f32 m1817;
f32 m2400;
f32 m2437;
f32 m2473;
u64 m2524;
f32 m2533;
u64 m2549;
void* m2505;
void* m2525;
void* m2550;
f32 m2491;
f32 m2511;
f32 m2535;
u64 m2501;
u64 m2521;
u64 m2545;
u64 m2503;
u64 m2523;
u64 m2548;
u64 m2578;
u64 m2573;
u64 m2576;
v4f m2567;
f32 m2561;
u64 m2575;
f32 m2587;
f32 m2609;
u64 m2595;
u64 m2617;
u64 m2638;
u64 m2596;
u64 m2618;
u64 m2639;
u64 m2598;
u64 m2620;
u64 m2641;
u64 m2668;
u64 m2574;
u64 m2664;
f32 m2644;
f32 m2622;
f32 m2646;
v4f m2655;
u64 m2569;
u64 m2588;
u64 m2610;
u64 m2631;
u64 m2658;
u64 m2663;
u64 m2665;
f32 m2766;
f32 m2768;
v4f m2777;
u64 m2780;
u64 m2787;
u64 m2819;
u64 m2816;
v4f m2808;
f32 m2802;
u64 m2817;
f32 m2827;
f32 m2840;
f32 m2860;
u64 m2831;
u64 m2844;
u64 m2868;
u64 m2814;
u64 m2866;
f32 m2847;
v4f m2858;
u64 m2810;
u64 m2828;
u64 m2841;
u64 m2861;
u64 m2845;
u64 m2869;
u64 m2815;
u64 m2830;
u64 m2843;
u64 m2867;
f32 m2932;
f32 m2645;
f32 m2848;
f32 m2933;
f32 m2652;
f32 m2855;
f32 m2940;
f32 m2653;
f32 m2856;
f32 m2941;
f32 m2585;
f32 m2607;
f32 m2628;
f32 m2654;
f32 m2857;
f32 m2942;
f32 m2776;
f32 m3045;
f32 m3075;
f32 m3132;
f32 m2492;
f32 m2512;
f32 m2536;
f32 m2562;
f32 m2580;
f32 m2602;
f32 m2623;
f32 m2647;
f32 m2769;
f32 m2803;
f32 m2821;
f32 m2834;
f32 m2850;
f32 m3038;
f32 m3068;
f32 m3125;
f32 m3182;
f32 m2496;
f32 m2516;
f32 m2540;
f32 m2566;
f32 m2584;
f32 m2606;
f32 m2627;
f32 m2651;
f32 m2773;
f32 m2807;
f32 m2825;
f32 m2838;
f32 m2854;
f32 m3042;
f32 m3072;
f32 m3129;
f32 m3186;
f32 m2493;
f32 m2513;
f32 m2537;
f32 m2563;
f32 m2581;
f32 m2603;
f32 m2624;
f32 m2648;
f32 m2770;
f32 m2804;
f32 m2822;
f32 m2835;
f32 m2851;
f32 m3039;
f32 m3069;
f32 m3126;
f32 m3183;
f32 m2494;
f32 m2514;
f32 m2538;
f32 m2564;
f32 m2582;
f32 m2604;
f32 m2625;
f32 m2649;
f32 m2771;
f32 m2805;
f32 m2823;
f32 m2836;
f32 m2852;
f32 m3040;
f32 m3070;
f32 m3127;
f32 m3184;
f32 m2495;
f32 m2515;
f32 m2539;
f32 m2565;
f32 m2583;
f32 m2605;
f32 m2626;
f32 m2650;
f32 m2772;
f32 m2806;
f32 m2824;
f32 m2837;
f32 m2853;
f32 m3041;
f32 m3071;
f32 m3128;
f32 m3185;
f32 m2499;
f32 m2519;
f32 m2543;
f32 m2568;
f32 m2586;
f32 m2608;
f32 m2629;
f32 m2656;
f32 m2778;
f32 m2809;
f32 m2826;
f32 m2839;
f32 m2859;
f32 m3047;
f32 m3076;
f32 m3133;
f32 m3190;
f32 m3067;
f32 m3124;
f32 m3181;
u64 m3057;
u64 m3086;
u64 m3143;
u64 m3200;
u64 m3088;
u64 m3145;
u64 m3202;
u64 m3245;
f32 m3328;
f32 m3327;
u64 m3193;
u64 m3342;
v4f m3335;
v4f m3336;
v4f m3337;
f32 m3338;
u64 m3349;
f32 m3329;
f32 m3393;
f32 m3412;
f32 m3394;
f32 m3413;
f32 m3401;
f32 m3420;
f32 m3402;
f32 m3421;
f32 m3403;
f32 m3422;
u64 m130;
u64 m141;
u64 m1296;
u64 m1316;
u64 m1351;
u64 m1382;
u64 m1426;
u64 m1463;
u64 m1503;
u64 m1557;
u64 m1629;
u64 m1740;
u64 m1758;
u64 m1785;
u64 m1820;
u64 m2352;
u64 m2373;
u64 m2403;
u64 m2440;
u64 m2476;
u64 m3461;
f32 m3455;
f32 m3456;
f32 m3457;
f32 m3458;
if (t27 == 0) {
u64 v60 = At<u64>(a1, 0x10);
u64 v61 = At<u64>((void*)v60, 0x8);
u64 t28 = (u64)((u8*)v61) + 0x7F5D0ull;
u64 v62 = At<u64>((void*)t28, 0x0);
u32 v63 = self->mUnkC4;
u64 t29 = (u64)((u64)v63 & 0x1FFFFull);
u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
u64 v64 = At<u64>((void*)t31, 0x0);
u64 v65 = At<u64>((void*)v64, 0x0);
u64 v66 = At<u64>((void*)v65, 0x10);
((void (*)(u64))v66)(v64);
u64 v67 = At<u64>((void*)v64, 0x20);
void* m102;
if (v67 != 0) {
m102 = (u8*)v67 + 0x18;
} else {
m102 = G_71013CE3C0;
}
u32 v68 = At<u32>((void*)m102, 0x0);
f32 v69 = At<f32>(G_71013BE780, 0);
new ((locA0 + 0x260)) Result(Fn_71001C4968((u8*)v62 + 0x338, (u64)v68, a1, 0x6, 0.0f, 1.0f, v69));
u64 v70 = At<u64>(locA0, 0x260);
u64 v71 = At<u64>(locA0, 0x268);
u32 v72 = (u32)self->mUnkE0;
At<u64>(self, 0xCC) = v70;
At<u64>(self, 0xD4) = v71;
u32 v73 = At<u32>(locA0, 0x270);
self->mUnkDC = v73;
if (!(v72 != 0)) {
self->mUnkE0 = 0x1;
}
m133 = (u64)((u64)a1 + 0x6F0268);
m130 = JUNK_X(1);
goto tail8;
}
{
u64 m113;
u64 m110;
if (v59 == 0) {
m113 = (u64)((u64)a1 + 0x6F0268);
m110 = y9;
goto tail101;
} else {
f32 v74 = At<f32>(self, 0xD4);
f32 v75 = At<f32>(G_71013BE780, 0);
f32 t32 = v74 + v75;
u64 v76 = At<u64>(a1, 0x6F0268);
f32 v77 = At<f32>((void*)v76, 0xA4);
if (t32 < v77) {
u64 v78 = At<u64>(a1, 0x10);
At<void*>(loc0, 0x50) = (u8*)a1 + 0x6F0268;
u64 v79 = At<u64>((void*)v78, 0x8);
u64 t33 = (u64)((u8*)v79) + 0x7F5D0ull;
u64 v80 = At<u64>((void*)t33, 0x0);
u32 v81 = self->mUnkC4;
u64 t34 = (u64)((u64)v81 & 0x1FFFFull);
u64 t36 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t34];
u64 v82 = At<u64>((void*)t36, 0x0);
u64 v83 = At<u64>((void*)v82, 0x0);
u64 v84 = At<u64>((void*)v83, 0x10);
((void (*)(u64, f32, f32))v84)(v82, t32, v77);
u64 v85 = At<u64>((void*)v82, 0x20);
void* m104;
if (v85 != 0) {
m104 = (u8*)v85 + 0x18;
} else {
m104 = G_71013CE3C0;
}
u32 v86 = At<u32>((void*)m104, 0x0);
new ((locA0 + 0x260)) Result(Fn_Init85B17C((u8*)v80 + 0x338, (u64)v86, a1, 0x6));
u32 v87 = (u32)self->mUnkE0;
u64 v88 = At<u64>(locA0, 0x260);
u64 v89 = At<u64>(locA0, 0x268);
At<u64>(self, 0xCC) = v88;
At<u64>(self, 0xD4) = v89;
u32 v90 = At<u32>(locA0, 0x270);
self->mUnkDC = v90;
if (!(v87 != 0)) {
self->mUnkE0 = 0x1;
}
u64 v91 = At<u64>(loc0, 0x50);
m113 = v91;
m110 = JUNK_X(1);
goto tail101;
} else {
if (v58 == 0) {
m133 = (u64)((u64)a1 + 0x6F0268);
m130 = y9;
goto tail8;
} else {
m144 = (u64)((u64)a1 + 0x6F0268);
m141 = y9;
goto tail9;
}
}
}
tail101:;
{
if (v58 != 0) {
m144 = m113;
m141 = m110;
goto tail9;
}
if (v59 != 0) {
m133 = m113;
m130 = m110;
goto tail8;
}
}
goto tail106;
}
tail8:;
{
u64 v92 = At<u64>((void*)m133, 0x0);
f32 v93 = At<f32>(self, 0xD4);
f32 v94 = At<f32>((void*)v92, 0xA4);
if (v94 >= v93) {
m144 = m133;
m141 = m130;
goto tail9;
}
goto tail106;
}
tail9:;
{
u32 v95 = self->mUnkE4;
if (!(v95 > 0x5u)) {
u32 t37 = (u32)(0x1u << (v95 & 31));
if (!((u32)(t37 & 0x29u) == 0)) {
u32 v96 = self->mUnk18;
if ((u32)(v96 + 0x1u) != 0) {
u32 v97 = (u32)self->mUnk50;
At<u64>(loc0, 0x50) = m144;
void* m150;
void* m149;
void* m148;
if (v97 != 0) {
m150 = (u8*)self + 0x3C;
m149 = (u8*)self + 0x2C;
m148 = (u8*)self + 0x4C;
} else {
m150 = (G_71013BFA7C + 0x4);
m149 = G_71013BFA7C;
m148 = (G_71013BFA7C + 0x8);
}
m163 = m150;
m162 = m149;
m158 = m148;
goto tail10;
} else {
m3461 = m141;
m3455 = JUNK_S(4);
m3456 = JUNK_S(5);
m3457 = JUNK_S(6);
m3458 = JUNK_S(7);
goto tail98;
}
}
}
goto tail100;
}
tail10:;
{
f32 v98 = At<f32>((void*)m163, 0x0);
u32 v99 = self->mUnkC4;
u64 t38 = (u64)((u64)v99 & 0x1FFFFull);
f32 v100 = At<f32>((void*)m162, 0x0);
f32 v101 = At<f32>((void*)m158, 0x0);
u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];
u64 v102 = At<u64>((void*)t40, 0x0);
u64 v103 = At<u64>((void*)v102, 0x0);
u64 v104 = At<u64>((void*)v103, 0x10);
Pair2 p14 = ((Pair2 (*)(u64, f32, f32))v104)(v102, JUNK_S(0), JUNK_S(1));
u64 r14 = p14.x;
u64 y14 = p14.y;
u64 v105 = At<u64>((void*)v102, 0x20);
At<f32>(loc74, 0x0) = v100;
At<f32>(loc74, 0x4) = v98;
At<f32>(loc74, 0x8) = v101;
u64 v106 = At<u64>((void*)v105, 0x38);
u64 v107 = self->mUnk08;
u32 v108 = (u32)At<u8>((void*)v107, 0xA8);
if (!(v108 == 0)) {
u32 v109 = (u32)At<u8>((void*)v107, 0xA7);
if (!(v109 == 0)) {
u32 v110 = self->mUnkC8;
u64 t41 = (u64)((u64)v110 & 0x1FFFFull);
u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
u64 v111 = At<u64>((void*)t43, 0x0);
u64 v112 = At<u64>((void*)v111, 0x0);
u64 v113 = At<u64>((void*)v112, 0x10);
Floats4f r15 = ((Floats4f (*)(u64))v113)(v111);
u64 v114 = At<u64>((void*)v111, 0xA8);
u32 v115 = At<u32>((void*)v114, 0x10);
if ((u32)(v115 + 0x1u) == 0) {
m198 = r15.f0;
m199 = r15.f1;
m201 = r15.f2;
m202 = r15.f3;
m213 = v106;
goto tail12;
} else {
u64 v116 = At<u64>((void*)v114, 0x0);
u64 v117 = (u64)(s32)At<u32>((void*)v116, 0x0);
if ((u32)v117 == 0) {
m198 = r15.f0;
m199 = r15.f1;
m201 = r15.f2;
m202 = r15.f3;
m213 = v106;
goto tail12;
} else {
u64 v118 = self->mUnk08;
u64 t44 = (u64)(v117 << 3);
u64 v119 = At<u64>((void*)v116, 0x8);
f32 v120 = At<f32>((void*)v118, 0x9C);
u64 l2 = t44;
u64 l3 = v119;
for (;;) {
u64 v121 = At<u64>((void*)l3, 0x0);
u64 t45 = (u64)((u8*)v121) + 0x23624ull;
u32 v122 = At<u32>((void*)t45, 0x0);
if (v122 == v115) {
At<u32>(locA0, 0x260) = 0x0;
f32 m168;
f32 m164;
u64 m170;
u64 l4 = v119;
u64 l5 = t44;
for (;;) {
u64 v123 = At<u64>((void*)l4, 0x0);
u64 t46 = (u64)((u8*)v123) + 0x23624ull;
u32 v124 = At<u32>((void*)t46, 0x0);
if (v124 == v115) {
Pair2 p16 = Fn_710019FB2C(v114, v123, (loc74 + 0x0), (locA0 + 0x260), (u8*)v114 + 0xBF0, 0x1, 0x0, 0.0f);
u64 r16 = p16.x;
u64 y16 = p16.y;
f32 v125 = At<f32>(locA0, 0x260);
f32 t47 = ((u32)r16 == 0x0u) ? v125 : 0.0f;
f32 v126 = At<f32>(loc74, 0x4);
m168 = v126;
m164 = t47;
m170 = y16;
break;
} else {
u64 t48 = (u64)(l5 - 0x8ull);
if (l5 != 0x8ull) {
u64 nl4 = (u64)((u64)l4 + 0x8);
u64 nl5 = t48;
l4 = nl4;
l5 = nl5;
continue;
} else {
m168 = v98;
m164 = 0.0f;
m170 = v123;
break;
}
}
}
m184 = m168;
m179 = m164;
m185 = v120;
m194 = v106;
m187 = m170;
goto tail11;
} else {
u64 t49 = (u64)(l2 - 0x8ull);
if (l2 != 0x8ull) {
u64 nl2 = t49;
u64 nl3 = (u64)((u64)l3 + 0x8);
l2 = nl2;
l3 = nl3;
continue;
} else {
m198 = r15.f0;
m199 = r15.f1;
m201 = r15.f2;
m202 = r15.f3;
m213 = v106;
goto tail12;
}
}
}
}
}
}
}
m232 = v106;
m225 = y14;
goto tail13;
}
tail11:;
{
f32 t50 = m184 - m179;
f32 t51 = m185 + t50;
At<f32>(loc74, 0x4) = t51;
m232 = m194;
m225 = m187;
goto tail13;
}
tail12:;
{
Pair2 p17 = Fn_71002DB3D0(a1, (loc74 + 0x0));
u64 r17 = p17.x;
u64 y17 = p17.y;
m232 = m213;
m225 = y17;
goto tail13;
}
tail13:;
{
u32 v127 = self->mUnk18;
At<u64>(loc0, 0x48) = m232;
if ((u32)(v127 + 0x1u) == 0) {
m244 = m225;
goto tail14;
}
u64 t52 = (u64)((u64)v127 & 0x1FFFFull);
u64 t54 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t52];
u64 v128 = At<u64>((void*)t54, 0x0);
if (v128 == 0) {
m244 = m225;
goto tail14;
}
u32 v129 = At<u32>((void*)v128, 0x18);
if (v129 != v127) {
m244 = m225;
goto tail14;
}
u32 v130 = (u32)At<u8>((void*)v128, 0x1C);
u32 t55 = (u32)(v130 & 0x6u);
if (t55 != 0x2u) {
m244 = m225;
goto tail14;
}
u64 v131 = At<u64>((void*)v128, 0x20);
if (v131 == 0) {
m263 = m225;
m269 = v131;
goto tail15;
}
f32 r18 = Fn_ParamSize2A1930(a1, v131, 0x1);
u64 xj18_1 = JUNK_X(1);
u64 v132 = At<u64>((void*)v131, 0x90);
m284 = xj18_1;
m293 = 0x0;
m290 = v131;
m292 = v132;
m278 = r18;
goto tail16;
}
tail14:;
{
m263 = m244;
m269 = 0x0;
goto tail15;
}
tail15:;
{
m284 = m263;
m293 = 0x1;
m290 = m269;
m292 = 0x0;
m278 = 0.5f;
goto tail16;
}
tail16:;
{
u32 v133 = self->mUnkC4;
u64 t56 = (u64)((u64)v133 & 0x1FFFFull);
u64 t58 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t56];
u64 v134 = At<u64>((void*)t58, 0x0);
u64 v135 = At<u64>((void*)v134, 0x0);
u64 v136 = At<u64>((void*)v135, 0x10);
((void (*)(u64, u64, f32))v136)(v134, m284, JUNK_S(0));
u64 v137 = At<u64>((void*)v134, 0x20);
f32 r20 = Fn_ParamSize2A1930(a1, v137, 0x0);
u64 xj20_0 = JUNK_X(0);
u64 xj20_1 = JUNK_X(1);
u64 v138 = self->mUnk08;
At<f32>(loc0, 0x44) = r20;
u32 v139 = (u32)At<u8>((void*)v138, 0xA5);
f32 v140 = At<f32>((void*)v138, 0x80);
u64 t59 = (u64)((v139 == 0x0u) ? 0x80ull : 0x84ull);
u64 t60 = (u64)((u8*)v138) + t59;
f32 v141 = At<f32>((void*)t60, 0x0);
u32 v142 = (u32)At<u8>((void*)v138, 0xA4);
u64 m316;
u64 m312;
u64 m313;
f32 m309;
if (v142 != 0) {
u64 v143 = At<u64>(loc0, 0x48);
f32 v144 = At<f32>(loc74, 0x0);
f32 v145 = At<f32>(loc74, 0x4);
f32 v146 = At<f32>((void*)v143, 0x3C);
f32 v147 = At<f32>((void*)v143, 0x40);
f32 t61 = v147 - v145;
f32 v148 = At<f32>(loc74, 0x8);
f32 t62 = v146 - v144;
f32 v149 = At<f32>((void*)v143, 0x44);
u32 v150 = self->mUnkC4;
u64 t63 = (u64)((u64)v150 & 0x1FFFFull);
f32 t64 = t61 * t61;
f32 t65 = v149 - v148;
f32 t66 = __builtin_elementwise_fma(t62, t62, t64);
u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t63];
u64 v151 = At<u64>((void*)t68, 0x0);
f32 t69 = __builtin_elementwise_fma(t65, t65, t66);
u64 v152 = At<u64>((void*)v151, 0x0);
u64 v153 = At<u64>((void*)v152, 0x10);
At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, t69);
At<u64>(loc0, 0x68) = 0x0;
Pair2 p21 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v153)(v151, t69, t61, t65, v148, t64);
u64 r21 = p21.x;
u64 y21 = p21.y;
u64 v154 = At<u64>((void*)v151, 0x30);
u32 v155 = (u32)At<u8>((void*)v151, 0x20C);
u64 v156 = At<u64>(loc0, 0x60);
u64 v157 = At<u64>(loc0, 0x68);
u64 t70 = (u64)((v155 == 0x0u) ? (u64)((u64)v154 + 0x54) : (u64)((u64)v151 + 0x208));
f32 v158 = At<f32>((void*)t70, 0x0);
u64 v159 = self->mUnk08;
f32 t71 = v158 * v158;
f32 m304;
if (!(__builtin_bit_cast(f32, (u32)v156) > t71)) {
m304 = v140;
} else {
f32 v160 = At<f32>((void*)v159, 0x80);
f32 t72 = v160 * v160;
f32 m299;
if (!(__builtin_bit_cast(f32, (u32)v156) < t72)) {
m299 = v140;
} else {
v4f t73 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v156), vcreate_u64(v157))), 0), t73, 0);
v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
v4f t76 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t74, vdupq_n_f32(0)))), vdup_n_f32(0));
v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t77)), vdup_n_f32(0));
v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t78)), vdup_n_f32(0));
v4f t80 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t79), vreinterpretq_u32_f32(t76)))), vdup_n_f32(0));
f32 t81 = __builtin_bit_cast(f32, (u32)v156) * vgetq_lane_f32(t80, 0);
m299 = t81;
}
m304 = m299;
}
m316 = v159;
m312 = r21;
m313 = y21;
m309 = m304;
} else {
m316 = v138;
m312 = xj20_0;
m313 = xj20_1;
m309 = v140;
}
m335 = m316;
m333 = m293;
m330 = m290;
m332 = m292;
m327 = m312;
m321 = v141;
m322 = m278;
m328 = m313;
m320 = m309;
goto tail17;
}
tail17:;
{
u32 v161 = (u32)At<u8>((void*)m335, 0xB4);
if (v161 == 0) {
m479 = m332;
m474 = m327;
m468 = m321;
m470 = m322;
m475 = m328;
m471 = JUNK_S(4);
m467 = m320;
goto tail24;
} else {
u32 v162 = (u32)self->mUnkA4;
if (v162 != 0) {
f32 v163 = At<f32>(loc74, 0x0);
f32 v164 = At<f32>(loc74, 0x4);
f32 v165 = At<f32>(self, 0x98);
f32 t82 = v165 - v163;
u32 v166 = self->mUnkC4;
f32 v167 = At<f32>(self, 0x9C);
f32 v168 = At<f32>(self, 0xA0);
u64 t83 = (u64)((u64)v166 & 0x1FFFFull);
f32 t85 = v167 - v164;
f32 v169 = At<f32>(loc74, 0x8);
u64 t86 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t83];
u64 v170 = At<u64>((void*)t86, 0x0);
u64 v171 = At<u64>((void*)v170, 0x0);
f32 t87 = v168 - v169;
f32 t88 = t85 * t85;
f32 t89 = __builtin_elementwise_fma(t82, t82, t88);
u64 v172 = At<u64>((void*)v171, 0x10);
f32 t90 = __builtin_elementwise_fma(t87, t87, t89);
Pair2 p22 = ((Pair2 (*)(u64, f32, f32, f32, f32))v172)(v170, t89, t85, t87, v168);
u64 r22 = p22.x;
u64 y22 = p22.y;
u64 v173 = At<u64>((void*)v170, 0x30);
u32 v174 = (u32)At<u8>((void*)v170, 0x20C);
u64 t91 = (u64)((v174 == 0x0u) ? (u64)((u64)v173 + 0x54) : (u64)((u64)v170 + 0x208));
f32 v175 = At<f32>((void*)t91, 0x0);
f32 t92 = v175 * v175;
if (!(t90 > t92)) {
m479 = m332;
m474 = r22;
m468 = m321;
m470 = m322;
m475 = y22;
m471 = JUNK_S(4);
m467 = m320;
goto tail24;
} else {
u64 v176 = self->mUnk08;
u32 v177 = (u32)At<u8>((void*)v176, 0xA6);
if (v177 == 0) {
m353 = m333;
m350 = m330;
m352 = m332;
m347 = r22;
m340 = m321;
m342 = m322;
m348 = y22;
m339 = m320;
goto tail18;
} else {
u32 v178 = self->mUnkC8;
u64 t93 = (u64)((u64)v178 & 0x1FFFFull);
u64 t95 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t93];
u64 v179 = At<u64>((void*)t95, 0x0);
u64 v180 = At<u64>((void*)v179, 0x0);
u64 v181 = At<u64>((void*)v180, 0x10);
Pair2 p23 = ((Pair2 (*)(u64, f32, f32))v181)(v179, v175, t92);
u64 r23 = p23.x;
u64 y23 = p23.y;
u64 v182 = At<u64>((void*)v179, 0xA8);
u32 v183 = At<u32>((void*)v182, 0x18);
if (v183 == 0) {
Pair2 p24 = Fn_710022B640(v182);
u64 r24 = p24.x;
u64 y24 = p24.y;
if ((((u32)r24 >> 0) & 1) == 0) {
m479 = m332;
m474 = r24;
m468 = m321;
m470 = m322;
m475 = y24;
m471 = JUNK_S(4);
m467 = m320;
goto tail24;
} else {
m353 = m333;
m350 = m330;
m352 = m332;
m347 = r24;
m340 = m321;
m342 = m322;
m348 = y24;
m339 = m320;
goto tail18;
}
} else {
m353 = m333;
m350 = m330;
m352 = m332;
m347 = v182;
m340 = m321;
m342 = m322;
m348 = y23;
m339 = m320;
goto tail18;
}
}
}
} else {
m479 = m332;
m474 = m327;
m468 = m321;
m470 = m322;
m475 = m328;
m471 = JUNK_S(4);
m467 = m320;
goto tail24;
}
}
}
tail18:;
{
u32 v184 = (u32)self->mUnkB4;
if (v184 == 0) {
m479 = m352;
m474 = m347;
m468 = m340;
m470 = m342;
m475 = m348;
m471 = JUNK_S(4);
m467 = m339;
goto tail24;
} else {
f32 v185 = At<f32>(self, 0xA8);
f32 v186 = At<f32>(self, 0xAC);
u64 v187 = self->mUnk08;
f32 v188 = At<f32>(loc74, 0x0);
f32 v189 = At<f32>(loc74, 0x4);
f32 t96 = v186 - v189;
f32 v190 = At<f32>(loc74, 0x8);
f32 t97 = v185 - v188;
f32 v191 = At<f32>(self, 0xB0);
f32 t98 = t96 * t96;
f32 v192 = At<f32>((void*)v187, 0x90);
f32 t99 = v191 - v190;
f32 t100 = __builtin_elementwise_fma(t97, t97, t98);
f32 t101 = v192 * v192;
f32 t102 = __builtin_elementwise_fma(t99, t99, t100);
if (t102 > t101) {
m479 = m352;
m474 = m347;
m468 = m340;
m470 = m342;
m475 = m348;
m471 = t98;
m467 = m339;
goto tail24;
} else {
f32 v193 = At<f32>((void*)v187, 0x94);
f32 t103 = v193 * v193;
if (!(t102 > t103)) {
m373 = m353;
m364 = t98;
m370 = m350;
m372 = m352;
m367 = m347;
m359 = m340;
m361 = m342;
m368 = m348;
m358 = m339;
goto tail19;
}
u32 v194 = (u32)At<u8>((void*)v187, 0xA6);
if (!(v194 == 0)) {
u32 v195 = self->mUnkC8;
u64 t104 = (u64)((u64)v195 & 0x1FFFFull);
u64 t106 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t104];
u64 v196 = At<u64>((void*)t106, 0x0);
u64 v197 = At<u64>((void*)v196, 0x0);
u64 v198 = At<u64>((void*)v197, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32))v198)(v196, t102, t103, t99, v190, t98);
u64 v199 = At<u64>((void*)v196, 0xA8);
u32 v200 = At<u32>((void*)v199, 0x18);
if (v200 == 0) {
Pair2 p26 = Fn_710022B640(v199);
u64 r26 = p26.x;
u64 y26 = p26.y;
if ((((u32)r26 >> 0) & 1) != 0) {
m391 = m353;
m388 = m350;
m390 = m352;
m379 = m340;
m381 = m342;
m378 = m339;
goto tail20;
} else {
m373 = m353;
m364 = JUNK_S(4);
m370 = m350;
m372 = m352;
m367 = r26;
m359 = m340;
m361 = m342;
m368 = y26;
m358 = m339;
goto tail19;
}
} else {
m391 = m353;
m388 = m350;
m390 = m352;
m379 = m340;
m381 = m342;
m378 = m339;
goto tail20;
}
}
m410 = m353;
m411 = v194;
m401 = t98;
m407 = m350;
m409 = m352;
m404 = m347;
m396 = m340;
m398 = m342;
m405 = m348;
m395 = m339;
goto tail21;
}
}
}
tail19:;
{
m410 = m373;
m411 = 0x0;
m401 = m364;
m407 = m370;
m409 = m372;
m404 = m367;
m396 = m359;
m398 = m361;
m405 = m368;
m395 = m358;
goto tail21;
}
tail20:;
{
u32 v201 = self->mUnkC8;
u64 t107 = (u64)((u64)v201 & 0x1FFFFull);
u64 t109 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t107];
u64 v202 = At<u64>((void*)t109, 0x0);
u64 v203 = At<u64>((void*)v202, 0x0);
u64 v204 = At<u64>((void*)v203, 0x10);
Pair2 p27 = ((Pair2 (*)(u64))v204)(v202);
u64 r27 = p27.x;
u64 y27 = p27.y;
u64 v205 = At<u64>((void*)v202, 0xA8);
f32 v206 = At<f32>((void*)v205, 0xB8C);
u64 v207 = self->mUnk08;
f32 v208 = At<f32>((void*)v207, 0x98);
u32 t110 = (u32)((v206 < v208) ? 1 : 0);
m410 = m391;
m411 = t110;
m401 = JUNK_S(4);
m407 = m388;
m409 = m390;
m404 = r27;
m396 = m379;
m398 = m381;
m405 = y27;
m395 = m378;
goto tail21;
}
tail21:;
{
u32 t111 = (u32)(m410 | m411);
if (((t111 >> 0) & 1) != 0) {
m479 = m409;
m474 = m404;
m468 = m396;
m470 = m398;
m475 = m405;
m471 = m401;
m467 = m395;
goto tail24;
}
u32 v209 = (u32)self->mUnkA4;
if (!(v209 == 0)) {
u32 v210 = self->mUnkC4;
u64 t112 = (u64)((u64)v210 & 0x1FFFFull);
u64 t114 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t112];
u64 v211 = At<u64>((void*)t114, 0x0);
u64 v212 = At<u64>((void*)v211, 0x0);
u64 v213 = At<u64>((void*)v212, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32))v213)(v211, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m401);
u64 v214 = At<u64>((void*)v211, 0x30);
u32 v215 = (u32)At<u8>((void*)v211, 0x20C);
u64 t115 = (u64)((v215 == 0x0u) ? (u64)((u64)v214 + 0x54) : (u64)((u64)v211 + 0x208));
f32 v216 = At<f32>((void*)t115, 0x0);
u64 v217 = At<u64>(self, 0x98);
At<u64>(locA0, 0x27C) = v217;
u32 v218 = At<u32>(self, 0xA0);
At<f32>(locA0, 0x288) = v216;
At<u32>(locA0, 0x284) = v218;
u64 v219 = At<u64>(loc0, 0x50);
u64 v220 = At<u64>((void*)v219, 0x0);
u8 t116 = __atomic_load_n((u8*)(G_71019C7150), __ATOMIC_ACQUIRE);
if ((((u32)t116 >> 0) & 1) == 0) {
u64 r29 = Fn___cxa_guard_acquire(G_71019C7150);
if (!((u32)r29 == 0)) {
At<u8>(G_71019C6E78, 0x18) = 0x0;
At<void*>(G_71019C6E78, 0x2C0) = (G_71019C6E78 + 0x2C);
At<u32>(G_71019C6E78, 0x20) = 0x0;
At<u8>(G_71019C6E78, 0x24) = 0x0;
At<u32>(G_71019C6E78, 0x28) = 0x0;
At<u64>(G_71019C6E78, 0x2B0) = 0x0;
At<u64>(G_71019C6E78, 0x2B8) = 0x0;
At<u64>(G_71019C6E78, 0x2C8) = 0x0;
At<u32>(G_71019C6E78, 0x2D0) = 0xFFFFFFFF;
Fn_7100015B50(G_710099E640, G_71019C6E78, G_71017725E0);
Fn___cxa_guard_release(G_71019C7150);
}
}
m442 = v220;
m441 = m407;
m443 = m409;
m431 = m396;
m433 = m398;
m430 = m395;
goto tail22;
}
goto tail100;
}
tail22:;
{
u64 v221 = At<u64>((void*)m442, 0x98);
u64 m447;
if (v221 != 0) {
m447 = v221;
} else {
m447 = (u64)(u64)G_71019C6E78;
}
m465 = m447;
m461 = m441;
m463 = m443;
m451 = m431;
m453 = m433;
m450 = m430;
goto tail23;
}
tail23:;
{
u32 v222 = self->mUnkC4;
u64 t117 = (u64)((u64)v222 & 0x1FFFFull);
u32 v223 = At<u32>((void*)m465, 0x2C8);
At<u32>(locA0, 0x28C) = v223;
u64 t119 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t117];
u64 v224 = At<u64>((void*)t119, 0x0);
u64 v225 = At<u64>((void*)v224, 0x0);
u64 v226 = At<u64>((void*)v225, 0x10);
Floats4f r32 = ((Floats4f (*)(u64, f32))v226)(v224, JUNK_S(0));
u64 v227 = At<u64>((void*)v224, 0x20);
u32 v228 = At<u32>((void*)m461, 0x18);
At<u32>(locA0, 0x268) = v228;
u32 v229 = At<u32>((void*)v227, 0x18);
At<u32>(locA0, 0x260) = 0x2;
At<u32>(locA0, 0x264) = v229;
Pair2 p33 = Fn_71002A1370(a1, (locA0 + 0x260));
u64 r33 = p33.x;
u64 y33 = p33.y;
if (!((((u32)r33 >> 0) & 1) == 0)) {
m479 = m463;
m474 = r33;
m468 = m451;
m470 = m453;
m475 = y33;
m471 = JUNK_S(4);
m467 = m450;
goto tail24;
}
goto tail100;
}
tail24:;
{
u64 v230 = self->mUnk08;
if (m479 == 0) {
m1134 = v230;
m1123 = m475;
m1133 = JUNK_X(3);
m1120 = m471;
m1113 = m467;
m1117 = m470;
m1114 = m468;
goto tail43;
} else {
u32 v231 = (u32)At<u8>((void*)v230, 0xB6);
if (v231 != 0) {
u64 v232 = At<u64>((void*)m479, 0x88);
At<u8>(locA0, 0xC) = 0x0;
u64 v233 = At<u64>((void*)v232, 0x38);
u64 v234 = At<u64>((void*)v233, 0x120);
if (v234 == 0) {
m1134 = v230;
m1123 = m475;
m1133 = JUNK_X(3);
m1120 = m471;
m1113 = m467;
m1117 = m470;
m1114 = m468;
goto tail43;
} else {
u64 v235 = At<u64>((void*)v234, 0x10);
if (v235 == 0) {
m1134 = v230;
m1123 = m475;
m1133 = JUNK_X(3);
m1120 = m471;
m1113 = m467;
m1117 = m470;
m1114 = m468;
goto tail43;
} else {
v4f t120 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v236 = At<f64>(G_71013BF2E0, 0);
At<u32>(loc0, 0x58) = 0x0;
At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t120), 0);
At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t120), 1);
v4f l6 = t120;
f32 l7 = -3.4028234663852886e+38f;
u64 l8 = m474;
u64 l9 = 0x0;
u64 l10 = v235;
u64 l11 = 0xFFFFFFFF;
for (;;) {
u32 v237 = (u32)At<u8>((void*)l10, 0x1C);
u32 t121 = (u32)(v237 & 0xF8u);
if (t121 != 0xD8u) {
m820 = l10;
m806 = l7;
m812 = l8;
m819 = l9;
m821 = l11;
m811 = v236;
m805 = m468;
m807 = m470;
m813 = JUNK_X(1);
m804 = m467;
goto tail40;
} else {
u32 v238 = (u32)At<u8>((void*)l10, 0x58);
if (v238 != 0) {
u32 v239 = self->mUnkC4;
u64 t122 = (u64)((u64)v239 & 0x1FFFFull);
u64 t124 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t122];
u64 v240 = At<u64>((void*)t124, 0x0);
u64 v241 = At<u64>((void*)v240, 0x0);
u64 v242 = At<u64>((void*)v241, 0x10);
Pair2 p34 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v242)(v240, vgetq_lane_f32(l6, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 r34 = p34.x;
u64 y34 = p34.y;
u64 v243 = At<u64>((void*)v240, 0x20);
void* m484;
if (v243 != 0) {
m484 = (u8*)v243 + 0x18;
} else {
m484 = G_71013CE3C0;
}
m500 = m484;
m498 = l10;
m493 = v236;
m488 = m468;
m490 = m470;
m489 = l7;
m497 = l9;
m499 = l11;
m494 = r34;
m495 = y34;
m487 = m467;
goto tail25;
} else {
m533 = l10;
m528 = v236;
m523 = m468;
m525 = m470;
m524 = l7;
m532 = l9;
m534 = l11;
m529 = l8;
m530 = JUNK_X(1);
m522 = m467;
goto tail27;
}
}
}
}
}
} else {
m1134 = v230;
m1123 = m475;
m1133 = JUNK_X(3);
m1120 = m471;
m1113 = m467;
m1117 = m470;
m1114 = m468;
goto tail43;
}
}
}
tail25:;
{
u32 v244 = At<u32>((void*)m500, 0x0);
u32 v245 = At<u32>((void*)m498, 0x38);
if (v245 != v244) {
m533 = m498;
m528 = m493;
m523 = m488;
m525 = m490;
m524 = m489;
m532 = m497;
m534 = m499;
m529 = m494;
m530 = m495;
m522 = m487;
goto tail27;
} else {
u64 v246 = At<u64>((void*)m498, 0x20);
u64 v247 = At<u64>((void*)v246, 0x38);
u64 v248 = At<u64>((void*)v247, 0x3C);
u32 v249 = At<u32>((void*)v247, 0x44);
At<u32>(locA0, 0x8) = v249;
u32 v250 = At<u32>(loc0, 0x58);
At<u64>(locA0, 0x0) = v248;
u64 m502;
if (v250 != 0) {
m502 = m497;
} else {
At<u8>(locA0, 0xC) = 0x1;
m502 = 0x1;
}
m516 = m498;
m515 = m502;
m513 = m495;
m505 = m487;
m508 = m490;
m506 = m488;
goto tail26;
}
}
tail26:;
{
u32 v251 = At<u32>((void*)m516, 0x18);
m1087 = m515;
m1090 = 0x1;
m1089 = (u64)v251;
m1081 = m513;
m1072 = m505;
m1075 = m508;
m1073 = m506;
goto tail41;
}
tail27:;
{
u32 v252 = At<u32>((void*)m533, 0x3C);
if ((s32)v252 <= (s32)0x0u) {
u32 v253 = self->mUnkC4;
u64 t125 = (u64)((u64)v253 & 0x1FFFFull);
u64 t127 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t125];
u64 v254 = At<u64>((void*)t127, 0x0);
u64 v255 = At<u64>((void*)v254, 0x0);
u64 v256 = At<u64>((void*)v255, 0x10);
Pair2 p35 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v256)(v254, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 r35 = p35.x;
u64 y35 = p35.y;
u64 v257 = At<u64>((void*)v254, 0x20);
u64 v258 = At<u64>((void*)v257, 0xD0);
u64 v259 = (u64)(s32)At<u32>((void*)v257, 0xC8);
if ((u32)v259 == 0) {
m559 = v258;
m550 = v259;
m551 = v258;
m558 = v257;
m556 = m533;
m547 = m528;
m542 = m523;
m544 = m525;
m543 = m524;
m555 = m532;
m557 = m534;
m548 = r35;
m549 = y35;
m541 = m522;
goto tail28;
}
u64 t128 = (u64)(v259 << 2);
u64 l12 = v258;
u64 l13 = t128;
for (;;) {
u32 v260 = At<u32>((void*)l12, 0x0);
if (v260 == 0xAFD50F72u) {
m559 = v258;
m550 = v259;
m551 = l12;
m558 = v257;
m556 = m533;
m547 = m528;
m542 = m523;
m544 = m525;
m543 = m524;
m555 = m532;
m557 = m534;
m548 = r35;
m549 = y35;
m541 = m522;
goto tail28;
} else {
u64 t129 = (u64)(l13 - 0x4ull);
if (l13 != 0x4ull) {
u64 nl12 = (u64)((u64)l12 + 0x4);
u64 nl13 = t129;
l12 = nl12;
l13 = nl13;
continue;
} else {
break;
}
}
}
m574 = (u64)(u64)G_71013CE3C0;
m580 = m533;
m571 = m528;
m566 = m523;
m568 = m525;
m567 = m524;
m579 = m532;
m581 = m534;
m572 = r35;
m573 = y35;
m565 = m522;
goto tail29;
}
m820 = m533;
m806 = m524;
m812 = m529;
m819 = m532;
m821 = m534;
m811 = m528;
m805 = m523;
m807 = m525;
m813 = m530;
m804 = m522;
goto tail40;
}
tail28:;
{
u64 t130 = (u64)(m559 + (m550 << 2));
u64 m560;
if (m551 == t130) {
m560 = (u64)(u64)G_71013CE3C0;
} else {
u64 v261 = At<u64>((void*)m558, 0xB0);
u64 t131 = (u64)(m551 - m559);
u64 t132 = (u64)(v261 + t131);
m560 = t132;
}
m574 = m560;
m580 = m556;
m571 = m547;
m566 = m542;
m568 = m544;
m567 = m543;
m579 = m555;
m581 = m557;
m572 = m548;
m573 = m549;
m565 = m541;
goto tail29;
}
tail29:;
{
u32 v262 = At<u32>((void*)m574, 0x0);
if ((u32)(v262 + 0x1u) == 0) {
m601 = m580;
m592 = m571;
m587 = m566;
m589 = m568;
m588 = m567;
m600 = m579;
m602 = m581;
m593 = m572;
m594 = m573;
m586 = m565;
goto tail30;
}
u64 t133 = (u64)((u64)v262 & 0x1FFFFull);
u64 t135 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t133];
u64 v263 = At<u64>((void*)t135, 0x0);
if (v263 == 0) {
m601 = m580;
m592 = m571;
m587 = m566;
m589 = m568;
m588 = m567;
m600 = m579;
m602 = m581;
m593 = m572;
m594 = m573;
m586 = m565;
goto tail30;
}
u32 v264 = At<u32>((void*)v263, 0x18);
if (v264 != v262) {
m601 = m580;
m592 = m571;
m587 = m566;
m589 = m568;
m588 = m567;
m600 = m579;
m602 = m581;
m593 = m572;
m594 = m573;
m586 = m565;
goto tail30;
}
u32 v265 = (u32)At<u8>((void*)v263, 0x1C);
u32 t136 = (u32)(v265 & 0x6u);
if (t136 != 0x2u) {
m601 = m580;
m592 = m571;
m587 = m566;
m589 = m568;
m588 = m567;
m600 = m579;
m602 = m581;
m593 = m572;
m594 = m573;
m586 = m565;
goto tail30;
}
u64 v266 = At<u64>((void*)v263, 0x0);
u64 v267 = At<u64>((void*)v266, 0x10);
Pair2 p36 = ((Pair2 (*)(u64))v267)(v263);
u64 r36 = p36.x;
u64 y36 = p36.y;
if ((u32)r36 != 0xAFD50F72u) {
m601 = m580;
m592 = m571;
m587 = m566;
m589 = m568;
m588 = m567;
m600 = m579;
m602 = m581;
m593 = r36;
m594 = y36;
m586 = m565;
goto tail30;
}
m620 = v263;
m622 = m580;
m613 = m571;
m608 = m566;
m610 = m568;
m609 = m567;
m621 = m579;
m623 = m581;
m614 = r36;
m615 = y36;
m607 = m565;
goto tail31;
}
tail30:;
{
m620 = 0x0;
m622 = m601;
m613 = m592;
m608 = m587;
m610 = m589;
m609 = m588;
m621 = m600;
m623 = m602;
m614 = m593;
m615 = m594;
m607 = m586;
goto tail31;
}
tail31:;
{
u64 t137 = (u64)((m620 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m620 + 0x38));
u32 v268 = At<u32>((void*)m622, 0x40);
u32 v269 = At<u32>((void*)t137, 0x0);
u64 m630;
u64 m631;
if ((u32)(v268 & v269) == 0) {
m630 = m614;
m631 = m615;
} else {
u32 v270 = self->mUnkC4;
u64 t138 = (u64)((u64)v270 & 0x1FFFFull);
u64 t140 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t138];
u64 v271 = At<u64>((void*)t140, 0x0);
u64 v272 = At<u64>((void*)v271, 0x0);
u64 v273 = At<u64>((void*)v272, 0x10);
((void (*)(u64))v273)(v271);
u64 v274 = At<u64>((void*)m622, 0x50);
if (!(v274 != 0)) {
m652 = m622;
m647 = m613;
m642 = m608;
m644 = m610;
m643 = m609;
m651 = m621;
m653 = m623;
m641 = m607;
goto tail32;
}
u64 v275 = At<u64>((void*)m622, 0x20);
u64 v276 = At<u64>((void*)v271, 0x20);
At<u8>(locA0, 0x2A0) = 0x0;
At<u8>(locA0, 0x78) = 0x0;
At<void*>(locA0, 0x260) = G_71017BF900;
At<u64>(locA0, 0x268) = v275;
At<void*>(locA0, 0x38) = G_71017F3AB0;
At<u64>(locA0, 0x40) = v276;
u64 v277 = At<u64>((void*)v274, 0x0);
u64 v278 = At<u64>((void*)v277, 0x28);
Pair2 p38 = ((Pair2 (*)(u64, void*, void*, void*))v278)(v274, a1, (locA0 + 0x38), (locA0 + 0x260));
u64 r38 = p38.x;
u64 y38 = p38.y;
if (!((((u32)r38 >> 0) & 1) == 0)) {
m652 = m622;
m647 = m613;
m642 = m608;
m644 = m610;
m643 = m609;
m651 = m621;
m653 = m623;
m641 = m607;
goto tail32;
}
m630 = r38;
m631 = y38;
}
m820 = m622;
m806 = m609;
m812 = m630;
m819 = m621;
m821 = m623;
m811 = m613;
m805 = m608;
m807 = m610;
m813 = m631;
m804 = m607;
goto tail40;
}
tail32:;
{
u64 v279 = At<u64>((void*)m652, 0x20);
u64 v280 = At<u64>((void*)v279, 0x38);
u64 v281 = At<u64>((void*)v280, 0x3C);
u32 v282 = At<u32>((void*)v280, 0x44);
At<u32>(locA0, 0x268) = v282;
u64 v283 = self->mUnk08;
At<u64>(locA0, 0x260) = v281;
u32 v284 = (u32)At<u8>((void*)v283, 0xA7);
if (!(v284 == 0)) {
u32 v285 = self->mUnkC8;
u64 t141 = (u64)((u64)v285 & 0x1FFFFull);
u64 t143 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t141];
u64 v286 = At<u64>((void*)t143, 0x0);
u64 v287 = At<u64>((void*)v286, 0x0);
u64 v288 = At<u64>((void*)v287, 0x10);
Floats4f r39 = ((Floats4f (*)(u64))v288)(v286);
u64 v289 = At<u64>((void*)v286, 0xA8);
u32 v290 = At<u32>((void*)v289, 0x10);
if ((u32)(v290 + 0x1u) == 0) {
m688 = r39.f0;
m689 = r39.f1;
m694 = r39.f2;
m695 = r39.f3;
m697 = m647;
m691 = m642;
m693 = m644;
m706 = m652;
m692 = m643;
m705 = m651;
m707 = m653;
m690 = m641;
goto tail34;
} else {
u64 v291 = At<u64>((void*)v289, 0x0);
u64 v292 = (u64)(s32)At<u32>((void*)v291, 0x0);
if ((u32)v292 == 0) {
m688 = r39.f0;
m689 = r39.f1;
m694 = r39.f2;
m695 = r39.f3;
m697 = m647;
m691 = m642;
m693 = m644;
m706 = m652;
m692 = m643;
m705 = m651;
m707 = m653;
m690 = m641;
goto tail34;
} else {
u64 v293 = self->mUnk08;
u64 t144 = (u64)(v292 << 3);
u64 v294 = At<u64>((void*)v291, 0x8);
f32 v295 = At<f32>((void*)v293, 0x9C);
u64 l14 = t144;
u64 l15 = v294;
for (;;) {
u64 v296 = At<u64>((void*)l15, 0x0);
u64 t145 = (u64)((u8*)v296) + 0x23624ull;
u32 v297 = At<u32>((void*)t145, 0x0);
if (v297 == v290) {
At<u32>(locA0, 0x38) = 0x0;
f32 m654;
u64 l16 = v294;
u64 l17 = t144;
for (;;) {
u64 v298 = At<u64>((void*)l16, 0x0);
u64 t146 = (u64)((u8*)v298) + 0x23624ull;
u32 v299 = At<u32>((void*)t146, 0x0);
if (v299 == v290) {
u64 r40 = ((u64 (*)(u64, u64, void*, void*, void*, u32, u32, f32))Fn_710019FB2C)(v289, v298, (locA0 + 0x260), (locA0 + 0x38), (u8*)v289 + 0xBF0, 0x1, 0x0, 0.0f);
f32 v300 = At<f32>(locA0, 0x38);
f32 t147 = ((u32)r40 == 0x0u) ? v300 : 0.0f;
m654 = t147;
break;
} else {
u64 t148 = (u64)(l17 - 0x8ull);
if (l17 != 0x8ull) {
u64 nl16 = (u64)((u64)l16 + 0x8);
u64 nl17 = t148;
l16 = nl16;
l17 = nl17;
continue;
} else {
m654 = 0.0f;
break;
}
}
}
m666 = m654;
m674 = v295;
m675 = m647;
m669 = m642;
m671 = m644;
m684 = m652;
m670 = m643;
m683 = m651;
m685 = m653;
m668 = m641;
goto tail33;
} else {
u64 t149 = (u64)(l14 - 0x8ull);
if (l14 != 0x8ull) {
u64 nl14 = t149;
u64 nl15 = (u64)((u64)l15 + 0x8);
l14 = nl14;
l15 = nl15;
continue;
} else {
m688 = r39.f0;
m689 = r39.f1;
m694 = r39.f2;
m695 = r39.f3;
m697 = m647;
m691 = m642;
m693 = m644;
m706 = m652;
m692 = m643;
m705 = m651;
m707 = m653;
m690 = m641;
goto tail34;
}
}
}
}
}
}
m719 = m647;
m713 = m642;
m715 = m644;
m728 = m652;
m714 = m643;
m727 = m651;
m729 = m653;
m712 = m641;
goto tail35;
}
tail33:;
{
f32 v301 = At<f32>(locA0, 0x264);
f32 t150 = v301 - m666;
f32 t151 = m674 + t150;
At<f32>(locA0, 0x264) = t151;
m719 = m675;
m713 = m669;
m715 = m671;
m728 = m684;
m714 = m670;
m727 = m683;
m729 = m685;
m712 = m668;
goto tail35;
}
tail34:;
{
Fn_71002DB3D0(a1, (locA0 + 0x260));
m719 = m697;
m713 = m691;
m715 = m693;
m728 = m706;
m714 = m692;
m727 = m705;
m729 = m707;
m712 = m690;
goto tail35;
}
tail35:;
{
Pair2 p42 = Fn_Get229994(self, a1, (locA0 + 0x260), 0x0);
u64 r42 = p42.x;
u64 y42 = p42.y;
if ((((u32)r42 >> 0) & 1) == 0) {
m781 = m729;
m772 = m714;
m780 = m728;
m776 = r42;
m779 = m727;
m775 = m719;
m771 = m713;
m773 = m715;
m777 = y42;
m770 = m712;
goto tail38;
} else {
f32 v302 = At<f32>(locA0, 0x260);
f32 v303 = At<f32>(locA0, 0x268);
f32 v304 = At<f32>(loc74, 0x0);
f32 t152 = v302 - v304;
f32 v305 = At<f32>(loc74, 0x8);
f32 t153 = v303 - v305;
f32 t154 = t152 * t152;
f32 t155 = __builtin_elementwise_fma(t153, t153, t154);
f32 m732;
if (!(t155 > 0.0f)) {
m732 = 0.0f;
} else {
u64 v306 = At<u64>(loc0, 0x60);
u64 v307 = At<u64>(loc0, 0x68);
v4f t156 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t155, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v306), vcreate_u64(v307))), 0);
v4f t157 = vcombine_f32(vget_low_f32(vmaxq_f32(t156, vreinterpretq_f32_f64(vsetq_lane_f64(m719, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t158 = vcombine_f32(vrsqrte_f32(vget_low_f32(t157)), vdup_n_f32(0));
v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
v4f t160 = vcombine_f32(vrsqrts_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
v4f t163 = vcombine_f32(vrsqrts_f32(vget_low_f32(t157), vget_low_f32(t162)), vdup_n_f32(0));
v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
f32 t165 = t155 * vgetq_lane_f32(t164, 0);
m732 = t165;
}
m736 = m732;
m739 = m713;
m741 = m715;
m750 = m728;
m740 = m714;
m749 = m727;
m751 = m729;
m746 = r42;
m745 = m719;
m747 = y42;
m738 = m712;
goto tail36;
}
}
tail36:;
{
if (m736 < m739) {
m781 = m751;
m772 = m740;
m780 = m750;
m776 = m746;
m779 = m749;
m775 = m745;
m771 = m739;
m773 = m741;
m777 = m747;
m770 = m738;
goto tail38;
} else {
f32 v308 = At<f32>(loc0, 0x44);
f32 r43 = Fn_710022A250(self, a1, (locA0 + 0x260), (loc74 + 0x0), v308, m741);
u64 xj43_0 = JUNK_X(0);
u64 xj43_1 = JUNK_X(1);
u32 v309 = self->mUnkC0;
f32 t166 = r43 + 20.0f;
u32 v310 = At<u32>((void*)m750, 0x18);
f32 t167 = (v309 == v310) ? t166 : r43;
if (!(t167 > m740)) {
m781 = m751;
m772 = m740;
m780 = m750;
m776 = xj43_0;
m779 = m749;
m775 = m745;
m771 = m739;
m773 = m741;
m777 = xj43_1;
m770 = m738;
goto tail38;
} else {
u64 v311 = At<u64>(locA0, 0x260);
At<u64>(locA0, 0x0) = v311;
u32 v312 = At<u32>(locA0, 0x268);
At<u32>(locA0, 0x8) = v312;
At<u32>(loc0, 0x58) = 0x1;
if (!((u32)m749 != 0)) {
At<u8>(locA0, 0xC) = 0x1;
}
m752 = t167;
m768 = v310;
m766 = m750;
m762 = xj43_0;
m761 = m745;
m755 = m739;
m757 = m741;
m763 = xj43_1;
m754 = m738;
goto tail37;
}
}
}
tail37:;
{
m784 = m752;
m800 = m768;
m798 = m766;
m794 = m762;
m797 = 0x1;
m793 = m761;
m787 = m755;
m789 = m757;
m795 = m763;
m786 = m754;
goto tail39;
}
tail38:;
{
m784 = m772;
m800 = (u32)m781;
m798 = m780;
m794 = m776;
m797 = m779;
m793 = m775;
m787 = m771;
m789 = m773;
m795 = m777;
m786 = m770;
goto tail39;
}
tail39:;
{
m820 = m798;
m806 = m784;
m812 = m794;
m819 = m797;
m821 = (u64)m800;
m811 = m793;
m805 = m787;
m807 = m789;
m813 = m795;
m804 = m786;
goto tail40;
}
tail40:;
{
u64 v313 = At<u64>((void*)m820, 0x68);
u64 m1046;
u64 m1064;
u32 m1067;
u64 m1048;
u64 m1066;
u64 m1040;
u64 m1058;
if (!(v313 != 0)) {
m1046 = m819;
m1048 = m821;
m1040 = m813;
goto tail135;
}
{
u64 m1029;
u32 m1030;
u64 m1027;
f32 l18 = m806;
u64 l19 = m812;
u64 l20 = m819;
u64 l21 = v313;
u64 l22 = m821;
for (;;) {
u32 v314 = (u32)At<u8>((void*)l21, 0x1C);
u32 t168 = (u32)(v314 & 0xF8u);
f32 m1007;
u64 m1011;
u64 m1018;
u64 m1019;
u64 m1012;
if (t168 != 0xD8u) {
m1007 = l18;
m1011 = l19;
m1018 = l20;
m1019 = l22;
m1012 = JUNK_X(1);
goto tail136;
} else {
u32 v315 = (u32)At<u8>((void*)l21, 0x58);
u64 m849;
u64 m843;
u64 m844;
u64 m848;
u64 m859;
u64 m889;
f32 m924;
f32 m928;
f32 m938;
f32 m939;
f32 m940;
f32 m941;
f32 m970;
f32 m978;
f32 m994;
u32 m986;
u32 m1003;
u64 m830;
u64 m841;
u64 m857;
u64 m870;
u64 m883;
u64 m983;
u64 m975;
u64 m989;
u64 m999;
u64 m1002;
u64 m831;
u64 m842;
u64 m858;
u64 m871;
u64 m884;
u64 m984;
u64 m976;
u64 m990;
u64 m1000;
if (v315 != 0) {
u32 v316 = self->mUnkC4;
u64 t169 = (u64)((u64)v316 & 0x1FFFFull);
u64 t171 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t169];
u64 v317 = At<u64>((void*)t171, 0x0);
u64 v318 = At<u64>((void*)v317, 0x0);
u64 v319 = At<u64>((void*)v318, 0x10);
Pair2 p44 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v319)(v317, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 r44 = p44.x;
u64 y44 = p44.y;
u64 v320 = At<u64>((void*)v317, 0x20);
void* m824;
if (v320 != 0) {
m824 = (u8*)v320 + 0x18;
} else {
m824 = G_71013CE3C0;
}
u32 v321 = At<u32>((void*)m824, 0x0);
u32 v322 = At<u32>((void*)l21, 0x38);
if (v322 != v321) {
m830 = r44;
m831 = y44;
goto tail137;
} else {
u64 v323 = At<u64>((void*)l21, 0x20);
u64 v324 = At<u64>((void*)v323, 0x38);
u64 v325 = At<u64>((void*)v324, 0x3C);
u32 v326 = At<u32>((void*)v324, 0x44);
At<u32>(locA0, 0x8) = v326;
u32 v327 = At<u32>(loc0, 0x58);
At<u64>(locA0, 0x0) = v325;
u64 m825;
if (v327 != 0) {
m825 = l20;
} else {
At<u8>(locA0, 0xC) = 0x1;
m825 = 0x1;
}
u32 v328 = At<u32>((void*)l21, 0x18);
m1029 = m825;
m1030 = v328;
m1027 = y44;
break;
}
} else {
m830 = l19;
m831 = JUNK_X(1);
goto tail137;
}
tail137:;
{
u32 v329 = At<u32>((void*)l21, 0x3C);
if ((s32)v329 <= (s32)0x0u) {
u32 v330 = self->mUnkC4;
u64 t172 = (u64)((u64)v330 & 0x1FFFFull);
u64 t174 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t172];
u64 v331 = At<u64>((void*)t174, 0x0);
u64 v332 = At<u64>((void*)v331, 0x0);
u64 v333 = At<u64>((void*)v332, 0x10);
Pair2 p45 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v333)(v331, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 r45 = p45.x;
u64 y45 = p45.y;
u64 v334 = At<u64>((void*)v331, 0x20);
u64 v335 = At<u64>((void*)v334, 0xD0);
u64 v336 = (u64)(s32)At<u32>((void*)v334, 0xC8);
if ((u32)v336 == 0) {
m849 = v335;
m843 = v336;
m844 = v335;
m848 = v334;
m841 = r45;
m842 = y45;
goto tail138;
}
u64 t175 = (u64)(v336 << 2);
u64 l23 = v335;
u64 l24 = t175;
for (;;) {
u32 v337 = At<u32>((void*)l23, 0x0);
if (v337 == 0xAFD50F72u) {
m849 = v335;
m843 = v336;
m844 = l23;
m848 = v334;
m841 = r45;
m842 = y45;
goto tail138;
} else {
u64 t176 = (u64)(l24 - 0x4ull);
if (l24 != 0x4ull) {
u64 nl23 = (u64)((u64)l23 + 0x4);
u64 nl24 = t176;
l23 = nl23;
l24 = nl24;
continue;
} else {
break;
}
}
}
m859 = (u64)(u64)G_71013CE3C0;
m857 = r45;
m858 = y45;
goto tail139;
}
m1007 = l18;
m1011 = m830;
m1018 = l20;
m1019 = l22;
m1012 = m831;
goto tail136;
}
tail138:;
{
u64 t177 = (u64)(m849 + (m843 << 2));
u64 m850;
if (m844 == t177) {
m850 = (u64)(u64)G_71013CE3C0;
} else {
u64 v338 = At<u64>((void*)m848, 0xB0);
u64 t178 = (u64)(m844 - m849);
u64 t179 = (u64)(v338 + t178);
m850 = t179;
}
m859 = m850;
m857 = m841;
m858 = m842;
goto tail139;
}
tail139:;
{
u32 v339 = At<u32>((void*)m859, 0x0);
if ((u32)(v339 + 0x1u) == 0) {
m870 = m857;
m871 = m858;
goto tail140;
}
u64 t180 = (u64)((u64)v339 & 0x1FFFFull);
u64 t182 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t180];
u64 v340 = At<u64>((void*)t182, 0x0);
if (v340 == 0) {
m870 = m857;
m871 = m858;
goto tail140;
}
u32 v341 = At<u32>((void*)v340, 0x18);
if (v341 != v339) {
m870 = m857;
m871 = m858;
goto tail140;
}
u32 v342 = (u32)At<u8>((void*)v340, 0x1C);
u32 t183 = (u32)(v342 & 0x6u);
if (t183 != 0x2u) {
m870 = m857;
m871 = m858;
goto tail140;
}
u64 v343 = At<u64>((void*)v340, 0x0);
u64 v344 = At<u64>((void*)v343, 0x10);
Pair2 p46 = ((Pair2 (*)(u64))v344)(v340);
u64 r46 = p46.x;
u64 y46 = p46.y;
if ((u32)r46 != 0xAFD50F72u) {
m870 = r46;
m871 = y46;
goto tail140;
}
m889 = v340;
m883 = r46;
m884 = y46;
goto tail141;
}
tail140:;
{
m889 = 0x0;
m883 = m870;
m884 = m871;
goto tail141;
}
tail141:;
{
u64 t184 = (u64)((m889 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m889 + 0x38));
u32 v345 = At<u32>((void*)l21, 0x40);
u32 v346 = At<u32>((void*)t184, 0x0);
u64 m896;
u64 m897;
if ((u32)(v345 & v346) == 0) {
m896 = m883;
m897 = m884;
} else {
u32 v347 = self->mUnkC4;
u64 t185 = (u64)((u64)v347 & 0x1FFFFull);
u64 t187 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t185];
u64 v348 = At<u64>((void*)t187, 0x0);
u64 v349 = At<u64>((void*)v348, 0x0);
u64 v350 = At<u64>((void*)v349, 0x10);
((void (*)(u64))v350)(v348);
u64 v351 = At<u64>((void*)l21, 0x50);
if (!(v351 != 0)) {
goto tail142;
}
u64 v352 = At<u64>((void*)l21, 0x20);
u64 v353 = At<u64>((void*)v348, 0x20);
At<u8>(locA0, 0x2A0) = 0x0;
At<u8>(locA0, 0x78) = 0x0;
At<void*>(locA0, 0x260) = G_71017BF900;
At<u64>(locA0, 0x268) = v352;
At<void*>(locA0, 0x38) = G_71017F3AB0;
At<u64>(locA0, 0x40) = v353;
u64 v354 = At<u64>((void*)v351, 0x0);
u64 v355 = At<u64>((void*)v354, 0x28);
Pair2 p48 = ((Pair2 (*)(u64, void*, void*, void*))v355)(v351, a1, (locA0 + 0x38), (locA0 + 0x260));
u64 r48 = p48.x;
u64 y48 = p48.y;
if (!((((u32)r48 >> 0) & 1) == 0)) {
goto tail142;
}
m896 = r48;
m897 = y48;
}
m1007 = l18;
m1011 = m896;
m1018 = l20;
m1019 = l22;
m1012 = m897;
goto tail136;
}
tail142:;
{
u64 v356 = At<u64>((void*)l21, 0x20);
u64 v357 = At<u64>((void*)v356, 0x38);
u64 v358 = At<u64>((void*)v357, 0x3C);
u32 v359 = At<u32>((void*)v357, 0x44);
At<u32>(locA0, 0x268) = v359;
u64 v360 = self->mUnk08;
At<u64>(locA0, 0x260) = v358;
u32 v361 = (u32)At<u8>((void*)v360, 0xA7);
if (!(v361 == 0)) {
u32 v362 = self->mUnkC8;
u64 t188 = (u64)((u64)v362 & 0x1FFFFull);
u64 t190 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t188];
u64 v363 = At<u64>((void*)t190, 0x0);
u64 v364 = At<u64>((void*)v363, 0x0);
u64 v365 = At<u64>((void*)v364, 0x10);
Floats4f r49 = ((Floats4f (*)(u64))v365)(v363);
u64 v366 = At<u64>((void*)v363, 0xA8);
u32 v367 = At<u32>((void*)v366, 0x10);
if ((u32)(v367 + 0x1u) == 0) {
m938 = r49.f0;
m939 = r49.f1;
m940 = r49.f2;
m941 = r49.f3;
goto tail144;
} else {
u64 v368 = At<u64>((void*)v366, 0x0);
u64 v369 = (u64)(s32)At<u32>((void*)v368, 0x0);
if ((u32)v369 == 0) {
m938 = r49.f0;
m939 = r49.f1;
m940 = r49.f2;
m941 = r49.f3;
goto tail144;
} else {
u64 v370 = self->mUnk08;
u64 t191 = (u64)(v369 << 3);
u64 v371 = At<u64>((void*)v368, 0x8);
f32 v372 = At<f32>((void*)v370, 0x9C);
u64 l25 = t191;
u64 l26 = v371;
for (;;) {
u64 v373 = At<u64>((void*)l26, 0x0);
u64 t192 = (u64)((u8*)v373) + 0x23624ull;
u32 v374 = At<u32>((void*)t192, 0x0);
if (v374 == v367) {
At<u32>(locA0, 0x38) = 0x0;
f32 m912;
u64 l27 = v371;
u64 l28 = t191;
for (;;) {
u64 v375 = At<u64>((void*)l27, 0x0);
u64 t193 = (u64)((u8*)v375) + 0x23624ull;
u32 v376 = At<u32>((void*)t193, 0x0);
if (v376 == v367) {
u64 r50 = ((u64 (*)(u64, u64, void*, void*, void*, u32, u32, f32))Fn_710019FB2C)(v366, v375, (locA0 + 0x260), (locA0 + 0x38), (u8*)v366 + 0xBF0, 0x1, 0x0, 0.0f);
f32 v377 = At<f32>(locA0, 0x38);
f32 t194 = ((u32)r50 == 0x0u) ? v377 : 0.0f;
m912 = t194;
break;
} else {
u64 t195 = (u64)(l28 - 0x8ull);
if (l28 != 0x8ull) {
u64 nl27 = (u64)((u64)l27 + 0x8);
u64 nl28 = t195;
l27 = nl27;
l28 = nl28;
continue;
} else {
m912 = 0.0f;
break;
}
}
}
m924 = m912;
m928 = v372;
goto tail143;
} else {
u64 t196 = (u64)(l25 - 0x8ull);
if (l25 != 0x8ull) {
u64 nl25 = t196;
u64 nl26 = (u64)((u64)l26 + 0x8);
l25 = nl25;
l26 = nl26;
continue;
} else {
m938 = r49.f0;
m939 = r49.f1;
m940 = r49.f2;
m941 = r49.f3;
goto tail144;
}
}
}
}
}
}
goto tail145;
}
tail143:;
{
f32 v378 = At<f32>(locA0, 0x264);
f32 t197 = v378 - m924;
f32 t198 = m928 + t197;
At<f32>(locA0, 0x264) = t198;
goto tail145;
}
tail144:;
{
Fn_71002DB3D0(a1, (locA0 + 0x260));
goto tail145;
}
tail145:;
{
Pair2 p52 = Fn_Get229994(self, a1, (locA0 + 0x260), 0x0);
u64 r52 = p52.x;
u64 y52 = p52.y;
if ((((u32)r52 >> 0) & 1) == 0) {
m989 = r52;
m990 = y52;
goto tail148;
} else {
f32 v379 = At<f32>(locA0, 0x260);
f32 v380 = At<f32>(locA0, 0x268);
f32 v381 = At<f32>(loc74, 0x0);
f32 t199 = v379 - v381;
f32 v382 = At<f32>(loc74, 0x8);
f32 t200 = v380 - v382;
f32 t201 = t199 * t199;
f32 t202 = __builtin_elementwise_fma(t200, t200, t201);
f32 m966;
if (!(t202 > 0.0f)) {
m966 = 0.0f;
} else {
u64 v383 = At<u64>(loc0, 0x60);
u64 v384 = At<u64>(loc0, 0x68);
v4f t203 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t202, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v383), vcreate_u64(v384))), 0);
v4f t204 = vcombine_f32(vget_low_f32(vmaxq_f32(t203, vreinterpretq_f32_f64(vsetq_lane_f64(m811, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t205 = vcombine_f32(vrsqrte_f32(vget_low_f32(t204)), vdup_n_f32(0));
v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
v4f t207 = vcombine_f32(vrsqrts_f32(vget_low_f32(t204), vget_low_f32(t206)), vdup_n_f32(0));
v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t207)), vdup_n_f32(0));
v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
v4f t210 = vcombine_f32(vrsqrts_f32(vget_low_f32(t204), vget_low_f32(t209)), vdup_n_f32(0));
v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
f32 t212 = t202 * vgetq_lane_f32(t211, 0);
m966 = t212;
}
m970 = m966;
m975 = r52;
m976 = y52;
goto tail146;
}
}
tail146:;
{
if (m970 < m805) {
m989 = m975;
m990 = m976;
goto tail148;
} else {
f32 v385 = At<f32>(loc0, 0x44);
f32 r53 = Fn_710022A250(self, a1, (locA0 + 0x260), (loc74 + 0x0), v385, m807);
u64 xj53_0 = JUNK_X(0);
u64 xj53_1 = JUNK_X(1);
u32 v386 = self->mUnkC0;
f32 t213 = r53 + 20.0f;
u32 v387 = At<u32>((void*)l21, 0x18);
f32 t214 = (v386 == v387) ? t213 : r53;
if (!(t214 > l18)) {
m989 = xj53_0;
m990 = xj53_1;
goto tail148;
} else {
u64 v388 = At<u64>(locA0, 0x260);
At<u64>(locA0, 0x0) = v388;
u32 v389 = At<u32>(locA0, 0x268);
At<u32>(locA0, 0x8) = v389;
At<u32>(loc0, 0x58) = 0x1;
if (!((u32)l20 != 0)) {
At<u8>(locA0, 0xC) = 0x1;
}
m978 = t214;
m986 = v387;
m983 = xj53_0;
m984 = xj53_1;
goto tail147;
}
}
}
tail147:;
{
m994 = m978;
m1003 = m986;
m999 = m983;
m1002 = 0x1;
m1000 = m984;
goto tail149;
}
tail148:;
{
m994 = l18;
m1003 = (u32)l22;
m999 = m989;
m1002 = l20;
m1000 = m990;
goto tail149;
}
tail149:;
{
m1007 = m994;
m1011 = m999;
m1018 = m1002;
m1019 = (u64)m1003;
m1012 = m1000;
goto tail136;
}
}
tail136:;
{
u64 v390 = At<u64>((void*)l21, 0x68);
if (v390 != 0) {
f32 nl18 = m1007;
u64 nl19 = m1011;
u64 nl20 = m1018;
u64 nl21 = v390;
u64 nl22 = m1019;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
m1046 = m1018;
m1048 = m1019;
m1040 = m1012;
goto tail135;
}
}
}
m1064 = m1029;
m1067 = 0x1;
m1066 = (u64)m1030;
m1058 = m1027;
goto tail159;
}
tail135:;
{
m1064 = m1046;
m1067 = 0x0;
m1066 = m1048;
m1058 = m1040;
}
tail159:;
m1087 = m1064;
m1090 = m1067;
m1089 = m1066;
m1081 = m1058;
m1072 = m804;
m1075 = m807;
m1073 = m805;
goto tail41;
}
tail41:;
{
if ((u32)m1087 != 0) {
Fn_7100229D84(self, a1, (locA0 + 0x0), (u64)m1090);
u64 v391 = At<u64>(loc74, 0x0);
At<u64>(self, 0xA8) = v391;
u32 v392 = (u32)self->mUnkB4;
u32 v393 = At<u32>(loc74, 0x8);
At<u32>(self, 0xB0) = v393;
if (!(v392 != 0)) {
self->mUnkB4 = 0x1;
}
m1109 = m1089;
goto tail42;
} else {
u64 v394 = self->mUnk08;
m1134 = v394;
m1123 = m1081;
m1133 = (u64)m1090;
m1120 = JUNK_S(4);
m1113 = m1072;
m1117 = m1075;
m1114 = m1073;
goto tail43;
}
}
tail42:;
{
self->mUnkC0 = (u32)m1109;
goto tail100;
}
tail43:;
{
u32 v395 = At<u32>((void*)m1134, 0x54);
u64 v396 = At<u64>(loc0, 0x48);
if (v395 != 0x1344B4AAu) {
u32 v397 = self->mUnkC4;
u64 t215 = (u64)((u64)v397 & 0x1FFFFull);
u64 t217 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t215];
u64 v398 = At<u64>((void*)t217, 0x0);
u64 v399 = At<u64>((void*)v398, 0x0);
u64 v400 = At<u64>((void*)v399, 0x10);
Floats4f r55 = ((Floats4f (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32))v400)(v398, m1123, JUNK_X(2), m1133, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1120);
Pair2 p56 = Fn_71002A12EC(v398, a1);
u64 r56 = p56.x;
u64 y56 = p56.y;
u64 v401 = self->mUnk08;
if (r56 == 0) {
m2483 = v401;
m2470 = JUNK_S(4);
m2471 = JUNK_S(5);
m2472 = JUNK_S(6);
m2473 = JUNK_S(7);
m2476 = y56;
goto tail70;
} else {
u32 v402 = At<u32>((void*)r56, 0x1B0);
if ((s32)v402 < (s32)0x1u) {
m2483 = v401;
m2470 = JUNK_S(4);
m2471 = JUNK_S(5);
m2472 = JUNK_S(6);
m2473 = JUNK_S(7);
m2476 = y56;
goto tail70;
} else {
u64 l29 = 0x0;
for (;;) {
u64 v403 = At<u64>((void*)r56, 0x1B8);
u64 t218 = (u64)((u8*)v403) + (l29 << 3);
u64 v404 = At<u64>((void*)t218, 0x0);
u64 v405 = At<u64>((void*)v404, 0x0);
u64 v406 = At<u64>((void*)v405, 0x18);
Pair2 p57 = ((Pair2 (*)(u64))v406)(v404);
u64 r57 = p57.x;
u64 y57 = p57.y;
u32 v407 = At<u32>((void*)r57, 0x0);
u32 v408 = At<u32>((void*)v401, 0x54);
if (v407 == v408) {
u64 v409 = At<u64>((void*)r56, 0x1B8);
u64 t219 = (u64)((u8*)v409) + (l29 << 3);
u64 v410 = At<u64>((void*)t219, 0x0);
if (v410 == 0) {
m2434 = JUNK_S(4);
m2435 = JUNK_S(5);
m2436 = JUNK_S(6);
m2437 = JUNK_S(7);
m2440 = y57;
goto tail69;
} else {
u32 v411 = self->mUnkC8;
u64 t220 = (u64)((u64)v411 & 0x1FFFFull);
u64 t222 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t220];
u64 v412 = At<u64>((void*)t222, 0x0);
u64 v413 = At<u64>((void*)v412, 0x0);
u64 v414 = At<u64>((void*)v413, 0x10);
Floats4f r58 = ((Floats4f (*)(u64))v414)(v412);
u64 v415 = At<u64>(loc74, 0x0);
At<u8>(locA0, 0x26C) = 0x1;
u32 v416 = At<u32>(loc74, 0x8);
At<u8>(locA0, 0x44) = 0x0;
At<u64>(locA0, 0x260) = v415;
At<u32>(locA0, 0x268) = v416;
Pair2 p59 = Fn_71002A2490(v410, a1, self, v412, (locA0 + 0x260), (locA0 + 0x38));
u64 r59 = p59.x;
u64 y59 = p59.y;
u32 v417 = At<u32>((void*)v410, 0x18);
At<u8>(locA0, 0x44) = 0x0;
if ((s32)v417 < (s32)0x1u) {
m2373 = y59;
goto tail67;
} else {
v4f t223 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<f32>(loc0, 0x34) = m1113;
f64 v418 = At<f64>(G_71013BF2E0, 0);
At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t223), 0);
At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t223), 1);
f32 v419 = At<f32>(G_71013BE960, 0);
At<f32>(loc0, 0x24) = m1117;
At<u32>(loc0, 0x28) = 0x0;
At<u64>(loc0, 0x58) = 0x0;
At<u32>(loc0, 0x20) = 0x0;
At<f32>(loc0, 0x38) = v419;
f32 l30 = v419;
f32 l31 = -3.4028234663852886e+38f;
u64 l32 = 0x7F800000;
u64 l33 = 0x34;
u64 l34 = 0x0;
for (;;) {
u64 v420 = self->mUnk08;
u64 v421 = At<u64>((void*)v410, 0x20);
u32 v422 = (u32)At<u8>((void*)v420, 0xAE);
if (!(v422 != 0)) {
m1301 = l34;
m1300 = l33;
m1302 = v421;
m1291 = v418;
m1298 = l32;
m1290 = m1114;
m1295 = l31;
m1299 = v410;
m1296 = JUNK_X(1);
goto tail49;
}
u64 t224 = (u64)(v421 + l34 * l33);
u32 v423 = (u32)At<u8>((void*)t224, 0x20);
if (v423 == 0) {
m1301 = l34;
m1300 = l33;
m1302 = v421;
m1291 = v418;
m1298 = l32;
m1290 = m1114;
m1295 = l31;
m1299 = v410;
m1296 = JUNK_X(1);
goto tail49;
}
u32 v424 = self->mUnkC4;
u64 t225 = (u64)(v421 + l34 * l33);
u64 t226 = (u64)((u64)v424 & 0x1FFFFull);
f32 v425 = At<f32>((void*)t225, 0x1C);
u64 t228 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t226];
u64 v426 = At<u64>((void*)t228, 0x0);
u64 v427 = At<u64>((void*)v426, 0x0);
u64 v428 = At<u64>((void*)v427, 0x10);
Pair2 p60 = ((Pair2 (*)(u64, f32))v428)(v426, l30);
u64 r60 = p60.x;
u64 y60 = p60.y;
u64 v429 = At<u64>((void*)v426, 0x30);
u32 v430 = (u32)At<u8>((void*)v426, 0x20C);
u64 t229 = (u64)((v430 == 0x0u) ? (u64)((u64)v429 + 0x54) : (u64)((u64)v426 + 0x208));
f32 v431 = At<f32>((void*)t229, 0x0);
if (!(v425 < v431)) {
m1301 = l34;
m1300 = 0x34;
m1302 = v421;
m1291 = v418;
m1298 = 0x7F800000;
m1290 = m1114;
m1295 = l31;
m1299 = v410;
m1296 = y60;
goto tail49;
}
m1826 = v410;
m1828 = l34;
m1798 = v431;
m1819 = l31;
m1825 = 0x7F800000;
m1827 = 0x34;
m1801 = v418;
m1800 = m1114;
m1814 = JUNK_S(4);
m1815 = JUNK_S(5);
m1816 = JUNK_S(6);
m1817 = JUNK_S(7);
m1820 = y60;
goto tail65;
}
}
}
} else {
u64 v432 = (u64)(s32)At<u32>((void*)r56, 0x1B0);
if ((s64)(u64)((u64)l29 + 0x1) < (s64)v432) {
l29 = (u64)((u64)l29 + 0x1);
continue;
} else {
m2434 = JUNK_S(4);
m2435 = JUNK_S(5);
m2436 = JUNK_S(6);
m2437 = JUNK_S(7);
m2440 = y57;
goto tail69;
}
}
}
}
}
} else {
f32 v433 = At<f32>((void*)v396, 0x3C);
f32 v434 = At<f32>(loc74, 0x0);
f32 t230 = v433 - v434;
f32 v435 = At<f32>(loc74, 0x8);
u32 t231 = __builtin_bit_cast(u32, t230);
v4f m1150;
f32 m1151;
f32 m1152;
if ((u32)(0x7F800000u & (u32)~t231) == 0) {
m1150 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1151 = 0.0f;
m1152 = 0.0f;
} else {
f32 v436 = At<f32>((void*)v396, 0x44);
f32 t232 = v436 - v435;
u32 t233 = __builtin_bit_cast(u32, t232);
v4f m1144;
f32 m1145;
f32 m1146;
if ((u32)(0x7F800000u & (u32)~t233) == 0) {
m1144 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1145 = 0.0f;
m1146 = 0.0f;
} else {
f32 t234 = __builtin_elementwise_fma(t230, t230, 0.0f);
f32 v437 = At<f32>(G_71013BE960, 0);
f32 t235 = __builtin_elementwise_fma(t232, t232, t234);
v4f m1138;
f32 m1140;
f32 m1141;
if (!(t235 >= v437)) {
m1138 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1140 = 0.0f;
m1141 = 0.0f;
} else {
v4f t236 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t230, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t237 = __builtin_bit_cast(f64, (u64)t233);
v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
v4f t239 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t237, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t236), 1));
v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t237, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t237, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t241 = vcombine_f32(vget_low_f32(vaddq_f32(t240, t238)), vdup_n_f32(0));
v4f t242 = vcombine_f32(vpadd_f32(vget_low_f32(t241), vget_low_f32(t241)), vdup_n_f32(0));
v4f t243 = vcombine_f32(vrsqrte_f32(vget_low_f32(t242)), vdup_n_f32(0));
v4f t244 = vcombine_f32(vmul_f32(vget_low_f32(t243), vget_low_f32(t243)), vdup_n_f32(0));
v4f t245 = vcombine_f32(vrsqrts_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t243), vget_low_f32(t245)), vdup_n_f32(0));
v4f t247 = vcombine_f32(vmul_f32(vget_low_f32(t246), vget_low_f32(t246)), vdup_n_f32(0));
v4f t248 = vcombine_f32(vrsqrts_f32(vget_low_f32(t242), vget_low_f32(t247)), vdup_n_f32(0));
v4f t249 = vcombine_f32(vmul_f32(vget_low_f32(t246), vget_low_f32(t248)), vdup_n_f32(0));
v4f t250 = vmulxq_laneq_f32(t239, t249, 0);
f32 t251 = vgetq_lane_f32(t250, 2);
f32 t252 = vgetq_lane_f32(t250, 1);
m1138 = t250;
m1140 = t252;
m1141 = t251;
}
m1144 = m1138;
m1145 = m1140;
m1146 = m1141;
}
m1150 = m1144;
m1151 = m1145;
m1152 = m1146;
}
m1157 = m1113;
m1164 = m1150;
m1165 = m1151;
m1166 = m1152;
m1156 = v434;
m1155 = v435;
m1178 = m1133;
goto tail44;
}
}
tail44:;
{
f32 t253 = m1157 * vgetq_lane_f32(m1164, 0);
f32 t254 = m1157 * m1165;
f32 v438 = At<f32>(loc74, 0x4);
f32 t255 = m1157 * m1166;
f32 t256 = m1156 + t253;
f32 t257 = t254 + v438;
f32 t258 = m1155 + t255;
At<f32>(locA0, 0x260) = t256;
At<f32>(locA0, 0x264) = t257;
At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m1164), 0);
At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m1164), 1);
At<f32>(locA0, 0x268) = t258;
Pair2 p61 = Fn_Get229994(self, a1, (locA0 + 0x260), m1178);
u64 r61 = p61.x;
u64 y61 = p61.y;
if ((((u32)r61 >> 0) & 1) != 0) {
goto tail45;
} else {
u64 v439 = self->mUnk08;
u32 v440 = (u32)At<u8>((void*)v439, 0xB7);
if (v440 != 0) {
m2373 = y61;
goto tail67;
} else {
f32 t259 = -(m1166 * m1157);
f32 v441 = At<f32>(loc74, 0x0);
f32 v442 = At<f32>(loc74, 0x4);
f32 v443 = At<f32>(loc74, 0x8);
f32 t260 = t254 + v442;
f32 t261 = t259 + v441;
At<f32>(locA0, 0x264) = t260;
At<f32>(locA0, 0x260) = t261;
f32 t262 = t253 + v443;
At<f32>(locA0, 0x268) = t262;
Pair2 p62 = Fn_Get229994(self, a1, (locA0 + 0x260), 0x0);
u64 r62 = p62.x;
u64 y62 = p62.y;
if ((((u32)r62 >> 0) & 1) != 0) {
goto tail45;
} else {
u64 v444 = self->mUnk08;
u32 v445 = (u32)At<u8>((void*)v444, 0xB7);
if (v445 != 0) {
m2373 = y62;
goto tail67;
} else {
u64 v446 = At<u64>(loc0, 0x60);
u64 v447 = At<u64>(loc0, 0x68);
f32 v448 = At<f32>(loc74, 0x8);
f32 t263 = -(__builtin_bit_cast(f32, (u32)v446) * m1157);
f32 v449 = At<f32>(loc74, 0x0);
f32 v450 = At<f32>(loc74, 0x4);
f32 t264 = t254 + v450;
f32 t265 = t263 + v449;
At<f32>(locA0, 0x264) = t264;
At<f32>(locA0, 0x260) = t265;
f32 t266 = t259 + v448;
At<f32>(locA0, 0x268) = t266;
Pair2 p63 = Fn_Get229994(self, a1, (locA0 + 0x260), 0x0);
u64 r63 = p63.x;
u64 y63 = p63.y;
if ((((u32)r63 >> 0) & 1) != 0) {
goto tail45;
} else {
u64 v451 = self->mUnk08;
u32 v452 = (u32)At<u8>((void*)v451, 0xB7);
if (v452 != 0) {
m2373 = y63;
goto tail67;
} else {
f32 v453 = At<f32>(loc74, 0x0);
f32 v454 = At<f32>(loc74, 0x4);
f32 v455 = At<f32>(loc74, 0x8);
f32 t267 = t254 + v454;
f32 t268 = t255 + v453;
At<f32>(locA0, 0x264) = t267;
At<f32>(locA0, 0x260) = t268;
f32 t269 = t263 + v455;
At<f32>(locA0, 0x268) = t269;
Pair2 p64 = Fn_Get229994(self, a1, (locA0 + 0x260), 0x0);
u64 r64 = p64.x;
u64 y64 = p64.y;
if ((((u32)r64 >> 0) & 1) != 0) {
goto tail45;
} else {
u64 v456 = self->mUnk08;
u32 v457 = (u32)At<u8>((void*)v456, 0xB7);
if (v457 != 0) {
m2373 = y64;
goto tail67;
} else {
f32 v458 = At<f32>(loc74, 0x0);
f32 v459 = At<f32>(loc74, 0x4);
f32 v460 = At<f32>(loc74, 0x8);
f32 t270 = t254 + v459;
f32 t271 = t253 + v458;
At<f32>(locA0, 0x264) = t270;
At<f32>(locA0, 0x260) = t271;
f32 t272 = t255 + v460;
At<f32>(locA0, 0x268) = t272;
Pair2 p65 = Fn_Get229994(self, a1, (locA0 + 0x260), 0x0);
u64 r65 = p65.x;
u64 y65 = p65.y;
if ((((u32)r65 >> 0) & 1) != 0) {
goto tail45;
} else {
u64 v461 = self->mUnk08;
u32 v462 = (u32)At<u8>((void*)v461, 0xB7);
if (v462 != 0) {
m2373 = y65;
goto tail67;
} else {
u64 v463 = At<u64>(loc0, 0x60);
u64 v464 = At<u64>(loc0, 0x68);
f32 t273 = m1165 + m1165;
f32 v465 = At<f32>(loc74, 0x8);
f32 t274 = __builtin_bit_cast(f32, (u32)v463) - m1166;
f32 t275 = __builtin_bit_cast(f32, (u32)v463) + m1166;
f32 t276 = m1157 * t273;
f32 v466 = At<f32>(loc74, 0x0);
f32 v467 = At<f32>(loc74, 0x4);
f32 t277 = m1157 * t274;
f32 t278 = m1157 * t275;
f32 t279 = t277 + v466;
f32 t280 = t276 + v467;
f32 t281 = t278 + v465;
At<f32>(locA0, 0x260) = t279;
At<f32>(locA0, 0x264) = t280;
At<f32>(locA0, 0x268) = t281;
Pair2 p66 = Fn_Get229994(self, a1, (locA0 + 0x260), 0x0);
u64 r66 = p66.x;
u64 y66 = p66.y;
if ((((u32)r66 >> 0) & 1) != 0) {
goto tail45;
} else {
u64 v468 = self->mUnk08;
u32 v469 = (u32)At<u8>((void*)v468, 0xB7);
if (v469 != 0) {
m2373 = y66;
goto tail67;
} else {
f32 t282 = -(t275 * m1157);
f32 v470 = At<f32>(loc74, 0x0);
f32 v471 = At<f32>(loc74, 0x4);
f32 v472 = At<f32>(loc74, 0x8);
f32 t283 = t276 + v471;
f32 t284 = t282 + v470;
At<f32>(locA0, 0x264) = t283;
At<f32>(locA0, 0x260) = t284;
f32 t285 = t277 + v472;
At<f32>(locA0, 0x268) = t285;
Pair2 p67 = Fn_Get229994(self, a1, (locA0 + 0x260), 0x0);
u64 r67 = p67.x;
u64 y67 = p67.y;
if ((((u32)r67 >> 0) & 1) != 0) {
goto tail45;
} else {
u64 v473 = self->mUnk08;
u32 v474 = (u32)At<u8>((void*)v473, 0xB7);
if (v474 != 0) {
m2373 = y67;
goto tail67;
} else {
f32 v475 = At<f32>(loc74, 0x0);
f32 v476 = At<f32>(loc74, 0x4);
f32 v477 = At<f32>(loc74, 0x8);
f32 t286 = t276 + v476;
f32 t287 = v475 - t277;
At<f32>(locA0, 0x264) = t286;
At<f32>(locA0, 0x260) = t287;
f32 t288 = t282 + v477;
At<f32>(locA0, 0x268) = t288;
Pair2 p68 = Fn_Get229994(self, a1, (locA0 + 0x260), 0x0);
u64 r68 = p68.x;
u64 y68 = p68.y;
if ((((u32)r68 >> 0) & 1) != 0) {
goto tail45;
} else {
u64 v478 = self->mUnk08;
u32 v479 = (u32)At<u8>((void*)v478, 0xB7);
if (v479 == 0) {
m2434 = JUNK_S(4);
m2435 = JUNK_S(5);
m2436 = JUNK_S(6);
m2437 = JUNK_S(7);
m2440 = y68;
goto tail69;
} else {
m2373 = y68;
goto tail67;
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
}
}
}
}
tail45:;
{
u64 v480 = self->mUnk08;
u32 v481 = (u32)At<u8>((void*)v480, 0xA7);
if (!(v481 == 0)) {
u32 v482 = self->mUnkC8;
u64 t289 = (u64)((u64)v482 & 0x1FFFFull);
u64 t291 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t289];
u64 v483 = At<u64>((void*)t291, 0x0);
u64 v484 = At<u64>((void*)v483, 0x0);
u64 v485 = At<u64>((void*)v484, 0x10);
Floats4f r69 = ((Floats4f (*)(u64))v485)(v483);
u64 v486 = At<u64>((void*)v483, 0xA8);
u32 v487 = At<u32>((void*)v486, 0x10);
if ((u32)(v487 + 0x1u) == 0) {
m1236 = r69.f0;
m1237 = r69.f1;
m1244 = r69.f2;
m1245 = r69.f3;
goto tail47;
} else {
u64 v488 = At<u64>((void*)v486, 0x0);
u64 v489 = (u64)(s32)At<u32>((void*)v488, 0x0);
if ((u32)v489 == 0) {
m1236 = r69.f0;
m1237 = r69.f1;
m1244 = r69.f2;
m1245 = r69.f3;
goto tail47;
} else {
u64 v490 = self->mUnk08;
u64 t292 = (u64)(v489 << 3);
u64 v491 = At<u64>((void*)v488, 0x8);
f32 v492 = At<f32>((void*)v490, 0x9C);
u64 l35 = t292;
u64 l36 = v491;
for (;;) {
u64 v493 = At<u64>((void*)l36, 0x0);
u64 t293 = (u64)((u8*)v493) + 0x23624ull;
u32 v494 = At<u32>((void*)t293, 0x0);
if (v494 == v487) {
At<u32>(locA0, 0x38) = 0x0;
f32 m1196;
f32 m1198;
f32 m1199;
u64 l37 = v491;
u64 l38 = t292;
for (;;) {
u64 v495 = At<u64>((void*)l37, 0x0);
u64 t294 = (u64)((u8*)v495) + 0x23624ull;
u32 v496 = At<u32>((void*)t294, 0x0);
if (v496 == v487) {
u64 r70 = ((u64 (*)(u64, u64, void*, void*, void*, u32, u32, f32))Fn_710019FB2C)(v486, v495, (locA0 + 0x260), (locA0 + 0x38), (u8*)v486 + 0xBF0, 0x1, 0x0, 0.0f);
f32 v497 = At<f32>(locA0, 0x38);
f32 t295 = ((u32)r70 == 0x0u) ? v497 : 0.0f;
m1196 = t295;
m1198 = JUNK_S(2);
m1199 = JUNK_S(3);
break;
} else {
u64 t296 = (u64)(l38 - 0x8ull);
if (l38 != 0x8ull) {
u64 nl37 = (u64)((u64)l37 + 0x8);
u64 nl38 = t296;
l37 = nl37;
l38 = nl38;
continue;
} else {
m1196 = 0.0f;
m1198 = r69.f2;
m1199 = r69.f3;
break;
}
}
}
m1210 = m1196;
m1220 = v492;
m1218 = m1198;
m1219 = m1199;
goto tail46;
} else {
u64 t297 = (u64)(l35 - 0x8ull);
if (l35 != 0x8ull) {
u64 nl35 = t297;
u64 nl36 = (u64)((u64)l36 + 0x8);
l35 = nl35;
l36 = nl36;
continue;
} else {
m1236 = r69.f0;
m1237 = r69.f1;
m1244 = r69.f2;
m1245 = r69.f3;
goto tail47;
}
}
}
}
}
}
m1262 = JUNK_S(0);
m1263 = JUNK_S(1);
m1270 = JUNK_S(2);
m1271 = JUNK_S(3);
goto tail48;
}
tail46:;
{
f32 v498 = At<f32>(locA0, 0x264);
f32 t298 = v498 - m1210;
f32 t299 = m1220 + t298;
At<f32>(locA0, 0x264) = t299;
m1262 = t299;
m1263 = v498;
m1270 = m1218;
m1271 = m1219;
goto tail48;
}
tail47:;
{
Fn_71002DB3D0(a1, (locA0 + 0x260));
m1262 = JUNK_S(0);
m1263 = JUNK_S(1);
m1270 = JUNK_S(2);
m1271 = JUNK_S(3);
goto tail48;
}
tail48:;
{
Pair2 p72 = Fn_7100229D84(self, a1, (locA0 + 0x260), 0x0);
u64 r72 = p72.x;
u64 y72 = p72.y;
u64 v499 = At<u64>(loc74, 0x0);
At<u64>(self, 0xA8) = v499;
u32 v500 = At<u32>(loc74, 0x8);
u32 v501 = (u32)self->mUnkB4;
At<u32>(self, 0xB0) = v500;
if (!(v501 != 0)) {
self->mUnkB4 = 0x1;
}
m2414 = 0x1;
m2397 = JUNK_S(4);
m2398 = JUNK_S(5);
m2399 = JUNK_S(6);
m2400 = JUNK_S(7);
m2403 = y72;
goto tail68;
}
tail49:;
{
u64 t300 = (u64)(m1302 + m1301 * m1300);
f32 v502 = At<f32>(loc74, 0x0);
f32 v503 = At<f32>(loc74, 0x8);
f32 v504 = At<f32>((void*)t300, 0x0);
f32 v505 = At<f32>((void*)t300, 0x8);
f32 t301 = v504 - v502;
f32 t302 = v505 - v503;
f32 t303 = t301 * t301;
f32 t304 = __builtin_elementwise_fma(t302, t302, t303);
f32 m1305;
if (!(t304 > 0.0f)) {
m1305 = 0.0f;
} else {
u64 v506 = At<u64>(loc0, 0x60);
u64 v507 = At<u64>(loc0, 0x68);
v4f t305 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t304, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v506), vcreate_u64(v507))), 0);
v4f t306 = vcombine_f32(vget_low_f32(vmaxq_f32(t305, vreinterpretq_f32_f64(vsetq_lane_f64(m1291, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t307 = vcombine_f32(vrsqrte_f32(vget_low_f32(t306)), vdup_n_f32(0));
v4f t308 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t307)), vdup_n_f32(0));
v4f t309 = vcombine_f32(vrsqrts_f32(vget_low_f32(t306), vget_low_f32(t308)), vdup_n_f32(0));
v4f t310 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t309)), vdup_n_f32(0));
v4f t311 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t310)), vdup_n_f32(0));
v4f t312 = vcombine_f32(vrsqrts_f32(vget_low_f32(t306), vget_low_f32(t311)), vdup_n_f32(0));
v4f t313 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t312)), vdup_n_f32(0));
f32 t314 = t304 * vgetq_lane_f32(t313, 0);
m1305 = t314;
}
m1313 = m1305;
m1323 = t300;
m1310 = t301;
m1318 = m1298;
m1308 = m1290;
m1311 = t302;
m1306 = v502;
m1307 = v503;
m1309 = m1291;
m1315 = m1295;
m1321 = m1301;
m1320 = m1300;
m1322 = m1302;
m1319 = m1299;
m1316 = m1296;
goto tail50;
}
tail50:;
{
f32 t315 = m1313 + -1.0f;
u32 v508 = (u32)At<u8>((void*)m1323, 0x18);
f32 t316 = 0.0f - t315;
f32 v509 = At<f32>((void*)m1323, 0x4);
f32 v510 = At<f32>(loc74, 0x4);
f32 t317 = v509 - v510;
f32 t318 = (t316 >= 0.0f) ? 0.0f : t315;
u32 t319 = __builtin_bit_cast(u32, m1310);
f32 t320 = (v508 == 0x0u) ? m1313 : t318;
u32 t321 = (u32)((u32)m1318 & ~ t319);
u32 t322 = __builtin_bit_cast(u32, t317);
u32 t323 = (u32)((u32)m1318 & ~ t322);
u32 t324 = __builtin_bit_cast(u32, m1311);
u32 t325 = (u32)((u32)m1318 & ~ t324);
f32 m1331;
f32 m1332;
if ((((!(t320 < m1308)) ? t321 != 0x0u : 0) ? t323 != 0x0u : 0) ? t325 == 0x0u : 1) {
m1331 = m1313;
m1332 = t318;
} else {
f32 t326 = t317 * t317;
f32 t327 = __builtin_elementwise_fma(m1310, m1310, t326);
f32 v511 = At<f32>(loc0, 0x38);
f32 t328 = __builtin_elementwise_fma(m1311, m1311, t327);
if (!(!(t328 >= v511))) {
v4f t329 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t317, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m1310, vdupq_n_f32(0), 0), 1);
u64 v512 = self->mUnk08;
v4f t330 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1311, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
u32 v513 = (u32)At<u8>((void*)v512, 0xB2);
v4f t331 = vcombine_f32(vmul_f32(vget_low_f32(t329), vget_low_f32(t329)), vdup_n_f32(0));
v4f t332 = vcombine_f32(vmul_f32(vget_low_f32(t330), vget_low_f32(t330)), vdup_n_f32(0));
v4f t333 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t330), 0), vreinterpretq_u64_f32(t329), 1));
v4f t334 = vcombine_f32(vget_low_f32(vaddq_f32(t332, t331)), vdup_n_f32(0));
v4f t335 = vcombine_f32(vpadd_f32(vget_low_f32(t334), vget_low_f32(t334)), vdup_n_f32(0));
v4f t336 = vcombine_f32(vrsqrte_f32(vget_low_f32(t335)), vdup_n_f32(0));
v4f t337 = vcombine_f32(vmul_f32(vget_low_f32(t336), vget_low_f32(t336)), vdup_n_f32(0));
v4f t338 = vcombine_f32(vrsqrts_f32(vget_low_f32(t335), vget_low_f32(t337)), vdup_n_f32(0));
v4f t339 = vcombine_f32(vmul_f32(vget_low_f32(t336), vget_low_f32(t338)), vdup_n_f32(0));
v4f t340 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t339)), vdup_n_f32(0));
v4f t341 = vcombine_f32(vrsqrts_f32(vget_low_f32(t335), vget_low_f32(t340)), vdup_n_f32(0));
v4f t342 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t341)), vdup_n_f32(0));
v4f t343 = vmulxq_laneq_f32(t333, t342, 0);
f32 v514 = At<f32>(loc0, 0x34);
f32 t344 = t320 - v514;
f32 t345 = vgetq_lane_f32(t343, 2);
f32 t346 = vgetq_lane_f32(t343, 1);
f32 t347 = (t344 >= 0.0f) ? v514 : t320;
f32 t348 = t347 * vgetq_lane_f32(t343, 0);
f32 t349 = t347 * vgetq_lane_f32(t343, 1);
f32 t350 = t347 * vgetq_lane_f32(t343, 2);
f32 t351 = m1306 + t348;
f32 t352 = v510 + t349;
f32 t353 = m1307 + t350;
At<f32>(locA0, 0x0) = t351;
At<f32>(locA0, 0x4) = t352;
At<f32>(locA0, 0x8) = t353;
if (v513 != 0) {
u64 v515 = At<u64>(loc0, 0x50);
u64 v516 = At<u64>((void*)v515, 0x0);
u64 v517 = At<u64>((void*)v516, 0x20);
if (!(v517 == 0)) {
f32 t354 = m1308 * vgetq_lane_f32(t343, 0);
f32 t355 = m1308 * t346;
f32 t356 = m1308 * t345;
f32 t357 = m1306 + t354;
f32 t358 = v510 + t355;
f32 v518 = At<f32>((void*)m1323, 0x0);
f32 v519 = At<f32>((void*)m1323, 0x4);
f32 t359 = m1307 + t356;
f32 v520 = At<f32>((void*)m1323, 0x8);
f32 t360 = v518 - t357;
u32 t361 = __builtin_bit_cast(u32, t360);
if ((u32)((u32)m1318 & (u32)~t361) == 0) {
m1360 = v517;
m1347 = t358;
m1348 = t357;
m1346 = t359;
m1341 = v518;
m1344 = v519;
m1345 = v520;
m1333 = m1306;
m1334 = m1307;
m1336 = m1309;
m1359 = v512;
m1343 = t343;
m1337 = t346;
m1349 = t345;
m1335 = m1308;
m1350 = m1315;
m1356 = m1321;
m1355 = m1320;
m1357 = m1322;
m1358 = m1323;
m1354 = m1319;
m1353 = m1318;
m1351 = m1316;
goto tail51;
}
f32 t362 = v519 - t358;
u32 t363 = __builtin_bit_cast(u32, t362);
if ((u32)((u32)m1318 & (u32)~t363) == 0) {
m1360 = v517;
m1347 = t358;
m1348 = t357;
m1346 = t359;
m1341 = v518;
m1344 = v519;
m1345 = v520;
m1333 = m1306;
m1334 = m1307;
m1336 = m1309;
m1359 = v512;
m1343 = t343;
m1337 = t346;
m1349 = t345;
m1335 = m1308;
m1350 = m1315;
m1356 = m1321;
m1355 = m1320;
m1357 = m1322;
m1358 = m1323;
m1354 = m1319;
m1353 = m1318;
m1351 = m1316;
goto tail51;
}
f32 t364 = v520 - t359;
u32 t365 = __builtin_bit_cast(u32, t364);
if ((u32)((u32)m1318 & (u32)~t365) == 0) {
m1360 = v517;
m1347 = t358;
m1348 = t357;
m1346 = t359;
m1341 = v518;
m1344 = v519;
m1345 = v520;
m1333 = m1306;
m1334 = m1307;
m1336 = m1309;
m1359 = v512;
m1343 = t343;
m1337 = t346;
m1349 = t345;
m1335 = m1308;
m1350 = m1315;
m1356 = m1321;
m1355 = m1320;
m1357 = m1322;
m1358 = m1323;
m1354 = m1319;
m1353 = m1318;
m1351 = m1316;
goto tail51;
}
f32 t366 = t362 * t362;
f32 t367 = __builtin_elementwise_fma(t360, t360, t366);
f32 v521 = At<f32>(loc0, 0x38);
f32 t368 = __builtin_elementwise_fma(t364, t364, t367);
f32 m1326;
v4f m1327;
f32 m1328;
if (!(t368 >= v521)) {
m1326 = 0.0f;
m1327 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1328 = 0.0f;
} else {
v4f t369 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t362, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t360, vdupq_n_f32(0), 0), 1);
f64 t370 = __builtin_bit_cast(f64, (u64)t365);
v4f t371 = vcombine_f32(vmul_f32(vget_low_f32(t369), vget_low_f32(t369)), vdup_n_f32(0));
v4f t372 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t370, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t369), 1));
v4f t373 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t370, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t370, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t374 = vcombine_f32(vget_low_f32(vaddq_f32(t373, t371)), vdup_n_f32(0));
v4f t375 = vcombine_f32(vpadd_f32(vget_low_f32(t374), vget_low_f32(t374)), vdup_n_f32(0));
v4f t376 = vcombine_f32(vrsqrte_f32(vget_low_f32(t375)), vdup_n_f32(0));
v4f t377 = vcombine_f32(vmul_f32(vget_low_f32(t376), vget_low_f32(t376)), vdup_n_f32(0));
v4f t378 = vcombine_f32(vrsqrts_f32(vget_low_f32(t375), vget_low_f32(t377)), vdup_n_f32(0));
v4f t379 = vcombine_f32(vmul_f32(vget_low_f32(t376), vget_low_f32(t378)), vdup_n_f32(0));
v4f t380 = vcombine_f32(vmul_f32(vget_low_f32(t379), vget_low_f32(t379)), vdup_n_f32(0));
v4f t381 = vcombine_f32(vrsqrts_f32(vget_low_f32(t375), vget_low_f32(t380)), vdup_n_f32(0));
v4f t382 = vcombine_f32(vmul_f32(vget_low_f32(t379), vget_low_f32(t381)), vdup_n_f32(0));
v4f t383 = vmulxq_laneq_f32(t372, t382, 0);
f32 t384 = vgetq_lane_f32(t383, 2);
f32 t385 = vgetq_lane_f32(t383, 1);
m1326 = t385;
m1327 = t383;
m1328 = t384;
}
m1391 = v517;
m1378 = t358;
m1379 = t357;
m1377 = t359;
m1367 = m1326;
m1368 = m1327;
m1369 = m1328;
m1371 = v518;
m1375 = v519;
m1376 = v520;
m1361 = m1306;
m1362 = m1307;
m1364 = m1309;
m1390 = v512;
m1374 = t343;
m1365 = t346;
m1380 = t345;
m1363 = m1308;
m1381 = m1315;
m1387 = m1321;
m1386 = m1320;
m1388 = m1322;
m1389 = m1323;
m1385 = m1319;
m1384 = m1318;
m1382 = m1316;
goto tail52;
}
}
m1471 = v512;
m1440 = m1306;
m1456 = t352;
m1449 = t351;
m1457 = t353;
m1455 = t343;
m1443 = m1309;
m1444 = t346;
m1461 = t345;
m1445 = t320;
m1442 = m1308;
m1462 = m1315;
m1441 = vsetq_lane_f32(m1307, vdupq_n_f32(0), 0);
m1468 = m1321;
m1467 = m1320;
m1469 = m1322;
m1470 = m1323;
m1466 = m1319;
m1465 = m1318;
m1463 = m1316;
goto tail54;
}
m1331 = t328;
m1332 = v511;
}
m1826 = m1319;
m1828 = m1321;
m1798 = m1306;
m1819 = m1315;
m1825 = m1318;
m1827 = m1320;
m1801 = m1309;
m1800 = m1308;
m1814 = t317;
m1815 = v510;
m1816 = m1331;
m1817 = m1332;
m1820 = m1316;
goto tail65;
}
tail51:;
{
m1391 = m1360;
m1378 = m1347;
m1379 = m1348;
m1377 = m1346;
m1367 = 0.0f;
m1368 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1369 = 0.0f;
m1371 = m1341;
m1375 = m1344;
m1376 = m1345;
m1361 = m1333;
m1362 = m1334;
m1364 = m1336;
m1390 = m1359;
m1374 = m1343;
m1365 = m1337;
m1380 = m1349;
m1363 = m1335;
m1381 = m1350;
m1387 = m1356;
m1386 = m1355;
m1388 = m1357;
m1389 = m1358;
m1385 = m1354;
m1384 = m1353;
m1382 = m1351;
goto tail52;
}
tail52:;
{
u64 v522 = At<u64>((void*)m1391, 0x38);
f32 v523 = At<f32>((void*)v522, 0x3C);
f32 v524 = At<f32>((void*)v522, 0x40);
f32 v525 = At<f32>((void*)v522, 0x44);
f32 t386 = v524 - m1378;
f32 t387 = v523 - m1379;
f32 t388 = v525 - m1377;
f32 t389 = m1367 * t386;
f32 t390 = __builtin_elementwise_fma(t387, vgetq_lane_f32(m1368, 0), t389);
f32 t391 = __builtin_elementwise_fma(t388, m1369, t390);
f32 m1395;
f32 m1401;
f32 m1400;
if (t391 < 0.0f) {
m1395 = m1379;
m1401 = m1377;
m1400 = m1378;
} else {
f32 t392 = v523 - m1371;
f32 t393 = v524 - m1375;
f32 t394 = v525 - m1376;
f32 t395 = m1367 * t393;
f32 t396 = __builtin_elementwise_fma(t392, vgetq_lane_f32(m1368, 0), t395);
f32 t397 = __builtin_elementwise_fma(t394, m1369, t396);
f32 m1392;
f32 m1394;
f32 m1393;
if (t397 > 0.0f) {
m1392 = m1371;
m1394 = m1376;
m1393 = m1375;
} else {
f32 t398 = vgetq_lane_f32(m1368, 0) * t391;
f32 t399 = m1367 * t391;
f32 t400 = m1369 * t391;
f32 t401 = m1379 + t398;
f32 t402 = m1378 + t399;
f32 t403 = m1377 + t400;
m1392 = t401;
m1394 = t403;
m1393 = t402;
}
m1395 = m1392;
m1401 = m1394;
m1400 = m1393;
}
m1412 = m1395;
m1402 = m1361;
m1420 = m1401;
m1403 = m1362;
m1419 = m1400;
m1405 = m1364;
m1434 = m1390;
m1418 = m1374;
m1406 = m1365;
m1424 = m1380;
m1404 = m1363;
m1425 = m1381;
m1431 = m1387;
m1430 = m1386;
m1432 = m1388;
m1433 = m1389;
m1429 = m1385;
m1428 = m1384;
m1426 = m1382;
goto tail53;
}
tail53:;
{
f32 t404 = m1412 - m1402;
f32 t405 = m1420 - m1403;
At<f32>(locA0, 0x0) = m1412;
At<f32>(locA0, 0x4) = m1419;
At<f32>(locA0, 0x8) = m1420;
f32 t406 = t404 * t404;
f32 t407 = __builtin_elementwise_fma(t405, t405, t406);
f32 m1437;
v4f m1436;
if (!(t407 > 0.0f)) {
m1437 = 0.0f;
m1436 = vsetq_lane_f32(t405, vdupq_n_f32(0), 0);
} else {
u64 v526 = At<u64>(loc0, 0x60);
u64 v527 = At<u64>(loc0, 0x68);
v4f t408 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t407, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v526), vcreate_u64(v527))), 0);
v4f t409 = vcombine_f32(vget_low_f32(vmaxq_f32(t408, vreinterpretq_f32_f64(vsetq_lane_f64(m1405, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t410 = vcombine_f32(vrsqrte_f32(vget_low_f32(t409)), vdup_n_f32(0));
v4f t411 = vcombine_f32(vmul_f32(vget_low_f32(t410), vget_low_f32(t410)), vdup_n_f32(0));
v4f t412 = vcombine_f32(vrsqrts_f32(vget_low_f32(t409), vget_low_f32(t411)), vdup_n_f32(0));
v4f t413 = vcombine_f32(vmul_f32(vget_low_f32(t410), vget_low_f32(t412)), vdup_n_f32(0));
v4f t414 = vcombine_f32(vmul_f32(vget_low_f32(t413), vget_low_f32(t413)), vdup_n_f32(0));
v4f t415 = vcombine_f32(vrsqrts_f32(vget_low_f32(t409), vget_low_f32(t414)), vdup_n_f32(0));
v4f t416 = vcombine_f32(vmul_f32(vget_low_f32(t413), vget_low_f32(t415)), vdup_n_f32(0));
f32 t417 = t407 * vgetq_lane_f32(t416, 0);
m1437 = t417;
m1436 = t416;
}
m1471 = m1434;
m1440 = t407;
m1456 = m1419;
m1449 = m1412;
m1457 = m1420;
m1455 = m1418;
m1443 = m1405;
m1444 = m1406;
m1461 = m1424;
m1445 = m1437;
m1442 = m1404;
m1462 = m1425;
m1441 = m1436;
m1468 = m1431;
m1467 = m1430;
m1469 = m1432;
m1470 = m1433;
m1466 = m1429;
m1465 = m1428;
m1463 = m1426;
goto tail54;
}
tail54:;
{
u32 v528 = (u32)At<u8>((void*)m1471, 0xB1);
if (!(v528 == 0)) {
u64 v529 = At<u64>(loc0, 0x50);
u64 v530 = At<u64>((void*)v529, 0x30);
u32 v531 = At<u32>((void*)v530, 0x18);
if (!(v531 == 0)) {
u32 v532 = (u32)At<u8>((void*)v530, 0xE0);
f32 m1473;
f32 m1474;
f32 l39 = m1440;
u64 l40 = 0x0;
u64 l41 = (u64)((u64)v530 + 0x28);
u64 l42 = 0x0;
for (;;) {
u32 t418 = (u32)(v532 >> ((u32)l42 & 31));
if (((t418 >> 0) & 1) == 0) {
m1515 = l42;
m1506 = l41;
m1514 = v531;
m1479 = l39;
m1505 = v532;
m1495 = m1456;
m1488 = m1449;
m1496 = m1457;
m1494 = m1455;
m1502 = (u8*)v530 + 0x18;
m1482 = m1443;
m1483 = m1444;
m1500 = m1461;
m1484 = m1445;
m1481 = m1442;
m1501 = m1462;
m1480 = JUNK_S(1);
m1511 = m1468;
m1510 = m1467;
m1512 = m1469;
m1513 = m1470;
m1509 = m1466;
m1508 = m1465;
m1503 = m1463;
goto tail55;
} else {
f32 v533 = At<f32>((void*)l41, -0xC);
f32 v534 = At<f32>((void*)l41, -0x8);
f32 t419 = m1456 * v534;
f32 v535 = At<f32>((void*)l41, -0x4);
f32 t420 = __builtin_elementwise_fma(v533, m1449, t419);
f32 t421 = __builtin_elementwise_fma(v535, m1457, t420);
f32 v536 = At<f32>((void*)l41, 0x0);
if (t421 >= v536) {
m1473 = t421;
m1474 = v536;
break;
} else {
m1515 = l42;
m1506 = l41;
m1514 = v531;
m1479 = t421;
m1505 = v532;
m1495 = m1456;
m1488 = m1449;
m1496 = m1457;
m1494 = m1455;
m1502 = (u8*)v530 + 0x18;
m1482 = m1443;
m1483 = m1444;
m1500 = m1461;
m1484 = m1445;
m1481 = m1442;
m1501 = m1462;
m1480 = v536;
m1511 = m1468;
m1510 = m1467;
m1512 = m1469;
m1513 = m1470;
m1509 = m1466;
m1508 = m1465;
m1503 = m1463;
goto tail55;
}
}
}
m1558 = l40;
m1548 = m1455;
m1556 = (u8*)v530 + 0x18;
m1536 = m1443;
m1537 = m1444;
m1554 = m1461;
m1538 = m1445;
m1535 = m1442;
m1555 = m1462;
m1533 = m1473;
m1534 = m1474;
m1542 = m1449;
m1549 = m1456;
m1550 = m1457;
m1565 = m1468;
m1564 = m1467;
m1566 = m1469;
m1567 = m1470;
m1563 = m1466;
m1562 = m1465;
m1557 = m1463;
goto tail56;
}
}
m1615 = m1445;
m1612 = m1442;
m1628 = m1462;
m1610 = m1440;
m1611 = m1441;
m1619 = m1449;
m1625 = m1456;
m1626 = m1457;
m1637 = m1468;
m1636 = m1467;
m1638 = m1469;
m1639 = m1470;
m1635 = m1466;
m1634 = m1465;
m1613 = m1443;
m1629 = m1463;
goto tail58;
}
tail55:;
{
u32 t422 = (u32)(((u64)((u64)m1515 + 0x1) >= (u64)m1514) ? 1 : 0);
u64 m1529;
f32 m1526;
f32 m1527;
if ((u64)m1514 != (u64)((u64)m1515 + 0x1)) {
u64 m1522;
f32 m1519;
f32 m1520;
f32 l43 = m1479;
u64 l44 = (u64)t422;
u64 l45 = (u64)((u64)m1506 + 0x10);
u64 l46 = (u64)((u64)m1515 + 0x1);
for (;;) {
u32 t423 = (u32)(m1505 >> ((u32)l46 & 31));
f32 m1516;
f32 m1517;
if (((t423 >> 0) & 1) == 0) {
m1516 = l43;
m1517 = JUNK_S(1);
goto tail187;
} else {
f32 v537 = At<f32>((void*)l45, -0xC);
f32 v538 = At<f32>((void*)l45, -0x8);
f32 t424 = m1495 * v538;
f32 v539 = At<f32>((void*)l45, -0x4);
f32 t425 = __builtin_elementwise_fma(v537, m1488, t424);
f32 t426 = __builtin_elementwise_fma(v539, m1496, t425);
f32 v540 = At<f32>((void*)l45, 0x0);
if (t426 >= v540) {
m1522 = l44;
m1519 = t426;
m1520 = v540;
break;
} else {
m1516 = t426;
m1517 = v540;
goto tail187;
}
}
tail187:;
{
u32 t427 = (u32)(((u64)((u64)l46 + 0x1) >= (u64)m1514) ? 1 : 0);
if ((u64)m1514 != (u64)((u64)l46 + 0x1)) {
f32 nl43 = m1516;
u64 nl44 = (u64)t427;
u64 nl45 = (u64)((u64)l45 + 0x10);
u64 nl46 = (u64)((u64)l46 + 0x1);
l43 = nl43;
l44 = nl44;
l45 = nl45;
l46 = nl46;
continue;
} else {
m1522 = (u64)t427;
m1519 = m1516;
m1520 = m1517;
break;
}
}
}
m1529 = m1522;
m1526 = m1519;
m1527 = m1520;
} else {
m1529 = (u64)t422;
m1526 = m1479;
m1527 = m1480;
}
m1558 = m1529;
m1548 = m1494;
m1556 = m1502;
m1536 = m1482;
m1537 = m1483;
m1554 = m1500;
m1538 = m1484;
m1535 = m1481;
m1555 = m1501;
m1533 = m1526;
m1534 = m1527;
m1542 = m1488;
m1549 = m1495;
m1550 = m1496;
m1565 = m1511;
m1564 = m1510;
m1566 = m1512;
m1567 = m1513;
m1563 = m1509;
m1562 = m1508;
m1557 = m1503;
goto tail56;
}
tail56:;
{
f32 m1572;
f32 m1573;
f32 m1577;
f32 m1583;
f32 m1584;
u64 m1591;
u64 m1586;
if ((((u32)m1558 >> 0) & 1) != 0) {
m1572 = m1533;
m1573 = m1534;
m1577 = m1542;
m1583 = m1549;
m1584 = m1550;
m1591 = m1562;
m1586 = m1557;
} else {
At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m1548), 0);
At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m1548), 1);
new ((locA0 + 0x260)) Result(Fn_Init22A084(m1556, (loc74 + 0x0), (locA0 + 0x0)));
u32 v541 = (u32)At<u8>(locA0, 0x27C);
if (v541 != 0) {
f32 v542 = At<f32>(locA0, 0x26C);
f32 v543 = At<f32>(locA0, 0x274);
f32 v544 = At<f32>(loc74, 0x0);
f32 t428 = v542 - v544;
f32 v545 = At<f32>(loc74, 0x8);
f32 t429 = v543 - v545;
f32 t430 = t428 * t428;
f32 t431 = __builtin_elementwise_fma(t429, t429, t430);
f32 m1570;
if (!(t431 > 0.0f)) {
m1570 = 0.0f;
} else {
u64 v546 = At<u64>(loc0, 0x60);
u64 v547 = At<u64>(loc0, 0x68);
v4f t432 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t431, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v546), vcreate_u64(v547))), 0);
v4f t433 = vcombine_f32(vget_low_f32(vmaxq_f32(t432, vreinterpretq_f32_f64(vsetq_lane_f64(m1536, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t434 = vcombine_f32(vrsqrte_f32(vget_low_f32(t433)), vdup_n_f32(0));
v4f t435 = vcombine_f32(vmul_f32(vget_low_f32(t434), vget_low_f32(t434)), vdup_n_f32(0));
v4f t436 = vcombine_f32(vrsqrts_f32(vget_low_f32(t433), vget_low_f32(t435)), vdup_n_f32(0));
v4f t437 = vcombine_f32(vmul_f32(vget_low_f32(t434), vget_low_f32(t436)), vdup_n_f32(0));
v4f t438 = vcombine_f32(vmul_f32(vget_low_f32(t437), vget_low_f32(t437)), vdup_n_f32(0));
v4f t439 = vcombine_f32(vrsqrts_f32(vget_low_f32(t433), vget_low_f32(t438)), vdup_n_f32(0));
v4f t440 = vcombine_f32(vmul_f32(vget_low_f32(t437), vget_low_f32(t439)), vdup_n_f32(0));
f32 t441 = t431 * vgetq_lane_f32(t440, 0);
m1570 = t441;
}
m1600 = m1570;
m1598 = m1537;
m1602 = m1554;
m1595 = v544;
m1594 = v545;
m1596 = m1535;
m1603 = m1555;
m1606 = m1565;
m1605 = m1564;
m1607 = m1566;
m1608 = m1567;
m1604 = m1563;
m1597 = m1536;
goto tail57;
}
m1572 = JUNK_S(0);
m1573 = JUNK_S(1);
m1577 = JUNK_S(2);
m1583 = JUNK_S(3);
m1584 = JUNK_S(4);
m1591 = 0x7F800000;
m1586 = JUNK_X(1);
}
m1615 = m1538;
m1612 = m1535;
m1628 = m1555;
m1610 = m1572;
m1611 = vsetq_lane_f32(m1573, vdupq_n_f32(0), 0);
m1619 = m1577;
m1625 = m1583;
m1626 = m1584;
m1637 = m1565;
m1636 = m1564;
m1638 = m1566;
m1639 = m1567;
m1635 = m1563;
m1634 = m1591;
m1613 = m1536;
m1629 = m1586;
goto tail58;
}
tail57:;
{
u64 v548 = At<u64>(loc0, 0x0);
u64 v549 = At<u64>(loc0, 0x8);
f32 t442 = m1600 + -2.5f;
f32 t443 = (t442 >= 0.0f) ? t442 : 0.0f;
f32 v550 = At<f32>(loc74, 0x4);
f32 t444 = __builtin_bit_cast(f32, (u32)v548) * t443;
f32 t445 = m1598 * t443;
f32 t446 = m1602 * t443;
f32 t447 = m1595 + t444;
f32 t448 = v550 + t445;
f32 t449 = m1594 + t446;
At<f32>(locA0, 0x0) = t447;
At<f32>(locA0, 0x4) = t448;
At<f32>(locA0, 0x8) = t449;
m1615 = t443;
m1612 = m1596;
m1628 = m1603;
m1610 = t449;
m1611 = vsetq_lane_f32(t447, vdupq_n_f32(0), 0);
m1619 = t448;
m1625 = t444;
m1626 = t445;
m1637 = m1606;
m1636 = m1605;
m1638 = m1607;
m1639 = m1608;
m1635 = m1604;
m1634 = 0x7F800000;
m1613 = m1597;
m1629 = JUNK_X(1);
goto tail58;
}
tail58:;
{
if (!(m1615 < m1612)) {
u64 v552 = self->mUnk08;
u32 v553 = (u32)At<u8>((void*)v552, 0xA7);
if (!(v553 == 0)) {
u32 v554 = self->mUnkC8;
u64 t450 = (u64)((u64)v554 & 0x1FFFFull);
u64 t452 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t450];
u64 v555 = At<u64>((void*)t452, 0x0);
u64 v556 = At<u64>((void*)v555, 0x0);
u64 v557 = At<u64>((void*)v556, 0x10);
Floats4f r74 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v557)(v555, m1610, vgetq_lane_f32(m1611, 0), m1619, m1625, m1626, JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v558 = At<u64>((void*)v555, 0xA8);
u32 v559 = At<u32>((void*)v558, 0x10);
if ((u32)(v559 + 0x1u) == 0) {
m1676 = r74.f0;
m1677 = r74.f1;
m1682 = r74.f2;
m1683 = r74.f3;
m1693 = m1637;
m1694 = m1638;
m1685 = m1628;
m1695 = m1639;
m1692 = m1635;
m1679 = m1613;
m1678 = m1612;
goto tail60;
} else {
u64 v560 = At<u64>((void*)v558, 0x0);
u64 v561 = (u64)(s32)At<u32>((void*)v560, 0x0);
if ((u32)v561 == 0) {
m1676 = r74.f0;
m1677 = r74.f1;
m1682 = r74.f2;
m1683 = r74.f3;
m1693 = m1637;
m1694 = m1638;
m1685 = m1628;
m1695 = m1639;
m1692 = m1635;
m1679 = m1613;
m1678 = m1612;
goto tail60;
} else {
u64 v562 = self->mUnk08;
u64 t453 = (u64)(v561 << 3);
u64 v563 = At<u64>((void*)v560, 0x8);
f32 v564 = At<f32>((void*)v562, 0x9C);
u64 l47 = t453;
u64 l48 = v563;
for (;;) {
u64 v565 = At<u64>((void*)l48, 0x0);
u64 t454 = (u64)((u8*)v565) + 0x23624ull;
u32 v566 = At<u32>((void*)t454, 0x0);
if (v566 == v559) {
At<u32>(locA0, 0x260) = 0x0;
f32 m1642;
u64 l49 = v563;
u64 l50 = t453;
for (;;) {
u64 v567 = At<u64>((void*)l49, 0x0);
u64 t455 = (u64)((u8*)v567) + 0x23624ull;
u32 v568 = At<u32>((void*)t455, 0x0);
if (v568 == v559) {
u64 r75 = ((u64 (*)(u64, u64, void*, void*, void*, u32, u32, f32))Fn_710019FB2C)(v558, v567, (locA0 + 0x0), (locA0 + 0x260), (u8*)v558 + 0xBF0, 0x1, 0x0, 0.0f);
f32 v569 = At<f32>(locA0, 0x260);
f32 t456 = ((u32)r75 == 0x0u) ? v569 : 0.0f;
m1642 = t456;
break;
} else {
u64 t457 = (u64)(l50 - 0x8ull);
if (l50 != 0x8ull) {
u64 nl49 = (u64)((u64)l49 + 0x8);
u64 nl50 = t457;
l49 = nl49;
l50 = nl50;
continue;
} else {
m1642 = 0.0f;
break;
}
}
}
m1654 = m1642;
m1662 = v564;
m1671 = m1637;
m1672 = m1638;
m1663 = m1628;
m1673 = m1639;
m1670 = m1635;
m1657 = m1613;
m1656 = m1612;
goto tail59;
} else {
u64 t458 = (u64)(l47 - 0x8ull);
if (l47 != 0x8ull) {
u64 nl47 = t458;
u64 nl48 = (u64)((u64)l48 + 0x8);
l47 = nl47;
l48 = nl48;
continue;
} else {
m1676 = r74.f0;
m1677 = r74.f1;
m1682 = r74.f2;
m1683 = r74.f3;
m1693 = m1637;
m1694 = m1638;
m1685 = m1628;
m1695 = m1639;
m1692 = m1635;
m1679 = m1613;
m1678 = m1612;
goto tail60;
}
}
}
}
}
}
m1724 = m1637;
m1723 = m1636;
m1725 = m1638;
m1715 = m1628;
m1726 = m1639;
m1722 = m1635;
m1700 = m1613;
m1699 = m1612;
goto tail61;
}
u64 v551 = At<u64>(loc0, 0x58);
m1766 = m1628;
m1795 = v551;
m1791 = m1635;
m1793 = m1637;
m1790 = m1634;
m1792 = m1636;
m1769 = m1613;
m1768 = m1612;
m1782 = m1626;
m1785 = m1629;
goto tail64;
}
tail59:;
{
f32 v570 = At<f32>(locA0, 0x4);
f32 t459 = v570 - m1654;
f32 t460 = m1662 + t459;
At<f32>(locA0, 0x4) = t460;
m1724 = m1671;
m1723 = 0x34;
m1725 = m1672;
m1715 = m1663;
m1726 = m1673;
m1722 = m1670;
m1700 = m1657;
m1699 = m1656;
goto tail61;
}
tail60:;
{
Fn_71002DB3D0(a1, (locA0 + 0x0));
m1724 = m1693;
m1723 = 0x34;
m1725 = m1694;
m1715 = m1685;
m1726 = m1695;
m1722 = m1692;
m1700 = m1679;
m1699 = m1678;
goto tail61;
}
tail61:;
{
Pair2 p77 = Fn_Get229994(self, a1, (locA0 + 0x0), 0x0);
u64 r77 = p77.x;
u64 y77 = p77.y;
if ((((u32)r77 >> 0) & 1) == 0) {
m1756 = m1715;
m1759 = m1722;
m1761 = m1724;
m1760 = m1723;
m1750 = m1700;
m1749 = m1699;
m1758 = y77;
goto tail63;
} else {
f32 v571 = At<f32>(loc0, 0x44);
f32 v572 = At<f32>(loc0, 0x24);
f32 r78 = Fn_710022A250(self, a1, (locA0 + 0x0), (loc74 + 0x0), v571, v572);
u64 xj78_1 = JUNK_X(1);
u64 t461 = (u64)(m1725 + m1724 * m1723);
u32 v573 = self->mUnkB8;
u32 v574 = (u32)At<u8>((void*)t461, 0x30);
u32 v575 = (u32)self->mUnkBC;
f32 t462 = (v574 == 0x0u) ? 50.0f : 0.0f;
f32 t463 = r78 + t462;
f32 t464 = t463 + 20.0f;
f32 t465 = (m1724 == (u64)v573) ? t464 : t463;
f32 t466 = (v575 == 0x0u) ? t463 : t465;
if (!(t466 > m1715)) {
m1756 = m1715;
m1759 = m1722;
m1761 = m1724;
m1760 = m1723;
m1750 = m1700;
m1749 = m1699;
m1758 = xj78_1;
goto tail63;
} else {
u64 v576 = At<u64>(locA0, 0x0);
At<u64>(locA0, 0x38) = v576;
u32 v577 = At<u32>(locA0, 0x8);
u32 v578 = At<u32>(loc0, 0x28);
At<u32>(locA0, 0x40) = v577;
At<u32>(loc0, 0x20) = 0x1;
if (!(v578 != 0)) {
At<u8>(locA0, 0x44) = 0x1;
}
m1743 = m1724;
m1729 = t466;
m1745 = m1726;
m1741 = m1722;
m1742 = m1723;
m1732 = m1700;
m1731 = m1699;
m1740 = xj78_1;
goto tail62;
}
}
}
tail62:;
{
At<u32>(loc0, 0x28) = 0x1;
At<u32>(loc0, 0x1C) = (u32)m1743;
m1766 = m1729;
m1795 = m1745;
m1791 = m1741;
m1793 = m1743;
m1790 = 0x7F800000;
m1792 = m1742;
m1769 = m1732;
m1768 = m1731;
m1782 = JUNK_S(4);
m1785 = m1740;
goto tail64;
}
tail63:;
{
u64 v579 = At<u64>(loc0, 0x58);
m1766 = m1756;
m1795 = v579;
m1791 = m1759;
m1793 = m1761;
m1790 = 0x7F800000;
m1792 = m1760;
m1769 = m1750;
m1768 = m1749;
m1782 = JUNK_S(4);
m1785 = m1758;
goto tail64;
}
tail64:;
{
At<u64>(loc0, 0x58) = m1795;
m1826 = m1791;
m1828 = m1793;
m1798 = m1766;
m1819 = m1766;
m1825 = m1790;
m1827 = m1792;
m1801 = m1769;
m1800 = m1768;
m1814 = m1782;
m1815 = JUNK_S(5);
m1816 = JUNK_S(6);
m1817 = JUNK_S(7);
m1820 = m1785;
goto tail65;
}
tail65:;
{
u64 v580 = (u64)(s32)At<u32>((void*)m1826, 0x18);
f32 m2308;
f32 m2322;
f32 m2323;
f32 m2324;
f32 m2325;
u64 m2328;
if ((s64)(u64)((u64)m1828 + 0x1) < (s64)v580) {
f32 m2277;
f32 m2291;
f32 m2292;
f32 m2293;
f32 m2294;
u64 m2297;
f32 l51 = m1798;
f32 l52 = m1819;
u64 l53 = m1825;
u64 l54 = m1827;
u64 l55 = (u64)((u64)m1828 + 0x1);
for (;;) {
u64 v581 = self->mUnk08;
u64 v582 = At<u64>((void*)m1826, 0x20);
u32 v583 = (u32)At<u8>((void*)v581, 0xAE);
u64 m1841;
f32 m1850;
u64 m1856;
f32 m1847;
u64 m1840;
u64 m1854;
f32 m1848;
f32 m1845;
f32 m1846;
u64 m1887;
u64 m1912;
f32 m1878;
f32 m1903;
f32 m1879;
f32 m1904;
f32 m1877;
f32 m1902;
f32 m1892;
v4f m1893;
f32 m1894;
f32 m1872;
f32 m1896;
f32 m1875;
f32 m1900;
f32 m1876;
f32 m1901;
f32 m1931;
f32 m1866;
f32 m1888;
f32 m1923;
f32 m1939;
f32 m1867;
f32 m1889;
f32 m1924;
f32 m1938;
u64 m1886;
u64 m1911;
u64 m1949;
u64 m1980;
f32 m1955;
f32 m1969;
f32 m1962;
f32 m1970;
u64 m2018;
u64 m2012;
u32 m2017;
f32 m1988;
u32 m2011;
f32 m2002;
f32 m1995;
f32 m2003;
u64 m2058;
v4f m1874;
v4f m1899;
v4f m1937;
v4f m1968;
v4f m2001;
v4f m2049;
void* m2008;
void* m2056;
f32 m2095;
f32 m1868;
f32 m1890;
f32 m1925;
f32 m1957;
f32 m1990;
f32 m2038;
f32 m2093;
f32 m1880;
f32 m1905;
f32 m1943;
f32 m1974;
f32 m2007;
f32 m2055;
f32 m2097;
f32 m2092;
f32 m2091;
f32 m1958;
f32 m1991;
f32 m2039;
f32 m2104;
f32 m2036;
f32 m2101;
v4f m1956;
f32 m1989;
f32 m2037;
v4f m2102;
f32 m2043;
f32 m2108;
f32 m2050;
f32 m2114;
f32 m2051;
f32 m2115;
f32 m2139;
f32 m2145;
f32 m2155;
f32 m2156;
f32 m2159;
f32 m2160;
u64 m1855;
u64 m1884;
u64 m1909;
u64 m1947;
u64 m1978;
u64 m2015;
u64 m2063;
u64 m2098;
u64 m2123;
u64 m2192;
f32 m2196;
f32 m2221;
u64 m1885;
u64 m1910;
u64 m1948;
u64 m1979;
u64 m2016;
u64 m2064;
u64 m2099;
u64 m2124;
u64 m2152;
u64 m2168;
u64 m2193;
u64 m2206;
u64 m2244;
f32 m2247;
f32 m2266;
u64 m1883;
u64 m1908;
u64 m1946;
u64 m1977;
u64 m2014;
u64 m2062;
u64 m2122;
u64 m2242;
u64 m2272;
u64 m2205;
u64 m2217;
u64 m2243;
u64 m2273;
f32 m2235;
f32 m2261;
f32 m2262;
f32 m2263;
f32 m2264;
u64 m1838;
u64 m1852;
u64 m1881;
u64 m1906;
u64 m1944;
u64 m1975;
u64 m2009;
u64 m2057;
u64 m2117;
u64 m2204;
u64 m2216;
u64 m2237;
u64 m2267;
if (!(v583 != 0)) {
m1841 = l54;
m1840 = l53;
m1838 = JUNK_X(1);
goto tail192;
}
{
u64 t467 = (u64)(v582 + l55 * l54);
u32 v584 = (u32)At<u8>((void*)t467, 0x20);
if (v584 == 0) {
m1841 = l54;
m1840 = l53;
m1838 = JUNK_X(1);
goto tail192;
}
u32 v585 = self->mUnkC4;
u64 t468 = (u64)(v582 + l55 * l54);
u64 t469 = (u64)((u64)v585 & 0x1FFFFull);
f32 v586 = At<f32>((void*)t468, 0x1C);
u64 t471 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t469];
u64 v587 = At<u64>((void*)t471, 0x0);
u64 v588 = At<u64>((void*)v587, 0x0);
u64 v589 = At<u64>((void*)v588, 0x10);
Pair2 p79 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v589)(v587, l51, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r79 = p79.x;
u64 y79 = p79.y;
u64 v590 = At<u64>((void*)v587, 0x30);
u32 v591 = (u32)At<u8>((void*)v587, 0x20C);
u64 t472 = (u64)((v591 == 0x0u) ? (u64)((u64)v590 + 0x54) : (u64)((u64)v587 + 0x208));
f32 v592 = At<f32>((void*)t472, 0x0);
if (!(v586 < v592)) {
m1841 = 0x34;
m1840 = 0x7F800000;
m1838 = y79;
goto tail192;
}
m2247 = v592;
m2266 = l52;
m2272 = 0x7F800000;
m2273 = 0x34;
m2261 = JUNK_S(4);
m2262 = JUNK_S(5);
m2263 = JUNK_S(6);
m2264 = JUNK_S(7);
m2267 = y79;
goto tail209;
}
tail192:;
{
u64 t473 = (u64)(v582 + l55 * m1841);
f32 v593 = At<f32>(loc74, 0x0);
f32 v594 = At<f32>(loc74, 0x8);
f32 v595 = At<f32>((void*)t473, 0x0);
f32 v596 = At<f32>((void*)t473, 0x8);
f32 t474 = v595 - v593;
f32 t475 = v596 - v594;
f32 t476 = t474 * t474;
f32 t477 = __builtin_elementwise_fma(t475, t475, t476);
f32 m1844;
if (!(t477 > 0.0f)) {
m1844 = 0.0f;
} else {
u64 v597 = At<u64>(loc0, 0x60);
u64 v598 = At<u64>(loc0, 0x68);
v4f t478 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t477, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v597), vcreate_u64(v598))), 0);
v4f t479 = vcombine_f32(vget_low_f32(vmaxq_f32(t478, vreinterpretq_f32_f64(vsetq_lane_f64(m1801, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t480 = vcombine_f32(vrsqrte_f32(vget_low_f32(t479)), vdup_n_f32(0));
v4f t481 = vcombine_f32(vmul_f32(vget_low_f32(t480), vget_low_f32(t480)), vdup_n_f32(0));
v4f t482 = vcombine_f32(vrsqrts_f32(vget_low_f32(t479), vget_low_f32(t481)), vdup_n_f32(0));
v4f t483 = vcombine_f32(vmul_f32(vget_low_f32(t480), vget_low_f32(t482)), vdup_n_f32(0));
v4f t484 = vcombine_f32(vmul_f32(vget_low_f32(t483), vget_low_f32(t483)), vdup_n_f32(0));
v4f t485 = vcombine_f32(vrsqrts_f32(vget_low_f32(t479), vget_low_f32(t484)), vdup_n_f32(0));
v4f t486 = vcombine_f32(vmul_f32(vget_low_f32(t483), vget_low_f32(t485)), vdup_n_f32(0));
f32 t487 = t477 * vgetq_lane_f32(t486, 0);
m1844 = t487;
}
m1850 = m1844;
m1856 = t473;
m1847 = t474;
m1854 = m1840;
m1848 = t475;
m1845 = v593;
m1846 = v594;
m1855 = m1841;
m1852 = m1838;
goto tail193;
}
tail193:;
{
f32 t488 = m1850 + -1.0f;
u32 v599 = (u32)At<u8>((void*)m1856, 0x18);
f32 t489 = 0.0f - t488;
f32 v600 = At<f32>((void*)m1856, 0x4);
f32 v601 = At<f32>(loc74, 0x4);
f32 t490 = v600 - v601;
f32 t491 = (t489 >= 0.0f) ? 0.0f : t488;
u32 t492 = __builtin_bit_cast(u32, m1847);
f32 t493 = (v599 == 0x0u) ? m1850 : t491;
u32 t494 = (u32)((u32)m1854 & ~ t492);
u32 t495 = __builtin_bit_cast(u32, t490);
u32 t496 = (u32)((u32)m1854 & ~ t495);
u32 t497 = __builtin_bit_cast(u32, m1848);
u32 t498 = (u32)((u32)m1854 & ~ t497);
f32 m1864;
f32 m1865;
if ((((!(t493 < m1800)) ? t494 != 0x0u : 0) ? t496 != 0x0u : 0) ? t498 == 0x0u : 1) {
m1864 = m1850;
m1865 = t491;
} else {
f32 t499 = t490 * t490;
f32 t500 = __builtin_elementwise_fma(m1847, m1847, t499);
f32 v602 = At<f32>(loc0, 0x38);
f32 t501 = __builtin_elementwise_fma(m1848, m1848, t500);
if (!(!(t501 >= v602))) {
v4f t502 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t490, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m1847, vdupq_n_f32(0), 0), 1);
u64 v603 = self->mUnk08;
v4f t503 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1848, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
u32 v604 = (u32)At<u8>((void*)v603, 0xB2);
v4f t504 = vcombine_f32(vmul_f32(vget_low_f32(t502), vget_low_f32(t502)), vdup_n_f32(0));
v4f t505 = vcombine_f32(vmul_f32(vget_low_f32(t503), vget_low_f32(t503)), vdup_n_f32(0));
v4f t506 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t503), 0), vreinterpretq_u64_f32(t502), 1));
v4f t507 = vcombine_f32(vget_low_f32(vaddq_f32(t505, t504)), vdup_n_f32(0));
v4f t508 = vcombine_f32(vpadd_f32(vget_low_f32(t507), vget_low_f32(t507)), vdup_n_f32(0));
v4f t509 = vcombine_f32(vrsqrte_f32(vget_low_f32(t508)), vdup_n_f32(0));
v4f t510 = vcombine_f32(vmul_f32(vget_low_f32(t509), vget_low_f32(t509)), vdup_n_f32(0));
v4f t511 = vcombine_f32(vrsqrts_f32(vget_low_f32(t508), vget_low_f32(t510)), vdup_n_f32(0));
v4f t512 = vcombine_f32(vmul_f32(vget_low_f32(t509), vget_low_f32(t511)), vdup_n_f32(0));
v4f t513 = vcombine_f32(vmul_f32(vget_low_f32(t512), vget_low_f32(t512)), vdup_n_f32(0));
v4f t514 = vcombine_f32(vrsqrts_f32(vget_low_f32(t508), vget_low_f32(t513)), vdup_n_f32(0));
v4f t515 = vcombine_f32(vmul_f32(vget_low_f32(t512), vget_low_f32(t514)), vdup_n_f32(0));
v4f t516 = vmulxq_laneq_f32(t506, t515, 0);
f32 v605 = At<f32>(loc0, 0x34);
f32 t517 = t493 - v605;
f32 t518 = vgetq_lane_f32(t516, 2);
f32 t519 = vgetq_lane_f32(t516, 1);
f32 t520 = (t517 >= 0.0f) ? v605 : t493;
f32 t521 = t520 * vgetq_lane_f32(t516, 0);
f32 t522 = t520 * vgetq_lane_f32(t516, 1);
f32 t523 = t520 * vgetq_lane_f32(t516, 2);
f32 t524 = m1845 + t521;
f32 t525 = v601 + t522;
f32 t526 = m1846 + t523;
At<f32>(locA0, 0x0) = t524;
At<f32>(locA0, 0x4) = t525;
At<f32>(locA0, 0x8) = t526;
if (v604 != 0) {
u64 v606 = At<u64>(loc0, 0x50);
u64 v607 = At<u64>((void*)v606, 0x0);
u64 v608 = At<u64>((void*)v607, 0x20);
if (!(v608 == 0)) {
f32 t527 = m1800 * vgetq_lane_f32(t516, 0);
f32 t528 = m1800 * t519;
f32 t529 = m1800 * t518;
f32 t530 = m1845 + t527;
f32 t531 = v601 + t528;
f32 v609 = At<f32>((void*)m1856, 0x0);
f32 v610 = At<f32>((void*)m1856, 0x4);
f32 t532 = m1846 + t529;
f32 v611 = At<f32>((void*)m1856, 0x8);
f32 t533 = v609 - t530;
u32 t534 = __builtin_bit_cast(u32, t533);
if ((u32)((u32)m1854 & (u32)~t534) == 0) {
m1887 = v608;
m1878 = t531;
m1879 = t530;
m1877 = t532;
m1872 = v609;
m1875 = v610;
m1876 = v611;
m1866 = m1845;
m1867 = m1846;
m1886 = v603;
m1874 = t516;
m1868 = t519;
m1880 = t518;
m1884 = m1855;
m1885 = m1856;
m1883 = m1854;
m1881 = m1852;
goto tail194;
}
f32 t535 = v610 - t531;
u32 t536 = __builtin_bit_cast(u32, t535);
if ((u32)((u32)m1854 & (u32)~t536) == 0) {
m1887 = v608;
m1878 = t531;
m1879 = t530;
m1877 = t532;
m1872 = v609;
m1875 = v610;
m1876 = v611;
m1866 = m1845;
m1867 = m1846;
m1886 = v603;
m1874 = t516;
m1868 = t519;
m1880 = t518;
m1884 = m1855;
m1885 = m1856;
m1883 = m1854;
m1881 = m1852;
goto tail194;
}
f32 t537 = v611 - t532;
u32 t538 = __builtin_bit_cast(u32, t537);
if ((u32)((u32)m1854 & (u32)~t538) == 0) {
m1887 = v608;
m1878 = t531;
m1879 = t530;
m1877 = t532;
m1872 = v609;
m1875 = v610;
m1876 = v611;
m1866 = m1845;
m1867 = m1846;
m1886 = v603;
m1874 = t516;
m1868 = t519;
m1880 = t518;
m1884 = m1855;
m1885 = m1856;
m1883 = m1854;
m1881 = m1852;
goto tail194;
}
f32 t539 = t535 * t535;
f32 t540 = __builtin_elementwise_fma(t533, t533, t539);
f32 v612 = At<f32>(loc0, 0x38);
f32 t541 = __builtin_elementwise_fma(t537, t537, t540);
f32 m1859;
v4f m1860;
f32 m1861;
if (!(t541 >= v612)) {
m1859 = 0.0f;
m1860 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1861 = 0.0f;
} else {
v4f t542 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t535, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t533, vdupq_n_f32(0), 0), 1);
f64 t543 = __builtin_bit_cast(f64, (u64)t538);
v4f t544 = vcombine_f32(vmul_f32(vget_low_f32(t542), vget_low_f32(t542)), vdup_n_f32(0));
v4f t545 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t543, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t542), 1));
v4f t546 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t543, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t543, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t547 = vcombine_f32(vget_low_f32(vaddq_f32(t546, t544)), vdup_n_f32(0));
v4f t548 = vcombine_f32(vpadd_f32(vget_low_f32(t547), vget_low_f32(t547)), vdup_n_f32(0));
v4f t549 = vcombine_f32(vrsqrte_f32(vget_low_f32(t548)), vdup_n_f32(0));
v4f t550 = vcombine_f32(vmul_f32(vget_low_f32(t549), vget_low_f32(t549)), vdup_n_f32(0));
v4f t551 = vcombine_f32(vrsqrts_f32(vget_low_f32(t548), vget_low_f32(t550)), vdup_n_f32(0));
v4f t552 = vcombine_f32(vmul_f32(vget_low_f32(t549), vget_low_f32(t551)), vdup_n_f32(0));
v4f t553 = vcombine_f32(vmul_f32(vget_low_f32(t552), vget_low_f32(t552)), vdup_n_f32(0));
v4f t554 = vcombine_f32(vrsqrts_f32(vget_low_f32(t548), vget_low_f32(t553)), vdup_n_f32(0));
v4f t555 = vcombine_f32(vmul_f32(vget_low_f32(t552), vget_low_f32(t554)), vdup_n_f32(0));
v4f t556 = vmulxq_laneq_f32(t545, t555, 0);
f32 t557 = vgetq_lane_f32(t556, 2);
f32 t558 = vgetq_lane_f32(t556, 1);
m1859 = t558;
m1860 = t556;
m1861 = t557;
}
m1912 = v608;
m1903 = t531;
m1904 = t530;
m1902 = t532;
m1892 = m1859;
m1893 = m1860;
m1894 = m1861;
m1896 = v609;
m1900 = v610;
m1901 = v611;
m1888 = m1845;
m1889 = m1846;
m1911 = v603;
m1899 = t516;
m1890 = t519;
m1905 = t518;
m1909 = m1855;
m1910 = m1856;
m1908 = m1854;
m1906 = m1852;
goto tail195;
}
}
m1980 = v603;
m1955 = m1845;
m1969 = t525;
m1962 = t524;
m1970 = t526;
m1968 = t516;
m1957 = t519;
m1974 = t518;
m1958 = t493;
m1956 = vsetq_lane_f32(m1846, vdupq_n_f32(0), 0);
m1978 = m1855;
m1979 = m1856;
m1977 = m1854;
m1975 = m1852;
goto tail197;
}
m1864 = t501;
m1865 = v602;
}
m2247 = m1845;
m2266 = l52;
m2272 = m1854;
m2273 = m1855;
m2261 = t490;
m2262 = v601;
m2263 = m1864;
m2264 = m1865;
m2267 = m1852;
goto tail209;
}
tail194:;
{
m1912 = m1887;
m1903 = m1878;
m1904 = m1879;
m1902 = m1877;
m1892 = 0.0f;
m1893 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1894 = 0.0f;
m1896 = m1872;
m1900 = m1875;
m1901 = m1876;
m1888 = m1866;
m1889 = m1867;
m1911 = m1886;
m1899 = m1874;
m1890 = m1868;
m1905 = m1880;
m1909 = m1884;
m1910 = m1885;
m1908 = m1883;
m1906 = m1881;
goto tail195;
}
tail195:;
{
u64 v613 = At<u64>((void*)m1912, 0x38);
f32 v614 = At<f32>((void*)v613, 0x3C);
f32 v615 = At<f32>((void*)v613, 0x40);
f32 v616 = At<f32>((void*)v613, 0x44);
f32 t559 = v615 - m1903;
f32 t560 = v614 - m1904;
f32 t561 = v616 - m1902;
f32 t562 = m1892 * t559;
f32 t563 = __builtin_elementwise_fma(t560, vgetq_lane_f32(m1893, 0), t562);
f32 t564 = __builtin_elementwise_fma(t561, m1894, t563);
f32 m1916;
f32 m1922;
f32 m1921;
if (t564 < 0.0f) {
m1916 = m1904;
m1922 = m1902;
m1921 = m1903;
} else {
f32 t565 = v614 - m1896;
f32 t566 = v615 - m1900;
f32 t567 = v616 - m1901;
f32 t568 = m1892 * t566;
f32 t569 = __builtin_elementwise_fma(t565, vgetq_lane_f32(m1893, 0), t568);
f32 t570 = __builtin_elementwise_fma(t567, m1894, t569);
f32 m1913;
f32 m1915;
f32 m1914;
if (t570 > 0.0f) {
m1913 = m1896;
m1915 = m1901;
m1914 = m1900;
} else {
f32 t571 = vgetq_lane_f32(m1893, 0) * t564;
f32 t572 = m1892 * t564;
f32 t573 = m1894 * t564;
f32 t574 = m1904 + t571;
f32 t575 = m1903 + t572;
f32 t576 = m1902 + t573;
m1913 = t574;
m1915 = t576;
m1914 = t575;
}
m1916 = m1913;
m1922 = m1915;
m1921 = m1914;
}
m1931 = m1916;
m1923 = m1888;
m1939 = m1922;
m1924 = m1889;
m1938 = m1921;
m1949 = m1911;
m1937 = m1899;
m1925 = m1890;
m1943 = m1905;
m1947 = m1909;
m1948 = m1910;
m1946 = m1908;
m1944 = m1906;
goto tail196;
}
tail196:;
{
f32 t577 = m1931 - m1923;
f32 t578 = m1939 - m1924;
At<f32>(locA0, 0x0) = m1931;
At<f32>(locA0, 0x4) = m1938;
At<f32>(locA0, 0x8) = m1939;
f32 t579 = t577 * t577;
f32 t580 = __builtin_elementwise_fma(t578, t578, t579);
f32 m1952;
v4f m1951;
if (!(t580 > 0.0f)) {
m1952 = 0.0f;
m1951 = vsetq_lane_f32(t578, vdupq_n_f32(0), 0);
} else {
u64 v617 = At<u64>(loc0, 0x60);
u64 v618 = At<u64>(loc0, 0x68);
v4f t581 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t580, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v617), vcreate_u64(v618))), 0);
v4f t582 = vcombine_f32(vget_low_f32(vmaxq_f32(t581, vreinterpretq_f32_f64(vsetq_lane_f64(m1801, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t583 = vcombine_f32(vrsqrte_f32(vget_low_f32(t582)), vdup_n_f32(0));
v4f t584 = vcombine_f32(vmul_f32(vget_low_f32(t583), vget_low_f32(t583)), vdup_n_f32(0));
v4f t585 = vcombine_f32(vrsqrts_f32(vget_low_f32(t582), vget_low_f32(t584)), vdup_n_f32(0));
v4f t586 = vcombine_f32(vmul_f32(vget_low_f32(t583), vget_low_f32(t585)), vdup_n_f32(0));
v4f t587 = vcombine_f32(vmul_f32(vget_low_f32(t586), vget_low_f32(t586)), vdup_n_f32(0));
v4f t588 = vcombine_f32(vrsqrts_f32(vget_low_f32(t582), vget_low_f32(t587)), vdup_n_f32(0));
v4f t589 = vcombine_f32(vmul_f32(vget_low_f32(t586), vget_low_f32(t588)), vdup_n_f32(0));
f32 t590 = t580 * vgetq_lane_f32(t589, 0);
m1952 = t590;
m1951 = t589;
}
m1980 = m1949;
m1955 = t580;
m1969 = m1938;
m1962 = m1931;
m1970 = m1939;
m1968 = m1937;
m1957 = m1925;
m1974 = m1943;
m1958 = m1952;
m1956 = m1951;
m1978 = m1947;
m1979 = m1948;
m1977 = m1946;
m1975 = m1944;
goto tail197;
}
tail197:;
{
u32 v619 = (u32)At<u8>((void*)m1980, 0xB1);
if (!(v619 == 0)) {
u64 v620 = At<u64>(loc0, 0x50);
u64 v621 = At<u64>((void*)v620, 0x30);
u32 v622 = At<u32>((void*)v621, 0x18);
if (!(v622 == 0)) {
u32 v623 = (u32)At<u8>((void*)v621, 0xE0);
f32 m1982;
f32 m1983;
f32 l56 = m1955;
u64 l57 = 0x0;
u64 l58 = (u64)((u64)v621 + 0x28);
u64 l59 = 0x0;
for (;;) {
u32 t591 = (u32)(v623 >> ((u32)l59 & 31));
if (((t591 >> 0) & 1) == 0) {
m2018 = l59;
m2012 = l58;
m2017 = v622;
m1988 = l56;
m2011 = v623;
m2002 = m1969;
m1995 = m1962;
m2003 = m1970;
m2001 = m1968;
m2008 = (u8*)v621 + 0x18;
m1990 = m1957;
m2007 = m1974;
m1991 = m1958;
m1989 = JUNK_S(1);
m2015 = m1978;
m2016 = m1979;
m2014 = m1977;
m2009 = m1975;
goto tail198;
} else {
f32 v624 = At<f32>((void*)l58, -0xC);
f32 v625 = At<f32>((void*)l58, -0x8);
f32 t592 = m1969 * v625;
f32 v626 = At<f32>((void*)l58, -0x4);
f32 t593 = __builtin_elementwise_fma(v624, m1962, t592);
f32 t594 = __builtin_elementwise_fma(v626, m1970, t593);
f32 v627 = At<f32>((void*)l58, 0x0);
if (t594 >= v627) {
m1982 = t594;
m1983 = v627;
break;
} else {
m2018 = l59;
m2012 = l58;
m2017 = v622;
m1988 = t594;
m2011 = v623;
m2002 = m1969;
m1995 = m1962;
m2003 = m1970;
m2001 = m1968;
m2008 = (u8*)v621 + 0x18;
m1990 = m1957;
m2007 = m1974;
m1991 = m1958;
m1989 = v627;
m2015 = m1978;
m2016 = m1979;
m2014 = m1977;
m2009 = m1975;
goto tail198;
}
}
}
m2058 = l57;
m2049 = m1968;
m2056 = (u8*)v621 + 0x18;
m2038 = m1957;
m2055 = m1974;
m2039 = m1958;
m2036 = m1982;
m2037 = m1983;
m2043 = m1962;
m2050 = m1969;
m2051 = m1970;
m2063 = m1978;
m2064 = m1979;
m2062 = m1977;
m2057 = m1975;
goto tail199;
}
}
m2104 = m1958;
m2101 = m1955;
m2102 = m1956;
m2108 = m1962;
m2114 = m1969;
m2115 = m1970;
m2123 = m1978;
m2124 = m1979;
m2122 = m1977;
m2117 = m1975;
goto tail201;
}
tail198:;
{
u32 t595 = (u32)(((u64)((u64)m2018 + 0x1) >= (u64)m2017) ? 1 : 0);
u64 m2032;
f32 m2029;
f32 m2030;
if ((u64)m2017 != (u64)((u64)m2018 + 0x1)) {
u64 m2025;
f32 m2022;
f32 m2023;
f32 l60 = m1988;
u64 l61 = (u64)t595;
u64 l62 = (u64)((u64)m2012 + 0x10);
u64 l63 = (u64)((u64)m2018 + 0x1);
for (;;) {
u32 t596 = (u32)(m2011 >> ((u32)l63 & 31));
f32 m2019;
f32 m2020;
if (((t596 >> 0) & 1) == 0) {
m2019 = l60;
m2020 = JUNK_S(1);
goto tail213;
} else {
f32 v628 = At<f32>((void*)l62, -0xC);
f32 v629 = At<f32>((void*)l62, -0x8);
f32 t597 = m2002 * v629;
f32 v630 = At<f32>((void*)l62, -0x4);
f32 t598 = __builtin_elementwise_fma(v628, m1995, t597);
f32 t599 = __builtin_elementwise_fma(v630, m2003, t598);
f32 v631 = At<f32>((void*)l62, 0x0);
if (t599 >= v631) {
m2025 = l61;
m2022 = t599;
m2023 = v631;
break;
} else {
m2019 = t599;
m2020 = v631;
goto tail213;
}
}
tail213:;
{
u32 t600 = (u32)(((u64)((u64)l63 + 0x1) >= (u64)m2017) ? 1 : 0);
if ((u64)m2017 != (u64)((u64)l63 + 0x1)) {
f32 nl60 = m2019;
u64 nl61 = (u64)t600;
u64 nl62 = (u64)((u64)l62 + 0x10);
u64 nl63 = (u64)((u64)l63 + 0x1);
l60 = nl60;
l61 = nl61;
l62 = nl62;
l63 = nl63;
continue;
} else {
m2025 = (u64)t600;
m2022 = m2019;
m2023 = m2020;
break;
}
}
}
m2032 = m2025;
m2029 = m2022;
m2030 = m2023;
} else {
m2032 = (u64)t595;
m2029 = m1988;
m2030 = m1989;
}
m2058 = m2032;
m2049 = m2001;
m2056 = m2008;
m2038 = m1990;
m2055 = m2007;
m2039 = m1991;
m2036 = m2029;
m2037 = m2030;
m2043 = m1995;
m2050 = m2002;
m2051 = m2003;
m2063 = m2015;
m2064 = m2016;
m2062 = m2014;
m2057 = m2009;
goto tail199;
}
tail199:;
{
f32 m2069;
f32 m2070;
f32 m2074;
f32 m2080;
f32 m2081;
u64 m2088;
u64 m2083;
if ((((u32)m2058 >> 0) & 1) != 0) {
m2069 = m2036;
m2070 = m2037;
m2074 = m2043;
m2080 = m2050;
m2081 = m2051;
m2088 = m2062;
m2083 = m2057;
} else {
At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m2049), 0);
At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m2049), 1);
new ((locA0 + 0x260)) Result(Fn_Init22A084(m2056, (loc74 + 0x0), (locA0 + 0x0)));
u32 v632 = (u32)At<u8>(locA0, 0x27C);
if (v632 != 0) {
f32 v633 = At<f32>(locA0, 0x26C);
f32 v634 = At<f32>(locA0, 0x274);
f32 v635 = At<f32>(loc74, 0x0);
f32 t601 = v633 - v635;
f32 v636 = At<f32>(loc74, 0x8);
f32 t602 = v634 - v636;
f32 t603 = t601 * t601;
f32 t604 = __builtin_elementwise_fma(t602, t602, t603);
f32 m2067;
if (!(t604 > 0.0f)) {
m2067 = 0.0f;
} else {
u64 v637 = At<u64>(loc0, 0x60);
u64 v638 = At<u64>(loc0, 0x68);
v4f t605 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t604, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v637), vcreate_u64(v638))), 0);
v4f t606 = vcombine_f32(vget_low_f32(vmaxq_f32(t605, vreinterpretq_f32_f64(vsetq_lane_f64(m1801, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t607 = vcombine_f32(vrsqrte_f32(vget_low_f32(t606)), vdup_n_f32(0));
v4f t608 = vcombine_f32(vmul_f32(vget_low_f32(t607), vget_low_f32(t607)), vdup_n_f32(0));
v4f t609 = vcombine_f32(vrsqrts_f32(vget_low_f32(t606), vget_low_f32(t608)), vdup_n_f32(0));
v4f t610 = vcombine_f32(vmul_f32(vget_low_f32(t607), vget_low_f32(t609)), vdup_n_f32(0));
v4f t611 = vcombine_f32(vmul_f32(vget_low_f32(t610), vget_low_f32(t610)), vdup_n_f32(0));
v4f t612 = vcombine_f32(vrsqrts_f32(vget_low_f32(t606), vget_low_f32(t611)), vdup_n_f32(0));
v4f t613 = vcombine_f32(vmul_f32(vget_low_f32(t610), vget_low_f32(t612)), vdup_n_f32(0));
f32 t614 = t604 * vgetq_lane_f32(t613, 0);
m2067 = t614;
}
m2095 = m2067;
m2093 = m2038;
m2097 = m2055;
m2092 = v635;
m2091 = v636;
m2098 = m2063;
m2099 = m2064;
goto tail200;
}
m2069 = JUNK_S(0);
m2070 = JUNK_S(1);
m2074 = JUNK_S(2);
m2080 = JUNK_S(3);
m2081 = JUNK_S(4);
m2088 = 0x7F800000;
m2083 = JUNK_X(1);
}
m2104 = m2039;
m2101 = m2069;
m2102 = vsetq_lane_f32(m2070, vdupq_n_f32(0), 0);
m2108 = m2074;
m2114 = m2080;
m2115 = m2081;
m2123 = m2063;
m2124 = m2064;
m2122 = m2088;
m2117 = m2083;
goto tail201;
}
tail200:;
{
u64 v639 = At<u64>(loc0, 0x0);
u64 v640 = At<u64>(loc0, 0x8);
f32 t615 = m2095 + -2.5f;
f32 t616 = (t615 >= 0.0f) ? t615 : 0.0f;
f32 v641 = At<f32>(loc74, 0x4);
f32 t617 = __builtin_bit_cast(f32, (u32)v639) * t616;
f32 t618 = m2093 * t616;
f32 t619 = m2097 * t616;
f32 t620 = m2092 + t617;
f32 t621 = v641 + t618;
f32 t622 = m2091 + t619;
At<f32>(locA0, 0x0) = t620;
At<f32>(locA0, 0x4) = t621;
At<f32>(locA0, 0x8) = t622;
m2104 = t616;
m2101 = t622;
m2102 = vsetq_lane_f32(t620, vdupq_n_f32(0), 0);
m2108 = t621;
m2114 = t617;
m2115 = t618;
m2123 = m2098;
m2124 = m2099;
m2122 = 0x7F800000;
m2117 = JUNK_X(1);
goto tail201;
}
tail201:;
{
if (!(m2104 < m1800)) {
u64 v643 = self->mUnk08;
u32 v644 = (u32)At<u8>((void*)v643, 0xA7);
if (!(v644 == 0)) {
u32 v645 = self->mUnkC8;
u64 t623 = (u64)((u64)v645 & 0x1FFFFull);
u64 t625 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t623];
u64 v646 = At<u64>((void*)t625, 0x0);
u64 v647 = At<u64>((void*)v646, 0x0);
u64 v648 = At<u64>((void*)v647, 0x10);
Floats4f r81 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v648)(v646, m2101, vgetq_lane_f32(m2102, 0), m2108, m2114, m2115, JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v649 = At<u64>((void*)v646, 0xA8);
u32 v650 = At<u32>((void*)v649, 0x10);
if ((u32)(v650 + 0x1u) == 0) {
m2155 = r81.f0;
m2156 = r81.f1;
m2159 = r81.f2;
m2160 = r81.f3;
m2168 = m2124;
goto tail203;
} else {
u64 v651 = At<u64>((void*)v649, 0x0);
u64 v652 = (u64)(s32)At<u32>((void*)v651, 0x0);
if ((u32)v652 == 0) {
m2155 = r81.f0;
m2156 = r81.f1;
m2159 = r81.f2;
m2160 = r81.f3;
m2168 = m2124;
goto tail203;
} else {
u64 v653 = self->mUnk08;
u64 t626 = (u64)(v652 << 3);
u64 v654 = At<u64>((void*)v651, 0x8);
f32 v655 = At<f32>((void*)v653, 0x9C);
u64 l64 = t626;
u64 l65 = v654;
for (;;) {
u64 v656 = At<u64>((void*)l65, 0x0);
u64 t627 = (u64)((u8*)v656) + 0x23624ull;
u32 v657 = At<u32>((void*)t627, 0x0);
if (v657 == v650) {
At<u32>(locA0, 0x260) = 0x0;
f32 m2127;
u64 l66 = v654;
u64 l67 = t626;
for (;;) {
u64 v658 = At<u64>((void*)l66, 0x0);
u64 t628 = (u64)((u8*)v658) + 0x23624ull;
u32 v659 = At<u32>((void*)t628, 0x0);
if (v659 == v650) {
u64 r82 = ((u64 (*)(u64, u64, void*, void*, void*, u32, u32, f32))Fn_710019FB2C)(v649, v658, (locA0 + 0x0), (locA0 + 0x260), (u8*)v649 + 0xBF0, 0x1, 0x0, 0.0f);
f32 v660 = At<f32>(locA0, 0x260);
f32 t629 = ((u32)r82 == 0x0u) ? v660 : 0.0f;
m2127 = t629;
break;
} else {
u64 t630 = (u64)(l67 - 0x8ull);
if (l67 != 0x8ull) {
u64 nl66 = (u64)((u64)l66 + 0x8);
u64 nl67 = t630;
l66 = nl66;
l67 = nl67;
continue;
} else {
m2127 = 0.0f;
break;
}
}
}
m2139 = m2127;
m2145 = v655;
m2152 = m2124;
goto tail202;
} else {
u64 t631 = (u64)(l64 - 0x8ull);
if (l64 != 0x8ull) {
u64 nl64 = t631;
u64 nl65 = (u64)((u64)l65 + 0x8);
l64 = nl64;
l65 = nl65;
continue;
} else {
m2155 = r81.f0;
m2156 = r81.f1;
m2159 = r81.f2;
m2160 = r81.f3;
m2168 = m2124;
goto tail203;
}
}
}
}
}
}
m2192 = m2123;
m2193 = m2124;
goto tail204;
}
u64 v642 = At<u64>(loc0, 0x58);
m2221 = l52;
m2244 = v642;
m2242 = m2122;
m2243 = m2123;
m2235 = m2115;
m2237 = m2117;
goto tail207;
}
tail202:;
{
f32 v661 = At<f32>(locA0, 0x4);
f32 t632 = v661 - m2139;
f32 t633 = m2145 + t632;
At<f32>(locA0, 0x4) = t633;
m2192 = 0x34;
m2193 = m2152;
goto tail204;
}
tail203:;
{
Fn_71002DB3D0(a1, (locA0 + 0x0));
m2192 = 0x34;
m2193 = m2168;
goto tail204;
}
tail204:;
{
Pair2 p84 = Fn_Get229994(self, a1, (locA0 + 0x0), 0x0);
u64 r84 = p84.x;
u64 y84 = p84.y;
if ((((u32)r84 >> 0) & 1) == 0) {
m2217 = m2192;
m2216 = y84;
goto tail206;
} else {
f32 v662 = At<f32>(loc0, 0x44);
f32 v663 = At<f32>(loc0, 0x24);
f32 r85 = Fn_710022A250(self, a1, (locA0 + 0x0), (loc74 + 0x0), v662, v663);
u64 xj85_1 = JUNK_X(1);
u64 t634 = (u64)(v582 + l55 * m2192);
u32 v664 = self->mUnkB8;
u32 v665 = (u32)At<u8>((void*)t634, 0x30);
u32 v666 = (u32)self->mUnkBC;
f32 t635 = (v665 == 0x0u) ? 50.0f : 0.0f;
f32 t636 = r85 + t635;
f32 t637 = t636 + 20.0f;
f32 t638 = (l55 == (u64)v664) ? t637 : t636;
f32 t639 = (v666 == 0x0u) ? t636 : t638;
if (!(t639 > l52)) {
m2217 = m2192;
m2216 = xj85_1;
goto tail206;
} else {
u64 v667 = At<u64>(locA0, 0x0);
At<u64>(locA0, 0x38) = v667;
u32 v668 = At<u32>(locA0, 0x8);
u32 v669 = At<u32>(loc0, 0x28);
At<u32>(locA0, 0x40) = v668;
At<u32>(loc0, 0x20) = 0x1;
if (!(v669 != 0)) {
At<u8>(locA0, 0x44) = 0x1;
}
m2196 = t639;
m2206 = m2193;
m2205 = m2192;
m2204 = xj85_1;
goto tail205;
}
}
}
tail205:;
{
At<u32>(loc0, 0x28) = 0x1;
At<u32>(loc0, 0x1C) = (u32)l55;
m2221 = m2196;
m2244 = m2206;
m2242 = 0x7F800000;
m2243 = m2205;
m2235 = JUNK_S(4);
m2237 = m2204;
goto tail207;
}
tail206:;
{
u64 v670 = At<u64>(loc0, 0x58);
m2221 = l52;
m2244 = v670;
m2242 = 0x7F800000;
m2243 = m2217;
m2235 = JUNK_S(4);
m2237 = m2216;
goto tail207;
}
tail207:;
{
At<u64>(loc0, 0x58) = m2244;
m2247 = m2221;
m2266 = m2221;
m2272 = m2242;
m2273 = m2243;
m2261 = m2235;
m2262 = JUNK_S(5);
m2263 = JUNK_S(6);
m2264 = JUNK_S(7);
m2267 = m2237;
goto tail209;
}
tail209:;
u64 v671 = (u64)(s32)At<u32>((void*)m1826, 0x18);
if ((s64)(u64)((u64)l55 + 0x1) < (s64)v671) {
f32 nl51 = m2247;
f32 nl52 = m2266;
u64 nl53 = m2272;
u64 nl54 = m2273;
u64 nl55 = (u64)((u64)l55 + 0x1);
l51 = nl51;
l52 = nl52;
l53 = nl53;
l54 = nl54;
l55 = nl55;
continue;
} else {
m2277 = m2247;
m2291 = m2261;
m2292 = m2262;
m2293 = m2263;
m2294 = m2264;
m2297 = m2267;
break;
}
}
m2308 = m2277;
m2322 = m2291;
m2323 = m2292;
m2324 = m2293;
m2325 = m2294;
m2328 = m2297;
} else {
m2308 = m1798;
m2322 = m1814;
m2323 = m1815;
m2324 = m1816;
m2325 = m1817;
m2328 = m1820;
}
u32 v672 = At<u32>(loc0, 0x28);
if (!(v672 == 0)) {
Pair2 p86 = Fn_7100229D84(self, a1, (locA0 + 0x38), 0x0);
u64 r86 = p86.x;
u64 y86 = p86.y;
u64 v673 = At<u64>(loc74, 0x0);
At<u64>(self, 0xA8) = v673;
u32 v674 = (u32)self->mUnkB4;
u32 v675 = At<u32>(loc74, 0x8);
At<u32>(self, 0xB0) = v675;
if (!(v674 != 0)) {
self->mUnkB4 = 0x1;
}
m2352 = y86;
goto tail66;
}
m2414 = v672;
m2397 = m2322;
m2398 = m2323;
m2399 = m2324;
m2400 = m2325;
m2403 = m2328;
goto tail68;
}
tail66:;
{
u64 v676 = At<u64>(loc0, 0x58);
At<u8>((void*)v676, 0x30) = 0x1;
u32 v677 = At<u32>(loc0, 0x1C);
self->mUnkB8 = v677;
u32 v678 = At<u32>(loc0, 0x20);
self->mUnkBC = (u8)v678;
m2414 = 0x1;
m2397 = JUNK_S(4);
m2398 = JUNK_S(5);
m2399 = JUNK_S(6);
m2400 = JUNK_S(7);
m2403 = m2352;
goto tail68;
}
tail67:;
{
m2414 = 0x0;
m2397 = JUNK_S(4);
m2398 = JUNK_S(5);
m2399 = JUNK_S(6);
m2400 = JUNK_S(7);
m2403 = m2373;
goto tail68;
}
tail68:;
{
if (!(m2414 != 0)) {
m2434 = m2397;
m2435 = m2398;
m2436 = m2399;
m2437 = m2400;
m2440 = m2403;
goto tail69;
}
goto tail100;
}
tail69:;
{
u64 v679 = self->mUnk08;
m2483 = v679;
m2470 = m2434;
m2471 = m2435;
m2472 = m2436;
m2473 = m2437;
m2476 = m2440;
goto tail70;
}
tail70:;
{
u32 v680 = (u32)At<u8>((void*)m2483, 0xB5);
if (v680 == 0) {
m3461 = m2476;
m3455 = m2470;
m3456 = m2471;
m3457 = m2472;
m3458 = m2473;
goto tail98;
} else {
u32 v681 = self->mUnkC4;
u64 t640 = (u64)((u64)v681 & 0x1FFFFull);
u64 v682 = At<u64>(loc0, 0x48);
f32 v683 = At<f32>((void*)m2483, 0x70);
f32 v684 = At<f32>(loc74, 0x0);
f32 v685 = At<f32>(loc74, 0x4);
f32 v686 = At<f32>((void*)v682, 0x3C);
f32 v687 = At<f32>((void*)v682, 0x40);
f32 v688 = At<f32>(loc74, 0x8);
At<f32>(loc0, 0x60) = v683;
f32 v689 = At<f32>((void*)v682, 0x44);
u64 t642 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t640];
u64 v690 = At<u64>((void*)t642, 0x0);
u64 v691 = At<u64>((void*)v690, 0x0);
u64 v692 = At<u64>((void*)v691, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v692)(v690, v683, JUNK_S(1), JUNK_S(2), JUNK_S(3), m2470, m2471, m2472, m2473);
u64 v693 = At<u64>((void*)v690, 0x30);
u32 v694 = (u32)At<u8>((void*)v690, 0x20C);
u64 t643 = (u64)((v694 == 0x0u) ? (u64)((u64)v693 + 0x54) : (u64)((u64)v690 + 0x208));
u32 v695 = self->mUnkC4;
f32 v696 = At<f32>((void*)t643, 0x0);
u64 t644 = (u64)((u64)v695 & 0x1FFFFull);
u64 t646 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t644];
u64 v697 = At<u64>((void*)t646, 0x0);
u64 v698 = At<u64>((void*)v697, 0x0);
u64 v699 = At<u64>((void*)v698, 0x10);
((void (*)(u64))v699)(v697);
u32 v700 = At<u32>((void*)v697, 0xB8);
u64 t647 = (u64)((u64)v700 & 0x1FFFFull);
u64 t649 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t647];
u64 v701 = At<u64>((void*)t649, 0x0);
u64 v702 = At<u64>((void*)v701, 0x0);
u64 v703 = At<u64>((void*)v702, 0x10);
Pair2 p89 = ((Pair2 (*)(u64))v703)(v701);
u64 r89 = p89.x;
u64 y89 = p89.y;
u64 v704 = self->mUnk08;
u64 v705 = At<u64>((void*)v701, 0xA8);
u32 v706 = (u32)At<u8>((void*)v704, 0xB8);
if (v706 == 0) {
m3182 = v684;
m3186 = v686;
m3183 = v685;
m3184 = v687;
m3185 = v688;
m3190 = v689;
m3181 = v696;
m3200 = v705;
m3202 = (u64)((u64)v682 + 0x3C);
m3193 = y89;
goto tail90;
} else {
At<u64>(locA0, 0x470) = 0x0;
f32 v707 = At<f32>(loc74, 0x8);
At<u64>(locA0, 0x478) = 0x0;
At<void*>(locA0, 0x480) = (locA0 + 0x270);
At<u64>(locA0, 0x248) = 0x0;
At<u64>(locA0, 0x250) = 0x0;
f32 v708 = At<f32>(loc74, 0x0);
f32 v709 = At<f32>(loc74, 0x4);
At<void*>(locA0, 0x258) = (locA0 + 0x48);
f32 v710 = At<f32>((void*)v704, 0x74);
f32 v711 = At<f32>((void*)v704, 0x78);
f32 v712 = At<f32>((void*)v704, 0x7C);
At<u32>(locA0, 0x260) = 0x0;
At<u8>(locA0, 0x264) = 0x0;
At<u32>(locA0, 0x268) = 0x0;
f32 t650 = v709 - v711;
f32 t651 = v709 + v711;
At<u32>(locA0, 0x38) = 0x0;
f32 t652 = v708 - v710;
f32 t653 = v707 - v712;
f32 t654 = v708 + v710;
f32 t655 = v707 + v712;
At<u8>(locA0, 0x3C) = 0x0;
At<u32>(locA0, 0x40) = 0x0;
At<f32>(locA0, 0x8) = t653;
At<f32>(locA0, 0xC) = t654;
f32 v713 = At<f32>((void*)v704, 0xA0);
At<f32>(locA0, 0x0) = t652;
At<f32>(locA0, 0x4) = t650;
At<f32>(locA0, 0x10) = t651;
At<f32>(locA0, 0x14) = t655;
Fn_710022AB80(v705, (u8*)v682 + 0x3C, (loc74 + 0x0), (locA0 + 0x0), (locA0 + 0x260), (locA0 + 0x38), v713);
Fn_Init22A744(self, a1, (locA0 + 0x260));
u64 r92 = Fn_Init22A744(self, a1, (locA0 + 0x38));
u32 v714 = At<u32>(locA0, 0x260);
u32 v715 = At<u32>(locA0, 0x38);
u32 t656 = (u32)(v714 | v715);
if (t656 != 0) {
u32 v716 = self->mUnkC4;
At<u8>(locA0, 0x34) = 0x0;
if ((u32)(v716 + 0x1u) == 0) {
m2505 = (u8*)v682 + 0x3C;
m2491 = v696;
m2501 = r92;
m2503 = v705;
m2492 = v684;
m2496 = v686;
m2493 = v685;
m2494 = v687;
m2495 = v688;
m2499 = v689;
goto tail71;
}
u64 t657 = (u64)((u64)v716 & 0x1FFFFull);
u64 t659 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t657];
u64 v717 = At<u64>((void*)t659, 0x0);
if (v717 == 0) {
m2505 = (u8*)v682 + 0x3C;
m2491 = v696;
m2501 = r92;
m2503 = v705;
m2492 = v684;
m2496 = v686;
m2493 = v685;
m2494 = v687;
m2495 = v688;
m2499 = v689;
goto tail71;
}
u32 v718 = At<u32>((void*)v717, 0x18);
if (v718 != v716) {
m2505 = (u8*)v682 + 0x3C;
m2491 = v696;
m2501 = r92;
m2503 = v705;
m2492 = v684;
m2496 = v686;
m2493 = v685;
m2494 = v687;
m2495 = v688;
m2499 = v689;
goto tail71;
}
u32 v719 = (u32)At<u8>((void*)v717, 0x1C);
u32 t660 = (u32)(v719 & 0x6u);
if (t660 != 0x2u) {
m2505 = (u8*)v682 + 0x3C;
m2491 = v696;
m2501 = r92;
m2503 = v705;
m2492 = v684;
m2496 = v686;
m2493 = v685;
m2494 = v687;
m2495 = v688;
m2499 = v689;
goto tail71;
}
u64 v720 = At<u64>((void*)v717, 0x0);
u64 v721 = At<u64>((void*)v720, 0x10);
u64 r93 = ((u64 (*)(u64))v721)(v717);
if ((u32)r93 != 0xD5DCB013u) {
m2505 = (u8*)v682 + 0x3C;
m2491 = v696;
m2501 = r93;
m2503 = v705;
m2492 = v684;
m2496 = v686;
m2493 = v685;
m2494 = v687;
m2495 = v688;
m2499 = v689;
goto tail71;
}
m2524 = v717;
m2525 = (u8*)v682 + 0x3C;
m2511 = v696;
m2521 = r93;
m2523 = v705;
m2512 = v684;
m2516 = v686;
m2513 = v685;
m2514 = v687;
m2515 = v688;
m2519 = v689;
goto tail72;
} else {
m3075 = JUNK_S(4);
m3068 = v684;
m3072 = v686;
m3069 = v685;
m3070 = v687;
m3071 = v688;
m3076 = v689;
m3067 = v696;
m3086 = v705;
m3088 = (u64)((u64)v682 + 0x3C);
goto tail88;
}
}
}
}
tail71:;
{
m2524 = 0x0;
m2525 = m2505;
m2511 = m2491;
m2521 = m2501;
m2523 = m2503;
m2512 = m2492;
m2516 = m2496;
m2513 = m2493;
m2514 = m2494;
m2515 = m2495;
m2519 = m2499;
goto tail72;
}
tail72:;
{
u64 v722 = self->mUnk08;
u32 v723 = (u32)At<u8>((void*)v722, 0xAA);
f32 m2529;
if (v723 == 0) {
u64 v724 = At<u64>((void*)m2524, 0x30);
u32 v725 = (u32)At<u8>((void*)m2524, 0x20C);
u64 t661 = (u64)((v725 == 0x0u) ? (u64)((u64)v724 + 0x54) : (u64)((u64)m2524 + 0x208));
f32 v726 = At<f32>((void*)t661, 0x0);
m2529 = v726;
} else {
f32 v727 = At<f32>((void*)v722, 0x88);
m2529 = v727;
}
m2533 = m2529;
m2549 = m2524;
m2550 = m2525;
m2535 = m2511;
m2545 = m2521;
m2548 = m2523;
m2536 = m2512;
m2540 = m2516;
m2537 = m2513;
m2538 = m2514;
m2539 = m2515;
m2543 = m2519;
goto tail73;
}
tail73:;
{
u64 v728 = (u64)(s32)At<u32>(locA0, 0x260);
At<f32>(loc0, 0x44) = m2533;
At<u64>(loc0, 0x58) = m2549;
At<void*>(loc0, 0x28) = m2550;
At<f32>(loc0, 0x34) = m2535;
if ((u32)v728 == 0) {
m2766 = m2533;
m2768 = 3.4028234663852886e+38f;
m2777 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2780 = m2545;
m2787 = m2548;
m2776 = JUNK_S(4);
m2769 = m2536;
m2773 = m2540;
m2770 = m2537;
m2771 = m2538;
m2772 = m2539;
m2778 = m2543;
goto tail79;
} else {
u64 v729 = At<u64>(locA0, 0x480);
At<u32>(loc0, 0x50) = 0x0;
At<void*>(loc0, 0x38) = (locA0 + 0x4);
u64 t662 = (u64)(v729 + (v728 << 3));
At<u64>(loc0, 0x48) = t662;
f32 l68 = m2533;
f32 l69 = 3.4028234663852886e+38f;
v4f l70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
u64 l71 = m2545;
u64 l72 = 0x235F0;
u64 l73 = t662;
u64 l74 = m2548;
u64 l75 = v729;
for (;;) {
u64 v730 = At<u64>((void*)l74, 0x0);
u32 v731 = At<u32>((void*)l74, 0x10);
u64 v732 = At<u64>((void*)v730, 0x8);
u64 v733 = At<u64>((void*)v732, 0x0);
u64 t663 = (u64)((u8*)v733) + 0x23624ull;
u32 v734 = At<u32>((void*)t663, 0x0);
u64 m2559;
if (v734 == v731) {
m2559 = v733;
} else {
u64 v735 = (u64)(s32)At<u32>((void*)v730, 0x0);
u64 t664 = (u64)(v735 << 3);
u64 t665 = (u64)(t664 - 0x8ull);
u64 m2555;
u64 l76 = (u64)((u64)v732 + 0x8);
u64 l77 = t665;
for (;;) {
u64 v736 = At<u64>((void*)l76, 0x0);
u64 t666 = (u64)((u8*)v736) + 0x23624ull;
u32 v737 = At<u32>((void*)t666, 0x0);
if (v737 != v731) {
u64 nl76 = (u64)((u64)l76 + 0x8);
u64 nl77 = (u64)((u64)l77 - 0x8);
l76 = nl76;
l77 = nl77;
continue;
} else {
m2555 = v736;
break;
}
}
m2559 = m2555;
}
m2578 = m2559;
m2573 = l72;
m2576 = l75;
m2567 = l70;
m2561 = l69;
m2575 = l74;
m2574 = l73;
m2569 = l71;
m2562 = m2536;
m2566 = m2540;
m2563 = m2537;
m2564 = m2538;
m2565 = m2539;
m2568 = m2543;
goto tail74;
}
}
}
tail74:;
{
u64 t667 = (u64)(m2578 + m2573);
u64 v738 = At<u64>((void*)m2576, 0x0);
u64 v739 = At<u64>((void*)t667, 0x20);
u64 v740 = At<u64>((void*)t667, 0x28);
u64 v741 = At<u64>((void*)t667, 0x0);
u64 v742 = At<u64>((void*)t667, 0x8);
u64 v743 = At<u64>((void*)t667, 0x10);
u64 v744 = At<u64>((void*)t667, 0x18);
v4f t668 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v741), vcreate_u64(v742))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v739), vcreate_u64(v740))));
v4f t669 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v741), vcreate_u64(v742))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v739), vcreate_u64(v740))));
v4f t670 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v743), vcreate_u64(v744))), m2567);
v4f t671 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v743), vcreate_u64(v744))), m2567);
v4f t672 = vzip1q_f32(t668, t670);
v4f t673 = vzip2q_f32(t668, t670);
v4f t674 = vzip1q_f32(t669, t671);
v4f t675 = vzip2q_f32(t669, t671);
f64 v745 = At<f64>((void*)v738, 0x60);
u32 v746 = At<u32>((void*)v738, 0x68);
v4f t676 = vmulq_laneq_f32(t672, vreinterpretq_f32_f64(vsetq_lane_f64(v745, vdupq_n_f64(0), 0)), 0);
v4f t677 = vfmaq_laneq_f32(t676, t673, vreinterpretq_f32_f64(vsetq_lane_f64(v745, vdupq_n_f64(0), 0)), 1);
f64 t678 = __builtin_bit_cast(f64, (u64)v746);
v4f t679 = vfmaq_laneq_f32(t677, t674, vreinterpretq_f32_f64(vsetq_lane_f64(t678, vdupq_n_f64(0), 0)), 0);
v4f t680 = vaddq_f32(t675, t679);
At<f64>(locA0, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t680), 0);
f32 t681 = vgetq_lane_f32(t680, 1);
At<f32>(locA0, 0x24) = vgetq_lane_f32(t680, 2);
f32 v747 = At<f32>(loc74, 0x0);
f32 v748 = At<f32>(loc74, 0x4);
f32 t682 = t681 - v748;
f32 t683 = vgetq_lane_f32(t680, 2);
f32 t684 = vgetq_lane_f32(t680, 0) - v747;
f32 v749 = At<f32>(loc74, 0x8);
f32 t685 = t683 - v749;
f32 t686 = t682 * t682;
f32 t687 = __builtin_elementwise_fma(t684, t684, t686);
f32 t688 = __builtin_elementwise_fma(t685, t685, t687);
if (t688 < m2561) {
u64 v750 = At<u64>(loc0, 0x58);
At<u32>(locA0, 0x0) = 0x0;
u32 v751 = At<u32>((void*)v750, 0xBC);
if ((u32)(v751 + 0x1u) == 0) {
m2587 = t688;
m2595 = m2573;
m2596 = m2575;
m2598 = m2576;
m2588 = m2569;
m2585 = v748;
m2580 = m2562;
m2584 = m2566;
m2581 = m2563;
m2582 = m2564;
m2583 = m2565;
m2586 = m2568;
goto tail75;
}
u64 t689 = (u64)((u64)v751 & 0x1FFFFull);
u64 t691 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t689];
u64 v752 = At<u64>((void*)t691, 0x0);
if (v752 == 0) {
m2587 = t688;
m2595 = m2573;
m2596 = m2575;
m2598 = m2576;
m2588 = m2569;
m2585 = v748;
m2580 = m2562;
m2584 = m2566;
m2581 = m2563;
m2582 = m2564;
m2583 = m2565;
m2586 = m2568;
goto tail75;
}
u32 v753 = At<u32>((void*)v752, 0x18);
if (v753 != v751) {
m2587 = t688;
m2595 = m2573;
m2596 = m2575;
m2598 = m2576;
m2588 = m2569;
m2585 = v748;
m2580 = m2562;
m2584 = m2566;
m2581 = m2563;
m2582 = m2564;
m2583 = m2565;
m2586 = m2568;
goto tail75;
}
u32 v754 = (u32)At<u8>((void*)v752, 0x1C);
u32 t692 = (u32)(v754 & 0x6u);
if (t692 != 0x2u) {
m2587 = t688;
m2595 = m2573;
m2596 = m2575;
m2598 = m2576;
m2588 = m2569;
m2585 = v748;
m2580 = m2562;
m2584 = m2566;
m2581 = m2563;
m2582 = m2564;
m2583 = m2565;
m2586 = m2568;
goto tail75;
}
u64 v755 = At<u64>((void*)v752, 0x0);
u64 v756 = At<u64>((void*)v755, 0x10);
u64 r94 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v756)(v752, t684, t685, t682, t687, v748);
if ((u32)r94 != 0x5BA03233u) {
m2587 = t688;
m2595 = m2573;
m2596 = m2575;
m2598 = m2576;
m2588 = r94;
m2585 = JUNK_S(4);
m2580 = m2562;
m2584 = m2566;
m2581 = m2563;
m2582 = m2564;
m2583 = m2565;
m2586 = m2568;
goto tail75;
}
u64 v757 = At<u64>(loc0, 0x58);
u64 v758 = (u64)(s32)At<u32>(locA0, 0x0);
u64 v759 = At<u64>(loc0, 0x38);
f32 v760 = At<f32>(loc0, 0x44);
u32 v761 = At<u32>((void*)v757, 0x18);
u64 t693 = (u64)((u8*)v759) + (v758 << 2);
At<u32>((void*)t693, 0x0) = v761;
u32 v762 = At<u32>(locA0, 0x0);
u32 t694 = (u32)(v762 + 0x1u);
At<u32>(locA0, 0x0) = t694;
u64 r95 = Fn_710030A084(v752, a1, (locA0 + 0x1C), (locA0 + 0x0), v760);
if (!((((u32)r95 >> 0) & 1) != 0)) {
m2587 = t688;
m2595 = m2573;
m2596 = m2575;
m2598 = m2576;
m2588 = r95;
m2585 = JUNK_S(4);
m2580 = m2562;
m2584 = m2566;
m2581 = m2563;
m2582 = m2564;
m2583 = m2565;
m2586 = m2568;
goto tail75;
}
m2638 = m2573;
m2639 = m2575;
m2641 = m2576;
m2622 = m2561;
m2631 = r95;
m2628 = JUNK_S(4);
m2623 = m2562;
m2627 = m2566;
m2624 = m2563;
m2625 = m2564;
m2626 = m2565;
m2629 = m2568;
goto tail77;
}
m2668 = m2576;
m2664 = m2574;
m2644 = t684;
m2646 = m2561;
m2655 = m2567;
m2658 = m2569;
m2663 = m2573;
m2665 = m2575;
m2645 = t685;
m2652 = t682;
m2653 = t687;
m2654 = v748;
m2647 = m2562;
m2651 = m2566;
m2648 = m2563;
m2649 = m2564;
m2650 = m2565;
m2656 = m2568;
goto tail78;
}
tail75:;
{
u64 v763 = At<u64>(locA0, 0x1C);
At<u64>(locA0, 0x28) = v763;
u32 v764 = At<u32>(locA0, 0x24);
u32 v765 = At<u32>(loc0, 0x50);
At<u32>(locA0, 0x30) = v764;
if (!(v765 != 0)) {
At<u8>(locA0, 0x34) = 0x1;
}
m2609 = m2587;
m2617 = m2595;
m2618 = m2596;
m2620 = m2598;
m2610 = m2588;
m2607 = m2585;
m2602 = m2580;
m2606 = m2584;
m2603 = m2581;
m2604 = m2582;
m2605 = m2583;
m2608 = m2586;
goto tail76;
}
tail76:;
{
At<u32>(loc0, 0x50) = 0x1;
m2638 = m2617;
m2639 = m2618;
m2641 = m2620;
m2622 = m2609;
m2631 = m2610;
m2628 = m2607;
m2623 = m2602;
m2627 = m2606;
m2624 = m2603;
m2625 = m2604;
m2626 = m2605;
m2629 = m2608;
goto tail77;
}
tail77:;
{
u64 v766 = At<u64>(loc0, 0x48);
m2668 = m2641;
m2664 = v766;
m2644 = JUNK_S(0);
m2646 = m2622;
m2655 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2658 = m2631;
m2663 = m2638;
m2665 = m2639;
m2645 = JUNK_S(1);
m2652 = JUNK_S(2);
m2653 = JUNK_S(3);
m2654 = m2628;
m2647 = m2623;
m2651 = m2627;
m2648 = m2624;
m2649 = m2625;
m2650 = m2626;
m2656 = m2629;
goto tail78;
}
tail78:;
{
f32 m2745;
f32 m2747;
v4f m2751;
u64 m2753;
u64 m2760;
f32 m2746;
f32 m2748;
f32 m2749;
f32 m2750;
if ((u64)((u64)m2668 + 0x8) != m2664) {
f32 m2727;
f32 m2729;
v4f m2733;
u64 m2735;
f32 m2728;
f32 m2730;
f32 m2731;
f32 m2732;
f32 l78 = m2644;
f32 l79 = m2646;
v4f l80 = m2655;
u64 l81 = m2658;
u64 l82 = m2663;
u64 l83 = m2664;
u64 l84 = m2665;
u64 l85 = (u64)((u64)m2668 + 0x8);
for (;;) {
u64 v767 = At<u64>((void*)l84, 0x0);
u32 v768 = At<u32>((void*)l84, 0x10);
u64 v769 = At<u64>((void*)v767, 0x8);
u64 v770 = At<u64>((void*)v769, 0x0);
u64 t695 = (u64)((u8*)v770) + 0x23624ull;
u32 v771 = At<u32>((void*)t695, 0x0);
u64 m2676;
if (v771 == v768) {
m2676 = v770;
} else {
u64 v772 = (u64)(s32)At<u32>((void*)v767, 0x0);
u64 t696 = (u64)(v772 << 3);
u64 t697 = (u64)(t696 - 0x8ull);
u64 m2672;
u64 l86 = (u64)((u64)v769 + 0x8);
u64 l87 = t697;
for (;;) {
u64 v773 = At<u64>((void*)l86, 0x0);
u64 t698 = (u64)((u8*)v773) + 0x23624ull;
u32 v774 = At<u32>((void*)t698, 0x0);
if (v774 != v768) {
u64 nl86 = (u64)((u64)l86 + 0x8);
u64 nl87 = (u64)((u64)l87 - 0x8);
l86 = nl86;
l87 = nl87;
continue;
} else {
m2672 = v773;
break;
}
}
m2676 = m2672;
}
u64 t699 = (u64)(m2676 + l82);
u64 v775 = At<u64>((void*)l85, 0x0);
u64 v776 = At<u64>((void*)t699, 0x20);
u64 v777 = At<u64>((void*)t699, 0x28);
u64 v778 = At<u64>((void*)t699, 0x0);
u64 v779 = At<u64>((void*)t699, 0x8);
u64 v780 = At<u64>((void*)t699, 0x10);
u64 v781 = At<u64>((void*)t699, 0x18);
v4f t700 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v778), vcreate_u64(v779))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v776), vcreate_u64(v777))));
v4f t701 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v778), vcreate_u64(v779))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v776), vcreate_u64(v777))));
v4f t702 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v780), vcreate_u64(v781))), l80);
v4f t703 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v780), vcreate_u64(v781))), l80);
v4f t704 = vzip1q_f32(t700, t702);
v4f t705 = vzip2q_f32(t700, t702);
v4f t706 = vzip1q_f32(t701, t703);
v4f t707 = vzip2q_f32(t701, t703);
f64 v782 = At<f64>((void*)v775, 0x60);
u32 v783 = At<u32>((void*)v775, 0x68);
v4f t708 = vmulq_laneq_f32(t704, vreinterpretq_f32_f64(vsetq_lane_f64(v782, vdupq_n_f64(0), 0)), 0);
v4f t709 = vfmaq_laneq_f32(t708, t705, vreinterpretq_f32_f64(vsetq_lane_f64(v782, vdupq_n_f64(0), 0)), 1);
f64 t710 = __builtin_bit_cast(f64, (u64)v783);
v4f t711 = vfmaq_laneq_f32(t709, t706, vreinterpretq_f32_f64(vsetq_lane_f64(t710, vdupq_n_f64(0), 0)), 0);
v4f t712 = vaddq_f32(t707, t711);
At<f64>(locA0, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t712), 0);
f32 t713 = vgetq_lane_f32(t712, 1);
At<f32>(locA0, 0x24) = vgetq_lane_f32(t712, 2);
f32 v784 = At<f32>(loc74, 0x0);
f32 v785 = At<f32>(loc74, 0x4);
f32 t714 = t713 - v785;
f32 t715 = vgetq_lane_f32(t712, 2);
f32 t716 = vgetq_lane_f32(t712, 0) - v784;
f32 v786 = At<f32>(loc74, 0x8);
f32 t717 = t715 - v786;
f32 t718 = t714 * t714;
f32 t719 = __builtin_elementwise_fma(t716, t716, t718);
f32 t720 = __builtin_elementwise_fma(t717, t717, t719);
u64 m2722;
f32 m2710;
f32 m2712;
v4f m2716;
u64 m2717;
f32 m2711;
f32 m2713;
f32 m2714;
f32 m2715;
if (t720 < l79) {
u64 v787 = At<u64>(loc0, 0x58);
At<u32>(locA0, 0x0) = 0x0;
u32 v788 = At<u32>((void*)v787, 0xBC);
f32 m2698;
u64 m2678;
u64 m2689;
u64 m2700;
f32 m2677;
f32 m2688;
f32 m2699;
if ((u32)(v788 + 0x1u) == 0) {
m2678 = l81;
m2677 = v785;
goto tail228;
}
{
u64 t721 = (u64)((u64)v788 & 0x1FFFFull);
u64 t723 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t721];
u64 v789 = At<u64>((void*)t723, 0x0);
if (v789 == 0) {
m2678 = l81;
m2677 = v785;
goto tail228;
}
u32 v790 = At<u32>((void*)v789, 0x18);
if (v790 != v788) {
m2678 = l81;
m2677 = v785;
goto tail228;
}
u32 v791 = (u32)At<u8>((void*)v789, 0x1C);
u32 t724 = (u32)(v791 & 0x6u);
if (t724 != 0x2u) {
m2678 = l81;
m2677 = v785;
goto tail228;
}
u64 v792 = At<u64>((void*)v789, 0x0);
u64 v793 = At<u64>((void*)v792, 0x10);
u64 r96 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v793)(v789, t716, t717, t714, t719, v785);
if ((u32)r96 != 0x5BA03233u) {
m2678 = r96;
m2677 = JUNK_S(4);
goto tail228;
}
u64 v794 = At<u64>(loc0, 0x58);
u64 v795 = (u64)(s32)At<u32>(locA0, 0x0);
u64 v796 = At<u64>(loc0, 0x38);
f32 v797 = At<f32>(loc0, 0x44);
u32 v798 = At<u32>((void*)v794, 0x18);
u64 t725 = (u64)((u8*)v796) + (v795 << 2);
At<u32>((void*)t725, 0x0) = v798;
u32 v799 = At<u32>(locA0, 0x0);
u32 t726 = (u32)(v799 + 0x1u);
At<u32>(locA0, 0x0) = t726;
u64 r97 = Fn_710030A084(v789, a1, (locA0 + 0x1C), (locA0 + 0x0), v797);
if (!((((u32)r97 >> 0) & 1) != 0)) {
m2678 = r97;
m2677 = JUNK_S(4);
goto tail228;
}
m2698 = l79;
m2700 = r97;
m2699 = JUNK_S(4);
goto tail234;
}
tail228:;
{
u64 v800 = At<u64>(locA0, 0x1C);
At<u64>(locA0, 0x28) = v800;
u32 v801 = At<u32>(locA0, 0x24);
u32 v802 = At<u32>(loc0, 0x50);
At<u32>(locA0, 0x30) = v801;
if (!(v802 != 0)) {
At<u8>(locA0, 0x34) = 0x1;
}
m2689 = m2678;
m2688 = m2677;
goto tail229;
}
tail229:;
{
At<u32>(loc0, 0x50) = 0x1;
m2698 = t720;
m2700 = m2689;
m2699 = m2688;
goto tail234;
}
tail234:;
u64 v803 = At<u64>(loc0, 0x48);
m2722 = v803;
m2710 = JUNK_S(0);
m2712 = m2698;
m2716 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2717 = m2700;
m2711 = JUNK_S(1);
m2713 = JUNK_S(2);
m2714 = JUNK_S(3);
m2715 = m2699;
} else {
m2722 = l83;
m2710 = t716;
m2712 = l79;
m2716 = l80;
m2717 = l81;
m2711 = t717;
m2713 = t714;
m2714 = t719;
m2715 = v785;
}
if ((u64)((u64)l85 + 0x8) != m2722) {
f32 nl78 = m2710;
f32 nl79 = m2712;
v4f nl80 = m2716;
u64 nl81 = m2717;
u64 nl83 = m2722;
u64 nl85 = (u64)((u64)l85 + 0x8);
l78 = nl78;
l79 = nl79;
l80 = nl80;
l81 = nl81;
l83 = nl83;
l85 = nl85;
continue;
} else {
m2727 = m2710;
m2729 = m2712;
m2733 = m2716;
m2735 = m2717;
m2728 = m2711;
m2730 = m2713;
m2731 = m2714;
m2732 = m2715;
break;
}
}
m2745 = m2727;
m2747 = m2729;
m2751 = m2733;
m2753 = m2735;
m2760 = l84;
m2746 = m2728;
m2748 = m2730;
m2749 = m2731;
m2750 = m2732;
} else {
m2745 = m2644;
m2747 = m2646;
m2751 = m2655;
m2753 = m2658;
m2760 = m2665;
m2746 = m2645;
m2748 = m2652;
m2749 = m2653;
m2750 = m2654;
}
u32 v804 = At<u32>(loc0, 0x50);
if (v804 == 0) {
m2766 = m2745;
m2768 = m2747;
m2777 = m2751;
m2780 = m2753;
m2787 = m2760;
m2776 = m2750;
m2769 = m2647;
m2773 = m2651;
m2770 = m2648;
m2771 = m2649;
m2772 = m2650;
m2778 = m2656;
goto tail79;
} else {
m2932 = m2745;
m2933 = m2746;
m2940 = m2748;
m2941 = m2749;
m2942 = m2750;
goto tail84;
}
}
tail79:;
{
u64 v805 = (u64)(s32)At<u32>(locA0, 0x38);
if ((u32)v805 == 0) {
m3045 = m2776;
m3038 = m2769;
m3042 = m2773;
m3039 = m2770;
m3040 = m2771;
m3041 = m2772;
m3047 = m2778;
m3057 = m2787;
goto tail87;
} else {
u64 v806 = At<u64>(locA0, 0x258);
u64 t727 = (u64)(v806 + (v805 << 3));
At<u64>(loc0, 0x50) = t727;
f32 l88 = m2766;
f32 l89 = m2768;
v4f l90 = m2777;
u64 l91 = m2780;
u64 l92 = t727;
u64 l93 = v806;
u64 l94 = 0x0;
for (;;) {
u64 v807 = At<u64>((void*)m2787, 0x0);
u32 v808 = At<u32>((void*)m2787, 0x10);
u64 v809 = At<u64>((void*)v807, 0x8);
u64 v810 = At<u64>((void*)v809, 0x0);
u64 t728 = (u64)((u8*)v810) + 0x23624ull;
u32 v811 = At<u32>((void*)t728, 0x0);
u64 m2800;
if (v811 == v808) {
m2800 = v810;
} else {
u64 v812 = (u64)(s32)At<u32>((void*)v807, 0x0);
u64 t729 = (u64)(v812 << 3);
u64 t730 = (u64)(t729 - 0x8ull);
u64 m2796;
u64 l95 = (u64)((u64)v809 + 0x8);
u64 l96 = t730;
for (;;) {
u64 v813 = At<u64>((void*)l95, 0x0);
u64 t731 = (u64)((u8*)v813) + 0x23624ull;
u32 v814 = At<u32>((void*)t731, 0x0);
if (v814 != v808) {
u64 nl95 = (u64)((u64)l95 + 0x8);
u64 nl96 = (u64)((u64)l96 - 0x8);
l95 = nl95;
l96 = nl96;
continue;
} else {
m2796 = v813;
break;
}
}
m2800 = m2796;
}
m2819 = m2800;
m2816 = l93;
m2808 = l90;
m2802 = l89;
m2817 = l94;
m2814 = l92;
m2810 = l91;
m2815 = m2787;
m2803 = m2769;
m2807 = m2773;
m2804 = m2770;
m2805 = m2771;
m2806 = m2772;
m2809 = m2778;
goto tail80;
}
}
}
tail80:;
{
u64 t732 = (u64)(m2819 + 0x235F0ull);
u64 v815 = At<u64>((void*)m2816, 0x0);
u64 v816 = At<u64>((void*)t732, 0x20);
u64 v817 = At<u64>((void*)t732, 0x28);
u64 v818 = At<u64>((void*)t732, 0x0);
u64 v819 = At<u64>((void*)t732, 0x8);
u64 v820 = At<u64>((void*)t732, 0x10);
u64 v821 = At<u64>((void*)t732, 0x18);
v4f t733 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v818), vcreate_u64(v819))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v816), vcreate_u64(v817))));
v4f t734 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v818), vcreate_u64(v819))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v816), vcreate_u64(v817))));
v4f t735 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v820), vcreate_u64(v821))), m2808);
v4f t736 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v820), vcreate_u64(v821))), m2808);
v4f t737 = vzip1q_f32(t733, t735);
v4f t738 = vzip2q_f32(t733, t735);
v4f t739 = vzip1q_f32(t734, t736);
v4f t740 = vzip2q_f32(t734, t736);
f64 v822 = At<f64>((void*)v815, 0x60);
u32 v823 = At<u32>((void*)v815, 0x68);
v4f t741 = vmulq_laneq_f32(t737, vreinterpretq_f32_f64(vsetq_lane_f64(v822, vdupq_n_f64(0), 0)), 0);
v4f t742 = vfmaq_laneq_f32(t741, t738, vreinterpretq_f32_f64(vsetq_lane_f64(v822, vdupq_n_f64(0), 0)), 1);
f64 t743 = __builtin_bit_cast(f64, (u64)v823);
v4f t744 = vfmaq_laneq_f32(t742, t739, vreinterpretq_f32_f64(vsetq_lane_f64(t743, vdupq_n_f64(0), 0)), 0);
v4f t745 = vaddq_f32(t740, t744);
At<f64>(locA0, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t745), 0);
f32 t746 = vgetq_lane_f32(t745, 1);
At<f32>(locA0, 0x24) = vgetq_lane_f32(t745, 2);
f32 v824 = At<f32>(loc74, 0x0);
f32 v825 = At<f32>(loc74, 0x4);
f32 t747 = t746 - v825;
f32 t748 = vgetq_lane_f32(t745, 2);
f32 t749 = vgetq_lane_f32(t745, 0) - v824;
f32 v826 = At<f32>(loc74, 0x8);
f32 t750 = t748 - v826;
f32 t751 = t747 * t747;
f32 t752 = __builtin_elementwise_fma(t749, t749, t751);
f32 t753 = __builtin_elementwise_fma(t750, t750, t752);
if (t753 < m2802) {
f32 v827 = At<f32>(loc0, 0x44);
u64 v828 = At<u64>(loc0, 0x58);
At<u32>(locA0, 0x0) = 0x0;
u64 r98 = Fn_7100309F94(v828, a1, (locA0 + 0x1C), (locA0 + 0x0), v827);
if (!((((u32)r98 >> 0) & 1) != 0)) {
u64 v829 = At<u64>(locA0, 0x1C);
At<u64>(locA0, 0x28) = v829;
u32 v830 = At<u32>(locA0, 0x24);
At<u32>(locA0, 0x30) = v830;
if (!((u32)m2817 != 0)) {
At<u8>(locA0, 0x34) = 0x1;
}
m2827 = t753;
m2831 = m2816;
m2828 = r98;
m2830 = m2815;
m2821 = m2803;
m2825 = m2807;
m2822 = m2804;
m2823 = m2805;
m2824 = m2806;
m2826 = m2809;
goto tail81;
}
m2840 = m2802;
m2844 = m2816;
m2841 = r98;
m2845 = m2817;
m2843 = m2815;
m2834 = m2803;
m2838 = m2807;
m2835 = m2804;
m2836 = m2805;
m2837 = m2806;
m2839 = m2809;
goto tail82;
}
m2860 = m2802;
m2868 = m2816;
m2866 = m2814;
m2847 = t749;
m2858 = m2808;
m2861 = m2810;
m2869 = m2817;
m2867 = m2815;
m2848 = t750;
m2855 = t747;
m2856 = t752;
m2857 = v825;
m2850 = m2803;
m2854 = m2807;
m2851 = m2804;
m2852 = m2805;
m2853 = m2806;
m2859 = m2809;
goto tail83;
}
tail81:;
{
m2840 = m2827;
m2844 = m2831;
m2841 = m2828;
m2845 = 0x1;
m2843 = m2830;
m2834 = m2821;
m2838 = m2825;
m2835 = m2822;
m2836 = m2823;
m2837 = m2824;
m2839 = m2826;
goto tail82;
}
tail82:;
{
u64 v831 = At<u64>(loc0, 0x50);
m2860 = m2840;
m2868 = m2844;
m2866 = v831;
m2847 = JUNK_S(0);
m2858 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2861 = m2841;
m2869 = m2845;
m2867 = m2843;
m2848 = JUNK_S(1);
m2855 = JUNK_S(2);
m2856 = JUNK_S(3);
m2857 = JUNK_S(4);
m2850 = m2834;
m2854 = m2838;
m2851 = m2835;
m2852 = m2836;
m2853 = m2837;
m2859 = m2839;
goto tail83;
}
tail83:;
{
u64 m2929;
f32 m2914;
f32 m2915;
f32 m2917;
f32 m2918;
f32 m2919;
if ((u64)((u64)m2868 + 0x8) != m2866) {
u64 m2911;
f32 m2897;
f32 m2898;
f32 m2900;
f32 m2901;
f32 m2902;
f32 l97 = m2847;
f32 l98 = m2860;
v4f l99 = m2858;
u64 l100 = m2861;
u64 l101 = m2866;
u64 l102 = (u64)((u64)m2868 + 0x8);
u64 l103 = m2869;
for (;;) {
u64 v832 = At<u64>((void*)m2867, 0x0);
u32 v833 = At<u32>((void*)m2867, 0x10);
u64 v834 = At<u64>((void*)v832, 0x8);
u64 v835 = At<u64>((void*)v834, 0x0);
u64 t754 = (u64)((u8*)v835) + 0x23624ull;
u32 v836 = At<u32>((void*)t754, 0x0);
u64 m2877;
if (v836 == v833) {
m2877 = v835;
} else {
u64 v837 = (u64)(s32)At<u32>((void*)v832, 0x0);
u64 t755 = (u64)(v837 << 3);
u64 t756 = (u64)(t755 - 0x8ull);
u64 m2873;
u64 l104 = (u64)((u64)v834 + 0x8);
u64 l105 = t756;
for (;;) {
u64 v838 = At<u64>((void*)l104, 0x0);
u64 t757 = (u64)((u8*)v838) + 0x23624ull;
u32 v839 = At<u32>((void*)t757, 0x0);
if (v839 != v833) {
u64 nl104 = (u64)((u64)l104 + 0x8);
u64 nl105 = (u64)((u64)l105 - 0x8);
l104 = nl104;
l105 = nl105;
continue;
} else {
m2873 = v838;
break;
}
}
m2877 = m2873;
}
u64 t758 = (u64)(m2877 + 0x235F0ull);
u64 v840 = At<u64>((void*)l102, 0x0);
u64 v841 = At<u64>((void*)t758, 0x20);
u64 v842 = At<u64>((void*)t758, 0x28);
u64 v843 = At<u64>((void*)t758, 0x0);
u64 v844 = At<u64>((void*)t758, 0x8);
u64 v845 = At<u64>((void*)t758, 0x10);
u64 v846 = At<u64>((void*)t758, 0x18);
v4f t759 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v843), vcreate_u64(v844))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v841), vcreate_u64(v842))));
v4f t760 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v843), vcreate_u64(v844))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v841), vcreate_u64(v842))));
v4f t761 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v845), vcreate_u64(v846))), l99);
v4f t762 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v845), vcreate_u64(v846))), l99);
v4f t763 = vzip1q_f32(t759, t761);
v4f t764 = vzip2q_f32(t759, t761);
v4f t765 = vzip1q_f32(t760, t762);
v4f t766 = vzip2q_f32(t760, t762);
f64 v847 = At<f64>((void*)v840, 0x60);
u32 v848 = At<u32>((void*)v840, 0x68);
v4f t767 = vmulq_laneq_f32(t763, vreinterpretq_f32_f64(vsetq_lane_f64(v847, vdupq_n_f64(0), 0)), 0);
v4f t768 = vfmaq_laneq_f32(t767, t764, vreinterpretq_f32_f64(vsetq_lane_f64(v847, vdupq_n_f64(0), 0)), 1);
f64 t769 = __builtin_bit_cast(f64, (u64)v848);
v4f t770 = vfmaq_laneq_f32(t768, t765, vreinterpretq_f32_f64(vsetq_lane_f64(t769, vdupq_n_f64(0), 0)), 0);
v4f t771 = vaddq_f32(t766, t770);
At<f64>(locA0, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t771), 0);
f32 t772 = vgetq_lane_f32(t771, 1);
At<f32>(locA0, 0x24) = vgetq_lane_f32(t771, 2);
f32 v849 = At<f32>(loc74, 0x0);
f32 v850 = At<f32>(loc74, 0x4);
f32 t773 = t772 - v850;
f32 t774 = vgetq_lane_f32(t771, 2);
f32 t775 = vgetq_lane_f32(t771, 0) - v849;
f32 v851 = At<f32>(loc74, 0x8);
f32 t776 = t774 - v851;
f32 t777 = t773 * t773;
f32 t778 = __builtin_elementwise_fma(t775, t775, t777);
f32 t779 = __builtin_elementwise_fma(t776, t776, t778);
f32 m2887;
u64 m2893;
f32 m2881;
v4f m2886;
u64 m2888;
u64 m2894;
f32 m2882;
f32 m2883;
f32 m2884;
f32 m2885;
if (t779 < l98) {
f32 v852 = At<f32>(loc0, 0x44);
u64 v853 = At<u64>(loc0, 0x58);
At<u32>(locA0, 0x0) = 0x0;
u64 r99 = Fn_7100309F94(v853, a1, (locA0 + 0x1C), (locA0 + 0x0), v852);
f32 m2878;
u64 m2879;
if ((((u32)r99 >> 0) & 1) != 0) {
m2878 = l98;
m2879 = l103;
} else {
u64 v854 = At<u64>(locA0, 0x1C);
At<u64>(locA0, 0x28) = v854;
u32 v855 = At<u32>(locA0, 0x24);
At<u32>(locA0, 0x30) = v855;
if (!((u32)l103 != 0)) {
At<u8>(locA0, 0x34) = 0x1;
}
m2878 = t779;
m2879 = 0x1;
}
u64 v856 = At<u64>(loc0, 0x50);
m2887 = m2878;
m2893 = v856;
m2881 = JUNK_S(0);
m2886 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2888 = r99;
m2894 = m2879;
m2882 = JUNK_S(1);
m2883 = JUNK_S(2);
m2884 = JUNK_S(3);
m2885 = JUNK_S(4);
} else {
m2887 = l98;
m2893 = l101;
m2881 = t775;
m2886 = l99;
m2888 = l100;
m2894 = l103;
m2882 = t776;
m2883 = t773;
m2884 = t778;
m2885 = v850;
}
if ((u64)((u64)l102 + 0x8) != m2893) {
f32 nl97 = m2881;
f32 nl98 = m2887;
v4f nl99 = m2886;
u64 nl100 = m2888;
u64 nl101 = m2893;
u64 nl102 = (u64)((u64)l102 + 0x8);
u64 nl103 = m2894;
l97 = nl97;
l98 = nl98;
l99 = nl99;
l100 = nl100;
l101 = nl101;
l102 = nl102;
l103 = nl103;
continue;
} else {
m2911 = m2894;
m2897 = m2881;
m2898 = m2882;
m2900 = m2883;
m2901 = m2884;
m2902 = m2885;
break;
}
}
m2929 = m2911;
m2914 = m2897;
m2915 = m2898;
m2917 = m2900;
m2918 = m2901;
m2919 = m2902;
} else {
m2929 = m2869;
m2914 = m2847;
m2915 = m2848;
m2917 = m2855;
m2918 = m2856;
m2919 = m2857;
}
if ((u32)m2929 != 0) {
m2932 = m2914;
m2933 = m2915;
m2940 = m2917;
m2941 = m2918;
m2942 = m2919;
goto tail84;
} else {
m3045 = m2919;
m3038 = m2850;
m3042 = m2854;
m3039 = m2851;
m3040 = m2852;
m3041 = m2853;
m3047 = m2859;
m3057 = m2867;
goto tail87;
}
}
tail84:;
{
Fn_7100229D84(self, a1, (locA0 + 0x28), 0x0);
u64 v857 = At<u64>(loc74, 0x0);
At<u64>(self, 0xA8) = v857;
u32 v858 = At<u32>(loc74, 0x8);
u32 v859 = (u32)self->mUnkB4;
At<u32>(self, 0xB0) = v858;
if (!(v859 != 0)) {
self->mUnkB4 = 0x1;
}
goto tail85;
}
tail85:;
{
u64 v860 = At<u64>(locA0, 0x250);
if (v860 != 0) {
u64 v861 = At<u64>(G_710182C348, 0x10);
u64 v862 = At<u64>(G_710182C348, 0);
u64 t780 = (u64)(v860 - v862);
u64 t781 = (u64)(t780 >> 17);
u64 t782 = (u64)(t781 & 0x7FFFFFFFFFF8ull);
u64 t783 = (u64)((u8*)v861) + t782;
u64 v863 = At<u64>((void*)t783, 0x0);
u64 v864 = At<u64>(G_710182C348, 0x20);
u64 t784 = (u64)((v863 == 0x0ull) ? v864 : v863);
if (!(t784 == 0)) {
u64 v865 = At<u64>((void*)t784, 0x0);
u64 v866 = At<u64>((void*)v865, 0x30);
((void (*)(u64, u64))v866)(t784, v860);
}
}
goto tail86;
}
tail86:;
{
u64 v867 = At<u64>(locA0, 0x478);
if (!(v867 == 0)) {
u64 v868 = At<u64>(G_710182C348, 0x10);
u64 v869 = At<u64>(G_710182C348, 0);
u64 t785 = (u64)(v867 - v869);
u64 t786 = (u64)(t785 >> 17);
u64 t787 = (u64)(t786 & 0x7FFFFFFFFFF8ull);
u64 t788 = (u64)((u8*)v868) + t787;
u64 v870 = At<u64>((void*)t788, 0x0);
u64 v871 = At<u64>(G_710182C348, 0x20);
u64 t789 = (u64)((v870 == 0x0ull) ? v871 : v870);
if (!(t789 == 0)) {
u64 v872 = At<u64>((void*)t789, 0x0);
u64 v873 = At<u64>((void*)v872, 0x30);
((void (*)(u64, u64))v873)(t789, v867);
}
}
goto tail100;
}
tail87:;
{
f32 v874 = At<f32>(loc0, 0x34);
u64 v875 = At<u64>(loc0, 0x28);
m3075 = m3045;
m3068 = m3038;
m3072 = m3042;
m3069 = m3039;
m3070 = m3040;
m3071 = m3041;
m3076 = m3047;
m3067 = v874;
m3086 = m3057;
m3088 = v875;
goto tail88;
}
tail88:;
{
u64 v876 = At<u64>(locA0, 0x250);
f32 m3111;
if (v876 != 0) {
u64 v877 = At<u64>(G_710182C348, 0x10);
u64 v878 = At<u64>(G_710182C348, 0);
u64 t790 = (u64)(v876 - v878);
u64 t791 = (u64)(t790 >> 17);
u64 t792 = (u64)(t791 & 0x7FFFFFFFFFF8ull);
u64 t793 = (u64)((u8*)v877) + t792;
u64 v879 = At<u64>((void*)t793, 0x0);
u64 v880 = At<u64>(G_710182C348, 0x20);
u64 t794 = (u64)((v879 == 0x0ull) ? v880 : v879);
f32 m3096;
if (t794 == 0) {
m3096 = m3075;
} else {
u64 v881 = At<u64>((void*)t794, 0x0);
u64 v882 = At<u64>((void*)v881, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32))v882)(t794, v876, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m3075);
m3096 = JUNK_S(4);
}
m3111 = m3096;
} else {
m3111 = m3075;
}
m3132 = m3111;
m3125 = m3068;
m3129 = m3072;
m3126 = m3069;
m3127 = m3070;
m3128 = m3071;
m3133 = m3076;
m3124 = m3067;
m3143 = m3086;
m3145 = m3088;
goto tail89;
}
tail89:;
{
u64 v883 = At<u64>(locA0, 0x478);
u64 m3170;
if (v883 != 0) {
u64 v884 = At<u64>(G_710182C348, 0x10);
u64 v885 = At<u64>(G_710182C348, 0);
u64 t795 = (u64)(v883 - v885);
u64 t796 = (u64)(t795 >> 17);
u64 t797 = (u64)(t796 & 0x7FFFFFFFFFF8ull);
u64 t798 = (u64)((u8*)v884) + t797;
u64 v886 = At<u64>((void*)t798, 0x0);
u64 v887 = At<u64>(G_710182C348, 0x20);
u64 t799 = (u64)((v886 == 0x0ull) ? v887 : v886);
u64 m3155;
if (t799 == 0) {
m3155 = v883;
} else {
u64 v888 = At<u64>((void*)t799, 0x0);
u64 v889 = At<u64>((void*)v888, 0x30);
Pair2 p104 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v889)(t799, v883, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m3132);
u64 r104 = p104.x;
u64 y104 = p104.y;
m3155 = y104;
}
m3170 = m3155;
} else {
m3170 = v883;
}
m3182 = m3125;
m3186 = m3129;
m3183 = m3126;
m3184 = m3127;
m3185 = m3128;
m3190 = m3133;
m3181 = m3124;
m3200 = m3143;
m3202 = m3145;
m3193 = m3170;
goto tail90;
}
tail90:;
{
f32 t800 = m3182 - m3186;
f32 t801 = m3183 - m3184;
f32 v890 = At<f32>(loc0, 0x60);
f32 t802 = m3185 - m3190;
f32 t803 = t801 * t801;
f32 t804 = __builtin_elementwise_fma(t800, t800, t803);
f32 t805 = v890 * v890;
f32 t806 = __builtin_elementwise_fma(t802, t802, t804);
if (!(t806 > t805)) {
u64 v891 = self->mUnk08;
f32 v892 = At<f32>((void*)v891, 0x6C);
f32 t807 = m3181 + v892;
f32 t808 = t807 * t807;
if (!(t806 > t808)) {
m3461 = m3193;
m3455 = t806;
m3456 = t808;
m3457 = JUNK_S(6);
m3458 = JUNK_S(7);
goto tail98;
} else {
f32 t809 = t800 * t800;
f32 t810 = __builtin_elementwise_fma(t801, t801, t809);
f32 t811 = __builtin_elementwise_fma(t802, t802, t810);
f32 m3206;
v4f m3207;
v4f m3208;
v4f m3209;
if (!(t811 > 0.0f)) {
m3206 = 0.0f;
m3207 = vsetq_lane_f32(t801, vdupq_n_f32(0), 0);
m3208 = vsetq_lane_f32(t802, vdupq_n_f32(0), 0);
m3209 = vsetq_lane_f32(t806, vdupq_n_f32(0), 0);
} else {
v4f t812 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v893 = At<f64>(G_71013BF2E0, 0);
v4f t813 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t811, vdupq_n_f32(0), 0), 0), t812, 0);
v4f t814 = vcombine_f32(vget_low_f32(vmaxq_f32(t813, vreinterpretq_f32_f64(vsetq_lane_f64(v893, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t815 = vcombine_f32(vrsqrte_f32(vget_low_f32(t814)), vdup_n_f32(0));
v4f t816 = vcombine_f32(vmul_f32(vget_low_f32(t815), vget_low_f32(t815)), vdup_n_f32(0));
v4f t817 = vcombine_f32(vrsqrts_f32(vget_low_f32(t814), vget_low_f32(t816)), vdup_n_f32(0));
v4f t818 = vcombine_f32(vmul_f32(vget_low_f32(t815), vget_low_f32(t817)), vdup_n_f32(0));
v4f t819 = vcombine_f32(vmul_f32(vget_low_f32(t818), vget_low_f32(t818)), vdup_n_f32(0));
v4f t820 = vcombine_f32(vrsqrts_f32(vget_low_f32(t814), vget_low_f32(t819)), vdup_n_f32(0));
v4f t821 = vcombine_f32(vmul_f32(vget_low_f32(t818), vget_low_f32(t820)), vdup_n_f32(0));
f32 t822 = t811 * vgetq_lane_f32(t821, 0);
m3206 = t822;
m3207 = t821;
m3208 = t818;
m3209 = t819;
}
m3328 = m3206;
m3327 = v892;
m3342 = m3193;
m3335 = m3207;
m3336 = m3208;
m3337 = m3209;
m3338 = t808;
m3349 = m3200;
m3329 = m3181;
goto tail95;
}
} else {
u64 v894 = At<u64>(loc74, 0x0);
u32 v895 = At<u32>((void*)m3200, 0xBE0);
At<u64>(locA0, 0x260) = v894;
u32 v896 = At<u32>(loc74, 0x8);
At<u32>(locA0, 0x268) = v896;
Fn_710057726C(m3200, m3202, (locA0 + 0x260), (u64)v895, m3181);
u32 v897 = self->mUnkC4;
if ((u32)(v897 + 0x1u) == 0) {
goto tail91;
}
u64 t823 = (u64)((u64)v897 & 0x1FFFFull);
u64 t825 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t823];
u64 v898 = At<u64>((void*)t825, 0x0);
if (v898 == 0) {
goto tail91;
}
u32 v899 = At<u32>((void*)v898, 0x18);
if (v899 != v897) {
goto tail91;
}
u32 v900 = (u32)At<u8>((void*)v898, 0x1C);
u32 t826 = (u32)(v900 & 0x6u);
if (t826 != 0x2u) {
goto tail91;
}
u64 v901 = At<u64>((void*)v898, 0x0);
u64 v902 = At<u64>((void*)v901, 0x10);
u64 r106 = ((u64 (*)(u64))v902)(v898);
if ((u32)r106 != 0xD5DCB013u) {
goto tail91;
}
m3245 = v898;
goto tail92;
}
}
tail91:;
{
m3245 = 0x0;
goto tail92;
}
tail92:;
{
u32 v903 = (u32)self->mUnkA4;
if (v903 == 0) {
u64 v904 = At<u64>(locA0, 0x260);
At<u64>(self, 0x98) = v904;
u32 v905 = At<u32>(locA0, 0x268);
At<u32>(self, 0xA0) = v905;
goto tail94;
} else {
u32 v906 = At<u32>((void*)m3245, 0xBC);
if (!((u32)(v906 + 0x1u) == 0)) {
u64 t827 = (u64)((u64)v906 & 0x1FFFFull);
u64 t829 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t827];
u64 v907 = At<u64>((void*)t829, 0x0);
if (!(v907 == 0)) {
u32 v908 = At<u32>((void*)v907, 0x18);
if (!(v908 != v906)) {
u32 v909 = (u32)At<u8>((void*)v907, 0x1C);
u32 t830 = (u32)(v909 & 0x6u);
if (!(t830 != 0x2u)) {
u64 v910 = At<u64>((void*)v907, 0x0);
u64 v911 = At<u64>((void*)v910, 0x10);
u64 r107 = ((u64 (*)(u64))v911)(v907);
if (!((u32)r107 != 0x5BA03233u)) {
u32 v912 = At<u32>((void*)m3245, 0x18);
Fn_71002CEEA0(v907, a1, (u8*)self + 0x98, (u64)v912);
}
}
}
}
}
goto tail93;
}
}
tail93:;
{
u64 v913 = At<u64>(locA0, 0x260);
At<u64>(self, 0x98) = v913;
u32 v914 = (u32)self->mUnkA4;
u32 v915 = At<u32>(locA0, 0x268);
At<u32>(self, 0xA0) = v915;
if (!(v914 != 0)) {
goto tail94;
}
goto tail100;
}
tail94:;
{
self->mUnkA4 = 0x1;
goto tail100;
}
tail95:;
{
u32 v916 = self->mUnkC4;
f32 t831 = m3328 - m3327;
u64 t832 = (u64)((u64)v916 & 0x1FFFFull);
u64 t834 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t832];
u64 v917 = At<u64>((void*)t834, 0x0);
u64 v918 = At<u64>((void*)v917, 0x0);
u64 v919 = At<u64>((void*)v918, 0x10);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32))v919)(v917, m3342, m3327, m3328, vgetq_lane_f32(m3335, 0), vgetq_lane_f32(m3336, 0), vgetq_lane_f32(m3337, 0), m3338);
u64 v920 = At<u64>((void*)v917, 0x20);
u64 v921 = At<u64>((void*)v920, 0x38);
f32 v922 = At<f32>((void*)v921, 0x8);
f32 v923 = At<f32>((void*)v921, 0xC);
f32 v924 = At<f32>((void*)v921, 0x18);
f32 v925 = At<f32>((void*)v921, 0x1C);
At<f32>(locA0, 0x38) = v923;
At<f32>(locA0, 0x3C) = v925;
f32 v926 = At<f32>((void*)v921, 0x28);
f32 v927 = At<f32>((void*)v921, 0x2C);
At<f32>(locA0, 0x0) = v922;
At<f32>(locA0, 0x4) = v924;
At<f32>(locA0, 0x40) = v927;
At<f32>(locA0, 0x8) = v926;
new ((locA0 + 0x260)) Result(Fn_7100888FF0(m3349, (locA0 + 0x38), (locA0 + 0x0), 0x1, t831, t831));
u32 v928 = (u32)At<u8>(locA0, 0x27C);
if (v928 == 0) {
m3461 = JUNK_X(1);
m3455 = JUNK_S(4);
m3456 = JUNK_S(5);
m3457 = JUNK_S(6);
m3458 = JUNK_S(7);
goto tail98;
} else {
u64 v929 = At<u64>(locA0, 0x260);
At<u64>(locA0, 0x28) = v929;
u32 v930 = At<u32>(locA0, 0x268);
At<u32>(locA0, 0x30) = v930;
u32 v931 = At<u32>((void*)m3349, 0x10);
f32 m3382;
if ((u32)(v931 + 0x1u) == 0) {
m3382 = JUNK_S(0);
} else {
u64 v932 = At<u64>((void*)m3349, 0x0);
u64 v933 = (u64)(s32)At<u32>((void*)v932, 0x0);
f32 m3371;
if ((u32)v933 == 0) {
m3371 = JUNK_S(0);
} else {
u64 v934 = At<u64>((void*)v932, 0x8);
u64 t835 = (u64)(v933 << 3);
f32 m3360;
u64 l106 = t835;
u64 l107 = v934;
for (;;) {
u64 v935 = At<u64>((void*)l107, 0x0);
u64 t836 = (u64)((u8*)v935) + 0x23624ull;
u32 v936 = At<u32>((void*)t836, 0x0);
if (v936 == v931) {
u32 v937 = At<u32>(locA0, 0x26C);
u64 r111 = Fn_IdRegistry_Find(v935, (u64)v937);
if (r111 == 0) {
m3360 = JUNK_S(0);
break;
} else {
Floats4f r112 = Fn_Owner506DAC_ToLocal(v935, (locA0 + 0x260));
At<f32>(locA0, 0x1C) = r112.f0;
At<f32>(locA0, 0x20) = r112.f1;
At<f32>(locA0, 0x24) = r112.f2;
At<u32>(loc74, 0x28) = 0x0;
u64 r113 = Fn_71002A2D70((locA0 + 0x1C), r111, (u8*)m3349 + 0xBF0, (u8*)m3349 + 0xBF4, (loc74 + 0x28));
if ((((u32)r113 >> 0) & 1) == 0) {
m3360 = JUNK_S(0);
break;
} else {
f32 v938 = At<f32>(loc74, 0x28);
if (!(v938 < m3329)) {
m3360 = v938;
break;
} else {
new ((locA0 + 0x0)) Result(Fn_710022D414((locA0 + 0x260), v935));
u32 v939 = (u32)At<u8>(locA0, 0xC);
if (v939 == 0) {
m3360 = JUNK_S(0);
break;
} else {
u64 v940 = At<u64>(locA0, 0x0);
f32 t837 = m3329 + m3329;
At<u64>(loc74, 0x1C) = r111;
At<u64>(loc74, 0xC) = v940;
u32 v941 = At<u32>(locA0, 0x8);
At<u32>(loc74, 0x14) = v941;
new ((locA0 + 0x38)) Result(Fn_710022B660(m3349, (loc74 + 0x1C), (locA0 + 0x28), (loc74 + 0xC), 0x1, (u8*)m3349 + 0xBF4, t837, m3329));
u32 v942 = (u32)At<u8>(locA0, 0x54);
if (v942 == 0) {
m3360 = JUNK_S(0);
break;
} else {
u32 v943 = (u32)At<u8>(locA0, 0x50);
f32 m3355;
f32 m3356;
f32 m3357;
f32 m3358;
f32 m3359;
if (v943 != 0) {
f32 v944 = At<f32>(locA0, 0x28);
f32 v945 = At<f32>(locA0, 0x2C);
f32 v946 = At<f32>(locA0, 0x38);
f32 v947 = At<f32>(locA0, 0x3C);
f32 t838 = v945 + v947;
f32 v948 = At<f32>(locA0, 0x40);
f32 t839 = v944 + v946;
f32 v949 = At<f32>(locA0, 0x30);
f32 t840 = v949 + v948;
f32 t841 = t839 * 0.5f;
f32 t842 = t838 * 0.5f;
At<f32>(locA0, 0x28) = t841;
At<f32>(locA0, 0x2C) = t842;
f32 t843 = t840 * 0.5f;
m3355 = t843;
m3356 = t842;
m3357 = t840;
m3358 = 0.5f;
m3359 = JUNK_S(4);
} else {
f32 v950 = At<f32>(locA0, 0x0);
f32 v951 = At<f32>(locA0, 0x4);
f32 t844 = m3329 * v951;
f32 v952 = At<f32>(locA0, 0x28);
f32 v953 = At<f32>(locA0, 0x2C);
f32 v954 = At<f32>(locA0, 0x8);
f32 t845 = m3329 * v950;
f32 t846 = m3329 * v954;
f32 t847 = t844 + v953;
f32 t848 = t845 + v952;
At<f32>(locA0, 0x28) = t848;
At<f32>(locA0, 0x2C) = t847;
f32 v955 = At<f32>(locA0, 0x30);
f32 t849 = t846 + v955;
m3355 = t849;
m3356 = t847;
m3357 = t846;
m3358 = v952;
m3359 = v953;
}
m3393 = m3355;
m3394 = m3356;
m3401 = m3357;
m3402 = m3358;
m3403 = m3359;
goto tail96;
}
}
}
}
}
} else {
u64 t850 = (u64)(l106 - 0x8ull);
if (l106 != 0x8ull) {
u64 nl106 = t850;
u64 nl107 = (u64)((u64)l107 + 0x8);
l106 = nl106;
l107 = nl107;
continue;
} else {
m3360 = JUNK_S(0);
break;
}
}
}
m3371 = m3360;
}
m3382 = m3371;
}
m3412 = m3382;
m3413 = JUNK_S(1);
m3420 = JUNK_S(2);
m3421 = JUNK_S(3);
m3422 = JUNK_S(4);
goto tail97;
}
}
tail96:;
{
At<f32>(locA0, 0x30) = m3393;
m3412 = m3393;
m3413 = m3394;
m3420 = m3401;
m3421 = m3402;
m3422 = m3403;
goto tail97;
}
tail97:;
{
Fn_7100229D84(self, a1, (locA0 + 0x28), 0x0);
u64 v956 = At<u64>(loc74, 0x0);
At<u64>(self, 0xA8) = v956;
u32 v957 = (u32)self->mUnkB4;
u32 v958 = At<u32>(loc74, 0x8);
At<u32>(self, 0xB0) = v958;
if (!(v957 != 0)) {
self->mUnkB4 = 0x1;
}
goto tail100;
}
tail98:;
{
u64 v959 = self->mUnk08;
u32 v960 = (u32)At<u8>((void*)v959, 0xAA);
if (!(v960 == 0)) {
u32 v961 = (u32)self->mUnkA4;
if (v961 != 0) {
u32 v962 = self->mUnkC4;
u64 t851 = (u64)((u64)v962 & 0x1FFFFull);
u64 t853 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t851];
u64 v963 = At<u64>((void*)t853, 0x0);
u64 v964 = At<u64>((void*)v963, 0x0);
u64 v965 = At<u64>((void*)v964, 0x10);
Floats4f r117 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v965)(v963, m3461, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m3455, m3456, m3457, m3458);
Fn_71002CEDF4(v963, a1, (u8*)self + 0x98);
}
}
goto tail99;
}
tail99:;
{
self->mUnkA4 = 0x0;
self->mUnkBC = 0x0;
self->mUnkC0 = 0xFFFFFFFF;
goto tail100;
}
tail100:;
{
self->mUnkE0 = 0x0;
goto tail106;
}
tail106:;
u32 v966 = At<u32>(loc0, 0x70);
At<u32>((void*)v4, 0x10) = v966;
u64 v967 = At<u64>((void*)v4, 0x8);
if (v967 != 0) {
At<u32>((void*)v967, 0x8) = v966;
}
}
