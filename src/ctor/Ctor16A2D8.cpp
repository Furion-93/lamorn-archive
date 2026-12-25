// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor16A2D8.py), 98 % / 98 % covered, 120
// states, no notes; 22 of 24 mutants are noticed (20 differ, 2 weak: the state block for SetStates), the others change
// nothing: +0xBD0 removes a store that the next store to the same field replaces, +0x11C copies one byte more, which
// the next copy overwrites. Command: MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x30=2:0,0xA8=1:0 MP4_EQUIV_ARITY=0x71000F5A50=2:0 tools/equiv.py 0x710016A2D8
// --real --no-step-in --max-insns 40000 --max-calls 900
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE6AC[] __asm__("g_71013BE6AC") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2DD8[] __asm__("g_71013C2DD8") __attribute__((aligned(8)));
extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
extern u8 G_71013C348C[] __asm__("g_71013C348C");
extern ENGINE_API u8 G_7101781128[] __asm__("g_7101781128");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823790[];  // GOT entry 0x7101823790
extern ENGINE_API u8 Got_71018238A0[];  // GOT entry 0x71018238A0
extern ENGINE_API u8 Got_7101823C30[];  // GOT entry 0x7101823C30
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182E4C8[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
extern u8 G_710182E608[] __asm__("g_710182E608");
extern u8 G_710182E6B0[] __asm__("g_710182E6B0");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
Floats4f Fn_7100013A74(u64, f32, f32, f32, f32) __asm__("Fn_7100013A74");
Floats4f Fn_710004A314(u64, u64, f32, f32, f32, f32, f32) __asm__("Fn_710004A314");
Floats4f Fn_710007A420(u64, u64, f32, f32, f32, f32) __asm__("Fn_710007A420");
Floats4f Fn_710008E598(void*, void*) __asm__("Fn_710008E598");
Result Fn_71000D6AF0(u64, u64) __asm__("Fn_71000D6AF0");
Result Fn_71000ECAA4(u64, void*, u64, f32, f32) __asm__("Fn_71000ECAA4");
u64 Fn_71000F5A50(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000F5A50");
void Fn_710013003C(void*, u64) __asm__("Fn_710013003C");
void Fn_7100130930(void*, f32, f32, f32, f32) __asm__("Fn_7100130930");
Result Fn_71001370E0(void*) __asm__("Fn_71001370E0");
Floats4f Fn_71001689C4(u64, u64, void*, void*) __asm__("Fn_71001689C4");
Result Fn_710016B810(void*, void*, void*, u64) __asm__("Fn_710016B810");
Result Fn_71001EA654(u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71001EA654");
Result Fn_Init16B6DC(u64, u64) __asm__("_Z10Init16B6DCP9Obj16B6DCmfffffff");
Result Fn_Init1929A0(void*, void*) __asm__("_Z10Init1929A0P9Obj1929A0Ph");
void Fn_RenderDrawContext_SetStates(void*, void*, f32, f32, f32, f32) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_RenderLayer_C1EP18Re(void*, u64, u64, void*, u64, void*, void*, void*, u32, u64, f32, f32, f32) __asm__("_ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_fn_710007BF50(u64, void*) __asm__("fn_710007BF50");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_memset(u64, int, u64) __asm__("memset");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj16A2D8 {
 u8 mData[1];
};

struct Ret16A2D8 {
 u8 mUnk00;  // 0x00
 u8 mPad1[0x7];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
};

Ret16A2D8 Fn_710016A2D8(Obj16A2D8* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, u8* a8) __asm__("Fn_710016A2D8");

// 0x710016A2D8
Ret16A2D8 Fn_710016A2D8(Obj16A2D8* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, u8* a8) {
 // frame: entry sp - 0x1720
 alignas(8) u8 loc18[0x13C];
 alignas(4) u8 loc154[0x1524];
 Ret16A2D8 ret;
 At<u64>(loc18, 0xD0) = a2;
 At<u64>(loc18, 0xD8) = a7;
 At<u64>(loc18, 0x128) = a4;
 At<u64>(loc18, 0xE8) = a3;
 At<void*>(loc18, 0x8) = &ret;
 Fn_memcpy((u64)(u64)(loc154 + 0xCA0), (u64)(u64)G_71013C2F14, 0x40);
 Fn_memcpy((u64)(u64)(loc154 + 0xCE0), (u64)(u64)G_71013C0168, 0x30);
 Fn_memcpy((u64)(u64)(loc154 + 0xD10), (u64)(u64)G_71013C0168, 0x30);
 At<u64>(loc154, 0xD44) = 0x0;
 At<u64>(loc154, 0xD4C) = 0x0;
 Fn_memcpy((u64)(u64)(loc154 + 0xD54), (u64)(u64)G_71013C0168, 0x30);
 Fn_memcpy((u64)(u64)(loc154 + 0xD84), (u64)(u64)G_71013C0168, 0x30);
 At<u32>(loc154, 0xDB4) = 0x0;
 At<u32>(loc154, 0xE18) = 0x0;
 At<u8>(loc154, 0xE7C) = 0x0;
 At<u64>(loc154, 0xE84) = 0x0;
 At<u64>(loc154, 0xE8C) = 0x0;
 Fn_memcpy((u64)(u64)(loc154 + 0xE94), (u64)(u64)G_71013C0168, 0x30);
 Fn_memcpy((u64)(u64)(loc154 + 0xEC4), (u64)(u64)G_71013C0168, 0x30);
 At<u32>(loc154, 0xEF4) = 0x0;
 At<u32>(loc154, 0xF58) = 0x0;
 At<u8>(loc154, 0xFBC) = 0x0;
 At<u64>(loc154, 0xFC4) = 0x0;
 At<u64>(loc154, 0xFCC) = 0x0;
 Fn_memcpy((u64)(u64)(loc154 + 0xFD4), (u64)(u64)G_71013C0168, 0x30);
 Fn_memcpy((u64)(u64)(loc154 + 0x1004), (u64)(u64)G_71013C0168, 0x30);
 At<u32>(loc154, 0x1034) = 0x0;
 At<u32>(loc154, 0x1098) = 0x0;
 At<u8>(loc154, 0x10FC) = 0x0;
 At<u64>(loc154, 0x1104) = 0x0;
 At<u64>(loc154, 0x110C) = 0x0;
 Fn_memcpy((u64)(u64)(loc154 + 0x1114), (u64)(u64)G_71013C0168, 0x30);
 Fn_memcpy((u64)(u64)(loc154 + 0x1144), (u64)(u64)G_71013C0168, 0x30);
 At<u32>(loc154, 0x1174) = 0x0;
 At<u32>(loc154, 0x11D8) = 0x0;
 At<u8>(loc154, 0x123C) = 0x0;
 At<u64>(loc154, 0x1244) = 0x0;
 At<u64>(loc154, 0x124C) = 0x0;
 Fn_memcpy((u64)(u64)(loc154 + 0x1254), (u64)(u64)G_71013C0168, 0x30);
 Fn_memcpy((u64)(u64)(loc154 + 0x1284), (u64)(u64)G_71013C0168, 0x30);
 At<u32>(loc154, 0x12B4) = 0x0;
 At<u32>(loc154, 0x1318) = 0x0;
 At<u8>(loc154, 0x137C) = 0x0;
 At<u64>(loc154, 0x1384) = 0x0;
 At<u64>(loc154, 0x138C) = 0x0;
 Fn_memcpy((u64)(u64)(loc154 + 0x1394), (u64)(u64)G_71013C0168, 0x30);
 Fn_memcpy((u64)(u64)(loc154 + 0x13C4), (u64)(u64)G_71013C0168, 0x30);
 f32 v0 = At<f32>(a6, 0x4);
 f32 v1 = At<f32>(G_71013BEA10, 0);
 u32 v2 = (u32)At<u8>(a5, 0x78);
 At<void*>(loc18, 0xF0) = a6;
 f32 v3 = At<f32>(a5, 0x80);
 At<u32>(loc154, 0x13F4) = 0x0;
 At<u32>(loc154, 0x1458) = 0x0;
 f32 v4 = At<f32>(G_71013BE6AC, 0);
 At<u64>(loc154, 0xC7C) = 0x3FC90FDB00000000;
 f32 t0 = v0 + v1;
 At<u32>(loc154, 0x874) = 0xBF800000;
 At<u32>(loc154, 0x888) = 0xBF800000;
 f32 t1 = (v2 == 0x0u) ? v4 : v3;
 At<u8>(loc154, 0x14BC) = 0x0;
 At<u64>(loc154, 0x5D4) = 0x0;
 At<u64>(loc154, 0x5DC) = 0xBF800000;
 At<u64>(loc154, 0x878) = 0x0;
 At<u64>(loc154, 0x880) = 0x0;
 At<u64>(loc154, 0x88C) = 0x0;
 At<u64>(loc154, 0x894) = 0x0;
 f32 t2 = (t1 < t0) ? t0 : t1;
 At<u64>(loc154, 0x8A0) = 0x0;
 At<u64>(loc154, 0x8A8) = 0x0;
 f32 t3 = v0 - t2;
 f32 t4 = v0 + t2;
 At<u64>(loc154, 0x5A8) = 0x0;
 At<u64>(loc154, 0x5B0) = 0x0;
 At<u64>(loc154, 0x5BC) = 0x0;
 At<u64>(loc154, 0x5C4) = 0x0;
 f32 t5 = 1.0f / t3;
 f32 t6 = t2 + t2;
 At<u32>(loc154, 0xC84) = 0x3F800000;
 At<u32>(loc154, 0x89C) = 0x3F800000;
 At<u32>(loc154, 0x8B0) = 0x3F800000;
 At<u32>(loc154, 0x5A4) = 0x3F800000;
 f32 t7 = v0 * t6;
 At<u32>(loc154, 0x5B8) = 0x3F800000;
 At<f32>(loc154, 0xC88) = v0;
 At<f32>(loc154, 0xC94) = v0;
 At<f32>(loc154, 0xC98) = v0;
 At<f32>(loc154, 0xC9C) = t2;
 f32 t8 = t4 * t5;
 f32 t9 = t7 * t5;
 f32 t10 = -(v0);
 At<f32>(loc154, 0xC8C) = t10;
 At<f32>(loc154, 0xC90) = t10;
 At<f32>(loc154, 0x5CC) = t8;
 At<f32>(loc154, 0x5D0) = t9;
 new ((loc154 + 0x24)) Result(Fn_Init1929A0((loc154 + 0x874), (loc154 + 0x5A4)));
 At<void*>(loc18, 0xC8) = (loc154 + 0xCA0);
 u64 r16 = Fn_memcpy((u64)(u64)(loc154 + 0xCA0), (u64)(u64)(loc154 + 0x24), 0x40);
 f32 v5 = At<f32>(a5, 0x5C);
 f32 v6 = At<f32>(a5, 0x60);
 At<u64>(loc154, 0xCF0) = 0x3F80000000000000;
 At<u64>(loc154, 0xD20) = 0x3F80000000000000;
 At<u64>(loc154, 0xCE0) = 0x3F800000;
 f32 t11 = v6 * 0.0f;
 At<u32>(loc154, 0xCE8) = 0x0;
 f32 t12 = __builtin_elementwise_fma(v5, 0.0f, t11);
 f32 t13 = -(v5);
 At<u32>(loc154, 0xCF8) = 0x0;
 At<u64>(loc154, 0xD00) = 0x0;
 f32 v7 = At<f32>(a5, 0x64);
 At<u32>(loc154, 0xD08) = 0x3F800000;
 f32 t14 = t11 + v5;
 f32 t15 = __builtin_elementwise_fma(v5, 0.0f, v6);
 At<f32>(loc154, 0xCEC) = t13;
 At<void*>(loc18, 0x0) = (u8*)a5 + 0xCC;
 u64 v8 = (u64)(s32)At<u32>(a8, 0x0);
 f32 t16 = -(v6);
 f32 t17 = __builtin_elementwise_fma(v7, 0.0f, t15);
 At<u64>(loc154, 0xD10) = 0x3F800000;
 At<u32>(loc154, 0xD18) = 0x0;
 At<u32>(loc154, 0xD28) = 0x0;
 At<u64>(loc154, 0xD30) = 0x0;
 f32 t18 = __builtin_elementwise_fma(v7, 0.0f, t14);
 At<u32>(loc154, 0xD38) = 0x3F800000;
 f32 t19 = v7 + t12;
 f32 t20 = -(v7);
 At<f32>(loc154, 0xCFC) = t16;
 At<void*>(loc18, 0x108) = (u8*)a5 + 0x5C;
 At<f32>(loc154, 0xD0C) = t20;
 At<u64>(loc154, 0x5A4) = 0x0;
 At<u64>(loc154, 0x5AC) = 0x0;
 At<f32>(loc154, 0xD3C) = t19;
 At<f32>(loc154, 0xD2C) = t17;
 At<f32>(loc154, 0xD1C) = t18;
 u64 m28;
 u64 v9 = At<u64>(a8, 0x8);
 u64 t21 = (u64)(v8 << 3);
 u8* e7 = (u8*)((u64)((u8*)v9 + (t21)));
 if ((u8*)v9 == e7) {
  m28 = r16;
 } else {
  u64 m20;
  f32 l0 = t17;
  f32 l1 = t16;
  f32 l2 = t20;
  f32 l3 = t18;
  f32 l4 = t19;
  f32 l5 = t12;
  u8* l6 = (u8*)(v9);
  for (;;) {
   u64 v10 = At<u64>(l6, 0x0);
   u64 v11 = At<u64>((void*)v10, 0x0);
   u64 v12 = At<u64>((void*)v11, 0xA8);
   u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v12)(v10, l0, l1, l2, l3, l4, l5);
   f32 v13 = At<f32>((void*)r17, 0x0);
   f32 v14 = At<f32>((void*)r17, 0x4);
   f32 v15 = At<f32>((void*)r17, 0x10);
   f32 v16 = At<f32>((void*)r17, 0x14);
   f32 t22 = v15 - v14;
   f32 v17 = At<f32>((void*)r17, 0x8);
   f32 v18 = At<f32>((void*)r17, 0xC);
   f32 t23 = v18 - v13;
   f32 t24 = v16 - v17;
   f32 t25 = t23 - t22;
   f32 t26 = (t25 >= 0.0f) ? t22 : t23;
   f32 t27 = t26 - t24;
   f32 t28 = (t27 >= 0.0f) ? t24 : t26;
   u64 m14;
   if (t28 < 0.0f) {
    m14 = r17;
   } else {
    f32 v19 = At<f32>(a5, 0xCC);
    f32 v20 = At<f32>(a5, 0xD0);
    f32 t29 = v19 - v18;
    f32 t30 = v19 - v13;
    f32 v21 = At<f32>(a5, 0xD4);
    f32 t32 = t30 * t30;
    f32 t33 = 0.0f;
    if (!((!(v19 > v18))))  // cold
        t33 = (f32)(t29 * t29);  // cold
    f32 t34 = (!(v19 < v13)) ? t33 : t32;
    f32 t35 = v20 - v15;
    f32 t36 = v20 - v14;
    f32 t37 = t35 * t35;
    f32 t38 = t36 * t36;
    f32 t39 = t37 + t34;
    f32 t40 = t38 + t34;
    f32 t41 = (!(v20 > v15)) ? t34 : t39;
    f32 t42 = (v20 < v14) ? t40 : t41;
    f32 m0;
    f32 m2;
    f32 m1;
    if (!(!(v21 < v17))) {
     f32 t44 = v21 - v17;
     m0 = t44;
     goto tail0;
    }
    {
     if (!(!(v21 > v16))) {
      f32 t43 = v21 - v16;
      m0 = t43;
      goto tail0;
     }
     m2 = t42;
     m1 = v16;
     goto tail1;
    }
    tail0:;
    {
     f32 t45 = m0 * m0;
     f32 t46 = t45 + t42;
     m2 = t46;
     m1 = t45;
    }
    tail1:;
    f32 m3;
    u64 m8;
    if (m2 == 0.0f) {
     m3 = m1;
     goto tail2;
    }
    {
     f32 v22 = At<f32>(a5, 0xD8);
     f32 t47 = v22 * v22;
     if (m2 < t47) {
      m3 = t47;
      goto tail2;
     }
     m8 = r17;
     goto tail3;
    }
    tail2:;
    {
     u64 r18 = Fn_71000F5A50((u64)(u64)(loc154 + 0x5A4), v10, m3, v17, m2, v21, t41, t39, t40, v19);
     m8 = r18;
    }
    tail3:;
    m14 = m8;
   }
   u8* nl6 = l6 + 0x8;
   if (nl6 != e7) {
    l6 = nl6;
    continue;
   } else {
    m20 = m14;
    break;
   }
  }
  m28 = m20;
 }
 At<void*>(loc18, 0xF8) = (loc154 + 0x28);
 At<void*>(loc18, 0x100) = (loc154 + 0x8C);
 u32 m67;
 u64 l8 = m28;
 u64 l9 = 0x0;
 u64 l10 = 0x0;
 u64 l11 = (u64)(u64)(loc154 + 0xC7C);
 u64 l12 = (u64)(u64)(loc154 + 0xDC4);
 u64 l13 = 0x140;
 for (;;) {
  u64 v23 = At<u64>(loc18, 0x108);
  At<u32>(loc18, 0x118) = (u32)l9;
  u64 t49 = (u64)(l11 + l10 * l13);
  new ((loc154 + 0x24)) Result(Fn_Init16B6DC(v23, (u64)(u32)l10));
  u64 t50 = (u64)(t49 + 0x108ull);
  Fn_memcpy(t50, (u64)(u64)(loc154 + 0x24), 0x30);
  f32 v24 = At<f32>((void*)t49, 0x108);
  f32 v25 = At<f32>((void*)t49, 0x114);
  f32 v26 = At<f32>((void*)t49, 0x118);
  At<f32>((void*)t49, 0xD8) = v24;
  At<f32>((void*)t49, 0xDC) = v26;
  f32 v27 = At<f32>((void*)t49, 0x124);
  f32 v28 = At<f32>((void*)t49, 0x110);
  f32 v29 = At<f32>((void*)t49, 0x120);
  f32 t51 = -(v26 * v27);
  f32 t52 = __builtin_elementwise_fma(-(v24), v25, t51);
  f32 t53 = -(v29 * v27);
  f32 t54 = __builtin_elementwise_fma(-(v28), v25, t53);
  At<f32>((void*)t49, 0xF8) = v28;
  At<f32>((void*)t49, 0xFC) = v29;
  f32 v30 = At<f32>((void*)t49, 0x134);
  f32 v31 = At<f32>((void*)t49, 0x130);
  At<f32>((void*)t49, 0x100) = v31;
  f32 t55 = __builtin_elementwise_fma(-(v31), v30, t54);
  f32 v32 = At<f32>((void*)t49, 0x10C);
  f32 v33 = At<f32>((void*)t49, 0x11C);
  f32 t56 = -(v33 * v27);
  f32 t57 = __builtin_elementwise_fma(-(v32), v25, t56);
  At<f32>((void*)t49, 0xE8) = v32;
  At<f32>((void*)t49, 0xEC) = v33;
  At<f32>((void*)t49, 0x104) = t55;
  f32 v34 = At<f32>((void*)t49, 0x128);
  f32 v35 = At<f32>((void*)t49, 0x12C);
  f32 v36 = At<f32>(loc154, 0xC80);
  f32 t58 = __builtin_elementwise_fma(-(v34), v30, t52);
  f32 t59 = __builtin_elementwise_fma(-(v35), v30, t57);
  f32 t60 = v36 * 0.5f;
  f32 v37 = At<f32>(loc154, 0xC84);
  f32 v38 = At<f32>(loc154, 0xC98);
  f32 v39 = At<f32>(loc154, 0xC9C);
  At<f32>((void*)t49, 0xE0) = v34;
  At<f32>((void*)t49, 0xE4) = t58;
  At<f32>((void*)t49, 0xF0) = v35;
  At<f32>((void*)t49, 0xF4) = t59;
  f32 r21 = Fn_tanf(t60);
  f32 t61 = v38 * r21;
  [[gnu::nodebug]] f32 t62 = -(v38 * r21);
  f32 t63 = v37 * t61;
  f32 t64 = -(v37 * t61);
  At<f32>(loc154, 0x880) = t61;
  At<f32>(loc154, 0x878) = t62;
  At<f32>(loc154, 0x87C) = t63;
  At<f32>(loc154, 0x874) = t64;
  new ((loc154 + 0x24)) Result(Fn_71000ECAA4(t50, (loc154 + 0x874), 0xFF, v38, v39));
  u64 t65 = (u64)(t49 + 0x138ull);
  if (!(t65 == (u64)(u64)((loc154 + 0x24)))) {
   u32 v40 = At<u32>(loc154, 0x24);
   if (!(v40 == 0)) {
    u64 t66 = (u64)(l11 + l10 * l13);
    u64 v41 = At<u64>(loc18, 0xF8);
    u64 t67 = (u64)(s32)v40;
    u64 t68 = (u64)(t67 << 4);
    u64 t69 = (u64)(t66 + 0x13Cull);
    Fn_memcpy(t69, v41, t68);
   }
   At<u32>((void*)t65, 0x0) = v40;
   u32 v42 = At<u32>(loc154, 0x88);
   if (!(v42 == 0)) {
    u64 t70 = (u64)(l11 + l10 * l13);
    u64 v43 = At<u64>(loc18, 0x100);
    u64 t71 = (u64)(t70 + 0x1A0ull);
    u64 t72 = (u64)(0xFFFFFFFFFFFFFFF4ull + (u64)(s64)(s32)v42 * (u64)(s64)(s32)0xCu);
    u64 t73 = (u64)(((unsigned __int128)(u64)t72 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
    u64 t74 = (u64)(t73 >> 3);
    u64 t75 = (u64)(0xCull + t74 * 0xCull);
    Fn_memcpy(t71, v43, t75);
   }
   u64 t76 = (u64)(l11 + l10 * l13);
   u64 t77 = (u64)(t76 + 0x19Cull);
   At<u32>((void*)t77, 0x0) = v42;
  }
  u64 t78 = (u64)(l11 + l10 * l13);
  u32 v44 = (u32)At<u8>(loc154, 0xEC);
  u64 t79 = (u64)(t49 + 0xC8ull);
  At<u8>((void*)t78, 0x200) = (u8)v44;
  u64 v45 = (u64)(s32)At<u32>(loc154, 0x5A4);
  if (!((u32)v45 == 0)) {
   u64 t80 = (u64)(t78 + 0x200ull);
   u64 v46 = At<u64>(loc154, 0x5AC);
   u64 t81 = (u64)(v46 + (v45 << 3));
   u64 l14 = v46;
   for (;;) {
    u64 v47 = At<u64>((void*)l14, 0x0);
    u64 v48 = At<u64>((void*)v47, 0x0);
    u64 v49 = At<u64>((void*)v48, 0xA8);
    u64 r25 = ((u64 (*)(u64))v49)(v47);
    f32 v50 = At<f32>((void*)r25, 0x0);
    f32 v51 = At<f32>((void*)r25, 0x4);
    f32 v52 = At<f32>((void*)r25, 0x10);
    f32 v53 = At<f32>((void*)r25, 0x14);
    f32 t82 = v52 - v51;
    f32 v54 = At<f32>((void*)r25, 0x8);
    f32 v55 = At<f32>((void*)r25, 0xC);
    f32 t83 = v55 - v50;
    f32 t84 = v53 - v54;
    f32 t85 = t83 - t82;
    f32 t86 = (t85 >= 0.0f) ? t82 : t83;
    f32 t87 = t86 - t84;
    f32 t88 = (t87 >= 0.0f) ? t84 : t86;
    if (!(t88 < 0.0f)) {
     u32 v56 = At<u32>((void*)t65, 0x0);
     if (v56 == 0) {
      goto tail4;
     }
     {
      u32 v57 = (u32)At<u8>((void*)t80, 0x0);
      bool m36;
      u64 l15 = (u64)v57;
      bool l16 = 0x0;
      u64 l17 = l12;
      u64 l18 = 0x0;
      for (;;) {
       if ((((u32)l15 >> 0) & 1) == 0) {
        goto tail5;
       } else {
        f32 v58 = At<f32>((void*)l17, -0xC);
        f32 v59 = At<f32>((void*)l17, -0x8);
        f32 v60 = At<f32>((void*)l17, -0x4);
        f32 t89 = (v58 >= 0.0f) ? v50 : v55;
        f32 t90 = (v59 >= 0.0f) ? v51 : v52;
        f32 t91 = v59 * t90;
        f32 t92 = __builtin_elementwise_fma(v58, t89, t91);
        f32 t93 = (v60 >= 0.0f) ? v54 : v53;
        f32 v61 = At<f32>((void*)l17, 0x0);
        f32 t94 = __builtin_elementwise_fma(v60, t93, t92);
        if (t94 >= v61) {
         m36 = l16;
         break;
        } else {
         goto tail5;
        }
       }
       tail5:;
       {
        u32 t95 = (u32)((u32)l15 >> 1);
        bool t96 = ((u64)((u64)l18 + 0x1) >= (u64)v56);
        if ((u64)v56 != (u64)((u64)l18 + 0x1)) {
         u64 nl15 = (u64)t95;
         bool nl16 = t96;
         u64 nl17 = (u64)((u64)l17 + 0x10);
         u64 nl18 = (u64)((u64)l18 + 0x1);
         l15 = nl15;
         l16 = nl16;
         l17 = nl17;
         l18 = nl18;
         continue;
        } else {
         m36 = t96;
         break;
        }
       }
      }
      if (!(!m36)) {
       goto tail4;
      }
      goto tail7;
     }
     tail4:;
     {
      Fn_71000F5A50(t79, v47, v50, v51, v55, v54, v52, v53, 0.0f, 0.0f);
     }
     tail7:;
    }
    if ((u64)((u64)l14 + 0x8) != t81) {
     l14 = (u64)((u64)l14 + 0x8);
     continue;
    } else {
     break;
    }
   }
  }
  u32 v62 = At<u32>(loc18, 0x118);
  u32 m62;
  if (((v62 >> 0) & 1) == 0) {
   u32 v63 = At<u32>((void*)t79, 0x0);
   u32 t97 = (u32)((v63 != 0x0u) ? 1 : 0);
   m62 = t97;
  } else {
   m62 = 0x1;
  }
  if ((u64)((u64)l10 + 0x1) != 0x6ull) {
   u64 nl9 = (u64)m62;
   u64 nl10 = (u64)((u64)l10 + 0x1);
   u64 nl11 = (u64)(u64)(loc154 + 0xC7C);
   u64 nl12 = (u64)((u64)l12 + 0x140);
   u64 nl13 = 0x140;
   l9 = nl9;
   l10 = nl10;
   l11 = nl11;
   l12 = nl12;
   l13 = nl13;
   continue;
  } else {
   m67 = m62;
   break;
  }
 }
 u64 v64 = At<u64>(loc154, 0x5AC);
 if (v64 != 0) {
  u64 v65 = At<u64>(G_710182C348, 0x10);  // cold
  u64 v66 = At<u64>(G_710182C348, 0);  // cold
  u64 t98 = (u64)(v64 - v66);  // cold
  u64 t99 = (u64)(t98 >> 17);  // cold
  u64 t100 = (u64)(t99 & 0x7FFFFFFFFFF8ull);  // cold
  u64 t101 = (u64)((u8*)v65) + t100;  // cold
  u64 v67 = At<u64>((void*)t101, 0x0);  // cold
  u64 v68 = At<u64>(G_710182C368, 0);  // cold
  u64 t102 = (u64)((v67 == 0x0ull) ? v68 : v67);  // cold
  if (!(t102 == 0)) {  // cold
   u64 v69 = At<u64>((void*)t102, 0x0);  // cold
   u64 v70 = At<u64>((void*)v69, 0x30);  // cold
   ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v70)(t102, v64, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
  }
 }
 if (((m67 >> 0) & 1) == 0) {
  ret.mUnk00 = 0x0;  // cold
  ret.mUnk08 = 0x0;  // cold
 } else {
  At<u8>(loc154, 0xB9F) = 0x0;
  u64 v71 = (u64)Got_71018238A0;
  At<u16>(loc154, 0xB9D) = 0xFFFF;
  At<u64>(loc154, 0xBA0) = 0x1FFFFFFFF;
  At<u64>(loc154, 0xBA8) = 0x0;
  At<u64>(loc154, 0xBB0) = 0x1;
  At<u64>(loc154, 0xB70) = 0x400000001;
  At<u64>(loc154, 0xBB8) = 0x100000000;
  u64 v72 = At<u64>(loc18, 0xF0);
  u64 v73 = At<u64>((void*)v71, 0x0);
  u64 v74 = At<u64>((void*)v71, 0x8);
  u64 v75 = At<u64>(G_71013C2D30, 0);
  u64 v76 = At<u64>(G_71013C2D30, 0x8);
  At<u64>(loc154, 0xBC4) = v73;
  At<void*>(loc18, 0x118) = (u8*)a1 + 0x10;
  At<u64>(loc154, 0xC5C) = v76;
  At<void*>(loc18, 0x108) = (u8*)a1 + 0x2DC;
  At<u64>(loc154, 0xC54) = v75;
  At<void*>(loc18, 0xB8) = (loc154 + 0x34);
  At<void*>(loc18, 0xC0) = (u8*)a1 + 0x598;
  At<void*>(loc18, 0xA8) = (u8*)a1 + 0x9B0;
  At<void*>(loc18, 0xB0) = (loc154 + 0x3C);
  u64 t103 = (u64)((u64)(u64)((loc154 + 0x474)) | 0x4ull);
  At<u64>(loc18, 0x10) = t103;
  At<void*>(loc18, 0x18) = (loc154 + 0x4DC);
  u32 v77 = At<u32>(G_710182EFB0, 0);
  At<u64>(loc154, 0xB88) = 0x0;
  u64 v78 = At<u64>((void*)v72, 0xC);
  At<u64>(loc154, 0xB90) = 0x0;
  At<void*>(loc18, 0x98) = (loc154 + 0x598);
  At<void*>(loc18, 0xA0) = (loc154 + 0x544);
  At<void*>(loc18, 0xE0) = (u8*)a1 + 0xCD8;
  At<void*>(loc18, 0x90) = (u8*)a1 + 0x23C;
  u32 v79 = At<u32>((void*)v72, 0x14);
  u32 v80 = At<u32>((void*)v72, 0x18);
  At<u64>(loc154, 0xBCC) = v74;
  At<void*>(loc18, 0x80) = (u8*)a1 + 0x26C;
  At<void*>(loc18, 0x88) = (loc154 + 0xAA0);
  At<u32>(loc154, 0xB84) = v79;
  At<u32>(loc154, 0xC70) = v77;
  At<u32>(loc154, 0xC74) = v80;
  At<u32>(loc154, 0xBC0) = 0x0;
  At<u32>(loc154, 0xBD4) = 0xFFFFFFFF;
  At<u64>(loc154, 0xC64) = 0x3F800000;
  At<u64>(loc154, 0xB95) = 0x0;
  At<u64>(loc154, 0xB7C) = v78;
  At<u32>(loc154, 0xB78) = 0x1;
  At<u32>(loc154, 0xB68) = 0x5406;
  At<u16>(loc154, 0xC08) = 0xFF00;
  At<u32>(loc154, 0xC0C) = 0x0;
  At<u32>(loc154, 0xC50) = 0x1;
  At<u32>(loc154, 0xC78) = 0x3F800000;
  At<u32>(loc154, 0xC6C) = 0x0;
  At<u8>(loc154, 0xB6D) = 0x0;
  At<void*>(loc18, 0x70) = (u8*)a1 + 0x29C;
  At<void*>(loc18, 0x78) = (loc154 + 0xAD0);
  At<void*>(loc18, 0x68) = (loc154 + 0xB00);
  At<void*>(loc18, 0x58) = (loc154 + 0xB30);
  At<void*>(loc18, 0x60) = (u8*)a1 + 0x2CC;
  u32 v81 = (u32)At<u8>((void*)v72, 0x8);
  At<u8>(loc154, 0xB6C) = (u8)v81;
  At<void*>(loc18, 0x48) = (loc154 + 0x7D0);
  At<void*>(loc18, 0x50) = (u8*)a1 + 0x508;
  At<void*>(loc18, 0x38) = (loc154 + 0x800);
  At<void*>(loc18, 0x40) = (u8*)a1 + 0x538;
  At<void*>(loc18, 0x20) = (loc154 + 0x860);
  At<void*>(loc18, 0x28) = (loc154 + 0x830);
  At<void*>(loc18, 0x30) = (u8*)a1 + 0x568;
  u64 v82 = (u64)Got_7101822E08;
  u64 v83 = At<u64>(loc18, 0x108);
  u64 l19 = 0xFFFFFFFF;
  u64 l20 = (u64)(u64)(loc154 + 0xC7C);
  u64 l21 = 0x0;
  u64 l22 = 0x140;
  u64 l23 = (u64)(u64)(loc154 + 0x874);
  for (;;) {
   u64 v84 = At<u64>(loc18, 0xE8);
   u64 t104 = (u64)(l21 | 0x100000000ull);
   u64 v85 = At<u64>(loc18, 0xB0);
   u64 v86 = At<u64>(loc18, 0xB8);
   At<u32>(loc154, 0x2C) = 0x5;
   u64 v87 = At<u64>((void*)v84, 0x0);
   u64 t105 = (u64)(l20 + l21 * l22);
   u32 v88 = At<u32>((void*)v87, 0xC);
   At<u64>(loc154, 0x24) = v87;
   At<u32>(loc154, 0x40) = 0x0;
   At<u64>(loc154, 0x34) = t104;
   u64 t106 = (u64)(t105 + 0xC8ull);
   At<u64>(loc18, 0xF0) = t106;
   At<u16>(loc154, 0x3C) = 0x100;
   u64 v89 = At<u64>(G_710182E4F0, 0);
   At<u32>(loc154, 0x30) = v88;
   new ((loc154 + 0x874)) Result(Fn_71001EA654(v87, v89, 0x5, (u64)v88, v86, v85, 0x0));
   u64 v90 = At<u64>((void*)l23, 0x0);
   u64 v91 = At<u64>((void*)l23, 0x8);
   At<u64>((void*)l23, 0x2E0) = v90;
   At<u64>((void*)l23, 0x2E8) = v91;
   At<u64>((void*)l23, 0x0) = 0x0;
   At<u64>((void*)l23, 0x8) = v82;
   __atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v92 = At<u64>((void*)l23, 0x8);
   u32 m78;
   u32 t112 = __atomic_sub_fetch((u32*)((u8*)v92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m78 = t112;
   if ((s32)m78 <= (s32)0x0u) {
    u64 v93 = At<u64>((void*)l23, 0x8);  // cold
    u64 v94 = At<u64>((void*)v93, 0x0);  // cold
    u64 v95 = At<u64>((void*)v94, 0x8);  // cold
    ((void (*)(u64))v95)(v93);  // cold
   }
   new ((loc154 + 0xB44)) Result(Fn_71001370E0((loc154 + 0xB54)));
   u64 v96 = At<u64>(loc18, 0x118);
   Fn_memcpy((u64)(u64)(loc154 + 0x874), v96, 0x2C9);
   u32 v97 = (u32)At<u8>(a1, 0x2D9);
   At<u32>(loc18, 0xF8) = v97;
   Fn_memcpy((u64)(u64)(loc154 + 0x5A4), v83, 0x2C9);
   u32 v98 = (u32)At<u8>(a1, 0x5A5);
   At<u32>(loc18, 0x100) = v98;
   u64 v99 = At<u64>(loc154, 0xB44);
   Fn_710013003C(a1, v99);
   u64 v100 = At<u64>(a1, 0x978);
   u64 v101 = At<u64>(loc18, 0xA8);
   Fn_fn_710007BF50(v101, a1);
   f32 v102 = At<f32>(a1, 0xBC0);
   u32 v103 = At<u32>(a1, 0xBC4);
   u64 v104 = (u64)Got_7101823790;
   u64 v105 = At<u64>((void*)v104, 0x0);
   ((void (*)(void*, u64, u64, u32, f32))v105)((u8*)v100 + 0x28, 0x1, (u64)v103, 0x0, v102);
   u64 v106 = At<u64>(loc18, 0xC8);
   Floats4f r36 = Fn_710007A420(v96, v106, 0.0f, 0.0f, 0.0f, 0.0f);
   u64 t115 = (u64)((u64)(u64)((loc154 + 0xC7C)) + l21 * l22);
   u64 t116 = (u64)(t115 + 0x108ull);
   Floats4f r37 = Fn_710004A314(v96, t116, r36.f0, r36.f1, r36.f2, r36.f3, 0.0f);
   Floats4f r38 = Fn_7100013A74(v96, r37.f0, r37.f1, r37.f2, r37.f3);
   Fn_710007A420(v83, v106, r38.f0, r38.f1, r38.f2, r38.f3);
   Fn_memcpy((u64)(u64)(loc154 + 0x24), t116, 0x30);
   f32 v107 = At<f32>(a1, 0x598);
   f32 v108 = At<f32>(loc154, 0x30);
   f32 t117 = v107 + v108;
   f32 v109 = At<f32>(a1, 0x59C);
   f32 v110 = At<f32>(loc154, 0x40);
   f32 v111 = At<f32>(a1, 0x5A0);
   f32 t118 = v109 + v110;
   At<f32>(loc154, 0x30) = t117;
   f32 v112 = At<f32>(loc154, 0x50);
   At<f32>(loc154, 0x40) = t118;
   f32 t119 = v111 + v112;
   At<f32>(loc154, 0x50) = t119;
   Floats4f r41 = Fn_710004A314(v83, (u64)(u64)(loc154 + 0x24), t119, t118, v108, v110, v111);
   Fn_7100013A74(v83, r41.f0, r41.f1, r41.f2, r41.f3);
   u64 v113 = (u64)(s32)At<u32>((void*)t115, 0x138);
   At<u32>(loc154, 0x474) = (u32)v113;
   if (!((u32)v113 == 0)) {
    u64 v114 = At<u64>(loc18, 0x10);
    u64 t120 = (u64)(t115 + 0x138ull);
    u64 t121 = (u64)(v113 << 4);
    u64 t122 = (u64)(t120 + 0x4ull);
    Fn_memcpy(v114, t122, t121);
   }
   u64 t123 = (u64)((u64)(u64)((loc154 + 0xC7C)) + l21 * 0x140ull);
   u64 v115 = (u64)(s32)At<u32>((void*)t123, 0x19C);
   At<u32>(loc154, 0x4D8) = (u32)v115;
   if (!((u32)v115 == 0)) {
    u64 t124 = (u64)((u64)(u64)((loc154 + 0xC7C)) + l21 * 0x140ull);
    u64 v116 = At<u64>(loc18, 0x18);
    u64 t125 = (u64)(t124 + 0x1A0ull);
    u64 t126 = (u64)(v115 + (v115 << 1));
    u64 t127 = (u64)(t126 << 2);
    Fn_memcpy(v116, t125, t127);
   }
   u64 t128 = (u64)((u64)(u64)((loc154 + 0xC7C)) + l21 * 0x140ull);
   u64 v117 = At<u64>(loc18, 0xA0);
   At<u8>(loc154, 0x596) = 0x0;
   u32 v118 = (u32)At<u8>((void*)t128, 0x200);
   At<u8>(loc154, 0x53C) = (u8)v118;
   Fn_memset(v117, 0x0, 0x50);
   u64 v119 = At<u64>(loc18, 0xD0);
   At<u32>(loc154, 0x5A0) = 0x3;
   u64 v120 = At<u64>(loc18, 0x98);
   At<u64>((void*)v120, 0x0) = 0x0;
   u64 v121 = At<u64>((void*)v119, 0x28);
   u32 v122 = (u32)At<u8>((void*)v121, 0x12C);
   u64 v123 = At<u64>((void*)v121, 0x124);
   At<u8>((void*)v120, 0x8) = (u8)v122;
   u64 v124 = At<u64>(loc18, 0xD8);
   At<u64>((void*)v120, 0x0) = v123;
   u32 v125 = At<u32>(loc154, 0x59C);
   f32 v126 = At<f32>((void*)v124, 0x24);
   f32 v127 = At<f32>((void*)v124, 0x34);
   f32 v128 = At<f32>((void*)v124, 0x44);
   u32 v129 = (u32)At<u8>(loc154, 0x5A0);
   u32 t129 = (u32)(v125 | 0x20u);
   At<u32>(loc154, 0x59C) = t129;
   u32 t130 = (u32)(v129 & 0xFFFFFFFDu);
   At<u64>(loc154, 0x14D0) = 0x3F800000;
   At<u8>(loc154, 0x5A0) = (u8)t130;
   At<f32>(loc154, 0x14C4) = v126;
   At<f32>(loc154, 0x14C8) = v127;
   At<f32>(loc154, 0x14CC) = v128;
   u32 v130 = (u32)At<u8>(G_710182E4C8, 0);
   if (!(v130 != 0)) {
    At<u8>(loc154, 0x14D5) = 0x0;
   }
   u64 v131 = At<u64>(loc18, 0x128);
   At<u64>(loc154, 0x14D8) = 0x3F800000;
   At<u64>(loc154, 0x0) = 0x3F8000003F800000;
   At<u64>(loc154, 0x8) = 0x3F8000003F800000;
   Fn_RenderLayer_C1EP18Re((loc154 + 0x24), v131, t116, (u8*)v99 + 0xC, 0x0, (loc154 + 0x474), (loc154 + 0x14C4), (loc154 + 0x0), 0x2, 0x80, v126, v127, v128);
   u64 v132 = At<u64>(loc18, 0xF0);
   Floats4f r47 = Fn_71001689C4(v131, v132, a1, (loc154 + 0x24));
   u32 v133 = At<u32>(a1, 0xCD4);
   u64 t131 = (u64)((u64)v133 << 3);
   f32 m91;
   f32 m92;
   f32 m93;
   f32 m94;
   if (v133 == 0) {
    m91 = r47.f0;
    m92 = r47.f1;
    m93 = r47.f2;
    m94 = r47.f3;
   } else {
    u64 v134 = At<u64>(loc18, 0xE0);
    Floats4f r48 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(loc154 + 0x0), v134, t131);
    m91 = r48.f0;
    m92 = r48.f1;
    m93 = r48.f2;
    m94 = r48.f3;
   }
   At<u32>(a1, 0xCDC) = 0x3F800000;
   At<u64>(a1, 0xCD4) = 0x1;
   u32 v135 = (u32)At<u16>(a1, 0xCB8);
   u32 t132 = (u32)(v135 | 0x100u);
   At<u16>(a1, 0xCB8) = (u16)t132;
   Fn_RenderDrawContext_SetStates(a1, (loc154 + 0xB68), m91, m92, m93, m94);
   u64 v136 = At<u64>(loc18, 0x128);
   u64 v137 = At<u64>((void*)v136, 0x180);
   At<u64>(loc154, 0x14C4) = v136;
   At<void*>(loc154, 0x14CC) = a1;
   At<void*>(loc154, 0x14D4) = (loc154 + 0x24);
   At<u64>(loc154, 0x14DC) = 0x100000001;
   At<u64>(loc154, 0x14E4) = 0x0;
   Floats4f r50 = Fn_710008E598((u8*)v137 + 0x680, (loc154 + 0x14C4));
   f32 m97;
   f32 m98;
   f32 m99;
   f32 m100;
   if (v133 == 0) {
    m97 = r50.f0;
    m98 = r50.f1;
    m99 = r50.f2;
    m100 = r50.f3;
   } else {
    u64 t133 = (u64)(s32)v133;
    Fn_memcpy((u64)(u64)(loc154 + 0x14C4), (u64)(u64)(loc154 + 0x0), t131);
    u64 v138 = At<u64>(loc18, 0xE0);
    u64 t134 = (u64)(t133 << 3);
    Floats4f r52 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)(v138, (u64)(u64)(loc154 + 0x14C4), t134);
    m97 = r52.f0;
    m98 = r52.f1;
    m99 = r52.f2;
    m100 = r52.f3;
   }
   u32 v139 = (u32)At<u16>(a1, 0xCB8);
   At<u32>(a1, 0xCD4) = v133;
   u32 t135 = (u32)(v139 | 0x100u);
   At<u16>(a1, 0xCB8) = (u16)t135;
   Fn_7100130930((loc154 + 0x24), m97, m98, m99, m100);
   u64 v140 = At<u64>(loc18, 0x118);
   At<u64>(a1, 0x828) = 0x0;
   At<u32>(a1, 0x830) = 0xFFFFFFFF;
   At<u32>(a1, 0x5B0) = 0x0;
   At<u32>(a1, 0x5B8) = 0x0;
   At<u8>(a1, 0x5A8) = 0x1;
   Fn_memcpy(v140, (u64)(u64)(loc154 + 0x874), 0x22C);
   u64 v141 = At<u64>(loc18, 0x88);
   u64 v142 = At<u64>(loc18, 0x90);
   Fn_memcpy(v142, v141, 0x30);
   u64 v143 = At<u64>(loc18, 0x78);
   u64 v144 = At<u64>(loc18, 0x80);
   Fn_memcpy(v144, v143, 0x30);
   u64 v145 = At<u64>(loc18, 0x68);
   u64 v146 = At<u64>(loc18, 0x70);
   Fn_memcpy(v146, v145, 0x30);
   u64 v147 = At<u64>(loc18, 0x58);
   u64 v148 = At<u64>(loc18, 0x60);
   u64 v149 = At<u64>(loc18, 0x108);
   At<u8>(a1, 0x2D8) = 0x1;
   u64 v150 = At<u64>((void*)v147, 0x0);
   At<u64>((void*)v148, 0x0) = v150;
   u32 v151 = At<u32>((void*)v147, 0x8);
   At<u32>((void*)v148, 0x8) = v151;
   u32 v152 = At<u32>(loc18, 0xF8);
   At<u8>(a1, 0x2D9) = (u8)v152;
   Fn_memcpy(v149, (u64)(u64)(loc154 + 0x5A4), 0x22C);
   u64 v153 = At<u64>(loc18, 0x48);
   u64 v154 = At<u64>(loc18, 0x50);
   Fn_memcpy(v154, v153, 0x30);
   u64 v155 = At<u64>(loc18, 0x38);
   u64 v156 = At<u64>(loc18, 0x40);
   Fn_memcpy(v156, v155, 0x30);
   u64 v157 = At<u64>(loc18, 0x28);
   u64 v158 = At<u64>(loc18, 0x30);
   u64 r61 = Fn_memcpy(v158, v157, 0x30);
   u64 v159 = At<u64>(loc18, 0x20);
   At<u8>(a1, 0x5A4) = 0x1;
   u64 v160 = At<u64>(loc18, 0xC0);
   u64 v161 = At<u64>((void*)v159, 0x0);
   u32 v162 = At<u32>((void*)v159, 0x8);
   At<u64>((void*)v160, 0x0) = v161;
   u32 v163 = At<u32>(loc18, 0x100);
   At<u32>((void*)v160, 0x8) = v162;
   At<u8>(a1, 0x5A5) = (u8)v163;
   u64 v164 = At<u64>(loc154, 0xB4C);
   u32 m105;
   u32 t137 = __atomic_sub_fetch((u32*)((u8*)v164 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m105 = t137;
   u64 m110;
   if ((s32)m105 <= (s32)0x0u) {
    u64 v165 = At<u64>(loc154, 0xB4C);  // cold
    u64 v166 = At<u64>((void*)v165, 0x0);  // cold
    u64 v167 = At<u64>((void*)v166, 0x8);  // cold
    u64 r62 = ((u64 (*)(u64))v167)(v165);  // cold
    m110 = r62;  // cold
   } else {
    m110 = r61;
   }
   u64 v168 = At<u64>(loc154, 0xB5C);
   u32 m113;
   u32 t141 = __atomic_sub_fetch((u32*)((u8*)v168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m113 = t141;
   u64 m118;
   if ((s32)m113 <= (s32)0x0u) {
    u64 v169 = At<u64>(loc154, 0xB5C);  // cold
    u64 v170 = At<u64>((void*)v169, 0x0);  // cold
    u64 v171 = At<u64>((void*)v170, 0x8);  // cold
    u64 r63 = ((u64 (*)(u64))v171)(v169);  // cold
    m118 = r63;  // cold
   } else {
    m118 = m110;
   }
   if ((u64)((u64)l21 + 0x1) != 0x6ull) {
    u64 nl19 = m118;
    u64 nl20 = (u64)(u64)(loc154 + 0xC7C);
    u64 nl21 = (u64)((u64)l21 + 0x1);
    u64 nl22 = 0x140;
    u64 nl23 = (u64)(u64)(loc154 + 0x874);
    l19 = nl19;
    l20 = nl20;
    l21 = nl21;
    l22 = nl22;
    l23 = nl23;
    continue;
   } else {
    break;
   }
  }
  u64 v172 = At<u64>(a1, 0x978);
  u64 v173 = At<u64>(G_710182E6B0, 0);
  ((void (*)(void*, u64))v173)((u8*)v172 + 0x28, 0x11);
  u64 v174 = At<u64>(G_710182E608, 0);
  u64 v175 = At<u64>(G_710182E608, 0x8);
  At<u64>(loc154, 0x874) = v174;
  At<u64>(loc154, 0x87C) = v175;
  u64 r65 = Fn__ZnwmPKcPv(0xF0, G_71013B3A56, 0x0);
  At<u64>((void*)r65, 0x5C) = 0x3F80000000000000;
  At<u64>((void*)r65, 0x64) = 0xBF8000003F800000;
  At<u32>((void*)r65, 0x58) = 0x2;
  At<u64>((void*)r65, 0x6C) = 0x3F800000BF800000;
  At<u64>((void*)r65, 0x74) = 0x3F800000BF800000;
  At<u64>((void*)r65, 0x10) = 0x0;
  At<void*>((void*)r65, 0x0) = (G_7101781128 + 0x10);
  At<u64>((void*)r65, 0x8) = 0x500000057;
  Fn_memcpy((u64)((u64)r65 + 0x7C), (u64)(u64)G_71013C2F14, 0x40);
  u64 v176 = At<u64>(G_71013C348C, 0);
  u64 v177 = At<u64>(G_71013C348C, 0x8);
  At<u64>((void*)r65, 0xBC) = v176;
  At<u64>((void*)r65, 0xC4) = v177;
  At<u64>((void*)r65, 0xD0) = 0x0;
  At<u64>((void*)r65, 0xD8) = v82;
  __atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  At<u64>((void*)r65, 0xE0) = 0x0;
  At<u64>((void*)r65, 0xE8) = v82;
  __atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u32 v178 = (u32)At<u8>(a5, 0x78);
  if (!(v178 == 0)) {
   u64 v179 = At<u64>(loc18, 0xD8);
   u64 v180 = At<u64>(loc18, 0x0);
   new ((loc154 + 0x24)) Result(Fn_710016B810((loc154 + 0x874), (u8*)v179 + 0x48, (u8*)v179 + 0x18, v180));
   if (!((u64)((u64)r65 + 0x14) == (u64)(u64)((loc154 + 0x24)))) {
    u64 v181 = (u64)(s32)At<u32>(loc154, 0x24);
    At<u32>((void*)r65, 0x14) = (u32)v181;
    if ((u32)v181 != 0) {
     u64 t152 = (u64)(v181 << 4);  // cold
     u8* l25 = (u8*)((u64)(u64)(loc154 + 0x28));  // cold
     u64 l26 = (u64)((u64)r65 + 0x18);  // cold
     u8* e24 = (u8*)((u64)(l25 + (t152)));
     for (;;) {  // cold
      u64 v182 = At<u64>(l25, 0x0);  // cold
      u64 v183 = At<u64>(l25, 0x8);  // cold
      At<u64>((void*)l26, 0x0) = v182;  // cold
      At<u64>((void*)l26, 0x8) = v183;  // cold
      u8* nl25 = l25 + 0x10;
      if (nl25 == e24) {  // cold
       break;
      } else {
       u64 nl26 = (u64)((u64)l26 + 0x10);  // cold
       l25 = nl25;  // cold
       l26 = nl26;  // cold
       continue;
      }
     }
    }
   }
  }
  u64 v184 = At<u64>(loc154, 0xCE0);
  u64 v185 = At<u64>(loc154, 0xCE8);
  u64 v186 = At<u64>(loc154, 0xCF0);
  u64 v187 = At<u64>(loc154, 0xCF8);
  u64 v188 = At<u64>(loc154, 0xD00);
  u64 v189 = At<u64>(loc154, 0xD08);
  u64 v190 = At<u64>(loc18, 0xD8);
  u64 v191 = At<u64>((void*)v190, 0x18);
  u64 v192 = At<u64>((void*)v190, 0x20);
  u64 v193 = At<u64>((void*)v190, 0x28);
  u64 v194 = At<u64>((void*)v190, 0x30);
  v4f t154 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v184), vcreate_u64(v185))), 3);
  v4f t155 = vsetq_lane_f32(vgetq_lane_f32(t154, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
  v4f t156 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))), 3);
  v4f t157 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v191), vcreate_u64(v192))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v184), vcreate_u64(v185))), 0);
  v4f t158 = vfmaq_laneq_f32(t157, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v184), vcreate_u64(v185))), 1);
  v4f t159 = vsetq_lane_f32(vgetq_lane_f32(t156, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
  v4f t160 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v188), vcreate_u64(v189))), 3);
  v4f t161 = vsetq_lane_f32(vgetq_lane_f32(t160, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
  v4f t162 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v191), vcreate_u64(v192))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))), 0);
  v4f t163 = vfmaq_laneq_f32(t162, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))), 1);
  v4f t164 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v191), vcreate_u64(v192))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v188), vcreate_u64(v189))), 0);
  v4f t165 = vfmaq_laneq_f32(t164, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v193), vcreate_u64(v194))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v188), vcreate_u64(v189))), 1);
  u64 v195 = At<u64>((void*)v190, 0x38);
  u64 v196 = At<u64>((void*)v190, 0x40);
  v4f t166 = vfmaq_laneq_f32(t158, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v184), vcreate_u64(v185))), 2);
  v4f t167 = vfmaq_laneq_f32(t163, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v186), vcreate_u64(v187))), 2);
  v4f t168 = vfmaq_laneq_f32(t165, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v188), vcreate_u64(v189))), 2);
  u64 v197 = At<u64>(G_71013C2DD8, 0);
  u64 v198 = At<u64>(G_71013C2DD8, 0x8);
  u64 v199 = At<u64>(G_71013C2DD8, 0x10);
  u64 v200 = At<u64>(G_71013C2DD8, 0x18);
  v4f t169 = vaddq_f32(t155, t166);
  u64 v201 = At<u64>(G_71013C2DD8, 0x20);
  u64 v202 = At<u64>(G_71013C2DD8, 0x28);
  v4f t170 = vaddq_f32(t159, t167);
  v4f t171 = vaddq_f32(t161, t168);
  v4f t172 = vdupq_laneq_f32(t169, 3);
  v4f t173 = vsetq_lane_f32(vgetq_lane_f32(t172, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
  v4f t174 = vdupq_laneq_f32(t170, 3);
  v4f t175 = vsetq_lane_f32(vgetq_lane_f32(t174, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
  v4f t176 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v197), vcreate_u64(v198))), t169, 0);
  v4f t177 = vfmaq_laneq_f32(t176, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))), t169, 1);
  v4f t178 = vfmaq_laneq_f32(t177, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v201), vcreate_u64(v202))), t169, 2);
  v4f t179 = vaddq_f32(t173, t178);
  At<u64>(loc18, 0x108) = vgetq_lane_u64(vreinterpretq_u64_f32(t179), 0);
  At<u64>(loc18, 0x110) = vgetq_lane_u64(vreinterpretq_u64_f32(t179), 1);
  v4f t180 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v197), vcreate_u64(v198))), t170, 0);
  v4f t181 = vfmaq_laneq_f32(t180, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))), t170, 1);
  v4f t182 = vfmaq_laneq_f32(t181, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v201), vcreate_u64(v202))), t170, 2);
  v4f t183 = vdupq_laneq_f32(t171, 3);
  v4f t184 = vsetq_lane_f32(vgetq_lane_f32(t183, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
  v4f t185 = vaddq_f32(t175, t182);
  v4f t186 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v197), vcreate_u64(v198))), t171, 0);
  v4f t187 = vfmaq_laneq_f32(t186, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))), t171, 1);
  v4f t188 = vfmaq_laneq_f32(t187, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v201), vcreate_u64(v202))), t171, 2);
  v4f t189 = vaddq_f32(t184, t188);
  At<u64>(loc18, 0x118) = vgetq_lane_u64(vreinterpretq_u64_f32(t189), 0);
  At<u64>(loc18, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t189), 1);
  At<u64>(loc18, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t185), 0);
  At<u64>(loc18, 0x130) = vgetq_lane_u64(vreinterpretq_u64_f32(t185), 1);
  Fn_memcpy((u64)((u64)r65 + 0x58), (u64)(u64)(loc154 + 0xC7C), 0x24);
  u64 v203 = At<u64>(loc18, 0x108);
  u64 v204 = At<u64>(loc18, 0x110);
  At<u64>((void*)r65, 0xAC) = 0x0;
  At<u64>((void*)r65, 0xB4) = 0x3F80000000000000;
  u64 v205 = At<u64>(loc18, 0xE8);
  u64 v206 = At<u64>((void*)r65, 0xD0);
  At<u64>((void*)r65, 0x7C) = v203;
  v4f t190 = vextq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v203), vcreate_u64(v204))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v203), vcreate_u64(v204))), 2);
  At<f64>((void*)r65, 0x84) = vgetq_lane_f64(vreinterpretq_f64_f32(t190), 0);
  u64 v207 = At<u64>(loc18, 0x128);
  u64 v208 = At<u64>(loc18, 0x130);
  At<u64>((void*)r65, 0x8C) = v207;
  v4f t191 = vextq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v207), vcreate_u64(v208))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v207), vcreate_u64(v208))), 2);
  At<f64>((void*)r65, 0x94) = vgetq_lane_f64(vreinterpretq_f64_f32(t191), 0);
  u64 v209 = At<u64>(loc18, 0x118);
  u64 v210 = At<u64>(loc18, 0x120);
  At<u64>((void*)r65, 0x9C) = v209;
  v4f t192 = vextq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v209), vcreate_u64(v210))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v209), vcreate_u64(v210))), 2);
  At<f64>((void*)r65, 0xA4) = vgetq_lane_f64(vreinterpretq_f64_f32(t192), 0);
  u64 v211 = At<u64>((void*)v205, 0x0);
  u64 m151;
  if (v206 == v211) {
   m151 = v206;  // cold
  } else {
   u64 v212 = At<u64>((void*)r65, 0xD8);
   u32 m137;
   u32 t194 = __atomic_sub_fetch((u32*)((u8*)v212 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m137 = t194;
   if ((s32)m137 <= (s32)0x0u) {
    u64 v213 = At<u64>((void*)r65, 0xD8);  // cold
    u64 v214 = At<u64>((void*)v213, 0x0);  // cold
    u64 v215 = At<u64>((void*)v214, 0x8);  // cold
    ((void (*)(u64, u64, f32))v215)(v213, v206, vgetq_lane_f32(t192, 0));  // cold
   }
   u64 v216 = At<u64>(loc18, 0xE8);
   u64 v217 = At<u64>((void*)v216, 0x0);
   At<u64>((void*)r65, 0xD0) = v217;
   u64 v218 = At<u64>((void*)v216, 0x8);
   At<u64>((void*)r65, 0xD8) = v218;
   __atomic_add_fetch((u32*)((u8*)v218 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v219 = At<u64>(loc18, 0xE8);
   u64 v220 = At<u64>((void*)v219, 0x0);
   m151 = v220;
  }
  u64 v221 = (u64)Got_7101823C30;
  new ((loc154 + 0x24)) Result(Fn_71000D6AF0(v221, m151));
  u64 v222 = At<u64>((void*)r65, 0xE0);
  u64 v223 = At<u64>(loc154, 0x24);
  if (!(v222 == v223)) {
   u64 v224 = At<u64>((void*)r65, 0xE8);
   u32 m154;
   u32 t202 = __atomic_sub_fetch((u32*)((u8*)v224 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m154 = t202;
   if ((s32)m154 <= (s32)0x0u) {
    u64 v225 = At<u64>((void*)r65, 0xE8);  // cold
    u64 v226 = At<u64>((void*)v225, 0x0);  // cold
    u64 v227 = At<u64>((void*)v226, 0x8);  // cold
    ((void (*)(u64))v227)(v225);  // cold
   }
   u64 v228 = At<u64>(loc154, 0x24);
   u64 v229 = At<u64>(loc154, 0x2C);
   At<u64>(loc154, 0x24) = 0x0;
   At<u64>(loc154, 0x2C) = v82;
   At<u64>((void*)r65, 0xE0) = v228;
   At<u64>((void*)r65, 0xE8) = v229;
   __atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v230 = At<u64>(loc154, 0x2C);
  u32 m160;
  u32 t210 = __atomic_sub_fetch((u32*)((u8*)v230 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m160 = t210;
  if ((s32)m160 <= (s32)0x0u) {
   u64 v231 = At<u64>(loc154, 0x2C);  // cold
   u64 v232 = At<u64>((void*)v231, 0x0);  // cold
   u64 v233 = At<u64>((void*)v232, 0x8);  // cold
   ((void (*)(u64))v233)(v231);  // cold
  }
  ret.mUnk08 = r65;
  ret.mUnk00 = 0x1;
 }
 u64 v234 = At<u64>(loc154, 0x138C);
 if (v234 != 0) {
  u64 v235 = At<u64>(G_710182C348, 0x10);  // cold
  u64 v236 = At<u64>(G_710182C348, 0);  // cold
  u64 t213 = (u64)(v234 - v236);  // cold
  u64 t214 = (u64)(t213 >> 17);  // cold
  u64 t215 = (u64)(t214 & 0x7FFFFFFFFFF8ull);  // cold
  u64 t216 = (u64)((u8*)v235) + t215;  // cold
  u64 v237 = At<u64>((void*)t216, 0x0);  // cold
  u64 v238 = At<u64>(G_710182C368, 0);  // cold
  u64 t217 = (u64)((v237 == 0x0ull) ? v238 : v237);  // cold
  if (!(t217 == 0)) {  // cold
   u64 v239 = At<u64>((void*)t217, 0x0);  // cold
   u64 v240 = At<u64>((void*)v239, 0x30);  // cold
   ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v240)(t217, v234, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
  }
 }
 u64 v241 = At<u64>(loc154, 0x124C);
 if (v241 != 0) {
  u64 v242 = At<u64>(G_710182C348, 0x10);  // cold
  u64 v243 = At<u64>(G_710182C348, 0);  // cold
  u64 t218 = (u64)(v241 - v243);  // cold
  u64 t219 = (u64)(t218 >> 17);  // cold
  u64 t220 = (u64)(t219 & 0x7FFFFFFFFFF8ull);  // cold
  u64 t221 = (u64)((u8*)v242) + t220;  // cold
  u64 v244 = At<u64>((void*)t221, 0x0);  // cold
  u64 v245 = At<u64>(G_710182C368, 0);  // cold
  u64 t222 = (u64)((v244 == 0x0ull) ? v245 : v244);  // cold
  if (!(t222 == 0)) {  // cold
   u64 v246 = At<u64>((void*)t222, 0x0);  // cold
   u64 v247 = At<u64>((void*)v246, 0x30);  // cold
   ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v247)(t222, v241, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
  }
 }
 u64 v248 = At<u64>(loc154, 0x110C);
 if (v248 != 0) {
  u64 v249 = At<u64>(G_710182C348, 0x10);  // cold
  u64 v250 = At<u64>(G_710182C348, 0);  // cold
  u64 t223 = (u64)(v248 - v250);  // cold
  u64 t224 = (u64)(t223 >> 17);  // cold
  u64 t225 = (u64)(t224 & 0x7FFFFFFFFFF8ull);  // cold
  u64 t226 = (u64)((u8*)v249) + t225;  // cold
  u64 v251 = At<u64>((void*)t226, 0x0);  // cold
  u64 v252 = At<u64>(G_710182C368, 0);  // cold
  u64 t227 = (u64)((v251 == 0x0ull) ? v252 : v251);  // cold
  if (!(t227 == 0)) {  // cold
   u64 v253 = At<u64>((void*)t227, 0x0);  // cold
   u64 v254 = At<u64>((void*)v253, 0x30);  // cold
   ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v254)(t227, v248, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
  }
 }
 u64 v255 = At<u64>(loc154, 0xFCC);
 if (v255 != 0) {
  u64 v256 = At<u64>(G_710182C348, 0x10);  // cold
  u64 v257 = At<u64>(G_710182C348, 0);  // cold
  u64 t228 = (u64)(v255 - v257);  // cold
  u64 t229 = (u64)(t228 >> 17);  // cold
  u64 t230 = (u64)(t229 & 0x7FFFFFFFFFF8ull);  // cold
  u64 t231 = (u64)((u8*)v256) + t230;  // cold
  u64 v258 = At<u64>((void*)t231, 0x0);  // cold
  u64 v259 = At<u64>(G_710182C368, 0);  // cold
  u64 t232 = (u64)((v258 == 0x0ull) ? v259 : v258);  // cold
  if (!(t232 == 0)) {  // cold
   u64 v260 = At<u64>((void*)t232, 0x0);  // cold
   u64 v261 = At<u64>((void*)v260, 0x30);  // cold
   ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v261)(t232, v255, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
  }
 }
 u64 v262 = At<u64>(loc154, 0xE8C);
 if (v262 != 0) {
  u64 v263 = At<u64>(G_710182C348, 0x10);  // cold
  u64 v264 = At<u64>(G_710182C348, 0);  // cold
  u64 t233 = (u64)(v262 - v264);  // cold
  u64 t234 = (u64)(t233 >> 17);  // cold
  u64 t235 = (u64)(t234 & 0x7FFFFFFFFFF8ull);  // cold
  u64 t236 = (u64)((u8*)v263) + t235;  // cold
  u64 v265 = At<u64>((void*)t236, 0x0);  // cold
  u64 v266 = At<u64>(G_710182C368, 0);  // cold
  u64 t237 = (u64)((v265 == 0x0ull) ? v266 : v265);  // cold
  if (!(t237 == 0)) {  // cold
   u64 v267 = At<u64>((void*)t237, 0x0);  // cold
   u64 v268 = At<u64>((void*)v267, 0x30);  // cold
   ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v268)(t237, v262, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
  }
 }
 u64 v269 = At<u64>(loc154, 0xD4C);
 if (v269 != 0) {
  u64 v270 = At<u64>(G_710182C348, 0x10);  // cold
  u64 v271 = At<u64>(G_710182C348, 0);  // cold
  u64 t238 = (u64)(v269 - v271);  // cold
  u64 t239 = (u64)(t238 >> 17);  // cold
  u64 t240 = (u64)(t239 & 0x7FFFFFFFFFF8ull);  // cold
  u64 t241 = (u64)((u8*)v270) + t240;  // cold
  u64 v272 = At<u64>((void*)t241, 0x0);  // cold
  u64 v273 = At<u64>(G_710182C368, 0);  // cold
  u64 t242 = (u64)((v272 == 0x0ull) ? v273 : v272);  // cold
  if (!(t242 == 0)) {  // cold
   u64 v274 = At<u64>((void*)t242, 0x0);  // cold
   u64 v275 = At<u64>((void*)v274, 0x30);  // cold
   ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v275)(t242, v269, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
  }
 }
 return ret;
}
