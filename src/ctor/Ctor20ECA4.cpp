// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013D15D8[] __asm__("g_71013D15D8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101833110[] __asm__("g_7101833110") __attribute__((aligned(8)));
f32 Fn_7100152EE0(u64, u64, u64, u64, u64, f32, f32, f32) __asm__("Fn_7100152EE0");
Floats4f Fn_7100195890(u64, void*, u64, void*, void*) __asm__("Fn_7100195890");
Floats4f Fn_7100195C98(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100195C98");
Floats4f Fn_710020F42C(void*, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710020F42C");
u64 Fn_710020F814(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_710020F814");
u64 Fn_710020F8B0(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_710020F8B0");
Floats4f Fn_710020F934(void*, void*, u64, u64) __asm__("Fn_710020F934");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
u64 Fn_memcpy(void*, void*, u64, u64) __asm__("memcpy");

struct Obj20ECA4 {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0xD8];
 u32 mUnk100;  // 0x100
 u8 mUnk104;  // 0x104
 u8 mPad105[0x3];
 u32 mUnk108;  // 0x108
 u8 mPad10C[0x204];
 u32 mUnk310;  // 0x310
 u32 mUnk314;  // 0x314
 u64 mUnk318;  // 0x318
 u64 mUnk320;  // 0x320
};

u64 Init20ECA4(Obj20ECA4* self, u8* a1);

// 0x710020ECA4
u64 Init20ECA4(Obj20ECA4* self, u8* a1) {
 alignas(16) u8 frame[0x6A0];
 At<u64>(frame, 0x670) = 0x0;
 At<u64>(frame, 0x678) = 0x0;
 u64 v0 = At<u64>(a1, 0x6F0268);
 At<void*>(frame, 0x458) = (frame + 0x244);
 At<void*>(frame, 0x680) = (frame + 0x46C);
 At<u64>(frame, 0x448) = 0x0;
 At<void*>(frame, 0x230) = (frame + 0x1C);
 u64 v1 = self->mUnk20;
 At<u64>(frame, 0x450) = 0x0;
 u64 v2 = At<u64>((void*)v0, 0x7B0);
 At<u64>(frame, 0x220) = 0x0;
 At<u64>(frame, 0x228) = 0x0;
 u64 v3 = At<u64>((void*)v1, 0x38);
 At<u32>(frame, 0x460) = 0x0;
 At<u8>(frame, 0x464) = 0x0;
 At<u32>(frame, 0x468) = 0x0;
 At<u32>(frame, 0x238) = 0x0;
 At<u8>(frame, 0x23C) = 0x0;
 At<u32>(frame, 0x240) = 0x0;
 At<u32>(frame, 0x10) = 0x0;
 At<u8>(frame, 0x14) = 0x0;
 At<u32>(frame, 0x18) = 0x0;
 new ((frame + 0x688)) Result(Fn_GuidSharedMap_Find(v2, G_71013D15D8));
 u64 v4 = At<u64>(frame, 0x688);
 u64 m4;
 f32 m0;
 f32 m1;
 f32 m2;
 f32 m3;
 if (v4 == 0) {
  m4 = v4;
  m0 = JUNK_S(0);
  m1 = JUNK_S(1);
  m2 = JUNK_S(2);
  m3 = JUNK_S(3);
 } else {
  Floats4f r1 = Fn_7100195890(v4, (u8*)self + 0xC0, v3, (u8*)v3 + 0x30, (frame + 0x460));
  u64 xj1_0 = JUNK_X(0);
  m4 = xj1_0;
  m0 = r1.f0;
  m1 = r1.f1;
  m2 = r1.f2;
  m3 = r1.f3;
 }
 u64 v5 = At<u64>(frame, 0x690);
 u32 m7;
 u32 t1 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 m7 = t1;
 u64 m12;
 f32 m8;
 f32 m9;
 f32 m10;
 f32 m11;
 if ((s32)m7 <= (s32)0x0u) {
  u64 v6 = At<u64>(frame, 0x690);
  u64 v7 = At<u64>((void*)v6, 0x0);
  u64 v8 = At<u64>((void*)v7, 0x8);
  Floats4f r2 = ((Floats4f (*)(u64))v8)(v6);
  u64 xj2_0 = JUNK_X(0);
  m12 = xj2_0;
  m8 = r2.f0;
  m9 = r2.f1;
  m10 = r2.f2;
  m11 = r2.f3;
 } else {
  m12 = m4;
  m8 = m0;
  m9 = m1;
  m10 = m2;
  m11 = m3;
 }
 u64 v9 = (u64)(s32)self->mUnk100;
 u64 v10 = self->mUnk320;
 u64 t4 = (u64)(v10 + (v9 << 2));
 u32 v11 = At<u32>(frame, 0x460);
 u64 m88;
 u64 m92;
 u64 m96;
 f32 m84;
 f32 m85;
 f32 m86;
 f32 m87;
 if (v11 != 0) {
  u64 m72;
  u64 m76;
  u64 m80;
  f32 m68;
  f32 m69;
  f32 m70;
  f32 m71;
  if ((u32)v9 == 0) {
   m72 = m12;
   m76 = 0x0;
   m80 = 0x0;
   m68 = m8;
   m69 = m9;
   m70 = m10;
   m71 = m11;
  } else {
   u64 m58;
   u64 m62;
   u64 m65;
   f32 m54;
   f32 m55;
   f32 m56;
   f32 m57;
   u64 l0 = m12;
   u64 l1 = 0x0;
   u64 l2 = v10;
   u64 l3 = 0x0;
   u64 l4 = t4;
   for (;;) {
    u32 v12 = At<u32>((void*)l2, 0x0);
    At<u32>(frame, 0x688) = v12;
    u64 v13 = (u64)(s32)At<u32>(frame, 0x460);
    u64 v14 = At<u64>(frame, 0x680);
    u64 m23;
    u64 m44;
    u64 m24;
    u64 m48;
    u64 m51;
    f32 m40;
    f32 m41;
    f32 m42;
    f32 m43;
    if ((u32)v13 == 0) {
     m23 = v14;
     m24 = l1;
     goto tail0;
    }
    {
     u64 t5 = (u64)(v13 << 2);
     u64 m21;
     f32 m17;
     f32 m18;
     f32 m19;
     f32 m20;
     u64 l5 = v14;
     u64 l6 = t5;
     for (;;) {
      u32 v15 = At<u32>((void*)l5, 0x0);
      if (v15 != v12) {
       u64 t6 = (u64)(l6 - 0x4ull);
       if (l6 != 0x4ull) {
        u64 nl5 = (u64)((u64)l5 + 0x4);
        u64 nl6 = t6;
        l5 = nl5;
        l6 = nl6;
        continue;
       } else {
        u64 v16 = (u64)(s32)At<u32>(frame, 0x238);
        Floats4f r3 = Fn_710020F934((frame + 0x238), (u8*)v16 + 0x1, l2, l4);
        Floats4f r4 = Fn_7100195C98((frame + 0x238), (frame + 0x688), r3.f0, r3.f1, r3.f2, r3.f3);
        u64 xj4_0 = JUNK_X(0);
        m21 = xj4_0;
        m17 = r4.f0;
        m18 = r4.f1;
        m19 = r4.f2;
        m20 = r4.f3;
        break;
       }
      } else {
       m23 = l5;
       m24 = l6;
       goto tail0;
      }
     }
     m44 = m21;
     m48 = 0x0;
     m51 = l4;
     m40 = m17;
     m41 = m18;
     m42 = m19;
     m43 = m20;
     goto tail1;
    }
    tail0:;
    {
     u64 t7 = (u64)&((f32*)(v14))[v13];
     u64 m30;
     u64 m34;
     u64 m37;
     f32 m26;
     f32 m27;
     f32 m28;
     f32 m29;
     if (m23 == t7) {
      u64 v17 = (u64)(s32)At<u32>(frame, 0x238);
      Floats4f r5 = Fn_710020F934((frame + 0x238), (u8*)v17 + 0x1, l2, l4);
      Floats4f r6 = Fn_7100195C98((frame + 0x238), (frame + 0x688), r5.f0, r5.f1, r5.f2, r5.f3);
      u64 xj6_0 = JUNK_X(0);
      m30 = xj6_0;
      m34 = 0x0;
      m37 = l4;
      m26 = r6.f0;
      m27 = r6.f1;
      m28 = r6.f2;
      m29 = r6.f3;
     } else {
      m30 = l0;
      m34 = m24;
      m37 = l3;
      m26 = JUNK_S(0);
      m27 = JUNK_S(1);
      m28 = JUNK_S(2);
      m29 = JUNK_S(3);
     }
     m44 = m30;
     m48 = m34;
     m51 = m37;
     m40 = m26;
     m41 = m27;
     m42 = m28;
     m43 = m29;
    }
    tail1:;
    if ((u64)((u64)l2 + 0x4) != l4) {
     u64 nl0 = m44;
     u64 nl1 = m48;
     u64 nl2 = (u64)((u64)l2 + 0x4);
     u64 nl3 = m51;
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     continue;
    } else {
     m58 = m44;
     m62 = m48;
     m65 = m51;
     m54 = m40;
     m55 = m41;
     m56 = m42;
     m57 = m43;
     break;
    }
   }
   m72 = m58;
   m76 = m62;
   m80 = m65;
   m68 = m54;
   m69 = m55;
   m70 = m56;
   m71 = m57;
  }
  m88 = m72;
  m92 = m76;
  m96 = m80;
  m84 = m68;
  m85 = m69;
  m86 = m70;
  m87 = m71;
 } else {
  u64 v18 = At<u64>(frame, 0x458);
  Floats4f r7 = Fn_710020F42C((frame + 0x238), v18, v10, t4, m8, m9, m10, m11);
  u64 xj7_0 = JUNK_X(0);
  m88 = xj7_0;
  m92 = 0x0;
  m96 = 0x0;
  m84 = r7.f0;
  m85 = r7.f1;
  m86 = r7.f2;
  m87 = r7.f3;
 }
 u64 v19 = (u64)(s32)At<u32>(frame, 0x460);
 u64 v20 = At<u64>(frame, 0x680);
 u64 t8 = (u64)(v20 + (v19 << 2));
 u32 v21 = self->mUnk100;
 u64 m171;
 u64 m177;
 u64 m180;
 if (v21 != 0) {
  u64 m155;
  u64 m161;
  u64 m164;
  if ((u32)v19 == 0) {
   m155 = m88;
   m161 = v20;
   m164 = t8;
  } else {
   u64 m141;
   u64 l7 = m88;
   u64 l8 = m92;
   u64 l9 = v20;
   u64 l10 = m96;
   u64 l11 = t8;
   for (;;) {
    u32 v22 = At<u32>((void*)l9, 0x0);
    At<u32>(frame, 0x688) = v22;
    u64 v23 = (u64)(s32)self->mUnk100;
    u64 v24 = self->mUnk320;
    u64 m106;
    u64 m127;
    u64 m107;
    u64 m131;
    u64 m134;
    if ((u32)v23 == 0) {
     m106 = v24;
     m107 = l8;
     goto tail2;
    }
    {
     u64 t9 = (u64)(v23 << 2);
     u64 m104;
     u64 l12 = v24;
     u64 l13 = t9;
     for (;;) {
      u32 v25 = At<u32>((void*)l12, 0x0);
      if (v25 != v22) {
       u64 t10 = (u64)(l13 - 0x4ull);
       if (l13 != 0x4ull) {
        u64 nl12 = (u64)((u64)l12 + 0x4);
        u64 nl13 = t10;
        l12 = nl12;
        l13 = nl13;
        continue;
       } else {
        u64 v26 = (u64)(s32)At<u32>(frame, 0x10);
        Floats4f r8 = Fn_710020F934((frame + 0x10), (u8*)v26 + 0x1, l9, l11);
        u64 r9 = ((u64 (*)(void*, void*, f32, f32, f32, f32))Fn_7100195C98)((frame + 0x10), (frame + 0x688), r8.f0, r8.f1, r8.f2, r8.f3);
        m104 = r9;
        break;
       }
      } else {
       m106 = l12;
       m107 = l13;
       goto tail2;
      }
     }
     m127 = m104;
     m131 = 0x0;
     m134 = l11;
     goto tail3;
    }
    tail2:;
    {
     u64 t11 = (u64)&((f32*)(v24))[v23];
     u64 m113;
     u64 m117;
     u64 m120;
     if (m106 == t11) {
      u64 v27 = (u64)(s32)At<u32>(frame, 0x10);
      Floats4f r10 = Fn_710020F934((frame + 0x10), (u8*)v27 + 0x1, l9, l11);
      u64 r11 = ((u64 (*)(void*, void*, f32, f32, f32, f32))Fn_7100195C98)((frame + 0x10), (frame + 0x688), r10.f0, r10.f1, r10.f2, r10.f3);
      m113 = r11;
      m117 = 0x0;
      m120 = l11;
     } else {
      m113 = l7;
      m117 = m107;
      m120 = l10;
     }
     m127 = m113;
     m131 = m117;
     m134 = m120;
    }
    tail3:;
    if ((u8*)((u64)l9 + 0x4) != (u8*)l11) {
     u64 nl7 = m127;
     u64 nl8 = m131;
     u64 nl9 = (u64)((u64)l9 + 0x4);
     u64 nl10 = m134;
     l7 = nl7;
     l8 = nl8;
     l9 = nl9;
     l10 = nl10;
     continue;
    } else {
     m141 = m127;
     break;
    }
   }
   m155 = m141;
   m161 = (u64)((u64)l9 + 0x4);
   m164 = l11;
  }
  m171 = m155;
  m177 = m161;
  m180 = m164;
 } else {
  u64 v28 = At<u64>(frame, 0x230);
  u64 r12 = ((u64 (*)(void*, u64, u64, u64, f32, f32, f32, f32))Fn_710020F42C)((frame + 0x10), v28, v20, t8, m84, m85, m86, m87);
  m171 = r12;
  m177 = JUNK_X(2);
  m180 = JUNK_X(3);
 }
 u64 v29 = (u64)(s32)At<u32>(frame, 0x238);
 u32 v30 = At<u32>(frame, 0x10);
 u32 t12 = (u32)((u32)v29 | v30);
 u64 m350;
 u64 m355;
 u64 m344;
 if (t12 != 0) {
  u32 m230;
  u64 m218;
  u64 m224;
  u64 m229;
  if ((u32)v29 != 0) {
   u64 v31 = At<u64>(frame, 0x458);
   u64 t13 = (u64)(v29 << 2);
   u64 m207;
   u64 m209;
   u64 l14 = m171;
   u64 l15 = m177;
   u64 l16 = t13;
   u64 l17 = v31;
   for (;;) {
    u32 v32 = At<u32>((void*)l17, 0x0);
    u64 m201;
    u64 m203;
    if ((u32)(v32 + 0x1u) == 0) {
     m201 = l14;
     m203 = l15;
    } else {
     u64 t14 = (u64)((u64)v32 & 0x1FFFFull);
     u64 t15 = (u64)(t14 << 4);
     u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
     u64 v33 = At<u64>((void*)t16, 0x0);
     u64 m196;
     u64 m198;
     if (v33 == 0) {
      m196 = l14;
      m198 = l15;
     } else {
      u32 v34 = At<u32>((void*)v33, 0x18);
      u64 m191;
      u64 m193;
      if (v34 != v32) {
       m191 = l14;
       m193 = l15;
      } else {
       u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
       u32 t17 = (u32)(v35 & 0x6u);
       u64 m186;
       u64 m188;
       if (t17 != 0x2u) {
        m186 = l14;
        m188 = l15;
       } else {
        u64 v36 = At<u64>((void*)v33, 0x0);
        u64 v37 = At<u64>((void*)v36, 0x10);
        u64 r13 = ((u64 (*)(u64, u64, u64, u64))v37)(v33, JUNK_X(1), l15, JUNK_X(3));
        u64 m183;
        if ((u32)r13 != 0xD515E89Du) {
         m183 = r13;
        } else {
         u32 v38 = self->mUnk18;
         u64 r14 = Fn_710020F814(v33, a1, (u64)v38, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
         m183 = r14;
        }
        m186 = m183;
        m188 = JUNK_X(2);
       }
       m191 = m186;
       m193 = m188;
      }
      m196 = m191;
      m198 = m193;
     }
     m201 = m196;
     m203 = m198;
    }
    u64 t18 = (u64)(l16 - 0x4ull);
    if (l16 != 0x4ull) {
     u64 nl14 = m201;
     u64 nl15 = m203;
     u64 nl16 = t18;
     u64 nl17 = (u64)((u64)l17 + 0x4);
     l14 = nl14;
     l15 = nl15;
     l16 = nl16;
     l17 = nl17;
     continue;
    } else {
     m207 = m201;
     m209 = m203;
     break;
    }
   }
   u32 v39 = At<u32>(frame, 0x10);
   m230 = v39;
   m218 = m207;
   m224 = m209;
   m229 = JUNK_X(3);
  } else {
   m230 = v30;
   m218 = m171;
   m224 = m177;
   m229 = m180;
  }
  u64 m278;
  u64 m273;
  u64 m267;
  if (m230 != 0) {
   u64 v40 = At<u64>(frame, 0x230);
   u64 t19 = (u64)(s32)m230;
   u64 t20 = (u64)(t19 << 2);
   u64 m258;
   u64 m256;
   u64 l18 = m218;
   u64 l19 = m224;
   u64 l20 = v40;
   u64 l21 = t20;
   for (;;) {
    u32 v41 = At<u32>((void*)l20, 0x0);
    u64 m250;
    u64 m252;
    if ((u32)(v41 + 0x1u) == 0) {
     m250 = l18;
     m252 = l19;
    } else {
     u64 t21 = (u64)((u64)v41 & 0x1FFFFull);
     u64 t22 = (u64)(t21 << 4);
     u64 t23 = (u64)((u8*)a1 + 0x570160) + t22;
     u64 v42 = At<u64>((void*)t23, 0x0);
     u64 m245;
     u64 m247;
     if (v42 == 0) {
      m245 = l18;
      m247 = l19;
     } else {
      u32 v43 = At<u32>((void*)v42, 0x18);
      u64 m240;
      u64 m242;
      if (v43 != v41) {
       m240 = l18;
       m242 = l19;
      } else {
       u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
       u32 t24 = (u32)(v44 & 0x6u);
       u64 m235;
       u64 m237;
       if (t24 != 0x2u) {
        m235 = l18;
        m237 = l19;
       } else {
        u64 v45 = At<u64>((void*)v42, 0x0);
        u64 v46 = At<u64>((void*)v45, 0x10);
        u64 r15 = ((u64 (*)(u64, u64, u64, u64))v46)(v42, JUNK_X(1), l19, JUNK_X(3));
        u64 m232;
        if ((u32)r15 != 0xD515E89Du) {
         m232 = r15;
        } else {
         u32 v47 = self->mUnk18;
         u64 r16 = Fn_710020F8B0(v42, a1, (u64)v47, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
         m232 = r16;
        }
        m235 = m232;
        m237 = JUNK_X(2);
       }
       m240 = m235;
       m242 = m237;
      }
      m245 = m240;
      m247 = m242;
     }
     m250 = m245;
     m252 = m247;
    }
    u64 t25 = (u64)(l21 - 0x4ull);
    if (l21 == 0x4ull) {
     m258 = m252;
     m256 = m250;
     break;
    } else {
     u64 nl18 = m250;
     u64 nl19 = m252;
     u64 nl20 = (u64)((u64)l20 + 0x4);
     u64 nl21 = t25;
     l18 = nl18;
     l19 = nl19;
     l20 = nl20;
     l21 = nl21;
     continue;
    }
   }
   m278 = JUNK_X(3);
   m273 = m258;
   m267 = m256;
  } else {
   m278 = m229;
   m273 = m224;
   m267 = m218;
  }
  u64 m335;
  u64 m337;
  u64 m329;
  if ((u64)((u64)self + 0x100) == (u64)(u64)((frame + 0x460))) {
   m335 = m273;
   m337 = m278;
   m329 = m267;
  } else {
   u32 v48 = At<u32>(frame, 0x460);
   At<u32>(frame, 0x460) = 0x0;
   self->mUnk100 = v48;
   u32 v49 = (u32)At<u8>(frame, 0x464);
   u64 v50 = (u64)(s32)At<u32>(frame, 0x468);
   self->mUnk104 = (u8)v49;
   At<u8>(frame, 0x464) = 0x0;
   self->mUnk108 = (u32)v50;
   u64 m291;
   u64 m292;
   u64 m285;
   if ((u32)v50 != 0) {
    u64 t26 = (u64)(v50 << 2);
    u64 r17 = Fn_memcpy((u8*)self + 0x10C, (frame + 0x46C), t26, m278);
    m291 = JUNK_X(2);
    m292 = JUNK_X(3);
    m285 = r17;
   } else {
    m291 = m273;
    m292 = m278;
    m285 = m267;
   }
   u64 v51 = self->mUnk318;
   At<u32>(frame, 0x468) = 0x0;
   self->mUnk310 = 0x0;
   u32 m321;
   u64 m320;
   u64 m322;
   u64 m314;
   if (v51 != 0) {
    u64 v52 = At<u64>(G_710182C348, 0x10);
    u64 v53 = At<u64>(G_710182C348, 0);
    u64 t27 = (u64)(v51 - v53);
    u64 t28 = (u64)(t27 >> 17);
    u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
    u64 t30 = (u64)((u8*)v52) + t29;
    u64 v54 = At<u64>((void*)t30, 0x0);
    u64 v55 = At<u64>(G_710182C348, 0x20);
    u64 t31 = (u64)((v54 == 0x0ull) ? v55 : v54);
    u32 m306;
    u64 m305;
    u64 m307;
    u64 m299;
    if (t31 == 0) {
     m306 = v49;
     m305 = m291;
     m307 = m292;
     m299 = t31;
    } else {
     u64 v56 = At<u64>((void*)t31, 0x0);
     u64 v57 = At<u64>((void*)v56, 0x30);
     u64 r18 = ((u64 (*)(u64, u64, u64, u64))v57)(t31, v51, m291, m292);
     u32 v58 = (u32)self->mUnk104;
     m306 = v58;
     m305 = JUNK_X(2);
     m307 = JUNK_X(3);
     m299 = r18;
    }
    m321 = m306;
    m320 = m305;
    m322 = m307;
    m314 = m299;
   } else {
    m321 = v49;
    m320 = m291;
    m322 = m292;
    m314 = m285;
   }
   u32 v59 = At<u32>(frame, 0x670);
   At<void*>(frame, 0x680) = (frame + 0x46C);
   u64 v60 = At<u64>(frame, 0x678);
   At<u8>(frame, 0x464) = 0x0;
   self->mUnk310 = v59;
   u32 v61 = At<u32>(frame, 0x674);
   self->mUnk318 = v60;
   At<u64>(frame, 0x670) = 0x0;
   At<u64>(frame, 0x678) = 0x0;
   u64 t32 = (u64)((m321 == 0x0u) ? (u64)((u64)self + 0x10C) : v60);
   self->mUnk314 = v61;
   self->mUnk320 = t32;
   m335 = m320;
   m337 = m322;
   m329 = m314;
  }
  m350 = m335;
  m355 = m337;
  m344 = m329;
 } else {
  m350 = m177;
  m355 = m180;
  m344 = m171;
 }
 u64 v62 = At<u64>(frame, 0x228);
 u64 m382;
 u64 m383;
 u64 m376;
 if (v62 != 0) {
  u64 v63 = At<u64>(G_710182C348, 0x10);
  u64 v64 = At<u64>(G_710182C348, 0);
  u64 t33 = (u64)(v62 - v64);
  u64 t34 = (u64)(t33 >> 17);
  u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);
  u64 t36 = (u64)((u8*)v63) + t35;
  u64 v65 = At<u64>((void*)t36, 0x0);
  u64 v66 = At<u64>(G_710182C348, 0x20);
  u64 t37 = (u64)((v65 == 0x0ull) ? v66 : v65);
  u64 m368;
  u64 m369;
  u64 m362;
  if (t37 == 0) {
   m368 = m350;
   m369 = m355;
   m362 = t37;
  } else {
   u64 v67 = At<u64>((void*)t37, 0x0);
   u64 v68 = At<u64>((void*)v67, 0x30);
   u64 r19 = ((u64 (*)(u64, u64, u64, u64))v68)(t37, v62, m350, m355);
   m368 = JUNK_X(2);
   m369 = JUNK_X(3);
   m362 = r19;
  }
  m382 = m368;
  m383 = m369;
  m376 = m362;
 } else {
  m382 = m350;
  m383 = m355;
  m376 = m344;
 }
 u64 v69 = At<u64>(frame, 0x450);
 u64 m410;
 u64 m411;
 u64 m404;
 if (v69 != 0) {
  u64 v70 = At<u64>(G_710182C348, 0x10);
  u64 v71 = At<u64>(G_710182C348, 0);
  u64 t38 = (u64)(v69 - v71);
  u64 t39 = (u64)(t38 >> 17);
  u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);
  u64 t41 = (u64)((u8*)v70) + t40;
  u64 v72 = At<u64>((void*)t41, 0x0);
  u64 v73 = At<u64>(G_710182C348, 0x20);
  u64 t42 = (u64)((v72 == 0x0ull) ? v73 : v72);
  u64 m396;
  u64 m397;
  u64 m390;
  if (t42 == 0) {
   m396 = m382;
   m397 = m383;
   m390 = t42;
  } else {
   u64 v74 = At<u64>((void*)t42, 0x0);
   u64 v75 = At<u64>((void*)v74, 0x30);
   u64 r20 = ((u64 (*)(u64, u64, u64, u64))v75)(t42, v69, m382, m383);
   m396 = JUNK_X(2);
   m397 = JUNK_X(3);
   m390 = r20;
  }
  m410 = m396;
  m411 = m397;
  m404 = m390;
 } else {
  m410 = m382;
  m411 = m383;
  m404 = m376;
 }
 u64 v76 = At<u64>(frame, 0x678);
 u64 m432;
 if (v76 != 0) {
  u64 v77 = At<u64>(G_710182C348, 0x10);
  u64 v78 = At<u64>(G_710182C348, 0);
  u64 t43 = (u64)(v76 - v78);
  u64 t44 = (u64)(t43 >> 17);
  u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
  u64 t46 = (u64)((u8*)v77) + t45;
  u64 v79 = At<u64>((void*)t46, 0x0);
  u64 v80 = At<u64>(G_710182C348, 0x20);
  u64 t47 = (u64)((v79 == 0x0ull) ? v80 : v79);
  u64 m418;
  if (t47 == 0) {
   m418 = t47;
  } else {
   u64 v81 = At<u64>((void*)t47, 0x0);
   u64 v82 = At<u64>((void*)v81, 0x30);
   u64 r21 = ((u64 (*)(u64, u64, u64, u64))v82)(t47, v76, m410, m411);
   m418 = r21;
  }
  m432 = m418;
 } else {
  m432 = m404;
 }
 u64 v83 = (u64)(s32)self->mUnk100;
 u64 m595;
 if ((u32)v83 != 0) {
  u64 v84 = self->mUnk20;
  v4f t48 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
  u64 v85 = self->mUnk320;
  At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t48), 0);
  At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t48), 1);
  u64 v86 = At<u64>((void*)v84, 0x38);
  u64 t49 = (u64)(v85 + (v83 << 2));
  f64 v87 = At<f64>(G_71013BF2E0, 0);
  f32 v88 = At<f32>((void*)v86, 0xC);
  f32 v89 = At<f32>((void*)v86, 0x1C);
  f32 v90 = At<f32>((void*)v86, 0x2C);
  u64 m575;
  v4f l22 = t48;
  u64 l23 = m432;
  u64 l24 = v85;
  for (;;) {
   u32 v91 = At<u32>((void*)l24, 0x0);
   u64 m562;
   if ((u32)(v91 + 0x1u) == 0) {
    m562 = l23;
   } else {
    u64 t50 = (u64)((u64)v91 & 0x1FFFFull);
    u64 t51 = (u64)(t50 << 4);
    u64 t52 = (u64)((u8*)a1 + 0x570160) + t51;
    u64 v92 = At<u64>((void*)t52, 0x0);
    u64 m550;
    if (v92 == 0) {
     m550 = l23;
    } else {
     u32 v93 = At<u32>((void*)v92, 0x18);
     u64 m538;
     if (v93 != v91) {
      m538 = l23;
     } else {
      u32 v94 = (u32)At<u8>((void*)v92, 0x1C);
      u32 t53 = (u32)(v94 & 0x6u);
      u64 m526;
      if (t53 != 0x2u) {
       m526 = l23;
      } else {
       u64 v95 = At<u64>((void*)v92, 0x0);
       u64 v96 = At<u64>((void*)v95, 0x10);
       u64 r22 = ((u64 (*)(u64, u64, u64, u64, f32))v96)(v92, JUNK_X(1), JUNK_X(2), JUNK_X(3), vgetq_lane_f32(l22, 0));
       u64 m514;
       if ((u32)r22 != 0xD515E89Du) {
        m514 = r22;
       } else {
        u64 v97 = At<u64>((void*)v92, 0x20);
        u64 v98 = At<u64>((void*)v97, 0x38);
        u64 v99 = At<u64>((void*)v92, 0x30);
        u64 v100 = At<u64>((void*)v98, 0x20);
        u64 v101 = At<u64>((void*)v98, 0x28);
        u64 v102 = At<u64>((void*)v98, 0x0);
        u64 v103 = At<u64>((void*)v98, 0x8);
        u64 v104 = At<u64>((void*)v98, 0x10);
        u64 v105 = At<u64>((void*)v98, 0x18);
        u32 v106 = At<u32>((void*)v99, 0x30);
        v4f t54 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))));
        v4f t55 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v102), vcreate_u64(v103))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))));
        v4f t56 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t57 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t58 = vzip1q_f32(t54, t56);
        v4f t59 = vzip2q_f32(t54, t56);
        v4f t60 = vzip1q_f32(t55, t57);
        v4f t61 = vzip2q_f32(t55, t57);
        f64 v107 = At<f64>((void*)v99, 0x28);
        v4f t62 = vmulq_laneq_f32(t58, vreinterpretq_f32_f64(vsetq_lane_f64(v107, vdupq_n_f64(0), 0)), 0);
        v4f t63 = vfmaq_laneq_f32(t62, t59, vreinterpretq_f32_f64(vsetq_lane_f64(v107, vdupq_n_f64(0), 0)), 1);
        f64 t64 = __builtin_bit_cast(f64, (u64)v106);
        v4f t65 = vfmaq_laneq_f32(t63, t60, vreinterpretq_f32_f64(vsetq_lane_f64(t64, vdupq_n_f64(0), 0)), 0);
        v4f t66 = vaddq_f32(t61, t65);
        f32 t67 = vgetq_lane_f32(t66, 1);
        f32 t68 = t67 - v89;
        f32 t69 = vgetq_lane_f32(t66, 2);
        f32 t70 = vgetq_lane_f32(t66, 0) - v88;
        f32 t71 = t69 - v90;
        f32 t72 = t70 * t70;
        f32 t73 = __builtin_elementwise_fma(t68, t68, t72);
        f32 t74 = __builtin_elementwise_fma(t71, t71, t73);
        f32 m445;
        v4f m442;
        v4f m443;
        if (!(t74 > 0.0f)) {
         m445 = 0.0f;
         m442 = vsetq_lane_f32(t71, vdupq_n_f32(0), 0);
         m443 = vsetq_lane_f32(t68, vdupq_n_f32(0), 0);
        } else {
         u64 v108 = At<u64>(frame, 0x0);
         u64 v109 = At<u64>(frame, 0x8);
         v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v108), vcreate_u64(v109))), 0);
         v4f t76 = vcombine_f32(vget_low_f32(vmaxq_f32(t75, vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t77 = vcombine_f32(vrsqrte_f32(vget_low_f32(t76)), vdup_n_f32(0));
         v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
         v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
         v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
         v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
         v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t76), vget_low_f32(t81)), vdup_n_f32(0));
         v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
         f32 t84 = t74 * vgetq_lane_f32(t83, 0);
         m445 = t84;
         m442 = t83;
         m443 = t80;
        }
        u32 v110 = At<u32>(a1, 0x6F0924);
        u32 v111 = At<u32>((void*)v92, 0x40);
        f32 m446;
        u64 m499;
        if (!(v110 == v111)) {
         m446 = t74;
         goto tail4;
        }
        {
         f32 v112 = At<f32>((void*)v92, 0x44);
         if (!(v112 >= 0.0f)) {
          m446 = v112;
          goto tail4;
         }
         if (!(v112 <= m445)) {
          m446 = v112;
          goto tail4;
         }
         m499 = r22;
         goto tail6;
        }
        tail4:;
        {
         At<f32>((void*)v92, 0x44) = m445;
         u32 v113 = At<u32>(a1, 0x6F0924);
         At<u32>((void*)v92, 0x40) = v113;
         u64 v114 = At<u64>(G_7101833110, 0);
         u64 m485;
         if (v114 == 0) {
          m485 = r22;
         } else {
          u32 v115 = At<u32>((void*)v114, 0x0);
          u64 m471;
          if ((s32)v115 < (s32)0x1u) {
           m471 = r22;
          } else {
           u32 v116 = At<u32>((void*)v99, 0x18);
           u64 m457;
           if ((s32)v116 < (s32)0x1u) {
            m457 = r22;
           } else {
            u32 v117 = At<u32>((void*)v92, 0x18);
            u64 t85 = (u64)((u64)(u64)(u32)v116 * (u64)(u64)(u32)0x2C0u);
            u64 m451;
            f32 l25 = m446;
            v4f l26 = m442;
            v4f l27 = m443;
            u64 l28 = 0x0;
            u64 l29 = 0x0;
            u64 l30 = 0x0;
            for (;;) {
             u64 v118 = At<u64>((void*)v92, 0x30);
             u64 v119 = At<u64>((void*)v92, 0xE0);
             u64 t86 = (u64)(v119 + l29);
             u64 v120 = At<u64>((void*)v118, 0x20);
             u64 v121 = At<u64>((void*)v92, 0xD0);
             u64 t87 = (u64)(v121 + l30);
             u64 t88 = (u64)(v120 + l28);
             u64 v122 = At<u64>((void*)v92, 0xB0);
             u64 t89 = (u64)(v122 + l29);
             f32 r23 = Fn_7100152EE0(t88, t86, (u64)v117, t89, t87, m445, vgetq_lane_f32(l26, 0), vgetq_lane_f32(l27, 0));
             u64 xj23_0 = JUNK_X(0);
             if (t85 != (u64)((u64)l28 + 0x2C0)) {
              f32 nl25 = r23;
              v4f nl26 = vsetq_lane_f32(r23, vdupq_n_f32(0), 0);
              v4f nl27 = vsetq_lane_f32(r23, vdupq_n_f32(0), 0);
              u64 nl28 = (u64)((u64)l28 + 0x2C0);
              u64 nl29 = (u64)((u64)l29 + 0x20);
              u64 nl30 = (u64)((u64)l30 + 0x150);
              l25 = nl25;
              l26 = nl26;
              l27 = nl27;
              l28 = nl28;
              l29 = nl29;
              l30 = nl30;
              continue;
             } else {
              m451 = xj23_0;
              break;
             }
            }
            m457 = m451;
           }
           m471 = m457;
          }
          m485 = m471;
         }
         m499 = m485;
        }
        tail6:;
        m514 = m499;
       }
       m526 = m514;
      }
      m538 = m526;
     }
     m550 = m538;
    }
    m562 = m550;
   }
   if ((u64)((u64)l24 + 0x4) != t49) {
    u64 nl23 = m562;
    u64 nl24 = (u64)((u64)l24 + 0x4);
    l23 = nl23;
    l24 = nl24;
    continue;
   } else {
    m575 = m562;
    break;
   }
  }
  m595 = m575;
 } else {
  m595 = m432;
 }
 return m595;
}
