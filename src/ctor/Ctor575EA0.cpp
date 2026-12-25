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

extern u8 G_7100F4BAF0[] __asm__("g_7100F4BAF0");
extern u8 G_7100F4BB10[] __asm__("g_7100F4BB10");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101783FF8[] __asm__("g_7101783FF8");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BE9D0[] __asm__("g_71017BE9D0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
extern u8 G_71017BEA40[] __asm__("g_71017BEA40");
extern u8 G_71017C7898[] __asm__("g_71017C7898");
extern u8 G_71017C78C0[] __asm__("g_71017C78C0");
extern u8 G_71017C7938[] __asm__("g_71017C7938");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_71018745E8[] __asm__("g_71018745E8");
extern u64 G_7101874E00 __asm__("g_7101874E00");
Pair2 Fn_7100127150(void*, void*, void*) __asm__("Fn_7100127150");
Pair2 Fn_71001558A4(u64, u64, u64) __asm__("Fn_71001558A4");
void Fn_71002DBFFC(void*, u64) __asm__("Fn_71002DBFFC");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
Pair2 Fn_7100576B40(void*, u64, u64, void*) __asm__("Fn_7100576B40");
u64 Fn_7100577064(u64, void*, u64) __asm__("Fn_7100577064");
Pair2 Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
void Fn_Init3EF9E0(void*, u64, u64, u64) __asm__("_Z10Init3EF9E0P9Obj3EF9E0mmm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj575EA0 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x4];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 u64 mUnk80;  // 0x80
 u64 mUnk88;  // 0x88
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 f32 mUnkA8;  // 0xA8
 u32 mUnkAC;  // 0xAC
 u8 mUnkB0;  // 0xB0
};

u64 Init575EA0(Obj575EA0* self, u8* a1);

// 0x7100575EA0
u64 Init575EA0(Obj575EA0* self, u8* a1) {
 alignas(16) u8 frame[0xF0];
 u64 v0 = self->mUnk30;
 f32 v1 = At<f32>((void*)v0, 0xC4);
 self->mUnkA8 = v1;
 u32 v2 = (u32)At<u8>((void*)v0, 0xF4);
 At<void*>(frame, 0x38) = G_71017C7898;
 u64 v3 = self->mUnk20;
 u32 t0 = (u32)((v2 != 0x0u) ? 1 : 0);
 At<u8>(frame, 0x40) = (u8)t0;
 u64 v4 = (u64)(s32)At<u32>((void*)v3, 0xF8);
 u64 m26;
 if ((u32)v4 == 0) {
  m26 = v0;
 } else {
  u64 v5 = At<u64>((void*)v3, 0x120);
  u64 t1 = (u64)(v4 << 3);
  f32 l0 = v1;
  u64 l1 = (u64)(u64)self;
  u8* l2 = (u8*)(v5);
  u8* e3 = (u8*)((u64)(l2 + (t1)));
  for (;;) {
   u64 v6 = At<u64>(frame, 0x38);
   u64 v7 = At<u64>(l2, 0x0);
   u64 v8 = At<u64>((void*)v6, 0x10);
   f32 r0 = ((f32 (*)(void*, void*, u64, f32))v8)((frame + 0x38), a1, v7, l0);
   u64 xj0_0 = JUNK_X(0);
   u8* nl2 = l2 + 0x8;
   if ((u8*)e3 != (u8*)nl2) {
    f32 nl0 = r0;
    u64 nl1 = xj0_0;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    continue;
   } else {
    break;
   }
  }
  u64 v9 = self->mUnk30;
  m26 = v9;
 }
 u32 v10 = At<u32>((void*)m26, 0xC0);
 At<void*>(frame, 0x8) = (u8*)a1 + 0x6F0268;
 u64 m509;
 u64 m508;
 u64 m504;
 u64 m515;
 u64 m503;
 if (v10 != 0x1u) {
  goto tail0;
 }
 {
  u64 v11 = At<u64>(a1, 0x6F0288);
  if (v11 == 0) {
   goto tail0;
  }
  u64 v12 = At<u64>(a1, 0x6F0290);
  if (v12 == 0) {
   goto tail0;
  }
  new ((frame + 0x38)) Result(Fn_71003B8780(v11, v12, (u8*)m26 + 0x40, self));
  u64 v13 = self->mUnk80;
  u64 v14 = At<u64>(frame, 0x38);
  if ((u8*)v14 != (u8*)v13) {
   u64 v15 = self->mUnk88;
   u32 m29;
   u32 t4 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m29 = t4;
   if ((s32)m29 <= (s32)0x0u) {
    u64 v16 = self->mUnk88;  // cold
    u64 v17 = At<u64>((void*)v16, 0x0);  // cold
    u64 v18 = At<u64>((void*)v17, 0x8);  // cold
    ((void (*)(u64))v18)(v16);  // cold
   }
   u64 v19 = At<u64>(frame, 0x38);
   u64 v20 = At<u64>(frame, 0x40);
   u64 v21 = (u64)Got_7101822E08;
   self->mUnk80 = v19;
   self->mUnk88 = v20;
   At<u64>(frame, 0x38) = 0x0;
   At<u64>(frame, 0x40) = v21;
   __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v22 = self->mUnk90;
  u64 v23 = At<u64>(frame, 0x48);
  if ((u8*)v23 != (u8*)v22) {
   u64 v24 = self->mUnk98;
   u32 m52;
   u32 t12 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m52 = t12;
   if ((s32)m52 <= (s32)0x0u) {
    u64 v25 = self->mUnk98;  // cold
    u64 v26 = At<u64>((void*)v25, 0x0);  // cold
    u64 v27 = At<u64>((void*)v26, 0x8);  // cold
    ((void (*)(u64))v27)(v25);  // cold
   }
   u64 v28 = At<u64>(frame, 0x48);
   u64 v29 = At<u64>(frame, 0x50);
   u64 v30 = (u64)Got_7101822E08;
   self->mUnk90 = v28;
   self->mUnk98 = v29;
   At<u64>(frame, 0x48) = 0x0;
   At<u64>(frame, 0x50) = v30;
   __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v31 = At<u64>(frame, 0x50);
  u32 m76;
  u32 t20 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m76 = t20;
  if ((s32)m76 <= (s32)0x0u) {
   u64 v32 = At<u64>(frame, 0x50);
   u64 v33 = At<u64>((void*)v32, 0x0);
   u64 v34 = At<u64>((void*)v33, 0x8);
   ((void (*)(u64))v34)(v32);
  }
  u64 v35 = At<u64>(frame, 0x40);
  u32 m88;
  u32 t24 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m88 = t24;
  if ((s32)m88 <= (s32)0x0u) {
   u64 v36 = At<u64>(frame, 0x40);
   u64 v37 = At<u64>((void*)v36, 0x0);
   u64 v38 = At<u64>((void*)v37, 0x8);
   ((void (*)(u64))v38)(v36);
  }
  At<u32>(frame, 0x10) = 0x0;
  At<u8>(frame, 0x14) = 0x0;
  At<u32>(frame, 0x18) = 0x0;
  At<u64>(frame, 0x20) = 0x0;
  At<u64>(frame, 0x28) = 0x0;
  At<void*>(frame, 0x30) = (frame + 0x1C);
  At<void*>(frame, 0x80) = G_71017C78C0;
  At<void*>(frame, 0x88) = (frame + 0x10);
  Pair2 p6 = Fn_7100127150((frame + 0x38), a1, self);
  u64 r6 = p6.x;
  u64 y6 = p6.y;
  u64 v39 = (u64)(s32)At<u32>(frame, 0x38);
  u64 m188;
  u64 m190;
  u64 m187;
  if ((u32)v39 == 0) {
   m188 = y6;
   m190 = 0x0;
   m187 = r6;
  } else {
   u64 v40 = At<u64>(frame, 0x60);
   u64 t27 = (u64)&((u64*)(v40))[v39];
   u64 m175;
   u64 m177;
   u64 m174;
   u64 l4 = 0x0;
   u64 l5 = v40;
   for (;;) {
    u64 v41 = At<u64>((void*)l5, 0x0);
    u64 v42 = (u64)(s32)At<u32>((void*)v41, 0xA8);
    u64 m165;
    u64 m164;
    u64 m166;
    u64 m163;
    if ((u32)v42 == 0) {
     m165 = l4;
     m164 = 0x0;
     m166 = 0x0;
     m163 = 0x0;
    } else {
     u64 m155;
     u64 m154;
     u64 m156;
     u64 m153;
     u64 l6 = l4;
     u64 l7 = 0x0;
     for (;;) {
      u64 v43 = At<u64>((void*)v41, 0xD0);
      u64 t28 = (u64)&((f32*)(v43))[l7];
      u32 v44 = At<u32>((void*)t28, 0x0);
      u64 m145;
      u64 m144;
      u64 m146;
      u64 m143;
      if (v44 == 0xFBBDACDu) {
       u64 v45 = At<u64>((void*)v41, 0xB0);
       u64 t29 = (u64)&((f32*)(v45))[l7];
       u32 v46 = At<u32>((void*)t29, 0x0);
       u64 m135;
       u64 m134;
       u64 m136;
       u64 m133;
       if ((u32)(v46 + 0x1u) == 0) {
        m135 = l6;
        m134 = 0x0;
        m136 = 0x0;
        m133 = 0x0;
       } else {
        u64 t30 = (u64)((u64)v46 & 0x1FFFFull);
        u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
        u64 v47 = At<u64>((void*)t32, 0x0);
        u64 m125;
        u64 m124;
        u64 m126;
        u64 m123;
        if (v47 == 0) {
         m125 = l6;
         m124 = 0x0;
         m126 = v47;
         m123 = 0x0;
        } else {
         u32 v48 = At<u32>((void*)v47, 0x18);
         u64 m115;
         u64 m114;
         u64 m116;
         u64 m113;
         if (v48 != v46) {
          m115 = l6;
          m114 = 0x0;
          m116 = v47;
          m113 = 0x0;
         } else {
          u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
          u32 t33 = (u32)(v49 & 0x6u);
          u64 m105;
          u64 m104;
          u64 m106;
          u64 m103;
          if (t33 != 0x2u) {
           m105 = l6;
           m104 = 0x0;
           m106 = v47;
           m103 = 0x0;
          } else {
           u64 v50 = At<u64>(frame, 0x80);
           u64 v51 = At<u64>((void*)v50, 0x10);
           Pair2 p7 = ((Pair2 (*)(void*, void*, u64))v51)((frame + 0x80), a1, v47);
           u64 r7 = p7.x;
           u64 y7 = p7.y;
           m105 = 0x0;
           m104 = y7;
           m106 = 0x0;
           m103 = r7;
          }
          m115 = m105;
          m114 = m104;
          m116 = m106;
          m113 = m103;
         }
         m125 = m115;
         m124 = m114;
         m126 = m116;
         m123 = m113;
        }
        m135 = m125;
        m134 = m124;
        m136 = m126;
        m133 = m123;
       }
       m145 = m135;
       m144 = m134;
       m146 = m136;
       m143 = m133;
      } else {
       m145 = l6;
       m144 = 0x0;
       m146 = 0x0;
       m143 = 0x0;
      }
      if (v42 != (u64)((u64)l7 + 0x1)) {
       u64 nl6 = m145;
       u64 nl7 = (u64)((u64)l7 + 0x1);
       l6 = nl6;
       l7 = nl7;
       continue;
      } else {
       m155 = m145;
       m154 = m144;
       m156 = m146;
       m153 = m143;
       break;
      }
     }
     m165 = m155;
     m164 = m154;
     m166 = m156;
     m163 = m153;
    }
    if ((u8*)t27 != (u8*)((u64)l5 + 0x8)) {
     u64 nl4 = m165;
     u64 nl5 = (u64)((u64)l5 + 0x8);
     l4 = nl4;
     l5 = nl5;
     continue;
    } else {
     m175 = m164;
     m177 = m166;
     m174 = m163;
     break;
    }
   }
   m188 = m175;
   m190 = m177;
   m187 = m174;
  }
  u32 v52 = At<u32>(frame, 0x10);
  void* m265;
  u64 m264;
  u64 m256;
  u64 m260;
  u64 m263;
  u64 m261;
  u64 m255;
  if (v52 == 0) {
   u64 v53 = self->mUnk80;  // cold
   u64 v54 = self->mUnk88;  // cold
   u64 v55 = At<u64>(frame, 0x8);  // cold
   m265 = (u8*)v54 + 0x8;  // cold
   m264 = v53;  // cold
   m256 = m188;  // cold
   m260 = m190;  // cold
   m263 = v54;  // cold
   m261 = v55;  // cold
   m255 = m187;  // cold
  } else {
   u64 r8 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
   At<u8>((void*)r8, 0x1C) = 0x0;
   At<void*>((void*)r8, 0x0) = G_71017BE9A0;
   u64 v56 = (u64)(s32)At<u32>(frame, 0x10);
   At<u32>((void*)r8, 0x8) = 0x1;
   At<u32>((void*)r8, 0x20) = 0x0;
   At<u64>((void*)r8, 0x30) = 0x0;
   At<void*>((void*)r8, 0x38) = (u8*)r8 + 0x24;
   At<void*>((void*)r8, 0x10) = G_71017BEA00;
   At<u32>((void*)r8, 0x18) = 0x0;
   u64 v57 = At<u64>(frame, 0x30);
   At<u32>((void*)r8, 0x18) = (u32)v56;
   At<u64>((void*)r8, 0x28) = 0x0;
   Fn_71002DBFFC((u8*)r8 + 0x18, v56);
   u32 v58 = (u32)At<u8>((void*)r8, 0x1C);
   if (v58 != 0) {
    u64 v59 = At<u64>((void*)r8, 0x30);
    Fn_Init3EF9E0((u8*)r8 + 0x28, v59, v56, v57);
    u64 v60 = At<u64>((void*)r8, 0x30);
    At<u64>((void*)r8, 0x38) = v60;
   } else {
    if (!((u32)v56 == 0)) {
     u32 v61 = At<u32>((void*)r8, 0x20);
     if (!(((v61 >> 31) & 1) != 0)) {
      u64 t34 = (u64)(s32)v61;
      if ((u32)t34 != 0) {
       u64 t35 = (u64)&((f32*)(r8))[v56];  // cold
       u64 t36 = (u64)(t34 << 2);  // cold
       u64 l8 = t36;  // cold
       for (;;) {  // cold
        u64 t37 = (u64)(r8 + l8);  // cold
        u64 t38 = (u64)(t35 + l8);  // cold
        u32 v62 = At<u32>((void*)t37, 0x20);  // cold
        u64 t39 = (u64)(l8 - 0x4ull);  // cold
        At<u32>((void*)t38, 0x20) = v62;  // cold
        if (l8 == 0x4ull) {  // cold
         break;
        } else {
         l8 = t39;  // cold
         continue;
        }
       }
      }
      u64 t40 = (u64)(v56 << 2);
      u8* l9 = (u8*)(v57);
      u64 l10 = (u64)((u64)r8 + 0x24);
      u8* e11 = (u8*)((u64)(l9 + (t40)));
      for (;;) {
       u32 v63 = At<u32>(l9, 0x0);
       At<u32>((void*)l10, 0x0) = v63;
       u8* nl9 = l9 + 0x4;
       if ((u8*)e11 != (u8*)nl9) {
        u64 nl10 = (u64)((u64)l10 + 0x4);
        l9 = nl9;
        l10 = nl10;
        continue;
       } else {
        break;
       }
      }
      u32 v64 = At<u32>((void*)r8, 0x20);
      u32 t42 = (u32)(v64 + (u32)v56);
      At<u32>((void*)r8, 0x20) = t42;
     }
    }
   }
   Pair2 p11 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x38, G_71013B3A56, 0x0);
   u64 r11 = p11.x;
   u64 y11 = p11.y;
   At<u32>((void*)r11, 0x8) = 0x1;
   At<void*>((void*)r11, 0x0) = G_71017BE9D0;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   At<void*>((void*)r11, 0x10) = G_71017BEA40;
   u64 v65 = self->mUnk80;
   At<u64>((void*)r11, 0x18) = v65;
   u64 v66 = self->mUnk88;
   At<u64>((void*)r11, 0x20) = v66;
   __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   At<void*>((void*)r11, 0x28) = (u8*)r8 + 0x10;
   At<u64>((void*)r11, 0x30) = r8;
   __atomic_add_fetch((u32*)((u8*)r8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u32 m240;
   u32 t56 = __atomic_sub_fetch((u32*)((u8*)r8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m240 = t56;
   u64 v67 = At<u64>(frame, 0x8);
   u64 m246;
   u64 m245;
   if ((s32)m240 <= (s32)0x0u) {
    u64 v68 = At<u64>((void*)r8, 0x0);
    u64 v69 = At<u64>((void*)v68, 0x8);
    Pair2 p12 = ((Pair2 (*)(u64))v69)(r8);
    u64 r12 = p12.x;
    u64 y12 = p12.y;
    m246 = y12;
    m245 = r12;
   } else {
    m246 = y11;
    m245 = r11;
   }
   m265 = (G_7101825338 + 0x8);
   m264 = (u64)((u64)r11 + 0x10);
   m256 = m246;
   m260 = 0x0;
   m263 = r11;
   m261 = v67;
   m255 = m245;
  }
  __atomic_add_fetch((u32*)((u8*)m265), 0x1u, __ATOMIC_ACQ_REL);
  u64 v70 = self->mUnk80;
  u64 m298;
  u64 m293;
  u64 m297;
  u64 m292;
  if ((u8*)m264 != (u8*)v70) {
   u64 v71 = self->mUnk88;
   u32 m273;
   u32 t64 = __atomic_sub_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m273 = t64;
   u64 m279;
   u64 m283;
   u64 m278;
   if ((s32)m273 <= (s32)0x0u) {
    u64 v72 = self->mUnk88;  // cold
    u64 v73 = At<u64>((void*)v72, 0x0);  // cold
    u64 v74 = At<u64>((void*)v73, 0x8);  // cold
    Pair2 p13 = ((Pair2 (*)(u64, u64, u64))v74)(v72, m256, m260);  // cold
    u64 r13 = p13.x;  // cold
    u64 y13 = p13.y;  // cold
    m279 = y13;  // cold
    m283 = 0x0;  // cold
    m278 = r13;  // cold
   } else {
    m279 = m256;
    m283 = m260;
    m278 = m255;
   }
   self->mUnk80 = m264;
   self->mUnk88 = m263;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m298 = (u64)(u64)G_7101825338;
   m293 = m279;
   m297 = m283;
   m292 = m278;
  } else {
   m298 = m263;
   m293 = m256;
   m297 = m260;
   m292 = m255;
  }
  u32 m302;
  u32 t72 = __atomic_sub_fetch((u32*)((u8*)m298 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m302 = t72;
  u64 m308;
  u64 m312;
  u64 m307;
  if ((s32)m302 <= (s32)0x0u) {
   u64 v75 = At<u64>((void*)m298, 0x0);
   u64 v76 = At<u64>((void*)v75, 0x8);
   Pair2 p14 = ((Pair2 (*)(u64, u64, u64))v76)(m298, m293, m297);
   u64 r14 = p14.x;
   u64 y14 = p14.y;
   m308 = y14;
   m312 = 0x0;
   m307 = r14;
  } else {
   m308 = m293;
   m312 = m297;
   m307 = m292;
  }
  u64 m352;
  u64 m347;
  if (v52 == 0) {
   m352 = m312;
   m347 = m307;
  } else {
   u32 m316;
   u32 t76 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m316 = t76;
   u64 m322;
   u64 m326;
   u64 m321;
   if ((s32)m316 <= (s32)0x0u) {
    u64 v77 = At<u64>(G_7101825338, 0);  // cold
    u64 v78 = At<u64>((void*)v77, 0x8);  // cold
    Pair2 p15 = ((Pair2 (*)(void*, u64, u64))v78)(G_7101825338, m308, m312);  // cold
    u64 r15 = p15.x;  // cold
    u64 y15 = p15.y;  // cold
    m322 = y15;  // cold
    m326 = 0x0;  // cold
    m321 = r15;  // cold
   } else {
    m322 = m308;
    m326 = m312;
    m321 = m307;
   }
   u32 m330;
   u32 t80 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m330 = t80;
   u64 m340;
   u64 m335;
   if ((s32)m330 <= (s32)0x0u) {
    u64 v79 = At<u64>(G_7101825338, 0);  // cold
    u64 v80 = At<u64>((void*)v79, 0x8);  // cold
    u64 r16 = ((u64 (*)(void*, u64, u64))v80)(G_7101825338, m322, m326);  // cold
    m340 = 0x0;  // cold
    m335 = r16;  // cold
   } else {
    m340 = m326;
    m335 = m321;
   }
   m352 = m340;
   m347 = m335;
  }
  u64 v81 = At<u64>(frame, 0x58);
  u64 m377;
  u64 m372;
  if (v81 != 0) {
   u64 v82 = At<u64>(G_710182C348, 0x10);
   u64 v83 = At<u64>(G_710182C348, 0);
   u64 t83 = (u64)(v81 - v83);
   u64 t84 = (u64)(t83 >> 17);
   u64 t85 = (u64)(t84 & 0x7FFFFFFFFFF8ull);
   u64 t86 = (u64)((u8*)v82) + t85;
   u64 v84 = At<u64>((void*)t86, 0x0);
   u64 v85 = At<u64>(G_710182C348, 0x20);
   u64 t87 = (u64)((v84 == 0x0ull) ? v85 : v84);
   u64 m365;
   u64 m360;
   if (t87 == 0) {
    m365 = m352;
    m360 = t87;
   } else {
    u64 v86 = At<u64>((void*)t87, 0x0);
    u64 v87 = At<u64>((void*)v86, 0x30);
    u64 r17 = ((u64 (*)(u64, u64, u64))v87)(t87, v81, m352);
    m365 = 0x0;
    m360 = r17;
   }
   m377 = m365;
   m372 = m360;
  } else {
   m377 = m352;
   m372 = m347;
  }
  u64 v88 = At<u64>(frame, 0x28);
  u64 m401;
  u64 m397;
  u64 m396;
  if (v88 != 0) {
   u64 v89 = At<u64>(G_710182C348, 0x10);
   u64 v90 = At<u64>(G_710182C348, 0);
   u64 t88 = (u64)(v88 - v90);
   u64 t89 = (u64)(t88 >> 17);
   u64 t90 = (u64)(t89 & 0x7FFFFFFFFFF8ull);
   u64 t91 = (u64)((u8*)v89) + t90;
   u64 v91 = At<u64>((void*)t91, 0x0);
   u64 v92 = At<u64>(G_710182C348, 0x20);
   u64 t92 = (u64)((v91 == 0x0ull) ? v92 : v91);
   u64 m389;
   u64 m385;
   u64 m384;
   if (t92 == 0) {
    m389 = m377;
    m385 = v88;
    m384 = t92;
   } else {
    u64 v93 = At<u64>((void*)t92, 0x0);
    u64 v94 = At<u64>((void*)v93, 0x30);
    Pair2 p18 = ((Pair2 (*)(u64, u64, u64))v94)(t92, v88, m377);
    u64 r18 = p18.x;
    u64 y18 = p18.y;
    m389 = 0x0;
    m385 = y18;
    m384 = r18;
   }
   m401 = m389;
   m397 = m385;
   m396 = m384;
  } else {
   m401 = m377;
   m397 = v88;
   m396 = m372;
  }
  m509 = m261;
  m508 = m401;
  m504 = m397;
  m515 = (u64)(u64)a1;
  m503 = m396;
  goto tail2;
 }
 tail0:;
 {
  At<void*>(frame, 0x0) = a1;
  u64 r19 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
  At<void*>((void*)r19, 0x0) = G_710179FB90;
  u64 r20 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
  At<u64>((void*)r20, 0x10) = r19;
  At<void*>((void*)r20, 0x0) = G_71017C7938;
  At<u32>((void*)r20, 0x8) = 0x1;
  u64 r21 = Fn__ZnwmPKcPv(0x8, G_71013B3A56, 0x0);
  At<void*>((void*)r21, 0x0) = G_710179FB90;
  Pair2 p22 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x18, G_71013B3A56, 0x0);
  u64 r22 = p22.x;
  u64 y22 = p22.y;
  At<void*>((void*)r22, 0x0) = G_71017C7938;
  At<u32>((void*)r22, 0x8) = 0x1;
  At<u64>((void*)r22, 0x10) = r21;
  __atomic_add_fetch((u32*)((u8*)r20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  __atomic_add_fetch((u32*)((u8*)r22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u64 v95 = self->mUnk80;
  u64 v96 = At<u64>(frame, 0x8);
  u64 m430;
  u64 m428;
  if ((u8*)r19 != (u8*)v95) {
   u64 v97 = self->mUnk88;
   u32 m411;
   u32 t102 = __atomic_sub_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m411 = t102;
   u64 m417;
   if ((s32)m411 <= (s32)0x0u) {
    u64 v98 = self->mUnk88;  // cold
    u64 v99 = At<u64>((void*)v98, 0x0);  // cold
    u64 v100 = At<u64>((void*)v99, 0x8);  // cold
    Pair2 p23 = ((Pair2 (*)(u64))v100)(v98);  // cold
    u64 r23 = p23.x;  // cold
    u64 y23 = p23.y;  // cold
    m417 = y23;  // cold
   } else {
    m417 = y22;
   }
   self->mUnk80 = r19;
   self->mUnk88 = r20;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m430 = (u64)(u64)G_7101825338;
   m428 = m417;
  } else {
   m430 = r20;
   m428 = y22;
  }
  u64 v101 = self->mUnk90;
  u64 m450;
  u64 m451;
  if ((u8*)r21 != (u8*)v101) {
   u64 v102 = self->mUnk98;
   u32 m434;
   u32 t110 = __atomic_sub_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m434 = t110;
   u64 m440;
   if ((s32)m434 <= (s32)0x0u) {
    u64 v103 = self->mUnk98;  // cold
    u64 v104 = At<u64>((void*)v103, 0x0);  // cold
    u64 v105 = At<u64>((void*)v104, 0x8);  // cold
    Pair2 p24 = ((Pair2 (*)(u64))v105)(v103);  // cold
    u64 r24 = p24.x;  // cold
    u64 y24 = p24.y;  // cold
    m440 = y24;  // cold
   } else {
    m440 = m428;
   }
   self->mUnk90 = r21;
   self->mUnk98 = r22;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m450 = (u64)(u64)G_7101825338;
   m451 = m440;
  } else {
   m450 = r22;
   m451 = m428;
  }
  u32 m456;
  u32 t118 = __atomic_sub_fetch((u32*)((u8*)m450 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m456 = t118;
  u64 m462;
  u64 m461;
  if ((s32)m456 <= (s32)0x0u) {
   u64 v106 = At<u64>((void*)m450, 0x0);
   u64 v107 = At<u64>((void*)v106, 0x8);
   Pair2 p25 = ((Pair2 (*)(u64))v107)(m450);
   u64 r25 = p25.x;
   u64 y25 = p25.y;
   m462 = y25;
   m461 = r25;
  } else {
   m462 = m451;
   m461 = m450;
  }
  u32 m467;
  u32 t122 = __atomic_sub_fetch((u32*)((u8*)m430 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m467 = t122;
  u64 m473;
  u64 m472;
  if ((s32)m467 <= (s32)0x0u) {
   u64 v108 = At<u64>((void*)m430, 0x0);
   u64 v109 = At<u64>((void*)v108, 0x8);
   Pair2 p26 = ((Pair2 (*)(u64))v109)(m430);
   u64 r26 = p26.x;
   u64 y26 = p26.y;
   m473 = y26;
   m472 = r26;
  } else {
   m473 = m462;
   m472 = m461;
  }
  u32 m477;
  u32 t126 = __atomic_sub_fetch((u32*)((u8*)r22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m477 = t126;
  u64 m484;
  u64 m483;
  if ((s32)m477 <= (s32)0x0u) {
   u64 v110 = At<u64>((void*)r22, 0x0);
   u64 v111 = At<u64>((void*)v110, 0x8);
   Pair2 p27 = ((Pair2 (*)(u64))v111)(r22);
   u64 r27 = p27.x;
   u64 y27 = p27.y;
   m484 = y27;
   m483 = r27;
  } else {
   m484 = m473;
   m483 = m472;
  }
  u64 v112 = At<u64>(frame, 0x0);
  u32 m488;
  u32 t130 = __atomic_sub_fetch((u32*)((u8*)r20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m488 = t130;
  u64 m495;
  u64 m494;
  if ((s32)m488 > (s32)0x0u) {
   m495 = m484;
   m494 = m483;
  } else {
   u64 v113 = At<u64>((void*)r20, 0x0);
   u64 v114 = At<u64>((void*)v113, 0x8);
   Pair2 p28 = ((Pair2 (*)(u64))v114)(r20);
   u64 r28 = p28.x;
   u64 y28 = p28.y;
   m495 = y28;
   m494 = r28;
  }
  m509 = v96;
  m508 = 0x0;
  m504 = m495;
  m515 = v112;
  m503 = m494;
 }
 tail2:;
 u64 v115 = self->mUnk30;
 u32 v116 = At<u32>((void*)v115, 0xC0);
 u64 m617;
 u64 m621;
 u64 m616;
 if (v116 == 0) {
  u64 v117 = self->mUnkA0;
  u64 m556;
  u64 m560;
  u64 m555;
  if (v117 == 0) {
   m556 = m504;
   m560 = m508;
   m555 = m503;
  } else {
   self->mUnkA0 = 0x0;
   u64 v118 = At<u64>((void*)v117, 0x28);
   u64 m538;
   u64 m542;
   if (v118 == 0) {
    m538 = m504;
    m542 = m508;
   } else {
    Pair2 p29 = Fn_71001558A4(v118, v117, m508);
    u64 r29 = p29.x;
    u64 y29 = p29.y;
    u64 v119 = At<u64>((void*)v117, 0x30);
    u32 m521;
    u32 t134 = __atomic_sub_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m521 = t134;
    u64 m527;
    if ((s32)m521 <= (s32)0x0u) {
     u64 v120 = At<u64>((void*)v117, 0x30);  // cold
     u64 v121 = At<u64>((void*)v120, 0x0);  // cold
     u64 v122 = At<u64>((void*)v121, 0x8);  // cold
     Pair2 p30 = ((Pair2 (*)(u64))v122)(v120);  // cold
     u64 r30 = p30.x;  // cold
     u64 y30 = p30.y;  // cold
     m527 = y30;  // cold
    } else {
     m527 = y29;
    }
    At<u64>((void*)v117, 0x28) = 0x0;
    At<void*>((void*)v117, 0x30) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m538 = m527;
    m542 = 0x0;
   }
   u64 v123 = At<u64>(G_71018745E8, 0);
   u64 m550;
   u64 m549;
   if (v123 == 0) {
    u64 v124 = At<u64>((void*)v117, 0x0);  // cold
    u64 v125 = At<u64>((void*)v124, 0x8);  // cold
    Pair2 p31 = ((Pair2 (*)(u64, u64, u64))v125)(v117, m538, m542);  // cold
    u64 r31 = p31.x;  // cold
    u64 y31 = p31.y;  // cold
    m550 = y31;  // cold
    m549 = r31;  // cold
   } else {
    u64 v126 = At<u64>((void*)v123, 0x8);
    Pair2 p32 = Fn_DeferredReleaseList_Add(v126, v117);
    u64 r32 = p32.x;
    u64 y32 = p32.y;
    m550 = y32;
    m549 = r32;
   }
   m556 = m550;
   m560 = 0x0;
   m555 = m549;
  }
  m617 = m556;
  m621 = m560;
  m616 = m555;
 } else {
  u64 v127 = self->mUnk20;
  u64 v128 = At<u64>((void*)v115, 0x14);
  u32 m566;
  u32 m565;
  if (!(v128 == 0)) {
   goto tail3;
  }
  {
   u64 v129 = At<u64>((void*)v115, 0x1C);
   if (v129 != 0) {
    goto tail3;
   }
   m566 = 0x0;
   m565 = 0x1;
   goto tail4;
  }
  tail3:;
  {
   u64 v130 = At<u64>((void*)v127, 0x90);
   u64 v131 = At<u64>((void*)v115, 0x14);
   u64 v132 = At<u64>((void*)v115, 0x1C);
   At<u64>(frame, 0x10) = v131;
   At<u64>(frame, 0x18) = v132;
   u64 v133 = At<u64>((void*)v130, 0x10);
   u64 v134 = At<u64>((void*)v130, 0x18);
   At<u64>(frame, 0x80) = v133;
   At<u64>(frame, 0x88) = v134;
   m566 = 0x1;
   m565 = 0x0;
  }
  tail4:;
  u64 v135 = G_7101874E00;
  u64 v136 = At<u64>((void*)v135, 0x0);
  u64 v137 = At<u64>((void*)v136, 0x80);
  u64 r33 = ((u64 (*)(u64, u64, u64))v137)(v135, m504, m508);
  u64 v138 = self->mUnk30;
  At<u8>(frame, 0x70) = (u8)m566;
  u32 v139 = At<u32>((void*)v138, 0xC8);
  At<void*>(frame, 0x38) = (G_7101783FF8 + 0x10);
  if (!(((m565 >> 0) & 1) != 0)) {
   At<u64>(frame, 0x68) = 0x0;
   At<u32>(frame, 0x40) = 0x54585452;
   u64 v140 = At<u64>(frame, 0x10);
   u64 v141 = At<u64>(frame, 0x18);
   At<u64>(frame, 0x44) = v140;
   At<u64>(frame, 0x4C) = v141;
   u64 v142 = At<u64>(frame, 0x80);
   u64 v143 = At<u64>(frame, 0x88);
   At<u64>(frame, 0x54) = v142;
   At<u64>(frame, 0x5C) = v143;
  }
  At<u32>(frame, 0x78) = (u32)r33;
  At<u32>(frame, 0x7C) = v139;
  u64 v144 = self->mUnk20;
  u64 v145 = At<u64>((void*)v144, 0x90);
  Pair2 p34 = Fn_7100576B40((u8*)v145 + 0x90, 0x0, 0x0, (frame + 0x38));
  u64 r34 = p34.x;
  u64 y34 = p34.y;
  u64 v146 = self->mUnkA0;
  u64 m611;
  u64 m610;
  if ((u8*)r34 == (u8*)v146) {
   m611 = y34;
   m610 = r34;
  } else {
   self->mUnkA0 = r34;
   u64 m605;
   u64 m604;
   if (v146 == 0) {
    m605 = y34;
    m604 = r34;
   } else {
    u64 v147 = At<u64>((void*)v146, 0x28);
    if (!(v147 == 0)) {
     Fn_71001558A4(v147, v146, 0x0);
     u64 v148 = At<u64>((void*)v146, 0x30);
     u32 m572;
     u32 t142 = __atomic_sub_fetch((u32*)((u8*)v148 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m572 = t142;
     if ((s32)m572 <= (s32)0x0u) {
      u64 v149 = At<u64>((void*)v146, 0x30);  // cold
      u64 v150 = At<u64>((void*)v149, 0x0);  // cold
      u64 v151 = At<u64>((void*)v150, 0x8);  // cold
      ((void (*)(u64))v151)(v149);  // cold
     }
     At<u64>((void*)v146, 0x28) = 0x0;
     At<void*>((void*)v146, 0x30) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v152 = At<u64>(G_71018745E8, 0);
    u64 m599;
    u64 m598;
    if (v152 == 0) {
     u64 v153 = At<u64>((void*)v146, 0x0);  // cold
     u64 v154 = At<u64>((void*)v153, 0x8);  // cold
     Pair2 p37 = ((Pair2 (*)(u64))v154)(v146);  // cold
     u64 r37 = p37.x;  // cold
     u64 y37 = p37.y;  // cold
     m599 = y37;  // cold
     m598 = r37;  // cold
    } else {
     u64 v155 = At<u64>((void*)v152, 0x8);
     Pair2 p38 = Fn_DeferredReleaseList_Add(v155, v146);
     u64 r38 = p38.x;
     u64 y38 = p38.y;
     m599 = y38;
     m598 = r38;
    }
    m605 = m599;
    m604 = m598;
   }
   m611 = m605;
   m610 = m604;
  }
  m617 = m611;
  m621 = 0x0;
  m616 = m610;
 }
 u64 v156 = self->mUnk30;
 u32 v157 = At<u32>((void*)v156, 0xC0);
 u64 m740;
 u64 m732;
 if (v157 == 0) {
  m740 = m621;
  m732 = m616;
 } else {
  u64 v158 = self->mUnk20;
  u64 v159 = At<u64>((void*)v158, 0xF0);
  u64 v160 = (u64)(s32)At<u32>((void*)v158, 0xE8);
  u64 m628;
  u64 m636;
  if ((u32)v160 == 0) {
   m628 = v159;
   goto tail5;
  }
  {
   u64 t149 = (u64)(v160 << 2);
   u64 l12 = v159;
   u64 l13 = t149;
   for (;;) {
    u32 v161 = At<u32>((void*)l12, 0x0);
    if (v161 == 0xBCA078F7u) {
     m628 = l12;
     goto tail5;
    } else {
     u64 t150 = (u64)(l13 - 0x4ull);
     if (l13 != 0x4ull) {
      u64 nl12 = (u64)((u64)l12 + 0x4);
      u64 nl13 = t150;
      l12 = nl12;
      l13 = nl13;
      continue;
     } else {
      break;
     }
    }
   }
   m636 = (u64)(u64)G_71013CE3C0;
   goto tail6;
  }
  tail5:;
  {
   u64 t151 = (u64)&((f32*)(v159))[v160];
   u64 m632;
   if ((u8*)t151 == (u8*)m628) {
    m632 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v162 = At<u64>((void*)v158, 0xB0);
    u64 t152 = (u64)(m628 - v159);
    u64 t153 = (u64)(v162 + t152);
    m632 = t153;
   }
   m636 = m632;
  }
  tail6:;
  u32 v163 = At<u32>((void*)m636, 0x0);
  self->mUnkAC = v163;
  u32 v164 = At<u32>((void*)v156, 0xC0);
  u64 m724;
  u64 m716;
  if (v164 == 0) {
   m724 = m621;
   m716 = m616;
  } else {
   u64 m708;
   u64 m700;
   if ((u32)(v163 + 0x1u) == 0) {
    m708 = m621;
    m700 = m616;
   } else {
    u64 t154 = (u64)((u64)v163 & 0x1FFFFull);
    u64 t155 = (u64)&((Stride<16>*)(m515))[t154];
    u64 t156 = (u64)((u8*)t155) + 0x570160ull;
    u64 v165 = At<u64>((void*)t156, 0x0);
    u64 m692;
    u64 m684;
    if (v165 == 0) {
     m692 = m621;
     m684 = m616;
    } else {
     u32 v166 = At<u32>((void*)v165, 0x18);
     u64 m676;
     u64 m668;
     if (v166 != v163) {
      m676 = m621;
      m668 = m616;
     } else {
      u32 v167 = (u32)At<u8>((void*)v165, 0x1C);
      u32 t157 = (u32)(v167 & 0x6u);
      u64 m660;
      u64 m652;
      if (t157 != 0x2u) {
       m660 = m621;
       m652 = m616;
      } else {
       u64 v168 = At<u64>((void*)v165, 0x0);
       u64 v169 = At<u64>((void*)v168, 0x10);
       u64 r39 = ((u64 (*)(u64, u64, u64))v169)(v165, m617, m621);
       u64 m645;
       if ((u32)r39 != 0xBCA078F7u) {
        m645 = r39;
       } else {
        At<void*>(frame, 0x10) = self;
        At<void*>(frame, 0x18) = G_7100F4BAF0;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        new ((frame + 0x38)) Result(Fn_71002ECDC0((u8*)v165 + 0x348, 0xA, (frame + 0x10)));
        At<void*>(frame, 0x10) = self;
        At<void*>(frame, 0x18) = G_7100F4BB10;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        new ((frame + 0x38)) Result(Fn_71002ECDC0((u8*)v165 + 0x348, 0x8E30, (frame + 0x10)));
        m645 = 0x0;
       }
       m660 = 0x0;
       m652 = m645;
      }
      m676 = m660;
      m668 = m652;
     }
     m692 = m676;
     m684 = m668;
    }
    m708 = m692;
    m700 = m684;
   }
   m724 = m708;
   m716 = m700;
  }
  m740 = m724;
  m732 = m716;
 }
 u32 v170 = (u32)self->mUnk1C;
 u32 t158 = (u32)(v170 & 0xF8u);
 u64 m779;
 if (t158 != 0xD8u) {
  m779 = m732;
 } else {
  u64 v171 = self->mUnk30;
  u32 v172 = (u32)At<u8>((void*)v171, 0xF4);
  u64 m764;
  if (v172 == 0) {
   m764 = m732;
  } else {
   u32 v173 = (u32)At<u8>((void*)v171, 0xF5);
   u64 m749;
   if (v173 == 0) {
    m749 = m732;
   } else {
    u64 v174 = At<u64>((void*)m509, 0x0);
    u64 v175 = At<u64>((void*)v174, 0x7A0);
    u64 r42 = Fn_7100577064(v175, self, m740);
    m749 = r42;
   }
   m764 = m749;
  }
  m779 = m764;
 }
 u64 v176 = self->mUnk10;
 u64 v177 = (u64)(s32)At<u32>((void*)v176, 0x50);
 u32 m794;
 if ((u32)v177 != 0) {
  u64 v178 = At<u64>((void*)v176, 0x58);  // cold
  u64 t159 = (u64)&((u16*)(v177))[v177];  // cold
  u64 t160 = (u64)(t159 << 4);  // cold
  u32 m790;  // cold
  u64 l14 = v178;  // cold
  u64 l15 = t160;  // cold
  for (;;) {  // cold
   u32 v179 = At<u32>((void*)l14, 0x0);  // cold
   if (v179 == 0x35C8DFF4u) {  // cold
    m790 = 0x10;  // cold
    break;
   } else {
    u64 t161 = (u64)(l15 - 0x30ull);  // cold
    if (l15 == 0x30ull) {  // cold
     m790 = 0x0;  // cold
     break;
    } else {
     u64 nl14 = (u64)((u64)l14 + 0x30);  // cold
     u64 nl15 = t161;  // cold
     l14 = nl14;  // cold
     l15 = nl15;  // cold
     continue;
    }
   }
  }
  m794 = m790;  // cold
 } else {
  m794 = 0x0;
 }
 u32 v180 = (u32)self->mUnkB0;
 u32 t162 = (u32)(v180 & 0xFFFFFFEFu);
 u32 t163 = (u32)(t162 | m794);
 self->mUnkB0 = (u8)t163;
 return m779;
}
