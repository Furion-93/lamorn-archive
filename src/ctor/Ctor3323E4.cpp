// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor3323E4.py REAL-EQUAL at 88 % / 76 % (original / compiled), all 18
// executed (of 24) mutants caught. The block of states (0x114 bytes) is compared whole.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x710004A314=2:0,0x710004A820=2:8,0x710007A420=2:0,0x710007BF50=2:0,0x710008E060=1:1,0x710008E598=2:0,0x71000CA814=3:0,0x71000CAF20=7:0,0x710011C840=2:0,0x710013003C=2:0,0x7100130588=4:0,0x7100130930=1:0,0x7100130F0C=2:1,0x7100132070=0:0,0x7100134850=3:0,0x7100134DDC=3:0,0x7100135F98=6:0,0x71001D61BC=3:0,0x71001D6644=8:0,0x71001D6A54=1:0,0x71001D701C=1:0,0x71001D76A4=4:0,0x71001EA654=7:0,0x71001F7A70=4:0,0x71001FBD80=2:0,0x71001FBE10=1:0,0x71001FE90C=1:3,0x71003E4B14=6:0,0x71003E4C40=7:1,0x710073CA80=1:0,0x710096AAD0=0:0,0x7100998470=1:0,0x71009C0550=1:0,0x7100A225C4=2:0,0x7100B83020=2:0,0x7100C08CAC=1:1,0x7100D30D84=2:0,0x7100D31528=1:0,0x7100D31790=4:0,0x7100D31888=2:0,0x7100DA0E84=1:0,0x7100DAB3D4=2:0,0x7100DB6090=4:0,0x7101378DB0=4:0,0x7101378F44=5:0
//   MP4_EQUIV_POINTEE_AT=0x710006DEC0=0x114,0x7100052684=0x114 tools/equiv.py 0x71003323E4 --real --no-step-in
//   --max-insns 300000 --max-calls 6000
#include "types.h"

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

extern u8 G_7100B46A00[] __asm__("g_7100B46A00");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE568[] __asm__("g_71013BE568") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEB84[] __asm__("g_71013BEB84") __attribute__((aligned(4)));
extern u8 G_71013BEDB4[] __asm__("g_71013BEDB4") __attribute__((aligned(4)));
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2F8[] __asm__("g_71013BF2F8") __attribute__((aligned(8)));
extern u8 G_71013BF328[] __asm__("g_71013BF328") __attribute__((aligned(8)));
extern u8 G_71013BF340[] __asm__("g_71013BF340") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
extern u8 G_71013D71C0[] __asm__("g_71013D71C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823790[] __asm__("g_7101823790") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101823AD8[] __asm__("g_7101823AD8") __attribute__((aligned(8)));
extern u8 G_7101823C18[] __asm__("g_7101823C18") __attribute__((aligned(8)));
extern u8 G_7101823D68[] __asm__("g_7101823D68") __attribute__((aligned(8)));
extern u8 G_7101823D80[] __asm__("g_7101823D80") __attribute__((aligned(8)));
extern u8 G_7101823D98[] __asm__("g_7101823D98") __attribute__((aligned(8)));
extern u8 G_7101823DA0[] __asm__("g_7101823DA0") __attribute__((aligned(8)));
extern u8 G_7101825000[] __asm__("g_7101825000");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_7101827000[] __asm__("g_7101827000");
extern u8 G_71018272A0[] __asm__("g_71018272A0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182E4C8[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182E6B0[] __asm__("g_710182E6B0");
extern ENGINE_API u8 G_710182E718[] __asm__("g_710182E718");
extern ENGINE_API u8 G_710182E9C0[] __asm__("g_710182E9C0");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
extern u8 G_710182EFA8[] __asm__("g_710182EFA8");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_710182EFB4[] __asm__("g_710182EFB4");
extern u8 G_710182EFBC[] __asm__("g_710182EFBC");
extern ENGINE_API u8 G_710182FB28[] __asm__("g_710182FB28");
extern u8 G_7101831E84[] __asm__("g_7101831E84") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71018F7E98[] __asm__("g_71018F7E98");
extern ENGINE_API u8 G_710190F72C[] __asm__("g_710190F72C");
extern u8 G_7101ACE000[] __asm__("g_7101ACE000");
extern ENGINE_API u8 G_7101ACE2D0[] __asm__("g_7101ACE2D0") __attribute__((aligned(8)));
Floats4f Fn_710004A314(u64, u64, f32, f32, f32, f32) __asm__("Fn_710004A314");
Floats4f Fn_710004A820(u64, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710004A820");
Floats4f Fn_710007A420(void*, void*, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710007A420");
Floats4f Fn_710007BF50(void*, u64, f32, f32, f32, f32) __asm__("Fn_710007BF50");
Floats4f Fn_710008E060(void*, f32, f32, f32, f32) __asm__("Fn_710008E060");
Floats4f Fn_710008E598(void*, void*, f32, f32, f32, f32) __asm__("Fn_710008E598");
Floats4f Fn_71000CA814(u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_71000CA814");
Floats4f Fn_71000CAF20(void*, u64, u64, void*, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_71000CAF20");
Floats4f Fn_710011C840(void*, void*, f32, f32, f32, f32) __asm__("Fn_710011C840");
Pair2 Fn_710013003C(u64, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710013003C");
void Fn_7100130588(void*, void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100130588");
Pair2 Fn_7100130930(u64, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100130930");
void Fn_7100130F0C(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100130F0C");
Result Fn_7100132070(f32, f32, f32, f32) __asm__("Fn_7100132070");
Floats4f Fn_7100134850(u64, void*, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100134850");
Floats4f Fn_7100134DDC(u64, void*, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100134DDC");
u64 Fn_7100135F98(u64, u64, void*, void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100135F98");
Floats4f Fn_710015DF0C(u64, u64, u64, void*, void*, u64, void*, void*, f32, f32, f32, f32, u64) __asm__("Fn_710015DF0C");
Result Fn_71001D61BC(u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_71001D61BC");
void Fn_71001D6644(u64, u64, void*, u64, u64, u64, void*, void*) __asm__("Fn_71001D6644");
Result Fn_71001D6A54(void*, u64, f32, f32, f32, f32) __asm__("Fn_71001D6A54");
Result Fn_71001D701C(u64, f32, f32, f32, f32) __asm__("Fn_71001D701C");
Floats4f Fn_71001D76A4(void*, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_71001D76A4");
Result Fn_71001EA654(u64, u64, u64, u64, void*, void*, u64) __asm__("Fn_71001EA654");
Floats4f Fn_71001F7A70(u64, u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_71001F7A70");
void Fn_71001FBD80(void*, u64) __asm__("Fn_71001FBD80");
u64 Fn_71001FBE10(u64, u64, u64, u64, u64) __asm__("Fn_71001FBE10");
Result Fn_71001FE90C(void*, f32, f32, f32, f32) __asm__("Fn_71001FE90C");
Floats4f Fn_71003E4B14(u64, u64, u64, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71003E4B14");
Floats4f Fn_71003E4C40(u64, void*, void*, void*, void*, void*, u64, f32) __asm__("Fn_71003E4C40");
Result Fn_710073CA80(u64, f32, f32, f32, f32) __asm__("Fn_710073CA80");
Result Fn_710096AAD0(u64, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710096AAD0");
void Fn_7100998470(void*, f32, f32) __asm__("Fn_7100998470");
Floats4f Fn_71009C0550(void*) __asm__("Fn_71009C0550");
Result Fn_7100A225C4(void*, u64) __asm__("Fn_7100A225C4");
Floats4f Fn_7100B83020(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100B83020");
void Fn_7100C08CAC(void*, f32, f32, f32, f32) __asm__("Fn_7100C08CAC");
void Fn_7100D30D84(u64, void*, f32, f32, f32, f32) __asm__("Fn_7100D30D84");
Floats4f Fn_7100D31528(void*, f32, f32, f32, f32) __asm__("Fn_7100D31528");
Floats4f Fn_7100D31790(u64, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100D31790");
void Fn_7100D31888(void*, void*) __asm__("Fn_7100D31888");
f32 Fn_7100DA0E84(void*, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100DA0E84");
void Fn_7100DAB3D4(void*, void*) __asm__("Fn_7100DAB3D4");
Floats4f Fn_7100DB6090(u64, u64, void*, u64) __asm__("Fn_7100DB6090");
void Fn_7100E12410(u64, u64, u64, u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_7100E12410");
Floats4f Fn_7101378DB0(u64, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_7101378DB0");
Floats4f Fn_7101378F44(u64, u64, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_7101378F44");
Pair2 Fn_710137D6A8(u64, u64, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_710137D6A8");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_Get7A864(u64, u64) __asm__("_Z8Get7A864P8Obj7A864Ph");
Floats4f Fn_GetD32390(u64, void*, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z9GetD32390P9ObjD32390PhS1_mjffffffff");
Floats4f Fn_Init130D60(void*, u64, u64, u64, u64) __asm__("_Z10Init130D60P9Obj130D60m");
Floats4f Fn_Init137A63C(u64, u64, void*, u64) __asm__("_Z11Init137A63CP10Obj137A63CPhS1_S1_");
Result Fn_Init1DA530(u64) __asm__("_Z10Init1DA530P9Obj1DA530");
u64 Fn_Init1FB9FC(u64, u64) __asm__("_Z10Init1FB9FCP9Obj1FB9FCm");
Result Fn_Init2414D0(u64, u64, f32) __asm__("_Z10Init2414D0P9Obj2414D0mf");
Floats4f Fn_Init933530(void*, void*, void*, void*, u64, u64, void*, f32, f32, f32) __asm__("_Z10Init933530P9Obj933530PhS1_mmS1_S1_fff");
Floats4f Fn_InitAEE2C0(void*, u64) __asm__("_Z10InitAEE2C0P9ObjAEE2C0m");
Floats4f Fn_InitB60634(void*, u64) __asm__("_Z10InitB60634P9ObjB60634m");
Result Fn_InitB821D0(u64) __asm__("_Z10InitB821D0P9ObjB821D0");
Floats4f Fn_InitB87280(void*, u64, void*, void*, void*) __asm__("_Z10InitB87280P9ObjB87280PhmS1_m");
Floats4f Fn_InitB9A4D0(void*, u64) __asm__("_Z10InitB9A4D0P9ObjB9A4D0m");
Floats4f Fn_InitD30F2C(u64, void*, u64, u64, u64, u64) __asm__("_Z10InitD30F2CP9ObjD30F2CPhS1_S1_S1_m");
Result Fn_InitD5B118(void*) __asm__("_Z10InitD5B118P9ObjD5B118");
Floats4f Fn_InitDA2870(u64, void*, void*, u64, void*, void*) __asm__("_Z10InitDA2870P9ObjDA2870PhS1_S1_S1_m");
Pair2 Fn_InitDA6380(u64) __asm__("_Z10InitDA6380P9ObjDA6380");
Floats4f Fn_InitDB66D0(u64, u64, void*, u64, u64) __asm__("_Z10InitDB66D0P9ObjDB66D0mPhmS1_");
void Fn_InitF74560(u64, u64, void*, u64, u64) __asm__("_Z10InitF74560P9ObjF74560mPhmm");
Floats4f Fn_InitF74C84(void*) __asm__("_Z10InitF74C84P9ObjF74C84");
Floats4f Fn_InsertScratch30(void*, u64, u64, u64) __asm__("_Z15InsertScratch30P13ScratchVectorI15ScratchRecord30EPS0_lPKS0_");
Floats4f Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
Floats4f Fn_RenderDrawContext_SetStates(u64, void*, u64, u64, u64) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Floats4f Fn_RenderLayer_C1EP18Re(void*, u64, void*, void*, u64, u64, void*, void*, u64, u64, f32, f32, f32, f32) __asm__("_ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm");
Floats4f Fn_fmodf(f32, f32) __asm__("fmodf");
Floats4f Fn_memcpy(u64, u64, u64, u64, u64) __asm__("memcpy");
Floats4f Fn_memset(u64, u64, u64, u64, u64) __asm__("memset");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj3323E4 {
u8 mPad0[0xB08];
u64 mUnkB08;  // 0xB08
u8 mPadB10[0x16C];
u8 mUnkC7C;  // 0xC7C
u8 mPadC7D[0x3];
f32 mUnkC80;  // 0xC80
f32 mUnkC84;  // 0xC84
u8 mUnkC88;  // 0xC88
u8 mUnkC89;  // 0xC89
u8 mPadC8A[0x16];
u64 mUnkCA0;  // 0xCA0
u8 mPadCA8[0x8];
u64 mUnkCB0;  // 0xCB0
u8 mPadCB8[0x60];
u64 mUnkD18;  // 0xD18
u8 mPadD20[0x8];
u64 mUnkD28;  // 0xD28
u8 mPadD30[0x1E8];
f32 mUnkF18;  // 0xF18
f32 mUnkF1C;  // 0xF1C
};

void Fn_71003323E4(Obj3323E4* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_71003323E4");

// 0x71003323E4
void Fn_71003323E4(Obj3323E4* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5) {
alignas(16) u8 frame[0x4A10];
At<u64>(frame, 0xB8) = a5;
At<u32>(frame, 0x3D10) = 0x0;
At<u32>(frame, 0x3D18) = 0x0;
At<u8>(frame, 0x3D14) = 0x0;
At<u64>(frame, 0x3DA0) = 0x0;
At<u64>(frame, 0x3DA8) = 0x0;
At<void*>(frame, 0xE0) = (frame + 0x3D20);
At<void*>(frame, 0x3DB0) = (frame + 0x3D20);
Fn_InitAEE2C0((frame + 0x3D10), a4);
At<u64>(frame, 0x60) = a3;
Fn_InitAEE2C0((frame + 0x3D10), a3);
u64 v0 = At<u64>(a1, 0x108);
At<void*>(frame, 0xD8) = (u8*)self + 0x2D0;
Fn_memcpy((u64)((u64)self + 0x2D0), (u64)((u64)v0 + 0x48), 0x24, 0x0, 0x0);
u64 v1 = At<u64>(a1, 0x118);
u64 v2 = At<u64>(a1, 0x108);
u64 v3 = At<u64>(G_7101823D98, 0);
Floats4f r3 = Fn_InitF74C84((u8*)v3 + 0x8);
u64 v4 = (u64)(s8)At<u8>(a2, 0xC);
u64 t0 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x2CCu);
u64 t1 = (u64)(t0 + 0x10ull);
Floats4f r4 = Fn_710004A820(t1, (u64)((u64)v2 + 0x48), 0x0, 0x0, 0x0, r3.f0, r3.f1, r3.f2, r3.f3);
Floats4f r5 = Fn_710004A314(t1, (u64)((u64)v2 + 0x18), r4.f0, r4.f1, r4.f2, r4.f3);
At<u64>(frame, 0x108) = v2;
Fn_7100B83020((u64)(u64)a2, v2, r5.f0, r5.f1, r5.f2, r5.f3);
At<u8>(frame, 0x174) = 0x0;
At<u16>(frame, 0x144) = 0x2;
At<u64>(frame, 0x15C) = 0x0;
At<u64>(frame, 0x164) = 0x0;
At<u64>(frame, 0x148) = 0x400000001;
At<u64>(frame, 0x16C) = 0x0;
At<u16>(frame, 0x175) = 0xFFFF;
At<u64>(frame, 0x154) = 0x0;
At<u32>(frame, 0x150) = 0x1;
At<u8>(frame, 0x177) = 0x0;
At<u32>(frame, 0x198) = 0x0;
At<u64>(frame, 0x178) = 0x1FFFFFFFF;
At<u64>(frame, 0x180) = 0x0;
At<u64>(frame, 0x188) = 0x1;
At<u64>(frame, 0x190) = 0x100000000;
u64 v5 = At<u64>(G_71018238A0, 0);
u64 v6 = At<u64>((void*)v5, 0x0);
u64 v7 = At<u64>((void*)v5, 0x8);
At<u32>(frame, 0x228) = 0x1;
u32 v8 = At<u32>(G_7101825398, 0);
At<u32>(frame, 0x1E4) = 0x0;
At<u32>(frame, 0x244) = v8;
u32 v9 = At<u32>(G_710182EFB0, 0);
At<u64>(frame, 0x1A4) = v7;
At<u64>(frame, 0x19C) = v6;
At<u32>(frame, 0x1AC) = 0xFFFFFFFF;
At<u32>(frame, 0x248) = v9;
At<u64>(frame, 0x23C) = 0x3F800000;
At<u64>(frame, 0x24C) = 0x3F80000000000000;
At<u32>(frame, 0x140) = 0x40;
At<void*>(frame, 0x100) = (u8*)self + 0xC24;
u64 v10 = At<u64>(self, 0xC24);
u64 v11 = At<u64>(self, 0xC2C);
At<u64>(frame, 0x22C) = v10;
At<u64>(frame, 0x234) = v11;
At<u16>(frame, 0x1E0) = 0xFF0F;
Fn_RenderDrawContext_SetStates((u64)(u64)a2, (frame + 0x140), 0x0, 0x0, 0x0);
u64 v12 = At<u64>(a1, 0x178);
At<u32>(frame, 0x3BE0) = 0x0;
At<u32>(frame, 0x3C44) = 0x0;
At<u8>(frame, 0x3CA8) = 0x0;
At<u8>(frame, 0x3D02) = 0x0;
At<u64>((void*)v12, 0x3C0) = 0x0;
At<u32>((void*)v12, 0x3C8) = 0x0;
Floats4f r8 = Fn_memset((u64)(u64)(frame + 0x3CB0), 0x0, 0x50, 0x0, 0x0);
At<u64>(frame, 0x3D04) = 0x0;
At<u32>(frame, 0x3D0C) = 0x3;
u64 v13 = self->mUnkCA0;
if (v13 == 0) {
Fn_7100DAB3D4((frame + 0x3BE0), (u8*)v1 + 0x6C);  // cold
} else {
u64 v14 = At<u64>((void*)v13, 0x8);
u64 v15 = (u64)(s32)At<u32>((void*)v13, 0x0);
u64 v16 = At<u64>((void*)v13, 0x18);
u64 v17 = (u64)(s32)At<u32>((void*)v13, 0x10);
At<u64>(frame, 0x3CB0) = v14;
At<u64>(frame, 0x3CB8) = v15;
At<u64>(frame, 0x3CC0) = v16;
At<u64>(frame, 0x3CC8) = v17;
}
u64 v18 = self->mUnkCB0;
At<void*>(frame, 0xF0) = (u8*)v2 + 0x48;
if (!(v18 == 0)) {
u64 v19 = At<u64>((void*)v18, 0x8);
u64 v20 = (u64)(s32)At<u32>((void*)v18, 0x0);
u64 v21 = At<u64>((void*)v18, 0x18);
u64 v22 = (u64)(s32)At<u32>((void*)v18, 0x10);
u64 v23 = At<u64>((void*)v18, 0x28);
u64 v24 = (u64)(s32)At<u32>((void*)v18, 0x20);
At<u64>(frame, 0x3CD0) = v19;
At<u64>(frame, 0x3CD8) = v20;
At<u64>(frame, 0x3CE0) = v21;
At<u64>(frame, 0x3CE8) = v22;
At<u64>(frame, 0x3CF0) = v23;
At<u64>(frame, 0x3CF8) = v24;
}
u32 v25 = (u32)At<u8>(frame, 0x3D02);
if (!(v25 != 0)) {
At<u8>(frame, 0x3D02) = 0x1;
}
At<u16>(frame, 0x3D00) = 0x4FF;
u64 t2 = (u64)((u64)(u64)((frame + 0x2A80)) + 0x1158ull);
u64 v26 = (u64)(s32)At<u32>(a1, 0xD8);
At<u8>(frame, 0x2ED0) = 0x0;
At<u8>(frame, 0x3328) = 0x0;
At<u8>(frame, 0x3780) = 0x0;
At<u64>(frame, 0xD0) = t2;
At<u8>((void*)t2, 0x0) = 0x0;
f32 m21;
u32 m30;
u64 m31;
f32 m24;
if ((u32)v26 == 0) {
goto tail0;
}
{
u64 v27 = At<u64>(a1, 0xE0);
u64 t3 = (u64)(v26 << 4);
f32 m16;
void* m17;
u64 l0 = (u64)((u64)v27 + 0x8);
u64 l1 = t3;
for (;;) {
u32 v28 = (u32)At<u16>((void*)l0, -0x8);
if (v28 == 0x2u) {
u64 v29 = At<u64>((void*)l0, 0x0);
u64 v30 = At<u64>((void*)v29, 0x0);
if (v30 == 0) {
goto tail0;
} else {
u64 m13;
u64 l2 = 0x0;
u64 l3 = v30;
for (;;) {
u32 v31 = (u32)At<u8>((void*)l3, 0x2C);
u64 t4 = (u64)(((l2 == 0x0ull) ? v31 != 0x0u : 0) ? l3 : l2);
u64 v32 = At<u64>((void*)l3, 0x10);
if (v32 != 0) {
u64 nl2 = t4;
u64 nl3 = v32;
l2 = nl2;
l3 = nl3;
continue;
} else {
m13 = t4;
break;
}
}
if (m13 == 0) {
goto tail0;
} else {
u32 v33 = (u32)At<u8>((void*)m13, 0x50);
At<u64>(frame, 0x70) = m13;
u32 t5 = (u32)((v33 != 0x0u) ? 1 : 0);
At<u32>(frame, 0xC0) = t5;
new ((frame + 0x140)) Result(Fn_710073CA80((u64)((u64)m13 + 0x34), r8.f0, r8.f1, r8.f2, r8.f3));
f32 v34 = At<f32>(frame, 0x14C);
m16 = v34;
m17 = (u8*)m13 + 0x34;
break;
}
}
} else {
u64 t6 = (u64)(l1 - 0x10ull);
if (l1 != 0x10ull) {
u64 nl0 = (u64)((u64)l0 + 0x10);
u64 nl1 = t6;
l0 = nl0;
l1 = nl1;
continue;
} else {
goto tail0;
}
}
}
m21 = m16;
m30 = 0x0;
m31 = (u64)(u64)m17;
m24 = JUNK_S(3);
goto tail2;
}
tail0:;
{
At<u64>(frame, 0x70) = 0x0;
At<u32>(frame, 0xC0) = 0x0;
m21 = 1.0f;
m30 = 0x1;
m31 = 0x0;
m24 = r8.f3;
}
tail2:;
u64 v35 = (u64)(s32)At<u32>(frame, 0x3D10);
At<f32>(a2, 0x5B4) = m21;
At<u8>(a2, 0x5A8) = 0x1;
u64 v36 = At<u64>(frame, 0x3DB0);
u64 t7 = (u64)(v36 + (v35 << 4));
u64 v37 = At<u64>((void*)t7, -0x10);
u32 v38 = (u32)self->mUnkC7C;
f32 m45;
f32 m44;
if (((v38 >> 2) & 1) == 0) {
f32 v39 = At<f32>((void*)v1, 0x4C);
f32 t8 = __builtin_fabsf(v39);
f32 v40 = At<f32>(G_71013BEEAC, 0);
f32 m38;
f32 m37;
if (t8 < v40) {
m38 = 1.0f;
m37 = m24;
} else {
f32 v41 = At<f32>(G_71013BE4D4, 0);
f32 t9 = v39 * v41;
f32 t10 = __builtin_elementwise_fma(t9, 0.5f, -0.5f);
f32 v42 = At<f32>(G_71013BEDB4, 0);
f32 t11 = t10 + v42;
f32 t12 = 0.5f - t11;
f32 t13 = (t12 >= 0.0f) ? 0.5f : t11;
f32 t14 = t13 + -88.5f;
f32 t15 = (t14 >= 0.0f) ? 88.5f : t13;
u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= 0.0 ? (u32)0 : t15 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t15);
u64 t17 = (u64)(G_71013D71C0) + ((u64)(u32)t16 << 2);
f32 v43 = At<f32>((void*)t17, 0x0);
m38 = v43;
m37 = t10;
}
m45 = m38;
m44 = m37;
} else {
m45 = 1.0f;
m44 = m24;
}
f32 v44 = At<f32>((void*)v1, 0x24);
At<u32>(frame, 0x4300) = 0x0;
f32 v45 = At<f32>((void*)v1, 0x34);
At<f32>(frame, 0x42F0) = v44;
f32 v46 = At<f32>((void*)v1, 0x44);
u32 v47 = (u32)At<u8>(G_710182E4C8, 0);
At<f32>(frame, 0x42F4) = v45;
At<f32>(frame, 0x42F8) = v46;
if (!(v47 != 0)) {
At<u8>(frame, 0x4301) = 0x0;
}
f32 v48 = self->mUnkC80;
At<u32>(frame, 0x4308) = 0x0;
f32 t18 = m45 * v48;
u32 m51;
f32 m48;
f32 m50;
if (((v38 >> 1) & 1) != 0) {
At<f32>(frame, 0x42FC) = t18;
f32 v49 = self->mUnkC84;
At<u8>(frame, 0x4303) = 0x2;
f32 t19 = m45 * v49;
At<f32>(frame, 0x4304) = t19;
m48 = t19;
goto tail3;
}
{
u32 v50 = (u32)self->mUnkC88;
At<f32>(frame, 0x42FC) = t18;
f32 v51 = self->mUnkC84;
u32 t20 = (u32)((v50 == 0x0u) ? 1 : 0);
f32 t21 = m45 * v51;
u32 t22 = (u32)(t20 << 1);
At<u8>(frame, 0x4303) = (u8)t22;
u32 v52 = (u32)self->mUnkC89;
At<f32>(frame, 0x4304) = t21;
if (v52 == 0) {
m48 = t21;
goto tail3;
}
m51 = 0x0;
m50 = t21;
goto tail4;
}
tail3:;
{
m51 = 0x2;
m50 = m48;
}
tail4:;
At<u8>(frame, 0x430B) = (u8)m51;
At<u32>(frame, 0x6C) = m30;
f32 m52;
f32 m53;
f32 m55;
f32 m54;
if (((m30 >> 0) & 1) != 0) {
m52 = 1.0f;
m53 = 1.0f;
m55 = 1.0f;
m54 = 1.0f;
} else {
new ((frame + 0x140)) Result(Fn_710073CA80(m31, m50, v45, v46, m44));
f32 v53 = At<f32>(frame, 0x140);
f32 v54 = At<f32>(frame, 0x144);
f32 v55 = At<f32>(frame, 0x148);
f32 v56 = At<f32>(frame, 0x14C);
m52 = v54;
m53 = v53;
m55 = v56;
m54 = v55;
}
At<f32>(frame, 0x140) = m52;
At<f32>(frame, 0x144) = m53;
At<f32>(frame, 0x148) = m55;
At<f32>(frame, 0x14C) = m54;
Floats4f r12 = Fn_RenderLayer_C1EP18Re((frame + 0x2630), (u64)(u64)a1, (u8*)v2 + 0x18, (u8*)v37 + 0xC, 0x0, (u64)(u64)(frame + 0x3BE0), (frame + 0x42F0), (frame + 0x140), 0x0, 0x80, m52, m53, m54, m55);
u64 v57 = (u64)(s32)At<u32>(a1, 0x30);
if (!((u32)v57 == 0)) {
u64 v58 = At<u64>(a1, 0x38);
u64 t23 = (u64)(v57 << 4);
u64 l4 = (u64)((u64)v58 + 0x8);
u64 l5 = t23;
for (;;) {
u32 v59 = (u32)At<u16>((void*)l4, -0x8);
if (v59 == 0x11u) {
u64 v60 = At<u64>((void*)l4, 0x0);
u64 v61 = At<u64>((void*)v60, 0x0);
if (v61 == 0) {
break;
} else {
u32 v62 = At<u32>(frame, 0x26A8);
u32 t24 = (u32)(v62 | 0x1000u);
At<u32>(frame, 0x26A8) = t24;
break;
}
} else {
u64 t25 = (u64)(l5 - 0x10ull);
if (l5 != 0x10ull) {
u64 nl4 = (u64)((u64)l4 + 0x10);
u64 nl5 = t25;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
}
u32 v63 = At<u32>(frame, 0xC0);
if (!(v63 == 0)) {
u32 v64 = At<u32>(frame, 0x26A8);
u32 t26 = (u32)(v64 | 0x4u);
At<u32>(frame, 0x26A8) = t26;
}
u64 v65 = self->mUnkD18;
if (!(v65 == 0)) {
u64 v66 = self->mUnkD28;
if (!(v66 == 0)) {
u32 v67 = (u32)At<u8>((void*)v65, 0x13C);
u64 m71;
if (!(v67 != 0x2u)) {
m71 = 0x1;
goto tail5;
}
{
if (v67 == 0x1u) {
m71 = 0x0;  // cold
goto tail5;  // cold
}
goto tail6;
}
tail5:;
{
u64 t27 = (u64)(v66 + (u64)(u64)(u32)(u32)m71 * (u64)(u64)(u32)0x250u);
u32 v68 = At<u32>(frame, 0x26A8);
u32 v69 = At<u32>((void*)t27, 0x218);
u32 t28 = (u32)(v68 | v69);
At<u32>(frame, 0x26A8) = t28;
}
tail6:;
}
}
Fn_7100130588((frame + 0x23C0), a1, (frame + 0x2630), 0xD, r12.f0, r12.f1, r12.f2, r12.f3);
u64 v70 = self->mUnkD18;
At<u8>(frame, 0x20E8) = 0x0;
At<u8>(frame, 0x2190) = 0x0;
At<u8>(frame, 0x23B8) = 0x0;
f32 m96;
f32 m97;
f32 m98;
if (v70 == 0) {
goto tail7;  // cold
}
{
u64 v71 = self->mUnkD28;
u64 m86;
f32 m88;
f32 m89;
f32 m90;
if (v71 == 0) {
goto tail7;  // cold
}
{
u32 v72 = (u32)At<u8>((void*)v70, 0x13C);
u64 v73 = At<u64>(a1, 0x160);
if (v72 != 0x2u) {
m86 = v73;
goto tail8;
}
f32 v74 = At<f32>((void*)v70, 0x188);
f32 t29 = v74 + 0.0f;
if (!(t29 > 0.0f)) {
m86 = v73;
goto tail8;
}
u64 v75 = At<u64>(a1, 0x118);
f32 v76 = At<f32>((void*)v75, 0x24);
f32 v77 = At<f32>((void*)v75, 0x34);
f32 v78 = At<f32>((void*)v75, 0x44);
At<f32>(frame, 0x140) = v76;
At<f32>(frame, 0x144) = v77;
At<f32>(frame, 0x148) = v78;
u64 v79 = At<u64>((void*)v73, 0x0);
u64 v80 = At<u64>((void*)v79, 0x70);
((void (*)(u64, void*, f32, f32, f32))v80)(v73, (frame + 0x140), v76, v77, v78);
u64 v81 = At<u64>(a1, 0x160);
At<u32>(frame, 0x140) = 0x0;
u64 v82 = At<u64>((void*)v81, 0x0);
u64 v83 = At<u64>((void*)v82, 0x40);
Floats3f r15 = ((Floats3f (*)(u64, void*))v83)(v81, (frame + 0x140));
u64 v84 = self->mUnkD18;
f32 m81;
if (v84 == 0) {
m81 = 1.0f;  // cold
} else {
f32 v85 = At<f32>((void*)v84, 0x184);
m81 = v85;
}
f32 t30 = t29 * m81;
f32 v86 = self->mUnkF18;
u64 v87 = self->mUnkD28;
f32 t31 = t30 * v86;
f32 v88 = At<f32>(frame, 0x2A10);
Floats4f r16 = Fn_Init933530(a2, a1, (frame + 0x20B8), (frame + 0x2630), 0x1, v87, (frame + 0x140), v88, t31, r15.f2);
m88 = r16.f1;
m89 = r16.f2;
m90 = r16.f3;
goto tail10;
}
tail8:;
{
u64 v89 = At<u64>(a1, 0x118);
f32 v90 = At<f32>((void*)v89, 0x24);
f32 v91 = At<f32>((void*)v89, 0x34);
At<f32>(frame, 0x140) = v90;
f32 v92 = At<f32>((void*)v89, 0x44);
At<f32>(frame, 0x144) = v91;
At<f32>(frame, 0x148) = v92;
Floats4f r17 = Fn_InitB87280((frame + 0x20B8), m86, a2, (frame + 0x2630), (frame + 0x140));
m88 = r17.f1;
m89 = r17.f2;
m90 = r17.f3;
}
tail10:;
m96 = m88;
m97 = m89;
m98 = m90;
goto tail11;
}
tail7:;
{
u64 v93 = At<u64>(a1, 0x160);
u64 v94 = At<u64>(a1, 0x118);
f32 v95 = At<f32>((void*)v94, 0x24);
f32 v96 = At<f32>((void*)v94, 0x34);
At<f32>(frame, 0x140) = v95;
f32 v97 = At<f32>((void*)v94, 0x44);
At<f32>(frame, 0x144) = v96;
At<f32>(frame, 0x148) = v97;
Floats4f r18 = Fn_InitB87280((frame + 0x20B8), v93, a2, (frame + 0x2630), (frame + 0x140));
m96 = r18.f1;
m97 = r18.f2;
m98 = r18.f3;
}
tail11:;
u64 v98 = At<u64>(a1, 0x168);
u64 v99 = At<u64>((void*)v98, 0x18);
u64 v100 = (u64)(s32)At<u32>((void*)v98, 0x10);
u64 m121;
u64 m146;
if ((u32)v100 == 0) {
m121 = v99;
goto tail12;
}
{
u64 t32 = (u64)(v100 << 3);
u64 m118;
u64 l6 = v99;
u64 l7 = t32;
for (;;) {
u64 v101 = At<u64>((void*)l6, 0x0);
if (v101 == 0) {
goto tail13;
} else {
u32 v102 = (u32)At<u8>((void*)v101, 0x2C);
if (v102 == 0) {
goto tail13;
} else {
u64 v103 = At<u64>((void*)v101, 0x38);
if (v103 != 0) {
m121 = l6;
goto tail12;
} else {
goto tail13;
}
}
}
tail13:;
{
u64 t33 = (u64)(l7 - 0x8ull);
if (l7 != 0x8ull) {
u64 nl6 = (u64)((u64)l6 + 0x8);
u64 nl7 = t33;
l6 = nl6;
l7 = nl7;
continue;
} else {
u64 v104 = At<u64>(a1, 0x170);
u64 v105 = At<u64>((void*)v104, 0x18);
u64 v106 = (u64)(s32)At<u32>((void*)v104, 0x10);
u64 t34 = (u64)(v105 + (v106 << 3));
u64 m113;
if ((u32)v106 != 0) {
u64 t35 = (u64)(v106 << 3);
u64 m109;
u64 l8 = t35;
u64 l9 = v105;
for (;;) {
u64 v107 = At<u64>((void*)l9, 0x0);
if (v107 == 0) {
goto tail16;
} else {
u32 v108 = (u32)At<u8>((void*)v107, 0x2C);
if (v108 == 0) {
goto tail16;
} else {
u64 v109 = At<u64>((void*)v107, 0x38);
if (v109 != 0) {
m109 = l9;
break;
} else {
goto tail16;
}
}
}
tail16:;
{
u64 t36 = (u64)(l8 - 0x8ull);
if (l8 != 0x8ull) {
u64 nl8 = t36;
u64 nl9 = (u64)((u64)l9 + 0x8);
l8 = nl8;
l9 = nl9;
continue;
} else {
m109 = t34;
break;
}
}
}
m113 = m109;
} else {
m113 = v105;
}
u64 t37 = (u64)((m113 == t34) ? v98 : v104);
m118 = t37;
break;
}
}
}
m146 = m118;
goto tail19;
}
tail12:;
{
u64 t38 = (u64)(v99 + (v100 << 3));
u64 m139;
if (m121 != t38) {
m139 = v98;
} else {
u64 v110 = At<u64>(a1, 0x170);
u64 v111 = At<u64>((void*)v110, 0x18);
u64 v112 = (u64)(s32)At<u32>((void*)v110, 0x10);
u64 t39 = (u64)(v111 + (v112 << 3));
u64 m134;
if ((u32)v112 != 0) {
u64 t40 = (u64)(v112 << 3);
u64 m130;
u64 l10 = t40;
u64 l11 = v111;
for (;;) {
u64 v113 = At<u64>((void*)l11, 0x0);
if (v113 == 0) {
goto tail20;
} else {
u32 v114 = (u32)At<u8>((void*)v113, 0x2C);
if (v114 == 0) {
goto tail20;
} else {
u64 v115 = At<u64>((void*)v113, 0x38);
if (v115 != 0) {
m130 = l11;
break;
} else {
goto tail20;
}
}
}
tail20:;
{
u64 t41 = (u64)(l10 - 0x8ull);
if (l10 != 0x8ull) {
u64 nl10 = t41;
u64 nl11 = (u64)((u64)l11 + 0x8);
l10 = nl10;
l11 = nl11;
continue;
} else {
m130 = t39;
break;
}
}
}
m134 = m130;
} else {
m134 = v111;
}
u64 t42 = (u64)((m134 == t39) ? v98 : v110);
m139 = t42;
}
m146 = m139;
}
tail19:;
u64 v116 = At<u64>(a1, 0xB0);
At<u64>(frame, 0x80) = v1;
u64 t43 = (u64)((u8*)v116) + 0x1086ull;
u32 v117 = (u32)At<u8>((void*)t43, 0x0);
u64 m159;
f32 m150;
f32 m151;
f32 m152;
if (v117 == 0) {
m159 = 0x0;  // cold
m150 = m96;  // cold
m151 = m97;  // cold
m152 = m98;  // cold
} else {
u64 v118 = At<u64>((void*)m146, 0x0);
u64 v119 = At<u64>((void*)v118, 0x28);
Floats4f r19 = ((Floats4f (*)(u64, void*, void*, void*))v119)(m146, a2, (u8*)v2 + 0x18, (u8*)self + 0xC9A);
m159 = m146;
m150 = r19.f1;
m151 = r19.f2;
m152 = r19.f3;
}
u64 v120 = At<u64>(frame, 0x108);
At<u64>(frame, 0x2A38) = m159;
f32 v121 = At<f32>((void*)v120, 0x64);
Fn_7100130F0C((frame + 0x1D58), (frame + 0x2630), v121, m150, m151, m152);
u64 v122 = self->mUnkD28;
u64 v123 = self->mUnkD18;
At<void*>(frame, 0xE8) = (u8*)v2 + 0x18;
At<u64>(frame, 0x58) = m31;
u32 m165;
if (v123 == 0) {
m165 = 0xFFFFFFFF;
} else {
u32 m163;
if (v122 == 0) {
m163 = 0xFFFFFFFF;
} else {
u32 v124 = (u32)At<u8>((void*)v123, 0x13C);
u32 t44 = (u32)((v124 != 0x1u) ? (u32)-1 : 0);
u32 t45 = (u32)((v124 != 0x2u) ? t44 : 0x0u + 1);
m163 = t45;
}
m165 = m163;
}
f64 v125 = At<f64>(a1, 0x190);
At<u64>(frame, 0x98) = v122;
f64 v126 = At<f64>(G_71013BF340, 0);
u32 t46 = (u32)(((v122 != 0x0ull) ? (u32)(m165 + 0x1u) != 0 : 0) ? 1 : 0);
f64 v127 = At<f64>(G_71013BF2F8, 0);
f64 v128 = At<f64>(G_71013BF328, 0);
f64 t47 = v125 * v126;
At<f64>(frame, 0x48) = v126;
f64 t48 = t47 * v127;
f64 t49 = t48 + 0.5;
f64 t50 = __builtin_floor(t49);
f64 t51 = t50 * v128;
f32 t52 = (f32)t51;
f32 m167;
if (v123 == 0) {
f32 v129 = At<f32>(G_71013BEE50, 0);
m167 = v129;
} else {
u32 v130 = (u32)At<u8>((void*)v123, 0x198);
void* m166;
if (v130 != 0) {
m166 = (u8*)v123 + 0x194;  // cold
} else {
m166 = (u8*)v123 + 0x190;
}
f32 v131 = At<f32>((void*)m166, 0x0);
At<u8>((void*)v123, 0x198) = 0x0;
At<u64>((void*)v123, 0x190) = 0x3ECCCCCD3ECCCCCD;
m167 = v131;
}
f32 v132 = self->mUnkF1C;
f32 t53 = t52 - v132;
f32 m171;
if (!(t53 < 0.0f)) {
m171 = t53;
} else {
f32 v133 = At<f32>(G_71013BEB84, 0);
f32 m170;
f32 l12 = t53;
for (;;) {
f32 t54 = l12 + v133;
if (t54 < 0.0f) {
l12 = t54;
continue;
} else {
m170 = t54;
break;
}
}
m171 = m170;
}
self->mUnkF1C = t52;
f32 m176;
f32 m178;
if (t46 == 0) {
m176 = m167;
m178 = m171;
} else {
f32 v134 = self->mUnkF18;
f32 m173;
f32 m175;
if (!(v134 > m167)) {
f32 t55 = m171 + v134;
f32 t56 = t55 - m167;
f32 t57 = (t56 >= 0.0f) ? m167 : t55;
m173 = t57;
m175 = t56;
} else {
f32 t58 = v134 - m171;
f32 t59 = t58 - m167;
f32 t60 = (t59 >= 0.0f) ? t58 : m167;
m173 = t60;
m175 = t59;
}
m176 = m173;
m178 = m175;
}
self->mUnkF18 = m176;
u64 v135 = (u64)(s32)At<u32>(a1, 0x30);
At<void*>(frame, 0x118) = a1;
u64 m231;
if ((u32)v135 == 0) {
m231 = (u64)(u64)a1;
} else {
u64 v136 = At<u64>(a1, 0x38);
u64 t61 = (u64)(v135 << 4);
u64 m219;
u64 l13 = (u64)((u64)v136 + 0x8);
u64 l14 = t61;
for (;;) {
u32 v137 = (u32)At<u16>((void*)l13, -0x8);
if (v137 == 0xFu) {
u64 v138 = At<u64>((void*)l13, 0x0);
u64 v139 = At<u64>((void*)v138, 0x0);
if (v139 == 0) {
m219 = (u64)(u64)a1;
break;
} else {
u64 v140 = self->mUnkD18;
f32 m179;
if (v140 == 0) {
m179 = 1.0f;
} else {
f32 v141 = At<f32>((void*)v140, 0x184);
m179 = v141;
}
u64 v142 = At<u64>(G_7101823D80, 0);
f32 t62 = (t46 != 0x0u) ? m179 : 0.0f;
At<f32>((void*)v142, 0x0) = t62;
u32 v143 = (u32)At<u8>(frame, 0x3780);
f32 m182;
f32 m183;
f32 m184;
f32 m185;
if (v143 != 0) {
m182 = t62;
m183 = 0.0f;
m184 = m178;
m185 = JUNK_S(3);
} else {
u64 v144 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v145 = At<u64>(frame, 0x3DB0);
u64 t63 = (u64)(v145 + (v144 << 4));
u64 v146 = At<u64>(frame, 0x2648);
u64 v147 = At<u64>(frame, 0x2658);
u64 v148 = At<u64>((void*)t63, -0x10);
At<u8>(frame, 0x3780) = 0x1;
Fn_RenderLayer_C1EP18Re((frame + 0x3330), (u64)(u64)a1, (frame + 0x2660), (u8*)v148 + 0xC, v146, v147, (frame + 0x29EC), (frame + 0x2A08), 0x0, 0x0, t62, 0.0f, 0.0f, 0.0f);
u64 v149 = At<u64>(frame, 0x2A38);
At<u64>(frame, 0x3738) = v149;
u32 v150 = (u32)At<u8>(frame, 0x2A59);
u64 m180;
u64 m181;
if (v150 != 0) {
u64 v151 = At<u64>(frame, 0x2880);  // cold
u64 v152 = (u64)(s32)At<u32>(frame, 0x2878);  // cold
m180 = v152;  // cold
m181 = v151;  // cold
} else {
m180 = 0x0;
m181 = 0x0;
}
u64 v153 = At<u64>(frame, 0x3580);
At<u32>(frame, 0x3578) = 0x0;
Floats4f r22 = Fn_InsertScratch30((frame + 0x3570), v153, m180, m181);
m182 = r22.f0;
m183 = r22.f1;
m184 = r22.f2;
m185 = r22.f3;
}
u64 v154 = (u64)(s8)At<u8>(a2, 0xC);
u64 t64 = (u64)((u64)(u64)a2 + (u64)(s64)(s32)(u32)v154 * (u64)(s64)(s32)0x2CCu);
u64 v155 = At<u64>(a1, 0x108);
u64 t65 = (u64)(t64 + 0x10ull);
Floats4f r23 = Fn_710004A820(t65, (u64)((u64)v155 + 0x48), 0x0, 0x0, 0x0, m182, m183, m184, m185);
u64 v156 = At<u64>(frame, 0x118);
Floats4f r24 = Fn_710004A314(t65, (u64)((u64)v155 + 0x18), r23.f0, r23.f1, r23.f2, r23.f3);
Floats4f r25 = Fn_7100B83020((u64)(u64)a2, v155, r24.f0, r24.f1, r24.f2, r24.f3);
u64 v157 = (u64)(s32)At<u32>((void*)v156, 0x30);
f32 m201;
f32 m202;
f32 m203;
f32 m204;
if ((u32)v157 == 0) {
m201 = r25.f0;
m202 = r25.f1;
m203 = r25.f2;
m204 = r25.f3;
} else {
u64 v158 = At<u64>((void*)v156, 0x38);
u64 t66 = (u64)(v157 << 4);
f32 m192;
f32 m193;
f32 m194;
f32 m195;
u64 l15 = (u64)((u64)v158 + 0x8);
u64 l16 = t66;
for (;;) {
u32 v159 = (u32)At<u16>((void*)l15, -0x8);
if (v159 == 0xFu) {
u64 v160 = At<u64>((void*)v156, 0x180);
u64 v161 = At<u64>((void*)l15, 0x0);
Floats4f r26 = Fn_71000CAF20((u8*)v160 + 0x10, v156, (u64)(u64)a2, (frame + 0x3330), v161, 0x0, (frame + 0x3360), r25.f0, r25.f1, r25.f2, r25.f3);
m192 = r26.f0;
m193 = r26.f1;
m194 = r26.f2;
m195 = r26.f3;
break;
} else {
u64 t67 = (u64)(l16 - 0x10ull);
if (l16 != 0x10ull) {
u64 nl15 = (u64)((u64)l15 + 0x10);
u64 nl16 = t67;
l15 = nl15;
l16 = nl16;
continue;
} else {
m192 = r25.f0;
m193 = r25.f1;
m194 = r25.f2;
m195 = r25.f3;
break;
}
}
}
m201 = m192;
m202 = m193;
m203 = m194;
m204 = m195;
}
Fn_71000CA814(v156, (u64)(u64)a2, (frame + 0x3330), m201, m202, m203, m204);
m219 = v156;
break;
}
} else {
u64 t68 = (u64)(l14 - 0x10ull);
if (l14 != 0x10ull) {
u64 nl13 = (u64)((u64)l13 + 0x10);
u64 nl14 = t68;
l13 = nl13;
l14 = nl14;
continue;
} else {
m219 = (u64)(u64)a1;
break;
}
}
}
m231 = m219;
}
u64 v162 = At<u64>((void*)m231, 0x140);
u64 v163 = At<u64>((void*)v162, 0x0);
u64 v164 = At<u64>((void*)v163, 0x18);
((void (*)(u64, void*, u64, u64, f32, f32, f32, f32))v164)(v162, a2, m231, 0x6, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
At<void*>(frame, 0xC8) = a2;
u64 v165 = At<u64>(frame, 0xC8);
Floats4f r29 = Fn_InitB9A4D0((u8*)self + 0xB18, v165);
At<void*>(frame, 0x78) = (u8*)self + 0xB18;
u32 v166 = At<u32>((void*)m231, 0x30);
At<void*>(frame, 0x2A28) = (u8*)self + 0xB18;
u64 v167 = At<u64>(frame, 0xC8);
f32 m394;
f32 m395;
f32 m396;
f32 m397;
if (v166 == 0) {
m394 = r29.f0;
m395 = r29.f1;
m396 = r29.f2;
m397 = r29.f3;
} else {
u64 v168 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 t69 = (u64)(s32)v166;
u64 v169 = At<u64>(frame, 0x3DB0);
u64 t70 = (u64)(t69 << 4);
u64 t71 = (u64)(v169 + (v168 << 4));
u64 v170 = At<u64>((void*)t71, -0x10);
u64 v171 = At<u64>((void*)m231, 0x38);
u32 m287;
u64 m286;
f32 m275;
f32 m276;
f32 m277;
f32 m278;
u64 l17 = 0x0;
for (;;) {
u64 t72 = (u64)((u8*)v171) + l17;
u32 v172 = (u32)At<u16>((void*)t72, 0x0);
if (v172 == 0x3u) {
u64 t73 = (u64)(v171 + l17);
u64 v173 = At<u64>((void*)t73, 0x8);
u64 v174 = At<u64>((void*)v173, 0x0);
if (v174 == 0) {
m287 = v166;
m286 = v171;
m275 = r29.f0;
m276 = r29.f1;
m277 = r29.f2;
m278 = r29.f3;
break;
} else {
u32 v175 = (u32)At<u8>(frame, 0x2ED0);
u64 m247;
f32 m236;
f32 m237;
f32 m238;
f32 m239;
u64 m248;
f32 m262;
f32 m263;
f32 m264;
f32 m265;
if (v175 != 0) {
u64 t74 = (u64)(v171 + (t69 << 4));  // cold
m247 = v171;  // cold
m236 = r29.f0;  // cold
m237 = r29.f1;  // cold
m238 = r29.f2;  // cold
m239 = r29.f3;  // cold
m248 = t74;  // cold
goto tail23;  // cold
}
{
u64 v176 = At<u64>(frame, 0x2648);
u64 v177 = At<u64>(frame, 0x2658);
At<u8>(frame, 0x2ED0) = 0x1;
Fn_RenderLayer_C1EP18Re((frame + 0x2A80), m231, (frame + 0x2660), (u8*)v170 + 0xC, v176, v177, (frame + 0x29EC), (frame + 0x2A08), 0x0, 0x0, r29.f0, r29.f1, r29.f2, r29.f3);
u64 v178 = At<u64>(frame, 0x2A38);
At<u64>(frame, 0x2E88) = v178;
u32 v179 = (u32)At<u8>(frame, 0x2A59);
u64 m234;
u64 m235;
if (v179 != 0) {
u64 v180 = At<u64>(frame, 0x2880);  // cold
u64 v181 = (u64)(s32)At<u32>(frame, 0x2878);  // cold
m234 = v181;  // cold
m235 = v180;  // cold
} else {
m234 = 0x0;
m235 = 0x0;
}
u64 v182 = At<u64>(frame, 0x2CD0);
At<u32>(frame, 0x2CC8) = 0x0;
Floats4f r31 = Fn_InsertScratch30((frame + 0x2CC0), v182, m234, m235);
u64 v183 = (u64)(s32)At<u32>((void*)m231, 0x30);
if (!((u32)v183 == 0)) {
u64 v184 = At<u64>((void*)m231, 0x38);
u64 t75 = (u64)(v184 + (v183 << 4));
m247 = v184;
m236 = r31.f0;
m237 = r31.f1;
m238 = r31.f2;
m239 = r31.f3;
m248 = t75;
goto tail23;
}
m262 = r31.f0;
m263 = r31.f1;
m264 = r31.f2;
m265 = r31.f3;
goto tail24;
}
tail23:;
{
f32 m249;
f32 m250;
f32 m251;
f32 m252;
u64 l18 = m247;
for (;;) {
u32 v185 = (u32)At<u16>((void*)l18, 0x0);
if (v185 == 0x3u) {
u64 v186 = At<u64>((void*)m231, 0x180);
u64 v187 = At<u64>((void*)l18, 0x8);
Floats4f r32 = Fn_71000CAF20((u8*)v186 + 0x10, m231, v167, (frame + 0x2A80), v187, 0x0, (frame + 0x2AB0), m236, m237, m238, m239);
m249 = r32.f0;
m250 = r32.f1;
m251 = r32.f2;
m252 = r32.f3;
break;
} else {
if ((u64)((u64)l18 + 0x10) != m248) {
l18 = (u64)((u64)l18 + 0x10);
continue;
} else {
m249 = m236;
m250 = m237;
m251 = m238;
m252 = m239;
break;
}
}
}
m262 = m249;
m263 = m250;
m264 = m251;
m265 = m252;
}
tail24:;
Floats4f r33 = Fn_71000CA814(m231, v167, (frame + 0x2A80), m262, m263, m264, m265);
u32 v188 = At<u32>((void*)m231, 0x30);
u64 v189 = At<u64>((void*)m231, 0x38);
m287 = v188;
m286 = v189;
m275 = r33.f0;
m276 = r33.f1;
m277 = r33.f2;
m278 = r33.f3;
break;
}
} else {
if (t70 != (u64)((u64)l17 + 0x10)) {
l17 = (u64)((u64)l17 + 0x10);
continue;
} else {
m287 = v166;
m286 = v171;
m275 = r29.f0;
m276 = r29.f1;
m277 = r29.f2;
m278 = r29.f3;
break;
}
}
}
u32 m354;
u64 m353;
f32 m342;
f32 m343;
f32 m344;
f32 m345;
f32 m381;
f32 m382;
f32 m383;
f32 m384;
if (t46 == 0) {
m354 = m287;
m353 = m286;
m342 = m275;
m343 = m276;
m344 = m277;
m345 = m278;
goto tail25;
}
{
if (!(m287 == 0)) {
u64 v190 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v191 = At<u64>(frame, 0x3DB0);
u64 t76 = (u64)(v191 + (v190 << 4));
u64 v192 = At<u64>((void*)t76, -0x10);
u64 t77 = (u64)(s32)m287;
u64 t78 = (u64)(m286 + ((u64)(s32)m287 << 4));
u64 t79 = (u64)(t77 << 4);
u32 m341;
u64 m340;
f32 m329;
f32 m330;
f32 m331;
f32 m332;
u64 l19 = 0x0;
for (;;) {
u64 t80 = (u64)((u8*)m286) + l19;
u32 v193 = (u32)At<u16>((void*)t80, 0x0);
if (v193 == 0x12u) {
u64 t81 = (u64)(m286 + l19);
u64 v194 = At<u64>((void*)t81, 0x8);
u64 v195 = At<u64>((void*)v194, 0x0);
if (v195 == 0) {
m341 = m287;
m340 = m286;
m329 = m275;
m330 = m276;
m331 = m277;
m332 = m278;
break;
} else {
u64 v196 = At<u64>(frame, 0xD0);
u32 v197 = (u32)At<u8>((void*)v196, 0x0);
u64 m301;
f32 m290;
f32 m291;
f32 m292;
f32 m293;
u64 m296;
f32 m316;
f32 m317;
f32 m318;
f32 m319;
if (v197 != 0) {
m301 = m286;
m290 = m275;
m291 = m276;
m292 = m277;
m293 = m278;
m296 = t78;
goto tail26;
}
{
u64 v198 = At<u64>(frame, 0x2648);
u64 v199 = At<u64>(frame, 0x2658);
u64 v200 = At<u64>(frame, 0xD0);
At<u8>((void*)v200, 0x0) = 0x1;
Fn_RenderLayer_C1EP18Re((frame + 0x3788), m231, (frame + 0x2660), (u8*)v192 + 0xC, v198, v199, (frame + 0x29EC), (frame + 0x2A08), 0x0, 0x0, m275, m276, m277, m278);
u64 v201 = At<u64>(frame, 0x2A38);
At<u64>(frame, 0x3B90) = v201;
u32 v202 = (u32)At<u8>(frame, 0x2A59);
u64 m288;
u64 m289;
if (v202 != 0) {
u64 v203 = At<u64>(frame, 0x2880);  // cold
u64 v204 = (u64)(s32)At<u32>(frame, 0x2878);  // cold
m288 = v204;  // cold
m289 = v203;  // cold
} else {
m288 = 0x0;
m289 = 0x0;
}
u64 v205 = At<u64>(frame, 0x39D8);
At<u32>(frame, 0x39D0) = 0x0;
Floats4f r35 = Fn_InsertScratch30((frame + 0x39C8), v205, m288, m289);
u64 v206 = (u64)(s32)At<u32>((void*)m231, 0x30);
if (!((u32)v206 == 0)) {
u64 v207 = At<u64>((void*)m231, 0x38);
u64 t82 = (u64)(v207 + (v206 << 4));
m301 = v207;
m290 = r35.f0;
m291 = r35.f1;
m292 = r35.f2;
m293 = r35.f3;
m296 = t82;
goto tail26;
}
m316 = r35.f0;
m317 = r35.f1;
m318 = r35.f2;
m319 = r35.f3;
goto tail27;
}
tail26:;
{
f32 m303;
f32 m304;
f32 m305;
f32 m306;
u64 l20 = m301;
for (;;) {
u32 v208 = (u32)At<u16>((void*)l20, 0x0);
if (v208 == 0x12u) {
u64 v209 = At<u64>((void*)m231, 0x180);
u64 v210 = At<u64>((void*)l20, 0x8);
Floats4f r36 = Fn_71000CAF20((u8*)v209 + 0x10, m231, v167, (frame + 0x3788), v210, 0x0, (frame + 0x37B8), m290, m291, m292, m293);
m303 = r36.f0;
m304 = r36.f1;
m305 = r36.f2;
m306 = r36.f3;
break;
} else {
if ((u64)((u64)l20 + 0x10) != m296) {
l20 = (u64)((u64)l20 + 0x10);
continue;
} else {
m303 = m290;
m304 = m291;
m305 = m292;
m306 = m293;
break;
}
}
}
m316 = m303;
m317 = m304;
m318 = m305;
m319 = m306;
}
tail27:;
Floats4f r37 = Fn_71000CA814(m231, v167, (frame + 0x3788), m316, m317, m318, m319);
u32 v211 = At<u32>((void*)m231, 0x30);
u64 v212 = At<u64>((void*)m231, 0x38);
m341 = v211;
m340 = v212;
m329 = r37.f0;
m330 = r37.f1;
m331 = r37.f2;
m332 = r37.f3;
break;
}
} else {
if (t79 != (u64)((u64)l19 + 0x10)) {
l19 = (u64)((u64)l19 + 0x10);
continue;
} else {
m341 = m287;
m340 = m286;
m329 = m275;
m330 = m276;
m331 = m277;
m332 = m278;
break;
}
}
}
m354 = m341;
m353 = m340;
m342 = m329;
m343 = m330;
m344 = m331;
m345 = m332;
goto tail25;
}
m381 = m275;
m382 = m276;
m383 = m277;
m384 = m278;
goto tail28;
}
tail25:;
{
f32 m368;
f32 m369;
f32 m370;
f32 m371;
if (m354 == 0) {
m368 = m342;
m369 = m343;
m370 = m344;
m371 = m345;
} else {
u64 t83 = (u64)(s32)m354;
u64 t84 = (u64)(t83 << 4);
f32 m355;
f32 m356;
f32 m357;
f32 m358;
u64 l21 = (u64)((u64)m353 + 0x8);
u64 l22 = t84;
for (;;) {
u32 v213 = (u32)At<u16>((void*)l21, -0x8);
if (v213 == 0) {
u64 v214 = At<u64>((void*)m231, 0x180);
u64 v215 = At<u64>((void*)l21, 0x0);
Floats4f r38 = Fn_71000CAF20((u8*)v214 + 0x10, m231, v167, (frame + 0x2630), v215, 0x0, (frame + 0x2660), m342, m343, m344, m345);
m355 = r38.f0;
m356 = r38.f1;
m357 = r38.f2;
m358 = r38.f3;
break;
} else {
u64 t85 = (u64)(l22 - 0x10ull);
if (l22 != 0x10ull) {
u64 nl21 = (u64)((u64)l21 + 0x10);
u64 nl22 = t85;
l21 = nl21;
l22 = nl22;
continue;
} else {
m355 = m342;
m356 = m343;
m357 = m344;
m358 = m345;
break;
}
}
}
m368 = m355;
m369 = m356;
m370 = m357;
m371 = m358;
}
m381 = m368;
m382 = m369;
m383 = m370;
m384 = m371;
}
tail28:;
m394 = m381;
m395 = m382;
m396 = m383;
m397 = m384;
}
At<void*>(frame, 0x88) = (u8*)self + 0xC9A;
u64 t86 = (u64)((u64)(u64)((frame + 0x140)) + 0x1058ull);
At<u32>(frame, 0xF8) = t46;
Fn_71000CA814(m231, v167, (frame + 0x2630), m394, m395, m396, m397);
u64 v216 = self->mUnkB08;
At<void*>(frame, 0x110) = self;
Floats4f r40 = Fn_InitB60634((frame + 0x26A0), v216);
u32 v217 = At<u32>(frame, 0x26A8);
u32 t87 = (u32)(v217 | 0x1u);
u64 v218 = At<u64>(frame, 0x3DB0);
At<u32>(frame, 0x26A8) = t87;
u64 v219 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 t88 = (u64)(v218 + (v219 << 4));
u64 v220 = At<u64>((void*)t88, -0x10);
u64 v221 = At<u64>(frame, 0xB8);
u64 v222 = At<u64>(G_71018238A0, 0);
u64 t89 = (u64)(v221 & 0x6ull);
f32 m423;
f32 m424;
f32 m425;
f32 m426;
if ((u64)(v221 & 0x6ull) == 0) {
m423 = r40.f0;
m424 = r40.f1;
m425 = r40.f2;
m426 = r40.f3;
} else {
At<u64>(frame, 0x42F8) = 0x400000001;
At<u64>(frame, 0x4304) = 0x0;
At<u16>(frame, 0x42F4) = 0x2;
At<u32>(frame, 0x4300) = 0x1;
At<u16>(frame, 0x4325) = 0xFFFF;
At<u64>(frame, 0x4328) = 0x1FFFFFFFF;
At<u64>(frame, 0x4340) = 0x100000000;
u64 v223 = At<u64>((void*)v222, 0x0);
u64 v224 = At<u64>((void*)v222, 0x8);
At<u64>(frame, 0x4338) = 0x1;
At<u32>(frame, 0x43D8) = 0x1;
At<u64>(frame, 0x430C) = 0x0;
At<u64>(frame, 0x4314) = 0x0;
At<u64>(frame, 0x431C) = 0x0;
At<u8>(frame, 0x4324) = 0x0;
At<u8>(frame, 0x4327) = 0x0;
At<u64>(frame, 0x4330) = 0x0;
At<u64>(frame, 0x434C) = v223;
At<u32>(frame, 0x4348) = 0x0;
At<u32>(frame, 0x435C) = 0xFFFFFFFF;
At<u64>(frame, 0x4354) = v224;
At<u16>(frame, 0x4390) = 0xFF0F;
u64 v225 = At<u64>(G_71013C2D30, 0);
u64 v226 = At<u64>(G_71013C2D38, 0);
At<u32>(frame, 0x4394) = 0x0;
At<u64>(frame, 0x140) = v167;
At<u64>(frame, 0x43E4) = v226;
u32 v227 = At<u32>(G_7101825398, 0);
At<u64>(frame, 0x43DC) = v225;
At<u32>(frame, 0x43F4) = v227;
u32 v228 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x43F8) = v228;
At<u64>(frame, 0x43FC) = 0x3F80000000000000;
At<u64>(frame, 0x43EC) = 0x3F800000;
At<u32>(frame, 0x42F0) = 0x180;
Fn_memcpy((u64)(u64)(frame + 0x148), (u64)((u64)v167 + 0x9B0), 0x38, 0x0, 0x0);
u32 v229 = At<u32>((void*)v167, 0x9E8);
At<u32>(frame, 0x180) = v229;
u64 v230 = (u64)(s32)At<u32>((void*)v167, 0x9EC);
At<u32>(frame, 0x184) = (u32)v230;
if (!((u32)v230 == 0)) {
u64 t90 = (u64)(v230 + (v230 << 1));
u64 t91 = (u64)(t90 << 4);
Fn_memcpy((u64)(u64)(frame + 0x188), (u64)((u64)v167 + 0x9F0), t91, 0x0, 0x0);
}
u32 v231 = (u32)At<u16>((void*)v167, 0xA50);
At<u16>(frame, 0x1E8) = (u16)v231;
u64 v232 = (u64)(s32)At<u32>((void*)v167, 0xA54);
At<u32>(frame, 0x1EC) = (u32)v232;
if ((u32)v232 != 0) {
u64 t92 = (u64)(v232 << 4);
Fn_memcpy((u64)(u64)(frame + 0x1F0), (u64)((u64)v167 + 0xA58), t92, 0x0, 0x0);
}
Fn_memcpy((u64)(u64)(frame + 0x230), (u64)((u64)v167 + 0xA98), 0x2C, 0x0, 0x0);
Floats4f r45 = Fn_RenderDrawContext_SetStates(v167, (frame + 0x42F0), 0x0, 0x0, 0x0);
Fn_710013003C(v167, v220, 0x0, 0x0, 0x0, r45.f0, r45.f1, r45.f2, r45.f3);
u64 v233 = At<u64>((void*)v167, 0x978);
Fn_710007BF50((u8*)v167 + 0x9B0, v167, 0.0f, 0.0f, 0.0f, 0.0f);
f32 v234 = At<f32>((void*)v167, 0xBC0);
u32 v235 = At<u32>((void*)v167, 0xBC4);
u32 t93 = (u32)(((u32)t89 >> 1) & 0x1);
u32 t94 = (u32)((s32)(u32)((u32)t89 << 29) >> 31);
u64 v236 = At<u64>(G_7101823790, 0);
u64 v237 = At<u64>((void*)v236, 0x0);
((void (*)(void*, u64, u64, u64, f32))v237)((u8*)v233 + 0x28, (u64)t93, (u64)v235, (u64)t94, v234);
u64 v238 = At<u64>(frame, 0x140);
At<u32>((void*)v167, 0x830) = 0xFFFFFFFF;
At<u64>((void*)v167, 0x828) = 0x0;
At<u32>((void*)v167, 0x5B0) = 0x0;
At<u32>((void*)v167, 0x5B8) = 0x0;
At<u8>((void*)v167, 0x5A8) = 0x1;
Floats4f r49 = Fn_RenderDrawContext_SetStates(v238, (frame + 0x148), 0x0, 0x0, 0x0);
m423 = r49.f0;
m424 = r49.f1;
m425 = r49.f2;
m426 = r49.f3;
}
At<void*>(frame, 0xA0) = (frame + 0x3D18);
At<void*>(frame, 0x40) = (frame + 0x3DA0);
u64 v239 = At<u64>(G_7101822E08, 0);
u64 v240 = At<u64>(frame, 0x110);
u32 v241 = (u32)At<u8>((void*)v240, 0xC7C);
u64 m596;
u64 m590;
u32 m591;
f32 m577;
f32 m578;
f32 m584;
f32 m585;
if (((v241 >> 0) & 1) != 0) {
m596 = v240;
m590 = v239;
m591 = v241;
m577 = m423;
m578 = m424;
m584 = m425;
m585 = m426;
} else {
u64 v242 = At<u64>((void*)v240, 0x48);
At<u64>(frame, 0x42F0) = 0x0;
At<u64>(frame, 0x42F8) = v239;
__atomic_add_fetch((u32*)((u8*)v239 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v243 = At<u64>((void*)v220, 0x0);
u64 v244 = At<u64>((void*)v243, 0x28);
new ((frame + 0x3E00)) Result(((Result (*)(u64))v244)(v220));
u64 v245 = At<u64>(frame, 0x42F0);
if (v245 == 0) {
At<u64>(frame, 0x140) = 0x0;
At<u64>(frame, 0x148) = 0x0;
} else {
At<void*>(frame, 0x140) = (frame + 0x42F0);
At<u64>(frame, 0x148) = 0x1;
}
u64 v246 = At<u64>((void*)v242, 0x0);
u64 v247 = At<u64>((void*)v246, 0x10);
Floats4f r51 = ((Floats4f (*)(u64, void*, void*))v247)(v242, (frame + 0x140), (frame + 0x3E00));
u64 v248 = At<u64>(frame, 0x3E08);
u64 v249 = At<u64>(frame, 0x118);
u32 m438;
u32 t100 = __atomic_sub_fetch((u32*)((u8*)v248 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m438 = t100;
f32 m439;
f32 m440;
f32 m441;
f32 m442;
if ((s32)m438 <= (s32)0x0u) {
u64 v250 = At<u64>(frame, 0x3E08);
u64 v251 = At<u64>((void*)v250, 0x0);
u64 v252 = At<u64>((void*)v251, 0x8);
Floats4f r52 = ((Floats4f (*)(u64))v252)(v250);
m439 = r52.f0;
m440 = r52.f1;
m441 = r52.f2;
m442 = r52.f3;
} else {
m439 = r51.f0;
m440 = r51.f1;
m441 = r51.f2;
m442 = r51.f3;
}
u64 v253 = At<u64>(frame, 0x42F8);
u32 m449;
u32 t104 = __atomic_sub_fetch((u32*)((u8*)v253 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m449 = t104;
At<u32>(frame, 0x90) = v241;
f32 m450;
f32 m451;
f32 m452;
f32 m453;
if ((s32)m449 <= (s32)0x0u) {
u64 v254 = At<u64>(frame, 0x42F8);
u64 v255 = At<u64>((void*)v254, 0x0);
u64 v256 = At<u64>((void*)v255, 0x8);
Floats4f r53 = ((Floats4f (*)(u64))v256)(v254);
m450 = r53.f0;
m451 = r53.f1;
m452 = r53.f2;
m453 = r53.f3;
} else {
m450 = m439;
m451 = m440;
m452 = m441;
m453 = m442;
}
u64 v257 = At<u64>((void*)v240, 0x48);
Fn_710013003C(v167, v257, 0x0, 0x0, 0x0, m450, m451, m452, m453);
u32 v258 = At<u32>(frame, 0x3D04);
At<u64>(frame, 0x42F8) = 0x400000001;
u32 v259 = (u32)At<u8>(frame, 0x3D0C);
At<u64>(frame, 0x4304) = 0x0;
u32 t107 = (u32)(v258 | 0x1u);
At<u64>(frame, 0x430C) = 0x0;
At<u32>(frame, 0x3D04) = t107;
At<u16>(frame, 0x42F4) = 0x2;
At<u16>(frame, 0x4325) = 0xFFFF;
u32 t108 = (u32)(v259 & 0xFEu);
At<u64>(frame, 0x4328) = 0x1FFFFFFFF;
At<u8>(frame, 0x3D0C) = (u8)t108;
At<u64>(frame, 0x4340) = 0x100000000;
u64 v260 = At<u64>((void*)v222, 0x0);
u64 v261 = At<u64>((void*)v222, 0x8);
At<u32>(frame, 0x4300) = 0x1;
At<u64>(frame, 0x4314) = 0x0;
At<u64>(frame, 0x431C) = 0x0;
At<u8>(frame, 0x4324) = 0x0;
At<u8>(frame, 0x4327) = 0x0;
At<u64>(frame, 0x4330) = 0x0;
At<u64>(frame, 0x4338) = 0x1;
At<u32>(frame, 0x4348) = 0x0;
At<u32>(frame, 0x4394) = 0x0;
At<u64>(frame, 0x434C) = v260;
At<u64>(frame, 0x4354) = v261;
At<u32>(frame, 0x435C) = 0xFFFFFFFF;
u64 v262 = At<u64>(G_71013C2D30, 0);
u64 v263 = At<u64>(G_71013C2D38, 0);
At<u32>(frame, 0x43D8) = 0x1;
At<u64>(frame, 0x43DC) = v262;
At<u64>(frame, 0x43E4) = v263;
At<u64>(frame, 0xA8) = v263;
At<u64>(frame, 0xB0) = v262;
u32 v264 = At<u32>(G_7101825398, 0);
At<u64>(frame, 0x43EC) = 0x3F800000;
At<u32>(frame, 0x43F4) = v264;
u32 v265 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x43F8) = v265;
At<u64>(frame, 0x43FC) = 0x3F80000000000000;
At<u32>(frame, 0x42F0) = 0x400;
At<u16>(frame, 0x4390) = 0xFF00;
Floats4f r55 = Fn_RenderDrawContext_ApplyStates(v167, (frame + 0x42F0));
u32 v266 = (u32)At<u8>(frame, 0x2ED0);
u64 m490;
f32 m481;
f32 m482;
f32 m485;
f32 m486;
u64 m491;
u64 m492;
if (v266 == 0) {
m490 = v249;
m481 = r55.f0;
m482 = r55.f1;
m485 = r55.f2;
m486 = r55.f3;
m491 = v222;
m492 = v240;
} else {
u64 v267 = At<u64>(frame, 0xD8);
Floats4f r56 = Fn_memcpy((u64)(u64)(frame + 0x3E00), v267, 0x24, 0x0, 0x0);
u32 v268 = At<u32>((void*)v267, 0x0);
f32 m459;
f32 m460;
f32 m462;
f32 m463;
if (v268 != 0) {
m459 = r56.f0;
m460 = r56.f1;
m462 = r56.f2;
m463 = r56.f3;
} else {
f32 v269 = At<f32>((void*)v240, 0x2F0);
At<u32>(frame, 0x3E00) = 0x0;
u32 v270 = At<u32>((void*)v240, 0x2D4);
At<u32>(frame, 0x3E04) = v270;
f32 v271 = At<f32>((void*)v240, 0x2D8);
At<f32>(frame, 0x3E20) = v269;
f32 t109 = __builtin_bit_cast(f32, v270);
At<f32>(frame, 0x3E08) = v271;
f32 t110 = t109 * 0.5f;
f32 r57 = Fn_tanf(t110);
f32 v272 = At<f32>(G_71013BE964, 0);
f32 t111 = r57 * v272;
f32 t112 = -(r57 * v272);
f32 t113 = v271 * t111;
f32 t114 = -(v271 * t111);
At<f32>(frame, 0x3E18) = t111;
At<f32>(frame, 0x3E14) = t112;
At<f32>(frame, 0x3E0C) = t113;
At<f32>(frame, 0x3E10) = t114;
m459 = t112;
m460 = v272;
m462 = t111;
m463 = t113;
}
At<u32>(frame, 0x3E1C) = 0x3E4CCCCD;
new ((frame + 0x140)) Result(Fn_71001FE90C((frame + 0x3E00), m459, m460, m462, m463));
u64 v273 = (u64)(s8)At<u8>((void*)v167, 0xC);
At<u64>(frame, 0x3E00) = v167;
u64 t115 = (u64)((u64)((u64)v167 + 0x10) + (u64)(s64)(s32)(u32)v273 * (u64)(s64)(s32)0x2CCu);
u64 t116 = (u64)(t115 + 0x160ull);
Floats4f r59 = Fn_memcpy((u64)(u64)(frame + 0x3E08), t116, 0x40, 0x0, 0x0);
Floats4f r60 = Fn_710007A420((u8*)v167 + 0x10, (frame + 0x140), 0x0, 0x0, 0x0, r59.f0, r59.f1, r59.f2, r59.f3);
Floats4f r61 = Fn_710007A420((u8*)v167 + 0x2DC, (frame + 0x140), 0x0, 0x0, 0x0, r60.f0, r60.f1, r60.f2, r60.f3);
f32 v274 = At<f32>((void*)v240, 0xC0C);
f32 v275 = At<f32>((void*)v240, 0xC10);
u32 v276 = At<u32>((void*)v167, 0xCD4);
f32 m468;
f32 m469;
f32 m470;
f32 m471;
if (v276 == 0) {
m468 = r61.f0;
m469 = r61.f1;
m470 = r61.f2;
m471 = r61.f3;
} else {
u64 t117 = (u64)((u64)v276 << 3);
Floats4f r62 = Fn_memcpy((u64)(u64)(frame + 0x48D0), (u64)((u64)v167 + 0xCD8), t117, 0x0, 0x0);
m468 = r62.f0;
m469 = r62.f1;
m470 = r62.f2;
m471 = r62.f3;
}
u32 v277 = (u32)At<u16>((void*)v167, 0xCB8);
At<f32>((void*)v167, 0xCD8) = v274;
At<u32>((void*)v167, 0xCD4) = 0x1;
u64 v278 = At<u64>(frame, 0x118);
At<f32>((void*)v167, 0xCDC) = v275;
u32 t118 = (u32)(v277 | 0x100u);
At<u64>(frame, 0x160) = 0x0;
At<u16>((void*)v167, 0xCB8) = (u16)t118;
u64 v279 = At<u64>((void*)v278, 0x180);
At<u64>(frame, 0x140) = v278;
At<u64>(frame, 0x148) = v167;
At<void*>(frame, 0x150) = (frame + 0x2A80);
At<u64>(frame, 0x158) = 0x100000000;
Floats4f r63 = Fn_710011C840((u8*)v279 + 0x720, (frame + 0x140), m468, m469, m470, m471);
f32 m474;
f32 m475;
f32 m476;
f32 m477;
if (v276 == 0) {
m474 = r63.f0;
m475 = r63.f1;
m476 = r63.f2;
m477 = r63.f3;
} else {
u64 t119 = (u64)((u64)v276 << 3);
u64 t120 = (u64)(s32)v276;
Fn_memcpy((u64)(u64)(frame + 0x140), (u64)(u64)(frame + 0x48D0), t119, 0x0, 0x0);
u64 t121 = (u64)(t120 << 3);
Floats4f r65 = Fn_memcpy((u64)((u64)v167 + 0xCD8), (u64)(u64)(frame + 0x140), t121, 0x0, 0x0);
m474 = r65.f0;
m475 = r65.f1;
m476 = r65.f2;
m477 = r65.f3;
}
u32 v280 = (u32)At<u16>((void*)v167, 0xCB8);
At<u32>((void*)v167, 0xCD4) = v276;
u32 t122 = (u32)(v280 | 0x100u);
At<u16>((void*)v167, 0xCB8) = (u16)t122;
Floats4f r66 = Fn_710007A420((u8*)v167 + 0x10, (frame + 0x3E08), 0x0, 0x0, 0x0, m474, m475, m476, m477);
u64 v281 = At<u64>(frame, 0x3E00);
Floats4f r67 = Fn_710007A420((u8*)v281 + 0x2DC, (frame + 0x3E08), 0x0, 0x0, 0x0, r66.f0, r66.f1, r66.f2, r66.f3);
u64 v282 = At<u64>(frame, 0x110);
u64 v283 = At<u64>(frame, 0x118);
u64 v284 = At<u64>(G_71018238A0, 0);
m490 = v283;
m481 = r67.f0;
m482 = r67.f1;
m485 = r67.f2;
m486 = r67.f3;
m491 = v284;
m492 = v282;
}
u64 v285 = At<u64>(frame, 0xD0);
u32 v286 = (u32)At<u8>((void*)v285, 0x0);
u64 m559;
u64 m560;
u64 m561;
if (v286 == 0) {
m559 = m490;
m560 = m491;
m561 = m492;
} else {
u64 v287 = (u64)(s8)At<u8>((void*)v167, 0xC);
u64 t123 = (u64)(v167 + (u64)(s64)(s32)(u32)v287 * (u64)(s64)(s32)0x2CCu);
u64 v288 = At<u64>((void*)m490, 0x108);
u64 t124 = (u64)(t123 + 0x10ull);
Floats4f r68 = Fn_710004A820(t124, (u64)((u64)v288 + 0x48), 0x0, 0x0, 0x0, m481, m482, m485, m486);
Fn_710004A314(t124, (u64)((u64)v288 + 0x18), r68.f0, r68.f1, r68.f2, r68.f3);
u32 v289 = (u32)At<u8>(G_7101831E84, 0);
if (v289 == 0) {
At<u32>((void*)v167, 0x2D4) = 0x0;  // cold
At<u64>((void*)v167, 0x230) = 0x0;  // cold
At<u64>((void*)v167, 0x2CC) = 0x0;  // cold
At<u32>((void*)v167, 0x238) = 0x0;  // cold
At<u8>((void*)v167, 0x2D8) = 0x1;  // cold
} else {
f32 v290 = At<f32>((void*)v288, 0x24);
f32 v291 = At<f32>((void*)v288, 0x34);
f32 v292 = At<f32>((void*)v288, 0x44);
f32 t125 = -(v290);
f32 t126 = -(v291);
f32 t127 = -(v292);
Floats4f r70 = Fn_memcpy((u64)(u64)(frame + 0x140), (u64)((u64)v288 + 0x18), 0x30, 0x0, 0x0);
f32 v293 = At<f32>(frame, 0x14C);
f32 v294 = At<f32>(frame, 0x15C);
At<f32>((void*)v167, 0x598) = t125;
f32 v295 = At<f32>(frame, 0x16C);
At<f32>((void*)v167, 0x59C) = t126;
At<f32>((void*)v167, 0x5A0) = t127;
At<f32>((void*)v167, 0x4FC) = t125;
f32 t128 = v293 - v290;
f32 t129 = v294 - v291;
f32 t130 = v295 - v292;
At<f32>((void*)v167, 0x500) = t126;
At<f32>((void*)v167, 0x504) = t127;
At<u8>((void*)v167, 0x5A4) = 0x1;
At<f32>(frame, 0x14C) = t128;
At<f32>(frame, 0x15C) = t129;
At<f32>(frame, 0x16C) = t130;
Floats4f r71 = Fn_710004A820((u64)((u64)v167 + 0x2DC), (u64)((u64)v288 + 0x48), 0x0, 0x0, 0x0, t128, t129, t130, r70.f3);
Fn_710004A314((u64)((u64)v167 + 0x2DC), (u64)(u64)(frame + 0x140), r71.f0, r71.f1, r71.f2, r71.f3);
}
u64 v296 = At<u64>((void*)v167, 0x9D0);
u64 v297 = At<u64>((void*)v167, 0x9D8);
At<u64>(frame, 0x48A8) = v296;
u32 v298 = At<u32>((void*)v167, 0x9E0);
At<u64>(frame, 0x48B0) = v297;
At<u32>(frame, 0x48B8) = v298;
Fn_memcpy((u64)(u64)(frame + 0x140), (u64)((u64)v167 + 0x9B0), 0x38, 0x0, 0x0);
u32 v299 = At<u32>((void*)v167, 0x9E8);
At<u32>(frame, 0x178) = v299;
u64 v300 = (u64)(s32)At<u32>((void*)v167, 0x9EC);
At<u32>(frame, 0x17C) = (u32)v300;
if (!((u32)v300 == 0)) {
u64 t131 = (u64)(v300 + (v300 << 1));
u64 t132 = (u64)(t131 << 4);
Fn_memcpy((u64)(u64)(frame + 0x180), (u64)((u64)v167 + 0x9F0), t132, 0x0, 0x0);
}
u32 v301 = (u32)At<u16>((void*)v167, 0xA50);
At<u16>(frame, 0x1E0) = (u16)v301;
u64 v302 = (u64)(s32)At<u32>((void*)v167, 0xA54);
At<u32>(frame, 0x1E4) = (u32)v302;
if ((u32)v302 != 0) {
u64 t133 = (u64)(v302 << 4);
Fn_memcpy((u64)(u64)(frame + 0x1E8), (u64)((u64)v167 + 0xA58), t133, 0x0, 0x0);
}
At<void*>(frame, 0x50) = (frame + 0x3788);
Fn_memcpy((u64)(u64)(frame + 0x228), (u64)((u64)v167 + 0xA98), 0x2C, 0x0, 0x0);
At<u32>(frame, 0x170) = 0x0;
At<u16>(frame, 0x174) = 0x8080;
u32 v303 = At<u32>(frame, 0x140);
At<u8>(frame, 0x176) = 0x80;
u32 t134 = (u32)(v303 | 0x810u);
At<u32>(frame, 0x140) = t134;
At<u64>(frame, 0x160) = 0x100000001;
At<u64>(frame, 0x168) = 0x2;
Fn_RenderDrawContext_ApplyStates(v167, (frame + 0x140));
u64 v304 = At<u64>(frame, 0xD8);
Floats4f r78 = Fn_memcpy((u64)(u64)(frame + 0x48D0), v304, 0x24, 0x0, 0x0);
u32 v305 = At<u32>((void*)v304, 0x0);
f32 m524;
f32 m525;
f32 m526;
f32 m527;
if (v305 != 0) {
m524 = r78.f0;
m525 = r78.f1;
m526 = r78.f2;
m527 = r78.f3;
} else {
u64 v306 = At<u64>(frame, 0x110);
At<u32>(frame, 0x48D0) = 0x0;
f32 v307 = At<f32>((void*)v306, 0x2F0);
f32 v308 = At<f32>((void*)v306, 0x2D8);
u32 v309 = At<u32>((void*)v306, 0x2D4);
At<u32>(frame, 0x48D4) = v309;
At<f32>(frame, 0x48F0) = v307;
f32 t135 = __builtin_bit_cast(f32, v309);
At<f32>(frame, 0x48D8) = v308;
f32 t136 = t135 * 0.5f;
f32 r79 = Fn_tanf(t136);
f32 v310 = At<f32>(G_71013BE964, 0);
f32 t137 = r79 * v310;
f32 t138 = -(r79 * v310);
f32 t139 = v308 * t137;
f32 t140 = -(v308 * t137);
At<f32>(frame, 0x48E8) = t137;
At<f32>(frame, 0x48E4) = t138;
At<f32>(frame, 0x48DC) = t139;
At<f32>(frame, 0x48E0) = t140;
m524 = t138;
m525 = v310;
m526 = t137;
m527 = t139;
}
At<u32>(frame, 0x48EC) = 0x3E4CCCCD;
new ((frame + 0x3E00)) Result(Fn_71001FE90C((frame + 0x48D0), m524, m525, m526, m527));
u64 v311 = (u64)(s8)At<u8>((void*)v167, 0xC);
At<u64>(frame, 0x48D0) = v167;
u64 t141 = (u64)((u64)((u64)v167 + 0x10) + (u64)(s64)(s32)(u32)v311 * (u64)(s64)(s32)0x2CCu);
u64 t142 = (u64)(t141 + 0x160ull);
Floats4f r81 = Fn_memcpy((u64)(u64)(frame + 0x48D8), t142, 0x40, 0x0, 0x0);
Floats4f r82 = Fn_710007A420((u8*)v167 + 0x10, (frame + 0x3E00), 0x0, 0x0, 0x0, r81.f0, r81.f1, r81.f2, r81.f3);
Floats4f r83 = Fn_710007A420((u8*)v167 + 0x2DC, (frame + 0x3E00), 0x0, 0x0, 0x0, r82.f0, r82.f1, r82.f2, r82.f3);
u64 v312 = At<u64>(frame, 0x110);
u32 v313 = At<u32>((void*)v167, 0xCD4);
f32 v314 = At<f32>((void*)v312, 0xC0C);
f32 v315 = At<f32>((void*)v312, 0xC10);
f32 m533;
f32 m534;
f32 m535;
f32 m536;
if (v313 == 0) {
m533 = r83.f0;
m534 = r83.f1;
m535 = r83.f2;
m536 = r83.f3;
} else {
u64 t143 = (u64)((u64)v313 << 3);
Floats4f r84 = Fn_memcpy((u64)(u64)(frame + 0x3DB8), (u64)((u64)v167 + 0xCD8), t143, 0x0, 0x0);
m533 = r84.f0;
m534 = r84.f1;
m535 = r84.f2;
m536 = r84.f3;
}
u32 v316 = (u32)At<u16>((void*)v167, 0xCB8);
At<f32>((void*)v167, 0xCD8) = v314;
u64 v317 = At<u64>(frame, 0x118);
At<f32>((void*)v167, 0xCDC) = v315;
At<u32>((void*)v167, 0xCD4) = 0x1;
At<u64>(frame, 0x3E08) = v167;
u32 t144 = (u32)(v316 | 0x100u);
At<u64>(frame, 0x3E00) = v317;
At<u64>(frame, 0x3E18) = 0x100000000;
At<u64>(frame, 0x3E20) = 0x0;
At<u16>((void*)v167, 0xCB8) = (u16)t144;
u64 v318 = At<u64>((void*)v317, 0x180);
u64 v319 = At<u64>(frame, 0x50);
At<u64>(frame, 0x3E10) = v319;
Floats4f r85 = Fn_710011C840((u8*)v318 + 0x720, (frame + 0x3E00), m533, m534, m535, m536);
f32 m540;
f32 m541;
f32 m542;
f32 m543;
if (v313 == 0) {
m540 = r85.f0;
m541 = r85.f1;
m542 = r85.f2;
m543 = r85.f3;
} else {
u64 t145 = (u64)((u64)v313 << 3);
u64 t146 = (u64)(s32)v313;
Fn_memcpy((u64)(u64)(frame + 0x3E00), (u64)(u64)(frame + 0x3DB8), t145, 0x0, 0x0);
u64 t147 = (u64)(t146 << 3);
Floats4f r87 = Fn_memcpy((u64)((u64)v167 + 0xCD8), (u64)(u64)(frame + 0x3E00), t147, 0x0, 0x0);
m540 = r87.f0;
m541 = r87.f1;
m542 = r87.f2;
m543 = r87.f3;
}
u32 v320 = (u32)At<u16>((void*)v167, 0xCB8);
At<u32>((void*)v167, 0xCD4) = v313;
u32 t148 = (u32)(v320 | 0x100u);
At<u16>((void*)v167, 0xCB8) = (u16)t148;
Floats4f r88 = Fn_710007A420((u8*)v167 + 0x10, (frame + 0x48D8), 0x0, 0x0, 0x0, m540, m541, m542, m543);
u64 v321 = At<u64>(frame, 0x48D0);
Fn_710007A420((u8*)v321 + 0x2DC, (frame + 0x48D8), 0x0, 0x0, 0x0, r88.f0, r88.f1, r88.f2, r88.f3);
At<u64>(frame, 0x148) = 0x400000001;
At<u16>(frame, 0x144) = 0x2;
At<u64>(frame, 0x154) = 0x0;
At<u64>(frame, 0x15C) = 0x0;
At<u64>(frame, 0x164) = 0x0;
At<u64>(frame, 0x16C) = 0x0;
At<u16>(frame, 0x175) = 0xFFFF;
At<u32>(frame, 0x150) = 0x1;
At<u8>(frame, 0x174) = 0x0;
At<u8>(frame, 0x177) = 0x0;
At<u32>(frame, 0x198) = 0x0;
At<u64>(frame, 0x178) = 0x1FFFFFFFF;
At<u64>(frame, 0x180) = 0x0;
At<u64>(frame, 0x188) = 0x1;
At<u64>(frame, 0x190) = 0x100000000;
u64 v322 = At<u64>(G_710182EFA0, 0);
u64 v323 = At<u64>(G_710182EFA8, 0);
At<u32>(frame, 0x1E4) = 0x0;
At<u32>(frame, 0x228) = 0x1;
At<u64>(frame, 0x1A4) = v323;
At<u64>(frame, 0x19C) = v322;
u32 v324 = At<u32>(G_7101825398, 0);
At<u32>(frame, 0x1AC) = 0xFFFFFFFF;
At<u16>(frame, 0x1E0) = 0xFF0F;
u64 v325 = At<u64>(frame, 0xB0);
At<u32>(frame, 0x244) = v324;
u32 v326 = At<u32>(G_710182EFB0, 0);
At<u64>(frame, 0x22C) = v325;
u64 v327 = At<u64>(frame, 0xA8);
At<u32>(frame, 0x248) = v326;
At<u64>(frame, 0x234) = v327;
At<u64>(frame, 0x23C) = 0x3F800000;
u32 v328 = At<u32>(frame, 0x48B8);
At<u64>(frame, 0x24C) = 0x3F80000000000000;
u64 v329 = At<u64>(frame, 0x48B0);
At<u32>(frame, 0x140) = 0x10;
u64 v330 = At<u64>(frame, 0x48A8);
At<u32>(frame, 0x170) = v328;
At<u64>(frame, 0x160) = v330;
At<u64>(frame, 0x168) = v329;
Fn_RenderDrawContext_ApplyStates(v167, (frame + 0x140));
u64 v331 = At<u64>(frame, 0x110);
u64 v332 = At<u64>(frame, 0x118);
m559 = v332;
m560 = (u64)(u64)G_710182EFA0;
m561 = v331;
}
u64 v333 = At<u64>((void*)m559, 0x198);
u64 v334 = At<u64>((void*)v333, 0x0);
u64 v335 = At<u64>((void*)v334, 0x30);
Floats4f r91 = ((Floats4f (*)(u64, u64, void*))v335)(v333, v167, (frame + 0x2630));
u64 v336 = At<u64>((void*)m559, 0x180);
At<u64>(frame, 0x140) = m559;
At<u64>(frame, 0x148) = v167;
At<void*>(frame, 0x150) = (frame + 0x2630);
At<u64>(frame, 0x158) = 0x100000000;
At<u64>(frame, 0x160) = 0x0;
Fn_710011C840((u8*)v336 + 0x720, (frame + 0x140), r91.f0, r91.f1, r91.f2, r91.f3);
At<u64>(frame, 0x148) = 0x400000001;
At<u16>(frame, 0x144) = 0x2;
At<u64>(frame, 0x154) = 0x0;
At<u64>(frame, 0x15C) = 0x0;
At<u64>(frame, 0x164) = 0x0;
At<u64>(frame, 0x16C) = 0x0;
At<u32>(frame, 0x150) = 0x1;
At<u16>(frame, 0x175) = 0xFFFF;
At<u8>(frame, 0x174) = 0x0;
At<u8>(frame, 0x177) = 0x0;
At<u32>(frame, 0x198) = 0x0;
At<u32>(frame, 0x1E4) = 0x0;
At<u32>(frame, 0x228) = 0x1;
At<u64>(frame, 0x178) = 0x1FFFFFFFF;
At<u64>(frame, 0x180) = 0x0;
u64 v337 = At<u64>((void*)m560, 0x0);
u64 v338 = At<u64>((void*)m560, 0x8);
At<u64>(frame, 0x1A4) = v338;
At<u64>(frame, 0x19C) = v337;
u64 v339 = At<u64>(frame, 0xB0);
u32 v340 = At<u32>(G_7101825398, 0);
At<u64>(frame, 0x22C) = v339;
u64 v341 = At<u64>(frame, 0xA8);
At<u32>(frame, 0x244) = v340;
u32 v342 = At<u32>(G_710182EFB0, 0);
At<u64>(frame, 0x234) = v341;
At<u32>(frame, 0x248) = v342;
At<u64>(frame, 0x23C) = 0x3F800000;
At<u64>(frame, 0x24C) = 0x3F80000000000000;
At<u32>(frame, 0x140) = 0x400;
At<u16>(frame, 0x1E0) = 0xFF0F;
At<u64>(frame, 0x188) = 0x1;
At<u64>(frame, 0x190) = 0x100000000;
At<u32>(frame, 0x1AC) = 0xFFFFFFFF;
Fn_RenderDrawContext_ApplyStates(v167, (frame + 0x140));
u32 v343 = At<u32>(frame, 0x3D04);
At<u64>((void*)v167, 0x828) = 0x0;
At<u32>((void*)v167, 0x830) = 0xFFFFFFFF;
u32 v344 = (u32)At<u8>(frame, 0x3D0C);
At<u32>((void*)v167, 0x5B0) = 0x0;
u32 t149 = (u32)(v343 & 0xFFFFFFFEu);
At<u32>((void*)v167, 0x5B8) = 0x0;
At<u8>((void*)v167, 0x5A8) = 0x1;
u64 v345 = At<u64>((void*)m561, 0x48);
u32 t150 = (u32)(v344 & 0xFEu);
At<u32>(frame, 0x3D04) = t149;
u32 t151 = (u32)(((u32)(v343 & 0xFFFFFFFEu) == 0) ? 1 : 0);
At<u64>(frame, 0x140) = 0x0;
At<u64>(frame, 0x148) = 0x0;
u32 t152 = (u32)(t150 | t151);
At<u64>(frame, 0x42F0) = 0x0;
At<u8>(frame, 0x3D0C) = (u8)t152;
u64 v346 = At<u64>(G_7101822E08, 0);
At<u64>(frame, 0x42F8) = v346;
__atomic_add_fetch((u32*)((u8*)v346 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v347 = At<u64>((void*)v345, 0x0);
u64 v348 = At<u64>((void*)v347, 0x10);
Floats4f r94 = ((Floats4f (*)(u64, void*, void*))v348)(v345, (frame + 0x140), (frame + 0x42F0));
u64 v349 = At<u64>(frame, 0x42F8);
u32 v350 = At<u32>(frame, 0x90);
u32 m566;
u32 t158 = __atomic_sub_fetch((u32*)((u8*)v349 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m566 = t158;
u64 v351 = At<u64>(G_7101822E08, 0);
u64 m574;
f32 m567;
f32 m568;
f32 m569;
f32 m570;
if ((s32)m566 <= (s32)0x0u) {
u64 v352 = At<u64>(frame, 0x42F8);
u64 v353 = At<u64>((void*)v352, 0x0);
u64 v354 = At<u64>((void*)v353, 0x8);
Floats4f r95 = ((Floats4f (*)(u64))v354)(v352);
m574 = (u64)(u64)G_7101825338;
m567 = r95.f0;
m568 = r95.f1;
m569 = r95.f2;
m570 = r95.f3;
} else {
m574 = v351;
m567 = r94.f0;
m568 = r94.f1;
m569 = r94.f2;
m570 = r94.f3;
}
m596 = m561;
m590 = m574;
m591 = v350;
m577 = m567;
m578 = m568;
m584 = m569;
m585 = m570;
}
u64 v355 = At<u64>((void*)m596, 0x598);
At<u8>((void*)v355, 0x0) = 0x0;
At<u32>(frame, 0x140) = 0x0;
u64 v356 = At<u64>(G_7101823AD8, 0);
At<u64>(frame, 0x240) = 0xFFFFFFFE00000000;
At<u64>(frame, 0x158) = 0x0;
At<u64>(frame, 0x160) = 0xFFFFFFFE00000000;
At<u64>(frame, 0x400) = 0xFFFFFFFE00000000;
At<u64>(frame, 0x4E0) = 0xFFFFFFFE00000000;
At<u64>(frame, 0x5C0) = 0xFFFFFFFE00000000;
At<u64>(frame, 0x6A0) = 0xFFFFFFFE00000000;
At<u8>(frame, 0x1D8) = 0x0;
At<u8>(frame, 0x210) = 0x0;
At<void*>(frame, 0xB0) = (frame + 0x148);
At<u8>(frame, 0x1010) = 0x0;
At<u64>(frame, 0x218) = 0x0;
At<u64>(frame, 0x220) = 0x0;
At<u64>(frame, 0x238) = 0x0;
At<u64>(frame, 0x230) = 0x0;
At<u8>(frame, 0x2B8) = 0x0;
At<u8>(frame, 0x2F0) = 0x0;
At<u64>(frame, 0x2F8) = 0x0;
At<void*>(frame, 0x228) = (u8*)v356 + 0x10;
At<u64>(frame, 0x300) = 0x0;
At<u32>(frame, 0x320) = 0x0;
At<u64>(frame, 0x318) = 0x0;
At<u32>(frame, 0x324) = 0xFFFFFFFE;
At<u64>(frame, 0x310) = 0x0;
At<void*>(frame, 0x308) = (u8*)v356 + 0x10;
At<u8>(frame, 0x398) = 0x0;
At<u8>(frame, 0x3D0) = 0x0;
At<u64>(frame, 0x3D8) = 0x0;
At<u64>(frame, 0x3E0) = 0x0;
At<u64>(frame, 0x3F0) = 0x0;
At<u64>(frame, 0x3F8) = 0x0;
At<void*>(frame, 0x3E8) = (u8*)v356 + 0x10;
At<u8>(frame, 0x478) = 0x0;
At<u8>(frame, 0x4B0) = 0x0;
At<u64>(frame, 0x4B8) = 0x0;
At<u64>(frame, 0x4C0) = 0x0;
At<u64>(frame, 0x4D8) = 0x0;
At<u64>(frame, 0x4D0) = 0x0;
At<void*>(frame, 0x4C8) = (u8*)v356 + 0x10;
At<u8>(frame, 0x558) = 0x0;
At<u8>(frame, 0x590) = 0x0;
At<u64>(frame, 0x5A0) = 0x0;
At<u64>(frame, 0x598) = 0x0;
At<u64>(frame, 0x5B8) = 0x0;
At<u64>(frame, 0x5B0) = 0x0;
At<void*>(frame, 0x5A8) = (u8*)v356 + 0x10;
At<u8>(frame, 0x638) = 0x0;
At<u8>(frame, 0x670) = 0x0;
At<u64>(frame, 0x678) = 0x0;
At<u64>(frame, 0x680) = 0x0;
At<u64>(frame, 0x698) = 0x0;
At<u64>(frame, 0x690) = 0x0;
At<void*>(frame, 0x688) = (u8*)v356 + 0x10;
At<u8>(frame, 0x718) = 0x0;
At<u8>(frame, 0x750) = 0x0;
At<u64>(frame, 0x758) = 0x0;
At<u64>(frame, 0x760) = 0x0;
At<u32>(frame, 0x780) = 0x0;
At<u64>(frame, 0x778) = 0x0;
At<u64>(frame, 0x770) = 0x0;
At<u32>(frame, 0x784) = 0xFFFFFFFE;
At<void*>(frame, 0x768) = (u8*)v356 + 0x10;
At<u8>(frame, 0x7F8) = 0x0;
At<u8>(frame, 0x830) = 0x0;
At<u64>(frame, 0x840) = 0x0;
At<u64>(frame, 0x838) = 0x0;
At<u32>(frame, 0x860) = 0x0;
At<u64>(frame, 0x858) = 0x0;
At<u64>(frame, 0x850) = 0x0;
At<u32>(frame, 0x864) = 0xFFFFFFFE;
At<void*>(frame, 0x848) = (u8*)v356 + 0x10;
At<u8>(frame, 0x8D8) = 0x0;
At<u8>(frame, 0x910) = 0x0;
At<u64>(frame, 0x920) = 0x0;
At<u64>(frame, 0x918) = 0x0;
At<u32>(frame, 0x940) = 0x0;
At<u64>(frame, 0x938) = 0x0;
At<u64>(frame, 0x930) = 0x0;
At<u32>(frame, 0x944) = 0xFFFFFFFE;
At<void*>(frame, 0x928) = (u8*)v356 + 0x10;
At<u8>(frame, 0x9B8) = 0x0;
At<u8>(frame, 0x9F0) = 0x0;
At<u64>(frame, 0xA00) = 0x0;
At<u64>(frame, 0x9F8) = 0x0;
At<u32>(frame, 0xA20) = 0x0;
At<u64>(frame, 0xA18) = 0x0;
At<u64>(frame, 0xA10) = 0x0;
At<u32>(frame, 0xA24) = 0xFFFFFFFE;
At<void*>(frame, 0xA08) = (u8*)v356 + 0x10;
At<u8>(frame, 0xA98) = 0x0;
At<u8>(frame, 0xAD0) = 0x0;
At<u64>(frame, 0xAE0) = 0x0;
At<u64>(frame, 0xAD8) = 0x0;
At<u32>(frame, 0xB00) = 0x0;
At<u64>(frame, 0xAF8) = 0x0;
At<u64>(frame, 0xAF0) = 0x0;
At<u32>(frame, 0xB04) = 0xFFFFFFFE;
At<void*>(frame, 0xAE8) = (u8*)v356 + 0x10;
At<u8>(frame, 0xB78) = 0x0;
At<u8>(frame, 0xBB0) = 0x0;
At<u64>(frame, 0xBC0) = 0x0;
At<u64>(frame, 0xBB8) = 0x0;
At<u32>(frame, 0xBE0) = 0x0;
At<u64>(frame, 0xBD8) = 0x0;
At<u64>(frame, 0xBD0) = 0x0;
At<u32>(frame, 0xBE4) = 0xFFFFFFFE;
At<void*>(frame, 0xBC8) = (u8*)v356 + 0x10;
At<u8>(frame, 0xC58) = 0x0;
At<u8>(frame, 0xC90) = 0x0;
At<u64>(frame, 0xCA0) = 0x0;
At<u64>(frame, 0xC98) = 0x0;
At<u32>(frame, 0xCC0) = 0x0;
At<u64>(frame, 0xCB8) = 0x0;
At<u64>(frame, 0xCB0) = 0x0;
At<u32>(frame, 0xCC4) = 0xFFFFFFFE;
At<void*>(frame, 0xCA8) = (u8*)v356 + 0x10;
At<u8>(frame, 0xD38) = 0x0;
At<u8>(frame, 0xD70) = 0x0;
At<u64>(frame, 0xD80) = 0x0;
At<u64>(frame, 0xD78) = 0x0;
At<u32>(frame, 0xDA0) = 0x0;
At<u64>(frame, 0xD98) = 0x0;
At<u64>(frame, 0xD90) = 0x0;
At<u32>(frame, 0xDA4) = 0xFFFFFFFE;
At<void*>(frame, 0xD88) = (u8*)v356 + 0x10;
At<u8>(frame, 0xE18) = 0x0;
At<u8>(frame, 0xE50) = 0x0;
At<u64>(frame, 0xE60) = 0x0;
At<u64>(frame, 0xE58) = 0x0;
At<u32>(frame, 0xE80) = 0x0;
At<u64>(frame, 0xE78) = 0x0;
At<u64>(frame, 0xE70) = 0x0;
At<u32>(frame, 0xE84) = 0xFFFFFFFE;
At<void*>(frame, 0xE68) = (u8*)v356 + 0x10;
At<u8>(frame, 0xEF8) = 0x0;
At<u8>(frame, 0xF30) = 0x0;
At<u64>(frame, 0xF40) = 0x0;
At<u64>(frame, 0xF38) = 0x0;
At<u32>(frame, 0xF60) = 0x0;
At<u64>(frame, 0xF58) = 0x0;
At<u64>(frame, 0xF50) = 0x0;
At<u32>(frame, 0xF64) = 0xFFFFFFFE;
At<void*>(frame, 0xF48) = (u8*)v356 + 0x10;
At<u8>(frame, 0xFD8) = 0x0;
At<u64>(frame, 0x1020) = 0x0;
At<u64>(frame, 0x1018) = 0x0;
At<u32>(frame, 0x1040) = 0x0;
At<u64>(frame, 0x1038) = 0x0;
At<u64>(frame, 0x1030) = 0x0;
At<u32>(frame, 0x1044) = 0xFFFFFFFE;
At<void*>(frame, 0x1028) = (u8*)v356 + 0x10;
At<u8>(frame, 0x10B8) = 0x0;
At<u8>(frame, 0x10F0) = 0x0;
At<u64>(frame, 0x1100) = 0x0;
At<u64>(frame, 0x10F8) = 0x0;
At<u32>(frame, 0x1120) = 0x0;
At<u64>(frame, 0x1118) = 0x0;
At<u64>(frame, 0x1110) = 0x0;
At<u32>(frame, 0x1124) = 0xFFFFFFFE;
At<void*>(frame, 0x1108) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x0) = 0x0;
At<u8>((void*)t86, 0x38) = 0x0;
At<u64>(frame, 0x11E0) = 0x0;
At<u64>(frame, 0x11D8) = 0x0;
At<u32>(frame, 0x1200) = 0x0;
At<u64>(frame, 0x11F8) = 0x0;
At<u64>(frame, 0x11F0) = 0x0;
At<u32>(frame, 0x1204) = 0xFFFFFFFE;
At<void*>(frame, 0x11E8) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0xE0) = 0x0;
At<u8>((void*)t86, 0x118) = 0x0;
At<u64>(frame, 0x12C0) = 0x0;
At<u64>(frame, 0x12B8) = 0x0;
At<u32>(frame, 0x12E0) = 0x0;
At<u64>(frame, 0x12D8) = 0x0;
At<u64>(frame, 0x12D0) = 0x0;
At<u32>(frame, 0x12E4) = 0xFFFFFFFE;
At<void*>(frame, 0x12C8) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x1C0) = 0x0;
At<u8>((void*)t86, 0x1F8) = 0x0;
At<u64>(frame, 0x13A0) = 0x0;
At<u64>(frame, 0x1398) = 0x0;
At<u32>(frame, 0x13C0) = 0x0;
At<u64>(frame, 0x13B8) = 0x0;
At<u64>(frame, 0x13B0) = 0x0;
At<u32>(frame, 0x13C4) = 0xFFFFFFFE;
At<void*>(frame, 0x13A8) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x2A0) = 0x0;
At<u8>((void*)t86, 0x2D8) = 0x0;
At<u64>(frame, 0x1480) = 0x0;
At<u64>(frame, 0x1478) = 0x0;
At<u32>(frame, 0x14A0) = 0x0;
At<u64>(frame, 0x1498) = 0x0;
At<u64>(frame, 0x1490) = 0x0;
At<u32>(frame, 0x14A4) = 0xFFFFFFFE;
At<void*>(frame, 0x1488) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x380) = 0x0;
At<u8>((void*)t86, 0x3B8) = 0x0;
At<u64>(frame, 0x1560) = 0x0;
At<u64>(frame, 0x1558) = 0x0;
At<u32>(frame, 0x1580) = 0x0;
At<u64>(frame, 0x1578) = 0x0;
At<u64>(frame, 0x1570) = 0x0;
At<u32>(frame, 0x1584) = 0xFFFFFFFE;
At<void*>(frame, 0x1568) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x460) = 0x0;
At<u8>((void*)t86, 0x498) = 0x0;
At<u64>(frame, 0x1640) = 0x0;
At<u64>(frame, 0x1638) = 0x0;
At<u32>(frame, 0x1660) = 0x0;
At<u64>(frame, 0x1658) = 0x0;
At<u64>(frame, 0x1650) = 0x0;
At<u32>(frame, 0x1664) = 0xFFFFFFFE;
At<void*>(frame, 0x1648) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x540) = 0x0;
At<u8>((void*)t86, 0x578) = 0x0;
At<u64>(frame, 0x1720) = 0x0;
At<u64>(frame, 0x1718) = 0x0;
At<u32>(frame, 0x1740) = 0x0;
At<u64>(frame, 0x1738) = 0x0;
At<u64>(frame, 0x1730) = 0x0;
At<u32>(frame, 0x1744) = 0xFFFFFFFE;
At<void*>(frame, 0x1728) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x620) = 0x0;
At<u8>((void*)t86, 0x658) = 0x0;
At<u64>(frame, 0x1800) = 0x0;
At<u64>(frame, 0x17F8) = 0x0;
At<u32>(frame, 0x1820) = 0x0;
At<u64>(frame, 0x1818) = 0x0;
At<u64>(frame, 0x1810) = 0x0;
At<u32>(frame, 0x1824) = 0xFFFFFFFE;
At<void*>(frame, 0x1808) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x700) = 0x0;
At<u8>((void*)t86, 0x738) = 0x0;
At<u64>(frame, 0x18E0) = 0x0;
At<u64>(frame, 0x18D8) = 0x0;
At<u32>(frame, 0x1900) = 0x0;
At<u64>(frame, 0x18F8) = 0x0;
At<u64>(frame, 0x18F0) = 0x0;
At<u32>(frame, 0x1904) = 0xFFFFFFFE;
At<void*>(frame, 0x18E8) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x7E0) = 0x0;
At<u8>((void*)t86, 0x818) = 0x0;
At<u64>(frame, 0x19C0) = 0x0;
At<u64>(frame, 0x19B8) = 0x0;
At<u32>(frame, 0x19E0) = 0x0;
At<u64>(frame, 0x19D8) = 0x0;
At<u64>(frame, 0x19D0) = 0x0;
At<u32>(frame, 0x19E4) = 0xFFFFFFFE;
At<void*>(frame, 0x19C8) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x8C0) = 0x0;
At<u8>((void*)t86, 0x8F8) = 0x0;
At<u64>(frame, 0x1AA0) = 0x0;
At<u64>(frame, 0x1A98) = 0x0;
At<u32>(frame, 0x1AC0) = 0x0;
At<u64>(frame, 0x1AB8) = 0x0;
At<u64>(frame, 0x1AB0) = 0x0;
At<u32>(frame, 0x1AC4) = 0xFFFFFFFE;
At<void*>(frame, 0x1AA8) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0x9A0) = 0x0;
At<u8>((void*)t86, 0x9D8) = 0x0;
At<u64>(frame, 0x1B80) = 0x0;
At<u64>(frame, 0x1B78) = 0x0;
At<u32>(frame, 0x1BA0) = 0x0;
At<u64>(frame, 0x1B98) = 0x0;
At<u64>(frame, 0x1B90) = 0x0;
At<u32>(frame, 0x1BA4) = 0xFFFFFFFE;
At<void*>(frame, 0x1B88) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0xA80) = 0x0;
At<u8>((void*)t86, 0xAB8) = 0x0;
At<u64>(frame, 0x1C60) = 0x0;
At<u64>(frame, 0x1C58) = 0x0;
At<u32>(frame, 0x1C80) = 0x0;
At<u64>(frame, 0x1C78) = 0x0;
At<u64>(frame, 0x1C70) = 0x0;
At<u32>(frame, 0x1C84) = 0xFFFFFFFE;
At<void*>(frame, 0x1C68) = (u8*)v356 + 0x10;
At<u8>((void*)t86, 0xB60) = 0x0;
At<u8>((void*)t86, 0xB98) = 0x0;
At<u64>(frame, 0x1D48) = 0x0;
At<u64>(frame, 0x1D40) = 0x0;
At<u64>(frame, 0x1D38) = 0x0;
At<u64>(frame, 0x1D50) = m590;
At<void*>(frame, 0x148) = (u8*)v356 + 0x10;
At<u64>(frame, 0x150) = 0x0;
__atomic_add_fetch((u32*)((u8*)m590 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v357 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v358 = At<u64>(frame, 0x3DB0);
u64 t165 = (u64)(v358 + (v357 << 4));
u64 v359 = At<u64>((void*)m596, 0x598);
u64 v360 = At<u64>((void*)t165, -0x10);
f32 m603;
f32 m604;
f32 m605;
f32 m606;
if (((m591 >> 0) & 1) != 0) {
At<u64>(frame, 0x42F0) = 0x0;
At<u64>(frame, 0x42F8) = m590;
__atomic_add_fetch((u32*)((u8*)m590 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m603 = m577;
m604 = m578;
m605 = m584;
m606 = m585;
} else {
u64 v361 = At<u64>(frame, 0x60);
u64 v362 = At<u64>((void*)v361, 0x0);
u64 v363 = At<u64>((void*)v362, 0x0);
u64 v364 = At<u64>((void*)v363, 0x28);
new ((frame + 0x42F0)) Result(((Result (*)(u64))v364)(v362));
m603 = JUNK_S(0);
m604 = JUNK_S(1);
m605 = JUNK_S(2);
m606 = JUNK_S(3);
}
u64 v365 = At<u64>(frame, 0x118);
u64 v366 = At<u64>(frame, 0x108);
At<u32>(frame, 0x0) = 0x0;
Floats4f r97 = Fn_710015DF0C(v359, v167, v365, (frame + 0x2630), (frame + 0x140), v366, (u8*)v360 + 0xC, (frame + 0x42F0), m603, m604, m605, m606, (u64)At<u32>(frame, 0x0));
u64 v367 = At<u64>(frame, 0x42F8);
u32 m614;
u32 t171 = __atomic_sub_fetch((u32*)((u8*)v367 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m614 = t171;
f32 m615;
f32 m616;
f32 m617;
f32 m618;
if ((s32)m614 <= (s32)0x0u) {
u64 v368 = At<u64>(frame, 0x42F8);
u64 v369 = At<u64>((void*)v368, 0x0);
u64 v370 = At<u64>((void*)v369, 0x8);
Floats4f r98 = ((Floats4f (*)(u64))v370)(v368);
m615 = r98.f0;
m616 = r98.f1;
m617 = r98.f2;
m618 = r98.f3;
} else {
m615 = r97.f0;
m616 = r97.f1;
m617 = r97.f2;
m618 = r97.f3;
}
u64 v371 = At<u64>(frame, 0x118);
At<void*>(frame, 0x2A30) = (frame + 0x140);
u64 v372 = At<u64>(frame, 0x1D48);
if (!(v372 == 0)) {
u32 v373 = At<u32>((void*)v372, 0x1D4);
u32 v374 = At<u32>((void*)v372, 0x1DC);
u32 t174 = (u32)(v373 & ~ v374);
At<u32>((void*)v372, 0x28) = t174;
}
u32 v375 = (u32)At<u8>(frame, 0x2ED0);
if (!(v375 == 0)) {
At<void*>(frame, 0x2E80) = (frame + 0x140);
}
u64 v376 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v377 = At<u64>(frame, 0x3DB0);
u64 t175 = (u64)(v377 + (v376 << 4));
u64 v378 = At<u64>((void*)t175, -0x10);
Fn_710013003C(v167, v378, 0x0, 0x0, 0x0, m615, m616, m617, m618);
u64 v379 = At<u64>((void*)v371, 0x198);
u64 v380 = At<u64>((void*)v379, 0x0);
u64 v381 = At<u64>((void*)v380, 0x28);
((void (*)(u64, u64, void*))v381)(v379, v167, (frame + 0x2630));
u64 v382 = At<u64>((void*)m596, 0xD10);
u64 m631;
if (v382 == 0) {
m631 = v382;
} else {
u64 v383 = At<u64>((void*)v382, 0x0);
u64 v384 = At<u64>((void*)v383, 0x10);
u64 r101 = ((u64 (*)(u64, u64, u64))v384)(v382, v371, v167);
m631 = r101;
}
u64 v385 = At<u64>((void*)v371, 0x148);
u64 v386 = (u64)(s32)At<u32>((void*)v385, 0x0);
if (!((u32)v386 == 0)) {
u64 v387 = At<u64>((void*)v385, 0x8);
u64 t176 = (u64)(v386 << 2);
u64 l23 = m631;
u64 l24 = v387;
u64 l25 = t176;
for (;;) {
u32 v388 = At<u32>((void*)l24, 0x0);
u64 t177 = (u64)((u64)v388 & 0xFFFFull);
u32 v389 = At<u32>((void*)v371, 0xB8);
u64 m655;
if (v389 <= (u32)t177) {
m655 = l23;
} else {
u64 v390 = At<u64>((void*)v371, 0xC0);
u64 t178 = (u64)(t177 << 4);
u64 t179 = (u64)((u8*)v390) + t178;
u64 v391 = At<u64>((void*)t179, 0x0);
u64 m646;
if (v391 == 0) {
m646 = v391;
} else {
u32 v392 = At<u32>((void*)v391, 0x28);
u64 m637;
if (v392 != v388) {
m637 = v391;
} else {
u64 r102 = Fn_Init1FB9FC(v391, v167);
m637 = r102;
}
m646 = m637;
}
m655 = m646;
}
u64 t180 = (u64)(l25 - 0x4ull);
if (l25 != 0x4ull) {
u64 nl23 = m655;
u64 nl24 = (u64)((u64)l24 + 0x4);
u64 nl25 = t180;
l23 = nl23;
l24 = nl24;
l25 = nl25;
continue;
} else {
break;
}
}
}
u64 v393 = At<u64>((void*)v371, 0x178);
u64 v394 = At<u64>((void*)v393, 0x3B8);
At<void*>((void*)v393, 0x3B8) = (u8*)v394 + 0x1;
u64 v395 = At<u64>((void*)m596, 0xB08);
Floats4f r103 = Fn_Init137A63C(v395, v167, (frame + 0x2630), v371);
u64 v396 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v397 = At<u64>(frame, 0x3DB0);
u64 t181 = (u64)(v397 + (v396 << 4));
u64 v398 = At<u64>((void*)t181, -0x10);
Fn_710013003C(v167, v398, 0x0, 0x0, 0x0, r103.f0, r103.f1, r103.f2, r103.f3);
u64 v399 = At<u64>(frame, 0xB8);
f32 m711;
f32 m712;
f32 m713;
f32 m714;
if ((u64)(v399 & 0xF9ull) == 0) {
m711 = JUNK_S(0);
m712 = JUNK_S(1);
m713 = JUNK_S(2);
m714 = JUNK_S(3);
} else {
u64 v400 = At<u64>((void*)v167, 0x978);
Floats4f r105 = Fn_710007BF50((u8*)v167 + 0x9B0, v167, 0.0f, 0.0f, 0.0f, 0.0f);
f32 m700;
f32 m701;
f32 m702;
f32 m703;
if ((((u32)v399 >> 0) & 1) != 0) {
u32 v401 = At<u32>((void*)v167, 0x838);
f32 m689;
f32 m690;
f32 m691;
f32 m692;
if (v401 == 0) {
m689 = r105.f0;
m690 = r105.f1;
m691 = r105.f2;
m692 = r105.f3;
} else {
f32 m681;
f32 m682;
f32 m683;
f32 m684;
u64 l26 = 0x0;
for (;;) {
u64 v402 = At<u64>(G_710182E718, 0);
Floats4f r106 = ((Floats4f (*)(void*, u64, void*, u64))v402)((u8*)v400 + 0x28, (u64)(u32)l26, (u8*)v167 + 0xBB0, 0xF);
u32 v403 = At<u32>((void*)v167, 0x838);
u32 t182 = (u32)((u32)l26 + 0x1u);
if (t182 < v403) {
l26 = (u64)t182;
continue;
} else {
m681 = r106.f0;
m682 = r106.f1;
m683 = r106.f2;
m684 = r106.f3;
break;
}
}
m689 = m681;
m690 = m682;
m691 = m683;
m692 = m684;
}
m700 = m689;
m701 = m690;
m702 = m691;
m703 = m692;
} else {
m700 = r105.f0;
m701 = r105.f1;
m702 = r105.f2;
m703 = r105.f3;
}
m711 = m700;
m712 = m701;
m713 = m702;
m714 = m703;
}
u64 v404 = (u64)(s8)At<u8>((void*)v167, 0xC);
u64 t183 = (u64)(v167 + (u64)(s64)(s32)(u32)v404 * (u64)(s64)(s32)0x2CCu);
u64 v405 = At<u64>(frame, 0xF0);
u64 t184 = (u64)(t183 + 0x10ull);
Floats4f r107 = Fn_710004A820(t184, v405, 0x0, 0x0, 0x0, m711, m712, m713, m714);
u64 v406 = At<u64>(frame, 0xE8);
Floats4f r108 = Fn_710004A314(t184, v406, r107.f0, r107.f1, r107.f2, r107.f3);
u64 v407 = At<u64>(frame, 0x108);
Fn_7100B83020(v167, v407, r108.f0, r108.f1, r108.f2, r108.f3);
At<u64>(frame, 0x42F8) = 0x400000001;
At<u64>(frame, 0x4330) = 0x0;
At<u16>(frame, 0x4325) = 0xFFFF;
At<u16>(frame, 0x42F4) = 0x2;
At<u64>(frame, 0x4328) = 0x1FFFFFFFF;
At<u32>(frame, 0x4300) = 0x1;
At<u64>(frame, 0x4304) = 0x0;
At<u64>(frame, 0x430C) = 0x0;
At<u64>(frame, 0x4314) = 0x0;
At<u64>(frame, 0x431C) = 0x0;
At<u8>(frame, 0x4324) = 0x0;
At<u8>(frame, 0x4327) = 0x0;
At<u64>(frame, 0x4338) = 0x1;
At<u64>(frame, 0x4340) = 0x100000000;
At<u32>(frame, 0x4348) = 0x0;
u64 v408 = At<u64>(G_71018238A0, 0);
u64 v409 = At<u64>((void*)v408, 0x0);
u64 v410 = At<u64>((void*)v408, 0x8);
At<u32>(frame, 0x43D8) = 0x1;
At<u64>(frame, 0x43EC) = 0x3F800000;
At<u32>(frame, 0x435C) = 0xFFFFFFFF;
At<u32>(frame, 0x4394) = 0x0;
At<u64>(frame, 0x434C) = v409;
At<u64>(frame, 0x4354) = v410;
At<u16>(frame, 0x4390) = 0xFF0F;
u32 v411 = At<u32>(G_7101825398, 0);
At<u32>(frame, 0x43F4) = v411;
u32 v412 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x43F8) = v412;
At<u64>(frame, 0x43FC) = 0x3F80000000000000;
u64 v413 = At<u64>(frame, 0x100);
At<u32>(frame, 0x42F0) = 0x40;
u64 v414 = At<u64>((void*)v413, 0x0);
u64 v415 = At<u64>((void*)v413, 0x8);
At<u64>(frame, 0x43DC) = v414;
At<u64>(frame, 0x43E4) = v415;
Fn_RenderDrawContext_SetStates(v167, (frame + 0x42F0), 0x0, 0x0, 0x0);
u32 v416 = (u32)At<u8>(frame, 0x2ED0);
u64 m768;
if (v416 == 0) {
m768 = m596;
} else {
u64 v417 = At<u64>(frame, 0x2E80);
if (!(v417 == 0)) {
u64 v418 = At<u64>((void*)v417, 0x1C08);
if (!(v418 == 0)) {
u32 v419 = At<u32>((void*)v418, 0x1D4);
At<u32>((void*)v418, 0x28) = v419;
}
}
u64 v420 = At<u64>(frame, 0xD8);
Floats4f r111 = Fn_memcpy((u64)(u64)(frame + 0x3E00), v420, 0x24, 0x0, 0x0);
u32 v421 = At<u32>((void*)v420, 0x0);
f32 m725;
f32 m726;
f32 m727;
f32 m728;
if (v421 != 0) {
m725 = r111.f0;
m726 = r111.f1;
m727 = r111.f2;
m728 = r111.f3;
} else {
f32 v422 = At<f32>((void*)m596, 0x2F0);
At<u32>(frame, 0x3E00) = 0x0;
u32 v423 = At<u32>((void*)m596, 0x2D4);
At<u32>(frame, 0x3E04) = v423;
f32 v424 = At<f32>((void*)m596, 0x2D8);
At<f32>(frame, 0x3E20) = v422;
f32 t185 = __builtin_bit_cast(f32, v423);
At<f32>(frame, 0x3E08) = v424;
f32 t186 = t185 * 0.5f;
f32 r112 = Fn_tanf(t186);
f32 v425 = At<f32>(G_71013BE964, 0);
f32 t187 = r112 * v425;
f32 t188 = -(r112 * v425);
f32 t189 = v424 * t187;
f32 t190 = -(v424 * t187);
At<f32>(frame, 0x3E18) = t187;
At<f32>(frame, 0x3E14) = t188;
At<f32>(frame, 0x3E0C) = t189;
At<f32>(frame, 0x3E10) = t190;
m725 = t188;
m726 = v425;
m727 = t187;
m728 = t189;
}
At<u32>(frame, 0x3E1C) = 0x3E4CCCCD;
new ((frame + 0x42F0)) Result(Fn_71001FE90C((frame + 0x3E00), m725, m726, m727, m728));
u64 v426 = (u64)(s8)At<u8>((void*)v167, 0xC);
At<u64>(frame, 0x3E00) = v167;
u64 t191 = (u64)((u64)((u64)v167 + 0x10) + (u64)(s64)(s32)(u32)v426 * (u64)(s64)(s32)0x2CCu);
u64 t192 = (u64)(t191 + 0x160ull);
Floats4f r114 = Fn_memcpy((u64)(u64)(frame + 0x3E08), t192, 0x40, 0x0, 0x0);
Floats4f r115 = Fn_710007A420((u8*)v167 + 0x10, (frame + 0x42F0), 0x0, 0x0, 0x0, r114.f0, r114.f1, r114.f2, r114.f3);
Floats4f r116 = Fn_710007A420((u8*)v167 + 0x2DC, (frame + 0x42F0), 0x0, 0x0, 0x0, r115.f0, r115.f1, r115.f2, r115.f3);
f32 v427 = At<f32>((void*)m596, 0xC0C);
f32 v428 = At<f32>((void*)m596, 0xC10);
u32 v429 = At<u32>((void*)v167, 0xCD4);
u64 t193 = (u64)((u64)v429 << 3);
f32 m734;
f32 m735;
f32 m736;
f32 m737;
if (v429 == 0) {
m734 = r116.f0;
m735 = r116.f1;
m736 = r116.f2;
m737 = r116.f3;
} else {
Floats4f r117 = Fn_memcpy((u64)(u64)(frame + 0x48D0), (u64)((u64)v167 + 0xCD8), t193, 0x0, 0x0);
m734 = r117.f0;
m735 = r117.f1;
m736 = r117.f2;
m737 = r117.f3;
}
u32 v430 = (u32)At<u16>((void*)v167, 0xCB8);
At<f32>((void*)v167, 0xCD8) = v427;
At<u32>((void*)v167, 0xCD4) = 0x1;
u64 v431 = At<u64>(frame, 0x118);
At<f32>((void*)v167, 0xCDC) = v428;
u32 t194 = (u32)(v430 | 0x100u);
At<u64>(frame, 0x42F8) = v167;
At<u64>(frame, 0x4308) = 0x400000001;
At<u64>(frame, 0x4310) = 0x0;
At<u16>((void*)v167, 0xCB8) = (u16)t194;
u64 v432 = At<u64>((void*)v431, 0x180);
At<u64>(frame, 0x42F0) = v431;
At<void*>(frame, 0x4300) = (frame + 0x2A80);
Floats4f r118 = Fn_710008E598((u8*)v432 + 0x680, (frame + 0x42F0), m734, m735, m736, m737);
if (!(v417 == 0)) {
u64 v433 = At<u64>((void*)v417, 0x1C08);
if (!(v433 == 0)) {
u32 v434 = At<u32>((void*)v433, 0x1D4);
u32 v435 = At<u32>((void*)v433, 0x1DC);
u32 t195 = (u32)(v434 & ~ v435);
At<u32>((void*)v433, 0x28) = t195;
}
}
f32 m745;
f32 m746;
f32 m747;
f32 m748;
if (v429 == 0) {
m745 = r118.f0;
m746 = r118.f1;
m747 = r118.f2;
m748 = r118.f3;
} else {
u64 t196 = (u64)(s32)v429;
Fn_memcpy((u64)(u64)(frame + 0x42F0), (u64)(u64)(frame + 0x48D0), t193, 0x0, 0x0);
u64 t197 = (u64)(t196 << 3);
Floats4f r120 = Fn_memcpy((u64)((u64)v167 + 0xCD8), (u64)(u64)(frame + 0x42F0), t197, 0x0, 0x0);
m745 = r120.f0;
m746 = r120.f1;
m747 = r120.f2;
m748 = r120.f3;
}
u32 v436 = (u32)At<u16>((void*)v167, 0xCB8);
At<u32>((void*)v167, 0xCD4) = v429;
u32 t198 = (u32)(v436 | 0x100u);
At<u16>((void*)v167, 0xCB8) = (u16)t198;
Floats4f r121 = Fn_710007A420((u8*)v167 + 0x10, (frame + 0x3E08), 0x0, 0x0, 0x0, m745, m746, m747, m748);
u64 v437 = At<u64>(frame, 0x3E00);
Fn_710007A420((u8*)v437 + 0x2DC, (frame + 0x3E08), 0x0, 0x0, 0x0, r121.f0, r121.f1, r121.f2, r121.f3);
u64 v438 = At<u64>(frame, 0x110);
m768 = v438;
}
u64 v439 = At<u64>(frame, 0x118);
u64 v440 = At<u64>((void*)v439, 0x198);
u64 v441 = At<u64>((void*)v440, 0x0);
u64 v442 = At<u64>((void*)v441, 0x38);
Floats4f r123 = ((Floats4f (*)(u64, u64, void*))v442)(v440, v167, (frame + 0x2630));
u64 v443 = At<u64>((void*)v439, 0x180);
At<u64>(frame, 0x42F0) = v439;
At<u64>(frame, 0x42F8) = v167;
At<void*>(frame, 0x4300) = (frame + 0x2630);
At<u64>(frame, 0x4308) = 0x400000001;
At<u64>(frame, 0x4310) = 0x0;
Floats4f r124 = Fn_710008E598((u8*)v443 + 0x680, (frame + 0x42F0), r123.f0, r123.f1, r123.f2, r123.f3);
u32 v444 = (u32)At<u8>(frame, 0x3780);
f32 m770;
f32 m771;
f32 m772;
f32 m773;
if (v444 == 0) {
m770 = r124.f0;
m771 = r124.f1;
m772 = r124.f2;
m773 = r124.f3;
} else {
Floats4f r125 = Fn_InitD30F2C(m768, (frame + 0x3D10), v439, v167, (u64)(u64)(frame + 0x3330), 0x1);
m770 = r125.f0;
m771 = r125.f1;
m772 = r125.f2;
m773 = r125.f3;
}
u32 v445 = At<u32>(frame, 0xF8);
f32 m793;
f32 m794;
f32 m795;
f32 m796;
u64 m800;
if (v445 == 0) {
u64 v446 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v447 = At<u64>(frame, 0x3DB0);
u64 t199 = (u64)(v447 + (v446 << 4));
u64 t200 = (u64)(t199 - 0x10ull);
Floats4f r126 = Fn_71003E4B14(m768, v439, v167, (frame + 0x2630), t200, (frame + 0x1D58), m770, m771, m772, m773);
u64 v448 = At<u64>(G_71018238A0, 0);
m793 = r126.f0;
m794 = r126.f1;
m795 = r126.f2;
m796 = r126.f3;
m800 = v448;
} else {
u64 v449 = At<u64>((void*)v167, 0x9D0);
u64 v450 = At<u64>((void*)v167, 0x9D8);
At<u64>(frame, 0x3E00) = v449;
u32 v451 = At<u32>((void*)v167, 0x9E0);
At<u64>(frame, 0x3E08) = v450;
At<u32>(frame, 0x3E10) = v451;
Fn_memcpy((u64)(u64)(frame + 0x42F0), (u64)((u64)v167 + 0x9B0), 0x38, 0x0, 0x0);
u32 v452 = At<u32>((void*)v167, 0x9E8);
u64 v453 = (u64)(s32)At<u32>((void*)v167, 0x9EC);
At<u32>(frame, 0x4328) = v452;
At<u32>(frame, 0x432C) = (u32)v453;
if (!((u32)v453 == 0)) {
u64 t201 = (u64)(v453 + (v453 << 1));
u64 t202 = (u64)(t201 << 4);
Fn_memcpy((u64)(u64)(frame + 0x4330), (u64)((u64)v167 + 0x9F0), t202, 0x0, 0x0);
}
u32 v454 = (u32)At<u16>((void*)v167, 0xA50);
At<u16>(frame, 0x4390) = (u16)v454;
u64 v455 = (u64)(s32)At<u32>((void*)v167, 0xA54);
At<u32>(frame, 0x4394) = (u32)v455;
if ((u32)v455 != 0) {
u64 t203 = (u64)(v455 << 4);
Fn_memcpy((u64)(u64)(frame + 0x4398), (u64)((u64)v167 + 0xA58), t203, 0x0, 0x0);
}
Floats4f r130 = Fn_memcpy((u64)(u64)(frame + 0x43D8), (u64)((u64)v167 + 0xA98), 0x2C, 0x0, 0x0);
u32 v456 = At<u32>(frame, 0x42F0);
At<u8>(frame, 0x4326) = 0xFE;
At<u16>(frame, 0x4324) = 0x0;
At<u64>(frame, 0x4310) = 0x100000001;
At<u64>(frame, 0x4318) = 0x2;
u32 t204 = (u32)(v456 | 0x810u);
At<u32>(frame, 0x4320) = 0x0;
At<u32>(frame, 0x42F0) = t204;
f32 r131 = ((f32 (*)(u64, void*))Fn_RenderDrawContext_ApplyStates)(v167, (frame + 0x42F0));
u64 v457 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v458 = At<u64>(frame, 0x3DB0);
u64 t205 = (u64)(v458 + (v457 << 4));
u64 t206 = (u64)(t205 - 0x10ull);
Floats4f r132 = Fn_71003E4B14(m768, v439, v167, (frame + 0x2630), t206, (frame + 0x1D58), r131, r130.f1, r130.f2, r130.f3);
At<u16>(frame, 0x42F4) = 0x2;
At<u16>(frame, 0x4325) = 0xFFFF;
At<u32>(frame, 0x4300) = 0x1;
At<u64>(frame, 0x4304) = 0x0;
At<u64>(frame, 0x430C) = 0x0;
At<u64>(frame, 0x4314) = 0x0;
At<u64>(frame, 0x431C) = 0x0;
At<u8>(frame, 0x4324) = 0x0;
At<u8>(frame, 0x4327) = 0x0;
At<u64>(frame, 0x4340) = 0x100000000;
u64 v459 = At<u64>(G_71018238A0, 0);
u64 v460 = At<u64>((void*)v459, 0x0);
u64 v461 = At<u64>((void*)v459, 0x8);
u32 v462 = At<u32>(frame, 0x3E10);
At<u64>(frame, 0x4338) = 0x1;
At<u32>(frame, 0x43D8) = 0x1;
At<u64>(frame, 0x4330) = 0x0;
At<u32>(frame, 0x4348) = 0x0;
At<u32>(frame, 0x435C) = 0xFFFFFFFF;
At<u16>(frame, 0x4390) = 0xFF0F;
At<u32>(frame, 0x4394) = 0x0;
At<u32>(frame, 0x4320) = v462;
At<u64>(frame, 0x434C) = v460;
u64 v463 = At<u64>(G_71013C2D30, 0);
u64 v464 = At<u64>(G_71013C2D38, 0);
At<u64>(frame, 0x4354) = v461;
At<u64>(frame, 0x4328) = 0x1FFFFFFFF;
At<u64>(frame, 0x42F8) = 0x400000001;
At<u64>(frame, 0x43DC) = v463;
At<u64>(frame, 0x43E4) = v464;
At<u64>(frame, 0x43EC) = 0x3F800000;
u32 v465 = At<u32>(G_7101825398, 0);
At<u32>(frame, 0x43F4) = v465;
u32 v466 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x43F8) = v466;
At<u64>(frame, 0x43FC) = 0x3F80000000000000;
u64 v467 = At<u64>(frame, 0x3E08);
At<u32>(frame, 0x42F0) = 0x10;
u64 v468 = At<u64>(frame, 0x3E00);
At<u64>(frame, 0x4318) = v467;
At<u64>(frame, 0x4310) = v468;
f32 r133 = ((f32 (*)(u64, void*))Fn_RenderDrawContext_ApplyStates)(v167, (frame + 0x42F0));
m793 = r133;
m794 = r132.f1;
m795 = r132.f2;
m796 = r132.f3;
m800 = v459;
}
u64 v469 = (u64)(s32)At<u32>(frame, 0x3D10);
At<u64>((void*)v167, 0x828) = 0x0;
u64 v470 = At<u64>(frame, 0x3DB0);
At<u32>((void*)v167, 0x830) = 0xFFFFFFFF;
At<u32>((void*)v167, 0x5B0) = 0x0;
u64 t207 = (u64)(v470 + (v469 << 4));
At<u32>((void*)v167, 0x5B8) = 0x0;
At<u8>((void*)v167, 0x5A8) = 0x1;
u64 v471 = At<u64>((void*)t207, -0x10);
At<void*>(frame, 0xB8) = (frame + 0x3330);
Fn_710013003C(v167, v471, 0x0, 0x0, 0x0, m793, m794, m795, m796);
u64 v472 = (u64)(s8)At<u8>((void*)v167, 0xC);
u64 t208 = (u64)(v167 + (u64)(s64)(s32)(u32)v472 * (u64)(s64)(s32)0x2CCu);
u64 v473 = At<u64>(frame, 0xF0);
u64 t209 = (u64)(t208 + 0x10ull);
Floats4f r135 = Fn_710004A820(t209, v473, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v474 = At<u64>(frame, 0xE8);
Floats4f r136 = Fn_710004A314(t209, v474, r135.f0, r135.f1, r135.f2, r135.f3);
u64 v475 = At<u64>(frame, 0x108);
Fn_7100B83020(v167, v475, r136.f0, r136.f1, r136.f2, r136.f3);
At<u32>(frame, 0x4300) = 0x1;
At<u16>(frame, 0x42F4) = 0x2;
At<u16>(frame, 0x4325) = 0xFFFF;
At<u64>(frame, 0x4328) = 0x1FFFFFFFF;
At<u64>(frame, 0x4340) = 0x100000000;
u64 v476 = At<u64>((void*)m800, 0x0);
u64 v477 = At<u64>((void*)m800, 0x8);
At<u64>(frame, 0x4304) = 0x0;
At<u64>(frame, 0x430C) = 0x0;
At<u64>(frame, 0x4314) = 0x0;
At<u64>(frame, 0x431C) = 0x0;
At<u8>(frame, 0x4324) = 0x0;
At<u8>(frame, 0x4327) = 0x0;
At<u64>(frame, 0x42F8) = 0x400000001;
At<u64>(frame, 0x4330) = 0x0;
At<u64>(frame, 0x4338) = 0x1;
At<u64>(frame, 0x4354) = v477;
u32 v478 = At<u32>(G_7101825398, 0);
At<u64>(frame, 0x434C) = v476;
At<u64>(frame, 0x43EC) = 0x3F800000;
At<u32>(frame, 0x4348) = 0x0;
At<u32>(frame, 0x435C) = 0xFFFFFFFF;
At<u16>(frame, 0x4390) = 0xFF0F;
At<u32>(frame, 0x4394) = 0x0;
At<u32>(frame, 0x43D8) = 0x1;
At<u32>(frame, 0x43F4) = v478;
u32 v479 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x43F8) = v479;
At<u64>(frame, 0x43FC) = 0x3F80000000000000;
u64 v480 = At<u64>(frame, 0x100);
At<u32>(frame, 0x42F0) = 0x40;
u64 v481 = At<u64>((void*)v480, 0x0);
u64 v482 = At<u64>((void*)v480, 0x8);
At<u64>(frame, 0x43DC) = v481;
At<u64>(frame, 0x43E4) = v482;
Floats4f r138 = Fn_RenderDrawContext_SetStates(v167, (frame + 0x42F0), 0x0, 0x0, 0x0);
u64 xj138_1 = JUNK_X(1);
u64 v483 = At<u64>((void*)m768, 0xD10);
u64 v484 = At<u64>(frame, 0x118);
u64 m805;
f32 m801;
f32 m802;
f32 m803;
f32 m804;
u64 m806;
if (v483 == 0) {
m805 = v483;
m801 = r138.f0;
m802 = r138.f1;
m803 = r138.f2;
m804 = r138.f3;
m806 = xj138_1;
} else {
u64 v485 = At<u64>((void*)v483, 0x0);
u64 v486 = At<u64>((void*)v485, 0x18);
Floats4f r139 = ((Floats4f (*)(u64, u64, u64, void*))v486)(v483, v484, v167, (frame + 0x2630));
u64 xj139_0 = JUNK_X(0);
u64 xj139_1 = JUNK_X(1);
m805 = xj139_0;
m801 = r139.f0;
m802 = r139.f1;
m803 = r139.f2;
m804 = r139.f3;
m806 = xj139_1;
}
u64 v487 = At<u64>((void*)v484, 0x148);
u64 v488 = (u64)(s32)At<u32>((void*)v487, 0x0);
f32 m854;
f32 m855;
f32 m856;
f32 m857;
u64 m859;
if ((u32)v488 != 0) {
u64 v489 = At<u64>((void*)v487, 0x8);
u64 t210 = (u64)(v488 << 2);
f32 m843;
f32 m844;
f32 m845;
f32 m846;
u64 m848;
u64 l27 = m805;
u64 l28 = v489;
u64 l29 = t210;
for (;;) {
u64 v490 = At<u64>(frame, 0x118);
u32 v491 = At<u32>((void*)l28, 0x0);
u64 t211 = (u64)((u64)v491 & 0xFFFFull);
u32 v492 = At<u32>((void*)v490, 0xB8);
u64 m837;
f32 m833;
f32 m834;
f32 m835;
f32 m836;
u64 m838;
if (v492 <= (u32)t211) {
m837 = l27;
m833 = JUNK_S(0);
m834 = JUNK_S(1);
m835 = JUNK_S(2);
m836 = JUNK_S(3);
m838 = JUNK_X(1);
} else {
u64 v493 = At<u64>(frame, 0x118);
u64 t212 = (u64)(t211 << 4);
u64 v494 = At<u64>((void*)v493, 0xC0);
u64 t213 = (u64)((u8*)v494) + t212;
u64 v495 = At<u64>((void*)t213, 0x0);
u64 m827;
f32 m823;
f32 m824;
f32 m825;
f32 m826;
u64 m828;
if (v495 == 0) {
m827 = l27;
m823 = JUNK_S(0);
m824 = JUNK_S(1);
m825 = JUNK_S(2);
m826 = JUNK_S(3);
m828 = JUNK_X(1);
} else {
u32 v496 = At<u32>((void*)v495, 0x28);
u64 m817;
f32 m813;
f32 m814;
f32 m815;
f32 m816;
u64 m818;
if (v496 != v491) {
m817 = l27;
m813 = JUNK_S(0);
m814 = JUNK_S(1);
m815 = JUNK_S(2);
m816 = JUNK_S(3);
m818 = JUNK_X(1);
} else {
u64 v497 = At<u64>((void*)v495, 0x70);
u64 m810;
if (v497 == 0) {
u64 r140 = Fn_71001FBE10(0x0, JUNK_X(1), JUNK_X(2), v497, 0x0);
Fn_71001FBD80((u8*)v495 + 0x70, r140);
u64 v498 = At<u64>((void*)v495, 0x70);
m810 = v498;
} else {
m810 = v497;
}
u64 v499 = At<u64>(frame, 0x118);
Floats4f r142 = Fn_7100DB6090(v499, v167, (frame + 0x2630), m810);
u64 xj142_0 = JUNK_X(0);
u64 xj142_1 = JUNK_X(1);
m817 = xj142_0;
m813 = r142.f0;
m814 = r142.f1;
m815 = r142.f2;
m816 = r142.f3;
m818 = xj142_1;
}
m827 = m817;
m823 = m813;
m824 = m814;
m825 = m815;
m826 = m816;
m828 = m818;
}
m837 = m827;
m833 = m823;
m834 = m824;
m835 = m825;
m836 = m826;
m838 = m828;
}
u64 t214 = (u64)(l29 - 0x4ull);
if (l29 != 0x4ull) {
u64 nl27 = m837;
u64 nl28 = (u64)((u64)l28 + 0x4);
u64 nl29 = t214;
l27 = nl27;
l28 = nl28;
l29 = nl29;
continue;
} else {
m843 = m833;
m844 = m834;
m845 = m835;
m846 = m836;
m848 = m838;
break;
}
}
m854 = m843;
m855 = m844;
m856 = m845;
m857 = m846;
m859 = m848;
} else {
m854 = m801;
m855 = m802;
m856 = m803;
m857 = m804;
m859 = m806;
}
u64 v500 = At<u64>((void*)m768, 0xD10);
u64 v501 = At<u64>(frame, 0x118);
u64 m870;
f32 m866;
f32 m867;
f32 m868;
f32 m869;
u64 m871;
if (v500 == 0) {
m870 = v500;
m866 = m854;
m867 = m855;
m868 = m856;
m869 = m857;
m871 = m859;
} else {
At<u32>(frame, 0x42F0) = 0xFFFFFFFF;
u64 v502 = At<u64>((void*)v500, 0x0);
u64 v503 = At<u64>((void*)v502, 0x20);
Floats4f r143 = ((Floats4f (*)(u64, u64, u64, void*, void*))v503)(v500, v501, v167, (frame + 0x2630), (frame + 0x42F0));
u64 xj143_0 = JUNK_X(0);
u64 xj143_1 = JUNK_X(1);
m870 = xj143_0;
m866 = r143.f0;
m867 = r143.f1;
m868 = r143.f2;
m869 = r143.f3;
m871 = xj143_1;
}
u64 v504 = At<u64>((void*)v501, 0x148);
u64 v505 = (u64)(s32)At<u32>((void*)v504, 0x0);
f32 m926;
f32 m927;
f32 m928;
f32 m929;
u64 m931;
if ((u32)v505 != 0) {
u64 v506 = At<u64>((void*)v504, 0x8);
u64 t215 = (u64)(v505 << 2);
f32 m914;
f32 m915;
f32 m916;
f32 m917;
u64 m919;
u64 l30 = m870;
u64 l31 = v506;
u64 l32 = t215;
for (;;) {
u64 v507 = At<u64>(frame, 0x118);
u32 v508 = At<u32>((void*)l31, 0x0);
u64 t216 = (u64)((u64)v508 & 0xFFFFull);
u32 v509 = At<u32>((void*)v507, 0xB8);
u64 m907;
f32 m903;
f32 m904;
f32 m905;
f32 m906;
u64 m908;
if (v509 <= (u32)t216) {
m907 = l30;
m903 = JUNK_S(0);
m904 = JUNK_S(1);
m905 = JUNK_S(2);
m906 = JUNK_S(3);
m908 = JUNK_X(1);
} else {
u64 v510 = At<u64>(frame, 0x118);
u64 t217 = (u64)(t216 << 4);
u64 v511 = At<u64>((void*)v510, 0xC0);
u64 t218 = (u64)((u8*)v511) + t217;
u64 v512 = At<u64>((void*)t218, 0x0);
u64 m896;
f32 m892;
f32 m893;
f32 m894;
f32 m895;
u64 m897;
if (v512 == 0) {
m896 = l30;
m892 = JUNK_S(0);
m893 = JUNK_S(1);
m894 = JUNK_S(2);
m895 = JUNK_S(3);
m897 = JUNK_X(1);
} else {
u32 v513 = At<u32>((void*)v512, 0x28);
u64 m885;
f32 m881;
f32 m882;
f32 m883;
f32 m884;
u64 m886;
if (v513 != v508) {
m885 = l30;
m881 = JUNK_S(0);
m882 = JUNK_S(1);
m883 = JUNK_S(2);
m884 = JUNK_S(3);
m886 = JUNK_X(1);
} else {
u64 v514 = At<u64>((void*)v512, 0x70);
u32 v515 = (u32)At<u8>((void*)v512, 0x2D);
u64 m878;
if (v514 == 0) {
u64 r144 = Fn_71001FBE10(0x0, JUNK_X(1), JUNK_X(2), JUNK_X(3), v514);
Fn_71001FBD80((u8*)v512 + 0x70, r144);
u64 v516 = At<u64>((void*)v512, 0x70);
m878 = v516;
} else {
m878 = v514;
}
u64 v517 = At<u64>(frame, 0x118);
Floats4f r146 = Fn_InitDB66D0(v167, v517, (frame + 0x2630), (u64)v515, m878);
u64 xj146_0 = JUNK_X(0);
u64 xj146_1 = JUNK_X(1);
m885 = xj146_0;
m881 = r146.f0;
m882 = r146.f1;
m883 = r146.f2;
m884 = r146.f3;
m886 = xj146_1;
}
m896 = m885;
m892 = m881;
m893 = m882;
m894 = m883;
m895 = m884;
m897 = m886;
}
m907 = m896;
m903 = m892;
m904 = m893;
m905 = m894;
m906 = m895;
m908 = m897;
}
u64 t219 = (u64)(l32 - 0x4ull);
if (l32 != 0x4ull) {
u64 nl30 = m907;
u64 nl31 = (u64)((u64)l31 + 0x4);
u64 nl32 = t219;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
m914 = m903;
m915 = m904;
m916 = m905;
m917 = m906;
m919 = m908;
break;
}
}
m926 = m914;
m927 = m915;
m928 = m916;
m929 = m917;
m931 = m919;
} else {
m926 = m866;
m927 = m867;
m928 = m868;
m929 = m869;
m931 = m871;
}
u64 v518 = At<u64>(frame, 0x118);
u64 v519 = (u64)(s32)At<u32>((void*)v518, 0x30);
u64 m1127;
u64 m1137;
u64 m1138;
u64 m1133;
if ((u32)v519 == 0) {
m1127 = m931;
m1137 = JUNK_X(3);
m1138 = JUNK_X(4);
m1133 = v167;
} else {
u64 v520 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v521 = At<u64>(frame, 0x3DB0);
u64 t220 = (u64)(v521 + (v520 << 4));
u64 t221 = (u64)(v519 << 4);
u64 v522 = At<u64>((void*)t220, -0x10);
u64 v523 = At<u64>((void*)v518, 0x38);
u64 m1102;
u64 m1112;
u64 m1113;
u64 m1108;
u64 l33 = 0x0;
for (;;) {
u64 t222 = (u64)((u8*)v523) + l33;
u32 v524 = (u32)At<u16>((void*)t222, 0x0);
if (v524 == 0x4u) {
u64 t223 = (u64)(v523 + l33);
u64 v525 = At<u64>((void*)t223, 0x8);
u64 v526 = At<u64>((void*)v525, 0x0);
u64 m1023;
u64 m1024;
u64 m1017;
u64 m1011;
u64 m1021;
u64 m1022;
if (v526 == 0) {
m1023 = v523;
m1024 = v519;
m1017 = v167;
m1011 = m931;
m1021 = (u64)((u64)v522 + 0xC);
m1022 = JUNK_X(4);
goto tail29;
} else {
u64 v527 = At<u64>(frame, 0x2648);
u64 v528 = At<u64>(frame, 0x2658);
At<u8>(frame, 0x4740) = 0x1;
Fn_RenderLayer_C1EP18Re((frame + 0x42F0), v518, (frame + 0x2660), (u8*)v522 + 0xC, v527, v528, (frame + 0x29EC), (frame + 0x2A08), 0x0, 0x2000, m926, m927, m928, m929);
u64 v529 = At<u64>(frame, 0x2A38);
At<u64>(frame, 0x46F8) = v529;
u32 v530 = (u32)At<u8>(frame, 0x2A59);
u64 m939;
u64 m940;
if (v530 != 0) {
u64 v531 = At<u64>(frame, 0x2880);  // cold
u64 v532 = (u64)(s32)At<u32>(frame, 0x2878);  // cold
m939 = v532;  // cold
m940 = v531;  // cold
} else {
m939 = 0x0;
m940 = 0x0;
}
u64 v533 = At<u64>(frame, 0x4540);
At<u32>(frame, 0x4538) = 0x0;
Floats4f r148 = Fn_InsertScratch30((frame + 0x4530), v533, m939, m940);
u64 v534 = (u64)(s8)At<u8>((void*)v167, 0xC);
u64 t224 = (u64)(v167 + (u64)(s64)(s32)(u32)v534 * (u64)(s64)(s32)0x2CCu);
u64 v535 = At<u64>(frame, 0xF0);
u64 t225 = (u64)(t224 + 0x10ull);
Floats4f r149 = Fn_710004A820(t225, v535, 0x0, 0x0, 0x0, r148.f0, r148.f1, r148.f2, r148.f3);
u64 v536 = At<u64>(frame, 0xE8);
Floats4f r150 = Fn_710004A314(t225, v536, r149.f0, r149.f1, r149.f2, r149.f3);
u32 v537 = (u32)At<u8>(G_7101831E84, 0);
f32 m941;
f32 m942;
f32 m948;
f32 m949;
if (v537 == 0) {
At<u32>((void*)v167, 0x2D4) = 0x0;  // cold
At<u64>((void*)v167, 0x230) = 0x0;  // cold
At<u64>((void*)v167, 0x2CC) = 0x0;  // cold
At<u32>((void*)v167, 0x238) = 0x0;  // cold
At<u8>((void*)v167, 0x2D8) = 0x1;  // cold
m941 = r150.f0;  // cold
m942 = r150.f1;  // cold
m948 = r150.f2;  // cold
m949 = r150.f3;  // cold
} else {
u64 v538 = At<u64>(frame, 0x108);
f32 v539 = At<f32>((void*)v538, 0x24);
f32 v540 = At<f32>((void*)v538, 0x34);
f32 v541 = At<f32>((void*)v538, 0x44);
f32 t226 = -(v539);
f32 t227 = -(v540);
f32 t228 = -(v541);
Floats4f r151 = Fn_memcpy((u64)(u64)(frame + 0x3E00), v536, 0x30, 0x0, 0x0);
f32 v542 = At<f32>(frame, 0x3E0C);
f32 v543 = At<f32>(frame, 0x3E1C);
At<f32>((void*)v167, 0x598) = t226;
f32 v544 = At<f32>(frame, 0x3E2C);
At<f32>((void*)v167, 0x59C) = t227;
At<f32>((void*)v167, 0x5A0) = t228;
At<f32>((void*)v167, 0x4FC) = t226;
f32 t229 = v542 - v539;
f32 t230 = v543 - v540;
f32 t231 = v544 - v541;
At<f32>((void*)v167, 0x500) = t227;
At<f32>((void*)v167, 0x504) = t228;
At<u8>((void*)v167, 0x5A4) = 0x1;
At<f32>(frame, 0x3E0C) = t229;
At<f32>(frame, 0x3E1C) = t230;
At<f32>(frame, 0x3E2C) = t231;
Floats4f r152 = Fn_710004A820((u64)((u64)v167 + 0x2DC), v535, 0x0, 0x0, 0x0, t229, t230, t231, r151.f3);
Floats4f r153 = Fn_710004A314((u64)((u64)v167 + 0x2DC), (u64)(u64)(frame + 0x3E00), r152.f0, r152.f1, r152.f2, r152.f3);
m941 = r153.f0;
m942 = r153.f1;
m948 = r153.f2;
m949 = r153.f3;
}
u64 v545 = (u64)(s32)At<u32>((void*)v518, 0x30);
f32 m964;
f32 m965;
f32 m966;
f32 m967;
if ((u32)v545 == 0) {
m964 = m941;
m965 = m942;
m966 = m948;
m967 = m949;
} else {
u64 v546 = At<u64>((void*)v518, 0x38);
u64 t232 = (u64)(v545 << 4);
f32 m955;
f32 m956;
f32 m957;
f32 m958;
u64 l34 = (u64)((u64)v546 + 0x8);
u64 l35 = t232;
for (;;) {
u32 v547 = (u32)At<u16>((void*)l34, -0x8);
if (v547 == 0x4u) {
u64 v548 = At<u64>((void*)v518, 0x180);
u64 v549 = At<u64>((void*)l34, 0x0);
u64 v550 = At<u64>(frame, 0xC8);
Floats4f r154 = Fn_71000CAF20((u8*)v548 + 0x10, v518, v550, (frame + 0x42F0), v549, 0x0, (frame + 0x4320), m941, m942, m948, m949);
m955 = r154.f0;
m956 = r154.f1;
m957 = r154.f2;
m958 = r154.f3;
break;
} else {
u64 t233 = (u64)(l35 - 0x10ull);
if (l35 != 0x10ull) {
u64 nl34 = (u64)((u64)l34 + 0x10);
u64 nl35 = t233;
l34 = nl34;
l35 = nl35;
continue;
} else {
m955 = m941;
m956 = m942;
m957 = m948;
m958 = m949;
break;
}
}
}
m964 = m955;
m965 = m956;
m966 = m957;
m967 = m958;
}
u64 v551 = At<u64>(frame, 0xC8);
Floats4f r155 = Fn_71000CA814(v518, v551, (frame + 0x42F0), m964, m965, m966, m967);
u64 v552 = At<u64>((void*)v518, 0x180);
At<u64>(frame, 0x3E00) = v518;
At<u64>(frame, 0x3E08) = v551;
At<void*>(frame, 0x3E10) = (frame + 0x42F0);
At<u64>(frame, 0x3E18) = 0x400000001;
At<u64>(frame, 0x3E20) = 0x0;
Floats4f r156 = Fn_710008E598((u8*)v552 + 0x680, (frame + 0x3E00), r155.f0, r155.f1, r155.f2, r155.f3);
Floats4f r157 = Fn_710008E060((frame + 0x43F8), r156.f0, r156.f1, r156.f2, r156.f3);
u64 xj157_1 = JUNK_X(1);
u32 v553 = At<u32>(frame, 0x46A4);
u32 v554 = At<u32>(frame, 0x46A8);
At<u64>(frame, 0x46A4) = 0x200000004;
u64 v555 = (u64)(s32)At<u32>(frame, 0x4400);
u64 m985;
u64 m988;
f32 m980;
f32 m981;
f32 m982;
f32 m983;
if ((u32)v555 == 0) {
m985 = xj157_1;
m988 = JUNK_X(4);
m980 = r157.f0;
m981 = r157.f1;
m982 = r157.f2;
m983 = r157.f3;
} else {
u64 v556 = At<u64>(frame, 0x4408);
u64 t234 = (u64)(v555 + (v555 << 1));
u64 t235 = (u64)(t234 << 4);
u64 m978;
f32 m973;
f32 m974;
f32 m975;
f32 m976;
u64 l36 = v556;
u64 l37 = t235;
u64 l38 = v556;
for (;;) {
u64 v557 = At<u64>((void*)l36, 0x0);
u64 v558 = At<u64>((void*)v557, 0x0);
u64 v559 = At<u64>((void*)v558, 0x68);
Floats4f r158 = ((Floats4f (*)(u64, u64, u64, void*, u64))v559)(v557, v518, v551, (frame + 0x42F0), l38);
u64 xj158_1 = JUNK_X(1);
u64 t236 = (u64)(l37 - 0x30ull);
if (l37 != 0x30ull) {
u64 nl36 = (u64)((u64)l36 + 0x30);
u64 nl37 = t236;
u64 nl38 = (u64)((u64)l36 + 0x30);
l36 = nl36;
l37 = nl37;
l38 = nl38;
continue;
} else {
m978 = xj158_1;
m973 = r158.f0;
m974 = r158.f1;
m975 = r158.f2;
m976 = r158.f3;
break;
}
}
m985 = m978;
m988 = (u64)((u64)l36 + 0x30);
m980 = m973;
m981 = m974;
m982 = m975;
m983 = m976;
}
u32 v560 = (u32)At<u8>(frame, 0x4740);
At<u32>(frame, 0x46A4) = v553;
At<u32>(frame, 0x46A8) = v554;
u64 m996;
u64 m997;
if (v560 == 0) {
m996 = m985;
m997 = m988;
} else {
Pair2 p159 = Fn_7100130930((u64)(u64)(frame + 0x42F0), m985, JUNK_X(2), JUNK_X(3), m988, m980, m981, m982, m983);
u64 r159 = p159.x;
u64 y159 = p159.y;
m996 = y159;
m997 = JUNK_X(4);
}
u64 v561 = (u64)(s32)At<u32>((void*)v518, 0x30);
if ((u32)v561 == 0) {
m1102 = m996;
m1112 = JUNK_X(3);
m1113 = m997;
m1108 = v551;
break;
} else {
u64 v562 = At<u64>((void*)v518, 0x38);
m1023 = v562;
m1024 = v561;
m1017 = v551;
m1011 = m996;
m1021 = JUNK_X(3);
m1022 = m997;
goto tail29;
}
}
tail29:;
{
f32 v563 = At<f32>((void*)m768, 0xC04);
u64 t237 = (u64)(m1023 + (m1024 << 4));
f32 t238 = v563 + -1.1920928955078125e-07f;
u64 m1047;
u64 m1055;
u64 m1056;
u64 l39 = m1023;
for (;;) {
u32 v564 = (u32)At<u16>((void*)l39, 0x0);
if (v564 == 0xCu) {
u64 v565 = At<u64>((void*)l39, 0x8);
u64 v566 = At<u64>((void*)v565, 0x0);
if (v566 == 0) {
m1047 = m1011;
m1055 = m1021;
m1056 = m1022;
break;
} else {
u64 m1030;
u64 m1038;
u64 m1039;
u64 l40 = v566;
for (;;) {
u32 v567 = (u32)At<u8>((void*)l40, 0x35);
if (((v567 >> 0) & 1) != 0) {
u32 v568 = At<u32>(frame, 0x29E4);
u32 v569 = At<u32>(frame, 0x29E8);
At<u64>(frame, 0x29E4) = 0x100000004;
u64 v570 = At<u64>(G_7101823C18, 0);
At<void*>(frame, 0x42F0) = (u8*)v570 + 0x10;
At<f32>(frame, 0x42F8) = t238;
At<f32>(frame, 0x42FC) = v563;
u64 v571 = At<u64>((void*)l40, 0x0);
u64 v572 = At<u64>((void*)v571, 0x88);
((void (*)(u64, u64, u64, void*, void*, f32, f32))v572)(l40, v518, m1017, (frame + 0x2630), (frame + 0x42F0), v563, t238);
u64 v573 = At<u64>((void*)l40, 0x0);
u64 v574 = At<u64>((void*)v573, 0x90);
Pair2 p161 = ((Pair2 (*)(u64, u64, u64, void*, void*))v574)(l40, v518, m1017, (frame + 0x2630), (frame + 0x42F0));
u64 r161 = p161.x;
u64 y161 = p161.y;
At<u32>(frame, 0x29E4) = v568;
At<u32>(frame, 0x29E8) = v569;
m1030 = y161;
m1038 = JUNK_X(3);
m1039 = JUNK_X(4);
break;
} else {
u64 v575 = At<u64>((void*)l40, 0x10);
if (v575 != 0) {
l40 = v575;
continue;
} else {
m1030 = m1011;
m1038 = m1021;
m1039 = m1022;
break;
}
}
}
m1047 = m1030;
m1055 = m1038;
m1056 = m1039;
break;
}
} else {
if ((u64)((u64)l39 + 0x10) != t237) {
l39 = (u64)((u64)l39 + 0x10);
continue;
} else {
m1047 = m1011;
m1055 = m1021;
m1056 = m1022;
break;
}
}
}
m1102 = m1047;
m1112 = m1055;
m1113 = m1056;
m1108 = m1017;
break;
}
} else {
if (t221 != (u64)((u64)l33 + 0x10)) {
l33 = (u64)((u64)l33 + 0x10);
continue;
} else {
f32 v576 = At<f32>((void*)m768, 0xC04);
u64 t239 = (u64)(v523 + (v519 << 4));
f32 t240 = v576 + -1.1920928955078125e-07f;
u64 m1080;
u64 m1088;
u64 l41 = v523;
for (;;) {
u32 v577 = (u32)At<u16>((void*)l41, 0x0);
if (v577 == 0xCu) {
u64 v578 = At<u64>((void*)l41, 0x8);
u64 v579 = At<u64>((void*)v578, 0x0);
if (v579 == 0) {
m1080 = m931;
m1088 = (u64)((u64)v522 + 0xC);
break;
} else {
u64 m1064;
u64 m1072;
u64 l42 = v579;
for (;;) {
u32 v580 = (u32)At<u8>((void*)l42, 0x35);
if (((v580 >> 0) & 1) != 0) {
u32 v581 = At<u32>(frame, 0x29E4);
u32 v582 = At<u32>(frame, 0x29E8);
At<u64>(frame, 0x29E4) = 0x100000004;
u64 v583 = At<u64>(G_7101823C18, 0);
At<void*>(frame, 0x42F0) = (u8*)v583 + 0x10;
At<f32>(frame, 0x42F8) = t240;
At<f32>(frame, 0x42FC) = v576;
u64 v584 = At<u64>((void*)l42, 0x0);
u64 v585 = At<u64>((void*)v584, 0x88);
((void (*)(u64, u64, u64, void*, void*, f32, f32))v585)(l42, v518, v167, (frame + 0x2630), (frame + 0x42F0), v576, t240);
u64 v586 = At<u64>((void*)l42, 0x0);
u64 v587 = At<u64>((void*)v586, 0x90);
Pair2 p163 = ((Pair2 (*)(u64, u64, u64, void*, void*))v587)(l42, v518, v167, (frame + 0x2630), (frame + 0x42F0));
u64 r163 = p163.x;
u64 y163 = p163.y;
At<u32>(frame, 0x29E4) = v581;
At<u32>(frame, 0x29E8) = v582;
m1064 = y163;
m1072 = JUNK_X(3);
break;
} else {
u64 v588 = At<u64>((void*)l42, 0x10);
if (v588 != 0) {
l42 = v588;
continue;
} else {
m1064 = m931;
m1072 = (u64)((u64)v522 + 0xC);
break;
}
}
}
m1080 = m1064;
m1088 = m1072;
break;
}
} else {
if ((u64)((u64)l41 + 0x10) != t239) {
l41 = (u64)((u64)l41 + 0x10);
continue;
} else {
m1080 = m931;
m1088 = (u64)((u64)v522 + 0xC);
break;
}
}
}
m1102 = m1080;
m1112 = m1088;
m1113 = JUNK_X(4);
m1108 = v167;
break;
}
}
}
m1127 = m1102;
m1137 = m1112;
m1138 = m1113;
m1133 = m1108;
}
u64 v589 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v590 = At<u64>(frame, 0x3DB0);
u64 t241 = (u64)(v590 + (v589 << 4));
u64 v591 = At<u64>((void*)t241, -0x10);
u64 v592 = At<u64>((void*)v591, 0x0);
u64 v593 = At<u64>((void*)v592, 0x28);
new ((frame + 0x42F0)) Result(((Result (*)(u64, u64, u64, u64, u64, f32, f32))v593)(v591, m1127, JUNK_X(2), m1137, m1138, JUNK_S(0), JUNK_S(1)));
u64 v594 = At<u64>((void*)m768, 0xD18);
u32 m1142;
f32 m1141;
if (v594 == 0) {
m1142 = 0x0;  // cold
m1141 = JUNK_S(0);  // cold
} else {
f32 v595 = At<f32>((void*)v594, 0x18C);
u32 t242 = (u32)((v595 > 0.0f) ? 1 : 0);
m1142 = t242;
m1141 = v595;
}
Floats4f r165 = Fn_71003E4C40(m1133, (frame + 0x2630), (frame + 0x42F0), (u8*)m768 + 0x310, (frame + 0x3E00), (frame + 0x1D58), (u64)m1142, m1141);
u64 v596 = At<u64>(frame, 0x42F8);
u32 m1144;
u32 t244 = __atomic_sub_fetch((u32*)((u8*)v596 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1144 = t244;
At<void*>(frame, 0xA8) = (u8*)m768 + 0x310;
f32 m1145;
f32 m1146;
f32 m1147;
f32 m1148;
if ((s32)m1144 <= (s32)0x0u) {
u64 v597 = At<u64>(frame, 0x42F8);
u64 v598 = At<u64>((void*)v597, 0x0);
u64 v599 = At<u64>((void*)v598, 0x8);
Floats4f r166 = ((Floats4f (*)(u64))v599)(v597);
m1145 = r166.f0;
m1146 = r166.f1;
m1147 = r166.f2;
m1148 = r166.f3;
} else {
m1145 = r165.f0;
m1146 = r165.f1;
m1147 = r165.f2;
m1148 = r165.f3;
}
u64 v600 = At<u64>((void*)m768, 0xB10);
Floats4f r167 = Fn_71001F7A70(v600, m1133, (frame + 0x2630), v518, m1145, m1146, m1147, m1148);
Floats4f r168 = Fn_710008E060((frame + 0x2778), r167.f0, r167.f1, r167.f2, r167.f3);
u64 xj168_1 = JUNK_X(1);
u32 v601 = At<u32>(frame, 0x29E4);
u32 v602 = At<u32>(frame, 0x29E8);
At<u64>(frame, 0x29E4) = 0x300000004;
u64 v603 = (u64)(s32)At<u32>(frame, 0x2780);
f32 m1161;
f32 m1162;
f32 m1163;
f32 m1164;
u64 m1169;
u64 m1166;
if ((u32)v603 != 0) {
u64 v604 = At<u64>(frame, 0x2788);
u64 t247 = (u64)(v603 + (v603 << 1));
u64 t248 = (u64)(t247 << 4);
f32 m1154;
f32 m1155;
f32 m1156;
f32 m1157;
u64 m1159;
u64 l43 = v604;
u64 l44 = t248;
u64 l45 = v604;
for (;;) {
u64 v605 = At<u64>((void*)l43, 0x0);
u64 v606 = At<u64>((void*)v605, 0x0);
u64 v607 = At<u64>((void*)v606, 0x68);
Floats4f r169 = ((Floats4f (*)(u64, u64, u64, void*, u64))v607)(v605, v518, m1133, (frame + 0x2630), l45);
u64 xj169_1 = JUNK_X(1);
u64 t249 = (u64)(l44 - 0x30ull);
if (l44 != 0x30ull) {
u64 nl43 = (u64)((u64)l43 + 0x30);
u64 nl44 = t249;
u64 nl45 = (u64)((u64)l43 + 0x30);
l43 = nl43;
l44 = nl44;
l45 = nl45;
continue;
} else {
m1154 = r169.f0;
m1155 = r169.f1;
m1156 = r169.f2;
m1157 = r169.f3;
m1159 = xj169_1;
break;
}
}
m1161 = m1154;
m1162 = m1155;
m1163 = m1156;
m1164 = m1157;
m1169 = (u64)((u64)l43 + 0x30);
m1166 = m1159;
} else {
m1161 = r168.f0;
m1162 = r168.f1;
m1163 = r168.f2;
m1164 = r168.f3;
m1169 = JUNK_X(4);
m1166 = xj168_1;
}
u64 v608 = (u64)(s32)At<u32>((void*)v518, 0x30);
At<u32>(frame, 0x29E4) = v601;
At<u32>(frame, 0x29E8) = v602;
u64 m1268;
u64 m1269;
f32 m1252;
f32 m1253;
f32 m1259;
f32 m1260;
u64 m1263;
if ((u32)v608 == 0) {
m1268 = JUNK_X(3);
m1269 = m1169;
m1252 = m1161;
m1253 = m1162;
m1259 = m1163;
m1260 = m1164;
m1263 = m1166;
} else {
u64 v609 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 t250 = (u64)(v608 << 4);
u64 v610 = At<u64>(frame, 0x3DB0);
u64 t251 = (u64)(v610 + (v609 << 4));
u64 v611 = At<u64>((void*)t251, -0x10);
u64 v612 = At<u64>((void*)v518, 0x38);
u64 m1248;
u64 m1249;
f32 m1232;
f32 m1233;
f32 m1239;
f32 m1240;
u64 m1243;
u64 l46 = (u64)((u64)v612 + 0x8);
u64 l47 = t250;
for (;;) {
u32 v613 = (u32)At<u16>((void*)l46, -0x8);
if (v613 == 0x5u) {
u64 v614 = At<u64>((void*)l46, 0x0);
u64 v615 = At<u64>((void*)v614, 0x0);
if (v615 != 0) {
u64 v616 = At<u64>(frame, 0x2648);
u64 v617 = At<u64>(frame, 0x2658);
At<u8>(frame, 0x4740) = 0x1;
Fn_RenderLayer_C1EP18Re((frame + 0x42F0), v518, (frame + 0x2660), (u8*)v611 + 0xC, v616, v617, (frame + 0x29EC), (frame + 0x2A08), 0x0, 0x2000, m1161, m1162, m1163, m1164);
u64 v618 = At<u64>(frame, 0x2A38);
At<u64>(frame, 0x46F8) = v618;
u32 v619 = (u32)At<u8>(frame, 0x2A59);
u64 m1171;
u64 m1172;
if (v619 != 0) {
u64 v620 = At<u64>(frame, 0x2880);  // cold
u64 v621 = (u64)(s32)At<u32>(frame, 0x2878);  // cold
m1171 = v621;  // cold
m1172 = v620;  // cold
} else {
m1171 = 0x0;
m1172 = 0x0;
}
u64 v622 = At<u64>(frame, 0x4540);
At<u32>(frame, 0x4538) = 0x0;
Floats4f r171 = Fn_InsertScratch30((frame + 0x4530), v622, m1171, m1172);
u64 v623 = (u64)(s8)At<u8>((void*)m1133, 0xC);
u64 t252 = (u64)(m1133 + (u64)(s64)(s32)(u32)v623 * (u64)(s64)(s32)0x2CCu);
u64 v624 = At<u64>(frame, 0xF0);
u64 t253 = (u64)(t252 + 0x10ull);
Floats4f r172 = Fn_710004A820(t253, v624, 0x0, 0x0, 0x0, r171.f0, r171.f1, r171.f2, r171.f3);
u64 v625 = At<u64>(frame, 0xE8);
Floats4f r173 = Fn_710004A314(t253, v625, r172.f0, r172.f1, r172.f2, r172.f3);
u32 v626 = (u32)At<u8>(G_7101831E84, 0);
f32 m1173;
f32 m1174;
f32 m1180;
f32 m1181;
if (v626 == 0) {
At<u32>((void*)m1133, 0x2D4) = 0x0;  // cold
At<u64>((void*)m1133, 0x230) = 0x0;  // cold
At<u64>((void*)m1133, 0x2CC) = 0x0;  // cold
At<u32>((void*)m1133, 0x238) = 0x0;  // cold
At<u8>((void*)m1133, 0x2D8) = 0x1;  // cold
m1173 = r173.f0;  // cold
m1174 = r173.f1;  // cold
m1180 = r173.f2;  // cold
m1181 = r173.f3;  // cold
} else {
u64 v627 = At<u64>(frame, 0x108);
f32 v628 = At<f32>((void*)v627, 0x24);
f32 v629 = At<f32>((void*)v627, 0x34);
f32 v630 = At<f32>((void*)v627, 0x44);
f32 t254 = -(v628);
f32 t255 = -(v629);
f32 t256 = -(v630);
Floats4f r174 = Fn_memcpy((u64)(u64)(frame + 0x3E00), v625, 0x30, 0x0, 0x0);
f32 v631 = At<f32>(frame, 0x3E0C);
f32 v632 = At<f32>(frame, 0x3E1C);
At<f32>((void*)m1133, 0x598) = t254;
f32 v633 = At<f32>(frame, 0x3E2C);
At<f32>((void*)m1133, 0x59C) = t255;
At<f32>((void*)m1133, 0x5A0) = t256;
At<f32>((void*)m1133, 0x4FC) = t254;
f32 t257 = v631 - v628;
f32 t258 = v632 - v629;
f32 t259 = v633 - v630;
At<f32>((void*)m1133, 0x500) = t255;
At<f32>((void*)m1133, 0x504) = t256;
At<u8>((void*)m1133, 0x5A4) = 0x1;
At<f32>(frame, 0x3E0C) = t257;
At<f32>(frame, 0x3E1C) = t258;
At<f32>(frame, 0x3E2C) = t259;
Floats4f r175 = Fn_710004A820((u64)((u64)m1133 + 0x2DC), v624, 0x0, 0x0, 0x0, t257, t258, t259, r174.f3);
Floats4f r176 = Fn_710004A314((u64)((u64)m1133 + 0x2DC), (u64)(u64)(frame + 0x3E00), r175.f0, r175.f1, r175.f2, r175.f3);
m1173 = r176.f0;
m1174 = r176.f1;
m1180 = r176.f2;
m1181 = r176.f3;
}
u64 v634 = (u64)(s32)At<u32>((void*)v518, 0x30);
f32 m1196;
f32 m1197;
f32 m1198;
f32 m1199;
if ((u32)v634 == 0) {
m1196 = m1173;
m1197 = m1174;
m1198 = m1180;
m1199 = m1181;
} else {
u64 v635 = At<u64>((void*)v518, 0x38);
u64 t260 = (u64)(v634 << 4);
f32 m1187;
f32 m1188;
f32 m1189;
f32 m1190;
u64 l48 = (u64)((u64)v635 + 0x8);
u64 l49 = t260;
for (;;) {
u32 v636 = (u32)At<u16>((void*)l48, -0x8);
if (v636 == 0x5u) {
u64 v637 = At<u64>((void*)v518, 0x180);
u64 v638 = At<u64>((void*)l48, 0x0);
Floats4f r177 = Fn_71000CAF20((u8*)v637 + 0x10, v518, m1133, (frame + 0x42F0), v638, 0x0, (frame + 0x4320), m1173, m1174, m1180, m1181);
m1187 = r177.f0;
m1188 = r177.f1;
m1189 = r177.f2;
m1190 = r177.f3;
break;
} else {
u64 t261 = (u64)(l49 - 0x10ull);
if (l49 != 0x10ull) {
u64 nl48 = (u64)((u64)l48 + 0x10);
u64 nl49 = t261;
l48 = nl48;
l49 = nl49;
continue;
} else {
m1187 = m1173;
m1188 = m1174;
m1189 = m1180;
m1190 = m1181;
break;
}
}
}
m1196 = m1187;
m1197 = m1188;
m1198 = m1189;
m1199 = m1190;
}
Floats4f r178 = Fn_71000CA814(v518, m1133, (frame + 0x42F0), m1196, m1197, m1198, m1199);
u64 v639 = At<u64>((void*)v518, 0x180);
At<u64>(frame, 0x3E00) = v518;
At<u64>(frame, 0x3E08) = m1133;
At<void*>(frame, 0x3E10) = (frame + 0x42F0);
At<u64>(frame, 0x3E18) = 0x400000001;
At<u64>(frame, 0x3E20) = 0x0;
Floats4f r179 = Fn_710008E598((u8*)v639 + 0x680, (frame + 0x3E00), r178.f0, r178.f1, r178.f2, r178.f3);
Floats4f r180 = Fn_710008E060((frame + 0x43F8), r179.f0, r179.f1, r179.f2, r179.f3);
u64 xj180_1 = JUNK_X(1);
u32 v640 = At<u32>(frame, 0x46A4);
u32 v641 = At<u32>(frame, 0x46A8);
At<u64>(frame, 0x46A4) = 0x200000004;
u64 v642 = (u64)(s32)At<u32>(frame, 0x4400);
u64 m1217;
u64 m1220;
f32 m1212;
f32 m1213;
f32 m1214;
f32 m1215;
if ((u32)v642 == 0) {
m1217 = xj180_1;
m1220 = JUNK_X(4);
m1212 = r180.f0;
m1213 = r180.f1;
m1214 = r180.f2;
m1215 = r180.f3;
} else {
u64 v643 = At<u64>(frame, 0x4408);
u64 t262 = (u64)(v642 + (v642 << 1));
u64 t263 = (u64)(t262 << 4);
u64 m1210;
f32 m1205;
f32 m1206;
f32 m1207;
f32 m1208;
u64 l50 = v643;
u64 l51 = t263;
u64 l52 = v643;
for (;;) {
u64 v644 = At<u64>((void*)l50, 0x0);
u64 v645 = At<u64>((void*)v644, 0x0);
u64 v646 = At<u64>((void*)v645, 0x68);
Floats4f r181 = ((Floats4f (*)(u64, u64, u64, void*, u64))v646)(v644, v518, m1133, (frame + 0x42F0), l52);
u64 xj181_1 = JUNK_X(1);
u64 t264 = (u64)(l51 - 0x30ull);
if (l51 != 0x30ull) {
u64 nl50 = (u64)((u64)l50 + 0x30);
u64 nl51 = t264;
u64 nl52 = (u64)((u64)l50 + 0x30);
l50 = nl50;
l51 = nl51;
l52 = nl52;
continue;
} else {
m1210 = xj181_1;
m1205 = r181.f0;
m1206 = r181.f1;
m1207 = r181.f2;
m1208 = r181.f3;
break;
}
}
m1217 = m1210;
m1220 = (u64)((u64)l50 + 0x30);
m1212 = m1205;
m1213 = m1206;
m1214 = m1207;
m1215 = m1208;
}
u32 v647 = (u32)At<u8>(frame, 0x4740);
At<u32>(frame, 0x46A4) = v640;
At<u32>(frame, 0x46A8) = v641;
u64 m1229;
f32 m1223;
f32 m1224;
f32 m1225;
f32 m1226;
u64 m1228;
if (v647 == 0) {
m1229 = m1220;
m1223 = m1212;
m1224 = m1213;
m1225 = m1214;
m1226 = m1215;
m1228 = m1217;
} else {
Floats4f r182 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)((u64)(u64)(frame + 0x42F0), m1217, JUNK_X(2), JUNK_X(3), m1220, m1212, m1213, m1214, m1215);
u64 xj182_1 = JUNK_X(1);
m1229 = JUNK_X(4);
m1223 = r182.f0;
m1224 = r182.f1;
m1225 = r182.f2;
m1226 = r182.f3;
m1228 = xj182_1;
}
m1248 = JUNK_X(3);
m1249 = m1229;
m1232 = m1223;
m1233 = m1224;
m1239 = m1225;
m1240 = m1226;
m1243 = m1228;
break;
} else {
m1248 = (u64)((u64)v611 + 0xC);
m1249 = m1169;
m1232 = m1161;
m1233 = m1162;
m1239 = m1163;
m1240 = m1164;
m1243 = m1166;
break;
}
} else {
u64 t265 = (u64)(l47 - 0x10ull);
if (l47 != 0x10ull) {
u64 nl46 = (u64)((u64)l46 + 0x10);
u64 nl47 = t265;
l46 = nl46;
l47 = nl47;
continue;
} else {
m1248 = (u64)((u64)v611 + 0xC);
m1249 = m1169;
m1232 = m1161;
m1233 = m1162;
m1239 = m1163;
m1240 = m1164;
m1243 = m1166;
break;
}
}
}
m1268 = m1248;
m1269 = m1249;
m1252 = m1232;
m1253 = m1233;
m1259 = m1239;
m1260 = m1240;
m1263 = m1243;
}
u32 v648 = At<u32>(frame, 0x2780);
u64 v649 = At<u64>(G_7101822E08, 0);
u64 m1815;
u64 m1813;
u64 m1823;
u64 m1824;
u64 m1879;
u64 m1817;
u64 m1880;
u64 m1885;
u64 m1886;
u64 m1822;
u64 m1884;
u64 m1820;
u64 m1882;
if (!(v648 != 0)) {
m1815 = v649;
m1813 = m1263;
m1823 = m1268;
m1824 = m1269;
m1817 = m1133;
m1822 = m768;
m1820 = v518;
goto tail31;
}
{
u32 v650 = (u32)At<u8>(frame, 0x26A8);
u64 m1711;
u64 m1712;
u64 m1713;
u64 m1800;
u64 m1706;
u64 m1801;
u64 m1805;
u64 m1709;
u64 m1803;
if (((v650 >> 3) & 1) == 0) {
m1711 = m768;
m1712 = m1268;
m1713 = m1269;
m1706 = m1133;
m1709 = v518;
goto tail32;
} else {
u64 v651 = At<u64>((void*)m1133, 0x828);
At<u64>(frame, 0x90) = v651;
u64 v652 = At<u64>((void*)m768, 0x618);
u64 m1313;
u64 m1314;
u64 m1317;
u64 m1318;
f32 m1306;
f32 m1307;
f32 m1308;
f32 m1309;
u64 m1316;
u64 m1315;
if (v652 == 0) {
goto tail33;  // cold
}
{
u64 v653 = At<u64>((void*)m768, 0x890);
if (v653 == 0) {
goto tail33;  // cold
}
m1313 = v651;
m1314 = v649;
m1317 = m1268;
m1318 = m1269;
m1306 = m1252;
m1307 = m1253;
m1308 = m1259;
m1309 = m1260;
m1316 = m768;
m1315 = m1133;
goto tail34;
}
tail33:;
{
At<u64>(frame, 0x42F8) = 0x100000001;
At<u64>(frame, 0x42F0) = 0x1C200000320;
Floats4f r183 = Fn_7100134DDC((u64)((u64)m768 + 0x608), (frame + 0x42F0), 0xD, m1268, m1269, m1252, m1253, m1259, m1260);
Floats4f r184 = Fn_7100134DDC((u64)((u64)m768 + 0x880), (frame + 0x42F0), 0x1F, 0x0, 0x0, r183.f0, r183.f1, r183.f2, r183.f3);
new ((frame + 0x3E00)) Result(Fn_7100132070(r184.f0, r184.f1, r184.f2, r184.f3));
u64 v654 = At<u64>((void*)m768, 0xAF8);
u64 v655 = At<u64>(frame, 0x3E00);
f32 m1286;
f32 m1287;
f32 m1288;
f32 m1289;
if (v654 == v655) {
m1286 = JUNK_S(0);
m1287 = JUNK_S(1);
m1288 = JUNK_S(2);
m1289 = JUNK_S(3);
} else {
u64 v656 = At<u64>(frame, 0x110);
u64 v657 = At<u64>((void*)v656, 0xB00);
u32 m1274;
u32 t267 = __atomic_sub_fetch((u32*)((u8*)v657 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1274 = t267;
f32 m1275;
f32 m1276;
f32 m1277;
f32 m1278;
if ((s32)m1274 <= (s32)0x0u) {
u64 v658 = At<u64>(frame, 0x110);
u64 v659 = At<u64>((void*)v658, 0xB00);
u64 v660 = At<u64>((void*)v659, 0x0);
u64 v661 = At<u64>((void*)v660, 0x8);
Floats4f r186 = ((Floats4f (*)(u64))v661)(v659);
m1275 = r186.f0;
m1276 = r186.f1;
m1277 = r186.f2;
m1278 = r186.f3;
} else {
m1275 = JUNK_S(0);
m1276 = JUNK_S(1);
m1277 = JUNK_S(2);
m1278 = JUNK_S(3);
}
u64 v662 = At<u64>(frame, 0x3E00);
At<u64>(frame, 0x3E00) = 0x0;
u64 v663 = At<u64>(frame, 0x3E08);
u64 v664 = At<u64>(frame, 0x110);
At<u64>((void*)v664, 0xAF8) = v662;
At<u64>((void*)v664, 0xB00) = v663;
At<void*>(frame, 0x3E08) = G_7101825338;
__atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
m1286 = m1275;
m1287 = m1276;
m1288 = m1277;
m1289 = m1278;
}
u64 v665 = At<u64>(frame, 0x3E08);
u32 m1296;
u32 t275 = __atomic_sub_fetch((u32*)((u8*)v665 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1296 = t275;
f32 m1297;
f32 m1298;
f32 m1299;
f32 m1300;
if ((s32)m1296 <= (s32)0x0u) {
u64 v666 = At<u64>(frame, 0x3E08);
u64 v667 = At<u64>((void*)v666, 0x0);
u64 v668 = At<u64>((void*)v667, 0x8);
Floats4f r187 = ((Floats4f (*)(u64))v668)(v666);
m1297 = r187.f0;
m1298 = r187.f1;
m1299 = r187.f2;
m1300 = r187.f3;
} else {
m1297 = m1286;
m1298 = m1287;
m1299 = m1288;
m1300 = m1289;
}
u64 v669 = At<u64>(frame, 0x110);
u64 v670 = At<u64>(G_7101822E08, 0);
u64 v671 = At<u64>(frame, 0xC8);
u64 v672 = At<u64>(frame, 0x90);
m1313 = v672;
m1314 = v670;
m1317 = JUNK_X(3);
m1318 = JUNK_X(4);
m1306 = m1297;
m1307 = m1298;
m1308 = m1299;
m1309 = m1300;
m1316 = v669;
m1315 = v671;
}
tail34:;
u32 v673 = At<u32>((void*)m1313, 0x14);
u32 v674 = At<u32>((void*)m1313, 0x18);
At<u64>(frame, 0x48D0) = 0x0;
u32 v675 = At<u32>((void*)m1313, 0xC);
u32 v676 = At<u32>((void*)m1313, 0x10);
At<u64>(frame, 0x48D8) = m1314;
u32 t278 = (u32)(v673 - v675);
u32 t279 = (u32)(v674 - v676);
u32 t280 = (u32)(t278 >> 1);
u32 t281 = (u32)(t279 >> 1);
__atomic_add_fetch((u32*)((u8*)m1314 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(frame, 0x3DB8) = 0x0;
At<u64>(frame, 0x3DC0) = m1314;
__atomic_add_fetch((u32*)((u8*)m1314 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t290 = (u64)((u64)t280 | ((u64)t281 << 32));
At<u64>(frame, 0x48B0) = 0x100000001;
At<u64>(frame, 0x48A8) = t290;
Floats4f r188 = Fn_7100134850((u64)((u64)m768 + 0x608), (frame + 0x48A8), (frame + 0x48D0), m1317, m1318, m1306, m1307, m1308, m1309);
Fn_7100134850((u64)((u64)m1316 + 0x880), (frame + 0x48A8), (frame + 0x3DB8), 0x0, 0x0, r188.f0, r188.f1, r188.f2, r188.f3);
u64 v677 = At<u64>(frame, 0x48D0);
At<u64>(frame, 0x42F0) = v677;
u64 v678 = At<u64>(frame, 0x48D8);
u64 v679 = At<u64>((void*)m1316, 0xAF8);
At<u64>(frame, 0x42F8) = v678;
__atomic_add_fetch((u32*)((u8*)v678 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v680 = At<u64>(frame, 0x3DB8);
At<u64>(frame, 0x4300) = v680;
u64 v681 = At<u64>(frame, 0x3DC0);
At<u64>(frame, 0x4308) = v681;
u64 v682 = At<u64>(frame, 0x118);
u64 v683 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v681 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(frame, 0x4880) = 0x0;
At<u64>(frame, 0x4888) = v683;
__atomic_add_fetch((u32*)((u8*)v683 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(frame, 0x3E08) = 0x2;
At<void*>(frame, 0x3E00) = (frame + 0x42F0);
u64 v684 = At<u64>((void*)v679, 0x0);
u64 v685 = At<u64>((void*)v684, 0x10);
((void (*)(u64, void*, void*))v685)(v679, (frame + 0x3E00), (frame + 0x4880));
u64 v686 = At<u64>(frame, 0x4888);
u32 m1332;
u32 t304 = __atomic_sub_fetch((u32*)((u8*)v686 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1332 = t304;
if ((s32)m1332 <= (s32)0x0u) {
u64 v687 = At<u64>(frame, 0x4888);
u64 v688 = At<u64>((void*)v687, 0x0);
u64 v689 = At<u64>((void*)v688, 0x8);
((void (*)(u64))v689)(v687);
}
u64 v690 = At<u64>(frame, 0x4308);
u32 m1343;
u32 t308 = __atomic_sub_fetch((u32*)((u8*)v690 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1343 = t308;
if ((s32)m1343 <= (s32)0x0u) {
u64 v691 = At<u64>(frame, 0x4308);
u64 v692 = At<u64>((void*)v691, 0x0);
u64 v693 = At<u64>((void*)v692, 0x8);
((void (*)(u64))v693)(v691);
}
u64 v694 = At<u64>(frame, 0x42F8);
u32 m1354;
u32 t312 = __atomic_sub_fetch((u32*)((u8*)v694 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1354 = t312;
if ((s32)m1354 <= (s32)0x0u) {
u64 v695 = At<u64>(frame, 0x42F8);
u64 v696 = At<u64>((void*)v695, 0x0);
u64 v697 = At<u64>((void*)v696, 0x8);
((void (*)(u64))v697)(v695);
}
u64 v698 = At<u64>((void*)m1316, 0xAF8);
u64 v699 = At<u64>((void*)v698, 0x0);
u64 v700 = At<u64>((void*)v699, 0x20);
new ((frame + 0x42F0)) Result(((Result (*)(u64, u64))v700)(v698, 0x0));
u32 v701 = (u32)At<u8>(frame, 0x26A8);
u32 m1396;
u64 m1400;
u64 m1397;
u64 m1398;
u64 m1399;
if (((v701 >> 4) & 1) == 0) {
u64 v702 = At<u64>(frame, 0x42F0);  // cold
u32 v703 = (u32)At<u16>((void*)m1316, 0x5C0);  // cold
u32 v704 = (u32)At<u16>((void*)v702, 0x14);  // cold
u32 m1388;  // cold
if (v703 != v704) {  // cold
goto tail35;  // cold
}
{
u64 v705 = At<u64>(frame, 0x110);  // cold
u32 v706 = (u32)At<u16>((void*)v702, 0x18);  // cold
u32 v707 = (u32)At<u16>((void*)v705, 0x5C2);  // cold
if (v707 != v706) {  // cold
goto tail35;  // cold
}
u64 v708 = At<u64>(frame, 0x110);  // cold
u32 v709 = At<u32>(frame, 0x2780);  // cold
u32 v710 = At<u32>((void*)v708, 0x5C4);  // cold
if (v709 != v710) {  // cold
goto tail35;  // cold
}
if (v709 == 0) {  // cold
goto tail36;  // cold
} else {
u64 v711 = At<u64>(frame, 0x2788);  // cold
u64 v712 = At<u64>(frame, 0x110);  // cold
u64 v713 = At<u64>((void*)v711, 0x0);  // cold
u32 v714 = At<u32>((void*)v712, 0x5C8);  // cold
u32 v715 = At<u32>((void*)v713, 0x28);  // cold
if (v715 != v714) {  // cold
goto tail35;  // cold
} else {
u64 v716 = At<u64>(frame, 0x110);  // cold
u64 t315 = (u64)((u64)v709 - 0x1ull);  // cold
u64 l53 = (u64)((u64)v711 + 0x30);  // cold
u64 l54 = 0x0;  // cold
for (;;) {  // cold
if (t315 == l54) {  // cold
goto tail36;  // cold
} else {
u64 v717 = At<u64>((void*)l53, 0x0);  // cold
u32 v718 = At<u32>((void*)v717, 0x28);  // cold
u64 t316 = (u64)((u8*)v716 + 0x5CC) + (l54 << 2);  // cold
u32 v719 = At<u32>((void*)t316, 0x0);  // cold
if (v718 == v719) {  // cold
u64 nl53 = (u64)((u64)l53 + 0x30);  // cold
u64 nl54 = (u64)((u64)l54 + 0x1);  // cold
l53 = nl53;  // cold
l54 = nl54;  // cold
continue;
} else {
if ((u64)((u64)l54 + 0x1) < (u64)v709) {  // cold
goto tail35;  // cold
} else {
goto tail36;  // cold
}
}
}
}
}
}
tail36:;
{
}
m1388 = 0x0;  // cold
goto tail38;  // cold
}
tail35:;
{
m1388 = 0x1;  // cold
}
tail38:;
u64 v720 = At<u64>(frame, 0x110);  // cold
u64 v721 = At<u64>(frame, 0x118);  // cold
u64 v722 = At<u64>(G_71018238A0, 0);  // cold
u64 v723 = At<u64>(frame, 0xC8);  // cold
m1396 = m1388;  // cold
m1400 = v720;  // cold
m1397 = v723;  // cold
m1398 = v722;  // cold
m1399 = v721;  // cold
} else {
u64 v724 = At<u64>(G_71018238A0, 0);
m1396 = 0x1;
m1400 = m1316;
m1397 = m1315;
m1398 = v724;
m1399 = v682;
}
u64 v725 = At<u64>(frame, 0x42F8);
u32 m1404;
u32 t318 = __atomic_sub_fetch((u32*)((u8*)v725 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1404 = t318;
u64 m1601;
u64 m1596;
u64 m1599;
if ((s32)m1404 <= (s32)0x0u) {
u64 v726 = At<u64>(frame, 0x42F8);
u64 v727 = At<u64>((void*)v726, 0x0);
u64 v728 = At<u64>((void*)v727, 0x8);
((void (*)(u64))v728)(v726);
if (m1396 != 0) {
goto tail39;
}
} else {
if (!(m1396 == 0)) {
goto tail39;
}
}
m1601 = m1400;
m1596 = m1397;
m1599 = m1399;
goto tail40;
tail39:;
{
u64 v729 = At<u64>((void*)m1400, 0xAF8);
u64 v730 = At<u64>((void*)v729, 0x0);
u64 v731 = At<u64>((void*)v730, 0x20);
new ((frame + 0x42F0)) Result(((Result (*)(u64, u64))v731)(v729, 0x0));
u64 v732 = At<u64>(frame, 0x42F0);
u64 v733 = At<u64>(frame, 0x2788);
u32 v734 = At<u32>((void*)v732, 0x14);
At<u16>((void*)m1400, 0x5C0) = (u16)v734;
u32 v735 = At<u32>((void*)v732, 0x18);
At<u32>((void*)m1400, 0x5C4) = 0x0;
At<u16>((void*)m1400, 0x5C2) = (u16)v735;
u32 v736 = At<u32>(frame, 0x2780);
if (!(v736 == 0)) {
u64 l55 = 0x0;
u64 l56 = v733;
u64 l57 = (u64)v736;
for (;;) {
u64 v737 = At<u64>((void*)l56, 0x0);
u64 t321 = (u64)(l57 - 0x1ull);
u32 v738 = At<u32>((void*)v737, 0x28);
u64 t322 = (u64)((u8*)m1400 + 0x5C8) + ((u64)(s32)(u32)l55 << 2);
At<u32>((void*)t322, 0x0) = v738;
u32 v739 = At<u32>((void*)m1400, 0x5C4);
u32 t323 = (u32)(v739 + 0x1u);
At<u32>((void*)m1400, 0x5C4) = t323;
if (l57 != 0x1ull) {
u64 nl55 = (u64)t323;
u64 nl56 = (u64)((u64)l56 + 0x30);
u64 nl57 = t321;
l55 = nl55;
l56 = nl56;
l57 = nl57;
continue;
} else {
break;
}
}
}
u64 v740 = At<u64>(frame, 0x42F8);
u32 m1440;
u32 t325 = __atomic_sub_fetch((u32*)((u8*)v740 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1440 = t325;
f32 m1441;
f32 m1442;
f32 m1443;
f32 m1444;
if ((s32)m1440 <= (s32)0x0u) {
u64 v741 = At<u64>(frame, 0x42F8);
u64 v742 = At<u64>((void*)v741, 0x0);
u64 v743 = At<u64>((void*)v742, 0x8);
Floats4f r197 = ((Floats4f (*)(u64))v743)(v741);
m1441 = r197.f0;
m1442 = r197.f1;
m1443 = r197.f2;
m1444 = r197.f3;
} else {
m1441 = JUNK_S(0);
m1442 = JUNK_S(1);
m1443 = JUNK_S(2);
m1444 = JUNK_S(3);
}
u64 v744 = At<u64>((void*)m1400, 0xAF8);
u64 v745 = At<u64>(frame, 0x2648);
Fn_710013003C(m1397, v744, 0x0, 0x0, 0x0, m1441, m1442, m1443, m1444);
u32 v746 = At<u32>(G_7101825398, 0);
At<u32>(frame, 0x3EA4) = 0x0;
At<u16>(frame, 0x3E04) = 0x2;
At<u64>(frame, 0x3EFC) = 0x3F800000;
At<u32>(frame, 0x3F04) = v746;
u32 v747 = At<u32>(G_710182EFB0, 0);
At<u16>(frame, 0x3E35) = 0xFFFF;
At<u32>(frame, 0x3EE8) = 0x1;
At<u64>(frame, 0x3E48) = 0x1;
At<u32>(frame, 0x3E6C) = 0xFFFFFFFF;
At<u32>(frame, 0x3F08) = v747;
At<u64>(frame, 0x3F0C) = 0x3F80000000000000;
u64 v748 = At<u64>(G_710182EFB4, 0);
u64 v749 = At<u64>(G_710182EFBC, 0);
At<u32>(frame, 0x3E00) = 0x449;
At<u64>(frame, 0x3E14) = 0x0;
At<u64>(frame, 0x3E1C) = 0x0;
At<u64>(frame, 0x3E24) = 0x0;
At<u64>(frame, 0x3E2C) = 0x0;
At<u8>(frame, 0x3E34) = 0x0;
At<u8>(frame, 0x3E37) = 0x0;
At<u32>(frame, 0x3E10) = 0x0;
At<u64>(frame, 0x3EF4) = v749;
At<u64>(frame, 0x3EEC) = v748;
At<u64>(frame, 0x3E40) = 0x0;
u64 v750 = At<u64>((void*)m1398, 0x0);
u64 v751 = At<u64>((void*)m1398, 0x8);
At<u32>(frame, 0x3E58) = 0x0;
At<u16>(frame, 0x3EA0) = 0xFF0F;
At<u64>(frame, 0x3E64) = v751;
At<u64>(frame, 0x3E5C) = v750;
At<u64>(frame, 0x3E08) = 0x100000000;
At<u64>(frame, 0x3E38) = 0x1FFFFFFFF;
At<u64>(frame, 0x3E50) = 0x100000000;
Floats4f r199 = Fn_RenderDrawContext_ApplyStates(m1397, (frame + 0x3E00));
u64 v752 = At<u64>((void*)m1397, 0x978);
u64 r200 = ((u64 (*)(void*, u64, f32, f32, f32, f32))Fn_710007BF50)((u8*)m1397 + 0x9B0, m1397, r199.f0, r199.f1, r199.f2, r199.f3);
u32 v753 = At<u32>((void*)m1397, 0x838);
u64 m1464;
if (v753 == 0) {
m1464 = r200;
} else {
u64 m1456;
u64 l58 = 0x0;
for (;;) {
u64 v754 = At<u64>(G_710182E718, 0);
u64 r201 = ((u64 (*)(void*, u64, void*, u64))v754)((u8*)v752 + 0x28, (u64)(u32)l58, (u8*)m1397 + 0xBB0, 0xF);
u32 v755 = At<u32>((void*)m1397, 0x838);
u32 t328 = (u32)((u32)l58 + 0x1u);
if (t328 < v755) {
l58 = (u64)t328;
continue;
} else {
m1456 = r201;
break;
}
}
m1464 = m1456;
}
new ((frame + 0x4880)) Result(Fn_InitB821D0(m1464));
At<u32>(frame, 0x42F0) = 0xFFFFFFFE;
Floats4f r203 = Fn_memset((u64)(u64)(frame + 0x42F8), 0x0, 0x1F8, 0x0, 0x0);
u64 xj203_0 = JUNK_X(0);
u64 xj203_1 = JUNK_X(1);
u64 v756 = At<u64>(frame, 0x2648);
u32 m1528;
u64 m1518;
u64 m1531;
u32 m1532;
u32 m1519;
u64 m1516;
u64 m1527;
u64 m1517;
u64 m1529;
u64 m1530;
if (v756 == 0) {
goto tail41;  // cold
}
{
u32 v757 = (u32)At<u16>((void*)v756, 0x1C);
u32 m1509;
u64 m1499;
u64 m1512;
u32 m1513;
u32 m1500;
u64 m1497;
u64 m1508;
u64 m1498;
u64 m1510;
u64 m1511;
if (v757 == 0) {
u32 v758 = (u32)At<u16>((void*)v756, 0x1E);  // cold
if (v758 != 0) {  // cold
goto tail42;  // cold
} else {
goto tail41;  // cold
}
} else {
goto tail42;
}
tail42:;
{
u32 v759 = At<u32>((void*)v756, 0x0);
At<u32>(frame, 0x42F0) = v759;
u32 v760 = At<u32>((void*)v756, 0x18);
u64 v761 = At<u64>((void*)v756, 0x8);
u64 v762 = At<u64>((void*)v756, 0x10);
At<u64>(frame, 0x42F8) = v761;
At<u64>(frame, 0x4300) = v762;
At<u32>(frame, 0x4308) = v760;
u32 m1474;
u64 m1480;
if (v757 == 0) {
u64 v763 = At<u64>(frame, 0x110);  // cold
m1474 = v757;  // cold
m1480 = v763;  // cold
} else {
u64 v764 = At<u64>(frame, 0x110);
u32 m1472;
u64 l59 = 0x20;
u64 l60 = 0x2C;
for (;;) {
u64 t329 = (u64)(v756 + l59);
u64 t330 = (u64)((u64)(u64)((frame + 0x42F0)) + l59);
u64 v765 = At<u64>((void*)t329, 0x0);
u64 v766 = At<u64>((void*)t329, 0x8);
At<u64>((void*)t330, 0x0) = v765;
At<u64>((void*)t330, 0x8) = v766;
u64 t331 = (u64)((u8*)v756) + (l60 << 3);
u64 v767 = At<u64>((void*)t331, 0x0);
u64 t332 = (u64)((frame + 0x42F0)) + (l60 << 3);
At<u64>((void*)t332, 0x0) = v767;
u32 v768 = (u32)At<u16>((void*)v756, 0x1C);
if ((u64)((u64)l60 - 0x2B) < (u64)v768) {
u64 nl59 = (u64)((u64)l59 + 0x10);
u64 nl60 = (u64)((u64)l60 + 0x1);
l59 = nl59;
l60 = nl60;
continue;
} else {
m1472 = v768;
break;
}
}
At<u16>(frame, 0x430C) = (u16)m1472;
m1474 = m1472;
m1480 = v764;
}
u32 v769 = (u32)At<u16>((void*)v756, 0x1E);
u64 m1485;
u64 m1494;
u64 m1486;
u64 m1495;
u64 m1496;
if (v769 != 0) {
u32 t333 = (u32)(0x14u - v769);  // cold
u64 m1481;  // cold
u64 m1482;  // cold
u64 l61 = (u64)t333;  // cold
for (;;) {  // cold
u64 t334 = (u64)((u64)((u64)v756 + 0x20) + ((u64)(u32)(u32)l61 << 4));  // cold
u64 v770 = At<u64>((void*)t334, 0x0);  // cold
u64 v771 = At<u64>((void*)t334, 0x8);  // cold
u64 t335 = (u64)((u64)(u64)((frame + 0x4310)) + ((u64)(u32)(u32)l61 << 4));  // cold
At<u64>((void*)t335, 0x0) = v770;  // cold
At<u64>((void*)t335, 0x8) = v771;  // cold
u64 t336 = (u64)((u8*)v756 + 0x160) + ((u64)(u32)(u32)l61 << 3);  // cold
u64 v772 = At<u64>((void*)t336, 0x0);  // cold
u64 t337 = (u64)((frame + 0x4450)) + ((u64)(u32)(u32)l61 << 3);  // cold
At<u64>((void*)t337, 0x0) = v772;  // cold
u32 t338 = (u32)((u32)l61 + 0x1u);  // cold
if (t338 != 0x14u) {  // cold
l61 = (u64)t338;  // cold
continue;
} else {
m1481 = t335;  // cold
m1482 = v770;  // cold
break;
}
}
u32 v773 = (u32)At<u16>((void*)v756, 0x1E);  // cold
u64 v774 = At<u64>(frame, 0x110);  // cold
At<u16>(frame, 0x430E) = (u16)v773;  // cold
u64 v775 = At<u64>(G_71018238A0, 0);  // cold
u64 v776 = At<u64>(frame, 0xC8);  // cold
m1485 = m1481;  // cold
m1494 = v776;  // cold
m1486 = m1482;  // cold
m1495 = v775;  // cold
m1496 = v774;  // cold
} else {
m1485 = xj203_0;
m1494 = m1397;
m1486 = xj203_1;
m1495 = m1398;
m1496 = m1480;
}
m1509 = v759;
m1499 = v761;
m1512 = v762;
m1513 = v760;
m1500 = m1474;
m1497 = m1485;
m1508 = m1494;
m1498 = m1486;
m1510 = m1495;
m1511 = m1496;
}
m1528 = m1509;
m1518 = m1499;
m1531 = m1512;
m1532 = m1513;
m1519 = m1500;
m1516 = m1497;
m1527 = m1508;
m1517 = m1498;
m1529 = m1510;
m1530 = m1511;
goto tail44;
}
tail41:;
{
u64 v777 = At<u64>(frame, 0x110);
m1528 = 0xFFFFFFFE;
m1518 = 0x0;
m1531 = 0x0;
m1532 = 0x0;
m1519 = 0x0;
m1516 = xj203_0;
m1527 = m1397;
m1517 = xj203_1;
m1529 = m1398;
m1530 = v777;
}
tail44:;
u64 v778 = At<u64>(frame, 0x4880);
if (!(v778 == 0)) {
if (!((u32)(m1528 + 0x2u) != 0)) {
u32 v779 = At<u32>((void*)v778, 0x1C);
At<u32>(frame, 0x42F0) = v779;
}
u64 v780 = At<u64>((void*)v778, 0x8);
u64 v781 = At<u64>((void*)v778, 0x10);
u64 t339 = (u64)(v780 | m1518);
u32 v782 = At<u32>((void*)v778, 0x18);
u64 t340 = (u64)(v781 | m1531);
At<u64>(frame, 0x42F8) = t339;
At<u64>(frame, 0x4300) = t340;
u32 t341 = (u32)(v782 | m1532);
u64 t342 = (u64)((u64)(u64)((frame + 0x42F0)) + ((u64)(u32)m1519 << 4));
At<u32>(frame, 0x4308) = t341;
u64 v783 = At<u64>((void*)v778, 0x8);
u64 v784 = At<u64>((void*)v778, 0x10);
At<u64>((void*)t342, 0x20) = v783;
At<u64>((void*)t342, 0x28) = v784;
u64 t343 = (u64)((u64)(u64)((frame + 0x42F0)) + ((u64)(u32)m1519 << 3));
At<u64>((void*)t343, 0x160) = v778;
u32 t344 = (u32)(m1519 + 0x1u);
At<u16>(frame, 0x430C) = (u16)t344;
}
u32 v785 = At<u32>(frame, 0x29E4);
u32 v786 = At<u32>(frame, 0x29E8);
At<void*>(frame, 0x2648) = (frame + 0x42F0);
At<u64>(frame, 0x29E4) = 0x300000004;
u64 v787 = (u64)(s32)At<u32>(frame, 0x2780);
u64 m1551;
u64 m1563;
f32 m1546;
f32 m1547;
f32 m1548;
f32 m1549;
if ((u32)v787 != 0) {
u64 v788 = At<u64>(frame, 0x2788);  // cold
u64 t345 = (u64)(v787 + (v787 << 1));  // cold
u64 t346 = (u64)(t345 << 4);  // cold
u64 m1544;  // cold
f32 m1539;  // cold
f32 m1540;  // cold
f32 m1541;  // cold
f32 m1542;  // cold
u64 l62 = m1516;  // cold
u64 l63 = v788;  // cold
u64 l64 = t346;  // cold
u64 l65 = v788;  // cold
for (;;) {  // cold
u64 v789 = At<u64>((void*)l63, 0x0);  // cold
u64 v790 = At<u64>(frame, 0x118);  // cold
u64 v791 = At<u64>((void*)v789, 0x0);  // cold
u64 v792 = At<u64>((void*)v791, 0x68);  // cold
Floats4f r204 = ((Floats4f (*)(u64, u64, u64, void*, u64))v792)(v789, v790, m1527, (frame + 0x2630), l65);  // cold
u64 xj204_0 = JUNK_X(0);  // cold
u64 xj204_1 = JUNK_X(1);  // cold
u64 t347 = (u64)(l64 - 0x30ull);  // cold
if (l64 != 0x30ull) {  // cold
u64 nl62 = xj204_0;  // cold
u64 nl63 = (u64)((u64)l63 + 0x30);  // cold
u64 nl64 = t347;  // cold
u64 nl65 = (u64)((u64)l63 + 0x30);  // cold
l62 = nl62;  // cold
l63 = nl63;  // cold
l64 = nl64;  // cold
l65 = nl65;  // cold
continue;
} else {
m1544 = xj204_1;  // cold
m1539 = r204.f0;  // cold
m1540 = r204.f1;  // cold
m1541 = r204.f2;  // cold
m1542 = r204.f3;  // cold
break;
}
}
m1551 = m1544;  // cold
m1563 = (u64)((u64)l63 + 0x30);  // cold
m1546 = m1539;  // cold
m1547 = m1540;  // cold
m1548 = m1541;  // cold
m1549 = m1542;  // cold
} else {
m1551 = m1517;
m1563 = JUNK_X(4);
m1546 = r203.f0;
m1547 = r203.f1;
m1548 = r203.f2;
m1549 = r203.f3;
}
At<u32>(frame, 0x29E4) = v785;
At<u32>(frame, 0x29E8) = v786;
u64 m1581;
f32 m1566;
f32 m1567;
f32 m1568;
f32 m1569;
if (v778 == 0) {
m1581 = m1563;
m1566 = m1546;
m1567 = m1547;
m1568 = m1548;
m1569 = m1549;
} else {
u64 v793 = At<u64>((void*)v778, 0x0);
u64 v794 = At<u64>((void*)v793, 0x8);
Floats4f r205 = ((Floats4f (*)(u64, u64, u64, u64, u64))v794)(v778, m1551, JUNK_X(2), JUNK_X(3), m1563);
m1581 = JUNK_X(4);
m1566 = r205.f0;
m1567 = r205.f1;
m1568 = r205.f2;
m1569 = r205.f3;
}
u64 v795 = At<u64>(frame, 0x90);
At<u64>((void*)m1527, 0x828) = 0x0;
At<u32>((void*)m1527, 0x830) = 0xFFFFFFFF;
At<u32>((void*)m1527, 0x5B0) = 0x0;
At<u32>((void*)m1527, 0x5B8) = 0x0;
At<u8>((void*)m1527, 0x5A8) = 0x1;
Fn_710013003C(m1527, v795, JUNK_X(2), JUNK_X(3), m1581, m1566, m1567, m1568, m1569);
u64 v796 = At<u64>((void*)m1527, 0x978);
u64 v797 = At<u64>(G_710182E6B0, 0);
((void (*)(void*, u64))v797)((u8*)v796 + 0x28, 0x11);
At<u64>(frame, 0x4330) = 0x0;
At<u64>(frame, 0x4338) = 0x1;
At<u16>(frame, 0x42F4) = 0x2;
At<u16>(frame, 0x4325) = 0xFFFF;
At<u64>(frame, 0x4328) = 0x1FFFFFFFF;
At<u64>(frame, 0x4340) = 0x100000000;
u64 v798 = At<u64>((void*)m1529, 0x0);
u64 v799 = At<u64>((void*)m1529, 0x8);
At<u32>(frame, 0x435C) = 0xFFFFFFFF;
At<u32>(frame, 0x4300) = 0x1;
At<u64>(frame, 0x4304) = 0x0;
At<u64>(frame, 0x430C) = 0x0;
At<u64>(frame, 0x4314) = 0x0;
At<u64>(frame, 0x431C) = 0x0;
At<u64>(frame, 0x4354) = v799;
u32 v800 = At<u32>(G_7101825398, 0);
At<u64>(frame, 0x434C) = v798;
At<u16>(frame, 0x4390) = 0xFF0F;
At<u64>(frame, 0x43EC) = 0x3F800000;
At<u8>(frame, 0x4324) = 0x0;
At<u8>(frame, 0x4327) = 0x0;
At<u64>(frame, 0x42F8) = 0x400000001;
At<u32>(frame, 0x4348) = 0x0;
At<u32>(frame, 0x43F4) = v800;
u32 v801 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x4394) = 0x0;
At<u32>(frame, 0x43D8) = 0x1;
At<u32>(frame, 0x43F8) = v801;
At<u64>(frame, 0x43FC) = 0x3F80000000000000;
u64 v802 = At<u64>(frame, 0x100);
At<u32>(frame, 0x42F0) = 0x40;
u64 v803 = At<u64>((void*)v802, 0x0);
u64 v804 = At<u64>((void*)v802, 0x8);
At<u64>(frame, 0x43DC) = v803;
At<u64>(frame, 0x43E4) = v804;
Fn_RenderDrawContext_SetStates(m1527, (frame + 0x42F0), 0x0, 0x0, 0x0);
u64 v805 = At<u64>(frame, 0x118);
At<u64>(frame, 0x2648) = v745;
m1601 = m1530;
m1596 = m1527;
m1599 = v805;
}
tail40:;
u64 v806 = At<u64>((void*)m1601, 0xAF8);
u64 v807 = At<u64>((void*)v806, 0x0);
u64 v808 = At<u64>((void*)v807, 0x20);
new ((frame + 0x42F0)) Result(((Result (*)(u64, u64))v808)(v806, 0x0));
u64 v809 = At<u64>(frame, 0x29A0);
u64 v810 = At<u64>(frame, 0x42F0);
if (!(v809 == v810)) {
u64 v811 = At<u64>(frame, 0x29A8);
u32 m1605;
u32 t349 = __atomic_sub_fetch((u32*)((u8*)v811 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1605 = t349;
if ((s32)m1605 <= (s32)0x0u) {
u64 v812 = At<u64>(frame, 0x29A8);
u64 v813 = At<u64>((void*)v812, 0x0);
u64 v814 = At<u64>((void*)v813, 0x8);
((void (*)(u64))v814)(v812);
}
u64 v815 = At<u64>(frame, 0x42F0);
At<u64>(frame, 0x29A0) = v815;
u64 v816 = At<u64>(frame, 0x42F8);
At<u64>(frame, 0x29A8) = v816;
__atomic_add_fetch((u32*)((u8*)v816 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v817 = At<u64>(frame, 0x42F8);
u32 m1627;
u32 t357 = __atomic_sub_fetch((u32*)((u8*)v817 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1627 = t357;
if ((s32)m1627 <= (s32)0x0u) {
u64 v818 = At<u64>(frame, 0x42F8);
u64 v819 = At<u64>((void*)v818, 0x0);
u64 v820 = At<u64>((void*)v819, 0x8);
((void (*)(u64))v820)(v818);
}
u64 v821 = At<u64>((void*)m1601, 0xAF8);
u64 v822 = At<u64>((void*)v821, 0x0);
u64 v823 = At<u64>((void*)v822, 0x20);
new ((frame + 0x42F0)) Result(((Result (*)(u64, u64))v823)(v821, 0x1));
u64 v824 = At<u64>(frame, 0x29B0);
u64 v825 = At<u64>(frame, 0x42F0);
u64 v826 = At<u64>(G_7101822E08, 0);
u64 m1658;
u64 m1656;
if (v824 == v825) {
m1658 = v826;
m1656 = JUNK_X(1);
} else {
u64 v827 = At<u64>(frame, 0x29B8);
u32 m1638;
u32 t361 = __atomic_sub_fetch((u32*)((u8*)v827 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1638 = t361;
u64 m1646;
u64 m1644;
if ((s32)m1638 <= (s32)0x0u) {
u64 v828 = At<u64>(frame, 0x29B8);
u64 v829 = At<u64>((void*)v828, 0x0);
u64 v830 = At<u64>((void*)v829, 0x8);
Pair2 p213 = ((Pair2 (*)(u64))v830)(v828);
u64 r213 = p213.x;
u64 y213 = p213.y;
m1646 = (u64)(u64)G_7101825338;
m1644 = y213;
} else {
m1646 = v826;
m1644 = JUNK_X(1);
}
u64 v831 = At<u64>(frame, 0x42F0);
At<u64>(frame, 0x29B0) = v831;
u64 v832 = At<u64>(frame, 0x42F8);
At<u64>(frame, 0x29B8) = v832;
__atomic_add_fetch((u32*)((u8*)v832 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1658 = m1646;
m1656 = m1644;
}
u64 v833 = At<u64>(frame, 0x42F8);
u32 m1662;
u32 t369 = __atomic_sub_fetch((u32*)((u8*)v833 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1662 = t369;
u64 m1670;
u64 m1668;
if ((s32)m1662 <= (s32)0x0u) {
u64 v834 = At<u64>(frame, 0x42F8);
u64 v835 = At<u64>((void*)v834, 0x0);
u64 v836 = At<u64>((void*)v835, 0x8);
Pair2 p214 = ((Pair2 (*)(u64))v836)(v834);
u64 r214 = p214.x;
u64 y214 = p214.y;
m1670 = (u64)(u64)G_7101825338;
m1668 = y214;
} else {
m1670 = m1658;
m1668 = m1656;
}
u64 v837 = At<u64>(frame, 0x3DC0);
u32 m1674;
u32 t373 = __atomic_sub_fetch((u32*)((u8*)v837 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1674 = t373;
u64 m1682;
u64 m1680;
if ((s32)m1674 <= (s32)0x0u) {
u64 v838 = At<u64>(frame, 0x3DC0);
u64 v839 = At<u64>((void*)v838, 0x0);
u64 v840 = At<u64>((void*)v839, 0x8);
Pair2 p215 = ((Pair2 (*)(u64))v840)(v838);
u64 r215 = p215.x;
u64 y215 = p215.y;
m1682 = (u64)(u64)G_7101825338;
m1680 = y215;
} else {
m1682 = m1670;
m1680 = m1668;
}
u64 v841 = At<u64>(frame, 0x48D8);
u32 m1686;
u32 t377 = __atomic_sub_fetch((u32*)((u8*)v841 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1686 = t377;
u64 m1694;
u64 m1692;
if ((s32)m1686 <= (s32)0x0u) {
u64 v842 = At<u64>(frame, 0x48D8);
u64 v843 = At<u64>((void*)v842, 0x0);
u64 v844 = At<u64>((void*)v843, 0x8);
Pair2 p216 = ((Pair2 (*)(u64))v844)(v842);
u64 r216 = p216.x;
u64 y216 = p216.y;
m1694 = (u64)(u64)G_7101825338;
m1692 = y216;
} else {
m1694 = m1682;
m1692 = m1680;
}
u32 v845 = At<u32>(frame, 0x2780);
if (v845 == 0) {
m1815 = m1694;
m1813 = m1692;
m1823 = JUNK_X(3);
m1824 = JUNK_X(4);
m1817 = m1596;
m1822 = m1601;
m1820 = m1599;
goto tail31;
} else {
m1711 = m1601;
m1712 = JUNK_X(3);
m1713 = JUNK_X(4);
m1706 = m1596;
m1709 = m1599;
goto tail32;
}
}
tail32:;
{
u64 v846 = At<u64>((void*)m1711, 0x5B0);
u64 v847 = At<u64>((void*)v846, 0x0);
u64 v848 = At<u64>((void*)v847, 0x20);
Pair2 p217 = ((Pair2 (*)(u64, u64, u64, u64, u64))v848)(v846, 0x61, JUNK_X(2), m1712, m1713);
u64 r217 = p217.x;
u64 y217 = p217.y;
if (r217 == 0) {
m1815 = (u64)(u64)G_7101825338;
m1813 = y217;
m1823 = JUNK_X(3);
m1824 = JUNK_X(4);
m1817 = m1706;
m1822 = m1711;
m1820 = m1709;
goto tail31;
}
u64 v849 = At<u64>((void*)r217, 0x10);
u64 v850 = At<u64>(frame, 0x29A0);
u64 v851 = At<u64>(G_71018238A0, 0);
if (!(v849 == v850)) {
u64 v852 = At<u64>((void*)r217, 0x18);
u32 m1717;
u32 t381 = __atomic_sub_fetch((u32*)((u8*)v852 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1717 = t381;
if ((s32)m1717 <= (s32)0x0u) {
u64 v853 = At<u64>((void*)r217, 0x18);
u64 v854 = At<u64>((void*)v853, 0x0);
u64 v855 = At<u64>((void*)v854, 0x8);
((void (*)(u64))v855)(v853);
}
u64 v856 = At<u64>(frame, 0x29A0);
At<u64>((void*)r217, 0x10) = v856;
u64 v857 = At<u64>(frame, 0x29A8);
At<u64>((void*)r217, 0x18) = v857;
__atomic_add_fetch((u32*)((u8*)v857 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v858 = At<u64>((void*)r217, 0x20);
u64 v859 = At<u64>(frame, 0x29B0);
if (!(v858 == v859)) {
u64 v860 = At<u64>((void*)r217, 0x28);
u32 m1741;
u32 t389 = __atomic_sub_fetch((u32*)((u8*)v860 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1741 = t389;
if ((s32)m1741 <= (s32)0x0u) {
u64 v861 = At<u64>((void*)r217, 0x28);
u64 v862 = At<u64>((void*)v861, 0x0);
u64 v863 = At<u64>((void*)v862, 0x8);
((void (*)(u64))v863)(v861);
}
u64 v864 = At<u64>(frame, 0x29B0);
At<u64>((void*)r217, 0x20) = v864;
u64 v865 = At<u64>(frame, 0x29B8);
At<u64>((void*)r217, 0x28) = v865;
__atomic_add_fetch((u32*)((u8*)v865 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v866 = At<u64>(frame, 0x29D0);
u64 v867 = At<u64>((void*)m1711, 0x5B0);
u64 m1786;
u64 m1787;
u64 m1789;
u64 m1788;
if (v866 == v867) {
m1786 = v851;
m1787 = m1706;
m1789 = m1711;
m1788 = m1709;
} else {
u64 v868 = At<u64>(frame, 0x29D8);
u32 m1765;
u32 t397 = __atomic_sub_fetch((u32*)((u8*)v868 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1765 = t397;
if ((s32)m1765 <= (s32)0x0u) {
u64 v869 = At<u64>(frame, 0x29D8);  // cold
u64 v870 = At<u64>((void*)v869, 0x0);  // cold
u64 v871 = At<u64>((void*)v870, 0x8);  // cold
((void (*)(u64))v871)(v869);  // cold
}
u64 v872 = At<u64>(frame, 0x110);
u64 v873 = At<u64>(frame, 0x118);
u64 v874 = At<u64>((void*)v872, 0x5B0);
At<u64>(frame, 0x29D0) = v874;
u64 v875 = At<u64>((void*)v872, 0x5B8);
At<u64>(frame, 0x29D8) = v875;
u64 v876 = At<u64>(G_71018238A0, 0);
u64 v877 = At<u64>(frame, 0xC8);
__atomic_add_fetch((u32*)((u8*)v875 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1786 = v876;
m1787 = v877;
m1789 = v872;
m1788 = v873;
}
m1800 = m1786;
m1801 = m1787;
m1805 = m1789;
m1803 = m1788;
}
m1879 = m1800;
m1880 = m1801;
m1885 = JUNK_X(3);
m1886 = JUNK_X(4);
m1884 = m1805;
m1882 = m1803;
goto tail47;
}
tail31:;
{
__atomic_add_fetch((u32*)((u8*)m1815 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v878 = At<u64>(frame, 0x29D0);
u64 v879 = At<u64>(G_71018238A0, 0);
u64 m1852;
u64 m1850;
u64 m1853;
u64 m1854;
if (v878 != 0) {
u64 v880 = At<u64>(frame, 0x29D8);
u32 m1830;
u32 t409 = __atomic_sub_fetch((u32*)((u8*)v880 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1830 = t409;
u64 m1838;
u64 m1836;
u64 m1839;
u64 m1840;
if ((s32)m1830 <= (s32)0x0u) {
u64 v881 = At<u64>(frame, 0x29D8);
u64 v882 = At<u64>((void*)v881, 0x0);
u64 v883 = At<u64>((void*)v882, 0x8);
Pair2 p221 = ((Pair2 (*)(u64, u64, u64, u64, u64))v883)(v881, m1813, JUNK_X(2), m1823, m1824);
u64 r221 = p221.x;
u64 y221 = p221.y;
m1838 = (u64)(u64)G_7101825338;
m1836 = y221;
m1839 = JUNK_X(3);
m1840 = JUNK_X(4);
} else {
m1838 = m1815;
m1836 = m1813;
m1839 = m1823;
m1840 = m1824;
}
At<u64>(frame, 0x29D0) = 0x0;
At<u64>(frame, 0x29D8) = m1838;
__atomic_add_fetch((u32*)((u8*)m1838 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1852 = m1838;
m1850 = m1836;
m1853 = m1839;
m1854 = m1840;
} else {
m1852 = m1815;
m1850 = m1813;
m1853 = m1823;
m1854 = m1824;
}
u32 m1858;
u32 t417 = __atomic_sub_fetch((u32*)((u8*)m1852 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1858 = t417;
u64 m1867;
u64 m1868;
if ((s32)m1858 <= (s32)0x0u) {
u64 v884 = At<u64>(G_7101825338, 0);
u64 v885 = At<u64>((void*)v884, 0x8);
((void (*)(void*, u64, u64, u64, u64))v885)(G_7101825338, m1850, JUNK_X(2), m1853, m1854);
m1867 = JUNK_X(3);
m1868 = JUNK_X(4);
} else {
m1867 = m1853;
m1868 = m1854;
}
m1879 = v879;
m1880 = m1817;
m1885 = m1867;
m1886 = m1868;
m1884 = m1822;
m1882 = m1820;
}
tail47:;
At<u64>(frame, 0x4304) = 0x0;
At<u16>(frame, 0x4325) = 0xFFFF;
At<u64>(frame, 0x4328) = 0x1FFFFFFFF;
At<u64>(frame, 0x4340) = 0x100000000;
u64 v886 = At<u64>((void*)m1879, 0x0);
u64 v887 = At<u64>((void*)m1879, 0x8);
At<u16>(frame, 0x42F4) = 0x2;
At<u32>(frame, 0x4300) = 0x1;
At<u64>(frame, 0x4338) = 0x1;
At<u32>(frame, 0x43D8) = 0x1;
At<u64>(frame, 0x43EC) = 0x3F800000;
At<u64>(frame, 0x434C) = v886;
At<u32>(frame, 0x435C) = 0xFFFFFFFF;
u32 v888 = At<u32>(G_7101825398, 0);
At<u64>(frame, 0x430C) = 0x0;
At<u64>(frame, 0x4314) = 0x0;
At<u64>(frame, 0x431C) = 0x0;
At<u8>(frame, 0x4324) = 0x0;
At<u8>(frame, 0x4327) = 0x0;
At<u64>(frame, 0x42F8) = 0x400000001;
At<u64>(frame, 0x4330) = 0x0;
At<u32>(frame, 0x4348) = 0x0;
At<u64>(frame, 0x4354) = v887;
At<u16>(frame, 0x4390) = 0xFF0F;
At<u32>(frame, 0x4394) = 0x0;
At<u32>(frame, 0x43F4) = v888;
u32 v889 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x43F8) = v889;
At<u64>(frame, 0x43FC) = 0x3F80000000000000;
u64 v890 = At<u64>(frame, 0x100);
At<u32>(frame, 0x42F0) = 0x40;
u64 v891 = At<u64>((void*)v890, 0x0);
u64 v892 = At<u64>((void*)v890, 0x8);
At<u64>(frame, 0x43DC) = v891;
At<u64>(frame, 0x43E4) = v892;
Floats4f r223 = Fn_RenderDrawContext_SetStates(m1880, (frame + 0x42F0), JUNK_X(2), m1885, m1886);
At<u64>(frame, 0x48B8) = m1884;
At<u64>(frame, 0x48C0) = m1880;
At<void*>(frame, 0x48A8) = (frame + 0x2630);
u32 v893 = At<u32>(frame, 0xF8);
At<void*>(frame, 0x48B0) = (frame + 0x3D10);
u64 m2156;
u64 m2160;
f32 m2142;
f32 m2143;
f32 m2149;
f32 m2150;
u64 m2155;
u64 m2159;
if (v893 != 0) {
u64 v894 = (u64)(s32)At<u32>((void*)m1882, 0x30);
u64 m2135;
u64 m2139;
f32 m2121;
f32 m2122;
f32 m2128;
f32 m2129;
u64 m2134;
u64 m2138;
if ((u32)v894 == 0) {
goto tail48;
}
{
u64 v895 = At<u64>((void*)m1882, 0x38);
u64 t420 = (u64)(v894 << 4);
u64 m2094;
u64 m2097;
f32 m2081;
f32 m2082;
f32 m2088;
f32 m2089;
u64 m2093;
u64 m2096;
u64 l66 = (u64)((u64)v895 + 0x8);
u64 l67 = t420;
for (;;) {
u32 v896 = (u32)At<u16>((void*)l66, -0x8);
if (v896 == 0x11u) {
u64 v897 = At<u64>((void*)l66, 0x0);
u64 v898 = At<u64>((void*)v897, 0x0);
if (v898 != 0) {
Floats4f r224 = Fn_7100D31528((frame + 0x48A8), r223.f0, r223.f1, r223.f2, r223.f3);
u64 v899 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v900 = At<u64>(frame, 0x3DB0);
u64 v901 = At<u64>(frame, 0x2648);
u64 t421 = (u64)(v900 + (v899 << 4));
u64 v902 = At<u64>(frame, 0x2658);
u64 v903 = At<u64>((void*)t421, -0x10);
At<u8>(frame, 0x4740) = 0x1;
Fn_RenderLayer_C1EP18Re((frame + 0x42F0), m1882, (frame + 0x2660), (u8*)v903 + 0xC, v901, v902, (frame + 0x29EC), (frame + 0x2A08), 0x0, 0x0, r224.f0, r224.f1, r224.f2, r224.f3);
u64 v904 = At<u64>(frame, 0x2A38);
At<u64>(frame, 0x46F8) = v904;
u32 v905 = (u32)At<u8>(frame, 0x2A59);
u64 m1889;
u64 m1890;
if (v905 != 0) {
u64 v906 = At<u64>(frame, 0x2880);  // cold
u64 v907 = (u64)(s32)At<u32>(frame, 0x2878);  // cold
m1889 = v907;  // cold
m1890 = v906;  // cold
} else {
m1889 = 0x0;
m1890 = 0x0;
}
u64 v908 = At<u64>(frame, 0x4540);
At<u32>(frame, 0x4538) = 0x0;
Floats4f r226 = Fn_InsertScratch30((frame + 0x4530), v908, m1889, m1890);
u64 v909 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v910 = At<u64>(frame, 0x3DB0);
u64 t422 = (u64)(v910 + (v909 << 4));
u64 v911 = At<u64>((void*)t422, -0x10);
Fn_710013003C(m1880, v911, 0x0, 0x0, 0x0, r226.f0, r226.f1, r226.f2, r226.f3);
u64 v912 = (u64)(s8)At<u8>((void*)m1880, 0xC);
u64 t423 = (u64)(m1880 + (u64)(s64)(s32)(u32)v912 * (u64)(s64)(s32)0x2CCu);
u64 v913 = At<u64>((void*)m1882, 0x108);
u64 t424 = (u64)(t423 + 0x10ull);
Floats4f r228 = Fn_710004A820(t424, (u64)((u64)v913 + 0x48), 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
Floats4f r229 = Fn_710004A314(t424, (u64)((u64)v913 + 0x18), r228.f0, r228.f1, r228.f2, r228.f3);
u32 v914 = (u32)At<u8>(G_7101831E84, 0);
f32 m1891;
f32 m1892;
f32 m1898;
f32 m1899;
if (v914 == 0) {
At<u32>((void*)m1880, 0x2D4) = 0x0;  // cold
At<u64>((void*)m1880, 0x230) = 0x0;  // cold
At<u64>((void*)m1880, 0x2CC) = 0x0;  // cold
At<u32>((void*)m1880, 0x238) = 0x0;  // cold
At<u8>((void*)m1880, 0x2D8) = 0x1;  // cold
m1891 = r229.f0;  // cold
m1892 = r229.f1;  // cold
m1898 = r229.f2;  // cold
m1899 = r229.f3;  // cold
} else {
f32 v915 = At<f32>((void*)v913, 0x24);
f32 v916 = At<f32>((void*)v913, 0x34);
f32 v917 = At<f32>((void*)v913, 0x44);
f32 t425 = -(v915);
f32 t426 = -(v916);
f32 t427 = -(v917);
Floats4f r230 = Fn_memcpy((u64)(u64)(frame + 0x3E00), (u64)((u64)v913 + 0x18), 0x30, 0x0, 0x0);
f32 v918 = At<f32>(frame, 0x3E0C);
f32 v919 = At<f32>(frame, 0x3E1C);
At<f32>((void*)m1880, 0x598) = t425;
f32 v920 = At<f32>(frame, 0x3E2C);
At<f32>((void*)m1880, 0x59C) = t426;
At<f32>((void*)m1880, 0x5A0) = t427;
At<f32>((void*)m1880, 0x4FC) = t425;
f32 t428 = v918 - v915;
f32 t429 = v919 - v916;
f32 t430 = v920 - v917;
At<f32>((void*)m1880, 0x500) = t426;
At<f32>((void*)m1880, 0x504) = t427;
At<u8>((void*)m1880, 0x5A4) = 0x1;
At<f32>(frame, 0x3E0C) = t428;
At<f32>(frame, 0x3E1C) = t429;
At<f32>(frame, 0x3E2C) = t430;
Floats4f r231 = Fn_710004A820((u64)((u64)m1880 + 0x2DC), (u64)((u64)v913 + 0x48), 0x0, 0x0, 0x0, t428, t429, t430, r230.f3);
Floats4f r232 = Fn_710004A314((u64)((u64)m1880 + 0x2DC), (u64)(u64)(frame + 0x3E00), r231.f0, r231.f1, r231.f2, r231.f3);
m1891 = r232.f0;
m1892 = r232.f1;
m1898 = r232.f2;
m1899 = r232.f3;
}
u64 v921 = At<u64>(frame, 0x110);
u64 v922 = At<u64>(frame, 0x118);
u64 v923 = (u64)(s32)At<u32>((void*)v922, 0x30);
f32 m1914;
f32 m1915;
f32 m1916;
f32 m1917;
if ((u32)v923 == 0) {
m1914 = m1891;
m1915 = m1892;
m1916 = m1898;
m1917 = m1899;
} else {
u64 v924 = At<u64>((void*)v922, 0x38);
u64 t431 = (u64)(v923 << 4);
f32 m1905;
f32 m1906;
f32 m1907;
f32 m1908;
u64 l68 = (u64)((u64)v924 + 0x8);
u64 l69 = t431;
for (;;) {
u32 v925 = (u32)At<u16>((void*)l68, -0x8);
if (v925 == 0x11u) {
u64 v926 = At<u64>((void*)v922, 0x180);
u64 v927 = At<u64>((void*)l68, 0x0);
Floats4f r233 = Fn_71000CAF20((u8*)v926 + 0x10, v922, m1880, (frame + 0x42F0), v927, 0x0, (frame + 0x4320), m1891, m1892, m1898, m1899);
m1905 = r233.f0;
m1906 = r233.f1;
m1907 = r233.f2;
m1908 = r233.f3;
break;
} else {
u64 t432 = (u64)(l69 - 0x10ull);
if (l69 != 0x10ull) {
u64 nl68 = (u64)((u64)l68 + 0x10);
u64 nl69 = t432;
l68 = nl68;
l69 = nl69;
continue;
} else {
m1905 = m1891;
m1906 = m1892;
m1907 = m1898;
m1908 = m1899;
break;
}
}
}
m1914 = m1905;
m1915 = m1906;
m1916 = m1907;
m1917 = m1908;
}
Fn_71000CA814(v922, m1880, (frame + 0x42F0), m1914, m1915, m1916, m1917);
u64 v928 = At<u64>(frame, 0x4308);
At<u32>(frame, 0x3E00) = 0xFFFFFFFE;
Fn_memset((u64)(u64)(frame + 0x3E08), 0x0, 0x1F8, 0x0, 0x0);
u64 m1964;
u64 m1966;
u64 m1965;
if (v928 == 0) {
m1964 = v922;
m1966 = v921;
m1965 = m1880;
} else {
u32 v929 = (u32)At<u16>((void*)v928, 0x1C);
u64 m1953;
u64 m1955;
u64 m1954;
if (!(v929 == 0)) {
goto tail49;
}
{
u32 v930 = (u32)At<u16>((void*)v928, 0x1E);
if (v930 != 0) {
goto tail49;
}
m1953 = v922;
m1955 = v921;
m1954 = m1880;
goto tail50;
}
tail49:;
{
u32 v931 = At<u32>((void*)v928, 0x0);
At<u32>(frame, 0x3E00) = v931;
u32 v932 = At<u32>((void*)v928, 0x18);
u64 v933 = At<u64>((void*)v928, 0x8);
u64 v934 = At<u64>((void*)v928, 0x10);
At<u64>(frame, 0x3E08) = v933;
At<u64>(frame, 0x3E10) = v934;
At<u32>(frame, 0x3E18) = v932;
if (!(v929 == 0)) {
u32 m1924;
u64 l70 = 0x2C;
u64 l71 = 0x20;
for (;;) {
u64 t433 = (u64)(v928 + l71);
u64 t434 = (u64)((u64)(u64)((frame + 0x3E00)) + l71);
u64 v935 = At<u64>((void*)t433, 0x0);
u64 v936 = At<u64>((void*)t433, 0x8);
At<u64>((void*)t434, 0x0) = v935;
At<u64>((void*)t434, 0x8) = v936;
u64 t435 = (u64)((u8*)v928) + (l70 << 3);
u64 v937 = At<u64>((void*)t435, 0x0);
u64 t436 = (u64)((frame + 0x3E00)) + (l70 << 3);
At<u64>((void*)t436, 0x0) = v937;
u32 v938 = (u32)At<u16>((void*)v928, 0x1C);
if ((u64)((u64)l70 - 0x2B) < (u64)v938) {
u64 nl70 = (u64)((u64)l70 + 0x1);
u64 nl71 = (u64)((u64)l71 + 0x10);
l70 = nl70;
l71 = nl71;
continue;
} else {
m1924 = v938;
break;
}
}
At<u16>(frame, 0x3E1C) = (u16)m1924;
}
u32 v939 = (u32)At<u16>((void*)v928, 0x1E);
u64 m1942;
u64 m1944;
u64 m1943;
if (v939 != 0) {
u32 t437 = (u32)(0x14u - v939);  // cold
u64 l72 = (u64)t437;  // cold
for (;;) {  // cold
u64 t438 = (u64)((u64)((u64)v928 + 0x20) + ((u64)(u32)(u32)l72 << 4));  // cold
u64 v940 = At<u64>((void*)t438, 0x0);  // cold
u64 v941 = At<u64>((void*)t438, 0x8);  // cold
u64 t439 = (u64)((u64)(u64)((frame + 0x3E20)) + ((u64)(u32)(u32)l72 << 4));  // cold
At<u64>((void*)t439, 0x0) = v940;  // cold
At<u64>((void*)t439, 0x8) = v941;  // cold
u64 t440 = (u64)((u8*)v928 + 0x160) + ((u64)(u32)(u32)l72 << 3);  // cold
u64 v942 = At<u64>((void*)t440, 0x0);  // cold
u64 t441 = (u64)((frame + 0x3F60)) + ((u64)(u32)(u32)l72 << 3);  // cold
At<u64>((void*)t441, 0x0) = v942;  // cold
u32 t442 = (u32)((u32)l72 + 0x1u);  // cold
if (t442 != 0x14u) {  // cold
l72 = (u64)t442;  // cold
continue;
} else {
break;
}
}
u32 v943 = (u32)At<u16>((void*)v928, 0x1E);  // cold
u64 v944 = At<u64>(frame, 0x110);  // cold
u64 v945 = At<u64>(frame, 0x118);  // cold
u64 v946 = At<u64>(frame, 0xC8);  // cold
At<u16>(frame, 0x3E1E) = (u16)v943;  // cold
m1942 = v945;  // cold
m1944 = v944;  // cold
m1943 = v946;  // cold
} else {
m1942 = v922;
m1944 = v921;
m1943 = m1880;
}
m1953 = m1942;
m1955 = m1944;
m1954 = m1943;
}
tail50:;
m1964 = m1953;
m1966 = m1955;
m1965 = m1954;
}
f64 v947 = At<f64>((void*)m1964, 0x190);
f64 v948 = At<f64>(frame, 0x48);
f64 t443 = v947 * v948;
f64 t444 = t443 * v127;
f64 t445 = t444 + 0.5;
f32 v949 = At<f32>(G_71013BE568, 0);
f64 t446 = __builtin_floor(t445);
f64 t447 = t446 * v128;
f32 t448 = (f32)t447;
f32 t449 = t448 * v949;
Floats4f r236 = Fn_fmodf(t449, 1.0f);
Fn_7100C08CAC((u8*)m1966 + 0xD30, r236.f0, r236.f1, r236.f2, r236.f3);
u32 v950 = At<u32>(frame, 0x3E00);
if (!((u32)(v950 + 0x2u) != 0)) {
u32 v951 = At<u32>((void*)m1966, 0xD4C);
At<u32>(frame, 0x3E00) = v951;
}
u32 v952 = At<u32>((void*)m1966, 0xD48);
u32 v953 = At<u32>(frame, 0x3E18);
u64 v954 = At<u64>((void*)m1966, 0xD38);
u32 t450 = (u32)(v953 | v952);
u64 v955 = At<u64>(frame, 0x3E08);
u64 v956 = At<u64>((void*)m1966, 0xD40);
u64 t451 = (u64)(v955 | v954);
u64 v957 = At<u64>(frame, 0x3E10);
At<u64>(frame, 0x3E08) = t451;
u64 t452 = (u64)(v957 | v956);
At<u64>(frame, 0x3E10) = t452;
At<u32>(frame, 0x3E18) = t450;
u32 v958 = (u32)At<u16>(frame, 0x3E1C);
u64 t453 = (u64)((u64)(u64)((frame + 0x3E20)) + ((u64)v958 << 4));
At<u64>((void*)t453, 0x0) = v954;
At<u64>((void*)t453, 0x8) = v956;
u32 t454 = (u32)(v958 + 0x1u);
u64 t455 = (u64)((frame + 0x3F60)) + ((u64)v958 << 3);
At<void*>((void*)t455, 0x0) = (u8*)m1966 + 0xD30;
At<u16>(frame, 0x3E1C) = (u16)t454;
u64 v959 = At<u64>(G_7101823D68, 0);
u32 v960 = (u32)At<u8>((void*)v959, 0x18);
if (!(v960 == 0)) {
u64 v961 = At<u64>((void*)v959, 0x10);
u32 v962 = (u32)At<u8>((void*)v961, 0x2B);
u64 m2021;
if (!(v962 == 0)) {
m2021 = v961;
goto tail51;
}
{
u64 v963 = At<u64>((void*)v961, 0x0);
u64 v964 = At<u64>((void*)v963, 0x0);
u64 v965 = At<u64>((void*)v964, 0x10);
u64 r238 = ((u64 (*)(u64))v965)(v963);
if (!((((u32)r238 >> 0) & 1) == 0)) {
u32 v966 = (u32)At<u8>((void*)v961, 0x20);
if (v966 == 0) {
goto tail52;
}
{
u64 v967 = At<u64>((void*)v961, 0x18);
if (v967 != 0) {
goto tail52;
}
u32 v968 = (u32)At<u8>((void*)v961, 0x10);
if (!(v968 == 0)) {
u64 v969 = At<u64>((void*)v961, 0x8);
u64 t456 = __atomic_load_n((u64*)((u8*)v969 + 0x38), __ATOMIC_ACQUIRE);
if (!(t456 == 0)) {
u64 v970 = At<u64>((void*)t456, 0x0);
if (!(v970 == 0)) {
u64 r239 = Fn_AssetRef_Get((u8*)v961 + 0x8);
u64 v971 = At<u64>((void*)r239, 0x8);
At<u64>((void*)v961, 0x18) = v971;
if (!(v971 == 0)) {
goto tail52;
}
}
}
}
goto tail54;
}
tail52:;
{
At<u8>((void*)v961, 0x2B) = 0x1;
u64 v972 = At<u64>((void*)v959, 0x10);
m2021 = v972;
goto tail51;
}
tail54:;
}
goto tail55;
}
tail51:;
{
u64 v973 = At<u64>((void*)m2021, 0x0);
if (!(v973 == 0)) {
u32 v974 = At<u32>(frame, 0x3E00);
if (!((u32)(v974 + 0x2u) != 0)) {
u32 v975 = At<u32>((void*)v973, 0x1C);
At<u32>(frame, 0x3E00) = v975;
}
u64 v976 = At<u64>((void*)v973, 0x8);
u64 v977 = At<u64>((void*)v973, 0x10);
u64 v978 = At<u64>(frame, 0x3E08);
u64 t457 = (u64)(v978 | v976);
u64 v979 = At<u64>(frame, 0x3E10);
u32 v980 = At<u32>((void*)v973, 0x18);
u64 t458 = (u64)(v979 | v977);
u32 v981 = At<u32>(frame, 0x3E18);
At<u64>(frame, 0x3E08) = t457;
At<u64>(frame, 0x3E10) = t458;
u32 t459 = (u32)(v981 | v980);
u32 v982 = (u32)At<u16>(frame, 0x3E1C);
At<u32>(frame, 0x3E18) = t459;
u64 v983 = At<u64>((void*)v973, 0x8);
u64 v984 = At<u64>((void*)v973, 0x10);
u64 t460 = (u64)((u64)(u64)((frame + 0x3E20)) + ((u64)v982 << 4));
At<u64>((void*)t460, 0x0) = v983;
At<u64>((void*)t460, 0x8) = v984;
u64 t461 = (u64)((frame + 0x3F60)) + ((u64)v982 << 3);
At<u64>((void*)t461, 0x0) = v973;
u32 t462 = (u32)(v982 + 0x1u);
At<u16>(frame, 0x3E1C) = (u16)t462;
}
}
tail55:;
}
At<void*>(frame, 0x4308) = (frame + 0x3E00);
new ((frame + 0x48D0)) Result(Fn_Init1DA530(m1965));
Fn_memcpy((u64)((u64)m1965 + 0x4BC), (u64)(u64)(frame + 0x48D0), 0x40, 0x0, 0x0);
At<u8>((void*)m1965, 0xC) = 0x0;
At<u8>((void*)m1965, 0x5A4) = 0x1;
Floats4f r242 = Fn_memcpy((u64)((u64)m1965 + 0x1F0), (u64)(u64)(frame + 0x48D0), 0x40, 0x0, 0x0);
u64 v985 = At<u64>(frame, 0x118);
At<u8>((void*)m1965, 0x2D8) = 0x1;
At<u64>(frame, 0x3DC0) = m1965;
At<void*>(frame, 0x3DC8) = (frame + 0x42F0);
u64 v986 = At<u64>((void*)v985, 0x180);
At<u64>(frame, 0x3DB8) = v985;
At<u64>(frame, 0x3DD0) = 0x400000001;
At<u64>(frame, 0x3DD8) = 0x0;
Floats4f r243 = Fn_710008E598((u8*)v986 + 0x680, (frame + 0x3DB8), r242.f0, r242.f1, r242.f2, r242.f3);
Floats4f r244 = Fn_710008E060((frame + 0x43F8), r243.f0, r243.f1, r243.f2, r243.f3);
u64 xj244_1 = JUNK_X(1);
u32 v987 = At<u32>(frame, 0x46A4);
u32 v988 = At<u32>(frame, 0x46A8);
At<u64>(frame, 0x46A4) = 0x200000004;
u64 v989 = (u64)(s32)At<u32>(frame, 0x4400);
u64 m2066;
u64 m2069;
f32 m2061;
f32 m2062;
f32 m2063;
f32 m2064;
if ((u32)v989 == 0) {
m2066 = xj244_1;
m2069 = JUNK_X(4);
m2061 = r244.f0;
m2062 = r244.f1;
m2063 = r244.f2;
m2064 = r244.f3;
} else {
u64 v990 = At<u64>(frame, 0x4408);
u64 t463 = (u64)(v989 + (v989 << 1));
u64 t464 = (u64)(t463 << 4);
u64 m2059;
f32 m2054;
f32 m2055;
f32 m2056;
f32 m2057;
u64 l73 = v990;
u64 l74 = t464;
u64 l75 = v990;
for (;;) {
u64 v991 = At<u64>((void*)l73, 0x0);
u64 v992 = At<u64>((void*)v991, 0x0);
u64 v993 = At<u64>((void*)v992, 0x68);
Floats4f r245 = ((Floats4f (*)(u64, u64, u64, void*, u64))v993)(v991, v985, m1965, (frame + 0x42F0), l75);
u64 xj245_1 = JUNK_X(1);
u64 t465 = (u64)(l74 - 0x30ull);
if (l74 != 0x30ull) {
u64 nl73 = (u64)((u64)l73 + 0x30);
u64 nl74 = t465;
u64 nl75 = (u64)((u64)l73 + 0x30);
l73 = nl73;
l74 = nl74;
l75 = nl75;
continue;
} else {
m2059 = xj245_1;
m2054 = r245.f0;
m2055 = r245.f1;
m2056 = r245.f2;
m2057 = r245.f3;
break;
}
}
m2066 = m2059;
m2069 = (u64)((u64)l73 + 0x30);
m2061 = m2054;
m2062 = m2055;
m2063 = m2056;
m2064 = m2057;
}
u32 v994 = (u32)At<u8>(frame, 0x4740);
At<u32>(frame, 0x46A4) = v987;
At<u32>(frame, 0x46A8) = v988;
u64 m2078;
f32 m2072;
f32 m2073;
f32 m2074;
f32 m2075;
if (v994 == 0) {
m2078 = m2069;
m2072 = m2061;
m2073 = m2062;
m2074 = m2063;
m2075 = m2064;
} else {
Floats4f r246 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)((u64)(u64)(frame + 0x42F0), m2066, JUNK_X(2), JUNK_X(3), m2069, m2061, m2062, m2063, m2064);
m2078 = JUNK_X(4);
m2072 = r246.f0;
m2073 = r246.f1;
m2074 = r246.f2;
m2075 = r246.f3;
}
u64 v995 = At<u64>(G_71018238A0, 0);
m2094 = m1965;
m2097 = m2078;
m2081 = m2072;
m2082 = m2073;
m2088 = m2074;
m2089 = m2075;
m2093 = v995;
m2096 = m1966;
break;
} else {
goto tail48;
}
} else {
u64 t466 = (u64)(l67 - 0x10ull);
if (l67 != 0x10ull) {
u64 nl66 = (u64)((u64)l66 + 0x10);
u64 nl67 = t466;
l66 = nl66;
l67 = nl67;
continue;
} else {
goto tail48;
}
}
}
m2135 = m2094;
m2139 = m2097;
m2121 = m2081;
m2122 = m2082;
m2128 = m2088;
m2129 = m2089;
m2134 = m2093;
m2138 = m2096;
goto tail56;
}
tail48:;
{
u64 v996 = At<u64>((void*)m1884, 0xD18);
f32 m2112;
f32 m2113;
f32 m2114;
f32 m2115;
if (v996 == 0) {
m2112 = r223.f0;
m2113 = r223.f1;
m2114 = r223.f2;
m2115 = r223.f3;
} else {
f32 v997 = At<f32>((void*)v996, 0x18C);
f32 m2103;
f32 m2104;
f32 m2105;
f32 m2106;
if (!(v997 > 0.0f)) {
m2103 = v997;
m2104 = r223.f1;
m2105 = r223.f2;
m2106 = r223.f3;
} else {
Floats4f r247 = Fn_7100D31528((frame + 0x48A8), v997, r223.f1, r223.f2, r223.f3);
m2103 = r247.f0;
m2104 = r247.f1;
m2105 = r247.f2;
m2106 = r247.f3;
}
m2112 = m2103;
m2113 = m2104;
m2114 = m2105;
m2115 = m2106;
}
m2135 = m1880;
m2139 = JUNK_X(4);
m2121 = m2112;
m2122 = m2113;
m2128 = m2114;
m2129 = m2115;
m2134 = m1879;
m2138 = m1884;
}
tail56:;
m2156 = m2135;
m2160 = m2139;
m2142 = m2121;
m2143 = m2122;
m2149 = m2128;
m2150 = m2129;
m2155 = m2134;
m2159 = m2138;
} else {
m2156 = m1880;
m2160 = JUNK_X(4);
m2142 = r223.f0;
m2143 = r223.f1;
m2149 = r223.f2;
m2150 = r223.f3;
m2155 = m1879;
m2159 = m1884;
}
u64 v998 = (u64)(s32)At<u32>(frame, 0x28D8);
u64 m2191;
u64 m2190;
if ((u32)v998 == 0) {
m2191 = m2160;
m2190 = m2159;
} else {
u64 v999 = (u64)(s8)At<u8>((void*)m2156, 0xC);
u64 v1000 = At<u64>(frame, 0xF0);
u64 t467 = (u64)(m2156 + (u64)(s64)(s32)(u32)v999 * (u64)(s64)(s32)0x2CCu);
u64 v1001 = At<u64>(frame, 0x28E0);
u64 t468 = (u64)(t467 + 0x10ull);
Floats4f r248 = Fn_710004A820(t468, v1000, JUNK_X(2), JUNK_X(3), m2160, m2142, m2143, m2149, m2150);
u64 v1002 = At<u64>(frame, 0xE8);
Floats4f r249 = Fn_710004A314(t468, v1002, r248.f0, r248.f1, r248.f2, r248.f3);
u32 v1003 = (u32)At<u8>(G_7101831E84, 0);
f32 m2163;
f32 m2164;
f32 m2168;
f32 m2169;
if (v1003 == 0) {
At<u32>((void*)m2156, 0x2D4) = 0x0;  // cold
At<u64>((void*)m2156, 0x230) = 0x0;  // cold
At<u64>((void*)m2156, 0x2CC) = 0x0;  // cold
At<u32>((void*)m2156, 0x238) = 0x0;  // cold
At<u8>((void*)m2156, 0x2D8) = 0x1;  // cold
m2163 = r249.f0;  // cold
m2164 = r249.f1;  // cold
m2168 = r249.f2;  // cold
m2169 = r249.f3;  // cold
} else {
u64 v1004 = At<u64>(frame, 0x108);
f32 v1005 = At<f32>((void*)v1004, 0x24);
f32 v1006 = At<f32>((void*)v1004, 0x34);
f32 v1007 = At<f32>((void*)v1004, 0x44);
f32 t469 = -(v1005);
f32 t470 = -(v1006);
f32 t471 = -(v1007);
Floats4f r250 = Fn_memcpy((u64)(u64)(frame + 0x42F0), v1002, 0x30, 0x0, 0x0);
f32 v1008 = At<f32>(frame, 0x42FC);
f32 v1009 = At<f32>(frame, 0x430C);
At<f32>((void*)m2156, 0x598) = t469;
f32 v1010 = At<f32>(frame, 0x431C);
At<f32>((void*)m2156, 0x59C) = t470;
At<f32>((void*)m2156, 0x5A0) = t471;
At<f32>((void*)m2156, 0x4FC) = t469;
f32 t472 = v1008 - v1005;
f32 t473 = v1009 - v1006;
f32 t474 = v1010 - v1007;
At<f32>((void*)m2156, 0x500) = t470;
At<f32>((void*)m2156, 0x504) = t471;
At<u8>((void*)m2156, 0x5A4) = 0x1;
At<f32>(frame, 0x42FC) = t472;
At<f32>(frame, 0x430C) = t473;
At<f32>(frame, 0x431C) = t474;
Floats4f r251 = Fn_710004A820((u64)((u64)m2156 + 0x2DC), v1000, 0x0, 0x0, 0x0, t472, t473, t474, r250.f3);
Floats4f r252 = Fn_710004A314((u64)((u64)m2156 + 0x2DC), (u64)(u64)(frame + 0x42F0), r251.f0, r251.f1, r251.f2, r251.f3);
m2163 = r252.f0;
m2164 = r252.f1;
m2168 = r252.f2;
m2169 = r252.f3;
}
u64 v1011 = At<u64>(frame, 0x78);
u64 v1012 = At<u64>(frame, 0x80);
Fn_7100E12410(m2156, v1011, v1001, v998, (u8*)v1012 + 0x6C, (frame + 0x2690), m2163, m2164, m2168, m2169);
At<u64>(frame, 0x4304) = 0x0;
At<u16>(frame, 0x4325) = 0xFFFF;
At<u64>(frame, 0x4328) = 0x1FFFFFFFF;
At<u64>(frame, 0x4340) = 0x100000000;
u64 v1013 = At<u64>((void*)m2155, 0x0);
u64 v1014 = At<u64>((void*)m2155, 0x8);
At<u16>(frame, 0x42F4) = 0x2;
At<u32>(frame, 0x4300) = 0x1;
At<u64>(frame, 0x4338) = 0x1;
At<u32>(frame, 0x43D8) = 0x1;
At<u64>(frame, 0x43EC) = 0x3F800000;
At<u64>(frame, 0x434C) = v1013;
At<u32>(frame, 0x435C) = 0xFFFFFFFF;
u32 v1015 = At<u32>(G_7101825398, 0);
At<u64>(frame, 0x430C) = 0x0;
At<u64>(frame, 0x4314) = 0x0;
At<u64>(frame, 0x431C) = 0x0;
At<u8>(frame, 0x4324) = 0x0;
At<u8>(frame, 0x4327) = 0x0;
At<u64>(frame, 0x42F8) = 0x400000001;
At<u64>(frame, 0x4330) = 0x0;
At<u32>(frame, 0x4348) = 0x0;
At<u64>(frame, 0x4354) = v1014;
At<u16>(frame, 0x4390) = 0xFF0F;
At<u32>(frame, 0x43F4) = v1015;
u32 v1016 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x4394) = 0x0;
At<u32>(frame, 0x43F8) = v1016;
At<u64>(frame, 0x43FC) = 0x3F80000000000000;
u64 v1017 = At<u64>(frame, 0x100);
At<u32>(frame, 0x42F0) = 0x40;
u64 v1018 = At<u64>((void*)v1017, 0x0);
u64 v1019 = At<u64>((void*)v1017, 0x8);
At<u64>(frame, 0x43DC) = v1018;
At<u64>(frame, 0x43E4) = v1019;
Fn_RenderDrawContext_SetStates(m2156, (frame + 0x42F0), 0x0, 0x0, 0x0);
u64 v1020 = At<u64>(frame, 0x110);
m2191 = JUNK_X(4);
m2190 = v1020;
}
u64 v1021 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1022 = At<u64>(frame, 0x3DB0);
u64 t475 = (u64)(v1022 + (v1021 << 4));
u64 v1023 = At<u64>((void*)t475, -0x10);
u64 v1024 = At<u64>((void*)v1023, 0x0);
u64 v1025 = At<u64>((void*)v1024, 0x20);
new ((frame + 0x42F0)) Result(((Result (*)(u64, u64, u64, u64, u64, f32))v1025)(v1023, 0x0, JUNK_X(2), JUNK_X(3), m2191, JUNK_S(0)));
At<u8>(frame, 0x3E00) = 0x3;
Floats4f r256 = Fn_InitDA2870(m2156, (frame + 0x2630), (frame + 0x42F0), (u64)((u64)m2190 + 0x588), (frame + 0x3E00), (frame + 0x1D58));
u64 xj256_1 = JUNK_X(1);
u64 v1026 = At<u64>(frame, 0x42F8);
u32 m2195;
u32 t477 = __atomic_sub_fetch((u32*)((u8*)v1026 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2195 = t477;
u64 v1027 = At<u64>(frame, 0x118);
f32 m2196;
f32 m2197;
f32 m2198;
f32 m2199;
u64 m2201;
if ((s32)m2195 <= (s32)0x0u) {
u64 v1028 = At<u64>(frame, 0x42F8);
u64 v1029 = At<u64>((void*)v1028, 0x0);
u64 v1030 = At<u64>((void*)v1029, 0x8);
Floats4f r257 = ((Floats4f (*)(u64))v1030)(v1028);
u64 xj257_1 = JUNK_X(1);
m2196 = r257.f0;
m2197 = r257.f1;
m2198 = r257.f2;
m2199 = r257.f3;
m2201 = xj257_1;
} else {
m2196 = r256.f0;
m2197 = r256.f1;
m2198 = r256.f2;
m2199 = r256.f3;
m2201 = xj256_1;
}
u32 v1031 = At<u32>(frame, 0xC0);
f32 m2220;
f32 m2221;
f32 m2222;
f32 m2223;
u64 m2225;
if (v1031 == 0) {
m2220 = m2196;
m2221 = m2197;
m2222 = m2198;
m2223 = m2199;
m2225 = m2201;
} else {
u64 v1032 = At<u64>((void*)m2190, 0x588);
u64 m2206;
if (v1032 == 0) {
goto tail57;
}
{
u32 v1033 = At<u32>((void*)v1032, 0x18);
if (v1033 == 0) {
goto tail57;
}
u32 t480 = (u32)(v1033 - 0x1u);
u64 t481 = (u64)(v1032 + ((u64)(s32)t480 << 4));
u64 v1034 = At<u64>((void*)t481, 0x20);
m2206 = v1034;
goto tail58;
}
tail57:;
{
m2206 = 0x0;
}
tail58:;
u64 v1035 = At<u64>((void*)m2190, 0x5A8);
new ((frame + 0x42F0)) Result(Fn_71001D61BC(v1035, m2156, m2206, m2196, m2197, m2198, m2199));
u64 v1036 = At<u64>(frame, 0x70);
if (!(v1036 == 0)) {
u32 v1037 = (u32)At<u8>(frame, 0x4300);
if (!(v1037 == 0)) {
u64 v1038 = At<u64>(frame, 0x42F0);
At<u64>((void*)v1036, 0x54) = v1038;
u64 v1039 = At<u64>(frame, 0x42F8);
At<u64>((void*)v1036, 0x5C) = v1039;
}
}
u32 v1040 = At<u32>(frame, 0x6C);
f32 m2213;
f32 m2214;
f32 m2216;
f32 m2215;
if (((v1040 >> 0) & 1) != 0) {
m2213 = 1.0f;
m2214 = 1.0f;
m2216 = 1.0f;
m2215 = 1.0f;
} else {
u64 v1041 = At<u64>(frame, 0x58);
new ((frame + 0x42F0)) Result(Fn_710073CA80(v1041, 0.0f, 0.0f, 0.0f, 0.0f));
f32 v1042 = At<f32>(frame, 0x42F0);
f32 v1043 = At<f32>(frame, 0x42F4);
f32 v1044 = At<f32>(frame, 0x42F8);
f32 v1045 = At<f32>(frame, 0x42FC);
m2213 = v1043;
m2214 = v1042;
m2216 = v1045;
m2215 = v1044;
}
At<f32>(frame, 0x2A08) = m2213;
At<f32>(frame, 0x2A0C) = m2214;
At<f32>(frame, 0x2A10) = m2216;
At<f32>(frame, 0x2A14) = m2215;
At<f32>((void*)m2156, 0x5B4) = m2213;
At<u8>((void*)m2156, 0x5A8) = 0x1;
m2220 = m2213;
m2221 = m2214;
m2222 = m2215;
m2223 = m2216;
m2225 = JUNK_X(1);
}
u64 v1046 = At<u64>((void*)v1027, 0x1A0);
f32 m2229;
f32 m2230;
f32 m2231;
f32 m2232;
u64 m2234;
if (v1046 == 0) {
m2229 = m2220;
m2230 = m2221;
m2231 = m2222;
m2232 = m2223;
m2234 = m2225;
} else {
Floats4f r260 = Fn_Get7A864(v1046, m2156);
u64 xj260_1 = JUNK_X(1);
m2229 = r260.f0;
m2230 = r260.f1;
m2231 = r260.f2;
m2232 = r260.f3;
m2234 = xj260_1;
}
u64 v1047 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1048 = At<u64>(frame, 0x3DB0);
u64 t482 = (u64)(v1048 + (v1047 << 4));
u64 v1049 = At<u64>(G_7101ACE2D0, 0);
u64 v1050 = At<u64>((void*)t482, -0x10);
f32 m2252;
f32 m2253;
f32 m2254;
f32 m2255;
u64 m2257;
if (v1049 == v1050) {
m2252 = m2229;
m2253 = m2230;
m2254 = m2231;
m2255 = m2232;
m2257 = m2234;
} else {
u64 v1051 = At<u64>(G_7101ACE2D0, 0x8);
u32 m2238;
u32 t484 = __atomic_sub_fetch((u32*)((u8*)v1051 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2238 = t484;
f32 m2240;
f32 m2241;
f32 m2242;
f32 m2243;
u64 m2245;
if ((s32)m2238 <= (s32)0x0u) {
u64 v1052 = At<u64>(G_7101ACE2D0, 0x8);
u64 v1053 = At<u64>((void*)v1052, 0x0);
u64 v1054 = At<u64>((void*)v1053, 0x8);
Floats4f r261 = ((Floats4f (*)(u64, f32, f32, f32, f32))v1054)(v1052, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 xj261_1 = JUNK_X(1);
m2240 = r261.f0;
m2241 = r261.f1;
m2242 = r261.f2;
m2243 = r261.f3;
m2245 = xj261_1;
} else {
m2240 = m2229;
m2241 = m2230;
m2242 = m2231;
m2243 = m2232;
m2245 = m2234;
}
u64 v1055 = At<u64>((void*)t482, -0x10);
At<u64>(G_7101ACE2D0, 0) = v1055;
u64 v1056 = At<u64>((void*)t482, -0x8);
At<u64>(G_7101ACE2D0, 0x8) = v1056;
__atomic_add_fetch((u32*)((u8*)v1056 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2252 = m2240;
m2253 = m2241;
m2254 = m2242;
m2255 = m2243;
m2257 = m2245;
}
u32 v1057 = At<u32>(frame, 0x2740);
At<void*>(frame, 0xF0) = (u8*)m2190 + 0x588;
u64 m2292;
f32 m2280;
f32 m2281;
f32 m2282;
f32 m2283;
u64 m2290;
u64 m2285;
if (v1057 == 0) {
m2292 = JUNK_X(4);
m2280 = m2252;
m2281 = m2253;
m2282 = m2254;
m2283 = m2255;
m2290 = v1027;
m2285 = m2257;
} else {
At<u64>(frame, 0x4304) = 0x0;
At<u16>(frame, 0x4325) = 0xFFFF;
At<u16>(frame, 0x42F4) = 0x2;
At<u64>(frame, 0x4328) = 0x1FFFFFFFF;
At<u32>(frame, 0x4300) = 0x1;
At<u64>(frame, 0x430C) = 0x0;
At<u64>(frame, 0x4314) = 0x0;
At<u64>(frame, 0x431C) = 0x0;
At<u8>(frame, 0x4324) = 0x0;
At<u8>(frame, 0x4327) = 0x0;
At<u64>(frame, 0x42F8) = 0x400000001;
At<u64>(frame, 0x4330) = 0x0;
At<u64>(frame, 0x4338) = 0x1;
At<u64>(frame, 0x4340) = 0x100000000;
At<u32>(frame, 0x4348) = 0x0;
u64 v1058 = At<u64>(G_71018238A0, 0);
u64 v1059 = At<u64>((void*)v1058, 0x0);
u64 v1060 = At<u64>((void*)v1058, 0x8);
At<u32>(frame, 0x43D8) = 0x1;
At<u64>(frame, 0x43EC) = 0x3F800000;
At<u64>(frame, 0x434C) = v1059;
At<u64>(frame, 0x4354) = v1060;
At<u32>(frame, 0x435C) = 0xFFFFFFFF;
At<u32>(frame, 0x4394) = 0x0;
At<u16>(frame, 0x4390) = 0xFF0F;
u32 v1061 = At<u32>(G_7101825398, 0);
At<u32>(frame, 0x43F4) = v1061;
u32 v1062 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x43F8) = v1062;
At<u64>(frame, 0x43FC) = 0x3F80000000000000;
u64 v1063 = At<u64>(frame, 0x100);
At<u32>(frame, 0x42F0) = 0x40;
u64 v1064 = At<u64>((void*)v1063, 0x0);
u64 v1065 = At<u64>((void*)v1063, 0x8);
At<u64>(frame, 0x43DC) = v1064;
At<u64>(frame, 0x43E4) = v1065;
Floats4f r262 = Fn_RenderDrawContext_SetStates(m2156, (frame + 0x42F0), 0x0, 0x0, 0x0);
u64 v1066 = At<u64>(frame, 0x118);
Floats4f r263 = Fn_710008E060((frame + 0x2738), r262.f0, r262.f1, r262.f2, r262.f3);
u64 xj263_1 = JUNK_X(1);
u32 v1067 = At<u32>(frame, 0x29E4);
u32 v1068 = At<u32>(frame, 0x29E8);
At<u64>(frame, 0x29E4) = 0x200000004;
u64 v1069 = (u64)(s32)At<u32>(frame, 0x2740);
u64 m2277;
f32 m2269;
f32 m2270;
f32 m2271;
f32 m2272;
u64 m2274;
if ((u32)v1069 == 0) {
m2277 = JUNK_X(4);
m2269 = r263.f0;
m2270 = r263.f1;
m2271 = r263.f2;
m2272 = r263.f3;
m2274 = xj263_1;
} else {
u64 v1070 = At<u64>(frame, 0x2748);
u64 t491 = (u64)(v1069 + (v1069 << 1));
u64 t492 = (u64)(t491 << 4);
f32 m2262;
f32 m2263;
f32 m2264;
f32 m2265;
u64 m2267;
u64 l76 = v1070;
u64 l77 = t492;
u64 l78 = v1070;
for (;;) {
u64 v1071 = At<u64>((void*)l76, 0x0);
u64 v1072 = At<u64>((void*)v1071, 0x0);
u64 v1073 = At<u64>((void*)v1072, 0x68);
Floats4f r264 = ((Floats4f (*)(u64, u64, u64, void*, u64))v1073)(v1071, v1066, m2156, (frame + 0x2630), l78);
u64 xj264_1 = JUNK_X(1);
u64 t493 = (u64)(l77 - 0x30ull);
if (l77 != 0x30ull) {
u64 nl76 = (u64)((u64)l76 + 0x30);
u64 nl77 = t493;
u64 nl78 = (u64)((u64)l76 + 0x30);
l76 = nl76;
l77 = nl77;
l78 = nl78;
continue;
} else {
m2262 = r264.f0;
m2263 = r264.f1;
m2264 = r264.f2;
m2265 = r264.f3;
m2267 = xj264_1;
break;
}
}
m2277 = (u64)((u64)l76 + 0x30);
m2269 = m2262;
m2270 = m2263;
m2271 = m2264;
m2272 = m2265;
m2274 = m2267;
}
At<u32>(frame, 0x29E8) = v1068;
At<u32>(frame, 0x29E4) = v1067;
m2292 = m2277;
m2280 = m2269;
m2281 = m2270;
m2282 = m2271;
m2283 = m2272;
m2290 = v1066;
m2285 = m2274;
}
u32 v1074 = (u32)At<u8>(frame, 0x3328);
u64 m2303;
u64 m2300;
u64 m2305;
f32 m2295;
f32 m2296;
f32 m2297;
f32 m2298;
if (v1074 == 0) {
m2303 = m2290;
m2300 = m2285;
m2305 = m2292;
m2295 = m2280;
m2296 = m2281;
m2297 = m2282;
m2298 = m2283;
} else {
u64 v1075 = At<u64>(frame, 0x118);
u64 v1076 = At<u64>((void*)v1075, 0x108);
u64 v1077 = (u64)(s8)At<u8>((void*)m2156, 0xC);
u64 t494 = (u64)(m2156 + (u64)(s64)(s32)(u32)v1077 * (u64)(s64)(s32)0x2CCu);
u64 t495 = (u64)(t494 + 0x10ull);
Floats4f r265 = Fn_710004A820(t495, (u64)((u64)v1076 + 0x48), JUNK_X(2), JUNK_X(3), m2292, m2280, m2281, m2282, m2283);
Floats4f r266 = Fn_710004A314(t495, (u64)((u64)v1076 + 0x18), r265.f0, r265.f1, r265.f2, r265.f3);
u64 v1078 = At<u64>(frame, 0x118);
Floats4f r267 = Fn_7100B83020(m2156, v1076, r266.f0, r266.f1, r266.f2, r266.f3);
u64 v1079 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1080 = At<u64>(frame, 0x3DB0);
u64 t496 = (u64)(v1080 + (v1079 << 4));
u64 v1081 = At<u64>((void*)t496, -0x10);
Floats4f r268 = Fn_7101378DB0(m2156, v1078, v1081, (frame + 0x2ED8), r267.f0, r267.f1, r267.f2, r267.f3);
u64 xj268_1 = JUNK_X(1);
m2303 = v1078;
m2300 = xj268_1;
m2305 = JUNK_X(4);
m2295 = r268.f0;
m2296 = r268.f1;
m2297 = r268.f2;
m2298 = r268.f3;
}
u64 v1082 = (u64)(s32)At<u32>(frame, 0x3D10);
At<u32>(frame, 0x42F0) = 0x0;
u64 v1083 = At<u64>(frame, 0x3DB0);
u64 v1084 = (u64)(s32)At<u32>((void*)m2303, 0xD8);
u64 m2351;
f32 m2341;
f32 m2342;
f32 m2343;
f32 m2344;
u64 m2346;
if ((u32)v1084 == 0) {
m2351 = m2305;
m2341 = m2295;
m2342 = m2296;
m2343 = m2297;
m2344 = m2298;
m2346 = m2300;
} else {
u64 t497 = (u64)(v1083 + (v1082 << 4));
u64 t498 = (u64)(v1084 << 4);
u64 t499 = (u64)(t497 - 0x10ull);
u64 v1085 = At<u64>(frame, 0x118);
u64 v1086 = At<u64>((void*)v1085, 0xE0);
u64 m2338;
f32 m2329;
f32 m2330;
f32 m2331;
f32 m2332;
u64 m2334;
u64 l79 = (u64)((u64)v1086 + 0x8);
u64 l80 = t498;
for (;;) {
u32 v1087 = (u32)At<u16>((void*)l79, -0x8);
if (v1087 == 0x7u) {
u64 v1088 = At<u64>((void*)l79, 0x0);
u64 v1089 = At<u64>((void*)v1088, 0x0);
if (v1089 != 0) {
u64 m2315;
u64 l81 = 0x0;
u64 l82 = 0x0;
u64 l83 = v1089;
for (;;) {
u64 m2310;
u64 m2312;
if ((u32)l81 == 0x4u) {
m2310 = l81;
m2312 = l82;
} else {
u32 v1090 = (u32)At<u8>((void*)l83, 0x2C);
u64 m2308;
u64 m2309;
if (v1090 == 0) {
m2308 = l81;
m2309 = l82;
} else {
u64 t500 = (u64)((frame + 0x42F8)) + ((u64)(s32)(u32)l81 << 3);
At<u64>((void*)t500, 0x0) = l83;
u32 v1091 = At<u32>(frame, 0x42F0);
u32 t501 = (u32)(v1091 + 0x1u);
At<u32>(frame, 0x42F0) = t501;
m2308 = (u64)t501;
m2309 = (u64)t501;
}
m2310 = m2308;
m2312 = m2309;
}
u64 v1092 = At<u64>((void*)l83, 0x10);
if (v1092 != 0) {
u64 nl81 = m2310;
u64 nl82 = m2312;
u64 nl83 = v1092;
l81 = nl81;
l82 = nl82;
l83 = nl83;
continue;
} else {
m2315 = m2312;
break;
}
}
if ((u32)m2315 == 0) {
m2338 = m2305;
m2329 = m2295;
m2330 = m2296;
m2331 = m2297;
m2332 = m2298;
m2334 = m2300;
break;
} else {
u64 v1093 = At<u64>((void*)m2190, 0x5A0);
u64 m2327;
u64 m2321;
f32 m2317;
f32 m2318;
f32 m2319;
f32 m2320;
if (v1093 == 0) {
new ((frame + 0x3E00)) Result(Fn_710096AAD0(v1093, m2300, JUNK_X(2), JUNK_X(3), m2305, m2295, m2296, m2297, m2298));
Fn_7100D31888((u8*)m2190 + 0x5A0, (frame + 0x3E00));
Floats4f r271 = Fn_71009C0550((frame + 0x3E00));
u64 v1094 = At<u64>((void*)m2190, 0x5A0);
u32 v1095 = At<u32>(frame, 0x42F0);
m2327 = (u64)v1095;
m2321 = v1094;
m2317 = r271.f0;
m2318 = r271.f1;
m2319 = r271.f2;
m2320 = r271.f3;
} else {
m2327 = m2315;
m2321 = v1093;
m2317 = m2295;
m2318 = m2296;
m2319 = m2297;
m2320 = m2298;
}
u64 v1096 = At<u64>(frame, 0x108);
u64 t502 = (u64)(s32)(u32)m2327;
At<u64>(frame, 0x3E08) = t502;
At<void*>(frame, 0x3E00) = (frame + 0x42F8);
Pair2 p272 = Fn_710137D6A8(m2321, m2156, v1096, t499, (frame + 0x3E00), m2317, m2318, m2319, m2320);
u64 r272 = p272.x;
u64 y272 = p272.y;
m2338 = JUNK_X(4);
m2329 = JUNK_S(0);
m2330 = JUNK_S(1);
m2331 = JUNK_S(2);
m2332 = JUNK_S(3);
m2334 = y272;
break;
}
} else {
m2338 = m2305;
m2329 = m2295;
m2330 = m2296;
m2331 = m2297;
m2332 = m2298;
m2334 = m2300;
break;
}
} else {
u64 t503 = (u64)(l80 - 0x10ull);
if (l80 != 0x10ull) {
u64 nl79 = (u64)((u64)l79 + 0x10);
u64 nl80 = t503;
l79 = nl79;
l80 = nl80;
continue;
} else {
m2338 = m2305;
m2329 = m2295;
m2330 = m2296;
m2331 = m2297;
m2332 = m2298;
m2334 = m2300;
break;
}
}
}
m2351 = m2338;
m2341 = m2329;
m2342 = m2330;
m2343 = m2331;
m2344 = m2332;
m2346 = m2334;
}
u32 v1097 = (u32)At<u8>(frame, 0x2ED0);
At<void*>(frame, 0x100) = (frame + 0x2ED8);
u64 m2422;
u64 m2423;
f32 m2406;
f32 m2407;
f32 m2408;
f32 m2409;
u64 m2412;
u64 m2421;
if (v1097 == 0) {
m2422 = m2190;
m2423 = m2351;
m2406 = m2341;
m2407 = m2342;
m2408 = m2343;
m2409 = m2344;
m2412 = m2346;
m2421 = (u64)(u64)(frame + 0x2ED8);
} else {
u64 v1098 = At<u64>(frame, 0x3DB0);
u64 v1099 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 t504 = (u64)(v1098 + (v1099 << 4));
u64 v1100 = At<u64>(frame, 0x2E80);
u64 v1101 = At<u64>((void*)t504, -0x10);
Fn_710013003C(m2156, v1101, JUNK_X(2), JUNK_X(3), m2351, m2341, m2342, m2343, m2344);
if (!(v1100 == 0)) {
u64 v1102 = At<u64>((void*)v1100, 0x1C08);
if (!(v1102 == 0)) {
u32 v1103 = At<u32>((void*)v1102, 0x1D4);
At<u32>((void*)v1102, 0x28) = v1103;
}
}
u64 v1104 = At<u64>(frame, 0xD8);
Floats4f r274 = Fn_memcpy((u64)(u64)(frame + 0x3E00), v1104, 0x24, 0x0, 0x0);
u32 v1105 = At<u32>((void*)v1104, 0x0);
f32 m2357;
f32 m2358;
f32 m2359;
f32 m2360;
if (v1105 != 0) {
m2357 = r274.f0;
m2358 = r274.f1;
m2359 = r274.f2;
m2360 = r274.f3;
} else {
f32 v1106 = At<f32>((void*)m2190, 0x2F0);
At<u32>(frame, 0x3E00) = 0x0;
u32 v1107 = At<u32>((void*)m2190, 0x2D4);
At<u32>(frame, 0x3E04) = v1107;
f32 v1108 = At<f32>((void*)m2190, 0x2D8);
At<f32>(frame, 0x3E20) = v1106;
f32 t505 = __builtin_bit_cast(f32, v1107);
At<f32>(frame, 0x3E08) = v1108;
f32 t506 = t505 * 0.5f;
f32 r275 = Fn_tanf(t506);
f32 v1109 = At<f32>(G_71013BE964, 0);
f32 t507 = r275 * v1109;
f32 t508 = -(r275 * v1109);
f32 t509 = v1108 * t507;
f32 t510 = -(v1108 * t507);
At<f32>(frame, 0x3E18) = t507;
At<f32>(frame, 0x3E14) = t508;
At<f32>(frame, 0x3E0C) = t509;
At<f32>(frame, 0x3E10) = t510;
m2357 = t508;
m2358 = v1109;
m2359 = t507;
m2360 = t509;
}
At<u32>(frame, 0x3E1C) = 0x3E4CCCCD;
new ((frame + 0x42F0)) Result(Fn_71001FE90C((frame + 0x3E00), m2357, m2358, m2359, m2360));
u64 v1110 = (u64)(s8)At<u8>((void*)m2156, 0xC);
At<u64>(frame, 0x3E00) = m2156;
u64 t511 = (u64)((u64)((u64)m2156 + 0x10) + (u64)(s64)(s32)(u32)v1110 * (u64)(s64)(s32)0x2CCu);
u64 t512 = (u64)(t511 + 0x160ull);
Floats4f r277 = Fn_memcpy((u64)(u64)(frame + 0x3E08), t512, 0x40, 0x0, 0x0);
Floats4f r278 = Fn_710007A420((u8*)m2156 + 0x10, (frame + 0x42F0), 0x0, 0x0, 0x0, r277.f0, r277.f1, r277.f2, r277.f3);
Floats4f r279 = Fn_710007A420((u8*)m2156 + 0x2DC, (frame + 0x42F0), 0x0, 0x0, 0x0, r278.f0, r278.f1, r278.f2, r278.f3);
f32 v1111 = At<f32>((void*)m2190, 0xC0C);
f32 v1112 = At<f32>((void*)m2190, 0xC10);
u32 v1113 = At<u32>((void*)m2156, 0xCD4);
u64 t513 = (u64)((u64)v1113 << 3);
f32 m2366;
f32 m2367;
f32 m2368;
f32 m2369;
if (v1113 == 0) {
m2366 = r279.f0;
m2367 = r279.f1;
m2368 = r279.f2;
m2369 = r279.f3;
} else {
Floats4f r280 = Fn_memcpy((u64)(u64)(frame + 0x48D0), (u64)((u64)m2156 + 0xCD8), t513, 0x0, 0x0);
m2366 = r280.f0;
m2367 = r280.f1;
m2368 = r280.f2;
m2369 = r280.f3;
}
At<void*>(frame, 0x108) = (u8*)m2156 + 0xCD8;
At<u32>((void*)m2156, 0xCD4) = 0x1;
u32 v1114 = (u32)At<u16>((void*)m2156, 0xCB8);
At<u64>(frame, 0xE8) = t513;
u32 t514 = (u32)(v1114 | 0x100u);
At<f32>((void*)m2156, 0xCD8) = v1111;
At<f32>((void*)m2156, 0xCDC) = v1112;
At<u16>((void*)m2156, 0xCB8) = (u16)t514;
Floats4f r281 = Fn_710008E060((frame + 0x2B88), m2366, m2367, m2368, m2369);
u32 v1115 = At<u32>(frame, 0x2E34);
u32 v1116 = At<u32>(frame, 0x2E38);
At<u64>(frame, 0x2E34) = 0x200000004;
u64 v1117 = (u64)(s32)At<u32>(frame, 0x2B90);
u64 v1118 = At<u64>(frame, 0x118);
u64 m2387;
f32 m2379;
f32 m2380;
f32 m2381;
f32 m2382;
if ((u32)v1117 == 0) {
m2387 = JUNK_X(4);
m2379 = r281.f0;
m2380 = r281.f1;
m2381 = r281.f2;
m2382 = r281.f3;
} else {
u64 v1119 = At<u64>(frame, 0x2B98);
u64 t515 = (u64)(v1117 + (v1117 << 1));
u64 t516 = (u64)(t515 << 4);
f32 m2372;
f32 m2373;
f32 m2374;
f32 m2375;
u64 l84 = t516;
u64 l85 = v1119;
u64 l86 = v1119;
for (;;) {
u64 v1120 = At<u64>((void*)l85, 0x0);
u64 v1121 = At<u64>((void*)v1120, 0x0);
u64 v1122 = At<u64>((void*)v1121, 0x68);
Floats4f r282 = ((Floats4f (*)(u64, u64, u64, void*, u64))v1122)(v1120, v1118, m2156, (frame + 0x2A80), l86);
u64 t517 = (u64)(l84 - 0x30ull);
if (l84 != 0x30ull) {
u64 nl84 = t517;
u64 nl85 = (u64)((u64)l85 + 0x30);
u64 nl86 = (u64)((u64)l85 + 0x30);
l84 = nl84;
l85 = nl85;
l86 = nl86;
continue;
} else {
m2372 = r282.f0;
m2373 = r282.f1;
m2374 = r282.f2;
m2375 = r282.f3;
break;
}
}
m2387 = (u64)((u64)l85 + 0x30);
m2379 = m2372;
m2380 = m2373;
m2381 = m2374;
m2382 = m2375;
}
At<u32>(frame, 0x2E34) = v1115;
At<u32>(frame, 0x2E38) = v1116;
if (!(v1100 == 0)) {
u64 v1123 = At<u64>((void*)v1100, 0x1C08);
if (!(v1123 == 0)) {
u32 v1124 = At<u32>((void*)v1123, 0x1D4);
u32 v1125 = At<u32>((void*)v1123, 0x1DC);
u32 t518 = (u32)(v1124 & ~ v1125);
At<u32>((void*)v1123, 0x28) = t518;
}
}
u64 v1126 = At<u64>(frame, 0x100);
u64 m2403;
f32 m2395;
f32 m2396;
f32 m2397;
f32 m2398;
if (v1113 == 0) {
m2403 = m2387;
m2395 = m2379;
m2396 = m2380;
m2397 = m2381;
m2398 = m2382;
} else {
u64 v1127 = At<u64>(frame, 0xE8);
u64 t519 = (u64)(s32)v1113;
Fn_memcpy((u64)(u64)(frame + 0x42F0), (u64)(u64)(frame + 0x48D0), v1127, JUNK_X(3), m2387);
u64 v1128 = At<u64>(frame, 0x108);
u64 t520 = (u64)(t519 << 3);
Floats4f r284 = Fn_memcpy(v1128, (u64)(u64)(frame + 0x42F0), t520, 0x0, 0x0);
m2403 = JUNK_X(4);
m2395 = r284.f0;
m2396 = r284.f1;
m2397 = r284.f2;
m2398 = r284.f3;
}
u32 v1129 = (u32)At<u16>((void*)m2156, 0xCB8);
At<u32>((void*)m2156, 0xCD4) = v1113;
u32 t521 = (u32)(v1129 | 0x100u);
At<u16>((void*)m2156, 0xCB8) = (u16)t521;
Floats4f r285 = Fn_710007A420((u8*)m2156 + 0x10, (frame + 0x3E08), JUNK_X(2), JUNK_X(3), m2403, m2395, m2396, m2397, m2398);
u64 v1130 = At<u64>(frame, 0x3E00);
Floats4f r286 = Fn_710007A420((u8*)v1130 + 0x2DC, (frame + 0x3E08), 0x0, 0x0, 0x0, r285.f0, r285.f1, r285.f2, r285.f3);
u64 xj286_1 = JUNK_X(1);
u64 v1131 = At<u64>(frame, 0x110);
At<u32>((void*)m2156, 0x830) = 0xFFFFFFFF;
At<u64>((void*)m2156, 0x828) = 0x0;
At<u32>((void*)m2156, 0x5B0) = 0x0;
At<u32>((void*)m2156, 0x5B8) = 0x0;
At<u8>((void*)m2156, 0x5A8) = 0x1;
m2422 = v1131;
m2423 = JUNK_X(4);
m2406 = r286.f0;
m2407 = r286.f1;
m2408 = r286.f2;
m2409 = r286.f3;
m2412 = xj286_1;
m2421 = v1126;
}
u64 v1132 = At<u64>((void*)m2422, 0xD18);
u64 v1133 = At<u64>(frame, 0x118);
u64 v1134 = At<u64>(frame, 0xA0);
u32 m2469;
f32 m2461;
f32 m2462;
f32 m2463;
f32 m2464;
f32 m2465;
u64 m2471;
u64 m2467;
if (v1132 == 0) {
m2461 = m2406;
goto tail59;
}
{
f32 v1135 = At<f32>((void*)v1132, 0x18C);
if (!(v1135 > 0.0f)) {
m2461 = v1135;
goto tail59;
}
u64 v1136 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1137 = At<u64>(frame, 0x3DB0);
u64 t522 = (u64)(v1137 + (v1136 << 4));
u64 v1138 = At<u64>((void*)t522, -0x10);
u64 v1139 = At<u64>((void*)v1138, 0x0);
u64 v1140 = At<u64>((void*)v1139, 0x20);
new ((frame + 0x42F0)) Result(((Result (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))v1140)(v1138, 0x0, JUNK_X(2), JUNK_X(3), m2423, v1135, JUNK_S(1), JUNK_S(2), JUNK_S(3)));
u64 v1141 = At<u64>((void*)m2422, 0x570);
At<u64>(frame, 0x4300) = v1141;
u64 v1142 = At<u64>((void*)m2422, 0x578);
At<u64>(frame, 0x4308) = v1142;
__atomic_add_fetch((u32*)((u8*)v1142 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
new ((frame + 0x3E00)) Result(Fn_7100A225C4((frame + 0x42F0), 0x2));
Floats4f r289 = Fn_InitAEE2C0((frame + 0x3D10), (u64)(u64)(frame + 0x3E00));
u64 xj289_1 = JUNK_X(1);
u64 v1143 = At<u64>(frame, 0x3E08);
u32 m2429;
u32 t528 = __atomic_sub_fetch((u32*)((u8*)v1143 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2429 = t528;
f32 m2430;
f32 m2431;
f32 m2432;
f32 m2433;
u64 m2435;
if ((s32)m2429 <= (s32)0x0u) {
u64 v1144 = At<u64>(frame, 0x3E08);
u64 v1145 = At<u64>((void*)v1144, 0x0);
u64 v1146 = At<u64>((void*)v1145, 0x8);
Floats4f r290 = ((Floats4f (*)(u64))v1146)(v1144);
u64 xj290_1 = JUNK_X(1);
m2430 = r290.f0;
m2431 = r290.f1;
m2432 = r290.f2;
m2433 = r290.f3;
m2435 = xj290_1;
} else {
m2430 = r289.f0;
m2431 = r289.f1;
m2432 = r289.f2;
m2433 = r289.f3;
m2435 = xj289_1;
}
u64 v1147 = At<u64>(frame, 0x4308);
u32 m2440;
u32 t532 = __atomic_sub_fetch((u32*)((u8*)v1147 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2440 = t532;
f32 m2441;
f32 m2442;
f32 m2443;
f32 m2444;
u64 m2446;
if ((s32)m2440 <= (s32)0x0u) {
u64 v1148 = At<u64>(frame, 0x4308);
u64 v1149 = At<u64>((void*)v1148, 0x0);
u64 v1150 = At<u64>((void*)v1149, 0x8);
Floats4f r291 = ((Floats4f (*)(u64))v1150)(v1148);
u64 xj291_1 = JUNK_X(1);
m2441 = r291.f0;
m2442 = r291.f1;
m2443 = r291.f2;
m2444 = r291.f3;
m2446 = xj291_1;
} else {
m2441 = m2430;
m2442 = m2431;
m2443 = m2432;
m2444 = m2433;
m2446 = m2435;
}
u64 v1151 = At<u64>(frame, 0x42F8);
u32 m2451;
u32 t536 = __atomic_sub_fetch((u32*)((u8*)v1151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2451 = t536;
f32 m2452;
f32 m2453;
f32 m2454;
f32 m2455;
u64 m2457;
if ((s32)m2451 <= (s32)0x0u) {
u64 v1152 = At<u64>(frame, 0x42F8);
u64 v1153 = At<u64>((void*)v1152, 0x0);
u64 v1154 = At<u64>((void*)v1153, 0x8);
Floats4f r292 = ((Floats4f (*)(u64))v1154)(v1152);
u64 xj292_1 = JUNK_X(1);
m2452 = r292.f0;
m2453 = r292.f1;
m2454 = r292.f2;
m2455 = r292.f3;
m2457 = xj292_1;
} else {
m2452 = m2441;
m2453 = m2442;
m2454 = m2443;
m2455 = m2444;
m2457 = m2446;
}
m2469 = 0x1;
m2462 = m2452;
m2463 = m2453;
m2464 = m2454;
m2465 = m2455;
m2471 = JUNK_X(4);
m2467 = m2457;
goto tail60;
}
tail59:;
{
m2469 = 0x0;
m2462 = m2461;
m2463 = m2407;
m2464 = m2408;
m2465 = m2409;
m2471 = m2423;
m2467 = m2412;
}
tail60:;
u64 v1155 = At<u64>(frame, 0x98);
u32 m4145;
u64 m4156;
u64 m4143;
u64 m4159;
u64 m4151;
u64 m4158;
u64 m4152;
u64 m4153;
f32 m4130;
f32 m4131;
f32 m4138;
f32 m4139;
u64 m4157;
if (v1155 == 0) {
u64 v1156 = (u64)(s32)At<u32>((void*)v1133, 0x30);
u32 m2494;
u64 m2492;
u64 m2497;
f32 m2487;
f32 m2488;
f32 m2489;
f32 m2490;
if ((u32)v1156 == 0) {
m2494 = m2469;
m2492 = m2467;
m2497 = m2471;
m2487 = m2462;
m2488 = m2463;
m2489 = m2464;
m2490 = m2465;
} else {
u64 v1157 = At<u64>((void*)v1133, 0x38);
u64 t539 = (u64)(v1156 << 4);
u32 m2481;
u64 m2479;
u64 m2484;
f32 m2474;
f32 m2475;
f32 m2476;
f32 m2477;
u64 l87 = (u64)((u64)v1157 + 0x8);
u64 l88 = t539;
for (;;) {
u32 v1158 = (u32)At<u16>((void*)l87, -0x8);
if (v1158 == 0xEu) {
u64 v1159 = At<u64>((void*)l87, 0x0);
u64 v1160 = At<u64>((void*)v1159, 0x0);
if (v1160 == 0) {
m2481 = m2469;
m2479 = m2467;
m2484 = m2471;
m2474 = m2462;
m2475 = m2463;
m2476 = m2464;
m2477 = m2465;
break;
} else {
u64 v1161 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1162 = At<u64>(frame, 0x3DB0);
u64 t540 = (u64)(v1162 + (v1161 << 4));
u64 v1163 = At<u64>((void*)t540, -0x10);
Floats4f r293 = Fn_7101378F44(0xE, m2156, v1133, v1163, (frame + 0x2630), m2462, m2463, m2464, m2465);
u64 xj293_1 = JUNK_X(1);
m2481 = m2469;
m2479 = xj293_1;
m2484 = JUNK_X(4);
m2474 = r293.f0;
m2475 = r293.f1;
m2476 = r293.f2;
m2477 = r293.f3;
break;
}
} else {
u64 t541 = (u64)(l88 - 0x10ull);
if (l88 != 0x10ull) {
u64 nl87 = (u64)((u64)l87 + 0x10);
u64 nl88 = t541;
l87 = nl87;
l88 = nl88;
continue;
} else {
m2481 = m2469;
m2479 = m2467;
m2484 = m2471;
m2474 = m2462;
m2475 = m2463;
m2476 = m2464;
m2477 = m2465;
break;
}
}
}
m2494 = m2481;
m2492 = m2479;
m2497 = m2484;
m2487 = m2474;
m2488 = m2475;
m2489 = m2476;
m2490 = m2477;
}
m4145 = m2494;
m4156 = v1134;
m4143 = m2492;
m4159 = m2497;
m4151 = m2156;
m4158 = m2422;
m4152 = v1133;
m4153 = 0x400000001;
m4130 = m2487;
m4131 = m2488;
m4138 = m2489;
m4139 = m2490;
m4157 = m2421;
} else {
u64 v1164 = At<u64>((void*)m2422, 0xD18);
u32 m4113;
u64 m4124;
u64 m4111;
u64 m4127;
u64 m4119;
u64 m4126;
u64 m4120;
u64 m4121;
f32 m4098;
f32 m4099;
f32 m4106;
f32 m4107;
u64 m4125;
if (v1164 == 0) {
m4113 = m2469;
m4124 = v1134;
m4111 = m2467;
m4127 = m2471;
m4119 = m2156;
m4126 = m2422;
m4120 = v1133;
m4121 = 0x400000001;
m4098 = m2462;
m4099 = m2463;
m4106 = m2464;
m4107 = m2465;
m4125 = m2421;
} else {
u64 v1165 = At<u64>((void*)m2422, 0xD28);
u32 m4081;
u64 m4092;
u64 m4079;
u64 m4095;
u64 m4087;
u64 m4094;
u64 m4088;
u64 m4089;
f32 m4066;
f32 m4067;
f32 m4074;
f32 m4075;
u64 m4093;
if (v1165 == 0) {
m4081 = m2469;
m4092 = v1134;
m4079 = m2467;
m4095 = m2471;
m4087 = m2156;
m4094 = m2422;
m4088 = v1133;
m4089 = 0x400000001;
m4066 = m2462;
m4067 = m2463;
m4074 = m2464;
m4075 = m2465;
m4093 = m2421;
} else {
u32 v1166 = (u32)At<u8>((void*)v1164, 0x13C);
u32 m2500;
u32 m4049;
u64 m4060;
u64 m4047;
u64 m4063;
u64 m4055;
u64 m4062;
u64 m4056;
u64 m4057;
f32 m4034;
f32 m4035;
f32 m4042;
f32 m4043;
u64 m4061;
if (v1166 == 0x2u) {
At<u32>(frame, 0x108) = m2469;
m2500 = 0x1;
goto tail61;
}
{
if (!(v1166 != 0x1u)) {
At<u32>(frame, 0x108) = m2469;
m2500 = 0x0;
goto tail61;
}
m4049 = m2469;
m4060 = v1134;
m4047 = m2467;
m4063 = m2471;
m4055 = m2156;
m4062 = m2422;
m4056 = v1133;
m4057 = 0x400000001;
m4034 = m2462;
m4035 = m2463;
m4042 = m2464;
m4043 = m2465;
m4061 = m2421;
goto tail62;
}
tail61:;
{
u64 v1167 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1168 = At<u64>(frame, 0x3DB0);
u64 t542 = (u64)(v1168 + (v1167 << 4));
u64 v1169 = At<u64>((void*)t542, -0x10);
u64 v1170 = At<u64>((void*)v1169, 0x0);
u64 v1171 = At<u64>((void*)v1170, 0x20);
new ((frame + 0x42F0)) Result(((Result (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))v1171)(v1169, 0x0, JUNK_X(2), JUNK_X(3), m2471, m2462, m2463, m2464, m2465));
u64 v1172 = At<u64>(frame, 0xF0);
At<u8>(frame, 0x3E00) = 0x4;
Floats4f r295 = Fn_InitDA2870(m2156, (frame + 0x2630), (frame + 0x42F0), v1172, (frame + 0x3E00), (frame + 0x1D58));
u64 v1173 = At<u64>(frame, 0x42F8);
u64 v1174 = At<u64>(frame, 0xA8);
u32 m2502;
u32 t544 = __atomic_sub_fetch((u32*)((u8*)v1173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2502 = t544;
f32 m2504;
f32 m2505;
f32 m2506;
if ((s32)m2502 <= (s32)0x0u) {
u64 v1175 = At<u64>(frame, 0x42F8);
u64 v1176 = At<u64>((void*)v1175, 0x0);
u64 v1177 = At<u64>((void*)v1176, 0x8);
Floats4f r296 = ((Floats4f (*)(u64))v1177)(v1175);
m2504 = r296.f1;
m2505 = r296.f2;
m2506 = r296.f3;
} else {
m2504 = r295.f1;
m2505 = r295.f2;
m2506 = r295.f3;
}
u64 v1178 = At<u64>((void*)m2422, 0xD18);
f32 m2588;
f32 m2589;
f32 m2590;
f32 m2591;
if (v1178 == 0) {
goto tail63;
}
{
f32 v1179 = At<f32>((void*)v1178, 0x18C);
if (!(v1179 > 0.0f)) {
goto tail63;
}
m2588 = v1179;
m2589 = m2504;
m2590 = m2505;
m2591 = m2506;
goto tail64;
}
tail63:;
{
u64 v1180 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1181 = At<u64>(frame, 0x3DB0);
u64 t547 = (u64)(v1181 + (v1180 << 4));
u64 v1182 = At<u64>((void*)t547, -0x10);
u32 v1183 = At<u32>((void*)v1182, 0x14);
u32 v1184 = At<u32>((void*)v1182, 0x18);
u32 v1185 = At<u32>((void*)v1182, 0xC);
u32 v1186 = At<u32>((void*)v1182, 0x10);
u32 t548 = (u32)(v1183 - v1185);
u64 v1187 = At<u64>((void*)v1182, 0x0);
u32 t549 = (u32)(v1184 - v1186);
u64 v1188 = At<u64>((void*)v1187, 0x28);
new ((frame + 0x48D0)) Result(((Result (*)(u64, f32))v1188)(v1182, JUNK_S(0)));
u64 v1189 = At<u64>((void*)m2422, 0x320);
if (!(v1189 != 0)) {
u64 v1190 = At<u64>(frame, 0x48D0);
u32 v1191 = At<u32>((void*)v1190, 0xC);
At<u64>(frame, 0x42F8) = 0x100000001;
At<u64>(frame, 0x42F0) = 0x38400000640;
Fn_7100134DDC(v1174, (frame + 0x42F0), (u64)v1191, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
}
u64 v1192 = At<u64>((void*)m2156, 0x978);
u64 t550 = (u64)((u64)t548 | ((u64)t549 << 32));
u64 v1193 = At<u64>(G_710182E6B0, 0);
Floats4f r299 = ((Floats4f (*)(void*, u64))v1193)((u8*)v1192 + 0x28, 0x12);
At<u64>(frame, 0x3DB8) = 0x0;
At<void*>(frame, 0x3DC0) = G_7101825338;
__atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(frame, 0x42F0) = t550;
At<u64>(frame, 0x42F8) = 0x100000001;
Fn_7100134850(v1174, (frame + 0x42F0), (frame + 0x3DB8), 0x0, 0x0, r299.f0, r299.f1, r299.f2, r299.f3);
u64 v1194 = At<u64>(frame, 0x48D0);
u64 v1195 = At<u64>((void*)m2156, 0x978);
At<u64>(frame, 0x42F0) = 0x0;
u64 v1196 = At<u64>(frame, 0x3DB8);
At<u64>(frame, 0x3E00) = 0x0;
At<u32>(frame, 0x3E08) = 0x0;
u32 v1197 = At<u32>((void*)v1194, 0x14);
u32 v1198 = At<u32>((void*)v1194, 0x18);
u32 v1199 = At<u32>((void*)v1196, 0x14);
u32 v1200 = At<u32>((void*)v1196, 0x18);
u64 v1201 = At<u64>((void*)v1194, 0x38);
At<u32>(frame, 0x3E14) = 0x1;
u64 v1202 = At<u64>((void*)v1196, 0x38);
u32 t555 = (u32)((v1197 > 0x1u) ? v1197 : 0x0u + 1);
At<u32>(frame, 0x42F8) = 0x0;
At<u32>(frame, 0x42FC) = t555;
u32 t556 = (u32)((v1198 > 0x1u) ? v1198 : 0x0u + 1);
u32 t557 = (u32)((v1199 > 0x1u) ? v1199 : 0x0u + 1);
At<u32>(frame, 0x4300) = t556;
At<u32>(frame, 0x4304) = 0x1;
u32 t558 = (u32)((v1200 > 0x1u) ? v1200 : 0x0u + 1);
At<u32>(frame, 0x3E0C) = t557;
At<u32>(frame, 0x3E10) = t558;
u64 v1203 = At<u64>(G_710182E9C0, 0);
Floats4f r301 = ((Floats4f (*)(void*, u64, void*, void*, u64, void*, void*, u64))v1203)((u8*)v1195 + 0x28, v1201, (u8*)v1194 + 0x48, (frame + 0x42F0), v1202, (u8*)v1196 + 0x48, (frame + 0x3E00), 0x0);
u64 v1204 = At<u64>(frame, 0x2970);
u64 v1205 = At<u64>(frame, 0x48D0);
f32 m2535;
f32 m2536;
f32 m2537;
f32 m2538;
if (v1204 == v1205) {
m2535 = r301.f0;
m2536 = r301.f1;
m2537 = r301.f2;
m2538 = r301.f3;
} else {
u64 v1206 = At<u64>(frame, 0x2978);
u32 m2523;
u32 t560 = __atomic_sub_fetch((u32*)((u8*)v1206 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2523 = t560;
f32 m2524;
f32 m2525;
f32 m2526;
f32 m2527;
if ((s32)m2523 <= (s32)0x0u) {
u64 v1207 = At<u64>(frame, 0x2978);
u64 v1208 = At<u64>((void*)v1207, 0x0);
u64 v1209 = At<u64>((void*)v1208, 0x8);
Floats4f r302 = ((Floats4f (*)(u64))v1209)(v1207);
m2524 = r302.f0;
m2525 = r302.f1;
m2526 = r302.f2;
m2527 = r302.f3;
} else {
m2524 = r301.f0;
m2525 = r301.f1;
m2526 = r301.f2;
m2527 = r301.f3;
}
u64 v1210 = At<u64>(frame, 0x48D0);
At<u64>(frame, 0x2970) = v1210;
u64 v1211 = At<u64>(frame, 0x48D8);
At<u64>(frame, 0x2978) = v1211;
__atomic_add_fetch((u32*)((u8*)v1211 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2535 = m2524;
m2536 = m2525;
m2537 = m2526;
m2538 = m2527;
}
u64 v1212 = At<u64>(frame, 0x2990);
u64 v1213 = At<u64>(frame, 0x3DB8);
f32 m2557;
f32 m2558;
f32 m2559;
f32 m2560;
if (v1212 == v1213) {
m2557 = m2535;
m2558 = m2536;
m2559 = m2537;
m2560 = m2538;
} else {
u64 v1214 = At<u64>(frame, 0x2998);
u32 m2545;
u32 t568 = __atomic_sub_fetch((u32*)((u8*)v1214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2545 = t568;
f32 m2546;
f32 m2547;
f32 m2548;
f32 m2549;
if ((s32)m2545 <= (s32)0x0u) {
u64 v1215 = At<u64>(frame, 0x2998);
u64 v1216 = At<u64>((void*)v1215, 0x0);
u64 v1217 = At<u64>((void*)v1216, 0x8);
Floats4f r303 = ((Floats4f (*)(u64))v1217)(v1215);
m2546 = r303.f0;
m2547 = r303.f1;
m2548 = r303.f2;
m2549 = r303.f3;
} else {
m2546 = m2535;
m2547 = m2536;
m2548 = m2537;
m2549 = m2538;
}
u64 v1218 = At<u64>(frame, 0x3DB8);
At<u64>(frame, 0x2990) = v1218;
u64 v1219 = At<u64>(frame, 0x3DC0);
At<u64>(frame, 0x2998) = v1219;
__atomic_add_fetch((u32*)((u8*)v1219 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2557 = m2546;
m2558 = m2547;
m2559 = m2548;
m2560 = m2549;
}
u64 v1220 = At<u64>(frame, 0x3DC0);
u32 m2567;
u32 t576 = __atomic_sub_fetch((u32*)((u8*)v1220 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2567 = t576;
f32 m2568;
f32 m2569;
f32 m2570;
f32 m2571;
if ((s32)m2567 <= (s32)0x0u) {
u64 v1221 = At<u64>(frame, 0x3DC0);
u64 v1222 = At<u64>((void*)v1221, 0x0);
u64 v1223 = At<u64>((void*)v1222, 0x8);
Floats4f r304 = ((Floats4f (*)(u64))v1223)(v1221);
m2568 = r304.f0;
m2569 = r304.f1;
m2570 = r304.f2;
m2571 = r304.f3;
} else {
m2568 = m2557;
m2569 = m2558;
m2570 = m2559;
m2571 = m2560;
}
u64 v1224 = At<u64>(frame, 0x48D8);
u32 m2578;
u32 t580 = __atomic_sub_fetch((u32*)((u8*)v1224 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2578 = t580;
f32 m2579;
f32 m2580;
f32 m2581;
f32 m2582;
if ((s32)m2578 <= (s32)0x0u) {
u64 v1225 = At<u64>(frame, 0x48D8);
u64 v1226 = At<u64>((void*)v1225, 0x0);
u64 v1227 = At<u64>((void*)v1226, 0x8);
Floats4f r305 = ((Floats4f (*)(u64))v1227)(v1225);
m2579 = r305.f0;
m2580 = r305.f1;
m2581 = r305.f2;
m2582 = r305.f3;
} else {
m2579 = m2568;
m2580 = m2569;
m2581 = m2570;
m2582 = m2571;
}
m2588 = m2579;
m2589 = m2580;
m2590 = m2581;
m2591 = m2582;
}
tail64:;
u64 v1228 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1229 = At<u64>(frame, 0x3DB0);
u64 t583 = (u64)(v1229 + (v1228 << 4));
u64 v1230 = At<u64>((void*)t583, -0x10);
Fn_710013003C(m2156, v1230, 0x0, 0x0, 0x0, m2588, m2589, m2590, m2591);
u64 v1231 = At<u64>((void*)m2422, 0xD28);
u64 m2678;
u64 m2681;
u64 m2677;
if (v1231 == 0) {
m2678 = v1133;
m2681 = m2422;
m2677 = m2156;
} else {
u64 v1232 = At<u64>((void*)m2422, 0xD18);
f32 m2598;
f32 m2600;
f32 m2599;
if (v1232 == 0) {
m2598 = 1.0f;
m2600 = 1.0f;
m2599 = 0.0f;
} else {
f32 v1233 = At<f32>((void*)v1232, 0x17C);
f32 v1234 = At<f32>((void*)v1232, 0x184);
f32 v1235 = At<f32>((void*)v1232, 0x188);
m2598 = v1233;
m2600 = v1234;
m2599 = v1235;
}
u64 v1236 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1237 = At<u64>(frame, 0x3DB0);
u64 t584 = (u64)(v1237 + (v1236 << 4));
u64 v1238 = At<u64>((void*)t584, -0x10);
u64 v1239 = At<u64>((void*)v1238, 0x0);
u64 v1240 = At<u64>((void*)v1239, 0x20);
new ((frame + 0x3E00)) Result(((Result (*)(u64, u64))v1240)(v1238, 0x0));
new ((frame + 0x42F0)) Result(Fn_7100A225C4((frame + 0x3E00), 0x1));
Floats4f r309 = Fn_InitAEE2C0((frame + 0x3D10), (u64)(u64)(frame + 0x42F0));
u64 v1241 = At<u64>(frame, 0x42F8);
u32 m2602;
u32 t586 = __atomic_sub_fetch((u32*)((u8*)v1241 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2602 = t586;
f32 m2603;
f32 m2604;
f32 m2605;
f32 m2606;
if ((s32)m2602 <= (s32)0x0u) {
u64 v1242 = At<u64>(frame, 0x42F8);
u64 v1243 = At<u64>((void*)v1242, 0x0);
u64 v1244 = At<u64>((void*)v1243, 0x8);
Floats4f r310 = ((Floats4f (*)(u64))v1244)(v1242);
m2603 = r310.f0;
m2604 = r310.f1;
m2605 = r310.f2;
m2606 = r310.f3;
} else {
m2603 = r309.f0;
m2604 = r309.f1;
m2605 = r309.f2;
m2606 = r309.f3;
}
u64 v1245 = At<u64>(frame, 0x3E08);
u32 m2613;
u32 t590 = __atomic_sub_fetch((u32*)((u8*)v1245 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2613 = t590;
f32 m2614;
f32 m2615;
f32 m2616;
f32 m2617;
if ((s32)m2613 <= (s32)0x0u) {
u64 v1246 = At<u64>(frame, 0x3E08);
u64 v1247 = At<u64>((void*)v1246, 0x0);
u64 v1248 = At<u64>((void*)v1247, 0x8);
Floats4f r311 = ((Floats4f (*)(u64))v1248)(v1246);
m2614 = r311.f0;
m2615 = r311.f1;
m2616 = r311.f2;
m2617 = r311.f3;
} else {
m2614 = m2603;
m2615 = m2604;
m2616 = m2605;
m2617 = m2606;
}
u64 v1249 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1250 = At<u64>(frame, 0x3DB0);
u64 t593 = (u64)(v1250 + (v1249 << 4));
u64 v1251 = At<u64>((void*)t593, -0x10);
Fn_710013003C(m2156, v1251, 0x0, 0x0, 0x0, m2614, m2615, m2616, m2617);
u64 v1252 = At<u64>((void*)m2422, 0xD28);
Floats4f r313 = Fn_GetD32390(m2156, (frame + 0x2630), v1252, v1174, (u64)m2500, m2598, m2600, m2599, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v1253 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1254 = At<u64>(frame, 0x3DB0);
u64 t594 = (u64)(v1254 + (v1253 << 4));
u64 v1255 = At<u64>((void*)t594, -0x8);
__atomic_add_fetch((u32*)((u8*)v1255 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v1256 = At<u32>(frame, 0x3D10);
u32 t599 = (u32)(v1256 - 0x1u);
At<u32>(frame, 0x3D10) = t599;
u32 v1257 = (u32)At<u8>(frame, 0x3D14);
void* m2643;
u64 m2639;
u64 m2653;
u64 m2640;
u64 m2654;
f32 m2645;
f32 m2646;
f32 m2647;
f32 m2648;
u64 m2641;
u64 m2655;
u64 m2642;
u64 m2656;
u64 m2631;
u64 m2632;
u64 m2633;
u64 m2634;
if (v1257 != 0) {
u64 v1258 = At<u64>(frame, 0x3DA8);  // cold
u64 v1259 = (u64)(s32)At<u32>(frame, 0x3DA0);  // cold
u64 t600 = (u64)(v1258 + (v1259 << 4));  // cold
u64 v1260 = At<u64>((void*)t600, -0x8);  // cold
u32 m2625;  // cold
u32 t602 = __atomic_sub_fetch((u32*)((u8*)v1260 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m2625 = t602;  // cold
u64 v1261 = At<u64>(frame, 0x40);  // cold
u64 v1262 = At<u64>(frame, 0x110);  // cold
u64 v1263 = At<u64>(frame, 0x118);  // cold
u64 v1264 = At<u64>(frame, 0xC8);  // cold
if (!((s32)m2625 >= (s32)0x1u)) {  // cold
m2643 = (u8*)t600 - 0x8;  // cold
m2639 = v1261;  // cold
m2640 = v1264;  // cold
m2641 = v1263;  // cold
m2642 = v1262;  // cold
goto tail65;  // cold
}
m2631 = v1261;  // cold
m2632 = v1264;  // cold
m2633 = v1263;  // cold
m2634 = v1262;  // cold
} else {
u64 v1265 = (u64)(s32)At<u32>(frame, 0x3D18);
u64 v1266 = At<u64>(frame, 0xE0);
u64 t605 = (u64)(v1266 + (v1265 << 4));
u64 v1267 = At<u64>((void*)t605, -0x8);
u32 m2627;
u32 t607 = __atomic_sub_fetch((u32*)((u8*)v1267 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2627 = t607;
if ((s32)m2627 <= (s32)0x0u) {
m2643 = (u8*)t605 - 0x8;  // cold
m2639 = v1134;  // cold
m2640 = m2156;  // cold
m2641 = v1133;  // cold
m2642 = m2422;  // cold
goto tail65;  // cold
}
m2631 = v1134;
m2632 = m2156;
m2633 = v1133;
m2634 = m2422;
}
m2653 = m2631;
m2654 = m2632;
m2645 = r313.f0;
m2646 = r313.f1;
m2647 = r313.f2;
m2648 = r313.f3;
m2655 = m2633;
m2656 = m2634;
goto tail66;
tail65:;
{
u64 v1268 = At<u64>((void*)m2643, 0x0);
u64 v1269 = At<u64>((void*)v1268, 0x0);
u64 v1270 = At<u64>((void*)v1269, 0x8);
Floats4f r314 = ((Floats4f (*)(u64))v1270)(v1268);
m2653 = m2639;
m2654 = m2640;
m2645 = r314.f0;
m2646 = r314.f1;
m2647 = r314.f2;
m2648 = r314.f3;
m2655 = m2641;
m2656 = m2642;
}
tail66:;
u32 v1271 = At<u32>((void*)m2653, 0x0);
u32 t610 = (u32)(v1271 - 0x1u);
At<u32>((void*)m2653, 0x0) = t610;
u32 m2659;
u32 t612 = __atomic_sub_fetch((u32*)((u8*)v1255 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2659 = t612;
f32 m2661;
f32 m2662;
f32 m2663;
f32 m2664;
if ((s32)m2659 <= (s32)0x0u) {
u64 v1272 = At<u64>((void*)v1255, 0x0);
u64 v1273 = At<u64>((void*)v1272, 0x8);
Floats4f r315 = ((Floats4f (*)(u64))v1273)(v1255);
m2661 = r315.f0;
m2662 = r315.f1;
m2663 = r315.f2;
m2664 = r315.f3;
} else {
m2661 = m2645;
m2662 = m2646;
m2663 = m2647;
m2664 = m2648;
}
u64 v1274 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1275 = At<u64>(frame, 0x3DB0);
u64 t615 = (u64)(v1275 + (v1274 << 4));
u64 v1276 = At<u64>((void*)t615, -0x10);
Fn_710013003C(m2654, v1276, 0x0, 0x0, 0x0, m2661, m2662, m2663, m2664);
m2678 = m2655;
m2681 = m2656;
m2677 = m2654;
}
u64 v1277 = (u64)(s32)At<u32>((void*)m2678, 0xD8);
u64 m2690;
u64 m2691;
if ((u32)v1277 == 0) {
u64 v1278 = At<u64>(G_7101823D98, 0);
m2690 = v1278;
m2691 = 0x0;
} else {
u64 v1279 = At<u64>((void*)m2678, 0xE0);
u64 t616 = (u64)(v1277 << 4);
u64 v1280 = At<u64>(G_7101823D98, 0);
u64 m2686;
u64 l89 = (u64)((u64)v1279 + 0x8);
u64 l90 = t616;
for (;;) {
u32 v1281 = (u32)At<u16>((void*)l89, -0x8);
if (v1281 == 0x12u) {
u64 v1282 = At<u64>((void*)l89, 0x0);
u64 v1283 = At<u64>((void*)v1282, 0x0);
if (v1283 == 0) {
m2686 = v1283;
break;
} else {
u64 m2683;
u64 l91 = v1283;
for (;;) {
u32 v1284 = (u32)At<u8>((void*)l91, 0x2C);
if (v1284 != 0) {
m2683 = l91;
break;
} else {
u64 v1285 = At<u64>((void*)l91, 0x10);
if (v1285 != 0) {
l91 = v1285;
continue;
} else {
m2683 = v1285;
break;
}
}
}
m2686 = m2683;
break;
}
} else {
u64 t617 = (u64)(l90 - 0x10ull);
if (l90 != 0x10ull) {
u64 nl89 = (u64)((u64)l89 + 0x10);
u64 nl90 = t617;
l89 = nl89;
l90 = nl90;
continue;
} else {
m2686 = 0x0;
break;
}
}
}
m2690 = v1280;
m2691 = m2686;
}
u32 v1286 = At<u32>((void*)m2690, 0xC);
At<u32>(frame, 0x3E00) = 0x0;
if (!(v1286 == 0)) {
if ((s32)v1286 <= (s32)0x0u) {
At<u32>(frame, 0x3E00) = v1286;
} else {
u64 t618 = (u64)(s32)v1286;
u64 t619 = (u64)(t618 + (t618 << 2));
u64 t620 = (u64)(t619 << 2);
Fn_memset((u64)(u64)(frame + 0x3E04), 0x0, t620, 0x0, 0x0);
At<u32>(frame, 0x3E00) = v1286;
u64 l92 = (u64)v1286;
u64 l93 = (u64)((u64)m2690 + 0x550);
u64 l94 = (u64)((u64)m2690 + 0x20);
for (;;) {
u32 v1287 = At<u32>((void*)l94, 0x0);
if (v1287 != 0) {
u32 v1288 = (u32)At<u8>((void*)l93, 0x0);
u64 t621 = (u64)((u64)(u64)((frame + 0x3E04)) + (u64)(u64)(u32)v1288 * (u64)(u64)(u32)0x14u);
u64 v1289 = At<u64>((void*)l94, -0x10);
u64 v1290 = At<u64>((void*)l94, -0x8);
At<u64>((void*)t621, 0x0) = v1289;
At<u64>((void*)t621, 0x8) = v1290;
u32 v1291 = At<u32>((void*)l94, 0x0);
At<u32>((void*)t621, 0x10) = v1291;
}
u64 t622 = (u64)(l92 - 0x1ull);
if (l92 != 0x1ull) {
u64 nl92 = t622;
u64 nl93 = (u64)((u64)l93 + 0x1);
u64 nl94 = (u64)((u64)l94 + 0x14);
l92 = nl92;
l93 = nl93;
l94 = nl94;
continue;
} else {
break;
}
}
}
}
u32 v1292 = (u32)At<u8>((void*)m2690, 0x590);
u64 v1293 = At<u64>(frame, 0x118);
u64 v1294 = At<u64>(frame, 0xA0);
u64 m2773;
u64 m2770;
u64 m2771;
u64 m2772;
if (v1292 == 0) {
m2773 = m2681;
m2770 = m2677;
m2771 = v1293;
m2772 = v1294;
} else {
u64 v1295 = (u64)(s32)At<u32>((void*)m2690, 0x508);
At<u8>((void*)m2690, 0x0) = 0x0;
At<u32>((void*)m2690, 0x4) = 0x0;
u64 m2751;
u64 m2755;
u64 m2752;
u64 m2753;
u64 m2754;
if ((u32)v1295 != 0x3Fu) {
if (!((u32)v1295 > 0x3Fu)) {
u64 t623 = (u64)(0x3Full - v1295);
u64 t624 = (u64)((u64)(u64)G_71018F7E98 + v1295);
u64 t625 = (u64)(t624 + 0x50Cull);
Fn_memset(t625, 0x0, t623, 0x0, 0x0);
}
u64 v1296 = At<u64>(G_7101823D98, 0);
u64 v1297 = At<u64>(frame, 0x110);
u64 v1298 = At<u64>(frame, 0x118);
u64 v1299 = At<u64>(frame, 0xA0);
At<u32>((void*)v1296, 0x508) = 0x3F;
u64 v1300 = At<u64>(frame, 0xC8);
m2751 = v1296;
m2755 = v1297;
m2752 = v1300;
m2753 = v1298;
m2754 = v1299;
} else {
m2751 = m2690;
m2755 = m2681;
m2752 = m2677;
m2753 = v1293;
m2754 = v1294;
}
u32 v1301 = At<u32>((void*)m2751, 0x54C);
if (v1301 != 0x3Fu) {
At<u32>((void*)m2751, 0x54C) = 0x3F;
}
At<u64>((void*)m2751, 0x550) = 0x0;
At<u64>((void*)m2751, 0x558) = 0x0;
At<u64>((void*)m2751, 0x543) = 0x0;
At<u64>((void*)m2751, 0x50C) = 0x0;
At<u64>((void*)m2751, 0x560) = 0x0;
At<u64>((void*)m2751, 0x568) = 0x0;
At<u64>((void*)m2751, 0x570) = 0x0;
At<u64>((void*)m2751, 0x578) = 0x0;
At<u64>((void*)m2751, 0x580) = 0x0;
At<u64>((void*)m2751, 0x534) = 0x0;
At<u64>((void*)m2751, 0x53C) = 0x0;
At<u64>((void*)m2751, 0x524) = 0x0;
At<u64>((void*)m2751, 0x52C) = 0x0;
At<u64>((void*)m2751, 0x514) = 0x0;
At<u64>((void*)m2751, 0x51C) = 0x0;
At<u64>((void*)m2751, 0x587) = 0x0;
m2773 = m2755;
m2770 = m2752;
m2771 = m2753;
m2772 = m2754;
}
u64 v1302 = At<u64>((void*)m2773, 0xD18);
u32 m2844;
u64 m2882;
u32 m2881;
u64 m2841;
u32 m2840;
if (v1302 == 0) {
u32 m2776;
u64 m2800;
if (!(m2691 != 0)) {
m2844 = 0xFFFFFFFF;
goto tail67;
}
{
u32 v1303 = At<u32>((void*)m2691, 0xBD8);
if (v1302 != 0) {
m2776 = v1303;
goto tail68;
}
m2800 = (u64)v1303;
goto tail69;
}
tail68:;
{
u32 v1304 = (u32)At<u8>((void*)v1302, 0x180);
u64 m2787;
if (v1304 == 0) {
m2787 = (u64)m2776;
} else {
u64 v1305 = At<u64>(G_7101823DA0, 0);
Fn_InitF74560(v1305, m2770, (frame + 0x3E00), 0xFFFFFFFF, (u64)m2776);
m2787 = JUNK_X(4);
}
m2800 = m2787;
}
tail69:;
m2841 = m2800;
m2840 = 0xFFFFFFFF;
} else {
u32 v1306 = At<u32>((void*)v1302, 0x1B8);
u32 m2803;
u64 m2827;
if (m2691 == 0) {
m2844 = v1306;
goto tail67;
}
{
u32 v1307 = At<u32>((void*)m2691, 0xBD8);
if (v1302 != 0) {
m2803 = v1307;
goto tail70;
}
m2827 = (u64)v1307;
goto tail71;
}
tail70:;
{
u32 v1308 = (u32)At<u8>((void*)v1302, 0x180);
u64 m2814;
if (v1308 == 0) {
m2814 = (u64)m2803;
} else {
u64 v1309 = At<u64>(G_7101823DA0, 0);
Fn_InitF74560(v1309, m2770, (frame + 0x3E00), (u64)v1306, (u64)m2803);
m2814 = JUNK_X(4);
}
m2827 = m2814;
}
tail71:;
m2841 = m2827;
m2840 = v1306;
}
m2882 = m2841;
m2881 = m2840;
goto tail72;
tail67:;
{
u64 m2868;
if (v1302 == 0) {
m2868 = 0x0;
} else {
u32 v1310 = (u32)At<u8>((void*)v1302, 0x180);
u64 m2855;
if (v1310 == 0) {
m2855 = 0x0;
} else {
u64 v1311 = At<u64>(G_7101823DA0, 0);
Fn_InitF74560(v1311, m2770, (frame + 0x3E00), (u64)m2844, 0x0);
m2855 = JUNK_X(4);
}
m2868 = m2855;
}
m2882 = m2868;
m2881 = m2844;
}
tail72:;
u64 v1312 = At<u64>((void*)m2770, 0x978);
u64 v1313 = At<u64>(G_710182E6B0, 0);
Floats4f r322 = ((Floats4f (*)(void*, u64, u64, u64, u64))v1313)((u8*)v1312 + 0x28, 0x12, JUNK_X(2), JUNK_X(3), m2882);
u64 xj322_1 = JUNK_X(1);
u64 m3612;
f32 m3590;
f32 m3591;
f32 m3598;
f32 m3599;
u64 m3611;
u64 m3618;
u64 m3613;
u64 m3615;
u64 m3603;
if (m2691 == 0) {
m3612 = m2771;
m3590 = r322.f0;
m3591 = r322.f1;
m3598 = r322.f2;
m3599 = r322.f3;
m3611 = m2770;
m3618 = m2773;
m3613 = 0x400000001;
m3615 = m2772;
m3603 = xj322_1;
} else {
u64 v1314 = At<u64>((void*)m2770, 0x828);
u64 v1315 = At<u64>((void*)v1314, 0x0);
u64 v1316 = At<u64>((void*)v1315, 0x28);
new ((frame + 0x3DB8)) Result(((Result (*)(u64))v1316)(v1314));
u64 v1317 = At<u64>(frame, 0x3DB8);
u32 v1318 = At<u32>((void*)v1317, 0x20);
u32 v1319 = At<u32>((void*)v1317, 0x8);
u32 v1320 = At<u32>((void*)v1317, 0xC);
At<u64>(frame, 0x42F0) = v1317;
At<u8>(frame, 0x4308) = 0x0;
At<u32>(frame, 0x430C) = 0x1;
At<u32>(frame, 0x4300) = 0x0;
At<u32>(frame, 0x4304) = v1318;
u32 v1321 = (u32)At<u8>((void*)v1317, 0x25);
At<u32>(frame, 0x42F8) = v1319;
At<u32>(frame, 0x42FC) = v1320;
At<u8>(frame, 0x4309) = (u8)v1321;
u64 v1322 = At<u64>(G_710182E4F0, 0);
new ((frame + 0x48D0)) Result(Fn_71001EA654(v1317, v1322, (u64)v1319, (u64)v1320, (frame + 0x4300), (frame + 0x4308), 0x1));
u64 v1323 = At<u64>(frame, 0x48D0);
At<u64>(frame, 0x48D0) = 0x0;
u64 v1324 = At<u64>(frame, 0x48D8);
u64 v1325 = At<u64>(G_7101822E08, 0);
At<u64>(frame, 0x48D8) = v1325;
__atomic_add_fetch((u32*)((u8*)v1325 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1326 = At<u64>(frame, 0x48D8);
u32 m2888;
u32 t631 = __atomic_sub_fetch((u32*)((u8*)v1326 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2888 = t631;
f32 m2892;
f32 m2889;
f32 m2890;
f32 m2891;
u64 m2894;
if ((s32)m2888 <= (s32)0x0u) {
u64 v1327 = At<u64>(frame, 0x48D8);
u64 v1328 = At<u64>((void*)v1327, 0x0);
u64 v1329 = At<u64>((void*)v1328, 0x8);
Floats4f r325 = ((Floats4f (*)(u64))v1329)(v1327);
u64 xj325_1 = JUNK_X(1);
m2892 = r325.f3;
m2889 = r325.f0;
m2890 = r325.f1;
m2891 = r325.f2;
m2894 = xj325_1;
} else {
m2892 = JUNK_S(3);
m2889 = JUNK_S(0);
m2890 = JUNK_S(1);
m2891 = JUNK_S(2);
m2894 = JUNK_X(1);
}
u64 v1330 = At<u64>(frame, 0x3DC0);
u32 m2900;
u32 t635 = __atomic_sub_fetch((u32*)((u8*)v1330 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2900 = t635;
f32 m2904;
f32 m2901;
f32 m2902;
f32 m2903;
u64 m2906;
if ((s32)m2900 <= (s32)0x0u) {
u64 v1331 = At<u64>(frame, 0x3DC0);
u64 v1332 = At<u64>((void*)v1331, 0x0);
u64 v1333 = At<u64>((void*)v1332, 0x8);
Floats4f r326 = ((Floats4f (*)(u64))v1333)(v1331);
u64 xj326_1 = JUNK_X(1);
m2904 = r326.f3;
m2901 = r326.f0;
m2902 = r326.f1;
m2903 = r326.f2;
m2906 = xj326_1;
} else {
m2904 = m2892;
m2901 = m2889;
m2902 = m2890;
m2903 = m2891;
m2906 = m2894;
}
u32 v1334 = At<u32>((void*)v1323, 0x14);
u32 t638 = (u32)(v1334 - 0x641u);
u64 m3563;
u64 m3565;
f32 m3543;
f32 m3544;
f32 m3551;
f32 m3552;
u64 m3564;
u64 m3566;
u64 m3568;
u64 m3556;
if (!((u32)(t638 + 0x5C9u) < t638)) {
m3563 = v1324;
m3565 = m2771;
m3543 = m2901;
m3544 = m2902;
m3551 = m2903;
m3552 = m2904;
m3564 = m2770;
m3566 = 0x400000001;
m3568 = m2772;
m3556 = m2906;
} else {
u32 v1335 = At<u32>((void*)v1323, 0x18);
u64 m3532;
u64 m3534;
f32 m3512;
f32 m3513;
f32 m3520;
f32 m3521;
u64 m3533;
u64 m3535;
u64 m3537;
u64 m3525;
if (v1335 > 0x384u) {
m3532 = v1324;
m3534 = m2771;
m3512 = m2901;
m3513 = m2902;
m3520 = m2903;
m3521 = m2904;
m3533 = m2770;
m3535 = 0x400000001;
m3537 = m2772;
m3525 = m2906;
} else {
u32 t639 = (u32)(v1335 - 0x64u);
u64 m3501;
u64 m3503;
f32 m3481;
f32 m3482;
f32 m3489;
f32 m3490;
u64 m3502;
u64 m3504;
u64 m3506;
u64 m3494;
if (v1335 < 0x64u) {
m3501 = v1324;
m3503 = m2771;
m3481 = m2901;
m3482 = m2902;
m3489 = m2903;
m3490 = m2904;
m3502 = m2770;
m3504 = 0x400000001;
m3506 = m2772;
m3494 = m2906;
} else {
f32 v1336 = At<f32>((void*)m2691, 0xB34);
u64 m3470;
u64 m3472;
f32 m3450;
f32 m3451;
f32 m3458;
f32 m3459;
u64 m3471;
u64 m3473;
u64 m3475;
u64 m3463;
if (v1336 < 0.0f) {
m3470 = v1324;
m3472 = m2771;
m3450 = v1336;
m3451 = m2902;
m3458 = m2903;
m3459 = m2904;
m3471 = m2770;
m3473 = 0x400000001;
m3475 = m2772;
m3463 = m2906;
} else {
u64 m3439;
u64 m3441;
f32 m3419;
f32 m3420;
f32 m3427;
f32 m3428;
u64 m3440;
u64 m3442;
u64 m3444;
u64 m3432;
if (v1336 > 1.0f) {
m3439 = v1324;
m3441 = m2771;
m3419 = v1336;
m3420 = m2902;
m3427 = 1.0f;
m3428 = m2904;
m3440 = m2770;
m3442 = 0x400000001;
m3444 = m2772;
m3432 = m2906;
} else {
f32 v1337 = At<f32>((void*)m2691, 0xB38);
u64 m3408;
u64 m3410;
f32 m3388;
f32 m3389;
f32 m3396;
f32 m3397;
u64 m3409;
u64 m3411;
u64 m3413;
u64 m3401;
if (v1337 < 0.0f) {
m3408 = v1324;
m3410 = m2771;
m3388 = v1336;
m3389 = v1337;
m3396 = 1.0f;
m3397 = m2904;
m3409 = m2770;
m3411 = 0x400000001;
m3413 = m2772;
m3401 = m2906;
} else {
u64 m3377;
u64 m3379;
f32 m3357;
f32 m3358;
f32 m3365;
f32 m3366;
u64 m3378;
u64 m3380;
u64 m3382;
u64 m3370;
if (v1337 > 1.0f) {
m3377 = v1324;
m3379 = m2771;
m3357 = v1336;
m3358 = v1337;
m3365 = 1.0f;
m3366 = m2904;
m3378 = m2770;
m3380 = 0x400000001;
m3382 = m2772;
m3370 = m2906;
} else {
f32 t640 = (f32)(u32)v1334;
u32 t641 = (u32)(v1334 - 0x78u);
f32 t642 = (f32)(u32)v1335;
At<u64>(frame, 0xC0) = v1324;
f32 t643 = v1336 * t640;
u32 t644 = (u32)(t643 != t643 ? 0 : t643 <= 0.0 ? (u32)0 : t643 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t643);
f32 t645 = v1337 * t642;
u32 t646 = (u32)(t645 != t645 ? 0 : t645 <= 0.0 ? (u32)0 : t645 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t645);
u32 t647 = (u32)(t644 - 0x3Cu);
u32 t648 = (u32)((t644 < 0x3Cu) ? 0x0u : t647);
u32 t649 = (u32)(t646 - 0x32u);
u32 t650 = (u32)((t646 < 0x32u) ? 0x0u : t649);
u32 t651 = (u32)((t641 < t648) ? t641 : t648);
u64 v1338 = At<u64>(frame, 0x110);
u32 t652 = (u32)((t639 < t650) ? t639 : t650);
At<u32>(frame, 0xA8) = t651;
At<u32>(frame, 0xE8) = t652;
u32 v1339 = At<u32>((void*)v1338, 0xE88);
u64 m2934;
f32 m2929;
f32 m2930;
f32 m2931;
f32 m2932;
if (!(v1339 == 0)) {
goto tail73;
}
{
u64 v1340 = At<u64>(frame, 0x110);
u32 v1341 = At<u32>((void*)v1340, 0xE18);
u32 m2911;
u64 m2917;
f32 m2912;
f32 m2913;
f32 m2914;
f32 m2915;
if (v1341 != 0) {
goto tail73;
} else {
u32 v1342 = At<u32>((void*)v1323, 0xC);
m2911 = v1342;
goto tail74;
}
tail74:;
{
Floats4f r327 = Fn_71001D76A4((u8*)v1338 + 0xE10, (u64)m2911, 0x78, 0x64, t645, v1337, 1.0f, m2904);
u64 xj327_1 = JUNK_X(1);
m2917 = xj327_1;
m2912 = r327.f0;
m2913 = r327.f1;
m2914 = r327.f2;
m2915 = r327.f3;
}
m2934 = m2917;
m2929 = m2912;
m2930 = m2913;
m2931 = m2914;
m2932 = m2915;
goto tail76;
}
tail73:;
{
u32 v1343 = At<u32>((void*)v1338, 0xE10);
u32 v1344 = At<u32>((void*)v1323, 0xC);
u64 m2924;
f32 m2919;
f32 m2920;
f32 m2921;
f32 m2922;
if (v1343 == v1344) {
m2924 = (u64)v1344;
m2919 = t645;
m2920 = v1337;
m2921 = 1.0f;
m2922 = m2904;
} else {
Floats4f r328 = Fn_71001D76A4((u8*)v1338 + 0xE10, (u64)v1344, 0x78, 0x64, t645, v1337, 1.0f, m2904);
u64 xj328_1 = JUNK_X(1);
m2924 = xj328_1;
m2919 = r328.f0;
m2920 = r328.f1;
m2921 = r328.f2;
m2922 = r328.f3;
}
m2934 = m2924;
m2929 = m2919;
m2930 = m2920;
m2931 = m2921;
m2932 = m2922;
}
tail76:;
new ((frame + 0x3DB8)) Result(Fn_71001D6A54((u8*)v1338 + 0xE10, m2934, m2929, m2930, m2931, m2932));
u64 v1345 = At<u64>(frame, 0x3DC0);
u64 v1346 = At<u64>(frame, 0x3DB8);
u64 m3308;
u64 m3316;
u64 m3346;
u64 m3318;
u64 m3348;
f32 m3327;
f32 m3328;
f32 m3334;
f32 m3335;
u64 m3317;
u64 m3347;
u64 m3319;
u64 m3349;
u64 m3321;
u64 m3351;
u64 m3339;
u64 m3290;
u64 m3292;
u64 m3291;
u64 m3293;
u64 m3295;
u64 m3283;
if (v1346 == 0) {
u64 v1347 = At<u64>(frame, 0x118);
u64 v1348 = At<u64>(frame, 0xA0);
u32 m2939;
u32 t654 = __atomic_sub_fetch((u32*)((u8*)v1345 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2939 = t654;
u64 v1349 = At<u64>(frame, 0xC0);
if (!((s32)m2939 > (s32)0x0u)) {
u64 v1350 = At<u64>(frame, 0x3DC0);
m3308 = v1350;
m3316 = v1349;
m3318 = v1347;
m3317 = m2770;
m3319 = 0x400000001;
m3321 = v1348;
goto tail77;
}
m3290 = v1349;
m3292 = v1347;
m3291 = m2770;
m3293 = 0x400000001;
m3295 = v1348;
m3283 = JUNK_X(1);
} else {
At<u64>(frame, 0x18) = v1345;
f32 t657 = t642 / 900.0f;
f32 t658 = t657 * 100.0f;
u32 t659 = (u32)(t658 != t658 ? 0 : t658 <= 0.0 ? (u32)0 : t658 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t658);
f32 t660 = t640 / 1600.0f;
u32 t661 = (u32)(0x64u - t659);
u32 t662 = (u32)(t661 >> 1);
At<u64>(frame, 0x28) = (u64)t659;
At<void*>(frame, 0x30) = (u8*)v1338 + 0xE10;
At<u32>(frame, 0x98) = t662;
f32 t663 = t660 * 120.0f;
u32 t664 = (u32)(t663 != t663 ? 0 : t663 <= 0.0 ? (u32)0 : t663 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t663);
u32 t665 = (u32)(0x78u - t664);
At<u32>(frame, 0x24) = t664;
u32 t666 = (u32)(t665 >> 1);
At<u64>(frame, 0x90) = (u64)t666;
__atomic_add_fetch((u32*)((u8*)v1345 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1351 = At<u64>((void*)v1346, 0x0);
u32 v1352 = At<u32>((void*)v1323, 0xC);
u64 v1353 = At<u64>((void*)v1351, 0x10);
((void (*)(u64, u64, u64, u64, f32, f32, f32))v1353)(v1346, (u64)v1352, 0x78, 0x64, t663, 1600.0f, 120.0f);
u32 v1354 = At<u32>(frame, 0xE8);
u32 v1355 = At<u32>(frame, 0xA8);
u64 v1356 = At<u64>((void*)m2770, 0x630);
At<u64>(frame, 0x48B8) = 0x100000064;
At<u32>(frame, 0x48AC) = v1354;
At<u32>(frame, 0x48A8) = v1355;
At<u64>(frame, 0x48B0) = 0x7800000000;
At<u64>(frame, 0x42F0) = 0x0;
At<u32>(frame, 0x42F8) = 0x0;
Fn_71001D6644(v1346, v1356, (u8*)m2770 + 0x978, v1323, 0x0, 0x0, (frame + 0x48A8), (frame + 0x42F0));
u64 v1357 = At<u64>(frame, 0x118);
u64 v1358 = At<u64>((void*)v1357, 0x108);
new ((frame + 0x48D0)) Result(Fn_InitD5B118((u8*)v1358 + 0x48));
u64 v1359 = At<u64>((void*)v1357, 0x108);
u64 v1360 = At<u64>(frame, 0x90);
u32 t671 = (u32)(v1355 + (u32)v1360);
f32 v1361 = At<f32>((void*)v1359, 0x18);
f32 v1362 = At<f32>((void*)v1359, 0x20);
u32 v1363 = At<u32>(frame, 0xE8);
At<f32>(frame, 0x80) = v1361;
f32 v1364 = At<f32>((void*)v1359, 0x1C);
f32 v1365 = At<f32>((void*)v1359, 0x44);
f32 t672 = (f32)(u32)t671;
u32 v1366 = At<u32>(frame, 0x98);
u32 t673 = (u32)(v1363 + v1366);
f32 v1367 = At<f32>((void*)v1359, 0x64);
f32 v1368 = At<f32>((void*)v1359, 0x68);
At<f32>(frame, 0x78) = v1364;
f32 v1369 = At<f32>((void*)v1359, 0x24);
u64 v1370 = At<u64>(frame, 0x30);
f32 t674 = (f32)(u32)t673;
u64 v1371 = At<u64>(frame, 0x110);
At<f32>(frame, 0x6C) = v1369;
At<f32>(frame, 0x70) = v1362;
f32 v1372 = At<f32>((void*)v1359, 0x28);
f32 v1373 = At<f32>((void*)v1359, 0x38);
At<f32>(frame, 0x60) = v1372;
f32 v1374 = At<f32>((void*)v1359, 0x2C);
At<f32>(frame, 0x58) = v1374;
f32 v1375 = At<f32>((void*)v1359, 0x30);
At<f32>(frame, 0x50) = v1375;
f32 v1376 = At<f32>((void*)v1359, 0x34);
At<f32>(frame, 0x48) = v1376;
f32 v1377 = At<f32>((void*)v1359, 0x3C);
f32 v1378 = At<f32>((void*)v1359, 0x40);
u64 v1379 = At<u64>((void*)v1371, 0xF10);
u64 v1380 = (u64)(s32)At<u32>((void*)v1371, 0xF08);
At<f32>(frame, 0x38) = v1377;
At<f32>(frame, 0x3C) = v1373;
f32 v1381 = At<f32>((void*)v1323, 0x14);
f32 v1382 = At<f32>((void*)v1323, 0x18);
u64 v1383 = At<u64>(frame, 0x3DC8);
f32 t675 = (f32)__builtin_bit_cast(u32, v1382);
f32 t676 = (f32)__builtin_bit_cast(u32, v1381);
u64 m2955;
u64 m2976;
if ((u32)v1380 == 0) {
m2955 = v1379;
goto tail78;
}
{
u64 t677 = (u64)((u64)(s64)(s32)(u32)v1380 * (u64)(s64)(s32)0x590u);
u64 m2950;
u64 l95 = t677;
u64 l96 = v1379;
for (;;) {
u32 v1384 = (u32)At<u8>((void*)l96, 0x58C);
if (v1384 == 0) {
m2955 = l96;
goto tail78;
} else {
u64 t678 = (u64)(l95 - 0x590ull);
if (l95 != 0x590ull) {
u64 nl95 = t678;
u64 nl96 = (u64)((u64)l96 + 0x590);
l95 = nl95;
l96 = nl96;
continue;
} else {
u64 v1385 = At<u64>(frame, 0x110);
At<void*>(frame, 0xE8) = (u8*)v1385 + 0xF08;
Fn_7100998470((u8*)v1385 + 0xF08, v1381, v1382);
Fn_memset((u64)(u64)(frame + 0x42F0), 0x0, 0x590, 0x0, 0x0);
Fn_memcpy((u64)(u64)(frame + 0x47EC), (u64)(u64)G_71013C2F14, 0x40, 0x0, 0x0);
Floats4f r336 = Fn_memcpy((u64)(u64)(frame + 0x482C), (u64)(u64)G_71013C2F14, 0x40, 0x0, 0x0);
u64 v1386 = At<u64>(frame, 0xE8);
At<u64>(frame, 0x486C) = 0x3F80000038D1B717;
At<u64>(frame, 0x4874) = 0x0;
At<u8>(frame, 0x487C) = 0x0;
Fn_7100D30D84(v1386, (frame + 0x42F0), r336.f0, r336.f1, r336.f2, r336.f3);
u64 v1387 = At<u64>((void*)v1385, 0xF10);
u64 v1388 = (u64)(s32)At<u32>((void*)v1385, 0xF08);
u64 t679 = (u64)(v1387 + (u64)(s64)(s32)(u32)v1388 * (u64)(s64)(s32)0x590u);
u64 t680 = (u64)(t679 - 0x590ull);
m2950 = t680;
break;
}
}
}
m2976 = m2950;
goto tail79;
}
tail78:;
{
u64 t681 = (u64)(v1379 + (u64)(s64)(s32)(u32)v1380 * (u64)(s64)(s32)0x590u);
u64 m2964;
if (m2955 == t681) {
u64 v1389 = At<u64>(frame, 0x110);
At<void*>(frame, 0xE8) = (u8*)v1389 + 0xF08;
Fn_7100998470((u8*)v1389 + 0xF08, v1381, v1382);
Fn_memset((u64)(u64)(frame + 0x42F0), 0x0, 0x590, 0x0, 0x0);
Fn_memcpy((u64)(u64)(frame + 0x47EC), (u64)(u64)G_71013C2F14, 0x40, 0x0, 0x0);
Floats4f r341 = Fn_memcpy((u64)(u64)(frame + 0x482C), (u64)(u64)G_71013C2F14, 0x40, 0x0, 0x0);
u64 v1390 = At<u64>(frame, 0xE8);
At<u64>(frame, 0x486C) = 0x3F80000038D1B717;
At<u64>(frame, 0x4874) = 0x0;
At<u8>(frame, 0x487C) = 0x0;
Fn_7100D30D84(v1390, (frame + 0x42F0), r341.f0, r341.f1, r341.f2, r341.f3);
u64 v1391 = At<u64>((void*)v1389, 0xF10);
u64 v1392 = (u64)(s32)At<u32>((void*)v1389, 0xF08);
u64 t682 = (u64)(v1391 + (u64)(s64)(s32)(u32)v1392 * (u64)(s64)(s32)0x590u);
u64 t683 = (u64)(t682 - 0x590ull);
m2964 = t683;
} else {
m2964 = m2955;
}
m2976 = m2964;
}
tail79:;
f32 t684 = t672 / t676;
f32 t685 = t674 / t675;
if (!(m2976 == (u64)(u64)((frame + 0x3E00)))) {
u64 v1393 = (u64)(s32)At<u32>(frame, 0x3E00);
u32 m2990;
if ((u32)v1393 == 0) {
m2990 = 0x0;
} else {
u64 t686 = (u64)(v1393 + (v1393 << 2));
u64 t687 = (u64)(t686 << 2);
u64 l97 = 0x0;
for (;;) {
u64 t688 = (u64)((u64)(u64)((frame + 0x3E00)) + l97);
u64 t689 = (u64)((u64)((u64)m2976 + 0x4) + l97);
u64 v1394 = At<u64>((void*)t688, 0x4);
u64 v1395 = At<u64>((void*)t688, 0xC);
u32 v1396 = At<u32>((void*)t688, 0x14);
At<u32>((void*)t689, 0x10) = v1396;
At<u64>((void*)t689, 0x0) = v1394;
At<u64>((void*)t689, 0x8) = v1395;
if (t687 != (u64)((u64)l97 + 0x14)) {
l97 = (u64)((u64)l97 + 0x14);
continue;
} else {
break;
}
}
u32 v1397 = At<u32>(frame, 0x3E00);
m2990 = v1397;
}
At<u32>((void*)m2976, 0x0) = m2990;
}
Floats4f r343 = Fn_memcpy((u64)((u64)m2976 + 0x4FC), (u64)(u64)(frame + 0x48D0), 0x40, 0x0, 0x0);
f32 v1398 = At<f32>(frame, 0x80);
At<u64>((void*)m2976, 0x56C) = 0x0;
At<u64>((void*)m2976, 0x574) = 0x3F80000000000000;
At<f32>((void*)m2976, 0x564) = v1378;
At<f32>((void*)m2976, 0x568) = v1365;
At<f32>((void*)m2976, 0x57C) = v1367;
At<f32>((void*)m2976, 0x580) = v1368;
At<f32>((void*)m2976, 0x584) = t684;
At<f32>((void*)m2976, 0x588) = t685;
At<u64>((void*)m2976, 0x4F0) = v1383;
At<u32>((void*)m2976, 0x4F8) = m2881;
At<u8>((void*)m2976, 0x58C) = 0x1;
At<f32>((void*)m2976, 0x53C) = v1398;
f32 v1399 = At<f32>(frame, 0x78);
At<f32>((void*)m2976, 0x540) = v1399;
f32 v1400 = At<f32>(frame, 0x70);
At<f32>((void*)m2976, 0x544) = v1400;
f32 v1401 = At<f32>(frame, 0x6C);
At<f32>((void*)m2976, 0x548) = v1401;
f32 v1402 = At<f32>(frame, 0x60);
At<f32>((void*)m2976, 0x54C) = v1402;
f32 v1403 = At<f32>(frame, 0x58);
At<f32>((void*)m2976, 0x550) = v1403;
f32 v1404 = At<f32>(frame, 0x50);
At<f32>((void*)m2976, 0x554) = v1404;
f32 v1405 = At<f32>(frame, 0x48);
At<f32>((void*)m2976, 0x558) = v1405;
f32 v1406 = At<f32>(frame, 0x3C);
At<f32>((void*)m2976, 0x55C) = v1406;
f32 v1407 = At<f32>(frame, 0x38);
At<f32>((void*)m2976, 0x560) = v1407;
u32 m3000;
u32 t691 = __atomic_sub_fetch((u32*)((u8*)v1345 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m3000 = t691;
u64 v1408 = At<u64>(frame, 0x110);
u64 v1409 = At<u64>(frame, 0x118);
u64 v1410 = At<u64>(frame, 0xA0);
f32 m3002;
f32 m3003;
f32 m3004;
f32 m3005;
if ((s32)m3000 <= (s32)0x0u) {
u64 v1411 = At<u64>(frame, 0x18);  // cold
u64 v1412 = At<u64>((void*)v1411, 0x0);  // cold
u64 v1413 = At<u64>((void*)v1412, 0x8);  // cold
Floats4f r344 = ((Floats4f (*)(u64, f32))v1413)(v1411, v1407);  // cold
m3002 = r344.f0;  // cold
m3003 = r344.f1;  // cold
m3004 = r344.f2;  // cold
m3005 = r344.f3;  // cold
} else {
m3002 = v1407;
m3003 = r343.f1;
m3004 = r343.f2;
m3005 = r343.f3;
}
u64 v1414 = At<u64>(frame, 0x3DC0);
u32 m3011;
u32 t695 = __atomic_sub_fetch((u32*)((u8*)v1414 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m3011 = t695;
f32 m3012;
f32 m3013;
f32 m3014;
f32 m3015;
if ((s32)m3011 <= (s32)0x0u) {
u64 v1415 = At<u64>(frame, 0x3DC0);  // cold
u64 v1416 = At<u64>((void*)v1415, 0x0);  // cold
u64 v1417 = At<u64>((void*)v1416, 0x8);  // cold
Floats4f r345 = ((Floats4f (*)(u64, f32))v1417)(v1415, JUNK_S(0));  // cold
m3012 = r345.f0;  // cold
m3013 = r345.f1;  // cold
m3014 = r345.f2;  // cold
m3015 = r345.f3;  // cold
} else {
m3012 = m3002;
m3013 = m3003;
m3014 = m3004;
m3015 = m3005;
}
new ((frame + 0x48D0)) Result(Fn_71001D701C(v1370, m3012, m3013, m3014, m3015));
u64 v1418 = At<u64>(frame, 0x48D0);
At<u64>(frame, 0x42F0) = 0x0;
At<u64>(frame, 0x42F8) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0x4300) = 0x0;
At<u32>(frame, 0x4308) = 0x0;
u64 m3266;
u64 m3265;
u64 m3267;
u64 m3269;
u64 m3258;
if (v1418 == 0) {
m3266 = v1409;
m3265 = m2770;
m3267 = 0x400000001;
m3269 = v1410;
m3258 = JUNK_X(1);
} else {
u64 v1419 = At<u64>((void*)v1418, 0x0);
u64 v1420 = At<u64>((void*)v1419, 0x20);
Pair2 p347 = ((Pair2 (*)(u64, u64, u64, void*))v1420)(v1418, m2770, 0x0, (frame + 0x42F0));
u64 r347 = p347.x;
u64 y347 = p347.y;
u64 m3250;
u64 m3249;
u64 m3251;
u64 m3253;
u64 m3242;
if ((((u32)r347 >> 0) & 1) == 0) {
m3250 = v1409;
m3249 = m2770;
m3251 = 0x400000001;
m3253 = v1410;
m3242 = y347;
} else {
u64 v1421 = At<u64>(frame, 0x28);
u32 v1422 = At<u32>(frame, 0x24);
u32 v1423 = At<u32>(frame, 0x98);
u64 m3175;
u64 m3174;
u64 m3180;
u64 m3181;
u64 m3182;
u64 m3183;
u64 m3184;
u64 m3179;
u64 m3176;
u64 m3177;
u64 m3178;
if ((u32)v1421 == 0) {
m3175 = m2770;
m3174 = JUNK_X(2);
m3180 = JUNK_X(3);
m3181 = JUNK_X(4);
m3182 = v1421;
m3183 = (u64)v1422;
m3184 = (u64)v1423;
m3179 = v1408;
m3176 = v1409;
m3177 = 0x400000001;
m3178 = v1410;
} else {
u64 v1424 = At<u64>(frame, 0x90);
u32 t698 = (u32)(v1422 << 2);
u64 t699 = (u64)((v1424 & 0xFFFFFFFF) << 2);
u64 m3151;
u64 m3150;
u64 m3156;
u64 m3157;
u64 m3158;
u64 m3159;
u64 m3160;
u64 m3155;
u64 m3152;
u64 m3153;
u64 m3154;
u64 l98 = 0x0;
u64 l99 = (u64)v1423;
u64 l100 = m2770;
u64 l101 = v1409;
u64 l102 = 0x400000001;
u64 l103 = v1410;
u64 l104 = v1408;
u64 l105 = 0x0;
u64 l106 = v1421;
u64 l107 = (u64)v1422;
u64 l108 = (u64)v1423;
u64 l109 = 0x0;
u64 l110 = 0x0;
for (;;) {
u32 v1425 = At<u32>(frame, 0x4308);
u32 t700 = (u32)((u32)l98 * (u32)l107);
u32 t701 = (u32)((u32)l108 + (u32)l98);
u64 v1426 = At<u64>((void*)m2691, 0x50);
u32 t702 = (u32)(v1425 * t701);
u64 v1427 = At<u64>(frame, 0x4300);
u64 t703 = (u64)(v1426 + ((u64)(u32)t700 << 2));
u64 t704 = (u64)(v1427 + t699);
u64 t705 = (u64)(t704 + (u64)t702);
u64 m3108;
u64 m3104;
u64 m3106;
u64 m3107;
u64 m3118;
u64 m3141;
u64 m3117;
u64 m3140;
u64 m3110;
u64 m3133;
u64 m3111;
u64 m3134;
u64 m3112;
u64 m3135;
u64 m3113;
u64 m3136;
u64 m3114;
u64 m3137;
u64 m3116;
u64 m3139;
u64 m3119;
u64 m3142;
u64 m3109;
u64 m3132;
u64 m3115;
u64 m3138;
u64 m3101;
u64 m3100;
u64 m3093;
u64 m3094;
u64 m3095;
u64 m3096;
u64 m3097;
u64 m3099;
u64 m3102;
u64 m3092;
u64 m3098;
if (t698 >= 0x61u) {
u64 t706 = (u64)(t705 - t703);
u64 m3084;
u64 m3083;
u64 m3076;
u64 m3077;
u64 m3078;
u64 m3079;
u64 m3080;
u64 m3082;
u64 m3085;
u64 m3075;
u64 m3081;
if (t705 < t703) {
goto tail81;
}
{
if (!(t706 < 0x61ull)) {
goto tail81;
}
{
if (t698 != 0) {
goto tail82;
}
goto tail83;
}
tail82:;
{
u64 l111 = t703;
u64 l112 = t705;
u64 l113 = (u64)t698;
for (;;) {
u32 v1428 = (u32)At<u8>((void*)l112, 0x0);
u32 t707 = (u32)((u32)l113 - 0x1u);
At<u8>((void*)l111, 0x0) = (u8)v1428;
if ((u32)l113 != 0x1u) {
u64 nl111 = (u64)((u64)l111 + 0x1);
u64 nl112 = (u64)((u64)l112 + 0x1);
u64 nl113 = (u64)t707;
l111 = nl111;
l112 = nl112;
l113 = nl113;
continue;
} else {
break;
}
}
}
tail83:;
m3084 = l107;
m3083 = l106;
m3076 = l100;
m3077 = l101;
m3078 = l102;
m3079 = l103;
m3080 = l104;
m3082 = l105;
m3085 = l108;
m3075 = (u64)v1425;
m3081 = t704;
goto tail84;
}
tail81:;
{
u64 t708 = (u64)(t703 & 0x7ull);
u64 m3032;
u64 m3031;
u64 m3030;
u64 m3035;
u64 m3033;
u64 m3034;
if ((u64)(t703 & 0x7ull) != 0) {
u32 t709 = (u32)((u32)l110 + (u32)v1426);
u32 t710 = (u32)(v1425 * (u32)l99);
u64 t711 = (u64)((l109 & 0xFFFFFFFF) << 2);
u64 t712 = (u64)((u64)t709 & 0x7ull);
u64 t713 = (u64)(v1426 + t711);
u64 t714 = (u64)(0xBull - t712);
u64 t715 = (u64)(t714 >> 2);
u64 t716 = (u64)(t704 + (u64)t710);
u32 m3028;
u64 l114 = t713;
u64 l115 = t715;
u64 l116 = t716;
for (;;) {
u32 v1429 = At<u32>((void*)l116, 0x0);
u64 t717 = (u64)(l115 - 0x1ull);
At<u32>((void*)l114, 0x0) = v1429;
if (l115 != 0x1ull) {
u64 nl114 = (u64)((u64)l114 + 0x4);
u64 nl115 = t717;
u64 nl116 = (u64)((u64)l116 + 0x4);
l114 = nl114;
l115 = nl115;
l116 = nl116;
continue;
} else {
m3028 = v1429;
break;
}
}
u64 t718 = (u64)(0x8ull - t708);
u64 t719 = (u64)(t703 + t718);
u64 t720 = (u64)(t705 + t718);
u64 t721 = (u64)((u64)t698 - t718);
m3032 = t721;
m3031 = t720;
m3030 = t719;
m3035 = t711;
m3033 = (u64)((u64)l116 + 0x4);
m3034 = (u64)m3028;
} else {
m3032 = (u64)t698;
m3031 = t705;
m3030 = t703;
m3035 = l105;
m3033 = (u64)v1425;
m3034 = t704;
}
u32 t722 = (u32)((u32)m3032 & 0xFFFFFFE0u);
u64 m3056;
u64 m3057;
u64 m3067;
u64 m3066;
u64 m3059;
u64 m3060;
u64 m3061;
u64 m3062;
u64 m3063;
u64 m3065;
u64 m3068;
u64 m3058;
u64 m3064;
if ((u64)(m3031 & 0x3ull) != 0) {
u64 m3040;
u64 m3041;
u64 m3044;
u64 m3042;
u64 m3043;
if (t722 == 0) {
m3040 = m3030;
m3041 = m3031;
m3044 = m3035;
m3042 = m3033;
m3043 = m3034;
} else {
u32 m3038;
u32 m3036;
u64 m3037;
u64 l117 = 0x0;
for (;;) {
u64 t723 = (u64)(m3031 + l117);
u64 t724 = (u64)(m3030 + l117);
u32 v1430 = At<u32>((void*)t723, 0x0);
At<u32>((void*)t724, 0x0) = v1430;
u32 v1431 = At<u32>((void*)t723, 0x4);
At<u32>((void*)t724, 0x4) = v1431;
u32 v1432 = At<u32>((void*)t723, 0x8);
At<u32>((void*)t724, 0x8) = v1432;
u32 v1433 = At<u32>((void*)t723, 0xC);
At<u32>((void*)t724, 0xC) = v1433;
u32 v1434 = At<u32>((void*)t723, 0x10);
At<u32>((void*)t724, 0x10) = v1434;
u32 v1435 = At<u32>((void*)t723, 0x14);
At<u32>((void*)t724, 0x14) = v1435;
u32 v1436 = At<u32>((void*)t723, 0x18);
At<u32>((void*)t724, 0x18) = v1436;
u32 v1437 = At<u32>((void*)t723, 0x1C);
At<u32>((void*)t724, 0x1C) = v1437;
if ((u32)(u64)((u64)l117 + 0x20) < t722) {
l117 = (u64)((u64)l117 + 0x20);
continue;
} else {
m3038 = v1436;
m3036 = v1437;
m3037 = t724;
break;
}
}
u64 t725 = (u64)(m3031 + (u64)((u64)l117 + 0x20));
u64 t726 = (u64)(m3030 + (u64)((u64)l117 + 0x20));
m3040 = t726;
m3041 = t725;
m3044 = (u64)m3038;
m3042 = (u64)m3036;
m3043 = m3037;
}
u64 v1438 = At<u64>(frame, 0x110);
u64 v1439 = At<u64>(frame, 0x118);
u64 v1440 = At<u64>(frame, 0xA0);
u64 v1441 = At<u64>(frame, 0xC8);
u64 v1442 = At<u64>(frame, 0x28);
u32 v1443 = At<u32>(frame, 0x24);
u32 v1444 = At<u32>(frame, 0x98);
m3056 = m3040;
m3057 = m3041;
m3067 = (u64)v1443;
m3066 = v1442;
m3059 = v1441;
m3060 = v1439;
m3061 = 0x400000001;
m3062 = v1440;
m3063 = v1438;
m3065 = m3044;
m3068 = (u64)v1444;
m3058 = m3042;
m3064 = m3043;
} else {
u64 m3050;
u64 m3051;
u64 m3052;
u64 m3053;
if (t722 == 0) {
m3050 = m3030;
m3051 = m3031;
m3052 = m3033;
m3053 = m3034;
} else {
u64 m3046;
u64 m3047;
u64 l118 = 0x0;
for (;;) {
u64 t727 = (u64)(m3031 + l118);
u64 t728 = (u64)(m3030 + l118);
f64 v1445 = At<f64>((void*)t727, 0x0);
At<f64>((void*)t728, 0x0) = v1445;
f64 v1446 = At<f64>((void*)t727, 0x8);
At<f64>((void*)t728, 0x8) = v1446;
f64 v1447 = At<f64>((void*)t727, 0x10);
At<f64>((void*)t728, 0x10) = v1447;
f64 v1448 = At<f64>((void*)t727, 0x18);
At<f64>((void*)t728, 0x18) = v1448;
if ((u32)(u64)((u64)l118 + 0x20) < t722) {
l118 = (u64)((u64)l118 + 0x20);
continue;
} else {
m3046 = t727;
m3047 = t728;
break;
}
}
u64 t729 = (u64)(m3031 + (u64)((u64)l118 + 0x20));
u64 t730 = (u64)(m3030 + (u64)((u64)l118 + 0x20));
m3050 = t730;
m3051 = t729;
m3052 = m3046;
m3053 = m3047;
}
m3056 = m3050;
m3057 = m3051;
m3067 = l107;
m3066 = l106;
m3059 = l100;
m3060 = l101;
m3061 = l102;
m3062 = l103;
m3063 = l104;
m3065 = m3035;
m3068 = l108;
m3058 = m3052;
m3064 = m3053;
}
u64 t731 = (u64)(m3032 & 0xFFFFFFFF0000001Full);
if (t731 != 0) {
m3108 = t731;
m3104 = (u64)t722;
m3106 = m3056;
m3107 = m3057;
m3118 = m3067;
m3117 = m3066;
m3110 = m3059;
m3111 = m3060;
m3112 = m3061;
m3113 = m3062;
m3114 = m3063;
m3116 = m3065;
m3119 = m3068;
m3109 = m3058;
m3115 = m3064;
goto tail80;
}
m3084 = m3067;
m3083 = m3066;
m3076 = m3059;
m3077 = m3060;
m3078 = m3061;
m3079 = m3062;
m3080 = m3063;
m3082 = m3065;
m3085 = m3068;
m3075 = m3058;
m3081 = m3064;
}
tail84:;
m3101 = m3084;
m3100 = m3083;
m3093 = m3076;
m3094 = m3077;
m3095 = m3078;
m3096 = m3079;
m3097 = m3080;
m3099 = m3082;
m3102 = m3085;
m3092 = m3075;
m3098 = m3081;
} else {
if (!((u64)t698 == 0)) {
m3108 = (u64)t698;
m3104 = JUNK_X(0);
m3106 = t703;
m3107 = t705;
m3118 = l107;
m3117 = l106;
m3110 = l100;
m3111 = l101;
m3112 = l102;
m3113 = l103;
m3114 = l104;
m3116 = l105;
m3119 = l108;
m3109 = (u64)v1425;
m3115 = t704;
goto tail80;
}
m3101 = l107;
m3100 = l106;
m3093 = l100;
m3094 = l101;
m3095 = l102;
m3096 = l103;
m3097 = l104;
m3099 = l105;
m3102 = l108;
m3092 = (u64)v1425;
m3098 = t704;
}
m3141 = m3101;
m3140 = m3100;
m3133 = m3093;
m3134 = m3094;
m3135 = m3095;
m3136 = m3096;
m3137 = m3097;
m3139 = m3099;
m3142 = m3102;
m3132 = m3092;
m3138 = m3098;
goto tail85;
tail80:;
{
if (!((u32)m3108 == 0)) {
u64 l119 = m3104;
u64 l120 = m3106;
u64 l121 = m3107;
u64 l122 = m3108;
for (;;) {
u32 v1449 = (u32)At<u8>((void*)l121, 0x0);
u32 t732 = (u32)((u32)l122 - 0x1u);
At<u8>((void*)l120, 0x0) = (u8)v1449;
if ((u32)l122 != 0x1u) {
u64 nl119 = (u64)v1449;
u64 nl120 = (u64)((u64)l120 + 0x1);
u64 nl121 = (u64)((u64)l121 + 0x1);
u64 nl122 = (u64)t732;
l119 = nl119;
l120 = nl120;
l121 = nl121;
l122 = nl122;
continue;
} else {
break;
}
}
}
m3141 = m3118;
m3140 = m3117;
m3133 = m3110;
m3134 = m3111;
m3135 = m3112;
m3136 = m3113;
m3137 = m3114;
m3139 = m3116;
m3142 = m3119;
m3132 = m3109;
m3138 = m3115;
}
tail85:;
u32 t733 = (u32)((u32)l110 - t698);
u32 t734 = (u32)((u32)l109 + (u32)m3141);
u32 t735 = (u32)((u32)l99 + 0x1u);
if ((u64)((u64)l98 + 0x1) != m3140) {
u64 nl98 = (u64)((u64)l98 + 0x1);
u64 nl99 = (u64)t735;
u64 nl100 = m3133;
u64 nl101 = m3134;
u64 nl102 = m3135;
u64 nl103 = m3136;
u64 nl104 = m3137;
u64 nl105 = m3139;
u64 nl106 = m3140;
u64 nl107 = m3141;
u64 nl108 = m3142;
u64 nl109 = (u64)t734;
u64 nl110 = (u64)t733;
l98 = nl98;
l99 = nl99;
l100 = nl100;
l101 = nl101;
l102 = nl102;
l103 = nl103;
l104 = nl104;
l105 = nl105;
l106 = nl106;
l107 = nl107;
l108 = nl108;
l109 = nl109;
l110 = nl110;
continue;
} else {
m3151 = m3133;
m3150 = m3132;
m3156 = m3138;
m3157 = m3139;
m3158 = m3140;
m3159 = m3141;
m3160 = m3142;
m3155 = m3137;
m3152 = m3134;
m3153 = m3135;
m3154 = m3136;
break;
}
}
m3175 = m3151;
m3174 = m3150;
m3180 = m3156;
m3181 = m3157;
m3182 = m3158;
m3183 = m3159;
m3184 = m3160;
m3179 = m3155;
m3176 = m3152;
m3177 = m3153;
m3178 = m3154;
}
u64 v1450 = At<u64>(frame, 0x48D0);
u64 v1451 = At<u64>((void*)v1450, 0x0);
u64 v1452 = At<u64>((void*)v1451, 0x28);
Pair2 p348 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64, u64, f32))v1452)(v1450, m3175, m3174, m3180, m3181, m3182, m3183, m3184, JUNK_S(0));
u64 r348 = p348.x;
u64 y348 = p348.y;
u64 v1453 = (u64)(s32)At<u32>((void*)m3179, 0xF08);
u64 m3231;
if ((u32)v1453 == 0) {
m3231 = y348;
} else {
u64 v1454 = At<u64>((void*)m3179, 0xF10);
u64 v1455 = At<u64>(frame, 0x48E0);
u64 t736 = (u64)(v1454 + (u64)(s64)(s32)(u32)v1453 * (u64)(s64)(s32)0x590u);
u64 v1456 = At<u64>(frame, 0x28);
u32 v1457 = At<u32>(frame, 0x24);
u64 t737 = (u64)((u64)(s64)(s32)(u32)v1453 * (u64)(s64)(s32)0x590u);
u64 m3216;
u64 l123 = 0x0;
for (;;) {
u64 t738 = (u64)(v1454 + l123);
u32 v1458 = (u32)At<u8>((void*)t738, 0x58C);
u64 v1459 = At<u64>((void*)t738, 0x4F0);
if ((v1458 != 0x0u) ? v1459 == v1455 : 0) {
if (!(t738 == (u64)((u64)m2691 + 0x58))) {
u64 t739 = (u64)((u8*)v1454) + l123;
u64 v1460 = (u64)(s32)At<u32>((void*)t739, 0x0);
u32 m3198;
if ((u32)v1460 == 0) {
m3198 = 0x0;
} else {
u64 t740 = (u64)(v1460 + (v1460 << 2));
u64 t741 = (u64)(t740 << 2);
u64 l124 = 0x0;
for (;;) {
u64 t742 = (u64)(v1454 + l124);
u64 t743 = (u64)((u64)((u64)m2691 + 0x5C) + l124);
u64 t744 = (u64)(t742 + l123);
u64 v1461 = At<u64>((void*)t744, 0x4);
u64 v1462 = At<u64>((void*)t744, 0xC);
u32 v1463 = At<u32>((void*)t744, 0x14);
At<u32>((void*)t743, 0x10) = v1463;
At<u64>((void*)t743, 0x0) = v1461;
At<u64>((void*)t743, 0x8) = v1462;
if (t741 != (u64)((u64)l124 + 0x14)) {
l124 = (u64)((u64)l124 + 0x14);
continue;
} else {
break;
}
}
u64 t745 = (u64)((u8*)v1454) + l123;
u32 v1464 = At<u32>((void*)t745, 0x0);
m3198 = v1464;
}
At<u32>((void*)m2691, 0x58) = m3198;
}
At<u32>((void*)m2691, 0xB3C) = v1457;
u64 t746 = (u64)(t738 + 0x4FCull);
At<u32>((void*)m2691, 0xB40) = (u32)v1456;
Fn_memcpy((u64)((u64)m2691 + 0xB44), t746, 0x40, 0x0, 0x0);
u64 t747 = (u64)(t738 + 0x53Cull);
Pair2 p350 = ((Pair2 (*)(u64, u64, u64, u64, u64))Fn_memcpy)((u64)((u64)m2691 + 0xB84), t747, 0x40, 0x0, 0x0);
u64 r350 = p350.x;
u64 y350 = p350.y;
f32 v1465 = At<f32>((void*)t738, 0x57C);
At<f32>((void*)m2691, 0xBC4) = v1465;
f32 v1466 = At<f32>((void*)t738, 0x580);
At<f32>((void*)m2691, 0xBC8) = v1466;
f32 v1467 = At<f32>((void*)t738, 0x584);
At<f32>((void*)m2691, 0xBCC) = v1467;
f32 v1468 = At<f32>((void*)t738, 0x588);
At<f32>((void*)m2691, 0xBD0) = v1468;
u32 v1469 = At<u32>((void*)t738, 0x4F8);
At<u32>((void*)m2691, 0xBD4) = v1469;
At<u8>((void*)m2691, 0xBDC) = 0x1;
u64 v1470 = (u64)(s32)At<u32>((void*)m3179, 0xF08);
if ((u32)v1470 == 0) {
m3216 = y350;
break;
} else {
u64 v1471 = At<u64>((void*)m3179, 0xF10);
u64 t748 = (u64)(v1471 + (u64)(s64)(s32)(u32)v1470 * (u64)(s64)(s32)0x590u);
u64 l125 = v1471;
for (;;) {
u64 v1472 = At<u64>((void*)l125, 0x4F0);
u64 v1473 = At<u64>((void*)m3179, 0xF00);
if (!(v1473 < v1472)) {
At<u8>((void*)l125, 0x58C) = 0x0;
}
if ((u64)((u64)l125 + 0x590) != t748) {
l125 = (u64)((u64)l125 + 0x590);
continue;
} else {
break;
}
}
m3216 = y350;
break;
}
} else {
if (t737 != (u64)((u64)l123 + 0x590)) {
l123 = (u64)((u64)l123 + 0x590);
continue;
} else {
u64 l126 = v1454;
for (;;) {
u64 v1474 = At<u64>((void*)l126, 0x4F0);
u64 v1475 = At<u64>((void*)m3179, 0xF00);
if (!(v1475 < v1474)) {
At<u8>((void*)l126, 0x58C) = 0x0;
}
if ((u64)((u64)l126 + 0x590) != t736) {
l126 = (u64)((u64)l126 + 0x590);
continue;
} else {
break;
}
}
m3216 = y348;
break;
}
}
}
m3231 = m3216;
}
m3250 = m3176;
m3249 = m3175;
m3251 = m3177;
m3253 = m3178;
m3242 = m3231;
}
m3266 = m3250;
m3265 = m3249;
m3267 = m3251;
m3269 = m3253;
m3258 = m3242;
}
u64 v1476 = At<u64>(frame, 0x48D8);
u32 m3274;
u32 t750 = __atomic_sub_fetch((u32*)((u8*)v1476 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m3274 = t750;
u64 v1477 = At<u64>(frame, 0xC0);
if ((s32)m3274 <= (s32)0x0u) {
u64 v1478 = At<u64>(frame, 0x48D8);  // cold
m3308 = v1478;  // cold
m3316 = v1477;  // cold
m3318 = m3266;  // cold
m3317 = m3265;  // cold
m3319 = m3267;  // cold
m3321 = m3269;  // cold
goto tail77;  // cold
}
m3290 = v1477;
m3292 = m3266;
m3291 = m3265;
m3293 = m3267;
m3295 = m3269;
m3283 = m3258;
}
m3346 = m3290;
m3348 = m3292;
m3327 = JUNK_S(0);
m3328 = JUNK_S(1);
m3334 = JUNK_S(2);
m3335 = JUNK_S(3);
m3347 = m3291;
m3349 = m3293;
m3351 = m3295;
m3339 = m3283;
goto tail86;
tail77:;
{
u64 v1479 = At<u64>((void*)m3308, 0x0);
u64 v1480 = At<u64>((void*)v1479, 0x8);
Floats4f r351 = ((Floats4f (*)(u64, f32))v1480)(m3308, JUNK_S(0));
u64 xj351_1 = JUNK_X(1);
m3346 = m3316;
m3348 = m3318;
m3327 = r351.f0;
m3328 = r351.f1;
m3334 = r351.f2;
m3335 = r351.f3;
m3347 = m3317;
m3349 = m3319;
m3351 = m3321;
m3339 = xj351_1;
}
tail86:;
m3377 = m3346;
m3379 = m3348;
m3357 = m3327;
m3358 = m3328;
m3365 = m3334;
m3366 = m3335;
m3378 = m3347;
m3380 = m3349;
m3382 = m3351;
m3370 = m3339;
}
m3408 = m3377;
m3410 = m3379;
m3388 = m3357;
m3389 = m3358;
m3396 = m3365;
m3397 = m3366;
m3409 = m3378;
m3411 = m3380;
m3413 = m3382;
m3401 = m3370;
}
m3439 = m3408;
m3441 = m3410;
m3419 = m3388;
m3420 = m3389;
m3427 = m3396;
m3428 = m3397;
m3440 = m3409;
m3442 = m3411;
m3444 = m3413;
m3432 = m3401;
}
m3470 = m3439;
m3472 = m3441;
m3450 = m3419;
m3451 = m3420;
m3458 = m3427;
m3459 = m3428;
m3471 = m3440;
m3473 = m3442;
m3475 = m3444;
m3463 = m3432;
}
m3501 = m3470;
m3503 = m3472;
m3481 = m3450;
m3482 = m3451;
m3489 = m3458;
m3490 = m3459;
m3502 = m3471;
m3504 = m3473;
m3506 = m3475;
m3494 = m3463;
}
m3532 = m3501;
m3534 = m3503;
m3512 = m3481;
m3513 = m3482;
m3520 = m3489;
m3521 = m3490;
m3533 = m3502;
m3535 = m3504;
m3537 = m3506;
m3525 = m3494;
}
m3563 = m3532;
m3565 = m3534;
m3543 = m3512;
m3544 = m3513;
m3551 = m3520;
m3552 = m3521;
m3564 = m3533;
m3566 = m3535;
m3568 = m3537;
m3556 = m3525;
}
u32 m3575;
u32 t754 = __atomic_sub_fetch((u32*)((u8*)m3563 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m3575 = t754;
u64 v1481 = At<u64>(frame, 0x110);
f32 m3576;
f32 m3577;
f32 m3578;
f32 m3579;
u64 m3581;
if ((s32)m3575 <= (s32)0x0u) {
u64 v1482 = At<u64>((void*)m3563, 0x0);
u64 v1483 = At<u64>((void*)v1482, 0x8);
Floats4f r352 = ((Floats4f (*)(u64, f32, f32, f32))v1483)(m3563, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 xj352_1 = JUNK_X(1);
m3576 = r352.f0;
m3577 = r352.f1;
m3578 = r352.f2;
m3579 = r352.f3;
m3581 = xj352_1;
} else {
m3576 = m3543;
m3577 = m3544;
m3578 = m3551;
m3579 = m3552;
m3581 = m3556;
}
m3612 = m3565;
m3590 = m3576;
m3591 = m3577;
m3598 = m3578;
m3599 = m3579;
m3611 = m3564;
m3618 = v1481;
m3613 = m3566;
m3615 = m3568;
m3603 = m3581;
}
u64 v1484 = (u64)(s32)At<u32>((void*)m3612, 0x30);
u64 v1485 = At<u64>(frame, 0x100);
u64 m4029;
u64 m4017;
u64 m4031;
u64 m4025;
u64 m4026;
f32 m4006;
f32 m4007;
f32 m4012;
f32 m4013;
u64 m4030;
if ((u32)v1484 == 0) {
m4029 = m3615;
m4017 = m3603;
m4031 = m3618;
m4025 = m3612;
m4026 = m3613;
m4006 = m3590;
m4007 = m3591;
m4012 = m3598;
m4013 = m3599;
m4030 = v1485;
} else {
u64 v1486 = At<u64>((void*)m3612, 0x38);
u64 t757 = (u64)(v1486 + (v1484 << 4));
u64 t758 = (u64)(v1484 << 4);
u64 m4001;
u64 m3989;
u64 m4003;
u64 m3997;
u64 m3998;
f32 m3978;
f32 m3979;
f32 m3984;
f32 m3985;
u64 m4002;
u64 l127 = 0x0;
for (;;) {
u64 t759 = (u64)((u8*)v1486) + l127;
u32 v1487 = (u32)At<u16>((void*)t759, 0x0);
if (v1487 == 0xEu) {
u64 t760 = (u64)(v1486 + l127);
u64 v1488 = At<u64>((void*)t760, 0x8);
u64 v1489 = At<u64>((void*)v1488, 0x0);
u64 m3684;
u64 m3680;
f32 m3661;
f32 m3662;
f32 m3667;
f32 m3668;
u64 m3685;
u64 m3683;
u64 m3672;
if (v1489 == 0) {
m3684 = v1486;
m3680 = m3612;
m3661 = m3590;
m3662 = m3591;
m3667 = m3598;
m3668 = m3599;
m3685 = t757;
m3683 = m3615;
m3672 = m3603;
goto tail87;
} else {
u64 v1490 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1491 = At<u64>(frame, 0x3DB0);
At<u8>(frame, 0x4740) = 0x0;
u64 v1492 = At<u64>(frame, 0x2648);
u64 v1493 = At<u64>(frame, 0x2658);
u64 t761 = (u64)(v1491 + (v1490 << 4));
u64 v1494 = At<u64>((void*)t761, -0x10);
At<u8>(frame, 0x4740) = 0x1;
Fn_RenderLayer_C1EP18Re((frame + 0x42F0), m3612, (frame + 0x2660), (u8*)v1494 + 0xC, v1492, v1493, (frame + 0x29EC), (frame + 0x2A08), 0x0, 0x0, m3590, m3591, m3598, m3599);
u64 v1495 = At<u64>(frame, 0x2A38);
At<u64>(frame, 0x46F8) = v1495;
u32 v1496 = (u32)At<u8>(frame, 0x2A59);
u64 m3621;
u64 m3622;
if (v1496 != 0) {
u64 v1497 = At<u64>(frame, 0x2880);  // cold
u64 v1498 = (u64)(s32)At<u32>(frame, 0x2878);  // cold
m3621 = v1498;  // cold
m3622 = v1497;  // cold
} else {
m3621 = 0x0;
m3622 = 0x0;
}
u64 v1499 = At<u64>(frame, 0x4540);
At<u32>(frame, 0x4538) = 0x0;
Floats4f r354 = Fn_InsertScratch30((frame + 0x4530), v1499, m3621, m3622);
u64 v1500 = (u64)(s8)At<u8>((void*)m3611, 0xC);
u64 t762 = (u64)(m3611 + (u64)(s64)(s32)(u32)v1500 * (u64)(s64)(s32)0x2CCu);
u64 v1501 = At<u64>((void*)m3612, 0x108);
u64 t763 = (u64)(t762 + 0x10ull);
Floats4f r355 = Fn_710004A820(t763, (u64)((u64)v1501 + 0x48), 0x0, 0x0, 0x0, r354.f0, r354.f1, r354.f2, r354.f3);
Floats4f r356 = Fn_710004A314(t763, (u64)((u64)v1501 + 0x18), r355.f0, r355.f1, r355.f2, r355.f3);
u32 v1502 = (u32)At<u8>(G_7101831E84, 0);
f32 m3623;
f32 m3624;
f32 m3628;
f32 m3629;
if (v1502 == 0) {
At<u32>((void*)m3611, 0x2D4) = 0x0;  // cold
At<u64>((void*)m3611, 0x2CC) = 0x0;  // cold
At<u64>((void*)m3611, 0x230) = 0x0;  // cold
At<u32>((void*)m3611, 0x238) = 0x0;  // cold
At<u8>((void*)m3611, 0x2D8) = 0x1;  // cold
m3623 = r356.f0;  // cold
m3624 = r356.f1;  // cold
m3628 = r356.f2;  // cold
m3629 = r356.f3;  // cold
} else {
f32 v1503 = At<f32>((void*)v1501, 0x24);
f32 v1504 = At<f32>((void*)v1501, 0x34);
f32 v1505 = At<f32>((void*)v1501, 0x44);
f32 t764 = -(v1503);
f32 t765 = -(v1504);
f32 t766 = -(v1505);
Floats4f r357 = Fn_memcpy((u64)(u64)(frame + 0x48D0), (u64)((u64)v1501 + 0x18), 0x30, 0x0, 0x0);
f32 v1506 = At<f32>(frame, 0x48DC);
f32 v1507 = At<f32>(frame, 0x48EC);
f32 v1508 = At<f32>(frame, 0x48FC);
At<f32>((void*)m3611, 0x598) = t764;
At<f32>((void*)m3611, 0x59C) = t765;
At<f32>((void*)m3611, 0x5A0) = t766;
At<f32>((void*)m3611, 0x4FC) = t764;
At<f32>((void*)m3611, 0x500) = t765;
f32 t767 = v1506 - v1503;
f32 t768 = v1507 - v1504;
f32 t769 = v1508 - v1505;
At<f32>((void*)m3611, 0x504) = t766;
At<u8>((void*)m3611, 0x5A4) = 0x1;
At<f32>(frame, 0x48DC) = t767;
At<f32>(frame, 0x48EC) = t768;
At<f32>(frame, 0x48FC) = t769;
Floats4f r358 = Fn_710004A820((u64)((u64)m3611 + 0x2DC), (u64)((u64)v1501 + 0x48), 0x0, 0x0, 0x0, t767, t768, t769, r357.f3);
Floats4f r359 = Fn_710004A314((u64)((u64)m3611 + 0x2DC), (u64)(u64)(frame + 0x48D0), r358.f0, r358.f1, r358.f2, r358.f3);
m3623 = r359.f0;
m3624 = r359.f1;
m3628 = r359.f2;
m3629 = r359.f3;
}
u64 v1509 = At<u64>(frame, 0x118);
u64 v1510 = At<u64>(frame, 0xA0);
u64 v1511 = (u64)(s32)At<u32>((void*)v1509, 0x30);
f32 m3645;
f32 m3646;
f32 m3647;
f32 m3648;
if ((u32)v1511 == 0) {
m3645 = m3623;
m3646 = m3624;
m3647 = m3628;
m3648 = m3629;
} else {
u64 v1512 = At<u64>((void*)v1509, 0x38);
u64 t770 = (u64)(v1511 << 4);
f32 m3636;
f32 m3637;
f32 m3638;
f32 m3639;
u64 l128 = (u64)((u64)v1512 + 0x8);
u64 l129 = t770;
for (;;) {
u32 v1513 = (u32)At<u16>((void*)l128, -0x8);
if (v1513 == 0xEu) {
u64 v1514 = At<u64>((void*)v1509, 0x180);
u64 v1515 = At<u64>((void*)l128, 0x0);
Floats4f r360 = Fn_71000CAF20((u8*)v1514 + 0x10, v1509, m3611, (frame + 0x42F0), v1515, 0x0, (frame + 0x4320), m3623, m3624, m3628, m3629);
m3636 = r360.f0;
m3637 = r360.f1;
m3638 = r360.f2;
m3639 = r360.f3;
break;
} else {
u64 t771 = (u64)(l129 - 0x10ull);
if (l129 != 0x10ull) {
u64 nl128 = (u64)((u64)l128 + 0x10);
u64 nl129 = t771;
l128 = nl128;
l129 = nl129;
continue;
} else {
m3636 = m3623;
m3637 = m3624;
m3638 = m3628;
m3639 = m3629;
break;
}
}
}
m3645 = m3636;
m3646 = m3637;
m3647 = m3638;
m3648 = m3639;
}
Floats4f r361 = Fn_71000CA814(v1509, m3611, (frame + 0x42F0), m3645, m3646, m3647, m3648);
u64 v1516 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1517 = At<u64>(frame, 0x3DB0);
u64 t772 = (u64)(v1517 + (v1516 << 4));
u64 v1518 = At<u64>((void*)t772, -0x10);
Floats4f r362 = Fn_7100D31790(m3611, v1509, v1518, (frame + 0x42F0), r361.f0, r361.f1, r361.f2, r361.f3);
u64 xj362_1 = JUNK_X(1);
u32 v1519 = (u32)At<u8>(frame, 0x4740);
f32 m3654;
f32 m3655;
f32 m3656;
f32 m3657;
u64 m3659;
if (v1519 == 0) {
m3654 = r362.f0;
m3655 = r362.f1;
m3656 = r362.f2;
m3657 = r362.f3;
m3659 = xj362_1;
} else {
Floats4f r363 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)((u64)(u64)(frame + 0x42F0), 0x0, 0x0, 0x0, 0x0, r362.f0, r362.f1, r362.f2, r362.f3);
u64 xj363_1 = JUNK_X(1);
m3654 = r363.f0;
m3655 = r363.f1;
m3656 = r363.f2;
m3657 = r363.f3;
m3659 = xj363_1;
}
u64 v1520 = (u64)(s32)At<u32>((void*)v1509, 0x30);
if ((u32)v1520 == 0) {
m4001 = v1510;
m3989 = m3659;
m4003 = m3618;
m3997 = v1509;
m3998 = m3613;
m3978 = m3654;
m3979 = m3655;
m3984 = m3656;
m3985 = m3657;
m4002 = v1485;
break;
} else {
u64 v1521 = At<u64>((void*)v1509, 0x38);
u64 t773 = (u64)(v1521 + (v1520 << 4));
m3684 = v1521;
m3680 = v1509;
m3661 = m3654;
m3662 = m3655;
m3667 = m3656;
m3668 = m3657;
m3685 = t773;
m3683 = v1510;
m3672 = m3659;
goto tail87;
}
}
tail87:;
{
u64 m3827;
u64 m3815;
u64 m3829;
u64 m3823;
u64 m3824;
f32 m3804;
f32 m3805;
f32 m3810;
f32 m3811;
u64 m3828;
u64 l130 = m3684;
for (;;) {
u32 v1522 = (u32)At<u16>((void*)l130, 0x0);
if (v1522 == 0x12u) {
u64 v1523 = At<u64>((void*)l130, 0x8);
u64 v1524 = At<u64>((void*)v1523, 0x0);
if (v1524 == 0) {
m3827 = m3683;
m3815 = m3672;
m3829 = m3618;
m3823 = m3680;
m3824 = m3613;
m3804 = m3661;
m3805 = m3662;
m3810 = m3667;
m3811 = m3668;
m3828 = v1485;
break;
} else {
u64 v1525 = At<u64>(frame, 0xD0);
u32 v1526 = (u32)At<u8>((void*)v1525, 0x0);
if (v1526 == 0) {
u64 v1527 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1528 = At<u64>(frame, 0x3DB0);
u64 v1529 = At<u64>(frame, 0x2648);
u64 v1530 = At<u64>(frame, 0x2658);
u64 t774 = (u64)(v1528 + (v1527 << 4));
u64 v1531 = At<u64>((void*)t774, -0x10);
At<u8>(frame, 0x4740) = 0x1;
Fn_RenderLayer_C1EP18Re((frame + 0x42F0), m3680, (frame + 0x2660), (u8*)v1531 + 0xC, v1529, v1530, (frame + 0x29EC), (frame + 0x2A08), 0x0, 0x0, m3661, m3662, m3667, m3668);
u64 v1532 = At<u64>(frame, 0x2A38);
At<u64>(frame, 0x46F8) = v1532;
u32 v1533 = (u32)At<u8>(frame, 0x2A59);
u64 m3686;
u64 m3687;
if (v1533 != 0) {
u64 v1534 = At<u64>(frame, 0x2880);  // cold
u64 v1535 = (u64)(s32)At<u32>(frame, 0x2878);  // cold
m3686 = v1535;  // cold
m3687 = v1534;  // cold
} else {
m3686 = 0x0;
m3687 = 0x0;
}
u64 v1536 = At<u64>(frame, 0x4540);
At<u32>(frame, 0x4538) = 0x0;
Floats4f r365 = Fn_InsertScratch30((frame + 0x4530), v1536, m3686, m3687);
u64 v1537 = (u64)(s8)At<u8>((void*)m3611, 0xC);
u64 t775 = (u64)(m3611 + (u64)(s64)(s32)(u32)v1537 * (u64)(s64)(s32)0x2CCu);
u64 v1538 = At<u64>((void*)m3680, 0x108);
u64 t776 = (u64)(t775 + 0x10ull);
Floats4f r366 = Fn_710004A820(t776, (u64)((u64)v1538 + 0x48), 0x0, 0x0, 0x0, r365.f0, r365.f1, r365.f2, r365.f3);
Fn_710004A314(t776, (u64)((u64)v1538 + 0x18), r366.f0, r366.f1, r366.f2, r366.f3);
u32 v1539 = (u32)At<u8>(G_7101831E84, 0);
if (v1539 == 0) {
At<u32>((void*)m3611, 0x2D4) = 0x0;  // cold
At<u64>((void*)m3611, 0x230) = 0x0;  // cold
At<u64>((void*)m3611, 0x2CC) = 0x0;  // cold
At<u32>((void*)m3611, 0x238) = 0x0;  // cold
At<u8>((void*)m3611, 0x2D8) = 0x1;  // cold
} else {
f32 v1540 = At<f32>((void*)v1538, 0x24);
f32 v1541 = At<f32>((void*)v1538, 0x34);
f32 v1542 = At<f32>((void*)v1538, 0x44);
f32 t777 = -(v1540);
f32 t778 = -(v1541);
f32 t779 = -(v1542);
Floats4f r368 = Fn_memcpy((u64)(u64)(frame + 0x48D0), (u64)((u64)v1538 + 0x18), 0x30, 0x0, 0x0);
f32 v1543 = At<f32>(frame, 0x48DC);
f32 v1544 = At<f32>(frame, 0x48EC);
At<f32>((void*)m3611, 0x598) = t777;
f32 v1545 = At<f32>(frame, 0x48FC);
At<f32>((void*)m3611, 0x59C) = t778;
At<f32>((void*)m3611, 0x5A0) = t779;
At<f32>((void*)m3611, 0x4FC) = t777;
f32 t780 = v1543 - v1540;
f32 t781 = v1544 - v1541;
f32 t782 = v1545 - v1542;
At<f32>((void*)m3611, 0x500) = t778;
At<f32>((void*)m3611, 0x504) = t779;
At<u8>((void*)m3611, 0x5A4) = 0x1;
At<f32>(frame, 0x48DC) = t780;
At<f32>(frame, 0x48EC) = t781;
At<f32>(frame, 0x48FC) = t782;
Floats4f r369 = Fn_710004A820((u64)((u64)m3611 + 0x2DC), (u64)((u64)v1538 + 0x48), 0x0, 0x0, 0x0, t780, t781, t782, r368.f3);
Fn_710004A314((u64)((u64)m3611 + 0x2DC), (u64)(u64)(frame + 0x48D0), r369.f0, r369.f1, r369.f2, r369.f3);
}
u64 v1546 = At<u64>(frame, 0xD8);
Floats4f r371 = Fn_memcpy((u64)(u64)(frame + 0x3DB8), v1546, 0x24, 0x0, 0x0);
u32 v1547 = At<u32>((void*)v1546, 0x0);
f32 m3701;
f32 m3702;
f32 m3703;
f32 m3704;
if (v1547 != 0) {
m3701 = r371.f0;
m3702 = r371.f1;
m3703 = r371.f2;
m3704 = r371.f3;
} else {
f32 v1548 = At<f32>((void*)m3618, 0x2F0);
At<u32>(frame, 0x3DB8) = 0x0;
u32 v1549 = At<u32>((void*)m3618, 0x2D4);
At<u32>(frame, 0x3DBC) = v1549;
f32 v1550 = At<f32>((void*)m3618, 0x2D8);
At<f32>(frame, 0x3DD8) = v1548;
f32 t783 = __builtin_bit_cast(f32, v1549);
At<f32>(frame, 0x3DC0) = v1550;
f32 t784 = t783 * 0.5f;
f32 r372 = Fn_tanf(t784);
f32 v1551 = At<f32>(G_71013BE964, 0);
f32 t785 = r372 * v1551;
f32 t786 = -(r372 * v1551);
f32 t787 = v1550 * t785;
f32 t788 = -(v1550 * t785);
At<f32>(frame, 0x3DD0) = t785;
At<f32>(frame, 0x3DCC) = t786;
At<f32>(frame, 0x3DC4) = t787;
At<f32>(frame, 0x3DC8) = t788;
m3701 = t786;
m3702 = v1551;
m3703 = t785;
m3704 = t787;
}
At<u32>(frame, 0x3DD4) = 0x3E4CCCCD;
new ((frame + 0x48D0)) Result(Fn_71001FE90C((frame + 0x3DB8), m3701, m3702, m3703, m3704));
u64 v1552 = (u64)(s8)At<u8>((void*)m3611, 0xC);
At<u64>(frame, 0x3DB8) = m3611;
u64 t789 = (u64)((u64)((u64)m3611 + 0x10) + (u64)(s64)(s32)(u32)v1552 * (u64)(s64)(s32)0x2CCu);
u64 t790 = (u64)(t789 + 0x160ull);
Floats4f r374 = Fn_memcpy((u64)(u64)(frame + 0x3DC0), t790, 0x40, 0x0, 0x0);
Floats4f r375 = Fn_710007A420((u8*)m3611 + 0x10, (frame + 0x48D0), 0x0, 0x0, 0x0, r374.f0, r374.f1, r374.f2, r374.f3);
Floats4f r376 = Fn_710007A420((u8*)m3611 + 0x2DC, (frame + 0x48D0), 0x0, 0x0, 0x0, r375.f0, r375.f1, r375.f2, r375.f3);
f32 v1553 = At<f32>((void*)m3618, 0xC0C);
f32 v1554 = At<f32>((void*)m3618, 0xC10);
u32 v1555 = At<u32>((void*)m3611, 0xCD4);
f32 m3710;
f32 m3711;
f32 m3712;
f32 m3713;
if (v1555 == 0) {
m3710 = r376.f0;
m3711 = r376.f1;
m3712 = r376.f2;
m3713 = r376.f3;
} else {
u64 t791 = (u64)((u64)v1555 << 3);
Floats4f r377 = Fn_memcpy((u64)(u64)(frame + 0x48A8), (u64)((u64)m3611 + 0xCD8), t791, 0x0, 0x0);
m3710 = r377.f0;
m3711 = r377.f1;
m3712 = r377.f2;
m3713 = r377.f3;
}
At<f32>((void*)m3611, 0xCD8) = v1553;
At<f32>((void*)m3611, 0xCDC) = v1554;
At<u32>((void*)m3611, 0xCD4) = 0x1;
u32 v1556 = (u32)At<u16>((void*)m3611, 0xCB8);
u32 t792 = (u32)(v1556 | 0x100u);
At<u16>((void*)m3611, 0xCB8) = (u16)t792;
u64 v1557 = At<u64>(frame, 0x118);
u64 v1558 = (u64)(s32)At<u32>((void*)v1557, 0x30);
f32 m3725;
f32 m3726;
f32 m3727;
f32 m3728;
if ((u32)v1558 == 0) {
m3725 = m3710;
m3726 = m3711;
m3727 = m3712;
m3728 = m3713;
} else {
u64 v1559 = At<u64>(frame, 0x118);
u64 t793 = (u64)(v1558 << 4);
u64 v1560 = At<u64>((void*)v1559, 0x38);
f32 m3716;
f32 m3717;
f32 m3718;
f32 m3719;
u64 l131 = (u64)((u64)v1560 + 0x8);
u64 l132 = t793;
for (;;) {
u32 v1561 = (u32)At<u16>((void*)l131, -0x8);
if (v1561 == 0x12u) {
u64 v1562 = At<u64>(frame, 0x118);
u64 v1563 = At<u64>((void*)l131, 0x0);
u64 v1564 = At<u64>((void*)v1562, 0x180);
Floats4f r378 = Fn_71000CAF20((u8*)v1564 + 0x10, v1562, m3611, (frame + 0x42F0), v1563, 0x0, (frame + 0x4320), m3710, m3711, m3712, m3713);
m3716 = r378.f0;
m3717 = r378.f1;
m3718 = r378.f2;
m3719 = r378.f3;
break;
} else {
u64 t794 = (u64)(l132 - 0x10ull);
if (l132 != 0x10ull) {
u64 nl131 = (u64)((u64)l131 + 0x10);
u64 nl132 = t794;
l131 = nl131;
l132 = nl132;
continue;
} else {
m3716 = m3710;
m3717 = m3711;
m3718 = m3712;
m3719 = m3713;
break;
}
}
}
m3725 = m3716;
m3726 = m3717;
m3727 = m3718;
m3728 = m3719;
}
u64 v1565 = At<u64>(frame, 0x118);
Floats4f r379 = Fn_71000CA814(v1565, m3611, (frame + 0x42F0), m3725, m3726, m3727, m3728);
u64 v1566 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1567 = At<u64>(frame, 0x3DB0);
u64 t795 = (u64)(v1567 + (v1566 << 4));
u64 v1568 = At<u64>((void*)t795, -0x10);
Floats4f r380 = Fn_7100D31790(m3611, v1565, v1568, (frame + 0x42F0), r379.f0, r379.f1, r379.f2, r379.f3);
f32 m3734;
f32 m3735;
f32 m3736;
f32 m3737;
if (v1555 == 0) {
m3734 = r380.f0;
m3735 = r380.f1;
m3736 = r380.f2;
m3737 = r380.f3;
} else {
u64 t796 = (u64)((u64)v1555 << 3);
u64 t797 = (u64)(s32)v1555;
Fn_memcpy((u64)(u64)(frame + 0x48D0), (u64)(u64)(frame + 0x48A8), t796, 0x0, 0x0);
u64 t798 = (u64)(t797 << 3);
Floats4f r382 = Fn_memcpy((u64)((u64)m3611 + 0xCD8), (u64)(u64)(frame + 0x48D0), t798, 0x0, 0x0);
m3734 = r382.f0;
m3735 = r382.f1;
m3736 = r382.f2;
m3737 = r382.f3;
}
u32 v1569 = (u32)At<u16>((void*)m3611, 0xCB8);
At<u32>((void*)m3611, 0xCD4) = v1555;
u32 t799 = (u32)(v1569 | 0x100u);
At<u16>((void*)m3611, 0xCB8) = (u16)t799;
Floats4f r383 = Fn_710007A420((u8*)m3611 + 0x10, (frame + 0x3DC0), 0x0, 0x0, 0x0, m3734, m3735, m3736, m3737);
u64 v1570 = At<u64>(frame, 0x3DB8);
Floats4f r384 = Fn_710007A420((u8*)v1570 + 0x2DC, (frame + 0x3DC0), 0x0, 0x0, 0x0, r383.f0, r383.f1, r383.f2, r383.f3);
u64 xj384_1 = JUNK_X(1);
u32 v1571 = (u32)At<u8>(frame, 0x4740);
u64 m3746;
f32 m3741;
f32 m3742;
f32 m3743;
f32 m3744;
if (v1571 == 0) {
m3746 = xj384_1;
m3741 = r384.f0;
m3742 = r384.f1;
m3743 = r384.f2;
m3744 = r384.f3;
} else {
Floats4f r385 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)((u64)(u64)(frame + 0x42F0), 0x0, 0x0, 0x0, 0x0, r384.f0, r384.f1, r384.f2, r384.f3);
u64 xj385_1 = JUNK_X(1);
m3746 = xj385_1;
m3741 = r385.f0;
m3742 = r385.f1;
m3743 = r385.f2;
m3744 = r385.f3;
}
u64 v1572 = At<u64>(frame, 0x118);
u64 v1573 = At<u64>(frame, 0xA0);
m3827 = v1573;
m3815 = m3746;
m3829 = m3618;
m3823 = v1572;
m3824 = m3613;
m3804 = m3741;
m3805 = m3742;
m3810 = m3743;
m3811 = m3744;
m3828 = v1485;
break;
} else {
u64 v1574 = (u64)(s8)At<u8>((void*)m3611, 0xC);
u64 v1575 = At<u64>((void*)m3680, 0x108);
u64 t800 = (u64)(m3611 + (u64)(s64)(s32)(u32)v1574 * (u64)(s64)(s32)0x2CCu);
u64 t801 = (u64)(t800 + 0x10ull);
Floats4f r386 = Fn_710004A820(t801, (u64)((u64)v1575 + 0x48), 0x0, 0x0, 0x0, m3661, m3662, m3667, m3668);
Fn_710004A314(t801, (u64)((u64)v1575 + 0x18), r386.f0, r386.f1, r386.f2, r386.f3);
u32 v1576 = (u32)At<u8>(G_7101831E84, 0);
if (v1576 == 0) {
At<u32>((void*)m3611, 0x2D4) = 0x0;  // cold
At<u64>((void*)m3611, 0x2CC) = 0x0;  // cold
At<u64>((void*)m3611, 0x230) = 0x0;  // cold
At<u32>((void*)m3611, 0x238) = 0x0;  // cold
At<u8>((void*)m3611, 0x2D8) = 0x1;  // cold
} else {
f32 v1577 = At<f32>((void*)v1575, 0x24);
f32 v1578 = At<f32>((void*)v1575, 0x34);
f32 v1579 = At<f32>((void*)v1575, 0x44);
f32 t802 = -(v1577);
f32 t803 = -(v1578);
f32 t804 = -(v1579);
Floats4f r388 = Fn_memcpy((u64)(u64)(frame + 0x42F0), (u64)((u64)v1575 + 0x18), 0x30, 0x0, 0x0);
At<f32>((void*)m3611, 0x598) = t802;
At<f32>((void*)m3611, 0x59C) = t803;
f32 v1580 = At<f32>(frame, 0x42FC);
f32 v1581 = At<f32>(frame, 0x430C);
f32 v1582 = At<f32>(frame, 0x431C);
At<f32>((void*)m3611, 0x5A0) = t804;
At<f32>((void*)m3611, 0x4FC) = t802;
At<f32>((void*)m3611, 0x500) = t803;
f32 t805 = v1580 - v1577;
f32 t806 = v1581 - v1578;
f32 t807 = v1582 - v1579;
At<f32>((void*)m3611, 0x504) = t804;
At<u8>((void*)m3611, 0x5A4) = 0x1;
At<f32>(frame, 0x42FC) = t805;
At<f32>(frame, 0x430C) = t806;
At<f32>(frame, 0x431C) = t807;
Floats4f r389 = Fn_710004A820((u64)((u64)m3611 + 0x2DC), (u64)((u64)v1575 + 0x48), 0x0, 0x0, 0x0, t805, t806, t807, r388.f3);
Fn_710004A314((u64)((u64)m3611 + 0x2DC), (u64)(u64)(frame + 0x42F0), r389.f0, r389.f1, r389.f2, r389.f3);
}
u64 v1583 = At<u64>(frame, 0xD8);
Floats4f r391 = Fn_memcpy((u64)(u64)(frame + 0x48D0), v1583, 0x24, 0x0, 0x0);
u32 v1584 = At<u32>((void*)v1583, 0x0);
f32 m3761;
f32 m3762;
f32 m3763;
f32 m3764;
if (v1584 != 0) {
m3761 = r391.f0;
m3762 = r391.f1;
m3763 = r391.f2;
m3764 = r391.f3;
} else {
f32 v1585 = At<f32>((void*)m3618, 0x2F0);
At<u32>(frame, 0x48D0) = 0x0;
u32 v1586 = At<u32>((void*)m3618, 0x2D4);
At<u32>(frame, 0x48D4) = v1586;
f32 v1587 = At<f32>((void*)m3618, 0x2D8);
At<f32>(frame, 0x48F0) = v1585;
f32 t808 = __builtin_bit_cast(f32, v1586);
At<f32>(frame, 0x48D8) = v1587;
f32 t809 = t808 * 0.5f;
f32 r392 = Fn_tanf(t809);
f32 v1588 = At<f32>(G_71013BE964, 0);
f32 t810 = r392 * v1588;
f32 t811 = -(r392 * v1588);
f32 t812 = v1587 * t810;
f32 t813 = -(v1587 * t810);
At<f32>(frame, 0x48E8) = t810;
At<f32>(frame, 0x48E4) = t811;
At<f32>(frame, 0x48DC) = t812;
At<f32>(frame, 0x48E0) = t813;
m3761 = t811;
m3762 = v1588;
m3763 = t810;
m3764 = t812;
}
At<u32>(frame, 0x48EC) = 0x3E4CCCCD;
new ((frame + 0x42F0)) Result(Fn_71001FE90C((frame + 0x48D0), m3761, m3762, m3763, m3764));
u64 v1589 = (u64)(s8)At<u8>((void*)m3611, 0xC);
At<u64>(frame, 0x48D0) = m3611;
u64 t814 = (u64)((u64)((u64)m3611 + 0x10) + (u64)(s64)(s32)(u32)v1589 * (u64)(s64)(s32)0x2CCu);
u64 t815 = (u64)(t814 + 0x160ull);
Floats4f r394 = Fn_memcpy((u64)(u64)(frame + 0x48D8), t815, 0x40, 0x0, 0x0);
Floats4f r395 = Fn_710007A420((u8*)m3611 + 0x10, (frame + 0x42F0), 0x0, 0x0, 0x0, r394.f0, r394.f1, r394.f2, r394.f3);
Floats4f r396 = Fn_710007A420((u8*)m3611 + 0x2DC, (frame + 0x42F0), 0x0, 0x0, 0x0, r395.f0, r395.f1, r395.f2, r395.f3);
f32 v1590 = At<f32>((void*)m3618, 0xC0C);
f32 v1591 = At<f32>((void*)m3618, 0xC10);
u32 v1592 = At<u32>((void*)m3611, 0xCD4);
f32 m3770;
f32 m3771;
f32 m3772;
f32 m3773;
if (v1592 == 0) {
m3770 = r396.f0;
m3771 = r396.f1;
m3772 = r396.f2;
m3773 = r396.f3;
} else {
u64 t816 = (u64)((u64)v1592 << 3);
Floats4f r397 = Fn_memcpy((u64)(u64)(frame + 0x3DB8), (u64)((u64)m3611 + 0xCD8), t816, 0x0, 0x0);
m3770 = r397.f0;
m3771 = r397.f1;
m3772 = r397.f2;
m3773 = r397.f3;
}
u64 v1593 = At<u64>(frame, 0x3DB0);
At<f32>((void*)m3611, 0xCD8) = v1590;
At<u32>((void*)m3611, 0xCD4) = 0x1;
u32 v1594 = (u32)At<u16>((void*)m3611, 0xCB8);
At<f32>((void*)m3611, 0xCDC) = v1591;
u32 t817 = (u32)(v1594 | 0x100u);
At<void*>(frame, 0xE8) = (u8*)m3611 + 0xCD8;
At<u16>((void*)m3611, 0xCB8) = (u16)t817;
u64 v1595 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 t818 = (u64)(v1593 + (v1595 << 4));
u64 v1596 = At<u64>((void*)t818, -0x10);
Fn_710013003C(m3611, v1596, 0x0, 0x0, 0x0, m3770, m3771, m3772, m3773);
Floats4f r399 = Fn_710008E060((frame + 0x3890), 0.0f, 0.0f, 0.0f, 0.0f);
u64 v1597 = At<u64>(frame, 0x118);
At<u64>(frame, 0x42F8) = m3611;
At<void*>(frame, 0x4300) = (frame + 0x3788);
u64 v1598 = At<u64>((void*)v1597, 0x180);
At<u64>(frame, 0x42F0) = v1597;
At<u64>(frame, 0x4308) = m3613;
At<u64>(frame, 0x4310) = 0x0;
Floats4f r400 = Fn_710008E598((u8*)v1598 + 0x680, (frame + 0x42F0), r399.f0, r399.f1, r399.f2, r399.f3);
u32 v1599 = At<u32>(frame, 0x3B3C);
u32 v1600 = At<u32>(frame, 0x3B40);
u64 t819 = (u64)((frame + 0x2A80)) + 0x10BCull;
At<u64>((void*)t819, 0x0) = 0x200000004;
u64 v1601 = (u64)(s32)At<u32>(frame, 0x3898);
u64 m3791;
f32 m3783;
f32 m3784;
f32 m3785;
f32 m3786;
if ((u32)v1601 == 0) {
m3791 = JUNK_X(4);
m3783 = r400.f0;
m3784 = r400.f1;
m3785 = r400.f2;
m3786 = r400.f3;
} else {
u64 v1602 = At<u64>(frame, 0x38A0);
u64 t820 = (u64)(v1601 + (v1601 << 1));
u64 t821 = (u64)(t820 << 4);
f32 m3776;
f32 m3777;
f32 m3778;
f32 m3779;
u64 l133 = t821;
u64 l134 = v1602;
u64 l135 = v1602;
for (;;) {
u64 v1603 = At<u64>((void*)l134, 0x0);
u64 v1604 = At<u64>((void*)v1603, 0x0);
u64 v1605 = At<u64>((void*)v1604, 0x68);
Floats4f r401 = ((Floats4f (*)(u64, u64, u64, void*, u64))v1605)(v1603, v1597, m3611, (frame + 0x3788), l135);
u64 t822 = (u64)(l133 - 0x30ull);
if (l133 != 0x30ull) {
u64 nl133 = t822;
u64 nl134 = (u64)((u64)l134 + 0x30);
u64 nl135 = (u64)((u64)l134 + 0x30);
l133 = nl133;
l134 = nl134;
l135 = nl135;
continue;
} else {
m3776 = r401.f0;
m3777 = r401.f1;
m3778 = r401.f2;
m3779 = r401.f3;
break;
}
}
m3791 = (u64)((u64)l134 + 0x30);
m3783 = m3776;
m3784 = m3777;
m3785 = m3778;
m3786 = m3779;
}
At<u32>(frame, 0x3B3C) = v1599;
At<u32>(frame, 0x3B40) = v1600;
u64 m3801;
f32 m3794;
f32 m3795;
f32 m3796;
f32 m3797;
if (v1592 == 0) {
m3801 = m3791;
m3794 = m3783;
m3795 = m3784;
m3796 = m3785;
m3797 = m3786;
} else {
u64 t823 = (u64)((u64)v1592 << 3);
u64 t824 = (u64)(s32)v1592;
Fn_memcpy((u64)(u64)(frame + 0x42F0), (u64)(u64)(frame + 0x3DB8), t823, JUNK_X(3), m3791);
u64 v1606 = At<u64>(frame, 0xE8);
u64 t825 = (u64)(t824 << 3);
Floats4f r403 = Fn_memcpy(v1606, (u64)(u64)(frame + 0x42F0), t825, 0x0, 0x0);
m3801 = JUNK_X(4);
m3794 = r403.f0;
m3795 = r403.f1;
m3796 = r403.f2;
m3797 = r403.f3;
}
u32 v1607 = (u32)At<u16>((void*)m3611, 0xCB8);
At<u32>((void*)m3611, 0xCD4) = v1592;
u32 t826 = (u32)(v1607 | 0x100u);
At<u16>((void*)m3611, 0xCB8) = (u16)t826;
Floats4f r404 = Fn_710007A420((u8*)m3611 + 0x10, (frame + 0x48D8), JUNK_X(2), JUNK_X(3), m3801, m3794, m3795, m3796, m3797);
u64 v1608 = At<u64>(frame, 0x48D0);
Floats4f r405 = Fn_710007A420((u8*)v1608 + 0x2DC, (frame + 0x48D8), 0x0, 0x0, 0x0, r404.f0, r404.f1, r404.f2, r404.f3);
u64 xj405_1 = JUNK_X(1);
u64 v1609 = At<u64>(frame, 0x110);
u64 v1610 = At<u64>(frame, 0x118);
u64 v1611 = At<u64>(frame, 0xA0);
u64 v1612 = At<u64>(frame, 0x100);
m3827 = v1611;
m3815 = xj405_1;
m3829 = v1609;
m3823 = v1610;
m3824 = 0x400000001;
m3804 = r405.f0;
m3805 = r405.f1;
m3810 = r405.f2;
m3811 = r405.f3;
m3828 = v1612;
break;
}
}
} else {
if ((u64)((u64)l130 + 0x10) != m3685) {
l130 = (u64)((u64)l130 + 0x10);
continue;
} else {
m3827 = m3683;
m3815 = m3672;
m3829 = m3618;
m3823 = m3680;
m3824 = m3613;
m3804 = m3661;
m3805 = m3662;
m3810 = m3667;
m3811 = m3668;
m3828 = v1485;
break;
}
}
}
m4001 = m3827;
m3989 = m3815;
m4003 = m3829;
m3997 = m3823;
m3998 = m3824;
m3978 = m3804;
m3979 = m3805;
m3984 = m3810;
m3985 = m3811;
m4002 = m3828;
break;
}
} else {
if (t758 != (u64)((u64)l127 + 0x10)) {
l127 = (u64)((u64)l127 + 0x10);
continue;
} else {
u64 m3973;
u64 m3961;
u64 m3975;
u64 m3969;
u64 m3970;
f32 m3950;
f32 m3951;
f32 m3956;
f32 m3957;
u64 m3974;
u64 l136 = v1486;
for (;;) {
u32 v1613 = (u32)At<u16>((void*)l136, 0x0);
if (v1613 == 0x12u) {
u64 v1614 = At<u64>((void*)l136, 0x8);
u64 v1615 = At<u64>((void*)v1614, 0x0);
if (v1615 == 0) {
m3973 = m3615;
m3961 = m3603;
m3975 = m3618;
m3969 = m3612;
m3970 = m3613;
m3950 = m3590;
m3951 = m3591;
m3956 = m3598;
m3957 = m3599;
m3974 = v1485;
break;
} else {
u64 v1616 = At<u64>(frame, 0xD0);
u32 v1617 = (u32)At<u8>((void*)v1616, 0x0);
if (v1617 == 0) {
u64 v1618 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1619 = At<u64>(frame, 0x3DB0);
u64 v1620 = At<u64>(frame, 0x2648);
u64 v1621 = At<u64>(frame, 0x2658);
u64 t827 = (u64)(v1619 + (v1618 << 4));
u64 v1622 = At<u64>((void*)t827, -0x10);
At<u8>(frame, 0x4740) = 0x1;
Fn_RenderLayer_C1EP18Re((frame + 0x42F0), m3612, (frame + 0x2660), (u8*)v1622 + 0xC, v1620, v1621, (frame + 0x29EC), (frame + 0x2A08), 0x0, 0x0, m3590, m3591, m3598, m3599);
u64 v1623 = At<u64>(frame, 0x2A38);
At<u64>(frame, 0x46F8) = v1623;
u32 v1624 = (u32)At<u8>(frame, 0x2A59);
u64 m3832;
u64 m3833;
if (v1624 != 0) {
u64 v1625 = At<u64>(frame, 0x2880);  // cold
u64 v1626 = (u64)(s32)At<u32>(frame, 0x2878);  // cold
m3832 = v1626;  // cold
m3833 = v1625;  // cold
} else {
m3832 = 0x0;
m3833 = 0x0;
}
u64 v1627 = At<u64>(frame, 0x4540);
At<u32>(frame, 0x4538) = 0x0;
Floats4f r407 = Fn_InsertScratch30((frame + 0x4530), v1627, m3832, m3833);
u64 v1628 = (u64)(s8)At<u8>((void*)m3611, 0xC);
u64 t828 = (u64)(m3611 + (u64)(s64)(s32)(u32)v1628 * (u64)(s64)(s32)0x2CCu);
u64 v1629 = At<u64>((void*)m3612, 0x108);
u64 t829 = (u64)(t828 + 0x10ull);
Floats4f r408 = Fn_710004A820(t829, (u64)((u64)v1629 + 0x48), 0x0, 0x0, 0x0, r407.f0, r407.f1, r407.f2, r407.f3);
Fn_710004A314(t829, (u64)((u64)v1629 + 0x18), r408.f0, r408.f1, r408.f2, r408.f3);
u32 v1630 = (u32)At<u8>(G_7101831E84, 0);
if (v1630 == 0) {
At<u32>((void*)m3611, 0x2D4) = 0x0;  // cold
At<u64>((void*)m3611, 0x230) = 0x0;  // cold
At<u64>((void*)m3611, 0x2CC) = 0x0;  // cold
At<u32>((void*)m3611, 0x238) = 0x0;  // cold
At<u8>((void*)m3611, 0x2D8) = 0x1;  // cold
} else {
f32 v1631 = At<f32>((void*)v1629, 0x24);
f32 v1632 = At<f32>((void*)v1629, 0x34);
f32 v1633 = At<f32>((void*)v1629, 0x44);
f32 t830 = -(v1631);
f32 t831 = -(v1632);
f32 t832 = -(v1633);
Floats4f r410 = Fn_memcpy((u64)(u64)(frame + 0x48D0), (u64)((u64)v1629 + 0x18), 0x30, 0x0, 0x0);
f32 v1634 = At<f32>(frame, 0x48DC);
f32 v1635 = At<f32>(frame, 0x48EC);
At<f32>((void*)m3611, 0x598) = t830;
f32 v1636 = At<f32>(frame, 0x48FC);
At<f32>((void*)m3611, 0x59C) = t831;
At<f32>((void*)m3611, 0x5A0) = t832;
At<f32>((void*)m3611, 0x4FC) = t830;
f32 t833 = v1634 - v1631;
f32 t834 = v1635 - v1632;
f32 t835 = v1636 - v1633;
At<f32>((void*)m3611, 0x500) = t831;
At<f32>((void*)m3611, 0x504) = t832;
At<u8>((void*)m3611, 0x5A4) = 0x1;
At<f32>(frame, 0x48DC) = t833;
At<f32>(frame, 0x48EC) = t834;
At<f32>(frame, 0x48FC) = t835;
Floats4f r411 = Fn_710004A820((u64)((u64)m3611 + 0x2DC), (u64)((u64)v1629 + 0x48), 0x0, 0x0, 0x0, t833, t834, t835, r410.f3);
Fn_710004A314((u64)((u64)m3611 + 0x2DC), (u64)(u64)(frame + 0x48D0), r411.f0, r411.f1, r411.f2, r411.f3);
}
u64 v1637 = At<u64>(frame, 0xD8);
Floats4f r413 = Fn_memcpy((u64)(u64)(frame + 0x3DB8), v1637, 0x24, 0x0, 0x0);
u32 v1638 = At<u32>((void*)v1637, 0x0);
f32 m3847;
f32 m3848;
f32 m3849;
f32 m3850;
if (v1638 != 0) {
m3847 = r413.f0;
m3848 = r413.f1;
m3849 = r413.f2;
m3850 = r413.f3;
} else {
f32 v1639 = At<f32>((void*)m3618, 0x2F0);
At<u32>(frame, 0x3DB8) = 0x0;
u32 v1640 = At<u32>((void*)m3618, 0x2D4);
At<u32>(frame, 0x3DBC) = v1640;
f32 v1641 = At<f32>((void*)m3618, 0x2D8);
At<f32>(frame, 0x3DD8) = v1639;
f32 t836 = __builtin_bit_cast(f32, v1640);
At<f32>(frame, 0x3DC0) = v1641;
f32 t837 = t836 * 0.5f;
f32 r414 = Fn_tanf(t837);
f32 v1642 = At<f32>(G_71013BE964, 0);
f32 t838 = r414 * v1642;
f32 t839 = -(r414 * v1642);
f32 t840 = v1641 * t838;
f32 t841 = -(v1641 * t838);
At<f32>(frame, 0x3DD0) = t838;
At<f32>(frame, 0x3DCC) = t839;
At<f32>(frame, 0x3DC4) = t840;
At<f32>(frame, 0x3DC8) = t841;
m3847 = t839;
m3848 = v1642;
m3849 = t838;
m3850 = t840;
}
At<u32>(frame, 0x3DD4) = 0x3E4CCCCD;
new ((frame + 0x48D0)) Result(Fn_71001FE90C((frame + 0x3DB8), m3847, m3848, m3849, m3850));
u64 v1643 = (u64)(s8)At<u8>((void*)m3611, 0xC);
At<u64>(frame, 0x3DB8) = m3611;
u64 t842 = (u64)((u64)((u64)m3611 + 0x10) + (u64)(s64)(s32)(u32)v1643 * (u64)(s64)(s32)0x2CCu);
u64 t843 = (u64)(t842 + 0x160ull);
Floats4f r416 = Fn_memcpy((u64)(u64)(frame + 0x3DC0), t843, 0x40, 0x0, 0x0);
Floats4f r417 = Fn_710007A420((u8*)m3611 + 0x10, (frame + 0x48D0), 0x0, 0x0, 0x0, r416.f0, r416.f1, r416.f2, r416.f3);
Floats4f r418 = Fn_710007A420((u8*)m3611 + 0x2DC, (frame + 0x48D0), 0x0, 0x0, 0x0, r417.f0, r417.f1, r417.f2, r417.f3);
f32 v1644 = At<f32>((void*)m3618, 0xC0C);
f32 v1645 = At<f32>((void*)m3618, 0xC10);
u32 v1646 = At<u32>((void*)m3611, 0xCD4);
f32 m3856;
f32 m3857;
f32 m3858;
f32 m3859;
if (v1646 == 0) {
m3856 = r418.f0;
m3857 = r418.f1;
m3858 = r418.f2;
m3859 = r418.f3;
} else {
u64 t844 = (u64)((u64)v1646 << 3);
Floats4f r419 = Fn_memcpy((u64)(u64)(frame + 0x48A8), (u64)((u64)m3611 + 0xCD8), t844, 0x0, 0x0);
m3856 = r419.f0;
m3857 = r419.f1;
m3858 = r419.f2;
m3859 = r419.f3;
}
At<f32>((void*)m3611, 0xCD8) = v1644;
At<f32>((void*)m3611, 0xCDC) = v1645;
At<u32>((void*)m3611, 0xCD4) = 0x1;
u32 v1647 = (u32)At<u16>((void*)m3611, 0xCB8);
u32 t845 = (u32)(v1647 | 0x100u);
At<u16>((void*)m3611, 0xCB8) = (u16)t845;
u64 v1648 = At<u64>(frame, 0x118);
u64 v1649 = (u64)(s32)At<u32>((void*)v1648, 0x30);
f32 m3871;
f32 m3872;
f32 m3873;
f32 m3874;
if ((u32)v1649 == 0) {
m3871 = m3856;
m3872 = m3857;
m3873 = m3858;
m3874 = m3859;
} else {
u64 v1650 = At<u64>(frame, 0x118);
u64 t846 = (u64)(v1649 << 4);
u64 v1651 = At<u64>((void*)v1650, 0x38);
f32 m3862;
f32 m3863;
f32 m3864;
f32 m3865;
u64 l137 = (u64)((u64)v1651 + 0x8);
u64 l138 = t846;
for (;;) {
u32 v1652 = (u32)At<u16>((void*)l137, -0x8);
if (v1652 == 0x12u) {
u64 v1653 = At<u64>(frame, 0x118);
u64 v1654 = At<u64>((void*)l137, 0x0);
u64 v1655 = At<u64>((void*)v1653, 0x180);
Floats4f r420 = Fn_71000CAF20((u8*)v1655 + 0x10, v1653, m3611, (frame + 0x42F0), v1654, 0x0, (frame + 0x4320), m3856, m3857, m3858, m3859);
m3862 = r420.f0;
m3863 = r420.f1;
m3864 = r420.f2;
m3865 = r420.f3;
break;
} else {
u64 t847 = (u64)(l138 - 0x10ull);
if (l138 != 0x10ull) {
u64 nl137 = (u64)((u64)l137 + 0x10);
u64 nl138 = t847;
l137 = nl137;
l138 = nl138;
continue;
} else {
m3862 = m3856;
m3863 = m3857;
m3864 = m3858;
m3865 = m3859;
break;
}
}
}
m3871 = m3862;
m3872 = m3863;
m3873 = m3864;
m3874 = m3865;
}
u64 v1656 = At<u64>(frame, 0x118);
Floats4f r421 = Fn_71000CA814(v1656, m3611, (frame + 0x42F0), m3871, m3872, m3873, m3874);
u64 v1657 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1658 = At<u64>(frame, 0x3DB0);
u64 t848 = (u64)(v1658 + (v1657 << 4));
u64 v1659 = At<u64>((void*)t848, -0x10);
Floats4f r422 = Fn_7100D31790(m3611, v1656, v1659, (frame + 0x42F0), r421.f0, r421.f1, r421.f2, r421.f3);
f32 m3880;
f32 m3881;
f32 m3882;
f32 m3883;
if (v1646 == 0) {
m3880 = r422.f0;
m3881 = r422.f1;
m3882 = r422.f2;
m3883 = r422.f3;
} else {
u64 t849 = (u64)((u64)v1646 << 3);
u64 t850 = (u64)(s32)v1646;
Fn_memcpy((u64)(u64)(frame + 0x48D0), (u64)(u64)(frame + 0x48A8), t849, 0x0, 0x0);
u64 t851 = (u64)(t850 << 3);
Floats4f r424 = Fn_memcpy((u64)((u64)m3611 + 0xCD8), (u64)(u64)(frame + 0x48D0), t851, 0x0, 0x0);
m3880 = r424.f0;
m3881 = r424.f1;
m3882 = r424.f2;
m3883 = r424.f3;
}
u32 v1660 = (u32)At<u16>((void*)m3611, 0xCB8);
At<u32>((void*)m3611, 0xCD4) = v1646;
u32 t852 = (u32)(v1660 | 0x100u);
At<u16>((void*)m3611, 0xCB8) = (u16)t852;
Floats4f r425 = Fn_710007A420((u8*)m3611 + 0x10, (frame + 0x3DC0), 0x0, 0x0, 0x0, m3880, m3881, m3882, m3883);
u64 v1661 = At<u64>(frame, 0x3DB8);
Floats4f r426 = Fn_710007A420((u8*)v1661 + 0x2DC, (frame + 0x3DC0), 0x0, 0x0, 0x0, r425.f0, r425.f1, r425.f2, r425.f3);
u64 xj426_1 = JUNK_X(1);
u32 v1662 = (u32)At<u8>(frame, 0x4740);
u64 m3892;
f32 m3887;
f32 m3888;
f32 m3889;
f32 m3890;
if (v1662 == 0) {
m3892 = xj426_1;
m3887 = r426.f0;
m3888 = r426.f1;
m3889 = r426.f2;
m3890 = r426.f3;
} else {
Floats4f r427 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)((u64)(u64)(frame + 0x42F0), 0x0, 0x0, 0x0, 0x0, r426.f0, r426.f1, r426.f2, r426.f3);
u64 xj427_1 = JUNK_X(1);
m3892 = xj427_1;
m3887 = r427.f0;
m3888 = r427.f1;
m3889 = r427.f2;
m3890 = r427.f3;
}
u64 v1663 = At<u64>(frame, 0x118);
u64 v1664 = At<u64>(frame, 0xA0);
m3973 = v1664;
m3961 = m3892;
m3975 = m3618;
m3969 = v1663;
m3970 = m3613;
m3950 = m3887;
m3951 = m3888;
m3956 = m3889;
m3957 = m3890;
m3974 = v1485;
break;
} else {
u64 v1665 = (u64)(s8)At<u8>((void*)m3611, 0xC);
u64 v1666 = At<u64>((void*)m3612, 0x108);
u64 t853 = (u64)(m3611 + (u64)(s64)(s32)(u32)v1665 * (u64)(s64)(s32)0x2CCu);
u64 t854 = (u64)(t853 + 0x10ull);
Floats4f r428 = Fn_710004A820(t854, (u64)((u64)v1666 + 0x48), 0x0, 0x0, 0x0, m3590, m3591, m3598, m3599);
Fn_710004A314(t854, (u64)((u64)v1666 + 0x18), r428.f0, r428.f1, r428.f2, r428.f3);
u32 v1667 = (u32)At<u8>(G_7101831E84, 0);
if (v1667 == 0) {
At<u32>((void*)m3611, 0x2D4) = 0x0;  // cold
At<u64>((void*)m3611, 0x2CC) = 0x0;  // cold
At<u64>((void*)m3611, 0x230) = 0x0;  // cold
At<u32>((void*)m3611, 0x238) = 0x0;  // cold
At<u8>((void*)m3611, 0x2D8) = 0x1;  // cold
} else {
f32 v1668 = At<f32>((void*)v1666, 0x24);
f32 v1669 = At<f32>((void*)v1666, 0x34);
f32 v1670 = At<f32>((void*)v1666, 0x44);
f32 t855 = -(v1668);
f32 t856 = -(v1669);
f32 t857 = -(v1670);
Floats4f r430 = Fn_memcpy((u64)(u64)(frame + 0x42F0), (u64)((u64)v1666 + 0x18), 0x30, 0x0, 0x0);
At<f32>((void*)m3611, 0x598) = t855;
At<f32>((void*)m3611, 0x59C) = t856;
f32 v1671 = At<f32>(frame, 0x42FC);
f32 v1672 = At<f32>(frame, 0x430C);
f32 v1673 = At<f32>(frame, 0x431C);
At<f32>((void*)m3611, 0x5A0) = t857;
At<f32>((void*)m3611, 0x4FC) = t855;
At<f32>((void*)m3611, 0x500) = t856;
f32 t858 = v1671 - v1668;
f32 t859 = v1672 - v1669;
f32 t860 = v1673 - v1670;
At<f32>((void*)m3611, 0x504) = t857;
At<u8>((void*)m3611, 0x5A4) = 0x1;
At<f32>(frame, 0x42FC) = t858;
At<f32>(frame, 0x430C) = t859;
At<f32>(frame, 0x431C) = t860;
Floats4f r431 = Fn_710004A820((u64)((u64)m3611 + 0x2DC), (u64)((u64)v1666 + 0x48), 0x0, 0x0, 0x0, t858, t859, t860, r430.f3);
Fn_710004A314((u64)((u64)m3611 + 0x2DC), (u64)(u64)(frame + 0x42F0), r431.f0, r431.f1, r431.f2, r431.f3);
}
u64 v1674 = At<u64>(frame, 0xD8);
Floats4f r433 = Fn_memcpy((u64)(u64)(frame + 0x48D0), v1674, 0x24, 0x0, 0x0);
u32 v1675 = At<u32>((void*)v1674, 0x0);
f32 m3907;
f32 m3908;
f32 m3909;
f32 m3910;
if (v1675 != 0) {
m3907 = r433.f0;
m3908 = r433.f1;
m3909 = r433.f2;
m3910 = r433.f3;
} else {
f32 v1676 = At<f32>((void*)m3618, 0x2F0);
At<u32>(frame, 0x48D0) = 0x0;
u32 v1677 = At<u32>((void*)m3618, 0x2D4);
At<u32>(frame, 0x48D4) = v1677;
f32 v1678 = At<f32>((void*)m3618, 0x2D8);
At<f32>(frame, 0x48F0) = v1676;
f32 t861 = __builtin_bit_cast(f32, v1677);
At<f32>(frame, 0x48D8) = v1678;
f32 t862 = t861 * 0.5f;
f32 r434 = Fn_tanf(t862);
f32 v1679 = At<f32>(G_71013BE964, 0);
f32 t863 = r434 * v1679;
f32 t864 = -(r434 * v1679);
f32 t865 = v1678 * t863;
f32 t866 = -(v1678 * t863);
At<f32>(frame, 0x48E8) = t863;
At<f32>(frame, 0x48E4) = t864;
At<f32>(frame, 0x48DC) = t865;
At<f32>(frame, 0x48E0) = t866;
m3907 = t864;
m3908 = v1679;
m3909 = t863;
m3910 = t865;
}
At<u32>(frame, 0x48EC) = 0x3E4CCCCD;
new ((frame + 0x42F0)) Result(Fn_71001FE90C((frame + 0x48D0), m3907, m3908, m3909, m3910));
u64 v1680 = (u64)(s8)At<u8>((void*)m3611, 0xC);
At<u64>(frame, 0x48D0) = m3611;
u64 t867 = (u64)((u64)((u64)m3611 + 0x10) + (u64)(s64)(s32)(u32)v1680 * (u64)(s64)(s32)0x2CCu);
u64 t868 = (u64)(t867 + 0x160ull);
Floats4f r436 = Fn_memcpy((u64)(u64)(frame + 0x48D8), t868, 0x40, 0x0, 0x0);
Floats4f r437 = Fn_710007A420((u8*)m3611 + 0x10, (frame + 0x42F0), 0x0, 0x0, 0x0, r436.f0, r436.f1, r436.f2, r436.f3);
Floats4f r438 = Fn_710007A420((u8*)m3611 + 0x2DC, (frame + 0x42F0), 0x0, 0x0, 0x0, r437.f0, r437.f1, r437.f2, r437.f3);
f32 v1681 = At<f32>((void*)m3618, 0xC0C);
f32 v1682 = At<f32>((void*)m3618, 0xC10);
u32 v1683 = At<u32>((void*)m3611, 0xCD4);
f32 m3916;
f32 m3917;
f32 m3918;
f32 m3919;
if (v1683 == 0) {
m3916 = r438.f0;
m3917 = r438.f1;
m3918 = r438.f2;
m3919 = r438.f3;
} else {
u64 t869 = (u64)((u64)v1683 << 3);
Floats4f r439 = Fn_memcpy((u64)(u64)(frame + 0x3DB8), (u64)((u64)m3611 + 0xCD8), t869, 0x0, 0x0);
m3916 = r439.f0;
m3917 = r439.f1;
m3918 = r439.f2;
m3919 = r439.f3;
}
u64 v1684 = At<u64>(frame, 0x3DB0);
At<f32>((void*)m3611, 0xCD8) = v1681;
At<u32>((void*)m3611, 0xCD4) = 0x1;
u32 v1685 = (u32)At<u16>((void*)m3611, 0xCB8);
At<f32>((void*)m3611, 0xCDC) = v1682;
u32 t870 = (u32)(v1685 | 0x100u);
At<void*>(frame, 0xE8) = (u8*)m3611 + 0xCD8;
At<u16>((void*)m3611, 0xCB8) = (u16)t870;
u64 v1686 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 t871 = (u64)(v1684 + (v1686 << 4));
u64 v1687 = At<u64>((void*)t871, -0x10);
Fn_710013003C(m3611, v1687, 0x0, 0x0, 0x0, m3916, m3917, m3918, m3919);
Floats4f r441 = Fn_710008E060((frame + 0x3890), 0.0f, 0.0f, 0.0f, 0.0f);
u64 v1688 = At<u64>(frame, 0x118);
At<u64>(frame, 0x42F8) = m3611;
At<void*>(frame, 0x4300) = (frame + 0x3788);
u64 v1689 = At<u64>((void*)v1688, 0x180);
At<u64>(frame, 0x42F0) = v1688;
At<u64>(frame, 0x4308) = m3613;
At<u64>(frame, 0x4310) = 0x0;
Floats4f r442 = Fn_710008E598((u8*)v1689 + 0x680, (frame + 0x42F0), r441.f0, r441.f1, r441.f2, r441.f3);
u32 v1690 = At<u32>(frame, 0x3B3C);
u32 v1691 = At<u32>(frame, 0x3B40);
u64 t872 = (u64)((frame + 0x2A80)) + 0x10BCull;
At<u64>((void*)t872, 0x0) = 0x200000004;
u64 v1692 = (u64)(s32)At<u32>(frame, 0x3898);
u64 m3937;
f32 m3929;
f32 m3930;
f32 m3931;
f32 m3932;
if ((u32)v1692 == 0) {
m3937 = JUNK_X(4);
m3929 = r442.f0;
m3930 = r442.f1;
m3931 = r442.f2;
m3932 = r442.f3;
} else {
u64 v1693 = At<u64>(frame, 0x38A0);
u64 t873 = (u64)(v1692 + (v1692 << 1));
u64 t874 = (u64)(t873 << 4);
f32 m3922;
f32 m3923;
f32 m3924;
f32 m3925;
u64 l139 = t874;
u64 l140 = v1693;
u64 l141 = v1693;
for (;;) {
u64 v1694 = At<u64>((void*)l140, 0x0);
u64 v1695 = At<u64>((void*)v1694, 0x0);
u64 v1696 = At<u64>((void*)v1695, 0x68);
Floats4f r443 = ((Floats4f (*)(u64, u64, u64, void*, u64))v1696)(v1694, v1688, m3611, (frame + 0x3788), l141);
u64 t875 = (u64)(l139 - 0x30ull);
if (l139 != 0x30ull) {
u64 nl139 = t875;
u64 nl140 = (u64)((u64)l140 + 0x30);
u64 nl141 = (u64)((u64)l140 + 0x30);
l139 = nl139;
l140 = nl140;
l141 = nl141;
continue;
} else {
m3922 = r443.f0;
m3923 = r443.f1;
m3924 = r443.f2;
m3925 = r443.f3;
break;
}
}
m3937 = (u64)((u64)l140 + 0x30);
m3929 = m3922;
m3930 = m3923;
m3931 = m3924;
m3932 = m3925;
}
At<u32>(frame, 0x3B3C) = v1690;
At<u32>(frame, 0x3B40) = v1691;
u64 m3947;
f32 m3940;
f32 m3941;
f32 m3942;
f32 m3943;
if (v1683 == 0) {
m3947 = m3937;
m3940 = m3929;
m3941 = m3930;
m3942 = m3931;
m3943 = m3932;
} else {
u64 t876 = (u64)((u64)v1683 << 3);
u64 t877 = (u64)(s32)v1683;
Fn_memcpy((u64)(u64)(frame + 0x42F0), (u64)(u64)(frame + 0x3DB8), t876, JUNK_X(3), m3937);
u64 v1697 = At<u64>(frame, 0xE8);
u64 t878 = (u64)(t877 << 3);
Floats4f r445 = Fn_memcpy(v1697, (u64)(u64)(frame + 0x42F0), t878, 0x0, 0x0);
m3947 = JUNK_X(4);
m3940 = r445.f0;
m3941 = r445.f1;
m3942 = r445.f2;
m3943 = r445.f3;
}
u32 v1698 = (u32)At<u16>((void*)m3611, 0xCB8);
At<u32>((void*)m3611, 0xCD4) = v1683;
u32 t879 = (u32)(v1698 | 0x100u);
At<u16>((void*)m3611, 0xCB8) = (u16)t879;
Floats4f r446 = Fn_710007A420((u8*)m3611 + 0x10, (frame + 0x48D8), JUNK_X(2), JUNK_X(3), m3947, m3940, m3941, m3942, m3943);
u64 v1699 = At<u64>(frame, 0x48D0);
Floats4f r447 = Fn_710007A420((u8*)v1699 + 0x2DC, (frame + 0x48D8), 0x0, 0x0, 0x0, r446.f0, r446.f1, r446.f2, r446.f3);
u64 xj447_1 = JUNK_X(1);
u64 v1700 = At<u64>(frame, 0x110);
u64 v1701 = At<u64>(frame, 0x118);
u64 v1702 = At<u64>(frame, 0xA0);
u64 v1703 = At<u64>(frame, 0x100);
m3973 = v1702;
m3961 = xj447_1;
m3975 = v1700;
m3969 = v1701;
m3970 = 0x400000001;
m3950 = r447.f0;
m3951 = r447.f1;
m3956 = r447.f2;
m3957 = r447.f3;
m3974 = v1703;
break;
}
}
} else {
if ((u64)((u64)l136 + 0x10) != t757) {
l136 = (u64)((u64)l136 + 0x10);
continue;
} else {
m3973 = m3615;
m3961 = m3603;
m3975 = m3618;
m3969 = m3612;
m3970 = m3613;
m3950 = m3590;
m3951 = m3591;
m3956 = m3598;
m3957 = m3599;
m3974 = v1485;
break;
}
}
}
m4001 = m3973;
m3989 = m3961;
m4003 = m3975;
m3997 = m3969;
m3998 = m3970;
m3978 = m3950;
m3979 = m3951;
m3984 = m3956;
m3985 = m3957;
m4002 = m3974;
break;
}
}
}
m4029 = m4001;
m4017 = m3989;
m4031 = m4003;
m4025 = m3997;
m4026 = m3998;
m4006 = m3978;
m4007 = m3979;
m4012 = m3984;
m4013 = m3985;
m4030 = m4002;
}
u32 v1704 = At<u32>(frame, 0x108);
m4049 = v1704;
m4060 = m4029;
m4047 = m4017;
m4063 = JUNK_X(4);
m4055 = m3611;
m4062 = m4031;
m4056 = m4025;
m4057 = m4026;
m4034 = m4006;
m4035 = m4007;
m4042 = m4012;
m4043 = m4013;
m4061 = m4030;
}
tail62:;
m4081 = m4049;
m4092 = m4060;
m4079 = m4047;
m4095 = m4063;
m4087 = m4055;
m4094 = m4062;
m4088 = m4056;
m4089 = m4057;
m4066 = m4034;
m4067 = m4035;
m4074 = m4042;
m4075 = m4043;
m4093 = m4061;
}
m4113 = m4081;
m4124 = m4092;
m4111 = m4079;
m4127 = m4095;
m4119 = m4087;
m4126 = m4094;
m4120 = m4088;
m4121 = m4089;
m4098 = m4066;
m4099 = m4067;
m4106 = m4074;
m4107 = m4075;
m4125 = m4093;
}
m4145 = m4113;
m4156 = m4124;
m4143 = m4111;
m4159 = m4127;
m4151 = m4119;
m4158 = m4126;
m4152 = m4120;
m4153 = m4121;
m4130 = m4098;
m4131 = m4099;
m4138 = m4106;
m4139 = m4107;
m4157 = m4125;
}
u64 m4245;
u64 m4240;
u64 m4239;
u64 m4246;
u64 m4241;
u64 m4231;
f32 m4226;
f32 m4227;
f32 m4228;
f32 m4229;
u64 m4244;
if (m4145 == 0) {
m4245 = m4158;
m4240 = m4152;
m4239 = m4151;
m4246 = m4159;
m4241 = m4153;
m4231 = m4143;
m4226 = m4130;
m4227 = m4131;
m4228 = m4138;
m4229 = m4139;
m4244 = m4156;
} else {
u64 v1705 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1706 = At<u64>(frame, 0x3DB0);
u64 t880 = (u64)(v1706 + (v1705 << 4));
u64 v1707 = At<u64>((void*)t880, -0x8);
__atomic_add_fetch((u32*)((u8*)v1707 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v1708 = At<u32>(frame, 0x3D10);
u32 t885 = (u32)(v1708 - 0x1u);
At<u32>(frame, 0x3D10) = t885;
u32 v1709 = (u32)At<u8>(frame, 0x3D14);
void* m4186;
u64 m4180;
u64 m4200;
u64 m4193;
u64 m4206;
u64 m4181;
u64 m4201;
u64 m4185;
u64 m4205;
u64 m4182;
u64 m4202;
u64 m4183;
u64 m4203;
f32 m4188;
f32 m4189;
f32 m4190;
f32 m4191;
u64 m4184;
u64 m4204;
u64 m4170;
u64 m4171;
u64 m4175;
u64 m4172;
u64 m4173;
u64 m4174;
if (v1709 != 0) {
u64 v1710 = At<u64>(frame, 0x3DA8);  // cold
u64 v1711 = (u64)(s32)At<u32>(frame, 0x3DA0);  // cold
u64 t886 = (u64)(v1710 + (v1711 << 4));  // cold
u64 v1712 = At<u64>((void*)t886, -0x8);  // cold
u32 m4164;  // cold
u32 t888 = __atomic_sub_fetch((u32*)((u8*)v1712 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m4164 = t888;  // cold
u64 v1713 = At<u64>(frame, 0x40);  // cold
u64 v1714 = At<u64>(frame, 0x110);  // cold
u64 v1715 = At<u64>(frame, 0x118);  // cold
u64 v1716 = At<u64>(frame, 0xA0);  // cold
u64 v1717 = At<u64>(frame, 0xC8);  // cold
if (!((s32)m4164 >= (s32)0x1u)) {  // cold
m4186 = (u8*)t886 - 0x8;  // cold
m4180 = v1713;  // cold
m4181 = v1717;  // cold
m4185 = v1714;  // cold
m4182 = v1715;  // cold
m4183 = 0x400000001;  // cold
m4184 = v1716;  // cold
goto tail89;  // cold
}
m4170 = v1713;  // cold
m4171 = v1717;  // cold
m4175 = v1714;  // cold
m4172 = v1715;  // cold
m4173 = 0x400000001;  // cold
m4174 = v1716;  // cold
} else {
u64 v1718 = (u64)(s32)At<u32>(frame, 0x3D18);
u64 v1719 = At<u64>(frame, 0xE0);
u64 t891 = (u64)(v1719 + (v1718 << 4));
u64 v1720 = At<u64>((void*)t891, -0x8);
u32 m4166;
u32 t893 = __atomic_sub_fetch((u32*)((u8*)v1720 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4166 = t893;
if ((s32)m4166 <= (s32)0x0u) {
m4186 = (u8*)t891 - 0x8;  // cold
m4180 = m4156;  // cold
m4181 = m4151;  // cold
m4185 = m4158;  // cold
m4182 = m4152;  // cold
m4183 = m4153;  // cold
m4184 = m4156;  // cold
goto tail89;  // cold
}
m4170 = m4156;
m4171 = m4151;
m4175 = m4158;
m4172 = m4152;
m4173 = m4153;
m4174 = m4156;
}
m4200 = m4170;
m4193 = m4143;
m4206 = m4159;
m4201 = m4171;
m4205 = m4175;
m4202 = m4172;
m4203 = m4173;
m4188 = m4130;
m4189 = m4131;
m4190 = m4138;
m4191 = m4139;
m4204 = m4174;
goto tail90;
tail89:;
{
u64 v1721 = At<u64>((void*)m4186, 0x0);
u64 v1722 = At<u64>((void*)v1721, 0x0);
u64 v1723 = At<u64>((void*)v1722, 0x8);
Floats4f r448 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))v1723)(v1721, m4143, JUNK_X(2), JUNK_X(3), m4159, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 xj448_1 = JUNK_X(1);
m4200 = m4180;
m4193 = xj448_1;
m4206 = JUNK_X(4);
m4201 = m4181;
m4205 = m4185;
m4202 = m4182;
m4203 = m4183;
m4188 = r448.f0;
m4189 = r448.f1;
m4190 = r448.f2;
m4191 = r448.f3;
m4204 = m4184;
}
tail90:;
u32 v1724 = At<u32>((void*)m4200, 0x0);
u32 t896 = (u32)(v1724 - 0x1u);
At<u32>((void*)m4200, 0x0) = t896;
u32 m4209;
u32 t898 = __atomic_sub_fetch((u32*)((u8*)v1707 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4209 = t898;
u64 m4223;
u64 m4216;
f32 m4211;
f32 m4212;
f32 m4213;
f32 m4214;
if ((s32)m4209 <= (s32)0x0u) {
u64 v1725 = At<u64>((void*)v1707, 0x0);
u64 v1726 = At<u64>((void*)v1725, 0x8);
Floats4f r449 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))v1726)(v1707, m4193, JUNK_X(2), JUNK_X(3), m4206, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 xj449_1 = JUNK_X(1);
m4223 = JUNK_X(4);
m4216 = xj449_1;
m4211 = r449.f0;
m4212 = r449.f1;
m4213 = r449.f2;
m4214 = r449.f3;
} else {
m4223 = m4206;
m4216 = m4193;
m4211 = m4188;
m4212 = m4189;
m4213 = m4190;
m4214 = m4191;
}
At<u64>((void*)m4201, 0x828) = 0x0;
At<u32>((void*)m4201, 0x5B0) = 0x0;
At<u32>((void*)m4201, 0x830) = 0xFFFFFFFF;
At<u32>((void*)m4201, 0x5B8) = 0x0;
At<u8>((void*)m4201, 0x5A8) = 0x1;
m4245 = m4205;
m4240 = m4202;
m4239 = m4201;
m4246 = m4223;
m4241 = m4203;
m4231 = m4216;
m4226 = m4211;
m4227 = m4212;
m4228 = m4213;
m4229 = m4214;
m4244 = m4204;
}
u32 v1727 = (u32)At<u8>(frame, 0x3780);
u32 v1728 = At<u32>(frame, 0xF8);
u32 t901 = (u32)((v1727 == 0x0u) ? 0x0u : v1728);
u64 m4261;
u64 m4254;
f32 m4249;
f32 m4250;
f32 m4251;
f32 m4252;
if (t901 != 0x1u) {
m4261 = m4246;
m4254 = m4231;
m4249 = m4226;
m4250 = m4227;
m4251 = m4228;
m4252 = m4229;
} else {
u64 v1729 = At<u64>(frame, 0xB8);
Floats4f r450 = Fn_InitD30F2C(m4245, (frame + 0x3D10), m4240, m4239, v1729, 0x0);
u64 xj450_1 = JUNK_X(1);
m4261 = JUNK_X(4);
m4254 = xj450_1;
m4249 = r450.f0;
m4250 = r450.f1;
m4251 = r450.f2;
m4252 = r450.f3;
}
u64 v1730 = (u64)(s32)At<u32>((void*)m4240, 0x30);
u64 v1731 = At<u64>(G_7101822E08, 0);
u64 m4421;
u64 m4419;
u64 m4434;
f32 m4412;
f32 m4413;
f32 m4414;
f32 m4415;
u64 m4431;
u64 m4433;
u64 m4427;
u64 m4428;
u64 m4432;
if ((u32)v1730 == 0) {
m4421 = v1731;
m4419 = m4254;
m4434 = m4261;
m4412 = m4249;
m4413 = m4250;
m4414 = m4251;
m4415 = m4252;
m4431 = m4244;
m4433 = m4245;
m4427 = m4240;
m4428 = m4241;
m4432 = m4157;
} else {
u64 v1732 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 t902 = (u64)(v1730 << 4);
u64 v1733 = At<u64>(frame, 0x3DB0);
u64 t903 = (u64)(v1733 + (v1732 << 4));
u64 t904 = (u64)(t903 - 0x10ull);
u64 v1734 = At<u64>((void*)m4240, 0x38);
u64 m4396;
u64 m4394;
u64 m4409;
f32 m4387;
f32 m4388;
f32 m4389;
f32 m4390;
u64 m4406;
u64 m4408;
u64 m4402;
u64 m4403;
u64 m4407;
u64 l142 = (u64)((u64)v1734 + 0x8);
u64 l143 = t902;
for (;;) {
u32 v1735 = (u32)At<u16>((void*)l142, -0x8);
if (v1735 == 0x6u) {
u64 v1736 = At<u64>((void*)l142, 0x0);
u64 v1737 = At<u64>((void*)v1736, 0x0);
if (v1737 != 0) {
At<u32>(frame, 0x48D0) = 0x0;
At<u32>(frame, 0x4934) = 0x0;
At<u8>(frame, 0x4998) = 0x0;
At<u8>(frame, 0x49F2) = 0x0;
Fn_memset((u64)(u64)(frame + 0x49A0), 0x0, 0x50, JUNK_X(3), m4261);
u64 v1738 = At<u64>((void*)m4240, 0x118);
At<u32>(frame, 0x49FC) = 0x3;
u32 v1739 = (u32)At<u8>((void*)m4245, 0xC7C);
At<u64>(frame, 0x49F4) = 0x0;
f32 m4270;
if (((v1739 >> 2) & 1) == 0) {
f32 v1740 = At<f32>((void*)v1738, 0x4C);
f32 v1741 = At<f32>(G_71013BEEAC, 0);
f32 t905 = __builtin_fabsf(v1740);
f32 m4264;
if (t905 < v1741) {
m4264 = 1.0f;
} else {
f32 v1742 = At<f32>(G_71013BE4D4, 0);
f32 t906 = v1740 * v1742;
f32 t907 = __builtin_elementwise_fma(t906, 0.5f, -0.5f);
f32 v1743 = At<f32>(G_71013BEDB4, 0);
f32 t908 = t907 + v1743;
f32 t909 = 0.5f - t908;
f32 t910 = (t909 >= 0.0f) ? 0.5f : t908;
f32 t911 = t910 + -88.5f;
f32 t912 = (t911 >= 0.0f) ? 88.5f : t910;
u32 t913 = (u32)(t912 != t912 ? 0 : t912 <= 0.0 ? (u32)0 : t912 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t912);
u64 t914 = (u64)(G_71013D71C0) + ((u64)(u32)t913 << 2);
f32 v1744 = At<f32>((void*)t914, 0x0);
m4264 = v1744;
}
m4270 = m4264;
} else {
m4270 = 1.0f;
}
f32 v1745 = At<f32>((void*)v1738, 0x24);
f32 v1746 = At<f32>((void*)v1738, 0x34);
f32 v1747 = At<f32>((void*)v1738, 0x44);
u64 v1748 = At<u64>((void*)t904, 0x0);
At<u32>(frame, 0x3E10) = 0x0;
At<f32>(frame, 0x3E00) = v1745;
u32 v1749 = (u32)At<u8>(G_710182E4C8, 0);
At<f32>(frame, 0x3E04) = v1746;
At<f32>(frame, 0x3E08) = v1747;
if (!(v1749 != 0)) {
At<u8>(frame, 0x3E11) = 0x0;
}
f32 v1750 = At<f32>((void*)m4245, 0xC80);
At<u32>(frame, 0x3E18) = 0x0;
f32 t915 = m4270 * v1750;
u32 m4281;
if (((v1739 >> 1) & 1) != 0) {
f32 v1751 = At<f32>((void*)m4245, 0xC84);
At<f32>(frame, 0x3E0C) = t915;
At<u8>(frame, 0x3E13) = 0x2;
f32 t916 = m4270 * v1751;
At<f32>(frame, 0x3E14) = t916;
goto tail91;
}
{
u32 v1752 = (u32)At<u8>((void*)m4245, 0xC88);
At<f32>(frame, 0x3E0C) = t915;
f32 v1753 = At<f32>((void*)m4245, 0xC84);
u32 t917 = (u32)((v1752 == 0x0u) ? 1 : 0);
f32 t918 = m4270 * v1753;
u32 t919 = (u32)(t917 << 1);
At<u8>(frame, 0x3E13) = (u8)t919;
u32 v1754 = (u32)At<u8>((void*)m4245, 0xC89);
At<f32>(frame, 0x3E14) = t918;
if (v1754 == 0) {
goto tail91;
}
m4281 = 0x0;
goto tail92;
}
tail91:;
{
m4281 = 0x2;
}
tail92:;
u64 v1755 = (u64)(s32)At<u32>((void*)m4240, 0xD8);
At<u8>(frame, 0x3E1B) = (u8)m4281;
f32 m4299;
f32 m4300;
f32 m4301;
f32 m4302;
if ((u32)v1755 == 0) {
goto tail93;
}
{
u64 v1756 = At<u64>((void*)m4240, 0xE0);
u64 t920 = (u64)(v1755 << 4);
f32 m4285;
f32 m4286;
f32 m4287;
f32 m4288;
u64 l144 = (u64)((u64)v1756 + 0x8);
u64 l145 = t920;
for (;;) {
u32 v1757 = (u32)At<u16>((void*)l144, -0x8);
if (v1757 == 0x2u) {
u64 v1758 = At<u64>((void*)l144, 0x0);
u64 v1759 = At<u64>((void*)v1758, 0x0);
if (v1759 == 0) {
goto tail93;
} else {
u64 m4283;
u64 l146 = 0x0;
u64 l147 = v1759;
for (;;) {
u32 v1760 = (u32)At<u8>((void*)l147, 0x2C);
u64 t921 = (u64)(((l146 == 0x0ull) ? v1760 != 0x0u : 0) ? l147 : l146);
u64 v1761 = At<u64>((void*)l147, 0x10);
if (v1761 != 0) {
u64 nl146 = t921;
u64 nl147 = v1761;
l146 = nl146;
l147 = nl147;
continue;
} else {
m4283 = t921;
break;
}
}
if (m4283 == 0) {
m4285 = 1.0f;
m4286 = 1.0f;
m4287 = 1.0f;
m4288 = 1.0f;
break;
} else {
new ((frame + 0x42F0)) Result(Fn_710073CA80((u64)((u64)m4283 + 0x34), 1.0f, 1.0f, 1.0f, 1.0f));
f32 v1762 = At<f32>(frame, 0x42F0);
f32 v1763 = At<f32>(frame, 0x42F4);
f32 v1764 = At<f32>(frame, 0x42F8);
f32 v1765 = At<f32>(frame, 0x42FC);
m4285 = v1763;
m4286 = v1762;
m4287 = v1765;
m4288 = v1764;
break;
}
}
} else {
u64 t922 = (u64)(l145 - 0x10ull);
if (l145 != 0x10ull) {
u64 nl144 = (u64)((u64)l144 + 0x10);
u64 nl145 = t922;
l144 = nl144;
l145 = nl145;
continue;
} else {
goto tail93;
}
}
}
m4299 = m4285;
m4300 = m4286;
m4301 = m4287;
m4302 = m4288;
goto tail94;
}
tail93:;
{
m4299 = 1.0f;
m4300 = 1.0f;
m4301 = 1.0f;
m4302 = 1.0f;
}
tail94:;
At<f32>(frame, 0x3DB8) = m4299;
At<f32>(frame, 0x3DBC) = m4300;
At<f32>(frame, 0x3DC0) = m4301;
At<f32>(frame, 0x3DC4) = m4302;
Fn_RenderLayer_C1EP18Re((frame + 0x42F0), m4240, G_71013C0168, (u8*)v1748 + 0xC, 0x0, (u64)(u64)(frame + 0x48D0), (frame + 0x3E00), (frame + 0x3DB8), 0x0, 0x0, m4299, m4300, m4301, m4302);
u64 v1766 = At<u64>((void*)m4240, 0x108);
Floats4f r454 = Fn_memcpy((u64)(u64)(frame + 0x48A8), (u64)((u64)v1766 + 0x48), 0x24, 0x0, 0x0);
u64 v1767 = (u64)(s8)At<u8>((void*)m4239, 0xC);
u64 t923 = (u64)((u64)((u64)m4239 + 0x10) + (u64)(s64)(s32)(u32)v1767 * (u64)(s64)(s32)0x2CCu);
Floats4f r455 = Fn_710004A820(t923, (u64)(u64)(frame + 0x48A8), 0x0, 0x0, 0x0, r454.f0, r454.f1, r454.f2, r454.f3);
u64 v1768 = (u64)(s8)At<u8>((void*)m4239, 0xC);
u64 t924 = (u64)((u64)((u64)m4239 + 0x10) + (u64)(s64)(s32)(u32)v1768 * (u64)(s64)(s32)0x2CCu);
Floats4f r456 = Fn_710004A314(t924, (u64)((u64)m4245 + 0xCC0), r455.f0, r455.f1, r455.f2, r455.f3);
f32 v1769 = At<f32>((void*)m4245, 0xC18);
f32 v1770 = At<f32>((void*)m4245, 0xC1C);
u32 v1771 = At<u32>((void*)m4239, 0xCD4);
u64 t925 = (u64)((u64)v1771 << 3);
f32 m4310;
f32 m4311;
f32 m4312;
f32 m4313;
if (v1771 == 0) {
m4310 = r456.f0;
m4311 = r456.f1;
m4312 = r456.f2;
m4313 = r456.f3;
} else {
Floats4f r457 = Fn_memcpy((u64)(u64)(frame + 0x4880), (u64)((u64)m4239 + 0xCD8), t925, 0x0, 0x0);
m4310 = r457.f0;
m4311 = r457.f1;
m4312 = r457.f2;
m4313 = r457.f3;
}
At<f32>((void*)m4239, 0xCD8) = v1769;
u64 v1772 = At<u64>((void*)m4239, 0x828);
At<u32>((void*)m4239, 0xCD4) = 0x1;
u32 v1773 = (u32)At<u16>((void*)m4239, 0xCB8);
At<f32>((void*)m4239, 0xCDC) = v1770;
u32 t926 = (u32)(v1773 | 0x100u);
At<void*>(frame, 0x108) = (u8*)m4239 + 0xCD8;
At<u16>((void*)m4239, 0xCB8) = (u16)t926;
u64 v1774 = At<u64>((void*)t904, 0x0);
Fn_710013003C(m4239, v1774, 0x0, 0x0, 0x0, m4310, m4311, m4312, m4313);
u64 v1775 = At<u64>(frame, 0x118);
u64 v1776 = (u64)(s32)At<u32>((void*)v1775, 0x30);
f32 m4325;
f32 m4326;
f32 m4327;
f32 m4328;
if ((u32)v1776 == 0) {
m4325 = JUNK_S(0);
m4326 = JUNK_S(1);
m4327 = JUNK_S(2);
m4328 = JUNK_S(3);
} else {
u64 v1777 = At<u64>(frame, 0x118);
u64 t927 = (u64)(v1776 << 4);
u64 v1778 = At<u64>((void*)v1777, 0x38);
f32 m4316;
f32 m4317;
f32 m4318;
f32 m4319;
u64 l148 = (u64)((u64)v1778 + 0x8);
u64 l149 = t927;
for (;;) {
u32 v1779 = (u32)At<u16>((void*)l148, -0x8);
if (v1779 == 0x6u) {
u64 v1780 = At<u64>(frame, 0x118);
u64 v1781 = At<u64>((void*)l148, 0x0);
u64 v1782 = At<u64>((void*)v1780, 0x180);
Floats4f r459 = Fn_71000CAF20((u8*)v1782 + 0x10, v1780, m4239, (frame + 0x42F0), v1781, 0x0, (frame + 0x4320), 0.0f, 0.0f, 0.0f, 0.0f);
m4316 = r459.f0;
m4317 = r459.f1;
m4318 = r459.f2;
m4319 = r459.f3;
break;
} else {
u64 t928 = (u64)(l149 - 0x10ull);
if (l149 != 0x10ull) {
u64 nl148 = (u64)((u64)l148 + 0x10);
u64 nl149 = t928;
l148 = nl148;
l149 = nl149;
continue;
} else {
m4316 = JUNK_S(0);
m4317 = JUNK_S(1);
m4318 = JUNK_S(2);
m4319 = JUNK_S(3);
break;
}
}
}
m4325 = m4316;
m4326 = m4317;
m4327 = m4318;
m4328 = m4319;
}
u64 v1783 = At<u64>(frame, 0x118);
u64 t929 = (u64)(s32)v1771;
At<u64>(frame, 0xF8) = t929;
Floats4f r460 = Fn_71000CA814(v1783, m4239, (frame + 0x42F0), m4325, m4326, m4327, m4328);
u64 v1784 = At<u64>((void*)v1783, 0x108);
f32 v1785 = At<f32>((void*)v1784, 0x64);
Fn_7100130F0C((frame + 0x3E00), (frame + 0x42F0), v1785, r460.f1, r460.f2, r460.f3);
u64 v1786 = At<u64>((void*)t904, 0x0);
u64 v1787 = At<u64>((void*)v1786, 0x0);
u64 v1788 = At<u64>((void*)v1787, 0x20);
new ((frame + 0x3DB8)) Result(((Result (*)(u64, u64))v1788)(v1786, 0x0));
u64 v1789 = At<u64>(frame, 0xF0);
At<u8>(frame, 0x130) = 0x3;
Floats4f r463 = Fn_InitDA2870(m4239, (frame + 0x42F0), (frame + 0x3DB8), v1789, (frame + 0x130), (frame + 0x3E00));
u64 v1790 = At<u64>(frame, 0x3DC0);
u32 m4335;
u32 t931 = __atomic_sub_fetch((u32*)((u8*)v1790 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4335 = t931;
f32 m4336;
f32 m4337;
f32 m4338;
f32 m4339;
if ((s32)m4335 <= (s32)0x0u) {
u64 v1791 = At<u64>(frame, 0x3DC0);
u64 v1792 = At<u64>((void*)v1791, 0x0);
u64 v1793 = At<u64>((void*)v1792, 0x8);
Floats4f r464 = ((Floats4f (*)(u64))v1793)(v1791);
m4336 = r464.f0;
m4337 = r464.f1;
m4338 = r464.f2;
m4339 = r464.f3;
} else {
m4336 = r463.f0;
m4337 = r463.f1;
m4338 = r463.f2;
m4339 = r463.f3;
}
u64 v1794 = At<u64>(frame, 0x118);
At<u64>(frame, 0x3DC0) = m4239;
At<void*>(frame, 0x3DC8) = (frame + 0x42F0);
At<u64>(frame, 0x3DD0) = m4241;
u64 v1795 = At<u64>((void*)v1794, 0x180);
At<u64>(frame, 0x3DB8) = v1794;
At<u64>(frame, 0x3DD8) = 0x0;
Floats4f r465 = Fn_710008E598((u8*)v1795 + 0x680, (frame + 0x3DB8), m4336, m4337, m4338, m4339);
Floats4f r466 = Fn_710008E060((frame + 0x43F8), r465.f0, r465.f1, r465.f2, r465.f3);
u64 xj466_1 = JUNK_X(1);
u32 v1796 = At<u32>(frame, 0x46A4);
u32 v1797 = At<u32>(frame, 0x46A8);
At<u64>(frame, 0x46A4) = 0x200000004;
u64 v1798 = (u64)(s32)At<u32>(frame, 0x4400);
u64 m4360;
f32 m4352;
f32 m4353;
f32 m4354;
f32 m4355;
u64 m4357;
if ((u32)v1798 == 0) {
m4360 = JUNK_X(4);
m4352 = r466.f0;
m4353 = r466.f1;
m4354 = r466.f2;
m4355 = r466.f3;
m4357 = xj466_1;
} else {
u64 v1799 = At<u64>(frame, 0x4408);
u64 t934 = (u64)(v1798 + (v1798 << 1));
u64 t935 = (u64)(t934 << 4);
f32 m4345;
f32 m4346;
f32 m4347;
f32 m4348;
u64 m4350;
u64 l150 = t935;
u64 l151 = v1799;
u64 l152 = v1799;
for (;;) {
u64 v1800 = At<u64>((void*)l151, 0x0);
u64 v1801 = At<u64>((void*)v1800, 0x0);
u64 v1802 = At<u64>((void*)v1801, 0x68);
Floats4f r467 = ((Floats4f (*)(u64, u64, u64, void*, u64))v1802)(v1800, v1794, m4239, (frame + 0x42F0), l152);
u64 xj467_1 = JUNK_X(1);
u64 t936 = (u64)(l150 - 0x30ull);
if (l150 != 0x30ull) {
u64 nl150 = t936;
u64 nl151 = (u64)((u64)l151 + 0x30);
u64 nl152 = (u64)((u64)l151 + 0x30);
l150 = nl150;
l151 = nl151;
l152 = nl152;
continue;
} else {
m4345 = r467.f0;
m4346 = r467.f1;
m4347 = r467.f2;
m4348 = r467.f3;
m4350 = xj467_1;
break;
}
}
m4360 = (u64)((u64)l151 + 0x30);
m4352 = m4345;
m4353 = m4346;
m4354 = m4347;
m4355 = m4348;
m4357 = m4350;
}
u64 v1803 = At<u64>(frame, 0x100);
At<u32>(frame, 0x46A4) = v1796;
At<u32>(frame, 0x46A8) = v1797;
u64 m4377;
u64 m4378;
if (v1774 == v1772) {
m4377 = m4357;
m4378 = m4360;
} else {
u64 m4368;
u64 m4369;
if (v1772 != 0) {
Pair2 p468 = Fn_710013003C(m4239, v1772, JUNK_X(2), JUNK_X(3), m4360, m4352, m4353, m4354, m4355);  // cold
u64 r468 = p468.x;  // cold
u64 y468 = p468.y;  // cold
m4368 = y468;  // cold
m4369 = JUNK_X(4);  // cold
} else {
At<u64>((void*)m4239, 0x828) = 0x0;
At<u32>((void*)m4239, 0x5B0) = 0x0;
At<u32>((void*)m4239, 0x830) = 0xFFFFFFFF;
At<u32>((void*)m4239, 0x5B8) = 0x0;
At<u8>((void*)m4239, 0x5A8) = 0x1;
m4368 = m4357;
m4369 = m4360;
}
m4377 = m4368;
m4378 = m4369;
}
Floats4f r469 = Fn_Init130D60((frame + 0x3E00), m4377, JUNK_X(2), JUNK_X(3), m4378);
f32 m4381;
f32 m4382;
f32 m4383;
f32 m4384;
if (v1771 == 0) {
m4381 = r469.f0;
m4382 = r469.f1;
m4383 = r469.f2;
m4384 = r469.f3;
} else {
Fn_memcpy((u64)(u64)(frame + 0x3E00), (u64)(u64)(frame + 0x4880), t925, 0x0, 0x0);
u64 v1804 = At<u64>(frame, 0xF8);
u64 v1805 = At<u64>(frame, 0x108);
u64 t937 = (u64)(v1804 << 3);
Floats4f r471 = Fn_memcpy(v1805, (u64)(u64)(frame + 0x3E00), t937, 0x0, 0x0);
m4381 = r471.f0;
m4382 = r471.f1;
m4383 = r471.f2;
m4384 = r471.f3;
}
u32 v1806 = (u32)At<u16>((void*)m4239, 0xCB8);
At<u32>((void*)m4239, 0xCD4) = v1771;
u32 t938 = (u32)(v1806 | 0x100u);
At<u16>((void*)m4239, 0xCB8) = (u16)t938;
Floats4f r472 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)((u64)(u64)(frame + 0x42F0), 0x0, 0x0, 0x0, 0x0, m4381, m4382, m4383, m4384);
u64 xj472_1 = JUNK_X(1);
u64 v1807 = At<u64>(frame, 0x110);
u64 v1808 = At<u64>(frame, 0x118);
u64 v1809 = At<u64>(G_7101822E08, 0);
u64 v1810 = At<u64>(frame, 0xA0);
m4396 = v1809;
m4394 = xj472_1;
m4409 = JUNK_X(4);
m4387 = r472.f0;
m4388 = r472.f1;
m4389 = r472.f2;
m4390 = r472.f3;
m4406 = v1810;
m4408 = v1807;
m4402 = v1808;
m4403 = 0x400000001;
m4407 = v1803;
break;
} else {
m4396 = v1731;
m4394 = m4254;
m4409 = m4261;
m4387 = m4249;
m4388 = m4250;
m4389 = m4251;
m4390 = m4252;
m4406 = m4244;
m4408 = m4245;
m4402 = m4240;
m4403 = m4241;
m4407 = m4157;
break;
}
} else {
u64 t939 = (u64)(l143 - 0x10ull);
if (l143 != 0x10ull) {
u64 nl142 = (u64)((u64)l142 + 0x10);
u64 nl143 = t939;
l142 = nl142;
l143 = nl143;
continue;
} else {
m4396 = v1731;
m4394 = m4254;
m4409 = m4261;
m4387 = m4249;
m4388 = m4250;
m4389 = m4251;
m4390 = m4252;
m4406 = m4244;
m4408 = m4245;
m4402 = m4240;
m4403 = m4241;
m4407 = m4157;
break;
}
}
}
m4421 = m4396;
m4419 = m4394;
m4434 = m4409;
m4412 = m4387;
m4413 = m4388;
m4414 = m4389;
m4415 = m4390;
m4431 = m4406;
m4433 = m4408;
m4427 = m4402;
m4428 = m4403;
m4432 = m4407;
}
At<u64>((void*)m4239, 0x828) = 0x0;
At<u32>((void*)m4239, 0x830) = 0xFFFFFFFF;
At<u32>((void*)m4239, 0x5B0) = 0x0;
At<u32>((void*)m4239, 0x5B8) = 0x0;
At<u8>((void*)m4239, 0x5A8) = 0x1;
__atomic_add_fetch((u32*)((u8*)m4421 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1811 = At<u64>(frame, 0x29D0);
u64 m4465;
u64 m4463;
u64 m4470;
f32 m4458;
f32 m4459;
f32 m4460;
f32 m4461;
if (v1811 != 0) {
u64 v1812 = At<u64>(frame, 0x29D8);
u32 m4440;
u32 t945 = __atomic_sub_fetch((u32*)((u8*)v1812 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4440 = t945;
u64 m4448;
u64 m4446;
u64 m4453;
f32 m4441;
f32 m4442;
f32 m4443;
f32 m4444;
if ((s32)m4440 <= (s32)0x0u) {
u64 v1813 = At<u64>(frame, 0x29D8);
u64 v1814 = At<u64>((void*)v1813, 0x0);
u64 v1815 = At<u64>((void*)v1814, 0x8);
Floats4f r473 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))v1815)(v1813, m4419, JUNK_X(2), JUNK_X(3), m4434, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 xj473_1 = JUNK_X(1);
m4448 = (u64)(u64)G_7101825338;
m4446 = xj473_1;
m4453 = JUNK_X(4);
m4441 = r473.f0;
m4442 = r473.f1;
m4443 = r473.f2;
m4444 = r473.f3;
} else {
m4448 = m4421;
m4446 = m4419;
m4453 = m4434;
m4441 = m4412;
m4442 = m4413;
m4443 = m4414;
m4444 = m4415;
}
At<u64>(frame, 0x29D0) = 0x0;
At<u64>(frame, 0x29D8) = m4448;
__atomic_add_fetch((u32*)((u8*)m4448 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4465 = m4448;
m4463 = m4446;
m4470 = m4453;
m4458 = m4441;
m4459 = m4442;
m4460 = m4443;
m4461 = m4444;
} else {
m4465 = m4421;
m4463 = m4419;
m4470 = m4434;
m4458 = m4412;
m4459 = m4413;
m4460 = m4414;
m4461 = m4415;
}
u32 m4474;
u32 t953 = __atomic_sub_fetch((u32*)((u8*)m4465 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4474 = t953;
u64 m4480;
u64 m4487;
f32 m4475;
f32 m4476;
f32 m4477;
f32 m4478;
if ((s32)m4474 <= (s32)0x0u) {
u64 v1816 = At<u64>(G_7101825338, 0);
u64 v1817 = At<u64>((void*)v1816, 0x8);
Floats4f r474 = ((Floats4f (*)(void*, u64, u64, u64, u64, f32, f32, f32, f32))v1817)(G_7101825338, m4463, JUNK_X(2), JUNK_X(3), m4470, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 xj474_1 = JUNK_X(1);
m4480 = xj474_1;
m4487 = JUNK_X(4);
m4475 = r474.f0;
m4476 = r474.f1;
m4477 = r474.f2;
m4478 = r474.f3;
} else {
m4480 = m4463;
m4487 = m4470;
m4475 = m4458;
m4476 = m4459;
m4477 = m4460;
m4478 = m4461;
}
f32 r475 = Fn_7100DA0E84((frame + 0x2960), m4480, JUNK_X(2), JUNK_X(3), m4487, m4475, m4476, m4477, m4478);
u64 v1818 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1819 = At<u64>(frame, 0x3DB0);
u64 t956 = (u64)(v1819 + (v1818 << 4));
u64 v1820 = At<u64>((void*)t956, -0x10);
At<u64>(frame, 0x130) = v1820;
u64 v1821 = At<u64>((void*)t956, -0x8);
At<u64>(frame, 0x138) = v1821;
__atomic_add_fetch((u32*)((u8*)v1821 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1822 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1823 = At<u64>(frame, 0x3DB0);
u64 t961 = (u64)(v1823 + (v1822 << 4));
u64 v1824 = At<u64>((void*)t961, -0x8);
__atomic_add_fetch((u32*)((u8*)v1824 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v1825 = At<u32>(frame, 0x3D10);
u32 t966 = (u32)(v1825 - 0x1u);
At<u32>(frame, 0x3D10) = t966;
u32 v1826 = (u32)At<u8>(frame, 0x3D14);
void* m4516;
u64 m4510;
u64 m4526;
u64 m4514;
u64 m4530;
u64 m4515;
u64 m4531;
u64 m4512;
u64 m4528;
f32 m4518;
u64 m4511;
u64 m4527;
u64 m4513;
u64 m4529;
u64 m4500;
u64 m4504;
u64 m4505;
u64 m4502;
u64 m4501;
u64 m4503;
if (v1826 != 0) {
u64 v1827 = At<u64>(frame, 0x3DA8);  // cold
u64 v1828 = (u64)(s32)At<u32>(frame, 0x3DA0);  // cold
u64 t967 = (u64)(v1827 + (v1828 << 4));  // cold
u64 v1829 = At<u64>((void*)t967, -0x8);  // cold
u32 m4494;  // cold
u32 t969 = __atomic_sub_fetch((u32*)((u8*)v1829 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m4494 = t969;  // cold
u64 v1830 = At<u64>(frame, 0x40);  // cold
u64 v1831 = At<u64>(frame, 0x110);  // cold
u64 v1832 = At<u64>(frame, 0x118);  // cold
u64 v1833 = At<u64>(frame, 0xA0);  // cold
u64 v1834 = At<u64>(frame, 0xC8);  // cold
if (!((s32)m4494 >= (s32)0x1u)) {  // cold
m4516 = (u8*)t967 - 0x8;  // cold
m4510 = v1830;  // cold
m4514 = v1833;  // cold
m4515 = v1831;  // cold
m4512 = v1832;  // cold
m4511 = v1834;  // cold
m4513 = 0x400000001;  // cold
goto tail95;  // cold
}
m4500 = v1830;  // cold
m4504 = v1833;  // cold
m4505 = v1831;  // cold
m4502 = v1832;  // cold
m4501 = v1834;  // cold
m4503 = 0x400000001;  // cold
} else {
u64 v1835 = (u64)(s32)At<u32>(frame, 0x3D18);
u64 v1836 = At<u64>(frame, 0xE0);
u64 t972 = (u64)(v1836 + (v1835 << 4));
u64 v1837 = At<u64>((void*)t972, -0x8);
u32 m4496;
u32 t974 = __atomic_sub_fetch((u32*)((u8*)v1837 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4496 = t974;
if ((s32)m4496 <= (s32)0x0u) {
m4516 = (u8*)t972 - 0x8;  // cold
m4510 = m4431;  // cold
m4514 = m4431;  // cold
m4515 = m4433;  // cold
m4512 = m4427;  // cold
m4511 = m4239;  // cold
m4513 = m4428;  // cold
goto tail95;  // cold
}
m4500 = m4431;
m4504 = m4431;
m4505 = m4433;
m4502 = m4427;
m4501 = m4239;
m4503 = m4428;
}
m4526 = m4500;
m4530 = m4504;
m4531 = m4505;
m4528 = m4502;
m4518 = r475;
m4527 = m4501;
m4529 = m4503;
goto tail96;
tail95:;
{
u64 v1838 = At<u64>((void*)m4516, 0x0);
u64 v1839 = At<u64>((void*)v1838, 0x0);
u64 v1840 = At<u64>((void*)v1839, 0x8);
f32 r476 = ((f32 (*)(u64))v1840)(v1838);
m4526 = m4510;
m4530 = m4514;
m4531 = m4515;
m4528 = m4512;
m4518 = r476;
m4527 = m4511;
m4529 = m4513;
}
tail96:;
u32 v1841 = At<u32>((void*)m4526, 0x0);
u32 t977 = (u32)(v1841 - 0x1u);
At<u32>((void*)m4526, 0x0) = t977;
u32 m4534;
u32 t979 = __atomic_sub_fetch((u32*)((u8*)v1824 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4534 = t979;
f32 m4536;
if ((s32)m4534 <= (s32)0x0u) {
u64 v1842 = At<u64>((void*)v1824, 0x0);
u64 v1843 = At<u64>((void*)v1842, 0x8);
f32 r477 = ((f32 (*)(u64))v1843)(v1824);
m4536 = r477;
} else {
m4536 = m4518;
}
u64 v1844 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1845 = At<u64>(frame, 0x3DB0);
u64 t982 = (u64)(v1845 + (v1844 << 4));
u64 v1846 = At<u64>((void*)t982, -0x10);
At<u64>(frame, 0x120) = v1846;
u64 v1847 = At<u64>((void*)t982, -0x8);
At<u64>(frame, 0x128) = v1847;
__atomic_add_fetch((u32*)((u8*)v1847 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1848 = (u64)(s32)At<u32>(frame, 0x3D10);
u64 v1849 = At<u64>(frame, 0x3DB0);
u64 t987 = (u64)(v1849 + (v1848 << 4));
u64 v1850 = At<u64>((void*)t987, -0x8);
__atomic_add_fetch((u32*)((u8*)v1850 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v1851 = At<u32>(frame, 0x3D10);
u32 t992 = (u32)(v1851 - 0x1u);
At<u32>(frame, 0x3D10) = t992;
u32 v1852 = (u32)At<u8>(frame, 0x3D14);
void* m4570;
u64 m4565;
u64 m4580;
u64 m4569;
u64 m4584;
u64 m4567;
u64 m4582;
f32 m4572;
u64 m4566;
u64 m4581;
u64 m4568;
u64 m4583;
u64 m4556;
u64 m4560;
u64 m4558;
u64 m4557;
u64 m4559;
if (v1852 != 0) {
u64 v1853 = At<u64>(frame, 0x3DA8);  // cold
u64 v1854 = (u64)(s32)At<u32>(frame, 0x3DA0);  // cold
u64 t993 = (u64)(v1853 + (v1854 << 4));  // cold
u64 v1855 = At<u64>((void*)t993, -0x8);  // cold
u32 m4550;  // cold
u32 t995 = __atomic_sub_fetch((u32*)((u8*)v1855 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m4550 = t995;  // cold
u64 v1856 = At<u64>(frame, 0x110);  // cold
u64 v1857 = At<u64>(frame, 0x118);  // cold
u64 v1858 = At<u64>(frame, 0x40);  // cold
u64 v1859 = At<u64>(frame, 0xC8);  // cold
if (!((s32)m4550 >= (s32)0x1u)) {  // cold
m4570 = (u8*)t993 - 0x8;  // cold
m4565 = v1858;  // cold
m4569 = v1856;  // cold
m4567 = v1857;  // cold
m4566 = v1859;  // cold
m4568 = 0x400000001;  // cold
goto tail97;  // cold
}
m4556 = v1858;  // cold
m4560 = v1856;  // cold
m4558 = v1857;  // cold
m4557 = v1859;  // cold
m4559 = 0x400000001;  // cold
} else {
u64 v1860 = (u64)(s32)At<u32>(frame, 0x3D18);
u64 v1861 = At<u64>(frame, 0xE0);
u64 t998 = (u64)(v1861 + (v1860 << 4));
u64 v1862 = At<u64>((void*)t998, -0x8);
u32 m4552;
u32 t1000 = __atomic_sub_fetch((u32*)((u8*)v1862 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4552 = t1000;
if ((s32)m4552 <= (s32)0x0u) {
m4570 = (u8*)t998 - 0x8;  // cold
m4565 = m4530;  // cold
m4569 = m4531;  // cold
m4567 = m4528;  // cold
m4566 = m4527;  // cold
m4568 = m4529;  // cold
goto tail97;  // cold
}
m4556 = m4530;
m4560 = m4531;
m4558 = m4528;
m4557 = m4527;
m4559 = m4529;
}
m4580 = m4556;
m4584 = m4560;
m4582 = m4558;
m4572 = m4536;
m4581 = m4557;
m4583 = m4559;
goto tail98;
tail97:;
{
u64 v1863 = At<u64>((void*)m4570, 0x0);
u64 v1864 = At<u64>((void*)v1863, 0x0);
u64 v1865 = At<u64>((void*)v1864, 0x8);
f32 r478 = ((f32 (*)(u64))v1865)(v1863);
m4580 = m4565;
m4584 = m4569;
m4582 = m4567;
m4572 = r478;
m4581 = m4566;
m4583 = m4568;
}
tail98:;
u32 v1866 = At<u32>((void*)m4580, 0x0);
u32 t1003 = (u32)(v1866 - 0x1u);
At<u32>((void*)m4580, 0x0) = t1003;
u32 m4587;
u32 t1005 = __atomic_sub_fetch((u32*)((u8*)v1850 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4587 = t1005;
f32 m4589;
if ((s32)m4587 <= (s32)0x0u) {
u64 v1867 = At<u64>((void*)v1850, 0x0);
u64 v1868 = At<u64>((void*)v1867, 0x8);
f32 r479 = ((f32 (*)(u64))v1868)(v1850);
m4589 = r479;
} else {
m4589 = m4572;
}
u64 v1869 = At<u64>((void*)m4584, 0xD18);
u64 m4599;
if (v1869 == 0) {
m4599 = v1869;
} else {
u32 v1870 = (u32)At<u8>((void*)v1869, 0x140);
u32 v1871 = (u32)At<u8>((void*)v1869, 0x141);
u32 t1008 = (u32)(v1870 | v1871);
u32 t1009 = (u32)((t1008 != 0x0u) ? 1 : 0);
u32 t1010 = (u32)(t1009 << 2);
m4599 = (u64)t1010;
}
At<u64>(frame, 0x4368) = 0x0;
At<u64>(frame, 0x42F0) = 0x0;
u32 v1872 = (u32)At<u8>(frame, 0x26A9);
At<u8>(frame, 0x43C4) = 0x0;
At<u64>(frame, 0x42F8) = 0x0;
At<u64>(frame, 0x4300) = 0x0;
At<u64>(frame, 0x4308) = 0x0;
At<u64>(frame, 0x4310) = 0x0;
At<u64>(frame, 0x4318) = 0x0;
At<u32>(frame, 0x4320) = 0x0;
f32 m4632;
if (((v1872 >> 1) & 1) != 0) {
m4632 = m4589;
} else {
u64 v1873 = At<u64>((void*)m4582, 0xB0);
u64 t1011 = (u64)(v1873 + 0x1084ull);
u32 v1874 = (u32)At<u8>((void*)t1011, 0x0);
u64 m4631;
f32 m4622;
f32 m4626;
if (v1874 != 0) {
m4622 = m4589;
goto tail99;
}
{
f32 v1875 = At<f32>((void*)v1873, 0x10A8);
u64 m4621;
f32 m4601;
f32 m4616;
if (!(v1875 == 0.0f)) {
m4601 = v1875;
goto tail100;
} else {
f32 v1876 = At<f32>((void*)v1873, 0x10AC);
if (!(v1876 == 0.0f)) {
m4601 = v1876;
goto tail100;
} else {
f32 v1877 = At<f32>((void*)v1873, 0x10B0);
if (!(v1877 == 0.0f)) {
m4601 = v1877;
goto tail100;
} else {
f32 v1878 = At<f32>((void*)v1873, 0x10B8);
if (!(v1878 == 0.0f)) {
m4601 = v1878;
goto tail100;
} else {
f32 v1879 = At<f32>((void*)v1873, 0x10BC);
if (!(v1879 == 0.0f)) {
m4601 = v1879;
goto tail100;
} else {
f32 v1880 = At<f32>((void*)v1873, 0x10C0);
if (!(v1880 == 0.0f)) {
m4601 = v1880;
goto tail100;
} else {
f32 v1881 = At<f32>((void*)v1873, 0x10D8);
if (!(v1881 == 0.0f)) {
m4601 = v1881;
goto tail100;
} else {
f32 v1882 = At<f32>((void*)v1873, 0x10DC);
if (!(v1882 == 0.0f)) {
m4601 = v1882;
goto tail100;
} else {
f32 v1883 = At<f32>((void*)v1873, 0x10E0);
if (!(v1883 == 0.0f)) {
m4601 = v1883;
goto tail100;
} else {
f32 v1884 = At<f32>((void*)v1873, 0x5C);
if (!(v1884 == 0.0f)) {
m4601 = v1884;
goto tail100;
} else {
f32 v1885 = At<f32>((void*)v1873, 0x60);
if (!(v1885 == 0.0f)) {
m4601 = v1885;
goto tail100;
} else {
f32 v1886 = At<f32>((void*)v1873, 0x64);
if (!(v1886 == 0.0f)) {
m4601 = v1886;
goto tail100;
} else {
f32 v1887 = At<f32>((void*)v1873, 0x68);
if (!(v1887 == 1.0f)) {
m4601 = v1887;
goto tail100;
} else {
u32 v1888 = At<u32>((void*)v1873, 0x0);
if (v1888 != 0) {
m4601 = v1887;
goto tail100;
} else {
u32 v1889 = (u32)At<u8>((void*)t1011, 0x3);
if (v1889 == 0) {
m4622 = v1887;
goto tail99;
} else {
u32 v1890 = (u32)At<u8>((void*)t1011, 0x2);
if (v1890 == 0) {
m4622 = v1887;
goto tail99;
} else {
m4601 = v1887;
goto tail100;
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
tail100:;
{
u64 v1891 = (u64)(s32)At<u32>((void*)m4582, 0xD8);
u64 m4615;
if ((u32)v1891 == 0) {
m4615 = (u64)(u64)G_710190F72C;
} else {
u64 v1892 = At<u64>((void*)m4582, 0xE0);
u64 t1012 = (u64)(v1891 << 4);
u64 m4611;
u64 l153 = (u64)((u64)v1892 + 0x8);
u64 l154 = t1012;
for (;;) {
u32 v1893 = (u32)At<u16>((void*)l153, -0x8);
if (v1893 == 0x1u) {
u64 v1894 = At<u64>((void*)l153, 0x0);
u64 v1895 = At<u64>((void*)v1894, 0x0);
if (v1895 == 0) {
m4611 = (u64)(u64)G_710190F72C;
break;
} else {
u64 m4606;
u64 l155 = v1895;
u64 l156 = 0x0;
for (;;) {
u32 v1896 = (u32)At<u8>((void*)l155, 0x2C);
u64 t1013 = (u64)(((l156 == 0x0ull) ? v1896 != 0x0u : 0) ? l155 : l156);
u64 v1897 = At<u64>((void*)l155, 0x10);
if (v1897 != 0) {
u64 nl155 = v1897;
u64 nl156 = t1013;
l155 = nl155;
l156 = nl156;
continue;
} else {
m4606 = t1013;
break;
}
}
u64 t1014 = (u64)((m4606 == 0x0ull) ? (u64)(u64)G_710190F72C : (u64)((u64)m4606 + 0x34));
m4611 = t1014;
break;
}
} else {
u64 t1015 = (u64)(l154 - 0x10ull);
if (l154 != 0x10ull) {
u64 nl153 = (u64)((u64)l153 + 0x10);
u64 nl154 = t1015;
l153 = nl153;
l154 = nl154;
continue;
} else {
m4611 = (u64)(u64)G_710190F72C;
break;
}
}
}
m4615 = m4611;
}
m4621 = m4615;
m4616 = m4601;
}
m4631 = m4621;
m4626 = m4616;
goto tail116;
}
tail99:;
{
m4631 = 0x0;
m4626 = m4622;
}
tail116:;
At<u64>(frame, 0x42F8) = m4631;
m4632 = m4626;
}
At<u64>(frame, 0x4300) = 0x0;
u64 m4640;
if ((u32)m4599 != 0) {
At<void*>((void*)m4584, 0xD98) = (u8*)m4584 + 0x20;
At<void*>((void*)m4584, 0x30) = (frame + 0x2630);
At<void*>((void*)m4584, 0xD90) = G_7100B46A00;
At<u64>((void*)m4584, 0x20) = m4584;
At<u64>((void*)m4584, 0x28) = m4582;
m4640 = (u64)((u64)m4584 + 0xD90);
} else {
m4640 = 0x0;
}
u64 v1898 = (u64)(s32)At<u32>((void*)m4582, 0xD8);
At<u64>(frame, 0x4308) = m4640;
u64 t1016 = (u64)(v1898 << 4);
u64 v1899 = At<u64>((void*)m4582, 0xE0);
u64 m4704;
f32 m4694;
f32 m4700;
if ((u32)v1898 == 0) {
m4694 = m4632;
goto tail117;
}
{
u64 v1900 = At<u64>(frame, 0x88);
u32 v1901 = (u32)At<u16>((void*)v1900, 0x0);
void* m4692;
f32 m4688;
u64 l157 = t1016;
u64 l158 = (u64)((u64)v1899 + 0x8);
for (;;) {
u32 v1902 = (u32)At<u16>((void*)l158, -0x8);
if (v1902 == 0xBu) {
u64 v1903 = At<u64>((void*)l158, 0x0);
u64 v1904 = At<u64>((void*)v1903, 0x0);
f32 m4651;
if (v1904 == 0) {
m4651 = m4632;
goto tail118;
} else {
u64 m4647;
if (v1901 < 0x100u) {
u64 m4641;  // cold
u64 l159 = 0x0;  // cold
u64 l160 = v1904;  // cold
for (;;) {  // cold
u64 t1017 = (u64)((l159 == 0x0ull) ? l160 : l159);  // cold
u64 v1905 = At<u64>((void*)l160, 0x10);  // cold
if (v1905 == 0) {  // cold
m4641 = t1017;  // cold
break;
} else {
u64 nl159 = t1017;  // cold
u64 nl160 = v1905;  // cold
l159 = nl159;  // cold
l160 = nl160;  // cold
continue;
}
}
m4647 = m4641;  // cold
} else {
u64 m4643;
u64 l161 = 0x0;
u64 l162 = v1904;
for (;;) {
u32 v1906 = (u32)At<u8>((void*)l162, 0x2D);
u32 t1018 = (u32)(v1901 & 0xFFu);
u64 t1019 = (u64)(((l161 == 0x0ull) ? v1906 == t1018 : 0) ? l162 : l161);
u64 v1907 = At<u64>((void*)l162, 0x10);
if (v1907 != 0) {
u64 nl161 = t1019;
u64 nl162 = v1907;
l161 = nl161;
l162 = nl162;
continue;
} else {
m4643 = t1019;
break;
}
}
m4647 = m4643;
}
if (m4647 == 0) {
m4651 = m4632;
goto tail118;
} else {
f32 v1908 = At<f32>((void*)m4647, 0x44);
if (!(v1908 > 0.0f)) {
m4651 = v1908;
goto tail118;
} else {
goto tail120;
}
tail120:;
{
m4692 = (u8*)m4647 + 0x38;
m4688 = v1908;
break;
}
}
}
tail118:;
{
u32 v1909 = (u32)At<u16>((void*)m4584, 0xC98);
At<u64>(frame, 0x42F0) = 0x0;
void* m4670;
f32 m4666;
u64 l163 = t1016;
u64 l164 = (u64)((u64)v1899 + 0x8);
for (;;) {
u32 v1910 = (u32)At<u16>((void*)l164, -0x8);
if (v1910 == 0xBu) {
u64 v1911 = At<u64>((void*)l164, 0x0);
u64 v1912 = At<u64>((void*)v1911, 0x0);
if (v1912 == 0) {
m4694 = m4651;
goto tail117;
} else {
u64 m4662;
if (v1909 < 0x100u) {
u64 m4656;  // cold
u64 l165 = 0x0;  // cold
u64 l166 = v1912;  // cold
for (;;) {  // cold
u64 t1020 = (u64)((l165 == 0x0ull) ? l166 : l165);  // cold
u64 v1913 = At<u64>((void*)l166, 0x10);  // cold
if (v1913 == 0) {  // cold
m4656 = t1020;  // cold
break;
} else {
u64 nl165 = t1020;  // cold
u64 nl166 = v1913;  // cold
l165 = nl165;  // cold
l166 = nl166;  // cold
continue;
}
}
m4662 = m4656;  // cold
} else {
u64 m4658;
u64 l167 = 0x0;
u64 l168 = v1912;
for (;;) {
u32 v1914 = (u32)At<u8>((void*)l168, 0x2D);
u32 t1021 = (u32)(v1909 & 0xFFu);
u64 t1022 = (u64)(((l167 == 0x0ull) ? v1914 == t1021 : 0) ? l168 : l167);
u64 v1915 = At<u64>((void*)l168, 0x10);
if (v1915 != 0) {
u64 nl167 = t1022;
u64 nl168 = v1915;
l167 = nl167;
l168 = nl168;
continue;
} else {
m4658 = t1022;
break;
}
}
m4662 = m4658;
}
if (m4662 == 0) {
m4694 = m4651;
goto tail117;
} else {
f32 v1916 = At<f32>((void*)m4662, 0x44);
if (!(v1916 > 0.0f)) {
m4694 = v1916;
goto tail117;
} else {
m4670 = (u8*)m4662 + 0x38;
m4666 = v1916;
break;
}
}
}
} else {
u64 t1023 = (u64)(l163 - 0x10ull);
if (l163 != 0x10ull) {
u64 nl163 = t1023;
u64 nl164 = (u64)((u64)l164 + 0x10);
l163 = nl163;
l164 = nl164;
continue;
} else {
m4694 = m4651;
goto tail117;
}
}
}
m4692 = m4670;
m4688 = m4666;
break;
}
} else {
u64 t1024 = (u64)(l157 - 0x10ull);
if (l157 != 0x10ull) {
u64 nl157 = t1024;
u64 nl158 = (u64)((u64)l158 + 0x10);
l157 = nl157;
l158 = nl158;
continue;
} else {
u32 v1917 = (u32)At<u16>((void*)m4584, 0xC98);
At<u64>(frame, 0x42F0) = 0x0;
void* m4686;
f32 m4682;
u64 l169 = t1016;
u64 l170 = (u64)((u64)v1899 + 0x8);
for (;;) {
u32 v1918 = (u32)At<u16>((void*)l170, -0x8);
if (v1918 == 0xBu) {
u64 v1919 = At<u64>((void*)l170, 0x0);
u64 v1920 = At<u64>((void*)v1919, 0x0);
if (v1920 == 0) {
m4694 = m4632;
goto tail117;
} else {
u64 m4678;
if (v1917 < 0x100u) {
u64 m4672;  // cold
u64 l171 = 0x0;  // cold
u64 l172 = v1920;  // cold
for (;;) {  // cold
u64 t1025 = (u64)((l171 == 0x0ull) ? l172 : l171);  // cold
u64 v1921 = At<u64>((void*)l172, 0x10);  // cold
if (v1921 == 0) {  // cold
m4672 = t1025;  // cold
break;
} else {
u64 nl171 = t1025;  // cold
u64 nl172 = v1921;  // cold
l171 = nl171;  // cold
l172 = nl172;  // cold
continue;
}
}
m4678 = m4672;  // cold
} else {
u64 m4674;
u64 l173 = 0x0;
u64 l174 = v1920;
for (;;) {
u32 v1922 = (u32)At<u8>((void*)l174, 0x2D);
u32 t1026 = (u32)(v1917 & 0xFFu);
u64 t1027 = (u64)(((l173 == 0x0ull) ? v1922 == t1026 : 0) ? l174 : l173);
u64 v1923 = At<u64>((void*)l174, 0x10);
if (v1923 != 0) {
u64 nl173 = t1027;
u64 nl174 = v1923;
l173 = nl173;
l174 = nl174;
continue;
} else {
m4674 = t1027;
break;
}
}
m4678 = m4674;
}
if (m4678 == 0) {
m4694 = m4632;
goto tail117;
} else {
f32 v1924 = At<f32>((void*)m4678, 0x44);
if (!(v1924 > 0.0f)) {
m4694 = v1924;
goto tail117;
} else {
m4686 = (u8*)m4678 + 0x38;
m4682 = v1924;
break;
}
}
}
} else {
u64 t1028 = (u64)(l169 - 0x10ull);
if (l169 != 0x10ull) {
u64 nl169 = t1028;
u64 nl170 = (u64)((u64)l170 + 0x10);
l169 = nl169;
l170 = nl170;
continue;
} else {
m4694 = m4632;
goto tail117;
}
}
}
m4692 = m4686;
m4688 = m4682;
break;
}
}
}
m4704 = (u64)(u64)m4692;
m4700 = m4688;
goto tail123;
}
tail117:;
{
m4704 = 0x0;
m4700 = m4694;
}
tail123:;
At<u64>(frame, 0x42F0) = m4704;
u64 m4767;
u64 m4765;
f32 m4754;
u64 m4766;
if ((u32)v1898 == 0) {
goto tail124;
}
{
u64 m4735;
u64 m4733;
f32 m4724;
u64 m4734;
u64 l175 = (u64)((u64)v1899 + 0x8);
u64 l176 = t1016;
for (;;) {
u32 v1925 = (u32)At<u16>((void*)l175, -0x8);
if (v1925 == 0x13u) {
u64 v1926 = At<u64>((void*)l175, 0x0);
u64 v1927 = At<u64>((void*)v1926, 0x0);
if (v1927 != 0) {
u64 m4708;
u64 l177 = v1927;
u64 l178 = 0x0;
for (;;) {
u32 v1928 = (u32)At<u8>((void*)l177, 0x2C);
u64 t1029 = (u64)(((l178 == 0x0ull) ? v1928 != 0x0u : 0) ? l177 : l178);
u64 v1929 = At<u64>((void*)l177, 0x10);
if (v1929 != 0) {
u64 nl177 = v1929;
u64 nl178 = t1029;
l177 = nl177;
l178 = nl178;
continue;
} else {
m4708 = t1029;
break;
}
}
f32 m4709;
if (m4708 == 0) {
goto tail124;
} else {
At<void*>(frame, 0x4368) = (u8*)m4708 + 0x34;
u64 v1930 = At<u64>(frame, 0x118);
u64 v1931 = At<u64>((void*)v1930, 0x108);
Fn_memcpy((u64)(u64)(frame + 0x3E00), (u64)((u64)v1931 + 0x18), 0x30, 0x0, 0x0);
Fn_memcpy((u64)(u64)(frame + 0x3E30), (u64)((u64)v1931 + 0x48), 0x24, 0x0, 0x0);
f32 r482 = ((f32 (*)(u64, u64, u64, u64, u64))Fn_memcpy)((u64)(u64)(frame + 0x4370), (u64)(u64)(frame + 0x3E00), 0x54, 0x0, 0x0);
At<u8>(frame, 0x43C4) = 0x1;
if ((u32)v1898 != 0) {
m4709 = r482;
goto tail126;
} else {
u64 v1932 = At<u64>(frame, 0x118);
u64 v1933 = At<u64>(frame, 0xB8);
m4735 = 0x0;
m4733 = v1932;
m4724 = r482;
m4734 = v1933;
break;
}
}
tail126:;
{
u64 v1934 = At<u64>(frame, 0xB8);
u64 m4722;
u64 m4721;
u64 l179 = t1016;
u64 l180 = (u64)((u64)v1899 + 0x8);
for (;;) {
u32 v1935 = (u32)At<u16>((void*)l180, -0x8);
if (v1935 == 0x2u) {
u64 v1936 = At<u64>((void*)l180, 0x0);
u64 v1937 = At<u64>(frame, 0x118);
u64 v1938 = At<u64>((void*)v1936, 0x0);
if (v1938 == 0) {
m4722 = 0x0;
m4721 = v1937;
break;
} else {
u64 m4717;
u64 l181 = 0x0;
u64 l182 = v1938;
for (;;) {
u32 v1939 = (u32)At<u8>((void*)l182, 0x2C);
u64 t1030 = (u64)(((l181 == 0x0ull) ? v1939 != 0x0u : 0) ? l182 : l181);
u64 v1940 = At<u64>((void*)l182, 0x10);
if (v1940 == 0) {
m4717 = t1030;
break;
} else {
u64 nl181 = t1030;
u64 nl182 = v1940;
l181 = nl181;
l182 = nl182;
continue;
}
}
m4722 = m4717;
m4721 = v1937;
break;
}
} else {
u64 t1031 = (u64)(l179 - 0x10ull);
if (l179 != 0x10ull) {
u64 nl179 = t1031;
u64 nl180 = (u64)((u64)l180 + 0x10);
l179 = nl179;
l180 = nl180;
continue;
} else {
u64 v1941 = At<u64>(frame, 0x118);
m4722 = 0x0;
m4721 = v1941;
break;
}
}
}
m4735 = m4722;
m4733 = m4721;
m4724 = m4709;
m4734 = v1934;
break;
}
} else {
goto tail124;
}
} else {
u64 t1032 = (u64)(l176 - 0x10ull);
if (l176 != 0x10ull) {
u64 nl175 = (u64)((u64)l175 + 0x10);
u64 nl176 = t1032;
l175 = nl175;
l176 = nl176;
continue;
} else {
goto tail124;
}
}
}
m4767 = m4735;
m4765 = m4733;
m4754 = m4724;
m4766 = m4734;
goto tail128;
}
tail124:;
{
At<u64>(frame, 0x4368) = 0x0;
u64 m4752;
u64 m4750;
u64 m4751;
if ((u32)v1898 == 0) {
u64 v1942 = At<u64>(frame, 0x118);
u64 v1943 = At<u64>(frame, 0xB8);
m4752 = 0x0;
m4750 = v1942;
m4751 = v1943;
} else {
u64 v1944 = At<u64>(frame, 0xB8);
u64 m4746;
u64 m4745;
u64 l183 = t1016;
u64 l184 = (u64)((u64)v1899 + 0x8);
for (;;) {
u32 v1945 = (u32)At<u16>((void*)l184, -0x8);
if (v1945 == 0x2u) {
u64 v1946 = At<u64>((void*)l184, 0x0);
u64 v1947 = At<u64>(frame, 0x118);
u64 v1948 = At<u64>((void*)v1946, 0x0);
if (v1948 == 0) {
m4746 = 0x0;
m4745 = v1947;
break;
} else {
u64 m4741;
u64 l185 = 0x0;
u64 l186 = v1948;
for (;;) {
u32 v1949 = (u32)At<u8>((void*)l186, 0x2C);
u64 t1033 = (u64)(((l185 == 0x0ull) ? v1949 != 0x0u : 0) ? l186 : l185);
u64 v1950 = At<u64>((void*)l186, 0x10);
if (v1950 == 0) {
m4741 = t1033;
break;
} else {
u64 nl185 = t1033;
u64 nl186 = v1950;
l185 = nl185;
l186 = nl186;
continue;
}
}
m4746 = m4741;
m4745 = v1947;
break;
}
} else {
u64 t1034 = (u64)(l183 - 0x10ull);
if (l183 != 0x10ull) {
u64 nl183 = t1034;
u64 nl184 = (u64)((u64)l184 + 0x10);
l183 = nl183;
l184 = nl184;
continue;
} else {
u64 v1951 = At<u64>(frame, 0x118);
m4746 = 0x0;
m4745 = v1951;
break;
}
}
}
m4752 = m4746;
m4750 = m4745;
m4751 = v1944;
}
m4767 = m4752;
m4765 = m4750;
m4754 = m4700;
m4766 = m4751;
}
tail128:;
u64 t1035 = (u64)((m4767 == 0x0ull) ? 0x0ull : (u64)((u64)m4767 + 0x34));
At<u64>(frame, 0x4310) = t1035;
new ((frame + 0x3E00)) Result(Fn_Init2414D0(m4765, 0xC, m4754));
u64 v1952 = (u64)(s32)At<u32>(frame, 0x3E00);
At<u32>(frame, 0x4320) = (u32)v1952;
f32 m4769;
f32 m4770;
f32 m4771;
f32 m4772;
if ((u32)v1952 == 0) {
m4769 = JUNK_S(0);
m4770 = JUNK_S(1);
m4771 = JUNK_S(2);
m4772 = JUNK_S(3);
} else {
u64 t1036 = (u64)(v1952 << 4);
Floats4f r484 = Fn_memcpy((u64)(u64)(frame + 0x4328), (u64)(u64)(frame + 0x3E08), t1036, 0x0, 0x0);
m4769 = r484.f0;
m4770 = r484.f1;
m4771 = r484.f2;
m4772 = r484.f3;
}
u64 v1953 = (u64)(s32)At<u32>((void*)m4765, 0xD8);
u64 m4785;
if ((u32)v1953 == 0) {
goto tail129;
}
{
u64 v1954 = At<u64>((void*)m4765, 0xE0);
u64 t1037 = (u64)(v1953 << 4);
u64 m4779;
u64 l187 = (u64)((u64)v1954 + 0x8);
u64 l188 = t1037;
for (;;) {
u32 v1955 = (u32)At<u16>((void*)l187, -0x8);
if (v1955 == 0xEu) {
u64 v1956 = At<u64>((void*)l187, 0x0);
u64 v1957 = At<u64>((void*)v1956, 0x0);
if (v1957 == 0) {
m4779 = v1957;
break;
} else {
u64 m4776;
u64 l189 = v1957;
for (;;) {
u32 v1958 = (u32)At<u8>((void*)l189, 0x2C);
if (v1958 != 0) {
m4776 = l189;
break;
} else {
u64 v1959 = At<u64>((void*)l189, 0x10);
if (v1959 != 0) {
l189 = v1959;
continue;
} else {
m4776 = v1959;
break;
}
}
}
m4779 = m4776;
break;
}
} else {
u64 t1038 = (u64)(l188 - 0x10ull);
if (l188 != 0x10ull) {
u64 nl187 = (u64)((u64)l187 + 0x10);
u64 nl188 = t1038;
l187 = nl187;
l188 = nl188;
continue;
} else {
goto tail129;
}
}
}
m4785 = m4779;
goto tail130;
}
tail129:;
{
m4785 = 0x0;
}
tail130:;
u64 v1960 = At<u64>((void*)m4584, 0x2F8);
u32 v1961 = At<u32>(G_71018272A0, 0);
u64 t1039 = (u64)((m4785 == 0x0ull) ? 0x0ull : (u64)((u64)m4785 + 0x34));
At<u64>(frame, 0x4318) = t1039;
At<u32>(G_71018272A0, 0) = 0x1;
u64 r485 = Fn_7100135F98(v1960, m4581, (frame + 0x42F0), (u8*)m4584 + 0xC38, (frame + 0x130), (frame + 0x120), m4769, m4770, m4771, m4772);
At<u32>(G_71018272A0, 0) = v1961;
u64 v1962 = At<u64>((void*)m4584, 0x588);
u64 v1963 = At<u64>(G_7101822E08, 0);
u64 m4901;
u64 m4899;
u64 m4895;
if (v1962 == 0) {
m4901 = m4583;
m4899 = v1963;
m4895 = r485;
} else {
u64 v1964 = At<u64>((void*)v1962, 0x10);
u32 m4788;
u32 t1041 = __atomic_sub_fetch((u32*)((u8*)v1964 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4788 = t1041;
u64 m4796;
u64 m4793;
if ((s32)m4788 <= (s32)0x0u) {
u64 v1965 = At<u64>((void*)v1962, 0x10);
u64 v1966 = At<u64>((void*)v1965, 0x0);
u64 v1967 = At<u64>((void*)v1966, 0x8);
u64 r486 = ((u64 (*)(u64))v1967)(v1965);
m4796 = (u64)(u64)G_7101825338;
m4793 = r486;
} else {
m4796 = v1963;
m4793 = r485;
}
At<u64>((void*)v1962, 0x8) = 0x0;
At<u64>((void*)v1962, 0x10) = m4796;
__atomic_add_fetch((u32*)((u8*)m4796 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v1968 = At<u32>((void*)v1962, 0x18);
u64 m4833;
u64 m4829;
if ((s32)v1968 < (s32)0x1u) {
m4833 = m4796;
m4829 = m4793;
} else {
u64 m4822;
u64 m4818;
u64 l190 = m4793;
u64 l191 = m4796;
u64 l192 = 0x0;
for (;;) {
u64 t1048 = (u64)((u64)((u64)v1962 + 0x20) + (l192 << 4));
u64 v1969 = At<u64>((void*)t1048, 0x8);
u32 m4801;
u32 t1050 = __atomic_sub_fetch((u32*)((u8*)v1969 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4801 = t1050;
u64 m4807;
u64 m4811;
if ((s32)m4801 <= (s32)0x0u) {
u64 v1970 = At<u64>((void*)t1048, 0x8);
u64 v1971 = At<u64>((void*)v1970, 0x0);
u64 v1972 = At<u64>((void*)v1971, 0x8);
u64 r487 = ((u64 (*)(u64))v1972)(v1970);
m4807 = r487;
m4811 = (u64)(u64)G_7101825338;
} else {
m4807 = l190;
m4811 = l191;
}
u64 v1973 = (u64)(s32)At<u32>((void*)v1962, 0x18);
if ((s64)(u64)((u64)l192 + 0x1) < (s64)v1973) {
u64 nl190 = m4807;
u64 nl191 = m4811;
u64 nl192 = (u64)((u64)l192 + 0x1);
l190 = nl190;
l191 = nl191;
l192 = nl192;
continue;
} else {
m4822 = m4811;
m4818 = m4807;
break;
}
}
m4833 = m4822;
m4829 = m4818;
}
At<u32>((void*)v1962, 0x18) = 0x0;
u64 v1974 = At<u64>(frame, 0x1D68);
u64 v1975 = At<u64>(G_710182FB28, 0);
u64 v1976 = At<u64>((void*)v1975, 0x40);
u64 m4862;
u64 m4861;
u64 m4857;
if (v1974 == v1976) {
m4862 = v1975;
m4861 = m4833;
m4857 = m4829;
} else {
u64 v1977 = At<u64>(frame, 0x1D70);
u32 m4839;
u32 t1054 = __atomic_sub_fetch((u32*)((u8*)v1977 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4839 = t1054;
u64 m4848;
u64 m4844;
if ((s32)m4839 <= (s32)0x0u) {
u64 v1978 = At<u64>(frame, 0x1D70);
u64 v1979 = At<u64>((void*)v1978, 0x0);
u64 v1980 = At<u64>((void*)v1979, 0x8);
u64 r488 = ((u64 (*)(u64))v1980)(v1978);
m4848 = (u64)(u64)G_7101825338;
m4844 = r488;
} else {
m4848 = m4833;
m4844 = m4829;
}
u64 v1981 = At<u64>((void*)v1975, 0x40);
u64 v1982 = At<u64>((void*)v1975, 0x48);
At<u64>(frame, 0x1D68) = v1981;
At<u64>(frame, 0x1D70) = v1982;
__atomic_add_fetch((u32*)((u8*)v1982 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1983 = At<u64>(G_710182FB28, 0);
m4862 = v1983;
m4861 = m4848;
m4857 = m4844;
}
u64 v1984 = At<u64>(frame, 0x1DA0);
u64 v1985 = At<u64>((void*)m4862, 0x120);
u64 m4888;
u64 m4884;
if (v1984 == v1985) {
m4888 = m4861;
m4884 = m4857;
} else {
u64 v1986 = At<u64>(frame, 0x1DA8);
u32 m4866;
u32 t1062 = __atomic_sub_fetch((u32*)((u8*)v1986 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4866 = t1062;
u64 m4875;
u64 m4871;
if ((s32)m4866 <= (s32)0x0u) {
u64 v1987 = At<u64>(frame, 0x1DA8);
u64 v1988 = At<u64>((void*)v1987, 0x0);
u64 v1989 = At<u64>((void*)v1988, 0x8);
u64 r489 = ((u64 (*)(u64))v1989)(v1987);
m4875 = (u64)(u64)G_7101825338;
m4871 = r489;
} else {
m4875 = m4861;
m4871 = m4857;
}
u64 v1990 = At<u64>((void*)m4862, 0x120);
u64 v1991 = At<u64>((void*)m4862, 0x128);
At<u64>(frame, 0x1DA0) = v1990;
At<u64>(frame, 0x1DA8) = v1991;
__atomic_add_fetch((u32*)((u8*)v1991 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4888 = m4875;
m4884 = m4871;
}
m4901 = 0x400000001;
m4899 = m4888;
m4895 = m4884;
}
u64 v1992 = (u64)(s32)At<u32>((void*)m4765, 0x30);
u64 m5039;
u64 m5031;
u64 m5027;
u64 m5037;
u64 m5038;
if ((u32)v1992 == 0) {
m5039 = m4584;
m5031 = m4899;
m5027 = m4895;
m5037 = m4766;
m5038 = m4432;
} else {
u64 v1993 = At<u64>((void*)m4765, 0x38);
u64 t1069 = (u64)(v1992 << 4);
u64 m5018;
u64 m5010;
u64 m5006;
u64 m5016;
u64 m5017;
u64 l193 = (u64)((u64)v1993 + 0x8);
u64 l194 = t1069;
for (;;) {
u32 v1994 = (u32)At<u16>((void*)l193, -0x8);
if (v1994 == 0x7u) {
u64 v1995 = At<u64>((void*)l193, 0x0);
u64 v1996 = At<u64>((void*)v1995, 0x0);
if (v1996 == 0) {
m5018 = m4584;
m5010 = m4899;
m5006 = m4895;
m5016 = m4766;
m5017 = m4432;
break;
} else {
At<u32>(frame, 0x48D0) = 0x0;
At<u32>(frame, 0x4934) = 0x0;
At<u8>(frame, 0x4998) = 0x0;
At<u8>(frame, 0x49F2) = 0x0;
Fn_memset((u64)(u64)(frame + 0x49A0), 0x0, 0x50, 0x0, 0x0);
u64 v1997 = At<u64>(frame, 0x120);
At<u32>(frame, 0x49FC) = 0x3;
u64 v1998 = At<u64>((void*)m4765, 0x118);
At<u64>(frame, 0x49F4) = 0x0;
u32 v1999 = (u32)At<u8>((void*)m4584, 0xC7C);
f32 m4911;
if (((v1999 >> 2) & 1) == 0) {
f32 v2000 = At<f32>((void*)v1998, 0x4C);
f32 v2001 = At<f32>(G_71013BEEAC, 0);
f32 t1070 = __builtin_fabsf(v2000);
f32 m4905;
if (t1070 < v2001) {
m4905 = 1.0f;
} else {
f32 v2002 = At<f32>(G_71013BE4D4, 0);
f32 t1071 = v2000 * v2002;
f32 t1072 = __builtin_elementwise_fma(t1071, 0.5f, -0.5f);
f32 v2003 = At<f32>(G_71013BEDB4, 0);
f32 t1073 = t1072 + v2003;
f32 t1074 = 0.5f - t1073;
f32 t1075 = (t1074 >= 0.0f) ? 0.5f : t1073;
f32 t1076 = t1075 + -88.5f;
f32 t1077 = (t1076 >= 0.0f) ? 88.5f : t1075;
u32 t1078 = (u32)(t1077 != t1077 ? 0 : t1077 <= 0.0 ? (u32)0 : t1077 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t1077);
u64 t1079 = (u64)(G_71013D71C0) + ((u64)(u32)t1078 << 2);
f32 v2004 = At<f32>((void*)t1079, 0x0);
m4905 = v2004;
}
m4911 = m4905;
} else {
m4911 = 1.0f;
}
f32 v2005 = At<f32>((void*)v1998, 0x24);
f32 v2006 = At<f32>((void*)v1998, 0x34);
At<u32>(frame, 0x3E10) = 0x0;
At<f32>(frame, 0x3E00) = v2005;
f32 v2007 = At<f32>((void*)v1998, 0x44);
u32 v2008 = (u32)At<u8>(G_710182E4C8, 0);
At<f32>(frame, 0x3E04) = v2006;
At<f32>(frame, 0x3E08) = v2007;
if (!(v2008 != 0)) {
At<u8>(frame, 0x3E11) = 0x0;
}
f32 v2009 = At<f32>((void*)m4584, 0xC80);
At<u32>(frame, 0x3E18) = 0x0;
f32 t1080 = m4911 * v2009;
u32 m4922;
f32 m4917;
f32 m4920;
f32 m4918;
f32 m4921;
if (((v1999 >> 1) & 1) != 0) {
f32 v2010 = At<f32>((void*)m4584, 0xC84);
At<f32>(frame, 0x3E0C) = t1080;
At<u8>(frame, 0x3E13) = 0x2;
f32 t1081 = m4911 * v2010;
At<f32>(frame, 0x3E14) = t1081;
m4917 = t1081;
m4918 = v2010;
goto tail131;
}
{
u32 v2011 = (u32)At<u8>((void*)m4584, 0xC88);
At<f32>(frame, 0x3E0C) = t1080;
f32 v2012 = At<f32>((void*)m4584, 0xC84);
u32 t1082 = (u32)((v2011 == 0x0u) ? 1 : 0);
f32 t1083 = m4911 * v2012;
u32 t1084 = (u32)(t1082 << 1);
At<u8>(frame, 0x3E13) = (u8)t1084;
u32 v2013 = (u32)At<u8>((void*)m4584, 0xC89);
At<f32>(frame, 0x3E14) = t1083;
if (v2013 == 0) {
m4917 = t1083;
m4918 = v2012;
goto tail131;
}
m4922 = 0x0;
m4920 = t1083;
m4921 = v2012;
goto tail132;
}
tail131:;
{
m4922 = 0x2;
m4920 = m4917;
m4921 = m4918;
}
tail132:;
At<u8>(frame, 0x3E1B) = (u8)m4922;
At<u64>(frame, 0x3DB8) = 0x3F8000003F800000;
At<u64>(frame, 0x3DC0) = 0x3F8000003F800000;
Fn_RenderLayer_C1EP18Re((frame + 0x42F0), m4765, G_71013C0168, (u8*)v1997 + 0xC, 0x0, (u64)(u64)(frame + 0x48D0), (frame + 0x3E00), (frame + 0x3DB8), 0x0, 0x0, m4920, t1080, m4921, v2007);
u64 v2014 = At<u64>((void*)m4765, 0x108);
Floats4f r492 = Fn_memcpy((u64)(u64)(frame + 0x48A8), (u64)((u64)v2014 + 0x48), 0x24, 0x0, 0x0);
u64 v2015 = (u64)(s8)At<u8>((void*)m4581, 0xC);
u64 t1085 = (u64)((u64)((u64)m4581 + 0x10) + (u64)(s64)(s32)(u32)v2015 * (u64)(s64)(s32)0x2CCu);
Floats4f r493 = Fn_710004A820(t1085, (u64)(u64)(frame + 0x48A8), 0x0, 0x0, 0x0, r492.f0, r492.f1, r492.f2, r492.f3);
u64 v2016 = (u64)(s8)At<u8>((void*)m4581, 0xC);
u64 t1086 = (u64)((u64)((u64)m4581 + 0x10) + (u64)(s64)(s32)(u32)v2016 * (u64)(s64)(s32)0x2CCu);
Floats4f r494 = Fn_710004A314(t1086, (u64)((u64)m4584 + 0xCC0), r493.f0, r493.f1, r493.f2, r493.f3);
f32 v2017 = At<f32>((void*)m4584, 0xC18);
f32 v2018 = At<f32>((void*)m4584, 0xC1C);
u32 v2019 = At<u32>((void*)m4581, 0xCD4);
u64 t1087 = (u64)((u64)v2019 << 3);
f32 m4923;
f32 m4924;
f32 m4925;
f32 m4926;
if (v2019 == 0) {
m4923 = r494.f0;
m4924 = r494.f1;
m4925 = r494.f2;
m4926 = r494.f3;
} else {
Floats4f r495 = Fn_memcpy((u64)(u64)(frame + 0x4880), (u64)((u64)m4581 + 0xCD8), t1087, 0x0, 0x0);
m4923 = r495.f0;
m4924 = r495.f1;
m4925 = r495.f2;
m4926 = r495.f3;
}
u64 v2020 = At<u64>(frame, 0x120);
At<u32>((void*)m4581, 0xCD4) = 0x1;
u32 v2021 = (u32)At<u16>((void*)m4581, 0xCB8);
At<void*>(frame, 0x108) = (u8*)m4581 + 0xCD8;
u64 v2022 = At<u64>((void*)m4581, 0x828);
At<f32>((void*)m4581, 0xCD8) = v2017;
At<f32>((void*)m4581, 0xCDC) = v2018;
u32 t1088 = (u32)(v2021 | 0x100u);
At<u16>((void*)m4581, 0xCB8) = (u16)t1088;
Fn_710013003C(m4581, v2020, 0x0, 0x0, 0x0, m4923, m4924, m4925, m4926);
u64 v2023 = At<u64>(frame, 0x118);
u64 v2024 = (u64)(s32)At<u32>((void*)v2023, 0x30);
f32 m4938;
f32 m4939;
f32 m4940;
f32 m4941;
if ((u32)v2024 == 0) {
m4938 = JUNK_S(0);
m4939 = JUNK_S(1);
m4940 = JUNK_S(2);
m4941 = JUNK_S(3);
} else {
u64 v2025 = At<u64>(frame, 0x118);
u64 t1089 = (u64)(v2024 << 4);
u64 v2026 = At<u64>((void*)v2025, 0x38);
f32 m4929;
f32 m4930;
f32 m4931;
f32 m4932;
u64 l195 = (u64)((u64)v2026 + 0x8);
u64 l196 = t1089;
for (;;) {
u32 v2027 = (u32)At<u16>((void*)l195, -0x8);
if (v2027 == 0x7u) {
u64 v2028 = At<u64>(frame, 0x118);
u64 v2029 = At<u64>((void*)l195, 0x0);
u64 v2030 = At<u64>((void*)v2028, 0x180);
Floats4f r497 = Fn_71000CAF20((u8*)v2030 + 0x10, v2028, m4581, (frame + 0x42F0), v2029, 0x0, (frame + 0x4320), 0.0f, 0.0f, 0.0f, 0.0f);
m4929 = r497.f0;
m4930 = r497.f1;
m4931 = r497.f2;
m4932 = r497.f3;
break;
} else {
u64 t1090 = (u64)(l196 - 0x10ull);
if (l196 != 0x10ull) {
u64 nl195 = (u64)((u64)l195 + 0x10);
u64 nl196 = t1090;
l195 = nl195;
l196 = nl196;
continue;
} else {
m4929 = JUNK_S(0);
m4930 = JUNK_S(1);
m4931 = JUNK_S(2);
m4932 = JUNK_S(3);
break;
}
}
}
m4938 = m4929;
m4939 = m4930;
m4940 = m4931;
m4941 = m4932;
}
u64 v2031 = At<u64>(frame, 0x118);
u64 t1091 = (u64)(s32)v2019;
At<u64>(frame, 0xF8) = t1091;
Floats4f r498 = Fn_71000CA814(v2031, m4581, (frame + 0x42F0), m4938, m4939, m4940, m4941);
u64 v2032 = At<u64>((void*)v2031, 0x108);
f32 v2033 = At<f32>((void*)v2032, 0x64);
Fn_7100130F0C((frame + 0x3E00), (frame + 0x42F0), v2033, r498.f1, r498.f2, r498.f3);
u64 v2034 = At<u64>(frame, 0x120);
u64 v2035 = At<u64>((void*)v2034, 0x0);
u64 v2036 = At<u64>((void*)v2035, 0x20);
new ((frame + 0x3DB8)) Result(((Result (*)(u64, u64))v2036)(v2034, 0x0));
u64 v2037 = At<u64>(frame, 0x110);
At<u8>(frame, 0x4A04) = 0x3;
Floats4f r501 = Fn_InitDA2870(m4581, (frame + 0x42F0), (frame + 0x3DB8), (u64)((u64)v2037 + 0x590), (frame + 0x4A04), (frame + 0x3E00));
u64 v2038 = At<u64>(frame, 0x3DC0);
u32 m4948;
u32 t1093 = __atomic_sub_fetch((u32*)((u8*)v2038 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m4948 = t1093;
f32 m4949;
f32 m4950;
f32 m4951;
f32 m4952;
if ((s32)m4948 <= (s32)0x0u) {
u64 v2039 = At<u64>(frame, 0x3DC0);
u64 v2040 = At<u64>((void*)v2039, 0x0);
u64 v2041 = At<u64>((void*)v2040, 0x8);
Floats4f r502 = ((Floats4f (*)(u64))v2041)(v2039);
m4949 = r502.f0;
m4950 = r502.f1;
m4951 = r502.f2;
m4952 = r502.f3;
} else {
m4949 = r501.f0;
m4950 = r501.f1;
m4951 = r501.f2;
m4952 = r501.f3;
}
u64 v2042 = At<u64>(frame, 0x118);
At<u64>(frame, 0x3DC0) = m4581;
At<void*>(frame, 0x3DC8) = (frame + 0x42F0);
At<u64>(frame, 0x3DD0) = m4901;
u64 v2043 = At<u64>((void*)v2042, 0x180);
At<u64>(frame, 0x3DB8) = v2042;
At<u64>(frame, 0x3DD8) = 0x0;
Floats4f r503 = Fn_710008E598((u8*)v2043 + 0x680, (frame + 0x3DB8), m4949, m4950, m4951, m4952);
Floats4f r504 = Fn_710008E060((frame + 0x43F8), r503.f0, r503.f1, r503.f2, r503.f3);
u64 xj504_1 = JUNK_X(1);
u32 v2044 = At<u32>(frame, 0x46A4);
u32 v2045 = At<u32>(frame, 0x46A8);
At<u64>(frame, 0x46A4) = 0x200000004;
u64 v2046 = (u64)(s32)At<u32>(frame, 0x4400);
u64 m4973;
f32 m4965;
f32 m4966;
f32 m4967;
f32 m4968;
u64 m4970;
if ((u32)v2046 == 0) {
m4973 = JUNK_X(4);
m4965 = r504.f0;
m4966 = r504.f1;
m4967 = r504.f2;
m4968 = r504.f3;
m4970 = xj504_1;
} else {
u64 v2047 = At<u64>(frame, 0x4408);
u64 t1096 = (u64)(v2046 + (v2046 << 1));
u64 t1097 = (u64)(t1096 << 4);
f32 m4958;
f32 m4959;
f32 m4960;
f32 m4961;
u64 m4963;
u64 l197 = t1097;
u64 l198 = v2047;
u64 l199 = v2047;
for (;;) {
u64 v2048 = At<u64>((void*)l198, 0x0);
u64 v2049 = At<u64>((void*)v2048, 0x0);
u64 v2050 = At<u64>((void*)v2049, 0x68);
Floats4f r505 = ((Floats4f (*)(u64, u64, u64, void*, u64))v2050)(v2048, v2042, m4581, (frame + 0x42F0), l199);
u64 xj505_1 = JUNK_X(1);
u64 t1098 = (u64)(l197 - 0x30ull);
if (l197 != 0x30ull) {
u64 nl197 = t1098;
u64 nl198 = (u64)((u64)l198 + 0x30);
u64 nl199 = (u64)((u64)l198 + 0x30);
l197 = nl197;
l198 = nl198;
l199 = nl199;
continue;
} else {
m4958 = r505.f0;
m4959 = r505.f1;
m4960 = r505.f2;
m4961 = r505.f3;
m4963 = xj505_1;
break;
}
}
m4973 = (u64)((u64)l198 + 0x30);
m4965 = m4958;
m4966 = m4959;
m4967 = m4960;
m4968 = m4961;
m4970 = m4963;
}
At<u32>(frame, 0x46A4) = v2044;
At<u32>(frame, 0x46A8) = v2045;
u64 m4990;
u64 m4991;
if (v2020 == v2022) {
m4990 = m4970;
m4991 = m4973;
} else {
u64 m4981;
u64 m4982;
if (v2022 != 0) {
Pair2 p506 = Fn_710013003C(m4581, v2022, JUNK_X(2), JUNK_X(3), m4973, m4965, m4966, m4967, m4968);  // cold
u64 r506 = p506.x;  // cold
u64 y506 = p506.y;  // cold
m4981 = y506;  // cold
m4982 = JUNK_X(4);  // cold
} else {
At<u64>((void*)m4581, 0x828) = 0x0;
At<u32>((void*)m4581, 0x5B0) = 0x0;
At<u32>((void*)m4581, 0x830) = 0xFFFFFFFF;
At<u32>((void*)m4581, 0x5B8) = 0x0;
At<u8>((void*)m4581, 0x5A8) = 0x1;
m4981 = m4970;
m4982 = m4973;
}
m4990 = m4981;
m4991 = m4982;
}
Floats4f r507 = Fn_Init130D60((frame + 0x3E00), m4990, JUNK_X(2), JUNK_X(3), m4991);
f32 m4994;
f32 m4995;
f32 m4996;
f32 m4997;
if (v2019 == 0) {
m4994 = r507.f0;
m4995 = r507.f1;
m4996 = r507.f2;
m4997 = r507.f3;
} else {
Fn_memcpy((u64)(u64)(frame + 0x3E00), (u64)(u64)(frame + 0x4880), t1087, 0x0, 0x0);
u64 v2051 = At<u64>(frame, 0xF8);
u64 v2052 = At<u64>(frame, 0x108);
u64 t1099 = (u64)(v2051 << 3);
Floats4f r509 = Fn_memcpy(v2052, (u64)(u64)(frame + 0x3E00), t1099, 0x0, 0x0);
m4994 = r509.f0;
m4995 = r509.f1;
m4996 = r509.f2;
m4997 = r509.f3;
}
u32 v2053 = (u32)At<u16>((void*)m4581, 0xCB8);
At<u32>((void*)m4581, 0xCD4) = v2019;
u32 t1100 = (u32)(v2053 | 0x100u);
At<u16>((void*)m4581, 0xCB8) = (u16)t1100;
u64 r510 = ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)((u64)(u64)(frame + 0x42F0), 0x0, 0x0, 0x0, 0x0, m4994, m4995, m4996, m4997);
u64 v2054 = At<u64>(frame, 0x110);
u64 v2055 = At<u64>(G_7101822E08, 0);
u64 v2056 = At<u64>(frame, 0xB8);
u64 v2057 = At<u64>(frame, 0x100);
m5018 = v2054;
m5010 = v2055;
m5006 = r510;
m5016 = v2056;
m5017 = v2057;
break;
}
} else {
u64 t1101 = (u64)(l194 - 0x10ull);
if (l194 != 0x10ull) {
u64 nl193 = (u64)((u64)l193 + 0x10);
u64 nl194 = t1101;
l193 = nl193;
l194 = nl194;
continue;
} else {
m5018 = m4584;
m5010 = m4899;
m5006 = m4895;
m5016 = m4766;
m5017 = m4432;
break;
}
}
}
m5039 = m5018;
m5031 = m5010;
m5027 = m5006;
m5037 = m5016;
m5038 = m5017;
}
u64 v2058 = At<u64>((void*)m5039, 0x590);
if (!(v2058 == 0)) {
u64 v2059 = At<u64>((void*)v2058, 0x10);
u32 m5043;
u32 t1103 = __atomic_sub_fetch((u32*)((u8*)v2059 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m5043 = t1103;
u64 m5052;
u64 m5048;
if ((s32)m5043 <= (s32)0x0u) {
u64 v2060 = At<u64>((void*)v2058, 0x10);
u64 v2061 = At<u64>((void*)v2060, 0x0);
u64 v2062 = At<u64>((void*)v2061, 0x8);
u64 r511 = ((u64 (*)(u64))v2062)(v2060);
m5052 = (u64)(u64)G_7101825338;
m5048 = r511;
} else {
m5052 = m5031;
m5048 = m5027;
}
At<u64>((void*)v2058, 0x8) = 0x0;
At<u64>((void*)v2058, 0x10) = m5052;
__atomic_add_fetch((u32*)((u8*)m5052 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v2063 = At<u32>((void*)v2058, 0x18);
if (!((s32)v2063 < (s32)0x1u)) {
u64 l200 = m5048;
u64 l201 = 0x0;
for (;;) {
u64 t1110 = (u64)((u64)((u64)v2058 + 0x20) + (l201 << 4));
u64 v2064 = At<u64>((void*)t1110, 0x8);
u32 m5057;
u32 t1112 = __atomic_sub_fetch((u32*)((u8*)v2064 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m5057 = t1112;
u64 m5063;
if ((s32)m5057 <= (s32)0x0u) {
u64 v2065 = At<u64>((void*)t1110, 0x8);
u64 v2066 = At<u64>((void*)v2065, 0x0);
u64 v2067 = At<u64>((void*)v2066, 0x8);
u64 r512 = ((u64 (*)(u64))v2067)(v2065);
m5063 = r512;
} else {
m5063 = l200;
}
u64 v2068 = (u64)(s32)At<u32>((void*)v2058, 0x18);
if ((s64)(u64)((u64)l201 + 0x1) < (s64)v2068) {
u64 nl200 = m5063;
u64 nl201 = (u64)((u64)l201 + 0x1);
l200 = nl200;
l201 = nl201;
continue;
} else {
break;
}
}
}
At<u32>((void*)v2058, 0x18) = 0x0;
}
u64 v2069 = At<u64>(frame, 0x128);
u32 m5106;
u32 t1116 = __atomic_sub_fetch((u32*)((u8*)v2069 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m5106 = t1116;
if ((s32)m5106 <= (s32)0x0u) {
u64 v2070 = At<u64>(frame, 0x128);
u64 v2071 = At<u64>((void*)v2070, 0x0);
u64 v2072 = At<u64>((void*)v2071, 0x8);
((void (*)(u64))v2072)(v2070);
}
u64 v2073 = At<u64>(frame, 0x138);
u32 m5119;
u32 t1120 = __atomic_sub_fetch((u32*)((u8*)v2073 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m5119 = t1120;
if ((s32)m5119 <= (s32)0x0u) {
u64 v2074 = At<u64>(frame, 0x138);
u64 v2075 = At<u64>((void*)v2074, 0x0);
u64 v2076 = At<u64>((void*)v2075, 0x8);
((void (*)(u64))v2076)(v2074);
}
u64 v2077 = At<u64>(frame, 0x1D50);
u32 m5132;
u32 t1124 = __atomic_sub_fetch((u32*)((u8*)v2077 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m5132 = t1124;
if ((s32)m5132 <= (s32)0x0u) {
u64 v2078 = At<u64>(frame, 0x1D50);
u64 v2079 = At<u64>((void*)v2078, 0x0);
u64 v2080 = At<u64>((void*)v2079, 0x8);
((void (*)(u64))v2080)(v2078);
}
u64 v2081 = At<u64>(frame, 0xB0);
Pair2 p516 = Fn_InitDA6380(v2081);
u64 r516 = p516.x;
u64 y516 = p516.y;
Floats4f r517 = Fn_Init130D60((frame + 0x1D58), y516, 0x0, 0x0, 0x0);
u32 v2082 = (u32)At<u8>(frame, 0x23B8);
f32 m5160;
f32 m5161;
f32 m5162;
f32 m5163;
if (v2082 == 0) {
m5160 = r517.f0;
m5161 = r517.f1;
m5162 = r517.f2;
m5163 = r517.f3;
} else {
u64 v2083 = At<u64>(frame, 0x2198);
u64 v2084 = At<u64>(frame, 0x21A0);
At<u64>((void*)v2083, 0x18) = v2084;
u32 v2085 = (u32)At<u8>(frame, 0x21A8);
f32 m5152;
f32 m5153;
f32 m5154;
f32 m5155;
if (v2085 != 0) {
u64 v2086 = At<u64>(frame, 0x21B0);  // cold
f32 m5144;  // cold
f32 m5145;  // cold
f32 m5146;  // cold
f32 m5147;  // cold
if (v2086 == 0) {  // cold
m5144 = r517.f0;  // cold
m5145 = r517.f1;  // cold
m5146 = r517.f2;  // cold
m5147 = r517.f3;  // cold
} else {
u64 v2087 = At<u64>((void*)v2086, 0x0);  // cold
u64 v2088 = At<u64>((void*)v2087, 0x8);  // cold
Floats4f r518 = ((Floats4f (*)(u64))v2088)(v2086);  // cold
m5144 = r518.f0;  // cold
m5145 = r518.f1;  // cold
m5146 = r518.f2;  // cold
m5147 = r518.f3;  // cold
}
m5152 = m5144;  // cold
m5153 = m5145;  // cold
m5154 = m5146;  // cold
m5155 = m5147;  // cold
} else {
m5152 = r517.f0;
m5153 = r517.f1;
m5154 = r517.f2;
m5155 = r517.f3;
}
m5160 = m5152;
m5161 = m5153;
m5162 = m5154;
m5163 = m5155;
}
u32 v2089 = (u32)At<u8>(frame, 0x2190);
f32 m5168;
f32 m5169;
f32 m5170;
f32 m5171;
if (v2089 == 0) {
m5168 = m5160;
m5169 = m5161;
m5170 = m5162;
m5171 = m5163;
} else {
u64 v2090 = At<u64>(frame, 0x20F0);
u64 v2091 = At<u64>((void*)v2090, 0x0);
Floats4f r519 = ((Floats4f (*)(void*))v2091)((frame + 0x20F0));
m5168 = r519.f0;
m5169 = r519.f1;
m5170 = r519.f2;
m5171 = r519.f3;
}
u32 v2092 = (u32)At<u8>(frame, 0x20E8);
f32 m5176;
f32 m5177;
f32 m5178;
f32 m5179;
if (v2092 == 0) {
m5176 = m5168;
m5177 = m5169;
m5178 = m5170;
m5179 = m5171;
} else {
u64 v2093 = At<u64>(frame, 0x20B8);
u64 v2094 = At<u64>((void*)v2093, 0x0);
Floats4f r520 = ((Floats4f (*)(void*))v2094)((frame + 0x20B8));
m5176 = r520.f0;
m5177 = r520.f1;
m5178 = r520.f2;
m5179 = r520.f3;
}
u64 v2095 = At<u64>(frame, 0x2410);
u64 v2096 = At<u64>(frame, 0x2418);
At<u64>((void*)v2095, 0x18) = v2096;
u32 v2097 = (u32)At<u8>(frame, 0x2420);
f32 m5192;
f32 m5193;
f32 m5194;
f32 m5195;
if (v2097 != 0) {
u64 v2098 = At<u64>(frame, 0x2428);  // cold
f32 m5184;  // cold
f32 m5185;  // cold
f32 m5186;  // cold
f32 m5187;  // cold
if (v2098 == 0) {  // cold
m5184 = m5176;  // cold
m5185 = m5177;  // cold
m5186 = m5178;  // cold
m5187 = m5179;  // cold
} else {
u64 v2099 = At<u64>((void*)v2098, 0x0);  // cold
u64 v2100 = At<u64>((void*)v2099, 0x8);  // cold
Floats4f r521 = ((Floats4f (*)(u64))v2100)(v2098);  // cold
m5184 = r521.f0;  // cold
m5185 = r521.f1;  // cold
m5186 = r521.f2;  // cold
m5187 = r521.f3;  // cold
}
m5192 = m5184;  // cold
m5193 = m5185;  // cold
m5194 = m5186;  // cold
m5195 = m5187;  // cold
} else {
m5192 = m5176;
m5193 = m5177;
m5194 = m5178;
m5195 = m5179;
}
Floats4f r522 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)((u64)(u64)(frame + 0x2630), 0x0, 0x0, 0x0, 0x0, m5192, m5193, m5194, m5195);
u64 xj522_0 = JUNK_X(0);
u64 v2101 = At<u64>(frame, 0xD0);
u32 v2102 = (u32)At<u8>((void*)v2101, 0x0);
f32 m5200;
f32 m5201;
f32 m5202;
f32 m5203;
u64 m5204;
if (v2102 == 0) {
m5200 = r522.f0;
m5201 = r522.f1;
m5202 = r522.f2;
m5203 = r522.f3;
m5204 = xj522_0;
} else {
Floats4f r523 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)((u64)(u64)(frame + 0x3788), 0x0, 0x0, 0x0, 0x0, r522.f0, r522.f1, r522.f2, r522.f3);
u64 xj523_0 = JUNK_X(0);
m5200 = r523.f0;
m5201 = r523.f1;
m5202 = r523.f2;
m5203 = r523.f3;
m5204 = xj523_0;
}
u32 v2103 = (u32)At<u8>(frame, 0x3780);
f32 m5207;
f32 m5208;
f32 m5209;
f32 m5210;
u64 m5211;
if (v2103 == 0) {
m5207 = m5200;
m5208 = m5201;
m5209 = m5202;
m5210 = m5203;
m5211 = m5204;
} else {
Floats4f r524 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)(m5037, 0x0, 0x0, 0x0, 0x0, m5200, m5201, m5202, m5203);
u64 xj524_0 = JUNK_X(0);
m5207 = r524.f0;
m5208 = r524.f1;
m5209 = r524.f2;
m5210 = r524.f3;
m5211 = xj524_0;
}
u32 v2104 = (u32)At<u8>(frame, 0x3328);
f32 m5214;
f32 m5215;
f32 m5216;
f32 m5217;
u64 m5218;
if (v2104 == 0) {
m5214 = m5207;
m5215 = m5208;
m5216 = m5209;
m5217 = m5210;
m5218 = m5211;
} else {
Floats4f r525 = ((Floats4f (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)(m5038, 0x0, 0x0, 0x0, 0x0, m5207, m5208, m5209, m5210);
u64 xj525_0 = JUNK_X(0);
m5214 = r525.f0;
m5215 = r525.f1;
m5216 = r525.f2;
m5217 = r525.f3;
m5218 = xj525_0;
}
u32 v2105 = (u32)At<u8>(frame, 0x2ED0);
u64 m5225;
if (v2105 == 0) {
m5225 = m5218;
} else {
u64 r526 = ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))Fn_7100130930)((u64)(u64)(frame + 0x2A80), 0x0, 0x0, 0x0, 0x0, m5214, m5215, m5216, m5217);
m5225 = r526;
}
u64 v2106 = At<u64>(frame, 0x3DA8);
u64 v2107 = (u64)(s32)At<u32>(frame, 0x3DA0);
u64 m5266;
u64 m5283;
u64 m5252;
if ((u32)v2107 != 0) {
u64 t1127 = (u64)(v2106 + (v2107 << 4));  // cold
u64 m5243;  // cold
u64 l202 = m5225;  // cold
u64 l203 = v2106;  // cold
for (;;) {  // cold
u64 v2108 = At<u64>((void*)l203, 0x8);  // cold
u32 m5229;  // cold
u32 t1129 = __atomic_sub_fetch((u32*)((u8*)v2108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m5229 = t1129;  // cold
u64 m5234;  // cold
if ((s32)m5229 <= (s32)0x0u) {  // cold
u64 v2109 = At<u64>((void*)l203, 0x8);  // cold
u64 v2110 = At<u64>((void*)v2109, 0x0);  // cold
u64 v2111 = At<u64>((void*)v2110, 0x8);  // cold
u64 r527 = ((u64 (*)(u64))v2111)(v2109);  // cold
m5234 = r527;  // cold
} else {
m5234 = l202;  // cold
}
if ((u64)((u64)l203 + 0x10) == t1127) {  // cold
m5243 = m5234;  // cold
break;
} else {
u64 nl202 = m5234;  // cold
u64 nl203 = (u64)((u64)l203 + 0x10);  // cold
l202 = nl202;  // cold
l203 = nl203;  // cold
continue;
}
}
u64 v2112 = At<u64>(frame, 0x3DA8);  // cold
if (!(v2112 == 0)) {  // cold
m5266 = v2112;  // cold
goto tail133;  // cold
}
m5252 = m5243;  // cold
} else {
if (v2106 != 0) {
m5266 = v2106;  // cold
goto tail133;  // cold
}
m5252 = m5225;
}
m5283 = m5252;
goto tail134;
tail133:;
{
u64 v2113 = At<u64>(G_710182C348, 0x10);
u64 v2114 = At<u64>(G_710182C348, 0);
u64 t1132 = (u64)(m5266 - v2114);
u64 t1133 = (u64)(t1132 >> 17);
u64 t1134 = (u64)(t1133 & 0x7FFFFFFFFFF8ull);
u64 t1135 = (u64)((u8*)v2113) + t1134;
u64 v2115 = At<u64>((void*)t1135, 0x0);
u64 v2116 = At<u64>(G_710182C368, 0);
u64 t1136 = (u64)((v2115 == 0x0ull) ? v2116 : v2115);
u64 m5274;
if (t1136 == 0) {
m5274 = t1136;
} else {
u64 v2117 = At<u64>((void*)t1136, 0x0);
u64 v2118 = At<u64>((void*)v2117, 0x30);
u64 r528 = ((u64 (*)(u64, u64))v2118)(t1136, m5266);
m5274 = r528;
}
m5283 = m5274;
}
tail134:;
u32 v2119 = At<u32>(frame, 0x3D18);
u64 m5316;
if ((s32)v2119 >= (s32)0x1u) {
u64 m5306;  // cold
u64 l204 = m5283;  // cold
u64 l205 = 0x0;  // cold
for (;;) {  // cold
u64 v2120 = At<u64>(frame, 0xE0);  // cold
u64 t1137 = (u64)(v2120 + (l205 << 4));  // cold
u64 v2121 = At<u64>((void*)t1137, 0x8);  // cold
u32 m5290;  // cold
u32 t1139 = __atomic_sub_fetch((u32*)((u8*)v2121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m5290 = t1139;  // cold
u64 m5296;  // cold
if ((s32)m5290 <= (s32)0x0u) {  // cold
u64 v2122 = At<u64>((void*)t1137, 0x8);  // cold
u64 v2123 = At<u64>((void*)v2122, 0x0);  // cold
u64 v2124 = At<u64>((void*)v2123, 0x8);  // cold
u64 r529 = ((u64 (*)(u64))v2124)(v2122);  // cold
m5296 = r529;  // cold
} else {
m5296 = l204;  // cold
}
u64 v2125 = (u64)(s32)At<u32>(frame, 0x3D18);  // cold
if ((s64)(u64)((u64)l205 + 0x1) >= (s64)v2125) {  // cold
m5306 = m5296;  // cold
break;
} else {
u64 nl204 = m5296;  // cold
u64 nl205 = (u64)((u64)l205 + 0x1);  // cold
l204 = nl204;  // cold
l205 = nl205;  // cold
continue;
}
}
m5316 = m5306;  // cold
} else {
m5316 = m5283;
}
}
