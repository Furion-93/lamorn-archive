// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_7101823710[] __asm__("g_7101823710") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_71000CD8A4(u64) __asm__("Fn_71000CD8A4");
u64 Fn_7100460A08(u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100460A08");
void Fn_71004613CC(void*, void*) __asm__("Fn_71004613CC");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");
Pair2 Fn_memset(u64, int, u64) __asm__("memset");
Floats4f Fn_nn_os(void*, u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_5(void*, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjB7FA40 {
u8 mData[1];
};

u32 Fn_7100B7FA40(ObjB7FA40* self, u64 a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_7100B7FA40");

// 0x7100B7FA40
u32 Fn_7100B7FA40(ObjB7FA40* self, u64 a1, u8* a2, u8* a3, f32 f0) {
alignas(16) u8 frame[0x190];
u64 t0 = (u64)(self) + 0x16B8ull;
u32 v0 = (u32)At<u8>((void*)t0, 0x0);
u32 m0;
void* m1;
if (v0 != 0) {
u32 v1 = At<u32>(a3, 0x0);
m0 = v1;
m1 = a3;
} else {
m0 = 0x0;
m1 = a3;
}
u64 t1 = (u64)((u64)(s64)(s32)m0 * (u64)(s64)(s32)0x168u);
u64 t2 = (u64)((u8*)self + 0x38) + t1;
u64 v2 = At<u64>((void*)t2, 0x0);
u64 m579;
if (v2 == 0) {
goto tail0;
}
{
At<u64>(frame, 0x50) = 0x0;
u64 v3 = At<u64>(a2, 0x0);
u32 v4 = At<u32>((void*)v2, 0x0);
At<void*>(frame, 0x40) = a2;
At<u64>(frame, 0x48) = a1;
At<u32>(frame, 0x178) = 0x0;
At<u64>(frame, 0x168) = 0x0;
At<u64>(frame, 0x170) = 0x0;
u64 m77;
u64 m79;
u64 m74;
u64 m76;
u64 m81;
u64 m75;
u64 m78;
u64 m562;
if (v4 == 0) {
m77 = (u64)m0;
m79 = (u64)((u64)self + 0x38);
m74 = (u64)(u64)self;
m76 = 0x0;
m81 = 0x0;
m75 = a1;
m78 = (u64)(u64)m1;
goto tail1;
} else {
At<void*>(frame, 0x38) = (u8*)self + 0x38;
At<u64>(frame, 0x28) = (u64)m0;
At<void*>(frame, 0x30) = m1;
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = 0x0;
u64 l3 = 0x0;
u64 l4 = (u64)((u64)self + 0x38);
for (;;) {
u64 v5 = At<u64>((void*)v2, 0x8);
u64 t3 = (u64)(v5 + (l3 << 4));
u64 v6 = At<u64>((void*)t3, 0x0);
u64 v7 = At<u64>((void*)v6, 0x0);
u64 v8 = At<u64>((void*)v7, 0x28);
Pair2 p0 = ((Pair2 (*)(u64, u64, void*, u64))v8)(v6, v3, (frame + 0x50), l4);
u64 r0 = p0.x;
u64 y0 = p0.y;
if ((u32)(0xFFFFu & (u32)~(u32)r0) == 0) {
goto tail0;
} else {
u64 v9 = At<u64>((void*)t3, 0x0);
u64 v10 = (u64)(s32)At<u32>(frame, 0x50);
u32 v11 = At<u32>((void*)v9, 0x24);
u64 t4 = (u64)((u64)v11 + 0x1Full);
u64 t5 = (u64)(t4 + v10);
u64 t6 = (u64)(t5 >> 5);
At<u32>(frame, 0x54) = (u32)t6;
if (!((s32)(u32)v10 < (s32)0x1u)) {
u64 t7 = (u64)(v10 & 0xFFFFFFFFull);
if ((u64)((u64)v10 + 0x1) <= t7) {
u64 t8 = (u64)((u64)v11 - 0x1ull);
u64 l5 = t7;
for (;;) {
u32 t9 = (u32)((u32)t8 + (u32)l5);
u64 t10 = (u64)((u64)((u64)l5 - 0x1) >> 3);
u64 t11 = (u64)((u64)((u64)l5 - 0x1) + (u64)v11);
u32 t12 = (u32)(0x1u << (t9 & 31));
u64 t13 = (u64)(t10 & 0x1FFFFFFFFFFFFFFCull);
u64 t14 = (u64)((frame + 0x58)) + t13;
u32 v12 = At<u32>((void*)t14, 0x0);
u32 t15 = (u32)(v12 >> ((u32)(u64)((u64)l5 - 0x1) & 31));
u64 t16 = (u64)(t11 >> 3);
u64 t17 = (u64)(t16 & 0x1FFFFFFFFFFFFFFCull);
u32 m3;
if (((t15 >> 0) & 1) != 0) {
u64 t18 = (u64)((frame + 0x58)) + t17;
u32 v13 = At<u32>((void*)t18, 0x0);
u32 t19 = (u32)(v13 | t12);
m3 = t19;
} else {
u64 t20 = (u64)((frame + 0x58)) + t17;
u32 v14 = At<u32>((void*)t20, 0x0);
u32 t21 = (u32)(v14 & ~ t12);
m3 = t21;
}
u64 t22 = (u64)((frame + 0x58)) + t17;
At<u32>((void*)t22, 0x0) = m3;
if ((u64)((u64)l5 - 0x1) < (u64)((u64)v10 + 0x1)) {
break;
} else {
l5 = (u64)((u64)l5 - 0x1);
continue;
}
}
}
}
u32 t23 = (u32)((u32)v10 + v11);
u64 t24 = (u64)(v10 + (u64)v11);
At<u32>(frame, 0x50) = t23;
u64 m63;
u64 m64;
if (t24 != (u64)(s32)t23) {
if (!(v11 == 0)) {
u64 l6 = (u64)t23;
u8* l7 = (u8*)(v10);
u8* e8 = (u8*)((u64)(l7 + ((u64)v11)));
for (;;) {
u64 t25 = (u64)((u64)l7 >> 3);
u64 t27 = (u64)(t25 & 0x1FFFFFFFFFFFFFFCull);
u32 t28 = (u32)(0x1u << ((u32)(u64)l7 & 31));
u64 t29 = (u64)((frame + 0x58)) + t27;
u32 v15 = At<u32>((void*)t29, 0x0);
u32 t30 = (u32)(v15 & ~ t28);
u64 t31 = (u64)((frame + 0x58)) + t27;
At<u32>((void*)t31, 0x0) = t30;
u8* nl7 = l7 + 0x1;
if (nl7 == e8) {
break;
} else {
u64 nl6 = t27;
l6 = nl6;
l7 = nl7;
continue;
}
}
}
m63 = r0;
m64 = y0;
} else {
u64 t32 = (u64)(v10 & 0x1Full);
u64 m21;
u64 m20;
if ((u64)(v10 & 0x1Full) == 0) {
m21 = v10;
m20 = t4;
} else {
u64 t33 = (u64)(v10 >> 3);
u64 t34 = (u64)(0x20ull - t32);
u64 t35 = (u64)(t33 & 0x1FFFFFFFFFFFFFFCull);
u64 t36 = (u64)((t34 < (u64)v11) ? t34 : (u64)v11);
u64 t37 = (u64)((frame + 0x58)) + t35;
u32 v16 = At<u32>((void*)t37, 0x0);
u32 t38 = (u32)(0xFFFFFFFFu << ((u32)t36 & 31));
u64 t39 = (u64)(t4 - t36);
u32 t40 = (u32)(~t38);
u32 t41 = (u32)(t40 << ((u32)t32 & 31));
u32 t42 = (u32)(v16 & ~ t41);
u64 t43 = (u64)((frame + 0x58)) + t35;
At<u32>((void*)t43, 0x0) = t42;
u64 t44 = (u64)(t36 + v10);
m21 = t44;
m20 = t39;
}
u64 t45 = (u64)(m21 >> 5);
u64 t46 = (u64)((u64)(u64)((frame + 0x58)) + (t45 << 2));
u64 t47 = (u64)(m20 >> 3);
u64 t48 = (u64)(t47 & 0x1FFFFFFFFFFFFFFCull);
u64 m48;
u64 m50;
u64 m57;
u64 m58;
if (!(t48 > 0x1Full)) {
m48 = t46;
m50 = t48;
goto tail2;
}
{
u32 t49 = (u32)((u32)t47 | (u32)t46);
At<u64>(frame, 0x18) = t48;
u64 m40;
u64 m41;
if ((u64)((u64)t49 & 0x1Cull) == 0) {
u64 t50 = (u64)(m20 >> 5);
u64 t51 = (u64)(-(t50 << 2));
u64 l9 = t46;
u64 l10 = t51;
for (;;) {
At<u64>((void*)l9, 0x10) = 0x0;
At<u64>((void*)l9, 0x18) = 0x0;
u64 t52 = (u64)(l10 + 0x20ull);
At<u64>((void*)l9, 0x0) = 0x0;
At<u64>((void*)l9, 0x8) = 0x0;
if ((u64)(l10 + 0x20ull) != 0) {
u64 nl9 = (u64)((u64)l9 + 0x20);
u64 nl10 = t52;
l9 = nl9;
l10 = nl10;
continue;
} else {
break;
}
}
m40 = (u64)((u64)l9 + 0x20);
m41 = y0;
} else {
u64 t53 = (u64)(t46 + 0x1Full);
u64 t54 = (u64)(t53 & 0xFFFFFFFFFFFFFFE0ull);
u64 t55 = (u64)(t54 - t46);
At<u64>(frame, 0x20) = t54;
u64 m29;
u64 m27;
u64 m28;
if (t54 == t46) {
m29 = t55;
m27 = t46;
m28 = y0;
} else {
At<u64>(frame, 0x10) = t55;
Pair2 p1 = Fn_memset(t46, 0x0, t55);
u64 r1 = p1.x;
u64 y1 = p1.y;
u64 v17 = At<u64>(frame, 0x10);
m29 = v17;
m27 = r1;
m28 = y1;
}
u64 v18 = At<u64>(frame, 0x18);
u64 t56 = (u64)(v18 - m29);
At<u64>(frame, 0x10) = t56;
u64 t57 = (u64)(t56 & 0xFFFFFFFFFFFFFFE0ull);
At<u64>(frame, 0x18) = t57;
u64 m34;
u64 m35;
if ((u64)(t56 & 0xFFFFFFFFFFFFFFE0ull) == 0) {
m34 = m27;
m35 = m28;
} else {
u64 v19 = At<u64>(frame, 0x18);
u64 v20 = At<u64>(frame, 0x20);
Pair2 p2 = Fn_memset(v20, 0x0, v19);
u64 r2 = p2.x;
u64 y2 = p2.y;
m34 = r2;
m35 = y2;
}
u64 v21 = At<u64>(frame, 0x10);
u64 t58 = (u64)(v21 & 0x1Full);
if (!((u64)(v21 & 0x1Full) == 0)) {
u64 v22 = At<u64>(frame, 0x18);
u64 v23 = At<u64>(frame, 0x20);
u64 t59 = (u64)(v22 + v23);
m48 = t59;
m50 = t58;
goto tail2;
}
m40 = m34;
m41 = m35;
}
m57 = m40;
m58 = m41;
goto tail3;
}
tail2:;
{
Pair2 p3 = Fn_memset(m48, 0x0, m50);
u64 r3 = p3.x;
u64 y3 = p3.y;
m57 = r3;
m58 = y3;
}
tail3:;
m63 = m57;
m64 = m58;
}
u64 t60 = (u64)((u64)(u32)r0 & 0xFFFFull);
u64 t61 = (u64)(v10 + t60);
u64 t62 = (u64)(t61 >> 3);
u32 t63 = (u32)(0x1u << ((u32)t61 & 31));
u64 t64 = (u64)(t62 & 0x1FFFFFFFFFFFFFFCull);
u64 t65 = (u64)((frame + 0x58)) + t64;
u32 v24 = At<u32>((void*)t65, 0x0);
u32 t66 = (u32)(v24 | t63);
u64 t67 = (u64)((frame + 0x58)) + t64;
At<u32>((void*)t67, 0x0) = t66;
u32 t68 = (u32)(((u32)l2 >> 6) & 0x3FF);
u64 v25 = At<u64>((void*)t3, 0x0);
u32 v26 = (u32)At<u8>((void*)v25, 0x2C);
u32 t69 = (u32)((u32)l2 + v26);
u32 t70 = (u32)(t69 & 0xFFFFu);
u32 t71 = (u32)(t70 - 0x1u);
u32 t72 = (u32)(t70 + 0x3Eu);
u32 t73 = (u32)(((s32)t70 < (s32)0x1u) ? t72 : t71);
u32 t74 = (u32)((u32)l2 & 0x3Fu);
u32 t75 = (u32)((s32)t73 >> 6);
if (t68 != (u32)(u16)t75) {
u32 t76 = (u32)(0x40u - (u32)l2);
u64 t77 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t76 & 63));
u64 t78 = (u64)(~t77);
u64 t79 = (u64)(t60 & ~ t77);
u64 t80 = (u64)(t78 << ((u64)t74 & 63));
u64 t81 = (u64)(t79 << ((u64)t74 & 63));
u64 t82 = (u64)((frame + 0x168)) + ((u64)(u32)t68 << 3);
u64 v27 = At<u64>((void*)t82, 0x0);
u64 t83 = (u64)(v27 & ~ t80);
u64 t84 = (u64)(t83 | t81);
u64 t85 = (u64)((frame + 0x168)) + ((u64)(u32)t68 << 3);
At<u64>((void*)t85, 0x0) = t84;
u64 t86 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)t69 & 63));
u64 t87 = (u64)((frame + 0x168)) + ((u64)(u32)t75 << 3);
u64 v28 = At<u64>((void*)t87, 0x0);
u64 t88 = (u64)(v28 & ~ t86);
u64 t89 = (u64)((frame + 0x168)) + ((u64)(u32)t75 << 3);
At<u64>((void*)t89, 0x0) = t88;
} else {
u64 t90 = (u64)(((u64)t68 & 0xFFFFFFFF) << 3);
u64 t91 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)v26 & 63));
u64 t92 = (u64)(~t91);
u64 t93 = (u64)(t60 & ~ t91);
u64 t94 = (u64)(t92 << ((u64)t74 & 63));
u64 t95 = (u64)((frame + 0x168)) + t90;
u64 v29 = At<u64>((void*)t95, 0x0);
u64 t96 = (u64)(t93 << ((u64)t74 & 63));
u64 t97 = (u64)(v29 & ~ t94);
u64 t98 = (u64)(t97 | t96);
u64 t99 = (u64)((frame + 0x168)) + t90;
At<u64>((void*)t99, 0x0) = t98;
}
u32 v30 = (u32)At<u16>(frame, 0x17A);
u32 t100 = (u32)(v30 + v26);
At<u16>(frame, 0x17A) = (u16)t100;
if ((u64)((u64)l3 + 0x1) != (u64)v4) {
u64 nl1 = m63;
u64 nl2 = (u64)t100;
u64 nl3 = (u64)((u64)l3 + 0x1);
l1 = nl1;
l2 = nl2;
l3 = nl3;
continue;
} else {
u64 v31 = At<u64>(frame, 0x168);
u64 v32 = At<u64>(frame, 0x170);
u64 v33 = At<u64>(frame, 0x28);
u64 v34 = At<u64>(frame, 0x30);
u64 v35 = At<u64>(frame, 0x38);
m77 = v33;
m79 = v35;
m74 = m63;
m76 = v32;
m81 = v31;
m75 = m64;
m78 = v34;
goto tail1;
}
}
}
}
tail1:;
{
u64 t101 = (u64)(s32)(u32)m77;
u64 t102 = (u64)(m79 + (u64)(s64)(s32)(u32)t101 * (u64)(s64)(s32)0x168u);
u64 v36 = At<u64>((void*)t102, 0x18);
u64 v37 = At<u64>((void*)t102, 0x38);
u64 v38 = (u64)(s32)At<u32>((void*)t102, 0x10);
u64 t103 = (u64)(v36 + (v37 << 4));
u64 m91;
u64 m89;
if ((s64)v37 < (s64)0x1ull) {
m91 = v36;
m89 = m75;
} else {
u64 t104 = (u64)(v37 & 0xFFFFFFFFFFFFFFFull);
u64 m85;
u64 m83;
u64 l11 = m74;
u64 l12 = t104;
u64 l13 = v36;
for (;;) {
u64 t105 = (u64)(l12 >> 1);
u64 t106 = (u64)(l13 + (t105 << 4));
u64 v39 = At<u64>((void*)t106, 0x0);
u64 v40 = At<u64>((void*)t106, 0x8);
u32 t107 = (u32)((v40 < m76) ? 1 : 0);
u32 t108 = (u32)((v39 < m81) ? 1 : 0);
u32 t109 = (u32)((v39 == m81) ? t107 : t108);
u64 t110 = (u64)(~t105);
u64 t111 = (u64)(l12 + t110);
u64 t112 = (u64)((t109 != 0x0u) ? t111 : t105);
u64 t113 = (u64)((t109 != 0x0u) ? (u64)((u64)t106 + 0x10) : l13);
if ((s64)t112 > (s64)0x0ull) {
u64 nl11 = (u64)t109;
u64 nl12 = t112;
u64 nl13 = t113;
l11 = nl11;
l12 = nl12;
l13 = nl13;
continue;
} else {
m85 = t113;
m83 = t110;
break;
}
}
m91 = m85;
m89 = m83;
}
u64 t114 = (u64)(v36 + (v38 << 4));
u64 m107;
if (t103 == m91) {
goto tail5;
}
{
u64 v41 = At<u64>((void*)m91, 0x0);
u64 v42 = At<u64>((void*)m91, 0x8);
u32 t115 = (u32)((m76 < v42) ? 1 : 0);
u32 t116 = (u32)((m81 < v41) ? 1 : 0);
u32 t117 = (u32)((m81 == v41) ? t115 : t116);
if (!(t117 != 0x1u)) {
goto tail5;
}
m107 = m91;
goto tail6;
}
tail5:;
{
u64 m96;
u64 m103;
if (v37 == v38) {
m96 = t103;
goto tail7;
}
{
u64 t118 = (u64)(v38 << 4);
u64 t119 = (u64)(t118 - (v37 << 4));
u64 l14 = t103;
u64 l15 = t119;
for (;;) {
u64 v43 = At<u64>((void*)l14, 0x0);
u64 v44 = At<u64>((void*)l14, 0x8);
u32 t120 = (u32)((m76 >= v44) ? 1 : 0);
u32 t121 = (u32)((v43 >= m81) ? 1 : 0);
u32 t122 = (u32)((v44 >= m76) ? 1 : 0);
u32 t123 = (u32)((m81 >= v43) ? 1 : 0);
u32 t124 = (u32)((m81 == v43) ? t120 : t123);
u32 t125 = (u32)((m81 == v43) ? t122 : t121);
if (t124 != 0x1u) {
goto tail8;
} else {
if (((t125 >> 0) & 1) == 0) {
goto tail8;
} else {
m96 = l14;
goto tail7;
}
}
tail8:;
{
u64 t126 = (u64)(l15 - 0x10ull);
if (l15 == 0x10ull) {
break;
} else {
u64 nl14 = (u64)((u64)l14 + 0x10);
u64 nl15 = t126;
l14 = nl14;
l15 = nl15;
continue;
}
}
}
m103 = t114;
goto tail10;
}
tail7:;
{
m103 = m96;
}
tail10:;
m107 = m103;
}
tail6:;
u64 m552;
if (m107 == t114) {
m552 = 0x0;
} else {
u64 t127 = (u64)(m107 - v36);
u64 t128 = (u64)(m79 + (u64)(s64)(s32)(u32)t101 * (u64)(s64)(s32)0x168u);
u64 t129 = (u64)((s64)t127 >> 4);
u64 v45 = (u64)(s32)At<u32>((void*)t128, 0x20);
u64 m542;
if (t129 == v45) {
m542 = 0x0;
} else {
u64 v46 = At<u64>((void*)t128, 0x28);
u64 t130 = (u64)(v46 + t129 * 0x18ull);
u64 v47 = At<u64>((void*)t130, 0x0);
u64 m531;
if (v47 == 0) {
m531 = v47;
} else {
u64 t131 = (u64)(v46 + t129 * 0x18ull);
At<u8>((void*)t131, 0x14) = 0x1;
u64 t132 = (u64)(m79 + (u64)(s64)(s32)(u32)t101 * (u64)(s64)(s32)0x168u);
u64 v48 = At<u64>((void*)v47, 0x0);
u64 v49 = At<u64>((void*)v48, 0x30);
u64 r4 = ((u64 (*)(u64, u64, u64, u64))v49)(v47, m89, JUNK_X(2), m79);
u32 v50 = At<u32>((void*)t132, 0x40);
u32 v51 = At<u32>((void*)r4, 0x0);
u32 t133 = (u32)(v51 | v50);
u64 v52 = At<u64>(frame, 0x48);
u64 m471;
u64 m469;
u64 m468;
if (t133 == 0) {
m471 = t130;
m469 = v52;
m468 = (u64)v51;
} else {
u64 v53 = At<u64>((void*)v52, 0x9B0);
u64 v54 = At<u64>((void*)v52, 0x9C0);
u64 v55 = At<u64>((void*)v52, 0x9B8);
At<u64>(frame, 0x38) = t130;
At<u64>((void*)m78, 0x48) = v53;
At<u64>((void*)m78, 0x50) = v55;
At<u64>((void*)m78, 0x58) = v54;
u32 v56 = (u32)At<u8>((void*)m78, 0x15C);
u64 v57 = At<u64>((void*)v52, 0x9D0);
u64 v58 = At<u64>((void*)v52, 0x9D8);
u64 v59 = At<u64>((void*)v52, 0x9E0);
u64 v60 = At<u64>((void*)v52, 0x9C8);
At<u64>((void*)m78, 0x70) = v58;
At<u64>((void*)m78, 0x78) = v59;
At<u64>((void*)m78, 0x60) = v60;
At<u64>((void*)m78, 0x68) = v57;
u32 v61 = At<u32>((void*)v52, 0x9E8);
At<u32>((void*)m78, 0x80) = v61;
u64 m163;
if (v56 != 0) {
u64 m136;
u64 m135;
if ((u64)((u64)m78 + 0x48) == (u64)((u64)v52 + 0x9B0)) {
m136 = m78;
m135 = v52;
} else {
u64 v62 = (u64)(s32)At<u32>((void*)v52, 0x9EC);
u64 m121;
u64 m123;
u64 m120;
if ((u32)v62 == 0) {
m121 = m78;
m123 = v62;
m120 = v52;
} else {
u64 t134 = (u64)(v62 + (v62 << 1));
At<u64>(frame, 0x30) = m78;
u64 t135 = (u64)(t134 << 4);
u8* l17 = (u8*)v52 + 0x9F0;
u64 l18 = (u64)((u64)m78 + 0x88);
u8* e16 = (u8*)((u64)(l17 + (t135)));
for (;;) {
Fn_memcpy(l18, (u64)l17, 0x30);
u8* nl17 = l17 + 0x30;
if (nl17 != e16) {
u64 nl18 = (u64)((u64)l18 + 0x30);
l17 = nl17;
l18 = nl18;
continue;
} else {
break;
}
}
u64 v63 = At<u64>(frame, 0x48);
u64 v64 = At<u64>(frame, 0x30);
u32 v65 = At<u32>((void*)v63, 0x9EC);
m121 = v64;
m123 = (u64)v65;
m120 = v63;
}
At<u32>((void*)m121, 0x84) = (u32)m123;
u32 v66 = (u32)At<u16>((void*)m120, 0xA50);
At<u16>((void*)m121, 0xE8) = (u16)v66;
u64 v67 = (u64)(s32)At<u32>((void*)m120, 0xA54);
u32 m128;
if ((u32)v67 != 0) {
u64 t137 = (u64)(v67 << 4);
u8* l20 = (u8*)m120 + 0xA58;
u64 l21 = (u64)((u64)m121 + 0xF0);
u8* e19 = (u8*)((u64)(l20 + (t137)));
for (;;) {
u64 v68 = At<u64>(l20, 0x0);
u64 v69 = At<u64>(l20, 0x8);
At<u64>((void*)l21, 0x0) = v68;
At<u64>((void*)l21, 0x8) = v69;
u8* nl20 = l20 + 0x10;
if (nl20 != e19) {
u64 nl21 = (u64)((u64)l21 + 0x10);
l20 = nl20;
l21 = nl21;
continue;
} else {
break;
}
}
u32 v70 = At<u32>((void*)m120, 0xA54);
m128 = v70;
} else {
m128 = 0x0;
}
At<u32>((void*)m121, 0xEC) = m128;
m136 = m121;
m135 = m120;
}
Fn_memcpy((u64)((u64)m136 + 0x130), (u64)((u64)m135 + 0xA98), 0x2C);
u64 v71 = At<u64>(frame, 0x48);
m163 = v71;
} else {
u64 v72 = (u64)(s32)At<u32>((void*)v52, 0x9EC);
At<u32>((void*)m78, 0x84) = (u32)v72;
if (!((u32)v72 == 0)) {
u8* l22 = (u8*)v52 + 0x9F0;
u64 l24 = (u64)((u64)m78 + 0x88);
u8* e23 = (u8*)((u64)(l22 + (v72) * 0x30));
for (;;) {
u64 v73 = At<u64>(l22, 0x0);
u64 v74 = At<u64>(l22, 0x8);
At<u64>((void*)l24, 0x0) = v73;
At<u64>((void*)l24, 0x8) = v74;
u64 v75 = At<u64>(l22, 0x10);
u64 v76 = At<u64>(l22, 0x18);
u64 v77 = At<u64>(l22, 0x20);
u64 v78 = At<u64>(l22, 0x28);
At<u64>((void*)l24, 0x20) = v77;
At<u64>((void*)l24, 0x28) = v78;
At<u64>((void*)l24, 0x10) = v75;
At<u64>((void*)l24, 0x18) = v76;
u8* nl22 = l22 + 0x30;
if (nl22 != e23) {
u64 nl24 = (u64)((u64)l24 + 0x30);
l22 = nl22;
l24 = nl24;
continue;
} else {
break;
}
}
}
u32 v79 = (u32)At<u16>((void*)v52, 0xA50);
At<u16>((void*)m78, 0xE8) = (u16)v79;
u64 v80 = (u64)(s32)At<u32>((void*)v52, 0xA54);
At<u32>((void*)m78, 0xEC) = (u32)v80;
if ((u32)v80 != 0) {
u64 l25 = (u64)((u64)v52 + 0xA58);
u64 l26 = v80;
u64 l27 = (u64)((u64)m78 + 0xF0);
for (;;) {
u64 v81 = At<u64>((void*)l25, 0x0);
u64 v82 = At<u64>((void*)l25, 0x8);
u64 t140 = (u64)(l26 - 0x1ull);
At<u64>((void*)l27, 0x0) = v81;
At<u64>((void*)l27, 0x8) = v82;
if (l26 == 0x1ull) {
break;
} else {
u64 nl25 = (u64)((u64)l25 + 0x10);
u64 nl26 = t140;
u64 nl27 = (u64)((u64)l27 + 0x10);
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
}
}
}
u64 v83 = At<u64>((void*)v52, 0xA98);
u64 v84 = At<u64>((void*)v52, 0xAA0);
At<u64>((void*)m78, 0x130) = v83;
At<u64>((void*)m78, 0x138) = v84;
u64 v85 = At<u64>((void*)v52, 0xAA8);
u64 v86 = At<u64>((void*)v52, 0xAB0);
u64 v87 = At<u64>((void*)v52, 0xAB8);
u32 v88 = At<u32>((void*)v52, 0xAC0);
At<u64>((void*)m78, 0x140) = v85;
At<u32>((void*)m78, 0x158) = v88;
At<u64>((void*)m78, 0x148) = v86;
At<u64>((void*)m78, 0x150) = v87;
At<u8>((void*)m78, 0x15C) = 0x1;
m163 = v52;
}
At<u32>(frame, 0x50) = 0x0;
At<u16>(frame, 0x85) = 0xFFFF;
At<u16>(frame, 0x54) = 0x2;
At<u64>(frame, 0x58) = 0x400000001;
At<u64>(frame, 0x88) = 0x1FFFFFFFF;
At<u64>(frame, 0x90) = 0x0;
u32 v89 = At<u32>((void*)v52, 0x9B0);
At<u32>(frame, 0x60) = 0x1;
At<u64>(frame, 0x64) = 0x0;
At<u64>(frame, 0x6C) = 0x0;
At<u64>(frame, 0x74) = 0x0;
At<u64>(frame, 0x7C) = 0x0;
At<u8>(frame, 0x84) = 0x0;
At<u8>(frame, 0x87) = 0x0;
At<void*>(frame, 0x30) = (frame + 0x90);
At<u64>(frame, 0x98) = 0x1;
At<u64>(frame, 0xA0) = 0x100000000;
u64 v90 = At<u64>(G_71018238A0, 0);
u64 v91 = At<u64>((void*)v90, 0x0);
u64 v92 = At<u64>((void*)v90, 0x8);
At<u32>(frame, 0x138) = 0x1;
u64 v93 = G_71013C2D30;
u64 v94 = G_71013C2D38;
At<u64>(frame, 0x14C) = 0x3F800000;
u32 v95 = At<u32>(G_7101825398, 0);
At<u32>(frame, 0x154) = v95;
u32 v96 = At<u32>(G_710182EFB0, 0);
At<u64>(frame, 0xAC) = v91;
At<u64>(frame, 0x144) = v94;
At<u64>(frame, 0x13C) = v93;
At<u32>(frame, 0x158) = v96;
At<u32>(frame, 0xA8) = 0x0;
At<u64>(frame, 0xB4) = v92;
At<u32>(frame, 0xBC) = 0xFFFFFFFF;
At<u16>(frame, 0xF0) = 0xFF0F;
At<u32>(frame, 0xF4) = 0x0;
At<u64>(frame, 0x15C) = 0x3F80000000000000;
u64 m167;
u64 m170;
if (v50 != 0) {
Fn_71004613CC((frame + 0x50), (u8*)t132 + 0x40);
u64 v97 = At<u64>(G_71018238A0, 0);
u64 v98 = At<u64>(frame, 0x48);
m167 = v98;
m170 = v97;
} else {
m167 = m163;
m170 = v90;
}
At<void*>(frame, 0x20) = (frame + 0x64);
At<void*>(frame, 0x28) = (frame + 0x13C);
u32 m238;
u64 m242;
u64 m237;
u64 m239;
u64 m243;
if (v89 == 0) {
m238 = v51;
m242 = (u64)(u64)(frame + 0x58);
m237 = v94;
m239 = m167;
m243 = m170;
} else {
u32 v99 = At<u32>((void*)v52, 0x9B0);
u64 m202;
u32 m201;
u64 m204;
if (!(((v99 >> 0) & 1) != 0)) {
goto tail11;
}
{
u32 v100 = At<u32>(frame, 0x50);
u32 t141 = (u32)(v100 | 0x1u);
u32 v101 = At<u32>((void*)m167, 0x9E8);
At<u32>(frame, 0x88) = v101;
At<u32>(frame, 0x50) = t141;
u64 m183;
u64 m191;
u32 m182;
u32 m190;
u64 m185;
u64 m193;
if ((u64)(u64)((frame + 0x50)) == (u64)((u64)v52 + 0x9B0)) {
goto tail11;
}
{
u32 v102 = At<u32>((void*)m167, 0x9EC);
u64 m176;
u32 m175;
u64 m177;
if (v102 == 0) {
m176 = m167;
m175 = v51;
m177 = m170;
} else {
At<u32>(frame, 0x10) = v51;
u64 t142 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v102 * (u64)(s64)(s32)0x30u);
u64 v103 = At<u64>(frame, 0x30);
u64 t143 = (u64)(((unsigned __int128)(u64)t142 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t144 = (u64)(t143 >> 5);
u64 t145 = (u64)(0x30ull + t144 * 0x30ull);
Fn_memcpy(v103, (u64)((u64)m167 + 0x9F0), t145);
u32 v104 = At<u32>(frame, 0x10);
u64 v105 = At<u64>(G_71018238A0, 0);
u64 v106 = At<u64>(frame, 0x48);
m176 = v106;
m175 = v104;
m177 = v105;
}
At<u32>(frame, 0x8C) = v102;
if (((v99 >> 1) & 1) != 0) {
m183 = m176;
m182 = m175;
m185 = m177;
goto tail12;
}
m191 = m176;
m190 = m175;
m193 = m177;
goto tail13;
}
tail12:;
{
u32 v107 = At<u32>(frame, 0x50);
u32 t146 = (u32)(v107 | 0x2u);
At<u32>(frame, 0x50) = t146;
u32 v108 = (u32)At<u8>((void*)m183, 0x9B4);
At<u8>(frame, 0x54) = (u8)v108;
m191 = m183;
m190 = m182;
m193 = m185;
}
tail13:;
m202 = m191;
m201 = m190;
m204 = m193;
goto tail14;
}
tail11:;
{
if (!(((v99 >> 1) & 1) == 0)) {
u32 v109 = At<u32>(frame, 0x50);
u32 t147 = (u32)(v109 | 0x2u);
At<u32>(frame, 0x50) = t147;
u32 v110 = (u32)At<u8>((void*)m167, 0x9B4);
At<u8>(frame, 0x54) = (u8)v110;
}
m202 = m167;
m201 = v51;
m204 = m170;
}
tail14:;
if (((v99 >> 2) & 1) != 0) {
u32 v111 = At<u32>(frame, 0x50);
u32 t148 = (u32)(v111 | 0x4u);
At<u32>(frame, 0x50) = t148;
u32 v112 = (u32)At<u8>((void*)m202, 0x9B5);
At<u8>(frame, 0x55) = (u8)v112;
if (!(((v99 >> 3) & 1) == 0)) {
goto tail15;
}
} else {
if (((v99 >> 3) & 1) != 0) {
goto tail15;
}
}
goto tail16;
tail15:;
{
u32 v113 = At<u32>(frame, 0x50);
u32 t149 = (u32)(v113 | 0x8u);
u64 v114 = At<u64>((void*)m202, 0x9B8);
At<u64>(frame, 0x58) = v114;
At<u32>(frame, 0x50) = t149;
u32 v115 = At<u32>((void*)m202, 0x9C0);
At<u32>(frame, 0x60) = v115;
}
tail16:;
if (((v99 >> 5) & 1) != 0) {
u32 v116 = At<u32>(frame, 0x50);
u32 t150 = (u32)(v116 | 0x20u);
u32 v117 = At<u32>((void*)m202, 0xA98);
At<u32>(frame, 0x138) = v117;
At<u32>(frame, 0x50) = t150;
}
if (((v99 >> 6) & 1) != 0) {
u32 v118 = At<u32>(frame, 0x50);
u32 t151 = (u32)(v118 | 0x40u);
u64 v119 = At<u64>((void*)m202, 0xA9C);
u64 v120 = At<u64>((void*)m202, 0xAA4);
At<u32>(frame, 0x50) = t151;
u64 v121 = At<u64>(frame, 0x28);
At<u64>((void*)v121, 0x0) = v119;
At<u64>((void*)v121, 0x8) = v120;
}
if (((v99 >> 7) & 1) != 0) {
u32 v122 = At<u32>(frame, 0x50);
u32 t152 = (u32)(v122 | 0x80u);
f32 v123 = At<f32>((void*)m202, 0xAAC);
At<u32>(frame, 0x50) = t152;
At<f32>(frame, 0x14C) = v123;
}
if (((v99 >> 8) & 1) != 0) {
u32 v124 = At<u32>(frame, 0x50);
u32 t153 = (u32)(v124 | 0x100u);
u32 v125 = At<u32>((void*)m202, 0xAB0);
At<u32>(frame, 0x150) = v125;
At<u32>(frame, 0x50) = t153;
}
if (((v99 >> 10) & 1) != 0) {
u32 v126 = At<u32>(frame, 0x50);
u32 t154 = (u32)(v126 | 0x400u);
At<u32>(frame, 0x50) = t154;
u32 v127 = (u32)At<u16>((void*)m202, 0xA50);
At<u16>(frame, 0xF0) = (u16)v127;
}
if (((v99 >> 4) & 1) != 0) {
u32 v128 = At<u32>(frame, 0x50);
u32 t155 = (u32)(v128 | 0x10u);
u64 v129 = At<u64>((void*)m202, 0x9D0);
u64 v130 = At<u64>((void*)m202, 0x9D8);
At<u64>(frame, 0x70) = v129;
At<u64>(frame, 0x78) = v130;
At<u32>(frame, 0x50) = t155;
u32 v131 = At<u32>((void*)m202, 0x9E0);
At<u32>(frame, 0x80) = v131;
}
if (((v99 >> 11) & 1) != 0) {
u32 v132 = At<u32>(frame, 0x50);
u32 t156 = (u32)(v132 | 0x800u);
u32 v133 = (u32)At<u16>((void*)m202, 0x9E4);
At<u16>(frame, 0x84) = (u16)v133;
At<u32>(frame, 0x50) = t156;
u32 v134 = (u32)At<u8>((void*)m202, 0x9E6);
At<u8>(frame, 0x86) = (u8)v134;
}
if (((v99 >> 12) & 1) != 0) {
u32 v135 = At<u32>(frame, 0x50);
u32 t157 = (u32)(v135 | 0x1000u);
u32 v136 = At<u32>((void*)m202, 0x9CC);
u64 v137 = At<u64>((void*)m202, 0x9C4);
At<u32>(frame, 0x50) = t157;
u64 v138 = At<u64>(frame, 0x20);
At<u32>((void*)v138, 0x8) = v136;
At<u64>((void*)v138, 0x0) = v137;
}
if (((v99 >> 13) & 1) != 0) {
u32 v139 = At<u32>(frame, 0x50);
u32 t158 = (u32)(v139 | 0x2000u);
At<u32>(frame, 0x50) = t158;
u32 v140 = (u32)At<u8>((void*)m202, 0x9E7);
At<u8>(frame, 0x87) = (u8)v140;
}
if (((v99 >> 14) & 1) != 0) {
u32 v141 = At<u32>(frame, 0x50);
u32 t159 = (u32)(v141 | 0x4000u);
u32 v142 = At<u32>((void*)m202, 0xABC);
u64 v143 = At<u64>((void*)m202, 0xAB4);
At<u32>(frame, 0x15C) = v142;
At<u32>(frame, 0x50) = t159;
At<u64>(frame, 0x154) = v143;
}
u64 m229;
u32 m228;
u64 m231;
u64 m227;
if (((v99 >> 9) & 1) != 0) {
u32 v144 = At<u32>(frame, 0x50);
u32 t160 = (u32)(v144 | 0x200u);
At<u32>(frame, 0x50) = t160;
u64 m220;
u32 m219;
u64 m222;
u64 m218;
if ((u64)(u64)((frame + 0x50)) == (u64)((u64)v52 + 0x9B0)) {
m220 = m202;
m219 = m201;
m222 = (u64)(u64)(frame + 0x58);
m218 = v94;
} else {
u32 v145 = At<u32>((void*)m202, 0xA54);
u64 m212;
u32 m211;
u64 m213;
u64 m210;
if (v145 != 0) {
u64 t161 = (u64)(s32)v145;
At<u32>(frame, 0x10) = m201;
At<u64>(frame, 0x18) = v94;
u64 t162 = (u64)(t161 << 4);
At<void*>(frame, 0x8) = (frame + 0x58);
Fn_memcpy((u64)(u64)(frame + 0xF8), (u64)((u64)m202 + 0xA58), t162);
u32 v146 = At<u32>(frame, 0x10);
u64 v147 = At<u64>(frame, 0x18);
u64 v148 = At<u64>(frame, 0x8);
u64 v149 = At<u64>(frame, 0x48);
m212 = v149;
m211 = v146;
m213 = v148;
m210 = v147;
} else {
m212 = m202;
m211 = m201;
m213 = (u64)(u64)(frame + 0x58);
m210 = v94;
}
At<u32>(frame, 0xF4) = v145;
m220 = m212;
m219 = m211;
m222 = m213;
m218 = m210;
}
m229 = m220;
m228 = m219;
m231 = m222;
m227 = m218;
} else {
m229 = m202;
m228 = m201;
m231 = (u64)(u64)(frame + 0x58);
m227 = v94;
}
if (((v99 >> 15) & 1) != 0) {
u32 v150 = At<u32>(frame, 0x50);
u32 t163 = (u32)(v150 | 0x8000u);
f32 v151 = At<f32>((void*)m229, 0xAC0);
At<u32>(frame, 0x50) = t163;
At<f32>(frame, 0x160) = v151;
}
m238 = m228;
m242 = m231;
m237 = m227;
m239 = m229;
m243 = m204;
}
u64 m351;
u32 m354;
u64 m356;
u64 m352;
u64 m349;
u64 m355;
u64 m350;
if (m238 == 0) {
u32 v152 = At<u32>(frame, 0x50);
m351 = m239;
m354 = v152;
m356 = m243;
m352 = v93;
m349 = m237;
m355 = m242;
m350 = (u64)m238;
} else {
u32 v153 = At<u32>(frame, 0x50);
u32 v154 = (u32)At<u8>((void*)r4, 0x0);
u32 m289;
u32 m305;
u32 m302;
u64 m303;
u64 m299;
u64 m304;
u64 m300;
u64 m297;
u64 m298;
if (!(((v154 >> 0) & 1) != 0)) {
m289 = v153;
goto tail17;
}
{
u32 v155 = At<u32>((void*)r4, 0x38);
u32 t164 = (u32)(v153 | 0x1u);
At<u32>(frame, 0x50) = t164;
At<u32>(frame, 0x88) = v155;
u32 m272;
u32 m288;
u32 m285;
u64 m273;
u64 m286;
u64 m269;
u64 m282;
u64 m274;
u64 m287;
u64 m270;
u64 m283;
u64 m267;
u64 m280;
u64 m268;
u64 m281;
if ((u64)(u64)((frame + 0x50)) == r4) {
m289 = t164;
goto tail17;
}
{
u64 v156 = (u64)(s32)At<u32>((void*)r4, 0x3C);
u64 m262;
u32 m259;
u64 m260;
u64 m256;
u64 m261;
u64 m257;
u64 m254;
u64 m255;
if ((u32)v156 == 0) {
m262 = v156;
m259 = t164;
m260 = m242;
m256 = m239;
m261 = m243;
m257 = v93;
m254 = m237;
m255 = (u64)m238;
} else {
u64 t165 = (u64)(v156 + (v156 << 1));
At<u64>(frame, 0x10) = v93;
At<u64>(frame, 0x18) = m237;
u64 t166 = (u64)(t165 << 4);
u64 m249;
u64 l28 = m237;
u64 l29 = 0x0;
for (;;) {
u64 t167 = (u64)((u64)((u64)r4 + 0x40) + l29);
u64 t168 = (u64)((u64)(u64)((frame + 0x50)) + l29);
u64 t169 = (u64)(t168 + 0x40ull);
Pair2 p10 = Fn_memcpy(t169, t167, 0x30);
u64 r10 = p10.x;
u64 y10 = p10.y;
if (t166 != (u64)((u64)l29 + 0x30)) {
u64 nl28 = r10;
u64 nl29 = (u64)((u64)l29 + 0x30);
l28 = nl28;
l29 = nl29;
continue;
} else {
m249 = y10;
break;
}
}
u32 v157 = At<u32>((void*)r4, 0x3C);
u32 v158 = At<u32>(frame, 0x50);
u64 v159 = At<u64>(frame, 0x48);
u64 v160 = At<u64>(frame, 0x10);
u64 v161 = At<u64>(frame, 0x18);
u64 v162 = At<u64>(G_71018238A0, 0);
m262 = (u64)v157;
m259 = v158;
m260 = m242;
m256 = v159;
m261 = v162;
m257 = v160;
m254 = v161;
m255 = m249;
}
At<u32>(frame, 0x8C) = (u32)m262;
u32 v163 = At<u32>((void*)r4, 0x0);
if (((v163 >> 1) & 1) != 0) {
m272 = m259;
m273 = m260;
m269 = m256;
m274 = m261;
m270 = m257;
m267 = m254;
m268 = m255;
goto tail18;
}
m288 = v163;
m285 = m259;
m286 = m260;
m282 = m256;
m287 = m261;
m283 = m257;
m280 = m254;
m281 = m255;
goto tail19;
}
tail18:;
{
u32 v164 = (u32)At<u8>((void*)r4, 0x4);
u32 t170 = (u32)(m272 | 0x2u);
At<u32>(frame, 0x50) = t170;
At<u8>(frame, 0x54) = (u8)v164;
u32 v165 = At<u32>((void*)r4, 0x0);
m288 = v165;
m285 = t170;
m286 = m273;
m282 = m269;
m287 = m274;
m283 = m270;
m280 = m267;
m281 = m268;
}
tail19:;
m305 = m288;
m302 = m285;
m303 = m286;
m299 = m282;
m304 = m287;
m300 = m283;
m297 = m280;
m298 = m281;
goto tail20;
}
tail17:;
{
u32 v166 = At<u32>((void*)r4, 0x0);
u32 m292;
u32 m291;
if (((v166 >> 1) & 1) == 0) {
m292 = v166;
m291 = m289;
} else {
u32 v167 = (u32)At<u8>((void*)r4, 0x4);
u32 t171 = (u32)(m289 | 0x2u);
At<u32>(frame, 0x50) = t171;
At<u8>(frame, 0x54) = (u8)v167;
u32 v168 = At<u32>((void*)r4, 0x0);
m292 = v168;
m291 = t171;
}
m305 = m292;
m302 = m291;
m303 = m242;
m299 = m239;
m304 = m243;
m300 = v93;
m297 = m237;
m298 = (u64)m238;
}
tail20:;
u32 m308;
u32 m311;
u32 m310;
u32 m307;
u32 m306;
if (((m305 >> 2) & 1) != 0) {
u32 v169 = (u32)At<u8>((void*)r4, 0x5);
u32 t172 = (u32)(m302 | 0x4u);
At<u32>(frame, 0x50) = t172;
At<u8>(frame, 0x55) = (u8)v169;
u32 v170 = At<u32>((void*)r4, 0x0);
if (!(((v170 >> 3) & 1) == 0)) {
m308 = t172;
goto tail21;
}
m307 = v170;
m306 = t172;
} else {
if (((m305 >> 3) & 1) != 0) {
m308 = m302;
goto tail21;
}
m307 = m305;
m306 = m302;
}
m311 = m307;
m310 = m306;
goto tail22;
tail21:;
{
u32 v171 = At<u32>((void*)r4, 0x10);
u32 t173 = (u32)(m308 | 0x8u);
At<u32>(frame, 0x50) = t173;
u64 v172 = At<u64>((void*)r4, 0x8);
At<u64>((void*)m303, 0x0) = v172;
At<u32>((void*)m303, 0x8) = v171;
u32 v173 = At<u32>((void*)r4, 0x0);
m311 = v173;
m310 = t173;
}
tail22:;
u32 m313;
u32 m312;
if (((m311 >> 5) & 1) != 0) {
u32 v174 = At<u32>((void*)r4, 0xE8);
u32 t174 = (u32)(m310 | 0x20u);
At<u32>(frame, 0x50) = t174;
At<u32>(frame, 0x138) = v174;
u32 v175 = At<u32>((void*)r4, 0x0);
m313 = v175;
m312 = t174;
} else {
m313 = m311;
m312 = m310;
}
u32 m315;
u32 m314;
if (((m313 >> 6) & 1) != 0) {
u64 v176 = At<u64>((void*)r4, 0xF4);
u32 t175 = (u32)(m312 | 0x40u);
At<u32>(frame, 0x50) = t175;
u64 v177 = At<u64>((void*)r4, 0xEC);
u64 v178 = At<u64>(frame, 0x28);
At<u64>((void*)v178, 0x0) = v177;
At<u64>((void*)v178, 0x8) = v176;
u32 v179 = At<u32>((void*)r4, 0x0);
m315 = v179;
m314 = t175;
} else {
m315 = m313;
m314 = m312;
}
u32 m318;
u32 m317;
if (((m315 >> 7) & 1) != 0) {
f32 v180 = At<f32>((void*)r4, 0xFC);
u32 t176 = (u32)(m314 | 0x80u);
At<u32>(frame, 0x50) = t176;
At<f32>(frame, 0x14C) = v180;
u32 v181 = At<u32>((void*)r4, 0x0);
m318 = v181;
m317 = t176;
} else {
m318 = m315;
m317 = m314;
}
u32 m320;
u32 m319;
if (((m318 >> 8) & 1) != 0) {
u32 v182 = At<u32>((void*)r4, 0x100);
u32 t177 = (u32)(m317 | 0x100u);
At<u32>(frame, 0x50) = t177;
At<u32>(frame, 0x150) = v182;
u32 v183 = At<u32>((void*)r4, 0x0);
m320 = v183;
m319 = t177;
} else {
m320 = m318;
m319 = m317;
}
u32 m322;
u32 m321;
if (((m320 >> 10) & 1) != 0) {
u32 v184 = (u32)At<u16>((void*)r4, 0xA0);
u32 t178 = (u32)(m319 | 0x400u);
At<u32>(frame, 0x50) = t178;
At<u16>(frame, 0xF0) = (u16)v184;
u32 v185 = At<u32>((void*)r4, 0x0);
m322 = v185;
m321 = t178;
} else {
m322 = m320;
m321 = m319;
}
u32 m324;
u32 m323;
if (((m322 >> 4) & 1) != 0) {
u32 v186 = At<u32>((void*)r4, 0x30);
u32 t179 = (u32)(m321 | 0x10u);
At<u32>(frame, 0x50) = t179;
u64 v187 = At<u64>((void*)r4, 0x20);
u64 v188 = At<u64>((void*)r4, 0x28);
At<u32>(frame, 0x80) = v186;
At<u64>(frame, 0x70) = v187;
At<u64>(frame, 0x78) = v188;
u32 v189 = At<u32>((void*)r4, 0x0);
m324 = v189;
m323 = t179;
} else {
m324 = m322;
m323 = m321;
}
u32 m326;
u32 m325;
if (((m324 >> 11) & 1) != 0) {
u32 v190 = (u32)At<u8>((void*)r4, 0x36);
u32 t180 = (u32)(m323 | 0x800u);
At<u32>(frame, 0x50) = t180;
u32 v191 = (u32)At<u16>((void*)r4, 0x34);
At<u16>(frame, 0x84) = (u16)v191;
At<u8>(frame, 0x86) = (u8)v190;
u32 v192 = At<u32>((void*)r4, 0x0);
m326 = v192;
m325 = t180;
} else {
m326 = m324;
m325 = m323;
}
u32 m328;
u32 m327;
if (((m326 >> 12) & 1) != 0) {
u32 v193 = At<u32>((void*)r4, 0x1C);
u32 t181 = (u32)(m325 | 0x1000u);
At<u32>(frame, 0x50) = t181;
u64 v194 = At<u64>((void*)r4, 0x14);
u64 v195 = At<u64>(frame, 0x20);
At<u64>((void*)v195, 0x0) = v194;
At<u32>((void*)v195, 0x8) = v193;
u32 v196 = At<u32>((void*)r4, 0x0);
m328 = v196;
m327 = t181;
} else {
m328 = m326;
m327 = m325;
}
u32 m330;
u32 m329;
if (((m328 >> 13) & 1) != 0) {
u32 v197 = (u32)At<u8>((void*)r4, 0x37);
u32 t182 = (u32)(m327 | 0x2000u);
At<u32>(frame, 0x50) = t182;
At<u8>(frame, 0x87) = (u8)v197;
u32 v198 = At<u32>((void*)r4, 0x0);
m330 = v198;
m329 = t182;
} else {
m330 = m328;
m329 = m327;
}
u32 m332;
u32 m331;
if (((m330 >> 14) & 1) != 0) {
u32 v199 = At<u32>((void*)r4, 0x10C);
u32 t183 = (u32)(m329 | 0x4000u);
u64 v200 = At<u64>((void*)r4, 0x104);
At<u32>(frame, 0x50) = t183;
At<u32>(frame, 0x15C) = v199;
At<u64>(frame, 0x154) = v200;
u32 v201 = At<u32>((void*)r4, 0x0);
m332 = v201;
m331 = t183;
} else {
m332 = m330;
m331 = m329;
}
u32 m341;
if (((m332 >> 9) & 1) != 0) {
u32 t184 = (u32)(m331 | 0x200u);
At<u32>(frame, 0x50) = t184;
u32 m339;
if ((u64)(u64)((frame + 0x50)) == r4) {
m339 = t184;
} else {
u64 v202 = (u64)(s32)At<u32>((void*)r4, 0xA4);
u32 m338;
u32 m337;
if ((u32)v202 != 0) {
u64 t185 = (u64)(v202 << 4);
u64 l30 = 0x0;
for (;;) {
u64 t186 = (u64)((u64)((u64)r4 + 0xA8) + l30);
u64 t187 = (u64)((u64)(u64)((frame + 0x50)) + l30);
u64 v203 = At<u64>((void*)t186, 0x0);
u64 v204 = At<u64>((void*)t186, 0x8);
At<u64>((void*)t187, 0xA8) = v203;
At<u64>((void*)t187, 0xB0) = v204;
if (t185 != (u64)((u64)l30 + 0x10)) {
l30 = (u64)((u64)l30 + 0x10);
continue;
} else {
break;
}
}
u32 v205 = At<u32>((void*)r4, 0xA4);
u32 v206 = At<u32>(frame, 0x50);
m338 = v205;
m337 = v206;
} else {
m338 = 0x0;
m337 = t184;
}
At<u32>(frame, 0xF4) = m338;
m339 = m337;
}
m341 = m339;
} else {
m341 = m331;
}
u32 v207 = (u32)At<u8>((void*)r4, 0x1);
u32 m344;
if (((v207 >> 7) & 1) != 0) {
f32 v208 = At<f32>((void*)r4, 0x110);
u32 t188 = (u32)(m341 | 0x8000u);
At<u32>(frame, 0x50) = t188;
At<f32>(frame, 0x160) = v208;
m344 = t188;
} else {
m344 = m341;
}
m351 = m299;
m354 = m344;
m356 = m304;
m352 = m300;
m349 = m297;
m355 = m303;
m350 = m298;
}
u64 v209 = At<u64>((void*)m351, 0x828);
u64 v210 = At<u64>((void*)m351, 0x988);
u32 v211 = At<u32>((void*)m351, 0x9B0);
u64 t189 = (u64)((v209 == 0x0ull) ? (u64)((u64)v210 + 0xC) : (u64)((u64)v209 + 0xC));
u32 t190 = (u32)(v211 & ~ m354);
if ((u32)(v211 & (u32)~m354) != 0) {
At<u64>(frame, 0x178) = 0x0;
At<u64>(frame, 0x180) = 0x0;
At<u64>(frame, 0x168) = 0x0;
At<u64>(frame, 0x170) = 0x0;
if (((t190 >> 0) & 1) != 0) {
At<u32>((void*)m351, 0xB1C) = 0x0;
At<u64>((void*)m351, 0xB0C) = 0x1;
At<u64>((void*)m351, 0xB14) = 0x100000000;
u32 v212 = At<u32>((void*)m351, 0xAC4);
u32 t191 = (u32)(v212 | 0x1u);
At<u64>((void*)m351, 0xAFC) = 0x1FFFFFFFF;
At<u64>((void*)m351, 0xB04) = 0x0;
At<u32>((void*)m351, 0xAC4) = t191;
u64 v213 = At<u64>((void*)m356, 0x0);
u64 v214 = At<u64>((void*)m356, 0x8);
At<u64>((void*)m351, 0xB20) = v213;
At<u64>((void*)m351, 0xB28) = v214;
At<u32>((void*)m351, 0xB30) = 0xFFFFFFFF;
if (((t190 >> 1) & 1) != 0) {
goto tail23;
}
} else {
if (!(((t190 >> 1) & 1) == 0)) {
goto tail23;
}
}
goto tail24;
tail23:;
{
u32 v215 = At<u32>((void*)m351, 0xAC4);
u32 t192 = (u32)(v215 | 0x2u);
At<u32>((void*)m351, 0xAC4) = t192;
At<u8>((void*)m351, 0xAC8) = 0x2;
}
tail24:;
if (((t190 >> 2) & 1) != 0) {
u32 v216 = At<u32>((void*)m351, 0xAC4);
At<u8>((void*)m351, 0xAC9) = 0x0;
u32 t193 = (u32)(v216 | 0x4u);
At<u32>((void*)m351, 0xAC4) = t193;
if (!(((t190 >> 3) & 1) == 0)) {
goto tail25;
}
} else {
if (((t190 >> 3) & 1) != 0) {
goto tail25;
}
}
goto tail26;
tail25:;
{
u32 v217 = At<u32>((void*)m351, 0xAC4);
u32 t194 = (u32)(v217 | 0x8u);
At<u32>((void*)m351, 0xAC4) = t194;
At<u64>((void*)m351, 0xACC) = 0x400000001;
At<u32>((void*)m351, 0xAD4) = 0x1;
}
tail26:;
if (((t190 >> 5) & 1) != 0) {
u32 v218 = At<u32>((void*)m351, 0xAC4);
u32 t195 = (u32)(v218 | 0x20u);
At<u32>((void*)m351, 0xAC4) = t195;
At<u32>((void*)m351, 0xBAC) = 0x1;
}
if (((t190 >> 6) & 1) != 0) {
u32 v219 = At<u32>((void*)m351, 0xAC4);
At<u64>((void*)m351, 0xBB0) = m352;
At<u64>((void*)m351, 0xBB8) = m349;
u32 t196 = (u32)(v219 | 0x40u);
At<u32>((void*)m351, 0xAC4) = t196;
}
if (((t190 >> 7) & 1) != 0) {
u32 v220 = At<u32>((void*)m351, 0xAC4);
u32 t197 = (u32)(v220 | 0x80u);
At<u32>((void*)m351, 0xAC4) = t197;
At<u32>((void*)m351, 0xBC0) = 0x3F800000;
}
if (((t190 >> 8) & 1) != 0) {
u32 v221 = At<u32>((void*)m351, 0xAC4);
At<u32>((void*)m351, 0xBC4) = 0x0;
u32 t198 = (u32)(v221 | 0x100u);
At<u32>((void*)m351, 0xAC4) = t198;
}
if (((t190 >> 10) & 1) != 0) {
u32 v222 = At<u32>((void*)m351, 0xAC4);
At<u16>((void*)m351, 0xB64) = 0xFF0F;
u32 t199 = (u32)(v222 | 0x400u);
At<u32>((void*)m351, 0xAC4) = t199;
}
if (((t190 >> 4) & 1) != 0) {
u32 v223 = At<u32>((void*)m351, 0xAC4);
u32 v224 = At<u32>(frame, 0x184);
u32 t200 = (u32)(v223 | 0x10u);
u64 v225 = At<u64>(frame, 0x174);
u64 v226 = At<u64>(frame, 0x17C);
At<u32>((void*)m351, 0xAF4) = v224;
At<u32>((void*)m351, 0xAC4) = t200;
At<u64>((void*)m351, 0xAE4) = v225;
At<u64>((void*)m351, 0xAEC) = v226;
}
if (((t190 >> 11) & 1) != 0) {
u32 v227 = At<u32>((void*)m351, 0xAC4);
u32 t201 = (u32)(v227 | 0x800u);
At<u32>((void*)m351, 0xAC4) = t201;
At<u16>((void*)m351, 0xAF8) = 0xFF00;
At<u8>((void*)m351, 0xAFA) = 0xFF;
}
if (((t190 >> 12) & 1) != 0) {
u32 v228 = At<u32>((void*)m351, 0xAC4);
At<u64>((void*)m351, 0xAD8) = 0x0;
At<u32>((void*)m351, 0xAE0) = 0x0;
u32 t202 = (u32)(v228 | 0x1000u);
At<u32>((void*)m351, 0xAC4) = t202;
}
if (((t190 >> 13) & 1) != 0) {
u32 v229 = At<u32>((void*)m351, 0xAC4);
At<u8>((void*)m351, 0xAFB) = 0x0;
u32 t203 = (u32)(v229 | 0x2000u);
At<u32>((void*)m351, 0xAC4) = t203;
}
if (((t190 >> 14) & 1) != 0) {
u32 v230 = At<u32>((void*)m351, 0xAC4);
At<u32>((void*)m351, 0xBD0) = 0x0;
u32 t204 = (u32)(v230 | 0x4000u);
u32 v231 = At<u32>(G_7101825398, 0);
At<u32>((void*)m351, 0xBC8) = v231;
At<u32>((void*)m351, 0xAC4) = t204;
u32 v232 = At<u32>(G_710182EFB0, 0);
At<u32>((void*)m351, 0xBCC) = v232;
}
if (((t190 >> 9) & 1) != 0) {
u32 v233 = At<u32>((void*)m351, 0xAC4);
At<u32>((void*)m351, 0xB68) = 0x0;
u32 t205 = (u32)(v233 | 0x200u);
At<u32>((void*)m351, 0xAC4) = t205;
}
if (((t190 >> 15) & 1) != 0) {
u32 v234 = At<u32>((void*)m351, 0xAC4);
u32 t206 = (u32)(v234 | 0x8000u);
At<u32>((void*)m351, 0xAC4) = t206;
At<u32>((void*)m351, 0xBD4) = 0x3F800000;
}
u64 v235 = At<u64>((void*)t189, 0x0);
u64 v236 = At<u64>((void*)t189, 0x8);
At<u64>((void*)m351, 0xBE0) = v236;
At<u64>((void*)m351, 0xBD8) = v235;
}
u64 v237 = At<u64>(frame, 0x70);
u64 v238 = At<u64>(frame, 0x78);
u32 v239 = At<u32>(frame, 0x88);
At<u64>((void*)v52, 0x9D0) = v237;
At<u64>((void*)v52, 0x9D8) = v238;
u64 v240 = At<u64>(frame, 0x80);
At<u32>((void*)m351, 0x9E8) = v239;
At<u64>((void*)v52, 0x9E0) = v240;
u64 v241 = At<u64>(frame, 0x50);
u64 v242 = At<u64>(frame, 0x58);
At<u64>((void*)v52, 0x9B0) = v241;
At<u64>((void*)v52, 0x9B8) = v242;
u64 v243 = At<u64>(frame, 0x60);
u64 v244 = At<u64>(frame, 0x68);
At<u64>((void*)v52, 0x9C0) = v243;
At<u64>((void*)v52, 0x9C8) = v244;
u64 m403;
u64 m402;
if ((u64)((u64)v52 + 0x9B0) == (u64)(u64)((frame + 0x50))) {
m403 = m351;
m402 = m350;
} else {
u32 v245 = At<u32>(frame, 0x8C);
u64 m389;
u64 m388;
if (v245 == 0) {
m389 = m351;
m388 = m350;
} else {
u64 v246 = At<u64>(frame, 0x30);
u64 t207 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v245 * (u64)(s64)(s32)0x30u);
u64 t208 = (u64)(((unsigned __int128)(u64)t207 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t209 = (u64)(t208 >> 5);
u64 t210 = (u64)(0x30ull + t209 * 0x30ull);
Pair2 p11 = Fn_memcpy((u64)((u64)m351 + 0x9F0), v246, t210);
u64 r11 = p11.x;
u64 y11 = p11.y;
u64 v247 = At<u64>(frame, 0x48);
m389 = v247;
m388 = y11;
}
At<u32>((void*)m389, 0x9EC) = v245;
u32 v248 = (u32)At<u16>(frame, 0xF0);
u32 v249 = At<u32>(frame, 0xF4);
At<u16>((void*)m389, 0xA50) = (u16)v248;
u64 m396;
u64 m395;
if (v249 != 0) {
u64 t211 = (u64)(s32)v249;
u64 t212 = (u64)(t211 << 4);
Pair2 p12 = Fn_memcpy((u64)((u64)m389 + 0xA58), (u64)(u64)(frame + 0xF8), t212);
u64 r12 = p12.x;
u64 y12 = p12.y;
u64 v250 = At<u64>(frame, 0x48);
m396 = v250;
m395 = y12;
} else {
m396 = m389;
m395 = m388;
}
At<u32>((void*)m396, 0xA54) = v249;
m403 = m396;
m402 = m395;
}
u64 v251 = At<u64>(frame, 0x148);
u64 v252 = At<u64>(frame, 0x150);
At<u64>((void*)m403, 0xAA8) = v251;
u64 v253 = At<u64>(frame, 0x158);
u32 v254 = At<u32>(frame, 0x160);
At<u64>((void*)m403, 0xAB0) = v252;
At<u32>((void*)m403, 0xAC0) = v254;
At<u64>((void*)m403, 0xAB8) = v253;
u64 v255 = At<u64>(frame, 0x138);
u64 v256 = At<u64>(frame, 0x140);
At<u64>((void*)m403, 0xA98) = v255;
At<u64>((void*)m403, 0xAA0) = v256;
u64 m436;
u64 m435;
if (!(((m354 >> 0) & 1) != 0)) {
goto tail27;
}
{
u32 v257 = At<u32>((void*)m403, 0xAC4);
At<u32>((void*)m403, 0xAFC) = v239;
u32 t213 = (u32)(v257 | 0x1u);
At<u32>((void*)m403, 0xAC4) = t213;
u64 m418;
u64 m426;
u64 m417;
u64 m425;
if ((u64)((u64)m403 + 0xAC4) == (u64)(u64)((frame + 0x50))) {
goto tail27;
}
{
u32 v258 = At<u32>(frame, 0x8C);
u64 m411;
u64 m410;
if (v258 == 0) {
m411 = m403;
m410 = m402;
} else {
u64 v259 = At<u64>(frame, 0x30);
u64 t214 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v258 * (u64)(s64)(s32)0x30u);
u64 t215 = (u64)(((unsigned __int128)(u64)t214 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t216 = (u64)(t215 >> 5);
u64 t217 = (u64)(0x30ull + t216 * 0x30ull);
Pair2 p13 = Fn_memcpy((u64)((u64)m403 + 0xB04), v259, t217);
u64 r13 = p13.x;
u64 y13 = p13.y;
u64 v260 = At<u64>(frame, 0x48);
m411 = v260;
m410 = y13;
}
At<u32>((void*)m411, 0xB00) = v258;
if (((m354 >> 1) & 1) != 0) {
m418 = m411;
m417 = m410;
goto tail28;
}
m426 = m411;
m425 = m410;
goto tail29;
}
tail28:;
{
u32 v261 = At<u32>((void*)m418, 0xAC4);
u32 t218 = (u32)(v261 | 0x2u);
At<u32>((void*)m418, 0xAC4) = t218;
u32 v262 = (u32)At<u8>(frame, 0x54);
At<u8>((void*)m418, 0xAC8) = (u8)v262;
m426 = m418;
m425 = m417;
}
tail29:;
m436 = m426;
m435 = m425;
goto tail30;
}
tail27:;
{
if (!(((m354 >> 1) & 1) == 0)) {
u32 v263 = At<u32>((void*)m403, 0xAC4);
u32 t219 = (u32)(v263 | 0x2u);
At<u32>((void*)m403, 0xAC4) = t219;
u32 v264 = (u32)At<u8>(frame, 0x54);
At<u8>((void*)m403, 0xAC8) = (u8)v264;
}
m436 = m403;
m435 = m402;
}
tail30:;
u64 v265 = At<u64>(frame, 0x38);
if (((m354 >> 2) & 1) != 0) {
u32 v266 = At<u32>((void*)m436, 0xAC4);
u32 t220 = (u32)(v266 | 0x4u);
At<u32>((void*)m436, 0xAC4) = t220;
u32 v267 = (u32)At<u8>(frame, 0x55);
At<u8>((void*)m436, 0xAC9) = (u8)v267;
if (!(((m354 >> 3) & 1) == 0)) {
goto tail31;
}
} else {
if (((m354 >> 3) & 1) != 0) {
goto tail31;
}
}
goto tail32;
tail31:;
{
u32 v268 = At<u32>((void*)m436, 0xAC4);
u32 t221 = (u32)(v268 | 0x8u);
u64 v269 = At<u64>((void*)m355, 0x0);
At<u64>((void*)m436, 0xACC) = v269;
At<u32>((void*)m436, 0xAC4) = t221;
u32 v270 = At<u32>((void*)m355, 0x8);
At<u32>((void*)m436, 0xAD4) = v270;
}
tail32:;
if (((m354 >> 5) & 1) != 0) {
u32 v271 = At<u32>((void*)m436, 0xAC4);
u32 t222 = (u32)(v271 | 0x20u);
At<u32>((void*)m436, 0xAC4) = t222;
u32 v272 = At<u32>(frame, 0x138);
At<u32>((void*)m436, 0xBAC) = v272;
}
if (((m354 >> 6) & 1) != 0) {
u32 v273 = At<u32>((void*)m436, 0xAC4);
u32 t223 = (u32)(v273 | 0x40u);
u64 v274 = At<u64>(frame, 0x28);
At<u32>((void*)m436, 0xAC4) = t223;
u64 v275 = At<u64>((void*)v274, 0x0);
u64 v276 = At<u64>((void*)v274, 0x8);
At<u64>((void*)m436, 0xBB0) = v275;
At<u64>((void*)m436, 0xBB8) = v276;
}
if (((m354 >> 7) & 1) != 0) {
u32 v277 = At<u32>((void*)m436, 0xAC4);
u32 t224 = (u32)(v277 | 0x80u);
f32 v278 = At<f32>(frame, 0x14C);
At<u32>((void*)m436, 0xAC4) = t224;
At<f32>((void*)m436, 0xBC0) = v278;
}
if (((m354 >> 8) & 1) != 0) {
u32 v279 = At<u32>((void*)m436, 0xAC4);
u32 t225 = (u32)(v279 | 0x100u);
At<u32>((void*)m436, 0xAC4) = t225;
u32 v280 = At<u32>(frame, 0x150);
At<u32>((void*)m436, 0xBC4) = v280;
}
if (((m354 >> 10) & 1) != 0) {
u32 v281 = At<u32>((void*)m436, 0xAC4);
u32 t226 = (u32)(v281 | 0x400u);
At<u32>((void*)m436, 0xAC4) = t226;
u32 v282 = (u32)At<u16>(frame, 0xF0);
At<u16>((void*)m436, 0xB64) = (u16)v282;
}
if (((m354 >> 4) & 1) != 0) {
u32 v283 = At<u32>((void*)m436, 0xAC4);
u32 t227 = (u32)(v283 | 0x10u);
u32 v284 = At<u32>(frame, 0x80);
At<u32>((void*)m436, 0xAF4) = v284;
At<u32>((void*)m436, 0xAC4) = t227;
u64 v285 = At<u64>(frame, 0x70);
u64 v286 = At<u64>(frame, 0x78);
At<u64>((void*)m436, 0xAE4) = v285;
At<u64>((void*)m436, 0xAEC) = v286;
}
if (((m354 >> 11) & 1) != 0) {
u32 v287 = At<u32>((void*)m436, 0xAC4);
u32 t228 = (u32)(v287 | 0x800u);
u32 v288 = (u32)At<u16>(frame, 0x84);
At<u16>((void*)m436, 0xAF8) = (u16)v288;
At<u32>((void*)m436, 0xAC4) = t228;
u32 v289 = (u32)At<u8>(frame, 0x86);
At<u8>((void*)m436, 0xAFA) = (u8)v289;
}
if (((m354 >> 12) & 1) != 0) {
u32 v290 = At<u32>((void*)m436, 0xAC4);
u32 t229 = (u32)(v290 | 0x1000u);
u64 v291 = At<u64>(frame, 0x20);
u64 v292 = At<u64>((void*)v291, 0x0);
At<u32>((void*)m436, 0xAC4) = t229;
u32 v293 = At<u32>((void*)v291, 0x8);
At<u64>((void*)m436, 0xAD8) = v292;
At<u32>((void*)m436, 0xAE0) = v293;
}
if (((m354 >> 13) & 1) != 0) {
u32 v294 = At<u32>((void*)m436, 0xAC4);
u32 t230 = (u32)(v294 | 0x2000u);
At<u32>((void*)m436, 0xAC4) = t230;
u32 v295 = (u32)At<u8>(frame, 0x87);
At<u8>((void*)m436, 0xAFB) = (u8)v295;
}
if (((m354 >> 14) & 1) != 0) {
u32 v296 = At<u32>((void*)m436, 0xAC4);
u32 t231 = (u32)(v296 | 0x4000u);
u64 v297 = At<u64>(frame, 0x154);
At<u64>((void*)m436, 0xBC8) = v297;
At<u32>((void*)m436, 0xAC4) = t231;
u32 v298 = At<u32>(frame, 0x15C);
At<u32>((void*)m436, 0xBD0) = v298;
}
u64 m460;
u64 m459;
if (((m354 >> 9) & 1) != 0) {
u32 v299 = At<u32>((void*)m436, 0xAC4);
u32 t232 = (u32)(v299 | 0x200u);
At<u32>((void*)m436, 0xAC4) = t232;
u64 m452;
u64 m451;
if ((u64)((u64)m403 + 0xAC4) == (u64)(u64)((frame + 0x50))) {
m452 = m436;
m451 = m435;
} else {
u32 v300 = At<u32>(frame, 0xF4);
u64 m445;
u64 m444;
if (v300 != 0) {
u64 t233 = (u64)(s32)v300;
u64 t234 = (u64)(t233 << 4);
Pair2 p14 = Fn_memcpy((u64)((u64)m436 + 0xB6C), (u64)(u64)(frame + 0xF8), t234);
u64 r14 = p14.x;
u64 y14 = p14.y;
u64 v301 = At<u64>(frame, 0x48);
m445 = v301;
m444 = y14;
} else {
m445 = m436;
m444 = m435;
}
At<u32>((void*)m445, 0xB68) = v300;
m452 = m445;
m451 = m444;
}
m460 = m452;
m459 = m451;
} else {
m460 = m436;
m459 = m435;
}
if (((m354 >> 15) & 1) != 0) {
u32 v302 = At<u32>((void*)m460, 0xAC4);
u32 t235 = (u32)(v302 | 0x8000u);
f32 v303 = At<f32>(frame, 0x160);
At<u32>((void*)m460, 0xAC4) = t235;
At<f32>((void*)m460, 0xBD4) = v303;
}
u64 v304 = At<u64>((void*)t189, 0x0);
u64 v305 = At<u64>((void*)t189, 0x8);
At<u64>((void*)m460, 0xBE0) = v305;
At<u64>((void*)m460, 0xBD8) = v304;
m471 = v265;
m469 = m460;
m468 = m459;
}
u64 v306 = At<u64>((void*)m471, 0x0);
u64 v307 = At<u64>((void*)m469, 0x6F0);
u64 v308 = At<u64>((void*)v306, 0x8);
u32 v309 = At<u32>((void*)v308, 0x1C);
u64 m524;
u64 m522;
if (v307 != v308) {
goto tail33;
}
{
u32 v310 = At<u32>((void*)m469, 0x6F8);
if (!(v310 == v309)) {
goto tail33;
}
m524 = v308;
m522 = m469;
goto tail34;
}
tail33:;
{
u64 v311 = At<u64>((void*)m469, 0x978);
u64 v312 = At<u64>((void*)m469, 0x630);
u8 t236 = __atomic_load_n((u8*)((u8*)v308 + 0x10C), __ATOMIC_ACQUIRE);
if (!((((u32)t236 >> 0) & 1) == 0)) {
goto tail35;
}
{
Floats4f r15 = Fn_nn_os((u8*)v308 + 0x110, m468);
u64 xj15_1 = JUNK_X(1);
u8 t237 = __atomic_load_n((u8*)((u8*)v308 + 0x10C), __ATOMIC_ACQUIRE);
u64 m492;
if ((((u32)t237 >> 0) & 1) != 0) {
m492 = xj15_1;
goto tail36;
}
{
u64 r16 = Fn_7100460A08(v308, v312, (u8*)v308 + 0xB8, r15.f0, r15.f1, r15.f2, r15.f3);
if (!((((u32)r16 >> 0) & 1) == 0)) {
u64 t238 = (u64)(v312 + 0x7458ull);
u32 t239 = (__atomic_store_n((u8*)((u8*)t238), 0x1, __ATOMIC_RELEASE), 0u);
u64 v313 = At<u64>(frame, 0x48);
u32 v314 = At<u32>((void*)v313, 0x8);
if (!(v314 != 0)) {
u64 v315 = At<u64>((void*)v313, 0x978);
if (!(v315 == 0)) {
u32 v316 = (u32)At<u8>((void*)v315, 0x770);
if (!(((v316 >> 0) & 1) == 0)) {
u8 t240 = __atomic_load_n((u8*)((u8*)t238), __ATOMIC_ACQUIRE);
if ((((u32)t240 >> 0) & 1) != 0) {
u32 t241 = (__atomic_store_n((u8*)((u8*)t238), 0x0, __ATOMIC_RELEASE), 0u);
Fn_71000CD8A4(v313);
}
}
}
}
u32 t242 = (__atomic_store_n((u8*)((u8*)v308 + 0x10C), 0x1, __ATOMIC_RELEASE), 0u);
At<u32>((void*)v308, 0xE0) = 0x0;
u64 v317 = At<u64>((void*)v308, 0xE8);
u64 m490;
if (v317 != 0) {
u64 v318 = At<u64>(G_710182C348, 0x10);
u64 v319 = At<u64>(G_710182C348, 0);
u64 t243 = (u64)(v317 - v319);
u64 t244 = (u64)(t243 >> 17);
u64 t245 = (u64)(t244 & 0x7FFFFFFFFFF8ull);
u64 t246 = (u64)((u8*)v318) + t245;
u64 v320 = At<u64>((void*)t246, 0x0);
u64 v321 = At<u64>(G_710182C368, 0);
u64 t247 = (u64)((v320 == 0x0ull) ? v321 : v320);
u64 m488;
if (t247 == 0) {
m488 = v317;
} else {
u64 v322 = At<u64>((void*)t247, 0x0);
u64 v323 = At<u64>((void*)v322, 0x30);
Pair2 p19 = ((Pair2 (*)(u64, u64))v323)(t247, v317);
u64 r19 = p19.x;
u64 y19 = p19.y;
m488 = y19;
}
m490 = m488;
} else {
m490 = v317;
}
At<u64>((void*)v308, 0xE0) = 0x0;
At<u64>((void*)v308, 0xE8) = 0x0;
m492 = m490;
goto tail36;
}
Fn_nn_os_5((u8*)v308 + 0x110, 0x0);
goto tail37;
}
tail36:;
{
Fn_nn_os_5((u8*)v308 + 0x110, m492);
goto tail35;
}
tail37:;
goto tail38;
}
tail35:;
{
u64 v324 = At<u64>((void*)v308, 0x8);
u32 v325 = At<u32>((void*)v308, 0x14);
u64 v326 = At<u64>(G_7101823710, 0);
u64 v327 = At<u64>((void*)v326, 0x0);
((void (*)(void*, u64, u64, f32))v327)((u8*)v311 + 0x28, v324, (u64)v325, JUNK_S(0));
}
tail38:;
u64 v328 = At<u64>(frame, 0x48);
At<u64>((void*)v328, 0x6F0) = v308;
At<u32>((void*)v328, 0x6F8) = v309;
u64 v329 = At<u64>((void*)v306, 0x8);
m524 = v329;
m522 = v328;
}
tail34:;
u64 v330 = At<u64>(frame, 0x40);
u64 v331 = At<u64>((void*)v330, 0x0);
At<u64>(frame, 0x50) = v331;
u64 v332 = At<u64>((void*)m524, 0x0);
u64 v333 = At<u64>((void*)v332, 0x28);
u64 r22 = ((u64 (*)(u64, u64, u64, void*, f32))v333)(m524, m522, v306, (frame + 0x50), JUNK_S(0));
m531 = r22;
}
m542 = m531;
}
m552 = m542;
}
m562 = m552;
}
m579 = m562;
goto tail39;
}
tail0:;
{
m579 = 0x0;
}
tail39:;
u32 t248 = (u32)((u32)m579 & 0x1u);
return t248;
}
