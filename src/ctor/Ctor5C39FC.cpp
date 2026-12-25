// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_7101A2AC7C[] __asm__("g_7101A2AC7C");
Pair2 Fn_71005C4244(u64, void*) __asm__("Fn_71005C4244");
u32 Fn_71005C424C(void*, u32) __asm__("Fn_71005C424C");
Pair2 Fn_71005C42E4(void*, u64) __asm__("Fn_71005C42E4");
f32 Fn_71005C44C4(u64, void*) __asm__("Fn_71005C44C4");
void Fn_71005C4674(u64, void*, u64) __asm__("Fn_71005C4674");
bool Fn_71005C4984(void*, u64, u64) __asm__("Fn_71005C4984");
void Fn_71005C49F0(u64, u64, void*) __asm__("Fn_71005C49F0");
Pair2 Fn_7100864E90(u64, void*) __asm__("Fn_7100864E90");
Pair2 Fn_71009ED69C(u64, u64) __asm__("Fn_71009ED69C");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 Fn_Get5C4328(u64, void*) __asm__("_Z9Get5C4328P9Obj5C4328m");
u64 Fn_Init5C4C18(void*, u64, void*) __asm__("_Z10Init5C4C18P9Obj5C4C18mm");
Pair2 Fn_SoundVoiceHeap_Reserve(u64, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");

struct Obj5C39FC {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x30];
 u32 mUnk80;  // 0x80
 u8 mPad84[0x1DC];
 u64 mUnk260;  // 0x260
 u32 mUnk268;  // 0x268
 u8 mPad26C[0x5BC];
 u64 mUnk828;  // 0x828
 u32 mUnk830;  // 0x830
 u8 mUnk834;  // 0x834
 u8 mPad835[0x3];
 u32 mUnk838;  // 0x838
 u8 mPad83C[0x54];
 u32 mUnk890;  // 0x890
 u8 mPad894[0x4];
 u64 mUnk898;  // 0x898
 u64 mUnk8A0;  // 0x8A0
 u8 mPad8A8[0x8];
 f32 mUnk8B0;  // 0x8B0
 u8 mPad8B4[0xD4];
 u32 mUnk988;  // 0x988
 u8 mPad98C[0x5C];
 u64 mUnk9E8;  // 0x9E8
 u32 mUnk9F0;  // 0x9F0
 f32 mUnk9F4;  // 0x9F4
 f32 mUnk9F8;  // 0x9F8
 u8 mUnk9FC;  // 0x9FC
 u8 mPad9FD[0x7];
 u8 mUnkA04;  // 0xA04
 u8 mUnkA05;  // 0xA05
};

u64 Init5C39FC(Obj5C39FC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0);

// 0x71005C39FC
u64 Init5C39FC(Obj5C39FC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
 alignas(16) u8 frame[0x90];
 u64 v0 = (u64)(s32)self->mUnk268;
 u64 m178;
 if ((u32)v0 == 0) {
  u64 v1 = self->mUnk48;
  if (v1 == 0) {
   m178 = v1;
   goto tail0;
  } else {
   u64 v2 = At<u64>((void*)v1, 0x0);
   u64 v3 = At<u64>((void*)v2, 0x10);
   return ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v3)(v1, (u8*)self + 0x40, 0x0, v3, a4, a5, a6, a7);
  }
 } else {
  u64 v4 = self->mUnk828;
  u64 t0 = (u64)(v0 + (v0 << 3));
  u64 t1 = (u64)(t0 << 3);
  f32 l0 = f0;
  u64 l1 = t1;
  u64 l2 = (u64)((u64)v4 + 0x40);
  for (;;) {
   u32 v5 = At<u32>((void*)l2, -0x8);
   f32 m0;
   if ((u32)(v5 + 0x1u) == 0) {
    m0 = l0;
   } else {
    f32 v6 = At<f32>((void*)l2, 0x0);
    f32 t2 = v6 + f0;
    At<f32>((void*)l2, 0x0) = t2;
    m0 = t2;
   }
   u64 t3 = (u64)(l1 - 0x48ull);
   if (l1 != 0x48ull) {
    f32 nl0 = m0;
    u64 nl1 = t3;
    u64 nl2 = (u64)((u64)l2 + 0x48);
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    continue;
   } else {
    break;
   }
  }
  f32 v7 = self->mUnk8B0;
  f32 t4 = v7 - f0;
  u32 v8 = (u32)self->mUnk9FC;
  f32 t5 = 0.0f - t4;
  f32 t6 = (t5 >= 0.0f) ? 0.0f : t4;
  self->mUnk8B0 = t6;
  f32 m4;
  if (v8 != 0) {
   f32 v9 = self->mUnk9F8;
   self->mUnk9FC = 0x1;
   f32 t7 = v9 - f0;
   self->mUnk9F8 = t7;
   if (!(!(t7 <= 0.0f))) {
    self->mUnk9F0 = 0x0;
    self->mUnk9FC = 0x0;
   }
   m4 = t7;
  } else {
   m4 = t6;
  }
  u64 v10 = (u64)(s32)self->mUnk268;
  u64 m25;
  u64 m22;
  u64 m30;
  void* m24;
  void* m32;
  u64 m23;
  u64 m31;
  if ((u32)v10 == 0) {
   m25 = 0x0;
   m22 = (u64)(u64)self;
   m24 = a1;
   m23 = (u64)(u64)a1;
   goto tail1;
  }
  {
   u64 v11 = self->mUnk828;
   u64 t8 = (u64)(v10 + (v10 << 3));
   u64 t9 = (u64)(t8 << 3);
   u64 m15;
   u64 m16;
   f32 l3 = m4;
   f32 l4 = t5;
   u64 l5 = (u64)(u64)self;
   u64 l6 = (u64)(u64)a1;
   u64 l7 = 0x0;
   u64 l8 = v11;
   u64 l9 = t9;
   for (;;) {
    u32 v12 = At<u32>((void*)l8, 0x0);
    u64 m8;
    u64 m9;
    u64 m10;
    if ((u32)(v12 + 0x1u) == 0) {
     m8 = l5;
     m9 = l6;
     m10 = l7;
     goto tail2;
    } else {
     u64 t10 = (u64)((u64)v12 & 0x1FFFFull);
     u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
     u64 v13 = At<u64>((void*)t12, 0x0);
     if (v13 == 0) {
      m8 = l5;
      m9 = l6;
      m10 = l7;
      goto tail2;
     } else {
      u32 v14 = At<u32>((void*)v13, 0x18);
      if (v14 != v12) {
       m8 = l5;
       m9 = l6;
       m10 = l7;
       goto tail2;
      } else {
       u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
       u32 t13 = (u32)(v15 & 0x6u);
       if (t13 != 0x2u) {
        m8 = l5;
        m9 = l6;
        m10 = l7;
        goto tail2;
       } else {
        u64 v16 = At<u64>((void*)v13, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64, f32, f32, f32))v17)(v13, l3, JUNK_S(1), l4);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        if ((u32)r1 != 0xCB0DB5E2u) {
         m8 = r1;
         m9 = y1;
         m10 = l7;
         goto tail2;
        } else {
         u32 v18 = (u32)At<u8>((void*)v13, 0x2A0);
         if (v18 != 0) {
          u32 v19 = self->mUnk9F0;
          u32 t14 = (u32)((u32)l7 + 0x1u);
          if ((s32)t14 >= (s32)v19) {
           m15 = r1;
           m16 = y1;
           break;
          } else {
           m8 = r1;
           m9 = y1;
           m10 = (u64)t14;
           goto tail2;
          }
         } else {
          m8 = r1;
          m9 = y1;
          m10 = l7;
          goto tail2;
         }
        }
       }
      }
     }
    }
    tail2:;
    {
     u64 t15 = (u64)(l9 - 0x48ull);
     if (l9 != 0x48ull) {
      u64 nl5 = m8;
      u64 nl6 = m9;
      u64 nl7 = m10;
      u64 nl8 = (u64)((u64)l8 + 0x48);
      u64 nl9 = t15;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      l8 = nl8;
      l9 = nl9;
      continue;
     } else {
      m25 = m10;
      m22 = m8;
      m24 = a1;
      m23 = m9;
      goto tail1;
     }
    }
   }
   m30 = m15;
   m32 = a1;
   m31 = m16;
   goto tail6;
  }
  tail1:;
  {
   u32 v20 = self->mUnk9F0;
   if (!((s32)(u32)m25 >= (s32)v20)) {
    f32 v21 = self->mUnk9F4;
    f32 t16 = v21 - f0;
    f32 t17 = 0.0f - t16;
    f32 t18 = (t17 >= 0.0f) ? 0.0f : t16;
    self->mUnk9F4 = t18;
   }
   m30 = m22;
   m32 = m24;
   m31 = m23;
  }
  tail6:;
  u32 v22 = self->mUnk988;
  u64 m41;
  u64 m42;
  if (v22 != 0) {
   u64 v23 = self->mUnk9E8;
   u64 m37;
   u64 m38;
   u64 l10 = m30;
   u64 l11 = v23;
   for (;;) {
    f32 v24 = At<f32>((void*)l11, 0x4);
    f32 t19 = v24 - f0;
    At<f32>((void*)l11, 0x4) = t19;
    u64 m36;
    u64 m35;
    if (t19 <= 0.0f) {
     u64 r2 = Fn_Init5C4C18((u8*)self + 0x988, l11, (u8*)l11 + 0x8);
     m36 = r2;
     m35 = r2;
    } else {
     m36 = (u64)((u64)l11 + 0x8);
     m35 = l10;
    }
    u64 v25 = self->mUnk9E8;
    u64 v26 = (u64)(s32)self->mUnk988;
    u64 t20 = (u64)(v25 + (v26 << 3));
    if (m36 == t20) {
     m37 = m35;
     m38 = m36;
     break;
    } else {
     u64 nl10 = m35;
     u64 nl11 = m36;
     l10 = nl10;
     l11 = nl11;
     continue;
    }
   }
   m41 = m37;
   m42 = m38;
  } else {
   m41 = m30;
   m42 = m31;
  }
  f32 v27 = At<f32>(self, 0x8AC);
  f32 t21 = v27 + f0;
  u32 v28 = (u32)self->mUnkA04;
  At<f32>(self, 0x8AC) = t21;
  u32 m46;
  f32 m45;
  u64 m174;
  if (v28 != 0) {
   m46 = 0x1;
   m45 = t21;
   goto tail7;
  }
  {
   u64 v29 = self->mUnk30;
   u32 v30 = At<u32>((void*)v29, 0x4C);
   u32 t22 = (u32)(v30 - 0x3u);
   if (t22 <= 0x1u) {
    f32 v31 = At<f32>((void*)v29, 0x54);
    if (!(t21 >= v31)) {
     goto tail8;
    } else {
     goto tail9;
    }
    tail9:;
    {
     self->mUnkA04 = 0x1;
     m46 = 0x1;
     m45 = t21;
     goto tail7;
    }
   } else {
    goto tail8;
   }
   tail8:;
   {
    f32 v32 = At<f32>(self, 0xA00);
    if (v32 > 0.0f) {
     f32 t23 = v32 - f0;
     f32 t24 = (t23 >= 0.0f) ? t23 : 0.0f;
     f32 v33 = G_71013BEEAC;
     At<f32>(self, 0xA00) = t24;
     f32 t25 = __builtin_fabsf(t24);
     u32 t26 = (u32)((t25 < v33) ? 1 : 0);
     self->mUnkA04 = (u8)t26;
     m46 = t26;
     m45 = t25;
     goto tail7;
    }
   }
   m174 = m41;
   goto tail12;
  }
  tail7:;
  {
   u64 m170;
   if (m46 == 0) {
    m170 = m41;
   } else {
    u32 v34 = (u32)self->mUnkA05;
    u64 m166;
    if (v34 == 0) {
     m166 = m41;
    } else {
     u64 v35 = (u64)(s32)self->mUnk268;
     self->mUnkA04 = 0x0;
     At<u32>(self, 0x8AC) = 0x0;
     At<u32>(self, 0xA00) = 0x0;
     u32 m99;
     if ((u32)v35 == 0) {
      m99 = 0x0;
     } else {
      u64 v36 = self->mUnk828;
      u64 t27 = (u64)(v35 + (v35 << 3));
      u64 t28 = (u64)(t27 << 3);
      f32 l12 = m45;
      u64 l13 = m41;
      u64 l14 = m42;
      u64 l15 = (u64)((u64)v36 + 0x38);
      u64 l16 = t28;
      for (;;) {
       u32 v37 = At<u32>((void*)l15, -0x38);
       u64 m92;
       u64 m93;
       if ((u32)(v37 + 0x1u) == 0) {
        m92 = l13;
        m93 = l14;
       } else {
        u64 t29 = (u64)((u64)v37 & 0x1FFFFull);
        u64 t31 = (u64)&((Elem10*)((u8*)m32 + 0x570160))[t29];
        u64 v38 = At<u64>((void*)t31, 0x0);
        u64 m90;
        u64 m91;
        if (v38 == 0) {
         m90 = l13;
         m91 = l14;
        } else {
         u32 v39 = At<u32>((void*)v38, 0x18);
         u64 m88;
         u64 m89;
         if (v39 != v37) {
          m88 = l13;
          m89 = l14;
         } else {
          u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
          u32 t32 = (u32)(v40 & 0x6u);
          u64 m86;
          u64 m87;
          if (t32 != 0x2u) {
           m86 = l13;
           m87 = l14;
          } else {
           u64 v41 = At<u64>((void*)v38, 0x0);
           u64 v42 = At<u64>((void*)v41, 0x10);
           Pair2 p3 = ((Pair2 (*)(u64, u64, f32, f32, f32))v42)(v38, l14, l12, JUNK_S(1), JUNK_S(2));
           u64 r3 = p3.x;
           u64 y3 = p3.y;
           u64 m84;
           u64 m85;
           if ((u32)r3 != 0xCB0DB5E2u) {
            m84 = r3;
            m85 = y3;
           } else {
            Pair2 p4 = Fn_Get5C4328(v38, m32);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u64 m77;
            u64 m74;
            u64 m79;
            u64 m75;
            u64 m80;
            u64 m69;
            u64 m70;
            if ((((u32)r4 >> 0) & 1) != 0) {
             At<u32>((void*)l15, 0x4) = 0x7F7FFFFF;
             u64 v43 = At<u64>(G_71013CB294, 0);
             u64 v44 = At<u64>(G_71013CB294, 0x8);
             u32 v45 = At<u32>(G_71013CB294, 0x10);
             At<u8>((void*)l15, 0xC) = 0x1;
             At<u32>((void*)l15, -0x20) = v45;
             u64 v46 = (u64)(s32)At<u32>((void*)l15, 0x0);
             At<u64>((void*)l15, -0x30) = v43;
             At<u64>((void*)l15, -0x28) = v44;
             if (!((u32)((u32)v46 + 0x1u) == 0)) {
              u64 v47 = self->mUnk260;
              u64 t33 = (u64)(v47 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x38u);
              m77 = t33;
              m74 = r4;
              m75 = y4;
              goto tail13;
             }
             m69 = r4;
             m70 = y4;
            } else {
             u32 v48 = (u32)At<u8>((void*)v38, 0x766);
             u64 m63;
             u64 m61;
             u64 m59;
             u64 m64;
             u64 m60;
             u64 m65;
             if (v48 != 0) {
              At<u32>((void*)l15, 0x4) = 0x0;
              u64 v49 = At<u64>((void*)v38, 0x30);
              u64 v50 = At<u64>((void*)v49, 0x98);
              u64 v51 = At<u64>((void*)v49, 0xA0);
              u32 v52 = At<u32>((void*)v49, 0xA8);
              At<u8>((void*)l15, 0xC) = 0x0;
              At<u32>((void*)l15, -0x20) = v52;
              m63 = v50;
              m61 = v51;
              m59 = r4;
              m60 = y4;
              goto tail14;
             }
             {
              u64 v53 = (u64)(s32)At<u32>((void*)l15, 0x0);
              u64 m54;
              u64 m55;
              if ((u32)((u32)v53 + 0x1u) == 0) {
               goto tail15;
              } else {
               u64 v54 = self->mUnk260;
               u64 t34 = (u64)(v54 + (u64)(s64)(s32)(u32)v53 * (u64)(s64)(s32)0x38u);
               u32 v55 = (u32)At<u8>((void*)t34, 0x34);
               if (v55 == 0) {
                goto tail15;
               } else {
                Pair2 p5 = Fn_71005C4244(v38, m32);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                if ((((u32)r5 >> 0) & 1) != 0) {
                 At<u32>((void*)l15, 0x4) = 0x0;
                 u64 v56 = At<u64>(G_71013CB294, 0);
                 u64 v57 = At<u64>(G_71013CB294, 0x8);
                 u32 v58 = At<u32>(G_71013CB294, 0x10);
                 At<u32>((void*)l15, -0x20) = v58;
                 At<u8>((void*)l15, 0xC) = 0x1;
                 m63 = v56;
                 m61 = v57;
                 m59 = r5;
                 m60 = y5;
                 goto tail14;
                } else {
                 goto tail15;
                }
               }
              }
              tail15:;
              {
               f32 r6 = Fn_71005C44C4(v38, m32);
               u64 xj6_0 = JUNK_X(0);
               u64 xj6_1 = JUNK_X(1);
               At<f32>((void*)l15, 0x4) = r6;
               u32 v59 = At<u32>((void*)v38, 0x1A4);
               u64 v60 = At<u64>((void*)v38, 0x194);
               u64 v61 = At<u64>((void*)v38, 0x19C);
               At<u8>((void*)l15, 0xC) = 0x0;
               At<u64>((void*)l15, -0x30) = v60;
               At<u64>((void*)l15, -0x28) = v61;
               At<u32>((void*)l15, -0x20) = v59;
               u64 v62 = self->mUnk30;
               u32 v63 = At<u32>((void*)v62, 0x48);
               if (!(v63 != 0x1u)) {
                u64 v64 = (u64)(s32)At<u32>((void*)l15, 0x0);
                if ((u32)((u32)v64 + 0x1u) != 0) {
                 u64 v65 = self->mUnk260;
                 u64 t35 = (u64)(v65 + (u64)(s64)(s32)(u32)v64 * (u64)(s64)(s32)0x38u);
                 m77 = t35;
                 m74 = xj6_0;
                 m75 = xj6_1;
                 goto tail13;
                }
               }
               m54 = xj6_0;
               m55 = xj6_1;
              }
              m64 = m54;
              m65 = m55;
              goto tail18;
             }
             tail14:;
             {
              At<u64>((void*)l15, -0x30) = m63;
              At<u64>((void*)l15, -0x28) = m61;
              m64 = m59;
              m65 = m60;
             }
             tail18:;
             m69 = m64;
             m70 = m65;
            }
            m79 = m69;
            m80 = m70;
            goto tail19;
            tail13:;
            {
             u32 v66 = At<u32>((void*)m77, 0x28);
             u32 t36 = (u32)(v66 - 0x1u);
             At<u32>((void*)m77, 0x28) = t36;
             At<u32>((void*)l15, 0x0) = 0xFFFFFFFF;
             m79 = m74;
             m80 = m75;
            }
            tail19:;
            m84 = m79;
            m85 = m80;
           }
           m86 = m84;
           m87 = m85;
          }
          m88 = m86;
          m89 = m87;
         }
         m90 = m88;
         m91 = m89;
        }
        m92 = m90;
        m93 = m91;
       }
       u64 t37 = (u64)(l16 - 0x48ull);
       if (l16 != 0x48ull) {
        u64 nl13 = m92;
        u64 nl14 = m93;
        u64 nl15 = (u64)((u64)l15 + 0x48);
        u64 nl16 = t37;
        l13 = nl13;
        l14 = nl14;
        l15 = nl15;
        l16 = nl16;
        continue;
       } else {
        break;
       }
      }
      u32 v67 = self->mUnk268;
      m99 = v67;
     }
     u64 t38 = (u64)(s32)m99;
     self->mUnk830 = 0x0;
     self->mUnk838 = 0x0;
     self->mUnk890 = 0x0;
     Pair2 p7 = Fn_71005C42E4((u8*)self + 0x830, t38);
     u64 r7 = p7.x;
     u64 y7 = p7.y;
     u32 v68 = self->mUnk830;
     At<u32>(frame, 0x2C) = 0x0;
     u64 m156;
     if ((s32)m99 <= (s32)0x0u) {
      u64 v69 = self->mUnk8A0;
      u64 t39 = (u64)(s32)v68;
      At<void*>(frame, 0x18) = self;
      u64 t40 = (u64)(v69 + (t39 << 2));
      Fn_71005C49F0(v69, t40, (frame + 0x18));
      m156 = 0xCB0DB5E2;
     } else {
      void* m127;
      u64 l17 = (u64)((u64)self + 0x890);
      u64 l18 = y7;
      u64 l19 = (u64)v68;
      for (;;) {
       u32 v70 = (u32)self->mUnk834;
       u32 t41 = (u32)((u32)l19 + 0x1u);
       u32 m120;
       u64 m118;
       u64 m119;
       if (t41 < 0x15u) {
        m120 = v70;
        m118 = l17;
        m119 = l18;
       } else {
        u32 m117;
        u64 m115;
        u64 m116;
        if (v70 == 0) {
         u64 t42 = (u64)(s32)t41;
         At<u64>(frame, 0x8) = l17;
         self->mUnk834 = 0x1;
         Pair2 p9 = Fn_SoundVoiceHeap_Reserve(l17, t42);
         u64 r9 = p9.x;
         u64 y9 = p9.y;
         u64 v71 = (u64)(s32)self->mUnk838;
         u64 m113;
         if ((u32)v71 == 0) {
          m113 = y9;
         } else {
          u64 t43 = (u64)(v71 << 2);
          u64 m105;
          u64 l20 = t43;
          u64 l21 = (u64)((u64)self + 0x83C);
          for (;;) {
           u64 v72 = At<u64>(frame, 0x8);
           At<u64>(frame, 0x10) = l21;
           Pair2 p10 = Fn_71009ED69C(v72, l21);
           u64 r10 = p10.x;
           u64 y10 = p10.y;
           u64 v73 = At<u64>(frame, 0x10);
           u64 t44 = (u64)(l20 - 0x4ull);
           if (l20 != 0x4ull) {
            u64 nl20 = t44;
            u64 nl21 = (u64)((u64)v73 + 0x4);
            l20 = nl20;
            l21 = nl21;
            continue;
           } else {
            m105 = y10;
            break;
           }
          }
          m113 = m105;
         }
         u64 v74 = self->mUnk898;
         self->mUnk8A0 = v74;
         u32 v75 = (u32)self->mUnk834;
         u64 v76 = At<u64>(frame, 0x8);
         m117 = v75;
         m115 = v76;
         m116 = m113;
        } else {
         m117 = v70;
         m115 = l17;
         m116 = l18;
        }
        m120 = m117;
        m118 = m115;
        m119 = m116;
       }
       u32 m123;
       u64 m121;
       u64 m122;
       if (m120 != 0) {
        At<u64>(frame, 0x8) = m118;
        Pair2 p11 = Fn_7100864E90(m118, (frame + 0x2C));
        u64 r11 = p11.x;
        u64 y11 = p11.y;
        u64 v77 = self->mUnk898;
        self->mUnk8A0 = v77;
        u64 v78 = At<u64>(frame, 0x8);
        u32 v79 = At<u32>(frame, 0x2C);
        m123 = v79;
        m121 = v78;
        m122 = y11;
       } else {
        u64 v80 = (u64)(s32)self->mUnk838;
        u32 v81 = At<u32>(frame, 0x2C);
        u64 t45 = (u64)((u8*)self + 0x83C) + (v80 << 2);
        At<u32>((void*)t45, 0x0) = v81;
        u32 v82 = self->mUnk838;
        u32 t46 = (u32)(v82 + 0x1u);
        self->mUnk838 = t46;
        m123 = v81;
        m121 = m118;
        m122 = m119;
       }
       u64 v83 = (u64)(s32)self->mUnk830;
       u32 t47 = (u32)(m123 + 0x1u);
       At<u32>(frame, 0x2C) = t47;
       self->mUnk830 = (u32)(u64)((u64)v83 + 0x1);
       if ((s32)t47 < (s32)m99) {
        u64 nl17 = m121;
        u64 nl18 = m122;
        u64 nl19 = (u64)((u64)v83 + 0x1);
        l17 = nl17;
        l18 = nl18;
        l19 = nl19;
        continue;
       } else {
        m127 = (u8*)v83 + 0x1;
        break;
       }
      }
      u64 v84 = self->mUnk8A0;
      At<void*>(frame, 0x18) = self;
      u64 t48 = (u64)(v84 + ((u64)(u64)m127 << 2));
      Fn_71005C49F0(v84, t48, (frame + 0x18));
      At<u64>(frame, 0x10) = (u64)m99;
      u64 m152;
      u64 l22 = 0x0;
      u64 l23 = 0x0;
      u64 l24 = 0xCB0DB5E2;
      for (;;) {
       u64 v85 = self->mUnk8A0;
       u64 v86 = self->mUnk828;
       u64 t49 = (u64)((u8*)v85) + (l23 << 2);
       u64 v87 = (u64)(s32)At<u32>((void*)t49, 0x0);
       u64 t50 = (u64)(v86 + (u64)(s64)(s32)(u32)v87 * (u64)(s64)(s32)0x48u);
       u32 v88 = (u32)At<u8>((void*)t50, 0x44);
       u64 m145;
       u64 m146;
       if (v88 != 0) {
        m145 = l22;
        m146 = l24;
        goto tail20;
       } else {
        u64 t51 = (u64)(v86 + (u64)(s64)(s32)(u32)v87 * (u64)(s64)(s32)0x48u);
        u32 v89 = At<u32>((void*)t51, 0x8);
        u32 v90 = At<u32>(G_71013CB294, 0);
        bool m138;
        if (!(v89 != v90)) {
         goto tail21;
        }
        {
         u32 v91 = self->mUnk80;
         bool m134;
         if ((s32)v91 < (s32)0x1u) {
          goto tail22;
         }
         {
          u64 v92 = self->mUnk260;
          u64 t52 = (u64)(-(u64)v91);
          bool m129;
          u64 l25 = (u64)((u64)v92 + 0x34);
          u64 l26 = (u64)((u64)v92 + 0x34);
          u64 l27 = 0x0;
          for (;;) {
           u32 v93 = (u32)At<u8>((void*)l26, 0x0);
           if (v93 == 0) {
            goto tail23;
           } else {
            u32 v94 = At<u32>((void*)l25, -0x20);
            if (v94 == v89) {
             if ((u32)l27 == 0x1u) {
              goto tail22;
             } else {
              u32 v95 = At<u32>((void*)l25, -0xC);
              u32 v96 = At<u32>((void*)l25, -0x8);
              if ((s32)v95 >= (s32)v96) {
               goto tail22;
              } else {
               u64 t53 = (u64)(-l27);
               bool r13 = Fn_71005C4984(self, t50, t53);
               m129 = r13;
               break;
              }
             }
            } else {
             goto tail23;
            }
           }
           tail23:;
           {
            if (t52 != (u64)((u64)l27 - 0x1)) {
             u64 nl25 = (u64)((u64)l26 + 0x38);
             u64 nl26 = (u64)((u64)l26 + 0x38);
             u64 nl27 = (u64)((u64)l27 - 0x1);
             l25 = nl25;
             l26 = nl26;
             l27 = nl27;
             continue;
            } else {
             goto tail22;
            }
           }
          }
          m134 = m129;
          goto tail26;
         }
         tail22:;
         {
          u64 t54 = (u64)(v86 + (u64)(s64)(s32)(u32)v87 * (u64)(s64)(s32)0x48u);
          u64 v97 = (u64)(s32)At<u32>((void*)t54, 0x38);
          if ((u32)((u32)v97 + 0x1u) == 0) {
           goto tail21;
          }
          u64 v98 = self->mUnk260;
          u64 t55 = (u64)(v98 + (u64)(s64)(s32)(u32)v97 * (u64)(s64)(s32)0x38u);
          u32 v99 = At<u32>((void*)t55, 0x28);
          u32 t56 = (u32)(v99 - 0x1u);
          At<u32>((void*)t55, 0x28) = t56;
          At<u32>((void*)t54, 0x38) = 0xFFFFFFFF;
          m134 = 0x0;
         }
         tail26:;
         m138 = m134;
         goto tail27;
        }
        tail21:;
        {
         m138 = 0x0;
        }
        tail27:;
        u64 t57 = (u64)(v86 + (u64)(s64)(s32)(u32)v87 * (u64)(s64)(s32)0x48u);
        u32 v100 = At<u32>((void*)t57, 0x38);
        bool m141;
        u64 m143;
        if (m138) {
         m141 = m138;
         m143 = l22;
         goto tail28;
        } else {
         if ((u32)((u32)l22 + 0x1u) == 0) {
          m141 = m138;
          m143 = l22;
          goto tail28;
         } else {
          u64 t58 = (u64)(s32)v100;
          if ((u32)(v100 + 0x1u) != 0) {
           u64 v101 = self->mUnk260;
           u64 t59 = (u64)(v101 + (u64)(s64)(s32)(u32)t58 * (u64)(s64)(s32)0x38u);
           u32 v102 = (u32)At<u8>((void*)t59, 0x34);
           if (v102 == 0) {
            goto tail30;
           } else {
            goto tail31;
           }
           tail31:;
           {
            m145 = l22;
            m146 = 0xCB0DB5E2;
            goto tail20;
           }
          } else {
           goto tail30;
          }
          tail30:;
          {
           u32 r14 = Fn_71005C424C(self, (u64)(u32)l22);
           if ((u32)(r14 + 0x1u) == 0) {
            m141 = 0x0;
            m143 = (u64)r14;
            goto tail28;
           } else {
            u32 m140;
            if (v100 == r14) {
             m140 = v100;
            } else {
             if (!((u32)(v100 + 0x1u) == 0)) {
              u64 v103 = self->mUnk260;
              u64 t60 = (u64)(v103 + (u64)(s64)(s32)(u32)t58 * (u64)(s64)(s32)0x38u);
              u32 v104 = At<u32>((void*)t60, 0x28);
              u32 t61 = (u32)(v104 - 0x1u);
              At<u32>((void*)t60, 0x28) = t61;
             }
             u64 t62 = (u64)(v86 + (u64)(s64)(s32)(u32)v87 * (u64)(s64)(s32)0x48u);
             At<u32>((void*)t57, 0x38) = r14;
             At<u32>((void*)t62, 0x40) = 0x0;
             u64 v105 = self->mUnk260;
             u64 t63 = (u64)(v105 + (u64)(s64)(s32)r14 * (u64)(s64)(s32)0x38u);
             u32 v106 = At<u32>((void*)t63, 0x28);
             u32 t64 = (u32)(v106 + 0x1u);
             At<u32>((void*)t63, 0x28) = t64;
             m140 = r14;
            }
            m145 = (u64)m140;
            m146 = 0xCB0DB5E2;
            goto tail20;
           }
          }
         }
        }
        tail28:;
        {
         if (m141) {
          m145 = m143;
          m146 = 0xCB0DB5E2;
          goto tail20;
         } else {
          if ((u32)(v100 + 0x1u) != 0) {
           m145 = m143;
           m146 = 0xCB0DB5E2;
           goto tail20;
          } else {
           m152 = 0xCB0DB5E2;
           break;
          }
         }
        }
       }
       tail20:;
       {
        u64 v107 = At<u64>(frame, 0x10);
        if ((u64)((u64)l23 + 0x1) != v107) {
         u64 nl22 = m145;
         u64 nl23 = (u64)((u64)l23 + 0x1);
         u64 nl24 = m146;
         l22 = nl22;
         l23 = nl23;
         l24 = nl24;
         continue;
        } else {
         m152 = m146;
         break;
        }
       }
      }
      m156 = m152;
     }
     u64 v108 = (u64)(s32)self->mUnk268;
     if (!((u32)v108 == 0)) {
      u64 v109 = self->mUnk828;
      u64 t65 = (u64)(v108 + (v108 << 3));
      u64 t66 = (u64)(t65 << 3);
      u64 l28 = (u64)((u64)v109 + 0x38);
      u64 l29 = t66;
      for (;;) {
       u32 v110 = (u32)At<u8>((void*)l28, 0xC);
       if (!(v110 != 0)) {
        u32 v111 = At<u32>((void*)l28, -0x38);
        if (!((u32)(v111 + 0x1u) == 0)) {
         u64 t67 = (u64)((u64)v111 & 0x1FFFFull);
         u64 t69 = (u64)&((Elem10*)((u8*)m32 + 0x570160))[t67];
         u64 v112 = At<u64>((void*)t69, 0x0);
         if (!(v112 == 0)) {
          u32 v113 = At<u32>((void*)v112, 0x18);
          if (!(v113 != v111)) {
           u32 v114 = (u32)At<u8>((void*)v112, 0x1C);
           u32 t70 = (u32)(v114 & 0x6u);
           if (!(t70 != 0x2u)) {
            u64 v115 = At<u64>((void*)v112, 0x0);
            u64 v116 = At<u64>((void*)v115, 0x10);
            u32 r15 = ((u32 (*)(u64, u64))v116)(v112, JUNK_X(1));
            if (!(r15 != (u32)m156)) {
             u64 v117 = (u64)(s32)At<u32>((void*)l28, 0x0);
             u64 v118 = self->mUnk260;
             u64 t71 = (u64)(v118 + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)0x38u);
             u64 t72 = (u64)(t71 + 0x14ull);
             Fn_71005C4674(v112, m32, t72);
            }
           }
          }
         }
        }
       }
       u64 t73 = (u64)(l29 - 0x48ull);
       if (l29 != 0x48ull) {
        u64 nl28 = (u64)((u64)l28 + 0x48);
        u64 nl29 = t73;
        l28 = nl28;
        l29 = nl29;
        continue;
       } else {
        break;
       }
      }
     }
     u32 v119 = At<u32>(G_7101A2AC7C, 0);
     u64 r17 = Fn_CEntityComponent_SendState(self, (u64)v119, m32);
     m166 = r17;
    }
    m170 = m166;
   }
   m174 = m170;
  }
  tail12:;
  m178 = m174;
  goto tail0;
 }
 tail0:;
 {
  return m178;
 }
}
