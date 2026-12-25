// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 2 to Fn_71001BA6EC; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_71001A3D00(u64, void*) __asm__("Fn_71001A3D00");
void Fn_71001BA6EC(u64, void*, void*, u64, u32, u64, void*, void*, u64, u64) __asm__("Fn_71001BA6EC");
Pair2 Fn_71002DB3D0(u64, void*, u64, u64, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002DB3D0");
Pair2 Fn_71005B4F10(u64, u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_71005B4F10");
Floats4f Fn_7100750B14(void*, f32, f32, f32, f32) __asm__("Fn_7100750B14");
Pair2 Fn_FindEntity5B4E08(u64, u64) __asm__("_Z16FindEntity5B4E08RK8ParamSetP11EntityWorld");
Result Fn_Init5B4B40(u64, void*, u64, void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init5B4B40P9Obj5B4B40PhS1_S1_S1_j");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Pair2 Fn_PackBools5B4F80(void*) __asm__("_Z15PackBools5B4F80PKb");
u64 Fn_Requirements1A0474_IsMissing(u64, void*, u64) __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");
Pair2 Fn_ReserveHeapPodElems71F37C(u64, u64, u64, u64, u64, f32) __asm__("_Z25ReserveHeapPodElems71F37CP12PodElemArrayILm48EEm");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5B3E54 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x10];
u64 mUnk20;  // 0x20
u32 mUnk28;  // 0x28
u8 mPad2C[0x4];
u64 mUnk30;  // 0x30
f32 mUnk38;  // 0x38
f32 mUnk3C;  // 0x3C
f32 mUnk40;  // 0x40
f32 mUnk44;  // 0x44
f32 mUnk48;  // 0x48
f32 mUnk4C;  // 0x4C
f32 mUnk50;  // 0x50
f32 mUnk54;  // 0x54
f32 mUnk58;  // 0x58
f32 mUnk5C;  // 0x5C
f32 mUnk60;  // 0x60
f32 mUnk64;  // 0x64
u32 mUnk68;  // 0x68
u32 mUnk6C;  // 0x6C
u64 mUnk70;  // 0x70
f64 mUnk78;  // 0x78
u32 mUnk80;  // 0x80
u8 mPad84[0x8];
u32 mUnk8C;  // 0x8C
};

u32 Init5B3E54(Obj5B3E54* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005B3E54
u32 Init5B3E54(Obj5B3E54* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 frame[0x390];
u64 v0 = self->mUnk20;
At<u64>(frame, 0x308) = a2;
u64 m444;
if (v0 == 0) {
m444 = v0;
} else {
At<u64>(frame, 0x20) = v0;
u64 v1 = self->mUnk08;
u64 v2 = At<u64>(a4, 0x0);
u64 v3 = At<u64>(a4, 0x8);
At<u64>(frame, 0x290) = v2;
At<u64>(frame, 0x298) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v4 = self->mUnk08;
u64 v5 = At<u64>(frame, 0x308);
u32 v6 = (u32)At<u8>((void*)v4, 0x5A);
new ((frame + 0x2A0)) Result(Fn_Init5B4B40(a1, (u8*)v1 + 0x8, v5, a3, (frame + 0x290), (u64)v6, f0, f1, f2, f3, f4, f5, f6, f7));
u64 v7 = At<u64>(frame, 0x298);
u32 m3;
u32 t5 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m3 = t5;
if ((s32)m3 <= (s32)0x0u) {
u64 v8 = At<u64>(frame, 0x298);
u64 v9 = At<u64>((void*)v8, 0x0);
u64 v10 = At<u64>((void*)v9, 0x8);
((void (*)(u64))v10)(v8);
}
f32 v11 = At<f32>(frame, 0x2A0);
f32 v12 = self->mUnk38;
f32 t8 = __builtin_fabsf(v11 - v12);
f32 v13 = At<f32>(G_71013BEF18, 0);
f32 v14 = At<f32>(frame, 0x2BC);
f32 v15 = At<f32>(frame, 0x2CC);
f32 v16 = At<f32>(frame, 0x2AC);
f32 m13;
f32 m14;
f32 m15;
f32 m16;
u64 m30;
u32 m27;
u32 m33;
u64 m51;
u64 m46;
u64 m47;
u64 m50;
u64 m58;
u64 m70;
void* m48;
void* m60;
void* m66;
void* m72;
void* m76;
u64 m49;
u64 m61;
u64 m67;
u64 m73;
u64 m78;
u64 m79;
u64 m89;
u64 m96;
u64 m104;
u64 m125;
u32 m110;
u32 m120;
u64 m112;
u64 m122;
u64 m105;
u64 m113;
u64 m123;
u64 m135;
u64 m25;
u64 m17;
u64 m31;
u64 m34;
u64 m74;
u64 m84;
u64 m92;
u64 m100;
u64 m108;
u64 m118;
u64 m130;
u64 m26;
u64 m18;
u64 m32;
u64 m35;
u64 m71;
u64 m75;
u64 m85;
u64 m93;
u64 m101;
u64 m109;
u64 m119;
u64 m131;
u64 m134;
u64 m114;
u64 m124;
u64 m136;
u32 m137;
void* m77;
void* m87;
void* m95;
void* m103;
void* m111;
void* m121;
void* m133;
void* m151;
f32 m146;
f32 m147;
f32 m148;
u64 m163;
f32 m171;
void* m165;
void* m182;
u32 m184;
u64 m192;
f32 m185;
u64 m196;
v4f m202;
u32 m230;
v4f m221;
f32 m158;
f32 m187;
f32 m201;
f32 m220;
f32 m157;
f32 m186;
f32 m200;
f32 m219;
u64 m234;
u64 m233;
void* m237;
f32 m232;
f32 m231;
u64 m150;
u64 m164;
u64 m193;
u64 m181;
u64 m208;
u64 m227;
u64 m236;
u64 m289;
u64 m152;
u64 m166;
u64 m195;
u64 m183;
u64 m210;
u64 m229;
u64 m238;
u64 m291;
u64 m149;
u64 m161;
u64 m190;
u64 m178;
u64 m205;
u64 m224;
u64 m288;
void* m194;
void* m209;
void* m228;
void* m290;
f32 m354;
f32 m355;
f32 m356;
f32 m362;
u64 m360;
u64 m368;
u32 m382;
f32 m374;
f32 m363;
f32 m375;
f32 m364;
f32 m376;
u64 m361;
u64 m369;
u64 m381;
u64 m391;
u64 m359;
u64 m367;
u64 m379;
u64 m389;
f32 m383;
u64 m357;
u64 m365;
u64 m377;
u64 m386;
u64 m358;
u64 m366;
u64 m378;
u64 m387;
u64 m380;
u64 m390;
if (!(t8 < v13)) {
goto tail0;
}
{
f32 v17 = At<f32>(frame, 0x2A4);
f32 v18 = self->mUnk3C;
f32 t9 = __builtin_fabsf(v17 - v18);
if (!(t9 < v13)) {
goto tail0;
}
f32 v19 = At<f32>(frame, 0x2A8);
f32 v20 = self->mUnk40;
f32 t10 = __builtin_fabsf(v19 - v20);
if (!(t10 < v13)) {
goto tail0;
}
f32 v21 = self->mUnk44;
f32 t11 = __builtin_fabsf(v16 - v21);
if (!(t11 < v13)) {
goto tail0;
}
f32 v22 = At<f32>(frame, 0x2B0);
f32 v23 = self->mUnk48;
f32 t12 = __builtin_fabsf(v22 - v23);
if (!(t12 < v13)) {
goto tail0;
}
f32 v24 = At<f32>(frame, 0x2B4);
f32 v25 = self->mUnk4C;
f32 t13 = __builtin_fabsf(v24 - v25);
if (!(t13 < v13)) {
goto tail0;
}
f32 v26 = At<f32>(frame, 0x2B8);
f32 v27 = self->mUnk50;
f32 t14 = __builtin_fabsf(v26 - v27);
if (!(t14 < v13)) {
goto tail0;
}
f32 v28 = self->mUnk54;
f32 t15 = __builtin_fabsf(v14 - v28);
if (!(t15 < v13)) {
goto tail0;
}
f32 v29 = At<f32>(frame, 0x2C0);
f32 v30 = self->mUnk58;
f32 t16 = __builtin_fabsf(v29 - v30);
if (!(t16 < v13)) {
goto tail0;
}
f32 v31 = At<f32>(frame, 0x2C4);
f32 v32 = self->mUnk5C;
f32 t17 = __builtin_fabsf(v31 - v32);
if (!(t17 < v13)) {
goto tail0;
}
f32 v33 = At<f32>(frame, 0x2C8);
f32 v34 = self->mUnk60;
f32 t18 = __builtin_fabsf(v33 - v34);
if (!(t18 < v13)) {
goto tail0;
}
u32 v35 = self->mUnk68;
f32 v36 = self->mUnk64;
At<void*>(frame, 0x18) = (u8*)self + 0x68;
f32 t19 = __builtin_fabsf(v15 - v36);
if (!(t19 < v13)) {
goto tail1;
}
if (!(v35 != 0)) {
goto tail1;
}
goto tail42;
}
tail0:;
{
At<void*>(frame, 0x18) = (u8*)self + 0x68;
goto tail1;
}
tail1:;
{
Floats4f r2 = Fn_memcpy((u8*)self + 0x38, (frame + 0x2A0), 0x30);
u64 xj2_0 = JUNK_X(0);
u64 xj2_1 = JUNK_X(1);
u32 v37 = self->mUnk28;
self->mUnk68 = 0x0;
f32 m7;
f32 m8;
f32 m9;
f32 m10;
u64 m11;
u64 m12;
if (v37 == 0) {
Floats4f r3 = Fn_7100750B14(self, r2.f0, r2.f1, r2.f2, r2.f3);  // cold
u64 xj3_0 = JUNK_X(0);  // cold
u64 xj3_1 = JUNK_X(1);  // cold
m7 = r3.f0;  // cold
m8 = r3.f1;  // cold
m9 = r3.f2;  // cold
m10 = r3.f3;  // cold
m11 = xj3_0;  // cold
m12 = xj3_1;  // cold
} else {
m7 = r2.f0;
m8 = r2.f1;
m9 = r2.f2;
m10 = r2.f3;
m11 = xj2_0;
m12 = xj2_1;
}
m13 = m7;
m14 = m8;
m15 = m9;
m16 = m10;
m17 = m11;
m18 = m12;
goto tail2;
}
tail2:;
{
u64 v38 = self->mUnk08;
u32 v39 = (u32)At<u8>((void*)v38, 0x5B);
u32 v40 = (u32)At<u8>((void*)v38, 0x5C);
if (v40 != 0) {
u64 v41 = At<u64>(a4, 0x0);
u64 v42 = At<u64>(a4, 0x8);
__atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v43 = At<u64>(frame, 0x308);
Pair2 p4 = Fn_71005B4F10(a1, v43, a3, v41, m13, m14, m15, m16);
u64 r4 = p4.x;
u64 y4 = p4.y;
u32 m21;
u32 t25 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m21 = t25;
u64 m23;
u64 m24;
if ((s32)m21 <= (s32)0x0u) {
u64 v44 = At<u64>((void*)v42, 0x0);  // warm 1
u64 v45 = At<u64>((void*)v44, 0x8);  // warm 1
Pair2 p5 = ((Pair2 (*)(u64))v45)(v42);  // warm 1
u64 r5 = p5.x;  // warm 1
u64 y5 = p5.y;  // warm 1
m23 = r5;  // warm 1
m24 = y5;  // warm 1
} else {
m23 = r4;
m24 = y4;
}
m30 = r4;
m27 = v39;
m25 = m23;
m26 = m24;
goto tail3;
} else {
m33 = v39;
m31 = m17;
m32 = m18;
goto tail4;
}
}
tail3:;
{
if (m30 == 0) {
m33 = m27;
m31 = m25;
m32 = m26;
goto tail4;
} else {
At<u32>(frame, 0x3C) = 0x0;
if (m27 != 0) {
goto tail6;
} else {
u32 v46 = At<u32>((void*)m30, 0xD8);
if (v46 != 0x2u) {
goto tail6;
} else {
m34 = m25;
m35 = m26;
goto tail5;
}
}
}
}
tail4:;
{
if (m33 == 0) {
m34 = m31;
m35 = m32;
goto tail5;
} else {
At<u32>(frame, 0x3C) = 0x0;
goto tail6;
}
}
tail5:;
{
u64 v47 = self->mUnk08;
u32 v48 = (u32)At<u8>((void*)v47, 0x5D);
if (v48 != 0) {
At<u32>(frame, 0x3C) = 0x1;
goto tail6;
}
At<u32>(frame, 0x3C) = 0x1;
m110 = 0x1;
m112 = 0x0;
m113 = 0x0;
m108 = m34;
m109 = m35;
m114 = 0x0;
m111 = a3;
goto tail15;
}
tail6:;
{
u64 v49 = At<u64>(a4, 0x0);
u64 v50 = At<u64>(a4, 0x8);
__atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if (v49 == 0) {
m66 = (u8*)v50 + 0x8;  // warm 2
m67 = v50;  // warm 2
goto tail9;  // warm 2
} else {
u64 v51 = At<u64>((void*)v49, 0x0);
if (v51 == 0) {
m66 = (u8*)v50 + 0x8;  // warm 3
m67 = v50;  // warm 3
goto tail9;  // warm 3
} else {
u64 v52 = At<u64>((void*)v51, 0x20);
u64 v53 = At<u64>((void*)v52, 0xF0);
u64 v54 = (u64)(s32)At<u32>((void*)v52, 0xE8);
u64 t32 = (u64)(v54 << 2);
u8* e1 = (u8*)((u64)((u8*)v53 + (t32)));
if ((u8*)v53 == e1) {
m51 = v53;
m46 = v54;
m47 = v53;
m50 = v52;
m48 = (u8*)v50 + 0x8;
m49 = v50;
goto tail7;
}
u8* l0 = (u8*)(v53);
for (;;) {
u32 v55 = At<u32>(l0, 0x0);
if (v55 == 0xD0368513u) {
m51 = v53;
m46 = v54;
m47 = (u64)l0;
m50 = v52;
m48 = (u8*)v50 + 0x8;
m49 = v50;
goto tail7;
} else {
u8* nl0 = l0 + 0x4;
if (nl0 != e1) {
l0 = nl0;
continue;
} else {
break;
}
}
}
m58 = (u64)(u64)G_71013CE3C0;
m60 = (u8*)v50 + 0x8;
m61 = v50;
goto tail8;
}
}
}
tail7:;
{
u64 t34 = (u64)&((f32*)(m51))[m46];
u64 m52;
if (m47 == t34) {
m52 = (u64)(u64)G_71013CE3C0;  // warm 4
} else {
u64 v56 = At<u64>((void*)m50, 0xB0);
u64 t35 = (u64)(m47 - m51);
u64 t36 = (u64)(v56 + t35);
m52 = t36;
}
m58 = m52;
m60 = m48;
m61 = m49;
goto tail8;
}
tail8:;
{
u32 v57 = At<u32>((void*)m58, 0x0);
if ((u32)(v57 + 0x1u) == 0) {
m66 = m60;  // warm 5
m67 = m61;  // warm 5
goto tail9;  // warm 5
}
u64 t37 = (u64)((u64)v57 & 0x1FFFFull);
u64 t38 = (u64)((u64)a1 + (t37 << 4));
u64 t39 = (u64)((u8*)t38) + 0x570160ull;
u64 v58 = At<u64>((void*)t39, 0x0);
if (v58 == 0) {
m66 = m60;  // warm 6
m67 = m61;  // warm 6
goto tail9;  // warm 6
}
u32 v59 = At<u32>((void*)v58, 0x18);
if (v59 != v57) {
m66 = m60;  // warm 7
m67 = m61;  // warm 7
goto tail9;  // warm 7
}
u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
u32 t40 = (u32)(v60 & 0x6u);
if (t40 != 0x2u) {
m66 = m60;  // warm 8
m67 = m61;  // warm 8
goto tail9;  // warm 8
}
u64 v61 = At<u64>((void*)v58, 0x0);
u64 v62 = At<u64>((void*)v61, 0x10);
u64 r6 = ((u64 (*)(u64))v62)(v58);
if ((u32)r6 != 0xD0368513u) {
m66 = m60;  // warm 9
m67 = m61;  // warm 9
goto tail9;  // warm 9
}
u64 v63 = At<u64>((void*)v58, 0x0);
u64 v64 = At<u64>((void*)v63, 0x10);
Pair2 p7 = ((Pair2 (*)(u64))v64)(v58);
u64 r7 = p7.x;
u64 y7 = p7.y;
if ((u32)r7 != 0xD0368513u) {
m66 = m60;  // warm 10
m67 = m61;  // warm 10
goto tail9;  // warm 10
}
m76 = m60;
m78 = m61;
m79 = v58;
m74 = r7;
m75 = y7;
m77 = a3;
goto tail11;
}
tail9:;
{
u64 v65 = At<u64>(a3, 0x20);
Pair2 p8 = Fn_FindEntity5B4E08(v65, a1);
u64 r8 = p8.x;
u64 y8 = p8.y;
u64 m68;
u64 m69;
if (r8 != 0) {
m68 = r8;
m69 = y8;
} else {
u64 v66 = At<u64>(frame, 0x308);
u64 v67 = At<u64>((void*)v66, 0x20);
Pair2 p9 = Fn_FindEntity5B4E08(v67, a1);
u64 r9 = p9.x;
u64 y9 = p9.y;
m68 = r9;
m69 = y9;
}
m70 = m68;
m72 = m66;
m73 = m67;
m71 = m69;
goto tail10;
}
tail10:;
{
m76 = m72;
m78 = m73;
m79 = m70;
m74 = m70;
m75 = m71;
m77 = a3;
goto tail11;
}
tail11:;
{
u32 m80;
u32 t42 = __atomic_sub_fetch((u32*)((u8*)m76), 0x1u, __ATOMIC_ACQ_REL);
m80 = t42;
u64 m82;
u64 m83;
if ((s32)m80 <= (s32)0x0u) {
u64 v68 = At<u64>((void*)m78, 0x0);  // warm 11
u64 v69 = At<u64>((void*)v68, 0x8);  // warm 11
Pair2 p10 = ((Pair2 (*)(u64))v69)(m78);  // warm 11
u64 r10 = p10.x;  // warm 11
u64 y10 = p10.y;  // warm 11
m82 = r10;  // warm 11
m83 = y10;  // warm 11
} else {
m82 = m74;
m83 = m75;
}
m89 = m79;
m84 = m82;
m85 = m83;
m87 = m77;
goto tail12;
}
tail12:;
{
if (!(m89 == 0)) {
u64 v70 = At<u64>((void*)m89, 0xA8);
u32 v71 = At<u32>((void*)v70, 0x10);
if ((u32)(v71 + 0x1u) == 0) {
m96 = v70;
m92 = m84;
m93 = m85;
m95 = m87;
goto tail13;
}
u64 v72 = At<u64>((void*)v70, 0x0);
u64 v73 = (u64)(s32)At<u32>((void*)v72, 0x0);
u64 v74 = At<u64>((void*)v72, 0x8);
u64 t45 = (u64)(v73 << 3);
u8* e2 = (u8*)((u64)((u8*)v74 + (t45)));
if ((u8*)v74 == e2) {
m96 = v70;
m92 = m84;
m93 = m85;
m95 = m87;
goto tail13;
}
u64 m91;
u8* l3 = (u8*)(v74);
for (;;) {
u64 v75 = At<u64>(l3, 0x0);
u64 t46 = (u64)((u8*)v75) + 0x23624ull;
u32 v76 = At<u32>((void*)t46, 0x0);
if (v76 == v71) {
m91 = v75;
break;
} else {
u8* nl3 = l3 + 0x8;
if (nl3 != e2) {
l3 = nl3;
continue;
} else {
m96 = v70;
m92 = m84;
m93 = m85;
m95 = m87;
goto tail13;
}
}
}
m104 = v70;
m105 = m91;
m100 = m84;
m101 = m85;
m103 = m87;
goto tail14;
}
m110 = 0x1;
m112 = 0x0;
m113 = 0x0;
m108 = m84;
m109 = m85;
m114 = m89;
m111 = m87;
goto tail15;
}
tail13:;
{
m104 = m96;
m105 = 0x0;
m100 = m92;
m101 = m93;
m103 = m95;
goto tail14;
}
tail14:;
{
u32 v77 = At<u32>(frame, 0x3C);
u32 v78 = At<u32>((void*)m104, 0xBE0);
u32 t48 = (u32)((v77 != 0x0u) ? 0xFFFFFFF7u : 0xFFFFFFF5u);
u32 t49 = (u32)(v78 & t48);
m110 = 0x0;
m112 = m104;
m113 = m105;
m108 = m100;
m109 = m101;
m114 = (u64)t49;
m111 = m103;
goto tail15;
}
tail15:;
{
u64 v79 = self->mUnk08;
u32 v80 = (u32)At<u8>((void*)v79, 0x59);
u64 m117;
u64 m115;
u64 m116;
if (v80 != 0) {
At<u32>(frame, 0x50) = 0x1;  // warm 12
m117 = v79;  // warm 12
m115 = m108;  // warm 12
m116 = m109;  // warm 12
} else {
u64 v81 = self->mUnk20;
u64 v82 = At<u64>((void*)v81, 0x0);
u64 v83 = At<u64>((void*)v82, 0x28);
Pair2 p11 = ((Pair2 (*)(u64))v83)(v81);
u64 r11 = p11.x;
u64 y11 = p11.y;
u64 v84 = self->mUnk08;
At<u32>(frame, 0x50) = (u32)r11;
m117 = v84;
m115 = r11;
m116 = y11;
}
m125 = m117;
m120 = m110;
m122 = m112;
m123 = m113;
m118 = m115;
m119 = m116;
m124 = m114;
m121 = m111;
goto tail16;
}
tail16:;
{
u32 v85 = (u32)At<u8>((void*)m125, 0x60);
u64 m127;
u64 m128;
u32 m129;
if (v85 != 0) {
Pair2 p12 = Fn_PackBools5B4F80((u8*)m125 + 0x44);  // warm 13
u64 r12 = p12.x;  // warm 13
u64 y12 = p12.y;  // warm 13
m127 = r12;  // warm 13
m128 = y12;  // warm 13
m129 = (u32)r12;  // warm 13
} else {
u32 m126;
if (((m120 >> 0) & 1) != 0) {
m126 = 0x0;  // warm 14
} else {
u32 v86 = At<u32>((void*)m122, 0xBE4);
m126 = v86;
}
m127 = m118;
m128 = m119;
m129 = m126;
}
m135 = m123;
m130 = m127;
m131 = m128;
m134 = m122;
m136 = m124;
m137 = m129;
m133 = m121;
goto tail17;
}
tail17:;
{
if (!(m135 == 0)) {
u32 v96 = self->mUnk80;
u32 v97 = self->mUnk8C;
At<u32>(frame, 0x68) = 0x0;
At<u8>(frame, 0x6C) = 0x0;
f64 v98 = self->mUnk78;
At<u32>(frame, 0x70) = 0x0;
At<u64>(frame, 0x278) = 0x0;
f64 v99 = At<f64>(self, 0x84);
u64 v100 = At<u64>(frame, 0x2A0);
u64 v101 = At<u64>(frame, 0x2A8);
At<u64>(frame, 0x280) = 0x0;
u64 t55 = (u64)((u64)v96 | 0x3F80000000000000ull);
u64 t56 = (u64)((u64)v97 | 0x3F80000000000000ull);
f64 t57 = __builtin_bit_cast(f64, t55);
u32 v102 = (u32)At<u8>((void*)m134, 0xD13);
At<void*>(frame, 0x288) = (frame + 0x78);
At<void*>(frame, 0x10) = (u8*)m134 + 0xBF4;
v4f t58 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v98, vdupq_n_f64(0), 0))), 1));
f64 t59 = __builtin_bit_cast(f64, t56);
f32 v103 = At<f32>((void*)m135, 0x23600);
f32 v104 = At<f32>((void*)m135, 0x23604);
f32 v105 = At<f32>((void*)m135, 0x23608);
f32 v106 = At<f32>((void*)m135, 0x2360C);
f32 t60 = -(v105 * v106);
v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0))), 1));
u64 v107 = At<u64>(frame, 0x2B0);
u64 v108 = At<u64>(frame, 0x2B8);
u64 v109 = At<u64>(frame, 0x2C0);
u64 v110 = At<u64>(frame, 0x2C8);
v4f t62 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), t58);
v4f t63 = vmulq_f32(t58, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))));
v4f t64 = vmulq_f32(t58, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))));
f32 v111 = At<f32>((void*)m135, 0x235F8);
f32 v112 = At<f32>((void*)m135, 0x235FC);
f32 t65 = __builtin_elementwise_fma(-(v111), v112, t60);
v4f t66 = vmulq_f32(t61, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))));
v4f t67 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), t61);
v4f t68 = vmulq_f32(t61, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))));
v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v105, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v111, vdupq_n_f32(0), 0), 1);
v4f t70 = vminq_f32(t63, t66);
v4f t71 = vmaxq_f32(t63, t66);
v4f t72 = vextq_f32(t71, t71, 2);
v4f t73 = vminq_f32(t62, t67);
v4f t74 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t71)), vdup_n_f32(0));
v4f t75 = vmaxq_f32(t62, t67);
f32 t76 = -(v104 * v106);
v4f t77 = vminq_f32(t64, t68);
v4f t78 = vcombine_f32(vpadd_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
v4f t79 = vmaxq_f32(t64, t68);
v4f t80 = vextq_f32(t70, t70, 2);
f32 v113 = At<f32>((void*)m135, 0x235F0);
f32 v114 = At<f32>((void*)m135, 0x235F4);
v4f t81 = vcombine_f32(vget_low_f32(vaddq_f32(t80, t70)), vdup_n_f32(0));
f32 t82 = -(v103 * v106);
f32 t83 = __builtin_elementwise_fma(-(v113), v112, t82);
f32 t84 = __builtin_elementwise_fma(-(v114), v112, t76);
v4f t85 = vextq_f32(t75, t75, 2);
v4f t86 = vextq_f32(t79, t79, 2);
v4f t87 = vextq_f32(t77, t77, 2);
v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v104, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v114, vdupq_n_f32(0), 0), 1);
v4f t89 = vextq_f32(t73, t73, 2);
v4f t90 = vcombine_f32(vpadd_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
v4f t91 = vcombine_f32(vget_low_f32(vaddq_f32(t85, t75)), vdup_n_f32(0));
v4f t92 = vcombine_f32(vget_low_f32(vaddq_f32(t86, t79)), vdup_n_f32(0));
v4f t93 = vcombine_f32(vget_low_f32(vaddq_f32(t89, t73)), vdup_n_f32(0));
v4f t94 = vcombine_f32(vget_low_f32(vaddq_f32(t87, t77)), vdup_n_f32(0));
v4f t95 = vcombine_f32(vpadd_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v103, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v113, vdupq_n_f32(0), 0), 1);
v4f t97 = vcombine_f32(vpadd_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
v4f t98 = vcombine_f32(vpadd_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
v4f t99 = vcombine_f32(vpadd_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
u32 t100 = __builtin_bit_cast(u32, vgetq_lane_f32(t90, 0));
u32 t101 = __builtin_bit_cast(u32, vgetq_lane_f32(t78, 0));
f32 v115 = At<f32>((void*)m135, 0x23610);
f32 v116 = At<f32>((void*)m135, 0x23614);
f32 v117 = At<f32>((void*)m135, 0x23618);
f32 v118 = At<f32>((void*)m135, 0x2361C);
f32 t102 = __builtin_elementwise_fma(-(v115), v118, t83);
f32 t103 = __builtin_elementwise_fma(-(v116), v118, t84);
v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v115, vdupq_n_f32(0), 0), 0), t96, 2);
v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v116, vdupq_n_f32(0), 0), 0), t88, 2);
At<u32>(frame, 0x0) = 0x0;
v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v117, vdupq_n_f32(0), 0), 0), t69, 2);
v4f t107 = vcombine_f32(vzip1_f32(vget_low_f32(t97), vget_low_f32(t95)), vdup_n_f32(0));
v4f t108 = vcombine_f32(vzip1_f32(vget_low_f32(t98), vget_low_f32(t99)), vdup_n_f32(0));
u64 t109 = (u64)((u64)t100 | 0x3F80000000000000ull);
u64 t110 = (u64)((u64)t101 | 0x3F80000000000000ull);
f64 t111 = __builtin_bit_cast(f64, t109);
v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), t105, 3);
v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t104, 3);
At<u32>(frame, 0x8) = 0x1;
v4f t114 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t111, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t108), 1));
f64 t115 = __builtin_bit_cast(f64, t110);
v4f t116 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t107), 1));
f32 t117 = __builtin_elementwise_fma(-(v117), v118, t65);
v4f t118 = vmulq_f32(t114, t112);
v4f t119 = vmulq_f32(t116, t112);
v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), t106, 3);
v4f t121 = vmulq_f32(t114, t113);
v4f t122 = vmulq_f32(t116, t113);
v4f t123 = vmulq_f32(t114, t120);
v4f t124 = vmulq_f32(t116, t120);
v4f t125 = vminq_f32(t121, t122);
v4f t126 = vmaxq_f32(t121, t122);
v4f t127 = vextq_f32(t126, t126, 2);
v4f t128 = vminq_f32(t118, t119);
v4f t129 = vextq_f32(t128, t128, 2);
v4f t130 = vmaxq_f32(t118, t119);
v4f t131 = vextq_f32(t130, t130, 2);
v4f t132 = vminq_f32(t123, t124);
v4f t133 = vcombine_f32(vget_low_f32(vaddq_f32(t127, t126)), vdup_n_f32(0));
v4f t134 = vmaxq_f32(t123, t124);
v4f t135 = vextq_f32(t125, t125, 2);
v4f t136 = vcombine_f32(vget_low_f32(vaddq_f32(t135, t125)), vdup_n_f32(0));
v4f t137 = vcombine_f32(vget_low_f32(vaddq_f32(t129, t128)), vdup_n_f32(0));
v4f t138 = vcombine_f32(vget_low_f32(vaddq_f32(t131, t130)), vdup_n_f32(0));
v4f t139 = vextq_f32(t132, t132, 2);
v4f t140 = vextq_f32(t134, t134, 2);
v4f t141 = vcombine_f32(vget_low_f32(vaddq_f32(t139, t132)), vdup_n_f32(0));
v4f t142 = vcombine_f32(vget_low_f32(vaddq_f32(t140, t134)), vdup_n_f32(0));
v4f t143 = vcombine_f32(vpadd_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
v4f t144 = vcombine_f32(vpadd_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
v4f t145 = vcombine_f32(vpadd_f32(vget_low_f32(t137), vget_low_f32(t137)), vdup_n_f32(0));
v4f t146 = vcombine_f32(vpadd_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
v4f t147 = vcombine_f32(vpadd_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
v4f t148 = vcombine_f32(vpadd_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
v4f t149 = vcombine_f32(vzip1_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
v4f t150 = vcombine_f32(vzip1_f32(vget_low_f32(t144), vget_low_f32(t146)), vdup_n_f32(0));
At<f64>(frame, 0x2D8) = vgetq_lane_f64(vreinterpretq_f64_f32(t149), 0);
At<f64>(frame, 0x2E4) = vgetq_lane_f64(vreinterpretq_f64_f32(t150), 0);
At<f32>(frame, 0x2E0) = vgetq_lane_f32(t147, 0);
At<f32>(frame, 0x2EC) = vgetq_lane_f32(t148, 0);
Fn_71001BA6EC(m135, (frame + 0x68), (frame + 0x2D8), (u64)(u32)m136, (u64)m137, (u64)v102, (u8*)m134 + 0xBF0, (u8*)m134 + 0xBF4, (u64)At<u32>(frame, 0x0), (u64)At<u32>(frame, 0x8));
u64 v119 = (u64)(s32)self->mUnk28;
if (!((u32)v119 == 0)) {
u64 v120 = self->mUnk30;
u64 t151 = (u64)(v120 + (u64)(s64)(s32)(u32)v119 * (u64)(s64)(s32)0xCu);
At<void*>(frame, 0x28) = (u8*)m134 + 0xBF2;
At<void*>(frame, 0x30) = (u8*)self + 0x90;
u64 l8 = (u64)(u64)m133;
u64 l9 = v120;
for (;;) {
u64 v121 = At<u64>((void*)l9, 0x0);
At<u64>(frame, 0x2D8) = v121;
u32 v122 = At<u32>((void*)l9, 0x8);
At<u32>(frame, 0x2E0) = v122;
u32 v123 = At<u32>(frame, 0x50);
f32 m143;
f32 m144;
f32 m145;
if (((v123 >> 0) & 1) != 0) {
Floats3f r15 = Fn_Mtx34MulPoint((frame + 0x2A0), (frame + 0x2D8));  // warm 15
m143 = r15.f0;  // warm 15
m144 = r15.f1;  // warm 15
m145 = r15.f2;  // warm 15
} else {
f32 v124 = At<f32>(frame, 0x2D8);
f32 v125 = At<f32>(frame, 0x2DC);
f32 t152 = v14 + v125;
f32 v126 = At<f32>(frame, 0x2E0);
f32 t153 = v16 + v124;
f32 t154 = v15 + v126;
m143 = t153;
m144 = t152;
m145 = t154;
}
m151 = (u8*)m135 + 0x235F0;
m146 = m143;
m147 = m144;
m148 = m145;
m150 = l9;
m152 = t151;
m149 = l8;
goto tail18;
}
}
goto tail26;
}
u64 v87 = (u64)(s32)self->mUnk28;
if (!((u32)v87 == 0)) {
u64 v88 = self->mUnk30;
u64 t50 = (u64)(v87 + (v87 << 1));
u64 v89 = At<u64>(frame, 0x18);
u64 t51 = (u64)(t50 << 2);
u64 l4 = m130;
u64 l5 = m131;
u64 l6 = t51;
u64 l7 = v88;
for (;;) {
u64 v90 = At<u64>((void*)l7, 0x0);
At<u64>(frame, 0x68) = v90;
u32 v91 = At<u32>((void*)l7, 0x8);
At<u32>(frame, 0x70) = v91;
u32 v92 = At<u32>(frame, 0x50);
f32 m138;
f32 m139;
f32 m140;
u64 m141;
u64 m142;
if (((v92 >> 0) & 1) != 0) {
Floats3f r13 = Fn_Mtx34MulPoint((frame + 0x2A0), (frame + 0x68));  // warm 16
u64 xj13_0 = JUNK_X(0);  // warm 16
u64 xj13_1 = JUNK_X(1);  // warm 16
m138 = r13.f0;  // warm 16
m139 = r13.f1;  // warm 16
m140 = r13.f2;  // warm 16
m141 = xj13_0;  // warm 16
m142 = xj13_1;  // warm 16
} else {
f32 v93 = At<f32>(frame, 0x68);
f32 v94 = At<f32>(frame, 0x6C);
f32 t52 = v14 + v94;
f32 v95 = At<f32>(frame, 0x70);
f32 t53 = v16 + v93;
f32 t54 = v15 + v95;
m138 = t53;
m139 = t52;
m140 = t54;
m141 = l4;
m142 = l5;
}
m354 = m138;
m355 = m139;
m356 = m140;
m360 = v89;
m361 = l7;
m359 = l6;
m357 = m141;
m358 = m142;
goto tail27;
}
}
goto tail42;
}
tail18:;
{
u64 v127 = At<u64>(frame, 0x308);
u64 v128 = At<u64>((void*)v127, 0x20);
u64 v129 = At<u64>((void*)v128, 0x90);
u32 v130 = At<u32>((void*)v129, 0x0);
u32 t155 = (u32)(0x3039u + v130 * 0x41C64E6Du);
u32 t156 = (u32)(0x3039u + t155 * 0x41C64E6Du);
u32 t157 = (u32)(t155 & 0xFFFFFFFu);
f32 t158 = (f32)(u32)t157;
u32 t159 = (u32)(0x3039u + t156 * 0x41C64E6Du);
u32 t160 = (u32)(t156 & 0xFFFFFFFu);
u32 t161 = (u32)(t159 & 0xFFFFFFFu);
f32 t162 = (f32)(u32)t160;
f32 t163 = (f32)(u32)t161;
u64 v131 = self->mUnk08;
At<u32>((void*)v129, 0x0) = t159;
u64 v132 = (u64)(s32)At<u32>(frame, 0x68);
f32 v133 = At<f32>((void*)v131, 0x38);
f32 v134 = At<f32>((void*)v131, 0x3C);
f32 t164 = t158 * 3.725290298461914e-09f;
f32 v135 = At<f32>((void*)v131, 0x40);
f32 t165 = t162 * 3.725290298461914e-09f;
f32 t166 = v133 * t164;
f32 t167 = t163 * 3.725290298461914e-09f;
f32 v136 = At<f32>((void*)m151, 0x0);
f32 v137 = At<f32>((void*)m151, 0x4);
f32 t168 = v134 * t165;
f32 t169 = m146 + t166;
f32 t170 = v135 * t167;
f32 v138 = At<f32>((void*)m151, 0x8);
f32 v139 = At<f32>((void*)m151, 0xC);
f32 t171 = m147 + t168;
f32 v140 = At<f32>((void*)m151, 0x10);
f32 v141 = At<f32>((void*)m151, 0x14);
f32 t172 = t169 - v139;
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t169);
At<u64>(frame, 0x48) = 0x0;
f32 t173 = m148 + t170;
f32 v142 = At<f32>((void*)m151, 0x18);
f32 v143 = At<f32>((void*)m151, 0x1C);
f32 t174 = t171 - v143;
f32 t175 = t174 * v140;
f32 t176 = __builtin_elementwise_fma(v136, t172, t175);
f32 t177 = t174 * v141;
f32 t178 = __builtin_elementwise_fma(v137, t172, t177);
f32 t179 = t174 * v142;
f32 t180 = __builtin_elementwise_fma(v138, t172, t179);
f32 v144 = At<f32>((void*)m151, 0x28);
f32 v145 = At<f32>((void*)m151, 0x2C);
f32 v146 = At<f32>((void*)m151, 0x20);
f32 v147 = At<f32>((void*)m151, 0x24);
f32 t181 = t173 - v145;
f32 t182 = __builtin_elementwise_fma(v146, t181, t176);
f32 t183 = __builtin_elementwise_fma(v147, t181, t178);
f32 t184 = __builtin_elementwise_fma(v144, t181, t180);
At<f32>(frame, 0x58) = t182;
At<f32>(frame, 0x5C) = t183;
At<f32>(frame, 0x60) = t184;
u64 m156;
if ((u32)v132 == 0) {
m156 = m149;
} else {
u64 t185 = (u64)(v132 << 3);
u64 v148 = At<u64>(frame, 0x288);
f32 l10 = t184;
u64 l11 = t185;
u64 l12 = v148;
for (;;) {
u64 v149 = At<u64>((void*)l12, 0x0);
if (v149 == 0) {
m234 = l12;
m233 = l11;
m237 = m151;
m232 = t171;
m231 = t173;
m236 = m150;
m238 = m152;
goto tail24;
} else {
u64 r16 = Fn_71001A3D00(v149, (frame + 0x58));
if ((((u32)r16 >> 0) & 1) != 0) {
u64 v150 = self->mUnk08;
u32 v151 = (u32)At<u8>((void*)v150, 0x5F);
u32 v152 = (u32)At<u8>((void*)v150, 0x5E);
u64 v153 = At<u64>(frame, 0x28);
u64 v154 = At<u64>(frame, 0x30);
u64 t186 = (u64)((v151 == 0x0u) ? v153 : v154);
u32 v155 = (u32)At<u8>((void*)t186, 0x0);
At<u8>(frame, 0x54) = (u8)v155;
if (v152 != 0) {
u64 v156 = At<u64>(frame, 0x10);  // warm 17
u64 r17 = Fn_Requirements1A0474_IsMissing(v149, (frame + 0x54), v156);  // warm 17
if ((((u32)r17 >> 0) & 1) == 0) {  // warm 17
m163 = v149;  // warm 17
m165 = m151;  // warm 17
m158 = t171;  // warm 17
m157 = t173;  // warm 17
m164 = m150;  // warm 17
m166 = m152;  // warm 17
m161 = l11;  // warm 17
goto tail19;  // warm 17
} else {
break;
}
} else {
m163 = v149;
m165 = m151;
m158 = t171;
m157 = t173;
m164 = m150;
m166 = m152;
m161 = l11;
goto tail19;
}
} else {
m234 = l12;
m233 = l11;
m237 = m151;
m232 = t171;
m231 = t173;
m236 = m150;
m238 = m152;
goto tail24;
}
}
}
m156 = l11;
}
m289 = m150;
m291 = m152;
m288 = m156;
m290 = m151;
goto tail25;
}
tail19:;
{
u32 v157 = At<u32>(frame, 0x3C);
if (((v157 >> 0) & 1) != 0) {
u64 v158 = self->mUnk08;
f32 v159 = At<f32>((void*)v158, 0x50);
if (!(v159 > 0.0f)) {
f32 v160 = At<f32>((void*)v158, 0x54);  // warm 18
if (v160 > 0.0f) {  // warm 18
m192 = m163;  // warm 18
m185 = v159;  // warm 18
m196 = v158;  // warm 18
m187 = m158;  // warm 18
m186 = m157;  // warm 18
m193 = m164;  // warm 18
m195 = m166;  // warm 18
m190 = m161;  // warm 18
m194 = m165;  // warm 18
goto tail21;  // warm 18
} else {
u64 v161 = At<u64>(frame, 0x40);  // warm 19
u64 v162 = At<u64>(frame, 0x48);  // warm 19
m202 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v161), vcreate_u64(v162)));  // warm 19
m201 = m158;  // warm 19
m200 = m157;  // warm 19
m208 = m164;  // warm 19
m210 = m166;  // warm 19
m205 = m161;  // warm 19
m209 = m165;  // warm 19
goto tail22;  // warm 19
}
} else {
m192 = m163;
m185 = v159;
m196 = v158;
m187 = m158;
m186 = m157;
m193 = m164;
m195 = m166;
m190 = m161;
m194 = m165;
goto tail21;
}
} else {
f32 v163 = At<f32>((void*)m163, 0x50);
f32 t187 = __builtin_fabsf(v163);
f32 v164 = At<f32>(G_71013BEEAC, 0);
f32 m167;
u32 m170;
if (t187 < v164) {
f32 v165 = At<f32>((void*)m163, 0x64);  // warm 20
u32 v166 = At<u32>(frame, 0x60);  // warm 20
m167 = v165;  // warm 20
m170 = v166;  // warm 20
} else {
f32 v167 = At<f32>(frame, 0x58);
f32 v168 = At<f32>(frame, 0x5C);
f32 v169 = At<f32>((void*)m163, 0x68);
f32 v170 = At<f32>((void*)m163, 0x60);
f32 v171 = At<f32>((void*)m163, 0x64);
f32 t188 = v167 - v170;
f32 t189 = v168 - v171;
f32 v172 = At<f32>(frame, 0x60);
f32 v173 = At<f32>((void*)m163, 0x4C);
f32 t190 = v172 - v169;
f32 t191 = v163 * t189;
f32 t192 = __builtin_elementwise_fma(t188, v173, t191);
f32 v174 = At<f32>((void*)m163, 0x54);
u32 t193 = __builtin_bit_cast(u32, v172);
f32 t194 = __builtin_elementwise_fma(t190, v174, t192);
f32 t195 = t194 / v163;
f32 t196 = v168 - t195;
m167 = t196;
m170 = t193;
}
m171 = m167;
m182 = m165;
m184 = m170;
m181 = m164;
m183 = m166;
m178 = m161;
goto tail20;
}
}
tail20:;
{
u64 v175 = self->mUnk08;
f32 v176 = At<f32>((void*)v175, 0x4C);
f32 t197 = m171 + v176;
At<f32>(frame, 0x5C) = t197;
u64 v177 = At<u64>((void*)m182, 0x20);
u64 v178 = At<u64>((void*)m182, 0x28);
u64 v179 = At<u64>((void*)m182, 0x0);
u64 v180 = At<u64>((void*)m182, 0x8);
u64 v181 = At<u64>((void*)m182, 0x10);
u64 v182 = At<u64>((void*)m182, 0x18);
v4f t198 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))));
v4f t199 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))));
v4f t200 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v181), vcreate_u64(v182))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t201 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v181), vcreate_u64(v182))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t202 = vzip1q_f32(t198, t200);
v4f t203 = vzip2q_f32(t198, t200);
v4f t204 = vzip1q_f32(t199, t201);
v4f t205 = vzip2q_f32(t199, t201);
f64 v183 = At<f64>(frame, 0x58);
v4f t206 = vmulq_laneq_f32(t202, vreinterpretq_f32_f64(vsetq_lane_f64(v183, vdupq_n_f64(0), 0)), 0);
v4f t207 = vfmaq_laneq_f32(t206, t203, vreinterpretq_f32_f64(vsetq_lane_f64(v183, vdupq_n_f64(0), 0)), 1);
f64 t208 = __builtin_bit_cast(f64, (u64)m184);
v4f t209 = vfmaq_laneq_f32(t207, t204, vreinterpretq_f32_f64(vsetq_lane_f64(t208, vdupq_n_f64(0), 0)), 0);
v4f t210 = vaddq_f32(t205, t209);
f32 t211 = vgetq_lane_f32(t210, 2);
f32 t212 = vgetq_lane_f32(t210, 1);
m202 = t210;
m201 = t212;
m200 = t211;
m208 = m181;
m210 = m183;
m205 = m178;
m209 = m182;
goto tail22;
}
tail21:;
{
f32 v184 = At<f32>(frame, 0x58);
f32 v185 = At<f32>(frame, 0x5C);
f32 v186 = At<f32>((void*)m192, 0x60);
f32 v187 = At<f32>((void*)m192, 0x64);
f32 t213 = v185 - v187;
f32 v188 = At<f32>((void*)m192, 0x68);
f32 t214 = v184 - v186;
f32 v189 = At<f32>(frame, 0x60);
f32 t215 = v189 - v188;
f32 v190 = At<f32>((void*)m192, 0x4C);
f32 v191 = At<f32>((void*)m192, 0x50);
f32 t216 = t213 * v191;
f32 v192 = At<f32>((void*)m192, 0x54);
f32 t217 = __builtin_elementwise_fma(t214, v190, t216);
f32 t218 = __builtin_elementwise_fma(t215, v192, t217);
u64 v193 = At<u64>(frame, 0x40);
u64 v194 = At<u64>(frame, 0x48);
if (!(t218 < m185)) {
f32 v195 = At<f32>((void*)m196, 0x54);
f32 t219 = t218 + v195;
f32 v196 = At<f32>((void*)m192, 0x44);
if (!(t219 > v196)) {
m202 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194)));
m201 = m187;
m200 = m186;
m208 = m193;
m210 = m195;
m205 = m190;
m209 = m194;
goto tail22;
}
}
m289 = m193;
m291 = m195;
m288 = m190;
m290 = m194;
goto tail25;
}
tail22:;
{
u32 v197 = self->mUnk68;
u32 v198 = self->mUnk6C;
u32 m217;
v4f m213;
u64 m216;
if ((s32)v197 >= (s32)v198) {
u64 v199 = At<u64>(frame, 0x18);  // warm 21
u32 t220 = (u32)(v198 << 1);  // warm 21
u32 t221 = (u32)((v198 == 0x0u) ? 0x4u : t220);  // warm 21
u64 t222 = (u64)(s32)t221;  // warm 21
At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m202), 0);  // warm 21
At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m202), 1);  // warm 21
Fn_ReserveHeapPodElems71F37C(v199, t222, 0x0, 0x0, 0x0, 0.0f);  // warm 21
u64 v200 = At<u64>(frame, 0x40);  // warm 21
u64 v201 = At<u64>(frame, 0x48);  // warm 21
u32 v202 = At<u32>((void*)v199, 0x0);  // warm 21
m217 = v202;  // warm 21
m213 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v200), vcreate_u64(v201)));  // warm 21
m216 = v199;  // warm 21
} else {
m217 = v197;
m213 = m202;
m216 = m205;
}
m230 = m217;
m221 = m213;
m220 = m201;
m219 = m200;
m227 = m208;
m229 = m210;
m224 = m216;
m228 = m209;
goto tail23;
}
tail23:;
{
u32 t223 = (u32)(m230 + 0x1u);
u64 v203 = At<u64>(G_71013C0168, 0);
self->mUnk68 = t223;
u64 v204 = self->mUnk70;
u64 t224 = (u64)(v204 + (u64)(s64)(s32)m230 * (u64)(s64)(s32)0x30u);
u32 v205 = At<u32>(G_71013C0168, 0x8);
At<u64>((void*)t224, 0x0) = v203;
u64 v206 = At<u64>(G_71013C0168, 0x20);
At<f32>((void*)t224, 0xC) = vgetq_lane_f32(m221, 0);
At<f32>((void*)t224, 0x1C) = m220;
At<f32>((void*)t224, 0x2C) = m219;
At<u32>((void*)t224, 0x8) = v205;
u64 v207 = At<u64>(G_71013C0168, 0x10);
At<u64>((void*)t224, 0x20) = v206;
At<u64>((void*)t224, 0x10) = v207;
u32 v208 = At<u32>(G_71013C0168, 0x18);
At<u32>((void*)t224, 0x18) = v208;
u32 v209 = At<u32>(G_71013C0168, 0x28);
At<u32>((void*)t224, 0x28) = v209;
m289 = m227;
m291 = m229;
m288 = m224;
m290 = m228;
goto tail25;
}
tail24:;
{
u64 t225 = (u64)(m233 - 0x8ull);
u64 m283;
if (m233 != 0x8ull) {
u64 m278;
u64 l13 = t225;
u64 l14 = (u64)((u64)m234 + 0x8);
for (;;) {
u64 v210 = At<u64>((void*)l14, 0x0);
if (v210 == 0) {
goto tail61;
} else {
u64 r19 = Fn_71001A3D00(v210, (frame + 0x58));
if ((((u32)r19 >> 0) & 1) != 0) {
u64 v211 = self->mUnk08;
u32 v212 = (u32)At<u8>((void*)v211, 0x5F);
u32 v213 = (u32)At<u8>((void*)v211, 0x5E);
u64 v214 = At<u64>(frame, 0x28);
u64 v215 = At<u64>(frame, 0x30);
u64 t226 = (u64)((v212 == 0x0u) ? v214 : v215);
u32 v216 = (u32)At<u8>((void*)t226, 0x0);
At<u8>(frame, 0x54) = (u8)v216;
f32 m245;
u32 m250;
f32 m251;
u64 m254;
v4f m258;
u32 m275;
v4f m271;
f32 m257;
f32 m270;
f32 m256;
f32 m269;
u64 m274;
if (v213 != 0) {
u64 v217 = At<u64>(frame, 0x10);  // warm 22
u64 r20 = Fn_Requirements1A0474_IsMissing(v210, (frame + 0x54), v217);  // warm 22
if ((((u32)r20 >> 0) & 1) == 0) {  // warm 22
goto tail62;  // warm 22
} else {
m278 = l13;  // warm 23
break;
}
} else {
goto tail62;
}
tail62:;
{
u32 v218 = At<u32>(frame, 0x3C);
if (((v218 >> 0) & 1) != 0) {
u64 v219 = self->mUnk08;
f32 v220 = At<f32>((void*)v219, 0x50);
if (!(v220 > 0.0f)) {
f32 v221 = At<f32>((void*)v219, 0x54);  // warm 24
if (v221 > 0.0f) {  // warm 24
m251 = v220;  // warm 24
m254 = v219;  // warm 24
goto tail64;  // warm 24
} else {
u64 v222 = At<u64>(frame, 0x40);  // warm 25
u64 v223 = At<u64>(frame, 0x48);  // warm 25
m258 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v222), vcreate_u64(v223)));  // warm 25
m257 = m232;  // warm 25
m256 = m231;  // warm 25
goto tail65;  // warm 25
}
} else {
m251 = v220;
m254 = v219;
goto tail64;
}
} else {
f32 v224 = At<f32>((void*)v210, 0x50);
f32 t227 = __builtin_fabsf(v224);
f32 v225 = At<f32>(G_71013BEEAC, 0);
f32 m241;
u32 m244;
if (t227 < v225) {
f32 v226 = At<f32>((void*)v210, 0x64);  // warm 26
u32 v227 = At<u32>(frame, 0x60);  // warm 26
m241 = v226;  // warm 26
m244 = v227;  // warm 26
} else {
f32 v228 = At<f32>(frame, 0x58);
f32 v229 = At<f32>(frame, 0x5C);
f32 v230 = At<f32>((void*)v210, 0x68);
f32 v231 = At<f32>((void*)v210, 0x60);
f32 v232 = At<f32>((void*)v210, 0x64);
f32 t228 = v228 - v231;
f32 t229 = v229 - v232;
f32 v233 = At<f32>(frame, 0x60);
f32 v234 = At<f32>((void*)v210, 0x4C);
f32 t230 = v233 - v230;
f32 t231 = v224 * t229;
f32 t232 = __builtin_elementwise_fma(t228, v234, t231);
f32 v235 = At<f32>((void*)v210, 0x54);
u32 t233 = __builtin_bit_cast(u32, v233);
f32 t234 = __builtin_elementwise_fma(t230, v235, t232);
f32 t235 = t234 / v224;
f32 t236 = v229 - t235;
m241 = t236;
m244 = t233;
}
m245 = m241;
m250 = m244;
goto tail63;
}
}
tail63:;
{
u64 v236 = self->mUnk08;
f32 v237 = At<f32>((void*)v236, 0x4C);
f32 t237 = m245 + v237;
At<f32>(frame, 0x5C) = t237;
u64 v238 = At<u64>((void*)m237, 0x20);
u64 v239 = At<u64>((void*)m237, 0x28);
u64 v240 = At<u64>((void*)m237, 0x0);
u64 v241 = At<u64>((void*)m237, 0x8);
u64 v242 = At<u64>((void*)m237, 0x10);
u64 v243 = At<u64>((void*)m237, 0x18);
v4f t238 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v240), vcreate_u64(v241))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v238), vcreate_u64(v239))));
v4f t239 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v240), vcreate_u64(v241))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v238), vcreate_u64(v239))));
v4f t240 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v242), vcreate_u64(v243))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t241 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v242), vcreate_u64(v243))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t242 = vzip1q_f32(t238, t240);
v4f t243 = vzip2q_f32(t238, t240);
v4f t244 = vzip1q_f32(t239, t241);
v4f t245 = vzip2q_f32(t239, t241);
f64 v244 = At<f64>(frame, 0x58);
v4f t246 = vmulq_laneq_f32(t242, vreinterpretq_f32_f64(vsetq_lane_f64(v244, vdupq_n_f64(0), 0)), 0);
v4f t247 = vfmaq_laneq_f32(t246, t243, vreinterpretq_f32_f64(vsetq_lane_f64(v244, vdupq_n_f64(0), 0)), 1);
f64 t248 = __builtin_bit_cast(f64, (u64)m250);
v4f t249 = vfmaq_laneq_f32(t247, t244, vreinterpretq_f32_f64(vsetq_lane_f64(t248, vdupq_n_f64(0), 0)), 0);
v4f t250 = vaddq_f32(t245, t249);
f32 t251 = vgetq_lane_f32(t250, 2);
f32 t252 = vgetq_lane_f32(t250, 1);
m258 = t250;
m257 = t252;
m256 = t251;
goto tail65;
}
tail64:;
{
f32 v245 = At<f32>(frame, 0x58);
f32 v246 = At<f32>(frame, 0x5C);
f32 v247 = At<f32>((void*)v210, 0x60);
f32 v248 = At<f32>((void*)v210, 0x64);
f32 t253 = v246 - v248;
f32 v249 = At<f32>((void*)v210, 0x68);
f32 t254 = v245 - v247;
f32 v250 = At<f32>(frame, 0x60);
f32 t255 = v250 - v249;
f32 v251 = At<f32>((void*)v210, 0x4C);
f32 v252 = At<f32>((void*)v210, 0x50);
f32 t256 = t253 * v252;
f32 v253 = At<f32>((void*)v210, 0x54);
f32 t257 = __builtin_elementwise_fma(t254, v251, t256);
f32 t258 = __builtin_elementwise_fma(t255, v253, t257);
u64 v254 = At<u64>(frame, 0x40);
u64 v255 = At<u64>(frame, 0x48);
if (t258 < m251) {
m278 = l13;
break;
} else {
f32 v256 = At<f32>((void*)m254, 0x54);
f32 t259 = t258 + v256;
f32 v257 = At<f32>((void*)v210, 0x44);
if (!(t259 > v257)) {
m258 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255)));
m257 = m232;
m256 = m231;
goto tail65;
} else {
m278 = l13;
break;
}
}
}
tail65:;
{
u32 v258 = self->mUnk68;
u32 v259 = self->mUnk6C;
u32 m267;
v4f m263;
u64 m266;
if ((s32)v258 >= (s32)v259) {
u64 v260 = At<u64>(frame, 0x18);  // warm 27
u32 t260 = (u32)(v259 << 1);  // warm 27
u32 t261 = (u32)((v259 == 0x0u) ? 0x4u : t260);  // warm 27
u64 t262 = (u64)(s32)t261;  // warm 27
At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m258), 0);  // warm 27
At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m258), 1);  // warm 27
Fn_ReserveHeapPodElems71F37C(v260, t262, 0x0, 0x0, 0x0, 0.0f);  // warm 27
u64 v261 = At<u64>(frame, 0x40);  // warm 27
u64 v262 = At<u64>(frame, 0x48);  // warm 27
u32 v263 = At<u32>((void*)v260, 0x0);  // warm 27
m267 = v263;  // warm 27
m263 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v261), vcreate_u64(v262)));  // warm 27
m266 = v260;  // warm 27
} else {
m267 = v258;
m263 = m258;
m266 = l13;
}
m275 = m267;
m271 = m263;
m270 = m257;
m269 = m256;
m274 = m266;
goto tail66;
}
tail66:;
{
u32 t263 = (u32)(m275 + 0x1u);
u64 v264 = At<u64>(G_71013C0168, 0);
self->mUnk68 = t263;
u64 v265 = self->mUnk70;
u64 t264 = (u64)(v265 + (u64)(s64)(s32)m275 * (u64)(s64)(s32)0x30u);
u32 v266 = At<u32>(G_71013C0168, 0x8);
At<u64>((void*)t264, 0x0) = v264;
u64 v267 = At<u64>(G_71013C0168, 0x20);
At<f32>((void*)t264, 0xC) = vgetq_lane_f32(m271, 0);
At<f32>((void*)t264, 0x1C) = m270;
At<f32>((void*)t264, 0x2C) = m269;
At<u32>((void*)t264, 0x8) = v266;
u64 v268 = At<u64>(G_71013C0168, 0x10);
At<u64>((void*)t264, 0x20) = v267;
At<u64>((void*)t264, 0x10) = v268;
u32 v269 = At<u32>(G_71013C0168, 0x18);
At<u32>((void*)t264, 0x18) = v269;
u32 v270 = At<u32>(G_71013C0168, 0x28);
At<u32>((void*)t264, 0x28) = v270;
m278 = m274;
break;
}
} else {
goto tail61;
}
}
tail61:;
{
u64 t265 = (u64)(l13 - 0x8ull);
if (l13 != 0x8ull) {
u64 nl13 = t265;
u64 nl14 = (u64)((u64)l14 + 0x8);
l13 = nl13;
l14 = nl14;
continue;
} else {
m278 = t265;
break;
}
}
}
m283 = m278;
} else {
m283 = t225;
}
m289 = m236;
m291 = m238;
m288 = m283;
m290 = m237;
goto tail25;
}
tail25:;
{
if ((u8*)((u64)m289 + 0xC) != (u8*)m291) {
u64 l15 = m288;
u64 l16 = (u64)((u64)m289 + 0xC);
for (;;) {
u64 v271 = At<u64>((void*)l16, 0x0);
At<u64>(frame, 0x2D8) = v271;
u32 v272 = At<u32>((void*)l16, 0x8);
At<u32>(frame, 0x2E0) = v272;
u32 v273 = At<u32>(frame, 0x50);
f32 m292;
f32 m293;
f32 m294;
if (((v273 >> 0) & 1) != 0) {
Floats3f r22 = Fn_Mtx34MulPoint((frame + 0x2A0), (frame + 0x2D8));  // warm 28
m292 = r22.f0;  // warm 28
m293 = r22.f1;  // warm 28
m294 = r22.f2;  // warm 28
} else {
f32 v274 = At<f32>(frame, 0x2D8);
f32 v275 = At<f32>(frame, 0x2DC);
f32 t266 = v14 + v275;
f32 v276 = At<f32>(frame, 0x2E0);
f32 t267 = v16 + v274;
f32 t268 = v15 + v276;
m292 = t267;
m293 = t266;
m294 = t268;
}
u64 v277 = At<u64>(frame, 0x308);
u64 v278 = At<u64>((void*)v277, 0x20);
u64 v279 = At<u64>((void*)v278, 0x90);
u32 v280 = At<u32>((void*)v279, 0x0);
u32 t269 = (u32)(0x3039u + v280 * 0x41C64E6Du);
u32 t270 = (u32)(0x3039u + t269 * 0x41C64E6Du);
u32 t271 = (u32)(t269 & 0xFFFFFFFu);
f32 t272 = (f32)(u32)t271;
u32 t273 = (u32)(0x3039u + t270 * 0x41C64E6Du);
u32 t274 = (u32)(t270 & 0xFFFFFFFu);
u32 t275 = (u32)(t273 & 0xFFFFFFFu);
f32 t276 = (f32)(u32)t274;
f32 t277 = (f32)(u32)t275;
u64 v281 = self->mUnk08;
At<u32>((void*)v279, 0x0) = t273;
u64 v282 = (u64)(s32)At<u32>(frame, 0x68);
f32 v283 = At<f32>((void*)v281, 0x38);
f32 v284 = At<f32>((void*)v281, 0x3C);
f32 t278 = t272 * 3.725290298461914e-09f;
f32 v285 = At<f32>((void*)v281, 0x40);
f32 t279 = t276 * 3.725290298461914e-09f;
f32 t280 = v283 * t278;
f32 t281 = t277 * 3.725290298461914e-09f;
f32 v286 = At<f32>((void*)m290, 0x0);
f32 v287 = At<f32>((void*)m290, 0x4);
f32 t282 = v284 * t279;
f32 t283 = m292 + t280;
f32 t284 = v285 * t281;
f32 v288 = At<f32>((void*)m290, 0x8);
f32 v289 = At<f32>((void*)m290, 0xC);
f32 t285 = m293 + t282;
f32 v290 = At<f32>((void*)m290, 0x10);
f32 v291 = At<f32>((void*)m290, 0x14);
f32 t286 = t283 - v289;
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t283);
At<u64>(frame, 0x48) = 0x0;
f32 t287 = m294 + t284;
f32 v292 = At<f32>((void*)m290, 0x18);
f32 v293 = At<f32>((void*)m290, 0x1C);
f32 t288 = t285 - v293;
f32 t289 = t288 * v290;
f32 t290 = __builtin_elementwise_fma(v286, t286, t289);
f32 t291 = t288 * v291;
f32 t292 = __builtin_elementwise_fma(v287, t286, t291);
f32 t293 = t288 * v292;
f32 t294 = __builtin_elementwise_fma(v288, t286, t293);
f32 v294 = At<f32>((void*)m290, 0x28);
f32 v295 = At<f32>((void*)m290, 0x2C);
f32 v296 = At<f32>((void*)m290, 0x20);
f32 v297 = At<f32>((void*)m290, 0x24);
f32 t295 = t287 - v295;
f32 t296 = __builtin_elementwise_fma(v296, t295, t290);
f32 t297 = __builtin_elementwise_fma(v297, t295, t292);
f32 t298 = __builtin_elementwise_fma(v294, t295, t294);
At<f32>(frame, 0x58) = t296;
At<f32>(frame, 0x5C) = t297;
At<f32>(frame, 0x60) = t298;
u64 m339;
if ((u32)v282 == 0) {
m339 = l15;
} else {
u64 t299 = (u64)(v282 << 3);
u64 v298 = At<u64>(frame, 0x288);
u64 m334;
f32 l17 = t298;
u64 l18 = t299;
u64 l19 = v298;
for (;;) {
u64 v299 = At<u64>((void*)l19, 0x0);
if (v299 == 0) {
goto tail72;
} else {
u64 r23 = Fn_71001A3D00(v299, (frame + 0x58));
if ((((u32)r23 >> 0) & 1) != 0) {
u64 v300 = self->mUnk08;
u32 v301 = (u32)At<u8>((void*)v300, 0x5F);
u32 v302 = (u32)At<u8>((void*)v300, 0x5E);
u64 v303 = At<u64>(frame, 0x28);
u64 v304 = At<u64>(frame, 0x30);
u64 t300 = (u64)((v301 == 0x0u) ? v303 : v304);
u32 v305 = (u32)At<u8>((void*)t300, 0x0);
At<u8>(frame, 0x54) = (u8)v305;
f32 m301;
u32 m306;
f32 m307;
u64 m310;
v4f m314;
u32 m331;
v4f m327;
f32 m313;
f32 m326;
f32 m312;
f32 m325;
u64 m330;
if (v302 != 0) {
u64 v306 = At<u64>(frame, 0x10);  // warm 29
u64 r24 = Fn_Requirements1A0474_IsMissing(v299, (frame + 0x54), v306);  // warm 29
if ((((u32)r24 >> 0) & 1) == 0) {  // warm 29
goto tail73;  // warm 29
} else {
m334 = l18;  // warm 30
break;
}
} else {
goto tail73;
}
tail73:;
{
u32 v307 = At<u32>(frame, 0x3C);
if (((v307 >> 0) & 1) != 0) {
u64 v308 = self->mUnk08;
f32 v309 = At<f32>((void*)v308, 0x50);
if (!(v309 > 0.0f)) {
f32 v310 = At<f32>((void*)v308, 0x54);  // warm 31
if (v310 > 0.0f) {  // warm 31
m307 = v309;  // warm 31
m310 = v308;  // warm 31
goto tail75;  // warm 31
} else {
u64 v311 = At<u64>(frame, 0x40);  // warm 32
u64 v312 = At<u64>(frame, 0x48);  // warm 32
m314 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v311), vcreate_u64(v312)));  // warm 32
m313 = t285;  // warm 32
m312 = t287;  // warm 32
goto tail76;  // warm 32
}
} else {
m307 = v309;
m310 = v308;
goto tail75;
}
} else {
f32 v313 = At<f32>((void*)v299, 0x50);
f32 t301 = __builtin_fabsf(v313);
f32 v314 = At<f32>(G_71013BEEAC, 0);
f32 m297;
u32 m300;
if (t301 < v314) {
f32 v315 = At<f32>((void*)v299, 0x64);  // warm 33
u32 v316 = At<u32>(frame, 0x60);  // warm 33
m297 = v315;  // warm 33
m300 = v316;  // warm 33
} else {
f32 v317 = At<f32>(frame, 0x58);
f32 v318 = At<f32>(frame, 0x5C);
f32 v319 = At<f32>((void*)v299, 0x68);
f32 v320 = At<f32>((void*)v299, 0x60);
f32 v321 = At<f32>((void*)v299, 0x64);
f32 t302 = v317 - v320;
f32 t303 = v318 - v321;
f32 v322 = At<f32>(frame, 0x60);
f32 v323 = At<f32>((void*)v299, 0x4C);
f32 t304 = v322 - v319;
f32 t305 = v313 * t303;
f32 t306 = __builtin_elementwise_fma(t302, v323, t305);
f32 v324 = At<f32>((void*)v299, 0x54);
u32 t307 = __builtin_bit_cast(u32, v322);
f32 t308 = __builtin_elementwise_fma(t304, v324, t306);
f32 t309 = t308 / v313;
f32 t310 = v318 - t309;
m297 = t310;
m300 = t307;
}
m301 = m297;
m306 = m300;
goto tail74;
}
}
tail74:;
{
u64 v325 = self->mUnk08;
f32 v326 = At<f32>((void*)v325, 0x4C);
f32 t311 = m301 + v326;
At<f32>(frame, 0x5C) = t311;
u64 v327 = At<u64>((void*)m290, 0x20);
u64 v328 = At<u64>((void*)m290, 0x28);
u64 v329 = At<u64>((void*)m290, 0x0);
u64 v330 = At<u64>((void*)m290, 0x8);
u64 v331 = At<u64>((void*)m290, 0x10);
u64 v332 = At<u64>((void*)m290, 0x18);
v4f t312 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v327), vcreate_u64(v328))));
v4f t313 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v327), vcreate_u64(v328))));
v4f t314 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v331), vcreate_u64(v332))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t315 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v331), vcreate_u64(v332))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t316 = vzip1q_f32(t312, t314);
v4f t317 = vzip2q_f32(t312, t314);
v4f t318 = vzip1q_f32(t313, t315);
v4f t319 = vzip2q_f32(t313, t315);
f64 v333 = At<f64>(frame, 0x58);
v4f t320 = vmulq_laneq_f32(t316, vreinterpretq_f32_f64(vsetq_lane_f64(v333, vdupq_n_f64(0), 0)), 0);
v4f t321 = vfmaq_laneq_f32(t320, t317, vreinterpretq_f32_f64(vsetq_lane_f64(v333, vdupq_n_f64(0), 0)), 1);
f64 t322 = __builtin_bit_cast(f64, (u64)m306);
v4f t323 = vfmaq_laneq_f32(t321, t318, vreinterpretq_f32_f64(vsetq_lane_f64(t322, vdupq_n_f64(0), 0)), 0);
v4f t324 = vaddq_f32(t319, t323);
f32 t325 = vgetq_lane_f32(t324, 2);
f32 t326 = vgetq_lane_f32(t324, 1);
m314 = t324;
m313 = t326;
m312 = t325;
goto tail76;
}
tail75:;
{
f32 v334 = At<f32>(frame, 0x58);
f32 v335 = At<f32>(frame, 0x5C);
f32 v336 = At<f32>((void*)v299, 0x60);
f32 v337 = At<f32>((void*)v299, 0x64);
f32 t327 = v335 - v337;
f32 v338 = At<f32>((void*)v299, 0x68);
f32 t328 = v334 - v336;
f32 v339 = At<f32>(frame, 0x60);
f32 t329 = v339 - v338;
f32 v340 = At<f32>((void*)v299, 0x4C);
f32 v341 = At<f32>((void*)v299, 0x50);
f32 t330 = t327 * v341;
f32 v342 = At<f32>((void*)v299, 0x54);
f32 t331 = __builtin_elementwise_fma(t328, v340, t330);
f32 t332 = __builtin_elementwise_fma(t329, v342, t331);
u64 v343 = At<u64>(frame, 0x40);
u64 v344 = At<u64>(frame, 0x48);
if (t332 < m307) {
m334 = l18;
break;
} else {
f32 v345 = At<f32>((void*)m310, 0x54);
f32 t333 = t332 + v345;
f32 v346 = At<f32>((void*)v299, 0x44);
if (!(t333 > v346)) {
m314 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v343), vcreate_u64(v344)));
m313 = t285;
m312 = t287;
goto tail76;
} else {
m334 = l18;
break;
}
}
}
tail76:;
{
u32 v347 = self->mUnk68;
u32 v348 = self->mUnk6C;
u32 m323;
v4f m319;
u64 m322;
if ((s32)v347 >= (s32)v348) {
u64 v349 = At<u64>(frame, 0x18);  // warm 34
u32 t334 = (u32)(v348 << 1);  // warm 34
u32 t335 = (u32)((v348 == 0x0u) ? 0x4u : t334);  // warm 34
u64 t336 = (u64)(s32)t335;  // warm 34
At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m314), 0);  // warm 34
At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m314), 1);  // warm 34
Fn_ReserveHeapPodElems71F37C(v349, t336, 0x0, 0x0, 0x0, 0.0f);  // warm 34
u64 v350 = At<u64>(frame, 0x40);  // warm 34
u64 v351 = At<u64>(frame, 0x48);  // warm 34
u32 v352 = At<u32>((void*)v349, 0x0);  // warm 34
m323 = v352;  // warm 34
m319 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v350), vcreate_u64(v351)));  // warm 34
m322 = v349;  // warm 34
} else {
m323 = v347;
m319 = m314;
m322 = l18;
}
m331 = m323;
m327 = m319;
m326 = m313;
m325 = m312;
m330 = m322;
goto tail77;
}
tail77:;
{
u32 t337 = (u32)(m331 + 0x1u);
u64 v353 = At<u64>(G_71013C0168, 0);
self->mUnk68 = t337;
u64 v354 = self->mUnk70;
u64 t338 = (u64)(v354 + (u64)(s64)(s32)m331 * (u64)(s64)(s32)0x30u);
u32 v355 = At<u32>(G_71013C0168, 0x8);
At<u64>((void*)t338, 0x0) = v353;
u64 v356 = At<u64>(G_71013C0168, 0x20);
At<f32>((void*)t338, 0xC) = vgetq_lane_f32(m327, 0);
At<f32>((void*)t338, 0x1C) = m326;
At<f32>((void*)t338, 0x2C) = m325;
At<u32>((void*)t338, 0x8) = v355;
u64 v357 = At<u64>(G_71013C0168, 0x10);
At<u64>((void*)t338, 0x20) = v356;
At<u64>((void*)t338, 0x10) = v357;
u32 v358 = At<u32>(G_71013C0168, 0x18);
At<u32>((void*)t338, 0x18) = v358;
u32 v359 = At<u32>(G_71013C0168, 0x28);
At<u32>((void*)t338, 0x28) = v359;
m334 = m330;
break;
}
} else {
goto tail72;
}
}
tail72:;
{
u64 t339 = (u64)(l18 - 0x8ull);
if (l18 != 0x8ull) {
u64 nl18 = t339;
u64 nl19 = (u64)((u64)l19 + 0x8);
l18 = nl18;
l19 = nl19;
continue;
} else {
m334 = t339;
break;
}
}
}
m339 = m334;
}
if ((u64)((u64)l16 + 0xC) != m291) {
u64 nl15 = m339;
u64 nl16 = (u64)((u64)l16 + 0xC);
l15 = nl15;
l16 = nl16;
continue;
} else {
break;
}
}
}
goto tail26;
}
tail26:;
{
u64 v360 = At<u64>(frame, 0x280);
if (!(v360 == 0)) {
u64 v361 = At<u64>(G_710182C348, 0x10);
u64 v362 = At<u64>(G_710182C348, 0);
u64 t340 = (u64)(v360 - v362);
u64 t341 = (u64)(t340 >> 17);
u64 t342 = (u64)(t341 & 0x7FFFFFFFFFF8ull);
u64 t343 = (u64)((u8*)v361) + t342;
u64 v363 = At<u64>((void*)t343, 0x0);
u64 v364 = At<u64>(G_710182C348, 0x20);
u64 t344 = (u64)((v363 == 0x0ull) ? v364 : v363);
if (!(t344 == 0)) {
u64 v365 = At<u64>((void*)t344, 0x0);
u64 v366 = At<u64>((void*)v365, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v366)(t344, v360, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
}
goto tail42;
}
tail27:;
{
u64 v367 = At<u64>(frame, 0x308);
At<f32>(frame, 0x2D8) = m354;
At<f32>(frame, 0x2DC) = m355;
At<f32>(frame, 0x2E0) = m356;
u64 v368 = self->mUnk08;
u64 v369 = At<u64>((void*)v367, 0x20);
u64 v370 = At<u64>((void*)v369, 0x90);
u32 v371 = At<u32>((void*)v370, 0x0);
u32 t345 = (u32)(0x3039u + v371 * 0x41C64E6Du);
u32 t346 = (u32)(0x3039u + t345 * 0x41C64E6Du);
u32 t347 = (u32)(t345 & 0xFFFFFFFu);
u32 t348 = (u32)(0x3039u + t346 * 0x41C64E6Du);
f32 t349 = (f32)(u32)t347;
u32 t350 = (u32)(t346 & 0xFFFFFFFu);
f32 t351 = (f32)(u32)t350;
u32 v372 = At<u32>(frame, 0x3C);
At<u32>((void*)v370, 0x0) = t348;
u32 t352 = (u32)(t348 & 0xFFFFFFFu);
u64 v373 = self->mUnk08;
f32 v374 = At<f32>((void*)v368, 0x38);
f32 v375 = At<f32>((void*)v368, 0x3C);
f32 t353 = t349 * 3.725290298461914e-09f;
u32 v376 = (u32)At<u8>((void*)v373, 0x5D);
f32 t354 = t351 * 3.725290298461914e-09f;
f32 t355 = v374 * t353;
f32 t356 = (f32)(u32)t352;
u32 t357 = (u32)((v376 == 0x0u) ? v372 : 0x0u + 1);
f32 t358 = v375 * t354;
f32 v377 = At<f32>(frame, 0x2E0);
f32 t359 = t356 * 3.725290298461914e-09f;
f32 v378 = At<f32>(frame, 0x2D8);
f32 v379 = At<f32>(frame, 0x2DC);
f32 t360 = v379 + t358;
f32 t361 = v378 + t355;
f32 v380 = At<f32>((void*)v368, 0x40);
f32 t362 = v380 * t359;
At<f32>(frame, 0x2D8) = t361;
At<f32>(frame, 0x2DC) = t360;
f32 t363 = v377 + t362;
At<f32>(frame, 0x2E0) = t363;
if (((t357 >> 0) & 1) == 0) {
Pair2 p27 = Fn_71002DB3D0(a1, (frame + 0x2D8), JUNK_X(2), JUNK_X(3), JUNK_X(4), t361, t362, v377, v380, v379, t358);  // warm 35
u64 r27 = p27.x;  // warm 35
u64 y27 = p27.y;  // warm 35
f32 v381 = At<f32>(frame, 0x2D8);  // warm 35
f32 v382 = At<f32>(frame, 0x2DC);  // warm 35
f32 v383 = At<f32>(frame, 0x2E0);  // warm 35
m362 = v381;  // warm 35
m368 = m360;  // warm 35
m363 = v382;  // warm 35
m364 = v383;  // warm 35
m369 = m361;  // warm 35
m367 = m359;  // warm 35
m365 = r27;  // warm 35
m366 = y27;  // warm 35
goto tail28;  // warm 35
}
if (!(v376 != 0)) {
m362 = t361;
m368 = m360;
m363 = t360;
m364 = t363;
m369 = m361;
m367 = m359;
m365 = m357;
m366 = m358;
goto tail28;
}
m391 = m361;
m389 = m359;
m383 = t361;
m386 = m357;
m387 = m358;
m390 = m360;
goto tail30;
}
tail28:;
{
u32 v384 = self->mUnk68;
u32 v385 = self->mUnk6C;
u32 m373;
f32 m370;
u64 m371;
u64 m372;
if ((s32)v384 >= (s32)v385) {
u32 t364 = (u32)(v385 << 1);  // warm 36
At<f32>(frame, 0x40) = m362;  // warm 36
u32 t365 = (u32)((v385 == 0x0u) ? 0x4u : t364);  // warm 36
u64 t366 = (u64)(s32)t365;  // warm 36
Pair2 p28 = Fn_ReserveHeapPodElems71F37C(m368, t366, JUNK_X(2), JUNK_X(3), JUNK_X(4), m362);  // warm 36
u64 r28 = p28.x;  // warm 36
u64 y28 = p28.y;  // warm 36
f32 v386 = At<f32>(frame, 0x40);  // warm 36
u32 v387 = At<u32>((void*)m368, 0x0);  // warm 36
m373 = v387;  // warm 36
m370 = v386;  // warm 36
m371 = r28;  // warm 36
m372 = y28;  // warm 36
} else {
m373 = v384;
m370 = m362;
m371 = m365;
m372 = m366;
}
m382 = m373;
m374 = m370;
m375 = m363;
m376 = m364;
m381 = m369;
m379 = m367;
m377 = m371;
m378 = m372;
m380 = m368;
goto tail29;
}
tail29:;
{
u32 t367 = (u32)(m382 + 0x1u);
u64 v388 = At<u64>(G_71013C0168, 0);
self->mUnk68 = t367;
u64 v389 = self->mUnk70;
u64 t368 = (u64)(v389 + (u64)(s64)(s32)m382 * (u64)(s64)(s32)0x30u);
u32 v390 = At<u32>(G_71013C0168, 0x8);
At<u64>((void*)t368, 0x0) = v388;
u64 v391 = At<u64>(G_71013C0168, 0x20);
At<f32>((void*)t368, 0xC) = m374;
At<f32>((void*)t368, 0x1C) = m375;
At<f32>((void*)t368, 0x2C) = m376;
At<u32>((void*)t368, 0x8) = v390;
u64 v392 = At<u64>(G_71013C0168, 0x10);
At<u64>((void*)t368, 0x20) = v391;
At<u64>((void*)t368, 0x10) = v392;
u32 v393 = At<u32>(G_71013C0168, 0x18);
At<u32>((void*)t368, 0x18) = v393;
u32 v394 = At<u32>(G_71013C0168, 0x28);
At<u32>((void*)t368, 0x28) = v394;
m391 = m381;
m389 = m379;
m383 = m374;
m386 = m377;
m387 = m378;
m390 = m380;
goto tail30;
}
tail30:;
{
u64 t369 = (u64)(m389 - 0xCull);
if (m389 != 0xCull) {
f32 l20 = m383;
u64 l21 = m386;
u64 l22 = m387;
u64 l23 = t369;
u64 l24 = (u64)((u64)m391 + 0xC);
for (;;) {
u64 v395 = At<u64>((void*)l24, 0x0);
At<u64>(frame, 0x68) = v395;
u32 v396 = At<u32>((void*)l24, 0x8);
At<u32>(frame, 0x70) = v396;
u32 v397 = At<u32>(frame, 0x50);
f32 m394;
f32 m395;
f32 m396;
u64 m397;
u64 m398;
if (((v397 >> 0) & 1) != 0) {
Floats3f r29 = Fn_Mtx34MulPoint((frame + 0x2A0), (frame + 0x68));  // warm 37
u64 xj29_0 = JUNK_X(0);  // warm 37
u64 xj29_1 = JUNK_X(1);  // warm 37
m394 = r29.f0;  // warm 37
m395 = r29.f1;  // warm 37
m396 = r29.f2;  // warm 37
m397 = xj29_0;  // warm 37
m398 = xj29_1;  // warm 37
} else {
f32 v398 = At<f32>(frame, 0x68);
f32 v399 = At<f32>(frame, 0x6C);
f32 t370 = v14 + v399;
f32 v400 = At<f32>(frame, 0x70);
f32 t371 = v16 + v398;
f32 t372 = v15 + v400;
m394 = t371;
m395 = t370;
m396 = t372;
m397 = l21;
m398 = l22;
}
u64 v401 = At<u64>(frame, 0x308);
At<f32>(frame, 0x2D8) = m394;
At<f32>(frame, 0x2DC) = m395;
At<f32>(frame, 0x2E0) = m396;
u64 v402 = self->mUnk08;
u64 v403 = At<u64>((void*)v401, 0x20);
u64 v404 = At<u64>((void*)v403, 0x90);
u32 v405 = At<u32>((void*)v404, 0x0);
u32 t373 = (u32)(0x3039u + v405 * 0x41C64E6Du);
u32 t374 = (u32)(0x3039u + t373 * 0x41C64E6Du);
u32 t375 = (u32)(t373 & 0xFFFFFFFu);
u32 t376 = (u32)(0x3039u + t374 * 0x41C64E6Du);
f32 t377 = (f32)(u32)t375;
u32 t378 = (u32)(t374 & 0xFFFFFFFu);
f32 t379 = (f32)(u32)t378;
u32 v406 = At<u32>(frame, 0x3C);
At<u32>((void*)v404, 0x0) = t376;
u32 t380 = (u32)(t376 & 0xFFFFFFFu);
u64 v407 = self->mUnk08;
f32 v408 = At<f32>((void*)v402, 0x38);
f32 v409 = At<f32>((void*)v402, 0x3C);
f32 t381 = t377 * 3.725290298461914e-09f;
u32 v410 = (u32)At<u8>((void*)v407, 0x5D);
f32 t382 = t379 * 3.725290298461914e-09f;
f32 t383 = v408 * t381;
f32 t384 = (f32)(u32)t380;
u32 t385 = (u32)((v410 == 0x0u) ? v406 : 0x0u + 1);
f32 t386 = v409 * t382;
f32 v411 = At<f32>(frame, 0x2E0);
f32 t387 = t384 * 3.725290298461914e-09f;
f32 v412 = At<f32>(frame, 0x2D8);
f32 v413 = At<f32>(frame, 0x2DC);
f32 t388 = v413 + t386;
f32 t389 = v412 + t383;
f32 v414 = At<f32>((void*)v402, 0x40);
f32 t390 = v414 * t387;
At<f32>(frame, 0x2D8) = t389;
At<f32>(frame, 0x2DC) = t388;
f32 t391 = v411 + t390;
At<f32>(frame, 0x2E0) = t391;
f32 m399;
u32 m413;
f32 m408;
f32 m400;
f32 m409;
f32 m401;
f32 m410;
f32 m414;
u64 m402;
u64 m411;
u64 m417;
u64 m403;
u64 m412;
u64 m418;
if (((t385 >> 0) & 1) == 0) {
Pair2 p30 = Fn_71002DB3D0(a1, (frame + 0x2D8), JUNK_X(2), JUNK_X(3), JUNK_X(4), t389, t390, v411, v414, v413, t386);  // warm 38
u64 r30 = p30.x;  // warm 38
u64 y30 = p30.y;  // warm 38
f32 v415 = At<f32>(frame, 0x2D8);  // warm 38
f32 v416 = At<f32>(frame, 0x2DC);  // warm 38
f32 v417 = At<f32>(frame, 0x2E0);  // warm 38
m399 = v415;  // warm 38
m400 = v416;  // warm 38
m401 = v417;  // warm 38
m402 = r30;  // warm 38
m403 = y30;  // warm 38
goto tail84;  // warm 38
}
{
if (!(v410 != 0)) {
m399 = t389;
m400 = t388;
m401 = t391;
m402 = m397;
m403 = m398;
goto tail84;
}
m414 = t389;
m417 = m397;
m418 = m398;
goto tail86;
}
tail84:;
{
u32 v418 = self->mUnk68;
u32 v419 = self->mUnk6C;
u32 m407;
f32 m404;
u64 m405;
u64 m406;
if ((s32)v418 >= (s32)v419) {
u32 t392 = (u32)(v419 << 1);  // warm 39
At<f32>(frame, 0x40) = m399;  // warm 39
u32 t393 = (u32)((v419 == 0x0u) ? 0x4u : t392);  // warm 39
u64 t394 = (u64)(s32)t393;  // warm 39
Pair2 p31 = Fn_ReserveHeapPodElems71F37C(m390, t394, JUNK_X(2), JUNK_X(3), JUNK_X(4), m399);  // warm 39
u64 r31 = p31.x;  // warm 39
u64 y31 = p31.y;  // warm 39
f32 v420 = At<f32>(frame, 0x40);  // warm 39
u32 v421 = At<u32>((void*)m390, 0x0);  // warm 39
m407 = v421;  // warm 39
m404 = v420;  // warm 39
m405 = r31;  // warm 39
m406 = y31;  // warm 39
} else {
m407 = v418;
m404 = m399;
m405 = m402;
m406 = m403;
}
m413 = m407;
m408 = m404;
m409 = m400;
m410 = m401;
m411 = m405;
m412 = m406;
goto tail85;
}
tail85:;
{
u32 t395 = (u32)(m413 + 0x1u);
u64 v422 = At<u64>(G_71013C0168, 0);
self->mUnk68 = t395;
u64 v423 = self->mUnk70;
u64 t396 = (u64)(v423 + (u64)(s64)(s32)m413 * (u64)(s64)(s32)0x30u);
u32 v424 = At<u32>(G_71013C0168, 0x8);
At<u64>((void*)t396, 0x0) = v422;
u64 v425 = At<u64>(G_71013C0168, 0x20);
At<f32>((void*)t396, 0xC) = m408;
At<f32>((void*)t396, 0x1C) = m409;
At<f32>((void*)t396, 0x2C) = m410;
At<u32>((void*)t396, 0x8) = v424;
u64 v426 = At<u64>(G_71013C0168, 0x10);
At<u64>((void*)t396, 0x20) = v425;
At<u64>((void*)t396, 0x10) = v426;
u32 v427 = At<u32>(G_71013C0168, 0x18);
At<u32>((void*)t396, 0x18) = v427;
u32 v428 = At<u32>(G_71013C0168, 0x28);
At<u32>((void*)t396, 0x28) = v428;
m414 = m408;
m417 = m411;
m418 = m412;
goto tail86;
}
tail86:;
u64 t397 = (u64)(l23 - 0xCull);
if (l23 != 0xCull) {
f32 nl20 = m414;
u64 nl21 = m417;
u64 nl22 = m418;
u64 nl23 = t397;
u64 nl24 = (u64)((u64)l24 + 0xC);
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
goto tail42;
}
tail42:;
u64 v429 = At<u64>(frame, 0x20);
m444 = v429;
}
u32 t398 = (u32)((m444 != 0x0ull) ? 1 : 0);
return t398;
}
