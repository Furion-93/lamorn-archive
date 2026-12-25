// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Fn453BFC.py (500, all count), 92 % / 84 % covered;
// --mutate 24: 18 caught, 3 not executed, 3 executed without effect: +0x42D0 and +0x7F2C (how many whole turns are taken
// off an angle: below one turn in all states, so 0 either way), +0xA30 (only infinite numbers would show it). NOFRAME:
// the states themselves say what the stubs write.
//   tools/synthsnap.py 0x7100453BFC tools/synth/Fn453BFC.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_NOFRAME=1 tools/equiv.py 0x7100453BFC --real --no-step-in
//     --native 0x7100FC0EC0,0x71011FC12C,0x710121B480,0x710122DDFC,0x7101243B0C --max-insns 300000 --max-calls 400
//   MP4_EQUIV_ARITY=0x7100018C20=2:1,0x71000227C0=3:0,0x710009BEF8=1:1,0x710009D860=5:1,0x71000F248C=7:3,0x71001A11A0=5:1,0x71001BFD34=3:0,0x710020AA48=1:3,0x710032A650=3:1,0x7100341A94=2:0,0x71003472D0=3:1,0x71004532C8=2:5,0x7100788BC0=2:0,0x7100788CEC=1:2,0x7100788EB0=2:0,0x7100789148=7:2,0x71007894A4=8:3,0x710078A110=8:2,0x71007BEC6C=3:0,0x7100811C20=6:3,0x7100917B08=5:1,0x7100CD5E84=3:3,0x7100E8EBB0=1:0,0x71011FB484=3:0,0x7101256A38=1:0,0x7101256B68=2:1,0x7101256C14=1:0,0x7101256C30=1:0,0x71013737BC=1:1,0x7100005000=1:0,0x71003731B0=1:1,0x7100596728=1:1,0x710065F8EC=1:1,0x71007146A0=2:0
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
f32 f0, f1;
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
extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BE328[] __asm__("g_71013BE328");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE4E4[] __asm__("g_71013BE4E4") __attribute__((aligned(4)));
extern u8 G_71013BE564[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE5D0[] __asm__("g_71013BE5D0") __attribute__((aligned(8)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE718[] __asm__("g_71013BE718") __attribute__((aligned(8)));
extern u8 G_71013BE734[] __asm__("g_71013BE734") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEDF0[] __asm__("g_71013BEDF0") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEE24[] __asm__("g_71013BEE24") __attribute__((aligned(4)));
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D70A8[] __asm__("g_71013D70A8");
extern u8 G_71013D70B0[] __asm__("g_71013D70B0");
extern u8 G_7101826000[] __asm__("g_7101826000");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats3f Fn_710009BEF8(void*, u64, f32) __asm__("Fn_710009BEF8");
f32 Fn_710009D860(void*, void*, u64, u64, void*, f32) __asm__("Fn_710009D860") NOCAPTURE;
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0") NOCAPTURE;
Floats3f Fn_71001BFD34(u64, u64, u64, f32, f32) __asm__("Fn_71001BFD34");
Floats3f Fn_710020AA48(void*, f32) __asm__("Fn_710020AA48");
u64 Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650") NOCAPTURE;
u64 Fn_7100341A94(void*, void*, f32, f32) __asm__("Fn_7100341A94") NOCAPTURE;
f32 Fn_71003472D0(void*, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71003472D0");
Result Fn_710078A110(u64, u64, u64, u64, u64, void*, void*, void*, f32, f32, u64, u64, u64, u64, u64) __asm__("Fn_710078A110") NOCAPTURE;
void Fn_71007BEC6C(void*, u64, void*, f32, f32, f32) __asm__("Fn_71007BEC6C") NOCAPTURE;
Result Fn_7100811C20(void*, u64, void*, void*, void*, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100811C20") NOCAPTURE;
Floats2f Fn_7100E8EBB0(void*) __asm__("Fn_7100E8EBB0") NOCAPTURE;
void Fn_71011FB484(u64, u64, u64) __asm__("Fn_71011FB484");
void Fn_7101256A38(void*) __asm__("Fn_7101256A38");
void Fn_7101256B68(void*, void*, f32) __asm__("Fn_7101256B68") NOCAPTURE;
Floats2f Fn_7101256C14(u64) __asm__("Fn_7101256C14");
Floats2f Fn_7101256C30(u64) __asm__("Fn_7101256C30");
Floats3f Fn_71013737BC(void*, f32) __asm__("Fn_71013737BC");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u32 Fn_Get788BC0(u64, u64, f32) __asm__("_Z9Get788BC0P9Obj788BC0Ph");
Floats3f Fn_Get788EB0(u64, u64, f32, f32, f32) __asm__("_Z9Get788EB0P9Obj788EB0Ph");
Floats3f Fn_Init4532C8(void*, u64) __asm__("_Z10Init4532C8P9Obj4532C8Ph");
Floats4f Fn_Init788CEC(void*, f32, f32) __asm__("_Z10Init788CECP9Obj788CECff");
void Fn_Init789148(void*, void*, void*, void*, void*, void*, u64, f32, f32, f32, f32) __asm__("_Z10Init789148P9Obj789148PhS1_S1_mS1_mf") NOCAPTURE;
Floats4f Fn_Init7894A4(void*, u64, void*, u64, u64, void*, void*, void*, u64, u64, void*, void*, void*, f32, f32) __asm__("_Z10Init7894A4P9Obj7894A4mPhS1_S1_S1_S1_S1_hhS1_S1_S1_ff") NOCAPTURE;
Floats2f Fn_Init917B08(void*, u64, void*, void*, u64, f32) __asm__("_Z10Init917B08P9Obj917B08mPhS1_S1_f");
f32 Fn_InitCD5E84(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10InitCD5E84P9ObjCD5E84PhS1_f") NOCAPTURE;
void Fn_InitF248C(void*, u64, void*, void*, void*, void*, u64, f32, f32, f32, f32) __asm__("_Z9InitF248CP8ObjF248CPhS1_S1_S1_S1_jfff") NOCAPTURE;
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZnamPKcPv");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;
void Fn_memset(void*, int, u64) __asm__("memset");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj453BFC {
u8 mPad0[0x420];
u8 mUnk420;  // 0x420
u8 mPad421[0x2C7];
u32 mUnk6E8;  // 0x6E8
u8 mPad6EC[0x1E4];
u64 mUnk8D0;  // 0x8D0
u8 mPad8D8[0x38];
f32 mUnk910;  // 0x910
f32 mUnk914;  // 0x914
f32 mUnk918;  // 0x918
f32 mUnk91C;  // 0x91C
};

u64 Fn_7100453BFC(Obj453BFC* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100453BFC");

// 0x7100453BFC
u64 Fn_7100453BFC(Obj453BFC* self, u8* a1, u8* a2, f32 f0) {
// frame: entry sp - 0x3D0
alignas(16) u8 frame[0x330];
u32 v0 = At<u32>(a2, 0x0);
u64 m2666;
if ((u32)(v0 + 0x1u) == 0) {
m2666 = (u64)(u64)self;
} else {
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
At<void*>(frame, 0x1D8) = (u8*)a1 + 0x570160;
u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
u64 v1 = At<u64>((void*)t2, 0x0);
u64 m2659;
if (v1 == 0) {
m2659 = (u64)(u64)self;
} else {
u32 v2 = At<u32>((void*)v1, 0x18);
u64 m2652;
if (v2 != v0) {
m2652 = (u64)(u64)self;
} else {
u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
u32 t3 = (u32)(v3 & 0x6u);
u64 m2645;
if (t3 != 0x2u) {
m2645 = (u64)(u64)self;
} else {
u64 v4 = At<u64>((void*)v1, 0x0);
u64 v5 = At<u64>((void*)v4, 0x18);
u64 r0 = ((u64 (*)(u64))v5)(v1);
u64 m2635;
if ((u32)r0 != 0x7AA90231u) {
m2635 = r0;
} else {
u64 v6 = At<u64>((void*)v1, 0x0);
u64 v7 = At<u64>((void*)v6, 0x10);
u64 r1 = ((u64 (*)(u64))v7)(v1);
u64 m2624;
if ((u32)r1 != 0x3FFFCCB4u) {
m2624 = r1;
} else {
Fn_memcpy((frame + 0x2F8), (u8*)v1 + 0x48C, 0x30);
Fn_memcpy((frame + 0x2C8), G_71013C0168, 0x30);
u64 v8 = At<u64>((void*)v1, 0x20);
At<void*>(frame, 0x1B0) = a1;
u64 v9 = At<u64>((void*)v8, 0xF0);
u64 v10 = (u64)(s32)At<u32>((void*)v8, 0xE8);
u64 m2;
u64 m7;
if ((u32)v10 == 0) {
m2 = v9;
goto tail0;
}
{
u64 t4 = (u64)(v10 << 2);
u64 l0 = v9;
u64 l1 = t4;
for (;;) {
u32 v11 = At<u32>((void*)l0, 0x0);
if (v11 == 0xD77368BBu) {
m2 = l0;
goto tail0;
} else {
u64 t5 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t5;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m7 = (u64)(u64)G_71013CE3C0;
goto tail1;
}
tail0:;
{
u64 t6 = (u64)(v9 + (v10 << 2));
u64 m3;
if (m2 == t6) {
m3 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v12 = At<u64>((void*)v8, 0xB0);
u64 t7 = (u64)(m2 - v9);
u64 t8 = (u64)(v12 + t7);
m3 = t8;
}
m7 = m3;
}
tail1:;
u32 v13 = At<u32>((void*)m7, 0x0);
void* m44;
if ((u32)(v13 + 0x1u) == 0) {
m44 = self;
} else {
u64 v14 = At<u64>(frame, 0x1D8);
u64 t9 = (u64)((u64)v13 & 0x1FFFFull);
u64 t11 = (u64)&((Elem10*)((u8*)v14))[t9];
u64 v15 = At<u64>((void*)t11, 0x0);
void* m41;
if (v15 == 0) {
m41 = self;
} else {
u32 v16 = At<u32>((void*)v15, 0x18);
void* m38;
if (v16 != v13) {
m38 = self;
} else {
u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
u32 t12 = (u32)(v17 & 0x6u);
void* m35;
if (t12 != 0x2u) {
m35 = self;
} else {
u64 v18 = At<u64>((void*)v15, 0x0);
u64 v19 = At<u64>((void*)v18, 0x10);
u32 r4 = ((u32 (*)(u64))v19)(v15);
void* m32;
if (r4 != 0xD77368BBu) {
m32 = self;
} else {
u64 v20 = At<u64>((void*)v15, 0x0);
u64 v21 = At<u64>((void*)v20, 0x10);
u32 r5 = ((u32 (*)(u64))v21)(v15);
void* m29;
if (r5 != 0xD77368BBu) {
m29 = self;
} else {
f32 v22 = At<f32>((void*)v15, 0x768);
u32 v23 = (u32)self->mUnk420;
if (v23 == 0) {
f32 v24 = self->mUnk91C;
f32 t13 = __builtin_fabsf(v22 - v24);
f32 v25 = At<f32>(G_71013BEEAC, 0);
if (!(t13 < v25)) {
f32 t14 = v22 - v24;
f32 v26 = At<f32>(frame, 0x300);
f32 t15 = -(t14 * v26);
f32 v27 = At<f32>(frame, 0x310);
f32 v28 = At<f32>(frame, 0x320);
f32 t16 = -(t14 * v27);
f32 t17 = -(t14 * v28);
f32 v29 = self->mUnk910;
u32 v30 = self->mUnk6E8;
f32 t18 = t15 + v29;
self->mUnk910 = t18;
f32 v31 = self->mUnk914;
f32 t19 = t16 + v31;
self->mUnk914 = t19;
f32 v32 = self->mUnk918;
f32 t20 = t17 + v32;
self->mUnk918 = t20;
if (!((s32)v30 < (s32)0x1u)) {
u64 l2 = 0x0;
for (;;) {
u64 v33 = self->mUnk8D0;
u64 t21 = (u64)((u64)((u64)self + 0x8CC) - v33);
u64 t22 = (u64)((s64)t21 >> 2);
u64 t23 = (u64)(t22 * 0xAAAAAAAAAAAAAAABull);
u64 t24 = (u64)(((s64)t23 > (s64)l2) ? l2 : (u64)((u64)l2 - 0x28));
u64 t25 = (u64)(v33 + t24 * 0xCull);
f32 v34 = At<f32>((void*)t25, 0x0);
f32 v35 = At<f32>((void*)t25, 0x4);
f32 t26 = t16 + v35;
f32 t27 = t15 + v34;
At<f32>((void*)t25, 0x0) = t27;
At<f32>((void*)t25, 0x4) = t26;
f32 v36 = At<f32>((void*)t25, 0x8);
f32 t28 = t17 + v36;
At<f32>((void*)t25, 0x8) = t28;
u64 v37 = (u64)(s32)self->mUnk6E8;
if ((s64)(u64)((u64)l2 + 0x1) < (s64)v37) {
l2 = (u64)((u64)l2 + 0x1);
continue;
} else {
break;
}
}
}
}
self->mUnk91C = v22;
Fn_memcpy((u8*)self + 0x8E0, (frame + 0x2F8), 0x30);
} else {
Fn_7101256B68((u8*)self + 0x6E8, (frame + 0x2F8), v22);
}
Fn_memcpy((frame + 0x2C8), (u8*)v15 + 0x328, 0x30);
m29 = self;
}
m32 = m29;
}
m35 = m32;
}
m38 = m35;
}
m41 = m38;
}
m44 = m41;
}
u64 v38 = At<u64>((void*)v1, 0x20);
u64 v39 = At<u64>((void*)v38, 0xF0);
u64 v40 = (u64)(s32)At<u32>((void*)v38, 0xE8);
u64 m47;
u64 m52;
if ((u32)v40 == 0) {
m47 = v39;
goto tail2;
}
{
u64 t29 = (u64)(v40 << 2);
u64 l3 = v39;
u64 l4 = t29;
for (;;) {
u32 v41 = At<u32>((void*)l3, 0x0);
if (v41 == 0x5B85EEB0u) {
m47 = l3;
goto tail2;
} else {
u64 t30 = (u64)(l4 - 0x4ull);
if (l4 != 0x4ull) {
u64 nl3 = (u64)((u64)l3 + 0x4);
u64 nl4 = t30;
l3 = nl3;
l4 = nl4;
continue;
} else {
break;
}
}
}
m52 = (u64)(u64)G_71013CE3C0;
goto tail3;
}
tail2:;
{
u64 t31 = (u64)(v39 + (v40 << 2));
u64 m48;
if (m47 == t31) {
m48 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v42 = At<u64>((void*)v38, 0xB0);
u64 t32 = (u64)(m47 - v39);
u64 t33 = (u64)(v42 + t32);
m48 = t33;
}
m52 = m48;
}
tail3:;
u32 v43 = At<u32>((void*)m52, 0x0);
At<void*>(frame, 0x180) = a2;
u32 m60;
if ((u32)(v43 + 0x1u) == 0) {
goto tail4;
}
{
u64 v44 = At<u64>(frame, 0x1D8);
u64 t34 = (u64)((u64)v43 & 0x1FFFFull);
u64 t36 = (u64)&((Elem10*)((u8*)v44))[t34];
u64 v45 = At<u64>((void*)t36, 0x0);
if (v45 == 0) {
goto tail4;
}
u32 v46 = At<u32>((void*)v45, 0x18);
if (v46 != v43) {
goto tail4;
}
u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
u32 t37 = (u32)(v47 & 0x6u);
if (t37 != 0x2u) {
goto tail4;
}
u64 v48 = At<u64>((void*)v45, 0x0);
u64 v49 = At<u64>((void*)v48, 0x10);
u32 r9 = ((u32 (*)(u64))v49)(v45);
if (r9 != 0x5B85EEB0u) {
goto tail4;
}
u64 v50 = At<u64>((void*)v45, 0x0);
u64 v51 = At<u64>((void*)v50, 0x10);
u32 r10 = ((u32 (*)(u64))v51)(v45);
if (r10 != 0x5B85EEB0u) {
goto tail4;
}
u32 v52 = (u32)At<u8>((void*)v45, 0x250);
u32 t38 = (u32)((v52 != 0x0u) ? 1 : 0);
m60 = t38;
goto tail6;
}
tail4:;
{
m60 = 0x0;
}
tail6:;
f32 v53 = At<f32>((void*)m44, 0x8E8);
f32 v54 = At<f32>((void*)m44, 0x8F8);
f32 v55 = At<f32>((void*)m44, 0x8EC);
f32 v56 = At<f32>((void*)m44, 0x908);
At<u64>(frame, 0x190) = (u64)__builtin_bit_cast(u32, v54);
At<u64>(frame, 0x198) = 0x0;
At<u64>(frame, 0x1A0) = (u64)__builtin_bit_cast(u32, v53);
At<u64>(frame, 0x1A8) = 0x0;
f32 v57 = At<f32>((void*)m44, 0x8FC);
u64 v58 = At<u64>(frame, 0x1B0);
At<f32>(frame, 0x2BC) = v55;
At<f32>(frame, 0x2C0) = v57;
At<f32>(frame, 0x160) = v57;
f32 v59 = At<f32>((void*)m44, 0x90C);
At<f32>(frame, 0x17C) = v59;
At<f32>(frame, 0x2C4) = v59;
Floats3f r11 = Fn_71001BFD34(v1, v58, 0x0, v59, v53);
f32 v60 = At<f32>(G_71013BEEAC, 0);
f32 t39 = __builtin_fabsf(f0);
At<f32>(frame, 0x2B0) = r11.f0;
At<f32>(frame, 0x2B4) = r11.f1;
At<f32>(frame, 0x2B8) = r11.f2;
v4f m63;
f32 m64;
if (!(t39 < v60)) {
f32 v61 = At<f32>((void*)m44, 0x414);  // warm 2
f32 t40 = r11.f0 - v61;  // warm 2
f32 v62 = At<f32>((void*)m44, 0x418);  // warm 2
f32 t41 = r11.f1 - v62;  // warm 2
f32 v63 = At<f32>((void*)m44, 0x41C);  // warm 2
f32 t42 = r11.f2 - v63;  // warm 2
v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 1);  // warm 2
m63 = t43;  // warm 2
m64 = t42;  // warm 2
} else {
m63 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m64 = 0.0f;
}
u32 v64 = (u32)At<u8>((void*)m44, 0x420);
v4f t44 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<f32>(frame, 0x178) = v55;
At<u64>(frame, 0x1F0) = vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0);
At<u64>(frame, 0x1F8) = vgetq_lane_u64(vreinterpretq_u64_f32(t44), 1);
f32 m86;
f32 m88;
f32 m93;
if (v64 != 0) {
f32 v65 = At<f32>((void*)v1, 0x10C);
f32 v66 = At<f32>((void*)v1, 0x110);
f32 v67 = At<f32>((void*)v1, 0x140);
At<u64>(frame, 0x140) = (u64)__builtin_bit_cast(u32, v66);
At<u64>(frame, 0x148) = 0x0;
At<u64>(frame, 0x150) = (u64)__builtin_bit_cast(u32, v65);
At<u64>(frame, 0x158) = 0x0;
f32 v68 = At<f32>((void*)v1, 0x114);
m86 = v68;
m88 = v67;
goto tail7;
}
{
if (!(f0 > 0.0f)) {
At<u64>(frame, 0x150) = 0x0;  // warm 3
At<u64>(frame, 0x158) = 0x0;  // warm 3
At<u64>(frame, 0x140) = 0x0;  // warm 3
At<u64>(frame, 0x148) = 0x0;  // warm 3
m86 = 0.0f;  // warm 3
m88 = 0.0f;  // warm 3
goto tail7;  // warm 3
}
f32 t45 = vgetq_lane_f32(m63, 1);
u32 t46 = __builtin_bit_cast(u32, vgetq_lane_f32(m63, 0));
f32 m78;
v4f m77;
f32 m79;
if ((u32)(0x7F800000u & (u32)~t46) == 0) {
m78 = 0.0f;
m77 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m79 = 0.0f;
} else {
u32 t47 = __builtin_bit_cast(u32, t45);
f32 m73;
v4f m72;
f32 m74;
if ((u32)(0x7F800000u & (u32)~t47) == 0) {
m73 = 0.0f;
m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m74 = 0.0f;
} else {
u32 t48 = __builtin_bit_cast(u32, m64);
f32 m70;
v4f m69;
f32 m71;
if ((u32)(0x7F800000u & (u32)~t48) == 0) {
m70 = 0.0f;
m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m71 = 0.0f;
} else {
f32 t49 = t45 * t45;
f32 t50 = __builtin_elementwise_fma(vgetq_lane_f32(m63, 0), vgetq_lane_f32(m63, 0), t49);
f32 v69 = At<f32>(G_71013BE960, 0);
f32 t51 = __builtin_elementwise_fma(m64, m64, t50);
f32 m67;
v4f m66;
f32 m68;
if (!(t51 >= v69)) {
m67 = 0.0f;
m66 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m68 = 0.0f;
} else {
f64 t52 = __builtin_bit_cast(f64, (u64)t48);
v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(m63), vget_low_f32(m63)), vdup_n_f32(0));
v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m63), 1));
v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t55, t53)), vdup_n_f32(0));
v4f t57 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
v4f t58 = vcombine_f32(vrsqrte_f32(vget_low_f32(t57)), vdup_n_f32(0));
v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t62)), vdup_n_f32(0));
v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
v4f t65 = vmulxq_laneq_f32(t54, t64, 0);
f32 t66 = vgetq_lane_f32(t65, 2);
f32 t67 = vgetq_lane_f32(t65, 1);
m67 = t67;
m66 = t65;
m68 = t66;
}
m70 = m67;
m69 = m66;
m71 = m68;
}
m73 = m70;
m72 = m69;
m74 = m71;
}
m78 = m73;
m77 = m72;
m79 = m74;
}
At<u64>(frame, 0x140) = (u64)__builtin_bit_cast(u32, m78);
At<u64>(frame, 0x148) = 0x0;
At<u64>(frame, 0x150) = vgetq_lane_u64(vreinterpretq_u64_f32(m77), 0);
At<u64>(frame, 0x158) = vgetq_lane_u64(vreinterpretq_u64_f32(m77), 1);
v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(m63), vget_low_f32(m63)), vdup_n_f32(0));
f32 t69 = __builtin_elementwise_fma(t45, t45, vgetq_lane_f32(t68, 0));
At<f32>(frame, 0x12C) = m79;
f32 t70 = __builtin_elementwise_fma(m64, m64, t69);
f32 m82;
if (!(t70 > 0.0f)) {
m82 = 0.0f;
} else {
u64 v70 = At<u64>(frame, 0x1F0);
u64 v71 = At<u64>(frame, 0x1F8);
f64 v72 = At<f64>(G_71013BF2E0, 0);
v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), 0);
v4f t72 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));
v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t77)), vdup_n_f32(0));
v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
f32 t80 = t70 * vgetq_lane_f32(t79, 0);
m82 = t80;
}
f32 t81 = m82 / f0;
m93 = t81;
goto tail8;
}
tail7:;
{
At<f32>(frame, 0x12C) = m86;
m93 = m88;
}
tail8:;
f32 v73 = At<f32>((void*)m44, 0x464);
At<u8>((void*)m44, 0x420) = 0x0;
At<f32>((void*)m44, 0x468) = m93;
f32 v74 = At<f32>((void*)m44, 0x474);
f32 v75 = At<f32>((void*)m44, 0x47C);
f32 t82 = m93 - v73;
f32 v76 = At<f32>((void*)m44, 0x470);
f32 t83 = -(v74 * v75);
f32 v77 = At<f32>((void*)m44, 0x478);
u32 v78 = At<u32>((void*)m44, 0x488);
f32 t84 = __builtin_elementwise_fma(v76, t82, t83);
f32 t85 = v77 * f0;
f32 t86 = __builtin_elementwise_fma(t84, t85, v75);
f32 t87 = t85 * t86;
At<f32>((void*)m44, 0x47C) = t86;
f32 m110;
f32 m109;
f32 m116;
f32 m102;
if (v78 == 0x1u) {
f32 t88 = (t87 >= 0.0f) ? t87 : 0.0f;
f32 t89 = (t87 >= 0.0f) ? 0.0f : t87;
f32 t90 = (t82 >= 0.0f) ? t88 : t89;
f32 t91 = v73 + t90;
if (!(t82 < 0.0f)) {
goto tail10;
} else {
if (t91 < m93) {
goto tail11;  // warm 4
} else {
goto tail10;
}
}
tail10:;
{
if (!(t82 > 0.0f)) {
goto tail12;
} else {
if (m93 < t91) {
goto tail11;  // warm 5
} else {
goto tail12;
}
}
}
tail11:;
{
f32 t92 = __builtin_fabsf(t86);
f32 t93 = __builtin_fabsf(v75);
f32 t94 = t92 - t93;
f32 v79 = At<f32>((void*)m44, 0x484);
f32 t95 = (t94 >= 0.0f) ? v75 : t86;
f32 t96 = __builtin_fabsf(t95);
f32 t97 = t96 - v79;
f32 t98 = (t97 >= 0.0f) ? t95 : 0.0f;
m110 = t98;
m109 = m93;
goto tail9;
}
tail12:;
{
f32 t99 = __builtin_fabsf(t82);
if (!(!(t99 < v60))) {
m110 = 0.0f;
m109 = t91;
goto tail9;
}
goto tail14;
}
tail14:;
m102 = t91;
} else {
f32 v80 = At<f32>((void*)m44, 0x484);
f32 t100 = v73 + t87;
f32 t101 = __builtin_fabsf(v80);
if (!(t101 < v60)) {
f32 t102 = __builtin_fabsf(t82);
f32 v81 = At<f32>(G_71013BEA10, 0);
if (!(!(t102 < v81))) {
f32 t103 = __builtin_fabsf(t86);
if (t103 < v80) {
m110 = 0.0f;
m109 = t100;
goto tail9;
}
}
}
m102 = t100;
}
m116 = m102;
goto tail16;
tail9:;
{
At<f32>((void*)m44, 0x47C) = m110;
m116 = m109;
}
tail16:;
f32 v82 = At<f32>((void*)m44, 0x480);
u32 v83 = (u32)At<u8>((void*)m44, 0x448);
At<f32>(frame, 0xEC) = m64;
At<u64>(frame, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(m63), 0);
At<u64>(frame, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(m63), 1);
At<f32>(frame, 0x1E0) = v60;
f32 t104 = m93 - v82;
f32 t105 = m93 + v82;
At<void*>(frame, 0x110) = (u8*)m44 + 0x430;
At<f32>(frame, 0x1BC) = m93;
f32 t106 = t104 - m116;
f32 t107 = (t106 >= 0.0f) ? t104 : m116;
f32 t108 = t107 - t105;
f32 t109 = (t108 >= 0.0f) ? t105 : t107;
At<f32>((void*)m44, 0x464) = t109;
f32 m171;
if (v83 == 0) {
m171 = m93;
} else {
u64 v84 = At<u64>(frame, 0x1A0);
u64 v85 = At<u64>(frame, 0x1A8);
f32 v86 = At<f32>(frame, 0x1E0);
At<u32>((void*)m44, 0x490) = 0x0;
u32 t110 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v84));
v4f m137;
f32 m139;
f32 m138;
if ((u32)(0x7F800000u & (u32)~t110) == 0) {
m137 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m139 = 0.0f;
m138 = 0.0f;
} else {
u64 v87 = At<u64>(frame, 0x190);
u64 v88 = At<u64>(frame, 0x198);
u32 t111 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v87));
v4f m131;
f32 m133;
f32 m132;
if ((u32)(0x7F800000u & (u32)~t111) == 0) {
m131 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m133 = 0.0f;
m132 = 0.0f;
} else {
u32 t112 = __builtin_bit_cast(u32, v56);
v4f m127;
f32 m129;
f32 m128;
if ((u32)(0x7F800000u & (u32)~t112) == 0) {
m127 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m129 = 0.0f;
m128 = 0.0f;
} else {
u64 v89 = At<u64>(frame, 0x190);
u64 v90 = At<u64>(frame, 0x198);
u64 v91 = At<u64>(frame, 0x1A0);
u64 v92 = At<u64>(frame, 0x1A8);
f32 t113 = __builtin_bit_cast(f32, (u32)v89) * __builtin_bit_cast(f32, (u32)v89);
f32 t114 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v91), __builtin_bit_cast(f32, (u32)v91), t113);
f32 v93 = At<f32>(G_71013BE960, 0);
f32 t115 = __builtin_elementwise_fma(v56, v56, t114);
v4f m123;
f32 m125;
f32 m124;
if (!(t115 >= v93)) {
m123 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m125 = 0.0f;
m124 = 0.0f;
} else {
u64 v94 = At<u64>(frame, 0x190);
u64 v95 = At<u64>(frame, 0x198);
u64 v96 = At<u64>(frame, 0x1A0);
u64 v97 = At<u64>(frame, 0x1A8);
v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 1);
f64 t117 = __builtin_bit_cast(f64, (u64)t112);
v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
v4f t119 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t117, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t116), 1));
v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t117, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t117, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t121 = vcombine_f32(vget_low_f32(vaddq_f32(t120, t118)), vdup_n_f32(0));
v4f t122 = vcombine_f32(vpadd_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));
v4f t123 = vcombine_f32(vrsqrte_f32(vget_low_f32(t122)), vdup_n_f32(0));
v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
v4f t125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
v4f t128 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t127)), vdup_n_f32(0));
v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t128)), vdup_n_f32(0));
v4f t130 = vmulxq_laneq_f32(t119, t129, 0);
f32 t131 = vgetq_lane_f32(t130, 2);
f32 t132 = vgetq_lane_f32(t130, 1);
m123 = t130;
m125 = t132;
m124 = t131;
}
m127 = m123;
m129 = m125;
m128 = m124;
}
m131 = m127;
m133 = m129;
m132 = m128;
}
m137 = m131;
m139 = m133;
m138 = m132;
}
f32 t133 = __builtin_elementwise_fma(vgetq_lane_f32(m137, 0), 0.0f, m139);
f32 t134 = __builtin_elementwise_fma(m138, 0.0f, t133);
f32 t135 = __builtin_fabsf(t134);
f32 t136 = t135 + -1.0f;
f32 t137 = __builtin_fabsf(t136);
f32 m159;
f32 m163;
if (t137 < v86) {
m159 = 0.0f;
m163 = m93;
} else {
u32 t138 = __builtin_bit_cast(u32, vgetq_lane_f32(m137, 0));
f32 m157;
v4f m156;
f32 m155;
if ((u32)(0x7F800000u & (u32)~t138) == 0) {
m157 = 0.0f;
m156 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m155 = 0.0f;
} else {
u32 t139 = __builtin_bit_cast(u32, m138);
f32 m152;
v4f m151;
f32 m150;
if ((u32)(0x7F800000u & (u32)~t139) == 0) {
m152 = 0.0f;
m151 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m150 = 0.0f;
} else {
f32 t140 = __builtin_elementwise_fma(vgetq_lane_f32(m137, 0), vgetq_lane_f32(m137, 0), 0.0f);
f32 t141 = __builtin_elementwise_fma(m138, m138, t140);
f32 v98 = At<f32>(G_71013BE960, 0);
f32 m147;
v4f m146;
f32 m145;
if (!(t141 >= v98)) {
m147 = 0.0f;
m146 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m145 = 0.0f;
} else {
v4f t142 = vsetq_lane_f32(vgetq_lane_f32(m137, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t143 = __builtin_bit_cast(f64, (u64)t139);
v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t142), vget_low_f32(t142)), vdup_n_f32(0));
v4f t145 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t143, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t142), 1));
v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t143, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t143, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t147 = vcombine_f32(vget_low_f32(vaddq_f32(t146, t144)), vdup_n_f32(0));
v4f t148 = vcombine_f32(vpadd_f32(vget_low_f32(t147), vget_low_f32(t147)), vdup_n_f32(0));
v4f t149 = vcombine_f32(vrsqrte_f32(vget_low_f32(t148)), vdup_n_f32(0));
v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(t149), vget_low_f32(t149)), vdup_n_f32(0));
v4f t151 = vcombine_f32(vrsqrts_f32(vget_low_f32(t148), vget_low_f32(t150)), vdup_n_f32(0));
v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t149), vget_low_f32(t151)), vdup_n_f32(0));
v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t152)), vdup_n_f32(0));
v4f t154 = vcombine_f32(vrsqrts_f32(vget_low_f32(t148), vget_low_f32(t153)), vdup_n_f32(0));
v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t154)), vdup_n_f32(0));
v4f t156 = vmulxq_laneq_f32(t145, t155, 0);
f32 t157 = vgetq_lane_f32(t156, 2);
f32 t158 = 0.0f * vgetq_lane_f32(t156, 1);
m147 = t157;
m146 = t156;
m145 = t158;
}
m152 = m147;
m151 = m146;
m150 = m145;
}
m157 = m152;
m156 = m151;
m155 = m150;
}
f32 t159 = m157 * 0.0f;
f32 t160 = __builtin_elementwise_fma(vgetq_lane_f32(m156, 0), 0.0f, m155);
f32 t161 = vgetq_lane_f32(m156, 0) - t159;
f32 t162 = m157 + t160;
f32 t163 = -1.0f - t162;
f32 t164 = (t163 >= 0.0f) ? -1.0f : t162;
f32 t165 = t164 + -1.0f;
f32 t166 = (t165 >= 0.0f) ? 1.0f : t164;
f32 r12 = Fn_acosf(t166);
f32 t167 = -(r12);
f32 v99 = At<f32>(frame, 0x1BC);
f32 t168 = (t161 < 0.0f) ? t167 : r12;
f32 v100 = At<f32>(G_71013BEB2C, 0);
f32 t169 = v100 - t168;
f32 v101 = At<f32>(G_71013BE478, 0);
f32 t170 = (t169 >= 0.0f) ? v100 : t168;
f32 t171 = t170 + v100;
f32 v102 = At<f32>(G_71013BED30, 0);
f32 t172 = (t171 >= 0.0f) ? v102 : t170;
f32 v103 = At<f32>(G_71013BEE04, 0);
f32 t173 = t172 * v103;
f32 t174 = __builtin_bit_cast(f32, (u32)(t173 != t173 ? 0 : t173 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t173 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t173));
f32 t175 = (f32)__builtin_bit_cast(s32, t174);
f32 t176 = __builtin_elementwise_fma(-(t175), v101, t172);
f32 t177 = t176 + v101;
f32 t178 = (t176 < 0.0f) ? t177 : t176;
m159 = t178;
m163 = v99;
}
At<f32>((void*)m44, 0x928) = m159;
u64 v104 = At<u64>(frame, 0x1A0);
u64 v105 = At<u64>(frame, 0x1A8);
At<f32>(frame, 0x250) = v56;
At<u32>(frame, 0x248) = (u32)v104;
u64 v106 = At<u64>(frame, 0x190);
u64 v107 = At<u64>(frame, 0x198);
At<u32>(frame, 0x24C) = (u32)v106;
Fn_71007BEC6C(m44, 0x1, (frame + 0x248), 0.0f, 0.0f, 0.0f);
m171 = m163;
}
At<f32>(frame, 0x13C) = v56;
f64 v108 = At<f64>(G_71013BF300, 0);
At<f32>(frame, 0x10C) = t39;
v4f t179 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v108, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v108, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t180 = vcombine_f32(vrsqrte_f32(vget_low_f32(t179)), vdup_n_f32(0));
v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t180), vget_low_f32(t180)), vdup_n_f32(0));
v4f t182 = vcombine_f32(vrsqrts_f32(vget_low_f32(t179), vget_low_f32(t181)), vdup_n_f32(0));
v4f t183 = vcombine_f32(vmul_f32(vget_low_f32(t180), vget_low_f32(t182)), vdup_n_f32(0));
v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t183)), vdup_n_f32(0));
v4f t185 = vcombine_f32(vrsqrts_f32(vget_low_f32(t179), vget_low_f32(t184)), vdup_n_f32(0));
v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t185)), vdup_n_f32(0));
u64 v109 = At<u64>(G_71013BE320, 0);
u64 v110 = At<u64>(G_71013BE328, 0);
v4f t187 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v109), vcreate_u64(v110))), t186, 0);
At<u64>(frame, 0x1C0) = vgetq_lane_u64(vreinterpretq_u64_f32(t187), 0);
At<u64>(frame, 0x1C8) = vgetq_lane_u64(vreinterpretq_u64_f32(t187), 1);
f32 v111 = At<f32>((void*)m44, 0x924);
f32 t188 = v111 * 0.5f;
f32 r14 = Fn_cosf(t188);
f32 r15 = Fn_sinf(t188);
u64 v112 = At<u64>(frame, 0x1C0);
u64 v113 = At<u64>(frame, 0x1C8);
f32 t189 = r15 * __builtin_bit_cast(f32, (u32)v112);
f32 t190 = r15 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), 1);
f32 t191 = r15 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), 2);
u64 v114 = At<u64>(frame, 0x110);
f32 t192 = t189 * 0.0f;
f32 t193 = t190 * 0.0f;
f32 t194 = __builtin_elementwise_fma(t189, 0.0f, t193);
f32 t195 = t191 * 0.0f;
f32 t196 = __builtin_elementwise_fma(r14, 0.0f, t195);
f32 t197 = __builtin_elementwise_fma(r14, 0.0f, t190);
f32 t198 = __builtin_elementwise_fma(t191, -0.0f, t197);
f32 t199 = r14 + t192;
f32 t200 = t191 + t194;
f32 t201 = t196 - t189;
f32 t202 = __builtin_elementwise_fma(t190, -0.0f, t199);
f32 t203 = t190 * t200;
f32 t204 = __builtin_elementwise_fma(t201, r14, t203);
f32 t205 = t189 * t200;
f32 t206 = __builtin_elementwise_fma(t198, r14, t205);
f32 t207 = __builtin_elementwise_fma(-(t201), t191, t206);
f32 t208 = __builtin_elementwise_fma(-(t202), t189, t204);
f32 t209 = __builtin_elementwise_fma(t190, t202, t207);
f32 t210 = __builtin_elementwise_fma(t191, t198, t208);
f32 t211 = t191 * t200;
f32 t212 = __builtin_elementwise_fma(t202, r14, t211);
f32 t213 = __builtin_elementwise_fma(-(t198), t190, t212);
f32 t214 = __builtin_elementwise_fma(t189, t201, t213);
At<f32>(frame, 0x248) = t209;
At<f32>(frame, 0x24C) = t210;
At<f32>(frame, 0x250) = t214;
Floats2f r16 = Fn_7101256C14(v114);
At<f32>(frame, 0x218) = r16.f0;
At<f32>(frame, 0x21C) = r16.f1;
Floats2f r17 = Fn_7100E8EBB0((frame + 0x218));
f32 v115 = At<f32>((void*)m44, 0x44C);
f32 v116 = At<f32>((void*)m44, 0x450);
f32 t215 = r17.f0 * v115;
f32 t216 = r17.f1 * v116;
u32 v117 = (u32)At<u8>((void*)m44, 0x449);
At<f32>(frame, 0x218) = t215;
At<f32>(frame, 0x21C) = t216;
Floats2f r18 = Fn_7101256C30(v114);
u64 v118 = At<u64>((void*)m44, 0x10);
At<f32>(frame, 0x2A0) = r18.f0;
At<f32>(frame, 0x2A4) = r18.f1;
u64 v119 = At<u64>(frame, 0x1B0);
At<void*>(frame, 0x130) = (u8*)m44 + 0x490;
f32 v120 = At<f32>((void*)v118, 0x304);
At<void*>(frame, 0xE0) = (u8*)m44 + 0x2BC;
Fn_InitF248C((u8*)m44 + 0x490, v119, (frame + 0x218), (frame + 0x2A0), (u8*)m44 + 0x2BC, (frame + 0x248), (u64)v117, m171, v120, f0, v116);
u32 v121 = At<u32>((void*)m44, 0x490);
u32 v122 = (u32)At<u8>((void*)m44, 0x4BC);
u32 t217 = (u32)((v121 != 0x0u) ? 1 : 0);
f32 m234;
if (v122 != t217) {
f32 m227;
if (v121 == 0) {
f32 v123 = At<f32>((void*)m44, 0x2C8);
At<u8>((void*)m44, 0x1D8) = 0x1;
At<u64>((void*)m44, 0x1DC) = 0x3F800000;
f32 t218 = (v123 > 1.0f) ? 1.0f : 0.5f;
At<f32>((void*)m44, 0x2C8) = t218;
if (!(!(f0 > 0.0f))) {
At<u32>((void*)m44, 0x2C8) = 0x3F000000;
Fn_7101256A38((u8*)m44 + 0x18);
}
m227 = m171;
} else {
u64 v124 = At<u64>(frame, 0xE0);
f32 v125 = At<f32>(frame, 0x1E0);
u32 v126 = At<u32>((void*)v124, 0x0);
v4f m193;
f32 m195;
f32 m194;
if ((u32)(0x7F800000u & (u32)~v126) == 0) {
m193 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m195 = 0.0f;
m194 = 0.0f;
} else {
u32 v127 = At<u32>((void*)m44, 0x2C0);
v4f m188;
f32 m190;
f32 m189;
if ((u32)(0x7F800000u & (u32)~v127) == 0) {
m188 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m190 = 0.0f;
m189 = 0.0f;
} else {
u32 v128 = At<u32>((void*)m44, 0x2C4);
v4f m184;
f32 m186;
f32 m185;
if ((u32)(0x7F800000u & (u32)~v128) == 0) {
m184 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m186 = 0.0f;
m185 = 0.0f;
} else {
f32 t219 = __builtin_bit_cast(f32, v126);
f32 t220 = __builtin_bit_cast(f32, v127);
f32 t221 = t220 * t220;
f32 t222 = __builtin_bit_cast(f32, v128);
f32 t223 = __builtin_elementwise_fma(t219, t219, t221);
f32 v129 = At<f32>(G_71013BE960, 0);
f32 t224 = __builtin_elementwise_fma(t222, t222, t223);
v4f m180;
f32 m182;
f32 m181;
if (!(t224 >= v129)) {
m180 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m182 = 0.0f;
m181 = 0.0f;
} else {
u64 v130 = At<u64>(frame, 0xE0);
f64 t225 = __builtin_bit_cast(f64, (u64)v128);
f64 v131 = At<f64>((void*)v130, 0x0);
v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v131, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v131, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t227 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t225, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v131, vdupq_n_f64(0), 0))), 1));
v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t225, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t225, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t229 = vcombine_f32(vget_low_f32(vaddq_f32(t228, t226)), vdup_n_f32(0));
v4f t230 = vcombine_f32(vpadd_f32(vget_low_f32(t229), vget_low_f32(t229)), vdup_n_f32(0));
v4f t231 = vcombine_f32(vrsqrte_f32(vget_low_f32(t230)), vdup_n_f32(0));
v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t231), vget_low_f32(t231)), vdup_n_f32(0));
v4f t233 = vcombine_f32(vrsqrts_f32(vget_low_f32(t230), vget_low_f32(t232)), vdup_n_f32(0));
v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(t231), vget_low_f32(t233)), vdup_n_f32(0));
v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t234)), vdup_n_f32(0));
v4f t236 = vcombine_f32(vrsqrts_f32(vget_low_f32(t230), vget_low_f32(t235)), vdup_n_f32(0));
v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t236)), vdup_n_f32(0));
v4f t238 = vmulxq_laneq_f32(t227, t237, 0);
f32 t239 = vgetq_lane_f32(t238, 2);
f32 t240 = vgetq_lane_f32(t238, 1);
m180 = t238;
m182 = t240;
m181 = t239;
}
m184 = m180;
m186 = m182;
m185 = m181;
}
m188 = m184;
m190 = m186;
m189 = m185;
}
m193 = m188;
m195 = m190;
m194 = m189;
}
f32 t241 = __builtin_elementwise_fma(vgetq_lane_f32(m193, 0), 0.0f, m195);
f32 t242 = __builtin_elementwise_fma(m194, 0.0f, t241);
f32 t243 = __builtin_fabsf(t242);
f32 t244 = t243 + -1.0f;
f32 t245 = __builtin_fabsf(t244);
f32 m215;
f32 m219;
if (t245 < v125) {
m215 = 0.0f;
m219 = m171;
} else {
u32 t246 = __builtin_bit_cast(u32, vgetq_lane_f32(m193, 0));
f32 m213;
v4f m212;
f32 m211;
if ((u32)(0x7F800000u & (u32)~t246) == 0) {
m213 = 0.0f;
m212 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m211 = 0.0f;
} else {
u32 t247 = __builtin_bit_cast(u32, m194);
f32 m208;
v4f m207;
f32 m206;
if ((u32)(0x7F800000u & (u32)~t247) == 0) {
m208 = 0.0f;
m207 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m206 = 0.0f;
} else {
f32 t248 = __builtin_elementwise_fma(vgetq_lane_f32(m193, 0), vgetq_lane_f32(m193, 0), 0.0f);
f32 t249 = __builtin_elementwise_fma(m194, m194, t248);
f32 v132 = At<f32>(G_71013BE960, 0);
f32 m203;
v4f m202;
f32 m201;
if (!(t249 >= v132)) {
m203 = 0.0f;
m202 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m201 = 0.0f;
} else {
v4f t250 = vsetq_lane_f32(vgetq_lane_f32(m193, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t251 = __builtin_bit_cast(f64, (u64)t247);
v4f t252 = vcombine_f32(vmul_f32(vget_low_f32(t250), vget_low_f32(t250)), vdup_n_f32(0));
v4f t253 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t251, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t250), 1));
v4f t254 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t251, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t251, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t255 = vcombine_f32(vget_low_f32(vaddq_f32(t254, t252)), vdup_n_f32(0));
v4f t256 = vcombine_f32(vpadd_f32(vget_low_f32(t255), vget_low_f32(t255)), vdup_n_f32(0));
v4f t257 = vcombine_f32(vrsqrte_f32(vget_low_f32(t256)), vdup_n_f32(0));
v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t257)), vdup_n_f32(0));
v4f t259 = vcombine_f32(vrsqrts_f32(vget_low_f32(t256), vget_low_f32(t258)), vdup_n_f32(0));
v4f t260 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t259)), vdup_n_f32(0));
v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t260)), vdup_n_f32(0));
v4f t262 = vcombine_f32(vrsqrts_f32(vget_low_f32(t256), vget_low_f32(t261)), vdup_n_f32(0));
v4f t263 = vcombine_f32(vmul_f32(vget_low_f32(t260), vget_low_f32(t262)), vdup_n_f32(0));
v4f t264 = vmulxq_laneq_f32(t253, t263, 0);
f32 t265 = vgetq_lane_f32(t264, 2);
f32 t266 = 0.0f * vgetq_lane_f32(t264, 1);
m203 = t265;
m202 = t264;
m201 = t266;
}
m208 = m203;
m207 = m202;
m206 = m201;
}
m213 = m208;
m212 = m207;
m211 = m206;
}
f32 t267 = m213 * 0.0f;
f32 t268 = __builtin_elementwise_fma(vgetq_lane_f32(m212, 0), 0.0f, m211);
f32 t269 = vgetq_lane_f32(m212, 0) - t267;
f32 t270 = m213 + t268;
f32 t271 = -1.0f - t270;
f32 t272 = (t271 >= 0.0f) ? -1.0f : t270;
f32 t273 = t272 + -1.0f;
f32 t274 = (t273 >= 0.0f) ? 1.0f : t272;
f32 r21 = Fn_acosf(t274);
f32 t275 = -(r21);
f32 v133 = At<f32>(frame, 0x1BC);
f32 t276 = (t269 < 0.0f) ? t275 : r21;
f32 v134 = At<f32>(G_71013BEB2C, 0);
f32 t277 = v134 - t276;
f32 v135 = At<f32>(G_71013BE478, 0);
f32 t278 = (t277 >= 0.0f) ? v134 : t276;
f32 t279 = t278 + v134;
f32 v136 = At<f32>(G_71013BED30, 0);
f32 t280 = (t279 >= 0.0f) ? v136 : t278;
f32 v137 = At<f32>(G_71013BEE04, 0);
f32 t281 = t280 * v137;
f32 t282 = __builtin_bit_cast(f32, (u32)(t281 != t281 ? 0 : t281 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t281 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t281));
f32 t283 = (f32)__builtin_bit_cast(s32, t282);
f32 t284 = __builtin_elementwise_fma(-(t283), v135, t280);
f32 t285 = t284 + v135;
f32 t286 = (t284 < 0.0f) ? t285 : t284;
m215 = t286;
m219 = v133;
}
At<f32>((void*)m44, 0x1C) = m215;
At<f32>((void*)m44, 0x20) = m215;
At<u32>((void*)m44, 0x2C8) = 0x3F000000;
m227 = m219;
}
u32 v138 = At<u32>((void*)m44, 0x490);
u32 t287 = (u32)((v138 != 0x0u) ? 1 : 0);
At<u8>((void*)m44, 0x4BC) = (u8)t287;
m234 = m227;
} else {
m234 = m171;
}
u32 v139 = (u32)At<u8>((void*)m44, 0xB49);
At<f32>(frame, 0x1D4) = f0;
f32 v140 = At<f32>((void*)m44, 0x910);
u32 v141 = At<u32>((void*)m44, 0x6E8);
u32 t288 = (u32)((!(m234 < 12.0f)) ? m60 : 0x0u + 1);
u64 v142 = At<u64>((void*)m44, 0x8D0);
At<u8>((void*)m44, 0xB49) = (u8)t288;
u32 t289 = (u32)(t288 ^ 0x1u);
u32 t290 = (u32)((v139 == 0x0u) ? 0x0u : t289);
f32 v143 = At<f32>((void*)v142, 0x0);
f32 v144 = At<f32>((void*)v142, 0x8);
f32 m257;
f32 m256;
f32 m258;
f32 m255;
if (v141 == 0) {
f32 v145 = At<f32>((void*)m44, 0x918);
f32 v146 = At<f32>(frame, 0x1E0);
m257 = v143;
m256 = v145;
m258 = v144;
m255 = v146;
} else {
f32 v147 = At<f32>((void*)m44, 0x918);
u64 v148 = At<u64>((void*)m44, 0x8D8);
f32 v149 = At<f32>(frame, 0x1E0);
u64 t291 = (u64)(((u64)((u64)v142 + 0xC) == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : (u64)((u64)v142 + 0xC));
f32 m252;
f32 m253;
if (t291 == v148) {
goto tail17;
}
{
f32 t292 = v143 - v140;
f32 t293 = v144 - v147;
f32 t294 = __builtin_elementwise_fma(t292, t292, 0.0f);
f32 t295 = __builtin_elementwise_fma(t293, t293, t294);
f32 v150 = At<f32>((void*)t291, 0x0);
f32 v151 = At<f32>((void*)t291, 0x8);
f32 t296 = v150 - v140;
f32 t297 = v151 - v147;
f32 t298 = __builtin_elementwise_fma(t296, t296, 0.0f);
f32 t299 = __builtin_elementwise_fma(t297, t297, t298);
if (!(t299 > t295)) {
goto tail17;
}
u64 t300 = (u64)(t291 + 0xCull);
u64 t301 = (u64)((t300 == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : t300);
f32 m247;
f32 m248;
if (t301 == v148) {
m247 = v150;
m248 = v151;
} else {
f32 m241;
f32 m242;
f32 l5 = v150;
f32 l6 = v151;
f32 l7 = t299;
u64 l8 = t301;
for (;;) {
f32 v152 = At<f32>((void*)l8, 0x0);
f32 t302 = v152 - v140;
f32 v153 = At<f32>((void*)l8, 0x8);
f32 t303 = v153 - v147;
f32 t304 = __builtin_elementwise_fma(t302, t302, 0.0f);
f32 t305 = __builtin_elementwise_fma(t303, t303, t304);
if (!(t305 > l7)) {
m241 = l5;
m242 = l6;
break;
} else {
u64 t306 = (u64)(((u64)((u64)l8 + 0xC) == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : (u64)((u64)l8 + 0xC));
if (t306 != v148) {
f32 nl5 = v152;
f32 nl6 = v153;
f32 nl7 = t305;
u64 nl8 = t306;
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
} else {
m241 = v152;
m242 = v153;
break;
}
}
}
m247 = m241;
m248 = m242;
}
m252 = m247;
m253 = m248;
goto tail18;
}
tail17:;
{
m252 = v143;
m253 = v144;
}
tail18:;
m257 = m252;
m256 = v147;
m258 = m253;
m255 = v149;
}
f32 t307 = v140 - m257;
At<u32>(frame, 0x9C) = t289;
f32 t308 = m256 - m258;
f32 t309 = __builtin_elementwise_fma(t307, t307, 0.0f);
f32 t310 = __builtin_elementwise_fma(t308, t308, t309);
u64 v154 = At<u64>(frame, 0x1C0);
u64 v155 = At<u64>(frame, 0x1C8);
f32 t311 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), 2);
f32 t312 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), 1);
u32 t313 = (u32)((!(t310 >= 1.0f)) ? 0x0u : t289);
At<f32>(frame, 0x18C) = t311;
At<f32>(frame, 0x188) = t312;
At<u32>(frame, 0x138) = t313;
f32 m769;
f32 m772;
u32 m775;
f32 m771;
if (((t313 >> 0) & 1) == 0) {
At<u8>((void*)m44, 0xB34) = 0x0;
m769 = m255;
m772 = 0.0f;
m775 = 0x0;
m771 = m234;
} else {
f32 m295;
f32 m293;
f32 m296;
f32 m294;
u64 m302;
u32 m303;
if (v141 == 0) {
f32 v156 = At<f32>(frame, 0x178);
f32 v157 = At<f32>(frame, 0x17C);
m295 = v156;
m293 = v143;
m296 = v157;
m294 = v144;
m302 = v142;
m303 = 0xFFFFFFFF;
} else {
u64 v158 = At<u64>((void*)m44, 0x8D8);
f32 v159 = At<f32>(frame, 0x178);
f32 v160 = At<f32>(frame, 0x17C);
u64 t314 = (u64)(((u64)((u64)v142 + 0xC) == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : (u64)((u64)v142 + 0xC));
f32 m284;
f32 m285;
u64 m291;
u32 m292;
if (t314 == v158) {
goto tail19;
}
{
f32 t315 = v143 - v159;
f32 v161 = At<f32>((void*)t314, 0x0);
f32 t316 = v144 - v160;
f32 t317 = __builtin_elementwise_fma(t315, t315, 0.0f);
f32 t318 = v161 - v159;
f32 t319 = __builtin_elementwise_fma(t316, t316, t317);
f32 v162 = At<f32>((void*)t314, 0x8);
f32 t320 = __builtin_elementwise_fma(t318, t318, 0.0f);
f32 t321 = v162 - v160;
f32 t322 = __builtin_elementwise_fma(t321, t321, t320);
if (!(t322 > t319)) {
goto tail19;
}
u64 t323 = (u64)(t314 + 0xCull);
u64 t324 = (u64)((t323 == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : t323);
f32 m270;
f32 m271;
u64 m276;
u32 m277;
if (t324 == v158) {
goto tail20;
}
{
f32 v163 = At<f32>((void*)t324, 0x0);
f32 t325 = v163 - v159;
f32 v164 = At<f32>((void*)t324, 0x8);
f32 t326 = v164 - v160;
f32 t327 = __builtin_elementwise_fma(t325, t325, 0.0f);
f32 t328 = __builtin_elementwise_fma(t326, t326, t327);
if (!(t328 > t322)) {
goto tail20;
}
f32 l9 = t325;
f32 l10 = t328;
f32 l11 = v163;
f32 l12 = v164;
u64 l13 = t324;
u64 l14 = 0x2;
for (;;) {
u64 t329 = (u64)(((u64)((u64)l13 + 0xC) == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : (u64)((u64)l13 + 0xC));
if (t329 == v158) {
break;
} else {
f32 v165 = At<f32>((void*)t329, 0x0);
u32 t330 = (u32)((u32)l14 + 0x1u);
f32 t331 = v165 - v159;
f32 v166 = At<f32>((void*)t329, 0x8);
f32 t332 = v166 - v160;
f32 t333 = __builtin_elementwise_fma(t331, t331, 0.0f);
f32 t334 = __builtin_elementwise_fma(t332, t332, t333);
if (t334 > l10) {
f32 nl9 = l11;
f32 nl10 = t334;
f32 nl11 = v165;
f32 nl12 = v166;
u64 nl13 = t329;
u64 nl14 = (u64)t330;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
} else {
break;
}
}
}
m270 = l11;
m271 = l12;
m276 = l13;
m277 = (u32)l14;
goto tail21;
}
tail20:;
{
m270 = v161;
m271 = v162;
m276 = t314;
m277 = 0x1;
}
tail21:;
m284 = m270;
m285 = m271;
m291 = m276;
m292 = m277;
goto tail22;
}
tail19:;
{
m284 = v143;
m285 = v144;
m291 = v142;
m292 = 0x0;
}
tail22:;
m295 = v159;
m293 = m284;
m296 = v160;
m294 = m285;
m302 = m291;
m303 = m292;
}
f32 t335 = m295 - m293;
f32 t336 = m296 - m294;
f32 t337 = t335 * t335;
f32 t338 = __builtin_elementwise_fma(t336, t336, t337);
f32 m306;
if (!(t338 > 0.0f)) {
m306 = 0.0f;
} else {
u64 v167 = At<u64>(frame, 0x1F0);
u64 v168 = At<u64>(frame, 0x1F8);
f64 v169 = At<f64>(G_71013BF2E0, 0);
v4f t339 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t338, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v167), vcreate_u64(v168))), 0);
v4f t340 = vcombine_f32(vget_low_f32(vmaxq_f32(t339, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t341 = vcombine_f32(vrsqrte_f32(vget_low_f32(t340)), vdup_n_f32(0));
v4f t342 = vcombine_f32(vmul_f32(vget_low_f32(t341), vget_low_f32(t341)), vdup_n_f32(0));
v4f t343 = vcombine_f32(vrsqrts_f32(vget_low_f32(t340), vget_low_f32(t342)), vdup_n_f32(0));
v4f t344 = vcombine_f32(vmul_f32(vget_low_f32(t341), vget_low_f32(t343)), vdup_n_f32(0));
v4f t345 = vcombine_f32(vmul_f32(vget_low_f32(t344), vget_low_f32(t344)), vdup_n_f32(0));
v4f t346 = vcombine_f32(vrsqrts_f32(vget_low_f32(t340), vget_low_f32(t345)), vdup_n_f32(0));
v4f t347 = vcombine_f32(vmul_f32(vget_low_f32(t344), vget_low_f32(t346)), vdup_n_f32(0));
f32 t348 = t338 * vgetq_lane_f32(t347, 0);
m306 = t348;
}
f32 v170 = At<f32>((void*)m302, 0x4);
f32 v171 = At<f32>((void*)m44, 0xB20);
u32 v172 = (u32)At<u8>((void*)m44, 0xAE0);
f32 m399;
f32 m400;
f32 m398;
f32 m402;
f32 m403;
f32 m401;
f32 m396;
f32 m397;
if (v141 == 0) {
m399 = 0.0f;
m400 = 0.0f;
m398 = 0.0f;
m402 = 0.0f;
m403 = 0.0f;
m401 = 0.0f;
m396 = 0.0f;
m397 = 0.0f;
} else {
u64 v173 = At<u64>((void*)m44, 0x8D8);
f64 v174 = At<f64>(G_71013BF2E0, 0);
f32 t349 = -(t336);
u32 t350 = (u32)(m303 + 0x1u);
f32 t351 = __builtin_elementwise_fma(t335, t335, 0.0f);
f32 t352 = __builtin_elementwise_fma(t336, t336, t351);
u32 t353 = __builtin_bit_cast(u32, t352);
u32 t354 = (u32)(t353 & 0x7FFFFFFFu);
f32 m380;
f32 m381;
f32 m379;
f32 m388;
f32 m389;
f32 m387;
f32 m377;
f32 m378;
f32 l15 = 0.0f;
f32 l16 = 0.0f;
f32 l17 = 0.0f;
f32 l18 = 0.0f;
f32 l19 = 0.0f;
f32 l20 = 0.0f;
f32 l21 = 0.0f;
f32 l22 = 0.0f;
u64 l23 = (u64)t350;
u64 l24 = v142;
for (;;) {
f32 v175 = At<f32>((void*)l24, 0x0);
f32 v176 = At<f32>((void*)l24, 0x8);
f32 t355 = v175 - m293;
f32 t356 = v176 - m294;
f32 m308;
f32 m309;
f32 m310;
if (t354 == 0) {
m308 = 0.0f;
m309 = 0.0f;
m310 = 0.0f;
} else {
f32 t357 = __builtin_elementwise_fma(t355, t335, 0.0f);
f32 t358 = __builtin_elementwise_fma(t356, t336, t357);
f32 t359 = t358 / t352;
f32 t360 = t335 * t359;
f32 t361 = t359 * 0.0f;
f32 t362 = t336 * t359;
m308 = t360;
m309 = t361;
m310 = t362;
}
f32 t363 = m293 + m308;
f32 t364 = v170 + m309;
f32 t365 = m294 + m310;
f32 t366 = t363 - m293;
f32 t367 = t364 - v170;
f32 t368 = t365 - m294;
f32 t369 = t366 * t366;
f32 t370 = __builtin_elementwise_fma(t367, t367, t369);
f32 t371 = __builtin_elementwise_fma(t368, t368, t370);
f32 m311;
if (!(t371 > 0.0f)) {
m311 = 0.0f;
} else {
u64 v177 = At<u64>(frame, 0x1F0);
u64 v178 = At<u64>(frame, 0x1F8);
v4f t372 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t371, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v177), vcreate_u64(v178))), 0);
v4f t373 = vcombine_f32(vget_low_f32(vmaxq_f32(t372, vreinterpretq_f32_f64(vsetq_lane_f64(v174, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t374 = vcombine_f32(vrsqrte_f32(vget_low_f32(t373)), vdup_n_f32(0));
v4f t375 = vcombine_f32(vmul_f32(vget_low_f32(t374), vget_low_f32(t374)), vdup_n_f32(0));
v4f t376 = vcombine_f32(vrsqrts_f32(vget_low_f32(t373), vget_low_f32(t375)), vdup_n_f32(0));
v4f t377 = vcombine_f32(vmul_f32(vget_low_f32(t374), vget_low_f32(t376)), vdup_n_f32(0));
v4f t378 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t377)), vdup_n_f32(0));
v4f t379 = vcombine_f32(vrsqrts_f32(vget_low_f32(t373), vget_low_f32(t378)), vdup_n_f32(0));
v4f t380 = vcombine_f32(vmul_f32(vget_low_f32(t377), vget_low_f32(t379)), vdup_n_f32(0));
f32 t381 = t371 * vgetq_lane_f32(t380, 0);
m311 = t381;
}
f32 m362;
f32 m363;
f32 m364;
f32 m365;
f32 m366;
f32 m369;
f32 m370;
f32 m371;
if (!(m311 < m306)) {
m362 = l15;
m363 = l16;
m364 = l17;
m365 = l18;
m366 = l19;
m369 = l20;
m370 = l21;
m371 = l22;
} else {
f32 t382 = t367 * 0.0f;
f32 t383 = __builtin_elementwise_fma(t366, t335, t382);
f32 t384 = __builtin_elementwise_fma(t368, t336, t383);
f32 m348;
f32 m349;
f32 m350;
f32 m351;
f32 m352;
f32 m355;
f32 m356;
f32 m357;
if (!(t384 >= 0.0f)) {
m348 = l15;
m349 = l16;
m350 = l17;
m351 = l18;
m352 = l19;
m355 = l20;
m356 = l21;
m357 = l22;
} else {
f32 t385 = v175 - t363;
u32 t386 = __builtin_bit_cast(u32, t385);
f32 m326;
if ((u32)(0x7F800000u & (u32)~t386) == 0) {
m326 = 0.0f;
} else {
f32 t387 = v176 - t365;
u32 t388 = __builtin_bit_cast(u32, t387);
f32 m321;
if ((u32)(0x7F800000u & (u32)~t388) == 0) {
m321 = 0.0f;
} else {
f32 t389 = __builtin_elementwise_fma(t385, t385, 0.0f);
f32 v179 = At<f32>(G_71013BE960, 0);
f32 t390 = __builtin_elementwise_fma(t387, t387, t389);
f32 m316;
if (!(t390 >= v179)) {
m316 = 0.0f;
} else {
f32 t391 = t385 * t385;
f32 t392 = __builtin_elementwise_fma(t387, t387, t391);
f32 m313;
if (!(t392 > 0.0f)) {
m313 = 0.0f;
} else {
u64 v180 = At<u64>(frame, 0x1F0);
u64 v181 = At<u64>(frame, 0x1F8);
v4f t393 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t392, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v180), vcreate_u64(v181))), 0);
v4f t394 = vcombine_f32(vget_low_f32(vmaxq_f32(t393, vreinterpretq_f32_f64(vsetq_lane_f64(v174, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t395 = vcombine_f32(vrsqrte_f32(vget_low_f32(t394)), vdup_n_f32(0));
v4f t396 = vcombine_f32(vmul_f32(vget_low_f32(t395), vget_low_f32(t395)), vdup_n_f32(0));
v4f t397 = vcombine_f32(vrsqrts_f32(vget_low_f32(t394), vget_low_f32(t396)), vdup_n_f32(0));
v4f t398 = vcombine_f32(vmul_f32(vget_low_f32(t395), vget_low_f32(t397)), vdup_n_f32(0));
v4f t399 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t398)), vdup_n_f32(0));
v4f t400 = vcombine_f32(vrsqrts_f32(vget_low_f32(t394), vget_low_f32(t399)), vdup_n_f32(0));
v4f t401 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t400)), vdup_n_f32(0));
f32 t402 = t392 * vgetq_lane_f32(t401, 0);
m313 = t402;
}
m316 = m313;
}
m321 = m316;
}
m326 = m321;
}
f32 t403 = t355 * t349;
f32 t404 = __builtin_elementwise_fma(t356, t335, t403);
f32 m338;
f32 m339;
f32 m340;
f32 m341;
f32 m342;
f32 m343;
f32 m344;
f32 m345;
if (!(t404 < 0.0f)) {
f32 m330;
f32 m331;
f32 m332;
f32 m333;
if (!(m326 > l19)) {
m330 = l17;
m331 = l19;
m332 = l21;
m333 = l22;
} else {
f32 v182 = At<f32>((void*)l24, 0x4);
m330 = v175;
m331 = m326;
m332 = v176;
m333 = v182;
}
m338 = l15;
m339 = l16;
m340 = m330;
m341 = l18;
m342 = m331;
m343 = l20;
m344 = m332;
m345 = m333;
} else {
f32 m334;
f32 m335;
f32 m336;
f32 m337;
if (!(m326 > l18)) {
m334 = l15;
m335 = l16;
m336 = l18;
m337 = l20;
} else {
f32 v183 = At<f32>((void*)l24, 0x4);
m334 = v176;
m335 = v183;
m336 = m326;
m337 = v175;
}
m338 = m334;
m339 = m335;
m340 = l17;
m341 = m336;
m342 = l19;
m343 = m337;
m344 = l21;
m345 = l22;
}
m348 = m338;
m349 = m339;
m350 = m340;
m351 = m341;
m352 = m342;
m355 = m343;
m356 = m344;
m357 = m345;
}
m362 = m348;
m363 = m349;
m364 = m350;
m365 = m351;
m366 = m352;
m369 = m355;
m370 = m356;
m371 = m357;
}
u32 t405 = (u32)((u32)l23 - 0x1u);
if ((u32)l23 == 0x1u) {
m380 = m365;
m381 = m366;
m379 = m364;
m388 = m370;
m389 = m371;
m387 = m369;
m377 = m362;
m378 = m363;
break;
} else {
u64 t406 = (u64)(((u64)((u64)l24 + 0xC) == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : (u64)((u64)l24 + 0xC));
if (t406 != v173) {
f32 nl15 = m362;
f32 nl16 = m363;
f32 nl17 = m364;
f32 nl18 = m365;
f32 nl19 = m366;
f32 nl20 = m369;
f32 nl21 = m370;
f32 nl22 = m371;
u64 nl23 = (u64)t405;
u64 nl24 = t406;
l15 = nl15;
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
} else {
m380 = m365;
m381 = m366;
m379 = m364;
m388 = m370;
m389 = m371;
m387 = m369;
m377 = m362;
m378 = m363;
break;
}
}
}
m399 = m380;
m400 = m381;
m398 = m379;
m402 = m388;
m403 = m389;
m401 = m387;
m396 = m377;
m397 = m378;
}
f32 t407 = 0.0f - v171;
f32 t408 = (t407 >= 0.0f) ? 0.0f : v171;
f32 t409 = t408 + -0.5f;
f32 t410 = t408 + t408;
f32 t411 = (t409 >= 0.0f) ? 1.0f : t410;
f32 v184 = At<f32>(G_71013BE8F4, 0);
f32 v185 = At<f32>(G_71013BED30, 0);
f32 t412 = __builtin_elementwise_fma(t411, v185, v184);
f32 t413 = __builtin_fabsf(t412);
f32 m411;
if (t413 <= v185) {
m411 = t412;
} else {
f32 v186 = At<f32>(G_71013BEE04, 0);
f32 v187 = At<f32>(G_71013BEC34, 0);
f32 v188 = At<f32>(G_71013BEB2C, 0);
f32 t414 = t412 * v186;
f32 t415 = __builtin_bit_cast(f32, (u32)(t414 != t414 ? 0 : t414 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t414 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t414));
f32 t416 = (f32)__builtin_bit_cast(s32, t415);
f32 t417 = __builtin_elementwise_fma(t416, v187, t412);
f32 t418 = t417 + v187;
f32 v189 = At<f32>(G_71013BE478, 0);
f32 t419 = t417 + v188;
f32 t420 = v188 - t417;
f32 t421 = t417 + v189;
f32 t422 = (t420 >= 0.0f) ? t421 : t417;
f32 t423 = (t419 >= 0.0f) ? t418 : t422;
m411 = t423;
}
f32 t424 = m411 * m411;
f32 v190 = At<f32>(G_71013BEC3C, 0);
f32 v191 = At<f32>(G_71013BEF7C, 0);
At<f32>(frame, 0x30) = v185;
f32 t425 = m411 * v190;
f32 t426 = m411 * t424;
f32 t427 = __builtin_elementwise_fma(t426, v191, t425);
f32 t428 = t424 * t426;
f32 v192 = At<f32>(G_71013BE8FC, 0);
f32 t429 = __builtin_elementwise_fma(t428, v192, t427);
f32 t430 = t424 * t428;
f32 v193 = At<f32>(G_71013BE9B4, 0);
f32 t431 = __builtin_elementwise_fma(t430, v193, t429);
f32 t432 = __builtin_elementwise_fma(t431, 0.5f, 0.5f);
f32 t433 = 1.0f - t432;
f32 t434 = (v172 != 0x0u) ? t433 : t432;
f32 m508;
f32 m504;
f32 m506;
f32 m502;
f32 m503;
if (!(m399 > m400)) {
f32 m456;
v4f m458;
f32 m457;
f32 m451;
f32 m472;
f32 m468;
f32 m470;
f32 m452;
f32 m466;
f32 m453;
f32 m467;
if (v172 != 0) {
goto tail23;
}
{
if (!(m400 > 0.0f)) {
goto tail23;
}
f32 t435 = m399 / m400;
f32 v194 = At<f32>(frame, 0x178);
f32 v195 = At<f32>(frame, 0x17C);
f32 t436 = __builtin_elementwise_fma(t335, t335, 0.0f);
f32 t437 = __builtin_elementwise_fma(t336, t336, t436);
u32 t438 = __builtin_bit_cast(u32, t437);
f32 m417;
f32 m415;
f32 m414;
if (!((u32)(t438 & 0x7F800000u) == 0)) {
goto tail25;
}
{
if ((u32)(t438 & 0x7FFFFFu) != 0) {
goto tail25;
}
m417 = 0.0f;
m415 = 0.0f;
m414 = 0.0f;
goto tail26;
}
tail25:;
{
f32 t439 = m398 - m293;
f32 t440 = m402 - m294;
f32 t441 = __builtin_elementwise_fma(t439, t335, 0.0f);
f32 t442 = __builtin_elementwise_fma(t440, t336, t441);
f32 t443 = t442 / t437;
f32 t444 = t443 * 0.0f;
f32 t445 = t335 * t443;
f32 t446 = t336 * t443;
m417 = t445;
m415 = t446;
m414 = t444;
}
tail26:;
f32 t447 = m293 + m417;
f32 t448 = 1.0f - t435;
f32 t449 = m294 + m415;
f32 t450 = v170 + m414;
f32 t451 = m398 - t447;
f32 t452 = t448 * t434;
u32 t453 = __builtin_bit_cast(u32, t451);
f32 t454 = m400 * t452;
f32 m430;
f32 m426;
f32 m429;
if ((u32)(0x7F800000u & (u32)~t453) == 0) {
goto tail27;  // warm 6
}
{
f32 t455 = m403 - t450;
u32 t456 = __builtin_bit_cast(u32, t455);
if ((u32)(0x7F800000u & (u32)~t456) == 0) {
goto tail27;  // warm 7
}
f32 t457 = m402 - t449;
u32 t458 = __builtin_bit_cast(u32, t457);
f32 m422;
f32 m418;
f32 m421;
if ((u32)(0x7F800000u & (u32)~t458) == 0) {
m422 = 0.0f;
m418 = 0.0f;
m421 = 0.0f;
} else {
f64 t459 = __builtin_bit_cast(f64, (u64)t458);
v4f t460 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t455, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t451, vdupq_n_f32(0), 0), 1);
f32 t461 = t455 * t455;
f32 t462 = __builtin_elementwise_fma(t451, t451, t461);
f32 t463 = __builtin_elementwise_fma(t457, t457, t462);
v4f t464 = vcombine_f32(vmul_f32(vget_low_f32(t460), vget_low_f32(t460)), vdup_n_f32(0));
v4f t465 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t459, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t460), 1));
v4f t466 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t459, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t459, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t467 = vcombine_f32(vget_low_f32(vaddq_f32(t466, t464)), vdup_n_f32(0));
v4f t468 = vcombine_f32(vpadd_f32(vget_low_f32(t467), vget_low_f32(t467)), vdup_n_f32(0));
v4f t469 = vcombine_f32(vrsqrte_f32(vget_low_f32(t468)), vdup_n_f32(0));
v4f t470 = vcombine_f32(vmul_f32(vget_low_f32(t469), vget_low_f32(t469)), vdup_n_f32(0));
v4f t471 = vcombine_f32(vrsqrts_f32(vget_low_f32(t468), vget_low_f32(t470)), vdup_n_f32(0));
v4f t472 = vcombine_f32(vmul_f32(vget_low_f32(t469), vget_low_f32(t471)), vdup_n_f32(0));
v4f t473 = vcombine_f32(vmul_f32(vget_low_f32(t472), vget_low_f32(t472)), vdup_n_f32(0));
v4f t474 = vcombine_f32(vrsqrts_f32(vget_low_f32(t468), vget_low_f32(t473)), vdup_n_f32(0));
v4f t475 = vcombine_f32(vmul_f32(vget_low_f32(t472), vget_low_f32(t474)), vdup_n_f32(0));
v4f t476 = vmulxq_laneq_f32(t465, t475, 0);
f32 v196 = At<f32>(G_71013BE960, 0);
f32 t477 = vgetq_lane_f32(t476, 2);
f32 t478 = vgetq_lane_f32(t476, 1);
f32 t479 = (!(t463 >= v196)) ? 0.0f : vgetq_lane_f32(t476, 0);
f32 t480 = (!(t463 >= v196)) ? 0.0f : t478;
f32 t481 = (!(t463 >= v196)) ? 0.0f : t477;
m422 = t479;
m418 = t480;
m421 = t481;
}
m430 = m422;
m426 = m418;
m429 = m421;
goto tail28;
}
tail27:;
{
m430 = 0.0f;
m426 = 0.0f;
m429 = 0.0f;
}
tail28:;
f32 t482 = t454 * m430;
f32 t483 = t454 * m426;
f32 t484 = t454 * m429;
f32 t485 = t447 + t482;
f32 t486 = t450 + t483;
f32 t487 = t449 + t484;
m472 = t486;
m468 = t485;
m470 = t487;
m466 = v194;
m467 = v195;
goto tail29;
}
tail23:;
{
u32 t488 = __builtin_bit_cast(u32, t335);
f32 t489 = m306 * 0.5f;
f32 v197 = At<f32>(frame, 0x178);
f32 v198 = At<f32>(frame, 0x17C);
v4f m448;
f32 m447;
f32 m444;
if ((u32)(0x7F800000u & (u32)~t488) == 0) {
m448 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 8
m447 = 0.0f;  // warm 8
m444 = 0.0f;  // warm 8
} else {
u32 t490 = __builtin_bit_cast(u32, t336);
u32 t491 = (u32)(t490 & 0x7F800000u);
v4f m443;
f32 m442;
f32 m439;
if (t491 == 0x7F800000u) {
m443 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m442 = 0.0f;
m439 = 0.0f;
} else {
f32 t492 = __builtin_elementwise_fma(t335, t335, 0.0f);
f32 v199 = At<f32>(G_71013BE960, 0);
f32 t493 = __builtin_elementwise_fma(t336, t336, t492);
v4f m438;
f32 m437;
f32 m434;
if (!(t493 >= v199)) {
m438 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m437 = 0.0f;
m434 = 0.0f;
} else {
v4f t494 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t335, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t495 = __builtin_bit_cast(f64, (u64)t490);
v4f t496 = vcombine_f32(vmul_f32(vget_low_f32(t494), vget_low_f32(t494)), vdup_n_f32(0));
v4f t497 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t495, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t494), 1));
v4f t498 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t495, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t495, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t499 = vcombine_f32(vget_low_f32(vaddq_f32(t498, t496)), vdup_n_f32(0));
v4f t500 = vcombine_f32(vpadd_f32(vget_low_f32(t499), vget_low_f32(t499)), vdup_n_f32(0));
v4f t501 = vcombine_f32(vrsqrte_f32(vget_low_f32(t500)), vdup_n_f32(0));
v4f t502 = vcombine_f32(vmul_f32(vget_low_f32(t501), vget_low_f32(t501)), vdup_n_f32(0));
v4f t503 = vcombine_f32(vrsqrts_f32(vget_low_f32(t500), vget_low_f32(t502)), vdup_n_f32(0));
v4f t504 = vcombine_f32(vmul_f32(vget_low_f32(t501), vget_low_f32(t503)), vdup_n_f32(0));
v4f t505 = vcombine_f32(vmul_f32(vget_low_f32(t504), vget_low_f32(t504)), vdup_n_f32(0));
v4f t506 = vcombine_f32(vrsqrts_f32(vget_low_f32(t500), vget_low_f32(t505)), vdup_n_f32(0));
v4f t507 = vcombine_f32(vmul_f32(vget_low_f32(t504), vget_low_f32(t506)), vdup_n_f32(0));
v4f t508 = vmulxq_laneq_f32(t497, t507, 0);
f32 t509 = vgetq_lane_f32(t508, 2);
f32 t510 = vgetq_lane_f32(t508, 1);
m438 = t508;
m437 = t510;
m434 = t509;
}
m443 = m438;
m442 = m437;
m439 = m434;
}
m448 = m443;
m447 = m442;
m444 = m439;
}
m456 = t489;
m458 = m448;
m457 = m447;
m451 = m444;
m452 = v197;
m453 = v198;
goto tail24;
}
tail24:;
{
f32 t511 = m456 * vgetq_lane_f32(m458, 0);
f32 t512 = m456 * m457;
f32 t513 = m456 * m451;
f32 t514 = m293 + t511;
f32 t515 = v170 + t512;
f32 t516 = m294 + t513;
m472 = t515;
m468 = t514;
m470 = t516;
m466 = m452;
m467 = m453;
goto tail29;
}
tail29:;
m508 = m472;
m504 = m468;
m506 = m470;
m502 = m466;
m503 = m467;
} else {
f32 t517 = m400 / m399;
f32 t518 = __builtin_elementwise_fma(t335, t335, 0.0f);
f32 t519 = __builtin_elementwise_fma(t336, t336, t518);
u32 t520 = __builtin_bit_cast(u32, t519);
f32 m476;
f32 m479;
f32 m477;
if (!((u32)(t520 & 0x7F800000u) == 0)) {
goto tail30;
}
{
if ((u32)(t520 & 0x7FFFFFu) != 0) {
goto tail30;
}
m476 = 0.0f;
m479 = 0.0f;
m477 = 0.0f;
goto tail31;
}
tail30:;
{
f32 t521 = m401 - m293;
f32 t522 = m396 - m294;
f32 t523 = __builtin_elementwise_fma(t521, t335, 0.0f);
f32 t524 = __builtin_elementwise_fma(t522, t336, t523);
f32 t525 = t524 / t519;
f32 t526 = t525 * 0.0f;
f32 t527 = t335 * t525;
f32 t528 = t336 * t525;
m476 = t526;
m479 = t527;
m477 = t528;
}
tail31:;
f32 t529 = v170 + m476;
f32 v200 = At<f32>(frame, 0x178);
f32 t530 = m293 + m479;
f32 v201 = At<f32>(frame, 0x17C);
f32 t531 = m294 + m477;
f32 t532 = 1.0f - t517;
f32 t533 = t532 * t434;
f32 t534 = m399 * t533;
f32 t535 = m401 - t530;
u32 t536 = __builtin_bit_cast(u32, t535);
f32 m488;
f32 m493;
f32 m492;
if ((u32)(0x7F800000u & (u32)~t536) == 0) {
goto tail32;  // warm 9
}
{
f32 t537 = m397 - t529;
u32 t538 = __builtin_bit_cast(u32, t537);
if ((u32)(0x7F800000u & (u32)~t538) == 0) {
goto tail32;  // warm 10
}
f32 t539 = m396 - t531;
u32 t540 = __builtin_bit_cast(u32, t539);
f32 m480;
f32 m485;
f32 m484;
if ((u32)(0x7F800000u & (u32)~t540) == 0) {
m480 = 0.0f;
m485 = 0.0f;
m484 = 0.0f;
} else {
f32 t541 = t537 * t537;
f32 t542 = __builtin_elementwise_fma(t535, t535, t541);
v4f t543 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t537, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t535, vdupq_n_f32(0), 0), 1);
f64 t544 = __builtin_bit_cast(f64, (u64)t540);
f32 t545 = __builtin_elementwise_fma(t539, t539, t542);
v4f t546 = vcombine_f32(vmul_f32(vget_low_f32(t543), vget_low_f32(t543)), vdup_n_f32(0));
v4f t547 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t544, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t543), 1));
v4f t548 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t544, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t544, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t549 = vcombine_f32(vget_low_f32(vaddq_f32(t548, t546)), vdup_n_f32(0));
v4f t550 = vcombine_f32(vpadd_f32(vget_low_f32(t549), vget_low_f32(t549)), vdup_n_f32(0));
v4f t551 = vcombine_f32(vrsqrte_f32(vget_low_f32(t550)), vdup_n_f32(0));
v4f t552 = vcombine_f32(vmul_f32(vget_low_f32(t551), vget_low_f32(t551)), vdup_n_f32(0));
v4f t553 = vcombine_f32(vrsqrts_f32(vget_low_f32(t550), vget_low_f32(t552)), vdup_n_f32(0));
v4f t554 = vcombine_f32(vmul_f32(vget_low_f32(t551), vget_low_f32(t553)), vdup_n_f32(0));
v4f t555 = vcombine_f32(vmul_f32(vget_low_f32(t554), vget_low_f32(t554)), vdup_n_f32(0));
v4f t556 = vcombine_f32(vrsqrts_f32(vget_low_f32(t550), vget_low_f32(t555)), vdup_n_f32(0));
v4f t557 = vcombine_f32(vmul_f32(vget_low_f32(t554), vget_low_f32(t556)), vdup_n_f32(0));
v4f t558 = vmulxq_laneq_f32(t547, t557, 0);
f32 v202 = At<f32>(G_71013BE960, 0);
f32 t559 = vgetq_lane_f32(t558, 2);
f32 t560 = vgetq_lane_f32(t558, 1);
f32 t561 = (!(t545 >= v202)) ? 0.0f : vgetq_lane_f32(t558, 0);
f32 t562 = (!(t545 >= v202)) ? 0.0f : t560;
f32 t563 = (!(t545 >= v202)) ? 0.0f : t559;
m480 = t561;
m485 = t562;
m484 = t563;
}
m488 = m480;
m493 = m485;
m492 = m484;
goto tail33;
}
tail32:;
{
m488 = 0.0f;
m493 = 0.0f;
m492 = 0.0f;
}
tail33:;
f32 t564 = t534 * m488;
f32 t565 = t534 * m493;
f32 t566 = t534 * m492;
f32 t567 = t530 + t564;
f32 t568 = t529 + t565;
f32 t569 = t531 + t566;
m508 = t568;
m504 = t567;
m506 = t569;
m502 = v200;
m503 = v201;
}
f32 v203 = At<f32>(frame, 0x160);
f32 t570 = v203 - m508;
f32 t571 = t570 * 0.0f;
f32 t572 = m508 + t570;
f32 t573 = m504 + t571;
f32 t574 = v203 - v170;
f32 t575 = m506 + t571;
f32 t576 = t572 - v203;
At<f32>(frame, 0xDC) = t572;
f32 t577 = t574 * 0.0f;
f32 t578 = t573 - m502;
f32 t579 = t575 - m503;
f32 t580 = m293 + t577;
f32 t581 = t578 * t578;
f32 t582 = __builtin_elementwise_fma(t576, t576, t581);
f32 t583 = m294 + t577;
f32 t584 = __builtin_elementwise_fma(t579, t579, t582);
f32 m512;
if (!(t584 > 0.0f)) {
m512 = 0.0f;
} else {
u64 v204 = At<u64>(frame, 0x1F0);
u64 v205 = At<u64>(frame, 0x1F8);
f64 v206 = At<f64>(G_71013BF2E0, 0);
v4f t585 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t584, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v204), vcreate_u64(v205))), 0);
v4f t586 = vcombine_f32(vget_low_f32(vmaxq_f32(t585, vreinterpretq_f32_f64(vsetq_lane_f64(v206, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t587 = vcombine_f32(vrsqrte_f32(vget_low_f32(t586)), vdup_n_f32(0));
v4f t588 = vcombine_f32(vmul_f32(vget_low_f32(t587), vget_low_f32(t587)), vdup_n_f32(0));
v4f t589 = vcombine_f32(vrsqrts_f32(vget_low_f32(t586), vget_low_f32(t588)), vdup_n_f32(0));
v4f t590 = vcombine_f32(vmul_f32(vget_low_f32(t587), vget_low_f32(t589)), vdup_n_f32(0));
v4f t591 = vcombine_f32(vmul_f32(vget_low_f32(t590), vget_low_f32(t590)), vdup_n_f32(0));
v4f t592 = vcombine_f32(vrsqrts_f32(vget_low_f32(t586), vget_low_f32(t591)), vdup_n_f32(0));
v4f t593 = vcombine_f32(vmul_f32(vget_low_f32(t590), vget_low_f32(t592)), vdup_n_f32(0));
f32 t594 = t584 * vgetq_lane_f32(t593, 0);
m512 = t594;
}
f32 t595 = t580 - t573;
f32 t596 = t583 - t575;
f32 t597 = t595 * t595;
f32 t598 = __builtin_elementwise_fma(t596, t596, t597);
f32 m516;
if (!(t598 > 0.0f)) {
m516 = 0.0f;
} else {
u64 v207 = At<u64>(frame, 0x1F0);
u64 v208 = At<u64>(frame, 0x1F8);
f64 v209 = At<f64>(G_71013BF2E0, 0);
v4f t599 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t598, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v207), vcreate_u64(v208))), 0);
v4f t600 = vcombine_f32(vget_low_f32(vmaxq_f32(t599, vreinterpretq_f32_f64(vsetq_lane_f64(v209, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t601 = vcombine_f32(vrsqrte_f32(vget_low_f32(t600)), vdup_n_f32(0));
v4f t602 = vcombine_f32(vmul_f32(vget_low_f32(t601), vget_low_f32(t601)), vdup_n_f32(0));
v4f t603 = vcombine_f32(vrsqrts_f32(vget_low_f32(t600), vget_low_f32(t602)), vdup_n_f32(0));
v4f t604 = vcombine_f32(vmul_f32(vget_low_f32(t601), vget_low_f32(t603)), vdup_n_f32(0));
v4f t605 = vcombine_f32(vmul_f32(vget_low_f32(t604), vget_low_f32(t604)), vdup_n_f32(0));
v4f t606 = vcombine_f32(vrsqrts_f32(vget_low_f32(t600), vget_low_f32(t605)), vdup_n_f32(0));
v4f t607 = vcombine_f32(vmul_f32(vget_low_f32(t604), vget_low_f32(t606)), vdup_n_f32(0));
f32 t608 = t598 * vgetq_lane_f32(t607, 0);
m516 = t608;
}
f32 t609 = v170 + t574;
v4f t610 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t576, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t578, vdupq_n_f32(0), 0), 1);
f32 t611 = m512 / 3.0f;
f32 t612 = m516 / 3.0f;
f32 t613 = t580 - m502;
u32 t614 = __builtin_bit_cast(u32, t613);
f32 t615 = t611 - t612;
f32 t616 = (t615 >= 0.0f) ? t612 : t611;
f32 m544;
f32 m549;
v4f m546;
if ((u32)(0x7F800000u & (u32)~t614) == 0) {
m544 = 0.0f;
m549 = 0.0f;
m546 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 v210 = At<f32>(frame, 0x160);
f32 t617 = t609 - v210;
u32 t618 = __builtin_bit_cast(u32, t617);
f32 m535;
f32 m540;
v4f m537;
if ((u32)(0x7F800000u & (u32)~t618) == 0) {
m535 = 0.0f;
m540 = 0.0f;
m537 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 v211 = At<f32>(frame, 0x17C);
f32 t619 = t583 - v211;
u32 t620 = __builtin_bit_cast(u32, t619);
f32 m528;
f32 m533;
v4f m530;
if ((u32)(0x7F800000u & (u32)~t620) == 0) {
m528 = 0.0f;
m533 = 0.0f;
m530 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t621 = t617 * t617;
f32 t622 = __builtin_elementwise_fma(t613, t613, t621);
f32 v212 = At<f32>(G_71013BE960, 0);
f32 t623 = __builtin_elementwise_fma(t619, t619, t622);
f32 m521;
f32 m526;
v4f m523;
if (!(t623 >= v212)) {
m521 = 0.0f;
m526 = 0.0f;
m523 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t624 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t617, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t613, vdupq_n_f32(0), 0), 1);
f64 t625 = __builtin_bit_cast(f64, (u64)t620);
v4f t626 = vcombine_f32(vmul_f32(vget_low_f32(t624), vget_low_f32(t624)), vdup_n_f32(0));
v4f t627 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t625, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t624), 1));
v4f t628 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t625, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t625, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t629 = vcombine_f32(vget_low_f32(vaddq_f32(t628, t626)), vdup_n_f32(0));
v4f t630 = vcombine_f32(vpadd_f32(vget_low_f32(t629), vget_low_f32(t629)), vdup_n_f32(0));
v4f t631 = vcombine_f32(vrsqrte_f32(vget_low_f32(t630)), vdup_n_f32(0));
v4f t632 = vcombine_f32(vmul_f32(vget_low_f32(t631), vget_low_f32(t631)), vdup_n_f32(0));
v4f t633 = vcombine_f32(vrsqrts_f32(vget_low_f32(t630), vget_low_f32(t632)), vdup_n_f32(0));
v4f t634 = vcombine_f32(vmul_f32(vget_low_f32(t631), vget_low_f32(t633)), vdup_n_f32(0));
v4f t635 = vcombine_f32(vmul_f32(vget_low_f32(t634), vget_low_f32(t634)), vdup_n_f32(0));
v4f t636 = vcombine_f32(vrsqrts_f32(vget_low_f32(t630), vget_low_f32(t635)), vdup_n_f32(0));
v4f t637 = vcombine_f32(vmul_f32(vget_low_f32(t634), vget_low_f32(t636)), vdup_n_f32(0));
v4f t638 = vmulxq_laneq_f32(t627, t637, 0);
f32 t639 = vgetq_lane_f32(t638, 2);
f32 t640 = vgetq_lane_f32(t638, 1);
m521 = t639;
m526 = t640;
m523 = t638;
}
m528 = m521;
m533 = m526;
m530 = m523;
}
m535 = m528;
m540 = m533;
m537 = m530;
}
m544 = m535;
m549 = m540;
m546 = m537;
}
u32 t641 = __builtin_bit_cast(u32, t578);
f32 t642 = -(m544 * t578);
At<f32>(frame, 0x94) = t580;
At<f32>(frame, 0x98) = t583;
At<f32>(frame, 0x100) = t573;
u32 t643 = (u32)(t641 & 0x7F800000u);
At<f32>(frame, 0xD0) = t575;
At<f32>(frame, 0x8C) = t612;
At<f32>(frame, 0x90) = t609;
At<f32>(frame, 0x84) = t611;
At<f32>(frame, 0x88) = t596;
At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, t576);
At<u64>(frame, 0x68) = 0x0;
At<u64>(frame, 0x70) = (u64)__builtin_bit_cast(u32, t578);
At<u64>(frame, 0x78) = 0x0;
f32 m558;
v4f m559;
f32 m560;
if (t643 == 0x7F800000u) {
goto tail34;  // warm 11
}
{
u32 t644 = __builtin_bit_cast(u32, t576);
if ((u32)(0x7F800000u & (u32)~t644) == 0) {
goto tail34;  // warm 12
}
u32 t645 = __builtin_bit_cast(u32, t579);
if ((u32)(0x7F800000u & (u32)~t645) == 0) {
goto tail34;  // warm 13
}
f32 t646 = t576 * t576;
f32 t647 = __builtin_elementwise_fma(t578, t578, t646);
f32 v213 = At<f32>(G_71013BE960, 0);
f32 t648 = __builtin_elementwise_fma(t579, t579, t647);
f32 m552;
v4f m553;
f32 m554;
if (!(t648 >= v213)) {
m552 = 0.0f;
m553 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m554 = 0.0f;
} else {
f64 t649 = __builtin_bit_cast(f64, (u64)t645);
v4f t650 = vcombine_f32(vmul_f32(vget_low_f32(t610), vget_low_f32(t610)), vdup_n_f32(0));
v4f t651 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t649, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t610), 1));
v4f t652 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t649, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t649, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t653 = vcombine_f32(vget_low_f32(vaddq_f32(t652, t650)), vdup_n_f32(0));
v4f t654 = vcombine_f32(vpadd_f32(vget_low_f32(t653), vget_low_f32(t653)), vdup_n_f32(0));
v4f t655 = vcombine_f32(vrsqrte_f32(vget_low_f32(t654)), vdup_n_f32(0));
v4f t656 = vcombine_f32(vmul_f32(vget_low_f32(t655), vget_low_f32(t655)), vdup_n_f32(0));
v4f t657 = vcombine_f32(vrsqrts_f32(vget_low_f32(t654), vget_low_f32(t656)), vdup_n_f32(0));
v4f t658 = vcombine_f32(vmul_f32(vget_low_f32(t655), vget_low_f32(t657)), vdup_n_f32(0));
v4f t659 = vcombine_f32(vmul_f32(vget_low_f32(t658), vget_low_f32(t658)), vdup_n_f32(0));
v4f t660 = vcombine_f32(vrsqrts_f32(vget_low_f32(t654), vget_low_f32(t659)), vdup_n_f32(0));
v4f t661 = vcombine_f32(vmul_f32(vget_low_f32(t658), vget_low_f32(t660)), vdup_n_f32(0));
v4f t662 = vmulxq_laneq_f32(t651, t661, 0);
f32 t663 = vgetq_lane_f32(t662, 2);
f32 t664 = vgetq_lane_f32(t662, 1);
m552 = t664;
m553 = t662;
m554 = t663;
}
m558 = m552;
m559 = m553;
m560 = m554;
goto tail36;
}
tail34:;
{
m558 = 0.0f;
m559 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m560 = 0.0f;
}
tail36:;
f32 t665 = m549 * m558;
f32 t666 = __builtin_elementwise_fma(vgetq_lane_f32(m559, 0), vgetq_lane_f32(m546, 0), t665);
f32 t667 = __builtin_elementwise_fma(t579, vgetq_lane_f32(m546, 0), t642);
v4f t668 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t595, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t669 = -(m544);
At<f32>(frame, 0x5C) = t669;
f32 t670 = __builtin_elementwise_fma(m560, m544, t666);
At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t610), 0);
At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t610), 1);
At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(m546), 0);
At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(m546), 1);
At<u64>(frame, 0xC0) = (u64)__builtin_bit_cast(u32, t595);
At<u64>(frame, 0xC8) = 0x0;
f32 t671 = -1.0f - t670;
At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t668), 0);
At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t668), 1);
f32 t672 = (t671 >= 0.0f) ? -1.0f : t670;
f32 t673 = t672 + -1.0f;
f32 t674 = (t673 >= 0.0f) ? 1.0f : t672;
f32 r22 = Fn_acosf(t674);
u64 v214 = At<u64>(frame, 0x60);
u64 v215 = At<u64>(frame, 0x68);
v4f m582;
f32 m584;
f32 m581;
if (t643 == 0x7F800000u) {
m582 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m584 = 0.0f;
m581 = 0.0f;
} else {
u32 t675 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v214));
v4f m576;
f32 m578;
f32 m575;
if ((u32)(0x7F800000u & (u32)~t675) == 0) {
m576 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m578 = 0.0f;
m575 = 0.0f;
} else {
u32 t676 = __builtin_bit_cast(u32, t579);
v4f m571;
f32 m573;
f32 m570;
if ((u32)(0x7F800000u & (u32)~t676) == 0) {
m571 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m573 = 0.0f;
m570 = 0.0f;
} else {
u64 v216 = At<u64>(frame, 0x70);
u64 v217 = At<u64>(frame, 0x78);
f32 t677 = __builtin_bit_cast(f32, (u32)v214) * __builtin_bit_cast(f32, (u32)v214);
f32 t678 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v216), __builtin_bit_cast(f32, (u32)v216), t677);
f32 v218 = At<f32>(G_71013BE960, 0);
f32 t679 = __builtin_elementwise_fma(t579, t579, t678);
v4f m566;
f32 m568;
f32 m565;
if (!(t679 >= v218)) {
m566 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m568 = 0.0f;
m565 = 0.0f;
} else {
u64 v219 = At<u64>(frame, 0x40);
u64 v220 = At<u64>(frame, 0x48);
f64 t680 = __builtin_bit_cast(f64, (u64)t676);
v4f t681 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v219), vcreate_u64(v220)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v219), vcreate_u64(v220))))), vdup_n_f32(0));
v4f t682 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t680, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v219), vcreate_u64(v220)))), 1));
v4f t683 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t680, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t680, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t684 = vcombine_f32(vget_low_f32(vaddq_f32(t683, t681)), vdup_n_f32(0));
v4f t685 = vcombine_f32(vpadd_f32(vget_low_f32(t684), vget_low_f32(t684)), vdup_n_f32(0));
v4f t686 = vcombine_f32(vrsqrte_f32(vget_low_f32(t685)), vdup_n_f32(0));
v4f t687 = vcombine_f32(vmul_f32(vget_low_f32(t686), vget_low_f32(t686)), vdup_n_f32(0));
v4f t688 = vcombine_f32(vrsqrts_f32(vget_low_f32(t685), vget_low_f32(t687)), vdup_n_f32(0));
v4f t689 = vcombine_f32(vmul_f32(vget_low_f32(t686), vget_low_f32(t688)), vdup_n_f32(0));
v4f t690 = vcombine_f32(vmul_f32(vget_low_f32(t689), vget_low_f32(t689)), vdup_n_f32(0));
v4f t691 = vcombine_f32(vrsqrts_f32(vget_low_f32(t685), vget_low_f32(t690)), vdup_n_f32(0));
v4f t692 = vcombine_f32(vmul_f32(vget_low_f32(t689), vget_low_f32(t691)), vdup_n_f32(0));
v4f t693 = vmulxq_laneq_f32(t682, t692, 0);
f32 t694 = vgetq_lane_f32(t693, 2);
f32 t695 = vgetq_lane_f32(t693, 1);
m566 = t693;
m568 = t695;
m565 = t694;
}
m571 = m566;
m573 = m568;
m570 = m565;
}
m576 = m571;
m578 = m573;
m575 = m570;
}
m582 = m576;
m584 = m578;
m581 = m575;
}
u64 v221 = At<u64>(frame, 0xB0);
u64 v222 = At<u64>(frame, 0xB8);
f32 t696 = t616 * __builtin_bit_cast(f32, (u32)v221);
At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m582), 0);
At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m582), 1);
At<f32>(frame, 0x70) = t696;
f32 t697 = t616 * m549;
f32 t698 = t616 * m544;
At<f32>(frame, 0x60) = t697;
f32 t699 = -(r22);
f32 t700 = (t667 < 0.0f) ? r22 : t699;
f32 t701 = t700 * 0.5f;
f32 r23 = Fn_cosf(t701);
f32 r24 = Fn_sinf(t701);
u64 v223 = At<u64>(frame, 0x1C0);
u64 v224 = At<u64>(frame, 0x1C8);
f32 t702 = __builtin_bit_cast(f32, (u32)v223) * r24;
f32 v225 = At<f32>(frame, 0x188);
f32 v226 = At<f32>(frame, 0x18C);
f32 t703 = v225 * r24;
f32 t704 = v226 * r24;
u64 v227 = At<u64>(frame, 0x40);
u64 v228 = At<u64>(frame, 0x48);
f32 t705 = m584 * t703;
f32 t706 = __builtin_elementwise_fma(t702, __builtin_bit_cast(f32, (u32)v227), t705);
f32 t707 = __builtin_bit_cast(f32, (u32)v227) * t704;
f32 t708 = __builtin_elementwise_fma(r23, m584, t707);
f32 t709 = m581 * t703;
f32 t710 = __builtin_elementwise_fma(r23, __builtin_bit_cast(f32, (u32)v227), t709);
f32 t711 = m584 * t702;
f32 t712 = __builtin_elementwise_fma(r23, m581, t711);
f32 t713 = __builtin_elementwise_fma(t704, m581, t706);
f32 t714 = __builtin_elementwise_fma(-(m581), t702, t708);
f32 t715 = __builtin_elementwise_fma(-(m584), t704, t710);
f32 t716 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v227)), t703, t712);
f32 t717 = t703 * t713;
f32 t718 = __builtin_elementwise_fma(t714, r23, t717);
f32 t719 = t702 * t713;
f32 t720 = __builtin_elementwise_fma(t715, r23, t719);
f32 t721 = __builtin_elementwise_fma(-(t716), t702, t718);
f32 t722 = __builtin_elementwise_fma(-(t714), t704, t720);
f32 t723 = __builtin_elementwise_fma(t704, t715, t721);
f32 t724 = t704 * t713;
f32 t725 = __builtin_elementwise_fma(t716, r23, t724);
f32 t726 = __builtin_elementwise_fma(t703, t716, t722);
f32 v229 = At<f32>(frame, 0x84);
u64 v230 = At<u64>(frame, 0xC0);
u64 v231 = At<u64>(frame, 0xC8);
f32 t727 = __builtin_elementwise_fma(-(t715), t703, t725);
u32 t728 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v230));
f32 t729 = __builtin_elementwise_fma(t702, t714, t727);
f32 t730 = v229 * t726;
f32 t731 = v229 * t723;
u32 t732 = (u32)(t728 & 0x7F800000u);
f32 t733 = v229 * t729;
f32 v232 = At<f32>(frame, 0x5C);
f32 t734 = __builtin_bit_cast(f32, (u32)v230) * v232;
f32 m598;
f32 m599;
f32 m597;
f32 m595;
f32 m596;
v4f m600;
f32 m601;
if (t732 == 0x7F800000u) {
f32 v233 = At<f32>(frame, 0x178);  // warm 14
f32 v234 = At<f32>(frame, 0x100);  // warm 14
f32 v235 = At<f32>(frame, 0xD0);  // warm 14
f32 v236 = At<f32>(frame, 0x88);  // warm 14
m598 = v234;  // warm 14
m599 = v235;  // warm 14
m597 = v233;  // warm 14
m595 = v236;  // warm 14
m596 = 0.0f;  // warm 14
m600 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 14
m601 = 0.0f;  // warm 14
} else {
f32 v237 = At<f32>(frame, 0x88);
f32 v238 = At<f32>(frame, 0x178);
f32 v239 = At<f32>(frame, 0x100);
f32 v240 = At<f32>(frame, 0xD0);
u32 t735 = __builtin_bit_cast(u32, v237);
f32 m590;
v4f m591;
f32 m592;
if ((u32)(0x7F800000u & (u32)~t735) == 0) {
m590 = 0.0f;
m591 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m592 = 0.0f;
} else {
f32 t736 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v230), __builtin_bit_cast(f32, (u32)v230), 0.0f);
f32 v241 = At<f32>(G_71013BE960, 0);
f32 t737 = __builtin_elementwise_fma(v237, v237, t736);
f32 m585;
v4f m586;
f32 m587;
if (!(t737 >= v241)) {
m585 = 0.0f;
m586 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m587 = 0.0f;
} else {
u64 v242 = At<u64>(frame, 0xA0);
u64 v243 = At<u64>(frame, 0xA8);
f64 t738 = __builtin_bit_cast(f64, (u64)t735);
v4f t739 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v242), vcreate_u64(v243)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v242), vcreate_u64(v243))))), vdup_n_f32(0));
v4f t740 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t738, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v242), vcreate_u64(v243)))), 1));
v4f t741 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t738, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t738, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t742 = vcombine_f32(vget_low_f32(vaddq_f32(t741, t739)), vdup_n_f32(0));
v4f t743 = vcombine_f32(vpadd_f32(vget_low_f32(t742), vget_low_f32(t742)), vdup_n_f32(0));
v4f t744 = vcombine_f32(vrsqrte_f32(vget_low_f32(t743)), vdup_n_f32(0));
v4f t745 = vcombine_f32(vmul_f32(vget_low_f32(t744), vget_low_f32(t744)), vdup_n_f32(0));
v4f t746 = vcombine_f32(vrsqrts_f32(vget_low_f32(t743), vget_low_f32(t745)), vdup_n_f32(0));
v4f t747 = vcombine_f32(vmul_f32(vget_low_f32(t744), vget_low_f32(t746)), vdup_n_f32(0));
v4f t748 = vcombine_f32(vmul_f32(vget_low_f32(t747), vget_low_f32(t747)), vdup_n_f32(0));
v4f t749 = vcombine_f32(vrsqrts_f32(vget_low_f32(t743), vget_low_f32(t748)), vdup_n_f32(0));
v4f t750 = vcombine_f32(vmul_f32(vget_low_f32(t747), vget_low_f32(t749)), vdup_n_f32(0));
v4f t751 = vmulxq_laneq_f32(t740, t750, 0);
f32 t752 = vgetq_lane_f32(t751, 2);
f32 t753 = vgetq_lane_f32(t751, 1);
m585 = t753;
m586 = t751;
m587 = t752;
}
m590 = m585;
m591 = m586;
m592 = m587;
}
m598 = v239;
m599 = v240;
m597 = v238;
m595 = v237;
m596 = m590;
m600 = m591;
m601 = m592;
}
f32 v244 = At<f32>(frame, 0x70);
f32 t754 = m598 - v244;
f32 v245 = At<f32>(frame, 0x60);
At<f32>(frame, 0x5C) = t754;
f32 v246 = At<f32>(frame, 0xDC);
f32 t755 = v246 - v245;
f32 t756 = v246 + v245;
At<f32>(frame, 0x40) = t755;
f32 t757 = m599 - t698;
At<f32>(frame, 0x70) = t756;
f32 t758 = m599 + t698;
f32 t759 = m597 + t730;
f32 v247 = At<f32>(frame, 0x160);
At<f32>(frame, 0x60) = t758;
f32 t760 = v247 + t731;
f32 v248 = At<f32>(frame, 0x17C);
u64 v249 = At<u64>(frame, 0xB0);
u64 v250 = At<u64>(frame, 0xB8);
At<f32>(frame, 0x3C) = t757;
f32 t761 = m598 + v244;
f32 t762 = v248 + t733;
f32 t763 = __builtin_elementwise_fma(m595, __builtin_bit_cast(f32, (u32)v249), t734);
At<f32>(frame, 0x84) = t761;
At<f32>(frame, 0x34) = t762;
At<f32>(frame, 0x38) = t760;
f32 t764 = m549 * m596;
f32 t765 = __builtin_elementwise_fma(vgetq_lane_f32(m600, 0), __builtin_bit_cast(f32, (u32)v249), t764);
f32 t766 = __builtin_elementwise_fma(m601, m544, t765);
f32 t767 = -1.0f - t766;
f32 t768 = (t767 >= 0.0f) ? -1.0f : t766;
f32 t769 = t768 + -1.0f;
f32 t770 = (t769 >= 0.0f) ? 1.0f : t768;
f32 r25 = Fn_acosf(t770);
v4f m615;
f32 m619;
f32 m616;
if (t732 == 0x7F800000u) {
m615 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 15
m619 = 0.0f;  // warm 15
m616 = 0.0f;  // warm 15
} else {
u32 t771 = __builtin_bit_cast(u32, m595);
v4f m610;
f32 m614;
f32 m611;
if ((u32)(0x7F800000u & (u32)~t771) == 0) {
m610 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m614 = 0.0f;
m611 = 0.0f;
} else {
u64 v251 = At<u64>(frame, 0xC0);
u64 v252 = At<u64>(frame, 0xC8);
f32 t772 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v251), __builtin_bit_cast(f32, (u32)v251), 0.0f);
f32 v253 = At<f32>(G_71013BE960, 0);
f32 t773 = __builtin_elementwise_fma(m595, m595, t772);
v4f m605;
f32 m609;
f32 m606;
if (!(t773 >= v253)) {
m605 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m609 = 0.0f;
m606 = 0.0f;
} else {
u64 v254 = At<u64>(frame, 0xA0);
u64 v255 = At<u64>(frame, 0xA8);
f64 t774 = __builtin_bit_cast(f64, (u64)t771);
v4f t775 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255))))), vdup_n_f32(0));
v4f t776 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t774, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255)))), 1));
v4f t777 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t774, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t774, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t778 = vcombine_f32(vget_low_f32(vaddq_f32(t777, t775)), vdup_n_f32(0));
v4f t779 = vcombine_f32(vpadd_f32(vget_low_f32(t778), vget_low_f32(t778)), vdup_n_f32(0));
v4f t780 = vcombine_f32(vrsqrte_f32(vget_low_f32(t779)), vdup_n_f32(0));
v4f t781 = vcombine_f32(vmul_f32(vget_low_f32(t780), vget_low_f32(t780)), vdup_n_f32(0));
v4f t782 = vcombine_f32(vrsqrts_f32(vget_low_f32(t779), vget_low_f32(t781)), vdup_n_f32(0));
v4f t783 = vcombine_f32(vmul_f32(vget_low_f32(t780), vget_low_f32(t782)), vdup_n_f32(0));
v4f t784 = vcombine_f32(vmul_f32(vget_low_f32(t783), vget_low_f32(t783)), vdup_n_f32(0));
v4f t785 = vcombine_f32(vrsqrts_f32(vget_low_f32(t779), vget_low_f32(t784)), vdup_n_f32(0));
v4f t786 = vcombine_f32(vmul_f32(vget_low_f32(t783), vget_low_f32(t785)), vdup_n_f32(0));
v4f t787 = vmulxq_laneq_f32(t776, t786, 0);
f32 t788 = vgetq_lane_f32(t787, 2);
f32 t789 = vgetq_lane_f32(t787, 1);
m605 = t787;
m609 = t789;
m606 = t788;
}
m610 = m605;
m614 = m609;
m611 = m606;
}
m615 = m610;
m619 = m614;
m616 = m611;
}
At<u64>(frame, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(m615), 0);
At<u64>(frame, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(m615), 1);
f32 t790 = -(r25);
f32 t791 = (t763 < 0.0f) ? r25 : t790;
f32 t792 = t791 * 0.5f;
f32 r26 = Fn_cosf(t792);
f32 r27 = Fn_sinf(t792);
u64 v256 = At<u64>(frame, 0x1C0);
u64 v257 = At<u64>(frame, 0x1C8);
f32 v258 = At<f32>(frame, 0x188);
f32 v259 = At<f32>(frame, 0x18C);
f32 t793 = __builtin_bit_cast(f32, (u32)v256) * r27;
f32 t794 = v258 * r27;
f32 t795 = v259 * r27;
u64 v260 = At<u64>(frame, 0xC0);
u64 v261 = At<u64>(frame, 0xC8);
f32 t796 = m619 * t794;
f32 t797 = __builtin_elementwise_fma(t793, __builtin_bit_cast(f32, (u32)v260), t796);
f32 t798 = __builtin_bit_cast(f32, (u32)v260) * t795;
f32 t799 = __builtin_elementwise_fma(r26, m619, t798);
f32 t800 = m616 * t794;
f32 t801 = __builtin_elementwise_fma(r26, __builtin_bit_cast(f32, (u32)v260), t800);
f32 t802 = m619 * t793;
f32 t803 = __builtin_elementwise_fma(r26, m616, t802);
f32 t804 = __builtin_elementwise_fma(t795, m616, t797);
f32 t805 = __builtin_elementwise_fma(-(m616), t793, t799);
f32 t806 = __builtin_elementwise_fma(-(m619), t795, t801);
f32 t807 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v260)), t794, t803);
f32 t808 = t794 * t804;
f32 t809 = __builtin_elementwise_fma(t805, r26, t808);
f32 t810 = t793 * t804;
f32 t811 = __builtin_elementwise_fma(t806, r26, t810);
f32 t812 = __builtin_elementwise_fma(-(t807), t793, t809);
f32 t813 = __builtin_elementwise_fma(-(t805), t795, t811);
f32 t814 = __builtin_elementwise_fma(t795, t806, t812);
f32 t815 = t795 * t804;
f32 t816 = __builtin_elementwise_fma(t807, r26, t815);
f32 t817 = __builtin_elementwise_fma(t794, t807, t813);
f32 v262 = At<f32>(frame, 0x8C);
f32 v263 = At<f32>(frame, 0x90);
f32 v264 = At<f32>(frame, 0x94);
f32 v265 = At<f32>(frame, 0x98);
f32 t818 = __builtin_elementwise_fma(-(t806), t794, t816);
f32 t819 = __builtin_elementwise_fma(t793, t805, t818);
f32 t820 = v262 * t817;
f32 t821 = v262 * t814;
f32 t822 = v264 - t820;
f32 t823 = v263 - t821;
f32 t824 = v262 * t819;
f32 t825 = v265 - t824;
u64 r28 = Fn__ZnamPKcPv(0x54, G_71013B3A56, 0x0, t824, t820, t821, v262, t806, t805, t807, t817);
f32 v266 = At<f32>(frame, 0x178);
At<u64>(frame, 0x250) = r28;
f32 v267 = At<f32>(frame, 0x160);
At<u32>(frame, 0x24C) = 0x7;
At<f32>((void*)r28, 0x0) = v266;
At<f32>((void*)r28, 0x4) = v267;
f32 v268 = At<f32>(frame, 0x17C);
f32 v269 = At<f32>(frame, 0x38);
At<u32>(frame, 0x248) = 0x7;
At<f32>((void*)r28, 0x8) = v268;
At<f32>((void*)r28, 0xC) = t759;
f32 v270 = At<f32>(frame, 0x34);
u64 v271 = At<u64>(frame, 0x250);
At<f32>((void*)r28, 0x10) = v269;
At<f32>((void*)r28, 0x14) = v270;
f32 v272 = At<f32>(frame, 0x5C);
f32 v273 = At<f32>(frame, 0x40);
At<f32>((void*)v271, 0x40) = t823;
At<f32>((void*)v271, 0x44) = t825;
At<f32>((void*)v271, 0x48) = v264;
At<f32>((void*)v271, 0x4C) = v263;
At<f32>((void*)v271, 0x50) = v265;
At<f32>((void*)v271, 0x18) = v272;
At<f32>((void*)v271, 0x1C) = v273;
f32 v274 = At<f32>(frame, 0x3C);
f32 v275 = At<f32>(frame, 0x100);
At<f32>((void*)v271, 0x20) = v274;
At<f32>((void*)v271, 0x24) = v275;
f32 v276 = At<f32>(frame, 0xDC);
f32 v277 = At<f32>(frame, 0xD0);
At<f32>((void*)v271, 0x28) = v276;
At<f32>((void*)v271, 0x2C) = v277;
f32 v278 = At<f32>(frame, 0x84);
f32 v279 = At<f32>(frame, 0x70);
At<f32>((void*)v271, 0x30) = v278;
At<f32>((void*)v271, 0x34) = v279;
f32 v280 = At<f32>(frame, 0x60);
At<f32>((void*)v271, 0x38) = v280;
At<f32>((void*)v271, 0x3C) = t822;
u64 r29 = Fn_7100341A94((u8*)m44 + 0x938, (frame + 0x248), v280, v278);
u64 v281 = At<u64>(frame, 0x250);
u64 m630;
if (v281 != 0) {
u64 v282 = At<u64>(G_710182C348, 0x10);
u64 v283 = At<u64>(G_710182C348, 0);
u64 t826 = (u64)(v281 - v283);
u64 t827 = (u64)(t826 >> 17);
u64 t828 = (u64)(t827 & 0x7FFFFFFFFFF8ull);
u64 t829 = (u64)((u8*)v282) + t828;
u64 v284 = At<u64>((void*)t829, 0x0);
u64 v285 = At<u64>(G_710182C368, 0);
u64 t830 = (u64)((v284 == 0x0ull) ? v285 : v284);
u64 m624;
if (t830 == 0) {
m624 = t830;
} else {
u64 v286 = At<u64>((void*)t830, 0x0);
u64 v287 = At<u64>((void*)v286, 0x30);
u64 r30 = ((u64 (*)(u64, u64))v287)(t830, v281);
m624 = r30;
}
m630 = m624;
} else {
m630 = r29;
}
f32 v288 = At<f32>((void*)m44, 0x914);
At<u8>((void*)m44, 0xB34) = 0x1;
u64 v289 = At<u64>((void*)m44, 0x10);
f32 v290 = At<f32>((void*)m44, 0x910);
At<f32>(frame, 0xC0) = v288;
f32 v291 = At<f32>((void*)m44, 0x918);
f32 v292 = At<f32>((void*)v289, 0x2E4);
At<f32>(frame, 0x100) = v291;
f32 v293 = At<f32>((void*)m44, 0x3BC);
f32 t831 = v292 - v293;
f32 t832 = __builtin_elementwise_fma(t831, 0.0f, v293);
f64 v294 = At<f64>(G_71013BF2E0, 0);
At<f64>(frame, 0xD0) = v294;
f32 v295 = At<f32>(G_71013BEF18, 0);
At<f32>(frame, 0xDC) = v295;
f32 m680;
f32 m686;
f32 m685;
f32 m681;
f32 m679;
f32 l25 = v295;
f32 l26 = t832;
f32 l27 = 0.0f;
f32 l28 = 0.0f;
f32 l29 = 0.0f;
f32 l30 = 0.0f;
u64 l31 = m630;
u64 l32 = 0x6;
for (;;) {
f32 v296 = At<f32>((void*)m44, 0x9E0);
f32 m632;
f32 m634;
u64 m636;
if (!(v296 > l26)) {
At<u32>(frame, 0x250) = 0x0;
At<u64>(frame, 0x248) = 0x0;
At<u32>(frame, 0x220) = 0x0;
At<u64>(frame, 0x218) = 0x0;
u64 r31 = Fn_710032A650((u8*)m44 + 0x938, (frame + 0x248), (frame + 0x218), v296);
f32 t833 = l26 - v296;
f32 v297 = At<f32>(frame, 0x218);
f32 t834 = t833 * v297;
f32 v298 = At<f32>(frame, 0x220);
f32 t835 = t833 * v298;
f32 v299 = At<f32>(frame, 0x248);
f32 v300 = At<f32>(frame, 0x250);
f32 t836 = t834 + v299;
f32 t837 = t835 + v300;
m632 = t836;
m634 = t837;
m636 = r31;
} else {
Floats3f r32 = Fn_710009BEF8((u8*)m44 + 0x938, JUNK_X(1), l26);
u64 xj32_0 = JUNK_X(0);
m632 = r32.f0;
m634 = r32.f2;
m636 = xj32_0;
}
f32 v301 = At<f32>(frame, 0x100);
f32 t838 = m632 - v290;
f32 t839 = m634 - v301;
f32 t840 = t838 * t838;
f32 t841 = __builtin_elementwise_fma(t839, t839, t840);
f32 m638;
if (!(t841 > 0.0f)) {
m638 = 0.0f;
} else {
u64 v302 = At<u64>(frame, 0x1F0);
u64 v303 = At<u64>(frame, 0x1F8);
f64 v304 = At<f64>(frame, 0xD0);
v4f t842 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t841, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v302), vcreate_u64(v303))), 0);
v4f t843 = vcombine_f32(vget_low_f32(vmaxq_f32(t842, vreinterpretq_f32_f64(vsetq_lane_f64(v304, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t844 = vcombine_f32(vrsqrte_f32(vget_low_f32(t843)), vdup_n_f32(0));
v4f t845 = vcombine_f32(vmul_f32(vget_low_f32(t844), vget_low_f32(t844)), vdup_n_f32(0));
v4f t846 = vcombine_f32(vrsqrts_f32(vget_low_f32(t843), vget_low_f32(t845)), vdup_n_f32(0));
v4f t847 = vcombine_f32(vmul_f32(vget_low_f32(t844), vget_low_f32(t846)), vdup_n_f32(0));
v4f t848 = vcombine_f32(vmul_f32(vget_low_f32(t847), vget_low_f32(t847)), vdup_n_f32(0));
v4f t849 = vcombine_f32(vrsqrts_f32(vget_low_f32(t843), vget_low_f32(t848)), vdup_n_f32(0));
v4f t850 = vcombine_f32(vmul_f32(vget_low_f32(t847), vget_low_f32(t849)), vdup_n_f32(0));
f32 t851 = t841 * vgetq_lane_f32(t850, 0);
m638 = t851;
}
f32 v305 = At<f32>(frame, 0x1E0);
f32 m646;
f32 m644;
f32 m643;
f32 m652;
f32 m645;
f32 m654;
f32 m656;
f32 m659;
f32 m662;
f32 m667;
f32 m664;
f32 m660;
f32 m665;
f32 m653;
f32 m661;
f32 m666;
f32 m658;
f32 m663;
f32 m671;
if (!(m638 < t832)) {
f32 t852 = __builtin_fabsf(l28);
f32 t853 = __builtin_fabsf(l30);
u32 t854 = (u32)((t852 < v305) ? 1 : 0);
u32 t855 = (u32)((!(m638 < l28)) ? t854 : 0x0u + 1);
f32 t856 = (t855 != 0x0u) ? m638 : l28;
f32 t857 = (t855 != 0x0u) ? l26 : l27;
if (t853 < v305) {
f32 t858 = m638 - t832;
f32 t859 = t858 / t832;
f32 t860 = 1.0f - t859;
m659 = t860;
m662 = l29;
m660 = t857;
m661 = t856;
m663 = l30;
goto tail39;
} else {
m646 = l30;
m644 = t856;
m643 = t857;
m645 = l29;
goto tail37;
}
} else {
f32 t861 = __builtin_fabsf(l28);
f32 t862 = (m638 > l30) ? m638 : l30;
f32 t863 = (m638 > l30) ? l26 : l29;
if (!(t861 < v305)) {
m646 = t862;
m644 = l28;
m643 = l27;
m645 = t863;
goto tail37;
} else {
f32 t864 = t832 - m638;
f32 t865 = t864 / t832;
f32 t866 = t865 + 1.0f;
m659 = t866;
m662 = t863;
m660 = l27;
m661 = l28;
m663 = t862;
goto tail39;
}
}
tail37:;
{
f32 t867 = m646 - m644;
f32 t868 = (t867 >= 0.0f) ? m644 : m646;
f32 t869 = (t867 >= 0.0f) ? m646 : m644;
f32 t870 = __builtin_fabsf(t869 - t868);
f32 m649;
if (t870 < v305) {
m649 = 1.0f;
} else {
f32 t871 = t868 - t832;
f32 t872 = t869 - t868;
f32 t873 = (t871 >= 0.0f) ? t868 : t832;
f32 t874 = t873 - t869;
f32 t875 = (t874 >= 0.0f) ? t869 : t873;
f32 t876 = t875 - t868;
f32 t877 = t876 / t872;
m649 = t877;
}
m652 = m643;
m654 = m645;
m656 = m649;
m653 = m644;
m658 = m646;
goto tail38;
}
tail38:;
{
f32 t878 = m652 - m654;
f32 t879 = __builtin_elementwise_fma(t878, m656, m654);
m667 = m654;
m664 = t879;
m665 = m652;
m666 = m653;
m671 = m658;
goto tail40;
}
tail39:;
{
f32 t880 = l26 * m659;
m667 = m662;
m664 = t880;
m665 = m660;
m666 = m661;
m671 = m663;
goto tail40;
}
tail40:;
f32 t881 = __builtin_fabsf(m638 - t832);
f32 v306 = At<f32>(frame, 0xDC);
if (t881 < v306) {
m680 = m666;
m686 = m671;
m685 = v305;
m681 = m667;
m679 = m665;
break;
} else {
f32 t882 = __builtin_fabsf(m667);
f32 m672;
f32 m674;
f32 m673;
if (t882 < v305) {
goto tail41;
} else {
if (m664 < m667) {
f32 t883 = l26 + m667;
m672 = t883;
goto tail42;
} else {
goto tail41;
}
}
tail41:;
{
f32 t884 = __builtin_fabsf(m665);
if (!(t884 < v305)) {
if (m664 > m665) {
f32 t885 = l26 + m665;
m672 = t885;
goto tail42;
}
}
m674 = m664;
m673 = t884;
goto tail44;
}
tail42:;
{
f32 t886 = m672 * 0.5f;
m674 = t886;
m673 = m672;
goto tail44;
}
tail44:;
u32 t887 = (u32)((u32)l32 - 0x1u);
if ((u32)l32 != 0x1u) {
f32 nl25 = m673;
f32 nl26 = m674;
f32 nl27 = m665;
f32 nl28 = m666;
f32 nl29 = m667;
f32 nl30 = m671;
u64 nl31 = m636;
u64 nl32 = (u64)t887;
l25 = nl25;
l26 = nl26;
l27 = nl27;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
m680 = m666;
m686 = m671;
m685 = v305;
m681 = m667;
m679 = m665;
break;
}
}
}
f32 t888 = __builtin_fabsf(m680);
f32 t889 = __builtin_fabsf(m686);
u32 t890 = (u32)((t888 < m685) ? 1 : 0);
u32 m696;
f32 m695;
if (t889 < m685) {
f32 v307 = At<f32>(frame, 0x30);
m696 = t890;
m695 = v307;
} else {
f32 v308 = At<f32>(frame, 0x30);
u32 m692;
if (t888 < m685) {
m692 = t890;
} else {
f32 t891 = __builtin_fabsf(m686 - t832);
f32 t892 = __builtin_fabsf(m680 - t832);
u32 t893 = (u32)((t891 < t892) ? 1 : 0);
m692 = t893;
}
m696 = m692;
m695 = v308;
}
f32 t894 = (m696 != 0x0u) ? m681 : m679;
Floats3f r33 = Fn_71013737BC(m44, t894);
f32 t895 = v290 - r33.f0;
u32 t896 = __builtin_bit_cast(u32, t895);
v4f m717;
f32 m722;
f32 m721;
if ((u32)(0x7F800000u & (u32)~t896) == 0) {
m717 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m722 = 0.0f;
m721 = 0.0f;
} else {
f32 v309 = At<f32>(frame, 0xC0);
f32 t897 = v309 - r33.f1;
u32 t898 = __builtin_bit_cast(u32, t897);
v4f m709;
f32 m714;
f32 m713;
if ((u32)(0x7F800000u & (u32)~t898) == 0) {
m709 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m714 = 0.0f;
m713 = 0.0f;
} else {
f32 v310 = At<f32>(frame, 0x100);
f32 t899 = v310 - r33.f2;
u32 t900 = __builtin_bit_cast(u32, t899);
v4f m703;
f32 m708;
f32 m707;
if ((u32)(0x7F800000u & (u32)~t900) == 0) {
m703 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m708 = 0.0f;
m707 = 0.0f;
} else {
f32 t901 = t897 * t897;
f32 t902 = __builtin_elementwise_fma(t895, t895, t901);
f32 t903 = __builtin_elementwise_fma(t899, t899, t902);
f32 v311 = At<f32>(G_71013BE960, 0);
v4f m697;
f32 m702;
f32 m701;
if (!(t903 >= v311)) {
m697 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m702 = 0.0f;
m701 = 0.0f;
} else {
v4f t904 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t897, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t895, vdupq_n_f32(0), 0), 1);
f64 t905 = __builtin_bit_cast(f64, (u64)t900);
v4f t906 = vcombine_f32(vmul_f32(vget_low_f32(t904), vget_low_f32(t904)), vdup_n_f32(0));
v4f t907 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t905, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t904), 1));
v4f t908 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t905, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t905, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t909 = vcombine_f32(vget_low_f32(vaddq_f32(t908, t906)), vdup_n_f32(0));
v4f t910 = vcombine_f32(vpadd_f32(vget_low_f32(t909), vget_low_f32(t909)), vdup_n_f32(0));
v4f t911 = vcombine_f32(vrsqrte_f32(vget_low_f32(t910)), vdup_n_f32(0));
v4f t912 = vcombine_f32(vmul_f32(vget_low_f32(t911), vget_low_f32(t911)), vdup_n_f32(0));
v4f t913 = vcombine_f32(vrsqrts_f32(vget_low_f32(t910), vget_low_f32(t912)), vdup_n_f32(0));
v4f t914 = vcombine_f32(vmul_f32(vget_low_f32(t911), vget_low_f32(t913)), vdup_n_f32(0));
v4f t915 = vcombine_f32(vmul_f32(vget_low_f32(t914), vget_low_f32(t914)), vdup_n_f32(0));
v4f t916 = vcombine_f32(vrsqrts_f32(vget_low_f32(t910), vget_low_f32(t915)), vdup_n_f32(0));
v4f t917 = vcombine_f32(vmul_f32(vget_low_f32(t914), vget_low_f32(t916)), vdup_n_f32(0));
v4f t918 = vmulxq_laneq_f32(t907, t917, 0);
f32 t919 = vgetq_lane_f32(t918, 2);
f32 t920 = vgetq_lane_f32(t918, 1);
m697 = t918;
m702 = t920;
m701 = t919;
}
m703 = m697;
m708 = m702;
m707 = m701;
}
m709 = m703;
m714 = m708;
m713 = m707;
}
m717 = m709;
m722 = m714;
m721 = m713;
}
f32 t921 = __builtin_elementwise_fma(vgetq_lane_f32(m717, 0), 0.0f, m722);
f32 v312 = At<f32>(frame, 0x1E0);
f32 t922 = __builtin_elementwise_fma(m721, 0.0f, t921);
f32 t923 = __builtin_fabsf(t922);
f32 t924 = t923 + -1.0f;
f32 t925 = __builtin_fabsf(t924);
f32 m750;
f32 m747;
if (t925 < v312) {
m750 = 0.0f;
m747 = v312;
} else {
u32 t926 = __builtin_bit_cast(u32, vgetq_lane_f32(m717, 0));
v4f m739;
f32 m738;
f32 m741;
if ((u32)(0x7F800000u & (u32)~t926) == 0) {
m739 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m738 = 0.0f;
m741 = 0.0f;
} else {
u32 t927 = __builtin_bit_cast(u32, m721);
v4f m733;
f32 m732;
f32 m735;
if ((u32)(0x7F800000u & (u32)~t927) == 0) {
m733 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m732 = 0.0f;
m735 = 0.0f;
} else {
f32 t928 = __builtin_elementwise_fma(vgetq_lane_f32(m717, 0), vgetq_lane_f32(m717, 0), 0.0f);
f32 t929 = __builtin_elementwise_fma(m721, m721, t928);
f32 v313 = At<f32>(G_71013BE960, 0);
v4f m727;
f32 m726;
f32 m729;
if (!(t929 >= v313)) {
m727 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m726 = 0.0f;
m729 = 0.0f;
} else {
v4f t930 = vsetq_lane_f32(vgetq_lane_f32(m717, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t931 = __builtin_bit_cast(f64, (u64)t927);
v4f t932 = vcombine_f32(vmul_f32(vget_low_f32(t930), vget_low_f32(t930)), vdup_n_f32(0));
v4f t933 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t931, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t930), 1));
v4f t934 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t931, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t931, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t935 = vcombine_f32(vget_low_f32(vaddq_f32(t934, t932)), vdup_n_f32(0));
v4f t936 = vcombine_f32(vpadd_f32(vget_low_f32(t935), vget_low_f32(t935)), vdup_n_f32(0));
v4f t937 = vcombine_f32(vrsqrte_f32(vget_low_f32(t936)), vdup_n_f32(0));
v4f t938 = vcombine_f32(vmul_f32(vget_low_f32(t937), vget_low_f32(t937)), vdup_n_f32(0));
v4f t939 = vcombine_f32(vrsqrts_f32(vget_low_f32(t936), vget_low_f32(t938)), vdup_n_f32(0));
v4f t940 = vcombine_f32(vmul_f32(vget_low_f32(t937), vget_low_f32(t939)), vdup_n_f32(0));
v4f t941 = vcombine_f32(vmul_f32(vget_low_f32(t940), vget_low_f32(t940)), vdup_n_f32(0));
v4f t942 = vcombine_f32(vrsqrts_f32(vget_low_f32(t936), vget_low_f32(t941)), vdup_n_f32(0));
v4f t943 = vcombine_f32(vmul_f32(vget_low_f32(t940), vget_low_f32(t942)), vdup_n_f32(0));
v4f t944 = vmulxq_laneq_f32(t933, t943, 0);
f32 t945 = vgetq_lane_f32(t944, 2);
f32 t946 = 0.0f * vgetq_lane_f32(t944, 1);
m727 = t944;
m726 = t946;
m729 = t945;
}
m733 = m727;
m732 = m726;
m735 = m729;
}
m739 = m733;
m738 = m732;
m741 = m735;
}
f32 t947 = __builtin_elementwise_fma(vgetq_lane_f32(m739, 0), 0.0f, m738);
f32 t948 = m741 * 0.0f;
f32 t949 = vgetq_lane_f32(m739, 0) - t948;
f32 t950 = m741 + t947;
f32 t951 = -1.0f - t950;
f32 t952 = (t951 >= 0.0f) ? -1.0f : t950;
f32 t953 = t952 + -1.0f;
f32 t954 = (t953 >= 0.0f) ? 1.0f : t952;
f32 r34 = Fn_acosf(t954);
f32 t955 = -(r34);
f32 v314 = At<f32>(frame, 0x1E0);
f32 t956 = (t949 < 0.0f) ? t955 : r34;
f32 v315 = At<f32>(G_71013BEB2C, 0);
f32 t957 = v315 - t956;
f32 v316 = At<f32>(G_71013BE478, 0);
f32 t958 = (t957 >= 0.0f) ? v315 : t956;
f32 t959 = t958 + v315;
f32 v317 = At<f32>(G_71013BEE04, 0);
f32 t960 = (t959 >= 0.0f) ? m695 : t958;
f32 t961 = t960 * v317;
f32 t962 = __builtin_bit_cast(f32, (u32)(t961 != t961 ? 0 : t961 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t961 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t961));
f32 t963 = (f32)__builtin_bit_cast(s32, t962);
f32 t964 = __builtin_elementwise_fma(-(t963), v316, t960);
f32 t965 = t964 + v316;
f32 t966 = (t964 < 0.0f) ? t965 : t964;
m750 = t966;
m747 = v314;
}
f32 v318 = At<f32>(frame, 0x1BC);
At<f32>((void*)m44, 0xA18) = m750;
u32 m762;
if (!(v318 < 10.0f)) {
m762 = 0x0;
} else {
f32 v319 = At<f32>((void*)m44, 0xB2C);
f32 t967 = __builtin_fabsf(v319 - m750);
f32 t968 = (v319 < m750) ? -1.0f : 1.0f;
f32 m754;
f32 m755;
if (t967 > m695) {
f32 v320 = At<f32>(G_71013BE478, 0);
f32 t969 = -(t968);
f32 t970 = v320 - t967;
m754 = t969;
m755 = t970;
} else {
m754 = t968;
m755 = t967;
}
f32 t971 = m754 * m755;
f32 v321 = At<f32>(G_71013BE4D4, 0);
f32 t972 = t971 * v321;
f32 t973 = __builtin_fabsf(t972);
u32 m757;
if (!(t973 > 10.0f)) {
m757 = 0x0;
} else {
m757 = 0x1;
}
m762 = m757;
}
At<f32>((void*)m44, 0xB2C) = m750;
m769 = m747;
m772 = m750;
m775 = m762;
m771 = v318;
}
u64 v322 = At<u64>(frame, 0x1B0);
At<void*>(frame, 0x100) = (u8*)v322 + 0x6F0298;
u64 v323 = At<u64>((void*)v322, 0x6F0298);
u64 v324 = At<u64>((void*)v323, 0x8);
u64 v325 = At<u64>((void*)v324, 0x188);
u64 m777;
if (v325 != 0) {
m777 = (u64)((u64)v325 + 0x18);
} else {
u64 v326 = At<u64>((void*)v324, 0x190);
u64 t974 = (u64)((v326 == 0x0ull) ? (u64)((u64)v324 + 0x8) : (u64)((u64)v326 + 0x18));
m777 = t974;
}
u32 v327 = At<u32>((void*)m777, 0x0);
u64 v328 = At<u64>(frame, 0x1D8);
u64 t975 = (u64)((u64)v327 & 0x1FFFFull);
u64 t977 = (u64)&((Elem10*)((u8*)v328))[t975];
u64 v329 = At<u64>((void*)t977, 0x0);
u64 v330 = At<u64>((void*)v329, 0x38);
f32 v331 = At<f32>((void*)v330, 0x8);
u32 t978 = __builtin_bit_cast(u32, v331);
v4f m795;
f32 m799;
f32 m797;
if ((u32)(0x7F800000u & (u32)~t978) == 0) {
m795 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m799 = 0.0f;
m797 = 0.0f;
} else {
f32 v332 = At<f32>((void*)v330, 0x18);
u32 t979 = __builtin_bit_cast(u32, v332);
v4f m789;
f32 m793;
f32 m791;
if ((u32)(0x7F800000u & (u32)~t979) == 0) {
m789 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m793 = 0.0f;
m791 = 0.0f;
} else {
f32 v333 = At<f32>((void*)v330, 0x28);
u32 t980 = __builtin_bit_cast(u32, v333);
v4f m784;
f32 m788;
f32 m786;
if ((u32)(0x7F800000u & (u32)~t980) == 0) {
m784 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m788 = 0.0f;
m786 = 0.0f;
} else {
f32 t981 = v332 * v332;
f32 t982 = __builtin_elementwise_fma(v331, v331, t981);
f32 v334 = At<f32>(G_71013BE960, 0);
f32 t983 = __builtin_elementwise_fma(v333, v333, t982);
v4f m779;
f32 m783;
f32 m781;
if (!(t983 >= v334)) {
m779 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m783 = 0.0f;
m781 = 0.0f;
} else {
v4f t984 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v332, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v331, vdupq_n_f32(0), 0), 1);
f64 t985 = __builtin_bit_cast(f64, (u64)t980);
v4f t986 = vcombine_f32(vmul_f32(vget_low_f32(t984), vget_low_f32(t984)), vdup_n_f32(0));
v4f t987 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t985, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t984), 1));
v4f t988 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t985, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t985, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t989 = vcombine_f32(vget_low_f32(vaddq_f32(t988, t986)), vdup_n_f32(0));
v4f t990 = vcombine_f32(vpadd_f32(vget_low_f32(t989), vget_low_f32(t989)), vdup_n_f32(0));
v4f t991 = vcombine_f32(vrsqrte_f32(vget_low_f32(t990)), vdup_n_f32(0));
v4f t992 = vcombine_f32(vmul_f32(vget_low_f32(t991), vget_low_f32(t991)), vdup_n_f32(0));
v4f t993 = vcombine_f32(vrsqrts_f32(vget_low_f32(t990), vget_low_f32(t992)), vdup_n_f32(0));
v4f t994 = vcombine_f32(vmul_f32(vget_low_f32(t991), vget_low_f32(t993)), vdup_n_f32(0));
v4f t995 = vcombine_f32(vmul_f32(vget_low_f32(t994), vget_low_f32(t994)), vdup_n_f32(0));
v4f t996 = vcombine_f32(vrsqrts_f32(vget_low_f32(t990), vget_low_f32(t995)), vdup_n_f32(0));
v4f t997 = vcombine_f32(vmul_f32(vget_low_f32(t994), vget_low_f32(t996)), vdup_n_f32(0));
v4f t998 = vmulxq_laneq_f32(t987, t997, 0);
f32 t999 = vgetq_lane_f32(t998, 2);
f32 t1000 = vgetq_lane_f32(t998, 1);
m779 = t998;
m783 = t1000;
m781 = t999;
}
m784 = m779;
m788 = m783;
m786 = m781;
}
m789 = m784;
m793 = m788;
m791 = m786;
}
m795 = m789;
m799 = m793;
m797 = m791;
}
f32 t1001 = __builtin_elementwise_fma(vgetq_lane_f32(m795, 0), 0.0f, m799);
f32 t1002 = __builtin_elementwise_fma(m797, 0.0f, t1001);
f32 t1003 = __builtin_fabsf(t1002);
f32 t1004 = t1003 + -1.0f;
f32 t1005 = __builtin_fabsf(t1004);
f32 m820;
f32 m822;
f32 m821;
f32 m824;
if (t1005 < m769) {
m820 = 0.0f;
m822 = m769;
m821 = m797;
m824 = m771;
} else {
u32 t1006 = __builtin_bit_cast(u32, vgetq_lane_f32(m795, 0));
v4f m815;
f32 m814;
f32 m816;
if ((u32)(0x7F800000u & (u32)~t1006) == 0) {
m815 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m814 = 0.0f;
m816 = 0.0f;
} else {
u32 t1007 = __builtin_bit_cast(u32, m797);
v4f m810;
f32 m809;
f32 m811;
if ((u32)(0x7F800000u & (u32)~t1007) == 0) {
m810 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m809 = 0.0f;
m811 = 0.0f;
} else {
f32 t1008 = __builtin_elementwise_fma(vgetq_lane_f32(m795, 0), vgetq_lane_f32(m795, 0), 0.0f);
f32 t1009 = __builtin_elementwise_fma(m797, m797, t1008);
f32 v335 = At<f32>(G_71013BE960, 0);
v4f m805;
f32 m804;
f32 m806;
if (!(t1009 >= v335)) {
m805 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m804 = 0.0f;
m806 = 0.0f;
} else {
v4f t1010 = vsetq_lane_f32(vgetq_lane_f32(m795, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t1011 = __builtin_bit_cast(f64, (u64)t1007);
v4f t1012 = vcombine_f32(vmul_f32(vget_low_f32(t1010), vget_low_f32(t1010)), vdup_n_f32(0));
v4f t1013 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1011, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1010), 1));
v4f t1014 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1011, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1011, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1015 = vcombine_f32(vget_low_f32(vaddq_f32(t1014, t1012)), vdup_n_f32(0));
v4f t1016 = vcombine_f32(vpadd_f32(vget_low_f32(t1015), vget_low_f32(t1015)), vdup_n_f32(0));
v4f t1017 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1016)), vdup_n_f32(0));
v4f t1018 = vcombine_f32(vmul_f32(vget_low_f32(t1017), vget_low_f32(t1017)), vdup_n_f32(0));
v4f t1019 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1016), vget_low_f32(t1018)), vdup_n_f32(0));
v4f t1020 = vcombine_f32(vmul_f32(vget_low_f32(t1017), vget_low_f32(t1019)), vdup_n_f32(0));
v4f t1021 = vcombine_f32(vmul_f32(vget_low_f32(t1020), vget_low_f32(t1020)), vdup_n_f32(0));
v4f t1022 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1016), vget_low_f32(t1021)), vdup_n_f32(0));
v4f t1023 = vcombine_f32(vmul_f32(vget_low_f32(t1020), vget_low_f32(t1022)), vdup_n_f32(0));
v4f t1024 = vmulxq_laneq_f32(t1013, t1023, 0);
f32 t1025 = vgetq_lane_f32(t1024, 2);
f32 t1026 = 0.0f * vgetq_lane_f32(t1024, 1);
m805 = t1024;
m804 = t1026;
m806 = t1025;
}
m810 = m805;
m809 = m804;
m811 = m806;
}
m815 = m810;
m814 = m809;
m816 = m811;
}
f32 t1027 = __builtin_elementwise_fma(vgetq_lane_f32(m815, 0), 0.0f, m814);
f32 t1028 = m816 * 0.0f;
f32 t1029 = vgetq_lane_f32(m815, 0) - t1028;
f32 t1030 = m816 + t1027;
f32 t1031 = -1.0f - t1030;
f32 t1032 = (t1031 >= 0.0f) ? -1.0f : t1030;
f32 t1033 = t1032 + -1.0f;
f32 t1034 = (t1033 >= 0.0f) ? 1.0f : t1032;
f32 r35 = Fn_acosf(t1034);
f32 t1035 = -(r35);
f32 v336 = At<f32>(frame, 0x1BC);
f32 v337 = At<f32>(frame, 0x1E0);
f32 t1036 = (t1029 < 0.0f) ? t1035 : r35;
f32 v338 = At<f32>(G_71013BEB2C, 0);
f32 t1037 = v338 - t1036;
f32 v339 = At<f32>(G_71013BE478, 0);
f32 t1038 = (t1037 >= 0.0f) ? v338 : t1036;
f32 t1039 = t1038 + v338;
f32 v340 = At<f32>(G_71013BED30, 0);
f32 t1040 = (t1039 >= 0.0f) ? v340 : t1038;
f32 v341 = At<f32>(G_71013BEE04, 0);
f32 t1041 = t1040 * v341;
f32 t1042 = __builtin_bit_cast(f32, (u32)(t1041 != t1041 ? 0 : t1041 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1041 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1041));
f32 t1043 = (f32)__builtin_bit_cast(s32, t1042);
f32 t1044 = __builtin_elementwise_fma(-(t1043), v339, t1040);
f32 t1045 = t1044 + v339;
f32 t1046 = (t1044 < 0.0f) ? t1045 : t1044;
m820 = t1046;
m822 = v337;
m821 = v339;
m824 = v336;
}
u64 v342 = At<u64>(frame, 0x130);
u32 v343 = At<u32>((void*)v342, 0x0);
if (!(v343 == 0)) {
At<f32>((void*)m44, 0xA18) = m820;
At<f32>((void*)m44, 0xB2C) = m820;
At<f32>((void*)m44, 0x930) = m820;
}
if (!(t288 == 0)) {
u32 v344 = At<u32>((void*)m44, 0x6E8);
if (!(v344 == 0)) {
u64 v345 = At<u64>((void*)m44, 0x8D0);
if (!(v345 == 0)) {
u64 l33 = v345;
for (;;) {
u64 v346 = At<u64>((void*)m44, 0x910);
u32 v347 = At<u32>((void*)m44, 0x918);
At<u32>((void*)l33, 0x8) = v347;
At<u64>((void*)l33, 0x0) = v346;
u64 v348 = At<u64>((void*)m44, 0x8D8);
u64 t1047 = (u64)(((u64)((u64)l33 + 0xC) == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : (u64)((u64)l33 + 0xC));
if (t1047 != v348) {
l33 = t1047;
continue;
} else {
break;
}
}
}
}
}
u32 v349 = At<u32>(frame, 0x138);
f32 m836;
if (v349 == 0) {
At<u32>(frame, 0xDC) = 0x0;
At<u32>((void*)m44, 0xB30) = 0x0;
m836 = 0.0f;
} else {
f32 v350 = At<f32>((void*)m44, 0x9E0);
f32 v351 = At<f32>((void*)m44, 0xB30);
f32 t1048 = v350 - v351;
At<f32>((void*)m44, 0xB30) = v350;
u32 t1049 = (u32)((t1048 < -8.0f) ? 1 : 0);
At<u32>(frame, 0xDC) = t1049;
m836 = v350;
}
u32 v352 = (u32)At<u8>((void*)m44, 0xB48);
u32 t1050 = (u32)((v352 == 0x0u) ? t290 : 0x0u + 1);
At<u8>((void*)m44, 0xB48) = (u8)t1050;
u64 m896;
v4f m891;
f32 m893;
if (((t288 >> 0) & 1) != 0) {
u64 v353 = At<u64>(frame, 0x180);
At<u32>(frame, 0xD0) = 0x0;
m896 = v353;
m891 = vsetq_lane_f32(m821, vdupq_n_f32(0), 0);
m893 = m824;
} else {
f32 v354 = At<f32>((void*)m44, 0x910);
f32 v355 = At<f32>((void*)m44, 0xB38);
f32 t1051 = v354 - v355;
f32 v356 = At<f32>((void*)m44, 0x914);
f32 v357 = At<f32>((void*)m44, 0x918);
u32 t1052 = __builtin_bit_cast(u32, t1051);
v4f m846;
f32 m844;
f32 m847;
u64 m849;
if ((u32)(0x7F800000u & (u32)~t1052) == 0) {
goto tail45;  // warm 16
}
{
f32 v358 = At<f32>((void*)m44, 0xB3C);
f32 t1053 = v356 - v358;
u32 t1054 = __builtin_bit_cast(u32, t1053);
if ((u32)(0x7F800000u & (u32)~t1054) == 0) {
goto tail45;  // warm 17
}
f32 v359 = At<f32>((void*)m44, 0xB40);
f32 t1055 = v357 - v359;
u32 t1056 = __builtin_bit_cast(u32, t1055);
if ((u32)(0x7F800000u & (u32)~t1056) == 0) {
goto tail45;  // warm 18
}
f32 t1057 = t1053 * t1053;
f32 t1058 = __builtin_elementwise_fma(t1051, t1051, t1057);
f32 v360 = At<f32>(G_71013BE960, 0);
u64 v361 = At<u64>(frame, 0x180);
f32 t1059 = __builtin_elementwise_fma(t1055, t1055, t1058);
v4f m840;
f32 m838;
f32 m841;
if (!(t1059 >= v360)) {
m840 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m838 = 0.0f;
m841 = 0.0f;
} else {
v4f t1060 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1053, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1051, vdupq_n_f32(0), 0), 1);
f64 t1061 = __builtin_bit_cast(f64, (u64)t1056);
v4f t1062 = vcombine_f32(vmul_f32(vget_low_f32(t1060), vget_low_f32(t1060)), vdup_n_f32(0));
v4f t1063 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1061, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1060), 1));
v4f t1064 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1061, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1061, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1065 = vcombine_f32(vget_low_f32(vaddq_f32(t1064, t1062)), vdup_n_f32(0));
v4f t1066 = vcombine_f32(vpadd_f32(vget_low_f32(t1065), vget_low_f32(t1065)), vdup_n_f32(0));
v4f t1067 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1066)), vdup_n_f32(0));
v4f t1068 = vcombine_f32(vmul_f32(vget_low_f32(t1067), vget_low_f32(t1067)), vdup_n_f32(0));
v4f t1069 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1066), vget_low_f32(t1068)), vdup_n_f32(0));
v4f t1070 = vcombine_f32(vmul_f32(vget_low_f32(t1067), vget_low_f32(t1069)), vdup_n_f32(0));
v4f t1071 = vcombine_f32(vmul_f32(vget_low_f32(t1070), vget_low_f32(t1070)), vdup_n_f32(0));
v4f t1072 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1066), vget_low_f32(t1071)), vdup_n_f32(0));
v4f t1073 = vcombine_f32(vmul_f32(vget_low_f32(t1070), vget_low_f32(t1072)), vdup_n_f32(0));
v4f t1074 = vmulxq_laneq_f32(t1063, t1073, 0);
f32 t1075 = vgetq_lane_f32(t1074, 2);
f32 t1076 = vgetq_lane_f32(t1074, 1);
m840 = t1074;
m838 = t1076;
m841 = t1075;
}
m846 = m840;
m844 = m838;
m847 = m841;
m849 = v361;
goto tail47;
}
tail45:;
{
u64 v362 = At<u64>(frame, 0x180);
m846 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m844 = 0.0f;
m847 = 0.0f;
m849 = v362;
}
tail47:;
u32 t1077 = __builtin_bit_cast(u32, vgetq_lane_f32(m846, 0));
v4f m883;
if ((u32)(0x7F800000u & (u32)~t1077) == 0) {
goto tail48;
}
{
u32 t1078 = __builtin_bit_cast(u32, m844);
if ((u32)(0x7F800000u & (u32)~t1078) == 0) {
goto tail48;
}
u32 t1079 = __builtin_bit_cast(u32, m847);
if ((u32)(0x7F800000u & (u32)~t1079) == 0) {
goto tail48;
}
f32 t1080 = m844 * m844;
f32 t1081 = __builtin_elementwise_fma(vgetq_lane_f32(m846, 0), vgetq_lane_f32(m846, 0), t1080);
f32 t1082 = __builtin_elementwise_fma(m847, m847, t1081);
f32 v363 = At<f32>(G_71013BE960, 0);
if (!(t1082 >= v363)) {
goto tail48;
}
v4f t1083 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m844, vdupq_n_f32(0), 0), 0), m846, 1);
f64 t1084 = __builtin_bit_cast(f64, (u64)t1079);
v4f t1085 = vcombine_f32(vmul_f32(vget_low_f32(t1083), vget_low_f32(t1083)), vdup_n_f32(0));
v4f t1086 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1084, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1083), 1));
v4f t1087 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1084, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1084, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1088 = vcombine_f32(vget_low_f32(vaddq_f32(t1087, t1085)), vdup_n_f32(0));
v4f t1089 = vcombine_f32(vpadd_f32(vget_low_f32(t1088), vget_low_f32(t1088)), vdup_n_f32(0));
v4f t1090 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1089)), vdup_n_f32(0));
v4f t1091 = vcombine_f32(vmul_f32(vget_low_f32(t1090), vget_low_f32(t1090)), vdup_n_f32(0));
v4f t1092 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1089), vget_low_f32(t1091)), vdup_n_f32(0));
v4f t1093 = vcombine_f32(vmul_f32(vget_low_f32(t1090), vget_low_f32(t1092)), vdup_n_f32(0));
v4f t1094 = vcombine_f32(vmul_f32(vget_low_f32(t1093), vget_low_f32(t1093)), vdup_n_f32(0));
v4f t1095 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1089), vget_low_f32(t1094)), vdup_n_f32(0));
v4f t1096 = vcombine_f32(vmul_f32(vget_low_f32(t1093), vget_low_f32(t1095)), vdup_n_f32(0));
v4f t1097 = vmulxq_laneq_f32(t1086, t1096, 0);
f32 t1098 = vgetq_lane_f32(t1097, 1);
f32 t1099 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t1097, 0), t1098);
f32 t1100 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t1097, 2), t1099);
f32 t1101 = __builtin_fabsf(t1100);
f32 t1102 = t1101 + -1.0f;
f32 t1103 = __builtin_fabsf(t1102);
u32 m872;
f32 m866;
if (t1103 < m822) {
m872 = t1050;
m866 = 0.0f;
} else {
u32 t1104 = __builtin_bit_cast(u32, vgetq_lane_f32(t1097, 0));
f32 m864;
v4f m863;
f32 m862;
if ((u32)(0x7F800000u & (u32)~t1104) == 0) {
m864 = 0.0f;
m863 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m862 = 0.0f;
} else {
f32 t1105 = vgetq_lane_f32(t1097, 2);
u32 t1106 = __builtin_bit_cast(u32, t1105);
f32 m859;
v4f m858;
f32 m857;
if ((u32)(0x7F800000u & (u32)~t1106) == 0) {
m859 = 0.0f;
m858 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m857 = 0.0f;
} else {
f32 t1107 = __builtin_elementwise_fma(vgetq_lane_f32(t1097, 0), vgetq_lane_f32(t1097, 0), 0.0f);
f32 t1108 = __builtin_elementwise_fma(t1105, t1105, t1107);
f32 m854;
v4f m853;
f32 m852;
if (!(t1108 >= v363)) {
m854 = 0.0f;
m853 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m852 = 0.0f;
} else {
v4f t1109 = vsetq_lane_f32(vgetq_lane_f32(t1097, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t1110 = __builtin_bit_cast(f64, (u64)t1106);
v4f t1111 = vcombine_f32(vmul_f32(vget_low_f32(t1109), vget_low_f32(t1109)), vdup_n_f32(0));
v4f t1112 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1110, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1109), 1));
v4f t1113 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1110, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1110, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1114 = vcombine_f32(vget_low_f32(vaddq_f32(t1113, t1111)), vdup_n_f32(0));
v4f t1115 = vcombine_f32(vpadd_f32(vget_low_f32(t1114), vget_low_f32(t1114)), vdup_n_f32(0));
v4f t1116 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1115)), vdup_n_f32(0));
v4f t1117 = vcombine_f32(vmul_f32(vget_low_f32(t1116), vget_low_f32(t1116)), vdup_n_f32(0));
v4f t1118 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1115), vget_low_f32(t1117)), vdup_n_f32(0));
v4f t1119 = vcombine_f32(vmul_f32(vget_low_f32(t1116), vget_low_f32(t1118)), vdup_n_f32(0));
v4f t1120 = vcombine_f32(vmul_f32(vget_low_f32(t1119), vget_low_f32(t1119)), vdup_n_f32(0));
v4f t1121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1115), vget_low_f32(t1120)), vdup_n_f32(0));
v4f t1122 = vcombine_f32(vmul_f32(vget_low_f32(t1119), vget_low_f32(t1121)), vdup_n_f32(0));
v4f t1123 = vmulxq_laneq_f32(t1112, t1122, 0);
f32 t1124 = vgetq_lane_f32(t1123, 2);
f32 t1125 = 0.0f * vgetq_lane_f32(t1123, 1);
m854 = t1124;
m853 = t1123;
m852 = t1125;
}
m859 = m854;
m858 = m853;
m857 = m852;
}
m864 = m859;
m863 = m858;
m862 = m857;
}
f32 t1126 = m864 * 0.0f;
f32 t1127 = __builtin_elementwise_fma(vgetq_lane_f32(m863, 0), 0.0f, m862);
f32 t1128 = vgetq_lane_f32(m863, 0) - t1126;
f32 t1129 = m864 + t1127;
f32 t1130 = -1.0f - t1129;
f32 t1131 = (t1130 >= 0.0f) ? -1.0f : t1129;
f32 t1132 = t1131 + -1.0f;
f32 t1133 = (t1132 >= 0.0f) ? 1.0f : t1131;
f32 r36 = Fn_acosf(t1133);
f32 t1134 = -(r36);
f32 t1135 = (t1128 < 0.0f) ? t1134 : r36;
f32 v364 = At<f32>(G_71013BEB2C, 0);
f32 t1136 = v364 - t1135;
f32 t1137 = (t1136 >= 0.0f) ? v364 : t1135;
f32 t1138 = t1137 + v364;
f32 v365 = At<f32>(G_71013BED30, 0);
f32 t1139 = (t1138 >= 0.0f) ? v365 : t1137;
f32 v366 = At<f32>(G_71013BEE04, 0);
f32 v367 = At<f32>(G_71013BE478, 0);
u32 v368 = (u32)At<u8>((void*)m44, 0xB48);
f32 t1140 = t1139 * v366;
f32 t1141 = __builtin_bit_cast(f32, (u32)(t1140 != t1140 ? 0 : t1140 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1140 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1140));
f32 t1142 = (f32)__builtin_bit_cast(s32, t1141);
f32 t1143 = __builtin_elementwise_fma(-(t1142), v367, t1139);
f32 t1144 = t1143 + v367;
f32 t1145 = (t1143 < 0.0f) ? t1144 : t1143;
m872 = v368;
m866 = t1145;
}
f32 m873;
if (m872 != 0) {
At<u8>((void*)m44, 0xB48) = 0x0;
m873 = m866;
} else {
f32 v369 = At<f32>((void*)m44, 0xB44);
m873 = v369;
}
f32 t1146 = __builtin_fabsf(m866 - m873);
f32 t1147 = (m866 < m873) ? -1.0f : 1.0f;
f32 v370 = At<f32>(G_71013BED30, 0);
f32 m874;
f32 m875;
if (t1146 > v370) {
f32 t1148 = -(t1147);
f32 v371 = At<f32>(G_71013BE478, 0);
f32 t1149 = v371 - t1146;
m874 = t1148;
m875 = t1149;
} else {
m874 = t1147;
m875 = t1146;
}
f32 t1150 = m874 * m875;
At<f32>((void*)m44, 0xB44) = m866;
f32 v372 = At<f32>(G_71013BE4D4, 0);
At<f32>((void*)m44, 0xB38) = v354;
f32 t1151 = t1150 * v372;
At<f32>((void*)m44, 0xB3C) = v356;
At<f32>((void*)m44, 0xB40) = v357;
f32 t1152 = __builtin_fabsf(t1151);
u32 t1153 = (u32)((t1152 > 30.0f) ? 1 : 0);
At<u32>(frame, 0xD0) = t1153;
m883 = vsetq_lane_f32(m875, vdupq_n_f32(0), 0);
goto tail50;
}
tail48:;
{
At<u32>(frame, 0xD0) = 0x0;
m883 = m846;
}
tail50:;
f32 v373 = At<f32>(frame, 0x1BC);
m896 = m849;
m891 = m883;
m893 = v373;
}
f32 v374 = At<f32>((void*)m44, 0xB4C);
f32 v375 = At<f32>(frame, 0x1D4);
f32 t1154 = v374 + v375;
At<f32>((void*)m44, 0xB4C) = t1154;
u32 v376 = At<u32>((void*)m896, 0x0);
u64 m1207;
u64 m1203;
u64 m1204;
u64 m1206;
u64 m1218;
if ((u32)(v376 + 0x1u) == 0) {
goto tail51;
}
{
u64 v377 = At<u64>(frame, 0x1D8);
u64 t1155 = (u64)((u64)v376 & 0x1FFFFull);
u64 t1157 = (u64)&((Elem10*)((u8*)v377))[t1155];
u64 v378 = At<u64>((void*)t1157, 0x0);
if (v378 == 0) {
goto tail51;
}
u32 v379 = At<u32>((void*)v378, 0x18);
if (v379 != v376) {
goto tail51;
}
u32 v380 = (u32)At<u8>((void*)v378, 0x1C);
u32 t1158 = (u32)(v380 & 0x6u);
if (t1158 != 0x2u) {
goto tail51;
}
u64 v381 = At<u64>((void*)v378, 0x0);
u64 v382 = At<u64>((void*)v381, 0x18);
u32 r37 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v382)(v378, t1154, v375, vgetq_lane_f32(m891, 0), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (r37 != 0x7AA90231u) {
goto tail51;
}
u64 v383 = At<u64>((void*)v378, 0x0);
u64 v384 = At<u64>((void*)v383, 0x10);
u32 r38 = ((u32 (*)(u64))v384)(v378);
if (r38 != 0x3FFFCCB4u) {
goto tail51;
}
u32 v385 = (u32)At<u8>((void*)v378, 0x70C);
if (v385 == 0) {
goto tail51;
}
u32 v386 = At<u32>((void*)v378, 0x5F4);
f32 m905;
f32 m917;
f32 m918;
f32 m929;
f32 m919;
f32 m931;
f32 m920;
f32 m932;
f32 m921;
f32 m933;
f32 m922;
f32 m934;
u64 m975;
u64 m971;
u64 m972;
u64 m974;
u64 m986;
f32 m1029;
f32 m1030;
f32 m1040;
f32 m1041;
f32 m1031;
f32 m1042;
f32 m1032;
f32 m1043;
f32 m1033;
f32 m1044;
f32 m1034;
f32 m1045;
u64 m1093;
u64 m1089;
u64 m1090;
u64 m1092;
u64 m1104;
if ((s32)v386 > (s32)0x0u) {
goto tail63;
}
{
u32 v387 = At<u32>((void*)v378, 0x5F8);
if (!((s32)v387 < (s32)0x1u)) {
goto tail63;
}
goto tail76;
}
tail63:;
{
f32 v388 = At<f32>(frame, 0x178);
u32 v389 = At<u32>((void*)v378, 0x6B8);
At<u64>(frame, 0x250) = 0x3F800000;
u32 v390 = At<u32>((void*)v378, 0x648);
At<u64>(frame, 0x248) = 0x3F800000BF800000;
At<f32>(frame, 0x218) = v388;
f32 v391 = At<f32>(frame, 0x160);
u32 t1159 = (u32)(v390 - 0x1u);
At<f32>(frame, 0x21C) = v391;
f32 v392 = At<f32>(frame, 0x17C);
At<f32>(frame, 0x220) = v392;
f32 m899;
if (v389 == 0x3u) {
f32 r39 = Fn_71001A11A0((u8*)v378 + 0x608, (frame + 0x218), 0x0, (u64)t1159, (frame + 0x248), 0.0f);
m899 = r39;
} else {
f32 r40 = Fn_710009D860((u8*)v378 + 0x608, (frame + 0x218), 0x0, (u64)t1159, (frame + 0x248), 0.0f);
m899 = r40;
}
m905 = m899;
goto tail64;
}
tail64:;
{
u32 v393 = (u32)At<u8>((void*)m44, 0xE0C);
if (!(v393 == 0)) {
f32 v394 = At<f32>((void*)m44, 0xE08);
f32 t1160 = m905 - v394;
f32 t1161 = __builtin_fabsf(m905 - v394);
f32 v395 = At<f32>((void*)v378, 0x6B0);
f32 t1162 = v395 * 0.5f;
At<u8>((void*)m44, 0xE0C) = 0x1;
u32 v396 = (u32)At<u8>((void*)m44, 0xE04);
At<f32>((void*)m44, 0xE08) = m905;
f32 t1163 = v395 - t1161;
f32 t1164 = -(t1163);
f32 t1165 = (t1160 < 0.0f) ? t1163 : t1164;
f32 t1166 = (t1161 > t1162) ? t1165 : t1160;
if (v396 == 0) {
if (!(!(t1166 < 0.0f))) {
u32 v400 = (u32)At<u8>((void*)m44, 0xE1C);
f32 m913;
if (v400 == 0) {
At<f32>((void*)m44, 0xE18) = m905;
At<u8>((void*)m44, 0xE1C) = 0x1;
m913 = m905;
} else {
f32 v401 = At<f32>((void*)m44, 0xE18);
m913 = v401;
}
m1029 = m905;
m1030 = m913;
m1031 = t1160;
m1032 = t1165;
m1033 = t1162;
m1034 = t1164;
goto tail70;
}
u32 v397 = (u32)At<u8>((void*)m44, 0xE1C);
if (!(v397 == 0)) {
f32 v398 = At<f32>((void*)m44, 0xE18);
if (m905 > v398) {
goto tail74;
}
f32 t1167 = v398 - m905;
f32 v399 = At<f32>((void*)v378, 0x6B0);
f32 t1168 = v399 * 0.5f;
if (!(!(t1167 < t1168))) {
goto tail74;
}
}
goto tail75;
} else {
if (t1166 < 0.0f) {
goto tail56;
} else {
u32 v402 = (u32)At<u8>((void*)m44, 0xE14);
f32 m915;
if (v402 == 0) {
At<f32>((void*)m44, 0xE10) = m905;
At<u8>((void*)m44, 0xE14) = 0x1;
m915 = m905;
} else {
f32 v403 = At<f32>((void*)m44, 0xE10);
m915 = v403;
}
m917 = m905;
m918 = m915;
m919 = t1160;
m920 = t1165;
m921 = t1162;
m922 = t1164;
goto tail65;
}
}
}
At<f32>((void*)m44, 0xE08) = m905;
At<u8>((void*)m44, 0xE0C) = 0x1;
goto tail76;
}
tail65:;
{
f32 m926;
f32 m928;
if (m917 >= m918) {
f32 t1169 = m917 - m918;
m926 = t1169;
m928 = m919;
} else {
f32 v404 = At<f32>((void*)v378, 0x6B0);
f32 t1170 = v404 - m918;
f32 t1171 = m917 + t1170;
m926 = t1171;
m928 = v404;
}
m929 = m926;
m931 = m928;
m932 = m920;
m933 = m921;
m934 = m922;
goto tail66;
}
tail66:;
{
if (!(!(m929 >= 10.0f))) {
u32 v405 = At<u32>((void*)m44, 0xE20);
At<u8>((void*)m44, 0xE04) = 0x0;
if (!((u32)(v405 + 0x1u) == 0)) {
u64 v406 = At<u64>(frame, 0x1D8);
u64 t1172 = (u64)((u64)v405 & 0x1FFFFull);
u64 t1174 = (u64)&((Elem10*)((u8*)v406))[t1172];
u64 v407 = At<u64>((void*)t1174, 0x0);
if (!(v407 == 0)) {
u32 v408 = At<u32>((void*)v407, 0x18);
if (!(v408 != v405)) {
u32 v409 = (u32)At<u8>((void*)v407, 0x1C);
u32 t1175 = (u32)(v409 & 0x6u);
if (!(t1175 != 0x2u)) {
u64 v410 = At<u64>((void*)v407, 0x0);
u64 v411 = At<u64>((void*)v410, 0x18);
u32 r41 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v411)(v407, m929, 10.0f, m931, m932, m933, m934, 0.5f);
if (!(r41 != 0x7AA90231u)) {
u64 v412 = At<u64>((void*)v407, 0x20);
u64 v413 = At<u64>((void*)v412, 0xF0);
u64 v414 = (u64)(s32)At<u32>((void*)v412, 0xE8);
if ((u32)v414 == 0) {
m975 = v413;
m971 = v414;
m972 = v413;
m974 = v412;
goto tail67;
}
u64 t1176 = (u64)(v414 << 2);
u64 l34 = v413;
u64 l35 = t1176;
for (;;) {
u32 v415 = At<u32>((void*)l34, 0x0);
if (v415 == 0x3FFFCCB4u) {
m975 = v413;
m971 = v414;
m972 = l34;
m974 = v412;
goto tail67;
} else {
u64 t1177 = (u64)(l35 - 0x4ull);
if (l35 != 0x4ull) {
u64 nl34 = (u64)((u64)l34 + 0x4);
u64 nl35 = t1177;
l34 = nl34;
l35 = nl35;
continue;
} else {
break;
}
}
}
m986 = (u64)(u64)G_71013CE3C0;
goto tail68;
}
}
}
}
}
goto tail69;
}
goto tail57;
}
tail67:;
{
u64 t1178 = (u64)(m975 + (m971 << 2));
u64 m976;
if (m972 == t1178) {
m976 = (u64)(u64)G_71013CE3C0;  // warm 19
} else {
u64 v416 = At<u64>((void*)m974, 0xB0);
u64 t1179 = (u64)(m972 - m975);
u64 t1180 = (u64)(v416 + t1179);
m976 = t1180;
}
m986 = m976;
goto tail68;
}
tail68:;
{
u32 v417 = At<u32>((void*)m986, 0x0);
if (!((u32)(v417 + 0x1u) == 0)) {
u64 v418 = At<u64>(frame, 0x1D8);
u64 t1181 = (u64)((u64)v417 & 0x1FFFFull);
u64 t1183 = (u64)&((Elem10*)((u8*)v418))[t1181];
u64 v419 = At<u64>((void*)t1183, 0x0);
if (!(v419 == 0)) {
u32 v420 = At<u32>((void*)v419, 0x18);
if (!(v420 != v417)) {
u32 v421 = (u32)At<u8>((void*)v419, 0x1C);
u32 t1184 = (u32)(v421 & 0x6u);
if (!(t1184 != 0x2u)) {
u64 v422 = At<u64>((void*)v419, 0x0);
u64 v423 = At<u64>((void*)v422, 0x10);
u32 r42 = ((u32 (*)(u64))v423)(v419);
if (!(r42 != 0x3FFFCCB4u)) {
u64 v424 = At<u64>(frame, 0x1B0);
Fn_71011FB484(v419, v424, 0x0);
}
}
}
}
}
goto tail69;
}
tail69:;
{
At<u32>((void*)m44, 0xE20) = 0xFFFFFFFF;
goto tail57;
}
tail70:;
{
f32 m1038;
f32 m1039;
if (m1029 <= m1030) {
f32 t1185 = m1030 - m1029;
m1038 = t1185;
m1039 = m1031;
} else {
f32 v425 = At<f32>((void*)v378, 0x6B0);
f32 t1186 = v425 - m1029;
f32 t1187 = m1030 + t1186;
m1038 = t1187;
m1039 = v425;
}
m1040 = m1038;
m1041 = m1030;
m1042 = m1039;
m1043 = m1032;
m1044 = m1033;
m1045 = m1034;
goto tail71;
}
tail71:;
{
if (!(!(m1040 >= 20.0f))) {
At<u8>((void*)m44, 0xE04) = 0x1;
u64 v426 = At<u64>(frame, 0x180);
u32 v427 = At<u32>((void*)v426, 0x0);
At<u32>((void*)m44, 0xE20) = v427;
if (!((u32)(v427 + 0x1u) == 0)) {
u64 v428 = At<u64>(frame, 0x1D8);
u64 t1188 = (u64)((u64)v427 & 0x1FFFFull);
u64 t1190 = (u64)&((Elem10*)((u8*)v428))[t1188];
u64 v429 = At<u64>((void*)t1190, 0x0);
if (!(v429 == 0)) {
u32 v430 = At<u32>((void*)v429, 0x18);
if (!(v430 != v427)) {
u32 v431 = (u32)At<u8>((void*)v429, 0x1C);
u32 t1191 = (u32)(v431 & 0x6u);
if (!(t1191 != 0x2u)) {
u64 v432 = At<u64>((void*)v429, 0x0);
u64 v433 = At<u64>((void*)v432, 0x18);
u32 r44 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v433)(v429, m1040, m1041, m1042, m1043, m1044, m1045, 0.5f);
if (!(r44 != 0x7AA90231u)) {
u64 v434 = At<u64>((void*)v429, 0x20);
u64 v435 = At<u64>((void*)v434, 0xF0);
u64 v436 = (u64)(s32)At<u32>((void*)v434, 0xE8);
if ((u32)v436 == 0) {
m1093 = v435;  // warm 20
m1089 = v436;  // warm 20
m1090 = v435;  // warm 20
m1092 = v434;  // warm 20
goto tail72;  // warm 20
}
u64 t1192 = (u64)(v436 << 2);
u64 l36 = v435;
u64 l37 = t1192;
for (;;) {
u32 v437 = At<u32>((void*)l36, 0x0);
if (v437 == 0x3FFFCCB4u) {
m1093 = v435;  // warm 21
m1089 = v436;  // warm 21
m1090 = l36;  // warm 21
m1092 = v434;  // warm 21
goto tail72;  // warm 21
} else {
u64 t1193 = (u64)(l37 - 0x4ull);
if (l37 != 0x4ull) {
u64 nl36 = (u64)((u64)l36 + 0x4);
u64 nl37 = t1193;
l36 = nl36;
l37 = nl37;
continue;
} else {
break;
}
}
}
m1104 = (u64)(u64)G_71013CE3C0;
goto tail73;
}
}
}
}
}
}
goto tail75;
}
tail72:;
{
u64 t1194 = (u64)(m1093 + (m1089 << 2));
u64 m1094;
if (m1090 == t1194) {
m1094 = (u64)(u64)G_71013CE3C0;
} else {
u64 v438 = At<u64>((void*)m1092, 0xB0);
u64 t1195 = (u64)(m1090 - m1093);
u64 t1196 = (u64)(v438 + t1195);
m1094 = t1196;
}
m1104 = m1094;
goto tail73;
}
tail73:;
{
u32 v439 = At<u32>((void*)m1104, 0x0);
if (!((u32)(v439 + 0x1u) == 0)) {
u64 v440 = At<u64>(frame, 0x1D8);
u64 t1197 = (u64)((u64)v439 & 0x1FFFFull);
u64 t1199 = (u64)&((Elem10*)((u8*)v440))[t1197];
u64 v441 = At<u64>((void*)t1199, 0x0);
if (!(v441 == 0)) {
u32 v442 = At<u32>((void*)v441, 0x18);
if (!(v442 != v439)) {
u32 v443 = (u32)At<u8>((void*)v441, 0x1C);
u32 t1200 = (u32)(v443 & 0x6u);
if (!(t1200 != 0x2u)) {
u64 v444 = At<u64>((void*)v441, 0x0);
u64 v445 = At<u64>((void*)v444, 0x10);
u32 r45 = ((u32 (*)(u64))v445)(v441);
if (!(r45 != 0x3FFFCCB4u)) {
u64 v446 = At<u64>(frame, 0x1B0);
Fn_71011FB484(v441, v446, 0x1);
}
}
}
}
}
goto tail75;
}
tail74:;
{
At<u8>((void*)m44, 0xE1C) = 0x0;
goto tail75;
}
tail75:;
{
At<u8>((void*)m44, 0xE14) = 0x0;
goto tail76;
}
tail76:;
goto tail80;
}
tail51:;
{
u32 v447 = (u32)At<u8>((void*)m44, 0xE04);
if (!(v447 == 0)) {
u32 v448 = At<u32>((void*)m44, 0xE20);
At<u8>((void*)m44, 0xE04) = 0x0;
if (!((u32)(v448 + 0x1u) == 0)) {
u64 v449 = At<u64>(frame, 0x1D8);
u64 t1201 = (u64)((u64)v448 & 0x1FFFFull);
u64 t1203 = (u64)&((Elem10*)((u8*)v449))[t1201];
u64 v450 = At<u64>((void*)t1203, 0x0);
if (!(v450 == 0)) {
u32 v451 = At<u32>((void*)v450, 0x18);
if (!(v451 != v448)) {
u32 v452 = (u32)At<u8>((void*)v450, 0x1C);
u32 t1204 = (u32)(v452 & 0x6u);
if (!(t1204 != 0x2u)) {
u64 v453 = At<u64>((void*)v450, 0x0);
u64 v454 = At<u64>((void*)v453, 0x18);
u32 r47 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v454)(v450, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r47 != 0x7AA90231u)) {
u64 v455 = At<u64>((void*)v450, 0x20);
u64 v456 = At<u64>((void*)v455, 0xF0);
u64 v457 = (u64)(s32)At<u32>((void*)v455, 0xE8);
if ((u32)v457 == 0) {
m1207 = v456;
m1203 = v457;
m1204 = v456;
m1206 = v455;
goto tail52;
}
u64 t1205 = (u64)(v457 << 2);
u64 l38 = v456;
u64 l39 = t1205;
for (;;) {
u32 v458 = At<u32>((void*)l38, 0x0);
if (v458 == 0x3FFFCCB4u) {
m1207 = v456;
m1203 = v457;
m1204 = l38;
m1206 = v455;
goto tail52;
} else {
u64 t1206 = (u64)(l39 - 0x4ull);
if (l39 != 0x4ull) {
u64 nl38 = (u64)((u64)l38 + 0x4);
u64 nl39 = t1206;
l38 = nl38;
l39 = nl39;
continue;
} else {
break;
}
}
}
m1218 = (u64)(u64)G_71013CE3C0;
goto tail53;
}
}
}
}
}
goto tail54;
}
goto tail55;
}
tail52:;
{
u64 t1207 = (u64)(m1207 + (m1203 << 2));
u64 m1208;
if (m1204 == t1207) {
m1208 = (u64)(u64)G_71013CE3C0;  // warm 22
} else {
u64 v459 = At<u64>((void*)m1206, 0xB0);
u64 t1208 = (u64)(m1204 - m1207);
u64 t1209 = (u64)(v459 + t1208);
m1208 = t1209;
}
m1218 = m1208;
goto tail53;
}
tail53:;
{
u32 v460 = At<u32>((void*)m1218, 0x0);
if (!((u32)(v460 + 0x1u) == 0)) {
u64 v461 = At<u64>(frame, 0x1D8);
u64 t1210 = (u64)((u64)v460 & 0x1FFFFull);
u64 t1212 = (u64)&((Elem10*)((u8*)v461))[t1210];
u64 v462 = At<u64>((void*)t1212, 0x0);
if (!(v462 == 0)) {
u32 v463 = At<u32>((void*)v462, 0x18);
if (!(v463 != v460)) {
u32 v464 = (u32)At<u8>((void*)v462, 0x1C);
u32 t1213 = (u32)(v464 & 0x6u);
if (!(t1213 != 0x2u)) {
u64 v465 = At<u64>((void*)v462, 0x0);
u64 v466 = At<u64>((void*)v465, 0x10);
u32 r48 = ((u32 (*)(u64))v466)(v462);
if (!(r48 != 0x3FFFCCB4u)) {
u64 v467 = At<u64>(frame, 0x1B0);
Fn_71011FB484(v462, v467, 0x0);
}
}
}
}
}
goto tail54;
}
tail54:;
{
At<u32>((void*)m44, 0xE20) = 0xFFFFFFFF;
goto tail55;
}
tail55:;
{
At<u8>((void*)m44, 0xE0C) = 0x0;
goto tail56;
}
tail56:;
{
At<u8>((void*)m44, 0xE14) = 0x0;
goto tail57;
}
tail57:;
{
At<u8>((void*)m44, 0xE1C) = 0x0;
goto tail80;
}
tail80:;
f32 v468 = At<f32>((void*)m44, 0xCBC);
f32 v469 = At<f32>(frame, 0x1D4);
f32 t1214 = v468 + v469;
u64 v470 = At<u64>(frame, 0x180);
At<f32>((void*)m44, 0xCBC) = t1214;
u32 v471 = At<u32>((void*)v470, 0x0);
u64 m1294;
if ((u32)(v471 + 0x1u) == 0) {
goto tail82;
}
{
u64 v472 = At<u64>(frame, 0x1D8);
u64 t1215 = (u64)((u64)v471 & 0x1FFFFull);
u64 t1217 = (u64)&((Elem10*)((u8*)v472))[t1215];
u64 v473 = At<u64>((void*)t1217, 0x0);
if (v473 == 0) {
goto tail82;
}
u32 v474 = At<u32>((void*)v473, 0x18);
if (v474 != v471) {
goto tail82;
}
u32 v475 = (u32)At<u8>((void*)v473, 0x1C);
u32 t1218 = (u32)(v475 & 0x6u);
if (t1218 != 0x2u) {
goto tail82;
}
m1294 = v473;
goto tail84;
}
tail82:;
{
m1294 = 0x0;
}
tail84:;
u64 v476 = At<u64>((void*)m1294, 0x0);
u32 v477 = At<u32>((void*)m44, 0x920);
u64 v478 = At<u64>((void*)v476, 0x18);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v478)(m1294, t1214, v469, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v479 = At<u64>((void*)m1294, 0x0);
u64 v480 = At<u64>((void*)v479, 0x10);
u32 r51 = ((u32 (*)(u64))v480)(m1294);
u64 m1296;
if (r51 != 0x3FFFCCB4u) {
m1296 = 0x0;  // warm 23
} else {
m1296 = m1294;
}
u32 v481 = At<u32>((void*)m1296, 0x5F4);
f32 v482 = At<f32>(frame, 0x1E0);
f32 m1304;
f32 m1308;
v4f m1347;
f32 m1349;
f32 m1348;
f32 m1346;
v4f m1373;
f32 m1370;
f32 m1375;
f32 m1390;
f32 m1398;
f32 m1399;
f32 m1429;
u32 m1448;
f32 m1350;
f32 m1391;
f32 m1405;
f32 m1410;
f32 m1423;
f32 m1445;
f32 m1389;
f32 m1403;
f32 m1409;
f32 m1421;
f32 m1444;
if ((s32)v481 > (s32)0x0u) {
goto tail85;
} else {
u32 v483 = At<u32>((void*)m1296, 0x5F8);
if ((s32)v483 < (s32)0x1u) {
m1410 = m893;
m1409 = v482;
goto tail91;
} else {
goto tail85;
}
}
tail85:;
{
f32 v484 = At<f32>(frame, 0x178);
At<u64>(frame, 0x250) = 0x3F800000;
At<u64>(frame, 0x248) = 0x3F800000BF800000;
u32 v485 = At<u32>((void*)m1296, 0x6B8);
u32 v486 = At<u32>((void*)m1296, 0x648);
At<f32>(frame, 0x218) = v484;
f32 v487 = At<f32>(frame, 0x160);
u32 t1219 = (u32)(v486 - 0x1u);
At<f32>(frame, 0x21C) = v487;
f32 v488 = At<f32>(frame, 0x17C);
At<f32>(frame, 0x220) = v488;
f32 v489 = At<f32>((void*)m1296, 0x5FC);
f32 t1220 = v489 * 0.5f;
f32 m1298;
if (v485 == 0x3u) {
f32 r52 = Fn_71001A11A0((u8*)m1296 + 0x608, (frame + 0x218), 0x0, (u64)t1219, (frame + 0x248), 0.0f);
m1298 = r52;
} else {
f32 r53 = Fn_710009D860((u8*)m1296 + 0x608, (frame + 0x218), 0x0, (u64)t1219, (frame + 0x248), 0.0f);
m1298 = r53;
}
m1304 = m1298;
m1308 = t1220;
goto tail86;
}
tail86:;
{
Floats3f r54 = Fn_710009BEF8((u8*)m1296 + 0x608, 0x0, m1304);
f32 v490 = At<f32>(frame, 0x21C);
f32 t1221 = r54.f1 - v490;
f32 t1222 = -(m1308);
if (!(t1221 >= t1222)) {
m1429 = m1304;  // warm 24
goto tail93;  // warm 24
} else {
f32 t1223 = m1308 * 0.25f;
if (!(t1221 <= t1223)) {
m1429 = m1304;  // warm 25
goto tail93;  // warm 25
} else {
f32 v491 = At<f32>(frame, 0x218);
f32 t1224 = m1308 * m1308;
f32 v492 = At<f32>(frame, 0x220);
f32 t1225 = r54.f0 - v491;
f32 t1226 = r54.f2 - v492;
f32 t1227 = __builtin_elementwise_fma(t1225, t1225, 0.0f);
f32 t1228 = __builtin_elementwise_fma(t1226, t1226, t1227);
Floats3f r55 = Fn_710020AA48((u8*)m1296 + 0x608, m1304);
if (!(t1228 <= t1224)) {
goto tail94;  // warm 26
} else {
u32 v493 = At<u32>((void*)m1296, 0x5F4);
f32 v494 = At<f32>(frame, 0x1BC);
f32 v495 = At<f32>(frame, 0x1E0);
if ((s32)v493 > (s32)0x0u) {
m1423 = v494;
m1421 = v495;
goto tail92;
} else {
u32 v496 = At<u32>((void*)m1296, 0x5F8);
if ((s32)v496 < (s32)0x1u) {
m1410 = v494;
m1409 = v495;
goto tail91;
} else {
u64 v497 = At<u64>(frame, 0x140);
u64 v498 = At<u64>(frame, 0x148);
u64 v499 = At<u64>(frame, 0x150);
u64 v500 = At<u64>(frame, 0x158);
f32 t1229 = __builtin_bit_cast(f32, (u32)v497) * r55.f1;
f32 t1230 = __builtin_elementwise_fma(r55.f0, __builtin_bit_cast(f32, (u32)v499), t1229);
f32 v501 = At<f32>(frame, 0x12C);
f32 t1231 = __builtin_elementwise_fma(r55.f2, v501, t1230);
if (t1231 < 0.0f) {
m1423 = v494;
m1421 = v495;
goto tail92;
} else {
u32 v502 = At<u32>((void*)m44, 0x920);
if (v502 == 0x4u) {
u32 t1232 = __builtin_bit_cast(u32, r55.f0);
v4f m1335;
f32 m1337;
f32 m1336;
if ((u32)(0x7F800000u & (u32)~t1232) == 0) {
m1335 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1337 = 0.0f;
m1336 = 0.0f;
} else {
u32 t1233 = __builtin_bit_cast(u32, r55.f1);
v4f m1327;
f32 m1329;
f32 m1328;
if ((u32)(0x7F800000u & (u32)~t1233) == 0) {
m1327 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1329 = 0.0f;
m1328 = 0.0f;
} else {
u32 t1234 = __builtin_bit_cast(u32, r55.f2);
v4f m1320;
f32 m1322;
f32 m1321;
if ((u32)(0x7F800000u & (u32)~t1234) == 0) {
m1320 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1322 = 0.0f;
m1321 = 0.0f;
} else {
f32 t1235 = r55.f1 * r55.f1;
f32 t1236 = __builtin_elementwise_fma(r55.f0, r55.f0, t1235);
f32 t1237 = __builtin_elementwise_fma(r55.f2, r55.f2, t1236);
f32 v503 = At<f32>(G_71013BE960, 0);
v4f m1314;
f32 m1316;
f32 m1315;
if (!(t1237 >= v503)) {
m1314 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1316 = 0.0f;
m1315 = 0.0f;
} else {
v4f t1238 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r55.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r55.f0, vdupq_n_f32(0), 0), 1);
f64 t1239 = __builtin_bit_cast(f64, (u64)t1234);
v4f t1240 = vcombine_f32(vmul_f32(vget_low_f32(t1238), vget_low_f32(t1238)), vdup_n_f32(0));
v4f t1241 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1239, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1238), 1));
v4f t1242 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1239, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1239, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1243 = vcombine_f32(vget_low_f32(vaddq_f32(t1242, t1240)), vdup_n_f32(0));
v4f t1244 = vcombine_f32(vpadd_f32(vget_low_f32(t1243), vget_low_f32(t1243)), vdup_n_f32(0));
v4f t1245 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1244)), vdup_n_f32(0));
v4f t1246 = vcombine_f32(vmul_f32(vget_low_f32(t1245), vget_low_f32(t1245)), vdup_n_f32(0));
v4f t1247 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1244), vget_low_f32(t1246)), vdup_n_f32(0));
v4f t1248 = vcombine_f32(vmul_f32(vget_low_f32(t1245), vget_low_f32(t1247)), vdup_n_f32(0));
v4f t1249 = vcombine_f32(vmul_f32(vget_low_f32(t1248), vget_low_f32(t1248)), vdup_n_f32(0));
v4f t1250 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1244), vget_low_f32(t1249)), vdup_n_f32(0));
v4f t1251 = vcombine_f32(vmul_f32(vget_low_f32(t1248), vget_low_f32(t1250)), vdup_n_f32(0));
v4f t1252 = vmulxq_laneq_f32(t1241, t1251, 0);
f32 t1253 = vgetq_lane_f32(t1252, 2);
f32 t1254 = vgetq_lane_f32(t1252, 1);
m1314 = t1252;
m1316 = t1254;
m1315 = t1253;
}
m1320 = m1314;
m1322 = m1316;
m1321 = m1315;
}
m1327 = m1320;
m1329 = m1322;
m1328 = m1321;
}
m1335 = m1327;
m1337 = m1329;
m1336 = m1328;
}
m1347 = m1335;
m1349 = m1337;
m1348 = m1336;
m1346 = v495;
m1350 = v494;
goto tail87;
} else {
m1410 = v494;
m1409 = v495;
goto tail91;
}
}
}
}
}
}
}
}
tail87:;
{
f32 t1255 = __builtin_elementwise_fma(vgetq_lane_f32(m1347, 0), 0.0f, m1349);
f32 t1256 = __builtin_elementwise_fma(m1348, 0.0f, t1255);
f32 t1257 = __builtin_fabsf(t1256);
f32 t1258 = t1257 + -1.0f;
f32 t1259 = __builtin_fabsf(t1258);
if (!(t1259 < m1346)) {
u32 t1260 = __builtin_bit_cast(u32, vgetq_lane_f32(m1347, 0));
v4f m1365;
f32 m1364;
f32 m1366;
if ((u32)(0x7F800000u & (u32)~t1260) == 0) {
m1365 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1364 = 0.0f;
m1366 = 0.0f;
} else {
u32 t1261 = __builtin_bit_cast(u32, m1348);
v4f m1360;
f32 m1359;
f32 m1361;
if ((u32)(0x7F800000u & (u32)~t1261) == 0) {
m1360 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1359 = 0.0f;
m1361 = 0.0f;
} else {
f32 t1262 = __builtin_elementwise_fma(vgetq_lane_f32(m1347, 0), vgetq_lane_f32(m1347, 0), 0.0f);
f32 v504 = At<f32>(G_71013BE960, 0);
f32 t1263 = __builtin_elementwise_fma(m1348, m1348, t1262);
v4f m1356;
f32 m1355;
f32 m1357;
if (!(t1263 >= v504)) {
m1356 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1355 = 0.0f;
m1357 = 0.0f;
} else {
f64 t1264 = __builtin_bit_cast(f64, (u64)t1261);
v4f t1265 = vsetq_lane_f32(vgetq_lane_f32(m1347, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1266 = vcombine_f32(vmul_f32(vget_low_f32(t1265), vget_low_f32(t1265)), vdup_n_f32(0));
v4f t1267 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1264, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1265), 1));
v4f t1268 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1264, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1264, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1269 = vcombine_f32(vget_low_f32(vaddq_f32(t1268, t1266)), vdup_n_f32(0));
v4f t1270 = vcombine_f32(vpadd_f32(vget_low_f32(t1269), vget_low_f32(t1269)), vdup_n_f32(0));
v4f t1271 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1270)), vdup_n_f32(0));
v4f t1272 = vcombine_f32(vmul_f32(vget_low_f32(t1271), vget_low_f32(t1271)), vdup_n_f32(0));
v4f t1273 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1270), vget_low_f32(t1272)), vdup_n_f32(0));
v4f t1274 = vcombine_f32(vmul_f32(vget_low_f32(t1271), vget_low_f32(t1273)), vdup_n_f32(0));
v4f t1275 = vcombine_f32(vmul_f32(vget_low_f32(t1274), vget_low_f32(t1274)), vdup_n_f32(0));
v4f t1276 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1270), vget_low_f32(t1275)), vdup_n_f32(0));
v4f t1277 = vcombine_f32(vmul_f32(vget_low_f32(t1274), vget_low_f32(t1276)), vdup_n_f32(0));
v4f t1278 = vmulxq_laneq_f32(t1267, t1277, 0);
f32 t1279 = vgetq_lane_f32(t1278, 2);
f32 t1280 = 0.0f * vgetq_lane_f32(t1278, 1);
m1356 = t1278;
m1355 = t1280;
m1357 = t1279;
}
m1360 = m1356;
m1359 = m1355;
m1361 = m1357;
}
m1365 = m1360;
m1364 = m1359;
m1366 = m1361;
}
m1373 = m1365;
m1370 = m1364;
m1375 = m1366;
goto tail88;
}
m1390 = 0.0f;
m1391 = m1350;
m1389 = m1346;
goto tail89;
}
tail88:;
{
f32 t1281 = __builtin_elementwise_fma(vgetq_lane_f32(m1373, 0), 0.0f, m1370);
f32 t1282 = m1375 * 0.0f;
f32 t1283 = vgetq_lane_f32(m1373, 0) - t1282;
f32 t1284 = m1375 + t1281;
f32 t1285 = -1.0f - t1284;
f32 t1286 = (t1285 >= 0.0f) ? -1.0f : t1284;
f32 t1287 = t1286 + -1.0f;
f32 t1288 = (t1287 >= 0.0f) ? 1.0f : t1286;
f32 r56 = Fn_acosf(t1288);
f32 t1289 = -(r56);
f32 v505 = At<f32>(frame, 0x1BC);
f32 v506 = At<f32>(frame, 0x1E0);
f32 t1290 = (t1283 < 0.0f) ? t1289 : r56;
f32 v507 = At<f32>(G_71013BEB2C, 0);
f32 t1291 = v507 - t1290;
f32 t1292 = (t1291 >= 0.0f) ? v507 : t1290;
f32 t1293 = t1292 + v507;
f32 v508 = At<f32>(G_71013BED30, 0);
f32 t1294 = (t1293 >= 0.0f) ? v508 : t1292;
f32 v509 = At<f32>(G_71013BEE04, 0);
f32 v510 = At<f32>(G_71013BE478, 0);
f32 t1295 = t1294 * v509;
f32 t1296 = __builtin_bit_cast(f32, (u32)(t1295 != t1295 ? 0 : t1295 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1295 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1295));
f32 t1297 = (f32)__builtin_bit_cast(s32, t1296);
f32 t1298 = __builtin_elementwise_fma(-(t1297), v510, t1294);
f32 t1299 = t1298 + v510;
f32 t1300 = (t1298 < 0.0f) ? t1299 : t1298;
m1390 = t1300;
m1391 = v505;
m1389 = v506;
goto tail89;
}
tail89:;
{
f32 t1301 = __builtin_fabsf(m1390 - m772);
f32 v511 = At<f32>(G_71013BED30, 0);
f32 t1302 = (m1390 < m772) ? -1.0f : 1.0f;
f32 m1395;
f32 m1396;
if (t1301 > v511) {
f32 t1303 = -(t1302);  // warm 27
f32 v512 = At<f32>(G_71013BE478, 0);  // warm 27
f32 t1304 = v512 - t1301;  // warm 27
m1395 = t1303;  // warm 27
m1396 = t1304;  // warm 27
} else {
m1395 = t1302;
m1396 = t1301;
}
m1398 = m1395;
m1399 = m1396;
m1405 = m1391;
m1403 = m1389;
goto tail90;
}
tail90:;
{
f32 t1305 = m1398 * m1399;
f32 v513 = At<f32>(G_71013BE4E4, 0);
f32 t1306 = __builtin_fabsf(t1305);
u32 t1307 = (u32)((t1306 > v513) ? 1 : 0);
m1448 = t1307;
m1445 = m1405;
m1444 = m1403;
goto tail95;
}
tail91:;
{
m1448 = 0x0;
m1445 = m1410;
m1444 = m1409;
goto tail95;
}
tail92:;
{
At<u32>((void*)m44, 0xCBC) = 0x0;
m1448 = 0x1;
m1445 = m1423;
m1444 = m1421;
goto tail95;
}
tail93:;
{
Fn_710020AA48((u8*)m1296 + 0x608, m1429);
goto tail94;
}
tail94:;
{
f32 v514 = At<f32>(frame, 0x1BC);
f32 v515 = At<f32>(frame, 0x1E0);
m1448 = 0x0;
m1445 = v514;
m1444 = v515;
goto tail95;
}
tail95:;
u64 v516 = At<u64>((void*)m1296, 0x20);
u64 v517 = At<u64>((void*)v516, 0xF0);
u64 v518 = (u64)(s32)At<u32>((void*)v516, 0xE8);
u64 m1452;
u64 m1457;
if ((u32)v518 == 0) {
m1452 = v517;
goto tail99;
}
{
u64 t1308 = (u64)(v518 << 2);
u64 l40 = v517;
u64 l41 = t1308;
for (;;) {
u32 v519 = At<u32>((void*)l40, 0x0);
if (v519 == 0xD77368BBu) {
m1452 = l40;
goto tail99;
} else {
u64 t1309 = (u64)(l41 - 0x4ull);
if (l41 != 0x4ull) {
u64 nl40 = (u64)((u64)l40 + 0x4);
u64 nl41 = t1309;
l40 = nl40;
l41 = nl41;
continue;
} else {
break;
}
}
}
m1457 = (u64)(u64)G_71013CE3C0;
goto tail100;
}
tail99:;
{
u64 t1310 = (u64)(v517 + (v518 << 2));
u64 m1453;
if (m1452 == t1310) {
m1453 = (u64)(u64)G_71013CE3C0;  // warm 28
} else {
u64 v520 = At<u64>((void*)v516, 0xB0);
u64 t1311 = (u64)(m1452 - v517);
u64 t1312 = (u64)(v520 + t1311);
m1453 = t1312;
}
m1457 = m1453;
}
tail100:;
u32 v521 = At<u32>((void*)m1457, 0x0);
u32 m1472;
f32 m1469;
if ((u32)(v521 + 0x1u) == 0) {
goto tail101;
}
{
u64 v522 = At<u64>(frame, 0x1D8);
u64 t1313 = (u64)((u64)v521 & 0x1FFFFull);
u64 t1315 = (u64)&((Elem10*)((u8*)v522))[t1313];
u64 v523 = At<u64>((void*)t1315, 0x0);
if (v523 == 0) {
goto tail101;
}
u32 v524 = At<u32>((void*)v523, 0x18);
if (v524 != v521) {
goto tail101;
}
u32 v525 = (u32)At<u8>((void*)v523, 0x1C);
u32 t1316 = (u32)(v525 & 0x6u);
u32 m1465;
if (t1316 != 0x2u) {
goto tail103;  // warm 29
}
{
u64 v526 = At<u64>((void*)v523, 0x0);
u64 v527 = At<u64>((void*)v526, 0x10);
u32 r58 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v527)(v523, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
if (r58 != 0xD77368BBu) {
goto tail103;  // warm 30
}
u64 v528 = At<u64>((void*)v523, 0x0);
u64 v529 = At<u64>((void*)v528, 0x10);
u32 r59 = ((u32 (*)(u64))v529)(v523);
if (r59 != 0xD77368BBu) {
goto tail103;  // warm 31
}
u32 v530 = (u32)At<u8>((void*)v523, 0x783);
u32 t1317 = (u32)((v530 != 0x0u) ? 1 : 0);
m1465 = t1317;
goto tail105;
}
tail103:;
{
m1465 = 0x0;
}
tail105:;
f32 v531 = At<f32>(frame, 0x1E0);
m1472 = m1465;
m1469 = v531;
goto tail106;
}
tail101:;
{
m1472 = 0x0;
m1469 = m1444;
}
tail106:;
u64 v532 = At<u64>((void*)m1296, 0x20);
u64 v533 = At<u64>((void*)v532, 0xF0);
u64 v534 = (u64)(s32)At<u32>((void*)v532, 0xE8);
u64 m1476;
u64 m1481;
if ((u32)v534 == 0) {
m1476 = v533;
goto tail107;
}
{
u64 t1318 = (u64)(v534 << 2);
u64 l42 = v533;
u64 l43 = t1318;
for (;;) {
u32 v535 = At<u32>((void*)l42, 0x0);
if (v535 == 0x5B85EEB0u) {
m1476 = l42;
goto tail107;
} else {
u64 t1319 = (u64)(l43 - 0x4ull);
if (l43 != 0x4ull) {
u64 nl42 = (u64)((u64)l42 + 0x4);
u64 nl43 = t1319;
l42 = nl42;
l43 = nl43;
continue;
} else {
break;
}
}
}
m1481 = (u64)(u64)G_71013CE3C0;
goto tail108;
}
tail107:;
{
u64 t1320 = (u64)(v533 + (v534 << 2));
u64 m1477;
if (m1476 == t1320) {
m1477 = (u64)(u64)G_71013CE3C0;  // warm 32
} else {
u64 v536 = At<u64>((void*)v532, 0xB0);
u64 t1321 = (u64)(m1476 - v533);
u64 t1322 = (u64)(v536 + t1321);
m1477 = t1322;
}
m1481 = m1477;
}
tail108:;
u32 v537 = At<u32>((void*)m1481, 0x0);
u32 m1498;
f32 m1494;
if ((u32)(v537 + 0x1u) == 0) {
goto tail109;
}
{
u64 v538 = At<u64>(frame, 0x1D8);
u64 t1323 = (u64)((u64)v537 & 0x1FFFFull);
u64 t1325 = (u64)&((Elem10*)((u8*)v538))[t1323];
u64 v539 = At<u64>((void*)t1325, 0x0);
if (v539 == 0) {
goto tail109;
}
u32 v540 = At<u32>((void*)v539, 0x18);
if (v540 != v537) {
goto tail109;
}
u32 v541 = (u32)At<u8>((void*)v539, 0x1C);
u32 t1326 = (u32)(v541 & 0x6u);
u32 m1490;
f32 m1487;
if (t1326 != 0x2u) {
goto tail111;  // warm 33
}
{
u64 v542 = At<u64>((void*)v539, 0x0);
u64 v543 = At<u64>((void*)v542, 0x10);
u32 r60 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v543)(v539, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
if (r60 != 0x5B85EEB0u) {
goto tail111;  // warm 34
}
u64 v544 = At<u64>((void*)v539, 0x0);
u64 v545 = At<u64>((void*)v544, 0x10);
u32 r61 = ((u32 (*)(u64))v545)(v539);
if (r61 != 0x5B85EEB0u) {
goto tail111;  // warm 35
}
f32 v546 = At<f32>((void*)v539, 0xA48);
f32 v547 = At<f32>(frame, 0x1E0);
u32 t1327 = (u32)((v546 <= 1.0f) ? 1 : 0);
m1490 = t1327;
m1487 = v547;
goto tail113;
}
tail111:;
{
f32 v548 = At<f32>(frame, 0x1E0);
m1490 = 0x0;
m1487 = v548;
}
tail113:;
m1498 = m1490;
m1494 = m1487;
goto tail114;
}
tail109:;
{
m1498 = 0x0;
m1494 = m1469;
}
tail114:;
u32 t1328 = (u32)(m1448 | m1472);
u32 t1329 = (u32)((m1448 == 0x0u) ? 0x4u + 1 : 0x4u);
u32 m1551;
u32 m1557;
f32 m1554;
u64 m1552;
u64 m1558;
if (((t1328 >> 0) & 1) != 0) {
u64 v549 = At<u64>(frame, 0x1B0);
m1551 = t1329;
m1552 = v549;
goto tail115;
}
{
u64 v550 = At<u64>(frame, 0x140);
u64 v551 = At<u64>(frame, 0x148);
u64 v552 = At<u64>(frame, 0x150);
u64 v553 = At<u64>(frame, 0x158);
u64 v554 = At<u64>(frame, 0x190);
u64 v555 = At<u64>(frame, 0x198);
f32 t1330 = __builtin_bit_cast(f32, (u32)v554) * __builtin_bit_cast(f32, (u32)v550);
u64 v556 = At<u64>(frame, 0x1A0);
u64 v557 = At<u64>(frame, 0x1A8);
u64 v558 = At<u64>(frame, 0x1B0);
f32 t1331 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v556), __builtin_bit_cast(f32, (u32)v552), t1330);
f32 v559 = At<f32>(frame, 0x13C);
f32 v560 = At<f32>(frame, 0x12C);
f32 t1332 = __builtin_elementwise_fma(v559, v560, t1331);
f32 m1531;
f32 m1532;
f32 m1540;
u32 m1550;
f32 m1521;
f32 m1547;
if (t1332 > 0.0f) {
goto tail116;
} else {
if (v477 == 0x5u) {
m1551 = 0x5;
m1552 = v558;
goto tail115;
} else {
goto tail116;
}
}
tail116:;
{
u64 v561 = At<u64>(frame, 0x130);
u32 v562 = At<u32>((void*)v561, 0x0);
if (v562 != 0) {
m1551 = 0x1;
m1552 = v558;
goto tail115;
}
u32 v563 = At<u32>(frame, 0x138);
u32 t1333 = (u32)((m775 != 0x0u) ? 0x0u : v563);
u32 m1511;
if (((t1333 >> 0) & 1) == 0) {
u32 m1505;
if (((m1498 >> 0) & 1) != 0) {
m1505 = 0x2;
} else {
u32 v564 = At<u32>((void*)m44, 0x920);
u32 m1501;
if (v564 != 0) {
if (v564 != 0x2u) {
m1540 = v559;
goto tail122;
}
f32 v565 = At<f32>((void*)m44, 0x934);
u32 v566 = At<u32>(frame, 0x9C);
u32 t1334 = (u32)((m836 >= 8.0f) ? 0x0u : v566);
if (!(!(v565 > 0.5f))) {
if (!(((t1334 >> 0) & 1) != 0)) {
At<u32>((void*)m44, 0xB4C) = 0x0;
m1540 = 0.5f;
goto tail122;
}
}
m1501 = 0x2;
} else {
m1501 = v564;
}
m1505 = m1501;
}
m1511 = m1505;
} else {
u32 v567 = At<u32>(frame, 0xDC);
u32 v568 = At<u32>(frame, 0xD0);
u32 t1335 = (u32)(v568 | v567);
u32 v569 = At<u32>((void*)m44, 0x920);
u32 m1507;
if (t1335 == 0x1u) {
if (v569 > 0x3u) {  // warm 36
goto tail121;  // warm 36
}
switch (v569) {  // warm 37
case 1:
{
goto tail119;  // warm 38
}
case 3:
break;
case 2:
{
goto tail117;  // warm 39
}
case 0:
{
m1521 = m1494;  // warm 40
goto tail118;  // warm 40
}
}
m1507 = 0x2;  // warm 41
} else {
if (!(v569 == 0x3u)) {
if (v569 != 0x1u) {
if (v569 != 0x2u) {
if (v569 != 0) {
goto tail121;  // warm 42
} else {
m1521 = m1494;
goto tail118;
}
} else {
goto tail117;
}
} else {
goto tail119;
}
}
m1507 = v569;
}
m1511 = m1507;
}
m1550 = m1511;
m1547 = m1494;
goto tail124;
}
tail117:;
{
f32 v570 = At<f32>((void*)m44, 0x934);
if (!(!(v570 > 0.5f))) {
if (!(!(m836 >= 8.0f))) {
u64 v571 = At<u64>(frame, 0x1A0);
u64 v572 = At<u64>(frame, 0x1A8);
At<u32>((void*)m44, 0xB4C) = 0x0;
At<u32>(frame, 0x248) = (u32)v571;
u64 v573 = At<u64>(frame, 0x190);
u64 v574 = At<u64>(frame, 0x198);
At<u32>(frame, 0x24C) = (u32)v573;
f32 v575 = At<f32>(frame, 0x13C);
At<f32>(frame, 0x250) = v575;
Fn_71007BEC6C(m44, 0x0, (frame + 0x248), v575, 0.5f, v560);
f32 v576 = At<f32>(frame, 0x1E0);
m1521 = v576;
goto tail118;
}
}
m1550 = 0x2;
m1547 = m1494;
goto tail124;
}
tail118:;
{
m1550 = 0x1;
m1547 = m1521;
goto tail124;
}
tail119:;
{
f32 v577 = At<f32>((void*)m44, 0x924);
f32 v578 = At<f32>(G_71013BED30, 0);
f32 t1336 = __builtin_fabsf(v577 - m772);
f32 t1337 = (v577 < m772) ? -1.0f : 1.0f;
f32 m1528;
f32 m1529;
if (t1336 > v578) {
f32 v579 = At<f32>(G_71013BE478, 0);  // warm 43
f32 t1338 = -(t1337);  // warm 43
f32 t1339 = v579 - t1336;  // warm 43
m1528 = t1338;  // warm 43
m1529 = t1339;  // warm 43
} else {
m1528 = t1337;
m1529 = t1336;
}
m1531 = m1528;
m1532 = m1529;
goto tail120;
}
tail120:;
{
f32 t1340 = m1531 * m1532;
f32 v580 = At<f32>(G_71013BE4D4, 0);
f32 t1341 = t1340 * v580;
f32 t1342 = __builtin_fabsf(t1341);
u32 t1343 = (u32)((t1342 <= 5.0f) ? 0x3u : 0x0u + 1);
m1550 = t1343;
m1547 = m1494;
goto tail124;
}
tail121:;
{
m1550 = 0x3;
m1547 = m1494;
goto tail124;
}
tail122:;
{
u64 v581 = At<u64>(frame, 0x1A0);
u64 v582 = At<u64>(frame, 0x1A8);
At<u32>(frame, 0x248) = (u32)v581;
u64 v583 = At<u64>(frame, 0x190);
u64 v584 = At<u64>(frame, 0x198);
At<u32>(frame, 0x24C) = (u32)v583;
f32 v585 = At<f32>(frame, 0x13C);
At<f32>(frame, 0x250) = v585;
Fn_71007BEC6C(m44, 0x0, (frame + 0x248), v585, m1540, v560);
f32 v586 = At<f32>(frame, 0x1E0);
m1550 = 0x0;
m1547 = v586;
goto tail124;
}
tail124:;
m1557 = m1550;
m1554 = m1547;
m1558 = v558;
goto tail128;
}
tail115:;
{
m1557 = m1551;
m1554 = m1494;
m1558 = m1552;
}
tail128:;
u32 v587 = At<u32>((void*)m44, 0x920);
if (!(v587 == m1557)) {
At<u32>((void*)m44, 0x934) = 0x0;
if (!(m1557 > 0x1u)) {
if (!(v587 < 0x2u)) {
At<u32>((void*)m44, 0xDF0) = 0x0;
}
}
}
f32 v588 = At<f32>((void*)m44, 0x924);
f32 v589 = At<f32>((void*)m44, 0x930);
f32 m1863;
f32 m1864;
f32 m1865;
if (m1557 > 0x5u) {
m1863 = v589;
m1864 = v588;
m1865 = m1554;
} else {
f32 m1856;
f32 m1857;
f32 m1858;
switch (m1557) {
case 0:
case 1:
{
f32 v590 = At<f32>((void*)m44, 0xDF0);
f32 m1560;
f32 m1561;
if (v590 < 0.25f) {
f32 v591 = At<f32>((void*)m44, 0xDE8);
f32 t1344 = 0.0f - v590;
f32 t1345 = (t1344 >= 0.0f) ? 0.0f : v590;
f32 t1346 = t1345 * -4.0f;
f32 t1347 = t1345 + -0.25f;
f32 t1348 = t1346 + 1.0f;
f32 v592 = At<f32>((void*)m44, 0xDE4);
f32 t1349 = (t1347 >= 0.0f) ? 0.0f : t1348;
f32 v593 = At<f32>((void*)m44, 0xDEC);
f32 t1350 = t1349 * v592;
f32 t1351 = t1349 * v591;
f32 t1352 = t1349 * v593;
f32 v594 = At<f32>((void*)m44, 0xDCC);
f32 t1353 = t1350 + v594;
f32 v595 = At<f32>((void*)m44, 0xDD0);
f32 t1354 = t1351 + v595;
At<f32>((void*)m44, 0xDCC) = t1353;
At<f32>((void*)m44, 0xDD0) = t1354;
f32 v596 = At<f32>((void*)m44, 0xDD4);
f32 t1355 = t1352 + v596;
At<f32>((void*)m44, 0xDD4) = t1355;
m1560 = t1353;
m1561 = t1355;
} else {
f32 v597 = At<f32>((void*)m44, 0xDCC);
f32 v598 = At<f32>((void*)m44, 0xDD4);
m1560 = v597;
m1561 = v598;
}
f32 v599 = At<f32>((void*)m44, 0x910);
f32 t1356 = v599 - m1560;
u32 t1357 = __builtin_bit_cast(u32, t1356);
f32 m1785;
f32 m1787;
f32 m1789;
if ((u32)(0x7F800000u & (u32)~t1357) == 0) {
m1785 = v589;
m1787 = v588;
m1789 = m1554;
} else {
f32 v600 = At<f32>((void*)m44, 0x918);
f32 t1358 = v600 - m1561;
u32 t1359 = __builtin_bit_cast(u32, t1358);
u32 t1360 = (u32)(t1359 & 0x7F800000u);
f32 m1775;
f32 m1777;
f32 m1779;
if (t1360 == 0x7F800000u) {
m1775 = v589;
m1777 = v588;
m1779 = m1554;
} else {
f32 t1361 = __builtin_elementwise_fma(t1356, t1356, 0.0f);
f32 v601 = At<f32>(G_71013BE960, 0);
f32 t1362 = __builtin_elementwise_fma(t1358, t1358, t1361);
f32 m1765;
f32 m1767;
f32 m1769;
if (!(t1362 >= v601)) {
m1765 = v589;
m1767 = v588;
m1769 = m1554;
} else {
u64 v602 = At<u64>(frame, 0x130);
u32 v603 = At<u32>((void*)v602, 0x0);
f32 m1663;
f32 m1662;
v4f m1674;
f32 m1675;
if (!(v603 == 0)) {
u64 v637 = At<u64>(frame, 0x100);
u64 v638 = At<u64>((void*)v637, 0x0);
u64 v639 = At<u64>((void*)v638, 0x8);
u64 v640 = At<u64>((void*)v639, 0x188);
u64 m1655;
void* m1657;
if (v640 != 0) {
m1655 = v640;
goto tail134;
}
{
u64 v641 = At<u64>((void*)v639, 0x190);
if (v641 != 0) {
m1655 = v641;
goto tail134;
}
m1657 = (u8*)v639 + 0x8;
goto tail135;
}
tail134:;
{
m1657 = (u8*)m1655 + 0x18;
}
tail135:;
u32 v642 = At<u32>((void*)m1657, 0x0);
u64 t1517 = (u64)((u64)v642 & 0x1FFFFull);
u64 v643 = At<u64>(frame, 0x1D8);
u64 t1519 = (u64)&((Elem10*)((u8*)v643))[t1517];
u64 v644 = At<u64>((void*)t1519, 0x0);
u64 v645 = At<u64>((void*)v644, 0x38);
u64 v646 = At<u64>((void*)v645, 0x3C);
u32 v647 = At<u32>((void*)v645, 0x44);
At<u32>((void*)m44, 0xDD4) = v647;
At<u64>((void*)m44, 0xDCC) = v646;
f32 v648 = At<f32>((void*)m44, 0xDCC);
f32 v649 = At<f32>((void*)m44, 0xDD4);
m1663 = v648;
m1662 = v649;
goto tail129;
}
{
f32 v604 = At<f32>((void*)m44, 0xDE0);
f32 t1363 = v600 - v604;
f32 v605 = At<f32>((void*)m44, 0x914);
f32 v606 = At<f32>((void*)m44, 0xDDC);
f32 t1364 = v605 - v606;
f32 v607 = At<f32>((void*)m44, 0xDD8);
v4f t1365 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1356, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t1366 = v599 - v607;
f32 t1367 = t1364 * 0.0f;
f32 t1368 = __builtin_elementwise_fma(t1356, t1366, t1367);
f32 t1369 = __builtin_elementwise_fma(t1358, t1363, t1368);
f32 m1623;
f32 m1630;
u32 m1634;
u32 m1633;
v4f m1629;
if (t1369 < 0.0f) {
f32 t1370 = t1356 * t1356;
f32 t1371 = __builtin_elementwise_fma(t1358, t1358, t1370);
f32 m1607;
f32 m1608;
f32 m1611;
f32 m1618;
u32 m1622;
u32 m1621;
v4f m1617;
if (!(t1371 > 0.0f)) {
goto tail130;
}
{
u64 v608 = At<u64>(frame, 0x1F0);
u64 v609 = At<u64>(frame, 0x1F8);
f64 v610 = At<f64>(G_71013BF2E0, 0);
v4f t1372 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1371, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v608), vcreate_u64(v609))), 0);
v4f t1373 = vcombine_f32(vget_low_f32(vmaxq_f32(t1372, vreinterpretq_f32_f64(vsetq_lane_f64(v610, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1374 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1373)), vdup_n_f32(0));
v4f t1375 = vcombine_f32(vmul_f32(vget_low_f32(t1374), vget_low_f32(t1374)), vdup_n_f32(0));
v4f t1376 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1373), vget_low_f32(t1375)), vdup_n_f32(0));
v4f t1377 = vcombine_f32(vmul_f32(vget_low_f32(t1374), vget_low_f32(t1376)), vdup_n_f32(0));
v4f t1378 = vcombine_f32(vmul_f32(vget_low_f32(t1377), vget_low_f32(t1377)), vdup_n_f32(0));
v4f t1379 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1373), vget_low_f32(t1378)), vdup_n_f32(0));
v4f t1380 = vcombine_f32(vmul_f32(vget_low_f32(t1377), vget_low_f32(t1379)), vdup_n_f32(0));
f32 t1381 = t1371 * vgetq_lane_f32(t1380, 0);
if (t1381 < 5.0f) {
goto tail130;
}
u64 v611 = At<u64>(frame, 0xF0);
u64 v612 = At<u64>(frame, 0xF8);
u32 t1382 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v611));
if (!((u32)(0x7F800000u & (u32)~t1382) == 0)) {
f32 t1383 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v611), vcreate_u64(v612))), 1);
u32 t1384 = __builtin_bit_cast(u32, t1383);
if (!((u32)(0x7F800000u & (u32)~t1384) == 0)) {
f32 v613 = At<f32>(frame, 0xEC);
u32 t1385 = __builtin_bit_cast(u32, v613);
if (!((u32)(0x7F800000u & (u32)~t1385) == 0)) {
u64 v614 = At<u64>(frame, 0xF0);
u64 v615 = At<u64>(frame, 0xF8);
f32 t1386 = t1383 * t1383;
f32 t1387 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v614), __builtin_bit_cast(f32, (u32)v614), t1386);
f32 t1388 = __builtin_elementwise_fma(v613, v613, t1387);
if (!(!(t1388 >= v601))) {
f32 v616 = At<f32>(G_71013BEE0C, 0);
if (!(!(t1388 >= v616))) {
u64 v617 = At<u64>(frame, 0xF0);
u64 v618 = At<u64>(frame, 0xF8);
f64 t1389 = __builtin_bit_cast(f64, (u64)t1385);
v4f t1390 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v617), vcreate_u64(v618)))), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v617), vcreate_u64(v618))))), vdup_n_f32(0));
v4f t1391 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1389, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v617), vcreate_u64(v618)))), 1));
v4f t1392 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1389, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1389, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1393 = vcombine_f32(vget_low_f32(vaddq_f32(t1392, t1390)), vdup_n_f32(0));
v4f t1394 = vcombine_f32(vpadd_f32(vget_low_f32(t1393), vget_low_f32(t1393)), vdup_n_f32(0));
v4f t1395 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1394)), vdup_n_f32(0));
v4f t1396 = vcombine_f32(vmul_f32(vget_low_f32(t1395), vget_low_f32(t1395)), vdup_n_f32(0));
v4f t1397 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1394), vget_low_f32(t1396)), vdup_n_f32(0));
v4f t1398 = vcombine_f32(vmul_f32(vget_low_f32(t1395), vget_low_f32(t1397)), vdup_n_f32(0));
v4f t1399 = vcombine_f32(vmul_f32(vget_low_f32(t1398), vget_low_f32(t1398)), vdup_n_f32(0));
v4f t1400 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1394), vget_low_f32(t1399)), vdup_n_f32(0));
v4f t1401 = vcombine_f32(vmul_f32(vget_low_f32(t1365), vget_low_f32(t1365)), vdup_n_f32(0));
v4f t1402 = vcombine_f32(vmul_f32(vget_low_f32(t1398), vget_low_f32(t1400)), vdup_n_f32(0));
v4f t1403 = vmulxq_laneq_f32(t1391, t1402, 0);
f64 t1404 = __builtin_bit_cast(f64, (u64)t1359);
v4f t1405 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1404, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1365), 1));
v4f t1406 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1404, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1404, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1407 = vcombine_f32(vget_low_f32(vaddq_f32(t1406, t1401)), vdup_n_f32(0));
v4f t1408 = vcombine_f32(vpadd_f32(vget_low_f32(t1407), vget_low_f32(t1407)), vdup_n_f32(0));
v4f t1409 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1408)), vdup_n_f32(0));
v4f t1410 = vcombine_f32(vmul_f32(vget_low_f32(t1409), vget_low_f32(t1409)), vdup_n_f32(0));
v4f t1411 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1408), vget_low_f32(t1410)), vdup_n_f32(0));
v4f t1412 = vcombine_f32(vmul_f32(vget_low_f32(t1409), vget_low_f32(t1411)), vdup_n_f32(0));
v4f t1413 = vcombine_f32(vmul_f32(vget_low_f32(t1412), vget_low_f32(t1412)), vdup_n_f32(0));
v4f t1414 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1408), vget_low_f32(t1413)), vdup_n_f32(0));
v4f t1415 = vcombine_f32(vmul_f32(vget_low_f32(t1412), vget_low_f32(t1414)), vdup_n_f32(0));
v4f t1416 = vmulxq_laneq_f32(t1405, t1415, 0);
v4f t1417 = vmulq_f32(t1403, t1416);
f32 t1418 = vgetq_lane_f32(t1416, 2);
f32 t1419 = vgetq_lane_f32(t1417, 1);
f32 t1420 = __builtin_elementwise_fma(vgetq_lane_f32(t1416, 0), vgetq_lane_f32(t1403, 0), t1419);
f32 t1421 = __builtin_elementwise_fma(t1418, vgetq_lane_f32(t1403, 2), t1420);
f32 t1422 = 6.0f - m1445;
f32 t1423 = (t1422 >= 0.0f) ? 6.0f : m1445;
f32 t1424 = t1423 + -30.0f;
f32 t1425 = t1423 + -6.0f;
f32 t1426 = t1425 / 24.0f;
f32 t1427 = (t1424 >= 0.0f) ? 1.0f : t1426;
f32 t1428 = __builtin_elementwise_fma(t1427, -35.0f, 45.0f);
f32 v619 = At<f32>(G_71013BEF24, 0);
f32 v620 = At<f32>(G_71013BED30, 0);
f32 t1429 = t1428 * v619;
f32 t1430 = __builtin_fabsf(t1429);
f32 m1563;
if (t1430 <= v620) {
m1563 = t1429;
} else {
f32 v621 = At<f32>(G_71013BEE04, 0);
f32 v622 = At<f32>(G_71013BEC34, 0);
f32 v623 = At<f32>(G_71013BEB2C, 0);
f32 t1431 = t1429 * v621;
f32 t1432 = __builtin_bit_cast(f32, (u32)(t1431 != t1431 ? 0 : t1431 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1431 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1431));
f32 t1433 = (f32)__builtin_bit_cast(s32, t1432);
f32 t1434 = __builtin_elementwise_fma(t1433, v622, t1429);
f32 t1435 = t1434 + v622;
f32 v624 = At<f32>(G_71013BE478, 0);
f32 t1436 = t1434 + v623;
f32 t1437 = v623 - t1434;
f32 t1438 = t1434 + v624;
f32 t1439 = (t1437 >= 0.0f) ? t1438 : t1434;
f32 t1440 = (t1436 >= 0.0f) ? t1435 : t1439;
m1563 = t1440;
}
f32 t1441 = m1563 * m1563;
f32 v625 = At<f32>(G_71013BE5A4, 0);
f32 v626 = At<f32>(G_71013BE69C, 0);
f32 t1442 = t1441 * t1441;
f32 t1443 = __builtin_elementwise_fma(t1441, v625, 1.0f);
f32 t1444 = __builtin_elementwise_fma(t1442, v626, t1443);
f32 t1445 = t1441 * t1442;
f32 v627 = At<f32>(G_71013BE6E4, 0);
f32 t1446 = __builtin_elementwise_fma(t1445, v627, t1444);
f32 t1447 = t1441 * t1445;
f32 v628 = At<f32>(G_71013BEF78, 0);
f32 t1448 = __builtin_elementwise_fma(t1447, v628, t1446);
f32 t1449 = -(t1421);
if (!((t1421 < 0.0f) ? !(t1448 <= t1449) : 1)) {
f32 v629 = At<f32>((void*)m44, 0xDD0);
f32 t1450 = t1383 + v629;
u64 v630 = At<u64>(frame, 0xF0);
u64 v631 = At<u64>(frame, 0xF8);
f32 t1451 = __builtin_bit_cast(f32, (u32)v630) + m1560;
At<f32>((void*)m44, 0xDD0) = t1450;
f32 v632 = At<f32>(frame, 0xEC);
At<f32>((void*)m44, 0xDCC) = t1451;
f32 t1452 = v632 + m1561;
m1607 = t1451;
m1608 = t1452;
goto tail131;
}
}
}
}
}
}
m1611 = t1356;
m1618 = t1358;
m1622 = t1357;
m1621 = t1359;
m1617 = t1365;
goto tail133;
}
tail130:;
{
f64 t1453 = __builtin_bit_cast(f64, (u64)t1359);
v4f t1454 = vcombine_f32(vmul_f32(vget_low_f32(t1365), vget_low_f32(t1365)), vdup_n_f32(0));
v4f t1455 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1453, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1365), 1));
v4f t1456 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1453, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1453, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1457 = vcombine_f32(vget_low_f32(vaddq_f32(t1456, t1454)), vdup_n_f32(0));
v4f t1458 = vcombine_f32(vpadd_f32(vget_low_f32(t1457), vget_low_f32(t1457)), vdup_n_f32(0));
v4f t1459 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1458)), vdup_n_f32(0));
v4f t1460 = vcombine_f32(vmul_f32(vget_low_f32(t1459), vget_low_f32(t1459)), vdup_n_f32(0));
v4f t1461 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1458), vget_low_f32(t1460)), vdup_n_f32(0));
v4f t1462 = vcombine_f32(vmul_f32(vget_low_f32(t1459), vget_low_f32(t1461)), vdup_n_f32(0));
v4f t1463 = vcombine_f32(vmul_f32(vget_low_f32(t1462), vget_low_f32(t1462)), vdup_n_f32(0));
v4f t1464 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1458), vget_low_f32(t1463)), vdup_n_f32(0));
v4f t1465 = vcombine_f32(vmul_f32(vget_low_f32(t1462), vget_low_f32(t1464)), vdup_n_f32(0));
v4f t1466 = vmulxq_laneq_f32(t1455, t1465, 0);
f32 t1467 = 5.0f * vgetq_lane_f32(t1466, 0);
f32 t1468 = 5.0f * vgetq_lane_f32(t1466, 1);
f32 t1469 = 5.0f * vgetq_lane_f32(t1466, 2);
f32 t1470 = v599 - t1467;
f32 t1471 = v605 - t1468;
f32 t1472 = v600 - t1469;
At<f32>((void*)m44, 0xDCC) = t1470;
At<f32>((void*)m44, 0xDD0) = t1471;
m1607 = t1470;
m1608 = t1472;
goto tail131;
}
tail131:;
{
f32 t1473 = v599 - m1607;
At<f32>((void*)m44, 0xDD4) = m1608;
f32 t1474 = v600 - m1608;
v4f t1475 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1473, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
u32 t1476 = __builtin_bit_cast(u32, t1473);
u32 t1477 = __builtin_bit_cast(u32, t1474);
m1611 = t1473;
m1618 = t1474;
m1622 = t1476;
m1621 = t1477;
m1617 = t1475;
goto tail133;
}
tail133:;
m1623 = m1611;
m1630 = m1618;
m1634 = m1622;
m1633 = m1621;
m1629 = m1617;
} else {
m1623 = t1356;
m1630 = t1358;
m1634 = t1357;
m1633 = t1359;
m1629 = t1365;
}
f32 t1478 = m1623 * m1623;
f32 t1479 = __builtin_elementwise_fma(m1630, m1630, t1478);
f32 m1637;
if (!(t1479 > 0.0f)) {
m1637 = 0.0f;
} else {
u64 v633 = At<u64>(frame, 0x1F0);
u64 v634 = At<u64>(frame, 0x1F8);
f64 v635 = At<f64>(G_71013BF2E0, 0);
v4f t1480 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1479, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v633), vcreate_u64(v634))), 0);
v4f t1481 = vcombine_f32(vget_low_f32(vmaxq_f32(t1480, vreinterpretq_f32_f64(vsetq_lane_f64(v635, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1482 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1481)), vdup_n_f32(0));
v4f t1483 = vcombine_f32(vmul_f32(vget_low_f32(t1482), vget_low_f32(t1482)), vdup_n_f32(0));
v4f t1484 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1481), vget_low_f32(t1483)), vdup_n_f32(0));
v4f t1485 = vcombine_f32(vmul_f32(vget_low_f32(t1482), vget_low_f32(t1484)), vdup_n_f32(0));
v4f t1486 = vcombine_f32(vmul_f32(vget_low_f32(t1485), vget_low_f32(t1485)), vdup_n_f32(0));
v4f t1487 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1481), vget_low_f32(t1486)), vdup_n_f32(0));
v4f t1488 = vcombine_f32(vmul_f32(vget_low_f32(t1485), vget_low_f32(t1487)), vdup_n_f32(0));
f32 t1489 = t1479 * vgetq_lane_f32(t1488, 0);
m1637 = t1489;
}
f32 v636 = At<f32>((void*)m44, 0xDC8);
if (!(!(m1637 > v636))) {
f32 m1651;
v4f m1652;
f32 m1649;
if ((u32)(0x7F800000u & (u32)~m1634) == 0) {
m1651 = 0.0f;  // warm 44
m1652 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 44
m1649 = 0.0f;  // warm 44
} else {
u32 t1490 = (u32)(m1633 & 0x7F800000u);
f32 m1646;
v4f m1647;
f32 m1644;
if (t1490 == 0x7F800000u) {
m1646 = 0.0f;
m1647 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1644 = 0.0f;
} else {
f32 t1491 = __builtin_bit_cast(f32, m1634);
f32 t1492 = __builtin_elementwise_fma(t1491, t1491, 0.0f);
f32 t1493 = __builtin_bit_cast(f32, m1633);
f32 t1494 = __builtin_elementwise_fma(t1493, t1493, t1492);
f32 m1641;
v4f m1642;
f32 m1639;
if (!(t1494 >= v601)) {
m1641 = 0.0f;
m1642 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1639 = 0.0f;
} else {
v4f t1495 = vcombine_f32(vmul_f32(vget_low_f32(m1629), vget_low_f32(m1629)), vdup_n_f32(0));
f64 t1496 = __builtin_bit_cast(f64, (u64)m1633);
v4f t1497 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1496, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m1629), 1));
v4f t1498 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1496, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1496, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1499 = vcombine_f32(vget_low_f32(vaddq_f32(t1498, t1495)), vdup_n_f32(0));
v4f t1500 = vcombine_f32(vpadd_f32(vget_low_f32(t1499), vget_low_f32(t1499)), vdup_n_f32(0));
v4f t1501 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1500)), vdup_n_f32(0));
v4f t1502 = vcombine_f32(vmul_f32(vget_low_f32(t1501), vget_low_f32(t1501)), vdup_n_f32(0));
v4f t1503 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1500), vget_low_f32(t1502)), vdup_n_f32(0));
v4f t1504 = vcombine_f32(vmul_f32(vget_low_f32(t1501), vget_low_f32(t1503)), vdup_n_f32(0));
v4f t1505 = vcombine_f32(vmul_f32(vget_low_f32(t1504), vget_low_f32(t1504)), vdup_n_f32(0));
v4f t1506 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1500), vget_low_f32(t1505)), vdup_n_f32(0));
v4f t1507 = vcombine_f32(vmul_f32(vget_low_f32(t1504), vget_low_f32(t1506)), vdup_n_f32(0));
v4f t1508 = vmulxq_laneq_f32(t1497, t1507, 0);
f32 t1509 = vgetq_lane_f32(t1508, 2);
f32 t1510 = vgetq_lane_f32(t1508, 1);
m1641 = t1510;
m1642 = t1508;
m1639 = t1509;
}
m1646 = m1641;
m1647 = m1642;
m1644 = m1639;
}
m1651 = m1646;
m1652 = m1647;
m1649 = m1644;
}
f32 t1511 = v636 * m1651;
f32 t1512 = v636 * vgetq_lane_f32(m1652, 0);
f32 t1513 = v636 * m1649;
f32 t1514 = v605 - t1511;
f32 t1515 = v599 - t1512;
At<f32>((void*)m44, 0xDD0) = t1514;
f32 t1516 = v600 - t1513;
At<f32>((void*)m44, 0xDCC) = t1515;
At<f32>((void*)m44, 0xDD4) = t1516;
m1663 = t1515;
m1662 = t1516;
goto tail129;
}
m1674 = m1629;
m1675 = m1630;
goto tail136;
}
tail129:;
{
f32 t1520 = v599 - m1663;
f32 t1521 = v600 - m1662;
v4f t1522 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1520, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
m1674 = t1522;
m1675 = t1521;
}
tail136:;
u32 t1523 = __builtin_bit_cast(u32, vgetq_lane_f32(m1674, 0));
v4f m1690;
f32 m1692;
if ((u32)(0x7F800000u & (u32)~t1523) == 0) {
m1690 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1692 = 0.0f;
} else {
u32 t1524 = __builtin_bit_cast(u32, m1675);
v4f m1685;
f32 m1687;
if ((u32)(0x7F800000u & (u32)~t1524) == 0) {
m1685 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1687 = 0.0f;
} else {
f32 t1525 = __builtin_elementwise_fma(vgetq_lane_f32(m1674, 0), vgetq_lane_f32(m1674, 0), 0.0f);
f32 t1526 = __builtin_elementwise_fma(m1675, m1675, t1525);
v4f m1681;
f32 m1682;
if (!(t1526 >= v601)) {
m1681 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1682 = 0.0f;
} else {
v4f t1527 = vsetq_lane_f32(0.0f, m1674, 1);
f64 t1528 = __builtin_bit_cast(f64, (u64)t1524);
v4f t1529 = vcombine_f32(vmul_f32(vget_low_f32(t1527), vget_low_f32(t1527)), vdup_n_f32(0));
v4f t1530 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1528, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1527), 1));
v4f t1531 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1528, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1528, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1532 = vcombine_f32(vget_low_f32(vaddq_f32(t1531, t1529)), vdup_n_f32(0));
v4f t1533 = vcombine_f32(vpadd_f32(vget_low_f32(t1532), vget_low_f32(t1532)), vdup_n_f32(0));
v4f t1534 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1533)), vdup_n_f32(0));
v4f t1535 = vcombine_f32(vmul_f32(vget_low_f32(t1534), vget_low_f32(t1534)), vdup_n_f32(0));
v4f t1536 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1533), vget_low_f32(t1535)), vdup_n_f32(0));
v4f t1537 = vcombine_f32(vmul_f32(vget_low_f32(t1534), vget_low_f32(t1536)), vdup_n_f32(0));
v4f t1538 = vcombine_f32(vmul_f32(vget_low_f32(t1537), vget_low_f32(t1537)), vdup_n_f32(0));
v4f t1539 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1533), vget_low_f32(t1538)), vdup_n_f32(0));
v4f t1540 = vcombine_f32(vmul_f32(vget_low_f32(t1537), vget_low_f32(t1539)), vdup_n_f32(0));
v4f t1541 = vmulxq_laneq_f32(t1530, t1540, 0);
f32 t1542 = vgetq_lane_f32(t1541, 2);
m1681 = t1541;
m1682 = t1542;
}
m1685 = m1681;
m1687 = m1682;
}
m1690 = m1685;
m1692 = m1687;
}
f32 v650 = At<f32>((void*)m44, 0xDC8);
f32 t1543 = v650 * vgetq_lane_f32(m1690, 0);
f32 t1544 = v599 - t1543;
f32 t1545 = v599 - t1544;
u32 t1546 = __builtin_bit_cast(u32, t1545);
f32 m1755;
f32 m1757;
f32 m1759;
if ((u32)(0x7F800000u & (u32)~t1546) == 0) {
goto tail137;  // warm 45
}
{
f32 t1547 = v650 * vgetq_lane_f32(m1690, 1);
f32 v651 = At<f32>((void*)m44, 0x914);
f32 t1548 = v651 - t1547;
f32 t1549 = v651 - t1548;
u32 t1550 = __builtin_bit_cast(u32, t1549);
if ((u32)(0x7F800000u & (u32)~t1550) == 0) {
goto tail137;  // warm 46
}
f32 t1551 = m1692 * v650;
f32 t1552 = v600 - t1551;
f32 t1553 = v600 - t1552;
u32 t1554 = __builtin_bit_cast(u32, t1553);
if ((u32)(0x7F800000u & (u32)~t1554) == 0) {
goto tail137;  // warm 47
}
f32 t1555 = t1549 * t1549;
f32 t1556 = __builtin_elementwise_fma(t1545, t1545, t1555);
f32 t1557 = __builtin_elementwise_fma(t1553, t1553, t1556);
if (!(t1557 >= v601)) {
goto tail137;  // warm 48
}
v4f t1558 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1549, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1545, vdupq_n_f32(0), 0), 1);
v4f t1559 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1553, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1560 = vcombine_f32(vmul_f32(vget_low_f32(t1558), vget_low_f32(t1558)), vdup_n_f32(0));
v4f t1561 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1559), 0), vreinterpretq_u64_f32(t1558), 1));
v4f t1562 = vcombine_f32(vmul_f32(vget_low_f32(t1559), vget_low_f32(t1559)), vdup_n_f32(0));
v4f t1563 = vcombine_f32(vget_low_f32(vaddq_f32(t1562, t1560)), vdup_n_f32(0));
v4f t1564 = vcombine_f32(vpadd_f32(vget_low_f32(t1563), vget_low_f32(t1563)), vdup_n_f32(0));
v4f t1565 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1564)), vdup_n_f32(0));
v4f t1566 = vcombine_f32(vmul_f32(vget_low_f32(t1565), vget_low_f32(t1565)), vdup_n_f32(0));
v4f t1567 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1564), vget_low_f32(t1566)), vdup_n_f32(0));
v4f t1568 = vcombine_f32(vmul_f32(vget_low_f32(t1565), vget_low_f32(t1567)), vdup_n_f32(0));
v4f t1569 = vcombine_f32(vmul_f32(vget_low_f32(t1568), vget_low_f32(t1568)), vdup_n_f32(0));
v4f t1570 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1564), vget_low_f32(t1569)), vdup_n_f32(0));
v4f t1571 = vcombine_f32(vmul_f32(vget_low_f32(t1568), vget_low_f32(t1570)), vdup_n_f32(0));
v4f t1572 = vmulxq_laneq_f32(t1561, t1571, 0);
u32 t1573 = __builtin_bit_cast(u32, vgetq_lane_f32(t1572, 0));
v4f m1712;
f32 m1715;
f32 m1713;
if ((u32)(0x7F800000u & (u32)~t1573) == 0) {
m1712 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1715 = 0.0f;
m1713 = 0.0f;
} else {
f32 t1574 = vgetq_lane_f32(t1572, 1);
u32 t1575 = __builtin_bit_cast(u32, t1574);
v4f m1705;
f32 m1708;
f32 m1706;
if ((u32)(0x7F800000u & (u32)~t1575) == 0) {
m1705 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1708 = 0.0f;
m1706 = 0.0f;
} else {
f32 t1576 = vgetq_lane_f32(t1572, 2);
u32 t1577 = __builtin_bit_cast(u32, t1576);
v4f m1700;
f32 m1703;
f32 m1701;
if ((u32)(0x7F800000u & (u32)~t1577) == 0) {
m1700 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1703 = 0.0f;
m1701 = 0.0f;
} else {
f32 t1578 = t1574 * t1574;
f32 t1579 = __builtin_elementwise_fma(vgetq_lane_f32(t1572, 0), vgetq_lane_f32(t1572, 0), t1578);
f32 t1580 = __builtin_elementwise_fma(t1576, t1576, t1579);
v4f m1696;
f32 m1699;
f32 m1697;
if (!(t1580 >= v601)) {
m1696 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1699 = 0.0f;
m1697 = 0.0f;
} else {
f64 t1581 = __builtin_bit_cast(f64, (u64)t1577);
v4f t1582 = vcombine_f32(vmul_f32(vget_low_f32(t1572), vget_low_f32(t1572)), vdup_n_f32(0));
v4f t1583 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1581, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1572), 1));
v4f t1584 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1581, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1581, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1585 = vcombine_f32(vget_low_f32(vaddq_f32(t1584, t1582)), vdup_n_f32(0));
v4f t1586 = vcombine_f32(vpadd_f32(vget_low_f32(t1585), vget_low_f32(t1585)), vdup_n_f32(0));
v4f t1587 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1586)), vdup_n_f32(0));
v4f t1588 = vcombine_f32(vmul_f32(vget_low_f32(t1587), vget_low_f32(t1587)), vdup_n_f32(0));
v4f t1589 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1586), vget_low_f32(t1588)), vdup_n_f32(0));
v4f t1590 = vcombine_f32(vmul_f32(vget_low_f32(t1587), vget_low_f32(t1589)), vdup_n_f32(0));
v4f t1591 = vcombine_f32(vmul_f32(vget_low_f32(t1590), vget_low_f32(t1590)), vdup_n_f32(0));
v4f t1592 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1586), vget_low_f32(t1591)), vdup_n_f32(0));
v4f t1593 = vcombine_f32(vmul_f32(vget_low_f32(t1590), vget_low_f32(t1592)), vdup_n_f32(0));
v4f t1594 = vmulxq_laneq_f32(t1583, t1593, 0);
f32 t1595 = vgetq_lane_f32(t1594, 2);
f32 t1596 = vgetq_lane_f32(t1594, 1);
m1696 = t1594;
m1699 = t1596;
m1697 = t1595;
}
m1700 = m1696;
m1703 = m1699;
m1701 = m1697;
}
m1705 = m1700;
m1708 = m1703;
m1706 = m1701;
}
m1712 = m1705;
m1715 = m1708;
m1713 = m1706;
}
f32 t1597 = __builtin_elementwise_fma(vgetq_lane_f32(m1712, 0), 0.0f, m1715);
f32 t1598 = __builtin_elementwise_fma(m1713, 0.0f, t1597);
f32 t1599 = __builtin_fabsf(t1598);
f32 t1600 = t1599 + -1.0f;
f32 t1601 = __builtin_fabsf(t1600);
f32 m1740;
f32 m1741;
if (t1601 < m1554) {
m1740 = 0.0f;
m1741 = m1554;
} else {
u32 t1602 = __builtin_bit_cast(u32, vgetq_lane_f32(m1712, 0));
v4f m1735;
f32 m1734;
f32 m1736;
if ((u32)(0x7F800000u & (u32)~t1602) == 0) {
m1735 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1734 = 0.0f;
m1736 = 0.0f;
} else {
u32 t1603 = __builtin_bit_cast(u32, m1713);
v4f m1729;
f32 m1728;
f32 m1730;
if ((u32)(0x7F800000u & (u32)~t1603) == 0) {
m1729 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1728 = 0.0f;
m1730 = 0.0f;
} else {
f32 t1604 = __builtin_elementwise_fma(vgetq_lane_f32(m1712, 0), vgetq_lane_f32(m1712, 0), 0.0f);
f32 t1605 = __builtin_elementwise_fma(m1713, m1713, t1604);
v4f m1723;
f32 m1722;
f32 m1724;
if (!(t1605 >= v601)) {
m1723 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1722 = 0.0f;
m1724 = 0.0f;
} else {
v4f t1606 = vsetq_lane_f32(vgetq_lane_f32(m1712, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t1607 = __builtin_bit_cast(f64, (u64)t1603);
v4f t1608 = vcombine_f32(vmul_f32(vget_low_f32(t1606), vget_low_f32(t1606)), vdup_n_f32(0));
v4f t1609 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1607, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1606), 1));
v4f t1610 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1607, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1607, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1611 = vcombine_f32(vget_low_f32(vaddq_f32(t1610, t1608)), vdup_n_f32(0));
v4f t1612 = vcombine_f32(vpadd_f32(vget_low_f32(t1611), vget_low_f32(t1611)), vdup_n_f32(0));
v4f t1613 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1612)), vdup_n_f32(0));
v4f t1614 = vcombine_f32(vmul_f32(vget_low_f32(t1613), vget_low_f32(t1613)), vdup_n_f32(0));
v4f t1615 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1612), vget_low_f32(t1614)), vdup_n_f32(0));
v4f t1616 = vcombine_f32(vmul_f32(vget_low_f32(t1613), vget_low_f32(t1615)), vdup_n_f32(0));
v4f t1617 = vcombine_f32(vmul_f32(vget_low_f32(t1616), vget_low_f32(t1616)), vdup_n_f32(0));
v4f t1618 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1612), vget_low_f32(t1617)), vdup_n_f32(0));
v4f t1619 = vcombine_f32(vmul_f32(vget_low_f32(t1616), vget_low_f32(t1618)), vdup_n_f32(0));
v4f t1620 = vmulxq_laneq_f32(t1609, t1619, 0);
f32 t1621 = vgetq_lane_f32(t1620, 2);
f32 t1622 = 0.0f * vgetq_lane_f32(t1620, 1);
m1723 = t1620;
m1722 = t1622;
m1724 = t1621;
}
m1729 = m1723;
m1728 = m1722;
m1730 = m1724;
}
m1735 = m1729;
m1734 = m1728;
m1736 = m1730;
}
f32 t1623 = __builtin_elementwise_fma(vgetq_lane_f32(m1735, 0), 0.0f, m1734);
f32 t1624 = m1736 * 0.0f;
f32 t1625 = vgetq_lane_f32(m1735, 0) - t1624;
f32 t1626 = m1736 + t1623;
f32 t1627 = -1.0f - t1626;
f32 t1628 = (t1627 >= 0.0f) ? -1.0f : t1626;
f32 t1629 = t1628 + -1.0f;
f32 t1630 = (t1629 >= 0.0f) ? 1.0f : t1628;
f32 r64 = Fn_acosf(t1630);
f32 t1631 = -(r64);
f32 v652 = At<f32>(frame, 0x1E0);
f32 t1632 = (t1625 < 0.0f) ? t1631 : r64;
f32 v653 = At<f32>(G_71013BEB2C, 0);
f32 t1633 = v653 - t1632;
f32 v654 = At<f32>(G_71013BE478, 0);
f32 t1634 = (t1633 >= 0.0f) ? v653 : t1632;
f32 t1635 = t1634 + v653;
f32 v655 = At<f32>(G_71013BED30, 0);
f32 t1636 = (t1635 >= 0.0f) ? v655 : t1634;
f32 v656 = At<f32>(G_71013BEE04, 0);
f32 t1637 = t1636 * v656;
f32 t1638 = __builtin_bit_cast(f32, (u32)(t1637 != t1637 ? 0 : t1637 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1637 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1637));
f32 t1639 = (f32)__builtin_bit_cast(s32, t1638);
f32 t1640 = __builtin_elementwise_fma(-(t1639), v654, t1636);
f32 t1641 = t1640 + v654;
f32 t1642 = (t1640 < 0.0f) ? t1641 : t1640;
m1740 = t1642;
m1741 = v652;
}
f32 t1643 = __builtin_fabsf(m1740 - v588);
f32 v657 = At<f32>(G_71013BED30, 0);
f32 t1644 = (m1740 < v588) ? -1.0f : 1.0f;
f32 m1747;
f32 m1748;
if (t1643 > v657) {
f32 v658 = At<f32>(G_71013BE478, 0);
f32 t1645 = -(t1644);
f32 t1646 = v658 - t1643;
m1747 = t1645;
m1748 = t1646;
} else {
m1747 = t1644;
m1748 = t1643;
}
f32 t1647 = m1747 * m1748;
f32 v659 = At<f32>(G_71013BE478, 0);
f32 v660 = At<f32>(G_71013BEE04, 0);
f32 t1648 = v588 + t1647;
f32 t1649 = t1648 * v660;
f32 t1650 = __builtin_bit_cast(f32, (u32)(t1649 != t1649 ? 0 : t1649 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1649 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1649));
f32 t1651 = (f32)__builtin_bit_cast(s32, t1650);
f32 t1652 = __builtin_elementwise_fma(-(t1651), v659, t1648);
f32 t1653 = t1652 + v659;
f32 t1654 = (t1652 < 0.0f) ? t1653 : t1652;
m1755 = t1654;
m1757 = t1654;
m1759 = m1741;
goto tail139;
}
tail137:;
{
m1755 = v588;
m1757 = v588;
m1759 = m1554;
}
tail139:;
m1765 = m1755;
m1767 = m1757;
m1769 = m1759;
}
m1775 = m1765;
m1777 = m1767;
m1779 = m1769;
}
m1785 = m1775;
m1787 = m1777;
m1789 = m1779;
}
m1856 = m1785;
m1857 = m1787;
m1858 = m1789;
}
break;
case 3:
{
f32 v661 = At<f32>(frame, 0x10C);
f32 m1800;
if (v661 < m1554) {
m1800 = v588;
} else {
f32 t1655 = __builtin_fabsf(m772 - v588);
f32 v662 = At<f32>(G_71013BED30, 0);
f32 t1656 = (m772 < v588) ? -1.0f : 1.0f;
f32 m1796;
f32 m1797;
if (t1655 > v662) {
f32 v663 = At<f32>(G_71013BE478, 0);
f32 t1657 = -(t1656);
f32 t1658 = v663 - t1655;
m1796 = t1657;
m1797 = t1658;
} else {
m1796 = t1656;
m1797 = t1655;
}
f32 t1659 = m1796 * m1797;
f32 v664 = At<f32>(G_71013BE4D4, 0);
f32 t1660 = t1659 * v664;
f32 t1661 = __builtin_fabsf(t1660);
f32 t1662 = 0.0f - t1661;
f32 t1663 = (t1662 >= 0.0f) ? 0.0f : t1661;
u32 v665 = At<u32>(G_7101826D70, 0);
f32 t1664 = t1663 + -180.0f;
f32 t1665 = t1663 / 180.0f;
f32 v666 = At<f32>(G_71013BECC4, 0);
f32 t1666 = (t1664 >= 0.0f) ? 1.0f : t1665;
f32 t1667 = __builtin_elementwise_fma(t1666, -0.25f, v666);
f32 t1668 = (v665 == 0x0u) ? 2.0f : 1.0f;
f32 t1669 = t1668 * t1667;
f32 t1670 = t1659 * t1669;
f32 v667 = At<f32>(G_71013BEE04, 0);
f32 t1671 = v588 + t1670;
f32 t1672 = t1671 * v667;
f32 t1673 = __builtin_bit_cast(f32, (u32)(t1672 != t1672 ? 0 : t1672 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1672 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1672));
f32 v668 = At<f32>(G_71013BE478, 0);
f32 t1674 = (f32)__builtin_bit_cast(s32, t1673);
f32 t1675 = __builtin_elementwise_fma(-(t1674), v668, t1671);
f32 t1676 = t1675 + v668;
f32 t1677 = (t1675 < 0.0f) ? t1676 : t1675;
m1800 = t1677;
}
m1856 = m772;
m1857 = m1800;
m1858 = m1554;
}
break;
case 2:
{
m1856 = v589;
m1857 = v588;
m1858 = m1554;
}
break;
case 5:
{
u64 v669 = At<u64>(frame, 0x1A0);
u64 v670 = At<u64>(frame, 0x1A8);
u32 t1678 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v669));
v4f m1815;
f32 m1817;
f32 m1816;
if ((u32)(0x7F800000u & (u32)~t1678) == 0) {
m1815 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1817 = 0.0f;
m1816 = 0.0f;
} else {
u64 v671 = At<u64>(frame, 0x190);
u64 v672 = At<u64>(frame, 0x198);
u32 t1679 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v671));
v4f m1810;
f32 m1812;
f32 m1811;
if ((u32)(0x7F800000u & (u32)~t1679) == 0) {
m1810 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1812 = 0.0f;
m1811 = 0.0f;
} else {
f32 v673 = At<f32>(frame, 0x13C);
u32 t1680 = __builtin_bit_cast(u32, v673);
v4f m1806;
f32 m1808;
f32 m1807;
if ((u32)(0x7F800000u & (u32)~t1680) == 0) {
m1806 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1808 = 0.0f;
m1807 = 0.0f;
} else {
u64 v674 = At<u64>(frame, 0x190);
u64 v675 = At<u64>(frame, 0x198);
u64 v676 = At<u64>(frame, 0x1A0);
u64 v677 = At<u64>(frame, 0x1A8);
f32 t1681 = __builtin_bit_cast(f32, (u32)v674) * __builtin_bit_cast(f32, (u32)v674);
f32 t1682 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v676), __builtin_bit_cast(f32, (u32)v676), t1681);
f32 v678 = At<f32>(frame, 0x13C);
f32 t1683 = __builtin_elementwise_fma(v678, v678, t1682);
f32 v679 = At<f32>(G_71013BE960, 0);
v4f m1803;
f32 m1805;
f32 m1804;
if (!(t1683 >= v679)) {
m1803 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1805 = 0.0f;
m1804 = 0.0f;
} else {
u64 v680 = At<u64>(frame, 0x190);
u64 v681 = At<u64>(frame, 0x198);
u64 v682 = At<u64>(frame, 0x1A0);
u64 v683 = At<u64>(frame, 0x1A8);
v4f t1684 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v680), vcreate_u64(v681))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v682), vcreate_u64(v683))), 1);
f64 t1685 = __builtin_bit_cast(f64, (u64)t1680);
v4f t1686 = vcombine_f32(vmul_f32(vget_low_f32(t1684), vget_low_f32(t1684)), vdup_n_f32(0));
v4f t1687 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1685, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1684), 1));
v4f t1688 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1685, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1685, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1689 = vcombine_f32(vget_low_f32(vaddq_f32(t1688, t1686)), vdup_n_f32(0));
v4f t1690 = vcombine_f32(vpadd_f32(vget_low_f32(t1689), vget_low_f32(t1689)), vdup_n_f32(0));
v4f t1691 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1690)), vdup_n_f32(0));
v4f t1692 = vcombine_f32(vmul_f32(vget_low_f32(t1691), vget_low_f32(t1691)), vdup_n_f32(0));
v4f t1693 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1690), vget_low_f32(t1692)), vdup_n_f32(0));
v4f t1694 = vcombine_f32(vmul_f32(vget_low_f32(t1691), vget_low_f32(t1693)), vdup_n_f32(0));
v4f t1695 = vcombine_f32(vmul_f32(vget_low_f32(t1694), vget_low_f32(t1694)), vdup_n_f32(0));
v4f t1696 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1690), vget_low_f32(t1695)), vdup_n_f32(0));
v4f t1697 = vcombine_f32(vmul_f32(vget_low_f32(t1694), vget_low_f32(t1696)), vdup_n_f32(0));
v4f t1698 = vmulxq_laneq_f32(t1687, t1697, 0);
f32 t1699 = vgetq_lane_f32(t1698, 2);
f32 t1700 = vgetq_lane_f32(t1698, 1);
m1803 = t1698;
m1805 = t1700;
m1804 = t1699;
}
m1806 = m1803;
m1808 = m1805;
m1807 = m1804;
}
m1810 = m1806;
m1812 = m1808;
m1811 = m1807;
}
m1815 = m1810;
m1817 = m1812;
m1816 = m1811;
}
f32 t1701 = __builtin_elementwise_fma(vgetq_lane_f32(m1815, 0), 0.0f, m1817);
f32 t1702 = __builtin_elementwise_fma(m1816, 0.0f, t1701);
f32 t1703 = __builtin_fabsf(t1702);
f32 t1704 = t1703 + -1.0f;
f32 t1705 = __builtin_fabsf(t1704);
f32 m1842;
f32 m1838;
f32 m1840;
if (t1705 < m1554) {
m1842 = m1554;
m1838 = 0.0f;
m1840 = v588;
} else {
u32 t1706 = __builtin_bit_cast(u32, vgetq_lane_f32(m1815, 0));
f32 m1835;
v4f m1834;
f32 m1833;
if ((u32)(0x7F800000u & (u32)~t1706) == 0) {
m1835 = 0.0f;
m1834 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1833 = 0.0f;
} else {
u32 t1707 = __builtin_bit_cast(u32, m1816);
f32 m1829;
v4f m1828;
f32 m1827;
if ((u32)(0x7F800000u & (u32)~t1707) == 0) {
m1829 = 0.0f;
m1828 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1827 = 0.0f;
} else {
f32 t1708 = __builtin_elementwise_fma(vgetq_lane_f32(m1815, 0), vgetq_lane_f32(m1815, 0), 0.0f);
f32 t1709 = __builtin_elementwise_fma(m1816, m1816, t1708);
f32 v684 = At<f32>(G_71013BE960, 0);
f32 m1824;
v4f m1823;
f32 m1822;
if (!(t1709 >= v684)) {
m1824 = 0.0f;
m1823 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1822 = 0.0f;
} else {
v4f t1710 = vsetq_lane_f32(vgetq_lane_f32(m1815, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t1711 = __builtin_bit_cast(f64, (u64)t1707);
v4f t1712 = vcombine_f32(vmul_f32(vget_low_f32(t1710), vget_low_f32(t1710)), vdup_n_f32(0));
v4f t1713 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1711, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1710), 1));
v4f t1714 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1711, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1711, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1715 = vcombine_f32(vget_low_f32(vaddq_f32(t1714, t1712)), vdup_n_f32(0));
v4f t1716 = vcombine_f32(vpadd_f32(vget_low_f32(t1715), vget_low_f32(t1715)), vdup_n_f32(0));
v4f t1717 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1716)), vdup_n_f32(0));
v4f t1718 = vcombine_f32(vmul_f32(vget_low_f32(t1717), vget_low_f32(t1717)), vdup_n_f32(0));
v4f t1719 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1716), vget_low_f32(t1718)), vdup_n_f32(0));
v4f t1720 = vcombine_f32(vmul_f32(vget_low_f32(t1717), vget_low_f32(t1719)), vdup_n_f32(0));
v4f t1721 = vcombine_f32(vmul_f32(vget_low_f32(t1720), vget_low_f32(t1720)), vdup_n_f32(0));
v4f t1722 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1716), vget_low_f32(t1721)), vdup_n_f32(0));
v4f t1723 = vcombine_f32(vmul_f32(vget_low_f32(t1720), vget_low_f32(t1722)), vdup_n_f32(0));
v4f t1724 = vmulxq_laneq_f32(t1713, t1723, 0);
f32 t1725 = vgetq_lane_f32(t1724, 2);
f32 t1726 = 0.0f * vgetq_lane_f32(t1724, 1);
m1824 = t1725;
m1823 = t1724;
m1822 = t1726;
}
m1829 = m1824;
m1828 = m1823;
m1827 = m1822;
}
m1835 = m1829;
m1834 = m1828;
m1833 = m1827;
}
f32 t1727 = m1835 * 0.0f;
f32 t1728 = __builtin_elementwise_fma(vgetq_lane_f32(m1834, 0), 0.0f, m1833);
f32 t1729 = vgetq_lane_f32(m1834, 0) - t1727;
f32 t1730 = m1835 + t1728;
f32 t1731 = -1.0f - t1730;
f32 t1732 = (t1731 >= 0.0f) ? -1.0f : t1730;
f32 t1733 = t1732 + -1.0f;
f32 t1734 = (t1733 >= 0.0f) ? 1.0f : t1732;
f32 r65 = Fn_acosf(t1734);
f32 t1735 = -(r65);
f32 v685 = At<f32>((void*)m44, 0x924);
f32 v686 = At<f32>(frame, 0x1E0);
f32 t1736 = (t1729 < 0.0f) ? t1735 : r65;
f32 v687 = At<f32>(G_71013BEB2C, 0);
f32 t1737 = v687 - t1736;
f32 v688 = At<f32>(G_71013BE478, 0);
f32 t1738 = (t1737 >= 0.0f) ? v687 : t1736;
f32 t1739 = t1738 + v687;
f32 v689 = At<f32>(G_71013BED30, 0);
f32 t1740 = (t1739 >= 0.0f) ? v689 : t1738;
f32 v690 = At<f32>(G_71013BEE04, 0);
f32 t1741 = t1740 * v690;
f32 t1742 = __builtin_bit_cast(f32, (u32)(t1741 != t1741 ? 0 : t1741 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1741 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1741));
f32 t1743 = (f32)__builtin_bit_cast(s32, t1742);
f32 t1744 = __builtin_elementwise_fma(-(t1743), v688, t1740);
f32 t1745 = t1744 + v688;
f32 t1746 = (t1744 < 0.0f) ? t1745 : t1744;
m1842 = v686;
m1838 = t1746;
m1840 = v685;
}
f32 v691 = At<f32>(frame, 0x10C);
f32 m1852;
if (v691 < m1842) {
m1852 = m1840;
} else {
f32 t1747 = __builtin_fabsf(m1838 - m1840);
f32 v692 = At<f32>(G_71013BED30, 0);
f32 t1748 = (m1838 < m1840) ? -1.0f : 1.0f;
f32 m1848;
f32 m1849;
if (t1747 > v692) {
f32 v693 = At<f32>(G_71013BE478, 0);  // warm 49
f32 t1749 = -(t1748);  // warm 49
f32 t1750 = v693 - t1747;  // warm 49
m1848 = t1749;  // warm 49
m1849 = t1750;  // warm 49
} else {
m1848 = t1748;
m1849 = t1747;
}
f32 t1751 = m1848 * m1849;
f32 v694 = At<f32>(G_71013BE4D4, 0);
f32 t1752 = t1751 * v694;
f32 t1753 = __builtin_fabsf(t1752);
f32 t1754 = 0.0f - t1753;
f32 t1755 = (t1754 >= 0.0f) ? 0.0f : t1753;
u32 v695 = At<u32>(G_7101826D70, 0);
f32 t1756 = t1755 + -180.0f;
f32 t1757 = t1755 / 180.0f;
f32 v696 = At<f32>(G_71013BECC4, 0);
f32 t1758 = (t1756 >= 0.0f) ? 1.0f : t1757;
f32 t1759 = __builtin_elementwise_fma(t1758, -0.25f, v696);
f32 t1760 = (v695 == 0x0u) ? 2.0f : 1.0f;
f32 t1761 = t1760 * t1759;
f32 t1762 = t1751 * t1761;
f32 v697 = At<f32>(G_71013BEE04, 0);
f32 t1763 = m1840 + t1762;
f32 t1764 = t1763 * v697;
f32 t1765 = __builtin_bit_cast(f32, (u32)(t1764 != t1764 ? 0 : t1764 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1764 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1764));
f32 v698 = At<f32>(G_71013BE478, 0);
f32 t1766 = (f32)__builtin_bit_cast(s32, t1765);
f32 t1767 = __builtin_elementwise_fma(-(t1766), v698, t1763);
f32 t1768 = t1767 + v698;
f32 t1769 = (t1767 < 0.0f) ? t1768 : t1767;
m1852 = t1769;
}
m1856 = m1838;
m1857 = m1852;
m1858 = m1842;
}
break;
case 4:
{
f32 v699 = At<f32>(frame, 0x1D4);
u64 v700 = At<u64>(frame, 0x180);
Floats2f r66 = Fn_Init917B08(m44, m1558, (u8*)m44 + 0x924, (u8*)m44 + 0x910, v700, v699);
f32 v701 = At<f32>(frame, 0x1E0);
m1856 = r66.f0;
m1857 = r66.f1;
m1858 = v701;
}
break;
}
m1863 = m1856;
m1864 = m1857;
m1865 = m1858;
}
u64 v702 = At<u64>((void*)m44, 0x910);
At<f32>((void*)m44, 0x930) = m1863;
At<u64>((void*)m44, 0xDD8) = v702;
u32 v703 = At<u32>((void*)m44, 0x918);
u32 v704 = At<u32>((void*)m44, 0x924);
u32 v705 = At<u32>((void*)m44, 0x490);
At<u32>((void*)m44, 0xDE0) = v703;
At<u32>((void*)m44, 0x928) = v704;
At<f32>((void*)m44, 0x924) = m1864;
f32 m1870;
if (v705 == 0) {
m1870 = m1864;
} else {
At<f32>((void*)m44, 0x924) = m820;
At<f32>((void*)m44, 0x92C) = m820;
m1870 = m820;
}
u32 v706 = At<u32>((void*)m44, 0x920);
f32 v707 = At<f32>(frame, 0x1D4);
if (v706 != m1557) {
At<u32>((void*)m44, 0x920) = m1557;
} else {
f32 v708 = At<f32>((void*)m44, 0x934);
f32 t1770 = v708 + v707;
At<f32>((void*)m44, 0x934) = t1770;
f32 v709 = At<f32>((void*)m44, 0xDF0);
f32 t1771 = v709 + v707;
At<f32>((void*)m44, 0xDF0) = t1771;
}
f32 v710 = At<f32>((void*)m44, 0xB50);
f32 v711 = At<f32>(frame, 0x10C);
f32 t1772 = v710 + v707;
f32 t1773 = (m1557 == 0x4u) ? 0.0f : t1772;
At<f32>((void*)m44, 0xB50) = t1773;
f32 v712 = At<f32>((void*)m44, 0x92C);
f32 m1875;
if (v711 < m1865) {
m1875 = v712;
} else {
f32 v713 = At<f32>(G_71013BED30, 0);
f32 t1774 = (m1870 < v712) ? -1.0f : 1.0f;
f32 t1775 = __builtin_fabsf(m1870 - v712);
f32 m1872;
f32 m1873;
if (t1775 > v713) {
f32 v714 = At<f32>(G_71013BE478, 0);
f32 t1776 = -(t1774);
f32 t1777 = v714 - t1775;
m1872 = t1776;
m1873 = t1777;
} else {
m1872 = t1774;
m1873 = t1775;
}
f32 t1778 = m1872 * m1873;
f32 v715 = At<f32>(G_71013BE4D4, 0);
f32 t1779 = t1778 * v715;
f32 t1780 = __builtin_fabsf(t1779);
f32 t1781 = 0.0f - t1780;
f32 t1782 = (t1781 >= 0.0f) ? 0.0f : t1780;
u32 v716 = At<u32>(G_7101826D70, 0);
f32 t1783 = t1782 + -180.0f;
f32 t1784 = t1782 / 180.0f;
f32 v717 = At<f32>(G_71013BECC4, 0);
f32 t1785 = (t1783 >= 0.0f) ? 1.0f : t1784;
f32 t1786 = __builtin_elementwise_fma(t1785, -0.25f, v717);
f32 t1787 = (v716 == 0x0u) ? 2.0f : 1.0f;
f32 t1788 = t1787 * t1786;
f32 t1789 = t1778 * t1788;
f32 v718 = At<f32>(G_71013BE478, 0);
f32 t1790 = v712 + t1789;
f32 v719 = At<f32>(G_71013BEE04, 0);
f32 t1791 = t1790 * v719;
f32 t1792 = __builtin_bit_cast(f32, (u32)(t1791 != t1791 ? 0 : t1791 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1791 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1791));
f32 t1793 = (f32)__builtin_bit_cast(s32, t1792);
f32 t1794 = __builtin_elementwise_fma(-(t1793), v718, t1790);
f32 t1795 = t1794 + v718;
f32 t1796 = (t1794 < 0.0f) ? t1795 : t1794;
m1875 = t1796;
}
u32 v720 = At<u32>(frame, 0x138);
At<f32>((void*)m44, 0x92C) = m1875;
u32 t1797 = (u32)(v720 ^ 0x1u);
u64 v721 = At<u64>((void*)m44, 0x8D0);
u32 v722 = At<u32>((void*)m44, 0x6E8);
f32 v723 = At<f32>((void*)v721, 0x0);
f32 v724 = At<f32>((void*)v721, 0x8);
f32 m1913;
f32 m1912;
if (v722 == 0) {
m1913 = v723;
m1912 = v724;
} else {
u64 v725 = At<u64>((void*)m44, 0x8D8);
u64 t1798 = (u64)(((u64)((u64)v721 + 0xC) == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : (u64)((u64)v721 + 0xC));
f32 m1907;
f32 m1906;
if (t1798 == v725) {
m1907 = v723;
m1906 = v724;
} else {
f32 v726 = At<f32>((void*)m44, 0x910);
f32 t1799 = v723 - v726;
f32 v727 = At<f32>((void*)m44, 0x918);
f32 t1800 = v724 - v727;
f32 v728 = At<f32>((void*)t1798, 0x8);
f32 t1801 = v728 - v727;
f32 t1802 = __builtin_elementwise_fma(t1799, t1799, 0.0f);
f32 t1803 = __builtin_elementwise_fma(t1800, t1800, t1802);
f32 v729 = At<f32>((void*)t1798, 0x0);
f32 t1804 = v729 - v726;
f32 t1805 = __builtin_elementwise_fma(t1804, t1804, 0.0f);
f32 t1806 = __builtin_elementwise_fma(t1801, t1801, t1805);
f32 m1901;
f32 m1900;
if (!(t1806 > t1803)) {
m1901 = v723;
m1900 = v724;
} else {
u64 t1807 = (u64)(t1798 + 0xCull);
u64 t1808 = (u64)((t1807 == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : t1807);
f32 m1894;
f32 m1893;
if (t1808 == v725) {
m1894 = v729;
m1893 = v728;
} else {
f32 v730 = At<f32>((void*)t1808, 0x0);
f32 v731 = At<f32>((void*)t1808, 0x8);
f32 t1809 = v730 - v726;
f32 t1810 = v731 - v727;
f32 t1811 = __builtin_elementwise_fma(t1809, t1809, 0.0f);
f32 t1812 = __builtin_elementwise_fma(t1810, t1810, t1811);
f32 m1887;
f32 m1886;
if (!(t1812 > t1806)) {
m1887 = v729;
m1886 = v728;
} else {
f32 l44 = t1812;
f32 l45 = v730;
f32 l46 = v731;
u64 l47 = t1808;
for (;;) {
u64 t1813 = (u64)(((u64)((u64)l47 + 0xC) == (u64)((u64)m44 + 0x8CC)) ? (u64)((u64)m44 + 0x6EC) : (u64)((u64)l47 + 0xC));
if (t1813 == v725) {
break;
} else {
f32 v732 = At<f32>((void*)t1813, 0x0);
f32 t1814 = v732 - v726;
f32 v733 = At<f32>((void*)t1813, 0x8);
f32 t1815 = v733 - v727;
f32 t1816 = __builtin_elementwise_fma(t1814, t1814, 0.0f);
f32 t1817 = __builtin_elementwise_fma(t1815, t1815, t1816);
if (t1817 > l44) {
f32 nl44 = t1817;
f32 nl45 = v732;
f32 nl46 = v733;
u64 nl47 = t1813;
l44 = nl44;
l45 = nl45;
l46 = nl46;
l47 = nl47;
continue;
} else {
break;
}
}
}
m1887 = l45;
m1886 = l46;
}
m1894 = m1887;
m1893 = m1886;
}
m1901 = m1894;
m1900 = m1893;
}
m1907 = m1901;
m1906 = m1900;
}
m1913 = m1907;
m1912 = m1906;
}
f32 v734 = At<f32>((void*)m44, 0x9E0);
f32 t1818 = v734 * v734;
u32 t1819 = (u32)((t1818 >= 1.0f) ? t1797 : 0x0u + 1);
f32 m1936;
f32 m1938;
u64 m1947;
f32 m1942;
f32 m1943;
f32 m1944;
if (v705 != 0) {
goto tail140;
}
{
if (m1557 == 0x2u) {
goto tail140;
}
if (((t1819 >> 0) & 1) != 0) {
goto tail140;
}
f32 v735 = At<f32>((void*)m44, 0x9E4);
f32 t1820 = __builtin_fabsf(v735);
f32 m1915;
if (t1820 < m1865) {
m1915 = 0.0f;
} else {
f32 t1821 = 0.0f / v735;
f32 t1822 = 0.0f - t1821;
f32 t1823 = (t1822 >= 0.0f) ? 0.0f : t1821;
f32 t1824 = t1823 + -1.0f;
f32 t1825 = (t1824 >= 0.0f) ? 1.0f : t1823;
f32 t1826 = v734 * t1825;
m1915 = t1826;
}
Floats3f r67 = Fn_710020AA48((u8*)m44 + 0x938, m1915);
f32 v736 = At<f32>((void*)m44, 0x910);
f32 t1827 = m1913 - v736;
u32 t1828 = __builtin_bit_cast(u32, t1827);
v4f m1930;
f32 m1931;
f32 m1928;
f32 m1932;
if ((u32)(0x7F800000u & (u32)~t1828) == 0) {
f32 v737 = At<f32>(frame, 0x1D4);  // warm 50
m1930 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 50
m1931 = 0.0f;  // warm 50
m1928 = 0.0f;  // warm 50
m1932 = v737;  // warm 50
} else {
f32 v738 = At<f32>((void*)m44, 0x918);
f32 v739 = At<f32>(frame, 0x1D4);
f32 t1829 = m1912 - v738;
u32 t1830 = __builtin_bit_cast(u32, t1829);
v4f m1924;
f32 m1925;
f32 m1922;
if ((u32)(0x7F800000u & (u32)~t1830) == 0) {
m1924 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1925 = 0.0f;
m1922 = 0.0f;
} else {
f32 t1831 = __builtin_elementwise_fma(t1827, t1827, 0.0f);
f32 v740 = At<f32>(G_71013BE960, 0);
f32 t1832 = __builtin_elementwise_fma(t1829, t1829, t1831);
v4f m1919;
f32 m1920;
f32 m1917;
if (!(t1832 >= v740)) {
m1919 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1920 = 0.0f;
m1917 = 0.0f;
} else {
v4f t1833 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1827, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t1834 = __builtin_bit_cast(f64, (u64)t1830);
v4f t1835 = vcombine_f32(vmul_f32(vget_low_f32(t1833), vget_low_f32(t1833)), vdup_n_f32(0));
v4f t1836 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1834, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1833), 1));
v4f t1837 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1834, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1834, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1838 = vcombine_f32(vget_low_f32(vaddq_f32(t1837, t1835)), vdup_n_f32(0));
v4f t1839 = vcombine_f32(vpadd_f32(vget_low_f32(t1838), vget_low_f32(t1838)), vdup_n_f32(0));
v4f t1840 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1839)), vdup_n_f32(0));
v4f t1841 = vcombine_f32(vmul_f32(vget_low_f32(t1840), vget_low_f32(t1840)), vdup_n_f32(0));
v4f t1842 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1839), vget_low_f32(t1841)), vdup_n_f32(0));
v4f t1843 = vcombine_f32(vmul_f32(vget_low_f32(t1840), vget_low_f32(t1842)), vdup_n_f32(0));
v4f t1844 = vcombine_f32(vmul_f32(vget_low_f32(t1843), vget_low_f32(t1843)), vdup_n_f32(0));
v4f t1845 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1839), vget_low_f32(t1844)), vdup_n_f32(0));
v4f t1846 = vcombine_f32(vmul_f32(vget_low_f32(t1843), vget_low_f32(t1845)), vdup_n_f32(0));
v4f t1847 = vmulxq_laneq_f32(t1836, t1846, 0);
f32 t1848 = vgetq_lane_f32(t1847, 2);
f32 t1849 = vgetq_lane_f32(t1847, 1);
m1919 = t1847;
m1920 = t1848;
m1917 = t1849;
}
m1924 = m1919;
m1925 = m1920;
m1922 = m1917;
}
m1930 = m1924;
m1931 = m1925;
m1928 = m1922;
m1932 = v739;
}
f32 t1850 = -(r67.f2 * vgetq_lane_f32(m1930, 0));
f32 t1851 = __builtin_elementwise_fma(m1931, r67.f0, t1850);
f32 t1852 = r67.f1 * m1928;
f32 t1853 = __builtin_elementwise_fma(r67.f0, vgetq_lane_f32(m1930, 0), t1852);
f32 t1854 = __builtin_elementwise_fma(r67.f2, m1931, t1853);
f32 t1855 = -1.0f - t1854;
f32 t1856 = (t1855 >= 0.0f) ? -1.0f : t1854;
f32 t1857 = t1856 + -1.0f;
f32 t1858 = (t1857 >= 0.0f) ? 1.0f : t1856;
f32 r68 = Fn_acosf(t1858);
f32 v741 = At<f32>(frame, 0x1BC);
f32 t1859 = -(r68);
f32 v742 = At<f32>(frame, 0x1E0);
f32 t1860 = (t1851 < 0.0f) ? t1859 : r68;
u64 v743 = At<u64>((void*)m44, 0x8D0);
m1938 = t1860;
m1947 = v743;
m1942 = v742;
m1943 = v741;
m1944 = m1932;
goto tail143;
}
tail140:;
{
f32 v744 = At<f32>((void*)m44, 0xA1C);
f32 v745 = At<f32>(G_71013BE4D4, 0);
f32 t1861 = v744 * v745;
f32 t1862 = t1861 * 0.5f;
f32 m1935;
if (t1862 >= 0.5f) {
f32 v746 = At<f32>(G_71013BEF24, 0);
f32 t1863 = t1862 * v746;
m1935 = t1863;
} else {
m1935 = 0.0f;
}
m1936 = m1935;
goto tail141;
}
tail141:;
{
f32 v747 = At<f32>(frame, 0x1D4);
f32 v748 = At<f32>(frame, 0x1BC);
m1938 = m1936;
m1947 = v721;
m1942 = m1865;
m1943 = v748;
m1944 = v747;
goto tail143;
}
tail143:;
At<f32>((void*)m44, 0xA1C) = m1938;
f32 v749 = At<f32>((void*)m44, 0x910);
f32 v750 = At<f32>((void*)m1947, 0x8);
f32 v751 = At<f32>((void*)m1947, 0x0);
f32 v752 = At<f32>((void*)m1947, 0x4);
f32 t1864 = v749 - v751;
f32 v753 = At<f32>((void*)m44, 0x914);
f32 t1865 = v753 - v752;
f32 v754 = At<f32>((void*)m44, 0x918);
f32 t1866 = t1864 * t1864;
f32 t1867 = v754 - v750;
f32 t1868 = __builtin_elementwise_fma(t1865, t1865, t1866);
f32 t1869 = __builtin_elementwise_fma(t1867, t1867, t1868);
v4f m1953;
if (!(t1869 > 0.0f)) {
m1953 = vsetq_lane_f32(t1867, vdupq_n_f32(0), 0);
} else {
u64 v755 = At<u64>(frame, 0x1F0);
u64 v756 = At<u64>(frame, 0x1F8);
f64 v757 = At<f64>(G_71013BF2E0, 0);
v4f t1870 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1869, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v755), vcreate_u64(v756))), 0);
v4f t1871 = vcombine_f32(vget_low_f32(vmaxq_f32(t1870, vreinterpretq_f32_f64(vsetq_lane_f64(v757, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1872 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1871)), vdup_n_f32(0));
v4f t1873 = vcombine_f32(vmul_f32(vget_low_f32(t1872), vget_low_f32(t1872)), vdup_n_f32(0));
v4f t1874 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1871), vget_low_f32(t1873)), vdup_n_f32(0));
v4f t1875 = vcombine_f32(vmul_f32(vget_low_f32(t1872), vget_low_f32(t1874)), vdup_n_f32(0));
v4f t1876 = vcombine_f32(vmul_f32(vget_low_f32(t1875), vget_low_f32(t1875)), vdup_n_f32(0));
v4f t1877 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1871), vget_low_f32(t1876)), vdup_n_f32(0));
v4f t1878 = vcombine_f32(vmul_f32(vget_low_f32(t1875), vget_low_f32(t1877)), vdup_n_f32(0));
f32 t1879 = t1869 * vgetq_lane_f32(t1878, 0);
if (!(!(t1879 >= 0.5f))) {
u32 v758 = At<u32>((void*)m44, 0x6E8);
u64 t1880 = (u64)((m1947 == (u64)((u64)m44 + 0x6EC)) ? (u64)((u64)m44 + 0x8CC) : m1947);
u32 v759 = At<u32>((void*)m44, 0x918);
u64 t1881 = (u64)(t1880 - 0xCull);
At<u64>((void*)m44, 0x8D0) = t1881;
u64 v760 = At<u64>((void*)m44, 0x910);
At<u32>((void*)t1880, -0x4) = v759;
At<u64>((void*)t1880, -0xC) = v760;
if (v758 != 0x28u) {
u32 v761 = At<u32>((void*)m44, 0x6E8);  // warm 51
u32 t1882 = (u32)(v761 + 0x1u);  // warm 51
At<u32>((void*)m44, 0x6E8) = t1882;  // warm 51
} else {
u64 v762 = At<u64>((void*)m44, 0x8D0);
At<u64>((void*)m44, 0x8D8) = v762;
}
}
m1953 = t1875;
}
f32 v763 = At<f32>((void*)m44, 0x2CC);
f32 m1959;
v4f m1961;
if (v711 < m1942) {
m1959 = v763;
m1961 = m1953;
} else {
f32 v764 = At<f32>((void*)m44, 0x92C);
f32 v765 = At<f32>(G_71013BED30, 0);
f32 t1883 = __builtin_fabsf(v764 - v763);
f32 t1884 = (v764 < v763) ? -1.0f : 1.0f;
f32 m1956;
f32 m1957;
if (t1883 > v765) {
f32 v766 = At<f32>(G_71013BE478, 0);
f32 t1885 = -(t1884);
f32 t1886 = v766 - t1883;
m1956 = t1885;
m1957 = t1886;
} else {
m1956 = t1884;
m1957 = t1883;
}
f32 t1887 = m1956 * m1957;
f32 v767 = At<f32>(G_71013BE4D4, 0);
f32 t1888 = t1887 * v767;
f32 t1889 = __builtin_fabsf(t1888);
f32 t1890 = 0.0f - t1889;
f32 t1891 = (t1890 >= 0.0f) ? 0.0f : t1889;
u32 v768 = At<u32>(G_7101826D70, 0);
f32 t1892 = t1891 + -180.0f;
f32 t1893 = t1891 / 180.0f;
f32 v769 = At<f32>(G_71013BECC4, 0);
f32 t1894 = (t1892 >= 0.0f) ? 1.0f : t1893;
f32 t1895 = __builtin_elementwise_fma(t1894, -0.25f, v769);
f32 t1896 = (v768 == 0x0u) ? 2.0f : 1.0f;
f32 t1897 = t1896 * t1895;
f32 t1898 = t1887 * t1897;
f32 v770 = At<f32>(G_71013BE478, 0);
f32 t1899 = v763 + t1898;
f32 v771 = At<f32>(G_71013BEE04, 0);
f32 t1900 = t1899 * v771;
f32 t1901 = __builtin_bit_cast(f32, (u32)(t1900 != t1900 ? 0 : t1900 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1900 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1900));
f32 t1902 = (f32)__builtin_bit_cast(s32, t1901);
f32 t1903 = __builtin_elementwise_fma(-(t1902), v770, t1899);
f32 t1904 = t1903 + v770;
f32 t1905 = (t1903 < 0.0f) ? t1904 : t1903;
m1959 = t1905;
m1961 = vsetq_lane_f32(v770, vdupq_n_f32(0), 0);
}
At<f32>((void*)m44, 0x2CC) = m1959;
f32 v772 = At<f32>(G_71013BEC88, 0);
At<f32>(frame, 0x178) = v772;
f32 m2015;
v4f m2017;
f32 m2020;
if (!(m1943 > v772)) {
m2015 = v772;
m2017 = m1961;
m2020 = m1943;
} else {
u64 v773 = At<u64>(frame, 0x150);
u64 v774 = At<u64>(frame, 0x158);
u32 t1906 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v773));
v4f m1975;
f32 m1977;
f32 m1976;
if ((u32)(0x7F800000u & (u32)~t1906) == 0) {
m1975 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1977 = 0.0f;
m1976 = 0.0f;
} else {
u64 v775 = At<u64>(frame, 0x140);
u64 v776 = At<u64>(frame, 0x148);
u32 t1907 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v775));
v4f m1970;
f32 m1972;
f32 m1971;
if ((u32)(0x7F800000u & (u32)~t1907) == 0) {
m1970 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1972 = 0.0f;
m1971 = 0.0f;
} else {
f32 v777 = At<f32>(frame, 0x12C);
u32 t1908 = __builtin_bit_cast(u32, v777);
v4f m1966;
f32 m1968;
f32 m1967;
if ((u32)(0x7F800000u & (u32)~t1908) == 0) {
m1966 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1968 = 0.0f;
m1967 = 0.0f;
} else {
u64 v778 = At<u64>(frame, 0x140);
u64 v779 = At<u64>(frame, 0x148);
u64 v780 = At<u64>(frame, 0x150);
u64 v781 = At<u64>(frame, 0x158);
f32 t1909 = __builtin_bit_cast(f32, (u32)v778) * __builtin_bit_cast(f32, (u32)v778);
f32 t1910 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v780), __builtin_bit_cast(f32, (u32)v780), t1909);
f32 v782 = At<f32>(frame, 0x12C);
f32 t1911 = __builtin_elementwise_fma(v782, v782, t1910);
f32 v783 = At<f32>(G_71013BE960, 0);
v4f m1963;
f32 m1965;
f32 m1964;
if (!(t1911 >= v783)) {
m1963 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1965 = 0.0f;
m1964 = 0.0f;
} else {
u64 v784 = At<u64>(frame, 0x140);
u64 v785 = At<u64>(frame, 0x148);
u64 v786 = At<u64>(frame, 0x150);
u64 v787 = At<u64>(frame, 0x158);
v4f t1912 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v784), vcreate_u64(v785))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v786), vcreate_u64(v787))), 1);
f64 t1913 = __builtin_bit_cast(f64, (u64)t1908);
v4f t1914 = vcombine_f32(vmul_f32(vget_low_f32(t1912), vget_low_f32(t1912)), vdup_n_f32(0));
v4f t1915 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1913, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1912), 1));
v4f t1916 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1913, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1913, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1917 = vcombine_f32(vget_low_f32(vaddq_f32(t1916, t1914)), vdup_n_f32(0));
v4f t1918 = vcombine_f32(vpadd_f32(vget_low_f32(t1917), vget_low_f32(t1917)), vdup_n_f32(0));
v4f t1919 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1918)), vdup_n_f32(0));
v4f t1920 = vcombine_f32(vmul_f32(vget_low_f32(t1919), vget_low_f32(t1919)), vdup_n_f32(0));
v4f t1921 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1918), vget_low_f32(t1920)), vdup_n_f32(0));
v4f t1922 = vcombine_f32(vmul_f32(vget_low_f32(t1919), vget_low_f32(t1921)), vdup_n_f32(0));
v4f t1923 = vcombine_f32(vmul_f32(vget_low_f32(t1922), vget_low_f32(t1922)), vdup_n_f32(0));
v4f t1924 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1918), vget_low_f32(t1923)), vdup_n_f32(0));
v4f t1925 = vcombine_f32(vmul_f32(vget_low_f32(t1922), vget_low_f32(t1924)), vdup_n_f32(0));
v4f t1926 = vmulxq_laneq_f32(t1915, t1925, 0);
f32 t1927 = vgetq_lane_f32(t1926, 2);
f32 t1928 = vgetq_lane_f32(t1926, 1);
m1963 = t1926;
m1965 = t1928;
m1964 = t1927;
}
m1966 = m1963;
m1968 = m1965;
m1967 = m1964;
}
m1970 = m1966;
m1972 = m1968;
m1971 = m1967;
}
m1975 = m1970;
m1977 = m1972;
m1976 = m1971;
}
f32 t1929 = __builtin_elementwise_fma(vgetq_lane_f32(m1975, 0), 0.0f, m1977);
f32 t1930 = __builtin_elementwise_fma(m1976, 0.0f, t1929);
f32 t1931 = __builtin_fabsf(t1930);
f32 t1932 = t1931 + -1.0f;
f32 t1933 = __builtin_fabsf(t1932);
f32 m2001;
f32 m1998;
f32 m2000;
f32 m2003;
if (t1933 < m1942) {
m2001 = m1942;
m1998 = 0.0f;
m2000 = m1976;
m2003 = m1943;
} else {
u32 t1934 = __builtin_bit_cast(u32, vgetq_lane_f32(m1975, 0));
f32 m1995;
v4f m1994;
f32 m1993;
if ((u32)(0x7F800000u & (u32)~t1934) == 0) {
m1995 = 0.0f;
m1994 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1993 = 0.0f;
} else {
u32 t1935 = __builtin_bit_cast(u32, m1976);
f32 m1989;
v4f m1988;
f32 m1987;
if ((u32)(0x7F800000u & (u32)~t1935) == 0) {
m1989 = 0.0f;
m1988 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1987 = 0.0f;
} else {
f32 t1936 = __builtin_elementwise_fma(vgetq_lane_f32(m1975, 0), vgetq_lane_f32(m1975, 0), 0.0f);
f32 t1937 = __builtin_elementwise_fma(m1976, m1976, t1936);
f32 v788 = At<f32>(G_71013BE960, 0);
f32 m1984;
v4f m1983;
f32 m1982;
if (!(t1937 >= v788)) {
m1984 = 0.0f;
m1983 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1982 = 0.0f;
} else {
v4f t1938 = vsetq_lane_f32(vgetq_lane_f32(m1975, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t1939 = __builtin_bit_cast(f64, (u64)t1935);
v4f t1940 = vcombine_f32(vmul_f32(vget_low_f32(t1938), vget_low_f32(t1938)), vdup_n_f32(0));
v4f t1941 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1939, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1938), 1));
v4f t1942 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1939, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1939, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1943 = vcombine_f32(vget_low_f32(vaddq_f32(t1942, t1940)), vdup_n_f32(0));
v4f t1944 = vcombine_f32(vpadd_f32(vget_low_f32(t1943), vget_low_f32(t1943)), vdup_n_f32(0));
v4f t1945 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1944)), vdup_n_f32(0));
v4f t1946 = vcombine_f32(vmul_f32(vget_low_f32(t1945), vget_low_f32(t1945)), vdup_n_f32(0));
v4f t1947 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1944), vget_low_f32(t1946)), vdup_n_f32(0));
v4f t1948 = vcombine_f32(vmul_f32(vget_low_f32(t1945), vget_low_f32(t1947)), vdup_n_f32(0));
v4f t1949 = vcombine_f32(vmul_f32(vget_low_f32(t1948), vget_low_f32(t1948)), vdup_n_f32(0));
v4f t1950 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1944), vget_low_f32(t1949)), vdup_n_f32(0));
v4f t1951 = vcombine_f32(vmul_f32(vget_low_f32(t1948), vget_low_f32(t1950)), vdup_n_f32(0));
v4f t1952 = vmulxq_laneq_f32(t1941, t1951, 0);
f32 t1953 = vgetq_lane_f32(t1952, 2);
f32 t1954 = 0.0f * vgetq_lane_f32(t1952, 1);
m1984 = t1953;
m1983 = t1952;
m1982 = t1954;
}
m1989 = m1984;
m1988 = m1983;
m1987 = m1982;
}
m1995 = m1989;
m1994 = m1988;
m1993 = m1987;
}
f32 t1955 = m1995 * 0.0f;
f32 t1956 = __builtin_elementwise_fma(vgetq_lane_f32(m1994, 0), 0.0f, m1993);
f32 t1957 = vgetq_lane_f32(m1994, 0) - t1955;
f32 t1958 = m1995 + t1956;
f32 t1959 = -1.0f - t1958;
f32 t1960 = (t1959 >= 0.0f) ? -1.0f : t1958;
f32 t1961 = t1960 + -1.0f;
f32 t1962 = (t1961 >= 0.0f) ? 1.0f : t1960;
f32 r69 = Fn_acosf(t1962);
f32 t1963 = -(r69);
f32 v789 = At<f32>(frame, 0x1BC);
f32 v790 = At<f32>(frame, 0x1E0);
f32 t1964 = (t1957 < 0.0f) ? t1963 : r69;
f32 v791 = At<f32>(G_71013BEB2C, 0);
f32 t1965 = v791 - t1964;
f32 v792 = At<f32>(G_71013BE478, 0);
f32 t1966 = (t1965 >= 0.0f) ? v791 : t1964;
f32 t1967 = t1966 + v791;
f32 v793 = At<f32>(G_71013BED30, 0);
f32 t1968 = (t1967 >= 0.0f) ? v793 : t1966;
f32 v794 = At<f32>(G_71013BEE04, 0);
f32 t1969 = t1968 * v794;
f32 t1970 = __builtin_bit_cast(f32, (u32)(t1969 != t1969 ? 0 : t1969 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1969 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1969));
f32 t1971 = (f32)__builtin_bit_cast(s32, t1970);
f32 t1972 = __builtin_elementwise_fma(-(t1971), v792, t1968);
f32 t1973 = t1972 + v792;
f32 t1974 = (t1972 < 0.0f) ? t1973 : t1972;
m2001 = v790;
m1998 = t1974;
m2000 = v792;
m2003 = v789;
}
f32 v795 = At<f32>((void*)m44, 0x2D0);
f32 m2011;
f32 m2010;
f32 m2012;
if (v711 < m2001) {
m2011 = v795;
m2010 = m1998;
m2012 = m2000;
} else {
f32 t1975 = __builtin_fabsf(m1998 - v795);
f32 v796 = At<f32>(G_71013BED30, 0);
f32 t1976 = (m1998 < v795) ? -1.0f : 1.0f;
f32 m2008;
f32 m2007;
if (t1975 > v796) {
f32 v797 = At<f32>(G_71013BE478, 0);
f32 t1977 = -(t1976);
f32 t1978 = v797 - t1975;
m2008 = t1977;
m2007 = t1978;
} else {
m2008 = t1976;
m2007 = t1975;
}
f32 t1979 = m2008 * m2007;
f32 v798 = At<f32>(G_71013BE4D4, 0);
f32 t1980 = t1979 * v798;
f32 t1981 = __builtin_fabsf(t1980);
f32 t1982 = 0.0f - t1981;
f32 t1983 = (t1982 >= 0.0f) ? 0.0f : t1981;
u32 v799 = At<u32>(G_7101826D70, 0);
f32 t1984 = t1983 + -180.0f;
f32 t1985 = t1983 / 180.0f;
f32 v800 = At<f32>(G_71013BECC4, 0);
f32 t1986 = (t1984 >= 0.0f) ? 1.0f : t1985;
f32 t1987 = __builtin_elementwise_fma(t1986, -0.25f, v800);
f32 t1988 = (v799 == 0x0u) ? 2.0f : 1.0f;
f32 t1989 = t1988 * t1987;
f32 t1990 = t1979 * t1989;
f32 v801 = At<f32>(G_71013BE478, 0);
f32 t1991 = v795 + t1990;
f32 v802 = At<f32>(G_71013BEE04, 0);
f32 t1992 = t1991 * v802;
f32 t1993 = __builtin_bit_cast(f32, (u32)(t1992 != t1992 ? 0 : t1992 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1992 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1992));
f32 t1994 = (f32)__builtin_bit_cast(s32, t1993);
f32 t1995 = __builtin_elementwise_fma(-(t1994), v801, t1991);
f32 t1996 = t1995 + v801;
f32 t1997 = (t1995 < 0.0f) ? t1996 : t1995;
m2011 = t1997;
m2010 = t1995;
m2012 = v801;
}
At<f32>((void*)m44, 0x2D0) = m2011;
m2015 = m2010;
m2017 = vsetq_lane_f32(m2012, vdupq_n_f32(0), 0);
m2020 = m2003;
}
f32 m2054;
f32 m2055;
v4f m2058;
f32 m2057;
if (!(m1944 > 0.0f)) {
m2054 = m2015;
m2055 = 0.5f;
m2058 = m2017;
m2057 = v711;
} else {
f32 v803 = At<f32>((void*)m44, 0x2D0);
f32 t1998 = v803 * 0.5f;
f32 r70 = Fn_cosf(t1998);
f32 r71 = Fn_sinf(t1998);
u64 v804 = At<u64>(frame, 0x1C0);
u64 v805 = At<u64>(frame, 0x1C8);
f32 t1999 = __builtin_bit_cast(f32, (u32)v804) * r71;
f32 v806 = At<f32>(frame, 0x188);
f32 t2000 = v806 * r71;
f32 v807 = At<f32>(frame, 0x18C);
f32 t2001 = v807 * r71;
f32 t2002 = t2000 * 0.0f;
f32 t2003 = __builtin_elementwise_fma(t1999, 0.0f, t2002);
f32 t2004 = __builtin_elementwise_fma(r70, 0.0f, t2000);
f32 t2005 = __builtin_elementwise_fma(t2001, -0.0f, t2004);
f32 t2006 = t2001 + t2003;
f32 t2007 = t2001 * 0.0f;
f32 t2008 = __builtin_elementwise_fma(r70, 0.0f, t2007);
f32 t2009 = t2008 - t1999;
f32 t2010 = t1999 * 0.0f;
f32 t2011 = r70 + t2010;
f32 t2012 = t2000 * t2006;
f32 t2013 = __builtin_elementwise_fma(t2009, r70, t2012);
f32 t2014 = __builtin_elementwise_fma(t2000, -0.0f, t2011);
f32 t2015 = t1999 * t2006;
f32 t2016 = __builtin_elementwise_fma(t2005, r70, t2015);
f32 t2017 = __builtin_elementwise_fma(-(t2009), t2001, t2016);
f32 t2018 = __builtin_elementwise_fma(-(t2014), t1999, t2013);
f32 t2019 = __builtin_elementwise_fma(t2000, t2014, t2017);
f32 t2020 = __builtin_elementwise_fma(t2001, t2005, t2018);
f32 t2021 = t2001 * t2006;
f32 t2022 = __builtin_elementwise_fma(t2014, r70, t2021);
f32 t2023 = __builtin_elementwise_fma(-(t2005), t2000, t2022);
f32 t2024 = __builtin_elementwise_fma(t1999, t2009, t2023);
f32 t2025 = t2020 * -0.0f;
f32 t2026 = t2024 + t2025;
u32 t2027 = __builtin_bit_cast(u32, t2026);
f32 m2048;
v4f m2047;
f32 m2043;
if ((u32)(0x7F800000u & (u32)~t2027) == 0) {
m2048 = 0.0f;
m2047 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2043 = 0.0f;
} else {
f32 t2028 = t2024 * -0.0f;
f32 t2029 = __builtin_elementwise_fma(t2019, 0.0f, t2028);
u32 t2030 = __builtin_bit_cast(u32, t2029);
f32 m2040;
v4f m2039;
f32 m2035;
if ((u32)(0x7F800000u & (u32)~t2030) == 0) {
m2040 = 0.0f;
m2039 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2035 = 0.0f;
} else {
f32 t2031 = __builtin_elementwise_fma(t2020, 0.0f, -(t2019));
u32 t2032 = __builtin_bit_cast(u32, t2031);
f32 m2033;
v4f m2032;
f32 m2029;
if ((u32)(0x7F800000u & (u32)~t2032) == 0) {
m2033 = 0.0f;
m2032 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2029 = 0.0f;
} else {
f32 t2033 = t2029 * t2029;
f32 t2034 = __builtin_elementwise_fma(t2026, t2026, t2033);
f32 v808 = At<f32>(G_71013BE960, 0);
f32 t2035 = __builtin_elementwise_fma(t2031, t2031, t2034);
f32 m2028;
v4f m2027;
f32 m2024;
if (!(t2035 >= v808)) {
m2028 = 0.0f;
m2027 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2024 = 0.0f;
} else {
v4f t2036 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2029, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2026, vdupq_n_f32(0), 0), 1);
f64 t2037 = __builtin_bit_cast(f64, (u64)t2032);
v4f t2038 = vcombine_f32(vmul_f32(vget_low_f32(t2036), vget_low_f32(t2036)), vdup_n_f32(0));
v4f t2039 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2037, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t2036), 1));
v4f t2040 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2037, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2037, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2041 = vcombine_f32(vget_low_f32(vaddq_f32(t2040, t2038)), vdup_n_f32(0));
v4f t2042 = vcombine_f32(vpadd_f32(vget_low_f32(t2041), vget_low_f32(t2041)), vdup_n_f32(0));
v4f t2043 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2042)), vdup_n_f32(0));
v4f t2044 = vcombine_f32(vmul_f32(vget_low_f32(t2043), vget_low_f32(t2043)), vdup_n_f32(0));
v4f t2045 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2042), vget_low_f32(t2044)), vdup_n_f32(0));
v4f t2046 = vcombine_f32(vmul_f32(vget_low_f32(t2043), vget_low_f32(t2045)), vdup_n_f32(0));
v4f t2047 = vcombine_f32(vmul_f32(vget_low_f32(t2046), vget_low_f32(t2046)), vdup_n_f32(0));
v4f t2048 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2042), vget_low_f32(t2047)), vdup_n_f32(0));
v4f t2049 = vcombine_f32(vmul_f32(vget_low_f32(t2046), vget_low_f32(t2048)), vdup_n_f32(0));
v4f t2050 = vmulxq_laneq_f32(t2039, t2049, 0);
f32 t2051 = vgetq_lane_f32(t2050, 2);
f32 t2052 = vgetq_lane_f32(t2050, 1);
m2028 = t2052;
m2027 = t2050;
m2024 = t2051;
}
m2033 = m2028;
m2032 = m2027;
m2029 = m2024;
}
m2040 = m2033;
m2039 = m2032;
m2035 = m2029;
}
m2048 = m2040;
m2047 = m2039;
m2043 = m2035;
}
u64 v809 = At<u64>(frame, 0xF0);
u64 v810 = At<u64>(frame, 0xF8);
u64 v811 = At<u64>((void*)m44, 0x518);
f32 t2053 = m2048 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v809), vcreate_u64(v810))), 1);
f32 t2054 = __builtin_elementwise_fma(vgetq_lane_f32(m2047, 0), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v809), vcreate_u64(v810))), 0), t2053);
f32 v812 = At<f32>(frame, 0xEC);
f32 t2055 = t2020 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v809), vcreate_u64(v810))), 1);
f32 t2056 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v809), vcreate_u64(v810))), 1);
f32 t2057 = __builtin_elementwise_fma(t2019, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v809), vcreate_u64(v810))), 0), t2055);
f32 t2058 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v809), vcreate_u64(v810))), 0), t2056);
f32 t2059 = __builtin_elementwise_fma(v812, m2043, t2054);
f32 t2060 = __builtin_elementwise_fma(v812, 0.0f, t2058);
f32 v813 = At<f32>((void*)v811, 0x0);
u64 t2061 = (u64)((v811 == (u64)((u64)m44 + 0x4C4)) ? (u64)((u64)m44 + 0x514) : v811);
f32 t2062 = t2059 / m1944;
u64 t2063 = (u64)(t2061 - 0x8ull);
At<u64>((void*)m44, 0x518) = t2063;
u32 v814 = At<u32>((void*)m44, 0x4C0);
f32 t2064 = t2062 - v813;
f32 t2065 = t2064 / m1944;
At<f32>((void*)t2061, -0x8) = t2062;
At<f32>((void*)t2061, -0x4) = t2065;
if (v814 != 0xAu) {
u32 v815 = At<u32>((void*)m44, 0x4C0);  // warm 52
u32 t2066 = (u32)(v815 + 0x1u);  // warm 52
At<u32>((void*)m44, 0x4C0) = t2066;  // warm 52
} else {
u64 v816 = At<u64>((void*)m44, 0x518);
At<u64>((void*)m44, 0x520) = v816;
}
f32 t2067 = t2060 / m1944;
u64 v817 = At<u64>((void*)m44, 0x580);
f32 t2068 = __builtin_elementwise_fma(v812, t2024, t2057);
f32 v818 = At<f32>(frame, 0x10C);
f32 v819 = At<f32>((void*)v817, 0x0);
u64 t2069 = (u64)((v817 == (u64)((u64)m44 + 0x52C)) ? (u64)((u64)m44 + 0x57C) : v817);
u64 t2070 = (u64)(t2069 - 0x8ull);
At<u64>((void*)m44, 0x580) = t2070;
u32 v820 = At<u32>((void*)m44, 0x528);
f32 t2071 = t2067 - v819;
f32 t2072 = t2071 / m1944;
At<f32>((void*)t2069, -0x8) = t2067;
At<f32>((void*)t2069, -0x4) = t2072;
if (v820 != 0xAu) {
u32 v821 = At<u32>((void*)m44, 0x528);  // warm 53
u32 t2073 = (u32)(v821 + 0x1u);  // warm 53
At<u32>((void*)m44, 0x528) = t2073;  // warm 53
} else {
u64 v822 = At<u64>((void*)m44, 0x580);
At<u64>((void*)m44, 0x588) = v822;
}
f32 t2074 = t2068 / m1944;
u64 v823 = At<u64>((void*)m44, 0x5E8);
f32 v824 = At<f32>((void*)v823, 0x0);
u64 t2075 = (u64)((v823 == (u64)((u64)m44 + 0x594)) ? (u64)((u64)m44 + 0x5E4) : v823);
u64 t2076 = (u64)(t2075 - 0x8ull);
At<u64>((void*)m44, 0x5E8) = t2076;
u32 v825 = At<u32>((void*)m44, 0x590);
f32 t2077 = t2074 - v824;
f32 t2078 = t2077 / m1944;
At<f32>((void*)t2075, -0x8) = t2074;
At<f32>((void*)t2075, -0x4) = t2078;
if (v825 != 0xAu) {
u32 v826 = At<u32>((void*)m44, 0x590);  // warm 54
u32 t2079 = (u32)(v826 + 0x1u);  // warm 54
At<u32>((void*)m44, 0x590) = t2079;  // warm 54
} else {
u64 v827 = At<u64>((void*)m44, 0x5E8);
At<u64>((void*)m44, 0x5F0) = v827;
}
m2054 = t2074;
m2055 = t2078;
m2058 = vsetq_lane_f32(t2072, vdupq_n_f32(0), 0);
m2057 = v818;
}
u64 v828 = At<u64>((void*)v1, 0x20);
u64 v829 = At<u64>((void*)v828, 0xF0);
u64 v830 = (u64)(s32)At<u32>((void*)v828, 0xE8);
u64 m2065;
u64 m2070;
if ((u32)v830 == 0) {
m2065 = v829;
goto tail144;
}
{
u64 t2080 = (u64)(v830 << 2);
u64 l48 = v829;
u64 l49 = t2080;
for (;;) {
u32 v831 = At<u32>((void*)l48, 0x0);
if (v831 == 0x4B348F82u) {
m2065 = l48;
goto tail144;
} else {
u64 t2081 = (u64)(l49 - 0x4ull);
if (l49 != 0x4ull) {
u64 nl48 = (u64)((u64)l48 + 0x4);
u64 nl49 = t2081;
l48 = nl48;
l49 = nl49;
continue;
} else {
break;
}
}
}
m2070 = (u64)(u64)G_71013CE3C0;
goto tail145;
}
tail144:;
{
u64 t2082 = (u64)(v829 + (v830 << 2));
u64 m2066;
if (m2065 == t2082) {
m2066 = (u64)(u64)G_71013CE3C0;  // warm 55
} else {
u64 v832 = At<u64>((void*)v828, 0xB0);
u64 t2083 = (u64)(m2065 - v829);
u64 t2084 = (u64)(v832 + t2083);
m2066 = t2084;
}
m2070 = m2066;
}
tail145:;
u32 v833 = At<u32>((void*)m2070, 0x0);
u64 m2087;
if ((u32)(v833 + 0x1u) == 0) {
goto tail146;
}
{
u64 v834 = At<u64>(frame, 0x1D8);
u64 t2085 = (u64)((u64)v833 & 0x1FFFFull);
u64 t2087 = (u64)&((Elem10*)((u8*)v834))[t2085];
u64 v835 = At<u64>((void*)t2087, 0x0);
if (v835 == 0) {
goto tail146;
}
u32 v836 = At<u32>((void*)v835, 0x18);
if (v836 != v833) {
goto tail146;
}
u32 v837 = (u32)At<u8>((void*)v835, 0x1C);
u32 t2088 = (u32)(v837 & 0x6u);
if (t2088 != 0x2u) {
goto tail146;
}
u64 v838 = At<u64>((void*)v835, 0x0);
u64 v839 = At<u64>((void*)v838, 0x10);
u32 r72 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v839)(v835, m2054, m2055, vgetq_lane_f32(m2058, 0), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (r72 != 0x4B348F82u) {
goto tail146;
}
u64 v840 = At<u64>((void*)v835, 0x0);
u64 v841 = At<u64>((void*)v840, 0x10);
u32 r73 = ((u32 (*)(u64))v841)(v835);
if (r73 != 0x4B348F82u) {
goto tail146;
}
m2087 = v835;
goto tail148;
}
tail146:;
{
m2087 = 0x0;
}
tail148:;
u64 v842 = At<u64>((void*)m44, 0x10);
At<u32>(frame, 0x2A8) = 0x0;
At<u64>(frame, 0x2A0) = 0x0;
u32 v843 = At<u32>((void*)v842, 0x2A0);
f32 m2088;
if (v843 == 0) {
m2088 = 0.0f;
} else {
u64 v844 = At<u64>((void*)v842, 0x2A8);
f32 v845 = At<f32>((void*)v844, 0x0);
m2088 = v845;
}
u32 v846 = At<u32>((void*)v842, 0x240);
f32 m2089;
if (v846 == 0) {
m2089 = 0.0f;
} else {
u64 v847 = At<u64>((void*)v842, 0x248);
f32 v848 = At<f32>((void*)v847, 0x0);
m2089 = v848;
}
f32 t2089 = m2088 - m2089;
u32 v849 = At<u32>((void*)v842, 0x270);
f32 t2090 = (t2089 >= 0.0f) ? m2089 : m2088;
f32 m2090;
if (v849 == 0) {
m2090 = 0.0f;
} else {
u64 v850 = At<u64>((void*)v842, 0x278);
f32 v851 = At<f32>((void*)v850, 0x0);
m2090 = v851;
}
f32 t2091 = t2090 - m2090;
f32 t2092 = (t2091 >= 0.0f) ? m2090 : t2090;
f32 v852 = At<f32>(G_71013BEF24, 0);
f32 t2093 = t2092 * v852;
At<f32>(frame, 0x1D8) = v852;
At<f32>(frame, 0x29C) = t2093;
f32 m2091;
if (v843 == 0) {
m2091 = 0.0f;
} else {
u32 t2094 = (u32)(v843 - 0x1u);
u64 v853 = At<u64>((void*)v842, 0x2A8);
u64 t2095 = (u64)((u64)(s64)(s32)t2094 * (u64)(s64)(s32)0x1Cu);
u64 t2096 = (u64)((u8*)v853) + t2095;
f32 v854 = At<f32>((void*)t2096, 0x0);
m2091 = v854;
}
f32 m2092;
if (v846 == 0) {
m2092 = 0.0f;
} else {
u32 t2097 = (u32)(v846 - 0x1u);
u64 v855 = At<u64>((void*)v842, 0x248);
u64 t2098 = (u64)((u64)(s64)(s32)t2097 * (u64)(s64)(s32)0x1Cu);
u64 t2099 = (u64)((u8*)v855) + t2098;
f32 v856 = At<f32>((void*)t2099, 0x0);
m2092 = v856;
}
f32 t2100 = m2091 - m2092;
f32 t2101 = (t2100 >= 0.0f) ? m2091 : m2092;
f32 m2093;
if (v849 == 0) {
m2093 = 0.0f;
} else {
u32 t2102 = (u32)(v849 - 0x1u);
u64 v857 = At<u64>((void*)v842, 0x278);
u64 t2103 = (u64)((u64)(s64)(s32)t2102 * (u64)(s64)(s32)0x1Cu);
u64 t2104 = (u64)((u8*)v857) + t2103;
f32 v858 = At<f32>((void*)t2104, 0x0);
m2093 = v858;
}
f32 t2105 = t2101 - m2093;
u32 v859 = (u32)At<u8>((void*)v1, 0x6F8);
f32 t2106 = (t2105 >= 0.0f) ? t2101 : m2093;
f32 v860 = At<f32>(frame, 0x1D8);
f32 t2107 = t2106 * v860;
u32 m2105;
f32 m2107;
f32 m2108;
f32 m2101;
f32 m2112;
f32 m2113;
u32 m2123;
u64 m2140;
u32 m2141;
f32 m2137;
u64 m2139;
f32 m2136;
f32 m2133;
if (v859 != 0) {
f32 m2094;
if (v843 == 0) {
m2094 = 0.0f;
} else {
u64 v861 = At<u64>((void*)v842, 0x2A8);
f32 v862 = At<f32>((void*)v861, 0x0);
m2094 = v862;
}
f32 m2096;
if (v846 == 0) {
m2096 = 0.0f;
} else {
u64 v863 = At<u64>((void*)v842, 0x248);
f32 v864 = At<f32>((void*)v863, 0x0);
m2096 = v864;
}
f32 m2098;
if (v849 == 0) {
m2098 = 0.0f;
} else {
u64 v865 = At<u64>((void*)v842, 0x278);
f32 v866 = At<f32>((void*)v865, 0x0);
m2098 = v866;
}
f32 t2108 = m2094 - m2096;
u32 v867 = (u32)At<u8>((void*)m44, 0xDF5);
f32 t2109 = (t2108 >= 0.0f) ? m2096 : m2094;
f32 t2110 = t2109 - m2098;
f32 v868 = At<f32>(frame, 0x1D8);
f32 t2111 = (t2110 >= 0.0f) ? m2098 : t2109;
f32 t2112 = t2111 * v868;
f32 v869 = At<f32>((void*)v1, 0x6F4);
f32 t2113 = t2112 - v869;
f32 t2114 = (t2113 >= 0.0f) ? t2112 : v869;
f32 t2115 = t2114 - t2107;
f32 t2116 = (t2115 >= 0.0f) ? t2107 : t2114;
if (v867 == 0) {
At<f32>((void*)m44, 0xE00) = t2107;
goto tail154;
} else {
if (v867 == 0x3u) {
u32 v870 = At<u32>((void*)m44, 0xDFC);  // warm 56
At<u32>((void*)m44, 0xE00) = v870;  // warm 56
goto tail154;  // warm 56
} else {
m2105 = v867;
m2101 = t2116;
goto tail149;
}
}
tail154:;
{
At<u8>((void*)m44, 0xDF5) = 0x1;
f32 t2117 = m1944 + 0.0f;
At<f32>((void*)m44, 0xDF8) = t2117;
m2112 = t2116;
m2113 = t2117;
goto tail151;
}
} else {
u32 v871 = (u32)At<u8>((void*)m44, 0xDF5);
u32 t2118 = (u32)(v871 - 0x1u);
if (t2118 <= 0x1u) {
u32 v872 = At<u32>((void*)m44, 0xDFC);  // warm 57
At<u8>((void*)m44, 0xDF5) = 0x3;  // warm 57
f32 t2119 = m1944 + 0.0f;  // warm 57
f32 t2120 = __builtin_bit_cast(f32, v872);  // warm 57
At<u32>((void*)m44, 0xE00) = v872;  // warm 57
At<f32>((void*)m44, 0xDF8) = t2119;  // warm 57
m2107 = t2120;  // warm 57
m2108 = t2119;  // warm 57
goto tail150;  // warm 57
} else {
m2105 = v871;
m2101 = v860;
goto tail149;
}
}
tail149:;
{
u32 t2121 = (u32)(m2105 | 0x2u);
if (t2121 == 0x3u) {
f32 v873 = At<f32>((void*)m44, 0xDF8);
f32 t2122 = v873 + m1944;
At<f32>((void*)m44, 0xDF8) = t2122;
if (m2105 == 0x3u) {
f32 v874 = At<f32>((void*)m44, 0xE00);  // warm 58
m2107 = v874;  // warm 58
m2108 = t2122;  // warm 58
goto tail150;  // warm 58
}
if (!(m2105 != 0x1u)) {
m2112 = m2101;
m2113 = t2122;
goto tail151;
}
}
m2140 = v842;
m2141 = m2105;
m2137 = m1944;
m2139 = m1558;
m2136 = m2020;
m2133 = m2057;
goto tail158;
}
tail150:;
{
f32 t2123 = t2107 - m2107;
f32 t2124 = 0.0f - m2108;
f32 t2125 = (t2124 >= 0.0f) ? 0.0f : m2108;
f32 t2126 = t2125 + -1.0f;
f32 t2127 = (t2126 >= 0.0f) ? 1.0f : t2125;
f32 t2128 = __builtin_elementwise_fma(t2123, t2127, m2107);
At<f32>((void*)m44, 0xDFC) = t2128;
if (m2108 >= 1.0f) {
m2123 = 0x0;
goto tail152;
} else {
goto tail153;
}
}
tail151:;
{
f32 t2129 = m2112 - t2107;
f32 t2130 = 0.0f - m2113;
f32 t2131 = (t2130 >= 0.0f) ? 0.0f : m2113;
f32 t2132 = t2131 + -1.0f;
f32 t2133 = (t2132 >= 0.0f) ? 1.0f : t2131;
f32 t2134 = __builtin_elementwise_fma(t2129, t2133, t2107);
At<f32>((void*)m44, 0xDFC) = t2134;
if (!(m2113 >= 1.0f)) {
goto tail153;  // warm 59
} else {
m2123 = 0x2;
goto tail152;
}
}
tail152:;
{
f32 v875 = At<f32>(frame, 0x1D4);
f32 v876 = At<f32>(frame, 0x1BC);
f32 v877 = At<f32>(frame, 0x10C);
At<u8>((void*)m44, 0xDF5) = (u8)m2123;
u64 v878 = At<u64>((void*)m44, 0x10);
u64 v879 = At<u64>(frame, 0x1B0);
m2140 = v878;
m2141 = m2123;
m2137 = v875;
m2139 = v879;
m2136 = v876;
m2133 = v877;
goto tail158;
}
tail153:;
{
m2140 = v842;
m2141 = 0x1;
m2137 = m1944;
m2139 = m1558;
m2136 = m2020;
m2133 = m2057;
goto tail158;
}
tail158:;
f32 v880 = At<f32>(frame, 0x1D8);
u32 v881 = At<u32>((void*)m2140, 0x2A0);
f32 m2142;
if (v881 == 0) {
m2142 = 0.0f;
} else {
u32 t2135 = (u32)(v881 - 0x1u);
u64 v882 = At<u64>((void*)m2140, 0x2A8);
u64 t2136 = (u64)((u64)(s64)(s32)t2135 * (u64)(s64)(s32)0x1Cu);
u64 t2137 = (u64)((u8*)v882) + t2136;
f32 v883 = At<f32>((void*)t2137, 0x0);
m2142 = v883;
}
u32 v884 = At<u32>((void*)m2140, 0x240);
f32 m2146;
if (v884 == 0) {
m2146 = 0.0f;
} else {
u32 t2138 = (u32)(v884 - 0x1u);
u64 v885 = At<u64>((void*)m2140, 0x248);
u64 t2139 = (u64)((u64)(s64)(s32)t2138 * (u64)(s64)(s32)0x1Cu);
u64 t2140 = (u64)((u8*)v885) + t2139;
f32 v886 = At<f32>((void*)t2140, 0x0);
m2146 = v886;
}
f32 t2141 = m2142 - m2146;
f32 v887 = At<f32>((void*)m44, 0xDFC);
u32 v888 = At<u32>((void*)m2140, 0x270);
f32 t2142 = (t2141 >= 0.0f) ? m2142 : m2146;
f32 m2150;
if (v888 == 0) {
m2150 = 0.0f;
} else {
u32 t2143 = (u32)(v888 - 0x1u);
u64 v889 = At<u64>((void*)m2140, 0x278);
u64 t2144 = (u64)((u64)(s64)(s32)t2143 * (u64)(s64)(s32)0x1Cu);
u64 t2145 = (u64)((u8*)v889) + t2144;
f32 v890 = At<f32>((void*)t2145, 0x0);
m2150 = v890;
}
f32 t2146 = t2142 - m2150;
u32 v891 = (u32)At<u8>((void*)v1, 0x5F3);
f32 t2147 = (t2146 >= 0.0f) ? t2142 : m2150;
f32 v892 = At<f32>(G_71013BE4D4, 0);
f32 t2148 = v887 * v892;
At<f32>(frame, 0x17C) = v892;
f32 t2149 = t2148 - t2147;
f32 t2150 = ((!(t2149 >= 0.0f)) ? m2141 == 0x0u : 1) ? t2147 : t2148;
f32 t2151 = t2150 * v880;
At<f32>(frame, 0x298) = t2151;
if (v891 == 0) {
goto tail160;
}
{
At<u64>(frame, 0x250) = 0x3F800000;
u32 v893 = At<u32>((void*)v1, 0x6B8);
At<u64>(frame, 0x248) = 0x3F800000BF800000;
u32 v894 = At<u32>((void*)v1, 0x648);
u32 t2152 = (u32)(v894 - 0x1u);
if (v893 == 0x3u) {
Fn_71001A11A0((u8*)v1 + 0x608, (frame + 0x2BC), 0x0, (u64)t2152, (frame + 0x248), 0.0f);
} else {
Fn_710009D860((u8*)v1 + 0x608, (frame + 0x2BC), 0x0, (u64)t2152, (frame + 0x248), 0.0f);
}
Floats3f r76 = Fn_710020AA48((u8*)v1 + 0x608, JUNK_S(0));
u64 v895 = At<u64>(frame, 0x180);
f32 v896 = At<f32>((void*)v895, 0x50);
f32 v897 = At<f32>((void*)v895, 0x60);
f32 v898 = At<f32>((void*)v895, 0x70);
f32 t2153 = v897 * r76.f1;
f32 t2154 = __builtin_elementwise_fma(v896, r76.f0, t2153);
f32 t2155 = __builtin_elementwise_fma(v898, r76.f2, t2154);
if (!(t2155 >= 0.0f)) {
goto tail160;
}
u32 v899 = (u32)At<u8>((void*)v1, 0x6EC);
if (!(v899 != 0)) {
goto tail160;
}
f32 v900 = At<f32>((void*)v1, 0x6F0);
u32 v901 = At<u32>((void*)v1, 0x6E8);
At<u32>((void*)m44, 0xCDC) = v901;
u32 v902 = (u32)At<u8>((void*)m44, 0xCD5);
f32 t2156 = (v900 >= 0.0f) ? v900 : 0.0f;
At<f32>((void*)m44, 0xCE8) = t2156;
if (v902 == 0) {
f32 v903 = At<f32>((void*)m44, 0xCEC);
if (!(v903 <= 10.0f)) {
goto tail162;
}
At<u8>((void*)m44, 0xCD5) = 0x4;
} else {
if (!(v902 != 0x3u)) {
goto tail162;
}
}
goto tail163;
tail162:;
{
At<u32>((void*)m44, 0xCD8) = 0x0;
At<u8>((void*)m44, 0xCD5) = 0x1;
u32 v904 = At<u32>((void*)m44, 0xCC4);
At<u32>((void*)m44, 0xCE4) = v904;
At<u32>((void*)m44, 0xCE0) = v904;
}
tail163:;
goto tail164;
}
tail160:;
{
f32 v905 = At<f32>((void*)v1, 0x6F0);
u32 v906 = (u32)At<u8>((void*)m44, 0xCD5);
u32 t2157 = (u32)(v906 - 0x1u);
f32 t2158 = (v905 >= 0.0f) ? v905 : 0.0f;
At<f32>((void*)m44, 0xCE8) = t2158;
if (t2157 < 0x2u) {
At<u32>((void*)m44, 0xCD8) = 0x0;  // warm 60
At<u8>((void*)m44, 0xCD5) = 0x3;  // warm 60
u32 v907 = At<u32>((void*)m44, 0xCC4);  // warm 60
At<u32>((void*)m44, 0xCE4) = v907;  // warm 60
} else {
if (v906 == 0x4u) {
At<u8>((void*)m44, 0xCD5) = 0x0;  // warm 61
}
}
}
tail164:;
f32 v908 = At<f32>((void*)m44, 0x2BC);
u32 t2159 = __builtin_bit_cast(u32, v908);
f32 m2196;
v4f m2198;
f32 m2199;
if ((u32)(0x7F800000u & (u32)~t2159) == 0) {
m2196 = 0.0f;  // warm 62
m2198 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 62
m2199 = 0.0f;  // warm 62
} else {
f32 v909 = At<f32>((void*)m44, 0x2C4);
u32 t2160 = __builtin_bit_cast(u32, v909);
f32 m2191;
v4f m2193;
f32 m2194;
if ((u32)(0x7F800000u & (u32)~t2160) == 0) {
m2191 = 0.0f;
m2193 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2194 = 0.0f;
} else {
f32 t2161 = __builtin_elementwise_fma(v908, v908, 0.0f);
f32 v910 = At<f32>(G_71013BE960, 0);
f32 t2162 = __builtin_elementwise_fma(v909, v909, t2161);
f32 m2187;
v4f m2189;
f32 m2190;
if (!(t2162 >= v910)) {
m2187 = 0.0f;
m2189 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2190 = 0.0f;
} else {
v4f t2163 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v908, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t2164 = __builtin_bit_cast(f64, (u64)t2160);
v4f t2165 = vcombine_f32(vmul_f32(vget_low_f32(t2163), vget_low_f32(t2163)), vdup_n_f32(0));
v4f t2166 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2164, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t2163), 1));
v4f t2167 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2164, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2164, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2168 = vcombine_f32(vget_low_f32(vaddq_f32(t2167, t2165)), vdup_n_f32(0));
v4f t2169 = vcombine_f32(vpadd_f32(vget_low_f32(t2168), vget_low_f32(t2168)), vdup_n_f32(0));
v4f t2170 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2169)), vdup_n_f32(0));
v4f t2171 = vcombine_f32(vmul_f32(vget_low_f32(t2170), vget_low_f32(t2170)), vdup_n_f32(0));
v4f t2172 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2169), vget_low_f32(t2171)), vdup_n_f32(0));
v4f t2173 = vcombine_f32(vmul_f32(vget_low_f32(t2170), vget_low_f32(t2172)), vdup_n_f32(0));
v4f t2174 = vcombine_f32(vmul_f32(vget_low_f32(t2173), vget_low_f32(t2173)), vdup_n_f32(0));
v4f t2175 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2169), vget_low_f32(t2174)), vdup_n_f32(0));
v4f t2176 = vcombine_f32(vmul_f32(vget_low_f32(t2173), vget_low_f32(t2175)), vdup_n_f32(0));
v4f t2177 = vmulxq_laneq_f32(t2166, t2176, 0);
f32 t2178 = vgetq_lane_f32(t2177, 2);
f32 t2179 = vgetq_lane_f32(t2177, 1);
m2187 = t2179;
m2189 = t2177;
m2190 = t2178;
}
m2191 = m2187;
m2193 = m2189;
m2194 = m2190;
}
m2196 = m2191;
m2198 = m2193;
m2199 = m2194;
}
u64 v911 = At<u64>((void*)m44, 0x10);
At<f32>(frame, 0x24C) = m2196;
u64 v912 = At<u64>(frame, 0x110);
f32 v913 = At<f32>((void*)v911, 0x1F4);
u32 v914 = At<u32>((void*)m44, 0x490);
At<f32>(frame, 0x248) = vgetq_lane_f32(m2198, 0);
At<f32>(frame, 0x250) = m2199;
At<u8>(frame, 0x21C) = 0x0;
u32 t2180 = (u32)((v914 != 0x0u) ? 1 : 0);
Floats4f r77 = Fn_Init7894A4((u8*)m44 + 0xCC0, m2139, (u8*)m44 + 0x18, v912, m2087, (frame + 0x2B0), (frame + 0x2A0), (frame + 0x248), (u64)t2180, 0x0, (frame + 0x29C), (frame + 0x298), (frame + 0x218), m2137, v913);
f32 v915 = At<f32>((void*)m44, 0xCC8);
f32 v916 = At<f32>((void*)m44, 0x28);
u64 v917 = At<u64>((void*)m44, 0x10);
f32 t2181 = v915 + v916;
At<f32>(frame, 0x130) = t2181;
At<f32>(frame, 0x294) = t2181;
Fn_Init789148((u8*)m44 + 0x2D8, (u8*)v917 + 0x230, (u8*)v917 + 0x260, (u8*)v917 + 0x200, (u8*)v917 + 0x1C0, (frame + 0x294), v1, m2136, v916, r77.f2, r77.f3);
f32 v918 = At<f32>((void*)m44, 0xCC8);
f32 v919 = At<f32>(frame, 0x17C);
f32 t2182 = v918 * v919;
f32 m2202;
if (t2182 < -5.0f) {
f32 t2183 = 15.0f - t2182;
f32 t2184 = t2182 + 5.0f;
f32 v920 = At<f32>(G_71013BE9B0, 0);
f32 t2185 = (t2183 >= 0.0f) ? 20.0f : t2184;
f32 t2186 = t2185 / 20.0f;
f32 t2187 = t2186 * v920;
f32 t2188 = (t2185 >= 0.0f) ? 0.0f : t2187;
f32 r79 = Fn_cosf(t2188);
f32 v921 = At<f32>(frame, 0x178);
f32 v922 = At<f32>(G_71013BE564, 0);
f32 t2189 = 1.0f - r79;
f32 t2190 = __builtin_elementwise_fma(t2189, v922, v921);
m2202 = t2190;
} else {
f32 t2191 = -5.0f - t2182;
f32 t2192 = t2182 + 20.0f;
f32 t2193 = (t2191 >= 0.0f) ? 15.0f : t2192;
f32 t2194 = t2193 / 15.0f;
f32 v923 = At<f32>(frame, 0x178);
f32 t2195 = (t2193 >= 0.0f) ? 0.0f : t2194;
f32 t2196 = __builtin_elementwise_fma(t2195, v923, 0.0f);
m2202 = t2196;
}
f32 v924 = At<f32>((void*)m44, 0x910);
f32 v925 = At<f32>(frame, 0x2BC);
f32 t2197 = v925 - v924;
f32 v926 = At<f32>(G_71013BE964, 0);
f32 v927 = At<f32>(G_71013BEDF0, 0);
f32 v928 = At<f32>(frame, 0x2C4);
f32 v929 = At<f32>((void*)m44, 0x918);
f32 t2198 = v928 - v929;
f32 t2199 = __builtin_elementwise_fma(m2202, v927, v926);
f32 v930 = At<f32>(frame, 0x1E0);
At<f32>((void*)m44, 0x6DC) = t2199;
u32 t2200 = __builtin_bit_cast(u32, t2197);
f32 m2261;
f32 m2267;
v4f m2264;
f32 m2268;
f32 m2259;
f32 m2263;
u64 m2271;
if ((u32)(0x7F800000u & (u32)~t2200) == 0) {
goto tail165;
}
{
u32 t2201 = __builtin_bit_cast(u32, t2198);
if ((u32)(0x7F800000u & (u32)~t2201) == 0) {
goto tail165;
}
f32 v931 = At<f32>(G_71013BE960, 0);
f32 t2202 = __builtin_elementwise_fma(t2197, t2197, 0.0f);
f32 t2203 = __builtin_elementwise_fma(t2198, t2198, t2202);
if (!(t2203 >= v931)) {
goto tail165;
}
f64 t2204 = __builtin_bit_cast(f64, (u64)t2201);
v4f t2205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2197, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
At<u64>(frame, 0x160) = (u64)__builtin_bit_cast(u32, t2197);
At<u64>(frame, 0x168) = 0x0;
v4f t2206 = vcombine_f32(vmul_f32(vget_low_f32(t2205), vget_low_f32(t2205)), vdup_n_f32(0));
v4f t2207 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2204, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t2205), 1));
v4f t2208 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2204, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2204, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2209 = vcombine_f32(vget_low_f32(vaddq_f32(t2208, t2206)), vdup_n_f32(0));
v4f t2210 = vcombine_f32(vpadd_f32(vget_low_f32(t2209), vget_low_f32(t2209)), vdup_n_f32(0));
v4f t2211 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2210)), vdup_n_f32(0));
v4f t2212 = vcombine_f32(vmul_f32(vget_low_f32(t2211), vget_low_f32(t2211)), vdup_n_f32(0));
v4f t2213 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2210), vget_low_f32(t2212)), vdup_n_f32(0));
v4f t2214 = vcombine_f32(vmul_f32(vget_low_f32(t2211), vget_low_f32(t2213)), vdup_n_f32(0));
v4f t2215 = vcombine_f32(vmul_f32(vget_low_f32(t2214), vget_low_f32(t2214)), vdup_n_f32(0));
v4f t2216 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2210), vget_low_f32(t2215)), vdup_n_f32(0));
v4f t2217 = vcombine_f32(vmul_f32(vget_low_f32(t2214), vget_low_f32(t2216)), vdup_n_f32(0));
v4f t2218 = vmulxq_laneq_f32(t2207, t2217, 0);
u32 t2219 = __builtin_bit_cast(u32, vgetq_lane_f32(t2218, 0));
v4f m2218;
f32 m2217;
f32 m2219;
if ((u32)(0x7F800000u & (u32)~t2219) == 0) {
goto tail166;
}
{
f32 t2220 = vgetq_lane_f32(t2218, 1);
u32 t2221 = __builtin_bit_cast(u32, t2220);
if ((u32)(0x7F800000u & (u32)~t2221) == 0) {
goto tail166;
}
f32 t2222 = vgetq_lane_f32(t2218, 2);
u32 t2223 = __builtin_bit_cast(u32, t2222);
if ((u32)(0x7F800000u & (u32)~t2223) == 0) {
goto tail166;
}
f32 t2224 = t2220 * t2220;
f32 t2225 = __builtin_elementwise_fma(vgetq_lane_f32(t2218, 0), vgetq_lane_f32(t2218, 0), t2224);
f32 t2226 = __builtin_elementwise_fma(t2222, t2222, t2225);
v4f m2210;
f32 m2209;
f32 m2211;
if (!(t2226 >= v931)) {
m2210 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2209 = 0.0f;
m2211 = 0.0f;
} else {
f64 t2227 = __builtin_bit_cast(f64, (u64)t2223);
v4f t2228 = vcombine_f32(vmul_f32(vget_low_f32(t2218), vget_low_f32(t2218)), vdup_n_f32(0));
v4f t2229 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2227, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t2218), 1));
v4f t2230 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2227, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2227, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2231 = vcombine_f32(vget_low_f32(vaddq_f32(t2230, t2228)), vdup_n_f32(0));
v4f t2232 = vcombine_f32(vpadd_f32(vget_low_f32(t2231), vget_low_f32(t2231)), vdup_n_f32(0));
v4f t2233 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2232)), vdup_n_f32(0));
v4f t2234 = vcombine_f32(vmul_f32(vget_low_f32(t2233), vget_low_f32(t2233)), vdup_n_f32(0));
v4f t2235 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2232), vget_low_f32(t2234)), vdup_n_f32(0));
v4f t2236 = vcombine_f32(vmul_f32(vget_low_f32(t2233), vget_low_f32(t2235)), vdup_n_f32(0));
v4f t2237 = vcombine_f32(vmul_f32(vget_low_f32(t2236), vget_low_f32(t2236)), vdup_n_f32(0));
v4f t2238 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2232), vget_low_f32(t2237)), vdup_n_f32(0));
v4f t2239 = vcombine_f32(vmul_f32(vget_low_f32(t2236), vget_low_f32(t2238)), vdup_n_f32(0));
v4f t2240 = vmulxq_laneq_f32(t2229, t2239, 0);
f32 t2241 = vgetq_lane_f32(t2240, 2);
f32 t2242 = vgetq_lane_f32(t2240, 1);
m2210 = t2240;
m2209 = t2242;
m2211 = t2241;
}
m2218 = m2210;
m2217 = m2209;
m2219 = m2211;
goto tail168;
}
tail166:;
{
m2218 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2217 = 0.0f;
m2219 = 0.0f;
}
tail168:;
f32 v932 = At<f32>(frame, 0x1E0);
f32 v933 = At<f32>(frame, 0x1D4);
f32 v934 = At<f32>(frame, 0x10C);
f32 t2243 = __builtin_elementwise_fma(vgetq_lane_f32(m2218, 0), 0.0f, m2217);
f32 v935 = At<f32>(frame, 0x1D8);
f32 t2244 = __builtin_elementwise_fma(m2219, 0.0f, t2243);
u64 v936 = At<u64>(frame, 0x160);
u64 v937 = At<u64>(frame, 0x168);
u64 v938 = At<u64>(frame, 0x1B0);
f32 t2245 = __builtin_fabsf(t2244);
f32 t2246 = t2245 + -1.0f;
f32 t2247 = __builtin_fabsf(t2246);
f32 m2243;
f32 m2248;
v4f m2245;
f32 m2249;
f32 m2241;
f32 m2244;
u64 m2252;
if (t2247 < v932) {
m2243 = v934;
m2248 = v932;
m2245 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v936), vcreate_u64(v937)));
m2249 = v933;
m2241 = 0.0f;
m2244 = v935;
m2252 = v938;
} else {
u32 t2248 = __builtin_bit_cast(u32, vgetq_lane_f32(m2218, 0));
f32 m2239;
v4f m2238;
f32 m2235;
if ((u32)(0x7F800000u & (u32)~t2248) == 0) {
m2239 = 0.0f;
m2238 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2235 = 0.0f;
} else {
u32 t2249 = __builtin_bit_cast(u32, m2219);
f32 m2233;
v4f m2232;
f32 m2229;
if ((u32)(0x7F800000u & (u32)~t2249) == 0) {
m2233 = 0.0f;
m2232 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2229 = 0.0f;
} else {
f32 t2250 = __builtin_elementwise_fma(vgetq_lane_f32(m2218, 0), vgetq_lane_f32(m2218, 0), 0.0f);
f32 t2251 = __builtin_elementwise_fma(m2219, m2219, t2250);
f32 m2227;
v4f m2226;
f32 m2223;
if (!(t2251 >= v931)) {
m2227 = 0.0f;
m2226 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2223 = 0.0f;
} else {
f64 t2252 = __builtin_bit_cast(f64, (u64)t2249);
v4f t2253 = vsetq_lane_f32(vgetq_lane_f32(m2218, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t2254 = vcombine_f32(vmul_f32(vget_low_f32(t2253), vget_low_f32(t2253)), vdup_n_f32(0));
v4f t2255 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2252, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t2253), 1));
v4f t2256 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2252, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2252, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2257 = vcombine_f32(vget_low_f32(vaddq_f32(t2256, t2254)), vdup_n_f32(0));
v4f t2258 = vcombine_f32(vpadd_f32(vget_low_f32(t2257), vget_low_f32(t2257)), vdup_n_f32(0));
v4f t2259 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2258)), vdup_n_f32(0));
v4f t2260 = vcombine_f32(vmul_f32(vget_low_f32(t2259), vget_low_f32(t2259)), vdup_n_f32(0));
v4f t2261 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2258), vget_low_f32(t2260)), vdup_n_f32(0));
v4f t2262 = vcombine_f32(vmul_f32(vget_low_f32(t2259), vget_low_f32(t2261)), vdup_n_f32(0));
v4f t2263 = vcombine_f32(vmul_f32(vget_low_f32(t2262), vget_low_f32(t2262)), vdup_n_f32(0));
v4f t2264 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2258), vget_low_f32(t2263)), vdup_n_f32(0));
v4f t2265 = vcombine_f32(vmul_f32(vget_low_f32(t2262), vget_low_f32(t2264)), vdup_n_f32(0));
v4f t2266 = vmulxq_laneq_f32(t2255, t2265, 0);
f32 t2267 = vgetq_lane_f32(t2266, 2);
f32 t2268 = 0.0f * vgetq_lane_f32(t2266, 1);
m2227 = t2267;
m2226 = t2266;
m2223 = t2268;
}
m2233 = m2227;
m2232 = m2226;
m2229 = m2223;
}
m2239 = m2233;
m2238 = m2232;
m2235 = m2229;
}
f32 t2269 = m2239 * 0.0f;
f32 t2270 = __builtin_elementwise_fma(vgetq_lane_f32(m2238, 0), 0.0f, m2235);
f32 t2271 = vgetq_lane_f32(m2238, 0) - t2269;
f32 t2272 = m2239 + t2270;
f32 t2273 = -1.0f - t2272;
f32 t2274 = (t2273 >= 0.0f) ? -1.0f : t2272;
f32 t2275 = t2274 + -1.0f;
f32 t2276 = (t2275 >= 0.0f) ? 1.0f : t2274;
f32 r80 = Fn_acosf(t2276);
f32 t2277 = -(r80);
f32 v939 = At<f32>(frame, 0x1D4);
f32 v940 = At<f32>(frame, 0x1E0);
f32 v941 = At<f32>(frame, 0x10C);
f32 t2278 = (t2271 < 0.0f) ? t2277 : r80;
f32 v942 = At<f32>(G_71013BEB2C, 0);
f32 v943 = At<f32>(frame, 0x1D8);
f32 t2279 = v942 - t2278;
u64 v944 = At<u64>(frame, 0x160);
u64 v945 = At<u64>(frame, 0x168);
u64 v946 = At<u64>(frame, 0x1B0);
f32 t2280 = (t2279 >= 0.0f) ? v942 : t2278;
f32 t2281 = t2280 + v942;
f32 v947 = At<f32>(G_71013BED30, 0);
f32 t2282 = (t2281 >= 0.0f) ? v947 : t2280;
f32 v948 = At<f32>(G_71013BEE04, 0);
f32 v949 = At<f32>(G_71013BE478, 0);
f32 t2283 = t2282 * v948;
f32 t2284 = __builtin_bit_cast(f32, (u32)(t2283 != t2283 ? 0 : t2283 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2283 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2283));
f32 t2285 = (f32)__builtin_bit_cast(s32, t2284);
f32 t2286 = __builtin_elementwise_fma(-(t2285), v949, t2282);
f32 t2287 = t2286 + v949;
f32 t2288 = (t2286 < 0.0f) ? t2287 : t2286;
m2243 = v941;
m2248 = v940;
m2245 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v944), vcreate_u64(v945)));
m2249 = v939;
m2241 = t2288;
m2244 = v943;
m2252 = v946;
}
m2261 = m2243;
m2267 = m2248;
m2264 = m2245;
m2268 = m2249;
m2259 = m2241;
m2263 = m2244;
m2271 = m2252;
goto tail169;
}
tail165:;
{
f32 v950 = At<f32>((void*)m44, 0x6E0);
m2261 = m2133;
m2267 = v930;
m2264 = vsetq_lane_f32(t2197, vdupq_n_f32(0), 0);
m2268 = m2137;
m2259 = v950;
m2263 = v880;
m2271 = m2139;
}
tail169:;
f32 m2282;
if (m2261 < m2267) {
m2282 = 0.0f;  // warm 63
} else {
f32 t2289 = vgetq_lane_f32(m2264, 0) * vgetq_lane_f32(m2264, 0);
f32 t2290 = __builtin_elementwise_fma(t2198, t2198, t2289);
f32 m2273;
if (!(t2290 > 0.0f)) {
m2273 = 0.0f;
} else {
u64 v951 = At<u64>(frame, 0x1F0);
u64 v952 = At<u64>(frame, 0x1F8);
f64 v953 = At<f64>(G_71013BF2E0, 0);
v4f t2291 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2290, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v951), vcreate_u64(v952))), 0);
v4f t2292 = vcombine_f32(vget_low_f32(vmaxq_f32(t2291, vreinterpretq_f32_f64(vsetq_lane_f64(v953, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2293 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2292)), vdup_n_f32(0));
v4f t2294 = vcombine_f32(vmul_f32(vget_low_f32(t2293), vget_low_f32(t2293)), vdup_n_f32(0));
v4f t2295 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2292), vget_low_f32(t2294)), vdup_n_f32(0));
v4f t2296 = vcombine_f32(vmul_f32(vget_low_f32(t2293), vget_low_f32(t2295)), vdup_n_f32(0));
v4f t2297 = vcombine_f32(vmul_f32(vget_low_f32(t2296), vget_low_f32(t2296)), vdup_n_f32(0));
v4f t2298 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2292), vget_low_f32(t2297)), vdup_n_f32(0));
v4f t2299 = vcombine_f32(vmul_f32(vget_low_f32(t2296), vget_low_f32(t2298)), vdup_n_f32(0));
f32 t2300 = t2290 * vgetq_lane_f32(t2299, 0);
m2273 = t2300;
}
f32 t2301 = m2273 / m2268;
f32 v954 = At<f32>(frame, 0x17C);
f32 m2278;
if (!(t2301 >= 2.0f)) {
m2278 = 0.0f;
} else {
f32 v955 = At<f32>((void*)m44, 0x6E0);
f32 v956 = At<f32>(G_71013BED30, 0);
f32 t2302 = __builtin_fabsf(m2259 - v955);
f32 t2303 = (m2259 < v955) ? -1.0f : 1.0f;
f32 m2275;
f32 m2276;
if (t2302 > v956) {
f32 t2304 = -(t2303);
f32 v957 = At<f32>(G_71013BE478, 0);
f32 t2305 = v957 - t2302;
m2275 = t2304;
m2276 = t2305;
} else {
m2275 = t2303;
m2276 = t2302;
}
u32 v958 = At<u32>(G_7101826D70, 0);
f32 t2306 = m2275 * m2276;
f32 t2307 = t2306 * v954;
f32 t2308 = (v958 == 0x0u) ? 30.0f : 60.0f;
f32 t2309 = t2307 * t2308;
f32 t2310 = t2309 * m2263;
f32 t2311 = t2310 * v954;
m2278 = t2311;
}
m2282 = m2278;
}
u64 v959 = At<u64>((void*)m44, 0xB08);
u32 v960 = At<u32>((void*)m44, 0xAE8);
u32 t2312 = (u32)((!(m2282 > 4.0f)) ? 1 : 0);
u32 t2313 = (u32)((m2282 < -4.0f) ? 0x2u : t2312);
u32 v961 = At<u32>((void*)m44, 0xAE4);
u64 t2314 = (u64)((v959 == (u64)((u64)m44 + 0xAEC)) ? (u64)((u64)m44 + 0xB04) : v959);
u64 t2315 = (u64)(t2314 - 0x4ull);
At<u64>((void*)m44, 0xB08) = t2315;
At<u32>((void*)t2314, -0x4) = t2313;
u32 m2286;
u64 m2287;
if (v960 == 0x6u) {
u64 v962 = At<u64>((void*)m44, 0xB08);
At<u64>((void*)m44, 0xB10) = v962;
u32 v963 = At<u32>((void*)m44, 0xAE8);
m2286 = v963;
m2287 = v962;
} else {
u32 v964 = At<u32>((void*)m44, 0xAE8);
u32 t2316 = (u32)(v964 + 0x1u);
u64 v965 = At<u64>((void*)m44, 0xB08);
At<u32>((void*)m44, 0xAE8) = t2316;
m2286 = t2316;
m2287 = v965;
}
u32 v966 = At<u32>((void*)m44, 0xAE4);
u64 m2291;
u64 m2304;
u64 m2308;
u64 m2307;
u32 m2305;
u32 m2313;
if (m2286 == 0) {
m2291 = (u64)m2286;
goto tail170;
}
{
if (m2287 == 0) {
m2291 = (u64)m2286;
goto tail170;
}
u64 v967 = At<u64>((void*)m44, 0xB10);
u64 l50 = (u64)m2286;
u64 l51 = v967;
for (;;) {
u64 t2317 = (u64)((l51 == (u64)((u64)m44 + 0xAEC)) ? (u64)((u64)m44 + 0xB04) : l51);
u32 v968 = At<u32>((void*)t2317, -0x4);
if (v968 != v966) {
m2291 = l50;
goto tail170;
} else {
u32 t2318 = (u32)((u32)l50 - 0x1u);
At<void*>((void*)m44, 0xB10) = (u8*)t2317 - 0x4;
At<u32>((void*)m44, 0xAE8) = t2318;
if ((u32)l50 != 0x1u) {
u64 nl50 = (u64)t2318;
u64 nl51 = (u64)((u64)t2317 - 0x4);
l50 = nl50;
l51 = nl51;
continue;
} else {
break;
}
}
}
m2313 = v966;
goto tail173;
}
tail170:;
{
if (!(m2287 == 0)) {
if (!((u32)m2291 == 0)) {
u64 v969 = At<u64>((void*)m44, 0xB10);
u64 l52 = 0x1;
u64 l53 = (u64)v966;
u64 l54 = 0x0;
for (;;) {
u64 t2319 = (u64)((l54 == 0x0ull) ? v969 : l54);
u64 t2320 = (u64)((t2319 == (u64)((u64)m44 + 0xAEC)) ? (u64)((u64)m44 + 0xB04) : t2319);
u32 v970 = At<u32>((void*)t2320, -0x4);
if (v970 == (u32)l53) {
At<u32>((void*)m44, 0xAE4) = (u32)l53;
u64 m2295;
u64 l55 = (u64)(u32)l52;
u64 l56 = v969;
for (;;) {
u64 t2321 = (u64)((l56 == (u64)((u64)m44 + 0xAEC)) ? (u64)((u64)m44 + 0xB04) : l56);
u32 t2322 = (u32)((u32)l55 - 0x1u);
u64 t2323 = (u64)(t2321 - 0x4ull);
if ((u32)l55 != 0x1u) {
u64 nl55 = (u64)t2322;
u64 nl56 = t2323;
l55 = nl55;
l56 = nl56;
continue;
} else {
m2295 = t2323;
break;
}
}
m2304 = m2291;
m2308 = l52;
m2307 = m2295;
m2305 = (u32)l53;
goto tail171;
} else {
if (v970 == v966) {
u64 m2297;
u64 l57 = (u64)(u32)l52;
u64 l58 = v969;
for (;;) {
u64 t2324 = (u64)((l58 == (u64)((u64)m44 + 0xAEC)) ? (u64)((u64)m44 + 0xB04) : l58);
u32 t2325 = (u32)((u32)l57 - 0x1u);
u64 t2326 = (u64)(t2324 - 0x4ull);
if ((u32)l57 != 0x1u) {
u64 nl57 = (u64)t2325;
u64 nl58 = t2326;
l57 = nl57;
l58 = nl58;
continue;
} else {
m2297 = t2326;
break;
}
}
m2304 = m2291;
m2308 = l52;
m2307 = m2297;
m2305 = v966;
goto tail171;
} else {
u32 t2327 = (u32)((u32)l52 + 0x1u);
if ((u64)((u64)t2320 - 0x4) == m2287) {
break;
} else {
u64 nl52 = (u64)t2327;
u64 nl53 = (u64)v970;
u64 nl54 = (u64)((u64)t2320 - 0x4);
l52 = nl52;
l53 = nl53;
l54 = nl54;
continue;
}
}
}
}
}
}
m2313 = v966;
goto tail173;
}
tail171:;
{
u32 t2328 = (u32)((u32)m2304 - (u32)m2308);
At<u64>((void*)m44, 0xB10) = m2307;
At<u32>((void*)m44, 0xAE8) = t2328;
m2313 = m2305;
goto tail173;
}
tail173:;
f32 v971 = At<f32>((void*)m44, 0xB1C);
f32 t2329 = v971 - m2268;
f32 t2330 = (t2329 >= 0.0f) ? t2329 : 0.0f;
f32 v972 = At<f32>((void*)m44, 0xB20);
f32 t2331 = v972 + m2268;
At<f32>((void*)m44, 0xB20) = t2331;
f32 v973 = At<f32>((void*)m44, 0xB18);
f32 t2332 = v973 + m2268;
At<f32>((void*)m44, 0xB18) = t2332;
f32 m2320;
if (v961 != m2313) {
f32 m2317;
if (m2313 == 0x1u) {
m2317 = 0.0f;
} else {
At<u32>((void*)m44, 0xB18) = 0x0;
f32 t2333 = t2332 * 1.5f;
f32 v974 = At<f32>(G_71013BE5D0, 0);
f32 t2334 = t2333 + v974;
f32 v975 = At<f32>(G_71013BEE50, 0);
f32 t2335 = (t2334 >= 0.0f) ? v975 : t2333;
m2317 = t2335;
}
f32 t2336 = t2330 + m2317;
m2320 = t2336;
} else {
m2320 = t2330;
}
f32 v976 = At<f32>(G_71013BE718, 0);
f32 t2337 = m2320 + v976;
f32 v977 = At<f32>(G_71013BE734, 0);
u32 v978 = (u32)At<u8>((void*)m44, 0xAE0);
f32 t2338 = (t2337 >= 0.0f) ? v977 : m2320;
At<f32>((void*)m44, 0xB1C) = t2338;
u32 m2329;
if (v978 != 0) {
goto tail174;
} else {
f32 v979 = At<f32>(G_71013BEE24, 0);
if (t2338 > v979) {
m2329 = 0x1;
goto tail175;
} else {
goto tail174;
}
}
tail174:;
{
if (!(v978 == 0)) {
f32 t2339 = __builtin_fabsf(t2338);
if (t2339 < m2267) {
m2329 = 0x0;
goto tail175;
}
}
goto tail177;
}
tail175:;
{
At<u8>((void*)m44, 0xAE0) = (u8)m2329;
At<u32>((void*)m44, 0xB20) = 0x0;
goto tail177;
}
tail177:;
At<f32>((void*)m44, 0x6E0) = m2259;
f32 m2456;
if (!(m2268 > 0.0f)) {
f32 v980 = At<f32>((void*)m44, 0x6A4);  // warm 64
At<f32>(frame, 0x160) = v980;  // warm 64
f32 v981 = At<f32>((void*)m44, 0x634);  // warm 64
f32 v982 = At<f32>((void*)m44, 0x66C);  // warm 64
At<f32>(frame, 0x12C) = v981;  // warm 64
m2456 = v982;  // warm 64
} else {
u32 v983 = At<u32>((void*)m44, 0x4C0);
f32 m2347;
f32 m2349;
if (v983 == 0) {
m2347 = m2259;
m2349 = 0.0f;
} else {
u64 v984 = At<u64>((void*)m44, 0x518);
f32 m2339;
f32 m2341;
if (v984 == 0) {
m2339 = m2259;
m2341 = 0.0f;
} else {
u64 v985 = At<u64>((void*)m44, 0x520);
f32 m2335;
f32 m2337;
f32 l59 = m2259;
f32 l60 = 0.0f;
u64 l61 = v984;
u64 l62 = (u64)((u64)m44 + 0x5FC);
for (;;) {
f32 v986 = At<f32>((void*)l61, 0x4);
f32 v987 = At<f32>((void*)l62, 0x0);
u64 t2340 = (u64)(((u64)((u64)l61 + 0x8) == (u64)((u64)m44 + 0x514)) ? (u64)((u64)m44 + 0x4C4) : (u64)((u64)l61 + 0x8));
f32 t2341 = __builtin_elementwise_fma(v986, v987, l60);
if (t2340 != v985) {
f32 nl59 = v987;
f32 nl60 = t2341;
u64 nl61 = t2340;
u64 nl62 = (u64)((u64)l62 + 0x4);
l59 = nl59;
l60 = nl60;
l61 = nl61;
l62 = nl62;
continue;
} else {
m2335 = v987;
m2337 = t2341;
break;
}
}
m2339 = m2335;
m2341 = m2337;
}
m2347 = m2339;
m2349 = m2341;
}
u32 v988 = At<u32>((void*)m44, 0x528);
f32 m2367;
f32 m2369;
if (v988 == 0) {
m2367 = m2347;
m2369 = 0.0f;
} else {
u64 v989 = At<u64>((void*)m44, 0x580);
f32 m2359;
f32 m2361;
if (v989 == 0) {
m2359 = m2347;
m2361 = 0.0f;
} else {
u64 v990 = At<u64>((void*)m44, 0x588);
f32 m2355;
f32 m2357;
f32 l63 = m2347;
f32 l64 = 0.0f;
u64 l65 = v989;
u64 l66 = (u64)((u64)m44 + 0x5FC);
for (;;) {
f32 v991 = At<f32>((void*)l65, 0x4);
f32 v992 = At<f32>((void*)l66, 0x0);
u64 t2342 = (u64)(((u64)((u64)l65 + 0x8) == (u64)((u64)m44 + 0x57C)) ? (u64)((u64)m44 + 0x52C) : (u64)((u64)l65 + 0x8));
f32 t2343 = __builtin_elementwise_fma(v991, v992, l64);
if (t2342 != v990) {
f32 nl63 = v992;
f32 nl64 = t2343;
u64 nl65 = t2342;
u64 nl66 = (u64)((u64)l66 + 0x4);
l63 = nl63;
l64 = nl64;
l65 = nl65;
l66 = nl66;
continue;
} else {
m2355 = v992;
m2357 = t2343;
break;
}
}
m2359 = m2355;
m2361 = m2357;
}
m2367 = m2359;
m2369 = m2361;
}
u32 v993 = At<u32>((void*)m44, 0x590);
f32 m2389;
if (v993 == 0) {
m2389 = 0.0f;
} else {
u64 v994 = At<u64>((void*)m44, 0x5E8);
f32 m2381;
if (v994 == 0) {
m2381 = 0.0f;
} else {
u64 v995 = At<u64>((void*)m44, 0x5F0);
f32 m2377;
f32 l67 = m2367;
f32 l68 = 0.0f;
u64 l69 = v994;
u64 l70 = (u64)((u64)m44 + 0x5FC);
for (;;) {
f32 v996 = At<f32>((void*)l69, 0x4);
f32 v997 = At<f32>((void*)l70, 0x0);
u64 t2344 = (u64)(((u64)((u64)l69 + 0x8) == (u64)((u64)m44 + 0x5E4)) ? (u64)((u64)m44 + 0x594) : (u64)((u64)l69 + 0x8));
f32 t2345 = __builtin_elementwise_fma(v996, v997, l68);
if (t2344 != v995) {
f32 nl67 = v997;
f32 nl68 = t2345;
u64 nl69 = t2344;
u64 nl70 = (u64)((u64)l70 + 0x4);
l67 = nl67;
l68 = nl68;
l69 = nl69;
l70 = nl70;
continue;
} else {
m2377 = t2345;
break;
}
}
m2381 = m2377;
}
m2389 = m2381;
}
f32 v998 = At<f32>((void*)m44, 0x2D0);
f32 t2346 = v998 * 0.5f;
f32 r81 = Fn_cosf(t2346);
f32 r82 = Fn_sinf(t2346);
u64 v999 = At<u64>(frame, 0x1C0);
u64 v1000 = At<u64>(frame, 0x1C8);
f32 t2347 = __builtin_bit_cast(f32, (u32)v999) * r82;
f32 v1001 = At<f32>(frame, 0x188);
f32 t2348 = v1001 * r82;
f32 v1002 = At<f32>(frame, 0x18C);
f32 t2349 = __builtin_elementwise_fma(r81, 0.0f, t2348);
f32 t2350 = t2347 * 0.0f;
f32 t2351 = v1002 * r82;
f32 t2352 = t2348 * 0.0f;
f32 t2353 = __builtin_elementwise_fma(t2347, 0.0f, t2352);
f32 t2354 = r81 + t2350;
f32 t2355 = t2351 * 0.0f;
f32 t2356 = __builtin_elementwise_fma(r81, 0.0f, t2355);
f32 t2357 = t2351 + t2353;
f32 t2358 = __builtin_elementwise_fma(t2351, -0.0f, t2349);
f32 t2359 = __builtin_elementwise_fma(t2348, -0.0f, t2354);
f32 t2360 = t2356 - t2347;
f32 t2361 = t2347 * t2357;
f32 t2362 = t2348 * t2357;
f32 t2363 = __builtin_elementwise_fma(t2360, r81, t2362);
f32 t2364 = __builtin_elementwise_fma(t2358, r81, t2361);
f32 t2365 = __builtin_elementwise_fma(-(t2359), t2347, t2363);
f32 t2366 = __builtin_elementwise_fma(-(t2360), t2351, t2364);
f32 t2367 = __builtin_elementwise_fma(t2351, t2358, t2365);
f32 t2368 = __builtin_elementwise_fma(t2348, t2359, t2366);
f32 t2369 = t2351 * t2357;
f32 t2370 = __builtin_elementwise_fma(t2359, r81, t2369);
f32 t2371 = __builtin_elementwise_fma(-(t2358), t2348, t2370);
f32 t2372 = t2367 * -0.0f;
At<f32>(frame, 0x150) = t2367;
f32 t2373 = __builtin_elementwise_fma(t2347, t2360, t2371);
At<f32>(frame, 0x160) = t2368;
f32 t2374 = t2373 + t2372;
u32 t2375 = __builtin_bit_cast(u32, t2374);
v4f m2409;
v4f m2405;
f32 m2401;
v4f m2406;
v4f m2410;
f32 m2411;
f32 m2407;
f32 m2408;
if ((u32)(0x7F800000u & (u32)~t2375) == 0) {
m2401 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, -1.0609978955e-314));  // warm 65
goto tail178;  // warm 65
}
{
f32 t2376 = t2373 * -0.0f;
f32 t2377 = __builtin_elementwise_fma(t2368, 0.0f, t2376);
u32 t2378 = __builtin_bit_cast(u32, t2377);
if ((u32)(0x7F800000u & (u32)~t2378) == 0) {
m2401 = t2377;  // warm 66
goto tail178;  // warm 66
}
f32 t2379 = __builtin_elementwise_fma(t2367, 0.0f, -(t2368));
u32 t2380 = __builtin_bit_cast(u32, t2379);
if ((u32)(0x7F800000u & (u32)~t2380) == 0) {
m2401 = t2377;  // warm 67
goto tail178;  // warm 67
}
f32 t2381 = t2377 * t2377;
f32 t2382 = __builtin_elementwise_fma(t2374, t2374, t2381);
f32 v1003 = At<f32>(G_71013BE960, 0);
f32 t2383 = __builtin_elementwise_fma(t2379, t2379, t2382);
v4f m2399;
v4f m2395;
v4f m2396;
v4f m2400;
f32 m2397;
f32 m2398;
if (!(t2383 >= v1003)) {
m2399 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2395 = vsetq_lane_f32(t2374, vdupq_n_f32(0), 0);
m2396 = vsetq_lane_f32(t2377, vdupq_n_f32(0), 0);
m2400 = vsetq_lane_f32(v1003, vdupq_n_f32(0), 0);
m2397 = 0.0f;
m2398 = 0.0f;
} else {
v4f t2384 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2377, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2374, vdupq_n_f32(0), 0), 1);
f64 t2385 = __builtin_bit_cast(f64, (u64)t2380);
v4f t2386 = vcombine_f32(vmul_f32(vget_low_f32(t2384), vget_low_f32(t2384)), vdup_n_f32(0));
v4f t2387 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2385, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t2384), 1));
v4f t2388 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2385, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2385, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2389 = vcombine_f32(vget_low_f32(vaddq_f32(t2388, t2386)), vdup_n_f32(0));
v4f t2390 = vcombine_f32(vpadd_f32(vget_low_f32(t2389), vget_low_f32(t2389)), vdup_n_f32(0));
v4f t2391 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2390)), vdup_n_f32(0));
v4f t2392 = vcombine_f32(vmul_f32(vget_low_f32(t2391), vget_low_f32(t2391)), vdup_n_f32(0));
v4f t2393 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2390), vget_low_f32(t2392)), vdup_n_f32(0));
v4f t2394 = vcombine_f32(vmul_f32(vget_low_f32(t2391), vget_low_f32(t2393)), vdup_n_f32(0));
v4f t2395 = vcombine_f32(vmul_f32(vget_low_f32(t2394), vget_low_f32(t2394)), vdup_n_f32(0));
v4f t2396 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2390), vget_low_f32(t2395)), vdup_n_f32(0));
v4f t2397 = vcombine_f32(vmul_f32(vget_low_f32(t2394), vget_low_f32(t2396)), vdup_n_f32(0));
v4f t2398 = vmulxq_laneq_f32(t2387, t2397, 0);
f32 t2399 = vgetq_lane_f32(t2398, 2);
f32 t2400 = vgetq_lane_f32(t2398, 1);
m2399 = t2398;
m2395 = t2397;
m2396 = t2394;
m2400 = t2395;
m2397 = t2400;
m2398 = t2399;
}
m2409 = m2399;
m2405 = m2395;
m2406 = m2396;
m2410 = m2400;
m2411 = t2382;
m2407 = m2397;
m2408 = m2398;
goto tail180;
}
tail178:;
{
m2409 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2405 = vsetq_lane_f32(t2374, vdupq_n_f32(0), 0);
m2406 = vsetq_lane_f32(m2401, vdupq_n_f32(0), 0);
m2410 = vsetq_lane_f32(t2348, vdupq_n_f32(0), 0);
m2411 = t2357;
m2407 = 0.0f;
m2408 = 0.0f;
}
tail180:;
u64 v1004 = At<u64>((void*)m44, 0x628);
At<u64>(frame, 0x140) = vgetq_lane_u64(vreinterpretq_u64_f32(m2409), 0);
At<u64>(frame, 0x148) = vgetq_lane_u64(vreinterpretq_u64_f32(m2409), 1);
u64 v1005 = At<u64>((void*)v1004, 0x58);
f32 r83 = ((f32 (*)(void*, f32, f32, f32, f32, f32, f32, f32, f32))v1005)((u8*)m44 + 0x628, vgetq_lane_f32(m2405, 0), vgetq_lane_f32(m2406, 0), vgetq_lane_f32(m2409, 0), vgetq_lane_f32(m2410, 0), m2411, t2358, t2360, t2359);
u64 v1006 = At<u64>((void*)m44, 0x628);
f32 t2401 = m2349 + r83;
u64 v1007 = At<u64>((void*)v1006, 0x40);
((void (*)(void*, f32))v1007)((u8*)m44 + 0x628, t2401);
u64 v1008 = At<u64>((void*)m44, 0x628);
f32 v1009 = At<f32>(frame, 0x1D4);
u64 v1010 = At<u64>((void*)v1008, 0x20);
f32 r85 = ((f32 (*)(void*, f32))v1010)((u8*)m44 + 0x628, v1009);
f32 v1011 = At<f32>((void*)m44, 0x6D0);
f32 t2402 = r85 - v1011;
f32 t2403 = t2402 / v1009;
f32 t2404 = m2349 * t2403;
f32 m2420;
if (t2404 < 0.0f) {
u64 v1012 = At<u64>(frame, 0xF0);
u64 v1013 = At<u64>(frame, 0xF8);
f32 t2405 = m2407 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1012), vcreate_u64(v1013))), 1);
u64 v1014 = At<u64>(frame, 0x140);
u64 v1015 = At<u64>(frame, 0x148);
f32 t2406 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v1014), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1012), vcreate_u64(v1013))), 0), t2405);
f32 v1016 = At<f32>(frame, 0xEC);
f32 t2407 = __builtin_elementwise_fma(v1016, m2408, t2406);
f32 m2414;
if (!(m2349 < 0.0f)) {
goto tail181;
} else {
if (r85 > t2407) {
goto tail182;
} else {
goto tail181;
}
}
tail181:;
{
if (!(!(m2349 > 0.0f))) {
if (!(!(r85 < t2407))) {
goto tail182;
}
}
m2414 = r85;
goto tail184;
}
tail182:;
{
u64 v1017 = At<u64>((void*)m44, 0x628);
u64 v1018 = At<u64>((void*)v1017, 0x38);
((void (*)(void*, f32, f32, f32))v1018)((u8*)m44 + 0x628, v1011, t2407, t2406);
m2414 = v1011;
goto tail184;
}
tail184:;
m2420 = m2414;
} else {
m2420 = r85;
}
u64 v1019 = At<u64>((void*)m44, 0x660);
At<f32>((void*)m44, 0x6D0) = m2420;
At<f32>(frame, 0x12C) = m2420;
u64 v1020 = At<u64>((void*)v1019, 0x58);
f32 r87 = ((f32 (*)(void*, f32, f32, f32))v1020)((u8*)m44 + 0x660, m2420, JUNK_S(1), JUNK_S(2));
u64 v1021 = At<u64>((void*)m44, 0x660);
f32 t2408 = m2369 + r87;
u64 v1022 = At<u64>((void*)v1021, 0x40);
((void (*)(void*, f32))v1022)((u8*)m44 + 0x660, t2408);
u64 v1023 = At<u64>((void*)m44, 0x660);
f32 v1024 = At<f32>(frame, 0x1D4);
u64 v1025 = At<u64>((void*)v1023, 0x20);
f32 r89 = ((f32 (*)(void*, f32))v1025)((u8*)m44 + 0x660, v1024);
f32 v1026 = At<f32>((void*)m44, 0x6D4);
f32 t2409 = r89 - v1026;
f32 t2410 = t2409 / v1024;
f32 t2411 = m2369 * t2410;
f32 m2435;
if (t2411 < 0.0f) {
u64 v1027 = At<u64>(frame, 0xF0);
u64 v1028 = At<u64>(frame, 0xF8);
f32 t2412 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1027), vcreate_u64(v1028))), 1);
f32 t2413 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1027), vcreate_u64(v1028))), 0), t2412);
f32 v1029 = At<f32>(frame, 0xEC);
f32 t2414 = __builtin_elementwise_fma(v1029, 0.0f, t2413);
f32 m2428;
if (!(m2369 < 0.0f)) {
goto tail185;
} else {
if (r89 > t2414) {
goto tail186;
} else {
goto tail185;
}
}
tail185:;
{
if (!(!(m2369 > 0.0f))) {
if (!(!(r89 < t2414))) {
goto tail186;
}
}
m2428 = r89;
goto tail188;
}
tail186:;
{
u64 v1030 = At<u64>((void*)m44, 0x660);
u64 v1031 = At<u64>((void*)v1030, 0x38);
((void (*)(void*, f32, f32, f32, f32))v1031)((u8*)m44 + 0x660, v1026, 0.0f, v1029, r89);
m2428 = v1026;
goto tail188;
}
tail188:;
m2435 = m2428;
} else {
m2435 = r89;
}
u64 v1032 = At<u64>((void*)m44, 0x698);
At<f32>((void*)m44, 0x6D4) = m2435;
u64 v1033 = At<u64>((void*)v1032, 0x58);
f32 r91 = ((f32 (*)(void*, f32, f32, f32, f32))v1033)((u8*)m44 + 0x698, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 v1034 = At<u64>((void*)m44, 0x698);
f32 t2415 = m2389 + r91;
u64 v1035 = At<u64>((void*)v1034, 0x40);
((void (*)(void*, f32))v1035)((u8*)m44 + 0x698, t2415);
u64 v1036 = At<u64>((void*)m44, 0x698);
f32 v1037 = At<f32>(frame, 0x1D4);
u64 v1038 = At<u64>((void*)v1036, 0x20);
f32 r93 = ((f32 (*)(void*, f32))v1038)((u8*)m44 + 0x698, v1037);
f32 v1039 = At<f32>((void*)m44, 0x6D8);
f32 t2416 = r93 - v1039;
f32 t2417 = t2416 / v1037;
f32 t2418 = m2389 * t2417;
f32 m2446;
if (t2418 < 0.0f) {
u64 v1040 = At<u64>(frame, 0xF0);
u64 v1041 = At<u64>(frame, 0xF8);
f32 v1042 = At<f32>(frame, 0x150);
f32 t2419 = v1042 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1040), vcreate_u64(v1041))), 1);
f32 v1043 = At<f32>(frame, 0x160);
f32 t2420 = __builtin_elementwise_fma(v1043, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1040), vcreate_u64(v1041))), 0), t2419);
f32 v1044 = At<f32>(frame, 0xEC);
f32 t2421 = __builtin_elementwise_fma(v1044, t2373, t2420);
f32 m2440;
if (!(m2389 < 0.0f)) {
goto tail189;
} else {
if (r93 > t2421) {
goto tail190;
} else {
goto tail189;
}
}
tail189:;
{
if (!(!(m2389 > 0.0f))) {
if (!(!(r93 < t2421))) {
goto tail190;
}
}
m2440 = r93;
goto tail192;
}
tail190:;
{
u64 v1045 = At<u64>((void*)m44, 0x698);
u64 v1046 = At<u64>((void*)v1045, 0x38);
((void (*)(void*, f32, f32, f32, f32))v1046)((u8*)m44 + 0x698, v1039, t2421, t2420, v1043);
m2440 = v1039;
goto tail192;
}
tail192:;
m2446 = m2440;
} else {
m2446 = r93;
}
At<f32>(frame, 0x160) = m2446;
At<f32>((void*)m44, 0x6D8) = m2446;
m2456 = m2435;
}
f32 v1047 = At<f32>((void*)m44, 0x2D0);
f32 t2422 = v1047 * 0.5f;
f32 r95 = Fn_cosf(t2422);
f32 r96 = Fn_sinf(t2422);
u64 v1048 = At<u64>(frame, 0x1C0);
u64 v1049 = At<u64>(frame, 0x1C8);
f32 t2423 = __builtin_bit_cast(f32, (u32)v1048) * r96;
f32 v1050 = At<f32>(frame, 0x188);
f32 t2424 = v1050 * r96;
f32 v1051 = At<f32>(frame, 0x18C);
f32 t2425 = t2423 * 0.0f;
f32 t2426 = __builtin_elementwise_fma(r95, 0.0f, t2424);
f32 t2427 = v1051 * r96;
f32 t2428 = t2424 * 0.0f;
f32 t2429 = __builtin_elementwise_fma(t2423, 0.0f, t2428);
f32 t2430 = r95 + t2425;
f32 t2431 = t2427 * 0.0f;
f32 t2432 = __builtin_elementwise_fma(r95, 0.0f, t2431);
f32 t2433 = t2427 + t2429;
f32 t2434 = __builtin_elementwise_fma(t2427, -0.0f, t2426);
f32 t2435 = __builtin_elementwise_fma(t2424, -0.0f, t2430);
f32 t2436 = t2432 - t2423;
f32 t2437 = t2424 * t2433;
f32 t2438 = t2423 * t2433;
f32 t2439 = __builtin_elementwise_fma(t2436, r95, t2437);
f32 t2440 = __builtin_elementwise_fma(t2434, r95, t2438);
f32 t2441 = __builtin_elementwise_fma(-(t2435), t2423, t2439);
f32 t2442 = __builtin_elementwise_fma(-(t2436), t2427, t2440);
f32 t2443 = __builtin_elementwise_fma(t2427, t2434, t2441);
f32 t2444 = t2427 * t2433;
f32 t2445 = __builtin_elementwise_fma(t2435, r95, t2444);
f32 t2446 = __builtin_elementwise_fma(t2424, t2435, t2442);
f32 t2447 = __builtin_elementwise_fma(-(t2434), t2424, t2445);
f32 t2448 = __builtin_elementwise_fma(t2423, t2436, t2447);
f32 t2449 = t2443 * -0.0f;
f32 t2450 = t2448 + t2449;
u32 t2451 = __builtin_bit_cast(u32, t2450);
v4f m2494;
f32 m2492;
f32 m2496;
if ((u32)(0x7F800000u & (u32)~t2451) == 0) {
m2494 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2492 = 0.0f;
m2496 = 0.0f;
} else {
f32 t2452 = t2448 * -0.0f;
f32 t2453 = __builtin_elementwise_fma(t2446, 0.0f, t2452);
u32 t2454 = __builtin_bit_cast(u32, t2453);
v4f m2485;
f32 m2483;
f32 m2487;
if ((u32)(0x7F800000u & (u32)~t2454) == 0) {
m2485 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2483 = 0.0f;
m2487 = 0.0f;
} else {
f32 t2455 = __builtin_elementwise_fma(t2443, 0.0f, -(t2446));
u32 t2456 = __builtin_bit_cast(u32, t2455);
v4f m2477;
f32 m2475;
f32 m2479;
if ((u32)(0x7F800000u & (u32)~t2456) == 0) {
m2477 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2475 = 0.0f;
m2479 = 0.0f;
} else {
f32 t2457 = t2453 * t2453;
f32 t2458 = __builtin_elementwise_fma(t2450, t2450, t2457);
f32 v1052 = At<f32>(G_71013BE960, 0);
f32 t2459 = __builtin_elementwise_fma(t2455, t2455, t2458);
v4f m2471;
f32 m2469;
f32 m2472;
if (!(t2459 >= v1052)) {
m2471 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2469 = 0.0f;
m2472 = 0.0f;
} else {
v4f t2460 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2453, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2450, vdupq_n_f32(0), 0), 1);
f64 t2461 = __builtin_bit_cast(f64, (u64)t2456);
v4f t2462 = vcombine_f32(vmul_f32(vget_low_f32(t2460), vget_low_f32(t2460)), vdup_n_f32(0));
v4f t2463 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2461, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t2460), 1));
v4f t2464 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2461, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2461, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2465 = vcombine_f32(vget_low_f32(vaddq_f32(t2464, t2462)), vdup_n_f32(0));
v4f t2466 = vcombine_f32(vpadd_f32(vget_low_f32(t2465), vget_low_f32(t2465)), vdup_n_f32(0));
v4f t2467 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2466)), vdup_n_f32(0));
v4f t2468 = vcombine_f32(vmul_f32(vget_low_f32(t2467), vget_low_f32(t2467)), vdup_n_f32(0));
v4f t2469 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2466), vget_low_f32(t2468)), vdup_n_f32(0));
v4f t2470 = vcombine_f32(vmul_f32(vget_low_f32(t2467), vget_low_f32(t2469)), vdup_n_f32(0));
v4f t2471 = vcombine_f32(vmul_f32(vget_low_f32(t2470), vget_low_f32(t2470)), vdup_n_f32(0));
v4f t2472 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2466), vget_low_f32(t2471)), vdup_n_f32(0));
v4f t2473 = vcombine_f32(vmul_f32(vget_low_f32(t2470), vget_low_f32(t2472)), vdup_n_f32(0));
v4f t2474 = vmulxq_laneq_f32(t2463, t2473, 0);
f32 t2475 = vgetq_lane_f32(t2474, 2);
f32 t2476 = vgetq_lane_f32(t2474, 1);
m2471 = t2474;
m2469 = t2476;
m2472 = t2475;
}
m2477 = m2471;
m2475 = m2469;
m2479 = m2472;
}
m2485 = m2477;
m2483 = m2475;
m2487 = m2479;
}
m2494 = m2485;
m2492 = m2483;
m2496 = m2487;
}
f32 v1053 = At<f32>((void*)m44, 0x6DC);
At<f32>(frame, 0x138) = t2448;
u64 v1054 = At<u64>(frame, 0xE0);
At<f32>(frame, 0x140) = t2443;
At<f32>(frame, 0x150) = t2446;
At<u64>(frame, 0x110) = vgetq_lane_u64(vreinterpretq_u64_f32(m2494), 0);
At<u64>(frame, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(m2494), 1);
Floats3f r97 = Fn_Init4532C8(m44, v1054);
At<f32>(frame, 0x288) = r97.f0;
At<f32>(frame, 0x28C) = r97.f1;
f32 v1055 = At<f32>((void*)m44, 0x2C8);
u32 v1056 = At<u32>((void*)m44, 0x490);
At<f32>(frame, 0x290) = r97.f2;
f32 t2477 = 0.5f - v1055;
f32 t2478 = (t2477 >= 0.0f) ? 0.5f : v1055;
f32 t2479 = t2478 + -1.0f;
f32 t2480 = t2478 + -0.5f;
f32 t2481 = t2480 + t2480;
f32 m2507;
if (v1056 != 0) {
f32 v1057 = At<f32>(G_71013BE9B0, 0);
f32 t2482 = t2481 * v1057;
f32 t2483 = (t2479 >= 0.0f) ? v1057 : t2482;
f32 v1058 = At<f32>(G_71013BED30, 0);
f32 t2484 = __builtin_fabsf(t2483);
f32 m2499;
if (t2484 <= v1058) {
m2499 = t2483;
} else {
f32 v1059 = At<f32>(G_71013BEE04, 0);
f32 v1060 = At<f32>(G_71013BEC34, 0);
f32 t2485 = t2483 * v1059;
f32 t2486 = __builtin_bit_cast(f32, (u32)(t2485 != t2485 ? 0 : t2485 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2485 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2485));
f32 t2487 = (f32)__builtin_bit_cast(s32, t2486);
f32 t2488 = __builtin_elementwise_fma(t2487, v1060, t2483);
f32 t2489 = t2488 + v1060;
f32 v1061 = At<f32>(G_71013BE478, 0);
f32 v1062 = At<f32>(G_71013BEB2C, 0);
f32 t2490 = t2488 + v1061;
f32 t2491 = t2488 + v1062;
f32 t2492 = v1062 - t2488;
f32 t2493 = (t2492 >= 0.0f) ? t2490 : t2488;
f32 t2494 = (t2491 >= 0.0f) ? t2489 : t2493;
m2499 = t2494;
}
f32 t2495 = m2499 * m2499;
f32 v1063 = At<f32>(G_71013BEC3C, 0);
f32 t2496 = m2499 * v1063;
f32 t2497 = m2499 * t2495;
f32 v1064 = At<f32>(G_71013BEF7C, 0);
f32 t2498 = __builtin_elementwise_fma(t2497, v1064, t2496);
f32 t2499 = t2495 * t2497;
f32 v1065 = At<f32>(G_71013BE8FC, 0);
f32 t2500 = __builtin_elementwise_fma(t2499, v1065, t2498);
f32 t2501 = t2495 * t2499;
f32 v1066 = At<f32>(G_71013BE9B4, 0);
f32 t2502 = __builtin_elementwise_fma(t2501, v1066, t2500);
f32 t2503 = 1.0f - t2502;
m2507 = t2503;
} else {
f32 v1067 = At<f32>(G_71013BED30, 0);
f32 t2504 = (t2479 >= 0.0f) ? 1.0f : t2481;
f32 v1068 = At<f32>(G_71013BE8F4, 0);
f32 t2505 = __builtin_elementwise_fma(t2504, v1067, v1068);
f32 t2506 = __builtin_fabsf(t2505);
f32 m2503;
if (t2506 <= v1067) {
m2503 = t2505;
} else {
f32 v1069 = At<f32>(G_71013BEE04, 0);
f32 v1070 = At<f32>(G_71013BEC34, 0);
f32 t2507 = t2505 * v1069;
f32 t2508 = __builtin_bit_cast(f32, (u32)(t2507 != t2507 ? 0 : t2507 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2507 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2507));
f32 t2509 = (f32)__builtin_bit_cast(s32, t2508);
f32 t2510 = __builtin_elementwise_fma(t2509, v1070, t2505);
f32 t2511 = t2510 + v1070;
f32 v1071 = At<f32>(G_71013BE478, 0);
f32 v1072 = At<f32>(G_71013BEB2C, 0);
f32 t2512 = t2510 + v1071;
f32 t2513 = t2510 + v1072;
f32 t2514 = v1072 - t2510;
f32 t2515 = (t2514 >= 0.0f) ? t2512 : t2510;
f32 t2516 = (t2513 >= 0.0f) ? t2511 : t2515;
m2503 = t2516;
}
f32 t2517 = m2503 * m2503;
f32 v1073 = At<f32>(G_71013BEC3C, 0);
f32 t2518 = m2503 * v1073;
f32 t2519 = m2503 * t2517;
f32 v1074 = At<f32>(G_71013BEF7C, 0);
f32 t2520 = __builtin_elementwise_fma(t2519, v1074, t2518);
f32 t2521 = t2517 * t2519;
f32 v1075 = At<f32>(G_71013BE8FC, 0);
f32 t2522 = __builtin_elementwise_fma(t2521, v1075, t2520);
f32 t2523 = t2517 * t2521;
f32 v1076 = At<f32>(G_71013BE9B4, 0);
f32 t2524 = __builtin_elementwise_fma(t2523, v1076, t2522);
f32 t2525 = __builtin_elementwise_fma(t2524, 0.5f, 0.5f);
m2507 = t2525;
}
f32 v1077 = At<f32>(frame, 0x178);
f32 t2526 = v1053 * v1077;
f32 v1078 = At<f32>((void*)m44, 0xB20);
f32 v1079 = At<f32>(G_71013BED30, 0);
f32 t2527 = 0.0f - v1078;
f32 v1080 = At<f32>(G_71013BE8F4, 0);
f32 t2528 = (t2527 >= 0.0f) ? 0.0f : v1078;
f32 t2529 = t2528 + -0.5f;
f32 t2530 = t2528 + t2528;
f32 t2531 = (t2529 >= 0.0f) ? 1.0f : t2530;
f32 t2532 = __builtin_elementwise_fma(t2531, v1079, v1080);
f32 t2533 = __builtin_fabsf(t2532);
f32 m2511;
if (t2533 <= v1079) {
m2511 = t2532;
} else {
f32 v1081 = At<f32>(G_71013BEE04, 0);
f32 v1082 = At<f32>(G_71013BEC34, 0);
f32 t2534 = t2532 * v1081;
f32 t2535 = __builtin_bit_cast(f32, (u32)(t2534 != t2534 ? 0 : t2534 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2534 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2534));
f32 t2536 = (f32)__builtin_bit_cast(s32, t2535);
f32 t2537 = __builtin_elementwise_fma(t2536, v1082, t2532);
f32 t2538 = t2537 + v1082;
f32 v1083 = At<f32>(G_71013BE478, 0);
f32 v1084 = At<f32>(G_71013BEB2C, 0);
f32 t2539 = t2537 + v1083;
f32 t2540 = t2537 + v1084;
f32 t2541 = v1084 - t2537;
f32 t2542 = (t2541 >= 0.0f) ? t2539 : t2537;
f32 t2543 = (t2540 >= 0.0f) ? t2538 : t2542;
m2511 = t2543;
}
f32 v1085 = At<f32>(frame, 0x12C);
f32 t2544 = v1085 * t2526;
u32 v1086 = At<u32>((void*)m44, 0x920);
u32 v1087 = (u32)At<u8>((void*)m44, 0xAE0);
v4f m2528;
f32 m2524;
f32 m2527;
if (v1086 == 0x4u) {
f32 v1088 = At<f32>((void*)m44, 0x934);
f32 t2545 = 0.0f - v1088;
f32 v1089 = At<f32>(G_71013BE9B0, 0);
f32 t2546 = (t2545 >= 0.0f) ? 0.0f : v1088;
f32 t2547 = t2546 + -0.5f;
f32 t2548 = t2546 + t2546;
f32 t2549 = t2548 * v1089;
f32 t2550 = (t2547 >= 0.0f) ? v1089 : t2549;
f32 t2551 = __builtin_fabsf(t2550);
f32 m2513;
if (t2551 <= v1079) {
m2513 = t2550;
} else {
f32 v1090 = At<f32>(G_71013BEE04, 0);
f32 v1091 = At<f32>(G_71013BEC34, 0);
f32 t2552 = t2550 * v1090;
f32 t2553 = __builtin_bit_cast(f32, (u32)(t2552 != t2552 ? 0 : t2552 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2552 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2552));
f32 t2554 = (f32)__builtin_bit_cast(s32, t2553);
f32 t2555 = __builtin_elementwise_fma(t2554, v1091, t2550);
f32 t2556 = t2555 + v1091;
f32 v1092 = At<f32>(G_71013BE478, 0);
f32 v1093 = At<f32>(G_71013BEB2C, 0);
f32 t2557 = t2555 + v1092;
f32 t2558 = t2555 + v1093;
f32 t2559 = v1093 - t2555;
f32 t2560 = (t2559 >= 0.0f) ? t2557 : t2555;
f32 t2561 = (t2558 >= 0.0f) ? t2556 : t2560;
m2513 = t2561;
}
f32 t2562 = m2513 * m2513;
f32 v1094 = At<f32>(G_71013BEC3C, 0);
f32 t2563 = m2513 * v1094;
f32 t2564 = m2513 * t2562;
f32 v1095 = At<f32>(G_71013BEF7C, 0);
u64 v1096 = At<u64>(frame, 0x110);
u64 v1097 = At<u64>(frame, 0x118);
f32 t2565 = __builtin_elementwise_fma(t2564, v1095, t2563);
f32 t2566 = t2562 * t2564;
f32 v1098 = At<f32>(G_71013BE8FC, 0);
f32 t2567 = __builtin_elementwise_fma(t2566, v1098, t2565);
f32 t2568 = t2562 * t2566;
f32 v1099 = At<f32>(G_71013BE9B4, 0);
f32 t2569 = __builtin_elementwise_fma(t2568, v1099, t2567);
f32 t2570 = 1.0f - t2569;
m2528 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1096), vcreate_u64(v1097)));
m2524 = t2570;
m2527 = v1098;
} else {
f32 v1100 = At<f32>((void*)m44, 0xB50);
f32 t2571 = 0.0f - v1100;
f32 t2572 = (t2571 >= 0.0f) ? 0.0f : v1100;
f32 t2573 = t2572 + -0.5f;
f32 t2574 = t2572 + t2572;
f32 t2575 = (t2573 >= 0.0f) ? 1.0f : t2574;
f32 t2576 = __builtin_elementwise_fma(t2575, v1079, v1080);
f32 t2577 = __builtin_fabsf(t2576);
f32 m2518;
if (t2577 <= v1079) {
m2518 = t2576;
} else {
f32 v1101 = At<f32>(G_71013BEE04, 0);
f32 v1102 = At<f32>(G_71013BEC34, 0);
f32 t2578 = t2576 * v1101;
f32 t2579 = __builtin_bit_cast(f32, (u32)(t2578 != t2578 ? 0 : t2578 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2578 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2578));
f32 t2580 = (f32)__builtin_bit_cast(s32, t2579);
f32 t2581 = __builtin_elementwise_fma(t2580, v1102, t2576);
f32 t2582 = t2581 + v1102;
f32 v1103 = At<f32>(G_71013BE478, 0);
f32 v1104 = At<f32>(G_71013BEB2C, 0);
f32 t2583 = t2581 + v1103;
f32 t2584 = t2581 + v1104;
f32 t2585 = v1104 - t2581;
f32 t2586 = (t2585 >= 0.0f) ? t2583 : t2581;
f32 t2587 = (t2584 >= 0.0f) ? t2582 : t2586;
m2518 = t2587;
}
f32 t2588 = m2518 * m2518;
f32 v1105 = At<f32>(G_71013BEC3C, 0);
f32 t2589 = m2518 * v1105;
f32 t2590 = m2518 * t2588;
f32 v1106 = At<f32>(G_71013BEF7C, 0);
u64 v1107 = At<u64>(frame, 0x110);
u64 v1108 = At<u64>(frame, 0x118);
f32 t2591 = __builtin_elementwise_fma(t2590, v1106, t2589);
f32 t2592 = t2588 * t2590;
f32 v1109 = At<f32>(G_71013BE8FC, 0);
f32 t2593 = __builtin_elementwise_fma(t2592, v1109, t2591);
f32 t2594 = t2588 * t2592;
f32 v1110 = At<f32>(G_71013BE9B4, 0);
f32 t2595 = __builtin_elementwise_fma(t2594, v1110, t2593);
f32 t2596 = __builtin_elementwise_fma(t2595, 0.5f, 0.5f);
m2528 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1107), vcreate_u64(v1108)));
m2524 = t2596;
m2527 = v1109;
}
f32 t2597 = vgetq_lane_f32(m2528, 0) * t2544;
f32 t2598 = m2492 * t2544;
f32 v1111 = At<f32>(G_71013BEF7C, 0);
f32 t2599 = m2496 * t2544;
f32 t2600 = m2456 * t2526;
f32 v1112 = At<f32>(G_71013BEC3C, 0);
f32 v1113 = At<f32>(G_71013BE8FC, 0);
f32 v1114 = At<f32>(G_71013BE9B4, 0);
At<f32>(frame, 0x178) = t2526;
At<f32>(frame, 0x110) = t2599;
f32 t2601 = m2511 * m2511;
f32 t2602 = m2511 * t2601;
f32 t2603 = m2511 * v1112;
f32 t2604 = t2601 * t2602;
f32 t2605 = __builtin_elementwise_fma(t2602, v1111, t2603);
f32 t2606 = t2601 * t2604;
f32 t2607 = __builtin_elementwise_fma(t2604, v1113, t2605);
f32 t2608 = __builtin_elementwise_fma(t2606, v1114, t2607);
f32 t2609 = __builtin_elementwise_fma(t2608, 0.5f, 0.5f);
f32 t2610 = 1.0f - t2609;
f32 t2611 = (v1087 == 0x0u) ? t2609 : t2610;
f32 t2612 = m2507 * t2611;
f32 t2613 = t2612 * m2524;
f32 r98 = Fn_InitCD5E84((u8*)m44 + 0xB58, (frame + 0x2C8), (u8*)m44 + 0x18, t2613, t2611, t2610, m2524, t2602, t2604, m2527);
f32 v1115 = At<f32>((void*)m44, 0x2C8);
At<f32>(frame, 0x12C) = r98;
f32 v1116 = At<f32>(G_71013BE9B0, 0);
f32 t2614 = 0.5f - v1115;
f32 t2615 = (t2614 >= 0.0f) ? 0.5f : v1115;
f32 t2616 = t2615 + -1.0f;
f32 t2617 = t2615 + -0.5f;
f32 t2618 = t2617 + t2617;
f32 t2619 = t2618 * v1116;
f32 t2620 = (t2616 >= 0.0f) ? v1116 : t2619;
f32 t2621 = __builtin_fabsf(t2620);
f32 m2530;
if (t2621 <= v1079) {
m2530 = t2620;
} else {
f32 v1117 = At<f32>(G_71013BEE04, 0);
f32 v1118 = At<f32>(G_71013BEC34, 0);
f32 t2622 = t2620 * v1117;
f32 t2623 = __builtin_bit_cast(f32, (u32)(t2622 != t2622 ? 0 : t2622 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2622 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2622));
f32 t2624 = (f32)__builtin_bit_cast(s32, t2623);
f32 t2625 = __builtin_elementwise_fma(t2624, v1118, t2620);
f32 t2626 = t2625 + v1118;
f32 v1119 = At<f32>(G_71013BE478, 0);
f32 v1120 = At<f32>(G_71013BEB2C, 0);
f32 t2627 = t2625 + v1119;
f32 t2628 = t2625 + v1120;
f32 t2629 = v1120 - t2625;
f32 t2630 = (t2629 >= 0.0f) ? t2627 : t2625;
f32 t2631 = (t2628 >= 0.0f) ? t2626 : t2630;
m2530 = t2631;
}
f32 t2632 = m2530 * m2530;
f32 t2633 = m2530 * v1112;
f32 v1121 = At<f32>(frame, 0x110);
f32 v1122 = At<f32>(frame, 0x160);
f32 t2634 = 0.0f - t2597;
f32 v1123 = At<f32>(frame, 0x150);
f32 v1124 = At<f32>(frame, 0x140);
f32 t2635 = 0.0f - t2598;
f32 t2636 = m2530 * t2632;
f32 t2637 = 0.0f - v1121;
f32 v1125 = At<f32>(frame, 0x178);
f32 v1126 = At<f32>(frame, 0x138);
f32 t2638 = t2600 * 0.0f;
f32 t2639 = __builtin_elementwise_fma(t2636, v1111, t2633);
f32 t2640 = t2632 * t2636;
f32 t2641 = v1122 * v1125;
f32 t2642 = __builtin_elementwise_fma(t2640, v1113, t2639);
f32 t2643 = t2632 * t2640;
f32 t2644 = t2615 + -1.5f;
f32 t2645 = __builtin_elementwise_fma(t2643, v1114, t2642);
f32 t2646 = (t2644 >= 0.0f) ? 1.0f : t2617;
f32 t2647 = __builtin_elementwise_fma(-(t2646), v1116, v1116);
f32 t2648 = __builtin_fabsf(t2647);
f32 m2532;
if (t2648 <= v1079) {
m2532 = t2647;
} else {
f32 v1127 = At<f32>(G_71013BEE04, 0);
f32 v1128 = At<f32>(G_71013BEC34, 0);
f32 t2649 = t2647 * v1127;
f32 t2650 = __builtin_bit_cast(f32, (u32)(t2649 != t2649 ? 0 : t2649 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2649 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2649));
f32 t2651 = (f32)__builtin_bit_cast(s32, t2650);
f32 t2652 = __builtin_elementwise_fma(t2651, v1128, t2647);
f32 t2653 = t2652 + v1128;
f32 v1129 = At<f32>(G_71013BE478, 0);
f32 v1130 = At<f32>(G_71013BEB2C, 0);
f32 t2654 = t2652 + v1129;
f32 t2655 = t2652 + v1130;
f32 t2656 = v1130 - t2652;
f32 t2657 = (t2656 >= 0.0f) ? t2654 : t2652;
f32 t2658 = (t2655 >= 0.0f) ? t2653 : t2657;
m2532 = t2658;
}
f32 t2659 = t2634 - t2638;
f32 t2660 = m2532 * v1112;
u32 v1131 = At<u32>((void*)m44, 0x490);
f32 t2661 = v1124 * t2641;
f32 t2662 = v1126 * t2641;
At<f32>(frame, 0x160) = t2659;
f32 t2663 = t2635 - t2600;
f32 t2664 = v1123 * t2641;
At<f32>(frame, 0x150) = t2663;
f32 t2665 = t2637 - t2638;
At<f32>(frame, 0x140) = t2665;
f32 t2666 = m2532 * m2532;
f32 t2667 = m2532 * t2666;
f32 t2668 = __builtin_elementwise_fma(t2667, v1111, t2660);
f32 t2669 = t2666 * t2667;
f32 t2670 = __builtin_elementwise_fma(t2669, v1113, t2668);
f32 t2671 = t2666 * t2669;
f32 t2672 = __builtin_elementwise_fma(t2671, v1114, t2670);
f32 t2673 = (v1131 == 0x0u) ? t2672 : t2645;
f32 t2674 = 1.0f - t2673;
At<f32>(frame, 0x178) = t2674;
f32 v1132 = At<f32>((void*)m44, 0x92C);
f32 t2675 = v1132 * 0.5f;
f32 r99 = Fn_cosf(t2675);
f32 r100 = Fn_sinf(t2675);
u64 v1133 = At<u64>(frame, 0x1C0);
u64 v1134 = At<u64>(frame, 0x1C8);
f32 v1135 = At<f32>(frame, 0x18C);
f32 t2676 = __builtin_bit_cast(f32, (u32)v1133) * r100;
f32 v1136 = At<f32>(frame, 0x188);
f32 t2677 = v1135 * r100;
f32 t2678 = v1136 * r100;
f32 t2679 = __builtin_elementwise_fma(r99, 0.0f, t2678);
f32 t2680 = __builtin_elementwise_fma(t2677, -0.0f, t2679);
f32 t2681 = t2676 * 0.0f;
f32 t2682 = t2678 * 0.0f;
f32 t2683 = __builtin_elementwise_fma(t2676, 0.0f, t2682);
f32 t2684 = t2677 + t2683;
f32 t2685 = t2677 * 0.0f;
f32 t2686 = __builtin_elementwise_fma(r99, 0.0f, t2685);
f32 t2687 = t2686 - t2676;
f32 t2688 = r99 + t2681;
f32 t2689 = __builtin_elementwise_fma(t2678, -0.0f, t2688);
f32 t2690 = t2678 * t2684;
f32 t2691 = __builtin_elementwise_fma(t2687, r99, t2690);
f32 t2692 = __builtin_elementwise_fma(-(t2689), t2676, t2691);
f32 t2693 = __builtin_elementwise_fma(t2677, t2680, t2692);
f32 t2694 = t2677 * t2684;
f32 t2695 = __builtin_elementwise_fma(t2689, r99, t2694);
f32 t2696 = __builtin_elementwise_fma(-(t2680), t2678, t2695);
f32 t2697 = __builtin_elementwise_fma(t2676, t2687, t2696);
f32 t2698 = t2693 * -0.0f;
f32 t2699 = t2697 + t2698;
u32 t2700 = __builtin_bit_cast(u32, t2699);
v4f m2559;
f32 m2561;
f32 m2556;
f32 m2555;
f32 m2554;
if ((u32)(0x7F800000u & (u32)~t2700) == 0) {
f32 v1137 = At<f32>(frame, 0x1E0);  // warm 68
f32 v1138 = At<f32>(frame, 0x17C);  // warm 68
m2559 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 68
m2561 = v1137;  // warm 68
m2556 = v1138;  // warm 68
m2555 = 0.0f;  // warm 68
m2554 = 0.0f;  // warm 68
} else {
f32 t2701 = t2676 * t2684;
f32 t2702 = __builtin_elementwise_fma(t2680, r99, t2701);
f32 v1139 = At<f32>(frame, 0x1E0);
f32 v1140 = At<f32>(frame, 0x17C);
f32 t2703 = __builtin_elementwise_fma(-(t2687), t2677, t2702);
f32 t2704 = __builtin_elementwise_fma(t2678, t2689, t2703);
f32 t2705 = __builtin_elementwise_fma(t2693, 0.0f, -(t2704));
u32 t2706 = __builtin_bit_cast(u32, t2705);
v4f m2549;
f32 m2547;
f32 m2546;
if ((u32)(0x7F800000u & (u32)~t2706) == 0) {
m2549 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2547 = 0.0f;
m2546 = 0.0f;
} else {
f32 t2707 = __builtin_elementwise_fma(t2699, t2699, 0.0f);
f32 v1141 = At<f32>(G_71013BE960, 0);
f32 t2708 = __builtin_elementwise_fma(t2705, t2705, t2707);
v4f m2542;
f32 m2540;
f32 m2539;
if (!(t2708 >= v1141)) {
m2542 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2540 = 0.0f;
m2539 = 0.0f;
} else {
v4f t2709 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2699, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t2710 = __builtin_bit_cast(f64, (u64)t2706);
v4f t2711 = vcombine_f32(vmul_f32(vget_low_f32(t2709), vget_low_f32(t2709)), vdup_n_f32(0));
v4f t2712 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2710, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t2709), 1));
v4f t2713 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2710, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2710, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2714 = vcombine_f32(vget_low_f32(vaddq_f32(t2713, t2711)), vdup_n_f32(0));
v4f t2715 = vcombine_f32(vpadd_f32(vget_low_f32(t2714), vget_low_f32(t2714)), vdup_n_f32(0));
v4f t2716 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2715)), vdup_n_f32(0));
v4f t2717 = vcombine_f32(vmul_f32(vget_low_f32(t2716), vget_low_f32(t2716)), vdup_n_f32(0));
v4f t2718 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2715), vget_low_f32(t2717)), vdup_n_f32(0));
v4f t2719 = vcombine_f32(vmul_f32(vget_low_f32(t2716), vget_low_f32(t2718)), vdup_n_f32(0));
v4f t2720 = vcombine_f32(vmul_f32(vget_low_f32(t2719), vget_low_f32(t2719)), vdup_n_f32(0));
v4f t2721 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2715), vget_low_f32(t2720)), vdup_n_f32(0));
v4f t2722 = vcombine_f32(vmul_f32(vget_low_f32(t2719), vget_low_f32(t2721)), vdup_n_f32(0));
v4f t2723 = vmulxq_laneq_f32(t2712, t2722, 0);
f32 t2724 = vgetq_lane_f32(t2723, 2);
f32 t2725 = vgetq_lane_f32(t2723, 1);
m2542 = t2723;
m2540 = t2724;
m2539 = t2725;
}
m2549 = m2542;
m2547 = m2540;
m2546 = m2539;
}
m2559 = m2549;
m2561 = v1139;
m2556 = v1140;
m2555 = m2547;
m2554 = m2546;
}
f32 v1142 = At<f32>(frame, 0x160);
f32 t2726 = v1142 - t2664;
f32 v1143 = At<f32>(frame, 0x150);
f32 t2727 = v1143 - t2661;
f32 v1144 = At<f32>(frame, 0x140);
At<u64>(frame, 0x1E0) = vgetq_lane_u64(vreinterpretq_u64_f32(m2559), 0);
At<u64>(frame, 0x1E8) = vgetq_lane_u64(vreinterpretq_u64_f32(m2559), 1);
f32 t2728 = v1144 - t2662;
f32 v1145 = At<f32>(frame, 0x178);
f32 t2729 = __builtin_fabsf(v1145);
f32 m2578;
v4f m2577;
if (t2729 < m2561) {
u32 v1146 = At<u32>((void*)m44, 0xA6C);
if (!((s32)v1146 < (s32)0x1u)) {
u64 t2730 = (u64)((u64)v1146 << 2);
Fn_memset((u8*)m44 + 0xA70, 0x0, t2730);
}
u32 v1147 = At<u32>((void*)m44, 0xA98);
if (!((s32)v1147 < (s32)0x1u)) {
u64 t2731 = (u64)((u64)v1147 << 2);
Fn_memset((u8*)m44 + 0xA9C, 0x0, t2731);
}
u64 v1148 = At<u64>(frame, 0x1E0);
u64 v1149 = At<u64>(frame, 0x1E8);
m2578 = 0.0f;
m2577 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1148), vcreate_u64(v1149)));
} else {
f32 v1150 = At<f32>((void*)m44, 0x464);
f32 v1151 = At<f32>((void*)m44, 0xA1C);
u64 v1152 = At<u64>(frame, 0x1A0);
u64 v1153 = At<u64>(frame, 0x1A8);
f32 v1154 = At<f32>(frame, 0x288);
f32 t2732 = 10.0f - v1150;
f32 t2733 = v1151 * m2556;
f32 v1155 = At<f32>(frame, 0x13C);
f32 t2734 = (t2732 >= 0.0f) ? 10.0f : v1150;
f32 t2735 = t2734 + -20.0f;
f32 t2736 = t2734 + -10.0f;
f32 t2737 = t2736 / 10.0f;
f32 t2738 = (t2735 >= 0.0f) ? 1.0f : t2737;
f32 v1156 = At<f32>(frame, 0x28C);
f32 v1157 = At<f32>(frame, 0x290);
f32 t2739 = v1156 * 0.0f;
f32 t2740 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v1152), v1154, t2739);
f32 t2741 = __builtin_elementwise_fma(v1155, v1157, t2740);
f32 t2742 = t2741 + 1.0f;
f32 t2743 = (t2733 >= 0.0f) ? 1.0f : -1.0f;
f32 t2744 = m2555 * t2743;
f32 t2745 = vgetq_lane_f32(m2559, 0) * t2743;
f32 t2746 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v1152), t2745, 0.0f);
f32 t2747 = __builtin_elementwise_fma(v1155, t2744, t2746);
f32 t2748 = t2747 + 1.0f;
f32 t2749 = (t2747 >= 0.0f) ? 1.0f : t2748;
f32 t2750 = (t2741 >= 0.0f) ? 1.0f : t2742;
f32 t2751 = t2749 - t2750;
f32 t2752 = (t2751 >= 0.0f) ? t2750 : t2749;
f32 t2753 = t2752 - t2738;
f32 t2754 = (t2753 >= 0.0f) ? t2738 : t2752;
f32 t2755 = t2733 * t2754;
f32 t2756 = t2755 / 50.0f;
f32 t2757 = -2.0f - t2756;
f32 t2758 = (t2757 >= 0.0f) ? -2.0f : t2756;
f32 t2759 = t2758 + -2.0f;
f32 t2760 = (t2759 >= 0.0f) ? 2.0f : t2758;
f32 r103 = Fn_71003472D0((u8*)m44 + 0xA20, t2760, t2759, t2757, v1154, t2733, t2749, t2748);
u64 v1158 = At<u64>(frame, 0x1E0);
u64 v1159 = At<u64>(frame, 0x1E8);
m2578 = r103;
m2577 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1158), vcreate_u64(v1159)));
}
f32 v1160 = At<f32>(frame, 0x178);
f32 v1161 = At<f32>(frame, 0x2B8);
f32 v1162 = At<f32>(frame, 0x2B0);
f32 v1163 = At<f32>(frame, 0x2B4);
u64 v1164 = At<u64>((void*)m44, 0x10);
f32 t2761 = t2727 + v1163;
f32 v1165 = At<f32>(frame, 0x1D8);
f32 t2762 = v1160 * m2578;
f32 t2763 = t2728 + v1161;
f32 t2764 = t2726 + v1162;
f32 t2765 = vgetq_lane_f32(m2577, 0) * t2762;
f32 t2766 = m2554 * t2762;
f32 t2767 = m2555 * t2762;
f32 t2768 = t2767 + t2763;
f32 t2769 = t2765 + t2764;
f32 t2770 = t2766 + t2761;
At<f32>(frame, 0x284) = t2768;
f32 v1166 = At<f32>((void*)m44, 0x3E0);
At<f32>(frame, 0x27C) = t2769;
At<f32>(frame, 0x280) = t2770;
f32 v1167 = At<f32>(frame, 0x130);
f32 v1168 = At<f32>((void*)v1164, 0x2E4);
f32 t2771 = v1166 * 10.0f;
f32 t2772 = t2771 * v1165;
f32 t2773 = t2772 + v1167;
f32 v1169 = At<f32>((void*)m44, 0x3BC);
f32 t2774 = v1168 - v1169;
At<f32>(frame, 0x278) = t2773;
f32 v1170 = At<f32>(frame, 0x12C);
f32 t2775 = __builtin_elementwise_fma(t2774, 0.0f, v1169);
f32 t2776 = v1170 * m2556;
f32 v1171 = At<f32>((void*)m44, 0x3C0);
new ((frame + 0x248)) Result(Fn_7100811C20((u8*)m44 + 0x2D8, m2271, (frame + 0x2F8), (frame + 0x288), (frame + 0x27C), (frame + 0x278), t2776, t2775, v1171, t2764, t2761, t2763));
f32 v1172 = At<f32>(frame, 0x254);
f32 v1173 = At<f32>((void*)m44, 0x910);
f32 t2777 = v1173 - v1172;
f32 v1174 = At<f32>(frame, 0x274);
f32 v1175 = At<f32>((void*)m44, 0x918);
f32 t2778 = v1175 - v1174;
f32 t2779 = t2777 * t2777;
f32 t2780 = __builtin_elementwise_fma(t2778, t2778, t2779);
f32 m2585;
if (!(t2780 > 0.0f)) {
m2585 = 0.0f;
} else {
u64 v1176 = At<u64>(frame, 0x1F0);
u64 v1177 = At<u64>(frame, 0x1F8);
f64 v1178 = At<f64>(G_71013BF2E0, 0);
v4f t2781 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2780, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1176), vcreate_u64(v1177))), 0);
v4f t2782 = vcombine_f32(vget_low_f32(vmaxq_f32(t2781, vreinterpretq_f32_f64(vsetq_lane_f64(v1178, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2783 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2782)), vdup_n_f32(0));
v4f t2784 = vcombine_f32(vmul_f32(vget_low_f32(t2783), vget_low_f32(t2783)), vdup_n_f32(0));
v4f t2785 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2782), vget_low_f32(t2784)), vdup_n_f32(0));
v4f t2786 = vcombine_f32(vmul_f32(vget_low_f32(t2783), vget_low_f32(t2785)), vdup_n_f32(0));
v4f t2787 = vcombine_f32(vmul_f32(vget_low_f32(t2786), vget_low_f32(t2786)), vdup_n_f32(0));
v4f t2788 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2782), vget_low_f32(t2787)), vdup_n_f32(0));
v4f t2789 = vcombine_f32(vmul_f32(vget_low_f32(t2786), vget_low_f32(t2788)), vdup_n_f32(0));
f32 t2790 = t2780 * vgetq_lane_f32(t2789, 0);
m2585 = t2790;
}
u64 v1179 = At<u64>(frame, 0x2B0);
At<f32>((void*)m44, 0xDC8) = m2585;
u32 v1180 = At<u32>(frame, 0x2B8);
At<u64>((void*)m44, 0x414) = v1179;
u64 v1181 = At<u64>(frame, 0x27C);
f32 v1182 = At<f32>(frame, 0x250);
f32 v1183 = At<f32>(frame, 0x260);
At<u32>((void*)m44, 0x41C) = v1180;
At<f32>((void*)m44, 0x2BC) = v1182;
f32 v1184 = At<f32>(frame, 0x270);
At<f32>((void*)m44, 0x2C0) = v1183;
At<f32>((void*)m44, 0x2C4) = v1184;
At<u64>((void*)m44, 0x424) = v1181;
u32 v1185 = At<u32>(frame, 0x284);
u64 v1186 = At<u64>(frame, 0x2BC);
u32 v1187 = At<u32>(frame, 0x2C4);
At<u32>((void*)m44, 0x918) = v1187;
At<u32>((void*)m44, 0x42C) = v1185;
u64 v1188 = At<u64>(frame, 0x100);
At<u64>((void*)m44, 0x910) = v1186;
u64 v1189 = At<u64>(frame, 0x1B0);
u64 v1190 = At<u64>((void*)m44, 0x248);
u64 v1191 = At<u64>((void*)m44, 0x258);
u64 v1192 = At<u64>((void*)m44, 0x268);
u64 v1193 = At<u64>((void*)m44, 0x278);
u64 v1194 = At<u64>((void*)v1188, 0x0);
u64 v1195 = At<u64>((void*)v1194, 0x8);
u64 v1196 = At<u64>((void*)v1195, 0x188);
u32 t2791 = (u32)((v1196 != 0x0ull) ? 1 : 0);
Floats3f r105 = Fn_Get788EB0(v1, v1189, v1182, v1183, v1184);
At<f32>(frame, 0x20C) = r105.f0;
u64 v1197 = At<u64>(frame, 0x1A0);
u64 v1198 = At<u64>(frame, 0x1A8);
u64 v1199 = At<u64>((void*)m44, 0x10);
At<f32>(frame, 0x210) = r105.f1;
At<f32>(frame, 0x214) = r105.f2;
u64 v1200 = At<u64>((void*)v1, 0x20);
f32 v1201 = At<f32>((void*)v1199, 0x1F4);
At<u32>(frame, 0x200) = (u32)v1197;
u64 v1202 = At<u64>(frame, 0x190);
u64 v1203 = At<u64>(frame, 0x198);
At<u32>(frame, 0x204) = (u32)v1202;
f32 v1204 = At<f32>(frame, 0x13C);
At<f32>(frame, 0x208) = v1204;
u32 r106 = Fn_Get788BC0(v1189, v1200, v1204);
f32 v1205 = At<f32>(frame, 0x1D4);
At<void*>(frame, 0x0) = (frame + 0x248);
At<void*>(frame, 0x8) = (u8*)m44 + 0x288;
u64 v1206 = At<u64>(frame, 0x180);
u32 t2792 = (u32)(r106 & 0x1u);
At<u8>(frame, 0x20) = (u8)t2792;
At<u8>(frame, 0x18) = (u8)t2791;
At<u64>(frame, 0x10) = v1206;
new ((frame + 0x218)) Result(Fn_710078A110(v1189, v1190, v1191, v1192, v1193, (frame + 0x20C), (frame + 0x2B0), (frame + 0x200), v1201, v1205, (u64)At<void*>(frame, 0x0), (u64)At<void*>(frame, 0x8), (u64)At<u64>(frame, 0x10), (u64)At<u8>(frame, 0x18), (u64)At<u8>(frame, 0x20)));
Fn_memcpy((frame + 0x248), (frame + 0x218), 0x30);
Fn_memcpy((u8*)v1206 + 0x48, (frame + 0x248), 0x30);
f32 v1207 = At<f32>(frame, 0x254);
f32 v1208 = At<f32>(frame, 0x264);
At<f32>((void*)v1206, 0x18) = v1207;
At<f32>((void*)v1206, 0x1C) = v1208;
f32 v1209 = At<f32>(frame, 0x274);
u32 v1210 = (u32)At<u8>((void*)v1206, 0x24);
At<f32>((void*)v1206, 0x20) = v1209;
if (!(v1210 != 0)) {
At<u8>((void*)v1206, 0x24) = 0x1;
}
f32 v1211 = At<f32>((void*)m44, 0x3BC);
f32 v1212 = At<f32>(frame, 0x250);
f32 t2793 = v1211 * v1212;
f32 v1213 = At<f32>(frame, 0x260);
f32 v1214 = At<f32>(frame, 0x270);
f32 t2794 = v1211 * v1213;
f32 t2795 = v1211 * v1214;
u32 v1215 = (u32)At<u8>((void*)v1206, 0x34);
f32 t2796 = v1207 + t2793;
f32 t2797 = v1208 + t2794;
f32 t2798 = v1209 + t2795;
At<f32>((void*)v1206, 0x28) = t2796;
At<f32>((void*)v1206, 0x2C) = t2797;
At<f32>((void*)v1206, 0x30) = t2798;
if (!(v1215 != 0)) {
At<u8>((void*)v1206, 0x34) = 0x1;
}
u32 v1216 = (u32)At<u8>((void*)m44, 0xDF4);
f32 m2590;
f32 m2589;
f32 m2588;
if (v1216 == 0) {
f32 v1217 = At<f32>((void*)m44, 0xDB0);
f32 v1218 = At<f32>((void*)m44, 0xDB4);
f32 v1219 = At<f32>((void*)m44, 0xDB8);
m2590 = v1217;
m2589 = v1218;
m2588 = v1219;
} else {
At<u8>((void*)m44, 0xDF4) = 0x0;
m2590 = v1207;
m2589 = v1208;
m2588 = v1209;
}
f32 t2799 = v1207 - m2590;
f32 t2800 = v1208 - m2589;
At<f32>((void*)m44, 0xDB0) = v1207;
f32 t2801 = v1209 - m2588;
At<f32>((void*)m44, 0xDB4) = v1208;
At<f32>((void*)m44, 0xDB8) = v1209;
At<f32>((void*)m44, 0xDBC) = t2799;
At<f32>((void*)m44, 0xDC0) = t2800;
At<f32>((void*)m44, 0xDC4) = t2801;
u32 v1220 = (u32)At<u8>((void*)v1, 0x700);
if (v1220 != 0) {
u32 v1221 = At<u32>((void*)v1, 0x6FC);
u32 v1222 = (u32)At<u8>((void*)m44, 0x3F0);
if (v1222 == 0) {
At<u8>((void*)m44, 0x3F0) = 0x1;
}
At<u32>((void*)m44, 0x3EC) = v1221;
} else {
At<u8>((void*)m44, 0x3F0) = 0x0;
}
f32 v1223 = At<f32>(frame, 0x1BC);
Floats4f r110 = Fn_Init788CEC((u8*)m44 + 0x3E8, v1205, v1223);
f32 v1224 = At<f32>((void*)v1, 0x4F0);
f32 v1225 = At<f32>((void*)m44, 0x404);
f32 t2802 = v1224 * 15.0f;
f32 t2803 = v1225 * v1165;
u64 v1226 = At<u64>((void*)m44, 0x10);
f32 t2804 = t2802 * v1165;
f32 t2805 = t2803 * m2556;
f32 t2806 = t2804 * m2556;
f32 t2807 = t2805 + t2806;
f32 v1227 = At<f32>(frame, 0x278);
f32 t2808 = v1227 * m2556;
f32 r111 = Fn_EvaluateCurveRaw((u8*)v1226 + 0x290, 0x0, t2808, t2806, 15.0f, r110.f3);
u64 xj111_0 = JUNK_X(0);
u32 v1228 = (u32)(s8)At<u8>((void*)v1226, 0x2BA);
f32 m2612;
f32 m2616;
u64 m2617;
if (v1228 == 0x1u) {
f32 v1229 = At<f32>((void*)v1226, 0x2B0);
f32 t2809 = v1229 - r111;
f32 v1230 = At<f32>((void*)v1226, 0x2B4);
f32 t2810 = (t2809 >= 0.0f) ? v1229 : r111;
f32 t2811 = t2810 - v1230;
f32 t2812 = (t2811 >= 0.0f) ? v1230 : t2810;
m2612 = t2812;
m2616 = v1165;
m2617 = v1206;
} else {
f32 m2605;
f32 m2609;
u64 m2610;
if (v1228 == 0x2u) {
f32 v1231 = At<f32>((void*)v1226, 0x2B4);  // warm 69
f32 v1232 = At<f32>((void*)v1226, 0x2B0);  // warm 69
f32 t2813 = v1231 - v1232;  // warm 69
f32 m2596;  // warm 69
f32 m2599;  // warm 69
f32 m2602;  // warm 69
u64 m2603;  // warm 69
if (!(t2813 > 0.0f)) {  // warm 69
m2596 = v1232;  // warm 69
goto tail193;  // warm 69
}
{
f32 t2814 = v1231 + 1.1920928955078125e-07f;  // warm 70
if (r111 > t2814) {  // warm 70
f32 t2815 = r111 - v1231;  // warm 70
f32 t2816 = t2815 / t2813;  // warm 70
u32 t2817 = (u32)(t2816 != t2816 ? 0 : t2816 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2816 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2816);  // warm 70
u32 t2818 = (u32)(t2817 + 0x1u);  // warm 70
f32 t2819 = (f32)(s32)t2818;  // warm 70
f32 t2820 = __builtin_elementwise_fma(-(t2813), t2819, r111);  // warm 70
m2596 = t2820;  // warm 70
goto tail193;  // warm 70
}
f32 v1233 = At<f32>(frame, 0x1D8);  // warm 71
f32 t2821 = v1232 + -1.1920928955078125e-07f;  // warm 71
u64 v1234 = At<u64>(frame, 0x180);  // warm 71
f32 m2593;  // warm 71
if (!(r111 < t2821)) {  // warm 71
m2593 = r111;  // warm 71
} else {
f32 t2822 = r111 - v1232;  // warm 72
f32 t2823 = t2822 / t2813;  // warm 72
u32 t2824 = (u32)(t2823 != t2823 ? 0 : t2823 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2823 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2823);  // warm 72
u32 t2825 = (u32)(((s32)(t2824 - 0x0u) < 0) ? -t2824 : t2824);  // warm 72
u32 t2826 = (u32)(t2825 + 0x1u);  // warm 72
f32 t2827 = (f32)(s32)t2826;  // warm 72
f32 t2828 = __builtin_elementwise_fma(t2813, t2827, r111);  // warm 72
m2593 = t2828;  // warm 72
}
m2599 = m2593;  // warm 73
m2602 = v1233;  // warm 73
m2603 = v1234;  // warm 73
goto tail194;  // warm 73
}
tail193:;
{
f32 v1235 = At<f32>(frame, 0x1D8);  // warm 74
u64 v1236 = At<u64>(frame, 0x180);  // warm 74
m2599 = m2596;  // warm 74
m2602 = v1235;  // warm 74
m2603 = v1236;  // warm 74
}
tail194:;
m2605 = m2599;  // warm 75
m2609 = m2602;  // warm 75
m2610 = m2603;  // warm 75
} else {
m2605 = r111;
m2609 = v1165;
m2610 = v1206;
}
m2612 = m2605;
m2616 = m2609;
m2617 = m2610;
}
f32 t2829 = t2807 + m2612;
f32 v1237 = At<f32>(G_71013BE478, 0);
f32 v1238 = At<f32>(G_71013BEE04, 0);
f32 t2830 = t2829 * m2616;
f32 t2831 = t2830 * v1238;
f32 t2832 = __builtin_bit_cast(f32, (u32)(t2831 != t2831 ? 0 : t2831 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2831 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2831));
f32 t2833 = (f32)__builtin_bit_cast(s32, t2832);
f32 t2834 = __builtin_elementwise_fma(-(t2833), v1237, t2830);
f32 t2835 = t2834 + v1237;
f32 t2836 = (t2834 < 0.0f) ? t2835 : t2834;
At<f32>((void*)m2617, 0x78) = t2836;
m2624 = xj111_0;
}
m2635 = m2624;
}
m2645 = m2635;
}
m2652 = m2645;
}
m2659 = m2652;
}
m2666 = m2659;
}
return m2666;
}
