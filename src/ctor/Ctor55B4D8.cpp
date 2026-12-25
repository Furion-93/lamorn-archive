// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE8A8[] __asm__("g_71013BE8A8") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CF508[] __asm__("g_71013CF508");
extern u8 G_710179F8C0[] __asm__("g_710179F8C0");
extern u8 G_710179FA60[] __asm__("g_710179FA60");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern u8 G_71017C2578[] __asm__("g_71017C2578");
extern u8 G_71017CB9B0[] __asm__("g_71017CB9B0");
extern u8 G_71017CB9E0[] __asm__("g_71017CB9E0");
extern u8 G_71017D0B20[] __asm__("g_71017D0B20");
extern u8 G_71017D4AC0[] __asm__("g_71017D4AC0");
extern u8 G_71017D4AF0[] __asm__("g_71017D4AF0");
extern u8 G_71017D4B20[] __asm__("g_71017D4B20");
extern u8 G_71017D4BA0[] __asm__("g_71017D4BA0");
extern u8 G_71017D4BE0[] __asm__("g_71017D4BE0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_710010E8D4(u64, void*, void*, void*, void*, u64, void*, void*, void*, void*, void*, u64, f32) __asm__("Fn_710010E8D4");
Result Fn_71003B8780(u64, void*, void*, void*) __asm__("Fn_71003B8780");
Result Fn_710055D100(u64, void*, void*, void*) __asm__("Fn_710055D100");
void Fn_710055D2F4(void*, void*) __asm__("Fn_710055D2F4");
Result Fn_710055D330(void*, void*, void*, void*, void*, void*, void*) __asm__("Fn_710055D330");
Floats4f Fn_710058B980() __asm__("Fn_710058B980");
Floats4f Fn_71009DAB90(void*) __asm__("Fn_71009DAB90");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_Get363370(void*, void*) __asm__("_Z9Get363370P9Obj363370Ph");
u64 Fn_Get363454(void*, void*) __asm__("_Z9Get363454P9Obj363454Ph");
u64 Fn_GetBoundValue(void*, void*) __asm__("_Z13GetBoundValuePK10BindingSetPKj");
Floats4f Fn_SetSlot4D15E0(void*, void*, u64, u32, u32) __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj55B4D8 {
u8 mPad0[0x1C];
u8 mUnk1C;  // 0x1C
u8 mPad1D[0x3];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x108];
u32 mUnk140;  // 0x140
u8 mPad144[0x4];
u64 mUnk148;  // 0x148
u64 mUnk150;  // 0x150
u32 mUnk158;  // 0x158
u8 mPad15C[0xC];
u64 mUnk168;  // 0x168
u8 mPad170[0x8];
u64 mUnk178;  // 0x178
u8 mPad180[0x8];
u64 mUnk188;  // 0x188
u8 mPad190[0x8];
u64 mUnk198;  // 0x198
u8 mPad1A0[0x8];
u64 mUnk1A8;  // 0x1A8
u64 mUnk1B0;  // 0x1B0
u64 mUnk1B8;  // 0x1B8
u8 mPad1C0[0x8];
f32 mUnk1C8;  // 0x1C8
u8 mPad1CC[0xFC];
u64 mUnk2C8;  // 0x2C8
u64 mUnk2D0;  // 0x2D0
u64 mUnk2D8;  // 0x2D8
u64 mUnk2E0;  // 0x2E0
u8 mPad2E8[0x10];
u64 mUnk2F8;  // 0x2F8
u64 mUnk300;  // 0x300
u64 mUnk308;  // 0x308
};

void Fn_710055B4D8(Obj55B4D8* self, u8* a1, u64 a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710055B4D8");

// 0x710055B4D8
void Fn_710055B4D8(Obj55B4D8* self, u8* a1, u64 a2, u8* a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(8) u8 loc20[0xC];
alignas(4) u8 loc2C[0x104];
u64 v0 = self->mUnk30;
At<u64>(loc2C, 0x9C) = a4;
At<u64>(loc20, 0x0) = a2;
u64 v1 = At<u64>((void*)v0, 0x28);
u64 v2 = (u64)Got_7101822E08;
void* m474;
u64 m467;
u64 m468;
f32 m459;
f32 m460;
f32 m461;
f32 m462;
f32 m463;
f32 m464;
f32 m465;
f32 m466;
u32 m475;
void* m472;
if (v1 == 0) {
m474 = a1;  // cold
m467 = v1;  // cold
m468 = (u64)((u64)v0 + 0x28);  // cold
m459 = f0;  // cold
m460 = f1;  // cold
m461 = f2;  // cold
m462 = f3;  // cold
m463 = f4;  // cold
m464 = f5;  // cold
m465 = f6;  // cold
m466 = f7;  // cold
m475 = 0xFFFFFFFF;  // cold
m472 = a3;  // cold
} else {
u64 v3 = At<u64>((void*)v1, 0x0);
u64 v4 = self->mUnk20;
u64 v5 = At<u64>((void*)v3, 0x30);
new ((loc2C + 0x7C)) Result(((Result (*)(u64, void*, u64, void*, u64))v5)(v1, (u8*)v0 + 0x28, a2, a3, a4));
u64 v6 = At<u64>(loc2C, 0x84);
void* m435;
u64 m430;
u64 m431;
f32 m426;
f32 m427;
f32 m428;
f32 m429;
u32 m436;
void* m434;
if (v6 == 0) {
m435 = a1;  // cold
m430 = v6;  // cold
m431 = JUNK_X(1);  // cold
m426 = JUNK_S(0);  // cold
m427 = JUNK_S(1);  // cold
m428 = JUNK_S(2);  // cold
m429 = JUNK_S(3);  // cold
m436 = 0xFFFFFFFF;  // cold
m434 = a3;  // cold
} else {
u64 v7 = At<u64>((void*)v6, 0x0);
u64 v8 = At<u64>((void*)v7, 0x20);
new ((loc2C + 0x14)) Result(((Result (*)(u64, void*))v8)(v6, self));
u64 v9 = self->mUnk148;
u64 v10 = At<u64>(loc2C, 0x14);
if (!(v9 == v10)) {
u64 v11 = self->mUnk150;
u32 m1;
u32 t1 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1 = t1;
if ((s32)m1 <= (s32)0x0u) {
u64 v12 = self->mUnk150;  // cold
u64 v13 = At<u64>((void*)v12, 0x0);  // cold
u64 v14 = At<u64>((void*)v13, 0x8);  // cold
((void (*)(u64))v14)(v12);  // cold
}
u64 v15 = At<u64>(loc2C, 0x14);
u64 v16 = At<u64>(loc2C, 0x1C);
self->mUnk148 = v15;
self->mUnk150 = v16;
__atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v17 = At<u64>(loc2C, 0x1C);
u32 m21;
u32 t9 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m21 = t9;
if ((s32)m21 <= (s32)0x0u) {
u64 v18 = At<u64>(loc2C, 0x1C);  // cold
u64 v19 = At<u64>((void*)v18, 0x0);  // cold
u64 v20 = At<u64>((void*)v19, 0x8);  // cold
((void (*)(u64))v20)(v18);  // cold
}
u64 v21 = self->mUnk148;
u64 v22 = At<u64>((void*)v21, 0x0);
u64 v23 = At<u64>((void*)v22, 0x20);
u64 r4 = ((u64 (*)(u64))v23)(v21);
At<u64>(loc2C, 0x6C) = 0x0;
At<u64>(loc2C, 0x74) = v2;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v24 = self->mUnk30;
u32 v25 = (u32)At<u8>((void*)v24, 0x222);
u64 r5 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u32>((void*)r5, 0x8) = 0x1;
u64 m99;
f32 m102;
f32 m103;
f32 m104;
f32 m105;
f32 m82;
f32 m83;
f32 m84;
f32 m85;
if (v25 != 0) {
At<void*>((void*)r5, 0x0) = G_71017D4AC0;  // cold
u64 v26 = At<u64>(loc2C, 0x6C);  // cold
At<void*>((void*)r5, 0x10) = G_71017C2578;  // cold
u64 m52;  // cold
f32 m45;  // cold
f32 m46;  // cold
f32 m47;  // cold
f32 m48;  // cold
if (v26 == (u64)((u64)r5 + 0x10)) {  // cold
m52 = r5;  // cold
m45 = JUNK_S(0);  // cold
m46 = JUNK_S(1);  // cold
m47 = JUNK_S(2);  // cold
m48 = JUNK_S(3);  // cold
} else {
u64 v27 = At<u64>(loc2C, 0x74);  // cold
u32 m33;  // cold
u32 t17 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m33 = t17;  // cold
f32 m34;  // cold
f32 m35;  // cold
f32 m36;  // cold
f32 m37;  // cold
if ((s32)m33 <= (s32)0x0u) {  // cold
u64 v28 = At<u64>(loc2C, 0x74);  // cold
u64 v29 = At<u64>((void*)v28, 0x0);  // cold
u64 v30 = At<u64>((void*)v29, 0x8);  // cold
Floats4f r6 = ((Floats4f (*)(u64))v30)(v28);  // cold
m34 = r6.f0;  // cold
m35 = r6.f1;  // cold
m36 = r6.f2;  // cold
m37 = r6.f3;  // cold
} else {
m34 = JUNK_S(0);  // cold
m35 = JUNK_S(1);  // cold
m36 = JUNK_S(2);  // cold
m37 = JUNK_S(3);  // cold
}
At<void*>(loc2C, 0x6C) = (u8*)r5 + 0x10;  // cold
At<u64>(loc2C, 0x74) = r5;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m52 = v2;  // cold
m45 = m34;  // cold
m46 = m35;  // cold
m47 = m36;  // cold
m48 = m37;  // cold
}
u32 m56;  // cold
u32 t25 = __atomic_sub_fetch((u32*)((u8*)m52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m56 = t25;  // cold
if (!((s32)m56 >= (s32)0x1u)) {  // cold
m99 = m52;  // cold
goto tail0;  // cold
}
m82 = m45;  // cold
m83 = m46;  // cold
m84 = m47;  // cold
m85 = m48;  // cold
} else {
At<void*>((void*)r5, 0x0) = G_71017D0B20;
u64 v31 = At<u64>(loc2C, 0x6C);
At<void*>((void*)r5, 0x10) = G_710179FA60;
u64 m77;
f32 m70;
f32 m71;
f32 m72;
f32 m73;
if (v31 == (u64)((u64)r5 + 0x10)) {
m77 = r5;
m70 = JUNK_S(0);
m71 = JUNK_S(1);
m72 = JUNK_S(2);
m73 = JUNK_S(3);
} else {
u64 v32 = At<u64>(loc2C, 0x74);
u32 m58;
u32 t29 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m58 = t29;
f32 m59;
f32 m60;
f32 m61;
f32 m62;
if ((s32)m58 <= (s32)0x0u) {
u64 v33 = At<u64>(loc2C, 0x74);  // cold
u64 v34 = At<u64>((void*)v33, 0x0);  // cold
u64 v35 = At<u64>((void*)v34, 0x8);  // cold
Floats4f r7 = ((Floats4f (*)(u64))v35)(v33);  // cold
m59 = r7.f0;  // cold
m60 = r7.f1;  // cold
m61 = r7.f2;  // cold
m62 = r7.f3;  // cold
} else {
m59 = JUNK_S(0);
m60 = JUNK_S(1);
m61 = JUNK_S(2);
m62 = JUNK_S(3);
}
At<void*>(loc2C, 0x6C) = (u8*)r5 + 0x10;
At<u64>(loc2C, 0x74) = r5;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m77 = v2;
m70 = m59;
m71 = m60;
m72 = m61;
m73 = m62;
}
u32 m81;
u32 t37 = __atomic_sub_fetch((u32*)((u8*)m77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m81 = t37;
if ((s32)m81 <= (s32)0x0u) {
m99 = m77;  // cold
goto tail0;  // cold
}
m82 = m70;
m83 = m71;
m84 = m72;
m85 = m73;
}
m102 = m82;
m103 = m83;
m104 = m84;
m105 = m85;
goto tail1;
tail0:;
{
u64 v36 = At<u64>((void*)m99, 0x0);
u64 v37 = At<u64>((void*)v36, 0x8);
Floats4f r8 = ((Floats4f (*)(u64))v37)(m99);
m102 = r8.f0;
m103 = r8.f1;
m104 = r8.f2;
m105 = r8.f3;
}
tail1:;
u64 v38 = At<u64>(G_71013BFAC4, 0);
u32 v39 = At<u32>(G_71013BFAC4, 0x8);
At<u32>(loc2C, 0x64) = v39;
u64 v40 = self->mUnk30;
At<u64>(loc2C, 0x5C) = v38;
u32 v41 = (u32)At<u8>((void*)v40, 0x22D);
f32 m112;
f32 m113;
f32 m114;
f32 m115;
f32 m116;
f32 m117;
f32 m118;
f32 m119;
if (v41 == 0) {
m112 = m102;
m113 = m103;
m114 = m104;
m115 = m105;
m116 = JUNK_S(4);
m117 = JUNK_S(5);
m118 = JUNK_S(6);
m119 = JUNK_S(7);
} else {
u64 v42 = self->mUnk148;
u64 v43 = At<u64>((void*)v42, 0x0);
u64 v44 = At<u64>((void*)v43, 0x18);
new ((loc2C + 0x14)) Result(((Result (*)(u64))v44)(v42));
f32 v45 = At<f32>(loc2C, 0x14);
f32 v46 = At<f32>(loc2C, 0x18);
f32 v47 = At<f32>(loc2C, 0x1C);
f32 v48 = At<f32>(loc2C, 0x20);
f32 t40 = __builtin_fabsf(v48);
f32 v49 = At<f32>(loc2C, 0x24);
f32 v50 = At<f32>(loc2C, 0x28);
f32 t41 = __builtin_fabsf(v46);
f32 t42 = __builtin_fabsf(v50);
f32 t43 = __builtin_fabsf(v45);
f32 t44 = __builtin_fabsf(v49);
f32 t45 = __builtin_fabsf(v47);
f32 t46 = t43 - t40;
f32 t47 = t41 - t44;
f32 t48 = t45 - t42;
f32 t49 = (t46 >= 0.0f) ? t43 : t40;
f32 t50 = (t47 >= 0.0f) ? t41 : t44;
f32 v51 = At<f32>(G_71013BE8A8, 0);
u64 v52 = self->mUnk30;
f32 t51 = t49 * t49;
f32 t52 = (t48 >= 0.0f) ? t45 : t42;
f32 t53 = t50 * t50;
f32 v53 = At<f32>((void*)v52, 0x200);
f32 t54 = t52 * t52;
f32 t55 = v53 * v51;
f32 t56 = t51 + t53;
f32 t57 = t53 + t54;
f32 t58 = t51 + t54;
f32 t59 = t55 * t57;
f32 t60 = t55 * t58;
At<f32>(loc2C, 0x5C) = t59;
At<f32>(loc2C, 0x60) = t60;
f32 t61 = t55 * t56;
At<f32>(loc2C, 0x64) = t61;
m112 = t61;
m113 = t59;
m114 = t57;
m115 = t55;
m116 = t56;
m117 = t42;
m118 = t48;
m119 = t47;
}
At<u64>(loc2C, 0x50) = 0x0;
u32 v54 = At<u32>(G_71013CB294, 0);
At<u64>(loc2C, 0x34) = 0x0;
At<u64>(loc2C, 0x3C) = v2;
At<u32>(loc2C, 0x44) = v54;
At<u32>(loc2C, 0x48) = v54;
At<u32>(loc2C, 0x4C) = v54;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v55 = self->mUnk30;
u32 v56 = (u32)At<u8>((void*)v55, 0x224);
u64 m344;
f32 m353;
f32 m354;
f32 m355;
void* m347;
void* m358;
f32 m330;
f32 m331;
f32 m332;
void* m335;
if (v56 != 0) {
u32 v57 = At<u32>((void*)v55, 0x124);  // cold
At<u32>(loc2C, 0x54) = v57;  // cold
u32 v58 = At<u32>((void*)v55, 0x120);  // cold
u32 v59 = At<u32>(G_71013CB294, 0);  // cold
u32 v60 = At<u32>((void*)v55, 0x13C);  // cold
u32 v61 = At<u32>((void*)v55, 0x128);  // cold
At<u32>(loc2C, 0x44) = v59;  // cold
At<u32>(loc2C, 0x48) = v61;  // cold
At<u32>(loc2C, 0x4C) = v60;  // cold
At<u32>(loc2C, 0x50) = v58;  // cold
u64 v62 = At<u64>((void*)v55, 0x160);  // cold
u64 m137;  // cold
u64 m134;  // cold
f32 m139;  // cold
f32 m140;  // cold
f32 m141;  // cold
f32 m142;  // cold
if (v62 == 0) {  // cold
u64 r10 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // cold
At<u32>((void*)r10, 0x8) = 0x1;  // cold
At<void*>((void*)r10, 0x0) = G_710179F8C0;  // cold
At<void*>((void*)r10, 0x10) = G_710179FB90;  // cold
At<void*>(loc2C, 0x4) = (u8*)r10 + 0x10;  // cold
At<u64>(loc2C, 0xC) = r10;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
u32 m129;  // cold
u32 t71 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m129 = t71;  // cold
if (!((s32)m129 > (s32)0x0u)) {  // cold
u64 v63 = At<u64>((void*)v2, 0x0);  // cold
m137 = v63;  // cold
m134 = v2;  // cold
goto tail3;  // cold
}
} else {
u64 v64 = At<u64>((void*)v62, 0x0);  // cold
u64 v65 = At<u64>((void*)v64, 0x28);  // cold
new ((loc2C + 0x14)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v65)(v62, (u8*)v55 + 0x160, m112, m113, m114, m115, m116, m117, m118, m119));  // cold
u64 v66 = At<u64>(loc2C, 0x1C);  // cold
u64 v67 = At<u64>(loc20, 0x0);  // cold
u64 v68 = At<u64>((void*)v66, 0x0);  // cold
u64 v69 = At<u64>((void*)v68, 0x18);  // cold
new ((loc2C + 0x4)) Result(((Result (*)(u64, u64, void*))v69)(v66, v67, self));  // cold
u32 v70 = (u32)At<u8>(loc2C, 0x14);  // cold
if (!(v70 == 0)) {  // cold
u64 v71 = At<u64>(loc2C, 0x1C);  // cold
if (!(v71 == 0)) {  // cold
u64 v72 = At<u64>((void*)v71, 0x0);  // cold
m137 = v72;  // cold
m134 = v71;  // cold
goto tail3;  // cold
}
}
}
m139 = JUNK_S(0);  // cold
m140 = JUNK_S(1);  // cold
m141 = JUNK_S(2);  // cold
m142 = JUNK_S(3);  // cold
goto tail4;  // cold
tail3:;
{
u64 v73 = At<u64>((void*)m137, 0x8);  // cold
Floats4f r13 = ((Floats4f (*)(u64))v73)(m134);  // cold
m139 = r13.f0;  // cold
m140 = r13.f1;  // cold
m141 = r13.f2;  // cold
m142 = r13.f3;  // cold
}
tail4:;
u64 v74 = self->mUnk2F8;  // cold
u64 v75 = At<u64>(loc2C, 0x4);  // cold
f32 m159;  // cold
f32 m160;  // cold
f32 m161;  // cold
f32 m162;  // cold
if (v74 != v75) {  // cold
u64 v76 = self->mUnk300;  // cold
u32 m148;  // cold
u32 t75 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m148 = t75;  // cold
f32 m149;  // cold
f32 m150;  // cold
f32 m151;  // cold
f32 m152;  // cold
if ((s32)m148 <= (s32)0x0u) {  // cold
u64 v77 = self->mUnk300;  // cold
u64 v78 = At<u64>((void*)v77, 0x0);  // cold
u64 v79 = At<u64>((void*)v78, 0x8);  // cold
Floats4f r14 = ((Floats4f (*)(u64))v79)(v77);  // cold
m149 = r14.f0;  // cold
m150 = r14.f1;  // cold
m151 = r14.f2;  // cold
m152 = r14.f3;  // cold
} else {
m149 = m139;  // cold
m150 = m140;  // cold
m151 = m141;  // cold
m152 = m142;  // cold
}
u64 v80 = At<u64>(loc2C, 0x4);  // cold
u64 v81 = At<u64>(loc2C, 0xC);  // cold
self->mUnk2F8 = v80;  // cold
self->mUnk300 = v81;  // cold
At<u64>(loc2C, 0x4) = 0x0;  // cold
At<u64>(loc2C, 0xC) = v2;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m159 = m149;  // cold
m160 = m150;  // cold
m161 = m151;  // cold
m162 = m152;  // cold
} else {
m159 = m139;  // cold
m160 = m140;  // cold
m161 = m141;  // cold
m162 = m142;  // cold
}
u64 v82 = At<u64>(loc2C, 0xC);  // cold
u32 m168;  // cold
u32 t83 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m168 = t83;  // cold
f32 m169;  // cold
f32 m170;  // cold
f32 m171;  // cold
f32 m172;  // cold
if ((s32)m168 <= (s32)0x0u) {  // cold
u64 v83 = At<u64>(loc2C, 0xC);  // cold
u64 v84 = At<u64>((void*)v83, 0x0);  // cold
u64 v85 = At<u64>((void*)v84, 0x8);  // cold
Floats4f r15 = ((Floats4f (*)(u64))v85)(v83);  // cold
m169 = r15.f0;  // cold
m170 = r15.f1;  // cold
m171 = r15.f2;  // cold
m172 = r15.f3;  // cold
} else {
m169 = m159;  // cold
m170 = m160;  // cold
m171 = m161;  // cold
m172 = m162;  // cold
}
u64 v86 = self->mUnk30;  // cold
u64 v87 = At<u64>((void*)v86, 0x150);  // cold
u64 m188;  // cold
u64 m185;  // cold
f32 m191;  // cold
f32 m192;  // cold
f32 m193;  // cold
if (v87 == 0) {  // cold
u64 r16 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // cold
At<u32>((void*)r16, 0x8) = 0x1;  // cold
At<void*>((void*)r16, 0x0) = G_710179F8C0;  // cold
At<void*>((void*)r16, 0x10) = G_710179FB90;  // cold
At<void*>(loc2C, 0x4) = (u8*)r16 + 0x10;  // cold
At<u64>(loc2C, 0xC) = r16;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
u32 m180;  // cold
u32 t91 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m180 = t91;  // cold
if (!((s32)m180 > (s32)0x0u)) {  // cold
u64 v88 = At<u64>((void*)v2, 0x0);  // cold
m188 = v88;  // cold
m185 = v2;  // cold
goto tail5;  // cold
}
} else {
u64 v89 = At<u64>((void*)v87, 0x0);  // cold
u64 v90 = At<u64>((void*)v89, 0x28);  // cold
new ((loc2C + 0x14)) Result(((Result (*)(u64, void*))v90)(v87, (u8*)v86 + 0x150));  // cold
u64 v91 = At<u64>(loc2C, 0x1C);  // cold
u64 v92 = At<u64>(loc20, 0x0);  // cold
u64 v93 = At<u64>((void*)v91, 0x0);  // cold
u64 v94 = At<u64>((void*)v93, 0x18);  // cold
new ((loc2C + 0x4)) Result(((Result (*)(u64, u64, void*))v94)(v91, v92, self));  // cold
u32 v95 = (u32)At<u8>(loc2C, 0x14);  // cold
if (!(v95 == 0)) {  // cold
u64 v96 = At<u64>(loc2C, 0x1C);  // cold
if (!(v96 == 0)) {  // cold
u64 v97 = At<u64>((void*)v96, 0x0);  // cold
m188 = v97;  // cold
m185 = v96;  // cold
goto tail5;  // cold
}
}
}
m191 = JUNK_S(1);  // cold
m192 = JUNK_S(2);  // cold
m193 = JUNK_S(3);  // cold
goto tail6;  // cold
tail5:;
{
u64 v98 = At<u64>((void*)m188, 0x8);  // cold
Floats4f r19 = ((Floats4f (*)(u64))v98)(m185);  // cold
m191 = r19.f1;  // cold
m192 = r19.f2;  // cold
m193 = r19.f3;  // cold
}
tail6:;
u64 v99 = At<u64>(loc2C, 0x34);  // cold
u64 v100 = At<u64>(loc2C, 0x4);  // cold
f32 m211;  // cold
f32 m212;  // cold
f32 m213;  // cold
if (v99 != v100) {  // cold
u64 v101 = At<u64>(loc2C, 0x3C);  // cold
u32 m199;  // cold
u32 t95 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m199 = t95;  // cold
f32 m201;  // cold
f32 m202;  // cold
f32 m203;  // cold
if ((s32)m199 <= (s32)0x0u) {  // cold
u64 v102 = At<u64>(loc2C, 0x3C);  // cold
u64 v103 = At<u64>((void*)v102, 0x0);  // cold
u64 v104 = At<u64>((void*)v103, 0x8);  // cold
Floats4f r20 = ((Floats4f (*)(u64))v104)(v102);  // cold
m201 = r20.f1;  // cold
m202 = r20.f2;  // cold
m203 = r20.f3;  // cold
} else {
m201 = m191;  // cold
m202 = m192;  // cold
m203 = m193;  // cold
}
u64 v105 = At<u64>(loc2C, 0x4);  // cold
u64 v106 = At<u64>(loc2C, 0xC);  // cold
At<u64>(loc2C, 0x4) = 0x0;  // cold
At<u64>(loc2C, 0xC) = v2;  // cold
At<u64>(loc2C, 0x34) = v105;  // cold
At<u64>(loc2C, 0x3C) = v106;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m211 = m201;  // cold
m212 = m202;  // cold
m213 = m203;  // cold
} else {
m211 = m191;  // cold
m212 = m192;  // cold
m213 = m193;  // cold
}
u64 v107 = At<u64>(loc2C, 0xC);  // cold
u32 m219;  // cold
u32 t103 = __atomic_sub_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m219 = t103;  // cold
if (!((s32)m219 > (s32)0x0u)) {  // cold
u64 v108 = At<u64>(loc2C, 0xC);  // cold
m344 = v108;  // cold
m347 = a3;  // cold
goto tail2;  // cold
}
m330 = m211;  // cold
m331 = m212;  // cold
m332 = m213;  // cold
m335 = a3;  // cold
} else {
u32 v109 = (u32)At<u8>((void*)v55, 0x118);
u64 m240;
void* m267;
u64 m254;
void* m257;
void* m256;
void* m258;
u32 m252;
u32 m266;
void* m251;
void* m265;
if (!(v109 == 0)) {
u64 r21 = Fn_GetBoundValue(a3, (u8*)v55 + 0x38);
u32 v118 = (u32)At<u8>((void*)v55, 0x118);
m240 = r21;
m252 = v118;
m251 = a3;
goto tail7;
}
{
u32 v110 = (u32)At<u8>((void*)v55, 0x90);
if (v110 != 0) {
u64 v111 = At<u64>(a3, 0x10);
u64 v112 = (u64)(s32)At<u32>(a3, 0x8);
u64 t106 = (u64)(v111 + (u64)(s64)(s32)(u32)v112 * (u64)(s64)(s32)0x14u);
u64 m226;
if ((s32)(u32)v112 < (s32)0x1u) {
m226 = v111;
} else {
u64 t107 = (u64)&((f32*)(v112))[v112];
u32 v113 = At<u32>((void*)v55, 0x4C);
u64 t108 = (u64)(t107 << 2);
u64 t109 = (u64)(((unsigned __int128)(u64)t108 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t110 = (u64)(t109 >> 4);
u64 m220;
u64 l0 = v111;
u64 l1 = t110;
u64 l2 = 0x0;
for (;;) {
u64 t111 = (u64)(l1 >> 1);
u64 t112 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
u64 t113 = (u64)(l1 + t112);
u64 t114 = (u64)(l0 + t111 * 0x14ull);
u32 v114 = At<u32>((void*)t114, 0x0);
u64 t115 = (u64)((v114 < v113) ? t113 : t111);
u64 t116 = (u64)((v114 < v113) ? (u64)((u64)t114 + 0x14) : l0);
if ((s64)t115 > (s64)0x0ull) {
u64 nl0 = t116;
u64 nl1 = t115;
u64 nl2 = t111;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
m220 = t116;
break;
}
}
m226 = m220;
}
u64 m239;
if (t106 == m226) {
goto tail8;
}
{
u32 v115 = At<u32>((void*)v55, 0x4C);
u32 v116 = At<u32>((void*)m226, 0x0);
if (!(v115 >= v116)) {
goto tail8;
}
u64 v117 = At<u64>(a3, 0x20);
u64 t117 = (u64)(m226 - v111);
u64 t118 = (u64)(v117 + t117);
m239 = t118;
goto tail9;
}
tail8:;
{
m239 = 0x0;
}
tail9:;
u64 t119 = (u64)((m239 == 0x0ull) ? (u64)(u64)G_71013CF508 : m239);
m240 = t119;
m252 = 0x0;
m251 = a3;
goto tail7;
}
m267 = (u8*)v55 + 0x68;
m254 = (u64)(u64)G_71013CB294;
m257 = (u8*)v55 + 0x60;
m256 = (u8*)v55 + 0x7C;
m258 = (u8*)v55 + 0x64;
m266 = v110;
m265 = a3;
goto tail10;
}
tail7:;
{
m267 = (u8*)m240 + 0x4;
m254 = m240;
m257 = (u8*)m240 + 0xC;
m256 = (u8*)m240 + 0x8;
m258 = (u8*)m240 + 0x10;
m266 = m252;
m265 = m251;
}
tail10:;
u32 v119 = At<u32>((void*)m267, 0x0);
u32 v120 = At<u32>((void*)m254, 0x0);
At<u32>(loc2C, 0x44) = v120;
At<u32>(loc2C, 0x48) = v119;
u32 v121 = At<u32>((void*)m257, 0x0);
u32 v122 = At<u32>((void*)m256, 0x0);
u32 v123 = At<u32>((void*)m258, 0x0);
At<u32>(loc2C, 0x4C) = v122;
At<u32>(loc2C, 0x50) = v121;
At<u32>(loc2C, 0x54) = v123;
if (m266 == 0) {
u64 v124 = At<u64>(loc20, 0x0);  // cold
new ((loc2C + 0x14)) Result(Fn_71003B8780(v124, m265, (u8*)v55 + 0x98, self));  // cold
} else {
u64 r23 = Fn_Get363454(m265, (u8*)v55 + 0x38);
u64 r24 = Fn_Get363370(m265, (u8*)v55 + 0x38);
u64 v125 = At<u64>((void*)r23, 0x0);
u64 v126 = At<u64>((void*)r23, 0x8);
At<u64>(loc2C, 0x14) = v125;
At<u64>(loc2C, 0x1C) = v126;
__atomic_add_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v127 = At<u64>((void*)r24, 0x0);
At<u64>(loc2C, 0x24) = v127;
u64 v128 = At<u64>((void*)r24, 0x8);
At<u64>(loc2C, 0x2C) = v128;
__atomic_add_fetch((u32*)((u8*)v128 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v129 = self->mUnk2F8;
u64 v130 = At<u64>(loc2C, 0x14);
f32 m290;
f32 m291;
f32 m292;
if (v129 != v130) {
u64 v131 = self->mUnk300;  // cold
u32 m278;  // cold
u32 t129 = __atomic_sub_fetch((u32*)((u8*)v131 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m278 = t129;  // cold
f32 m280;  // cold
f32 m281;  // cold
f32 m282;  // cold
if ((s32)m278 <= (s32)0x0u) {  // cold
u64 v132 = self->mUnk300;  // cold
u64 v133 = At<u64>((void*)v132, 0x0);  // cold
u64 v134 = At<u64>((void*)v133, 0x8);  // cold
Floats4f r25 = ((Floats4f (*)(u64))v134)(v132);  // cold
m280 = r25.f1;  // cold
m281 = r25.f2;  // cold
m282 = r25.f3;  // cold
} else {
m280 = JUNK_S(1);  // cold
m281 = JUNK_S(2);  // cold
m282 = JUNK_S(3);  // cold
}
u64 v135 = At<u64>(loc2C, 0x14);  // cold
u64 v136 = At<u64>(loc2C, 0x1C);  // cold
self->mUnk2F8 = v135;  // cold
self->mUnk300 = v136;  // cold
__atomic_add_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m290 = m280;  // cold
m291 = m281;  // cold
m292 = m282;  // cold
} else {
m290 = JUNK_S(1);
m291 = JUNK_S(2);
m292 = JUNK_S(3);
}
u64 v137 = At<u64>(loc2C, 0x34);
u64 v138 = At<u64>(loc2C, 0x24);
f32 m310;
f32 m311;
f32 m312;
if (v137 != v138) {
u64 v139 = At<u64>(loc2C, 0x3C);  // cold
u32 m298;  // cold
u32 t137 = __atomic_sub_fetch((u32*)((u8*)v139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m298 = t137;  // cold
f32 m300;  // cold
f32 m301;  // cold
f32 m302;  // cold
if ((s32)m298 <= (s32)0x0u) {  // cold
u64 v140 = At<u64>(loc2C, 0x3C);  // cold
u64 v141 = At<u64>((void*)v140, 0x0);  // cold
u64 v142 = At<u64>((void*)v141, 0x8);  // cold
Floats4f r26 = ((Floats4f (*)(u64))v142)(v140);  // cold
m300 = r26.f1;  // cold
m301 = r26.f2;  // cold
m302 = r26.f3;  // cold
} else {
m300 = m290;  // cold
m301 = m291;  // cold
m302 = m292;  // cold
}
u64 v143 = At<u64>(loc2C, 0x24);  // cold
u64 v144 = At<u64>(loc2C, 0x2C);  // cold
At<u64>(loc2C, 0x34) = v143;  // cold
At<u64>(loc2C, 0x3C) = v144;  // cold
__atomic_add_fetch((u32*)((u8*)v144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m310 = m300;  // cold
m311 = m301;  // cold
m312 = m302;  // cold
} else {
m310 = m290;
m311 = m291;
m312 = m292;
}
u64 v145 = At<u64>(loc2C, 0x2C);
u32 m318;
u32 t145 = __atomic_sub_fetch((u32*)((u8*)v145 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m318 = t145;
f32 m320;
f32 m321;
f32 m322;
if ((s32)m318 <= (s32)0x0u) {
u64 v146 = At<u64>(loc2C, 0x2C);  // cold
u64 v147 = At<u64>((void*)v146, 0x0);  // cold
u64 v148 = At<u64>((void*)v147, 0x8);  // cold
Floats4f r27 = ((Floats4f (*)(u64))v148)(v146);  // cold
m320 = r27.f1;  // cold
m321 = r27.f2;  // cold
m322 = r27.f3;  // cold
} else {
m320 = m310;
m321 = m311;
m322 = m312;
}
u64 v149 = At<u64>(loc2C, 0x1C);
u32 m328;
u32 t149 = __atomic_sub_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m328 = t149;
if ((s32)m328 <= (s32)0x0u) {
u64 v150 = At<u64>(loc2C, 0x1C);  // cold
m344 = v150;  // cold
m347 = m265;  // cold
goto tail2;  // cold
}
m330 = m320;
m331 = m321;
m332 = m322;
m335 = m265;
}
m353 = m330;
m354 = m331;
m355 = m332;
m358 = m335;
goto tail11;
tail2:;
{
u64 v151 = At<u64>((void*)m344, 0x0);
u64 v152 = At<u64>((void*)v151, 0x8);
Floats4f r28 = ((Floats4f (*)(u64))v152)(m344);
m353 = r28.f1;
m354 = r28.f2;
m355 = r28.f3;
m358 = m347;
}
tail11:;
u64 v153 = self->mUnk308;
void* m364;
u64 m363;
if (v153 == 0) {
u64 v154 = self->mUnk2F8;  // cold
m364 = (u8*)self + 0x2F8;  // cold
m363 = v154;  // cold
} else {
m364 = (u8*)self + 0x308;
m363 = v153;
}
u64 v155 = At<u64>((void*)m364, 0x8);
At<u64>(loc2C, 0x4) = m363;
At<u64>(loc2C, 0xC) = v155;
__atomic_add_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v156 = self->mUnk148;
u64 v157 = self->mUnk150;
__atomic_add_fetch((u32*)((u8*)v157 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v158 = self->mUnk20;
u64 v159 = self->mUnk30;
u64 v160 = At<u64>((void*)v4, 0x38);
u64 v161 = At<u64>(a1, 0x0);
u64 v162 = At<u64>((void*)v158, 0x90);
f32 v163 = At<f32>((void*)v159, 0x200);
u32 v164 = At<u32>((void*)v162, 0xC);
At<u32>(loc2C, 0x0) = v164;
At<u64>(loc2C, 0x14) = v156;
At<u64>(loc2C, 0x1C) = v157;
__atomic_add_fetch((u32*)((u8*)v157 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Pair2 p29 = Fn_710010E8D4(v161, (loc2C + 0x14), (loc2C + 0x44), G_71013BFA7C, (loc2C + 0x5C), v160, (u8*)self + 0x18, (loc2C + 0x0), (loc2C + 0x34), (loc2C + 0x4), (loc2C + 0x6C), 0x0, v163);
u64 r29 = p29.x;
u64 y29 = p29.y;
u64 v165 = At<u64>(loc2C, 0x1C);
u32 m372;
u32 t165 = __atomic_sub_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m372 = t165;
u64 m377;
u64 m378;
f32 m373;
f32 m374;
f32 m375;
f32 m376;
if ((s32)m372 <= (s32)0x0u) {
u64 v166 = At<u64>(loc2C, 0x1C);  // cold
u64 v167 = At<u64>((void*)v166, 0x0);  // cold
u64 v168 = At<u64>((void*)v167, 0x8);  // cold
Floats4f r30 = ((Floats4f (*)(u64))v168)(v166);  // cold
u64 xj30_0 = JUNK_X(0);  // cold
u64 xj30_1 = JUNK_X(1);  // cold
m377 = xj30_0;  // cold
m378 = xj30_1;  // cold
m373 = r30.f0;  // cold
m374 = r30.f1;  // cold
m375 = r30.f2;  // cold
m376 = r30.f3;  // cold
} else {
m377 = r29;
m378 = y29;
m373 = JUNK_S(0);
m374 = JUNK_S(1);
m375 = JUNK_S(2);
m376 = JUNK_S(3);
}
self->mUnk140 = (u32)r29;
u32 m382;
u32 t169 = __atomic_sub_fetch((u32*)((u8*)v157 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m382 = t169;
u64 m388;
u64 m389;
f32 m384;
f32 m385;
f32 m386;
f32 m387;
if ((s32)m382 <= (s32)0x0u) {
u64 v169 = At<u64>((void*)v157, 0x0);  // cold
u64 v170 = At<u64>((void*)v169, 0x8);  // cold
Floats4f r31 = ((Floats4f (*)(u64))v170)(v157);  // cold
u64 xj31_0 = JUNK_X(0);  // cold
u64 xj31_1 = JUNK_X(1);  // cold
m388 = xj31_0;  // cold
m389 = xj31_1;  // cold
m384 = r31.f0;  // cold
m385 = r31.f1;  // cold
m386 = r31.f2;  // cold
m387 = r31.f3;  // cold
} else {
m388 = m377;
m389 = m378;
m384 = m373;
m385 = m374;
m386 = m375;
m387 = m376;
}
u64 v171 = At<u64>(loc2C, 0xC);
u32 m394;
u32 t173 = __atomic_sub_fetch((u32*)((u8*)v171 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m394 = t173;
u64 m399;
u64 m400;
f32 m395;
f32 m396;
f32 m397;
f32 m398;
if ((s32)m394 <= (s32)0x0u) {
u64 v172 = At<u64>(loc2C, 0xC);  // cold
u64 v173 = At<u64>((void*)v172, 0x0);  // cold
u64 v174 = At<u64>((void*)v173, 0x8);  // cold
Floats4f r32 = ((Floats4f (*)(u64))v174)(v172);  // cold
u64 xj32_0 = JUNK_X(0);  // cold
u64 xj32_1 = JUNK_X(1);  // cold
m399 = xj32_0;  // cold
m400 = xj32_1;  // cold
m395 = r32.f0;  // cold
m396 = r32.f1;  // cold
m397 = r32.f2;  // cold
m398 = r32.f3;  // cold
} else {
m399 = m388;
m400 = m389;
m395 = m384;
m396 = m385;
m397 = m386;
m398 = m387;
}
u64 v175 = At<u64>(loc2C, 0x3C);
u32 m405;
u32 t177 = __atomic_sub_fetch((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m405 = t177;
u64 m410;
u64 m411;
f32 m406;
f32 m407;
f32 m408;
f32 m409;
if ((s32)m405 <= (s32)0x0u) {
u64 v176 = At<u64>(loc2C, 0x3C);  // cold
u64 v177 = At<u64>((void*)v176, 0x0);  // cold
u64 v178 = At<u64>((void*)v177, 0x8);  // cold
Floats4f r33 = ((Floats4f (*)(u64))v178)(v176);  // cold
u64 xj33_0 = JUNK_X(0);  // cold
u64 xj33_1 = JUNK_X(1);  // cold
m410 = xj33_0;  // cold
m411 = xj33_1;  // cold
m406 = r33.f0;  // cold
m407 = r33.f1;  // cold
m408 = r33.f2;  // cold
m409 = r33.f3;  // cold
} else {
m410 = m399;
m411 = m400;
m406 = m395;
m407 = m396;
m408 = m397;
m409 = m398;
}
u64 v179 = At<u64>(loc2C, 0x74);
u32 m416;
u32 t181 = __atomic_sub_fetch((u32*)((u8*)v179 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m416 = t181;
u64 m421;
u64 m422;
f32 m417;
f32 m418;
f32 m419;
f32 m420;
if ((s32)m416 <= (s32)0x0u) {
u64 v180 = At<u64>(loc2C, 0x74);  // cold
u64 v181 = At<u64>((void*)v180, 0x0);  // cold
u64 v182 = At<u64>((void*)v181, 0x8);  // cold
Floats4f r34 = ((Floats4f (*)(u64))v182)(v180);  // cold
u64 xj34_0 = JUNK_X(0);  // cold
u64 xj34_1 = JUNK_X(1);  // cold
m421 = xj34_0;  // cold
m422 = xj34_1;  // cold
m417 = r34.f0;  // cold
m418 = r34.f1;  // cold
m419 = r34.f2;  // cold
m420 = r34.f3;  // cold
} else {
m421 = m410;
m422 = m411;
m417 = m406;
m418 = m407;
m419 = m408;
m420 = m409;
}
m435 = a1;
m430 = m421;
m431 = m422;
m426 = m417;
m427 = m418;
m428 = m419;
m429 = m420;
m436 = (u32)r4;
m434 = m358;
}
u32 v183 = (u32)At<u8>(loc2C, 0x7C);
u64 m454;
u64 m455;
f32 m450;
f32 m451;
f32 m452;
f32 m453;
if (v183 == 0) {
m454 = m430;
m455 = m431;
m450 = m426;
m451 = m427;
m452 = m428;
m453 = m429;
} else {
u64 v184 = At<u64>(loc2C, 0x84);
u64 m445;
u64 m446;
f32 m441;
f32 m442;
f32 m443;
f32 m444;
if (v184 == 0) {
m445 = v184;
m446 = m431;
m441 = m426;
m442 = m427;
m443 = m428;
m444 = m429;
} else {
u64 v185 = At<u64>((void*)v184, 0x0);
u64 v186 = At<u64>((void*)v185, 0x8);
Floats4f r35 = ((Floats4f (*)(u64))v186)(v184);
u64 xj35_0 = JUNK_X(0);
u64 xj35_1 = JUNK_X(1);
m445 = xj35_0;
m446 = xj35_1;
m441 = r35.f0;
m442 = r35.f1;
m443 = r35.f2;
m444 = r35.f3;
}
m454 = m445;
m455 = m446;
m450 = m441;
m451 = m442;
m452 = m443;
m453 = m444;
}
m474 = m435;
m467 = m454;
m468 = m455;
m459 = m450;
m460 = m451;
m461 = m452;
m462 = m453;
m463 = JUNK_S(4);
m464 = JUNK_S(5);
m465 = JUNK_S(6);
m466 = JUNK_S(7);
m475 = m436;
m472 = m434;
}
u32 v187 = self->mUnk140;
if (!((u32)(v187 + 0x1u) == 0)) {
u64 v188 = At<u64>((void*)m474, 0x0);
u64 t184 = (u64)((u64)v187 & 0x7FFull);
u64 t185 = (u64)&((u64*)(v188))[t184];
u64 v189 = At<u64>((void*)t185, 0x10);
if (!(v189 == 0)) {
u32 v190 = At<u32>((void*)v189, 0x0);
if (!(v190 != v187)) {
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v191 = (u64)(s32)self->mUnk158;
u64 m543;
f32 m534;
f32 m535;
f32 m536;
f32 m537;
f32 m538;
f32 m539;
f32 m540;
f32 m541;
if ((u32)v191 == 0x6u) {
m543 = m468;
m534 = m459;
m535 = m460;
m536 = m461;
m537 = m462;
m538 = m463;
m539 = m464;
m540 = m465;
m541 = m466;
} else {
u64 t190 = (u64)((u64)(u64)self + (v191 << 4));
u64 m519;
f32 m510;
f32 m511;
f32 m512;
f32 m513;
f32 m514;
f32 m515;
f32 m516;
f32 m517;
if ((u32)v191 >= 0x7u) {
u64 t191 = (u64)(t190 + 0x160ull);  // cold
u64 m502;  // cold
f32 m497;  // cold
f32 m498;  // cold
f32 m499;  // cold
f32 m500;  // cold
u64 l3 = m467;  // cold
u64 l4 = (u64)((u64)self + 0x1C0);  // cold
for (;;) {  // cold
u64 v192 = At<u64>((void*)l4, 0x8);  // cold
u32 m487;  // cold
u32 t193 = __atomic_sub_fetch((u32*)((u8*)v192 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m487 = t193;  // cold
u64 m492;  // cold
u64 m493;  // cold
f32 m488;  // cold
f32 m489;  // cold
f32 m490;  // cold
f32 m491;  // cold
if ((s32)m487 > (s32)0x0u) {  // cold
m492 = l3;  // cold
m493 = JUNK_X(1);  // cold
m488 = JUNK_S(0);  // cold
m489 = JUNK_S(1);  // cold
m490 = JUNK_S(2);  // cold
m491 = JUNK_S(3);  // cold
} else {
u64 v193 = At<u64>((void*)l4, 0x8);  // cold
u64 v194 = At<u64>((void*)v193, 0x0);  // cold
u64 v195 = At<u64>((void*)v194, 0x8);  // cold
Floats4f r36 = ((Floats4f (*)(u64, u64))v195)(v193, JUNK_X(1));  // cold
u64 xj36_0 = JUNK_X(0);  // cold
u64 xj36_1 = JUNK_X(1);  // cold
m492 = xj36_0;  // cold
m493 = xj36_1;  // cold
m488 = r36.f0;  // cold
m489 = r36.f1;  // cold
m490 = r36.f2;  // cold
m491 = r36.f3;  // cold
}
if ((u64)((u64)l4 + 0x10) != t191) {  // cold
u64 nl3 = m492;  // cold
u64 nl4 = (u64)((u64)l4 + 0x10);  // cold
l3 = nl3;  // cold
l4 = nl4;  // cold
continue;
} else {
m502 = m493;  // cold
m497 = m488;  // cold
m498 = m489;  // cold
m499 = m490;  // cold
m500 = m491;  // cold
break;
}
}
m519 = m502;  // cold
m510 = m497;  // cold
m511 = m498;  // cold
m512 = m499;  // cold
m513 = m500;  // cold
m514 = JUNK_S(4);  // cold
m515 = JUNK_S(5);  // cold
m516 = JUNK_S(6);  // cold
m517 = JUNK_S(7);  // cold
} else {
u64 t196 = (u64)(t190 + 0x160ull);
u64 t197 = (u64)(0x6ull - v191);
u64 l5 = t196;
u64 l6 = 0x0;
for (;;) {
At<u64>((void*)l5, 0x0) = 0x0;
At<u64>((void*)l5, 0x8) = v2;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u64)((u64)l6 + 0x1) != t197) {
u64 nl5 = (u64)((u64)l5 + 0x10);
u64 nl6 = (u64)((u64)l6 + 0x1);
l5 = nl5;
l6 = nl6;
continue;
} else {
break;
}
}
m519 = m468;
m510 = m459;
m511 = m460;
m512 = m461;
m513 = m462;
m514 = m463;
m515 = m464;
m516 = m465;
m517 = m466;
}
self->mUnk158 = 0x6;
m543 = m519;
m534 = m510;
m535 = m511;
m536 = m512;
m537 = m513;
m538 = m514;
m539 = m515;
m540 = m516;
m541 = m517;
}
u32 m559;
u32 t203 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m559 = t203;
f32 m560;
f32 m561;
f32 m562;
f32 m563;
f32 m564;
f32 m565;
f32 m566;
f32 m567;
if ((s32)m559 > (s32)0x0u) {
m560 = m534;
m561 = m535;
m562 = m536;
m563 = m537;
m564 = m538;
m565 = m539;
m566 = m540;
m567 = m541;
} else {
u64 v196 = At<u64>((void*)v2, 0x0);
u64 v197 = At<u64>((void*)v196, 0x8);
Floats4f r37 = ((Floats4f (*)(u64, u64))v197)(v2, m543);
m560 = r37.f0;
m561 = r37.f1;
m562 = r37.f2;
m563 = r37.f3;
m564 = JUNK_S(4);
m565 = JUNK_S(5);
m566 = JUNK_S(6);
m567 = JUNK_S(7);
}
u64 v198 = self->mUnk30;
u32 v199 = (u32)At<u8>((void*)v198, 0x232);
u64 m727;
u64 m721;
f32 m729;
f32 m730;
f32 m731;
f32 m732;
f32 m704;
f32 m705;
f32 m706;
f32 m707;
if (v199 != 0) {
u32 v200 = (u32)At<u8>((void*)v198, 0x22C);  // cold
At<u64>(loc2C, 0x44) = 0x0;  // cold
At<u64>(loc2C, 0x4C) = v2;  // cold
u32 t206 = (u32)((v200 == 0x0u) ? 1 : 0);  // cold
At<u32>(loc2C, 0x6C) = t206;  // cold
At<u8>(loc2C, 0x4) = 0x1;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
At<u64>(loc2C, 0x7C) = 0x0;  // cold
At<u64>(loc2C, 0x84) = v2;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
u64 v201 = self->mUnk30;  // cold
At<u32>(loc2C, 0x34) = 0x0;  // cold
new ((loc2C + 0x14)) Result(Fn_710055D330((loc2C + 0x44), (loc2C + 0x7C), (loc2C + 0x34), (loc2C + 0x6C), (u8*)v201 + 0x22B, (loc2C + 0x4), (u8*)v201 + 0x225));  // cold
u64 v202 = At<u64>(self, 0x160);  // cold
u64 v203 = At<u64>(loc2C, 0x14);  // cold
f32 m598;  // cold
f32 m599;  // cold
f32 m600;  // cold
f32 m601;  // cold
if (v202 == v203) {  // cold
m598 = JUNK_S(0);  // cold
m599 = JUNK_S(1);  // cold
m600 = JUNK_S(2);  // cold
m601 = JUNK_S(3);  // cold
} else {
u64 v204 = self->mUnk168;  // cold
u32 m587;  // cold
u32 t216 = __atomic_sub_fetch((u32*)((u8*)v204 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m587 = t216;  // cold
f32 m588;  // cold
f32 m589;  // cold
f32 m590;  // cold
f32 m591;  // cold
if ((s32)m587 > (s32)0x0u) {  // cold
m588 = JUNK_S(0);  // cold
m589 = JUNK_S(1);  // cold
m590 = JUNK_S(2);  // cold
m591 = JUNK_S(3);  // cold
} else {
u64 v205 = self->mUnk168;  // cold
u64 v206 = At<u64>((void*)v205, 0x0);  // cold
u64 v207 = At<u64>((void*)v206, 0x8);  // cold
Floats4f r39 = ((Floats4f (*)(u64))v207)(v205);  // cold
m588 = r39.f0;  // cold
m589 = r39.f1;  // cold
m590 = r39.f2;  // cold
m591 = r39.f3;  // cold
}
u64 v208 = At<u64>(loc2C, 0x14);  // cold
u64 v209 = At<u64>(loc2C, 0x1C);  // cold
At<u64>(loc2C, 0x14) = 0x0;  // cold
At<u64>(loc2C, 0x1C) = v2;  // cold
At<u64>(self, 0x160) = v208;  // cold
self->mUnk168 = v209;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m598 = m588;  // cold
m599 = m589;  // cold
m600 = m590;  // cold
m601 = m591;  // cold
}
u64 v210 = At<u64>(loc2C, 0x1C);  // cold
u32 m607;  // cold
u32 t224 = __atomic_sub_fetch((u32*)((u8*)v210 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m607 = t224;  // cold
f32 m608;  // cold
f32 m609;  // cold
f32 m610;  // cold
f32 m611;  // cold
if ((s32)m607 <= (s32)0x0u) {  // cold
u64 v211 = At<u64>(loc2C, 0x1C);  // cold
u64 v212 = At<u64>((void*)v211, 0x0);  // cold
u64 v213 = At<u64>((void*)v212, 0x8);  // cold
Floats4f r40 = ((Floats4f (*)(u64))v213)(v211);  // cold
m608 = r40.f0;  // cold
m609 = r40.f1;  // cold
m610 = r40.f2;  // cold
m611 = r40.f3;  // cold
} else {
m608 = m598;  // cold
m609 = m599;  // cold
m610 = m600;  // cold
m611 = m601;  // cold
}
u64 v214 = At<u64>(loc2C, 0x84);  // cold
u32 m617;  // cold
u32 t228 = __atomic_sub_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m617 = t228;  // cold
f32 m618;  // cold
f32 m619;  // cold
f32 m620;  // cold
f32 m621;  // cold
if ((s32)m617 <= (s32)0x0u) {  // cold
u64 v215 = At<u64>(loc2C, 0x84);  // cold
u64 v216 = At<u64>((void*)v215, 0x0);  // cold
u64 v217 = At<u64>((void*)v216, 0x8);  // cold
Floats4f r41 = ((Floats4f (*)(u64))v217)(v215);  // cold
m618 = r41.f0;  // cold
m619 = r41.f1;  // cold
m620 = r41.f2;  // cold
m621 = r41.f3;  // cold
} else {
m618 = m608;  // cold
m619 = m609;  // cold
m620 = m610;  // cold
m621 = m611;  // cold
}
u64 v218 = At<u64>(loc2C, 0x4C);  // cold
u32 m627;  // cold
u32 t232 = __atomic_sub_fetch((u32*)((u8*)v218 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m627 = t232;  // cold
if (!((s32)m627 > (s32)0x0u)) {  // cold
u64 v219 = At<u64>(loc2C, 0x4C);  // cold
u64 v220 = At<u64>((void*)v219, 0x0);  // cold
m727 = v220;  // cold
m721 = v219;  // cold
goto tail12;  // cold
}
m704 = m618;  // cold
m705 = m619;  // cold
m706 = m620;  // cold
m707 = m621;  // cold
} else {
u32 t235 = (u32)(m475 - 0x7u);
u32 m703;
u64 m701;
f32 m691;
f32 m692;
f32 m693;
f32 m694;
if (t235 <= 0x1u) {
u32 v221 = (u32)At<u8>((void*)v198, 0x20);  // cold
f32 m628;  // cold
f32 m629;  // cold
f32 m630;  // cold
if (v221 != 0) {  // cold
f32 v222 = At<f32>((void*)v198, 0x1C);  // cold
f32 v223 = At<f32>(G_71013BEF24, 0);  // cold
f32 t236 = v222 * v223;  // cold
m628 = v222;  // cold
m629 = v223;  // cold
m630 = t236;  // cold
} else {
m628 = m560;  // cold
m629 = m561;  // cold
m630 = 0.0f;  // cold
}
u64 r42 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);  // cold
At<u32>((void*)r42, 0x8) = 0x1;  // cold
At<void*>((void*)r42, 0x0) = G_71017D4AF0;  // cold
f32 v224 = At<f32>((void*)v198, 0x18);  // cold
u64 v225 = At<u64>((void*)v198, 0x8);  // cold
u64 v226 = At<u64>((void*)v198, 0x10);  // cold
At<void*>((void*)r42, 0x10) = G_71017D4BA0;  // cold
At<u64>((void*)r42, 0x18) = v225;  // cold
At<u64>((void*)r42, 0x20) = v226;  // cold
At<f32>((void*)r42, 0x28) = v224;  // cold
f32 m632;  // cold
f32 m633;  // cold
f32 m634;  // cold
f32 m635;  // cold
if (v221 != 0) {  // cold
Floats4f r43 = Fn_710058B980();  // cold
m632 = r43.f0;  // cold
m633 = r43.f1;  // cold
m634 = r43.f2;  // cold
m635 = r43.f3;  // cold
} else {
m632 = 1.0f;  // cold
m633 = JUNK_S(1);  // cold
m634 = JUNK_S(2);  // cold
m635 = JUNK_S(3);  // cold
}
At<f32>((void*)r42, 0x2C) = m632;  // cold
u64 v227 = At<u64>(self, 0x160);  // cold
u64 m661;  // cold
f32 m654;  // cold
f32 m655;  // cold
f32 m656;  // cold
f32 m657;  // cold
if (v227 == (u64)((u64)r42 + 0x10)) {  // cold
m661 = r42;  // cold
m654 = m632;  // cold
m655 = m633;  // cold
m656 = m634;  // cold
m657 = m635;  // cold
} else {
u64 v228 = self->mUnk168;  // cold
u32 m642;  // cold
u32 t238 = __atomic_sub_fetch((u32*)((u8*)v228 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m642 = t238;  // cold
f32 m643;  // cold
f32 m644;  // cold
f32 m645;  // cold
f32 m646;  // cold
if ((s32)m642 > (s32)0x0u) {  // cold
m643 = m632;  // cold
m644 = m633;  // cold
m645 = m634;  // cold
m646 = m635;  // cold
} else {
u64 v229 = self->mUnk168;  // cold
u64 v230 = At<u64>((void*)v229, 0x0);  // cold
u64 v231 = At<u64>((void*)v230, 0x8);  // cold
Floats4f r44 = ((Floats4f (*)(u64, f32))v231)(v229, m632);  // cold
m643 = r44.f0;  // cold
m644 = r44.f1;  // cold
m645 = r44.f2;  // cold
m646 = r44.f3;  // cold
}
At<void*>(self, 0x160) = (u8*)r42 + 0x10;  // cold
self->mUnk168 = r42;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m661 = v2;  // cold
m654 = m643;  // cold
m655 = m644;  // cold
m656 = m645;  // cold
m657 = m646;  // cold
}
u32 m665;  // cold
u32 t246 = __atomic_sub_fetch((u32*)((u8*)m661 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m665 = t246;  // cold
m703 = m665;  // cold
m701 = m661;  // cold
m691 = m654;  // cold
m692 = m655;  // cold
m693 = m656;  // cold
m694 = m657;  // cold
} else {
u64 r45 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u32>((void*)r45, 0x8) = 0x1;
At<void*>((void*)r45, 0x0) = G_71017D4B20;
u64 v232 = At<u64>((void*)v198, 0x8);
f32 v233 = At<f32>((void*)v198, 0x10);
f32 v234 = At<f32>((void*)v198, 0x14);
At<void*>((void*)r45, 0x10) = G_71017D4BE0;
At<u64>((void*)r45, 0x18) = v232;
At<f32>((void*)r45, 0x20) = v233;
At<f32>((void*)r45, 0x24) = v234;
u64 v235 = At<u64>(self, 0x160);
u64 m686;
f32 m679;
f32 m680;
f32 m681;
f32 m682;
if (v235 == (u64)((u64)r45 + 0x10)) {
m686 = r45;
m679 = v233;
m680 = v234;
m681 = JUNK_S(2);
m682 = JUNK_S(3);
} else {
u64 v236 = self->mUnk168;
u32 m667;
u32 t250 = __atomic_sub_fetch((u32*)((u8*)v236 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m667 = t250;
f32 m668;
f32 m669;
f32 m670;
f32 m671;
if ((s32)m667 > (s32)0x0u) {
m668 = v233;
m669 = v234;
m670 = JUNK_S(2);
m671 = JUNK_S(3);
} else {
u64 v237 = self->mUnk168;
u64 v238 = At<u64>((void*)v237, 0x0);
u64 v239 = At<u64>((void*)v238, 0x8);
Floats4f r46 = ((Floats4f (*)(u64, f32, f32))v239)(v237, v233, v234);
m668 = r46.f0;
m669 = r46.f1;
m670 = r46.f2;
m671 = r46.f3;
}
At<void*>(self, 0x160) = (u8*)r45 + 0x10;
self->mUnk168 = r45;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m686 = v2;
m679 = m668;
m680 = m669;
m681 = m670;
m682 = m671;
}
u32 m690;
u32 t258 = __atomic_sub_fetch((u32*)((u8*)m686 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m690 = t258;
m703 = m690;
m701 = m686;
m691 = m679;
m692 = m680;
m693 = m681;
m694 = m682;
}
if ((s32)m703 <= (s32)0x0u) {
u64 v240 = At<u64>((void*)m701, 0x0);  // cold
m727 = v240;  // cold
m721 = m701;  // cold
goto tail12;  // cold
}
m704 = m691;
m705 = m692;
m706 = m693;
m707 = m694;
}
m729 = m704;
m730 = m705;
m731 = m706;
m732 = m707;
goto tail13;
tail12:;
{
u64 v241 = At<u64>((void*)m727, 0x8);
Floats4f r47 = ((Floats4f (*)(u64, f32, f32))v241)(m721, JUNK_S(0), JUNK_S(1));
m729 = r47.f0;
m730 = r47.f1;
m731 = r47.f2;
m732 = r47.f3;
}
tail13:;
u64 v242 = self->mUnk30;
u32 v243 = (u32)At<u8>((void*)v242, 0x22C);
u32 t261 = (u32)((v243 == 0x0u) ? 1 : 0);
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v244 = self->mUnk30;
u64 r48 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<u32>((void*)r48, 0x8) = 0x1;
At<void*>((void*)r48, 0x0) = G_71017CB9B0;
u32 v245 = (u32)At<u8>((void*)v244, 0x22B);
u32 v246 = (u32)At<u8>((void*)v244, 0x225);
At<void*>((void*)r48, 0x10) = G_71017CB9E0;
At<u64>((void*)r48, 0x18) = 0x0;
At<u64>((void*)r48, 0x20) = v2;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r48, 0x28) = 0x0;
At<u64>((void*)r48, 0x30) = v2;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u8>((void*)r48, 0x40) = (u8)v245;
At<u32>((void*)r48, 0x38) = 0x0;
At<u32>((void*)r48, 0x3C) = t261;
At<u8>((void*)r48, 0x41) = 0x1;
At<u8>((void*)r48, 0x42) = (u8)v246;
u64 v247 = At<u64>(self, 0x170);
u64 m773;
f32 m764;
f32 m765;
f32 m766;
f32 m767;
if (v247 == (u64)((u64)r48 + 0x10)) {
m773 = r48;
m764 = JUNK_S(0);
m765 = JUNK_S(1);
m766 = JUNK_S(2);
m767 = JUNK_S(3);
} else {
u64 v248 = self->mUnk178;
u32 m750;
u32 t279 = __atomic_sub_fetch((u32*)((u8*)v248 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m750 = t279;
f32 m751;
f32 m752;
f32 m753;
f32 m754;
if ((s32)m750 > (s32)0x0u) {
m751 = JUNK_S(0);
m752 = JUNK_S(1);
m753 = JUNK_S(2);
m754 = JUNK_S(3);
} else {
u64 v249 = self->mUnk178;
u64 v250 = At<u64>((void*)v249, 0x0);
u64 v251 = At<u64>((void*)v250, 0x8);
Floats4f r49 = ((Floats4f (*)(u64))v251)(v249);
m751 = r49.f0;
m752 = r49.f1;
m753 = r49.f2;
m754 = r49.f3;
}
At<void*>(self, 0x170) = (u8*)r48 + 0x10;
self->mUnk178 = r48;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m773 = v2;
m764 = m751;
m765 = m752;
m766 = m753;
m767 = m754;
}
u32 m777;
u32 t287 = __atomic_sub_fetch((u32*)((u8*)m773 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m777 = t287;
f32 m778;
f32 m779;
f32 m780;
f32 m781;
if ((s32)m777 <= (s32)0x0u) {
u64 v252 = At<u64>((void*)m773, 0x0);  // cold
u64 v253 = At<u64>((void*)v252, 0x8);  // cold
Floats4f r50 = ((Floats4f (*)(u64))v253)(m773);  // cold
m778 = r50.f0;  // cold
m779 = r50.f1;  // cold
m780 = r50.f2;  // cold
m781 = r50.f3;  // cold
} else {
m778 = m764;
m779 = m765;
m780 = m766;
m781 = m767;
}
u32 m790;
u32 t291 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m790 = t291;
f32 m791;
f32 m792;
f32 m793;
f32 m794;
if ((s32)m790 <= (s32)0x0u) {
u64 v254 = At<u64>((void*)v2, 0x0);  // cold
u64 v255 = At<u64>((void*)v254, 0x8);  // cold
Floats4f r51 = ((Floats4f (*)(u64))v255)(v2);  // cold
m791 = r51.f0;  // cold
m792 = r51.f1;  // cold
m793 = r51.f2;  // cold
m794 = r51.f3;  // cold
} else {
m791 = m778;
m792 = m779;
m793 = m780;
m794 = m781;
}
u32 m803;
u32 t295 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m803 = t295;
f32 m804;
f32 m805;
f32 m806;
f32 m807;
if ((s32)m803 <= (s32)0x0u) {
u64 v256 = At<u64>((void*)v2, 0x0);  // cold
u64 v257 = At<u64>((void*)v256, 0x8);  // cold
Floats4f r52 = ((Floats4f (*)(u64))v257)(v2);  // cold
m804 = r52.f0;  // cold
m805 = r52.f1;  // cold
m806 = r52.f2;  // cold
m807 = r52.f3;  // cold
} else {
m804 = m791;
m805 = m792;
m806 = m793;
m807 = m794;
}
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v258 = self->mUnk30;
u64 r53 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<void*>((void*)r53, 0x0) = G_71017CB9B0;
At<u32>((void*)r53, 0x8) = 0x1;
u32 v259 = (u32)At<u8>((void*)v258, 0x22B);
u32 v260 = (u32)At<u8>((void*)v258, 0x225);
At<u64>((void*)r53, 0x18) = 0x0;
At<u64>((void*)r53, 0x20) = v2;
At<void*>((void*)r53, 0x10) = G_71017CB9E0;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r53, 0x28) = 0x0;
At<u64>((void*)r53, 0x30) = v2;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u8>((void*)r53, 0x40) = (u8)v259;
At<u64>((void*)r53, 0x38) = 0x0;
At<u8>((void*)r53, 0x41) = 0x1;
At<u8>((void*)r53, 0x42) = (u8)v260;
u64 v261 = At<u64>(self, 0x180);
u64 m847;
f32 m838;
f32 m839;
f32 m840;
f32 m841;
if (v261 == (u64)((u64)r53 + 0x10)) {
m847 = r53;
m838 = JUNK_S(0);
m839 = JUNK_S(1);
m840 = JUNK_S(2);
m841 = JUNK_S(3);
} else {
u64 v262 = self->mUnk188;
u32 m824;
u32 t315 = __atomic_sub_fetch((u32*)((u8*)v262 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m824 = t315;
f32 m825;
f32 m826;
f32 m827;
f32 m828;
if ((s32)m824 > (s32)0x0u) {
m825 = JUNK_S(0);
m826 = JUNK_S(1);
m827 = JUNK_S(2);
m828 = JUNK_S(3);
} else {
u64 v263 = self->mUnk188;
u64 v264 = At<u64>((void*)v263, 0x0);
u64 v265 = At<u64>((void*)v264, 0x8);
Floats4f r54 = ((Floats4f (*)(u64))v265)(v263);
m825 = r54.f0;
m826 = r54.f1;
m827 = r54.f2;
m828 = r54.f3;
}
At<void*>(self, 0x180) = (u8*)r53 + 0x10;
self->mUnk188 = r53;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m847 = v2;
m838 = m825;
m839 = m826;
m840 = m827;
m841 = m828;
}
u32 m851;
u32 t323 = __atomic_sub_fetch((u32*)((u8*)m847 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m851 = t323;
f32 m852;
f32 m853;
f32 m854;
f32 m855;
if ((s32)m851 <= (s32)0x0u) {
u64 v266 = At<u64>((void*)m847, 0x0);  // cold
u64 v267 = At<u64>((void*)v266, 0x8);  // cold
Floats4f r55 = ((Floats4f (*)(u64))v267)(m847);  // cold
m852 = r55.f0;  // cold
m853 = r55.f1;  // cold
m854 = r55.f2;  // cold
m855 = r55.f3;  // cold
} else {
m852 = m838;
m853 = m839;
m854 = m840;
m855 = m841;
}
u32 m864;
u32 t327 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m864 = t327;
f32 m865;
f32 m866;
f32 m867;
f32 m868;
if ((s32)m864 <= (s32)0x0u) {
u64 v268 = At<u64>((void*)v2, 0x0);  // cold
u64 v269 = At<u64>((void*)v268, 0x8);  // cold
Floats4f r56 = ((Floats4f (*)(u64))v269)(v2);  // cold
m865 = r56.f0;  // cold
m866 = r56.f1;  // cold
m867 = r56.f2;  // cold
m868 = r56.f3;  // cold
} else {
m865 = m852;
m866 = m853;
m867 = m854;
m868 = m855;
}
u32 m877;
u32 t331 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m877 = t331;
f32 m878;
f32 m879;
f32 m880;
f32 m881;
if ((s32)m877 <= (s32)0x0u) {
u64 v270 = At<u64>((void*)v2, 0x0);  // cold
u64 v271 = At<u64>((void*)v270, 0x8);  // cold
Floats4f r57 = ((Floats4f (*)(u64))v271)(v2);  // cold
m878 = r57.f0;  // cold
m879 = r57.f1;  // cold
m880 = r57.f2;  // cold
m881 = r57.f3;  // cold
} else {
m878 = m865;
m879 = m866;
m880 = m867;
m881 = m868;
}
u64 v272 = self->mUnk30;
u32 v273 = (u32)At<u8>((void*)v272, 0x227);
u64 m960;
u64 m955;
f32 m962;
f32 m963;
f32 m964;
f32 m965;
f32 m941;
f32 m942;
f32 m943;
f32 m944;
if (v273 == 0) {
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
u64 v274 = self->mUnk2C8;  // cold
f32 m906;  // cold
f32 m907;  // cold
f32 m908;  // cold
f32 m909;  // cold
if (v274 != 0) {  // cold
u64 v275 = self->mUnk2D0;  // cold
u32 m892;  // cold
u32 t339 = __atomic_sub_fetch((u32*)((u8*)v275 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m892 = t339;  // cold
f32 m893;  // cold
f32 m894;  // cold
f32 m895;  // cold
f32 m896;  // cold
if ((s32)m892 <= (s32)0x0u) {  // cold
u64 v276 = self->mUnk2D0;  // cold
u64 v277 = At<u64>((void*)v276, 0x0);  // cold
u64 v278 = At<u64>((void*)v277, 0x8);  // cold
Floats4f r58 = ((Floats4f (*)(u64))v278)(v276);  // cold
m893 = r58.f0;  // cold
m894 = r58.f1;  // cold
m895 = r58.f2;  // cold
m896 = r58.f3;  // cold
} else {
m893 = m878;  // cold
m894 = m879;  // cold
m895 = m880;  // cold
m896 = m881;  // cold
}
self->mUnk2C8 = 0x0;  // cold
self->mUnk2D0 = v2;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m906 = m893;  // cold
m907 = m894;  // cold
m908 = m895;  // cold
m909 = m896;  // cold
} else {
m906 = m878;  // cold
m907 = m879;  // cold
m908 = m880;  // cold
m909 = m881;  // cold
}
u32 m918;  // cold
u32 t347 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m918 = t347;  // cold
if (!((s32)m918 > (s32)0x0u)) {  // cold
u64 v279 = At<u64>((void*)v2, 0x0);  // cold
m960 = v279;  // cold
m955 = v2;  // cold
goto tail14;  // cold
}
m941 = m906;  // cold
m942 = m907;  // cold
m943 = m908;  // cold
m944 = m909;  // cold
} else {
u64 v280 = At<u64>(loc20, 0x0);
new ((loc2C + 0x14)) Result(Fn_710055D100(v280, m472, (u8*)v272 + 0x1A0, self));
u64 v281 = self->mUnk2C8;
u64 v282 = At<u64>(loc2C, 0x14);
f32 m931;
f32 m932;
f32 m933;
f32 m934;
if (v281 != v282) {
u64 v283 = self->mUnk2D0;  // cold
u32 m920;  // cold
u32 t351 = __atomic_sub_fetch((u32*)((u8*)v283 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m920 = t351;  // cold
f32 m921;  // cold
f32 m922;  // cold
f32 m923;  // cold
f32 m924;  // cold
if ((s32)m920 <= (s32)0x0u) {  // cold
u64 v284 = self->mUnk2D0;  // cold
u64 v285 = At<u64>((void*)v284, 0x0);  // cold
u64 v286 = At<u64>((void*)v285, 0x8);  // cold
Floats4f r60 = ((Floats4f (*)(u64))v286)(v284);  // cold
m921 = r60.f0;  // cold
m922 = r60.f1;  // cold
m923 = r60.f2;  // cold
m924 = r60.f3;  // cold
} else {
m921 = JUNK_S(0);  // cold
m922 = JUNK_S(1);  // cold
m923 = JUNK_S(2);  // cold
m924 = JUNK_S(3);  // cold
}
u64 v287 = At<u64>(loc2C, 0x14);  // cold
u64 v288 = At<u64>(loc2C, 0x1C);  // cold
self->mUnk2C8 = v287;  // cold
self->mUnk2D0 = v288;  // cold
At<u64>(loc2C, 0x14) = 0x0;  // cold
At<u64>(loc2C, 0x1C) = v2;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m931 = m921;  // cold
m932 = m922;  // cold
m933 = m923;  // cold
m934 = m924;  // cold
} else {
m931 = JUNK_S(0);
m932 = JUNK_S(1);
m933 = JUNK_S(2);
m934 = JUNK_S(3);
}
u64 v289 = At<u64>(loc2C, 0x1C);
u32 m940;
u32 t359 = __atomic_sub_fetch((u32*)((u8*)v289 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m940 = t359;
if ((s32)m940 <= (s32)0x0u) {
u64 v290 = At<u64>(loc2C, 0x1C);  // cold
u64 v291 = At<u64>((void*)v290, 0x0);  // cold
m960 = v291;  // cold
m955 = v290;  // cold
goto tail14;  // cold
}
m941 = m931;
m942 = m932;
m943 = m933;
m944 = m934;
}
m962 = m941;
m963 = m942;
m964 = m943;
m965 = m944;
goto tail15;
tail14:;
{
u64 v292 = At<u64>((void*)m960, 0x8);
Floats4f r61 = ((Floats4f (*)(u64))v292)(m955);
m962 = r61.f0;
m963 = r61.f1;
m964 = r61.f2;
m965 = r61.f3;
}
tail15:;
u64 v293 = self->mUnk30;
u32 v294 = (u32)At<u8>((void*)v293, 0x228);
u64 m1041;
u64 m1036;
f32 m1043;
f32 m1044;
f32 m1045;
f32 m1046;
f32 m1022;
f32 m1023;
f32 m1024;
f32 m1025;
if (v294 == 0) {
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
u64 v295 = self->mUnk2D8;  // cold
f32 m988;  // cold
f32 m989;  // cold
f32 m990;  // cold
f32 m991;  // cold
if (v295 != 0) {  // cold
u64 v296 = self->mUnk2E0;  // cold
u32 m975;  // cold
u32 t367 = __atomic_sub_fetch((u32*)((u8*)v296 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m975 = t367;  // cold
f32 m976;  // cold
f32 m977;  // cold
f32 m978;  // cold
f32 m979;  // cold
if ((s32)m975 <= (s32)0x0u) {  // cold
u64 v297 = self->mUnk2E0;  // cold
u64 v298 = At<u64>((void*)v297, 0x0);  // cold
u64 v299 = At<u64>((void*)v298, 0x8);  // cold
Floats4f r62 = ((Floats4f (*)(u64))v299)(v297);  // cold
m976 = r62.f0;  // cold
m977 = r62.f1;  // cold
m978 = r62.f2;  // cold
m979 = r62.f3;  // cold
} else {
m976 = m962;  // cold
m977 = m963;  // cold
m978 = m964;  // cold
m979 = m965;  // cold
}
self->mUnk2D8 = 0x0;  // cold
self->mUnk2E0 = v2;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m988 = m976;  // cold
m989 = m977;  // cold
m990 = m978;  // cold
m991 = m979;  // cold
} else {
m988 = m962;  // cold
m989 = m963;  // cold
m990 = m964;  // cold
m991 = m965;  // cold
}
u32 m999;  // cold
u32 t375 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m999 = t375;  // cold
if (!((s32)m999 > (s32)0x0u)) {  // cold
u64 v300 = At<u64>((void*)v2, 0x0);  // cold
m1041 = v300;  // cold
m1036 = v2;  // cold
goto tail16;  // cold
}
m1022 = m988;  // cold
m1023 = m989;  // cold
m1024 = m990;  // cold
m1025 = m991;  // cold
} else {
u64 v301 = At<u64>(loc20, 0x0);
new ((loc2C + 0x14)) Result(Fn_710055D100(v301, m472, (u8*)v293 + 0x1D0, self));
u64 v302 = self->mUnk2D8;
u64 v303 = At<u64>(loc2C, 0x14);
f32 m1012;
f32 m1013;
f32 m1014;
f32 m1015;
if (v302 != v303) {
u64 v304 = self->mUnk2E0;  // cold
u32 m1001;  // cold
u32 t379 = __atomic_sub_fetch((u32*)((u8*)v304 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m1001 = t379;  // cold
f32 m1002;  // cold
f32 m1003;  // cold
f32 m1004;  // cold
f32 m1005;  // cold
if ((s32)m1001 <= (s32)0x0u) {  // cold
u64 v305 = self->mUnk2E0;  // cold
u64 v306 = At<u64>((void*)v305, 0x0);  // cold
u64 v307 = At<u64>((void*)v306, 0x8);  // cold
Floats4f r64 = ((Floats4f (*)(u64))v307)(v305);  // cold
m1002 = r64.f0;  // cold
m1003 = r64.f1;  // cold
m1004 = r64.f2;  // cold
m1005 = r64.f3;  // cold
} else {
m1002 = JUNK_S(0);  // cold
m1003 = JUNK_S(1);  // cold
m1004 = JUNK_S(2);  // cold
m1005 = JUNK_S(3);  // cold
}
u64 v308 = At<u64>(loc2C, 0x14);  // cold
u64 v309 = At<u64>(loc2C, 0x1C);  // cold
self->mUnk2D8 = v308;  // cold
self->mUnk2E0 = v309;  // cold
At<u64>(loc2C, 0x14) = 0x0;  // cold
At<u64>(loc2C, 0x1C) = v2;  // cold
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m1012 = m1002;  // cold
m1013 = m1003;  // cold
m1014 = m1004;  // cold
m1015 = m1005;  // cold
} else {
m1012 = JUNK_S(0);
m1013 = JUNK_S(1);
m1014 = JUNK_S(2);
m1015 = JUNK_S(3);
}
u64 v310 = At<u64>(loc2C, 0x1C);
u32 m1021;
u32 t387 = __atomic_sub_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1021 = t387;
if ((s32)m1021 <= (s32)0x0u) {
u64 v311 = At<u64>(loc2C, 0x1C);  // cold
u64 v312 = At<u64>((void*)v311, 0x0);  // cold
m1041 = v312;  // cold
m1036 = v311;  // cold
goto tail16;  // cold
}
m1022 = m1012;
m1023 = m1013;
m1024 = m1014;
m1025 = m1015;
}
m1043 = m1022;
m1044 = m1023;
m1045 = m1024;
m1046 = m1025;
goto tail17;
tail16:;
{
u64 v313 = At<u64>((void*)m1041, 0x8);
Floats4f r65 = ((Floats4f (*)(u64))v313)(m1036);
m1043 = r65.f0;
m1044 = r65.f1;
m1045 = r65.f2;
m1046 = r65.f3;
}
tail17:;
u64 v314 = self->mUnk30;
u32 v315 = (u32)At<u8>((void*)v314, 0x228);
f32 m1077;
f32 m1078;
f32 m1079;
f32 m1080;
u64 m1086;
f32 m1081;
if (v315 == 0) {
m1077 = m1043;
m1078 = m1044;
m1079 = m1045;
m1080 = m1046;
m1086 = v314;
m1081 = 0.0f;
} else {
u32 v316 = At<u32>((void*)v314, 0x208);
f32 m1065;
f32 m1066;
f32 m1067;
f32 m1068;
u64 m1074;
f32 m1069;
if (v316 != 0) {
f32 m1053;  // cold
f32 m1054;  // cold
f32 m1055;  // cold
f32 m1056;  // cold
u64 m1062;  // cold
f32 m1057;  // cold
if (v316 != 0x1u) {  // cold
m1053 = m1043;  // cold
m1054 = m1044;  // cold
m1055 = m1045;  // cold
m1056 = m1046;  // cold
m1062 = v314;  // cold
m1057 = 0.0f;  // cold
} else {
Floats4f r66 = Fn_71009DAB90((u8*)v189 + 0x168);  // cold
u64 v317 = self->mUnk30;  // cold
f32 v318 = At<f32>((void*)v317, 0x210);  // cold
f32 t390 = v318 - r66.f0;  // cold
m1053 = r66.f0;  // cold
m1054 = v318;  // cold
m1055 = r66.f2;  // cold
m1056 = r66.f3;  // cold
m1062 = v317;  // cold
m1057 = t390;  // cold
}
m1065 = m1053;  // cold
m1066 = m1054;  // cold
m1067 = m1055;  // cold
m1068 = m1056;  // cold
m1074 = m1062;  // cold
m1069 = m1057;  // cold
} else {
f32 v319 = At<f32>((void*)v314, 0x20C);
m1065 = m1043;
m1066 = m1044;
m1067 = m1045;
m1068 = m1046;
m1074 = v314;
m1069 = v319;
}
m1077 = m1065;
m1078 = m1066;
m1079 = m1067;
m1080 = m1068;
m1086 = m1074;
m1081 = m1069;
}
u64 r67 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<void*>((void*)r67, 0x0) = G_71017CB9B0;
At<u32>((void*)r67, 0x8) = 0x1;
u32 v320 = (u32)At<u8>((void*)m1086, 0x22B);
u32 v321 = (u32)At<u8>((void*)m1086, 0x225);
At<void*>((void*)r67, 0x10) = G_71017CB9E0;
u64 v322 = self->mUnk2C8;
At<u64>((void*)r67, 0x18) = v322;
u64 v323 = self->mUnk2D0;
At<u64>((void*)r67, 0x20) = v323;
__atomic_add_fetch((u32*)((u8*)v323 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v324 = self->mUnk2D8;
At<u64>((void*)r67, 0x28) = v324;
u64 v325 = self->mUnk2E0;
At<u64>((void*)r67, 0x30) = v325;
__atomic_add_fetch((u32*)((u8*)v325 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r67, 0x38) = m1081;
At<u32>((void*)r67, 0x3C) = 0x0;
At<u8>((void*)r67, 0x40) = (u8)v320;
At<u8>((void*)r67, 0x41) = 0x0;
At<u8>((void*)r67, 0x42) = (u8)v321;
u64 v326 = At<u64>(self, 0x190);
u64 m1117;
f32 m1108;
f32 m1109;
f32 m1110;
f32 m1111;
if (v326 == (u64)((u64)r67 + 0x10)) {
m1117 = r67;
m1108 = JUNK_S(0);
m1109 = JUNK_S(1);
m1110 = JUNK_S(2);
m1111 = JUNK_S(3);
} else {
u64 v327 = self->mUnk198;
u32 m1094;
u32 t400 = __atomic_sub_fetch((u32*)((u8*)v327 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1094 = t400;
f32 m1095;
f32 m1096;
f32 m1097;
f32 m1098;
if ((s32)m1094 > (s32)0x0u) {
m1095 = JUNK_S(0);
m1096 = JUNK_S(1);
m1097 = JUNK_S(2);
m1098 = JUNK_S(3);
} else {
u64 v328 = self->mUnk198;
u64 v329 = At<u64>((void*)v328, 0x0);
u64 v330 = At<u64>((void*)v329, 0x8);
Floats4f r68 = ((Floats4f (*)(u64))v330)(v328);
m1095 = r68.f0;
m1096 = r68.f1;
m1097 = r68.f2;
m1098 = r68.f3;
}
At<void*>(self, 0x190) = (u8*)r67 + 0x10;
self->mUnk198 = r67;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1117 = v2;
m1108 = m1095;
m1109 = m1096;
m1110 = m1097;
m1111 = m1098;
}
u32 m1121;
u32 t408 = __atomic_sub_fetch((u32*)((u8*)m1117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1121 = t408;
f32 m1122;
f32 m1123;
f32 m1124;
f32 m1125;
if ((s32)m1121 <= (s32)0x0u) {
u64 v331 = At<u64>((void*)m1117, 0x0);  // cold
u64 v332 = At<u64>((void*)v331, 0x8);  // cold
Floats4f r69 = ((Floats4f (*)(u64))v332)(m1117);  // cold
m1122 = r69.f0;  // cold
m1123 = r69.f1;  // cold
m1124 = r69.f2;  // cold
m1125 = r69.f3;  // cold
} else {
m1122 = m1108;
m1123 = m1109;
m1124 = m1110;
m1125 = m1111;
}
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v333 = self->mUnk30;
u64 r70 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<void*>((void*)r70, 0x0) = G_71017CB9B0;
At<u32>((void*)r70, 0x8) = 0x1;
u32 v334 = (u32)At<u8>((void*)v333, 0x22B);
u32 v335 = (u32)At<u8>((void*)v333, 0x225);
At<u64>((void*)r70, 0x18) = 0x0;
At<u64>((void*)r70, 0x20) = v2;
At<void*>((void*)r70, 0x10) = G_71017CB9E0;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r70, 0x28) = 0x0;
At<u64>((void*)r70, 0x30) = v2;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u8>((void*)r70, 0x40) = (u8)v334;
At<u64>((void*)r70, 0x38) = 0x100000000;
At<u8>((void*)r70, 0x41) = 0x1;
At<u8>((void*)r70, 0x42) = (u8)v335;
u64 v336 = At<u64>(self, 0x1A0);
u64 m1165;
f32 m1156;
f32 m1157;
f32 m1158;
f32 m1159;
if (v336 == (u64)((u64)r70 + 0x10)) {
m1165 = r70;
m1156 = JUNK_S(0);
m1157 = JUNK_S(1);
m1158 = JUNK_S(2);
m1159 = JUNK_S(3);
} else {
u64 v337 = self->mUnk1A8;
u32 m1142;
u32 t428 = __atomic_sub_fetch((u32*)((u8*)v337 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1142 = t428;
f32 m1143;
f32 m1144;
f32 m1145;
f32 m1146;
if ((s32)m1142 > (s32)0x0u) {
m1143 = JUNK_S(0);
m1144 = JUNK_S(1);
m1145 = JUNK_S(2);
m1146 = JUNK_S(3);
} else {
u64 v338 = self->mUnk1A8;
u64 v339 = At<u64>((void*)v338, 0x0);
u64 v340 = At<u64>((void*)v339, 0x8);
Floats4f r71 = ((Floats4f (*)(u64))v340)(v338);
m1143 = r71.f0;
m1144 = r71.f1;
m1145 = r71.f2;
m1146 = r71.f3;
}
At<void*>(self, 0x1A0) = (u8*)r70 + 0x10;
self->mUnk1A8 = r70;
__atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1165 = v2;
m1156 = m1143;
m1157 = m1144;
m1158 = m1145;
m1159 = m1146;
}
u32 m1169;
u32 t436 = __atomic_sub_fetch((u32*)((u8*)m1165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1169 = t436;
f32 m1170;
f32 m1171;
f32 m1172;
f32 m1173;
if ((s32)m1169 <= (s32)0x0u) {
u64 v341 = At<u64>((void*)m1165, 0x0);  // cold
u64 v342 = At<u64>((void*)v341, 0x8);  // cold
Floats4f r72 = ((Floats4f (*)(u64))v342)(m1165);  // cold
m1170 = r72.f0;  // cold
m1171 = r72.f1;  // cold
m1172 = r72.f2;  // cold
m1173 = r72.f3;  // cold
} else {
m1170 = m1156;
m1171 = m1157;
m1172 = m1158;
m1173 = m1159;
}
u32 m1182;
u32 t440 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1182 = t440;
f32 m1183;
f32 m1184;
f32 m1185;
f32 m1186;
if ((s32)m1182 <= (s32)0x0u) {
u64 v343 = At<u64>((void*)v2, 0x0);  // cold
u64 v344 = At<u64>((void*)v343, 0x8);  // cold
Floats4f r73 = ((Floats4f (*)(u64))v344)(v2);  // cold
m1183 = r73.f0;  // cold
m1184 = r73.f1;  // cold
m1185 = r73.f2;  // cold
m1186 = r73.f3;  // cold
} else {
m1183 = m1170;
m1184 = m1171;
m1185 = m1172;
m1186 = m1173;
}
u32 m1195;
u32 t444 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1195 = t444;
f32 m1196;
f32 m1197;
f32 m1198;
f32 m1199;
if ((s32)m1195 <= (s32)0x0u) {
u64 v345 = At<u64>((void*)v2, 0x0);  // cold
u64 v346 = At<u64>((void*)v345, 0x8);  // cold
Floats4f r74 = ((Floats4f (*)(u64))v346)(v2);  // cold
m1196 = r74.f0;  // cold
m1197 = r74.f1;  // cold
m1198 = r74.f2;  // cold
m1199 = r74.f3;  // cold
} else {
m1196 = m1183;
m1197 = m1184;
m1198 = m1185;
m1199 = m1186;
}
u64 v347 = self->mUnk1B0;
u64 v348 = At<u64>(self, 0x190);
f32 m1222;
f32 m1223;
f32 m1224;
f32 m1225;
if (v347 == v348) {
m1222 = m1196;
m1223 = m1197;
m1224 = m1198;
m1225 = m1199;
} else {
u64 v349 = self->mUnk1B8;
u32 m1208;
u32 t448 = __atomic_sub_fetch((u32*)((u8*)v349 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1208 = t448;
f32 m1209;
f32 m1210;
f32 m1211;
f32 m1212;
if ((s32)m1208 > (s32)0x0u) {
m1209 = m1196;
m1210 = m1197;
m1211 = m1198;
m1212 = m1199;
} else {
u64 v350 = self->mUnk1B8;
u64 v351 = At<u64>((void*)v350, 0x0);
u64 v352 = At<u64>((void*)v351, 0x8);
Floats4f r75 = ((Floats4f (*)(u64))v352)(v350);
m1209 = r75.f0;
m1210 = r75.f1;
m1211 = r75.f2;
m1212 = r75.f3;
}
u64 v353 = At<u64>(self, 0x190);
u64 v354 = self->mUnk198;
self->mUnk1B0 = v353;
self->mUnk1B8 = v354;
__atomic_add_fetch((u32*)((u8*)v354 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1222 = m1209;
m1223 = m1210;
m1224 = m1211;
m1225 = m1212;
}
u64 v355 = self->mUnk30;
u64 v356 = At<u64>(loc2C, 0x9C);
u32 v357 = (u32)At<u8>((void*)v355, 0x220);
u32 t455 = (u32)((v357 == 0x0u) ? 1 : 0);
u32 t456 = (u32)(t455 << 1);
Floats4f r76 = Fn_SetSlot4D15E0(self, m474, v356, (u64)t456, 0x0);
u32 v358 = self->mUnk140;
if (!((u32)(v358 + 0x1u) == 0)) {
u64 v359 = At<u64>((void*)m474, 0x0);
u64 t457 = (u64)((u64)v358 & 0x7FFull);
u64 t458 = (u64)&((u64*)(v359))[t457];
u64 v360 = At<u64>((void*)t458, 0x10);
if (!(v360 == 0)) {
u32 v361 = At<u32>((void*)v360, 0x0);
if (!(v361 != v358)) {
u64 v362 = self->mUnk30;
u32 v363 = At<u32>((void*)v360, 0x14C);
u32 v364 = (u32)At<u8>((void*)v362, 0x220);
if (v363 != v364) {
At<u32>((void*)v360, 0x14C) = v364;  // cold
u64 v365 = At<u64>((void*)v360, 0x18);  // cold
u64 t459 = (u64)(v365 | 0x2000000ull);  // cold
At<u64>((void*)v360, 0x18) = t459;  // cold
}
}
}
}
u64 v366 = self->mUnk30;
u32 v367 = (u32)At<u8>((void*)v366, 0x221);
u64 m1277;
f32 m1274;
if (v367 == 0) {
m1277 = v366;
m1274 = r76.f3;
} else {
u32 v368 = self->mUnk140;
u64 m1269;
f32 m1266;
if ((u32)(v368 + 0x1u) == 0) {
m1269 = v366;
m1266 = r76.f3;
} else {
u64 v369 = At<u64>((void*)m474, 0x0);
u64 t460 = (u64)((u64)v368 & 0x7FFull);
u64 t461 = (u64)&((u64*)(v369))[t460];
u64 v370 = At<u64>((void*)t461, 0x10);
u64 m1262;
f32 m1259;
if (v370 == 0) {
m1262 = v366;
m1259 = r76.f3;
} else {
u32 v371 = At<u32>((void*)v370, 0x0);
u64 m1255;
f32 m1253;
if (v371 != v368) {
m1255 = v366;
m1253 = r76.f3;
} else {
u32 v372 = At<u32>((void*)v370, 0x10);
u64 m1249;
f32 m1247;
if (v372 != 0x1u) {
m1249 = v366;
m1247 = r76.f3;
} else {
f32 v373 = At<f32>((void*)v366, 0x200);
f32 v374 = self->mUnk1C8;
f32 t462 = v373 * 0.0f;
f32 t463 = -(v373 * v374);
f32 t464 = t462 * v374;
f32 v375 = At<f32>((void*)v370, 0xE4);
f32 t465 = __builtin_fabsf(v375 - t464);
f32 v376 = At<f32>(G_71013BEE0C, 0);
u64 m1243;
f32 m1241;
f32 m1242;
if (!(t465 < v376)) {
m1241 = t465;
goto tail18;
}
{
f32 v377 = At<f32>((void*)v370, 0xE8);
f32 t466 = __builtin_fabsf(v377 - t463);
if (!(t466 < v376)) {
m1241 = t466;
goto tail18;
}
f32 v378 = At<f32>((void*)v370, 0xEC);
f32 t467 = __builtin_fabsf(v378 - t464);
if (!(t467 < v376)) {
m1241 = t467;
goto tail18;
}
m1243 = v366;
m1242 = t467;
goto tail20;
}
tail18:;
{
u64 v379 = At<u64>((void*)v370, 0x18);
At<f32>((void*)v370, 0xE4) = t464;
At<f32>((void*)v370, 0xE8) = t463;
At<f32>((void*)v370, 0xEC) = t464;
u64 t468 = (u64)(v379 | 0x4000ull);
At<u64>((void*)v370, 0x18) = t468;
u64 v380 = self->mUnk30;
m1243 = v380;
m1242 = m1241;
}
tail20:;
m1249 = m1243;
m1247 = m1242;
}
m1255 = m1249;
m1253 = m1247;
}
m1262 = m1255;
m1259 = m1253;
}
m1269 = m1262;
m1266 = m1259;
}
m1277 = m1269;
m1274 = m1266;
}
f32 v381 = At<f32>((void*)m1277, 0x214);
f32 v382 = At<f32>((void*)v189, 0x114);
f32 t469 = __builtin_fabsf(v382 - v381);
f32 v383 = At<f32>(G_71013BEEAC, 0);
u64 m1279;
if (!(t469 < v383)) {
u64 v384 = At<u64>((void*)v189, 0x18);  // cold
At<f32>((void*)v189, 0x114) = v381;  // cold
u64 t470 = (u64)(v384 | 0x40000ull);  // cold
At<u64>((void*)v189, 0x18) = t470;  // cold
u64 v385 = self->mUnk30;  // cold
m1279 = v385;  // cold
} else {
m1279 = m1277;
}
f32 v386 = At<f32>((void*)m1279, 0x218);
f32 v387 = At<f32>((void*)v189, 0x118);
f32 t471 = __builtin_fabsf(v387 - v386);
u64 m1280;
if (!(t471 < v383)) {
u64 v388 = At<u64>((void*)v189, 0x18);  // cold
At<f32>((void*)v189, 0x118) = v386;  // cold
u64 t472 = (u64)(v388 | 0x80000ull);  // cold
At<u64>((void*)v189, 0x18) = t472;  // cold
u64 v389 = self->mUnk30;  // cold
m1280 = v389;  // cold
} else {
m1280 = m1279;
}
f32 v390 = At<f32>((void*)m1280, 0x21C);
f32 v391 = At<f32>((void*)v189, 0x11C);
f32 t473 = __builtin_fabsf(v391 - v390);
u64 m1281;
if (!(t473 < v383)) {
u64 v392 = At<u64>((void*)v189, 0x18);  // cold
At<f32>((void*)v189, 0x11C) = v390;  // cold
u64 t474 = (u64)(v392 | 0x100000ull);  // cold
At<u64>((void*)v189, 0x18) = t474;  // cold
u64 v393 = self->mUnk30;  // cold
m1281 = v393;  // cold
} else {
m1281 = m1280;
}
u32 v394 = (u32)At<u8>((void*)m1281, 0x223);
u32 v395 = (u32)At<u8>((void*)v189, 0x148);
u64 m1282;
if (v395 == v394) {
m1282 = m1281;
} else {
u64 v396 = At<u64>((void*)v189, 0x18);
At<u8>((void*)v189, 0x148) = (u8)v394;
u64 t475 = (u64)(v396 | 0x800000ull);
At<u64>((void*)v189, 0x18) = t475;
u64 v397 = self->mUnk30;
m1282 = v397;
}
u32 v398 = (u32)At<u8>((void*)m1282, 0x226);
if (v398 != 0) {
u64 v399 = At<u64>(loc20, 0x0);  // cold
new ((loc2C + 0x14)) Result(Fn_710055D100(v399, m472, (u8*)m1282 + 0x170, self));  // cold
u64 v400 = At<u64>(loc2C, 0x14);  // cold
if (!(v400 == 0)) {  // cold
Fn_710055D2F4((u8*)v189 + 0x10, (loc2C + 0x14));  // cold
}
u64 v401 = At<u64>(loc2C, 0x1C);  // cold
u32 m1290;  // cold
u32 t477 = __atomic_sub_fetch((u32*)((u8*)v401 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m1290 = t477;  // cold
if (!((s32)m1290 > (s32)0x0u)) {  // cold
u64 v402 = At<u64>(loc2C, 0x1C);  // cold
u64 v403 = At<u64>((void*)v402, 0x0);  // cold
u64 v404 = At<u64>((void*)v403, 0x8);  // cold
((void (*)(u64))v404)(v402);  // cold
}
}
u32 v405 = At<u32>((void*)v189, 0x10);
if (!(v405 == 0x2u)) {
u32 v406 = (u32)self->mUnk1C;
u32 t480 = (u32)(v406 & 0xF8u);
u32 t481 = (u32)((t480 == 0xD8u) ? 1 : 0);
if (!(v405 == t481)) {
u64 v407 = At<u64>((void*)v189, 0x18);
At<u32>((void*)v189, 0x10) = t481;
u64 t482 = (u64)(v407 | 0x4000000ull);
At<u64>((void*)v189, 0x18) = t482;
}
}
u64 v408 = At<u64>(loc2C, 0x9C);
if (v408 != 0) {
u64 v409 = At<u64>(loc2C, 0x9C);  // warm 1
u32 r80 = Fn_FindLinkedTarget0A6F8C(self, (u8*)v409 + 0x38, 0x3DC2D34A);  // warm 1
if (!((u32)(r80 + 0x1u) == 0)) {  // warm 1
u64 v410 = At<u64>(loc2C, 0x9C);  // warm 1
u32 t483 = (u32)(r80 & 0x1FFFFu);  // warm 1
u64 t484 = (u64)&((Stride<16>*)(v410))[(u64)(u32)t483];  // warm 1
u64 t485 = (u64)((u8*)t484) + 0x570160ull;  // warm 1
u64 v411 = At<u64>((void*)t485, 0x0);  // warm 1
if (!(v411 == 0)) {  // warm 1
u32 v412 = At<u32>((void*)v411, 0x18);  // warm 1
if (!(v412 != r80)) {  // warm 1
u32 v413 = (u32)At<u8>((void*)v411, 0x1C);  // warm 1
u32 t486 = (u32)(v413 & 0x6u);  // warm 1
if (!(t486 != 0x2u)) {  // warm 1
u64 v414 = At<u64>((void*)v411, 0x0);  // warm 1
u64 v415 = At<u64>((void*)v414, 0x18);  // warm 1
u64 r81 = ((u64 (*)(u64))v415)(v411);  // warm 1
if (!((u32)r81 != 0x3F069BE4u)) {  // warm 1
u64 v416 = At<u64>((void*)v189, 0x168);  // warm 1
u64 v417 = At<u64>((void*)v416, 0x0);  // warm 1
u64 v418 = At<u64>((void*)v417, 0x18);  // warm 1
new ((loc2C + 0x14)) Result(((Result (*)(u64))v418)(v416));  // warm 1
u64 v419 = At<u64>((void*)v411, 0x0);  // warm 1
u64 v420 = At<u64>((void*)v419, 0x68);  // warm 1
((void (*)(u64, void*))v420)(v411, (loc2C + 0x14));  // warm 1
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
