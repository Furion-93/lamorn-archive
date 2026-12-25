// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor394954.py (414, 404 count), 92 % / 88 %
// covered; --mutate 24: 20 caught, 3 not executed, 1 executed without effect: +0x1068 (the tag that operator new gets in
// x1 and never reads).
//   tools/synthsnap.py 0x7100394954 tools/synth/Ctor394954.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100394954 --real --no-step-in --max-insns 200000 --max-calls 400
//   MP4_EQUIV_ARITY=0x7100002A38=1:0,0x7100019F00=1:0,0x710001B840=3:0,0x71000227C0=3:0,0x7100047F30=2:0,0x7100058990=1:0,0x71000A6308=1:0,0x71000D4AC0=4:0,0x71000FB750=4:0,0x7100144F8C=2:0,0x71001AE970=3:0,0x7100365AC4=4:0,0x71003986D8=2:0,0x7100394954=2:0,0x710039D7C8=2:0,0x710039D964=2:0,0x710039DAA8=4:0,0x710039E8A0=2:0,0x710039EA5C=2:0,0x71003A0020=1:0,0x71003A0170=2:0,0x71003A02D8=1:0,0x71003A0708=4:0,0x71003A0854=3:0,0x71003A0D54=7:0,0x71003A0F38=4:0,0x71003A11A4=2:0,0x71003A1B34=5:0,0x71003A1BA8=1:0,0x71003A1C1C=3:0,0x71003A1C88=4:0,0x71003A2278=2:0,0x71003A2BD4=2:0,0x71003A2C50=3:0,0x71003A2CB0=3:0,0x71003A2D10=3:0,0x71003A31E0=2:0,0x71003A32E0=2:0,0x71003A34F4=3:0,0x71003A3884=5:0,0x710042C1F4=2:0,0x710042C27C=3:0,0x710042F048=1:0,0x710042F1D0=4:0,0x710042F3AC=4:0,0x71004B4440=3:0,0x71005523C4=1:0,0x7100588600=2:0,0x71005955E4=1:0,0x7100595648=1:0,0x710066BAEC=1:0,0x7100761380=2:0,0x71007D0964=2:0,0x71007FDDC0=5:0,0x7100E1586C=5:3,0x7100005000=1:0,0x71003731B0=2:0,0x7100596728=2:0,0x710065F8EC=2:0,0x71007146A0=1:0,0x71007AF060=2:0,0x7100839D50=2:0,0x7100E1BFD4=1:0,0x7100243328=2:0
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern ENGINE_API u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101788470[] __asm__("g_7101788470");
extern u8 G_7101789238[] __asm__("g_7101789238");
extern u8 G_71017893C0[] __asm__("g_71017893C0");
extern u8 G_7101789548[] __asm__("g_7101789548");
extern u8 G_710178B900[] __asm__("g_710178B900");
extern u8 G_710178BA90[] __asm__("g_710178BA90");
extern u8 G_710178BC18[] __asm__("g_710178BC18");
extern u8 G_710178BF28[] __asm__("g_710178BF28");
extern u8 G_710178E5A8[] __asm__("g_710178E5A8");
extern u8 G_710178E8B8[] __asm__("g_710178E8B8");
extern u8 G_710178EC98[] __asm__("g_710178EC98");
extern u8 G_71017A38C8[] __asm__("g_71017A38C8");
extern u8 G_71017A4390[] __asm__("g_71017A4390");
extern u8 G_71017A46A0[] __asm__("g_71017A46A0");
extern u8 G_71017A4828[] __asm__("g_71017A4828");
extern u8 G_71017A5158[] __asm__("g_71017A5158");
extern u8 G_71017A52E0[] __asm__("g_71017A52E0");
extern u8 G_71017A5468[] __asm__("g_71017A5468");
extern ENGINE_API u8 G_71017A55F0[] __asm__("g_71017A55F0");
extern u8 G_71017A5778[] __asm__("g_71017A5778");
extern u8 G_71017A5900[] __asm__("g_71017A5900");
extern u8 G_71017A5A88[] __asm__("g_71017A5A88");
extern u8 G_71017A5C10[] __asm__("g_71017A5C10");
extern u8 G_71017A5D98[] __asm__("g_71017A5D98");
extern u8 G_71017A5F20[] __asm__("g_71017A5F20");
extern u8 G_71017A60A8[] __asm__("g_71017A60A8");
extern u8 G_71017A6230[] __asm__("g_71017A6230");
extern u8 G_71017A63B8[] __asm__("g_71017A63B8");
extern u8 G_71017A6540[] __asm__("g_71017A6540");
extern u8 G_71017A66C8[] __asm__("g_71017A66C8");
extern u8 G_71017A6850[] __asm__("g_71017A6850");
extern u8 G_71017A69D8[] __asm__("g_71017A69D8");
extern u8 G_71017A6B60[] __asm__("g_71017A6B60");
extern u8 G_71017A6CE8[] __asm__("g_71017A6CE8");
extern u8 G_71017A6E70[] __asm__("g_71017A6E70");
extern u8 G_71017A6FF8[] __asm__("g_71017A6FF8");
extern u8 G_71017A7490[] __asm__("g_71017A7490");
extern u8 G_71017A7618[] __asm__("g_71017A7618");
extern u8 G_71017A77A0[] __asm__("g_71017A77A0");
extern u8 G_71017A7928[] __asm__("g_71017A7928");
extern u8 G_71017A7AB0[] __asm__("g_71017A7AB0");
extern u8 G_71017A7C38[] __asm__("g_71017A7C38");
extern u8 G_71017A7DC0[] __asm__("g_71017A7DC0");
extern u8 G_71017A7F48[] __asm__("g_71017A7F48");
extern u8 G_71017A80D0[] __asm__("g_71017A80D0");
extern u8 G_71017A8258[] __asm__("g_71017A8258");
extern u8 G_71017A83E0[] __asm__("g_71017A83E0");
extern u8 G_71017A8568[] __asm__("g_71017A8568");
extern u8 G_71017A86F0[] __asm__("g_71017A86F0");
extern u8 G_71017A8878[] __asm__("g_71017A8878");
extern u8 G_71017A8A00[] __asm__("g_71017A8A00");
extern u8 G_71017A8B88[] __asm__("g_71017A8B88");
extern u8 G_71017A8D10[] __asm__("g_71017A8D10");
extern u8 G_71017A8E98[] __asm__("g_71017A8E98");
extern u8 G_71017A9020[] __asm__("g_71017A9020");
extern u8 G_71017A91A8[] __asm__("g_71017A91A8");
extern u8 G_71017A9330[] __asm__("g_71017A9330");
extern u8 G_71017A94B8[] __asm__("g_71017A94B8");
extern u8 G_71017A9640[] __asm__("g_71017A9640");
extern u8 G_71017A97C8[] __asm__("g_71017A97C8");
extern u8 G_71017A9950[] __asm__("g_71017A9950");
extern u8 G_71017A9AD8[] __asm__("g_71017A9AD8");
extern u8 G_71017A9C60[] __asm__("g_71017A9C60");
extern u8 G_71017A9DE8[] __asm__("g_71017A9DE8");
extern u8 G_71017A9F70[] __asm__("g_71017A9F70");
extern u8 G_71017AA280[] __asm__("g_71017AA280");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018514C4[] __asm__("g_71018514C4") __attribute__((aligned(4)));
extern u8 G_710185187C[] __asm__("g_710185187C") __attribute__((aligned(4)));
extern u8 G_71018518A4[] __asm__("g_71018518A4") __attribute__((aligned(4)));
extern u8 G_71018518DC[] __asm__("g_71018518DC") __attribute__((aligned(4)));
extern u8 G_710185192C[] __asm__("g_710185192C") __attribute__((aligned(4)));
extern u8 G_7101851954[] __asm__("g_7101851954") __attribute__((aligned(4)));
extern u8 G_710185197C[] __asm__("g_710185197C") __attribute__((aligned(4)));
extern u8 G_71018519A4[] __asm__("g_71018519A4") __attribute__((aligned(4)));
extern u8 G_71018519BC[] __asm__("g_71018519BC") __attribute__((aligned(4)));
extern u8 G_71018519C4[] __asm__("g_71018519C4") __attribute__((aligned(4)));
extern u8 G_71018519E4[] __asm__("g_71018519E4") __attribute__((aligned(4)));
extern u8 G_71018519EC[] __asm__("g_71018519EC") __attribute__((aligned(4)));
extern u8 G_71018519F4[] __asm__("g_71018519F4") __attribute__((aligned(4)));
extern u8 G_71018519FC[] __asm__("g_71018519FC") __attribute__((aligned(4)));
extern u8 G_7101851A04[] __asm__("g_7101851A04") __attribute__((aligned(4)));
extern u8 G_7101851A0C[] __asm__("g_7101851A0C") __attribute__((aligned(4)));
extern u8 G_7101851A1C[] __asm__("g_7101851A1C") __attribute__((aligned(4)));
extern u8 G_7101851A24[] __asm__("g_7101851A24") __attribute__((aligned(4)));
extern u8 G_7101851A2C[] __asm__("g_7101851A2C") __attribute__((aligned(4)));
extern u8 G_7101851A34[] __asm__("g_7101851A34") __attribute__((aligned(4)));
extern u8 G_7101851A3C[] __asm__("g_7101851A3C") __attribute__((aligned(4)));
extern u8 G_7101851A74[] __asm__("g_7101851A74") __attribute__((aligned(4)));
extern u8 G_7101851A7C[] __asm__("g_7101851A7C") __attribute__((aligned(4)));
extern u8 G_7101851A84[] __asm__("g_7101851A84") __attribute__((aligned(4)));
extern u8 G_7101851A9C[] __asm__("g_7101851A9C") __attribute__((aligned(4)));
extern u8 G_7101851AAC[] __asm__("g_7101851AAC") __attribute__((aligned(4)));
extern u8 G_7101851ABC[] __asm__("g_7101851ABC") __attribute__((aligned(4)));
extern u8 G_7101851AC4[] __asm__("g_7101851AC4") __attribute__((aligned(4)));
extern u8 G_7101851ACC[] __asm__("g_7101851ACC") __attribute__((aligned(4)));
extern u8 G_7101851AD4[] __asm__("g_7101851AD4") __attribute__((aligned(4)));
extern u8 G_7101851AE4[] __asm__("g_7101851AE4") __attribute__((aligned(4)));
extern u8 G_7101851AEC[] __asm__("g_7101851AEC") __attribute__((aligned(4)));
extern u8 G_7101851B04[] __asm__("g_7101851B04") __attribute__((aligned(4)));
extern u8 G_7101851B0C[] __asm__("g_7101851B0C") __attribute__((aligned(4)));
extern u8 G_7101851B14[] __asm__("g_7101851B14") __attribute__((aligned(4)));
extern u8 G_7101851B1C[] __asm__("g_7101851B1C") __attribute__((aligned(4)));
extern u8 G_7101851B24[] __asm__("g_7101851B24") __attribute__((aligned(4)));
extern u8 G_7101851B2C[] __asm__("g_7101851B2C") __attribute__((aligned(4)));
extern u8 G_7101851B34[] __asm__("g_7101851B34") __attribute__((aligned(4)));
extern u8 G_7101851B3C[] __asm__("g_7101851B3C") __attribute__((aligned(4)));
extern u8 G_7101851B44[] __asm__("g_7101851B44") __attribute__((aligned(4)));
extern u8 G_7101851B4C[] __asm__("g_7101851B4C") __attribute__((aligned(4)));
extern u8 G_7101851B54[] __asm__("g_7101851B54") __attribute__((aligned(4)));
extern u8 G_7101851B5C[] __asm__("g_7101851B5C") __attribute__((aligned(4)));
extern u8 G_7101851B64[] __asm__("g_7101851B64") __attribute__((aligned(4)));
extern u8 G_7101851EBC[] __asm__("g_7101851EBC") __attribute__((aligned(4)));
extern u8 G_7101851EC4[] __asm__("g_7101851EC4") __attribute__((aligned(4)));
extern u8 G_7101851ECC[] __asm__("g_7101851ECC") __attribute__((aligned(4)));
extern u8 G_7101851ED4[] __asm__("g_7101851ED4") __attribute__((aligned(4)));
extern u8 G_7101851EDC[] __asm__("g_7101851EDC") __attribute__((aligned(4)));
extern u8 G_7101851EE4[] __asm__("g_7101851EE4") __attribute__((aligned(4)));
extern u8 G_7101851EEC[] __asm__("g_7101851EEC") __attribute__((aligned(4)));
extern u8 G_7101851F04[] __asm__("g_7101851F04") __attribute__((aligned(4)));
extern u8 G_7101851F4C[] __asm__("g_7101851F4C") __attribute__((aligned(4)));
extern u8 G_7101851F54[] __asm__("g_7101851F54") __attribute__((aligned(4)));
extern u8 G_7101851F5C[] __asm__("g_7101851F5C") __attribute__((aligned(4)));
extern u8 G_7101851F64[] __asm__("g_7101851F64") __attribute__((aligned(4)));
extern u8 G_710185209C[] __asm__("g_710185209C") __attribute__((aligned(4)));
extern u8 G_71018520AC[] __asm__("g_71018520AC") __attribute__((aligned(4)));
extern u8 G_71018520B4[] __asm__("g_71018520B4") __attribute__((aligned(4)));
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000A6308(u64) __asm__("Fn_71000A6308");
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_7100365AC4(u64, void*, u64, u64) __asm__("Fn_7100365AC4");
u64 Fn_71003986D8(void*, void*) __asm__("Fn_71003986D8");
Result Fn_710039D7C8(void*) __asm__("Fn_710039D7C8");
void Fn_710039DAA8(void*, u64, u64, u64) __asm__("Fn_710039DAA8");
u64 Fn_710039E8A0(void*, u32) __asm__("Fn_710039E8A0");
u64 Fn_710039EA5C(void*, void*) __asm__("Fn_710039EA5C");
u64 Fn_71003A0020(u64) __asm__("Fn_71003A0020");
u64 Fn_71003A02D8(void*) __asm__("Fn_71003A02D8");
void Fn_71003A0708(void*, void*, void*, u64) __asm__("Fn_71003A0708");
void Fn_71003A0D54(u64, void*, void*, void*, void*, void*, void*) __asm__("Fn_71003A0D54");
void Fn_71003A0F38(void*, u64, u64, u64) __asm__("Fn_71003A0F38");
void Fn_71003A1B34(u64, void*, void*, void*, void*) __asm__("Fn_71003A1B34");
u64 Fn_71003A1BA8(void*) __asm__("Fn_71003A1BA8");
void Fn_71003A1C1C(u64, u64, void*) __asm__("Fn_71003A1C1C");
u64 Fn_71003A2278(void*, void*) __asm__("Fn_71003A2278");
void Fn_71003A2BD4(u64, void*) __asm__("Fn_71003A2BD4");
u64 Fn_71003A2C50(u64, u64, void*) __asm__("Fn_71003A2C50");
u64 Fn_71003A2CB0(u64, u64, void*) __asm__("Fn_71003A2CB0");
u64 Fn_71003A2D10(u64, u64, void*) __asm__("Fn_71003A2D10");
u64 Fn_71003A31E0(void*, void*) __asm__("Fn_71003A31E0");
u64 Fn_71003A32E0(void*, void*) __asm__("Fn_71003A32E0");
void Fn_71003A34F4(u64, void*, void*) __asm__("Fn_71003A34F4");
u64 Fn_710042C1F4(void*, void*) __asm__("Fn_710042C1F4");
u64 Fn_710042C27C(void*, void*, void*) __asm__("Fn_710042C27C");
u64 Fn_71004B4440(void*, void*, u64) __asm__("Fn_71004B4440");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
u64 Fn_7100588600(void*, u64) __asm__("Fn_7100588600");
Floats4f Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100761380(void*, void*) __asm__("Fn_7100761380");
u64 Fn_71007D0964(void*, void*) __asm__("Fn_71007D0964");
void Fn_71007FDDC0(void*, void*, void*, u64, u64) __asm__("Fn_71007FDDC0");
void Fn_7100E1586C(u64, void*, void*, u64, u64, f32, f32, f32) __asm__("Fn_7100E1586C");
u64 Fn_AllocGameMemory(u64, u64, u64, u32) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_GuidRef42F1D0_Load(void*, void*, void*, u64) __asm__("_ZN13GuidRef42F1D04LoadEP15LazyOwner42F1D0P12CInputStreami");
void Fn_Init39D964(void*, u64) __asm__("_Z10Init39D964P9Obj39D964m");
void Fn_Init3A0170(void*, u64) __asm__("_Z10Init3A0170P9Obj3A0170m");
Floats3f Fn_Init3A0854(void*, void*, void*) __asm__("_Z10Init3A0854P9Obj3A0854mPh");
u64 Fn_Init3A11A4(void*, void*) __asm__("_Z10Init3A11A4P9Obj3A11A4Ph");
u64 Fn_Init3A1C88(u64, void*, void*, u64) __asm__("_Z10Init3A1C88P9Obj3A1C88mPhj");
void Fn_Init3A3884(u64, void*, void*, u64, void*) __asm__("_Z10Init3A3884P9Obj3A3884PhS1_mS1_");
Result Fn_Init42F048(void*) __asm__("_Z10Init42F048P9Obj42F048");
Result Fn_Init42F3AC(void*, void*, void*, u64) __asm__("_Z10Init42F3ACP9Obj42F3ACPhS1_j");
u64 Fn_LazyObjectOwner_Get(void*, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");
Floats4f Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj394954 {
u8 mPad0[0x38];
u64 mUnk38;  // 0x38
u8 mPad40[0x17];
u8 mUnk57;  // 0x57
u8 mUnk58;  // 0x58
u8 mPad59[0x4];
u8 mUnk5D;  // 0x5D
u8 mPad5E[0x12];
u64 mUnk70;  // 0x70
u8 mPad78[0x98];
u32 mUnk110;  // 0x110
};

u64 Fn_7100394954(Obj394954* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100394954");

// 0x7100394954
u64 Fn_7100394954(Obj394954* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0x100
alignas(16) u8 loc20[0xE0];
alignas(8) u8 loc18[0x8];
alignas(8) u8 loc10[0x8];
alignas(8) u8 loc8[0x8];
u32 v0 = (u32)At<u8>(a1, 0x29);
At<u32>(loc20, 0x20) = 0x0;
u32 m6;
f32 m0;
f32 m1;
f32 m2;
f32 m3;
u64 m4;
if (v0 == 0) {
Floats4f r0 = Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
u64 xj0_0 = JUNK_X(0);
u32 v1 = At<u32>(loc20, 0x20);
m6 = v1;
m0 = r0.f0;
m1 = r0.f1;
m2 = r0.f2;
m3 = r0.f3;
m4 = xj0_0;
} else {
u64 v2 = At<u64>(a1, 0x20);
u64 v3 = At<u64>(a1, 0x8);
u64 t0 = (u64)((u8*)v2) + v3;
u32 v4 = At<u32>((void*)t0, 0x0);
At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
u64 v5 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
m6 = v4;
m0 = f0;
m1 = f1;
m2 = f2;
m3 = f3;
m4 = (u64)(u64)self;
}
u32 v6 = At<u32>(a1, 0x38);
u32 t1 = (u32)__builtin_bswap32(m6);
u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
At<u32>(loc20, 0x6C) = t2;
u64 m1221;
if ((s32)t2 > (s32)0x434F4E44u) {
u64 m909;
if ((s32)t2 > (s32)0x4B59454Du) {
u64 m485;
if ((s32)t2 <= (s32)0x524F5455u) {
u64 m275;
if ((s32)t2 <= (s32)0x504C4343u) {
u64 m138;
if ((s32)t2 > (s32)0x4E444F45u) {
u64 m81;
if ((s32)t2 > (s32)0x4F524451u) {
u64 m52;
if ((s32)t2 > (s32)0x5045534Bu) {
u64 m23;
if (t2 == 0x5045534Cu) {
u64 v7 = self->mUnk38;
u64 r1 = Fn_71003A0020(v7);
u64 r2 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r2, 0x10) = 0x0;
At<void*>((void*)r2, 0x0) = G_7101788160;
At<u32>((void*)r2, 0x8) = 0x1430003;
u32 v8 = At<u32>(G_7101851EDC, 0);
u32 t3 = (u32)(v8 + 0x1u);
At<u32>(G_7101851EDC, 0) = t3;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r2, 0x18) = r1;
At<void*>((void*)r2, 0x0) = G_71017A7490;
m23 = r2;
} else {
u64 m15;
if (t2 != 0x50455854u) {
m15 = 0x0;
} else {
u64 r3 = Fn_Init3A1C88(m4, self, a1, 0x0);
u64 r4 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r5 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r5, 0x10) = 0x0;
At<void*>((void*)r5, 0x0) = G_7101788160;
At<u32>((void*)r5, 0x8) = 0x7C0003;
u32 v9 = At<u32>(G_71018518A4, 0);
u32 t8 = (u32)(v9 + 0x1u);
At<u32>(G_71018518A4, 0) = t8;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r5, 0x18) = r4;
At<void*>((void*)r5, 0x0) = G_71017A8A00;
At<u32>((void*)r5, 0x20) = (u32)r3;
m15 = r5;
}
m23 = m15;
}
m52 = m23;
} else {
u32 t13 = (u32)(t2 + 0xAFBEAFCFu);
u64 m47;
if (t13 <= 0x3u) {
u32 m33;
u64 m31;
switch (t13) {
case 0:
case 4:
{
u64 r6 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
m33 = 0x48600000;
m31 = r6;
}
break;
case 1:
{
u64 r7 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
m33 = 0x48600800;
m31 = r7;
}
break;
case 3:
{
u64 r8 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
u32 t14 = (u32)(0x48600800u | 0x1000u);
m33 = t14;
m31 = r8;
}
break;
case 2:
{
u64 r9 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
m33 = 0x48601000;
m31 = r9;
}
break;
}
At<u32>(loc20, 0x20) = m33;
u64 v10 = At<u64>((void*)m31, 0x0);
u64 v11 = At<u64>((void*)v10, 0x30);
u64 r10 = ((u64 (*)(u64, void*))v11)(m31, (loc20 + 0x20));
m47 = r10;
} else {
u64 m40;
if (t2 != 0x4F524452u) {
m40 = 0x0;
} else {
u64 r11 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r12 = Fn_71003986D8(self, a1);
u64 r13 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r13, 0x10) = 0x0;
At<void*>((void*)r13, 0x0) = G_7101788160;
At<u32>((void*)r13, 0x8) = 0xC80003;
u32 v12 = At<u32>(G_7101851B04, 0);
u32 t15 = (u32)(v12 + 0x1u);
At<u32>(G_7101851B04, 0) = t15;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r13, 0x18) = r11;
At<u64>((void*)r13, 0x20) = r12;
At<void*>((void*)r13, 0x0) = G_71017A5158;
m40 = r13;
}
m47 = m40;
}
m52 = m47;
}
m81 = m52;
} else {
u64 m76;
if (t2 != 0x4E4F524Du) {
u64 m69;
if (t2 == 0x4E444F46u) {
u64 r14 = Fn_71003986D8(self, a1);
u64 r15 = Fn_71003986D8(self, a1);
u64 r16 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r16, 0x10) = 0x0;
At<void*>((void*)r16, 0x0) = G_7101788160;
At<u32>((void*)r16, 0x8) = 0x1480003;
u32 v13 = At<u32>(G_7101851F04, 0);
u32 t20 = (u32)(v13 + 0x1u);
At<u32>(G_7101851F04, 0) = t20;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r16, 0x18) = r14;
At<u64>((void*)r16, 0x20) = r15;
At<void*>((void*)r16, 0x0) = G_71017A8E98;
m69 = r16;
} else {
u64 m65;
if (t2 != 0x4E455854u) {
m65 = 0x0;
} else {
new ((loc20 + 0x20)) Result(Fn_Init42F048(a1));
u64 r18 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 v14 = At<u64>(loc20, 0x28);
if (!(v14 == 0)) {
u32 m58;
u32 t25 = __atomic_fetch_sub((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m58 = (u32)(t25 != 0x1u);
if (!(m58 != 0)) {
u64 v15 = At<u64>(loc20, 0x28);
Fn_Free(v15);
}
}
m65 = r18;
}
m69 = m65;
}
m76 = m69;
} else {
u64 r20 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r21 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r21, 0x10) = 0x0;
At<void*>((void*)r21, 0x0) = G_7101788160;
At<u32>((void*)r21, 0x8) = 0xAB0003;
u32 v16 = At<u32>(G_7101851A1C, 0);
u32 t29 = (u32)(v16 + 0x1u);
At<u32>(G_7101851A1C, 0) = t29;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r21, 0x18) = r20;
At<void*>((void*)r21, 0x0) = G_71017A8568;
m76 = r21;
}
m81 = m76;
}
m138 = m81;
} else {
u64 m132;
if ((s32)t2 <= (s32)0x4D424653u) {
u64 m108;
if (t2 == 0x4C494E56u) {
u64 r22 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
At<u64>(loc20, 0x20) = r22;
u64 r23 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
At<u64>(loc20, 0x8) = r23;
u64 r24 = Fn_710042C1F4(self, a1);
At<u64>(loc20, 0x50) = r24;
u64 r25 = Fn_71003986D8(self, a1);
At<u64>(loc20, 0x0) = r25;
u64 r26 = Fn_CInputStream_ReadBool(a1);
u64 r27 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
Fn_71003A1B34(r27, (loc20 + 0x20), (loc20 + 0x8), (loc20 + 0x50), (loc20 + 0x0));
u32 t34 = (u32)((u32)r26 & 0x1u);
Fn_71003A0708((u8*)r27 + 0x38, self, (loc20 + 0x50), (u64)t34);
m108 = r27;
} else {
u64 m99;
if (t2 == 0x4B59454Eu) {
u64 r30 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
Fn_71003A1C1C(r30, 0xB1, a1);
At<void*>((void*)r30, 0x0) = G_710178B900;
m99 = r30;
} else {
u64 m90;
if (t2 != 0x4B595753u) {
m90 = 0x0;
} else {
u64 r32 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
Fn_71003A2BD4(r32, a1);
self->mUnk57 = 0x1;
m90 = r32;
}
m99 = m90;
}
m108 = m99;
}
m132 = m108;
} else {
u64 m125;
if (t2 != 0x4D554C54u) {
u64 m116;
if (t2 != 0x4D424654u) {
m116 = 0x0;
} else {
u64 r34 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r35 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r35, 0x10) = 0x0;
At<void*>((void*)r35, 0x0) = G_7101788160;
At<u32>((void*)r35, 0x8) = 0x17D0003;
u32 v17 = At<u32>(G_71018520AC, 0);
u32 t35 = (u32)(v17 + 0x1u);
At<u32>(G_71018520AC, 0) = t35;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r35, 0x18) = r34;
At<void*>((void*)r35, 0x0) = G_710178BF28;
m116 = r35;
}
m125 = m116;
} else {
u64 r36 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r37 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r38 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r38, 0x10) = 0x0;
At<void*>((void*)r38, 0x0) = G_7101788160;
At<u32>((void*)r38, 0x8) = 0xA70003;
u32 v18 = At<u32>(G_71018519FC, 0);
u32 t40 = (u32)(v18 + 0x1u);
At<u32>(G_71018519FC, 0) = t40;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r38, 0x18) = r36;
At<u64>((void*)r38, 0x20) = r37;
At<void*>((void*)r38, 0x0) = G_71017A6850;
m125 = r38;
}
m132 = m125;
}
m138 = m132;
}
m275 = m138;
} else {
u64 m272;
if ((s32)t2 <= (s32)0x5056454Bu) {
u64 m226;
if ((s32)t2 <= (s32)0x504E4355u) {
u64 m160;
if (t2 != 0x504C4F43u) {
u64 m154;
if (t2 != 0x504C4344u) {
u64 m146;
if (t2 != 0x504C434Fu) {
m146 = 0x0;
} else {
u64 r39 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r39, 0x10) = 0x0;
At<void*>((void*)r39, 0x0) = G_7101788160;
At<u32>((void*)r39, 0x8) = 0x1440003;
u32 v19 = At<u32>(G_7101851EE4, 0);
u32 t45 = (u32)(v19 + 0x1u);
At<u32>(G_7101851EE4, 0) = t45;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r39, 0x0) = G_71017A77A0;
m146 = r39;
}
m154 = m146;
} else {
u64 r40 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r40, 0x10) = 0x0;
At<void*>((void*)r40, 0x0) = G_7101788160;
At<u32>((void*)r40, 0x8) = 0x1450003;
u32 v20 = At<u32>(G_7101851EEC, 0);
u32 t50 = (u32)(v20 + 0x1u);
At<u32>(G_7101851EEC, 0) = t50;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r40, 0x0) = G_71017A7C38;
m154 = r40;
}
m160 = m154;
} else {
u64 v21 = self->mUnk38;
u64 r41 = Fn_71003A0020(v21);
m160 = r41;
}
m226 = m160;
} else {
u64 m223;
if ((s32)t2 > (s32)0x50534F45u) {
u64 m201;
if ((s32)t2 > (s32)0x50534F54u) {
u64 m182;
if (t2 == 0x50544156u) {
new ((loc20 + 0x20)) Result(Fn_Init42F3AC(self, a1, (loc20 + 0x6C), 0x3));
u64 v22 = At<u64>(loc20, 0x20);
m182 = v22;
} else {
u64 m177;
if (t2 == 0x50534F55u) {
u64 r43 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r43, 0x10) = 0x0;
At<void*>((void*)r43, 0x0) = G_7101788160;
At<u32>((void*)r43, 0x8) = 0x1520003;
u32 v23 = At<u32>(G_7101851F54, 0);
u32 t55 = (u32)(v23 + 0x1u);
At<u32>(G_7101851F54, 0) = t55;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r43, 0x0) = G_71017A7F48;
m177 = r43;
} else {
u64 m169;
if (t2 != 0x50554C53u) {
m169 = 0x0;
} else {
u64 r44 = Fn_710042C1F4(self, a1);
u64 r45 = Fn_710042C1F4(self, a1);
u64 r46 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r47 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r48 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r48, 0x10) = 0x0;
At<void*>((void*)r48, 0x0) = G_7101788160;
At<u32>((void*)r48, 0x8) = 0xBD0003;
u32 v24 = At<u32>(G_7101851AAC, 0);
u32 t60 = (u32)(v24 + 0x1u);
At<u32>(G_7101851AAC, 0) = t60;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r48, 0x18) = r44;
At<u64>((void*)r48, 0x20) = r45;
At<u64>((void*)r48, 0x28) = r46;
At<u64>((void*)r48, 0x30) = r47;
At<void*>((void*)r48, 0x0) = G_71017A6E70;
m169 = r48;
}
m177 = m169;
}
m182 = m177;
}
m201 = m182;
} else {
u64 m197;
if (t2 == 0x50534F46u) {
u64 r49 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r49, 0x10) = 0x0;
At<void*>((void*)r49, 0x0) = G_7101788160;
At<u32>((void*)r49, 0x8) = 0x1510003;
u32 v25 = At<u32>(G_7101851F4C, 0);
u32 t65 = (u32)(v25 + 0x1u);
At<u32>(G_7101851F4C, 0) = t65;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r49, 0x0) = G_71017A7DC0;
m197 = r49;
} else {
u64 m191;
if (t2 != 0x50534F52u) {
m191 = 0x0;
} else {
u64 r50 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r50, 0x10) = 0x0;
At<void*>((void*)r50, 0x0) = G_7101788160;
At<u32>((void*)r50, 0x8) = 0x1530003;
u32 v26 = At<u32>(G_7101851F5C, 0);
u32 t70 = (u32)(v26 + 0x1u);
At<u32>(G_7101851F5C, 0) = t70;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r50, 0x0) = G_71017A80D0;
m191 = r50;
}
m197 = m191;
}
m201 = m197;
}
m223 = m201;
} else {
u32 t75 = (u32)(t2 + 0xAFACBED0u);
u64 m221;
if (t75 >= 0xAu) {
u64 m208;
if (t2 != 0x504E4356u) {
m208 = 0x0;
} else {
u64 r51 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r51, 0x10) = 0x0;
At<void*>((void*)r51, 0x0) = G_7101788160;
At<u32>((void*)r51, 0x8) = 0x1410003;
u32 v27 = At<u32>(G_7101851ECC, 0);
u32 t76 = (u32)(v27 + 0x1u);
At<u32>(G_7101851ECC, 0) = t76;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r51, 0x0) = G_71017A83E0;
m208 = r51;
}
m221 = m208;
} else {
u64 v28 = self->mUnk70;
u64 m215;
if (v28 == 0) {
u64 r52 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r52, 0x8) = 0x0;
At<u32>((void*)r52, 0x40) = 0x0;
At<u16>((void*)r52, 0xC) = 0xFFFF;
At<u8>((void*)r52, 0x70) = 0x1;
At<u64>((void*)r52, 0x44) = 0x110000003D;
At<u64>((void*)r52, 0x4C) = 0x1C0000001E;
At<u64>((void*)r52, 0x54) = 0xD;
At<u64>((void*)r52, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r52, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r52, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r52, 0x0) = G_710178EC98;
At<u64>((void*)r52, 0x10) = 0x0;
At<u64>((void*)r52, 0x18) = 0x0;
At<u64>((void*)r52, 0x20) = 0x0;
At<u64>((void*)r52, 0x28) = 0x0;
At<u64>((void*)r52, 0x30) = 0x0;
At<u64>((void*)r52, 0x38) = 0x0;
u64 v29 = self->mUnk70;
u64 m213;
if (v29 == r52) {
m213 = r52;
} else {
self->mUnk70 = r52;
u64 m211;
if (v29 == 0) {
m211 = r52;
} else {
u64 v30 = At<u64>((void*)v29, 0x0);
u64 v31 = At<u64>((void*)v30, 0x8);
((void (*)(u64))v31)(v29);
u64 v32 = self->mUnk70;
m211 = v32;
}
m213 = m211;
}
m215 = m213;
} else {
m215 = v28;
}
u32 t81 = (u32)(t2 << 11);
u32 t82 = (u32)(t81 + (0x168u << 12));
u32 t83 = (u32)(t82 & 0x1FF800u);
u32 t84 = (u32)(t83 | 0x40600000u);
At<u32>(loc20, 0x20) = t84;
u64 v33 = At<u64>((void*)m215, 0x0);
u64 v34 = At<u64>((void*)v33, 0x30);
u64 r54 = ((u64 (*)(u64, void*))v34)(m215, (loc20 + 0x20));
m221 = r54;
}
m223 = m221;
}
m226 = m223;
}
m272 = m226;
} else {
u64 m268;
if (t2 == 0x5056454Cu) {
u64 v35 = self->mUnk38;
u32 v36 = At<u32>((void*)v35, 0x8);
u64 m243;
if (v36 != 0) {
u64 m235;
if (v36 != 0x1u) {
u64 r55 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r55, 0x10) = 0x0;
At<void*>((void*)r55, 0x0) = G_7101788160;
At<u32>((void*)r55, 0x8) = 0x9F0003;
u32 v37 = At<u32>(G_71018519BC, 0);
u32 t85 = (u32)(v37 + 0x1u);
At<u32>(G_71018519BC, 0) = t85;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r55, 0x18) = 0x0;
At<void*>((void*)r55, 0x0) = G_71017A52E0;
At<u32>((void*)r55, 0x20) = 0x0;
m235 = r55;
} else {
u64 r56 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r56, 0x10) = 0x0;
At<void*>((void*)r56, 0x0) = G_7101788160;
At<u32>((void*)r56, 0x8) = 0x1400003;
u32 v38 = At<u32>(G_7101851EC4, 0);
u32 t90 = (u32)(v38 + 0x1u);
At<u32>(G_7101851EC4, 0) = t90;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r56, 0x0) = G_71017A7AB0;
m235 = r56;
}
m243 = m235;
} else {
u64 r57 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r57, 0x10) = 0x0;
At<void*>((void*)r57, 0x0) = G_7101788160;
At<u32>((void*)r57, 0x8) = 0x13F0003;
u32 v39 = At<u32>(G_7101851EBC, 0);
u32 t95 = (u32)(v39 + 0x1u);
At<u32>(G_7101851EBC, 0) = t95;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r57, 0x0) = G_71017A7928;
m243 = r57;
}
m268 = m243;
} else {
u64 m261;
if (t2 != 0x524E4456u) {
u64 m252;
if (t2 != 0x5057534Cu) {
m252 = 0x0;
} else {
u64 v40 = self->mUnk38;
u64 r58 = Fn_71003A0020(v40);
u64 r59 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r59, 0x10) = 0x0;
At<void*>((void*)r59, 0x0) = G_7101788160;
At<u32>((void*)r59, 0x8) = 0x1420003;
u32 v41 = At<u32>(G_7101851ED4, 0);
u32 t100 = (u32)(v41 + 0x1u);
At<u32>(G_7101851ED4, 0) = t100;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r59, 0x18) = r58;
At<void*>((void*)r59, 0x0) = G_71017A7618;
m252 = r59;
}
m261 = m252;
} else {
u64 r60 = Fn_71003986D8(self, a1);
u64 r61 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r61, 0x10) = 0x0;
At<void*>((void*)r61, 0x0) = G_7101788160;
At<u32>((void*)r61, 0x8) = 0xAF0003;
u32 v42 = At<u32>(G_7101851A3C, 0);
u32 t105 = (u32)(v42 + 0x1u);
At<u32>(G_7101851A3C, 0) = t105;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r61, 0x18) = r60;
At<void*>((void*)r61, 0x0) = G_71017A63B8;
m261 = r61;
}
m268 = m261;
}
m272 = m268;
}
m275 = m272;
}
m485 = m275;
} else {
u64 m481;
if ((s32)t2 <= (s32)0x53434C44u) {
u64 m287;
if (t2 != 0x52544F56u) {
u64 m282;
if (t2 != 0x524F5456u) {
u64 m278;
if (t2 != 0x53424156u) {
m278 = 0x0;
} else {
new ((loc20 + 0x20)) Result(Fn_Init42F3AC(self, a1, (loc20 + 0x6C), 0x3));
u64 v43 = At<u64>(loc20, 0x20);
m278 = v43;
}
m282 = m278;
} else {
u64 r63 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r64 = Fn_710039EA5C(self, a1);
u64 r65 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r65, 0x10) = 0x0;
At<void*>((void*)r65, 0x0) = G_7101788160;
At<u32>((void*)r65, 0x8) = 0xB60003;
u32 v44 = At<u32>(G_7101851A74, 0);
u32 t110 = (u32)(v44 + 0x1u);
At<u32>(G_7101851A74, 0) = t110;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r65, 0x18) = r64;
At<u64>((void*)r65, 0x20) = r63;
At<void*>((void*)r65, 0x0) = G_71017A5A88;
m282 = r65;
}
m287 = m282;
} else {
u64 r66 = Fn_71003986D8(self, a1);
u64 r67 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r67, 0x10) = 0x0;
At<void*>((void*)r67, 0x0) = G_7101788160;
At<u32>((void*)r67, 0x8) = 0xA30003;
u32 v45 = At<u32>(G_71018519C4, 0x18);
u32 t115 = (u32)(v45 + 0x1u);
At<u32>(G_71018519C4, 0x18) = t115;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r67, 0x18) = r66;
At<void*>((void*)r67, 0x0) = G_71017A6FF8;
m287 = r67;
}
m481 = m287;
} else {
u64 m477;
if ((s32)t2 <= (s32)0x5355425Eu) {
u64 m380;
if ((s32)t2 > (s32)0x534C4353u) {
u64 m365;
if ((s32)t2 > (s32)0x53504155u) {
u64 m311;
if (t2 == 0x53504156u) {
u64 r68 = Fn_71003A02D8(a1);
u32 t120 = (u32)((u32)r68 & 0xFFu);
Floats3f r69 = Fn_Init3A0854(self, a1, G_71013BFA7C);
u32 t121 = (u32)((t120 < 0xAu) ? (u32)r68 : ~0x0u);
u32 t122 = (u32)(s8)t121;
u32 t123 = (u32)((0x40600000u & ~((u32)0x3FF << 11)) | ((t122 & 0x3FF) << 11));
u64 r70 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u64>((void*)r70, 0x10) = 0x0;
At<void*>((void*)r70, 0x0) = G_7101788160;
At<u32>((void*)r70, 0x8) = 0x8D0023;
u32 v46 = At<u32>(G_710185192C, 0);
u32 t124 = (u32)(v46 + 0x1u);
At<u32>(G_710185192C, 0) = t124;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r70, 0x18) = t123;
At<u16>((void*)r70, 0x1C) = 0xFFFF;
At<u64>((void*)r70, 0x20) = 0x0;
At<u64>((void*)r70, 0x28) = 0x0;
At<void*>((void*)r70, 0x0) = G_71017A8878;
At<f32>((void*)r70, 0x40) = r69.f0;
At<f32>((void*)r70, 0x44) = r69.f1;
At<f32>((void*)r70, 0x48) = r69.f2;
At<u64>((void*)r70, 0x30) = 0x0;
At<u64>((void*)r70, 0x38) = 0x0;
Fn_Init39D964(self, r70);
m311 = r70;
} else {
u64 m304;
if (t2 == 0x53504E54u) {
u64 r72 = Fn_LazyObjectOwner_Get(self, 0x0, 0xFFFF);
At<u32>(loc20, 0x20) = 0x4060A000;
u64 v47 = At<u64>((void*)r72, 0x0);
u64 v48 = At<u64>((void*)v47, 0x30);
u64 r73 = ((u64 (*)(u64, void*))v48)(r72, (loc20 + 0x20));
m304 = r73;
} else {
u64 m297;
if (t2 != 0x53505353u) {
m297 = 0x0;
} else {
u64 r74 = Fn_LazyObjectOwner_Get(self, 0x0, 0xFFFF);
At<u32>(loc20, 0x20) = 0x40609800;
u64 v49 = At<u64>((void*)r74, 0x0);
u64 v50 = At<u64>((void*)v49, 0x30);
u64 r75 = ((u64 (*)(u64, void*))v50)(r74, (loc20 + 0x20));
m297 = r75;
}
m304 = m297;
}
m311 = m304;
}
m365 = m311;
} else {
u64 m362;
if (t2 != 0x534C4354u) {
m362 = 0x0;
} else {
u32 v51 = (u32)At<u8>(a1, 0x29);
At<u32>(loc20, 0x20) = 0x0;
u32 m320;
u32 m321;
f32 m314;
f32 m315;
f32 m316;
f32 m317;
if (v51 == 0) {
Floats4f r76 = Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
u32 v52 = At<u32>(loc20, 0x20);
u32 v53 = At<u32>(a1, 0x38);
m320 = v53;
m321 = v52;
m314 = r76.f0;
m315 = r76.f1;
m316 = r76.f2;
m317 = r76.f3;
} else {
u64 v54 = At<u64>(a1, 0x20);
u64 v55 = At<u64>(a1, 0x8);
u64 t129 = (u64)((u8*)v54) + v55;
u32 v56 = At<u32>((void*)t129, 0x0);
At<void*>(a1, 0x8) = (u8*)v55 + 0x4;
u64 v57 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v57 + 0x4;
m320 = v6;
m321 = v56;
m314 = m0;
m315 = m1;
m316 = m2;
m317 = m3;
}
u32 m322;
if (m320 == 0) {
u32 t130 = (u32)__builtin_bswap32(m321);
m322 = t130;
} else {
m322 = m321;
}
At<u32>(loc20, 0x20) = m322;
u64 r77 = Fn_710042C27C(self, (loc20 + 0x20), a1);
u32 v58 = (u32)At<u8>(a1, 0x29);
At<u32>(loc20, 0x20) = 0x0;
u32 m334;
u32 m333;
if (v58 == 0) {
Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
u32 v59 = (u32)At<u8>(a1, 0x29);
At<u32>(loc20, 0x20) = 0x0;
u32 v60 = At<u32>(a1, 0x38);
u32 m330;
u32 m329;
if (v59 != 0) {
u64 v61 = At<u64>(a1, 0x20);
u64 v62 = At<u64>(a1, 0x8);
u64 t131 = (u64)((u8*)v61) + v62;
u32 v63 = At<u32>((void*)t131, 0x0);
At<void*>(a1, 0x8) = (u8*)v62 + 0x4;
u64 v64 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v64 + 0x4;
m330 = v60;
m329 = v63;
} else {
Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
u32 v65 = At<u32>(loc20, 0x20);
u32 v66 = At<u32>(a1, 0x38);
m330 = v66;
m329 = v65;
}
m334 = m330;
m333 = m329;
} else {
u64 v67 = At<u64>(a1, 0x8);
u64 v68 = At<u64>(a1, 0x30);
At<void*>(a1, 0x8) = (u8*)v67 + 0x4;
At<void*>(a1, 0x30) = (u8*)v68 + 0x4;
u32 v69 = At<u32>(a1, 0x38);
u64 v70 = At<u64>(a1, 0x20);
u64 v71 = At<u64>(a1, 0x8);
u64 t132 = (u64)((u8*)v70) + v71;
u32 v72 = At<u32>((void*)t132, 0x0);
At<void*>(a1, 0x8) = (u8*)v71 + 0x4;
u64 v73 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v73 + 0x4;
m334 = v69;
m333 = v72;
}
u32 m335;
if (m334 == 0) {
u32 t133 = (u32)__builtin_bswap32(m333);
m335 = t133;
} else {
m335 = m333;
}
u64 r80 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r80, 0x10) = 0x0;
At<void*>((void*)r80, 0x0) = G_7101788160;
At<u32>((void*)r80, 0x8) = 0xC90003;
u32 v74 = At<u32>(G_7101851B0C, 0);
u32 t134 = (u32)(v74 + 0x1u);
At<u32>(G_7101851B0C, 0) = t134;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r80, 0x20) = 0x0;
At<void*>((void*)r80, 0x0) = G_710178E8B8;
At<u64>((void*)r80, 0x18) = r77;
At<u64>((void*)r80, 0x28) = 0x0;
if (m335 == 0) {
At<void*>((void*)r80, 0x0) = G_710178BC18;
} else {
u64 t139 = (u64)((u64)((s64)(u64)((u64)m335 << 32) >> 32) << 3);
u64 r81 = Fn__ZnamPKcPv(t139, G_71013B3A56, 0x0);
u64 v75 = At<u64>((void*)r80, 0x28);
u64 v76 = (u64)(s32)At<u32>((void*)r80, 0x20);
u64 m346;
u64 m345;
if ((u32)v76 != 0) {
u64 t140 = (u64)(v76 << 3);
u64 l0 = v75;
u64 l1 = t140;
u64 l2 = r81;
for (;;) {
u64 v77 = At<u64>((void*)l0, 0x0);
u64 t141 = (u64)(l1 - 0x8ull);
At<u64>((void*)l0, 0x0) = 0x0;
At<u64>((void*)l2, 0x0) = v77;
if (l1 != 0x8ull) {
u64 nl0 = (u64)((u64)l0 + 0x8);
u64 nl1 = t141;
u64 nl2 = (u64)((u64)l2 + 0x8);
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
break;
}
}
u64 v78 = At<u64>((void*)r80, 0x28);
u64 v79 = (u64)(s32)At<u32>((void*)r80, 0x20);
u64 m344;
u64 m343;
if ((u32)v79 == 0) {
m344 = v78;
m343 = r81;
} else {
u64 t142 = (u64)(v79 << 3);
u64 m341;
u64 l3 = v78;
u64 l4 = t142;
for (;;) {
u64 v80 = At<u64>((void*)l3, 0x0);
u64 m340;
if (v80 == 0) {
m340 = v80;
} else {
At<u64>((void*)l3, 0x0) = 0x0;
u64 v81 = At<u64>((void*)v80, 0x0);
u64 v82 = At<u64>((void*)v81, 0x8);
u64 r82 = ((u64 (*)(u64))v82)(v80);
m340 = r82;
}
u64 t143 = (u64)(l4 - 0x8ull);
if (l4 != 0x8ull) {
u64 nl3 = (u64)((u64)l3 + 0x8);
u64 nl4 = t143;
l3 = nl3;
l4 = nl4;
continue;
} else {
m341 = m340;
break;
}
}
u64 v83 = At<u64>((void*)r80, 0x28);
m344 = v83;
m343 = m341;
}
m346 = m344;
m345 = m343;
} else {
m346 = v75;
m345 = r81;
}
u64 m348;
if (m346 != 0) {
u64 v84 = At<u64>(G_710182C348, 0x10);
u64 v85 = At<u64>(G_710182C348, 0);
u64 t144 = (u64)(m346 - v85);
u64 t145 = (u64)(t144 >> 17);
u64 t146 = (u64)(t145 & 0x7FFFFFFFFFF8ull);
u64 t147 = (u64)((u8*)v84) + t146;
u64 v86 = At<u64>((void*)t147, 0x0);
u64 v87 = At<u64>(G_710182C348, 0x20);
u64 t148 = (u64)((v86 == 0x0ull) ? v87 : v86);
u64 m347;
if (t148 == 0) {
m347 = t148;
} else {
u64 v88 = At<u64>((void*)t148, 0x0);
u64 v89 = At<u64>((void*)v88, 0x30);
u64 r83 = ((u64 (*)(u64, u64))v89)(t148, m346);
m347 = r83;
}
m348 = m347;
} else {
m348 = m345;
}
At<u64>((void*)r80, 0x28) = r81;
At<u32>((void*)r80, 0x24) = m335;
At<void*>((void*)r80, 0x0) = G_710178BC18;
if (!((s32)m335 < (s32)0x1u)) {
u64 l5 = m348;
u64 l6 = (u64)m335;
for (;;) {
u64 r84 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 m352;
if (r84 == 0) {
m352 = r84;
} else {
u32 v90 = At<u32>((void*)r80, 0x20);
u32 v91 = At<u32>((void*)r80, 0x24);
u32 m351;
u64 m349;
if ((s32)v90 >= (s32)v91) {
u32 t149 = (u32)(v91 << 1);
u32 t150 = (u32)((v91 == 0x0u) ? 0x4u : t149);
u64 t151 = (u64)(s32)t150;
u64 r85 = Fn_7100588600((u8*)r80 + 0x20, t151);
u32 v92 = At<u32>((void*)r80, 0x20);
m351 = v92;
m349 = r85;
} else {
m351 = v90;
m349 = r84;
}
u32 t152 = (u32)(m351 + 0x1u);
At<u32>((void*)r80, 0x20) = t152;
u64 v93 = At<u64>((void*)r80, 0x28);
u64 t153 = (u64)((u8*)v93) + ((u64)(s32)m351 << 3);
At<u64>((void*)t153, 0x0) = r84;
m352 = m349;
}
u32 t154 = (u32)((u32)l6 - 0x1u);
if ((u32)l6 != 0x1u) {
u64 nl5 = m352;
u64 nl6 = (u64)t154;
l5 = nl5;
l6 = nl6;
continue;
} else {
break;
}
}
}
}
m362 = r80;
}
m365 = m362;
}
m380 = m365;
} else {
u64 m374;
if (t2 != 0x53434C45u) {
m374 = 0x0;
} else {
u64 r86 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r87 = Fn_71003986D8(self, a1);
u64 r88 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r88, 0x10) = 0x0;
At<void*>((void*)r88, 0x0) = G_7101788160;
At<u32>((void*)r88, 0x8) = 0xA90003;
u32 v94 = At<u32>(G_7101851A0C, 0);
u32 t155 = (u32)(v94 + 0x1u);
At<u32>(G_7101851A0C, 0) = t155;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r88, 0x18) = r86;
At<u64>((void*)r88, 0x20) = r87;
At<void*>((void*)r88, 0x0) = G_71017A6B60;
m374 = r88;
}
m380 = m374;
}
m477 = m380;
} else {
u64 m473;
if ((s32)t2 > (s32)0x54505655u) {
u64 m435;
if ((s32)t2 > (s32)0x54524E4Cu) {
u64 m402;
if (t2 == 0x56455854u) {
u64 r89 = Fn_Init3A1C88(m4, self, a1, 0x0);
u64 r90 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r91 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r91, 0x10) = 0x0;
At<void*>((void*)r91, 0x0) = G_7101788160;
At<u32>((void*)r91, 0x8) = 0x770003;
u32 v95 = At<u32>(G_710185187C, 0);
u32 t160 = (u32)(v95 + 0x1u);
At<u32>(G_710185187C, 0) = t160;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r91, 0x18) = r90;
At<void*>((void*)r91, 0x0) = G_71017A8B88;
At<u32>((void*)r91, 0x20) = (u32)r89;
m402 = r91;
} else {
u64 m397;
if (t2 == 0x54524E4Du) {
u64 r92 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r93 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r93, 0x10) = 0x0;
At<void*>((void*)r93, 0x0) = G_7101788160;
At<u32>((void*)r93, 0x8) = 0x1540003;
u32 v96 = At<u32>(G_7101851F64, 0);
u32 t165 = (u32)(v96 + 0x1u);
At<u32>(G_7101851F64, 0) = t165;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r93, 0x18) = r92;
At<void*>((void*)r93, 0x0) = G_71017A9330;
self->mUnk5D = 0x1;
m397 = r93;
} else {
u64 m393;
if (t2 != 0x56415256u) {
m393 = 0x0;
} else {
Fn_GuidRef42F1D0_Load((loc20 + 0x20), self, a1, 0x3);
u64 v97 = At<u64>(loc20, 0x20);
m393 = v97;
}
m397 = m393;
}
m402 = m397;
}
m435 = m402;
} else {
u64 m430;
if (t2 != 0x54505656u) {
m430 = 0x0;
} else {
Fn_7100144F8C((loc20 + 0x20), a1);
u64 r96 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
At<u64>(loc20, 0x8) = 0x3F8000003F800000;
At<u32>(loc20, 0x10) = 0x3F800000;
u32 m420;
f32 m414;
f32 m416;
f32 m415;
if (r96 == 0) {
m420 = t2;
m414 = 1.0f;
m416 = 1.0f;
m415 = 1.0f;
} else {
u64 v98 = At<u64>((void*)r96, 0x10);
u64 m411;
if (v98 == 0) {
u64 r97 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m406;
u32 t171 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m406 = t171;
At<u32>((void*)r97, 0x0) = m406;
At<u32>((void*)r97, 0x2C) = 0x0;
At<u8>((void*)r97, 0x28) = 0x18;
At<u64>((void*)r97, 0x8) = r96;
At<u64>((void*)r97, 0x10) = 0x0;
At<u64>((void*)r97, 0x18) = 0x0;
At<u64>((void*)r97, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v99 = At<u64>((void*)r96, 0x0);
At<u64>((void*)r96, 0x10) = r97;
u64 v100 = At<u64>((void*)v99, 0x118);
((void (*)(u64))v100)(r96);
u64 v101 = At<u64>((void*)r96, 0x10);
Fn_71000A6308(v101);
u64 v102 = At<u64>((void*)r96, 0x10);
m411 = v102;
} else {
m411 = v98;
}
u32 v103 = (u32)At<u8>((void*)m411, 0x28);
if (!(((v103 >> 0) & 1) == 0)) {
u64 v104 = At<u64>((void*)r96, 0x0);
u64 v105 = At<u64>((void*)v104, 0x80);
((void (*)(u64, void*))v105)(r96, (loc20 + 0x8));
}
u64 v106 = At<u64>((void*)r96, 0x0);
u64 v107 = At<u64>((void*)v106, 0x8);
((void (*)(u64))v107)(r96);
f32 v108 = At<f32>(loc20, 0x8);
f32 v109 = At<f32>(loc20, 0xC);
f32 v110 = At<f32>(loc20, 0x10);
u32 v111 = At<u32>(loc20, 0x6C);
m420 = v111;
m414 = v108;
m416 = v109;
m415 = v110;
}
u64 m427;
if (m420 != 0x54505656u) {
u64 r102 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r102, 0x10) = 0x0;
At<void*>((void*)r102, 0x0) = G_7101788160;
At<u32>((void*)r102, 0x8) = 0x9C0003;
u32 v112 = At<u32>(G_71018519A4, 0);
u32 t178 = (u32)(v112 + 0x1u);
At<u32>(G_71018519A4, 0) = t178;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r102, 0x28) = m414;
At<void*>((void*)r102, 0x0) = G_7101788470;
u64 v113 = At<u64>(loc20, 0x20);
u64 v114 = At<u64>(loc20, 0x28);
At<f32>((void*)r102, 0x2C) = m416;
At<f32>((void*)r102, 0x30) = m415;
At<u64>((void*)r102, 0x18) = v113;
At<u64>((void*)r102, 0x20) = v114;
At<void*>((void*)r102, 0x0) = G_7101789548;
m427 = r102;
} else {
u64 r103 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u64>((void*)r103, 0x10) = 0x0;
At<void*>((void*)r103, 0x0) = G_7101788160;
At<u32>((void*)r103, 0x8) = 0x920023;
u32 v115 = At<u32>(G_7101851954, 0);
u32 t183 = (u32)(v115 + 0x1u);
At<u32>(G_7101851954, 0) = t183;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r103, 0x40) = m414;
At<f32>((void*)r103, 0x44) = m416;
At<u32>((void*)r103, 0x18) = 0x407FF800;
At<u16>((void*)r103, 0x1C) = 0xFFFF;
At<void*>((void*)r103, 0x0) = G_71017893C0;
At<f32>((void*)r103, 0x48) = m415;
u64 v116 = At<u64>(loc20, 0x20);
u64 v117 = At<u64>(loc20, 0x28);
At<u64>((void*)r103, 0x20) = 0x0;
At<u64>((void*)r103, 0x28) = 0x0;
At<u64>((void*)r103, 0x30) = 0x0;
At<u64>((void*)r103, 0x38) = 0x0;
Fn_710039DAA8(self, r103, v116, v117);
m427 = r103;
}
m430 = m427;
}
m435 = m430;
}
m473 = m435;
} else {
u64 m470;
if (t2 != 0x5355425Fu) {
u64 m465;
if (t2 == 0x53594156u) {
new ((loc20 + 0x20)) Result(Fn_Init42F3AC(self, a1, (loc20 + 0x6C), 0x3));
u64 v118 = At<u64>(loc20, 0x20);
m465 = v118;
} else {
u64 m463;
if (t2 != 0x54455656u) {
m463 = 0x0;
} else {
Fn_7100144F8C((loc20 + 0x20), a1);
u64 r107 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
At<u64>(loc20, 0x8) = 0x3F8000003F800000;
At<u32>(loc20, 0x10) = 0x3F800000;
u32 m453;
f32 m447;
f32 m449;
f32 m448;
if (r107 == 0) {
m453 = t2;
m447 = 1.0f;
m449 = 1.0f;
m448 = 1.0f;
} else {
u64 v119 = At<u64>((void*)r107, 0x10);
u64 m444;
if (v119 == 0) {
u64 r108 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m439;
u32 t189 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m439 = t189;
At<u32>((void*)r108, 0x0) = m439;
At<u32>((void*)r108, 0x2C) = 0x0;
At<u8>((void*)r108, 0x28) = 0x18;
At<u64>((void*)r108, 0x8) = r107;
At<u64>((void*)r108, 0x10) = 0x0;
At<u64>((void*)r108, 0x18) = 0x0;
At<u64>((void*)r108, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v120 = At<u64>((void*)r107, 0x0);
At<u64>((void*)r107, 0x10) = r108;
u64 v121 = At<u64>((void*)v120, 0x118);
((void (*)(u64))v121)(r107);
u64 v122 = At<u64>((void*)r107, 0x10);
Fn_71000A6308(v122);
u64 v123 = At<u64>((void*)r107, 0x10);
m444 = v123;
} else {
m444 = v119;
}
u32 v124 = (u32)At<u8>((void*)m444, 0x28);
if (!(((v124 >> 0) & 1) == 0)) {
u64 v125 = At<u64>((void*)r107, 0x0);
u64 v126 = At<u64>((void*)v125, 0x80);
((void (*)(u64, void*))v126)(r107, (loc20 + 0x8));
}
u64 v127 = At<u64>((void*)r107, 0x0);
u64 v128 = At<u64>((void*)v127, 0x8);
((void (*)(u64))v128)(r107);
f32 v129 = At<f32>(loc20, 0x8);
f32 v130 = At<f32>(loc20, 0xC);
f32 v131 = At<f32>(loc20, 0x10);
u32 v132 = At<u32>(loc20, 0x6C);
m453 = v132;
m447 = v129;
m449 = v130;
m448 = v131;
}
u64 m460;
if (m453 != 0x54505656u) {
u64 r113 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r113, 0x10) = 0x0;
At<void*>((void*)r113, 0x0) = G_7101788160;
At<u32>((void*)r113, 0x8) = 0x9C0003;
u32 v133 = At<u32>(G_71018519A4, 0);
u32 t196 = (u32)(v133 + 0x1u);
At<u32>(G_71018519A4, 0) = t196;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r113, 0x28) = m447;
At<void*>((void*)r113, 0x0) = G_7101788470;
u64 v134 = At<u64>(loc20, 0x20);
u64 v135 = At<u64>(loc20, 0x28);
At<f32>((void*)r113, 0x2C) = m449;
At<f32>((void*)r113, 0x30) = m448;
At<u64>((void*)r113, 0x18) = v134;
At<u64>((void*)r113, 0x20) = v135;
At<void*>((void*)r113, 0x0) = G_7101789548;
m460 = r113;
} else {
u64 r114 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u64>((void*)r114, 0x10) = 0x0;
At<void*>((void*)r114, 0x0) = G_7101788160;
At<u32>((void*)r114, 0x8) = 0x920023;
u32 v136 = At<u32>(G_7101851954, 0);
u32 t201 = (u32)(v136 + 0x1u);
At<u32>(G_7101851954, 0) = t201;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r114, 0x40) = m447;
At<f32>((void*)r114, 0x44) = m449;
At<u32>((void*)r114, 0x18) = 0x407FF800;
At<u16>((void*)r114, 0x1C) = 0xFFFF;
At<void*>((void*)r114, 0x0) = G_71017893C0;
At<f32>((void*)r114, 0x48) = m448;
u64 v137 = At<u64>(loc20, 0x20);
u64 v138 = At<u64>(loc20, 0x28);
At<u64>((void*)r114, 0x20) = 0x0;
At<u64>((void*)r114, 0x28) = 0x0;
At<u64>((void*)r114, 0x30) = 0x0;
At<u64>((void*)r114, 0x38) = 0x0;
Fn_710039DAA8(self, r114, v137, v138);
m460 = r114;
}
m463 = m460;
}
m465 = m463;
}
m470 = m465;
} else {
u64 r116 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r117 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r118 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r118, 0x10) = 0x0;
At<void*>((void*)r118, 0x0) = G_7101788160;
At<u32>((void*)r118, 0x8) = 0xA60003;
u32 v139 = At<u32>(G_71018519F4, 0);
u32 t206 = (u32)(v139 + 0x1u);
At<u32>(G_71018519F4, 0) = t206;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r118, 0x18) = r116;
At<u64>((void*)r118, 0x20) = r117;
At<void*>((void*)r118, 0x0) = G_71017A8258;
m470 = r118;
}
m473 = m470;
}
m477 = m473;
}
m481 = m477;
}
m485 = m481;
}
m909 = m485;
} else {
u64 m905;
if ((s32)t2 <= (s32)0x45585453u) {
u64 m780;
if ((s32)t2 > (s32)0x43564542u) {
u64 m556;
if ((s32)t2 <= (s32)0x45585452u) {
u64 m544;
if ((s32)t2 <= (s32)0x444F4D4Bu) {
u64 m510;
if (t2 == 0x43594C44u) {
u64 r119 = Fn_71003986D8(self, a1);
u64 r120 = Fn_71003986D8(self, a1);
u64 r121 = Fn_710039EA5C(self, a1);
u64 r122 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r123 = Fn_Init3A11A4(self, a1);
u64 r124 = Fn_Init3A11A4(self, a1);
u64 r125 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<u64>((void*)r125, 0x10) = 0x0;
At<void*>((void*)r125, 0x0) = G_7101788160;
At<u32>((void*)r125, 0x8) = 0xBB0003;
u32 v140 = At<u32>(G_7101851A9C, 0);
u32 t211 = (u32)(v140 + 0x1u);
At<u32>(G_7101851A9C, 0) = t211;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r125, 0x18) = r119;
At<u64>((void*)r125, 0x20) = r120;
At<u64>((void*)r125, 0x28) = r121;
At<u64>((void*)r125, 0x30) = r122;
At<u64>((void*)r125, 0x38) = r123;
At<u64>((void*)r125, 0x40) = r124;
At<void*>((void*)r125, 0x0) = G_71017A6540;
m510 = r125;
} else {
u64 m505;
if (t2 == 0x43564543u) {
u64 r126 = Fn_Init3A11A4(self, a1);
u64 r127 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r128 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r129 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r129, 0x10) = 0x0;
At<void*>((void*)r129, 0x0) = G_7101788160;
At<u32>((void*)r129, 0x8) = 0xC50003;
u32 v141 = At<u32>(G_7101851AEC, 0);
u32 t216 = (u32)(v141 + 0x1u);
At<u32>(G_7101851AEC, 0) = t216;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r129, 0x18) = r126;
At<u64>((void*)r129, 0x20) = r127;
At<u64>((void*)r129, 0x28) = r128;
At<void*>((void*)r129, 0x0) = G_71017A5D98;
m505 = r129;
} else {
u64 m501;
if (t2 != 0x44455656u) {
m501 = 0x0;
} else {
Fn_7100144F8C((loc20 + 0x20), a1);
At<u64>(loc20, 0x8) = 0x3F8000003F800000;
At<u32>(loc20, 0x10) = 0x3F800000;
Floats3f r131 = Fn_Init3A0854(self, a1, (loc20 + 0x8));
u64 m498;
if (t2 != 0x44505656u) {
u64 r132 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r132, 0x10) = 0x0;
At<void*>((void*)r132, 0x0) = G_7101788160;
At<u32>((void*)r132, 0x8) = 0x970003;
u32 v142 = At<u32>(G_710185197C, 0);
u32 t221 = (u32)(v142 + 0x1u);
At<u32>(G_710185197C, 0) = t221;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r132, 0x28) = r131.f0;
At<f32>((void*)r132, 0x2C) = r131.f1;
At<void*>((void*)r132, 0x0) = G_7101788470;
u64 v143 = At<u64>(loc20, 0x20);
u64 v144 = At<u64>(loc20, 0x28);
At<f32>((void*)r132, 0x30) = r131.f2;
At<u64>((void*)r132, 0x18) = v143;
At<u64>((void*)r132, 0x20) = v144;
At<void*>((void*)r132, 0x0) = G_7101789238;
m498 = r132;
} else {
u64 r133 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u64>((void*)r133, 0x10) = 0x0;
At<void*>((void*)r133, 0x0) = G_7101788160;
At<u32>((void*)r133, 0x8) = 0x8D0023;
u32 v145 = At<u32>(G_710185192C, 0);
u32 t226 = (u32)(v145 + 0x1u);
At<u32>(G_710185192C, 0) = t226;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r133, 0x40) = r131.f0;
At<f32>((void*)r133, 0x44) = r131.f1;
At<u32>((void*)r133, 0x18) = 0x407FF800;
At<u16>((void*)r133, 0x1C) = 0xFFFF;
At<void*>((void*)r133, 0x0) = G_71017A8878;
At<f32>((void*)r133, 0x48) = r131.f2;
u64 v146 = At<u64>(loc20, 0x20);
u64 v147 = At<u64>(loc20, 0x28);
At<u64>((void*)r133, 0x20) = 0x0;
At<u64>((void*)r133, 0x28) = 0x0;
At<u64>((void*)r133, 0x30) = 0x0;
At<u64>((void*)r133, 0x38) = 0x0;
Fn_71003A0F38(self, r133, v146, v147);
m498 = r133;
}
m501 = m498;
}
m505 = m501;
}
m510 = m505;
}
m544 = m510;
} else {
u64 m540;
if (t2 != 0x454D5256u) {
u64 m529;
if (t2 == 0x44505656u) {
Fn_7100144F8C((loc20 + 0x20), a1);
At<u64>(loc20, 0x8) = 0x3F8000003F800000;
At<u32>(loc20, 0x10) = 0x3F800000;
Floats3f r136 = Fn_Init3A0854(self, a1, (loc20 + 0x8));
u64 m518;
if (t2 != 0x44505656u) {
u64 r137 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r137, 0x10) = 0x0;
At<void*>((void*)r137, 0x0) = G_7101788160;
At<u32>((void*)r137, 0x8) = 0x970003;
u32 v148 = At<u32>(G_710185197C, 0);
u32 t231 = (u32)(v148 + 0x1u);
At<u32>(G_710185197C, 0) = t231;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r137, 0x28) = r136.f0;
At<f32>((void*)r137, 0x2C) = r136.f1;
At<void*>((void*)r137, 0x0) = G_7101788470;
u64 v149 = At<u64>(loc20, 0x20);
u64 v150 = At<u64>(loc20, 0x28);
At<f32>((void*)r137, 0x30) = r136.f2;
At<u64>((void*)r137, 0x18) = v149;
At<u64>((void*)r137, 0x20) = v150;
At<void*>((void*)r137, 0x0) = G_7101789238;
m518 = r137;
} else {
u64 r138 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u64>((void*)r138, 0x10) = 0x0;
At<void*>((void*)r138, 0x0) = G_7101788160;
At<u32>((void*)r138, 0x8) = 0x8D0023;
u32 v151 = At<u32>(G_710185192C, 0);
u32 t236 = (u32)(v151 + 0x1u);
At<u32>(G_710185192C, 0) = t236;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r138, 0x40) = r136.f0;
At<f32>((void*)r138, 0x44) = r136.f1;
At<u32>((void*)r138, 0x18) = 0x407FF800;
At<u16>((void*)r138, 0x1C) = 0xFFFF;
At<void*>((void*)r138, 0x0) = G_71017A8878;
At<f32>((void*)r138, 0x48) = r136.f2;
u64 v152 = At<u64>(loc20, 0x20);
u64 v153 = At<u64>(loc20, 0x28);
At<u64>((void*)r138, 0x20) = 0x0;
At<u64>((void*)r138, 0x28) = 0x0;
At<u64>((void*)r138, 0x30) = 0x0;
At<u64>((void*)r138, 0x38) = 0x0;
Fn_71003A0F38(self, r138, v152, v153);
m518 = r138;
}
m529 = m518;
} else {
u64 m524;
if (t2 != 0x444F4D4Cu) {
m524 = 0x0;
} else {
u64 r140 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r140, 0x10) = 0x0;
At<void*>((void*)r140, 0x0) = G_7101788160;
At<u32>((void*)r140, 0x8) = 0xD20003;
u32 v154 = At<u32>(G_7101851B54, 0);
u32 t241 = (u32)(v154 + 0x1u);
At<u32>(G_7101851B54, 0) = t241;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r140, 0x0) = G_71017A9020;
m524 = r140;
}
m529 = m524;
}
m540 = m529;
} else {
u64 v155 = self->mUnk70;
u64 m534;
if (v155 == 0) {
u64 r141 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r141, 0x8) = 0x0;
At<u32>((void*)r141, 0x40) = 0x0;
At<u16>((void*)r141, 0xC) = 0xFFFF;
At<u8>((void*)r141, 0x70) = 0x1;
At<u64>((void*)r141, 0x44) = 0x110000003D;
At<u64>((void*)r141, 0x4C) = 0x1C0000001E;
At<u64>((void*)r141, 0x54) = 0xD;
At<u64>((void*)r141, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r141, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r141, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r141, 0x0) = G_710178EC98;
At<u64>((void*)r141, 0x10) = 0x0;
At<u64>((void*)r141, 0x18) = 0x0;
At<u64>((void*)r141, 0x20) = 0x0;
At<u64>((void*)r141, 0x28) = 0x0;
At<u64>((void*)r141, 0x30) = 0x0;
At<u64>((void*)r141, 0x38) = 0x0;
u64 v156 = self->mUnk70;
u64 m532;
if (v156 == r141) {
m532 = r141;
} else {
self->mUnk70 = r141;
u64 m530;
if (v156 == 0) {
m530 = r141;
} else {
u64 v157 = At<u64>((void*)v156, 0x0);
u64 v158 = At<u64>((void*)v157, 0x8);
((void (*)(u64))v158)(v156);
u64 v159 = self->mUnk70;
m530 = v159;
}
m532 = m530;
}
m534 = m532;
} else {
m534 = v155;
}
At<u32>(loc20, 0x20) = 0x4060B800;
u64 v160 = At<u64>((void*)m534, 0x0);
u64 v161 = At<u64>((void*)v160, 0x30);
u64 r143 = ((u64 (*)(u64, void*))v161)(m534, (loc20 + 0x20));
self->mUnk58 = 0x1;
m540 = r143;
}
m544 = m540;
}
m556 = m544;
} else {
u64 v162 = self->mUnk70;
u64 m550;
if (v162 == 0) {
u64 r144 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r144, 0x8) = 0x0;
At<u32>((void*)r144, 0x40) = 0x0;
At<u16>((void*)r144, 0xC) = 0xFFFF;
At<u8>((void*)r144, 0x70) = 0x1;
At<u64>((void*)r144, 0x44) = 0x110000003D;
At<u64>((void*)r144, 0x4C) = 0x1C0000001E;
At<u64>((void*)r144, 0x54) = 0xD;
At<u64>((void*)r144, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r144, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r144, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r144, 0x0) = G_710178EC98;
At<u64>((void*)r144, 0x10) = 0x0;
At<u64>((void*)r144, 0x18) = 0x0;
At<u64>((void*)r144, 0x20) = 0x0;
At<u64>((void*)r144, 0x28) = 0x0;
At<u64>((void*)r144, 0x30) = 0x0;
At<u64>((void*)r144, 0x38) = 0x0;
u64 v163 = self->mUnk70;
u64 m548;
if (v163 == r144) {
m548 = r144;
} else {
self->mUnk70 = r144;
u64 m546;
if (v163 == 0) {
m546 = r144;
} else {
u64 v164 = At<u64>((void*)v163, 0x0);
u64 v165 = At<u64>((void*)v164, 0x8);
((void (*)(u64))v165)(v163);
u64 v166 = self->mUnk70;
m546 = v166;
}
m548 = m546;
}
m550 = m548;
} else {
m550 = v162;
}
At<u32>(loc20, 0x20) = 0x40605000;
u64 v167 = At<u64>((void*)m550, 0x0);
u64 v168 = At<u64>((void*)v167, 0x30);
u64 r146 = ((u64 (*)(u64, void*))v168)(m550, (loc20 + 0x20));
m556 = r146;
}
m780 = m556;
} else {
u64 m776;
if ((s32)t2 <= (s32)0x43524C4Du) {
u64 m573;
if (t2 != 0x43505353u) {
u64 m571;
if (t2 == 0x43524356u) {
u64 r147 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
At<u64>(loc20, 0x20) = r147;
u64 r148 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
At<u64>(loc20, 0x8) = r148;
u64 r149 = Fn_71003986D8(self, a1);
At<u64>(loc20, 0x50) = r149;
u64 r150 = Fn_710042C1F4(self, a1);
At<u64>(loc20, 0x0) = r150;
u64 r151 = Fn_71003986D8(self, a1);
At<u64>(loc18, 0x0) = r151;
u64 r152 = Fn_71003986D8(self, a1);
At<u64>(loc10, 0x0) = r152;
u64 r153 = Fn_CInputStream_ReadBool(a1);
u64 r154 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
Fn_71003A0D54(r154, (loc20 + 0x20), (loc20 + 0x8), (loc20 + 0x50), (loc20 + 0x0), (loc18 + 0x0), (loc10 + 0x0));
u32 t246 = (u32)((u32)r153 & 0x1u);
Fn_71003A0708((u8*)r154 + 0x48, self, (loc20 + 0x0), (u64)t246);
m571 = r154;
} else {
u64 m564;
if (t2 != 0x434F4E45u) {
m564 = 0x0;
} else {
u64 v169 = At<u64>(G_71013BFA88, 0);
u32 v170 = At<u32>(G_71013BFA88, 0x8);
At<u64>(loc20, 0x20) = v169;
At<u32>(loc20, 0x28) = v170;
u64 r157 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
At<u64>(loc20, 0x8) = r157;
Fn_7100761380((loc20 + 0x8), (loc20 + 0x20));
Floats4f r159 = Fn_NormalizeInPlace66BAEC((loc20 + 0x20));
u64 r160 = Fn_71003986D8(self, a1);
At<u64>(loc20, 0x8) = r160;
u64 r161 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
Fn_71003A34F4(r161, (loc20 + 0x20), (loc20 + 0x8));
m564 = r161;
}
m571 = m564;
}
m573 = m571;
} else {
new ((loc20 + 0x20)) Result(Fn_710039D7C8(self));
u64 v171 = At<u64>(loc20, 0x20);
m573 = v171;
}
m776 = m573;
} else {
u64 m773;
if (t2 != 0x43545643u) {
u64 m766;
if (t2 != 0x43524C4Eu) {
u64 m581;
if (t2 != 0x43525353u) {
m581 = 0x0;
} else {
u64 r164 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r165 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r166 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r166, 0x10) = 0x0;
At<void*>((void*)r166, 0x0) = G_7101788160;
At<u32>((void*)r166, 0x8) = 0xAC0003;
u32 v172 = At<u32>(G_7101851A24, 0);
u32 t247 = (u32)(v172 + 0x1u);
At<u32>(G_7101851A24, 0) = t247;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r166, 0x18) = r164;
At<u64>((void*)r166, 0x20) = r165;
At<void*>((void*)r166, 0x0) = G_71017A86F0;
m581 = r166;
}
m766 = m581;
} else {
u32 v173 = (u32)At<u8>(a1, 0x29);
At<u8>(loc20, 0x20) = 0x0;
u32 m607;
f32 m600;
f32 m601;
f32 m602;
f32 m603;
u32 m606;
if (v173 == 0) {
Floats4f r167 = Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x1, 0x0);
u32 v174 = (u32)At<u8>(a1, 0x29);
At<u8>(loc20, 0x20) = 0x0;
u32 m599;
f32 m592;
f32 m593;
f32 m594;
f32 m595;
u32 m598;
if (v174 != 0) {
u64 v175 = At<u64>(a1, 0x8);
u64 v176 = At<u64>(a1, 0x30);
u64 v177 = At<u64>(a1, 0x20);
u64 t252 = (u64)((u8*)v177) + v175;
u32 v178 = (u32)At<u8>((void*)t252, 0x0);
At<u32>(loc20, 0x20) = 0x0;
At<void*>(a1, 0x8) = (u8*)v175 + 0x1;
At<void*>(a1, 0x30) = (u8*)v176 + 0x1;
u64 v179 = At<u64>(a1, 0x20);
u64 v180 = At<u64>(a1, 0x8);
u64 t253 = (u64)((u8*)v179) + v180;
u32 v181 = At<u32>((void*)t253, 0x0);
At<void*>(a1, 0x8) = (u8*)v180 + 0x4;
u64 v182 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v182 + 0x4;
m599 = v181;
m592 = r167.f0;
m593 = r167.f1;
m594 = r167.f2;
m595 = r167.f3;
m598 = v178;
} else {
Floats4f r168 = Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x1, 0x0);
u32 v183 = (u32)At<u8>(loc20, 0x20);
At<u32>(loc20, 0x20) = 0x0;
u32 v184 = (u32)At<u8>(a1, 0x29);
u32 m591;
f32 m585;
f32 m586;
f32 m587;
f32 m588;
if (v184 != 0) {
u64 v185 = At<u64>(a1, 0x20);
u64 v186 = At<u64>(a1, 0x8);
u64 t254 = (u64)((u8*)v185) + v186;
u32 v187 = At<u32>((void*)t254, 0x0);
At<void*>(a1, 0x8) = (u8*)v186 + 0x4;
u64 v188 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v188 + 0x4;
m591 = v187;
m585 = r168.f0;
m586 = r168.f1;
m587 = r168.f2;
m588 = r168.f3;
} else {
Floats4f r169 = Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
u32 v189 = At<u32>(loc20, 0x20);
m591 = v189;
m585 = r169.f0;
m586 = r169.f1;
m587 = r169.f2;
m588 = r169.f3;
}
m599 = m591;
m592 = m585;
m593 = m586;
m594 = m587;
m595 = m588;
m598 = v183;
}
m607 = m599;
m600 = m592;
m601 = m593;
m602 = m594;
m603 = m595;
m606 = m598;
} else {
u64 v190 = At<u64>(a1, 0x8);
u64 v191 = At<u64>(a1, 0x30);
At<void*>(a1, 0x8) = (u8*)v190 + 0x1;
At<void*>(a1, 0x30) = (u8*)v191 + 0x1;
u64 v192 = At<u64>(a1, 0x20);
u64 t255 = (u64)((u8*)v192) + (u64)((u64)v190 + 0x1);
u32 v193 = (u32)At<u8>((void*)t255, 0x0);
At<u32>(loc20, 0x20) = 0x0;
At<void*>(a1, 0x8) = (u8*)v190 + 0x2;
At<void*>(a1, 0x30) = (u8*)v191 + 0x2;
u64 v194 = At<u64>(a1, 0x20);
u64 v195 = At<u64>(a1, 0x8);
u64 t256 = (u64)((u8*)v194) + v195;
u32 v196 = At<u32>((void*)t256, 0x0);
At<void*>(a1, 0x8) = (u8*)v195 + 0x4;
u64 v197 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v197 + 0x4;
m607 = v196;
m600 = m0;
m601 = m1;
m602 = m2;
m603 = m3;
m606 = v193;
}
u32 v198 = At<u32>(a1, 0x38);
u32 m608;
if (v198 == 0) {
u32 t257 = (u32)__builtin_bswap32(m607);
m608 = t257;
} else {
m608 = m607;
}
void* m634;
u64 m636;
if (m608 != 0x56454346u) {
m634 = self;
m636 = 0x0;
} else {
Fn_7100144F8C((loc20 + 0x20), a1);
u64 v199 = At<u64>(loc20, 0x20);
u64 v200 = At<u64>(loc20, 0x28);
u64 t258 = (u64)(v199 | v200);
void* m629;
u64 m631;
if (t258 == 0) {
m629 = self;
m631 = 0x0;
} else {
u64 v201 = At<u64>(self, 0x1C);
At<u32>(loc20, 0x20) = 0x56454346;
At<u64>(loc20, 0x24) = v199;
At<u64>(loc20, 0x2C) = v200;
At<u64>(loc20, 0x48) = 0x0;
At<u64>(loc20, 0x34) = v201;
u64 v202 = At<u64>(self, 0x24);
At<u64>(loc20, 0x3C) = v202;
u64 m626;
if (v199 == 0) {
u64 m617;
if (v200 == 0) {
m617 = 0x0;
} else {
u64 l7 = (u64)(u64)self;
for (;;) {
u64 v203 = At<u64>((void*)l7, 0x0);
if (v203 == 0) {
break;
} else {
l7 = v203;
continue;
}
}
u64 v204 = At<u64>((void*)l7, 0x48);
u64 v205 = At<u64>((void*)v204, 0x0);
u64 v206 = At<u64>((void*)v205, 0x20);
new ((loc20 + 0x50)) Result(((Result (*)(u64, void*))v206)(v204, (loc20 + 0x20)));
u64 v207 = At<u64>(loc20, 0x50);
At<u8>(loc20, 0x18) = 0x1;
u32 v208 = (u32)At<u8>(loc20, 0x58);
At<u64>(loc20, 0x50) = 0x0;
At<u8>(loc20, 0x58) = 0x0;
At<u64>(loc20, 0x8) = v207;
At<u8>(loc20, 0x10) = (u8)v208;
Fn_7100019F00((loc20 + 0x50));
u64 r173 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r173, 0x10) = 0x0;
At<void*>((void*)r173, 0x0) = G_7101788160;
At<u32>((void*)r173, 0x8) = 0x17B0003;
u32 v209 = At<u32>(G_710185209C, 0);
u32 t259 = (u32)(v209 + 0x1u);
At<u32>(G_710185209C, 0) = t259;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r173, 0x0) = G_71017AA280;
Fn_AssetRef_C1ERKS_((u8*)r173 + 0x18, (loc20 + 0x8));
u64 r175 = Fn_AssetRef_Get((u8*)r173 + 0x18);
u64 v210 = At<u64>((void*)r175, 0x8);
At<u64>((void*)r173, 0x28) = v210;
u32 v211 = (u32)At<u8>(loc20, 0x18);
if (!(v211 == 0)) {
Fn_7100019F00((loc20 + 0x8));
}
m617 = r173;
}
m626 = m617;
} else {
u64 l8 = (u64)(u64)self;
for (;;) {
u64 v212 = At<u64>((void*)l8, 0x0);
if (v212 != 0) {
l8 = v212;
continue;
} else {
break;
}
}
u64 v213 = At<u64>((void*)l8, 0x48);
u64 v214 = At<u64>((void*)v213, 0x0);
u64 v215 = At<u64>((void*)v214, 0x20);
new ((loc20 + 0x50)) Result(((Result (*)(u64, void*))v215)(v213, (loc20 + 0x20)));
u64 v216 = At<u64>(loc20, 0x50);
At<u8>(loc20, 0x18) = 0x1;
u32 v217 = (u32)At<u8>(loc20, 0x58);
At<u64>(loc20, 0x50) = 0x0;
At<u8>(loc20, 0x58) = 0x0;
At<u64>(loc20, 0x8) = v216;
At<u8>(loc20, 0x10) = (u8)v217;
Fn_7100019F00((loc20 + 0x50));
u64 r179 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r179, 0x10) = 0x0;
At<void*>((void*)r179, 0x0) = G_7101788160;
At<u32>((void*)r179, 0x8) = 0x17B0003;
u32 v218 = At<u32>(G_710185209C, 0);
u32 t264 = (u32)(v218 + 0x1u);
At<u32>(G_710185209C, 0) = t264;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r179, 0x0) = G_71017AA280;
Fn_AssetRef_C1ERKS_((u8*)r179 + 0x18, (loc20 + 0x8));
u64 r181 = Fn_AssetRef_Get((u8*)r179 + 0x18);
u64 v219 = At<u64>((void*)r181, 0x8);
At<u64>((void*)r179, 0x28) = v219;
u32 v220 = (u32)At<u8>(loc20, 0x18);
if (!(v220 == 0)) {
Fn_7100019F00((loc20 + 0x8));
}
m626 = r179;
}
m629 = self;
m631 = m626;
}
m634 = m629;
m636 = m631;
}
u64 r183 = ((u64 (*)(void*, void*))Fn_7100394954)(m634, a1);
u64 r184 = Fn_71003986D8(m634, a1);
u32 v221 = (u32)At<u8>(a1, 0x29);
At<u32>(loc20, 0x20) = 0x0;
u32 m639;
if (v221 == 0) {
Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
u32 v222 = At<u32>(loc20, 0x20);
m639 = v222;
} else {
u64 v223 = At<u64>(a1, 0x20);
u64 v224 = At<u64>(a1, 0x8);
u64 t269 = (u64)((u8*)v223) + v224;
u32 v225 = At<u32>((void*)t269, 0x0);
At<void*>(a1, 0x8) = (u8*)v224 + 0x4;
u64 v226 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v226 + 0x4;
m639 = v225;
}
u32 v227 = At<u32>(a1, 0x38);
u32 m640;
if (v227 == 0) {
u32 t270 = (u32)__builtin_bswap32(m639);
m640 = t270;
} else {
m640 = m639;
}
At<u32>(loc20, 0x20) = m640;
u64 r186 = Fn_710042C27C(m634, (loc20 + 0x20), a1);
u64 r187 = Fn_71003986D8(m634, a1);
u64 r188 = ((u64 (*)(void*, void*))Fn_7100394954)(m634, a1);
u64 m761;
if (m606 != 0) {
u32 t271 = (u32)(s8)m606;
if (m636 != 0) {
u64 v228 = At<u64>((void*)m636, 0x0);
u64 v229 = At<u64>((void*)v228, 0x8);
((void (*)(u64))v229)(m636);
}
u64 m695;
if (t271 != 0) {
u64 m681;
if (t271 != 0x2u) {
u64 m668;
if (t271 == 0x1u) {
u64 m650;
void* m651;
if (r186 == 0) {
u64 r190 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r190, 0x10) = 0x0;
At<void*>((void*)r190, 0x0) = G_7101788160;
At<u32>((void*)r190, 0x8) = 0xCC0003;
u32 v230 = At<u32>(G_7101851B24, 0);
u32 t272 = (u32)(v230 + 0x1u);
At<u32>(G_7101851B24, 0) = t272;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r190, 0x18) = r183;
At<u64>((void*)r190, 0x20) = r184;
At<u64>((void*)r190, 0x28) = r188;
m650 = r190;
m651 = G_71017A97C8;
} else {
u64 r191 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r191, 0x10) = 0x0;
At<void*>((void*)r191, 0x0) = G_7101788160;
At<u32>((void*)r191, 0x8) = 0xCD0003;
u32 v231 = At<u32>(G_7101851B2C, 0);
u32 t277 = (u32)(v231 + 0x1u);
At<u32>(G_7101851B2C, 0) = t277;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r191, 0x18) = r183;
At<u64>((void*)r191, 0x20) = r184;
At<u64>((void*)r191, 0x38) = r188;
At<u64>((void*)r191, 0x28) = r186;
At<u64>((void*)r191, 0x30) = r187;
m650 = r191;
m651 = G_71017A9950;
}
At<void*>((void*)m650, 0x0) = m651;
m668 = m650;
} else {
u64 m665;
if (t271 != 0x3u) {
m665 = 0x0;
} else {
u64 m660;
void* m661;
if (r186 == 0) {
u64 r192 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r192, 0x10) = 0x0;
At<void*>((void*)r192, 0x0) = G_7101788160;
At<u32>((void*)r192, 0x8) = 0xD00003;
u32 v232 = At<u32>(G_7101851B44, 0);
u32 t282 = (u32)(v232 + 0x1u);
At<u32>(G_7101851B44, 0) = t282;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r192, 0x18) = r183;
At<u64>((void*)r192, 0x20) = r184;
At<u64>((void*)r192, 0x28) = r188;
m660 = r192;
m661 = G_71017A9DE8;
} else {
u64 r193 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r193, 0x10) = 0x0;
At<void*>((void*)r193, 0x0) = G_7101788160;
At<u32>((void*)r193, 0x8) = 0xD10003;
u32 v233 = At<u32>(G_7101851B4C, 0);
u32 t287 = (u32)(v233 + 0x1u);
At<u32>(G_7101851B4C, 0) = t287;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r193, 0x18) = r183;
At<u64>((void*)r193, 0x20) = r184;
At<u64>((void*)r193, 0x38) = r188;
At<u64>((void*)r193, 0x28) = r186;
At<u64>((void*)r193, 0x30) = r187;
m660 = r193;
m661 = G_71017A9F70;
}
At<void*>((void*)m660, 0x0) = m661;
m665 = m660;
}
m668 = m665;
}
m681 = m668;
} else {
u64 m676;
void* m677;
if (r186 == 0) {
u64 r194 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r194, 0x10) = 0x0;
At<void*>((void*)r194, 0x0) = G_7101788160;
At<u32>((void*)r194, 0x8) = 0xCE0003;
u32 v234 = At<u32>(G_7101851B34, 0);
u32 t292 = (u32)(v234 + 0x1u);
At<u32>(G_7101851B34, 0) = t292;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r194, 0x18) = r183;
At<u64>((void*)r194, 0x20) = r184;
At<u64>((void*)r194, 0x28) = r188;
m676 = r194;
m677 = G_71017A9AD8;
} else {
u64 r195 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r195, 0x10) = 0x0;
At<void*>((void*)r195, 0x0) = G_7101788160;
At<u32>((void*)r195, 0x8) = 0xCF0003;
u32 v235 = At<u32>(G_7101851B3C, 0);
u32 t297 = (u32)(v235 + 0x1u);
At<u32>(G_7101851B3C, 0) = t297;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r195, 0x18) = r183;
At<u64>((void*)r195, 0x20) = r184;
At<u64>((void*)r195, 0x38) = r188;
At<u64>((void*)r195, 0x28) = r186;
At<u64>((void*)r195, 0x30) = r187;
m676 = r195;
m677 = G_71017A9C60;
}
At<void*>((void*)m676, 0x0) = m677;
m681 = m676;
}
m695 = m681;
} else {
u64 m689;
void* m691;
if (r186 == 0) {
u64 r196 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r196, 0x10) = 0x0;
At<void*>((void*)r196, 0x0) = G_7101788160;
At<u32>((void*)r196, 0x8) = 0xCA0003;
u32 v236 = At<u32>(G_7101851B14, 0);
u32 t302 = (u32)(v236 + 0x1u);
At<u32>(G_7101851B14, 0) = t302;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r196, 0x18) = r183;
At<u64>((void*)r196, 0x20) = r184;
At<u64>((void*)r196, 0x28) = r188;
At<u64>((void*)r196, 0x30) = 0x0;
m689 = r196;
m691 = G_71017A94B8;
} else {
u64 r197 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r197, 0x10) = 0x0;
At<void*>((void*)r197, 0x0) = G_7101788160;
At<u32>((void*)r197, 0x8) = 0xCB0003;
u32 v237 = At<u32>(G_7101851B1C, 0);
u32 t307 = (u32)(v237 + 0x1u);
At<u32>(G_7101851B1C, 0) = t307;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r197, 0x18) = r183;
At<u64>((void*)r197, 0x20) = r184;
At<u64>((void*)r197, 0x38) = r188;
At<u64>((void*)r197, 0x28) = r186;
At<u64>((void*)r197, 0x30) = r187;
m689 = r197;
m691 = G_71017A9640;
}
At<void*>((void*)m689, 0x0) = m691;
m695 = m689;
}
m761 = m695;
} else {
u64 m757;
if (r186 != 0) {
u32 t312 = (u32)(s8)m606;
if (m636 != 0) {
u64 v238 = At<u64>((void*)m636, 0x0);
u64 v239 = At<u64>((void*)v238, 0x8);
((void (*)(u64))v239)(m636);
}
u64 m751;
if (t312 != 0) {
u64 m737;
if (t312 != 0x2u) {
u64 m724;
if (t312 == 0x1u) {
u64 m706;
void* m707;
if (r186 == 0) {
u64 r199 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r199, 0x10) = 0x0;
At<void*>((void*)r199, 0x0) = G_7101788160;
At<u32>((void*)r199, 0x8) = 0xCC0003;
u32 v240 = At<u32>(G_7101851B24, 0);
u32 t313 = (u32)(v240 + 0x1u);
At<u32>(G_7101851B24, 0) = t313;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r199, 0x18) = r183;
At<u64>((void*)r199, 0x20) = r184;
At<u64>((void*)r199, 0x28) = r188;
m706 = r199;
m707 = G_71017A97C8;
} else {
u64 r200 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r200, 0x10) = 0x0;
At<void*>((void*)r200, 0x0) = G_7101788160;
At<u32>((void*)r200, 0x8) = 0xCD0003;
u32 v241 = At<u32>(G_7101851B2C, 0);
u32 t318 = (u32)(v241 + 0x1u);
At<u32>(G_7101851B2C, 0) = t318;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r200, 0x18) = r183;
At<u64>((void*)r200, 0x20) = r184;
At<u64>((void*)r200, 0x38) = r188;
At<u64>((void*)r200, 0x28) = r186;
At<u64>((void*)r200, 0x30) = r187;
m706 = r200;
m707 = G_71017A9950;
}
At<void*>((void*)m706, 0x0) = m707;
m724 = m706;
} else {
u64 m721;
if (t312 != 0x3u) {
m721 = 0x0;
} else {
u64 m716;
void* m717;
if (r186 == 0) {
u64 r201 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r201, 0x10) = 0x0;
At<void*>((void*)r201, 0x0) = G_7101788160;
At<u32>((void*)r201, 0x8) = 0xD00003;
u32 v242 = At<u32>(G_7101851B44, 0);
u32 t323 = (u32)(v242 + 0x1u);
At<u32>(G_7101851B44, 0) = t323;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r201, 0x18) = r183;
At<u64>((void*)r201, 0x20) = r184;
At<u64>((void*)r201, 0x28) = r188;
m716 = r201;
m717 = G_71017A9DE8;
} else {
u64 r202 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r202, 0x10) = 0x0;
At<void*>((void*)r202, 0x0) = G_7101788160;
At<u32>((void*)r202, 0x8) = 0xD10003;
u32 v243 = At<u32>(G_7101851B4C, 0);
u32 t328 = (u32)(v243 + 0x1u);
At<u32>(G_7101851B4C, 0) = t328;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r202, 0x18) = r183;
At<u64>((void*)r202, 0x20) = r184;
At<u64>((void*)r202, 0x38) = r188;
At<u64>((void*)r202, 0x28) = r186;
At<u64>((void*)r202, 0x30) = r187;
m716 = r202;
m717 = G_71017A9F70;
}
At<void*>((void*)m716, 0x0) = m717;
m721 = m716;
}
m724 = m721;
}
m737 = m724;
} else {
u64 m732;
void* m733;
if (r186 == 0) {
u64 r203 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r203, 0x10) = 0x0;
At<void*>((void*)r203, 0x0) = G_7101788160;
At<u32>((void*)r203, 0x8) = 0xCE0003;
u32 v244 = At<u32>(G_7101851B34, 0);
u32 t333 = (u32)(v244 + 0x1u);
At<u32>(G_7101851B34, 0) = t333;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r203, 0x18) = r183;
At<u64>((void*)r203, 0x20) = r184;
At<u64>((void*)r203, 0x28) = r188;
m732 = r203;
m733 = G_71017A9AD8;
} else {
u64 r204 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r204, 0x10) = 0x0;
At<void*>((void*)r204, 0x0) = G_7101788160;
At<u32>((void*)r204, 0x8) = 0xCF0003;
u32 v245 = At<u32>(G_7101851B3C, 0);
u32 t338 = (u32)(v245 + 0x1u);
At<u32>(G_7101851B3C, 0) = t338;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r204, 0x18) = r183;
At<u64>((void*)r204, 0x20) = r184;
At<u64>((void*)r204, 0x38) = r188;
At<u64>((void*)r204, 0x28) = r186;
At<u64>((void*)r204, 0x30) = r187;
m732 = r204;
m733 = G_71017A9C60;
}
At<void*>((void*)m732, 0x0) = m733;
m737 = m732;
}
m751 = m737;
} else {
u64 m745;
void* m747;
if (r186 == 0) {
u64 r205 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r205, 0x10) = 0x0;
At<void*>((void*)r205, 0x0) = G_7101788160;
At<u32>((void*)r205, 0x8) = 0xCA0003;
u32 v246 = At<u32>(G_7101851B14, 0);
u32 t343 = (u32)(v246 + 0x1u);
At<u32>(G_7101851B14, 0) = t343;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r205, 0x18) = r183;
At<u64>((void*)r205, 0x20) = r184;
At<u64>((void*)r205, 0x28) = r188;
At<u64>((void*)r205, 0x30) = 0x0;
m745 = r205;
m747 = G_71017A94B8;
} else {
u64 r206 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r206, 0x10) = 0x0;
At<void*>((void*)r206, 0x0) = G_7101788160;
At<u32>((void*)r206, 0x8) = 0xCB0003;
u32 v247 = At<u32>(G_7101851B1C, 0);
u32 t348 = (u32)(v247 + 0x1u);
At<u32>(G_7101851B1C, 0) = t348;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r206, 0x18) = r183;
At<u64>((void*)r206, 0x20) = r184;
At<u64>((void*)r206, 0x38) = r188;
At<u64>((void*)r206, 0x28) = r186;
At<u64>((void*)r206, 0x30) = r187;
m745 = r206;
m747 = G_71017A9640;
}
At<void*>((void*)m745, 0x0) = m747;
m751 = m745;
}
m757 = m751;
} else {
u64 r207 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r207, 0x10) = 0x0;
At<void*>((void*)r207, 0x0) = G_7101788160;
At<u32>((void*)r207, 0x8) = 0xCA0003;
u32 v248 = At<u32>(G_7101851B14, 0);
u32 t353 = (u32)(v248 + 0x1u);
At<u32>(G_7101851B14, 0) = t353;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r207, 0x18) = r183;
At<u64>((void*)r207, 0x20) = r184;
At<u64>((void*)r207, 0x28) = r188;
At<u64>((void*)r207, 0x30) = m636;
At<void*>((void*)r207, 0x0) = G_71017A94B8;
m757 = r207;
}
m761 = m757;
}
m766 = m761;
}
m773 = m766;
} else {
u64 r208 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
u64 r209 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r209, 0x10) = 0x0;
At<void*>((void*)r209, 0x0) = G_7101788160;
At<u32>((void*)r209, 0x8) = 0xA40003;
u32 v249 = At<u32>(G_71018519E4, 0);
u32 t358 = (u32)(v249 + 0x1u);
At<u32>(G_71018519E4, 0) = t358;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r209, 0x18) = r208;
At<void*>((void*)r209, 0x0) = G_71017A4390;
m773 = r209;
}
m776 = m773;
}
m780 = m776;
}
m905 = m780;
} else {
u64 m901;
if ((s32)t2 > (s32)0x494E5452u) {
u64 m872;
if ((s32)t2 > (s32)0x49535753u) {
u64 m845;
if ((s32)t2 <= (s32)0x4B50494Du) {
u64 m830;
if ((s32)t2 <= (s32)0x4B455945u) {
u64 m812;
if ((s32)t2 <= (s32)0x4B455752u) {
u64 m794;
if (t2 == 0x49535754u) {
u64 r210 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r211 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r212 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r212, 0x10) = 0x0;
At<void*>((void*)r212, 0x0) = G_7101788160;
At<u32>((void*)r212, 0x8) = 0x17E0003;
u32 v250 = At<u32>(G_71018520B4, 0);
u32 t363 = (u32)(v250 + 0x1u);
At<u32>(G_71018520B4, 0) = t363;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r212, 0x0) = G_710178BA90;
At<u64>((void*)r212, 0x18) = r210;
At<u64>((void*)r212, 0x20) = r211;
u32 v251 = self->mUnk110;
u32 t368 = (u32)(((u32)(v251 + 0x1u) == 0) ? 0x0u : v251);
u64 r213 = Fn_7100365AC4(r212, self, (u64)t368, 0xFFFF);
m794 = r213;
} else {
u64 m790;
if (t2 == 0x4B45454Eu) {
u64 r214 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
Fn_71003A1C1C(r214, 0xB1, a1);
At<void*>((void*)r214, 0x0) = G_710178B900;
m790 = r214;
} else {
u64 m787;
if (t2 != 0x4B455350u) {
m787 = 0x0;
} else {
u64 r216 = Fn_71003A1BA8(a1);
m787 = r216;
}
m790 = m787;
}
m794 = m790;
}
m812 = m794;
} else {
u64 m808;
if (t2 == 0x4B455945u) {
u64 r217 = Fn_71003A2278(self, a1);
m808 = r217;
} else {
u64 m803;
if (t2 != 0x4B455753u) {
m803 = 0x0;
} else {
u64 r218 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
Fn_71003A2BD4(r218, a1);
self->mUnk57 = 0x1;
m803 = r218;
}
m808 = m803;
}
m812 = m808;
}
m830 = m812;
} else {
u64 m825;
if (t2 == 0x4B455950u) {
u64 r220 = Fn_71003A1BA8(a1);
m825 = r220;
} else {
u64 m821;
if (t2 != 0x4B455946u) {
m821 = 0x0;
} else {
u64 r221 = Fn_71005523C4(a1);
Fn_71005523C4(a1);
u64 r223 = Fn_CInputStream_ReadBool(a1);
Fn_CInputStream_ReadBool(a1);
u64 r225 = Fn_71005523C4(a1);
Floats4f r226 = Fn_7100595648(a1);
Floats4f r227 = Fn_7100595648(a1);
Floats4f r228 = Fn_7100595648(a1);
u32 t369 = (u32)((u32)r221 & 0xFFu);
u64 m818;
if (t369 != 0x2u) {
u64 r229 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r229, 0x10) = 0x0;
At<void*>((void*)r229, 0x0) = G_7101788160;
At<u32>((void*)r229, 0x8) = 0x3;
u32 v252 = At<u32>(G_71018514C4, 0);
u32 t370 = (u32)(v252 + 0x1u);
At<u32>(G_71018514C4, 0) = t370;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r229, 0x0) = G_710178E5A8;
m818 = r229;
} else {
u64 r230 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
u32 t375 = (u32)((u32)r223 & 0x1u);
Fn_7100E1586C(r230, self, a1, (u64)t375, (u64)(u32)r225, r226.f0, r227.f0, r228.f0);
m818 = r230;
}
m821 = m818;
}
m825 = m821;
}
m830 = m825;
}
m845 = m830;
} else {
u64 m839;
if (t2 != 0x4B50494Eu) {
m839 = 0x0;
} else {
u64 r232 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r233 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r233, 0x10) = 0x0;
At<void*>((void*)r233, 0x0) = G_7101788160;
At<u32>((void*)r233, 0x8) = 0xAD0003;
u32 v253 = At<u32>(G_7101851A2C, 0);
u32 t376 = (u32)(v253 + 0x1u);
At<u32>(G_7101851A2C, 0) = t376;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r233, 0x18) = r232;
At<void*>((void*)r233, 0x0) = G_71017A8D10;
m839 = r233;
}
m845 = m839;
}
m872 = m845;
} else {
u64 m867;
if (t2 == 0x49525456u) {
u64 r234 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r235 = Fn_710039EA5C(self, a1);
u64 r236 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r236, 0x10) = 0x0;
At<void*>((void*)r236, 0x0) = G_7101788160;
At<u32>((void*)r236, 0x8) = 0xB70003;
u32 v254 = At<u32>(G_7101851A7C, 0);
u32 t381 = (u32)(v254 + 0x1u);
At<u32>(G_7101851A7C, 0) = t381;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r236, 0x18) = r235;
At<u64>((void*)r236, 0x20) = r234;
At<void*>((void*)r236, 0x0) = G_71017A5C10;
m867 = r236;
} else {
u64 m863;
if (t2 == 0x494E5454u) {
u64 r237 = Fn_LazyObjectOwner_Get(self, 0x0, 0xFFFF);
At<u32>(loc20, 0x20) = 0x40606800;
u64 v255 = At<u64>((void*)r237, 0x0);
u64 v256 = At<u64>((void*)v255, 0x30);
u64 r238 = ((u64 (*)(u64, void*))v256)(r237, (loc20 + 0x20));
Fn_Init3A0170(self, r238);
m863 = r238;
} else {
u64 m856;
if (t2 != 0x494E5453u) {
m856 = 0x0;
} else {
u64 r240 = Fn_LazyObjectOwner_Get(self, 0x0, 0xFFFF);
At<u32>(loc20, 0x20) = 0x40606000;
u64 v257 = At<u64>((void*)r240, 0x0);
u64 v258 = At<u64>((void*)v257, 0x30);
u64 r241 = ((u64 (*)(u64, void*))v258)(r240, (loc20 + 0x20));
Fn_Init3A0170(self, r241);
m856 = r241;
}
m863 = m856;
}
m867 = m863;
}
m872 = m867;
}
m901 = m872;
} else {
u64 m897;
if (t2 != 0x45585454u) {
u64 m886;
if (t2 == 0x46563346u) {
Floats4f r243 = Fn_7100595648(a1);
Floats4f r244 = Fn_7100595648(a1);
Floats4f r245 = Fn_7100595648(a1);
u64 r246 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r246, 0x10) = 0x0;
At<void*>((void*)r246, 0x0) = G_7101788160;
At<u32>((void*)r246, 0x8) = 0x9F0003;
u32 v259 = At<u32>(G_71018519BC, 0);
u32 t386 = (u32)(v259 + 0x1u);
At<u32>(G_71018519BC, 0) = t386;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r246, 0x18) = r243.f0;
At<f32>((void*)r246, 0x1C) = r244.f0;
At<void*>((void*)r246, 0x0) = G_71017A52E0;
At<f32>((void*)r246, 0x20) = r245.f0;
m886 = r246;
} else {
u64 m883;
if (t2 != 0x494E4352u) {
m883 = 0x0;
} else {
u64 r247 = Fn_71003A31E0(self, a1);
m883 = r247;
}
m886 = m883;
}
m897 = m886;
} else {
u64 v260 = self->mUnk70;
u64 m891;
if (v260 == 0) {
u64 r248 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r248, 0x8) = 0x0;
At<u32>((void*)r248, 0x40) = 0x0;
At<u16>((void*)r248, 0xC) = 0xFFFF;
At<u8>((void*)r248, 0x70) = 0x1;
At<u64>((void*)r248, 0x44) = 0x110000003D;
At<u64>((void*)r248, 0x4C) = 0x1C0000001E;
At<u64>((void*)r248, 0x54) = 0xD;
At<u64>((void*)r248, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r248, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r248, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r248, 0x0) = G_710178EC98;
At<u64>((void*)r248, 0x10) = 0x0;
At<u64>((void*)r248, 0x18) = 0x0;
At<u64>((void*)r248, 0x20) = 0x0;
At<u64>((void*)r248, 0x28) = 0x0;
At<u64>((void*)r248, 0x30) = 0x0;
At<u64>((void*)r248, 0x38) = 0x0;
u64 v261 = self->mUnk70;
u64 m889;
if (v261 == r248) {
m889 = r248;
} else {
self->mUnk70 = r248;
u64 m887;
if (v261 == 0) {
m887 = r248;
} else {
u64 v262 = At<u64>((void*)v261, 0x0);
u64 v263 = At<u64>((void*)v262, 0x8);
((void (*)(u64))v263)(v261);
u64 v264 = self->mUnk70;
m887 = v264;
}
m889 = m887;
}
m891 = m889;
} else {
m891 = v260;
}
u32 t391 = (u32)(0x40605000u | 0x800u);
At<u32>(loc20, 0x20) = t391;
u64 v265 = At<u64>((void*)m891, 0x0);
u64 v266 = At<u64>((void*)v265, 0x30);
u64 r250 = ((u64 (*)(u64, void*))v266)(m891, (loc20 + 0x20));
m897 = r250;
}
m901 = m897;
}
m905 = m901;
}
m909 = m905;
}
m1221 = m909;
} else {
u64 m1217;
if ((s32)t2 <= (s32)0x43495242u) {
u64 m1088;
if ((s32)t2 > (s32)0x414E434Cu) {
u64 m1054;
if ((s32)t2 <= (s32)0x424E5052u) {
u64 m981;
if ((s32)t2 > (s32)0x414E4355u) {
u64 m955;
if (t2 == 0x424C4E44u) {
u32 v267 = (u32)At<u8>(a1, 0x29);
At<u8>(loc20, 0x20) = 0x0;
f32 m912;
f32 m913;
f32 m914;
f32 m915;
u32 m918;
if (v267 == 0) {
Floats4f r251 = Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x1, 0x0);
u32 v268 = (u32)At<u8>(loc20, 0x20);
m912 = r251.f0;
m913 = r251.f1;
m914 = r251.f2;
m915 = r251.f3;
m918 = v268;
} else {
u64 v269 = At<u64>(a1, 0x20);
u64 v270 = At<u64>(a1, 0x8);
u64 t392 = (u64)((u8*)v269) + v270;
u32 v271 = (u32)At<u8>((void*)t392, 0x0);
At<void*>(a1, 0x8) = (u8*)v270 + 0x1;
u64 v272 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v272 + 0x1;
m912 = m0;
m913 = m1;
m914 = m2;
m915 = m3;
m918 = v271;
}
u64 r252 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r253 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r254 = Fn_71003986D8(self, a1);
At<u64>(loc20, 0x20) = r254;
u64 m933;
if (m918 != 0) {
u32 t393 = (u32)(s8)m918;
u64 m927;
if (t393 == 0x1u) {
u64 r255 = Fn_71003A2C50(r252, r253, (loc20 + 0x20));
m927 = r255;
} else {
u64 m924;
if (t393 == 0x2u) {
u64 r256 = Fn_71003A2CB0(r252, r253, (loc20 + 0x20));
m924 = r256;
} else {
u64 m921;
if (t393 != 0x3u) {
m921 = 0x0;
} else {
u64 r257 = Fn_71003A2D10(r252, r253, (loc20 + 0x20));
m921 = r257;
}
m924 = m921;
}
m927 = m924;
}
m933 = m927;
} else {
u64 r258 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r258, 0x10) = 0x0;
At<void*>((void*)r258, 0x0) = G_7101788160;
At<u32>((void*)r258, 0x8) = 0xD40003;
u32 v273 = At<u32>(G_7101851B64, 0);
u32 t394 = (u32)(v273 + 0x1u);
At<u32>(G_7101851B64, 0) = t394;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r258, 0x18) = r252;
At<u64>((void*)r258, 0x20) = r253;
At<u64>((void*)r258, 0x28) = r254;
At<void*>((void*)r258, 0x0) = G_71017A4828;
m933 = r258;
}
m955 = m933;
} else {
u64 m949;
if (t2 == 0x414E4356u) {
u64 r259 = Fn_710039EA5C(self, a1);
At<u64>(loc8, 0x0) = r259;
u64 r260 = Fn_71003986D8(self, a1);
u64 r261 = Fn_71003986D8(self, a1);
u64 r262 = Fn_71003986D8(self, a1);
u64 r263 = Fn_710042C1F4(self, a1);
u64 r264 = Fn_71003986D8(self, a1);
u64 r265 = Fn_710042C1F4(self, a1);
u64 r266 = Fn_71003986D8(self, a1);
u64 r267 = Fn_CInputStream_ReadBool(a1);
u64 r268 = Fn__ZnwmPKcPv(0x68, G_71013B3A56, 0x0);
At<u64>((void*)r268, 0x10) = 0x0;
At<void*>((void*)r268, 0x0) = G_7101788160;
At<u32>((void*)r268, 0x8) = 0xC10003;
u32 v274 = At<u32>(G_7101851ACC, 0);
u32 t399 = (u32)(v274 + 0x1u);
At<u32>(G_7101851ACC, 0) = t399;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
u64 v275 = At<u64>(loc8, 0x0);
u32 t404 = (u32)((u32)r267 & 0x1u);
At<u8>((void*)r268, 0x58) = 0x0;
At<u64>((void*)r268, 0x5C) = 0x0;
At<u64>((void*)r268, 0x28) = r261;
At<u64>((void*)r268, 0x30) = r262;
At<u64>((void*)r268, 0x18) = v275;
At<u64>((void*)r268, 0x20) = r260;
At<void*>((void*)r268, 0x0) = G_71017A5900;
At<u16>((void*)r268, 0x64) = 0x0;
At<u64>((void*)r268, 0x38) = r263;
At<u64>((void*)r268, 0x40) = r264;
At<u64>((void*)r268, 0x48) = r265;
At<u64>((void*)r268, 0x50) = r266;
At<u64>(loc20, 0x20) = r263;
At<u64>(loc20, 0x28) = r265;
Fn_71007FDDC0((u8*)r268 + 0x58, self, (loc20 + 0x20), 0x2, (u64)t404);
m949 = r268;
} else {
u64 m942;
if (t2 != 0x424D5053u) {
m942 = 0x0;
} else {
u64 r270 = Fn_71003986D8(self, a1);
u64 r271 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r272 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r272, 0x10) = 0x0;
At<void*>((void*)r272, 0x0) = G_7101788160;
At<u32>((void*)r272, 0x8) = 0xD30003;
u32 v276 = At<u32>(G_7101851B5C, 0);
u32 t405 = (u32)(v276 + 0x1u);
At<u32>(G_7101851B5C, 0) = t405;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r272, 0x18) = r270;
At<u64>((void*)r272, 0x20) = r271;
At<void*>((void*)r272, 0x0) = G_71017A91A8;
m942 = r272;
}
m949 = m942;
}
m955 = m949;
}
m981 = m955;
} else {
u64 m974;
if (t2 != 0x414E4352u) {
u64 m964;
if (t2 != 0x414E434Du) {
m964 = 0x0;
} else {
u64 r273 = Fn_710039EA5C(self, a1);
u64 r274 = Fn_71003986D8(self, a1);
u64 r275 = Fn_71003986D8(self, a1);
u64 r276 = Fn_71003986D8(self, a1);
u64 r277 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r277, 0x10) = 0x0;
At<void*>((void*)r277, 0x0) = G_7101788160;
At<u32>((void*)r277, 0x8) = 0xC00003;
u32 v277 = At<u32>(G_7101851AC4, 0);
u32 t410 = (u32)(v277 + 0x1u);
At<u32>(G_7101851AC4, 0) = t410;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r277, 0x18) = r273;
At<u64>((void*)r277, 0x20) = r274;
At<u64>((void*)r277, 0x28) = r275;
At<u64>((void*)r277, 0x30) = r276;
At<void*>((void*)r277, 0x0) = G_71017A5778;
m964 = r277;
}
m974 = m964;
} else {
u64 r278 = Fn_710039EA5C(self, a1);
u64 r279 = Fn_71003986D8(self, a1);
u64 r280 = Fn_71003986D8(self, a1);
u64 r281 = Fn_71003986D8(self, a1);
u64 r282 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r282, 0x10) = 0x0;
At<void*>((void*)r282, 0x0) = G_7101788160;
At<u32>((void*)r282, 0x8) = 0xBF0003;
u32 v278 = At<u32>(G_7101851ABC, 0);
u32 t415 = (u32)(v278 + 0x1u);
At<u32>(G_7101851ABC, 0) = t415;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r282, 0x18) = r278;
At<u64>((void*)r282, 0x20) = r279;
At<u64>((void*)r282, 0x28) = r280;
At<u64>((void*)r282, 0x30) = r281;
At<void*>((void*)r282, 0x0) = G_71017A55F0;
m974 = r282;
}
m981 = m974;
}
m1054 = m981;
} else {
u64 m1049;
if ((s32)t2 > (s32)0x43434C54u) {
u64 m1017;
if (t2 == 0x43444952u) {
u32 v279 = (u32)At<u8>(a1, 0x29);
At<u8>(loc20, 0x20) = 0x0;
u32 m995;
f32 m990;
f32 m991;
f32 m992;
f32 m993;
u32 m996;
if (v279 == 0) {
Floats4f r283 = Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x1, 0x0);
u32 v280 = (u32)At<u8>(loc20, 0x20);
At<u8>(loc20, 0x20) = 0x0;
u32 v281 = (u32)At<u8>(a1, 0x29);
u32 m989;
f32 m984;
f32 m985;
f32 m986;
f32 m987;
if (v281 != 0) {
u64 v282 = At<u64>(a1, 0x20);
u64 v283 = At<u64>(a1, 0x8);
u64 v284 = At<u64>(a1, 0x30);
u64 t420 = (u64)((u8*)v282) + v283;
u32 v285 = (u32)At<u8>((void*)t420, 0x0);
At<void*>(a1, 0x8) = (u8*)v283 + 0x1;
At<void*>(a1, 0x30) = (u8*)v284 + 0x1;
m989 = v285;
m984 = r283.f0;
m985 = r283.f1;
m986 = r283.f2;
m987 = r283.f3;
} else {
Floats4f r284 = Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x1, 0x0);
u32 v286 = (u32)At<u8>(loc20, 0x20);
m989 = v286;
m984 = r284.f0;
m985 = r284.f1;
m986 = r284.f2;
m987 = r284.f3;
}
m995 = m989;
m990 = m984;
m991 = m985;
m992 = m986;
m993 = m987;
m996 = v280;
} else {
u64 v287 = At<u64>(a1, 0x20);
u64 v288 = At<u64>(a1, 0x8);
u64 v289 = At<u64>(a1, 0x30);
u64 t421 = (u64)((u8*)v287) + v288;
u32 v290 = (u32)At<u8>((void*)t421, 0x0);
At<void*>(a1, 0x8) = (u8*)v288 + 0x1;
At<void*>(a1, 0x30) = (u8*)v289 + 0x1;
u64 t422 = (u64)((u8*)v287) + (u64)((u64)v288 + 0x1);
u32 v291 = (u32)At<u8>((void*)t422, 0x0);
At<void*>(a1, 0x8) = (u8*)v288 + 0x2;
At<void*>(a1, 0x30) = (u8*)v289 + 0x2;
m995 = v291;
m990 = m0;
m991 = m1;
m992 = m2;
m993 = m3;
m996 = v290;
}
u64 r285 = Fn_710039E8A0(self, (u64)m995);
u64 r286 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r286, 0x10) = 0x0;
At<void*>((void*)r286, 0x0) = G_7101788160;
At<u32>((void*)r286, 0x8) = 0xC40003;
u32 v292 = At<u32>(G_7101851AE4, 0);
u32 t423 = (u32)(v292 + 0x1u);
At<u32>(G_7101851AE4, 0) = t423;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r286, 0x18) = r285;
At<void*>((void*)r286, 0x0) = G_71017A46A0;
At<u8>((void*)r286, 0x20) = (u8)m996;
m1017 = r286;
} else {
u64 m1012;
if (t2 == 0x43434C55u) {
u64 r287 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
At<u64>(loc20, 0x8) = r287;
Floats3f r288 = Fn_Init3A0854(self, a1, G_71013BFAC4);
u64 xj288_0 = JUNK_X(0);
At<f32>(loc20, 0x20) = r288.f0;
At<f32>(loc20, 0x24) = r288.f1;
At<f32>(loc20, 0x28) = r288.f2;
u64 r289 = Fn_Init3A1C88(xj288_0, self, a1, 0x1);
u64 r290 = Fn_71003986D8(self, a1);
At<u64>(loc20, 0x50) = r290;
u64 r291 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
Fn_Init3A3884(r291, (loc20 + 0x8), (loc20 + 0x20), (u64)(u32)r289, (loc20 + 0x50));
m1012 = r291;
} else {
u64 m1005;
if (t2 != 0x4348414Eu) {
m1005 = 0x0;
} else {
u64 r293 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r294 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r295 = Fn_710042C1F4(self, a1);
u64 r296 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r296, 0x10) = 0x0;
At<void*>((void*)r296, 0x0) = G_7101788160;
At<u32>((void*)r296, 0x8) = 0xAE0003;
u32 v293 = At<u32>(G_7101851A34, 0);
u32 t428 = (u32)(v293 + 0x1u);
At<u32>(G_7101851A34, 0) = t428;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r296, 0x18) = r293;
At<u64>((void*)r296, 0x20) = r294;
At<u64>((void*)r296, 0x28) = r295;
At<void*>((void*)r296, 0x0) = G_71017A6CE8;
m1005 = r296;
}
m1012 = m1005;
}
m1017 = m1012;
}
m1049 = m1017;
} else {
u64 m1043;
if (t2 != 0x424E5053u) {
u64 m1025;
if (t2 != 0x424E5343u) {
m1025 = 0x0;
} else {
u64 r297 = Fn_710042C1F4(self, a1);
u64 r298 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r298, 0x10) = 0x0;
At<void*>((void*)r298, 0x0) = G_7101788160;
At<u32>((void*)r298, 0x8) = 0x830003;
u32 v294 = At<u32>(G_71018518DC, 0);
u32 t433 = (u32)(v294 + 0x1u);
At<u32>(G_71018518DC, 0) = t433;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r298, 0x18) = r297;
At<void*>((void*)r298, 0x0) = G_71017A6230;
m1025 = r298;
}
m1043 = m1025;
} else {
u32 v295 = (u32)At<u8>(a1, 0x29);
At<u32>(loc20, 0x20) = 0x0;
u32 m1034;
u32 m1035;
f32 m1028;
f32 m1029;
f32 m1030;
f32 m1031;
if (v295 == 0) {
Floats4f r299 = Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
u32 v296 = At<u32>(loc20, 0x20);
u32 v297 = At<u32>(a1, 0x38);
m1034 = v297;
m1035 = v296;
m1028 = r299.f0;
m1029 = r299.f1;
m1030 = r299.f2;
m1031 = r299.f3;
} else {
u64 v298 = At<u64>(a1, 0x20);
u64 v299 = At<u64>(a1, 0x8);
u64 t438 = (u64)((u8*)v298) + v299;
u32 v300 = At<u32>((void*)t438, 0x0);
At<void*>(a1, 0x8) = (u8*)v299 + 0x4;
u64 v301 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v301 + 0x4;
m1034 = v6;
m1035 = v300;
m1028 = m0;
m1029 = m1;
m1030 = m2;
m1031 = m3;
}
u32 m1036;
if (m1034 == 0) {
u32 t439 = (u32)__builtin_bswap32(m1035);
m1036 = t439;
} else {
m1036 = m1035;
}
At<u32>(loc20, 0x20) = m1036;
u64 r300 = Fn_710042C27C(self, (loc20 + 0x20), a1);
u64 r301 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r301, 0x10) = 0x0;
At<void*>((void*)r301, 0x0) = G_7101788160;
At<u32>((void*)r301, 0x8) = 0x830003;
u32 v302 = At<u32>(G_71018518DC, 0);
u32 t440 = (u32)(v302 + 0x1u);
At<u32>(G_71018518DC, 0) = t440;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r301, 0x18) = r300;
At<void*>((void*)r301, 0x0) = G_71017A60A8;
m1043 = r301;
}
m1049 = m1043;
}
m1054 = m1049;
}
m1088 = m1054;
} else {
u64 m1083;
if (t2 != 0x4144445Fu) {
u64 m1077;
if (t2 == 0x4142535Fu) {
u64 r302 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r303 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r303, 0x10) = 0x0;
At<void*>((void*)r303, 0x0) = G_7101788160;
At<u32>((void*)r303, 0x8) = 0xA80003;
u32 v303 = At<u32>(G_7101851A04, 0);
u32 t445 = (u32)(v303 + 0x1u);
At<u32>(G_7101851A04, 0) = t445;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r303, 0x18) = r302;
At<void*>((void*)r303, 0x0) = G_71017A69D8;
m1077 = r303;
} else {
u64 m1073;
if (t2 != 0x41455854u) {
m1073 = 0x0;
} else {
new ((loc20 + 0x20)) Result(Fn_Init42F048(a1));
u64 r305 = Fn_71003A32E0(self, (loc20 + 0x20));
At<u32>(loc20, 0x8) = (u32)r305;
u64 m1063;
if ((((u32)r305 >> 30) & 1) != 0) {
u64 r306 = Fn_71007D0964(self, (loc20 + 0x8));
m1063 = r306;
} else {
u64 r307 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r307, 0x10) = 0x0;
At<void*>((void*)r307, 0x0) = G_7101788160;
At<u32>((void*)r307, 0x8) = 0x9F0003;
u32 v304 = At<u32>(G_71018519BC, 0);
u32 t450 = (u32)(v304 + 0x1u);
At<u32>(G_71018519BC, 0) = t450;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r307, 0x0) = G_71017A52E0;
u64 v305 = At<u64>(G_71013BFAC4, 0);
u32 v306 = At<u32>(G_71013BFAC4, 0x8);
At<u64>((void*)r307, 0x18) = v305;
At<u32>((void*)r307, 0x20) = v306;
m1063 = r307;
}
u64 v307 = At<u64>(loc20, 0x28);
if (!(v307 == 0)) {
u32 m1066;
u32 t455 = __atomic_fetch_sub((u32*)((u8*)v307 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1066 = (u32)(t455 != 0x1u);
if (!(m1066 != 0)) {
u64 v308 = At<u64>(loc20, 0x28);
Fn_Free(v308);
}
}
m1073 = m1063;
}
m1077 = m1073;
}
m1083 = m1077;
} else {
u64 r309 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r310 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r311 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r311, 0x10) = 0x0;
At<void*>((void*)r311, 0x0) = G_7101788160;
At<u32>((void*)r311, 0x8) = 0xA50003;
u32 v309 = At<u32>(G_71018519EC, 0);
u32 t459 = (u32)(v309 + 0x1u);
At<u32>(G_71018519EC, 0) = t459;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r311, 0x18) = r309;
At<u64>((void*)r311, 0x20) = r310;
At<void*>((void*)r311, 0x0) = G_71017A66C8;
m1083 = r311;
}
m1088 = m1083;
}
m1217 = m1088;
} else {
u64 m1210;
if (t2 != 0x434E5354u) {
u64 m1107;
if (t2 == 0x434D5053u) {
u64 r312 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r312, 0x10) = 0x0;
At<void*>((void*)r312, 0x0) = G_7101788160;
At<u32>((void*)r312, 0x8) = 0xC20003;
u32 v310 = At<u32>(G_7101851AD4, 0);
u32 t464 = (u32)(v310 + 0x1u);
At<u32>(G_7101851AD4, 0) = t464;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r312, 0x0) = G_71017A5F20;
m1107 = r312;
} else {
u64 m1099;
if (t2 != 0x43495243u) {
m1099 = 0x0;
} else {
u64 r313 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r314 = ((u64 (*)(void*, void*))Fn_7100394954)(self, a1);
u64 r315 = Fn_71003986D8(self, a1);
u64 r316 = Fn_71003986D8(self, a1);
u64 r317 = Fn_71003986D8(self, a1);
u64 r318 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r318, 0x10) = 0x0;
At<void*>((void*)r318, 0x0) = G_7101788160;
At<u32>((void*)r318, 0x8) = 0xB80003;
u32 v311 = At<u32>(G_7101851A84, 0);
u32 t469 = (u32)(v311 + 0x1u);
At<u32>(G_7101851A84, 0) = t469;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r318, 0x18) = r313;
At<u64>((void*)r318, 0x20) = r314;
At<u64>((void*)r318, 0x38) = r317;
At<u64>((void*)r318, 0x28) = r315;
At<u64>((void*)r318, 0x30) = r316;
At<void*>((void*)r318, 0x0) = G_71017A38C8;
m1099 = r318;
}
m1107 = m1099;
}
m1210 = m1107;
} else {
u64 r319 = Fn_71003986D8(self, a1);
u64 r320 = Fn_71003986D8(self, a1);
u64 r321 = Fn_71003986D8(self, a1);
u64 m1203;
if (r319 == 0) {
u64 r322 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r322, 0x10) = 0x0;
At<void*>((void*)r322, 0x0) = G_7101788160;
At<u32>((void*)r322, 0x8) = 0xA00003;
u32 v312 = At<u32>(G_71018519C4, 0);
u32 t474 = (u32)(v312 + 0x1u);
At<u32>(G_71018519C4, 0) = t474;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r322, 0x18) = r319;
At<u64>((void*)r322, 0x20) = r320;
At<u64>((void*)r322, 0x28) = r321;
At<void*>((void*)r322, 0x0) = G_71017A5468;
m1203 = r322;
} else {
u64 m1197;
if (r320 == 0) {
u64 r323 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r323, 0x10) = 0x0;
At<void*>((void*)r323, 0x0) = G_7101788160;
At<u32>((void*)r323, 0x8) = 0xA00003;
u32 v313 = At<u32>(G_71018519C4, 0);
u32 t479 = (u32)(v313 + 0x1u);
At<u32>(G_71018519C4, 0) = t479;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r323, 0x18) = r319;
At<u64>((void*)r323, 0x20) = r320;
At<u64>((void*)r323, 0x28) = r321;
At<void*>((void*)r323, 0x0) = G_71017A5468;
m1197 = r323;
} else {
u64 m1191;
if (r321 == 0) {
u64 r324 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r324, 0x10) = 0x0;
At<void*>((void*)r324, 0x0) = G_7101788160;
At<u32>((void*)r324, 0x8) = 0xA00003;
u32 v314 = At<u32>(G_71018519C4, 0);
u32 t484 = (u32)(v314 + 0x1u);
At<u32>(G_71018519C4, 0) = t484;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r324, 0x18) = r319;
At<u64>((void*)r324, 0x20) = r320;
At<u64>((void*)r324, 0x28) = r321;
At<void*>((void*)r324, 0x0) = G_71017A5468;
m1191 = r324;
} else {
u64 v315 = At<u64>((void*)r319, 0x10);
u64 m1123;
if (v315 == 0) {
u64 r325 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1118;
u32 t490 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1118 = t490;
At<u32>((void*)r325, 0x0) = m1118;
At<u32>((void*)r325, 0x2C) = 0x0;
At<u8>((void*)r325, 0x28) = 0x18;
At<u64>((void*)r325, 0x8) = r319;
At<u64>((void*)r325, 0x10) = 0x0;
At<u64>((void*)r325, 0x18) = 0x0;
At<u64>((void*)r325, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v316 = At<u64>((void*)r319, 0x0);
At<u64>((void*)r319, 0x10) = r325;
u64 v317 = At<u64>((void*)v316, 0x118);
((void (*)(u64))v317)(r319);
u64 v318 = At<u64>((void*)r319, 0x10);
Fn_71000A6308(v318);
u64 v319 = At<u64>((void*)r319, 0x10);
m1123 = v319;
} else {
m1123 = v315;
}
u32 v320 = (u32)At<u8>((void*)m1123, 0x28);
u64 m1185;
if (((v320 >> 0) & 1) == 0) {
u64 r328 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r328, 0x10) = 0x0;
At<void*>((void*)r328, 0x0) = G_7101788160;
At<u32>((void*)r328, 0x8) = 0xA00003;
u32 v321 = At<u32>(G_71018519C4, 0);
u32 t497 = (u32)(v321 + 0x1u);
At<u32>(G_71018519C4, 0) = t497;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r328, 0x18) = r319;
At<u64>((void*)r328, 0x20) = r320;
At<u64>((void*)r328, 0x28) = r321;
At<void*>((void*)r328, 0x0) = G_71017A5468;
m1185 = r328;
} else {
u64 v322 = At<u64>((void*)r320, 0x10);
u64 m1132;
if (v322 == 0) {
u64 r329 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1127;
u32 t503 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1127 = t503;
At<u32>((void*)r329, 0x0) = m1127;
At<u32>((void*)r329, 0x2C) = 0x0;
At<u8>((void*)r329, 0x28) = 0x18;
At<u64>((void*)r329, 0x8) = r320;
At<u64>((void*)r329, 0x10) = 0x0;
At<u64>((void*)r329, 0x18) = 0x0;
At<u64>((void*)r329, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v323 = At<u64>((void*)r320, 0x0);
At<u64>((void*)r320, 0x10) = r329;
u64 v324 = At<u64>((void*)v323, 0x118);
((void (*)(u64))v324)(r320);
u64 v325 = At<u64>((void*)r320, 0x10);
Fn_71000A6308(v325);
u64 v326 = At<u64>((void*)r320, 0x10);
m1132 = v326;
} else {
m1132 = v322;
}
u32 v327 = (u32)At<u8>((void*)m1132, 0x28);
u64 m1179;
if (((v327 >> 0) & 1) == 0) {
u64 r332 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r332, 0x10) = 0x0;
At<void*>((void*)r332, 0x0) = G_7101788160;
At<u32>((void*)r332, 0x8) = 0xA00003;
u32 v328 = At<u32>(G_71018519C4, 0);
u32 t510 = (u32)(v328 + 0x1u);
At<u32>(G_71018519C4, 0) = t510;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r332, 0x18) = r319;
At<u64>((void*)r332, 0x20) = r320;
At<u64>((void*)r332, 0x28) = r321;
At<void*>((void*)r332, 0x0) = G_71017A5468;
m1179 = r332;
} else {
u64 v329 = At<u64>((void*)r321, 0x10);
u64 m1141;
if (v329 == 0) {
u64 r333 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1136;
u32 t516 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1136 = t516;
At<u32>((void*)r333, 0x0) = m1136;
At<u32>((void*)r333, 0x2C) = 0x0;
At<u8>((void*)r333, 0x28) = 0x18;
At<u64>((void*)r333, 0x8) = r321;
At<u64>((void*)r333, 0x10) = 0x0;
At<u64>((void*)r333, 0x18) = 0x0;
At<u64>((void*)r333, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v330 = At<u64>((void*)r321, 0x0);
At<u64>((void*)r321, 0x10) = r333;
u64 v331 = At<u64>((void*)v330, 0x118);
((void (*)(u64))v331)(r321);
u64 v332 = At<u64>((void*)r321, 0x10);
Fn_71000A6308(v332);
u64 v333 = At<u64>((void*)r321, 0x10);
m1141 = v333;
} else {
m1141 = v329;
}
u32 v334 = (u32)At<u8>((void*)m1141, 0x28);
u64 m1173;
if (((v334 >> 0) & 1) == 0) {
u64 r336 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r336, 0x10) = 0x0;
At<void*>((void*)r336, 0x0) = G_7101788160;
At<u32>((void*)r336, 0x8) = 0xA00003;
u32 v335 = At<u32>(G_71018519C4, 0);
u32 t523 = (u32)(v335 + 0x1u);
At<u32>(G_71018519C4, 0) = t523;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r336, 0x18) = r319;
At<u64>((void*)r336, 0x20) = r320;
At<u64>((void*)r336, 0x28) = r321;
At<void*>((void*)r336, 0x0) = G_71017A5468;
m1173 = r336;
} else {
u64 v336 = At<u64>((void*)r319, 0x0);
u64 v337 = At<u64>((void*)v336, 0x78);
bool r337 = ((bool (*)(u64, void*))v337)(r319, (loc20 + 0x20));
u64 m1167;
if (!r337) {
u64 r338 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r338, 0x10) = 0x0;
At<void*>((void*)r338, 0x0) = G_7101788160;
At<u32>((void*)r338, 0x8) = 0xA00003;
u32 v338 = At<u32>(G_71018519C4, 0);
u32 t528 = (u32)(v338 + 0x1u);
At<u32>(G_71018519C4, 0) = t528;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r338, 0x18) = r319;
At<u64>((void*)r338, 0x20) = r320;
At<u64>((void*)r338, 0x28) = r321;
At<void*>((void*)r338, 0x0) = G_71017A5468;
m1167 = r338;
} else {
u64 v339 = At<u64>((void*)r320, 0x0);
u64 v340 = At<u64>((void*)v339, 0x78);
bool r339 = ((bool (*)(u64, void*))v340)(r320, (loc20 + 0x8));
u64 m1161;
if (!r339) {
u64 r340 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r340, 0x10) = 0x0;
At<void*>((void*)r340, 0x0) = G_7101788160;
At<u32>((void*)r340, 0x8) = 0xA00003;
u32 v341 = At<u32>(G_71018519C4, 0);
u32 t533 = (u32)(v341 + 0x1u);
At<u32>(G_71018519C4, 0) = t533;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r340, 0x18) = r319;
At<u64>((void*)r340, 0x20) = r320;
At<u64>((void*)r340, 0x28) = r321;
At<void*>((void*)r340, 0x0) = G_71017A5468;
m1161 = r340;
} else {
u64 v342 = At<u64>((void*)r321, 0x0);
u64 v343 = At<u64>((void*)v342, 0x78);
bool r341 = ((bool (*)(u64, void*))v343)(r321, (loc20 + 0x50));
u64 m1155;
if (!r341) {
u64 r342 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r342, 0x10) = 0x0;
At<void*>((void*)r342, 0x0) = G_7101788160;
At<u32>((void*)r342, 0x8) = 0xA00003;
u32 v344 = At<u32>(G_71018519C4, 0);
u32 t538 = (u32)(v344 + 0x1u);
At<u32>(G_71018519C4, 0) = t538;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r342, 0x18) = r319;
At<u64>((void*)r342, 0x20) = r320;
At<u64>((void*)r342, 0x28) = r321;
At<void*>((void*)r342, 0x0) = G_71017A5468;
m1155 = r342;
} else {
u64 v345 = At<u64>((void*)r321, 0x0);
u64 v346 = At<u64>((void*)v345, 0x8);
((void (*)(u64))v346)(r321);
u64 v347 = At<u64>((void*)r320, 0x0);
u64 v348 = At<u64>((void*)v347, 0x8);
((void (*)(u64))v348)(r320);
u64 v349 = At<u64>((void*)r319, 0x0);
u64 v350 = At<u64>((void*)v349, 0x8);
((void (*)(u64))v350)(r319);
u64 r346 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
f32 v351 = At<f32>(loc20, 0x20);
f32 v352 = At<f32>(loc20, 0x8);
At<u64>((void*)r346, 0x10) = 0x0;
f32 v353 = At<f32>(loc20, 0x50);
At<void*>((void*)r346, 0x0) = G_7101788160;
At<u32>((void*)r346, 0x8) = 0x9F0003;
u32 v354 = At<u32>(G_71018519BC, 0);
u32 t543 = (u32)(v354 + 0x1u);
At<u32>(G_71018519BC, 0) = t543;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r346, 0x18) = v351;
At<f32>((void*)r346, 0x1C) = v352;
At<void*>((void*)r346, 0x0) = G_71017A52E0;
At<f32>((void*)r346, 0x20) = v353;
m1155 = r346;
}
m1161 = m1155;
}
m1167 = m1161;
}
m1173 = m1167;
}
m1179 = m1173;
}
m1185 = m1179;
}
m1191 = m1185;
}
m1197 = m1191;
}
m1203 = m1197;
}
m1210 = m1203;
}
m1217 = m1210;
}
m1221 = m1217;
}
return m1221;
}
