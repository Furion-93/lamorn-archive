// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_710093F304(void*, u64) __asm__("Fn_710093F304");
u64 Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_ResizeWords21A848(void*, u64) __asm__("_Z17ResizeWords21A848P12PolicyVectorIj16HeapInlinePolicyEm");
u64 Fn_SetSlot4D15E0(void*, void*, void*, u64, u64) __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct ObjC3006C {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x118];
 u32 mUnk140;  // 0x140
 u8 mPad144[0x7C];
 u32 mUnk1C0;  // 0x1C0
 f32 mUnk1C4;  // 0x1C4
 u8 mPad1C8[0x8];
 u64 mUnk1D0;  // 0x1D0
 u8 mPad1D8[0x10];
 u64 mUnk1E8;  // 0x1E8
 u8 mPad1F0[0x10];
 u64 mUnk200;  // 0x200
 u8 mPad208[0x120];
 f32 mUnk328;  // 0x328
 u8 mUnk32C;  // 0x32C
};

f32 InitC3006C(ObjC3006C* self, u8* a1, u64 a2, f32 f0);

// 0x7100C3006C
f32 InitC3006C(ObjC3006C* self, u8* a1, u64 a2, f32 f0) {
 alignas(16) u8 frame[0x150];
 u64 v0 = self->mUnk1E8;
 u64 m19;
 u64 m17;
 u64 m20;
 if (v0 != 0) {
  u64 m6;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = (u64)((u64)a1 + 0x6F0288);
  u64 l3 = v0;
  for (;;) {
   u64 v1 = At<u64>((void*)l3, 0x18);
   u64 v2 = At<u64>((void*)l3, 0x20);
   u64 v3 = At<u64>((void*)l3, 0x28);
   u64 t0 = (u64)(v1 + (u64)((s64)v3 >> 1));
   u64 m0;
   if ((((u32)v3 >> 0) & 1) == 0) {
    m0 = v2;
   } else {
    u64 v4 = At<u64>((void*)t0, 0x0);
    u64 t1 = (u64)((u8*)v4) + v2;
    u64 v5 = At<u64>((void*)t1, 0x0);
    m0 = v5;
   }
   u64 v6 = At<u64>((void*)l3, 0x10);
   f32 r0 = ((f32 (*)(u64, void*, void*))m0)(t0, a1, self);
   u64 xj0_0 = JUNK_X(0);
   if (v6 == 0) {
    m6 = xj0_0;
    break;
   } else {
    f32 nl0 = r0;
    u64 nl1 = xj0_0;
    u64 nl3 = v6;
    l0 = nl0;
    l1 = nl1;
    l3 = nl3;
    continue;
   }
  }
  m19 = l2;
  m17 = m6;
  m20 = JUNK_X(2);
 } else {
  m19 = (u64)((u64)a1 + 0x6F0288);
  m17 = (u64)(u64)self;
  m20 = a2;
 }
 u64 v7 = At<u64>((void*)m19, 0x30);
 u64 m1030;
 if (v7 == 0) {
  m1030 = m17;
 } else {
  u32 v8 = self->mUnk140;
  u64 m992;
  if ((u32)(v8 + 0x1u) == 0) {
   m992 = m17;
  } else {
   u64 t2 = (u64)((u64)v8 & 0x7FFull);
   u64 t3 = (u64)&((u64*)(v7))[t2];
   u64 v9 = At<u64>((void*)t3, 0x10);
   u64 m955;
   if (v9 == 0) {
    m955 = m17;
   } else {
    u32 v10 = At<u32>((void*)v9, 0x0);
    u64 m918;
    if (v10 != v8) {
     m918 = m17;
    } else {
     f64 v11 = At<f64>((void*)v9, 0x28);
     f64 v12 = At<f64>((void*)v9, 0x30);
     f64 v13 = At<f64>((void*)v9, 0x120);
     f64 v14 = At<f64>((void*)v9, 0x128);
     At<u64>(frame, 0xE8) = v7;
     f32 v15 = At<f32>((void*)v9, 0x48);
     f32 v16 = At<f32>((void*)v9, 0x4C);
     At<u64>(frame, 0x48) = m19;
     u64 v17 = self->mUnk20;
     f64 t4 = v12 - v14;
     f64 v18 = At<f64>((void*)v9, 0x130);
     f32 t5 = v16 + v16;
     f64 t6 = v11 - v13;
     f64 v19 = At<f64>((void*)v9, 0x38);
     f32 t7 = v15 + v15;
     f32 t8 = v16 * t5;
     u64 v20 = At<u64>((void*)v17, 0x38);
     f32 t9 = (f32)t4;
     f64 t10 = v19 - v18;
     f32 t11 = t7 * v16;
     f32 v21 = At<f32>((void*)v9, 0x40);
     f32 v22 = At<f32>((void*)v9, 0x44);
     f32 t12 = (f32)t6;
     f32 t13 = v22 + v22;
     f32 t14 = v21 * t7;
     f32 t15 = (f32)t10;
     f32 t16 = v22 * t13;
     f32 t17 = t13 * v15;
     f32 t18 = v15 * t7;
     f32 t19 = v21 * t13;
     f32 t20 = v21 * t5;
     f32 t21 = t13 * v16;
     f32 t22 = 1.0f - t18;
     f32 t23 = 1.0f - t16;
     f32 t24 = t17 - t20;
     f32 t25 = t21 + t14;
     f32 t26 = t17 + t20;
     f32 t27 = t21 - t14;
     f32 t28 = t19 + t11;
     f32 t29 = t22 - t8;
     f32 t30 = t23 - t8;
     f32 t31 = t11 - t19;
     f32 v23 = At<f32>((void*)v20, 0x0);
     f32 t32 = t23 - t18;
     f32 t33 = __builtin_fabsf(t29 - v23);
     u64 m82;
     u64 m85;
     u64 m86;
     f32 m78;
     f32 m79;
     f32 m80;
     f32 m81;
     if (!(t33 < 1.1920928955078125e-07f)) {
      goto tail0;
     }
     {
      f32 v24 = At<f32>((void*)v20, 0x4);
      f32 t34 = __builtin_fabsf(t24 - v24);
      if (!(t34 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      f32 v25 = At<f32>((void*)v20, 0x8);
      f32 t35 = __builtin_fabsf(t25 - v25);
      if (!(t35 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      f32 v26 = At<f32>((void*)v20, 0xC);
      f32 t36 = __builtin_fabsf(t12 - v26);
      if (!(t36 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      f32 v27 = At<f32>((void*)v20, 0x10);
      f32 t37 = __builtin_fabsf(t26 - v27);
      if (!(t37 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      f32 v28 = At<f32>((void*)v20, 0x14);
      f32 t38 = __builtin_fabsf(t30 - v28);
      if (!(t38 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      f32 v29 = At<f32>((void*)v20, 0x18);
      f32 t39 = __builtin_fabsf(t31 - v29);
      if (!(t39 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      f32 v30 = At<f32>((void*)v20, 0x1C);
      f32 t40 = __builtin_fabsf(t9 - v30);
      if (!(t40 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      f32 v31 = At<f32>((void*)v20, 0x20);
      f32 t41 = __builtin_fabsf(t27 - v31);
      if (!(t41 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      f32 v32 = At<f32>((void*)v20, 0x24);
      f32 t42 = __builtin_fabsf(t28 - v32);
      if (!(t42 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      f32 v33 = At<f32>((void*)v20, 0x28);
      f32 t43 = __builtin_fabsf(t32 - v33);
      if (!(t43 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      f32 v34 = At<f32>((void*)v20, 0x2C);
      f32 t44 = __builtin_fabsf(t15 - v34);
      if (!(t44 < 1.1920928955078125e-07f)) {
       goto tail0;
      }
      m82 = m17;
      m85 = m19;
      m86 = m20;
      m78 = t27;
      m79 = t28;
      m80 = t32;
      m81 = t29;
      goto tail11;
     }
     tail0:;
     {
      At<f32>((void*)v20, 0x0) = t29;
      At<f32>((void*)v20, 0x4) = t24;
      At<f32>((void*)v20, 0x8) = t25;
      At<f32>((void*)v20, 0xC) = t12;
      At<f32>((void*)v20, 0x10) = t26;
      At<f32>((void*)v20, 0x14) = t30;
      At<f32>((void*)v20, 0x18) = t31;
      At<f32>((void*)v20, 0x1C) = t9;
      At<f32>((void*)v20, 0x20) = t27;
      At<f32>((void*)v20, 0x24) = t28;
      At<f32>((void*)v20, 0x28) = t32;
      At<f32>((void*)v20, 0x2C) = t15;
      u64 v35 = At<u64>((void*)v17, 0x38);
      At<f32>((void*)v35, 0x3C) = t12;
      At<f32>((void*)v35, 0x40) = t9;
      At<f32>((void*)v35, 0x44) = t15;
      u64 v36 = At<u64>((void*)v17, 0x178);
      u64 m54;
      u64 m57;
      u64 m58;
      f32 m50;
      f32 m51;
      f32 m52;
      f32 m53;
      if (v36 != 0) {
       u64 m36;
       f32 l4 = t12;
       u64 l5 = m17;
       u64 l6 = v36;
       for (;;) {
        u64 v37 = At<u64>((void*)l6, 0x18);
        u64 v38 = At<u64>((void*)l6, 0x20);
        u64 v39 = At<u64>((void*)l6, 0x28);
        u64 t45 = (u64)(v37 + (u64)((s64)v39 >> 1));
        u64 m30;
        if ((((u32)v39 >> 0) & 1) == 0) {
         m30 = v38;
        } else {
         u64 v40 = At<u64>((void*)t45, 0x0);
         u64 t46 = (u64)((u8*)v40) + v38;
         u64 v41 = At<u64>((void*)t46, 0x0);
         m30 = v41;
        }
        u64 v42 = At<u64>((void*)l6, 0x10);
        f32 r1 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m30)(t45, v17, l4, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        u64 xj1_0 = JUNK_X(0);
        if (v42 == 0) {
         m36 = xj1_0;
         break;
        } else {
         f32 nl4 = r1;
         u64 nl5 = xj1_0;
         u64 nl6 = v42;
         l4 = nl4;
         l5 = nl5;
         l6 = nl6;
         continue;
        }
       }
       m54 = m36;
       m57 = 0x0;
       m58 = JUNK_X(2);
       m50 = JUNK_S(4);
       m51 = JUNK_S(5);
       m52 = JUNK_S(6);
       m53 = JUNK_S(7);
      } else {
       m54 = m17;
       m57 = m19;
       m58 = m20;
       m50 = t27;
       m51 = t28;
       m52 = t32;
       m53 = t29;
      }
      m82 = m54;
      m85 = m57;
      m86 = m58;
      m78 = m50;
      m79 = m51;
      m80 = m52;
      m81 = m53;
     }
     tail11:;
     self->mUnk32C = 0x0;
     u32 v43 = self->mUnk1C0;
     u32 v44 = At<u32>((void*)v9, 0x14C);
     u32 t47 = (u32)(v44 | v43);
     u32 m95;
     u32 m121;
     u64 m111;
     u64 m114;
     u64 m115;
     f32 m107;
     f32 m108;
     f32 m109;
     f32 m110;
     if (t47 == 0) {
      m95 = 0x1;
      goto tail12;
     }
     {
      if (!(v44 != 0x1u)) {
       if (v43 == 0x1u) {
        m95 = 0x0;
        goto tail12;
       }
      }
      m121 = v43;
      m111 = m82;
      m114 = m85;
      m115 = m86;
      m107 = m78;
      m108 = m79;
      m109 = m80;
      m110 = m81;
      goto tail13;
     }
     tail12:;
     {
      u64 r2 = Fn_SetSlot4D15E0(self, (frame + 0xE8), a1, (u64)m95, 0x0);
      u32 v45 = self->mUnk1C0;
      m121 = v45;
      m111 = r2;
      m114 = 0x0;
      m115 = JUNK_X(2);
      m107 = JUNK_S(4);
      m108 = JUNK_S(5);
      m109 = JUNK_S(6);
      m110 = JUNK_S(7);
     }
     tail13:;
     if (m121 == 0x1u) {
      f32 v46 = At<f32>((void*)v9, 0x88);
      f32 t48 = -(v46);
      self->mUnk328 = t48;
     }
     u64 v47 = self->mUnk10;
     u64 v48 = (u64)(s32)At<u32>((void*)v47, 0x30);
     u64 m129;
     u64 m128;
     if ((u32)v48 == 0) {
      m129 = 0x0;
      m128 = m114;
     } else {
      u64 v49 = At<u64>((void*)v47, 0x38);
      u64 t49 = (u64)(v48 << 6);
      u64 m126;
      u32 m125;
      u64 l7 = t49;
      u64 l8 = 0x0;
      u64 l9 = v49;
      for (;;) {
       u32 v50 = At<u32>((void*)l9, 0x0);
       u64 t50 = (u64)((v50 == 0xC16D3252u) ? l8 + 1 : l8);
       u64 t51 = (u64)(l7 - 0x40ull);
       if (l7 != 0x40ull) {
        u64 nl7 = t51;
        u64 nl8 = t50;
        u64 nl9 = (u64)((u64)l9 + 0x40);
        l7 = nl7;
        l8 = nl8;
        l9 = nl9;
        continue;
       } else {
        m126 = t50;
        m125 = v50;
        break;
       }
      }
      m129 = m126;
      m128 = (u64)m125;
     }
     At<u32>(frame, 0x98) = 0x0;
     u64 t52 = (u64)((u64)((u64)m129 + 0x1F) >> 5);
     At<u32>(frame, 0xA0) = 0x0;
     At<u8>(frame, 0xA4) = 0x0;
     At<u32>(frame, 0xA8) = 0x0;
     At<void*>(frame, 0xD0) = (frame + 0xAC);
     At<u64>(frame, 0xC0) = 0x0;
     At<u64>(frame, 0xC8) = 0x0;
     u64 m169;
     u64 m199;
     u64 m163;
     u64 m193;
     u64 m166;
     u64 m196;
     u64 m167;
     u64 m197;
     f32 m159;
     f32 m189;
     f32 m160;
     f32 m190;
     f32 m161;
     f32 m191;
     f32 m162;
     f32 m192;
     if (!((u64)((u64)m129 + 0x1F) >= 0xA0ull)) {
      m169 = (u64)(u64)(frame + 0xAC);
      m163 = m111;
      m166 = m128;
      m167 = m115;
      m159 = m107;
      m160 = m108;
      m161 = m109;
      m162 = m110;
      goto tail14;
     }
     {
      At<u8>(frame, 0xA4) = 0x1;
      u64 r3 = Fn_ConfigArray_Reserve((frame + 0xC0), t52);
      u64 v51 = (u64)(s32)At<u32>(frame, 0xA8);
      u64 m143;
      if ((u32)v51 == 0) {
       m143 = r3;
      } else {
       u64 t53 = (u64)(v51 << 2);
       u64 m136;
       u8* l10 = (u8*)((u64)(u64)(frame + 0xAC));
       u8* e11 = (u8*)((u64)(l10 + (t53)));
       for (;;) {
        u64 r4 = Fn_710093F304((frame + 0xC0), (u64)l10);
        u8* nl10 = l10 + 0x4;
        if (nl10 != e11) {
         l10 = nl10;
         continue;
        } else {
         m136 = r4;
         break;
        }
       }
       m143 = m136;
      }
      u64 v52 = At<u64>(frame, 0xC8);
      At<u64>(frame, 0xD0) = v52;
      u32 v53 = (u32)At<u8>(frame, 0xA4);
      if (v53 == 0) {
       m169 = v52;
       m163 = m143;
       m166 = 0x0;
       m167 = JUNK_X(2);
       m159 = JUNK_S(4);
       m160 = JUNK_S(5);
       m161 = JUNK_S(6);
       m162 = JUNK_S(7);
       goto tail14;
      }
      u64 r5 = Fn_ResizeWords21A848((frame + 0xC0), t52);
      u64 v54 = At<u64>(frame, 0xC8);
      At<u64>(frame, 0xD0) = v54;
      m199 = v54;
      m193 = r5;
      m196 = 0x0;
      m197 = JUNK_X(2);
      m189 = JUNK_S(4);
      m190 = JUNK_S(5);
      m191 = JUNK_S(6);
      m192 = JUNK_S(7);
      goto tail15;
     }
     tail14:;
     {
      At<u32>(frame, 0xA8) = (u32)t52;
      m199 = m169;
      m193 = m163;
      m196 = m166;
      m197 = m167;
      m189 = m159;
      m190 = m160;
      m191 = m161;
      m192 = m162;
     }
     tail15:;
     u64 t55 = (u64)(t52 << 2);
     At<u32>(frame, 0xA0) = (u32)t52;
     u64 m309;
     u64 m312;
     u64 m339;
     u64 m342;
     u64 m343;
     f32 m335;
     f32 m336;
     f32 m337;
     f32 m338;
     if (!((u64)((u64)m129 + 0x1F) > 0xFFull)) {
      m309 = m199;
      m312 = t55;
      goto tail16;
     }
     {
      u32 t56 = (u32)((u32)t55 | (u32)m199);
      u64 m278;
      u64 m281;
      u64 m282;
      f32 m274;
      f32 m275;
      f32 m276;
      f32 m277;
      if ((u64)((u64)t56 & 0x1Full) == 0) {
       u64 t57 = (u64)(-(t52 << 2));
       u64 l12 = m199;
       u64 l13 = t57;
       for (;;) {
        At<u64>((void*)l12, 0x10) = 0x0;
        At<u64>((void*)l12, 0x18) = 0x0;
        u64 t58 = (u64)(l13 + 0x20ull);
        At<u64>((void*)l12, 0x0) = 0x0;
        At<u64>((void*)l12, 0x8) = 0x0;
        if ((u64)(l13 + 0x20ull) != 0) {
         u64 nl12 = (u64)((u64)l12 + 0x20);
         u64 nl13 = t58;
         l12 = nl12;
         l13 = nl13;
         continue;
        } else {
         break;
        }
       }
       m278 = m193;
       m281 = m196;
       m282 = m197;
       m274 = m189;
       m275 = m190;
       m276 = m191;
       m277 = m192;
      } else {
       u64 t59 = (u64)((u64)((u64)m199 + 0x1F) & 0xFFFFFFFFFFFFFFE0ull);
       u64 t60 = (u64)(t59 - m199);
       u64 m224;
       u64 m227;
       f32 m220;
       f32 m221;
       f32 m222;
       f32 m223;
       if (t59 == m199) {
        m224 = m193;
        m227 = m196;
        m220 = m189;
        m221 = m190;
        m222 = m191;
        m223 = m192;
       } else {
        u64 r6 = Fn_memset(m199, 0x0, t60);
        m224 = r6;
        m227 = 0x0;
        m220 = JUNK_S(4);
        m221 = JUNK_S(5);
        m222 = JUNK_S(6);
        m223 = JUNK_S(7);
       }
       u64 t61 = (u64)(t55 - t60);
       u64 t62 = (u64)(t61 & 0xFFFFFFFFFFFFFFE0ull);
       u64 m251;
       u64 m254;
       f32 m247;
       f32 m248;
       f32 m249;
       f32 m250;
       if ((u64)(t61 & 0xFFFFFFFFFFFFFFE0ull) == 0) {
        m251 = m224;
        m254 = m227;
        m247 = m220;
        m248 = m221;
        m249 = m222;
        m250 = m223;
       } else {
        u64 r7 = Fn_memset(t59, 0x0, t62);
        m251 = r7;
        m254 = 0x0;
        m247 = JUNK_S(4);
        m248 = JUNK_S(5);
        m249 = JUNK_S(6);
        m250 = JUNK_S(7);
       }
       u64 t63 = (u64)(t61 & 0x1Full);
       if (!((u64)(t61 & 0x1Full) == 0)) {
        u64 t64 = (u64)(t62 + t59);
        m309 = t64;
        m312 = t63;
        goto tail16;
       }
       m278 = m251;
       m281 = m254;
       m282 = t63;
       m274 = m247;
       m275 = m248;
       m276 = m249;
       m277 = m250;
      }
      m339 = m278;
      m342 = m281;
      m343 = m282;
      m335 = m274;
      m336 = m275;
      m337 = m276;
      m338 = m277;
      goto tail17;
     }
     tail16:;
     {
      u64 r8 = Fn_memset(m309, 0x0, m312);
      m339 = r8;
      m342 = 0x0;
      m343 = JUNK_X(2);
      m335 = JUNK_S(4);
      m336 = JUNK_S(5);
      m337 = JUNK_S(6);
      m338 = JUNK_S(7);
     }
     tail17:;
     u64 v55 = (u64)(s32)At<u32>((void*)v9, 0x1D8);
     At<u32>(frame, 0x98) = (u32)m129;
     u64 m707;
     u64 m714;
     f32 m703;
     f32 m704;
     f32 m705;
     f32 m706;
     if ((u32)v55 != 0) {
      u64 v56 = self->mUnk1D0;
      u64 m390;
      u64 m379;
      u64 m382;
      u64 m678;
      if (v56 == 0) {
       m390 = v55;
       m379 = m339;
       m382 = m342;
       goto tail18;
      }
      {
       u64 m361;
       u64 l14 = m339;
       u64 l15 = v56;
       for (;;) {
        u64 v57 = At<u64>((void*)l15, 0x18);
        u64 v58 = At<u64>((void*)l15, 0x20);
        u64 v59 = At<u64>((void*)l15, 0x28);
        u64 t65 = (u64)(v57 + (u64)((s64)v59 >> 1));
        u64 m355;
        if ((((u32)v59 >> 0) & 1) == 0) {
         m355 = v58;
        } else {
         u64 v60 = At<u64>((void*)t65, 0x0);
         u64 t66 = (u64)((u8*)v60) + v58;
         u64 v61 = At<u64>((void*)t66, 0x0);
         m355 = v61;
        }
        u64 v62 = At<u64>((void*)l15, 0x10);
        u64 r9 = ((u64 (*)(u64, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))m355)(t65, a1, self, (u8*)v9 + 0x1D8, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        if (v62 != 0) {
         u64 nl14 = r9;
         u64 nl15 = v62;
         l14 = nl14;
         l15 = nl15;
         continue;
        } else {
         m361 = r9;
         break;
        }
       }
       u64 v63 = (u64)(s32)At<u32>((void*)v9, 0x1D8);
       if (!((u32)v63 == 0)) {
        m390 = v63;
        m379 = m361;
        m382 = 0x0;
        goto tail18;
       }
       m678 = m361;
       goto tail19;
      }
      tail18:;
      {
       u64 v64 = At<u64>((void*)v9, 0x218);
       u64 t67 = (u64)&((u64*)(v64))[m390];
       At<void*>(frame, 0x40) = (u8*)v9 + 0x150;
       u64 m663;
       u64 l16 = m379;
       u64 l17 = m382;
       u64 l18 = v64;
       for (;;) {
        u32 v65 = At<u32>((void*)l18, 0x0);
        u32 v66 = At<u32>((void*)l18, 0x4);
        u64 t68 = (u64)(s32)v65;
        u32 t69 = (u32)(v66 - (u32)t68);
        u64 m648;
        u64 m651;
        if (((u32)((u32)t68 + 0x1u) != 0) ? t69 > 0x7FFFFFFEu : 1) {
         m648 = l16;
         m651 = l17;
        } else {
         u64 v67 = At<u64>((void*)v9, 0xB40);
         u64 t70 = (u64)(v67 + (u64)(s64)(s32)(u32)t68 * (u64)(s64)(s32)0x90u);
         u32 v68 = self->mUnk18;
         u32 v69 = At<u32>((void*)t70, 0x34);
         u32 m393;
         u64 m392;
         if (v69 == v68) {
          u64 t71 = (u64)(v67 + (u64)(s64)(s32)(u32)t68 * (u64)(s64)(s32)0x90u);
          u64 t72 = (u64)(t71 + 0x48ull);
          u32 v70 = At<u32>((void*)t71, 0x7C);
          m393 = v70;
          m392 = t72;
         } else {
          m393 = v69;
          m392 = t70;
         }
         u64 m412;
         u64 m413;
         u64 m633;
         u64 m415;
         u64 m636;
         if ((u32)(m393 + 0x1u) == 0) {
          m412 = l16;
          m413 = JUNK_X(1);
          m415 = (u64)v68;
          goto tail20;
         }
         {
          u32 t73 = (u32)(m393 & 0x1FFFFu);
          u64 t74 = (u64)(((u64)t73 & 0xFFFFFFFF) << 4);
          u64 t75 = (u64)((u8*)a1 + 0x570160) + t74;
          u64 v71 = At<u64>((void*)t75, 0x0);
          if (v71 == 0) {
           m412 = l16;
           m413 = JUNK_X(1);
           m415 = (u64)v68;
           goto tail20;
          }
          u32 v72 = At<u32>((void*)v71, 0x18);
          if (v72 != m393) {
           m412 = l16;
           m413 = JUNK_X(1);
           m415 = (u64)v68;
           goto tail20;
          }
          u32 v73 = (u32)At<u8>((void*)v71, 0x1C);
          u32 t76 = (u32)(v73 & 0x6u);
          if (t76 != 0x2u) {
           m412 = l16;
           m413 = JUNK_X(1);
           m415 = (u64)v68;
           goto tail20;
          }
          u64 v74 = At<u64>((void*)v71, 0x0);
          u64 v75 = At<u64>((void*)v74, 0x18);
          Pair2 p10 = ((Pair2 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v75)(v71, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
          u64 r10 = p10.x;
          u64 y10 = p10.y;
          if ((u32)r10 != 0xFBBDACDu) {
           m412 = r10;
           m413 = y10;
           m415 = 0x0;
           goto tail20;
          }
          u64 v76 = At<u64>(frame, 0xE8);
          At<u64>(frame, 0x50) = v76;
          u64 v77 = At<u64>((void*)v71, 0x0);
          u64 v78 = At<u64>((void*)v77, 0x88);
          u64 r11 = ((u64 (*)(u64, void*))v78)(v71, (frame + 0x50));
          u64 m405;
          if (r11 == 0) {
           m405 = r11;
          } else {
           u64 v79 = At<u64>((void*)r11, 0x168);
           u64 m398;
           if (v79 == 0) {
            m398 = r11;
           } else {
            u64 v80 = At<u64>((void*)r11, 0x198);
            u64 v81 = At<u64>((void*)v9, 0x168);
            u64 v82 = At<u64>(frame, 0x40);
            u64 v83 = At<u64>((void*)v80, 0x0);
            u64 v84 = At<u64>((void*)v83, 0x10);
            u64 r12 = ((u64 (*)(u64, u64, u64))v84)(v80, v81, v82);
            if (!((((u32)r12 >> 0) & 1) == 0)) {
             u64 v85 = At<u64>((void*)v71, 0x0);
             u64 v86 = At<u64>((void*)v85, 0xA0);
             Pair2 p13 = ((Pair2 (*)(u64, void*, void*))v86)(v71, a1, (u8*)v9 + 0x1D8);
             u64 r13 = p13.x;
             u64 y13 = p13.y;
             m412 = r13;
             m413 = y13;
             m415 = 0x0;
             goto tail20;
            }
            m398 = r12;
           }
           m405 = m398;
          }
          m633 = m405;
          m636 = 0x0;
          goto tail25;
         }
         tail20:;
         {
          u64 m618;
          u64 m621;
          if (m129 != 0) {
           u64 v87 = At<u64>(frame, 0x48);
           u64 v88 = At<u64>((void*)v87, 0x30);
           u64 m603;
           u64 m606;
           if (v88 == 0) {
            m603 = m412;
            m606 = m415;
           } else {
            u32 v89 = At<u32>((void*)m392, 0x30);
            u64 m588;
            u64 m591;
            if ((u32)(v89 + 0x1u) == 0) {
             m588 = m412;
             m591 = m415;
            } else {
             u64 t77 = (u64)((u64)v89 & 0x7FFull);
             u64 t78 = (u64)&((u64*)(v88))[t77];
             u64 v90 = At<u64>((void*)t78, 0x10);
             u64 m573;
             u64 m576;
             if (v90 == 0) {
              m573 = m412;
              m576 = m415;
             } else {
              u32 v91 = At<u32>((void*)v90, 0x0);
              u64 m558;
              u64 m561;
              if (v91 != v89) {
               m558 = m412;
               m561 = m415;
              } else {
               u64 v92 = At<u64>((void*)v90, 0x168);
               At<u64>(frame, 0x38) = v92;
               u64 v93 = At<u64>((void*)v90, 0x170);
               At<u64>(frame, 0x8) = v93;
               __atomic_add_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               u64 v94 = At<u64>(frame, 0x38);
               u64 m530;
               u64 m529;
               u64 m532;
               if (v94 == 0) {
                m530 = m413;
                m529 = m412;
                m532 = m415;
               } else {
                u64 v95 = self->mUnk10;
                At<u64>(frame, 0x28) = v95;
                u64 v96 = At<u64>((void*)v95, 0x38);
                u32 v97 = At<u32>((void*)v95, 0x30);
                u64 m428;
                u64 m425;
                if (v97 == 0) {
                 m428 = v96;
                 m425 = m415;
                } else {
                 u64 t83 = (u64)(s32)v97;
                 u64 t84 = (u64)(v96 + (t83 << 6));
                 u64 t85 = (u64)(t83 << 6);
                 u64 m423;
                 u64 m421;
                 u64 l19 = t85;
                 u64 l20 = v96;
                 for (;;) {
                  u32 v98 = At<u32>((void*)l20, 0x0);
                  if (v98 == 0xC16D3252u) {
                   m423 = l20;
                   m421 = l19;
                   break;
                  } else {
                   u64 t86 = (u64)(l19 - 0x40ull);
                   if (l19 != 0x40ull) {
                    u64 nl19 = t86;
                    u64 nl20 = (u64)((u64)l20 + 0x40);
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                   } else {
                    m423 = t84;
                    m421 = t86;
                    break;
                   }
                  }
                 }
                 m428 = m423;
                 m425 = m421;
                }
                u64 t87 = (u64)(s32)v97;
                u64 t88 = (u64)(v96 + (t87 << 6));
                At<u64>(frame, 0x20) = t88;
                u64 m516;
                u64 m515;
                u64 m518;
                if ((u8*)m428 == (u8*)t88) {
                 m516 = m413;
                 m515 = m412;
                 m518 = m425;
                } else {
                 At<void*>(frame, 0x10) = (u8*)m392 + 0x8;
                 At<void*>(frame, 0x18) = (u8*)m392 + 0x1C;
                 u64 m506;
                 u64 m505;
                 u64 l21 = m412;
                 u64 l22 = 0x0;
                 u64 l23 = m428;
                 for (;;) {
                  u64 v99 = At<u64>((void*)l23, 0x20);
                  At<u64>(frame, 0x30) = l23;
                  u64 v100 = At<u64>((void*)v99, 0x8);
                  u64 m489;
                  u64 m490;
                  if (v100 == 0) {
                   m489 = v100;
                   m490 = (u64)((u64)v99 + 0x8);
                  } else {
                   u64 v101 = At<u64>((void*)v100, 0x0);
                   u64 v102 = At<u64>((void*)v101, 0x28);
                   new ((frame + 0x50)) Result(((Result (*)(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v102)(v100, (u8*)v99 + 0x8, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7)));
                   u64 v103 = At<u64>(frame, 0x58);
                   u64 m459;
                   u64 m460;
                   if (v103 == 0) {
                    m459 = v103;
                    m460 = JUNK_X(1);
                   } else {
                    u64 v104 = At<u64>(frame, 0x48);
                    u64 v105 = At<u64>((void*)v104, 0x0);
                    u64 v106 = At<u64>((void*)v103, 0x0);
                    u64 v107 = At<u64>((void*)v106, 0x18);
                    new ((frame + 0x88)) Result(((Result (*)(u64, u64, void*))v107)(v103, v105, self));
                    u64 v108 = At<u64>(frame, 0x88);
                    u64 m437;
                    u64 m438;
                    if (v108 == 0) {
                     m437 = v108;
                     m438 = JUNK_X(1);
                    } else {
                     u64 v109 = At<u64>((void*)v108, 0x0);
                     u64 v110 = At<u64>(frame, 0x38);
                     u64 v111 = At<u64>((void*)v109, 0x18);
                     u64 v112 = At<u64>(frame, 0x10);
                     u64 v113 = At<u64>(frame, 0x18);
                     Pair2 p16 = ((Pair2 (*)(u64, u64, u64, u64))v111)(v108, v110, v113, v112);
                     u64 r16 = p16.x;
                     u64 y16 = p16.y;
                     if ((((u32)r16 >> 0) & 1) != 0) {
                      u64 v114 = At<u64>(frame, 0xD0);
                      u64 t89 = (u64)(l22 >> 3);
                      u64 t90 = (u64)(t89 & 0x1FFFFFFFFFFFFFFCull);
                      u32 t91 = (u32)(0x1u << ((u32)l22 & 31));
                      u64 t92 = (u64)((u8*)v114) + t90;
                      u32 v115 = At<u32>((void*)t92, 0x0);
                      u32 t93 = (u32)(v115 | t91);
                      u64 t94 = (u64)((u8*)v114) + t90;
                      At<u32>((void*)t94, 0x0) = t93;
                     }
                     m437 = r16;
                     m438 = y16;
                    }
                    u64 v116 = At<u64>(frame, 0x90);
                    u32 m444;
                    u32 t96 = __atomic_sub_fetch((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m444 = t96;
                    u64 m449;
                    u64 m450;
                    if ((s32)m444 <= (s32)0x0u) {
                     u64 v117 = At<u64>(frame, 0x90);
                     u64 v118 = At<u64>((void*)v117, 0x0);
                     u64 v119 = At<u64>((void*)v118, 0x8);
                     Pair2 p17 = ((Pair2 (*)(u64))v119)(v117);
                     u64 r17 = p17.x;
                     u64 y17 = p17.y;
                     m449 = r17;
                     m450 = y17;
                    } else {
                     m449 = m437;
                     m450 = m438;
                    }
                    m459 = m449;
                    m460 = m450;
                   }
                   u32 v120 = (u32)At<u8>(frame, 0x50);
                   u64 m479;
                   u64 m480;
                   if (v120 == 0) {
                    m479 = m459;
                    m480 = m460;
                   } else {
                    u64 v121 = At<u64>(frame, 0x58);
                    u64 m469;
                    u64 m470;
                    if (v121 == 0) {
                     m469 = v121;
                     m470 = m460;
                    } else {
                     u64 v122 = At<u64>((void*)v121, 0x0);
                     u64 v123 = At<u64>((void*)v122, 0x8);
                     Pair2 p18 = ((Pair2 (*)(u64))v123)(v121);
                     u64 r18 = p18.x;
                     u64 y18 = p18.y;
                     m469 = r18;
                     m470 = y18;
                    }
                    m479 = m469;
                    m480 = m470;
                   }
                   m489 = m479;
                   m490 = m480;
                  }
                  u64 v124 = At<u64>(frame, 0x28);
                  u64 v125 = At<u64>(frame, 0x30);
                  u64 v126 = At<u64>((void*)v124, 0x38);
                  u64 v127 = (u64)(s32)At<u32>((void*)v124, 0x30);
                  u64 t99 = (u64)(v126 + (v127 << 6));
                  u64 m499;
                  if ((u64)((u64)v125 + 0x40) == t99) {
                   m499 = (u64)((u64)v125 + 0x40);
                  } else {
                   u64 m496;
                   u64 l24 = (u64)((u64)v125 + 0x40);
                   for (;;) {
                    u32 v128 = At<u32>((void*)l24, 0x0);
                    if (v128 == 0xC16D3252u) {
                     m496 = l24;
                     break;
                    } else {
                     if ((u8*)((u64)l24 + 0x40) != (u8*)t99) {
                      l24 = (u64)((u64)l24 + 0x40);
                      continue;
                     } else {
                      m496 = t99;
                      break;
                     }
                    }
                   }
                   m499 = m496;
                  }
                  u64 v129 = At<u64>(frame, 0x20);
                  if (m499 != v129) {
                   u64 nl21 = m489;
                   u64 nl22 = (u64)((u64)l22 + 0x1);
                   u64 nl23 = m499;
                   l21 = nl21;
                   l22 = nl22;
                   l23 = nl23;
                   continue;
                  } else {
                   m506 = m490;
                   m505 = m489;
                   break;
                  }
                 }
                 m516 = m506;
                 m515 = m505;
                 m518 = (u64)((u64)l22 + 0x1);
                }
                m530 = m516;
                m529 = m515;
                m532 = m518;
               }
               u32 m539;
               u32 t101 = __atomic_sub_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               m539 = t101;
               u64 m545;
               u64 m548;
               if ((s32)m539 > (s32)0x0u) {
                m545 = m529;
                m548 = m532;
               } else {
                u64 v130 = At<u64>(frame, 0x8);
                u64 v131 = At<u64>((void*)v130, 0x0);
                u64 v132 = At<u64>((void*)v131, 0x8);
                u64 r19 = ((u64 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v132)(v130, m530, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                m545 = r19;
                m548 = 0x0;
               }
               m558 = m545;
               m561 = m548;
              }
              m573 = m558;
              m576 = m561;
             }
             m588 = m573;
             m591 = m576;
            }
            m603 = m588;
            m606 = m591;
           }
           m618 = m603;
           m621 = m606;
          } else {
           m618 = m412;
           m621 = m415;
          }
          m633 = m618;
          m636 = m621;
         }
         tail25:;
         m648 = m633;
         m651 = m636;
        }
        if ((u64)((u64)l18 + 0x8) != t67) {
         u64 nl16 = m648;
         u64 nl17 = m651;
         u64 nl18 = (u64)((u64)l18 + 0x8);
         l16 = nl16;
         l17 = nl17;
         l18 = nl18;
         continue;
        } else {
         m663 = m648;
         break;
        }
       }
       m678 = m663;
      }
      tail19:;
      m707 = m678;
      m714 = JUNK_X(2);
      m703 = JUNK_S(4);
      m704 = JUNK_S(5);
      m705 = JUNK_S(6);
      m706 = JUNK_S(7);
     } else {
      m707 = m339;
      m714 = m343;
      m703 = m335;
      m704 = m336;
      m705 = m337;
      m706 = m338;
     }
     u64 v133 = (u64)(s32)At<u32>(frame, 0xA0);
     u64 m829;
     f32 m818;
     f32 m819;
     f32 m820;
     f32 m821;
     u64 m822;
     u64 v134 = At<u64>(frame, 0xD0);
     u64 t104 = (u64)(v133 << 2);
     u8* e26 = (u8*)((u64)((u8*)v134 + (t104)));
     if ((u8*)v134 != e26) {
      u64 m793;
      f32 m782;
      f32 m783;
      f32 m784;
      f32 m785;
      u64 m786;
      u8* l25 = (u8*)(v134);
      for (;;) {
       u32 v135 = At<u32>(l25, 0x0);
       if (v135 != 0) {
        u32 v136 = self->mUnk18;
        At<u8>(frame, 0x84) = 0x0;
        u64 v137 = self->mUnk10;
        At<u32>(frame, 0x50) = v136;
        u64 v138 = At<u64>((void*)v137, 0x38);
        u64 v139 = (u64)(s32)At<u32>((void*)v137, 0x30);
        u64 m734;
        u64 m733;
        if ((u32)v139 == 0) {
         m734 = 0x0;
         m733 = v138;
        } else {
         u64 t105 = (u64)(v138 + (v139 << 6));
         u64 t106 = (u64)(v139 << 6);
         u64 m729;
         u64 l27 = t106;
         u64 l28 = v138;
         for (;;) {
          u32 v140 = At<u32>((void*)l28, 0x0);
          if (v140 == 0xC16D3252u) {
           m729 = l28;
           break;
          } else {
           u64 t107 = (u64)(l27 - 0x40ull);
           if (l27 != 0x40ull) {
            u64 nl27 = t107;
            u64 nl28 = (u64)((u64)l28 + 0x40);
            l27 = nl27;
            l28 = nl28;
            continue;
           } else {
            m729 = t105;
            break;
           }
          }
         }
         m734 = v139;
         m733 = m729;
        }
        u64 t108 = (u64)(v138 + (m734 << 6));
        if (m733 == t108) {
         m793 = m714;
         m782 = m703;
         m783 = m704;
         m784 = m705;
         m785 = m706;
         m786 = m707;
         break;
        } else {
         u64 v141 = (u64)Got_7101822E08;
         u64 m765;
         u64 l29 = m707;
         u64 l30 = m733;
         u64 l31 = 0x0;
         u64 l32 = m734;
         for (;;) {
          u64 v142 = At<u64>(frame, 0xD0);
          u64 t109 = (u64)(l31 >> 3);
          u64 t110 = (u64)(t109 & 0x1FFFFFFFFFFFFFFCull);
          u64 t111 = (u64)((u8*)v142) + t110;
          u32 v143 = At<u32>((void*)t111, 0x0);
          u32 t112 = (u32)(v143 >> ((u32)l31 & 31));
          u64 m752;
          if (((t112 >> 0) & 1) == 0) {
           m752 = l29;
          } else {
           At<u64>(frame, 0x88) = 0x0;
           At<u64>(frame, 0x90) = v141;
           __atomic_add_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u64 r20 = Fn_FireConnection(self, a1, l30, (frame + 0x88), (frame + 0x50));
           u64 v144 = At<u64>(frame, 0x90);
           u32 m738;
           u32 t118 = __atomic_sub_fetch((u32*)((u8*)v144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m738 = t118;
           u64 m743;
           if ((s32)m738 <= (s32)0x0u) {
            u64 v145 = At<u64>(frame, 0x90);
            u64 v146 = At<u64>((void*)v145, 0x0);
            u64 v147 = At<u64>((void*)v146, 0x8);
            u64 r21 = ((u64 (*)(u64))v147)(v145);
            m743 = r21;
           } else {
            m743 = r20;
           }
           m752 = m743;
          }
          u64 v148 = At<u64>((void*)v137, 0x38);
          u64 v149 = (u64)(s32)At<u32>((void*)v137, 0x30);
          u64 t121 = (u64)(v148 + (v149 << 6));
          u64 m759;
          u64 m760;
          if ((u64)((u64)l30 + 0x40) == t121) {
           m759 = (u64)((u64)l30 + 0x40);
           m760 = v149;
          } else {
           u64 m757;
           u32 m758;
           u64 l33 = (u64)((u64)l30 + 0x40);
           for (;;) {
            u32 v150 = At<u32>((void*)l33, 0x0);
            if (v150 == 0xC16D3252u) {
             m757 = l33;
             m758 = v150;
             break;
            } else {
             if ((u64)((u64)l33 + 0x40) != t121) {
              l33 = (u64)((u64)l33 + 0x40);
              continue;
             } else {
              m757 = t121;
              m758 = v150;
              break;
             }
            }
           }
           m759 = m757;
           m760 = (u64)m758;
          }
          if (m759 != t108) {
           u64 nl29 = m752;
           u64 nl30 = m759;
           u64 nl31 = (u64)((u64)l31 + 0x1);
           u64 nl32 = m760;
           l29 = nl29;
           l30 = nl30;
           l31 = nl31;
           l32 = nl32;
           continue;
          } else {
           m765 = m752;
           break;
          }
         }
         m793 = JUNK_X(2);
         m782 = JUNK_S(4);
         m783 = JUNK_S(5);
         m784 = JUNK_S(6);
         m785 = JUNK_S(7);
         m786 = m765;
         break;
        }
       } else {
        u8* nl25 = l25 + 0x4;
        if (nl25 == e26) {
         m793 = m714;
         m782 = m703;
         m783 = m704;
         m784 = m705;
         m785 = m706;
         m786 = m707;
         break;
        } else {
         l25 = nl25;
         continue;
        }
       }
      }
      m829 = m793;
      m818 = m782;
      m819 = m783;
      m820 = m784;
      m821 = m785;
      m822 = m786;
     } else {
      m829 = m714;
      m818 = m703;
      m819 = m704;
      m820 = m705;
      m821 = m706;
      m822 = m707;
     }
     u64 v151 = At<u64>(frame, 0xC8);
     u64 m888;
     if (v151 != 0) {
      u64 v152 = At<u64>(G_710182C348, 0x10);
      u64 v153 = At<u64>(G_710182C348, 0);
      u64 t123 = (u64)(v151 - v153);
      u64 t124 = (u64)(t123 >> 17);
      u64 t125 = (u64)(t124 & 0x7FFFFFFFFFF8ull);
      u64 t126 = (u64)((u8*)v152) + t125;
      u64 v154 = At<u64>((void*)t126, 0x0);
      u64 v155 = At<u64>(G_710182C368, 0);
      u64 t127 = (u64)((v154 == 0x0ull) ? v155 : v154);
      u64 m858;
      if (t127 == 0) {
       m858 = t127;
      } else {
       u64 v156 = At<u64>((void*)t127, 0x0);
       u64 v157 = At<u64>((void*)v156, 0x30);
       u64 r22 = ((u64 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v157)(t127, v151, m829, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m818, m819, m820, m821);
       m858 = r22;
      }
      m888 = m858;
     } else {
      m888 = m822;
     }
     m918 = m888;
    }
    m955 = m918;
   }
   m992 = m955;
  }
  m1030 = m992;
 }
 u64 v158 = self->mUnk200;
 u64 m1077;
 if (v158 == 0) {
  m1077 = m1030;
 } else {
  u64 m1059;
  u64 l34 = m1030;
  u64 l35 = v158;
  for (;;) {
   u64 v159 = At<u64>((void*)l35, 0x18);
   u64 v160 = At<u64>((void*)l35, 0x20);
   u64 v161 = At<u64>((void*)l35, 0x28);
   u64 t128 = (u64)(v159 + (u64)((s64)v161 >> 1));
   u64 m1053;
   if ((((u32)v161 >> 0) & 1) == 0) {
    m1053 = v160;
   } else {
    u64 v162 = At<u64>((void*)t128, 0x0);
    u64 t129 = (u64)((u8*)v162) + v160;
    u64 v163 = At<u64>((void*)t129, 0x0);
    m1053 = v163;
   }
   u64 v164 = At<u64>((void*)l35, 0x10);
   u64 r23 = ((u64 (*)(u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))m1053)(t128, a1, self, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
   if (v164 != 0) {
    u64 nl34 = r23;
    u64 nl35 = v164;
    l34 = nl34;
    l35 = nl35;
    continue;
   } else {
    m1059 = r23;
    break;
   }
  }
  m1077 = m1059;
 }
 f32 v165 = self->mUnk1C4;
 f32 t130 = v165 + f0;
 self->mUnk1C4 = t130;
 return t130;
}
