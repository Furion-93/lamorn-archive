// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BED0C[] __asm__("g_71013BED0C") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710059C674(void*, void*, u64) __asm__("Fn_710059C674");
Result Fn_710059C964(void*, void*, void*) __asm__("Fn_710059C964");
u64 Fn_71006FA0D8(void*, void*) __asm__("Fn_71006FA0D8");
Result Fn_Init59CA9C(void*, void*, void*, u64) __asm__("_Z10Init59CA9CP9Obj59CA9CmPhm");
u64 Fn_IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");
f32 Fn_Table59C9E8_Find(u64, void*) __asm__("_ZN11Table59C9E84FindEPKj");

struct Obj59BCEC {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x15C];
 f32 mUnk194;  // 0x194
 u8 mPad198[0x58];
 u32 mUnk1F0;  // 0x1F0
 u32 mUnk1F4;  // 0x1F4
 u8 mPad1F8[0x9C];
 u32 mUnk294;  // 0x294
};

struct Ret59BCEC {
 u32 mUnk00;  // 0x00
 u32 mUnk04;  // 0x04
 u8 mPad8[0x10];
};

Ret59BCEC Init59BCEC(Obj59BCEC* self, u8* a1, u32 a2, u8* a3, f32 f0, f32 f1);

// 0x710059BCEC
Ret59BCEC Init59BCEC(Obj59BCEC* self, u8* a1, u32 a2, u8* a3, f32 f0, f32 f1) {
 alignas(16) u8 frame[0x50];
 Ret59BCEC ret;
 u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
 At<u32>(frame, 0xC) = (u32)v0;
 if (!((u32)v0 == 0)) {
  u64 l0 = (u64)((u64)a3 + 0x8);
  u64 l1 = v0;
  u64 l2 = (u64)(u64)(frame + 0x10);
  for (;;) {
   u32 v1 = At<u32>((void*)l0, 0x0);
   u32 v2 = At<u32>((void*)l0, 0x4);
   u64 t0 = (u64)(l1 - 0x1ull);
   At<u32>((void*)l2, 0x0) = v1;
   At<u32>((void*)l2, 0x4) = v2;
   if (l1 != 0x1ull) {
    u64 nl0 = (u64)((u64)l0 + 0x8);
    u64 nl1 = t0;
    u64 nl2 = (u64)((u64)l2 + 0x8);
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    continue;
   } else {
    break;
   }
  }
 }
 u32 m1300;
 void* m1294;
 void* m1293;
 f32 m1273;
 f32 m1274;
 if ((s32)(u32)a2 <= (s32)0x7349F024u) {
  if ((s32)(u32)a2 <= (s32)0xE181FD5Bu) {
   if ((s32)(u32)a2 > (s32)0xC6D3EA82u) {
    u64 m157;
    void* m151;
    void* m150;
    f32 m132;
    if (!((u32)a2 != 0xC6D3EA83u)) {
     u32 v9 = At<u32>(frame, 0x10);
     u32 m88;
     void* m87;
     void* m86;
     if (v9 != 0) {
      m88 = v9;
      m87 = self;
      m86 = a1;
     } else {
      u64 v10 = self->mUnk30;
      u32 v11 = At<u32>((void*)v10, 0x19C);
      u32 m72;
      void* m56;
      void* m71;
      if (v11 == 0x1344B4AAu) {
       m56 = a1;
       goto tail3;
      }
      {
       u64 v12 = At<u64>(a1, 0x10);
       u64 v13 = At<u64>((void*)v12, 0x8);
       u64 t4 = (u64)((u8*)v13) + 0x7F5F0ull;
       u64 v14 = At<u64>((void*)t4, 0x0);
       u64 v15 = At<u64>((void*)v14, 0x50);
       u64 v16 = (u64)(s32)At<u32>((void*)v14, 0x48);
       u64 t5 = (u64)(v15 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x14u);
       u64 m38;
       if ((s32)(u32)v16 < (s32)0x1u) {
        m38 = v15;
       } else {
        u64 t6 = (u64)&((f32*)(v16))[v16];
        u64 t7 = (u64)(t6 << 2);
        u64 t8 = (u64)(((unsigned __int128)(u64)t7 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t9 = (u64)(t8 >> 4);
        u64 m32;
        u64 l3 = (u64)(u64)self;
        u64 l4 = v15;
        u64 l5 = t9;
        u64 l6 = 0x0;
        for (;;) {
         u64 t10 = (u64)(l5 >> 1);
         u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
         u64 t12 = (u64)(l5 + t11);
         u64 t13 = (u64)(l4 + t10 * 0x14ull);
         u32 v17 = At<u32>((void*)t13, 0x0);
         u64 t14 = (u64)((v17 < v11) ? t12 : t10);
         u64 t15 = (u64)((v17 < v11) ? (u64)((u64)t13 + 0x14) : l4);
         if ((s64)t14 > (s64)0x0ull) {
          u64 nl3 = t11;
          u64 nl4 = t15;
          u64 nl5 = t14;
          u64 nl6 = t10;
          l3 = nl3;
          l4 = nl4;
          l5 = nl5;
          l6 = nl6;
          continue;
         } else {
          m32 = t15;
          break;
         }
        }
        m38 = m32;
       }
       if (t5 == m38) {
        m56 = a1;
        goto tail3;
       }
       u32 v18 = At<u32>((void*)m38, 0x0);
       if (!(v11 >= v18)) {
        m56 = a1;
        goto tail3;
       }
       u64 v19 = At<u64>((void*)v14, 0x60);
       if (v19 == 0) {
        m56 = a1;
        goto tail3;
       }
       u64 t16 = (u64)(m38 - v15);
       u64 t17 = (u64)((s64)t16 >> 2);
       u64 t18 = (u64)(t17 * 0x3333333333333338ull);
       u64 t19 = (u64)((u8*)v19) + t18;
       f32 v20 = At<f32>((void*)t19, 0x0);
       u32 t20 = (u32)((v20 > 0.0f) ? 0x2u : 0x0u + 1);
       m72 = t20;
       m71 = a1;
       goto tail4;
      }
      tail3:;
      {
       m72 = 0x1;
       m71 = m56;
      }
      tail4:;
      m88 = m72;
      m87 = self;
      m86 = m71;
     }
     u64 t21 = (u64)((u64)m88 | 0x400000000ull);
     At<u64>(frame, 0x10) = t21;
     u32 v21 = At<u32>(frame, 0x18);
     u32 m129;
     f32 m105;
     if (v21 != 0) {
      m129 = v21;
      m105 = f1;
     } else {
      u64 r2 = Fn_71006FA0D8(m87, m86);
      u32 m103;
      f32 m91;
      f32 m98;
      if ((((u32)r2 >> 0) & 1) == 0) {
       m91 = 0.0f;
       goto tail5;
      }
      {
       u64 v22 = At<u64>((void*)m86, 0x10);
       u64 v23 = At<u64>((void*)v22, 0x8);
       u64 t22 = (u64)((u8*)v23) + 0x7F5F0ull;
       u64 v24 = At<u64>((void*)t22, 0x0);
       u64 v25 = At<u64>((void*)m87, 0x30);
       f32 r3 = Fn_Table59C9E8_Find(v24, (u8*)v25 + 0x1B0);
       f32 v26 = At<f32>(G_71013BED0C, 0);
       if (!(r3 < v26)) {
        m91 = v26;
        goto tail5;
       }
       m103 = 0x3;
       m98 = v26;
       goto tail6;
      }
      tail5:;
      {
       m103 = 0x1;
       m98 = m91;
      }
      tail6:;
      m129 = m103;
      m105 = m98;
     }
     u64 t23 = (u64)((u64)m129 | 0x400000000ull);
     m157 = t23;
     m151 = m87;
     m150 = m86;
     m132 = m105;
     goto tail2;
    }
    {
     if (!((u32)a2 != 0xCD8A97B8u)) {
      u32 v3 = At<u32>(frame, 0x10);
      u32 m29;
      void* m23;
      void* m22;
      if (v3 != 0) {
       m29 = v3;
       m23 = self;
       m22 = a1;
      } else {
       u64 v4 = At<u64>(a1, 0x10);
       u64 v5 = At<u64>((void*)v4, 0x8);
       u64 t1 = (u64)((u8*)v5) + 0x7F5F0ull;
       u64 v6 = At<u64>((void*)t1, 0x0);
       u64 v7 = self->mUnk30;
       u64 r0 = Fn_IsPositive5339D0(v6, (u8*)v7 + 0x19C);
       u32 t2 = (u32)(((u32)((u32)r0 & 0x1u) != 0) ? 0x1u + 1 : 0x1u);
       m29 = t2;
       m23 = self;
       m22 = a1;
      }
      u64 t3 = (u64)((u64)m29 | 0x400000000ull);
      At<u64>(frame, 0x10) = t3;
      new ((frame + 0x0)) Result(Fn_710059C964(m23, m22, (frame + 0x18)));
      u64 v8 = At<u64>(frame, 0x0);
      m157 = v8;
      m151 = m23;
      m150 = m22;
      m132 = 0.0f;
      goto tail2;
     }
     goto tail7;
    }
    tail2:;
    {
     u32 v27 = At<u32>(frame, 0x20);
     At<u64>(frame, 0x18) = m157;
     u64 m167;
     if (v27 != 0) {
      m167 = (u64)v27;
     } else {
      u32 v28 = At<u32>((void*)m151, 0x1F4);
      u64 r4 = Fn_710059C674(m151, m150, (u64)v28);
      m167 = r4;
     }
     u64 t24 = (u64)((u64)(u32)m167 | 0x400000000ull);
     At<u64>(frame, 0x20) = t24;
    }
    tail7:;
   } else {
    if ((u32)a2 != 0x92CDD2C7u) {
     if (!((u32)a2 != 0x948C8D5Eu)) {
      goto tail1;
     }
     if (!((u32)a2 != 0xA013AB47u)) {
      u32 v29 = At<u32>(frame, 0x10);
      u32 m236;
      void* m230;
      void* m229;
      f32 m215;
      f32 m216;
      if (v29 != 0) {
       m236 = v29;
       m230 = self;
       m229 = a1;
       m215 = f0;
       m216 = f1;
      } else {
       u64 v30 = At<u64>(a1, 0x10);
       u64 v31 = At<u64>((void*)v30, 0x8);
       u64 t25 = (u64)((u8*)v31) + 0x7F5F0ull;
       u64 v32 = At<u64>((void*)t25, 0x0);
       u64 v33 = self->mUnk30;
       u64 r5 = Fn_IsPositive5339D0(v32, (u8*)v33 + 0x19C);
       u32 t26 = (u32)(((u32)((u32)r5 & 0x1u) != 0) ? 0x1u + 1 : 0x1u);
       m236 = t26;
       m230 = self;
       m229 = a1;
       m215 = 0.0f;
       m216 = 0.0f;
      }
      m1300 = m236;
      m1294 = m230;
      m1293 = m229;
      m1273 = m215;
      m1274 = m216;
      goto tail0;
     }
    } else {
     u32 v34 = At<u32>(frame, 0x10);
     u64 m246;
     void* m252;
     if (v34 != 0) {
      m246 = (u64)v34;
      m252 = self;
     } else {
      u32 v35 = self->mUnk1F4;
      u64 r6 = Fn_710059C674(self, a1, (u64)v35);
      m246 = r6;
      m252 = self;
     }
     u64 t27 = (u64)((u64)(u32)m246 | 0x400000000ull);
     u32 v36 = (u32)At<u8>((void*)m252, 0x283);
     u64 t28 = (u64)((v36 != 0x0u) ? 0x400000001ull + 1 : 0x400000001ull);
     At<u64>(frame, 0x10) = t27;
     At<u64>(frame, 0x18) = t28;
    }
   }
  } else {
   if ((s32)(u32)a2 > (s32)0xF0225FFCu) {
    if ((s32)(u32)a2 > (s32)0x48F4646Bu) {
     if (!((u32)a2 != 0x6FE47F53u)) {
      goto tail9;
     }
     {
      u32 m311;
      if (!((u32)a2 != 0x48F4646Cu)) {
       u32 v37 = At<u32>(frame, 0x18);
       u32 v38 = self->mUnk294;
       u32 t29 = (u32)((v37 == 0x0u) ? v38 : v37);
       m311 = t29;
       goto tail10;
      }
      {
       if ((u32)a2 == 0x66606B30u) {
        goto tail9;
       }
       goto tail11;
      }
      tail10:;
      {
       u64 t30 = (u64)((u64)m311 | 0x400000000ull);
       At<u64>(frame, 0x18) = t30;
      }
      tail11:;
      goto tail12;
     }
     tail9:;
     {
      f32 v39 = self->mUnk194;
      u32 v40 = At<u32>(frame, 0x10);
      u32 v41 = At<u32>(frame, 0x18);
      u32 t31 = (u32)((!(v39 <= 0.0f)) ? 0x2u : 0x0u + 1);
      u32 t32 = (u32)((v40 == 0x0u) ? t31 : v40);
      u64 t33 = (u64)((u64)t32 | 0x400000000ull);
      At<u64>(frame, 0x10) = t33;
      u64 m326;
      if (v41 != 0) {
       m326 = (u64)v41;
      } else {
       u32 v42 = self->mUnk1F4;
       u64 r7 = Fn_710059C674(self, a1, (u64)v42);
       m326 = r7;
      }
      u64 t34 = (u64)((u64)(u32)m326 | 0x400000000ull);
      At<u64>(frame, 0x18) = t34;
     }
     tail12:;
    } else {
     if ((s32)(u32)a2 > (s32)0x13758192u) {
      if ((u32)a2 == 0x19D35502u) {
       goto tail8;
      }
      if ((u32)a2 == 0x13E8D597u) {
       goto tail1;
      }
      if (!((u32)a2 != 0x13758193u)) {
       u32 v43 = At<u32>(frame, 0x18);
       u32 m382;
       void* m376;
       void* m375;
       f32 m361;
       f32 m362;
       if (v43 != 0) {
        m382 = v43;
        m376 = self;
        m375 = a1;
        m361 = f0;
        m362 = f1;
       } else {
        u64 v44 = At<u64>(a1, 0x10);
        u64 v45 = At<u64>((void*)v44, 0x8);
        u64 t35 = (u64)((u8*)v45) + 0x7F5F0ull;
        u64 v46 = At<u64>((void*)t35, 0x0);
        u64 v47 = self->mUnk30;
        u64 r8 = Fn_IsPositive5339D0(v46, (u8*)v47 + 0x19C);
        u32 t36 = (u32)(((u32)((u32)r8 & 0x1u) != 0) ? 0x1u + 1 : 0x1u);
        m382 = t36;
        m376 = self;
        m375 = a1;
        m361 = 0.0f;
        m362 = 0.0f;
       }
       u64 t37 = (u64)((u64)m382 | 0x400000000ull);
       u32 v48 = At<u32>(frame, 0x20);
       At<u64>(frame, 0x18) = t37;
       u64 m392;
       if (v48 != 0) {
        m392 = (u64)v48;
       } else {
        u32 v49 = At<u32>((void*)m376, 0x1F4);
        u64 r9 = Fn_710059C674(m376, m375, (u64)v49);
        m392 = r9;
       }
       u64 t38 = (u64)((u64)(u32)m392 | 0x400000000ull);
       At<u64>(frame, 0x20) = t38;
      }
     } else {
      u32 m501;
      if (!((u32)a2 != 0x960B102u)) {
       goto tail8;
      }
      {
       if ((u32)a2 != 0xFDC0B0D8u) {
        if (!((u32)a2 != 0xF0225FFDu)) {
         u32 v50 = At<u32>(frame, 0x10);
         u32 m449;
         void* m443;
         void* m442;
         if (v50 != 0) {
          m449 = v50;
          m443 = self;
          m442 = a1;
         } else {
          u64 v51 = At<u64>(a1, 0x10);
          u64 v52 = At<u64>((void*)v51, 0x8);
          u64 t39 = (u64)((u8*)v52) + 0x7F5F0ull;
          u64 v53 = At<u64>((void*)t39, 0x0);
          u64 v54 = self->mUnk30;
          u64 r10 = Fn_IsPositive5339D0(v53, (u8*)v54 + 0x19C);
          u32 t40 = (u32)(((u32)((u32)r10 & 0x1u) != 0) ? 0x1u + 1 : 0x1u);
          m449 = t40;
          m443 = self;
          m442 = a1;
         }
         u64 t41 = (u64)((u64)m449 | 0x400000000ull);
         At<u64>(frame, 0x10) = t41;
         new ((frame + 0x0)) Result(Fn_710059C964(m443, m442, (frame + 0x18)));
         u64 v55 = At<u64>(frame, 0x0);
         u32 v56 = At<u32>(frame, 0x20);
         At<u64>(frame, 0x18) = v55;
         u64 m451;
         if (v56 != 0) {
          m451 = (u64)v56;
         } else {
          u32 v57 = At<u32>((void*)m443, 0x1F4);
          u64 r12 = Fn_710059C674(m443, m442, (u64)v57);
          m451 = r12;
         }
         u64 t42 = (u64)((u64)(u32)m451 | 0x400000000ull);
         At<u64>(frame, 0x20) = t42;
        }
       } else {
        u32 v58 = At<u32>(frame, 0x10);
        if (!(v58 != 0)) {
         u32 v59 = self->mUnk1F0;
         m501 = v59;
         goto tail15;
        }
        u64 t43 = (u64)((u64)v58 | 0x400000000ull);
        At<u64>(frame, 0x10) = t43;
       }
       goto tail16;
      }
      tail15:;
      {
       u64 r13 = Fn_710059C674(self, a1, (u64)m501);
       u64 t44 = (u64)((u64)(u32)r13 | 0x400000000ull);
       At<u64>(frame, 0x10) = t44;
      }
      tail16:;
     }
    }
   } else {
    if ((s32)(u32)a2 > (s32)0xE7DFA2C6u) {
     if ((u32)a2 == 0xEEBDCF2Du) {
      goto tail8;
     }
     if ((u32)a2 == 0xE7DFA2C7u) {
      goto tail8;
     }
     if ((u32)a2 == 0xE8829CEFu) {
      goto tail8;
     }
    } else {
     if (!((u32)a2 != 0xE181FD5Cu)) {
      u32 v60 = At<u32>(frame, 0x18);
      u32 m628;
      void* m627;
      void* m626;
      f32 m614;
      if (v60 != 0) {
       m628 = v60;
       m627 = self;
       m626 = a1;
       m614 = f0;
      } else {
       u64 v61 = self->mUnk30;
       u32 v62 = At<u32>((void*)v61, 0x19C);
       u32 m612;
       void* m596;
       void* m611;
       f32 m599;
       if (v62 == 0x1344B4AAu) {
        m596 = a1;
        goto tail19;
       }
       {
        u64 v63 = At<u64>(a1, 0x10);
        u64 v64 = At<u64>((void*)v63, 0x8);
        u64 t45 = (u64)((u8*)v64) + 0x7F5F0ull;
        u64 v65 = At<u64>((void*)t45, 0x0);
        u64 v66 = At<u64>((void*)v65, 0x50);
        u64 v67 = (u64)(s32)At<u32>((void*)v65, 0x48);
        u64 t46 = (u64)(v66 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x14u);
        u64 m578;
        if ((s32)(u32)v67 < (s32)0x1u) {
         m578 = v66;
        } else {
         u64 t47 = (u64)(v67 + (v67 << 2));
         u64 t48 = (u64)(t47 << 2);
         u64 t49 = (u64)(((unsigned __int128)(u64)t48 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
         u64 t50 = (u64)(t49 >> 4);
         u64 m572;
         u64 l7 = (u64)(u64)self;
         u64 l8 = v66;
         u64 l9 = t50;
         u64 l10 = 0x0;
         for (;;) {
          u64 t51 = (u64)(l9 >> 1);
          u64 t52 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
          u64 t53 = (u64)(l9 + t52);
          u64 t54 = (u64)(l8 + t51 * 0x14ull);
          u32 v68 = At<u32>((void*)t54, 0x0);
          u64 t55 = (u64)((v68 < v62) ? t53 : t51);
          u64 t56 = (u64)((v68 < v62) ? (u64)((u64)t54 + 0x14) : l8);
          if ((s64)t55 > (s64)0x0ull) {
           u64 nl7 = t52;
           u64 nl8 = t56;
           u64 nl9 = t55;
           u64 nl10 = t51;
           l7 = nl7;
           l8 = nl8;
           l9 = nl9;
           l10 = nl10;
           continue;
          } else {
           m572 = t56;
           break;
          }
         }
         m578 = m572;
        }
        if (t46 == m578) {
         m596 = a1;
         goto tail19;
        }
        u32 v69 = At<u32>((void*)m578, 0x0);
        if (!(v62 >= v69)) {
         m596 = a1;
         goto tail19;
        }
        u64 v70 = At<u64>((void*)v65, 0x60);
        if (v70 == 0) {
         m596 = a1;
         goto tail19;
        }
        u64 t57 = (u64)(m578 - v66);
        u64 t58 = (u64)((s64)t57 >> 2);
        u64 t59 = (u64)(t58 * 0x3333333333333338ull);
        u64 t60 = (u64)((u8*)v70) + t59;
        f32 v71 = At<f32>((void*)t60, 0x0);
        u32 t61 = (u32)((v71 > 0.0f) ? 0x2u : 0x0u + 1);
        m612 = t61;
        m611 = a1;
        m599 = v71;
        goto tail20;
       }
       tail19:;
       {
        m612 = 0x1;
        m611 = m596;
        m599 = f0;
       }
       tail20:;
       m628 = m612;
       m627 = self;
       m626 = m611;
       m614 = m599;
      }
      u64 t62 = (u64)((u64)m628 | 0x400000000ull);
      u32 v72 = At<u32>(frame, 0x20);
      At<u64>(frame, 0x18) = t62;
      u64 m638;
      if (v72 != 0) {
       m638 = (u64)v72;
      } else {
       u32 v73 = At<u32>((void*)m627, 0x1F4);
       u64 r14 = Fn_710059C674(m627, m626, (u64)v73);
       m638 = r14;
      }
      u64 t63 = (u64)((u64)(u32)m638 | 0x400000000ull);
      At<u64>(frame, 0x20) = t63;
     }
    }
   }
   goto tail21;
   tail8:;
   {
    u32 v74 = At<u32>(frame, 0x10);
    u64 m753;
    if (v74 != 0) {
     m753 = (u64)v74;
    } else {
     u32 v75 = self->mUnk1F4;
     u64 r15 = Fn_710059C674(self, a1, (u64)v75);
     m753 = r15;
    }
    u64 t64 = (u64)((u64)(u32)m753 | 0x400000000ull);
    At<u64>(frame, 0x10) = t64;
   }
   tail21:;
  }
  goto tail22;
  tail1:;
  {
   u32 v76 = self->mUnk1F4;
   new ((frame + 0x0)) Result(Fn_Init59CA9C(self, a1, (frame + 0x10), (u64)v76));
   u64 v77 = At<u64>(frame, 0x0);
   At<u64>(frame, 0x10) = v77;
  }
  tail22:;
 } else {
  u32 m1214;
  if (!((u32)a2 != 0x7349F025u)) {
   u32 v118 = At<u32>(frame, 0x10);
   u32 m1187;
   void* m1186;
   void* m1185;
   f32 m1173;
   if (v118 != 0) {
    m1187 = v118;
    m1186 = self;
    m1185 = a1;
    m1173 = f0;
   } else {
    u64 v119 = self->mUnk30;
    u32 v120 = At<u32>((void*)v119, 0x19C);
    u32 m1171;
    void* m1155;
    void* m1170;
    f32 m1158;
    if (v120 == 0x1344B4AAu) {
     m1155 = a1;
     goto tail40;
    }
    {
     u64 v121 = At<u64>(a1, 0x10);
     u64 v122 = At<u64>((void*)v121, 0x8);
     u64 t89 = (u64)((u8*)v122) + 0x7F5F0ull;
     u64 v123 = At<u64>((void*)t89, 0x0);
     u64 v124 = At<u64>((void*)v123, 0x50);
     u64 v125 = (u64)(s32)At<u32>((void*)v123, 0x48);
     u64 t90 = (u64)(v124 + (u64)(s64)(s32)(u32)v125 * (u64)(s64)(s32)0x14u);
     u64 m1137;
     if ((s32)(u32)v125 < (s32)0x1u) {
      m1137 = v124;
     } else {
      u64 t91 = (u64)&((f32*)(v125))[v125];
      u64 t92 = (u64)(t91 << 2);
      u64 t93 = (u64)(((unsigned __int128)(u64)t92 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
      u64 t94 = (u64)(t93 >> 4);
      u64 m1131;
      u64 l15 = (u64)(u64)self;
      u64 l16 = v124;
      u64 l17 = t94;
      u64 l18 = 0x0;
      for (;;) {
       u64 t95 = (u64)(l17 >> 1);
       u64 t96 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
       u64 t97 = (u64)(l17 + t96);
       u64 t98 = (u64)(l16 + t95 * 0x14ull);
       u32 v126 = At<u32>((void*)t98, 0x0);
       u64 t99 = (u64)((v126 < v120) ? t97 : t95);
       u64 t100 = (u64)((v126 < v120) ? (u64)((u64)t98 + 0x14) : l16);
       if ((s64)t99 > (s64)0x0ull) {
        u64 nl15 = t96;
        u64 nl16 = t100;
        u64 nl17 = t99;
        u64 nl18 = t95;
        l15 = nl15;
        l16 = nl16;
        l17 = nl17;
        l18 = nl18;
        continue;
       } else {
        m1131 = t100;
        break;
       }
      }
      m1137 = m1131;
     }
     if (t90 == m1137) {
      m1155 = a1;
      goto tail40;
     }
     u32 v127 = At<u32>((void*)m1137, 0x0);
     if (!(v120 >= v127)) {
      m1155 = a1;
      goto tail40;
     }
     u64 v128 = At<u64>((void*)v123, 0x60);
     if (v128 == 0) {
      m1155 = a1;
      goto tail40;
     }
     u64 t101 = (u64)(m1137 - v124);
     u64 t102 = (u64)((s64)t101 >> 2);
     u64 t103 = (u64)(t102 * 0x3333333333333338ull);
     u64 t104 = (u64)((u8*)v128) + t103;
     f32 v129 = At<f32>((void*)t104, 0x0);
     u32 t105 = (u32)((v129 > 0.0f) ? 0x2u : 0x0u + 1);
     m1171 = t105;
     m1170 = a1;
     m1158 = v129;
     goto tail41;
    }
    tail40:;
    {
     m1171 = 0x1;
     m1170 = m1155;
     m1158 = f0;
    }
    tail41:;
    m1187 = m1171;
    m1186 = self;
    m1185 = m1170;
    m1173 = m1158;
   }
   m1300 = m1187;
   m1294 = m1186;
   m1293 = m1185;
   m1273 = m1173;
   m1274 = f1;
   goto tail0;
  }
  {
   if (!((u32)a2 != 0x773E7950u)) {
    u32 v86 = At<u32>(frame, 0x10);
    u64 m911;
    void* m917;
    if (v86 != 0) {
     m911 = (u64)v86;
     m917 = self;
    } else {
     u32 v87 = self->mUnk1F4;
     u64 r20 = Fn_710059C674(self, a1, (u64)v87);
     m911 = r20;
     m917 = self;
    }
    u64 t69 = (u64)((u64)(u32)m911 | 0x400000000ull);
    At<u64>(frame, 0x10) = t69;
    u32 v88 = At<u32>(frame, 0x18);
    u32 m1128;
    if (v88 == 0) {
     u32 v89 = (u32)At<u8>((void*)m917, 0x23C);
     u32 m1102;
     if (!(v89 == 0)) {
      goto tail24;
     }
     {
      u64 v90 = At<u64>((void*)m917, 0x20);
      u64 v91 = At<u64>((void*)v90, 0xF0);
      u64 v92 = (u64)(s32)At<u32>((void*)v90, 0xE8);
      u64 m928;
      u64 m935;
      if ((u32)v92 == 0) {
       m928 = v91;
       goto tail25;
      }
      {
       u64 t70 = (u64)(v92 << 2);
       u64 l11 = v91;
       u64 l12 = t70;
       for (;;) {
        u32 v93 = At<u32>((void*)l11, 0x0);
        if (v93 == 0x953DCBCFu) {
         m928 = l11;
         goto tail25;
        } else {
         u64 t71 = (u64)(l12 - 0x4ull);
         if (l12 != 0x4ull) {
          u64 nl11 = (u64)((u64)l11 + 0x4);
          u64 nl12 = t71;
          l11 = nl11;
          l12 = nl12;
          continue;
         } else {
          break;
         }
        }
       }
       m935 = (u64)(u64)G_71013CE3C0;
       goto tail26;
      }
      tail25:;
      {
       u64 t72 = (u64)&((f32*)(v91))[v92];
       u64 m931;
       if (m928 == t72) {
        m931 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v94 = At<u64>((void*)v90, 0xB0);
        u64 t73 = (u64)(m928 - v91);
        u64 t74 = (u64)(v94 + t73);
        m931 = t74;
       }
       m935 = m931;
      }
      tail26:;
      u32 v95 = At<u32>((void*)m935, 0x0);
      u32 m1053;
      if ((u32)(v95 + 0x1u) == 0) {
       goto tail27;
      } else {
       u64 t75 = (u64)((u64)v95 & 0x1FFFFull);
       u64 t76 = (u64)((u64)(u64)a1 + (t75 << 4));
       u64 t77 = (u64)((u8*)t76) + 0x570160ull;
       u64 v96 = At<u64>((void*)t77, 0x0);
       if (v96 == 0) {
        goto tail27;
       } else {
        u32 v97 = At<u32>((void*)v96, 0x18);
        if (v97 != v95) {
         goto tail27;
        } else {
         u32 v98 = (u32)At<u8>((void*)v96, 0x1C);
         u32 t78 = (u32)(v98 & 0x6u);
         if (t78 != 0x2u) {
          goto tail27;
         } else {
          u64 v99 = At<u64>((void*)v96, 0x0);
          u64 v100 = At<u64>((void*)v99, 0x10);
          u64 r21 = ((u64 (*)(u64))v100)(v96);
          if ((u32)r21 != 0x953DCBCFu) {
           goto tail27;
          } else {
           u64 v101 = At<u64>((void*)v96, 0x0);
           u64 v102 = At<u64>((void*)v101, 0x10);
           u64 r22 = ((u64 (*)(u64))v102)(v96);
           if ((u32)r22 != 0x953DCBCFu) {
            goto tail27;
           } else {
            u32 v103 = (u32)At<u8>((void*)v96, 0xD2);
            if (v103 != 0) {
             goto tail24;
            } else {
             goto tail27;
            }
           }
          }
         }
        }
       }
      }
      tail27:;
      {
       u64 v104 = At<u64>((void*)m917, 0x20);
       u64 v105 = At<u64>((void*)v104, 0xF0);
       u64 v106 = (u64)(s32)At<u32>((void*)v104, 0xE8);
       u64 m968;
       u64 m975;
       if ((u32)v106 == 0) {
        m968 = v105;
        goto tail34;
       }
       {
        u64 t79 = (u64)(v106 << 2);
        u64 l13 = v105;
        u64 l14 = t79;
        for (;;) {
         u32 v107 = At<u32>((void*)l13, 0x0);
         if (v107 == 0xAD5E5963u) {
          m968 = l13;
          goto tail34;
         } else {
          u64 t80 = (u64)(l14 - 0x4ull);
          if (l14 != 0x4ull) {
           u64 nl13 = (u64)((u64)l13 + 0x4);
           u64 nl14 = t80;
           l13 = nl13;
           l14 = nl14;
           continue;
          } else {
           break;
          }
         }
        }
        m975 = (u64)(u64)G_71013CE3C0;
        goto tail35;
       }
       tail34:;
       {
        u64 t81 = (u64)&((f32*)(v105))[v106];
        u64 m971;
        if (m968 == t81) {
         m971 = (u64)(u64)G_71013CE3C0;
        } else {
         u64 v108 = At<u64>((void*)v104, 0xB0);
         u64 t82 = (u64)(m968 - v105);
         u64 t83 = (u64)(v108 + t82);
         m971 = t83;
        }
        m975 = m971;
       }
       tail35:;
       u32 v109 = At<u32>((void*)m975, 0x0);
       u32 m1029;
       if ((u32)(v109 + 0x1u) == 0) {
        goto tail36;
       }
       {
        u64 t84 = (u64)((u64)v109 & 0x1FFFFull);
        u64 t85 = (u64)((u64)(u64)a1 + (t84 << 4));
        u64 t86 = (u64)((u8*)t85) + 0x570160ull;
        u64 v110 = At<u64>((void*)t86, 0x0);
        if (v110 == 0) {
         goto tail36;
        }
        u32 v111 = At<u32>((void*)v110, 0x18);
        if (v111 != v109) {
         goto tail36;
        }
        u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
        u32 t87 = (u32)(v112 & 0x6u);
        if (t87 != 0x2u) {
         goto tail36;
        }
        u64 v113 = At<u64>((void*)v110, 0x0);
        u64 v114 = At<u64>((void*)v113, 0x10);
        u64 r23 = ((u64 (*)(u64))v114)(v110);
        if ((u32)r23 != 0xAD5E5963u) {
         goto tail36;
        }
        u64 v115 = At<u64>((void*)v110, 0x0);
        u64 v116 = At<u64>((void*)v115, 0x10);
        u64 r24 = ((u64 (*)(u64))v116)(v110);
        u32 m981;
        if ((u32)r24 != 0xAD5E5963u) {
         m981 = 0x1;
        } else {
         u32 v117 = (u32)At<u8>((void*)v110, 0x2B0);
         u32 t88 = (u32)((v117 != 0x0u) ? 0x1u + 1 : 0x1u);
         m981 = t88;
        }
        m1029 = m981;
        goto tail38;
       }
       tail36:;
       {
        m1029 = 0x1;
       }
       tail38:;
       m1053 = m1029;
      }
      m1102 = m1053;
      goto tail39;
     }
     tail24:;
     {
      m1102 = 0x3;
     }
     tail39:;
     m1128 = m1102;
    } else {
     m1128 = v88;
    }
    m1214 = m1128;
    goto tail23;
   }
   if (!((u32)a2 != 0x76964B29u)) {
    u32 v78 = At<u32>(frame, 0x10);
    u32 m875;
    void* m869;
    void* m868;
    if (v78 != 0) {
     m875 = v78;
     m869 = self;
     m868 = a1;
    } else {
     u64 v79 = At<u64>(a1, 0x10);
     u64 v80 = At<u64>((void*)v79, 0x8);
     u64 t65 = (u64)((u8*)v80) + 0x7F5F0ull;
     u64 v81 = At<u64>((void*)t65, 0x0);
     u64 v82 = self->mUnk30;
     u64 r17 = Fn_IsPositive5339D0(v81, (u8*)v82 + 0x19C);
     u32 t66 = (u32)(((u32)((u32)r17 & 0x1u) != 0) ? 0x1u + 1 : 0x1u);
     m875 = t66;
     m869 = self;
     m868 = a1;
    }
    u64 t67 = (u64)((u64)m875 | 0x400000000ull);
    At<u64>(frame, 0x10) = t67;
    new ((frame + 0x0)) Result(Fn_710059C964(m869, m868, (frame + 0x18)));
    u64 v83 = At<u64>(frame, 0x0);
    u32 v84 = At<u32>(frame, 0x20);
    At<u64>(frame, 0x18) = v83;
    u64 m877;
    if (v84 != 0) {
     m877 = (u64)v84;
    } else {
     u32 v85 = At<u32>((void*)m869, 0x1F4);
     u64 r19 = Fn_710059C674(m869, m868, (u64)v85);
     m877 = r19;
    }
    u64 t68 = (u64)((u64)(u32)m877 | 0x400000000ull);
    At<u64>(frame, 0x20) = t68;
   }
   goto tail42;
  }
  tail23:;
  {
   u64 t106 = (u64)((u64)m1214 | 0x400000000ull);
   At<u64>(frame, 0x18) = t106;
  }
  tail42:;
 }
 goto tail43;
 tail0:;
 {
  u32 v130 = At<u32>(frame, 0x18);
  u64 t107 = (u64)((u64)m1300 | 0x400000000ull);
  At<u64>(frame, 0x10) = t107;
  u64 m1310;
  if (v130 != 0) {
   m1310 = (u64)v130;
  } else {
   u32 v131 = At<u32>((void*)m1294, 0x1F4);
   u64 r25 = Fn_710059C674(m1294, m1293, (u64)v131);
   m1310 = r25;
  }
  u64 t108 = (u64)((u64)(u32)m1310 | 0x400000000ull);
  At<u64>(frame, 0x18) = t108;
 }
 tail43:;
 u64 v132 = (u64)(s32)At<u32>(frame, 0xC);
 ret.mUnk00 = (u32)a2;
 ret.mUnk04 = (u32)v132;
 if (!((u32)v132 == 0)) {
  u64 l19 = (u64)(u64)(frame + 0x10);
  u64 l20 = v132;
  u64 l21 = (u64)(u64)(u8*)&ret + 0x8;
  for (;;) {
   u32 v133 = At<u32>((void*)l19, 0x0);
   u32 v134 = At<u32>((void*)l19, 0x4);
   u64 t109 = (u64)(l20 - 0x1ull);
   At<u32>((void*)l21, 0x0) = v133;
   At<u32>((void*)l21, 0x4) = v134;
   if (l20 != 0x1ull) {
    u64 nl19 = (u64)((u64)l19 + 0x8);
    u64 nl20 = t109;
    u64 nl21 = (u64)((u64)l21 + 0x8);
    l19 = nl19;
    l20 = nl20;
    l21 = nl21;
    continue;
   } else {
    break;
   }
  }
 }
 return ret;
}
