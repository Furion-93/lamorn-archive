// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CF0A2[] __asm__("g_71013CF0A2");
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C860[] __asm__("g_710182C860") __attribute__((aligned(8)));
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_7100102460() __asm__("Fn_7100102460");
u64 Fn_71002E70E4(void*, u64) __asm__("Fn_71002E70E4");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void Fn_AllocScopeGuard_D1Ev(void*) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 Fn_AllocTagged(u32, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
u64 Fn_Init2E660C(u64, void*) __asm__("_Z10Init2E660CP9Obj2E660CPhf");
Floats4f Fn_Init2E6778(void*, void*) __asm__("_Z10Init2E6778P9Obj2E6778Ph");
void Fn_PushAllocScope(void*, u64, u64, void*, void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");
u64 Fn_ReserveTaggedPodElems2E72A0(void*, u64) __asm__("_Z27ReserveTaggedPodElems2E72A0P12PodElemArrayILm4EEm");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj2E4C10 {
u8 mData[1];
};

struct Ret2E4C10 {
u8 mPad0[0x18];
};

Ret2E4C10 Init2E4C10(Obj2E4C10* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x71002E4C10
Ret2E4C10 Init2E4C10(Obj2E4C10* self, u64 a1, u64 a2, u64 a3, u64 a4) {
// frame: entry sp - 0x150
alignas(16) u8 frame[0x150];
Ret2E4C10 ret;
At<u64>(frame, 0x28) = a2;
u64 r0 = Fn_nn_os();
u64 v0 = (u64)Got_7101822E08;
u64 t0 = (u64)((u64)a4 & 0xFF00000000ull);
At<void*>(frame, 0xE8) = (u8*)v0 + 0x8;
u64 l0 = t0;
u64 l1 = (u64)(u64)&ret;
u64 l2 = (u64)(u64)self;
u64 l3 = a4;
u64 l4 = (u64)(u64)G_710182C000;
u64 l5 = r0;
u64 l6 = (u64)(u64)G_71013CF0A2;
u64 l7 = a3;
u64 l8 = v0;
u64 l9 = a1;
for (;;) {
u64 m0;
u64 m41;
u64 m43;
u64 m52;
u64 m58;
u64 m68;
u64 m53;
u64 m59;
u64 m69;
u64 m91;
u32 m101;
void* m93;
void* m100;
u64 m97;
u64 m96;
u64 m99;
u64 m111;
u64 m42;
u64 m51;
u64 m56;
u64 m67;
u64 m89;
u64 m95;
u64 m107;
u64 m121;
u64 m118;
u64 m119;
u64 m122;
u64 m117;
u64 m120;
u64 m140;
u64 m137;
u64 m150;
u64 m147;
u64 m148;
u64 m151;
u64 m146;
u64 m149;
u64 m168;
u64 m109;
u64 m138;
u64 m166;
u64 m177;
u64 m197;
u64 m217;
f32 m171;
f32 m191;
f32 m211;
f32 m219;
f32 m239;
f32 m259;
f32 m172;
f32 m192;
f32 m212;
f32 m220;
f32 m240;
f32 m260;
f32 m173;
f32 m193;
f32 m213;
f32 m221;
f32 m241;
f32 m261;
f32 m174;
f32 m194;
f32 m214;
f32 m222;
f32 m242;
f32 m262;
u64 m281;
u32 m278;
u64 m280;
u64 m286;
u64 m291;
u64 m298;
u32 m308;
u64 m323;
u64 m305;
u64 m321;
u64 m306;
u64 m322;
u64 m328;
u64 m333;
u64 m340;
u64 m348;
u64 m352;
u64 m363;
u64 m349;
u64 m360;
u32 m351;
u32 m362;
u64 m350;
u64 m361;
u64 m365;
u32 m368;
u64 m364;
u64 m367;
u64 m378;
u32 m366;
u32 m377;
u32 m382;
u64 m383;
u64 m391;
u64 m400;
u64 m404;
u64 m415;
u64 m401;
u64 m412;
u32 m403;
u32 m414;
u64 m402;
u64 m413;
u64 m417;
u32 m420;
u64 m416;
u64 m419;
u64 m430;
u32 m418;
u32 m429;
u32 m434;
u64 m435;
u64 m465;
u64 m478;
u64 m480;
u64 m492;
u64 m479;
u64 m493;
u64 m494;
u64 m476;
u64 m490;
u64 m505;
u64 m509;
void* m474;
void* m488;
void* m503;
u64 m507;
void* m475;
void* m489;
void* m504;
void* m527;
u64 m477;
u64 m491;
u64 m506;
u64 m529;
u64 m540;
u64 m546;
u64 m543;
u64 m555;
u64 m564;
u64 m565;
u64 m567;
u64 m576;
u64 m581;
u64 m582;
u64 m584;
u64 m593;
u32 m566;
u32 m575;
u32 m583;
u32 m592;
u32 m602;
u64 m563;
u64 m572;
u64 m580;
u64 m589;
u64 m599;
u64 m623;
u64 m626;
u64 m641;
u64 m667;
u64 m547;
u64 m669;
u64 m674;
u64 m683;
u64 m638;
u64 m661;
u64 m688;
u64 m696;
u32 m693;
u32 m701;
u64 m621;
u64 m636;
u64 m659;
u64 m686;
u64 m694;
u64 m542;
u64 m554;
u64 m562;
u64 m571;
u64 m579;
u64 m588;
u64 m598;
u64 m622;
u64 m637;
u64 m660;
u64 m665;
u64 m672;
u64 m681;
u64 m687;
u64 m695;
u64 m689;
u64 m697;
u64 m624;
u64 m639;
u64 m662;
u64 m690;
u64 m698;
u64 m699;
u64 m664;
u64 m676;
u64 m685;
u64 m692;
u64 m700;
if (l0 != 0) {
f32 t1 = __builtin_bit_cast(f32, (u32)l3);
At<u64>(frame, 0x18) = l0;
u64 r1 = Fn_nn_os();
u64 t2 = (u64)(r1 - l5);
u64 v1 = At<u64>(frame, 0x18);
f32 t3 = (f32)(s64)t2;
f32 v2 = At<f32>(G_710182A050, 0);
f32 t4 = v2 * t3;
if (!(t4 < t1)) {
At<u8>((void*)l1, 0x0) = 0x0;
At<u64>((void*)l1, 0x8) = 0x0;
break;
} else {
m0 = v1;
goto tail0;
}
} else {
m0 = l0;
goto tail0;
}
tail0:;
{
u64 v3 = At<u64>((void*)l2, 0x8);
u32 t5 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
if (t5 != 0x4u) {
if (t5 > 0x8u) {
At<u8>((void*)l1, 0x0) = 0x0;
At<u64>((void*)l1, 0x8) = 0x0;
break;
} else {
switch (t5) {
case 5:
{
u64 v4 = At<u64>((void*)l2, 0x8);
At<u64>(frame, 0x10) = l5;
At<u64>(frame, 0x18) = m0;
u32 v5 = At<u32>((void*)v4, 0x80);
if (v5 == 0) {
m546 = v4;
m543 = l2;
m547 = l8;
m542 = l1;
goto tail48;
} else {
u64 v6 = At<u64>((void*)l4, 0x858);
At<u64>(frame, 0x8) = l2;
At<u64>(frame, 0x20) = l1;
if (v6 == 0) {
u64 v7 = At<u64>((void*)l4, 0x858);
u64 v8 = At<u64>(frame, 0x20);
if (v7 == 0) {
goto tail65;
}
{
u32 v9 = (u32)At<u8>(G_710182C860, 0);
if (v9 == 0) {
goto tail65;
}
goto tail66;
}
tail65:;
{
Fn_7100102460();
}
tail66:;
At<u8>((void*)v8, 0x0) = 0x0;
At<u64>((void*)v8, 0x8) = 0x0;
goto brk0;
} else {
u64 v10 = At<u64>((void*)v4, 0xE0);
Fn_nn_os_2((u8*)v6 + 0x2D8);
u32 v11 = At<u32>((void*)v10, 0x0);
u64 v12 = At<u64>((void*)v6, 0x8);
u64 t6 = (u64)&((u64*)(v12))[(u64)v11];
u64 v13 = At<u64>((void*)t6, 0x0);
u8 t7 = __atomic_load_n((u8*)((u8*)v13 + 0x38), __ATOMIC_ACQUIRE);
if ((((u32)t7 >> 0) & 1) == 0) {
Fn_nn_os_3((u8*)v6 + 0x2D8);
u64 v14 = At<u64>((void*)l4, 0x858);
u64 v15 = At<u64>(frame, 0x20);
if (v14 == 0) {
goto tail67;
}
{
u32 v16 = (u32)At<u8>(G_710182C860, 0);
if (v16 == 0) {
goto tail67;
}
goto tail68;
}
tail67:;
{
Fn_7100102460();
}
tail68:;
At<u8>((void*)v15, 0x0) = 0x0;
At<u64>((void*)v15, 0x8) = 0x0;
goto brk0;
} else {
u64 t8 = (u64)((u64)v5 - 0x1ull);
u64 l10 = 0x0;
for (;;) {
if (t8 == l10) {
Fn_nn_os_3((u8*)v6 + 0x2D8);
m465 = v4;
goto tail42;
} else {
u64 t9 = (u64)&((f32*)(v10 + 0x4))[l10];
u32 v17 = At<u32>((void*)t9, 0x0);
u64 v18 = At<u64>((void*)v6, 0x8);
u64 t10 = (u64)&((u64*)(v18))[(u64)v17];
u64 v19 = At<u64>((void*)t10, 0x0);
u8 t11 = __atomic_load_n((u8*)((u8*)v19 + 0x38), __ATOMIC_ACQUIRE);
if ((((u32)t11 >> 0) & 1) != 0) {
l10 = (u64)((u64)l10 + 0x1);
continue;
} else {
Fn_nn_os_3((u8*)v6 + 0x2D8);
if ((u64)((u64)l10 + 0x1) >= (u64)v5) {
m465 = v4;
goto tail42;
} else {
u64 v20 = At<u64>((void*)l4, 0x858);
u64 v21 = At<u64>(frame, 0x20);
if (v20 == 0) {
goto tail69;
}
{
u32 v22 = (u32)At<u8>(G_710182C860, 0);
if (v22 == 0) {
goto tail69;
}
goto tail70;
}
tail69:;
{
Fn_7100102460();
}
tail70:;
At<u8>((void*)v21, 0x0) = 0x0;
At<u64>((void*)v21, 0x8) = 0x0;
goto brk0;
}
}
}
}
}
}
}
}
case 4:
case 6:
case 7:
{
At<u8>((void*)l1, 0x0) = 0x0;
At<u64>((void*)l1, 0x8) = 0x0;
goto brk0;
}
case 8:
{
u64 v23 = At<u64>((void*)l2, 0x8);
u64 v24 = At<u64>((void*)v23, 0x0);
u64 v25 = At<u64>((void*)v24, 0x38);
u64 r9 = ((u64 (*)(u64, f32, f32))v25)(v23, JUNK_S(0), JUNK_S(1));
if ((((u32)r9 >> 0) & 1) == 0) {
At<u8>((void*)l1, 0x0) = 0x0;
At<u64>((void*)l1, 0x8) = 0x0;
goto brk0;
} else {
u64 v26 = At<u64>((void*)l2, 0x8);
u64 v27 = At<u64>((void*)v26, 0x0);
u64 v28 = At<u64>((void*)v27, 0x28);
new (&ret) Ret2E4C10(((Ret2E4C10 (*)(u64))v28)(v26));
goto brk0;
}
}
case 3:
{
m696 = l2;
m701 = 0x4;
m694 = m0;
m695 = l1;
m697 = l4;
m698 = l5;
m699 = l6;
m700 = l8;
goto tail62;
}
case 2:
{
u64 v29 = At<u64>((void*)l2, 0x8);
At<u64>(frame, 0x18) = m0;
u64 v30 = At<u64>((void*)v29, 0x0);
u64 v31 = At<u64>((void*)v30, 0x30);
((void (*)(u64, f32, f32))v31)(v29, JUNK_S(0), JUNK_S(1));
u64 v32 = At<u64>(frame, 0x18);
m696 = l2;
m701 = 0x3;
m694 = v32;
m695 = l1;
m697 = l4;
m698 = l5;
m699 = l6;
m700 = l8;
goto tail62;
}
case 0:
{
u64 v33 = At<u64>((void*)l7, 0x0);
At<u64>(frame, 0x18) = m0;
u64 v34 = At<u64>((void*)v33, 0x80);
u64 r12 = ((u64 (*)(u64, f32, f32))v34)(l7, JUNK_S(0), JUNK_S(1));
u64 v35 = At<u64>((void*)l2, 0x8);
At<u32>((void*)v35, 0xC) = (u32)r12;
u64 v36 = At<u64>(frame, 0x28);
u64 v37 = At<u64>((void*)v36, 0x0);
u64 v38 = At<u64>((void*)v37, 0x68);
u64 r13 = ((u64 (*)(u64))v38)(v36);
u64 v39 = At<u64>((void*)l2, 0x8);
At<u32>((void*)v39, 0x10) = (u32)r13;
u64 v40 = At<u64>((void*)l2, 0x8);
Fn_memcpy((u8*)v40 + 0xE8, l9, 0x30);
u64 v41 = At<u64>(frame, 0x18);
m696 = l2;
m701 = 0x1;
m694 = v41;
m695 = l1;
m697 = l4;
m698 = l5;
m699 = l6;
m700 = l8;
goto tail62;
}
case 1:
{
u64 v42 = At<u64>((void*)l2, 0x18);
At<u64>(frame, 0x10) = l5;
At<u64>(frame, 0x18) = m0;
if (!(v42 != 0)) {
u64 v43 = At<u64>((void*)l9, 0x28);
Fn_PushAllocScope((frame + 0x68), v43, l9, (u8*)l9 + 0x4, (u8*)l9 + 0x14);
u64 v44 = At<u64>(frame, 0x28);
u64 v45 = At<u64>((void*)v44, 0x0);
u64 v46 = At<u64>((void*)v45, 0x58);
u64 r16 = ((u64 (*)(u64))v46)(v44);
u64 v47 = At<u64>((void*)v44, 0x0);
u64 v48 = At<u64>((void*)v47, 0x60);
u64 r17 = ((u64 (*)(u64))v48)(v44);
At<u64>(frame, 0xA8) = r17;
At<u64>(frame, 0xB0) = r17;
At<u16>(frame, 0xC0) = 0x100;
At<u64>(frame, 0xB8) = r16;
At<u8>(frame, 0xC2) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
At<u64>(frame, 0xD0) = 0x1;
At<void*>(frame, 0x98) = G_7101774F80;
At<u64>(frame, 0xA0) = 0x0;
Floats4f r18 = Fn_Init2E6778((frame + 0x30), (frame + 0x98));
u64 v49 = At<u64>((void*)l2, 0x8);
u64 v50 = At<u64>(frame, 0x30);
At<u64>((void*)v49, 0x18) = v50;
if (!((u64)((u64)v49 + 0x18) == (u64)(u64)((frame + 0x30)))) {
u64 v58 = At<u64>((void*)v49, 0x28);
At<u32>((void*)v49, 0x20) = 0x0;
f32 m34;
f32 m35;
f32 m36;
f32 m37;
if (v58 != 0) {
u64 v59 = At<u64>(G_710182C348, 0x10);
u64 v60 = At<u64>(G_710182C348, 0);
u64 t17 = (u64)(v58 - v60);
u64 t18 = (u64)(t17 >> 17);
u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
u64 t20 = (u64)((u8*)v59) + t19;
u64 v61 = At<u64>((void*)t20, 0x0);
u64 v62 = At<u64>(G_710182C348, 0x20);
u64 t21 = (u64)((v61 == 0x0ull) ? v62 : v61);
f32 m28;
f32 m29;
f32 m30;
f32 m31;
if (t21 == 0) {
m28 = r18.f0;
m29 = r18.f1;
m30 = r18.f2;
m31 = r18.f3;
} else {
u64 v63 = At<u64>((void*)t21, 0x0);
u64 v64 = At<u64>((void*)v63, 0x30);
Floats4f r20 = ((Floats4f (*)(u64, u64))v64)(t21, v58);
m28 = r20.f0;
m29 = r20.f1;
m30 = r20.f2;
m31 = r20.f3;
}
m34 = m28;
m35 = m29;
m36 = m30;
m37 = m31;
} else {
m34 = r18.f0;
m35 = r18.f1;
m36 = r18.f2;
m37 = r18.f3;
}
m177 = v49;
m171 = m34;
m172 = m35;
m173 = m36;
m174 = m37;
goto tail13;
}
u64 v51 = At<u64>(frame, 0x60);
f32 m22;
f32 m23;
f32 m24;
f32 m25;
if (v51 == 0) {
m22 = r18.f0;
m23 = r18.f1;
m24 = r18.f2;
m25 = r18.f3;
} else {
u64 v52 = At<u64>(G_710182C348, 0x10);
u64 v53 = At<u64>(G_710182C348, 0);
u64 t12 = (u64)(v51 - v53);
u64 t13 = (u64)(t12 >> 17);
u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
u64 t15 = (u64)((u8*)v52) + t14;
u64 v54 = At<u64>((void*)t15, 0x0);
u64 v55 = At<u64>(G_710182C348, 0x20);
u64 t16 = (u64)((v54 == 0x0ull) ? v55 : v54);
f32 m16;
f32 m17;
f32 m18;
f32 m19;
if (t16 == 0) {
m16 = r18.f0;
m17 = r18.f1;
m18 = r18.f2;
m19 = r18.f3;
} else {
u64 v56 = At<u64>((void*)t16, 0x0);
u64 v57 = At<u64>((void*)v56, 0x30);
Floats4f r19 = ((Floats4f (*)(u64, u64))v57)(t16, v51);
m16 = r19.f0;
m17 = r19.f1;
m18 = r19.f2;
m19 = r19.f3;
}
m22 = m16;
m23 = m17;
m24 = m18;
m25 = m19;
}
m219 = m22;
m220 = m23;
m221 = m24;
m222 = m25;
goto tail16;
}
goto tail41;
}
}
}
} else {
u64 v65 = At<u64>((void*)l2, 0x18);
if (v65 == 0) {
m41 = m0;
goto tail1;
} else {
u64 v66 = At<u64>((void*)v65, 0x0);
u64 v67 = At<u64>((void*)v66, 0x18);
u64 r21 = ((u64 (*)(u64, f32, f32))v67)(v65, JUNK_S(0), JUNK_S(1));
if ((((u32)r21 >> 0) & 1) == 0) {
At<u8>((void*)l1, 0x0) = 0x0;
At<u64>((void*)l1, 0x8) = 0x0;
break;
} else {
m41 = m0;
goto tail1;
}
}
}
}
tail1:;
{
u64 v68 = At<u64>((void*)l2, 0x28);
if (v68 == 0) {
m43 = m41;
m42 = v68;
goto tail2;
} else {
u64 v69 = At<u64>((void*)v68, 0x0);
u64 v70 = At<u64>((void*)v69, 0x18);
u64 r22 = ((u64 (*)(u64, f32, f32))v70)(v68, JUNK_S(0), JUNK_S(1));
if ((((u32)r22 >> 0) & 1) == 0) {
At<u8>((void*)l1, 0x0) = 0x0;
At<u64>((void*)l1, 0x8) = 0x0;
break;
} else {
m43 = m41;
m42 = r22;
goto tail2;
}
}
}
tail2:;
{
u64 v71 = At<u64>((void*)l2, 0x8);
At<void*>(frame, 0x20) = (u8*)v71 + 0x10;
__atomic_add_fetch((u32*)((u8*)l8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v72 = At<u64>((void*)l2, 0x28);
At<u64>(frame, 0x10) = v71;
if (!(v72 == 0)) {
u64 v73 = At<u64>((void*)l2, 0x30);
u32 m47;
u32 t27 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m47 = t27;
u64 m49;
u64 m50;
u64 m48;
if ((s32)m47 <= (s32)0x0u) {
u64 v74 = At<u64>((void*)l2, 0x30);
u64 v75 = At<u64>((void*)v74, 0x0);
u64 v76 = At<u64>((void*)v75, 0x8);
u64 r23 = ((u64 (*)(u64, f32, f32))v76)(v74, JUNK_S(0), JUNK_S(1));
u64 v77 = At<u64>(frame, 0x10);
m49 = m43;
m50 = v77;
m48 = r23;
} else {
m49 = m43;
m50 = v71;
m48 = m42;
}
m52 = m49;
m53 = m50;
m51 = m48;
goto tail3;
}
m58 = m43;
m59 = v71;
m56 = m42;
goto tail4;
}
tail3:;
{
At<u64>((void*)l2, 0x28) = 0x0;
At<u64>((void*)l2, 0x30) = l8;
__atomic_add_fetch((u32*)((u8*)l8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m58 = m52;
m59 = m53;
m56 = m51;
goto tail4;
}
tail4:;
{
u32 m63;
u32 t35 = __atomic_sub_fetch((u32*)((u8*)l8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m63 = t35;
u64 m65;
u64 m66;
u64 m64;
if ((s32)m63 <= (s32)0x0u) {
u64 v78 = At<u64>((void*)l8, 0x0);
u64 v79 = At<u64>((void*)v78, 0x8);
u64 r24 = ((u64 (*)(u64, f32, f32))v79)(l8, JUNK_S(0), JUNK_S(1));
u64 v80 = At<u64>(frame, 0x10);
m65 = m58;
m66 = v80;
m64 = r24;
} else {
m65 = m58;
m66 = m59;
m64 = m56;
}
m68 = m65;
m69 = m66;
m67 = m64;
goto tail5;
}
tail5:;
{
u64 v81 = At<u64>((void*)l2, 0x38);
if (v81 == 0) {
l0 = m68;
continue;
} else {
At<u64>(frame, 0x18) = m68;
At<u32>((void*)m69, 0xD0) = 0x0;
u64 v82 = (u64)(s32)At<u32>((void*)m69, 0x60);
u64 v83 = (u64)(s32)At<u32>((void*)m69, 0x70);
At<u32>((void*)m69, 0x80) = 0x0;
At<u32>((void*)m69, 0x88) = 0x0;
u64 t38 = (u64)(v83 + v82);
u32 v84 = (u32)At<u8>((void*)m69, 0x84);
if (!((u32)t38 < 0x11u)) {
if (v84 == 0) {
At<u64>(frame, 0x8) = t38;
At<u8>((void*)m69, 0x84) = 0x1;
u64 r25 = Fn_ReserveTaggedPodElems2E72A0((u8*)m69 + 0xD0, t38);
u64 v85 = (u64)(s32)At<u32>((void*)m69, 0x88);
u64 m81;
if ((u32)v85 != 0) {
u64 t39 = (u64)(v85 << 2);
At<u64>(frame, 0x0) = t39;
u64 m74;
u64 l11 = (u64)((u64)m69 + 0x8C);
for (;;) {
u64 r26 = Fn_71002E70E4((u8*)m69 + 0xD0, l11);
u64 v86 = At<u64>(frame, 0x0);
u64 t40 = (u64)(v86 - 0x4ull);
At<u64>(frame, 0x0) = t40;
if (v86 == 0x4ull) {
m74 = r26;
break;
} else {
l11 = (u64)((u64)l11 + 0x4);
continue;
}
}
m81 = m74;
} else {
m81 = r25;
}
m91 = m69;
m93 = (u8*)m69 + 0xD0;
m89 = m81;
goto tail6;
}
}
m101 = v84;
m100 = (u8*)m69 + 0xD0;
m97 = m68;
m96 = t38;
m99 = m69;
m95 = m67;
goto tail7;
}
}
tail6:;
{
u64 v87 = At<u64>((void*)m91, 0xD8);
At<u64>((void*)m91, 0xE0) = v87;
u32 v88 = (u32)At<u8>((void*)m91, 0x84);
u64 v89 = At<u64>(frame, 0x18);
u64 v90 = At<u64>(frame, 0x8);
m101 = v88;
m100 = m93;
m97 = v89;
m96 = v90;
m99 = m91;
m95 = m89;
goto tail7;
}
tail7:;
{
u64 m102;
u64 m104;
if (m101 != 0) {
u64 r27 = Fn_ReserveTaggedPodElems2E72A0(m100, m96);
u64 v91 = At<u64>((void*)m99, 0xD8);
At<u64>((void*)m99, 0xE0) = v91;
m102 = r27;
m104 = m97;
} else {
m102 = m95;
m104 = m97;
}
m111 = m99;
m107 = m102;
m109 = m104;
goto tail8;
}
tail8:;
{
u32 v92 = At<u32>((void*)m111, 0x60);
if (!((s32)v92 < (s32)0x1u)) {
u64 l12 = m107;
u64 l13 = 0x0;
u64 l14 = 0x0;
u64 l15 = m111;
u64 l16 = 0x0;
u64 l17 = (u64)v92;
for (;;) {
u64 v93 = At<u64>((void*)l15, 0x38);
u32 v94 = At<u32>((void*)l15, 0x5C);
u64 t41 = (u64)((u8*)v93) + l14;
u32 v95 = At<u32>((void*)t41, 0x0);
u64 m116;
u64 m114;
u64 m115;
if (v95 != v94) {
m116 = l17;
m114 = l12;
m115 = l15;
} else {
u64 t42 = (u64)(v93 + l14);
u64 v96 = At<u64>((void*)l2, 0x38);
u32 v97 = At<u32>((void*)t42, 0x4);
At<u8>(frame, 0xB8) = 0x0;
u64 t43 = (u64)(v96 + (u64)v97);
At<u64>(frame, 0xA8) = 0x0;
At<u64>(frame, 0xB0) = 0x0;
u64 v98 = At<u64>((void*)l15, 0x68);
At<u64>(frame, 0x98) = 0x0;
At<u64>(frame, 0xA0) = 0x0;
u32 v99 = At<u32>((void*)t42, 0x8);
u64 t44 = (u64)(v98 + l13);
u64 v100 = At<u64>(frame, 0x20);
At<u64>(frame, 0x98) = t43;
At<u64>(frame, 0xA0) = (u64)v99;
u64 v101 = At<u64>((void*)t44, 0x0);
u32 v102 = At<u32>((void*)t44, 0x8);
At<u64>(frame, 0xA8) = v101;
At<u64>(frame, 0xB0) = (u64)v102;
u64 r28 = Fn_Init2E660C(v100, (frame + 0x98));
u64 v103 = At<u64>(frame, 0x10);
u32 v104 = At<u32>((void*)v103, 0x60);
m116 = (u64)v104;
m114 = r28;
m115 = v103;
}
m121 = l16;
m118 = l13;
m119 = l14;
m122 = m116;
m117 = m114;
m120 = m115;
goto tail9;
}
}
m140 = m111;
m137 = m107;
m138 = m109;
goto tail10;
}
tail9:;
{
u64 v105 = At<u64>(frame, 0x18);
u64 m134;
u64 m130;
u64 m131;
if ((s64)(u64)((u64)m121 + 0x1) < (s64)(u64)(s32)(u32)m122) {
u64 m128;
u64 m126;
u64 m127;
u64 l18 = m117;
u64 l19 = (u64)((u64)m118 + 0x18);
u64 l20 = (u64)((u64)m119 + 0x14);
u64 l21 = m120;
u64 l22 = (u64)((u64)m121 + 0x1);
u64 l23 = m122;
for (;;) {
u64 v106 = At<u64>((void*)l21, 0x38);
u32 v107 = At<u32>((void*)l21, 0x5C);
u64 t45 = (u64)((u8*)v106) + l20;
u32 v108 = At<u32>((void*)t45, 0x0);
u64 m125;
u64 m123;
u64 m124;
if (v108 != v107) {
m125 = l23;
m123 = l18;
m124 = l21;
} else {
u64 t46 = (u64)(v106 + l20);
u64 v109 = At<u64>((void*)l2, 0x38);
u32 v110 = At<u32>((void*)t46, 0x4);
At<u8>(frame, 0xB8) = 0x0;
u64 t47 = (u64)(v109 + (u64)v110);
At<u64>(frame, 0xA8) = 0x0;
At<u64>(frame, 0xB0) = 0x0;
u64 v111 = At<u64>((void*)l21, 0x68);
At<u64>(frame, 0x98) = 0x0;
At<u64>(frame, 0xA0) = 0x0;
u32 v112 = At<u32>((void*)t46, 0x8);
u64 t48 = (u64)(v111 + l19);
u64 v113 = At<u64>(frame, 0x20);
At<u64>(frame, 0x98) = t47;
At<u64>(frame, 0xA0) = (u64)v112;
u64 v114 = At<u64>((void*)t48, 0x0);
u32 v115 = At<u32>((void*)t48, 0x8);
At<u64>(frame, 0xA8) = v114;
At<u64>(frame, 0xB0) = (u64)v115;
u64 r29 = Fn_Init2E660C(v113, (frame + 0x98));
u64 v116 = At<u64>(frame, 0x10);
u32 v117 = At<u32>((void*)v116, 0x60);
m125 = (u64)v117;
m123 = r29;
m124 = v116;
}
u64 v118 = At<u64>(frame, 0x18);
if ((s64)(u64)((u64)l22 + 0x1) < (s64)(u64)(s32)(u32)m125) {
u64 nl18 = m123;
u64 nl19 = (u64)((u64)l19 + 0x18);
u64 nl20 = (u64)((u64)l20 + 0x14);
u64 nl21 = m124;
u64 nl22 = (u64)((u64)l22 + 0x1);
u64 nl23 = m125;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
m128 = m124;
m126 = m123;
m127 = v118;
break;
}
}
m134 = m128;
m130 = m126;
m131 = m127;
} else {
m134 = m120;
m130 = m117;
m131 = v105;
}
m140 = m134;
m137 = m130;
m138 = m131;
goto tail10;
}
tail10:;
{
u32 v119 = At<u32>((void*)m140, 0x70);
if (!((s32)v119 < (s32)0x1u)) {
u64 l24 = m137;
u64 l25 = 0x0;
u64 l26 = 0x0;
u64 l27 = 0x0;
u64 l28 = (u64)v119;
for (;;) {
u64 v120 = At<u64>((void*)m140, 0x48);
u32 v121 = At<u32>((void*)m140, 0x5C);
u64 t49 = (u64)((u8*)v120) + l26;
u32 v122 = At<u32>((void*)t49, 0x0);
u64 m144;
u64 m145;
u64 m143;
if (v122 != v121) {
m144 = l25;
m145 = l28;
m143 = l24;
} else {
u64 t50 = (u64)(v120 + l26);
u64 v123 = At<u64>((void*)l2, 0x38);
u32 v124 = At<u32>((void*)t50, 0x4);
At<u8>(frame, 0xB8) = 0x0;
At<u64>(frame, 0x8) = l25;
At<u64>(frame, 0xA8) = 0x0;
At<u64>(frame, 0xB0) = 0x0;
u64 v125 = At<u64>((void*)m140, 0x78);
u64 v126 = At<u64>(frame, 0x20);
u64 t51 = (u64)(v125 + l25);
u64 t52 = (u64)(v123 + (u64)v124);
At<u64>(frame, 0x98) = 0x0;
At<u64>(frame, 0xA0) = 0x0;
u32 v127 = At<u32>((void*)t50, 0x8);
At<u64>(frame, 0x98) = t52;
At<u64>(frame, 0xA0) = (u64)v127;
u64 v128 = At<u64>((void*)t51, 0x0);
u32 v129 = At<u32>((void*)t51, 0x8);
At<u64>(frame, 0xA8) = v128;
At<u64>(frame, 0xB0) = (u64)v129;
u64 r30 = Fn_Init2E660C(v126, (frame + 0x98));
u64 v130 = At<u64>(frame, 0x8);
u32 v131 = At<u32>((void*)m140, 0x70);
m144 = v130;
m145 = (u64)v131;
m143 = r30;
}
m150 = l27;
m147 = m144;
m148 = l26;
m151 = m145;
m146 = m143;
m149 = m140;
goto tail11;
}
}
m168 = m140;
m166 = m138;
goto tail12;
}
tail11:;
{
u64 v132 = At<u64>(frame, 0x18);
u64 m160;
if ((s64)(u64)((u64)m150 + 0x1) < (s64)(u64)(s32)(u32)m151) {
u64 m156;
u64 l29 = m146;
u64 l30 = (u64)((u64)m147 + 0x18);
u64 l31 = (u64)((u64)m148 + 0x14);
u64 l32 = (u64)((u64)m150 + 0x1);
u64 l33 = m151;
for (;;) {
u64 v133 = At<u64>((void*)m149, 0x48);
u32 v134 = At<u32>((void*)m149, 0x5C);
u64 t53 = (u64)((u8*)v133) + l31;
u32 v135 = At<u32>((void*)t53, 0x0);
u64 m153;
u64 m154;
u64 m152;
if (v135 != v134) {
m153 = l30;
m154 = l33;
m152 = l29;
} else {
u64 t54 = (u64)(v133 + l31);
u64 v136 = At<u64>((void*)l2, 0x38);
u32 v137 = At<u32>((void*)t54, 0x4);
At<u8>(frame, 0xB8) = 0x0;
At<u64>(frame, 0x8) = l30;
At<u64>(frame, 0xA8) = 0x0;
At<u64>(frame, 0xB0) = 0x0;
u64 v138 = At<u64>((void*)m149, 0x78);
u64 v139 = At<u64>(frame, 0x20);
u64 t55 = (u64)(v138 + l30);
u64 t56 = (u64)(v136 + (u64)v137);
At<u64>(frame, 0x98) = 0x0;
At<u64>(frame, 0xA0) = 0x0;
u32 v140 = At<u32>((void*)t54, 0x8);
At<u64>(frame, 0x98) = t56;
At<u64>(frame, 0xA0) = (u64)v140;
u64 v141 = At<u64>((void*)t55, 0x0);
u32 v142 = At<u32>((void*)t55, 0x8);
At<u64>(frame, 0xA8) = v141;
At<u64>(frame, 0xB0) = (u64)v142;
u64 r31 = Fn_Init2E660C(v139, (frame + 0x98));
u64 v143 = At<u64>(frame, 0x8);
u32 v144 = At<u32>((void*)m149, 0x70);
m153 = v143;
m154 = (u64)v144;
m152 = r31;
}
u64 v145 = At<u64>(frame, 0x18);
if ((s64)(u64)((u64)l32 + 0x1) < (s64)(u64)(s32)(u32)m154) {
u64 nl29 = m152;
u64 nl30 = (u64)((u64)m153 + 0x18);
u64 nl31 = (u64)((u64)l31 + 0x14);
u64 nl32 = (u64)((u64)l32 + 0x1);
u64 nl33 = m154;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
l33 = nl33;
continue;
} else {
m156 = v145;
break;
}
}
m160 = m156;
} else {
m160 = v132;
}
m168 = m149;
m166 = m160;
goto tail12;
}
tail12:;
{
u64 v146 = At<u64>((void*)l2, 0x8);
u32 v147 = At<u32>((void*)m168, 0x80);
u32 t57 = (__atomic_store_n((u32*)((u8*)v146 + 0x8), 0x5, __ATOMIC_RELEASE), 0u);
u64 v148 = (u64)Got_7101822E08;
if (v147 == 0) {
u64 nl0 = m166;
u64 nl6 = (u64)(u64)G_71013CF0A2;
u64 nl8 = v148;
l0 = nl0;
l6 = nl6;
l8 = nl8;
continue;
} else {
At<u8>((void*)l1, 0x0) = 0x0;
At<u64>((void*)l1, 0x8) = 0x0;
break;
}
}
tail13:;
{
u32 v149 = At<u32>(frame, 0x38);
u32 v150 = At<u32>(frame, 0x3C);
u64 v151 = At<u64>(frame, 0x40);
At<u64>(frame, 0x38) = 0x0;
At<u64>(frame, 0x40) = 0x0;
u64 v152 = At<u64>((void*)m177, 0x38);
At<u32>((void*)m177, 0x30) = 0x0;
At<u32>((void*)m177, 0x20) = v149;
At<u32>((void*)m177, 0x24) = v150;
At<u64>((void*)m177, 0x28) = v151;
f32 m185;
f32 m186;
f32 m187;
f32 m188;
if (v152 != 0) {
u64 v153 = At<u64>(G_710182C348, 0x10);
u64 v154 = At<u64>(G_710182C348, 0);
u64 t58 = (u64)(v152 - v154);
u64 t59 = (u64)(t58 >> 17);
u64 t60 = (u64)(t59 & 0x7FFFFFFFFFF8ull);
u64 t61 = (u64)((u8*)v153) + t60;
u64 v155 = At<u64>((void*)t61, 0x0);
u64 v156 = At<u64>(G_710182C348, 0x20);
u64 t62 = (u64)((v155 == 0x0ull) ? v156 : v155);
f32 m179;
f32 m180;
f32 m181;
f32 m182;
if (t62 == 0) {
m179 = m171;
m180 = m172;
m181 = m173;
m182 = m174;
} else {
u64 v157 = At<u64>((void*)t62, 0x0);
u64 v158 = At<u64>((void*)v157, 0x30);
Floats4f r32 = ((Floats4f (*)(u64, u64))v158)(t62, v152);
m179 = r32.f0;
m180 = r32.f1;
m181 = r32.f2;
m182 = r32.f3;
}
m185 = m179;
m186 = m180;
m187 = m181;
m188 = m182;
} else {
m185 = m171;
m186 = m172;
m187 = m173;
m188 = m174;
}
m197 = m177;
m191 = m185;
m192 = m186;
m193 = m187;
m194 = m188;
goto tail14;
}
tail14:;
{
u32 v159 = At<u32>(frame, 0x48);
u32 v160 = At<u32>(frame, 0x4C);
At<u32>((void*)m197, 0x40) = 0x0;
u64 v161 = At<u64>(frame, 0x50);
At<u64>(frame, 0x48) = 0x0;
At<u64>(frame, 0x50) = 0x0;
u64 v162 = At<u64>((void*)m197, 0x48);
At<u32>((void*)m197, 0x30) = v159;
At<u32>((void*)m197, 0x34) = v160;
At<u64>((void*)m197, 0x38) = v161;
f32 m205;
f32 m206;
f32 m207;
f32 m208;
if (v162 != 0) {
u64 v163 = At<u64>(G_710182C348, 0x10);
u64 v164 = At<u64>(G_710182C348, 0);
u64 t63 = (u64)(v162 - v164);
u64 t64 = (u64)(t63 >> 17);
u64 t65 = (u64)(t64 & 0x7FFFFFFFFFF8ull);
u64 t66 = (u64)((u8*)v163) + t65;
u64 v165 = At<u64>((void*)t66, 0x0);
u64 v166 = At<u64>(G_710182C348, 0x20);
u64 t67 = (u64)((v165 == 0x0ull) ? v166 : v165);
f32 m199;
f32 m200;
f32 m201;
f32 m202;
if (t67 == 0) {
m199 = m191;
m200 = m192;
m201 = m193;
m202 = m194;
} else {
u64 v167 = At<u64>((void*)t67, 0x0);
u64 v168 = At<u64>((void*)v167, 0x30);
Floats4f r33 = ((Floats4f (*)(u64, u64))v168)(t67, v162);
m199 = r33.f0;
m200 = r33.f1;
m201 = r33.f2;
m202 = r33.f3;
}
m205 = m199;
m206 = m200;
m207 = m201;
m208 = m202;
} else {
m205 = m191;
m206 = m192;
m207 = m193;
m208 = m194;
}
m217 = m197;
m211 = m205;
m212 = m206;
m213 = m207;
m214 = m208;
goto tail15;
}
tail15:;
{
u32 v169 = At<u32>(frame, 0x58);
u32 v170 = At<u32>(frame, 0x5C);
At<u32>((void*)m217, 0x40) = v169;
At<u32>((void*)m217, 0x44) = v170;
u64 v171 = At<u64>(frame, 0x60);
At<u64>(frame, 0x58) = 0x0;
At<u64>(frame, 0x60) = 0x0;
At<u64>((void*)m217, 0x48) = v171;
m219 = m211;
m220 = m212;
m221 = m213;
m222 = m214;
goto tail16;
}
tail16:;
{
u64 v172 = At<u64>(frame, 0x50);
f32 m233;
f32 m234;
f32 m235;
f32 m236;
if (v172 != 0) {
u64 v173 = At<u64>(G_710182C348, 0x10);
u64 v174 = At<u64>(G_710182C348, 0);
u64 t68 = (u64)(v172 - v174);
u64 t69 = (u64)(t68 >> 17);
u64 t70 = (u64)(t69 & 0x7FFFFFFFFFF8ull);
u64 t71 = (u64)((u8*)v173) + t70;
u64 v175 = At<u64>((void*)t71, 0x0);
u64 v176 = At<u64>(G_710182C348, 0x20);
u64 t72 = (u64)((v175 == 0x0ull) ? v176 : v175);
f32 m227;
f32 m228;
f32 m229;
f32 m230;
if (t72 == 0) {
m227 = m219;
m228 = m220;
m229 = m221;
m230 = m222;
} else {
u64 v177 = At<u64>((void*)t72, 0x0);
u64 v178 = At<u64>((void*)v177, 0x30);
Floats4f r34 = ((Floats4f (*)(u64, u64))v178)(t72, v172);
m227 = r34.f0;
m228 = r34.f1;
m229 = r34.f2;
m230 = r34.f3;
}
m233 = m227;
m234 = m228;
m235 = m229;
m236 = m230;
} else {
m233 = m219;
m234 = m220;
m235 = m221;
m236 = m222;
}
m239 = m233;
m240 = m234;
m241 = m235;
m242 = m236;
goto tail17;
}
tail17:;
{
u64 v179 = At<u64>(frame, 0x40);
f32 m253;
f32 m254;
f32 m255;
f32 m256;
if (v179 != 0) {
u64 v180 = At<u64>(G_710182C348, 0x10);
u64 v181 = At<u64>(G_710182C348, 0);
u64 t73 = (u64)(v179 - v181);
u64 t74 = (u64)(t73 >> 17);
u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);
u64 t76 = (u64)((u8*)v180) + t75;
u64 v182 = At<u64>((void*)t76, 0x0);
u64 v183 = At<u64>(G_710182C348, 0x20);
u64 t77 = (u64)((v182 == 0x0ull) ? v183 : v182);
f32 m247;
f32 m248;
f32 m249;
f32 m250;
if (t77 == 0) {
m247 = m239;
m248 = m240;
m249 = m241;
m250 = m242;
} else {
u64 v184 = At<u64>((void*)t77, 0x0);
u64 v185 = At<u64>((void*)v184, 0x30);
Floats4f r35 = ((Floats4f (*)(u64, u64))v185)(t77, v179);
m247 = r35.f0;
m248 = r35.f1;
m249 = r35.f2;
m250 = r35.f3;
}
m253 = m247;
m254 = m248;
m255 = m249;
m256 = m250;
} else {
m253 = m239;
m254 = m240;
m255 = m241;
m256 = m242;
}
m259 = m253;
m260 = m254;
m261 = m255;
m262 = m256;
goto tail18;
}
tail18:;
{
u64 v186 = At<u64>((void*)l2, 0x8);
u32 v187 = At<u32>((void*)v186, 0x1C);
At<u32>((void*)v186, 0x58) = v187;
u64 v188 = At<u64>((void*)l2, 0x8);
u32 v189 = At<u32>((void*)v188, 0x10);
u64 r36 = Fn_AllocTagged((u64)v187, 0x2, 0x1, (u64)v189, G_71013B3A56, G_710139F555);
u64 v190 = At<u64>((void*)v186, 0x50);
u64 m275;
if (v190 != r36) {
At<u64>((void*)v186, 0x50) = r36;
u64 m272;
if (v190 == 0) {
m272 = r36;
} else {
u64 v191 = At<u64>(G_710182C348, 0x10);
u64 v192 = At<u64>(G_710182C348, 0);
u64 t78 = (u64)(v190 - v192);
u64 t79 = (u64)(t78 >> 17);
u64 t80 = (u64)(t79 & 0x7FFFFFFFFFF8ull);
u64 t81 = (u64)((u8*)v191) + t80;
u64 v193 = At<u64>((void*)t81, 0x0);
u64 v194 = At<u64>(G_710182C348, 0x20);
u64 t82 = (u64)((v193 == 0x0ull) ? v194 : v193);
u64 m269;
if (t82 == 0) {
m269 = r36;
} else {
u64 v195 = At<u64>((void*)t82, 0x0);
u64 v196 = At<u64>((void*)v195, 0x30);
((void (*)(u64, u64))v196)(t82, v190);
u64 v197 = At<u64>((void*)v186, 0x50);
m269 = v197;
}
m272 = m269;
}
m275 = m272;
} else {
m275 = r36;
}
m281 = m275;
m278 = v187;
m280 = v186;
goto tail19;
}
tail19:;
{
u64 v198 = At<u64>(frame, 0x28);
u64 v199 = At<u64>((void*)v198, 0x0);
u64 v200 = At<u64>((void*)v199, 0x20);
new ((frame + 0x30)) Result(((Result (*)(u64, u64, u32, u32, u32))v200)(v198, m281, (u64)m278, 0x0, 0x0));
u64 v201 = At<u64>((void*)l2, 0x18);
u64 v202 = At<u64>(frame, 0x30);
if (!(v201 == v202)) {
u64 v203 = At<u64>((void*)l2, 0x20);
u32 m283;
u32 t84 = __atomic_sub_fetch((u32*)((u8*)v203 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m283 = t84;
if ((s32)m283 <= (s32)0x0u) {
u64 v204 = At<u64>((void*)l2, 0x20);
u64 v205 = At<u64>((void*)v204, 0x0);
u64 v206 = At<u64>((void*)v205, 0x8);
((void (*)(u64))v206)(v204);
}
m286 = m280;
goto tail20;
}
m291 = m280;
goto tail21;
}
tail20:;
{
u64 v207 = At<u64>(frame, 0x30);
u64 v208 = At<u64>(frame, 0x38);
At<u64>(frame, 0x30) = 0x0;
At<u64>((void*)l2, 0x18) = v207;
At<u64>((void*)l2, 0x20) = v208;
u64 v209 = (u64)Got_7101822E08;
At<u64>(frame, 0x38) = v209;
__atomic_add_fetch((u32*)((u8*)v209 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m291 = m286;
goto tail21;
}
tail21:;
{
u64 v210 = At<u64>(frame, 0x38);
u32 m295;
u32 t92 = __atomic_sub_fetch((u32*)((u8*)v210 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m295 = t92;
if ((s32)m295 <= (s32)0x0u) {
u64 v211 = At<u64>(frame, 0x38);
u64 v212 = At<u64>((void*)v211, 0x0);
u64 v213 = At<u64>((void*)v212, 0x8);
((void (*)(u64))v213)(v211);
}
m298 = m291;
goto tail22;
}
tail22:;
{
u32 v214 = At<u32>((void*)m298, 0x20);
u64 v215 = At<u64>((void*)m298, 0x28);
u32 m303;
if ((s32)v214 < (s32)0x1u) {
m303 = 0x0;
} else {
u32 m301;
u64 l34 = v215;
u64 l35 = (u64)v214;
u64 l36 = 0x0;
for (;;) {
u32 v216 = At<u32>((void*)l34, 0x0);
u32 t95 = (u32)((v216 > (u32)l36) ? v216 : (u32)l36);
u64 t96 = (u64)(l35 - 0x1ull);
if (l35 != 0x1ull) {
u64 nl34 = (u64)((u64)l34 + 0x8);
u64 nl35 = t96;
u64 nl36 = (u64)t95;
l34 = nl34;
l35 = nl35;
l36 = nl36;
continue;
} else {
m301 = t95;
break;
}
}
m303 = m301;
}
m308 = m303;
m305 = v215;
m306 = m298;
goto tail23;
}
tail23:;
{
u64 v217 = At<u64>((void*)l2, 0x8);
u32 v218 = At<u32>((void*)v217, 0x10);
u64 r41 = Fn_AllocTagged((u64)m308, 0x2, 0x1, (u64)v218, G_71013B3A56, G_710139F555);
u64 v219 = At<u64>((void*)l2, 0x38);
u64 m317;
if (v219 != r41) {
At<u64>((void*)l2, 0x38) = r41;
u64 m314;
if (v219 != 0) {
u64 v220 = At<u64>(G_710182C348, 0x10);
u64 v221 = At<u64>(G_710182C348, 0);
u64 t97 = (u64)(v219 - v221);
u64 t98 = (u64)(t97 >> 17);
u64 t99 = (u64)(t98 & 0x7FFFFFFFFFF8ull);
u64 t100 = (u64)((u8*)v220) + t99;
u64 v222 = At<u64>((void*)t100, 0x0);
u64 v223 = At<u64>(G_710182C348, 0x20);
u64 t101 = (u64)((v222 == 0x0ull) ? v223 : v222);
u64 m311;
if (t101 == 0) {
m311 = r41;
} else {
u64 v224 = At<u64>((void*)t101, 0x0);
u64 v225 = At<u64>((void*)v224, 0x30);
((void (*)(u64, u64))v225)(t101, v219);
u64 v226 = At<u64>((void*)l2, 0x38);
m311 = v226;
}
m314 = m311;
} else {
m314 = r41;
}
m317 = m314;
} else {
m317 = r41;
}
m323 = m317;
m321 = m305;
m322 = m306;
goto tail24;
}
tail24:;
{
u64 v227 = At<u64>(frame, 0x28);
u32 v228 = At<u32>((void*)m321, 0x0);
u32 v229 = At<u32>((void*)m321, 0x4);
u64 v230 = At<u64>((void*)v227, 0x0);
u64 v231 = At<u64>((void*)v230, 0x20);
new ((frame + 0x30)) Result(((Result (*)(u64, u64, u32, u32, u32))v231)(v227, m323, (u64)v228, 0x0, (u64)v229));
u64 v232 = At<u64>((void*)l2, 0x28);
u64 v233 = At<u64>(frame, 0x30);
if (!(v232 == v233)) {
u64 v234 = At<u64>((void*)l2, 0x30);
u32 m325;
u32 t103 = __atomic_sub_fetch((u32*)((u8*)v234 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m325 = t103;
if ((s32)m325 <= (s32)0x0u) {
u64 v235 = At<u64>((void*)l2, 0x30);
u64 v236 = At<u64>((void*)v235, 0x0);
u64 v237 = At<u64>((void*)v236, 0x8);
((void (*)(u64))v237)(v235);
}
m328 = m322;
goto tail25;
}
m333 = m322;
goto tail26;
}
tail25:;
{
u64 v238 = At<u64>(frame, 0x30);
u64 v239 = At<u64>(frame, 0x38);
At<u64>(frame, 0x30) = 0x0;
At<u64>((void*)l2, 0x28) = v238;
At<u64>((void*)l2, 0x30) = v239;
u64 v240 = (u64)Got_7101822E08;
At<u64>(frame, 0x38) = v240;
__atomic_add_fetch((u32*)((u8*)v240 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m333 = m328;
goto tail26;
}
tail26:;
{
u64 v241 = At<u64>(frame, 0x38);
u32 m337;
u32 t111 = __atomic_sub_fetch((u32*)((u8*)v241 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m337 = t111;
if ((s32)m337 <= (s32)0x0u) {
u64 v242 = At<u64>(frame, 0x38);
u64 v243 = At<u64>((void*)v242, 0x0);
u64 v244 = At<u64>((void*)v243, 0x8);
((void (*)(u64))v244)(v242);
}
m340 = m333;
goto tail27;
}
tail27:;
{
u32 v245 = At<u32>((void*)m340, 0x30);
At<u32>(frame, 0x40) = 0x0;
u32 v246 = At<u32>((void*)m340, 0x60);
At<u64>(frame, 0x30) = 0x0;
At<u64>(frame, 0x38) = 0x0;
if (!(v246 == v245)) {
if (!(v246 >= v245)) {
u32 v247 = At<u32>((void*)m340, 0x64);
u64 t114 = (u64)(s32)v245;
if (!(v247 >= v245)) {
u64 t115 = (u64)&((u16*)(t114))[t114];
u64 t116 = (u64)(t115 << 3);
u64 r46 = Fn__ZnamPKcPv(t116, G_71013B3A56, 0x0);
u64 v249 = (u64)(s32)At<u32>((void*)m340, 0x60);
u64 v250 = At<u64>((void*)m340, 0x68);
u64 m345;
if ((u32)v249 != 0) {
u64 t117 = (u64)&((u16*)(v249))[v249];
u64 t118 = (u64)(t117 << 3);
u64 l37 = v250;
u64 l38 = r46;
u64 l39 = t118;
for (;;) {
u64 v251 = At<u64>((void*)l37, 0x0);
u64 v252 = At<u64>((void*)l37, 0x8);
u64 t119 = (u64)(l39 - 0x18ull);
u64 v253 = At<u64>((void*)l37, 0x10);
At<u64>((void*)l38, 0x8) = v252;
At<u64>((void*)l38, 0x10) = v253;
At<u64>((void*)l38, 0x0) = v251;
if (l39 != 0x18ull) {
u64 nl37 = (u64)((u64)l37 + 0x18);
u64 nl38 = (u64)((u64)l38 + 0x18);
u64 nl39 = t119;
l37 = nl37;
l38 = nl38;
l39 = nl39;
continue;
} else {
break;
}
}
u64 v254 = At<u64>((void*)m340, 0x68);
m345 = v254;
} else {
m345 = v250;
}
m348 = m345;
m352 = m340;
m349 = r46;
m351 = v245;
m350 = t114;
goto tail28;
}
u64 v248 = At<u64>((void*)m340, 0x68);
m365 = t114;
m368 = v246;
m364 = v248;
m367 = m340;
m366 = v245;
goto tail30;
}
m378 = m340;
m377 = v245;
goto tail31;
}
m382 = v245;
m383 = m340;
goto tail32;
}
tail28:;
{
if (m348 != 0) {
u64 v255 = At<u64>(G_710182C348, 0x10);
u64 v256 = At<u64>(G_710182C348, 0);
u64 t120 = (u64)(m348 - v256);
u64 t121 = (u64)(t120 >> 17);
u64 t122 = (u64)(t121 & 0x7FFFFFFFFFF8ull);
u64 t123 = (u64)((u8*)v255) + t122;
u64 v257 = At<u64>((void*)t123, 0x0);
u64 v258 = At<u64>(G_710182C348, 0x20);
u64 t124 = (u64)((v257 == 0x0ull) ? v258 : v257);
if (!(t124 == 0)) {
u64 v259 = At<u64>((void*)t124, 0x0);
u64 v260 = At<u64>((void*)v259, 0x30);
((void (*)(u64, u64))v260)(t124, m348);
}
}
m363 = m352;
m360 = m349;
m362 = m351;
m361 = m350;
goto tail29;
}
tail29:;
{
u32 v261 = At<u32>((void*)m363, 0x60);
At<u64>((void*)m363, 0x68) = m360;
At<u32>((void*)m363, 0x64) = m362;
m365 = m361;
m368 = v261;
m364 = m360;
m367 = m363;
m366 = m362;
goto tail30;
}
tail30:;
{
u64 t125 = (u64)(m365 - (u64)(s32)m368);
if (!((s64)t125 < (s64)0x1ull)) {
u64 t126 = (u64)(s32)m368;
u64 t127 = (u64)(m364 + (u64)(s64)(s32)(u32)t126 * (u64)(s64)(s32)0x18u);
u8* l41 = (u8*)(t127);
u8* e40 = (u8*)((u64)(l41 + (t125) * 0x18));
for (;;) {
u64 v262 = At<u64>(frame, 0x30);
u64 v263 = At<u64>(frame, 0x38);
u64 v264 = At<u64>(frame, 0x40);
At<u64>(l41, 0x8) = v263;
At<u64>(l41, 0x10) = v264;
At<u64>(l41, 0x0) = v262;
u8* nl41 = l41 + 0x18;
if (nl41 != e40) {
l41 = nl41;
continue;
} else {
break;
}
}
}
m378 = m367;
m377 = m366;
goto tail31;
}
tail31:;
{
At<u32>((void*)m378, 0x60) = m377;
u32 v265 = At<u32>((void*)m378, 0x30);
m382 = v265;
m383 = m378;
goto tail32;
}
tail32:;
{
if (!((s32)m382 < (s32)0x1u)) {
u64 l42 = 0xC;
u64 l43 = 0x0;
u64 l44 = 0x0;
for (;;) {
u64 v266 = At<u64>((void*)m383, 0x68);
u64 t129 = (u64)((u8*)v266) + l43;
At<u64>((void*)t129, 0x0) = 0x0;
u64 v267 = At<u64>((void*)m383, 0x38);
u64 v268 = At<u64>((void*)m383, 0x68);
u64 t130 = (u64)((u8*)v267) + l42;
u32 v269 = At<u32>((void*)t130, 0x0);
u64 t131 = (u64)(v268 + l43);
At<u32>((void*)t131, 0x8) = v269;
u64 v270 = (u64)(s32)At<u32>((void*)m383, 0x30);
if ((s64)(u64)((u64)l44 + 0x1) < (s64)v270) {
u64 nl42 = (u64)((u64)l42 + 0x14);
u64 nl43 = (u64)((u64)l43 + 0x18);
u64 nl44 = (u64)((u64)l44 + 0x1);
l42 = nl42;
l43 = nl43;
l44 = nl44;
continue;
} else {
break;
}
}
}
m391 = m383;
goto tail33;
}
tail33:;
{
u32 v271 = At<u32>((void*)m391, 0x40);
At<u32>(frame, 0x40) = 0x0;
u32 v272 = At<u32>((void*)m391, 0x70);
At<u64>(frame, 0x30) = 0x0;
At<u64>(frame, 0x38) = 0x0;
if (!(v272 == v271)) {
if (!(v272 >= v271)) {
u32 v273 = At<u32>((void*)m391, 0x74);
u64 t132 = (u64)(s32)v271;
if (!(v273 >= v271)) {
u64 t133 = (u64)&((u16*)(t132))[t132];
u64 t134 = (u64)(t133 << 3);
u64 r48 = Fn__ZnamPKcPv(t134, G_71013B3A56, 0x0);
u64 v275 = (u64)(s32)At<u32>((void*)m391, 0x70);
u64 v276 = At<u64>((void*)m391, 0x78);
u64 m397;
if ((u32)v275 != 0) {
u64 t135 = (u64)&((u16*)(v275))[v275];
u64 t136 = (u64)(t135 << 3);
u64 l45 = v276;
u64 l46 = t136;
u64 l47 = r48;
for (;;) {
u64 v277 = At<u64>((void*)l45, 0x0);
u64 v278 = At<u64>((void*)l45, 0x8);
u64 t137 = (u64)(l46 - 0x18ull);
u64 v279 = At<u64>((void*)l45, 0x10);
At<u64>((void*)l47, 0x8) = v278;
At<u64>((void*)l47, 0x10) = v279;
At<u64>((void*)l47, 0x0) = v277;
if (l46 != 0x18ull) {
u64 nl45 = (u64)((u64)l45 + 0x18);
u64 nl46 = t137;
u64 nl47 = (u64)((u64)l47 + 0x18);
l45 = nl45;
l46 = nl46;
l47 = nl47;
continue;
} else {
break;
}
}
u64 v280 = At<u64>((void*)m391, 0x78);
m397 = v280;
} else {
m397 = v276;
}
m400 = m397;
m404 = m391;
m401 = r48;
m403 = v271;
m402 = t132;
goto tail34;
}
u64 v274 = At<u64>((void*)m391, 0x78);
m417 = t132;
m420 = v272;
m416 = v274;
m419 = m391;
m418 = v271;
goto tail36;
}
m430 = m391;
m429 = v271;
goto tail37;
}
m434 = v271;
m435 = m391;
goto tail38;
}
tail34:;
{
if (m400 != 0) {
u64 v281 = At<u64>(G_710182C348, 0x10);
u64 v282 = At<u64>(G_710182C348, 0);
u64 t138 = (u64)(m400 - v282);
u64 t139 = (u64)(t138 >> 17);
u64 t140 = (u64)(t139 & 0x7FFFFFFFFFF8ull);
u64 t141 = (u64)((u8*)v281) + t140;
u64 v283 = At<u64>((void*)t141, 0x0);
u64 v284 = At<u64>(G_710182C348, 0x20);
u64 t142 = (u64)((v283 == 0x0ull) ? v284 : v283);
if (!(t142 == 0)) {
u64 v285 = At<u64>((void*)t142, 0x0);
u64 v286 = At<u64>((void*)v285, 0x30);
((void (*)(u64, u64))v286)(t142, m400);
}
}
m415 = m404;
m412 = m401;
m414 = m403;
m413 = m402;
goto tail35;
}
tail35:;
{
u32 v287 = At<u32>((void*)m415, 0x70);
At<u64>((void*)m415, 0x78) = m412;
At<u32>((void*)m415, 0x74) = m414;
m417 = m413;
m420 = v287;
m416 = m412;
m419 = m415;
m418 = m414;
goto tail36;
}
tail36:;
{
u64 t143 = (u64)(m417 - (u64)(s32)m420);
if (!((s64)t143 < (s64)0x1ull)) {
u64 t144 = (u64)(s32)m420;
u64 t145 = (u64)(m416 + (u64)(s64)(s32)(u32)t144 * (u64)(s64)(s32)0x18u);
u64 l48 = t143;
u64 l49 = t145;
for (;;) {
u64 v288 = At<u64>(frame, 0x30);
u64 v289 = At<u64>(frame, 0x38);
u64 t146 = (u64)(l48 - 0x1ull);
u64 v290 = At<u64>(frame, 0x40);
At<u64>((void*)l49, 0x8) = v289;
At<u64>((void*)l49, 0x10) = v290;
At<u64>((void*)l49, 0x0) = v288;
if (l48 != 0x1ull) {
u64 nl48 = t146;
u64 nl49 = (u64)((u64)l49 + 0x18);
l48 = nl48;
l49 = nl49;
continue;
} else {
break;
}
}
}
m430 = m419;
m429 = m418;
goto tail37;
}
tail37:;
{
At<u32>((void*)m430, 0x70) = m429;
u32 v291 = At<u32>((void*)m430, 0x40);
m434 = v291;
m435 = m430;
goto tail38;
}
tail38:;
{
if (!((s32)m434 < (s32)0x1u)) {
u64 l50 = 0xC;
u64 l51 = 0x0;
u64 l52 = 0x0;
for (;;) {
u64 v292 = At<u64>((void*)m435, 0x78);
u64 t147 = (u64)((u8*)v292) + l51;
At<u64>((void*)t147, 0x0) = 0x0;
u64 v293 = At<u64>((void*)m435, 0x48);
u64 v294 = At<u64>((void*)m435, 0x78);
u64 t148 = (u64)((u8*)v293) + l50;
u32 v295 = At<u32>((void*)t148, 0x0);
u64 t149 = (u64)(v294 + l51);
At<u32>((void*)t149, 0x8) = v295;
u64 v296 = (u64)(s32)At<u32>((void*)m435, 0x40);
if ((s64)(u64)((u64)l52 + 0x1) < (s64)v296) {
u64 nl50 = (u64)((u64)l50 + 0x14);
u64 nl51 = (u64)((u64)l51 + 0x18);
u64 nl52 = (u64)((u64)l52 + 0x1);
l50 = nl50;
l51 = nl51;
l52 = nl52;
continue;
} else {
break;
}
}
}
goto tail39;
}
tail39:;
{
At<void*>(frame, 0x98) = G_71017737E0;
u32 v297 = (u32)At<u8>(frame, 0xC0);
if (v297 != 0) {
u32 v298 = (u32)At<u8>(frame, 0xC2);
u64 v299 = At<u64>(frame, 0xB8);
if (v298 != 0) {
Fn_71000FBF14(v299);
} else {
if (!(v299 == 0)) {
u64 v300 = At<u64>(G_710182C348, 0x10);
u64 v301 = At<u64>(G_710182C348, 0);
u64 t150 = (u64)(v299 - v301);
u64 t151 = (u64)(t150 >> 17);
u64 t152 = (u64)(t151 & 0x7FFFFFFFFFF8ull);
u64 t153 = (u64)((u8*)v300) + t152;
u64 v302 = At<u64>((void*)t153, 0x0);
u64 v303 = At<u64>(G_710182C348, 0x20);
u64 t154 = (u64)((v302 == 0x0ull) ? v303 : v302);
if (!(t154 == 0)) {
u64 v304 = At<u64>((void*)t154, 0x0);
u64 v305 = At<u64>((void*)v304, 0x30);
((void (*)(u64, u64))v305)(t154, v299);
}
}
}
}
goto tail40;
}
tail40:;
{
Fn_AllocScopeGuard_D1Ev((frame + 0x68));
goto tail41;
}
tail41:;
{
u64 v306 = At<u64>(frame, 0x10);
u64 v307 = At<u64>(frame, 0x18);
u64 v308 = (u64)Got_7101822E08;
m688 = l2;
m693 = 0x2;
m686 = v307;
m687 = l1;
m689 = (u64)(u64)G_710182C000;
m690 = v306;
m692 = v308;
goto tail61;
}
tail42:;
{
u64 v309 = At<u64>((void*)l4, 0x858);
if (!(v309 == 0)) {
u64 v310 = At<u64>((void*)m465, 0xE0);
u32 v311 = At<u32>((void*)m465, 0x80);
Fn_nn_os_2((u8*)v309 + 0x2D8);
if (!(v311 == 0)) {
u64 v312 = At<u64>((void*)v309, 0x18);
u64 l53 = v310;
u64 l54 = (u64)v311;
u64 l55 = v312;
for (;;) {
u32 v313 = At<u32>((void*)l53, 0x0);
u64 v314 = At<u64>((void*)v309, 0x8);
u64 t155 = (u64)&((u64*)(v314))[(u64)v313];
u64 v315 = At<u64>((void*)t155, 0x0);
At<u64>((void*)v315, 0x70) = l55;
At<u64>((void*)v315, 0x78) = 0x0;
if (!(l55 == 0)) {
At<u64>((void*)l55, 0x78) = v315;
}
m478 = v309;
m480 = v315;
m479 = l55;
m476 = l54;
m474 = (u8*)l53 + 0x4;
m475 = (u8*)v309 + 0x2D8;
m477 = m465;
goto tail43;
}
}
m527 = (u8*)v309 + 0x2D8;
m529 = m465;
goto tail46;
}
m540 = m465;
goto tail47;
}
tail43:;
{
u64 v316 = At<u64>((void*)m478, 0x20);
At<void*>((void*)m478, 0x20) = (u8*)v316 + 0x1;
u64 v317 = At<u64>((void*)m478, 0x10);
if (v317 == 0) {
At<u64>((void*)m478, 0x10) = m480;
}
m492 = m478;
m493 = m479;
m494 = m480;
m490 = m476;
m488 = m474;
m489 = m475;
m491 = m477;
goto tail44;
}
tail44:;
{
u64 v318 = At<u64>((void*)m492, 0x18);
u64 m495;
if (v318 != m493) {
m495 = v318;
} else {
At<u64>((void*)m492, 0x18) = m494;
m495 = m494;
}
m505 = m490;
m509 = m495;
m503 = m488;
m507 = m492;
m504 = m489;
m506 = m491;
goto tail45;
}
tail45:;
{
u64 t156 = (u64)(m505 - 0x1ull);
if (m505 != 0x1ull) {
u64 l56 = (u64)(u64)m503;
u64 l57 = t156;
u64 l58 = m509;
for (;;) {
u32 v319 = At<u32>((void*)l56, 0x0);
u64 v320 = At<u64>((void*)m507, 0x8);
u64 t157 = (u64)&((u64*)(v320))[(u64)v319];
u64 v321 = At<u64>((void*)t157, 0x0);
At<u64>((void*)v321, 0x70) = l58;
At<u64>((void*)v321, 0x78) = 0x0;
if (!(l58 == 0)) {
At<u64>((void*)l58, 0x78) = v321;
}
u64 v322 = At<u64>((void*)m507, 0x20);
At<void*>((void*)m507, 0x20) = (u8*)v322 + 0x1;
u64 v323 = At<u64>((void*)m507, 0x10);
if (v323 == 0) {
At<u64>((void*)m507, 0x10) = v321;
}
u64 v324 = At<u64>((void*)m507, 0x18);
u64 m510;
if (v324 != l58) {
m510 = v324;
} else {
At<u64>((void*)m507, 0x18) = v321;
m510 = v321;
}
u64 t158 = (u64)(l57 - 0x1ull);
if (l57 != 0x1ull) {
u64 nl56 = (u64)((u64)l56 + 0x4);
u64 nl57 = t158;
u64 nl58 = m510;
l56 = nl56;
l57 = nl57;
l58 = nl58;
continue;
} else {
break;
}
}
}
m527 = m504;
m529 = m506;
goto tail46;
}
tail46:;
{
Fn_nn_os_3(m527);
m540 = m529;
goto tail47;
}
tail47:;
{
At<u32>((void*)m540, 0x80) = 0x0;
u64 v325 = At<u64>(frame, 0x20);
At<u32>((void*)m540, 0x88) = 0x0;
u64 v326 = At<u64>(frame, 0x8);
At<u32>((void*)m540, 0xD0) = 0x0;
u64 v327 = (u64)Got_7101822E08;
m546 = m540;
m543 = v326;
m547 = v327;
m542 = v325;
goto tail48;
}
tail48:;
{
u32 v328 = At<u32>((void*)m546, 0x5C);
u32 t159 = (u32)(v328 + 0x1u);
u32 v329 = At<u32>((void*)m546, 0x20);
At<u32>((void*)m546, 0x5C) = t159;
if (t159 < v329) {
u64 v330 = At<u64>((void*)m546, 0x28);
u64 v331 = At<u64>(frame, 0x28);
u64 t160 = (u64)&((u64*)(v330))[(u64)(u32)t159];
u64 v332 = At<u64>((void*)m543, 0x38);
u32 v333 = At<u32>((void*)t160, 0x0);
u32 v334 = At<u32>((void*)t160, 0x4);
u64 v335 = At<u64>((void*)v331, 0x0);
u64 v336 = At<u64>((void*)v335, 0x20);
new ((frame + 0x98)) Result(((Result (*)(u64, u64, u32, u32, u32, f32, f32))v336)(v331, v332, (u64)v333, 0x0, (u64)v334, JUNK_S(0), JUNK_S(1)));
u64 v337 = At<u64>((void*)m543, 0x28);
u64 v338 = At<u64>(frame, 0x98);
if (!(v337 == v338)) {
u64 v339 = At<u64>((void*)m543, 0x30);
u32 m549;
u32 t162 = __atomic_sub_fetch((u32*)((u8*)v339 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m549 = t162;
if ((s32)m549 <= (s32)0x0u) {
u64 v340 = At<u64>((void*)m543, 0x30);
u64 v341 = At<u64>((void*)v340, 0x0);
u64 v342 = At<u64>((void*)v341, 0x8);
((void (*)(u64))v342)(v340);
}
m667 = m543;
m669 = m547;
m665 = m542;
goto tail58;
}
m674 = m543;
m672 = m542;
m676 = m547;
goto tail59;
} else {
u64 v343 = At<u64>((void*)m543, 0x38);
if (v343 != 0) {
At<u64>((void*)m543, 0x38) = 0x0;
u64 v344 = At<u64>(G_710182C348, 0x10);
u64 v345 = At<u64>(G_710182C348, 0);
u64 t165 = (u64)(v343 - v345);
u64 t166 = (u64)(t165 >> 17);
u64 t167 = (u64)(t166 & 0x7FFFFFFFFFF8ull);
u64 t168 = (u64)((u8*)v344) + t167;
u64 v346 = At<u64>((void*)t168, 0x0);
u64 v347 = At<u64>(G_710182C348, 0x20);
u64 t169 = (u64)((v346 == 0x0ull) ? v347 : v346);
if (!(t169 == 0)) {
u64 v348 = At<u64>((void*)t169, 0x0);
u64 v349 = At<u64>((void*)v348, 0x30);
((void (*)(u64, u64, f32, f32))v349)(t169, v343, JUNK_S(0), JUNK_S(1));
}
}
m555 = m543;
m554 = m542;
goto tail49;
}
}
tail49:;
{
u64 v350 = At<u64>((void*)m555, 0x8);
u64 v351 = At<u64>((void*)v350, 0x110);
Fn_PushAllocScope((frame + 0x30), v351, (u64)((u64)v350 + 0xE8), (u8*)v350 + 0xEC, (u8*)v350 + 0xFC);
u64 r59 = Fn_GetThreadAllocFlagsOutline();
u32 t170 = (u32)((u32)r59 | 0x400u);
Fn_AllocFlagsScope_C1Et((frame + 0x68), (u64)t170);
u64 v352 = At<u64>((void*)v350, 0x50);
At<u8>(frame, 0xC2) = 0x0;
u32 v353 = At<u32>((void*)v350, 0x58);
At<u64>(frame, 0xB8) = v352;
At<u64>(frame, 0xA8) = (u64)v353;
At<u64>(frame, 0xB0) = (u64)v353;
At<u16>(frame, 0xC0) = 0x100;
At<u64>(frame, 0xC8) = 0x0;
At<u64>(frame, 0xD0) = 0x1;
At<void*>(frame, 0x98) = G_7101774F80;
At<u64>(frame, 0xA0) = 0x0;
u64 v354 = At<u64>((void*)v350, 0x0);
u64 v355 = At<u64>((void*)v354, 0x40);
u64 r61 = ((u64 (*)(u64, void*))v355)(v350, (frame + 0x98));
u64 v356 = (u64)(s32)At<u32>((void*)v350, 0x118);
At<u32>((void*)v350, 0x60) = 0x0;
At<u32>((void*)v350, 0x70) = 0x0;
if ((u32)v356 != 0) {
u64 v357 = At<u64>((void*)v350, 0x120);
u64 t171 = (u64)&((Stride<16>*)(v357))[v356];
u64 l59 = v357;
for (;;) {
u64 v358 = At<u64>((void*)l59, 0x8);
u32 m561;
u32 t173 = __atomic_sub_fetch((u32*)((u8*)v358 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m561 = t173;
if ((s32)m561 <= (s32)0x0u) {
u64 v359 = At<u64>((void*)l59, 0x8);
u64 v360 = At<u64>((void*)v359, 0x0);
u64 v361 = At<u64>((void*)v360, 0x8);
((void (*)(u64))v361)(v359);
}
m564 = l59;
m565 = t171;
m567 = v350;
m566 = (u32)r61;
m563 = m555;
m562 = m554;
goto tail50;
}
}
m576 = v350;
m575 = (u32)r61;
m572 = m555;
m571 = m554;
goto tail51;
}
tail50:;
{
if (!((u64)((u64)m564 + 0x10) == m565)) {
u64 l60 = (u64)((u64)m564 + 0x10);
for (;;) {
u64 v362 = At<u64>((void*)l60, 0x8);
u32 m569;
u32 t177 = __atomic_sub_fetch((u32*)((u8*)v362 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m569 = t177;
if ((s32)m569 <= (s32)0x0u) {
u64 v363 = At<u64>((void*)l60, 0x8);
u64 v364 = At<u64>((void*)v363, 0x0);
u64 v365 = At<u64>((void*)v364, 0x8);
((void (*)(u64))v365)(v363);
}
if ((u64)((u64)l60 + 0x10) == m565) {
break;
} else {
l60 = (u64)((u64)l60 + 0x10);
continue;
}
}
}
m576 = m567;
m575 = m566;
m572 = m563;
m571 = m562;
goto tail51;
}
tail51:;
{
u64 v366 = (u64)(s32)At<u32>((void*)m576, 0x128);
At<u32>((void*)m576, 0x118) = 0x0;
if ((u32)v366 != 0) {
u64 v367 = At<u64>((void*)m576, 0x130);
u64 t180 = (u64)&((Stride<16>*)(v367))[v366];
u64 l61 = v367;
for (;;) {
u64 v368 = At<u64>((void*)l61, 0x8);
u32 m578;
u32 t182 = __atomic_sub_fetch((u32*)((u8*)v368 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m578 = t182;
if ((s32)m578 <= (s32)0x0u) {
u64 v369 = At<u64>((void*)l61, 0x8);
u64 v370 = At<u64>((void*)v369, 0x0);
u64 v371 = At<u64>((void*)v370, 0x8);
((void (*)(u64))v371)(v369);
}
m581 = l61;
m582 = t180;
m584 = m576;
m583 = m575;
m580 = m572;
m579 = m571;
goto tail52;
}
}
m593 = m576;
m592 = m575;
m589 = m572;
m588 = m571;
goto tail53;
}
tail52:;
{
if (!((u64)((u64)m581 + 0x10) == m582)) {
u64 l62 = (u64)((u64)m581 + 0x10);
for (;;) {
u64 v372 = At<u64>((void*)l62, 0x8);
u32 m586;
u32 t186 = __atomic_sub_fetch((u32*)((u8*)v372 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m586 = t186;
if ((s32)m586 <= (s32)0x0u) {
u64 v373 = At<u64>((void*)l62, 0x8);
u64 v374 = At<u64>((void*)v373, 0x0);
u64 v375 = At<u64>((void*)v374, 0x8);
((void (*)(u64))v375)(v373);
}
if ((u64)((u64)l62 + 0x10) == m582) {
break;
} else {
l62 = (u64)((u64)l62 + 0x10);
continue;
}
}
}
m593 = m584;
m592 = m583;
m589 = m580;
m588 = m579;
goto tail53;
}
tail53:;
{
At<u32>((void*)m593, 0x128) = 0x0;
At<void*>(frame, 0x98) = G_71017737E0;
u32 v376 = (u32)At<u8>(frame, 0xC0);
if (v376 != 0) {
u32 v377 = (u32)At<u8>(frame, 0xC2);
u64 v378 = At<u64>(frame, 0xB8);
if (v377 != 0) {
Fn_71000FBF14(v378);
} else {
if (!(v378 == 0)) {
u64 v379 = At<u64>(G_710182C348, 0x10);
u64 v380 = At<u64>(G_710182C348, 0);
u64 t189 = (u64)(v378 - v380);
u64 t190 = (u64)(t189 >> 17);
u64 t191 = (u64)(t190 & 0x7FFFFFFFFFF8ull);
u64 t192 = (u64)((u8*)v379) + t191;
u64 v381 = At<u64>((void*)t192, 0x0);
u64 v382 = At<u64>(G_710182C348, 0x20);
u64 t193 = (u64)((v381 == 0x0ull) ? v382 : v381);
if (!(t193 == 0)) {
u64 v383 = At<u64>((void*)t193, 0x0);
u64 v384 = At<u64>((void*)v383, 0x30);
((void (*)(u64, u64))v384)(t193, v378);
}
}
}
}
m602 = m592;
m599 = m589;
m598 = m588;
goto tail54;
}
tail54:;
{
Fn_AllocFlagsScope_D1Ev((frame + 0x68));
Fn_AllocScopeGuard_D1Ev((frame + 0x30));
u64 v385 = At<u64>(frame, 0x10);
u64 v386 = (u64)Got_7101822E08;
if (!(((m602 >> 0) & 1) == 0)) {
u64 v388 = At<u64>(frame, 0x18);
u64 v389 = At<u64>(frame, 0xE8);
__atomic_add_fetch((u32*)((u8*)v389), 0x1u, __ATOMIC_ACQ_REL);
u64 v390 = At<u64>((void*)m599, 0x18);
if (!(v390 == 0)) {
u64 v391 = At<u64>((void*)m599, 0x20);
u32 m607;
u32 t199 = __atomic_sub_fetch((u32*)((u8*)v391 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m607 = t199;
u64 m614;
if ((s32)m607 <= (s32)0x0u) {
u64 v392 = At<u64>((void*)m599, 0x20);
u64 v393 = At<u64>((void*)v392, 0x0);
u64 v394 = At<u64>((void*)v393, 0x8);
((void (*)(u64))v394)(v392);
u64 v395 = At<u64>(frame, 0x18);
m614 = v395;
} else {
m614 = v388;
}
m623 = m599;
m626 = v386;
m621 = m614;
m622 = m598;
m624 = v385;
goto tail55;
}
m641 = v386;
m638 = m599;
m636 = v388;
m637 = m598;
m639 = v385;
goto tail56;
}
u64 v387 = At<u64>(frame, 0x18);
m696 = m599;
m701 = 0xB;
m694 = v387;
m695 = m598;
m697 = l4;
m698 = v385;
m699 = (u64)(u64)G_71013CF0A2;
m700 = v386;
goto tail62;
}
tail55:;
{
At<u64>((void*)m623, 0x18) = 0x0;
At<u64>((void*)m623, 0x20) = m626;
__atomic_add_fetch((u32*)((u8*)m626 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m641 = m626;
m638 = m623;
m636 = m621;
m637 = m622;
m639 = m624;
goto tail56;
}
tail56:;
{
u32 m645;
u32 t207 = __atomic_sub_fetch((u32*)((u8*)m641 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m645 = t207;
u64 m652;
if ((s32)m645 <= (s32)0x0u) {
u64 v396 = At<u64>((void*)m641, 0x0);
u64 v397 = At<u64>((void*)v396, 0x8);
((void (*)(u64))v397)(m641);
u64 v398 = At<u64>(frame, 0x18);
m652 = v398;
} else {
m652 = m636;
}
m661 = m638;
m659 = m652;
m660 = m637;
m662 = m639;
m664 = m641;
goto tail57;
}
tail57:;
{
m696 = m661;
m701 = 0x8;
m694 = m659;
m695 = m660;
m697 = l4;
m698 = m662;
m699 = (u64)(u64)G_71013CF0A2;
m700 = m664;
goto tail62;
}
tail58:;
{
u64 v399 = At<u64>(frame, 0x98);
u64 v400 = At<u64>(frame, 0xA0);
At<u64>(frame, 0x98) = 0x0;
At<u64>(frame, 0xA0) = m669;
At<u64>((void*)m667, 0x28) = v399;
At<u64>((void*)m667, 0x30) = v400;
__atomic_add_fetch((u32*)((u8*)m669 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m674 = m667;
m672 = m665;
m676 = m669;
goto tail59;
}
tail59:;
{
u64 v401 = At<u64>(frame, 0xA0);
u32 m680;
u32 t215 = __atomic_sub_fetch((u32*)((u8*)v401 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m680 = t215;
if ((s32)m680 <= (s32)0x0u) {
u64 v402 = At<u64>(frame, 0xA0);
u64 v403 = At<u64>((void*)v402, 0x0);
u64 v404 = At<u64>((void*)v403, 0x8);
((void (*)(u64))v404)(v402);
}
m683 = m674;
m681 = m672;
m685 = m676;
goto tail60;
}
tail60:;
{
u64 v405 = At<u64>(frame, 0x10);
u64 v406 = At<u64>(frame, 0x18);
m688 = m683;
m693 = 0x4;
m686 = v406;
m687 = m681;
m689 = l4;
m690 = v405;
m692 = m685;
goto tail61;
}
tail61:;
{
m696 = m688;
m701 = m693;
m694 = m686;
m695 = m687;
m697 = m689;
m698 = m690;
m699 = (u64)(u64)G_71013CF0A2;
m700 = m692;
goto tail62;
}
tail62:;
{
u64 v407 = At<u64>((void*)m696, 0x8);
u32 t218 = (__atomic_store_n((u32*)((u8*)v407 + 0x8), m701, __ATOMIC_RELEASE), 0u);
u64 nl0 = m694;
u64 nl1 = m695;
u64 nl2 = m696;
u64 nl4 = m697;
u64 nl5 = m698;
u64 nl6 = m699;
u64 nl8 = m700;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l8 = nl8;
continue;
}
}
brk0:;
return ret;
}

