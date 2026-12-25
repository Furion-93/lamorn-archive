// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor1266C0C.py REAL-EQUAL at 84 % / 77 % (original / compiled), 16 of 18
// executed (of 24) mutants caught. The two others: a constant read one byte on (+0x72C), and the right child of a map
// node read one byte on (+0x3080), which is null in the states.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x7100195890=5:0,0x710020F42C=4:0,0x71006C0238=2:0,0x710074C634=2:0,0x71007E9150=4:0,0x71008D3624=3:1,0x71008D3D74=2:0,0x71009B1A34=2:0,0x7100CDB594=3:0,0x710126A694=2:0
//   tools/equiv.py 0x7101266C0C --real --no-step-in --max-insns 60000 --max-calls 800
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA1C[] __asm__("g_71013BEA1C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D64AC[] __asm__("g_71013D64AC");
extern ENGINE_API u8 G_71017C5108[] __asm__("g_71017C5108");
extern u8 G_71017FAD80[] __asm__("g_71017FAD80");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101A32120[] __asm__("g_7101A32120") __attribute__((aligned(8)));
void Fn_7100195890(u64, u64, void*, void*, void*) __asm__("Fn_7100195890");
void Fn_710020F42C(void*, u64, u64, u64) __asm__("Fn_710020F42C");
u64 Fn_71006C0238(void*, u64) __asm__("Fn_71006C0238");
Pair2 Fn_710074C634(u64, void*) __asm__("Fn_710074C634");
void Fn_71007E9150(u64, void*, void*, u64) __asm__("Fn_71007E9150");
Result Fn_71008D3624(void*, void*, u64) __asm__("Fn_71008D3624");
void Fn_71008D3D74(void*, void*) __asm__("Fn_71008D3D74");
u64 Fn_71009B1A34(void*, void*) __asm__("Fn_71009B1A34");
void Fn_7100CDB594(void*, void*, u64) __asm__("Fn_7100CDB594");
u64 Fn_710126A694(void*, void*) __asm__("Fn_710126A694");
void Fn_CEntityComponent_SendState(u64, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
Pair2 Fn_Init126A1D0(void*, void*, u64, f32) __asm__("_Z11Init126A1D0P10Obj126A1D0PhS1_ff");
Result Fn_Init126AA08(void*, void*, void*, u64, u64, u64) __asm__("_Z11Init126AA08P10Obj126AA08PhS1_mmm");
Result Fn_Init6C02C8(void*, u64, u64) __asm__("_Z10Init6C02C8P9Obj6C02C8mPh");
u64 Fn_Init6F987C(void*, void*) __asm__("_Z10Init6F987CP9Obj6F987CPh");
u64 Fn_Init73CF70(void*) __asm__("_Z10Init73CF70P9Obj73CF70");
u64 Fn_OwnerB49CE8_OnMsg(void*, void*, void*) __asm__("_ZN11OwnerB49CE85OnMsgEP11EntityWorldP9MsgB49CE8");
u32 Fn_Pick126A768(void*, void*, void*, void*) __asm__("_Z11Pick126A768P10Obj126A768P12World126A768P12Items126A768P12Cands126A768");
Result Fn_ResourceRegistry_FindB(u64, void*) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");
u64 Fn_Table126A6FC_ScaledValue(void*, s32) __asm__("_ZNK12Table126A6FC11ScaledValueEi");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1266C0C {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x70];
u32 mUnkA8;  // 0xA8
u8 mPadAC[0x4];
u64 mUnkB0;  // 0xB0
u8 mPadB8[0x10];
u32 mUnkC8;  // 0xC8
u32 mUnkCC;  // 0xCC
u8 mPadD0[0xCC];
u8 mUnk19C;  // 0x19C
u8 mPad19D[0x3];
u32 mUnk1A0;  // 0x1A0
u8 mPad1A4[0x34];
u8 mUnk1D8;  // 0x1D8
u8 mPad1D9[0x3];
f32 mUnk1DC;  // 0x1DC
f32 mUnk1E0;  // 0x1E0
f32 mUnk1E4;  // 0x1E4
u8 mPad1E8[0x8];
f32 mUnk1F0;  // 0x1F0
f32 mUnk1F4;  // 0x1F4
u8 mPad1F8[0x20];
u32 mUnk218;  // 0x218
u8 mPad21C[0x4];
u64 mUnk220;  // 0x220
u8 mPad228[0xC];
u8 mUnk234;  // 0x234
u8 mPad235[0x7];
f32 mUnk23C;  // 0x23C
u8 mUnk240;  // 0x240
u8 mUnk241;  // 0x241
u8 mPad242[0x6];
f32 mUnk248;  // 0x248
u8 mUnk24C;  // 0x24C
u8 mPad24D[0x27];
u32 mUnk274;  // 0x274
u32 mUnk278;  // 0x278
u8 mPad27C[0x4];
u64 mUnk280;  // 0x280
};

void Init1266C0C(Obj1266C0C* self, u8* a1, f32 f0);

// 0x7101266C0C
void Init1266C0C(Obj1266C0C* self, u8* a1, f32 f0) {
// frame: entry sp - 0x880
alignas(16) u8 frame[0x7E0];
u32 v0 = (u32)self->mUnk19C;
u64 m4;
if (v0 != 0) {
m4 = (u64)(u64)self;
} else {
u64 r0 = Fn_Init73CF70(self);
self->mUnk19C = 0x1;
m4 = r0;
}
u64 v1 = At<u64>(a1, 0x6F0268);
u32 v2 = self->mUnk1A0;
u64 v3 = At<u64>((void*)v1, 0x20);
u32 m30;
u64 m22;
u64 m28;
if (v3 == 0) {
m22 = m4;
goto tail0;
}
{
u64 v4 = At<u64>((void*)v3, 0xF0);
u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
u64 m9;
u64 m14;
if ((u32)v5 == 0) {
m9 = v4;
goto tail1;
}
{
u64 t0 = (u64)(v5 << 2);
u64 l0 = v4;
u64 l1 = t0;
for (;;) {
u32 v6 = At<u32>((void*)l0, 0x0);
if (v6 == 0xA6893ABu) {
m9 = l0;
goto tail1;
} else {
u64 t1 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t1;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m14 = (u64)(u64)G_71013CE3C0;
goto tail2;
}
tail1:;
{
u64 t2 = (u64)(v4 + (v5 << 2));
u64 m10;
if (m9 == t2) {
m10 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v7 = At<u64>((void*)v3, 0xB0);
u64 t3 = (u64)(m9 - v4);
u64 t4 = (u64)(v7 + t3);
m10 = t4;
}
m14 = m10;
}
tail2:;
u32 v8 = At<u32>((void*)m14, 0x0);
if ((u32)(v8 + 0x1u) == 0) {
m22 = m4;
goto tail0;
}
u64 t5 = (u64)((u64)v8 & 0x1FFFFull);
u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
u64 t7 = (u64)((u8*)t6) + 0x570160ull;
u64 v9 = At<u64>((void*)t7, 0x0);
if (v9 == 0) {
m22 = m4;
goto tail0;
}
u32 v10 = At<u32>((void*)v9, 0x18);
if (v10 != v8) {
m22 = m4;
goto tail0;
}
u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
u32 t8 = (u32)(v11 & 0x6u);
if (t8 != 0x2u) {
m22 = m4;
goto tail0;
}
u64 v12 = At<u64>((void*)v9, 0x0);
u64 v13 = At<u64>((void*)v12, 0x10);
u64 r1 = ((u64 (*)(u64))v13)(v9);
if ((u32)r1 != 0xA6893ABu) {
m22 = r1;
goto tail0;
}
u32 v14 = (u32)At<u8>((void*)v9, 0x5BA);
u32 t9 = (u32)((v14 == 0x0u) ? 1 : 0);
m30 = t9;
m28 = r1;
goto tail4;
}
tail0:;
{
m30 = 0x1;
m28 = m22;
}
tail4:;
u32 v15 = (u32)self->mUnk1D8;
u64 m36;
if (v15 != m30) {
self->mUnk1D8 = (u8)m30;
goto tail5;
}
{
u32 v16 = (u32)self->mUnk19C;
if (v16 == 0) {
goto tail5;
}
if (!(v2 != 0)) {
goto tail5;
}
m36 = m28;
goto tail7;
}
tail5:;
{
u64 r2 = Fn_71009B1A34(self, a1);
m36 = r2;
}
tail7:;
u32 v17 = self->mUnkCC;
f32 v18 = At<f32>(self, 0x250);
u64 v19 = self->mUnk30;
At<void*>(frame, 0xB8) = (u8*)self + 0xCC;
u32 t10 = (u32)(v17 - 0x6u);
f32 v20 = At<f32>((void*)v19, 0x9C);
f32 t11 = v18 + f0;
f32 t12 = t11 - v20;
f32 t13 = (t12 >= 0.0f) ? v20 : t11;
At<f32>(self, 0x250) = t13;
if (!(!((u32)(t10 + 0x5u) < t10))) {
u64 v21 = At<u64>(frame, 0xB8);
u32 v22 = (u32)At<u8>((void*)v21, 0x54);
if (v22 != 0) {
At<u32>(self, 0x250) = 0x0;  // warm 1
}
}
f32 v23 = At<f32>((void*)v19, 0x90);
f32 t14 = __builtin_fabsf(v23);
f32 v24 = At<f32>(G_71013BEEAC, 0);
At<f32>(frame, 0x4C) = v24;
f32 m104;
u64 m108;
u64 m112;
if (t14 < v24) {
m104 = t14;
m108 = m36;
m112 = v19;
} else {
u64 v25 = At<u64>(a1, 0x6F0268);
u64 v26 = At<u64>((void*)v25, 0x20);
f32 m98;
u64 m99;
if (v26 == 0) {
m98 = 0.0f;
m99 = m36;
} else {
u64 v27 = At<u64>((void*)v26, 0xF0);
u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xE8);
u64 m41;
u64 m46;
if ((u32)v28 == 0) {
m41 = v27;
goto tail8;
}
{
u64 t15 = (u64)(v28 << 2);
u64 l2 = v27;
u64 l3 = t15;
for (;;) {
u32 v29 = At<u32>((void*)l2, 0x0);
if (v29 == 0x97EE0FEAu) {
m41 = l2;
goto tail8;
} else {
u64 t16 = (u64)(l3 - 0x4ull);
if (l3 != 0x4ull) {
u64 nl2 = (u64)((u64)l2 + 0x4);
u64 nl3 = t16;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
m46 = (u64)(u64)G_71013CE3C0;
goto tail9;
}
tail8:;
{
u64 t17 = (u64)(v27 + (v28 << 2));
u64 m42;
if (m41 == t17) {
m42 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v30 = At<u64>((void*)v26, 0xB0);
u64 t18 = (u64)(m41 - v27);
u64 t19 = (u64)(v30 + t18);
m42 = t19;
}
m46 = m42;
}
tail9:;
u32 v31 = At<u32>((void*)m46, 0x0);
f32 m91;
u64 m92;
if ((u32)(v31 + 0x1u) == 0) {
m91 = 0.0f;
m92 = m36;
} else {
u64 t20 = (u64)((u64)v31 & 0x1FFFFull);
u64 t21 = (u64)((u64)(u64)a1 + (t20 << 4));
u64 t22 = (u64)((u8*)t21) + 0x570160ull;
u64 v32 = At<u64>((void*)t22, 0x0);
f32 m84;
u64 m85;
if (v32 == 0) {
m84 = 0.0f;
m85 = m36;
} else {
u32 v33 = At<u32>((void*)v32, 0x18);
f32 m77;
u64 m78;
if (v33 != v31) {
m77 = 0.0f;
m78 = m36;
} else {
u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
u32 t23 = (u32)(v34 & 0x6u);
f32 m70;
u64 m71;
if (t23 != 0x2u) {
m70 = 0.0f;
m71 = m36;
} else {
u64 v35 = At<u64>((void*)v32, 0x0);
u64 v36 = At<u64>((void*)v35, 0x10);
u64 r3 = ((u64 (*)(u64, f32, f32, f32))v36)(v32, t14, v24, t12);
f32 m63;
u64 m64;
if ((u32)r3 != 0x97EE0FEAu) {
m63 = 0.0f;
m64 = r3;
} else {
u64 v37 = At<u64>((void*)v32, 0x0);
u64 v38 = At<u64>((void*)v37, 0x10);
u64 r4 = ((u64 (*)(u64))v38)(v32);
f32 m58;
if ((u32)r4 != 0x97EE0FEAu) {
m58 = 0.0f;
} else {
f32 v39 = At<f32>((void*)v32, 0x598);
f32 t24 = v39 * v39;
f32 v40 = At<f32>((void*)v32, 0x59C);
f32 v41 = At<f32>((void*)v32, 0x5A0);
f32 t25 = __builtin_elementwise_fma(v40, v40, t24);
f32 t26 = __builtin_elementwise_fma(v41, v41, t25);
f32 m53;
if (!(t26 > 0.0f)) {
m53 = 0.0f;
} else {
v4f t27 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v42 = At<f64>(G_71013BF2E0, 0);
v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t27, 0);
v4f t29 = vcombine_f32(vget_low_f32(vmaxq_f32(t28, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t30 = vcombine_f32(vrsqrte_f32(vget_low_f32(t29)), vdup_n_f32(0));
v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t34)), vdup_n_f32(0));
v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
f32 t37 = t26 * vgetq_lane_f32(t36, 0);
m53 = t37;
}
m58 = m53;
}
m63 = m58;
m64 = r4;
}
m70 = m63;
m71 = m64;
}
m77 = m70;
m78 = m71;
}
m84 = m77;
m85 = m78;
}
m91 = m84;
m92 = m85;
}
m98 = m91;
m99 = m92;
}
u64 v43 = self->mUnk30;
u32 v44 = (u32)self->mUnk241;
f32 v45 = At<f32>((void*)v43, 0x90);
u32 t38 = (u32)((m98 >= v45) ? 1 : 0);
if (v44 != t38) {
At<u32>(self, 0x244) = 0x0;  // warm 1
}
u32 v46 = (u32)self->mUnk240;
self->mUnk241 = (u8)t38;
f32 m102;
if (v46 != t38) {
f32 v47 = At<f32>(self, 0x244);
f32 t39 = v47 + f0;
f32 v48 = self->mUnk248;
At<f32>(self, 0x244) = t39;
if (!(!(t39 >= v48))) {
self->mUnk240 = (u8)t38;
At<u32>(self, 0x244) = 0x0;
}
m102 = t39;
} else {
m102 = v45;
}
m104 = m102;
m108 = m99;
m112 = v43;
}
At<void*>(frame, 0x5B8) = self;
At<void*>(frame, 0x5B0) = G_71017FAD80;
u32 v49 = self->mUnk278;
f32 m127;
u64 m125;
u64 m128;
u64 m135;
if ((s32)v49 < (s32)0x1u) {
m125 = m108;  // warm 1
goto tail10;  // warm 1
}
{
u64 m120;
u64 m119;
f32 l4 = m104;
u64 l5 = m108;
u64 l6 = 0x0;
u64 l7 = 0x0;
u64 l8 = 0xFFFFFFFFFFFFFFD0;
u64 l9 = 0x8;
u64 l10 = m112;
u64 l11 = (u64)v49;
for (;;) {
u64 v50 = self->mUnk280;
u64 t40 = (u64)((u8*)v50) + l9;
u64 v51 = At<u64>((void*)t40, 0x0);
u64 m116;
u64 m117;
u64 m115;
if (v51 == 0) {
m116 = l10;
m117 = l11;
m115 = v51;
goto tail12;
} else {
u64 v52 = At<u64>((void*)v51, 0x0);
u64 v53 = At<u64>((void*)v52, 0x20);
u64 r5 = ((u64 (*)(u64, void*, void*, f32, f32, f32, f32))v53)(v51, a1, (frame + 0x5B0), l4, JUNK_S(1), JUNK_S(2), JUNK_S(3));
if ((((u32)r5 >> 0) & 1) == 0) {
m120 = l6;
m119 = r5;
break;
} else {
u32 v54 = self->mUnk278;
u64 v55 = self->mUnk30;
m116 = v55;
m117 = (u64)v54;
m115 = r5;
goto tail12;
}
}
tail12:;
{
u64 v56 = At<u64>((void*)m116, 0x20);
u64 t41 = (u64)((u64)((u64)l8 + 0x30) + v56);
if ((s64)(u64)((u64)l7 + 0x1) < (s64)(u64)(s32)(u32)m117) {
u64 nl5 = m115;
u64 nl6 = t41;
u64 nl7 = (u64)((u64)l7 + 0x1);
u64 nl8 = (u64)((u64)l8 + 0x30);
u64 nl9 = (u64)((u64)l9 + 0x10);
u64 nl10 = m116;
u64 nl11 = m117;
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
u64 t42 = (u64)(v56 + (u64)((u64)l8 + 0x30));
m120 = t42;
m119 = m115;
break;
}
}
}
if (m120 == 0) {
m125 = m119;  // warm 1
goto tail10;  // warm 1
}
u32 v57 = At<u32>(self, 0x264);
u32 v58 = At<u32>((void*)m120, 0x0);
if (v57 != v58) {
u64 v59 = At<u64>((void*)m120, 0x0);  // warm 1
u64 v60 = At<u64>((void*)m120, 0x8);  // warm 1
u32 v61 = At<u32>((void*)m120, 0x10);  // warm 1
self->mUnk274 = v61;  // warm 1
At<u64>(self, 0x264) = v59;  // warm 1
At<u64>(self, 0x26C) = v60;  // warm 1
f32 v62 = At<f32>((void*)m120, 0x28);  // warm 1
At<f32>(self, 0x238) = v62;  // warm 1
f32 v63 = At<f32>((void*)m120, 0x2C);  // warm 1
m127 = v63;  // warm 1
m128 = m119;  // warm 1
goto tail11;  // warm 1
}
m135 = m119;
goto tail15;
}
tail10:;
{
u64 v64 = At<u64>(G_71013CB294, 0);
u64 v65 = At<u64>(G_71013CB294, 0x8);
u32 v66 = At<u32>(G_71013CB294, 0x10);
self->mUnk274 = v66;
At<u64>(self, 0x264) = v64;
At<u64>(self, 0x26C) = v65;
At<u32>(self, 0x238) = 0x42700000;
m127 = 60.0f;
m128 = m125;
goto tail11;
}
tail11:;
{
self->mUnk23C = m127;
m135 = m128;
goto tail15;
}
tail15:;
u64 v67 = At<u64>(a1, 0x6F0298);
u64 v68 = At<u64>((void*)v67, 0x8);
u64 v69 = At<u64>((void*)v68, 0x188);
u64 m139;
if (v69 != 0) {
m139 = (u64)((u64)v69 + 0x18);
} else {
u64 v70 = At<u64>((void*)v68, 0x190);
u64 t43 = (u64)((v70 == 0x0ull) ? (u64)((u64)v68 + 0x8) : (u64)((u64)v70 + 0x18));
m139 = t43;
}
u32 v71 = At<u32>((void*)m139, 0x0);
u64 t44 = (u64)((u64)v71 & 0x1FFFFull);
u64 t46 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t44];
u64 v72 = At<u64>((void*)t46, 0x0);
u64 v73 = At<u64>((void*)v72, 0x38);
f32 v74 = At<f32>(G_71013BEA1C, 0);
f32 v75 = At<f32>((void*)v73, 0x18);
f32 t47 = __builtin_fabsf(v75);
f32 m163;
f32 m161;
v4f m162;
if (t47 >= v74) {
f32 v76 = At<f32>(self, 0x1EC);  // warm 1
f32 v77 = self->mUnk1F0;  // warm 1
f32 v78 = self->mUnk1F4;  // warm 1
m163 = v77;  // warm 1
m161 = v78;  // warm 1
m162 = vsetq_lane_f32(v76, vdupq_n_f32(0), 0);  // warm 1
} else {
f32 v79 = At<f32>((void*)v73, 0x8);
u32 t48 = __builtin_bit_cast(u32, v79);
f32 m157;
f32 m155;
v4f m156;
if ((u32)(0x7F800000u & (u32)~t48) == 0) {
m157 = 0.0f;  // warm 1
m155 = 0.0f;  // warm 1
m156 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
} else {
f32 v80 = At<f32>((void*)v73, 0x28);
u32 t49 = __builtin_bit_cast(u32, v80);
f32 m152;
f32 m150;
v4f m151;
if ((u32)(0x7F800000u & (u32)~t49) == 0) {
m152 = 0.0f;
m150 = 0.0f;
m151 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 v81 = At<f32>(G_71013BE960, 0);
f32 t50 = __builtin_elementwise_fma(v79, v79, 0.0f);
f32 t51 = __builtin_elementwise_fma(v80, v80, t50);
f32 m147;
f32 m143;
v4f m146;
if (!(t51 >= v81)) {
m147 = 0.0f;
m143 = 0.0f;
m146 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v79, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t53 = __builtin_bit_cast(f64, (u64)t49);
v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
v4f t55 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t52), 1));
v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t57 = vcombine_f32(vget_low_f32(vaddq_f32(t56, t54)), vdup_n_f32(0));
v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
v4f t59 = vcombine_f32(vrsqrte_f32(vget_low_f32(t58)), vdup_n_f32(0));
v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t63)), vdup_n_f32(0));
v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
v4f t66 = vmulxq_laneq_f32(t55, t65, 0);
f32 t67 = vgetq_lane_f32(t66, 2);
f32 t68 = vgetq_lane_f32(t66, 1);
m147 = t68;
m143 = t67;
m146 = t66;
}
m152 = m147;
m150 = m143;
m151 = m146;
}
m157 = m152;
m155 = m150;
m156 = m151;
}
m163 = m157;
m161 = m155;
m162 = m156;
}
f32 t69 = m163 * -0.0f;
f32 t70 = m161 + t69;
u32 t71 = __builtin_bit_cast(u32, t70);
f32 m186;
f32 m187;
v4f m188;
v4f m185;
if ((u32)(0x7F800000u & (u32)~t71) == 0) {
m186 = 0.0f;
m187 = 0.0f;
m188 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m185 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
} else {
f32 t72 = m161 * -0.0f;
f32 t73 = __builtin_elementwise_fma(vgetq_lane_f32(m162, 0), 0.0f, t72);
u32 t74 = __builtin_bit_cast(u32, t73);
f32 m180;
f32 m181;
v4f m182;
v4f m179;
if ((u32)(0x7F800000u & (u32)~t74) == 0) {
m180 = 0.0f;
m181 = 0.0f;
m182 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m179 = vsetq_lane_f32(t73, vdupq_n_f32(0), 0);
} else {
f32 t75 = __builtin_elementwise_fma(m163, 0.0f, -(vgetq_lane_f32(m162, 0)));
u32 t76 = __builtin_bit_cast(u32, t75);
f32 m174;
f32 m175;
v4f m177;
v4f m173;
if ((u32)(0x7F800000u & (u32)~t76) == 0) {
m174 = 0.0f;
m175 = 0.0f;
m177 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m173 = vsetq_lane_f32(t73, vdupq_n_f32(0), 0);
} else {
f32 t77 = t73 * t73;
f32 t78 = __builtin_elementwise_fma(t70, t70, t77);
f32 v82 = At<f32>(G_71013BE960, 0);
f32 t79 = __builtin_elementwise_fma(t75, t75, t78);
f32 m167;
f32 m168;
v4f m171;
v4f m166;
if (!(t79 >= v82)) {
m167 = 0.0f;
m168 = 0.0f;
m171 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m166 = vsetq_lane_f32(t73, vdupq_n_f32(0), 0);
} else {
v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 1);
f64 t81 = __builtin_bit_cast(f64, (u64)t76);
v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
v4f t83 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t80), 1));
v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t85 = vcombine_f32(vget_low_f32(vaddq_f32(t84, t82)), vdup_n_f32(0));
v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
v4f t87 = vcombine_f32(vrsqrte_f32(vget_low_f32(t86)), vdup_n_f32(0));
v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t91)), vdup_n_f32(0));
v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
v4f t94 = vmulxq_laneq_f32(t83, t93, 0);
f32 t95 = vgetq_lane_f32(t94, 2);
f32 t96 = vgetq_lane_f32(t94, 1);
m167 = t96;
m168 = t95;
m171 = t94;
m166 = t90;
}
m174 = m167;
m175 = m168;
m177 = m171;
m173 = m166;
}
m180 = m174;
m181 = m175;
m182 = m177;
m179 = m173;
}
m186 = m180;
m187 = m181;
m188 = m182;
m185 = m179;
}
f32 t97 = -(m186 * m161);
f32 t98 = __builtin_elementwise_fma(m163, m187, t97);
At<f32>(frame, 0x9C) = m163;
At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(m162), 0);
At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(m162), 1);
u32 t99 = __builtin_bit_cast(u32, t98);
v4f m203;
v4f m200;
v4f m197;
v4f m201;
f32 m204;
f32 m202;
if ((u32)(0x7F800000u & (u32)~t99) == 0) {
m197 = m185;  // warm 1
goto tail16;  // warm 1
}
{
f32 t100 = -(m187 * vgetq_lane_f32(m162, 0));
f32 t101 = __builtin_elementwise_fma(m161, vgetq_lane_f32(m188, 0), t100);
u32 t102 = __builtin_bit_cast(u32, t101);
if ((u32)(0x7F800000u & (u32)~t102) == 0) {
m197 = vsetq_lane_f32(t101, vdupq_n_f32(0), 0);  // warm 1
goto tail16;  // warm 1
}
f32 t103 = -(vgetq_lane_f32(m188, 0) * m163);
f32 t104 = __builtin_elementwise_fma(vgetq_lane_f32(m162, 0), m186, t103);
u32 t105 = __builtin_bit_cast(u32, t104);
if ((u32)(0x7F800000u & (u32)~t105) == 0) {
m197 = vsetq_lane_f32(t101, vdupq_n_f32(0), 0);  // warm 1
goto tail16;  // warm 1
}
f32 t106 = t101 * t101;
f32 t107 = __builtin_elementwise_fma(t98, t98, t106);
f32 v83 = At<f32>(G_71013BE960, 0);
f32 t108 = __builtin_elementwise_fma(t104, t104, t107);
v4f m195;
v4f m190;
v4f m191;
f32 m196;
f32 m192;
if (!(t108 >= v83)) {
m195 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m190 = vsetq_lane_f32(t98, vdupq_n_f32(0), 0);
m191 = vsetq_lane_f32(t101, vdupq_n_f32(0), 0);
m196 = 0.0f;
m192 = 0.0f;
} else {
v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 1);
f64 t110 = __builtin_bit_cast(f64, (u64)t105);
v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
v4f t112 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t109), 1));
v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t114 = vcombine_f32(vget_low_f32(vaddq_f32(t113, t111)), vdup_n_f32(0));
v4f t115 = vcombine_f32(vpadd_f32(vget_low_f32(t114), vget_low_f32(t114)), vdup_n_f32(0));
v4f t116 = vcombine_f32(vrsqrte_f32(vget_low_f32(t115)), vdup_n_f32(0));
v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
v4f t118 = vcombine_f32(vrsqrts_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t115), vget_low_f32(t120)), vdup_n_f32(0));
v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
v4f t123 = vmulxq_laneq_f32(t112, t122, 0);
f32 t124 = vgetq_lane_f32(t123, 2);
f32 t125 = vgetq_lane_f32(t123, 1);
m195 = t123;
m190 = t122;
m191 = t119;
m196 = t125;
m192 = t124;
}
m203 = m195;
m200 = m190;
m201 = m191;
m204 = m196;
m202 = m192;
goto tail18;
}
tail16:;
{
m203 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m200 = vsetq_lane_f32(t98, vdupq_n_f32(0), 0);
m201 = m197;
m204 = 0.0f;
m202 = 0.0f;
}
tail18:;
u64 v84 = At<u64>(a1, 0x6F0268);
u64 v85 = At<u64>((void*)v84, 0x20);
void* m228;
v4f m221;
v4f m226;
v4f m220;
v4f m225;
u64 m222;
u64 m227;
if (v85 == 0) {
m221 = m188;
m220 = m203;
m222 = m135;
goto tail19;
}
{
u64 v86 = At<u64>((void*)v85, 0xF0);
u64 v87 = (u64)(s32)At<u32>((void*)v85, 0xE8);
u64 m209;
u64 m214;
if ((u32)v87 == 0) {
m209 = v86;
goto tail20;
}
{
u64 t126 = (u64)(v87 << 2);
u64 l12 = v86;
u64 l13 = t126;
for (;;) {
u32 v88 = At<u32>((void*)l12, 0x0);
if (v88 == 0xA6893ABu) {
m209 = l12;
goto tail20;
} else {
u64 t127 = (u64)(l13 - 0x4ull);
if (l13 != 0x4ull) {
u64 nl12 = (u64)((u64)l12 + 0x4);
u64 nl13 = t127;
l12 = nl12;
l13 = nl13;
continue;
} else {
break;
}
}
}
m214 = (u64)(u64)G_71013CE3C0;
goto tail21;
}
tail20:;
{
u64 t128 = (u64)(v86 + (v87 << 2));
u64 m210;
if (m209 == t128) {
m210 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v89 = At<u64>((void*)v85, 0xB0);
u64 t129 = (u64)(m209 - v86);
u64 t130 = (u64)(v89 + t129);
m210 = t130;
}
m214 = m210;
}
tail21:;
u32 v90 = At<u32>((void*)m214, 0x0);
if ((u32)(v90 + 0x1u) == 0) {
m221 = m188;
m220 = m203;
m222 = m135;
goto tail19;
}
u64 t131 = (u64)((u64)v90 & 0x1FFFFull);
u64 t133 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t131];
u64 v91 = At<u64>((void*)t133, 0x0);
if (v91 == 0) {
m221 = m188;
m220 = m203;
m222 = m135;
goto tail19;
}
u32 v92 = At<u32>((void*)v91, 0x18);
if (v92 != v90) {
m221 = m188;
m220 = m203;
m222 = m135;
goto tail19;
}
u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
u32 t134 = (u32)(v93 & 0x6u);
if (t134 != 0x2u) {
m221 = m188;
m220 = m203;
m222 = m135;
goto tail19;
}
u64 v94 = At<u64>((void*)v91, 0x0);
u64 v95 = At<u64>((void*)v94, 0x10);
At<u64>(frame, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(m203), 0);
At<u64>(frame, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(m203), 1);
At<u64>(frame, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(m188), 0);
At<u64>(frame, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(m188), 1);
u64 r6 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v95)(v91, vgetq_lane_f32(m200, 0), vgetq_lane_f32(m201, 0), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(m203, 0), m163, vgetq_lane_f32(m188, 0));
u64 v96 = At<u64>(frame, 0xC0);
u64 v97 = At<u64>(frame, 0xC8);
u64 v98 = At<u64>(frame, 0xD0);
u64 v99 = At<u64>(frame, 0xD8);
if ((u32)r6 != 0xA6893ABu) {
m221 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99)));
m220 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97)));
m222 = r6;
goto tail19;
}
u32 v100 = (u32)At<u8>((void*)v91, 0x5BA);
if (v100 == 0) {
m221 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99)));
m220 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97)));
m222 = r6;
goto tail19;
}
u64 v101 = self->mUnk30;
m228 = (u8*)v101 + 0x58;
m226 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99)));
m225 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97)));
m227 = r6;
goto tail23;
}
tail19:;
{
u64 v102 = self->mUnk30;
m228 = (u8*)v102 + 0x64;
m226 = m221;
m225 = m220;
m227 = m222;
}
tail23:;
f32 v103 = At<f32>((void*)m228, 0x0);
At<f32>(frame, 0xE0) = vgetq_lane_f32(m226, 0);
At<f32>(frame, 0xE4) = vgetq_lane_f32(m225, 0);
At<f32>(frame, 0x7C) = m161;
u64 v104 = At<u64>(frame, 0xA0);
u64 v105 = At<u64>(frame, 0xA8);
f32 v106 = At<f32>(frame, 0x9C);
f32 t135 = __builtin_bit_cast(f32, (u32)v104) * v103;
f32 v107 = At<f32>((void*)v73, 0xC);
f32 v108 = At<f32>((void*)v73, 0x1C);
f32 v109 = At<f32>((void*)v73, 0x2C);
f32 t136 = v106 * v103;
f32 t137 = m161 * v103;
At<f32>(frame, 0xF0) = m186;
At<f32>(frame, 0xF4) = m204;
At<f32>(frame, 0x104) = m202;
At<f32>(frame, 0xF8) = v106;
At<f32>(frame, 0x108) = m161;
f32 t138 = t135 + v107;
f32 t139 = t136 + v108;
f32 t140 = t137 + v109;
u64 v110 = (u64)(s32)self->mUnkC8;
At<f32>(frame, 0xFC) = t139;
At<f32>(frame, 0x100) = m187;
At<u32>(frame, 0xE8) = (u32)v104;
At<f32>(frame, 0xEC) = t138;
At<f32>(frame, 0x10C) = t140;
if (!((u32)v110 == 0)) {
At<void*>(frame, 0x80) = (u8*)self + 0x1A0;
u64 t141 = (u64)((u64)(s64)(s32)(u32)v110 * (u64)(s64)(s32)0x68u);
f32 m233;
u64 m234;
f32 l14 = t140;
u64 l15 = m227;
u64 l16 = 0x0;
for (;;) {
u64 t142 = (u64)((u64)(u64)self + l16);
u32 v111 = At<u32>((void*)t142, 0xCC);
f32 m231;
u64 m232;
if (v111 != 0x4u) {
m231 = l14;
m232 = l15;
} else {
f32 v112 = At<f32>((void*)t142, 0x11C);
u32 v113 = (u32)At<u8>((void*)t142, 0x12C);
f32 m229;
u64 m230;
if (v113 != 0) {
goto tail24;
}
{
if (!(!(v112 > 0.0f))) {
goto tail24;
}
m229 = v112;
m230 = l15;
goto tail25;
}
tail24:;
{
f32 t143 = v112 - f0;
At<f32>((void*)t142, 0x11C) = t143;
u64 r7 = Fn_OwnerB49CE8_OnMsg(self, a1, (u8*)t142 + 0xCC);
f32 v114 = At<f32>((void*)t142, 0x11C);
if (!(!(v114 <= 0.0f))) {
At<u8>((void*)t142, 0x12D) = 0x1;
}
m229 = v114;
m230 = r7;
}
tail25:;
m231 = m229;
m232 = m230;
}
if (t141 != (u64)((u64)l16 + 0x68)) {
f32 nl14 = m231;
u64 nl15 = m232;
u64 nl16 = (u64)((u64)l16 + 0x68);
l14 = nl14;
l15 = nl15;
l16 = nl16;
continue;
} else {
m233 = m231;
m234 = m232;
break;
}
}
u64 v115 = (u64)(s32)self->mUnkC8;
if (!((u32)v115 == 0)) {
u64 v116 = At<u64>(frame, 0xB8);
u32 v117 = self->mUnkCC;
At<void*>(frame, 0x70) = (u8*)self + 0x22C;
u64 t144 = (u64)(v116 + (u64)(s64)(s32)(u32)v115 * (u64)(s64)(s32)0x68u);
At<void*>(frame, 0xB0) = (u8*)a1 + 0x570160;
At<u64>(frame, 0xD0) = t144;
At<void*>(frame, 0x30) = (frame + 0x320);
At<void*>(frame, 0x38) = (frame + 0x11C);
u32 t145 = (u32)(v117 - 0x1u);
At<u32>(frame, 0xC0) = t145;
At<void*>(frame, 0x20) = (frame + 0x5F8);
At<void*>(frame, 0x28) = (frame + 0x5C0);
At<void*>(frame, 0x88) = (frame + 0x7C0);
At<void*>(frame, 0x90) = (frame + 0x5BC);
At<void*>(frame, 0x58) = (frame + 0x374);
At<void*>(frame, 0x60) = (frame + 0x578);
u64 t146 = (u64)((u64)(u64)((frame + 0x5B0)) | 0x4ull);
At<u64>(frame, 0x18) = t146;
u64 t147 = (u64)((u64)(u64)((frame + 0x590)) | 0x4ull);
At<u64>(frame, 0x40) = t147;
f32 l17 = m233;
v4f l18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
f32 l19 = m161;
v4f l20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
u64 l21 = m234;
u64 l22 = 0x0;
u64 l23 = 0x28;
u64 l24 = v116;
u64 l25 = (u64)((u64)a1 + 0x6F0260);
u64 l26 = (u64)((u64)a1 + 0x570160);
u64 l27 = 0x83CC17AA;
for (;;) {
f32 v118 = At<f32>((void*)l24, 0x4);
f32 t148 = v118 + f0;
At<f32>((void*)l24, 0x4) = t148;
f32 v119 = At<f32>((void*)l24, 0xC);
f32 t149 = v119 - f0;
f32 t150 = (t149 >= 0.0f) ? t149 : vgetq_lane_f32(l18, 0);
At<f32>((void*)l24, 0xC) = t150;
u64 m2644;
u64 m2657;
u64 m2646;
u64 m2659;
u64 m2647;
u64 m2660;
u64 m2645;
u64 m2658;
u64 m2686;
u64 m2674;
u64 m2676;
u64 m2675;
u64 m2726;
u64 m2736;
u32 m2758;
u64 m2682;
u64 m2714;
u64 m2733;
u64 m2761;
u64 m2791;
u64 m2792;
u64 m2816;
u64 m2681;
u64 m2713;
u64 m2732;
u64 m2760;
u64 m2787;
u64 m2817;
u64 m2834;
u64 m2642;
u64 m2655;
u64 m2678;
u64 m2710;
u64 m2729;
u64 m2757;
u64 m2784;
u64 m2814;
u64 m2832;
v4f m2639;
v4f m2652;
v4f m2667;
v4f m2702;
v4f m2721;
v4f m2750;
v4f m2775;
v4f m2807;
v4f m2829;
f32 m2640;
f32 m2653;
f32 m2668;
f32 m2703;
f32 m2722;
f32 m2751;
f32 m2776;
f32 m2808;
f32 m2830;
v4f m2641;
v4f m2654;
v4f m2671;
v4f m2706;
v4f m2725;
v4f m2754;
v4f m2779;
v4f m2811;
v4f m2831;
u64 m2788;
u64 m2818;
u64 m2835;
u64 m2683;
u64 m2715;
u64 m2734;
u64 m2762;
u64 m2789;
u64 m2819;
u64 m2836;
u64 m2684;
u64 m2716;
u64 m2735;
u64 m2763;
u64 m2790;
u64 m2820;
u64 m2837;
if ((u32)l22 == 0) {
u64 v120 = self->mUnk30;
f32 v121 = At<f32>((void*)v120, 0x80);
f32 t151 = (v121 >= 0.0f) ? v121 : vgetq_lane_f32(l18, 0);
f32 t152 = t150 - t151;
f32 t153 = (t152 >= 0.0f) ? t151 : t150;
At<f32>((void*)l24, 0xC) = t153;
Fn_Init126A1D0(self, a1, l24, f0);
u32 v122 = At<u32>(frame, 0xC0);
if (!(v122 > 0x4u)) {
u32 v123 = At<u32>(frame, 0xC0);
if (!(v123 < 0x2u)) {
u64 v124 = At<u64>(frame, 0xB8);
u32 v125 = At<u32>((void*)v124, 0x0);
u32 t154 = (u32)(v125 - 0x3u);
if (!(t154 < 0x3u)) {
u64 v126 = At<u64>(frame, 0x70);
At<u32>((void*)v126, 0x0) = 0x0;
}
}
}
u32 v127 = (u32)At<u8>((void*)l24, 0x49);
u32 v128 = (u32)self->mUnk24C;
u32 t155 = (u32)(v127 | v128);
u32 m375;
u64 m371;
u64 m373;
u64 m372;
u64 m374;
u64 m392;
u64 m393;
u64 m387;
u64 m386;
u64 m422;
u64 m424;
u64 m391;
u64 m415;
u64 m426;
u64 m447;
u64 m480;
if (t155 != 0) {
m371 = l23;
m372 = l26;
goto tail35;
}
{
u32 v129 = At<u32>((void*)l24, 0x0);
void* m252;
u64 m248;
u32 m251;
u64 m288;
u64 m287;
u64 m285;
u64 m314;
u64 m318;
u64 m326;
u64 m328;
u64 m329;
u64 m324;
f32 m321;
f32 m322;
f32 m323;
u64 m317;
u64 m327;
u64 m354;
u64 m361;
void* m366;
u64 m365;
u64 m369;
if (v129 == 0) {
goto tail41;
}
{
if (v129 == 0x6u) {
goto tail52;
}
{
if (v129 != 0x7u) {
m375 = v129;
m373 = l23;
m374 = l26;
goto tail36;
}
f32 v130 = At<f32>((void*)l24, 0xC);
if (!(!(v130 <= 0.0f))) {
goto tail52;
}
goto tail54;
}
tail52:;
{
At<u64>((void*)l24, 0x0) = 0x0;
At<u32>((void*)l24, 0x4C) = 0x0;
At<u8>((void*)l24, 0x48) = 0x0;
goto tail41;
}
tail54:;
goto tail55;
}
tail41:;
{
u64 v131 = At<u64>((void*)l25, 0x0);
u64 v132 = At<u64>((void*)v131, 0x0);
u64 v133 = At<u64>((void*)v131, 0x8);
__atomic_add_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m245;
if (v132 == 0) {
m245 = 0x0;  // warm 1
} else {
u64 t160 = (u64)((u8*)v132) + 0x3ED3ull;
u32 v134 = (u32)At<u8>((void*)t160, 0x0);
u32 t161 = (u32)((v134 != 0x0u) ? 1 : 0);
m245 = t161;
}
m252 = (u8*)v133 + 0x8;
m248 = v133;
m251 = m245;
goto tail42;
}
tail42:;
{
u32 m255;
u32 t163 = __atomic_sub_fetch((u32*)((u8*)m252), 0x1u, __ATOMIC_ACQ_REL);
m255 = t163;
if ((s32)m255 <= (s32)0x0u) {
u64 v135 = At<u64>((void*)m248, 0x0);  // warm 1
u64 v136 = At<u64>((void*)v135, 0x8);  // warm 1
((void (*)(u64, f32))v136)(m248, JUNK_S(0));  // warm 1
if (m251 != 0) {  // warm 1
goto tail43;  // warm 1
}
} else {
if (!(m251 == 0)) {
goto tail43;
}
}
m371 = l23;
m372 = l26;
goto tail35;
}
tail43:;
{
u64 v137 = At<u64>((void*)l25, 0xA0);
if (v137 == 0) {
goto tail44;
}
u32 v138 = At<u32>((void*)v137, 0x70);
if (!((u32)(v138 + 0x1u) != 0)) {
goto tail44;
}
m371 = l23;
m372 = l26;
goto tail35;
}
tail44:;
{
u64 v139 = self->mUnk220;
u64 v140 = (u64)(s32)self->mUnk218;
if ((u32)v140 == 0) {
m288 = v140;
m287 = v139;
m285 = v139;
goto tail45;
}
u64 t166 = (u64)(v140 + (v140 << 2));
u64 t167 = (u64)(t166 << 2);
u64 l28 = v139;
u64 l29 = t167;
for (;;) {
u32 v141 = (u32)At<u8>((void*)l28, 0x0);
if (v141 != 0) {
m288 = v140;
m287 = v139;
m285 = l28;
goto tail45;
} else {
u64 t168 = (u64)(l29 - 0x14ull);
if (l29 != 0x14ull) {
u64 nl28 = (u64)((u64)l28 + 0x14);
u64 nl29 = t168;
l28 = nl28;
l29 = nl29;
continue;
} else {
break;
}
}
}
m371 = l23;
m372 = l26;
goto tail35;
}
tail45:;
{
u64 t169 = (u64)(m287 + (u64)(s64)(s32)(u32)m288 * (u64)(s64)(s32)0x14u);
if (!(m285 == t169)) {
u64 v142 = At<u64>(frame, 0x70);
new ((frame + 0x5B0)) Result(Fn_71008D3624(self, a1, v142));
u32 v143 = At<u32>(frame, 0x5B0);
if (((v143 >> 31) & 1) != 0) {
f32 v144 = At<f32>((void*)l24, 0x10);
f32 t170 = v144 + v144;
u64 v145 = self->mUnk30;
f32 v146 = At<f32>((void*)v145, 0x84);
At<u32>((void*)l24, 0x0) = 0x7;
f32 t171 = t170 - v146;
f32 t172 = (t171 >= 0.0f) ? v146 : t170;
At<f32>((void*)l24, 0xC) = t172;
At<f32>((void*)l24, 0x10) = t172;
u64 v147 = self->mUnk30;
f32 v148 = At<f32>((void*)v147, 0x80);
f32 t173 = (v148 >= 0.0f) ? v148 : vgetq_lane_f32(l18, 0);
f32 t174 = t172 - t173;
f32 t175 = (t174 >= 0.0f) ? t173 : t172;
At<f32>((void*)l24, 0xC) = t175;
if (!(!(t175 <= 0.0f))) {
At<u64>((void*)l24, 0x0) = 0x0;
At<u32>((void*)l24, 0x4C) = 0x0;
m366 = (u8*)l24 + 0x48;
m365 = l26;
goto tail50;
}
} else {
At<u32>((void*)l24, 0xC) = 0x0;
u64 v149 = self->mUnk30;
f32 v150 = At<f32>((void*)v149, 0x7C);
f32 t176 = v150 * 0.5f;
At<f32>((void*)l24, 0x10) = t176;
u32 v151 = self->mUnkA8;
if (!((s32)v143 >= (s32)v151)) {
u32 v152 = At<u32>(frame, 0x5B8);
At<u32>((void*)l24, 0x8) = v143;
At<u32>((void*)l24, 0x58) = v152;
u32 v153 = self->mUnkA8;
if (!((s32)v153 <= (s32)v143)) {
u64 v154 = self->mUnkB0;
if (!(v154 == 0)) {
u64 t177 = (u64)(v154 + (u64)(u64)(u32)v143 * (u64)(u64)(u32)0x28u);
u32 v155 = At<u32>((void*)t177, 0x8);
if (!((u32)(v155 + 0x1u) == 0)) {
u64 t178 = (u64)((u64)v155 & 0x1FFFFull);
u64 t180 = (u64)&((Elem10*)((u8*)l26))[t178];
u64 v156 = At<u64>((void*)t180, 0x0);
if (!(v156 == 0)) {
u32 v157 = At<u32>((void*)v156, 0x18);
if (!(v157 != v155)) {
u32 v158 = (u32)At<u8>((void*)v156, 0x1C);
u32 t181 = (u32)(v158 & 0x6u);
if (!(t181 != 0x2u)) {
u64 v159 = At<u64>((void*)v156, 0x0);
u64 v160 = At<u64>((void*)v159, 0x10);
u32 r11 = ((u32 (*)(u64, f32, f32))v160)(v156, t176, 0.5f);
if (!(r11 != (u32)l27)) {
u64 v161 = At<u64>(frame, 0x90);
Fn_memcpy((u64)((u64)l24 + 0x14), v161, 0x30);
u64 v162 = At<u64>((void*)v156, 0x20);
f32 v163 = At<f32>(frame, 0x5BC);
u64 v164 = At<u64>((void*)v162, 0x38);
f32 v165 = At<f32>((void*)v164, 0x0);
f32 t182 = __builtin_fabsf(v163 - v165);
if (!(t182 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v166 = At<f32>(frame, 0x5C0);
f32 v167 = At<f32>((void*)v164, 0x4);
f32 t183 = __builtin_fabsf(v166 - v167);
if (!(t183 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v168 = At<f32>(frame, 0x5C4);
f32 v169 = At<f32>((void*)v164, 0x8);
f32 t184 = __builtin_fabsf(v168 - v169);
if (!(t184 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v170 = At<f32>(frame, 0x5C8);
f32 v171 = At<f32>((void*)v164, 0xC);
f32 t185 = __builtin_fabsf(v170 - v171);
if (!(t185 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v172 = At<f32>(frame, 0x5CC);
f32 v173 = At<f32>((void*)v164, 0x10);
f32 t186 = __builtin_fabsf(v172 - v173);
if (!(t186 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v174 = At<f32>(frame, 0x5D0);
f32 v175 = At<f32>((void*)v164, 0x14);
f32 t187 = __builtin_fabsf(v174 - v175);
if (!(t187 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v176 = At<f32>(frame, 0x5D4);
f32 v177 = At<f32>((void*)v164, 0x18);
f32 t188 = __builtin_fabsf(v176 - v177);
if (!(t188 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v178 = At<f32>(frame, 0x5D8);
f32 v179 = At<f32>((void*)v164, 0x1C);
f32 t189 = __builtin_fabsf(v178 - v179);
if (!(t189 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v180 = At<f32>(frame, 0x5DC);
f32 v181 = At<f32>((void*)v164, 0x20);
f32 t190 = __builtin_fabsf(v180 - v181);
if (!(t190 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v182 = At<f32>(frame, 0x5E0);
f32 v183 = At<f32>((void*)v164, 0x24);
f32 t191 = __builtin_fabsf(v182 - v183);
if (!(t191 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v184 = At<f32>(frame, 0x5E4);
f32 v185 = At<f32>((void*)v164, 0x28);
f32 t192 = __builtin_fabsf(v184 - v185);
if (!(t192 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
f32 v186 = At<f32>(frame, 0x5E8);
f32 v187 = At<f32>((void*)v164, 0x2C);
f32 t193 = __builtin_fabsf(v186 - v187);
if (!(t193 < vgetq_lane_f32(l20, 0))) {
m314 = v164;
m318 = v162;
m317 = v156;
goto tail46;
}
m354 = v156;
goto tail48;
}
}
}
}
}
}
}
}
}
m369 = l26;
goto tail51;
}
m371 = l23;
m372 = l26;
goto tail35;
}
tail46:;
{
u64 v188 = At<u64>(frame, 0x90);
Fn_memcpy(m314, v188, 0x30);
f32 v189 = At<f32>(frame, 0x5C8);
f32 v190 = At<f32>(frame, 0x5D8);
f32 v191 = At<f32>(frame, 0x5E8);
u64 v192 = At<u64>((void*)m318, 0x38);
At<f32>((void*)v192, 0x3C) = v189;
At<f32>((void*)v192, 0x40) = v190;
At<f32>((void*)v192, 0x44) = v191;
u64 v193 = At<u64>((void*)m318, 0x178);
if (!(v193 == 0)) {
f32 l30 = v189;
f32 l31 = v190;
f32 l32 = v191;
u64 l33 = v193;
for (;;) {
u64 v194 = At<u64>((void*)l33, 0x18);
u64 v195 = At<u64>((void*)l33, 0x20);
u64 v196 = At<u64>((void*)l33, 0x28);
u64 t194 = (u64)(v194 + (u64)((s64)v196 >> 1));
u64 m319;
if ((((u32)v196 >> 0) & 1) == 0) {
m319 = v195;
} else {
u64 v197 = At<u64>((void*)t194, 0x0);
u64 t195 = (u64)((u8*)v197) + v195;
u64 v198 = At<u64>((void*)t195, 0x0);
m319 = v198;
}
m326 = l33;
m328 = m318;
m329 = m319;
m324 = t194;
m321 = l30;
m322 = l31;
m323 = l32;
m327 = m317;
goto tail47;
}
}
m354 = m317;
goto tail48;
}
tail47:;
{
u64 v199 = At<u64>((void*)m326, 0x10);
Floats3f r14 = ((Floats3f (*)(u64, u64, f32, f32, f32))m329)(m324, m328, m321, m322, m323);
if (v199 != 0) {
f32 l34 = r14.f0;
f32 l35 = r14.f1;
f32 l36 = r14.f2;
u64 l37 = v199;
for (;;) {
u64 v200 = At<u64>((void*)l37, 0x18);
u64 v201 = At<u64>((void*)l37, 0x20);
u64 v202 = At<u64>((void*)l37, 0x28);
u64 t196 = (u64)(v200 + (u64)((s64)v202 >> 1));
u64 m331;
if ((((u32)v202 >> 0) & 1) == 0) {
m331 = v201;
} else {
u64 v203 = At<u64>((void*)t196, 0x0);
u64 t197 = (u64)((u8*)v203) + v201;
u64 v204 = At<u64>((void*)t197, 0x0);
m331 = v204;
}
u64 v205 = At<u64>((void*)l37, 0x10);
Floats3f r15 = ((Floats3f (*)(u64, u64))m331)(t196, m328);
if (v205 != 0) {
f32 nl34 = r15.f0;
f32 nl35 = r15.f1;
f32 nl36 = r15.f2;
u64 nl37 = v205;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
continue;
} else {
break;
}
}
}
m354 = m327;
goto tail48;
}
tail48:;
{
u32 v206 = (u32)At<u8>((void*)m354, 0x1C);
u32 t198 = (u32)(v206 & 0xF8u);
if (!(t198 != 0xD8u)) {
u64 v207 = At<u64>((void*)m354, 0x30);
u64 v208 = At<u64>((void*)l25, 0x0);
Fn_71007E9150(v208, a1, (u8*)v207 + 0x8, 0x1);
}
m361 = m354;
goto tail49;
}
tail49:;
{
u32 v209 = At<u32>((void*)m361, 0x38);
u32 t199 = (u32)(v209 + 0x1u);
u64 v210 = At<u64>(frame, 0xB0);
At<u32>((void*)m361, 0x38) = t199;
At<u32>((void*)l24, 0x4C) = 0x0;
At<u8>((void*)l24, 0x48) = 0x0;
At<u8>((void*)l24, 0x54) = 0x0;
At<u64>((void*)l24, 0x0) = 0x3;
m366 = (u8*)l24 + 0x60;
m365 = v210;
goto tail50;
}
tail50:;
{
At<u8>((void*)m366, 0x0) = 0x0;
m369 = m365;
goto tail51;
}
tail51:;
{
m371 = 0x28;
m372 = m369;
goto tail35;
}
tail55:;
m480 = l26;
goto tail70;
}
tail35:;
{
u32 v211 = At<u32>((void*)l24, 0x0);
m375 = v211;
m373 = m371;
m374 = m372;
goto tail36;
}
tail36:;
{
if (!(m375 != 0x3u)) {
u32 v212 = At<u32>((void*)l24, 0x8);
if (((v212 >> 31) & 1) != 0) {
m2644 = l24;
m2646 = m374;
m2647 = l27;
m2645 = l25;
m2642 = l22;
m2639 = l18;
m2640 = l19;
m2641 = l20;
goto tail26;
}
u32 v213 = self->mUnkA8;
if ((s32)v212 >= (s32)v213) {
m2644 = l24;
m2646 = m374;
m2647 = l27;
m2645 = l25;
m2642 = l22;
m2639 = l18;
m2640 = l19;
m2641 = l20;
goto tail26;
}
u64 v214 = self->mUnkB0;
if (!(v214 == 0)) {
u64 t200 = (u64)(v214 + (u64)(u64)(u32)v212 * (u64)(u64)(u32)(u32)m373);
u32 v215 = At<u32>((void*)t200, 0x8);
if (!((u32)(v215 + 0x1u) == 0)) {
u64 t201 = (u64)((u64)v215 & 0x1FFFFull);
u64 t203 = (u64)&((Elem10*)((u8*)m374))[t201];
u64 v216 = At<u64>((void*)t203, 0x0);
if (!(v216 == 0)) {
u32 v217 = At<u32>((void*)v216, 0x18);
if (!(v217 != v215)) {
u32 v218 = (u32)At<u8>((void*)v216, 0x1C);
u32 t204 = (u32)(v218 & 0x6u);
if (!(t204 != 0x2u)) {
u64 v219 = At<u64>((void*)v216, 0x0);
u64 v220 = At<u64>((void*)v219, 0x10);
u32 r17 = ((u32 (*)(u64, f32, f32, f32))v220)(v216, JUNK_S(0), JUNK_S(1), JUNK_S(2));
if (!(r17 != (u32)l27)) {
u64 v221 = At<u64>((void*)l25, 0x0);
u64 v222 = At<u64>((void*)v221, 0x30);
u64 v223 = At<u64>((void*)v221, 0x38);
if (v222 == v223) {
m415 = m374;
goto tail38;
}
u64 v224 = At<u64>((void*)v216, 0x30);
u64 v225 = At<u64>((void*)v224, 0x8);
u64 m376;
u64 m379;
u64 l38 = v222;
for (;;) {
u64 v226 = At<u64>((void*)l38, 0x10);
u64 v227 = At<u64>((void*)v226, 0x10);
if (v227 == v225) {
u64 v228 = At<u64>((void*)v226, 0x18);
u64 v229 = At<u64>((void*)v224, 0x10);
if (v228 != v229) {
m392 = l38;
m393 = v223;
m387 = v225;
m386 = v224;
m391 = m374;
goto tail37;
} else {
u64 v230 = At<u64>((void*)l38, 0x18);
m376 = v230;
m379 = v226;
break;
}
} else {
m392 = l38;
m393 = v223;
m387 = v225;
m386 = v224;
m391 = m374;
goto tail37;
}
}
m422 = m376;
m424 = m379;
m426 = m374;
goto tail39;
}
}
}
}
}
}
}
m480 = m374;
goto tail70;
}
tail37:;
{
u64 v231 = At<u64>((void*)m392, 0x8);
u64 m402;
u64 m405;
if (!(v231 != m393)) {
goto tail74;
}
{
u64 m395;
u64 m398;
u64 l39 = v231;
for (;;) {
u64 v232 = At<u64>((void*)l39, 0x10);
u64 v233 = At<u64>((void*)v232, 0x10);
if (v233 == m387) {
u64 v234 = At<u64>((void*)v232, 0x18);
u64 v235 = At<u64>((void*)m386, 0x10);
if (v234 != v235) {
goto tail75;
} else {
u64 v236 = At<u64>((void*)l39, 0x18);
m395 = v236;
m398 = v232;
break;
}
} else {
goto tail75;
}
tail75:;
{
u64 v237 = At<u64>((void*)l39, 0x8);
if (v237 != m393) {
l39 = v237;
continue;
} else {
goto tail74;
}
}
}
m402 = m395;
m405 = m398;
goto tail77;
}
tail74:;
{
m415 = m391;
goto tail38;
}
tail77:;
m422 = m402;
m424 = m405;
m426 = m391;
goto tail39;
}
tail38:;
{
u64 v238 = At<u64>(G_7101822E08, 0);
m422 = v238;
m424 = 0x0;
m426 = m415;
goto tail39;
}
tail39:;
{
__atomic_add_fetch((u32*)((u8*)m422 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m432;
u32 t210 = __atomic_sub_fetch((u32*)((u8*)m422 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m432 = t210;
if ((s32)m432 <= (s32)0x0u) {
u64 v239 = At<u64>((void*)m422, 0x0);  // warm 1
u64 v240 = At<u64>((void*)v239, 0x8);  // warm 1
((void (*)(u64))v240)(m422);  // warm 1
if (m424 != 0) {  // warm 1
m447 = m426;  // warm 1
goto tail40;  // warm 1
}
} else {
if (!(m424 == 0)) {
m447 = m426;
goto tail40;
}
}
m480 = m426;
goto tail70;
}
tail40:;
{
At<u32>((void*)l24, 0x4C) = 0x0;
At<u8>((void*)l24, 0x48) = 0x0;
At<u64>((void*)l24, 0x0) = 0x4;
u32 v241 = At<u32>((void*)l24, 0x58);
if (!((u32)(v241 + 0x1u) == 0)) {
u64 t213 = (u64)((u64)v241 & 0x1FFFFull);
u64 t215 = (u64)&((Elem10*)((u8*)m447))[t213];
u64 v242 = At<u64>((void*)t215, 0x0);
if (!(v242 == 0)) {
u32 v243 = At<u32>((void*)v242, 0x18);
if (!(v243 != v241)) {
u32 v244 = (u32)At<u8>((void*)v242, 0x1C);
u32 t216 = (u32)(v244 & 0x6u);
if (!(t216 != 0x2u)) {
u64 v245 = At<u64>((void*)v242, 0x0);
u64 v246 = At<u64>((void*)v245, 0x10);
u32 r19 = ((u32 (*)(u64))v246)(v242);
if (!(r19 != 0x12B1B26u)) {
u32 v247 = At<u32>(G_7101A32120, 0);
Fn_CEntityComponent_SendState(v242, (u64)v247, a1);
}
}
}
}
}
m480 = m447;
goto tail70;
}
tail70:;
m2657 = l24;
m2659 = m480;
m2660 = l27;
m2658 = l25;
m2655 = l22;
m2652 = l18;
m2653 = l19;
m2654 = l20;
goto tail27;
} else {
Pair2 p21 = Fn_Init126A1D0(self, a1, l24, f0);
u64 r21 = p21.x;
u64 y21 = p21.y;
u32 v248 = (u32)At<u8>((void*)l24, 0x49);
u32 v249 = (u32)self->mUnk24C;
u32 t217 = (u32)(v248 | v249);
u64 m1982;
u32 m1998;
u64 m1994;
u64 m1984;
u64 m1996;
u64 m1979;
u64 m1992;
u64 m1985;
u64 m1997;
u64 m1983;
u64 m1995;
u64 m2051;
u64 m2036;
u64 m2062;
u64 m2038;
u64 m2053;
u64 m2064;
u64 m2037;
u64 m2052;
u64 m2063;
u64 m2078;
u64 m2089;
u64 m2107;
u64 m2108;
u64 m2103;
u64 m2119;
v4f m1974;
v4f m1988;
v4f m2032;
v4f m2045;
v4f m2059;
v4f m2074;
v4f m2085;
v4f m2098;
v4f m2113;
u32 m2118;
u64 m2140;
u64 m2079;
u64 m2090;
u64 m2104;
u64 m2120;
u64 m2141;
void* m2137;
u32 m2149;
u64 m2150;
u64 m2174;
u64 m2171;
u64 m2151;
u64 m2164;
u64 m2172;
u64 m2183;
u64 m2195;
u64 m2208;
u64 m2209;
u64 m2207;
u64 m2221;
u64 m2240;
u64 m2206;
u64 m2230;
u64 m2220;
u64 m2239;
u64 m2218;
u64 m2237;
u64 m2255;
u64 m2269;
u64 m2253;
u64 m2266;
u64 m2279;
u64 m2268;
u64 m2281;
u64 m2256;
u64 m2282;
u64 m2216;
u64 m2235;
u64 m2251;
u64 m2264;
u64 m2277;
u64 m2322;
u32 m2321;
u64 m2324;
u64 m2081;
u64 m2092;
u64 m2106;
u64 m2122;
u64 m2143;
u64 m2154;
u64 m2167;
u64 m2175;
u64 m2186;
u64 m2198;
u64 m2219;
u64 m2238;
u64 m2254;
u64 m2267;
u64 m2280;
u64 m2325;
u64 m2345;
u64 m2365;
u64 m2391;
u64 m2405;
u64 m2399;
u64 m2342;
u64 m2362;
u64 m2388;
u64 m2402;
u64 m2412;
u64 m2413;
u64 m2416;
u64 m2418;
u64 m2430;
u64 m2433;
u64 m2435;
u64 m2427;
f32 m2422;
f32 m2423;
f32 m2426;
u64 m2419;
u64 m2434;
u64 m2466;
u64 m2152;
u64 m2165;
u64 m2173;
u64 m2184;
u64 m2196;
u64 m2217;
u64 m2236;
u64 m2252;
u64 m2265;
u64 m2278;
u64 m2323;
u64 m2343;
u64 m2363;
u64 m2389;
u64 m2403;
u64 m2417;
u64 m2432;
u64 m2464;
u64 m2478;
u64 m2431;
u64 m2463;
u64 m2475;
u64 m2484;
u64 m2482;
u64 m2491;
u64 m2502;
u64 m2516;
u64 m2523;
u64 m2534;
u32 m2546;
u64 m2542;
u64 m2080;
u64 m2091;
u64 m2105;
u64 m2121;
u64 m2142;
u64 m2518;
u64 m2525;
u64 m2536;
u64 m2544;
u64 m2039;
u64 m2054;
u64 m2065;
u64 m2545;
u64 m2476;
u64 m2483;
u64 m2492;
u64 m2503;
u64 m2517;
u64 m2524;
u64 m2535;
u64 m2543;
u64 m2568;
u64 m2569;
u64 m2560;
u64 m2559;
u64 m2605;
u64 m2608;
u64 m2564;
u64 m2593;
u64 m2609;
u64 m2635;
u64 m2566;
u64 m2595;
u64 m2611;
u64 m2637;
u64 m2567;
u64 m2596;
u64 m2612;
u64 m2638;
u64 m2565;
u64 m2594;
u64 m2610;
u64 m2636;
u64 m1980;
u64 m1993;
u64 m2034;
u64 m2050;
u64 m2061;
u64 m2077;
u64 m2088;
u64 m2102;
u64 m2117;
u64 m2138;
u64 m2148;
u64 m2161;
u64 m2170;
u64 m2181;
u64 m2193;
u64 m2215;
u64 m2234;
u64 m2250;
u64 m2263;
u64 m2276;
u64 m2320;
u64 m2340;
u64 m2360;
u64 m2386;
u64 m2400;
u64 m2414;
u64 m2429;
u64 m2461;
u64 m2473;
u64 m2481;
u64 m2490;
u64 m2501;
u64 m2514;
u64 m2522;
u64 m2533;
u64 m2541;
u64 m2562;
u64 m2591;
u64 m2607;
u64 m2633;
v4f m2125;
v4f m2145;
v4f m2158;
v4f m2168;
v4f m2179;
v4f m2190;
v4f m2202;
v4f m2226;
v4f m2242;
v4f m2257;
v4f m2270;
v4f m2314;
v4f m2334;
v4f m2354;
v4f m2380;
v4f m2394;
v4f m2408;
v4f m2424;
v4f m2455;
v4f m2469;
v4f m2479;
v4f m2487;
v4f m2497;
v4f m2510;
v4f m2520;
v4f m2531;
v4f m2539;
v4f m2553;
v4f m2585;
v4f m2601;
v4f m2627;
f32 m1975;
f32 m1989;
f32 m2033;
f32 m2046;
f32 m2060;
f32 m2075;
f32 m2086;
f32 m2099;
f32 m2114;
f32 m2126;
f32 m2146;
f32 m2159;
f32 m2169;
f32 m2180;
f32 m2191;
f32 m2203;
f32 m2227;
f32 m2243;
f32 m2258;
f32 m2271;
f32 m2315;
f32 m2335;
f32 m2355;
f32 m2381;
f32 m2395;
f32 m2409;
f32 m2425;
f32 m2456;
f32 m2470;
f32 m2480;
f32 m2488;
f32 m2498;
f32 m2511;
f32 m2521;
f32 m2532;
f32 m2540;
f32 m2554;
f32 m2586;
f32 m2602;
f32 m2628;
if (t217 != 0) {
m1982 = l24;
m1984 = l26;
m1979 = y21;
m1985 = l27;
m1983 = l25;
m1974 = l18;
m1980 = l22;
m1975 = l19;
goto tail79;
} else {
u32 v250 = At<u32>((void*)l24, 0x0);
void* m501;
u64 m497;
u32 m500;
u64 m530;
u64 m526;
u64 m527;
u64 m529;
u64 m551;
u64 m566;
u64 m568;
u64 m569;
u64 m588;
u64 m591;
u64 m607;
u64 m618;
u64 m612;
u32 m572;
u32 m592;
u32 m608;
u32 m619;
v4f m563;
v4f m609;
f32 m564;
f32 m583;
f32 m599;
f32 m610;
u64 m565;
u64 m584;
u64 m600;
u64 m611;
u64 m567;
u64 m586;
u64 m602;
u64 m613;
u64 m614;
u64 m570;
u64 m589;
u64 m605;
u64 m616;
u64 m571;
u64 m590;
u64 m606;
u64 m617;
u64 m644;
u64 m664;
u64 m647;
u64 m660;
u64 m673;
u64 m657;
u64 m670;
u64 m651;
u64 m677;
u64 m641;
u64 m655;
u64 m668;
u64 m702;
u64 m705;
u64 m706;
u64 m718;
u64 m715;
u64 m726;
u64 m729;
u64 m719;
u64 m730;
u64 m700;
u64 m713;
u64 m724;
u64 m774;
u64 m762;
u64 m771;
u64 m780;
u64 m789;
u64 m795;
u64 m793;
u64 m790;
u64 m800;
u32 m806;
u64 m815;
u64 m784;
u64 m826;
u64 m811;
u64 m822;
u64 m649;
u64 m662;
u64 m675;
u64 m704;
u64 m717;
u64 m728;
u64 m764;
u64 m773;
u64 m783;
u64 m792;
u64 m803;
u64 m814;
u64 m825;
u64 m847;
u64 m856;
u32 m886;
u32 m904;
u32 m885;
u32 m903;
u64 m913;
u64 m916;
u64 m912;
u64 m951;
u64 m952;
u64 m950;
u64 m964;
u64 m982;
u64 m949;
u64 m972;
u64 m962;
u64 m980;
u64 m963;
u64 m981;
u64 m997;
u64 m1011;
u64 m998;
u64 m1010;
u64 m1022;
u64 m1009;
u64 m1021;
u64 m999;
u64 m1023;
u64 m866;
u64 m878;
u64 m888;
u64 m906;
u64 m915;
u64 m929;
u64 m941;
u64 m961;
u64 m979;
u64 m996;
u64 m1008;
u64 m1020;
u64 m1067;
u64 m1080;
u64 m1072;
u64 m1073;
u64 m1079;
u64 m1103;
u64 m936;
u64 m948;
u64 m971;
u64 m988;
u64 m1002;
u64 m1014;
u64 m1063;
u64 m1071;
u64 m1083;
u64 m1095;
u64 m1068;
u64 m1078;
u64 m1090;
u64 m1102;
u64 m1112;
u64 m1120;
u64 m1129;
u64 m1121;
u64 m1130;
u64 m1143;
u64 m1134;
u64 m1141;
u64 m1138;
u64 m1157;
u64 m1171;
u64 m1154;
u64 m1166;
u64 m1178;
u64 m1169;
u64 m1181;
u64 m1159;
u64 m1183;
u64 m1142;
u64 m1158;
u64 m1170;
u64 m1182;
u64 m1225;
u64 m1238;
u64 m1222;
u64 m1234;
u64 m1246;
u64 m1237;
u64 m1249;
u64 m1226;
u64 m1250;
u64 m1278;
u64 m1288;
u64 m1297;
u64 m1312;
u64 m1327;
u64 m1313;
u64 m1326;
u64 m1339;
u64 m1325;
u64 m1338;
u64 m1314;
u64 m1340;
u64 m1368;
u64 m1376;
u64 m1384;
u64 m1378;
u64 m1377;
u64 m1402;
u64 m1386;
u64 m1404;
u64 m1416;
u64 m1385;
u64 m1403;
u64 m1415;
u64 m1414;
u64 m1077;
u64 m1089;
u64 m1101;
u64 m1111;
u64 m1119;
u64 m1128;
u64 m1140;
u64 m1156;
u64 m1168;
u64 m1180;
u64 m1224;
u64 m1236;
u64 m1248;
u64 m1277;
u64 m1287;
u64 m1296;
u64 m1311;
u64 m1324;
u64 m1337;
u64 m1367;
u64 m1383;
u64 m1401;
u64 m1413;
u64 m1448;
u64 m1449;
u64 m1460;
u64 m1462;
u64 m1469;
u64 m1467;
u32 m1461;
u64 m1459;
u64 m1468;
u64 m1470;
u64 m1484;
void* m1500;
u64 m1494;
u64 m1509;
u64 m1492;
u64 m1507;
u64 m1491;
u64 m1506;
u64 m1499;
u64 m1525;
u64 m1524;
u64 m1539;
u64 m1540;
u64 m1517;
u64 m1532;
u64 m1493;
u64 m1508;
u64 m1526;
u64 m1541;
u64 m1570;
u64 m1582;
u64 m1217;
u64 m1230;
u64 m1242;
u64 m1282;
u64 m1291;
u64 m1303;
u64 m1317;
u64 m1330;
u64 m1362;
u64 m1374;
u64 m1391;
u64 m1407;
u64 m1443;
u64 m1457;
u64 m1482;
u64 m1497;
u64 m1515;
u64 m1530;
u64 m1564;
u64 m1576;
u64 m1569;
u64 m1581;
u64 m1598;
u64 m1602;
v4f m1591;
u64 m1594;
u64 m1601;
u32 m1629;
u32 m1655;
void* m1665;
f32 m1688;
f32 m1707;
f32 m1685;
f32 m1704;
f32 m1687;
f32 m1706;
f32 m1689;
f32 m1708;
f32 m1683;
f32 m1702;
f32 m1684;
f32 m1703;
f32 m1686;
f32 m1705;
v4f m1624;
v4f m1666;
f32 m1678;
v4f m1697;
u64 m1600;
u64 m1634;
u64 m1676;
u64 m1649;
u64 m1657;
u64 m1664;
u64 m1695;
u64 m1714;
u64 m1758;
f32 m1750;
f32 m1747;
f32 m1749;
f32 m1751;
f32 m1745;
f32 m1748;
f32 m1746;
u32 m1661;
u32 m1692;
u32 m1711;
u32 m1755;
u32 m1799;
u64 m648;
u64 m661;
u64 m674;
u64 m703;
u64 m716;
u64 m727;
u64 m763;
u64 m772;
u64 m782;
u64 m791;
u64 m802;
u64 m813;
u64 m824;
u64 m846;
u64 m855;
u64 m865;
u64 m877;
u64 m887;
u64 m905;
u64 m914;
u64 m928;
u64 m940;
u64 m960;
u64 m978;
u64 m995;
u64 m1007;
u64 m1019;
u64 m1066;
u64 m1076;
u64 m1088;
u64 m1100;
u64 m1110;
u64 m1118;
u64 m1127;
u64 m1139;
u64 m1155;
u64 m1167;
u64 m1179;
u64 m1223;
u64 m1235;
u64 m1247;
u64 m1276;
u64 m1286;
u64 m1295;
u64 m1310;
u64 m1323;
u64 m1336;
u64 m1366;
u64 m1382;
u64 m1400;
u64 m1412;
u64 m1447;
u64 m1466;
u64 m1490;
u64 m1505;
u64 m1523;
u64 m1538;
u64 m1568;
u64 m1580;
u64 m1599;
u64 m1633;
u64 m1675;
u64 m1648;
u64 m1656;
u64 m1663;
u64 m1694;
u64 m1713;
u64 m1757;
u64 m1801;
u32 m1662;
u32 m1693;
u32 m1712;
u32 m1756;
u32 m1800;
u64 m1677;
u64 m1715;
u64 m1759;
u64 m1803;
f32 m1794;
f32 m1791;
f32 m1793;
f32 m1795;
f32 m1792;
f32 m1690;
f32 m1709;
f32 m1752;
f32 m1796;
f32 m1789;
f32 m1679;
f32 m1698;
f32 m1740;
f32 m1784;
f32 m1790;
u64 m1753;
u64 m1797;
f32 m1681;
f32 m1700;
f32 m1743;
f32 m1787;
f32 m1682;
f32 m1701;
f32 m1744;
f32 m1788;
u64 m1900;
f32 m1891;
f32 m1879;
f32 m1887;
f32 m1884;
f32 m1885;
f32 m1880;
f32 m1882;
f32 m1889;
f32 m1883;
f32 m1888;
f32 m1890;
u64 m1899;
u64 m1892;
u64 m1916;
u64 m1920;
u64 m1921;
u64 m1913;
f32 m1903;
f32 m1909;
f32 m1910;
f32 m1911;
u64 m1896;
u64 m1917;
u64 m1953;
u64 m1897;
u64 m1918;
u64 m1954;
u64 m1967;
u64 m1971;
u64 m1969;
u64 m510;
u64 m1963;
u64 m1970;
u64 m1898;
u64 m1919;
u64 m1955;
u64 m1968;
v4f m639;
v4f m653;
v4f m666;
v4f m698;
v4f m711;
v4f m722;
v4f m756;
v4f m767;
v4f m777;
v4f m786;
v4f m797;
v4f m808;
v4f m819;
v4f m842;
v4f m851;
v4f m860;
v4f m872;
v4f m881;
v4f m898;
v4f m909;
v4f m923;
v4f m934;
v4f m946;
v4f m969;
v4f m986;
v4f m1000;
v4f m1012;
v4f m1061;
v4f m1069;
v4f m1081;
v4f m1093;
v4f m1105;
v4f m1113;
v4f m1122;
v4f m1131;
v4f m1147;
v4f m1160;
v4f m1172;
v4f m1215;
v4f m1228;
v4f m1240;
v4f m1271;
v4f m1280;
v4f m1289;
v4f m1301;
v4f m1315;
v4f m1328;
v4f m1360;
v4f m1372;
v4f m1389;
v4f m1405;
v4f m1441;
v4f m1455;
v4f m1480;
v4f m1495;
v4f m1513;
v4f m1528;
v4f m1562;
v4f m1574;
v4f m1592;
v4f m1625;
v4f m1667;
v4f m1644;
v4f m1652;
v4f m1659;
v4f m1680;
v4f m1699;
v4f m1741;
v4f m1785;
v4f m1958;
u64 m645;
u64 m658;
u64 m671;
u64 m701;
u64 m714;
u64 m725;
u64 m760;
u64 m770;
u64 m779;
u64 m788;
u64 m799;
u64 m810;
u64 m821;
u64 m844;
u64 m853;
u64 m863;
u64 m875;
u64 m884;
u64 m902;
u64 m911;
u64 m925;
u64 m937;
u64 m958;
u64 m976;
u64 m993;
u64 m1005;
u64 m1017;
u64 m1064;
u64 m1074;
u64 m1086;
u64 m1098;
u64 m1108;
u64 m1116;
u64 m1125;
u64 m1137;
u64 m1153;
u64 m1165;
u64 m1177;
u64 m1221;
u64 m1233;
u64 m1245;
u64 m1274;
u64 m1284;
u64 m1293;
u64 m1308;
u64 m1321;
u64 m1334;
u64 m1364;
u64 m1380;
u64 m1398;
u64 m1410;
u64 m1445;
u64 m1464;
u64 m1488;
u64 m1503;
u64 m1521;
u64 m1536;
u64 m1566;
u64 m1578;
u64 m1596;
u64 m1630;
u64 m1672;
u64 m1645;
u64 m1653;
u64 m1660;
u64 m1691;
u64 m1710;
u64 m1754;
u64 m1798;
u64 m1894;
u64 m1915;
u64 m1951;
u64 m1964;
f32 m1742;
f32 m1786;
f32 m1881;
f32 m1906;
f32 m1943;
f32 m1959;
if (v250 != 0x6u) {
if (v250 != 0x7u) {
goto tail205;
} else {
f32 v251 = At<f32>((void*)l24, 0xC);
if (!(v251 <= 0.0f)) {
goto tail205;
} else {
goto tail119;
}
}
tail205:;
{
if (v250 != 0) {
m1998 = v250;
m1994 = l24;
m1996 = l26;
m1992 = y21;
m1997 = l27;
m1995 = l25;
m1988 = l18;
m1993 = l22;
m1989 = l19;
goto tail80;
} else {
goto tail120;
}
}
} else {
u32 v252 = (u32)self->mUnk234;
f32 v253 = At<f32>((void*)l24, 0x4);
u64 t218 = (u64)((v252 == 0x0u) ? (u64)((u64)self + 0x238) : (u64)((u64)self + 0x230));
f32 v254 = At<f32>((void*)t218, 0x0);
if (v253 >= v254) {
goto tail119;
} else {
m2062 = l24;
m2064 = l26;
m2063 = l25;
m2059 = l18;
m2065 = l27;
m2061 = l22;
m2060 = l19;
goto tail83;
}
}
tail119:;
{
At<u64>((void*)l24, 0x0) = 0x0;
At<u32>((void*)l24, 0x4C) = 0x0;
At<u8>((void*)l24, 0x48) = 0x0;
goto tail120;
}
tail120:;
{
u64 v255 = At<u64>((void*)l25, 0x0);
u64 v256 = At<u64>((void*)v255, 0x0);
u64 v257 = At<u64>((void*)v255, 0x8);
__atomic_add_fetch((u32*)((u8*)v257 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m493;
if (v256 == 0) {
m493 = 0x0;  // warm 1
} else {
u64 t223 = (u64)((u8*)v256) + 0x3ED3ull;
u32 v258 = (u32)At<u8>((void*)t223, 0x0);
u32 t224 = (u32)((v258 != 0x0u) ? 1 : 0);
m493 = t224;
}
m501 = (u8*)v257 + 0x8;
m497 = v257;
m500 = m493;
goto tail121;
}
tail121:;
{
u32 m504;
u32 t226 = __atomic_sub_fetch((u32*)((u8*)m501), 0x1u, __ATOMIC_ACQ_REL);
m504 = t226;
if ((s32)m504 <= (s32)0x0u) {
u64 v259 = At<u64>((void*)m497, 0x0);  // warm 1
u64 v260 = At<u64>((void*)v259, 0x8);  // warm 1
Pair2 p22 = ((Pair2 (*)(u64, f32, f32))v260)(m497, JUNK_S(0), JUNK_S(1));  // warm 1
u64 r22 = p22.x;  // warm 1
u64 y22 = p22.y;  // warm 1
if (m500 != 0) {  // warm 1
m510 = y22;  // warm 1
goto tail122;  // warm 1
} else {
m1982 = l24;  // warm 1
m1984 = l26;  // warm 1
m1979 = y22;  // warm 1
m1985 = l27;  // warm 1
m1983 = l25;  // warm 1
m1974 = l18;  // warm 1
m1980 = l22;  // warm 1
m1975 = l19;  // warm 1
goto tail79;  // warm 1
}
} else {
if (m500 == 0) {
m1982 = l24;
m1984 = l26;
m1979 = y21;
m1985 = l27;
m1983 = l25;
m1974 = l18;
m1980 = l22;
m1975 = l19;
goto tail79;
} else {
m510 = y21;
goto tail122;
}
}
}
tail122:;
{
u64 v261 = At<u64>((void*)l25, 0xA0);
if (v261 == 0) {
goto tail123;
} else {
u32 v262 = At<u32>((void*)v261, 0x70);
if ((u32)(v262 + 0x1u) != 0) {
m1982 = l24;
m1984 = l26;
m1979 = m510;
m1985 = l27;
m1983 = l25;
m1974 = l18;
m1980 = l22;
m1975 = l19;
goto tail79;
} else {
goto tail123;
}
}
}
tail123:;
{
u64 v263 = At<u64>((void*)l25, 0x8);
u64 v264 = At<u64>((void*)v263, 0x20);
if (v264 == 0) {
goto tail127;
} else {
u64 v265 = At<u64>((void*)v264, 0xF0);
u64 v266 = (u64)(s32)At<u32>((void*)v264, 0xE8);
if ((u32)v266 == 0) {
m530 = v265;
m526 = v266;
m527 = v265;
m529 = v264;
goto tail124;
} else {
u64 t229 = (u64)(v266 << 2);
u64 l40 = v265;
u64 l41 = t229;
for (;;) {
u32 v267 = At<u32>((void*)l40, 0x0);
if (v267 == 0xA6893ABu) {
m530 = v265;
m526 = v266;
m527 = l40;
m529 = v264;
goto tail124;
} else {
u64 t230 = (u64)(l41 - 0x4ull);
if (l41 != 0x4ull) {
u64 nl40 = (u64)((u64)l40 + 0x4);
u64 nl41 = t230;
l40 = nl40;
l41 = nl41;
continue;
} else {
goto tail125;
}
}
}
}
}
}
tail124:;
{
u64 t231 = (u64)(m530 + (m526 << 2));
if (m527 == t231) {
goto tail125;
}
u64 v268 = At<u64>((void*)m529, 0xB0);
u64 t232 = (u64)(m527 - m530);
u64 t233 = (u64)(v268 + t232);
m551 = t233;
goto tail126;
}
tail125:;
{
m551 = (u64)(u64)G_71013CE3C0;
goto tail126;
}
tail126:;
{
u32 v269 = At<u32>((void*)m551, 0x0);
if ((u32)(v269 + 0x1u) == 0) {
goto tail127;
} else {
u64 t234 = (u64)((u64)v269 & 0x1FFFFull);
u64 t236 = (u64)&((Elem10*)((u8*)l26))[t234];
u64 v270 = At<u64>((void*)t236, 0x0);
if (v270 == 0) {
goto tail127;
} else {
u32 v271 = At<u32>((void*)v270, 0x18);
if (v271 != v269) {
goto tail127;
} else {
u32 v272 = (u32)At<u8>((void*)v270, 0x1C);
u32 t237 = (u32)(v272 & 0x6u);
if (t237 != 0x2u) {
goto tail127;
} else {
u64 v273 = At<u64>((void*)v270, 0x0);
u64 v274 = At<u64>((void*)v273, 0x10);
Pair2 p23 = ((Pair2 (*)(u64, f32, f32))v274)(v270, JUNK_S(0), JUNK_S(1));
u64 r23 = p23.x;
u64 y23 = p23.y;
if ((u32)r23 != 0xA6893ABu) {
goto tail127;
} else {
u32 v275 = (u32)At<u8>((void*)v270, 0x5BA);
if (v275 == 0) {
goto tail127;
} else {
u64 v276 = self->mUnk30;
f32 v277 = At<f32>(frame, 0x4C);
f32 v278 = At<f32>((void*)v276, 0x90);
f32 t238 = __builtin_fabsf(v278);
if (t238 < v277) {
goto tail127;
} else {
u32 v279 = (u32)self->mUnk240;
if (v279 == 0) {
m1967 = l24;
m1971 = v276;
m1969 = l26;
m1963 = y23;
m1970 = l27;
m1968 = l25;
m1958 = l18;
m1964 = l22;
m1959 = l19;
goto tail204;
} else {
goto tail127;
}
}
}
}
}
}
}
}
}
tail127:;
{
u64 v280 = At<u64>(frame, 0x30);
At<u64>(frame, 0x598) = 0x0;
At<u64>(frame, 0x590) = 0x0;
u32 v281 = self->mUnkA8;
At<u32>(frame, 0x110) = 0x0;
At<u8>(frame, 0x114) = 0x0;
At<u32>(frame, 0x118) = 0x0;
At<u64>((void*)v280, 0x0) = 0x0;
At<u64>((void*)v280, 0x8) = 0x0;
u64 v282 = At<u64>(frame, 0x38);
At<u64>(frame, 0x330) = v282;
if (v281 != 0) {
u64 t239 = (u64)(s32)v281;
u64 t240 = (u64)(t239 << 2);
u64 r24 = Fn__ZnamPKcPv(t240, G_71013B3A56, 0x0);
u32 v283 = self->mUnkA8;
At<u64>(frame, 0x598) = r24;
At<u32>(frame, 0x594) = v281;
if ((s32)v283 < (s32)0x1u) {
m774 = 0x0;
m771 = r24;
m773 = l25;
m772 = l24;
m767 = l18;
m770 = l22;
goto tail139;
} else {
u64 v284 = self->mUnkB0;
if (v284 == 0) {
m774 = 0x0;
m771 = r24;
m773 = l25;
m772 = l24;
m767 = l18;
m770 = l22;
goto tail139;
} else {
if (!(v284 == 0)) {
m566 = 0x0;
m568 = (u64)v281;
m569 = r24;
m572 = 0x0;
m563 = l18;
m564 = l19;
m565 = r24;
m567 = l22;
m570 = l24;
m571 = l25;
goto tail128;
}
v4f l42 = l18;
f32 l43 = l19;
u64 l44 = r24;
u64 l45 = 0x0;
u64 l46 = l22;
u64 l47 = (u64)v281;
u64 l48 = r24;
u64 l49 = l24;
u64 l50 = l25;
u64 l51 = 0x0;
u64 l52 = (u64)v283;
for (;;) {
u32 t241 = (u32)((u32)l51 + 0x1u);
if ((s32)t241 >= (s32)(u32)l52) {
At<u32>(frame, 0x590) = (u32)l45;  // warm 1
At<u32>(frame, 0x594) = (u32)l47;  // warm 1
At<u64>(frame, 0x598) = l48;  // warm 1
if ((u32)l45 == 0) {  // warm 1
m762 = l48;  // warm 1
m764 = l50;  // warm 1
m763 = l49;  // warm 1
m756 = l42;  // warm 1
m760 = l46;  // warm 1
goto tail138;  // warm 1
} else {
u64 t242 = (u64)(l48 + ((u64)(s32)(u32)l45 << 2));  // warm 1
u64 l53 = l45;  // warm 1
u64 l54 = l48;  // warm 1
u64 l55 = l48;  // warm 1
u64 l56 = t242;  // warm 1
for (;;) {  // warm 1
u32 v285 = At<u32>((void*)l55, 0x0);  // warm 1
if (((v285 >> 31) & 1) != 0) {  // warm 1
m664 = l55;  // warm 1
m660 = l54;  // warm 1
m657 = l53;  // warm 1
m655 = l44;  // warm 1
m662 = l50;  // warm 1
m661 = l49;  // warm 1
m653 = l42;  // warm 1
m658 = l46;  // warm 1
goto tail133;  // warm 1
} else {
u32 v286 = self->mUnkA8;  // warm 1
if ((s32)v286 <= (s32)v285) {  // warm 1
m664 = l55;  // warm 1
m660 = l54;  // warm 1
m657 = l53;  // warm 1
m655 = l44;  // warm 1
m662 = l50;  // warm 1
m661 = l49;  // warm 1
m653 = l42;  // warm 1
m658 = l46;  // warm 1
goto tail133;  // warm 1
} else {
u64 v287 = self->mUnkB0;  // warm 1
if (v287 == 0) {  // warm 1
m664 = l55;  // warm 1
m660 = l54;  // warm 1
m657 = l53;  // warm 1
m655 = l44;  // warm 1
m662 = l50;  // warm 1
m661 = l49;  // warm 1
m653 = l42;  // warm 1
m658 = l46;  // warm 1
goto tail133;  // warm 1
} else {
u64 t243 = (u64)((u64)(u64)(u32)v285 * (u64)(u64)(u32)0x28u);  // warm 1
u64 t244 = (u64)((u8*)v287) + t243;  // warm 1
u64 v288 = At<u64>((void*)t244, 0x0);  // warm 1
u32 v289 = At<u32>((void*)v288, 0x58);  // warm 1
if (v289 != 0x1u) {  // warm 1
u64 m560;  // warm 1
u64 m561;  // warm 1
if ((u64)((u64)l55 + 0x4) == l56) {  // warm 1
m560 = l53;  // warm 1
m561 = l54;  // warm 1
} else {
u32 t245 = (u32)((u32)l53 - 0x1u);  // warm 1
u64 t246 = (u64)((u8*)l54) + ((u64)(s32)t245 << 2);  // warm 1
u32 v290 = At<u32>((void*)t246, 0x0);  // warm 1
At<u32>((void*)l55, 0x0) = v290;  // warm 1
u32 v291 = At<u32>(frame, 0x590);  // warm 1
u64 v292 = At<u64>(frame, 0x598);  // warm 1
m560 = (u64)v291;  // warm 1
m561 = v292;  // warm 1
}
m644 = m560;  // warm 1
m647 = m561;  // warm 1
m651 = l55;  // warm 1
m641 = l44;  // warm 1
m649 = l50;  // warm 1
m648 = l49;  // warm 1
m639 = l42;  // warm 1
m645 = l46;  // warm 1
goto tail132;  // warm 1
} else {
m664 = l55;  // warm 1
m660 = l54;  // warm 1
m657 = l53;  // warm 1
m655 = l44;  // warm 1
m662 = l50;  // warm 1
m661 = l49;  // warm 1
m653 = l42;  // warm 1
m658 = l46;  // warm 1
goto tail133;  // warm 1
}
}
}
}
}
}
} else {
u64 v293 = self->mUnkB0;
if (v293 != 0) {
m566 = l45;
m568 = l47;
m569 = l48;
m572 = t241;
m563 = l42;
m564 = l43;
m565 = l44;
m567 = l46;
m570 = l49;
m571 = l50;
goto tail128;
} else {
l51 = (u64)t241;
continue;
}
}
}
}
}
} else {
m774 = 0x0;
m771 = 0x0;
m773 = l25;
m772 = l24;
m767 = l18;
m770 = l22;
goto tail139;
}
}
tail128:;
{
u64 m579;
v4f m578;
if ((s32)(u32)m566 >= (s32)(u32)m568) {
u32 t247 = (u32)((u32)m568 << 1);
At<u64>(frame, 0x68) = m566;
u32 t248 = (u32)(((u32)m568 == 0x0u) ? 0x4u : t247);
At<u64>(frame, 0x50) = (u64)t248;
if ((u32)m568 < t248) {
u64 v294 = At<u64>(frame, 0x50);
u64 t249 = (u64)((u64)((s64)(u64)(v294 << 32) >> 32) << 2);
u64 r25 = Fn__ZnamPKcPv(t249, G_71013B3A56, 0x0);
u64 v295 = At<u64>(frame, 0x68);
if (!((u32)v295 == 0)) {
u64 v296 = At<u64>(frame, 0x68);
u64 t250 = (u64)(s32)(u32)v296;
u64 t251 = (u64)(t250 << 2);
u64 l57 = m569;
u64 l58 = t251;
u64 l59 = r25;
for (;;) {
u32 v297 = At<u32>((void*)l57, 0x0);
u64 t252 = (u64)(l58 - 0x4ull);
At<u32>((void*)l59, 0x0) = v297;
if (l58 != 0x4ull) {
u64 nl57 = (u64)((u64)l57 + 0x4);
u64 nl58 = t252;
u64 nl59 = (u64)((u64)l59 + 0x4);
l57 = nl57;
l58 = nl58;
l59 = nl59;
continue;
} else {
break;
}
}
}
m588 = m569;
m591 = r25;
m592 = m572;
m583 = m564;
m584 = r25;
m586 = m567;
m589 = m570;
m590 = m571;
goto tail129;
}
u64 v298 = At<u64>(frame, 0x68);
m579 = v298;
m578 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
m579 = m566;
m578 = m563;
}
m618 = m569;
m612 = m579;
m619 = m572;
m609 = m578;
m610 = m564;
m611 = m565;
m613 = m567;
m614 = m568;
m616 = m570;
m617 = m571;
goto tail131;
}
tail129:;
{
u64 m596;
if (m588 == 0) {
m596 = m584;
} else {
u64 v299 = At<u64>(G_710182C348, 0x10);
u64 v300 = At<u64>(G_710182C348, 0);
u64 t253 = (u64)(m588 - v300);
u64 t254 = (u64)(t253 >> 17);
u64 t255 = (u64)(t254 & 0x7FFFFFFFFFF8ull);
u64 t256 = (u64)((u8*)v299) + t255;
u64 v301 = At<u64>((void*)t256, 0x0);
u64 v302 = At<u64>(G_710182C368, 0);
u64 t257 = (u64)((v301 == 0x0ull) ? v302 : v301);
u64 m594;
if (t257 == 0) {
m594 = t257;
} else {
u64 v303 = At<u64>((void*)t257, 0x0);
u64 v304 = At<u64>((void*)v303, 0x30);
u64 r26 = ((u64 (*)(u64, u64))v304)(t257, m588);
m594 = r26;
}
m596 = m594;
}
m607 = m591;
m608 = m592;
m599 = m583;
m600 = m596;
m602 = m586;
m605 = m589;
m606 = m590;
goto tail130;
}
tail130:;
{
u64 v305 = At<u64>(frame, 0x68);
u64 v306 = At<u64>(frame, 0x50);
m618 = m607;
m612 = v305;
m619 = m608;
m609 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m610 = m599;
m611 = m600;
m613 = m602;
m614 = v306;
m616 = m605;
m617 = m606;
goto tail131;
}
tail131:;
{
u64 t258 = (u64)((u8*)m618) + ((u64)(s32)(u32)m612 << 2);
At<u32>((void*)t258, 0x0) = m619;
u32 t259 = (u32)((u32)m612 + 0x1u);
u32 v307 = self->mUnkA8;
v4f l60 = m609;
f32 l61 = m610;
u64 l62 = m611;
u64 l63 = (u64)t259;
u64 l64 = m613;
u64 l65 = m614;
u64 l66 = m618;
u64 l67 = m616;
u64 l68 = m617;
u64 l69 = (u64)m619;
u64 l70 = (u64)v307;
for (;;) {
u32 t260 = (u32)((u32)l69 + 0x1u);
if ((s32)t260 >= (s32)(u32)l70) {
At<u32>(frame, 0x590) = (u32)l63;  // warm 1
At<u32>(frame, 0x594) = (u32)l65;  // warm 1
At<u64>(frame, 0x598) = l66;  // warm 1
if ((u32)l63 == 0) {  // warm 1
m762 = l66;  // warm 1
m764 = l68;  // warm 1
m763 = l67;  // warm 1
m756 = l60;  // warm 1
m760 = l64;  // warm 1
goto tail138;  // warm 1
} else {
u64 t261 = (u64)(l66 + ((u64)(s32)(u32)l63 << 2));  // warm 1
u64 l71 = l63;  // warm 1
u64 l72 = l66;  // warm 1
u64 l73 = l66;  // warm 1
u64 l74 = t261;  // warm 1
for (;;) {  // warm 1
u32 v308 = At<u32>((void*)l73, 0x0);  // warm 1
if (((v308 >> 31) & 1) != 0) {  // warm 1
m664 = l73;  // warm 1
m660 = l72;  // warm 1
m657 = l71;  // warm 1
m655 = l62;  // warm 1
m662 = l68;  // warm 1
m661 = l67;  // warm 1
m653 = l60;  // warm 1
m658 = l64;  // warm 1
goto tail133;  // warm 1
} else {
u32 v309 = self->mUnkA8;  // warm 1
if ((s32)v309 <= (s32)v308) {  // warm 1
m664 = l73;  // warm 1
m660 = l72;  // warm 1
m657 = l71;  // warm 1
m655 = l62;  // warm 1
m662 = l68;  // warm 1
m661 = l67;  // warm 1
m653 = l60;  // warm 1
m658 = l64;  // warm 1
goto tail133;  // warm 1
} else {
u64 v310 = self->mUnkB0;  // warm 1
if (v310 == 0) {  // warm 1
m664 = l73;  // warm 1
m660 = l72;  // warm 1
m657 = l71;  // warm 1
m655 = l62;  // warm 1
m662 = l68;  // warm 1
m661 = l67;  // warm 1
m653 = l60;  // warm 1
m658 = l64;  // warm 1
goto tail133;  // warm 1
} else {
u64 t262 = (u64)((u64)(u64)(u32)v308 * (u64)(u64)(u32)0x28u);  // warm 1
u64 t263 = (u64)((u8*)v310) + t262;  // warm 1
u64 v311 = At<u64>((void*)t263, 0x0);  // warm 1
u32 v312 = At<u32>((void*)v311, 0x58);  // warm 1
if (v312 != 0x1u) {  // warm 1
u64 m620;  // warm 1
u64 m621;  // warm 1
if ((u64)((u64)l73 + 0x4) == l74) {  // warm 1
m620 = l71;  // warm 1
m621 = l72;  // warm 1
} else {
u32 t264 = (u32)((u32)l71 - 0x1u);  // warm 1
u64 t265 = (u64)((u8*)l72) + ((u64)(s32)t264 << 2);  // warm 1
u32 v313 = At<u32>((void*)t265, 0x0);  // warm 1
At<u32>((void*)l73, 0x0) = v313;  // warm 1
u32 v314 = At<u32>(frame, 0x590);  // warm 1
u64 v315 = At<u64>(frame, 0x598);  // warm 1
m620 = (u64)v314;  // warm 1
m621 = v315;  // warm 1
}
m644 = m620;  // warm 1
m647 = m621;  // warm 1
m651 = l73;  // warm 1
m641 = l62;  // warm 1
m649 = l68;  // warm 1
m648 = l67;  // warm 1
m639 = l60;  // warm 1
m645 = l64;  // warm 1
goto tail132;  // warm 1
} else {
m664 = l73;  // warm 1
m660 = l72;  // warm 1
m657 = l71;  // warm 1
m655 = l62;  // warm 1
m662 = l68;  // warm 1
m661 = l67;  // warm 1
m653 = l60;  // warm 1
m658 = l64;  // warm 1
goto tail133;  // warm 1
}
}
}
}
}
}
} else {
u64 v316 = self->mUnkB0;
if (v316 != 0) {
u64 m638;
u64 m636;
v4f m634;
u64 m635;
u64 m637;
if ((s32)(u32)l63 >= (s32)(u32)l65) {
u32 t266 = (u32)((u32)l65 << 1);
At<u64>(frame, 0x68) = l63;
u32 t267 = (u32)(((u32)l65 == 0x0u) ? 0x4u : t266);
At<u64>(frame, 0x50) = (u64)t267;
u64 m633;
u64 m631;
u64 m630;
u64 m632;
if ((u32)l65 < t267) {
u64 v317 = At<u64>(frame, 0x50);
u64 t268 = (u64)((u64)((s64)(u64)(v317 << 32) >> 32) << 2);
u64 r27 = Fn__ZnamPKcPv(t268, G_71013B3A56, 0x0);
u64 v318 = At<u64>(frame, 0x68);
if (!((u32)v318 == 0)) {
u64 v319 = At<u64>(frame, 0x68);
u64 t269 = (u64)(s32)(u32)v319;
u64 t270 = (u64)(t269 << 2);
u64 l75 = l66;
u64 l76 = t270;
u64 l77 = r27;
for (;;) {
u32 v320 = At<u32>((void*)l75, 0x0);
u64 t271 = (u64)(l76 - 0x4ull);
At<u32>((void*)l77, 0x0) = v320;
if (l76 != 0x4ull) {
u64 nl75 = (u64)((u64)l75 + 0x4);
u64 nl76 = t271;
u64 nl77 = (u64)((u64)l77 + 0x4);
l75 = nl75;
l76 = nl76;
l77 = nl77;
continue;
} else {
break;
}
}
}
u64 m628;
if (l66 == 0) {
m628 = r27;
} else {
u64 v321 = At<u64>(G_710182C348, 0x10);
u64 v322 = At<u64>(G_710182C348, 0);
u64 t272 = (u64)(l66 - v322);
u64 t273 = (u64)(t272 >> 17);
u64 t274 = (u64)(t273 & 0x7FFFFFFFFFF8ull);
u64 t275 = (u64)((u8*)v321) + t274;
u64 v323 = At<u64>((void*)t275, 0x0);
u64 v324 = At<u64>(G_710182C368, 0);
u64 t276 = (u64)((v323 == 0x0ull) ? v324 : v323);
u64 m626;
if (t276 == 0) {
m626 = t276;
} else {
u64 v325 = At<u64>((void*)t276, 0x0);
u64 v326 = At<u64>((void*)v325, 0x30);
u64 r28 = ((u64 (*)(u64, u64))v326)(t276, l66);
m626 = r28;
}
m628 = m626;
}
u64 v327 = At<u64>(frame, 0x68);
u64 v328 = At<u64>(frame, 0x50);
m633 = r27;
m631 = v327;
m630 = m628;
m632 = v328;
} else {
u64 v329 = At<u64>(frame, 0x68);
m633 = l66;
m631 = v329;
m630 = l62;
m632 = l65;
}
m638 = m633;
m636 = m631;
m634 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m635 = m630;
m637 = m632;
} else {
m638 = l66;
m636 = l63;
m634 = l60;
m635 = l62;
m637 = l65;
}
u64 t277 = (u64)((u8*)m638) + ((u64)(s32)(u32)m636 << 2);
At<u32>((void*)t277, 0x0) = t260;
u32 t278 = (u32)((u32)m636 + 0x1u);
u32 v330 = self->mUnkA8;
v4f nl60 = m634;
u64 nl62 = m635;
u64 nl63 = (u64)t278;
u64 nl65 = m637;
u64 nl66 = m638;
u64 nl69 = (u64)t260;
u64 nl70 = (u64)v330;
l60 = nl60;
l62 = nl62;
l63 = nl63;
l65 = nl65;
l66 = nl66;
l69 = nl69;
l70 = nl70;
continue;
} else {
l69 = (u64)t260;
continue;
}
}
}
}
tail132:;
{
u32 t279 = (u32)((u32)m644 - 0x1u);
At<u32>(frame, 0x590) = t279;
m673 = m647;
m670 = (u64)t279;
m677 = m651;
m668 = m641;
m675 = m649;
m674 = m648;
m666 = m639;
m671 = m645;
goto tail134;
}
tail133:;
{
m673 = m660;
m670 = m657;
m677 = (u64)((u64)m664 + 0x4);
m668 = m655;
m675 = m662;
m674 = m661;
m666 = m653;
m671 = m658;
goto tail134;
}
tail134:;
{
u64 t280 = (u64)(m673 + ((u64)(s32)(u32)m670 << 2));
u64 m694;
u64 m695;
if (m677 != t280) {
u64 m689;
u64 m690;
u64 l78 = m670;
u64 l79 = m673;
u64 l80 = m677;
u64 l81 = t280;
for (;;) {
u32 v331 = At<u32>((void*)l80, 0x0);
u64 m685;
u64 m684;
u64 m686;
if (((v331 >> 31) & 1) != 0) {
goto tail233;
}
{
u32 v332 = self->mUnkA8;
if ((s32)v332 <= (s32)v331) {
goto tail233;
}
u64 v333 = self->mUnkB0;
if (v333 == 0) {
goto tail233;
}
u64 t281 = (u64)((u64)(u64)(u32)v331 * (u64)(u64)(u32)0x28u);
u64 t282 = (u64)((u8*)v333) + t281;
u64 v334 = At<u64>((void*)t282, 0x0);
u32 v335 = At<u32>((void*)v334, 0x58);
if (!(v335 != 0x1u)) {
goto tail233;
}
u64 m679;
u64 m680;
if ((u64)((u64)l80 + 0x4) == l81) {
m679 = l78;
m680 = l79;
} else {
u32 t283 = (u32)((u32)l78 - 0x1u);
u64 t284 = (u64)((u8*)l79) + ((u64)(s32)t283 << 2);
u32 v336 = At<u32>((void*)t284, 0x0);
At<u32>((void*)l80, 0x0) = v336;
u32 v337 = At<u32>(frame, 0x590);
u64 v338 = At<u64>(frame, 0x598);
m679 = (u64)v337;
m680 = v338;
}
u32 t285 = (u32)((u32)m679 - 0x1u);
At<u32>(frame, 0x590) = t285;
m685 = m680;
m684 = (u64)t285;
m686 = l80;
goto tail235;
}
tail233:;
{
m685 = l79;
m684 = l78;
m686 = (u64)((u64)l80 + 0x4);
}
tail235:;
u64 t286 = (u64)(m685 + ((u64)(s32)(u32)m684 << 2));
if (m686 != t286) {
u64 nl78 = m684;
u64 nl79 = m685;
u64 nl80 = m686;
u64 nl81 = t286;
l78 = nl78;
l79 = nl79;
l80 = nl80;
l81 = nl81;
continue;
} else {
m689 = m684;
m690 = m685;
break;
}
}
m694 = m689;
m695 = m690;
} else {
m694 = m670;
m695 = m673;
}
if ((u32)m694 == 0) {
m762 = m695;
m764 = m675;
m763 = m674;
m756 = m666;
m760 = m671;
goto tail138;
} else {
u64 l82 = m668;
u64 l83 = m695;
u64 l84 = (u64)(u32)m694;
u64 l85 = m695;
for (;;) {
u32 v339 = At<u32>((void*)l85, 0x0);
if (((v339 >> 31) & 1) != 0) {
m702 = l83;
m705 = l84;
m706 = l85;
m700 = l82;
m704 = m675;
m703 = m674;
m698 = m666;
m701 = m671;
goto tail135;
}
u32 v340 = self->mUnkA8;
if ((s32)v340 <= (s32)v339) {
m702 = l83;
m705 = l84;
m706 = l85;
m700 = l82;
m704 = m675;
m703 = m674;
m698 = m666;
m701 = m671;
goto tail135;
}
u64 v341 = self->mUnkB0;
if (v341 == 0) {
m702 = l83;
m705 = l84;
m706 = l85;
m700 = l82;
m704 = m675;
m703 = m674;
m698 = m666;
m701 = m671;
goto tail135;
}
u64 t287 = (u64)(v341 + (u64)(u64)(u32)v339 * (u64)(u64)(u32)0x28u);
u32 v342 = At<u32>((void*)t287, 0x8);
if ((u32)(v342 + 0x1u) == 0) {
m702 = l83;
m705 = l84;
m706 = l85;
m700 = l82;
m704 = m675;
m703 = m674;
m698 = m666;
m701 = m671;
goto tail135;
}
u64 v343 = At<u64>(frame, 0xB0);
u64 t288 = (u64)((u64)v342 & 0x1FFFFull);
u64 t290 = (u64)&((Elem10*)((u8*)v343))[t288];
u64 v344 = At<u64>((void*)t290, 0x0);
if (v344 == 0) {
m702 = l83;
m705 = l84;
m706 = l85;
m700 = l82;
m704 = m675;
m703 = m674;
m698 = m666;
m701 = m671;
goto tail135;
}
u32 v345 = At<u32>((void*)v344, 0x18);
if (v345 != v342) {
m702 = l83;
m705 = l84;
m706 = l85;
m700 = l82;
m704 = m675;
m703 = m674;
m698 = m666;
m701 = m671;
goto tail135;
}
u32 v346 = (u32)At<u8>((void*)v344, 0x1C);
u32 t291 = (u32)(v346 & 0x6u);
if (t291 != 0x2u) {
m702 = l83;
m705 = l84;
m706 = l85;
m700 = l82;
m704 = m675;
m703 = m674;
m698 = m666;
m701 = m671;
goto tail135;
}
u64 v347 = At<u64>((void*)v344, 0x0);
u64 v348 = At<u64>((void*)v347, 0x10);
u64 r29 = ((u64 (*)(u64))v348)(v344);
if ((u32)r29 != 0x83CC17AAu) {
m702 = l83;
m705 = l84;
m706 = l85;
m700 = r29;
m704 = m675;
m703 = m674;
m698 = m666;
m701 = m671;
goto tail135;
}
u32 v349 = (u32)At<u8>((void*)v344, 0x1C);
u32 t292 = (u32)(v349 & 0xF8u);
if (t292 != 0xD8u) {
m702 = l83;
m705 = l84;
m706 = l85;
m700 = r29;
m704 = m675;
m703 = m674;
m698 = m666;
m701 = m671;
goto tail135;
}
m726 = l83;
m729 = l84;
m730 = (u64)((u64)l85 + 0x4);
m724 = r29;
m728 = m675;
m727 = m674;
m722 = m666;
m725 = m671;
goto tail137;
}
}
}
tail135:;
{
u64 t293 = (u64)(m702 + ((u64)(s32)(u32)m705 << 2));
if (!(m706 == t293)) {
u64 m709;
u64 m708;
if ((u64)((u64)m706 + 0x4) == t293) {
m709 = m705;
m708 = m702;
} else {
u64 t294 = (u64)(s32)(u32)m705;
u64 t295 = (u64)(m702 + (t294 << 2));
u32 v350 = At<u32>((void*)t295, -0x4);
At<u32>((void*)m706, 0x0) = v350;
u32 v351 = At<u32>(frame, 0x590);
u64 v352 = At<u64>(frame, 0x598);
m709 = (u64)v351;
m708 = v352;
}
m718 = m709;
m715 = m708;
m719 = m706;
m713 = m700;
m717 = m704;
m716 = m703;
m711 = m698;
m714 = m701;
goto tail136;
}
m726 = m702;
m729 = m705;
m730 = m706;
m724 = m700;
m728 = m704;
m727 = m703;
m722 = m698;
m725 = m701;
goto tail137;
}
tail136:;
{
u32 t296 = (u32)((u32)m718 - 0x1u);
At<u32>(frame, 0x590) = t296;
m726 = m715;
m729 = (u64)t296;
m730 = m719;
m724 = m713;
m728 = m717;
m727 = m716;
m722 = m711;
m725 = m714;
goto tail137;
}
tail137:;
{
u64 t297 = (u64)(m726 + ((u64)(s32)(u32)m729 << 2));
u64 m753;
u64 m752;
if (m730 != t297) {
u64 m748;
u64 m747;
u64 l86 = m724;
u64 l87 = m726;
u64 l88 = m729;
u64 l89 = m730;
for (;;) {
u32 v353 = At<u32>((void*)l89, 0x0);
u64 m739;
u64 m738;
u64 m742;
u64 m743;
u64 m744;
u64 m732;
u64 m737;
u64 m741;
if (((v353 >> 31) & 1) != 0) {
m732 = l86;
goto tail244;
}
{
u32 v354 = self->mUnkA8;
if ((s32)v354 <= (s32)v353) {
m732 = l86;
goto tail244;
}
u64 v355 = self->mUnkB0;
if (v355 == 0) {
m732 = l86;
goto tail244;
}
u64 t298 = (u64)(v355 + (u64)(u64)(u32)v353 * (u64)(u64)(u32)0x28u);
u32 v356 = At<u32>((void*)t298, 0x8);
if ((u32)(v356 + 0x1u) == 0) {
m732 = l86;
goto tail244;
}
u64 v357 = At<u64>(frame, 0xB0);
u64 t299 = (u64)((u64)v356 & 0x1FFFFull);
u64 t301 = (u64)&((Elem10*)((u8*)v357))[t299];
u64 v358 = At<u64>((void*)t301, 0x0);
if (v358 == 0) {
m732 = l86;
goto tail244;
}
u32 v359 = At<u32>((void*)v358, 0x18);
if (v359 != v356) {
m732 = l86;
goto tail244;
}
u32 v360 = (u32)At<u8>((void*)v358, 0x1C);
u32 t302 = (u32)(v360 & 0x6u);
if (t302 != 0x2u) {
m732 = l86;
goto tail244;
}
u64 v361 = At<u64>((void*)v358, 0x0);
u64 v362 = At<u64>((void*)v361, 0x10);
u64 r30 = ((u64 (*)(u64))v362)(v358);
if ((u32)r30 != 0x83CC17AAu) {
m732 = r30;
goto tail244;
}
u32 v363 = (u32)At<u8>((void*)v358, 0x1C);
u32 t303 = (u32)(v363 & 0xF8u);
if (t303 != 0xD8u) {
m732 = r30;
goto tail244;
}
m742 = l87;
m743 = l88;
m744 = (u64)((u64)l89 + 0x4);
m741 = r30;
goto tail253;
}
tail244:;
{
u64 t304 = (u64)(l87 + ((u64)(s32)(u32)l88 << 2));
if (!(l89 == t304)) {
u64 m735;
u64 m734;
if ((u64)((u64)l89 + 0x4) == t304) {
m735 = l88;
m734 = l87;
} else {
u64 t305 = (u64)(s32)(u32)l88;
u64 t306 = (u64)(l87 + (t305 << 2));
u32 v364 = At<u32>((void*)t306, -0x4);
At<u32>((void*)l89, 0x0) = v364;
u32 v365 = At<u32>(frame, 0x590);
u64 v366 = At<u64>(frame, 0x598);
m735 = (u64)v365;
m734 = v366;
}
m739 = m735;
m738 = m734;
m737 = m732;
goto tail245;
}
m742 = l87;
m743 = l88;
m744 = l89;
m741 = m732;
goto tail253;
}
tail245:;
{
u32 t307 = (u32)((u32)m739 - 0x1u);
At<u32>(frame, 0x590) = t307;
m742 = m738;
m743 = (u64)t307;
m744 = l89;
m741 = m737;
goto tail253;
}
tail253:;
u64 t308 = (u64)(m742 + ((u64)(s32)(u32)m743 << 2));
if (m744 != t308) {
u64 nl86 = m741;
u64 nl87 = m742;
u64 nl88 = m743;
u64 nl89 = m744;
l86 = nl86;
l87 = nl87;
l88 = nl88;
l89 = nl89;
continue;
} else {
m748 = m743;
m747 = m742;
break;
}
}
m753 = m748;
m752 = m747;
} else {
m753 = m729;
m752 = m726;
}
m774 = m753;
m771 = m752;
m773 = m728;
m772 = m727;
m767 = m722;
m770 = m725;
goto tail139;
}
tail138:;
{
m774 = 0x0;
m771 = m762;
m773 = m764;
m772 = m763;
m767 = m756;
m770 = m760;
goto tail139;
}
tail139:;
{
At<void*>(frame, 0x5B8) = self;
At<void*>(frame, 0x5B0) = G_71017C5108;
u64 v367 = At<u64>(frame, 0x20);
u64 v368 = At<u64>(frame, 0x28);
At<u32>((void*)v368, 0x20) = 0x0;
At<u64>((void*)v368, 0x0) = 0x0;
At<u64>((void*)v368, 0x8) = 0x0;
At<u64>((void*)v368, 0x10) = 0x0;
At<u64>((void*)v368, 0x18) = 0x0;
At<u64>(frame, 0x62C) = 0x0;
Fn_memcpy(v367, (u64)(u64)(frame + 0xE0), 0x30);
At<u8>(frame, 0x628) = 0x1;
if (!((u32)m774 == 0)) {
u64 t309 = (u64)(m771 + ((u64)(s32)(u32)m774 << 2));
u64 l90 = m771;
u64 l91 = m771;
u64 l92 = m774;
u64 l93 = t309;
for (;;) {
u32 v369 = At<u32>((void*)l90, 0x0);
if (((v369 >> 31) & 1) != 0) {
m789 = l90;
m795 = l93;
m793 = l92;
m790 = l91;
m792 = m773;
m791 = m772;
m786 = m767;
m788 = m770;
goto tail141;
}
u32 v370 = self->mUnkA8;
if ((s32)v370 <= (s32)v369) {
m789 = l90;
m795 = l93;
m793 = l92;
m790 = l91;
m792 = m773;
m791 = m772;
m786 = m767;
m788 = m770;
goto tail141;
}
u64 v371 = self->mUnkB0;
if (v371 == 0) {
m789 = l90;
m795 = l93;
m793 = l92;
m790 = l91;
m792 = m773;
m791 = m772;
m786 = m767;
m788 = m770;
goto tail141;
}
u64 t310 = (u64)((u64)(u64)(u32)v369 * (u64)(u64)(u32)0x28u);
u64 t311 = (u64)((u8*)v371) + t310;
u64 v372 = At<u64>((void*)t311, 0x0);
u64 v373 = At<u64>((void*)v372, 0x28);
if (v373 == 0) {
m780 = l90;
m784 = l92;
m783 = m773;
m782 = m772;
m777 = m767;
m779 = m770;
goto tail140;
}
u64 t312 = (u64)(v371 + (u64)(u64)(u32)v369 * (u64)(u64)(u32)0x28u);
u64 v374 = At<u64>((void*)t312, 0x18);
u64 v375 = At<u64>((void*)v374, 0x0);
u64 v376 = At<u64>((void*)v375, 0x20);
u32 r32 = ((u32 (*)(u64, void*, void*))v376)(v374, a1, (frame + 0x5B0));
if (!(((r32 >> 0) & 1) == 0)) {
m780 = l90;
m784 = l92;
m783 = m773;
m782 = m772;
m777 = m767;
m779 = m770;
goto tail140;
}
u64 t313 = (u64)(l91 + ((u64)(s32)(u32)l92 << 2));
if (!(l90 == t313)) {
if (!((u64)((u64)l90 + 0x4) == t313)) {
u64 t314 = (u64)(s32)(u32)l92;
u64 t315 = (u64)(l91 + (t314 << 2));
u32 v377 = At<u32>((void*)t315, -0x4);
m800 = l90;
m806 = v377;
m803 = m773;
m802 = m772;
m797 = m767;
m799 = m770;
goto tail142;
}
m815 = l92;
m811 = l90;
m814 = m773;
m813 = m772;
m808 = m767;
m810 = m770;
goto tail143;
}
m826 = l92;
m822 = l90;
m825 = m773;
m824 = m772;
m819 = m767;
m821 = m770;
goto tail144;
}
}
m847 = m773;
m846 = m772;
m842 = m767;
m844 = m770;
goto tail145;
}
tail140:;
{
m826 = m784;
m822 = (u64)((u64)m780 + 0x4);
m825 = m783;
m824 = m782;
m819 = m777;
m821 = m779;
goto tail144;
}
tail141:;
{
if (!((u64)((u64)m789 + 0x4) == m795)) {
u32 t316 = (u32)((u32)m793 - 0x1u);
u64 t317 = (u64)((u8*)m790) + ((u64)(s32)t316 << 2);
u32 v378 = At<u32>((void*)t317, 0x0);
m800 = m789;
m806 = v378;
m803 = m792;
m802 = m791;
m797 = m786;
m799 = m788;
goto tail142;
}
m815 = m793;
m811 = m789;
m814 = m792;
m813 = m791;
m808 = m786;
m810 = m788;
goto tail143;
}
tail142:;
{
At<u32>((void*)m800, 0x0) = m806;
u32 v379 = At<u32>(frame, 0x590);
m815 = (u64)v379;
m811 = m800;
m814 = m803;
m813 = m802;
m808 = m797;
m810 = m799;
goto tail143;
}
tail143:;
{
u32 t318 = (u32)((u32)m815 - 0x1u);
At<u32>(frame, 0x590) = t318;
m826 = (u64)t318;
m822 = m811;
m825 = m814;
m824 = m813;
m819 = m808;
m821 = m810;
goto tail144;
}
tail144:;
{
u64 v380 = At<u64>(frame, 0x598);
u64 t319 = (u64)(v380 + ((u64)(s32)(u32)m826 << 2));
if (m822 != t319) {
u64 l94 = m822;
u64 l95 = v380;
u64 l96 = m826;
u64 l97 = t319;
for (;;) {
u32 v381 = At<u32>((void*)l94, 0x0);
u32 m829;
u64 m830;
u64 m833;
u64 m832;
if (((v381 >> 31) & 1) != 0) {
goto tail258;
}
{
u32 v382 = self->mUnkA8;
if ((s32)v382 <= (s32)v381) {
goto tail258;
}
u64 v383 = self->mUnkB0;
if (v383 == 0) {
goto tail258;
}
u64 t320 = (u64)((u64)(u64)(u32)v381 * (u64)(u64)(u32)0x28u);
u64 t321 = (u64)((u8*)v383) + t320;
u64 v384 = At<u64>((void*)t321, 0x0);
u64 v385 = At<u64>((void*)v384, 0x28);
u64 m828;
if (v385 == 0) {
goto tail263;
}
{
u64 t322 = (u64)(v383 + (u64)(u64)(u32)v381 * (u64)(u64)(u32)0x28u);
u64 v386 = At<u64>((void*)t322, 0x18);
u64 v387 = At<u64>((void*)v386, 0x0);
u64 v388 = At<u64>((void*)v387, 0x20);
u32 r33 = ((u32 (*)(u64, void*, void*))v388)(v386, a1, (frame + 0x5B0));
if (!(((r33 >> 0) & 1) == 0)) {
goto tail263;
}
u64 t323 = (u64)(l95 + ((u64)(s32)(u32)l96 << 2));
if (!(l94 == t323)) {
if (!((u64)((u64)l94 + 0x4) == t323)) {
u64 t324 = (u64)(s32)(u32)l96;
u64 t325 = (u64)(l95 + (t324 << 2));
u32 v389 = At<u32>((void*)t325, -0x4);
m829 = v389;
goto tail259;
}
m830 = l96;
goto tail260;
}
m828 = l94;
goto tail264;
}
tail263:;
{
m828 = (u64)((u64)l94 + 0x4);
}
tail264:;
m833 = l96;
m832 = m828;
goto tail265;
}
tail258:;
{
if (!((u64)((u64)l94 + 0x4) == l97)) {
u32 t326 = (u32)((u32)l96 - 0x1u);
u64 t327 = (u64)((u8*)l95) + ((u64)(s32)t326 << 2);
u32 v390 = At<u32>((void*)t327, 0x0);
m829 = v390;
goto tail259;
}
m830 = l96;
goto tail260;
}
tail259:;
{
At<u32>((void*)l94, 0x0) = m829;
u32 v391 = At<u32>(frame, 0x590);
m830 = (u64)v391;
goto tail260;
}
tail260:;
{
u32 t328 = (u32)((u32)m830 - 0x1u);
At<u32>(frame, 0x590) = t328;
m833 = (u64)t328;
m832 = l94;
goto tail265;
}
tail265:;
u64 v392 = At<u64>(frame, 0x598);
u64 t329 = (u64)(v392 + ((u64)(s32)(u32)m833 << 2));
if (m832 != t329) {
u64 nl94 = m832;
u64 nl95 = v392;
u64 nl96 = m833;
u64 nl97 = t329;
l94 = nl94;
l95 = nl95;
l96 = nl96;
l97 = nl97;
continue;
} else {
break;
}
}
}
m847 = m825;
m846 = m824;
m842 = m819;
m844 = m821;
goto tail145;
}
tail145:;
{
u64 v393 = self->mUnk30;
u32 v394 = (u32)At<u8>((void*)v393, 0xA5);
if (!(v394 == 0)) {
Fn_71008D3D74(self, (frame + 0x590));
}
m856 = m847;
m855 = m846;
m851 = m842;
m853 = m844;
goto tail146;
}
tail146:;
{
u64 v395 = At<u64>((void*)m856, 0x8);
At<u32>(frame, 0x5B0) = 0x0;
At<u8>(frame, 0x5B4) = 0x0;
u64 v396 = At<u64>((void*)v395, 0x7B0);
u64 v397 = At<u64>(frame, 0x88);
At<u32>(frame, 0x5B8) = 0x0;
At<u64>((void*)v397, 0x0) = 0x0;
At<u64>((void*)v397, 0x8) = 0x0;
u64 v398 = At<u64>(frame, 0x90);
At<u64>(frame, 0x7D0) = v398;
new ((frame + 0x338)) Result(Fn_GuidSharedMap_Find(v396, G_71013D64AC));
u64 v399 = At<u64>(frame, 0x338);
if (!(v399 == 0)) {
u64 v400 = At<u64>(frame, 0x80);
Fn_7100195890(v399, v400, (frame + 0xE0), G_71013CB16C, (frame + 0x5B0));
}
m866 = m856;
m865 = m855;
m860 = m851;
m863 = m853;
goto tail147;
}
tail147:;
{
u64 v401 = At<u64>(frame, 0x340);
u32 m870;
u32 t331 = __atomic_sub_fetch((u32*)((u8*)v401 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m870 = t331;
if ((s32)m870 <= (s32)0x0u) {
u64 v402 = At<u64>(frame, 0x340);  // warm 1
u64 v403 = At<u64>((void*)v402, 0x0);  // warm 1
u64 v404 = At<u64>((void*)v403, 0x8);  // warm 1
((void (*)(u64))v404)(v402);  // warm 1
}
m878 = m866;
m877 = m865;
m872 = m860;
m875 = m863;
goto tail148;
}
tail148:;
{
u32 v405 = At<u32>(frame, 0x5B0);
At<u32>(frame, 0x5B0) = 0x0;
At<u32>(frame, 0x110) = v405;
u32 v406 = (u32)At<u8>(frame, 0x5B4);
u64 v407 = (u64)(s32)At<u32>(frame, 0x5B8);
At<u8>(frame, 0x114) = (u8)v406;
At<u8>(frame, 0x5B4) = 0x0;
At<u32>(frame, 0x118) = (u32)v407;
if ((u32)v407 != 0) {
u64 v408 = At<u64>(frame, 0x38);
u64 t334 = (u64)(v407 << 2);
u64 v409 = At<u64>(frame, 0x90);
Fn_memcpy(v408, v409, t334);
}
m886 = v406;
m885 = v405;
m888 = m878;
m887 = m877;
m881 = m872;
m884 = m875;
goto tail149;
}
tail149:;
{
u64 v410 = At<u64>(frame, 0x328);
At<u32>(frame, 0x5B8) = 0x0;
At<u32>(frame, 0x320) = 0x0;
u32 m897;
u32 m896;
if (v410 != 0) {
u64 v411 = At<u64>(G_710182C348, 0x10);
u64 v412 = At<u64>(G_710182C348, 0);
u64 t335 = (u64)(v410 - v412);
u64 t336 = (u64)(t335 >> 17);
u64 t337 = (u64)(t336 & 0x7FFFFFFFFFF8ull);
u64 t338 = (u64)((u8*)v411) + t337;
u64 v413 = At<u64>((void*)t338, 0x0);
u64 v414 = At<u64>(G_710182C368, 0);
u64 t339 = (u64)((v413 == 0x0ull) ? v414 : v413);
u32 m893;
u32 m892;
if (t339 == 0) {
m893 = m886;
m892 = m885;
} else {
u64 v415 = At<u64>((void*)t339, 0x0);
u64 v416 = At<u64>((void*)v415, 0x30);
((void (*)(u64, u64))v416)(t339, v410);
u32 v417 = (u32)At<u8>(frame, 0x114);
u32 v418 = At<u32>(frame, 0x110);
m893 = v417;
m892 = v418;
}
m897 = m893;
m896 = m892;
} else {
m897 = m886;
m896 = m885;
}
m904 = m897;
m903 = m896;
m906 = m888;
m905 = m887;
m898 = m881;
m902 = m884;
goto tail150;
}
tail150:;
{
u32 v419 = At<u32>(frame, 0x7C0);
u64 v420 = At<u64>(frame, 0x38);
At<u32>(frame, 0x368) = 0x0;
At<u8>(frame, 0x36C) = 0x0;
At<u32>(frame, 0x370) = 0x0;
At<u32>(frame, 0x320) = v419;
u32 v421 = At<u32>(frame, 0x7C4);
At<u32>(frame, 0x324) = v421;
u64 v422 = At<u64>(frame, 0x7C8);
At<u64>(frame, 0x328) = v422;
u64 t340 = (u64)((m904 == 0x0u) ? v420 : v422);
u64 v423 = At<u64>(frame, 0x58);
u64 v424 = At<u64>(frame, 0x60);
u64 t341 = (u64)(t340 + ((u64)(s32)m903 << 2));
At<u64>(frame, 0x330) = t340;
At<u64>(frame, 0x588) = v423;
At<u64>((void*)v424, 0x0) = 0x0;
At<u64>((void*)v424, 0x8) = 0x0;
Fn_710020F42C((frame + 0x368), v423, t340, t341);
u64 v425 = (u64)(s32)At<u32>(frame, 0x368);
u64 v426 = At<u64>(frame, 0x18);
At<u64>((void*)v426, 0x10) = 0x0;
u64 v427 = At<u64>(frame, 0x588);
At<u64>((void*)v426, 0x0) = 0x0;
At<u64>((void*)v426, 0x8) = 0x0;
At<u32>((void*)v426, 0x18) = 0x0;
if (!((u32)v425 == 0)) {
u64 t342 = (u64)(v425 << 2);
u64 l98 = (u64)m903;
u64 l99 = v427;
u64 l100 = t342;
u64 l101 = v426;
for (;;) {
u32 v428 = At<u32>((void*)l99, 0x0);
u64 m908;
if ((u32)(v428 + 0x1u) == 0) {
m908 = l98;
} else {
u64 v429 = At<u64>(frame, 0xB0);
u64 t343 = (u64)((u64)v428 & 0x1FFFFull);
u64 t345 = (u64)&((Elem10*)((u8*)v429))[t343];
u64 v430 = At<u64>((void*)t345, 0x0);
if (!(v430 == 0)) {
u32 v431 = At<u32>((void*)v430, 0x18);
if (!(v431 != v428)) {
u32 v432 = (u32)At<u8>((void*)v430, 0x1C);
u32 t346 = (u32)(v432 & 0x6u);
if (!(t346 != 0x2u)) {
u64 v433 = At<u64>((void*)v430, 0x0);
u64 v434 = At<u64>((void*)v433, 0x18);
u32 r41 = ((u32 (*)(u64))v434)(v430);
if (!(r41 != 0xFCB660F3u)) {
u64 v435 = At<u64>((void*)v430, 0x0);
u64 v436 = At<u64>((void*)v435, 0x70);
u64 r42 = ((u64 (*)(u64))v436)(v430);
u64 v437 = At<u64>(frame, 0x5C8);
new ((frame + 0x338)) Result(Fn_Init6C02C8((frame + 0x5B0), v437, r42));
}
}
}
}
m908 = v430;
}
m913 = l99;
m916 = l100;
m912 = m908;
m915 = m906;
m914 = m905;
m909 = m898;
m911 = m902;
goto tail151;
}
}
m929 = m906;
m928 = m905;
m923 = m898;
m925 = m902;
goto tail152;
}
tail151:;
{
u64 t347 = (u64)(m916 - 0x4ull);
if (m916 != 0x4ull) {
u64 l102 = m912;
u64 l103 = (u64)((u64)m913 + 0x4);
u64 l104 = t347;
for (;;) {
u32 v438 = At<u32>((void*)l103, 0x0);
u64 m917;
if ((u32)(v438 + 0x1u) == 0) {
m917 = l102;
} else {
u64 v439 = At<u64>(frame, 0xB0);
u64 t348 = (u64)((u64)v438 & 0x1FFFFull);
u64 t350 = (u64)&((Elem10*)((u8*)v439))[t348];
u64 v440 = At<u64>((void*)t350, 0x0);
if (!(v440 == 0)) {
u32 v441 = At<u32>((void*)v440, 0x18);
if (!(v441 != v438)) {
u32 v442 = (u32)At<u8>((void*)v440, 0x1C);
u32 t351 = (u32)(v442 & 0x6u);
if (!(t351 != 0x2u)) {
u64 v443 = At<u64>((void*)v440, 0x0);
u64 v444 = At<u64>((void*)v443, 0x18);
u32 r44 = ((u32 (*)(u64))v444)(v440);
if (!(r44 != 0xFCB660F3u)) {
u64 v445 = At<u64>((void*)v440, 0x0);
u64 v446 = At<u64>((void*)v445, 0x70);
u64 r45 = ((u64 (*)(u64))v446)(v440);
u64 v447 = At<u64>(frame, 0x5C8);
new ((frame + 0x338)) Result(Fn_Init6C02C8((frame + 0x5B0), v447, r45));
}
}
}
}
m917 = v440;
}
u64 t352 = (u64)(l104 - 0x4ull);
if (l104 != 0x4ull) {
u64 nl102 = m917;
u64 nl103 = (u64)((u64)l103 + 0x4);
u64 nl104 = t352;
l102 = nl102;
l103 = nl103;
l104 = nl104;
continue;
} else {
break;
}
}
}
m929 = m915;
m928 = m914;
m923 = m909;
m925 = m911;
goto tail152;
}
tail152:;
{
u64 v448 = At<u64>(frame, 0x580);
u64 m933;
if (v448 != 0) {
u64 v449 = At<u64>(G_710182C348, 0x10);
u64 v450 = At<u64>(G_710182C348, 0);
u64 t353 = (u64)(v448 - v450);
u64 t354 = (u64)(t353 >> 17);
u64 t355 = (u64)(t354 & 0x7FFFFFFFFFF8ull);
u64 t356 = (u64)((u8*)v449) + t355;
u64 v451 = At<u64>((void*)t356, 0x0);
u64 v452 = At<u64>(G_710182C368, 0);
u64 t357 = (u64)((v451 == 0x0ull) ? v452 : v451);
u64 m932;
if (t357 == 0) {
m932 = v448;
} else {
u64 v453 = At<u64>((void*)t357, 0x0);
u64 v454 = At<u64>((void*)v453, 0x30);
Pair2 p47 = ((Pair2 (*)(u64, u64))v454)(t357, v448);
u64 r47 = p47.x;
u64 y47 = p47.y;
m932 = y47;
}
m933 = m932;
} else {
m933 = v448;
}
m941 = m929;
m936 = m933;
m940 = m928;
m934 = m923;
m937 = m925;
goto tail153;
}
tail153:;
{
u32 v455 = At<u32>(frame, 0x590);
if (!(v455 == 0)) {
u64 v456 = At<u64>(frame, 0x598);
u64 t358 = (u64)(s32)v455;
u64 t359 = (u64)(v456 + (t358 << 2));
u64 l105 = t359;
u64 l106 = (u64)v455;
u64 l107 = v456;
u64 l108 = v456;
for (;;) {
u32 v457 = At<u32>((void*)l108, 0x0);
if (((v457 >> 31) & 1) != 0) {
m1011 = l108;
m1010 = l107;
m1009 = l106;
m1008 = m941;
m1002 = m936;
m1007 = m940;
m1000 = m934;
m1005 = m937;
goto tail157;
} else {
u32 v458 = self->mUnkA8;
if ((s32)v458 <= (s32)v457) {
m1011 = l108;
m1010 = l107;
m1009 = l106;
m1008 = m941;
m1002 = m936;
m1007 = m940;
m1000 = m934;
m1005 = m937;
goto tail157;
} else {
u64 v459 = self->mUnkB0;
if (v459 == 0) {
m1011 = l108;
m1010 = l107;
m1009 = l106;
m1008 = m941;
m1002 = m936;
m1007 = m940;
m1000 = m934;
m1005 = m937;
goto tail157;
} else {
u64 t360 = (u64)((u64)(u64)(u32)v457 * (u64)(u64)(u32)0x28u);
u64 t361 = (u64)((u8*)v459) + t360;
u64 v460 = At<u64>((void*)t361, 0x0);
u64 v461 = (u64)(s32)At<u32>((void*)v460, 0x48);
if ((u32)v461 == 0) {
m1011 = l108;
m1010 = l107;
m1009 = l106;
m1008 = m941;
m1002 = m936;
m1007 = m940;
m1000 = m934;
m1005 = m937;
goto tail157;
} else {
u64 v462 = At<u64>(frame, 0x5C8);
if (v462 == 0) {
m982 = l108;
m972 = l105;
m980 = l106;
m981 = l107;
m979 = m941;
m971 = m936;
m978 = m940;
m969 = m934;
m976 = m937;
goto tail155;
} else {
u64 v463 = At<u64>((void*)v460, 0x50);
u64 t362 = (u64)(v463 + (u64)(s64)(s32)(u32)v461 * (u64)(s64)(s32)0x14u);
u64 l109 = v463;
for (;;) {
u32 v464 = At<u32>((void*)l109, 0x0);
u64 m943;
u64 l110 = 0x0;
u64 l111 = v462;
for (;;) {
u32 v465 = At<u32>((void*)l111, 0x1C);
u64 t363 = (u64)((v465 < v464) ? l110 : l111);
u64 t364 = (u64)((v465 < v464) ? (u64)((u64)l111 + 0x8) : l111);
u64 v466 = At<u64>((void*)t364, 0x0);
if (v466 != 0) {
u64 nl110 = t363;
u64 nl111 = v466;
l110 = nl110;
l111 = nl111;
continue;
} else {
m943 = t363;
break;
}
}
if (m943 == 0) {
m951 = l109;
m952 = t362;
m950 = v462;
m964 = l108;
m949 = l105;
m962 = l106;
m963 = l107;
m961 = m941;
m948 = m936;
m960 = m940;
m946 = m934;
m958 = m937;
goto tail154;
} else {
u32 v467 = At<u32>((void*)m943, 0x1C);
if (v464 >= v467) {
m1011 = l108;
m1010 = l107;
m1009 = l106;
m1008 = m941;
m1002 = m936;
m1007 = m940;
m1000 = m934;
m1005 = m937;
goto tail157;
} else {
m951 = l109;
m952 = t362;
m950 = v462;
m964 = l108;
m949 = l105;
m962 = l106;
m963 = l107;
m961 = m941;
m948 = m936;
m960 = m940;
m946 = m934;
m958 = m937;
goto tail154;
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
m1067 = m941;
m1063 = m936;
m1068 = (u64)v455;
m1066 = m940;
m1061 = m934;
m1064 = m937;
goto tail159;
}
tail154:;
{
if ((u64)((u64)m951 + 0x14) != m952) {
u64 l112 = (u64)((u64)m951 + 0x14);
for (;;) {
u32 v468 = At<u32>((void*)l112, 0x0);
u64 m965;
u64 l113 = 0x0;
u64 l114 = m950;
for (;;) {
u32 v469 = At<u32>((void*)l114, 0x1C);
u64 t365 = (u64)((v469 < v468) ? l113 : l114);
u64 t366 = (u64)((v469 < v468) ? (u64)((u64)l114 + 0x8) : l114);
u64 v470 = At<u64>((void*)t366, 0x0);
if (v470 != 0) {
u64 nl113 = t365;
u64 nl114 = v470;
l113 = nl113;
l114 = nl114;
continue;
} else {
m965 = t365;
break;
}
}
if (m965 == 0) {
goto tail269;
} else {
u32 v471 = At<u32>((void*)m965, 0x1C);
if (v468 >= v471) {
m1011 = m964;
m1010 = m963;
m1009 = m962;
m1008 = m961;
m1002 = m948;
m1007 = m960;
m1000 = m946;
m1005 = m958;
goto tail157;
} else {
goto tail269;
}
}
tail269:;
{
if ((u64)((u64)l112 + 0x14) != m952) {
l112 = (u64)((u64)l112 + 0x14);
continue;
} else {
m982 = m964;
m972 = m949;
m980 = m962;
m981 = m963;
m979 = m961;
m971 = m948;
m978 = m960;
m969 = m946;
m976 = m958;
goto tail155;
}
}
}
} else {
m982 = m964;
m972 = m949;
m980 = m962;
m981 = m963;
m979 = m961;
m971 = m948;
m978 = m960;
m969 = m946;
m976 = m958;
goto tail155;
}
}
tail155:;
{
if (!(m982 == m972)) {
u64 m984;
u64 m985;
if ((u64)((u64)m982 + 0x4) == m972) {
m984 = m980;
m985 = m981;
} else {
u32 t367 = (u32)((u32)m980 - 0x1u);
u64 t368 = (u64)((u8*)m981) + ((u64)(s32)t367 << 2);
u32 v472 = At<u32>((void*)t368, 0x0);
At<u32>((void*)m982, 0x0) = v472;
u32 v473 = At<u32>(frame, 0x590);
u64 v474 = At<u64>(frame, 0x598);
m984 = (u64)v473;
m985 = v474;
}
m997 = m984;
m998 = m985;
m999 = m982;
m996 = m979;
m988 = m971;
m995 = m978;
m986 = m969;
m993 = m976;
goto tail156;
}
m1022 = m981;
m1021 = m980;
m1023 = m972;
m1020 = m979;
m1014 = m971;
m1019 = m978;
m1012 = m969;
m1017 = m976;
goto tail158;
}
tail156:;
{
u32 t369 = (u32)((u32)m997 - 0x1u);
At<u32>(frame, 0x590) = t369;
m1022 = m998;
m1021 = (u64)t369;
m1023 = m999;
m1020 = m996;
m1014 = m988;
m1019 = m995;
m1012 = m986;
m1017 = m993;
goto tail158;
}
tail157:;
{
m1022 = m1010;
m1021 = m1009;
m1023 = (u64)((u64)m1011 + 0x4);
m1020 = m1008;
m1014 = m1002;
m1019 = m1007;
m1012 = m1000;
m1017 = m1005;
goto tail158;
}
tail158:;
{
u64 t370 = (u64)(m1022 + ((u64)(s32)(u32)m1021 << 2));
u64 m1058;
if (m1023 != t370) {
u64 m1053;
u64 l115 = t370;
u64 l116 = m1021;
u64 l117 = m1022;
u64 l118 = m1023;
for (;;) {
u32 v475 = At<u32>((void*)l118, 0x0);
u64 m1049;
u64 m1048;
u64 m1050;
if (((v475 >> 31) & 1) != 0) {
goto tail271;
}
{
u32 v476 = self->mUnkA8;
if ((s32)v476 <= (s32)v475) {
goto tail271;
}
u64 v477 = self->mUnkB0;
if (v477 == 0) {
goto tail271;
}
u64 t371 = (u64)((u64)(u64)(u32)v475 * (u64)(u64)(u32)0x28u);
u64 t372 = (u64)((u8*)v477) + t371;
u64 v478 = At<u64>((void*)t372, 0x0);
u64 v479 = (u64)(s32)At<u32>((void*)v478, 0x48);
if ((u32)v479 == 0) {
goto tail271;
}
u64 v480 = At<u64>(frame, 0x5C8);
u64 m1036;
u64 m1037;
u64 m1043;
u64 m1042;
u64 m1044;
if (v480 == 0) {
goto tail272;
} else {
u64 v481 = At<u64>((void*)v478, 0x50);
u64 t373 = (u64)(v481 + (u64)(s64)(s32)(u32)v479 * (u64)(s64)(s32)0x14u);
u64 l119 = v481;
for (;;) {
u32 v482 = At<u32>((void*)l119, 0x0);
u64 m1024;
u64 l120 = 0x0;
u64 l121 = v480;
for (;;) {
u32 v483 = At<u32>((void*)l121, 0x1C);
u64 t374 = (u64)((v483 < v482) ? l120 : l121);
u64 t375 = (u64)((v483 < v482) ? (u64)((u64)l121 + 0x8) : l121);
u64 v484 = At<u64>((void*)t375, 0x0);
if (v484 != 0) {
u64 nl120 = t374;
u64 nl121 = v484;
l120 = nl120;
l121 = nl121;
continue;
} else {
m1024 = t374;
break;
}
}
if (m1024 == 0) {
goto tail274;
} else {
u32 v485 = At<u32>((void*)m1024, 0x1C);
if (v482 >= v485) {
goto tail271;
} else {
goto tail274;
}
}
tail274:;
{
if ((u64)((u64)l119 + 0x14) != t373) {
l119 = (u64)((u64)l119 + 0x14);
continue;
} else {
goto tail272;
}
}
}
}
tail272:;
{
if (!(l118 == l115)) {
u64 m1031;
u64 m1032;
if ((u64)((u64)l118 + 0x4) == l115) {
m1031 = l116;
m1032 = l117;
} else {
u32 t376 = (u32)((u32)l116 - 0x1u);
u64 t377 = (u64)((u8*)l117) + ((u64)(s32)t376 << 2);
u32 v486 = At<u32>((void*)t377, 0x0);
At<u32>((void*)l118, 0x0) = v486;
u32 v487 = At<u32>(frame, 0x590);
u64 v488 = At<u64>(frame, 0x598);
m1031 = (u64)v487;
m1032 = v488;
}
m1036 = m1031;
m1037 = m1032;
goto tail273;
}
m1043 = l117;
m1042 = l116;
m1044 = l115;
goto tail276;
}
tail273:;
{
u32 t378 = (u32)((u32)m1036 - 0x1u);
At<u32>(frame, 0x590) = t378;
m1043 = m1037;
m1042 = (u64)t378;
m1044 = l118;
goto tail276;
}
tail276:;
m1049 = m1043;
m1048 = m1042;
m1050 = m1044;
goto tail277;
}
tail271:;
{
m1049 = l117;
m1048 = l116;
m1050 = (u64)((u64)l118 + 0x4);
}
tail277:;
u64 t379 = (u64)(m1049 + ((u64)(s32)(u32)m1048 << 2));
if (m1050 != t379) {
u64 nl115 = t379;
u64 nl116 = m1048;
u64 nl117 = m1049;
u64 nl118 = m1050;
l115 = nl115;
l116 = nl116;
l117 = nl117;
l118 = nl118;
continue;
} else {
m1053 = m1048;
break;
}
}
m1058 = m1053;
} else {
m1058 = m1021;
}
m1067 = m1020;
m1063 = m1014;
m1068 = m1058;
m1066 = m1019;
m1061 = m1012;
m1064 = m1017;
goto tail159;
}
tail159:;
{
u64 v489 = At<u64>((void*)m1067, 0x8);
u64 v490 = At<u64>((void*)v489, 0x20);
if (v490 == 0) {
m1120 = m1068;
m1121 = v490;
m1119 = m1067;
m1118 = m1066;
m1113 = m1061;
m1116 = m1064;
goto tail164;
} else {
u64 v491 = At<u64>((void*)v490, 0xF0);
u64 v492 = (u64)(s32)At<u32>((void*)v490, 0xE8);
if ((u32)v492 == 0) {
m1080 = v491;
m1072 = v492;
m1073 = v491;
m1079 = v490;
m1071 = m1063;
m1078 = m1068;
m1077 = m1067;
m1076 = m1066;
m1069 = m1061;
m1074 = m1064;
goto tail160;
} else {
u64 t380 = (u64)(v492 << 2);
u64 l122 = v491;
u64 l123 = t380;
for (;;) {
u32 v493 = At<u32>((void*)l122, 0x0);
if (v493 == 0xA6893ABu) {
m1080 = v491;
m1072 = v492;
m1073 = l122;
m1079 = v490;
m1071 = m1063;
m1078 = m1068;
m1077 = m1067;
m1076 = m1066;
m1069 = m1061;
m1074 = m1064;
goto tail160;
} else {
u64 t381 = (u64)(l123 - 0x4ull);
if (l123 != 0x4ull) {
u64 nl122 = (u64)((u64)l122 + 0x4);
u64 nl123 = t381;
l122 = nl122;
l123 = nl123;
continue;
} else {
m1083 = m1063;
m1090 = m1068;
m1089 = m1067;
m1088 = m1066;
m1081 = m1061;
m1086 = m1064;
goto tail161;
}
}
}
}
}
}
tail160:;
{
u64 t382 = (u64)(m1080 + (m1072 << 2));
if (m1073 == t382) {
m1083 = m1071;
m1090 = m1078;
m1089 = m1077;
m1088 = m1076;
m1081 = m1069;
m1086 = m1074;
goto tail161;
}
u64 v494 = At<u64>((void*)m1079, 0xB0);
u64 t383 = (u64)(m1073 - m1080);
u64 t384 = (u64)(v494 + t383);
m1103 = t384;
m1095 = m1071;
m1102 = m1078;
m1101 = m1077;
m1100 = m1076;
m1093 = m1069;
m1098 = m1074;
goto tail162;
}
tail161:;
{
m1103 = (u64)(u64)G_71013CE3C0;
m1095 = m1083;
m1102 = m1090;
m1101 = m1089;
m1100 = m1088;
m1093 = m1081;
m1098 = m1086;
goto tail162;
}
tail162:;
{
u32 v495 = At<u32>((void*)m1103, 0x0);
if ((u32)(v495 + 0x1u) == 0) {
m1112 = m1102;
m1111 = m1101;
m1110 = m1100;
m1105 = m1093;
m1108 = m1098;
goto tail163;
} else {
u64 v496 = At<u64>(frame, 0xB0);
u64 t385 = (u64)((u64)v495 & 0x1FFFFull);
u64 t387 = (u64)&((Elem10*)((u8*)v496))[t385];
u64 v497 = At<u64>((void*)t387, 0x0);
if (v497 == 0) {
m1112 = m1102;
m1111 = m1101;
m1110 = m1100;
m1105 = m1093;
m1108 = m1098;
goto tail163;
} else {
u32 v498 = At<u32>((void*)v497, 0x18);
if (v498 != v495) {
m1112 = m1102;
m1111 = m1101;
m1110 = m1100;
m1105 = m1093;
m1108 = m1098;
goto tail163;
} else {
u32 v499 = (u32)At<u8>((void*)v497, 0x1C);
u32 t388 = (u32)(v499 & 0x6u);
if (t388 != 0x2u) {
m1112 = m1102;
m1111 = m1101;
m1110 = m1100;
m1105 = m1093;
m1108 = m1098;
goto tail163;
} else {
u64 v500 = At<u64>((void*)v497, 0x0);
u64 v501 = At<u64>((void*)v500, 0x10);
u32 r48 = ((u32 (*)(u64, u64))v501)(v497, m1095);
if (r48 != 0xA6893ABu) {
m1112 = m1102;
m1111 = m1101;
m1110 = m1100;
m1105 = m1093;
m1108 = m1098;
goto tail163;
} else {
u32 v502 = (u32)At<u8>((void*)v497, 0x5BA);
u32 t389 = (u32)((v502 != 0x0u) ? 1 : 0);
m1120 = m1102;
m1121 = (u64)t389;
m1119 = m1101;
m1118 = m1100;
m1113 = m1093;
m1116 = m1098;
goto tail164;
}
}
}
}
}
}
tail163:;
{
if ((u32)m1112 != 0) {
m1129 = m1112;
m1130 = 0x0;
m1128 = m1111;
m1127 = m1110;
m1122 = m1105;
m1125 = m1108;
goto tail165;
} else {
m1278 = m1112;
m1277 = m1111;
m1276 = m1110;
m1271 = m1105;
m1274 = m1108;
goto tail173;
}
}
tail164:;
{
if ((u32)m1120 == 0) {
m1278 = m1120;
m1277 = m1119;
m1276 = m1118;
m1271 = m1113;
m1274 = m1116;
goto tail173;
} else {
m1129 = m1120;
m1130 = m1121;
m1128 = m1119;
m1127 = m1118;
m1122 = m1113;
m1125 = m1116;
goto tail165;
}
}
tail165:;
{
u64 v503 = At<u64>(frame, 0x598);
u64 t390 = (u64)(v503 + ((u64)(s32)(u32)m1129 << 2));
u64 l124 = t390;
u64 l125 = v503;
u64 l126 = m1129;
u64 l127 = v503;
for (;;) {
u32 v504 = At<u32>((void*)l127, 0x0);
if (((v504 >> 31) & 1) != 0) {
m1171 = l127;
m1166 = l125;
m1169 = l126;
m1170 = m1130;
m1168 = m1128;
m1167 = m1127;
m1160 = m1122;
m1165 = m1125;
goto tail168;
} else {
u32 v505 = self->mUnkA8;
if ((s32)v505 <= (s32)v504) {
m1171 = l127;
m1166 = l125;
m1169 = l126;
m1170 = m1130;
m1168 = m1128;
m1167 = m1127;
m1160 = m1122;
m1165 = m1125;
goto tail168;
} else {
u64 v506 = self->mUnkB0;
if (v506 == 0) {
m1171 = l127;
m1166 = l125;
m1169 = l126;
m1170 = m1130;
m1168 = m1128;
m1167 = m1127;
m1160 = m1122;
m1165 = m1125;
goto tail168;
} else {
u64 t391 = (u64)((u64)(u64)(u32)v504 * (u64)(u64)(u32)0x28u);
u64 t392 = (u64)((u8*)v506) + t391;
u64 v507 = At<u64>((void*)t392, 0x0);
if ((u32)m1130 == 0) {
u32 v508 = (u32)At<u8>((void*)v507, 0x75);
if (v508 != 0) {
m1171 = l127;
m1166 = l125;
m1169 = l126;
m1170 = m1130;
m1168 = m1128;
m1167 = m1127;
m1160 = m1122;
m1165 = m1125;
goto tail168;
} else {
m1143 = l127;
m1134 = l124;
m1141 = l126;
m1138 = l125;
m1142 = m1130;
m1140 = m1128;
m1139 = m1127;
m1131 = m1122;
m1137 = m1125;
goto tail166;
}
} else {
u32 v509 = (u32)At<u8>((void*)v507, 0x74);
if (v509 == 0) {
m1143 = l127;
m1134 = l124;
m1141 = l126;
m1138 = l125;
m1142 = m1130;
m1140 = m1128;
m1139 = m1127;
m1131 = m1122;
m1137 = m1125;
goto tail166;
} else {
m1171 = l127;
m1166 = l125;
m1169 = l126;
m1170 = m1130;
m1168 = m1128;
m1167 = m1127;
m1160 = m1122;
m1165 = m1125;
goto tail168;
}
}
}
}
}
}
}
tail166:;
{
if (!(m1143 == m1134)) {
u64 m1146;
u64 m1145;
if ((u64)((u64)m1143 + 0x4) == m1134) {
m1146 = m1141;
m1145 = m1138;
} else {
u32 t393 = (u32)((u32)m1141 - 0x1u);
u64 t394 = (u64)((u8*)m1138) + ((u64)(s32)t393 << 2);
u32 v510 = At<u32>((void*)t394, 0x0);
At<u32>((void*)m1143, 0x0) = v510;
u32 v511 = At<u32>(frame, 0x590);
u64 v512 = At<u64>(frame, 0x598);
m1146 = (u64)v511;
m1145 = v512;
}
m1157 = m1146;
m1154 = m1145;
m1159 = m1143;
m1158 = m1142;
m1156 = m1140;
m1155 = m1139;
m1147 = m1131;
m1153 = m1137;
goto tail167;
}
m1178 = m1138;
m1181 = m1141;
m1183 = m1134;
m1182 = m1142;
m1180 = m1140;
m1179 = m1139;
m1172 = m1131;
m1177 = m1137;
goto tail169;
}
tail167:;
{
u32 t395 = (u32)((u32)m1157 - 0x1u);
At<u32>(frame, 0x590) = t395;
m1178 = m1154;
m1181 = (u64)t395;
m1183 = m1159;
m1182 = m1158;
m1180 = m1156;
m1179 = m1155;
m1172 = m1147;
m1177 = m1153;
goto tail169;
}
tail168:;
{
m1178 = m1166;
m1181 = m1169;
m1183 = (u64)((u64)m1171 + 0x4);
m1182 = m1170;
m1180 = m1168;
m1179 = m1167;
m1172 = m1160;
m1177 = m1165;
goto tail169;
}
tail169:;
{
u64 t396 = (u64)(m1178 + ((u64)(s32)(u32)m1181 << 2));
u64 m1210;
u64 m1209;
if (m1183 != t396) {
u64 m1205;
u64 m1204;
u64 l128 = t396;
u64 l129 = m1178;
u64 l130 = m1181;
u64 l131 = m1183;
for (;;) {
u32 v513 = At<u32>((void*)l131, 0x0);
u64 m1199;
u64 m1200;
u64 m1201;
if (((v513 >> 31) & 1) != 0) {
goto tail286;
}
{
u32 v514 = self->mUnkA8;
if ((s32)v514 <= (s32)v513) {
goto tail286;
}
u64 v515 = self->mUnkB0;
if (v515 == 0) {
goto tail286;
}
u64 t397 = (u64)((u64)(u64)(u32)v513 * (u64)(u64)(u32)0x28u);
u64 t398 = (u64)((u8*)v515) + t397;
u64 v516 = At<u64>((void*)t398, 0x0);
u64 m1190;
u64 m1189;
u64 m1193;
u64 m1194;
u64 m1195;
if ((u32)m1182 == 0) {
u32 v517 = (u32)At<u8>((void*)v516, 0x75);
if (v517 != 0) {
goto tail286;
} else {
goto tail287;
}
} else {
u32 v518 = (u32)At<u8>((void*)v516, 0x74);
if (v518 == 0) {
goto tail287;
} else {
goto tail286;
}
}
tail287:;
{
if (!(l131 == l128)) {
u64 m1187;
u64 m1186;
if ((u64)((u64)l131 + 0x4) == l128) {
m1187 = l130;
m1186 = l129;
} else {
u32 t399 = (u32)((u32)l130 - 0x1u);
u64 t400 = (u64)((u8*)l129) + ((u64)(s32)t399 << 2);
u32 v519 = At<u32>((void*)t400, 0x0);
At<u32>((void*)l131, 0x0) = v519;
u32 v520 = At<u32>(frame, 0x590);
u64 v521 = At<u64>(frame, 0x598);
m1187 = (u64)v520;
m1186 = v521;
}
m1190 = m1187;
m1189 = m1186;
goto tail288;
}
m1193 = l129;
m1194 = l130;
m1195 = l128;
goto tail289;
}
tail288:;
{
u32 t401 = (u32)((u32)m1190 - 0x1u);
At<u32>(frame, 0x590) = t401;
m1193 = m1189;
m1194 = (u64)t401;
m1195 = l131;
goto tail289;
}
tail289:;
m1199 = m1193;
m1200 = m1194;
m1201 = m1195;
goto tail290;
}
tail286:;
{
m1199 = l129;
m1200 = l130;
m1201 = (u64)((u64)l131 + 0x4);
}
tail290:;
u64 t402 = (u64)(m1199 + ((u64)(s32)(u32)m1200 << 2));
if (m1201 != t402) {
u64 nl128 = t402;
u64 nl129 = m1199;
u64 nl130 = m1200;
u64 nl131 = m1201;
l128 = nl128;
l129 = nl129;
l130 = nl130;
l131 = nl131;
continue;
} else {
m1205 = m1200;
m1204 = m1199;
break;
}
}
m1210 = m1205;
m1209 = m1204;
} else {
m1210 = m1181;
m1209 = m1178;
}
u64 r49 = Fn_Init6F987C(self, a1);
if (!((((u32)r49 >> 0) & 1) == 0)) {
if (!((u32)m1210 == 0)) {
u64 t403 = (u64)(s32)(u32)m1210;
u64 t404 = (u64)(m1209 + (t403 << 2));
u64 l132 = m1209;
u64 l133 = m1210;
u64 l134 = m1209;
u64 l135 = t404;
for (;;) {
u32 v522 = At<u32>((void*)l134, 0x0);
if (((v522 >> 31) & 1) != 0) {
m1238 = l134;
m1234 = l132;
m1237 = l133;
m1236 = m1180;
m1230 = r49;
m1235 = m1179;
m1228 = m1172;
m1233 = m1177;
goto tail171;
} else {
u32 v523 = self->mUnkA8;
if ((s32)v523 <= (s32)v522) {
m1238 = l134;
m1234 = l132;
m1237 = l133;
m1236 = m1180;
m1230 = r49;
m1235 = m1179;
m1228 = m1172;
m1233 = m1177;
goto tail171;
} else {
u64 v524 = self->mUnkB0;
if (v524 == 0) {
m1238 = l134;
m1234 = l132;
m1237 = l133;
m1236 = m1180;
m1230 = r49;
m1235 = m1179;
m1228 = m1172;
m1233 = m1177;
goto tail171;
} else {
u64 t405 = (u64)((u64)(u64)(u32)v522 * (u64)(u64)(u32)0x28u);
u64 t406 = (u64)((u8*)v524) + t405;
u64 v525 = At<u64>((void*)t406, 0x0);
u32 v526 = (u32)At<u8>((void*)v525, 0x76);
if (v526 == 0) {
m1238 = l134;
m1234 = l132;
m1237 = l133;
m1236 = m1180;
m1230 = r49;
m1235 = m1179;
m1228 = m1172;
m1233 = m1177;
goto tail171;
} else {
u64 m1213;
u64 m1212;
if ((u64)((u64)l134 + 0x4) == l135) {
m1213 = l133;
m1212 = l132;
} else {
u32 t407 = (u32)((u32)l133 - 0x1u);
u64 t408 = (u64)((u8*)l132) + ((u64)(s32)t407 << 2);
u32 v527 = At<u32>((void*)t408, 0x0);
At<u32>((void*)l134, 0x0) = v527;
u32 v528 = At<u32>(frame, 0x590);
u64 v529 = At<u64>(frame, 0x598);
m1213 = (u64)v528;
m1212 = v529;
}
m1225 = m1213;
m1222 = m1212;
m1226 = l134;
m1224 = m1180;
m1217 = r49;
m1223 = m1179;
m1215 = m1172;
m1221 = m1177;
goto tail170;
}
}
}
}
}
}
}
m1288 = m1210;
m1287 = m1180;
m1282 = r49;
m1286 = m1179;
m1280 = m1172;
m1284 = m1177;
goto tail174;
}
tail170:;
{
u32 t409 = (u32)((u32)m1225 - 0x1u);
At<u32>(frame, 0x590) = t409;
m1246 = m1222;
m1249 = (u64)t409;
m1250 = m1226;
m1248 = m1224;
m1242 = m1217;
m1247 = m1223;
m1240 = m1215;
m1245 = m1221;
goto tail172;
}
tail171:;
{
m1246 = m1234;
m1249 = m1237;
m1250 = (u64)((u64)m1238 + 0x4);
m1248 = m1236;
m1242 = m1230;
m1247 = m1235;
m1240 = m1228;
m1245 = m1233;
goto tail172;
}
tail172:;
{
u64 t410 = (u64)(m1246 + ((u64)(s32)(u32)m1249 << 2));
u64 m1268;
if (m1250 != t410) {
u64 m1263;
u64 l136 = m1246;
u64 l137 = m1249;
u64 l138 = m1250;
u64 l139 = t410;
for (;;) {
u32 v530 = At<u32>((void*)l138, 0x0);
u64 m1257;
u64 m1258;
u64 m1259;
if (((v530 >> 31) & 1) != 0) {
goto tail291;
}
{
u32 v531 = self->mUnkA8;
if ((s32)v531 <= (s32)v530) {
goto tail291;
}
u64 v532 = self->mUnkB0;
if (v532 == 0) {
goto tail291;
}
u64 t411 = (u64)((u64)(u64)(u32)v530 * (u64)(u64)(u32)0x28u);
u64 t412 = (u64)((u8*)v532) + t411;
u64 v533 = At<u64>((void*)t412, 0x0);
u32 v534 = (u32)At<u8>((void*)v533, 0x76);
if (v534 == 0) {
goto tail291;
}
u64 m1253;
u64 m1252;
if ((u64)((u64)l138 + 0x4) == l139) {
m1253 = l137;
m1252 = l136;
} else {
u32 t413 = (u32)((u32)l137 - 0x1u);
u64 t414 = (u64)((u8*)l136) + ((u64)(s32)t413 << 2);
u32 v535 = At<u32>((void*)t414, 0x0);
At<u32>((void*)l138, 0x0) = v535;
u32 v536 = At<u32>(frame, 0x590);
u64 v537 = At<u64>(frame, 0x598);
m1253 = (u64)v536;
m1252 = v537;
}
u32 t415 = (u32)((u32)m1253 - 0x1u);
At<u32>(frame, 0x590) = t415;
m1257 = m1252;
m1258 = (u64)t415;
m1259 = l138;
goto tail292;
}
tail291:;
{
m1257 = l136;
m1258 = l137;
m1259 = (u64)((u64)l138 + 0x4);
}
tail292:;
u64 t416 = (u64)(m1257 + ((u64)(s32)(u32)m1258 << 2));
if (m1259 != t416) {
u64 nl136 = m1257;
u64 nl137 = m1258;
u64 nl138 = m1259;
u64 nl139 = t416;
l136 = nl136;
l137 = nl137;
l138 = nl138;
l139 = nl139;
continue;
} else {
m1263 = m1258;
break;
}
}
m1268 = m1263;
} else {
m1268 = m1249;
}
m1288 = m1268;
m1287 = m1248;
m1282 = m1242;
m1286 = m1247;
m1280 = m1240;
m1284 = m1245;
goto tail174;
}
tail173:;
{
u64 r50 = Fn_Init6F987C(self, a1);
m1288 = m1278;
m1287 = m1277;
m1282 = r50;
m1286 = m1276;
m1280 = m1271;
m1284 = m1274;
goto tail174;
}
tail174:;
{
u64 v538 = self->mUnk30;
f32 v539 = At<f32>(self, 0x250);
f32 v540 = At<f32>((void*)v538, 0x9C);
if (v539 < v540) {
m1297 = m1288;
m1296 = m1287;
m1291 = m1282;
m1295 = m1286;
m1289 = m1280;
m1293 = m1284;
goto tail175;
}
u64 r51 = Fn_710126A694(self, a1);
if (!((((u32)r51 >> 0) & 1) == 0)) {
m1297 = m1288;
m1296 = m1287;
m1291 = r51;
m1295 = m1286;
m1289 = m1280;
m1293 = m1284;
goto tail175;
}
m1368 = m1288;
m1367 = m1287;
m1362 = r51;
m1366 = m1286;
m1360 = m1280;
m1364 = m1284;
goto tail179;
}
tail175:;
{
if (!((u32)m1297 == 0)) {
u64 v541 = At<u64>(frame, 0x598);
u64 t417 = (u64)(v541 + ((u64)(s32)(u32)m1297 << 2));
u64 l140 = t417;
u64 l141 = m1297;
u64 l142 = v541;
u64 l143 = v541;
for (;;) {
u32 v542 = At<u32>((void*)l143, 0x0);
if (((v542 >> 31) & 1) != 0) {
m1327 = l143;
m1326 = l142;
m1325 = l141;
m1324 = m1296;
m1317 = m1291;
m1323 = m1295;
m1315 = m1289;
m1321 = m1293;
goto tail177;
} else {
u32 v543 = self->mUnkA8;
if ((s32)v543 <= (s32)v542) {
m1327 = l143;
m1326 = l142;
m1325 = l141;
m1324 = m1296;
m1317 = m1291;
m1323 = m1295;
m1315 = m1289;
m1321 = m1293;
goto tail177;
} else {
u64 v544 = self->mUnkB0;
if (v544 == 0) {
m1327 = l143;
m1326 = l142;
m1325 = l141;
m1324 = m1296;
m1317 = m1291;
m1323 = m1295;
m1315 = m1289;
m1321 = m1293;
goto tail177;
} else {
u64 t418 = (u64)((u64)(u64)(u32)v542 * (u64)(u64)(u32)0x28u);
u64 t419 = (u64)((u8*)v544) + t418;
u64 v545 = At<u64>((void*)t419, 0x0);
u32 v546 = At<u32>((void*)v545, 0x5C);
if (v546 != 0x1u) {
m1327 = l143;
m1326 = l142;
m1325 = l141;
m1324 = m1296;
m1317 = m1291;
m1323 = m1295;
m1315 = m1289;
m1321 = m1293;
goto tail177;
} else {
u64 m1299;
u64 m1300;
if ((u64)((u64)l143 + 0x4) == l140) {
m1299 = l141;
m1300 = l142;
} else {
u32 t420 = (u32)((u32)l141 - 0x1u);
u64 t421 = (u64)((u8*)l142) + ((u64)(s32)t420 << 2);
u32 v547 = At<u32>((void*)t421, 0x0);
At<u32>((void*)l143, 0x0) = v547;
u32 v548 = At<u32>(frame, 0x590);
u64 v549 = At<u64>(frame, 0x598);
m1299 = (u64)v548;
m1300 = v549;
}
m1312 = m1299;
m1313 = m1300;
m1314 = l143;
m1311 = m1296;
m1303 = m1291;
m1310 = m1295;
m1301 = m1289;
m1308 = m1293;
goto tail176;
}
}
}
}
}
}
m1368 = m1297;
m1367 = m1296;
m1362 = m1291;
m1366 = m1295;
m1360 = m1289;
m1364 = m1293;
goto tail179;
}
tail176:;
{
u32 t422 = (u32)((u32)m1312 - 0x1u);
At<u32>(frame, 0x590) = t422;
m1339 = m1313;
m1338 = (u64)t422;
m1340 = m1314;
m1337 = m1311;
m1330 = m1303;
m1336 = m1310;
m1328 = m1301;
m1334 = m1308;
goto tail178;
}
tail177:;
{
m1339 = m1326;
m1338 = m1325;
m1340 = (u64)((u64)m1327 + 0x4);
m1337 = m1324;
m1330 = m1317;
m1336 = m1323;
m1328 = m1315;
m1334 = m1321;
goto tail178;
}
tail178:;
{
u64 t423 = (u64)(m1339 + ((u64)(s32)(u32)m1338 << 2));
u64 m1357;
if (m1340 != t423) {
u64 m1352;
u64 l144 = t423;
u64 l145 = m1338;
u64 l146 = m1339;
u64 l147 = m1340;
for (;;) {
u32 v550 = At<u32>((void*)l147, 0x0);
u64 m1348;
u64 m1347;
u64 m1349;
if (((v550 >> 31) & 1) != 0) {
goto tail294;
}
{
u32 v551 = self->mUnkA8;
if ((s32)v551 <= (s32)v550) {
goto tail294;
}
u64 v552 = self->mUnkB0;
if (v552 == 0) {
goto tail294;
}
u64 t424 = (u64)((u64)(u64)(u32)v550 * (u64)(u64)(u32)0x28u);
u64 t425 = (u64)((u8*)v552) + t424;
u64 v553 = At<u64>((void*)t425, 0x0);
u32 v554 = At<u32>((void*)v553, 0x5C);
if (v554 != 0x1u) {
goto tail294;
}
u64 m1342;
u64 m1343;
if ((u64)((u64)l147 + 0x4) == l144) {
m1342 = l145;
m1343 = l146;
} else {
u32 t426 = (u32)((u32)l145 - 0x1u);
u64 t427 = (u64)((u8*)l146) + ((u64)(s32)t426 << 2);
u32 v555 = At<u32>((void*)t427, 0x0);
At<u32>((void*)l147, 0x0) = v555;
u32 v556 = At<u32>(frame, 0x590);
u64 v557 = At<u64>(frame, 0x598);
m1342 = (u64)v556;
m1343 = v557;
}
u32 t428 = (u32)((u32)m1342 - 0x1u);
At<u32>(frame, 0x590) = t428;
m1348 = m1343;
m1347 = (u64)t428;
m1349 = l147;
goto tail295;
}
tail294:;
{
m1348 = l146;
m1347 = l145;
m1349 = (u64)((u64)l147 + 0x4);
}
tail295:;
u64 t429 = (u64)(m1348 + ((u64)(s32)(u32)m1347 << 2));
if (m1349 != t429) {
u64 nl144 = t429;
u64 nl145 = m1347;
u64 nl146 = m1348;
u64 nl147 = m1349;
l144 = nl144;
l145 = nl145;
l146 = nl146;
l147 = nl147;
continue;
} else {
m1352 = m1347;
break;
}
}
m1357 = m1352;
} else {
m1357 = m1338;
}
m1368 = m1357;
m1367 = m1337;
m1362 = m1330;
m1366 = m1336;
m1360 = m1328;
m1364 = m1334;
goto tail179;
}
tail179:;
{
u64 v558 = (u64)(s32)self->mUnkC8;
if (!((u32)v558 == 0)) {
u64 v559 = At<u64>(frame, 0xB8);
u64 t430 = (u64)(v559 + (u64)(s64)(s32)(u32)v558 * (u64)(s64)(s32)0x68u);
u64 l148 = m1368;
u64 l149 = v559;
for (;;) {
u32 v560 = At<u32>((void*)l149, 0x8);
if (!(((v560 >> 31) & 1) != 0)) {
u32 v561 = self->mUnkA8;
if (!((s32)v560 >= (s32)v561)) {
u64 v562 = At<u64>(frame, 0x598);
u64 t431 = (u64)(s32)(u32)l148;
if (!((u32)l148 != 0)) {
m1376 = v562;
m1384 = l148;
m1378 = v562;
m1377 = t431;
m1386 = l149;
m1385 = t430;
m1383 = m1367;
m1374 = m1362;
m1382 = m1366;
m1372 = m1360;
m1380 = m1364;
goto tail180;
}
u64 t432 = (u64)(t431 << 2);
u64 l150 = v562;
u64 l151 = t432;
for (;;) {
u32 v563 = At<u32>((void*)l150, 0x0);
if (v563 == v560) {
m1376 = v562;
m1384 = l148;
m1378 = l150;
m1377 = t431;
m1386 = l149;
m1385 = t430;
m1383 = m1367;
m1374 = m1362;
m1382 = m1366;
m1372 = m1360;
m1380 = m1364;
goto tail180;
} else {
u64 t433 = (u64)(l151 - 0x4ull);
if (l151 == 0x4ull) {
break;
} else {
u64 nl150 = (u64)((u64)l150 + 0x4);
u64 nl151 = t433;
l150 = nl150;
l151 = nl151;
continue;
}
}
}
}
}
m1416 = l149;
m1415 = t430;
m1414 = l148;
m1413 = m1367;
m1407 = m1362;
m1412 = m1366;
m1405 = m1360;
m1410 = m1364;
goto tail182;
}
}
m1448 = m1367;
m1449 = m1368;
m1443 = m1362;
m1447 = m1366;
m1441 = m1360;
m1445 = m1364;
goto tail183;
}
tail180:;
{
u64 t434 = (u64)(m1376 + ((u64)(s32)(u32)m1384 << 2));
if (!(m1378 == t434)) {
u64 m1388;
if ((u64)((u64)m1378 + 0x4) == t434) {
m1388 = m1384;
} else {
u64 t435 = (u64)(m1376 + (m1377 << 2));
u32 v564 = At<u32>((void*)t435, -0x4);
At<u32>((void*)m1378, 0x0) = v564;
u32 v565 = At<u32>(frame, 0x590);
m1388 = (u64)v565;
}
m1402 = m1388;
m1404 = m1386;
m1403 = m1385;
m1401 = m1383;
m1391 = m1374;
m1400 = m1382;
m1389 = m1372;
m1398 = m1380;
goto tail181;
}
m1416 = m1386;
m1415 = m1385;
m1414 = m1384;
m1413 = m1383;
m1407 = m1374;
m1412 = m1382;
m1405 = m1372;
m1410 = m1380;
goto tail182;
}
tail181:;
{
u32 t436 = (u32)((u32)m1402 - 0x1u);
At<u32>(frame, 0x590) = t436;
m1416 = m1404;
m1415 = m1403;
m1414 = (u64)t436;
m1413 = m1401;
m1407 = m1391;
m1412 = m1400;
m1405 = m1389;
m1410 = m1398;
goto tail182;
}
tail182:;
{
u64 m1439;
if ((u64)((u64)m1416 + 0x68) != m1415) {
u64 m1437;
u64 l152 = m1414;
u64 l153 = (u64)((u64)m1416 + 0x68);
for (;;) {
u32 v566 = At<u32>((void*)l153, 0x8);
u64 m1435;
if (((v566 >> 31) & 1) != 0) {
m1435 = l152;
} else {
u32 v567 = self->mUnkA8;
u64 m1433;
if ((s32)v566 >= (s32)v567) {
m1433 = l152;
} else {
u64 v568 = At<u64>(frame, 0x598);
u64 t437 = (u64)(s32)(u32)l152;
u64 m1419;
u64 m1426;
u64 m1430;
if (!((u32)l152 != 0)) {
m1419 = v568;
goto tail297;
}
{
u64 t438 = (u64)(t437 << 2);
u64 l154 = v568;
u64 l155 = t438;
for (;;) {
u32 v569 = At<u32>((void*)l154, 0x0);
if (v569 == v566) {
m1419 = l154;
goto tail297;
} else {
u64 t439 = (u64)(l155 - 0x4ull);
if (l155 == 0x4ull) {
break;
} else {
u64 nl154 = (u64)((u64)l154 + 0x4);
u64 nl155 = t439;
l154 = nl154;
l155 = nl155;
continue;
}
}
}
m1430 = l152;
goto tail299;
}
tail297:;
{
u64 t440 = (u64)(v568 + ((u64)(s32)(u32)l152 << 2));
if (!(m1419 == t440)) {
u64 m1421;
if ((u64)((u64)m1419 + 0x4) == t440) {
m1421 = l152;
} else {
u64 t441 = (u64)(v568 + (t437 << 2));
u32 v570 = At<u32>((void*)t441, -0x4);
At<u32>((void*)m1419, 0x0) = v570;
u32 v571 = At<u32>(frame, 0x590);
m1421 = (u64)v571;
}
m1426 = m1421;
goto tail298;
}
m1430 = l152;
goto tail299;
}
tail298:;
{
u32 t442 = (u32)((u32)m1426 - 0x1u);
At<u32>(frame, 0x590) = t442;
m1430 = (u64)t442;
goto tail299;
}
tail299:;
m1433 = m1430;
}
m1435 = m1433;
}
if ((u64)((u64)l153 + 0x68) != m1415) {
u64 nl152 = m1435;
u64 nl153 = (u64)((u64)l153 + 0x68);
l152 = nl152;
l153 = nl153;
continue;
} else {
m1437 = m1435;
break;
}
}
m1439 = m1437;
} else {
m1439 = m1414;
}
m1448 = m1413;
m1449 = m1439;
m1443 = m1407;
m1447 = m1412;
m1441 = m1405;
m1445 = m1410;
goto tail183;
}
tail183:;
{
At<u64>(frame, 0x68) = m1448;
u64 v572 = At<u64>(frame, 0x598);
if (!((u32)m1449 == 0)) {
u64 v573 = self->mUnkB0;
if (!(v573 == 0)) {
u32 v574 = self->mUnkA8;
u64 t443 = (u64)(s32)(u32)m1449;
u64 t444 = (u64)(v572 + ((u64)(s32)(u32)m1449 << 2));
u64 t445 = (u64)(t443 << 2);
u64 l156 = 0x0;
u64 l157 = 0x0;
for (;;) {
u64 t446 = (u64)((u8*)v572) + l156;
u32 v575 = At<u32>((void*)t446, 0x0);
u64 m1454;
if (((v575 >> 31) & 1) != 0) {
m1454 = l157;
} else {
u64 m1452;
if ((s32)v574 <= (s32)v575) {
m1452 = l157;
} else {
u64 t447 = (u64)((u64)(u64)(u32)v575 * (u64)(u64)(u32)0x28u);
u64 t448 = (u64)((u8*)v573) + t447;
u64 v576 = At<u64>((void*)t448, 0x0);
u32 v577 = At<u32>((void*)v576, 0x60);
u32 t449 = (u32)(((s32)v577 > (s32)(u32)l157) ? v577 : (u32)l157);
m1452 = (u64)t449;
}
m1454 = m1452;
}
m1460 = l156;
m1462 = t445;
m1469 = m1454;
m1467 = v572;
m1461 = v574;
m1459 = v573;
m1468 = m1449;
m1470 = t444;
m1457 = m1443;
m1466 = m1447;
m1455 = m1441;
m1464 = m1445;
goto tail184;
}
}
}
m1570 = m1449;
m1564 = m1443;
m1569 = v572;
m1568 = m1447;
m1562 = m1441;
m1566 = m1445;
goto tail189;
}
tail184:;
{
u64 m1479;
if (m1462 != (u64)((u64)m1460 + 0x4)) {
u64 m1476;
u64 l158 = (u64)((u64)m1460 + 0x4);
u64 l159 = m1469;
for (;;) {
u64 t450 = (u64)((u8*)m1467) + l158;
u32 v578 = At<u32>((void*)t450, 0x0);
u64 m1474;
if (((v578 >> 31) & 1) != 0) {
m1474 = l159;
} else {
u64 m1472;
if ((s32)m1461 <= (s32)v578) {
m1472 = l159;
} else {
u64 t451 = (u64)((u64)(u64)(u32)v578 * (u64)(u64)(u32)0x28u);
u64 t452 = (u64)((u8*)m1459) + t451;
u64 v579 = At<u64>((void*)t452, 0x0);
u32 v580 = At<u32>((void*)v579, 0x60);
u32 t453 = (u32)(((s32)v580 > (s32)(u32)l159) ? v580 : (u32)l159);
m1472 = (u64)t453;
}
m1474 = m1472;
}
if (m1462 != (u64)((u64)l158 + 0x4)) {
u64 nl158 = (u64)((u64)l158 + 0x4);
u64 nl159 = m1474;
l158 = nl158;
l159 = nl159;
continue;
} else {
m1476 = m1474;
break;
}
}
m1479 = m1476;
} else {
m1479 = m1469;
}
if (!((u32)m1479 == 0)) {
u64 l160 = m1467;
u64 l161 = m1467;
u64 l162 = m1468;
u64 l163 = m1470;
for (;;) {
u32 v581 = At<u32>((void*)l160, 0x0);
if (((v581 >> 31) & 1) != 0) {
m1484 = l160;
m1494 = l163;
m1492 = l162;
m1491 = l161;
m1493 = m1479;
m1482 = m1457;
m1490 = m1466;
m1480 = m1455;
m1488 = m1464;
goto tail185;
}
u32 v582 = self->mUnkA8;
if ((s32)v582 <= (s32)v581) {
m1484 = l160;
m1494 = l163;
m1492 = l162;
m1491 = l161;
m1493 = m1479;
m1482 = m1457;
m1490 = m1466;
m1480 = m1455;
m1488 = m1464;
goto tail185;
}
u64 v583 = self->mUnkB0;
if (v583 == 0) {
m1484 = l160;
m1494 = l163;
m1492 = l162;
m1491 = l161;
m1493 = m1479;
m1482 = m1457;
m1490 = m1466;
m1480 = m1455;
m1488 = m1464;
goto tail185;
}
u64 t454 = (u64)((u64)(u64)(u32)v581 * (u64)(u64)(u32)0x28u);
u64 t455 = (u64)((u8*)v583) + t454;
u64 v584 = At<u64>((void*)t455, 0x0);
u32 v585 = At<u32>((void*)v584, 0x60);
if ((s32)v585 < (s32)(u32)m1479) {
m1500 = (u8*)l160 + 0x4;
m1509 = l163;
m1507 = l162;
m1506 = l161;
m1499 = l160;
m1508 = m1479;
m1497 = m1457;
m1505 = m1466;
m1495 = m1455;
m1503 = m1464;
goto tail186;
}
m1539 = l161;
m1540 = l162;
m1532 = (u64)((u64)l160 + 0x4);
m1541 = m1479;
m1530 = m1457;
m1538 = m1466;
m1528 = m1455;
m1536 = m1464;
goto tail188;
}
}
m1570 = m1468;
m1564 = m1457;
m1569 = m1467;
m1568 = m1466;
m1562 = m1455;
m1566 = m1464;
goto tail189;
}
tail185:;
{
m1500 = (u8*)m1484 + 0x4;
m1509 = m1494;
m1507 = m1492;
m1506 = m1491;
m1499 = m1484;
m1508 = m1493;
m1497 = m1482;
m1505 = m1490;
m1495 = m1480;
m1503 = m1488;
goto tail186;
}
tail186:;
{
u64 m1511;
u64 m1510;
if ((u64)(u64)m1500 == m1509) {
m1511 = m1507;
m1510 = m1506;
} else {
u32 t456 = (u32)((u32)m1507 - 0x1u);
u64 t457 = (u64)((u8*)m1506) + ((u64)(s32)t456 << 2);
u32 v586 = At<u32>((void*)t457, 0x0);
At<u32>((void*)m1499, 0x0) = v586;
u32 v587 = At<u32>(frame, 0x590);
u64 v588 = At<u64>(frame, 0x598);
m1511 = (u64)v587;
m1510 = v588;
}
m1525 = m1511;
m1524 = m1510;
m1517 = m1499;
m1526 = m1508;
m1515 = m1497;
m1523 = m1505;
m1513 = m1495;
m1521 = m1503;
goto tail187;
}
tail187:;
{
u32 t458 = (u32)((u32)m1525 - 0x1u);
At<u32>(frame, 0x590) = t458;
m1539 = m1524;
m1540 = (u64)t458;
m1532 = m1517;
m1541 = m1526;
m1530 = m1515;
m1538 = m1523;
m1528 = m1513;
m1536 = m1521;
goto tail188;
}
tail188:;
{
u64 t459 = (u64)(m1539 + ((u64)(s32)(u32)m1540 << 2));
u64 m1560;
u64 m1559;
if (m1532 != t459) {
u64 m1555;
u64 m1554;
u64 l164 = m1532;
u64 l165 = m1539;
u64 l166 = m1540;
u64 l167 = t459;
for (;;) {
u32 v589 = At<u32>((void*)l164, 0x0);
u64 m1547;
u64 m1546;
u64 m1550;
u64 m1551;
u64 m1549;
if (((v589 >> 31) & 1) != 0) {
goto tail303;
}
{
u32 v590 = self->mUnkA8;
if ((s32)v590 <= (s32)v589) {
goto tail303;
}
u64 v591 = self->mUnkB0;
if (v591 == 0) {
goto tail303;
}
u64 t460 = (u64)((u64)(u64)(u32)v589 * (u64)(u64)(u32)0x28u);
u64 t461 = (u64)((u8*)v591) + t460;
u64 v592 = At<u64>((void*)t461, 0x0);
u32 v593 = At<u32>((void*)v592, 0x60);
if ((s32)v593 < (s32)(u32)m1541) {
goto tail304;
}
m1550 = l165;
m1551 = l166;
m1549 = (u64)((u64)l164 + 0x4);
goto tail308;
}
tail303:;
{
goto tail304;
}
tail304:;
{
u64 m1544;
u64 m1543;
if ((u64)((u64)l164 + 0x4) == l167) {
m1544 = l166;
m1543 = l165;
} else {
u32 t462 = (u32)((u32)l166 - 0x1u);
u64 t463 = (u64)((u8*)l165) + ((u64)(s32)t462 << 2);
u32 v594 = At<u32>((void*)t463, 0x0);
At<u32>((void*)l164, 0x0) = v594;
u32 v595 = At<u32>(frame, 0x590);
u64 v596 = At<u64>(frame, 0x598);
m1544 = (u64)v595;
m1543 = v596;
}
m1547 = m1544;
m1546 = m1543;
goto tail305;
}
tail305:;
{
u32 t464 = (u32)((u32)m1547 - 0x1u);
At<u32>(frame, 0x590) = t464;
m1550 = m1546;
m1551 = (u64)t464;
m1549 = l164;
goto tail308;
}
tail308:;
u64 t465 = (u64)(m1550 + ((u64)(s32)(u32)m1551 << 2));
if (m1549 != t465) {
u64 nl164 = m1549;
u64 nl165 = m1550;
u64 nl166 = m1551;
u64 nl167 = t465;
l164 = nl164;
l165 = nl165;
l166 = nl166;
l167 = nl167;
continue;
} else {
m1555 = m1551;
m1554 = m1550;
break;
}
}
m1560 = m1555;
m1559 = m1554;
} else {
m1560 = m1540;
m1559 = m1539;
}
m1570 = m1560;
m1564 = m1530;
m1569 = m1559;
m1568 = m1538;
m1562 = m1528;
m1566 = m1536;
goto tail189;
}
tail189:;
{
u64 v597 = At<u64>(frame, 0x5C8);
u64 m1572;
if (v597 == 0) {
m1572 = m1564;
} else {
u64 r52 = Fn_71006C0238((frame + 0x5B0), v597);
m1572 = r52;
}
m1582 = m1570;
m1576 = m1572;
m1581 = m1569;
m1580 = m1568;
m1574 = m1562;
m1578 = m1566;
goto tail190;
}
tail190:;
{
At<u32>(frame, 0x50) = 0x0;
if ((u32)m1582 == 0) {
m1688 = 1.0f;
m1685 = 0.0f;
m1687 = 0.0f;
m1689 = 0.0f;
m1683 = 1.0f;
m1684 = 0.0f;
m1686 = 0.0f;
m1678 = 0.0f;
m1695 = m1581;
m1692 = 0xFFFFFFFF;
m1694 = m1580;
m1693 = 0xFFFFFFFF;
m1690 = 1.0f;
m1679 = 0.0f;
m1681 = 0.0f;
m1682 = 0.0f;
m1680 = m1574;
m1691 = m1578;
goto tail197;
} else {
u64 t466 = (u64)(s32)(u32)m1582;
u64 t467 = (u64)((u64)((s64)(u64)(m1582 << 32) >> 32) << 2);
u32 m1585;
u64 m1583;
v4f l168 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l169 = m1576;
u64 l170 = 0x0;
u64 l171 = 0x0;
for (;;) {
u64 t468 = (u64)((u8*)m1581) + l170;
u32 v598 = At<u32>((void*)t468, 0x0);
u64 r53 = Fn_Table126A6FC_ScaledValue(self, (u64)v598);
u32 t469 = (u32)((u32)r53 + (u32)l171);
if (t467 != (u64)((u64)l170 + 0x4)) {
u64 nl169 = r53;
u64 nl170 = (u64)((u64)l170 + 0x4);
u64 nl171 = (u64)t469;
l169 = nl169;
l170 = nl170;
l171 = nl171;
continue;
} else {
m1585 = t469;
m1583 = r53;
break;
}
}
u64 v599 = self->mUnk20;
u64 v600 = At<u64>((void*)v599, 0x90);
u32 v601 = At<u32>((void*)v600, 0x0);
u32 t470 = (u32)(0x3039u + v601 * 0x41C64E6Du);
At<u32>((void*)v600, 0x0) = t470;
u32 t471 = (u32)(t470 >> 16);
u32 t472 = (u32)(m1585 == 0 ? 0 : ((s32)t471 == (u32)1 << 31 && (s32)m1585 == -1) ? (s32)t471 : (s32)t471 / (s32)m1585);
u32 t473 = (u32)(t471 - t472 * m1585);
u32 v602 = At<u32>((void*)m1581, 0x0);
u64 t474 = (u64)(t466 << 2);
At<u32>(frame, 0x14) = v602;
u32 m1588;
v4f l172 = l168;
u64 l173 = m1583;
u64 l174 = m1581;
u64 l175 = (u64)t473;
u64 l176 = t474;
for (;;) {
u32 v603 = At<u32>((void*)l174, 0x0);
u64 r54 = Fn_Table126A6FC_ScaledValue(self, (u64)v603);
if ((u32)r54 == 0) {
m1598 = l174;
m1602 = l176;
m1591 = l172;
m1594 = r54;
m1601 = l175;
m1600 = m1581;
m1599 = m1580;
m1592 = m1574;
m1596 = m1578;
goto tail191;
} else {
u32 t475 = (u32)((u32)l175 - (u32)r54);
if ((u32)l175 < (u32)r54) {
m1588 = v603;
break;
} else {
m1598 = l174;
m1602 = l176;
m1591 = l172;
m1594 = r54;
m1601 = (u64)t475;
m1600 = m1581;
m1599 = m1580;
m1592 = m1574;
m1596 = m1578;
goto tail191;
}
}
}
m1629 = m1588;
m1624 = l172;
m1634 = m1581;
m1633 = m1580;
m1625 = m1574;
m1630 = m1578;
goto tail192;
}
}
tail191:;
{
u64 t476 = (u64)(m1602 - 0x4ull);
u32 m1619;
v4f m1609;
v4f m1616;
if (!(m1602 != 0x4ull)) {
m1609 = m1591;
goto tail310;
}
{
u32 m1606;
v4f l177 = m1591;
u64 l178 = m1594;
u64 l179 = (u64)((u64)m1598 + 0x4);
u64 l180 = m1601;
u64 l181 = t476;
for (;;) {
u32 v604 = At<u32>((void*)l179, 0x0);
u64 r55 = Fn_Table126A6FC_ScaledValue(self, (u64)v604);
u64 m1603;
if ((u32)r55 == 0) {
m1603 = l180;
goto tail311;
} else {
u32 t477 = (u32)((u32)l180 - (u32)r55);
if ((u32)l180 < (u32)r55) {
m1606 = v604;
break;
} else {
m1603 = (u64)t477;
goto tail311;
}
}
tail311:;
{
u64 t478 = (u64)(l181 - 0x4ull);
if (l181 != 0x4ull) {
u64 nl178 = r55;
u64 nl179 = (u64)((u64)l179 + 0x4);
u64 nl180 = m1603;
u64 nl181 = t478;
l178 = nl178;
l179 = nl179;
l180 = nl180;
l181 = nl181;
continue;
} else {
m1609 = l177;
goto tail310;
}
}
}
m1619 = m1606;
m1616 = l177;
goto tail313;
}
tail310:;
{
u32 v605 = At<u32>(frame, 0x14);
m1619 = v605;
m1616 = m1609;
}
tail313:;
m1629 = m1619;
m1624 = m1616;
m1634 = m1600;
m1633 = m1599;
m1625 = m1592;
m1630 = m1596;
goto tail192;
}
tail192:;
{
u64 v606 = At<u64>(frame, 0xB0);
if (((m1629 >> 31) & 1) != 0) {
m1666 = m1624;
m1676 = m1634;
m1675 = m1633;
m1677 = v606;
m1667 = m1625;
m1672 = m1630;
goto tail196;
}
u32 v607 = self->mUnkA8;
if ((s32)v607 <= (s32)m1629) {
m1666 = m1624;
m1676 = m1634;
m1675 = m1633;
m1677 = v606;
m1667 = m1625;
m1672 = m1630;
goto tail196;
}
u64 v608 = self->mUnkB0;
if (!(v608 == 0)) {
u64 t479 = (u64)((u64)(u64)(u32)m1629 * (u64)(u64)(u32)0x28u);
u64 t480 = (u64)((u8*)v608) + t479;
u64 v609 = At<u64>((void*)t480, 0x0);
u32 v610 = At<u32>((void*)v609, 0x48);
u32 m1643;
if (v610 == 0) {
u32 v611 = At<u32>((void*)v609, 0x6C);
u32 v612 = (u32)At<u8>((void*)v609, 0x76);
u32 v613 = (u32)At<u8>((void*)v609, 0x78);
new ((frame + 0x5B0)) Result(Fn_Init126AA08(self, a1, (frame + 0xE0), (u64)v611, (u64)v613, (u64)v612));
u32 v614 = (u32)At<u8>(frame, 0x5E0);
if (v614 == 0) {
m1649 = m1634;
m1648 = m1633;
m1644 = m1625;
m1645 = m1630;
goto tail193;
}
Fn_memcpy((u64)(u64)(frame + 0x368), (u64)(u64)(frame + 0x5B0), 0x30);
m1643 = 0xFFFFFFFF;
} else {
u32 r58 = Fn_Pick126A768(self, a1, (u8*)v609 + 0x38, (frame + 0x110));
if ((u32)(r58 + 0x1u) == 0) {
m1655 = r58;
m1657 = m1634;
m1656 = m1633;
m1652 = m1625;
m1653 = m1630;
goto tail194;
}
u32 t481 = (u32)(r58 & 0x1FFFFu);
u64 t482 = (u64)(((u64)t481 & 0xFFFFFFFF) << 4);
u64 t483 = (u64)((u8*)v606) + t482;
u64 v615 = At<u64>((void*)t483, 0x0);
if (v615 == 0) {
m1649 = m1634;
m1648 = m1633;
m1644 = m1625;
m1645 = m1630;
goto tail193;
}
u32 v616 = At<u32>((void*)v615, 0x18);
if (v616 != r58) {
m1649 = m1634;
m1648 = m1633;
m1644 = m1625;
m1645 = m1630;
goto tail193;
}
u32 v617 = (u32)At<u8>((void*)v615, 0x1C);
u32 t484 = (u32)(v617 & 0x6u);
if (t484 != 0x2u) {
m1649 = m1634;
m1648 = m1633;
m1644 = m1625;
m1645 = m1630;
goto tail193;
}
u64 v618 = At<u64>((void*)v615, 0x20);
u64 v619 = At<u64>((void*)v618, 0x38);
Fn_memcpy((u64)(u64)(frame + 0x368), v619, 0x30);
m1643 = r58;
}
m1665 = (frame + 0x368);
m1664 = m1634;
m1661 = m1629;
m1663 = m1633;
m1662 = m1643;
m1659 = m1625;
m1660 = m1630;
goto tail195;
}
m1707 = 1.0f;
m1704 = 0.0f;
m1706 = 0.0f;
m1708 = 0.0f;
m1702 = 1.0f;
m1703 = 0.0f;
m1705 = 0.0f;
m1697 = m1624;
m1714 = m1634;
m1711 = 0xFFFFFFFF;
m1713 = m1633;
m1712 = 0xFFFFFFFF;
m1715 = v606;
m1709 = 1.0f;
m1698 = 0.0f;
m1700 = 0.0f;
m1701 = 0.0f;
m1699 = m1625;
m1710 = m1630;
goto tail198;
}
tail193:;
{
m1655 = 0xFFFFFFFF;
m1657 = m1649;
m1656 = m1648;
m1652 = m1644;
m1653 = m1645;
goto tail194;
}
tail194:;
{
m1665 = G_71013C0168;
m1664 = m1657;
m1661 = m1655;
m1663 = m1656;
m1662 = m1655;
m1659 = m1652;
m1660 = m1653;
goto tail195;
}
tail195:;
{
f32 v620 = At<f32>((void*)m1665, 0x0);
f32 v621 = At<f32>((void*)m1665, 0x4);
f32 v622 = At<f32>((void*)m1665, 0x8);
f32 v623 = At<f32>((void*)m1665, 0xC);
f32 v624 = At<f32>((void*)m1665, 0x10);
f32 v625 = At<f32>((void*)m1665, 0x14);
f32 v626 = At<f32>((void*)m1665, 0x18);
f32 v627 = At<f32>((void*)m1665, 0x1C);
f32 v628 = At<f32>((void*)m1665, 0x20);
f32 v629 = At<f32>((void*)m1665, 0x24);
f32 v630 = At<f32>((void*)m1665, 0x28);
f32 v631 = At<f32>((void*)m1665, 0x2C);
At<f32>(frame, 0x50) = v631;
m1688 = v630;
m1685 = v629;
m1687 = v627;
m1689 = v623;
m1683 = v620;
m1684 = v621;
m1686 = v624;
m1678 = v631;
m1695 = m1664;
m1692 = m1661;
m1694 = m1663;
m1693 = m1662;
m1690 = v625;
m1679 = v622;
m1681 = v626;
m1682 = v628;
m1680 = m1659;
m1691 = m1660;
goto tail197;
}
tail196:;
{
m1707 = 1.0f;
m1704 = 0.0f;
m1706 = 0.0f;
m1708 = 0.0f;
m1702 = 1.0f;
m1703 = 0.0f;
m1705 = 0.0f;
m1697 = m1666;
m1714 = m1676;
m1711 = 0xFFFFFFFF;
m1713 = m1675;
m1712 = 0xFFFFFFFF;
m1715 = m1677;
m1709 = 1.0f;
m1698 = 0.0f;
m1700 = 0.0f;
m1701 = 0.0f;
m1699 = m1667;
m1710 = m1672;
goto tail198;
}
tail197:;
{
u64 v632 = At<u64>(frame, 0xB0);
m1707 = m1688;
m1704 = m1685;
m1706 = m1687;
m1708 = m1689;
m1702 = m1683;
m1703 = m1684;
m1705 = m1686;
m1697 = vsetq_lane_f32(m1678, vdupq_n_f32(0), 0);
m1714 = m1695;
m1711 = m1692;
m1713 = m1694;
m1712 = m1693;
m1715 = v632;
m1709 = m1690;
m1698 = m1679;
m1700 = m1681;
m1701 = m1682;
m1699 = m1680;
m1710 = m1691;
goto tail198;
}
tail198:;
{
u64 v633 = At<u64>(frame, 0x328);
f32 m1736;
f32 m1733;
f32 m1735;
f32 m1737;
f32 m1731;
f32 m1734;
f32 m1732;
u64 m1738;
v4f m1729;
f32 m1730;
if (v633 != 0) {
u64 v634 = At<u64>(G_710182C348, 0x10);  // warm 1
u64 v635 = At<u64>(G_710182C348, 0);  // warm 1
u64 t485 = (u64)(v633 - v635);  // warm 1
u64 t486 = (u64)(t485 >> 17);  // warm 1
u64 t487 = (u64)(t486 & 0x7FFFFFFFFFF8ull);  // warm 1
u64 t488 = (u64)((u8*)v634) + t487;  // warm 1
u64 v636 = At<u64>((void*)t488, 0x0);  // warm 1
u64 v637 = At<u64>(G_710182C368, 0);  // warm 1
u64 t489 = (u64)((v636 == 0x0ull) ? v637 : v636);  // warm 1
f32 m1724;  // warm 1
f32 m1721;  // warm 1
f32 m1723;  // warm 1
f32 m1725;  // warm 1
f32 m1719;  // warm 1
f32 m1722;  // warm 1
f32 m1720;  // warm 1
u64 m1727;  // warm 1
v4f m1717;  // warm 1
f32 m1718;  // warm 1
if (t489 == 0) {  // warm 1
m1724 = m1707;  // warm 1
m1721 = m1704;  // warm 1
m1723 = m1706;  // warm 1
m1725 = m1708;  // warm 1
m1719 = m1702;  // warm 1
m1722 = m1705;  // warm 1
m1720 = m1703;  // warm 1
m1727 = v633;  // warm 1
m1717 = m1699;  // warm 1
m1718 = 1.0f;  // warm 1
} else {
u64 v638 = At<u64>((void*)t489, 0x0);  // warm 1
At<f32>(frame, 0x10) = m1707;  // warm 1
At<f32>(frame, 0x14) = m1704;  // warm 1
At<f32>(frame, 0x8) = m1702;  // warm 1
At<f32>(frame, 0xC) = m1703;  // warm 1
u64 v639 = At<u64>((void*)v638, 0x30);  // warm 1
Pair2 p60 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v639)(t489, v633, vgetq_lane_f32(m1697, 0), JUNK_S(1), m1704, m1706, JUNK_S(4), m1707, JUNK_S(6), m1708);  // warm 1
u64 r60 = p60.x;  // warm 1
u64 y60 = p60.y;  // warm 1
f32 v640 = At<f32>(frame, 0x8);  // warm 1
f32 v641 = At<f32>(frame, 0xC);  // warm 1
f32 v642 = At<f32>(frame, 0x10);  // warm 1
f32 v643 = At<f32>(frame, 0x14);  // warm 1
m1724 = v642;  // warm 1
m1721 = v643;  // warm 1
m1723 = m1706;  // warm 1
m1725 = m1708;  // warm 1
m1719 = v640;  // warm 1
m1722 = m1705;  // warm 1
m1720 = v641;  // warm 1
m1727 = y60;  // warm 1
m1717 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
m1718 = m1708;  // warm 1
}
m1736 = m1724;  // warm 1
m1733 = m1721;  // warm 1
m1735 = m1723;  // warm 1
m1737 = m1725;  // warm 1
m1731 = m1719;  // warm 1
m1734 = m1722;  // warm 1
m1732 = m1720;  // warm 1
m1738 = m1727;  // warm 1
m1729 = m1717;  // warm 1
m1730 = m1718;  // warm 1
} else {
m1736 = m1707;
m1733 = m1704;
m1735 = m1706;
m1737 = m1708;
m1731 = m1702;
m1734 = m1705;
m1732 = m1703;
m1738 = v633;
m1729 = m1699;
m1730 = 1.0f;
}
m1758 = m1714;
m1750 = m1736;
m1747 = m1733;
m1749 = m1735;
m1751 = m1737;
m1745 = m1731;
m1748 = m1734;
m1746 = m1732;
m1755 = m1711;
m1757 = m1713;
m1756 = m1712;
m1759 = m1715;
m1752 = m1709;
m1740 = m1698;
m1753 = m1738;
m1743 = m1700;
m1744 = m1701;
m1741 = m1729;
m1754 = m1710;
m1742 = m1730;
goto tail199;
}
tail199:;
{
f32 m1780;
f32 m1777;
f32 m1779;
f32 m1781;
f32 m1778;
f32 m1775;
f32 m1776;
u64 m1782;
v4f m1773;
f32 m1774;
if (m1758 != 0) {
u64 v644 = At<u64>(G_710182C348, 0x10);  // warm 1
u64 v645 = At<u64>(G_710182C348, 0);  // warm 1
u64 t490 = (u64)(m1758 - v645);  // warm 1
u64 t491 = (u64)(t490 >> 17);  // warm 1
u64 t492 = (u64)(t491 & 0x7FFFFFFFFFF8ull);  // warm 1
u64 t493 = (u64)((u8*)v644) + t492;  // warm 1
u64 v646 = At<u64>((void*)t493, 0x0);  // warm 1
u64 v647 = At<u64>(G_710182C368, 0);  // warm 1
u64 t494 = (u64)((v646 == 0x0ull) ? v647 : v646);  // warm 1
f32 m1768;  // warm 1
f32 m1765;  // warm 1
f32 m1767;  // warm 1
f32 m1769;  // warm 1
f32 m1766;  // warm 1
f32 m1763;  // warm 1
f32 m1764;  // warm 1
u64 m1771;  // warm 1
v4f m1761;  // warm 1
f32 m1762;  // warm 1
if (t494 == 0) {  // warm 1
m1768 = m1750;  // warm 1
m1765 = m1747;  // warm 1
m1767 = m1749;  // warm 1
m1769 = m1751;  // warm 1
m1766 = m1748;  // warm 1
m1763 = m1745;  // warm 1
m1764 = m1746;  // warm 1
m1771 = m1753;  // warm 1
m1761 = m1741;  // warm 1
m1762 = m1742;  // warm 1
} else {
u64 v648 = At<u64>((void*)t494, 0x0);  // warm 1
At<f32>(frame, 0x10) = m1750;  // warm 1
At<f32>(frame, 0x14) = m1747;  // warm 1
At<f32>(frame, 0x8) = m1745;  // warm 1
At<f32>(frame, 0xC) = m1748;  // warm 1
u64 v649 = At<u64>((void*)v648, 0x30);  // warm 1
Pair2 p61 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v649)(t494, m1758, JUNK_S(0), JUNK_S(1), m1747, m1749, JUNK_S(4), m1750, JUNK_S(6), m1751);  // warm 1
u64 r61 = p61.x;  // warm 1
u64 y61 = p61.y;  // warm 1
f32 v650 = At<f32>(frame, 0x8);  // warm 1
f32 v651 = At<f32>(frame, 0xC);  // warm 1
f32 v652 = At<f32>(frame, 0x10);  // warm 1
f32 v653 = At<f32>(frame, 0x14);  // warm 1
m1768 = v652;  // warm 1
m1765 = v653;  // warm 1
m1767 = m1749;  // warm 1
m1769 = m1751;  // warm 1
m1766 = v651;  // warm 1
m1763 = v650;  // warm 1
m1764 = m1746;  // warm 1
m1771 = y61;  // warm 1
m1761 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
m1762 = m1751;  // warm 1
}
m1780 = m1768;  // warm 1
m1777 = m1765;  // warm 1
m1779 = m1767;  // warm 1
m1781 = m1769;  // warm 1
m1778 = m1766;  // warm 1
m1775 = m1763;  // warm 1
m1776 = m1764;  // warm 1
m1782 = m1771;  // warm 1
m1773 = m1761;  // warm 1
m1774 = m1762;  // warm 1
} else {
m1780 = m1750;
m1777 = m1747;
m1779 = m1749;
m1781 = m1751;
m1778 = m1748;
m1775 = m1745;
m1776 = m1746;
m1782 = m1753;
m1773 = m1741;
m1774 = m1742;
}
m1799 = m1755;
m1801 = m1757;
m1800 = m1756;
m1803 = m1759;
m1794 = m1780;
m1791 = m1777;
m1793 = m1779;
m1795 = m1781;
m1792 = m1778;
m1796 = m1752;
m1789 = m1775;
m1784 = m1740;
m1790 = m1776;
m1797 = m1782;
m1787 = m1743;
m1788 = m1744;
m1785 = m1773;
m1798 = m1754;
m1786 = m1774;
goto tail200;
}
tail200:;
{
if (((m1799 >> 31) & 1) != 0) {
u64 v654 = self->mUnk30;
u64 v655 = At<u64>(frame, 0x68);
m1967 = m1801;
m1971 = v654;
m1969 = m1803;
m1963 = m1797;
m1970 = 0x83CC17AA;
m1968 = v655;
m1958 = m1785;
m1964 = m1798;
m1959 = m1786;
goto tail204;
}
At<u32>((void*)m1801, 0xC) = 0x0;
u64 v656 = At<u64>(frame, 0x68);
u64 v657 = self->mUnk30;
At<u32>(frame, 0x8) = m1800;
f32 v658 = At<f32>((void*)v657, 0x7C);
f32 t495 = v658 * 0.5f;
At<f32>((void*)m1801, 0x10) = t495;
u32 v659 = self->mUnkA8;
u64 m1876;
v4f m1870;
f32 m1871;
if ((s32)m1799 >= (s32)v659) {
m1876 = m1797;
m1870 = m1785;
m1871 = m1786;
} else {
At<u32>((void*)m1801, 0x8) = m1799;
u32 v660 = self->mUnkA8;
u64 m1865;
v4f m1859;
f32 m1860;
if ((s32)v660 <= (s32)m1799) {
m1865 = m1797;
m1859 = m1785;
m1860 = m1786;
} else {
u64 v661 = self->mUnkB0;
u64 m1854;
v4f m1848;
f32 m1849;
if (v661 == 0) {
m1854 = m1797;
m1848 = m1785;
m1849 = m1786;
} else {
u64 t496 = (u64)(v661 + (u64)(u64)(u32)m1799 * (u64)(u64)(u32)0x28u);
u32 v662 = At<u32>((void*)t496, 0x8);
u64 m1843;
v4f m1837;
f32 m1838;
if ((u32)(v662 + 0x1u) == 0) {
m1843 = m1797;
m1837 = m1785;
m1838 = m1786;
} else {
u64 t497 = (u64)((u64)v662 & 0x1FFFFull);
u64 t499 = (u64)&((Elem10*)((u8*)m1803))[t497];
u64 v663 = At<u64>((void*)t499, 0x0);
u64 m1833;
v4f m1827;
f32 m1828;
if (v663 == 0) {
m1833 = m1797;
m1827 = m1785;
m1828 = m1786;
} else {
u32 v664 = At<u32>((void*)v663, 0x18);
u64 m1823;
v4f m1817;
f32 m1818;
if (v664 != v662) {
m1823 = m1797;
m1817 = m1785;
m1818 = m1786;
} else {
u32 v665 = (u32)At<u8>((void*)v663, 0x1C);
u32 t500 = (u32)(v665 & 0x6u);
u64 m1813;
v4f m1807;
f32 m1808;
if (t500 != 0x2u) {
m1813 = m1797;
m1807 = m1785;
m1808 = m1786;
} else {
u64 v666 = At<u64>((void*)v663, 0x0);
At<f32>(frame, 0x10) = m1794;
At<f32>(frame, 0x14) = m1791;
At<f32>(frame, 0xC) = m1792;
At<f32>(frame, 0x4) = m1784;
u64 v667 = At<u64>((void*)v666, 0x10);
Pair2 p62 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v667)(v663, m1797, t495, 0.5f, m1791, m1793, JUNK_S(4), m1794, JUNK_S(6), m1795);
u64 r62 = p62.x;
u64 y62 = p62.y;
f32 v668 = At<f32>(frame, 0x4);
f32 v669 = At<f32>(frame, 0xC);
f32 v670 = At<f32>(frame, 0x10);
f32 v671 = At<f32>(frame, 0x14);
if (!((u32)r62 != 0x83CC17AAu)) {
f32 v672 = At<f32>(frame, 0x50);
At<f32>((void*)m1801, 0x14) = m1789;
At<f32>((void*)m1801, 0x18) = m1790;
u32 v673 = At<u32>(frame, 0x8);
At<f32>((void*)m1801, 0x1C) = v668;
At<f32>((void*)m1801, 0x20) = m1795;
At<f32>((void*)m1801, 0x24) = v669;
At<f32>((void*)m1801, 0x28) = m1796;
At<f32>((void*)m1801, 0x2C) = m1787;
At<f32>((void*)m1801, 0x30) = m1793;
At<f32>((void*)m1801, 0x34) = m1788;
At<f32>((void*)m1801, 0x38) = v671;
At<f32>((void*)m1801, 0x3C) = v670;
At<f32>((void*)m1801, 0x40) = v672;
At<u32>((void*)m1801, 0x44) = v673;
u64 v674 = At<u64>((void*)v663, 0x20);
u64 v675 = At<u64>((void*)v674, 0x38);
f32 v676 = At<f32>((void*)v675, 0x0);
f32 t501 = __builtin_fabsf(m1789 - v676);
if (!(t501 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v677 = At<f32>((void*)v675, 0x4);
f32 t502 = __builtin_fabsf(m1790 - v677);
if (!(t502 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v678 = At<f32>((void*)v675, 0x8);
f32 t503 = __builtin_fabsf(v668 - v678);
if (!(t503 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v679 = At<f32>((void*)v675, 0xC);
f32 t504 = __builtin_fabsf(m1795 - v679);
if (!(t504 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v680 = At<f32>((void*)v675, 0x10);
f32 t505 = __builtin_fabsf(v669 - v680);
if (!(t505 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v681 = At<f32>((void*)v675, 0x14);
f32 t506 = __builtin_fabsf(m1796 - v681);
if (!(t506 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v682 = At<f32>((void*)v675, 0x18);
f32 t507 = __builtin_fabsf(m1787 - v682);
if (!(t507 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v683 = At<f32>((void*)v675, 0x1C);
f32 t508 = __builtin_fabsf(m1793 - v683);
if (!(t508 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v684 = At<f32>((void*)v675, 0x20);
f32 t509 = __builtin_fabsf(m1788 - v684);
if (!(t509 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v685 = At<f32>((void*)v675, 0x24);
f32 t510 = __builtin_fabsf(v671 - v685);
if (!(t510 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v686 = At<f32>((void*)v675, 0x28);
f32 t511 = __builtin_fabsf(v670 - v686);
if (!(t511 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
f32 v687 = At<f32>((void*)v675, 0x2C);
f32 v688 = At<f32>(frame, 0x50);
f32 t512 = __builtin_fabsf(v688 - v687);
if (!(t512 < 1.1920928955078125e-07f)) {
m1900 = v675;
m1891 = m1789;
m1879 = m1790;
m1887 = v668;
m1884 = m1795;
m1885 = v669;
m1880 = m1796;
m1882 = m1787;
m1889 = m1793;
m1883 = m1788;
m1888 = v671;
m1890 = v670;
m1899 = v674;
m1892 = r62;
m1896 = v663;
m1897 = m1801;
m1898 = v656;
m1894 = m1798;
m1881 = m1795;
goto tail201;
}
m1953 = v663;
m1954 = m1801;
m1955 = v656;
m1951 = m1798;
m1943 = m1795;
goto tail203;
}
m1813 = y62;
m1807 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1808 = m1795;
}
m1823 = m1813;
m1817 = m1807;
m1818 = m1808;
}
m1833 = m1823;
m1827 = m1817;
m1828 = m1818;
}
m1843 = m1833;
m1837 = m1827;
m1838 = m1828;
}
m1854 = m1843;
m1848 = m1837;
m1849 = m1838;
}
m1865 = m1854;
m1859 = m1848;
m1860 = m1849;
}
m1876 = m1865;
m1870 = m1859;
m1871 = m1860;
}
m1982 = m1801;
m1984 = m1803;
m1979 = m1876;
m1985 = 0x83CC17AA;
m1983 = v656;
m1974 = m1870;
m1980 = m1798;
m1975 = m1871;
goto tail79;
}
tail201:;
{
f32 v689 = At<f32>(frame, 0x50);
At<f32>((void*)m1900, 0x0) = m1891;
At<f32>((void*)m1900, 0x4) = m1879;
At<f32>((void*)m1900, 0x8) = m1887;
At<f32>((void*)m1900, 0xC) = m1884;
At<f32>((void*)m1900, 0x10) = m1885;
At<f32>((void*)m1900, 0x14) = m1880;
At<f32>((void*)m1900, 0x18) = m1882;
At<f32>((void*)m1900, 0x1C) = m1889;
At<f32>((void*)m1900, 0x20) = m1883;
At<f32>((void*)m1900, 0x24) = m1888;
At<f32>((void*)m1900, 0x28) = m1890;
At<f32>((void*)m1900, 0x2C) = v689;
u64 v690 = At<u64>((void*)m1899, 0x38);
At<f32>((void*)v690, 0x3C) = m1884;
At<f32>((void*)v690, 0x40) = m1889;
At<f32>((void*)v690, 0x44) = v689;
u64 v691 = At<u64>((void*)m1899, 0x178);
if (!(v691 == 0)) {
f32 l182 = v689;
f32 l183 = m1888;
f32 l184 = m1889;
f32 l185 = m1890;
u64 l186 = m1892;
u64 l187 = v691;
for (;;) {
u64 v692 = At<u64>((void*)l187, 0x18);
u64 v693 = At<u64>((void*)l187, 0x20);
u64 v694 = At<u64>((void*)l187, 0x28);
u64 t513 = (u64)(v692 + (u64)((s64)v694 >> 1));
u64 m1901;
if ((((u32)v694 >> 0) & 1) == 0) {
m1901 = v693;
} else {
u64 v695 = At<u64>((void*)t513, 0x0);
u64 t514 = (u64)((u8*)v695) + v693;
u64 v696 = At<u64>((void*)t514, 0x0);
m1901 = v696;
}
m1916 = l187;
m1920 = m1899;
m1921 = m1901;
m1913 = t513;
m1903 = l182;
m1909 = l183;
m1910 = l184;
m1911 = l185;
m1917 = m1896;
m1918 = m1897;
m1919 = m1898;
m1915 = m1894;
m1906 = m1881;
goto tail202;
}
}
m1953 = m1896;
m1954 = m1897;
m1955 = m1898;
m1951 = m1894;
m1943 = m1881;
goto tail203;
}
tail202:;
{
u64 v697 = At<u64>((void*)m1916, 0x10);
Floats4f r63 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))m1921)(m1913, m1920, m1903, JUNK_S(1), JUNK_S(2), m1909, m1910, JUNK_S(5), m1911);
if (v697 != 0) {
f32 l188 = r63.f0;
f32 l189 = r63.f2;
f32 l190 = r63.f3;
u64 l191 = v697;
for (;;) {
u64 v698 = At<u64>((void*)l191, 0x18);
u64 v699 = At<u64>((void*)l191, 0x20);
u64 v700 = At<u64>((void*)l191, 0x28);
u64 t515 = (u64)(v698 + (u64)((s64)v700 >> 1));
u64 m1923;
if ((((u32)v700 >> 0) & 1) == 0) {
m1923 = v699;
} else {
u64 v701 = At<u64>((void*)t515, 0x0);
u64 t516 = (u64)((u8*)v701) + v699;
u64 v702 = At<u64>((void*)t516, 0x0);
m1923 = v702;
}
u64 v703 = At<u64>((void*)l191, 0x10);
Floats4f r64 = ((Floats4f (*)(u64, u64))m1923)(t515, m1920);
if (v703 != 0) {
f32 nl188 = r64.f0;
f32 nl189 = r64.f2;
f32 nl190 = r64.f3;
u64 nl191 = v703;
l188 = nl188;
l189 = nl189;
l190 = nl190;
l191 = nl191;
continue;
} else {
break;
}
}
}
m1953 = m1917;
m1954 = m1918;
m1955 = m1919;
m1951 = m1915;
m1943 = m1906;
goto tail203;
}
tail203:;
{
Pair2 p65 = Fn_710074C634(m1953, a1);
u64 r65 = p65.x;
u64 y65 = p65.y;
u64 v704 = At<u64>(frame, 0xB0);
At<u32>((void*)m1954, 0x4C) = 0x0;
At<u64>((void*)m1954, 0x0) = 0x1;
At<u8>((void*)m1954, 0x48) = 0x0;
At<u8>((void*)m1954, 0x62) = 0x1;
m1982 = m1954;
m1984 = v704;
m1979 = y65;
m1985 = 0x83CC17AA;
m1983 = m1955;
m1974 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1980 = m1951;
m1975 = m1943;
goto tail79;
}
tail204:;
{
f32 v705 = At<f32>((void*)m1967, 0x10);
f32 t517 = v705 + v705;
f32 v706 = At<f32>((void*)m1971, 0x84);
At<u32>((void*)m1967, 0x0) = 0x7;
f32 t518 = t517 - v706;
f32 t519 = (t518 >= 0.0f) ? v706 : t517;
At<f32>((void*)m1967, 0xC) = t519;
At<f32>((void*)m1967, 0x10) = t519;
m1982 = m1967;
m1984 = m1969;
m1979 = m1963;
m1985 = m1970;
m1983 = m1968;
m1974 = m1958;
m1980 = m1964;
m1975 = m1959;
goto tail79;
}
}
tail79:;
{
u32 v707 = At<u32>((void*)m1982, 0x0);
m1998 = v707;
m1994 = m1982;
m1996 = m1984;
m1992 = m1979;
m1997 = m1985;
m1995 = m1983;
m1988 = m1974;
m1993 = m1980;
m1989 = m1975;
goto tail80;
}
tail80:;
{
if (!(m1998 != 0x1u)) {
u32 v708 = At<u32>((void*)m1994, 0x8);
if (((v708 >> 31) & 1) != 0) {
m2051 = m1994;
m2053 = m1996;
m2052 = m1995;
m2045 = m1988;
m2054 = m1997;
m2050 = m1993;
m2046 = m1989;
goto tail82;
}
u32 v709 = self->mUnkA8;
if ((s32)v708 >= (s32)v709) {
m2051 = m1994;
m2053 = m1996;
m2052 = m1995;
m2045 = m1988;
m2054 = m1997;
m2050 = m1993;
m2046 = m1989;
goto tail82;
}
u64 v710 = self->mUnkB0;
if (!(v710 == 0)) {
u64 t520 = (u64)(v710 + (u64)(u64)(u32)v708 * (u64)(u64)(u32)0x28u);
u32 v711 = At<u32>((void*)t520, 0x8);
if (!((u32)(v711 + 0x1u) == 0)) {
u64 t521 = (u64)((u64)v711 & 0x1FFFFull);
u64 t523 = (u64)&((Elem10*)((u8*)m1996))[t521];
u64 v712 = At<u64>((void*)t523, 0x0);
if (!(v712 == 0)) {
u32 v713 = At<u32>((void*)v712, 0x18);
if (!(v713 != v711)) {
u32 v714 = (u32)At<u8>((void*)v712, 0x1C);
u32 t524 = (u32)(v714 & 0x6u);
if (!(t524 != 0x2u)) {
u64 v715 = At<u64>((void*)v712, 0x0);
u64 v716 = At<u64>((void*)v715, 0x10);
u32 r66 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v716)(v712, m1992, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r66 != (u32)m1997)) {
u64 v717 = At<u64>((void*)v712, 0x30);
u64 v718 = At<u64>((void*)m1995, 0x0);
new ((frame + 0x5B0)) Result(Fn_ResourceRegistry_FindB(v718, (u8*)v717 + 0x8));
u64 v719 = At<u64>(frame, 0x5B0);
if (!(v719 == 0)) {
u64 v720 = At<u64>((void*)v719, 0x78);
if (!(v720 == 0)) {
u32 v721 = (u32)At<u8>((void*)v720, 0x0);
if (!(v721 == 0)) {
At<u32>((void*)m1994, 0x4C) = 0x0;
At<u8>((void*)m1994, 0x48) = 0x0;
At<u64>((void*)m1994, 0x0) = 0x2;
At<u32>((void*)m1994, 0x64) = 0x0;
}
}
}
m2036 = m1994;
m2038 = m1996;
m2037 = m1995;
m2032 = m1988;
m2039 = m1997;
m2034 = m1993;
m2033 = m1989;
goto tail81;
}
}
}
}
}
}
}
m2062 = m1994;
m2064 = m1996;
m2063 = m1995;
m2059 = m1988;
m2065 = m1997;
m2061 = m1993;
m2060 = m1989;
goto tail83;
}
tail81:;
{
u64 v722 = At<u64>(frame, 0x5B8);
u32 m2042;
u32 t526 = __atomic_sub_fetch((u32*)((u8*)v722 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2042 = t526;
if (!((s32)m2042 > (s32)0x0u)) {
u64 v723 = At<u64>(frame, 0x5B8);
u64 v724 = At<u64>((void*)v723, 0x0);
u64 v725 = At<u64>((void*)v724, 0x8);
((void (*)(u64))v725)(v723);
}
m2062 = m2036;
m2064 = m2038;
m2063 = m2037;
m2059 = m2032;
m2065 = m2039;
m2061 = m2034;
m2060 = m2033;
goto tail83;
}
tail82:;
{
At<u32>((void*)m2051, 0x4C) = 0x0;
At<u64>((void*)m2051, 0x0) = 0x6;
At<u8>((void*)m2051, 0x48) = 0x0;
Fn_7100CDB594(self, a1, m2051);
At<u32>((void*)m2051, 0x8) = 0xFFFFFFFF;
u32 v726 = (u32)At<u8>((void*)m2051, 0x54);
if (!(v726 != 0)) {
u32 v727 = (u32)self->mUnk234;
u64 t529 = (u64)((v727 == 0x0u) ? (u64)((u64)self + 0x238) : (u64)((u64)self + 0x230));
f32 v728 = At<f32>((void*)t529, 0x0);
u64 v729 = self->mUnk30;
f32 v730 = At<f32>((void*)v729, 0x74);
f32 t530 = v728 - v730;
At<f32>((void*)m2051, 0x4) = t530;
}
m2062 = m2051;
m2064 = m2053;
m2063 = m2052;
m2059 = m2045;
m2065 = m2054;
m2061 = m2050;
m2060 = m2046;
goto tail83;
}
tail83:;
{
u32 v731 = At<u32>((void*)m2062, 0x0);
if (!(v731 != 0x2u)) {
u32 v732 = At<u32>((void*)m2062, 0x8);
if (((v732 >> 31) & 1) != 0) {
m2523 = m2062;
m2525 = m2064;
m2524 = m2063;
m2522 = m2061;
m2520 = m2059;
m2521 = m2060;
goto tail112;
}
u32 v733 = self->mUnkA8;
if ((s32)v732 >= (s32)v733) {
m2523 = m2062;
m2525 = m2064;
m2524 = m2063;
m2522 = m2061;
m2520 = m2059;
m2521 = m2060;
goto tail112;
}
u64 v734 = self->mUnkB0;
if (!(v734 == 0)) {
u64 t531 = (u64)(v734 + (u64)(u64)(u32)v732 * (u64)(u64)(u32)0x28u);
u32 v735 = At<u32>((void*)t531, 0x8);
if (!((u32)(v735 + 0x1u) == 0)) {
u64 t532 = (u64)((u64)v735 & 0x1FFFFull);
u64 t534 = (u64)&((Elem10*)((u8*)m2064))[t532];
u64 v736 = At<u64>((void*)t534, 0x0);
if (!(v736 == 0)) {
u32 v737 = At<u32>((void*)v736, 0x18);
if (!(v737 != v735)) {
u32 v738 = (u32)At<u8>((void*)v736, 0x1C);
u32 t535 = (u32)(v738 & 0x6u);
if (!(t535 != 0x2u)) {
u64 v739 = At<u64>((void*)v736, 0x0);
u64 v740 = At<u64>((void*)v739, 0x10);
u32 r70 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v740)(v736, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r70 != 0x83CC17AAu)) {
u32 v741 = At<u32>((void*)m2062, 0x44);
if (!((u32)(v741 + 0x1u) == 0)) {
u64 v742 = At<u64>((void*)m2063, 0x8);
At<u32>(frame, 0x5B0) = 0x0;
At<u8>(frame, 0x5B4) = 0x0;
u64 v743 = At<u64>((void*)v742, 0x7B0);
u64 v744 = At<u64>(frame, 0x88);
At<u32>(frame, 0x5B8) = 0x0;
At<u64>((void*)v744, 0x0) = 0x0;
At<u64>((void*)v744, 0x8) = 0x0;
u64 v745 = At<u64>(frame, 0x90);
At<u64>(frame, 0x7D0) = v745;
new ((frame + 0x110)) Result(Fn_GuidSharedMap_Find(v743, G_71013D64AC));
u64 v746 = At<u64>(frame, 0x110);
if (!(v746 == 0)) {
u64 v747 = At<u64>(frame, 0x80);
Fn_7100195890(v746, v747, (frame + 0xE0), G_71013CB16C, (frame + 0x5B0));
}
m2078 = m2062;
m2074 = m2059;
m2079 = m2063;
m2081 = v736;
m2080 = m2064;
m2077 = m2061;
m2075 = m2060;
goto tail84;
}
m2119 = m2062;
m2113 = m2059;
m2118 = 0x1;
m2120 = m2063;
m2122 = v736;
m2121 = m2064;
m2117 = m2061;
m2114 = m2060;
goto tail87;
}
}
}
}
}
}
m2534 = m2062;
m2536 = m2064;
m2535 = m2063;
m2533 = m2061;
m2531 = m2059;
m2532 = m2060;
goto tail113;
}
m2546 = v731;
m2542 = m2062;
m2544 = m2064;
m2545 = m2065;
m2543 = m2063;
m2541 = m2061;
m2539 = m2059;
m2540 = m2060;
goto tail114;
}
tail84:;
{
u64 v748 = At<u64>(frame, 0x118);
u32 m2083;
u32 t537 = __atomic_sub_fetch((u32*)((u8*)v748 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2083 = t537;
if ((s32)m2083 <= (s32)0x0u) {
u64 v749 = At<u64>(frame, 0x118);  // warm 1
u64 v750 = At<u64>((void*)v749, 0x0);  // warm 1
u64 v751 = At<u64>((void*)v750, 0x8);  // warm 1
((void (*)(u64))v751)(v749);  // warm 1
}
m2089 = m2078;
m2085 = m2074;
m2090 = m2079;
m2092 = m2081;
m2091 = m2080;
m2088 = m2077;
m2086 = m2075;
goto tail85;
}
tail85:;
{
u64 v752 = At<u64>(frame, 0x7D0);
u64 v753 = (u64)(s32)At<u32>(frame, 0x5B0);
u64 t540 = (u64)(v752 + (v753 << 2));
u64 m2097;
if ((u32)v753 == 0) {
m2097 = v752;
} else {
u32 v754 = At<u32>((void*)m2089, 0x44);
u64 t541 = (u64)(v753 << 2);
u64 m2095;
u64 l192 = t541;
u64 l193 = v752;
for (;;) {
u32 v755 = At<u32>((void*)l193, 0x0);
if (v755 == v754) {
m2095 = l193;
break;
} else {
u64 t542 = (u64)(l192 - 0x4ull);
if (l192 != 0x4ull) {
u64 nl192 = t542;
u64 nl193 = (u64)((u64)l193 + 0x4);
l192 = nl192;
l193 = nl193;
continue;
} else {
m2095 = t540;
break;
}
}
}
m2097 = m2095;
}
m2107 = m2097;
m2108 = t540;
m2103 = m2089;
m2098 = m2085;
m2104 = m2090;
m2106 = m2092;
m2105 = m2091;
m2102 = m2088;
m2099 = m2086;
goto tail86;
}
tail86:;
{
u64 v756 = At<u64>(frame, 0x7C8);
u32 t543 = (u32)((m2107 != m2108) ? 1 : 0);
if (!(v756 == 0)) {
u64 v757 = At<u64>(G_710182C348, 0x10);
u64 v758 = At<u64>(G_710182C348, 0);
u64 t544 = (u64)(v756 - v758);
u64 t545 = (u64)(t544 >> 17);
u64 t546 = (u64)(t545 & 0x7FFFFFFFFFF8ull);
u64 t547 = (u64)((u8*)v757) + t546;
u64 v759 = At<u64>((void*)t547, 0x0);
u64 v760 = At<u64>(G_710182C368, 0);
u64 t548 = (u64)((v759 == 0x0ull) ? v760 : v759);
if (!(t548 == 0)) {
u64 v761 = At<u64>((void*)t548, 0x0);
u64 v762 = At<u64>((void*)v761, 0x30);
((void (*)(u64, u64))v762)(t548, v756);
}
}
m2119 = m2103;
m2113 = m2098;
m2118 = t543;
m2120 = m2104;
m2122 = m2106;
m2121 = m2105;
m2117 = m2102;
m2114 = m2099;
goto tail87;
}
tail87:;
{
f32 v763 = At<f32>(frame, 0xEC);
f32 v764 = At<f32>(frame, 0xF0);
f32 v765 = At<f32>(frame, 0xFC);
f32 v766 = At<f32>(frame, 0x100);
f32 v767 = self->mUnk1DC;
f32 t549 = v767 + vgetq_lane_f32(m2113, 0);
f32 v768 = At<f32>((void*)m2119, 0x20);
f32 v769 = At<f32>((void*)m2119, 0x30);
f32 v770 = At<f32>(frame, 0x10C);
f32 t550 = v768 - v763;
f32 t551 = v769 - v765;
f32 t552 = v764 * t551;
f32 v771 = At<f32>((void*)m2119, 0x40);
f32 v772 = At<f32>(frame, 0xE0);
f32 t553 = v771 - v770;
f32 t554 = __builtin_elementwise_fma(v772, t550, t552);
f32 t555 = __builtin_elementwise_fma(v766, t553, t554);
f32 t556 = __builtin_fabsf(t555);
f32 t557 = t556 - t549;
if (t557 > 0.0f) {
m2140 = m2119;
m2141 = m2120;
m2137 = (u8*)m2119 + 0x14;
m2143 = m2122;
m2142 = m2121;
m2138 = m2117;
m2125 = m2113;
m2126 = m2114;
goto tail88;
} else {
f32 v773 = At<f32>(frame, 0xF4);
f32 t558 = t551 * v773;
f32 v774 = At<f32>(frame, 0xE4);
f32 v775 = At<f32>(frame, 0x104);
f32 t559 = __builtin_elementwise_fma(v774, t550, t558);
f32 v776 = self->mUnk1E0;
f32 t560 = v776 + vgetq_lane_f32(m2113, 0);
f32 t561 = __builtin_elementwise_fma(v775, t553, t559);
f32 t562 = __builtin_fabsf(t561);
f32 t563 = t562 - t560;
if (t563 > 0.0f) {
m2140 = m2119;
m2141 = m2120;
m2137 = (u8*)m2119 + 0x14;
m2143 = m2122;
m2142 = m2121;
m2138 = m2117;
m2125 = m2113;
m2126 = m2114;
goto tail88;
} else {
f32 v777 = At<f32>(frame, 0xE8);
f32 v778 = At<f32>(frame, 0xF8);
f32 t564 = v778 * t551;
f32 v779 = At<f32>(frame, 0x108);
f32 t565 = __builtin_elementwise_fma(v777, t550, t564);
f32 v780 = self->mUnk1E4;
f32 t566 = v780 + vgetq_lane_f32(m2113, 0);
f32 t567 = __builtin_elementwise_fma(v779, t553, t565);
f32 t568 = __builtin_fabsf(t567);
f32 t569 = t568 - t566;
u32 t570 = (u32)((t569 > 0.0f) ? 0x0u : m2118);
if (((t570 >> 0) & 1) != 0) {
m2405 = m2122;
m2399 = (u64)((u64)m2119 + 0x14);
m2402 = m2119;
m2403 = m2120;
m2400 = m2117;
m2394 = m2113;
m2395 = m2114;
goto tail103;
} else {
m2140 = m2119;
m2141 = m2120;
m2137 = (u8*)m2119 + 0x14;
m2143 = m2122;
m2142 = m2121;
m2138 = m2117;
m2125 = m2113;
m2126 = m2114;
goto tail88;
}
}
}
}
tail88:;
{
u32 v781 = At<u32>((void*)m2140, 0x8);
if (((v781 >> 31) & 1) != 0) {
m2516 = m2140;
m2518 = m2142;
m2517 = m2141;
m2514 = m2138;
m2510 = m2125;
m2511 = m2126;
goto tail111;
} else {
u32 v782 = self->mUnkA8;
if ((s32)v782 <= (s32)v781) {
m2516 = m2140;
m2518 = m2142;
m2517 = m2141;
m2514 = m2138;
m2510 = m2125;
m2511 = m2126;
goto tail111;
} else {
u64 v783 = self->mUnkB0;
if (v783 == 0) {
m2516 = m2140;
m2518 = m2142;
m2517 = m2141;
m2514 = m2138;
m2510 = m2125;
m2511 = m2126;
goto tail111;
} else {
u64 v784 = At<u64>((void*)m2141, 0x8);
At<void*>(frame, 0x68) = m2137;
At<u32>(frame, 0x5B0) = 0x0;
u64 v785 = At<u64>((void*)v784, 0x7B0);
u64 v786 = At<u64>(frame, 0x88);
At<u8>(frame, 0x5B4) = 0x0;
At<u32>(frame, 0x5B8) = 0x0;
At<u64>((void*)v786, 0x0) = 0x0;
At<u64>((void*)v786, 0x8) = 0x0;
u64 v787 = At<u64>(frame, 0x90);
At<u64>(frame, 0x7D0) = v787;
new ((frame + 0x110)) Result(Fn_GuidSharedMap_Find(v785, G_71013D64AC));
u64 v788 = At<u64>(frame, 0x110);
if (!(v788 == 0)) {
u64 v789 = At<u64>(frame, 0x80);
Fn_7100195890(v788, v789, (frame + 0xE0), G_71013CB16C, (frame + 0x5B0));
}
m2149 = v781;
m2150 = v783;
m2151 = m2140;
m2154 = m2143;
m2152 = m2141;
m2148 = m2138;
m2145 = m2125;
m2146 = m2126;
goto tail89;
}
}
}
}
tail89:;
{
u64 t571 = (u64)(m2150 + (u64)(u64)(u32)m2149 * (u64)(u64)(u32)0x28u);
At<u64>(frame, 0x50) = t571;
u64 v790 = At<u64>(frame, 0x118);
u32 m2156;
u32 t573 = __atomic_sub_fetch((u32*)((u8*)v790 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2156 = t573;
if ((s32)m2156 <= (s32)0x0u) {
u64 v791 = At<u64>(frame, 0x118);  // warm 1
u64 v792 = At<u64>((void*)v791, 0x0);  // warm 1
u64 v793 = At<u64>((void*)v792, 0x8);  // warm 1
((void (*)(u64))v793)(v791);  // warm 1
}
m2164 = m2151;
m2167 = m2154;
m2165 = m2152;
m2161 = m2148;
m2158 = m2145;
m2159 = m2146;
goto tail90;
}
tail90:;
{
u64 v794 = At<u64>(frame, 0x58);
u64 v795 = At<u64>(frame, 0x60);
u64 v796 = At<u64>(frame, 0x7D0);
At<u32>(frame, 0x368) = 0x0;
At<u8>(frame, 0x36C) = 0x0;
At<u32>(frame, 0x370) = 0x0;
At<u64>(frame, 0x588) = v794;
At<u64>((void*)v795, 0x0) = 0x0;
At<u64>((void*)v795, 0x8) = 0x0;
u64 v797 = (u64)(s32)At<u32>(frame, 0x5B0);
u64 t576 = (u64)(v796 + (v797 << 2));
Fn_710020F42C((frame + 0x368), v794, v796, t576);
u64 v798 = (u64)(s32)At<u32>(frame, 0x368);
u64 v799 = At<u64>(frame, 0x40);
At<u64>((void*)v799, 0x10) = 0x0;
u64 v800 = At<u64>(frame, 0x588);
At<u64>((void*)v799, 0x0) = 0x0;
At<u64>((void*)v799, 0x8) = 0x0;
At<u32>((void*)v799, 0x18) = 0x0;
if (!((u32)v798 == 0)) {
u64 t577 = (u64)(v798 << 2);
u64 l194 = t577;
u64 l195 = v800;
for (;;) {
u32 v801 = At<u32>((void*)l195, 0x0);
if (!((u32)(v801 + 0x1u) == 0)) {
u64 v802 = At<u64>(frame, 0xB0);
u64 t578 = (u64)((u64)v801 & 0x1FFFFull);
u64 t580 = (u64)&((Elem10*)((u8*)v802))[t578];
u64 v803 = At<u64>((void*)t580, 0x0);
if (!(v803 == 0)) {
u32 v804 = At<u32>((void*)v803, 0x18);
if (!(v804 != v801)) {
u32 v805 = (u32)At<u8>((void*)v803, 0x1C);
u32 t581 = (u32)(v805 & 0x6u);
if (!(t581 != 0x2u)) {
u64 v806 = At<u64>((void*)v803, 0x0);
u64 v807 = At<u64>((void*)v806, 0x18);
u32 r79 = ((u32 (*)(u64))v807)(v803);
if (!(r79 != 0xFCB660F3u)) {
u64 v808 = At<u64>((void*)v803, 0x0);
u64 v809 = At<u64>((void*)v808, 0x70);
u64 r80 = ((u64 (*)(u64))v809)(v803);
u64 v810 = At<u64>(frame, 0x5A8);
new ((frame + 0x110)) Result(Fn_Init6C02C8((frame + 0x590), v810, r80));
}
}
}
}
}
m2174 = l195;
m2171 = l194;
m2172 = m2164;
m2175 = m2167;
m2173 = m2165;
m2170 = m2161;
m2168 = m2158;
m2169 = m2159;
goto tail91;
}
}
m2183 = m2164;
m2186 = m2167;
m2184 = m2165;
m2181 = m2161;
m2179 = m2158;
m2180 = m2159;
goto tail92;
}
tail91:;
{
u64 t582 = (u64)(m2171 - 0x4ull);
if (m2171 != 0x4ull) {
u64 l196 = t582;
u64 l197 = (u64)((u64)m2174 + 0x4);
for (;;) {
u32 v811 = At<u32>((void*)l197, 0x0);
if (!((u32)(v811 + 0x1u) == 0)) {
u64 v812 = At<u64>(frame, 0xB0);
u64 t583 = (u64)((u64)v811 & 0x1FFFFull);
u64 t585 = (u64)&((Elem10*)((u8*)v812))[t583];
u64 v813 = At<u64>((void*)t585, 0x0);
if (!(v813 == 0)) {
u32 v814 = At<u32>((void*)v813, 0x18);
if (!(v814 != v811)) {
u32 v815 = (u32)At<u8>((void*)v813, 0x1C);
u32 t586 = (u32)(v815 & 0x6u);
if (!(t586 != 0x2u)) {
u64 v816 = At<u64>((void*)v813, 0x0);
u64 v817 = At<u64>((void*)v816, 0x18);
u32 r82 = ((u32 (*)(u64))v817)(v813);
if (!(r82 != 0xFCB660F3u)) {
u64 v818 = At<u64>((void*)v813, 0x0);
u64 v819 = At<u64>((void*)v818, 0x70);
u64 r83 = ((u64 (*)(u64))v819)(v813);
u64 v820 = At<u64>(frame, 0x5A8);
new ((frame + 0x110)) Result(Fn_Init6C02C8((frame + 0x590), v820, r83));
}
}
}
}
}
u64 t587 = (u64)(l196 - 0x4ull);
if (l196 != 0x4ull) {
u64 nl196 = t587;
u64 nl197 = (u64)((u64)l197 + 0x4);
l196 = nl196;
l197 = nl197;
continue;
} else {
break;
}
}
}
m2183 = m2172;
m2186 = m2175;
m2184 = m2173;
m2181 = m2170;
m2179 = m2168;
m2180 = m2169;
goto tail92;
}
tail92:;
{
u64 v821 = At<u64>(frame, 0x580);
if (v821 != 0) {
u64 v822 = At<u64>(G_710182C348, 0x10);  // warm 1
u64 v823 = At<u64>(G_710182C348, 0);  // warm 1
u64 t588 = (u64)(v821 - v823);  // warm 1
u64 t589 = (u64)(t588 >> 17);  // warm 1
u64 t590 = (u64)(t589 & 0x7FFFFFFFFFF8ull);  // warm 1
u64 t591 = (u64)((u8*)v822) + t590;  // warm 1
u64 v824 = At<u64>((void*)t591, 0x0);  // warm 1
u64 v825 = At<u64>(G_710182C368, 0);  // warm 1
u64 t592 = (u64)((v824 == 0x0ull) ? v825 : v824);  // warm 1
if (!(t592 == 0)) {  // warm 1
u64 v826 = At<u64>((void*)t592, 0x0);  // warm 1
u64 v827 = At<u64>((void*)v826, 0x30);  // warm 1
((void (*)(u64, u64))v827)(t592, v821);  // warm 1
}
}
m2195 = m2183;
m2198 = m2186;
m2196 = m2184;
m2193 = m2181;
m2190 = m2179;
m2191 = m2180;
goto tail93;
}
tail93:;
{
u64 r86 = Fn__ZnamPKcPv(0x4, G_71013B3A56, 0x0);
u32 v828 = At<u32>((void*)m2195, 0x8);
At<u32>((void*)r86, 0x0) = v828;
u64 l198 = (u64)((u64)r86 + 0x4);
u64 l199 = 0x1;
u64 l200 = r86;
for (;;) {
u32 v829 = At<u32>((void*)l200, 0x0);
if (((v829 >> 31) & 1) != 0) {
m2269 = l200;
m2266 = r86;
m2268 = l199;
m2264 = m2195;
m2267 = m2198;
m2265 = m2196;
m2263 = m2193;
m2257 = m2190;
m2258 = m2191;
goto tail97;
} else {
u32 v830 = self->mUnkA8;
if ((s32)v830 <= (s32)v829) {
m2269 = l200;
m2266 = r86;
m2268 = l199;
m2264 = m2195;
m2267 = m2198;
m2265 = m2196;
m2263 = m2193;
m2257 = m2190;
m2258 = m2191;
goto tail97;
} else {
u64 v831 = self->mUnkB0;
if (v831 == 0) {
m2269 = l200;
m2266 = r86;
m2268 = l199;
m2264 = m2195;
m2267 = m2198;
m2265 = m2196;
m2263 = m2193;
m2257 = m2190;
m2258 = m2191;
goto tail97;
} else {
u64 t593 = (u64)((u64)(u64)(u32)v829 * (u64)(u64)(u32)0x28u);
u64 t594 = (u64)((u8*)v831) + t593;
u64 v832 = At<u64>((void*)t594, 0x0);
u64 v833 = (u64)(s32)At<u32>((void*)v832, 0x48);
if ((u32)v833 == 0) {
m2269 = l200;
m2266 = r86;
m2268 = l199;
m2264 = m2195;
m2267 = m2198;
m2265 = m2196;
m2263 = m2193;
m2257 = m2190;
m2258 = m2191;
goto tail97;
} else {
u64 v834 = At<u64>(frame, 0x5A8);
if (v834 == 0) {
m2240 = l200;
m2230 = l198;
m2239 = l199;
m2237 = r86;
m2235 = m2195;
m2238 = m2198;
m2236 = m2196;
m2234 = m2193;
m2226 = m2190;
m2227 = m2191;
goto tail95;
} else {
u64 v835 = At<u64>((void*)v832, 0x50);
u64 t595 = (u64)(v835 + (u64)(s64)(s32)(u32)v833 * (u64)(s64)(s32)0x14u);
u64 l201 = v835;
for (;;) {
u32 v836 = At<u32>((void*)l201, 0x0);
u64 m2199;
u64 l202 = 0x0;
u64 l203 = v834;
for (;;) {
u32 v837 = At<u32>((void*)l203, 0x1C);
u64 t596 = (u64)((v837 < v836) ? l202 : l203);
u64 t597 = (u64)((v837 < v836) ? (u64)((u64)l203 + 0x8) : l203);
u64 v838 = At<u64>((void*)t597, 0x0);
if (v838 != 0) {
u64 nl202 = t596;
u64 nl203 = v838;
l202 = nl202;
l203 = nl203;
continue;
} else {
m2199 = t596;
break;
}
}
if (m2199 == 0) {
m2208 = l201;
m2209 = t595;
m2207 = v834;
m2221 = l200;
m2206 = l198;
m2220 = l199;
m2218 = r86;
m2216 = m2195;
m2219 = m2198;
m2217 = m2196;
m2215 = m2193;
m2202 = m2190;
m2203 = m2191;
goto tail94;
} else {
u32 v839 = At<u32>((void*)m2199, 0x1C);
if (v836 >= v839) {
m2269 = l200;
m2266 = r86;
m2268 = l199;
m2264 = m2195;
m2267 = m2198;
m2265 = m2196;
m2263 = m2193;
m2257 = m2190;
m2258 = m2191;
goto tail97;
} else {
m2208 = l201;
m2209 = t595;
m2207 = v834;
m2221 = l200;
m2206 = l198;
m2220 = l199;
m2218 = r86;
m2216 = m2195;
m2219 = m2198;
m2217 = m2196;
m2215 = m2193;
m2202 = m2190;
m2203 = m2191;
goto tail94;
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
tail94:;
{
if ((u64)((u64)m2208 + 0x14) != m2209) {
u64 l204 = (u64)((u64)m2208 + 0x14);
for (;;) {
u32 v840 = At<u32>((void*)l204, 0x0);
u64 m2222;
u64 l205 = 0x0;
u64 l206 = m2207;
for (;;) {
u32 v841 = At<u32>((void*)l206, 0x1C);
u64 t598 = (u64)((v841 < v840) ? l205 : l206);
u64 t599 = (u64)((v841 < v840) ? (u64)((u64)l206 + 0x8) : l206);
u64 v842 = At<u64>((void*)t599, 0x0);
if (v842 != 0) {
u64 nl205 = t598;
u64 nl206 = v842;
l205 = nl205;
l206 = nl206;
continue;
} else {
m2222 = t598;
break;
}
}
if (m2222 == 0) {
goto tail341;
} else {
u32 v843 = At<u32>((void*)m2222, 0x1C);
if (v840 >= v843) {
m2269 = m2221;
m2266 = m2218;
m2268 = m2220;
m2264 = m2216;
m2267 = m2219;
m2265 = m2217;
m2263 = m2215;
m2257 = m2202;
m2258 = m2203;
goto tail97;
} else {
goto tail341;
}
}
tail341:;
{
if ((u64)((u64)l204 + 0x14) != m2209) {
l204 = (u64)((u64)l204 + 0x14);
continue;
} else {
m2240 = m2221;
m2230 = m2206;
m2239 = m2220;
m2237 = m2218;
m2235 = m2216;
m2238 = m2219;
m2236 = m2217;
m2234 = m2215;
m2226 = m2202;
m2227 = m2203;
goto tail95;
}
}
}
} else {
m2240 = m2221;
m2230 = m2206;
m2239 = m2220;
m2237 = m2218;
m2235 = m2216;
m2238 = m2219;
m2236 = m2217;
m2234 = m2215;
m2226 = m2202;
m2227 = m2203;
goto tail95;
}
}
tail95:;
{
if (!(m2240 == m2230)) {
if (!((u64)((u64)m2240 + 0x4) == m2230)) {
u32 t600 = (u32)((u32)m2239 - 0x1u);
u64 t601 = (u64)((u8*)m2237) + ((u64)(s32)t600 << 2);
u32 v844 = At<u32>((void*)t601, 0x0);
At<u32>((void*)m2240, 0x0) = v844;
}
m2255 = m2239;
m2253 = m2237;
m2256 = m2240;
m2251 = m2235;
m2254 = m2238;
m2252 = m2236;
m2250 = m2234;
m2242 = m2226;
m2243 = m2227;
goto tail96;
}
m2279 = m2237;
m2281 = m2239;
m2282 = m2230;
m2277 = m2235;
m2280 = m2238;
m2278 = m2236;
m2276 = m2234;
m2270 = m2226;
m2271 = m2227;
goto tail98;
}
tail96:;
{
u32 t602 = (u32)((u32)m2255 - 0x1u);
m2279 = m2253;
m2281 = (u64)t602;
m2282 = m2256;
m2277 = m2251;
m2280 = m2254;
m2278 = m2252;
m2276 = m2250;
m2270 = m2242;
m2271 = m2243;
goto tail98;
}
tail97:;
{
m2279 = m2266;
m2281 = m2268;
m2282 = (u64)((u64)m2269 + 0x4);
m2277 = m2264;
m2280 = m2267;
m2278 = m2265;
m2276 = m2263;
m2270 = m2257;
m2271 = m2258;
goto tail98;
}
tail98:;
{
u64 t603 = (u64)(m2279 + ((u64)(s32)(u32)m2281 << 2));
u64 m2310;
if (m2282 != t603) {
u64 m2306;
u64 l207 = t603;
u64 l208 = m2281;
u64 l209 = m2282;
for (;;) {
u32 v845 = At<u32>((void*)l209, 0x0);
u64 m2302;
u64 m2303;
if (((v845 >> 31) & 1) != 0) {
goto tail343;
}
{
u32 v846 = self->mUnkA8;
if ((s32)v846 <= (s32)v845) {
goto tail343;
}
u64 v847 = self->mUnkB0;
if (v847 == 0) {
goto tail343;
}
u64 t604 = (u64)((u64)(u64)(u32)v845 * (u64)(u64)(u32)0x28u);
u64 t605 = (u64)((u8*)v847) + t604;
u64 v848 = At<u64>((void*)t605, 0x0);
u64 v849 = (u64)(s32)At<u32>((void*)v848, 0x48);
if ((u32)v849 == 0) {
goto tail343;
}
u64 v850 = At<u64>(frame, 0x5A8);
u64 m2297;
u64 m2298;
if (v850 == 0) {
goto tail344;
} else {
u64 v851 = At<u64>((void*)v848, 0x50);
u64 t606 = (u64)(v851 + (u64)(s64)(s32)(u32)v849 * (u64)(s64)(s32)0x14u);
u64 l210 = v851;
for (;;) {
u32 v852 = At<u32>((void*)l210, 0x0);
u64 m2283;
u64 l211 = 0x0;
u64 l212 = v850;
for (;;) {
u32 v853 = At<u32>((void*)l212, 0x1C);
u64 t607 = (u64)((v853 < v852) ? l211 : l212);
u64 t608 = (u64)((v853 < v852) ? (u64)((u64)l212 + 0x8) : l212);
u64 v854 = At<u64>((void*)t608, 0x0);
if (v854 != 0) {
u64 nl211 = t607;
u64 nl212 = v854;
l211 = nl211;
l212 = nl212;
continue;
} else {
m2283 = t607;
break;
}
}
if (m2283 == 0) {
goto tail346;
} else {
u32 v855 = At<u32>((void*)m2283, 0x1C);
if (v852 >= v855) {
goto tail343;
} else {
goto tail346;
}
}
tail346:;
{
if ((u64)((u64)l210 + 0x14) != t606) {
l210 = (u64)((u64)l210 + 0x14);
continue;
} else {
goto tail344;
}
}
}
}
tail344:;
{
if (!(l209 == l207)) {
if (!((u64)((u64)l209 + 0x4) == l207)) {
u32 t609 = (u32)((u32)l208 - 0x1u);
u64 t610 = (u64)((u8*)m2279) + ((u64)(s32)t609 << 2);
u32 v856 = At<u32>((void*)t610, 0x0);
At<u32>((void*)l209, 0x0) = v856;
}
goto tail345;
}
m2297 = l208;
m2298 = l207;
goto tail348;
}
tail345:;
{
u32 t611 = (u32)((u32)l208 - 0x1u);
m2297 = (u64)t611;
m2298 = l209;
goto tail348;
}
tail348:;
m2302 = m2297;
m2303 = m2298;
goto tail349;
}
tail343:;
{
m2302 = l208;
m2303 = (u64)((u64)l209 + 0x4);
}
tail349:;
u64 t612 = (u64)(m2279 + ((u64)(s32)(u32)m2302 << 2));
if (m2303 != t612) {
u64 nl207 = t612;
u64 nl208 = m2302;
u64 nl209 = m2303;
l207 = nl207;
l208 = nl208;
l209 = nl209;
continue;
} else {
m2306 = m2302;
break;
}
}
m2310 = m2306;
} else {
m2310 = m2281;
}
if ((u32)m2310 == 0) {
m2484 = m2279;
m2482 = m2277;
m2483 = m2278;
m2481 = m2276;
m2479 = m2270;
m2480 = m2271;
goto tail108;
} else {
u64 v857 = At<u64>(frame, 0x50);
u64 v858 = At<u64>((void*)v857, 0x0);
u32 v859 = At<u32>((void*)v858, 0x48);
if (v859 == 0) {
u32 v860 = At<u32>((void*)v858, 0x6C);
u32 v861 = (u32)At<u8>((void*)v858, 0x76);
u32 v862 = (u32)At<u8>((void*)v858, 0x78);
new ((frame + 0x110)) Result(Fn_Init126AA08(self, a1, (frame + 0xE0), (u64)v860, (u64)v862, (u64)v861));
u32 v863 = (u32)At<u8>(frame, 0x140);
if (v863 == 0) {
m2484 = m2279;
m2482 = m2277;
m2483 = m2278;
m2481 = m2276;
m2479 = m2270;
m2480 = m2271;
goto tail108;
} else {
Fn_memcpy((u64)(u64)(frame + 0x338), (u64)(u64)(frame + 0x110), 0x30);
m2322 = m2277;
m2321 = 0xFFFFFFFF;
m2324 = m2279;
m2325 = m2280;
m2323 = m2278;
m2320 = m2276;
m2314 = m2270;
m2315 = m2271;
goto tail99;
}
} else {
u32 r89 = Fn_Pick126A768(self, a1, (u8*)v858 + 0x38, (frame + 0x5B0));
if ((u32)(r89 + 0x1u) == 0) {
m2484 = m2279;
m2482 = m2277;
m2483 = m2278;
m2481 = m2276;
m2479 = m2270;
m2480 = m2271;
goto tail108;
} else {
u64 v864 = At<u64>(frame, 0xB0);
u32 t613 = (u32)(r89 & 0x1FFFFu);
u64 t614 = (u64)(((u64)t613 & 0xFFFFFFFF) << 4);
u64 t615 = (u64)((u8*)v864) + t614;
u64 v865 = At<u64>((void*)t615, 0x0);
if (v865 == 0) {
m2484 = m2279;
m2482 = m2277;
m2483 = m2278;
m2481 = m2276;
m2479 = m2270;
m2480 = m2271;
goto tail108;
} else {
u32 v866 = At<u32>((void*)v865, 0x18);
if (v866 != r89) {
m2484 = m2279;
m2482 = m2277;
m2483 = m2278;
m2481 = m2276;
m2479 = m2270;
m2480 = m2271;
goto tail108;
} else {
u32 v867 = (u32)At<u8>((void*)v865, 0x1C);
u32 t616 = (u32)(v867 & 0x6u);
if (t616 != 0x2u) {
m2484 = m2279;
m2482 = m2277;
m2483 = m2278;
m2481 = m2276;
m2479 = m2270;
m2480 = m2271;
goto tail108;
} else {
u64 v868 = At<u64>((void*)v865, 0x20);
u64 v869 = At<u64>((void*)v868, 0x38);
Fn_memcpy((u64)(u64)(frame + 0x338), v869, 0x30);
m2322 = m2277;
m2321 = r89;
m2324 = m2279;
m2325 = m2280;
m2323 = m2278;
m2320 = m2276;
m2314 = m2270;
m2315 = m2271;
goto tail99;
}
}
}
}
}
}
}
tail99:;
{
u64 v870 = At<u64>(frame, 0x68);
At<u32>((void*)m2322, 0x44) = m2321;
Fn_memcpy(v870, (u64)(u64)(frame + 0x338), 0x30);
u64 v871 = At<u64>(G_710182C348, 0x10);
u64 v872 = At<u64>(G_710182C348, 0);
u64 t617 = (u64)(m2324 - v872);
u64 t618 = (u64)(t617 >> 17);
u64 t619 = (u64)(t618 & 0x7FFFFFFFFFF8ull);
u64 t620 = (u64)((u8*)v871) + t619;
u64 v873 = At<u64>((void*)t620, 0x0);
u64 v874 = At<u64>(G_710182C368, 0);
u64 t621 = (u64)((v873 == 0x0ull) ? v874 : v873);
if (!(t621 == 0)) {
u64 v875 = At<u64>((void*)t621, 0x0);
u64 v876 = At<u64>((void*)v875, 0x30);
((void (*)(u64, u64))v876)(t621, m2324);
}
m2345 = m2325;
m2342 = m2322;
m2343 = m2323;
m2340 = m2320;
m2334 = m2314;
m2335 = m2315;
goto tail100;
}
tail100:;
{
u64 v877 = At<u64>(frame, 0x5A8);
if (!(v877 == 0)) {
Fn_71006C0238((frame + 0x590), v877);
}
m2365 = m2345;
m2362 = m2342;
m2363 = m2343;
m2360 = m2340;
m2354 = m2334;
m2355 = m2335;
goto tail101;
}
tail101:;
{
u64 v878 = At<u64>(frame, 0x7C8);
if (v878 != 0) {
u64 v879 = At<u64>(G_710182C348, 0x10);  // warm 1
u64 v880 = At<u64>(G_710182C348, 0);  // warm 1
u64 t622 = (u64)(v878 - v880);  // warm 1
u64 t623 = (u64)(t622 >> 17);  // warm 1
u64 t624 = (u64)(t623 & 0x7FFFFFFFFFF8ull);  // warm 1
u64 t625 = (u64)((u8*)v879) + t624;  // warm 1
u64 v881 = At<u64>((void*)t625, 0x0);  // warm 1
u64 v882 = At<u64>(G_710182C368, 0);  // warm 1
u64 t626 = (u64)((v881 == 0x0ull) ? v882 : v881);  // warm 1
if (!(t626 == 0)) {  // warm 1
u64 v883 = At<u64>((void*)t626, 0x0);  // warm 1
u64 v884 = At<u64>((void*)v883, 0x30);  // warm 1
((void (*)(u64, u64))v884)(t626, v878);  // warm 1
}
}
m2391 = m2365;
m2388 = m2362;
m2389 = m2363;
m2386 = m2360;
m2380 = m2354;
m2381 = m2355;
goto tail102;
}
tail102:;
{
u64 v885 = At<u64>(frame, 0x68);
m2405 = m2391;
m2399 = v885;
m2402 = m2388;
m2403 = m2389;
m2400 = m2386;
m2394 = m2380;
m2395 = m2381;
goto tail103;
}
tail103:;
{
u64 v886 = At<u64>((void*)m2405, 0x20);
f32 v887 = At<f32>((void*)m2399, 0x0);
u64 v888 = At<u64>((void*)v886, 0x38);
f32 v889 = At<f32>((void*)v888, 0x0);
f32 t627 = __builtin_fabsf(v887 - v889);
if (!(t627 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v890 = At<f32>((void*)m2402, 0x18);
f32 v891 = At<f32>((void*)v888, 0x4);
f32 t628 = __builtin_fabsf(v890 - v891);
if (!(t628 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v892 = At<f32>((void*)m2402, 0x1C);
f32 v893 = At<f32>((void*)v888, 0x8);
f32 t629 = __builtin_fabsf(v892 - v893);
if (!(t629 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v894 = At<f32>((void*)m2402, 0x20);
f32 v895 = At<f32>((void*)v888, 0xC);
f32 t630 = __builtin_fabsf(v894 - v895);
if (!(t630 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v896 = At<f32>((void*)m2402, 0x24);
f32 v897 = At<f32>((void*)v888, 0x10);
f32 t631 = __builtin_fabsf(v896 - v897);
if (!(t631 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v898 = At<f32>((void*)m2402, 0x28);
f32 v899 = At<f32>((void*)v888, 0x14);
f32 t632 = __builtin_fabsf(v898 - v899);
if (!(t632 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v900 = At<f32>((void*)m2402, 0x2C);
f32 v901 = At<f32>((void*)v888, 0x18);
f32 t633 = __builtin_fabsf(v900 - v901);
if (!(t633 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v902 = At<f32>((void*)m2402, 0x30);
f32 v903 = At<f32>((void*)v888, 0x1C);
f32 t634 = __builtin_fabsf(v902 - v903);
if (!(t634 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v904 = At<f32>((void*)m2402, 0x34);
f32 v905 = At<f32>((void*)v888, 0x20);
f32 t635 = __builtin_fabsf(v904 - v905);
if (!(t635 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v906 = At<f32>((void*)m2402, 0x38);
f32 v907 = At<f32>((void*)v888, 0x24);
f32 t636 = __builtin_fabsf(v906 - v907);
if (!(t636 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v908 = At<f32>((void*)m2402, 0x3C);
f32 v909 = At<f32>((void*)v888, 0x28);
f32 t637 = __builtin_fabsf(v908 - v909);
if (!(t637 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
f32 v910 = At<f32>((void*)m2402, 0x40);
f32 v911 = At<f32>((void*)v888, 0x2C);
f32 t638 = __builtin_fabsf(v910 - v911);
if (!(t638 < 1.1920928955078125e-07f)) {
m2412 = v888;
m2413 = m2399;
m2416 = m2402;
m2418 = v886;
m2419 = m2405;
m2417 = m2403;
m2414 = m2400;
m2408 = m2394;
m2409 = m2395;
goto tail104;
}
m2466 = m2405;
m2464 = m2403;
m2463 = m2402;
m2461 = m2400;
m2455 = m2394;
m2456 = m2395;
goto tail106;
}
tail104:;
{
Fn_memcpy(m2412, m2413, 0x30);
f32 v912 = At<f32>((void*)m2416, 0x20);
f32 v913 = At<f32>((void*)m2416, 0x30);
f32 v914 = At<f32>((void*)m2416, 0x40);
u64 v915 = At<u64>((void*)m2418, 0x38);
At<f32>((void*)v915, 0x3C) = v912;
At<f32>((void*)v915, 0x40) = v913;
At<f32>((void*)v915, 0x44) = v914;
u64 v916 = At<u64>((void*)m2418, 0x178);
if (!(v916 == 0)) {
f32 l213 = v912;
f32 l214 = v913;
f32 l215 = v914;
u64 l216 = v916;
for (;;) {
u64 v917 = At<u64>((void*)l216, 0x18);
u64 v918 = At<u64>((void*)l216, 0x20);
u64 v919 = At<u64>((void*)l216, 0x28);
u64 t639 = (u64)(v917 + (u64)((s64)v919 >> 1));
u64 m2420;
if ((((u32)v919 >> 0) & 1) == 0) {
m2420 = v918;
} else {
u64 v920 = At<u64>((void*)t639, 0x0);
u64 t640 = (u64)((u8*)v920) + v918;
u64 v921 = At<u64>((void*)t640, 0x0);
m2420 = v921;
}
m2430 = l216;
m2433 = m2418;
m2435 = m2420;
m2427 = t639;
m2422 = l213;
m2423 = l214;
m2426 = l215;
m2434 = m2419;
m2432 = m2417;
m2431 = m2416;
m2429 = m2414;
m2424 = m2408;
m2425 = m2409;
goto tail105;
}
}
m2466 = m2419;
m2464 = m2417;
m2463 = m2416;
m2461 = m2414;
m2455 = m2408;
m2456 = m2409;
goto tail106;
}
tail105:;
{
u64 v922 = At<u64>((void*)m2430, 0x10);
Floats3f r96 = ((Floats3f (*)(u64, u64, f32, f32, f32))m2435)(m2427, m2433, m2422, m2423, m2426);
if (v922 != 0) {
f32 l217 = r96.f0;
f32 l218 = r96.f1;
f32 l219 = r96.f2;
u64 l220 = v922;
for (;;) {
u64 v923 = At<u64>((void*)l220, 0x18);
u64 v924 = At<u64>((void*)l220, 0x20);
u64 v925 = At<u64>((void*)l220, 0x28);
u64 t641 = (u64)(v923 + (u64)((s64)v925 >> 1));
u64 m2437;
if ((((u32)v925 >> 0) & 1) == 0) {
m2437 = v924;
} else {
u64 v926 = At<u64>((void*)t641, 0x0);
u64 t642 = (u64)((u8*)v926) + v924;
u64 v927 = At<u64>((void*)t642, 0x0);
m2437 = v927;
}
u64 v928 = At<u64>((void*)l220, 0x10);
Floats3f r97 = ((Floats3f (*)(u64, u64))m2437)(t641, m2433);
if (v928 != 0) {
f32 nl217 = r97.f0;
f32 nl218 = r97.f1;
f32 nl219 = r97.f2;
u64 nl220 = v928;
l217 = nl217;
l218 = nl218;
l219 = nl219;
l220 = nl220;
continue;
} else {
break;
}
}
}
m2466 = m2434;
m2464 = m2432;
m2463 = m2431;
m2461 = m2429;
m2455 = m2424;
m2456 = m2425;
goto tail106;
}
tail106:;
{
u32 v929 = (u32)At<u8>((void*)m2466, 0x1C);
u32 t643 = (u32)(v929 & 0xF8u);
if (!(t643 != 0xD8u)) {
u64 v930 = At<u64>((void*)m2466, 0x30);
u64 v931 = At<u64>((void*)m2464, 0x0);
Fn_71007E9150(v931, a1, (u8*)v930 + 0x8, 0x1);
}
m2478 = m2466;
m2475 = m2463;
m2476 = m2464;
m2473 = m2461;
m2469 = m2455;
m2470 = m2456;
goto tail107;
}
tail107:;
{
u32 v932 = At<u32>((void*)m2478, 0x38);
u32 v933 = At<u32>((void*)m2478, 0x3C);
u64 v934 = At<u64>(frame, 0xB0);
u32 t644 = (u32)(v932 + 0x1u);
u32 t645 = (u32)(((s32)v933 > (s32)0x1u) ? v933 : 0x0u + 1);
u32 t646 = (u32)(t645 - 0x1u);
At<u32>((void*)m2478, 0x38) = t644;
At<u32>((void*)m2478, 0x3C) = t646;
At<u8>((void*)m2475, 0x62) = 0x0;
At<u32>((void*)m2475, 0x4C) = 0x0;
At<u8>((void*)m2475, 0x48) = 0x0;
At<u8>((void*)m2475, 0x54) = 0x0;
At<u8>((void*)m2475, 0x60) = 0x0;
At<u64>((void*)m2475, 0x0) = 0x3;
m2534 = m2475;
m2536 = v934;
m2535 = m2476;
m2533 = m2473;
m2531 = m2469;
m2532 = m2470;
goto tail113;
}
tail108:;
{
u64 v935 = At<u64>(G_710182C348, 0x10);
u64 v936 = At<u64>(G_710182C348, 0);
u64 t647 = (u64)(m2484 - v936);
u64 t648 = (u64)(t647 >> 17);
u64 t649 = (u64)(t648 & 0x7FFFFFFFFFF8ull);
u64 t650 = (u64)((u8*)v935) + t649;
u64 v937 = At<u64>((void*)t650, 0x0);
u64 v938 = At<u64>(G_710182C368, 0);
u64 t651 = (u64)((v937 == 0x0ull) ? v938 : v937);
if (!(t651 == 0)) {
u64 v939 = At<u64>((void*)t651, 0x0);
u64 v940 = At<u64>((void*)v939, 0x30);
((void (*)(u64, u64))v940)(t651, m2484);
}
m2491 = m2482;
m2492 = m2483;
m2490 = m2481;
m2487 = m2479;
m2488 = m2480;
goto tail109;
}
tail109:;
{
u64 v941 = At<u64>(frame, 0x5A8);
if (!(v941 == 0)) {
Fn_71006C0238((frame + 0x590), v941);
}
m2502 = m2491;
m2503 = m2492;
m2501 = m2490;
m2497 = m2487;
m2498 = m2488;
goto tail110;
}
tail110:;
{
u64 v942 = At<u64>(frame, 0x7C8);
u64 v943 = At<u64>(frame, 0xB0);
if (v942 != 0) {
u64 v944 = At<u64>(G_710182C348, 0x10);  // warm 1
u64 v945 = At<u64>(G_710182C348, 0);  // warm 1
u64 t652 = (u64)(v942 - v945);  // warm 1
u64 t653 = (u64)(t652 >> 17);  // warm 1
u64 t654 = (u64)(t653 & 0x7FFFFFFFFFF8ull);  // warm 1
u64 t655 = (u64)((u8*)v944) + t654;  // warm 1
u64 v946 = At<u64>((void*)t655, 0x0);  // warm 1
u64 v947 = At<u64>(G_710182C368, 0);  // warm 1
u64 t656 = (u64)((v946 == 0x0ull) ? v947 : v946);  // warm 1
if (!(t656 == 0)) {  // warm 1
u64 v948 = At<u64>((void*)t656, 0x0);  // warm 1
u64 v949 = At<u64>((void*)v948, 0x30);  // warm 1
((void (*)(u64, u64))v949)(t656, v942);  // warm 1
}
}
m2516 = m2502;
m2518 = v943;
m2517 = m2503;
m2514 = m2501;
m2510 = m2497;
m2511 = m2498;
goto tail111;
}
tail111:;
{
f32 v950 = At<f32>((void*)m2516, 0x64);
f32 t657 = v950 + f0;
At<f32>((void*)m2516, 0x64) = t657;
u64 v951 = self->mUnk30;
f32 v952 = At<f32>((void*)v951, 0x78);
if (!(!(t657 >= v952))) {
At<u8>((void*)m2516, 0x54) = 0x0;
m2523 = m2516;
m2525 = m2518;
m2524 = m2517;
m2522 = m2514;
m2520 = m2510;
m2521 = m2511;
goto tail112;
}
m2534 = m2516;
m2536 = m2518;
m2535 = m2517;
m2533 = m2514;
m2531 = m2510;
m2532 = m2511;
goto tail113;
}
tail112:;
{
At<u32>((void*)m2523, 0x4C) = 0x0;
At<u64>((void*)m2523, 0x0) = 0x6;
At<u8>((void*)m2523, 0x48) = 0x0;
Fn_7100CDB594(self, a1, m2523);
At<u32>((void*)m2523, 0x8) = 0xFFFFFFFF;
u32 v953 = (u32)At<u8>((void*)m2523, 0x54);
if (!(v953 != 0)) {
u32 v954 = (u32)self->mUnk234;
u64 t658 = (u64)((v954 == 0x0u) ? (u64)((u64)self + 0x238) : (u64)((u64)self + 0x230));
f32 v955 = At<f32>((void*)t658, 0x0);
u64 v956 = self->mUnk30;
f32 v957 = At<f32>((void*)v956, 0x74);
f32 t659 = v955 - v957;
At<f32>((void*)m2523, 0x4) = t659;
}
m2534 = m2523;
m2536 = m2525;
m2535 = m2524;
m2533 = m2522;
m2531 = m2520;
m2532 = m2521;
goto tail113;
}
tail113:;
{
u32 v958 = At<u32>((void*)m2534, 0x0);
m2546 = v958;
m2542 = m2534;
m2544 = m2536;
m2545 = 0x83CC17AA;
m2543 = m2535;
m2541 = m2533;
m2539 = m2531;
m2540 = m2532;
goto tail114;
}
tail114:;
{
if (!(m2546 != 0x3u)) {
u32 v959 = At<u32>((void*)m2542, 0x8);
if (((v959 >> 31) & 1) != 0) {
m2644 = m2542;
m2646 = m2544;
m2647 = m2545;
m2645 = m2543;
m2642 = m2541;
m2639 = m2539;
m2640 = m2540;
m2641 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
goto tail26;
}
u32 v960 = self->mUnkA8;
if ((s32)v959 >= (s32)v960) {
m2644 = m2542;
m2646 = m2544;
m2647 = m2545;
m2645 = m2543;
m2642 = m2541;
m2639 = m2539;
m2640 = m2540;
m2641 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
goto tail26;
}
u64 v961 = self->mUnkB0;
if (!(v961 == 0)) {
u64 t660 = (u64)(v961 + (u64)(u64)(u32)v959 * (u64)(u64)(u32)0x28u);
u32 v962 = At<u32>((void*)t660, 0x8);
if (!((u32)(v962 + 0x1u) == 0)) {
u64 t661 = (u64)((u64)v962 & 0x1FFFFull);
u64 t663 = (u64)&((Elem10*)((u8*)m2544))[t661];
u64 v963 = At<u64>((void*)t663, 0x0);
if (!(v963 == 0)) {
u32 v964 = At<u32>((void*)v963, 0x18);
if (!(v964 != v962)) {
u32 v965 = (u32)At<u8>((void*)v963, 0x1C);
u32 t664 = (u32)(v965 & 0x6u);
if (!(t664 != 0x2u)) {
u64 v966 = At<u64>((void*)v963, 0x0);
u64 v967 = At<u64>((void*)v966, 0x10);
u32 r103 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v967)(v963, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r103 != (u32)m2545)) {
u64 v968 = At<u64>((void*)m2543, 0x0);
u64 v969 = At<u64>((void*)v968, 0x30);
u64 v970 = At<u64>((void*)v968, 0x38);
if (v969 == v970) {
m2593 = m2542;
m2595 = m2544;
m2596 = m2545;
m2594 = m2543;
m2591 = m2541;
m2585 = m2539;
m2586 = m2540;
goto tail116;
}
u64 v971 = At<u64>((void*)v963, 0x30);
u64 v972 = At<u64>((void*)v971, 0x8);
u64 m2547;
u64 m2550;
u64 l221 = v969;
for (;;) {
u64 v973 = At<u64>((void*)l221, 0x10);
u64 v974 = At<u64>((void*)v973, 0x10);
if (v974 == v972) {
u64 v975 = At<u64>((void*)v973, 0x18);
u64 v976 = At<u64>((void*)v971, 0x10);
if (v975 != v976) {
m2568 = l221;
m2569 = v970;
m2560 = v972;
m2559 = v971;
m2564 = m2542;
m2566 = m2544;
m2567 = m2545;
m2565 = m2543;
m2562 = m2541;
m2553 = m2539;
m2554 = m2540;
goto tail115;
} else {
u64 v977 = At<u64>((void*)l221, 0x18);
m2547 = v977;
m2550 = v973;
break;
}
} else {
m2568 = l221;
m2569 = v970;
m2560 = v972;
m2559 = v971;
m2564 = m2542;
m2566 = m2544;
m2567 = m2545;
m2565 = m2543;
m2562 = m2541;
m2553 = m2539;
m2554 = m2540;
goto tail115;
}
}
m2605 = m2547;
m2608 = m2550;
m2609 = m2542;
m2611 = m2544;
m2612 = m2545;
m2610 = m2543;
m2607 = m2541;
m2601 = m2539;
m2602 = m2540;
goto tail117;
}
}
}
}
}
}
}
m2657 = m2542;
m2659 = m2544;
m2660 = m2545;
m2658 = m2543;
m2655 = m2541;
m2652 = m2539;
m2653 = m2540;
m2654 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
goto tail27;
}
tail115:;
{
u64 v978 = At<u64>((void*)m2568, 0x8);
u64 m2578;
u64 m2581;
if (!(v978 != m2569)) {
goto tail369;
}
{
u64 m2571;
u64 m2574;
u64 l222 = v978;
for (;;) {
u64 v979 = At<u64>((void*)l222, 0x10);
u64 v980 = At<u64>((void*)v979, 0x10);
if (v980 == m2560) {
u64 v981 = At<u64>((void*)v979, 0x18);
u64 v982 = At<u64>((void*)m2559, 0x10);
if (v981 != v982) {
goto tail370;
} else {
u64 v983 = At<u64>((void*)l222, 0x18);
m2571 = v983;
m2574 = v979;
break;
}
} else {
goto tail370;
}
tail370:;
{
u64 v984 = At<u64>((void*)l222, 0x8);
if (v984 != m2569) {
l222 = v984;
continue;
} else {
goto tail369;
}
}
}
m2578 = m2571;
m2581 = m2574;
goto tail372;
}
tail369:;
{
m2593 = m2564;
m2595 = m2566;
m2596 = m2567;
m2594 = m2565;
m2591 = m2562;
m2585 = m2553;
m2586 = m2554;
goto tail116;
}
tail372:;
m2605 = m2578;
m2608 = m2581;
m2609 = m2564;
m2611 = m2566;
m2612 = m2567;
m2610 = m2565;
m2607 = m2562;
m2601 = m2553;
m2602 = m2554;
goto tail117;
}
tail116:;
{
u64 v985 = At<u64>(G_7101822E08, 0);
m2605 = v985;
m2608 = 0x0;
m2609 = m2593;
m2611 = m2595;
m2612 = m2596;
m2610 = m2594;
m2607 = m2591;
m2601 = m2585;
m2602 = m2586;
goto tail117;
}
tail117:;
{
__atomic_add_fetch((u32*)((u8*)m2605 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m2618;
u32 t670 = __atomic_sub_fetch((u32*)((u8*)m2605 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2618 = t670;
if ((s32)m2618 <= (s32)0x0u) {
u64 v986 = At<u64>((void*)m2605, 0x0);  // warm 1
u64 v987 = At<u64>((void*)v986, 0x8);  // warm 1
((void (*)(u64))v987)(m2605);  // warm 1
if (m2608 != 0) {  // warm 1
m2635 = m2609;  // warm 1
m2637 = m2611;  // warm 1
m2638 = m2612;  // warm 1
m2636 = m2610;  // warm 1
m2633 = m2607;  // warm 1
m2627 = m2601;  // warm 1
m2628 = m2602;  // warm 1
goto tail118;  // warm 1
}
} else {
if (!(m2608 == 0)) {
m2635 = m2609;
m2637 = m2611;
m2638 = m2612;
m2636 = m2610;
m2633 = m2607;
m2627 = m2601;
m2628 = m2602;
goto tail118;
}
}
m2657 = m2609;
m2659 = m2611;
m2660 = m2612;
m2658 = m2610;
m2655 = m2607;
m2652 = m2601;
m2653 = m2602;
m2654 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
goto tail27;
}
tail118:;
{
At<u32>((void*)m2635, 0x4C) = 0x0;
At<u8>((void*)m2635, 0x48) = 0x0;
At<u64>((void*)m2635, 0x0) = 0x4;
m2657 = m2635;
m2659 = m2637;
m2660 = m2638;
m2658 = m2636;
m2655 = m2633;
m2652 = m2627;
m2653 = m2628;
m2654 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
goto tail27;
}
}
tail26:;
{
At<u32>((void*)m2644, 0x4C) = 0x0;
At<u64>((void*)m2644, 0x0) = 0x6;
At<u8>((void*)m2644, 0x48) = 0x0;
Fn_7100CDB594(self, a1, m2644);
At<u32>((void*)m2644, 0x8) = 0xFFFFFFFF;
u32 v988 = (u32)At<u8>((void*)m2644, 0x54);
if (!(v988 != 0)) {
u32 v989 = (u32)self->mUnk234;
u64 t673 = (u64)((v989 == 0x0u) ? (u64)((u64)self + 0x238) : (u64)((u64)self + 0x230));
f32 v990 = At<f32>((void*)t673, 0x0);
u64 v991 = self->mUnk30;
f32 v992 = At<f32>((void*)v991, 0x74);
f32 t674 = v990 - v992;
At<f32>((void*)m2644, 0x4) = t674;
}
m2657 = m2644;
m2659 = m2646;
m2660 = m2647;
m2658 = m2645;
m2655 = m2642;
m2652 = m2639;
m2653 = m2640;
m2654 = m2641;
goto tail27;
}
tail27:;
{
u32 v993 = At<u32>((void*)m2657, 0x8);
if (!(((v993 >> 31) & 1) != 0)) {
u32 v994 = self->mUnkA8;
if (!((s32)v994 <= (s32)v993)) {
u64 v995 = self->mUnkB0;
if (!(v995 == 0)) {
u64 t675 = (u64)(v995 + (u64)(u64)(u32)v993 * (u64)(u64)(u32)0x28u);
u32 v996 = At<u32>((void*)t675, 0x8);
if (!((u32)(v996 + 0x1u) == 0)) {
u64 t676 = (u64)((u64)v996 & 0x1FFFFull);
u64 t678 = (u64)&((Elem10*)((u8*)m2659))[t676];
u64 v997 = At<u64>((void*)t678, 0x0);
if (!(v997 == 0)) {
u32 v998 = At<u32>((void*)v997, 0x18);
if (!(v998 != v996)) {
u32 v999 = (u32)At<u8>((void*)v997, 0x1C);
u32 t679 = (u32)(v999 & 0x6u);
if (!(t679 != 0x2u)) {
u64 v1000 = At<u64>((void*)v997, 0x0);
u64 v1001 = At<u64>((void*)v1000, 0x10);
u32 r106 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v1001)(v997, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r106 != (u32)m2660)) {
u64 v1002 = At<u64>((void*)m2658, 0x0);
u64 v1003 = At<u64>((void*)v1002, 0x30);
u64 v1004 = At<u64>((void*)v1002, 0x38);
if (v1003 == v1004) {
m2714 = m2658;
m2713 = m2657;
m2710 = m2655;
m2702 = m2652;
m2703 = m2653;
m2706 = m2654;
m2715 = m2659;
m2716 = m2660;
goto tail29;
}
u64 v1005 = At<u64>((void*)v997, 0x30);
u64 v1006 = At<u64>((void*)v1005, 0x8);
u64 m2661;
u64 m2664;
u64 l223 = v1003;
for (;;) {
u64 v1007 = At<u64>((void*)l223, 0x10);
u64 v1008 = At<u64>((void*)v1007, 0x10);
if (v1008 == v1006) {
u64 v1009 = At<u64>((void*)v1007, 0x18);
u64 v1010 = At<u64>((void*)v1005, 0x10);
if (v1009 != v1010) {
m2686 = l223;
m2674 = v1004;
m2676 = v1006;
m2675 = v1005;
m2682 = m2658;
m2681 = m2657;
m2678 = m2655;
m2667 = m2652;
m2668 = m2653;
m2671 = m2654;
m2683 = m2659;
m2684 = m2660;
goto tail28;
} else {
u64 v1011 = At<u64>((void*)l223, 0x18);
m2661 = v1011;
m2664 = v1007;
break;
}
} else {
m2686 = l223;
m2674 = v1004;
m2676 = v1006;
m2675 = v1005;
m2682 = m2658;
m2681 = m2657;
m2678 = m2655;
m2667 = m2652;
m2668 = m2653;
m2671 = m2654;
m2683 = m2659;
m2684 = m2660;
goto tail28;
}
}
m2726 = m2661;
m2736 = m2664;
m2733 = m2658;
m2732 = m2657;
m2729 = m2655;
m2721 = m2652;
m2722 = m2653;
m2725 = m2654;
m2734 = m2659;
m2735 = m2660;
goto tail30;
}
}
}
}
}
}
}
}
m2834 = m2657;
m2832 = m2655;
m2829 = m2652;
m2830 = m2653;
m2831 = m2654;
m2835 = m2658;
m2836 = m2659;
m2837 = m2660;
goto tail34;
}
tail28:;
{
u64 v1012 = At<u64>((void*)m2686, 0x8);
u64 m2695;
u64 m2698;
if (!(v1012 != m2674)) {
goto tail377;
}
{
u64 m2688;
u64 m2691;
u64 l224 = v1012;
for (;;) {
u64 v1013 = At<u64>((void*)l224, 0x10);
u64 v1014 = At<u64>((void*)v1013, 0x10);
if (v1014 == m2676) {
u64 v1015 = At<u64>((void*)v1013, 0x18);
u64 v1016 = At<u64>((void*)m2675, 0x10);
if (v1015 != v1016) {
goto tail378;
} else {
u64 v1017 = At<u64>((void*)l224, 0x18);
m2688 = v1017;
m2691 = v1013;
break;
}
} else {
goto tail378;
}
tail378:;
{
u64 v1018 = At<u64>((void*)l224, 0x8);
if (v1018 != m2674) {
l224 = v1018;
continue;
} else {
goto tail377;
}
}
}
m2695 = m2688;
m2698 = m2691;
goto tail380;
}
tail377:;
{
m2714 = m2682;
m2713 = m2681;
m2710 = m2678;
m2702 = m2667;
m2703 = m2668;
m2706 = m2671;
m2715 = m2683;
m2716 = m2684;
goto tail29;
}
tail380:;
m2726 = m2695;
m2736 = m2698;
m2733 = m2682;
m2732 = m2681;
m2729 = m2678;
m2721 = m2667;
m2722 = m2668;
m2725 = m2671;
m2734 = m2683;
m2735 = m2684;
goto tail30;
}
tail29:;
{
u64 v1019 = At<u64>(G_7101822E08, 0);
m2726 = v1019;
m2736 = 0x0;
m2733 = m2714;
m2732 = m2713;
m2729 = m2710;
m2721 = m2702;
m2722 = m2703;
m2725 = m2706;
m2734 = m2715;
m2735 = m2716;
goto tail30;
}
tail30:;
{
__atomic_add_fetch((u32*)((u8*)m2726 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t684 = (u64)((m2736 == 0x0ull) ? (u64)(u64)(G_71013CE3C0 + 0x8) : (u64)((u64)m2736 + 0xC));
u32 v1020 = At<u32>((void*)t684, 0x0);
u32 m2741;
u32 t686 = __atomic_sub_fetch((u32*)((u8*)m2726 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2741 = t686;
if ((s32)m2741 <= (s32)0x0u) {
u64 v1021 = At<u64>((void*)m2726, 0x0);  // warm 1
u64 v1022 = At<u64>((void*)v1021, 0x8);  // warm 1
((void (*)(u64))v1022)(m2726);  // warm 1
}
m2758 = v1020;
m2761 = m2733;
m2760 = m2732;
m2757 = m2729;
m2750 = m2721;
m2751 = m2722;
m2754 = m2725;
m2762 = m2734;
m2763 = m2735;
goto tail31;
}
tail31:;
{
if (!((u32)(m2758 + 0x1u) == 0)) {
u64 v1023 = At<u64>((void*)m2761, 0x0);
u64 v1024 = At<u64>((void*)v1023, 0x30);
u64 v1025 = At<u64>((void*)v1023, 0x38);
u64 m2771;
u64 m2772;
u64 l225 = v1024;
for (;;) {
if (l225 == v1025) {
u64 v1026 = At<u64>((void*)v1023, 0x570);  // warm 1
u64 v1027 = At<u64>((void*)v1023, 0x568);  // warm 1
u64 m2767;  // warm 1
u64 m2768;  // warm 1
u64 l226 = v1027;  // warm 1
for (;;) {  // warm 1
if (l226 == v1026) {  // warm 1
u64 v1028 = At<u64>((void*)v1023, 0xAA0);  // warm 1
u64 m2765;  // warm 1
u64 l227 = v1028;  // warm 1
for (;;) {  // warm 1
u64 v1029 = At<u64>((void*)l227, 0x10);  // warm 1
u32 v1030 = At<u32>((void*)v1029, 0xC);  // warm 1
if (v1030 == m2758) {  // warm 1
m2765 = v1029;  // warm 1
break;
} else {
u64 v1031 = At<u64>((void*)l227, 0x8);  // warm 1
l227 = v1031;  // warm 1
continue;
}
}
m2767 = l227;  // warm 1
m2768 = m2765;  // warm 1
break;
} else {
u64 v1032 = At<u64>((void*)l226, 0x10);  // warm 1
u32 v1033 = At<u32>((void*)v1032, 0xC);  // warm 1
if (v1033 == m2758) {  // warm 1
m2767 = l226;  // warm 1
m2768 = v1032;  // warm 1
break;
} else {
u64 v1034 = At<u64>((void*)l226, 0x8);  // warm 1
l226 = v1034;  // warm 1
continue;
}
}
}
m2771 = m2767;  // warm 1
m2772 = m2768;  // warm 1
break;
} else {
u64 v1035 = At<u64>((void*)l225, 0x10);
u32 v1036 = At<u32>((void*)v1035, 0xC);
if (v1036 == m2758) {
m2771 = l225;  // warm 1
m2772 = v1035;  // warm 1
break;
} else {
u64 v1037 = At<u64>((void*)l225, 0x8);
l225 = v1037;
continue;
}
}
}
m2791 = m2771;
m2792 = m2772;
m2787 = m2760;
m2784 = m2757;
m2775 = m2750;
m2776 = m2751;
m2779 = m2754;
m2788 = m2761;
m2789 = m2762;
m2790 = m2763;
goto tail32;
}
m2834 = m2760;
m2832 = m2757;
m2829 = m2750;
m2830 = m2751;
m2831 = m2754;
m2835 = m2761;
m2836 = m2762;
m2837 = m2763;
goto tail34;
}
tail32:;
{
u64 v1038 = At<u64>((void*)m2791, 0x18);
__atomic_add_fetch((u32*)((u8*)v1038 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1039 = At<u64>((void*)m2792, 0x4038);
u64 v1040 = At<u64>((void*)m2792, 0x4030);
__atomic_add_fetch((u32*)((u8*)v1039 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u8>((void*)v1040, 0x15) = 0x1;
u32 m2798;
u32 t698 = __atomic_sub_fetch((u32*)((u8*)v1039 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2798 = t698;
if ((s32)m2798 <= (s32)0x0u) {
u64 v1041 = At<u64>((void*)v1039, 0x0);
u64 v1042 = At<u64>((void*)v1041, 0x8);
((void (*)(u64))v1042)(v1039);
}
m2816 = v1038;
m2817 = m2787;
m2814 = m2784;
m2807 = m2775;
m2808 = m2776;
m2811 = m2779;
m2818 = m2788;
m2819 = m2789;
m2820 = m2790;
goto tail33;
}
tail33:;
{
u32 m2822;
u32 t702 = __atomic_sub_fetch((u32*)((u8*)m2816 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2822 = t702;
if ((s32)m2822 <= (s32)0x0u) {
u64 v1043 = At<u64>((void*)m2816, 0x0);
u64 v1044 = At<u64>((void*)v1043, 0x8);
((void (*)(u64))v1044)(m2816);
}
m2834 = m2817;
m2832 = m2814;
m2829 = m2807;
m2830 = m2808;
m2831 = m2811;
m2835 = m2818;
m2836 = m2819;
m2837 = m2820;
goto tail34;
}
tail34:;
{
u64 v1045 = At<u64>(frame, 0xD0);
u32 t705 = (u32)((u32)m2832 + 0x1u);
if ((u64)((u64)m2834 + 0x68) != v1045) {
v4f nl18 = m2829;
f32 nl19 = m2830;
v4f nl20 = m2831;
u64 nl22 = (u64)t705;
u64 nl23 = 0x28;
u64 nl24 = (u64)((u64)m2834 + 0x68);
u64 nl25 = m2835;
u64 nl26 = m2836;
u64 nl27 = m2837;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
} else {
break;
}
}
}
}
}
u64 v1046 = At<u64>(frame, 0xA0);
u64 v1047 = At<u64>(frame, 0xA8);
At<u32>(self, 0x1EC) = (u32)v1046;
f32 v1048 = At<f32>(frame, 0x9C);
self->mUnk1F0 = v1048;
f32 v1049 = At<f32>(frame, 0x7C);
self->mUnk1F4 = v1049;
}
