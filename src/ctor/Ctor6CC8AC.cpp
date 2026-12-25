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

extern u8 G_71013BE5E4[] __asm__("g_71013BE5E4");
extern u8 G_71013BE770[] __asm__("g_71013BE770");
extern u8 G_71013BED80[] __asm__("g_71013BED80");
extern u8 G_71013BEFDC[] __asm__("g_71013BEFDC");
extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_71002DD480(u64, void*, void*, void*, u64) __asm__("Fn_71002DD480");
void Fn_7100544F50(u64, void*, void*) __asm__("Fn_7100544F50");
Pair2 Fn_71006CD2FC(void*, void*) __asm__("Fn_71006CD2FC");
Pair2 Fn_71006CD42C(void*, void*, f32) __asm__("Fn_71006CD42C");
Pair2 Fn_71006CD50C(void*, void*, u64, u64) __asm__("Fn_71006CD50C");
u64 Fn_71006CD6C4(void*, void*) __asm__("Fn_71006CD6C4");
Pair2 Fn_71006CD8EC(void*, void*, u64, u64) __asm__("Fn_71006CD8EC");
u64 Fn_71006CEA08(void*, u64) __asm__("Fn_71006CEA08");
u64 Fn_71006CEAFC(void*, void*) __asm__("Fn_71006CEAFC");
u64 Fn_71006CEB50(u64, void*) __asm__("Fn_71006CEB50");
void Fn_71006CEBA8(void*, void*) __asm__("Fn_71006CEBA8");
u64 Fn_7100915D90(void*, void*, u64) __asm__("Fn_7100915D90");
u64 Fn_7101326388(void*, void*) __asm__("Fn_7101326388");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init1326174(void*, void*, u64, u64) __asm__("_Z11Init1326174P10Obj1326174mmm");
void Fn_Init6CD718(void*, u64, u64, u64, f32, f32, f32) __asm__("_Z10Init6CD718P9Obj6CD718fff");
void Fn_Init6CDA24(void*, void*, void*, u64, u64) __asm__("_Z10Init6CDA24P9Obj6CDA24PhS1_jj");
Result Fn_Init6CDD9C(void*, void*, void*) __asm__("_Z10Init6CDD9CP9Obj6CDD9CPhm");
void Fn_Init6CE5BC(void*, void*, void*, u64) __asm__("_Z10Init6CE5BCP9Obj6CE5BCmPhj");
f32 Fn_RandomRangeF(void*, f32, f32) __asm__("_Z12RandomRangeFPjff");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6CC8AC {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 u32 mUnk80;  // 0x80
 u8 mPad84[0x4];
 u64 mUnk88;  // 0x88
 u32 mUnk90;  // 0x90
 u8 mPad94[0x4];
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u64 mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u8 mPadB8[0x74];
 u32 mUnk12C;  // 0x12C
 u32 mUnk130;  // 0x130
 u32 mUnk134;  // 0x134
 u8 mPad138[0x4];
 f32 mUnk13C;  // 0x13C
 f32 mUnk140;  // 0x140
 u32 mUnk144;  // 0x144
 u32 mUnk148;  // 0x148
 f32 mUnk14C;  // 0x14C
 u8 mPad150[0x10];
 u32 mUnk160;  // 0x160
 u32 mUnk164;  // 0x164
 f32 mUnk168;  // 0x168
 f32 mUnk16C;  // 0x16C
 f32 mUnk170;  // 0x170
 u8 mPad174[0x10];
 f32 mUnk184;  // 0x184
 f32 mUnk188;  // 0x188
 u32 mUnk18C;  // 0x18C
 u8 mPad190[0x40];
 u8 mUnk1D0;  // 0x1D0
 u8 mPad1D1[0x7];
 u8 mUnk1D8;  // 0x1D8
 u8 mPad1D9[0x7];
 u8 mUnk1E0;  // 0x1E0
};

void Init6CC8AC(Obj6CC8AC* self, u8* a1, f32 f0);

// 0x71006CC8AC
void Init6CC8AC(Obj6CC8AC* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0xF0];
 u32 v0 = self->mUnk134;
 u64 m283;
 void* m284;
 if ((u32)(v0 + 0x1u) == 0) {
  m283 = (u64)(u64)a1;
  m284 = a1;
 } else {
  u64 v1 = self->mUnk30;
  u32 v2 = (u32)At<u8>((void*)v1, 0x7E);
  u64 v3 = G_7101822E08;
  u64 m275;
  void* m276;
  if (v2 == 0) {
   goto tail0;
  }
  {
   u32 v4 = At<u32>((void*)v1, 0x18);
   u32 t0 = (u32)(v4 - 0x1u);
   u32 v5 = self->mUnk12C;
   if (v5 != t0) {
    goto tail0;
   }
   u32 v6 = self->mUnk144;
   u32 v7 = At<u32>((void*)v1, 0x74);
   u32 m0;
   u64 m18;
   if ((s32)v6 >= (s32)v7) {
    u32 v8 = (u32)At<u8>(self, 0x1DA);
    At<u8>(self, 0x1DD) = 0x1;
    m0 = v8;
    goto tail2;
   } else {
    goto tail0;
   }
   tail2:;
   {
    self->mUnk134 = 0x3;
    void* m1;
    if (!(m0 == 0)) {
     m1 = G_71013BED80;
     goto tail4;
    }
    {
     u32 v9 = (u32)At<u8>(self, 0x1DB);
     if (!(v9 == 0)) {
      m1 = G_71013BE770;
      goto tail4;
     }
     u32 v10 = (u32)At<u8>(self, 0x1DC);
     if (!(v10 == 0)) {
      m1 = G_71013BE5E4;
      goto tail4;
     }
     u32 v11 = (u32)At<u8>(self, 0x1DD);
     if (!(v11 == 0)) {
      m1 = G_71013BEFDC;
      goto tail4;
     }
     goto tail7;
    }
    tail4:;
    {
     u64 v12 = self->mUnk20;
     u32 v13 = At<u32>((void*)m1, 0x0);
     u32 v14 = self->mUnk18;
     At<u32>(frame, 0x0) = v14;
     u64 v15 = At<u64>((void*)v12, 0x38);
     At<u8>(frame, 0x34) = 0x1;
     Fn_memcpy((frame + 0x4), v15, 0x30);
     At<u64>(frame, 0x48) = 0x0;
     At<u64>(frame, 0x50) = v3;
     for (;;) {
      u32 t1 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
      u32 t2 = (u32)(t1 + 0x1u);
      u32 t3 = t1;
      u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t4 != 0) {
       continue;
      } else {
       break;
      }
     }
     u64 v16 = self->mUnk10;
     u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x30);
     if (!((u32)v17 == 0)) {
      u64 v18 = At<u64>((void*)v16, 0x38);
      u64 t5 = (u64)(v17 << 6);
      u64 l0 = v18;
      u64 l1 = t5;
      for (;;) {
       u32 v19 = At<u32>((void*)l0, 0x0);
       if (v19 == v13) {
        Fn_FireConnection(self, a1, l0, (frame + 0x48), (frame + 0x0));
       }
       u64 t6 = (u64)(l1 - 0x40ull);
       if (l1 != 0x40ull) {
        u64 nl0 = (u64)((u64)l0 + 0x40);
        u64 nl1 = t6;
        l0 = nl0;
        l1 = nl1;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v20 = At<u64>(frame, 0x50);
     u32 m6;
     for (;;) {
      u32 t7 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
      u32 t8 = (u32)(t7 - 0x1u);
      u32 t9 = t7;
      u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t10 != 0) {
       continue;
      } else {
       m6 = t8;
       break;
      }
     }
     if ((s32)m6 <= (s32)0x0u) {
      u64 v21 = At<u64>(frame, 0x50);
      u64 v22 = At<u64>((void*)v21, 0x0);
      u64 v23 = At<u64>((void*)v22, 0x8);
      ((void (*)(u64))v23)(v21);
     }
    }
    tail7:;
    u64 v24 = self->mUnk20;
    u32 v25 = self->mUnk18;
    At<u32>(frame, 0x0) = v25;
    u64 v26 = At<u64>((void*)v24, 0x38);
    At<u8>(frame, 0x34) = 0x1;
    Fn_memcpy((frame + 0x4), v26, 0x30);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = v3;
    for (;;) {
     u32 t11 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
     u32 t12 = (u32)(t11 + 0x1u);
     u32 t13 = t11;
     u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t14 != 0) {
      continue;
     } else {
      break;
     }
    }
    u64 v27 = self->mUnk10;
    u64 v28 = (u64)(s32)At<u32>((void*)v27, 0x30);
    if (!((u32)v28 == 0)) {
     u64 v29 = At<u64>((void*)v27, 0x38);
     u64 t15 = (u64)(v28 << 6);
     u64 l2 = v29;
     u64 l3 = t15;
     for (;;) {
      u32 v30 = At<u32>((void*)l2, 0x0);
      if (v30 == 0xCC584F99u) {
       Fn_FireConnection(self, a1, l2, (frame + 0x48), (frame + 0x0));
      }
      u64 t16 = (u64)(l3 - 0x40ull);
      if (l3 != 0x40ull) {
       u64 nl2 = (u64)((u64)l2 + 0x40);
       u64 nl3 = t16;
       l2 = nl2;
       l3 = nl3;
       continue;
      } else {
       break;
      }
     }
    }
    u64 v31 = At<u64>(frame, 0x50);
    u32 m12;
    for (;;) {
     u32 t17 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
     u32 t18 = (u32)(t17 - 0x1u);
     u32 t19 = t17;
     u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t20 != 0) {
      continue;
     } else {
      m12 = t18;
      break;
     }
    }
    if ((s32)m12 <= (s32)0x0u) {
     u64 v32 = At<u64>(frame, 0x50);
     u64 v33 = At<u64>((void*)v32, 0x0);
     u64 v34 = At<u64>((void*)v33, 0x8);
     ((void (*)(u64))v34)(v32);
    }
    self->mUnk1D0 = 0x0;
    At<u32>(self, 0x1DB) = 0x0;
    At<u16>(self, 0x1D9) = 0x0;
    self->mUnk134 = 0xFFFFFFFF;
    Pair2 p6 = Fn_71006CD2FC(self, a1);
    u64 r6 = p6.x;
    u64 y6 = p6.y;
    m18 = y6;
   }
   m275 = m18;
   m276 = a1;
   goto tail8;
  }
  tail0:;
  {
   u32 v35 = (u32)At<u8>(self, 0x1DA);
   u64 m267;
   void* m268;
   if (v35 != 0) {
    goto tail9;
   }
   {
    u32 v36 = (u32)At<u8>(self, 0x1DB);
    if (v36 != 0) {
     goto tail9;
    }
    u32 v37 = (u32)At<u8>(self, 0x1DE);
    u64 m247;
    void* m248;
    if (v37 != 0) {
     goto tail9;
    }
    {
     u64 m227;
     void* m228;
     if (v0 > 0x3u) {
      m227 = (u64)(u64)a1;
      m228 = a1;
     } else {
      u64 m219;
      void* m220;
      switch (v0) {
      case 0:
       {
        u64 v38 = self->mUnk20;
        u32 v39 = self->mUnk18;
        At<u32>(frame, 0x0) = v39;
        u64 v40 = At<u64>((void*)v38, 0x38);
        At<u8>(frame, 0x34) = 0x1;
        Fn_memcpy((frame + 0x4), v40, 0x30);
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = v3;
        for (;;) {
         u32 t21 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
         u32 t22 = (u32)(t21 + 0x1u);
         u32 t23 = t21;
         u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t24 != 0) {
          continue;
         } else {
          break;
         }
        }
        u64 v41 = self->mUnk10;
        u64 v42 = (u64)(s32)At<u32>((void*)v41, 0x30);
        if (!((u32)v42 == 0)) {
         u64 v43 = At<u64>((void*)v41, 0x38);
         u64 t25 = (u64)(v42 << 6);
         u64 l4 = v43;
         u64 l5 = t25;
         for (;;) {
          u32 v44 = At<u32>((void*)l4, 0x0);
          if (v44 == 0x721EED66u) {
           Fn_FireConnection(self, a1, l4, (frame + 0x48), (frame + 0x0));
          }
          u64 t26 = (u64)(l5 - 0x40ull);
          if (l5 != 0x40ull) {
           u64 nl4 = (u64)((u64)l4 + 0x40);
           u64 nl5 = t26;
           l4 = nl4;
           l5 = nl5;
           continue;
          } else {
           break;
          }
         }
        }
        u64 v45 = At<u64>(frame, 0x50);
        u32 m26;
        for (;;) {
         u32 t27 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
         u32 t28 = (u32)(t27 - 0x1u);
         u32 t29 = t27;
         u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t30 != 0) {
          continue;
         } else {
          m26 = t28;
          break;
         }
        }
        if ((s32)m26 <= (s32)0x0u) {
         u64 v46 = At<u64>(frame, 0x50);
         u64 v47 = At<u64>((void*)v46, 0x0);
         u64 v48 = At<u64>((void*)v47, 0x8);
         ((void (*)(u64))v48)(v46);
        }
        Pair2 p10 = Fn_71006CD50C(self, a1, 0x0, 0x0);
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        self->mUnk1D0 = 0x1;
        self->mUnk134 = 0x1;
        m219 = y10;
        m220 = a1;
       }
       break;
      case 3:
       {
        goto tail11;
       }
      case 1:
       {
        f32 v49 = self->mUnk168;
        f32 t31 = v49 + f0;
        u32 v50 = self->mUnk12C;
        self->mUnk168 = t31;
        f32 v51 = self->mUnk16C;
        f32 t32 = v51 + f0;
        self->mUnk16C = t32;
        u32 v52 = At<u32>((void*)v1, 0x18);
        u32 t33 = (u32)(v52 - 0x1u);
        u64 m71;
        u32 m72;
        u64 m69;
        if (v50 != t33) {
         m71 = v1;
         m72 = v50;
         m69 = (u64)(u64)self;
        } else {
         u64 v53 = At<u64>((void*)v1, 0x20);
         u64 t34 = (u64)(s32)v50;
         u64 t35 = (u64)(v53 + (t34 << 5));
         u32 v54 = self->mUnk130;
         u32 v55 = At<u32>((void*)t35, 0x10);
         u32 t36 = (u32)(v55 - 0x1u);
         u64 m63;
         u32 m64;
         u64 m61;
         if (v54 != t36) {
          m63 = v1;
          m64 = v50;
          m61 = (u64)(u64)self;
         } else {
          u32 v56 = (u32)At<u8>((void*)v1, 0x7C);
          if (!(v56 == 0)) {
           f32 v57 = self->mUnk14C;
           f32 t37 = v57 - f0;
           self->mUnk14C = t37;
           if (t37 <= 0.0f) {
            At<u8>(self, 0x1DC) = 0x1;
            self->mUnk134 = 0x3;
           }
          }
          u32 v58 = (u32)self->mUnk1D8;
          if (v58 != 0) {
           f32 v59 = self->mUnk184;
           f32 t38 = v59 - f0;
           self->mUnk184 = t38;
           if (!(!(t38 <= 0.0f))) {
            At<u8>(self, 0x1DA) = 0x1;
           }
          }
          u32 v60 = (u32)self->mUnk1E0;
          u64 m55;
          u32 m56;
          u64 m53;
          if (v60 != 0) {
           f32 v61 = self->mUnk188;
           u64 m47;
           u32 m48;
           u64 m45;
           if (!(v61 > 0.0f)) {
            m47 = v1;
            m48 = v50;
            m45 = (u64)(u64)self;
           } else {
            f32 t39 = v61 - f0;
            self->mUnk188 = t39;
            u64 m39;
            u32 m40;
            u64 m37;
            if (!(t39 <= 0.0f)) {
             m39 = v1;
             m40 = v50;
             m37 = (u64)(u64)self;
            } else {
             u64 r11 = Fn_7101326388(self, a1);
             u32 v62 = self->mUnk12C;
             At<u8>(self, 0x1D9) = 0x1;
             u64 v63 = self->mUnk30;
             m39 = v63;
             m40 = v62;
             m37 = r11;
            }
            m47 = m39;
            m48 = m40;
            m45 = m37;
           }
           m55 = m47;
           m56 = m48;
           m53 = m45;
          } else {
           m55 = v1;
           m56 = v50;
           m53 = (u64)(u64)self;
          }
          m63 = m55;
          m64 = m56;
          m61 = m53;
         }
         m71 = m63;
         m72 = m64;
         m69 = m61;
        }
        u64 v64 = At<u64>((void*)m71, 0x20);
        u64 t40 = (u64)(s32)m72;
        u64 t41 = (u64)(v64 + (t40 << 5));
        u32 v65 = self->mUnk130;
        u32 v66 = self->mUnk148;
        u64 v67 = At<u64>((void*)t41, 0x18);
        u64 t42 = (u64)(v67 + (u64)(u64)(u32)v65 * (u64)(u64)(u32)0x88u);
        u32 v68 = At<u32>((void*)t42, 0x60);
        u32 v69 = At<u32>((void*)t42, 0x64);
        void* m187;
        u64 m194;
        void* m195;
        if ((v68 == 0x0u) ? (s32)v66 < (s32)v69 : 0) {
         m187 = a1;
         goto tail12;
        }
        {
         void* m159;
         u64 m158;
         u64 m183;
         void* m184;
         if (v68 == 0) {
          u32 v70 = self->mUnk90;
          if (!(v70 == 0)) {
           u64 v71 = self->mUnkA8;
           if (!(v71 == 0)) {
            u64 l6 = m69;
            u64 l7 = v71;
            u64 l8 = 0xC;
            for (;;) {
             u32 v72 = (u32)At<u8>((void*)l7, 0x8);
             u64 m82;
             u64 m81;
             if (v72 == 0) {
              u32 v73 = At<u32>((void*)l7, 0x0);
              At<u8>((void*)l7, 0x8) = 0x1;
              u64 m80;
              u64 m79;
              if ((u32)(v73 + 0x1u) == 0) {
               m80 = l8;
               m79 = l6;
              } else {
               u64 t43 = (u64)((u64)v73 & 0x1FFFFull);
               u64 t44 = (u64)((Stride<16>*)(u64)a1 + t43);
               u64 t45 = (u64)((u8*)t44) + 0x570160ull;
               u64 v74 = At<u64>((void*)t45, 0x0);
               u64 m78;
               u64 m77;
               if (v74 == 0) {
                m78 = l8;
                m77 = l6;
               } else {
                u32 v75 = At<u32>((void*)v74, 0x18);
                u64 m76;
                u64 m75;
                if (v75 != v73) {
                 m76 = l8;
                 m75 = l6;
                } else {
                 u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
                 u32 t46 = (u32)(v76 & 0x6u);
                 u64 m74;
                 u64 m73;
                 if (t46 != 0x2u) {
                  m74 = l8;
                  m73 = l6;
                 } else {
                  u64 v77 = At<u64>((void*)v74, 0x0);
                  u64 v78 = At<u64>((void*)v77, 0x10);
                  u64 r12 = ((u64 (*)(u64, f32))v78)(v74, JUNK_S(0));
                  if (!((u32)r12 != 0xAA8E6057u)) {
                   At<u8>((void*)v74, 0xA6) = 0x0;
                  }
                  m74 = 0xC;
                  m73 = r12;
                 }
                 m76 = m74;
                 m75 = m73;
                }
                m78 = m76;
                m77 = m75;
               }
               m80 = m78;
               m79 = m77;
              }
              m82 = m80;
              m81 = m79;
             } else {
              m82 = l8;
              m81 = l6;
             }
             u64 v79 = self->mUnk98;
             u64 v80 = self->mUnkA0;
             u64 t47 = (u64)(v80 + v79 * m82);
             u64 t48 = (u64)(((u64)((u64)l7 + 0xC) == t47) ? v80 : (u64)((u64)l7 + 0xC));
             u64 v81 = self->mUnkB0;
             if ((t48 != v81) ? t48 != 0x0ull : 0) {
              u64 nl6 = m81;
              u64 nl7 = t48;
              u64 nl8 = m82;
              l6 = nl6;
              l7 = nl7;
              l8 = nl8;
              continue;
             } else {
              break;
             }
            }
           }
          }
          f32 v82 = self->mUnk13C;
          f32 t49 = v82 - f0;
          self->mUnk13C = t49;
          if (!(t49 <= 0.0f)) {
           m187 = a1;
           goto tail12;
          } else {
           Pair2 p13 = Fn_71006CD42C(self, a1, f0);
           u64 r13 = p13.x;
           u64 y13 = p13.y;
           m159 = a1;
           m158 = y13;
           goto tail13;
          }
         }
         {
          u32 v83 = self->mUnk80;
          void* m150;
          u64 m151;
          if (v83 == 0) {
           m150 = a1;
           m151 = 0x0;
          } else {
           f32 v84 = At<f32>((void*)m71, 0x54);
           u64 v85 = self->mUnk88;
           f32 t50 = v84 * v84;
           u64 m146;
           f32 l9 = v84;
           u64 l10 = m69;
           u64 l11 = v85;
           for (;;) {
            u32 v86 = At<u32>((void*)l11, 0x0);
            u64 m143;
            if ((u32)(v86 + 0x1u) == 0) {
             m143 = l10;
            } else {
             u64 t51 = (u64)((u64)v86 & 0x1FFFFull);
             u64 t52 = (u64)(t51 << 4);
             u64 t53 = (u64)((u8*)a1 + 0x570160) + t52;
             u64 v87 = At<u64>((void*)t53, 0x0);
             u64 m141;
             if (v87 == 0) {
              m141 = l10;
             } else {
              u32 v88 = At<u32>((void*)v87, 0x18);
              u64 m139;
              if (v88 != v86) {
               m139 = l10;
              } else {
               u32 v89 = (u32)At<u8>((void*)v87, 0x1C);
               u32 t54 = (u32)(v89 & 0x6u);
               u64 m137;
               if (t54 != 0x2u) {
                m137 = l10;
               } else {
                u64 v90 = At<u64>((void*)v87, 0x0);
                u64 v91 = At<u64>((void*)v90, 0x10);
                u64 r14 = ((u64 (*)(u64, f32))v91)(v87, l9);
                u64 m134;
                if ((u32)r14 != 0xAA8E6057u) {
                 m134 = r14;
                } else {
                 u32 v92 = At<u32>((void*)v87, 0x5C);
                 u64 m128;
                 if ((u32)(v92 + 0x1u) != 0) {
                  u64 v93 = At<u64>((void*)v87, 0x20);
                  u64 v94 = At<u64>((void*)v93, 0x38);
                  u64 t55 = (u64)((u64)v92 & 0x1FFFFull);
                  u64 t56 = (u64)(t55 << 4);
                  u64 t57 = (u64)((u8*)a1 + 0x570160) + t56;
                  u64 v95 = At<u64>((void*)t57, 0x0);
                  f32 v96 = At<f32>((void*)v94, 0x3C);
                  f32 v97 = At<f32>((void*)v94, 0x40);
                  f32 v98 = At<f32>((void*)v94, 0x44);
                  f32 m113;
                  f32 m114;
                  f32 m115;
                  if (v95 == 0) {
                   m113 = v96;
                   m114 = v97;
                   m115 = v98;
                  } else {
                   u32 v99 = At<u32>((void*)v95, 0x18);
                   f32 m108;
                   f32 m109;
                   f32 m110;
                   if (v99 != v92) {
                    m108 = v96;
                    m109 = v97;
                    m110 = v98;
                   } else {
                    u32 v100 = (u32)At<u8>((void*)v95, 0x1C);
                    u32 t58 = (u32)(v100 & 0x6u);
                    f32 m104;
                    f32 m105;
                    f32 m106;
                    if (t58 != 0x2u) {
                     m104 = v96;
                     m105 = v97;
                     m106 = v98;
                    } else {
                     u64 v101 = At<u64>((void*)v95, 0x20);
                     f32 m100;
                     f32 m101;
                     f32 m102;
                     if (v101 == 0) {
                      m100 = v96;
                      m101 = v97;
                      m102 = v98;
                     } else {
                      u64 v102 = At<u64>((void*)v101, 0x38);
                      f32 v103 = At<f32>((void*)v102, 0x3C);
                      f32 v104 = At<f32>((void*)v102, 0x40);
                      f32 v105 = At<f32>((void*)v102, 0x44);
                      m100 = v103;
                      m101 = v104;
                      m102 = v105;
                     }
                     m104 = m100;
                     m105 = m101;
                     m106 = m102;
                    }
                    m108 = m104;
                    m109 = m105;
                    m110 = m106;
                   }
                   m113 = m108;
                   m114 = m109;
                   m115 = m110;
                  }
                  f32 t59 = v96 - m113;
                  f32 t60 = v97 - m114;
                  f32 t61 = v98 - m115;
                  f32 t62 = t60 * t60;
                  f32 t63 = __builtin_elementwise_fma(t59, t59, t62);
                  f32 t64 = __builtin_elementwise_fma(t61, t61, t63);
                  u64 m122;
                  if (!(t64 >= t50)) {
                   m122 = r14;
                  } else {
                   u64 r15 = Fn_71006CEA08(self, (u64)v92);
                   At<u32>((void*)v87, 0x5C) = 0xFFFFFFFF;
                   m122 = r15;
                  }
                  m128 = m122;
                 } else {
                  m128 = r14;
                 }
                 m134 = m128;
                }
                m137 = m134;
               }
               m139 = m137;
              }
              m141 = m139;
             }
             m143 = m141;
            }
            u64 v106 = self->mUnk88;
            u64 v107 = (u64)(s32)self->mUnk80;
            u64 t65 = (u64)&((f32*)(v106))[v107];
            if ((u64)((u64)l11 + 0x4) != t65) {
             u64 nl10 = m143;
             u64 nl11 = (u64)((u64)l11 + 0x4);
             l10 = nl10;
             l11 = nl11;
             continue;
            } else {
             m146 = v107;
             break;
            }
           }
           m150 = a1;
           m151 = m146;
          }
          u32 v108 = self->mUnk90;
          if (!(v108 == 0)) {
           m187 = m150;
           goto tail12;
          }
          Pair2 p16 = Fn_71006CD42C(self, m150, f0);
          u64 r16 = p16.x;
          u64 y16 = p16.y;
          if (!((u32)m151 != 0)) {
           m159 = m150;
           m158 = y16;
           goto tail13;
          }
          m183 = y16;
          m184 = m150;
          goto tail14;
         }
         tail13:;
         {
          u64 v109 = self->mUnk30;
          u64 v110 = (u64)(s32)self->mUnk12C;
          u32 v111 = self->mUnk130;
          u32 t66 = (u32)(v111 + 0x1u);
          u64 v112 = At<u64>((void*)v109, 0x20);
          u64 t67 = (u64)(v112 + (v110 << 5));
          u64 v113 = (u64)(s32)At<u32>((void*)t67, 0x10);
          u64 m177;
          if (t66 < (u32)v113) {
           self->mUnk130 = t66;
           Pair2 p17 = Fn_71006CD50C(self, m159, JUNK_X(2), v110);
           u64 r17 = p17.x;
           u64 y17 = p17.y;
           m177 = y17;
          } else {
           u32 v114 = self->mUnk144;
           u32 m165;
           if ((u32)v113 == 0) {
            m165 = 0x0;
           } else {
            u64 v115 = At<u64>((void*)t67, 0x18);
            u64 t68 = (u64)&((Stride<16>*)(v113))[v113];
            u64 t69 = (u64)(t68 << 3);
            u32 m162;
            u64 l12 = t69;
            u64 l13 = (u64)((u64)v115 + 0x64);
            u64 l14 = 0x0;
            for (;;) {
             u32 v116 = At<u32>((void*)l13, 0x0);
             u64 t70 = (u64)(l12 - 0x88ull);
             u32 t71 = (u32)(v116 + (u32)l14);
             if (l12 != 0x88ull) {
              u64 nl12 = t70;
              u64 nl13 = (u64)((u64)l13 + 0x88);
              u64 nl14 = (u64)t71;
              l12 = nl12;
              l13 = nl13;
              l14 = nl14;
              continue;
             } else {
              m162 = t71;
              break;
             }
            }
            m165 = m162;
           }
           u64 m171;
           if (v114 != m165) {
            m171 = m158;
           } else {
            self->mUnk134 = 0x2;
            u64 t72 = (u64)(v67 + (u64)(u64)(u32)v65 * (u64)(u64)(u32)0x88u);
            f32 v117 = At<f32>((void*)t72, 0x7C);
            self->mUnk140 = v117;
            Pair2 p18 = Fn_71006CD8EC(self, m159, 0x627A693C, v110);
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            m171 = y18;
           }
           m177 = m171;
          }
          m183 = m177;
          m184 = m159;
         }
         tail14:;
         m194 = m183;
         m195 = m184;
         goto tail15;
        }
        tail12:;
        {
         Pair2 p19 = Fn_71006CD42C(self, m187, f0);
         u64 r19 = p19.x;
         u64 y19 = p19.y;
         m194 = y19;
         m195 = m187;
        }
        tail15:;
        m219 = m194;
        m220 = m195;
       }
       break;
      case 2:
       {
        u32 v118 = At<u32>((void*)v1, 0x18);
        u32 t73 = (u32)(v118 - 0x1u);
        u32 v119 = self->mUnk12C;
        u32 m206;
        u64 m205;
        u64 m212;
        if (!(v119 != t73)) {
         m206 = 0x3;
         m205 = (u64)(u64)a1;
         goto tail16;
        }
        {
         f32 v120 = self->mUnk140;
         f32 t74 = v120 - f0;
         self->mUnk140 = t74;
         if (!(!(t74 <= 0.0f))) {
          if (!(((s64)(s32)v119 + (s64)(s32)0x1u) < 0)) {
           u32 v121 = At<u32>((void*)v1, 0x18);
           u32 t75 = (u32)(v119 + 0x1u);
           if (!((s32)v121 <= (s32)t75)) {
            self->mUnk12C = t75;
            self->mUnk144 = 0x0;
            self->mUnk130 = 0x0;
            self->mUnk18C = 0xFFFFFFFF;
            Pair2 p20 = Fn_71006CD50C(self, a1, 0x0, 0x0);
            u64 r20 = p20.x;
            u64 y20 = p20.y;
            m206 = 0x1;
            m205 = y20;
            goto tail16;
           }
          }
         }
         m212 = (u64)(u64)a1;
         goto tail17;
        }
        tail16:;
        {
         self->mUnk134 = m206;
         m212 = m205;
        }
        tail17:;
        m219 = m212;
        m220 = a1;
       }
       break;
      }
      m227 = m219;
      m228 = m220;
     }
     m247 = m227;
     m248 = m228;
     goto tail18;
    }
    tail11:;
    {
     u32 v122 = (u32)At<u8>(self, 0x1DC);
     void* m230;
     if (!(v122 == 0)) {
      m230 = G_71013BE5E4;
      goto tail19;
     }
     {
      u32 v123 = (u32)At<u8>(self, 0x1DD);
      if (!(v123 == 0)) {
       m230 = G_71013BEFDC;
       goto tail19;
      }
      goto tail20;
     }
     tail19:;
     {
      u64 v124 = self->mUnk20;
      u32 v125 = At<u32>((void*)m230, 0x0);
      u32 v126 = self->mUnk18;
      At<u32>(frame, 0x0) = v126;
      u64 v127 = At<u64>((void*)v124, 0x38);
      At<u8>(frame, 0x34) = 0x1;
      Fn_memcpy((frame + 0x4), v127, 0x30);
      At<u64>(frame, 0x48) = 0x0;
      At<u64>(frame, 0x50) = v3;
      for (;;) {
       u32 t76 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
       u32 t77 = (u32)(t76 + 0x1u);
       u32 t78 = t76;
       u32 t79 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t78, t77, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t79 != 0) {
        continue;
       } else {
        break;
       }
      }
      u64 v128 = self->mUnk10;
      u64 v129 = (u64)(s32)At<u32>((void*)v128, 0x30);
      if (!((u32)v129 == 0)) {
       u64 v130 = At<u64>((void*)v128, 0x38);
       u64 t80 = (u64)(v129 << 6);
       u64 l15 = v130;
       u64 l16 = t80;
       for (;;) {
        u32 v131 = At<u32>((void*)l15, 0x0);
        if (v131 == v125) {
         Fn_FireConnection(self, a1, l15, (frame + 0x48), (frame + 0x0));
        }
        u64 t81 = (u64)(l16 - 0x40ull);
        if (l16 != 0x40ull) {
         u64 nl15 = (u64)((u64)l15 + 0x40);
         u64 nl16 = t81;
         l15 = nl15;
         l16 = nl16;
         continue;
        } else {
         break;
        }
       }
      }
      u64 v132 = At<u64>(frame, 0x50);
      u32 m235;
      for (;;) {
       u32 t82 = __atomic_load_n((u32*)((u8*)v132 + 0x8), __ATOMIC_ACQUIRE);
       u32 t83 = (u32)(t82 - 0x1u);
       u32 t84 = t82;
       u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v132 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t85 != 0) {
        continue;
       } else {
        m235 = t83;
        break;
       }
      }
      if ((s32)m235 <= (s32)0x0u) {
       u64 v133 = At<u64>(frame, 0x50);
       u64 v134 = At<u64>((void*)v133, 0x0);
       u64 v135 = At<u64>((void*)v134, 0x8);
       ((void (*)(u64))v135)(v133);
      }
     }
     tail20:;
     u64 v136 = self->mUnk20;
     u32 v137 = self->mUnk18;
     At<u32>(frame, 0x0) = v137;
     u64 v138 = At<u64>((void*)v136, 0x38);
     At<u8>(frame, 0x34) = 0x1;
     Fn_memcpy((frame + 0x4), v138, 0x30);
     At<u64>(frame, 0x48) = 0x0;
     At<u64>(frame, 0x50) = v3;
     for (;;) {
      u32 t86 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
      u32 t87 = (u32)(t86 + 0x1u);
      u32 t88 = t86;
      u32 t89 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t88, t87, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t89 != 0) {
       continue;
      } else {
       break;
      }
     }
     u64 v139 = self->mUnk10;
     u64 v140 = (u64)(s32)At<u32>((void*)v139, 0x30);
     if (!((u32)v140 == 0)) {
      u64 v141 = At<u64>((void*)v139, 0x38);
      u64 t90 = (u64)(v140 << 6);
      u64 l17 = v141;
      u64 l18 = t90;
      for (;;) {
       u32 v142 = At<u32>((void*)l17, 0x0);
       if (v142 == 0xCC584F99u) {
        Fn_FireConnection(self, a1, l17, (frame + 0x48), (frame + 0x0));
       }
       u64 t91 = (u64)(l18 - 0x40ull);
       if (l18 != 0x40ull) {
        u64 nl17 = (u64)((u64)l17 + 0x40);
        u64 nl18 = t91;
        l17 = nl17;
        l18 = nl18;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v143 = At<u64>(frame, 0x50);
     u32 m241;
     for (;;) {
      u32 t92 = __atomic_load_n((u32*)((u8*)v143 + 0x8), __ATOMIC_ACQUIRE);
      u32 t93 = (u32)(t92 - 0x1u);
      u32 t94 = t92;
      u32 t95 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v143 + 0x8), &t94, t93, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t95 != 0) {
       continue;
      } else {
       m241 = t93;
       break;
      }
     }
     if ((s32)m241 <= (s32)0x0u) {
      u64 v144 = At<u64>(frame, 0x50);
      u64 v145 = At<u64>((void*)v144, 0x0);
      u64 v146 = At<u64>((void*)v145, 0x8);
      ((void (*)(u64))v146)(v144);
     }
     self->mUnk1D0 = 0x0;
     At<u32>(self, 0x1DB) = 0x0;
     At<u16>(self, 0x1D9) = 0x0;
     self->mUnk134 = 0xFFFFFFFF;
     Pair2 p27 = Fn_71006CD2FC(self, a1);
     u64 r27 = p27.x;
     u64 y27 = p27.y;
     m247 = y27;
     m248 = a1;
    }
    tail18:;
    m267 = m247;
    m268 = m248;
    goto tail21;
   }
   tail9:;
   {
    self->mUnk134 = 0x3;
    void* m250;
    if (!(v35 == 0)) {
     m250 = G_71013BED80;
     goto tail22;
    }
    {
     u32 v147 = (u32)At<u8>(self, 0x1DB);
     if (!(v147 == 0)) {
      m250 = G_71013BE770;
      goto tail22;
     }
     u32 v148 = (u32)At<u8>(self, 0x1DC);
     if (!(v148 == 0)) {
      m250 = G_71013BE5E4;
      goto tail22;
     }
     u32 v149 = (u32)At<u8>(self, 0x1DD);
     if (!(v149 == 0)) {
      m250 = G_71013BEFDC;
      goto tail22;
     }
     goto tail25;
    }
    tail22:;
    {
     u64 v150 = self->mUnk20;
     u32 v151 = At<u32>((void*)m250, 0x0);
     u32 v152 = self->mUnk18;
     At<u32>(frame, 0x0) = v152;
     u64 v153 = At<u64>((void*)v150, 0x38);
     At<u8>(frame, 0x34) = 0x1;
     Fn_memcpy((frame + 0x4), v153, 0x30);
     At<u64>(frame, 0x48) = 0x0;
     At<u64>(frame, 0x50) = v3;
     for (;;) {
      u32 t96 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
      u32 t97 = (u32)(t96 + 0x1u);
      u32 t98 = t96;
      u32 t99 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t98, t97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t99 != 0) {
       continue;
      } else {
       break;
      }
     }
     u64 v154 = self->mUnk10;
     u64 v155 = (u64)(s32)At<u32>((void*)v154, 0x30);
     if (!((u32)v155 == 0)) {
      u64 v156 = At<u64>((void*)v154, 0x38);
      u64 t100 = (u64)(v155 << 6);
      u64 l19 = v156;
      u64 l20 = t100;
      for (;;) {
       u32 v157 = At<u32>((void*)l19, 0x0);
       if (v157 == v151) {
        Fn_FireConnection(self, a1, l19, (frame + 0x48), (frame + 0x0));
       }
       u64 t101 = (u64)(l20 - 0x40ull);
       if (l20 != 0x40ull) {
        u64 nl19 = (u64)((u64)l19 + 0x40);
        u64 nl20 = t101;
        l19 = nl19;
        l20 = nl20;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v158 = At<u64>(frame, 0x50);
     u32 m255;
     for (;;) {
      u32 t102 = __atomic_load_n((u32*)((u8*)v158 + 0x8), __ATOMIC_ACQUIRE);
      u32 t103 = (u32)(t102 - 0x1u);
      u32 t104 = t102;
      u32 t105 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v158 + 0x8), &t104, t103, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t105 != 0) {
       continue;
      } else {
       m255 = t103;
       break;
      }
     }
     if ((s32)m255 <= (s32)0x0u) {
      u64 v159 = At<u64>(frame, 0x50);
      u64 v160 = At<u64>((void*)v159, 0x0);
      u64 v161 = At<u64>((void*)v160, 0x8);
      ((void (*)(u64))v161)(v159);
     }
    }
    tail25:;
    u64 v162 = self->mUnk20;
    u32 v163 = self->mUnk18;
    At<u32>(frame, 0x0) = v163;
    u64 v164 = At<u64>((void*)v162, 0x38);
    At<u8>(frame, 0x34) = 0x1;
    Fn_memcpy((frame + 0x4), v164, 0x30);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = v3;
    for (;;) {
     u32 t106 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
     u32 t107 = (u32)(t106 + 0x1u);
     u32 t108 = t106;
     u32 t109 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t108, t107, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t109 != 0) {
      continue;
     } else {
      break;
     }
    }
    u64 v165 = self->mUnk10;
    u64 v166 = (u64)(s32)At<u32>((void*)v165, 0x30);
    if (!((u32)v166 == 0)) {
     u64 v167 = At<u64>((void*)v165, 0x38);
     u64 t110 = (u64)(v166 << 6);
     u64 l21 = v167;
     u64 l22 = t110;
     for (;;) {
      u32 v168 = At<u32>((void*)l21, 0x0);
      if (v168 == 0xCC584F99u) {
       Fn_FireConnection(self, a1, l21, (frame + 0x48), (frame + 0x0));
      }
      u64 t111 = (u64)(l22 - 0x40ull);
      if (l22 != 0x40ull) {
       u64 nl21 = (u64)((u64)l21 + 0x40);
       u64 nl22 = t111;
       l21 = nl21;
       l22 = nl22;
       continue;
      } else {
       break;
      }
     }
    }
    u64 v169 = At<u64>(frame, 0x50);
    u32 m261;
    for (;;) {
     u32 t112 = __atomic_load_n((u32*)((u8*)v169 + 0x8), __ATOMIC_ACQUIRE);
     u32 t113 = (u32)(t112 - 0x1u);
     u32 t114 = t112;
     u32 t115 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v169 + 0x8), &t114, t113, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t115 != 0) {
      continue;
     } else {
      m261 = t113;
      break;
     }
    }
    if ((s32)m261 <= (s32)0x0u) {
     u64 v170 = At<u64>(frame, 0x50);
     u64 v171 = At<u64>((void*)v170, 0x0);
     u64 v172 = At<u64>((void*)v171, 0x8);
     ((void (*)(u64))v172)(v170);
    }
    self->mUnk1D0 = 0x0;
    At<u32>(self, 0x1DB) = 0x0;
    At<u16>(self, 0x1D9) = 0x0;
    self->mUnk134 = 0xFFFFFFFF;
    Pair2 p34 = Fn_71006CD2FC(self, a1);
    u64 r34 = p34.x;
    u64 y34 = p34.y;
    m267 = y34;
    m268 = a1;
   }
   tail21:;
   m275 = m267;
   m276 = m268;
  }
  tail8:;
  m283 = m275;
  m284 = m276;
 }
 u32 v173 = (u32)self->mUnk1D0;
 if (!(v173 == 0)) {
  u32 v174 = self->mUnk160;
  u32 v175 = self->mUnk164;
  if (!((s32)v174 >= (s32)v175)) {
   f32 v176 = self->mUnk170;
   f32 t116 = v176 - f0;
   self->mUnk170 = t116;
   if (t116 <= 0.0f) {
    u32 v177 = self->mUnk80;
    u32 v178 = self->mUnk90;
    u32 t117 = (u32)(v178 + v177);
    u64 v179 = self->mUnk30;
    u32 v180 = At<u32>((void*)v179, 0x58);
    if (!((s32)t117 >= (s32)v180)) {
     Fn_Init6CD718(self, m283, JUNK_X(2), JUNK_X(3), t116, JUNK_S(1), JUNK_S(2));
     u64 r36 = Fn_71006CD6C4(self, m284);
     if (!(r36 == 0)) {
      u64 v181 = self->mUnk20;
      u64 v182 = At<u64>((void*)v181, 0x90);
      u32 v183 = At<u32>((void*)v182, 0x0);
      At<u32>(frame, 0xAC) = v183;
      new ((frame + 0x48)) Result(Fn_Init6CDD9C(self, m284, (frame + 0xAC)));
      u32 v184 = At<u32>(frame, 0x48);
      if (!((u32)(v184 + 0x1u) == 0)) {
       u64 v185 = self->mUnk30;
       u32 v186 = (u32)At<u8>((void*)v185, 0x7F);
       if (v186 != 0) {
        Fn_71006CEBA8(m284, (frame + 0x48));
        u64 r39 = Fn_71006CEAFC(self, m284);
        if (!(r39 == 0)) {
         f32 v187 = At<f32>(frame, 0x58);
         f32 v188 = At<f32>(frame, 0x68);
         At<void*>(frame, 0x0) = (frame + 0xAC);
         At<f32>(frame, 0x8) = v187;
         At<f32>(frame, 0xC) = v188;
         f32 v189 = At<f32>(frame, 0x78);
         At<f32>(frame, 0x10) = v189;
         Fn_7100544F50(r39, m284, (frame + 0x0));
         u64 r41 = Fn_71006CEB50(r39, m284);
         if (!(r41 == 0)) {
          u32 v190 = self->mUnk160;
          u32 v191 = At<u32>(frame, 0x48);
          u32 t118 = (u32)(v190 + 0x1u);
          self->mUnk160 = t118;
          Fn_Init1326174(self, m284, r41, (u64)v191);
         }
        }
       } else {
        u64 v192 = (u64)(s32)self->mUnk12C;
        u64 v193 = At<u64>((void*)v185, 0x20);
        u64 t119 = (u64)(v193 + (v192 << 5));
        u32 v194 = self->mUnk130;
        u64 v195 = At<u64>((void*)t119, 0x18);
        f32 r43 = Fn_RandomRangeF((frame + 0xAC), 0.0f, 1.0f);
        u64 t120 = (u64)(v195 + (u64)(u64)(u32)v194 * (u64)(u64)(u32)0x88u);
        f32 v196 = At<f32>((void*)t120, 0x80);
        u32 m297;
        u32 m296;
        if (r43 <= v196) {
         u64 v197 = self->mUnk30;
         u32 v198 = At<u32>((void*)v197, 0x38);
         u64 r44 = Fn_7100915D90((u8*)self + 0x190, (frame + 0xAC), (u64)v198);
         Fn_Init6CE5BC(self, m284, (frame + 0x48), (u64)(u32)r44);
         u32 v199 = At<u32>(frame, 0x48);
         m297 = v199;
         m296 = (u32)r44;
        } else {
         m297 = v184;
         m296 = 0xFFFFFFFF;
        }
        At<u32>(frame, 0x0) = m297;
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        At<u8>(frame, 0x34) = 0x1;
        Fn_memcpy((frame + 0x4), (u64)(u64)(frame + 0x4C), 0x30);
        Fn_71002DD480(r36, m284, (frame + 0x0), (frame + 0x38), 0xFFFFFFFF);
        u32 v200 = At<u32>(frame, 0x38);
        if (!(v200 == 0)) {
         u32 v201 = self->mUnk160;
         u32 t121 = (u32)(v201 + 0x1u);
         self->mUnk160 = t121;
         Fn_Init6CDA24(self, m284, (frame + 0x38), (u64)m297, (u64)m296);
        }
        u64 v202 = At<u64>(frame, 0x40);
        Fn_Free(v202);
       }
      }
     }
    }
   }
  }
 }
}
