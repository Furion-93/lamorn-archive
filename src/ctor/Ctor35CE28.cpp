// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100BA1454[] __asm__("g_7100BA1454");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101776518[] __asm__("g_7101776518");
extern ENGINE_API u8 G_71017767A0[] __asm__("g_71017767A0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182F520[] __asm__("g_710182F520");
void Fn_710035D948(void*, void*) __asm__("Fn_710035D948");
Floats4f Fn_710035E780(u64, u64) __asm__("Fn_710035E780");
Floats4f Fn_710035E800(u64, void*) __asm__("Fn_710035E800");
Floats4f Fn_710035E860(u64, void*) __asm__("Fn_710035E860");
Floats4f Fn_7100469080(u64, u64) __asm__("Fn_7100469080");
void Fn_710075DC10(void*, u64) __asm__("Fn_710075DC10");
Floats4f Fn_710075DD40(u64) __asm__("Fn_710075DD40");
Floats4f Fn_710075DDD0(u64, u64) __asm__("Fn_710075DDD0");
Result Fn_Init35E028(u64, u64, void*) __asm__("_Z10Init35E028P9Obj35E028PhS1_");
u64 Fn_Init35E514(u64, u64) __asm__("_Z10Init35E514P9Obj35E514m");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_fn_7100131530(void*) __asm__("fn_7100131530");
void Fn_fn_710035DA84(u64, u64, u64, u64, u64) __asm__("fn_710035DA84");
Floats4f Fn_fn_710035DCAC(void*, u64, u64, u64) __asm__("fn_710035DCAC");
Floats4f Fn_memset(u64, int, u64) __asm__("memset");

struct Obj35CE28 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
};

u64 Init35CE28(Obj35CE28* self, u8* a1, u8* a2, u64 a3);

// 0x710035CE28
u64 Init35CE28(Obj35CE28* self, u8* a1, u8* a2, u64 a3) {
 // frame: entry sp - 0x280
 alignas(16) u8 frame[0x218];
 u64 v0 = At<u64>(a2, 0x0);
 u64 v1 = At<u64>(a2, 0x8);
 At<u64>(frame, 0x10) = a3;
 __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 u64 v2 = self->mUnk10;
 u64 m37;
 if (v2 == v0) {
  m37 = v1;
 } else {
  u64 v3 = self->mUnk18;
  u32 m3;
  u32 t5 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m3 = t5;
  if ((s32)m3 <= (s32)0x0u) {
   u64 v4 = self->mUnk18;  // warm 1
   u64 v5 = At<u64>((void*)v4, 0x0);  // warm 1
   u64 v6 = At<u64>((void*)v5, 0x8);  // warm 1
   ((void (*)(u64))v6)(v4);  // warm 1
  }
  self->mUnk10 = v0;
  self->mUnk18 = v1;
  __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m37 = (u64)(u64)G_7101825338;
 }
 u32 m46;
 u32 t13 = __atomic_sub_fetch((u32*)((u8*)m37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 m46 = t13;
 if ((s32)m46 <= (s32)0x0u) {
  u64 v7 = At<u64>((void*)m37, 0x0);  // cold
  u64 v8 = At<u64>((void*)v7, 0x8);  // cold
  ((void (*)(u64))v8)(m37);  // cold
 }
 u64 v9 = At<u64>(a1, 0x0);
 u64 v10 = At<u64>((void*)v9, 0x10);
 u64 r2 = ((u64 (*)(void*))v10)(a1);
 u64 v11 = At<u64>(a1, 0x0);
 u64 v12 = At<u64>((void*)v11, 0x18);
 u64 r3 = ((u64 (*)(void*))v12)(a1);
 u64 m634;
 if (r3 == 0) {
  m634 = r3;
 } else {
  At<u64>(frame, 0x1F8) = 0x0;
  At<u64>(frame, 0x200) = 0x0;
  At<u32>(frame, 0xE8) = 0x0;
  At<u8>(frame, 0xEC) = 0x0;
  At<void*>(frame, 0x60) = (frame + 0xF8);
  At<void*>(frame, 0x208) = (frame + 0xF8);
  u64 v13 = self->mUnk10;
  u64 v14 = At<u64>((void*)r3, 0x50);
  u64 v15 = (u64)(s32)At<u32>((void*)v13, 0x20);
  u64 v16 = At<u64>((void*)v13, 0x28);
  At<u32>(frame, 0xF0) = 0x0;
  At<void*>(frame, 0x8) = (u8*)self + 0x20;
  u64 r4 = Fn_Init35E514((u64)((u64)self + 0x20), v15);
  u64 m562;
  u64 m559;
  if ((u32)v15 == 0) {
   m562 = (u64)(u64)self;
   m559 = r4;
  } else {
   u64 t16 = (u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x28u);
   At<void*>(frame, 0x40) = (frame + 0xB8);
   At<void*>(frame, 0x30) = (frame + 0xC0);
   At<void*>(frame, 0x50) = (u8*)r2 + 0x18;
   At<u64>(frame, 0x58) = t16;
   At<void*>(frame, 0x48) = (frame + 0x80);
   At<void*>(frame, 0x18) = self;
   At<void*>(frame, 0x38) = (frame + 0x98);
   At<void*>(frame, 0x20) = (G_71017767A0 + 0x10);
   At<void*>(frame, 0x28) = (G_7101776518 + 0x10);
   u64 m547;
   u64 m544;
   u64 l0 = (u64)(u64)self;
   u64 l1 = v16;
   u64 l2 = (u64)(u64)(frame + 0xE8);
   u64 l3 = (u64)(u64)(frame + 0x1F8);
   u64 l4 = (u64)(u64)(frame + 0x94);
   u64 l5 = v14;
   u64 l6 = (u64)(u64)(frame + 0x98);
   for (;;) {
    u64 v17 = At<u64>((void*)l5, 0x0);
    u32 v18 = At<u32>((void*)l1, 0x20);
    u64 v19 = At<u64>((void*)v17, 0x20);
    u64 r5 = ((u64 (*)(u64))v19)(l5);
    u64 m325;
    u64 m322;
    u64 m323;
    u64 m326;
    u64 m324;
    if (v18 >= (u32)r5) {
     At<u64>(frame, 0xD8) = 0x0;  // cold
     At<u64>(frame, 0xE0) = 0x0;  // cold
     At<u64>(frame, 0xD0) = 0x0;  // cold
     m325 = 0x0;  // cold
     m322 = l0;  // cold
     m323 = l1;  // cold
     m326 = l6;  // cold
     m324 = l2;  // cold
    } else {
     u64 v20 = At<u64>((void*)l5, 0x0);
     u32 v21 = At<u32>((void*)l1, 0x20);
     u64 v22 = At<u64>((void*)v20, 0x30);
     u64 r6 = ((u64 (*)(u64, u64))v22)(l5, (u64)v21);
     At<u64>(frame, 0xD0) = 0x0;
     At<u32>(frame, 0x88) = 0x0;
     At<u64>(frame, 0xD8) = 0x0;
     At<u64>(frame, 0xE0) = 0x0;
     At<u8>(frame, 0x8C) = 0x0;
     At<u32>(frame, 0x90) = 0x0;
     At<u64>(frame, 0xA8) = l4;
     At<u64>((void*)l6, 0x0) = 0x0;
     At<u64>((void*)l6, 0x8) = 0x0;
     Floats4f r7 = Fn_fn_710035DCAC((frame + 0x88), l4, 0x0, 0x0);
     u64 v23 = At<u64>(frame, 0x40);
     At<u64>(frame, 0xB0) = r6;
     At<u64>((void*)v23, 0x10) = 0x0;
     At<u64>((void*)v23, 0x0) = 0x0;
     At<u64>((void*)v23, 0x8) = 0x0;
     u64 v24 = (u64)(s32)At<u32>((void*)l1, 0x10);
     u64 m93;
     u64 m94;
     u32 m84;
     u64 m96;
     u64 m95;
     if ((u32)v24 == 0) {
      u32 v25 = At<u32>((void*)r6, 0x88);
      u64 v26 = At<u64>((void*)r6, 0x90);
      u64 t17 = (u64)(s32)v25;
      m93 = 0x0;
      m94 = 0x0;
      m84 = v25;
      m96 = t17;
      m95 = v26;
     } else {
      u64 v27 = At<u64>((void*)l1, 0x18);
      u32 v28 = At<u32>((void*)r6, 0x88);
      u64 t18 = (u64)(v27 + (v24 << 2));
      u64 v29 = At<u64>((void*)r6, 0x90);
      u64 t19 = (u64)(s32)v28;
      u64 t20 = (u64)((u64)((s64)(u64)((u64)v28 << 32) >> 32) << 3);
      u64 m82;
      u64 m83;
      u64 l7 = v27;
      u64 l8 = 0x0;
      u64 l9 = 0x0;
      for (;;) {
       u64 m76;
       u64 m77;
       if (v28 == 0) {
        m76 = l8;
        m77 = l9;
       } else {
        u32 v30 = At<u32>((void*)l7, 0x0);
        u64 m70;
        u64 m71;
        u64 l10 = (u64)((u64)v29 + 0x4);
        u64 l11 = t20;
        for (;;) {
         u32 v31 = At<u32>((void*)l10, -0x4);
         if (v31 == v30) {
          u32 v32 = (u32)At<u16>((void*)l10, 0x0);
          At<u64>(frame, 0x70) = 0x0;
          At<u64>(frame, 0x78) = 0x0;
          u64 t21 = (u64)(0x1ull << ((u64)v32 & 63));
          u64 t22 = (u64)((u64)v32 >> 3);
          u64 t23 = (u64)(t22 & 0x1FF8ull);
          u64 t24 = (u64)((frame + 0x70)) + t23;
          u64 v33 = At<u64>((void*)t24, 0x0);
          u64 t25 = (u64)(t21 | v33);
          u64 t26 = (u64)((frame + 0x70)) + t23;
          At<u64>((void*)t26, 0x0) = t25;
          u64 v34 = At<u64>(frame, 0x70);
          u64 v35 = At<u64>(frame, 0x78);
          u64 t27 = (u64)(v34 | l8);
          u64 t28 = (u64)(v35 | l9);
          m70 = t27;
          m71 = t28;
          break;
         } else {
          u64 t29 = (u64)(l11 - 0x8ull);
          if (l11 != 0x8ull) {
           u64 nl10 = (u64)((u64)l10 + 0x8);
           u64 nl11 = t29;
           l10 = nl10;
           l11 = nl11;
           continue;
          } else {
           m70 = l8;
           m71 = l9;
           break;
          }
         }
        }
        m76 = m70;
        m77 = m71;
       }
       if ((u64)((u64)l7 + 0x4) != t18) {
        u64 nl7 = (u64)((u64)l7 + 0x4);
        u64 nl8 = m76;
        u64 nl9 = m77;
        l7 = nl7;
        l8 = nl8;
        l9 = nl9;
        continue;
       } else {
        m82 = m76;
        m83 = m77;
        break;
       }
      }
      m93 = m82;
      m94 = m83;
      m84 = v28;
      m96 = t19;
      m95 = v29;
     }
     u64 t30 = (u64)(~m93);
     u64 t31 = (u64)(~m94);
     At<u64>(frame, 0x68) = l1;
     At<u64>(frame, 0x70) = t30;
     At<u64>(frame, 0x78) = t31;
     u64 m108;
     u64 m128;
     u64 m126;
     f32 m111;
     f32 m112;
     f32 m113;
     f32 m114;
     u64 m107;
     u64 m127;
     if (m84 == 0) {
      m108 = 0x0;
      m107 = l0;
      goto tail0;
     }
     {
      u64 t32 = (u64)(m96 << 3);
      u64 m102;
      u64 l12 = (u64)m84;
      u64 l13 = 0x0;
      u64 l14 = (u64)((u64)m95 + 0x4);
      u64 l15 = t32;
      for (;;) {
       u32 v36 = (u32)At<u16>((void*)l14, 0x0);
       u64 t33 = (u64)((u64)v36 >> 6);
       u64 t34 = (u64)(0x1ull << ((u64)v36 & 63));
       u64 t35 = (u64)((frame + 0x70)) + (t33 << 3);
       u64 v37 = At<u64>((void*)t35, 0x0);
       u64 m98;
       if ((u64)(t34 & v37) == 0) {
        u64 t36 = (u64)(t34 | v37);
        u32 t37 = (u32)((u32)l13 + 0x1u);
        u64 t38 = (u64)((frame + 0x70)) + (t33 << 3);
        At<u64>((void*)t38, 0x0) = t36;
        m98 = (u64)t37;
       } else {
        m98 = l13;
       }
       u64 t39 = (u64)(l15 - 0x8ull);
       if (l15 != 0x8ull) {
        u64 nl12 = t33;
        u64 nl13 = m98;
        u64 nl14 = (u64)((u64)l14 + 0x8);
        u64 nl15 = t39;
        l12 = nl12;
        l13 = nl13;
        l14 = nl14;
        l15 = nl15;
        continue;
       } else {
        m102 = m98;
        break;
       }
      }
      if ((u32)m102 == 0) {
       u64 v38 = At<u64>(frame, 0x18);  // cold
       m108 = m102;  // cold
       m107 = v38;  // cold
       goto tail0;  // cold
      }
      u64 t40 = (u64)(((u64)(u32)m102 & 0xFFFFFFFF) << 3);
      u64 r8 = Fn__ZnamPKcPv(t40, G_71013B3A56, 0x0);
      Floats4f r9 = Fn_memset(r8, 0x0, t40);
      u64 v39 = At<u64>(frame, 0x18);
      m128 = m102;
      m126 = r8;
      m111 = r9.f0;
      m112 = r9.f1;
      m113 = r9.f2;
      m114 = r9.f3;
      m127 = v39;
      goto tail1;
     }
     tail0:;
     {
      m128 = m108;
      m126 = 0x0;
      m111 = r7.f0;
      m112 = r7.f1;
      m113 = r7.f2;
      m114 = r7.f3;
      m127 = m107;
     }
     tail1:;
     u64 t41 = (u64)(s32)(u32)m128;
     Fn_fn_710035DA84(r6, m126, t41, m93, m94);
     u64 r11 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
     u64 v40 = At<u64>(frame, 0x28);
     At<u64>((void*)r11, 0x10) = 0x0;
     At<u32>((void*)r11, 0x18) = 0x0;
     At<u64>((void*)r11, 0x0) = v40;
     At<u64>((void*)r11, 0x8) = 0x0;
     u64 r12 = Fn_fn_7100131530(G_710182F520);
     u64 v41 = At<u64>(frame, 0x20);
     u64 t42 = (u64)(m126 + ((u64)(s32)(u32)m128 << 3));
     At<u32>((void*)r11, 0x1C) = (u32)r12;
     At<u32>((void*)r11, 0x20) = (u32)m128;
     At<u32>((void*)r11, 0x24) = (u32)m128;
     At<u64>((void*)r11, 0x28) = m126;
     At<u64>((void*)r11, 0x0) = v41;
     Floats4f r13 = Fn_7100469080(m126, t42);
     u64 v42 = (u64)(s32)At<u32>((void*)r11, 0x20);
     At<u64>((void*)r11, 0x8) = 0x0;
     At<u64>((void*)r11, 0x10) = 0x0;
     if ((u32)v42 != 0) {
      u64 v43 = At<u64>((void*)r11, 0x28);
      u64 t43 = (u64)(v42 << 3);
      u8* l16 = (u8*)(v43);
      u64 l18 = 0x0;
      u64 l19 = 0x0;
      u8* e17 = (u8*)((u64)(l16 + (t43)));
      for (;;) {
       u64 v44 = At<u64>(l16, 0x0);
       u64 v45 = (u64)(s32)At<u32>((void*)v44, 0x8);
       u64 t45 = (u64)(0x1ull << (v45 & 63));
       u64 t46 = (u64)(v45 >> 3);
       At<u64>(frame, 0x70) = 0x0;
       At<u64>(frame, 0x78) = 0x0;
       u64 t47 = (u64)(t46 & 0x1FFFFFFFFFFFFFF8ull);
       u64 t48 = (u64)((frame + 0x70)) + t47;
       u64 v46 = At<u64>((void*)t48, 0x0);
       u64 t49 = (u64)(v46 | t45);
       u64 t50 = (u64)((frame + 0x70)) + t47;
       At<u64>((void*)t50, 0x0) = t49;
       u64 v47 = At<u64>(frame, 0x70);
       u64 v48 = At<u64>(frame, 0x78);
       u64 t51 = (u64)(v47 | l19);
       u64 t52 = (u64)(v48 | l18);
       At<u64>((void*)r11, 0x8) = t51;
       At<u64>((void*)r11, 0x10) = t52;
       u8* nl16 = l16 + 0x8;
       if (nl16 == e17) {
        break;
       } else {
        u64 nl18 = t52;
        u64 nl19 = t51;
        l16 = nl16;
        l18 = nl18;
        l19 = nl19;
        continue;
       }
      }
     }
     u64 v49 = At<u64>(frame, 0xB8);
     At<u64>(frame, 0xD0) = r11;
     u64 v50 = At<u64>(frame, 0x68);
     f32 m160;
     f32 m161;
     f32 m162;
     f32 m163;
     if (v49 != r11) {
      At<u64>(frame, 0xB8) = r11;
      f32 m145;
      f32 m146;
      f32 m147;
      f32 m148;
      if (v49 == 0) {
       m145 = r13.f0;
       m146 = r13.f1;
       m147 = r13.f2;
       m148 = r13.f3;
      } else {
       u64 v51 = At<u64>((void*)v49, 0x0);
       u64 v52 = At<u64>((void*)v51, 0x8);
       Floats4f r14 = ((Floats4f (*)(u64))v52)(v49);
       m145 = r14.f0;
       m146 = r14.f1;
       m147 = r14.f2;
       m148 = r14.f3;
      }
      m160 = m145;
      m161 = m146;
      m162 = m147;
      m163 = m148;
     } else {
      m160 = r13.f0;
      m161 = r13.f1;
      m162 = r13.f2;
      m163 = r13.f3;
     }
     u32 v53 = At<u32>(frame, 0xDC);
     u32 m244;
     f32 m225;
     f32 m226;
     f32 m227;
     f32 m228;
     u64 m239;
     u64 m240;
     if (v53 != 0) {
      m244 = v53;
      m225 = m160;
      m226 = m161;
      m227 = m162;
      m228 = m163;
      m239 = m127;
      m240 = m128;
     } else {
      u64 r15 = Fn__ZnamPKcPv(0x48, G_71013B3A56, 0x0);
      u64 v54 = At<u64>(frame, 0xE0);
      u64 v55 = (u64)(s32)At<u32>(frame, 0xD8);
      u64 m207;
      f32 m198;
      f32 m199;
      f32 m200;
      f32 m201;
      u64 m205;
      u64 m206;
      if ((u32)v55 != 0) {
       u64 t53 = (u64)(v55 + (v55 << 3));  // cold
       u64 t54 = (u64)(t53 << 3);  // cold
       u64 m179;  // cold
       f32 m175;  // cold
       f32 m176;  // cold
       f32 m177;  // cold
       f32 m178;  // cold
       u64 m181;  // cold
       u64 l20 = r15;  // cold
       u64 l21 = t54;  // cold
       u64 l22 = v54;  // cold
       for (;;) {  // cold
        Floats4f r16 = Fn_710075DDD0(l20, l22);  // cold
        u64 xj16_0 = JUNK_X(0);  // cold
        u64 t55 = (u64)(l21 - 0x48ull);  // cold
        if (l21 != 0x48ull) {  // cold
         u64 nl20 = (u64)((u64)l20 + 0x48);  // cold
         u64 nl21 = t55;  // cold
         u64 nl22 = (u64)((u64)l22 + 0x48);  // cold
         l20 = nl20;  // cold
         l21 = nl21;  // cold
         l22 = nl22;  // cold
         continue;
        } else {
         m179 = xj16_0;  // cold
         m175 = r16.f0;  // cold
         m176 = r16.f1;  // cold
         m177 = r16.f2;  // cold
         m178 = r16.f3;  // cold
         m181 = t55;  // cold
         break;
        }
       }
       u64 v56 = At<u64>(frame, 0xE0);  // cold
       u64 v57 = (u64)(s32)At<u32>(frame, 0xD8);  // cold
       u64 m196;  // cold
       f32 m189;  // cold
       f32 m190;  // cold
       f32 m191;  // cold
       f32 m192;  // cold
       if ((u32)v57 == 0) {  // cold
        m196 = v56;  // cold
        m189 = m175;  // cold
        m190 = m176;  // cold
        m191 = m177;  // cold
        m192 = m178;  // cold
       } else {
        u64 t56 = (u64)(v57 + (v57 << 3));  // cold
        u64 t57 = (u64)(t56 << 3);  // cold
        f32 m182;  // cold
        f32 m183;  // cold
        f32 m184;  // cold
        f32 m185;  // cold
        u64 l23 = m179;  // cold
        u64 l24 = t57;  // cold
        u64 l25 = v56;  // cold
        for (;;) {  // cold
         Floats4f r17 = Fn_710075DD40(l25);  // cold
         u64 xj17_0 = JUNK_X(0);  // cold
         u64 t58 = (u64)(l24 - 0x48ull);  // cold
         if (l24 != 0x48ull) {  // cold
          u64 nl23 = xj17_0;  // cold
          u64 nl24 = t58;  // cold
          u64 nl25 = (u64)((u64)l25 + 0x48);  // cold
          l23 = nl23;  // cold
          l24 = nl24;  // cold
          l25 = nl25;  // cold
          continue;
         } else {
          m182 = r17.f0;  // cold
          m183 = r17.f1;  // cold
          m184 = r17.f2;  // cold
          m185 = r17.f3;  // cold
          break;
         }
        }
        u64 v58 = At<u64>(frame, 0xE0);  // cold
        m196 = v58;  // cold
        m189 = m182;  // cold
        m190 = m183;  // cold
        m191 = m184;  // cold
        m192 = m185;  // cold
       }
       u64 v59 = At<u64>(frame, 0x18);  // cold
       m207 = m196;  // cold
       m198 = m189;  // cold
       m199 = m190;  // cold
       m200 = m191;  // cold
       m201 = m192;  // cold
       m205 = v59;  // cold
       m206 = m181;  // cold
      } else {
       m207 = v54;
       m198 = JUNK_S(0);
       m199 = JUNK_S(1);
       m200 = JUNK_S(2);
       m201 = JUNK_S(3);
       m205 = m127;
       m206 = m128;
      }
      f32 m217;
      f32 m218;
      f32 m219;
      f32 m220;
      if (m207 != 0) {
       u64 v60 = At<u64>(G_710182C348, 0x10);
       u64 v61 = At<u64>(G_710182C348, 0);
       u64 t59 = (u64)(m207 - v61);
       u64 t60 = (u64)(t59 >> 17);
       u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
       u64 t62 = (u64)((u8*)v60) + t61;
       u64 v62 = At<u64>((void*)t62, 0x0);
       u64 v63 = At<u64>(G_710182C348, 0x20);
       u64 t63 = (u64)((v62 == 0x0ull) ? v63 : v62);
       f32 m209;
       f32 m210;
       f32 m211;
       f32 m212;
       if (t63 == 0) {
        m209 = m198;
        m210 = m199;
        m211 = m200;
        m212 = m201;
       } else {
        u64 v64 = At<u64>((void*)t63, 0x0);
        u64 v65 = At<u64>((void*)v64, 0x30);
        Floats4f r18 = ((Floats4f (*)(u64, u64))v65)(t63, m207);
        m209 = r18.f0;
        m210 = r18.f1;
        m211 = r18.f2;
        m212 = r18.f3;
       }
       m217 = m209;
       m218 = m210;
       m219 = m211;
       m220 = m212;
      } else {
       m217 = m198;
       m218 = m199;
       m219 = m200;
       m220 = m201;
      }
      At<u64>(frame, 0xE0) = r15;
      At<u32>(frame, 0xDC) = 0x1;
      m244 = 0x1;
      m225 = m217;
      m226 = m218;
      m227 = m219;
      m228 = m220;
      m239 = m205;
      m240 = m206;
     }
     u32 v66 = At<u32>(frame, 0xD8);
     u64 v67 = At<u64>(frame, 0x38);
     u32 m258;
     if ((s32)v66 >= (s32)m244) {
      u32 t64 = (u32)(m244 << 1);  // cold
      u64 t65 = (u64)(s32)t64;  // cold
      Fn_710075DC10((frame + 0xD8), t65);  // cold
      u32 v68 = At<u32>(frame, 0xD8);  // cold
      m258 = v68;  // cold
     } else {
      m258 = v66;
     }
     u64 v69 = At<u64>(frame, 0xE0);
     u32 t66 = (u32)(m258 + 0x1u);
     At<u32>(frame, 0xD8) = t66;
     u32 v70 = At<u32>(frame, 0x88);
     u64 t67 = (u64)(v69 + (u64)(s64)(s32)m258 * (u64)(s64)(s32)0x48u);
     At<u32>((void*)t67, 0x0) = v70;
     u32 v71 = (u32)At<u8>(frame, 0x8C);
     At<u8>((void*)t67, 0x4) = (u8)v71;
     At<u32>(frame, 0x88) = 0x0;
     At<u8>(frame, 0x8C) = 0x0;
     u64 v72 = (u64)(s32)At<u32>(frame, 0x90);
     At<u32>((void*)t67, 0x8) = (u32)v72;
     if (!((s32)(u32)v72 < (s32)0x1u)) {
      u64 t68 = (u64)(t67 + 0xCull);
      u64 l26 = v72;
      u64 l27 = t68;
      u64 l28 = l4;
      for (;;) {
       u32 v73 = At<u32>((void*)l28, 0x0);
       u64 t69 = (u64)(l26 - 0x1ull);
       At<u32>((void*)l27, 0x0) = v73;
       if (l26 != 0x1ull) {
        u64 nl26 = t69;
        u64 nl27 = (u64)((u64)l27 + 0x4);
        u64 nl28 = (u64)((u64)l28 + 0x4);
        l26 = nl26;
        l27 = nl27;
        l28 = nl28;
        continue;
       } else {
        break;
       }
      }
     }
     u32 v74 = At<u32>(frame, 0x98);
     At<u32>(frame, 0x90) = 0x0;
     At<u32>((void*)t67, 0x10) = v74;
     u32 v75 = At<u32>(frame, 0x9C);
     At<u32>((void*)t67, 0x14) = v75;
     u64 v76 = At<u64>(frame, 0xA0);
     At<u64>((void*)t67, 0x18) = v76;
     At<u64>((void*)v67, 0x0) = 0x0;
     At<u64>((void*)v67, 0x8) = 0x0;
     u32 v77 = (u32)At<u8>((void*)t67, 0x4);
     u64 m266;
     if (v77 != 0) {
      u64 v78 = At<u64>((void*)t67, 0x18);  // cold
      m266 = v78;  // cold
     } else {
      u64 t70 = (u64)(t67 + 0xCull);
      m266 = t70;
     }
     u64 t71 = (u64)(s32)m258;
     At<u64>((void*)t67, 0x20) = m266;
     u64 t72 = (u64)(v69 + (u64)(s64)(s32)(u32)t71 * (u64)(s64)(s32)0x48u);
     u64 v79 = At<u64>(frame, 0xB0);
     u64 v80 = At<u64>(frame, 0x30);
     At<u64>((void*)t72, 0x28) = v79;
     u64 v81 = At<u64>(frame, 0xB8);
     At<u64>(frame, 0xB8) = 0x0;
     At<u64>((void*)t72, 0x30) = v81;
     u64 v82 = At<u64>((void*)v80, 0x0);
     u64 v83 = At<u64>((void*)v80, 0x8);
     At<u64>((void*)t72, 0x38) = v82;
     At<u64>((void*)t72, 0x40) = v83;
     u64 v84 = At<u64>(frame, 0xB8);
     if (!(v84 == 0)) {
      At<u64>(frame, 0xB8) = 0x0;
      u64 v85 = At<u64>((void*)v84, 0x0);
      u64 v86 = At<u64>((void*)v85, 0x8);
      ((void (*)(u64))v86)(v84);
     }
     u64 v87 = At<u64>(frame, 0xA0);
     if (v87 != 0) {
      u64 v88 = At<u64>(G_710182C348, 0x10);
      u64 v89 = At<u64>(G_710182C348, 0);
      u64 t73 = (u64)(v87 - v89);
      u64 t74 = (u64)(t73 >> 17);
      u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);
      u64 t76 = (u64)((u8*)v88) + t75;
      u64 v90 = At<u64>((void*)t76, 0x0);
      u64 v91 = At<u64>(G_710182C348, 0x20);
      u64 t77 = (u64)((v90 == 0x0ull) ? v91 : v90);
      if (!(t77 == 0)) {
       u64 v92 = At<u64>((void*)t77, 0x0);
       u64 v93 = At<u64>((void*)v92, 0x30);
       ((void (*)(u64, u64))v93)(t77, v87);
      }
     }
     m325 = r11;
     m322 = m239;
     m323 = v50;
     m326 = v67;
     m324 = m240;
    }
    u64 v94 = (u64)(s32)At<u32>(frame, 0xE8);
    u32 v95 = (u32)At<u8>(frame, 0xEC);
    u32 m380;
    f32 m364;
    f32 m365;
    f32 m366;
    f32 m367;
    u64 m378;
    u64 m379;
    if ((u32)(u64)((u64)v94 + 0x1) < 0x21u) {
     m380 = v95;
     m364 = JUNK_S(0);
     m365 = JUNK_S(1);
     m366 = JUNK_S(2);
     m367 = JUNK_S(3);
     m378 = m322;
     m379 = m324;
    } else {
     u32 m362;
     f32 m346;
     f32 m347;
     f32 m348;
     f32 m349;
     u64 m360;
     u64 m361;
     if (v95 == 0) {
      At<u8>(frame, 0xEC) = 0x1;  // cold
      Floats4f r22 = Fn_710035E860(l3, (u8*)v94 + 0x1);  // cold
      u64 v96 = (u64)(s32)At<u32>(frame, 0xF0);  // cold
      f32 m337;  // cold
      f32 m338;  // cold
      f32 m339;  // cold
      f32 m340;  // cold
      u64 m344;  // cold
      if ((u32)v96 == 0) {  // cold
       m337 = r22.f0;  // cold
       m338 = r22.f1;  // cold
       m339 = r22.f2;  // cold
       m340 = r22.f3;  // cold
       m344 = m324;  // cold
      } else {
       u64 v97 = At<u64>(frame, 0x60);  // cold
       u64 t78 = (u64)(v96 << 3);  // cold
       f32 m330;  // cold
       f32 m331;  // cold
       f32 m332;  // cold
       f32 m333;  // cold
       u64 m336;  // cold
       u64 l29 = v97;  // cold
       u64 l30 = t78;  // cold
       for (;;) {  // cold
        Floats4f r23 = Fn_710035E780(l3, l29);  // cold
        u64 t79 = (u64)(l30 - 0x8ull);  // cold
        if (l30 != 0x8ull) {  // cold
         u64 nl29 = (u64)((u64)l29 + 0x8);  // cold
         u64 nl30 = t79;  // cold
         l29 = nl29;  // cold
         l30 = nl30;  // cold
         continue;
        } else {
         m330 = r23.f0;  // cold
         m331 = r23.f1;  // cold
         m332 = r23.f2;  // cold
         m333 = r23.f3;  // cold
         m336 = t79;  // cold
         break;
        }
       }
       m337 = m330;  // cold
       m338 = m331;  // cold
       m339 = m332;  // cold
       m340 = m333;  // cold
       m344 = m336;  // cold
      }
      u64 v98 = At<u64>(frame, 0x200);  // cold
      At<u64>(frame, 0x208) = v98;  // cold
      u32 v99 = (u32)At<u8>(frame, 0xEC);  // cold
      u64 v100 = At<u64>(frame, 0x18);  // cold
      m362 = v99;  // cold
      m346 = m337;  // cold
      m347 = m338;  // cold
      m348 = m339;  // cold
      m349 = m340;  // cold
      m360 = v100;  // cold
      m361 = m344;  // cold
     } else {
      m362 = v95;
      m346 = JUNK_S(0);
      m347 = JUNK_S(1);
      m348 = JUNK_S(2);
      m349 = JUNK_S(3);
      m360 = m322;
      m361 = m324;
     }
     m380 = m362;
     m364 = m346;
     m365 = m347;
     m366 = m348;
     m367 = m349;
     m378 = m360;
     m379 = m361;
    }
    f32 m382;
    f32 m383;
    f32 m384;
    f32 m385;
    if (m380 != 0) {
     Floats4f r24 = Fn_710035E800(l3, (frame + 0xD0));  // cold
     u64 v101 = At<u64>(frame, 0x200);  // cold
     At<u64>(frame, 0x208) = v101;  // cold
     m382 = r24.f0;  // cold
     m383 = r24.f1;  // cold
     m384 = r24.f2;  // cold
     m385 = r24.f3;  // cold
    } else {
     u64 v102 = (u64)(s32)At<u32>(frame, 0xF0);
     u64 v103 = At<u64>(frame, 0x60);
     u64 t80 = (u64)((u8*)v103) + (v102 << 3);
     At<u64>((void*)t80, 0x0) = m325;
     u32 v104 = At<u32>(frame, 0xF0);
     u32 t81 = (u32)(v104 + 0x1u);
     At<u32>(frame, 0xF0) = t81;
     m382 = m364;
     m383 = m365;
     m384 = m366;
     m385 = m367;
    }
    u32 v105 = At<u32>(frame, 0xE8);
    At<u32>(frame, 0x7F) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    u32 t82 = (u32)(v105 + 0x1u);
    At<u32>(frame, 0xE8) = t82;
    Fn_710035D948((frame + 0x70), (frame + 0xD8));
    u32 v106 = At<u32>((void*)m378, 0x20);
    u32 v107 = At<u32>((void*)m378, 0x24);
    u32 m404;
    if ((s32)v106 >= (s32)v107) {
     u64 v108 = At<u64>(frame, 0x8);  // cold
     u32 t83 = (u32)(v107 << 1);  // cold
     u32 t84 = (u32)((v107 == 0x0u) ? 0x4u : t83);  // cold
     u64 t85 = (u64)(s32)t84;  // cold
     Fn_Init35E514(v108, t85);  // cold
     u32 v109 = At<u32>((void*)v108, 0x0);  // cold
     m404 = v109;  // cold
    } else {
     m404 = v106;
    }
    u64 v110 = At<u64>((void*)m378, 0x28);
    u64 v111 = At<u64>(frame, 0x48);
    u64 v112 = At<u64>(frame, 0x50);
    u64 t86 = (u64)(v110 + (u64)(s64)(s32)m404 * (u64)(s64)(s32)0x28u);
    u32 t87 = (u32)(m404 + 0x1u);
    At<u32>((void*)m378, 0x20) = t87;
    At<u64>((void*)t86, 0x0) = m323;
    u32 v113 = At<u32>(frame, 0x70);
    At<u32>((void*)t86, 0x8) = v113;
    u32 v114 = At<u32>(frame, 0x74);
    At<u32>((void*)t86, 0xC) = v114;
    u64 v115 = At<u64>(frame, 0x78);
    At<u64>((void*)t86, 0x10) = v115;
    u32 v116 = (u32)At<u16>((void*)v111, 0x0);
    u32 v117 = (u32)At<u8>((void*)v111, 0x2);
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>((void*)t86, 0x20) = 0x0;
    At<u8>((void*)t86, 0x1A) = (u8)v117;
    At<u16>((void*)t86, 0x18) = (u16)v116;
    At<u64>((void*)m326, 0x0) = 0x0;
    At<u64>((void*)m326, 0x8) = 0x0;
    u64 v118 = At<u64>((void*)m378, 0x28);
    u64 v119 = (u64)(s32)At<u32>((void*)m378, 0x20);
    u64 t88 = (u64)(v118 + (u64)(s64)(s32)(u32)v119 * (u64)(s64)(s32)0x28u);
    u64 t89 = (u64)(t88 - 0x28ull);
    At<u64>(frame, 0x88) = t89;
    At<void*>(frame, 0x90) = G_7100BA1454;
    new ((frame + 0x210)) Result(Fn_Init35E028(v112, m323, (frame + 0x88)));
    u64 v120 = At<u64>(frame, 0x210);
    At<u64>(frame, 0x210) = 0x0;
    u64 v121 = At<u64>((void*)t88, -0x8);
    u64 m423;
    if (v121 != v120) {
     At<u64>((void*)t88, -0x8) = v120;
     u64 m416;
     if (v121 == 0) {
      m416 = v121;
     } else {
      u64 v122 = At<u64>((void*)v121, 0x0);
      u64 v123 = At<u64>((void*)v122, 0x8);
      ((void (*)(u64))v123)(v121);
      u64 v124 = At<u64>(frame, 0x210);
      u64 m410;
      if (v124 == 0) {
       m410 = v124;
      } else {
       At<u64>(frame, 0x210) = 0x0;
       u64 v125 = At<u64>((void*)v124, 0x0);
       u64 v126 = At<u64>((void*)v125, 0x8);
       u64 r29 = ((u64 (*)(u64))v126)(v124);
       m410 = r29;
      }
      m416 = m410;
     }
     m423 = m416;
    } else {
     m423 = v121;
    }
    u64 v127 = At<u64>(frame, 0x78);
    u64 v128 = (u64)(s32)At<u32>(frame, 0x70);
    u64 m462;
    u64 m461;
    u64 m464;
    if ((u32)v128 != 0) {
     u64 t90 = (u64)(v128 + (v128 << 3));
     u64 t91 = (u64)(t90 << 3);
     u64 m452;
     u64 l31 = m423;
     u64 l32 = t91;
     u64 l33 = (u64)((u64)v127 + 0x30);
     for (;;) {
      u64 v129 = At<u64>((void*)l33, 0x0);
      u64 m430;
      if (v129 == 0) {
       m430 = v129;
      } else {
       At<u64>((void*)l33, 0x0) = 0x0;
       u64 v130 = At<u64>((void*)v129, 0x0);
       u64 v131 = At<u64>((void*)v130, 0x8);
       u64 r30 = ((u64 (*)(u64, u64))v131)(v129, JUNK_X(1));
       m430 = r30;
      }
      u64 v132 = At<u64>((void*)l33, -0x18);
      u64 m444;
      if (v132 != 0) {
       u64 v133 = At<u64>(G_710182C348, 0x10);
       u64 v134 = At<u64>(G_710182C348, 0);
       u64 t92 = (u64)(v132 - v134);
       u64 t93 = (u64)(t92 >> 17);
       u64 t94 = (u64)(t93 & 0x7FFFFFFFFFF8ull);
       u64 t95 = (u64)((u8*)v133) + t94;
       u64 v135 = At<u64>((void*)t95, 0x0);
       u64 v136 = At<u64>(G_710182C348, 0x20);
       u64 t96 = (u64)((v135 == 0x0ull) ? v136 : v135);
       u64 m436;
       if (t96 == 0) {
        m436 = t96;
       } else {
        u64 v137 = At<u64>((void*)t96, 0x0);
        u64 v138 = At<u64>((void*)v137, 0x30);
        u64 r31 = ((u64 (*)(u64, u64))v138)(t96, v132);
        m436 = r31;
       }
       m444 = m436;
      } else {
       m444 = m430;
      }
      u64 t97 = (u64)(l32 - 0x48ull);
      if (l32 == 0x48ull) {
       m452 = m444;
       break;
      } else {
       u64 nl31 = m444;
       u64 nl32 = t97;
       u64 nl33 = (u64)((u64)l33 + 0x48);
       l31 = nl31;
       l32 = nl32;
       l33 = nl33;
       continue;
      }
     }
     u64 v139 = At<u64>(frame, 0x78);
     m462 = v139;
     m461 = m452;
     m464 = (u64)((u64)l33 + 0x48);
    } else {
     m462 = v127;
     m461 = m423;
     m464 = m379;
    }
    u64 m479;
    if (m462 != 0) {
     u64 v140 = At<u64>(G_710182C348, 0x10);
     u64 v141 = At<u64>(G_710182C348, 0);
     u64 t98 = (u64)(m462 - v141);
     u64 t99 = (u64)(t98 >> 17);
     u64 t100 = (u64)(t99 & 0x7FFFFFFFFFF8ull);
     u64 t101 = (u64)((u8*)v140) + t100;
     u64 v142 = At<u64>((void*)t101, 0x0);
     u64 v143 = At<u64>(G_710182C348, 0x20);
     u64 t102 = (u64)((v142 == 0x0ull) ? v143 : v142);
     u64 m471;
     if (t102 == 0) {
      m471 = t102;
     } else {
      u64 v144 = At<u64>((void*)t102, 0x0);
      u64 v145 = At<u64>((void*)v144, 0x30);
      u64 r32 = ((u64 (*)(u64, u64))v145)(t102, m462);
      m471 = r32;
     }
     m479 = m471;
    } else {
     m479 = m461;
    }
    u64 v146 = At<u64>(frame, 0xE0);
    u64 v147 = (u64)(s32)At<u32>(frame, 0xD8);
    u64 m519;
    u64 m521;
    u64 m518;
    if ((u32)v147 != 0) {
     u64 t103 = (u64)(v147 + (v147 << 3));
     u64 t104 = (u64)(t103 << 3);
     u64 m509;
     u64 l34 = m479;
     u64 l35 = t104;
     u64 l36 = (u64)((u64)v146 + 0x30);
     for (;;) {
      u64 v148 = At<u64>((void*)l36, 0x0);
      u64 m487;
      if (v148 == 0) {
       m487 = v148;
      } else {
       At<u64>((void*)l36, 0x0) = 0x0;
       u64 v149 = At<u64>((void*)v148, 0x0);
       u64 v150 = At<u64>((void*)v149, 0x8);
       u64 r33 = ((u64 (*)(u64, u64))v150)(v148, JUNK_X(1));
       m487 = r33;
      }
      u64 v151 = At<u64>((void*)l36, -0x18);
      u64 m501;
      if (v151 != 0) {
       u64 v152 = At<u64>(G_710182C348, 0x10);
       u64 v153 = At<u64>(G_710182C348, 0);
       u64 t105 = (u64)(v151 - v153);
       u64 t106 = (u64)(t105 >> 17);
       u64 t107 = (u64)(t106 & 0x7FFFFFFFFFF8ull);
       u64 t108 = (u64)((u8*)v152) + t107;
       u64 v154 = At<u64>((void*)t108, 0x0);
       u64 v155 = At<u64>(G_710182C348, 0x20);
       u64 t109 = (u64)((v154 == 0x0ull) ? v155 : v154);
       u64 m493;
       if (t109 == 0) {
        m493 = t109;
       } else {
        u64 v156 = At<u64>((void*)t109, 0x0);
        u64 v157 = At<u64>((void*)v156, 0x30);
        u64 r34 = ((u64 (*)(u64, u64))v157)(t109, v151);
        m493 = r34;
       }
       m501 = m493;
      } else {
       m501 = m487;
      }
      u64 t110 = (u64)(l35 - 0x48ull);
      if (l35 == 0x48ull) {
       m509 = m501;
       break;
      } else {
       u64 nl34 = m501;
       u64 nl35 = t110;
       u64 nl36 = (u64)((u64)l36 + 0x48);
       l34 = nl34;
       l35 = nl35;
       l36 = nl36;
       continue;
      }
     }
     u64 v158 = At<u64>(frame, 0xE0);
     m519 = v158;
     m521 = (u64)((u64)l36 + 0x48);
     m518 = m509;
    } else {
     m519 = v146;
     m521 = m464;
     m518 = m479;
    }
    u64 m536;
    if (m519 != 0) {
     u64 v159 = At<u64>(G_710182C348, 0x10);
     u64 v160 = At<u64>(G_710182C348, 0);
     u64 t111 = (u64)(m519 - v160);
     u64 t112 = (u64)(t111 >> 17);
     u64 t113 = (u64)(t112 & 0x7FFFFFFFFFF8ull);
     u64 t114 = (u64)((u8*)v159) + t113;
     u64 v161 = At<u64>((void*)t114, 0x0);
     u64 v162 = At<u64>(G_710182C348, 0x20);
     u64 t115 = (u64)((v161 == 0x0ull) ? v162 : v161);
     u64 m528;
     if (t115 == 0) {
      m528 = t115;
     } else {
      u64 v163 = At<u64>((void*)t115, 0x0);
      u64 v164 = At<u64>((void*)v163, 0x30);
      u64 r35 = ((u64 (*)(u64, u64))v164)(t115, m519);
      m528 = r35;
     }
     m536 = m528;
    } else {
     m536 = m518;
    }
    u64 v165 = At<u64>(frame, 0x58);
    if ((u64)((u64)m323 + 0x28) != v165) {
     u64 nl0 = m378;
     u64 nl1 = (u64)((u64)m323 + 0x28);
     u64 nl2 = m521;
     u64 nl6 = m326;
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     l6 = nl6;
     continue;
    } else {
     m547 = m378;
     m544 = m536;
     break;
    }
   }
   m562 = m547;
   m559 = m544;
  }
  u64 v166 = At<u64>((void*)m562, 0x10);
  u64 v167 = At<u64>(frame, 0x10);
  u64 v168 = (u64)(s32)At<u32>((void*)v166, 0x10);
  if (!((u32)v168 == 0)) {
   u64 v169 = At<u64>((void*)v166, 0x18);
   u64 t116 = (u64)(v169 + (v168 << 2));
   u64 l37 = v169;
   for (;;) {
    u32 v170 = (u32)At<u16>((void*)l37, 0x2);
    u64 v171 = At<u64>(frame, 0x208);
    u64 t117 = (u64)((u8*)v171) + ((u64)v170 << 3);
    u64 v172 = At<u64>((void*)t117, 0x0);
    if (!(v172 == 0)) {
     u64 v173 = (u64)(s32)At<u32>((void*)v172, 0x20);
     if (!((u32)v173 == 0)) {
      u64 v174 = At<u64>((void*)v172, 0x28);
      u64 t118 = (u64)(v173 << 3);
      u64 l38 = v174;
      u64 l39 = t118;
      for (;;) {
       u32 v175 = (u32)At<u16>((void*)l37, 0x0);
       u64 t119 = (u64)(l39 - 0x8ull);
       u64 v176 = At<u64>((void*)v167, 0x0);
       u64 t120 = (u64)(v176 + (u64)(u64)(u32)v175 * (u64)(u64)(u32)0x38u);
       u64 v177 = At<u64>((void*)l38, 0x0);
       u64 v178 = (u64)(s32)At<u32>((void*)t120, 0x0);
       u64 t121 = (u64)(t120 + (v178 << 3));
       At<u64>((void*)t121, 0x8) = v177;
       u32 v179 = At<u32>((void*)t120, 0x0);
       u32 t122 = (u32)(v179 + 0x1u);
       At<u32>((void*)t120, 0x0) = t122;
       if (l39 != 0x8ull) {
        u64 nl38 = (u64)((u64)l38 + 0x8);
        u64 nl39 = t119;
        l38 = nl38;
        l39 = nl39;
        continue;
       } else {
        break;
       }
      }
     }
    }
    if ((u64)((u64)l37 + 0x4) != t116) {
     l37 = (u64)((u64)l37 + 0x4);
     continue;
    } else {
     break;
    }
   }
  }
  u64 v180 = At<u64>(frame, 0x200);
  u64 m619;
  if (v180 != 0) {
   u64 v181 = At<u64>(G_710182C348, 0x10);  // cold
   u64 v182 = At<u64>(G_710182C348, 0);  // cold
   u64 t123 = (u64)(v180 - v182);  // cold
   u64 t124 = (u64)(t123 >> 17);  // cold
   u64 t125 = (u64)(t124 & 0x7FFFFFFFFFF8ull);  // cold
   u64 t126 = (u64)((u8*)v181) + t125;  // cold
   u64 v183 = At<u64>((void*)t126, 0x0);  // cold
   u64 v184 = At<u64>(G_710182C348, 0x20);  // cold
   u64 t127 = (u64)((v183 == 0x0ull) ? v184 : v183);  // cold
   u64 m604;  // cold
   if (t127 == 0) {  // cold
    m604 = t127;  // cold
   } else {
    u64 v185 = At<u64>((void*)t127, 0x0);  // cold
    u64 v186 = At<u64>((void*)v185, 0x30);  // cold
    u64 r36 = ((u64 (*)(u64, u64))v186)(t127, v180);  // cold
    m604 = r36;  // cold
   }
   m619 = m604;  // cold
  } else {
   m619 = m559;
  }
  m634 = m619;
 }
 return m634;
}
