// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 5 to fn_71004E0B3C; gen_ctor counted 4 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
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
extern u8 G_71013CF390[] __asm__("g_71013CF390");
extern u8 G_7101823E28[] __asm__("g_7101823E28") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710187C000[] __asm__("g_710187C000");
extern u8 G_710187C9A0[] __asm__("g_710187C9A0") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Floats4f Fn_7100042F8C(u64, u64) __asm__("Fn_7100042F8C");
Floats4f Fn_71000639AC(u64) __asm__("Fn_71000639AC");
void Fn_71001BF4B4(u64, u32) __asm__("Fn_71001BF4B4");
u64 Fn_7100328700(u64, u64) __asm__("Fn_7100328700");
u64 Fn_71004DF370(u64, void*, u64) __asm__("Fn_71004DF370");
Floats4f Fn_71004E0438(u64, void*) __asm__("Fn_71004E0438");
void Fn_71004E0720(void*, void*) __asm__("Fn_71004E0720");
Floats4f Fn_71004E0B3C(u64, void*, void*, void*, u64, u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71004E0B3C");
Floats4f Fn_71004E0EEC(void*, void*) __asm__("Fn_71004E0EEC");
Floats4f Fn_7100657E2C(u64) __asm__("Fn_7100657E2C");
Floats4f Fn_BlockQueue_Reserve(u64, void*) __asm__("_ZN10BlockQueue7ReserveEPK16BlockQueueLimits");
u64 Fn_Init4DF900(u64, void*, u64, u64, u64, u64, u64, u64) __asm__("_Z10Init4DF900P9Obj4DF900Phmmmmmmffffffff");
void Fn_Init4E02AC(void*, void*, u64, u64, u64, u64, u64, u64) __asm__("_Z10Init4E02ACP9Obj4E02ACPhmmmmmmffffffff");
void Fn_Init4E0530(u64, void*) __asm__("_Z10Init4E0530P9Obj4E0530Ph");
Result Fn_ResourceRegistry_Find(u64, u64) __asm__("_ZN16ResourceRegistry4FindERK10ResourceId");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Floats4f Fn_nn_os_7(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj4DEC1C {
 u8 mPad0[0xC];
 u32 mUnk0C;  // 0x0C
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u8 mPad20[0x20];
 u8 mUnk40;  // 0x40
 u8 mPad41[0x37];
 u64 mUnk78;  // 0x78
 u64 mUnk80;  // 0x80
 u64 mUnk88;  // 0x88
 u64 mUnk90;  // 0x90
 u8 mPad98[0x8];
 u64 mUnkA0;  // 0xA0
 u8 mPadA8[0x1BB8];
 u32 mUnk1C60;  // 0x1C60
 u8 mPad1C64[0x2150];
 u32 mUnk3DB4;  // 0x3DB4
 u8 mPad3DB8[0x30];
 u64 mUnk3DE8;  // 0x3DE8
 u8 mPad3DF0[0x48];
 u64 mUnk3E38;  // 0x3E38
 u64 mUnk3E40;  // 0x3E40
 u8 mPad3E48[0x98];
 u32 mUnk3EE0;  // 0x3EE0
 u8 mPad3EE4[0x10C];
 u64 mUnk3FF0;  // 0x3FF0
 u64 mUnk3FF8;  // 0x3FF8
 u64 mUnk4000;  // 0x4000
 u64 mUnk4008;  // 0x4008
 u8 mPad4010[0x20];
 u64 mUnk4030;  // 0x4030
};

u32 Fn_71004DEC1C(Obj4DEC1C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71004DEC1C");

// 0x71004DEC1C
u32 Fn_71004DEC1C(Obj4DEC1C* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x90];
 u64 v0 = self->mUnk80;
 f32 m717;
 f32 m718;
 f32 m719;
 f32 m720;
 f32 m721;
 f32 m722;
 f32 m723;
 f32 m724;
 f32 m745;
 f32 m746;
 f32 m747;
 f32 m748;
 u64 m786;
 u64 m787;
 u64 m788;
 u64 m784;
 u64 m783;
 u64 m803;
 u64 m804;
 u64 m785;
 u64 m805;
 u64 m806;
 u64 m782;
 u64 m802;
 u64 m793;
 u64 m813;
 u64 m792;
 u64 m812;
 u32 m858;
 if (!(v0 == 0)) {
  m717 = f0;
  m718 = f1;
  m719 = f2;
  m720 = f3;
  m721 = f4;
  m722 = f5;
  m723 = f6;
  m724 = f7;
  goto tail0;
 }
 {
  u32 v1 = self->mUnk3DB4;
  f32 m0;
  f32 m1;
  f32 m2;
  f32 m3;
  f32 m4;
  f32 m5;
  f32 m6;
  f32 m7;
  u64 m68;
  u64 m69;
  u64 m70;
  u64 m66;
  u64 m65;
  u64 m82;
  u64 m83;
  u64 m67;
  u64 m84;
  u64 m85;
  u64 m64;
  u64 m81;
  u64 m72;
  u64 m89;
  u64 m71;
  u64 m88;
  u64 m133;
  u64 m134;
  void* m192;
  u64 m219;
  u64 m250;
  u64 m258;
  u64 m285;
  u64 m300;
  u64 m286;
  u64 m301;
  u64 m282;
  u64 m297;
  u64 m284;
  u64 m299;
  u64 m287;
  u64 m302;
  u64 m288;
  u64 m303;
  u64 m289;
  u64 m304;
  u64 m290;
  u64 m305;
  u64 m291;
  u64 m306;
  u64 m374;
  u64 m377;
  u64 m378;
  u64 m379;
  u64 m380;
  u64 m381;
  f32 m151;
  f32 m168;
  f32 m195;
  f32 m215;
  f32 m254;
  f32 m278;
  f32 m293;
  f32 m367;
  f32 m152;
  f32 m169;
  f32 m196;
  f32 m216;
  f32 m255;
  f32 m279;
  f32 m294;
  f32 m368;
  f32 m153;
  f32 m170;
  f32 m197;
  f32 m217;
  f32 m256;
  f32 m280;
  f32 m295;
  f32 m369;
  f32 m154;
  f32 m171;
  f32 m198;
  f32 m218;
  f32 m257;
  f32 m281;
  f32 m296;
  f32 m370;
  u64 m407;
  u64 m408;
  u64 m409;
  u64 m405;
  u64 m404;
  u64 m423;
  u64 m424;
  u64 m406;
  u64 m425;
  u64 m426;
  u64 m403;
  u64 m422;
  u64 m402;
  u64 m421;
  u64 m412;
  u64 m431;
  u32 m494;
  u64 m580;
  f32 m646;
  f32 m647;
  f32 m648;
  f32 m649;
  u64 m650;
  u64 m668;
  u64 m690;
  u64 m693;
  u64 m688;
  if (v1 != 0x3u) {
   if (v1 >= 0x2u) {
    if (v1 == 0x5u) {
     goto tail24;
    } else {
     if (v1 == 0x4u) {
      goto tail32;
     } else {
      goto tail26;
     }
    }
   } else {
    goto tail32;
   }
   tail32:;
   {
    Floats4f r0 = Fn_71004E0EEC(a1, (u8*)self + 0x10);
    m0 = r0.f0;
    m1 = r0.f1;
    m2 = r0.f2;
    m3 = r0.f3;
    m4 = JUNK_S(4);
    m5 = JUNK_S(5);
    m6 = JUNK_S(6);
    m7 = JUNK_S(7);
    goto tail6;
   }
  } else {
   m0 = f0;
   m1 = f1;
   m2 = f2;
   m3 = f3;
   m4 = f4;
   m5 = f5;
   m6 = f6;
   m7 = f7;
   goto tail6;
  }
  tail6:;
  {
   Fn_71004E0720(self, a1);
   u32 v2 = self->mUnk3DB4;
   if (!(v2 != 0x3u)) {
    u32 v3 = self->mUnk3EE0;
    if (!(v3 == 0)) {
     u64 v4 = At<u64>(a1, 0x6F02B8);
     if (!(v4 == 0)) {
      Fn_Init4E0530(v4, (u8*)self + 0xC);
     }
    }
   }
   goto tail7;
  }
  tail7:;
  {
   self->mUnk3DB4 = 0x4;
   u64 v5 = At<u64>(G_710187C9A0, 0);
   if (!(v5 == 0)) {
    u64 v6 = self->mUnk10;
    u64 v7 = self->mUnk18;
    u64 l0 = 0x0;
    u64 l1 = (u64)((u64)v5 + 0x30);
    u64 l2 = 0xFFFFFFFF;
    u64 l3 = 0xFFFFFFFF;
    for (;;) {
     u64 v8 = At<u64>((void*)l1, -0x10);
     u64 v9 = At<u64>((void*)l1, -0x8);
     if ((v8 == v6) ? v9 == v7 : 0) {
      At<u8>((void*)l1, 0x0) = 0x4;
      break;
     } else {
      u64 m45;
      if ((u32)((u32)l2 + 0x1u) != 0) {
       m45 = l2;
      } else {
       u32 t0 = (u32)((v9 == 0x0ull) ? (u32)l0 : ~0x0u);
       u32 t1 = (u32)((v8 != 0x0ull) ? 0xFFFFFFFFu : t0);
       m45 = (u64)t1;
      }
      m68 = l3;
      m69 = v8;
      m70 = v9;
      m66 = l1;
      m65 = l0;
      m67 = m45;
      m64 = v6;
      m72 = v7;
      m71 = v5;
      goto tail8;
     }
    }
   }
   goto tail10;
  }
  tail8:;
  {
   u64 m74;
   if ((u32)((u32)m68 + 0x1u) != 0) {
    m74 = m68;
   } else {
    u64 t2 = (u64)(m69 | m70);
    u32 m73;
    if (t2 == 0) {
     m73 = 0xFFFFFFFF;
    } else {
     u32 v10 = (u32)At<u8>((void*)m66, 0x0);
     u32 t3 = (u32)((v10 == 0x7u) ? (u32)m65 : ~0x0u);
     m73 = t3;
    }
    m74 = (u64)m73;
   }
   m82 = m65;
   m83 = m66;
   m84 = m67;
   m85 = m74;
   m81 = m64;
   m89 = m72;
   m88 = m71;
   goto tail9;
  }
  tail9:;
  {
   u64 m97;
   u64 m98;
   if (!((u64)((u64)m82 + 0x1) != 0x20ull)) {
    m97 = m84;
    m98 = m85;
    goto tail37;
   }
   {
    u64 l4 = (u64)((u64)m82 + 0x1);
    u64 l5 = (u64)((u64)m83 + 0x14);
    u64 l6 = m84;
    u64 l7 = m85;
    for (;;) {
     u64 v11 = At<u64>((void*)l5, -0x10);
     u64 v12 = At<u64>((void*)l5, -0x8);
     if ((v11 == m81) ? v12 == m89 : 0) {
      At<u8>((void*)l5, 0x0) = 0x4;
      break;
     } else {
      u64 m90;
      if ((u32)((u32)l6 + 0x1u) != 0) {
       m90 = l6;
      } else {
       u32 t4 = (u32)((v12 == 0x0ull) ? (u32)l4 : ~0x0u);
       u32 t5 = (u32)((v11 != 0x0ull) ? 0xFFFFFFFFu : t4);
       m90 = (u64)t5;
      }
      u64 m92;
      if ((u32)((u32)l7 + 0x1u) != 0) {
       m92 = l7;
      } else {
       u64 t6 = (u64)(v11 | v12);
       u32 m91;
       if (t6 == 0) {
        m91 = 0xFFFFFFFF;
       } else {
        u32 v13 = (u32)At<u8>((void*)l5, 0x0);
        u32 t7 = (u32)((v13 == 0x7u) ? (u32)l4 : ~0x0u);
        m91 = t7;
       }
       m92 = (u64)m91;
      }
      if ((u64)((u64)l4 + 0x1) != 0x20ull) {
       u64 nl4 = (u64)((u64)l4 + 0x1);
       u64 nl5 = (u64)((u64)l5 + 0x14);
       u64 nl6 = m90;
       u64 nl7 = m92;
       l4 = nl4;
       l5 = nl5;
       l6 = nl6;
       l7 = nl7;
       continue;
      } else {
       m97 = m90;
       m98 = m92;
       goto tail37;
      }
     }
    }
    goto tail38;
   }
   tail37:;
   {
    u32 t8 = (u32)(((u32)((u32)m97 + 0x1u) == 0) ? (u32)m98 : (u32)m97);
    if (!((u32)(t8 + 0x1u) == 0)) {
     u64 t9 = (u64)(m88 + (u64)(s64)(s32)t8 * (u64)(s64)(s32)0x14u);
     At<u8>((void*)t9, 0x30) = 0x4;
     At<u64>((void*)t9, 0x20) = m81;
     At<u64>((void*)t9, 0x28) = m89;
    }
   }
   tail38:;
   goto tail10;
  }
  tail10:;
  {
   u64 v14 = At<u64>(a1, 0x6F0260);
   u64 v15 = self->mUnk78;
   u64 m127;
   if (v15 == 0) {
    u64 t10 = (u64)((u64)(u64)self + 0x3CD0ull);
    m127 = t10;
   } else {
    m127 = (u64)((u64)v15 + 0xC8);
   }
   m133 = v14;
   m134 = m127;
   goto tail11;
  }
  tail11:;
  {
   new ((frame + 0x28)) Result(Fn_ResourceRegistry_Find(m133, m134));
   u64 v16 = At<u64>(frame, 0x28);
   f32 m145;
   f32 m146;
   f32 m147;
   f32 m148;
   if (v16 == 0) {
    m145 = JUNK_S(0);
    m146 = JUNK_S(1);
    m147 = JUNK_S(2);
    m148 = JUNK_S(3);
   } else {
    Floats4f r4 = Fn_71004E0438(v16, a1);
    m145 = r4.f0;
    m146 = r4.f1;
    m147 = r4.f2;
    m148 = r4.f3;
   }
   m151 = m145;
   m152 = m146;
   m153 = m147;
   m154 = m148;
   goto tail12;
  }
  tail12:;
  {
   u64 v17 = At<u64>(frame, 0x30);
   u32 m158;
   u32 t12 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m158 = t12;
   f32 m159;
   f32 m160;
   f32 m161;
   f32 m162;
   if ((s32)m158 <= (s32)0x0u) {
    u64 v18 = At<u64>(frame, 0x30);
    u64 v19 = At<u64>((void*)v18, 0x0);
    u64 v20 = At<u64>((void*)v19, 0x8);
    Floats4f r5 = ((Floats4f (*)(u64))v20)(v18);
    m159 = r5.f0;
    m160 = r5.f1;
    m161 = r5.f2;
    m162 = r5.f3;
   } else {
    m159 = m151;
    m160 = m152;
    m161 = m153;
    m162 = m154;
   }
   m168 = m159;
   m169 = m160;
   m170 = m161;
   m171 = m162;
   goto tail13;
  }
  tail13:;
  {
   u64 v21 = At<u64>(G_7101823E28, 0);
   u64 v22 = self->mUnk90;
   u64 t15 = (u64)((u64)(u64)self + 0x3F68ull);
   self->mUnk4000 = 0x0;
   self->mUnk3FF0 = t15;
   self->mUnk4008 = 0x0;
   self->mUnk3FF8 = v21;
   if (!(v22 == 0)) {
    Fn_nn_os((u8*)v22 + 0x78);
    u32 v23 = (u32)At<u8>((void*)v22, 0x60);
    if (!(v23 == 0)) {
     At<u8>((void*)v22, 0x60) = 0x0;
     u64 l8 = v22;
     for (;;) {
      u64 v24 = At<u64>((void*)l8, 0x10);
      if (v24 == 0) {
       break;
      } else {
       Fn_71001BF4B4(v24, 0x0);
       l8 = v24;
       continue;
      }
     }
    }
    m192 = (u8*)v22 + 0x78;
    goto tail14;
   }
   m195 = m168;
   m196 = m169;
   m197 = m170;
   m198 = m171;
   goto tail15;
  }
  tail14:;
  {
   Floats4f r8 = Fn_nn_os_7(m192);
   m195 = r8.f0;
   m196 = r8.f1;
   m197 = r8.f2;
   m198 = r8.f3;
   goto tail15;
  }
  tail15:;
  {
   u64 v25 = self->mUnk3DE8;
   u64 m210;
   f32 m206;
   f32 m207;
   f32 m208;
   f32 m209;
   if (v25 != 0) {
    self->mUnk3DE8 = 0x0;
    u64 v26 = At<u64>((void*)v25, 0x0);
    u64 v27 = At<u64>((void*)v26, 0x8);
    Floats4f r9 = ((Floats4f (*)(u64))v27)(v25);
    u64 xj9_0 = JUNK_X(0);
    m210 = xj9_0;
    m206 = r9.f0;
    m207 = r9.f1;
    m208 = r9.f2;
    m209 = r9.f3;
   } else {
    m210 = v25;
    m206 = m195;
    m207 = m196;
    m208 = m197;
    m209 = m198;
   }
   m219 = m210;
   m215 = m206;
   m216 = m207;
   m217 = m208;
   m218 = m209;
   goto tail16;
  }
  tail16:;
  {
   u64 v28 = self->mUnk88;
   u64 v29 = At<u64>((void*)v28, 0x38);
   u64 v30 = At<u64>((void*)v29, 0x10);
   if (!(v30 == 0)) {
    u64 v31 = At<u64>((void*)v30, 0x10);
    if (!(v31 == 0)) {
     u64 l9 = m219;
     u64 l10 = v31;
     for (;;) {
      u64 v32 = At<u64>(a1, 0x6F02C8);
      u64 r10 = Fn_7100328700(v32, l10);
      u64 v33 = At<u64>((void*)l10, 0x40);
      if (v33 != 0) {
       u64 nl9 = r10;
       u64 nl10 = v33;
       l9 = nl9;
       l10 = nl10;
       continue;
      } else {
       break;
      }
     }
    }
    m250 = v30;
    goto tail17;
   }
   m258 = m219;
   m254 = m215;
   m255 = m216;
   m256 = m217;
   m257 = m218;
   goto tail18;
  }
  tail17:;
  {
   u64 v34 = At<u64>((void*)m250, 0x0);
   u64 v35 = At<u64>((void*)v34, 0x28);
   Floats4f r11 = ((Floats4f (*)(u64))v35)(m250);
   u64 xj11_0 = JUNK_X(0);
   m258 = xj11_0;
   m254 = r11.f0;
   m255 = r11.f1;
   m256 = r11.f2;
   m257 = r11.f3;
   goto tail18;
  }
  tail18:;
  {
   u64 v36 = (u64)(s32)self->mUnk1C60;
   if (!((u32)v36 == 0)) {
    u64 t16 = (u64)(v36 << 5);
    u64 t17 = (u64)((u64)(u64)self + 0x1C64ull);
    v4f l11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
    v4f l12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
    v4f l13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
    v4f l14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
    u64 l15 = m258;
    u64 l16 = 0x0;
    u64 l17 = t17;
    u64 l18 = t16;
    u64 l19 = 0x0;
    u64 l20 = 0x0;
    u64 l21 = 0x0;
    u64 l22 = 0x0;
    u64 l23 = 0x0;
    for (;;) {
     u32 v37 = At<u32>((void*)l17, 0x0);
     if ((u32)(v37 + 0x1u) != 0) {
      u64 v38 = At<u64>(a1, 0x6F0280);
      u64 v39 = At<u64>((void*)v38, 0x40);
      u64 m269;
      u64 m271;
      u64 m272;
      u64 m273;
      u64 m274;
      u64 m275;
      u64 m276;
      f32 m265;
      f32 m266;
      f32 m267;
      f32 m268;
      if (v39 == 0) {
       m269 = v39;
       m271 = l16;
       m272 = l19;
       m273 = l20;
       m274 = l21;
       m275 = l22;
       m276 = l23;
       m265 = JUNK_S(0);
       m266 = JUNK_S(1);
       m267 = JUNK_S(2);
       m268 = JUNK_S(3);
      } else {
       Floats4f r12 = Fn_7100042F8C(v39, (u64)v37);
       u64 xj12_0 = JUNK_X(0);
       m269 = xj12_0;
       m271 = JUNK_X(2);
       m272 = JUNK_X(3);
       m273 = JUNK_X(4);
       m274 = JUNK_X(5);
       m275 = JUNK_X(6);
       m276 = JUNK_X(7);
       m265 = r12.f0;
       m266 = r12.f1;
       m267 = r12.f2;
       m268 = r12.f3;
      }
      m285 = l17;
      m286 = l18;
      m282 = m269;
      m284 = m271;
      m287 = m272;
      m288 = m273;
      m289 = m274;
      m290 = m275;
      m291 = m276;
      m278 = m265;
      m279 = m266;
      m280 = m267;
      m281 = m268;
      goto tail19;
     }
     m300 = l17;
     m301 = l18;
     m297 = l15;
     m299 = l16;
     m302 = l19;
     m303 = l20;
     m304 = l21;
     m305 = l22;
     m306 = l23;
     m293 = JUNK_S(0);
     m294 = JUNK_S(1);
     m295 = JUNK_S(2);
     m296 = JUNK_S(3);
     goto tail20;
    }
   }
   m374 = JUNK_X(2);
   m377 = JUNK_X(3);
   m378 = JUNK_X(4);
   m379 = JUNK_X(5);
   m380 = JUNK_X(6);
   m381 = JUNK_X(7);
   m367 = m254;
   m368 = m255;
   m369 = m256;
   m370 = m257;
   goto tail21;
  }
  tail19:;
  {
   At<u32>((void*)m285, 0x0) = 0xFFFFFFFF;
   u64 v40 = At<u64>(G_71013CF390, 0);
   u64 v41 = At<u64>(G_71013CF390, 0x8);
   At<u64>((void*)m285, 0xC) = v41;
   At<u64>((void*)m285, 0x4) = v40;
   At<u64>((void*)m285, 0x14) = 0x4040000000000000;
   At<u32>((void*)m285, 0x1C) = 0x40400000;
   m300 = m285;
   m301 = m286;
   m297 = m282;
   m299 = m284;
   m302 = m287;
   m303 = m288;
   m304 = m289;
   m305 = m290;
   m306 = m291;
   m293 = m278;
   m294 = m279;
   m295 = m280;
   m296 = m281;
   goto tail20;
  }
  tail20:;
  {
   u64 t18 = (u64)(m301 - 0x20ull);
   u64 m357;
   u64 m360;
   u64 m361;
   u64 m362;
   u64 m363;
   u64 m364;
   f32 m351;
   f32 m352;
   f32 m353;
   f32 m354;
   if (m301 != 0x20ull) {
    u64 m342;
    u64 m344;
    u64 m345;
    u64 m346;
    u64 m347;
    u64 m348;
    f32 m336;
    f32 m337;
    f32 m338;
    f32 m339;
    v4f l24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
    v4f l25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
    v4f l26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
    v4f l27 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
    u64 l28 = m297;
    u64 l29 = m299;
    u8* l30 = (u8*)m300 + 0x20;
    u64 l32 = m302;
    u64 l33 = m303;
    u64 l34 = m304;
    u64 l35 = m305;
    u64 l36 = m306;
    u8* e31 = (u8*)((u64)(l30 + (t18)));
    for (;;) {
     u32 v42 = At<u32>(l30, 0x0);
     u64 m326;
     u64 m328;
     u64 m329;
     u64 m330;
     u64 m331;
     u64 m332;
     u64 m333;
     f32 m322;
     f32 m323;
     f32 m324;
     f32 m325;
     if ((u32)(v42 + 0x1u) != 0) {
      u64 v43 = At<u64>(a1, 0x6F0280);
      u64 v44 = At<u64>((void*)v43, 0x40);
      u64 m313;
      u64 m315;
      u64 m316;
      u64 m317;
      u64 m318;
      u64 m319;
      u64 m320;
      f32 m309;
      f32 m310;
      f32 m311;
      f32 m312;
      if (v44 == 0) {
       m313 = v44;
       m315 = l29;
       m316 = l32;
       m317 = l33;
       m318 = l34;
       m319 = l35;
       m320 = l36;
       m309 = JUNK_S(0);
       m310 = JUNK_S(1);
       m311 = JUNK_S(2);
       m312 = JUNK_S(3);
      } else {
       Floats4f r13 = Fn_7100042F8C(v44, (u64)v42);
       u64 xj13_0 = JUNK_X(0);
       m313 = xj13_0;
       m315 = JUNK_X(2);
       m316 = JUNK_X(3);
       m317 = JUNK_X(4);
       m318 = JUNK_X(5);
       m319 = JUNK_X(6);
       m320 = JUNK_X(7);
       m309 = r13.f0;
       m310 = r13.f1;
       m311 = r13.f2;
       m312 = r13.f3;
      }
      At<u32>(l30, 0x0) = 0xFFFFFFFF;
      u64 v45 = At<u64>(G_71013CF390, 0);
      u64 v46 = At<u64>(G_71013CF390, 0x8);
      At<u64>(l30, 0xC) = v46;
      At<u64>(l30, 0x4) = v45;
      At<u64>(l30, 0x14) = 0x4040000000000000;
      At<u32>(l30, 0x1C) = 0x40400000;
      m326 = m313;
      m328 = m315;
      m329 = m316;
      m330 = m317;
      m331 = m318;
      m332 = m319;
      m333 = m320;
      m322 = m309;
      m323 = m310;
      m324 = m311;
      m325 = m312;
     } else {
      m326 = l28;
      m328 = l29;
      m329 = l32;
      m330 = l33;
      m331 = l34;
      m332 = l35;
      m333 = l36;
      m322 = JUNK_S(0);
      m323 = JUNK_S(1);
      m324 = JUNK_S(2);
      m325 = JUNK_S(3);
     }
     u8* nl30 = l30 + 0x20;
     if (nl30 != e31) {
      u64 nl28 = m326;
      u64 nl29 = m328;
      u64 nl32 = m329;
      u64 nl33 = m330;
      u64 nl34 = m331;
      u64 nl35 = m332;
      u64 nl36 = m333;
      l28 = nl28;
      l29 = nl29;
      l30 = nl30;
      l32 = nl32;
      l33 = nl33;
      l34 = nl34;
      l35 = nl35;
      l36 = nl36;
      continue;
     } else {
      m342 = m328;
      m344 = m329;
      m345 = m330;
      m346 = m331;
      m347 = m332;
      m348 = m333;
      m336 = m322;
      m337 = m323;
      m338 = m324;
      m339 = m325;
      break;
     }
    }
    m357 = m342;
    m360 = m344;
    m361 = m345;
    m362 = m346;
    m363 = m347;
    m364 = m348;
    m351 = m336;
    m352 = m337;
    m353 = m338;
    m354 = m339;
   } else {
    m357 = m299;
    m360 = m302;
    m361 = m303;
    m362 = m304;
    m363 = m305;
    m364 = m306;
    m351 = m293;
    m352 = m294;
    m353 = m295;
    m354 = m296;
   }
   m374 = m357;
   m377 = m360;
   m378 = m361;
   m379 = m362;
   m380 = m363;
   m381 = m364;
   m367 = m351;
   m368 = m352;
   m369 = m353;
   m370 = m354;
   goto tail21;
  }
  tail21:;
  {
   u64 v47 = self->mUnk88;
   Fn_Init4E02AC((u8*)a1 + 0x38, (u8*)v47 + 0x30, m374, m377, m378, m379, m380, m381);
   u64 v48 = At<u64>(G_710187C9A0, 0);
   self->mUnk3DB4 = 0x5;
   if (!(v48 == 0)) {
    u64 v49 = self->mUnk10;
    u64 v50 = self->mUnk18;
    u64 l37 = 0x0;
    u64 l38 = (u64)((u64)v48 + 0x30);
    u64 l39 = 0xFFFFFFFF;
    u64 l40 = 0xFFFFFFFF;
    for (;;) {
     u64 v51 = At<u64>((void*)l38, -0x10);
     u64 v52 = At<u64>((void*)l38, -0x8);
     if ((v51 == v49) ? v52 == v50 : 0) {
      At<u8>((void*)l38, 0x0) = 0x5;
      break;
     } else {
      u64 m384;
      if ((u32)((u32)l39 + 0x1u) != 0) {
       m384 = l39;
      } else {
       u32 t20 = (u32)((v52 == 0x0ull) ? (u32)l37 : ~0x0u);
       u32 t21 = (u32)((v51 != 0x0ull) ? 0xFFFFFFFFu : t20);
       m384 = (u64)t21;
      }
      m407 = l40;
      m408 = v51;
      m409 = v52;
      m405 = l38;
      m404 = l37;
      m406 = m384;
      m403 = v49;
      m402 = v50;
      m412 = v48;
      goto tail22;
     }
    }
   }
   goto tail24;
  }
  tail22:;
  {
   u64 m414;
   if ((u32)((u32)m407 + 0x1u) != 0) {
    m414 = m407;
   } else {
    u64 t22 = (u64)(m408 | m409);
    u32 m413;
    if (t22 == 0) {
     m413 = 0xFFFFFFFF;
    } else {
     u32 v53 = (u32)At<u8>((void*)m405, 0x0);
     u32 t23 = (u32)((v53 == 0x7u) ? (u32)m404 : ~0x0u);
     m413 = t23;
    }
    m414 = (u64)m413;
   }
   m423 = m404;
   m424 = m405;
   m425 = m406;
   m426 = m414;
   m422 = m403;
   m421 = m402;
   m431 = m412;
   goto tail23;
  }
  tail23:;
  {
   u64 m439;
   u64 m440;
   if (!((u64)((u64)m423 + 0x1) != 0x20ull)) {
    m439 = m425;
    m440 = m426;
    goto tail39;
   }
   {
    u64 l41 = (u64)((u64)m423 + 0x1);
    u64 l42 = (u64)((u64)m424 + 0x14);
    u64 l43 = m425;
    u64 l44 = m426;
    for (;;) {
     u64 v54 = At<u64>((void*)l42, -0x10);
     u64 v55 = At<u64>((void*)l42, -0x8);
     if ((v54 == m422) ? v55 == m421 : 0) {
      At<u8>((void*)l42, 0x0) = 0x5;
      break;
     } else {
      u64 m432;
      if ((u32)((u32)l43 + 0x1u) != 0) {
       m432 = l43;
      } else {
       u32 t24 = (u32)((v55 == 0x0ull) ? (u32)l41 : ~0x0u);
       u32 t25 = (u32)((v54 != 0x0ull) ? 0xFFFFFFFFu : t24);
       m432 = (u64)t25;
      }
      u64 m434;
      if ((u32)((u32)l44 + 0x1u) != 0) {
       m434 = l44;
      } else {
       u64 t26 = (u64)(v54 | v55);
       u32 m433;
       if (t26 == 0) {
        m433 = 0xFFFFFFFF;
       } else {
        u32 v56 = (u32)At<u8>((void*)l42, 0x0);
        u32 t27 = (u32)((v56 == 0x7u) ? (u32)l41 : ~0x0u);
        m433 = t27;
       }
       m434 = (u64)m433;
      }
      if ((u64)((u64)l41 + 0x1) != 0x20ull) {
       u64 nl41 = (u64)((u64)l41 + 0x1);
       u64 nl42 = (u64)((u64)l42 + 0x14);
       u64 nl43 = m432;
       u64 nl44 = m434;
       l41 = nl41;
       l42 = nl42;
       l43 = nl43;
       l44 = nl44;
       continue;
      } else {
       m439 = m432;
       m440 = m434;
       goto tail39;
      }
     }
    }
    goto tail40;
   }
   tail39:;
   {
    u32 t28 = (u32)(((u32)((u32)m439 + 0x1u) == 0) ? (u32)m440 : (u32)m439);
    if (!((u32)(t28 + 0x1u) == 0)) {
     u64 t29 = (u64)(m431 + (u64)(s64)(s32)t28 * (u64)(s64)(s32)0x14u);
     At<u8>((void*)t29, 0x30) = 0x5;
     At<u64>((void*)t29, 0x20) = m422;
     At<u64>((void*)t29, 0x28) = m421;
    }
   }
   tail40:;
   goto tail24;
  }
  tail24:;
  {
   u64 v57 = self->mUnk4030;
   if (v57 == 0) {
    goto tail26;
   } else {
    u64 v58 = At<u64>((void*)v57, 0x0);
    u64 v59 = At<u64>((void*)v58, 0x28);
    u64 r15 = ((u64 (*)(u64, void*))v59)(v57, a1);
    u32 v60 = (u32)At<u8>(a1, 0x6F0920);
    At<u8>(a1, 0x6F0920) = 0x1;
    u64 t30 = (u64)((u64)(u64)self + 0x3F68ull);
    u64 r16 = Fn_71004DF370(t30, a1, 0x1);
    At<u8>(a1, 0x6F0920) = (u8)v60;
    if (!((((u32)r16 >> 0) & 1) != 0)) {
     At<u32>(frame, 0x38) = 0x0;
     At<u64>(frame, 0x28) = 0x0;
     At<u64>(frame, 0x30) = 0x0;
     Fn_BlockQueue_Reserve(t30, (frame + 0x28));
    }
    m494 = (u32)r15;
    goto tail25;
   }
  }
  tail25:;
  {
   if (!(m494 != 0x1u)) {
    goto tail26;
   }
   goto tail36;
  }
  tail26:;
  {
   At<u64>(frame, 0x28) = 0x0;
   At<void*>(frame, 0x30) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v61 = At<u64>(a1, 0x6F02B0);
   u32 v62 = self->mUnk0C;
   u32 v63 = At<u32>((void*)v61, 0x58);
   if (!(v63 != v62)) {
    u64 v64 = At<u64>(frame, 0x28);
    u64 v65 = At<u64>((void*)v61, 0x10);
    if (!(v64 == v65)) {
     u64 v66 = At<u64>(frame, 0x30);
     u32 m530;
     u32 t36 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m530 = t36;
     if ((s32)m530 <= (s32)0x0u) {
      u64 v67 = At<u64>(frame, 0x30);
      u64 v68 = At<u64>((void*)v67, 0x0);
      u64 v69 = At<u64>((void*)v68, 0x8);
      ((void (*)(u64))v69)(v67);
     }
     m580 = v61;
     goto tail27;
    }
   }
   goto tail28;
  }
  tail27:;
  {
   u64 v70 = At<u64>((void*)m580, 0x10);
   u64 v71 = At<u64>((void*)m580, 0x18);
   At<u64>(frame, 0x28) = v70;
   At<u64>(frame, 0x30) = v71;
   __atomic_add_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   goto tail28;
  }
  tail28:;
  {
   u64 r19 = Fn__ZnwmPKcPv(0xC8, G_71013B3A56, 0x0);
   u32 v72 = self->mUnk0C;
   u64 v73 = self->mUnk88;
   u64 t43 = (u64)((u64)(u64)self + 0x1AE8ull);
   u64 v74 = self->mUnkA0;
   u64 t44 = (u64)((u64)(u64)self + 0x1AC0ull);
   At<u32>(frame, 0x4C) = v72;
   u64 t45 = (u64)((u64)(u64)self + 0x1B20ull);
   u64 t46 = (u64)((u64)(u64)self + 0x1B38ull);
   u64 t47 = (u64)((u64)(u64)self + 0x3EA0ull);
   u64 t48 = (u64)((u64)(u64)self + 0x4030ull);
   At<void*>(frame, 0x20) = (frame + 0x28);
   Floats4f r20 = Fn_71004E0B3C(r19, (frame + 0x4C), (u8*)self + 0x10, (u8*)self + 0x30, v73, t44, t43, v74, t46, t45, t47, t48, (u64)At<void*>(frame, 0x20));
   u64 xj20_0 = JUNK_X(0);
   u64 v75 = self->mUnk80;
   f32 m638;
   f32 m639;
   f32 m640;
   f32 m641;
   u64 m642;
   if (v75 == r19) {
    m638 = r20.f0;
    m639 = r20.f1;
    m640 = r20.f2;
    m641 = r20.f3;
    m642 = xj20_0;
   } else {
    self->mUnk80 = r19;
    f32 m630;
    f32 m631;
    f32 m632;
    f32 m633;
    u64 m634;
    if (v75 == 0) {
     m630 = r20.f0;
     m631 = r20.f1;
     m632 = r20.f2;
     m633 = r20.f3;
     m634 = xj20_0;
    } else {
     Floats4f r21 = Fn_7100657E2C(v75);
     u64 v76 = At<u64>(G_710182C348, 0x10);
     u64 v77 = At<u64>(G_710182C348, 0);
     u64 t49 = (u64)(v75 - v77);
     u64 t50 = (u64)(t49 >> 17);
     u64 t51 = (u64)(t50 & 0x7FFFFFFFFFF8ull);
     u64 t52 = (u64)((u8*)v76) + t51;
     u64 v78 = At<u64>((void*)t52, 0x0);
     u64 v79 = At<u64>(G_710182C368, 0);
     u64 t53 = (u64)((v78 == 0x0ull) ? v79 : v78);
     f32 m622;
     f32 m623;
     f32 m624;
     f32 m625;
     u64 m626;
     if (t53 == 0) {
      m622 = r21.f0;
      m623 = r21.f1;
      m624 = r21.f2;
      m625 = r21.f3;
      m626 = t53;
     } else {
      u64 v80 = At<u64>((void*)t53, 0x0);
      u64 v81 = At<u64>((void*)v80, 0x30);
      Floats4f r22 = ((Floats4f (*)(u64, u64))v81)(t53, v75);
      u64 xj22_0 = JUNK_X(0);
      m622 = r22.f0;
      m623 = r22.f1;
      m624 = r22.f2;
      m625 = r22.f3;
      m626 = xj22_0;
     }
     m630 = m622;
     m631 = m623;
     m632 = m624;
     m633 = m625;
     m634 = m626;
    }
    m638 = m630;
    m639 = m631;
    m640 = m632;
    m641 = m633;
    m642 = m634;
   }
   m646 = m638;
   m647 = m639;
   m648 = m640;
   m649 = m641;
   m650 = m642;
   goto tail29;
  }
  tail29:;
  {
   u32 v82 = (u32)self->mUnk40;
   u64 m660;
   if (v82 == 0) {
    m660 = m650;
   } else {
    u64 r23 = Fn_7100019F00((u8*)self + 0x30);
    m660 = r23;
   }
   m668 = m660;
   goto tail30;
  }
  tail30:;
  {
   u64 v83 = self->mUnk3E38;
   self->mUnk40 = 0x0;
   u64 l45 = m668;
   u64 l46 = v83;
   for (;;) {
    u64 v84 = self->mUnk3E40;
    if (l46 == v84) {
     break;
    } else {
     u64 v85 = At<u64>((void*)l46, 0x10);
     u64 v86 = At<u64>((void*)l46, 0x18);
     u64 v87 = At<u64>((void*)l46, 0x20);
     u64 t54 = (u64)(v85 + (u64)((s64)v87 >> 1));
     u64 m674;
     if ((((u32)v87 >> 0) & 1) == 0) {
      m674 = v86;
     } else {
      u64 v88 = At<u64>((void*)t54, 0x0);
      u64 t55 = (u64)((u8*)v88) + v86;
      u64 v89 = At<u64>((void*)t55, 0x0);
      m674 = v89;
     }
     m690 = l46;
     m693 = m674;
     m688 = t54;
     goto tail31;
    }
   }
   u64 v90 = At<u64>(frame, 0x30);
   u32 m678;
   u32 t57 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m678 = t57;
   f32 m679;
   f32 m680;
   f32 m681;
   f32 m682;
   if ((s32)m678 > (s32)0x0u) {
    m679 = JUNK_S(0);
    m680 = JUNK_S(1);
    m681 = JUNK_S(2);
    m682 = JUNK_S(3);
   } else {
    u64 v91 = At<u64>(frame, 0x30);
    u64 v92 = At<u64>((void*)v91, 0x0);
    u64 v93 = At<u64>((void*)v92, 0x8);
    Floats4f r24 = ((Floats4f (*)(u64))v93)(v91);
    m679 = r24.f0;
    m680 = r24.f1;
    m681 = r24.f2;
    m682 = r24.f3;
   }
   m717 = m679;
   m718 = m680;
   m719 = m681;
   m720 = m682;
   m721 = JUNK_S(4);
   m722 = JUNK_S(5);
   m723 = JUNK_S(6);
   m724 = JUNK_S(7);
   goto tail0;
  }
  tail31:;
  {
   u64 v94 = At<u64>((void*)m690, 0x8);
   ((void (*)(u64, void*, void*, u64))m693)(m688, a1, self, 0x2);
   u64 l47 = v94;
   for (;;) {
    u64 v95 = self->mUnk3E40;
    if (l47 == v95) {
     break;
    } else {
     u64 v96 = At<u64>((void*)l47, 0x10);
     u64 v97 = At<u64>((void*)l47, 0x18);
     u64 v98 = At<u64>((void*)l47, 0x20);
     u64 t60 = (u64)(v96 + (u64)((s64)v98 >> 1));
     u64 m695;
     if ((((u32)v98 >> 0) & 1) == 0) {
      m695 = v97;
     } else {
      u64 v99 = At<u64>((void*)t60, 0x0);
      u64 t61 = (u64)((u8*)v99) + v97;
      u64 v100 = At<u64>((void*)t61, 0x0);
      m695 = v100;
     }
     u64 v101 = At<u64>((void*)l47, 0x8);
     ((void (*)(u64, void*, void*, u64))m695)(t60, a1, self, 0x2);
     l47 = v101;
     continue;
    }
   }
   u64 v102 = At<u64>(frame, 0x30);
   u32 m699;
   u32 t63 = __atomic_sub_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m699 = t63;
   f32 m700;
   f32 m701;
   f32 m702;
   f32 m703;
   if ((s32)m699 > (s32)0x0u) {
    m700 = JUNK_S(0);
    m701 = JUNK_S(1);
    m702 = JUNK_S(2);
    m703 = JUNK_S(3);
   } else {
    u64 v103 = At<u64>(frame, 0x30);
    u64 v104 = At<u64>((void*)v103, 0x0);
    u64 v105 = At<u64>((void*)v104, 0x8);
    Floats4f r27 = ((Floats4f (*)(u64))v105)(v103);
    m700 = r27.f0;
    m701 = r27.f1;
    m702 = r27.f2;
    m703 = r27.f3;
   }
   m717 = m700;
   m718 = m701;
   m719 = m702;
   m720 = m703;
   m721 = JUNK_S(4);
   m722 = JUNK_S(5);
   m723 = JUNK_S(6);
   m724 = JUNK_S(7);
   goto tail0;
  }
  tail36:;
  m858 = 0x0;
  goto tail42;
 }
 tail0:;
 {
  u32 v106 = (u32)At<u8>(a1, 0x6F0920);
  At<u8>(a1, 0x6F0920) = 0x1;
  u64 t66 = (u64)((u64)(u64)self + 0x3F68ull);
  u64 r28 = Fn_71004DF370(t66, a1, 0x1);
  At<u8>(a1, 0x6F0920) = (u8)v106;
  f32 m739;
  f32 m740;
  f32 m741;
  f32 m742;
  if ((((u32)r28 >> 0) & 1) != 0) {
   m739 = JUNK_S(0);
   m740 = JUNK_S(1);
   m741 = JUNK_S(2);
   m742 = JUNK_S(3);
  } else {
   At<u32>(frame, 0x38) = 0x0;
   At<u64>(frame, 0x28) = 0x0;
   At<u64>(frame, 0x30) = 0x0;
   Floats4f r29 = Fn_BlockQueue_Reserve(t66, (frame + 0x28));
   m739 = r29.f0;
   m740 = r29.f1;
   m741 = r29.f2;
   m742 = r29.f3;
  }
  m745 = m739;
  m746 = m740;
  m747 = m741;
  m748 = m742;
  goto tail1;
 }
 tail1:;
 {
  u64 v107 = self->mUnk90;
  Floats4f r30 = Fn_71000639AC(v107);
  u64 v108 = self->mUnk80;
  if (v108 == 0) {
   goto tail2;
  }
  u64 r31 = Fn_Init4DF900(v108, a1, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
  if ((((u32)r31 >> 0) & 1) != 0) {
   goto tail2;
  }
  goto tail5;
 }
 tail2:;
 {
  self->mUnk3DB4 = 0x6;
  u64 v109 = At<u64>(G_710187C9A0, 0);
  if (!(v109 == 0)) {
   u64 v110 = self->mUnk10;
   u64 v111 = self->mUnk18;
   u64 l48 = 0x0;
   u64 l49 = (u64)((u64)v109 + 0x30);
   u64 l50 = 0xFFFFFFFF;
   u64 l51 = 0xFFFFFFFF;
   for (;;) {
    u64 v112 = At<u64>((void*)l49, -0x10);
    u64 v113 = At<u64>((void*)l49, -0x8);
    if ((v112 == v110) ? v113 == v111 : 0) {
     At<u8>((void*)l49, 0x0) = 0x6;
     break;
    } else {
     u64 m763;
     if ((u32)((u32)l50 + 0x1u) != 0) {
      m763 = l50;
     } else {
      u32 t67 = (u32)((v113 == 0x0ull) ? (u32)l48 : ~0x0u);
      u32 t68 = (u32)((v112 != 0x0ull) ? 0xFFFFFFFFu : t67);
      m763 = (u64)t68;
     }
     m786 = l51;
     m787 = v112;
     m788 = v113;
     m784 = l49;
     m783 = l48;
     m785 = m763;
     m782 = v110;
     m793 = v111;
     m792 = v109;
     goto tail3;
    }
   }
  }
  goto tail5;
 }
 tail3:;
 {
  u64 m795;
  if ((u32)((u32)m786 + 0x1u) != 0) {
   m795 = m786;
  } else {
   u64 t69 = (u64)(m787 | m788);
   u32 m794;
   if (t69 == 0) {
    m794 = 0xFFFFFFFF;
   } else {
    u32 v114 = (u32)At<u8>((void*)m784, 0x0);
    u32 t70 = (u32)((v114 == 0x7u) ? (u32)m783 : ~0x0u);
    m794 = t70;
   }
   m795 = (u64)m794;
  }
  m803 = m783;
  m804 = m784;
  m805 = m785;
  m806 = m795;
  m802 = m782;
  m813 = m793;
  m812 = m792;
  goto tail4;
 }
 tail4:;
 {
  u64 m821;
  u64 m822;
  if (!((u64)((u64)m803 + 0x1) != 0x20ull)) {
   m821 = m805;
   m822 = m806;
   goto tail44;
  }
  {
   u64 l52 = (u64)((u64)m803 + 0x1);
   u64 l53 = (u64)((u64)m804 + 0x14);
   u64 l54 = m805;
   u64 l55 = m806;
   for (;;) {
    u64 v115 = At<u64>((void*)l53, -0x10);
    u64 v116 = At<u64>((void*)l53, -0x8);
    if ((v115 == m802) ? v116 == m813 : 0) {
     At<u8>((void*)l53, 0x0) = 0x6;
     break;
    } else {
     u64 m814;
     if ((u32)((u32)l54 + 0x1u) != 0) {
      m814 = l54;
     } else {
      u32 t71 = (u32)((v116 == 0x0ull) ? (u32)l52 : ~0x0u);
      u32 t72 = (u32)((v115 != 0x0ull) ? 0xFFFFFFFFu : t71);
      m814 = (u64)t72;
     }
     u64 m816;
     if ((u32)((u32)l55 + 0x1u) != 0) {
      m816 = l55;
     } else {
      u64 t73 = (u64)(v115 | v116);
      u32 m815;
      if (t73 == 0) {
       m815 = 0xFFFFFFFF;
      } else {
       u32 v117 = (u32)At<u8>((void*)l53, 0x0);
       u32 t74 = (u32)((v117 == 0x7u) ? (u32)l52 : ~0x0u);
       m815 = t74;
      }
      m816 = (u64)m815;
     }
     if ((u64)((u64)l52 + 0x1) != 0x20ull) {
      u64 nl52 = (u64)((u64)l52 + 0x1);
      u64 nl53 = (u64)((u64)l53 + 0x14);
      u64 nl54 = m814;
      u64 nl55 = m816;
      l52 = nl52;
      l53 = nl53;
      l54 = nl54;
      l55 = nl55;
      continue;
     } else {
      m821 = m814;
      m822 = m816;
      goto tail44;
     }
    }
   }
   goto tail45;
  }
  tail44:;
  {
   u32 t75 = (u32)(((u32)((u32)m821 + 0x1u) == 0) ? (u32)m822 : (u32)m821);
   if (!((u32)(t75 + 0x1u) == 0)) {
    u64 t76 = (u64)(m812 + (u64)(s64)(s32)t75 * (u64)(s64)(s32)0x14u);
    At<u8>((void*)t76, 0x30) = 0x6;
    At<u64>((void*)t76, 0x20) = m802;
    At<u64>((void*)t76, 0x28) = m813;
   }
  }
  tail45:;
  goto tail5;
 }
 tail5:;
 {
  u32 v118 = self->mUnk3DB4;
  u32 t77 = (u32)((v118 == 0x6u) ? 1 : 0);
  m858 = t77;
  goto tail42;
 }
 tail42:;
 return m858;
}
