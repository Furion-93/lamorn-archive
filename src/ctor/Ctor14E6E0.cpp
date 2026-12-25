// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: gen_ctor SET=JZE GEN_CTOR_EXCLANY=1 GEN_CTOR_SPINLOCK=1 GEN_CTOR_DUP=8 (three spin-lock words declared by
// hand). MP4_EQUIV_NOFRAME=1 equiv --no-step-in (big budget) INCONCLUSIVE, 80 % / 72 % covered, one weak note (byte > 1
// at NodeTreeNode::Accept's visitor); the break [l10] = 1 comes out DIFFERENT (strong) that way. NOFRAME: the stubs
// are taken to leave the frame buffers they get alone.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem40 {
    u8 mData[0x40];
};

struct Pair2 {
u64 x, y;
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

extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71017BE008[] __asm__("g_71017BE008");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C830[] __asm__("g_710182C830") __attribute__((aligned(8)));
extern u8 G_7101852000[] __asm__("g_7101852000");
extern u8 G_7101852308[] __asm__("g_7101852308") __attribute__((aligned(8)));
extern u8 G_710185230C[] __asm__("g_710185230C") __attribute__((aligned(4)));
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_710014FAE4(u64, void*, void*, void*, void*) __asm__("Fn_710014FAE4");
u64 Fn_710014FD38(u64, u64, void*) __asm__("Fn_710014FD38");
u64 Fn_710014FE6C(u64, u64, void*, u32) __asm__("Fn_710014FE6C");
u64 Fn_AllocGameMemory(u32, u32, u32, u32) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_JobQueue_RunOneJob(u64, u32) __asm__("_ZN8JobQueue9RunOneJobEm");
void Fn_NodeTreeNode_Accept(u64, void*) __asm__("_ZN12NodeTreeNode6AcceptEP15NodeTreeVisitor");
u64 Fn_Poster14F620_Post(u64, u64, f64) __asm__("_ZN12Poster14F6204PostEhd");
u64 Fn_PtrArrayEFFA50_Reserve(u64, u64) __asm__("_ZN14PtrArrayEFFA507ReserveEm");
Pair2 Fn_RunJobsOf22F6C0(u64, f32, f32, f32, f32, f32, f32) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");
Pair2 Fn_nn_os(u32) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
Pair2 Fn_nn_os_2(u64) __asm__("_ZN2nn2os11YieldThreadEv");
Pair2 Fn_nn_os_4(void*) __asm__("_ZN2nn2os11SignalEventEPNS0_9EventTypeE");

struct Obj14E6E0 {
u64 mUnk00;  // 0x00
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
u32 mUnk18;  // 0x18
u8 mPad1C[0x4];
u64 mUnk20;  // 0x20
u32 mUnk28;  // 0x28
u32 mUnk2C;  // 0x2C
u64 mUnk30;  // 0x30
u8 mPad38[0x18];
u8 mUnk50;  // 0x50
u8 mPad51[0x3];
u16 mUnk54;  // 0x54
u8 mPad56[0x26];
f32 mUnk7C;  // 0x7C
f32 mUnk80;  // 0x80
f32 mUnk84;  // 0x84
f32 mUnk88;  // 0x88
f32 mUnk8C;  // 0x8C
f32 mUnk90;  // 0x90
u8 mPad94[0x20];
u32 mUnkB4;  // 0xB4
u8 mUnkB8;  // 0xB8
u8 mPadB9[0xB];
u32 mUnkC4;  // 0xC4
u8 mUnkC8;  // 0xC8
u8 mPadC9[0x27];
u64 mUnkF0;  // 0xF0
u8 mPadF8[0x38];
u32 mUnk130;  // 0x130
};

u32 Init14E6E0(Obj14E6E0* self, u8* a1, u8* a2, f32 f0);

// 0x710014E6E0
u32 Init14E6E0(Obj14E6E0* self, u8* a1, u8* a2, f32 f0) {
u32 t44, t104, t132;  // spin-lock word, read in a loop and used after it
// frame: entry sp - 0xC0
alignas(16) u8 frame[0x50];
u32 v0 = (u32)self->mUnk54;
u32 m382;
if (((v0 >> 1) & 1) != 0) {
m382 = v0;
} else {
u64 v1 = self->mUnk00;
u64 v2 = At<u64>((void*)v1, 0x40);
Pair2 p0 = ((Pair2 (*)(void*, void*, void*))v2)(self, a2, a1);
u64 r0 = p0.x;
u64 y0 = p0.y;
u32 v3 = (u32)self->mUnk54;
u32 m378;
if (((v3 >> 1) & 1) != 0) {
m378 = v0;
} else {
u64 v4 = At<u64>(a1, 0x90);
At<u32>(frame, 0x1C) = v0;
u32 v5 = (u32)At<u8>(a2, 0x6F0928);
At<void*>(frame, 0x8) = a2;
At<void*>(frame, 0x10) = (u8*)a2 + 0x6F0298;
u64 t0 = (u64)(v4 + 0x3ECFull);
u32 v6 = (u32)At<u8>((void*)t0, 0x0);
u32 v7 = (u32)At<u8>((void*)t0, 0x1);
u32 t1 = (u32)(((v6 != 0x0u) ? v7 == 0x0u : 0) ? 1 : 0);
u64 v8 = (u64)(s32)self->mUnk28;
u64 m5;
u64 m6;
if ((u32)v8 == 0) {
m5 = r0;
m6 = y0;
} else {
u64 v9 = self->mUnk30;
u64 t2 = (u64)(v8 << 3);
u64 m2;
u64 m3;
u64 l0 = y0;
u64 l1 = v9;
u64 l2 = t2;
for (;;) {
u64 v10 = At<u64>((void*)l1, 0x0);
u64 v11 = At<u64>((void*)v10, 0x0);
u8 t3 = __atomic_load_n((u8*)((u8*)v11 + 0x178), __ATOMIC_ACQUIRE);
u64 m1;
u64 m0;
if ((((u32)t3 >> 0) & 1) != 0) {
Pair2 p1 = Fn_RunJobsOf22F6C0(v11, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 r1 = p1.x;
u64 y1 = p1.y;
m1 = y1;
m0 = r1;
} else {
m1 = l0;
m0 = v11;
}
u64 t4 = (u64)(l2 - 0x8ull);
if (l2 != 0x8ull) {
u64 nl0 = m1;
u64 nl1 = (u64)((u64)l1 + 0x8);
u64 nl2 = t4;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
m2 = m0;
m3 = m1;
break;
}
}
m5 = m2;
m6 = m3;
}
u32 t5 = (u32)(t1 & v5);
At<void*>(frame, 0x0) = (u8*)self + 0x28;
At<u64>(frame, 0x20) = (u64)t5;
u32 v12 = self->mUnk18;
u64 m229;
u64 m230;
if ((s32)v12 < (s32)0x1u) {
m229 = m5;
m230 = m6;
} else {
f64 t6 = (f64)f0;
u64 v13 = At<u64>(G_7101822E08, 0);
u64 m223;
u64 m224;
u64 l3 = m5;
u64 l4 = m6;
u64 l5 = (u64)(u64)G_7101852000;
u64 l6 = 0x0;
for (;;) {
u64 v14 = self->mUnk20;
u64 t7 = (u64)(v14 + ((u64)(s32)(u32)l6 << 4));
u64 v15 = At<u64>((void*)t7, 0x0);
u64 v16 = At<u64>((void*)v15, 0x0);
u32 v17 = At<u32>((void*)v16, 0xCC);
if (((v17 >> 2) & 1) != 0) {
u64 v18 = At<u64>((void*)t7, 0x8);
u32 m9;
u32 t9 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m9 = t9;
u64 m10;
u64 m11;
u64 m12;
if ((s32)m9 <= (s32)0x0u) {
u64 v19 = At<u64>((void*)t7, 0x8);
u64 v20 = At<u64>((void*)v19, 0x0);
u64 v21 = At<u64>((void*)v20, 0x8);
Pair2 p2 = ((Pair2 (*)(u64))v21)(v19);
u64 r2 = p2.x;
u64 y2 = p2.y;
m10 = r2;
m11 = y2;
m12 = (u64)(u64)G_7101852000;
} else {
m10 = l3;
m11 = l4;
m12 = l5;
}
u64 v22 = self->mUnk20;
u64 t12 = (u64)(t7 + 0x10ull);
u64 t13 = (u64)(t7 - v22);
u64 t14 = (u64)((s64)t13 >> 4);
u64 v23 = (u64)(s32)self->mUnk18;
u64 t15 = (u64)(v22 + (v23 << 4));
u64 m29;
u64 m25;
u64 m26;
u64 m27;
if (t15 == t12) {
m29 = t14;
m25 = m10;
m26 = m11;
m27 = m12;
} else {
u64 m20;
u64 m21;
u64 m22;
u64 l7 = m10;
u64 l8 = m11;
u64 l9 = m12;
u64 l10 = t12;
u64 l11 = t14;
for (;;) {
u64 v24 = At<u64>((void*)l10, 0x0);
u64 t16 = (u64)(v22 + (l11 << 4));
At<u64>((void*)t16, 0x0) = v24;
u64 v25 = At<u64>((void*)l10, 0x8);
At<u64>((void*)t16, 0x8) = v25;
At<u64>((void*)l10, 0x0) = 0x0;
At<u64>((void*)l10, 0x8) = v13;
__atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v26 = At<u64>((void*)l10, 0x8);
u32 m16;
u32 t22 = __atomic_sub_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m16 = t22;
u64 m17;
u64 m18;
u64 m19;
if ((s32)m16 <= (s32)0x0u) {
u64 v27 = At<u64>((void*)l10, 0x8);
u64 v28 = At<u64>((void*)v27, 0x0);
u64 v29 = At<u64>((void*)v28, 0x8);
Pair2 p3 = ((Pair2 (*)(u64))v29)(v27);
u64 r3 = p3.x;
u64 y3 = p3.y;
m17 = r3;
m18 = y3;
m19 = (u64)(u64)G_7101852000;
} else {
m17 = l7;
m18 = l8;
m19 = l9;
}
u64 v30 = self->mUnk20;
u64 v31 = (u64)(s32)self->mUnk18;
u64 t25 = (u64)(v30 + (v31 << 4));
if ((u64)((u64)l10 + 0x10) != t25) {
u64 nl7 = m17;
u64 nl8 = m18;
u64 nl9 = m19;
u64 nl10 = (u64)((u64)l10 + 0x10);
u64 nl11 = (u64)((u64)l11 + 0x1);
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
m20 = m17;
m21 = m18;
m22 = m19;
break;
}
}
m29 = (u64)((u64)l11 + 0x1);
m25 = m20;
m26 = m21;
m27 = m22;
}
self->mUnk18 = (u32)m29;
if ((s32)(u32)l6 < (s32)(u32)m29) {
u64 nl3 = m25;
u64 nl4 = m26;
u64 nl5 = m27;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
m223 = m25;
m224 = m26;
break;
}
} else {
u64 m221;
if (((v17 >> 14) & 1) == 0) {
m221 = v16;  // cold
goto tail0;  // cold
} else {
u32 v32 = At<u32>((void*)v15, 0x14);
u32 v33 = At<u32>((void*)v15, 0x10);
u64 m41;
u64 m42;
u64 m39;
u64 m40;
if (v32 != v33) {
u64 m35;  // warm 1
u64 m36;  // warm 1
u64 l12 = l3;  // warm 1
u64 l13 = l4;  // warm 1
for (;;) {  // warm 1
u32 v34 = At<u32>((void*)v15, 0x14);  // warm 1
u64 t26 = (u64)((u8*)v15 + 0x8) + (u64)v34;  // warm 1
u32 v35 = (u32)At<u8>((void*)t26, 0x0);  // warm 1
u32 v36 = At<u32>((void*)v15, 0x14);  // warm 1
u32 v37 = At<u32>((void*)v15, 0x14);  // warm 1
u32 t27 = (u32)(v37 + 0x1u);  // warm 1
u32 t28 = (u32)(t27 & 0x7u);  // warm 1
At<u32>((void*)v15, 0x14) = t28;  // warm 1
u64 m33;  // warm 1
u64 m34;  // warm 1
if (v35 != 0) {  // warm 1
u64 m31;  // warm 1
u64 m32;  // warm 1
if (v35 != 0x1u) {  // warm 1
m31 = l12;  // warm 1
m32 = l13;  // warm 1
} else {
u64 v38 = At<u64>((void*)v15, 0x0);  // warm 2
u64 v39 = At<u64>((void*)v38, 0x0);  // warm 2
u64 v40 = At<u64>((void*)v39, 0xC8);  // warm 2
Pair2 p4 = ((Pair2 (*)(u64))v40)(v38);  // warm 2
u64 r4 = p4.x;  // warm 2
u64 y4 = p4.y;  // warm 2
m31 = r4;  // warm 2
m32 = y4;  // warm 2
}
m33 = m31;  // warm 3
m34 = m32;  // warm 3
} else {
u64 v41 = At<u64>((void*)v15, 0x0);  // warm 4
u64 v42 = At<u64>((void*)v41, 0x0);  // warm 4
u64 v43 = At<u64>((void*)v42, 0xC0);  // warm 4
Pair2 p5 = ((Pair2 (*)(u64, u32))v43)(v41, 0x0);  // warm 4
u64 r5 = p5.x;  // warm 4
u64 y5 = p5.y;  // warm 4
m33 = r5;  // warm 4
m34 = y5;  // warm 4
}
u32 v44 = At<u32>((void*)v15, 0x14);  // warm 5
u32 v45 = At<u32>((void*)v15, 0x10);  // warm 5
if (v44 != v45) {  // warm 5
u64 nl12 = m33;  // warm 5
u64 nl13 = m34;  // warm 5
l12 = nl12;  // warm 5
l13 = nl13;  // warm 5
continue;
} else {
m35 = m33;  // warm 6
m36 = m34;  // warm 6
break;
}
}
u64 v46 = At<u64>((void*)v15, 0x0);  // warm 7
if (v46 != 0) {  // warm 7
m41 = (u64)(u64)G_7101852000;  // warm 7
m42 = v46;  // warm 7
m39 = m35;  // warm 7
m40 = m36;  // warm 7
goto tail1;  // warm 7
} else {
goto tail2;  // warm 8
}
tail2:;
{
u32 v47 = self->mUnk18;  // warm 9
u32 t29 = (u32)((u32)l6 + 0x1u);  // warm 9
if ((s32)t29 < (s32)v47) {  // warm 9
u64 nl3 = m35;  // warm 9
u64 nl4 = m36;  // warm 9
u64 nl5 = (u64)(u64)G_7101852000;  // warm 9
u64 nl6 = (u64)t29;  // warm 9
l3 = nl3;  // warm 9
l4 = nl4;  // warm 9
l5 = nl5;  // warm 9
l6 = nl6;  // warm 9
continue;
} else {
m223 = m35;  // warm 10
m224 = m36;  // warm 10
break;
}
}
} else {
m41 = l5;
m42 = v16;
m39 = l3;
m40 = l4;
goto tail1;
}
tail1:;
{
u64 v48 = At<u64>((void*)m41, 0x310);
u32 v49 = (u32)At<u8>((void*)v48, 0x28);
if (v49 == 0) {
m221 = m42;  // warm 11
goto tail0;  // warm 11
} else {
u32 v50 = (u32)At<u8>((void*)m42, 0xCD);
if (((v50 >> 6) & 1) == 0) {
m221 = m42;  // warm 12
goto tail0;  // warm 12
} else {
u8 t30 = __atomic_load_n((u8*)((u8*)m42 + 0x178), __ATOMIC_ACQUIRE);
u64 m216;
u64 m211;
u64 m212;
u64 m213;
if ((((u32)t30 >> 0) & 1) != 0) {
m216 = l6;
m211 = m39;
m212 = m40;
m213 = m41;
goto tail7;
} else {
u32 v51 = (u32)At<u8>((void*)m42, 0x179);
u32 t31 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
u32 m46;
if (!(t31 == 0)) {
goto tail8;
}
{
u32 t32 = t31;
u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t32, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t33 != 0) {
goto tail8;
}
m46 = 0x1;
goto tail9;
}
tail8:;
{
m46 = 0x0;
}
tail9:;
u64 m91;
u32 m92;
u64 m87;
u64 m88;
u64 m89;
if (v51 == 0) {
u64 m67;
u64 m65;
u64 m66;
if (((m46 >> 0) & 1) == 0) {
u64 m63;  // warm 13
u64 m61;  // warm 13
u64 m62;  // warm 13
u64 l14 = m39;  // warm 13
u64 l15 = m40;  // warm 13
u64 l16 = m41;  // warm 13
u64 l17 = 0x0;  // warm 13
for (;;) {  // warm 13
u32 v52 = At<u32>(G_7101852308, 0);  // warm 13
u64 m57;  // warm 13
u64 m58;  // warm 13
u64 m59;  // warm 13
u64 m53;  // warm 13
u64 m54;  // warm 13
u64 m55;  // warm 13
if (v52 == 0) {  // warm 13
u32 t34 = (u32)((u32)l17 >> 4);  // warm 13
if (!(t34 < 0x271u)) {  // warm 13
goto tail10;  // warm 13
}
m53 = l14;  // warm 14
m54 = l15;  // warm 14
m55 = l16;  // warm 14
} else {
u64 m50;  // warm 15
u64 m51;  // warm 15
u64 m52;  // warm 15
if ((s32)(u32)l17 >= (s32)(u32)((s32)v52 >> 2)) {  // warm 15
u64 m47;  // warm 15
u64 m48;  // warm 15
u64 m49;  // warm 15
if ((s32)(u32)l17 >= (s32)(u32)((s32)v52 >> 1)) {  // warm 15
if (!((s32)v52 <= (s32)(u32)l17)) {  // warm 15
goto tail10;  // warm 15
}
Pair2 p6 = Fn_nn_os(0xF4240);  // warm 16
u64 r6 = p6.x;  // warm 16
u64 y6 = p6.y;  // warm 16
m47 = r6;  // warm 16
m48 = y6;  // warm 16
m49 = (u64)(u64)G_7101852000;  // warm 16
} else {
m47 = l14;  // warm 17
m48 = l15;  // warm 17
m49 = l16;  // warm 17
}
m50 = m47;  // warm 18
m51 = m48;  // warm 18
m52 = m49;  // warm 18
} else {
m50 = l14;  // warm 19
m51 = l15;  // warm 19
m52 = l16;  // warm 19
}
m53 = m50;  // warm 20
m54 = m51;  // warm 20
m55 = m52;  // warm 20
}
m57 = m53;  // warm 21
m58 = m54;  // warm 21
m59 = m55;  // warm 21
goto tail11;  // warm 21
tail10:;
{
Pair2 p7 = Fn_nn_os_2(l14);  // warm 22
u64 r7 = p7.x;  // warm 22
u64 y7 = p7.y;  // warm 22
m57 = r7;  // warm 22
m58 = y7;  // warm 22
m59 = (u64)(u64)G_7101852000;  // warm 22
}
tail11:;
u32 t35 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);  // warm 23
if (t35 == 0) {  // warm 23
u32 t36 = t35;  // warm 23
u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t36, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 23
if (t37 != 0) {  // warm 23
goto tail12;  // warm 23
} else {
m63 = m59;  // warm 24
m61 = m57;  // warm 24
m62 = m58;  // warm 24
break;
}
} else {
goto tail12;  // warm 25
}
tail12:;
{
u32 t38 = (u32)((u32)l17 + 0x1u);  // warm 26
u64 nl14 = m57;  // warm 26
u64 nl15 = m58;  // warm 26
u64 nl16 = m59;  // warm 26
u64 nl17 = (u64)t38;  // warm 26
l14 = nl14;  // warm 26
l15 = nl15;  // warm 26
l16 = nl16;  // warm 26
l17 = nl17;  // warm 26
continue;
}
}
m67 = m63;  // warm 27
m65 = m61;  // warm 27
m66 = m62;  // warm 27
} else {
m67 = m41;
m65 = m39;
m66 = m40;
}
u64 v53 = At<u64>((void*)m67, 0x310);
m91 = v53;
m92 = 0xE080;
m87 = m65;
m88 = m66;
m89 = m67;
} else {
u64 m84;
u64 m82;
u64 m83;
if (((m46 >> 0) & 1) == 0) {
u64 m80;  // warm 28
u64 m78;  // warm 28
u64 m79;  // warm 28
u64 l18 = m39;  // warm 28
u64 l19 = m40;  // warm 28
u64 l20 = m41;  // warm 28
u64 l21 = 0x0;  // warm 28
for (;;) {  // warm 28
u32 v54 = At<u32>(G_7101852308, 0);  // warm 28
if (v54 == 0) {  // warm 28
u32 t39 = (u32)((u32)l21 >> 4);  // warm 28
if (!(t39 < 0x271u)) {  // warm 28
goto tail14;  // warm 28
}
u32 t40 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);  // warm 29
if (t40 != 0) {  // warm 29
goto tail15;  // warm 29
} else {
u32 t41 = t40;  // warm 30
u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t41, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 30
if (t42 != 0) {  // warm 30
goto tail15;  // warm 30
} else {
m80 = l20;  // warm 31
m78 = l18;  // warm 31
m79 = l19;  // warm 31
break;
}
}
tail15:;
{
u32 t43 = (u32)((u32)l21 + 0x1u);  // warm 32
l21 = (u64)t43;  // warm 32
continue;
}
} else {
u64 m72;  // warm 33
u64 m73;  // warm 33
u64 m74;  // warm 33
if ((s32)(u32)l21 >= (s32)(u32)((s32)v54 >> 2)) {  // warm 33
if ((s32)(u32)l21 >= (s32)(u32)((s32)v54 >> 1)) {  // warm 33
if (!((s32)v54 <= (s32)(u32)l21)) {  // warm 33
goto tail14;  // warm 33
}
Pair2 p8 = Fn_nn_os(0xF4240);  // warm 34
u64 r8 = p8.x;  // warm 34
u64 y8 = p8.y;  // warm 34
m72 = r8;  // warm 34
m73 = y8;  // warm 34
m74 = (u64)(u64)G_7101852000;  // warm 34
goto tail17;  // warm 34
} else {
t44 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);  // warm 35
if (t44 != 0) {  // warm 35
goto tail19;  // warm 35
} else {
goto tail18;  // warm 36
}
tail19:;
{
u32 t45 = (u32)((u32)l21 + 0x1u);  // warm 37
l21 = (u64)t45;  // warm 37
continue;
}
}
tail18:;
{
u32 t46 = t44;  // warm 38
u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t46, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 38
if (t47 != 0) {  // warm 38
u32 t48 = (u32)((u32)l21 + 0x1u);  // warm 38
l21 = (u64)t48;  // warm 38
continue;
} else {
m80 = l20;  // warm 39
m78 = l18;  // warm 39
m79 = l19;  // warm 39
break;
}
}
} else {
m72 = l18;  // warm 40
m73 = l19;  // warm 40
m74 = l20;  // warm 40
goto tail17;  // warm 40
}
tail17:;
{
u32 t49 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);  // warm 41
if (t49 != 0) {  // warm 41
goto tail23;  // warm 41
} else {
u32 t50 = t49;  // warm 42
u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t50, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 42
if (t51 != 0) {  // warm 42
goto tail23;  // warm 42
} else {
m80 = m74;  // warm 43
m78 = m72;  // warm 43
m79 = m73;  // warm 43
break;
}
}
tail23:;
{
u32 t52 = (u32)((u32)l21 + 0x1u);  // warm 44
u64 nl18 = m72;  // warm 44
u64 nl19 = m73;  // warm 44
u64 nl20 = m74;  // warm 44
u64 nl21 = (u64)t52;  // warm 44
l18 = nl18;  // warm 44
l19 = nl19;  // warm 44
l20 = nl20;  // warm 44
l21 = nl21;  // warm 44
continue;
}
}
}
tail14:;
{
Pair2 p9 = Fn_nn_os_2(l18);  // warm 45
u64 r9 = p9.x;  // warm 45
u64 y9 = p9.y;  // warm 45
u32 t53 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);  // warm 45
if (t53 != 0) {  // warm 45
goto tail26;  // warm 45
} else {
u32 t54 = t53;  // warm 46
u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t54, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 46
if (t55 != 0) {  // warm 46
goto tail26;  // warm 46
} else {
m80 = (u64)(u64)G_7101852000;  // warm 47
m78 = r9;  // warm 47
m79 = y9;  // warm 47
break;
}
}
tail26:;
{
u32 t56 = (u32)((u32)l21 + 0x1u);  // warm 48
u64 nl18 = r9;  // warm 48
u64 nl19 = y9;  // warm 48
u64 nl20 = (u64)(u64)G_7101852000;  // warm 48
u64 nl21 = (u64)t56;  // warm 48
l18 = nl18;  // warm 48
l19 = nl19;  // warm 48
l20 = nl20;  // warm 48
l21 = nl21;  // warm 48
continue;
}
}
}
m84 = m80;  // warm 49
m82 = m78;  // warm 49
m83 = m79;  // warm 49
} else {
m84 = m41;
m82 = m39;
m83 = m40;
}
u64 v55 = At<u64>((void*)m84, 0x310);
m91 = v55;
m92 = 0x1C088;
m87 = m82;
m88 = m83;
m89 = m84;
}
u64 t57 = (u64)(m91 + (u64)m92);
u32 v56 = At<u32>((void*)t57, 0x0);
u32 v57 = At<u32>((void*)t57, 0x4);
u32 t58 = (__atomic_store_n((u32*)(G_710185230C), 0x0, __ATOMIC_RELEASE), 0u);
u32 t59 = (u32)(v56 + 0x1u);
u32 t60 = (u32)(t59 & 0x3FFu);
u64 m210;
u64 m205;
u64 m206;
if (t60 == v57) {
m221 = m42;  // warm 50
goto tail0;  // warm 50
} else {
u32 t61 = (__atomic_store_n((u8*)((u8*)m42 + 0x178), 0x1, __ATOMIC_RELEASE), 0u);
u32 v58 = (u32)At<u8>((void*)m42, 0x179);
u64 m172;
u64 m171;
u64 m167;
u64 m163;
u64 m170;
u64 m164;
if (v58 == 0) {
__atomic_add_fetch((u32*)((u8*)m91 + 0x2C), 0x1u, __ATOMIC_ACQ_REL);
u32 t66 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
u64 m115;
u64 m116;
u64 m117;
u32 m118;
u64 m119;
u64 m120;
if (t66 == 0) {
u32 t67 = t66;
u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t67, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
u64 m110;
u64 m112;
u64 m108;
u64 m113;
u64 m109;
if (t68 == 0) {
m110 = m89;
m112 = m42;
m108 = m87;
m113 = l6;
m109 = m88;
goto tail31;
} else {
u64 l22 = m87;
u64 l23 = m88;
u64 l24 = m89;
u64 l25 = 0x0;
u64 l26 = m42;
u64 l27 = l6;
for (;;) {
u32 v59 = At<u32>(G_7101852308, 0);
u64 m105;
u64 m106;
u64 m107;
u64 m101;
u64 m102;
u64 m103;
if (v59 == 0) {
u32 t69 = (u32)((u32)l25 >> 4);  // warm 51
if (!(t69 < 0x271u)) {  // warm 51
goto tail32;  // warm 51
}
m101 = l22;  // warm 52
m102 = l23;  // warm 52
m103 = l24;  // warm 52
} else {
u64 m98;
u64 m99;
u64 m100;
if ((s32)(u32)l25 >= (s32)(u32)((s32)v59 >> 2)) {
u64 m95;
u64 m96;
u64 m97;
if ((s32)(u32)l25 >= (s32)(u32)((s32)v59 >> 1)) {
if (!((s32)v59 <= (s32)(u32)l25)) {
goto tail32;
}
Pair2 p10 = Fn_nn_os(0xF4240);
u64 r10 = p10.x;
u64 y10 = p10.y;
m95 = r10;
m96 = y10;
m97 = (u64)(u64)G_7101852000;
} else {
m95 = l22;
m96 = l23;
m97 = l24;
}
m98 = m95;
m99 = m96;
m100 = m97;
} else {
m98 = l22;
m99 = l23;
m100 = l24;
}
m101 = m98;
m102 = m99;
m103 = m100;
}
m105 = m101;
m106 = m102;
m107 = m103;
goto tail33;
tail32:;
{
Pair2 p11 = Fn_nn_os_2(l22);
u64 r11 = p11.x;
u64 y11 = p11.y;
m105 = r11;
m106 = y11;
m107 = (u64)(u64)G_7101852000;
}
tail33:;
u32 t70 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t70 != 0) {
u32 t71 = (u32)((u32)l25 + 0x1u);
m115 = m105;
m116 = m106;
m117 = m107;
m118 = t71;
m119 = l26;
m120 = l27;
goto tail30;
} else {
u32 t72 = t70;
u32 t73 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t72, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
u32 t74 = (u32)((u32)l25 + 0x1u);
if (t73 != 0) {
u64 nl22 = m105;
u64 nl23 = m106;
u64 nl24 = m107;
u64 nl25 = (u64)t74;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
continue;
} else {
m110 = m107;
m112 = l26;
m108 = m105;
m113 = l27;
m109 = m106;
goto tail31;
}
}
}
}
tail31:;
{
u64 v60 = At<u64>((void*)m110, 0x310);
u64 t75 = (u64)(v60 + 0xE080ull);
u32 v61 = At<u32>((void*)t75, 0x0);
u64 t76 = (u64)(v60 + (u64)(u64)(u32)v61 * (u64)(u64)(u32)0x38u);
u64 v62 = At<u64>(frame, 0x20);
At<f64>((void*)t76, 0x80) = t6;
At<u64>((void*)t76, 0x88) = m112;
At<u8>((void*)t76, 0x90) = (u8)(u32)v62;
u64 t77 = (u64)(t76 + 0x98ull);
m172 = t77;
m171 = t75;
m167 = m110;
m163 = m108;
m170 = m113;
m164 = m109;
goto tail29;
}
} else {
m115 = m87;
m116 = m88;
m117 = m89;
m118 = 0x0;
m119 = m42;
m120 = l6;
goto tail30;
}
tail30:;
{
u64 l28 = m115;
u64 l29 = m116;
u64 l30 = m117;
u64 l31 = (u64)m118;
u64 l32 = m119;
u64 l33 = m120;
for (;;) {
u32 v63 = At<u32>(G_7101852308, 0);
u64 m132;
u64 m133;
u64 m134;
u64 m128;
u64 m129;
u64 m130;
if (v63 == 0) {
u32 t78 = (u32)((u32)l31 >> 4);  // warm 53
if (!(t78 < 0x271u)) {  // warm 53
goto tail36;  // warm 53
}
m128 = l28;  // warm 54
m129 = l29;  // warm 54
m130 = l30;  // warm 54
} else {
u64 m125;
u64 m126;
u64 m127;
if ((s32)(u32)l31 >= (s32)(u32)((s32)v63 >> 2)) {
u64 m122;
u64 m123;
u64 m124;
if ((s32)(u32)l31 >= (s32)(u32)((s32)v63 >> 1)) {
if (!((s32)v63 <= (s32)(u32)l31)) {
goto tail36;
}
Pair2 p12 = Fn_nn_os(0xF4240);
u64 r12 = p12.x;
u64 y12 = p12.y;
m122 = r12;
m123 = y12;
m124 = (u64)(u64)G_7101852000;
} else {
m122 = l28;
m123 = l29;
m124 = l30;
}
m125 = m122;
m126 = m123;
m127 = m124;
} else {
m125 = l28;
m126 = l29;
m127 = l30;
}
m128 = m125;
m129 = m126;
m130 = m127;
}
m132 = m128;
m133 = m129;
m134 = m130;
goto tail37;
tail36:;
{
Pair2 p13 = Fn_nn_os_2(l28);
u64 r13 = p13.x;
u64 y13 = p13.y;
m132 = r13;
m133 = y13;
m134 = (u64)(u64)G_7101852000;
}
tail37:;
u32 t79 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t79 != 0) {
u32 t80 = (u32)((u32)l31 + 0x1u);
u64 nl28 = m132;
u64 nl29 = m133;
u64 nl30 = m134;
u64 nl31 = (u64)t80;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
u32 t81 = t79;
u32 t82 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t81, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
u32 t83 = (u32)((u32)l31 + 0x1u);
if (t82 != 0) {
u64 nl28 = m132;
u64 nl29 = m133;
u64 nl30 = m134;
u64 nl31 = (u64)t83;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
u64 v64 = At<u64>((void*)m134, 0x310);
u64 t84 = (u64)(v64 + 0xE080ull);
u32 v65 = At<u32>((void*)t84, 0x0);
u64 t85 = (u64)(v64 + (u64)(u64)(u32)v65 * (u64)(u64)(u32)0x38u);
u64 v66 = At<u64>(frame, 0x20);
At<f64>((void*)t85, 0x80) = t6;
At<u64>((void*)t85, 0x88) = l32;
At<u8>((void*)t85, 0x90) = (u8)(u32)v66;
u64 t86 = (u64)(t85 + 0x98ull);
m172 = t86;
m171 = t84;
m167 = m134;
m163 = m132;
m170 = l33;
m164 = m133;
goto tail29;
}
}
}
}
} else {
__atomic_add_fetch((u32*)((u8*)m91 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
u32 t91 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
u64 m150;
u64 m151;
u64 m152;
u32 m153;
u64 m154;
u64 m155;
if (t91 == 0) {
u32 t92 = t91;
u32 t93 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t92, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
u64 m145;
u64 m147;
u64 m143;
u64 m148;
u64 m144;
if (t93 == 0) {
m145 = m89;
m147 = m42;
m143 = m87;
m148 = l6;
m144 = m88;
goto tail39;
} else {
u64 l34 = m87;
u64 l35 = m88;
u64 l36 = m89;
u64 l37 = 0x0;
u64 l38 = m42;
u64 l39 = l6;
for (;;) {
u32 v67 = At<u32>(G_7101852308, 0);
if (v67 == 0) {
u32 t94 = (u32)((u32)l37 >> 4);
if (t94 < 0x271u) {
u32 t95 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t95 != 0) {
u32 t96 = (u32)((u32)l37 + 0x1u);
m150 = l34;
m151 = l35;
m152 = l36;
m153 = t96;
m154 = l38;
m155 = l39;
goto tail38;
} else {
goto tail41;
}
} else {
goto tail40;
}
tail41:;
{
u32 t97 = t91;
u32 t98 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t97, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
u32 t99 = (u32)((u32)l37 + 0x1u);
if (t98 != 0) {
l37 = (u64)t99;
continue;
} else {
m145 = l36;
m147 = l38;
m143 = l34;
m148 = l39;
m144 = l35;
goto tail39;
}
}
} else {
u64 m138;
u64 m139;
u64 m140;
if ((s32)(u32)l37 >= (s32)(u32)((s32)v67 >> 2)) {
if ((s32)(u32)l37 >= (s32)(u32)((s32)v67 >> 1)) {
if (!((s32)v67 <= (s32)(u32)l37)) {
goto tail40;
}
Pair2 p14 = Fn_nn_os(0xF4240);
u64 r14 = p14.x;
u64 y14 = p14.y;
u32 t100 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t100 == 0) {
m138 = r14;
m139 = y14;
m140 = (u64)(u64)G_7101852000;
goto tail43;
} else {
u32 t101 = (u32)((u32)l37 + 0x1u);
m150 = r14;
m151 = y14;
m152 = (u64)(u64)G_7101852000;
m153 = t101;
m154 = l38;
m155 = l39;
goto tail38;
}
} else {
u32 t102 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t102 == 0) {
m138 = l34;
m139 = l35;
m140 = l36;
goto tail43;
} else {
u32 t103 = (u32)((u32)l37 + 0x1u);
m150 = l34;
m151 = l35;
m152 = l36;
m153 = t103;
m154 = l38;
m155 = l39;
goto tail38;
}
}
} else {
t104 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t104 != 0) {
u32 t105 = (u32)((u32)l37 + 0x1u);
m150 = l34;
m151 = l35;
m152 = l36;
m153 = t105;
m154 = l38;
m155 = l39;
goto tail38;
} else {
m138 = l34;
m139 = l35;
m140 = l36;
goto tail43;
}
}
tail43:;
{
u32 t106 = t104;
u32 t107 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t106, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
u32 t108 = (u32)((u32)l37 + 0x1u);
if (t107 != 0) {
u64 nl34 = m138;
u64 nl35 = m139;
u64 nl36 = m140;
u64 nl37 = (u64)t108;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
continue;
} else {
m145 = m140;
m147 = l38;
m143 = m138;
m148 = l39;
m144 = m139;
goto tail39;
}
}
}
tail40:;
{
Pair2 p15 = Fn_nn_os_2(l34);
u64 r15 = p15.x;
u64 y15 = p15.y;
u32 t109 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t109 == 0) {
u32 t110 = t109;
u32 t111 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t110, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
u32 t112 = (u32)((u32)l37 + 0x1u);
if (t111 != 0) {
u64 nl34 = r15;
u64 nl35 = y15;
u64 nl36 = (u64)(u64)G_7101852000;
u64 nl37 = (u64)t112;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
continue;
} else {
m145 = (u64)(u64)G_7101852000;
m147 = l38;
m143 = r15;
m148 = l39;
m144 = y15;
goto tail39;
}
} else {
u32 t113 = (u32)((u32)l37 + 0x1u);
m150 = r15;
m151 = y15;
m152 = (u64)(u64)G_7101852000;
m153 = t113;
m154 = l38;
m155 = l39;
goto tail38;
}
}
}
}
tail39:;
{
u64 v68 = At<u64>((void*)m145, 0x310);
u64 t114 = (u64)(v68 + 0x1C088ull);
u32 v69 = At<u32>((void*)t114, 0x0);
u64 t115 = (u64)(v68 + (u64)(u64)(u32)v69 * (u64)(u64)(u32)0x38u);
u64 v70 = At<u64>(frame, 0x20);
u64 t116 = (u64)(t115 + 0xE088ull);
At<f64>((void*)t116, 0x0) = t6;
At<u64>((void*)t116, 0x8) = m147;
At<u8>((void*)t116, 0x10) = (u8)(u32)v70;
u64 t117 = (u64)(t115 + 0xE0A0ull);
m172 = t117;
m171 = t114;
m167 = m145;
m163 = m143;
m170 = m148;
m164 = m144;
goto tail29;
}
} else {
m150 = m87;
m151 = m88;
m152 = m89;
m153 = 0x0;
m154 = m42;
m155 = l6;
goto tail38;
}
tail38:;
{
u64 l40 = m150;
u64 l41 = m151;
u64 l42 = m152;
u64 l43 = (u64)m153;
u64 l44 = m154;
u64 l45 = m155;
for (;;) {
u32 v71 = At<u32>(G_7101852308, 0);
if (v71 == 0) {
u32 t118 = (u32)((u32)l43 >> 4);
if (t118 < 0x271u) {
u32 t119 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t119 != 0) {
u32 t120 = (u32)((u32)l43 + 0x1u);
l43 = (u64)t120;
continue;
} else {
goto tail50;
}
} else {
goto tail49;
}
tail50:;
{
u32 t121 = t91;
u32 t122 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t121, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
u32 t123 = (u32)((u32)l43 + 0x1u);
if (t122 != 0) {
l43 = (u64)t123;
continue;
} else {
u64 v72 = At<u64>((void*)l42, 0x310);
u64 t124 = (u64)(v72 + 0x1C088ull);
u32 v73 = At<u32>((void*)t124, 0x0);
u64 t125 = (u64)(v72 + (u64)(u64)(u32)v73 * (u64)(u64)(u32)0x38u);
u64 v74 = At<u64>(frame, 0x20);
u64 t126 = (u64)(t125 + 0xE088ull);
At<f64>((void*)t126, 0x0) = t6;
At<u64>((void*)t126, 0x8) = l44;
At<u8>((void*)t126, 0x10) = (u8)(u32)v74;
u64 t127 = (u64)(t125 + 0xE0A0ull);
m172 = t127;
m171 = t124;
m167 = l42;
m163 = l40;
m170 = l45;
m164 = l41;
goto tail29;
}
}
} else {
u64 m158;
u64 m159;
u64 m160;
if ((s32)(u32)l43 >= (s32)(u32)((s32)v71 >> 2)) {
if ((s32)(u32)l43 >= (s32)(u32)((s32)v71 >> 1)) {
if (!((s32)v71 <= (s32)(u32)l43)) {
goto tail49;
}
Pair2 p16 = Fn_nn_os(0xF4240);
u64 r16 = p16.x;
u64 y16 = p16.y;
u32 t128 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t128 == 0) {
m158 = r16;
m159 = y16;
m160 = (u64)(u64)G_7101852000;
goto tail52;
} else {
u32 t129 = (u32)((u32)l43 + 0x1u);
u64 nl40 = r16;
u64 nl41 = y16;
u64 nl42 = (u64)(u64)G_7101852000;
u64 nl43 = (u64)t129;
l40 = nl40;
l41 = nl41;
l42 = nl42;
l43 = nl43;
continue;
}
} else {
u32 t130 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t130 == 0) {
m158 = l40;
m159 = l41;
m160 = l42;
goto tail52;
} else {
u32 t131 = (u32)((u32)l43 + 0x1u);
l43 = (u64)t131;
continue;
}
}
} else {
t132 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t132 != 0) {
u32 t133 = (u32)((u32)l43 + 0x1u);
l43 = (u64)t133;
continue;
} else {
m158 = l40;
m159 = l41;
m160 = l42;
goto tail52;
}
}
tail52:;
{
u32 t134 = t132;
u32 t135 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t134, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
u32 t136 = (u32)((u32)l43 + 0x1u);
if (t135 != 0) {
u64 nl40 = m158;
u64 nl41 = m159;
u64 nl42 = m160;
u64 nl43 = (u64)t136;
l40 = nl40;
l41 = nl41;
l42 = nl42;
l43 = nl43;
continue;
} else {
u64 v75 = At<u64>((void*)m160, 0x310);
u64 t137 = (u64)(v75 + 0x1C088ull);
u32 v76 = At<u32>((void*)t137, 0x0);
u64 t138 = (u64)(v75 + (u64)(u64)(u32)v76 * (u64)(u64)(u32)0x38u);
u64 v77 = At<u64>(frame, 0x20);
u64 t139 = (u64)(t138 + 0xE088ull);
At<f64>((void*)t139, 0x0) = t6;
At<u64>((void*)t139, 0x8) = l44;
At<u8>((void*)t139, 0x10) = (u8)(u32)v77;
u64 t140 = (u64)(t138 + 0xE0A0ull);
m172 = t140;
m171 = t137;
m167 = m160;
m163 = m158;
m170 = l45;
m164 = m159;
goto tail29;
}
}
}
tail49:;
{
Pair2 p17 = Fn_nn_os_2(l40);
u64 r17 = p17.x;
u64 y17 = p17.y;
u32 t141 = __atomic_load_n((u32*)(G_710185230C), __ATOMIC_ACQUIRE);
if (t141 == 0) {
u32 t142 = t141;
u32 t143 = (u32)!__atomic_compare_exchange_n((u32*)(G_710185230C), &t142, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
u32 t144 = (u32)((u32)l43 + 0x1u);
if (t143 != 0) {
u64 nl40 = r17;
u64 nl41 = y17;
u64 nl42 = (u64)(u64)G_7101852000;
u64 nl43 = (u64)t144;
l40 = nl40;
l41 = nl41;
l42 = nl42;
l43 = nl43;
continue;
} else {
u64 v78 = At<u64>(G_710185230C, 0x4);
u64 t145 = (u64)(v78 + 0x1C088ull);
u32 v79 = At<u32>((void*)t145, 0x0);
u64 t146 = (u64)(v78 + (u64)(u64)(u32)v79 * (u64)(u64)(u32)0x38u);
u64 v80 = At<u64>(frame, 0x20);
u64 t147 = (u64)(t146 + 0xE088ull);
At<f64>((void*)t147, 0x0) = t6;
At<u64>((void*)t147, 0x8) = l44;
At<u8>((void*)t147, 0x10) = (u8)(u32)v80;
u64 t148 = (u64)(t146 + 0xE0A0ull);
m172 = t148;
m171 = t145;
m167 = (u64)(u64)G_7101852000;
m163 = r17;
m170 = l45;
m164 = y17;
goto tail29;
}
} else {
u32 t149 = (u32)((u32)l43 + 0x1u);
u64 nl40 = r17;
u64 nl41 = y17;
u64 nl42 = (u64)(u64)G_7101852000;
u64 nl43 = (u64)t149;
l40 = nl40;
l41 = nl41;
l42 = nl42;
l43 = nl43;
continue;
}
}
}
}
}
tail29:;
{
At<u64>((void*)m172, 0x10) = 0x0;
At<u64>((void*)m172, 0x18) = 0x0;
At<u64>((void*)m172, 0x0) = 0x0;
At<u64>((void*)m172, 0x8) = 0x0;
u32 v81 = At<u32>((void*)m171, 0x0);
u32 t150 = (u32)(v81 + 0x1u);
u32 t151 = (u32)(t150 & 0x3FFu);
At<u32>((void*)m171, 0x0) = t151;
u32 t152 = (__atomic_store_n((u32*)(G_710185230C), 0x0, __ATOMIC_RELEASE), 0u);
u64 v82 = At<u64>((void*)m167, 0x310);
u32 t153 = __atomic_load_n((u32*)((u8*)v82 + 0x7C), __ATOMIC_ACQUIRE);
if (t153 == 0x2u) {
u32 t154 = (__atomic_store_n((u32*)((u8*)v82 + 0x7C), 0x0, __ATOMIC_RELEASE), 0u);
u64 v83 = At<u64>(G_710182C830, 0);
u64 v84 = At<u64>((void*)v83, 0x0);
u32 m186;
u64 m190;
u64 m191;
void* m184;
u64 l46 = m163;
for (;;) {
u64 v85 = (u64)(s32)At<u32>((void*)v82, 0x48);
u64 t155 = (u64)((u8*)v84) + (v85 << 3);
u64 v86 = At<u64>((void*)t155, 0x0);
u64 t156 = (u64)(v86 + 0x10100ull);
u32 t157 = __atomic_load_n((u32*)((u8*)t156), __ATOMIC_ACQUIRE);
u32 t158 = (u32)(t157 & 0xFFFFu);
if (t158 == 0x401u) {
goto tail57;  // warm 55
} else {
u64 t159 = (u64)((u64)t157 & 0xFFFFull);
u64 t160 = (u64)((u64)((u64)v86 + 0xBF) & 0xFFFFFFFFFFFFFFC0ull);
u64 t162 = (u64)&((Elem40*)((u8*)t160))[t159];
u32 v87 = (u32)At<u16>((void*)t162, 0x0);
u32 t163 = __atomic_load_n((u32*)((u8*)t156), __ATOMIC_ACQUIRE);
u32 m175;
if (t163 != t157) {
goto tail58;
}
{
u32 t164 = (u32)(t157 & 0xFFFF0000u);
u32 t165 = (u32)(t164 + (0x10u << 12));
u64 t166 = (u64)((u64)t165 | (u64)v87);
u32 t167 = t163;
u32 t168 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t156), &t167, (u32)t166, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t168 != 0) {
goto tail58;
}
m175 = 0x1;
goto tail59;
}
tail58:;
{
m175 = 0x0;
}
tail59:;
if (((m175 >> 0) & 1) != 0) {
m186 = t158;
m190 = t160;
m191 = v86;
m184 = (u8*)v86 + 0xBF;
break;
} else {
u64 l47 = (u64)t163;
u64 l48 = (u64)m175;
for (;;) {
u32 t169 = (u32)((u32)l47 & 0xFFFFu);
if (t169 == 0x401u) {
goto tail57;
} else {
u64 t170 = (u64)(((u64)t169 & 0xFFFFFFFF) << 6);
u64 t171 = (u64)((u8*)t160) + t170;
u32 v88 = (u32)At<u16>((void*)t171, 0x0);
u32 t172 = __atomic_load_n((u32*)((u8*)t156), __ATOMIC_ACQUIRE);
u32 m180;
if (t172 != (u32)l47) {
goto tail60;
}
{
u32 t173 = (u32)((u32)l47 & 0xFFFF0000u);
u32 t174 = (u32)(t173 + (0x10u << 12));
u64 t175 = (u64)((u64)t174 | (u64)v88);
u32 t176 = t172;
u32 t177 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t156), &t176, (u32)t175, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t177 != 0) {
goto tail60;
}
m180 = 0x1;
goto tail61;
}
tail60:;
{
m180 = 0x0;
}
tail61:;
if (((m180 >> 0) & 1) != 0) {
m186 = t169;
m190 = t160;
m191 = v86;
m184 = (u8*)v86 + 0xBF;
goto brk15;
} else {
u64 nl47 = (u64)t172;
u64 nl48 = (u64)t172;
l47 = nl47;
l48 = nl48;
continue;
}
}
}
}
}
tail57:;
{
u32 v89 = (u32)At<u8>((void*)v82, 0x48);
u64 t178 = (u64)(0x1ull << ((u64)v89 & 63));
u64 t179 = (u64)(t178 & 0xFFull);
u64 r18 = Fn_JobQueue_RunOneJob(v84, (u32)t179);
l46 = r18;
continue;
}
}
brk15:;
u64 t180 = (u64)(m190 + ((u64)m186 << 6));
At<void*>((void*)t180, 0x8) = (u8*)v82 + 0x40;
u32 v90 = At<u32>((void*)t180, 0x0);
u32 t181 = (u32)(v90 & 0xFFFF0000u);
u32 t182 = (u32)(t181 + 0x10401u);
u64 t183 = (u64)((u64)(u64)m184 & 0x3FFFC0ull);
u32 t184 = (u32)((u32)t180 - (u32)t183);
u32 t185 = (__atomic_store_n((u32*)((u8*)t180), t182, __ATOMIC_RELEASE), 0u);
u32 t186 = (u32)((t184 >> 6) & 0xFFFF);
u32 m193;
u64 l49 = l46;
for (;;) {
cont17:;
u32 t187 = __atomic_load_n((u32*)((u8*)m191 + 0x40), __ATOMIC_ACQUIRE);
u64 t188 = (u64)((u64)t187 & 0xFFFFull);
u32 t189 = (u32)(t187 & 0xFFFFu);
u32 t190 = (u32)(t187 >> 16);
u64 t191 = (u64)(m190 + (t188 << 6));
u64 t192 = (u64)((t189 == 0x401u) ? 0x0ull : t191);
u32 t193 = __atomic_load_n((u32*)((u8*)t192), __ATOMIC_ACQUIRE);
u64 t194 = (u64)((u64)t193 & 0xFFFFull);
u64 t195 = (u64)(m190 + (t194 << 6));
u64 t196 = (u64)(((u32)t194 == 0x401u) ? 0x0ull : t195);
u32 t197 = __atomic_load_n((u32*)((u8*)m191 + 0x40), __ATOMIC_ACQUIRE);
u32 t198 = (u32)(t197 >> 16);
if ((t189 == (u32)(u16)t197) ? t190 != t198 : 1) {
l49 = (u64)t198;
continue;
} else {
if (t196 != 0) {
u32 t199 = (u32)((u32)t196 - (u32)t183);  // warm 56
u32 t200 = (u32)((t187 & ~(u32)0xFFFF) | ((t199 >> 6) & 0xFFFF));  // warm 56
u32 t201 = (u32)(t200 + (0x10u << 12));  // warm 56
for (;;) {  // warm 56
u32 t202 = __atomic_load_n((u32*)((u8*)m191 + 0x40), __ATOMIC_ACQUIRE);  // warm 56
if (t202 != t187) {  // warm 56
l49 = (u64)t198;  // warm 56
goto cont17;  // warm 56
} else {
u32 t203 = t202;  // warm 57
u32 t204 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m191 + 0x40), &t203, t201, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 57
if (t204 != 0) {  // warm 57
continue;
} else {
l49 = (u64)t198;  // warm 58
goto cont17;  // warm 58
}
}
}
} else {
u32 t205 = __atomic_load_n((u32*)((u8*)t192), __ATOMIC_ACQUIRE);
if (t205 != t193) {
l49 = (u64)t198;
continue;
} else {
u32 t206 = (u32)(t193 & 0xFFFF0000u);
u32 t207 = (u32)(t206 | t186);
u32 t208 = (u32)(t207 + (0x10u << 12));
u32 t209 = t205;
u32 t210 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t192), &t209, t208, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t210 != 0) {
l49 = (u64)t198;
continue;
} else {
m193 = t187;
break;
}
}
}
}
}
u32 t211 = (u32)(m193 & 0xFFFF0000u);
u32 t212 = (u32)(t211 | t186);
u32 t213 = (u32)(t212 + (0x10u << 12));
for (;;) {
u32 t214 = __atomic_load_n((u32*)((u8*)m191 + 0x40), __ATOMIC_ACQUIRE);
if (t214 != m193) {
break;
} else {
u32 t215 = t214;
u32 t216 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m191 + 0x40), &t215, t213, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t216 != 0) {
continue;
} else {
break;
}
}
}
Pair2 p19 = Fn_nn_os_4((u8*)v84 + 0x28);
u64 r19 = p19.x;
u64 y19 = p19.y;
m210 = m170;
m205 = r19;
m206 = y19;
goto tail28;
}
m216 = m170;
m211 = m163;
m212 = m164;
m213 = m167;
goto tail7;
}
}
tail28:;
{
m216 = m210;
m211 = m205;
m212 = m206;
m213 = (u64)(u64)G_7101852000;
goto tail7;
}
}
tail7:;
{
u32 v91 = self->mUnk18;
u32 t217 = (u32)((u32)m216 + 0x1u);
if ((s32)t217 < (s32)v91) {
u64 nl3 = m211;  // warm 59
u64 nl4 = m212;  // warm 59
u64 nl5 = m213;  // warm 59
u64 nl6 = (u64)t217;  // warm 59
l3 = nl3;  // warm 59
l4 = nl4;  // warm 59
l5 = nl5;  // warm 59
l6 = nl6;  // warm 59
continue;
} else {
m223 = m211;
m224 = m212;
break;
}
}
}
}
}
}
tail0:;
{
u64 v92 = At<u64>((void*)m221, 0x0);
u64 v93 = At<u64>(frame, 0x20);
u64 v94 = At<u64>((void*)v92, 0x30);
Pair2 p20 = ((Pair2 (*)(u64, u64, f64))v94)(m221, v93, t6);
u64 r20 = p20.x;
u64 y20 = p20.y;
u32 v95 = self->mUnk18;
u32 t218 = (u32)((u32)l6 + 0x1u);
if ((s32)t218 < (s32)v95) {
u64 nl3 = r20;
u64 nl4 = y20;
u64 nl5 = (u64)(u64)G_7101852000;
u64 nl6 = (u64)t218;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
continue;
} else {
m223 = r20;
m224 = y20;
break;
}
}
}
}
m229 = m223;
m230 = m224;
}
u64 v96 = self->mUnk08;
u64 m344;
if (v96 == 0) {
m344 = m229;
} else {
u64 v97 = At<u64>((void*)v96, 0x0);
u32 v98 = (u32)At<u8>((void*)v97, 0xCC);
u64 m340;
if (((v98 >> 2) & 1) != 0) {
u64 v99 = At<u64>(self, 0x10);
u32 m236;
u32 t220 = __atomic_sub_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m236 = t220;
u64 m237;
if ((s32)m236 <= (s32)0x0u) {
u64 v100 = At<u64>(self, 0x10);  // warm 60
u64 v101 = At<u64>((void*)v100, 0x0);  // warm 60
u64 v102 = At<u64>((void*)v101, 0x8);  // warm 60
u64 r21 = ((u64 (*)(u64))v102)(v100);  // warm 60
m237 = r21;  // warm 60
} else {
m237 = m229;
}
self->mUnk08 = 0x0;
At<void*>(self, 0x10) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v103 = (u32)self->mUnk54;
self->mUnk50 = 0x0;
u32 t227 = (u32)(v103 & 0xFFFFFFF3u);
self->mUnk54 = (u16)t227;
m340 = m237;
} else {
u64 v104 = At<u64>((void*)v97, 0x18);
u32 v105 = (u32)self->mUnk54;
u32 v106 = (u32)At<u8>((void*)v104, 0x6C);
u32 m331;
u64 m327;
if (((v106 >> 5) & 1) == 0) {
m331 = v105;
m327 = m229;
} else {
u32 m326;
u64 m322;
if (((v105 >> 4) & 1) == 0) {
m326 = v105;
m322 = m229;
} else {
f32 v107 = self->mUnk7C;
f32 v108 = self->mUnk80;
f32 v109 = self->mUnk84;
f32 v110 = self->mUnk88;
f32 v111 = self->mUnk8C;
f32 v112 = self->mUnk90;
u32 m271;
u64 m267;
if (!(v107 == v110)) {
goto tail66;
}
{
if (!(v108 == v111)) {
goto tail66;
}
if (v109 == v112) {
goto tail68;
} else {
goto tail66;
}
tail68:;
{
}
m271 = v105;
m267 = m229;
goto tail70;
}
tail66:;
{
f32 t228 = v107 - v110;
f32 t229 = v108 - v111;
f32 t230 = v109 - v112;
f32 t231 = t229 * t229;
f32 t232 = __builtin_elementwise_fma(t228, t228, t231);
f32 v113 = At<f32>(G_71013BEC88, 0);
f32 t233 = __builtin_elementwise_fma(t230, t230, t232);
u32 m266;
u64 m262;
if (!(t233 > v113)) {
m266 = v105;
m262 = m229;
} else {
u32 t234 = (u32)(v105 & 0xFFFFFFE7u);
self->mUnk50 = 0x0;
self->mUnk54 = (u16)t234;
u32 m261;
u64 m257;
if (((v105 >> 2) & 1) == 0) {
m261 = t234;
m257 = m229;
} else {
u64 v114 = (u64)(s32)self->mUnk28;
u32 t235 = (u32)(v105 & 0xFFFFFFE3u);
self->mUnk54 = (u16)t235;
u64 m250;
u32 m251;
u32 m256;
u64 m252;
if ((u32)v114 == 0) {
m250 = v96;
m251 = t235;
goto tail71;
}
{
u64 v115 = self->mUnk30;
u64 t236 = (u64)(v114 << 3);
u64 m243;
f32 l50 = t233;
f32 l51 = v113;
f32 l52 = t230;
f32 l53 = v110;
f32 l54 = t231;
f32 l55 = v111;
u64 l56 = m229;
u64 l57 = m230;
u64 l58 = v115;
u64 l59 = t236;
for (;;) {
u64 v116 = At<u64>((void*)l58, 0x0);
u64 v117 = At<u64>((void*)v116, 0x0);
u8 t237 = __atomic_load_n((u8*)((u8*)v117 + 0x178), __ATOMIC_ACQUIRE);
u64 m241;
u64 m242;
if ((((u32)t237 >> 0) & 1) != 0) {
Pair2 p22 = Fn_RunJobsOf22F6C0(v117, l50, l51, l52, l53, l54, l55);  // warm 61
u64 r22 = p22.x;  // warm 61
u64 y22 = p22.y;  // warm 61
m241 = r22;  // warm 61
m242 = y22;  // warm 61
} else {
m241 = v117;
m242 = l57;
}
u64 t238 = (u64)(l59 - 0x8ull);
if (l59 != 0x8ull) {
u64 nl56 = m241;
u64 nl57 = m242;
u64 nl58 = (u64)((u64)l58 + 0x8);
u64 nl59 = t238;
l56 = nl56;
l57 = nl57;
l58 = nl58;
l59 = nl59;
continue;
} else {
m243 = m241;
break;
}
}
u32 v118 = (u32)self->mUnk54;
u64 v119 = self->mUnk08;
if (!(v119 == 0)) {
m250 = v119;
m251 = v118;
goto tail71;
}
m256 = v118;
m252 = m243;
goto tail72;
}
tail71:;
{
u64 v120 = At<u64>((void*)m250, 0x0);
u32 t239 = (u32)(((u32)(m251 & 0x4u) == 0) ? 1 : 0);
u64 v121 = At<u64>((void*)v120, 0x0);
u64 v122 = At<u64>((void*)v121, 0x88);
u64 r23 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32, f32))v122)(v120, (u64)t239, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
u32 v123 = (u32)self->mUnk54;
m256 = v123;
m252 = r23;
}
tail72:;
m261 = m256;
m257 = m252;
}
m266 = m261;
m262 = m257;
}
m271 = m266;
m267 = m262;
}
tail70:;
u32 m321;
u64 m317;
if (((m271 >> 4) & 1) == 0) {
m321 = m271;
m317 = m267;
} else {
u64 v124 = At<u64>((void*)v96, 0x0);
u32 v125 = self->mUnk130;
u64 v126 = At<u64>((void*)v124, 0x0);
u64 v127 = At<u64>((void*)v126, 0x170);
new ((frame + 0x28)) Result(((Result (*)(u64, f32, f32, f32, f32, f32, f32))v127)(v124, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5)));
u32 v128 = (u32)self->mUnk54;
u32 m294;
u32 m292;
u64 m291;
if (((v128 >> 3) & 1) != 0) {
u64 v129 = At<u64>((void*)v96, 0x0);  // warm 62
u64 v130 = At<u64>(frame, 0x10);  // warm 62
u64 v131 = At<u64>((void*)v129, 0x18);  // warm 62
u64 v132 = At<u64>((void*)v130, 0x8);  // warm 62
u32 v133 = (u32)At<u8>((void*)v131, 0x6C);  // warm 62
u64 m272;  // warm 62
if (((v133 >> 6) & 1) != 0) {  // warm 62
u64 v134 = At<u64>(frame, 0x8);  // warm 62
u64 r25 = Fn_710014FE6C(v132, v134, (frame + 0x28), (u64)v125);  // warm 62
m272 = r25;  // warm 62
} else {
u64 v135 = At<u64>(frame, 0x8);  // warm 63
u64 r26 = Fn_710014FD38(v132, v135, (frame + 0x28));  // warm 63
m272 = r26;  // warm 63
}
u64 v136 = At<u64>(frame, 0x10);  // warm 64
u64 v137 = At<u64>((void*)v136, 0x0);  // warm 64
u32 v138 = At<u32>((void*)v137, 0x18);  // warm 64
u32 m279;  // warm 64
u32 m282;  // warm 64
u32 m280;  // warm 64
if (v138 == 0) {  // warm 64
u32 v139 = (u32)self->mUnk54;  // warm 64
m279 = v139;  // warm 64
goto tail73;  // warm 64
}
{
f32 v140 = At<f32>(frame, 0x28);  // warm 65
f32 v141 = At<f32>(frame, 0x2C);  // warm 65
f32 v142 = At<f32>(frame, 0x30);  // warm 65
f32 v143 = At<f32>(frame, 0x34);  // warm 65
f32 v144 = At<f32>(frame, 0x38);  // warm 65
f32 v145 = At<f32>(frame, 0x3C);  // warm 65
u32 v146 = (u32)At<u8>((void*)v137, 0xE0);  // warm 65
u64 m274;  // warm 65
u64 l60 = 0x0;  // warm 65
u64 l61 = (u64)((u64)v137 + 0x28);  // warm 65
u64 l62 = (u64)v146;  // warm 65
u64 l63 = 0x0;  // warm 65
for (;;) {  // warm 65
if ((((u32)l62 >> 0) & 1) == 0) {  // warm 65
goto tail74;  // warm 65
} else {
f32 v147 = At<f32>((void*)l61, -0xC);  // warm 66
f32 v148 = At<f32>((void*)l61, -0x8);  // warm 66
f32 v149 = At<f32>((void*)l61, -0x4);  // warm 66
f32 t240 = (v147 >= 0.0f) ? v140 : v143;  // warm 66
f32 t241 = (v148 >= 0.0f) ? v141 : v144;  // warm 66
f32 t242 = v148 * t241;  // warm 66
f32 t243 = __builtin_elementwise_fma(v147, t240, t242);  // warm 66
f32 t244 = (v149 >= 0.0f) ? v142 : v145;  // warm 66
f32 v150 = At<f32>((void*)l61, 0x0);  // warm 66
f32 t245 = __builtin_elementwise_fma(v149, t244, t243);  // warm 66
if (t245 >= v150) {  // warm 66
m274 = l60;  // warm 66
break;
} else {
goto tail74;  // warm 67
}
}
tail74:;
{
u32 t246 = (u32)((u32)l62 >> 1);  // warm 68
u32 t247 = (u32)(((u64)((u64)l63 + 0x1) >= (u64)v138) ? 1 : 0);  // warm 68
if ((u64)v138 != (u64)((u64)l63 + 0x1)) {  // warm 68
u64 nl60 = (u64)t247;  // warm 68
u64 nl61 = (u64)((u64)l61 + 0x10);  // warm 68
u64 nl62 = (u64)t246;  // warm 68
u64 nl63 = (u64)((u64)l63 + 0x1);  // warm 68
l60 = nl60;  // warm 68
l61 = nl61;  // warm 68
l62 = nl62;  // warm 68
l63 = nl63;  // warm 68
continue;
} else {
m274 = (u64)t247;  // warm 69
break;
}
}
}
u32 v151 = (u32)self->mUnk54;  // warm 70
if (!((((u32)m274 >> 0) & 1) == 0)) {  // warm 70
m279 = v151;  // warm 70
goto tail73;  // warm 70
}
m282 = v151;  // warm 71
m280 = 0x0;  // warm 71
goto tail76;  // warm 71
}
tail73:;
{
m282 = m279;  // warm 72
m280 = 0x8;  // warm 72
}
tail76:;
u32 t248 = (u32)(m282 & 0xFFFFFFF7u);  // warm 73
m294 = t248;  // warm 73
m292 = m280;  // warm 73
m291 = m272;  // warm 73
} else {
u64 v152 = At<u64>(frame, 0x10);
u64 v153 = At<u64>((void*)v152, 0x0);
u32 v154 = At<u32>((void*)v153, 0x18);
u32 m290;
u32 m288;
if (v154 == 0) {
goto tail77;
}
{
f32 v155 = At<f32>(frame, 0x28);
f32 v156 = At<f32>(frame, 0x2C);
f32 v157 = At<f32>(frame, 0x30);
f32 v158 = At<f32>(frame, 0x34);
f32 v159 = At<f32>(frame, 0x38);
f32 v160 = At<f32>(frame, 0x3C);
u32 v161 = (u32)At<u8>((void*)v153, 0xE0);
u64 m284;
u64 l64 = 0x0;
u64 l65 = 0x0;
u64 l66 = (u64)((u64)v153 + 0x28);
u64 l67 = (u64)v161;
for (;;) {
if ((((u32)l67 >> 0) & 1) == 0) {
goto tail78;
} else {
f32 v162 = At<f32>((void*)l66, -0xC);
f32 v163 = At<f32>((void*)l66, -0x8);
f32 v164 = At<f32>((void*)l66, -0x4);
f32 t249 = (v162 >= 0.0f) ? v155 : v158;
f32 t250 = (v163 >= 0.0f) ? v156 : v159;
f32 t251 = v163 * t250;
f32 t252 = __builtin_elementwise_fma(v162, t249, t251);
f32 t253 = (v164 >= 0.0f) ? v157 : v160;
f32 v165 = At<f32>((void*)l66, 0x0);
f32 t254 = __builtin_elementwise_fma(v164, t253, t252);
if (t254 >= v165) {
m284 = l65;
break;
} else {
goto tail78;
}
}
tail78:;
{
u32 t255 = (u32)((u32)l67 >> 1);
u32 t256 = (u32)(((u64)((u64)l64 + 0x1) >= (u64)v154) ? 1 : 0);
if ((u64)v154 != (u64)((u64)l64 + 0x1)) {
u64 nl64 = (u64)((u64)l64 + 0x1);
u64 nl65 = (u64)t256;
u64 nl66 = (u64)((u64)l66 + 0x10);
u64 nl67 = (u64)t255;
l64 = nl64;
l65 = nl65;
l66 = nl66;
l67 = nl67;
continue;
} else {
m284 = (u64)t256;
break;
}
}
}
if (!((((u32)m284 >> 0) & 1) == 0)) {
goto tail77;
}
m290 = 0x0;
m288 = 0x0;
goto tail80;
}
tail77:;
{
m290 = 0x8;
m288 = 0x1;
}
tail80:;
u32 t257 = (u32)(v128 & 0xFFFFFFF7u);
m294 = m290;
m292 = t257;
m291 = (u64)m288;
}
u32 t258 = (u32)(m294 | m292);
self->mUnk54 = (u16)t258;
u32 t259 = (u32)(t258 & 0x4u);
u32 m303;
if ((u32)m291 == 0x3u) {
goto tail81;
}
{
u32 m295;
u32 m296;
if ((u32)m291 != 0) {
self->mUnk50 = 0x0;  // warm 74
u32 t260 = (u32)(t258 & 0xFFFBu);  // warm 74
m295 = t260;  // warm 74
goto tail82;  // warm 74
} else {
goto tail81;
}
tail82:;
{
self->mUnk54 = (u16)m295;
m296 = m295;
}
m303 = m296;
goto tail84;
}
tail81:;
{
u32 m301;
if (t259 == 0) {
u32 v166 = (u32)self->mUnk50;  // warm 75
u32 m299;  // warm 75
if (v166 == 0) {  // warm 75
self->mUnk50 = 0x7;  // warm 75
m299 = t258;  // warm 75
} else {
u32 t261 = (u32)(v166 - 0x1u);  // warm 76
self->mUnk50 = (u8)t261;  // warm 76
u32 m297;  // warm 76
if ((u32)(t261 & 0xFFu) != 0) {  // warm 76
m297 = t258;  // warm 76
} else {
u32 t262 = (u32)(t258 | 0x4u);  // warm 77
self->mUnk54 = (u16)t262;  // warm 77
m297 = t262;  // warm 77
}
m299 = m297;  // warm 78
}
m301 = m299;  // warm 79
} else {
m301 = t258;
}
m303 = m301;
}
tail84:;
u32 t263 = (u32)((m303 >> 2) & 0x1);
u32 m316;
u64 m313;
if (t263 != (t259 >> 2)) {
u64 v167 = (u64)(s32)self->mUnk28;  // warm 80
u32 m310;  // warm 80
u64 m307;  // warm 80
if ((u32)v167 == 0) {  // warm 80
m310 = m303;  // warm 80
m307 = m291;  // warm 80
} else {
u64 v168 = self->mUnk30;  // warm 81
u64 t264 = (u64)(v167 << 3);  // warm 81
u64 m305;  // warm 81
u64 l68 = m291;  // warm 81
u64 l69 = v168;  // warm 81
u64 l70 = t264;  // warm 81
for (;;) {  // warm 81
u64 v169 = At<u64>((void*)l69, 0x0);  // warm 81
u64 v170 = At<u64>((void*)v169, 0x0);  // warm 81
u8 t265 = __atomic_load_n((u8*)((u8*)v170 + 0x178), __ATOMIC_ACQUIRE);  // warm 81
u64 m304;  // warm 81
if ((((u32)t265 >> 0) & 1) != 0) {  // warm 81
u64 r27 = ((u64 (*)(u64))Fn_RunJobsOf22F6C0)(v170);  // warm 81
m304 = r27;  // warm 81
} else {
m304 = v170;  // warm 82
}
u64 t266 = (u64)(l70 - 0x8ull);  // warm 83
if (l70 != 0x8ull) {  // warm 83
u64 nl68 = m304;  // warm 83
u64 nl69 = (u64)((u64)l69 + 0x8);  // warm 83
u64 nl70 = t266;  // warm 83
l68 = nl68;  // warm 83
l69 = nl69;  // warm 83
l70 = nl70;  // warm 83
continue;
} else {
m305 = m304;  // warm 84
break;
}
}
u32 v171 = (u32)self->mUnk54;  // warm 85
m310 = v171;  // warm 85
m307 = m305;  // warm 85
}
u64 v172 = self->mUnk08;  // warm 86
u32 m312;  // warm 86
u64 m311;  // warm 86
if (v172 == 0) {  // warm 86
m312 = m310;  // warm 86
m311 = m307;  // warm 86
} else {
u64 v173 = At<u64>((void*)v172, 0x0);  // warm 87
u32 t267 = (u32)(((u32)(m310 & 0x4u) == 0) ? 1 : 0);  // warm 87
u64 v174 = At<u64>((void*)v173, 0x0);  // warm 87
u64 v175 = At<u64>((void*)v174, 0x88);  // warm 87
u64 r28 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32, f32, f32, f32))v175)(v173, (u64)t267, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // warm 87
u32 v176 = (u32)self->mUnk54;  // warm 87
m312 = v176;  // warm 87
m311 = r28;  // warm 87
}
m316 = m312;  // warm 88
m313 = m311;  // warm 88
} else {
m316 = m303;
m313 = m291;
}
m321 = m316;
m317 = m313;
}
m326 = m321;
m322 = m317;
}
m331 = m326;
m327 = m322;
}
u64 m339;
if (((m331 >> 2) & 1) != 0) {
m339 = m327;
} else {
u64 v177 = At<u64>((void*)v96, 0x0);
u64 v178 = At<u64>((void*)v177, 0x18);
u32 v179 = At<u32>((void*)v178, 0x8);
if (v179 == 0) {
u32 v180 = (u32)self->mUnkB8;  // warm 89
u32 v181 = (u32)self->mUnkC8;  // warm 89
u32 t268 = (u32)(v180 | v181);  // warm 89
if (!(t268 == 0)) {  // warm 89
At<u8>(frame, 0x3C) = (u8)v180;  // warm 89
At<void*>(frame, 0x28) = G_71017BE008;  // warm 89
if (!(v180 == 0)) {  // warm 89
u64 v182 = At<u64>(self, 0xAC);  // warm 89
At<u64>(frame, 0x30) = v182;  // warm 89
u32 v183 = self->mUnkB4;  // warm 89
At<u32>(frame, 0x38) = v183;  // warm 89
}
At<u8>(frame, 0x4C) = (u8)v181;  // warm 90
if (!(v181 == 0)) {  // warm 90
u64 v184 = At<u64>(self, 0xBC);  // warm 90
At<u64>(frame, 0x40) = v184;  // warm 90
u32 v185 = self->mUnkC4;  // warm 90
At<u32>(frame, 0x48) = v185;  // warm 90
}
u64 v186 = self->mUnkF0;  // warm 91
if (!(v186 == 0)) {  // warm 91
At<u32>((void*)v186, 0x0) = 0x1;  // warm 91
u32 v187 = (u32)self->mUnkB8;  // warm 91
u64 t269 = (u64)((v187 == 0x0u) ? (u64)(u64)G_71013BFA7C : (u64)((u64)self + 0xAC));  // warm 91
u64 v188 = At<u64>((void*)t269, 0x0);  // warm 91
u32 v189 = At<u32>((void*)t269, 0x8);  // warm 91
At<u32>((void*)v186, 0xC) = v189;  // warm 91
At<u64>((void*)v186, 0x4) = v188;  // warm 91
u32 v190 = (u32)self->mUnkC8;  // warm 91
u64 t270 = (u64)((v190 == 0x0u) ? (u64)(u64)G_71013BFA7C : (u64)((u64)self + 0xBC));  // warm 91
u64 v191 = At<u64>((void*)t270, 0x0);  // warm 91
u32 v192 = At<u32>((void*)t270, 0x8);  // warm 91
At<u32>((void*)v186, 0x18) = v192;  // warm 91
At<u64>((void*)v186, 0x10) = v191;  // warm 91
}
Fn_NodeTreeNode_Accept(v177, (frame + 0x28));  // warm 92
}
} else {
if (!(v179 != 0x2u)) {
Fn_710014FAE4(v96, (u8*)self + 0xAC, (u8*)self + 0xBC, (u8*)self + 0xCC, (u8*)self + 0xDC);
}
}
f64 t271 = (f64)f0;
u64 v193 = At<u64>(frame, 0x20);
u64 r31 = Fn_Poster14F620_Post(v96, v193, t271);
m339 = r31;
}
m340 = m339;
}
m344 = m340;
}
u32 v194 = self->mUnk18;
self->mUnk28 = 0x0;
u32 t272 = (u32)(v194 + 0x1u);
u32 v195 = self->mUnk2C;
u32 m354;
u64 m352;
if (v195 < t272) {
u64 t273 = (u64)((u64)((s64)(u64)((u64)t272 << 32) >> 32) << 3);  // warm 93
u64 r32 = Fn_AllocGameMemory((u32)t273, 0x1, 0xF, 0x0);  // warm 93
u64 v196 = self->mUnk30;  // warm 93
u64 v197 = (u64)(s32)self->mUnk28;  // warm 93
u64 m350;  // warm 93
if ((u32)v197 != 0) {  // warm 93
u64 t274 = (u64)(v197 << 3);  // warm 93
u64 l71 = v196;  // warm 93
u64 l72 = t274;  // warm 93
u64 l73 = r32;  // warm 93
for (;;) {  // warm 93
u64 v198 = At<u64>((void*)l71, 0x0);  // warm 93
u64 t275 = (u64)(l72 - 0x8ull);  // warm 93
At<u64>((void*)l73, 0x0) = v198;  // warm 93
if (l72 != 0x8ull) {  // warm 93
u64 nl71 = (u64)((u64)l71 + 0x8);  // warm 93
u64 nl72 = t275;  // warm 93
u64 nl73 = (u64)((u64)l73 + 0x8);  // warm 93
l71 = nl71;  // warm 93
l72 = nl72;  // warm 93
l73 = nl73;  // warm 93
continue;
} else {
break;
}
}
u64 v199 = self->mUnk30;  // warm 94
m350 = v199;  // warm 94
} else {
m350 = v196;  // warm 95
}
u64 r33 = Fn_71000FBF14(m350);  // warm 96
u32 v200 = self->mUnk18;  // warm 96
self->mUnk30 = r32;  // warm 96
self->mUnk2C = t272;  // warm 96
m354 = v200;  // warm 96
m352 = r33;  // warm 96
} else {
m354 = v194;
m352 = m344;
}
if ((s32)m354 >= (s32)0x1u) {
u64 v201 = At<u64>(frame, 0x0);  // warm 97
u64 l74 = m352;  // warm 97
u64 l75 = 0x0;  // warm 97
u64 l76 = 0x0;  // warm 97
for (;;) {  // warm 97
u64 v202 = self->mUnk20;  // warm 97
u64 t276 = (u64)((u8*)v202) + l75;  // warm 97
u64 v203 = At<u64>((void*)t276, 0x0);  // warm 97
u32 v204 = self->mUnk28;  // warm 97
u32 v205 = self->mUnk2C;  // warm 97
u32 m356;  // warm 97
u64 m355;  // warm 97
if ((s32)v204 >= (s32)v205) {  // warm 97
u32 t277 = (u32)(v205 << 1);  // warm 97
u32 t278 = (u32)((v205 == 0x0u) ? 0x4u : t277);  // warm 97
u64 t279 = (u64)(s32)t278;  // warm 97
u64 r34 = Fn_PtrArrayEFFA50_Reserve(v201, t279);  // warm 97
u32 v206 = At<u32>((void*)v201, 0x0);  // warm 97
m356 = v206;  // warm 97
m355 = r34;  // warm 97
} else {
m356 = v204;  // warm 98
m355 = l74;  // warm 98
}
u64 v207 = self->mUnk30;  // warm 99
u32 t280 = (u32)(m356 + 0x1u);  // warm 99
self->mUnk28 = t280;  // warm 99
u64 t281 = (u64)((u8*)v207) + ((u64)(s32)m356 << 3);  // warm 99
At<u64>((void*)t281, 0x0) = v203;  // warm 99
u64 v208 = (u64)(s32)self->mUnk18;  // warm 99
if ((s64)(u64)((u64)l76 + 0x1) >= (s64)v208) {  // warm 99
break;
} else {
u64 nl74 = m355;  // warm 100
u64 nl75 = (u64)((u64)l75 + 0x10);  // warm 100
u64 nl76 = (u64)((u64)l76 + 0x1);  // warm 100
l74 = nl74;  // warm 100
l75 = nl75;  // warm 100
l76 = nl76;  // warm 100
continue;
}
}
}
u64 v209 = self->mUnk08;
u32 v210 = self->mUnk28;
u32 m374;
u32 m372;
if (v209 == 0) {
u32 v211 = At<u32>(frame, 0x1C);  // warm 101
m374 = v210;  // warm 101
m372 = v211;  // warm 101
} else {
u32 v212 = self->mUnk2C;
u32 v213 = At<u32>(frame, 0x1C);
u32 m370;
if ((s32)v210 >= (s32)v212) {
u64 v214 = At<u64>(frame, 0x0);  // warm 102
u32 t282 = (u32)(v212 << 1);  // warm 102
u32 t283 = (u32)((v212 == 0x0u) ? 0x4u : t282);  // warm 102
u64 t284 = (u64)(s32)t283;  // warm 102
Fn_PtrArrayEFFA50_Reserve(v214, t284);  // warm 102
u32 v215 = At<u32>((void*)v214, 0x0);  // warm 102
m370 = v215;  // warm 102
} else {
m370 = v210;
}
u64 v216 = self->mUnk30;
u32 t285 = (u32)(m370 + 0x1u);
self->mUnk28 = t285;
u64 t286 = (u64)((u8*)v216) + ((u64)(s32)m370 << 3);
At<u64>((void*)t286, 0x0) = v209;
u32 v217 = self->mUnk28;
m374 = v217;
m372 = v213;
}
if (!(m374 != 0)) {
u32 v218 = (u32)self->mUnk54;
u32 t287 = (u32)(v218 | 0x2u);
self->mUnk54 = (u16)t287;
}
m378 = m372;
}
m382 = m378;
}
u32 t288 = (u32)(((u32)(m382 & 0x2u) == 0) ? 1 : 0);
return t288;
}
