// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: gen_ctor draft (0x18B4 vs 0x159C bytes); MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=8:0 equiv
// --real --no-step-in --native 0x7100329ADC,0x71008D8C4C --max-insns 60000 --max-calls 800 over
// tools/synth/Ctor312208.py REAL-EQUAL at 95 % / 93 %, all 21 executed mutants (of 24) caught.
#include "types.h"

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013AF15F[] __asm__("g_71013AF15F");  // "Promoted_DGRP"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182A778[] __asm__("g_710182A778") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101874DD8[] __asm__("g_7101874DD8") __attribute__((aligned(8)));
extern u8 G_7101874DF0[] __asm__("g_7101874DF0") __attribute__((aligned(8)));
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_71018821C8[] __asm__("g_71018821C8") __attribute__((aligned(8)));
extern u8 G_71018821D8[] __asm__("g_71018821D8") __attribute__((aligned(8)));
Floats4f Fn_71000FBF14(u64, u64, f32, f32, f32, f32) __asm__("Fn_71000FBF14");
u64 Fn_710030E1F0(u64, u64, void*, u64, u64, u32, u64) __asm__("Fn_710030E1F0");
void Fn_710030E314(u64, u64, void*, u32) __asm__("Fn_710030E314");
Floats4f Fn_710030E4B0(u64, u64, void*, u32) __asm__("Fn_710030E4B0");
Result Fn_7100310390(void*, u32, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100310390");
Pair2 Fn_71009A53EC(u64, u64, f32, f32, f32, f32) __asm__("Fn_71009A53EC");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_InitE8B44C(u64, void*) __asm__("_Z10InitE8B44CP9ObjE8B44CPh");
void Fn_TaskGroup_UpdateWaitingTask(u64, void*) __asm__("_ZN9TaskGroup17UpdateWaitingTaskEP11TrackedTask");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64, u64, u64, u64, u64) __asm__("memcpy");
void Fn_nn_os(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_1(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_11(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_13(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj312208 {
u8 mPad0[0x20];
u32 mUnk20;  // 0x20
u8 mPad24[0x4];
u64 mUnk28;  // 0x28
};

void Fn_7100312208(Obj312208* self, f32 f0) __asm__("Fn_7100312208");

// 0x7100312208
void Fn_7100312208(Obj312208* self, f32 f0) {
// frame: entry sp - 0x2A0
alignas(16) u8 frame[0x238];
u64 v0 = (u64)(s32)self->mUnk20;
At<void*>(frame, 0x40) = self;
u64 m994;
u64 m1007;
if ((u32)v0 == 0) {
m994 = (u64)(u64)self;
m1007 = (u64)(u64)self;
} else {
u64 v1 = self->mUnk28;
At<void*>(frame, 0x30) = (u8*)self + 0x38;
At<void*>(frame, 0x28) = (u8*)self + 0x48;
At<void*>(frame, 0x20) = (frame + 0x138);
u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x18u);
At<void*>(frame, 0x10) = (frame + 0x180);
At<void*>(frame, 0x18) = (frame + 0x158);
At<u64>(frame, 0x8) = t0;
u64 m966;
u64 m978;
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = 0x0;
u64 l3 = 0x24;
u64 l4 = (u64)(u64)self;
u64 l5 = v1;
for (;;) {
u64 v2 = At<u64>(G_7101874DF0, 0);
Fn_nn_os((u8*)v2 + 0x80);
u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x18);
u64 m42;
u64 m43;
if ((u32)v3 == 0) {
At<u64>(frame, 0x88) = 0x0;
m42 = l2;
m43 = l3;
} else {
u64 t1 = (u64)((u64)((u64)v2 + 0x20) + (v3 << 4));
u64 l6 = (u64)((u64)v2 + 0x20);
for (;;) {
u64 v4 = (u64)(s32)At<u32>((void*)l6, 0x0);
if ((u32)v4 == 0) {
goto tail0;
} else {
u64 v5 = At<u64>((void*)l6, 0x8);
u64 t2 = (u64)(v5 + (v4 << 4));
u64 l7 = v5;
for (;;) {
u64 v6 = At<u64>((void*)l7, 0x0);
At<u64>(frame, 0x88) = v6;
u64 v7 = At<u64>((void*)v6, 0x0);
u64 v8 = At<u64>((void*)v7, 0x60);
u64 r1 = ((u64 (*)(u64))v8)(v6);
u64 v9 = At<u64>((void*)r1, 0x10);
u64 v10 = At<u64>((void*)l5, 0x10);
if ((u8*)v9 == (u8*)v10) {
u64 v11 = At<u64>((void*)r1, 0x0);
u64 v12 = At<u64>((void*)l5, 0x0);
if ((v9 != 0x0ull) ? (u8*)v11 == (u8*)v12 : 1) {
goto brk1;
} else {
u8* l8 = (u8*)(v12);
u64 l10 = v11;
u8* e9 = (u8*)((u64)(l8 + (v9)));
for (;;) {
u32 v13 = (u32)At<u8>((void*)l10, 0x0);
u32 v14 = (u32)At<u8>(l8, 0x0);
if (v13 != v14) {
goto tail1;
} else {
u8* nl8 = l8 + 0x1;
if ((u8*)nl8 != (u8*)e9) {
u64 nl10 = (u64)((u64)l10 + 0x1);
l8 = nl8;
l10 = nl10;
continue;
} else {
goto brk1;
}
}
}
}
} else {
goto tail1;
}
tail1:;
{
if ((u8*)((u64)l7 + 0x10) != (u8*)t2) {
l7 = (u64)((u64)l7 + 0x10);
continue;
} else {
goto tail0;
}
}
}
}
tail0:;
{
if ((u8*)((u64)l6 + 0x10) != (u8*)t1) {
l6 = (u64)((u64)l6 + 0x10);
continue;
} else {
At<u64>(frame, 0x88) = 0x0;
break;
}
}
}
brk1:;
m42 = t1;
m43 = 0x24;
}
Fn_nn_os_1((u8*)v2 + 0x80);
u64 v15 = At<u64>(frame, 0x88);
u64 v16 = At<u64>((void*)v15, 0x0);
u64 v17 = At<u64>((void*)v16, 0x58);
u64 r3 = ((u64 (*)(u64))v17)(v15);
u64 v18 = (u64)(s32)At<u32>((void*)r3, 0x0);
u64 m956;
u64 m942;
u64 m951;
u64 m952;
u64 m954;
if ((u32)v18 == 0) {
m956 = l5;
m942 = r3;
m951 = m42;
m952 = m43;
m954 = l4;
} else {
u64 v19 = At<u64>((void*)r3, 0x8);
At<u64>(frame, 0x38) = l5;
u64 t4 = (u64)(v19 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x48u);
At<u64>(frame, 0x48) = t4;
u64 m933;
u64 m919;
u64 m928;
u64 m929;
u64 m931;
u64 l11 = t4;
u64 l12 = m42;
u64 l13 = m43;
u64 l14 = l4;
u64 l15 = l5;
u64 l16 = v19;
for (;;) {
u32 v20 = At<u32>((void*)l16, 0x0);
u64 m898;
u64 m905;
u64 m906;
u64 m908;
u64 m910;
u64 m896;
if (v20 != 0x524F4F4Du) {
m898 = l11;
m905 = l12;
m906 = l13;
m908 = l14;
m910 = l15;
m896 = JUNK_X(0);
} else {
u64 v21 = At<u64>(frame, 0x88);
u64 v22 = At<u64>((void*)v21, 0x0);
u64 v23 = At<u64>((void*)v22, 0x38);
new ((frame + 0x220)) Result(((Result (*)(u64, void*))v23)(v21, (u8*)l16 + 0x4));
u32 v24 = (u32)At<u8>(frame, 0x230);
u64 m707;
f32 m696;
f32 m697;
f32 m698;
f32 m699;
u64 m709;
u64 m701;
u32 m704;
u64 m705;
if (v24 == 0) {
At<u32>(frame, 0x84) = 0x0;
m707 = l14;
m696 = JUNK_S(0);
m697 = JUNK_S(1);
m698 = JUNK_S(2);
m699 = JUNK_S(3);
m709 = l15;
m701 = JUNK_X(1);
m704 = 0x0;
m705 = l13;
} else {
u32 v25 = At<u32>(frame, 0x228);
At<u16>(frame, 0x208) = 0x100;
u64 v26 = At<u64>(frame, 0x220);
At<u8>(frame, 0x20A) = 0x0;
At<u8>(frame, 0x1D8) = 0x0;
At<u64>(frame, 0x200) = v26;
At<u64>(frame, 0x1F0) = (u64)v25;
At<u64>(frame, 0x1F8) = (u64)v25;
At<u64>(frame, 0x210) = 0x0;
At<u64>(frame, 0x218) = 0x1;
At<void*>(frame, 0x1E0) = G_7101774F80;
At<u64>(frame, 0x1E8) = 0x0;
new ((frame + 0x90)) Result(Fn_7100310390((frame + 0x1E0), 0x0, (u32)0x0, (u32)0x0, 0x0, 0x0, 0x0, 0x0));
u32 v27 = (u32)At<u8>(frame, 0x190);
u32 t5 = (u32)((v27 != 0x0u) ? 1 : 0);
At<u32>(frame, 0x84) = t5;
u64 m638;
f32 m633;
f32 m634;
f32 m635;
f32 m636;
u64 m644;
u64 m646;
u32 m641;
u64 m642;
if (v27 == 0) {
m638 = JUNK_X(1);
m633 = JUNK_S(0);
m634 = JUNK_S(1);
m635 = JUNK_S(2);
m636 = JUNK_S(3);
m644 = l14;
m646 = l15;
m641 = 0x0;
m642 = l13;
} else {
u64 v28 = (u64)(s32)At<u32>((void*)l14, 0x38);
u64 v29 = At<u64>((void*)l14, 0x40);
u64 m104;
u64 m100;
u64 m101;
u64 m102;
u64 m103;
if ((s32)(u32)v28 < (s32)0x1u) {
m104 = v29;
m100 = JUNK_X(3);
m101 = JUNK_X(4);
m102 = JUNK_X(5);
m103 = JUNK_X(6);
} else {
u32 v30 = At<u32>((void*)l16, 0x4);
u64 t6 = (u64)(v28 & 0xFFFFFFFFFFFFFFFull);
u32 v31 = (u32)At<u16>((void*)l16, 0x8);
u32 v32 = (u32)At<u16>((void*)l16, 0xA);
u32 v33 = (u32)At<u8>((void*)l16, 0xC);
u32 v34 = (u32)At<u8>((void*)l16, 0xD);
u32 v35 = (u32)At<u8>((void*)l16, 0xE);
u32 v36 = (u32)At<u8>((void*)l16, 0xF);
u32 v37 = (u32)At<u8>((void*)l16, 0x10);
u32 v38 = (u32)At<u8>((void*)l16, 0x11);
u32 v39 = (u32)At<u8>((void*)l16, 0x12);
u32 v40 = (u32)At<u8>((void*)l16, 0x13);
u64 m87;
u64 m83;
u64 m84;
u32 m85;
u64 m86;
u64 l17 = 0x0;
u64 l18 = t6;
u64 l19 = v29;
for (;;) {
u64 t7 = (u64)(l18 >> 1);
u64 t8 = (u64)(l19 + (t7 << 4));
u32 v41 = At<u32>((void*)t8, 0x0);
u32 m75;
u64 m78;
u64 m81;
u32 m74;
u32 m79;
u64 m80;
if (v41 != v30) {
m75 = (u32)(v41 >= v30);
m74 = v41;
goto tail4;
}
{
u32 v42 = (u32)At<u16>((void*)t8, 0x4);
u64 m70;
u64 m73;
u32 m68;
u32 m71;
u32 m69;
u64 m72;
if (v42 != v31) {
m75 = (u32)(v42 >= v31);
m74 = v42;
goto tail4;
}
{
u32 v43 = (u32)At<u16>((void*)t8, 0x6);
if (!(v43 == v32)) {
m75 = (u32)(v43 >= v32);
m74 = v43;
goto tail4;
}
u32 v44 = (u32)At<u8>((void*)t8, 0x8);
u32 m66;
u64 m67;
if (v44 < v33) {
goto tail7;
}
{
u32 m63;
u64 m64;
if (v44 > v33) {
m63 = v44;
m64 = JUNK_X(6);
} else {
u32 v45 = (u32)At<u8>((void*)t8, 0x9);
if (v45 < v34) {
goto tail7;
}
u32 m61;
u64 m62;
if (v45 > v34) {
m61 = v45;
m62 = JUNK_X(6);
} else {
u32 v46 = (u32)At<u8>((void*)t8, 0xA);
if (v46 < v35) {
goto tail7;
}
u32 m59;
u64 m60;
if (v46 > v35) {
m59 = v46;
m60 = JUNK_X(6);
} else {
u32 v47 = (u32)At<u8>((void*)t8, 0xB);
if (v47 < v36) {
goto tail7;
}
u32 m57;
u64 m58;
if (v47 > v36) {
m57 = v47;
m58 = JUNK_X(6);
} else {
u32 v48 = (u32)At<u8>((void*)t8, 0xC);
u32 m54;
u32 m53;
u32 m55;
u64 m56;
if (v48 < v37) {
goto tail7;
}
{
u32 m51;
u64 m52;
if (v48 > v37) {
m51 = v48;
m52 = JUNK_X(6);
} else {
u32 v49 = (u32)At<u8>((void*)t8, 0xD);
if (v49 < v38) {
goto tail7;
}
u32 m49;
u64 m50;
if (v49 > v38) {
m49 = v49;
m50 = JUNK_X(6);
} else {
u32 v50 = (u32)At<u8>((void*)t8, 0xE);
if (v50 < v39) {
goto tail7;
}
u32 m47;
u64 m48;
if (v50 > v39) {
m47 = v50;
m48 = JUNK_X(6);
} else {
u32 v51 = (u32)At<u8>((void*)t8, 0xF);
u32 t9 = (u32)((v51 < v40) ? 1 : 0);
u32 t10 = (u32)((v51 != v40) ? 1 : 0);
if (!(t10 == 0)) {
m54 = t9;
m53 = t10;
goto tail11;
}
m47 = t10;
m48 = (u64)t9;
}
m49 = m47;
m50 = m48;
}
m51 = m49;
m52 = m50;
}
m55 = m51;
m56 = m52;
goto tail14;
}
tail11:;
{
if (m54 != 0) {
m68 = m53;
m69 = m54;
goto tail5;
}
m55 = m53;
m56 = (u64)m54;
}
tail14:;
m57 = m55;
m58 = m56;
}
m59 = m57;
m60 = m58;
}
m61 = m59;
m62 = m60;
}
m63 = m61;
m64 = m62;
}
m66 = m63;
m67 = m64;
goto tail15;
}
tail7:;
{
if (0x1u != 0) {
if (0x1u != 0) {
m68 = 0x1;
m69 = 0x1;
goto tail5;
}
}
m66 = 0x1;
m67 = 0x1;
}
tail15:;
m70 = t7;
m73 = l19;
m71 = m66;
m72 = m67;
goto tail16;
}
tail5:;
{
u64 t11 = (u64)(~t7);
u64 t12 = (u64)(t8 + 0x10ull);
u64 t13 = (u64)(l18 + t11);
m70 = t13;
m73 = t12;
m71 = m68;
m72 = (u64)m69;
}
tail16:;
m78 = m70;
m81 = m73;
m79 = m71;
m80 = m72;
goto tail17;
}
tail4:;
{
u64 m76;
u64 m77;
if (m75 != 0) {
m76 = t7;
m77 = l19;
} else {
u64 t14 = (u64)(~t7);
u64 t15 = (u64)(t8 + 0x10ull);
u64 t16 = (u64)(l18 + t14);
m76 = t16;
m77 = t15;
}
m78 = m76;
m81 = m77;
m79 = m74;
m80 = JUNK_X(6);
}
tail17:;
if ((s64)m78 > (s64)0x0ull) {
u64 nl17 = m78;
u64 nl18 = m78;
u64 nl19 = m81;
l17 = nl17;
l18 = nl18;
l19 = nl19;
continue;
} else {
m87 = m81;
m83 = m78;
m84 = t8;
m85 = m79;
m86 = m80;
break;
}
}
m104 = m87;
m100 = m83;
m101 = m84;
m102 = (u64)m85;
m103 = m86;
}
u64 t17 = (u64)(v29 + (v28 << 4));
u64 m135;
if ((u8*)m104 == (u8*)t17) {
goto tail18;
}
{
u32 v52 = At<u32>((void*)l16, 0x4);
u32 v53 = At<u32>((void*)m104, 0x0);
u32 m129;
if (v52 != v53) {
m129 = (u32)(v52 >= v53);
goto tail19;
}
{
u32 v54 = (u32)At<u16>((void*)l16, 0x8);
u32 v55 = (u32)At<u16>((void*)m104, 0x4);
if (v54 != v55) {
m129 = (u32)(v54 >= v55);
goto tail19;
}
u32 v56 = (u32)At<u16>((void*)l16, 0xA);
u32 v57 = (u32)At<u16>((void*)m104, 0x6);
if (!(v56 == v57)) {
m129 = (u32)(v56 >= v57);
goto tail19;
}
u32 v58 = (u32)At<u8>((void*)l16, 0xC);
u32 v59 = (u32)At<u8>((void*)m104, 0x8);
if (v58 < v59) {
goto tail20;
}
{
if (!(v58 > v59)) {
u32 v60 = (u32)At<u8>((void*)l16, 0xD);
u32 v61 = (u32)At<u8>((void*)m104, 0x9);
if (v60 < v61) {
goto tail20;
}
if (!(v60 > v61)) {
u32 v62 = (u32)At<u8>((void*)l16, 0xE);
u32 v63 = (u32)At<u8>((void*)m104, 0xA);
if (v62 < v63) {
goto tail20;
}
if (!(v62 > v63)) {
u32 v64 = (u32)At<u8>((void*)l16, 0xF);
u32 v65 = (u32)At<u8>((void*)m104, 0xB);
if (v64 < v65) {
goto tail20;
}
if (!(v64 > v65)) {
u32 v66 = (u32)At<u8>((void*)l16, 0x10);
u32 v67 = (u32)At<u8>((void*)m104, 0xC);
u32 m111;
if (v66 < v67) {
goto tail20;
}
{
if (!(v66 > v67)) {
u32 v68 = (u32)At<u8>((void*)l16, 0x11);
u32 v69 = (u32)At<u8>((void*)m104, 0xD);
if (v68 < v69) {
goto tail20;
}
if (!(v68 > v69)) {
u32 v70 = (u32)At<u8>((void*)l16, 0x12);
u32 v71 = (u32)At<u8>((void*)m104, 0xE);
if (v70 < v71) {
goto tail20;
}
if (!(v70 > v71)) {
u32 v72 = (u32)At<u8>((void*)l16, 0x13);
u32 v73 = (u32)At<u8>((void*)m104, 0xF);
u32 t18 = (u32)((v72 < v73) ? 1 : 0);
u32 t19 = (u32)((v72 != v73) ? 1 : 0);
if (!(t19 == 0)) {
m111 = t18;
goto tail24;
}
}
}
}
goto tail26;
}
tail24:;
{
if (m111 != 0) {
goto tail18;
}
}
tail26:;
}
}
}
}
goto tail27;
}
tail20:;
{
if (0x1u != 0) {
if (0x1u != 0) {
goto tail18;
}
}
}
tail27:;
goto tail28;
}
tail19:;
{
if (!(m129 != 0)) {
goto tail18;
}
}
tail28:;
m135 = m104;
goto tail29;
}
tail18:;
{
m135 = t17;
}
tail29:;
u64 v74 = At<u64>((void*)l14, 0x50);
u64 m535;
f32 m530;
f32 m531;
f32 m532;
f32 m533;
u64 m541;
u64 m543;
u64 m539;
if ((u8*)t17 == (u8*)m135) {
goto tail30;
}
{
if (v74 == 0) {
goto tail30;
}
u64 t20 = (u64)(m135 - v29);
u64 t21 = (u64)(v74 + (t20 << 4));
u64 t22 = (u64)((s64)t20 >> 4);
u64 r6 = Fn_memcpy(t21, (u64)(u64)(frame + 0x90), 0x81, m100, m101, m102, m103);
u64 t23 = (u64)(v74 + (t22 << 8));
u64 v75 = At<u64>(frame, 0x118);
u64 v76 = At<u64>((void*)t23, 0x88);
u64 m154;
if ((u8*)v76 == (u8*)v75) {
m154 = r6;
} else {
u64 v77 = At<u64>((void*)t23, 0x90);
u32 m138;
u32 t25 = __atomic_sub_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m138 = t25;
u64 m143;
if ((s32)m138 <= (s32)0x0u) {
u64 v78 = At<u64>((void*)t23, 0x90);
u64 v79 = At<u64>((void*)v78, 0x0);
u64 v80 = At<u64>((void*)v79, 0x8);
u64 r7 = ((u64 (*)(u64))v80)(v78);
m143 = r7;
} else {
m143 = r6;
}
u64 v81 = At<u64>(frame, 0x118);
At<u64>((void*)t23, 0x88) = v81;
u64 v82 = At<u64>(frame, 0x120);
At<u64>((void*)t23, 0x90) = v82;
__atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m154 = m143;
}
u64 v83 = At<u64>(frame, 0x128);
u64 v84 = At<u64>((void*)t23, 0x98);
u64 m177;
if ((u8*)v84 == (u8*)v83) {
m177 = m154;
} else {
u64 v85 = At<u64>((void*)t23, 0xA0);
u32 m161;
u32 t33 = __atomic_sub_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m161 = t33;
u64 m166;
if ((s32)m161 <= (s32)0x0u) {
u64 v86 = At<u64>((void*)t23, 0xA0);
u64 v87 = At<u64>((void*)v86, 0x0);
u64 v88 = At<u64>((void*)v87, 0x8);
u64 r8 = ((u64 (*)(u64))v88)(v86);
m166 = r8;
} else {
m166 = m154;
}
u64 v89 = At<u64>(frame, 0x128);
At<u64>((void*)t23, 0x98) = v89;
u64 v90 = At<u64>(frame, 0x130);
At<u64>((void*)t23, 0xA0) = v90;
__atomic_add_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m177 = m166;
}
u64 v91 = At<u64>(frame, 0x20);
u64 t40 = (u64)(t23 + 0xA8ull);
u64 m308;
u64 m306;
u64 m309;
if ((u8*)t40 == (u8*)v91) {
m308 = t21;
m306 = l13;
m309 = l15;
} else {
At<u32>((void*)t40, 0x0) = 0x0;
u32 v92 = At<u32>(frame, 0x138);
u64 m292;
u64 m290;
u64 m293;
if (v92 == 0) {
u64 v93 = At<u64>((void*)t23, 0xB0);
if (v93 != 0) {
u64 v94 = At<u64>(G_710182C348, 0x10);
u64 v95 = At<u64>(G_710182C348, 0);
u64 t41 = (u64)(v93 - v95);
u64 t42 = (u64)(t41 >> 17);
u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
u64 t44 = (u64)((u8*)v94) + t43;
u64 v96 = At<u64>((void*)t44, 0x0);
u64 v97 = At<u64>(G_710182C348, 0x20);
u64 t45 = (u64)((v96 == 0x0ull) ? v97 : v96);
if (!(t45 == 0)) {
u64 v98 = At<u64>((void*)t45, 0x0);
u64 v99 = At<u64>((void*)v98, 0x30);
((void (*)(u64, u64))v99)(t45, v93);
}
}
At<u64>((void*)t40, 0x0) = 0x0;
At<u64>((void*)t40, 0x8) = 0x0;
m292 = t21;
m290 = l13;
m293 = l15;
} else {
u64 t46 = (u64)(s32)v92;
u32 v100 = At<u32>((void*)t23, 0xAC);
u64 m259;
u64 m255;
u64 m251;
u64 m257;
u64 m279;
u64 m256;
u64 m276;
u64 m275;
if (v100 >= v92) {
u64 v101 = At<u64>((void*)t23, 0xB0);
m259 = t46;
m255 = l13;
m251 = m177;
m257 = v101;
m256 = t21;
goto tail31;
}
{
u64 t47 = (u64)(t46 + (t46 << 3));
u64 t48 = (u64)(t47 << 2);
u64 r10 = Fn_AllocTagged(t48, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v102 = (u64)(s32)At<u32>((void*)t40, 0x0);
u64 v103 = At<u64>((void*)t23, 0xB0);
u64 m224;
u64 m225;
u64 m243;
u64 m240;
u64 m226;
u64 m244;
u64 m215;
u64 m212;
u64 m216;
if ((u32)v102 != 0) {
u64 t49 = (u64)(v102 + (v102 << 3));
At<u64>(frame, 0x78) = t21;
u64 t50 = (u64)(t49 << 2);
u64 m205;
u8* l20 = (u8*)(v103);
u64 l21 = r10;
u8* e22 = (u8*)((u64)(l20 + (t50)));
for (;;) {
u64 r11 = Fn_memcpy(l21, (u64)l20, 0x24, 0x0, 0x0, 0x0, 0x0);
u8* nl20 = l20 + 0x24;
if ((u8*)nl20 != (u8*)e22) {
u64 nl21 = (u64)((u64)l21 + 0x24);
l20 = nl20;
l21 = nl21;
continue;
} else {
m205 = r11;
break;
}
}
u64 v104 = At<u64>((void*)t23, 0xB0);
u64 v105 = At<u64>(frame, 0x78);
if (!(v104 == 0)) {
m224 = v104;
m225 = 0x24;
m226 = v105;
goto tail32;
}
m215 = 0x24;
m212 = m205;
m216 = v105;
} else {
if (v103 != 0) {
m224 = v103;
m225 = l13;
m226 = t21;
goto tail32;
}
m215 = l13;
m212 = r10;
m216 = t21;
}
m243 = m215;
m240 = m212;
m244 = m216;
goto tail33;
tail32:;
{
u64 v106 = At<u64>(G_710182C348, 0x10);
u64 v107 = At<u64>(G_710182C348, 0);
u64 t52 = (u64)(m224 - v107);
u64 t53 = (u64)(t52 >> 17);
u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
u64 t55 = (u64)((u8*)v106) + t54;
u64 v108 = At<u64>((void*)t55, 0x0);
u64 v109 = At<u64>(G_710182C348, 0x20);
u64 t56 = (u64)((v108 == 0x0ull) ? v109 : v108);
u64 m232;
if (t56 == 0) {
m232 = t56;
} else {
u64 v110 = At<u64>((void*)t56, 0x0);
u64 v111 = At<u64>((void*)v110, 0x30);
u64 r12 = ((u64 (*)(u64, u64))v111)(t56, m224);
m232 = r12;
}
m243 = m225;
m240 = m232;
m244 = m226;
}
tail33:;
At<u64>((void*)t23, 0xB0) = r10;
At<u32>((void*)t23, 0xAC) = v92;
u64 v112 = (u64)(s32)At<u32>(frame, 0x138);
if (!((u32)v112 == 0)) {
m259 = v112;
m255 = m243;
m251 = m240;
m257 = r10;
m256 = m244;
goto tail31;
}
m279 = v112;
m276 = m244;
m275 = m243;
goto tail34;
}
tail31:;
{
u64 v113 = At<u64>(frame, 0x140);
u64 t57 = (u64)(v113 + (u64)(s64)(s32)(u32)m259 * (u64)(s64)(s32)(u32)m255);
u64 l23 = m251;
u64 l24 = v113;
u64 l25 = m257;
for (;;) {
u64 r13 = Fn_memcpy(l25, l24, m255, 0x0, 0x0, 0x0, 0x0);
if ((u8*)((u64)l24 + 0x24) != (u8*)t57) {
u64 nl23 = r13;
u64 nl24 = (u64)((u64)l24 + 0x24);
u64 nl25 = (u64)((u64)l25 + 0x24);
l23 = nl23;
l24 = nl24;
l25 = nl25;
continue;
} else {
break;
}
}
u32 v114 = At<u32>(frame, 0x138);
m279 = (u64)v114;
m276 = m256;
m275 = m255;
}
tail34:;
u64 v115 = At<u64>(frame, 0x38);
At<u32>((void*)t40, 0x0) = (u32)m279;
m292 = m276;
m290 = m275;
m293 = v115;
}
m308 = m292;
m306 = m290;
m309 = m293;
}
u64 v116 = At<u64>(frame, 0x40);
u64 m433;
if (m308 == (u64)(u64)((frame + 0x90))) {
m433 = m306;
} else {
u64 t58 = (u64)(t23 + 0xB8ull);
At<u32>((void*)t58, 0x0) = 0x0;
u32 v117 = At<u32>(frame, 0x148);
u64 m416;
if (v117 != 0) {
u64 t59 = (u64)(s32)v117;
u32 v118 = At<u32>((void*)t23, 0xBC);
u64 m369;
u64 m367;
u32 m386;
if (v118 >= v117) {
u64 v119 = At<u64>((void*)t23, 0xC0);
m369 = t59;
m367 = v119;
goto tail35;
}
{
u64 t60 = (u64)(t59 << 5);
u64 r14 = Fn__ZnamPKcPv(t60, G_71013B3A56, 0x0);
u64 v120 = (u64)(s32)At<u32>((void*)t58, 0x0);
u64 v121 = At<u64>((void*)t23, 0xC0);
u64 m325;
u64 t61 = (u64)(v120 << 5);
u8* e27 = (u8*)((u64)((u8*)r14 + (t61)));
if ((u8*)r14 != e27) {
u64 l26 = v121;
u8* l28 = (u8*)r14;
for (;;) {
u64 v122 = At<u64>((void*)l26, 0x0);
u64 v123 = At<u64>((void*)l26, 0x8);
u64 v124 = At<u64>((void*)l26, 0x10);
u64 v125 = At<u64>((void*)l26, 0x18);
At<u64>(l28, 0x10) = v124;
At<u64>(l28, 0x18) = v125;
At<u64>(l28, 0x0) = v122;
At<u64>(l28, 0x8) = v123;
u8* nl28 = l28 + 0x20;
if ((u8*)nl28 != (u8*)e27) {
u64 nl26 = (u64)((u64)l26 + 0x20);
l26 = nl26;
l28 = nl28;
continue;
} else {
break;
}
}
u64 v126 = At<u64>((void*)t23, 0xC0);
if (!(v126 == 0)) {
m325 = v126;
goto tail36;
}
} else {
if (v121 != 0) {
m325 = v121;
goto tail36;
}
}
goto tail37;
tail36:;
{
u64 v127 = At<u64>(G_710182C348, 0x10);
u64 v128 = At<u64>(G_710182C348, 0);
u64 t63 = (u64)(m325 - v128);
u64 t64 = (u64)(t63 >> 17);
u64 t65 = (u64)(t64 & 0x7FFFFFFFFFF8ull);
u64 t66 = (u64)((u8*)v127) + t65;
u64 v129 = At<u64>((void*)t66, 0x0);
u64 v130 = At<u64>(G_710182C348, 0x20);
u64 t67 = (u64)((v129 == 0x0ull) ? v130 : v129);
if (!(t67 == 0)) {
u64 v131 = At<u64>((void*)t67, 0x0);
u64 v132 = At<u64>((void*)v131, 0x30);
((void (*)(u64, u64))v132)(t67, m325);
}
}
tail37:;
At<u64>((void*)t23, 0xC0) = r14;
At<u32>((void*)t23, 0xBC) = v117;
u64 v133 = (u64)(s32)At<u32>(frame, 0x148);
if (!((u32)v133 == 0)) {
m369 = v133;
m367 = r14;
goto tail35;
}
m386 = 0x0;
goto tail38;
}
tail35:;
{
u64 v134 = At<u64>(frame, 0x150);
u64 t68 = (u64)(v134 + (m369 << 5));
u64 l29 = m367;
u64 l30 = v134;
for (;;) {
u64 v135 = At<u64>((void*)l30, 0x0);
u64 v136 = At<u64>((void*)l30, 0x8);
u64 v137 = At<u64>((void*)l30, 0x10);
u64 v138 = At<u64>((void*)l30, 0x18);
At<u64>((void*)l29, 0x10) = v137;
At<u64>((void*)l29, 0x18) = v138;
At<u64>((void*)l29, 0x0) = v135;
At<u64>((void*)l29, 0x8) = v136;
if ((u8*)((u64)l30 + 0x20) != (u8*)t68) {
u64 nl29 = (u64)((u64)l29 + 0x20);
u64 nl30 = (u64)((u64)l30 + 0x20);
l29 = nl29;
l30 = nl30;
continue;
} else {
break;
}
}
u32 v139 = At<u32>(frame, 0x148);
m386 = v139;
}
tail38:;
At<u32>((void*)t58, 0x0) = m386;
m416 = 0x24;
} else {
u64 v140 = At<u64>((void*)t23, 0xC0);
if (v140 != 0) {
u64 v141 = At<u64>(G_710182C348, 0x10);
u64 v142 = At<u64>(G_710182C348, 0);
u64 t69 = (u64)(v140 - v142);
u64 t70 = (u64)(t69 >> 17);
u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
u64 t72 = (u64)((u8*)v141) + t71;
u64 v143 = At<u64>((void*)t72, 0x0);
u64 v144 = At<u64>(G_710182C348, 0x20);
u64 t73 = (u64)((v143 == 0x0ull) ? v144 : v143);
if (!(t73 == 0)) {
u64 v145 = At<u64>((void*)t73, 0x0);
u64 v146 = At<u64>((void*)v145, 0x30);
((void (*)(u64, u64))v146)(t73, v140);
}
}
At<u64>((void*)t58, 0x0) = 0x0;
At<u64>((void*)t58, 0x8) = 0x0;
m416 = m306;
}
m433 = m416;
}
u64 v147 = At<u64>(frame, 0x18);
u64 t74 = (u64)(t23 + 0xC8ull);
Floats4f r17 = ((Floats4f (*)(u64, u64, u64, u32, u32, u32, u32))Fn_memcpy)(t74, v147, m433, 0x0, 0x0, 0x0, 0x0);
u64 xj17_1 = JUNK_X(1);
u64 v148 = At<u64>(frame, 0x10);
u64 t75 = (u64)(t23 + 0xF0ull);
u64 m522;
f32 m517;
f32 m518;
f32 m519;
f32 m520;
u64 m525;
if ((u8*)t75 == (u8*)v148) {
m522 = xj17_1;
m517 = r17.f0;
m518 = r17.f1;
m519 = r17.f2;
m520 = r17.f3;
m525 = m433;
} else {
At<u32>((void*)t75, 0x0) = 0x0;
u32 v149 = At<u32>(frame, 0x180);
u64 m510;
f32 m505;
f32 m506;
f32 m507;
f32 m508;
u64 m512;
if (v149 == 0) {
u64 v150 = At<u64>((void*)t23, 0xF8);
u64 m451;
f32 m446;
f32 m447;
f32 m448;
f32 m449;
if (v150 != 0) {
u64 v151 = At<u64>(G_710182C348, 0x10);
u64 v152 = At<u64>(G_710182C348, 0);
u64 t76 = (u64)(v150 - v152);
u64 t77 = (u64)(t76 >> 17);
u64 t78 = (u64)(t77 & 0x7FFFFFFFFFF8ull);
u64 t79 = (u64)((u8*)v151) + t78;
u64 v153 = At<u64>((void*)t79, 0x0);
u64 v154 = At<u64>(G_710182C348, 0x20);
u64 t80 = (u64)((v153 == 0x0ull) ? v154 : v153);
u64 m443;
f32 m438;
f32 m439;
f32 m440;
f32 m441;
if (t80 == 0) {
m443 = v150;
m438 = r17.f0;
m439 = r17.f1;
m440 = r17.f2;
m441 = r17.f3;
} else {
u64 v155 = At<u64>((void*)t80, 0x0);
u64 v156 = At<u64>((void*)v155, 0x30);
Floats4f r18 = ((Floats4f (*)(u64, u64))v156)(t80, v150);
u64 xj18_1 = JUNK_X(1);
m443 = xj18_1;
m438 = r18.f0;
m439 = r18.f1;
m440 = r18.f2;
m441 = r18.f3;
}
m451 = m443;
m446 = m438;
m447 = m439;
m448 = m440;
m449 = m441;
} else {
m451 = v150;
m446 = r17.f0;
m447 = r17.f1;
m448 = r17.f2;
m449 = r17.f3;
}
At<u64>((void*)t75, 0x0) = 0x0;
At<u64>((void*)t75, 0x8) = 0x0;
m510 = m451;
m505 = m446;
m506 = m447;
m507 = m448;
m508 = m449;
m512 = m433;
} else {
u64 t81 = (u64)(s32)v149;
u32 v157 = At<u32>((void*)t23, 0xF4);
u64 m489;
u64 m491;
u64 m492;
u32 m503;
u64 m487;
u64 m499;
f32 m482;
f32 m494;
f32 m483;
f32 m495;
f32 m484;
f32 m496;
f32 m485;
f32 m497;
if (v157 >= v149) {
u64 v158 = At<u64>(frame, 0x188);
u64 t82 = (u64)(v158 + t81);
u64 v159 = At<u64>((void*)t23, 0xF8);
m489 = v159;
m491 = v158;
m492 = t82;
m487 = xj17_1;
m482 = r17.f0;
m483 = r17.f1;
m484 = r17.f2;
m485 = r17.f3;
goto tail39;
}
{
u64 r19 = Fn_AllocTagged(t81, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v160 = At<u64>((void*)t23, 0xF8);
u64 v161 = (u64)(s32)At<u32>((void*)t75, 0x0);
u64 m460;
u64 m478;
f32 m473;
f32 m474;
f32 m475;
f32 m476;
u64 m456;
if ((u32)v161 != 0) {
u64 l31 = v160;
u64 l32 = v161;
u64 l33 = r19;
for (;;) {
u32 v162 = (u32)At<u8>((void*)l31, 0x0);
u64 t83 = (u64)(l32 - 0x1ull);
At<u8>((void*)l33, 0x0) = (u8)v162;
if (l32 != 0x1ull) {
u64 nl31 = (u64)((u64)l31 + 0x1);
u64 nl32 = t83;
u64 nl33 = (u64)((u64)l33 + 0x1);
l31 = nl31;
l32 = nl32;
l33 = nl33;
continue;
} else {
break;
}
}
u64 v163 = At<u64>((void*)t23, 0xF8);
if (!(v163 == 0)) {
m460 = v163;
goto tail40;
}
m456 = v163;
} else {
if (v160 != 0) {
m460 = v160;
goto tail40;
}
m456 = v160;
}
m478 = m456;
m473 = JUNK_S(0);
m474 = JUNK_S(1);
m475 = JUNK_S(2);
m476 = JUNK_S(3);
goto tail41;
tail40:;
{
u64 v164 = At<u64>(G_710182C348, 0x10);
u64 v165 = At<u64>(G_710182C348, 0);
u64 t84 = (u64)(m460 - v165);
u64 t85 = (u64)(t84 >> 17);
u64 t86 = (u64)(t85 & 0x7FFFFFFFFFF8ull);
u64 t87 = (u64)((u8*)v164) + t86;
u64 v166 = At<u64>((void*)t87, 0x0);
u64 v167 = At<u64>(G_710182C348, 0x20);
u64 t88 = (u64)((v166 == 0x0ull) ? v167 : v166);
u64 m469;
f32 m464;
f32 m465;
f32 m466;
f32 m467;
if (t88 == 0) {
m469 = m460;
m464 = JUNK_S(0);
m465 = JUNK_S(1);
m466 = JUNK_S(2);
m467 = JUNK_S(3);
} else {
u64 v168 = At<u64>((void*)t88, 0x0);
u64 v169 = At<u64>((void*)v168, 0x30);
Floats4f r20 = ((Floats4f (*)(u64, u64))v169)(t88, m460);
u64 xj20_1 = JUNK_X(1);
m469 = xj20_1;
m464 = r20.f0;
m465 = r20.f1;
m466 = r20.f2;
m467 = r20.f3;
}
m478 = m469;
m473 = m464;
m474 = m465;
m475 = m466;
m476 = m467;
}
tail41:;
At<u64>((void*)t23, 0xF8) = r19;
At<u32>((void*)t23, 0xF4) = v149;
u64 v170 = (u64)(s32)At<u32>(frame, 0x180);
if (!((u32)v170 == 0)) {
u64 v171 = At<u64>(frame, 0x188);
u64 t89 = (u64)(v171 + v170);
m489 = r19;
m491 = v171;
m492 = t89;
m487 = m478;
m482 = m473;
m483 = m474;
m484 = m475;
m485 = m476;
goto tail39;
}
m503 = 0x0;
m499 = m478;
m494 = m473;
m495 = m474;
m496 = m475;
m497 = m476;
goto tail42;
}
tail39:;
{
u64 l34 = m489;
u64 l35 = m491;
for (;;) {
u32 v172 = (u32)At<u8>((void*)l35, 0x0);
At<u8>((void*)l34, 0x0) = (u8)v172;
if ((u8*)((u64)l35 + 0x1) != (u8*)m492) {
u64 nl34 = (u64)((u64)l34 + 0x1);
u64 nl35 = (u64)((u64)l35 + 0x1);
l34 = nl34;
l35 = nl35;
continue;
} else {
break;
}
}
u32 v173 = At<u32>(frame, 0x180);
m503 = v173;
m499 = m487;
m494 = m482;
m495 = m483;
m496 = m484;
m497 = m485;
}
tail42:;
At<u32>((void*)t75, 0x0) = m503;
m510 = m499;
m505 = m494;
m506 = m495;
m507 = m496;
m508 = m497;
m512 = 0x24;
}
m522 = m510;
m517 = m505;
m518 = m506;
m519 = m507;
m520 = m508;
m525 = m512;
}
m535 = m522;
m530 = m517;
m531 = m518;
m532 = m519;
m533 = m520;
m541 = v116;
m543 = m309;
m539 = m525;
goto tail43;
}
tail30:;
{
u64 r21 = Fn_710030E1F0(v29, t17, (u8*)l16 + 0x4, m100, m101, (u32)m102, m103);
u64 t90 = (u64)(r21 - v29);
u64 v174 = At<u64>(frame, 0x30);
u64 t91 = (u64)(v74 + (t90 << 4));
Fn_710030E314(v174, r21, (u8*)l16 + 0x4, 0x0);
u64 v175 = At<u64>(frame, 0x28);
Floats4f r23 = Fn_710030E4B0(v175, t91, (frame + 0x90), 0x0);
u64 xj23_1 = JUNK_X(1);
m535 = xj23_1;
m530 = r23.f0;
m531 = r23.f1;
m532 = r23.f2;
m533 = r23.f3;
m541 = l14;
m543 = l15;
m539 = l13;
}
tail43:;
u32 v176 = At<u32>(frame, 0x94);
u32 v177 = (u32)At<u8>(frame, 0x190);
u64 m629;
f32 m624;
f32 m625;
f32 m626;
f32 m627;
if (v177 == 0) {
m629 = m535;
m624 = m530;
m625 = m531;
m626 = m532;
m627 = m533;
} else {
u64 v178 = At<u64>(frame, 0x188);
f32 m557;
f32 m558;
f32 m559;
f32 m560;
if (v178 != 0) {
u64 v179 = At<u64>(G_710182C348, 0x10);
u64 v180 = At<u64>(G_710182C348, 0);
u64 t92 = (u64)(v178 - v180);
u64 t93 = (u64)(t92 >> 17);
u64 t94 = (u64)(t93 & 0x7FFFFFFFFFF8ull);
u64 t95 = (u64)((u8*)v179) + t94;
u64 v181 = At<u64>((void*)t95, 0x0);
u64 v182 = At<u64>(G_710182C348, 0x20);
u64 t96 = (u64)((v181 == 0x0ull) ? v182 : v181);
f32 m548;
f32 m549;
f32 m550;
f32 m551;
if (t96 == 0) {
m548 = m530;
m549 = m531;
m550 = m532;
m551 = m533;
} else {
u64 v183 = At<u64>((void*)t96, 0x0);
u64 v184 = At<u64>((void*)v183, 0x30);
Floats4f r24 = ((Floats4f (*)(u64, u64))v184)(t96, v178);
m548 = r24.f0;
m549 = r24.f1;
m550 = r24.f2;
m551 = r24.f3;
}
m557 = m548;
m558 = m549;
m559 = m550;
m560 = m551;
} else {
m557 = m530;
m558 = m531;
m559 = m532;
m560 = m533;
}
u64 v185 = At<u64>(frame, 0x150);
f32 m575;
f32 m576;
f32 m577;
f32 m578;
if (v185 != 0) {
u64 v186 = At<u64>(G_710182C348, 0x10);
u64 v187 = At<u64>(G_710182C348, 0);
u64 t97 = (u64)(v185 - v187);
u64 t98 = (u64)(t97 >> 17);
u64 t99 = (u64)(t98 & 0x7FFFFFFFFFF8ull);
u64 t100 = (u64)((u8*)v186) + t99;
u64 v188 = At<u64>((void*)t100, 0x0);
u64 v189 = At<u64>(G_710182C348, 0x20);
u64 t101 = (u64)((v188 == 0x0ull) ? v189 : v188);
f32 m566;
f32 m567;
f32 m568;
f32 m569;
if (t101 == 0) {
m566 = m557;
m567 = m558;
m568 = m559;
m569 = m560;
} else {
u64 v190 = At<u64>((void*)t101, 0x0);
u64 v191 = At<u64>((void*)v190, 0x30);
Floats4f r25 = ((Floats4f (*)(u64, u64))v191)(t101, v185);
m566 = r25.f0;
m567 = r25.f1;
m568 = r25.f2;
m569 = r25.f3;
}
m575 = m566;
m576 = m567;
m577 = m568;
m578 = m569;
} else {
m575 = m557;
m576 = m558;
m577 = m559;
m578 = m560;
}
u64 v192 = At<u64>(frame, 0x140);
u64 m598;
f32 m593;
f32 m594;
f32 m595;
f32 m596;
if (v192 != 0) {
u64 v193 = At<u64>(G_710182C348, 0x10);
u64 v194 = At<u64>(G_710182C348, 0);
u64 t102 = (u64)(v192 - v194);
u64 t103 = (u64)(t102 >> 17);
u64 t104 = (u64)(t103 & 0x7FFFFFFFFFF8ull);
u64 t105 = (u64)((u8*)v193) + t104;
u64 v195 = At<u64>((void*)t105, 0x0);
u64 v196 = At<u64>(G_710182C348, 0x20);
u64 t106 = (u64)((v195 == 0x0ull) ? v196 : v195);
u64 m589;
f32 m584;
f32 m585;
f32 m586;
f32 m587;
if (t106 == 0) {
m589 = v192;
m584 = m575;
m585 = m576;
m586 = m577;
m587 = m578;
} else {
u64 v197 = At<u64>((void*)t106, 0x0);
u64 v198 = At<u64>((void*)v197, 0x30);
Floats4f r26 = ((Floats4f (*)(u64, u64))v198)(t106, v192);
u64 xj26_1 = JUNK_X(1);
m589 = xj26_1;
m584 = r26.f0;
m585 = r26.f1;
m586 = r26.f2;
m587 = r26.f3;
}
m598 = m589;
m593 = m584;
m594 = m585;
m595 = m586;
m596 = m587;
} else {
m598 = v192;
m593 = m575;
m594 = m576;
m595 = m577;
m596 = m578;
}
u64 v199 = At<u64>(frame, 0x130);
u32 m603;
u32 t108 = __atomic_sub_fetch((u32*)((u8*)v199 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m603 = t108;
u64 m609;
f32 m604;
f32 m605;
f32 m606;
f32 m607;
if ((s32)m603 <= (s32)0x0u) {
u64 v200 = At<u64>(frame, 0x130);
u64 v201 = At<u64>((void*)v200, 0x0);
u64 v202 = At<u64>((void*)v201, 0x8);
Floats4f r27 = ((Floats4f (*)(u64, u64))v202)(v200, m598);
u64 xj27_1 = JUNK_X(1);
m609 = xj27_1;
m604 = r27.f0;
m605 = r27.f1;
m606 = r27.f2;
m607 = r27.f3;
} else {
m609 = m598;
m604 = m593;
m605 = m594;
m606 = m595;
m607 = m596;
}
u64 v203 = At<u64>(frame, 0x120);
u32 m614;
u32 t112 = __atomic_sub_fetch((u32*)((u8*)v203 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m614 = t112;
u64 m620;
f32 m615;
f32 m616;
f32 m617;
f32 m618;
if ((s32)m614 <= (s32)0x0u) {
u64 v204 = At<u64>(frame, 0x120);
u64 v205 = At<u64>((void*)v204, 0x0);
u64 v206 = At<u64>((void*)v205, 0x8);
Floats4f r28 = ((Floats4f (*)(u64, u64))v206)(v204, m609);
u64 xj28_1 = JUNK_X(1);
m620 = xj28_1;
m615 = r28.f0;
m616 = r28.f1;
m617 = r28.f2;
m618 = r28.f3;
} else {
m620 = m609;
m615 = m604;
m616 = m605;
m617 = m606;
m618 = m607;
}
m629 = m620;
m624 = m615;
m625 = m616;
m626 = m617;
m627 = m618;
}
m638 = m629;
m633 = m624;
m634 = m625;
m635 = m626;
m636 = m627;
m644 = m541;
m646 = m543;
m641 = v176;
m642 = m539;
}
u32 v207 = (u32)At<u8>(frame, 0x1D8);
f32 m651;
f32 m652;
f32 m653;
f32 m654;
u64 m656;
if (v207 != 0) {
u64 v208 = At<u64>(frame, 0x198);
u64 v209 = At<u64>((void*)v208, 0x0);
Floats4f r29 = ((Floats4f (*)(void*, u64))v209)((frame + 0x198), m638);
u64 xj29_1 = JUNK_X(1);
m651 = r29.f0;
m652 = r29.f1;
m653 = r29.f2;
m654 = r29.f3;
m656 = xj29_1;
} else {
m651 = m633;
m652 = m634;
m653 = m635;
m654 = m636;
m656 = m638;
}
At<void*>(frame, 0x1E0) = G_71017737E0;
u32 v210 = (u32)At<u8>(frame, 0x208);
f32 m687;
f32 m688;
f32 m689;
f32 m690;
u64 m692;
if (v210 != 0) {
u32 v211 = (u32)At<u8>(frame, 0x20A);
u64 v212 = At<u64>(frame, 0x200);
f32 m678;
f32 m679;
f32 m680;
f32 m681;
u64 m683;
if (v211 != 0) {
Floats4f r30 = Fn_71000FBF14(v212, v212, m651, m652, m653, m654);
u64 xj30_1 = JUNK_X(1);
m678 = r30.f0;
m679 = r30.f1;
m680 = r30.f2;
m681 = r30.f3;
m683 = xj30_1;
} else {
f32 m669;
f32 m670;
f32 m671;
f32 m672;
u64 m674;
if (v212 == 0) {
m669 = m651;
m670 = m652;
m671 = m653;
m672 = m654;
m674 = v212;
} else {
u64 v213 = At<u64>(G_710182C348, 0x10);
u64 v214 = At<u64>(G_710182C348, 0);
u64 t115 = (u64)(v212 - v214);
u64 t116 = (u64)(t115 >> 17);
u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);
u64 t118 = (u64)((u8*)v213) + t117;
u64 v215 = At<u64>((void*)t118, 0x0);
u64 v216 = At<u64>(G_710182C348, 0x20);
u64 t119 = (u64)((v215 == 0x0ull) ? v216 : v215);
f32 m660;
f32 m661;
f32 m662;
f32 m663;
u64 m665;
if (t119 == 0) {
m660 = m651;
m661 = m652;
m662 = m653;
m663 = m654;
m665 = v212;
} else {
u64 v217 = At<u64>((void*)t119, 0x0);
u64 v218 = At<u64>((void*)v217, 0x30);
Floats4f r31 = ((Floats4f (*)(u64, u64))v218)(t119, v212);
u64 xj31_1 = JUNK_X(1);
m660 = r31.f0;
m661 = r31.f1;
m662 = r31.f2;
m663 = r31.f3;
m665 = xj31_1;
}
m669 = m660;
m670 = m661;
m671 = m662;
m672 = m663;
m674 = m665;
}
m678 = m669;
m679 = m670;
m680 = m671;
m681 = m672;
m683 = m674;
}
m687 = m678;
m688 = m679;
m689 = m680;
m690 = m681;
m692 = m683;
} else {
m687 = m651;
m688 = m652;
m689 = m653;
m690 = m654;
m692 = m656;
}
m707 = m644;
m696 = m687;
m697 = m688;
m698 = m689;
m699 = m690;
m709 = m646;
m701 = m692;
m704 = m641;
m705 = m642;
}
u64 v219 = (u64)(s32)At<u32>((void*)m707, 0x0);
u64 v220 = (u64)(s32)At<u32>((void*)m707, 0x4);
u64 m720;
if ((u64)((u64)v219 + 0x1) > v220) {
u32 t120 = (u32)((u32)v220 << 1);
u32 t121 = (u32)((t120 > 0x1u) ? t120 : 0x0u + 1);
u64 t122 = (u64)(s32)t121;
u64 l36 = t122;
for (;;) {
u64 t123 = (u64)(l36 << 1);
if (l36 < (u64)((u64)v219 + 0x1)) {
l36 = t123;
continue;
} else {
break;
}
}
Pair2 p32 = Fn_71009A53EC(m707, l36, m696, m697, m698, m699);
u64 r32 = p32.x;
u64 y32 = p32.y;
m720 = y32;
} else {
m720 = m701;
}
u64 v221 = At<u64>((void*)l16, 0x4);
u64 v222 = At<u64>((void*)l16, 0xC);
u64 v223 = At<u64>((void*)l16, 0x40);
u64 v224 = At<u64>((void*)l16, 0x30);
u64 v225 = At<u64>((void*)l16, 0x38);
At<u64>(frame, 0x60) = v223;
At<u64>(frame, 0x68) = v224;
if (!(v225 == 0)) {
__atomic_add_fetch((u32*)((u8*)v225 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v226 = At<u64>((void*)m709, 0x0);
u64 v227 = At<u64>((void*)m709, 0x8);
u64 v228 = At<u64>((void*)m709, 0x10);
At<u64>(frame, 0x70) = v228;
At<u64>(frame, 0x78) = v226;
if (!(v227 == 0)) {
__atomic_add_fetch((u32*)((u8*)v227 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v229 = At<u64>(frame, 0x88);
u64 v230 = At<u64>((void*)v229, 0x0);
u64 v231 = At<u64>((void*)v230, 0x50);
u64 r33 = ((u64 (*)(u64, u64))v231)(v229, m720);
u64 v232 = At<u64>((void*)v229, 0x0);
At<u32>(frame, 0x5C) = (u32)r33;
u64 v233 = At<u64>((void*)v232, 0x10);
u64 r34 = ((u64 (*)(u64, void*))v233)(v229, G_71013AF15F);
u64 v234 = At<u64>(G_7101874DD8, 0);
u32 t132 = (u32)((r34 != 0x0ull) ? 1 : 0);
u64 m782;
u32 m778;
u32 m780;
u64 m781;
u64 m783;
u64 m776;
if (v234 == 0) {
m782 = m707;
m778 = t132;
m780 = m704;
m781 = m705;
m783 = m709;
m776 = r34;
} else {
u64 v235 = At<u64>((void*)v234, 0x78);
u64 m773;
u32 m770;
u32 m771;
u64 m772;
u64 m774;
u64 m768;
if (v235 == 0) {
m773 = m707;
m770 = t132;
m771 = m704;
m772 = m705;
m774 = m709;
m768 = r34;
} else {
At<u32>(frame, 0x54) = t132;
At<u32>(frame, 0x58) = m704;
Fn_nn_os_11((u8*)v235 + 0xD08);
u32 v236 = At<u32>((void*)v235, 0x0);
if (!(v236 == 0)) {
u64 t133 = (u64)(v221 | v222);
u32 t134 = (u32)((t133 == 0x0ull) ? 1 : 0);
u64 l37 = 0x68;
u64 l38 = (u64)((u64)v235 + 0x1C);
u64 l39 = (u64)v236;
for (;;) {
u64 m745;
u64 m744;
if (((t134 >> 0) & 1) != 0) {
goto tail44;
}
{
u64 v237 = At<u64>((void*)l38, -0x8);
if ((u8*)v237 == (u8*)v221) {
u64 v238 = At<u64>((void*)l38, 0x0);
if ((u8*)v238 != (u8*)v222) {
goto tail45;
} else {
goto tail44;
}
} else {
goto tail45;
}
tail45:;
{
u64 v239 = At<u64>((void*)l38, 0x8);
if ((u8*)v239 == (u8*)v221) {
u64 v240 = At<u64>((void*)l38, 0x10);
if (!((u8*)v240 != (u8*)v222)) {
goto tail44;
}
}
}
m745 = l39;
m744 = l37;
goto tail48;
}
tail44:;
{
Fn_TaskGroup_UpdateWaitingTask(v235, (u8*)l38 - 0x14);
u32 v241 = At<u32>((void*)v235, 0x0);
m745 = (u64)v241;
m744 = 0x68;
}
tail48:;
u64 t135 = (u64)((u64)((u64)v235 + 0x8) + (u64)(s64)(s32)(u32)m745 * (u64)(s64)(s32)(u32)m744);
if ((u8*)((u64)l38 + 0x54) != (u8*)t135) {
u64 nl37 = m744;
u64 nl38 = (u64)((u64)l38 + 0x68);
u64 nl39 = m745;
l37 = nl37;
l38 = nl38;
l39 = nl39;
continue;
} else {
break;
}
}
}
u64 r37 = Fn_nn_os_13((u8*)v235 + 0xD08);
u64 v242 = At<u64>(frame, 0x38);
u64 v243 = At<u64>(frame, 0x40);
u32 v244 = At<u32>(frame, 0x54);
u32 v245 = At<u32>(frame, 0x58);
m773 = v243;
m770 = v244;
m771 = v245;
m772 = 0x24;
m774 = v242;
m768 = r37;
}
m782 = m773;
m778 = m770;
m780 = m771;
m781 = m772;
m783 = m774;
m776 = m768;
}
u32 v246 = At<u32>((void*)m782, 0x0);
u32 v247 = At<u32>((void*)m782, 0x4);
u32 m794;
u32 m791;
u64 m789;
if ((s32)v246 >= (s32)v247) {
u32 t136 = (u32)(v247 << 1);
u32 t137 = (u32)((v247 == 0x0u) ? 0x4u : t136);
u64 t138 = (u64)(s32)t137;
u64 r38 = ((u64 (*)(u64, u64))Fn_71009A53EC)(m782, t138);
u32 v248 = At<u32>((void*)m782, 0x0);
m794 = v248;
m791 = m778;
m789 = r38;
} else {
m794 = v246;
m791 = m778;
m789 = m776;
}
u32 t139 = (u32)(m794 + 0x1u);
u64 v249 = At<u64>(frame, 0x68);
At<u32>((void*)m782, 0x0) = t139;
u64 v250 = At<u64>((void*)m782, 0x8);
u64 t140 = (u64)(v250 + (u64)(s64)(s32)m794 * (u64)(s64)(s32)0x50u);
At<u64>((void*)t140, 0x10) = v249;
At<u64>((void*)t140, 0x18) = v225;
u64 v251 = At<u64>(frame, 0x60);
At<u64>((void*)t140, 0x0) = v221;
At<u64>((void*)t140, 0x8) = v222;
At<u64>((void*)t140, 0x20) = v251;
if (!(v225 == 0)) {
__atomic_add_fetch((u32*)((u8*)v225 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 t145 = (u64)(s32)m794;
u32 v252 = At<u32>(frame, 0x84);
u64 t146 = (u64)(v250 + (u64)(s64)(s32)(u32)t145 * (u64)(s64)(s32)0x50u);
u32 v253 = At<u32>(frame, 0x5C);
u32 t147 = (u32)(v253 | ~ v252);
u64 v254 = At<u64>(frame, 0x78);
u32 t148 = (u32)(t147 & 0x1u);
At<u64>((void*)t146, 0x28) = v254;
At<u64>((void*)t146, 0x30) = v227;
u64 v255 = At<u64>(frame, 0x70);
At<u64>((void*)t146, 0x38) = v255;
u64 m837;
if (v227 != 0) {
__atomic_add_fetch((u32*)((u8*)v227 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t153 = (u64)(v250 + (u64)(s64)(s32)(u32)t145 * (u64)(s64)(s32)0x50u);
At<u64>((void*)t153, 0x40) = 0x0;
At<u32>((void*)t153, 0x48) = m780;
At<u8>((void*)t153, 0x4C) = (u8)t148;
At<u8>((void*)t153, 0x4D) = (u8)m791;
u32 m804;
u32 t154 = __atomic_fetch_sub((u32*)((u8*)v227 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m804 = (u32)(t154 == 0x1u);
u64 m823;
if (m804 != 0) {
u64 v256 = At<u64>(G_710182C348, 0x10);
u64 v257 = At<u64>(G_710182C348, 0);
u64 t158 = (u64)(v227 - v257);
u64 t159 = (u64)(t158 >> 17);
u64 t160 = (u64)(t159 & 0x7FFFFFFFFFF8ull);
u64 t161 = (u64)((u8*)v256) + t160;
u64 v258 = At<u64>((void*)t161, 0x0);
u64 v259 = At<u64>(G_710182C348, 0x20);
u64 t162 = (u64)((v258 == 0x0ull) ? v259 : v258);
u64 m809;
if (t162 == 0) {
m809 = t162;
} else {
u64 v260 = At<u64>((void*)t162, 0x0);
u64 v261 = At<u64>((void*)v260, 0x30);
u64 r39 = ((u64 (*)(u64, u64))v261)(t162, v227);
m809 = r39;
}
m823 = m809;
} else {
m823 = m789;
}
m837 = m823;
} else {
u64 t163 = (u64)(v250 + (u64)(s64)(s32)(u32)t145 * (u64)(s64)(s32)0x50u);
At<u64>((void*)t163, 0x40) = 0x0;
At<u32>((void*)t163, 0x48) = m780;
At<u8>((void*)t163, 0x4C) = (u8)t148;
At<u8>((void*)t163, 0x4D) = (u8)m791;
m837 = m789;
}
u64 m882;
if (v225 != 0) {
u32 m849;
u32 t164 = __atomic_fetch_sub((u32*)((u8*)v225 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m849 = (u32)(t164 != 0x1u);
u64 m868;
if (m849 != 0) {
m868 = m837;
} else {
u64 v262 = At<u64>(G_710182C348, 0x10);
u64 v263 = At<u64>(G_710182C348, 0);
u64 t168 = (u64)(v225 - v263);
u64 t169 = (u64)(t168 >> 17);
u64 t170 = (u64)(t169 & 0x7FFFFFFFFFF8ull);
u64 t171 = (u64)((u8*)v262) + t170;
u64 v264 = At<u64>((void*)t171, 0x0);
u64 v265 = At<u64>(G_710182C348, 0x20);
u64 t172 = (u64)((v264 == 0x0ull) ? v265 : v264);
u64 m854;
if (t172 == 0) {
m854 = t172;
} else {
u64 v266 = At<u64>((void*)t172, 0x0);
u64 v267 = At<u64>((void*)v266, 0x30);
u64 r40 = ((u64 (*)(u64, u64))v267)(t172, v225);
m854 = r40;
}
m868 = m854;
}
m882 = m868;
} else {
m882 = m837;
}
u64 v268 = At<u64>(frame, 0x48);
m898 = v268;
m905 = (u64)m780;
m906 = m781;
m908 = m782;
m910 = m783;
m896 = m882;
}
if ((u8*)((u64)l16 + 0x48) != (u8*)m898) {
u64 nl11 = m898;
u64 nl12 = m905;
u64 nl13 = m906;
u64 nl14 = m908;
u64 nl15 = m910;
u64 nl16 = (u64)((u64)l16 + 0x48);
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
l16 = nl16;
continue;
} else {
m933 = m910;
m919 = m896;
m928 = m905;
m929 = m906;
m931 = m908;
break;
}
}
m956 = m933;
m942 = m919;
m951 = m928;
m952 = m929;
m954 = m931;
}
u64 v269 = At<u64>(frame, 0x8);
if ((u8*)((u64)m956 + 0x18) != (u8*)v269) {
u64 nl1 = m942;
u64 nl2 = m951;
u64 nl3 = m952;
u64 nl4 = m954;
u64 nl5 = (u64)((u64)m956 + 0x18);
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
m966 = m942;
m978 = m954;
break;
}
}
m994 = m966;
m1007 = m978;
}
u64 v270 = At<u64>(G_710182A778, 0);
u64 m1556;
if (v270 == 0) {
m1556 = m994;
} else {
u64 v271 = (u64)(s32)At<u32>((void*)v270, 0x88);
u64 m1519;
if ((u32)v271 == 0) {
m1519 = m994;
} else {
u64 v272 = At<u64>((void*)v270, 0x90);
u64 t173 = (u64)(v272 + (u64)(s64)(s32)(u32)v271 * (u64)(s64)(s32)0x18u);
u64 m1486;
u64 l40 = m994;
u64 l41 = v272;
u64 l42 = m1007;
for (;;) {
u64 v273 = At<u64>((void*)l41, 0x10);
u64 v274 = At<u64>(G_71018821D8, 0);
u64 m1457;
u64 m1472;
if (v273 < v274) {
m1457 = l40;
m1472 = l42;
} else {
u64 m1428;
u64 m1443;
if (v274 == 0) {
goto tail49;
}
{
u64 v275 = At<u64>((void*)l41, 0x0);
u64 t174 = (u64)(-v274);
u64 v276 = At<u64>(G_71018821C8, 0);
u64 t175 = (u64)(v275 + v273);
u64 l43 = v276;
u64 l44 = t174;
for (;;) {
u64 t176 = (u64)((u8*)t175) + l44;
u32 v277 = (u32)At<u8>((void*)t176, 0x0);
u32 t177 = (u32)(v277 - 0x61u);
u32 t178 = (u32)(v277 - 0x20u);
u32 t179 = (u32)((t177 < 0x1Au) ? t178 : v277);
u32 v278 = (u32)At<u8>((void*)l43, 0x0);
u32 t180 = (u32)(t179 & 0xFFu);
u32 t181 = (u32)(v278 - 0x61u);
u32 t182 = (u32)(v278 - 0x20u);
u32 t183 = (u32)((t181 < 0x1Au) ? t182 : v278);
if (t180 != (u32)(u8)t183) {
break;
} else {
u64 t184 = (u64)(l44 + 0x1ull);
if (!((u64)(l44 + 0x1ull) < l44)) {
u64 nl43 = (u64)((u64)l43 + 0x1);
u64 nl44 = t184;
l43 = nl43;
l44 = nl44;
continue;
} else {
goto tail49;
}
}
}
m1428 = l40;
m1443 = l42;
goto tail50;
}
tail49:;
{
u64 v279 = At<u64>(G_7101874DF0, 0);
Fn_nn_os((u8*)v279 + 0x80);
u64 v280 = (u64)(s32)At<u32>((void*)v279, 0x18);
u64 m1075;
u64 m1076;
if ((u32)v280 == 0) {
m1075 = 0x0;
m1076 = l42;
} else {
u64 t185 = (u64)((u64)((u64)v279 + 0x20) + (v280 << 4));
u64 m1060;
u64 l45 = (u64)((u64)v279 + 0x20);
for (;;) {
u64 v281 = (u64)(s32)At<u32>((void*)l45, 0x0);
if ((u32)v281 == 0) {
goto tail51;
} else {
u64 v282 = At<u64>((void*)l45, 0x8);
u64 t186 = (u64)(v282 + (v281 << 4));
u64 l46 = v282;
for (;;) {
u64 v283 = At<u64>((void*)l46, 0x0);
u64 v284 = At<u64>((void*)v283, 0x0);
u64 v285 = At<u64>((void*)v284, 0x60);
u64 r42 = ((u64 (*)(u64))v285)(v283);
u64 v286 = At<u64>((void*)r42, 0x10);
u64 v287 = At<u64>((void*)l41, 0x10);
if ((u8*)v286 == (u8*)v287) {
u64 v288 = At<u64>((void*)r42, 0x0);
u64 v289 = At<u64>((void*)l41, 0x0);
if ((v286 != 0x0ull) ? (u8*)v288 == (u8*)v289 : 1) {
m1060 = v283;
goto brk28;
} else {
u64 l47 = v289;
u64 l48 = v286;
u64 l49 = v288;
for (;;) {
u32 v290 = (u32)At<u8>((void*)l49, 0x0);
u32 v291 = (u32)At<u8>((void*)l47, 0x0);
if (v290 != v291) {
goto tail52;
} else {
u64 t187 = (u64)(l48 - 0x1ull);
if (l48 != 0x1ull) {
u64 nl47 = (u64)((u64)l47 + 0x1);
u64 nl48 = t187;
u64 nl49 = (u64)((u64)l49 + 0x1);
l47 = nl47;
l48 = nl48;
l49 = nl49;
continue;
} else {
m1060 = v283;
goto brk28;
}
}
}
}
} else {
goto tail52;
}
tail52:;
{
if ((u8*)((u64)l46 + 0x10) != (u8*)t186) {
l46 = (u64)((u64)l46 + 0x10);
continue;
} else {
goto tail51;
}
}
}
}
tail51:;
{
if ((u8*)((u64)l45 + 0x10) != (u8*)t185) {
l45 = (u64)((u64)l45 + 0x10);
continue;
} else {
m1060 = 0x0;
break;
}
}
}
brk28:;
u64 v292 = At<u64>(frame, 0x40);
m1075 = m1060;
m1076 = v292;
}
Fn_nn_os_1((u8*)v279 + 0x80);
u64 v293 = At<u64>((void*)m1075, 0x0);
u64 v294 = At<u64>((void*)v293, 0x58);
u64 r44 = ((u64 (*)(u64))v294)(m1075);
u64 v295 = (u64)(s32)At<u32>((void*)r44, 0x0);
u64 m1402;
if ((u32)v295 == 0) {
m1402 = r44;
} else {
u64 v296 = At<u64>((void*)r44, 0x8);
u64 t188 = (u64)(v296 + (u64)(s64)(s32)(u32)v295 * (u64)(s64)(s32)0x48u);
u64 m1378;
u64 l50 = v296;
for (;;) {
u32 v297 = At<u32>((void*)l50, 0x0);
u64 m1354;
if (v297 != 0x524F4F4Du) {
m1354 = JUNK_X(0);
} else {
u64 v298 = At<u64>((void*)m1075, 0x0);
u64 v299 = At<u64>((void*)v298, 0x38);
new ((frame + 0x220)) Result(((Result (*)(u64, void*))v299)(m1075, (u8*)l50 + 0x4));
u64 v300 = (u64)(s32)At<u32>((void*)m1076, 0x38);
u64 v301 = At<u64>((void*)m1076, 0x40);
u64 m1138;
u64 m1132;
u64 m1133;
u64 m1134;
u64 m1135;
u64 m1136;
u64 m1137;
u64 m1122;
if ((s32)(u32)v300 < (s32)0x1u) {
m1138 = v301;
m1132 = JUNK_X(2);
m1133 = JUNK_X(3);
m1134 = JUNK_X(4);
m1135 = JUNK_X(5);
m1136 = JUNK_X(6);
m1137 = JUNK_X(7);
m1122 = JUNK_X(0);
} else {
u32 v302 = At<u32>((void*)l50, 0x4);
u64 t189 = (u64)(v300 & 0xFFFFFFFFFFFFFFFull);
u32 v303 = (u32)At<u16>((void*)l50, 0x8);
u32 v304 = (u32)At<u16>((void*)l50, 0xA);
u32 v305 = (u32)At<u8>((void*)l50, 0xC);
u32 v306 = (u32)At<u8>((void*)l50, 0xD);
u32 v307 = (u32)At<u8>((void*)l50, 0xE);
u32 v308 = (u32)At<u8>((void*)l50, 0xF);
u32 v309 = (u32)At<u8>((void*)l50, 0x10);
u32 v310 = (u32)At<u8>((void*)l50, 0x11);
u32 v311 = (u32)At<u8>((void*)l50, 0x12);
u32 v312 = (u32)At<u8>((void*)l50, 0x13);
u64 m1121;
u64 m1116;
u64 m1117;
u64 m1118;
u32 m1119;
u64 m1120;
u64 l51 = 0x0;
u64 l52 = t189;
u64 l53 = v301;
for (;;) {
u64 t190 = (u64)(l52 >> 1);
u64 t191 = (u64)(l53 + (t190 << 4));
u32 v313 = At<u32>((void*)t191, 0x0);
u32 m1109;
u64 m1112;
u64 m1115;
u32 m1108;
u32 m1113;
u64 m1114;
if (v313 != v302) {
m1109 = (u32)(v313 >= v302);
m1108 = v313;
goto tail55;
}
{
u32 v314 = (u32)At<u16>((void*)t191, 0x4);
u64 m1104;
u64 m1107;
u32 m1102;
u32 m1105;
u32 m1103;
u64 m1106;
if (v314 != v303) {
m1109 = (u32)(v314 >= v303);
m1108 = v314;
goto tail55;
}
{
u32 v315 = (u32)At<u16>((void*)t191, 0x6);
if (!(v315 == v304)) {
m1109 = (u32)(v315 >= v304);
m1108 = v315;
goto tail55;
}
u32 v316 = (u32)At<u8>((void*)t191, 0x8);
u32 m1100;
u64 m1101;
if (v316 < v305) {
goto tail58;
}
{
u32 m1097;
u64 m1098;
if (v316 > v305) {
m1097 = v316;
m1098 = JUNK_X(7);
} else {
u32 v317 = (u32)At<u8>((void*)t191, 0x9);
if (v317 < v306) {
goto tail58;
}
u32 m1095;
u64 m1096;
if (v317 > v306) {
m1095 = v317;
m1096 = JUNK_X(7);
} else {
u32 v318 = (u32)At<u8>((void*)t191, 0xA);
if (v318 < v307) {
goto tail58;
}
u32 m1093;
u64 m1094;
if (v318 > v307) {
m1093 = v318;
m1094 = JUNK_X(7);
} else {
u32 v319 = (u32)At<u8>((void*)t191, 0xB);
if (v319 < v308) {
goto tail58;
}
u32 m1091;
u64 m1092;
if (v319 > v308) {
m1091 = v319;
m1092 = JUNK_X(7);
} else {
u32 v320 = (u32)At<u8>((void*)t191, 0xC);
u32 m1088;
u32 m1087;
u32 m1089;
u64 m1090;
if (v320 < v309) {
goto tail58;
}
{
u32 m1085;
u64 m1086;
if (v320 > v309) {
m1085 = v320;
m1086 = JUNK_X(7);
} else {
u32 v321 = (u32)At<u8>((void*)t191, 0xD);
if (v321 < v310) {
goto tail58;
}
u32 m1083;
u64 m1084;
if (v321 > v310) {
m1083 = v321;
m1084 = JUNK_X(7);
} else {
u32 v322 = (u32)At<u8>((void*)t191, 0xE);
if (v322 < v311) {
goto tail58;
}
u32 m1081;
u64 m1082;
if (v322 > v311) {
m1081 = v322;
m1082 = JUNK_X(7);
} else {
u32 v323 = (u32)At<u8>((void*)t191, 0xF);
u32 t192 = (u32)((v323 < v312) ? 1 : 0);
u32 t193 = (u32)((v323 != v312) ? 1 : 0);
if (!(t193 == 0)) {
m1088 = t192;
m1087 = t193;
goto tail62;
}
m1081 = t193;
m1082 = (u64)t192;
}
m1083 = m1081;
m1084 = m1082;
}
m1085 = m1083;
m1086 = m1084;
}
m1089 = m1085;
m1090 = m1086;
goto tail65;
}
tail62:;
{
if (m1088 != 0) {
m1102 = m1087;
m1103 = m1088;
goto tail56;
}
m1089 = m1087;
m1090 = (u64)m1088;
}
tail65:;
m1091 = m1089;
m1092 = m1090;
}
m1093 = m1091;
m1094 = m1092;
}
m1095 = m1093;
m1096 = m1094;
}
m1097 = m1095;
m1098 = m1096;
}
m1100 = m1097;
m1101 = m1098;
goto tail66;
}
tail58:;
{
if (0x1u != 0) {
if (0x1u != 0) {
m1102 = 0x1;
m1103 = 0x1;
goto tail56;
}
}
m1100 = 0x1;
m1101 = 0x1;
}
tail66:;
m1104 = t190;
m1107 = l53;
m1105 = m1100;
m1106 = m1101;
goto tail67;
}
tail56:;
{
u64 t194 = (u64)(~t190);
u64 t195 = (u64)(t191 + 0x10ull);
u64 t196 = (u64)(l52 + t194);
m1104 = t196;
m1107 = t195;
m1105 = m1102;
m1106 = (u64)m1103;
}
tail67:;
m1112 = m1104;
m1115 = m1107;
m1113 = m1105;
m1114 = m1106;
goto tail68;
}
tail55:;
{
u64 m1110;
u64 m1111;
if (m1109 != 0) {
m1110 = t190;
m1111 = l53;
} else {
u64 t197 = (u64)(~t190);
u64 t198 = (u64)(t191 + 0x10ull);
u64 t199 = (u64)(l52 + t197);
m1110 = t199;
m1111 = t198;
}
m1112 = m1110;
m1115 = m1111;
m1113 = m1108;
m1114 = JUNK_X(7);
}
tail68:;
if ((s64)m1112 > (s64)0x0ull) {
u64 nl51 = m1112;
u64 nl52 = m1112;
u64 nl53 = m1115;
l51 = nl51;
l52 = nl52;
l53 = nl53;
continue;
} else {
m1121 = m1115;
m1116 = m1112;
m1117 = m1112;
m1118 = t191;
m1119 = m1113;
m1120 = m1114;
break;
}
}
m1138 = m1121;
m1132 = (u64)v312;
m1133 = m1116;
m1134 = m1117;
m1135 = m1118;
m1136 = (u64)m1119;
m1137 = m1120;
m1122 = (u64)v310;
}
u64 t200 = (u64)(v301 + (v300 << 4));
u64 m1170;
if ((u8*)m1138 == (u8*)t200) {
goto tail69;
}
{
u32 v324 = At<u32>((void*)l50, 0x4);
u32 v325 = At<u32>((void*)m1138, 0x0);
u32 m1163;
if (v324 != v325) {
m1163 = (u32)(v324 >= v325);
goto tail70;
}
{
u32 v326 = (u32)At<u16>((void*)l50, 0x8);
u32 v327 = (u32)At<u16>((void*)m1138, 0x4);
if (v326 != v327) {
m1163 = (u32)(v326 >= v327);
goto tail70;
}
u32 v328 = (u32)At<u16>((void*)l50, 0xA);
u32 v329 = (u32)At<u16>((void*)m1138, 0x6);
if (!(v328 == v329)) {
m1163 = (u32)(v328 >= v329);
goto tail70;
}
u32 v330 = (u32)At<u8>((void*)l50, 0xC);
u32 v331 = (u32)At<u8>((void*)m1138, 0x8);
if (v330 < v331) {
goto tail71;
}
{
if (!(v330 > v331)) {
u32 v332 = (u32)At<u8>((void*)l50, 0xD);
u32 v333 = (u32)At<u8>((void*)m1138, 0x9);
if (v332 < v333) {
goto tail71;
}
if (!(v332 > v333)) {
u32 v334 = (u32)At<u8>((void*)l50, 0xE);
u32 v335 = (u32)At<u8>((void*)m1138, 0xA);
if (v334 < v335) {
goto tail71;
}
if (!(v334 > v335)) {
u32 v336 = (u32)At<u8>((void*)l50, 0xF);
u32 v337 = (u32)At<u8>((void*)m1138, 0xB);
if (v336 < v337) {
goto tail71;
}
if (!(v336 > v337)) {
u32 v338 = (u32)At<u8>((void*)l50, 0x10);
u32 v339 = (u32)At<u8>((void*)m1138, 0xC);
u32 m1146;
if (v338 < v339) {
goto tail71;
}
{
if (!(v338 > v339)) {
u32 v340 = (u32)At<u8>((void*)l50, 0x11);
u32 v341 = (u32)At<u8>((void*)m1138, 0xD);
if (v340 < v341) {
goto tail71;
}
if (!(v340 > v341)) {
u32 v342 = (u32)At<u8>((void*)l50, 0x12);
u32 v343 = (u32)At<u8>((void*)m1138, 0xE);
if (v342 < v343) {
goto tail71;
}
if (!(v342 > v343)) {
u32 v344 = (u32)At<u8>((void*)l50, 0x13);
u32 v345 = (u32)At<u8>((void*)m1138, 0xF);
u32 t201 = (u32)((v344 < v345) ? 1 : 0);
u32 t202 = (u32)((v344 != v345) ? 1 : 0);
if (!(t202 == 0)) {
m1146 = t201;
goto tail75;
}
}
}
}
goto tail77;
}
tail75:;
{
if (m1146 != 0) {
goto tail69;
}
}
tail77:;
}
}
}
}
goto tail78;
}
tail71:;
{
if (0x1u != 0) {
if (0x1u != 0) {
goto tail69;
}
}
}
tail78:;
goto tail79;
}
tail70:;
{
if (!(m1163 != 0)) {
goto tail69;
}
}
tail79:;
m1170 = m1138;
goto tail80;
}
tail69:;
{
m1170 = t200;
}
tail80:;
u64 v346 = At<u64>((void*)m1076, 0x50);
u64 t203 = (u64)(m1170 - v301);
u64 t204 = (u64)(v346 + (t203 << 4));
u64 t205 = (u64)(((u8*)t200 == (u8*)m1170) ? 0x0ull : t204);
u32 v347 = (u32)At<u8>(frame, 0x230);
u64 m1331;
if (v347 == 0) {
m1331 = m1122;
} else {
u64 m1308;
if (t205 == 0) {
m1308 = m1122;
} else {
u64 v348 = At<u64>(frame, 0x220);
u32 v349 = At<u32>(frame, 0x228);
At<u16>(frame, 0x208) = 0x100;
At<u8>(frame, 0x20A) = 0x0;
At<u64>(frame, 0x210) = 0x0;
At<u64>(frame, 0x218) = 0x1;
At<u8>(frame, 0x1D8) = 0x0;
At<u64>(frame, 0x200) = v348;
At<u64>(frame, 0x1F0) = (u64)v349;
At<u64>(frame, 0x1F8) = (u64)v349;
At<void*>(frame, 0x1E0) = G_7101774F80;
At<u64>(frame, 0x1E8) = 0x0;
new ((frame + 0x90)) Result(Fn_7100310390((frame + 0x1E0), 0x0, m1132, m1133, m1134, m1135, m1136, m1137));
u32 v350 = (u32)At<u8>(frame, 0x190);
u64 m1255;
f32 m1250;
f32 m1251;
f32 m1252;
f32 m1253;
u64 m1254;
if (v350 == 0) {
m1255 = JUNK_X(1);
m1250 = JUNK_S(0);
m1251 = JUNK_S(1);
m1252 = JUNK_S(2);
m1253 = JUNK_S(3);
m1254 = JUNK_X(0);
} else {
Pair2 p47 = Fn_InitE8B44C(t205, (frame + 0x90));
u64 r47 = p47.x;
u64 y47 = p47.y;
u32 v351 = (u32)At<u8>(frame, 0x190);
u64 m1246;
f32 m1241;
f32 m1242;
f32 m1243;
f32 m1244;
u64 m1245;
if (v351 == 0) {
m1246 = y47;
m1241 = JUNK_S(0);
m1242 = JUNK_S(1);
m1243 = JUNK_S(2);
m1244 = JUNK_S(3);
m1245 = r47;
} else {
u64 v352 = At<u64>(frame, 0x188);
f32 m1179;
f32 m1180;
f32 m1181;
f32 m1182;
u64 m1183;
if (v352 != 0) {
u64 v353 = At<u64>(G_710182C348, 0x10);
u64 v354 = At<u64>(G_710182C348, 0);
u64 t206 = (u64)(v352 - v354);
u64 t207 = (u64)(t206 >> 17);
u64 t208 = (u64)(t207 & 0x7FFFFFFFFFF8ull);
u64 t209 = (u64)((u8*)v353) + t208;
u64 v355 = At<u64>((void*)t209, 0x0);
u64 v356 = At<u64>(G_710182C348, 0x20);
u64 t210 = (u64)((v355 == 0x0ull) ? v356 : v355);
f32 m1171;
f32 m1172;
f32 m1173;
f32 m1174;
u64 m1175;
if (t210 == 0) {
m1171 = JUNK_S(0);
m1172 = JUNK_S(1);
m1173 = JUNK_S(2);
m1174 = JUNK_S(3);
m1175 = t210;
} else {
u64 v357 = At<u64>((void*)t210, 0x0);
u64 v358 = At<u64>((void*)v357, 0x30);
Floats4f r48 = ((Floats4f (*)(u64, u64))v358)(t210, v352);
u64 xj48_0 = JUNK_X(0);
m1171 = r48.f0;
m1172 = r48.f1;
m1173 = r48.f2;
m1174 = r48.f3;
m1175 = xj48_0;
}
m1179 = m1171;
m1180 = m1172;
m1181 = m1173;
m1182 = m1174;
m1183 = m1175;
} else {
m1179 = JUNK_S(0);
m1180 = JUNK_S(1);
m1181 = JUNK_S(2);
m1182 = JUNK_S(3);
m1183 = r47;
}
u64 v359 = At<u64>(frame, 0x150);
f32 m1195;
f32 m1196;
f32 m1197;
f32 m1198;
u64 m1199;
if (v359 != 0) {
u64 v360 = At<u64>(G_710182C348, 0x10);
u64 v361 = At<u64>(G_710182C348, 0);
u64 t211 = (u64)(v359 - v361);
u64 t212 = (u64)(t211 >> 17);
u64 t213 = (u64)(t212 & 0x7FFFFFFFFFF8ull);
u64 t214 = (u64)((u8*)v360) + t213;
u64 v362 = At<u64>((void*)t214, 0x0);
u64 v363 = At<u64>(G_710182C348, 0x20);
u64 t215 = (u64)((v362 == 0x0ull) ? v363 : v362);
f32 m1187;
f32 m1188;
f32 m1189;
f32 m1190;
u64 m1191;
if (t215 == 0) {
m1187 = m1179;
m1188 = m1180;
m1189 = m1181;
m1190 = m1182;
m1191 = t215;
} else {
u64 v364 = At<u64>((void*)t215, 0x0);
u64 v365 = At<u64>((void*)v364, 0x30);
Floats4f r49 = ((Floats4f (*)(u64, u64))v365)(t215, v359);
u64 xj49_0 = JUNK_X(0);
m1187 = r49.f0;
m1188 = r49.f1;
m1189 = r49.f2;
m1190 = r49.f3;
m1191 = xj49_0;
}
m1195 = m1187;
m1196 = m1188;
m1197 = m1189;
m1198 = m1190;
m1199 = m1191;
} else {
m1195 = m1179;
m1196 = m1180;
m1197 = m1181;
m1198 = m1182;
m1199 = m1183;
}
u64 v366 = At<u64>(frame, 0x140);
u64 m1216;
f32 m1211;
f32 m1212;
f32 m1213;
f32 m1214;
u64 m1215;
if (v366 != 0) {
u64 v367 = At<u64>(G_710182C348, 0x10);
u64 v368 = At<u64>(G_710182C348, 0);
u64 t216 = (u64)(v366 - v368);
u64 t217 = (u64)(t216 >> 17);
u64 t218 = (u64)(t217 & 0x7FFFFFFFFFF8ull);
u64 t219 = (u64)((u8*)v367) + t218;
u64 v369 = At<u64>((void*)t219, 0x0);
u64 v370 = At<u64>(G_710182C348, 0x20);
u64 t220 = (u64)((v369 == 0x0ull) ? v370 : v369);
u64 m1208;
f32 m1203;
f32 m1204;
f32 m1205;
f32 m1206;
u64 m1207;
if (t220 == 0) {
m1208 = v366;
m1203 = m1195;
m1204 = m1196;
m1205 = m1197;
m1206 = m1198;
m1207 = t220;
} else {
u64 v371 = At<u64>((void*)t220, 0x0);
u64 v372 = At<u64>((void*)v371, 0x30);
Floats4f r50 = ((Floats4f (*)(u64, u64))v372)(t220, v366);
u64 xj50_0 = JUNK_X(0);
u64 xj50_1 = JUNK_X(1);
m1208 = xj50_1;
m1203 = r50.f0;
m1204 = r50.f1;
m1205 = r50.f2;
m1206 = r50.f3;
m1207 = xj50_0;
}
m1216 = m1208;
m1211 = m1203;
m1212 = m1204;
m1213 = m1205;
m1214 = m1206;
m1215 = m1207;
} else {
m1216 = v366;
m1211 = m1195;
m1212 = m1196;
m1213 = m1197;
m1214 = m1198;
m1215 = m1199;
}
u64 v373 = At<u64>(frame, 0x130);
u32 m1220;
u32 t222 = __atomic_sub_fetch((u32*)((u8*)v373 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1220 = t222;
u64 m1226;
f32 m1221;
f32 m1222;
f32 m1223;
f32 m1224;
u64 m1225;
if ((s32)m1220 <= (s32)0x0u) {
u64 v374 = At<u64>(frame, 0x130);
u64 v375 = At<u64>((void*)v374, 0x0);
u64 v376 = At<u64>((void*)v375, 0x8);
Floats4f r51 = ((Floats4f (*)(u64, u64))v376)(v374, m1216);
u64 xj51_0 = JUNK_X(0);
u64 xj51_1 = JUNK_X(1);
m1226 = xj51_1;
m1221 = r51.f0;
m1222 = r51.f1;
m1223 = r51.f2;
m1224 = r51.f3;
m1225 = xj51_0;
} else {
m1226 = m1216;
m1221 = m1211;
m1222 = m1212;
m1223 = m1213;
m1224 = m1214;
m1225 = m1215;
}
u64 v377 = At<u64>(frame, 0x120);
u32 m1231;
u32 t226 = __atomic_sub_fetch((u32*)((u8*)v377 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1231 = t226;
u64 m1237;
f32 m1232;
f32 m1233;
f32 m1234;
f32 m1235;
u64 m1236;
if ((s32)m1231 <= (s32)0x0u) {
u64 v378 = At<u64>(frame, 0x120);
u64 v379 = At<u64>((void*)v378, 0x0);
u64 v380 = At<u64>((void*)v379, 0x8);
Floats4f r52 = ((Floats4f (*)(u64, u64))v380)(v378, m1226);
u64 xj52_0 = JUNK_X(0);
u64 xj52_1 = JUNK_X(1);
m1237 = xj52_1;
m1232 = r52.f0;
m1233 = r52.f1;
m1234 = r52.f2;
m1235 = r52.f3;
m1236 = xj52_0;
} else {
m1237 = m1226;
m1232 = m1221;
m1233 = m1222;
m1234 = m1223;
m1235 = m1224;
m1236 = m1225;
}
m1246 = m1237;
m1241 = m1232;
m1242 = m1233;
m1243 = m1234;
m1244 = m1235;
m1245 = m1236;
}
m1255 = m1246;
m1250 = m1241;
m1251 = m1242;
m1252 = m1243;
m1253 = m1244;
m1254 = m1245;
}
u32 v381 = (u32)At<u8>(frame, 0x1D8);
f32 m1259;
f32 m1260;
f32 m1261;
f32 m1262;
u64 m1263;
if (v381 != 0) {
u64 v382 = At<u64>(frame, 0x198);
u64 v383 = At<u64>((void*)v382, 0x0);
Floats4f r53 = ((Floats4f (*)(void*, u64))v383)((frame + 0x198), m1255);
u64 xj53_0 = JUNK_X(0);
m1259 = r53.f0;
m1260 = r53.f1;
m1261 = r53.f2;
m1262 = r53.f3;
m1263 = xj53_0;
} else {
m1259 = m1250;
m1260 = m1251;
m1261 = m1252;
m1262 = m1253;
m1263 = m1254;
}
At<void*>(frame, 0x1E0) = G_71017737E0;
u32 v384 = (u32)At<u8>(frame, 0x208);
u64 m1299;
if (v384 != 0) {
u32 v385 = (u32)At<u8>(frame, 0x20A);
u64 v386 = At<u64>(frame, 0x200);
u64 m1290;
if (v385 != 0) {
u64 r54 = ((u64 (*)(u64, u64))Fn_71000FBF14)(v386, v386);
m1290 = r54;
} else {
u64 m1281;
if (v386 == 0) {
m1281 = m1263;
} else {
u64 v387 = At<u64>(G_710182C348, 0x10);
u64 v388 = At<u64>(G_710182C348, 0);
u64 t229 = (u64)(v386 - v388);
u64 t230 = (u64)(t229 >> 17);
u64 t231 = (u64)(t230 & 0x7FFFFFFFFFF8ull);
u64 t232 = (u64)((u8*)v387) + t231;
u64 v389 = At<u64>((void*)t232, 0x0);
u64 v390 = At<u64>(G_710182C348, 0x20);
u64 t233 = (u64)((v389 == 0x0ull) ? v390 : v389);
u64 m1272;
if (t233 == 0) {
m1272 = t233;
} else {
u64 v391 = At<u64>((void*)t233, 0x0);
u64 v392 = At<u64>((void*)v391, 0x30);
u64 r55 = ((u64 (*)(u64, u64))v392)(t233, v386);
m1272 = r55;
}
m1281 = m1272;
}
m1290 = m1281;
}
m1299 = m1290;
} else {
m1299 = m1263;
}
m1308 = m1299;
}
m1331 = m1308;
}
m1354 = m1331;
}
if ((u8*)((u64)l50 + 0x48) != (u8*)t188) {
l50 = (u64)((u64)l50 + 0x48);
continue;
} else {
m1378 = m1354;
break;
}
}
m1402 = m1378;
}
m1428 = m1402;
m1443 = m1076;
}
tail50:;
m1457 = m1428;
m1472 = m1443;
}
if ((u8*)((u64)l41 + 0x18) != (u8*)t173) {
u64 nl40 = m1457;
u64 nl41 = (u64)((u64)l41 + 0x18);
u64 nl42 = m1472;
l40 = nl40;
l41 = nl41;
l42 = nl42;
continue;
} else {
m1486 = m1457;
break;
}
}
m1519 = m1486;
}
m1556 = m1519;
}
}
