// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE820[] __asm__("g_71013CE820");
extern u8 G_71017BF4F8[] __asm__("g_71017BF4F8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71018269D0[] __asm__("g_71018269D0") __attribute__((aligned(8)));
Pair2 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
u64 Fn_71002B660C(u64, u64, void*, u64, u64) __asm__("Fn_71002B660C");
Pair2 Fn_710045E85C(void*) __asm__("Fn_710045E85C");
void Fn_7100487058(void*) __asm__("Fn_7100487058");
u64 Fn_Init2D06B4(void*, void*, void*, u64, u64, u64, u64, u64) __asm__("_Z10Init2D06B4P9Obj2D06B4Phmmmmmm");
void Fn_Init486EF8(void*, u64) __asm__("_Z10Init486EF8P9Obj486EF8m");
void Fn_Init7EBED4(u64, void*, void*, u64, void*, u64, u64, void*) __asm__("_Z10Init7EBED4P9Obj7EBED4mmmmmmmffffffff");
void Fn_NodeTreeNode_SetValue(u64, u64) __asm__("_ZN12NodeTreeNode8SetValueEs");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj486464 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x10];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u32 mUnk28;  // 0x28
 u8 mPad2C[0x4];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mUnk50;  // 0x50
 u8 mUnk51;  // 0x51
 u8 mUnk52;  // 0x52
 u8 mUnk53;  // 0x53
 u16 mUnk54;  // 0x54
 u8 mPad56[0xA];
 f64 mUnk60;  // 0x60
 f64 mUnk68;  // 0x68
 f64 mUnk70;  // 0x70
 u8 mPad78[0x10];
 u64 mUnk88;  // 0x88
 u32 mUnk90;  // 0x90
 u32 mUnk94;  // 0x94
 u16 mUnk98;  // 0x98
 u8 mPad9A[0x5E];
 f32 mUnkF8;  // 0xF8
 f32 mUnkFC;  // 0xFC
 f32 mUnk100;  // 0x100
 u8 mUnk104;  // 0x104
 u8 mPad105[0x3];
 u64 mUnk108;  // 0x108
 u64 mUnk110;  // 0x110
 u8 mPad118[0x20];
 u64 mUnk138;  // 0x138
 u8 mUnk140;  // 0x140
 u8 mPad141[0x7];
 u64 mUnk148;  // 0x148
};

u32 Init486464(Obj486464* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, u8* a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100486464
u32 Init486464(Obj486464* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, u8* a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x120];
 u32 v0 = (u32)self->mUnk54;
 u32 t0 = (u32)(v0 & 0xFFFFFFFCu);
 u32 t1 = (u32)(t0 | 0x1u);
 self->mUnk54 = (u16)t1;
 u32 m277;
 u32 m314;
 u32 m317;
 u32 m328;
 u64 m344;
 void* m391;
 void* m411;
 u64 m405;
 u64 m408;
 u64 m434;
 u64 m407;
 u64 m433;
 u64 m455;
 void* m479;
 u64 m472;
 u64 m476;
 u64 m502;
 u64 m475;
 u64 m501;
 u64 m544;
 u64 m557;
 void* m582;
 void* m617;
 void* m643;
 u64 m579;
 u64 m614;
 u64 m640;
 void* m580;
 void* m615;
 void* m641;
 u64 m577;
 u64 m612;
 u64 m638;
 u64 m655;
 u64 m670;
 u64 m673;
 u64 m668;
 u64 m704;
 void* m660;
 void* m674;
 void* m700;
 u64 m718;
 u64 m719;
 u64 m730;
 u64 m729;
 u64 m765;
 u64 m764;
 u64 m791;
 u64 m779;
 f32 m773;
 u64 m790;
 u64 m826;
 u64 m825;
 u64 m851;
 u64 m840;
 u64 m839;
 u64 m850;
 u64 m884;
 u64 m883;
 u64 m909;
 u64 m898;
 u64 m897;
 u64 m908;
 void* m658;
 void* m672;
 void* m698;
 void* m724;
 void* m759;
 void* m785;
 void* m820;
 void* m845;
 void* m878;
 void* m903;
 void* m936;
 u64 m657;
 u64 m671;
 u64 m697;
 u64 m723;
 u64 m758;
 u64 m784;
 u64 m819;
 u64 m844;
 u64 m877;
 u64 m902;
 u64 m935;
 if (!((u32)a3 != 0x2u)) {
  u64 v30 = (u64)(s32)self->mUnk28;
  f32 m148;
  u64 m156;
  u64 v31 = self->mUnk30;
  u64 t25 = (u64)(v30 << 3);
  u8* e22 = (u8*)((u64)((u8*)v31 + (t25)));
  if ((u8*)v31 == e22) {
   m148 = f0;
   m156 = (u64)(u64)self;
  } else {
   f32 m143;
   u64 m144;
   f32 l19 = f0;
   u64 l20 = (u64)(u64)self;
   u8* l21 = (u8*)(v31);
   for (;;) {
    u64 v32 = At<u64>(l21, 0x0);
    u64 v33 = At<u64>((void*)v32, 0x0);
    u8 t26 = __atomic_load_n((u8*)((u8*)v33 + 0x178), __ATOMIC_ACQUIRE);
    f32 m139;
    u64 m140;
    if ((((u32)t26 >> 0) & 1) != 0) {
     u64 r8 = Fn_710022F6C0(v33);
     m139 = 0.0f;
     m140 = r8;
    } else {
     m139 = l19;
     m140 = v33;
    }
    u8* nl21 = l21 + 0x8;
    if ((u8*)nl21 != (u8*)e22) {
     f32 nl19 = m139;
     u64 nl20 = m140;
     l19 = nl19;
     l20 = nl20;
     l21 = nl21;
     continue;
    } else {
     m143 = m139;
     m144 = m140;
     break;
    }
   }
   m148 = m143;
   m156 = m144;
  }
  u64 v34 = (u64)(s32)self->mUnk18;
  if ((u32)v34 != 0) {
   u64 v35 = self->mUnk20;
   u64 t28 = (u64)&((Stride<16>*)(v35))[v34];
   f32 l23 = m148;
   u64 l24 = m156;
   u64 l25 = v35;
   for (;;) {
    u64 v36 = At<u64>((void*)l25, 0x8);
    u32 m168;
    u32 t30 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m168 = t30;
    u64 m173;
    if ((s32)m168 <= (s32)0x0u) {
     u64 v37 = At<u64>((void*)l25, 0x8);
     u64 v38 = At<u64>((void*)v37, 0x0);
     u64 v39 = At<u64>((void*)v38, 0x8);
     u64 r9 = ((u64 (*)(u64))v39)(v37);
     m173 = r9;
    } else {
     m173 = l24;
    }
    if ((u8*)((u64)l25 + 0x10) == (u8*)t28) {
     break;
    } else {
     u64 nl24 = m173;
     u64 nl25 = (u64)((u64)l25 + 0x10);
     l24 = nl24;
     l25 = nl25;
     continue;
    }
   }
  }
  u64 v40 = At<u64>(self, 0x10);
  self->mUnk18 = 0x0;
  self->mUnk28 = 0x0;
  u32 m209;
  u32 t34 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m209 = t34;
  if ((s32)m209 <= (s32)0x0u) {
   u64 v41 = At<u64>(self, 0x10);
   u64 v42 = At<u64>((void*)v41, 0x0);
   u64 v43 = At<u64>((void*)v42, 0x8);
   ((void (*)(u64))v43)(v41);
  }
  At<u64>(self, 0x8) = 0x0;
  At<void*>(self, 0x10) = G_7101825338;
  __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  goto tail0;
 }
 {
  u64 v1 = At<u64>(self, 0x8);
  if (v1 == 0) {
   m277 = t1;
   goto tail1;
  }
  if (!((u32)a3 != 0)) {
   Pair2 p3 = Fn_710045E85C((u8*)self + 0x8);
   u64 r3 = p3.x;
   u64 y3 = p3.y;
   u32 v6 = self->mUnk18;
   if (!((s32)v6 < (s32)(u32)a5)) {
    u64 v7 = (u64)(s32)self->mUnk28;
    u32 m46;
    u64 m41;
    u64 m42;
    u64 m43;
    u64 v8 = self->mUnk30;
    u64 t5 = (u64)(v7 << 3);
    u8* e7 = (u8*)((u64)((u8*)v8 + (t5)));
    if ((u8*)v8 == e7) {
     m46 = v6;
     m41 = r3;
     m42 = y3;
     m43 = 0x0;
    } else {
     u64 m32;
     u64 m33;
     u64 m34;
     u64 l4 = y3;
     u64 l5 = 0x0;
     u8* l6 = (u8*)(v8);
     for (;;) {
      u64 v9 = At<u64>(l6, 0x0);
      u64 v10 = At<u64>((void*)v9, 0x0);
      u8 t6 = __atomic_load_n((u8*)((u8*)v10 + 0x178), __ATOMIC_ACQUIRE);
      u64 m29;
      u64 m30;
      u64 m28;
      if ((((u32)t6 >> 0) & 1) != 0) {
       Pair2 p4 = ((Pair2 (*)(u64))Fn_710022F6C0)(v10);
       u64 r4 = p4.x;
       u64 y4 = p4.y;
       m29 = y4;
       m30 = 0x0;
       m28 = r4;
      } else {
       m29 = l4;
       m30 = l5;
       m28 = v10;
      }
      u8* nl6 = l6 + 0x8;
      if ((u8*)nl6 != (u8*)e7) {
       u64 nl4 = m29;
       u64 nl5 = m30;
       l4 = nl4;
       l5 = nl5;
       l6 = nl6;
       continue;
      } else {
       m32 = m28;
       m33 = m29;
       m34 = m30;
       break;
      }
     }
     u32 v11 = self->mUnk18;
     m46 = v11;
     m41 = m32;
     m42 = m33;
     m43 = m34;
    }
    if (!((s32)m46 < (s32)(u32)a5)) {
     u64 v12 = self->mUnk20;
     u64 v13 = At<u64>(G_7101822E08, 0);
     u64 m108;
     u64 l8 = m41;
     u64 l9 = m42;
     u64 l10 = v13;
     u64 l11 = m43;
     u64 l12 = v12;
     for (;;) {
      u64 v14 = At<u64>((void*)l12, 0x8);
      u32 m49;
      u32 t9 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m49 = t9;
      u64 m54;
      u64 m55;
      if ((s32)m49 <= (s32)0x0u) {
       u64 v15 = At<u64>((void*)l12, 0x8);
       u64 v16 = At<u64>((void*)v15, 0x0);
       u64 v17 = At<u64>((void*)v16, 0x8);
       Pair2 p5 = ((Pair2 (*)(u64))v17)(v15);
       u64 r5 = p5.x;
       u64 y5 = p5.y;
       m54 = r5;
       m55 = y5;
      } else {
       m54 = l8;
       m55 = l9;
      }
      u64 v18 = self->mUnk20;
      u64 t12 = (u64)(l12 - v18);
      u64 t13 = (u64)((s64)t12 >> 4);
      u64 v19 = (u64)(s32)self->mUnk18;
      u64 t14 = (u64)&((Stride<16>*)(v18))[v19];
      u64 m97;
      u64 m93;
      u64 m94;
      u64 m96;
      u64 m100;
      if (t14 != (u64)((u64)l12 + 0x10)) {
       u64 m81;
       u64 m82;
       u64 m84;
       u64 m86;
       u64 l13 = m54;
       u64 l14 = m55;
       u64 l15 = l10;
       u64 l16 = t13;
       u64 l17 = v18;
       u64 l18 = (u64)((u64)l12 + 0x10);
       for (;;) {
        u64 v20 = At<u64>((void*)l18, 0x0);
        u64 t15 = (u64)&((Stride<16>*)(l17))[l16];
        At<u64>((void*)t15, 0x0) = v20;
        u64 v21 = At<u64>((void*)l18, 0x8);
        At<u64>((void*)t15, 0x8) = v21;
        At<u64>((void*)l18, 0x0) = 0x0;
        At<u64>((void*)l18, 0x8) = l15;
        __atomic_add_fetch((u32*)((u8*)l15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v22 = At<u64>((void*)l18, 0x8);
        u32 m64;
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m64 = t21;
        u64 m69;
        u64 m70;
        u64 m72;
        u64 m73;
        if ((s32)m64 <= (s32)0x0u) {
         u64 v23 = At<u64>((void*)l18, 0x8);
         At<u64>(frame, 0x0) = l17;
         u64 v24 = At<u64>((void*)v23, 0x0);
         u64 v25 = At<u64>((void*)v24, 0x8);
         Pair2 p6 = ((Pair2 (*)(u64))v25)(v23);
         u64 r6 = p6.x;
         u64 y6 = p6.y;
         u64 v26 = At<u64>(frame, 0x0);
         u64 v27 = At<u64>(G_7101822E08, 0);
         m69 = r6;
         m70 = y6;
         m72 = v27;
         m73 = v26;
        } else {
         m69 = l13;
         m70 = l14;
         m72 = l15;
         m73 = l17;
        }
        u64 v28 = self->mUnk20;
        u64 v29 = (u64)(s32)self->mUnk18;
        u64 t24 = (u64)&((Stride<16>*)(v28))[v29];
        if ((u8*)((u64)l18 + 0x10) == (u8*)t24) {
         m81 = m69;
         m82 = m70;
         m84 = m72;
         m86 = v28;
         break;
        } else {
         u64 nl13 = m69;
         u64 nl14 = m70;
         u64 nl15 = m72;
         u64 nl16 = (u64)((u64)l16 + 0x1);
         u64 nl17 = m73;
         u64 nl18 = (u64)((u64)l18 + 0x10);
         l13 = nl13;
         l14 = nl14;
         l15 = nl15;
         l16 = nl16;
         l17 = nl17;
         l18 = nl18;
         continue;
        }
       }
       m97 = (u64)((u64)l16 + 0x1);
       m93 = m81;
       m94 = m82;
       m96 = m84;
       m100 = m86;
      } else {
       m97 = t13;
       m93 = m54;
       m94 = m55;
       m96 = l10;
       m100 = v18;
      }
      self->mUnk18 = (u32)m97;
      if ((s32)(u32)m97 >= (s32)(u32)a5) {
       u64 nl8 = m93;
       u64 nl9 = m94;
       u64 nl10 = m96;
       u64 nl11 = m97;
       u64 nl12 = m100;
       l8 = nl8;
       l9 = nl9;
       l10 = nl10;
       l11 = nl11;
       l12 = nl12;
       continue;
      } else {
       m108 = m94;
       break;
      }
     }
     Fn_Init486EF8((u8*)self + 0x8, m108);
    }
   }
   goto tail0;
  }
  if ((u32)a3 != 0x1u) {
   u64 v2 = (u64)(s32)self->mUnk28;
   if (!((u32)v2 == 0)) {
    u64 v3 = self->mUnk30;
    u64 t2 = (u64)(v2 << 3);
    f32 l0 = f0;
    u64 l1 = v1;
    u8* l2 = (u8*)(v3);
    u8* e3 = (u8*)((u64)(l2 + (t2)));
    for (;;) {
     u64 v4 = At<u64>(l2, 0x0);
     u64 v5 = At<u64>((void*)v4, 0x0);
     u8 t3 = __atomic_load_n((u8*)((u8*)v5 + 0x178), __ATOMIC_ACQUIRE);
     f32 m0;
     u64 m1;
     if ((((u32)t3 >> 0) & 1) != 0) {
      u64 r0 = Fn_710022F6C0(v5);
      m0 = 0.0f;
      m1 = r0;
     } else {
      m0 = l0;
      m1 = v5;
     }
     u8* nl2 = l2 + 0x8;
     if ((u8*)nl2 != (u8*)e3) {
      f32 nl0 = m0;
      u64 nl1 = m1;
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      continue;
     } else {
      break;
     }
    }
   }
   Fn_7100487058((u8*)self + 0x8);
   goto tail0;
  }
  Fn_Init7EBED4(v1, a1, a2, a3, a4, a5, a6, a7);
  goto tail33;
 }
 tail0:;
 {
  u32 v44 = (u32)self->mUnk54;
  self->mUnk50 = 0x0;
  u32 t41 = (u32)(v44 & 0xFFFFFFF3u);
  self->mUnk54 = (u16)t41;
  m277 = t41;
  goto tail1;
 }
 tail1:;
 {
  u32 t42 = (u32)(m277 & 0xFFFFFF9Fu);
  u32 v45 = (u32)At<u8>(a7, 0x30);
  u64 v46 = At<u64>(a1, 0x38);
  self->mUnk54 = (u16)t42;
  u64 v47 = self->mUnk00;
  u64 v48 = At<u64>((void*)v47, 0x48);
  u64 t43 = (u64)((v45 == 0x0u) ? v46 : (u64)(u64)a7);
  ((void (*)(void*, void*, u64))v48)(self, a2, t43);
  u64 v49 = At<u64>(self, 0x7C);
  At<u32>(frame, 0x5C) = 0x63;
  u32 v50 = At<u32>(self, 0x84);
  f64 v51 = self->mUnk60;
  f64 v52 = self->mUnk68;
  At<u8>(frame, 0xB4) = 0x0;
  At<u8>(frame, 0xE8) = 0x0;
  At<u64>(frame, 0xD0) = 0x0;
  At<u64>(frame, 0xD8) = 0x0;
  self->mUnk88 = v49;
  u64 v53 = At<u64>(G_71013CE820, 0);
  u64 v54 = At<u64>(G_71013CE820, 0x8);
  self->mUnk90 = v50;
  u64 v55 = At<u64>(G_71018269D0, 0);
  At<u32>(frame, 0xC8) = 0x0;
  At<u64>(frame, 0xFC) = 0x0;
  At<u64>(frame, 0x104) = 0x0;
  At<u64>(frame, 0xA0) = v54;
  At<u64>(frame, 0xF0) = v55;
  At<u16>(frame, 0xF8) = 0xFF;
  At<u32>(frame, 0x10C) = 0xFFFFFFFF;
  At<u16>(frame, 0x110) = 0xFFFF;
  u32 v56 = (u32)self->mUnk54;
  u32 t44 = (u32)((0xEu & ~(u32)0x1) | ((v56 >> 0) & 0x1));
  At<u16>(frame, 0x58) = (u16)t44;
  At<f64>(frame, 0x60) = v51;
  At<f64>(frame, 0x68) = v52;
  f64 v57 = self->mUnk70;
  f64 v58 = At<f64>(self, 0x78);
  u64 v59 = self->mUnk108;
  u64 v60 = self->mUnk110;
  At<u64>(frame, 0x88) = v59;
  At<f64>(frame, 0x70) = v57;
  At<f64>(frame, 0x78) = v58;
  f64 v61 = At<f64>(self, 0x80);
  At<u64>(frame, 0x90) = v60;
  At<u64>(frame, 0x98) = v53;
  u64 v62 = At<u64>(a4, 0x0);
  At<u64>(frame, 0xB8) = 0x0;
  At<u64>(frame, 0xC0) = 0x0;
  At<f64>(frame, 0x80) = v61;
  if (!(v62 == 0)) {
   At<u64>(frame, 0xD8) = v62;
   __atomic_add_fetch((u32*)((u8*)v62 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
  }
  goto tail2;
 }
 tail2:;
 {
  u64 v63 = self->mUnk48;
  At<u64>(frame, 0xC4) = v63;
  u64 v64 = self->mUnk138;
  if (!(v64 == 0)) {
   At<u64>(frame, 0xF0) = v64;
  }
  goto tail3;
 }
 tail3:;
 {
  u32 v65 = (u32)self->mUnk104;
  At<u8>(frame, 0xF9) = (u8)v65;
  f32 v66 = self->mUnkFC;
  u32 v67 = (u32)self->mUnk140;
  u32 v68 = (u32)At<u16>(frame, 0x58);
  At<f32>(frame, 0xB8) = v66;
  u32 m306;
  if (((v67 >> 1) & 1) != 0) {
   u32 t49 = (u32)(v68 | 0x20u);
   m306 = t49;
  } else {
   m306 = v68;
  }
  m314 = v67;
  m317 = m306;
  goto tail4;
 }
 tail4:;
 {
  u32 m318;
  if (((m314 >> 2) & 1) != 0) {
   u32 t50 = (u32)(m317 | 0x80u);
   m318 = t50;
  } else {
   m318 = m317;
  }
  m328 = m318;
  goto tail5;
 }
 tail5:;
 {
  u64 v69 = At<u64>(a1, 0x90);
  u32 v70 = At<u32>(a1, 0x18);
  u32 t51 = (u32)(m328 & 0xFFFFFFBFu);
  u32 t52 = (u32)(((u32)((u32)a6 & 0x1u) != 0) ? 0x40u : 0x0u);
  u32 t53 = (u32)(t51 | t52);
  At<u16>(frame, 0x58) = (u16)t53;
  u64 v71 = At<u64>((void*)v69, 0x10);
  u64 v72 = At<u64>((void*)v69, 0x18);
  At<u32>(frame, 0x10C) = v70;
  At<u64>(frame, 0xFC) = v71;
  At<u64>(frame, 0x104) = v72;
  u32 v73 = (u32)At<u8>(a1, 0x8C);
  if (((v73 >> 7) & 1) != 0) {
   u32 t54 = (u32)(t53 | 0x80u);
   At<u16>(frame, 0x58) = (u16)t54;
  }
  m344 = v69;
  goto tail6;
 }
 tail6:;
 {
  u32 v74 = (u32)At<u8>(a2, 0x6F0920);
  if (!(v74 == 0)) {
   u32 v75 = At<u32>((void*)m344, 0x0);
   At<u32>(frame, 0x5C) = v75;
   u32 v76 = At<u32>((void*)m344, 0x0);
   u32 t55 = (u32)(0x3039u + v76 * 0x41C64E6Du);
   At<u32>((void*)m344, 0x0) = t55;
  }
  goto tail7;
 }
 tail7:;
 {
  u32 v77 = self->mUnk94;
  if (!(v77 == 0x1u)) {
   goto tail8;
  }
  u32 v78 = At<u32>(a2, 0x8);
  if (v78 == 0x1u) {
   goto tail8;
  }
  u64 v79 = At<u64>(a2, 0x6F0280);
  m391 = (u8*)v79 + 0x50;
  goto tail9;
 }
 tail8:;
 {
  u64 v80 = At<u64>(a1, 0x20);
  u64 v81 = At<u64>((void*)v80, 0x90);
  m391 = (u8*)v81 + 0x90;
  goto tail9;
 }
 tail9:;
 {
  u64 v82 = At<u64>((void*)m391, 0x0);
  u64 v83 = At<u64>((void*)m391, 0x8);
  At<u64>(frame, 0x48) = v82;
  At<u64>(frame, 0x50) = v83;
  __atomic_add_fetch((u32*)((u8*)v83 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u64 r12 = Fn_Init2D06B4((frame + 0x48), (u8*)self + 0x118, (frame + 0x58), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
  if (!(r12 == 0)) {
   f32 v84 = self->mUnk100;
   At<f32>((void*)r12, 0xB4) = v84;
   u64 v85 = At<u64>((void*)r12, 0x0);
   f32 v86 = self->mUnkF8;
   u64 v87 = At<u64>((void*)v85, 0xF0);
   ((void (*)(u64, f32))v87)(r12, v86);
   u32 v88 = (u32)self->mUnk98;
   if (v88 != 0) {
    u64 v89 = At<u64>((void*)r12, 0xF0);
    u64 v90 = At<u64>((void*)r12, 0x110);
    void* m400;
    u64 m398;
    u64 m399;
    if ((u8*)v89 != (u8*)v90) {
     u64 v91 = At<u64>((void*)r12, 0x100);
     void* m397;
     u64 m395;
     u64 m396;
     if ((u8*)v91 != (u8*)v90) {
      u64 v92 = At<u64>(G_7101822E08, 0);
      m397 = (u8*)v92 + 0x8;
      m395 = v92;
      m396 = 0x0;
     } else {
      u64 v93 = At<u64>((void*)r12, 0x108);
      m397 = (u8*)v93 + 0x8;
      m395 = v93;
      m396 = v90;
     }
     m400 = m397;
     m398 = m395;
     m399 = m396;
    } else {
     u64 v94 = At<u64>((void*)r12, 0xF8);
     m400 = (u8*)v94 + 0x8;
     m398 = v94;
     m399 = v89;
    }
    m411 = m400;
    m405 = m398;
    m408 = m399;
    m407 = r12;
    goto tail10;
   }
   m455 = r12;
   goto tail12;
  }
  m557 = r12;
  goto tail16;
 }
 tail10:;
 {
  __atomic_add_fetch((u32*)((u8*)m411), 0x1u, __ATOMIC_ACQ_REL);
  u32 m416;
  u32 t65 = __atomic_sub_fetch((u32*)((u8*)m405 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m416 = t65;
  if ((s32)m416 <= (s32)0x0u) {
   u64 v95 = At<u64>((void*)m405, 0x0);
   u64 v96 = At<u64>((void*)v95, 0x8);
   ((void (*)(u64))v96)(m405);
  }
  m434 = m408;
  m433 = m407;
  goto tail11;
 }
 tail11:;
 {
  if (!(m434 == 0)) {
   u32 v97 = (u32)self->mUnk98;
   Fn_NodeTreeNode_SetValue(m433, (u64)v97);
  }
  m455 = m433;
  goto tail12;
 }
 tail12:;
 {
  u32 v98 = self->mUnk94;
  if (!(v98 == 0x1u)) {
   u64 v99 = At<u64>(a2, 0x6F02E8);
   if (!(v99 == 0)) {
    u64 v100 = At<u64>((void*)m455, 0xF0);
    u64 v101 = At<u64>((void*)m455, 0x110);
    void* m466;
    u64 m464;
    u64 m465;
    if ((u8*)v100 != (u8*)v101) {
     u64 v102 = At<u64>((void*)m455, 0x100);
     void* m463;
     u64 m461;
     u64 m462;
     if ((u8*)v102 != (u8*)v101) {
      u64 v103 = At<u64>(G_7101822E08, 0);
      m463 = (u8*)v103 + 0x8;
      m461 = v103;
      m462 = 0x0;
     } else {
      u64 v104 = At<u64>((void*)m455, 0x108);
      m463 = (u8*)v104 + 0x8;
      m461 = v104;
      m462 = v101;
     }
     m466 = m463;
     m464 = m461;
     m465 = m462;
    } else {
     u64 v105 = At<u64>((void*)m455, 0xF8);
     m466 = (u8*)v105 + 0x8;
     m464 = v105;
     m465 = v100;
    }
    m479 = m466;
    m472 = m464;
    m476 = m465;
    m475 = m455;
    goto tail13;
   }
  }
  m544 = m455;
  goto tail15;
 }
 tail13:;
 {
  __atomic_add_fetch((u32*)((u8*)m479), 0x1u, __ATOMIC_ACQ_REL);
  u32 m484;
  u32 t73 = __atomic_sub_fetch((u32*)((u8*)m472 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m484 = t73;
  if ((s32)m484 <= (s32)0x0u) {
   u64 v106 = At<u64>((void*)m472, 0x0);
   u64 v107 = At<u64>((void*)v106, 0x8);
   ((void (*)(u64))v107)(m472);
  }
  m502 = m476;
  m501 = m475;
  goto tail14;
 }
 tail14:;
 {
  if (!(m502 == 0)) {
   u32 v108 = (u32)At<u8>(a7, 0x30);
   u64 v109 = At<u64>(a1, 0x38);
   u64 t76 = (u64)((v108 == 0x0u) ? v109 : (u64)(u64)a7);
   Fn_memcpy((frame + 0xC), t76, 0x30);
   u32 v110 = At<u32>((void*)v109, 0x38);
   u64 v111 = At<u64>((void*)v109, 0x30);
   At<u32>(frame, 0x44) = v110;
   u64 v112 = At<u64>(frame, 0x48);
   u64 v113 = At<u64>(a2, 0x6F02E8);
   u32 v114 = (u32)self->mUnk51;
   At<u64>(frame, 0x3C) = v111;
   u32 v115 = (u32)self->mUnk52;
   u32 v116 = (u32)At<u8>((void*)v112, 0x61);
   u64 r18 = Fn_71002B660C(v113, (u64)v116, (frame + 0xC), (u64)v114, (u64)v115);
   u64 v117 = At<u64>((void*)m501, 0xF0);
   u64 v118 = At<u64>((void*)m501, 0x110);
   u64 t77 = (u64)(((u8*)v117 != (u8*)v118) ? (u64)((u64)m501 + 0x108) : (u64)((u64)m501 + 0xF8));
   u64 t78 = (u64)(((u8*)v117 != (u8*)v118) ? v118 : v117);
   u64 v119 = At<u64>((void*)t77, 0x0);
   __atomic_add_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   At<u32>((void*)t78, 0x90) = (u32)r18;
   u32 m510;
   u32 t84 = __atomic_sub_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m510 = t84;
   if ((s32)m510 <= (s32)0x0u) {
    u64 v120 = At<u64>((void*)v119, 0x0);
    u64 v121 = At<u64>((void*)v120, 0x8);
    ((void (*)(u64))v121)(v119);
   }
  }
  m544 = m501;
  goto tail15;
 }
 tail15:;
 {
  u64 v122 = At<u64>((void*)m544, 0x0);
  u32 v123 = (u32)self->mUnk53;
  u64 v124 = At<u64>((void*)v122, 0x88);
  ((void (*)(u64, u64))v124)(m544, (u64)v123);
  m557 = m544;
  goto tail16;
 }
 tail16:;
 {
  Pair2 p21 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
  u64 r21 = p21.x;
  u64 y21 = p21.y;
  At<u32>((void*)r21, 0x8) = 0x1;
  At<void*>((void*)r21, 0x0) = G_71017BF4F8;
  At<u64>((void*)r21, 0x10) = m557;
  At<u32>((void*)r21, 0x20) = 0x0;
  At<u32>((void*)r21, 0x24) = 0x0;
  u64 v125 = At<u64>(frame, 0x50);
  u32 m562;
  u32 t88 = __atomic_sub_fetch((u32*)((u8*)v125 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m562 = t88;
  u64 m568;
  if ((s32)m562 <= (s32)0x0u) {
   u64 v126 = At<u64>(frame, 0x50);
   u64 v127 = At<u64>((void*)v126, 0x0);
   u64 v128 = At<u64>((void*)v127, 0x8);
   Pair2 p22 = ((Pair2 (*)(u64))v128)(v126);
   u64 r22 = p22.x;
   u64 y22 = p22.y;
   m568 = y22;
  } else {
   m568 = y21;
  }
  m582 = (u8*)r21 + 0x10;
  m579 = r21;
  m580 = (u8*)r21 + 0x8;
  m577 = m568;
  goto tail17;
 }
 tail17:;
 {
  u64 v129 = At<u64>(frame, 0xD8);
  u64 m603;
  if (v129 == 0) {
   m603 = m577;
  } else {
   u32 m588;
   u32 t92 = __atomic_sub_fetch((u32*)((u8*)v129 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
   m588 = t92;
   u64 m594;
   if ((s32)m588 <= (s32)0x0u) {
    Pair2 p23 = Fn_71000FBF14(v129);
    u64 r23 = p23.x;
    u64 y23 = p23.y;
    m594 = y23;
   } else {
    m594 = m577;
   }
   m603 = m594;
  }
  m617 = m582;
  m614 = m579;
  m615 = m580;
  m612 = m603;
  goto tail18;
 }
 tail18:;
 {
  u64 v130 = At<u64>(self, 0x8);
  if (!((u8*)v130 == (u8*)m617)) {
   u64 v131 = At<u64>(self, 0x10);
   u32 m623;
   u32 t96 = __atomic_sub_fetch((u32*)((u8*)v131 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m623 = t96;
   u64 m629;
   if ((s32)m623 <= (s32)0x0u) {
    u64 v132 = At<u64>(self, 0x10);
    u64 v133 = At<u64>((void*)v132, 0x0);
    u64 v134 = At<u64>((void*)v133, 0x8);
    Pair2 p24 = ((Pair2 (*)(u64))v134)(v132);
    u64 r24 = p24.x;
    u64 y24 = p24.y;
    m629 = y24;
   } else {
    m629 = m612;
   }
   m643 = m617;
   m640 = m614;
   m641 = m615;
   m638 = m629;
   goto tail19;
  }
  m655 = m612;
  m660 = m617;
  m658 = m615;
  m657 = m614;
  goto tail20;
 }
 tail19:;
 {
  At<void*>(self, 0x8) = m643;
  At<u64>(self, 0x10) = m640;
  __atomic_add_fetch((u32*)((u8*)m641), 0x1u, __ATOMIC_ACQ_REL);
  m655 = m638;
  m660 = m643;
  m658 = m641;
  m657 = m640;
  goto tail20;
 }
 tail20:;
 {
  Fn_Init486EF8((u8*)self + 0x8, m655);
  u64 v135 = self->mUnk148;
  if (v135 != 0) {
   u64 v136 = (u64)(s32)self->mUnk28;
   if (!((u32)v136 == 0)) {
    u64 v137 = self->mUnk30;
    u64 t103 = (u64)(v136 << 3);
    u64 l26 = v137;
    u64 l27 = t103;
    for (;;) {
     u64 v138 = At<u64>((void*)l26, 0x0);
     u64 v139 = At<u64>((void*)v138, 0x0);
     u8 t104 = __atomic_load_n((u8*)((u8*)v139 + 0x178), __ATOMIC_ACQUIRE);
     u64 m665;
     if ((((u32)t104 >> 0) & 1) != 0) {
      u64 r26 = Fn_710022F6C0(v139);
      m665 = r26;
     } else {
      m665 = v139;
     }
     m670 = l26;
     m673 = l27;
     m668 = m665;
     m674 = m660;
     m672 = m658;
     m671 = m657;
     goto tail21;
    }
   }
   m704 = v135;
   m700 = m660;
   m698 = m658;
   m697 = m657;
   goto tail22;
  }
  m936 = m658;
  m935 = m657;
  goto tail30;
 }
 tail21:;
 {
  u64 t105 = (u64)(m673 - 0x8ull);
  if (m673 != 0x8ull) {
   u64 l28 = m668;
   u8* l29 = (u8*)m670 + 0x8;
   u8* e30 = (u8*)((u64)(l29 + (t105)));
   for (;;) {
    u64 v140 = At<u64>(l29, 0x0);
    u64 v141 = At<u64>((void*)v140, 0x0);
    u8 t106 = __atomic_load_n((u8*)((u8*)v141 + 0x178), __ATOMIC_ACQUIRE);
    u64 m678;
    if ((((u32)t106 >> 0) & 1) != 0) {
     u64 r27 = Fn_710022F6C0(v141);
     m678 = r27;
    } else {
     m678 = v141;
    }
    u8* nl29 = l29 + 0x8;
    if ((u8*)nl29 != (u8*)e30) {
     u64 nl28 = m678;
     l28 = nl28;
     l29 = nl29;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v142 = self->mUnk148;
  m704 = v142;
  m700 = m674;
  m698 = m672;
  m697 = m671;
  goto tail22;
 }
 tail22:;
 {
  u32 v143 = At<u32>((void*)m704, 0x0);
  u64 v144 = At<u64>((void*)m700, 0x0);
  if ((s32)v143 >= (s32)0x1u) {
   u64 l31 = 0x0;
   u64 l32 = (u64)v143;
   u64 l33 = m704;
   for (;;) {
    u64 v145 = At<u64>((void*)v144, 0x120);
    u64 m708;
    u64 m711;
    if (v145 == 0) {
     m708 = l32;
     m711 = l33;
    } else {
     u64 v146 = At<u64>((void*)l33, 0x8);
     u64 t108 = (u64)&((u16*)(v146))[l31];
     u64 v147 = (u64)(s16)At<u16>((void*)t108, 0x0);
     u64 m705;
     u64 m707;
     if ((u64)(v147 + 0x1ull) != 0) {
      u64 v148 = At<u64>((void*)v145, 0x18);
      u64 t109 = (u64)&((u64*)(v148))[v147];
      u64 v149 = At<u64>((void*)l33, 0x18);
      u64 t110 = (u64)&((f32*)(v149))[l31];
      u32 v150 = At<u32>((void*)t110, 0x0);
      u64 v151 = At<u64>((void*)v144, 0x128);
      u32 v152 = At<u32>((void*)t109, 0x4);
      u64 t111 = (u64)((u64)v152 & 0x7FFull);
      u64 t112 = (u64)&((f32*)(v151))[t111];
      At<u32>((void*)t112, 0x0) = v150;
      u64 v153 = self->mUnk148;
      u32 v154 = At<u32>((void*)v153, 0x0);
      m705 = (u64)v154;
      m707 = v153;
     } else {
      m705 = l32;
      m707 = l33;
     }
     m708 = m705;
     m711 = m707;
    }
    m718 = l31;
    m719 = m708;
    m730 = m711;
    m729 = v144;
    m724 = m698;
    m723 = m697;
    goto tail23;
   }
  }
  m765 = m704;
  m764 = v144;
  m759 = m698;
  m758 = m697;
  goto tail24;
 }
 tail23:;
 {
  u64 m746;
  if ((s64)(u64)((u64)m718 + 0x1) >= (s64)(u64)(s32)(u32)m719) {
   m746 = m730;
  } else {
   u64 m741;
   u64 l34 = (u64)((u64)m718 + 0x1);
   u64 l35 = m719;
   u64 l36 = m730;
   for (;;) {
    u64 v155 = At<u64>((void*)m729, 0x120);
    u64 m734;
    u64 m737;
    if (v155 == 0) {
     m734 = l35;
     m737 = l36;
    } else {
     u64 v156 = At<u64>((void*)l36, 0x8);
     u64 t113 = (u64)&((u16*)(v156))[l34];
     u64 v157 = (u64)(s16)At<u16>((void*)t113, 0x0);
     u64 m731;
     u64 m733;
     if ((u64)(v157 + 0x1ull) != 0) {
      u64 v158 = At<u64>((void*)v155, 0x18);
      u64 t114 = (u64)&((u64*)(v158))[v157];
      u64 v159 = At<u64>((void*)l36, 0x18);
      u64 t115 = (u64)&((f32*)(v159))[l34];
      u32 v160 = At<u32>((void*)t115, 0x0);
      u64 v161 = At<u64>((void*)m729, 0x128);
      u32 v162 = At<u32>((void*)t114, 0x4);
      u64 t116 = (u64)((u64)v162 & 0x7FFull);
      u64 t117 = (u64)&((f32*)(v161))[t116];
      At<u32>((void*)t117, 0x0) = v160;
      u64 v163 = self->mUnk148;
      u32 v164 = At<u32>((void*)v163, 0x0);
      m731 = (u64)v164;
      m733 = v163;
     } else {
      m731 = l35;
      m733 = l36;
     }
     m734 = m731;
     m737 = m733;
    }
    if ((s64)(u64)((u64)l34 + 0x1) >= (s64)(u64)(s32)(u32)m734) {
     m741 = m737;
     break;
    } else {
     u64 nl34 = (u64)((u64)l34 + 0x1);
     u64 nl35 = m734;
     u64 nl36 = m737;
     l34 = nl34;
     l35 = nl35;
     l36 = nl36;
     continue;
    }
   }
   m746 = m741;
  }
  m765 = m746;
  m764 = m729;
  m759 = m724;
  m758 = m723;
  goto tail24;
 }
 tail24:;
 {
  u32 v165 = At<u32>((void*)m765, 0x20);
  if (!((s32)v165 < (s32)0x1u)) {
   u64 l37 = 0x0;
   u64 l38 = m765;
   for (;;) {
    u64 v166 = At<u64>((void*)m764, 0x120);
    u64 m772;
    f32 m769;
    if (v166 == 0) {
     m772 = l38;
     m769 = 0.0f;
    } else {
     u64 v167 = At<u64>((void*)l38, 0x28);
     u64 t118 = (u64)&((u16*)(v167))[l37];
     u64 v168 = (u64)(s16)At<u16>((void*)t118, 0x0);
     u64 m768;
     f32 m766;
     if ((u64)(v168 + 0x1ull) == 0) {
      m768 = l38;
      m766 = 0.0f;
     } else {
      u64 v169 = At<u64>((void*)l38, 0x38);
      u64 t119 = (u64)&((f32*)(v169))[l37];
      f32 v170 = At<f32>((void*)t119, 0x0);
      u64 v171 = At<u64>((void*)v166, 0x18);
      u64 v172 = At<u64>((void*)m764, 0x128);
      u64 t120 = (u64)&((u64*)(v171))[v168];
      u32 v173 = At<u32>((void*)t120, 0x4);
      u64 t121 = (u64)((u64)v173 & 0x7FFull);
      u64 t122 = (u64)&((f32*)(v172))[t121];
      At<f32>((void*)t122, 0x0) = v170;
      u64 v174 = self->mUnk148;
      m768 = v174;
      m766 = v170;
     }
     m772 = m768;
     m769 = m766;
    }
    m791 = m772;
    m779 = l37;
    m773 = m769;
    m790 = m764;
    m785 = m759;
    m784 = m758;
    goto tail25;
   }
  }
  m826 = m765;
  m825 = m764;
  m820 = m759;
  m819 = m758;
  goto tail26;
 }
 tail25:;
 {
  u64 v175 = (u64)(s32)At<u32>((void*)m791, 0x20);
  u64 m807;
  if ((s64)(u64)((u64)m779 + 0x1) < (s64)v175) {
   u64 m802;
   f32 l39 = m773;
   u64 l40 = (u64)((u64)m779 + 0x1);
   u64 l41 = m791;
   for (;;) {
    u64 v176 = At<u64>((void*)m790, 0x120);
    u64 m798;
    f32 m795;
    if (v176 == 0) {
     m798 = l41;
     m795 = l39;
    } else {
     u64 v177 = At<u64>((void*)l41, 0x28);
     u64 t123 = (u64)&((u16*)(v177))[l40];
     u64 v178 = (u64)(s16)At<u16>((void*)t123, 0x0);
     u64 m794;
     f32 m792;
     if ((u64)(v178 + 0x1ull) == 0) {
      m794 = l41;
      m792 = l39;
     } else {
      u64 v179 = At<u64>((void*)l41, 0x38);
      u64 t124 = (u64)&((f32*)(v179))[l40];
      f32 v180 = At<f32>((void*)t124, 0x0);
      u64 v181 = At<u64>((void*)v176, 0x18);
      u64 v182 = At<u64>((void*)m790, 0x128);
      u64 t125 = (u64)&((u64*)(v181))[v178];
      u32 v183 = At<u32>((void*)t125, 0x4);
      u64 t126 = (u64)((u64)v183 & 0x7FFull);
      u64 t127 = (u64)&((f32*)(v182))[t126];
      At<f32>((void*)t127, 0x0) = v180;
      u64 v184 = self->mUnk148;
      m794 = v184;
      m792 = v180;
     }
     m798 = m794;
     m795 = m792;
    }
    u64 v185 = (u64)(s32)At<u32>((void*)m798, 0x20);
    if ((s64)(u64)((u64)l40 + 0x1) < (s64)v185) {
     f32 nl39 = m795;
     u64 nl40 = (u64)((u64)l40 + 0x1);
     u64 nl41 = m798;
     l39 = nl39;
     l40 = nl40;
     l41 = nl41;
     continue;
    } else {
     m802 = m798;
     break;
    }
   }
   m807 = m802;
  } else {
   m807 = m791;
  }
  m826 = m807;
  m825 = m790;
  m820 = m785;
  m819 = m784;
  goto tail26;
 }
 tail26:;
 {
  u32 v186 = At<u32>((void*)m826, 0x40);
  if (!((s32)v186 < (s32)0x1u)) {
   u64 l42 = 0x0;
   u64 l43 = 0x0;
   u64 l44 = m826;
   for (;;) {
    u64 v187 = At<u64>((void*)m825, 0x120);
    u64 m832;
    if (v187 == 0) {
     m832 = l44;
    } else {
     u64 v188 = At<u64>((void*)l44, 0x48);
     u64 t128 = (u64)&((u16*)(v188))[l43];
     u64 v189 = (u64)(s16)At<u16>((void*)t128, 0x0);
     u64 m829;
     if ((u64)(v189 + 0x1ull) == 0) {
      m829 = l44;
     } else {
      u64 v190 = At<u64>((void*)v187, 0x18);
      u64 t129 = (u64)&((u64*)(v190))[v189];
      u64 v191 = At<u64>((void*)l44, 0x58);
      u64 v192 = At<u64>((void*)m825, 0x128);
      u64 t130 = (u64)(v191 + l42);
      u32 v193 = At<u32>((void*)t129, 0x4);
      u64 t131 = (u64)((u64)v193 & 0x7FFull);
      u64 t132 = (u64)&((f32*)(v192))[t131];
      u64 v194 = At<u64>((void*)t130, 0x0);
      u64 v195 = At<u64>((void*)t130, 0x8);
      At<u64>((void*)t132, 0x0) = v194;
      At<u64>((void*)t132, 0x8) = v195;
      u64 v196 = self->mUnk148;
      m829 = v196;
     }
     m832 = m829;
    }
    m851 = m832;
    m840 = l43;
    m839 = l42;
    m850 = m825;
    m845 = m820;
    m844 = m819;
    goto tail27;
   }
  }
  m884 = m826;
  m883 = m825;
  m878 = m820;
  m877 = m819;
  goto tail28;
 }
 tail27:;
 {
  u64 v197 = (u64)(s32)At<u32>((void*)m851, 0x40);
  u64 m865;
  if ((s64)(u64)((u64)m840 + 0x1) < (s64)v197) {
   u64 m860;
   u64 l45 = (u64)((u64)m839 + 0x10);
   u64 l46 = (u64)((u64)m840 + 0x1);
   u64 l47 = m851;
   for (;;) {
    u64 v198 = At<u64>((void*)m850, 0x120);
    u64 m857;
    if (v198 == 0) {
     m857 = l47;
    } else {
     u64 v199 = At<u64>((void*)l47, 0x48);
     u64 t133 = (u64)&((u16*)(v199))[l46];
     u64 v200 = (u64)(s16)At<u16>((void*)t133, 0x0);
     u64 m854;
     if ((u64)(v200 + 0x1ull) == 0) {
      m854 = l47;
     } else {
      u64 v201 = At<u64>((void*)v198, 0x18);
      u64 t134 = (u64)&((u64*)(v201))[v200];
      u64 v202 = At<u64>((void*)l47, 0x58);
      u64 v203 = At<u64>((void*)m850, 0x128);
      u64 t135 = (u64)(v202 + l45);
      u32 v204 = At<u32>((void*)t134, 0x4);
      u64 t136 = (u64)((u64)v204 & 0x7FFull);
      u64 t137 = (u64)&((f32*)(v203))[t136];
      u64 v205 = At<u64>((void*)t135, 0x0);
      u64 v206 = At<u64>((void*)t135, 0x8);
      At<u64>((void*)t137, 0x0) = v205;
      At<u64>((void*)t137, 0x8) = v206;
      u64 v207 = self->mUnk148;
      m854 = v207;
     }
     m857 = m854;
    }
    u64 v208 = (u64)(s32)At<u32>((void*)m857, 0x40);
    if ((s64)(u64)((u64)l46 + 0x1) < (s64)v208) {
     u64 nl45 = (u64)((u64)l45 + 0x10);
     u64 nl46 = (u64)((u64)l46 + 0x1);
     u64 nl47 = m857;
     l45 = nl45;
     l46 = nl46;
     l47 = nl47;
     continue;
    } else {
     m860 = m857;
     break;
    }
   }
   m865 = m860;
  } else {
   m865 = m851;
  }
  m884 = m865;
  m883 = m850;
  m878 = m845;
  m877 = m844;
  goto tail28;
 }
 tail28:;
 {
  u32 v209 = At<u32>((void*)m884, 0x60);
  if (!((s32)v209 < (s32)0x1u)) {
   u64 l48 = 0x0;
   u64 l49 = 0x0;
   u64 l50 = m884;
   for (;;) {
    u64 v210 = At<u64>((void*)m883, 0x120);
    u64 m890;
    if (v210 == 0) {
     m890 = l50;
    } else {
     u64 v211 = At<u64>((void*)l50, 0x68);
     u64 t138 = (u64)&((u16*)(v211))[l49];
     u64 v212 = (u64)(s16)At<u16>((void*)t138, 0x0);
     u64 m887;
     if ((u64)(v212 + 0x1ull) == 0) {
      m887 = l50;
     } else {
      u64 v213 = At<u64>((void*)v210, 0x18);
      u64 t139 = (u64)&((u64*)(v213))[v212];
      u64 v214 = At<u64>((void*)l50, 0x78);
      u64 v215 = At<u64>((void*)m883, 0x128);
      u64 t140 = (u64)(v214 + l48);
      u32 v216 = At<u32>((void*)t139, 0x4);
      u64 t141 = (u64)((u64)v216 & 0x7FFull);
      u64 t142 = (u64)&((f32*)(v215))[t141];
      u64 v217 = At<u64>((void*)t140, 0x0);
      u32 v218 = At<u32>((void*)t140, 0x8);
      At<u32>((void*)t142, 0x8) = v218;
      At<u64>((void*)t142, 0x0) = v217;
      u64 v219 = self->mUnk148;
      m887 = v219;
     }
     m890 = m887;
    }
    m909 = m890;
    m898 = l49;
    m897 = l48;
    m908 = m883;
    m903 = m878;
    m902 = m877;
    goto tail29;
   }
  }
  m936 = m878;
  m935 = m877;
  goto tail30;
 }
 tail29:;
 {
  u64 v220 = (u64)(s32)At<u32>((void*)m909, 0x60);
  if (!((s64)(u64)((u64)m898 + 0x1) >= (s64)v220)) {
   u64 l51 = (u64)((u64)m897 + 0xC);
   u64 l52 = (u64)((u64)m898 + 0x1);
   u64 l53 = m909;
   for (;;) {
    u64 v221 = At<u64>((void*)m908, 0x120);
    u64 m915;
    if (v221 == 0) {
     m915 = l53;
    } else {
     u64 v222 = At<u64>((void*)l53, 0x68);
     u64 t143 = (u64)&((u16*)(v222))[l52];
     u64 v223 = (u64)(s16)At<u16>((void*)t143, 0x0);
     u64 m912;
     if ((u64)(v223 + 0x1ull) == 0) {
      m912 = l53;
     } else {
      u64 v224 = At<u64>((void*)v221, 0x18);
      u64 t144 = (u64)&((u64*)(v224))[v223];
      u64 v225 = At<u64>((void*)l53, 0x78);
      u64 v226 = At<u64>((void*)m908, 0x128);
      u64 t145 = (u64)(v225 + l51);
      u32 v227 = At<u32>((void*)t144, 0x4);
      u64 t146 = (u64)((u64)v227 & 0x7FFull);
      u64 t147 = (u64)&((f32*)(v226))[t146];
      u64 v228 = At<u64>((void*)t145, 0x0);
      u32 v229 = At<u32>((void*)t145, 0x8);
      At<u32>((void*)t147, 0x8) = v229;
      At<u64>((void*)t147, 0x0) = v228;
      u64 v230 = self->mUnk148;
      m912 = v230;
     }
     m915 = m912;
    }
    u64 v231 = (u64)(s32)At<u32>((void*)m915, 0x60);
    if ((s64)(u64)((u64)l52 + 0x1) >= (s64)v231) {
     break;
    } else {
     u64 nl51 = (u64)((u64)l51 + 0xC);
     u64 nl52 = (u64)((u64)l52 + 0x1);
     u64 nl53 = m915;
     l51 = nl51;
     l52 = nl52;
     l53 = nl53;
     continue;
    }
   }
  }
  m936 = m903;
  m935 = m902;
  goto tail30;
 }
 tail30:;
 {
  u32 v232 = (u32)self->mUnk54;
  self->mUnk50 = 0x0;
  u32 t148 = (u32)(v232 & 0xFFFFFFF3u);
  self->mUnk54 = (u16)t148;
  u32 m943;
  u32 t150 = __atomic_sub_fetch((u32*)((u8*)m936), 0x1u, __ATOMIC_ACQ_REL);
  m943 = t150;
  if ((s32)m943 <= (s32)0x0u) {
   u64 v233 = At<u64>((void*)m935, 0x0);
   u64 v234 = At<u64>((void*)v233, 0x8);
   ((void (*)(u64, f32))v234)(m935, JUNK_S(0));
  }
  goto tail33;
 }
 tail33:;
 return 0x1;
}
