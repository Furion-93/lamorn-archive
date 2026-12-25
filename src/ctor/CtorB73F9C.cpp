// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710182C348[] __asm__("g_710182C348");
Pair2 Fn_710034D318(u64, void*, u64) __asm__("Fn_710034D318");
Pair2 Fn_710055E410(u64, void*, void*, u64) __asm__("Fn_710055E410");
Pair2 Fn_710055E68C(u64, u64) __asm__("Fn_710055E68C");
void Fn_7100A44A28(u64) __asm__("Fn_7100A44A28");
void Fn_7100A4BE9C(u64) __asm__("Fn_7100A4BE9C");
void Fn_7100AA3AD8(u64) __asm__("Fn_7100AA3AD8");
Pair2 Fn_7100ABD740(u64, void*, void*, u64) __asm__("Fn_7100ABD740");
void Fn_7100AC6314(u64) __asm__("Fn_7100AC6314");
Pair2 Fn_7100AE4170(void*, void*, void*, u64) __asm__("Fn_7100AE4170");
Pair2 Fn_7100AEAB20(u64, void*, void*, u64) __asm__("Fn_7100AEAB20");
Pair2 Fn_7100AF44A0(u64, void*, void*, u64) __asm__("Fn_7100AF44A0");
Pair2 Fn_7100AF98E0(u64, void*, void*, u64) __asm__("Fn_7100AF98E0");
void Fn_7100CE4C54(void*) __asm__("Fn_7100CE4C54");
Pair2 Fn_7101279284(u64, void*) __asm__("Fn_7101279284");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Init12785B0(u64, u64) __asm__("_Z11Init12785B0P10Obj12785B0m");
Pair2 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Pair2 Fn_ReadPropsAA5E44(u64, void*) __asm__("_Z15ReadPropsAA5E44P11PropsAA5E44R12CInputStream");
Pair2 Fn_ReadPropsAE9B08(u64, void*, void*) __asm__("_Z15ReadPropsAE9B08P11PropsAE9B08R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadPropsCE50FC(u64, void*, void*) __asm__("_Z15ReadPropsCE50FCP11PropsCE50FCR12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadPropsCE5284(u64, void*, void*) __asm__("_Z15ReadPropsCE5284P11PropsCE5284R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadPropsCE53F0(u64, void*, void*) __asm__("_Z15ReadPropsCE53F0P11PropsCE53F0R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjB73F9C {
u8 mPad0[0x18];
u32 mUnk18;  // 0x18
u32 mUnk1C;  // 0x1C
u64 mUnk20;  // 0x20
u8 mPad28[0x10];
u32 mUnk38;  // 0x38
u8 mPad3C[0x4];
u64 mUnk40;  // 0x40
u8 mPad48[0x190];
u64 mUnk1D8;  // 0x1D8
f32 mUnk1E0;  // 0x1E0
u8 mPad1E4[0x8];
f32 mUnk1EC;  // 0x1EC
u8 mPad1F0[0x10];
u32 mUnk200;  // 0x200
u8 mPad204[0x4];
u64 mUnk208;  // 0x208
u8 mPad210[0x10];
u32 mUnk220;  // 0x220
u8 mPad224[0x4];
u64 mUnk228;  // 0x228
u8 mPad230[0x28];
u32 mUnk258;  // 0x258
u8 mPad25C[0x4];
u64 mUnk260;  // 0x260
u8 mPad268[0x10];
u32 mUnk278;  // 0x278
u32 mUnk27C;  // 0x27C
u64 mUnk280;  // 0x280
u8 mPad288[0x118];
u32 mUnk3A0;  // 0x3A0
u8 mPad3A4[0x4];
u64 mUnk3A8;  // 0x3A8
u8 mPad3B0[0x10];
u32 mUnk3C0;  // 0x3C0
u8 mPad3C4[0x4];
u64 mUnk3C8;  // 0x3C8
u64 mUnk3D0;  // 0x3D0
u64 mUnk3D8;  // 0x3D8
u32 mUnk3E0;  // 0x3E0
u32 mUnk3E4;  // 0x3E4
u64 mUnk3E8;  // 0x3E8
u32 mUnk3F0;  // 0x3F0
u32 mUnk3F4;  // 0x3F4
u32 mUnk3F8;  // 0x3F8
u32 mUnk3FC;  // 0x3FC
u32 mUnk400;  // 0x400
u32 mUnk404;  // 0x404
u32 mUnk408;  // 0x408
u32 mUnk40C;  // 0x40C
u32 mUnk410;  // 0x410
u32 mUnk414;  // 0x414
u32 mUnk418;  // 0x418
u32 mUnk41C;  // 0x41C
u32 mUnk420;  // 0x420
u32 mUnk424;  // 0x424
u8 mUnk428;  // 0x428
u8 mUnk429;  // 0x429
};

u64 Fn_7100B73F9C(ObjB73F9C* self, u8* a1, u8* a2) __asm__("Fn_7100B73F9C");

// 0x7100B73F9C
u64 Fn_7100B73F9C(ObjB73F9C* self, u8* a1, u8* a2) {
alignas(16) u8 frame[0x190];
u32 v0 = (u32)At<u8>(a1, 0x29);
At<u16>(frame, 0x108) = 0x0;
u32 m16;
u64 m8;
if (v0 == 0) {
Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x2, 0x0);  // cold
u64 r0 = p0.x;  // cold
u64 y0 = p0.y;  // cold
u32 v1 = (u32)At<u16>(frame, 0x108);  // cold
m16 = v1;  // cold
m8 = r0;  // cold
} else {
u64 v2 = At<u64>(a1, 0x20);
u64 v3 = At<u64>(a1, 0x8);
u64 t0 = (u64)((u8*)v2) + v3;
u32 v4 = (u32)At<u16>((void*)t0, 0x0);
At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
u64 v5 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
m16 = v4;
m8 = (u64)(u64)self;
}
u32 v6 = At<u32>(a1, 0x38);
u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
u64 m1288;
if (t2 == 0) {
m1288 = m8;
} else {
At<void*>(frame, 0xE8) = (u8*)self + 0x390;
At<void*>(frame, 0xF0) = (u8*)self + 0x3B0;
At<void*>(frame, 0xC0) = (u8*)self + 0x268;
At<void*>(frame, 0xC8) = (u8*)self + 0x3D0;
At<void*>(frame, 0xA8) = (u8*)self + 0x230;
At<void*>(frame, 0xB0) = (u8*)self + 0x288;
At<void*>(frame, 0xD8) = (u8*)self + 0x210;
At<void*>(frame, 0xE0) = (u8*)self + 0x248;
At<void*>(frame, 0xD0) = (u8*)self + 0x1F0;
At<void*>(frame, 0xA0) = (u8*)self + 0x1C4;
At<void*>(frame, 0x90) = (u8*)self + 0x19C;
At<void*>(frame, 0x98) = (u8*)self + 0x1B0;
At<void*>(frame, 0x80) = (u8*)self + 0x174;
At<void*>(frame, 0x88) = (u8*)self + 0x188;
At<void*>(frame, 0x70) = (u8*)self + 0x14C;
At<void*>(frame, 0x78) = (u8*)self + 0x160;
At<void*>(frame, 0x60) = (u8*)self + 0x124;
At<void*>(frame, 0x68) = (u8*)self + 0x138;
At<void*>(frame, 0x50) = (u8*)self + 0xFC;
At<void*>(frame, 0x58) = (u8*)self + 0x110;
At<void*>(frame, 0x40) = (u8*)self + 0xD4;
At<void*>(frame, 0x48) = (u8*)self + 0xE8;
At<void*>(frame, 0x30) = (u8*)self + 0xAC;
At<void*>(frame, 0x38) = (u8*)self + 0xC0;
At<void*>(frame, 0x20) = (u8*)self + 0x84;
At<void*>(frame, 0x28) = (u8*)self + 0x98;
At<void*>(frame, 0x10) = (u8*)self + 0x5C;
At<void*>(frame, 0x18) = (u8*)self + 0x70;
At<void*>(frame, 0x8) = (u8*)self + 0x48;
At<void*>(frame, 0xB8) = (u8*)self + 0x8;
At<void*>(frame, 0x0) = (frame + 0x118);
u64 m1268;
u64 l0 = m8;
u64 l2 = 0x0;
for (;;) {
u32 v7 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m24;
u64 m22;
if (v7 == 0) {
Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r1 = p1.x;
u64 y1 = p1.y;
u32 v8 = At<u32>(frame, 0x108);
m24 = v8;
m22 = r1;
} else {
u64 v9 = At<u64>(a1, 0x20);
u64 v10 = At<u64>(a1, 0x8);
u64 t3 = (u64)((u8*)v9) + v10;
u32 v11 = At<u32>((void*)t3, 0x0);
At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
u64 v12 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
m24 = v11;
m22 = l0;
}
u32 v13 = At<u32>(a1, 0x38);
u32 m27;
if (v13 == 0) {
u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
m27 = t4;  // cold
} else {
m27 = m24;
}
u32 v14 = (u32)At<u8>(a1, 0x29);
At<u16>(frame, 0x108) = 0x0;
u32 m45;
u32 m44;
u32 m53;
u64 m41;
u64 m50;
u32 m54;
u32 m35;
u64 m32;
u32 m36;
if (v14 == 0) {
Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x2, 0x0);
u64 r2 = p2.x;
u64 y2 = p2.y;
u32 v15 = (u32)At<u16>(frame, 0x108);
u32 v16 = At<u32>(a1, 0x38);
if (!(v16 != 0)) {
m45 = v15;
m44 = v16;
m41 = r2;
goto tail0;
}
m35 = v16;
m32 = r2;
m36 = v15;
} else {
u64 v17 = At<u64>(a1, 0x20);
u64 v18 = At<u64>(a1, 0x8);
u64 t5 = (u64)((u8*)v17) + v18;
u32 v19 = (u32)At<u16>((void*)t5, 0x0);
At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
u64 v20 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
if (v13 == 0) {
m45 = v19;
m44 = v13;
m41 = m22;
goto tail0;
}
m35 = v13;
m32 = m22;
m36 = v19;
}
m53 = m35;
m50 = m32;
m54 = m36;
goto tail1;
tail0:;
{
u32 t6 = (u32)(u32)(((m45 >> 8) & 0x00FF00FF) | ((m45 & 0x00FF00FF) << 8));
m53 = m44;
m50 = m41;
m54 = t6;
}
tail1:;
u64 m1253;
u64 m1210;
if ((s32)m27 <= (s32)0xFCC5CD7Au) {
u64 m685;
if ((s32)m27 > (s32)0xA8433D5Bu) {
u64 m433;
if ((s32)m27 > (s32)0xDA6AC4CEu) {
u64 m286;
if ((s32)m27 > (s32)0xE45435B9u) {
u64 m193;
if (m27 == 0xE45435BAu) {
u32 v21 = self->mUnk3E0;
At<u32>(frame, 0x108) = 0x0;
u32 v22 = (u32)At<u8>(a1, 0x29);
u32 m72;
u32 m82;
u64 m69;
u64 m79;
u32 m62;
u64 m59;
if (v22 == 0) {
Pair2 p3 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r3 = p3.x;
u64 y3 = p3.y;
u32 v23 = At<u32>(frame, 0x108);
u32 v24 = At<u32>(a1, 0x38);
if (!(v24 != 0)) {
m72 = v23;
m69 = r3;
goto tail6;
}
m62 = v23;
m59 = r3;
} else {
u64 v25 = At<u64>(a1, 0x20);
u64 v26 = At<u64>(a1, 0x8);
u64 t7 = (u64)((u8*)v25) + v26;
u32 v27 = At<u32>((void*)t7, 0x0);
At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
u64 v28 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
if (m53 == 0) {
m72 = v27;
m69 = m50;
goto tail6;
}
m62 = v27;
m59 = m50;
}
m82 = m62;
m79 = m59;
goto tail7;
tail6:;
{
u32 t8 = (u32)__builtin_bswap32(m72);
m82 = t8;
m79 = m69;
}
tail7:;
u64 m122;
if (m82 == v21) {
m122 = m79;
} else {
u64 v29 = At<u64>(a2, 0x0);
At<u64>(frame, 0xF8) = v29;
At<void*>(frame, 0x100) = (frame + 0xF8);
u64 v30 = At<u64>(frame, 0xC8);
At<u64>(frame, 0x108) = v29;
At<u64>(frame, 0x110) = 0x0;
u64 v31 = At<u64>(frame, 0x0);
At<u64>((void*)v31, 0x0) = 0x0;
At<u64>((void*)v31, 0x8) = 0x0;
if (!((u8*)((frame + 0x108)) == (u8*)v30)) {
u64 v32 = self->mUnk3E8;
self->mUnk3E0 = 0x0;
if (v32 == 0) {
goto tail8;
}
{
u64 v33 = self->mUnk3D8;
if (!((u8*)v33 != (u8*)v32)) {
goto tail8;
}
u64 v34 = At<u64>(G_710182C348, 0x10);
u64 v35 = At<u64>(G_710182C348, 0);
u64 t9 = (u64)(v32 - v35);
u64 t10 = (u64)(t9 >> 17);
u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
u64 t12 = (u64)((u8*)v34) + t11;
u64 v36 = At<u64>((void*)t12, 0x0);
u64 v37 = At<u64>(G_710182C348, 0x20);
u64 t13 = (u64)((v36 == 0x0ull) ? v37 : v36);
if (t13 == 0) {
goto tail8;
}
{
u64 v38 = At<u64>((void*)t13, 0x0);
u64 v39 = At<u64>((void*)v38, 0x30);
((void (*)(u64, u64))v39)(t13, v32);
u64 v40 = At<u64>(frame, 0x108);
u64 v41 = At<u64>(frame, 0x110);
self->mUnk3D8 = 0x0;
self->mUnk3D0 = v40;
if (v41 == 0) {
goto tail10;
}
u64 m85;
if (v41 == (u64)(u64)((frame + 0x108))) {
u64 v42 = At<u64>(frame, 0xC8);
m85 = v42;
} else {
At<void*>(frame, 0x110) = (frame + 0x108);
m85 = v41;
}
self->mUnk3D8 = m85;
goto tail11;
}
tail10:;
{
At<void*>(frame, 0x110) = (frame + 0x108);
}
tail11:;
goto tail12;
}
tail8:;
{
self->mUnk3D0 = v29;
self->mUnk3D8 = 0x0;
At<void*>(frame, 0x110) = (frame + 0x108);
}
tail12:;
u32 v43 = At<u32>(frame, 0x11C);
self->mUnk3E4 = v43;
u64 v44 = At<u64>(frame, 0x120);
self->mUnk3E8 = v44;
}
u64 v45 = At<u64>(frame, 0xC8);
self->mUnk3E0 = 0x0;
Pair2 p5 = Fn_Init12785B0(v45, (u64)m82);
u64 r5 = p5.x;
u64 y5 = p5.y;
m122 = r5;
}
u64 m147;
if (m82 == 0) {
m147 = m122;
} else {
u64 m140;
u64 l5 = (u64)m82;
for (;;) {
u32 v46 = self->mUnk3E0;
u32 v47 = self->mUnk3E4;
u32 m134;
if ((s32)v46 < (s32)v47) {
m134 = v46;
} else {
u64 v48 = At<u64>(frame, 0xC8);
u32 t14 = (u32)(v47 << 1);
u32 t15 = (u32)((v47 == 0x0u) ? 0x4u : t14);
u64 t16 = (u64)(s32)t15;
Fn_Init12785B0(v48, t16);
u32 v49 = self->mUnk3E0;
m134 = v49;
}
u64 v50 = self->mUnk3E8;
u32 t17 = (u32)(m134 + 0x1u);
u64 t18 = (u64)(s32)m134;
self->mUnk3E0 = t17;
u32 v51 = At<u32>(G_71013CB294, 0x10);
u64 t19 = (u64)(v50 + (t18 << 5));
u64 v52 = At<u64>(G_71013CB294, 0);
u64 v53 = At<u64>(G_71013CB294, 0x8);
At<u32>((void*)t19, 0x10) = v51;
At<u64>((void*)t19, 0x14) = 0x0;
At<u32>((void*)t19, 0x1C) = 0x0;
At<u64>((void*)t19, 0x0) = v52;
At<u64>((void*)t19, 0x8) = v53;
u64 v54 = self->mUnk3E8;
u64 v55 = (u64)(s32)self->mUnk3E0;
u64 t20 = (u64)(v54 + (v55 << 5));
u64 t21 = (u64)(t20 - 0x20ull);
Pair2 p7 = Fn_7101279284(t21, a1);
u64 r7 = p7.x;
u64 y7 = p7.y;
u32 t22 = (u32)((u32)l5 - 0x1u);
if ((u32)l5 != 0x1u) {
u64 nl5 = (u64)t22;
l5 = nl5;
continue;
} else {
m140 = r7;
break;
}
}
m147 = m140;
}
m193 = m147;
} else {
u64 m184;
if (m27 == 0xE52F005Bu) {
Pair2 p8 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r8 = p8.x;
u64 y8 = p8.y;
u64 v56 = At<u64>(frame, 0x108);
u64 v57 = At<u64>(frame, 0x110);
u64 v58 = At<u64>(frame, 0x38);
At<u64>((void*)v58, 0x0) = v56;
At<u64>((void*)v58, 0x8) = v57;
u32 v59 = At<u32>(frame, 0x118);
At<u32>((void*)v58, 0x10) = v59;
m184 = r8;
} else {
if (m27 != 0xEEB14872u) {
goto tail2;
}
u32 v60 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m170;
u32 m179;
u64 m166;
u64 m175;
u32 m161;
u64 m157;
if (v60 == 0) {
Pair2 p9 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r9 = p9.x;
u64 y9 = p9.y;
u32 v61 = At<u32>(frame, 0x108);
u32 v62 = At<u32>(a1, 0x38);
if (!(v62 != 0)) {
m170 = v61;
m166 = r9;
goto tail13;
}
m161 = v61;
m157 = r9;
} else {
u64 v63 = At<u64>(a1, 0x20);
u64 v64 = At<u64>(a1, 0x8);
u64 t23 = (u64)((u8*)v63) + v64;
u32 v65 = At<u32>((void*)t23, 0x0);
At<void*>(a1, 0x8) = (u8*)v64 + 0x4;
u64 v66 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v66 + 0x4;
if (m53 == 0) {
m170 = v65;
m166 = m50;
goto tail13;
}
m161 = v65;
m157 = m50;
}
m179 = m161;
m175 = m157;
goto tail14;
tail13:;
{
u32 t24 = (u32)__builtin_bswap32(m170);
m179 = t24;
m175 = m166;
}
tail14:;
self->mUnk408 = m179;
m184 = m175;
}
m193 = m184;
}
m286 = m193;
} else {
u64 m277;
if (m27 == 0xDA6AC4CFu) {
u32 v67 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m218;
u32 m227;
u64 m214;
u64 m223;
u32 m209;
u64 m205;
if (v67 == 0) {
Pair2 p10 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r10 = p10.x;
u64 y10 = p10.y;
u32 v68 = At<u32>(frame, 0x108);
u32 v69 = At<u32>(a1, 0x38);
if (!(v69 != 0)) {
m218 = v68;
m214 = r10;
goto tail15;
}
m209 = v68;
m205 = r10;
} else {
u64 v70 = At<u64>(a1, 0x20);
u64 v71 = At<u64>(a1, 0x8);
u64 t25 = (u64)((u8*)v70) + v71;
u32 v72 = At<u32>((void*)t25, 0x0);
At<void*>(a1, 0x8) = (u8*)v71 + 0x4;
u64 v73 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v73 + 0x4;
if (m53 == 0) {
m218 = v72;
m214 = m50;
goto tail15;
}
m209 = v72;
m205 = m50;
}
m227 = m209;
m223 = m205;
goto tail16;
tail15:;
{
u32 t26 = (u32)__builtin_bswap32(m218);
m227 = t26;
m223 = m214;
}
tail16:;
self->mUnk40C = m227;
m277 = m223;
} else {
u64 m268;
if (m27 == 0xE1698728u) {
u32 v74 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m245;
u32 m254;
u64 m241;
u64 m250;
u32 m236;
u64 m232;
if (v74 == 0) {
Pair2 p11 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r11 = p11.x;
u64 y11 = p11.y;
u32 v75 = At<u32>(frame, 0x108);
u32 v76 = At<u32>(a1, 0x38);
if (!(v76 != 0)) {
m245 = v75;
m241 = r11;
goto tail17;
}
m236 = v75;
m232 = r11;
} else {
u64 v77 = At<u64>(a1, 0x20);
u64 v78 = At<u64>(a1, 0x8);
u64 t27 = (u64)((u8*)v77) + v78;
u32 v79 = At<u32>((void*)t27, 0x0);
At<void*>(a1, 0x8) = (u8*)v78 + 0x4;
u64 v80 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v80 + 0x4;
if (m53 == 0) {
m245 = v79;
m241 = m50;
goto tail17;
}
m236 = v79;
m232 = m50;
}
m254 = m236;
m250 = m232;
goto tail18;
tail17:;
{
u32 t28 = (u32)__builtin_bswap32(m245);
m254 = t28;
m250 = m241;
}
tail18:;
self->mUnk424 = m254;
m268 = m250;
} else {
if (m27 != 0xE20FD39Bu) {
goto tail2;
}
u32 v81 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x108) = 0x0;
u32 m262;
u64 m259;
if (v81 == 0) {
Pair2 p12 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x1, 0x0);
u64 r12 = p12.x;
u64 y12 = p12.y;
u32 v82 = (u32)At<u8>(frame, 0x108);
m262 = v82;
m259 = r12;
} else {
u64 v83 = At<u64>(a1, 0x20);
u64 v84 = At<u64>(a1, 0x8);
u64 t29 = (u64)((u8*)v83) + v84;
u32 v85 = (u32)At<u8>((void*)t29, 0x0);
At<void*>(a1, 0x8) = (u8*)v84 + 0x1;
u64 v86 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v86 + 0x1;
m262 = v85;
m259 = m50;
}
u32 t30 = (u32)((m262 != 0x0u) ? 1 : 0);
self->mUnk429 = (u8)t30;
m268 = m259;
}
m277 = m268;
}
m286 = m277;
}
m433 = m286;
} else {
u64 m424;
if ((s32)m27 > (s32)0xBCB17563u) {
u64 m361;
if (m27 == 0xBCB17564u) {
u32 v87 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m311;
u32 m320;
u64 m307;
u64 m316;
u32 m302;
u64 m298;
if (v87 == 0) {
Pair2 p13 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r13 = p13.x;
u64 y13 = p13.y;
u32 v88 = At<u32>(frame, 0x108);
u32 v89 = At<u32>(a1, 0x38);
if (!(v89 != 0)) {
m311 = v88;
m307 = r13;
goto tail20;
}
m302 = v88;
m298 = r13;
} else {
u64 v90 = At<u64>(a1, 0x20);
u64 v91 = At<u64>(a1, 0x8);
u64 t31 = (u64)((u8*)v90) + v91;
u32 v92 = At<u32>((void*)t31, 0x0);
At<void*>(a1, 0x8) = (u8*)v91 + 0x4;
u64 v93 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v93 + 0x4;
if (m53 == 0) {
m311 = v92;
m307 = m50;
goto tail20;
}
m302 = v92;
m298 = m50;
}
m320 = m302;
m316 = m298;
goto tail21;
tail20:;
{
u32 t32 = (u32)__builtin_bswap32(m311);
m320 = t32;
m316 = m307;
}
tail21:;
self->mUnk3F0 = m320;
m361 = m316;
} else {
u64 m352;
if (m27 == 0xCA7686B1u) {
u32 v94 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m338;
u32 m347;
u64 m334;
u64 m343;
u32 m329;
u64 m325;
if (v94 == 0) {
Pair2 p14 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r14 = p14.x;
u64 y14 = p14.y;
u32 v95 = At<u32>(frame, 0x108);
u32 v96 = At<u32>(a1, 0x38);
if (!(v96 != 0)) {
m338 = v95;
m334 = r14;
goto tail22;
}
m329 = v95;
m325 = r14;
} else {
u64 v97 = At<u64>(a1, 0x20);
u64 v98 = At<u64>(a1, 0x8);
u64 t33 = (u64)((u8*)v97) + v98;
u32 v99 = At<u32>((void*)t33, 0x0);
At<void*>(a1, 0x8) = (u8*)v98 + 0x4;
u64 v100 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v100 + 0x4;
if (m53 == 0) {
m338 = v99;
m334 = m50;
goto tail22;
}
m329 = v99;
m325 = m50;
}
m347 = m329;
m343 = m325;
goto tail23;
tail22:;
{
u32 t34 = (u32)__builtin_bswap32(m338);
m347 = t34;
m343 = m334;
}
tail23:;
self->mUnk410 = m347;
m352 = m343;
} else {
if (m27 != 0xD027F497u) {
goto tail2;
}
Pair2 p15 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r15 = p15.x;
u64 y15 = p15.y;
u64 v101 = At<u64>(frame, 0x108);
u64 v102 = At<u64>(frame, 0x110);
u64 v103 = At<u64>(frame, 0x98);
At<u64>((void*)v103, 0x0) = v101;
At<u64>((void*)v103, 0x8) = v102;
u32 v104 = At<u32>(frame, 0x118);
At<u32>((void*)v103, 0x10) = v104;
m352 = r15;
}
m361 = m352;
}
m424 = m361;
} else {
u64 m415;
if (m27 == 0xA8433D5Cu) {
u32 v105 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m383;
u32 m392;
u64 m379;
u64 m388;
u32 m374;
u64 m370;
if (v105 == 0) {
Pair2 p16 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r16 = p16.x;
u64 y16 = p16.y;
u32 v106 = At<u32>(frame, 0x108);
u32 v107 = At<u32>(a1, 0x38);
if (!(v107 != 0)) {
m383 = v106;
m379 = r16;
goto tail24;
}
m374 = v106;
m370 = r16;
} else {
u64 v108 = At<u64>(a1, 0x20);
u64 v109 = At<u64>(a1, 0x8);
u64 t35 = (u64)((u8*)v108) + v109;
u32 v110 = At<u32>((void*)t35, 0x0);
At<void*>(a1, 0x8) = (u8*)v109 + 0x4;
u64 v111 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v111 + 0x4;
if (m53 == 0) {
m383 = v110;
m379 = m50;
goto tail24;
}
m374 = v110;
m370 = m50;
}
m392 = m374;
m388 = m370;
goto tail25;
tail24:;
{
u32 t36 = (u32)__builtin_bswap32(m383);
m392 = t36;
m388 = m379;
}
tail25:;
self->mUnk3FC = m392;
m415 = m388;
} else {
u64 m399;
u64 m400;
u64 m401;
u64 m397;
u64 m406;
if (m27 == 0xB964EAE7u) {
Pair2 p17 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r17 = p17.x;
u64 y17 = p17.y;
u64 v112 = At<u64>(frame, 0x108);
u64 v113 = At<u64>(frame, 0x110);
u64 v114 = At<u64>(frame, 0x28);
m399 = v114;
m400 = v112;
m401 = v113;
m397 = r17;
goto tail26;
} else {
if (m27 != 0xBA725D95u) {
goto tail2;
} else {
Pair2 p18 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r18 = p18.x;
u64 y18 = p18.y;
u64 v115 = At<u64>(frame, 0x108);
u64 v116 = At<u64>(frame, 0x110);
u64 v117 = At<u64>(frame, 0x58);
m399 = v117;
m400 = v115;
m401 = v116;
m397 = r18;
goto tail26;
}
}
tail26:;
{
At<u64>((void*)m399, 0x0) = m400;
At<u64>((void*)m399, 0x8) = m401;
u32 v118 = At<u32>(frame, 0x118);
At<u32>((void*)m399, 0x10) = v118;
m406 = m397;
}
m415 = m406;
}
m424 = m415;
}
m433 = m424;
}
m685 = m433;
} else {
u64 m675;
if ((s32)m27 > (s32)0x8E2DFC99u) {
u64 m539;
if ((s32)m27 > (s32)0x9749E777u) {
u64 m461;
u64 m462;
u64 m463;
u64 m459;
u64 m468;
if (m27 == 0x9749E778u) {
Pair2 p19 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r19 = p19.x;
u64 y19 = p19.y;
u64 v119 = At<u64>(frame, 0x108);
u64 v120 = At<u64>(frame, 0x110);
u64 v121 = At<u64>(frame, 0x48);
m461 = v121;
m462 = v119;
m463 = v120;
m459 = r19;
goto tail30;
}
{
if (!(m27 == 0xA3BBE811u)) {
if (m27 != 0xA77FFB4Fu) {
goto tail2;
} else {
Pair2 p23 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r23 = p23.x;
u64 y23 = p23.y;
u64 v127 = At<u64>(frame, 0x108);
u64 v128 = At<u64>(frame, 0x110);
u64 v129 = At<u64>(frame, 0x78);
m461 = v129;
m462 = v127;
m463 = v128;
m459 = r23;
goto tail30;
}
}
u32 v122 = self->mUnk258;
u64 v123 = At<u64>(frame, 0xE0);
Pair2 p20 = Fn_7100AF98E0(v123, a1, a2, (u64)v122);
u64 r20 = p20.x;
u64 y20 = p20.y;
u64 m452;
if ((u32)r20 == 0) {
m452 = r20;
} else {
u64 m445;
u64 l7 = (u64)(u32)r20;
for (;;) {
u64 v124 = At<u64>(frame, 0xE0);
Fn_7100AC6314(v124);
u64 v125 = self->mUnk260;
u64 v126 = (u64)(s32)self->mUnk258;
u64 t37 = (u64)(v125 + (u64)(s64)(s32)(u32)v126 * (u64)(s64)(s32)0x2Cu);
u64 t38 = (u64)(t37 - 0x2Cull);
Pair2 p22 = Fn_ReadPropsCE5284(t38, a1, a2);
u64 r22 = p22.x;
u64 y22 = p22.y;
u32 t39 = (u32)((u32)l7 - 0x1u);
if ((u32)l7 != 0x1u) {
u64 nl7 = (u64)t39;
l7 = nl7;
continue;
} else {
m445 = r22;
break;
}
}
m452 = m445;
}
m468 = m452;
goto tail31;
}
tail30:;
{
At<u64>((void*)m461, 0x0) = m462;
At<u64>((void*)m461, 0x8) = m463;
u32 v130 = At<u32>(frame, 0x118);
At<u32>((void*)m461, 0x10) = v130;
m468 = m459;
}
tail31:;
m539 = m468;
} else {
u64 m529;
if (m27 == 0x8E2DFC9Au) {
Pair2 p24 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r24 = p24.x;
u64 y24 = p24.y;
u64 v131 = At<u64>(frame, 0x108);
u64 v132 = At<u64>(frame, 0x110);
u64 v133 = At<u64>(frame, 0x30);
At<u64>((void*)v133, 0x0) = v131;
At<u64>((void*)v133, 0x8) = v132;
u32 v134 = At<u32>(frame, 0x118);
At<u32>((void*)v133, 0x10) = v134;
m529 = r24;
} else {
u64 m519;
if (m27 == 0x90785C6Cu) {
u32 v135 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m491;
u32 m500;
u64 m487;
u64 m496;
u32 m482;
u64 m478;
if (v135 == 0) {
Pair2 p25 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r25 = p25.x;
u64 y25 = p25.y;
u32 v136 = At<u32>(frame, 0x108);
u32 v137 = At<u32>(a1, 0x38);
if (!(v137 != 0)) {
m491 = v136;
m487 = r25;
goto tail32;
}
m482 = v136;
m478 = r25;
} else {
u64 v138 = At<u64>(a1, 0x20);
u64 v139 = At<u64>(a1, 0x8);
u64 t40 = (u64)((u8*)v138) + v139;
u32 v140 = At<u32>((void*)t40, 0x0);
At<void*>(a1, 0x8) = (u8*)v139 + 0x4;
u64 v141 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v141 + 0x4;
if (m53 == 0) {
m491 = v140;
m487 = m50;
goto tail32;
}
m482 = v140;
m478 = m50;
}
m500 = m482;
m496 = m478;
goto tail33;
tail32:;
{
u32 t41 = (u32)__builtin_bswap32(m491);
m500 = t41;
m496 = m487;
}
tail33:;
self->mUnk3F4 = m500;
m519 = m496;
} else {
if (m27 != 0x9499ED80u) {
goto tail2;
}
u32 v142 = self->mUnk3C0;
u64 v143 = At<u64>(frame, 0xF0);
Pair2 p26 = Fn_7100AEAB20(v143, a1, a2, (u64)v142);
u64 r26 = p26.x;
u64 y26 = p26.y;
u64 m512;
if ((u32)r26 == 0) {
m512 = r26;
} else {
u64 m505;
u64 l10 = (u64)(u32)r26;
for (;;) {
u64 v144 = At<u64>(frame, 0xF0);
Fn_7100A44A28(v144);
u64 v145 = self->mUnk3C8;
u64 v146 = (u64)(s32)self->mUnk3C0;
u64 t42 = (u64)(v145 + (v146 << 3));
u64 t43 = (u64)(t42 - 0x8ull);
Pair2 p28 = Fn_ReadPropsCE53F0(t43, a1, a2);
u64 r28 = p28.x;
u64 y28 = p28.y;
u32 t44 = (u32)((u32)l10 - 0x1u);
if ((u32)l10 != 0x1u) {
u64 nl10 = (u64)t44;
l10 = nl10;
continue;
} else {
m505 = r28;
break;
}
}
m512 = m505;
}
m519 = m512;
}
m529 = m519;
}
m539 = m529;
}
m675 = m539;
} else {
u64 m666;
if ((s32)m27 > (s32)0x86FDEA51u) {
u64 m612;
if (m27 == 0x86FDEA52u) {
u32 v147 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m562;
u32 m571;
u64 m558;
u64 m567;
u32 m553;
u64 m549;
if (v147 == 0) {
Pair2 p29 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r29 = p29.x;
u64 y29 = p29.y;
u32 v148 = At<u32>(frame, 0x108);
u32 v149 = At<u32>(a1, 0x38);
if (!(v149 != 0)) {
m562 = v148;
m558 = r29;
goto tail35;
}
m553 = v148;
m549 = r29;
} else {
u64 v150 = At<u64>(a1, 0x20);
u64 v151 = At<u64>(a1, 0x8);
u64 t45 = (u64)((u8*)v150) + v151;
u32 v152 = At<u32>((void*)t45, 0x0);
At<void*>(a1, 0x8) = (u8*)v151 + 0x4;
u64 v153 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v153 + 0x4;
if (m53 == 0) {
m562 = v152;
m558 = m50;
goto tail35;
}
m553 = v152;
m549 = m50;
}
m571 = m553;
m567 = m549;
goto tail36;
tail35:;
{
u32 t46 = (u32)__builtin_bswap32(m562);
m571 = t46;
m567 = m558;
}
tail36:;
self->mUnk41C = m571;
m612 = m567;
} else {
u64 m603;
if (m27 == 0x8BFC91F1u) {
u32 v154 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m589;
u32 m598;
u64 m585;
u64 m594;
u32 m580;
u64 m576;
if (v154 == 0) {
Pair2 p30 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r30 = p30.x;
u64 y30 = p30.y;
u32 v155 = At<u32>(frame, 0x108);
u32 v156 = At<u32>(a1, 0x38);
if (!(v156 != 0)) {
m589 = v155;
m585 = r30;
goto tail37;
}
m580 = v155;
m576 = r30;
} else {
u64 v157 = At<u64>(a1, 0x20);
u64 v158 = At<u64>(a1, 0x8);
u64 t47 = (u64)((u8*)v157) + v158;
u32 v159 = At<u32>((void*)t47, 0x0);
At<void*>(a1, 0x8) = (u8*)v158 + 0x4;
u64 v160 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v160 + 0x4;
if (m53 == 0) {
m589 = v159;
m585 = m50;
goto tail37;
}
m580 = v159;
m576 = m50;
}
m598 = m580;
m594 = m576;
goto tail38;
tail37:;
{
u32 t48 = (u32)__builtin_bswap32(m589);
m598 = t48;
m594 = m585;
}
tail38:;
self->mUnk420 = m598;
m603 = m594;
} else {
if (m27 != 0x8CA189D5u) {
goto tail2;
}
Pair2 p31 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r31 = p31.x;
u64 y31 = p31.y;
u64 v161 = At<u64>(frame, 0x108);
u64 v162 = At<u64>(frame, 0x110);
u64 v163 = At<u64>(frame, 0x90);
At<u64>((void*)v163, 0x0) = v161;
At<u64>((void*)v163, 0x8) = v162;
u32 v164 = At<u32>(frame, 0x118);
At<u32>((void*)v163, 0x10) = v164;
m603 = r31;
}
m612 = m603;
}
m666 = m612;
} else {
u64 m657;
if (m27 == 0x827BBAECu) {
u32 v165 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m634;
u32 m643;
u64 m630;
u64 m639;
u32 m625;
u64 m621;
if (v165 == 0) {
Pair2 p32 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r32 = p32.x;
u64 y32 = p32.y;
u32 v166 = At<u32>(frame, 0x108);
u32 v167 = At<u32>(a1, 0x38);
if (!(v167 != 0)) {
m634 = v166;
m630 = r32;
goto tail39;
}
m625 = v166;
m621 = r32;
} else {
u64 v168 = At<u64>(a1, 0x20);
u64 v169 = At<u64>(a1, 0x8);
u64 t49 = (u64)((u8*)v168) + v169;
u32 v170 = At<u32>((void*)t49, 0x0);
At<void*>(a1, 0x8) = (u8*)v169 + 0x4;
u64 v171 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v171 + 0x4;
if (m53 == 0) {
m634 = v170;
m630 = m50;
goto tail39;
}
m625 = v170;
m621 = m50;
}
m643 = m625;
m639 = m621;
goto tail40;
tail39:;
{
u32 t50 = (u32)__builtin_bswap32(m634);
m643 = t50;
m639 = m630;
}
tail40:;
self->mUnk414 = m643;
m657 = m639;
} else {
u64 m648;
if (m27 == 0x8555CAD3u) {
Pair2 p33 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r33 = p33.x;
u64 y33 = p33.y;
u64 v172 = At<u64>(frame, 0x108);
u64 v173 = At<u64>(frame, 0x110);
u64 v174 = At<u64>(frame, 0x88);
At<u64>((void*)v174, 0x0) = v172;
At<u64>((void*)v174, 0x8) = v173;
u32 v175 = At<u32>(frame, 0x118);
At<u32>((void*)v174, 0x10) = v175;
m648 = r33;
} else {
if (m27 != 0x865B3946u) {
goto tail2;
}
Pair2 p34 = Fn_ReadVector3((frame + 0x108), a1);
u64 r34 = p34.x;
u64 y34 = p34.y;
f32 v176 = At<f32>(frame, 0x110);
self->mUnk1EC = v176;
u64 v177 = At<u64>(frame, 0x108);
At<u64>(self, 0x1E4) = v177;
m648 = r34;
}
m657 = m648;
}
m666 = m657;
}
m675 = m666;
}
m685 = m675;
}
m1210 = m685;
} else {
u64 m1196;
if ((s32)m27 <= (s32)0x30C46129u) {
u64 m965;
if ((s32)m27 > (s32)0x1D6560F9u) {
u64 m830;
if ((s32)m27 > (s32)0x24C8F236u) {
u64 m760;
if (m27 == 0x24C8F237u) {
u32 v178 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m710;
u32 m719;
u64 m706;
u64 m715;
u32 m701;
u64 m697;
if (v178 == 0) {
Pair2 p35 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r35 = p35.x;
u64 y35 = p35.y;
u32 v179 = At<u32>(frame, 0x108);
u32 v180 = At<u32>(a1, 0x38);
if (!(v180 != 0)) {
m710 = v179;
m706 = r35;
goto tail44;
}
m701 = v179;
m697 = r35;
} else {
u64 v181 = At<u64>(a1, 0x20);
u64 v182 = At<u64>(a1, 0x8);
u64 t51 = (u64)((u8*)v181) + v182;
u32 v183 = At<u32>((void*)t51, 0x0);
At<void*>(a1, 0x8) = (u8*)v182 + 0x4;
u64 v184 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v184 + 0x4;
if (m53 == 0) {
m710 = v183;
m706 = m50;
goto tail44;
}
m701 = v183;
m697 = m50;
}
m719 = m701;
m715 = m697;
goto tail45;
tail44:;
{
u32 t52 = (u32)__builtin_bswap32(m710);
m719 = t52;
m715 = m706;
}
tail45:;
self->mUnk400 = m719;
m760 = m715;
} else {
u64 m751;
if (m27 == 0x25BCD237u) {
Pair2 p36 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r36 = p36.x;
u64 y36 = p36.y;
u64 v185 = At<u64>(frame, 0x108);
u64 v186 = At<u64>(frame, 0x110);
u64 v187 = At<u64>(frame, 0x40);
At<u64>((void*)v187, 0x0) = v185;
At<u64>((void*)v187, 0x8) = v186;
u32 v188 = At<u32>(frame, 0x118);
At<u32>((void*)v187, 0x10) = v188;
m751 = r36;
} else {
if (m27 != 0x294DC9F5u) {
goto tail2;
}
u32 v189 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m737;
u32 m746;
u64 m733;
u64 m742;
u32 m728;
u64 m724;
if (v189 == 0) {
Pair2 p37 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r37 = p37.x;
u64 y37 = p37.y;
u32 v190 = At<u32>(frame, 0x108);
u32 v191 = At<u32>(a1, 0x38);
if (!(v191 != 0)) {
m737 = v190;
m733 = r37;
goto tail46;
}
m728 = v190;
m724 = r37;
} else {
u64 v192 = At<u64>(a1, 0x20);
u64 v193 = At<u64>(a1, 0x8);
u64 t53 = (u64)((u8*)v192) + v193;
u32 v194 = At<u32>((void*)t53, 0x0);
At<void*>(a1, 0x8) = (u8*)v193 + 0x4;
u64 v195 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v195 + 0x4;
if (m53 == 0) {
m737 = v194;
m733 = m50;
goto tail46;
}
m728 = v194;
m724 = m50;
}
m746 = m728;
m742 = m724;
goto tail47;
tail46:;
{
u32 t54 = (u32)__builtin_bswap32(m737);
m746 = t54;
m742 = m733;
}
tail47:;
self->mUnk3F8 = m746;
m751 = m742;
}
m760 = m751;
}
m830 = m760;
} else {
u64 m820;
if (m27 == 0x1D6560FAu) {
u32 v196 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m782;
u32 m791;
u64 m778;
u64 m787;
u32 m773;
u64 m769;
if (v196 == 0) {
Pair2 p38 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r38 = p38.x;
u64 y38 = p38.y;
u32 v197 = At<u32>(frame, 0x108);
u32 v198 = At<u32>(a1, 0x38);
if (!(v198 != 0)) {
m782 = v197;
m778 = r38;
goto tail48;
}
m773 = v197;
m769 = r38;
} else {
u64 v199 = At<u64>(a1, 0x20);
u64 v200 = At<u64>(a1, 0x8);
u64 t55 = (u64)((u8*)v199) + v200;
u32 v201 = At<u32>((void*)t55, 0x0);
At<void*>(a1, 0x8) = (u8*)v200 + 0x4;
u64 v202 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v202 + 0x4;
if (m53 == 0) {
m782 = v201;
m778 = m50;
goto tail48;
}
m773 = v201;
m769 = m50;
}
m791 = m773;
m787 = m769;
goto tail49;
tail48:;
{
u32 t56 = (u32)__builtin_bswap32(m782);
m791 = t56;
m787 = m778;
}
tail49:;
self->mUnk418 = m791;
m820 = m787;
} else {
u64 m810;
if (m27 == 0x22AE5F76u) {
u32 v203 = self->mUnk38;
Pair2 p39 = Fn_7100AE4170((u8*)self + 0x28, a1, a2, (u64)v203);
u64 r39 = p39.x;
u64 y39 = p39.y;
u64 m803;
if ((u32)r39 == 0) {
m803 = r39;
} else {
u64 m796;
u64 l13 = (u64)(u32)r39;
for (;;) {
Fn_7100CE4C54((u8*)self + 0x28);
u64 v204 = self->mUnk40;
u64 v205 = (u64)(s32)self->mUnk38;
u64 t57 = (u64)(v204 + (u64)(s64)(s32)(u32)v205 * (u64)(s64)(s32)0x18u);
u64 t58 = (u64)(t57 - 0x18ull);
Pair2 p41 = Fn_ReadPropsAA5E44(t58, a1);
u64 r41 = p41.x;
u64 y41 = p41.y;
u32 t59 = (u32)((u32)l13 - 0x1u);
if ((u32)l13 != 0x1u) {
u64 nl13 = (u64)t59;
l13 = nl13;
continue;
} else {
m796 = r41;
break;
}
}
m803 = m796;
}
m810 = m803;
} else {
if (m27 != 0x239B74C1u) {
goto tail2;
}
Pair2 p42 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r42 = p42.x;
u64 y42 = p42.y;
u64 v206 = At<u64>(frame, 0x108);
u64 v207 = At<u64>(frame, 0x110);
u64 v208 = At<u64>(frame, 0x20);
At<u64>((void*)v208, 0x0) = v206;
At<u64>((void*)v208, 0x8) = v207;
u32 v209 = At<u32>(frame, 0x118);
At<u32>((void*)v208, 0x10) = v209;
m810 = r42;
}
m820 = m810;
}
m830 = m820;
}
m965 = m830;
} else {
u64 m951;
if ((s32)m27 > (s32)0x15C8148Du) {
u64 m877;
if (m27 == 0x15C8148Eu) {
Pair2 p43 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r43 = p43.x;
u64 y43 = p43.y;
u64 v210 = At<u64>(frame, 0x108);
u64 v211 = At<u64>(frame, 0x110);
u64 v212 = At<u64>(frame, 0xA8);
At<u64>((void*)v212, 0x0) = v210;
At<u64>((void*)v212, 0x8) = v211;
u32 v213 = At<u32>(frame, 0x118);
At<u32>((void*)v212, 0x10) = v213;
m877 = r43;
} else {
u64 m867;
if (m27 == 0x17E8E025u) {
u64 v214 = At<u64>(a2, 0x0);
u64 v215 = At<u64>(frame, 0xB0);
Pair2 p44 = Fn_710034D318(v215, a1, v214);
u64 r44 = p44.x;
u64 y44 = p44.y;
m867 = r44;
} else {
if (m27 != 0x1BE0DDA2u) {
goto tail2;
}
u32 v216 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x108) = 0x0;
u32 m853;
u32 m862;
u64 m849;
u64 m858;
u32 m844;
u64 m840;
if (v216 == 0) {
Pair2 p45 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x4, 0x0);
u64 r45 = p45.x;
u64 y45 = p45.y;
u32 v217 = At<u32>(frame, 0x108);
u32 v218 = At<u32>(a1, 0x38);
if (!(v218 != 0)) {
m853 = v217;
m849 = r45;
goto tail51;
}
m844 = v217;
m840 = r45;
} else {
u64 v219 = At<u64>(a1, 0x20);
u64 v220 = At<u64>(a1, 0x8);
u64 t60 = (u64)((u8*)v219) + v220;
u32 v221 = At<u32>((void*)t60, 0x0);
At<void*>(a1, 0x8) = (u8*)v220 + 0x4;
u64 v222 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v222 + 0x4;
if (m53 == 0) {
m853 = v221;
m849 = m50;
goto tail51;
}
m844 = v221;
m840 = m50;
}
m862 = m844;
m858 = m840;
goto tail52;
tail51:;
{
u32 t61 = (u32)__builtin_bswap32(m853);
m862 = t61;
m858 = m849;
}
tail52:;
self->mUnk404 = m862;
m867 = m858;
}
m877 = m867;
}
m951 = m877;
} else {
u64 m938;
if (m27 == 0xFCC5CD7Bu) {
u32 v223 = self->mUnk278;
u64 v224 = At<u64>(frame, 0xC0);
Pair2 p46 = Fn_710055E410(v224, a1, a2, (u64)v223);
u64 r46 = p46.x;
u64 y46 = p46.y;
u64 m907;
if ((u32)r46 == 0) {
m907 = r46;
} else {
u64 m895;
u64 l14 = (u64)(u32)r46;
for (;;) {
Pair2 p47 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r47 = p47.x;
u64 y47 = p47.y;
u32 v225 = self->mUnk278;
u32 v226 = self->mUnk27C;
u32 m889;
u64 m887;
if ((s32)v225 >= (s32)v226) {
u64 v227 = At<u64>(frame, 0xC0);
u32 t62 = (u32)(v226 << 1);
u32 t63 = (u32)((v226 == 0x0u) ? 0x4u : t62);
u64 t64 = (u64)(s32)t63;
Pair2 p48 = Fn_710055E68C(v227, t64);
u64 r48 = p48.x;
u64 y48 = p48.y;
u32 v228 = self->mUnk278;
m889 = v228;
m887 = r48;
} else {
m889 = v225;
m887 = r47;
}
u64 v229 = self->mUnk280;
u32 t65 = (u32)(m889 + 0x1u);
u32 t66 = (u32)((u32)l14 - 0x1u);
u64 v230 = At<u64>(frame, 0x108);
u64 v231 = At<u64>(frame, 0x110);
self->mUnk278 = t65;
u32 v232 = At<u32>(frame, 0x118);
u64 t67 = (u64)(v229 + (u64)(s64)(s32)m889 * (u64)(s64)(s32)0x14u);
At<u32>((void*)t67, 0x10) = v232;
At<u64>((void*)t67, 0x0) = v230;
At<u64>((void*)t67, 0x8) = v231;
if ((u32)l14 != 0x1u) {
l14 = (u64)t66;
continue;
} else {
m895 = m887;
break;
}
}
m907 = m895;
}
m938 = m907;
} else {
u64 m922;
u64 m923;
u64 m924;
u64 m920;
u64 m929;
if (m27 == 0x2231906u) {
Pair2 p49 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r49 = p49.x;
u64 y49 = p49.y;
u64 v233 = At<u64>(frame, 0x108);
u64 v234 = At<u64>(frame, 0x110);
u64 v235 = At<u64>(frame, 0x68);
m922 = v235;
m923 = v233;
m924 = v234;
m920 = r49;
goto tail53;
} else {
if (m27 != 0xA7AEF9Au) {
goto tail2;
} else {
Pair2 p50 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r50 = p50.x;
u64 y50 = p50.y;
u64 v236 = At<u64>(frame, 0x108);
u64 v237 = At<u64>(frame, 0x110);
u64 v238 = At<u64>(frame, 0x70);
m922 = v238;
m923 = v236;
m924 = v237;
m920 = r50;
goto tail53;
}
}
tail53:;
{
At<u64>((void*)m922, 0x0) = m923;
At<u64>((void*)m922, 0x8) = m924;
u32 v239 = At<u32>(frame, 0x118);
At<u32>((void*)m922, 0x10) = v239;
m929 = m920;
}
m938 = m929;
}
m951 = m938;
}
m965 = m951;
}
m1196 = m965;
} else {
u64 m1183;
if ((s32)m27 <= (s32)0x5C25BBEEu) {
u64 m1082;
if ((s32)m27 > (s32)0x54F7A2DFu) {
u64 m1036;
if (m27 == 0x54F7A2E0u) {
u32 v240 = self->mUnk18;
u64 v241 = At<u64>(frame, 0xB8);
Pair2 p51 = Fn_710055E410(v241, a1, a2, (u64)v240);
u64 r51 = p51.x;
u64 y51 = p51.y;
u64 m999;
if ((u32)r51 == 0) {
m999 = r51;
} else {
u64 m987;
u64 l15 = (u64)(u32)r51;
for (;;) {
Pair2 p52 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r52 = p52.x;
u64 y52 = p52.y;
u32 v242 = self->mUnk18;
u32 v243 = self->mUnk1C;
u32 m981;
u64 m979;
if ((s32)v242 >= (s32)v243) {
u64 v244 = At<u64>(frame, 0xB8);
u32 t68 = (u32)(v243 << 1);
u32 t69 = (u32)((v243 == 0x0u) ? 0x4u : t68);
u64 t70 = (u64)(s32)t69;
Pair2 p53 = Fn_710055E68C(v244, t70);
u64 r53 = p53.x;
u64 y53 = p53.y;
u32 v245 = self->mUnk18;
m981 = v245;
m979 = r53;
} else {
m981 = v242;
m979 = r52;
}
u64 v246 = self->mUnk20;
u32 t71 = (u32)(m981 + 0x1u);
u32 t72 = (u32)((u32)l15 - 0x1u);
u64 v247 = At<u64>(frame, 0x108);
u64 v248 = At<u64>(frame, 0x110);
self->mUnk18 = t71;
u32 v249 = At<u32>(frame, 0x118);
u64 t73 = (u64)(v246 + (u64)(s64)(s32)m981 * (u64)(s64)(s32)0x14u);
At<u32>((void*)t73, 0x10) = v249;
At<u64>((void*)t73, 0x0) = v247;
At<u64>((void*)t73, 0x8) = v248;
if ((u32)l15 != 0x1u) {
l15 = (u64)t72;
continue;
} else {
m987 = m979;
break;
}
}
m999 = m987;
}
m1036 = m999;
} else {
u64 m1026;
if (m27 == 0x56F833B1u) {
u32 v250 = self->mUnk3A0;
u64 v251 = At<u64>(frame, 0xE8);
Pair2 p54 = Fn_7100AF44A0(v251, a1, a2, (u64)v250);
u64 r54 = p54.x;
u64 y54 = p54.y;
u64 m1019;
if ((u32)r54 == 0) {
m1019 = r54;
} else {
u64 m1012;
u64 l17 = (u64)(u32)r54;
for (;;) {
u64 v252 = At<u64>(frame, 0xE8);
Fn_7100AA3AD8(v252);
u64 v253 = self->mUnk3A8;
u64 v254 = (u64)(s32)self->mUnk3A0;
u64 t74 = (u64)(v253 + (u64)(s64)(s32)(u32)v254 * (u64)(s64)(s32)0x58u);
u64 t75 = (u64)(t74 - 0x58ull);
Pair2 p56 = Fn_ReadPropsAE9B08(t75, a1, a2);
u64 r56 = p56.x;
u64 y56 = p56.y;
u32 t76 = (u32)((u32)l17 - 0x1u);
if ((u32)l17 != 0x1u) {
u64 nl17 = (u64)t76;
l17 = nl17;
continue;
} else {
m1012 = r56;
break;
}
}
m1019 = m1012;
}
m1026 = m1019;
} else {
if (m27 != 0x5806612Du) {
goto tail2;
}
Pair2 p57 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r57 = p57.x;
u64 y57 = p57.y;
u64 v255 = At<u64>(frame, 0x108);
u64 v256 = At<u64>(frame, 0x110);
u64 v257 = At<u64>(frame, 0x50);
At<u64>((void*)v257, 0x0) = v255;
At<u64>((void*)v257, 0x8) = v256;
u32 v258 = At<u32>(frame, 0x118);
At<u32>((void*)v257, 0x10) = v258;
m1026 = r57;
}
m1036 = m1026;
}
m1082 = m1036;
} else {
u64 m1072;
if (m27 == 0x30C4612Au) {
u32 v259 = self->mUnk220;
u64 v260 = At<u64>(frame, 0xD8);
Pair2 p58 = Fn_7100ABD740(v260, a1, a2, (u64)v259);
u64 r58 = p58.x;
u64 y58 = p58.y;
u64 m1056;
if ((u32)r58 == 0) {
m1056 = r58;
} else {
u64 m1049;
u64 l20 = (u64)(u32)r58;
for (;;) {
u64 v261 = At<u64>(frame, 0xD8);
Fn_7100A4BE9C(v261);
u64 v262 = self->mUnk228;
u64 v263 = (u64)(s32)self->mUnk220;
u64 t77 = (u64)(v262 + (u64)(s64)(s32)(u32)v263 * (u64)(s64)(s32)0x120u);
u64 t78 = (u64)(t77 - 0x120ull);
Pair2 p60 = Fn_ReadPropsCE50FC(t78, a1, a2);
u64 r60 = p60.x;
u64 y60 = p60.y;
u32 t79 = (u32)((u32)l20 - 0x1u);
if ((u32)l20 != 0x1u) {
u64 nl20 = (u64)t79;
l20 = nl20;
continue;
} else {
m1049 = r60;
break;
}
}
m1056 = m1049;
}
m1072 = m1056;
} else {
u64 m1063;
if (m27 == 0x408A2AA4u) {
Pair2 p61 = Fn_ReadVector3((frame + 0x108), a1);
u64 r61 = p61.x;
u64 y61 = p61.y;
f32 v264 = At<f32>(frame, 0x110);
self->mUnk1E0 = v264;
u64 v265 = At<u64>(frame, 0x108);
self->mUnk1D8 = v265;
m1063 = r61;
} else {
if (m27 != 0x501B49FDu) {
goto tail2;
}
Pair2 p62 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r62 = p62.x;
u64 y62 = p62.y;
u64 v266 = At<u64>(frame, 0x108);
u64 v267 = At<u64>(frame, 0x110);
u64 v268 = At<u64>(frame, 0x18);
At<u64>((void*)v268, 0x0) = v266;
At<u64>((void*)v268, 0x8) = v267;
u32 v269 = At<u32>(frame, 0x118);
At<u32>((void*)v268, 0x10) = v269;
m1063 = r62;
}
m1072 = m1063;
}
m1082 = m1072;
}
m1183 = m1082;
} else {
u64 m1173;
if ((s32)m27 <= (s32)0x6941D4B9u) {
u64 m1111;
u64 m1112;
u64 m1113;
u64 m1109;
u64 m1118;
if (m27 == 0x5C25BBEFu) {
Pair2 p63 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r63 = p63.x;
u64 y63 = p63.y;
u64 v270 = At<u64>(frame, 0x108);
u64 v271 = At<u64>(frame, 0x110);
u64 v272 = At<u64>(frame, 0x10);
m1111 = v272;
m1112 = v270;
m1113 = v271;
m1109 = r63;
goto tail58;
}
{
if (!(m27 == 0x6541D155u)) {
if (m27 != 0x67476047u) {
goto tail2;
} else {
Pair2 p67 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r67 = p67.x;
u64 y67 = p67.y;
u64 v278 = At<u64>(frame, 0x108);
u64 v279 = At<u64>(frame, 0x110);
u64 v280 = At<u64>(frame, 0x80);
m1111 = v280;
m1112 = v278;
m1113 = v279;
m1109 = r67;
goto tail58;
}
}
u32 v273 = self->mUnk200;
u64 v274 = At<u64>(frame, 0xD0);
Pair2 p64 = Fn_7100ABD740(v274, a1, a2, (u64)v273);
u64 r64 = p64.x;
u64 y64 = p64.y;
u64 m1102;
if ((u32)r64 == 0) {
m1102 = r64;
} else {
u64 m1095;
u64 l23 = (u64)(u32)r64;
for (;;) {
u64 v275 = At<u64>(frame, 0xD0);
Fn_7100A4BE9C(v275);
u64 v276 = self->mUnk208;
u64 v277 = (u64)(s32)self->mUnk200;
u64 t80 = (u64)(v276 + (u64)(s64)(s32)(u32)v277 * (u64)(s64)(s32)0x120u);
u64 t81 = (u64)(t80 - 0x120ull);
Pair2 p66 = Fn_ReadPropsCE50FC(t81, a1, a2);
u64 r66 = p66.x;
u64 y66 = p66.y;
u32 t82 = (u32)((u32)l23 - 0x1u);
if ((u32)l23 != 0x1u) {
u64 nl23 = (u64)t82;
l23 = nl23;
continue;
} else {
m1095 = r66;
break;
}
}
m1102 = m1095;
}
m1118 = m1102;
goto tail59;
}
tail58:;
{
At<u64>((void*)m1111, 0x0) = m1112;
At<u64>((void*)m1111, 0x8) = m1113;
u32 v281 = At<u32>(frame, 0x118);
At<u32>((void*)m1111, 0x10) = v281;
m1118 = m1109;
}
tail59:;
m1173 = m1118;
} else {
u64 m1164;
if ((s32)m27 > (s32)0x72D439A3u) {
u64 m1137;
if (m27 == 0x72D439A4u) {
Pair2 p68 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r68 = p68.x;
u64 y68 = p68.y;
u64 v282 = At<u64>(frame, 0x108);
u64 v283 = At<u64>(frame, 0x110);
u64 v284 = At<u64>(frame, 0xA0);
At<u64>((void*)v284, 0x0) = v282;
At<u64>((void*)v284, 0x8) = v283;
u32 v285 = At<u32>(frame, 0x118);
At<u32>((void*)v284, 0x10) = v285;
m1137 = r68;
} else {
if (m27 != 0x75D7D214u) {
goto tail2;
}
u32 v286 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x108) = 0x0;
u32 m1131;
u64 m1128;
if (v286 == 0) {
Pair2 p69 = Fn_CInputStream_Read(a1, (frame + 0x108), 0x1, 0x0);
u64 r69 = p69.x;
u64 y69 = p69.y;
u32 v287 = (u32)At<u8>(frame, 0x108);
m1131 = v287;
m1128 = r69;
} else {
u64 v288 = At<u64>(a1, 0x20);
u64 v289 = At<u64>(a1, 0x8);
u64 t83 = (u64)((u8*)v288) + v289;
u32 v290 = (u32)At<u8>((void*)t83, 0x0);
At<void*>(a1, 0x8) = (u8*)v289 + 0x1;
u64 v291 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v291 + 0x1;
m1131 = v290;
m1128 = m50;
}
u32 t84 = (u32)((m1131 != 0x0u) ? 1 : 0);
self->mUnk428 = (u8)t84;
m1137 = m1128;
}
m1164 = m1137;
} else {
u64 m1148;
u64 m1149;
u64 m1150;
u64 m1146;
u64 m1155;
if (m27 == 0x6941D4BAu) {
Pair2 p70 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r70 = p70.x;
u64 y70 = p70.y;
u64 v292 = At<u64>(frame, 0x108);
u64 v293 = At<u64>(frame, 0x110);
u64 v294 = At<u64>(frame, 0x8);
m1148 = v294;
m1149 = v292;
m1150 = v293;
m1146 = r70;
goto tail61;
} else {
if (m27 != 0x6B085DA1u) {
goto tail2;
} else {
Pair2 p71 = Fn_ReadIdGuid16D604((frame + 0x108), a1);
u64 r71 = p71.x;
u64 y71 = p71.y;
u64 v295 = At<u64>(frame, 0x108);
u64 v296 = At<u64>(frame, 0x110);
u64 v297 = At<u64>(frame, 0x60);
m1148 = v297;
m1149 = v295;
m1150 = v296;
m1146 = r71;
goto tail61;
}
}
tail61:;
{
At<u64>((void*)m1148, 0x0) = m1149;
At<u64>((void*)m1148, 0x8) = m1150;
u32 v298 = At<u32>(frame, 0x118);
At<u32>((void*)m1148, 0x10) = v298;
m1155 = m1146;
}
m1164 = m1155;
}
m1173 = m1164;
}
m1183 = m1173;
}
m1196 = m1183;
}
m1210 = m1196;
}
m1253 = m1210;
goto tail63;
tail2:;
{
u64 v299 = At<u64>(a1, 0x8);
u64 m1236;
u64 m1233;
u64 m1243;
if (m54 == 0) {
m1236 = v299;
m1233 = m50;
goto tail64;
}
{
u64 v300 = At<u64>(a1, 0x10);
u64 m1227;
u64 l24 = (u64)m54;
u64 l25 = v299;
for (;;) {
u64 t85 = (u64)(v300 - l25);
u64 t86 = (u64)((l24 < t85) ? l24 : t85);
if (t86 == 0) {
u64 v301 = At<u64>(a1, 0x0);
u64 v302 = At<u64>((void*)v301, 0x20);
Pair2 p72 = ((Pair2 (*)(void*, u64))v302)(a1, l24);
u64 r72 = p72.x;
u64 y72 = p72.y;
if ((((u32)r72 >> 0) & 1) != 0) {
m1236 = l25;
m1233 = r72;
goto tail64;
} else {
m1227 = r72;
break;
}
} else {
u64 t87 = (u64)(t86 + l25);
u64 t88 = (u64)(l24 - t86);
if ((u8*)l24 != (u8*)t86) {
u64 nl24 = t88;
u64 nl25 = t87;
l24 = nl24;
l25 = nl25;
continue;
} else {
m1236 = t87;
m1233 = m50;
goto tail64;
}
}
}
m1243 = m1227;
goto tail65;
}
tail64:;
{
u64 v303 = At<u64>(a1, 0x30);
At<u64>(a1, 0x8) = m1236;
u64 t89 = (u64)(v303 + (u64)m54);
At<u64>(a1, 0x30) = t89;
m1243 = m1233;
}
tail65:;
m1253 = m1243;
}
tail63:;
u32 t90 = (u32)((u32)l2 + 0x1u);
if (t90 != t2) {
u64 nl0 = m1253;
u64 nl2 = (u64)t90;
l0 = nl0;
l2 = nl2;
continue;
} else {
m1268 = m1253;
break;
}
}
m1288 = m1268;
}
return m1288;
}
