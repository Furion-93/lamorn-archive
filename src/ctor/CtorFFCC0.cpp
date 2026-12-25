// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: tools/synth/FnFFCC0.py (--real --no-step-in --native, see the spec): no difference in 240 states, 72 % / 73 %
// covered; --mutate 24: 16 caught, 1 not executed. (The old +0xF2 difference came from reads past the end of the
// hand-made stream into generated memory; the spec now pads the stream with zeros.)
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_7101777348[] __asm__("g_7101777348");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
u64 Fn_7100101C30(u64, void*) __asm__("Fn_7100101C30");
Pair2 Fn_7100101D14(void*, void*) __asm__("Fn_7100101D14");
Result Fn_710010223C(void*, u64, u64) __asm__("Fn_710010223C");
u64 Fn_7100102654(u64, u64) __asm__("Fn_7100102654");
u64 Fn_7100144F8C(u64, void*) __asm__("Fn_7100144F8C");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
Pair2 Fn_7100B7F3F0(u64) __asm__("Fn_7100B7F3F0");
Pair2 Fn_7100D63BC4(u64) __asm__("Fn_7100D63BC4");
void Fn_7100D641E8(u64, u64) __asm__("Fn_7100D641E8");
Pair2 Fn_7100D642BC(u64, u64) __asm__("Fn_7100D642BC");
u64 Fn_7100D643E0(void*, u64) __asm__("Fn_7100D643E0");
Pair2 Fn_7100D64624(u64, u64) __asm__("Fn_7100D64624");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_Init102328(void*, u64) __asm__("_Z10Init102328P9Obj102328m");
Pair2 Fn_InitD64584(u64, u64) __asm__("_Z10InitD64584P9ObjD64584Ph");
u64 Fn_PeekLongAEDB68(void*, u64, u64) __asm__("_Z14PeekLongAEDB68P12CInputStream");
u64 Fn_ReadCommandOptionId(void*, void*) __asm__("_Z19ReadCommandOptionIdPvP12CInputStream");
void Fn_ReadStringSet(u64, void*) __asm__("_Z13ReadStringSetP9StringSetR12CInputStream");
u64 Fn_ReservePodElems1025C4(void*, u64) __asm__("_Z21ReservePodElems1025C4P12PodElemArrayILm32EEm");
u64 Fn_StreamId128_C1ER12CI(u64, void*) __asm__("_ZN11StreamId128C1ER12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_nn_os(u64, u64, u64) __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjFFCC0 {
u64 mUnk00;  // 0x00
u8 mPad8[0x8];
u64 mUnk10;  // 0x10
u8 mPad18[0x8];
u64 mUnk20;  // 0x20
u8 mPad28[0x1];
u8 mUnk29;  // 0x29
u8 mPad2A[0xE];
u32 mUnk38;  // 0x38
};

u32 Fn_71000FFCC0(ObjFFCC0* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71000FFCC0");

// 0x71000FFCC0
u32 Fn_71000FFCC0(ObjFFCC0* self, u64 a1, u8* a2, u64 a3) {
// frame: entry sp - 0x1B0
alignas(16) u8 frame[0x148];
At<u64>(frame, 0x38) = a3;
u64 r0 = Fn_nn_os(0x0, 0x0, 0x0);
u32 v0 = At<u32>(a2, 0x0);
u32 m769;
if (v0 == 0x3u) {
goto tail0;
}
{
u64 v1 = At<u64>(G_7101822E08, 0);
At<void*>(frame, 0x48) = a2;
u32 m760;
u64 l0 = 0x70;
u64 l1 = (u64)(u64)G_710182A000;
u64 l2 = 0x4D524652;
u64 l3 = (u64)(u64)(frame + 0x78);
u64 l4 = (u64)(u64)a2;
u64 l5 = r0;
u64 l6 = 0x4154454D;
u64 l7 = (u64)(u64)(frame + 0x128);
u64 l8 = a1;
u64 l9 = (u64)v0;
bool l10 = 0x0;
for (;;) {
u32 v2 = (u32)At<u8>((void*)l4, 0x4);
u32 t0 = (u32)(v2 >> ((u32)l9 & 31));
if (((t0 >> 0) & 1) == 0) {
m760 = 0x1;
break;
} else {
if (l10) {
m760 = 0x1;
break;
} else {
u64 m723;
u32 m727;
u64 m732;
u64 m726;
u64 m735;
u64 m729;
u64 m721;
u64 m730;
u64 m725;
u64 m734;
u64 m722;
u64 m731;
u64 m724;
u64 m733;
u64 m752;
u64 m720;
u64 m728;
u64 m748;
u64 m749;
u64 m750;
u64 m751;
u64 m753;
u64 m754;
u64 m755;
u64 m737;
u64 m757;
bool m759;
if ((u32)l9 == 0x2u) {
At<void*>(frame, 0x20) = (u8*)l4 + 0x18;
At<u64>(frame, 0x28) = l5;
u32 v3 = At<u32>((void*)l4, 0x28);
u32 v4 = At<u32>((void*)l4, 0x18);
At<u64>(frame, 0x30) = l7;
u32 m30;
u32 m31;
u64 m26;
u64 m25;
u64 m28;
u64 m27;
u64 m24;
if ((s32)v3 >= (s32)v4) {
u64 v5 = At<u64>(frame, 0x28);
m30 = v3;
m31 = v4;
m26 = l4;
m25 = l2;
m28 = l6;
m27 = v5;
m24 = l0;
goto tail4;
} else {
u64 v6 = At<u64>((void*)l4, 0x20);
u64 t1 = (u64)(s32)v3;
u32 v7 = At<u32>((void*)l4, 0x2C);
u32 v8 = At<u32>((void*)l4, 0x30);
u64 t2 = (u64)(v6 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)(u32)l0);
u32 t3 = (u32)(v7 + v8);
u32 v9 = At<u32>((void*)t2, 0x38);
u32 t4 = (u32)(((s32)v9 < (s32)t3) ? v9 : t3);
u32 t5 = (u32)(((u32)(v8 + 0x1u) == 0) ? v9 : t4);
At<u32>(frame, 0xD0) = v7;
At<u32>(frame, 0xD4) = t5;
if (!(v7 == t5)) {
u64 t6 = (u64)(s32)v7;
u64 t7 = (u64)(v6 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x70u);
u64 t8 = (u64)(t7 + 0x40ull);
u64 t9 = (u64)(t6 + (t6 << 4));
u64 t10 = (u64)(t9 << 3);
u64 l11 = t10;
u64 l12 = (u64)v7;
for (;;) {
u64 v10 = At<u64>((void*)t8, 0x0);
u64 t11 = (u64)(v10 + l11);
u64 v11 = At<u64>((void*)t11, 0x28);
u64 v12 = At<u64>((void*)t11, 0x30);
u64 v13 = At<u64>((void*)t11, 0x38);
At<u64>((void*)t11, 0x28) = 0x0;
At<u64>((void*)t11, 0x30) = 0x0;
At<u64>((void*)t11, 0x38) = 0x0;
u64 v14 = At<u64>((void*)t11, 0x20);
At<u64>((void*)t11, 0x20) = 0x0;
if (!((u32)((u32)v14 + 0x1u) == 0)) {
u64 v15 = At<u64>((void*)l4, 0x10);
u64 t12 = (u64)(v15 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x50u);
At<u64>((void*)t11, 0x20) = t12;
}
if (!((u32)((u32)v11 + 0x1u) == 0)) {
u64 v16 = At<u64>((void*)l4, 0x10);
u64 t13 = (u64)(v16 + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x50u);
At<u64>((void*)t11, 0x28) = t13;
}
if ((u32)((u32)v12 + 0x1u) != 0) {
u64 v17 = At<u64>((void*)l4, 0x10);
u64 t14 = (u64)(v17 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x50u);
At<u64>((void*)t11, 0x30) = t14;
}
if ((u32)((u32)v13 + 0x1u) != 0) {
u64 v18 = At<u64>((void*)l4, 0x10);
u64 t15 = (u64)(v18 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x50u);
At<u64>((void*)t11, 0x38) = t15;
}
u32 v19 = At<u32>(frame, 0xD4);
u32 t16 = (u32)((u32)l12 + 0x1u);
if (t16 != v19) {
u64 nl11 = (u64)((u64)l11 + 0x88);
u64 nl12 = (u64)t16;
l11 = nl11;
l12 = nl12;
continue;
} else {
break;
}
}
}
u64 v20 = At<u64>(frame, 0x38);
u64 v21 = At<u64>((void*)v20, 0x0);
u64 v22 = At<u64>((void*)v21, 0x10);
bool r1 = ((bool (*)(u64, u64, void*))v22)(v20, t2, (frame + 0xD0));
if (!r1) {
m760 = 0x0;
break;
} else {
u32 v23 = At<u32>(frame, 0xD0);
u32 v24 = At<u32>(frame, 0xD4);
u64 v25 = At<u64>(frame, 0x48);
u32 t17 = (u32)(v24 - v23);
u32 v26 = At<u32>((void*)v25, 0x28);
u32 v27 = At<u32>((void*)v25, 0x2C);
u32 t18 = (u32)(v27 + t17);
At<u32>((void*)v25, 0x2C) = t18;
u32 v28 = At<u32>((void*)t2, 0x38);
u32 m21;
if (t18 != v28) {
m21 = v26;
} else {
u32 t19 = (u32)(v26 + 0x1u);
At<u32>((void*)v25, 0x28) = t19;
At<u32>((void*)v25, 0x2C) = 0x0;
m21 = t19;
}
u64 v29 = At<u64>(frame, 0x20);
u64 v30 = At<u64>(frame, 0x28);
u32 v31 = At<u32>((void*)v29, 0x0);
m30 = m21;
m31 = v31;
m26 = v25;
m25 = (u64)(u32)l2;
m28 = (u64)(u32)l6;
m27 = v30;
m24 = 0x70;
goto tail4;
}
}
tail4:;
{
u64 v32 = At<u64>(frame, 0x30);
if (!((s32)m30 < (s32)m31)) {
m723 = m26;
m727 = 0x3;
m726 = v32;
m721 = m25;
m725 = m28;
m722 = l3;
m724 = m27;
m720 = m24;
goto tail1;
}
m732 = m26;
m735 = v32;
m729 = l1;
m730 = m25;
m734 = m28;
m731 = l3;
m733 = m27;
m728 = m24;
m737 = l8;
goto tail2;
}
} else {
if ((u32)l9 != 0x1u) {
if ((u32)l9 != 0) {
m732 = l4;
m735 = l7;
m729 = l1;
m730 = l2;
m734 = l6;
m731 = l3;
m733 = l5;
m728 = l0;
m737 = l8;
goto tail2;
} else {
u32 v33 = self->mUnk38;
At<u64>(frame, 0x10) = l3;
At<void*>(frame, 0x20) = (u8*)l4 + 0x18;
u32 m39;
u64 m38;
if (v33 == 0) {
u64 r2 = Fn_PeekLongAEDB68(self, JUNK_X(1), l6);
u32 t20 = (u32)__builtin_bswap32((u32)r2);
m39 = t20;
m38 = (u64)(u32)l2;
} else {
u32 v34 = (u32)self->mUnk29;
At<u32>(frame, 0xD0) = 0x0;
u32 m35;
u64 m34;
if (v34 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x1);
u32 v35 = self->mUnk38;
u32 v36 = At<u32>(frame, 0xD0);
u32 t21 = (u32)__builtin_bswap32(v36);
u32 t22 = (u32)((v35 == 0x0u) ? t21 : v36);
m35 = t22;
m34 = (u64)(u32)l2;
} else {
u64 v37 = self->mUnk20;
u64 v38 = At<u64>(self, 0x8);
u64 t23 = (u64)((u8*)v37) + v38;
u32 v39 = At<u32>((void*)t23, 0x0);
m35 = v39;
m34 = l2;
}
m39 = m35;
m38 = m34;
}
u64 m709;
u64 m708;
u64 m710;
if (m39 != (u32)m38) {
m709 = l7;
m708 = l5;
m710 = l8;
goto tail8;
} else {
new ((frame + 0xD0)) Result(Fn_710010223C(self, JUNK_X(1), JUNK_X(2)));
u32 v40 = At<u32>(frame, 0xE8);
if (v40 == 0x4154454Du) {
Fn_710036D114((frame + 0xD0), self);
u64 v41 = At<u64>(frame, 0xD8);
Fn_CInputStream_Skip(self, v41);
}
new ((frame + 0xD0)) Result(Fn_710010223C(self, 0x0, 0x0));
u32 v42 = At<u32>(frame, 0xE8);
if (v42 != 0x4C52544Du) {
m709 = l7;
m708 = l5;
m710 = l8;
goto tail8;
} else {
At<u64>(frame, 0x28) = l5;
Fn_710036D114((frame + 0xA8), self);
u32 v43 = At<u32>(frame, 0xC4);
if (v43 != 0x16u) {
m760 = 0x0;
break;
} else {
u64 v44 = At<u64>(frame, 0xB0);
u64 m706;
u64 m707;
if (v44 == 0) {
m706 = l7;
m707 = l8;
} else {
u64 m701;
u64 m702;
u64 l13 = v44;
for (;;) {
Pair2 p9 = Fn_71000FE854((frame + 0x88), self);
u64 r9 = p9.x;
u64 y9 = p9.y;
u32 v45 = At<u32>(frame, 0x88);
u32 v46 = At<u32>((void*)l8, 0x0);
if (v46 != v45) {
u64 v47 = At<u64>(frame, 0xA0);
u64 v48 = At<u64>(frame, 0x90);
u64 t24 = (u64)(v47 + v48);
u64 t25 = (u64)(l13 - t24);
u64 t26 = (u64)(t25 - 0x18ull);
Fn_CInputStream_Skip(self, v48);
if (t26 != 0) {
l13 = t26;
continue;
} else {
m701 = l7;
m702 = l8;
break;
}
} else {
u32 v49 = (u32)self->mUnk29;
At<u32>(frame, 0xD0) = 0x0;
u32 m46;
u64 m44;
u64 m45;
if (v49 == 0) {
Pair2 p11 = Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u64 r11 = p11.x;
u64 y11 = p11.y;
u32 v50 = At<u32>(frame, 0xD0);
m46 = v50;
m44 = r11;
m45 = y11;
} else {
u64 v51 = self->mUnk20;
u64 v52 = At<u64>(self, 0x8);
u64 t27 = (u64)((u8*)v51) + v52;
u32 v53 = At<u32>((void*)t27, 0x0);
At<void*>(self, 0x8) = (u8*)v52 + 0x4;
u64 v54 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v54 + 0x4;
m46 = v53;
m44 = r9;
m45 = y9;
}
u32 v55 = self->mUnk38;
u32 m47;
if (v55 == 0) {
u32 t28 = (u32)__builtin_bswap32(m46);
m47 = t28;
} else {
m47 = m46;
}
u32 v56 = (u32)self->mUnk29;
At<u64>(frame, 0x18) = l8;
At<u64>(frame, 0x30) = l7;
u32 m299;
u64 m300;
u64 m297;
u64 m298;
if (((m47 >> 0) & 1) == 0) {
u64 v57 = At<u64>(frame, 0x48);
m299 = v56;
m300 = v57;
m297 = m44;
m298 = m45;
} else {
At<u32>(frame, 0xD0) = 0x0;
u32 m54;
u64 m52;
if (v56 == 0) {
u64 r12 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xD0), 0x4, 0x0);
u32 v58 = self->mUnk38;
m54 = v58;
m52 = r12;
} else {
u64 v59 = At<u64>(self, 0x8);
At<void*>(self, 0x8) = (u8*)v59 + 0x4;
u64 v60 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v60 + 0x4;
m54 = v55;
m52 = m44;
}
u32 v61 = (u32)self->mUnk29;
At<u64>(frame, 0x68) = 0x0;
At<u64>(frame, 0x70) = 0x0;
At<u32>(frame, 0xD0) = 0x0;
u32 m62;
u32 m61;
u64 m59;
if (v61 == 0) {
u64 r13 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xD0), 0x4, 0x0);
u32 v62 = At<u32>(frame, 0xD0);
u32 v63 = self->mUnk38;
m62 = v63;
m61 = v62;
m59 = r13;
} else {
u64 v64 = self->mUnk20;
u64 v65 = At<u64>(self, 0x8);
u64 t29 = (u64)((u8*)v64) + v65;
u32 v66 = At<u32>((void*)t29, 0x0);
At<void*>(self, 0x8) = (u8*)v65 + 0x4;
u64 v67 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v67 + 0x4;
m62 = m54;
m61 = v66;
m59 = m52;
}
u32 m63;
if (m62 == 0) {
u32 t30 = (u32)__builtin_bswap32(m61);
m63 = t30;
} else {
m63 = m61;
}
u64 m88;
if (m63 == 0) {
m88 = m59;
} else {
u64 t31 = (u64)((u64)((s64)(u64)((u64)m63 << 32) >> 32) << 3);
u64 r14 = Fn__ZnamPKcPv(t31, G_71013B3A56, 0x0);
At<u64>(frame, 0x70) = r14;
At<u32>(frame, 0x6C) = m63;
u64 m83;
if ((s32)m63 < (s32)0x1u) {
m83 = r14;
} else {
u64 m76;
u64 l14 = (u64)m63;
u64 l15 = r14;
u64 l16 = 0x0;
for (;;) {
u64 r15 = Fn_7100101C30((u64)(u64)(frame + 0xD0), self);
u32 v68 = At<u32>(frame, 0x6C);
u64 v69 = At<u64>(frame, 0xD0);
u64 m71;
u64 m70;
u64 m68;
if ((s32)(u32)l16 >= (s32)v68) {
u32 t32 = (u32)(v68 << 1);
u32 t33 = (u32)((v68 == 0x0u) ? 0x4u : t32);
u64 t34 = (u64)(s32)t33;
u64 r16 = Fn_7100D643E0((frame + 0x68), t34);
u32 v70 = At<u32>(frame, 0x68);
u64 v71 = At<u64>(frame, 0x70);
m71 = (u64)v70;
m70 = v71;
m68 = r16;
} else {
m71 = l16;
m70 = l15;
m68 = r15;
}
u32 t35 = (u32)((u32)m71 + 0x1u);
u32 t36 = (u32)((u32)l14 - 0x1u);
At<u32>(frame, 0x68) = t35;
u64 t37 = (u64)((u8*)m70) + ((u64)(s32)(u32)m71 << 3);
At<u64>((void*)t37, 0x0) = v69;
if ((u32)l14 != 0x1u) {
u64 nl14 = (u64)t36;
u64 nl15 = m70;
u64 nl16 = (u64)t35;
l14 = nl14;
l15 = nl15;
l16 = nl16;
continue;
} else {
m76 = m68;
break;
}
}
m83 = m76;
}
m88 = m83;
}
u32 v72 = (u32)self->mUnk29;
At<u64>(frame, 0x78) = 0x0;
At<u32>(frame, 0xD0) = 0x0;
u32 m95;
u64 m93;
if (v72 == 0) {
u64 r17 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0xD0), 0x4, 0x0);
u32 v73 = At<u32>(frame, 0xD0);
m95 = v73;
m93 = r17;
} else {
u64 v74 = self->mUnk20;
u64 v75 = At<u64>(self, 0x8);
u64 t38 = (u64)((u8*)v74) + v75;
u32 v76 = At<u32>((void*)t38, 0x0);
At<void*>(self, 0x8) = (u8*)v75 + 0x4;
u64 v77 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v77 + 0x4;
m95 = v76;
m93 = m88;
}
u32 v78 = self->mUnk38;
u32 m96;
if (v78 == 0) {
u32 t39 = (u32)__builtin_bswap32(m95);
m96 = t39;
} else {
m96 = m95;
}
u64 m286;
if (m96 == 0) {
m286 = m93;
} else {
u64 t40 = (u64)((u64)(s64)(s32)m96 * (u64)(s64)(s32)0x50u);
u64 r18 = Fn__ZnamPKcPv(t40, G_71013B3A56, 0x0);
At<u64>(frame, 0x80) = r18;
At<u32>(frame, 0x7C) = m96;
u64 m280;
u64 m277;
if ((s32)m96 < (s32)0x1u) {
m280 = r18;
m277 = r18;
} else {
u64 v79 = At<u64>(frame, 0x30);
At<u32>(frame, 0x60) = m96;
At<void*>(frame, 0x58) = (frame + 0x118);
u64 m254;
u64 l17 = (u64)m96;
u64 l18 = 0x0;
for (;;) {
u64 r19 = Fn_7100144F8C((u64)(u64)(frame + 0xD0), self);
u32 v80 = (u32)self->mUnk29;
At<u32>(frame, 0x120) = 0x0;
u32 m103;
u64 m101;
if (v80 == 0) {
u64 r20 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x120), 0x4, 0x0);
u32 v81 = At<u32>(frame, 0x120);
m103 = v81;
m101 = r20;
} else {
u64 v82 = self->mUnk20;
u64 v83 = At<u64>(self, 0x8);
u64 t41 = (u64)((u8*)v82) + v83;
u32 v84 = At<u32>((void*)t41, 0x0);
At<void*>(self, 0x8) = (u8*)v83 + 0x4;
u64 v85 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v85 + 0x4;
m103 = v84;
m101 = r19;
}
u32 v86 = self->mUnk38;
u32 m104;
if (v86 == 0) {
u32 t42 = (u32)__builtin_bswap32(m103);
m104 = t42;
} else {
m104 = m103;
}
At<u32>(frame, 0xE0) = m104;
u32 v87 = (u32)self->mUnk29;
At<u32>(frame, 0x120) = 0x0;
u32 m112;
u32 m111;
u64 m109;
if (v87 == 0) {
u64 r21 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x120), 0x4, 0x0);
u32 v88 = At<u32>(frame, 0x120);
u32 v89 = self->mUnk38;
m112 = v88;
m111 = v89;
m109 = r21;
} else {
u64 v90 = self->mUnk20;
u64 v91 = At<u64>(self, 0x8);
u64 t43 = (u64)((u8*)v90) + v91;
u32 v92 = At<u32>((void*)t43, 0x0);
At<void*>(self, 0x8) = (u8*)v91 + 0x4;
u64 v93 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v93 + 0x4;
m112 = v92;
m111 = v86;
m109 = m101;
}
u64 v94 = At<u64>(self, 0x8);
u32 t44 = (u32)__builtin_bswap32(m112);
u32 t45 = (u32)((m111 != 0x0u) ? m112 : t44);
u64 t46 = (u64)(s32)t45;
u64 m125;
u64 m123;
u64 m130;
if (!(t45 != 0)) {
m125 = v94;
m123 = m109;
goto tail10;
}
{
u64 v95 = self->mUnk10;
u64 m117;
u64 l19 = t46;
u64 l20 = v94;
for (;;) {
u64 t47 = (u64)(v95 - l20);
u64 t48 = (u64)((l19 < t47) ? l19 : t47);
if (t48 == 0) {
u64 v96 = self->mUnk00;
u64 v97 = At<u64>((void*)v96, 0x20);
u64 r22 = ((u64 (*)(void*, u64))v97)(self, l19);
if ((((u32)r22 >> 0) & 1) != 0) {
m125 = l20;
m123 = r22;
goto tail10;
} else {
m117 = r22;
break;
}
} else {
u64 t49 = (u64)(t48 + l20);
u64 t50 = (u64)(l19 - t48);
if ((u8*)t48 == (u8*)l19) {
m125 = t49;
m123 = m109;
goto tail10;
} else {
u64 nl19 = t50;
u64 nl20 = t49;
l19 = nl19;
l20 = nl20;
continue;
}
}
}
m130 = m117;
goto tail11;
}
tail10:;
{
u64 v98 = At<u64>(self, 0x30);
At<u64>(self, 0x8) = m125;
u64 t51 = (u64)(v98 + t46);
At<u64>(self, 0x30) = t51;
m130 = m123;
}
tail11:;
At<u16>(frame, 0x120) = 0x0;
At<void*>(frame, 0xE8) = G_71013BF994;
u32 v99 = (u32)self->mUnk29;
At<u64>(frame, 0xF0) = 0x0;
At<u64>(frame, 0xF8) = 0x0;
u32 m139;
u64 m137;
if (v99 == 0) {
u64 r23 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x120), 0x2, 0x0);
u32 v100 = (u32)At<u16>(frame, 0x120);
m139 = v100;
m137 = r23;
} else {
u64 v101 = self->mUnk20;
u64 v102 = At<u64>(self, 0x8);
u64 t52 = (u64)((u8*)v101) + v102;
u32 v103 = (u32)At<u16>((void*)t52, 0x0);
At<void*>(self, 0x8) = (u8*)v102 + 0x2;
u64 v104 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v104 + 0x2;
m139 = v103;
m137 = m130;
}
u32 v105 = self->mUnk38;
u32 m140;
if (v105 == 0) {
u32 t53 = (u32)(u32)(((m139 >> 8) & 0x00FF00FF) | ((m139 & 0x00FF00FF) << 8));
m140 = t53;
} else {
m140 = m139;
}
At<u16>(frame, 0x100) = (u16)m140;
u32 v106 = (u32)self->mUnk29;
At<u32>(frame, 0x120) = 0x0;
At<u64>(frame, 0x108) = 0x0;
At<u64>(frame, 0x110) = 0x0;
u32 m148;
u32 m147;
u64 m145;
if (v106 == 0) {
u64 r24 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x120), 0x4, 0x0);
u32 v107 = At<u32>(frame, 0x120);
u32 v108 = self->mUnk38;
m148 = v108;
m147 = v107;
m145 = r24;
} else {
u64 v109 = self->mUnk20;
u64 v110 = At<u64>(self, 0x8);
u64 t54 = (u64)((u8*)v109) + v110;
u32 v111 = At<u32>((void*)t54, 0x0);
At<void*>(self, 0x8) = (u8*)v110 + 0x4;
u64 v112 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v112 + 0x4;
m148 = v105;
m147 = v111;
m145 = m137;
}
u32 m149;
if (m148 == 0) {
u32 t55 = (u32)__builtin_bswap32(m147);
m149 = t55;
} else {
m149 = m147;
}
u32 v113 = At<u32>(frame, 0x108);
u32 v114 = At<u32>(frame, 0x10C);
u32 t56 = (u32)(v113 + m149);
u64 m161;
if (v114 >= t56) {
m161 = m145;
} else {
u64 t57 = (u64)((u64)((s64)(u64)((u64)t56 << 32) >> 32) << 5);
u64 r25 = Fn__ZnamPKcPv(t57, G_71013B3A56, 0x0);
u64 v115 = At<u64>(frame, 0x110);
u64 v116 = (u64)(s32)At<u32>(frame, 0x108);
u64 m155;
if ((u32)v116 != 0) {
u64 t58 = (u64)(v116 << 5);
u64 l21 = v115;
u64 l22 = t58;
u64 l23 = r25;
for (;;) {
u64 v117 = At<u64>((void*)l21, 0x0);
u64 v118 = At<u64>((void*)l21, 0x8);
u64 t59 = (u64)(l22 - 0x20ull);
u64 v119 = At<u64>((void*)l21, 0x10);
u64 v120 = At<u64>((void*)l21, 0x18);
At<u64>((void*)l23, 0x10) = v119;
At<u64>((void*)l23, 0x18) = v120;
At<u64>((void*)l23, 0x0) = v117;
At<u64>((void*)l23, 0x8) = v118;
if (l22 != 0x20ull) {
u64 nl21 = (u64)((u64)l21 + 0x20);
u64 nl22 = t59;
u64 nl23 = (u64)((u64)l23 + 0x20);
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
break;
}
}
u64 v121 = At<u64>(frame, 0x110);
m155 = v121;
} else {
m155 = v115;
}
u64 m159;
if (m155 != 0) {
u64 v122 = At<u64>(G_710182C348, 0x10);
u64 v123 = At<u64>(G_710182C348, 0);
u64 t60 = (u64)(m155 - v123);
u64 t61 = (u64)(t60 >> 17);
u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
u64 t63 = (u64)((u8*)v122) + t62;
u64 v124 = At<u64>((void*)t63, 0x0);
u64 v125 = At<u64>(G_710182C368, 0);
u64 t64 = (u64)((v124 == 0x0ull) ? v125 : v124);
u64 m157;
if (t64 == 0) {
m157 = t64;
} else {
u64 v126 = At<u64>((void*)t64, 0x0);
u64 v127 = At<u64>((void*)v126, 0x30);
u64 r26 = ((u64 (*)(u64, u64))v127)(t64, m155);
m157 = r26;
}
m159 = m157;
} else {
m159 = r25;
}
At<u64>(frame, 0x110) = r25;
At<u32>(frame, 0x10C) = t56;
m161 = m159;
}
if (!((s32)m149 < (s32)0x1u)) {
u64 l24 = m161;
u64 l25 = (u64)m149;
for (;;) {
u64 r27 = Fn_ReadCommandOptionId((frame + 0x144), self);
At<u32>(frame, 0x120) = (u32)r27;
u64 r28 = Fn_StreamId128_C1ER12CI(v79, self);
u32 v128 = (u32)self->mUnk29;
At<u32>(frame, 0x144) = 0x0;
u32 m170;
u64 m168;
if (v128 == 0) {
u64 r29 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x144), 0x4, 0x0);
u32 v129 = At<u32>(frame, 0x144);
m170 = v129;
m168 = r29;
} else {
u64 v130 = self->mUnk20;
u64 v131 = At<u64>(self, 0x8);
u64 t65 = (u64)((u8*)v130) + v131;
u32 v132 = At<u32>((void*)t65, 0x0);
At<void*>(self, 0x8) = (u8*)v131 + 0x4;
u64 v133 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v133 + 0x4;
m170 = v132;
m168 = r28;
}
u32 v134 = self->mUnk38;
u32 m171;
if (v134 == 0) {
u32 t66 = (u32)__builtin_bswap32(m170);
m171 = t66;
} else {
m171 = m170;
}
At<u32>(frame, 0x138) = m171;
u32 v135 = (u32)self->mUnk29;
At<u32>(frame, 0x144) = 0x0;
u32 m178;
u32 m179;
u64 m176;
if (v135 == 0) {
u64 r30 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (frame + 0x144), 0x4, 0x0);
u32 v136 = At<u32>(frame, 0x144);
u32 v137 = self->mUnk38;
m178 = v137;
m179 = v136;
m176 = r30;
} else {
u64 v138 = self->mUnk20;
u64 v139 = At<u64>(self, 0x8);
u64 t67 = (u64)((u8*)v138) + v139;
u32 v140 = At<u32>((void*)t67, 0x0);
At<void*>(self, 0x8) = (u8*)v139 + 0x4;
u64 v141 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v141 + 0x4;
m178 = v134;
m179 = v140;
m176 = m168;
}
u32 m180;
if (m178 == 0) {
u32 t68 = (u32)__builtin_bswap32(m179);
m180 = t68;
} else {
m180 = m179;
}
At<u32>(frame, 0x13C) = m180;
u32 v142 = At<u32>(frame, 0x108);
u32 v143 = At<u32>(frame, 0x10C);
u32 m187;
u64 m185;
if ((s32)v142 >= (s32)v143) {
u32 t69 = (u32)(v143 << 1);
u32 t70 = (u32)((v143 == 0x0u) ? 0x4u : t69);
u64 t71 = (u64)(s32)t70;
u64 r31 = Fn_ReservePodElems1025C4((frame + 0x108), t71);
u32 v144 = At<u32>(frame, 0x108);
m187 = v144;
m185 = r31;
} else {
m187 = v142;
m185 = m176;
}
u64 v145 = At<u64>(frame, 0x110);
u32 t72 = (u32)(m187 + 0x1u);
u64 t73 = (u64)(s32)m187;
u64 v146 = At<u64>(frame, 0x120);
u64 v147 = At<u64>(frame, 0x128);
At<u32>(frame, 0x108) = t72;
u64 v148 = At<u64>(frame, 0x130);
u64 v149 = At<u64>(frame, 0x138);
u32 t74 = (u32)((u32)l25 - 0x1u);
u64 t75 = (u64)(v145 + (t73 << 5));
At<u64>((void*)t75, 0x10) = v148;
At<u64>((void*)t75, 0x18) = v149;
At<u64>((void*)t75, 0x0) = v146;
At<u64>((void*)t75, 0x8) = v147;
if ((u32)l25 != 0x1u) {
u64 nl24 = m185;
u64 nl25 = (u64)t74;
l24 = nl24;
l25 = nl25;
continue;
} else {
break;
}
}
}
u64 v150 = At<u64>(frame, 0x58);
u64 r32 = Fn_7100101C30(v150, self);
u32 v151 = At<u32>(frame, 0x78);
u32 v152 = At<u32>(frame, 0x7C);
u32 m210;
u64 m208;
if ((s32)v151 >= (s32)v152) {
u64 v153 = At<u64>(frame, 0x10);
u32 t76 = (u32)(v152 << 1);
u32 t77 = (u32)((v152 == 0x0u) ? 0x4u : t76);
u64 t78 = (u64)(s32)t77;
u64 r33 = Fn_7100102654(v153, t78);
u32 v154 = At<u32>(frame, 0x78);
m210 = v154;
m208 = r33;
} else {
m210 = v151;
m208 = r32;
}
u64 v155 = At<u64>(frame, 0x80);
u32 t79 = (u32)(m210 + 0x1u);
At<u32>(frame, 0x78) = t79;
u32 v156 = At<u32>(frame, 0x60);
u64 t80 = (u64)(v155 + (u64)(s64)(s32)m210 * (u64)(s64)(s32)0x50u);
u32 v157 = At<u32>(frame, 0xE0);
u64 v158 = At<u64>(frame, 0xD0);
u64 v159 = At<u64>(frame, 0xD8);
At<u64>((void*)t80, 0x0) = v158;
At<u64>((void*)t80, 0x8) = v159;
At<u32>((void*)t80, 0x10) = v157;
u64 v160 = At<u64>(frame, 0xE8);
At<u64>((void*)t80, 0x18) = v160;
u64 v161 = At<u64>(frame, 0xF0);
At<u64>((void*)t80, 0x20) = v161;
u64 v162 = At<u64>(frame, 0xF8);
At<u64>((void*)t80, 0x28) = v162;
At<void*>(frame, 0xE8) = G_71013BF994;
u32 v163 = (u32)At<u16>(frame, 0x100);
At<u64>(frame, 0xF0) = 0x0;
At<u64>(frame, 0xF8) = 0x0;
At<u16>((void*)t80, 0x30) = (u16)v163;
u32 v164 = At<u32>(frame, 0x108);
At<u32>((void*)t80, 0x38) = v164;
u32 v165 = At<u32>(frame, 0x10C);
At<u32>((void*)t80, 0x3C) = v165;
u64 v166 = At<u64>(frame, 0x110);
At<u64>((void*)t80, 0x40) = v166;
At<u64>(frame, 0x108) = 0x0;
At<u64>(frame, 0x110) = 0x0;
u64 v167 = At<u64>(frame, 0x118);
At<u64>((void*)t80, 0x48) = v167;
u64 v168 = At<u64>(frame, 0x110);
u64 m221;
if (v168 != 0) {
u64 v169 = At<u64>(G_710182C348, 0x10);
u64 v170 = At<u64>(G_710182C348, 0);
u64 t81 = (u64)(v168 - v170);
u64 t82 = (u64)(t81 >> 17);
u64 t83 = (u64)(t82 & 0x7FFFFFFFFFF8ull);
u64 t84 = (u64)((u8*)v169) + t83;
u64 v171 = At<u64>((void*)t84, 0x0);
u64 v172 = At<u64>(G_710182C368, 0);
u64 t85 = (u64)((v171 == 0x0ull) ? v172 : v171);
u64 m215;
if (t85 == 0) {
m215 = t85;
} else {
u64 v173 = At<u64>((void*)t85, 0x0);
u64 v174 = At<u64>((void*)v173, 0x30);
u64 r34 = ((u64 (*)(u64, u64))v174)(t85, v168);
m215 = r34;
}
m221 = m215;
} else {
m221 = m208;
}
u64 v175 = At<u64>(frame, 0xF0);
u64 m248;
if (v175 != 0) {
u32 m225;
u32 t86 = __atomic_fetch_sub((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m225 = (u32)(t86 != 0x1u);
u64 m242;
if (m225 != 0) {
m242 = m221;
} else {
u64 v176 = At<u64>(frame, 0xF0);
u64 m236;
if (v176 == 0) {
m236 = m221;
} else {
u64 v177 = At<u64>(G_710182C348, 0x10);
u64 v178 = At<u64>(G_710182C348, 0);
u64 t90 = (u64)(v176 - v178);
u64 t91 = (u64)(t90 >> 17);
u64 t92 = (u64)(t91 & 0x7FFFFFFFFFF8ull);
u64 t93 = (u64)((u8*)v177) + t92;
u64 v179 = At<u64>((void*)t93, 0x0);
u64 v180 = At<u64>(G_710182C368, 0);
u64 t94 = (u64)((v179 == 0x0ull) ? v180 : v179);
u64 m230;
if (t94 == 0) {
m230 = t94;
} else {
u64 v181 = At<u64>((void*)t94, 0x0);
u64 v182 = At<u64>((void*)v181, 0x30);
u64 r35 = ((u64 (*)(u64, u64))v182)(t94, v176);
m230 = r35;
}
m236 = m230;
}
m242 = m236;
}
m248 = m242;
} else {
m248 = m221;
}
u32 t95 = (u32)((u32)l18 + 0x1u);
if (t95 != v156) {
u64 nl17 = (u64)v156;
u64 nl18 = (u64)t95;
l17 = nl17;
l18 = nl18;
continue;
} else {
m254 = m248;
break;
}
}
u64 v183 = At<u64>(frame, 0x80);
u64 v184 = (u64)(s32)At<u32>(frame, 0x78);
u64 m276;
u64 m273;
if ((u32)v184 == 0) {
m276 = v183;
m273 = m254;
} else {
u64 t96 = (u64)(v183 + (u64)(s64)(s32)(u32)v184 * (u64)(s64)(s32)0x50u);
u64 m271;
u64 l26 = m254;
u64 l27 = v183;
for (;;) {
u64 v185 = At<u64>((void*)l27, 0x40);
u64 m263;
u64 m262;
if (v185 != 0) {
u64 v186 = At<u64>(G_710182C348, 0x10);
u64 v187 = At<u64>(G_710182C348, 0);
u64 t97 = (u64)(v185 - v187);
u64 t98 = (u64)(t97 >> 17);
u64 t99 = (u64)(t98 & 0x7FFFFFFFFFF8ull);
u64 t100 = (u64)((u8*)v186) + t99;
u64 v188 = At<u64>((void*)t100, 0x0);
u64 v189 = At<u64>(G_710182C368, 0);
u64 t101 = (u64)((v188 == 0x0ull) ? v189 : v188);
u64 m261;
u64 m260;
if (t101 == 0) {
m261 = v185;
m260 = t101;
} else {
u64 v190 = At<u64>((void*)t101, 0x0);
u64 v191 = At<u64>((void*)v190, 0x30);
Pair2 p36 = ((Pair2 (*)(u64, u64))v191)(t101, v185);
u64 r36 = p36.x;
u64 y36 = p36.y;
m261 = y36;
m260 = r36;
}
m263 = m261;
m262 = m260;
} else {
m263 = v185;
m262 = l26;
}
u64 v192 = At<u64>((void*)l27, 0x20);
u64 m269;
if (v192 != 0) {
u32 m266;
u32 t102 = __atomic_fetch_sub((u32*)((u8*)v192 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m266 = (u32)(t102 != 0x1u);
u64 m267;
if (m266 != 0) {
m267 = m262;
} else {
u64 v193 = At<u64>((void*)l27, 0x20);
u64 r37 = Fn_Free(v193, m263);
m267 = r37;
}
m269 = m267;
} else {
m269 = m262;
}
if ((u8*)t96 != (u8*)((u64)l27 + 0x50)) {
u64 nl26 = m269;
u64 nl27 = (u64)((u64)l27 + 0x50);
l26 = nl26;
l27 = nl27;
continue;
} else {
m271 = m269;
break;
}
}
u64 v194 = At<u64>(frame, 0x80);
m276 = v194;
m273 = m271;
}
m280 = m276;
m277 = m273;
}
u64 m284;
if (m280 == 0) {
m284 = m277;
} else {
u64 v195 = At<u64>(G_710182C348, 0x10);
u64 v196 = At<u64>(G_710182C348, 0);
u64 t106 = (u64)(m280 - v196);
u64 t107 = (u64)(t106 >> 17);
u64 t108 = (u64)(t107 & 0x7FFFFFFFFFF8ull);
u64 t109 = (u64)((u8*)v195) + t108;
u64 v197 = At<u64>((void*)t109, 0x0);
u64 v198 = At<u64>(G_710182C368, 0);
u64 t110 = (u64)((v197 == 0x0ull) ? v198 : v197);
u64 m282;
if (t110 == 0) {
m282 = t110;
} else {
u64 v199 = At<u64>((void*)t110, 0x0);
u64 v200 = At<u64>((void*)v199, 0x30);
u64 r38 = ((u64 (*)(u64, u64))v200)(t110, m280);
m282 = r38;
}
m284 = m282;
}
m286 = m284;
}
u64 v201 = At<u64>(frame, 0x70);
u64 v202 = At<u64>(frame, 0x48);
u64 m296;
u64 m294;
u64 m295;
if (v201 != 0) {
u64 v203 = At<u64>(G_710182C348, 0x10);
u64 v204 = At<u64>(G_710182C348, 0);
u64 t111 = (u64)(v201 - v204);
u64 t112 = (u64)(t111 >> 17);
u64 t113 = (u64)(t112 & 0x7FFFFFFFFFF8ull);
u64 t114 = (u64)((u8*)v203) + t113;
u64 v205 = At<u64>((void*)t114, 0x0);
u64 v206 = At<u64>(G_710182C368, 0);
u64 t115 = (u64)((v205 == 0x0ull) ? v206 : v205);
u64 m293;
u64 m291;
u64 m292;
if (t115 == 0) {
m293 = v202;
m291 = t115;
m292 = v201;
} else {
u64 v207 = At<u64>((void*)t115, 0x0);
u64 v208 = At<u64>((void*)v207, 0x30);
Pair2 p39 = ((Pair2 (*)(u64, u64))v208)(t115, v201);
u64 r39 = p39.x;
u64 y39 = p39.y;
u64 v209 = At<u64>(frame, 0x48);
m293 = v209;
m291 = r39;
m292 = y39;
}
m296 = m293;
m294 = m291;
m295 = m292;
} else {
m296 = v202;
m294 = m286;
m295 = v201;
}
u32 v210 = (u32)self->mUnk29;
m299 = v210;
m300 = m296;
m297 = m294;
m298 = m295;
}
At<u32>(frame, 0xD0) = 0x0;
u64 m306;
u64 m304;
u64 m305;
if (m299 == 0) {
Pair2 p40 = Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u64 r40 = p40.x;
u64 y40 = p40.y;
u64 v211 = At<u64>(frame, 0x48);
u32 v212 = At<u32>(frame, 0xD0);
At<u32>(frame, 0x40) = v212;
m306 = v211;
m304 = r40;
m305 = y40;
} else {
u64 v213 = self->mUnk20;
u64 v214 = At<u64>(self, 0x8);
u64 t116 = (u64)((u8*)v213) + v214;
u32 v215 = At<u32>((void*)t116, 0x0);
At<u32>(frame, 0x40) = v215;
At<void*>(self, 0x8) = (u8*)v214 + 0x4;
u64 v216 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v216 + 0x4;
m306 = m300;
m304 = m297;
m305 = m298;
}
u32 v217 = self->mUnk38;
if (v217 == 0) {
u32 v218 = At<u32>(frame, 0x40);
u32 t117 = (u32)__builtin_bswap32(v218);
At<u32>(frame, 0x40) = t117;
}
u64 v219 = (u64)(s32)At<u32>((void*)m306, 0x8);
u64 v220 = (u64)(s32)At<u32>((void*)m306, 0xC);
u32 v221 = At<u32>(frame, 0x40);
u64 t118 = (u64)(v219 + (u64)(s32)v221);
u64 m344;
u64 m342;
u64 m343;
if (t118 <= v220) {
m344 = m306;
m342 = m304;
m343 = m305;
} else {
u64 t119 = (u64)(t118 + (t118 << 2));
u64 t120 = (u64)(t119 << 4);
Pair2 p41 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t120, G_71013B3A56, 0x0);
u64 r41 = p41.x;
u64 y41 = p41.y;
u64 v222 = At<u64>(frame, 0x48);
u64 v223 = (u64)(s32)At<u32>((void*)v222, 0x8);
u64 v224 = At<u64>((void*)v222, 0x10);
u64 m335;
u64 m334;
u64 m332;
u64 m333;
if ((u32)v223 != 0) {
u64 t121 = (u64)(v223 + (v223 << 2));
u64 t122 = (u64)(t121 << 4);
u64 m313;
u64 m314;
u64 l28 = v224;
u64 l29 = r41;
u64 l30 = t122;
for (;;) {
Pair2 p42 = Fn_7100D64624(l29, l28);
u64 r42 = p42.x;
u64 y42 = p42.y;
u64 t123 = (u64)(l30 - 0x50ull);
if (l30 != 0x50ull) {
u64 nl28 = (u64)((u64)l28 + 0x50);
u64 nl29 = (u64)((u64)l29 + 0x50);
u64 nl30 = t123;
l28 = nl28;
l29 = nl29;
l30 = nl30;
continue;
} else {
m313 = r42;
m314 = y42;
break;
}
}
u64 v225 = At<u64>(frame, 0x48);
u64 v226 = At<u64>((void*)v225, 0x10);
u64 v227 = (u64)(s32)At<u32>((void*)v225, 0x8);
u64 m330;
u64 m329;
u64 m327;
u64 m328;
if ((u32)v227 == 0) {
u64 v228 = At<u64>(frame, 0x48);
m330 = v226;
m329 = v228;
m327 = m313;
m328 = m314;
} else {
u64 t124 = (u64)(v227 + (v227 << 2));
u64 t125 = (u64)(t124 << 4);
u64 m320;
u64 m321;
u64 l31 = m313;
u64 l32 = v226;
u64 l33 = t125;
for (;;) {
Pair2 p43 = Fn_7100B7F3F0(l32);
u64 r43 = p43.x;
u64 y43 = p43.y;
u64 t126 = (u64)(l33 - 0x50ull);
if (l33 != 0x50ull) {
u64 nl31 = r43;
u64 nl32 = (u64)((u64)l32 + 0x50);
u64 nl33 = t126;
l31 = nl31;
l32 = nl32;
l33 = nl33;
continue;
} else {
m320 = r43;
m321 = y43;
break;
}
}
u64 v229 = At<u64>(frame, 0x48);
u64 v230 = At<u64>((void*)v229, 0x10);
m330 = v230;
m329 = v229;
m327 = m320;
m328 = m321;
}
m335 = m330;
m334 = m329;
m332 = m327;
m333 = m328;
} else {
m335 = v224;
m334 = v222;
m332 = r41;
m333 = y41;
}
u64 m341;
u64 m339;
u64 m340;
if (m335 != 0) {
u64 v231 = At<u64>(G_710182C348, 0x10);
u64 v232 = At<u64>(G_710182C348, 0);
u64 t127 = (u64)(m335 - v232);
u64 t128 = (u64)(t127 >> 17);
u64 t129 = (u64)(t128 & 0x7FFFFFFFFFF8ull);
u64 t130 = (u64)((u8*)v231) + t129;
u64 v233 = At<u64>((void*)t130, 0x0);
u64 v234 = At<u64>(G_710182C368, 0);
u64 t131 = (u64)((v233 == 0x0ull) ? v234 : v233);
u64 m338;
u64 m336;
u64 m337;
if (t131 == 0) {
m338 = m334;
m336 = t131;
m337 = m333;
} else {
u64 v235 = At<u64>((void*)t131, 0x0);
u64 v236 = At<u64>((void*)v235, 0x30);
Pair2 p44 = ((Pair2 (*)(u64, u64))v236)(t131, m335);
u64 r44 = p44.x;
u64 y44 = p44.y;
u64 v237 = At<u64>(frame, 0x48);
m338 = v237;
m336 = r44;
m337 = y44;
}
m341 = m338;
m339 = m336;
m340 = m337;
} else {
m341 = m334;
m339 = m332;
m340 = m333;
}
At<u64>((void*)m341, 0x10) = r41;
At<u32>((void*)m341, 0xC) = (u32)t118;
m344 = m341;
m342 = m339;
m343 = m340;
}
u32 v238 = At<u32>(frame, 0x40);
u64 m448;
u64 m446;
u64 m447;
if ((s32)v238 < (s32)0x1u) {
m448 = m344;
m446 = m342;
m447 = m343;
} else {
At<void*>(frame, 0x8) = (u8*)m344 + 0x8;
u64 m437;
u64 m435;
u64 m436;
u64 l34 = m342;
u64 l35 = m343;
u64 l36 = 0x0;
for (;;) {
u32 v239 = (u32)self->mUnk29;
At<u8>(frame, 0xD0) = 0x0;
u32 m352;
u64 m348;
u64 m351;
u64 m347;
u64 m350;
if (!(v239 == 0)) {
u64 v243 = self->mUnk20;
u64 v244 = At<u64>(self, 0x8);
u64 t132 = (u64)((u8*)v243) + v244;
u32 v245 = (u32)At<u8>((void*)t132, 0x0);
At<u32>(frame, 0xD0) = 0x0;
At<u32>(frame, 0x54) = v245;
At<void*>(self, 0x8) = (u8*)v244 + 0x1;
u64 v246 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v246 + 0x1;
m348 = l35;
m347 = l34;
goto tail12;
}
{
Pair2 p45 = Fn_CInputStream_Read(self, (frame + 0xD0), 0x1, 0x0);
u64 r45 = p45.x;
u64 y45 = p45.y;
u32 v240 = (u32)At<u8>(frame, 0xD0);
At<u32>(frame, 0xD0) = 0x0;
At<u32>(frame, 0x54) = v240;
u32 v241 = (u32)self->mUnk29;
if (v241 != 0) {
m348 = y45;
m347 = r45;
goto tail12;
}
Pair2 p46 = Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u64 r46 = p46.x;
u64 y46 = p46.y;
u32 v242 = At<u32>(frame, 0xD0);
m352 = v242;
m351 = y46;
m350 = r46;
goto tail13;
}
tail12:;
{
u64 v247 = self->mUnk20;
u64 v248 = At<u64>(self, 0x8);
u64 t133 = (u64)((u8*)v247) + v248;
u32 v249 = At<u32>((void*)t133, 0x0);
At<void*>(self, 0x8) = (u8*)v248 + 0x4;
u64 v250 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v250 + 0x4;
m352 = v249;
m351 = m348;
m350 = m347;
}
tail13:;
u32 v251 = self->mUnk38;
u32 m353;
if (v251 == 0) {
u32 t134 = (u32)__builtin_bswap32(m352);
m353 = t134;
} else {
m353 = m352;
}
u64 m356;
u64 m355;
u64 m354;
if ((s32)m353 >= (s32)0x1u) {
u32 t135 = (u32)(m353 + 0x1u);
u64 t136 = (u64)((u64)t135 + 0x10ull);
u64 r47 = Fn__ZnamPKcPv(t136, G_71013B3A56, 0x0);
At<u64>((void*)r47, 0x0) = (u64)t135;
At<u32>((void*)r47, 0x8) = 0x1;
At<u64>(frame, 0x60) = (u64)m353;
Pair2 p48 = Fn_CInputStream_Read(self, (u8*)r47 + 0x10, (u64)m353, 0x0);
u64 r48 = p48.x;
u64 y48 = p48.y;
At<void*>(frame, 0x58) = (u8*)r47 + 0x10;
u64 t137 = (u64)((u8*)r47 + 0x10) + (u64)(u32)m353;
At<u8>((void*)t137, 0x0) = 0x0;
m356 = r47;
m355 = y48;
m354 = r48;
} else {
At<void*>(frame, 0x58) = G_71013BF994;
At<u64>(frame, 0x60) = 0x0;
m356 = 0x0;
m355 = m351;
m354 = m350;
}
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v252 = (u32)self->mUnk29;
At<u32>(frame, 0xD0) = 0x0;
u32 m361;
u64 m360;
u64 m359;
if (v252 == 0) {
Pair2 p49 = Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u64 r49 = p49.x;
u64 y49 = p49.y;
u32 v253 = At<u32>(frame, 0xD0);
m361 = v253;
m360 = y49;
m359 = r49;
} else {
u64 v254 = self->mUnk20;
u64 v255 = At<u64>(self, 0x8);
u64 t142 = (u64)((u8*)v254) + v255;
u32 v256 = At<u32>((void*)t142, 0x0);
At<void*>(self, 0x8) = (u8*)v255 + 0x4;
u64 v257 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v257 + 0x4;
m361 = v256;
m360 = m355;
m359 = m354;
}
u32 v258 = self->mUnk38;
u32 m362;
if (v258 == 0) {
u32 t143 = (u32)__builtin_bswap32(m361);
m362 = t143;
} else {
m362 = m361;
}
u64 m379;
u64 m384;
u64 m377;
u64 m381;
u64 m382;
u64 m378;
u64 m383;
u64 m376;
u64 m380;
if (m362 == 0) {
m379 = v1;
m377 = m360;
m378 = 0x0;
m376 = m359;
goto tail14;
}
{
u64 t144 = (u64)((u64)m362 + 0x10ull);
u64 r50 = Fn_AllocGameMemory(t144, 0x1, 0x23, 0x0);
At<u32>((void*)r50, 0x8) = 0x1;
At<void*>((void*)r50, 0x0) = G_7101777348;
Pair2 p51 = Fn_CInputStream_Read(self, (u8*)r50 + 0x10, (u64)m362, 0x0);
u64 r51 = p51.x;
u64 y51 = p51.y;
u32 m364;
u32 t146 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m364 = t146;
u64 v259 = At<u64>(frame, 0x48);
u64 m370;
u64 m371;
u64 m369;
if ((s32)m364 <= (s32)0x0u) {
u64 v260 = At<u64>((void*)v1, 0x0);
u64 v261 = At<u64>((void*)v260, 0x8);
Pair2 p52 = ((Pair2 (*)(u64))v261)(v1);
u64 r52 = p52.x;
u64 y52 = p52.y;
u64 v262 = At<u64>(frame, 0x48);
m370 = y52;
m371 = v262;
m369 = r52;
} else {
m370 = y51;
m371 = v259;
m369 = r51;
}
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m375;
u32 t154 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m375 = t154;
if ((s32)m375 <= (s32)0x0u) {
u64 v263 = At<u64>((void*)v1, 0x0);
u64 v264 = At<u64>((void*)v263, 0x8);
Pair2 p53 = ((Pair2 (*)(u64))v264)(v1);
u64 r53 = p53.x;
u64 y53 = p53.y;
m379 = r50;
m377 = y53;
m378 = (u64)((u64)r50 + 0x10);
m376 = r53;
goto tail14;
}
m384 = r50;
m381 = m370;
m382 = m371;
m383 = (u64)((u64)r50 + 0x10);
m380 = m369;
goto tail15;
}
tail14:;
{
u64 v265 = At<u64>(frame, 0x48);
m384 = m379;
m381 = m377;
m382 = v265;
m383 = m378;
m380 = m376;
}
tail15:;
u32 v266 = At<u32>(frame, 0x54);
u64 t157 = (u64)((v266 != 0x0u) ? 0x100000001ull : 0x0ull + 1);
if (m356 != 0) {
__atomic_add_fetch((u32*)((u8*)m356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
__atomic_add_fetch((u32*)((u8*)m384 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m390;
u32 t167 = __atomic_sub_fetch((u32*)((u8*)m384 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m390 = t167;
u64 m394;
u64 m393;
u64 m392;
if ((s32)m390 <= (s32)0x0u) {
u64 v267 = At<u64>((void*)m384, 0x0);
u64 v268 = At<u64>((void*)v267, 0x8);
Pair2 p54 = ((Pair2 (*)(u64, u64))v268)(m384, m381);
u64 r54 = p54.x;
u64 y54 = p54.y;
u64 v269 = At<u64>(frame, 0x48);
m394 = v269;
m393 = y54;
m392 = r54;
} else {
m394 = m382;
m393 = m381;
m392 = m380;
}
u64 m406;
u64 m405;
u64 m404;
if (m356 != 0) {
u32 m397;
u32 t170 = __atomic_fetch_sub((u32*)((u8*)m356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m397 = (u32)(t170 != 0x1u);
u64 m403;
u64 m402;
u64 m401;
if (m397 != 0) {
m403 = m394;
m402 = m393;
m401 = m392;
} else {
u64 v270 = At<u64>(G_710182C348, 0x10);
u64 v271 = At<u64>(G_710182C348, 0);
u64 t174 = (u64)(m356 - v271);
u64 t175 = (u64)(t174 >> 17);
u64 t176 = (u64)(t175 & 0x7FFFFFFFFFF8ull);
u64 t177 = (u64)((u8*)v270) + t176;
u64 v272 = At<u64>((void*)t177, 0x0);
u64 v273 = At<u64>(G_710182C368, 0);
u64 t178 = (u64)((v272 == 0x0ull) ? v273 : v272);
u64 m400;
u64 m399;
u64 m398;
if (t178 == 0) {
m400 = m394;
m399 = m393;
m398 = t178;
} else {
u64 v274 = At<u64>((void*)t178, 0x0);
u64 v275 = At<u64>((void*)v274, 0x30);
Pair2 p55 = ((Pair2 (*)(u64, u64))v275)(t178, m356);
u64 r55 = p55.x;
u64 y55 = p55.y;
u64 v276 = At<u64>(frame, 0x48);
m400 = v276;
m399 = y55;
m398 = r55;
}
m403 = m400;
m402 = m399;
m401 = m398;
}
m406 = m403;
m405 = m402;
m404 = m401;
} else {
m406 = m394;
m405 = m393;
m404 = m392;
}
u32 v277 = At<u32>((void*)m406, 0x8);
u32 v278 = At<u32>((void*)m406, 0xC);
u32 m411;
u64 m409;
u64 m408;
u64 m407;
if ((s32)v277 >= (s32)v278) {
u64 v279 = At<u64>(frame, 0x8);
u32 t179 = (u32)(v278 << 1);
u32 t180 = (u32)((v278 == 0x0u) ? 0x4u : t179);
u64 t181 = (u64)(s32)t180;
Pair2 p56 = Fn_7100D642BC(v279, t181);
u64 r56 = p56.x;
u64 y56 = p56.y;
u64 v280 = At<u64>(frame, 0x8);
u64 v281 = At<u64>(frame, 0x48);
u32 v282 = At<u32>((void*)v280, 0x0);
m411 = v282;
m409 = v281;
m408 = y56;
m407 = r56;
} else {
m411 = v277;
m409 = m406;
m408 = m405;
m407 = m404;
}
u32 t182 = (u32)(m411 + 0x1u);
u64 v283 = At<u64>(frame, 0x58);
At<u32>((void*)m409, 0x8) = t182;
u64 v284 = At<u64>((void*)m409, 0x10);
u64 t183 = (u64)(v284 + (u64)(s64)(s32)m411 * (u64)(s64)(s32)0x50u);
At<u64>((void*)t183, 0x0) = t157;
At<u64>((void*)t183, 0x8) = v283;
u64 v285 = At<u64>(frame, 0x60);
At<u64>((void*)t183, 0x10) = m356;
At<u64>((void*)t183, 0x18) = v285;
if (m356 != 0) {
__atomic_add_fetch((u32*)((u8*)m356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 t188 = (u64)(s32)m411;
u64 t189 = (u64)(v284 + (u64)(s64)(s32)(u32)t188 * (u64)(s64)(s32)0x50u);
At<u32>((void*)t189, 0x20) = m362;
At<u64>((void*)t189, 0x28) = m383;
At<u64>((void*)t189, 0x30) = m384;
__atomic_add_fetch((u32*)((u8*)m384 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t194 = (u64)(v284 + (u64)(s64)(s32)(u32)t188 * (u64)(s64)(s32)0x50u);
At<void*>((void*)t194, 0x38) = G_71013BF994;
At<u64>((void*)t194, 0x40) = 0x0;
At<u64>((void*)t194, 0x48) = 0x0;
u32 m418;
u32 t196 = __atomic_sub_fetch((u32*)((u8*)m384 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m418 = t196;
u64 m420;
u64 m421;
u64 m422;
if ((s32)m418 <= (s32)0x0u) {
u64 v286 = At<u64>((void*)m384, 0x0);
u64 v287 = At<u64>((void*)v286, 0x8);
Pair2 p57 = ((Pair2 (*)(u64, u64))v287)(m384, m408);
u64 r57 = p57.x;
u64 y57 = p57.y;
u64 v288 = At<u64>(frame, 0x48);
m420 = r57;
m421 = y57;
m422 = v288;
} else {
m420 = m407;
m421 = m408;
m422 = m409;
}
u64 m432;
u64 m433;
u64 m434;
if (m356 != 0) {
u32 m425;
u32 t199 = __atomic_fetch_sub((u32*)((u8*)m356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m425 = (u32)(t199 != 0x1u);
u64 m429;
u64 m430;
u64 m431;
if (m425 != 0) {
m429 = m420;
m430 = m421;
m431 = m422;
} else {
u64 v289 = At<u64>(G_710182C348, 0x10);
u64 v290 = At<u64>(G_710182C348, 0);
u64 t203 = (u64)(m356 - v290);
u64 t204 = (u64)(t203 >> 17);
u64 t205 = (u64)(t204 & 0x7FFFFFFFFFF8ull);
u64 t206 = (u64)((u8*)v289) + t205;
u64 v291 = At<u64>((void*)t206, 0x0);
u64 v292 = At<u64>(G_710182C368, 0);
u64 t207 = (u64)((v291 == 0x0ull) ? v292 : v291);
u64 m426;
u64 m427;
u64 m428;
if (t207 == 0) {
m426 = t207;
m427 = m421;
m428 = m422;
} else {
u64 v293 = At<u64>((void*)t207, 0x0);
u64 v294 = At<u64>((void*)v293, 0x30);
Pair2 p58 = ((Pair2 (*)(u64, u64))v294)(t207, m356);
u64 r58 = p58.x;
u64 y58 = p58.y;
u64 v295 = At<u64>(frame, 0x48);
m426 = r58;
m427 = y58;
m428 = v295;
}
m429 = m426;
m430 = m427;
m431 = m428;
}
m432 = m429;
m433 = m430;
m434 = m431;
} else {
m432 = m420;
m433 = m421;
m434 = m422;
}
u32 v296 = At<u32>(frame, 0x40);
u32 t208 = (u32)((u32)l36 + 0x1u);
if (t208 != v296) {
u64 nl34 = m432;
u64 nl35 = m433;
u64 nl36 = (u64)t208;
l34 = nl34;
l35 = nl35;
l36 = nl36;
continue;
} else {
m437 = m434;
m435 = m432;
m436 = m433;
break;
}
}
m448 = m437;
m446 = m435;
m447 = m436;
}
u32 v297 = (u32)self->mUnk29;
At<u32>(frame, 0xD0) = 0x0;
u32 m456;
u64 m455;
u64 m453;
u64 m454;
if (v297 == 0) {
Pair2 p59 = Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u64 r59 = p59.x;
u64 y59 = p59.y;
u64 v298 = At<u64>(frame, 0x48);
u32 v299 = At<u32>(frame, 0xD0);
m456 = v299;
m455 = v298;
m453 = r59;
m454 = y59;
} else {
u64 v300 = self->mUnk20;
u64 v301 = At<u64>(self, 0x8);
u64 t209 = (u64)((u8*)v300) + v301;
u32 v302 = At<u32>((void*)t209, 0x0);
At<void*>(self, 0x8) = (u8*)v301 + 0x4;
u64 v303 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v303 + 0x4;
m456 = v302;
m455 = m448;
m453 = m446;
m454 = m447;
}
u32 v304 = self->mUnk38;
u32 m457;
if (v304 == 0) {
u32 t210 = (u32)__builtin_bswap32(m456);
m457 = t210;
} else {
m457 = m456;
}
u64 v305 = (u64)(s32)At<u32>((void*)m455, 0x1C);
At<u32>(frame, 0x8) = m457;
u32 m495;
u64 m492;
u64 m493;
u64 m494;
if (v305 >= (u64)(u32)m457) {
m495 = m457;
m492 = m453;
m493 = m454;
m494 = m455;
} else {
u64 t211 = (u64)((u64)m457 << 7);
u64 t212 = (u64)(t211 - ((u64)m457 << 4));
Pair2 p60 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t212, G_71013B3A56, 0x0);
u64 r60 = p60.x;
u64 y60 = p60.y;
u64 v306 = At<u64>(frame, 0x48);
u64 v307 = At<u64>((void*)v306, 0x20);
u64 v308 = (u64)(s32)At<u32>((void*)v306, 0x18);
u64 m485;
u64 m483;
u32 m484;
u64 m481;
u64 m482;
if ((u32)v308 != 0) {
u64 t213 = (u64)(v308 << 7);
u64 t214 = (u64)(t213 - (v308 << 4));
u64 m462;
u64 m463;
u64 l37 = t214;
u64 l38 = v307;
u64 l39 = r60;
for (;;) {
Pair2 p61 = Fn_InitD64584(l39, l38);
u64 r61 = p61.x;
u64 y61 = p61.y;
u64 t215 = (u64)(l37 - 0x70ull);
if (l37 != 0x70ull) {
u64 nl37 = t215;
u64 nl38 = (u64)((u64)l38 + 0x70);
u64 nl39 = (u64)((u64)l39 + 0x70);
l37 = nl37;
l38 = nl38;
l39 = nl39;
continue;
} else {
m462 = r61;
m463 = y61;
break;
}
}
u64 v309 = At<u64>(frame, 0x48);
u64 v310 = At<u64>((void*)v309, 0x20);
u64 v311 = (u64)(s32)At<u32>((void*)v309, 0x18);
u64 m480;
u64 m478;
u64 m476;
u64 m477;
if ((u32)v311 == 0) {
u64 v312 = At<u64>(frame, 0x48);
m480 = v310;
m478 = v312;
m476 = m462;
m477 = m463;
} else {
u64 t216 = (u64)(v311 << 7);
u64 t217 = (u64)(t216 - (v311 << 4));
u64 m469;
u64 m470;
u64 l40 = m462;
u64 l41 = t217;
u64 l42 = v310;
for (;;) {
Pair2 p62 = Fn_7100D63BC4(l42);
u64 r62 = p62.x;
u64 y62 = p62.y;
u64 t218 = (u64)(l41 - 0x70ull);
if (l41 != 0x70ull) {
u64 nl40 = r62;
u64 nl41 = t218;
u64 nl42 = (u64)((u64)l42 + 0x70);
l40 = nl40;
l41 = nl41;
l42 = nl42;
continue;
} else {
m469 = r62;
m470 = y62;
break;
}
}
u64 v313 = At<u64>(frame, 0x48);
u64 v314 = At<u64>((void*)v313, 0x20);
m480 = v314;
m478 = v313;
m476 = m469;
m477 = m470;
}
u32 v315 = At<u32>(frame, 0x8);
m485 = m480;
m483 = m478;
m484 = v315;
m481 = m476;
m482 = m477;
} else {
m485 = v307;
m483 = v306;
m484 = m457;
m481 = r60;
m482 = y60;
}
u64 m491;
u64 m489;
u64 m490;
if (m485 != 0) {
u64 v316 = At<u64>(G_710182C348, 0x10);
u64 v317 = At<u64>(G_710182C348, 0);
u64 t219 = (u64)(m485 - v317);
u64 t220 = (u64)(t219 >> 17);
u64 t221 = (u64)(t220 & 0x7FFFFFFFFFF8ull);
u64 t222 = (u64)((u8*)v316) + t221;
u64 v318 = At<u64>((void*)t222, 0x0);
u64 v319 = At<u64>(G_710182C368, 0);
u64 t223 = (u64)((v318 == 0x0ull) ? v319 : v318);
u64 m488;
u64 m486;
u64 m487;
if (t223 == 0) {
m488 = m483;
m486 = t223;
m487 = m482;
} else {
u64 v320 = At<u64>((void*)t223, 0x0);
u64 v321 = At<u64>((void*)v320, 0x30);
Pair2 p63 = ((Pair2 (*)(u64, u64))v321)(t223, m485);
u64 r63 = p63.x;
u64 y63 = p63.y;
u64 v322 = At<u64>(frame, 0x48);
m488 = v322;
m486 = r63;
m487 = y63;
}
m491 = m488;
m489 = m486;
m490 = m487;
} else {
m491 = m483;
m489 = m481;
m490 = m482;
}
At<u64>((void*)m491, 0x20) = r60;
At<u32>((void*)m491, 0x1C) = m484;
m495 = m484;
m492 = m489;
m493 = m490;
m494 = m491;
}
u64 v323 = At<u64>(frame, 0x18);
u64 m695;
u64 m697;
if (m495 == 0) {
m695 = m494;
m697 = v323;
} else {
u64 m686;
u64 m688;
u64 l43 = m492;
u64 l44 = m493;
u64 l45 = m494;
u64 l46 = 0x0;
for (;;) {
u32 v324 = At<u32>((void*)l45, 0x18);
u32 v325 = At<u32>((void*)l45, 0x1C);
At<u32>(frame, 0x54) = (u32)l46;
u64 m500;
u32 m501;
if ((s32)v324 >= (s32)v325) {
u64 v326 = At<u64>(frame, 0x20);
u32 t224 = (u32)(v325 << 1);
u32 t225 = (u32)((v325 == 0x0u) ? 0x4u : t224);
u64 t226 = (u64)(s32)t225;
Fn_7100D641E8(v326, t226);
u64 v327 = At<u64>(frame, 0x48);
u32 v328 = At<u32>((void*)v326, 0x0);
m500 = v327;
m501 = v328;
} else {
m500 = l45;
m501 = v324;
}
u64 v329 = At<u64>((void*)m500, 0x20);
u32 t227 = (u32)(m501 + 0x1u);
At<u32>((void*)m500, 0x18) = t227;
u32 v330 = (u32)At<u8>((void*)m500, 0x3C);
u64 t228 = (u64)(v329 + (u64)(s64)(s32)m501 * (u64)(s64)(s32)0x70u);
Fn_7100144F8C(t228, self);
u32 v331 = (u32)self->mUnk29;
At<u32>(frame, 0xD0) = 0x0;
u32 m508;
if (v331 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u32 v332 = At<u32>(frame, 0xD0);
m508 = v332;
} else {
u64 v333 = self->mUnk20;
u64 v334 = At<u64>(self, 0x8);
u64 t229 = (u64)((u8*)v333) + v334;
u32 v335 = At<u32>((void*)t229, 0x0);
At<void*>(self, 0x8) = (u8*)v334 + 0x4;
u64 v336 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v336 + 0x4;
m508 = v335;
}
u32 v337 = self->mUnk38;
u32 m509;
if (v337 == 0) {
u32 t230 = (u32)__builtin_bswap32(m508);
m509 = t230;
} else {
m509 = m508;
}
u64 t231 = (u64)(t228 + 0x10ull);
At<u32>((void*)t231, 0x0) = m509;
At<u32>(frame, 0xD0) = 0x0;
u32 v338 = (u32)self->mUnk29;
u32 m516;
if (v338 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u32 v339 = At<u32>(frame, 0xD0);
m516 = v339;
} else {
u64 v340 = self->mUnk20;
u64 v341 = At<u64>(self, 0x8);
u64 t232 = (u64)((u8*)v340) + v341;
u32 v342 = At<u32>((void*)t232, 0x0);
At<void*>(self, 0x8) = (u8*)v341 + 0x4;
u64 v343 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v343 + 0x4;
m516 = v342;
}
u32 v344 = self->mUnk38;
u32 m517;
if (v344 == 0) {
u32 t233 = (u32)__builtin_bswap32(m516);
m517 = t233;
} else {
m517 = m516;
}
u64 v345 = At<u64>(self, 0x8);
u64 t234 = (u64)(s32)m517;
u64 m530;
if (!(m517 != 0)) {
m530 = v345;
goto tail16;
}
{
u64 v346 = self->mUnk10;
u64 l47 = t234;
u64 l48 = v345;
for (;;) {
u64 t235 = (u64)(v346 - l48);
u64 t236 = (u64)((l47 < t235) ? l47 : t235);
if (t236 == 0) {
u64 v347 = self->mUnk00;
u64 v348 = At<u64>((void*)v347, 0x20);
bool r68 = ((bool (*)(void*, u64))v348)(self, l47);
if (r68) {
m530 = l48;
goto tail16;
} else {
break;
}
} else {
u64 t237 = (u64)(t236 + l48);
u64 t238 = (u64)(l47 - t236);
if ((u8*)l47 == (u8*)t236) {
m530 = t237;
goto tail16;
} else {
u64 nl47 = t238;
u64 nl48 = t237;
l47 = nl47;
l48 = nl48;
continue;
}
}
}
goto tail17;
}
tail16:;
{
u64 v349 = At<u64>(self, 0x30);
At<u64>(self, 0x8) = m530;
u64 t239 = (u64)(v349 + t234);
At<u64>(self, 0x30) = t239;
}
tail17:;
u64 t240 = (u64)(s32)m501;
u64 t241 = (u64)(v329 + (u64)(s64)(s32)(u32)t240 * (u64)(s64)(s32)0x70u);
u64 t242 = (u64)(v329 + (u64)(s64)(s32)(u32)t240 * (u64)(s64)(s32)0x70u);
At<void*>((void*)t241, 0x18) = G_71013BF994;
At<u64>((void*)t242, 0x20) = 0x0;
At<u64>((void*)t242, 0x28) = 0x0;
At<u16>(frame, 0xD0) = 0x0;
u32 v350 = (u32)self->mUnk29;
u32 m544;
if (v350 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x2, 0x0);
u32 v351 = (u32)At<u16>(frame, 0xD0);
m544 = v351;
} else {
u64 v352 = self->mUnk20;
u64 v353 = At<u64>(self, 0x8);
u64 t243 = (u64)((u8*)v352) + v353;
u32 v354 = (u32)At<u16>((void*)t243, 0x0);
At<void*>(self, 0x8) = (u8*)v353 + 0x2;
u64 v355 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v355 + 0x2;
m544 = v354;
}
u32 v356 = self->mUnk38;
u32 m545;
if (v356 == 0) {
u32 t244 = (u32)(u32)(((m544 >> 8) & 0x00FF00FF) | ((m544 & 0x00FF00FF) << 8));
m545 = t244;
} else {
m545 = m544;
}
u64 t245 = (u64)(v329 + (u64)(s64)(s32)(u32)t240 * (u64)(s64)(s32)0x70u);
u64 t246 = (u64)(t242 + 0x30ull);
At<u64>(frame, 0x60) = v329;
At<u16>((void*)t246, 0x0) = (u16)m545;
At<u64>((void*)t245, 0x38) = 0x0;
At<u64>((void*)t245, 0x40) = 0x0;
At<u64>((void*)t245, 0x60) = 0x0;
At<u8>((void*)t245, 0x68) = (u8)v330;
At<u64>((void*)t245, 0x50) = 0x0;
At<u64>((void*)t245, 0x58) = 0x0;
At<u64>((void*)t245, 0x48) = 0x0;
u32 v357 = (u32)self->mUnk29;
At<u32>(frame, 0xD0) = 0x0;
u32 m552;
if (v357 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u32 v358 = At<u32>(frame, 0xD0);
m552 = v358;
} else {
u64 v359 = self->mUnk20;
u64 v360 = At<u64>(self, 0x8);
u64 t247 = (u64)((u8*)v359) + v360;
u32 v361 = At<u32>((void*)t247, 0x0);
At<void*>(self, 0x8) = (u8*)v360 + 0x4;
u64 v362 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v362 + 0x4;
m552 = v361;
}
u32 v363 = self->mUnk38;
At<u64>(frame, 0x58) = t240;
At<void*>(frame, 0x40) = (u8*)t245 + 0x48;
u32 m553;
if (v363 == 0) {
u32 t248 = (u32)__builtin_bswap32(m552);
m553 = t248;
} else {
m553 = m552;
}
u64 t249 = (u64)(s32)m553;
Pair2 p71 = Fn_Init102328((u8*)t245 + 0x38, t249);
u64 r71 = p71.x;
u64 y71 = p71.y;
if (!((s32)m553 < (s32)0x1u)) {
u64 v364 = At<u64>(frame, 0x58);
u64 v365 = At<u64>(frame, 0x60);
u64 t250 = (u64)(v365 + (u64)(s64)(s32)(u32)v364 * (u64)(s64)(s32)0x70u);
u64 t251 = (u64)(t250 + 0x3Cull);
u64 t252 = (u64)(t250 + 0x40ull);
u64 l49 = y71;
u64 l50 = 0x88;
u64 l51 = (u64)m553;
u64 l52 = v365;
for (;;) {
u32 v366 = At<u32>((void*)t245, 0x38);
u32 v367 = At<u32>((void*)t251, 0x0);
u32 m555;
if ((s32)v366 >= (s32)v367) {
u32 t253 = (u32)(v367 << 1);
u32 t254 = (u32)((v367 == 0x0u) ? 0x4u : t253);
u64 t255 = (u64)(s32)t254;
Fn_Init102328((u8*)t245 + 0x38, t255);
u32 v368 = At<u32>((void*)t245, 0x38);
m555 = v368;
} else {
m555 = v366;
}
u64 v369 = At<u64>((void*)t252, 0x0);
u32 t256 = (u32)(m555 + 0x1u);
At<u32>((void*)t245, 0x38) = t256;
u64 t257 = (u64)(v369 + (u64)(s64)(s32)m555 * (u64)(s64)(s32)(u32)l50);
u64 r73 = Fn_ReadCommandOptionId((frame + 0xD0), self);
u64 t258 = (u64)(t257 + 0x8ull);
At<u32>((void*)t257, 0x0) = (u32)r73;
Fn_StreamId128_C1ER12CI(t258, self);
u32 v370 = (u32)self->mUnk29;
At<u64>(frame, 0xD0) = 0x0;
u64 m562;
if (v370 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x8, 0x0);
u64 v371 = At<u64>(frame, 0xD0);
m562 = v371;
} else {
u64 v372 = self->mUnk20;
u64 v373 = At<u64>(self, 0x8);
u64 t259 = (u64)((u8*)v372) + v373;
u64 v374 = At<u64>((void*)t259, 0x0);
At<void*>(self, 0x8) = (u8*)v373 + 0x8;
u64 v375 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v375 + 0x8;
m562 = v374;
}
u32 v376 = self->mUnk38;
u64 m563;
if (v376 == 0) {
u64 t260 = (u64)__builtin_bswap64(m562);
m563 = t260;
} else {
m563 = m562;
}
At<u64>((void*)t257, 0x18) = m563;
u32 v377 = (u32)self->mUnk29;
At<u32>(frame, 0xD0) = 0x0;
u32 m570;
if (v377 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u32 v378 = At<u32>(frame, 0xD0);
m570 = v378;
} else {
u64 v379 = self->mUnk20;
u64 v380 = At<u64>(self, 0x8);
u64 t261 = (u64)((u8*)v379) + v380;
u32 v381 = At<u32>((void*)t261, 0x0);
At<void*>(self, 0x8) = (u8*)v380 + 0x4;
u64 v382 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v382 + 0x4;
m570 = v381;
}
u32 v383 = self->mUnk38;
u32 m571;
if (v383 == 0) {
u32 t262 = (u32)__builtin_bswap32(m570);
m571 = t262;
} else {
m571 = m570;
}
u64 t263 = (u64)(s32)m555;
u64 t264 = (u64)(s32)m571;
u64 t265 = (u64)(v369 + (u64)(s64)(s32)(u32)t263 * (u64)(s64)(s32)0x88u);
At<u64>((void*)t265, 0x20) = t264;
At<u32>(frame, 0xD0) = 0x0;
u32 v384 = (u32)self->mUnk29;
u32 m578;
if (v384 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u32 v385 = At<u32>(frame, 0xD0);
m578 = v385;
} else {
u64 v386 = self->mUnk20;
u64 v387 = At<u64>(self, 0x8);
u64 t266 = (u64)((u8*)v386) + v387;
u32 v388 = At<u32>((void*)t266, 0x0);
At<void*>(self, 0x8) = (u8*)v387 + 0x4;
u64 v389 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v389 + 0x4;
m578 = v388;
}
u32 v390 = self->mUnk38;
u32 m579;
if (v390 == 0) {
u32 t267 = (u32)__builtin_bswap32(m578);
m579 = t267;
} else {
m579 = m578;
}
u64 t268 = (u64)(v369 + (u64)(s64)(s32)(u32)t263 * (u64)(s64)(s32)0x88u);
u64 t269 = (u64)(s32)m579;
At<u64>((void*)t268, 0x28) = t269;
At<u32>(frame, 0xD0) = 0x0;
u32 v391 = (u32)self->mUnk29;
u32 m586;
if (v391 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u32 v392 = At<u32>(frame, 0xD0);
m586 = v392;
} else {
u64 v393 = self->mUnk20;
u64 v394 = At<u64>(self, 0x8);
u64 t270 = (u64)((u8*)v393) + v394;
u32 v395 = At<u32>((void*)t270, 0x0);
At<void*>(self, 0x8) = (u8*)v394 + 0x4;
u64 v396 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v396 + 0x4;
m586 = v395;
}
u32 v397 = self->mUnk38;
u32 m587;
if (v397 == 0) {
u32 t271 = (u32)__builtin_bswap32(m586);
m587 = t271;
} else {
m587 = m586;
}
u64 t272 = (u64)(v369 + (u64)(s64)(s32)(u32)t263 * (u64)(s64)(s32)0x88u);
u64 t273 = (u64)(s32)m587;
At<u64>((void*)t272, 0x30) = t273;
At<u32>(frame, 0xD0) = 0x0;
u32 v398 = (u32)self->mUnk29;
u32 m594;
if (v398 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u32 v399 = At<u32>(frame, 0xD0);
m594 = v399;
} else {
u64 v400 = self->mUnk20;
u64 v401 = At<u64>(self, 0x8);
u64 t274 = (u64)((u8*)v400) + v401;
u32 v402 = At<u32>((void*)t274, 0x0);
At<void*>(self, 0x8) = (u8*)v401 + 0x4;
u64 v403 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v403 + 0x4;
m594 = v402;
}
u32 v404 = self->mUnk38;
u32 m595;
if (v404 == 0) {
u32 t275 = (u32)__builtin_bswap32(m594);
m595 = t275;
} else {
m595 = m594;
}
u64 t276 = (u64)(v369 + (u64)(s64)(s32)(u32)t263 * (u64)(s64)(s32)0x88u);
u64 t277 = (u64)(s32)m595;
At<u64>((void*)t276, 0x38) = t277;
At<u32>(frame, 0xD0) = 0x0;
u32 v405 = (u32)self->mUnk29;
u32 m602;
if (v405 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u32 v406 = At<u32>(frame, 0xD0);
m602 = v406;
} else {
u64 v407 = self->mUnk20;
u64 v408 = At<u64>(self, 0x8);
u64 t278 = (u64)((u8*)v407) + v408;
u32 v409 = At<u32>((void*)t278, 0x0);
At<void*>(self, 0x8) = (u8*)v408 + 0x4;
u64 v410 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v410 + 0x4;
m602 = v409;
}
u32 v411 = self->mUnk38;
u32 m603;
if (v411 == 0) {
u32 t279 = (u32)__builtin_bswap32(m602);
m603 = t279;
} else {
m603 = m602;
}
u64 t280 = (u64)(v369 + (u64)(s64)(s32)(u32)t263 * (u64)(s64)(s32)0x88u);
u64 t281 = (u64)(s32)m603;
u64 t282 = (u64)(v369 + (u64)(s64)(s32)(u32)t263 * (u64)(s64)(s32)0x88u);
u64 t283 = (u64)(t280 + 0x48ull);
At<u64>((void*)t280, 0x4C) = 0x0;
At<u64>((void*)t282, 0x40) = t281;
At<u64>((void*)t280, 0x54) = 0x0;
At<u64>((void*)t280, 0x5C) = 0x0;
At<u32>((void*)t280, 0x64) = 0x0;
Fn_ReadStringSet(t283, self);
u32 v412 = (u32)self->mUnk29;
At<u32>(frame, 0xD0) = 0x0;
u32 m610;
if (v412 == 0) {
Fn_CInputStream_Read(self, (frame + 0xD0), 0x4, 0x0);
u32 v413 = At<u32>(frame, 0xD0);
m610 = v413;
} else {
u64 v414 = self->mUnk20;
u64 v415 = At<u64>(self, 0x8);
u64 t284 = (u64)((u8*)v414) + v415;
u32 v416 = At<u32>((void*)t284, 0x0);
At<void*>(self, 0x8) = (u8*)v415 + 0x4;
u64 v417 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v417 + 0x4;
m610 = v416;
}
u32 v418 = self->mUnk38;
u32 m611;
if (v418 == 0) {
u32 t285 = (u32)__builtin_bswap32(m610);
m611 = t285;
} else {
m611 = m610;
}
u64 t286 = (u64)(v369 + (u64)(s64)(s32)(u32)t263 * (u64)(s64)(s32)0x88u);
At<u64>((void*)t286, 0x70) = 0x0;
At<u32>((void*)t286, 0x68) = m611;
At<u64>((void*)t286, 0x78) = 0x0;
Pair2 p83 = Fn_7100101D14((u8*)t286 + 0x70, self);
u64 r83 = p83.x;
u64 y83 = p83.y;
u32 v419 = (u32)self->mUnk29;
At<u8>(frame, 0xD0) = 0x0;
u32 m618;
u64 m617;
if (v419 == 0) {
Pair2 p84 = Fn_CInputStream_Read(self, (frame + 0xD0), 0x1, 0x0);
u64 r84 = p84.x;
u64 y84 = p84.y;
u32 v420 = (u32)At<u8>(frame, 0xD0);
m618 = v420;
m617 = y84;
} else {
u64 v421 = self->mUnk20;
u64 v422 = At<u64>(self, 0x8);
u64 t287 = (u64)((u8*)v421) + v422;
u32 v423 = (u32)At<u8>((void*)t287, 0x0);
At<void*>(self, 0x8) = (u8*)v422 + 0x1;
u64 v424 = At<u64>(self, 0x30);
At<void*>(self, 0x30) = (u8*)v424 + 0x1;
m618 = v423;
m617 = y83;
}
u64 t288 = (u64)(v369 + (u64)(s64)(s32)(u32)t263 * (u64)(s64)(s32)0x88u);
u32 t289 = (u32)((u32)l51 - 0x1u);
At<u8>((void*)t288, 0x80) = (u8)m618;
if ((u32)l51 != 0x1u) {
u64 nl49 = m617;
u64 nl50 = 0x88;
u64 nl51 = (u64)t289;
u64 nl52 = t288;
l49 = nl49;
l50 = nl50;
l51 = nl51;
l52 = nl52;
continue;
} else {
break;
}
}
}
At<u64>(frame, 0xD0) = 0x0;
At<u64>(frame, 0xD8) = 0x0;
u64 r85 = ((u64 (*)(void*, void*))Fn_7100101D14)((frame + 0xD0), self);
u64 v425 = At<u64>(frame, 0x40);
u64 m672;
u64 m673;
u64 m674;
u64 m677;
if (v425 == (u64)(u64)((frame + 0xD0))) {
u64 v426 = At<u64>(frame, 0xD8);
u64 v427 = At<u64>(frame, 0x48);
u64 v428 = At<u64>(frame, 0x18);
u64 m651;
u64 m652;
u64 m653;
if (v426 == 0) {
m651 = r85;
m652 = v426;
m653 = v427;
} else {
u64 v429 = At<u64>(G_710182C348, 0x10);
u64 v430 = At<u64>(G_710182C348, 0);
u64 t290 = (u64)(v426 - v430);
u64 t291 = (u64)(t290 >> 17);
u64 t292 = (u64)(t291 & 0x7FFFFFFFFFF8ull);
u64 t293 = (u64)((u8*)v429) + t292;
u64 v431 = At<u64>((void*)t293, 0x0);
u64 v432 = At<u64>(G_710182C368, 0);
u64 t294 = (u64)((v431 == 0x0ull) ? v432 : v431);
u64 m644;
u64 m645;
u64 m646;
if (t294 == 0) {
m644 = t294;
m645 = v426;
m646 = v427;
} else {
u64 v433 = At<u64>((void*)t294, 0x0);
u64 v434 = At<u64>((void*)v433, 0x30);
Pair2 p86 = ((Pair2 (*)(u64, u64))v434)(t294, v426);
u64 r86 = p86.x;
u64 y86 = p86.y;
u64 v435 = At<u64>(frame, 0x48);
m644 = r86;
m645 = y86;
m646 = v435;
}
m651 = m644;
m652 = m645;
m653 = m646;
}
m672 = m651;
m673 = m652;
m674 = m653;
m677 = v428;
} else {
u64 v436 = At<u64>(frame, 0x58);
u64 v437 = At<u64>(frame, 0x60);
u64 v438 = At<u64>(frame, 0x48);
At<u32>((void*)v425, 0x0) = 0x0;
u64 t295 = (u64)(v437 + (u64)(s64)(s32)(u32)v436 * (u64)(s64)(s32)0x70u);
u64 v439 = At<u64>(frame, 0x18);
u64 v440 = At<u64>((void*)t295, 0x50);
u64 m665;
u64 m666;
u64 m667;
if (v440 != 0) {
u64 v441 = At<u64>(G_710182C348, 0x10);
u64 v442 = At<u64>(G_710182C348, 0);
u64 t296 = (u64)(v440 - v442);
u64 t297 = (u64)(t296 >> 17);
u64 t298 = (u64)(t297 & 0x7FFFFFFFFFF8ull);
u64 t299 = (u64)((u8*)v441) + t298;
u64 v443 = At<u64>((void*)t299, 0x0);
u64 v444 = At<u64>(G_710182C368, 0);
u64 t300 = (u64)((v443 == 0x0ull) ? v444 : v443);
u64 m658;
u64 m659;
u64 m660;
if (t300 == 0) {
m658 = t300;
m659 = v440;
m660 = v438;
} else {
u64 v445 = At<u64>((void*)t300, 0x0);
u64 v446 = At<u64>((void*)v445, 0x30);
Pair2 p87 = ((Pair2 (*)(u64, u64))v446)(t300, v440);
u64 r87 = p87.x;
u64 y87 = p87.y;
u64 v447 = At<u64>(frame, 0x48);
m658 = r87;
m659 = y87;
m660 = v447;
}
m665 = m658;
m666 = m659;
m667 = m660;
} else {
m665 = r85;
m666 = v440;
m667 = v438;
}
u32 v448 = At<u32>(frame, 0xD0);
u64 t301 = (u64)(v437 + (u64)(s64)(s32)(u32)v436 * (u64)(s64)(s32)0x70u);
At<u32>((void*)v425, 0x0) = v448;
u32 v449 = At<u32>(frame, 0xD4);
At<u32>((void*)t301, 0x4C) = v449;
u64 v450 = At<u64>(frame, 0xD8);
At<u64>((void*)t295, 0x50) = v450;
m672 = m665;
m673 = m666;
m674 = m667;
m677 = v439;
}
u32 v451 = At<u32>(frame, 0x54);
u32 v452 = At<u32>(frame, 0x8);
u32 t302 = (u32)(v451 + 0x1u);
if (t302 != v452) {
u64 nl43 = m672;
u64 nl44 = m673;
u64 nl45 = m674;
u64 nl46 = (u64)t302;
l43 = nl43;
l44 = nl44;
l45 = nl45;
l46 = nl46;
continue;
} else {
m686 = m674;
m688 = m677;
break;
}
}
m695 = m686;
m697 = m688;
}
u32 v453 = At<u32>((void*)m695, 0x0);
u32 t303 = (u32)(v453 + 0x1u);
u64 v454 = At<u64>(frame, 0x30);
At<u32>((void*)m695, 0x0) = t303;
m701 = v454;
m702 = m697;
break;
}
}
m706 = m701;
m707 = m702;
}
u64 v455 = At<u64>(frame, 0x28);
m709 = m706;
m708 = v455;
m710 = m707;
goto tail8;
}
}
}
tail8:;
{
u64 v456 = At<u64>(frame, 0x48);
u64 v457 = At<u64>(frame, 0x10);
u32 v458 = At<u32>((void*)v456, 0x0);
if (v458 != 0) {
m732 = v456;
m735 = m709;
m729 = (u64)(u64)G_710182A000;
m730 = 0x4D524652;
m734 = 0x4154454D;
m731 = v457;
m733 = m708;
m728 = 0x70;
m737 = m710;
goto tail2;
} else {
At<u32>((void*)v456, 0x0) = 0x3;
goto tail0;
}
}
}
} else {
u64 v459 = (u64)(s32)At<u32>((void*)l4, 0x18);
u32 m718;
u64 m715;
u64 m717;
u64 m713;
u64 m716;
u64 m714;
u64 m712;
if ((u32)v459 == 0) {
m718 = 0x1;
m715 = l4;
m717 = l7;
m713 = l2;
m716 = l6;
m714 = l3;
m712 = l0;
goto tail19;
} else {
At<u64>(frame, 0x30) = l7;
u64 v460 = At<u64>((void*)l4, 0x20);
u64 t304 = (u64)(v459 << 7);
At<u64>(frame, 0x10) = l3;
u64 t305 = (u64)(t304 - (v459 << 4));
bool l53 = 0x1;
u64 l54 = t305;
u64 l55 = v460;
for (;;) {
u64 v461 = At<u64>(frame, 0x38);
At<u64>(frame, 0xD0) = 0x0;
u64 v462 = At<u64>((void*)v461, 0x0);
u64 v463 = At<u64>((void*)v462, 0x10);
bool r88 = ((bool (*)(u64, u64, void*))v463)(v461, l55, (frame + 0xD0));
if (!r88) {
m760 = 0x0;
goto brk0;
} else {
u64 t306 = (u64)(l54 - 0x70ull);
if (l54 != 0x70ull) {
bool nl53 = r88;
u64 nl54 = t306;
u64 nl55 = (u64)((u64)l55 + 0x70);
l53 = nl53;
l54 = nl54;
l55 = nl55;
continue;
} else {
u64 v464 = At<u64>(frame, 0x48);
u64 v465 = At<u64>(frame, 0x10);
u64 v466 = At<u64>(frame, 0x30);
u32 v467 = At<u32>((void*)v464, 0x0);
m718 = v467;
m715 = v464;
m717 = v466;
m713 = (u64)(u32)l2;
m716 = (u64)(u32)l6;
m714 = v465;
m712 = 0x70;
goto tail19;
}
}
}
}
tail19:;
{
u32 t307 = (u32)(m718 + 0x1u);
m723 = m715;
m727 = t307;
m726 = m717;
m721 = m713;
m725 = m716;
m722 = m714;
m724 = l5;
m720 = m712;
goto tail1;
}
}
}
tail1:;
{
At<u32>((void*)m723, 0x0) = m727;
m732 = m723;
m735 = m726;
m729 = l1;
m730 = m721;
m734 = m725;
m731 = m722;
m733 = m724;
m728 = m720;
m737 = l8;
goto tail2;
}
tail2:;
{
u32 v468 = (u32)At<u8>((void*)m732, 0x38);
u64 m743;
u64 m739;
u64 m740;
u64 m741;
u64 m742;
u64 m744;
u64 m745;
bool m747;
if (v468 != 0) {
At<u64>(frame, 0x30) = m735;
u64 r89 = Fn_nn_os(JUNK_X(0), JUNK_X(1), m734);
u64 t308 = (u64)(r89 - m733);
u64 v469 = At<u64>(frame, 0x48);
f32 t309 = (f32)(s64)t308;
f32 v470 = At<f32>((void*)m729, 0x50);
u64 v471 = At<u64>(frame, 0x30);
f32 t310 = v470 * t309;
f32 v472 = At<f32>((void*)v469, 0x34);
bool t311 = (t310 > v472);
m743 = v469;
m739 = 0x70;
m740 = m729;
m741 = (u64)(u32)m730;
m742 = m731;
m744 = (u64)(u32)m734;
m745 = v471;
m747 = t311;
} else {
m743 = m732;
m739 = m728;
m740 = m729;
m741 = m730;
m742 = m731;
m744 = m734;
m745 = m735;
m747 = 0x0;
}
m752 = m743;
m748 = m739;
m749 = m740;
m750 = m741;
m751 = m742;
m753 = m733;
m754 = m744;
m755 = m745;
m757 = m737;
m759 = m747;
goto tail3;
}
tail3:;
{
u32 v473 = At<u32>((void*)m752, 0x0);
if (v473 != 0x3u) {
u64 nl0 = m748;
u64 nl1 = m749;
u64 nl2 = m750;
u64 nl3 = m751;
u64 nl4 = m752;
u64 nl5 = m753;
u64 nl6 = m754;
u64 nl7 = m755;
u64 nl8 = m757;
u64 nl9 = (u64)v473;
bool nl10 = m759;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
continue;
} else {
goto tail0;
}
}
}
}
}
brk0:;
m769 = m760;
goto tail22;
}
tail0:;
{
m769 = 0x1;
}
tail22:;
return m769;
}
