// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_7100AB5B3C; gen_ctor counted 0 (ldp / big-frame miscount) and kept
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101823798[] __asm__("g_7101823798") __attribute__((aligned(8)));
extern u8 G_7101823830[] __asm__("g_7101823830") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_71018238A0[];  // GOT entry 0x71018238A0
extern ENGINE_API u8 Got_7101823908[];  // GOT entry 0x7101823908
extern u8 G_7101823AE0[] __asm__("g_7101823AE0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_71018272A0[] __asm__("g_71018272A0") __attribute__((aligned(8)));
extern u8 G_710182E4C8[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_7101832908[] __asm__("g_7101832908");
void Fn_7100013A74(u64, f32, f32, f32, f32) __asm__("Fn_7100013A74");
Floats4f Fn_710004A314(u64, void*, f32, f32, f32, f32) __asm__("Fn_710004A314");
Floats4f Fn_710004A820(u64, u64) __asm__("Fn_710004A820");
void Fn_710004E6E0(void*, void*, u64, u64) __asm__("Fn_710004E6E0");
Floats4f Fn_7100052C54(void*, void*, void*, void*, u32) __asm__("Fn_7100052C54");
Result Fn_7100052E78(void*, u64) __asm__("Fn_7100052E78");
void Fn_7100060FA0(void*, void*, u32, u32, u32, f32, f32, f32, f32) __asm__("Fn_7100060FA0");
Pair2 Fn_710013003C(void*, u64, f32, f32, f32, f32) __asm__("Fn_710013003C");
void Fn_7100130930(void*, f32, f32, f32, f32) __asm__("Fn_7100130930");
u64 Fn_7100134470(void*, void*, void*, void*) __asm__("Fn_7100134470");
void Fn_7100134850(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100134850");
u64 Fn_7100285A00(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100285A00");
void Fn_710029B9E4(void*, void*, u64, u32) __asm__("Fn_710029B9E4");
void Fn_710029BCF0(void*, u64) __asm__("Fn_710029BCF0");
Floats4f Fn_7100332000(void*) __asm__("Fn_7100332000");
void Fn_71003321BC(u64, void*) __asm__("Fn_71003321BC");
void Fn_7100AB5A7C(void*, void*, u64, void*, void*, void*, f32, f32) __asm__("Fn_7100AB5A7C");
void Fn_7100AB5B3C(void*, void*, u64, void*, void*, u64, void*, u32, u64) __asm__("Fn_7100AB5B3C");
void Fn_710137BC44(u64, void*, u32, void*, u64, void*, u64) __asm__("Fn_710137BC44");
u64 Fn_AssetRef_Get(u64, u64, u64, u64, u64, u64, u64, u32) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_DrawPassItems(u64, void*, void*, u64, u32) __asm__("_Z13DrawPassItemsP13DrawPassSceneP17RenderDrawContextPvPK13DrawPassListsi");
void Fn_Init56398(void*, void*, void*, u64, u32) __asm__("_Z9Init56398P8Obj56398mmPhm");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_RenderLayer_C1EP18Re(void*, u64, void*, void*, u32, void*, void*, void*, u32, u32, f32, f32, f32) __asm__("_ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm");
void Fn_fn_7100135F98(u64, void*, void*, void*, u64, u64, f32, f32, f32, f32) __asm__("fn_7100135F98");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");
u64 Fn_memset(u64, int, u32) __asm__("memset");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Floats4f Fn_nn_os_7(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj132244 {
u8 mPad0[0x1A0];
u64 mUnk1A0;  // 0x1A0
u8 mPad1A8[0x318];
u32 mUnk4C0;  // 0x4C0
u8 mPad4C4[0xCC];
u64 mUnk590;  // 0x590
u8 mPad598[0x8];
u64 mUnk5A0;  // 0x5A0
u8 mPad5A8[0x8];
u64 mUnk5B0;  // 0x5B0
u8 mPad5B8[0x8];
u32 mUnk5C0;  // 0x5C0
u8 mPad5C4[0x54];
u32 mUnk618;  // 0x618
u8 mPad61C[0x6C];
u8 mUnk688;  // 0x688
u8 mPad689[0x2F];
u8 mUnk6B8;  // 0x6B8
u8 mPad6B9[0x7];
u32 mUnk6C0;  // 0x6C0
u8 mPad6C4[0x54];
u32 mUnk718;  // 0x718
u8 mPad71C[0x4];
u8 mUnk720;  // 0x720
u8 mPad721[0x837];
u8 mUnkF58;  // 0xF58
u8 mPadF59[0x7];
u64 mUnkF60;  // 0xF60
u64 mUnkF68;  // 0xF68
f32 mUnkF70;  // 0xF70
f32 mUnkF74;  // 0xF74
u8 mPadF78[0xC0];
u64 mUnk1038;  // 0x1038
u8 mPad1040[0x8];
u64 mUnk1048;  // 0x1048
u8 mPad1050[0x8];
u64 mUnk1058;  // 0x1058
u64 mUnk1060;  // 0x1060
u8 mPad1068[0x10];
u64 mUnk1078;  // 0x1078
u8 mPad1080[0x2A8];
u32 mUnk1328;  // 0x1328
u8 mPad132C[0x204];
u64 mUnk1530;  // 0x1530
u64 mUnk1538;  // 0x1538
};

void Fn_7100132244(Obj132244* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100132244");

// 0x7100132244
void Fn_7100132244(Obj132244* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0xF80
alignas(16) u8 frame[0xEF0];
u64 r0 = Fn_7100285A00(self, a2, a3, f0, f1, f2, f3, f4, f5, f6, f7);
u64 m930;
if ((((u32)r0 >> 0) & 1) == 0) {
m930 = r0;
} else {
u32 t0 = (u32)(((u32)a5 == 0x1u) ? 1 : 0);
self->mUnk1328 = t0;
Fn_memcpy((u64)(u64)(frame + 0x124), (u8*)a2 + 0x9B0, 0x38);
u32 v0 = At<u32>(a2, 0x9E8);
At<u32>(frame, 0x15C) = v0;
u64 v1 = (u64)(s32)At<u32>(a2, 0x9EC);
At<u32>(frame, 0x160) = (u32)v1;
if (!((u32)v1 == 0)) {
u64 t1 = (u64)(v1 + (v1 << 1));
u64 t2 = (u64)(t1 << 4);
Fn_memcpy((u64)(u64)(frame + 0x164), (u8*)a2 + 0x9F0, t2);
}
At<void*>(frame, 0xE8) = (u8*)a3 + 0x240;
u32 v2 = (u32)At<u16>(a2, 0xA50);
At<u16>(frame, 0x1C4) = (u16)v2;
u64 v3 = (u64)(s32)At<u32>(a2, 0xA54);
At<u32>(frame, 0x1C8) = (u32)v3;
if ((u32)v3 != 0) {
u64 t3 = (u64)(v3 << 4);  // cold
Fn_memcpy((u64)(u64)(frame + 0x1CC), (u8*)a2 + 0xA58, t3);  // cold
}
At<void*>(frame, 0xC0) = (u8*)a3 + 0x33C;
Floats4f r4 = Fn_memcpy((u64)(u64)(frame + 0x20C), (u8*)a2 + 0xA98, 0x2C);
u64 v4 = At<u64>(a1, 0x108);
At<u64>(frame, 0xD8) = v4;
u64 v5 = (u64)Got_7101822E08;
u64 v6 = At<u64>(a2, 0x828);
At<u64>(frame, 0xD0) = v6;
At<u64>(frame, 0x100) = 0x0;
At<u64>(frame, 0x108) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(frame, 0x110) = 0x0;
At<u64>(frame, 0x118) = v5;
At<void*>(frame, 0xC8) = (frame + 0x110);
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<void*>(frame, 0xE0) = a1;
At<u64>(frame, 0xF0) = 0x0;
At<u64>(frame, 0xF8) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v7 = self->mUnk1078;
u64 t16 = (u64)((u64)(u64)self + 0x1068ull);
u64 v8 = At<u64>(a4, 0x0);
f32 m26;
f32 m27;
f32 m28;
f32 m29;
if (v7 == v8) {
m26 = r4.f0;
m27 = r4.f1;
m28 = r4.f2;
m29 = r4.f3;
} else {
At<u64>(frame, 0x380) = v8;
At<u64>(frame, 0x370) = 0x1;
At<u32>(frame, 0x378) = 0x1;
u64 v9 = At<u64>(a4, 0x8);
At<u64>(frame, 0x388) = v9;
__atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_memset((u64)(u64)(frame + 0x390), 0x0, 0x240);
At<u64>(frame, 0x398) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u32>(frame, 0x3A0) = 0x0;
At<u32>(frame, 0x4A8) = 0x0;
At<u64>(frame, 0x4B0) = 0x0;
At<u64>(frame, 0x4B8) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u32>(frame, 0x4C0) = 0x0;
At<u32>(frame, 0x5C8) = 0x0;
At<u64>(frame, 0x5D0) = 0x0;
At<u64>(frame, 0x5D8) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u32>(frame, 0x5E0) = 0x0;
Fn_71003321BC(t16, (frame + 0x370));
Floats4f r7 = Fn_7100332000((frame + 0x370));
m26 = r7.f0;
m27 = r7.f1;
m28 = r7.f2;
m29 = r7.f3;
}
u32 v10 = At<u32>(a3, 0x35C);
At<u8>(frame, 0x390) = 0x0;
At<u64>(frame, 0x370) = 0x38400000640;
u32 v11 = At<u32>(a3, 0x358);
At<u64>(frame, 0x384) = 0x1E00000001;
At<u32>(frame, 0x378) = 0x1;
At<u32>(frame, 0x380) = v10;
At<u32>(frame, 0x38C) = 0x1;
At<u32>(frame, 0x37C) = v11;
u32 v12 = (u32)At<u8>(G_7101832908, 0x30);
f32 m42;
f32 m52;
f32 m43;
f32 m53;
f32 m44;
f32 m54;
f32 m45;
f32 m55;
if (v12 == 0) {
m42 = m26;  // cold
m43 = m27;  // cold
m44 = m28;  // cold
m45 = m29;  // cold
goto tail0;  // cold
}
{
At<u64>(frame, 0xA60) = 0x0;
At<u64>(frame, 0xA68) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_nn_os(G_7101832908 + 0x10);
At<u64>(frame, 0xBD8) = 0x0;
At<u64>(frame, 0xBD0) = 0x0;
u64 r9 = Fn_7100134470(G_7101832908, (frame + 0x370), (frame + 0xA60), (frame + 0xBD0));
Floats4f r10 = Fn_nn_os_7(G_7101832908 + 0x10);
if ((((u32)r9 >> 0) & 1) == 0) {
u64 v13 = At<u64>(frame, 0xA68);  // cold
u32 m35;  // cold
u32 t38 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m35 = t38;  // cold
f32 m36;  // cold
f32 m37;  // cold
f32 m38;  // cold
f32 m39;  // cold
if ((s32)m35 <= (s32)0x0u) {  // cold
u64 v14 = At<u64>(frame, 0xA68);  // cold
u64 v15 = At<u64>((void*)v14, 0x0);  // cold
u64 v16 = At<u64>((void*)v15, 0x8);  // cold
Floats4f r11 = ((Floats4f (*)(u64))v16)(v14);  // cold
m36 = r11.f0;  // cold
m37 = r11.f1;  // cold
m38 = r11.f2;  // cold
m39 = r11.f3;  // cold
} else {
m36 = r10.f0;  // cold
m37 = r10.f1;  // cold
m38 = r10.f2;  // cold
m39 = r10.f3;  // cold
}
m42 = m36;  // cold
m43 = m37;  // cold
m44 = m38;  // cold
m45 = m39;  // cold
goto tail0;  // cold
}
m52 = r10.f0;
m53 = r10.f1;
m54 = r10.f2;
m55 = r10.f3;
goto tail1;
}
tail0:;
{
At<u64>(frame, 0xA60) = 0x0;
At<u64>(frame, 0xA68) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m52 = m42;
m53 = m43;
m54 = m44;
m55 = m45;
}
tail1:;
u64 v17 = At<u64>(frame, 0x100);
u64 v18 = At<u64>(frame, 0xA60);
f32 m70;
f32 m71;
f32 m72;
f32 m73;
if (v17 == v18) {
m70 = m52;
m71 = m53;
m72 = m54;
m73 = m55;
} else {
u64 v19 = At<u64>(frame, 0x108);
u32 m61;
u32 t46 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m61 = t46;
f32 m62;
f32 m63;
f32 m64;
f32 m65;
if ((s32)m61 <= (s32)0x0u) {
u64 v20 = At<u64>(frame, 0x108);  // cold
u64 v21 = At<u64>((void*)v20, 0x0);  // cold
u64 v22 = At<u64>((void*)v21, 0x8);  // cold
Floats4f r12 = ((Floats4f (*)(u64))v22)(v20);  // cold
m62 = r12.f0;  // cold
m63 = r12.f1;  // cold
m64 = r12.f2;  // cold
m65 = r12.f3;  // cold
} else {
m62 = m52;
m63 = m53;
m64 = m54;
m65 = m55;
}
u64 v23 = At<u64>(frame, 0xA60);
At<u64>(frame, 0xA60) = 0x0;
u64 v24 = At<u64>(frame, 0xA68);
At<u64>(frame, 0xA68) = v5;
At<u64>(frame, 0x100) = v23;
At<u64>(frame, 0x108) = v24;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m70 = m62;
m71 = m63;
m72 = m64;
m73 = m65;
}
u64 v25 = At<u64>(frame, 0xA68);
u32 m79;
u32 t54 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m79 = t54;
f32 m80;
f32 m81;
f32 m82;
f32 m83;
if ((s32)m79 <= (s32)0x0u) {
u64 v26 = At<u64>(frame, 0xA68);  // cold
u64 v27 = At<u64>((void*)v26, 0x0);  // cold
u64 v28 = At<u64>((void*)v27, 0x8);  // cold
Floats4f r13 = ((Floats4f (*)(u64))v28)(v26);  // cold
m80 = r13.f0;  // cold
m81 = r13.f1;  // cold
m82 = r13.f2;  // cold
m83 = r13.f3;  // cold
} else {
m80 = m70;
m81 = m71;
m82 = m72;
m83 = m73;
}
u32 v29 = (u32)At<u8>(G_7101832908, 0x30);
f32 m96;
f32 m106;
f32 m97;
f32 m107;
f32 m98;
f32 m108;
f32 m99;
f32 m109;
if (v29 == 0) {
m96 = m80;  // cold
m97 = m81;  // cold
m98 = m82;  // cold
m99 = m83;  // cold
goto tail2;  // cold
}
{
At<u64>(frame, 0xA60) = 0x0;
At<u64>(frame, 0xA68) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_nn_os(G_7101832908 + 0x10);
At<u64>(frame, 0xBD8) = 0x0;
At<u64>(frame, 0xBD0) = 0x0;
u64 r15 = Fn_7100134470(G_7101832908, (frame + 0x370), (frame + 0xA60), (frame + 0xBD0));
Floats4f r16 = Fn_nn_os_7(G_7101832908 + 0x10);
if ((((u32)r15 >> 0) & 1) == 0) {
u64 v30 = At<u64>(frame, 0xA68);  // cold
u32 m89;  // cold
u32 t62 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m89 = t62;  // cold
f32 m90;  // cold
f32 m91;  // cold
f32 m92;  // cold
f32 m93;  // cold
if ((s32)m89 <= (s32)0x0u) {  // cold
u64 v31 = At<u64>(frame, 0xA68);  // cold
u64 v32 = At<u64>((void*)v31, 0x0);  // cold
u64 v33 = At<u64>((void*)v32, 0x8);  // cold
Floats4f r17 = ((Floats4f (*)(u64))v33)(v31);  // cold
m90 = r17.f0;  // cold
m91 = r17.f1;  // cold
m92 = r17.f2;  // cold
m93 = r17.f3;  // cold
} else {
m90 = r16.f0;  // cold
m91 = r16.f1;  // cold
m92 = r16.f2;  // cold
m93 = r16.f3;  // cold
}
m96 = m90;  // cold
m97 = m91;  // cold
m98 = m92;  // cold
m99 = m93;  // cold
goto tail2;  // cold
}
m106 = r16.f0;
m107 = r16.f1;
m108 = r16.f2;
m109 = r16.f3;
goto tail3;
}
tail2:;
{
At<u64>(frame, 0xA60) = 0x0;
At<u64>(frame, 0xA68) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m106 = m96;
m107 = m97;
m108 = m98;
m109 = m99;
}
tail3:;
u64 v34 = At<u64>(frame, 0x110);
u64 v35 = At<u64>(frame, 0xA60);
f32 m124;
f32 m125;
f32 m126;
f32 m127;
if (v34 == v35) {
m124 = m106;
m125 = m107;
m126 = m108;
m127 = m109;
} else {
u64 v36 = At<u64>(frame, 0x118);
u32 m115;
u32 t70 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m115 = t70;
f32 m116;
f32 m117;
f32 m118;
f32 m119;
if ((s32)m115 <= (s32)0x0u) {
u64 v37 = At<u64>(frame, 0x118);  // cold
u64 v38 = At<u64>((void*)v37, 0x0);  // cold
u64 v39 = At<u64>((void*)v38, 0x8);  // cold
Floats4f r18 = ((Floats4f (*)(u64))v39)(v37);  // cold
m116 = r18.f0;  // cold
m117 = r18.f1;  // cold
m118 = r18.f2;  // cold
m119 = r18.f3;  // cold
} else {
m116 = m106;
m117 = m107;
m118 = m108;
m119 = m109;
}
u64 v40 = At<u64>(frame, 0xA60);
At<u64>(frame, 0xA60) = 0x0;
u64 v41 = At<u64>(frame, 0xA68);
At<u64>(frame, 0xA68) = v5;
At<u64>(frame, 0x110) = v40;
At<u64>(frame, 0x118) = v41;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m124 = m116;
m125 = m117;
m126 = m118;
m127 = m119;
}
u64 v42 = At<u64>(frame, 0xA68);
u32 m133;
u32 t78 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m133 = t78;
f32 m134;
f32 m135;
f32 m136;
f32 m137;
if ((s32)m133 <= (s32)0x0u) {
u64 v43 = At<u64>(frame, 0xA68);  // cold
u64 v44 = At<u64>((void*)v43, 0x0);  // cold
u64 v45 = At<u64>((void*)v44, 0x8);  // cold
Floats4f r19 = ((Floats4f (*)(u64))v45)(v43);  // cold
m134 = r19.f0;  // cold
m135 = r19.f1;  // cold
m136 = r19.f2;  // cold
m137 = r19.f3;  // cold
} else {
m134 = m124;
m135 = m125;
m136 = m126;
m137 = m127;
}
u64 v46 = At<u64>(a3, 0x358);
At<u64>(frame, 0xBD8) = 0x100000001;
At<u64>(frame, 0xBD0) = v46;
Fn_7100134850(t16, (frame + 0xBD0), (frame + 0xF0), m134, m135, m136, m137);
u32 v47 = At<u32>(a3, 0x244);
u32 m148;
if (!(v47 >= 0x2u)) {
goto tail4;
}
{
u32 v48 = self->mUnk4C0;
if (v48 <= 0x1u) {
f32 v49 = At<f32>(a3, 0x24C);
if (!(v49 >= 0.0f)) {
goto tail5;
} else {
if (v49 <= 1.0f) {
goto tail4;
} else {
goto tail5;
}
}
} else {
goto tail5;
}
tail5:;
{
}
m148 = 0x0;
goto tail8;
}
tail4:;
{
f32 v50 = At<f32>(a3, 0x310);
f32 t81 = __builtin_fabsf(v50);
f32 v51 = At<f32>(G_71013BEEAC, 0);
u32 t82 = (u32)((!(t81 < v51)) ? 1 : 0);
m148 = t82;
}
tail8:;
u32 t83 = (u32)(v47 & 0xFFFFFFFEu);
u32 m159;
if (t83 == 0x2u) {
goto tail9;  // cold
}
{
u32 v52 = self->mUnk4C0;
u32 t84 = (u32)(v52 & 0xFFFFFFFEu);
if (t84 == 0x2u) {
f32 v53 = At<f32>(a3, 0x24C);  // cold
if (!(v53 >= 0.0f)) {  // cold
goto tail10;  // cold
} else {
if (!(v53 <= 1.0f)) {  // cold
goto tail10;  // cold
} else {
goto tail9;  // cold
}
}
} else {
goto tail10;
}
tail10:;
{
}
m159 = 0x0;
goto tail12;
}
tail9:;
{
f32 v54 = At<f32>(a3, 0x334);
f32 t85 = __builtin_fabsf(v54);
f32 v55 = At<f32>(G_71013BEEAC, 0);
u32 t86 = (u32)((!(t85 < v55)) ? 1 : 0);
m159 = t86;
}
tail12:;
u32 m267;
u64 m276;
u32 m273;
u32 m279;
u32 m266;
u32 m272;
u32 m278;
u32 m284;
u32 m286;
f32 m288;
f32 m289;
f32 m290;
u64 m283;
u64 m285;
u64 m291;
u64 m308;
u64 m316;
u32 m315;
u64 m332;
u64 m313;
u64 m328;
u32 m336;
u32 m371;
u64 m380;
u64 m330;
u64 m365;
u64 m382;
u64 m338;
u64 m373;
u64 m390;
u32 m339;
u32 m374;
u32 m391;
u32 m331;
u32 m366;
u32 m383;
u64 m396;
f32 m439;
f32 m440;
f32 m441;
f32 m442;
u64 m319;
u64 m335;
u64 m357;
u64 m370;
u64 m387;
u64 m403;
u64 m422;
u64 m431;
u64 m449;
u64 m468;
u64 m489;
u64 m317;
u64 m333;
u64 m355;
u64 m368;
u64 m385;
u64 m401;
u64 m420;
u64 m429;
u64 m447;
u64 m466;
u64 m487;
u64 m320;
u64 m337;
u64 m358;
u64 m372;
u64 m389;
u64 m405;
u64 m424;
u64 m432;
u64 m450;
u64 m469;
u64 m490;
u64 m500;
u32 m499;
u64 m516;
u64 m497;
u64 m512;
u32 m517;
u32 m540;
u64 m501;
u64 m518;
u64 m542;
u64 m555;
u64 m569;
u64 m584;
u64 m523;
u64 m547;
u64 m574;
u64 m589;
u64 m514;
u64 m537;
u64 m566;
u64 m581;
u32 m522;
u32 m546;
u32 m559;
u32 m573;
u32 m588;
u32 m515;
u32 m538;
u32 m567;
u32 m582;
u64 m504;
u64 m521;
u64 m545;
u64 m558;
u64 m572;
u64 m587;
void* m503;
void* m520;
void* m544;
void* m557;
void* m571;
void* m586;
void* m608;
f32 m629;
f32 m630;
f32 m635;
f32 m636;
u64 m609;
u64 m621;
u64 m644;
u64 m655;
u32 m307;
u32 m318;
u32 m334;
u32 m356;
u32 m369;
u32 m386;
u32 m402;
u32 m421;
u32 m430;
u32 m448;
u32 m467;
u32 m488;
u32 m502;
u32 m519;
u32 m543;
u32 m556;
u32 m570;
u32 m585;
u32 m607;
u32 m619;
u32 m642;
u32 m653;
u32 m731;
u32 m738;
u32 m757;
f32 m750;
f32 m751;
f32 m752;
f32 m753;
u32 m768;
u64 m776;
f32 m793;
f32 m794;
f32 m795;
f32 m796;
u64 m778;
u64 m799;
u32 m779;
u32 m800;
u32 m819;
u32 m826;
u32 m833;
u32 m842;
u32 m769;
u32 m780;
u32 m801;
u32 m820;
u32 m827;
u32 m834;
u32 m843;
if (((m148 >> 0) & 1) == 0) {
m267 = m159;
m266 = m148;
goto tail13;
}
{
u64 v56 = self->mUnk1038;
u64 t87 = (u64)((u64)(u64)self + 0x1038ull);
u64 v57 = At<u64>(frame, 0x100);
if (v57 == 0) {
At<u64>(frame, 0x378) = 0x0;  // cold
At<u64>(frame, 0x370) = 0x0;  // cold
} else {
At<void*>(frame, 0x370) = (frame + 0x100);
At<u64>(frame, 0x378) = 0x1;
}
u64 v58 = At<u64>((void*)v56, 0x0);
u64 v59 = At<u64>((void*)v58, 0x10);
((void (*)(u64, void*, void*, f32, f32))v59)(v56, (frame + 0x370), (frame + 0xF0), JUNK_S(0), JUNK_S(1));
u64 v60 = self->mUnk1038;
Fn_710029B9E4(self, a2, v60, (u64)(u32)a5);
u64 v61 = At<u64>(frame, 0xE0);
u64 v62 = At<u64>(frame, 0xE8);
Fn_710004E6E0(self, a2, v62, v61);
u32 v63 = At<u32>(a3, 0x244);
u32 m230;
u32 m229;
if (v63 != 0x1u) {
m230 = m159;
m229 = m148;
} else {
u64 v64 = At<u64>(G_7101823AE0, 0);
u64 v65 = (u64)(s32)At<u32>((void*)v64, 0x4);
At<u32>(frame, 0xBD4) = (u32)v65;
if (!((u32)v65 == 0)) {
u64 t88 = (u64)(v65 << 4);
Fn_memcpy((u64)(u64)(frame + 0xBD8), (u8*)v64 + 0x8, t88);
}
u64 v66 = At<u64>((void*)v64, 0x58);
u64 v67 = self->mUnk1048;
At<u64>(frame, 0xBD8) = 0x3DCCCCCD3DCCCCCD;
At<u64>(frame, 0xBE8) = 0x3F0000003F000000;
At<u64>(frame, 0x398) = 0x0;
At<u64>(frame, 0xC28) = v66;
At<u64>(frame, 0xBF0) = 0x3F8000003F000000;
At<u64>(frame, 0xBF8) = 0x3F8000003F800000;
At<u64>(frame, 0xC00) = 0x3F8000003F800000;
At<u64>(frame, 0xC08) = 0x3F8000003F800000;
At<u64>(frame, 0xC10) = 0x3F8000003F800000;
At<u64>(frame, 0xC18) = 0x3F8000003F800000;
At<u64>(frame, 0xC20) = 0x3F8000003F800000;
At<u32>(frame, 0xC28) = 0x3E800000;
At<u8>(frame, 0xC2C) = 0x1;
At<void*>(frame, 0x378) = (frame + 0xBD0);
At<u64>(frame, 0x7C0) = 0x40A00000;
At<void*>(frame, 0x398) = (frame + 0x7C0);
u64 t89 = (u64)((u64)(u64)self + 0x1048ull);
At<u32>(frame, 0xBD0) = 0x0;
At<u64>(frame, 0xBE0) = 0x3F8000003DCCCCCD;
At<u64>(frame, 0x3E8) = 0x0;
At<u8>(frame, 0x444) = 0x0;
At<u64>(frame, 0x380) = 0x0;
At<u64>(frame, 0x388) = 0x0;
At<u64>(frame, 0x390) = 0x0;
At<u32>(frame, 0x3A0) = 0x0;
At<u64>(frame, 0x370) = 0x0;
At<u64>(frame, 0x7C8) = 0x3E8000003DCCCCCD;
At<u64>(frame, 0x900) = 0x0;
At<u64>(frame, 0x908) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v68 = At<u64>(frame, 0x110);
if (v68 == 0) {
At<u64>(frame, 0xA68) = 0x0;  // cold
At<u64>(frame, 0xA60) = 0x0;  // cold
} else {
u64 v69 = At<u64>(frame, 0xC8);
At<u64>(frame, 0xA68) = 0x1;
At<u64>(frame, 0xA60) = v69;
}
u64 v70 = At<u64>((void*)v67, 0x0);
u64 v71 = At<u64>((void*)v70, 0x10);
Floats4f r25 = ((Floats4f (*)(u64, void*, void*))v71)(v67, (frame + 0xA60), (frame + 0x900));
u64 v72 = At<u64>(frame, 0x908);
u32 m174;
u32 t95 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m174 = t95;
At<u32>(frame, 0xB8) = m159;
f32 m175;
f32 m176;
f32 m177;
f32 m178;
if ((s32)m174 <= (s32)0x0u) {
u64 v73 = At<u64>(frame, 0x908);  // cold
u64 v74 = At<u64>((void*)v73, 0x0);  // cold
u64 v75 = At<u64>((void*)v74, 0x8);  // cold
Floats4f r26 = ((Floats4f (*)(u64))v75)(v73);  // cold
m175 = r26.f0;  // cold
m176 = r26.f1;  // cold
m177 = r26.f2;  // cold
m178 = r26.f3;  // cold
} else {
m175 = r25.f0;
m176 = r25.f1;
m177 = r25.f2;
m178 = r25.f3;
}
u64 v76 = self->mUnk1538;
At<u32>(frame, 0xBC) = m148;
At<u32>(frame, 0xA60) = 0x0;
Fn_fn_7100135F98(v76, a2, (frame + 0x370), (frame + 0xA60), t87, t89, m175, m176, m177, m178);
u64 v77 = self->mUnk1038;
Pair2 p28 = Fn_710013003C(a2, v77, 0.0f, 0.0f, 0.0f, 0.0f);
u64 r28 = p28.x;
u64 y28 = p28.y;
u32 v78 = (u32)self->mUnk688;
u64 m209;
if (v78 == 0) {
m209 = t89;
} else {
u32 v79 = (u32)self->mUnk6B8;
u64 m204;
if (v79 == 0) {
m204 = t89;
} else {
At<u64>(frame, 0xB0) = t89;
At<u64>(frame, 0xA60) = 0x3F8000003F800000;
At<u64>(frame, 0xA68) = 0x3F8000003F800000;
u32 v80 = At<u32>(G_71018272A0, 0);
u32 m200;
if (v80 != 0x1u) {
m200 = 0x0;
} else {
u64 v81 = (u64)Got_7101823908;
u32 v82 = (u32)At<u8>((void*)v81, 0x18);
u32 m195;
if (v82 == 0) {
m195 = 0x0;
} else {
u64 v83 = At<u64>((void*)v81, 0x10);
u64 m192;
if (v83 == 0) {
u32 v84 = (u32)At<u8>((void*)v81, 0x8);  // cold
u64 m189;  // cold
if (v84 == 0) {  // cold
m189 = 0x0;  // cold
} else {
u64 v85 = At<u64>((void*)v81, 0x0);  // cold
u64 t98 = __atomic_load_n((u64*)((u8*)v85 + 0x38), __ATOMIC_ACQUIRE);  // cold
u64 m186;  // cold
if (t98 == 0) {  // cold
m186 = t98;  // cold
} else {
u64 v86 = At<u64>((void*)t98, 0x0);  // cold
u64 m183;  // cold
if (v86 == 0) {  // cold
m183 = v86;  // cold
} else {
u64 r29 = Fn_AssetRef_Get(v81, y28, (JUNK_X(2)), (JUNK_X(3)), (JUNK_X(4)), (JUNK_X(5)), (JUNK_X(6)), 0x0);  // cold
u64 v87 = At<u64>((void*)r29, 0x8);  // cold
At<u64>((void*)v81, 0x10) = v87;  // cold
m183 = v87;  // cold
}
m186 = m183;  // cold
}
m189 = m186;  // cold
}
m192 = m189;  // cold
} else {
m192 = v83;
}
u32 t99 = (u32)((m192 != 0x0ull) ? 1 : 0);
m195 = t99;
}
m200 = m195;
}
u64 v88 = At<u64>(frame, 0xE8);
u64 v89 = At<u64>(frame, 0xC8);
At<u32>(frame, 0x0) = 0x6;
Fn_7100AB5B3C(self, a2, v88, (u8*)self + 0x628, (u8*)self + 0x690, v89, (frame + 0xA60), (u64)m200, (u64)At<u32>(frame, 0x0));
u64 v90 = At<u64>(frame, 0xB0);
m204 = v90;
}
m209 = m204;
}
u64 v91 = At<u64>((void*)m209, 0x0);
At<u64>(frame, 0xA68) = 0x0;
At<u64>(frame, 0xA60) = 0x0;
u32 v92 = At<u32>(frame, 0xBC);
At<u64>(frame, 0x900) = 0x0;
At<u64>(frame, 0x908) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v93 = At<u64>((void*)v91, 0x0);
u64 v94 = At<u64>((void*)v93, 0x10);
((void (*)(u64, void*, void*))v94)(v91, (frame + 0xA60), (frame + 0x900));
u64 v95 = At<u64>(frame, 0x908);
u32 v96 = At<u32>(frame, 0xB8);
u32 m215;
u32 t105 = __atomic_sub_fetch((u32*)((u8*)v95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m215 = t105;
if ((s32)m215 <= (s32)0x0u) {
u64 v97 = At<u64>(frame, 0x908);  // cold
u64 v98 = At<u64>((void*)v97, 0x0);  // cold
u64 v99 = At<u64>((void*)v98, 0x8);  // cold
((void (*)(u64))v99)(v97);  // cold
}
m230 = v96;
m229 = v92;
}
At<u64>(a2, 0x828) = 0x0;
At<u32>(a2, 0x830) = 0xFFFFFFFF;
At<u32>(a2, 0x5B0) = 0x0;
At<u32>(a2, 0x5B8) = 0x0;
At<u8>(a2, 0x5A8) = 0x1;
if (!(m230 == 0)) {
u64 v100 = At<u64>((void*)t87, 0x0);
u64 v101 = At<u64>((void*)v100, 0x0);
u64 v102 = At<u64>((void*)v101, 0x20);
new ((frame + 0xBD0)) Result(((Result (*)(u64, u32))v102)(v100, 0x0));
u64 v103 = At<u64>((void*)t87, 0x0);
At<u64>(frame, 0xA60) = 0x0;
At<u64>(frame, 0xA68) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v104 = At<u64>(frame, 0x110);
if (v104 == 0) {
At<u64>(frame, 0x378) = 0x0;  // cold
At<u64>(frame, 0x370) = 0x0;  // cold
} else {
u64 v105 = At<u64>(frame, 0xC8);
At<u64>(frame, 0x378) = 0x1;
At<u64>(frame, 0x370) = v105;
}
u64 v106 = At<u64>((void*)v103, 0x0);
u64 v107 = At<u64>((void*)v106, 0x10);
((void (*)(u64, void*, void*))v107)(v103, (frame + 0x370), (frame + 0xA60));
u64 v108 = At<u64>(frame, 0xA68);
u32 m236;
u32 t113 = __atomic_sub_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m236 = t113;
if ((s32)m236 <= (s32)0x0u) {
u64 v109 = At<u64>(frame, 0xA68);  // cold
u64 v110 = At<u64>((void*)v109, 0x0);  // cold
u64 v111 = At<u64>((void*)v110, 0x8);  // cold
((void (*)(u64))v111)(v109);  // cold
}
u64 v112 = self->mUnk1038;
Fn_710029BCF0(a2, v112);
f32 v113 = At<f32>(a3, 0x24C);
u64 v114 = At<u64>(frame, 0xE8);
At<u64>(frame, 0x370) = 0x3F8000003F800000;
At<u32>(frame, 0x378) = 0x3F800000;
f32 t116 = 1.0f - v113;
At<f32>(frame, 0x37C) = t116;
Fn_7100AB5A7C(self, a2, v114, (u8*)self + 0x8F0, (frame + 0xBD0), (frame + 0x370), t116, 1.0f);
u64 v115 = At<u64>(a2, 0x978);
u64 v116 = At<u64>(G_7101823830, 0);
u64 v117 = At<u64>((void*)v116, 0x0);
((void (*)(void*, u32))v117)((u8*)v115 + 0x28, 0x12);
At<u64>(a2, 0x828) = 0x0;
At<u32>(a2, 0x830) = 0xFFFFFFFF;
At<u8>(a2, 0x5A8) = 0x1;
u64 v118 = At<u64>(frame, 0xBD8);
At<u32>(a2, 0x5B0) = 0x0;
At<u32>(a2, 0x5B8) = 0x0;
u32 m244;
u32 t118 = __atomic_sub_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m244 = t118;
if ((s32)m244 <= (s32)0x0u) {
u64 v119 = At<u64>(frame, 0xBD8);  // cold
u64 v120 = At<u64>((void*)v119, 0x0);  // cold
u64 v121 = At<u64>((void*)v120, 0x8);  // cold
((void (*)(u64))v121)(v119);  // cold
}
}
u64 v122 = self->mUnk1038;
u64 v123 = At<u64>((void*)v122, 0x0);
u64 v124 = At<u64>((void*)v123, 0x20);
new ((frame + 0x370)) Result(((Result (*)(u64, u32))v124)(v122, 0x0));
u64 v125 = self->mUnk1058;
u64 v126 = At<u64>(frame, 0x370);
if (!(v125 == v126)) {
u64 v127 = self->mUnk1060;
u32 m258;
u32 t122 = __atomic_sub_fetch((u32*)((u8*)v127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m258 = t122;
if ((s32)m258 <= (s32)0x0u) {
u64 v128 = self->mUnk1060;  // cold
u64 v129 = At<u64>((void*)v128, 0x0);  // cold
u64 v130 = At<u64>((void*)v129, 0x8);  // cold
((void (*)(u64))v130)(v128);  // cold
}
u64 v131 = At<u64>(frame, 0x370);
At<u64>(frame, 0x370) = 0x0;
self->mUnk1058 = v131;
u64 v132 = At<u64>(frame, 0x378);
self->mUnk1060 = v132;
At<u64>(frame, 0x378) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v133 = At<u64>(frame, 0x378);
u32 m264;
u32 t130 = __atomic_sub_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m264 = t130;
if (!((s32)m264 <= (s32)0x0u)) {
m267 = m230;
m266 = m229;
goto tail13;
}
u64 v134 = At<u64>(frame, 0x378);
u64 v135 = At<u64>((void*)v134, 0x0);
u64 v136 = At<u64>((void*)v135, 0x8);
((void (*)(u64))v136)(v134);
if (m230 != 0) {
m273 = m230;
m272 = m229;
goto tail14;
}
m842 = m229;
m843 = m230;
goto tail51;
}
tail13:;
{
if (!(m267 == 0)) {
m273 = m267;
m272 = m266;
goto tail14;
}
m842 = m266;
m843 = m267;
goto tail51;
}
tail14:;
{
u64 v137 = self->mUnk1038;
u64 v138 = At<u64>(frame, 0x100);
if (v138 == 0) {
At<u64>(frame, 0x378) = 0x0;  // cold
At<u64>(frame, 0x370) = 0x0;  // cold
} else {
At<void*>(frame, 0x370) = (frame + 0x100);
At<u64>(frame, 0x378) = 0x1;
}
m276 = v137;
m279 = m273;
m278 = m272;
goto tail15;
}
tail15:;
{
u64 v139 = At<u64>((void*)m276, 0x0);
u64 v140 = At<u64>((void*)v139, 0x10);
((void (*)(u64, void*, void*, f32, f32))v140)(m276, (frame + 0x370), (frame + 0xF0), JUNK_S(0), JUNK_S(1));
u64 v141 = self->mUnk1038;
Fn_710029B9E4(self, a2, v141, (u64)(u32)a5);
u32 v142 = (u32)self->mUnkF58;
if (!(v142 == 0)) {
u32 v143 = (u32)self->mUnk720;
if (!(v143 == 0)) {
f32 v144 = At<f32>(a3, 0x360);
At<u32>(frame, 0xB8) = m279;
At<u32>(frame, 0xBC) = m278;
f32 v145 = At<f32>(a3, 0x364);
f32 v146 = At<f32>(a3, 0x368);
f32 v147 = At<f32>(a3, 0x36C);
At<u32>(a2, 0x874) = 0x1;
u32 t133 = (u32)(v144 != v144 ? 0 : v144 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v144 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v144);
u32 t134 = (u32)(v145 != v145 ? 0 : v145 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v145 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v145);
f32 t135 = __builtin_bit_cast(f32, (u32)(v144 != v144 ? 0 : v144 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v144 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v144));
f32 t136 = __builtin_bit_cast(f32, (u32)(v145 != v145 ? 0 : v145 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v145 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v145));
At<u32>(frame, 0x8F0) = t133;
At<u32>(a2, 0x5D8) = t133;
u32 t137 = (u32)(v146 != v146 ? 0 : v146 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v146 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v146);
f32 t138 = __builtin_bit_cast(f32, (u32)(v146 != v146 ? 0 : v146 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v146 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v146));
u32 t139 = (u32)(v147 != v147 ? 0 : v147 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v147 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v147);
f32 t140 = __builtin_bit_cast(f32, (u32)(v147 != v147 ? 0 : v147 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v147 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v147));
f32 t141 = (f32)__builtin_bit_cast(s32, t135);
u64 v148 = At<u64>(a2, 0x978);
f32 t142 = (f32)__builtin_bit_cast(s32, t136);
At<u32>(frame, 0x8F4) = t134;
f32 t143 = (f32)__builtin_bit_cast(s32, t138);
At<u32>(frame, 0x8F8) = t137;
f32 t144 = (f32)__builtin_bit_cast(s32, t140);
At<u32>(frame, 0x8FC) = t139;
At<u32>(a2, 0x5DC) = t134;
At<u32>(a2, 0x5E0) = t137;
At<u32>(a2, 0x5E4) = t139;
At<f32>(a2, 0x880) = t143;
At<f32>(a2, 0x884) = t144;
f32 t145 = t143 - t141;
f32 t146 = t144 - t142;
At<f32>(a2, 0x878) = t141;
At<f32>(a2, 0x87C) = t142;
At<f32>(frame, 0x370) = t141;
At<f32>(frame, 0x374) = t142;
f32 t147 = t145 + t141;
f32 t148 = t146 + t142;
f32 t149 = t147 - t141;
f32 t150 = t148 - t142;
At<f32>(frame, 0x378) = t149;
At<f32>(frame, 0x37C) = t150;
u64 v149 = At<u64>(G_7101823798, 0);
u64 v150 = At<u64>((void*)v149, 0x0);
((void (*)(void*, u32, u32, void*, f32, f32, f32, f32))v150)((u8*)v148 + 0x28, 0x0, 0x1, (frame + 0x370), t149, t150, t147, t148);
At<u32>(frame, 0x7C0) = 0x0;
At<u32>(frame, 0x824) = 0x0;
At<u8>(frame, 0x888) = 0x0;
At<u8>(frame, 0x8E2) = 0x0;
Fn_memset((u64)(u64)(frame + 0x890), 0x0, 0x50);
At<u64>(frame, 0x8E4) = 0x0;
At<u32>(frame, 0x8EC) = 0x3;
u64 t151 = (u64)((u64)(u64)self + 0x1304ull);
new ((frame + 0x370)) Result(Fn_7100052E78((u8*)self + 0x590, t151));
u32 v151 = At<u32>(frame, 0x370);
if (!(v151 == 0)) {
u64 t152 = (u64)(s32)v151;
u64 t153 = (u64)((u64)(u64)((frame + 0x7C0)) | 0x4ull);
u64 t154 = (u64)(t152 << 4);
Fn_memcpy(t153, (frame + 0x374), t154);
}
m284 = v151;
m283 = t151;
goto tail16;
}
}
m768 = m278;
m769 = m279;
goto tail44;
}
tail16:;
{
u32 v152 = At<u32>(frame, 0x3D4);
At<u32>(frame, 0x7C0) = m284;
if (!(v152 == 0)) {
u64 t155 = (u64)(0xFFFFFFFFFFFFFFF4ull + (u64)(s64)(s32)v152 * (u64)(s64)(s32)0xCu);
u64 t156 = (u64)(((unsigned __int128)(u64)t155 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t157 = (u64)(t156 >> 3);
u64 t158 = (u64)(0xCull + t157 * 0xCull);
Fn_memcpy((u64)(u64)(frame + 0x828), (frame + 0x3D8), t158);
}
m286 = v152;
m285 = m283;
goto tail17;
}
tail17:;
{
u32 v153 = (u32)At<u8>(frame, 0x438);
At<u32>(frame, 0x824) = m286;
f32 v154 = At<f32>(self, 0x59C);
At<u8>(frame, 0x888) = (u8)v153;
f32 v155 = At<f32>(self, 0x5AC);
f32 v156 = At<f32>(self, 0x5BC);
At<u64>(frame, 0xBDC) = 0x3F800000;
At<f32>(frame, 0xBD0) = v154;
At<f32>(frame, 0xBD4) = v155;
At<f32>(frame, 0xBD8) = v156;
u32 v157 = (u32)At<u8>(G_710182E4C8, 0);
if (!(v157 != 0)) {
At<u8>(frame, 0xBE1) = 0x0;
}
m288 = v154;
m289 = v155;
m290 = v156;
m291 = m285;
goto tail18;
}
tail18:;
{
u64 v158 = At<u64>(frame, 0xE0);
At<u64>(frame, 0xA60) = 0x3F8000003F800000;
At<u64>(frame, 0xA68) = 0x3F8000003F800000;
At<u64>(frame, 0xBE4) = 0x3F800000;
Fn_RenderLayer_C1EP18Re((frame + 0x370), v158, (u8*)self + 0x590, (frame + 0x8F0), 0x0, (frame + 0x7C0), (frame + 0xBD0), (frame + 0xA60), 0x0, 0x80, m288, m289, m290);
u32 v159 = At<u32>(frame, 0x724);
u32 v160 = At<u32>(frame, 0x728);
At<u32>(frame, 0xAC) = v160;
At<u32>(frame, 0xB0) = v159;
At<u64>(frame, 0x724) = 0x100000004;
u64 v161 = (u64)(s8)At<u8>(a2, 0xC);
u64 t159 = (u64)((u64)((u64)a2 + 0x10) + (u64)(s64)(s32)(u32)v161 * (u64)(s64)(s32)0x2CCu);
Floats4f r51 = Fn_710004A820(t159, m291);
u64 v162 = (u64)(s8)At<u8>(a2, 0xC);
u64 t160 = (u64)((u64)((u64)a2 + 0x10) + (u64)(s64)(s32)(u32)v162 * (u64)(s64)(s32)0x2CCu);
Floats4f r52 = Fn_710004A314(t160, G_71013C0168, r51.f0, r51.f1, r51.f2, r51.f3);
u64 v163 = (u64)(s8)At<u8>(a2, 0xC);
u64 t161 = (u64)((u64)((u64)a2 + 0x10) + (u64)(s64)(s32)(u32)v163 * (u64)(s64)(s32)0x2CCu);
Fn_7100013A74(t161, r52.f0, r52.f1, r52.f2, r52.f3);
u32 v164 = At<u32>(a2, 0xCD4);
u64 t162 = (u64)((u64)v164 << 3);
if (!(v164 == 0)) {
Fn_memcpy((u64)(u64)(frame + 0x34C), (u8*)a2 + 0xCD8, t162);
}
m308 = t162;
m307 = v164;
goto tail19;
}
tail19:;
{
u32 v165 = (u32)At<u16>(a2, 0xCB8);
At<u64>(a2, 0xCD4) = 0x1;
At<u32>(a2, 0xCDC) = 0x3F800000;
At<u64>(frame, 0x40) = m308;
At<void*>(frame, 0x48) = (u8*)a2 + 0xCD8;
u32 t163 = (u32)(v165 | 0x100u);
At<u8>(frame, 0x23D) = 0x0;
u32 v166 = At<u32>(G_7101825398, 0);
At<u16>(a2, 0xCB8) = (u16)t163;
At<u64>(frame, 0x24C) = 0x0;
At<u16>(frame, 0x26D) = 0xFFFF;
At<u64>(frame, 0x254) = 0x0;
At<u16>(frame, 0x2D8) = 0xFF0F;
u64 v167 = At<u64>(G_71013C2D30, 0);
u64 v168 = G_71013C2D38;
At<u32>(frame, 0x33C) = v166;
u32 v169 = At<u32>(G_710182EFB0, 0);
At<u64>(frame, 0x25C) = 0x0;
At<u64>(frame, 0x264) = 0x0;
At<u8>(frame, 0x26C) = 0x0;
At<u8>(frame, 0x26F) = 0x0;
At<u32>(frame, 0x2DC) = 0x0;
At<u32>(frame, 0x320) = 0x1;
At<u64>(frame, 0x324) = v167;
At<u64>(frame, 0x32C) = v168;
At<u64>(frame, 0x334) = 0x3F800000;
At<u32>(frame, 0x340) = v169;
At<u64>(frame, 0x344) = 0x3F80000000000000;
At<u64>(frame, 0x240) = 0x100000000;
u64 v170 = (u64)Got_71018238A0;
u64 v171 = At<u64>((void*)v170, 0x0);
u64 v172 = At<u64>((void*)v170, 0x8);
At<u64>(frame, 0x288) = 0x100000000;
At<u32>(frame, 0x290) = 0x7;
At<u32>(frame, 0x2A4) = 0xFFFFFFFF;
At<u32>(frame, 0x270) = 0xFFFFFFFF;
At<u32>(frame, 0x248) = 0x0;
At<u32>(frame, 0x274) = 0x1;
At<u32>(frame, 0x238) = 0xB;
At<u8>(frame, 0x23C) = 0x0;
At<u64>(frame, 0x29C) = v172;
At<u64>(frame, 0x294) = v171;
At<u64>(frame, 0x278) = 0x2;
At<u64>(frame, 0x280) = 0x700000006;
Fn_RenderDrawContext_ApplyStates(a2, (frame + 0x238));
At<u32>(frame, 0xBD0) = 0xFFFFFFFE;
u64 r56 = Fn_memset((u64)(u64)(frame + 0xBD8), 0x0, 0x1F8);
u64 v173 = At<u64>(frame, 0x388);
if (v173 == 0) {
m357 = v167;  // cold
m355 = v168;  // cold
m358 = v170;  // cold
m356 = m307;  // cold
goto tail22;  // cold
} else {
u32 v174 = (u32)At<u16>((void*)v173, 0x1C);
if (v174 == 0) {
u32 v175 = (u32)At<u16>((void*)v173, 0x1E);  // cold
if (v175 != 0) {  // cold
m316 = v173;  // cold
m315 = v174;  // cold
m313 = r56;  // cold
m319 = v167;  // cold
m317 = v168;  // cold
m320 = v170;  // cold
m318 = m307;  // cold
goto tail20;  // cold
} else {
m357 = v167;  // cold
m355 = v168;  // cold
m358 = v170;  // cold
m356 = m307;  // cold
goto tail22;  // cold
}
} else {
m316 = v173;
m315 = v174;
m313 = r56;
m319 = v167;
m317 = v168;
m320 = v170;
m318 = m307;
goto tail20;
}
}
}
tail20:;
{
u32 v176 = At<u32>((void*)m316, 0x0);
At<u32>(frame, 0xBD0) = v176;
u32 v177 = At<u32>((void*)m316, 0x18);
u64 v178 = At<u64>((void*)m316, 0x8);
u64 v179 = At<u64>((void*)m316, 0x10);
At<u64>(frame, 0xBD8) = v178;
At<u64>(frame, 0xBE0) = v179;
At<u32>(frame, 0xBE8) = v177;
u32 m323;
if (m315 == 0) {
m323 = m315;
} else {
u32 m321;
u64 l0 = 0x20;
u64 l1 = 0x2C;
for (;;) {
u64 t164 = (u64)(m316 + l0);
u64 t165 = (u64)((u64)(u64)((frame + 0xBD0)) + l0);
u64 v180 = At<u64>((void*)t164, 0x0);
u64 v181 = At<u64>((void*)t164, 0x8);
At<u64>((void*)t165, 0x0) = v180;
At<u64>((void*)t165, 0x8) = v181;
u64 t166 = (u64)((u8*)m316) + (l1 << 3);
u64 v182 = At<u64>((void*)t166, 0x0);
u64 t167 = (u64)((frame + 0xBD0)) + (l1 << 3);
At<u64>((void*)t167, 0x0) = v182;
u32 v183 = (u32)At<u16>((void*)m316, 0x1C);
if ((u64)((u64)l1 - 0x2B) < (u64)v183) {
u64 nl0 = (u64)((u64)l0 + 0x10);
u64 nl1 = (u64)((u64)l1 + 0x1);
l0 = nl0;
l1 = nl1;
continue;
} else {
m321 = v183;
break;
}
}
At<u16>(frame, 0xBEC) = (u16)m321;
m323 = m321;
}
m332 = m316;
m328 = m313;
m336 = v176;
m330 = v178;
m338 = v179;
m339 = v177;
m331 = m323;
m335 = m319;
m333 = m317;
m337 = m320;
m334 = m318;
goto tail21;
}
tail21:;
{
u32 v184 = (u32)At<u16>((void*)m332, 0x1E);
if (v184 != 0) {
u32 t168 = (u32)(0x14u - v184);  // cold
u64 l2 = m328;  // cold
u64 l3 = (u64)t168;  // cold
for (;;) {  // cold
u64 t169 = (u64)((u64)((u64)m332 + 0x20) + ((u64)(u32)(u32)l3 << 4));  // cold
u64 v185 = At<u64>((void*)t169, 0x0);  // cold
u64 v186 = At<u64>((void*)t169, 0x8);  // cold
u64 t170 = (u64)((u64)(u64)((frame + 0xBF0)) + ((u64)(u32)(u32)l3 << 4));  // cold
At<u64>((void*)t170, 0x0) = v185;  // cold
At<u64>((void*)t170, 0x8) = v186;  // cold
u64 t171 = (u64)((u8*)m332 + 0x160) + ((u64)(u32)(u32)l3 << 3);  // cold
u64 v187 = At<u64>((void*)t171, 0x0);  // cold
u64 t172 = (u64)((frame + 0xD30)) + ((u64)(u32)(u32)l3 << 3);  // cold
At<u64>((void*)t172, 0x0) = v187;  // cold
u32 t173 = (u32)((u32)l3 + 0x1u);  // cold
if (t173 != 0x14u) {  // cold
u64 nl2 = t170;  // cold
u64 nl3 = (u64)t173;  // cold
l2 = nl2;  // cold
l3 = nl3;  // cold
continue;
} else {
break;
}
}
u32 v188 = (u32)At<u16>((void*)m332, 0x1E);  // cold
At<u16>(frame, 0xBEE) = (u16)v188;  // cold
}
m371 = m336;
m365 = m330;
m373 = m338;
m374 = m339;
m366 = m331;
m370 = m335;
m368 = m333;
m372 = m337;
m369 = m334;
goto tail23;
}
tail22:;
{
m371 = 0xFFFFFFFE;
m365 = 0x0;
m373 = 0x0;
m374 = 0x0;
m366 = 0x0;
m370 = m357;
m368 = m355;
m372 = m358;
m369 = m356;
goto tail23;
}
tail23:;
{
u64 v189 = self->mUnk1A0;
if (!(v189 == 0)) {
if (!((u32)(m371 + 0x2u) != 0)) {
u32 v190 = At<u32>((void*)v189, 0x1C);
At<u32>(frame, 0xBD0) = v190;
}
m380 = v189;
m382 = m365;
m390 = m373;
m391 = m374;
m383 = m366;
m387 = m370;
m385 = m368;
m389 = m372;
m386 = m369;
goto tail24;
}
m396 = v189;
m403 = m370;
m401 = m368;
m405 = m372;
m402 = m369;
goto tail25;
}
tail24:;
{
u64 v191 = At<u64>((void*)m380, 0x8);
u64 v192 = At<u64>((void*)m380, 0x10);
u64 t174 = (u64)(v191 | m382);
u32 v193 = At<u32>((void*)m380, 0x18);
u64 t175 = (u64)(v192 | m390);
At<u64>(frame, 0xBD8) = t174;
At<u64>(frame, 0xBE0) = t175;
u32 t176 = (u32)(v193 | m391);
u64 t177 = (u64)((u64)(u64)((frame + 0xBD0)) + ((u64)(u32)m383 << 4));
At<u32>(frame, 0xBE8) = t176;
u64 v194 = At<u64>((void*)m380, 0x8);
u64 v195 = At<u64>((void*)m380, 0x10);
At<u64>((void*)t177, 0x20) = v194;
At<u64>((void*)t177, 0x28) = v195;
u64 t178 = (u64)((u64)(u64)((frame + 0xBD0)) + ((u64)(u32)m383 << 3));
At<u64>((void*)t178, 0x160) = m380;
u32 t179 = (u32)(m383 + 0x1u);
At<u16>(frame, 0xBEC) = (u16)t179;
m396 = m380;
m403 = m387;
m401 = m385;
m405 = m389;
m402 = m386;
goto tail25;
}
tail25:;
{
u64 v196 = At<u64>(frame, 0xC0);
f32 v197 = self->mUnkF70;
f32 v198 = self->mUnkF74;
f64 v199 = At<f64>((void*)v196, 0x0);
u64 v200 = At<u64>((void*)v196, 0x8);
u64 v201 = At<u64>((void*)v196, 0x10);
At<u64>(frame, 0x80) = __builtin_bit_cast(u64, v199);
At<u64>(frame, 0x88) = 0x0;
At<u64>(frame, 0x90) = v200;
At<u64>(frame, 0x98) = v201;
u64 v202 = self->mUnk590;
u64 v203 = At<u64>(self, 0x598);
u64 v204 = self->mUnk5A0;
u64 v205 = At<u64>(self, 0x5A8);
u64 v206 = At<u64>((void*)m396, 0x0);
u64 v207 = At<u64>((void*)v206, 0x30);
At<u64>(frame, 0x60) = v204;
At<u64>(frame, 0x68) = v205;
At<u64>(frame, 0x70) = v202;
At<u64>(frame, 0x78) = v203;
u64 v208 = self->mUnk5B0;
u64 v209 = At<u64>(self, 0x5B8);
At<u64>(frame, 0x50) = v208;
At<u64>(frame, 0x58) = v209;
u64 r57 = ((u64 (*)(u64, u32, f32, f32))v207)(m396, 0x30, __builtin_bit_cast(f32, (u32)v208), __builtin_bit_cast(f32, (u32)v202));
if (!(r57 == 0)) {
u64 v210 = At<u64>(frame, 0x60);
u64 v211 = At<u64>(frame, 0x68);
u64 v212 = At<u64>(frame, 0x70);
u64 v213 = At<u64>(frame, 0x78);
u64 v214 = At<u64>(frame, 0x50);
u64 v215 = At<u64>(frame, 0x58);
u64 v216 = At<u64>(frame, 0x80);
u64 v217 = At<u64>(frame, 0x88);
v4f t180 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v212), vcreate_u64(v213))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v214), vcreate_u64(v215))));
v4f t181 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v212), vcreate_u64(v213))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v214), vcreate_u64(v215))));
v4f t182 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t183 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t184 = vzip2q_f32(t180, t182);
v4f t185 = vzip1q_f32(t180, t182);
v4f t186 = vzip1q_f32(t181, t183);
v4f t187 = vzip2q_f32(t181, t183);
v4f t188 = vmulq_laneq_f32(t185, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217))), 0);
u64 v218 = At<u64>(frame, 0x90);
u64 v219 = At<u64>(frame, 0x98);
v4f t189 = vfmaq_laneq_f32(t188, t184, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 0);
v4f t190 = vfmaq_f32(t189, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t186);
v4f t191 = vaddq_f32(t187, t190);
f32 t192 = v198 * vgetq_lane_f32(t191, 1);
f32 t193 = v197 * vgetq_lane_f32(t191, 0);
At<f32>((void*)r57, 0x8) = vgetq_lane_f32(t191, 2);
At<u32>((void*)r57, 0xC) = 0x3F800000;
At<f32>((void*)r57, 0x0) = t193;
At<f32>((void*)r57, 0x4) = t192;
}
m422 = m403;
m420 = m401;
m424 = m405;
m421 = m402;
goto tail26;
}
tail26:;
{
u64 v220 = self->mUnk1A0;
u64 v221 = At<u64>((void*)v220, 0x0);
u64 v222 = At<u64>((void*)v221, 0x30);
u64 r58 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32))v222)(v220, 0x2E, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if (!(r58 == 0)) {
u64 v223 = self->mUnkF60;
u64 v224 = self->mUnkF68;
At<u64>((void*)r58, 0x0) = v223;
At<u64>((void*)r58, 0x8) = v224;
}
m431 = m422;
m429 = m420;
m432 = m424;
m430 = m421;
goto tail27;
}
tail27:;
{
At<u32>(frame, 0x930) = 0xFFFFFFFF;
At<u64>(frame, 0x904) = 0xFFFFFFFF;
u32 v225 = At<u32>(frame, 0x724);
At<u64>(frame, 0x938) = 0x1;
At<u64>(frame, 0x940) = 0x0;
At<u8>(frame, 0xA5C) = 0x0;
At<u32>(frame, 0x900) = v225;
Floats4f r59 = Fn_7100052C54((frame + 0xA60), a2, (frame + 0xBD0), (frame + 0x900), 0xFFFFFFFF);
u64 v226 = At<u64>(frame, 0xA68);
if (!(v226 == 0)) {
u32 v227 = self->mUnk718;
At<u32>(frame, 0x900) = 0x0;
At<u32>(frame, 0x928) = v227;
u32 v228 = self->mUnk6C0;
if (!(v228 == 0)) {
u8* l4 = (u8*)self + 0x6E8;
u64 l5 = 0x0;
u8* e6 = (u8*)((u64)(l4 + ((u64)v228) * 0x28));
for (;;) {
u64 v229 = At<u64>(l4, -0x18);
u64 t194 = (u64)((u64)(u64)((frame + 0x908)) + ((u64)(s32)(u32)l5 << 4));
u32 v230 = At<u32>(l4, -0x8);
At<u64>((void*)t194, 0x0) = v229;
u32 v231 = At<u32>(l4, 0x0);
At<u32>((void*)t194, 0x8) = v230;
At<u32>((void*)t194, 0xC) = v231;
u32 v232 = At<u32>(frame, 0x900);
u32 t196 = (u32)(v232 + 0x1u);
At<u32>(frame, 0x900) = t196;
u8* nl4 = l4 + 0x28;
if (nl4 != e6) {
u64 nl5 = (u64)t196;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
m439 = r59.f0;
m440 = r59.f1;
m441 = r59.f2;
m442 = r59.f3;
m449 = m431;
m447 = m429;
m450 = m432;
m448 = m430;
goto tail28;
}
m468 = m431;
m466 = m429;
m469 = m432;
m467 = m430;
goto tail29;
}
tail28:;
{
At<u32>(frame, 0x930) = 0x0;
At<u32>(frame, 0x958) = 0xFFFFFFFF;
Fn_7100060FA0(a2, (frame + 0x900), 0x4, 0x0, 0x4, m439, m440, m441, m442);
u64 v233 = At<u64>(frame, 0xA68);
if (!(v233 == 0)) {
u64 v234 = At<u64>(frame, 0xA60);
u64 v235 = At<u64>((void*)v233, 0x0);
u64 v236 = At<u64>((void*)v235, 0x58);
((void (*)(u64, u64, void*))v236)(v233, v234, (frame + 0xA70));
}
m468 = m449;
m466 = m447;
m469 = m450;
m467 = m448;
goto tail29;
}
tail29:;
{
u64 t197 = (u64)(self) + 0x1030ull;
u32 v237 = (u32)At<u8>((void*)t197, 0x0);
if (!(v237 == 0)) {
u32 v238 = At<u32>(a3, 0x244);
u32 t198 = (u32)(v238 & 0xFFFFFFFDu);
if (!(t198 != 0x1u)) {
u32 t199 = (u32)(v238 & 0xFFFFFFFEu);
if (t199 == 0x2u) {
m489 = m468;  // cold
m487 = m466;  // cold
m490 = m469;  // cold
m488 = m467;  // cold
goto tail30;  // cold
}
u32 v239 = self->mUnk4C0;
u32 t200 = (u32)(v239 & 0xFFFFFFFEu);
if (t200 == 0x2u) {
f32 v240 = At<f32>(a3, 0x24C);  // cold
if (!(!(v240 >= 0.0f))) {  // cold
if (!(!(v240 <= 1.0f))) {  // cold
m489 = m468;  // cold
m487 = m466;  // cold
m490 = m469;  // cold
m488 = m467;  // cold
goto tail30;  // cold
}
}
}
}
}
m738 = m467;
goto tail42;
}
tail30:;
{
f32 v241 = At<f32>(a3, 0x334);
f32 t201 = __builtin_fabsf(v241);
f32 v242 = At<f32>(G_71013BEEAC, 0);
if (!(t201 < v242)) {
At<u8>(frame, 0xDD9) = 0x0;
u32 v243 = At<u32>(G_7101825398, 0);
At<u16>(frame, 0xE09) = 0xFFFF;
At<u16>(frame, 0xE74) = 0xFF0F;
At<u32>(frame, 0xEBC) = 0x1;
At<u64>(frame, 0xED0) = 0x3F800000;
At<u32>(frame, 0xED8) = v243;
u32 v244 = At<u32>(G_710182EFB0, 0);
At<u64>(frame, 0xDE8) = 0x0;
At<u64>(frame, 0xDF0) = 0x0;
At<u64>(frame, 0xDF8) = 0x0;
At<u64>(frame, 0xE00) = 0x0;
At<u8>(frame, 0xE08) = 0x0;
At<u8>(frame, 0xE0B) = 0x0;
At<u32>(frame, 0xE78) = 0x0;
At<u64>(frame, 0xEC0) = m489;
At<u64>(frame, 0xEC8) = m487;
At<u32>(frame, 0xDE4) = 0x0;
At<u32>(frame, 0xE40) = 0xFFFFFFFF;
At<u32>(frame, 0xEDC) = v244;
At<u8>(frame, 0xDD8) = 0x0;
At<u64>(frame, 0xEE0) = 0x3F80000000000000;
u64 v245 = At<u64>((void*)m490, 0x0);
u64 v246 = At<u64>((void*)m490, 0x8);
At<u64>(frame, 0xDDC) = 0x100000000;
At<u64>(frame, 0xE38) = v246;
At<u64>(frame, 0xE30) = v245;
At<u64>(frame, 0xE0C) = 0x1FFFFFFFF;
At<u64>(frame, 0xE14) = 0x2;
At<u64>(frame, 0xE1C) = 0x700000006;
At<u64>(frame, 0xE24) = 0x100000000;
At<u32>(frame, 0xE2C) = 0x7;
At<u32>(frame, 0xDD4) = 0xB;
Fn_RenderDrawContext_ApplyStates(a2, (frame + 0xDD4));
u64 v247 = (u64)(s32)At<u32>(a3, 0x660);
if (!((u32)v247 == 0)) {
u64 v248 = At<u64>(a3, 0x668);
u64 t202 = (u64)((u64)(u64)self + 0x1020ull);
u64 t203 = (u64)(v248 + (v247 << 4));
At<u64>(frame, 0x28) = t202;
At<void*>(frame, 0x30) = (frame + 0xBD8);
At<void*>(frame, 0x50) = (frame + 0xBF0);
At<void*>(frame, 0x38) = (frame + 0xD30);
At<u64>(frame, 0x60) = t203;
At<void*>(frame, 0x18) = (frame + 0xA70);
At<void*>(frame, 0x20) = (frame + 0x908);
At<void*>(frame, 0x10) = (u8*)self + 0x5E8;
u64 l7 = v248;
for (;;) {
u64 v249 = (u64)(s32)At<u32>((void*)l7, 0xC);
u64 t204 = (u64)((u64)((u64)self + 0xFA8) + (u64)(s64)(s32)(u32)v249 * (u64)(s64)(s32)0x28u);
u64 v250 = At<u64>((void*)t204, 0x20);
if (!(v250 == 0)) {
u64 v251 = At<u64>(frame, 0x30);
At<u32>(frame, 0xBD0) = 0xFFFFFFFE;
u64 r63 = Fn_memset(v251, 0x0, 0x1F8);
u64 v252 = At<u64>(frame, 0x388);
if (v252 == 0) {
m555 = v250;
m559 = 0x0;
m558 = l7;
m557 = (u8*)t204 + 0x20;
m556 = m488;
goto tail34;
} else {
u32 v253 = (u32)At<u16>((void*)v252, 0x1C);
if (v253 == 0) {
u32 v254 = (u32)At<u16>((void*)v252, 0x1E);
if (v254 != 0) {
m500 = v252;
m499 = v253;
m497 = r63;
m501 = v250;
m504 = l7;
m503 = (u8*)t204 + 0x20;
m502 = m488;
goto tail31;
} else {
m555 = v250;
m559 = v254;
m558 = l7;
m557 = (u8*)t204 + 0x20;
m556 = m488;
goto tail34;
}
} else {
m500 = v252;
m499 = v253;
m497 = r63;
m501 = v250;
m504 = l7;
m503 = (u8*)t204 + 0x20;
m502 = m488;
goto tail31;
}
}
}
m655 = l7;
m653 = m488;
goto tail40;
}
}
m731 = m488;
goto tail41;
}
m738 = m488;
goto tail42;
}
tail31:;
{
u32 v255 = At<u32>((void*)m500, 0x0);
At<u32>(frame, 0xBD0) = v255;
u32 v256 = At<u32>((void*)m500, 0x18);
u64 v257 = At<u64>((void*)m500, 0x8);
u64 v258 = At<u64>((void*)m500, 0x10);
At<u64>(frame, 0xBD8) = v257;
At<u64>(frame, 0xBE0) = v258;
At<u32>(frame, 0xBE8) = v256;
u32 m507;
if (m499 == 0) {
m507 = m499;
} else {
u32 m505;
u64 l8 = 0x20;
u64 l9 = 0x2C;
for (;;) {
u64 t205 = (u64)(m500 + l8);
u64 t206 = (u64)((u64)(u64)((frame + 0xBD0)) + l8);
u64 v259 = At<u64>((void*)t205, 0x0);
u64 v260 = At<u64>((void*)t205, 0x8);
At<u64>((void*)t206, 0x0) = v259;
At<u64>((void*)t206, 0x8) = v260;
u64 t207 = (u64)((u8*)m500) + (l9 << 3);
u64 v261 = At<u64>((void*)t207, 0x0);
u64 t208 = (u64)((frame + 0xBD0)) + (l9 << 3);
At<u64>((void*)t208, 0x0) = v261;
u32 v262 = (u32)At<u16>((void*)m500, 0x1C);
if ((u64)((u64)l9 - 0x2B) < (u64)v262) {
u64 nl8 = (u64)((u64)l8 + 0x10);
u64 nl9 = (u64)((u64)l9 + 0x1);
l8 = nl8;
l9 = nl9;
continue;
} else {
m505 = v262;
break;
}
}
At<u16>(frame, 0xBEC) = (u16)m505;
m507 = m505;
}
m516 = m500;
m512 = m497;
m517 = v255;
m518 = m501;
m523 = v258;
m514 = v257;
m522 = v256;
m515 = m507;
m521 = m504;
m520 = m503;
m519 = m502;
goto tail32;
}
tail32:;
{
u32 v263 = (u32)At<u16>((void*)m516, 0x1E);
if (v263 != 0) {
u32 t209 = (u32)(0x14u - v263);
u64 l10 = m512;
u64 l11 = (u64)t209;
for (;;) {
u64 t210 = (u64)((u64)((u64)m516 + 0x20) + ((u64)(u32)(u32)l11 << 4));
u64 v264 = At<u64>(frame, 0x50);
u64 t211 = (u64)(v264 + ((u64)(u32)(u32)l11 << 4));
u64 v265 = At<u64>((void*)t210, 0x0);
u64 v266 = At<u64>((void*)t210, 0x8);
At<u64>((void*)t211, 0x0) = v265;
At<u64>((void*)t211, 0x8) = v266;
u64 v267 = At<u64>(frame, 0x38);
u64 t212 = (u64)((u8*)m516 + 0x160) + ((u64)(u32)(u32)l11 << 3);
u64 v268 = At<u64>((void*)t212, 0x0);
u64 t213 = (u64)((u8*)v267) + ((u64)(u32)(u32)l11 << 3);
At<u64>((void*)t213, 0x0) = v268;
u32 t214 = (u32)((u32)l11 + 0x1u);
if (t214 != 0x14u) {
u64 nl10 = v265;
u64 nl11 = (u64)t214;
l10 = nl10;
l11 = nl11;
continue;
} else {
break;
}
}
u32 v269 = (u32)At<u16>((void*)m516, 0x1E);
At<u16>(frame, 0xBEE) = (u16)v269;
}
m540 = m517;
m542 = m518;
m547 = m523;
m537 = m514;
m546 = m522;
m538 = m515;
m545 = m521;
m544 = m520;
m543 = m519;
goto tail33;
}
tail33:;
{
if ((u32)(m540 + 0x2u) == 0) {
m569 = m542;
m574 = m547;
m566 = m537;
m573 = m546;
m567 = m538;
m572 = m545;
m571 = m544;
m570 = m543;
goto tail35;
}
m584 = m542;
m589 = m547;
m581 = m537;
m588 = m546;
m582 = m538;
m587 = m545;
m586 = m544;
m585 = m543;
goto tail36;
}
tail34:;
{
m569 = m555;
m574 = 0x0;
m566 = 0x0;
m573 = m559;
m567 = 0x0;
m572 = m558;
m571 = m557;
m570 = m556;
goto tail35;
}
tail35:;
{
u32 v270 = At<u32>((void*)m569, 0x1C);
At<u32>(frame, 0xBD0) = v270;
m584 = m569;
m589 = m574;
m581 = m566;
m588 = m573;
m582 = m567;
m587 = m572;
m586 = m571;
m585 = m570;
goto tail36;
}
tail36:;
{
u64 v271 = At<u64>((void*)m584, 0x8);
u64 v272 = At<u64>((void*)m584, 0x10);
u64 v273 = self->mUnk590;
u64 v274 = At<u64>(self, 0x598);
u64 t215 = (u64)(v272 | m589);
u64 t216 = (u64)(v271 | m581);
u64 v275 = self->mUnk5A0;
u64 v276 = At<u64>(self, 0x5A8);
f32 v277 = self->mUnkF70;
f32 v278 = self->mUnkF74;
At<u64>(frame, 0xBE0) = t215;
u32 v279 = At<u32>((void*)m584, 0x18);
At<u64>(frame, 0xBD8) = t216;
u32 t217 = (u32)(v279 | m588);
u64 v280 = At<u64>(frame, 0x50);
u64 t218 = (u64)(v280 + ((u64)(u32)m582 << 4));
At<u32>(frame, 0xBE8) = t217;
At<u64>(frame, 0x80) = v275;
At<u64>(frame, 0x88) = v276;
At<u64>(frame, 0x90) = v273;
At<u64>(frame, 0x98) = v274;
u64 v281 = self->mUnk5B0;
u64 v282 = At<u64>(self, 0x5B8);
At<u64>(frame, 0x70) = v281;
At<u64>(frame, 0x78) = v282;
u64 v283 = At<u64>((void*)m584, 0x8);
u64 v284 = At<u64>((void*)m584, 0x10);
At<u64>((void*)t218, 0x0) = v283;
At<u64>((void*)t218, 0x8) = v284;
u64 v285 = At<u64>(frame, 0x38);
u64 t219 = (u64)((u8*)v285) + ((u64)(u32)m582 << 3);
At<u64>((void*)t219, 0x0) = m584;
u32 t220 = (u32)(m582 + 0x1u);
At<u16>(frame, 0xBEC) = (u16)t220;
u64 v286 = At<u64>(frame, 0xC0);
f32 v287 = At<f32>((void*)m587, 0x0);
f32 v288 = At<f32>((void*)m587, 0x8);
f32 v289 = At<f32>((void*)v286, 0x0);
f32 v290 = At<f32>((void*)v286, 0x8);
u64 v291 = At<u64>((void*)m584, 0x0);
u64 v292 = At<u64>((void*)v291, 0x30);
u64 r64 = ((u64 (*)(u64, u32))v292)(m584, 0x30);
if (!(r64 == 0)) {
u64 v293 = At<u64>(frame, 0x80);
u64 v294 = At<u64>(frame, 0x88);
u64 v295 = At<u64>(frame, 0x90);
u64 v296 = At<u64>(frame, 0x98);
f32 t221 = v287 - v289;
u64 v297 = At<u64>(frame, 0x70);
u64 v298 = At<u64>(frame, 0x78);
At<u32>((void*)r64, 0xC) = 0xBF800000;
v4f t222 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v295), vcreate_u64(v296))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v297), vcreate_u64(v298))));
v4f t223 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v295), vcreate_u64(v296))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v297), vcreate_u64(v298))));
v4f t224 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v293), vcreate_u64(v294))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t225 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v293), vcreate_u64(v294))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t226 = vzip2q_f32(t222, t224);
v4f t227 = vzip1q_f32(t222, t224);
f32 t228 = v288 - v290;
v4f t229 = vmulq_laneq_f32(t227, vsetq_lane_f32(t221, vdupq_n_f32(0), 0), 0);
v4f t230 = vzip1q_f32(t223, t225);
v4f t231 = vfmaq_laneq_f32(t229, t226, vsetq_lane_f32(t228, vdupq_n_f32(0), 0), 0);
v4f t232 = vfmaq_f32(t231, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t230);
v4f t233 = vzip2q_f32(t223, t225);
f32 t234 = -(v277);
v4f t235 = vaddq_f32(t233, t232);
f32 t236 = vgetq_lane_f32(t235, 1);
f32 t237 = -(t236 * v278);
f32 t238 = vgetq_lane_f32(t235, 2);
f32 t239 = t234 * vgetq_lane_f32(t235, 0);
At<f32>((void*)r64, 0x0) = t239;
At<f32>((void*)r64, 0x4) = t237;
f32 t240 = -(t238);
At<f32>((void*)r64, 0x8) = t240;
}
m608 = m586;
m609 = m587;
m607 = m585;
goto tail37;
}
tail37:;
{
u64 v299 = At<u64>((void*)m608, 0x0);
u64 v300 = At<u64>((void*)v299, 0x0);
u64 v301 = At<u64>((void*)v300, 0x30);
u64 r65 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32, f32, f32))v301)(v299, 0x2E, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
if (!(r65 == 0)) {
u64 v302 = At<u64>(frame, 0x28);
u64 v303 = At<u64>((void*)v302, 0x0);
u64 v304 = At<u64>((void*)v302, 0x8);
At<u64>((void*)r65, 0x0) = v303;
At<u64>((void*)r65, 0x8) = v304;
}
m621 = m609;
m619 = m607;
goto tail38;
}
tail38:;
{
At<u64>(frame, 0x940) = 0x0;
At<u64>(frame, 0x904) = 0xFFFFFFFF;
u32 v305 = At<u32>(frame, 0x724);
At<u32>(frame, 0x930) = 0xFFFFFFFF;
At<u8>(frame, 0xA5C) = 0x0;
At<u32>(frame, 0x900) = v305;
At<u64>(frame, 0x938) = 0x1;
Floats4f r66 = Fn_7100052C54((frame + 0xA60), a2, (frame + 0xBD0), (frame + 0x900), 0xFFFFFFFF);
u64 v306 = At<u64>(frame, 0xA68);
if (!(v306 == 0)) {
u32 v307 = self->mUnk618;
At<u32>(frame, 0x900) = 0x0;
At<u32>(frame, 0x928) = v307;
u32 v308 = self->mUnk5C0;
if (!(v308 == 0)) {
u64 v309 = At<u64>(frame, 0x10);
u64 l12 = 0x0;
u8* l14 = (u8*)(v309);
u8* e13 = (u8*)((u64)(l14 + ((u64)v308) * 0x28));
for (;;) {
u64 v310 = At<u64>(frame, 0x20);
u64 t242 = (u64)(v310 + ((u64)(s32)(u32)l12 << 4));
u64 v311 = At<u64>(l14, -0x18);
u32 v312 = At<u32>(l14, -0x8);
At<u64>((void*)t242, 0x0) = v311;
u32 v313 = At<u32>(l14, 0x0);
At<u32>((void*)t242, 0x8) = v312;
At<u32>((void*)t242, 0xC) = v313;
u32 v314 = At<u32>(frame, 0x900);
u32 t243 = (u32)(v314 + 0x1u);
At<u32>(frame, 0x900) = t243;
u8* nl14 = l14 + 0x28;
if (nl14 != e13) {
u64 nl12 = (u64)t243;
l12 = nl12;
l14 = nl14;
continue;
} else {
break;
}
}
}
m629 = r66.f0;
m630 = r66.f1;
m635 = r66.f2;
m636 = r66.f3;
m644 = m621;
m642 = m619;
goto tail39;
}
m655 = m621;
m653 = m619;
goto tail40;
}
tail39:;
{
At<u32>(frame, 0x930) = 0x0;
At<u32>(frame, 0x958) = 0xFFFFFFFF;
Fn_7100060FA0(a2, (frame + 0x900), 0x4, 0x0, 0x4, m629, m630, m635, m636);
u64 v315 = At<u64>(frame, 0xA68);
if (!(v315 == 0)) {
u64 v316 = At<u64>((void*)v315, 0x0);
u64 v317 = At<u64>(frame, 0xA60);
u64 v318 = At<u64>(frame, 0x18);
u64 v319 = At<u64>((void*)v316, 0x58);
((void (*)(u64, u64, u64))v319)(v315, v317, v318);
}
m655 = m644;
m653 = m642;
goto tail40;
}
tail40:;
{
u64 v320 = At<u64>(frame, 0x60);
if ((u64)((u64)m655 + 0x10) != v320) {
u64 l15 = (u64)((u64)m655 + 0x10);
for (;;) {
u64 v321 = (u64)(s32)At<u32>((void*)l15, 0xC);
u64 t244 = (u64)((u64)((u64)self + 0xFA8) + (u64)(s64)(s32)(u32)v321 * (u64)(s64)(s32)0x28u);
u64 v322 = At<u64>((void*)t244, 0x20);
if (!(v322 == 0)) {
u64 v323 = At<u64>(frame, 0x30);
At<u32>(frame, 0xBD0) = 0xFFFFFFFE;
Fn_memset(v323, 0x0, 0x1F8);
u64 v324 = At<u64>(frame, 0x388);
u64 m693;
u64 m699;
u64 m689;
u64 m695;
u32 m687;
u32 m692;
u32 m698;
u32 m690;
u32 m696;
if (v324 == 0) {
m687 = 0x0;
goto tail58;
}
{
u32 v325 = (u32)At<u16>((void*)v324, 0x1C);
u32 m661;
u32 m675;
u64 m663;
u64 m678;
u64 m686;
u64 m659;
u64 m672;
u64 m680;
u32 m662;
u32 m677;
u32 m685;
u32 m660;
u32 m673;
u32 m681;
if (v325 == 0) {
u32 v326 = (u32)At<u16>((void*)v324, 0x1E);
if (v326 != 0) {
goto tail60;
} else {
m687 = v326;
goto tail58;
}
} else {
goto tail60;
}
tail60:;
{
u32 v327 = At<u32>((void*)v324, 0x0);
At<u32>(frame, 0xBD0) = v327;
u32 v328 = At<u32>((void*)v324, 0x18);
u64 v329 = At<u64>((void*)v324, 0x8);
u64 v330 = At<u64>((void*)v324, 0x10);
At<u64>(frame, 0xBD8) = v329;
At<u64>(frame, 0xBE0) = v330;
At<u32>(frame, 0xBE8) = v328;
u32 m658;
if (v325 == 0) {
m658 = v325;
} else {
u32 m656;
u64 l16 = 0x20;
u64 l17 = 0x2C;
for (;;) {
u64 t245 = (u64)(v324 + l16);
u64 t246 = (u64)((u64)(u64)((frame + 0xBD0)) + l16);
u64 v331 = At<u64>((void*)t245, 0x0);
u64 v332 = At<u64>((void*)t245, 0x8);
At<u64>((void*)t246, 0x0) = v331;
At<u64>((void*)t246, 0x8) = v332;
u64 t247 = (u64)((u8*)v324) + (l17 << 3);
u64 v333 = At<u64>((void*)t247, 0x0);
u64 t248 = (u64)((frame + 0xBD0)) + (l17 << 3);
At<u64>((void*)t248, 0x0) = v333;
u32 v334 = (u32)At<u16>((void*)v324, 0x1C);
if ((u64)((u64)l17 - 0x2B) < (u64)v334) {
u64 nl16 = (u64)((u64)l16 + 0x10);
u64 nl17 = (u64)((u64)l17 + 0x1);
l16 = nl16;
l17 = nl17;
continue;
} else {
m656 = v334;
break;
}
}
At<u16>(frame, 0xBEC) = (u16)m656;
m658 = m656;
}
m661 = v327;
m663 = v330;
m659 = v329;
m662 = v328;
m660 = m658;
goto tail61;
}
tail61:;
{
u32 v335 = (u32)At<u16>((void*)v324, 0x1E);
if (v335 != 0) {
u32 t249 = (u32)(0x14u - v335);
u64 l18 = (u64)t249;
for (;;) {
u64 t250 = (u64)((u64)((u64)v324 + 0x20) + ((u64)(u32)(u32)l18 << 4));
u64 v336 = At<u64>(frame, 0x50);
u64 t251 = (u64)(v336 + ((u64)(u32)(u32)l18 << 4));
u64 v337 = At<u64>((void*)t250, 0x0);
u64 v338 = At<u64>((void*)t250, 0x8);
At<u64>((void*)t251, 0x0) = v337;
At<u64>((void*)t251, 0x8) = v338;
u64 v339 = At<u64>(frame, 0x38);
u64 t252 = (u64)((u8*)v324 + 0x160) + ((u64)(u32)(u32)l18 << 3);
u64 v340 = At<u64>((void*)t252, 0x0);
u64 t253 = (u64)((u8*)v339) + ((u64)(u32)(u32)l18 << 3);
At<u64>((void*)t253, 0x0) = v340;
u32 t254 = (u32)((u32)l18 + 0x1u);
if (t254 != 0x14u) {
l18 = (u64)t254;
continue;
} else {
break;
}
}
u32 v341 = (u32)At<u16>((void*)v324, 0x1E);
At<u16>(frame, 0xBEE) = (u16)v341;
}
m675 = m661;
m678 = m663;
m672 = m659;
m677 = m662;
m673 = m660;
goto tail62;
}
tail62:;
{
if ((u32)(m675 + 0x2u) == 0) {
m693 = m678;
m689 = m672;
m692 = m677;
m690 = m673;
goto tail59;
}
m686 = m678;
m680 = m672;
m685 = m677;
m681 = m673;
goto tail64;
}
tail64:;
m699 = m686;
m695 = m680;
m698 = m685;
m696 = m681;
goto tail65;
}
tail58:;
{
m693 = 0x0;
m689 = 0x0;
m692 = m687;
m690 = 0x0;
goto tail59;
}
tail59:;
{
u32 v342 = At<u32>((void*)v322, 0x1C);
At<u32>(frame, 0xBD0) = v342;
m699 = m693;
m695 = m689;
m698 = m692;
m696 = m690;
goto tail65;
}
tail65:;
u64 v343 = At<u64>((void*)v322, 0x8);
u64 v344 = At<u64>((void*)v322, 0x10);
u64 v345 = self->mUnk590;
u64 v346 = At<u64>(self, 0x598);
u64 t255 = (u64)(v344 | m699);
u64 t256 = (u64)(v343 | m695);
u64 v347 = self->mUnk5A0;
u64 v348 = At<u64>(self, 0x5A8);
f32 v349 = self->mUnkF70;
f32 v350 = self->mUnkF74;
At<u64>(frame, 0xBE0) = t255;
u32 v351 = At<u32>((void*)v322, 0x18);
At<u64>(frame, 0xBD8) = t256;
u32 t257 = (u32)(v351 | m698);
u64 v352 = At<u64>(frame, 0x50);
u64 t258 = (u64)(v352 + ((u64)(u32)m696 << 4));
At<u32>(frame, 0xBE8) = t257;
At<u64>(frame, 0x80) = v347;
At<u64>(frame, 0x88) = v348;
At<u64>(frame, 0x90) = v345;
At<u64>(frame, 0x98) = v346;
u64 v353 = self->mUnk5B0;
u64 v354 = At<u64>(self, 0x5B8);
At<u64>(frame, 0x70) = v353;
At<u64>(frame, 0x78) = v354;
u64 v355 = At<u64>((void*)v322, 0x8);
u64 v356 = At<u64>((void*)v322, 0x10);
At<u64>((void*)t258, 0x0) = v355;
At<u64>((void*)t258, 0x8) = v356;
u64 v357 = At<u64>(frame, 0x38);
u64 t259 = (u64)((u8*)v357) + ((u64)(u32)m696 << 3);
At<u64>((void*)t259, 0x0) = v322;
u32 t260 = (u32)(m696 + 0x1u);
At<u16>(frame, 0xBEC) = (u16)t260;
u64 v358 = At<u64>(frame, 0xC0);
f32 v359 = At<f32>((void*)l15, 0x0);
f32 v360 = At<f32>((void*)l15, 0x8);
f32 v361 = At<f32>((void*)v358, 0x0);
f32 v362 = At<f32>((void*)v358, 0x8);
u64 v363 = At<u64>((void*)v322, 0x0);
u64 v364 = At<u64>((void*)v363, 0x30);
u64 r70 = ((u64 (*)(u64, u32))v364)(v322, 0x30);
if (!(r70 == 0)) {
u64 v365 = At<u64>(frame, 0x80);
u64 v366 = At<u64>(frame, 0x88);
u64 v367 = At<u64>(frame, 0x90);
u64 v368 = At<u64>(frame, 0x98);
f32 t261 = v359 - v361;
u64 v369 = At<u64>(frame, 0x70);
u64 v370 = At<u64>(frame, 0x78);
At<u32>((void*)r70, 0xC) = 0xBF800000;
v4f t262 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v367), vcreate_u64(v368))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v369), vcreate_u64(v370))));
v4f t263 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v367), vcreate_u64(v368))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v369), vcreate_u64(v370))));
v4f t264 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v365), vcreate_u64(v366))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t265 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v365), vcreate_u64(v366))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t266 = vzip2q_f32(t262, t264);
v4f t267 = vzip1q_f32(t262, t264);
f32 t268 = v360 - v362;
v4f t269 = vmulq_laneq_f32(t267, vsetq_lane_f32(t261, vdupq_n_f32(0), 0), 0);
v4f t270 = vzip1q_f32(t263, t265);
v4f t271 = vfmaq_laneq_f32(t269, t266, vsetq_lane_f32(t268, vdupq_n_f32(0), 0), 0);
v4f t272 = vfmaq_f32(t271, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t270);
v4f t273 = vzip2q_f32(t263, t265);
f32 t274 = -(v349);
v4f t275 = vaddq_f32(t273, t272);
f32 t276 = vgetq_lane_f32(t275, 1);
f32 t277 = -(t276 * v350);
f32 t278 = vgetq_lane_f32(t275, 2);
f32 t279 = t274 * vgetq_lane_f32(t275, 0);
At<f32>((void*)r70, 0x0) = t279;
At<f32>((void*)r70, 0x4) = t277;
f32 t280 = -(t278);
At<f32>((void*)r70, 0x8) = t280;
}
u64 v371 = At<u64>((void*)t244, 0x20);
u64 v372 = At<u64>((void*)v371, 0x0);
u64 v373 = At<u64>((void*)v372, 0x30);
u64 r71 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32, f32, f32))v373)(v371, 0x2E, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
if (!(r71 == 0)) {
u64 v374 = At<u64>(frame, 0x28);
u64 v375 = At<u64>((void*)v374, 0x0);
u64 v376 = At<u64>((void*)v374, 0x8);
At<u64>((void*)r71, 0x0) = v375;
At<u64>((void*)r71, 0x8) = v376;
}
At<u64>(frame, 0x940) = 0x0;
At<u64>(frame, 0x904) = 0xFFFFFFFF;
u32 v377 = At<u32>(frame, 0x724);
At<u32>(frame, 0x930) = 0xFFFFFFFF;
At<u8>(frame, 0xA5C) = 0x0;
At<u32>(frame, 0x900) = v377;
At<u64>(frame, 0x938) = 0x1;
Fn_7100052C54((frame + 0xA60), a2, (frame + 0xBD0), (frame + 0x900), 0xFFFFFFFF);
u64 v378 = At<u64>(frame, 0xA68);
if (!(v378 == 0)) {
u32 v379 = self->mUnk618;
At<u32>(frame, 0x900) = 0x0;
At<u32>(frame, 0x928) = v379;
u32 v380 = self->mUnk5C0;
if (!(v380 == 0)) {
u64 v381 = At<u64>(frame, 0x10);
u64 l19 = 0x0;
u8* l21 = (u8*)(v381);
u8* e20 = (u8*)((u64)(l21 + ((u64)v380) * 0x28));
for (;;) {
u64 v382 = At<u64>(frame, 0x20);
u64 t282 = (u64)(v382 + ((u64)(s32)(u32)l19 << 4));
u64 v383 = At<u64>(l21, -0x18);
u32 v384 = At<u32>(l21, -0x8);
At<u64>((void*)t282, 0x0) = v383;
u32 v385 = At<u32>(l21, 0x0);
At<u32>((void*)t282, 0x8) = v384;
At<u32>((void*)t282, 0xC) = v385;
u32 v386 = At<u32>(frame, 0x900);
u32 t283 = (u32)(v386 + 0x1u);
At<u32>(frame, 0x900) = t283;
u8* nl21 = l21 + 0x28;
if (nl21 != e20) {
u64 nl19 = (u64)t283;
l19 = nl19;
l21 = nl21;
continue;
} else {
break;
}
}
}
At<u32>(frame, 0x930) = 0x0;
At<u32>(frame, 0x958) = 0xFFFFFFFF;
Fn_7100060FA0(a2, (frame + 0x900), 0x4, 0x0, 0x4, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v387 = At<u64>(frame, 0xA68);
if (!(v387 == 0)) {
u64 v388 = At<u64>((void*)v387, 0x0);
u64 v389 = At<u64>(frame, 0xA60);
u64 v390 = At<u64>(frame, 0x18);
u64 v391 = At<u64>((void*)v388, 0x58);
((void (*)(u64, u64, u64))v391)(v387, v389, v390);
}
}
}
u64 v392 = At<u64>(frame, 0x60);
if ((u64)((u64)l15 + 0x10) != v392) {
l15 = (u64)((u64)l15 + 0x10);
continue;
} else {
break;
}
}
}
m731 = m653;
goto tail41;
}
tail41:;
{
m738 = m731;
goto tail42;
}
tail42:;
{
u64 v393 = At<u64>(frame, 0xE8);
Fn_Init56398(self, a2, (frame + 0x370), v393, 0x1);
u64 v394 = At<u64>(frame, 0xE0);
Floats4f r76 = Fn_DrawPassItems(v394, a2, (frame + 0x370), v393, 0x1);
f32 m743;
f32 m744;
f32 m745;
f32 m746;
if (m738 == 0) {
m743 = r76.f0;
m744 = r76.f1;
m745 = r76.f2;
m746 = r76.f3;
} else {
u64 v395 = At<u64>(frame, 0x40);
u64 t284 = (u64)(s32)m738;
Fn_memcpy((u64)(u64)(frame + 0xBD0), (frame + 0x34C), v395);
u64 v396 = At<u64>(frame, 0x48);
u64 t285 = (u64)(t284 << 3);
Floats4f r78 = Fn_memcpy(v396, (frame + 0xBD0), t285);
m743 = r78.f0;
m744 = r78.f1;
m745 = r78.f2;
m746 = r78.f3;
}
m757 = m738;
m750 = m743;
m751 = m744;
m752 = m745;
m753 = m746;
goto tail43;
}
tail43:;
{
u32 v397 = (u32)At<u16>(a2, 0xCB8);
At<u32>(a2, 0xCD4) = m757;
u32 t286 = (u32)(v397 | 0x100u);
At<u16>(a2, 0xCB8) = (u16)t286;
u32 v398 = At<u32>(frame, 0xB0);
At<u32>(frame, 0x724) = v398;
u32 v399 = At<u32>(frame, 0xAC);
At<u32>(frame, 0x728) = v399;
Fn_7100130930((frame + 0x370), m750, m751, m752, m753);
u32 v400 = At<u32>(frame, 0xB8);
u32 v401 = At<u32>(frame, 0xBC);
m768 = v401;
m769 = v400;
goto tail44;
}
tail44:;
{
u64 v402 = At<u64>(a2, 0x978);
u64 v403 = At<u64>(G_7101823830, 0);
u64 v404 = At<u64>((void*)v403, 0x0);
((void (*)(void*, u32))v404)((u8*)v402 + 0x28, 0x12);
At<u64>(a2, 0x828) = 0x0;
At<u32>(a2, 0x830) = 0xFFFFFFFF;
At<u32>(a2, 0x5B0) = 0x0;
At<u32>(a2, 0x5B8) = 0x0;
At<u8>(a2, 0x5A8) = 0x1;
if (!(m768 == 0)) {
u64 v405 = self->mUnk1038;
u64 v406 = At<u64>((void*)v405, 0x0);
u64 v407 = At<u64>((void*)v406, 0x20);
new ((frame + 0xBD0)) Result(((Result (*)(u64, u32))v407)(v405, 0x0));
u64 v408 = self->mUnk1038;
At<u64>(frame, 0xA60) = 0x0;
At<u64>(frame, 0xA68) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v409 = At<u64>(frame, 0x110);
if (v409 == 0) {
At<u64>(frame, 0x378) = 0x0;  // cold
At<u64>(frame, 0x370) = 0x0;  // cold
} else {
u64 v410 = At<u64>(frame, 0xC8);
At<u64>(frame, 0x378) = 0x1;
At<u64>(frame, 0x370) = v410;
}
m776 = v408;
m778 = v403;
m779 = m768;
m780 = m769;
goto tail45;
}
m819 = m768;
m820 = m769;
goto tail47;
}
tail45:;
{
u64 v411 = At<u64>((void*)m776, 0x0);
u64 v412 = At<u64>((void*)v411, 0x10);
Floats4f r82 = ((Floats4f (*)(u64, void*, void*))v412)(m776, (frame + 0x370), (frame + 0xA60));
u64 v413 = At<u64>(frame, 0xA68);
u32 m786;
u32 t292 = __atomic_sub_fetch((u32*)((u8*)v413 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m786 = t292;
f32 m787;
f32 m788;
f32 m789;
f32 m790;
if ((s32)m786 <= (s32)0x0u) {
u64 v414 = At<u64>(frame, 0xA68);  // cold
u64 v415 = At<u64>((void*)v414, 0x0);  // cold
u64 v416 = At<u64>((void*)v415, 0x8);  // cold
Floats4f r83 = ((Floats4f (*)(u64))v416)(v414);  // cold
m787 = r83.f0;  // cold
m788 = r83.f1;  // cold
m789 = r83.f2;  // cold
m790 = r83.f3;  // cold
} else {
m787 = r82.f0;
m788 = r82.f1;
m789 = r82.f2;
m790 = r82.f3;
}
m793 = m787;
m794 = m788;
m795 = m789;
m796 = m790;
m799 = m778;
m800 = m779;
m801 = m780;
goto tail46;
}
tail46:;
{
u64 v417 = self->mUnk1038;
Fn_710013003C(a2, v417, m793, m794, m795, m796);
f32 v418 = At<f32>(a3, 0x24C);
u64 v419 = At<u64>(frame, 0xE8);
At<u64>(frame, 0x370) = 0x3F8000003F800000;
At<u32>(frame, 0x378) = 0x3F800000;
At<f32>(frame, 0x37C) = v418;
Fn_7100AB5A7C(self, a2, v419, (u8*)self + 0x8F0, (frame + 0xBD0), (frame + 0x370), v418, 0.0f);
u64 v420 = At<u64>(a2, 0x978);
u64 v421 = At<u64>((void*)m799, 0x0);
((void (*)(void*, u32))v421)((u8*)v420 + 0x28, 0x12);
At<u64>(a2, 0x828) = 0x0;
At<u32>(a2, 0x830) = 0xFFFFFFFF;
At<u8>(a2, 0x5A8) = 0x1;
u64 v422 = At<u64>(frame, 0xBD8);
At<u32>(a2, 0x5B0) = 0x0;
At<u32>(a2, 0x5B8) = 0x0;
u32 m805;
u32 t296 = __atomic_sub_fetch((u32*)((u8*)v422 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m805 = t296;
if ((s32)m805 <= (s32)0x0u) {
u64 v423 = At<u64>(frame, 0xBD8);  // cold
u64 v424 = At<u64>((void*)v423, 0x0);  // cold
u64 v425 = At<u64>((void*)v424, 0x8);  // cold
((void (*)(u64))v425)(v423);  // cold
}
m819 = m800;
m820 = m801;
goto tail47;
}
tail47:;
{
u64 v426 = self->mUnk1038;
u64 v427 = At<u64>((void*)v426, 0x0);
u64 v428 = At<u64>((void*)v427, 0x20);
new ((frame + 0x370)) Result(((Result (*)(u64, u32))v428)(v426, 0x0));
u64 v429 = self->mUnk1058;
u64 v430 = At<u64>(frame, 0x370);
if (!(v429 == v430)) {
u64 v431 = self->mUnk1060;
u32 m824;
u32 t300 = __atomic_sub_fetch((u32*)((u8*)v431 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m824 = t300;
if ((s32)m824 <= (s32)0x0u) {
u64 v432 = self->mUnk1060;  // cold
u64 v433 = At<u64>((void*)v432, 0x0);  // cold
u64 v434 = At<u64>((void*)v433, 0x8);  // cold
((void (*)(u64))v434)(v432);  // cold
}
m826 = m819;
m827 = m820;
goto tail48;
}
m833 = m819;
m834 = m820;
goto tail49;
}
tail48:;
{
u64 v435 = At<u64>(frame, 0x370);
At<u64>(frame, 0x370) = 0x0;
self->mUnk1058 = v435;
u64 v436 = At<u64>(frame, 0x378);
self->mUnk1060 = v436;
At<u64>(frame, 0x378) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m833 = m826;
m834 = m827;
goto tail49;
}
tail49:;
{
u64 v437 = At<u64>(frame, 0x378);
u32 m840;
u32 t308 = __atomic_sub_fetch((u32*)((u8*)v437 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m840 = t308;
if ((s32)m840 <= (s32)0x0u) {
u64 v438 = At<u64>(frame, 0x378);  // cold
u64 v439 = At<u64>((void*)v438, 0x0);  // cold
u64 v440 = At<u64>((void*)v439, 0x8);  // cold
((void (*)(u64))v440)(v438);  // cold
}
m842 = m833;
m843 = m834;
goto tail51;
}
tail51:;
u32 v441 = self->mUnk1328;
if (!(v441 != 0x1u)) {
u64 v442 = self->mUnk1038;
u32 t311 = (u32)(m842 & m843);
u64 t312 = (u64)((u64)(u64)((frame + 0x100)) + ((u64)(u32)t311 << 4));
At<u64>(frame, 0xBD0) = 0x0;
At<u64>(frame, 0xBD8) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v443 = At<u64>((void*)t312, 0x0);
if (v443 == 0) {
At<u64>(frame, 0x378) = 0x0;  // cold
At<u64>(frame, 0x370) = 0x0;  // cold
} else {
At<u64>(frame, 0x370) = t312;
At<u64>(frame, 0x378) = 0x1;
}
u64 v444 = At<u64>((void*)v442, 0x0);
u64 v445 = At<u64>((void*)v444, 0x10);
((void (*)(u64, void*, void*, f32, f32))v445)(v442, (frame + 0x370), (frame + 0xBD0), JUNK_S(0), JUNK_S(1));
u64 v446 = At<u64>(frame, 0xBD8);
u32 m850;
u32 t318 = __atomic_sub_fetch((u32*)((u8*)v446 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m850 = t318;
if ((s32)m850 <= (s32)0x0u) {
u64 v447 = At<u64>(frame, 0xBD8);  // cold
u64 v448 = At<u64>((void*)v447, 0x0);  // cold
u64 v449 = At<u64>((void*)v448, 0x8);  // cold
((void (*)(u64))v449)(v447);  // cold
}
u64 v450 = self->mUnk1038;
u32 t321 = (u32)(t311 ^ 0x1u);
u64 t322 = (u64)((u64)(u64)((frame + 0x100)) + ((u64)(u32)t321 << 4));
u64 v451 = At<u64>((void*)v450, 0x0);
u64 v452 = At<u64>((void*)v451, 0x20);
new ((frame + 0x370)) Result(((Result (*)(u64, u32))v452)(v450, 0x0));
u64 v453 = At<u64>(frame, 0x370);
u64 v454 = At<u64>(frame, 0x378);
u32 v455 = At<u32>((void*)v453, 0x14);
u32 m858;
u32 t324 = __atomic_sub_fetch((u32*)((u8*)v454 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m858 = t324;
if ((s32)m858 <= (s32)0x0u) {
u64 v456 = At<u64>(frame, 0x378);  // cold
u64 v457 = At<u64>((void*)v456, 0x0);  // cold
u64 v458 = At<u64>((void*)v457, 0x8);  // cold
((void (*)(u64))v458)(v456);  // cold
}
u64 v459 = At<u64>((void*)v450, 0x0);
u64 v460 = At<u64>((void*)v459, 0x20);
new ((frame + 0x370)) Result(((Result (*)(u64, u32))v460)(v450, 0x0));
u64 v461 = At<u64>(frame, 0x370);
u64 v462 = At<u64>(frame, 0x378);
u32 v463 = At<u32>((void*)v461, 0x18);
u32 m860;
u32 t328 = __atomic_sub_fetch((u32*)((u8*)v462 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m860 = t328;
if ((s32)m860 <= (s32)0x0u) {
u64 v464 = At<u64>(frame, 0x378);  // cold
u64 v465 = At<u64>((void*)v464, 0x0);  // cold
u64 v466 = At<u64>((void*)v465, 0x8);  // cold
((void (*)(u64))v466)(v464);  // cold
}
At<u32>(frame, 0xBDC) = v455;
At<u32>(frame, 0xBE0) = v463;
At<u8>(frame, 0xBF0) = 0x0;
At<u64>(frame, 0xBD0) = 0x38400000640;
At<u32>(frame, 0xBD8) = 0x1;
At<u64>(frame, 0xBE4) = 0x1;
At<u32>(frame, 0xBEC) = 0x1;
u32 v467 = (u32)At<u8>(G_7101832908, 0x30);
if (v467 == 0) {
goto tail66;  // cold
}
{
At<u64>(frame, 0xA60) = 0x0;
At<u64>(frame, 0xA68) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_nn_os(G_7101832908 + 0x10);
At<u64>(frame, 0x378) = 0x0;
At<u64>(frame, 0x370) = 0x0;
u64 r98 = Fn_7100134470(G_7101832908, (frame + 0xBD0), (frame + 0xA60), (frame + 0x370));
Fn_nn_os_7(G_7101832908 + 0x10);
if ((((u32)r98 >> 0) & 1) == 0) {
u64 v468 = At<u64>(frame, 0xA68);  // cold
u32 m864;  // cold
u32 t336 = __atomic_sub_fetch((u32*)((u8*)v468 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m864 = t336;  // cold
if ((s32)m864 <= (s32)0x0u) {  // cold
u64 v469 = At<u64>(frame, 0xA68);  // cold
u64 v470 = At<u64>((void*)v469, 0x0);  // cold
u64 v471 = At<u64>((void*)v470, 0x8);  // cold
((void (*)(u64))v471)(v469);  // cold
}
goto tail66;  // cold
}
goto tail67;
}
tail66:;
{
At<u64>(frame, 0xA60) = 0x0;
At<u64>(frame, 0xA68) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
tail67:;
u64 v472 = self->mUnk1530;
At<u32>(frame, 0x370) = 0x0;
Fn_710137BC44(v472, a2, 0x1, (frame + 0x370), v450, (frame + 0xA60), t322);
u64 v473 = At<u64>(frame, 0xA68);
u32 m878;
u32 t344 = __atomic_sub_fetch((u32*)((u8*)v473 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m878 = t344;
if ((s32)m878 <= (s32)0x0u) {
u64 v474 = At<u64>(frame, 0xA68);  // cold
u64 v475 = At<u64>((void*)v474, 0x0);  // cold
u64 v476 = At<u64>((void*)v475, 0x8);  // cold
((void (*)(u64))v476)(v474);  // cold
}
}
u64 v477 = At<u64>(frame, 0xD0);
At<u64>(a2, 0x828) = 0x0;
At<u32>(a2, 0x830) = 0xFFFFFFFF;
At<u32>(a2, 0x5B0) = 0x0;
At<u32>(a2, 0x5B8) = 0x0;
At<u8>(a2, 0x5A8) = 0x1;
if (!(v477 == 0)) {
Fn_710013003C(a2, v477, 0.0f, 0.0f, 0.0f, 0.0f);
}
Fn_RenderDrawContext_SetStates(a2, (frame + 0x124));
u64 v478 = (u64)(s8)At<u8>(a2, 0xC);
u64 v479 = At<u64>(frame, 0xD8);
u64 t347 = (u64)((u64)((u64)a2 + 0x10) + (u64)(s64)(s32)(u32)v478 * (u64)(s64)(s32)0x2CCu);
Floats4f r105 = Fn_710004A820(t347, (u64)((u64)v479 + 0x48));
u64 v480 = (u64)(s8)At<u8>(a2, 0xC);
u64 t348 = (u64)((u64)((u64)a2 + 0x10) + (u64)(s64)(s32)(u32)v480 * (u64)(s64)(s32)0x2CCu);
Fn_710004A314(t348, (u8*)v479 + 0x18, r105.f0, r105.f1, r105.f2, r105.f3);
u32 v481 = self->mUnk4C0;
u32 v482 = At<u32>(a3, 0x244);
if (v481 != v482) {
f32 v483 = At<f32>(a3, 0x248);  // cold
if (!(v483 >= 0.0f)) {  // cold
goto tail68;  // cold
}
{
if (!(v483 <= 1.0f)) {  // cold
goto tail68;  // cold
}
goto tail70;  // cold
}
tail68:;
{
f32 v484 = At<f32>(a3, 0x24C);  // cold
if (!(v484 >= 0.0f)) {  // cold
goto tail69;  // cold
}
if (!(v484 <= 1.0f)) {  // cold
goto tail69;  // cold
}
goto tail70;  // cold
}
tail69:;
{
self->mUnk4C0 = v482;  // cold
goto tail70;  // cold
}
tail70:;
}
u64 v485 = self->mUnk1038;
At<u64>(frame, 0x378) = 0x0;
At<u64>(frame, 0x370) = 0x0;
At<u64>(frame, 0xBD0) = 0x0;
At<u64>(frame, 0xBD8) = v5;
__atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v486 = At<u64>((void*)v485, 0x0);
u64 v487 = At<u64>((void*)v486, 0x10);
u64 r107 = ((u64 (*)(u64, void*, void*, f32, f32))v487)(v485, (frame + 0x370), (frame + 0xBD0), JUNK_S(0), JUNK_S(1));
u64 v488 = At<u64>(frame, 0xBD8);
u32 m899;
u32 t354 = __atomic_sub_fetch((u32*)((u8*)v488 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m899 = t354;
u64 m904;
if ((s32)m899 <= (s32)0x0u) {
u64 v489 = At<u64>(frame, 0xBD8);  // cold
u64 v490 = At<u64>((void*)v489, 0x0);  // cold
u64 v491 = At<u64>((void*)v490, 0x8);  // cold
u64 r108 = ((u64 (*)(u64))v491)(v489);  // cold
m904 = r108;  // cold
} else {
m904 = r107;
}
u64 v492 = At<u64>(frame, 0xF8);
u32 m907;
u32 t358 = __atomic_sub_fetch((u32*)((u8*)v492 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m907 = t358;
u64 m912;
if ((s32)m907 <= (s32)0x0u) {
u64 v493 = At<u64>(frame, 0xF8);  // cold
u64 v494 = At<u64>((void*)v493, 0x0);  // cold
u64 v495 = At<u64>((void*)v494, 0x8);  // cold
u64 r109 = ((u64 (*)(u64))v495)(v493);  // cold
m912 = r109;  // cold
} else {
m912 = m904;
}
u64 v496 = At<u64>(frame, 0x118);
u32 m915;
u32 t362 = __atomic_sub_fetch((u32*)((u8*)v496 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m915 = t362;
u64 m920;
if ((s32)m915 <= (s32)0x0u) {
u64 v497 = At<u64>(frame, 0x118);  // cold
u64 v498 = At<u64>((void*)v497, 0x0);  // cold
u64 v499 = At<u64>((void*)v498, 0x8);  // cold
u64 r110 = ((u64 (*)(u64))v499)(v497);  // cold
m920 = r110;  // cold
} else {
m920 = m912;
}
u64 v500 = At<u64>(frame, 0x108);
u32 m923;
u32 t366 = __atomic_sub_fetch((u32*)((u8*)v500 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m923 = t366;
u64 m928;
if ((s32)m923 <= (s32)0x0u) {
u64 v501 = At<u64>(frame, 0x108);  // cold
u64 v502 = At<u64>((void*)v501, 0x0);  // cold
u64 v503 = At<u64>((void*)v502, 0x8);  // cold
u64 r111 = ((u64 (*)(u64))v503)(v501);  // cold
m928 = r111;  // cold
} else {
m928 = m920;
}
m930 = m928;
}
}

