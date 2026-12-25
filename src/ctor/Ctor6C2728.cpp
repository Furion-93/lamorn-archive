// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_710097F080[] __asm__("g_710097F080");
extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101875000[] __asm__("g_7101875000");
extern u8 G_7101875EE4[] __asm__("g_7101875EE4");
extern u8 G_7101A15198[] __asm__("g_7101A15198");
extern u8 G_7101A151B0[] __asm__("g_7101A151B0") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_710005ECE0(u64, u64, void*) __asm__("Fn_710005ECE0");
u64 Fn_71003F6C3C(void*, void*, u64) __asm__("Fn_71003F6C3C");
Pair2 Fn_71006C3C1C(void*, u32) __asm__("Fn_71006C3C1C");
Pair2 Fn_71006C4120(void*) __asm__("Fn_71006C4120");
Pair2 Fn_71006C41A8(void*) __asm__("Fn_71006C41A8");
u64 Fn_Crc32UpdateString(void*, u32) __asm__("_Z17Crc32UpdateStringPKcj");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init6C3988(void*, u64, void*, u64, u64, u64, u64, u64) __asm__("_Z10Init6C3988P9Obj6C3988mPhmmmmmffffffff");
u64 Fn_Init6C3D40(void*, u64, void*) __asm__("_Z10Init6C3D40P9Obj6C3D40mPh");
Result Fn_Init6C3EA8(void*, u64, void*) __asm__("_Z10Init6C3EA8P9Obj6C3EA8mPh");
Pair2 Fn_InitSettings124F830(void*) __asm__("_Z19InitSettings124F830P15Settings124F830");
Pair2 Fn_Obj555CFC_View(void*) __asm__("_ZN9Obj555CFC4ViewEv");
u64 Fn_RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
Pair2 Fn_ReservePodElems3F7F50(u64, u64) __asm__("_Z21ReservePodElems3F7F50P12PodElemArrayILm8EEm");
void Fn_U32GrowVector_Grow2(void*, u32) __asm__("_ZN13U32GrowVector5Grow2Em");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj6C2728 {
u8 mPad0[0x598];
u32 mUnk598;  // 0x598
u8 mPad59C[0x4];
u64 mUnk5A0;  // 0x5A0
u8 mPad5A8[0x8];
u64 mUnk5B0;  // 0x5B0
u8 mPad5B8[0x8];
u32 mUnk5C0;  // 0x5C0
u32 mUnk5C4;  // 0x5C4
u64 mUnk5C8;  // 0x5C8
u8 mPad5D0[0x8];
u64 mUnk5D8;  // 0x5D8
u8 mPad5E0[0x10];
u64 mUnk5F0;  // 0x5F0
u8 mPad5F8[0x4];
u32 mUnk5FC;  // 0x5FC
u8 mPad600[0x38040];
u64 mUnk38640;  // 0x38640
u8 mPad38648[0x1C008];
u64 mUnk54650;  // 0x54650
u8 mPad54658[0x4];
u32 mUnk5465C;  // 0x5465C
u8 mPad54660[0x1C020];
u64 mUnk70680;  // 0x70680
u8 mPad70688[0x4];
u32 mUnk7068C;  // 0x7068C
};

struct Ret6C2728 {
u64 mUnk00;  // 0x00
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
};

Ret6C2728 Fn_71006C2728(Obj6C2728* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006C2728");

// 0x71006C2728
Ret6C2728 Fn_71006C2728(Obj6C2728* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 loc0[0x20];
alignas(16) u8 loc20[0x110];
Ret6C2728 ret;
u64 v0 = At<u64>(a2, 0x38);
void* m42;
u32 m44;
u64 m45;
u64 m46;
u64 m47;
u64 m48;
u64 m49;
f32 m35;
f32 m36;
f32 m37;
f32 m38;
u64 m1654;
u32 m1662;
u64 m39;
u64 m1637;
u64 m40;
u64 m1638;
u32 m29;
if (v0 == 0) {
u64 v1 = At<u64>(a2, 0x30);
u32 m25;
if (v1 != 0) {
u32 v2 = At<u32>((void*)v1, 0x38);
if ((s32)v2 < (s32)0x1u) {
goto tail1;
} else {
u64 v3 = At<u64>(G_71013CB294, 0x4);
u64 v4 = At<u64>(G_71013CB294, 0xC);
u32 v5 = At<u32>(G_71013CB294, 0);
At<u64>(loc20, 0x30) = v3;
At<u64>(loc20, 0x38) = v4;
u8 t0 = __atomic_load_n((u8*)(G_7101875EE4 + 0x4), __ATOMIC_ACQUIRE);
u64 m17;
u64 m18;
u64 m19;
u64 m20;
u64 m21;
f32 m10;
f32 m11;
f32 m12;
f32 m13;
u64 m14;
u64 m15;
if ((((u32)t0 >> 0) & 1) == 0) {
Pair2 p0 = Fn___cxa_guard_acquire(G_7101875EE4 + 0x4);
u64 r0 = p0.x;
u64 y0 = p0.y;
u64 m4;
u64 m5;
if ((u32)r0 == 0) {
m4 = r0;
m5 = y0;
} else {
u64 r1 = Fn_Crc32UpdateString(G_71013A57F2, 0xFFFFFFFF);
At<u32>(G_7101875EE4, 0) = (u32)r1;
Pair2 p2 = Fn___cxa_guard_release(G_7101875EE4 + 0x4);
u64 r2 = p2.x;
u64 y2 = p2.y;
m4 = r2;
m5 = y2;
}
m17 = 0x0;
m18 = 0x0;
m19 = 0x0;
m20 = 0x0;
m21 = 0x0;
m10 = 0.0f;
m11 = 0.0f;
m12 = 0.0f;
m13 = 0.0f;
m14 = m4;
m15 = m5;
} else {
m17 = a3;
m18 = a4;
m19 = a5;
m20 = a6;
m21 = a7;
m10 = f4;
m11 = f5;
m12 = f6;
m13 = f7;
m14 = (u64)(u64)self;
m15 = (u64)(u64)a1;
}
m42 = G_7101875EE4;
m44 = v5;
m45 = m17;
m46 = m18;
m47 = m19;
m48 = m20;
m49 = m21;
m35 = m10;
m36 = m11;
m37 = m12;
m38 = m13;
m39 = m14;
m40 = m15;
goto tail0;
}
} else {
goto tail1;
}
tail1:;
{
u64 v6 = At<u64>(G_71013CB294, 0);
u64 v7 = At<u64>(G_71013CB294, 0x8);
ret.mUnk00 = v6;
ret.mUnk08 = v7;
u32 v8 = At<u32>(G_71013CB294, 0x10);
m25 = v8;
}
m29 = m25;
} else {
u32 v9 = At<u32>((void*)v0, 0x28);
u32 m27;
if ((s32)v9 <= (s32)0x0u) {
goto tail4;
} else {
u64 v10 = At<u64>(G_71013CB294, 0x4);
u64 v11 = At<u64>(G_71013CB294, 0xC);
At<u64>(loc20, 0x30) = v10;
At<u64>(loc20, 0x38) = v11;
u32 v12 = At<u32>(G_71013CB294, 0);
m42 = (u8*)v0 + 0x38;
m44 = v12;
m45 = a3;
m46 = a4;
m47 = a5;
m48 = a6;
m49 = a7;
m35 = f4;
m36 = f5;
m37 = f6;
m38 = f7;
m39 = (u64)(u64)self;
m40 = (u64)(u64)a1;
goto tail0;
}
tail4:;
{
u64 v13 = At<u64>(G_71013CB294, 0);
u64 v14 = At<u64>(G_71013CB294, 0x8);
ret.mUnk00 = v13;
ret.mUnk08 = v14;
u32 v15 = At<u32>(G_71013CB294, 0x10);
m27 = v15;
}
m29 = m27;
}
m1654 = (u64)(u64)&ret;
m1662 = m29;
m1637 = (u64)(u64)self;
m1638 = (u64)(u64)a1;
goto tail6;
tail0:;
{
u8 t1 = __atomic_load_n((u8*)(G_7101875EE4 + 0x4), __ATOMIC_ACQUIRE);
u64 m70;
u64 m71;
u64 m72;
u64 m73;
u64 m74;
f32 m62;
f32 m63;
f32 m64;
f32 m65;
u64 m66;
u64 m67;
if ((((u32)t1 >> 0) & 1) == 0) {
Pair2 p3 = Fn___cxa_guard_acquire(G_7101875EE4 + 0x4);
u64 r3 = p3.x;
u64 y3 = p3.y;
u64 m56;
u64 m57;
if ((u32)r3 == 0) {
m56 = r3;
m57 = y3;
} else {
u64 r4 = Fn_Crc32UpdateString(G_71013A57F2, 0xFFFFFFFF);
At<u32>(G_7101875EE4, 0) = (u32)r4;
Pair2 p5 = Fn___cxa_guard_release(G_7101875EE4 + 0x4);
u64 r5 = p5.x;
u64 y5 = p5.y;
m56 = r5;
m57 = y5;
}
m70 = 0x0;
m71 = 0x0;
m72 = 0x0;
m73 = 0x0;
m74 = 0x0;
m62 = 0.0f;
m63 = 0.0f;
m64 = 0.0f;
m65 = 0.0f;
m66 = m56;
m67 = m57;
} else {
m70 = m45;
m71 = m46;
m72 = m47;
m73 = m48;
m74 = m49;
m62 = m35;
m63 = m36;
m64 = m37;
m65 = m38;
m66 = m39;
m67 = m40;
}
u32 v16 = At<u32>((void*)m42, 0x0);
u32 v17 = At<u32>(G_7101875EE4, 0);
u64 v18 = At<u64>(a2, 0x38);
u32 m142;
u64 m143;
u64 m144;
u64 m145;
u64 m146;
u64 m147;
f32 m132;
f32 m133;
f32 m134;
f32 m135;
u64 m136;
u64 m137;
if (v16 == v17) {
u64 m77;
if (v18 != 0) {
m77 = v18;
} else {
u64 v19 = At<u64>(a2, 0x30);
u64 t2 = (u64)((v19 == 0x0ull) ? (u64)(u64)G_71013CB294 : v19);
m77 = t2;
}
u32 v20 = At<u32>((void*)m77, 0x0);
u32 m79;
if (v20 == 0x1344B4AAu) {
m79 = m44;
} else {
u64 v21 = At<u64>((void*)m77, 0x4);
At<u64>(loc20, 0x30) = v21;
u64 v22 = At<u64>((void*)m77, 0xC);
At<u64>(loc20, 0x38) = v22;
m79 = v20;
}
m142 = m79;
m143 = m70;
m144 = m71;
m145 = m72;
m146 = m73;
m147 = m74;
m132 = m62;
m133 = m63;
m134 = m64;
m135 = m65;
m136 = m66;
m137 = m67;
} else {
void* m119;
u64 m121;
u64 m122;
u64 m123;
u64 m124;
u64 m125;
f32 m111;
f32 m112;
f32 m113;
f32 m114;
u64 m115;
u64 m116;
if (v18 != 0) {
m119 = (u8*)v18 + 0x38;
m121 = m70;
m122 = m71;
m123 = m72;
m124 = m73;
m125 = m74;
m111 = m62;
m112 = m63;
m113 = m64;
m114 = m65;
m115 = m66;
m116 = m67;
} else {
u8 t3 = __atomic_load_n((u8*)(G_7101875EE4 + 0x4), __ATOMIC_ACQUIRE);
u64 m100;
u64 m101;
u64 m102;
u64 m103;
u64 m104;
f32 m91;
f32 m92;
f32 m93;
f32 m94;
u64 m95;
u64 m96;
if ((((u32)t3 >> 0) & 1) == 0) {
Pair2 p6 = Fn___cxa_guard_acquire(G_7101875EE4 + 0x4);
u64 r6 = p6.x;
u64 y6 = p6.y;
u64 m85;
u64 m86;
if ((u32)r6 == 0) {
m85 = r6;
m86 = y6;
} else {
u64 r7 = Fn_Crc32UpdateString(G_71013A57F2, 0xFFFFFFFF);
At<u32>(G_7101875EE4, 0) = (u32)r7;
Pair2 p8 = Fn___cxa_guard_release(G_7101875EE4 + 0x4);
u64 r8 = p8.x;
u64 y8 = p8.y;
m85 = r8;
m86 = y8;
}
m100 = 0x0;
m101 = 0x0;
m102 = 0x0;
m103 = 0x0;
m104 = 0x0;
m91 = 0.0f;
m92 = 0.0f;
m93 = 0.0f;
m94 = 0.0f;
m95 = m85;
m96 = m86;
} else {
m100 = m70;
m101 = m71;
m102 = m72;
m103 = m73;
m104 = m74;
m91 = m62;
m92 = m63;
m93 = m64;
m94 = m65;
m95 = m66;
m96 = m67;
}
m119 = G_7101875EE4;
m121 = m100;
m122 = m101;
m123 = m102;
m124 = m103;
m125 = m104;
m111 = m91;
m112 = m92;
m113 = m93;
m114 = m94;
m115 = m95;
m116 = m96;
}
u32 v23 = At<u32>((void*)m119, 0x0);
At<u64>(loc20, 0x30) = 0x0;
At<u64>(loc20, 0x38) = 0x0;
m142 = v23;
m143 = m121;
m144 = m122;
m145 = m123;
m146 = m124;
m147 = m125;
m132 = m111;
m133 = m112;
m134 = m113;
m135 = m114;
m136 = m115;
m137 = m116;
}
u32 v24 = At<u32>(G_71013CB294, 0);
u64 m176;
u64 m197;
u64 m177;
u64 m198;
u64 m178;
u64 m199;
u64 m179;
u64 m200;
u64 m180;
u64 m201;
u64 m181;
u64 m202;
f32 m167;
f32 m188;
f32 m168;
f32 m189;
f32 m169;
f32 m190;
f32 m170;
f32 m191;
u64 m171;
u64 m192;
u64 m172;
u64 m193;
if (!(m142 == v24)) {
m176 = (u64)m142;
m177 = m143;
m178 = m144;
m179 = m145;
m180 = m146;
m181 = m147;
m167 = m132;
m168 = m133;
m169 = m134;
m170 = m135;
m171 = m136;
m172 = m137;
goto tail7;
}
{
u64 v25 = At<u64>(a2, 0x38);
void* m150;
u64 m161;
u64 m159;
u64 m160;
if (v25 == 0) {
u64 v26 = At<u64>(a2, 0x30);
if (v26 == 0) {
m176 = (u64)m142;
m177 = m143;
m178 = m144;
m179 = m145;
m180 = m146;
m181 = m147;
m167 = m132;
m168 = m133;
m169 = m134;
m170 = m135;
m171 = m136;
m172 = m137;
goto tail7;
} else {
m150 = (u8*)v26 + 0x38;
goto tail8;
}
} else {
m150 = (u8*)v25 + 0x28;
goto tail8;
}
tail8:;
{
u32 v27 = At<u32>((void*)m150, 0x0);
if ((s32)v27 < (s32)0x1u) {
m176 = (u64)m142;
m177 = m143;
m178 = m144;
m179 = m145;
m180 = m146;
m181 = m147;
m167 = m132;
m168 = m133;
m169 = m134;
m170 = m135;
m171 = m136;
m172 = m137;
goto tail7;
}
Pair2 p9 = Fn_Obj555CFC_View(a2);
u64 r9 = p9.x;
u64 y9 = p9.y;
At<u64>(loc20, 0x0) = r9;
At<u64>(loc20, 0x8) = y9;
u64 t4 = (u64)((r9 == 0x0ull) ? (u64)(u64)G_71013C19FC : r9);
u64 t5 = (u64)((y9 == 0x0ull) ? t4 : y9);
u64 v28 = At<u64>((void*)t5, 0x0);
u64 m153;
u64 m157;
u64 m155;
u64 m151;
u64 m156;
u64 m152;
if (!(v28 == 0)) {
m153 = v28;
m151 = r9;
m152 = y9;
goto tail12;
}
{
u64 v29 = At<u64>((void*)t5, 0x8);
if (v29 != 0) {
m153 = v28;
m151 = r9;
m152 = y9;
goto tail12;
}
Pair2 p10 = Fn_71006C41A8((loc20 + 0x0));
u64 r10 = p10.x;
u64 y10 = p10.y;
u64 v30 = At<u64>((void*)r10, 0x10);
if (!(v30 == 0)) {
Pair2 p11 = Fn_71006C4120((loc20 + 0x0));
u64 r11 = p11.x;
u64 y11 = p11.y;
u32 v34 = At<u32>((void*)r11, 0x0);
m153 = (u64)v34;
m151 = r11;
m152 = y11;
goto tail12;
}
u64 v31 = At<u64>(G_71013CB294, 0);
u64 v32 = At<u64>(G_71013CB294, 0x8);
At<u64>(loc20, 0x18) = v31;
At<u64>(loc20, 0x20) = v32;
u32 v33 = At<u32>(G_71013CB294, 0x10);
At<u32>(loc20, 0x28) = v33;
m157 = v31;
m155 = r10;
m156 = y10;
goto tail14;
}
tail12:;
{
At<u64>(loc20, 0x30) = 0x0;
At<u64>(loc20, 0x38) = 0x0;
m176 = m153;
m177 = 0x0;
m178 = 0x0;
m179 = 0x0;
m180 = 0x0;
m181 = 0x0;
m167 = 0.0f;
m168 = 0.0f;
m169 = 0.0f;
m170 = 0.0f;
m171 = m151;
m172 = m152;
goto tail7;
}
tail14:;
m161 = m157;
m159 = m155;
m160 = m156;
}
m197 = m161;
m198 = 0x0;
m199 = 0x0;
m200 = 0x0;
m201 = 0x0;
m202 = 0x0;
m188 = 0.0f;
m189 = 0.0f;
m190 = 0.0f;
m191 = 0.0f;
m192 = m159;
m193 = m160;
goto tail15;
}
tail7:;
{
u64 v35 = At<u64>(loc20, 0x30);
u64 v36 = At<u64>(loc20, 0x38);
At<u32>(loc20, 0x18) = (u32)m176;
At<u64>(loc20, 0x1C) = v35;
At<u64>(loc20, 0x24) = v36;
m197 = m176;
m198 = m177;
m199 = m178;
m200 = m179;
m201 = m180;
m202 = m181;
m188 = m167;
m189 = m168;
m190 = m169;
m191 = m170;
m192 = m171;
m193 = m172;
}
tail15:;
u32 v37 = At<u32>(G_71013CB294, 0);
u64 m1619;
u32 m1627;
u64 m1576;
u64 m1602;
u64 m1577;
u64 m1603;
if ((u32)m197 == v37) {
m1576 = m192;
m1577 = m193;
goto tail16;
}
{
u64 v38 = At<u64>(a2, 0x38);
u64 m253;
u64 m250;
u32 m251;
u64 m255;
u64 m256;
u64 m257;
u64 m258;
u64 m259;
f32 m242;
f32 m243;
f32 m244;
f32 m245;
u64 m254;
u64 m246;
u64 m247;
u64 m211;
u64 m209;
u32 m210;
u64 m212;
if (v38 == 0) {
u64 v39 = At<u64>(a2, 0x30);
if (v39 == 0) {
goto tail17;
}
u32 v40 = At<u32>((void*)v39, 0x38);
if ((s32)v40 <= (s32)0x0u) {
goto tail17;
}
u64 v41 = At<u64>((void*)v39, 0x40);
u64 t6 = (u64)((v41 == 0x0ull) ? (u64)(u64)G_71013CB294 : (u64)((u64)v41 + 0x2C));
m211 = t6;
m209 = 0x0;
m210 = 0x1;
m212 = v41;
} else {
u32 v42 = At<u32>((void*)v38, 0x28);
u64 m205;
void* m208;
u64 m206;
u32 m207;
if ((s32)v42 <= (s32)0x0u) {
goto tail17;
}
{
u64 v43 = At<u64>((void*)v38, 0x30);
if (v43 != 0) {
m205 = v43;
goto tail19;
}
m208 = G_71013CB294;
m206 = v43;
m207 = 0x1;
goto tail20;
}
tail19:;
{
m208 = (u8*)m205 + 0x2C;
m206 = m205;
m207 = 0x0;
}
tail20:;
m211 = (u64)(u64)m208;
m209 = m206;
m210 = m207;
m212 = 0x0;
}
m253 = m211;
m250 = m209;
m251 = m210;
m255 = m198;
m256 = m199;
m257 = m200;
m258 = m201;
m259 = m202;
m242 = m188;
m243 = m189;
m244 = m190;
m245 = m191;
m254 = m212;
m246 = m192;
m247 = m193;
goto tail21;
tail17:;
{
Fn_memset((loc20 + 0x30), 0x0, 0x78);
Pair2 p13 = Fn_InitSettings124F830((loc20 + 0x30));
u64 r13 = p13.x;
u64 y13 = p13.y;
u64 v44 = At<u64>(loc20, 0x48);
u64 m233;
u64 m234;
if (v44 != 0) {
u32 m219;
u32 t7 = __atomic_fetch_sub((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m219 = (u32)(t7 != 0x1u);
u64 m224;
u64 m225;
if (m219 != 0) {
m224 = r13;
m225 = y13;
} else {
u64 v45 = At<u64>(loc20, 0x48);
Pair2 p14 = Fn_Free(v45);
u64 r14 = p14.x;
u64 y14 = p14.y;
m224 = r14;
m225 = y14;
}
m233 = m224;
m234 = m225;
} else {
m233 = r13;
m234 = y13;
}
m253 = (u64)(u64)(loc20 + 0x5C);
m250 = (u64)(u64)(loc20 + 0x30);
m251 = 0x0;
m255 = 0x0;
m256 = 0x0;
m257 = 0x0;
m258 = 0x0;
m259 = 0x0;
m242 = 0.0f;
m243 = 0.0f;
m244 = 0.0f;
m245 = 0.0f;
m254 = 0x0;
m246 = m233;
m247 = m234;
}
tail21:;
u32 v46 = At<u32>((void*)m253, 0x0);
u32 v47 = At<u32>(G_71013CB294, 0);
if (v46 == v47) {
m1576 = m246;
m1577 = m247;
goto tail16;
}
u32 v48 = At<u32>(loc20, 0x18);
u64 v49 = At<u64>(self, 0x610);
u64 m1559;
u32 m1566;
u64 m1543;
u64 m1544;
if (v49 == 0) {
goto tail23;
} else {
u64 m262;
u64 l0 = 0x0;
u64 l1 = v49;
for (;;) {
u32 v50 = At<u32>((void*)l1, 0x1C);
u64 t11 = (u64)((v50 < v48) ? l0 : l1);
u64 t12 = (u64)((v50 < v48) ? (u64)((u64)l1 + 0x8) : l1);
u64 v51 = At<u64>((void*)t12, 0x0);
if (v51 != 0) {
u64 nl0 = t11;
u64 nl1 = v51;
l0 = nl0;
l1 = nl1;
continue;
} else {
m262 = t11;
break;
}
}
if (m262 == 0) {
goto tail23;
} else {
u32 v52 = At<u32>((void*)m262, 0x1C);
if (v52 <= v48) {
m1576 = m246;
m1577 = m247;
goto tail16;
} else {
goto tail23;
}
}
}
tail23:;
{
u32 v53 = self->mUnk5FC;
if (v53 >= 0x800u) {
m1576 = m246;
m1577 = m247;
goto tail16;
}
u64 v54 = At<u64>(a2, 0x0);
u64 v55 = At<u64>(a2, 0x8);
u64 v56 = At<u64>(a2, 0x20);
u64 v57 = At<u64>(a2, 0x28);
At<u64>(loc0, 0x18) = m250;
At<u32>(loc0, 0x14) = m251;
At<u64>(loc20, 0x34) = v54;
u64 v58 = At<u64>(a2, 0x10);
At<u64>(loc20, 0x3C) = v55;
At<u64>(loc20, 0x44) = v58;
u64 v59 = At<u64>(a2, 0x30);
u64 v60 = At<u64>(a2, 0x38);
u32 v61 = (u32)At<u8>(a2, 0x18);
At<u8>(a2, 0x18) = 0x0;
At<u64>(loc20, 0x0) = v57;
At<u64>(loc20, 0x8) = v59;
At<u64>(loc20, 0x10) = v60;
u64 v62 = At<u64>(self, 0x610);
void* m357;
u64 m353;
u64 m352;
u64 m358;
u64 m359;
u64 m360;
u64 m361;
u64 m362;
f32 m344;
f32 m345;
f32 m346;
f32 m347;
void* m1533;
u64 m1526;
u64 m348;
u64 m1510;
u64 m1511;
if (v62 == 0) {
u64 v63 = self->mUnk5F0;
u64 v64 = At<u64>((void*)v63, 0x0);
self->mUnk5F0 = v64;
At<u64>((void*)v63, 0x10) = 0x0;
At<u64>((void*)v63, 0x18) = 0x0;
At<u64>((void*)v63, 0x8) = 0x0;
At<u64>((void*)v63, 0x0) = 0x0;
At<u32>((void*)v63, 0x20) = 0x0;
At<u32>((void*)v63, 0x24) = v48;
At<u8>((void*)v63, 0x44) = (u8)v61;
At<u64>((void*)v63, 0x4C) = v56;
u64 v65 = At<u64>(loc20, 0x34);
u64 v66 = At<u64>(loc20, 0x3C);
At<u64>((void*)v63, 0x2C) = v65;
u64 v67 = At<u64>(loc20, 0x44);
u64 v68 = At<u64>(loc20, 0x10);
At<u64>((void*)v63, 0x34) = v66;
At<u64>((void*)v63, 0x3C) = v67;
At<u64>((void*)v63, 0x64) = v68;
u64 v69 = At<u64>(loc20, 0x0);
u64 v70 = At<u64>(loc20, 0x8);
At<u64>((void*)v63, 0x5C) = v70;
At<u64>((void*)v63, 0x54) = v69;
At<void*>(self, 0x610) = (u8*)v63 + 0x8;
At<void*>(self, 0x600) = (u8*)v63 + 0x8;
At<void*>(self, 0x608) = (u8*)v63 + 0x8;
u32 v71 = self->mUnk5FC;
u32 t13 = (u32)(v71 + 0x1u);
self->mUnk5FC = t13;
m357 = (u8*)v63 + 0x8;
m353 = v62;
m352 = v66;
m358 = m255;
m359 = m256;
m360 = m257;
m361 = m258;
m362 = m259;
m344 = m242;
m345 = m243;
m346 = m244;
m347 = m245;
m348 = v56;
goto tail27;
}
{
u64 m325;
u64 m326;
u64 l2 = v62;
for (;;) {
u32 v72 = At<u32>((void*)l2, 0x1C);
if (v48 < v72) {
u64 v73 = At<u64>((void*)l2, 0x0);
if (v73 != 0) {
l2 = v73;
continue;
} else {
u64 v74 = self->mUnk5F0;
u64 v75 = At<u64>((void*)v74, 0x0);
self->mUnk5F0 = v75;
At<u64>((void*)v74, 0x0) = 0x0;
At<u64>((void*)v74, 0x8) = 0x0;
At<u64>((void*)v74, 0x10) = 0x0;
At<u64>((void*)v74, 0x18) = l2;
At<u8>((void*)v74, 0x44) = (u8)v61;
At<u64>((void*)v74, 0x4C) = v56;
At<u32>((void*)v74, 0x20) = 0x1;
At<u32>((void*)v74, 0x24) = v48;
u64 v76 = At<u64>(loc20, 0x34);
u64 v77 = At<u64>(loc20, 0x3C);
At<u64>((void*)v74, 0x2C) = v76;
u64 v78 = At<u64>(loc20, 0x44);
u64 v79 = At<u64>(loc20, 0x10);
At<u64>((void*)v74, 0x34) = v77;
At<u64>((void*)v74, 0x3C) = v78;
u64 v80 = At<u64>(loc20, 0x0);
u64 v81 = At<u64>(loc20, 0x8);
At<u64>((void*)v74, 0x64) = v79;
At<u64>((void*)v74, 0x5C) = v81;
At<u64>((void*)v74, 0x54) = v80;
At<void*>((void*)l2, 0x0) = (u8*)v74 + 0x8;
u64 v82 = At<u64>(self, 0x600);
if (!(l2 != v82)) {
At<void*>(self, 0x600) = (u8*)v74 + 0x8;
}
u32 v83 = self->mUnk5FC;
u32 t14 = (u32)(v83 + 0x1u);
self->mUnk5FC = t14;
u64 r15 = Fn_RBTreeInsertFixup((u8*)self + 0x600, (u8*)v74 + 0x8);
m357 = (u8*)v74 + 0x8;
m353 = 0x0;
m352 = 0x0;
m358 = 0x0;
m359 = 0x0;
m360 = 0x0;
m361 = 0x0;
m362 = 0x0;
m344 = 0.0f;
m345 = 0.0f;
m346 = 0.0f;
m347 = 0.0f;
m348 = r15;
goto tail27;
}
} else {
if (v72 >= v48) {
u64 m301;
u64 m302;
if (v61 == 0) {
m301 = v56;
m302 = m247;
} else {
u64 m277;
u64 m278;
if (v56 == 0) {
m277 = v56;
m278 = m247;
} else {
u64 v84 = At<u64>((void*)v56, 0x0);
u64 v85 = At<u64>((void*)v84, 0x8);
Pair2 p16 = ((Pair2 (*)(u64))v85)(v56);
u64 r16 = p16.x;
u64 y16 = p16.y;
m277 = r16;
m278 = y16;
}
m301 = m277;
m302 = m278;
}
m325 = m301;
m326 = m302;
break;
} else {
u64 v86 = At<u64>((void*)l2, 0x8);
if (v86 != 0) {
l2 = v86;
continue;
} else {
u64 v87 = self->mUnk5F0;
u64 v88 = At<u64>((void*)v87, 0x0);
self->mUnk5F0 = v88;
At<u64>((void*)v87, 0x0) = 0x0;
At<u64>((void*)v87, 0x8) = 0x0;
At<u64>((void*)v87, 0x10) = 0x0;
At<u64>((void*)v87, 0x18) = l2;
At<u8>((void*)v87, 0x44) = (u8)v61;
At<u64>((void*)v87, 0x4C) = v56;
At<u32>((void*)v87, 0x20) = 0x1;
At<u32>((void*)v87, 0x24) = v48;
u64 v89 = At<u64>(loc20, 0x34);
u64 v90 = At<u64>(loc20, 0x3C);
At<u64>((void*)v87, 0x2C) = v89;
u64 v91 = At<u64>(loc20, 0x44);
u64 v92 = At<u64>(loc20, 0x10);
At<u64>((void*)v87, 0x34) = v90;
At<u64>((void*)v87, 0x3C) = v91;
u64 v93 = At<u64>(loc20, 0x0);
u64 v94 = At<u64>(loc20, 0x8);
At<u64>((void*)v87, 0x64) = v92;
At<u64>((void*)v87, 0x5C) = v94;
At<u64>((void*)v87, 0x54) = v93;
At<void*>((void*)l2, 0x8) = (u8*)v87 + 0x8;
u64 v95 = At<u64>(self, 0x608);
if (l2 == v95) {
At<void*>(self, 0x608) = (u8*)v87 + 0x8;
}
u32 v96 = self->mUnk5FC;
u32 t15 = (u32)(v96 + 0x1u);
self->mUnk5FC = t15;
u64 r17 = Fn_RBTreeInsertFixup((u8*)self + 0x600, (u8*)v87 + 0x8);
m357 = (u8*)v87 + 0x8;
m353 = 0x0;
m352 = 0x0;
m358 = 0x0;
m359 = 0x0;
m360 = 0x0;
m361 = 0x0;
m362 = 0x0;
m344 = 0.0f;
m345 = 0.0f;
m346 = 0.0f;
m347 = 0.0f;
m348 = r17;
goto tail27;
}
}
}
}
m1533 = G_71013CB294;
m1526 = (u64)(u64)&ret;
m1510 = m325;
m1511 = m326;
goto tail28;
}
tail27:;
{
u64 v97 = At<u64>(loc20, 0x18);
u64 v98 = At<u64>(loc20, 0x20);
At<u64>((void*)m357, 0x24) = v97;
u32 v99 = At<u32>(loc20, 0x28);
At<u64>((void*)m357, 0x2C) = v98;
At<u32>((void*)m357, 0x34) = v99;
u64 v100 = At<u64>((void*)m357, 0x44);
u64 m384;
u64 m383;
u64 m388;
u64 m389;
u64 m390;
u64 m391;
u64 m392;
f32 m375;
f32 m376;
f32 m377;
f32 m378;
u64 m379;
if (v100 != 0) {
u64 r18 = Fn_71003F6C3C(self, a1, m253);
u64 m369;
if (r18 == 0) {
m369 = r18;
} else {
u64 v101 = At<u64>((void*)m357, 0x44);
u64 v102 = At<u64>((void*)r18, 0x20);
u64 v103 = At<u64>((void*)v101, 0x0);
u64 v104 = At<u64>((void*)v103, 0x18);
u64 r19 = ((u64 (*)(u64, void*, u64))v104)(v101, a1, v102);
m369 = r19;
}
m384 = 0x0;
m383 = 0x0;
m388 = 0x0;
m389 = 0x0;
m390 = 0x0;
m391 = 0x0;
m392 = 0x0;
m375 = 0.0f;
m376 = 0.0f;
m377 = 0.0f;
m378 = 0.0f;
m379 = m369;
} else {
m384 = m353;
m383 = m352;
m388 = m358;
m389 = m359;
m390 = m360;
m391 = m361;
m392 = m362;
m375 = m344;
m376 = m345;
m377 = m346;
m378 = m347;
m379 = m348;
}
u64 v105 = At<u64>((void*)m357, 0x5C);
u64 m417;
if (v105 == 0) {
u64 v106 = At<u64>((void*)m357, 0x54);
if (v106 == 0) {
goto tail29;
}
u32 v107 = (u32)At<u8>((void*)v106, 0x60);
if (!(v107 != 0)) {
goto tail29;
}
} else {
u32 v108 = (u32)At<u8>((void*)v105, 0x61);
if (!(v108 != 0)) {
goto tail29;
}
}
m417 = m383;
goto tail31;
tail29:;
{
u64 v109 = At<u64>(a1, 0x10);
u64 v110 = At<u64>((void*)v109, 0x8);
u64 t16 = (u64)((u8*)v110) + 0x81C20ull;
u64 v111 = At<u64>((void*)t16, 0x0);
u64 m412;
if (v111 == 0) {
m412 = m383;
} else {
u64 v112 = At<u64>((void*)v111, 0x1F8);
u32 m408;
u64 m402;
u64 m407;
if (v112 == 0) {
m402 = m383;
goto tail32;
}
{
u32 v113 = At<u32>(loc20, 0x18);
u64 m399;
u64 l3 = v112;
u64 l4 = 0x0;
for (;;) {
u32 v114 = At<u32>((void*)l3, 0x1C);
u64 t17 = (u64)((v114 < v113) ? l4 : l3);
u64 t18 = (u64)((v114 < v113) ? (u64)((u64)l3 + 0x8) : l3);
u64 v115 = At<u64>((void*)t18, 0x0);
if (v115 != 0) {
u64 nl3 = v115;
u64 nl4 = t17;
l3 = nl3;
l4 = nl4;
continue;
} else {
m399 = t17;
break;
}
}
if (m399 == 0) {
m402 = (u64)((u64)l3 + 0x8);
goto tail32;
}
u32 v116 = At<u32>((void*)m399, 0x1C);
u32 t19 = (u32)((v116 <= v113) ? 1 : 0);
m408 = t19;
m407 = (u64)((u64)l3 + 0x8);
goto tail33;
}
tail32:;
{
m408 = 0x0;
m407 = m402;
}
tail33:;
At<u8>((void*)m357, 0x51) = (u8)m408;
m412 = m407;
}
m417 = m412;
}
tail31:;
u64 v117 = At<u64>((void*)m253, 0x0);
u64 v118 = At<u64>((void*)m253, 0x8);
u32 v119 = At<u32>((void*)m253, 0x10);
At<u64>(loc20, 0x48) = 0x0;
At<u64>(loc20, 0x50) = 0x0;
At<u64>(loc20, 0x30) = 0x0;
At<u64>(loc20, 0x38) = 0x0;
At<u64>(loc20, 0x40) = 0x0;
At<u32>(loc20, 0x10) = v119;
u64 v120 = (u64)(s32)self->mUnk598;
At<u64>(loc20, 0x0) = v117;
At<u64>(loc20, 0x8) = v118;
u64 v121 = self->mUnk5A0;
u64 t20 = (u64)(v121 + (u64)(s64)(s32)(u32)v120 * (u64)(s64)(s32)0x14u);
u64 m427;
u64 m431;
u64 m430;
if ((s32)(u32)v120 < (s32)0x1u) {
m427 = v121;
m431 = m384;
m430 = m417;
} else {
u64 t21 = (u64)&((f32*)(v120))[v120];
u64 t22 = (u64)(t21 << 2);
u64 t23 = (u64)(((unsigned __int128)(u64)t22 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t24 = (u64)(t23 >> 4);
u32 v122 = At<u32>(loc20, 0x0);
u64 m421;
u64 m423;
u64 m422;
u64 l5 = v121;
u64 l6 = t24;
u64 l7 = m384;
for (;;) {
u64 t25 = (u64)(l6 >> 1);
u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l6 >> 1));
u64 t27 = (u64)(l6 + t26);
u64 t28 = (u64)(l5 + t25 * 0x14ull);
u32 v123 = At<u32>((void*)t28, 0x0);
u64 t29 = (u64)((v123 < v122) ? t27 : t25);
u64 t30 = (u64)((v123 < v122) ? (u64)((u64)t28 + 0x14) : l5);
if ((s64)t29 > (s64)0x0ull) {
u64 nl5 = t30;
u64 nl6 = t29;
u64 nl7 = t25;
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
m421 = t30;
m423 = t25;
m422 = t29;
break;
}
}
m427 = m421;
m431 = m423;
m430 = m422;
}
u64 v124 = self->mUnk5B0;
u64 t31 = (u64)(m427 - v121);
u64 t32 = (u64)&((u16*)(v124))[t31];
u64 m487;
u64 m482;
u64 m481;
u64 m490;
u64 m491;
u64 m492;
u64 m493;
u64 m494;
f32 m473;
f32 m474;
f32 m475;
f32 m476;
u64 m489;
u64 m477;
if (t20 == m427) {
goto tail34;
}
{
u32 v125 = At<u32>(loc20, 0x0);
u32 v126 = At<u32>((void*)m427, 0x0);
if (v125 < v126) {
goto tail34;
}
m487 = t32;
m482 = m431;
m481 = m430;
m490 = m388;
m491 = m389;
m492 = m390;
m493 = m391;
m494 = m392;
m473 = m375;
m474 = m376;
m475 = m377;
m476 = m378;
m489 = (u64)(u64)&ret;
m477 = m379;
goto tail35;
}
tail34:;
{
At<void*>(loc0, 0x0) = &ret;
Fn_710005ECE0((u64)((u64)self + 0x598), m427, (loc20 + 0x0));
u64 r21 = Fn_Init6C3D40((u8*)self + 0x5A8, t32, (loc20 + 0x30));
u64 v127 = At<u64>(loc20, 0x48);
u64 v128 = (u64)(s32)At<u32>(loc20, 0x40);
u64 m449;
u64 m448;
if ((u32)v128 == 0) {
m449 = v127;
m448 = r21;
} else {
u64 t33 = (u64)(v128 << 4);
At<u64>(loc0, 0x8) = v127;
u64 m442;
u64 m441;
u8* l9 = (u8*)v127 + 0x8;
u8* e8 = (u8*)((u64)(l9 + (t33)));
for (;;) {
u64 v129 = At<u64>(l9, 0x0);
u64 r22 = ((u64 (*)(u64, u64))Fn_Free)(v129, JUNK_X(1));
u64 v130 = At<u64>(loc0, 0x8);
u8* nl9 = l9 + 0x10;
if (nl9 != e8) {
l9 = nl9;
continue;
} else {
m442 = v130;
m441 = r22;
break;
}
}
m449 = m442;
m448 = m441;
}
u64 m465;
if (m449 == 0) {
m465 = m448;
} else {
u64 v131 = G_710182C358;
u64 v132 = G_710182C348;
u64 t35 = (u64)(m449 - v132);
u64 t36 = (u64)(t35 >> 17);
u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
u64 t38 = (u64)((u8*)v131) + t37;
u64 v133 = At<u64>((void*)t38, 0x0);
u64 v134 = G_710182C368;
u64 t39 = (u64)((v133 == 0x0ull) ? v134 : v133);
u64 m457;
if (t39 == 0) {
m457 = t39;
} else {
u64 v135 = At<u64>((void*)t39, 0x0);
u64 v136 = At<u64>((void*)v135, 0x30);
u64 r23 = ((u64 (*)(u64, u64))v136)(t39, m449);
m457 = r23;
}
m465 = m457;
}
u64 v137 = At<u64>(loc0, 0x0);
m487 = r21;
m482 = 0x0;
m481 = 0x0;
m490 = 0x0;
m491 = 0x0;
m492 = 0x0;
m493 = 0x0;
m494 = 0x0;
m473 = 0.0f;
m474 = 0.0f;
m475 = 0.0f;
m476 = 0.0f;
m489 = v137;
m477 = m465;
}
tail35:;
u64 v138 = At<u64>(loc20, 0x38);
u64 m535;
u64 m534;
u64 m540;
u64 m541;
u64 m542;
u64 m543;
u64 m544;
f32 m526;
f32 m527;
f32 m528;
f32 m529;
u64 m530;
if (v138 != 0) {
u64 v139 = G_710182C358;
u64 v140 = G_710182C348;
u64 t40 = (u64)(v138 - v140);
u64 t41 = (u64)(t40 >> 17);
u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
u64 t43 = (u64)((u8*)v139) + t42;
u64 v141 = At<u64>((void*)t43, 0x0);
u64 v142 = G_710182C368;
u64 t44 = (u64)((v141 == 0x0ull) ? v142 : v141);
u64 m510;
u64 m509;
u64 m515;
u64 m516;
u64 m517;
u64 m518;
u64 m519;
f32 m501;
f32 m502;
f32 m503;
f32 m504;
u64 m505;
if (t44 == 0) {
m510 = m482;
m509 = m481;
m515 = m490;
m516 = m491;
m517 = m492;
m518 = m493;
m519 = m494;
m501 = m473;
m502 = m474;
m503 = m475;
m504 = m476;
m505 = t44;
} else {
u64 v143 = At<u64>((void*)t44, 0x0);
u64 v144 = At<u64>((void*)v143, 0x30);
u64 r24 = ((u64 (*)(u64, u64))v144)(t44, v138);
m510 = 0x0;
m509 = 0x0;
m515 = 0x0;
m516 = 0x0;
m517 = 0x0;
m518 = 0x0;
m519 = 0x0;
m501 = 0.0f;
m502 = 0.0f;
m503 = 0.0f;
m504 = 0.0f;
m505 = r24;
}
m535 = m510;
m534 = m509;
m540 = m515;
m541 = m516;
m542 = m517;
m543 = m518;
m544 = m519;
m526 = m501;
m527 = m502;
m528 = m503;
m529 = m504;
m530 = m505;
} else {
m535 = m482;
m534 = m481;
m540 = m490;
m541 = m491;
m542 = m492;
m543 = m493;
m544 = m494;
m526 = m473;
m527 = m474;
m528 = m475;
m529 = m476;
m530 = m477;
}
u64 v145 = At<u64>(a2, 0x38);
u64 m547;
void* m548;
if (v145 != 0) {
m547 = v145;
goto tail36;
}
{
u64 v146 = At<u64>(a2, 0x30);
if (v146 != 0) {
m547 = v146;
goto tail36;
}
m548 = G_71013CB294;
goto tail37;
}
tail36:;
{
m548 = (u8*)m547 + 0x14;
}
tail37:;
u32 v147 = At<u32>((void*)m548, 0x10);
At<u64>(loc20, 0x0) = 0x0;
At<u64>(loc20, 0x8) = 0x0;
At<u32>(loc20, 0x40) = v147;
u64 v148 = At<u64>((void*)m548, 0x0);
u64 v149 = At<u64>((void*)m548, 0x8);
At<u64>(loc20, 0x30) = v148;
At<u64>(loc20, 0x38) = v149;
u64 v150 = At<u64>((void*)m487, 0x8);
u64 v151 = (u64)(s32)At<u32>((void*)m487, 0x0);
u64 t45 = (u64)(v150 + (u64)(s64)(s32)(u32)v151 * (u64)(s64)(s32)0x14u);
u64 m555;
u64 m558;
if ((s32)(u32)v151 < (s32)0x1u) {
m555 = v150;
m558 = m534;
} else {
u64 t46 = (u64)&((f32*)(v151))[v151];
u64 t47 = (u64)(t46 << 2);
u64 t48 = (u64)(((unsigned __int128)(u64)t47 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t49 = (u64)(t48 >> 4);
u32 v152 = At<u32>(loc20, 0x30);
u64 m549;
u64 m550;
u64 l10 = v150;
u64 l11 = t49;
u64 l12 = m535;
for (;;) {
u64 t50 = (u64)(l11 >> 1);
u64 t51 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
u64 t52 = (u64)(l11 + t51);
u64 t53 = (u64)(l10 + t50 * 0x14ull);
u32 v153 = At<u32>((void*)t53, 0x0);
u64 t54 = (u64)((v153 < v152) ? t52 : t50);
u64 t55 = (u64)((v153 < v152) ? (u64)((u64)t53 + 0x14) : l10);
if ((s64)t54 > (s64)0x0ull) {
u64 nl10 = t55;
u64 nl11 = t54;
u64 nl12 = t50;
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
} else {
m549 = t55;
m550 = t54;
break;
}
}
m555 = m549;
m558 = m550;
}
u64 v154 = At<u64>((void*)m487, 0x18);
u64 t56 = (u64)(m555 - v150);
u64 t57 = (u64)(t56 >> 2);
u64 t58 = (u64)(v154 + t57 * 0xCCCCCCCCCCCCCCD0ull);
u64 m599;
u64 m590;
u64 m593;
u64 m601;
u64 m602;
u64 m603;
u64 m604;
u64 m605;
f32 m585;
f32 m586;
f32 m587;
f32 m588;
u64 m589;
if (t45 == m555) {
goto tail38;
}
{
u32 v155 = At<u32>(loc20, 0x30);
u32 v156 = At<u32>((void*)m555, 0x0);
if (v155 < v156) {
goto tail38;
}
m599 = t58;
m590 = m555;
m593 = m558;
m601 = m540;
m602 = m541;
m603 = m542;
m604 = m543;
m605 = m544;
m585 = m526;
m586 = m527;
m587 = m528;
m588 = m529;
m589 = m530;
goto tail39;
}
tail38:;
{
Fn_710005ECE0(m487, m555, (loc20 + 0x30));
u64 r26 = Fn_Init6C3988((u8*)m487 + 0x10, t58, (loc20 + 0x0), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
u64 v157 = At<u64>(loc20, 0x8);
u64 m578;
u64 m577;
if (v157 == 0) {
m578 = v157;
m577 = r26;
} else {
u64 v158 = G_710182C358;
u64 v159 = G_710182C348;
u64 t59 = (u64)(v157 - v159);
u64 t60 = (u64)(t59 >> 17);
u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
u64 t62 = (u64)((u8*)v158) + t61;
u64 v160 = At<u64>((void*)t62, 0x0);
u64 v161 = G_710182C368;
u64 t63 = (u64)((v160 == 0x0ull) ? v161 : v160);
u64 m570;
u64 m569;
if (t63 == 0) {
m570 = v157;
m569 = t63;
} else {
u64 v162 = At<u64>((void*)t63, 0x0);
u64 v163 = At<u64>((void*)v162, 0x30);
Pair2 p27 = ((Pair2 (*)(u64, u64))v163)(t63, v157);
u64 r27 = p27.x;
u64 y27 = p27.y;
m570 = y27;
m569 = r27;
}
m578 = m570;
m577 = m569;
}
m599 = r26;
m590 = m578;
m593 = 0x0;
m601 = 0x0;
m602 = 0x0;
m603 = 0x0;
m604 = 0x0;
m605 = 0x0;
m585 = 0.0f;
m586 = 0.0f;
m587 = 0.0f;
m588 = 0.0f;
m589 = m577;
}
tail39:;
u32 v164 = At<u32>((void*)m599, 0x0);
u32 v165 = At<u32>((void*)m599, 0x4);
u64 t64 = (u64)(s32)v165;
u64 t65 = (u64)(s32)v164;
u64 t66 = (u64)(t65 + 0x1ull);
u32 m716;
u64 m701;
u64 m700;
u64 m703;
u64 m711;
u64 m712;
u64 m713;
u64 m714;
u64 m715;
f32 m695;
f32 m696;
f32 m697;
f32 m698;
u64 m699;
if (t66 > t64) {
u32 t67 = (u32)((u32)t64 << 1);
u32 t68 = (u32)((t67 > 0x1u) ? t67 : 0x0u + 1);
u64 t69 = (u64)(s32)t68;
u64 l13 = t69;
for (;;) {
u64 t70 = (u64)(l13 << 1);
if (l13 < t66) {
l13 = t70;
continue;
} else {
break;
}
}
u64 t71 = (u64)(l13 << 3);
u32 m633;
u64 m634;
u64 m627;
u64 m621;
u64 m628;
u64 m629;
u64 m630;
u64 m631;
u64 m632;
f32 m613;
f32 m614;
f32 m615;
f32 m616;
u64 m617;
if (t71 == 0) {
m633 = v164;
m634 = t65;
m627 = 0x0;
m621 = m593;
m628 = m601;
m629 = m602;
m630 = m603;
m631 = m604;
m632 = m605;
m613 = m585;
m614 = m586;
m615 = m587;
m616 = m588;
m617 = t71;
} else {
u64 r28 = Fn__ZnamPKcPv(t71, G_71013B3A56, 0x0);
u32 v166 = At<u32>((void*)m599, 0x0);
u64 t72 = (u64)(s32)v166;
m633 = v166;
m634 = t72;
m627 = r28;
m621 = 0x0;
m628 = 0x0;
m629 = 0x0;
m630 = 0x0;
m631 = 0x0;
m632 = 0x0;
m613 = 0.0f;
m614 = 0.0f;
m615 = 0.0f;
m616 = 0.0f;
m617 = r28;
}
u64 v167 = At<u64>((void*)m599, 0x8);
u64 m637;
if (m633 == 0) {
m637 = v167;
} else {
u64 t73 = (u64)(m634 << 3);
u64 l14 = v167;
u64 l15 = t73;
u64 l16 = m627;
for (;;) {
u64 v168 = At<u64>((void*)l14, 0x0);
u64 t74 = (u64)(l15 - 0x8ull);
At<u64>((void*)l16, 0x0) = v168;
if (l15 != 0x8ull) {
u64 nl14 = (u64)((u64)l14 + 0x8);
u64 nl15 = t74;
u64 nl16 = (u64)((u64)l16 + 0x8);
l14 = nl14;
l15 = nl15;
l16 = nl16;
continue;
} else {
break;
}
}
u64 v169 = At<u64>((void*)m599, 0x8);
m637 = v169;
}
u64 m675;
u64 m678;
u64 m684;
u64 m685;
u64 m686;
u64 m687;
u64 m688;
f32 m670;
f32 m671;
f32 m672;
f32 m673;
u64 m674;
if (m637 != 0) {
u64 v170 = G_710182C358;
u64 v171 = G_710182C348;
u64 t75 = (u64)(m637 - v171);
u64 t76 = (u64)(t75 >> 17);
u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
u64 t78 = (u64)((u8*)v170) + t77;
u64 v172 = At<u64>((void*)t78, 0x0);
u64 v173 = G_710182C368;
u64 t79 = (u64)((v172 == 0x0ull) ? v173 : v172);
u64 m650;
u64 m653;
u64 m659;
u64 m660;
u64 m661;
u64 m662;
u64 m663;
f32 m645;
f32 m646;
f32 m647;
f32 m648;
u64 m649;
if (t79 == 0) {
m650 = m637;
m653 = m621;
m659 = m628;
m660 = m629;
m661 = m630;
m662 = m631;
m663 = m632;
m645 = m613;
m646 = m614;
m647 = m615;
m648 = m616;
m649 = t79;
} else {
u64 v174 = At<u64>((void*)t79, 0x0);
u64 v175 = At<u64>((void*)v174, 0x30);
Pair2 p29 = ((Pair2 (*)(u64, u64))v175)(t79, m637);
u64 r29 = p29.x;
u64 y29 = p29.y;
m650 = y29;
m653 = 0x0;
m659 = 0x0;
m660 = 0x0;
m661 = 0x0;
m662 = 0x0;
m663 = 0x0;
m645 = 0.0f;
m646 = 0.0f;
m647 = 0.0f;
m648 = 0.0f;
m649 = r29;
}
m675 = m650;
m678 = m653;
m684 = m659;
m685 = m660;
m686 = m661;
m687 = m662;
m688 = m663;
m670 = m645;
m671 = m646;
m672 = m647;
m673 = m648;
m674 = m649;
} else {
m675 = m637;
m678 = m621;
m684 = m628;
m685 = m629;
m686 = m630;
m687 = m631;
m688 = m632;
m670 = m613;
m671 = m614;
m672 = m615;
m673 = m616;
m674 = m617;
}
u32 v176 = At<u32>((void*)m599, 0x0);
At<u64>((void*)m599, 0x8) = m627;
At<u32>((void*)m599, 0x4) = (u32)l13;
m716 = v176;
m701 = (u64)(u32)l13;
m700 = m675;
m703 = m678;
m711 = m684;
m712 = m685;
m713 = m686;
m714 = m687;
m715 = m688;
m695 = m670;
m696 = m671;
m697 = m672;
m698 = m673;
m699 = m674;
} else {
m716 = v164;
m701 = t64;
m700 = m590;
m703 = m593;
m711 = m601;
m712 = m602;
m713 = m603;
m714 = m604;
m715 = m605;
m695 = m585;
m696 = m586;
m697 = m587;
m698 = m588;
m699 = m589;
}
u32 m741;
u64 m727;
u64 m730;
u64 m736;
u64 m737;
u64 m738;
u64 m739;
u64 m740;
f32 m722;
f32 m723;
f32 m724;
f32 m725;
u64 m726;
if ((s32)m716 >= (s32)(u32)m701) {
u32 t80 = (u32)((u32)m701 << 1);
u32 t81 = (u32)(((u32)m701 == 0x0u) ? 0x4u : t80);
u64 t82 = (u64)(s32)t81;
Pair2 p30 = Fn_ReservePodElems3F7F50(m599, t82);
u64 r30 = p30.x;
u64 y30 = p30.y;
u32 v177 = At<u32>((void*)m599, 0x0);
m741 = v177;
m727 = y30;
m730 = 0x0;
m736 = 0x0;
m737 = 0x0;
m738 = 0x0;
m739 = 0x0;
m740 = 0x0;
m722 = 0.0f;
m723 = 0.0f;
m724 = 0.0f;
m725 = 0.0f;
m726 = r30;
} else {
m741 = m716;
m727 = m700;
m730 = m703;
m736 = m711;
m737 = m712;
m738 = m713;
m739 = m714;
m740 = m715;
m722 = m695;
m723 = m696;
m724 = m697;
m725 = m698;
m726 = m699;
}
u64 v178 = At<u64>((void*)m599, 0x8);
u32 t83 = (u32)(m741 + 0x1u);
At<u32>((void*)m599, 0x0) = t83;
u64 t84 = (u64)&((u64*)(v178))[(u64)(s32)m741];
At<void*>((void*)t84, 0x0) = (u8*)m357 + 0x24;
u64 v179 = At<u64>((void*)m357, 0x5C);
u64 m783;
void* m792;
u64 m786;
u64 m793;
u64 m794;
u64 m795;
u64 m796;
u64 m797;
f32 m778;
f32 m779;
f32 m780;
f32 m781;
u64 m782;
if (v179 != 0) {
m783 = m727;
m792 = (u8*)v179 + 0x3C;
m786 = m730;
m793 = m736;
m794 = m737;
m795 = m738;
m796 = m739;
m797 = m740;
m778 = m722;
m779 = m723;
m780 = m724;
m781 = m725;
m782 = m726;
} else {
u8 t85 = __atomic_load_n((u8*)(G_7101875EE4 + 0x4), __ATOMIC_ACQUIRE);
u64 m758;
u64 m761;
u64 m767;
u64 m768;
u64 m769;
u64 m770;
u64 m771;
f32 m753;
f32 m754;
f32 m755;
f32 m756;
u64 m757;
if ((((u32)t85 >> 0) & 1) == 0) {
Pair2 p31 = Fn___cxa_guard_acquire((G_7101875EE4 + 0x4));
u64 r31 = p31.x;
u64 y31 = p31.y;
u64 m748;
u64 m747;
if ((u32)r31 == 0) {
m748 = y31;
m747 = r31;
} else {
u64 r32 = Fn_Crc32UpdateString(G_71013A57F2, 0xFFFFFFFF);
At<u32>(G_7101875EE4, 0) = (u32)r32;
Pair2 p33 = Fn___cxa_guard_release(G_7101875EE4 + 0x4);
u64 r33 = p33.x;
u64 y33 = p33.y;
m748 = y33;
m747 = r33;
}
m758 = m748;
m761 = 0x0;
m767 = 0x0;
m768 = 0x0;
m769 = 0x0;
m770 = 0x0;
m771 = 0x0;
m753 = 0.0f;
m754 = 0.0f;
m755 = 0.0f;
m756 = 0.0f;
m757 = m747;
} else {
m758 = m727;
m761 = m730;
m767 = m736;
m768 = m737;
m769 = m738;
m770 = m739;
m771 = m740;
m753 = m722;
m754 = m723;
m755 = m724;
m756 = m725;
m757 = m726;
}
m783 = m758;
m792 = G_7101875EE4;
m786 = m761;
m793 = m767;
m794 = m768;
m795 = m769;
m796 = m770;
m797 = m771;
m778 = m753;
m779 = m754;
m780 = m755;
m781 = m756;
m782 = m757;
}
u8 t86 = __atomic_load_n((u8*)(G_7101875EE4 + 0x4), __ATOMIC_ACQUIRE);
u64 m815;
u64 m818;
u64 m824;
u64 m825;
u64 m826;
u64 m827;
u64 m828;
f32 m810;
f32 m811;
f32 m812;
f32 m813;
u64 m814;
if ((((u32)t86 >> 0) & 1) == 0) {
Pair2 p34 = Fn___cxa_guard_acquire((G_7101875EE4 + 0x4));
u64 r34 = p34.x;
u64 y34 = p34.y;
u64 m805;
u64 m804;
if ((u32)r34 == 0) {
m805 = y34;
m804 = r34;
} else {
u64 r35 = Fn_Crc32UpdateString(G_71013A57F2, 0xFFFFFFFF);
At<u32>(G_7101875EE4, 0) = (u32)r35;
Pair2 p36 = Fn___cxa_guard_release(G_7101875EE4 + 0x4);
u64 r36 = p36.x;
u64 y36 = p36.y;
m805 = y36;
m804 = r36;
}
m815 = m805;
m818 = 0x0;
m824 = 0x0;
m825 = 0x0;
m826 = 0x0;
m827 = 0x0;
m828 = 0x0;
m810 = 0.0f;
m811 = 0.0f;
m812 = 0.0f;
m813 = 0.0f;
m814 = m804;
} else {
m815 = m783;
m818 = m786;
m824 = m793;
m825 = m794;
m826 = m795;
m827 = m796;
m828 = m797;
m810 = m778;
m811 = m779;
m812 = m780;
m813 = m781;
m814 = m782;
}
u32 v180 = At<u32>((void*)m792, 0x0);
u32 v181 = At<u32>(G_7101875EE4, 0);
u64 m1118;
if (v180 == v181) {
m1118 = m814;
} else {
u64 v182 = At<u64>(a2, 0x38);
void* m880;
u64 m874;
u64 m881;
u64 m882;
u64 m883;
u64 m884;
u64 m885;
f32 m866;
f32 m867;
f32 m868;
f32 m869;
u64 m870;
if (v182 != 0) {
m880 = (u8*)v182 + 0x3C;
m874 = m818;
m881 = m824;
m882 = m825;
m883 = m826;
m884 = m827;
m885 = m828;
m866 = m810;
m867 = m811;
m868 = m812;
m869 = m813;
m870 = m814;
} else {
u8 t87 = __atomic_load_n((u8*)(G_7101875EE4 + 0x4), __ATOMIC_ACQUIRE);
u64 m849;
u64 m855;
u64 m856;
u64 m857;
u64 m858;
u64 m859;
f32 m841;
f32 m842;
f32 m843;
f32 m844;
u64 m845;
if ((((u32)t87 >> 0) & 1) == 0) {
u64 r37 = ((u64 (*)(void*, u64))Fn___cxa_guard_acquire)((G_7101875EE4 + 0x4), m815);
u64 m835;
if ((u32)r37 == 0) {
m835 = r37;
} else {
u64 r38 = Fn_Crc32UpdateString(G_71013A57F2, 0xFFFFFFFF);
At<u32>(G_7101875EE4, 0) = (u32)r38;
u64 r39 = ((u64 (*)(void*))Fn___cxa_guard_release)(G_7101875EE4 + 0x4);
m835 = r39;
}
m849 = 0x0;
m855 = 0x0;
m856 = 0x0;
m857 = 0x0;
m858 = 0x0;
m859 = 0x0;
m841 = 0.0f;
m842 = 0.0f;
m843 = 0.0f;
m844 = 0.0f;
m845 = m835;
} else {
m849 = m818;
m855 = m824;
m856 = m825;
m857 = m826;
m858 = m827;
m859 = m828;
m841 = m810;
m842 = m811;
m843 = m812;
m844 = m813;
m845 = m814;
}
m880 = G_7101875EE4;
m874 = m849;
m881 = m855;
m882 = m856;
m883 = m857;
m884 = m858;
m885 = m859;
m866 = m841;
m867 = m842;
m868 = m843;
m869 = m844;
m870 = m845;
}
u64 v183 = self->mUnk5C8;
At<u64>(loc20, 0x30) = 0x0;
At<u64>(loc20, 0x38) = 0x0;
u64 v184 = (u64)(s32)self->mUnk5C0;
u32 v185 = At<u32>((void*)m880, 0x0);
u64 t88 = (u64)&((f32*)(v183))[v184];
u64 m894;
if ((s32)(u32)v184 < (s32)0x1u) {
m894 = v183;
} else {
u64 t89 = (u64)(v184 & 0x3FFFFFFFFFFFFFFFull);
u64 m888;
u64 l17 = v183;
u64 l18 = t89;
u64 l19 = m874;
for (;;) {
u64 t90 = (u64)(l18 >> 1);
u64 t91 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l18 >> 1));
u64 t92 = (u64)(l18 + t91);
u64 t93 = (u64)&((f32*)(l17))[t90];
u32 v186 = At<u32>((void*)t93, 0x0);
u64 t94 = (u64)((v186 < v185) ? t92 : t90);
u64 t95 = (u64)((v186 < v185) ? (u64)((u64)t93 + 0x4) : l17);
if ((s64)t94 > (s64)0x0ull) {
u64 nl17 = t95;
u64 nl18 = t94;
u64 nl19 = t90;
l17 = nl17;
l18 = nl18;
l19 = nl19;
continue;
} else {
m888 = t95;
break;
}
}
m894 = m888;
}
u64 t96 = (u64)(m894 - v183);
u64 t97 = (u64)((s64)t96 >> 2);
u64 v187 = self->mUnk5D8;
u64 t98 = (u64)&((Stride<16>*)(v187))[t97];
u64 m965;
u64 m955;
if (t88 == m894) {
goto tail40;
}
{
u32 v188 = At<u32>((void*)m894, 0x0);
if (v185 < v188) {
goto tail40;
} else {
goto tail41;
}
tail41:;
{
}
m965 = t98;
m955 = m870;
goto tail43;
}
tail40:;
{
u32 v189 = self->mUnk5C4;
u32 t99 = (u32)((u32)v184 + 0x1u);
u64 m919;
u64 m920;
u64 m921;
u64 m922;
u64 m923;
f32 m905;
f32 m906;
f32 m907;
f32 m908;
if (t99 > v189) {
Fn_U32GrowVector_Grow2((u8*)self + 0x5C0, 0x1);
m919 = 0x0;
m920 = 0x0;
m921 = 0x0;
m922 = 0x0;
m923 = 0x0;
m905 = 0.0f;
m906 = 0.0f;
m907 = 0.0f;
m908 = 0.0f;
} else {
m919 = m881;
m920 = m882;
m921 = m883;
m922 = m884;
m923 = m885;
m905 = m866;
m906 = m867;
m907 = m868;
m908 = m869;
}
u64 t100 = (u64)(~t97);
if (!((s64)(u64)(t100 + v184) < 0)) {
u64 l20 = v184;
for (;;) {
u64 v190 = self->mUnk5C8;
u64 t101 = (u64)&((f32*)(v190))[l20];
u32 v191 = At<u32>((void*)t101, -0x4);
At<u32>((void*)t101, 0x0) = v191;
if (t97 != (u64)((u64)l20 - 0x1)) {
l20 = (u64)((u64)l20 - 0x1);
continue;
} else {
break;
}
}
}
u64 v192 = self->mUnk5C8;
u64 t102 = (u64)&((f32*)(v192))[t97];
At<u32>((void*)t102, 0x0) = v185;
u32 v193 = self->mUnk5C0;
u32 t103 = (u32)(v193 + 0x1u);
self->mUnk5C0 = t103;
u64 r41 = Fn_Init6C3988((u8*)self + 0x5D0, t98, (loc20 + 0x30), m919, m920, m921, m922, m923);
u64 v194 = At<u64>(loc20, 0x38);
u64 m943;
if (v194 == 0) {
m943 = r41;
} else {
u64 v195 = G_710182C358;
u64 v196 = G_710182C348;
u64 t104 = (u64)(v194 - v196);
u64 t105 = (u64)(t104 >> 17);
u64 t106 = (u64)(t105 & 0x7FFFFFFFFFF8ull);
u64 t107 = (u64)((u8*)v195) + t106;
u64 v197 = At<u64>((void*)t107, 0x0);
u64 v198 = G_710182C368;
u64 t108 = (u64)((v197 == 0x0ull) ? v198 : v197);
u64 m935;
if (t108 == 0) {
m935 = t108;
} else {
u64 v199 = At<u64>((void*)t108, 0x0);
u64 v200 = At<u64>((void*)v199, 0x30);
u64 r42 = ((u64 (*)(u64, u64))v200)(t108, v194);
m935 = r42;
}
m943 = m935;
}
m965 = r41;
m955 = m943;
}
tail43:;
u32 v201 = At<u32>((void*)m965, 0x0);
u32 v202 = At<u32>((void*)m965, 0x4);
u64 t109 = (u64)(s32)v202;
u64 t110 = (u64)(s32)v201;
u64 t111 = (u64)(t110 + 0x1ull);
u32 m1083;
u64 m1068;
u64 m1066;
if (t111 > t109) {
u32 t112 = (u32)((u32)t109 << 1);
u32 t113 = (u32)((t112 > 0x1u) ? t112 : 0x0u + 1);
u64 t114 = (u64)(s32)t113;
u64 l21 = t114;
for (;;) {
u64 t115 = (u64)(l21 << 1);
if (l21 < t111) {
l21 = t115;
continue;
} else {
break;
}
}
u64 t116 = (u64)(l21 << 3);
u32 m1000;
u64 m1001;
u64 m994;
u64 m984;
if (t116 == 0) {
m1000 = v201;
m1001 = t110;
m994 = 0x0;
m984 = t116;
} else {
u64 r43 = Fn__ZnamPKcPv(t116, G_71013B3A56, 0x0);
u32 v203 = At<u32>((void*)m965, 0x0);
u64 t117 = (u64)(s32)v203;
m1000 = v203;
m1001 = t117;
m994 = r43;
m984 = r43;
}
u64 v204 = At<u64>((void*)m965, 0x8);
u64 m1004;
if (m1000 == 0) {
m1004 = v204;
} else {
u64 t118 = (u64)(m1001 << 3);
u64 l22 = v204;
u64 l23 = t118;
u64 l24 = m994;
for (;;) {
u64 v205 = At<u64>((void*)l22, 0x0);
u64 t119 = (u64)(l23 - 0x8ull);
At<u64>((void*)l24, 0x0) = v205;
if (l23 != 0x8ull) {
u64 nl22 = (u64)((u64)l22 + 0x8);
u64 nl23 = t119;
u64 nl24 = (u64)((u64)l24 + 0x8);
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
} else {
break;
}
}
u64 v206 = At<u64>((void*)m965, 0x8);
m1004 = v206;
}
u64 m1041;
if (m1004 != 0) {
u64 v207 = G_710182C358;
u64 v208 = G_710182C348;
u64 t120 = (u64)(m1004 - v208);
u64 t121 = (u64)(t120 >> 17);
u64 t122 = (u64)(t121 & 0x7FFFFFFFFFF8ull);
u64 t123 = (u64)((u8*)v207) + t122;
u64 v209 = At<u64>((void*)t123, 0x0);
u64 v210 = G_710182C368;
u64 t124 = (u64)((v209 == 0x0ull) ? v210 : v209);
u64 m1016;
if (t124 == 0) {
m1016 = t124;
} else {
u64 v211 = At<u64>((void*)t124, 0x0);
u64 v212 = At<u64>((void*)v211, 0x30);
u64 r44 = ((u64 (*)(u64, u64))v212)(t124, m1004);
m1016 = r44;
}
m1041 = m1016;
} else {
m1041 = m984;
}
u32 v213 = At<u32>((void*)m965, 0x0);
At<u64>((void*)m965, 0x8) = m994;
At<u32>((void*)m965, 0x4) = (u32)l21;
m1083 = v213;
m1068 = (u64)(u32)l21;
m1066 = m1041;
} else {
m1083 = v201;
m1068 = t109;
m1066 = m955;
}
u32 m1108;
u64 m1093;
if ((s32)m1083 >= (s32)(u32)m1068) {
u32 t125 = (u32)((u32)m1068 << 1);
u32 t126 = (u32)(((u32)m1068 == 0x0u) ? 0x4u : t125);
u64 t127 = (u64)(s32)t126;
u64 r45 = ((u64 (*)(u64, u64))Fn_ReservePodElems3F7F50)(m965, t127);
u32 v214 = At<u32>((void*)m965, 0x0);
m1108 = v214;
m1093 = r45;
} else {
m1108 = m1083;
m1093 = m1066;
}
u32 t128 = (u32)(m1108 + 0x1u);
At<u32>((void*)m965, 0x0) = t128;
u64 v215 = At<u64>((void*)m965, 0x8);
u64 t129 = (u64)&((u64*)(v215))[(u64)(s32)m1108];
At<void*>((void*)t129, 0x0) = (u8*)m357 + 0x24;
m1118 = m1093;
}
u64 v216 = At<u64>(a2, 0x38);
u32 m1139;
if (v216 != 0) {
u32 v217 = At<u32>((void*)v216, 0x0);
m1139 = v217;
} else {
u64 v218 = At<u64>(a2, 0x30);
u64 t130 = (u64)((v218 == 0x0ull) ? (u64)(u64)G_71013CB294 : v218);
u32 v219 = At<u32>((void*)t130, 0x0);
m1139 = v219;
}
u64 m1159;
u64 m1158;
if (m1139 != 0x1344B4AAu) {
Pair2 p46 = Fn_71006C3C1C((u8*)self + 0x38618, (u64)m1139);
u64 r46 = p46.x;
u64 y46 = p46.y;
u64 m1147;
u64 m1146;
if (r46 != 0) {
m1147 = y46;
m1146 = r46;
} else {
u64 m1143;
u64 m1142;
if ((u64)((u64)self + 0x38630) != y46) {
m1143 = y46;
m1142 = r46;
} else {
u64 v220 = At<u64>(a2, 0x30);
u64 v221 = self->mUnk38640;
u64 t131 = (u64)((v220 == 0x0ull) ? (u64)(u64)G_71013CB294 : v220);
u64 t132 = (u64)((v216 == 0x0ull) ? t131 : v216);
u32 v222 = At<u32>((void*)t132, 0x0);
At<void*>(loc20, 0x8) = (u8*)m357 + 0x24;
At<u32>(loc20, 0x0) = v222;
new ((loc20 + 0x30)) Result(Fn_Init6C3EA8((u8*)self + 0x38618, v221, (loc20 + 0x0)));
m1143 = 0x0;
m1142 = 0x0;
}
m1147 = m1143;
m1146 = m1142;
}
m1159 = m1147;
m1158 = m1146;
} else {
m1159 = (u64)m1139;
m1158 = m1118;
}
u8 t133 = __atomic_load_n((u8*)(G_7101A151B0), __ATOMIC_ACQUIRE);
u64 m1191;
u64 m1190;
if ((((u32)t133 >> 0) & 1) == 0) {
Pair2 p48 = Fn___cxa_guard_acquire(G_7101A151B0);
u64 r48 = p48.x;
u64 y48 = p48.y;
u64 m1181;
u64 m1180;
if ((u32)r48 == 0) {
m1181 = y48;
m1180 = r48;
} else {
At<u64>(G_7101A15198, 0x10) = 0x0;
At<void*>(G_7101A15198, 0) = G_71013BF994;
At<u64>(G_7101A15198, 0x8) = 0x0;
Fn_7100015B50(G_710097F080, G_7101A15198, G_71017725E0);
Pair2 p50 = Fn___cxa_guard_release(G_7101A151B0);
u64 r50 = p50.x;
u64 y50 = p50.y;
m1181 = y50;
m1180 = r50;
}
m1191 = m1181;
m1190 = m1180;
} else {
m1191 = m1159;
m1190 = m1158;
}
u64 v223 = At<u64>(loc0, 0x18);
u32 v224 = At<u32>(loc0, 0x14);
void* m1283;
u64 m1274;
u64 m1379;
u64 m1275;
u64 m1380;
if (v224 == 0) {
u64 v225 = At<u64>((void*)v223, 0x20);
if (!(v225 == 0)) {
m1283 = (u8*)v223 + 0x28;
m1274 = m1190;
m1275 = m1191;
goto tail44;
}
} else {
u64 t134 = (u64)((m254 == 0x0ull) ? (u64)(u64)G_7101A15198 : (u64)((u64)m254 + 0x10));
u64 v226 = At<u64>((void*)t134, 0x10);
if (!(v226 == 0)) {
void* m1255;
u64 m1246;
u64 m1247;
if (m254 != 0) {
m1255 = (u8*)m254 + 0x28;
m1246 = m1190;
m1247 = m1191;
} else {
u8 t135 = __atomic_load_n((u8*)(G_7101875EE4 + 0x4), __ATOMIC_ACQUIRE);
u64 m1221;
u64 m1222;
if ((((u32)t135 >> 0) & 1) == 0) {
Pair2 p51 = Fn___cxa_guard_acquire((G_7101875EE4 + 0x4));
u64 r51 = p51.x;
u64 y51 = p51.y;
u64 m1211;
u64 m1212;
if ((u32)r51 == 0) {
m1211 = r51;
m1212 = y51;
} else {
u64 r52 = Fn_Crc32UpdateString(G_71013A57F2, 0xFFFFFFFF);
At<u32>(G_7101875EE4, 0) = (u32)r52;
Pair2 p53 = Fn___cxa_guard_release(G_7101875EE4 + 0x4);
u64 r53 = p53.x;
u64 y53 = p53.y;
m1211 = r53;
m1212 = y53;
}
m1221 = m1211;
m1222 = m1212;
} else {
m1221 = m1190;
m1222 = m1191;
}
m1255 = G_7101875EE4;
m1246 = m1221;
m1247 = m1222;
}
m1283 = m1255;
m1274 = m1246;
m1275 = m1247;
goto tail44;
}
}
m1379 = m1190;
m1380 = m1191;
goto tail45;
tail44:;
{
u32 v227 = At<u32>((void*)m1283, 0x0);
u64 v228 = At<u64>(self, 0x54670);
u64 m1354;
u64 m1355;
if (v228 == 0) {
u64 v229 = self->mUnk54650;
u64 v230 = At<u64>((void*)v229, 0x0);
self->mUnk54650 = v230;
At<u64>((void*)v229, 0x10) = 0x0;
At<u64>((void*)v229, 0x18) = 0x0;
At<u64>((void*)v229, 0x0) = 0x0;
At<u32>((void*)v229, 0x20) = 0x0;
At<u32>((void*)v229, 0x24) = v227;
At<void*>((void*)v229, 0x2C) = (u8*)m357 + 0x24;
At<u64>((void*)v229, 0x8) = 0x0;
u32 v231 = self->mUnk5465C;
At<void*>(self, 0x54668) = (u8*)v229 + 0x8;
At<void*>(self, 0x54670) = (u8*)v229 + 0x8;
At<void*>(self, 0x54660) = (u8*)v229 + 0x8;
u32 t136 = (u32)(v231 + 0x1u);
self->mUnk5465C = t136;
m1354 = m1274;
m1355 = m1275;
} else {
u64 m1292;
u64 l25 = 0x0;
u64 l26 = v228;
for (;;) {
u32 v232 = At<u32>((void*)l26, 0x1C);
u64 t137 = (u64)((v232 < v227) ? l25 : l26);
u64 t138 = (u64)((v232 < v227) ? (u64)((u64)l26 + 0x8) : l26);
u64 v233 = At<u64>((void*)t138, 0x0);
if (v233 != 0) {
u64 nl25 = t137;
u64 nl26 = v233;
l25 = nl25;
l26 = nl26;
continue;
} else {
m1292 = t137;
break;
}
}
u64 m1329;
u64 m1330;
if (m1292 == 0) {
goto tail46;
}
{
u32 v234 = At<u32>((void*)m1292, 0x1C);
if (!(v234 <= v227)) {
goto tail46;
}
m1329 = m1274;
m1330 = m1275;
goto tail47;
}
tail46:;
{
u64 m1304;
u64 m1305;
u64 l27 = v228;
for (;;) {
u32 v235 = At<u32>((void*)l27, 0x1C);
if (v227 >= v235) {
if (v235 >= v227) {
m1304 = (u64)((u64)self + 0x54660);
m1305 = m1275;
break;
} else {
u64 v236 = At<u64>((void*)l27, 0x8);
if (v236 != 0) {
l27 = v236;
continue;
} else {
u64 v237 = self->mUnk54650;
u64 v238 = At<u64>((void*)v237, 0x0);
self->mUnk54650 = v238;
At<u64>((void*)v237, 0x0) = 0x0;
At<void*>((void*)v237, 0x2C) = (u8*)m357 + 0x24;
At<u64>((void*)v237, 0x10) = 0x0;
At<u64>((void*)v237, 0x18) = l27;
At<u32>((void*)v237, 0x20) = 0x1;
At<u32>((void*)v237, 0x24) = v227;
At<u64>((void*)v237, 0x8) = 0x0;
At<void*>((void*)l27, 0x8) = (u8*)v237 + 0x8;
u64 v239 = At<u64>(self, 0x54668);
if (!(l27 != v239)) {
At<void*>(self, 0x54668) = (u8*)v237 + 0x8;
}
u32 v240 = self->mUnk5465C;
u32 t139 = (u32)(v240 + 0x1u);
self->mUnk5465C = t139;
Pair2 p54 = ((Pair2 (*)(void*, void*))Fn_RBTreeInsertFixup)((u8*)self + 0x54660, (u8*)v237 + 0x8);
u64 r54 = p54.x;
u64 y54 = p54.y;
m1304 = r54;
m1305 = y54;
break;
}
}
} else {
u64 v241 = At<u64>((void*)l27, 0x0);
if (v241 != 0) {
l27 = v241;
continue;
} else {
u64 v242 = self->mUnk54650;
u64 v243 = At<u64>((void*)v242, 0x0);
self->mUnk54650 = v243;
At<u64>((void*)v242, 0x0) = 0x0;
At<void*>((void*)v242, 0x2C) = (u8*)m357 + 0x24;
At<u64>((void*)v242, 0x10) = 0x0;
At<u64>((void*)v242, 0x18) = l27;
At<u32>((void*)v242, 0x20) = 0x1;
At<u32>((void*)v242, 0x24) = v227;
At<u64>((void*)v242, 0x8) = 0x0;
At<void*>((void*)l27, 0x0) = (u8*)v242 + 0x8;
u64 v244 = At<u64>(self, 0x54660);
if (l27 == v244) {
At<void*>(self, 0x54660) = (u8*)v242 + 0x8;
}
u32 v245 = self->mUnk5465C;
u32 t140 = (u32)(v245 + 0x1u);
self->mUnk5465C = t140;
Pair2 p55 = ((Pair2 (*)(void*, void*))Fn_RBTreeInsertFixup)((u8*)self + 0x54660, (u8*)v242 + 0x8);
u64 r55 = p55.x;
u64 y55 = p55.y;
m1304 = r55;
m1305 = y55;
break;
}
}
}
m1329 = m1304;
m1330 = m1305;
}
tail47:;
m1354 = m1329;
m1355 = m1330;
}
m1379 = m1354;
m1380 = m1355;
}
tail45:;
u64 t141 = (u64)((m254 == 0x0ull) ? (u64)(u64)G_71013C19FC : m254);
u64 t142 = (u64)((v224 != 0x0u) ? t141 : v223);
u64 v246 = At<u64>((void*)t142, 0x0);
u64 m1485;
u64 m1486;
if (!(v246 == 0)) {
goto tail48;
}
{
u64 t143 = (u64)((v224 != 0x0u) ? t141 : v223);
u64 v247 = At<u64>((void*)t143, 0x8);
if (v247 != 0) {
goto tail48;
}
m1485 = m1379;
m1486 = m1380;
goto tail49;
}
tail48:;
{
u64 v248 = At<u64>(self, 0x706A0);
u64 m1460;
u64 m1461;
if (v248 == 0) {
u64 v249 = self->mUnk70680;
u64 v250 = At<u64>((void*)v249, 0x0);
self->mUnk70680 = v250;
At<u64>((void*)v249, 0x10) = 0x0;
At<u64>((void*)v249, 0x18) = 0x0;
At<u64>((void*)v249, 0x0) = 0x0;
At<u32>((void*)v249, 0x20) = 0x0;
At<u32>((void*)v249, 0x24) = (u32)v246;
At<void*>((void*)v249, 0x2C) = (u8*)m357 + 0x24;
At<u64>((void*)v249, 0x8) = 0x0;
u32 v251 = self->mUnk7068C;
At<void*>(self, 0x70698) = (u8*)v249 + 0x8;
At<void*>(self, 0x706A0) = (u8*)v249 + 0x8;
At<void*>(self, 0x70690) = (u8*)v249 + 0x8;
u32 t144 = (u32)(v251 + 0x1u);
self->mUnk7068C = t144;
m1460 = m1379;
m1461 = m1380;
} else {
u64 m1398;
u64 l28 = 0x0;
u64 l29 = v248;
for (;;) {
u32 v252 = At<u32>((void*)l29, 0x1C);
u64 t145 = (u64)((v252 < (u32)v246) ? l28 : l29);
u64 t146 = (u64)((v252 < (u32)v246) ? (u64)((u64)l29 + 0x8) : l29);
u64 v253 = At<u64>((void*)t146, 0x0);
if (v253 != 0) {
u64 nl28 = t145;
u64 nl29 = v253;
l28 = nl28;
l29 = nl29;
continue;
} else {
m1398 = t145;
break;
}
}
u64 m1435;
u64 m1436;
if (m1398 == 0) {
goto tail50;
}
{
u32 v254 = At<u32>((void*)m1398, 0x1C);
if (!(v254 <= (u32)v246)) {
goto tail50;
}
m1435 = m1379;
m1436 = m1380;
goto tail51;
}
tail50:;
{
u64 m1410;
u64 m1411;
u64 l30 = v248;
for (;;) {
u32 v255 = At<u32>((void*)l30, 0x1C);
if (v255 <= (u32)v246) {
if (v255 >= (u32)v246) {
m1410 = (u64)((u64)self + 0x70690);
m1411 = m1380;
break;
} else {
u64 v256 = At<u64>((void*)l30, 0x8);
if (v256 != 0) {
l30 = v256;
continue;
} else {
u64 v257 = self->mUnk70680;
u64 v258 = At<u64>((void*)v257, 0x0);
self->mUnk70680 = v258;
At<u64>((void*)v257, 0x0) = 0x0;
At<void*>((void*)v257, 0x2C) = (u8*)m357 + 0x24;
At<u64>((void*)v257, 0x10) = 0x0;
At<u64>((void*)v257, 0x18) = l30;
At<u32>((void*)v257, 0x20) = 0x1;
At<u32>((void*)v257, 0x24) = (u32)v246;
At<u64>((void*)v257, 0x8) = 0x0;
At<void*>((void*)l30, 0x8) = (u8*)v257 + 0x8;
u64 v259 = At<u64>(self, 0x70698);
if (!(l30 != v259)) {
At<void*>(self, 0x70698) = (u8*)v257 + 0x8;
}
u32 v260 = self->mUnk7068C;
u32 t147 = (u32)(v260 + 0x1u);
self->mUnk7068C = t147;
Pair2 p56 = ((Pair2 (*)(void*, void*))Fn_RBTreeInsertFixup)((u8*)self + 0x70690, (u8*)v257 + 0x8);
u64 r56 = p56.x;
u64 y56 = p56.y;
m1410 = r56;
m1411 = y56;
break;
}
}
} else {
u64 v261 = At<u64>((void*)l30, 0x0);
if (v261 != 0) {
l30 = v261;
continue;
} else {
u64 v262 = self->mUnk70680;
u64 v263 = At<u64>((void*)v262, 0x0);
self->mUnk70680 = v263;
At<u64>((void*)v262, 0x0) = 0x0;
At<void*>((void*)v262, 0x2C) = (u8*)m357 + 0x24;
At<u64>((void*)v262, 0x10) = 0x0;
At<u64>((void*)v262, 0x18) = l30;
At<u32>((void*)v262, 0x20) = 0x1;
At<u32>((void*)v262, 0x24) = (u32)v246;
At<u64>((void*)v262, 0x8) = 0x0;
At<void*>((void*)l30, 0x0) = (u8*)v262 + 0x8;
u64 v264 = At<u64>(self, 0x70690);
if (l30 == v264) {
At<void*>(self, 0x70690) = (u8*)v262 + 0x8;
}
u32 v265 = self->mUnk7068C;
u32 t148 = (u32)(v265 + 0x1u);
self->mUnk7068C = t148;
Pair2 p57 = ((Pair2 (*)(void*, void*))Fn_RBTreeInsertFixup)((u8*)self + 0x70690, (u8*)v262 + 0x8);
u64 r57 = p57.x;
u64 y57 = p57.y;
m1410 = r57;
m1411 = y57;
break;
}
}
}
m1435 = m1410;
m1436 = m1411;
}
tail51:;
m1460 = m1435;
m1461 = m1436;
}
m1485 = m1460;
m1486 = m1461;
}
tail49:;
m1533 = (loc20 + 0x18);
m1526 = m489;
m1510 = m1485;
m1511 = m1486;
}
tail28:;
u64 v266 = At<u64>((void*)m1533, 0x0);
u64 v267 = At<u64>((void*)m1533, 0x8);
u32 v268 = At<u32>((void*)m1533, 0x10);
At<u64>((void*)m1526, 0x0) = v266;
At<u64>((void*)m1526, 0x8) = v267;
m1559 = m1526;
m1566 = v268;
m1543 = m1510;
m1544 = m1511;
}
m1619 = m1559;
m1627 = m1566;
m1602 = m1543;
m1603 = m1544;
goto tail52;
}
tail16:;
{
u64 v269 = At<u64>(G_71013CB294, 0);
u64 v270 = At<u64>(G_71013CB294, 0x8);
ret.mUnk00 = v269;
ret.mUnk08 = v270;
u32 v271 = At<u32>(G_71013CB294, 0x10);
m1619 = (u64)(u64)&ret;
m1627 = v271;
m1602 = m1576;
m1603 = m1577;
}
tail52:;
m1654 = m1619;
m1662 = m1627;
m1637 = m1602;
m1638 = m1603;
}
tail6:;
At<u32>((void*)m1654, 0x10) = m1662;
return ret;
}
