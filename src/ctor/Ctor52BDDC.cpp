// build-flags: -Os
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor52BDDC.py), 500 states, 92 % / 87 %
// covered, no differences and no notes; mutants: 16 of 20 executed ones caught (4 more not executed); the other four
// change nothing: two are immediates that the relocation overwrites (+0x77C, +0x3340), +0x2E84 reads the count instead
// of the capacity of a list whose both words the function has just set to 0, +0x800 ends the release loop over a list
// that the move loop before it has already emptied. Command: MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0,0x18=1:0,0x30=2:0,0x90=1:0,0xA8=1:0,0xB8=1:0 tools/equiv.py 0x710052BDDC
// --real --no-step-in --max-insns 60000 --max-calls 900
#include "types.h"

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

extern u8 G_71000A4490[] __asm__("g_71000A4490");
extern u8 G_710026D140[] __asm__("g_710026D140");
extern u8 G_71002FD0B4[] __asm__("g_71002FD0B4");
extern u8 G_710047B00C[] __asm__("g_710047B00C");
extern u8 G_71006D2E70[] __asm__("g_71006D2E70");
extern u8 G_71008683D8[] __asm__("g_71008683D8");
extern u8 G_71009184D4[] __asm__("g_71009184D4");
extern u8 G_710091B5D4[] __asm__("g_710091B5D4");
extern u8 G_710097B0B4[] __asm__("g_710097B0B4");
extern u8 G_7100BD7E08[] __asm__("g_7100BD7E08");
extern u8 G_7100BD7E5C[] __asm__("g_7100BD7E5C");
extern u8 G_7100BD7EA4[] __asm__("g_7100BD7EA4");
extern u8 G_7100BD7F20[] __asm__("g_7100BD7F20");
extern u8 G_7100BD7F98[] __asm__("g_7100BD7F98");
extern u8 G_7100BD7FF4[] __asm__("g_7100BD7FF4");
extern u8 G_7100F1AF10[] __asm__("g_7100F1AF10");
extern u8 G_7100F1AFA0[] __asm__("g_7100F1AFA0");
extern u8 G_7100F1B224[] __asm__("g_7100F1B224");
extern u8 G_7100F1B29C[] __asm__("g_7100F1B29C");
extern u8 G_7100F1B314[] __asm__("g_7100F1B314");
extern u8 G_7100F1B3DC[] __asm__("g_7100F1B3DC");
extern u8 G_7100F1C9B8[] __asm__("g_7100F1C9B8");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C416C[] __asm__("g_71013C416C");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CF508[] __asm__("g_71013CF508");
extern u8 G_71017D1718[] __asm__("g_71017D1718");
extern u8 G_71017D4B50[] __asm__("g_71017D4B50");
extern u8 G_7101823E50[] __asm__("g_7101823E50") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018B6B3C[] __asm__("g_71018B6B3C") __attribute__((aligned(4)));
extern u8 G_71018B6B48[] __asm__("g_71018B6B48");
extern u8 G_71018B6B60[] __asm__("g_71018B6B60") __attribute__((aligned(8)));
u64 Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
Result Fn_71002ECDC0(u64, u64, void*) __asm__("Fn_71002ECDC0");
void _ZN15DamageResponses5BuildEP16CDamageComponent(void*, void*) __asm__("_ZN15DamageResponses5BuildEP16CDamageComponent");
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
Pair2 Fn_710046C530(u64, u64, void*, u64) __asm__("Fn_710046C530");
void _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(u64, u64, u64, void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
u64 Fn_71004CBF7C(u64, u64, u64, u64) __asm__("Fn_71004CBF7C");
u64 Fn_710052491C(u64) __asm__("Fn_710052491C");
void Fn_7100524BAC(u64) __asm__("Fn_7100524BAC");
u64 Fn_710052DF80(u64, u64, u64) __asm__("Fn_710052DF80");
u64 Fn_710052E0A0(u64, u64, u64) __asm__("Fn_710052E0A0");
Pair2 Fn_710052E500(u64, u64) __asm__("Fn_710052E500");
u64 Fn_710052E600(u64, u64) __asm__("Fn_710052E600");
Result Fn_710052E7C0(u64, u64, void*) __asm__("Fn_710052E7C0");
void Fn_710052E934(u64, u64, u64, void*) __asm__("Fn_710052E934");
void Fn_710052F598(u64, u64, u64, u64) __asm__("Fn_710052F598");
void Fn_710052F798(u64, u64, u64, void*) __asm__("Fn_710052F798");
Pair2 Fn_710052FF30(u64, void*) __asm__("Fn_710052FF30");
Result Fn_710052FF60(u64, void*, void*) __asm__("Fn_710052FF60");
void Fn_710053257C(u64, u32, void*) __asm__("Fn_710053257C");
void Fn_7100532778(u64, void*) __asm__("Fn_7100532778");
void Fn_7100532828(u64, void*) __asm__("Fn_7100532828");
void Fn_7100532A60(u64, void*) __asm__("Fn_7100532A60");
void Fn_7100532EE0(u64, u64) __asm__("Fn_7100532EE0");
u64 Fn_710053303C(u64, u64) __asm__("Fn_710053303C");
Pair2 Fn_7100533320(u64) __asm__("Fn_7100533320");
Pair2 Fn_71005333EC(u64, u64) __asm__("Fn_71005333EC");
Pair2 Fn_71005335C8(u64, u64) __asm__("_ZN9HitDamageC2EOS_");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void Fn_7100F7A740(u64, void*, u64) __asm__("Fn_7100F7A740");
void Fn_CallbackHolder52F998_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder52F99811AddCallbackERK14InlineCallback");
void Fn_CallbackHolder52FB44_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder52FB4411AddCallbackERK14InlineCallback");
u64 Fn_CastEntity714480(u64) __asm__("_Z16CastEntity714480P10EntityBase");
u64 Fn_FindEntityRecord2571E4(u64, u64) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Get363370(u64, void*, void*) __asm__("_Z9Get363370P9Obj363370Ph");
u64 Fn_Get363454(u64, void*, void*) __asm__("_Z9Get363454P9Obj363454Ph");
Pair2 Fn_Get52EAC0(u64, u64, u64, u64, u64, void*, u64, void*, u64, void*, f32) __asm__("_Z9Get52EAC0P9Obj52EAC0mPhmmmmmhS1_ffffffff");
u64 Fn_GetBoundValue(u64, void*, void*) __asm__("_Z13GetBoundValuePK10BindingSetPKj");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
void Fn_Init52E1C0(u64, u32, void*) __asm__("_Z10Init52E1C0P9Obj52E1C0mPh");
void Fn_Init52E360(u64, u64, void*) __asm__("_Z10Init52E360P9Obj52E360mPh");
u64 Fn_Init52FCF0(u64, u64) __asm__("_Z10Init52FCF0P9Obj52FCF0j");
Result Fn_Init532600(u64, void*, void*, void*, void*, void*) __asm__("_Z10Init532600P9Obj532600mmmm");
void Fn_Init5334C0(u64, void*) __asm__("_ZN23OptionalDamageResponses4FillEO15DamageResponses");
u64 Fn_OwnedSets34BA90_DestroyAll(void*) __asm__("_ZN15OwnedSets34BA9010DestroyAllEv");
void Fn_RBTreeInsertFixup(u64, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
void Fn_ReserveOwnedPtrs(u64, u64) __asm__("_Z16ReserveOwnedPtrsP12PolicyVectorI15OwnedVirtualPtr16HeapInlinePolicyEm");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
void Fn_SlotArray34B808_D2Ev(u64) __asm__("_ZN15SlotArray34B808D2Ev");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj52BDDC {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u8 mPad18[0x8];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x48];
u64 mUnk80;  // 0x80
u32 mUnk88;  // 0x88
u32 mUnk8C;  // 0x8C
u64 mUnk90;  // 0x90
u32 mUnk98;  // 0x98
u32 mUnk9C;  // 0x9C
u64 mUnkA0;  // 0xA0
u8 mPadA8[0x18];
u64 mUnkC0;  // 0xC0
u32 mUnkC8;  // 0xC8
u32 mUnkCC;  // 0xCC
u64 mUnkD0;  // 0xD0
u8 mPadD8[0x4];
u32 mUnkDC;  // 0xDC
u64 mUnkE0;  // 0xE0
u64 mUnkE8;  // 0xE8
u64 mUnkF0;  // 0xF0
};

void Init52BDDC(Obj52BDDC* self, u8* a1, f32 f0);

// 0x710052BDDC
void Init52BDDC(Obj52BDDC* self, u8* a1, f32 f0) {
// frame: entry sp - 0x5D0
alignas(16) u8 frame[0x570];
u64 v0 = self->mUnk10;
u32 v1 = At<u32>((void*)v0, 0x50);
u64 m10;
if (v1 != 0) {
u64 v2 = At<u64>((void*)v0, 0x58);
u64 m5;
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = v2;
u64 l3 = (u64)v1;
u64 l4 = v2;
for (;;) {
u32 v3 = (u32)At<u8>((void*)l2, 0x28);
u64 m2;
u64 m3;
u64 m1;
u64 m0;
if (((v3 >> 1) & 1) == 0) {
u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
u64 v4 = At<u64>((void*)v0, 0x58);
u32 v5 = At<u32>((void*)v0, 0x50);
m2 = (u64)v5;
m3 = v4;
m1 = r0;
m0 = r0;
} else {
m2 = l3;
m3 = l4;
m1 = (u64)((u64)l2 + 0x30);
m0 = l1;
}
u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
if (m1 == t0) {
m5 = m1;
break;
} else {
u64 nl1 = m0;
u64 nl2 = m1;
u64 nl3 = m2;
u64 nl4 = m3;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
}
}
m10 = m5;
} else {
m10 = (u64)(u64)a1;
}
u64 v6 = self->mUnk20;
u32 v7 = At<u32>((void*)v6, 0xF8);
if (v7 == 0) {
goto tail0;
} else {
u64 v8 = At<u64>((void*)v6, 0x120);
u64 v9 = At<u64>((void*)v8, 0x0);
if (v9 == 0) {
goto tail0;
} else {
goto tail1;
}
tail1:;
{
u64 v10 = At<u64>((void*)v9, 0x0);
u64 v11 = At<u64>((void*)v10, 0x90);
u64 r1 = ((u64 (*)(u64, u64))v11)(v9, m10);
if (r1 == 0) {
return (void)Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
return;
} else {
At<u8>(frame, 0xC0) = 0x0;
At<void*>(frame, 0x60) = (u8*)self + 0xA8;
At<void*>(frame, 0xB8) = (u8*)self + 0xA8;
At<u32>(frame, 0xC8) = 0x4368E960;
At<void*>(frame, 0xE8) = (u8*)self + 0xB0;
At<void*>(frame, 0x100) = (u8*)self + 0xB4;
u64 v12 = self->mUnk20;
At<void*>(frame, 0x58) = (u8*)self + 0xAC;
At<void*>(frame, 0xD0) = (u8*)self + 0xAC;
At<u32>(frame, 0xE0) = 0x4A8D8E14;
At<u32>(frame, 0xF8) = 0xCA87DA7F;
At<u32>(frame, 0x110) = 0xBDE4AB05;
At<void*>(frame, 0x118) = (u8*)self + 0xB8;
At<u32>(frame, 0xB0) = 0x21C57D2B;
At<u8>(frame, 0xD8) = 0x0;
At<u8>(frame, 0xF0) = 0x0;
At<u8>(frame, 0x108) = 0x0;
At<u8>(frame, 0x120) = 0x0;
u64 m25;
u64 l5 = r1;
u64 l6 = 0x21C57D2B;
u64 l7 = 0x0;
for (;;) {
u64 t1 = (u64)((u64)(u64)((frame + 0xB0)) + l7 * 0x18ull);
u64 v13 = At<u64>((void*)t1, 0x8);
u64 m22;
if ((u32)l6 == 0) {
m22 = l5;
} else {
u64 v14 = At<u64>((void*)v12, 0xF0);
u64 v15 = (u64)(s32)At<u32>((void*)v12, 0xE8);
u64 m15;
u64 m19;
u64 m14;
u64 m18;
if ((u32)v15 == 0) {
m15 = v14;
m14 = l5;
goto tail3;
}
{
u64 t2 = (u64)(v15 << 2);
u32 m12;
u64 l8 = l5;
u64 l9 = v14;
u64 l10 = t2;
for (;;) {
u32 v16 = At<u32>((void*)l9, 0x0);
if (v16 == (u32)l6) {
m15 = l9;
m14 = (u64)v16;
goto tail3;
} else {
u64 t3 = (u64)(l10 - 0x4ull);
if (l10 != 0x4ull) {
u64 nl8 = (u64)v16;
u64 nl9 = (u64)((u64)l9 + 0x4);
u64 nl10 = t3;
l8 = nl8;
l9 = nl9;
l10 = nl10;
continue;
} else {
m12 = v16;
break;
}
}
}
m19 = (u64)(u64)G_71013CE3C0;
m18 = (u64)m12;
goto tail4;
}
tail3:;
{
u64 t4 = (u64)&((f32*)(v14))[v15];
u64 m16;
if ((u8*)m15 == (u8*)t4) {
m16 = (u64)(u64)G_71013CE3C0;
} else {
u64 t5 = (u64)(m15 - v14);
u64 v17 = At<u64>((void*)v12, 0xB0);
u64 t6 = (u64)(v17 + t5);
m16 = t6;
}
m19 = m16;
m18 = m14;
}
tail4:;
u32 v18 = At<u32>((void*)m19, 0x0);
At<u32>((void*)v13, 0x0) = v18;
m22 = m18;
}
u64 t7 = (u64)((u64)(u64)((frame + 0xB0)) + l7 * 0x18ull);
u32 v19 = (u32)At<u8>((void*)t7, 0x10);
if (v19 != 0) {
u32 v20 = At<u32>((void*)v13, 0x0);
if (((u32)(v20 + 0x1u) != 0) ? (u64)((u64)l7 + 0x1) != 0x5ull : 0) {
goto tail5;
} else {
m25 = m22;
break;
}
} else {
if ((u64)((u64)l7 + 0x1) == 0x5ull) {
m25 = m22;
break;
} else {
goto tail5;
}
}
tail5:;
{
u64 t8 = (u64)((u64)((u64)l7 + 0x1) * 0x18ull);
u64 t9 = (u64)((frame + 0xB0)) + t8;
u32 v21 = At<u32>((void*)t9, 0x0);
u64 nl5 = m22;
u64 nl6 = (u64)v21;
u64 nl7 = (u64)((u64)l7 + 0x1);
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
}
}
u64 v22 = self->mUnk30;
u32 v23 = At<u32>((void*)v22, 0x18);
u32 v24 = At<u32>((void*)v6, 0xF8);
u64 m50;
u64 m129;
if (v24 == 0) {
m50 = m25;
goto tail7;
}
{
u64 v25 = At<u64>((void*)v6, 0x120);
u64 v26 = At<u64>((void*)v25, 0x0);
u64 m48;
if (v26 == 0) {
m50 = v26;
goto tail7;
} else {
goto tail8;
}
tail8:;
{
u64 v27 = At<u64>((void*)v26, 0x0);
u64 v28 = At<u64>((void*)v27, 0x90);
u64 r3 = ((u64 (*)(u64))v28)(v26);
u64 m42;
if (r3 == 0) {
m42 = r3;
} else {
u64 r4 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<u64>((void*)r4, 0x0) = v6;
At<u64>((void*)r4, 0x8) = r3;
At<u32>((void*)r4, 0x28) = 0x0;
At<u8>((void*)r4, 0x20) = 0x0;
At<u8>((void*)r4, 0x40) = 0x0;
At<u64>((void*)r4, 0x10) = 0x0;
At<u64>((void*)r4, 0x18) = 0x0;
At<u64>((void*)r4, 0x30) = 0x0;
At<u64>((void*)r4, 0x38) = 0x0;
u64 v29 = self->mUnkC0;
u64 m36;
if (v29 == r4) {
m36 = r4;
} else {
self->mUnkC0 = r4;
u64 m34;
if (v29 == 0) {
m34 = r4;
} else {
Fn_7100524BAC(v29);
u64 v30 = At<u64>(G_710182C348, 0);
u64 t10 = (u64)(v29 - v30);
u64 v31 = At<u64>(G_710182C348, 0x10);
u64 t11 = (u64)(t10 >> 17);
u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
u64 t13 = (u64)((u8*)v31) + t12;
u64 v32 = At<u64>((void*)t13, 0x0);
u64 v33 = At<u64>(G_710182C368, 0);
u64 t14 = (u64)((v32 == 0x0ull) ? v33 : v32);
if (!(t14 == 0)) {
u64 v34 = At<u64>((void*)t14, 0x0);
u64 v35 = At<u64>((void*)v34, 0x30);
((void (*)(u64, u64))v35)(t14, v29);
}
u64 v36 = self->mUnkC0;
m34 = v36;
}
m36 = m34;
}
u64 r7 = Fn_Init52FCF0(m36, (u64)v23);
m42 = r7;
}
m48 = m42;
}
m129 = m48;
goto tail10;
}
tail7:;
{
u64 v37 = At<u64>((void*)v6, 0xD0);
u64 v38 = (u64)(s32)At<u32>((void*)v6, 0xC8);
u64 m55;
u64 m61;
if ((u32)v38 == 0) {
m55 = v37;
goto tail11;
}
{
u64 t15 = (u64)(v38 << 2);
u64 l11 = v37;
u64 l12 = t15;
for (;;) {
u32 v39 = At<u32>((void*)l11, 0x0);
if (v39 == 0xDF31EC16u) {
m55 = l11;
goto tail11;
} else {
u64 t16 = (u64)(l12 - 0x4ull);
if (l12 != 0x4ull) {
u64 nl11 = (u64)((u64)l11 + 0x4);
u64 nl12 = t16;
l11 = nl11;
l12 = nl12;
continue;
} else {
break;
}
}
}
m61 = (u64)(u64)G_71013CE3C0;
goto tail12;
}
tail11:;
{
u64 t17 = (u64)&((f32*)(v37))[v38];
u64 m58;
if (m55 != t17) {
u64 v40 = At<u64>((void*)v6, 0xB0);
u64 t18 = (u64)(m55 - v37);
u64 t19 = (u64)(v40 + t18);
m58 = t19;
} else {
m58 = (u64)(u64)G_71013CE3C0;
}
m61 = m58;
}
tail12:;
u32 v41 = At<u32>((void*)m61, 0x0);
u64 m123;
if ((u32)(v41 + 0x1u) == 0) {
m123 = m50;
} else {
u64 t20 = (u64)((u64)v41 & 0x1FFFFull);
u64 t21 = (u64)((u64)(u64)a1 + (t20 << 4));
u64 t22 = (u64)((u8*)t21) + 0x570160ull;
u64 v42 = At<u64>((void*)t22, 0x0);
u64 m116;
if (v42 == 0) {
m116 = m50;
} else {
u32 v43 = At<u32>((void*)v42, 0x18);
u64 m109;
if (v43 != v41) {
m109 = m50;
} else {
u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
u32 t23 = (u32)(v44 & 0x6u);
u64 m102;
if (t23 != 0x2u) {
m102 = m50;
} else {
u64 v45 = At<u64>((void*)v42, 0x0);
u64 v46 = At<u64>((void*)v45, 0x10);
u64 r8 = ((u64 (*)(u64))v46)(v42);
u64 m95;
if ((u32)r8 != 0xDF31EC16u) {
m95 = r8;
} else {
u64 v47 = At<u64>((void*)v42, 0x148);
u64 m88;
if (v47 != 0) {
u64 v48 = At<u64>((void*)v47, 0x0);
u64 v49 = At<u64>((void*)v48, 0x90);
u64 r9 = ((u64 (*)(u64))v49)(v47);
u64 m81;
if (r9 == 0) {
m81 = r9;
} else {
u64 r10 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<u64>((void*)r10, 0x0) = v6;
At<u64>((void*)r10, 0x8) = r9;
At<u32>((void*)r10, 0x28) = 0x0;
At<u8>((void*)r10, 0x20) = 0x0;
At<u8>((void*)r10, 0x40) = 0x0;
At<u64>((void*)r10, 0x10) = 0x0;
At<u64>((void*)r10, 0x18) = 0x0;
At<u64>((void*)r10, 0x30) = 0x0;
At<u64>((void*)r10, 0x38) = 0x0;
u64 v50 = self->mUnkC0;
u64 m75;
if (v50 == r10) {
m75 = r10;
} else {
self->mUnkC0 = r10;
u64 m73;
if (v50 == 0) {
m73 = r10;
} else {
Fn_7100524BAC(v50);
u64 v51 = At<u64>(G_710182C348, 0);
u64 t24 = (u64)(v50 - v51);
u64 v52 = At<u64>(G_710182C348, 0x10);
u64 t25 = (u64)(t24 >> 17);
u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
u64 t27 = (u64)((u8*)v52) + t26;
u64 v53 = At<u64>((void*)t27, 0x0);
u64 v54 = At<u64>(G_710182C368, 0);
u64 t28 = (u64)((v53 == 0x0ull) ? v54 : v53);
if (!(t28 == 0)) {
u64 v55 = At<u64>((void*)t28, 0x0);
u64 v56 = At<u64>((void*)v55, 0x30);
((void (*)(u64, u64))v56)(t28, v50);
}
u64 v57 = self->mUnkC0;
m73 = v57;
}
m75 = m73;
}
u64 r13 = Fn_Init52FCF0(m75, (u64)v23);
m81 = r13;
}
m88 = m81;
} else {
m88 = v47;
}
m95 = m88;
}
m102 = m95;
}
m109 = m102;
}
m116 = m109;
}
m123 = m116;
}
m129 = m123;
}
tail10:;
u64 v58 = (u64)(s32)self->mUnkCC;
At<void*>(frame, 0x80) = a1;
At<void*>(frame, 0x98) = (u8*)a1 + 0x6F0288;
u64 m166;
u64 m162;
u64 m165;
if (v58 >= (u64)v23) {
m166 = (u64)(u64)a1;
m162 = m129;
m165 = (u64)((u64)a1 + 0x6F0288);
} else {
u64 t29 = (u64)((u64)(u64)(u32)v23 * (u64)(u64)(u32)0x538u);
u64 r14 = Fn__ZnamPKcPv(t29, G_71013B3A56, 0x0);
u64 v59 = self->mUnkD0;
u64 v60 = (u64)(s32)self->mUnkC8;
u64 m155;
u64 m157;
u64 m153;
u64 m156;
if ((u32)v60 != 0) {
u64 t30 = (u64)((u64)(s64)(s32)(u32)v60 * (u64)(s64)(s32)0x538u);
u64 m135;
u64 l13 = r14;
u64 l14 = v59;
u64 l15 = t30;
for (;;) {
u64 r15 = Fn_710053303C(l13, l14);
u64 t31 = (u64)(l15 - 0x538ull);
if (l15 != 0x538ull) {
u64 nl13 = (u64)((u64)l13 + 0x538);
u64 nl14 = (u64)((u64)l14 + 0x538);
u64 nl15 = t31;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m135 = r15;
break;
}
}
u64 v61 = self->mUnkD0;
u64 v62 = (u64)(s32)self->mUnkC8;
u64 m152;
u64 m149;
if ((u32)v62 == 0) {
m152 = v61;
m149 = m135;
} else {
u64 t32 = (u64)((u64)(s64)(s32)(u32)v62 * (u64)(s64)(s32)0x538u);
u64 m142;
u64 l16 = m135;
u64 l17 = t32;
u64 l18 = v61;
for (;;) {
u64 r16 = Fn_710052491C(l18);
u64 t33 = (u64)(l17 - 0x538ull);
if (l17 != 0x538ull) {
u64 nl16 = r16;
u64 nl17 = t33;
u64 nl18 = (u64)((u64)l18 + 0x538);
l16 = nl16;
l17 = nl17;
l18 = nl18;
continue;
} else {
m142 = r16;
break;
}
}
u64 v63 = self->mUnkD0;
m152 = v63;
m149 = m142;
}
u64 v64 = At<u64>(frame, 0x80);
u64 v65 = At<u64>(frame, 0x98);
m155 = m152;
m157 = v64;
m153 = m149;
m156 = v65;
} else {
m155 = v59;
m157 = (u64)(u64)a1;
m153 = r14;
m156 = (u64)((u64)a1 + 0x6F0288);
}
u64 m160;
if (m155 != 0) {
u64 v66 = At<u64>(G_710182C348, 0);
u64 t34 = (u64)(m155 - v66);
u64 v67 = At<u64>(G_710182C348, 0x10);
u64 t35 = (u64)(t34 >> 17);
u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);
u64 t37 = (u64)((u8*)v67) + t36;
u64 v68 = At<u64>((void*)t37, 0x0);
u64 v69 = At<u64>(G_710182C368, 0);
u64 t38 = (u64)((v68 == 0x0ull) ? v69 : v68);
u64 m158;
if (t38 == 0) {
m158 = t38;
} else {
u64 v70 = At<u64>((void*)t38, 0x0);
u64 v71 = At<u64>((void*)v70, 0x30);
u64 r17 = ((u64 (*)(u64, u64))v71)(t38, m155);
m158 = r17;
}
m160 = m158;
} else {
m160 = m153;
}
self->mUnkD0 = r14;
self->mUnkCC = v23;
m166 = m157;
m162 = m160;
m165 = m156;
}
u64 v72 = self->mUnk30;
u32 v73 = self->mUnk8C;
u32 v74 = At<u32>((void*)v72, 0x18);
u32 m180;
u64 m178;
if (v73 >= v74) {
m180 = v74;
m178 = m162;
} else {
u64 t39 = (u64)(s32)v74;
u64 t40 = (u64)(t39 << 3);
u64 r18 = Fn__ZnamPKcPv(t40, G_71013B3A56, 0x0);
u64 v75 = self->mUnk90;
u64 v76 = (u64)(s32)self->mUnk88;
u64 m175;
u64 m174;
if ((u32)v76 != 0) {
u64 t41 = (u64)(v76 << 3);
u64 l19 = v75;
u64 l20 = t41;
u64 l21 = r18;
for (;;) {
u64 v77 = At<u64>((void*)l19, 0x0);
u64 t42 = (u64)(l20 - 0x8ull);
At<u64>((void*)l19, 0x0) = 0x0;
At<u64>((void*)l21, 0x0) = v77;
if (l20 != 0x8ull) {
u64 nl19 = (u64)((u64)l19 + 0x8);
u64 nl20 = t42;
u64 nl21 = (u64)((u64)l21 + 0x8);
l19 = nl19;
l20 = nl20;
l21 = nl21;
continue;
} else {
break;
}
}
u64 v78 = self->mUnk90;
u64 v79 = (u64)(s32)self->mUnk88;
u64 m173;
u64 m172;
if ((u32)v79 == 0) {
m173 = v78;
m172 = r18;
} else {
u64 t43 = (u64)(v79 << 3);
u64 m170;
u64 l22 = v78;
u64 l23 = t43;
for (;;) {
u64 v80 = At<u64>((void*)l22, 0x0);
u64 m169;
if (v80 != 0) {
At<u64>((void*)l22, 0x0) = 0x0;
u64 v81 = At<u64>((void*)v80, 0x0);
u64 v82 = At<u64>((void*)v81, 0x8);
u64 r19 = ((u64 (*)(u64))v82)(v80);
m169 = r19;
} else {
m169 = v80;
}
u64 t44 = (u64)(l23 - 0x8ull);
if (l23 != 0x8ull) {
u64 nl22 = (u64)((u64)l22 + 0x8);
u64 nl23 = t44;
l22 = nl22;
l23 = nl23;
continue;
} else {
m170 = m169;
break;
}
}
u64 v83 = self->mUnk90;
m173 = v83;
m172 = m170;
}
m175 = m173;
m174 = m172;
} else {
m175 = v75;
m174 = r18;
}
u64 m177;
if (m175 != 0) {
u64 v84 = At<u64>(G_710182C348, 0);
u64 t45 = (u64)(m175 - v84);
u64 v85 = At<u64>(G_710182C348, 0x10);
u64 t46 = (u64)(t45 >> 17);
u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
u64 t48 = (u64)((u8*)v85) + t47;
u64 v86 = At<u64>((void*)t48, 0x0);
u64 v87 = At<u64>(G_710182C368, 0);
u64 t49 = (u64)((v86 == 0x0ull) ? v87 : v86);
u64 m176;
if (t49 == 0) {
m176 = t49;
} else {
u64 v88 = At<u64>((void*)t49, 0x0);
u64 v89 = At<u64>((void*)v88, 0x30);
u64 r20 = ((u64 (*)(u64, u64))v89)(t49, m175);
m176 = r20;
}
m177 = m176;
} else {
m177 = m174;
}
self->mUnk90 = r18;
self->mUnk8C = v74;
u32 v90 = At<u32>((void*)v72, 0x18);
m180 = v90;
m178 = m177;
}
u32 v91 = self->mUnk9C;
u64 m192;
if (v91 >= m180) {
m192 = m178;
} else {
u64 t50 = (u64)((u64)((s64)(u64)((u64)m180 << 32) >> 32) << 3);
u64 r21 = Fn__ZnamPKcPv(t50, G_71013B3A56, 0x0);
u64 v92 = self->mUnkA0;
u64 v93 = (u64)(s32)self->mUnk98;
u64 m189;
u64 m188;
if ((u32)v93 != 0) {
u64 t51 = (u64)(v93 << 3);
u64 l24 = v92;
u64 l25 = t51;
u64 l26 = r21;
for (;;) {
u64 v94 = At<u64>((void*)l24, 0x0);
u64 t52 = (u64)(l25 - 0x8ull);
At<u64>((void*)l24, 0x0) = 0x0;
At<u64>((void*)l26, 0x0) = v94;
if (l25 != 0x8ull) {
u64 nl24 = (u64)((u64)l24 + 0x8);
u64 nl25 = t52;
u64 nl26 = (u64)((u64)l26 + 0x8);
l24 = nl24;
l25 = nl25;
l26 = nl26;
continue;
} else {
break;
}
}
u64 v95 = self->mUnkA0;
u64 v96 = (u64)(s32)self->mUnk98;
u64 m187;
u64 m186;
if ((u32)v96 == 0) {
m187 = v95;
m186 = r21;
} else {
u64 t53 = (u64)(v96 << 3);
u64 m184;
u64 l27 = v95;
u64 l28 = t53;
for (;;) {
u64 v97 = At<u64>((void*)l27, 0x0);
u64 m183;
if (v97 != 0) {
At<u64>((void*)l27, 0x0) = 0x0;
u64 v98 = At<u64>((void*)v97, 0x0);
u64 v99 = At<u64>((void*)v98, 0x8);
u64 r22 = ((u64 (*)(u64))v99)(v97);
m183 = r22;
} else {
m183 = v97;
}
u64 t54 = (u64)(l28 - 0x8ull);
if (l28 != 0x8ull) {
u64 nl27 = (u64)((u64)l27 + 0x8);
u64 nl28 = t54;
l27 = nl27;
l28 = nl28;
continue;
} else {
m184 = m183;
break;
}
}
u64 v100 = self->mUnkA0;
m187 = v100;
m186 = m184;
}
m189 = m187;
m188 = m186;
} else {
m189 = v92;
m188 = r21;
}
u64 m191;
if (m189 != 0) {
u64 v101 = At<u64>(G_710182C348, 0);
u64 t55 = (u64)(m189 - v101);
u64 v102 = At<u64>(G_710182C348, 0x10);
u64 t56 = (u64)(t55 >> 17);
u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
u64 t58 = (u64)((u8*)v102) + t57;
u64 v103 = At<u64>((void*)t58, 0x0);
u64 v104 = At<u64>(G_710182C368, 0);
u64 t59 = (u64)((v103 == 0x0ull) ? v104 : v103);
u64 m190;
if (t59 == 0) {
m190 = t59;
} else {
u64 v105 = At<u64>((void*)t59, 0x0);
u64 v106 = At<u64>((void*)v105, 0x30);
u64 r23 = ((u64 (*)(u64, u64))v106)(t59, m189);
m190 = r23;
}
m191 = m190;
} else {
m191 = m188;
}
self->mUnkA0 = r21;
self->mUnk9C = m180;
m192 = m191;
}
u64 v107 = self->mUnk20;
u32 v108 = At<u32>((void*)v107, 0xF8);
u64 m198;
u64 m221;
if (v108 == 0) {
m198 = m192;
goto tail13;
}
{
u64 v109 = At<u64>((void*)v107, 0x120);
u64 v110 = At<u64>((void*)v109, 0x0);
u64 m196;
if (v110 == 0) {
m198 = v110;
goto tail13;
} else {
goto tail14;
}
tail14:;
{
u64 v111 = At<u64>((void*)v110, 0x0);
u64 v112 = At<u64>((void*)v111, 0x90);
u64 r24 = ((u64 (*)(u64))v112)(v110);
u64 m194;
if (r24 == 0) {
m194 = r24;
} else {
u64 r25 = Fn_71000A79A0(r24);
m194 = r25;
}
m196 = m194;
}
m221 = m196;
goto tail16;
}
tail13:;
{
u64 v113 = At<u64>((void*)v107, 0xD0);
u64 v114 = (u64)(s32)At<u32>((void*)v107, 0xC8);
u64 m202;
u64 m207;
if ((u32)v114 == 0) {
m202 = v113;
goto tail17;
}
{
u64 t60 = (u64)(v114 << 2);
u64 l29 = v113;
u64 l30 = t60;
for (;;) {
u32 v115 = At<u32>((void*)l29, 0x0);
if (v115 == 0xDF31EC16u) {
m202 = l29;
goto tail17;
} else {
u64 t61 = (u64)(l30 - 0x4ull);
if (l30 != 0x4ull) {
u64 nl29 = (u64)((u64)l29 + 0x4);
u64 nl30 = t61;
l29 = nl29;
l30 = nl30;
continue;
} else {
break;
}
}
}
m207 = (u64)(u64)G_71013CE3C0;
goto tail18;
}
tail17:;
{
u64 t62 = (u64)&((f32*)(v113))[v114];
u64 m203;
if (m202 != t62) {
u64 v116 = At<u64>((void*)v107, 0xB0);
u64 t63 = (u64)(m202 - v113);
u64 t64 = (u64)(v116 + t63);
m203 = t64;
} else {
m203 = (u64)(u64)G_71013CE3C0;
}
m207 = m203;
}
tail18:;
u32 v117 = At<u32>((void*)m207, 0x0);
u64 m220;
if ((u32)(v117 + 0x1u) == 0) {
m220 = m198;
} else {
u64 t65 = (u64)((u64)v117 & 0x1FFFFull);
u64 t66 = (u64)&((Stride<16>*)(m166))[t65];
u64 t67 = (u64)((u8*)t66) + 0x570160ull;
u64 v118 = At<u64>((void*)t67, 0x0);
u64 m219;
if (v118 == 0) {
m219 = m198;
} else {
u32 v119 = At<u32>((void*)v118, 0x18);
u64 m218;
if (v119 != v117) {
m218 = m198;
} else {
u32 v120 = (u32)At<u8>((void*)v118, 0x1C);
u32 t68 = (u32)(v120 & 0x6u);
u64 m217;
if (t68 != 0x2u) {
m217 = m198;
} else {
u64 v121 = At<u64>((void*)v118, 0x0);
u64 v122 = At<u64>((void*)v121, 0x10);
u64 r26 = ((u64 (*)(u64))v122)(v118);
u64 m215;
if ((u32)r26 != 0xDF31EC16u) {
m215 = r26;
} else {
u64 v123 = At<u64>((void*)v118, 0x148);
u64 m213;
if (v123 != 0) {
u64 v124 = At<u64>((void*)v123, 0x0);
u64 v125 = At<u64>((void*)v124, 0x90);
u64 r27 = ((u64 (*)(u64))v125)(v123);
u64 m211;
if (r27 == 0) {
m211 = r27;
} else {
u64 r28 = Fn_71000A79A0(r27);
m211 = r28;
}
m213 = m211;
} else {
m213 = v123;
}
m215 = m213;
}
m217 = m215;
}
m218 = m217;
}
m219 = m218;
}
m220 = m219;
}
m221 = m220;
}
tail16:;
u64 v126 = (u64)(s32)At<u32>((void*)v72, 0x18);
u64 m687;
u64 m690;
if ((u32)v126 == 0) {
m687 = m221;
m690 = m166;
} else {
u64 v127 = At<u64>((void*)v72, 0x20);
At<void*>(frame, 0x50) = (u8*)self + 0xC8;
At<void*>(frame, 0x38) = (u8*)self + 0x98;
At<void*>(frame, 0x40) = (u8*)self + 0x88;
At<void*>(frame, 0x68) = (u8*)self + 0xE0;
u64 t69 = (u64)(v127 + (u64)(s64)(s32)(u32)v126 * (u64)(s64)(s32)0x3A0u);
At<void*>(frame, 0xA8) = (frame + 0xC0);
At<void*>(frame, 0x48) = (frame + 0x2D8);
At<u64>(frame, 0x70) = t69;
u64 m680;
u64 m684;
u64 l31 = m221;
u64 l32 = 0x1598;
u64 l33 = 0xFFFFFFFFFFFFFFFF;
u64 l34 = v127;
u64 l35 = m165;
u64 l36 = m166;
u64 l37 = 0xFF;
u64 l38 = 0x3A0;
for (;;) {
u64 v128 = At<u64>((void*)l34, 0x10);
u64 m674;
u64 m675;
u64 m676;
u64 m677;
u64 m678;
u64 m679;
if (v128 == 0) {
m674 = l31;
m675 = l32;
m676 = l33;
m677 = l35;
m678 = l36;
m679 = l37;
} else {
u32 v129 = (u32)At<u8>((void*)l34, 0x395);
u32 m223;
if (v129 != 0) {
f32 v130 = At<f32>((void*)l34, 0x388);
At<f32>(frame, 0xB0) = v130;
m223 = 0x1;
} else {
m223 = v129;
}
u32 v131 = At<u32>((void*)l34, 0x378);
At<u8>(frame, 0xB4) = (u8)m223;
f32 v132 = At<f32>((void*)l34, 0x384);
u64 v133 = self->mUnkC0;
u32 v134 = At<u32>((void*)l34, 0x37C);
u32 v135 = At<u32>((void*)l34, 0x380);
u32 v136 = (u32)At<u8>((void*)l34, 0x394);
Pair2 p29 = Fn_Get52EAC0(v133, l36, l34, (u64)v134, (u64)v131, (u8*)l34 + 0x38, (u64)v135, (frame + 0xB0), (u64)v136, (u8*)l34 + 0x150, v132);
u64 r29 = p29.x;
u64 y29 = p29.y;
u32 t70 = (u32)((u32)r29 & 0xFFu);
u64 m666;
u64 m668;
u64 m670;
u64 m671;
u64 m672;
u64 m673;
if (t70 == 0xFEu) {
m666 = r29;
m668 = l32;
m670 = l33;
m671 = l35;
m672 = l36;
m673 = l37;
} else {
u64 v137 = self->mUnkC0;
At<u32>(frame, 0xA4) = v131;
u64 m235;
u64 m236;
void* m246;
u64 m243;
u64 m244;
if ((u32)((u32)l37 & (u32)~(u32)r29) == 0) {
u32 v138 = At<u32>((void*)v137, 0x10);
if (v138 == 0) {
goto tail20;
} else {
u64 v139 = At<u64>((void*)v137, 0x18);
m235 = v139;
m236 = 0x0;
goto tail19;
}
tail20:;
{
At<u64>(frame, 0x78) = 0x0;
At<u32>(frame, 0xA0) = 0x1;
}
} else {
u64 v140 = (u64)(s32)At<u32>((void*)v137, 0x10);
u64 v141 = At<u64>((void*)v137, 0x18);
u64 m230;
if ((s32)(u32)v140 < (s32)0x1u) {
m230 = v141;
} else {
u64 t71 = (u64)(v140 & 0x1FFFFFFFFFFFFFFFull);
u64 m224;
u64 l39 = v141;
u64 l40 = t71;
for (;;) {
u64 t72 = (u64)(l40 >> 1);
u64 t73 = (u64)(l33 ^ (l40 >> 1));
u64 t74 = (u64)(l40 + t73);
u64 t75 = (u64)&((u64*)(l39))[t72];
u64 v142 = At<u64>((void*)t75, 0x0);
u64 t76 = (u64)((u8*)v142) + l32;
u32 v143 = (u32)At<u8>((void*)t76, 0x0);
u64 t77 = (u64)((v143 < (u32)(u8)(u32)r29) ? t74 : t72);
u64 t78 = (u64)((v143 < (u32)(u8)(u32)r29) ? (u64)((u64)t75 + 0x8) : l39);
if ((s64)t77 > (s64)0x0ull) {
u64 nl39 = t78;
u64 nl40 = t77;
l39 = nl39;
l40 = nl40;
continue;
} else {
m224 = t78;
break;
}
}
m230 = m224;
}
u64 t79 = (u64)&((u64*)(v141))[v140];
if (t79 == m230) {
goto tail22;
} else {
u64 v144 = At<u64>((void*)m230, 0x0);
u64 t80 = (u64)((u8*)v144) + l32;
u32 v145 = (u32)At<u8>((void*)t80, 0x0);
if (v145 <= (u32)(u8)(u32)r29) {
u64 t81 = (u64)(m230 - v141);
u64 t82 = (u64)((s64)t81 >> 3);
m235 = v141;
m236 = t82;
goto tail19;
} else {
goto tail22;
}
}
tail22:;
{
At<u64>(frame, 0x78) = 0x0;
At<u32>(frame, 0xA0) = 0x1;
}
}
m246 = G_71013CE3C0;
m243 = r29;
m244 = y29;
goto tail25;
tail19:;
{
u64 t83 = (u64)&((u64*)(m235))[m236];
u64 v146 = At<u64>((void*)t83, 0x0);
u64 v147 = At<u64>((void*)v146, 0x1580);
void* m242;
u64 m237;
u64 m240;
u64 m238;
u64 m241;
if (v147 == 0) {
m237 = r29;
m238 = y29;
goto tail26;
}
{
u64 v148 = At<u64>((void*)v147, 0x0);
u64 v149 = At<u64>((void*)v148, 0x18);
Pair2 p30 = ((Pair2 (*)(u64))v149)(v147);
u64 r30 = p30.x;
u64 y30 = p30.y;
if ((u32)r30 != 0x3F069BE4u) {
m237 = r30;
m238 = y30;
goto tail26;
}
At<u32>(frame, 0xA0) = 0x0;
At<u64>(frame, 0x78) = v147;
m242 = (u8*)v147 + 0x18;
m240 = r30;
m241 = y30;
goto tail27;
}
tail26:;
{
At<u64>(frame, 0x78) = 0x0;
At<u32>(frame, 0xA0) = 0x1;
m242 = G_71013CE3C0;
m240 = m237;
m241 = m238;
}
tail27:;
m246 = m242;
m243 = m240;
m244 = m241;
}
tail25:;
u32 v150 = At<u32>((void*)m246, 0x0);
u64 v151 = At<u64>((void*)l35, 0x0);
At<u64>(frame, 0x90) = v151;
u64 v152 = self->mUnk20;
u32 v153 = self->mUnkC8;
u32 v154 = self->mUnkCC;
u64 v155 = At<u64>((void*)v152, 0x90);
u32 m250;
u64 m247;
u64 m248;
if ((s32)v153 >= (s32)v154) {
u64 v156 = At<u64>(frame, 0x50);
u32 t84 = (u32)(v154 << 1);
u32 t85 = (u32)((v154 == 0x0u) ? 0x4u : t84);
u64 t86 = (u64)(s32)t85;
Pair2 p31 = Fn_71005333EC(v156, t86);
u64 r31 = p31.x;
u64 y31 = p31.y;
u32 v157 = At<u32>((void*)v156, 0x0);
m250 = v157;
m247 = r31;
m248 = y31;
} else {
m250 = v153;
m247 = m243;
m248 = m244;
}
u64 v158 = self->mUnkD0;
u32 t87 = (u32)(m250 + 0x1u);
self->mUnkC8 = t87;
u64 t88 = (u64)(v158 + (u64)(s64)(s32)m250 * (u64)(s64)(s32)0x538u);
At<void*>((void*)t88, 0x0) = self;
u64 v159 = At<u64>((void*)v155, 0x10);
u64 v160 = At<u64>((void*)v155, 0x18);
At<u8>((void*)t88, 0x18) = (u8)(u32)r29;
At<u64>((void*)t88, 0x8) = v159;
At<u64>((void*)t88, 0x10) = v160;
u64 v161 = At<u64>((void*)l34, 0x0);
u32 v162 = (u32)At<u8>((void*)v161, 0x0);
u32 m256;
if (v162 == 0) {
m256 = 0xFFFFFFFF;
} else {
u32 m253;
u64 l41 = (u64)((u64)v161 + 0x1);
u64 l42 = (u64)v162;
u64 l43 = 0xFFFFFFFF;
for (;;) {
u32 t89 = (u32)((u32)l43 & 0xFFu);
u32 t90 = (u32)((u32)l42 ^ t89);
u64 t91 = (u64)&((f32*)(G_71013C416C))[(u64)(u32)t90];
u32 v163 = At<u32>((void*)t91, 0x0);
u32 t92 = (u32)(v163 ^ ((u32)l43 >> 8));
u32 v164 = (u32)At<u8>((void*)l41, 0x0);
if (v164 != 0) {
u64 nl41 = (u64)((u64)l41 + 0x1);
u64 nl42 = (u64)v164;
u64 nl43 = (u64)t92;
l41 = nl41;
l42 = nl42;
l43 = nl43;
continue;
} else {
m253 = t92;
break;
}
}
m256 = m253;
}
u64 t93 = (u64)(s32)m250;
u64 t94 = (u64)(t88 + 0x1Cull);
u64 t95 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
At<u32>((void*)t94, 0x0) = m256;
At<u64>((void*)t95, 0x28) = l34;
At<u32>((void*)t95, 0x20) = v150;
u32 v165 = (u32)At<u8>(G_71018B6B60, 0);
At<u8>((void*)t95, 0x48) = (u8)v165;
u64 m259;
u64 m257;
u64 m258;
if (v165 != 0) {
u64 t96 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
u64 t97 = (u64)(t96 + 0x30ull);
Pair2 p32 = Fn_710052FF30(t97, G_71018B6B48);
u64 r32 = p32.x;
u64 y32 = p32.y;
u64 v166 = At<u64>((void*)t95, 0x28);
m259 = v166;
m257 = r32;
m258 = y32;
} else {
m259 = l34;
m257 = m247;
m258 = m248;
}
u64 t98 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
At<void*>((void*)t98, 0x50) = self;
At<u64>((void*)t98, 0x58) = 0x0;
At<u64>((void*)t98, 0x60) = 0x0;
At<u64>((void*)t98, 0x68) = 0x0;
At<u64>((void*)t98, 0x70) = 0x0;
At<u8>((void*)t98, 0x78) = 0x0;
u32 v167 = (u32)At<u8>((void*)m259, 0x39A);
u64 m291;
u64 m292;
if (v167 != 0) {
At<u32>(frame, 0xB0) = 0x0;
u64 t99 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
At<void*>(frame, 0x538) = (u8*)m259 + 0x1C8;
At<u8>(frame, 0xB4) = 0x0;
At<u32>(frame, 0xB8) = 0x0;
At<u64>(frame, 0x520) = 0x0;
u64 t100 = (u64)(t99 + 0x80ull);
At<u64>(frame, 0x528) = 0x0;
At<void*>(frame, 0x530) = (frame + 0xC0);
At<u64>(frame, 0x540) = 0xFFFFFFFFFFFFFFFF;
_ZN15DamageResponses5BuildEP16CDamageComponent((frame + 0xB0), self);
Fn_Init5334C0(t100, (frame + 0xB0));
u64 v168 = At<u64>(frame, 0x528);
u64 v169 = (u64)(s32)At<u32>(frame, 0x520);
u64 m271;
if ((u32)v169 != 0) {
u64 t101 = (u64)((u64)(s64)(s32)(u32)v169 * (u64)(s64)(s32)0x230u);
u64 l44 = v168;
u64 l45 = (u64)((u64)v168 + 0x218);
u64 l46 = t101;
for (;;) {
Fn_SlotArray34B808_D2Ev(l45);
u64 r36 = Fn_OwnedSets34BA90_DestroyAll((u8*)l45 - 0x210);
u64 t102 = (u64)(l46 - 0x230ull);
if (l46 != 0x230ull) {
u64 nl44 = r36;
u64 nl45 = (u64)((u64)l45 + 0x230);
u64 nl46 = t102;
l44 = nl44;
l45 = nl45;
l46 = nl46;
continue;
} else {
break;
}
}
u64 v170 = At<u64>(frame, 0x528);
m271 = v170;
} else {
m271 = v168;
}
Pair2 p37 = Fn_Free(m271);
u64 r37 = p37.x;
u64 y37 = p37.y;
u32 v171 = At<u32>(frame, 0xB8);
u64 m286;
u64 m287;
if ((s32)v171 < (s32)0x1u) {
m286 = r37;
m287 = y37;
} else {
u64 v172 = At<u64>(frame, 0x48);
u64 m279;
u64 m280;
u64 l47 = v172;
u64 l48 = 0x0;
for (;;) {
Fn_SlotArray34B808_D2Ev(l47);
Pair2 p39 = ((Pair2 (*)(void*))Fn_OwnedSets34BA90_DestroyAll)((u8*)l47 - 0x210);
u64 r39 = p39.x;
u64 y39 = p39.y;
u64 v173 = (u64)(s32)At<u32>(frame, 0xB8);
if ((s64)(u64)((u64)l48 + 0x1) < (s64)v173) {
u64 nl47 = (u64)((u64)l47 + 0x230);
u64 nl48 = (u64)((u64)l48 + 0x1);
l47 = nl47;
l48 = nl48;
continue;
} else {
m279 = r39;
m280 = y39;
break;
}
}
m286 = m279;
m287 = m280;
}
m291 = m286;
m292 = m287;
} else {
u64 t103 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
At<u8>((void*)t103, 0x518) = 0x0;
m291 = m257;
m292 = m258;
}
u64 t104 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
At<u32>((void*)t104, 0x530) = 0x0;
At<u64>((void*)t104, 0x528) = 0x0;
At<u64>((void*)t104, 0x520) = 0x0;
u32 v174 = At<u32>((void*)l34, 0x28);
u64 m295;
u64 m296;
if (v174 == 0) {
m295 = m291;
m296 = m292;
} else {
Pair2 p40 = Fn_710052E500(t88, 0x0);
u64 r40 = p40.x;
u64 y40 = p40.y;
m295 = r40;
m296 = y40;
}
u32 v175 = (u32)At<u8>((void*)l34, 0x399);
if (v175 != 0) {
u32 v176 = At<u32>((void*)l34, 0x178);
if (!(v176 == 0)) {
goto tail28;
}
} else {
u32 v177 = At<u32>((void*)l34, 0x198);
if (v177 != 0) {
goto tail28;
}
}
goto tail29;
tail28:;
{
u64 v178 = At<u64>((void*)t95, 0x28);
u64 t105 = (u64)(t104 + 0x520ull);
u64 t106 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
u32 v179 = (u32)At<u8>((void*)v178, 0x399);
u64 t107 = (u64)(t106 + 0x524ull);
u32 v180 = At<u32>((void*)t106, 0x524);
At<u64>(frame, 0x88) = t107;
if (v179 == 0) {
u32 v181 = At<u32>((void*)v178, 0x198);
u32 m345;
u64 m346;
u64 m340;
u64 m341;
if (v180 >= v181) {
m345 = v181;
m346 = v178;
m340 = m295;
m341 = m296;
} else {
u64 t108 = (u64)(s32)v181;
u64 t109 = (u64)((u64)(s64)(s32)(u32)t108 * (u64)(s64)(s32)0xBB8u);
Pair2 p41 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t109, G_71013B3A56, 0x0);
u64 r41 = p41.x;
u64 y41 = p41.y;
u64 t110 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
u64 t111 = (u64)(t110 + 0x528ull);
u64 v182 = At<u64>((void*)t110, 0x528);
u64 v183 = (u64)(s32)At<u32>((void*)t105, 0x0);
u64 m328;
u64 m326;
u64 m327;
u64 m324;
u64 m325;
if ((u32)v183 != 0) {
At<u64>(frame, 0x30) = r41;
u64 t112 = (u64)((u64)(s64)(s32)(u32)v183 * (u64)(s64)(s32)0xBB8u);
At<u64>(frame, 0x20) = t111;
At<u64>(frame, 0x28) = t112;
u64 m303;
u64 m304;
u64 l49 = r41;
u64 l50 = v182;
for (;;) {
At<u64>(frame, 0x18) = l49;
Pair2 p42 = Fn_71005335C8(l49, l50);
u64 r42 = p42.x;
u64 y42 = p42.y;
u64 v184 = At<u64>(frame, 0x18);
u64 v185 = At<u64>(frame, 0x28);
u64 t113 = (u64)(v185 - 0xBB8ull);
At<u64>(frame, 0x28) = t113;
if (v185 != 0xBB8ull) {
u64 nl49 = (u64)((u64)v184 + 0xBB8);
u64 nl50 = (u64)((u64)l50 + 0xBB8);
l49 = nl49;
l50 = nl50;
continue;
} else {
m303 = r42;
m304 = y42;
break;
}
}
u64 v186 = At<u64>(frame, 0x20);
u64 v187 = At<u64>((void*)v186, 0x0);
u64 v188 = (u64)(s32)At<u32>((void*)t105, 0x0);
u64 m322;
u64 m320;
u64 m321;
u64 m318;
u64 m319;
if ((u32)v188 == 0) {
u64 v189 = At<u64>(frame, 0x30);
u64 v190 = At<u64>(frame, 0x20);
m322 = v187;
m320 = v189;
m321 = v190;
m318 = m303;
m319 = m304;
} else {
u64 t114 = (u64)((u64)(s64)(s32)(u32)v188 * (u64)(s64)(s32)0xBB8u);
At<u64>(frame, 0x28) = t114;
u64 m311;
u64 m312;
u64 l51 = m303;
u64 l52 = v187;
for (;;) {
Pair2 p43 = Fn_7100533320(l52);
u64 r43 = p43.x;
u64 y43 = p43.y;
u64 v191 = At<u64>(frame, 0x28);
u64 t115 = (u64)(v191 - 0xBB8ull);
At<u64>(frame, 0x28) = t115;
if (v191 != 0xBB8ull) {
u64 nl51 = r43;
u64 nl52 = (u64)((u64)l52 + 0xBB8);
l51 = nl51;
l52 = nl52;
continue;
} else {
m311 = r43;
m312 = y43;
break;
}
}
u64 v192 = At<u64>(frame, 0x20);
u64 v193 = At<u64>(frame, 0x30);
u64 v194 = At<u64>((void*)v192, 0x0);
m322 = v194;
m320 = v193;
m321 = v192;
m318 = m311;
m319 = m312;
}
m328 = m322;
m326 = m320;
m327 = m321;
m324 = m318;
m325 = m319;
} else {
m328 = v182;
m326 = r41;
m327 = t111;
m324 = r41;
m325 = y41;
}
u64 m338;
u64 m337;
u64 m335;
u64 m336;
if (m328 != 0) {
u64 v195 = At<u64>(G_710182C348, 0x10);
u64 v196 = At<u64>(G_710182C348, 0);
u64 t116 = (u64)(m328 - v196);
u64 t117 = (u64)(t116 >> 17);
u64 t118 = (u64)(t117 & 0x7FFFFFFFFFF8ull);
u64 t119 = (u64)((u8*)v195) + t118;
u64 v197 = At<u64>((void*)t119, 0x0);
u64 v198 = At<u64>(G_710182C368, 0);
u64 t120 = (u64)((v197 == 0x0ull) ? v198 : v197);
u64 m333;
u64 m332;
u64 m330;
u64 m331;
if (t120 == 0) {
m333 = m327;
m332 = m326;
m330 = t120;
m331 = m325;
} else {
u64 v199 = At<u64>((void*)t120, 0x0);
At<u64>(frame, 0x30) = m326;
u64 v200 = At<u64>((void*)v199, 0x30);
Pair2 p44 = ((Pair2 (*)(u64, u64))v200)(t120, m328);
u64 r44 = p44.x;
u64 y44 = p44.y;
u64 v201 = At<u64>(frame, 0x30);
m333 = m327;
m332 = v201;
m330 = r44;
m331 = y44;
}
m338 = m333;
m337 = m332;
m335 = m330;
m336 = m331;
} else {
m338 = m327;
m337 = m326;
m335 = m324;
m336 = m325;
}
u64 v202 = At<u64>(frame, 0x88);
At<u64>((void*)m338, 0x0) = m337;
At<u32>((void*)v202, 0x0) = v181;
u64 v203 = At<u64>((void*)t95, 0x28);
u32 v204 = At<u32>((void*)v203, 0x198);
m345 = v204;
m346 = v203;
m340 = m335;
m341 = m336;
}
if (!(m345 == 0)) {
u64 v205 = At<u64>((void*)m346, 0x1A0);
u64 t121 = (u64)(s32)m345;
u64 t122 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
u64 t123 = (u64)(t122 + 0x528ull);
u64 t124 = (u64)((u64)(s64)(s32)(u32)t121 * (u64)(s64)(s32)0x6E8u);
u64 l53 = m340;
u64 l54 = m341;
u64 l55 = v205;
u64 l56 = t124;
for (;;) {
u64 v206 = At<u64>(frame, 0x88);
u32 v207 = At<u32>((void*)t105, 0x0);
u32 v208 = At<u32>((void*)v206, 0x0);
u32 m349;
if ((s32)v207 >= (s32)v208) {
u32 t125 = (u32)(v208 << 1);
u32 t126 = (u32)((v208 == 0x0u) ? 0x4u : t125);
u64 t127 = (u64)(s32)t126;
Fn_7100532EE0(t105, t127);
u32 v209 = At<u32>((void*)t105, 0x0);
m349 = v209;
} else {
m349 = v207;
}
u64 v210 = At<u64>((void*)t123, 0x0);
u32 t128 = (u32)(m349 + 0x1u);
At<u32>((void*)t105, 0x0) = t128;
u64 v211 = At<u64>(frame, 0x90);
u64 t129 = (u64)(v210 + (u64)(s64)(s32)m349 * (u64)(s64)(s32)0xBB8u);
Pair2 p46 = Fn_710046C530(t129, l55, self, v211);
u64 r46 = p46.x;
u64 y46 = p46.y;
u64 v212 = At<u64>((void*)t123, 0x0);
u64 t130 = (u64)(l56 - 0x6E8ull);
u64 v213 = (u64)(s32)At<u32>((void*)t105, 0x0);
u64 t131 = (u64)(v212 + (u64)(s64)(s32)(u32)v213 * (u64)(s64)(s32)0xBB8u);
u64 t132 = (u64)(t131 - 0xBB8ull);
At<u64>((void*)t132, 0x958) = t132;
At<void*>((void*)t132, 0x960) = G_7100F1C9B8;
At<u64>((void*)t132, 0x968) = 0x0;
At<u64>((void*)t132, 0x970) = 0x0;
if (l56 != 0x6E8ull) {
u64 nl53 = r46;
u64 nl54 = y46;
u64 nl55 = (u64)((u64)l55 + 0x6E8);
u64 nl56 = t130;
l53 = nl53;
l54 = nl54;
l55 = nl55;
l56 = nl56;
continue;
} else {
break;
}
}
}
} else {
u32 v214 = At<u32>((void*)v178, 0x178);
u32 m411;
u64 m412;
u64 m406;
u64 m407;
if (v180 >= v214) {
m411 = v214;
m412 = v178;
m406 = m295;
m407 = m296;
} else {
u64 t133 = (u64)(s32)v214;
u64 t134 = (u64)((u64)(s64)(s32)(u32)t133 * (u64)(s64)(s32)0xBB8u);
Pair2 p47 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t134, G_71013B3A56, 0x0);
u64 r47 = p47.x;
u64 y47 = p47.y;
u64 t135 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
u64 t136 = (u64)(t135 + 0x528ull);
u64 v215 = At<u64>((void*)t135, 0x528);
u64 v216 = (u64)(s32)At<u32>((void*)t105, 0x0);
u64 m394;
u64 m392;
u64 m393;
u64 m390;
u64 m391;
if ((u32)v216 != 0) {
At<u64>(frame, 0x30) = r47;
u64 t137 = (u64)((u64)(s64)(s32)(u32)v216 * (u64)(s64)(s32)0xBB8u);
At<u64>(frame, 0x20) = t136;
At<u64>(frame, 0x28) = t137;
u64 m369;
u64 m370;
u64 l57 = r47;
u64 l58 = v215;
for (;;) {
At<u64>(frame, 0x18) = l57;
Pair2 p48 = Fn_71005335C8(l57, l58);
u64 r48 = p48.x;
u64 y48 = p48.y;
u64 v217 = At<u64>(frame, 0x18);
u64 v218 = At<u64>(frame, 0x28);
u64 t138 = (u64)(v218 - 0xBB8ull);
At<u64>(frame, 0x28) = t138;
if (v218 != 0xBB8ull) {
u64 nl57 = (u64)((u64)v217 + 0xBB8);
u64 nl58 = (u64)((u64)l58 + 0xBB8);
l57 = nl57;
l58 = nl58;
continue;
} else {
m369 = r48;
m370 = y48;
break;
}
}
u64 v219 = At<u64>(frame, 0x20);
u64 v220 = At<u64>((void*)v219, 0x0);
u64 v221 = (u64)(s32)At<u32>((void*)t105, 0x0);
u64 m388;
u64 m386;
u64 m387;
u64 m384;
u64 m385;
if ((u32)v221 == 0) {
u64 v222 = At<u64>(frame, 0x30);
u64 v223 = At<u64>(frame, 0x20);
m388 = v220;
m386 = v222;
m387 = v223;
m384 = m369;
m385 = m370;
} else {
u64 t139 = (u64)((u64)(s64)(s32)(u32)v221 * (u64)(s64)(s32)0xBB8u);
At<u64>(frame, 0x28) = t139;
u64 m377;
u64 m378;
u64 l59 = m369;
u64 l60 = v220;
for (;;) {
Pair2 p49 = Fn_7100533320(l60);
u64 r49 = p49.x;
u64 y49 = p49.y;
u64 v224 = At<u64>(frame, 0x28);
u64 t140 = (u64)(v224 - 0xBB8ull);
At<u64>(frame, 0x28) = t140;
if (v224 != 0xBB8ull) {
u64 nl59 = r49;
u64 nl60 = (u64)((u64)l60 + 0xBB8);
l59 = nl59;
l60 = nl60;
continue;
} else {
m377 = r49;
m378 = y49;
break;
}
}
u64 v225 = At<u64>(frame, 0x20);
u64 v226 = At<u64>(frame, 0x30);
u64 v227 = At<u64>((void*)v225, 0x0);
m388 = v227;
m386 = v226;
m387 = v225;
m384 = m377;
m385 = m378;
}
m394 = m388;
m392 = m386;
m393 = m387;
m390 = m384;
m391 = m385;
} else {
m394 = v215;
m392 = r47;
m393 = t136;
m390 = r47;
m391 = y47;
}
u64 m404;
u64 m403;
u64 m401;
u64 m402;
if (m394 != 0) {
u64 v228 = At<u64>(G_710182C348, 0x10);
u64 v229 = At<u64>(G_710182C348, 0);
u64 t141 = (u64)(m394 - v229);
u64 t142 = (u64)(t141 >> 17);
u64 t143 = (u64)(t142 & 0x7FFFFFFFFFF8ull);
u64 t144 = (u64)((u8*)v228) + t143;
u64 v230 = At<u64>((void*)t144, 0x0);
u64 v231 = At<u64>(G_710182C368, 0);
u64 t145 = (u64)((v230 == 0x0ull) ? v231 : v230);
u64 m399;
u64 m398;
u64 m396;
u64 m397;
if (t145 == 0) {
m399 = m393;
m398 = m392;
m396 = t145;
m397 = m391;
} else {
u64 v232 = At<u64>((void*)t145, 0x0);
At<u64>(frame, 0x30) = m392;
u64 v233 = At<u64>((void*)v232, 0x30);
Pair2 p50 = ((Pair2 (*)(u64, u64))v233)(t145, m394);
u64 r50 = p50.x;
u64 y50 = p50.y;
u64 v234 = At<u64>(frame, 0x30);
m399 = m393;
m398 = v234;
m396 = r50;
m397 = y50;
}
m404 = m399;
m403 = m398;
m401 = m396;
m402 = m397;
} else {
m404 = m393;
m403 = m392;
m401 = m390;
m402 = m391;
}
u64 v235 = At<u64>(frame, 0x88);
At<u64>((void*)m404, 0x0) = m403;
At<u32>((void*)v235, 0x0) = v214;
u64 v236 = At<u64>((void*)t95, 0x28);
u32 v237 = At<u32>((void*)v236, 0x178);
m411 = v237;
m412 = v236;
m406 = m401;
m407 = m402;
}
if (!(m411 == 0)) {
u64 v238 = At<u64>((void*)m412, 0x180);
u64 t146 = (u64)(s32)m411;
u64 t147 = (u64)(v158 + (u64)(s64)(s32)(u32)t93 * (u64)(s64)(s32)0x538u);
u64 t148 = (u64)(t147 + 0x528ull);
u64 t149 = (u64)((u64)(s64)(s32)(u32)t146 * (u64)(s64)(s32)0x370u);
u64 l61 = m406;
u64 l62 = m407;
u64 l63 = v238;
u64 l64 = t149;
for (;;) {
u64 v239 = At<u64>(frame, 0x88);
u32 v240 = At<u32>((void*)t105, 0x0);
u32 v241 = At<u32>((void*)v239, 0x0);
u32 m415;
if ((s32)v240 >= (s32)v241) {
u32 t150 = (u32)(v241 << 1);
u32 t151 = (u32)((v241 == 0x0u) ? 0x4u : t150);
u64 t152 = (u64)(s32)t151;
Fn_7100532EE0(t105, t152);
u32 v242 = At<u32>((void*)t105, 0x0);
m415 = v242;
} else {
m415 = v240;
}
u64 v243 = At<u64>((void*)t148, 0x0);
u32 t153 = (u32)(m415 + 0x1u);
At<u32>((void*)t105, 0x0) = t153;
u64 v244 = At<u64>(frame, 0x90);
u64 t154 = (u64)(v243 + (u64)(s64)(s32)m415 * (u64)(s64)(s32)0xBB8u);
_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(t154, l63, v244, self);
u64 t155 = (u64)(t154 + 0x958ull);
u64 t156 = (u64)(t154 + 0x978ull);
At<u64>((void*)t154, 0x970) = 0x0;
u64 t157 = (u64)(t156 + 0xCull);
At<u64>((void*)t155, 0x1D) = 0x0;
u64 t158 = (u64)(t156 + 0xB4ull);
u64 t159 = (u64)(t154 + 0xB50ull);
At<u8>((void*)t154, 0x950) = 0x0;
At<u32>((void*)t154, 0x980) = 0x0;
At<u64>((void*)t154, 0xA08) = 0x0;
At<u64>((void*)t154, 0xA10) = 0x0;
At<u64>((void*)t154, 0x958) = 0x0;
At<u64>((void*)t154, 0x960) = 0x0;
At<u64>((void*)t154, 0x968) = 0x0;
At<u64>((void*)t154, 0xA18) = t157;
At<u32>((void*)t154, 0xA20) = 0x0;
At<u8>((void*)t154, 0xA24) = 0x0;
At<u32>((void*)t154, 0xA28) = 0x0;
At<u64>((void*)t154, 0xB30) = 0x0;
At<u64>((void*)t154, 0xB38) = 0x0;
At<u64>((void*)t154, 0xB40) = t158;
At<u32>((void*)t154, 0xB48) = 0x0;
Pair2 p53 = Fn_memset(t159, 0x0, 0x61);
u64 r53 = p53.x;
u64 y53 = p53.y;
At<u8>((void*)t154, 0xBB1) = 0x1;
u64 t160 = (u64)(l64 - 0x370ull);
if (l64 != 0x370ull) {
u64 nl61 = r53;
u64 nl62 = y53;
u64 nl63 = (u64)((u64)l63 + 0x370);
u64 nl64 = t160;
l61 = nl61;
l62 = nl62;
l63 = nl63;
l64 = nl64;
continue;
} else {
break;
}
}
}
}
}
tail29:;
u32 v245 = self->mUnkC8;
u64 v246 = At<u64>(frame, 0x80);
u32 t161 = (u32)(v245 - 0x1u);
u64 v247 = self->mUnkF0;
u64 v248 = At<u64>(frame, 0x98);
u64 m454;
u64 m455;
if (v247 == 0) {
u64 r54 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r54, 0x0) = 0x0;
At<u64>((void*)r54, 0x8) = 0x0;
u64 t162 = (u64)((u64)(u32)r29 & 0xFFull);
u64 t163 = (u64)(t162 | ((u64)t161 << 32));
At<u64>((void*)r54, 0x10) = 0x0;
At<u32>((void*)r54, 0x18) = 0x0;
At<u64>((void*)r54, 0x1C) = t163;
u32 v249 = self->mUnkDC;
self->mUnkE8 = r54;
self->mUnkF0 = r54;
u32 t164 = (u32)(v249 + 0x1u);
self->mUnkE0 = r54;
self->mUnkDC = t164;
m454 = v248;
m455 = v246;
} else {
u64 m449;
u64 m450;
u64 l65 = v247;
for (;;) {
u32 v250 = (u32)At<u8>((void*)l65, 0x1C);
if (v250 > (u32)(u8)(u32)r29) {
u64 v251 = At<u64>((void*)l65, 0x0);
if (v251 != 0) {
l65 = v251;
continue;
} else {
u64 r55 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r55, 0x0) = 0x0;
At<u64>((void*)r55, 0x8) = 0x0;
At<u32>((void*)r55, 0x18) = 0x1;
u64 t165 = (u64)((u64)(u32)r29 & 0xFFull);
u64 t166 = (u64)(t165 | ((u64)t161 << 32));
At<u64>((void*)r55, 0x10) = l65;
At<u64>((void*)r55, 0x1C) = t166;
u64 v252 = At<u64>(frame, 0x68);
At<u64>((void*)l65, 0x0) = r55;
u64 v253 = At<u64>((void*)v252, 0x0);
if (!(l65 != v253)) {
u64 v254 = At<u64>(frame, 0x68);
At<u64>((void*)v254, 0x0) = r55;
}
u64 v255 = At<u64>(frame, 0x80);
u64 v256 = At<u64>(frame, 0x98);
u32 v257 = self->mUnkDC;
u32 t167 = (u32)(v257 + 0x1u);
u64 v258 = At<u64>(frame, 0x68);
self->mUnkDC = t167;
Fn_RBTreeInsertFixup(v258, r55);
m449 = v256;
m450 = v255;
break;
}
} else {
if (v250 >= (u32)(u8)(u32)r29) {
m449 = v248;
m450 = v246;
break;
} else {
u64 v259 = At<u64>((void*)l65, 0x8);
if (v259 != 0) {
l65 = v259;
continue;
} else {
u64 r57 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r57, 0x0) = 0x0;
At<u64>((void*)r57, 0x8) = 0x0;
At<u32>((void*)r57, 0x18) = 0x1;
u64 t168 = (u64)((u64)(u32)r29 & 0xFFull);
u64 t169 = (u64)(t168 | ((u64)t161 << 32));
At<u64>((void*)r57, 0x10) = l65;
At<u64>((void*)r57, 0x1C) = t169;
At<u64>((void*)l65, 0x8) = r57;
u64 v260 = self->mUnkE8;
if (!(l65 != v260)) {
self->mUnkE8 = r57;
}
u32 v261 = self->mUnkDC;
u32 t170 = (u32)(v261 + 0x1u);
u64 v262 = At<u64>(frame, 0x68);
self->mUnkDC = t170;
Fn_RBTreeInsertFixup(v262, r57);
m449 = v248;
m450 = v246;
break;
}
}
}
}
m454 = m449;
m455 = m450;
}
u64 v263 = self->mUnkC0;
u64 m465;
u64 m466;
u64 m467;
if ((u32)(0xFFu & (u32)~(u32)r29) == 0) {
u32 v264 = At<u32>((void*)v263, 0x10);
if (!(v264 == 0)) {
u64 v265 = At<u64>((void*)v263, 0x18);
m465 = v265;
m466 = 0x0;
goto tail30;
}
} else {
u64 v266 = (u64)(s32)At<u32>((void*)v263, 0x10);
u64 v267 = At<u64>((void*)v263, 0x18);
u64 m462;
if ((s32)(u32)v266 < (s32)0x1u) {
m462 = v267;
} else {
u64 t171 = (u64)(v266 & 0x1FFFFFFFFFFFFFFFull);
u64 m461;
u64 l66 = t171;
u64 l67 = v267;
for (;;) {
u64 t172 = (u64)(l66 >> 1);
u64 t173 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l66 >> 1));
u64 t174 = (u64)(l66 + t173);
u64 t175 = (u64)&((u64*)(l67))[t172];
u64 v268 = At<u64>((void*)t175, 0x0);
u64 t176 = (u64)((u8*)v268) + 0x1598ull;
u32 v269 = (u32)At<u8>((void*)t176, 0x0);
u64 t177 = (u64)((v269 < (u32)(u8)(u32)r29) ? t174 : t172);
u64 t178 = (u64)((v269 < (u32)(u8)(u32)r29) ? (u64)((u64)t175 + 0x8) : l67);
if ((s64)t177 > (s64)0x0ull) {
u64 nl66 = t177;
u64 nl67 = t178;
l66 = nl66;
l67 = nl67;
continue;
} else {
m461 = t178;
break;
}
}
m462 = m461;
}
u64 t179 = (u64)&((u64*)(v267))[v266];
if (!(t179 == m462)) {
u64 v270 = At<u64>((void*)m462, 0x0);
u64 t180 = (u64)((u8*)v270) + 0x1598ull;
u32 v271 = (u32)At<u8>((void*)t180, 0x0);
if (v271 <= (u32)(u8)(u32)r29) {
u64 t181 = (u64)(m462 - v267);
u64 t182 = (u64)((s64)t181 >> 3);
m465 = v267;
m466 = t182;
goto tail30;
}
}
}
m467 = v263;
goto tail31;
tail30:;
{
u64 t183 = (u64)&((u64*)(m465))[m466];
u64 v272 = At<u64>((void*)t183, 0x0);
At<void*>((void*)v272, 0x14F8) = self;
At<void*>((void*)v272, 0x1500) = G_7100F1B314;
At<u64>((void*)v272, 0x1508) = 0x0;
At<u64>((void*)v272, 0x1510) = 0x0;
u64 v273 = self->mUnkC0;
m467 = v273;
}
tail31:;
u64 v274 = At<u64>(frame, 0xA8);
u32 t184 = (u32)(0xFFu & ~ (u32)r29);
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_71002FD0B4;
At<u64>((void*)v274, 0x0) = 0x0;
At<u64>((void*)v274, 0x8) = 0x0;
Fn_Init52E1C0(m467, (u64)(u32)r29, (frame + 0xB0));
u64 v275 = self->mUnkC0;
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100F1AFA0;
At<u64>((void*)v274, 0x0) = 0x0;
At<u64>((void*)v274, 0x8) = 0x0;
Fn_Init52E360(v275, (u64)(u32)r29, (frame + 0xB0));
u64 v276 = self->mUnkC0;
u64 m480;
u64 m481;
if (t184 == 0) {
u32 v277 = At<u32>((void*)v276, 0x10);
if (!(v277 == 0)) {
u64 v278 = At<u64>((void*)v276, 0x18);
m480 = v278;
m481 = 0x0;
goto tail32;
}
} else {
u64 v279 = At<u64>((void*)v276, 0x18);
u64 v280 = (u64)(s32)At<u32>((void*)v276, 0x10);
u64 m475;
if ((s32)(u32)v280 < (s32)0x1u) {
m475 = v279;
} else {
u64 t185 = (u64)(v280 & 0x1FFFFFFFFFFFFFFFull);
u64 m474;
u64 l68 = t185;
u64 l69 = v279;
for (;;) {
u64 t186 = (u64)(l68 >> 1);
u64 t187 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l68 >> 1));
u64 t188 = (u64)(l68 + t187);
u64 t189 = (u64)&((u64*)(l69))[t186];
u64 v281 = At<u64>((void*)t189, 0x0);
u64 t190 = (u64)((u8*)v281) + 0x1598ull;
u32 v282 = (u32)At<u8>((void*)t190, 0x0);
u64 t191 = (u64)((v282 < (u32)(u8)(u32)r29) ? t188 : t186);
u64 t192 = (u64)((v282 < (u32)(u8)(u32)r29) ? (u64)((u64)t189 + 0x8) : l69);
if ((s64)t191 > (s64)0x0ull) {
u64 nl68 = t191;
u64 nl69 = t192;
l68 = nl68;
l69 = nl69;
continue;
} else {
m474 = t192;
break;
}
}
m475 = m474;
}
u64 t193 = (u64)&((u64*)(v279))[v280];
if (!(t193 == m475)) {
u64 v283 = At<u64>((void*)m475, 0x0);
u64 t194 = (u64)((u8*)v283) + 0x1598ull;
u32 v284 = (u32)At<u8>((void*)t194, 0x0);
if (v284 <= (u32)(u8)(u32)r29) {
u64 t195 = (u64)(m475 - v279);
u64 t196 = (u64)((s64)t195 >> 3);
m480 = v279;
m481 = t196;
goto tail32;
}
}
}
goto tail33;
tail32:;
{
u64 t197 = (u64)&((u64*)(m480))[m481];
u64 v285 = At<u64>((void*)t197, 0x0);
At<void*>((void*)v285, 0x1538) = self;
At<void*>((void*)v285, 0x1540) = G_7100BD7E08;
At<u64>((void*)v285, 0x1548) = 0x0;
At<u64>((void*)v285, 0x1550) = 0x0;
}
tail33:;
u64 v286 = self->mUnk10;
u64 v287 = (u64)(s32)At<u32>((void*)v286, 0x50);
if ((u32)v287 != 0) {
u64 v288 = At<u64>((void*)v286, 0x58);
u64 t198 = (u64)&((u16*)(v287))[v287];
u32 v289 = At<u32>(G_71018B6B3C, 0);
u64 t199 = (u64)(t198 << 4);
u64 l70 = t199;
u64 l71 = v288;
for (;;) {
u32 v290 = At<u32>((void*)l71, 0x0);
if (v290 == v289) {
u64 v291 = self->mUnkC0;
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100BD7E5C;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_710053257C(v291, (u64)(u32)r29, (frame + 0xB0));
break;
} else {
u64 t200 = (u64)(l70 - 0x30ull);
if (l70 == 0x30ull) {
break;
} else {
u64 nl70 = t200;
u64 nl71 = (u64)((u64)l71 + 0x30);
l70 = nl70;
l71 = nl71;
continue;
}
}
}
}
u32 v292 = At<u32>(frame, 0xA0);
if (!(((v292 >> 0) & 1) != 0)) {
u32 v293 = (u32)At<u8>((void*)l34, 0x399);
if (v293 != 0) {
u32 v294 = At<u32>((void*)l34, 0x178);
if (!(v294 == 0)) {
goto tail34;
}
} else {
u32 v295 = At<u32>((void*)l34, 0x198);
if (!(v295 == 0)) {
goto tail34;
}
}
goto tail35;
tail34:;
{
u64 v296 = At<u64>(frame, 0x78);
u64 v297 = At<u64>((void*)v296, 0x0);
u64 v298 = At<u64>((void*)v297, 0xA8);
u64 r62 = ((u64 (*)(u64))v298)(v296);
u64 v299 = At<u64>((void*)m454, 0x40);
u64 t201 = (u64)((u8*)v299) + 0xAEE68ull;
u32 v300 = At<u32>((void*)t201, 0x0);
u32 v301 = At<u32>((void*)r62, 0x0);
u32 t202 = (u32)(v301 | v300);
At<u32>((void*)r62, 0x0) = t202;
u64 v302 = At<u64>((void*)v296, 0x0);
u64 v303 = At<u64>((void*)v302, 0xB8);
u64 r63 = ((u64 (*)(u64))v303)(v296);
u64 v304 = At<u64>((void*)m454, 0x40);
u64 t203 = (u64)((u8*)v304) + 0xAEE64ull;
u32 v305 = At<u32>((void*)t203, 0x0);
u32 v306 = At<u32>((void*)r63, 0x0);
u32 t204 = (u32)(v306 | v305);
At<u32>((void*)r63, 0x0) = t204;
}
tail35:;
}
u32 v307 = At<u32>(frame, 0xA4);
u64 v308 = self->mUnkC0;
u64 m657;
u64 m658;
if (v307 != 0x1u) {
u32 v309 = (u32)At<u8>((void*)l34, 0x391);
u64 m627;
if (v309 != 0) {
u64 v310 = At<u64>(frame, 0x60);
u32 v311 = At<u32>((void*)v310, 0x0);
if (!((u32)(v311 + 0x1u) == 0)) {
u64 t205 = (u64)((u64)v311 & 0x1FFFFull);
u64 t206 = (u64)&((Stride<16>*)(m455))[t205];
u64 t207 = (u64)((u8*)t206) + 0x570160ull;
u64 v312 = At<u64>((void*)t207, 0x0);
if (!(v312 == 0)) {
u32 v313 = At<u32>((void*)v312, 0x18);
if (!(v313 != v311)) {
u32 v314 = (u32)At<u8>((void*)v312, 0x1C);
u32 t208 = (u32)(v314 & 0x6u);
if (!(t208 != 0x2u)) {
u64 v315 = At<u64>((void*)v312, 0x0);
u64 v316 = At<u64>((void*)v315, 0x10);
u32 r64 = ((u32 (*)(u64))v316)(v312);
if (!(r64 != 0x21C57D2Bu)) {
u64 r65 = Fn_FindEntityRecord2571E4(v312, m455);
Fn_710052E934(v308, m455, (u64)(u32)r29, (u8*)r65 + 0x150);
Fn_710052F798(v308, m455, (u64)(u32)r29, (u8*)r65 + 0x1A8);
Fn_710052F598(v308, m455, (u64)(u32)r29, (u64)((u64)r65 + 0x198));
}
}
}
}
}
m627 = m454;
} else {
u32 v317 = (u32)At<u8>((void*)l34, 0x392);
u64 m605;
u64 m609;
u64 m619;
u64 m598;
if (v317 != 0) {
u64 v318 = At<u64>((void*)m454, 0x0);
new ((frame + 0xB0)) Result(Fn_710052FF60(v318, (u8*)l34 + 0x128, self));
u32 v319 = (u32)At<u8>((void*)l34, 0x393);
if (v319 != 0) {
u32 v320 = At<u32>((void*)l34, 0x13C);
At<u32>(frame, 0xB4) = v320;
}
Fn_710052E934(v308, m455, (u64)(u32)r29, (frame + 0xB0));
u64 v321 = At<u64>((void*)m454, 0x0);
new ((frame + 0x548)) Result(Fn_Init532600(v321, (u8*)l34 + 0x134, (u8*)l34 + 0x12C, (u8*)l34 + 0x138, (u8*)l34 + 0x130, self));
Fn_710052F598(v308, m455, (u64)(u32)r29, (u64)(u64)(frame + 0x548));
u64 v322 = At<u64>(frame, 0x550);
u32 m551;
u32 t210 = __atomic_sub_fetch((u32*)((u8*)v322 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m551 = t210;
if (!((s32)m551 > (s32)0x0u)) {
u64 v323 = At<u64>(frame, 0x550);
m605 = v323;
m609 = m454;
goto tail36;
}
m598 = m454;
} else {
u64 v324 = At<u64>((void*)m454, 0x0);
u64 v325 = At<u64>((void*)m454, 0x8);
u32 v326 = (u32)At<u8>((void*)l34, 0x120);
u64 m579;
if (v326 == 0) {
u32 v327 = (u32)At<u8>((void*)l34, 0x98);
if (v327 != 0) {
u64 v328 = (u64)(s32)At<u32>((void*)v325, 0x8);
u64 v329 = At<u64>((void*)v325, 0x10);
u64 m558;
if ((s32)(u32)v328 < (s32)0x1u) {
m558 = v329;
} else {
u64 t213 = (u64)&((f32*)(v328))[v328];
u64 t214 = (u64)(t213 << 2);
u64 t215 = (u64)(((unsigned __int128)(u64)t214 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u32 v330 = At<u32>((void*)l34, 0x54);
u64 t216 = (u64)(t215 >> 4);
u64 m552;
u64 l72 = v329;
u64 l73 = t216;
for (;;) {
u64 t217 = (u64)(l73 >> 1);
u64 t218 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l73 >> 1));
u64 t219 = (u64)(l73 + t218);
u64 t220 = (u64)(l72 + t217 * 0x14ull);
u32 v331 = At<u32>((void*)t220, 0x0);
u64 t221 = (u64)((v331 < v330) ? t219 : t217);
u64 t222 = (u64)((v331 < v330) ? (u64)((u64)t220 + 0x14) : l72);
if ((s64)t221 > (s64)0x0ull) {
u64 nl72 = t222;
u64 nl73 = t221;
l72 = nl72;
l73 = nl73;
continue;
} else {
m552 = t222;
break;
}
}
m558 = m552;
}
u64 t223 = (u64)(v329 + (u64)(s64)(s32)(u32)v328 * (u64)(s64)(s32)0x14u);
u64 m562;
if (t223 == m558) {
goto tail38;
}
{
u32 v332 = At<u32>((void*)l34, 0x54);
u32 v333 = At<u32>((void*)m558, 0x0);
if (!(v332 >= v333)) {
goto tail38;
}
u64 v334 = At<u64>((void*)v325, 0x20);
u64 t224 = (u64)(m558 - v329);
u64 t225 = (u64)(v334 + t224);
m562 = t225;
goto tail39;
}
tail38:;
{
m562 = 0x0;
}
tail39:;
u64 t226 = (u64)((m562 == 0x0ull) ? (u64)(u64)G_71013CF508 : m562);
u64 v335 = At<u64>((void*)t226, 0x0);
u64 v336 = At<u64>((void*)t226, 0x8);
u32 v337 = At<u32>((void*)t226, 0x10);
At<u32>(frame, 0x558) = v337;
At<u64>(frame, 0x548) = v335;
At<u64>(frame, 0x550) = v336;
} else {
u32 v338 = At<u32>((void*)l34, 0x68);
u32 v339 = At<u32>((void*)l34, 0x6C);
u32 v340 = At<u32>(G_71013CB294, 0);
At<u32>(frame, 0x554) = v338;
At<u32>(frame, 0x558) = v339;
u32 v341 = At<u32>((void*)l34, 0x84);
u32 v342 = At<u32>((void*)l34, 0x70);
At<u32>(frame, 0x548) = v340;
At<u32>(frame, 0x54C) = v342;
At<u32>(frame, 0x550) = v341;
}
goto tail37;
}
{
u64 r73 = Fn_GetBoundValue(v325, (u8*)l34 + 0x40, self);
u32 v343 = At<u32>((void*)r73, 0x10);
u64 v344 = At<u64>((void*)r73, 0x0);
u64 v345 = At<u64>((void*)r73, 0x8);
At<u32>(frame, 0x558) = v343;
u32 v346 = (u32)At<u8>((void*)l34, 0x120);
At<u64>(frame, 0x548) = v344;
At<u64>(frame, 0x550) = v345;
if (v346 == 0) {
goto tail37;
}
u64 r74 = Fn_Get363454(v325, (u8*)l34 + 0x40, self);
u64 r75 = Fn_Get363370(v325, (u8*)l34 + 0x40, self);
u64 v347 = At<u64>((void*)r74, 0x0);
u64 v348 = At<u64>((void*)r74, 0x8);
At<u64>(frame, 0xB0) = v347;
At<u64>(frame, 0xB8) = v348;
__atomic_add_fetch((u32*)((u8*)v348 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v349 = At<u64>((void*)r75, 0x0);
u64 v350 = At<u64>(frame, 0x98);
At<u64>(frame, 0xC0) = v349;
u64 v351 = At<u64>((void*)r75, 0x8);
At<u64>(frame, 0xC8) = v351;
__atomic_add_fetch((u32*)((u8*)v351 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m579 = v350;
goto tail40;
}
tail37:;
{
new ((frame + 0xB0)) Result(Fn_71003B8780(v324, v325, (u8*)l34 + 0xA0, self));
m579 = m454;
}
tail40:;
Fn_710052E934(v308, m455, (u64)(u32)r29, (frame + 0x548));
Fn_710052F798(v308, m455, (u64)(u32)r29, (frame + 0xB0));
u64 v352 = At<u64>(frame, 0xA8);
Fn_710052F598(v308, m455, (u64)(u32)r29, v352);
u64 v353 = At<u64>(frame, 0xC8);
u32 m581;
u32 t236 = __atomic_sub_fetch((u32*)((u8*)v353 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m581 = t236;
if ((s32)m581 <= (s32)0x0u) {
u64 v354 = At<u64>(frame, 0xC8);
u64 v355 = At<u64>((void*)v354, 0x0);
u64 v356 = At<u64>((void*)v355, 0x8);
((void (*)(u64))v356)(v354);
}
u64 v357 = At<u64>(frame, 0xB8);
u32 m589;
u32 t240 = __atomic_sub_fetch((u32*)((u8*)v357 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m589 = t240;
if ((s32)m589 <= (s32)0x0u) {
u64 v358 = At<u64>(frame, 0xB8);
m605 = v358;
m609 = m579;
goto tail36;
}
m598 = m579;
}
m619 = m598;
goto tail41;
tail36:;
{
u64 v359 = At<u64>((void*)m605, 0x0);
u64 v360 = At<u64>((void*)v359, 0x8);
((void (*)(u64))v360)(m605);
m619 = m609;
}
tail41:;
m627 = m619;
}
u64 v361 = self->mUnkC0;
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_710047B00C;
u64 v362 = At<u64>(frame, 0xA8);
At<u64>((void*)v362, 0x0) = 0x0;
At<u64>((void*)v362, 0x8) = 0x0;
new ((frame + 0x548)) Result(Fn_710052E7C0(v361, (u64)(u32)r29, (frame + 0xB0)));
u32 v363 = self->mUnk88;
u32 v364 = self->mUnk8C;
u32 m629;
if ((s32)v363 >= (s32)v364) {
u64 v365 = At<u64>(frame, 0x40);
u32 t243 = (u32)(v364 << 1);
u32 t244 = (u32)((v364 == 0x0u) ? 0x4u : t243);
u64 t245 = (u64)(s32)t244;
Fn_ReserveOwnedPtrs(v365, t245);
u32 v366 = At<u32>((void*)v365, 0x0);
m629 = v366;
} else {
m629 = v363;
}
u32 t246 = (u32)(m629 + 0x1u);
u64 v367 = self->mUnk90;
self->mUnk88 = t246;
u64 v368 = At<u64>(frame, 0x548);
At<u64>(frame, 0x548) = 0x0;
u64 t247 = (u64)&((u64*)(v367))[(u64)(s32)m629];
At<u64>((void*)t247, 0x0) = v368;
u64 v369 = At<u64>(frame, 0x548);
if (v369 != 0) {
At<u64>(frame, 0x548) = 0x0;
u64 v370 = At<u64>((void*)v369, 0x0);
u64 v371 = At<u64>((void*)v370, 0x8);
((void (*)(u64))v371)(v369);
}
u64 v372 = self->mUnkC0;
u64 m640;
u64 m641;
u64 m653;
u64 m654;
if ((u32)(0xFFu & (u32)~(u32)r29) == 0) {
u32 v373 = At<u32>((void*)v372, 0x10);
if (!(v373 == 0)) {
u64 v374 = At<u64>((void*)v372, 0x18);
m640 = v374;
m641 = 0x0;
goto tail42;
}
} else {
u64 v375 = (u64)(s32)At<u32>((void*)v372, 0x10);
u64 v376 = At<u64>((void*)v372, 0x18);
u64 m637;
if ((s32)(u32)v375 < (s32)0x1u) {
m637 = v376;
} else {
u64 t248 = (u64)(v375 & 0x1FFFFFFFFFFFFFFFull);
u64 m631;
u64 l74 = v376;
u64 l75 = t248;
for (;;) {
u64 t249 = (u64)(l75 >> 1);
u64 t250 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l75 >> 1));
u64 t251 = (u64)(l75 + t250);
u64 t252 = (u64)&((u64*)(l74))[t249];
u64 v377 = At<u64>((void*)t252, 0x0);
u64 t253 = (u64)((u8*)v377) + 0x1598ull;
u32 v378 = (u32)At<u8>((void*)t253, 0x0);
u64 t254 = (u64)((v378 < (u32)(u8)(u32)r29) ? t251 : t249);
u64 t255 = (u64)((v378 < (u32)(u8)(u32)r29) ? (u64)((u64)t252 + 0x8) : l74);
if ((s64)t254 > (s64)0x0ull) {
u64 nl74 = t255;
u64 nl75 = t254;
l74 = nl74;
l75 = nl75;
continue;
} else {
m631 = t255;
break;
}
}
m637 = m631;
}
u64 t256 = (u64)&((u64*)(v376))[v375];
if (!(t256 == m637)) {
u64 v379 = At<u64>((void*)m637, 0x0);
u64 t257 = (u64)((u8*)v379) + 0x1598ull;
u32 v380 = (u32)At<u8>((void*)t257, 0x0);
if (!(v380 > (u32)(u8)(u32)r29)) {
u64 t258 = (u64)(m637 - v376);
u64 t259 = (u64)((s64)t258 >> 3);
m640 = v376;
m641 = t259;
goto tail42;
}
}
}
m653 = v372;
m654 = m627;
goto tail43;
tail42:;
{
u64 t260 = (u64)&((u64*)(m640))[m641];
u64 v381 = At<u64>((void*)t260, 0x0);
u64 v382 = At<u64>((void*)v381, 0x1588);
u64 m648;
u64 m649;
if (v382 == 0) {
u64 v383 = At<u64>(frame, 0x98);
m648 = v372;
m649 = v383;
} else {
u64 r85 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<void*>((void*)r85, 0x0) = G_71017D1718;
At<u64>((void*)r85, 0x8) = 0x0;
At<u64>((void*)r85, 0x10) = 0x0;
At<u64>((void*)r85, 0x18) = v372;
u64 v384 = At<u64>(G_7101823E50, 0);
At<u64>((void*)r85, 0x30) = 0x0;
At<void*>((void*)r85, 0x38) = (u8*)v382 + 0x38;
At<u64>((void*)r85, 0x20) = v384;
At<u64>((void*)r85, 0x28) = 0x0;
u64 v385 = At<u64>((void*)v382, 0x40);
At<u64>((void*)r85, 0x8) = v385;
At<u64>((void*)r85, 0x10) = 0x0;
if (v385 != 0) {
At<u64>((void*)v385, 0x10) = r85;
}
u64 v386 = At<u64>((void*)v382, 0x48);
At<void*>((void*)v382, 0x48) = (u8*)v386 + 0x1;
u64 v387 = At<u64>((void*)v382, 0x38);
if (!(v387 != 0)) {
At<u64>((void*)v382, 0x38) = r85;
}
u64 v388 = At<u64>((void*)v382, 0x40);
if (!(v388 != v385)) {
At<u64>((void*)v382, 0x40) = r85;
}
u32 v389 = self->mUnk98;
u32 v390 = self->mUnk9C;
u64 v391 = At<u64>(frame, 0x98);
u32 m645;
if ((s32)v389 >= (s32)v390) {
u64 v392 = At<u64>(frame, 0x38);
u32 t261 = (u32)(v390 << 1);
u32 t262 = (u32)((v390 == 0x0u) ? 0x4u : t261);
u64 t263 = (u64)(s32)t262;
Fn_ReserveOwnedPtrs(v392, t263);
u32 v393 = At<u32>((void*)v392, 0x0);
m645 = v393;
} else {
m645 = v389;
}
u64 v394 = self->mUnkA0;
u32 t264 = (u32)(m645 + 0x1u);
self->mUnk98 = t264;
u64 t265 = (u64)&((u64*)(v394))[(u64)(s32)m645];
At<u64>((void*)t265, 0x0) = r85;
u64 v395 = self->mUnkC0;
m648 = v395;
m649 = v391;
}
m653 = m648;
m654 = m649;
}
tail43:;
m657 = m653;
m658 = m654;
} else {
m657 = v308;
m658 = m454;
}
u32 v396 = (u32)At<u8>((void*)l34, 0x390);
u64 m664;
if (v396 == 0) {
u64 r87 = Fn_710052E0A0(m657, m455, (u64)(u32)r29);
m664 = r87;
} else {
u64 r88 = Fn_710052DF80(m657, m455, (u64)(u32)r29);
m664 = r88;
}
m666 = m664;
m668 = 0x1598;
m670 = 0xFFFFFFFFFFFFFFFF;
m671 = m658;
m672 = m455;
m673 = 0xFF;
}
m674 = m666;
m675 = m668;
m676 = m670;
m677 = m671;
m678 = m672;
m679 = m673;
}
u64 v397 = At<u64>(frame, 0x70);
if ((u64)((u64)l34 + 0x3A0) != v397) {
u64 nl31 = m674;
u64 nl32 = m675;
u64 nl33 = m676;
u64 nl34 = (u64)((u64)l34 + 0x3A0);
u64 nl35 = m677;
u64 nl36 = m678;
u64 nl37 = m679;
l31 = nl31;
l32 = nl32;
l33 = nl33;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
continue;
} else {
m680 = m674;
m684 = m678;
break;
}
}
m687 = m680;
m690 = m684;
}
u64 v398 = self->mUnk20;
u32 v399 = (u32)At<u8>((void*)v398, 0x1C);
u32 t266 = (u32)(v399 & 0xF8u);
u64 m712;
if (t266 != 0xD8u) {
u64 v400 = self->mUnkC0;
u32 v401 = (u32)At<u8>((void*)v400, 0x40);
u64 m708;
if (v401 != 0) {
m708 = v398;
} else {
u32 v402 = At<u32>((void*)v400, 0x10);
if (!((s32)v402 < (s32)0x1u)) {
u64 l76 = m687;
u64 l77 = 0x0;
for (;;) {
u64 v403 = At<u64>((void*)v400, 0x18);
u64 t267 = (u64)(l77 >> 5);
u32 t268 = (u32)(0x1u << ((u32)l77 & 31));
u64 t269 = (u64)&((u64*)(v403))[l77];
u64 v404 = At<u64>((void*)t269, 0x0);
u64 v405 = At<u64>((void*)v400, 0x38);
u64 t270 = (u64)((u8*)v404) + 0x15BCull;
u32 v406 = (u32)At<u8>((void*)t270, 0x0);
u32 m694;
if (v406 != 0) {
u64 t271 = (u64)&((f32*)(v405))[t267];
u32 v407 = At<u32>((void*)t271, 0x0);
u32 t272 = (u32)(v407 | t268);
m694 = t272;
} else {
u64 t273 = (u64)&((f32*)(v405))[t267];
u32 v408 = At<u32>((void*)t273, 0x0);
u32 t274 = (u32)(v408 & ~ t268);
m694 = t274;
}
u64 t275 = (u64)&((f32*)(v405))[t267];
At<u32>((void*)t275, 0x0) = m694;
u64 v409 = At<u64>((void*)v400, 0x8);
u64 r89 = Fn_71004CBF7C(v404, m690, v409, 0x0);
u64 v410 = (u64)(s32)At<u32>((void*)v400, 0x10);
if ((s64)(u64)((u64)l77 + 0x1) < (s64)v410) {
u64 nl76 = r89;
u64 nl77 = (u64)((u64)l77 + 0x1);
l76 = nl76;
l77 = nl77;
continue;
} else {
break;
}
}
}
At<u8>((void*)v400, 0x40) = 0x1;
u64 v411 = self->mUnk20;
m708 = v411;
}
m712 = m708;
} else {
m712 = v398;
}
u64 v412 = At<u64>(frame, 0x60);
u32 v413 = At<u32>((void*)v412, 0x0);
if (!((u32)(v413 + 0x1u) == 0)) {
u64 t276 = (u64)((u64)v413 & 0x1FFFFull);
u64 t277 = (u64)&((Stride<16>*)(m690))[t276];
u64 t278 = (u64)((u8*)t277) + 0x570160ull;
u64 v414 = At<u64>((void*)t278, 0x0);
if (!(v414 == 0)) {
u32 v415 = At<u32>((void*)v414, 0x18);
if (!(v415 != v413)) {
u32 v416 = (u32)At<u8>((void*)v414, 0x1C);
u32 t279 = (u32)(v416 & 0x6u);
if (!(t279 != 0x2u)) {
u64 v417 = At<u64>((void*)v414, 0x0);
u64 v418 = At<u64>((void*)v417, 0x10);
u32 r90 = ((u32 (*)(u64))v418)(v414);
if (!(r90 != 0x21C57D2Bu)) {
u64 r91 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<void*>((void*)r91, 0x0) = G_71017D4B50;
At<u64>((void*)r91, 0x8) = 0x0;
At<u64>((void*)r91, 0x10) = 0x0;
At<void*>((void*)r91, 0x18) = self;
At<void*>((void*)r91, 0x20) = G_71000A4490;
At<u64>((void*)r91, 0x28) = 0x0;
At<u64>((void*)r91, 0x30) = 0x0;
At<void*>((void*)r91, 0x38) = (u8*)v414 + 0x200;
u64 v419 = At<u64>((void*)v414, 0x208);
At<u64>((void*)r91, 0x8) = v419;
At<u64>((void*)r91, 0x10) = 0x0;
if (!(v419 == 0)) {
At<u64>((void*)v419, 0x10) = r91;
}
u64 v420 = At<u64>((void*)v414, 0x210);
At<void*>((void*)v414, 0x210) = (u8*)v420 + 0x1;
u64 v421 = At<u64>((void*)v414, 0x200);
if (!(v421 != 0)) {
At<u64>((void*)v414, 0x200) = r91;
}
u64 v422 = At<u64>((void*)v414, 0x208);
if (!(v422 != v419)) {
At<u64>((void*)v414, 0x208) = r91;
}
u64 v423 = self->mUnk80;
if (v423 != r91) {
self->mUnk80 = r91;
if (!(v423 == 0)) {
u64 v424 = At<u64>((void*)v423, 0x0);
u64 v425 = At<u64>((void*)v424, 0x8);
((void (*)(u64))v425)(v423);
}
}
u64 v426 = (u64)(s32)self->mUnkC8;
if (!((u32)v426 == 0)) {
u64 v427 = self->mUnkD0;
u64 t280 = (u64)((u64)(s64)(s32)(u32)v426 * (u64)(s64)(s32)0x538u);
u64 l78 = t280;
u64 l79 = (u64)((u64)v427 + 0x28);
for (;;) {
u64 v428 = At<u64>((void*)l79, 0x0);
u32 v429 = (u32)At<u8>((void*)v428, 0x391);
if (v429 != 0) {
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100F1B224;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_7100532778(v414, (frame + 0xB0));
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100F1B29C;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_7100532828(v414, (frame + 0xB0));
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100BD7F20;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_7100532A60(v414, (frame + 0xB0));
break;
} else {
u64 t281 = (u64)(l78 - 0x538ull);
if (l78 != 0x538ull) {
u64 nl78 = t281;
u64 nl79 = (u64)((u64)l79 + 0x538);
l78 = nl78;
l79 = nl79;
continue;
} else {
break;
}
}
}
}
}
}
}
}
}
u64 v430 = At<u64>(frame, 0x58);
u32 v431 = At<u32>((void*)v430, 0x0);
if (!((u32)(v431 + 0x1u) == 0)) {
u64 t282 = (u64)((u64)v431 & 0x1FFFFull);
u64 t283 = (u64)&((Stride<16>*)(m690))[t282];
u64 t284 = (u64)((u8*)t283) + 0x570160ull;
u64 v432 = At<u64>((void*)t284, 0x0);
if (!(v432 == 0)) {
u32 v433 = At<u32>((void*)v432, 0x18);
if (!(v433 != v431)) {
u32 v434 = (u32)At<u8>((void*)v432, 0x1C);
u32 t285 = (u32)(v434 & 0x6u);
if (!(t285 != 0x2u)) {
u64 v435 = At<u64>((void*)v432, 0x0);
u64 v436 = At<u64>((void*)v435, 0x10);
u32 r96 = ((u32 (*)(u64))v436)(v432);
if (!(r96 != 0x4368E960u)) {
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_71008683D8;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_CallbackHolder52F998_AddCallback(v432, (frame + 0xB0));
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100F1AF10;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_CallbackHolder52FB44_AddCallback(v432, (frame + 0xB0));
}
}
}
}
}
u64 v437 = At<u64>((void*)m712, 0xF0);
u64 v438 = (u64)(s32)At<u32>((void*)m712, 0xE8);
u64 m741;
u64 m745;
if ((u32)v438 == 0) {
m741 = v437;
goto tail44;
}
{
u64 t286 = (u64)(v438 << 2);
u64 l80 = v437;
u64 l81 = t286;
for (;;) {
u32 v439 = At<u32>((void*)l80, 0x0);
if (v439 == 0x81519976u) {
m741 = l80;
goto tail44;
} else {
u64 t287 = (u64)(l81 - 0x4ull);
if (l81 != 0x4ull) {
u64 nl80 = (u64)((u64)l80 + 0x4);
u64 nl81 = t287;
l80 = nl80;
l81 = nl81;
continue;
} else {
break;
}
}
}
m745 = (u64)(u64)G_71013CE3C0;
goto tail45;
}
tail44:;
{
u64 t288 = (u64)&((f32*)(v437))[v438];
u64 m742;
if (m741 == t288) {
m742 = (u64)(u64)G_71013CE3C0;
} else {
u64 v440 = At<u64>((void*)m712, 0xB0);
u64 t289 = (u64)(m741 - v437);
u64 t290 = (u64)(v440 + t289);
m742 = t290;
}
m745 = m742;
}
tail45:;
u32 v441 = At<u32>((void*)m745, 0x0);
u64 m757;
if ((u32)(v441 + 0x1u) != 0) {
u64 t291 = (u64)((u64)v441 & 0x1FFFFull);
u64 t292 = (u64)&((Stride<16>*)(m690))[t291];
u64 t293 = (u64)((u8*)t292) + 0x570160ull;
u64 v442 = At<u64>((void*)t293, 0x0);
u64 m751;
if (v442 == 0) {
goto tail46;
}
{
u32 v443 = At<u32>((void*)v442, 0x18);
if (v443 != v441) {
goto tail46;
}
u32 v444 = (u32)At<u8>((void*)v442, 0x1C);
u32 t294 = (u32)(v444 & 0x6u);
if (t294 != 0x2u) {
goto tail46;
}
m751 = v442;
goto tail48;
}
tail46:;
{
m751 = 0x0;
}
tail48:;
u64 r99 = Fn_CastEntity714480(m751);
u64 v445 = At<u64>(frame, 0x80);
if (!(r99 == 0)) {
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_710026D140;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_7100F7A740(r99, (frame + 0xB0), 0x0);
}
m757 = v445;
} else {
m757 = m690;
}
u64 v446 = At<u64>((void*)m712, 0xF0);
u64 v447 = (u64)(s32)At<u32>((void*)m712, 0xE8);
u64 m760;
u64 m764;
if ((u32)v447 == 0) {
m760 = v446;
goto tail49;
}
{
u64 t295 = (u64)(v447 << 2);
u64 l82 = v446;
u64 l83 = t295;
for (;;) {
u32 v448 = At<u32>((void*)l82, 0x0);
if (v448 == 0x7DB10F4Cu) {
m760 = l82;
goto tail49;
} else {
u64 t296 = (u64)(l83 - 0x4ull);
if (l83 != 0x4ull) {
u64 nl82 = (u64)((u64)l82 + 0x4);
u64 nl83 = t296;
l82 = nl82;
l83 = nl83;
continue;
} else {
break;
}
}
}
m764 = (u64)(u64)G_71013CE3C0;
goto tail50;
}
tail49:;
{
u64 t297 = (u64)&((f32*)(v446))[v447];
u64 m761;
if (m760 == t297) {
m761 = (u64)(u64)G_71013CE3C0;
} else {
u64 v449 = At<u64>((void*)m712, 0xB0);
u64 t298 = (u64)(m760 - v446);
u64 t299 = (u64)(v449 + t298);
m761 = t299;
}
m764 = m761;
}
tail50:;
u32 v450 = At<u32>((void*)m764, 0x0);
if (!((u32)(v450 + 0x1u) == 0)) {
u64 t300 = (u64)((u64)v450 & 0x1FFFFull);
u64 t301 = (u64)&((Stride<16>*)(m757))[t300];
u64 t302 = (u64)((u8*)t301) + 0x570160ull;
u64 v451 = At<u64>((void*)t302, 0x0);
if (!(v451 == 0)) {
u32 v452 = At<u32>((void*)v451, 0x18);
if (!(v452 != v450)) {
u32 v453 = (u32)At<u8>((void*)v451, 0x1C);
u32 t303 = (u32)(v453 & 0x6u);
if (!(t303 != 0x2u)) {
u64 v454 = At<u64>((void*)v451, 0x0);
u64 v455 = At<u64>((void*)v454, 0x10);
u32 r101 = ((u32 (*)(u64))v455)(v451);
if (!(r101 != 0x7DB10F4Cu)) {
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_71006D2E70;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_71003AFF20(v451, (frame + 0xB0));
}
}
}
}
}
u64 v456 = At<u64>((void*)m712, 0xF0);
u64 v457 = (u64)(s32)At<u32>((void*)m712, 0xE8);
u64 m780;
u64 m784;
if ((u32)v457 == 0) {
m780 = v456;
goto tail51;
}
{
u64 t304 = (u64)(v457 << 2);
u64 l84 = v456;
u64 l85 = t304;
for (;;) {
u32 v458 = At<u32>((void*)l84, 0x0);
if (v458 == 0x8F6C4769u) {
m780 = l84;
goto tail51;
} else {
u64 t305 = (u64)(l85 - 0x4ull);
if (l85 != 0x4ull) {
u64 nl84 = (u64)((u64)l84 + 0x4);
u64 nl85 = t305;
l84 = nl84;
l85 = nl85;
continue;
} else {
break;
}
}
}
m784 = (u64)(u64)G_71013CE3C0;
goto tail52;
}
tail51:;
{
u64 t306 = (u64)&((f32*)(v456))[v457];
u64 m781;
if (m780 == t306) {
m781 = (u64)(u64)G_71013CE3C0;
} else {
u64 v459 = At<u64>((void*)m712, 0xB0);
u64 t307 = (u64)(m780 - v456);
u64 t308 = (u64)(v459 + t307);
m781 = t308;
}
m784 = m781;
}
tail52:;
u32 v460 = At<u32>((void*)m784, 0x0);
if (!((u32)(v460 + 0x1u) == 0)) {
u64 t309 = (u64)((u64)v460 & 0x1FFFFull);
u64 t310 = (u64)&((Stride<16>*)(m757))[t309];
u64 t311 = (u64)((u8*)t310) + 0x570160ull;
u64 v461 = At<u64>((void*)t311, 0x0);
if (!(v461 == 0)) {
u32 v462 = At<u32>((void*)v461, 0x18);
if (!(v462 != v460)) {
u32 v463 = (u32)At<u8>((void*)v461, 0x1C);
u32 t312 = (u32)(v463 & 0x6u);
if (!(t312 != 0x2u)) {
u64 v464 = At<u64>((void*)v461, 0x0);
u64 v465 = At<u64>((void*)v464, 0x10);
u32 r103 = ((u32 (*)(u64))v465)(v461);
if (!(r103 != 0x8F6C4769u)) {
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100BD7EA4;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_IdCallbackOwner40DB38_Add(v461, (frame + 0xB0), 0x1);
}
}
}
}
}
u64 v466 = self->mUnk20;
u64 r105 = Fn_710052E600(m757, v466);
if (!(r105 == 0)) {
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710091B5D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x7594, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710091B5D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x7595, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710091B5D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x7596, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710091B5D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x7597, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710091B5D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x7598, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x79E0, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x79E1, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x79E2, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x79E3, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x79E4, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x79FD, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_71009184D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x7922, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_7100BD7F98;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x4EAC, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_7100BD7FF4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x4E8E, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_7100F1B3DC;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r105, 0x4E82, (frame + 0x548)));
}
return;
}
}
}
tail0:;
{
u64 v467 = At<u64>((void*)v6, 0xD0);
u64 v468 = (u64)(s32)At<u32>((void*)v6, 0xC8);
u64 m803;
u64 m807;
if ((u32)v468 == 0) {
m803 = v467;
goto tail54;
}
{
u64 t313 = (u64)(v468 << 2);
u64 l86 = v467;
u64 l87 = t313;
for (;;) {
u32 v469 = At<u32>((void*)l86, 0x0);
if (v469 == 0xDF31EC16u) {
m803 = l86;
goto tail54;
} else {
u64 t314 = (u64)(l87 - 0x4ull);
if (l87 != 0x4ull) {
u64 nl86 = (u64)((u64)l86 + 0x4);
u64 nl87 = t314;
l86 = nl86;
l87 = nl87;
continue;
} else {
break;
}
}
}
m807 = (u64)(u64)G_71013CE3C0;
goto tail55;
}
tail54:;
{
u64 t315 = (u64)&((f32*)(v467))[v468];
u64 m804;
if (m803 != t315) {
u64 v470 = At<u64>((void*)v6, 0xB0);
u64 t316 = (u64)(m803 - v467);
u64 t317 = (u64)(v470 + t316);
m804 = t317;
} else {
m804 = (u64)(u64)G_71013CE3C0;
}
m807 = m804;
}
tail55:;
u32 v471 = At<u32>((void*)m807, 0x0);
if ((u32)(v471 + 0x1u) == 0) {
goto tail56;
} else {
u64 t318 = (u64)((u64)v471 & 0x1FFFFull);
u64 t319 = (u64)((u64)(u64)a1 + (t318 << 4));
u64 t320 = (u64)((u8*)t319) + 0x570160ull;
u64 v472 = At<u64>((void*)t320, 0x0);
if (v472 == 0) {
goto tail56;
} else {
u32 v473 = At<u32>((void*)v472, 0x18);
if (v473 != v471) {
goto tail56;
} else {
u32 v474 = (u32)At<u8>((void*)v472, 0x1C);
u32 t321 = (u32)(v474 & 0x6u);
if (t321 != 0x2u) {
goto tail56;
} else {
u64 v475 = At<u64>((void*)v472, 0x0);
u64 v476 = At<u64>((void*)v475, 0x10);
u32 r121 = ((u32 (*)(u64, u64))v476)(v472, m10);
if (r121 == 0xDF31EC16u) {
u64 v477 = At<u64>((void*)v472, 0x148);
if (v477 != 0) {
u64 v478 = At<u64>((void*)v477, 0x0);
u64 v479 = At<u64>((void*)v478, 0x90);
u64 r122 = ((u64 (*)(u64))v479)(v477);
if (r122 == 0) {
goto tail56;
} else {
At<u8>(frame, 0xC0) = 0x0;
At<void*>(frame, 0x60) = (u8*)self + 0xA8;
At<void*>(frame, 0xB8) = (u8*)self + 0xA8;
At<u32>(frame, 0xC8) = 0x4368E960;
At<void*>(frame, 0xE8) = (u8*)self + 0xB0;
At<void*>(frame, 0x100) = (u8*)self + 0xB4;
u64 v480 = self->mUnk20;
At<void*>(frame, 0x58) = (u8*)self + 0xAC;
At<void*>(frame, 0xD0) = (u8*)self + 0xAC;
At<u32>(frame, 0xE0) = 0x4A8D8E14;
At<u32>(frame, 0xF8) = 0xCA87DA7F;
At<u32>(frame, 0x110) = 0xBDE4AB05;
At<void*>(frame, 0x118) = (u8*)self + 0xB8;
At<u32>(frame, 0xB0) = 0x21C57D2B;
At<u8>(frame, 0xD8) = 0x0;
At<u8>(frame, 0xF0) = 0x0;
At<u8>(frame, 0x108) = 0x0;
At<u8>(frame, 0x120) = 0x0;
u64 m824;
u64 l88 = r122;
u64 l89 = 0x21C57D2B;
u64 l90 = 0x0;
for (;;) {
u64 t322 = (u64)((u64)(u64)((frame + 0xB0)) + l90 * 0x18ull);
u64 v481 = At<u64>((void*)t322, 0x8);
u64 m821;
if ((u32)l89 == 0) {
m821 = l88;
} else {
u64 v482 = At<u64>((void*)v480, 0xF0);
u64 v483 = (u64)(s32)At<u32>((void*)v480, 0xE8);
u64 m814;
u64 m818;
u64 m813;
u64 m817;
if ((u32)v483 == 0) {
m814 = v482;
m813 = l88;
goto tail62;
}
{
u64 t323 = (u64)(v483 << 2);
u32 m811;
u64 l91 = l88;
u64 l92 = v482;
u64 l93 = t323;
for (;;) {
u32 v484 = At<u32>((void*)l92, 0x0);
if (v484 == (u32)l89) {
m814 = l92;
m813 = (u64)v484;
goto tail62;
} else {
u64 t324 = (u64)(l93 - 0x4ull);
if (l93 != 0x4ull) {
u64 nl91 = (u64)v484;
u64 nl92 = (u64)((u64)l92 + 0x4);
u64 nl93 = t324;
l91 = nl91;
l92 = nl92;
l93 = nl93;
continue;
} else {
m811 = v484;
break;
}
}
}
m818 = (u64)(u64)G_71013CE3C0;
m817 = (u64)m811;
goto tail63;
}
tail62:;
{
u64 t325 = (u64)&((f32*)(v482))[v483];
u64 m815;
if (m814 == t325) {
m815 = (u64)(u64)G_71013CE3C0;
} else {
u64 t326 = (u64)(m814 - v482);
u64 v485 = At<u64>((void*)v480, 0xB0);
u64 t327 = (u64)(v485 + t326);
m815 = t327;
}
m818 = m815;
m817 = m813;
}
tail63:;
u32 v486 = At<u32>((void*)m818, 0x0);
At<u32>((void*)v481, 0x0) = v486;
m821 = m817;
}
u64 t328 = (u64)((u64)(u64)((frame + 0xB0)) + l90 * 0x18ull);
u32 v487 = (u32)At<u8>((void*)t328, 0x10);
if (v487 != 0) {
u32 v488 = At<u32>((void*)v481, 0x0);
if (((u32)(v488 + 0x1u) != 0) ? (u64)((u64)l90 + 0x1) != 0x5ull : 0) {
goto tail64;
} else {
m824 = m821;
break;
}
} else {
if ((u64)((u64)l90 + 0x1) == 0x5ull) {
m824 = m821;
break;
} else {
goto tail64;
}
}
tail64:;
{
u64 t329 = (u64)((u64)((u64)l90 + 0x1) * 0x18ull);
u64 t330 = (u64)((frame + 0xB0)) + t329;
u32 v489 = At<u32>((void*)t330, 0x0);
u64 nl88 = m821;
u64 nl89 = (u64)v489;
u64 nl90 = (u64)((u64)l90 + 0x1);
l88 = nl88;
l89 = nl89;
l90 = nl90;
continue;
}
}
u64 v490 = self->mUnk30;
u32 v491 = At<u32>((void*)v490, 0x18);
u32 v492 = At<u32>((void*)v6, 0xF8);
u64 m851;
u64 m931;
if (v492 == 0) {
m851 = m824;
goto tail66;
}
{
u64 v493 = At<u64>((void*)v6, 0x120);
u64 v494 = At<u64>((void*)v493, 0x0);
u64 m848;
if (v494 == 0) {
m851 = v494;
goto tail66;
} else {
goto tail67;
}
tail67:;
{
u64 v495 = At<u64>((void*)v494, 0x0);
u64 v496 = At<u64>((void*)v495, 0x90);
u64 r123 = ((u64 (*)(u64))v496)(v494);
u64 m841;
if (r123 == 0) {
m841 = r123;
} else {
u64 r124 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<u64>((void*)r124, 0x0) = v6;
At<u64>((void*)r124, 0x8) = r123;
At<u32>((void*)r124, 0x28) = 0x0;
At<u8>((void*)r124, 0x20) = 0x0;
At<u8>((void*)r124, 0x40) = 0x0;
At<u64>((void*)r124, 0x10) = 0x0;
At<u64>((void*)r124, 0x18) = 0x0;
At<u64>((void*)r124, 0x30) = 0x0;
At<u64>((void*)r124, 0x38) = 0x0;
u64 v497 = self->mUnkC0;
u64 m835;
if (v497 == r124) {
m835 = r124;
} else {
self->mUnkC0 = r124;
u64 m833;
if (v497 == 0) {
m833 = r124;
} else {
Fn_7100524BAC(v497);
u64 v498 = At<u64>(G_710182C348, 0);
u64 t331 = (u64)(v497 - v498);
u64 v499 = At<u64>(G_710182C348, 0x10);
u64 t332 = (u64)(t331 >> 17);
u64 t333 = (u64)(t332 & 0x7FFFFFFFFFF8ull);
u64 t334 = (u64)((u8*)v499) + t333;
u64 v500 = At<u64>((void*)t334, 0x0);
u64 v501 = At<u64>(G_710182C368, 0);
u64 t335 = (u64)((v500 == 0x0ull) ? v501 : v500);
if (!(t335 == 0)) {
u64 v502 = At<u64>((void*)t335, 0x0);
u64 v503 = At<u64>((void*)v502, 0x30);
((void (*)(u64, u64))v503)(t335, v497);
}
u64 v504 = self->mUnkC0;
m833 = v504;
}
m835 = m833;
}
u64 r127 = Fn_Init52FCF0(m835, (u64)v491);
m841 = r127;
}
m848 = m841;
}
m931 = m848;
goto tail69;
}
tail66:;
{
u64 v505 = At<u64>((void*)v6, 0xD0);
u64 v506 = (u64)(s32)At<u32>((void*)v6, 0xC8);
u64 m856;
u64 m862;
if ((u32)v506 == 0) {
m856 = v505;
goto tail70;
}
{
u64 t336 = (u64)(v506 << 2);
u64 l94 = v505;
u64 l95 = t336;
for (;;) {
u32 v507 = At<u32>((void*)l94, 0x0);
if (v507 == 0xDF31EC16u) {
m856 = l94;
goto tail70;
} else {
u64 t337 = (u64)(l95 - 0x4ull);
if (l95 != 0x4ull) {
u64 nl94 = (u64)((u64)l94 + 0x4);
u64 nl95 = t337;
l94 = nl94;
l95 = nl95;
continue;
} else {
break;
}
}
}
m862 = (u64)(u64)G_71013CE3C0;
goto tail71;
}
tail70:;
{
u64 t338 = (u64)&((f32*)(v505))[v506];
u64 m859;
if (m856 != t338) {
u64 v508 = At<u64>((void*)v6, 0xB0);
u64 t339 = (u64)(m856 - v505);
u64 t340 = (u64)(v508 + t339);
m859 = t340;
} else {
m859 = (u64)(u64)G_71013CE3C0;
}
m862 = m859;
}
tail71:;
u32 v509 = At<u32>((void*)m862, 0x0);
u64 m924;
if ((u32)(v509 + 0x1u) == 0) {
m924 = m851;
} else {
u64 t341 = (u64)((u64)v509 & 0x1FFFFull);
u64 t342 = (u64)((u64)(u64)a1 + (t341 << 4));
u64 t343 = (u64)((u8*)t342) + 0x570160ull;
u64 v510 = At<u64>((void*)t343, 0x0);
u64 m917;
if (v510 == 0) {
m917 = m851;
} else {
u32 v511 = At<u32>((void*)v510, 0x18);
u64 m910;
if (v511 != v509) {
m910 = m851;
} else {
u32 v512 = (u32)At<u8>((void*)v510, 0x1C);
u32 t344 = (u32)(v512 & 0x6u);
u64 m903;
if (t344 != 0x2u) {
m903 = m851;
} else {
u64 v513 = At<u64>((void*)v510, 0x0);
u64 v514 = At<u64>((void*)v513, 0x10);
u64 r128 = ((u64 (*)(u64))v514)(v510);
u64 m896;
if ((u32)r128 != 0xDF31EC16u) {
m896 = r128;
} else {
u64 v515 = At<u64>((void*)v510, 0x148);
u64 m889;
if (v515 != 0) {
u64 v516 = At<u64>((void*)v515, 0x0);
u64 v517 = At<u64>((void*)v516, 0x90);
u64 r129 = ((u64 (*)(u64))v517)(v515);
u64 m882;
if (r129 == 0) {
m882 = r129;
} else {
u64 r130 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<u64>((void*)r130, 0x0) = v6;
At<u64>((void*)r130, 0x8) = r129;
At<u32>((void*)r130, 0x28) = 0x0;
At<u8>((void*)r130, 0x20) = 0x0;
At<u8>((void*)r130, 0x40) = 0x0;
At<u64>((void*)r130, 0x10) = 0x0;
At<u64>((void*)r130, 0x18) = 0x0;
At<u64>((void*)r130, 0x30) = 0x0;
At<u64>((void*)r130, 0x38) = 0x0;
u64 v518 = self->mUnkC0;
u64 m876;
if (v518 == r130) {
m876 = r130;
} else {
self->mUnkC0 = r130;
u64 m874;
if (v518 == 0) {
m874 = r130;
} else {
Fn_7100524BAC(v518);
u64 v519 = At<u64>(G_710182C348, 0);
u64 t345 = (u64)(v518 - v519);
u64 v520 = At<u64>(G_710182C348, 0x10);
u64 t346 = (u64)(t345 >> 17);
u64 t347 = (u64)(t346 & 0x7FFFFFFFFFF8ull);
u64 t348 = (u64)((u8*)v520) + t347;
u64 v521 = At<u64>((void*)t348, 0x0);
u64 v522 = At<u64>(G_710182C368, 0);
u64 t349 = (u64)((v521 == 0x0ull) ? v522 : v521);
if (!(t349 == 0)) {
u64 v523 = At<u64>((void*)t349, 0x0);
u64 v524 = At<u64>((void*)v523, 0x30);
((void (*)(u64, u64))v524)(t349, v518);
}
u64 v525 = self->mUnkC0;
m874 = v525;
}
m876 = m874;
}
u64 r133 = Fn_Init52FCF0(m876, (u64)v491);
m882 = r133;
}
m889 = m882;
} else {
m889 = v515;
}
m896 = m889;
}
m903 = m896;
}
m910 = m903;
}
m917 = m910;
}
m924 = m917;
}
m931 = m924;
}
tail69:;
u64 v526 = (u64)(s32)self->mUnkCC;
At<void*>(frame, 0x80) = a1;
At<void*>(frame, 0x98) = (u8*)a1 + 0x6F0288;
u64 m971;
u64 m966;
u64 m970;
if (v526 >= (u64)v491) {
m971 = (u64)(u64)a1;
m966 = m931;
m970 = (u64)((u64)a1 + 0x6F0288);
} else {
u64 t350 = (u64)((u64)(u64)(u32)v491 * (u64)(u64)(u32)0x538u);
u64 r134 = Fn__ZnamPKcPv(t350, G_71013B3A56, 0x0);
u64 v527 = self->mUnkD0;
u64 v528 = (u64)(s32)self->mUnkC8;
u64 m959;
u64 m961;
u64 m956;
u64 m960;
if ((u32)v528 != 0) {
u64 t351 = (u64)((u64)(s64)(s32)(u32)v528 * (u64)(s64)(s32)0x538u);
u64 m938;
u64 l96 = r134;
u64 l97 = v527;
u64 l98 = t351;
for (;;) {
u64 r135 = Fn_710053303C(l96, l97);
u64 t352 = (u64)(l98 - 0x538ull);
if (l98 != 0x538ull) {
u64 nl96 = (u64)((u64)l96 + 0x538);
u64 nl97 = (u64)((u64)l97 + 0x538);
u64 nl98 = t352;
l96 = nl96;
l97 = nl97;
l98 = nl98;
continue;
} else {
m938 = r135;
break;
}
}
u64 v529 = self->mUnkD0;
u64 v530 = (u64)(s32)self->mUnkC8;
u64 m955;
u64 m952;
if ((u32)v530 == 0) {
m955 = v529;
m952 = m938;
} else {
u64 t353 = (u64)((u64)(s64)(s32)(u32)v530 * (u64)(s64)(s32)0x538u);
u64 m945;
u64 l99 = m938;
u64 l100 = t353;
u64 l101 = v529;
for (;;) {
u64 r136 = Fn_710052491C(l101);
u64 t354 = (u64)(l100 - 0x538ull);
if (l100 != 0x538ull) {
u64 nl99 = r136;
u64 nl100 = t354;
u64 nl101 = (u64)((u64)l101 + 0x538);
l99 = nl99;
l100 = nl100;
l101 = nl101;
continue;
} else {
m945 = r136;
break;
}
}
u64 v531 = self->mUnkD0;
m955 = v531;
m952 = m945;
}
u64 v532 = At<u64>(frame, 0x80);
u64 v533 = At<u64>(frame, 0x98);
m959 = m955;
m961 = v532;
m956 = m952;
m960 = v533;
} else {
m959 = v527;
m961 = (u64)(u64)a1;
m956 = r134;
m960 = (u64)((u64)a1 + 0x6F0288);
}
u64 m964;
if (m959 != 0) {
u64 v534 = At<u64>(G_710182C348, 0);
u64 t355 = (u64)(m959 - v534);
u64 v535 = At<u64>(G_710182C348, 0x10);
u64 t356 = (u64)(t355 >> 17);
u64 t357 = (u64)(t356 & 0x7FFFFFFFFFF8ull);
u64 t358 = (u64)((u8*)v535) + t357;
u64 v536 = At<u64>((void*)t358, 0x0);
u64 v537 = At<u64>(G_710182C368, 0);
u64 t359 = (u64)((v536 == 0x0ull) ? v537 : v536);
u64 m962;
if (t359 == 0) {
m962 = t359;
} else {
u64 v538 = At<u64>((void*)t359, 0x0);
u64 v539 = At<u64>((void*)v538, 0x30);
u64 r137 = ((u64 (*)(u64, u64))v539)(t359, m959);
m962 = r137;
}
m964 = m962;
} else {
m964 = m956;
}
self->mUnkD0 = r134;
self->mUnkCC = v491;
m971 = m961;
m966 = m964;
m970 = m960;
}
u64 v540 = self->mUnk30;
u32 v541 = self->mUnk8C;
u32 v542 = At<u32>((void*)v540, 0x18);
u32 m986;
u64 m983;
if (v541 >= v542) {
m986 = v542;
m983 = m966;
} else {
u64 t360 = (u64)(s32)v542;
u64 t361 = (u64)(t360 << 3);
u64 r138 = Fn__ZnamPKcPv(t361, G_71013B3A56, 0x0);
u64 v543 = self->mUnk90;
u64 v544 = (u64)(s32)self->mUnk88;
u64 m980;
u64 m979;
if ((u32)v544 != 0) {
u64 t362 = (u64)(v544 << 3);
u64 l102 = v543;
u64 l103 = t362;
u64 l104 = r138;
for (;;) {
u64 v545 = At<u64>((void*)l102, 0x0);
u64 t363 = (u64)(l103 - 0x8ull);
At<u64>((void*)l102, 0x0) = 0x0;
At<u64>((void*)l104, 0x0) = v545;
if (l103 != 0x8ull) {
u64 nl102 = (u64)((u64)l102 + 0x8);
u64 nl103 = t363;
u64 nl104 = (u64)((u64)l104 + 0x8);
l102 = nl102;
l103 = nl103;
l104 = nl104;
continue;
} else {
break;
}
}
u64 v546 = self->mUnk90;
u64 v547 = (u64)(s32)self->mUnk88;
u64 m978;
u64 m977;
if ((u32)v547 == 0) {
m978 = v546;
m977 = r138;
} else {
u64 t364 = (u64)(v547 << 3);
u64 m975;
u64 l105 = v546;
u64 l106 = t364;
for (;;) {
u64 v548 = At<u64>((void*)l105, 0x0);
u64 m974;
if (v548 != 0) {
At<u64>((void*)l105, 0x0) = 0x0;
u64 v549 = At<u64>((void*)v548, 0x0);
u64 v550 = At<u64>((void*)v549, 0x8);
u64 r139 = ((u64 (*)(u64))v550)(v548);
m974 = r139;
} else {
m974 = v548;
}
u64 t365 = (u64)(l106 - 0x8ull);
if (l106 != 0x8ull) {
u64 nl105 = (u64)((u64)l105 + 0x8);
u64 nl106 = t365;
l105 = nl105;
l106 = nl106;
continue;
} else {
m975 = m974;
break;
}
}
u64 v551 = self->mUnk90;
m978 = v551;
m977 = m975;
}
m980 = m978;
m979 = m977;
} else {
m980 = v543;
m979 = r138;
}
u64 m982;
if (m980 != 0) {
u64 v552 = At<u64>(G_710182C348, 0);
u64 t366 = (u64)(m980 - v552);
u64 v553 = At<u64>(G_710182C348, 0x10);
u64 t367 = (u64)(t366 >> 17);
u64 t368 = (u64)(t367 & 0x7FFFFFFFFFF8ull);
u64 t369 = (u64)((u8*)v553) + t368;
u64 v554 = At<u64>((void*)t369, 0x0);
u64 v555 = At<u64>(G_710182C368, 0);
u64 t370 = (u64)((v554 == 0x0ull) ? v555 : v554);
u64 m981;
if (t370 == 0) {
m981 = t370;
} else {
u64 v556 = At<u64>((void*)t370, 0x0);
u64 v557 = At<u64>((void*)v556, 0x30);
u64 r140 = ((u64 (*)(u64, u64))v557)(t370, m980);
m981 = r140;
}
m982 = m981;
} else {
m982 = m979;
}
self->mUnk90 = r138;
self->mUnk8C = v542;
u32 v558 = At<u32>((void*)v540, 0x18);
m986 = v558;
m983 = m982;
}
u32 v559 = self->mUnk9C;
u64 m998;
if (v559 >= m986) {
m998 = m983;
} else {
u64 t371 = (u64)((u64)((s64)(u64)((u64)m986 << 32) >> 32) << 3);
u64 r141 = Fn__ZnamPKcPv(t371, G_71013B3A56, 0x0);
u64 v560 = self->mUnkA0;
u64 v561 = (u64)(s32)self->mUnk98;
u64 m995;
u64 m994;
if ((u32)v561 != 0) {
u64 t372 = (u64)(v561 << 3);
u64 l107 = v560;
u64 l108 = t372;
u64 l109 = r141;
for (;;) {
u64 v562 = At<u64>((void*)l107, 0x0);
u64 t373 = (u64)(l108 - 0x8ull);
At<u64>((void*)l107, 0x0) = 0x0;
At<u64>((void*)l109, 0x0) = v562;
if (l108 != 0x8ull) {
u64 nl107 = (u64)((u64)l107 + 0x8);
u64 nl108 = t373;
u64 nl109 = (u64)((u64)l109 + 0x8);
l107 = nl107;
l108 = nl108;
l109 = nl109;
continue;
} else {
break;
}
}
u64 v563 = self->mUnkA0;
u64 v564 = (u64)(s32)self->mUnk98;
u64 m993;
u64 m992;
if ((u32)v564 == 0) {
m993 = v563;
m992 = r141;
} else {
u64 t374 = (u64)(v564 << 3);
u64 m990;
u64 l110 = v563;
u64 l111 = t374;
for (;;) {
u64 v565 = At<u64>((void*)l110, 0x0);
u64 m989;
if (v565 != 0) {
At<u64>((void*)l110, 0x0) = 0x0;
u64 v566 = At<u64>((void*)v565, 0x0);
u64 v567 = At<u64>((void*)v566, 0x8);
u64 r142 = ((u64 (*)(u64))v567)(v565);
m989 = r142;
} else {
m989 = v565;
}
u64 t375 = (u64)(l111 - 0x8ull);
if (l111 != 0x8ull) {
u64 nl110 = (u64)((u64)l110 + 0x8);
u64 nl111 = t375;
l110 = nl110;
l111 = nl111;
continue;
} else {
m990 = m989;
break;
}
}
u64 v568 = self->mUnkA0;
m993 = v568;
m992 = m990;
}
m995 = m993;
m994 = m992;
} else {
m995 = v560;
m994 = r141;
}
u64 m997;
if (m995 != 0) {
u64 v569 = At<u64>(G_710182C348, 0);
u64 t376 = (u64)(m995 - v569);
u64 v570 = At<u64>(G_710182C348, 0x10);
u64 t377 = (u64)(t376 >> 17);
u64 t378 = (u64)(t377 & 0x7FFFFFFFFFF8ull);
u64 t379 = (u64)((u8*)v570) + t378;
u64 v571 = At<u64>((void*)t379, 0x0);
u64 v572 = At<u64>(G_710182C368, 0);
u64 t380 = (u64)((v571 == 0x0ull) ? v572 : v571);
u64 m996;
if (t380 == 0) {
m996 = t380;
} else {
u64 v573 = At<u64>((void*)t380, 0x0);
u64 v574 = At<u64>((void*)v573, 0x30);
u64 r143 = ((u64 (*)(u64, u64))v574)(t380, m995);
m996 = r143;
}
m997 = m996;
} else {
m997 = m994;
}
self->mUnkA0 = r141;
self->mUnk9C = m986;
m998 = m997;
}
u64 v575 = self->mUnk20;
u32 v576 = At<u32>((void*)v575, 0xF8);
u64 m1005;
u64 m1029;
if (v576 == 0) {
m1005 = m998;
goto tail72;
}
{
u64 v577 = At<u64>((void*)v575, 0x120);
u64 v578 = At<u64>((void*)v577, 0x0);
u64 m1003;
if (v578 == 0) {
m1005 = v578;
goto tail72;
} else {
goto tail73;
}
tail73:;
{
u64 v579 = At<u64>((void*)v578, 0x0);
u64 v580 = At<u64>((void*)v579, 0x90);
u64 r144 = ((u64 (*)(u64))v580)(v578);
u64 m1001;
if (r144 == 0) {
m1001 = r144;
} else {
u64 r145 = Fn_71000A79A0(r144);
m1001 = r145;
}
m1003 = m1001;
}
m1029 = m1003;
goto tail75;
}
tail72:;
{
u64 v581 = At<u64>((void*)v575, 0xD0);
u64 v582 = (u64)(s32)At<u32>((void*)v575, 0xC8);
u64 m1009;
u64 m1014;
if ((u32)v582 == 0) {
m1009 = v581;
goto tail76;
}
{
u64 t381 = (u64)(v582 << 2);
u64 l112 = v581;
u64 l113 = t381;
for (;;) {
u32 v583 = At<u32>((void*)l112, 0x0);
if (v583 == 0xDF31EC16u) {
m1009 = l112;
goto tail76;
} else {
u64 t382 = (u64)(l113 - 0x4ull);
if (l113 != 0x4ull) {
u64 nl112 = (u64)((u64)l112 + 0x4);
u64 nl113 = t382;
l112 = nl112;
l113 = nl113;
continue;
} else {
break;
}
}
}
m1014 = (u64)(u64)G_71013CE3C0;
goto tail77;
}
tail76:;
{
u64 t383 = (u64)&((f32*)(v581))[v582];
u64 m1010;
if (m1009 != t383) {
u64 v584 = At<u64>((void*)v575, 0xB0);
u64 t384 = (u64)(m1009 - v581);
u64 t385 = (u64)(v584 + t384);
m1010 = t385;
} else {
m1010 = (u64)(u64)G_71013CE3C0;
}
m1014 = m1010;
}
tail77:;
u32 v585 = At<u32>((void*)m1014, 0x0);
u64 m1027;
if ((u32)(v585 + 0x1u) == 0) {
m1027 = m1005;
} else {
u64 t386 = (u64)((u64)v585 & 0x1FFFFull);
u64 t387 = (u64)&((Stride<16>*)(m971))[t386];
u64 t388 = (u64)((u8*)t387) + 0x570160ull;
u64 v586 = At<u64>((void*)t388, 0x0);
u64 m1026;
if (v586 == 0) {
m1026 = m1005;
} else {
u32 v587 = At<u32>((void*)v586, 0x18);
u64 m1025;
if (v587 != v585) {
m1025 = m1005;
} else {
u32 v588 = (u32)At<u8>((void*)v586, 0x1C);
u32 t389 = (u32)(v588 & 0x6u);
u64 m1024;
if (t389 != 0x2u) {
m1024 = m1005;
} else {
u64 v589 = At<u64>((void*)v586, 0x0);
u64 v590 = At<u64>((void*)v589, 0x10);
u64 r146 = ((u64 (*)(u64))v590)(v586);
u64 m1022;
if ((u32)r146 != 0xDF31EC16u) {
m1022 = r146;
} else {
u64 v591 = At<u64>((void*)v586, 0x148);
u64 m1020;
if (v591 != 0) {
u64 v592 = At<u64>((void*)v591, 0x0);
u64 v593 = At<u64>((void*)v592, 0x90);
u64 r147 = ((u64 (*)(u64))v593)(v591);
u64 m1018;
if (r147 == 0) {
m1018 = r147;
} else {
u64 r148 = Fn_71000A79A0(r147);
m1018 = r148;
}
m1020 = m1018;
} else {
m1020 = v591;
}
m1022 = m1020;
}
m1024 = m1022;
}
m1025 = m1024;
}
m1026 = m1025;
}
m1027 = m1026;
}
m1029 = m1027;
}
tail75:;
u64 v594 = (u64)(s32)At<u32>((void*)v540, 0x18);
u64 m1496;
u64 m1500;
if ((u32)v594 == 0) {
m1496 = m1029;
m1500 = m971;
} else {
u64 v595 = At<u64>((void*)v540, 0x20);
At<void*>(frame, 0x50) = (u8*)self + 0xC8;
At<void*>(frame, 0x38) = (u8*)self + 0x98;
At<void*>(frame, 0x40) = (u8*)self + 0x88;
At<void*>(frame, 0x68) = (u8*)self + 0xE0;
u64 t390 = (u64)(v595 + (u64)(s64)(s32)(u32)v594 * (u64)(s64)(s32)0x3A0u);
At<void*>(frame, 0xA8) = (frame + 0xC0);
At<void*>(frame, 0x48) = (frame + 0x2D8);
At<u64>(frame, 0x70) = t390;
u64 m1489;
u64 m1493;
u64 l114 = m1029;
u64 l115 = 0x1598;
u64 l116 = 0xFFFFFFFFFFFFFFFF;
u64 l117 = v595;
u64 l118 = m970;
u64 l119 = m971;
u64 l120 = 0xFF;
u64 l121 = 0x3A0;
for (;;) {
u64 v596 = At<u64>((void*)l117, 0x10);
u64 m1483;
u64 m1484;
u64 m1485;
u64 m1486;
u64 m1487;
u64 m1488;
if (v596 == 0) {
m1483 = l114;
m1484 = l115;
m1485 = l116;
m1486 = l118;
m1487 = l119;
m1488 = l120;
} else {
u32 v597 = (u32)At<u8>((void*)l117, 0x395);
u32 m1032;
if (v597 != 0) {
f32 v598 = At<f32>((void*)l117, 0x388);
At<f32>(frame, 0xB0) = v598;
m1032 = 0x1;
} else {
m1032 = v597;
}
u32 v599 = At<u32>((void*)l117, 0x378);
At<u8>(frame, 0xB4) = (u8)m1032;
f32 v600 = At<f32>((void*)l117, 0x384);
u64 v601 = self->mUnkC0;
u32 v602 = At<u32>((void*)l117, 0x37C);
u32 v603 = At<u32>((void*)l117, 0x380);
u32 v604 = (u32)At<u8>((void*)l117, 0x394);
Pair2 p149 = Fn_Get52EAC0(v601, l119, l117, (u64)v602, (u64)v599, (u8*)l117 + 0x38, (u64)v603, (frame + 0xB0), (u64)v604, (u8*)l117 + 0x150, v600);
u64 r149 = p149.x;
u64 y149 = p149.y;
u32 t391 = (u32)((u32)r149 & 0xFFu);
u64 m1475;
u64 m1477;
u64 m1479;
u64 m1480;
u64 m1481;
u64 m1482;
if (t391 == 0xFEu) {
m1475 = r149;
m1477 = l115;
m1479 = l116;
m1480 = l118;
m1481 = l119;
m1482 = l120;
} else {
u64 v605 = self->mUnkC0;
At<u32>(frame, 0xA4) = v599;
u64 m1044;
u64 m1045;
void* m1055;
u64 m1052;
u64 m1053;
if ((u32)((u32)l120 & (u32)~(u32)r149) == 0) {
u32 v606 = At<u32>((void*)v605, 0x10);
if (v606 == 0) {
goto tail79;
} else {
u64 v607 = At<u64>((void*)v605, 0x18);
m1044 = v607;
m1045 = 0x0;
goto tail78;
}
tail79:;
{
At<u64>(frame, 0x78) = 0x0;
At<u32>(frame, 0xA0) = 0x1;
}
} else {
u64 v608 = (u64)(s32)At<u32>((void*)v605, 0x10);
u64 v609 = At<u64>((void*)v605, 0x18);
u64 m1039;
if ((s32)(u32)v608 < (s32)0x1u) {
m1039 = v609;
} else {
u64 t392 = (u64)(v608 & 0x1FFFFFFFFFFFFFFFull);
u64 m1033;
u64 l122 = v609;
u64 l123 = t392;
for (;;) {
u64 t393 = (u64)(l123 >> 1);
u64 t394 = (u64)(l116 ^ (l123 >> 1));
u64 t395 = (u64)(l123 + t394);
u64 t396 = (u64)&((u64*)(l122))[t393];
u64 v610 = At<u64>((void*)t396, 0x0);
u64 t397 = (u64)((u8*)v610) + l115;
u32 v611 = (u32)At<u8>((void*)t397, 0x0);
u64 t398 = (u64)((v611 < (u32)(u8)(u32)r149) ? t395 : t393);
u64 t399 = (u64)((v611 < (u32)(u8)(u32)r149) ? (u64)((u64)t396 + 0x8) : l122);
if ((s64)t398 > (s64)0x0ull) {
u64 nl122 = t399;
u64 nl123 = t398;
l122 = nl122;
l123 = nl123;
continue;
} else {
m1033 = t399;
break;
}
}
m1039 = m1033;
}
u64 t400 = (u64)&((u64*)(v609))[v608];
if (t400 == m1039) {
goto tail81;
} else {
u64 v612 = At<u64>((void*)m1039, 0x0);
u64 t401 = (u64)((u8*)v612) + l115;
u32 v613 = (u32)At<u8>((void*)t401, 0x0);
if (v613 <= (u32)(u8)(u32)r149) {
u64 t402 = (u64)(m1039 - v609);
u64 t403 = (u64)((s64)t402 >> 3);
m1044 = v609;
m1045 = t403;
goto tail78;
} else {
goto tail81;
}
}
tail81:;
{
At<u64>(frame, 0x78) = 0x0;
At<u32>(frame, 0xA0) = 0x1;
}
}
m1055 = G_71013CE3C0;
m1052 = r149;
m1053 = y149;
goto tail84;
tail78:;
{
u64 t404 = (u64)&((u64*)(m1044))[m1045];
u64 v614 = At<u64>((void*)t404, 0x0);
u64 v615 = At<u64>((void*)v614, 0x1580);
void* m1051;
u64 m1046;
u64 m1049;
u64 m1047;
u64 m1050;
if (v615 == 0) {
m1046 = r149;
m1047 = y149;
goto tail85;
}
{
u64 v616 = At<u64>((void*)v615, 0x0);
u64 v617 = At<u64>((void*)v616, 0x18);
Pair2 p150 = ((Pair2 (*)(u64))v617)(v615);
u64 r150 = p150.x;
u64 y150 = p150.y;
if ((u32)r150 != 0x3F069BE4u) {
m1046 = r150;
m1047 = y150;
goto tail85;
}
At<u32>(frame, 0xA0) = 0x0;
At<u64>(frame, 0x78) = v615;
m1051 = (u8*)v615 + 0x18;
m1049 = r150;
m1050 = y150;
goto tail86;
}
tail85:;
{
At<u64>(frame, 0x78) = 0x0;
At<u32>(frame, 0xA0) = 0x1;
m1051 = G_71013CE3C0;
m1049 = m1046;
m1050 = m1047;
}
tail86:;
m1055 = m1051;
m1052 = m1049;
m1053 = m1050;
}
tail84:;
u32 v618 = At<u32>((void*)m1055, 0x0);
u64 v619 = At<u64>((void*)l118, 0x0);
At<u64>(frame, 0x90) = v619;
u64 v620 = self->mUnk20;
u32 v621 = self->mUnkC8;
u32 v622 = self->mUnkCC;
u64 v623 = At<u64>((void*)v620, 0x90);
u32 m1059;
u64 m1056;
u64 m1057;
if ((s32)v621 >= (s32)v622) {
u64 v624 = At<u64>(frame, 0x50);
u32 t405 = (u32)(v622 << 1);
u32 t406 = (u32)((v622 == 0x0u) ? 0x4u : t405);
u64 t407 = (u64)(s32)t406;
Pair2 p151 = Fn_71005333EC(v624, t407);
u64 r151 = p151.x;
u64 y151 = p151.y;
u32 v625 = At<u32>((void*)v624, 0x0);
m1059 = v625;
m1056 = r151;
m1057 = y151;
} else {
m1059 = v621;
m1056 = m1052;
m1057 = m1053;
}
u64 v626 = self->mUnkD0;
u32 t408 = (u32)(m1059 + 0x1u);
self->mUnkC8 = t408;
u64 t409 = (u64)(v626 + (u64)(s64)(s32)m1059 * (u64)(s64)(s32)0x538u);
At<void*>((void*)t409, 0x0) = self;
u64 v627 = At<u64>((void*)v623, 0x10);
u64 v628 = At<u64>((void*)v623, 0x18);
At<u8>((void*)t409, 0x18) = (u8)(u32)r149;
At<u64>((void*)t409, 0x8) = v627;
At<u64>((void*)t409, 0x10) = v628;
u64 v629 = At<u64>((void*)l117, 0x0);
u32 v630 = (u32)At<u8>((void*)v629, 0x0);
u32 m1065;
if (v630 == 0) {
m1065 = 0xFFFFFFFF;
} else {
u32 m1062;
u64 l124 = (u64)((u64)v629 + 0x1);
u64 l125 = (u64)v630;
u64 l126 = 0xFFFFFFFF;
for (;;) {
u32 t410 = (u32)((u32)l126 & 0xFFu);
u32 t411 = (u32)((u32)l125 ^ t410);
u64 t412 = (u64)&((f32*)(G_71013C416C))[(u64)(u32)t411];
u32 v631 = At<u32>((void*)t412, 0x0);
u32 t413 = (u32)(v631 ^ ((u32)l126 >> 8));
u32 v632 = (u32)At<u8>((void*)l124, 0x0);
if (v632 != 0) {
u64 nl124 = (u64)((u64)l124 + 0x1);
u64 nl125 = (u64)v632;
u64 nl126 = (u64)t413;
l124 = nl124;
l125 = nl125;
l126 = nl126;
continue;
} else {
m1062 = t413;
break;
}
}
m1065 = m1062;
}
u64 t414 = (u64)(s32)m1059;
u64 t415 = (u64)(t409 + 0x1Cull);
u64 t416 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
At<u32>((void*)t415, 0x0) = m1065;
At<u64>((void*)t416, 0x28) = l117;
At<u32>((void*)t416, 0x20) = v618;
u32 v633 = (u32)At<u8>(G_71018B6B60, 0);
At<u8>((void*)t416, 0x48) = (u8)v633;
u64 m1068;
u64 m1066;
u64 m1067;
if (v633 != 0) {
u64 t417 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
u64 t418 = (u64)(t417 + 0x30ull);
Pair2 p152 = Fn_710052FF30(t418, G_71018B6B48);
u64 r152 = p152.x;
u64 y152 = p152.y;
u64 v634 = At<u64>((void*)t416, 0x28);
m1068 = v634;
m1066 = r152;
m1067 = y152;
} else {
m1068 = l117;
m1066 = m1056;
m1067 = m1057;
}
u64 t419 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
At<void*>((void*)t419, 0x50) = self;
At<u64>((void*)t419, 0x58) = 0x0;
At<u64>((void*)t419, 0x60) = 0x0;
At<u64>((void*)t419, 0x68) = 0x0;
At<u64>((void*)t419, 0x70) = 0x0;
At<u8>((void*)t419, 0x78) = 0x0;
u32 v635 = (u32)At<u8>((void*)m1068, 0x39A);
u64 m1100;
u64 m1101;
if (v635 != 0) {
At<u32>(frame, 0xB0) = 0x0;
u64 t420 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
At<void*>(frame, 0x538) = (u8*)m1068 + 0x1C8;
At<u8>(frame, 0xB4) = 0x0;
At<u32>(frame, 0xB8) = 0x0;
At<u64>(frame, 0x520) = 0x0;
u64 t421 = (u64)(t420 + 0x80ull);
At<u64>(frame, 0x528) = 0x0;
At<void*>(frame, 0x530) = (frame + 0xC0);
At<u64>(frame, 0x540) = 0xFFFFFFFFFFFFFFFF;
_ZN15DamageResponses5BuildEP16CDamageComponent((frame + 0xB0), self);
Fn_Init5334C0(t421, (frame + 0xB0));
u64 v636 = At<u64>(frame, 0x528);
u64 v637 = (u64)(s32)At<u32>(frame, 0x520);
u64 m1080;
if ((u32)v637 != 0) {
u64 t422 = (u64)((u64)(s64)(s32)(u32)v637 * (u64)(s64)(s32)0x230u);
u64 l127 = v636;
u64 l128 = (u64)((u64)v636 + 0x218);
u64 l129 = t422;
for (;;) {
Fn_SlotArray34B808_D2Ev(l128);
u64 r156 = Fn_OwnedSets34BA90_DestroyAll((u8*)l128 - 0x210);
u64 t423 = (u64)(l129 - 0x230ull);
if (l129 != 0x230ull) {
u64 nl127 = r156;
u64 nl128 = (u64)((u64)l128 + 0x230);
u64 nl129 = t423;
l127 = nl127;
l128 = nl128;
l129 = nl129;
continue;
} else {
break;
}
}
u64 v638 = At<u64>(frame, 0x528);
m1080 = v638;
} else {
m1080 = v636;
}
Pair2 p157 = Fn_Free(m1080);
u64 r157 = p157.x;
u64 y157 = p157.y;
u32 v639 = At<u32>(frame, 0xB8);
u64 m1095;
u64 m1096;
if ((s32)v639 < (s32)0x1u) {
m1095 = r157;
m1096 = y157;
} else {
u64 v640 = At<u64>(frame, 0x48);
u64 m1088;
u64 m1089;
u64 l130 = v640;
u64 l131 = 0x0;
for (;;) {
Fn_SlotArray34B808_D2Ev(l130);
Pair2 p159 = ((Pair2 (*)(void*))Fn_OwnedSets34BA90_DestroyAll)((u8*)l130 - 0x210);
u64 r159 = p159.x;
u64 y159 = p159.y;
u64 v641 = (u64)(s32)At<u32>(frame, 0xB8);
if ((s64)(u64)((u64)l131 + 0x1) < (s64)v641) {
u64 nl130 = (u64)((u64)l130 + 0x230);
u64 nl131 = (u64)((u64)l131 + 0x1);
l130 = nl130;
l131 = nl131;
continue;
} else {
m1088 = r159;
m1089 = y159;
break;
}
}
m1095 = m1088;
m1096 = m1089;
}
m1100 = m1095;
m1101 = m1096;
} else {
u64 t424 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
At<u8>((void*)t424, 0x518) = 0x0;
m1100 = m1066;
m1101 = m1067;
}
u64 t425 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
At<u32>((void*)t425, 0x530) = 0x0;
At<u64>((void*)t425, 0x528) = 0x0;
At<u64>((void*)t425, 0x520) = 0x0;
u32 v642 = At<u32>((void*)l117, 0x28);
u64 m1104;
u64 m1105;
if (v642 == 0) {
m1104 = m1100;
m1105 = m1101;
} else {
Pair2 p160 = Fn_710052E500(t409, 0x0);
u64 r160 = p160.x;
u64 y160 = p160.y;
m1104 = r160;
m1105 = y160;
}
u32 v643 = (u32)At<u8>((void*)l117, 0x399);
if (v643 != 0) {
u32 v644 = At<u32>((void*)l117, 0x178);
if (!(v644 == 0)) {
goto tail87;
}
} else {
u32 v645 = At<u32>((void*)l117, 0x198);
if (v645 != 0) {
goto tail87;
}
}
goto tail88;
tail87:;
{
u64 v646 = At<u64>((void*)t416, 0x28);
u64 t426 = (u64)(t425 + 0x520ull);
u64 t427 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
u32 v647 = (u32)At<u8>((void*)v646, 0x399);
u64 t428 = (u64)(t427 + 0x524ull);
u32 v648 = At<u32>((void*)t427, 0x524);
At<u64>(frame, 0x88) = t428;
if (v647 == 0) {
u32 v649 = At<u32>((void*)v646, 0x198);
u32 m1154;
u64 m1155;
u64 m1149;
u64 m1150;
if (v648 >= v649) {
m1154 = v649;
m1155 = v646;
m1149 = m1104;
m1150 = m1105;
} else {
u64 t429 = (u64)(s32)v649;
u64 t430 = (u64)((u64)(s64)(s32)(u32)t429 * (u64)(s64)(s32)0xBB8u);
Pair2 p161 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t430, G_71013B3A56, 0x0);
u64 r161 = p161.x;
u64 y161 = p161.y;
u64 t431 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
u64 t432 = (u64)(t431 + 0x528ull);
u64 v650 = At<u64>((void*)t431, 0x528);
u64 v651 = (u64)(s32)At<u32>((void*)t426, 0x0);
u64 m1137;
u64 m1135;
u64 m1136;
u64 m1133;
u64 m1134;
if ((u32)v651 != 0) {
At<u64>(frame, 0x30) = r161;
u64 t433 = (u64)((u64)(s64)(s32)(u32)v651 * (u64)(s64)(s32)0xBB8u);
At<u64>(frame, 0x20) = t432;
At<u64>(frame, 0x28) = t433;
u64 m1112;
u64 m1113;
u64 l132 = r161;
u64 l133 = v650;
for (;;) {
At<u64>(frame, 0x18) = l132;
Pair2 p162 = Fn_71005335C8(l132, l133);
u64 r162 = p162.x;
u64 y162 = p162.y;
u64 v652 = At<u64>(frame, 0x18);
u64 v653 = At<u64>(frame, 0x28);
u64 t434 = (u64)(v653 - 0xBB8ull);
At<u64>(frame, 0x28) = t434;
if (v653 != 0xBB8ull) {
u64 nl132 = (u64)((u64)v652 + 0xBB8);
u64 nl133 = (u64)((u64)l133 + 0xBB8);
l132 = nl132;
l133 = nl133;
continue;
} else {
m1112 = r162;
m1113 = y162;
break;
}
}
u64 v654 = At<u64>(frame, 0x20);
u64 v655 = At<u64>((void*)v654, 0x0);
u64 v656 = (u64)(s32)At<u32>((void*)t426, 0x0);
u64 m1131;
u64 m1129;
u64 m1130;
u64 m1127;
u64 m1128;
if ((u32)v656 == 0) {
u64 v657 = At<u64>(frame, 0x30);
u64 v658 = At<u64>(frame, 0x20);
m1131 = v655;
m1129 = v657;
m1130 = v658;
m1127 = m1112;
m1128 = m1113;
} else {
u64 t435 = (u64)((u64)(s64)(s32)(u32)v656 * (u64)(s64)(s32)0xBB8u);
At<u64>(frame, 0x28) = t435;
u64 m1120;
u64 m1121;
u64 l134 = m1112;
u64 l135 = v655;
for (;;) {
Pair2 p163 = Fn_7100533320(l135);
u64 r163 = p163.x;
u64 y163 = p163.y;
u64 v659 = At<u64>(frame, 0x28);
u64 t436 = (u64)(v659 - 0xBB8ull);
At<u64>(frame, 0x28) = t436;
if (v659 != 0xBB8ull) {
u64 nl134 = r163;
u64 nl135 = (u64)((u64)l135 + 0xBB8);
l134 = nl134;
l135 = nl135;
continue;
} else {
m1120 = r163;
m1121 = y163;
break;
}
}
u64 v660 = At<u64>(frame, 0x20);
u64 v661 = At<u64>(frame, 0x30);
u64 v662 = At<u64>((void*)v660, 0x0);
m1131 = v662;
m1129 = v661;
m1130 = v660;
m1127 = m1120;
m1128 = m1121;
}
m1137 = m1131;
m1135 = m1129;
m1136 = m1130;
m1133 = m1127;
m1134 = m1128;
} else {
m1137 = v650;
m1135 = r161;
m1136 = t432;
m1133 = r161;
m1134 = y161;
}
u64 m1147;
u64 m1146;
u64 m1144;
u64 m1145;
if (m1137 != 0) {
u64 v663 = At<u64>(G_710182C348, 0x10);
u64 v664 = At<u64>(G_710182C348, 0);
u64 t437 = (u64)(m1137 - v664);
u64 t438 = (u64)(t437 >> 17);
u64 t439 = (u64)(t438 & 0x7FFFFFFFFFF8ull);
u64 t440 = (u64)((u8*)v663) + t439;
u64 v665 = At<u64>((void*)t440, 0x0);
u64 v666 = At<u64>(G_710182C368, 0);
u64 t441 = (u64)((v665 == 0x0ull) ? v666 : v665);
u64 m1142;
u64 m1141;
u64 m1139;
u64 m1140;
if (t441 == 0) {
m1142 = m1136;
m1141 = m1135;
m1139 = t441;
m1140 = m1134;
} else {
u64 v667 = At<u64>((void*)t441, 0x0);
At<u64>(frame, 0x30) = m1135;
u64 v668 = At<u64>((void*)v667, 0x30);
Pair2 p164 = ((Pair2 (*)(u64, u64))v668)(t441, m1137);
u64 r164 = p164.x;
u64 y164 = p164.y;
u64 v669 = At<u64>(frame, 0x30);
m1142 = m1136;
m1141 = v669;
m1139 = r164;
m1140 = y164;
}
m1147 = m1142;
m1146 = m1141;
m1144 = m1139;
m1145 = m1140;
} else {
m1147 = m1136;
m1146 = m1135;
m1144 = m1133;
m1145 = m1134;
}
u64 v670 = At<u64>(frame, 0x88);
At<u64>((void*)m1147, 0x0) = m1146;
At<u32>((void*)v670, 0x0) = v649;
u64 v671 = At<u64>((void*)t416, 0x28);
u32 v672 = At<u32>((void*)v671, 0x198);
m1154 = v672;
m1155 = v671;
m1149 = m1144;
m1150 = m1145;
}
if (!(m1154 == 0)) {
u64 v673 = At<u64>((void*)m1155, 0x1A0);
u64 t442 = (u64)(s32)m1154;
u64 t443 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
u64 t444 = (u64)(t443 + 0x528ull);
u64 t445 = (u64)((u64)(s64)(s32)(u32)t442 * (u64)(s64)(s32)0x6E8u);
u64 l136 = m1149;
u64 l137 = m1150;
u64 l138 = v673;
u64 l139 = t445;
for (;;) {
u64 v674 = At<u64>(frame, 0x88);
u32 v675 = At<u32>((void*)t426, 0x0);
u32 v676 = At<u32>((void*)v674, 0x0);
u32 m1158;
if ((s32)v675 >= (s32)v676) {
u32 t446 = (u32)(v676 << 1);
u32 t447 = (u32)((v676 == 0x0u) ? 0x4u : t446);
u64 t448 = (u64)(s32)t447;
Fn_7100532EE0(t426, t448);
u32 v677 = At<u32>((void*)t426, 0x0);
m1158 = v677;
} else {
m1158 = v675;
}
u64 v678 = At<u64>((void*)t444, 0x0);
u32 t449 = (u32)(m1158 + 0x1u);
At<u32>((void*)t426, 0x0) = t449;
u64 v679 = At<u64>(frame, 0x90);
u64 t450 = (u64)(v678 + (u64)(s64)(s32)m1158 * (u64)(s64)(s32)0xBB8u);
Pair2 p166 = Fn_710046C530(t450, l138, self, v679);
u64 r166 = p166.x;
u64 y166 = p166.y;
u64 v680 = At<u64>((void*)t444, 0x0);
u64 t451 = (u64)(l139 - 0x6E8ull);
u64 v681 = (u64)(s32)At<u32>((void*)t426, 0x0);
u64 t452 = (u64)(v680 + (u64)(s64)(s32)(u32)v681 * (u64)(s64)(s32)0xBB8u);
u64 t453 = (u64)(t452 - 0xBB8ull);
At<u64>((void*)t453, 0x958) = t453;
At<void*>((void*)t453, 0x960) = G_7100F1C9B8;
At<u64>((void*)t453, 0x968) = 0x0;
At<u64>((void*)t453, 0x970) = 0x0;
if (l139 != 0x6E8ull) {
u64 nl136 = r166;
u64 nl137 = y166;
u64 nl138 = (u64)((u64)l138 + 0x6E8);
u64 nl139 = t451;
l136 = nl136;
l137 = nl137;
l138 = nl138;
l139 = nl139;
continue;
} else {
break;
}
}
}
} else {
u32 v682 = At<u32>((void*)v646, 0x178);
u32 m1220;
u64 m1221;
u64 m1215;
u64 m1216;
if (v648 >= v682) {
m1220 = v682;
m1221 = v646;
m1215 = m1104;
m1216 = m1105;
} else {
u64 t454 = (u64)(s32)v682;
u64 t455 = (u64)((u64)(s64)(s32)(u32)t454 * (u64)(s64)(s32)0xBB8u);
Pair2 p167 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t455, G_71013B3A56, 0x0);
u64 r167 = p167.x;
u64 y167 = p167.y;
u64 t456 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
u64 t457 = (u64)(t456 + 0x528ull);
u64 v683 = At<u64>((void*)t456, 0x528);
u64 v684 = (u64)(s32)At<u32>((void*)t426, 0x0);
u64 m1203;
u64 m1201;
u64 m1202;
u64 m1199;
u64 m1200;
if ((u32)v684 != 0) {
At<u64>(frame, 0x30) = r167;
u64 t458 = (u64)((u64)(s64)(s32)(u32)v684 * (u64)(s64)(s32)0xBB8u);
At<u64>(frame, 0x20) = t457;
At<u64>(frame, 0x28) = t458;
u64 m1178;
u64 m1179;
u64 l140 = r167;
u64 l141 = v683;
for (;;) {
At<u64>(frame, 0x18) = l140;
Pair2 p168 = Fn_71005335C8(l140, l141);
u64 r168 = p168.x;
u64 y168 = p168.y;
u64 v685 = At<u64>(frame, 0x18);
u64 v686 = At<u64>(frame, 0x28);
u64 t459 = (u64)(v686 - 0xBB8ull);
At<u64>(frame, 0x28) = t459;
if (v686 != 0xBB8ull) {
u64 nl140 = (u64)((u64)v685 + 0xBB8);
u64 nl141 = (u64)((u64)l141 + 0xBB8);
l140 = nl140;
l141 = nl141;
continue;
} else {
m1178 = r168;
m1179 = y168;
break;
}
}
u64 v687 = At<u64>(frame, 0x20);
u64 v688 = At<u64>((void*)v687, 0x0);
u64 v689 = (u64)(s32)At<u32>((void*)t426, 0x0);
u64 m1197;
u64 m1195;
u64 m1196;
u64 m1193;
u64 m1194;
if ((u32)v689 == 0) {
u64 v690 = At<u64>(frame, 0x30);
u64 v691 = At<u64>(frame, 0x20);
m1197 = v688;
m1195 = v690;
m1196 = v691;
m1193 = m1178;
m1194 = m1179;
} else {
u64 t460 = (u64)((u64)(s64)(s32)(u32)v689 * (u64)(s64)(s32)0xBB8u);
At<u64>(frame, 0x28) = t460;
u64 m1186;
u64 m1187;
u64 l142 = m1178;
u64 l143 = v688;
for (;;) {
Pair2 p169 = Fn_7100533320(l143);
u64 r169 = p169.x;
u64 y169 = p169.y;
u64 v692 = At<u64>(frame, 0x28);
u64 t461 = (u64)(v692 - 0xBB8ull);
At<u64>(frame, 0x28) = t461;
if (v692 != 0xBB8ull) {
u64 nl142 = r169;
u64 nl143 = (u64)((u64)l143 + 0xBB8);
l142 = nl142;
l143 = nl143;
continue;
} else {
m1186 = r169;
m1187 = y169;
break;
}
}
u64 v693 = At<u64>(frame, 0x20);
u64 v694 = At<u64>(frame, 0x30);
u64 v695 = At<u64>((void*)v693, 0x0);
m1197 = v695;
m1195 = v694;
m1196 = v693;
m1193 = m1186;
m1194 = m1187;
}
m1203 = m1197;
m1201 = m1195;
m1202 = m1196;
m1199 = m1193;
m1200 = m1194;
} else {
m1203 = v683;
m1201 = r167;
m1202 = t457;
m1199 = r167;
m1200 = y167;
}
u64 m1213;
u64 m1212;
u64 m1210;
u64 m1211;
if (m1203 != 0) {
u64 v696 = At<u64>(G_710182C348, 0x10);
u64 v697 = At<u64>(G_710182C348, 0);
u64 t462 = (u64)(m1203 - v697);
u64 t463 = (u64)(t462 >> 17);
u64 t464 = (u64)(t463 & 0x7FFFFFFFFFF8ull);
u64 t465 = (u64)((u8*)v696) + t464;
u64 v698 = At<u64>((void*)t465, 0x0);
u64 v699 = At<u64>(G_710182C368, 0);
u64 t466 = (u64)((v698 == 0x0ull) ? v699 : v698);
u64 m1208;
u64 m1207;
u64 m1205;
u64 m1206;
if (t466 == 0) {
m1208 = m1202;
m1207 = m1201;
m1205 = t466;
m1206 = m1200;
} else {
u64 v700 = At<u64>((void*)t466, 0x0);
At<u64>(frame, 0x30) = m1201;
u64 v701 = At<u64>((void*)v700, 0x30);
Pair2 p170 = ((Pair2 (*)(u64, u64))v701)(t466, m1203);
u64 r170 = p170.x;
u64 y170 = p170.y;
u64 v702 = At<u64>(frame, 0x30);
m1208 = m1202;
m1207 = v702;
m1205 = r170;
m1206 = y170;
}
m1213 = m1208;
m1212 = m1207;
m1210 = m1205;
m1211 = m1206;
} else {
m1213 = m1202;
m1212 = m1201;
m1210 = m1199;
m1211 = m1200;
}
u64 v703 = At<u64>(frame, 0x88);
At<u64>((void*)m1213, 0x0) = m1212;
At<u32>((void*)v703, 0x0) = v682;
u64 v704 = At<u64>((void*)t416, 0x28);
u32 v705 = At<u32>((void*)v704, 0x178);
m1220 = v705;
m1221 = v704;
m1215 = m1210;
m1216 = m1211;
}
if (!(m1220 == 0)) {
u64 v706 = At<u64>((void*)m1221, 0x180);
u64 t467 = (u64)(s32)m1220;
u64 t468 = (u64)(v626 + (u64)(s64)(s32)(u32)t414 * (u64)(s64)(s32)0x538u);
u64 t469 = (u64)(t468 + 0x528ull);
u64 t470 = (u64)((u64)(s64)(s32)(u32)t467 * (u64)(s64)(s32)0x370u);
u64 l144 = m1215;
u64 l145 = m1216;
u64 l146 = v706;
u64 l147 = t470;
for (;;) {
u64 v707 = At<u64>(frame, 0x88);
u32 v708 = At<u32>((void*)t426, 0x0);
u32 v709 = At<u32>((void*)v707, 0x0);
u32 m1224;
if ((s32)v708 >= (s32)v709) {
u32 t471 = (u32)(v709 << 1);
u32 t472 = (u32)((v709 == 0x0u) ? 0x4u : t471);
u64 t473 = (u64)(s32)t472;
Fn_7100532EE0(t426, t473);
u32 v710 = At<u32>((void*)t426, 0x0);
m1224 = v710;
} else {
m1224 = v708;
}
u64 v711 = At<u64>((void*)t469, 0x0);
u32 t474 = (u32)(m1224 + 0x1u);
At<u32>((void*)t426, 0x0) = t474;
u64 v712 = At<u64>(frame, 0x90);
u64 t475 = (u64)(v711 + (u64)(s64)(s32)m1224 * (u64)(s64)(s32)0xBB8u);
_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(t475, l146, v712, self);
u64 t476 = (u64)(t475 + 0x958ull);
u64 t477 = (u64)(t475 + 0x978ull);
At<u64>((void*)t475, 0x970) = 0x0;
u64 t478 = (u64)(t477 + 0xCull);
At<u64>((void*)t476, 0x1D) = 0x0;
u64 t479 = (u64)(t477 + 0xB4ull);
u64 t480 = (u64)(t475 + 0xB50ull);
At<u8>((void*)t475, 0x950) = 0x0;
At<u32>((void*)t475, 0x980) = 0x0;
At<u64>((void*)t475, 0xA08) = 0x0;
At<u64>((void*)t475, 0xA10) = 0x0;
At<u64>((void*)t475, 0x958) = 0x0;
At<u64>((void*)t475, 0x960) = 0x0;
At<u64>((void*)t475, 0x968) = 0x0;
At<u64>((void*)t475, 0xA18) = t478;
At<u32>((void*)t475, 0xA20) = 0x0;
At<u8>((void*)t475, 0xA24) = 0x0;
At<u32>((void*)t475, 0xA28) = 0x0;
At<u64>((void*)t475, 0xB30) = 0x0;
At<u64>((void*)t475, 0xB38) = 0x0;
At<u64>((void*)t475, 0xB40) = t479;
At<u32>((void*)t475, 0xB48) = 0x0;
Pair2 p173 = Fn_memset(t480, 0x0, 0x61);
u64 r173 = p173.x;
u64 y173 = p173.y;
At<u8>((void*)t475, 0xBB1) = 0x1;
u64 t481 = (u64)(l147 - 0x370ull);
if (l147 != 0x370ull) {
u64 nl144 = r173;
u64 nl145 = y173;
u64 nl146 = (u64)((u64)l146 + 0x370);
u64 nl147 = t481;
l144 = nl144;
l145 = nl145;
l146 = nl146;
l147 = nl147;
continue;
} else {
break;
}
}
}
}
}
tail88:;
u32 v713 = self->mUnkC8;
u64 v714 = At<u64>(frame, 0x80);
u32 t482 = (u32)(v713 - 0x1u);
u64 v715 = self->mUnkF0;
u64 v716 = At<u64>(frame, 0x98);
u64 m1263;
u64 m1264;
if (v715 == 0) {
u64 r174 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r174, 0x0) = 0x0;
At<u64>((void*)r174, 0x8) = 0x0;
u64 t483 = (u64)((u64)(u32)r149 & 0xFFull);
u64 t484 = (u64)(t483 | ((u64)t482 << 32));
At<u64>((void*)r174, 0x10) = 0x0;
At<u32>((void*)r174, 0x18) = 0x0;
At<u64>((void*)r174, 0x1C) = t484;
u32 v717 = self->mUnkDC;
self->mUnkE8 = r174;
self->mUnkF0 = r174;
u32 t485 = (u32)(v717 + 0x1u);
self->mUnkE0 = r174;
self->mUnkDC = t485;
m1263 = v716;
m1264 = v714;
} else {
u64 m1258;
u64 m1259;
u64 l148 = v715;
for (;;) {
u32 v718 = (u32)At<u8>((void*)l148, 0x1C);
if (v718 > (u32)(u8)(u32)r149) {
u64 v719 = At<u64>((void*)l148, 0x0);
if (v719 != 0) {
l148 = v719;
continue;
} else {
u64 r175 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r175, 0x0) = 0x0;
At<u64>((void*)r175, 0x8) = 0x0;
At<u32>((void*)r175, 0x18) = 0x1;
u64 t486 = (u64)((u64)(u32)r149 & 0xFFull);
u64 t487 = (u64)(t486 | ((u64)t482 << 32));
At<u64>((void*)r175, 0x10) = l148;
At<u64>((void*)r175, 0x1C) = t487;
u64 v720 = At<u64>(frame, 0x68);
At<u64>((void*)l148, 0x0) = r175;
u64 v721 = At<u64>((void*)v720, 0x0);
if (!(l148 != v721)) {
u64 v722 = At<u64>(frame, 0x68);
At<u64>((void*)v722, 0x0) = r175;
}
u64 v723 = At<u64>(frame, 0x80);
u64 v724 = At<u64>(frame, 0x98);
u32 v725 = self->mUnkDC;
u32 t488 = (u32)(v725 + 0x1u);
u64 v726 = At<u64>(frame, 0x68);
self->mUnkDC = t488;
Fn_RBTreeInsertFixup(v726, r175);
m1258 = v724;
m1259 = v723;
break;
}
} else {
if (v718 >= (u32)(u8)(u32)r149) {
m1258 = v716;
m1259 = v714;
break;
} else {
u64 v727 = At<u64>((void*)l148, 0x8);
if (v727 != 0) {
l148 = v727;
continue;
} else {
u64 r177 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r177, 0x0) = 0x0;
At<u64>((void*)r177, 0x8) = 0x0;
At<u32>((void*)r177, 0x18) = 0x1;
u64 t489 = (u64)((u64)(u32)r149 & 0xFFull);
u64 t490 = (u64)(t489 | ((u64)t482 << 32));
At<u64>((void*)r177, 0x10) = l148;
At<u64>((void*)r177, 0x1C) = t490;
At<u64>((void*)l148, 0x8) = r177;
u64 v728 = self->mUnkE8;
if (!(l148 != v728)) {
self->mUnkE8 = r177;
}
u32 v729 = self->mUnkDC;
u32 t491 = (u32)(v729 + 0x1u);
u64 v730 = At<u64>(frame, 0x68);
self->mUnkDC = t491;
Fn_RBTreeInsertFixup(v730, r177);
m1258 = v716;
m1259 = v714;
break;
}
}
}
}
m1263 = m1258;
m1264 = m1259;
}
u64 v731 = self->mUnkC0;
u64 m1274;
u64 m1275;
u64 m1276;
if ((u32)(0xFFu & (u32)~(u32)r149) == 0) {
u32 v732 = At<u32>((void*)v731, 0x10);
if (!(v732 == 0)) {
u64 v733 = At<u64>((void*)v731, 0x18);
m1274 = v733;
m1275 = 0x0;
goto tail89;
}
} else {
u64 v734 = (u64)(s32)At<u32>((void*)v731, 0x10);
u64 v735 = At<u64>((void*)v731, 0x18);
u64 m1271;
if ((s32)(u32)v734 < (s32)0x1u) {
m1271 = v735;
} else {
u64 t492 = (u64)(v734 & 0x1FFFFFFFFFFFFFFFull);
u64 m1270;
u64 l149 = t492;
u64 l150 = v735;
for (;;) {
u64 t493 = (u64)(l149 >> 1);
u64 t494 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l149 >> 1));
u64 t495 = (u64)(l149 + t494);
u64 t496 = (u64)&((u64*)(l150))[t493];
u64 v736 = At<u64>((void*)t496, 0x0);
u64 t497 = (u64)((u8*)v736) + 0x1598ull;
u32 v737 = (u32)At<u8>((void*)t497, 0x0);
u64 t498 = (u64)((v737 < (u32)(u8)(u32)r149) ? t495 : t493);
u64 t499 = (u64)((v737 < (u32)(u8)(u32)r149) ? (u64)((u64)t496 + 0x8) : l150);
if ((s64)t498 > (s64)0x0ull) {
u64 nl149 = t498;
u64 nl150 = t499;
l149 = nl149;
l150 = nl150;
continue;
} else {
m1270 = t499;
break;
}
}
m1271 = m1270;
}
u64 t500 = (u64)&((u64*)(v735))[v734];
if (!(t500 == m1271)) {
u64 v738 = At<u64>((void*)m1271, 0x0);
u64 t501 = (u64)((u8*)v738) + 0x1598ull;
u32 v739 = (u32)At<u8>((void*)t501, 0x0);
if (v739 <= (u32)(u8)(u32)r149) {
u64 t502 = (u64)(m1271 - v735);
u64 t503 = (u64)((s64)t502 >> 3);
m1274 = v735;
m1275 = t503;
goto tail89;
}
}
}
m1276 = v731;
goto tail90;
tail89:;
{
u64 t504 = (u64)&((u64*)(m1274))[m1275];
u64 v740 = At<u64>((void*)t504, 0x0);
At<void*>((void*)v740, 0x14F8) = self;
At<void*>((void*)v740, 0x1500) = G_7100F1B314;
At<u64>((void*)v740, 0x1508) = 0x0;
At<u64>((void*)v740, 0x1510) = 0x0;
u64 v741 = self->mUnkC0;
m1276 = v741;
}
tail90:;
u64 v742 = At<u64>(frame, 0xA8);
u32 t505 = (u32)(0xFFu & ~ (u32)r149);
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_71002FD0B4;
At<u64>((void*)v742, 0x0) = 0x0;
At<u64>((void*)v742, 0x8) = 0x0;
Fn_Init52E1C0(m1276, (u64)(u32)r149, (frame + 0xB0));
u64 v743 = self->mUnkC0;
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100F1AFA0;
At<u64>((void*)v742, 0x0) = 0x0;
At<u64>((void*)v742, 0x8) = 0x0;
Fn_Init52E360(v743, (u64)(u32)r149, (frame + 0xB0));
u64 v744 = self->mUnkC0;
u64 m1289;
u64 m1290;
if (t505 == 0) {
u32 v745 = At<u32>((void*)v744, 0x10);
if (!(v745 == 0)) {
u64 v746 = At<u64>((void*)v744, 0x18);
m1289 = v746;
m1290 = 0x0;
goto tail91;
}
} else {
u64 v747 = At<u64>((void*)v744, 0x18);
u64 v748 = (u64)(s32)At<u32>((void*)v744, 0x10);
u64 m1284;
if ((s32)(u32)v748 < (s32)0x1u) {
m1284 = v747;
} else {
u64 t506 = (u64)(v748 & 0x1FFFFFFFFFFFFFFFull);
u64 m1283;
u64 l151 = t506;
u64 l152 = v747;
for (;;) {
u64 t507 = (u64)(l151 >> 1);
u64 t508 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l151 >> 1));
u64 t509 = (u64)(l151 + t508);
u64 t510 = (u64)&((u64*)(l152))[t507];
u64 v749 = At<u64>((void*)t510, 0x0);
u64 t511 = (u64)((u8*)v749) + 0x1598ull;
u32 v750 = (u32)At<u8>((void*)t511, 0x0);
u64 t512 = (u64)((v750 < (u32)(u8)(u32)r149) ? t509 : t507);
u64 t513 = (u64)((v750 < (u32)(u8)(u32)r149) ? (u64)((u64)t510 + 0x8) : l152);
if ((s64)t512 > (s64)0x0ull) {
u64 nl151 = t512;
u64 nl152 = t513;
l151 = nl151;
l152 = nl152;
continue;
} else {
m1283 = t513;
break;
}
}
m1284 = m1283;
}
u64 t514 = (u64)&((u64*)(v747))[v748];
if (!(t514 == m1284)) {
u64 v751 = At<u64>((void*)m1284, 0x0);
u64 t515 = (u64)((u8*)v751) + 0x1598ull;
u32 v752 = (u32)At<u8>((void*)t515, 0x0);
if (v752 <= (u32)(u8)(u32)r149) {
u64 t516 = (u64)(m1284 - v747);
u64 t517 = (u64)((s64)t516 >> 3);
m1289 = v747;
m1290 = t517;
goto tail91;
}
}
}
goto tail92;
tail91:;
{
u64 t518 = (u64)&((u64*)(m1289))[m1290];
u64 v753 = At<u64>((void*)t518, 0x0);
At<void*>((void*)v753, 0x1538) = self;
At<void*>((void*)v753, 0x1540) = G_7100BD7E08;
At<u64>((void*)v753, 0x1548) = 0x0;
At<u64>((void*)v753, 0x1550) = 0x0;
}
tail92:;
u64 v754 = self->mUnk10;
u64 v755 = (u64)(s32)At<u32>((void*)v754, 0x50);
if ((u32)v755 != 0) {
u64 v756 = At<u64>((void*)v754, 0x58);
u64 t519 = (u64)&((u16*)(v755))[v755];
u32 v757 = At<u32>(G_71018B6B3C, 0);
u64 t520 = (u64)(t519 << 4);
u64 l153 = t520;
u64 l154 = v756;
for (;;) {
u32 v758 = At<u32>((void*)l154, 0x0);
if (v758 == v757) {
u64 v759 = self->mUnkC0;
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100BD7E5C;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_710053257C(v759, (u64)(u32)r149, (frame + 0xB0));
break;
} else {
u64 t521 = (u64)(l153 - 0x30ull);
if (l153 == 0x30ull) {
break;
} else {
u64 nl153 = t521;
u64 nl154 = (u64)((u64)l154 + 0x30);
l153 = nl153;
l154 = nl154;
continue;
}
}
}
}
u32 v760 = At<u32>(frame, 0xA0);
if (!(((v760 >> 0) & 1) != 0)) {
u32 v761 = (u32)At<u8>((void*)l117, 0x399);
if (v761 != 0) {
u32 v762 = At<u32>((void*)l117, 0x178);
if (!(v762 == 0)) {
goto tail93;
}
} else {
u32 v763 = At<u32>((void*)l117, 0x198);
if (!(v763 == 0)) {
goto tail93;
}
}
goto tail94;
tail93:;
{
u64 v764 = At<u64>(frame, 0x78);
u64 v765 = At<u64>((void*)v764, 0x0);
u64 v766 = At<u64>((void*)v765, 0xA8);
u64 r182 = ((u64 (*)(u64))v766)(v764);
u64 v767 = At<u64>((void*)m1263, 0x40);
u64 t522 = (u64)((u8*)v767) + 0xAEE68ull;
u32 v768 = At<u32>((void*)t522, 0x0);
u32 v769 = At<u32>((void*)r182, 0x0);
u32 t523 = (u32)(v769 | v768);
At<u32>((void*)r182, 0x0) = t523;
u64 v770 = At<u64>((void*)v764, 0x0);
u64 v771 = At<u64>((void*)v770, 0xB8);
u64 r183 = ((u64 (*)(u64))v771)(v764);
u64 v772 = At<u64>((void*)m1263, 0x40);
u64 t524 = (u64)((u8*)v772) + 0xAEE64ull;
u32 v773 = At<u32>((void*)t524, 0x0);
u32 v774 = At<u32>((void*)r183, 0x0);
u32 t525 = (u32)(v774 | v773);
At<u32>((void*)r183, 0x0) = t525;
}
tail94:;
}
u32 v775 = At<u32>(frame, 0xA4);
u64 v776 = self->mUnkC0;
u64 m1466;
u64 m1467;
if (v775 != 0x1u) {
u32 v777 = (u32)At<u8>((void*)l117, 0x391);
u64 m1436;
if (v777 != 0) {
u64 v778 = At<u64>(frame, 0x60);
u32 v779 = At<u32>((void*)v778, 0x0);
if (!((u32)(v779 + 0x1u) == 0)) {
u64 t526 = (u64)((u64)v779 & 0x1FFFFull);
u64 t527 = (u64)&((Stride<16>*)(m1264))[t526];
u64 t528 = (u64)((u8*)t527) + 0x570160ull;
u64 v780 = At<u64>((void*)t528, 0x0);
if (!(v780 == 0)) {
u32 v781 = At<u32>((void*)v780, 0x18);
if (!(v781 != v779)) {
u32 v782 = (u32)At<u8>((void*)v780, 0x1C);
u32 t529 = (u32)(v782 & 0x6u);
if (!(t529 != 0x2u)) {
u64 v783 = At<u64>((void*)v780, 0x0);
u64 v784 = At<u64>((void*)v783, 0x10);
u32 r184 = ((u32 (*)(u64))v784)(v780);
if (!(r184 != 0x21C57D2Bu)) {
u64 r185 = Fn_FindEntityRecord2571E4(v780, m1264);
Fn_710052E934(v776, m1264, (u64)(u32)r149, (u8*)r185 + 0x150);
Fn_710052F798(v776, m1264, (u64)(u32)r149, (u8*)r185 + 0x1A8);
Fn_710052F598(v776, m1264, (u64)(u32)r149, (u64)((u64)r185 + 0x198));
}
}
}
}
}
m1436 = m1263;
} else {
u32 v785 = (u32)At<u8>((void*)l117, 0x392);
u64 m1414;
u64 m1418;
u64 m1428;
u64 m1407;
if (v785 != 0) {
u64 v786 = At<u64>((void*)m1263, 0x0);
new ((frame + 0xB0)) Result(Fn_710052FF60(v786, (u8*)l117 + 0x128, self));
u32 v787 = (u32)At<u8>((void*)l117, 0x393);
if (v787 != 0) {
u32 v788 = At<u32>((void*)l117, 0x13C);
At<u32>(frame, 0xB4) = v788;
}
Fn_710052E934(v776, m1264, (u64)(u32)r149, (frame + 0xB0));
u64 v789 = At<u64>((void*)m1263, 0x0);
new ((frame + 0x548)) Result(Fn_Init532600(v789, (u8*)l117 + 0x134, (u8*)l117 + 0x12C, (u8*)l117 + 0x138, (u8*)l117 + 0x130, self));
Fn_710052F598(v776, m1264, (u64)(u32)r149, (u64)(u64)(frame + 0x548));
u64 v790 = At<u64>(frame, 0x550);
u32 m1360;
u32 t531 = __atomic_sub_fetch((u32*)((u8*)v790 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1360 = t531;
if (!((s32)m1360 > (s32)0x0u)) {
u64 v791 = At<u64>(frame, 0x550);
m1414 = v791;
m1418 = m1263;
goto tail95;
}
m1407 = m1263;
} else {
u64 v792 = At<u64>((void*)m1263, 0x0);
u64 v793 = At<u64>((void*)m1263, 0x8);
u32 v794 = (u32)At<u8>((void*)l117, 0x120);
u64 m1388;
if (v794 == 0) {
u32 v795 = (u32)At<u8>((void*)l117, 0x98);
if (v795 != 0) {
u64 v796 = (u64)(s32)At<u32>((void*)v793, 0x8);
u64 v797 = At<u64>((void*)v793, 0x10);
u64 m1367;
if ((s32)(u32)v796 < (s32)0x1u) {
m1367 = v797;
} else {
u64 t534 = (u64)&((f32*)(v796))[v796];
u64 t535 = (u64)(t534 << 2);
u64 t536 = (u64)(((unsigned __int128)(u64)t535 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u32 v798 = At<u32>((void*)l117, 0x54);
u64 t537 = (u64)(t536 >> 4);
u64 m1361;
u64 l155 = v797;
u64 l156 = t537;
for (;;) {
u64 t538 = (u64)(l156 >> 1);
u64 t539 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l156 >> 1));
u64 t540 = (u64)(l156 + t539);
u64 t541 = (u64)(l155 + t538 * 0x14ull);
u32 v799 = At<u32>((void*)t541, 0x0);
u64 t542 = (u64)((v799 < v798) ? t540 : t538);
u64 t543 = (u64)((v799 < v798) ? (u64)((u64)t541 + 0x14) : l155);
if ((s64)t542 > (s64)0x0ull) {
u64 nl155 = t543;
u64 nl156 = t542;
l155 = nl155;
l156 = nl156;
continue;
} else {
m1361 = t543;
break;
}
}
m1367 = m1361;
}
u64 t544 = (u64)(v797 + (u64)(s64)(s32)(u32)v796 * (u64)(s64)(s32)0x14u);
u64 m1371;
if (t544 == m1367) {
goto tail97;
}
{
u32 v800 = At<u32>((void*)l117, 0x54);
u32 v801 = At<u32>((void*)m1367, 0x0);
if (!(v800 >= v801)) {
goto tail97;
}
u64 v802 = At<u64>((void*)v793, 0x20);
u64 t545 = (u64)(m1367 - v797);
u64 t546 = (u64)(v802 + t545);
m1371 = t546;
goto tail98;
}
tail97:;
{
m1371 = 0x0;
}
tail98:;
u64 t547 = (u64)((m1371 == 0x0ull) ? (u64)(u64)G_71013CF508 : m1371);
u64 v803 = At<u64>((void*)t547, 0x0);
u64 v804 = At<u64>((void*)t547, 0x8);
u32 v805 = At<u32>((void*)t547, 0x10);
At<u32>(frame, 0x558) = v805;
At<u64>(frame, 0x548) = v803;
At<u64>(frame, 0x550) = v804;
} else {
u32 v806 = At<u32>((void*)l117, 0x68);
u32 v807 = At<u32>((void*)l117, 0x6C);
u32 v808 = At<u32>(G_71013CB294, 0);
At<u32>(frame, 0x554) = v806;
At<u32>(frame, 0x558) = v807;
u32 v809 = At<u32>((void*)l117, 0x84);
u32 v810 = At<u32>((void*)l117, 0x70);
At<u32>(frame, 0x548) = v808;
At<u32>(frame, 0x54C) = v810;
At<u32>(frame, 0x550) = v809;
}
goto tail96;
}
{
u64 r193 = Fn_GetBoundValue(v793, (u8*)l117 + 0x40, self);
u32 v811 = At<u32>((void*)r193, 0x10);
u64 v812 = At<u64>((void*)r193, 0x0);
u64 v813 = At<u64>((void*)r193, 0x8);
At<u32>(frame, 0x558) = v811;
u32 v814 = (u32)At<u8>((void*)l117, 0x120);
At<u64>(frame, 0x548) = v812;
At<u64>(frame, 0x550) = v813;
if (v814 == 0) {
goto tail96;
}
u64 r194 = Fn_Get363454(v793, (u8*)l117 + 0x40, self);
u64 r195 = Fn_Get363370(v793, (u8*)l117 + 0x40, self);
u64 v815 = At<u64>((void*)r194, 0x0);
u64 v816 = At<u64>((void*)r194, 0x8);
At<u64>(frame, 0xB0) = v815;
At<u64>(frame, 0xB8) = v816;
__atomic_add_fetch((u32*)((u8*)v816 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v817 = At<u64>((void*)r195, 0x0);
u64 v818 = At<u64>(frame, 0x98);
At<u64>(frame, 0xC0) = v817;
u64 v819 = At<u64>((void*)r195, 0x8);
At<u64>(frame, 0xC8) = v819;
__atomic_add_fetch((u32*)((u8*)v819 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1388 = v818;
goto tail99;
}
tail96:;
{
new ((frame + 0xB0)) Result(Fn_71003B8780(v792, v793, (u8*)l117 + 0xA0, self));
m1388 = m1263;
}
tail99:;
Fn_710052E934(v776, m1264, (u64)(u32)r149, (frame + 0x548));
Fn_710052F798(v776, m1264, (u64)(u32)r149, (frame + 0xB0));
u64 v820 = At<u64>(frame, 0xA8);
Fn_710052F598(v776, m1264, (u64)(u32)r149, v820);
u64 v821 = At<u64>(frame, 0xC8);
u32 m1390;
u32 t557 = __atomic_sub_fetch((u32*)((u8*)v821 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1390 = t557;
if ((s32)m1390 <= (s32)0x0u) {
u64 v822 = At<u64>(frame, 0xC8);
u64 v823 = At<u64>((void*)v822, 0x0);
u64 v824 = At<u64>((void*)v823, 0x8);
((void (*)(u64))v824)(v822);
}
u64 v825 = At<u64>(frame, 0xB8);
u32 m1398;
u32 t561 = __atomic_sub_fetch((u32*)((u8*)v825 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1398 = t561;
if ((s32)m1398 <= (s32)0x0u) {
u64 v826 = At<u64>(frame, 0xB8);
m1414 = v826;
m1418 = m1388;
goto tail95;
}
m1407 = m1388;
}
m1428 = m1407;
goto tail100;
tail95:;
{
u64 v827 = At<u64>((void*)m1414, 0x0);
u64 v828 = At<u64>((void*)v827, 0x8);
((void (*)(u64))v828)(m1414);
m1428 = m1418;
}
tail100:;
m1436 = m1428;
}
u64 v829 = self->mUnkC0;
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_710047B00C;
u64 v830 = At<u64>(frame, 0xA8);
At<u64>((void*)v830, 0x0) = 0x0;
At<u64>((void*)v830, 0x8) = 0x0;
new ((frame + 0x548)) Result(Fn_710052E7C0(v829, (u64)(u32)r149, (frame + 0xB0)));
u32 v831 = self->mUnk88;
u32 v832 = self->mUnk8C;
u32 m1438;
if ((s32)v831 >= (s32)v832) {
u64 v833 = At<u64>(frame, 0x40);
u32 t564 = (u32)(v832 << 1);
u32 t565 = (u32)((v832 == 0x0u) ? 0x4u : t564);
u64 t566 = (u64)(s32)t565;
Fn_ReserveOwnedPtrs(v833, t566);
u32 v834 = At<u32>((void*)v833, 0x0);
m1438 = v834;
} else {
m1438 = v831;
}
u32 t567 = (u32)(m1438 + 0x1u);
u64 v835 = self->mUnk90;
self->mUnk88 = t567;
u64 v836 = At<u64>(frame, 0x548);
At<u64>(frame, 0x548) = 0x0;
u64 t568 = (u64)&((u64*)(v835))[(u64)(s32)m1438];
At<u64>((void*)t568, 0x0) = v836;
u64 v837 = At<u64>(frame, 0x548);
if (v837 != 0) {
At<u64>(frame, 0x548) = 0x0;
u64 v838 = At<u64>((void*)v837, 0x0);
u64 v839 = At<u64>((void*)v838, 0x8);
((void (*)(u64))v839)(v837);
}
u64 v840 = self->mUnkC0;
u64 m1449;
u64 m1450;
u64 m1462;
u64 m1463;
if ((u32)(0xFFu & (u32)~(u32)r149) == 0) {
u32 v841 = At<u32>((void*)v840, 0x10);
if (!(v841 == 0)) {
u64 v842 = At<u64>((void*)v840, 0x18);
m1449 = v842;
m1450 = 0x0;
goto tail101;
}
} else {
u64 v843 = (u64)(s32)At<u32>((void*)v840, 0x10);
u64 v844 = At<u64>((void*)v840, 0x18);
u64 m1446;
if ((s32)(u32)v843 < (s32)0x1u) {
m1446 = v844;
} else {
u64 t569 = (u64)(v843 & 0x1FFFFFFFFFFFFFFFull);
u64 m1440;
u64 l157 = v844;
u64 l158 = t569;
for (;;) {
u64 t570 = (u64)(l158 >> 1);
u64 t571 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l158 >> 1));
u64 t572 = (u64)(l158 + t571);
u64 t573 = (u64)&((u64*)(l157))[t570];
u64 v845 = At<u64>((void*)t573, 0x0);
u64 t574 = (u64)((u8*)v845) + 0x1598ull;
u32 v846 = (u32)At<u8>((void*)t574, 0x0);
u64 t575 = (u64)((v846 < (u32)(u8)(u32)r149) ? t572 : t570);
u64 t576 = (u64)((v846 < (u32)(u8)(u32)r149) ? (u64)((u64)t573 + 0x8) : l157);
if ((s64)t575 > (s64)0x0ull) {
u64 nl157 = t576;
u64 nl158 = t575;
l157 = nl157;
l158 = nl158;
continue;
} else {
m1440 = t576;
break;
}
}
m1446 = m1440;
}
u64 t577 = (u64)&((u64*)(v844))[v843];
if (!(t577 == m1446)) {
u64 v847 = At<u64>((void*)m1446, 0x0);
u64 t578 = (u64)((u8*)v847) + 0x1598ull;
u32 v848 = (u32)At<u8>((void*)t578, 0x0);
if (!(v848 > (u32)(u8)(u32)r149)) {
u64 t579 = (u64)(m1446 - v844);
u64 t580 = (u64)((s64)t579 >> 3);
m1449 = v844;
m1450 = t580;
goto tail101;
}
}
}
m1462 = v840;
m1463 = m1436;
goto tail102;
tail101:;
{
u64 t581 = (u64)&((u64*)(m1449))[m1450];
u64 v849 = At<u64>((void*)t581, 0x0);
u64 v850 = At<u64>((void*)v849, 0x1588);
u64 m1457;
u64 m1458;
if (v850 == 0) {
u64 v851 = At<u64>(frame, 0x98);
m1457 = v840;
m1458 = v851;
} else {
u64 r205 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<void*>((void*)r205, 0x0) = G_71017D1718;
At<u64>((void*)r205, 0x8) = 0x0;
At<u64>((void*)r205, 0x10) = 0x0;
At<u64>((void*)r205, 0x18) = v840;
u64 v852 = At<u64>(G_7101823E50, 0);
At<u64>((void*)r205, 0x30) = 0x0;
At<void*>((void*)r205, 0x38) = (u8*)v850 + 0x38;
At<u64>((void*)r205, 0x20) = v852;
At<u64>((void*)r205, 0x28) = 0x0;
u64 v853 = At<u64>((void*)v850, 0x40);
At<u64>((void*)r205, 0x8) = v853;
At<u64>((void*)r205, 0x10) = 0x0;
if (v853 != 0) {
At<u64>((void*)v853, 0x10) = r205;
}
u64 v854 = At<u64>((void*)v850, 0x48);
At<void*>((void*)v850, 0x48) = (u8*)v854 + 0x1;
u64 v855 = At<u64>((void*)v850, 0x38);
if (!(v855 != 0)) {
At<u64>((void*)v850, 0x38) = r205;
}
u64 v856 = At<u64>((void*)v850, 0x40);
if (!(v856 != v853)) {
At<u64>((void*)v850, 0x40) = r205;
}
u32 v857 = self->mUnk98;
u32 v858 = self->mUnk9C;
u64 v859 = At<u64>(frame, 0x98);
u32 m1454;
if ((s32)v857 >= (s32)v858) {
u64 v860 = At<u64>(frame, 0x38);
u32 t582 = (u32)(v858 << 1);
u32 t583 = (u32)((v858 == 0x0u) ? 0x4u : t582);
u64 t584 = (u64)(s32)t583;
Fn_ReserveOwnedPtrs(v860, t584);
u32 v861 = At<u32>((void*)v860, 0x0);
m1454 = v861;
} else {
m1454 = v857;
}
u64 v862 = self->mUnkA0;
u32 t585 = (u32)(m1454 + 0x1u);
self->mUnk98 = t585;
u64 t586 = (u64)&((u64*)(v862))[(u64)(s32)m1454];
At<u64>((void*)t586, 0x0) = r205;
u64 v863 = self->mUnkC0;
m1457 = v863;
m1458 = v859;
}
m1462 = m1457;
m1463 = m1458;
}
tail102:;
m1466 = m1462;
m1467 = m1463;
} else {
m1466 = v776;
m1467 = m1263;
}
u32 v864 = (u32)At<u8>((void*)l117, 0x390);
u64 m1473;
if (v864 == 0) {
u64 r207 = Fn_710052E0A0(m1466, m1264, (u64)(u32)r149);
m1473 = r207;
} else {
u64 r208 = Fn_710052DF80(m1466, m1264, (u64)(u32)r149);
m1473 = r208;
}
m1475 = m1473;
m1477 = 0x1598;
m1479 = 0xFFFFFFFFFFFFFFFF;
m1480 = m1467;
m1481 = m1264;
m1482 = 0xFF;
}
m1483 = m1475;
m1484 = m1477;
m1485 = m1479;
m1486 = m1480;
m1487 = m1481;
m1488 = m1482;
}
u64 v865 = At<u64>(frame, 0x70);
if ((u64)((u64)l117 + 0x3A0) != v865) {
u64 nl114 = m1483;
u64 nl115 = m1484;
u64 nl116 = m1485;
u64 nl117 = (u64)((u64)l117 + 0x3A0);
u64 nl118 = m1486;
u64 nl119 = m1487;
u64 nl120 = m1488;
l114 = nl114;
l115 = nl115;
l116 = nl116;
l117 = nl117;
l118 = nl118;
l119 = nl119;
l120 = nl120;
continue;
} else {
m1489 = m1483;
m1493 = m1487;
break;
}
}
m1496 = m1489;
m1500 = m1493;
}
u64 v866 = self->mUnk20;
u32 v867 = (u32)At<u8>((void*)v866, 0x1C);
u32 t587 = (u32)(v867 & 0xF8u);
u64 m1523;
if (t587 != 0xD8u) {
u64 v868 = self->mUnkC0;
u32 v869 = (u32)At<u8>((void*)v868, 0x40);
u64 m1518;
if (v869 != 0) {
m1518 = v866;
} else {
u32 v870 = At<u32>((void*)v868, 0x10);
if (!((s32)v870 < (s32)0x1u)) {
u64 l159 = m1496;
u64 l160 = 0x0;
for (;;) {
u64 v871 = At<u64>((void*)v868, 0x18);
u64 t588 = (u64)(l160 >> 5);
u32 t589 = (u32)(0x1u << ((u32)l160 & 31));
u64 t590 = (u64)&((u64*)(v871))[l160];
u64 v872 = At<u64>((void*)t590, 0x0);
u64 v873 = At<u64>((void*)v868, 0x38);
u64 t591 = (u64)((u8*)v872) + 0x15BCull;
u32 v874 = (u32)At<u8>((void*)t591, 0x0);
u32 m1504;
if (v874 != 0) {
u64 t592 = (u64)&((f32*)(v873))[t588];
u32 v875 = At<u32>((void*)t592, 0x0);
u32 t593 = (u32)(v875 | t589);
m1504 = t593;
} else {
u64 t594 = (u64)&((f32*)(v873))[t588];
u32 v876 = At<u32>((void*)t594, 0x0);
u32 t595 = (u32)(v876 & ~ t589);
m1504 = t595;
}
u64 t596 = (u64)&((f32*)(v873))[t588];
At<u32>((void*)t596, 0x0) = m1504;
u64 v877 = At<u64>((void*)v868, 0x8);
u64 r209 = Fn_71004CBF7C(v872, m1500, v877, 0x0);
u64 v878 = (u64)(s32)At<u32>((void*)v868, 0x10);
if ((s64)(u64)((u64)l160 + 0x1) < (s64)v878) {
u64 nl159 = r209;
u64 nl160 = (u64)((u64)l160 + 0x1);
l159 = nl159;
l160 = nl160;
continue;
} else {
break;
}
}
}
At<u8>((void*)v868, 0x40) = 0x1;
u64 v879 = self->mUnk20;
m1518 = v879;
}
m1523 = m1518;
} else {
m1523 = v866;
}
u64 v880 = At<u64>(frame, 0x60);
u32 v881 = At<u32>((void*)v880, 0x0);
if (!((u32)(v881 + 0x1u) == 0)) {
u64 t597 = (u64)((u64)v881 & 0x1FFFFull);
u64 t598 = (u64)&((Stride<16>*)(m1500))[t597];
u64 t599 = (u64)((u8*)t598) + 0x570160ull;
u64 v882 = At<u64>((void*)t599, 0x0);
if (!(v882 == 0)) {
u32 v883 = At<u32>((void*)v882, 0x18);
if (!(v883 != v881)) {
u32 v884 = (u32)At<u8>((void*)v882, 0x1C);
u32 t600 = (u32)(v884 & 0x6u);
if (!(t600 != 0x2u)) {
u64 v885 = At<u64>((void*)v882, 0x0);
u64 v886 = At<u64>((void*)v885, 0x10);
u32 r210 = ((u32 (*)(u64))v886)(v882);
if (!(r210 != 0x21C57D2Bu)) {
u64 r211 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<void*>((void*)r211, 0x0) = G_71017D4B50;
At<u64>((void*)r211, 0x8) = 0x0;
At<u64>((void*)r211, 0x10) = 0x0;
At<void*>((void*)r211, 0x18) = self;
At<void*>((void*)r211, 0x20) = G_71000A4490;
At<u64>((void*)r211, 0x28) = 0x0;
At<u64>((void*)r211, 0x30) = 0x0;
At<void*>((void*)r211, 0x38) = (u8*)v882 + 0x200;
u64 v887 = At<u64>((void*)v882, 0x208);
At<u64>((void*)r211, 0x8) = v887;
At<u64>((void*)r211, 0x10) = 0x0;
if (!(v887 == 0)) {
At<u64>((void*)v887, 0x10) = r211;
}
u64 v888 = At<u64>((void*)v882, 0x210);
At<void*>((void*)v882, 0x210) = (u8*)v888 + 0x1;
u64 v889 = At<u64>((void*)v882, 0x200);
if (!(v889 != 0)) {
At<u64>((void*)v882, 0x200) = r211;
}
u64 v890 = At<u64>((void*)v882, 0x208);
if (!(v890 != v887)) {
At<u64>((void*)v882, 0x208) = r211;
}
u64 v891 = self->mUnk80;
if (v891 != r211) {
self->mUnk80 = r211;
if (!(v891 == 0)) {
u64 v892 = At<u64>((void*)v891, 0x0);
u64 v893 = At<u64>((void*)v892, 0x8);
((void (*)(u64))v893)(v891);
}
}
u64 v894 = (u64)(s32)self->mUnkC8;
if (!((u32)v894 == 0)) {
u64 v895 = self->mUnkD0;
u64 t601 = (u64)((u64)(s64)(s32)(u32)v894 * (u64)(s64)(s32)0x538u);
u64 l161 = t601;
u64 l162 = (u64)((u64)v895 + 0x28);
for (;;) {
u64 v896 = At<u64>((void*)l162, 0x0);
u32 v897 = (u32)At<u8>((void*)v896, 0x391);
if (v897 != 0) {
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100F1B224;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_7100532778(v882, (frame + 0xB0));
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100F1B29C;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_7100532828(v882, (frame + 0xB0));
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100BD7F20;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_7100532A60(v882, (frame + 0xB0));
break;
} else {
u64 t602 = (u64)(l161 - 0x538ull);
if (l161 != 0x538ull) {
u64 nl161 = t602;
u64 nl162 = (u64)((u64)l162 + 0x538);
l161 = nl161;
l162 = nl162;
continue;
} else {
break;
}
}
}
}
}
}
}
}
}
u64 v898 = At<u64>(frame, 0x58);
u32 v899 = At<u32>((void*)v898, 0x0);
if (!((u32)(v899 + 0x1u) == 0)) {
u64 t603 = (u64)((u64)v899 & 0x1FFFFull);
u64 t604 = (u64)&((Stride<16>*)(m1500))[t603];
u64 t605 = (u64)((u8*)t604) + 0x570160ull;
u64 v900 = At<u64>((void*)t605, 0x0);
if (!(v900 == 0)) {
u32 v901 = At<u32>((void*)v900, 0x18);
if (!(v901 != v899)) {
u32 v902 = (u32)At<u8>((void*)v900, 0x1C);
u32 t606 = (u32)(v902 & 0x6u);
if (!(t606 != 0x2u)) {
u64 v903 = At<u64>((void*)v900, 0x0);
u64 v904 = At<u64>((void*)v903, 0x10);
u32 r216 = ((u32 (*)(u64))v904)(v900);
if (!(r216 != 0x4368E960u)) {
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_71008683D8;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_CallbackHolder52F998_AddCallback(v900, (frame + 0xB0));
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100F1AF10;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_CallbackHolder52FB44_AddCallback(v900, (frame + 0xB0));
}
}
}
}
}
u64 v905 = At<u64>((void*)m1523, 0xF0);
u64 v906 = (u64)(s32)At<u32>((void*)m1523, 0xE8);
u64 m1558;
u64 m1562;
if ((u32)v906 == 0) {
m1558 = v905;
goto tail103;
}
{
u64 t607 = (u64)(v906 << 2);
u64 l163 = v905;
u64 l164 = t607;
for (;;) {
u32 v907 = At<u32>((void*)l163, 0x0);
if (v907 == 0x81519976u) {
m1558 = l163;
goto tail103;
} else {
u64 t608 = (u64)(l164 - 0x4ull);
if (l164 != 0x4ull) {
u64 nl163 = (u64)((u64)l163 + 0x4);
u64 nl164 = t608;
l163 = nl163;
l164 = nl164;
continue;
} else {
break;
}
}
}
m1562 = (u64)(u64)G_71013CE3C0;
goto tail104;
}
tail103:;
{
u64 t609 = (u64)&((f32*)(v905))[v906];
u64 m1559;
if (m1558 == t609) {
m1559 = (u64)(u64)G_71013CE3C0;
} else {
u64 v908 = At<u64>((void*)m1523, 0xB0);
u64 t610 = (u64)(m1558 - v905);
u64 t611 = (u64)(v908 + t610);
m1559 = t611;
}
m1562 = m1559;
}
tail104:;
u32 v909 = At<u32>((void*)m1562, 0x0);
u64 m1574;
if ((u32)(v909 + 0x1u) != 0) {
u64 t612 = (u64)((u64)v909 & 0x1FFFFull);
u64 t613 = (u64)&((Stride<16>*)(m1500))[t612];
u64 t614 = (u64)((u8*)t613) + 0x570160ull;
u64 v910 = At<u64>((void*)t614, 0x0);
u64 m1568;
if (v910 == 0) {
goto tail105;
}
{
u32 v911 = At<u32>((void*)v910, 0x18);
if (v911 != v909) {
goto tail105;
}
u32 v912 = (u32)At<u8>((void*)v910, 0x1C);
u32 t615 = (u32)(v912 & 0x6u);
if (t615 != 0x2u) {
goto tail105;
}
m1568 = v910;
goto tail107;
}
tail105:;
{
m1568 = 0x0;
}
tail107:;
u64 r219 = Fn_CastEntity714480(m1568);
u64 v913 = At<u64>(frame, 0x80);
if (!(r219 == 0)) {
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_710026D140;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_7100F7A740(r219, (frame + 0xB0), 0x0);
}
m1574 = v913;
} else {
m1574 = m1500;
}
u64 v914 = At<u64>((void*)m1523, 0xF0);
u64 v915 = (u64)(s32)At<u32>((void*)m1523, 0xE8);
u64 m1577;
u64 m1581;
if ((u32)v915 == 0) {
m1577 = v914;
goto tail108;
}
{
u64 t616 = (u64)(v915 << 2);
u64 l165 = v914;
u64 l166 = t616;
for (;;) {
u32 v916 = At<u32>((void*)l165, 0x0);
if (v916 == 0x7DB10F4Cu) {
m1577 = l165;
goto tail108;
} else {
u64 t617 = (u64)(l166 - 0x4ull);
if (l166 != 0x4ull) {
u64 nl165 = (u64)((u64)l165 + 0x4);
u64 nl166 = t617;
l165 = nl165;
l166 = nl166;
continue;
} else {
break;
}
}
}
m1581 = (u64)(u64)G_71013CE3C0;
goto tail109;
}
tail108:;
{
u64 t618 = (u64)&((f32*)(v914))[v915];
u64 m1578;
if (m1577 == t618) {
m1578 = (u64)(u64)G_71013CE3C0;
} else {
u64 v917 = At<u64>((void*)m1523, 0xB0);
u64 t619 = (u64)(m1577 - v914);
u64 t620 = (u64)(v917 + t619);
m1578 = t620;
}
m1581 = m1578;
}
tail109:;
u32 v918 = At<u32>((void*)m1581, 0x0);
if (!((u32)(v918 + 0x1u) == 0)) {
u64 t621 = (u64)((u64)v918 & 0x1FFFFull);
u64 t622 = (u64)&((Stride<16>*)(m1574))[t621];
u64 t623 = (u64)((u8*)t622) + 0x570160ull;
u64 v919 = At<u64>((void*)t623, 0x0);
if (!(v919 == 0)) {
u32 v920 = At<u32>((void*)v919, 0x18);
if (!(v920 != v918)) {
u32 v921 = (u32)At<u8>((void*)v919, 0x1C);
u32 t624 = (u32)(v921 & 0x6u);
if (!(t624 != 0x2u)) {
u64 v922 = At<u64>((void*)v919, 0x0);
u64 v923 = At<u64>((void*)v922, 0x10);
u32 r221 = ((u32 (*)(u64))v923)(v919);
if (!(r221 != 0x7DB10F4Cu)) {
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_71006D2E70;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_71003AFF20(v919, (frame + 0xB0));
}
}
}
}
}
u64 v924 = At<u64>((void*)m1523, 0xF0);
u64 v925 = (u64)(s32)At<u32>((void*)m1523, 0xE8);
u64 m1598;
u64 m1602;
if ((u32)v925 == 0) {
m1598 = v924;
goto tail110;
}
{
u64 t625 = (u64)(v925 << 2);
u64 l167 = v924;
u64 l168 = t625;
for (;;) {
u32 v926 = At<u32>((void*)l167, 0x0);
if (v926 == 0x8F6C4769u) {
m1598 = l167;
goto tail110;
} else {
u64 t626 = (u64)(l168 - 0x4ull);
if (l168 != 0x4ull) {
u64 nl167 = (u64)((u64)l167 + 0x4);
u64 nl168 = t626;
l167 = nl167;
l168 = nl168;
continue;
} else {
break;
}
}
}
m1602 = (u64)(u64)G_71013CE3C0;
goto tail111;
}
tail110:;
{
u64 t627 = (u64)&((f32*)(v924))[v925];
u64 m1599;
if (m1598 == t627) {
m1599 = (u64)(u64)G_71013CE3C0;
} else {
u64 v927 = At<u64>((void*)m1523, 0xB0);
u64 t628 = (u64)(m1598 - v924);
u64 t629 = (u64)(v927 + t628);
m1599 = t629;
}
m1602 = m1599;
}
tail111:;
u32 v928 = At<u32>((void*)m1602, 0x0);
if (!((u32)(v928 + 0x1u) == 0)) {
u64 t630 = (u64)((u64)v928 & 0x1FFFFull);
u64 t631 = (u64)&((Stride<16>*)(m1574))[t630];
u64 t632 = (u64)((u8*)t631) + 0x570160ull;
u64 v929 = At<u64>((void*)t632, 0x0);
if (!(v929 == 0)) {
u32 v930 = At<u32>((void*)v929, 0x18);
if (!(v930 != v928)) {
u32 v931 = (u32)At<u8>((void*)v929, 0x1C);
u32 t633 = (u32)(v931 & 0x6u);
if (!(t633 != 0x2u)) {
u64 v932 = At<u64>((void*)v929, 0x0);
u64 v933 = At<u64>((void*)v932, 0x10);
u32 r223 = ((u32 (*)(u64))v933)(v929);
if (!(r223 != 0x8F6C4769u)) {
At<void*>(frame, 0xB0) = self;
At<void*>(frame, 0xB8) = G_7100BD7EA4;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0x0;
Fn_IdCallbackOwner40DB38_Add(v929, (frame + 0xB0), 0x1);
}
}
}
}
}
u64 v934 = self->mUnk20;
u64 r225 = Fn_710052E600(m1574, v934);
if (!(r225 == 0)) {
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710091B5D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x7594, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710091B5D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x7595, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710091B5D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x7596, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710091B5D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x7597, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710091B5D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x7598, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x79E0, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x79E1, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x79E2, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x79E3, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x79E4, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_710097B0B4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x79FD, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_71009184D4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x7922, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_7100BD7F98;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x4EAC, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_7100BD7FF4;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x4E8E, (frame + 0x548)));
At<void*>(frame, 0x548) = self;
At<void*>(frame, 0x550) = G_7100F1B3DC;
At<u64>(frame, 0x558) = 0x0;
At<u64>(frame, 0x560) = 0x0;
new ((frame + 0xB0)) Result(Fn_71002ECDC0(r225, 0x4E82, (frame + 0x548)));
}
return;
}
} else {
goto tail56;
}
} else {
goto tail56;
}
}
}
}
}
tail56:;
{
return (void)Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
return;
}
}
}
