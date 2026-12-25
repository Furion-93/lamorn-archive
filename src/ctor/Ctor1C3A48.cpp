// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_710099E640[] __asm__("g_710099E640");
extern const f32 G_71013BE780 __asm__("g_71013BE780");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern const f32 G_71013BEC60 __asm__("g_71013BEC60");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEC9C __asm__("g_71013BEC9C");
extern const f32 G_71013BEFBC __asm__("g_71013BEFBC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u32 G_71019064F0 __asm__("g_71019064F0");
extern u8 G_71019C6E78[] __asm__("g_71019C6E78");
extern u8 G_71019C7128[] __asm__("g_71019C7128");
extern u8 G_71019C7150[] __asm__("g_71019C7150") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558");
u64 Fn_71001C4950(u64, void*) __asm__("Fn_71001C4950");
u64 Fn_71001C4D84(void*, void*) __asm__("Fn_71001C4D84");
void Fn_71001C4F50(void*, void*, u64, u64) __asm__("Fn_71001C4F50");
u64 Fn_71001C506C(u64, void*, void*, u64) __asm__("Fn_71001C506C");
void Fn_71001C5080(void*, u64, void*) __asm__("Fn_71001C5080");
u64 Fn_71001C5384(void*, void*, u64, u64) __asm__("Fn_71001C5384");
u64 Fn_71001C5464(u64, void*, u64) __asm__("Fn_71001C5464");
u64 Fn_710023CD28(u64, void*, u64, void*) __asm__("Fn_710023CD28");
u64 Fn_71002B8AC0(void*, void*) __asm__("Fn_71002B8AC0");
void Fn_71002CF49C(u64, void*) __asm__("Fn_71002CF49C");
u64 Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
u64 Fn_710058236C(void*) __asm__("Fn_710058236C");
u64 Fn_710068F7E0(void*, u64) __asm__("Fn_710068F7E0");
u64 Fn_710068F7F4(u64, u64) __asm__("Fn_710068F7F4");
u64 _Z8GetMarksPK11EntityTablePK10EntityInfo(void*, u64) __asm__("_Z8GetMarksPK11EntityTablePK10EntityInfo");
u64 Fn_71007B069C(void*, void*, u64) __asm__("Fn_71007B069C");
f32 Fn_71009A83F0(void*, void*) __asm__("Fn_71009A83F0");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_HandleOwner1C4FC8_ResolveLink(void*, void*) __asm__("_ZN17HandleOwner1C4FC811ResolveLinkEP11EntityWorld");
Result Fn_Init1C4958(u64, u64, void*, u64, u64, f32, f32) __asm__("_Z10Init1C4958P9Obj1C4958mmmmff");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj1C3A48 {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u32 mUnk48;  // 0x48
 u32 mUnk4C;  // 0x4C
 u8 mPad50[0x4];
 u32 mUnk54;  // 0x54
 u32 mUnk58;  // 0x58
 u8 mPad5C[0x10];
 u32 mUnk6C;  // 0x6C
 u8 mUnk70;  // 0x70
 u8 mPad71[0x13];
 u32 mUnk84;  // 0x84
 u8 mUnk88;  // 0x88
 u8 mPad89[0xF];
 u8 mUnk98;  // 0x98
 u8 mPad99[0x2];
 u8 mUnk9B;  // 0x9B
};

u64 Fn_71001C3A48(Obj1C3A48* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71001C3A48");

// 0x71001C3A48
u64 Fn_71001C3A48(Obj1C3A48* self, u8* a1, u64 a2, f32 f0) {
 alignas(16) u8 frame[0x1B0];
 u64 m277;
 if ((u32)a2 != 0x1u) {
  if ((u32)a2 == 0x2u) {
   u32 v0 = self->mUnk54;
   self->mUnk98 = 0x0;
   u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
   u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
   u64 t2 = (u64)((u8*)t1) + 0x570160ull;
   u64 v1 = At<u64>((void*)t2, 0x0);
   u64 v2 = At<u64>((void*)v1, 0x0);
   u64 v3 = At<u64>((void*)v2, 0x10);
   ((void (*)(u64))v3)(v1);
   Fn_71002CF49C(v1, a1);
   return Fn_71007B069C(self, a1, 0x0);
  } else {
   u64 m13;
   if ((u32)a2 != 0) {
    m13 = (u64)(u64)self;
   } else {
    At<u64>(self, 0x8C) = 0x0;
    self->mUnk98 = 0x1;
    At<u32>(self, 0x94) = 0x497423F0;
    Fn_71007B069C(self, a1, 0x1);
    u32 v4 = self->mUnk48;
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v5 = At<u64>((void*)t5, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x10);
    u64 r4 = ((u64 (*)(u64))v7)(v5);
    u32 v8 = (u32)self->mUnk98;
    u64 m4;
    if (v8 == 0) {
     m4 = r4;
    } else {
     u32 v9 = self->mUnk4C;
     u64 t6 = (u64)((u64)v9 & 0x1FFFFull);
     u32 v10 = At<u32>((void*)v5, 0x120);
     u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
     u64 v11 = At<u64>((void*)t8, 0x0);
     u64 v12 = At<u64>((void*)v11, 0x0);
     u64 v13 = At<u64>((void*)v12, 0x10);
     u64 r5 = ((u64 (*)(u64))v13)(v11);
     u64 v14 = At<u64>((void*)v11, 0xA8);
     At<u32>((void*)v14, 0xBF8) = v10;
     m4 = r5;
    }
    m13 = m4;
   }
   m277 = m13;
   goto tail0;
  }
 } else {
  f32 v15 = At<f32>(self, 0x94);
  f32 v16 = G_71013BEFBC;
  f32 t9 = v15 + f0;
  f32 t10 = t9 + v16;
  f32 v17 = G_71013BEC60;
  u32 v18 = self->mUnk54;
  u64 t11 = (u64)((u64)v18 & 0x1FFFFull);
  f32 t12 = (t10 >= 0.0f) ? v17 : t9;
  At<f32>(self, 0x94) = t12;
  u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
  u64 v19 = At<u64>((void*)t14, 0x0);
  u64 v20 = At<u64>((void*)v19, 0x0);
  u64 v21 = At<u64>((void*)v20, 0x10);
  ((void (*)(u64, f32, f32))v21)(v19, t12, v17);
  u32 v22 = At<u32>((void*)v19, 0x38);
  if (!((u32)(v22 + 0x1u) == 0)) {
   u64 t15 = (u64)((u64)v22 & 0x1FFFFull);
   u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
   u64 v23 = At<u64>((void*)t17, 0x0);
   if (!(v23 == 0)) {
    u32 v24 = At<u32>((void*)v23, 0x18);
    if (!(v24 != v22)) {
     u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
     u32 t18 = (u32)(v25 & 0x6u);
     if (!(t18 != 0x2u)) {
      u64 v26 = At<u64>((void*)v23, 0x0);
      u64 v27 = At<u64>((void*)v26, 0x10);
      u64 r7 = ((u64 (*)(u64))v27)(v23);
      if (!((u32)r7 != 0xBC5EB9D5u)) {
       u64 v28 = self->mUnk20;
       void* m17;
       if (v28 != 0) {
        m17 = (u8*)v28 + 0x18;
       } else {
        m17 = G_71013CE3C0;
       }
       u32 v29 = At<u32>((void*)m17, 0x0);
       u32 v30 = At<u32>((void*)v23, 0x38);
       if (v30 != v29) {
        goto tail1;
       }
       {
        u32 v31 = (u32)At<u8>((void*)v23, 0x1C);
        u32 t19 = (u32)(v31 & 0xF8u);
        if (t19 != 0xD8u) {
         goto tail1;
        }
        goto tail2;
       }
       tail1:;
       {
        u32 v32 = self->mUnk54;
        u64 t20 = (u64)((u64)v32 & 0x1FFFFull);
        u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
        u64 v33 = At<u64>((void*)t22, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x10);
        ((void (*)(u64))v35)(v33);
        Fn_71002CF49C(v33, a1);
       }
       tail2:;
      }
     }
    }
   }
  }
  u32 v36 = self->mUnk54;
  u64 t23 = (u64)((u64)v36 & 0x1FFFFull);
  u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
  u64 v37 = At<u64>((void*)t25, 0x0);
  u64 v38 = At<u64>((void*)v37, 0x0);
  u64 v39 = At<u64>((void*)v38, 0x10);
  ((void (*)(u64))v39)(v37);
  u32 v40 = At<u32>((void*)v37, 0x38);
  if (!((u32)(v40 + 0x1u) == 0)) {
   u64 t26 = (u64)((u64)v40 & 0x1FFFFull);
   u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
   u64 v41 = At<u64>((void*)t28, 0x0);
   if (!(v41 == 0)) {
    u32 v42 = At<u32>((void*)v41, 0x18);
    if (!(v42 != v40)) {
     u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
     u32 t29 = (u32)(v43 & 0x6u);
     if (!(t29 != 0x2u)) {
      u64 v44 = At<u64>((void*)v41, 0x0);
      u64 v45 = At<u64>((void*)v44, 0x10);
      u64 r11 = ((u64 (*)(u64))v45)(v41);
      if (!((u32)r11 != 0xBC5EB9D5u)) {
       u32 v46 = self->mUnk54;
       u64 t30 = (u64)((u64)v46 & 0x1FFFFull);
       u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
       u64 v47 = At<u64>((void*)t32, 0x0);
       u64 v48 = At<u64>((void*)v47, 0x0);
       u64 v49 = At<u64>((void*)v48, 0x10);
       ((void (*)(u64))v49)(v47);
       u32 v50 = At<u32>((void*)v47, 0x38);
       if ((u32)(v50 + 0x1u) == 0) {
        goto tail3;
       }
       {
        u64 t33 = (u64)((u64)v50 & 0x1FFFFull);
        u64 t35 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t33];
        u64 v51 = At<u64>((void*)t35, 0x0);
        if (v51 == 0) {
         goto tail3;
        }
        u32 v52 = At<u32>((void*)v51, 0x18);
        if (v52 != v50) {
         goto tail3;
        }
        u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
        u32 t36 = (u32)(v53 & 0x6u);
        if (t36 != 0x2u) {
         goto tail3;
        }
        u64 v54 = At<u64>((void*)v51, 0x0);
        u64 v55 = At<u64>((void*)v54, 0x10);
        u64 r13 = ((u64 (*)(u64))v55)(v51);
        if ((u32)r13 != 0xBC5EB9D5u) {
         goto tail3;
        }
        u64 v56 = self->mUnk20;
        u64 v57 = At<u64>((void*)v51, 0x20);
        u64 v58 = At<u64>((void*)v56, 0x38);
        u64 v59 = At<u64>((void*)v57, 0x38);
        f32 v60 = At<f32>((void*)v58, 0x3C);
        f32 v61 = At<f32>((void*)v58, 0x40);
        f32 v62 = At<f32>((void*)v59, 0x3C);
        f32 v63 = At<f32>((void*)v59, 0x40);
        f32 t37 = v61 - v63;
        f32 v64 = At<f32>((void*)v59, 0x44);
        f32 t38 = v60 - v62;
        f32 v65 = At<f32>((void*)v58, 0x44);
        f32 t39 = t37 * t37;
        f32 v66 = G_71013BEC9C;
        f32 t40 = v65 - v64;
        f32 t41 = __builtin_elementwise_fma(t38, t38, t39);
        f32 t42 = __builtin_elementwise_fma(t40, t40, t41);
        if (!(t42 < v66)) {
         goto tail3;
        }
        goto tail8;
       }
       tail3:;
       {
        u32 v67 = self->mUnk48;
        u64 t43 = (u64)((u64)v67 & 0x1FFFFull);
        u64 t45 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t43];
        u64 v68 = At<u64>((void*)t45, 0x0);
        u64 v69 = At<u64>((void*)v68, 0x0);
        u64 v70 = At<u64>((void*)v69, 0x10);
        ((void (*)(u64, f32, f32, f32, f32, f32))v70)(v68, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
        u32 v71 = At<u32>((void*)v68, 0x120);
        if (!((u32)(v71 + 0x1u) == 0)) {
         u64 t46 = (u64)((u64)v71 & 0x1FFFFull);
         u64 t48 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t46];
         u64 v72 = At<u64>((void*)t48, 0x0);
         if (!(v72 == 0)) {
          u32 v73 = At<u32>((void*)v72, 0x18);
          if (!(v73 != v71)) {
           u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
           u32 t49 = (u32)(v74 & 0x6u);
           if (!(t49 != 0x2u)) {
            u64 v75 = At<u64>((void*)v72, 0x20);
            if (!(v75 == 0)) {
             u32 v76 = (u32)At<u8>((void*)v75, 0x1C);
             u32 t50 = (u32)(v76 & 0xF8u);
             if (!(t50 != 0xD8u)) {
              u32 v77 = (u32)self->mUnk88;
              f32 m74;
              f32 m73;
              if (v77 == 0) {
               goto tail9;
              }
              {
               f32 v78 = At<f32>(self, 0x7C);
               f32 v79 = G_71013BE780;
               f32 t51 = v78 + v79;
               u64 t52 = (u64)(a1) + 0x6F0268ull;
               u64 v80 = At<u64>((void*)t52, 0x0);
               f32 v81 = At<f32>((void*)v80, 0xA4);
               if (t51 < v81) {
                goto tail9;
               }
               m74 = v81;
               m73 = v78;
               goto tail10;
              }
              tail9:;
              {
               u64 r15 = Fn_710058236C(a1);
               u64 r16 = Fn_71001C4950(r15, a1);
               u32 v82 = self->mUnk18;
               f32 v83 = G_71013BEC88;
               f32 v84 = G_71013BE964;
               new ((frame + 0x88)) Result(Fn_Init1C4958(r16, (u64)v82, a1, 0x2, JUNK_X(4), v83, v84));
               u64 v85 = At<u64>(frame, 0x88);
               u64 v86 = At<u64>(frame, 0x90);
               u32 v87 = (u32)self->mUnk88;
               At<u64>(self, 0x74) = v85;
               At<u64>(self, 0x7C) = v86;
               u32 v88 = At<u32>(frame, 0x98);
               self->mUnk84 = v88;
               if (!(v87 != 0)) {
                self->mUnk88 = 0x1;
               }
               f32 v89 = At<f32>(self, 0x7C);
               u64 t53 = (u64)(a1) + 0x6F0268ull;
               u64 v90 = At<u64>((void*)t53, 0x0);
               f32 v91 = At<f32>((void*)v90, 0xA4);
               m74 = v91;
               m73 = v89;
              }
              tail10:;
              if (m74 >= m73) {
               u64 r18 = Fn_71001C5384(self, a1, v41, v75);
               u32 t54 = (u32)((u32)r18 & 0x1u);
               self->mUnk9B = (u8)t54;
              }
             }
            }
           }
          }
         }
        }
       }
       tail8:;
       u64 r19 = Fn_71001C4D84(self, a1);
       if (!((((u32)r19 >> 0) & 1) == 0)) {
        goto tail11;
       }
       {
        u64 v92 = At<u64>((void*)v41, 0x30);
        u32 v93 = (u32)At<u8>((void*)v92, 0x51);
        if (v93 != 0) {
         goto tail11;
        }
        f32 v94 = At<f32>(self, 0x8C);
        f32 t55 = v94 + f0;
        u64 v95 = self->mUnk30;
        At<f32>(self, 0x8C) = t55;
        f32 v96 = At<f32>((void*)v95, 0x14);
        if (!(!(t55 >= v96))) {
         u32 v97 = self->mUnk54;
         u64 t56 = (u64)((u64)v97 & 0x1FFFFull);
         u64 t58 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t56];
         u64 v98 = At<u64>((void*)t58, 0x0);
         u64 v99 = At<u64>((void*)v98, 0x0);
         u64 v100 = At<u64>((void*)v99, 0x10);
         ((void (*)(u64, f32, f32))v100)(v98, t55, v96);
         Fn_71002CF49C(v98, a1);
        }
        goto tail12;
       }
       tail11:;
       {
        At<u32>(self, 0x8C) = 0x0;
       }
       tail12:;
      }
     }
    }
   }
  }
  u32 v101 = self->mUnk54;
  u64 t59 = (u64)((u64)v101 & 0x1FFFFull);
  u64 t61 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t59];
  u64 v102 = At<u64>((void*)t61, 0x0);
  u64 v103 = At<u64>((void*)v102, 0x0);
  u64 v104 = At<u64>((void*)v103, 0x10);
  ((void (*)(u64, f32, f32))v104)(v102, JUNK_S(0), JUNK_S(1));
  u32 v105 = At<u32>((void*)v102, 0x38);
  if ((u32)(v105 + 0x1u) == 0) {
   goto tail13;
  }
  {
   u64 t62 = (u64)((u64)v105 & 0x1FFFFull);
   u64 t64 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t62];
   u64 v106 = At<u64>((void*)t64, 0x0);
   if (v106 == 0) {
    goto tail13;
   }
   u32 v107 = At<u32>((void*)v106, 0x18);
   if (v107 != v105) {
    goto tail13;
   }
   u32 v108 = (u32)At<u8>((void*)v106, 0x1C);
   u32 t65 = (u32)(v108 & 0x6u);
   if (t65 != 0x2u) {
    goto tail13;
   }
   u64 v109 = At<u64>((void*)v106, 0x0);
   u64 v110 = At<u64>((void*)v109, 0x10);
   u64 r23 = ((u64 (*)(u64))v110)(v106);
   if ((u32)r23 != 0xBC5EB9D5u) {
    goto tail13;
   }
   u32 v111 = self->mUnk54;
   u64 t66 = (u64)((u64)v111 & 0x1FFFFull);
   u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];
   u64 v112 = At<u64>((void*)t68, 0x0);
   u64 v113 = At<u64>((void*)v112, 0x0);
   u64 v114 = At<u64>((void*)v113, 0x10);
   ((void (*)(u64))v114)(v112);
   u32 v115 = At<u32>((void*)v112, 0x38);
   if ((u32)(v115 + 0x1u) == 0) {
    goto tail13;
   }
   u64 t69 = (u64)((u64)v115 & 0x1FFFFull);
   u64 t71 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t69];
   u64 v116 = At<u64>((void*)t71, 0x0);
   if (v116 == 0) {
    goto tail13;
   }
   u32 v117 = At<u32>((void*)v116, 0x18);
   if (v117 != v115) {
    goto tail13;
   }
   u32 v118 = (u32)At<u8>((void*)v116, 0x1C);
   u32 t72 = (u32)(v118 & 0x6u);
   if (t72 != 0x2u) {
    goto tail13;
   }
   u64 v119 = At<u64>((void*)v116, 0x0);
   u64 v120 = At<u64>((void*)v119, 0x10);
   u64 r25 = ((u64 (*)(u64))v120)(v116);
   if ((u32)r25 != 0xBC5EB9D5u) {
    goto tail13;
   }
   u64 v121 = self->mUnk20;
   u64 v122 = At<u64>((void*)v116, 0x20);
   u64 v123 = At<u64>((void*)v121, 0x38);
   u64 v124 = At<u64>((void*)v122, 0x38);
   f32 v125 = At<f32>((void*)v123, 0x3C);
   f32 v126 = At<f32>((void*)v123, 0x40);
   f32 v127 = At<f32>((void*)v124, 0x3C);
   f32 v128 = At<f32>((void*)v124, 0x40);
   f32 t73 = v126 - v128;
   f32 v129 = At<f32>((void*)v124, 0x44);
   f32 t74 = v125 - v127;
   f32 v130 = At<f32>((void*)v123, 0x44);
   f32 t75 = t73 * t73;
   f32 t76 = v130 - v129;
   f32 t77 = __builtin_elementwise_fma(t74, t74, t75);
   f32 t78 = __builtin_elementwise_fma(t76, t76, t77);
   if (t78 > 225.0f) {
    goto tail13;
   }
   goto tail23;
  }
  tail13:;
  {
   u32 v131 = (u32)self->mUnk70;
   f32 m125;
   f32 m124;
   if (v131 == 0) {
    goto tail24;
   }
   {
    f32 v132 = At<f32>(self, 0x64);
    f32 v133 = G_71013BE780;
    f32 t79 = v132 + v133;
    u64 t80 = (u64)(a1) + 0x6F0268ull;
    u64 v134 = At<u64>((void*)t80, 0x0);
    f32 v135 = At<f32>((void*)v134, 0xA4);
    if (!(!(t79 < v135))) {
     goto tail24;
    }
    m125 = v135;
    m124 = v132;
    goto tail25;
   }
   tail24:;
   {
    u64 r26 = Fn_710058236C(a1);
    u64 r27 = Fn_71001C4950(r26, a1);
    u32 v136 = self->mUnk18;
    f32 v137 = G_71013BEC88;
    new ((frame + 0x88)) Result(Fn_Init1C4958(r27, (u64)v136, a1, 0xB, JUNK_X(4), 0.0f, v137));
    u64 v138 = At<u64>(frame, 0x88);
    u64 v139 = At<u64>(frame, 0x90);
    u32 v140 = (u32)self->mUnk70;
    At<u64>(self, 0x5C) = v138;
    At<u64>(self, 0x64) = v139;
    u32 v141 = At<u32>(frame, 0x98);
    self->mUnk6C = v141;
    if (!(v140 != 0)) {
     self->mUnk70 = 0x1;
    }
    f32 v142 = At<f32>(self, 0x64);
    u64 t81 = (u64)(a1) + 0x6F0268ull;
    u64 v143 = At<u64>((void*)t81, 0x0);
    f32 v144 = At<f32>((void*)v143, 0xA4);
    m125 = v144;
    m124 = v142;
   }
   tail25:;
   if (!(!(m125 >= m124))) {
    u32 v145 = self->mUnk48;
    u64 t82 = (u64)((u64)v145 & 0x1FFFFull);
    u64 t84 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t82];
    u64 v146 = At<u64>((void*)t84, 0x0);
    u64 v147 = At<u64>((void*)v146, 0x0);
    u64 v148 = At<u64>((void*)v147, 0x10);
    ((void (*)(u64, f32, f32, f32, f32, f32))v148)(v146, m124, m125, JUNK_S(2), JUNK_S(3), JUNK_S(4));
    u32 v149 = At<u32>((void*)v146, 0x120);
    if (!((u32)(v149 + 0x1u) == 0)) {
     u64 t85 = (u64)((u64)v149 & 0x1FFFFull);
     u64 t87 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t85];
     u64 v150 = At<u64>((void*)t87, 0x0);
     if (!(v150 == 0)) {
      u32 v151 = At<u32>((void*)v150, 0x18);
      if (!(v151 != v149)) {
       u32 v152 = (u32)At<u8>((void*)v150, 0x1C);
       u32 t88 = (u32)(v152 & 0x6u);
       if (!(t88 != 0x2u)) {
        u64 v153 = At<u64>((void*)v150, 0x20);
        if (!(v153 == 0)) {
         u32 v154 = (u32)At<u8>((void*)v153, 0x1C);
         u32 t89 = (u32)(v154 & 0xF8u);
         if (!(t89 != 0xD8u)) {
          At<u64>(frame, 0x10) = v153;
          u32 v155 = G_71019064F0;
          At<void*>(frame, 0x88) = G_7101809EB8;
          At<u64>(frame, 0x108) = 0x0;
          At<u64>(frame, 0x110) = 0x0;
          Fn_7100083558(self, (u8*)a1 + 0x38, (u64)v155, (frame + 0x88), (frame + 0x108));
          u64 v156 = (u64)(s32)At<u32>(frame, 0x108);
          At<u32>(frame, 0x88) = 0x0;
          void* m134;
          void* m159;
          if ((s32)(u32)v156 >= (s32)0x1Fu) {
           u64 v157 = self->mUnk20;
           At<void*>(frame, 0x30) = (u8*)self + 0x20;
           u64 v158 = At<u64>((void*)v157, 0x38);
           m134 = (u8*)v158 + 0x3C;
           goto tail26;
          }
          {
           u64 v159 = At<u64>(frame, 0x110);
           u64 t90 = (u64)&((f32*)(v159))[v156];
           Fn_71001C4F50((frame + 0x88), (frame + 0x8C), v159, t90);
           u64 v160 = self->mUnk20;
           At<void*>(frame, 0x30) = (u8*)self + 0x20;
           u32 v161 = At<u32>(frame, 0x88);
           u64 v162 = At<u64>((void*)v160, 0x38);
           if (v161 == 0) {
            m134 = (u8*)v162 + 0x3C;
            goto tail26;
           }
           m159 = (u8*)v162 + 0x3C;
           goto tail27;
          }
          tail26:;
          {
           u64 v163 = self->mUnk30;
           u32 v164 = (u32)At<u8>((void*)v163, 0x30);
           if (!(v164 == 0)) {
            f32 v165 = At<f32>((void*)v163, 0x24);
            u64 r32 = Fn_710068F7E0((u8*)a1 + 0x38, 0x12);
            u64 v166 = (u64)(s32)At<u32>((void*)r32, 0x0);
            if (!((u32)v166 == 0)) {
             u64 v167 = At<u64>((void*)r32, 0x8);
             f32 t91 = v165 * v165;
             u64 t92 = (u64)&((Stride<16>*)(v167))[v166];
             u64 t93 = (u64)(v166 << 4);
             At<u64>(frame, 0x28) = t92;
             u64 l0 = v167;
             u64 l1 = t93;
             for (;;) {
              u64 v168 = At<u64>((void*)l0, 0x0);
              if (v168 == 0) {
               goto tail28;
              } else {
               u64 v169 = At<u64>((void*)v168, 0x10);
               if (v169 != 0) {
                At<void*>(frame, 0x8) = (frame + 0x8C);
                u64 l2 = (u64)((u64)v168 + 0x10);
                u64 l3 = 0x1;
                u64 l4 = v169;
                u64 l5 = l0;
                for (;;) {
                 u64 t94 = (u64)((l4 != 0x0ull) ? (u64)((u64)l4 + 0x68) : l2);
                 u64 v170 = At<u64>((void*)t94, 0x0);
                 u64 m143;
                 u64 m142;
                 u64 m144;
                 u64 m145;
                 if (v170 == 0) {
                  u32 m138;
                  u64 m137;
                  u64 m139;
                  u64 m140;
                  u64 l6 = l5;
                  for (;;) {
                   u64 v171 = At<u64>(frame, 0x28);
                   if ((u64)((u64)l6 + 0x10) == v171) {
                    u64 v172 = At<u64>(frame, 0x28);
                    m138 = 0x0;
                    m137 = l2;
                    m139 = 0x0;
                    m140 = v172;
                    break;
                   } else {
                    u64 v173 = At<u64>((void*)l6, 0x10);
                    if (v173 == 0) {
                     l6 = (u64)((u64)l6 + 0x10);
                     continue;
                    } else {
                     u64 v174 = At<u64>((void*)v173, 0x10);
                     if (v174 == 0) {
                      l6 = (u64)((u64)l6 + 0x10);
                      continue;
                     } else {
                      m138 = 0x1;
                      m137 = (u64)((u64)v173 + 0x10);
                      m139 = v174;
                      m140 = (u64)((u64)l6 + 0x10);
                      break;
                     }
                    }
                   }
                  }
                  m143 = (u64)m138;
                  m142 = m137;
                  m144 = m139;
                  m145 = m140;
                 } else {
                  m143 = l3;
                  m142 = l2;
                  m144 = v170;
                  m145 = l5;
                 }
                 u32 v175 = (u32)At<u8>((void*)l4, 0x1C);
                 u32 t95 = (u32)(v175 & 0xF8u);
                 u64 m148;
                 u64 m147;
                 if (t95 != 0xD8u) {
                  m148 = m143;
                  m147 = m142;
                  goto tail29;
                 } else {
                  u32 v176 = At<u32>((void*)l4, 0x3C);
                  if ((s32)v176 <= (s32)0x0u) {
                   u64 v177 = At<u64>((void*)l4, 0x30);
                   u32 v178 = (u32)At<u8>((void*)v177, 0x50);
                   if (v178 != 0) {
                    m148 = m143;
                    m147 = m142;
                    goto tail29;
                   } else {
                    u64 v179 = At<u64>((void*)l4, 0x20);
                    f32 v180 = At<f32>((void*)m134, 0x0);
                    f32 v181 = At<f32>((void*)m134, 0x4);
                    u64 v182 = At<u64>((void*)v179, 0x38);
                    f32 v183 = At<f32>((void*)v182, 0x3C);
                    f32 v184 = At<f32>((void*)v182, 0x40);
                    f32 t96 = v184 - v181;
                    f32 v185 = At<f32>((void*)m134, 0x8);
                    f32 t97 = v183 - v180;
                    f32 v186 = At<f32>((void*)v182, 0x44);
                    [[gnu::nodebug]] f32 t98 = t96 * t96;
                    f32 t99 = v186 - v185;
                    f32 t100 = __builtin_elementwise_fma(t97, t97, t98);
                    f32 t101 = __builtin_elementwise_fma(t99, t99, t100);
                    if (t101 > t91) {
                     m148 = m143;
                     m147 = m142;
                     goto tail29;
                    } else {
                     u64 v187 = At<u64>(frame, 0x30);
                     u64 v188 = At<u64>((void*)v187, 0x0);
                     At<void*>(frame, 0x18) = (u8*)l4 + 0x40;
                     At<u64>(frame, 0x20) = m142;
                     u64 r33 = _Z8GetMarksPK11EntityTablePK10EntityInfo((u8*)a1 + 0x38, v188);
                     u64 v189 = At<u64>(frame, 0x18);
                     u64 r34 = Fn_710068F7F4(v189, r33);
                     u64 v190 = At<u64>(frame, 0x20);
                     if ((((u32)r34 >> 0) & 1) == 0) {
                      m148 = (u64)(u32)m143;
                      m147 = v190;
                      goto tail29;
                     } else {
                      u64 v191 = At<u64>(frame, 0x30);
                      u64 v192 = At<u64>((void*)v191, 0x0);
                      u64 r35 = Fn_71001C5464(l4, a1, v192);
                      u64 v193 = At<u64>(frame, 0x20);
                      if ((((u32)r35 >> 0) & 1) == 0) {
                       m148 = (u64)(u32)m143;
                       m147 = v193;
                       goto tail29;
                      } else {
                       u64 v194 = (u64)(s32)At<u32>(frame, 0x88);
                       if ((s32)(u32)v194 > (s32)0x1Du) {
                        break;
                       } else {
                        u32 v195 = At<u32>((void*)l4, 0x18);
                        u64 v196 = At<u64>(frame, 0x8);
                        u64 t102 = (u64)&((f32*)(v196))[v194];
                        At<u32>((void*)t102, 0x0) = v195;
                        u32 v197 = At<u32>(frame, 0x88);
                        u32 t103 = (u32)(v197 + 0x1u);
                        At<u32>(frame, 0x88) = t103;
                        if (t103 != 0x1Eu) {
                         m148 = (u64)(u32)m143;
                         m147 = v193;
                         goto tail29;
                        } else {
                         break;
                        }
                       }
                      }
                     }
                    }
                   }
                  } else {
                   m148 = m143;
                   m147 = m142;
                   goto tail29;
                  }
                 }
                 tail29:;
                 {
                  if ((u32)m148 != 0) {
                   u64 nl2 = m147;
                   u64 nl3 = m148;
                   u64 nl4 = m144;
                   u64 nl5 = m145;
                   l2 = nl2;
                   l3 = nl3;
                   l4 = nl4;
                   l5 = nl5;
                   continue;
                  } else {
                   break;
                  }
                 }
                }
                break;
               } else {
                goto tail28;
               }
              }
              tail28:;
              {
               u64 t104 = (u64)(l1 - 0x10ull);
               if (l1 != 0x10ull) {
                u64 nl0 = (u64)((u64)l0 + 0x10);
                u64 nl1 = t104;
                l0 = nl0;
                l1 = nl1;
                continue;
               } else {
                break;
               }
              }
             }
            }
           }
           m159 = m134;
          }
          tail27:;
          u64 v198 = (u64)(s32)At<u32>(frame, 0x88);
          f32 v199 = At<f32>((void*)m159, 0x0);
          f32 v200 = At<f32>((void*)m159, 0x4);
          f32 v201 = At<f32>((void*)m159, 0x8);
          At<void*>(frame, 0x48) = a1;
          u64 t105 = (u64)((u64)(u64)((frame + 0x8C)) + (v198 << 2));
          At<f32>(frame, 0x38) = v199;
          At<f32>(frame, 0x3C) = v200;
          At<f32>(frame, 0x40) = v201;
          Fn_71001C5080((frame + 0x8C), t105, (frame + 0x38));
          u64 r37 = Fn_HandleOwner1C4FC8_ResolveLink(self, a1);
          f32 m169;
          if (!(r37 != 0)) {
           goto tail32;
          }
          {
           u64 r38 = Fn_71001C4D84(self, a1);
           f32 m164;
           if ((((u32)r38 >> 0) & 1) == 0) {
            u64 v202 = At<u64>((void*)r37, 0x30);
            u32 v203 = (u32)At<u8>((void*)v202, 0x51);
            if (v203 != 0) {
             goto tail33;
            } else {
             goto tail32;
            }
           } else {
            goto tail33;
           }
           tail33:;
           {
            f32 r39 = Fn_71009A83F0(self, a1);
            m164 = r39;
           }
           m169 = m164;
           goto tail35;
          }
          tail32:;
          {
           m169 = 3.4028234663852886e+38f;
          }
          tail35:;
          u32 v204 = self->mUnk4C;
          u64 t106 = (u64)((u64)v204 & 0x1FFFFull);
          u64 t108 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t106];
          u64 v205 = At<u64>((void*)t108, 0x0);
          u64 v206 = At<u64>((void*)v205, 0x0);
          u64 v207 = At<u64>((void*)v206, 0x10);
          ((void (*)(u64))v207)(v205);
          u64 v208 = (u64)(s32)At<u32>(frame, 0x88);
          if (!((u32)v208 == 0)) {
           u64 v209 = At<u64>((void*)v205, 0xA8);
           u64 t109 = (u64)((u64)(u64)((frame + 0x8C)) + (v208 << 2));
           At<void*>(frame, 0x20) = (u8*)a1 + 0x6F0268;
           At<u64>(frame, 0x28) = t109;
           u64 t110 = (u64)((u64)(u64)((frame + 0x38)) | 0x4ull);
           At<u64>(frame, 0x18) = t110;
           At<u64>(frame, 0x8) = v209;
           u64 l7 = (u64)(u64)(frame + 0x8C);
           for (;;) {
            u32 v210 = At<u32>((void*)l7, 0x0);
            if ((u32)(v210 + 0x1u) == 0) {
             goto tail36;
            } else {
             u64 t111 = (u64)((u64)v210 & 0x1FFFFull);
             u64 t113 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t111];
             u64 v211 = At<u64>((void*)t113, 0x0);
             if (v211 == 0) {
              goto tail36;
             } else {
              u32 v212 = At<u32>((void*)v211, 0x18);
              if (v212 != v210) {
               goto tail36;
              } else {
               u32 v213 = (u32)At<u8>((void*)v211, 0x1C);
               u32 t114 = (u32)(v213 & 0x6u);
               if (t114 != 0x2u) {
                goto tail36;
               } else {
                u64 v214 = At<u64>((void*)v211, 0x20);
                if (v214 == 0) {
                 goto tail36;
                } else {
                 u64 v215 = At<u64>((void*)v214, 0xF0);
                 u64 v216 = (u64)(s32)At<u32>((void*)v214, 0xE8);
                 u64 m174;
                 u64 m179;
                 if ((u32)v216 == 0) {
                  m174 = v215;
                  goto tail40;
                 }
                 {
                  u64 t115 = (u64)(v216 << 2);
                  u64 l8 = v215;
                  u64 l9 = t115;
                  for (;;) {
                   u32 v217 = At<u32>((void*)l8, 0x0);
                   if (v217 == 0xBC5EB9D5u) {
                    m174 = l8;
                    goto tail40;
                   } else {
                    u64 t116 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                     u64 nl8 = (u64)((u64)l8 + 0x4);
                     u64 nl9 = t116;
                     l8 = nl8;
                     l9 = nl9;
                     continue;
                    } else {
                     break;
                    }
                   }
                  }
                  m179 = (u64)(u64)G_71013CE3C0;
                  goto tail41;
                 }
                 tail40:;
                 {
                  u64 t117 = (u64)&((f32*)(v215))[v216];
                  u64 m175;
                  if (m174 == t117) {
                   m175 = (u64)(u64)G_71013CE3C0;
                  } else {
                   u64 v218 = At<u64>((void*)v214, 0xB0);
                   u64 t118 = (u64)(m174 - v215);
                   u64 t119 = (u64)(v218 + t118);
                   m175 = t119;
                  }
                  m179 = m175;
                 }
                 tail41:;
                 u32 v219 = At<u32>((void*)m179, 0x0);
                 if ((u32)(v219 + 0x1u) == 0) {
                  goto tail36;
                 } else {
                  u64 t120 = (u64)((u64)v219 & 0x1FFFFull);
                  u64 t122 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t120];
                  u64 v220 = At<u64>((void*)t122, 0x0);
                  if (v220 == 0) {
                   goto tail36;
                  } else {
                   u32 v221 = At<u32>((void*)v220, 0x18);
                   if (v221 != v219) {
                    goto tail36;
                   } else {
                    u32 v222 = (u32)At<u8>((void*)v220, 0x1C);
                    u32 t123 = (u32)(v222 & 0x6u);
                    if (t123 != 0x2u) {
                     goto tail36;
                    } else {
                     u64 v223 = At<u64>((void*)v220, 0x0);
                     u64 v224 = At<u64>((void*)v223, 0x10);
                     u64 r41 = ((u64 (*)(u64))v224)(v220);
                     if ((u32)r41 != 0xBC5EB9D5u) {
                      goto tail36;
                     } else {
                      u32 v225 = self->mUnk54;
                      u64 t124 = (u64)((u64)v225 & 0x1FFFFull);
                      u64 t126 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t124];
                      u64 v226 = At<u64>((void*)t126, 0x0);
                      u64 v227 = At<u64>((void*)v226, 0x0);
                      u64 v228 = At<u64>((void*)v227, 0x10);
                      ((void (*)(u64))v228)(v226);
                      u32 v229 = At<u32>((void*)v226, 0x38);
                      u32 v230 = At<u32>((void*)v220, 0x18);
                      if (v229 == v230) {
                       goto tail36;
                      } else {
                       u64 v231 = At<u64>(frame, 0x30);
                       u64 v232 = At<u64>((void*)v220, 0x20);
                       u64 v233 = At<u64>((void*)v231, 0x0);
                       u64 v234 = At<u64>((void*)v232, 0x38);
                       u64 v235 = At<u64>((void*)v233, 0x38);
                       f32 v236 = At<f32>((void*)v235, 0x44);
                       f32 v237 = At<f32>((void*)v234, 0x3C);
                       f32 v238 = At<f32>((void*)v234, 0x40);
                       f32 v239 = At<f32>((void*)v235, 0x3C);
                       f32 v240 = At<f32>((void*)v235, 0x40);
                       f32 v241 = At<f32>((void*)v234, 0x44);
                       f32 t127 = v238 - v240;
                       f32 t128 = v237 - v239;
                       f32 t129 = v241 - v236;
                       f32 t130 = t127 * t127;
                       f32 t131 = __builtin_elementwise_fma(t128, t128, t130);
                       f32 t132 = __builtin_elementwise_fma(t129, t129, t131);
                       if (!(m169 < 3.4028234663852886e+38f)) {
                        goto tail42;
                       } else {
                        if (t132 > m169) {
                         break;
                        } else {
                         goto tail42;
                        }
                       }
                       tail42:;
                       {
                        u32 v242 = At<u32>((void*)v220, 0x38);
                        if ((u32)(v242 + 0x1u) != 0) {
                         u64 t133 = (u64)((u64)v242 & 0x1FFFFull);
                         u64 t135 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t133];
                         u64 v243 = At<u64>((void*)t135, 0x0);
                         if (v243 == 0) {
                          goto tail44;
                         } else {
                          u32 v244 = At<u32>((void*)v243, 0x18);
                          if (v244 != v242) {
                           goto tail44;
                          } else {
                           u32 v245 = (u32)At<u8>((void*)v243, 0x1C);
                           u32 t136 = (u32)(v245 & 0x6u);
                           if (t136 != 0x2u) {
                            goto tail44;
                           } else {
                            u64 v246 = At<u64>((void*)v243, 0x20);
                            if (v246 == 0) {
                             goto tail44;
                            } else {
                             u64 v247 = At<u64>((void*)v246, 0x38);
                             f32 v248 = At<f32>((void*)v247, 0x3C);
                             f32 v249 = At<f32>((void*)v247, 0x40);
                             f32 t137 = v249 - v240;
                             f32 t138 = v248 - v239;
                             f32 v250 = At<f32>((void*)v247, 0x44);
                             f32 t139 = v250 - v236;
                             f32 t140 = t137 * t137;
                             [[gnu::nodebug]] f32 t141 = __builtin_elementwise_fma(t138, t138, t140);
                             f32 t142 = __builtin_elementwise_fma(t139, t139, t141);
                             if (!(t142 < t132)) {
                              goto tail44;
                             } else {
                              goto tail36;
                             }
                            }
                           }
                          }
                         }
                        } else {
                         goto tail44;
                        }
                        tail44:;
                        {
                         u64 v251 = self->mUnk30;
                         f32 v252 = At<f32>((void*)v251, 0x28);
                         u64 m208;
                         f32 m203;
                         f32 m201;
                         f32 m202;
                         if (!(v252 > 0.0f)) {
                          m208 = v251;
                          m203 = v238;
                          m201 = v237;
                          m202 = v241;
                          goto tail50;
                         } else {
                          At<u32>(frame, 0x38) = 0x0;
                          u64 v253 = At<u64>((void*)m159, 0x0);
                          u32 v254 = At<u32>((void*)m159, 0x8);
                          At<f32>(frame, 0x6C) = v252;
                          At<u8>(frame, 0x70) = 0x0;
                          At<u64>(frame, 0x54) = v253;
                          u64 v255 = At<u64>((void*)v234, 0x3C);
                          u32 v256 = At<u32>((void*)v234, 0x44);
                          At<u32>(frame, 0x5C) = v254;
                          At<u64>(frame, 0x78) = 0x0;
                          At<u32>(frame, 0x80) = 0x0;
                          At<u32>(frame, 0x68) = v256;
                          u64 v257 = At<u64>(frame, 0x20);
                          At<u64>(frame, 0x60) = v255;
                          u64 v258 = At<u64>((void*)v257, 0x0);
                          u8 t143 = __atomic_load_n((u8*)(G_71019C7150), __ATOMIC_ACQUIRE);
                          if ((((u32)t143 >> 0) & 1) == 0) {
                           u64 r43 = Fn___cxa_guard_acquire(G_71019C7150);
                           if (!((u32)r43 == 0)) {
                            At<u8>(G_71019C6E78, 0x18) = 0x0;
                            At<void*>(G_71019C7128, 0x10) = (G_71019C6E78 + 0x2C);
                            At<u32>(G_71019C6E78, 0x20) = 0x0;
                            At<u8>(G_71019C6E78, 0x24) = 0x0;
                            At<u32>(G_71019C6E78, 0x28) = 0x0;
                            At<u64>(G_71019C7128, 0) = 0x0;
                            At<u64>(G_71019C7128, 0x8) = 0x0;
                            At<u64>(G_71019C7128, 0x18) = 0x0;
                            At<u32>(G_71019C7128, 0x20) = 0xFFFFFFFF;
                            Fn_7100015B50(G_710099E640, G_71019C6E78, G_71017725E0);
                            Fn___cxa_guard_release(G_71019C7150);
                           }
                          }
                          u64 v259 = At<u64>((void*)v258, 0x98);
                          u64 m200;
                          if (v259 != 0) {
                           m200 = v259;
                          } else {
                           m200 = (u64)(u64)G_71019C6E78;
                          }
                          u32 v260 = At<u32>((void*)m200, 0x2C8);
                          u64 v261 = (u64)(s32)At<u32>(frame, 0x38);
                          At<u32>(frame, 0x80) = v260;
                          u64 v262 = At<u64>(frame, 0x30);
                          u64 v263 = At<u64>(frame, 0x18);
                          u64 v264 = At<u64>((void*)v262, 0x0);
                          u32 v265 = At<u32>((void*)v264, 0x18);
                          u64 t144 = (u64)&((f32*)(v263))[v261];
                          At<u32>((void*)t144, 0x0) = v265;
                          u32 v266 = At<u32>(frame, 0x38);
                          u32 t145 = (u32)(v266 + 0x1u);
                          At<u32>(frame, 0x38) = t145;
                          u64 r46 = Fn_71002B8AC0(a1, (frame + 0x38));
                          if ((((u32)r46 >> 0) & 1) == 0) {
                           u64 v267 = At<u64>((void*)v220, 0x20);
                           u64 v268 = self->mUnk30;
                           u64 v269 = At<u64>((void*)v267, 0x38);
                           f32 v270 = At<f32>((void*)v269, 0x3C);
                           f32 v271 = At<f32>((void*)v269, 0x40);
                           f32 v272 = At<f32>((void*)v269, 0x44);
                           m208 = v268;
                           m203 = v271;
                           m201 = v270;
                           m202 = v272;
                           goto tail50;
                          } else {
                           goto tail36;
                          }
                         }
                         tail50:;
                         {
                          u32 v273 = self->mUnk58;
                          u64 t146 = (u64)((u64)v273 & 0x1FFFFull);
                          f32 v274 = At<f32>((void*)m208, 0x2C);
                          f32 t148 = v274 * 0.0f;
                          f32 t149 = m203 + v274;
                          u64 t150 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t146];
                          u64 v275 = At<u64>((void*)t150, 0x0);
                          u64 v276 = At<u64>((void*)v275, 0x0);
                          f32 t151 = m201 + t148;
                          f32 t152 = m202 + t148;
                          u64 v277 = At<u64>((void*)v276, 0x10);
                          ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v277)(v275, m201, m202, m203, v274, t148, JUNK_S(5), JUNK_S(6), JUNK_S(7));
                          u64 v278 = At<u64>(frame, 0x10);
                          At<u8>(frame, 0x68) = 0x1;
                          At<u64>(frame, 0x38) = 0x3F800000;
                          At<u32>(frame, 0x40) = 0x0;
                          At<f32>(frame, 0x44) = t151;
                          At<u64>(frame, 0x48) = 0x3F80000000000000;
                          At<u32>(frame, 0x50) = 0x0;
                          At<f32>(frame, 0x54) = t149;
                          At<u64>(frame, 0x58) = 0x0;
                          At<u32>(frame, 0x60) = 0x3F800000;
                          At<f32>(frame, 0x64) = t152;
                          u64 r48 = Fn_710023CD28(v275, a1, v278, (frame + 0x38));
                          if ((((u32)r48 >> 0) & 1) == 0) {
                           goto tail36;
                          } else {
                           u64 v279 = At<u64>((void*)v220, 0x20);
                           u64 v280 = At<u64>(frame, 0x8);
                           u64 v281 = At<u64>((void*)v279, 0x38);
                           u64 r49 = Fn_71001C506C(v280, m159, (u8*)v281 + 0x3C, 0x0);
                           if ((u32)r49 != 0) {
                            goto tail36;
                           } else {
                            u32 v282 = self->mUnk54;
                            u64 t153 = (u64)((u64)v282 & 0x1FFFFull);
                            u64 t155 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t153];
                            u64 v283 = At<u64>((void*)t155, 0x0);
                            u64 v284 = At<u64>((void*)v283, 0x0);
                            u64 v285 = At<u64>((void*)v284, 0x10);
                            ((void (*)(u64))v285)(v283);
                            u64 r51 = Fn_71003D9C68(v283, a1, v220);
                            if ((((u32)r51 >> 0) & 1) == 0) {
                             goto tail36;
                            } else {
                             break;
                            }
                           }
                          }
                         }
                        }
                       }
                      }
                     }
                    }
                   }
                  }
                 }
                }
               }
              }
             }
            }
            tail36:;
            {
             u64 v286 = At<u64>(frame, 0x28);
             if ((u64)((u64)l7 + 0x4) != v286) {
              l7 = (u64)((u64)l7 + 0x4);
              continue;
             } else {
              break;
             }
            }
           }
          }
          u64 v287 = At<u64>(frame, 0x110);
          Fn_Free(v287);
         }
        }
       }
      }
     }
    }
   }
  }
  tail23:;
  u32 v288 = self->mUnk54;
  u64 t156 = (u64)((u64)v288 & 0x1FFFFull);
  u64 t158 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t156];
  u64 v289 = At<u64>((void*)t158, 0x0);
  u64 v290 = At<u64>((void*)v289, 0x0);
  u64 v291 = At<u64>((void*)v290, 0x10);
  u64 r53 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v291)(v289, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
  u32 v292 = At<u32>((void*)v289, 0x38);
  u64 m265;
  u64 m271;
  if ((u32)(v292 + 0x1u) == 0) {
   m265 = r53;
   goto tail53;
  }
  {
   u64 t159 = (u64)((u64)v292 & 0x1FFFFull);
   u64 t161 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t159];
   u64 v293 = At<u64>((void*)t161, 0x0);
   if (v293 == 0) {
    m265 = v293;
    goto tail53;
   }
   u32 v294 = At<u32>((void*)v293, 0x18);
   if (v294 != v292) {
    m265 = v293;
    goto tail53;
   }
   u32 v295 = (u32)At<u8>((void*)v293, 0x1C);
   u32 t162 = (u32)(v295 & 0x6u);
   if (t162 != 0x2u) {
    m265 = v293;
    goto tail53;
   }
   u64 v296 = At<u64>((void*)v293, 0x0);
   u64 v297 = At<u64>((void*)v296, 0x10);
   u64 r54 = ((u64 (*)(u64))v297)(v293);
   if ((u32)r54 != 0xBC5EB9D5u) {
    m265 = r54;
    goto tail53;
   }
   m271 = r54;
   goto tail57;
  }
  tail53:;
  {
   f32 v298 = At<f32>(self, 0x90);
   f32 t163 = v298 + f0;
   At<f32>(self, 0x90) = t163;
   m271 = m265;
  }
  tail57:;
  m277 = m271;
  goto tail0;
 }
 tail0:;
 {
  return m277;
 }
}
