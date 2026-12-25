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

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100019F00(u64, u64) __asm__("Fn_7100019F00");
void Fn_7100607E9C(u64, u64) __asm__("Fn_7100607E9C");
void Fn_Init6078DC(u64, u64) __asm__("_Z10Init6078DCP9Obj6078DCmmmmmmmffffffff");
void Fn_Init607A10(u64, u64) __asm__("_Z10Init607A10P9Obj607A10mmmmmmmffffffff");
void Fn_Init607C00(u64, u64) __asm__("_Z10Init607C00P9Obj607C00");
void Fn_Init607FC0(u64, u64) __asm__("_Z10Init607FC0P9Obj607FC0f");
u64 Fn_ReleaseSectionBlob(u64, u64) __asm__("_Z18ReleaseSectionBlobP11SectionBlob");

struct Obj606AB4 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u8 mUnk38;  // 0x38
 u8 mPad39[0x1];
 u8 mUnk3A;  // 0x3A
 u8 mPad3B[0x1];
 u16 mUnk3C;  // 0x3C
 u16 mUnk3E;  // 0x3E
 u8 mPad40[0x8];
 u64 mUnk48;  // 0x48
 u64 mUnk50;  // 0x50
 u64 mUnk58;  // 0x58
 u64 mUnk60;  // 0x60
 u64 mUnk68;  // 0x68
 u64 mUnk70;  // 0x70
 u64 mUnk78;  // 0x78
 u64 mUnk80;  // 0x80
 u8 mPad88[0x10];
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u64 mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u64 mUnkE0;  // 0xE0
};

u64 Fn_7100606AB4(Obj606AB4* self, f32 f0) __asm__("Fn_7100606AB4");

// 0x7100606AB4
u64 Fn_7100606AB4(Obj606AB4* self, f32 f0) {
 u64 v0 = self->mUnk30;
 self->mUnk30 = 0x0;
 u64 m12;
 if (v0 == 0) {
  m12 = (u64)(u64)self;
 } else {
  u32 v1 = (u32)self->mUnk3A;
  if (!(v1 == 0)) {
   f32 l0 = f0;
   u64 l1 = (u64)(u64)self;
   u64 l2 = 0x0;
   u64 l3 = (u64)((u64)v0 + 0x18);
   u64 l4 = (u64)v1;
   for (;;) {
    u64 v2 = At<u64>((void*)l3, 0x0);
    u64 m2;
    u64 m1;
    if (v2 == 0) {
     m2 = l4;
     m1 = l1;
    } else {
     At<u64>((void*)l3, 0x0) = 0x0;
     u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x20);
     u64 t0 = (u64)(v2 + v3);
     u64 v4 = (u64)(s32)At<u32>((void*)t0, 0x4);
     u64 t1 = (u64)(t0 + v4);
     u64 t2 = (u64)(((u32)v4 == 0x0u) ? 0x0ull : t1);
     u64 r0 = Fn_ReleaseSectionBlob(t2, 0x0);
     u32 v5 = (u32)self->mUnk3A;
     m2 = (u64)v5;
     m1 = r0;
    }
    if ((u64)((u64)l2 + 0x1) < (u64)(u32)(u32)m2) {
     u64 nl1 = m1;
     u64 nl2 = (u64)((u64)l2 + 0x1);
     u64 nl3 = (u64)((u64)l3 + 0x20);
     u64 nl4 = m2;
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     l4 = nl4;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v6 = At<u64>(G_710182C348, 0);
  u64 t3 = (u64)(v0 - v6);
  u64 v7 = At<u64>(G_710182C348, 0x10);
  u64 t4 = (u64)(t3 >> 17);
  u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
  u64 t6 = (u64)((u8*)v7) + t5;
  u64 v8 = At<u64>((void*)t6, 0x0);
  u64 v9 = At<u64>(G_710182C368, 0);
  u64 t7 = (u64)((v8 == 0x0ull) ? v9 : v8);
  u64 m10;
  if (t7 == 0) {
   m10 = t7;
  } else {
   u64 v10 = At<u64>((void*)t7, 0x0);
   u64 v11 = At<u64>((void*)v10, 0x30);
   u64 r1 = ((u64 (*)(u64, u64))v11)(t7, v0);
   m10 = r1;
  }
  m12 = m10;
 }
 u64 v12 = self->mUnk48;
 u64 m23;
 if (v12 == 0) {
  m23 = m12;
 } else {
  u32 v13 = (u32)self->mUnk3C;
  self->mUnk48 = 0x0;
  if (!(v13 == 0)) {
   u64 l5 = m12;
   u64 l6 = 0x0;
   for (;;) {
    u64 t8 = (u64)&((u64*)(v12))[l6];
    u64 v14 = At<u64>((void*)t8, 0x0);
    u64 m17;
    if (v14 != 0) {
     u64 t9 = (u64)&((u64*)(v12))[l6];
     At<u64>((void*)t9, 0x0) = 0x0;
     u32 m15;
     u32 t10 = __atomic_fetch_sub((u32*)((u8*)v14 + 0x18), 0x1u, __ATOMIC_ACQ_REL);
     m15 = (u32)(t10 != 0x1u);
     u64 m16;
     if (m15 != 0) {
      m16 = v14;
     } else {
      u64 v15 = At<u64>((void*)v14, 0x0);
      u64 v16 = At<u64>((void*)v15, 0x8);
      u64 r2 = ((u64 (*)(u64))v16)(v14);
      m16 = r2;
     }
     m17 = m16;
    } else {
     m17 = v14;
    }
    u32 v17 = (u32)self->mUnk3C;
    if ((u64)((u64)l6 + 0x1) < (u64)v17) {
     u64 nl5 = m17;
     u64 nl6 = (u64)((u64)l6 + 0x1);
     l5 = nl5;
     l6 = nl6;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v18 = At<u64>(G_710182C348, 0);
  u64 t14 = (u64)(v12 - v18);
  u64 v19 = At<u64>(G_710182C348, 0x10);
  u64 t15 = (u64)(t14 >> 17);
  u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
  u64 t17 = (u64)((u8*)v19) + t16;
  u64 v20 = At<u64>((void*)t17, 0x0);
  u64 v21 = At<u64>(G_710182C368, 0);
  u64 t18 = (u64)((v20 == 0x0ull) ? v21 : v20);
  u64 m22;
  if (t18 == 0) {
   m22 = t18;
  } else {
   u64 v22 = At<u64>((void*)t18, 0x0);
   u64 v23 = At<u64>((void*)v22, 0x30);
   u64 r3 = ((u64 (*)(u64, u64))v23)(t18, v12);
   m22 = r3;
  }
  m23 = m22;
 }
 u64 v24 = self->mUnk50;
 u64 m26;
 if (v24 == 0) {
  m26 = m23;
 } else {
  self->mUnk50 = 0x0;
  u64 v25 = At<u64>(G_710182C348, 0);
  u64 v26 = At<u64>(G_710182C348, 0x10);
  u64 t19 = (u64)(v24 - v25);
  u64 t20 = (u64)(t19 >> 17);
  u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
  u64 t22 = (u64)((u8*)v26) + t21;
  u64 v27 = At<u64>((void*)t22, 0x0);
  u64 v28 = At<u64>(G_710182C368, 0);
  u64 t23 = (u64)((v27 == 0x0ull) ? v28 : v27);
  u64 m24;
  if (t23 == 0) {
   m24 = t23;
  } else {
   u64 v29 = At<u64>((void*)t23, 0x0);
   u64 v30 = At<u64>((void*)v29, 0x30);
   u64 r4 = ((u64 (*)(u64, u64))v30)(t23, v24);
   m24 = r4;
  }
  m26 = m24;
 }
 u64 v31 = self->mUnk58;
 u64 m42;
 if (v31 == 0) {
  m42 = m26;
 } else {
  u32 v32 = (u32)self->mUnk38;
  self->mUnk58 = 0x0;
  if (!(v32 == 0)) {
   u64 l7 = m26;
   u64 l8 = 0x0;
   u64 l9 = v31;
   for (;;) {
    u64 v33 = At<u64>((void*)l9, 0x68);
    u64 m34;
    if (v33 == 0) {
     m34 = l7;
    } else {
     At<u64>((void*)l9, 0x68) = 0x0;
     Fn_7100019F00(v33, JUNK_X(1));
     u64 v34 = At<u64>(G_710182C348, 0);
     u64 t24 = (u64)(v33 - v34);
     u64 v35 = At<u64>(G_710182C348, 0x10);
     u64 t25 = (u64)(t24 >> 17);
     u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
     u64 t27 = (u64)((u8*)v35) + t26;
     u64 v36 = At<u64>((void*)t27, 0x0);
     u64 v37 = At<u64>(G_710182C368, 0);
     u64 t28 = (u64)((v36 == 0x0ull) ? v37 : v36);
     u64 m32;
     if (t28 == 0) {
      m32 = t28;
     } else {
      u64 v38 = At<u64>((void*)t28, 0x0);
      u64 v39 = At<u64>((void*)v38, 0x30);
      u64 r6 = ((u64 (*)(u64, u64))v39)(t28, v33);
      m32 = r6;
     }
     m34 = m32;
    }
    u64 v40 = At<u64>((void*)l9, 0x0);
    u64 m35;
    if (v40 == 0) {
     m35 = m34;
    } else {
     At<u64>((void*)l9, 0x0) = 0x0;
     u64 v41 = (u64)(s32)At<u32>((void*)v40, 0x20);
     u64 t29 = (u64)(v40 + v41);
     u64 v42 = (u64)(s32)At<u32>((void*)t29, 0x4);
     u64 t30 = (u64)(t29 + v42);
     u64 t31 = (u64)(((u32)v42 == 0x0u) ? 0x0ull : t30);
     u64 r7 = Fn_ReleaseSectionBlob(t31, JUNK_X(1));
     m35 = r7;
    }
    u32 v43 = (u32)self->mUnk38;
    if ((u64)((u64)l8 + 0x1) < (u64)v43) {
     u64 nl7 = m35;
     u64 nl8 = (u64)((u64)l8 + 0x1);
     u64 nl9 = (u64)((u64)l9 + 0x70);
     l7 = nl7;
     l8 = nl8;
     l9 = nl9;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v44 = At<u64>(G_710182C348, 0);
  u64 t32 = (u64)(v31 - v44);
  u64 v45 = At<u64>(G_710182C348, 0x10);
  u64 t33 = (u64)(t32 >> 17);
  u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);
  u64 t35 = (u64)((u8*)v45) + t34;
  u64 v46 = At<u64>((void*)t35, 0x0);
  u64 v47 = At<u64>(G_710182C368, 0);
  u64 t36 = (u64)((v46 == 0x0ull) ? v47 : v46);
  u64 m41;
  if (t36 == 0) {
   m41 = t36;
  } else {
   u64 v48 = At<u64>((void*)t36, 0x0);
   u64 v49 = At<u64>((void*)v48, 0x30);
   u64 r8 = ((u64 (*)(u64, u64))v49)(t36, v31);
   m41 = r8;
  }
  m42 = m41;
 }
 u64 v50 = self->mUnk60;
 u64 m50;
 if (v50 == 0) {
  m50 = m42;
 } else {
  self->mUnk60 = 0x0;
  u32 v51 = (u32)At<u16>((void*)v50, 0x0);
  if (!(v51 == 0)) {
   u64 l10 = m42;
   u64 l11 = 0x0;
   u64 l12 = 0x4;
   u64 l13 = (u64)v51;
   for (;;) {
    u64 t37 = (u64)((u8*)v50) + l12;
    u64 v52 = At<u64>((void*)t37, 0x0);
    u64 m44;
    u64 m43;
    if (v52 == 0) {
     m44 = l13;
     m43 = l10;
    } else {
     u64 t38 = (u64)((u8*)v50) + l12;
     At<u64>((void*)t38, 0x0) = 0x0;
     u64 v53 = (u64)(s32)At<u32>((void*)v52, 0x20);
     u64 t39 = (u64)(v52 + v53);
     u64 v54 = (u64)(s32)At<u32>((void*)t39, 0x4);
     u64 t40 = (u64)(t39 + v54);
     u64 t41 = (u64)(((u32)v54 == 0x0u) ? 0x0ull : t40);
     u64 r9 = Fn_ReleaseSectionBlob(t41, JUNK_X(1));
     u32 v55 = (u32)At<u16>((void*)v50, 0x0);
     m44 = (u64)v55;
     m43 = r9;
    }
    if ((u64)((u64)l11 + 0x1) < (u64)(u32)(u32)m44) {
     u64 nl10 = m43;
     u64 nl11 = (u64)((u64)l11 + 0x1);
     u64 nl12 = (u64)((u64)l12 + 0x20);
     u64 nl13 = m44;
     l10 = nl10;
     l11 = nl11;
     l12 = nl12;
     l13 = nl13;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v56 = At<u64>(G_710182C348, 0);
  u64 t42 = (u64)(v50 - v56);
  u64 v57 = At<u64>(G_710182C348, 0x10);
  u64 t43 = (u64)(t42 >> 17);
  u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
  u64 t45 = (u64)((u8*)v57) + t44;
  u64 v58 = At<u64>((void*)t45, 0x0);
  u64 v59 = At<u64>(G_710182C368, 0);
  u64 t46 = (u64)((v58 == 0x0ull) ? v59 : v58);
  u64 m49;
  if (t46 == 0) {
   m49 = t46;
  } else {
   u64 v60 = At<u64>((void*)t46, 0x0);
   u64 v61 = At<u64>((void*)v60, 0x30);
   u64 r10 = ((u64 (*)(u64, u64))v61)(t46, v50);
   m49 = r10;
  }
  m50 = m49;
 }
 u64 v62 = self->mUnk68;
 u64 m58;
 if (v62 == 0) {
  m58 = m50;
 } else {
  self->mUnk68 = 0x0;
  u32 v63 = (u32)At<u16>((void*)v62, 0x0);
  if (!(v63 == 0)) {
   u64 l14 = m50;
   u64 l15 = 0x0;
   u64 l16 = (u64)v63;
   for (;;) {
    u64 t47 = (u64)&((u64*)(v62))[l15];
    u64 v64 = At<u64>((void*)t47, 0x4);
    u64 v65 = At<u64>((void*)v64, 0x0);
    u64 m52;
    u64 m51;
    if (v65 == 0) {
     m52 = l16;
     m51 = l14;
    } else {
     At<u64>((void*)v64, 0x0) = 0x0;
     u64 v66 = (u64)(s32)At<u32>((void*)v65, 0x20);
     u64 t48 = (u64)(v65 + v66);
     u64 v67 = (u64)(s32)At<u32>((void*)t48, 0x4);
     u64 t49 = (u64)(t48 + v67);
     u64 t50 = (u64)(((u32)v67 == 0x0u) ? 0x0ull : t49);
     u64 r11 = Fn_ReleaseSectionBlob(t50, JUNK_X(1));
     u32 v68 = (u32)At<u16>((void*)v62, 0x0);
     m52 = (u64)v68;
     m51 = r11;
    }
    if ((u64)((u64)l15 + 0x1) < (u64)(u32)(u32)m52) {
     u64 nl14 = m51;
     u64 nl15 = (u64)((u64)l15 + 0x1);
     u64 nl16 = m52;
     l14 = nl14;
     l15 = nl15;
     l16 = nl16;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v69 = At<u64>(G_710182C348, 0);
  u64 t51 = (u64)(v62 - v69);
  u64 v70 = At<u64>(G_710182C348, 0x10);
  u64 t52 = (u64)(t51 >> 17);
  u64 t53 = (u64)(t52 & 0x7FFFFFFFFFF8ull);
  u64 t54 = (u64)((u8*)v70) + t53;
  u64 v71 = At<u64>((void*)t54, 0x0);
  u64 v72 = At<u64>(G_710182C368, 0);
  u64 t55 = (u64)((v71 == 0x0ull) ? v72 : v71);
  u64 m57;
  if (t55 == 0) {
   m57 = t55;
  } else {
   u64 v73 = At<u64>((void*)t55, 0x0);
   u64 v74 = At<u64>((void*)v73, 0x30);
   u64 r12 = ((u64 (*)(u64, u64))v74)(t55, v62);
   m57 = r12;
  }
  m58 = m57;
 }
 u64 v75 = self->mUnk70;
 u64 m61;
 if (v75 == 0) {
  m61 = m58;
 } else {
  self->mUnk70 = 0x0;
  u64 v76 = At<u64>(G_710182C348, 0);
  u64 v77 = At<u64>(G_710182C348, 0x10);
  u64 t56 = (u64)(v75 - v76);
  u64 t57 = (u64)(t56 >> 17);
  u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);
  u64 t59 = (u64)((u8*)v77) + t58;
  u64 v78 = At<u64>((void*)t59, 0x0);
  u64 v79 = At<u64>(G_710182C368, 0);
  u64 t60 = (u64)((v78 == 0x0ull) ? v79 : v78);
  u64 m59;
  if (t60 == 0) {
   m59 = t60;
  } else {
   u64 v80 = At<u64>((void*)t60, 0x0);
   u64 v81 = At<u64>((void*)v80, 0x30);
   u64 r13 = ((u64 (*)(u64, u64))v81)(t60, v75);
   m59 = r13;
  }
  m61 = m59;
 }
 u64 v82 = self->mUnk78;
 u64 m65;
 if (v82 == 0) {
  m65 = m61;
 } else {
  self->mUnk78 = 0x0;
  u64 v83 = At<u64>(G_710182C348, 0);
  u64 v84 = At<u64>(G_710182C348, 0x10);
  u64 t61 = (u64)(v82 - v83);
  u64 t62 = (u64)(t61 >> 17);
  u64 t63 = (u64)(t62 & 0x7FFFFFFFFFF8ull);
  u64 t64 = (u64)((u8*)v84) + t63;
  u64 v85 = At<u64>((void*)t64, 0x0);
  u64 v86 = At<u64>(G_710182C368, 0);
  u64 t65 = (u64)((v85 == 0x0ull) ? v86 : v85);
  u64 m63;
  if (t65 == 0) {
   m63 = t65;
  } else {
   u64 v87 = At<u64>((void*)t65, 0x0);
   u64 v88 = At<u64>((void*)v87, 0x30);
   u64 r14 = ((u64 (*)(u64, u64))v88)(t65, v82);
   m63 = r14;
  }
  m65 = m63;
 }
 u64 v89 = self->mUnk80;
 u64 m78;
 if (v89 != 0) {
  u32 v90 = (u32)self->mUnk3E;  // warm 1
  self->mUnk80 = 0x0;  // warm 1
  if (!(v90 == 0)) {  // warm 1
   u64 l17 = m65;  // warm 1
   u64 l18 = 0x0;  // warm 1
   for (;;) {  // warm 1
    u64 t66 = (u64)&((u64*)(v89))[l18];  // warm 1
    u64 v91 = At<u64>((void*)t66, 0x0);  // warm 1
    u64 m71;  // warm 1
    if (v91 == 0) {  // warm 1
     m71 = l17;  // warm 1
    } else {
     u64 v92 = At<u64>((void*)v91, 0x18);  // cold
     u32 m68;  // cold
     u32 t68 = __atomic_sub_fetch((u32*)((u8*)v92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
     m68 = t68;  // cold
     if ((s32)m68 <= (s32)0x0u) {  // cold
      u64 v93 = At<u64>((void*)v91, 0x18);  // cold
      u64 v94 = At<u64>((void*)v93, 0x0);  // cold
      u64 v95 = At<u64>((void*)v94, 0x8);  // cold
      ((void (*)(u64, u64))v95)(v93, JUNK_X(1));  // cold
     }
     u64 v96 = At<u64>(G_710182C348, 0);  // cold
     u64 t71 = (u64)(v91 - v96);  // cold
     u64 v97 = At<u64>(G_710182C348, 0x10);  // cold
     u64 t72 = (u64)(t71 >> 17);  // cold
     u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);  // cold
     u64 t74 = (u64)((u8*)v97) + t73;  // cold
     u64 v98 = At<u64>((void*)t74, 0x0);  // cold
     u64 v99 = At<u64>(G_710182C368, 0);  // cold
     u64 t75 = (u64)((v98 == 0x0ull) ? v99 : v98);  // cold
     u64 m70;  // cold
     if (t75 == 0) {  // cold
      m70 = t75;  // cold
     } else {
      u64 v100 = At<u64>((void*)t75, 0x0);  // cold
      u64 v101 = At<u64>((void*)v100, 0x30);  // cold
      u64 r16 = ((u64 (*)(u64, u64))v101)(t75, v91);  // cold
      m70 = r16;  // cold
     }
     m71 = m70;  // cold
    }
    u64 t76 = (u64)&((u64*)(v89))[l18];  // cold
    At<u64>((void*)t76, 0x0) = 0x0;  // cold
    u32 v102 = (u32)self->mUnk3E;  // cold
    if ((u64)((u64)l18 + 0x1) < (u64)v102) {  // cold
     u64 nl17 = m71;  // cold
     u64 nl18 = (u64)((u64)l18 + 0x1);  // cold
     l17 = nl17;  // cold
     l18 = nl18;  // cold
     continue;
    } else {
     break;
    }
   }
  }
  u64 v103 = At<u64>(G_710182C348, 0);  // cold
  u64 t77 = (u64)(v89 - v103);  // cold
  u64 v104 = At<u64>(G_710182C348, 0x10);  // cold
  u64 t78 = (u64)(t77 >> 17);  // cold
  u64 t79 = (u64)(t78 & 0x7FFFFFFFFFF8ull);  // cold
  u64 t80 = (u64)((u8*)v104) + t79;  // cold
  u64 v105 = At<u64>((void*)t80, 0x0);  // cold
  u64 v106 = At<u64>(G_710182C368, 0);  // cold
  u64 t81 = (u64)((v105 == 0x0ull) ? v106 : v105);  // cold
  u64 m77;  // cold
  if (t81 == 0) {  // cold
   m77 = t81;  // cold
  } else {
   u64 v107 = At<u64>((void*)t81, 0x0);  // cold
   u64 v108 = At<u64>((void*)v107, 0x30);  // cold
   u64 r17 = ((u64 (*)(u64, u64))v108)(t81, v89);  // cold
   m77 = r17;  // cold
  }
  m78 = m77;  // cold
 } else {
  m78 = m65;
 }
 u64 v109 = self->mUnkD8;
 u64 m82;
 u64 m81;
 if (v109 == 0) {
  m82 = v109;
  m81 = m78;
 } else {
  u64 v110 = At<u64>(G_710182C348, 0);
  self->mUnkD8 = 0x0;
  self->mUnkE0 = 0x0;
  u64 v111 = At<u64>(G_710182C348, 0x10);
  u64 t82 = (u64)(v109 - v110);
  u64 t83 = (u64)(t82 >> 17);
  u64 t84 = (u64)(t83 & 0x7FFFFFFFFFF8ull);
  u64 t85 = (u64)((u8*)v111) + t84;
  u64 v112 = At<u64>((void*)t85, 0x0);
  u64 v113 = At<u64>(G_710182C368, 0);
  u64 t86 = (u64)((v112 == 0x0ull) ? v113 : v112);
  u64 m80;
  u64 m79;
  if (t86 == 0) {
   m80 = v109;
   m79 = t86;
  } else {
   u64 v114 = At<u64>((void*)t86, 0x0);
   u64 v115 = At<u64>((void*)v114, 0x30);
   Pair2 p18 = ((Pair2 (*)(u64, u64))v115)(t86, v109);
   u64 r18 = p18.x;
   u64 y18 = p18.y;
   m80 = y18;
   m79 = r18;
  }
  m82 = m80;
  m81 = m79;
 }
 u64 v116 = self->mUnkC0;
 u64 m89;
 u64 m90;
 if (v116 != 0) {
  Pair2 p19 = ((Pair2 (*)(u64, u64))Fn_7100606AB4)(v116, m82);  // cold
  u64 r19 = p19.x;  // cold
  u64 y19 = p19.y;  // cold
  u64 v117 = At<u64>(G_710182C348, 0);  // cold
  u64 t87 = (u64)(v116 - v117);  // cold
  u64 v118 = At<u64>(G_710182C348, 0x10);  // cold
  u64 t88 = (u64)(t87 >> 17);  // cold
  u64 t89 = (u64)(t88 & 0x7FFFFFFFFFF8ull);  // cold
  u64 t90 = (u64)((u8*)v118) + t89;  // cold
  u64 v119 = At<u64>((void*)t90, 0x0);  // cold
  u64 v120 = At<u64>(G_710182C368, 0);  // cold
  u64 t91 = (u64)((v119 == 0x0ull) ? v120 : v119);  // cold
  u64 m87;  // cold
  u64 m88;  // cold
  if (t91 == 0) {  // cold
   m87 = t91;  // cold
   m88 = y19;  // cold
  } else {
   u64 v121 = At<u64>((void*)t91, 0x0);  // cold
   u64 v122 = At<u64>((void*)v121, 0x30);  // cold
   Pair2 p20 = ((Pair2 (*)(u64, u64))v122)(t91, v116);  // cold
   u64 r20 = p20.x;  // cold
   u64 y20 = p20.y;  // cold
   m87 = r20;  // cold
   m88 = y20;  // cold
  }
  self->mUnkC0 = 0x0;  // cold
  m89 = m87;  // cold
  m90 = m88;  // cold
 } else {
  m89 = m81;
  m90 = m82;
 }
 u64 v123 = self->mUnkD0;
 u64 m109;
 u64 m108;
 if (v123 == 0) {
  m109 = m90;
  m108 = m89;
 } else {
  self->mUnkD0 = 0x0;
  u64 v124 = At<u64>((void*)v123, 0x8);
  u64 m105;
  if (v124 == 0) {
   m105 = m90;
  } else {
   u32 v125 = At<u32>((void*)v123, 0x0);
   At<u64>((void*)v123, 0x8) = 0x0;
   u64 m100;
   if ((s32)v125 < (s32)0x1u) {
    m100 = m90;
   } else {
    u64 m97;
    u64 l19 = m89;
    u64 l20 = 0x0;
    u64 l21 = (u64)v125;
    for (;;) {
     u64 t92 = (u64)&((u64*)(v124))[l20];
     u64 v126 = At<u64>((void*)t92, 0x0);
     u64 m95;
     u64 m93;
     u64 m94;
     if (v126 == 0) {
      m95 = l21;
      m93 = l19;
      m94 = v126;
     } else {
      u64 t93 = (u64)&((u64*)(v124))[l20];
      At<u64>((void*)t93, 0x0) = 0x0;
      u64 v127 = At<u64>(G_710182C348, 0);
      u64 v128 = At<u64>(G_710182C348, 0x10);
      u64 t94 = (u64)(v126 - v127);
      u64 t95 = (u64)(t94 >> 17);
      u64 t96 = (u64)(t95 & 0x7FFFFFFFFFF8ull);
      u64 t97 = (u64)((u8*)v128) + t96;
      u64 v129 = At<u64>((void*)t97, 0x0);
      u64 v130 = At<u64>(G_710182C368, 0);
      u64 t98 = (u64)((v129 == 0x0ull) ? v130 : v129);
      u64 m91;
      u64 m92;
      if (t98 == 0) {
       m91 = t98;
       m92 = v126;
      } else {
       u64 v131 = At<u64>((void*)t98, 0x0);
       u64 v132 = At<u64>((void*)v131, 0x30);
       Pair2 p21 = ((Pair2 (*)(u64, u64))v132)(t98, v126);
       u64 r21 = p21.x;
       u64 y21 = p21.y;
       m91 = r21;
       m92 = y21;
      }
      u32 v133 = At<u32>((void*)v123, 0x0);
      m95 = (u64)v133;
      m93 = m91;
      m94 = m92;
     }
     if ((s64)(u64)((u64)l20 + 0x1) < (s64)(u64)(s32)(u32)m95) {
      u64 nl19 = m93;
      u64 nl20 = (u64)((u64)l20 + 0x1);
      u64 nl21 = m95;
      l19 = nl19;
      l20 = nl20;
      l21 = nl21;
      continue;
     } else {
      m97 = m94;
      break;
     }
    }
    m100 = m97;
   }
   u64 v134 = At<u64>(G_710182C348, 0);
   u64 t99 = (u64)(v124 - v134);
   u64 v135 = At<u64>(G_710182C348, 0x10);
   u64 t100 = (u64)(t99 >> 17);
   u64 t101 = (u64)(t100 & 0x7FFFFFFFFFF8ull);
   u64 t102 = (u64)((u8*)v135) + t101;
   u64 v136 = At<u64>((void*)t102, 0x0);
   u64 v137 = At<u64>(G_710182C368, 0);
   u64 t103 = (u64)((v136 == 0x0ull) ? v137 : v136);
   u64 m103;
   if (t103 == 0) {
    m103 = m100;
   } else {
    u64 v138 = At<u64>((void*)t103, 0x0);
    u64 v139 = At<u64>((void*)v138, 0x30);
    Pair2 p22 = ((Pair2 (*)(u64, u64))v139)(t103, v124);
    u64 r22 = p22.x;
    u64 y22 = p22.y;
    m103 = y22;
   }
   m105 = m103;
  }
  u64 v140 = At<u64>(G_710182C348, 0);
  u64 t104 = (u64)(v123 - v140);
  u64 v141 = At<u64>(G_710182C348, 0x10);
  u64 t105 = (u64)(t104 >> 17);
  u64 t106 = (u64)(t105 & 0x7FFFFFFFFFF8ull);
  u64 t107 = (u64)((u8*)v141) + t106;
  u64 v142 = At<u64>((void*)t107, 0x0);
  u64 v143 = At<u64>(G_710182C368, 0);
  u64 t108 = (u64)((v142 == 0x0ull) ? v143 : v142);
  u64 m107;
  u64 m106;
  if (t108 == 0) {
   m107 = m105;
   m106 = t108;
  } else {
   u64 v144 = At<u64>((void*)t108, 0x0);
   u64 v145 = At<u64>((void*)v144, 0x30);
   Pair2 p23 = ((Pair2 (*)(u64, u64))v145)(t108, v123);
   u64 r23 = p23.x;
   u64 y23 = p23.y;
   m107 = y23;
   m106 = r23;
  }
  m109 = m107;
  m108 = m106;
 }
 u64 v146 = self->mUnkC8;
 u64 m116;
 if (v146 == 0) {
  m116 = m108;
 } else {
  self->mUnkC8 = 0x0;
  Fn_Init6078DC(v146, m109);
  u64 v147 = At<u64>(G_710182C348, 0);
  u64 t109 = (u64)(v146 - v147);
  u64 v148 = At<u64>(G_710182C348, 0x10);
  u64 t110 = (u64)(t109 >> 17);
  u64 t111 = (u64)(t110 & 0x7FFFFFFFFFF8ull);
  u64 t112 = (u64)((u8*)v148) + t111;
  u64 v149 = At<u64>((void*)t112, 0x0);
  u64 v150 = At<u64>(G_710182C368, 0);
  u64 t113 = (u64)((v149 == 0x0ull) ? v150 : v149);
  u64 m114;
  if (t113 == 0) {
   m114 = t113;
  } else {
   u64 v151 = At<u64>((void*)t113, 0x0);
   u64 v152 = At<u64>((void*)v151, 0x30);
   u64 r25 = ((u64 (*)(u64, u64))v152)(t113, v146);
   m114 = r25;
  }
  m116 = m114;
 }
 u64 v153 = self->mUnkB8;
 u64 m136;
 if (v153 == 0) {
  m136 = m116;
 } else {
  self->mUnkB8 = 0x0;
  u32 v154 = (u32)(s16)At<u16>((void*)v153, 0x0);
  u64 m122;
  if ((s32)v154 < (s32)0x1u) {
   m122 = m116;
  } else {
   u32 v155 = (u32)At<u16>((void*)v153, 0x8);
   u64 t114 = (u64)(v153 + (u64)v155);
   u64 m120;
   u64 l22 = m116;
   u64 l23 = 0x0;
   u64 l24 = (u64)v154;
   for (;;) {
    u64 t115 = (u64)&((u64*)(t114))[l23];
    u64 v156 = At<u64>((void*)t115, 0x0);
    u64 m119;
    u64 m118;
    if (v156 == 0) {
     m119 = l24;
     m118 = v156;
    } else {
     u64 t116 = (u64)&((u64*)(t114))[l23];
     At<u64>((void*)t116, 0x0) = 0x0;
     u64 v157 = At<u64>((void*)v156, 0x0);
     u64 v158 = At<u64>((void*)v157, 0x8);
     u64 r26 = ((u64 (*)(u64, u64))v158)(v156, JUNK_X(1));
     u32 v159 = (u32)At<u16>((void*)v153, 0x0);
     m119 = (u64)v159;
     m118 = r26;
    }
    if ((s64)(u64)((u64)l23 + 0x1) < (s64)(u64)(s16)(u32)m119) {
     u64 nl22 = m118;
     u64 nl23 = (u64)((u64)l23 + 0x1);
     u64 nl24 = m119;
     l22 = nl22;
     l23 = nl23;
     l24 = nl24;
     continue;
    } else {
     m120 = m118;
     break;
    }
   }
   m122 = m120;
  }
  u32 v160 = (u32)(s16)At<u16>((void*)v153, 0x4);
  if (!((s32)v160 < (s32)0x1u)) {
   u32 v161 = (u32)At<u16>((void*)v153, 0xC);
   u64 t117 = (u64)((u64)v161 + v153);
   u64 t118 = (u64)(t117 + 0x8ull);
   u64 l25 = m122;
   u64 l26 = 0x0;
   u64 l27 = t118;
   u64 l28 = (u64)v160;
   for (;;) {
    u64 v162 = At<u64>((void*)l27, 0x0);
    u64 m129;
    u64 m127;
    if (v162 == 0) {
     m129 = l28;
     m127 = l25;
    } else {
     At<u64>((void*)l27, 0x0) = 0x0;
     u64 v163 = At<u64>(G_710182C348, 0);
     u64 v164 = At<u64>(G_710182C348, 0x10);
     u64 t119 = (u64)(v162 - v163);
     u64 t120 = (u64)(t119 >> 17);
     u64 t121 = (u64)(t120 & 0x7FFFFFFFFFF8ull);
     u64 t122 = (u64)((u8*)v164) + t121;
     u64 v165 = At<u64>((void*)t122, 0x0);
     u64 v166 = At<u64>(G_710182C368, 0);
     u64 t123 = (u64)((v165 == 0x0ull) ? v166 : v165);
     u64 m126;
     u64 m124;
     if (t123 == 0) {
      m126 = l28;
      m124 = t123;
     } else {
      u64 v167 = At<u64>((void*)t123, 0x0);
      u64 v168 = At<u64>((void*)v167, 0x30);
      u64 r27 = ((u64 (*)(u64, u64))v168)(t123, v162);
      u32 v169 = (u32)At<u16>((void*)v153, 0x4);
      m126 = (u64)v169;
      m124 = r27;
     }
     m129 = m126;
     m127 = m124;
    }
    if ((s64)(u64)((u64)l26 + 0x1) < (s64)(u64)(s16)(u32)m129) {
     u64 nl25 = m127;
     u64 nl26 = (u64)((u64)l26 + 0x1);
     u64 nl27 = (u64)((u64)l27 + 0x10);
     u64 nl28 = m129;
     l25 = nl25;
     l26 = nl26;
     l27 = nl27;
     l28 = nl28;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v170 = At<u64>(G_710182C348, 0);
  u64 t124 = (u64)(v153 - v170);
  u64 v171 = At<u64>(G_710182C348, 0x10);
  u64 t125 = (u64)(t124 >> 17);
  u64 t126 = (u64)(t125 & 0x7FFFFFFFFFF8ull);
  u64 t127 = (u64)((u8*)v171) + t126;
  u64 v172 = At<u64>((void*)t127, 0x0);
  u64 v173 = At<u64>(G_710182C368, 0);
  u64 t128 = (u64)((v172 == 0x0ull) ? v173 : v172);
  u64 m135;
  if (t128 == 0) {
   m135 = t128;
  } else {
   u64 v174 = At<u64>((void*)t128, 0x0);
   u64 v175 = At<u64>((void*)v174, 0x30);
   u64 r28 = ((u64 (*)(u64, u64))v175)(t128, v153);
   m135 = r28;
  }
  m136 = m135;
 }
 u64 v176 = self->mUnkB0;
 u64 m160;
 if (v176 == 0) {
  m160 = m136;
 } else {
  self->mUnkB0 = 0x0;
  u32 v177 = At<u32>((void*)v176, 0x0);
  if (!(v177 == 0)) {
   u64 l29 = m136;
   u64 l30 = 0x0;
   u64 l31 = (u64)v177;
   for (;;) {
    u64 v178 = At<u64>((void*)v176, 0x8);
    u64 t129 = (u64)&((u64*)(v178))[l30];
    u64 v179 = At<u64>((void*)t129, 0x0);
    u64 m142;
    u64 m140;
    if (v179 == 0) {
     m142 = l31;
     m140 = l29;
    } else {
     u64 v180 = At<u64>(G_710182C348, 0);
     u64 t130 = (u64)(v179 - v180);
     u64 v181 = At<u64>(G_710182C348, 0x10);
     u64 t131 = (u64)(t130 >> 17);
     u64 t132 = (u64)(t131 & 0x7FFFFFFFFFF8ull);
     u64 t133 = (u64)((u8*)v181) + t132;
     u64 v182 = At<u64>((void*)t133, 0x0);
     u64 v183 = At<u64>(G_710182C368, 0);
     u64 t134 = (u64)((v182 == 0x0ull) ? v183 : v182);
     u64 m139;
     u64 m137;
     if (t134 == 0) {
      m139 = l31;
      m137 = t134;
     } else {
      u64 v184 = At<u64>((void*)t134, 0x0);
      u64 v185 = At<u64>((void*)v184, 0x30);
      u64 r29 = ((u64 (*)(u64, u64))v185)(t134, v179);
      u32 v186 = At<u32>((void*)v176, 0x0);
      m139 = (u64)v186;
      m137 = r29;
     }
     m142 = m139;
     m140 = m137;
    }
    if ((u64)((u64)l30 + 0x1) < m142) {
     u64 nl29 = m140;
     u64 nl30 = (u64)((u64)l30 + 0x1);
     u64 nl31 = m142;
     l29 = nl29;
     l30 = nl30;
     l31 = nl31;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v187 = At<u64>((void*)v176, 0x8);
  u64 v188 = At<u64>(G_710182C348, 0x10);
  u64 v189 = At<u64>(G_710182C348, 0);
  u64 v190 = At<u64>(G_710182C368, 0);
  u64 m155;
  u64 m156;
  u64 m157;
  if (v187 == 0) {
   m155 = v189;
   m156 = v188;
   m157 = v190;
  } else {
   u64 t135 = (u64)(v187 - v189);
   u64 t136 = (u64)(t135 >> 17);
   u64 t137 = (u64)(t136 & 0x7FFFFFFFFFF8ull);
   u64 t138 = (u64)((u8*)v188) + t137;
   u64 v191 = At<u64>((void*)t138, 0x0);
   u64 t139 = (u64)((v191 == 0x0ull) ? v190 : v191);
   u64 m150;
   u64 m151;
   u64 m152;
   if (t139 == 0) {
    m150 = v189;
    m151 = v188;
    m152 = v190;
   } else {
    u64 v192 = At<u64>((void*)t139, 0x0);
    u64 v193 = At<u64>((void*)v192, 0x30);
    ((void (*)(u64, u64))v193)(t139, v187);
    u64 v194 = At<u64>(G_710182C348, 0x10);
    u64 v195 = At<u64>(G_710182C348, 0);
    u64 v196 = At<u64>(G_710182C368, 0);
    m150 = v195;
    m151 = v194;
    m152 = v196;
   }
   m155 = m150;
   m156 = m151;
   m157 = m152;
  }
  u64 t140 = (u64)(v176 - m155);
  u64 t141 = (u64)(t140 >> 17);
  u64 t142 = (u64)(t141 & 0x7FFFFFFFFFF8ull);
  u64 t143 = (u64)((u8*)m156) + t142;
  u64 v197 = At<u64>((void*)t143, 0x0);
  u64 t144 = (u64)((v197 == 0x0ull) ? m157 : v197);
  u64 m158;
  if (t144 == 0) {
   m158 = t144;
  } else {
   u64 v198 = At<u64>((void*)t144, 0x0);
   u64 v199 = At<u64>((void*)v198, 0x30);
   u64 r31 = ((u64 (*)(u64, u64))v199)(t144, v176);
   m158 = r31;
  }
  m160 = m158;
 }
 u64 v200 = self->mUnkA8;
 u64 m176;
 if (v200 == 0) {
  m176 = m160;
 } else {
  self->mUnkA8 = 0x0;
  u32 v201 = At<u32>((void*)v200, 0x0);
  if ((s32)v201 >= (s32)0x1u) {
   u64 l32 = m160;  // cold
   u64 l33 = 0x0;  // cold
   u64 l34 = (u64)v201;  // cold
   for (;;) {  // cold
    u64 v202 = At<u64>((void*)v200, 0x8);  // cold
    u64 t145 = (u64)&((u64*)(v202))[l33];  // cold
    u64 v203 = At<u64>((void*)t145, 0x0);  // cold
    u64 m166;  // cold
    u64 m164;  // cold
    if (v203 == 0) {  // cold
     m166 = l34;  // cold
     m164 = l32;  // cold
    } else {
     u64 v204 = At<u64>(G_710182C348, 0);  // cold
     u64 t146 = (u64)(v203 - v204);  // cold
     u64 v205 = At<u64>(G_710182C348, 0x10);  // cold
     u64 t147 = (u64)(t146 >> 17);  // cold
     u64 t148 = (u64)(t147 & 0x7FFFFFFFFFF8ull);  // cold
     u64 t149 = (u64)((u8*)v205) + t148;  // cold
     u64 v206 = At<u64>((void*)t149, 0x0);  // cold
     u64 v207 = At<u64>(G_710182C368, 0);  // cold
     u64 t150 = (u64)((v206 == 0x0ull) ? v207 : v206);  // cold
     u64 m163;  // cold
     u64 m161;  // cold
     if (t150 == 0) {  // cold
      m163 = l34;  // cold
      m161 = t150;  // cold
     } else {
      u64 v208 = At<u64>((void*)t150, 0x0);  // cold
      u64 v209 = At<u64>((void*)v208, 0x30);  // cold
      u64 r32 = ((u64 (*)(u64, u64))v209)(t150, v203);  // cold
      u32 v210 = At<u32>((void*)v200, 0x0);  // cold
      m163 = (u64)v210;  // cold
      m161 = r32;  // cold
     }
     m166 = m163;  // cold
     m164 = m161;  // cold
    }
    if ((s64)(u64)((u64)l33 + 0x1) < (s64)(u64)(s32)(u32)m166) {  // cold
     u64 nl32 = m164;  // cold
     u64 nl33 = (u64)((u64)l33 + 0x1);  // cold
     u64 nl34 = m166;  // cold
     l32 = nl32;  // cold
     l33 = nl33;  // cold
     l34 = nl34;  // cold
     continue;
    } else {
     break;
    }
   }
   u64 v211 = At<u64>((void*)v200, 0x8);  // cold
   if (!(v211 == 0)) {  // cold
    u64 v212 = At<u64>(G_710182C348, 0);  // cold
    u64 t151 = (u64)(v211 - v212);  // cold
    u64 v213 = At<u64>(G_710182C348, 0x10);  // cold
    u64 t152 = (u64)(t151 >> 17);  // cold
    u64 t153 = (u64)(t152 & 0x7FFFFFFFFFF8ull);  // cold
    u64 t154 = (u64)((u8*)v213) + t153;  // cold
    u64 v214 = At<u64>((void*)t154, 0x0);  // cold
    u64 v215 = At<u64>(G_710182C368, 0);  // cold
    u64 t155 = (u64)((v214 == 0x0ull) ? v215 : v214);  // cold
    if (!(t155 == 0)) {  // cold
     u64 v216 = At<u64>((void*)t155, 0x0);  // cold
     u64 v217 = At<u64>((void*)v216, 0x30);  // cold
     ((void (*)(u64, u64))v217)(t155, v211);  // cold
    }
   }
  }
  u64 v218 = At<u64>(G_710182C348, 0);
  u64 t156 = (u64)(v200 - v218);
  u64 v219 = At<u64>(G_710182C348, 0x10);
  u64 t157 = (u64)(t156 >> 17);
  u64 t158 = (u64)(t157 & 0x7FFFFFFFFFF8ull);
  u64 t159 = (u64)((u8*)v219) + t158;
  u64 v220 = At<u64>((void*)t159, 0x0);
  u64 v221 = At<u64>(G_710182C368, 0);
  u64 t160 = (u64)((v220 == 0x0ull) ? v221 : v220);
  u64 m175;
  if (t160 == 0) {
   m175 = t160;
  } else {
   u64 v222 = At<u64>((void*)t160, 0x0);
   u64 v223 = At<u64>((void*)v222, 0x30);
   u64 r34 = ((u64 (*)(u64, u64))v223)(t160, v200);
   m175 = r34;
  }
  m176 = m175;
 }
 u64 v224 = self->mUnkA0;
 u64 m183;
 if (v224 == 0) {
  m183 = m176;
 } else {
  self->mUnkA0 = 0x0;
  Fn_Init607A10(v224, JUNK_X(1));
  u64 v225 = At<u64>(G_710182C348, 0);
  u64 t161 = (u64)(v224 - v225);
  u64 v226 = At<u64>(G_710182C348, 0x10);
  u64 t162 = (u64)(t161 >> 17);
  u64 t163 = (u64)(t162 & 0x7FFFFFFFFFF8ull);
  u64 t164 = (u64)((u8*)v226) + t163;
  u64 v227 = At<u64>((void*)t164, 0x0);
  u64 v228 = At<u64>(G_710182C368, 0);
  u64 t165 = (u64)((v227 == 0x0ull) ? v228 : v227);
  u64 m181;
  if (t165 == 0) {
   m181 = t165;
  } else {
   u64 v229 = At<u64>((void*)t165, 0x0);
   u64 v230 = At<u64>((void*)v229, 0x30);
   u64 r36 = ((u64 (*)(u64, u64))v230)(t165, v224);
   m181 = r36;
  }
  m183 = m181;
 }
 u64 v231 = self->mUnk98;
 u64 m190;
 if (v231 == 0) {
  m190 = m183;
 } else {
  self->mUnk98 = 0x0;
  Fn_Init607FC0(v231, JUNK_X(1));
  u64 v232 = At<u64>(G_710182C348, 0);
  u64 t166 = (u64)(v231 - v232);
  u64 v233 = At<u64>(G_710182C348, 0x10);
  u64 t167 = (u64)(t166 >> 17);
  u64 t168 = (u64)(t167 & 0x7FFFFFFFFFF8ull);
  u64 t169 = (u64)((u8*)v233) + t168;
  u64 v234 = At<u64>((void*)t169, 0x0);
  u64 v235 = At<u64>(G_710182C368, 0);
  u64 t170 = (u64)((v234 == 0x0ull) ? v235 : v234);
  u64 m188;
  if (t170 == 0) {
   m188 = t170;
  } else {
   u64 v236 = At<u64>((void*)t170, 0x0);
   u64 v237 = At<u64>((void*)v236, 0x30);
   u64 r38 = ((u64 (*)(u64, u64))v237)(t170, v231);
   m188 = r38;
  }
  m190 = m188;
 }
 u64 v238 = self->mUnk78;
 u64 m193;
 if (v238 == 0) {
  m193 = m190;
 } else {
  self->mUnk78 = 0x0;
  u64 v239 = At<u64>(G_710182C348, 0);
  u64 v240 = At<u64>(G_710182C348, 0x10);
  u64 t171 = (u64)(v238 - v239);
  u64 t172 = (u64)(t171 >> 17);
  u64 t173 = (u64)(t172 & 0x7FFFFFFFFFF8ull);
  u64 t174 = (u64)((u8*)v240) + t173;
  u64 v241 = At<u64>((void*)t174, 0x0);
  u64 v242 = At<u64>(G_710182C368, 0);
  u64 t175 = (u64)((v241 == 0x0ull) ? v242 : v241);
  u64 m191;
  if (t175 == 0) {
   m191 = t175;
  } else {
   u64 v243 = At<u64>((void*)t175, 0x0);
   u64 v244 = At<u64>((void*)v243, 0x30);
   u64 r39 = ((u64 (*)(u64, u64))v244)(t175, v238);
   m191 = r39;
  }
  m193 = m191;
 }
 u64 v245 = self->mUnk70;
 u64 m197;
 if (v245 == 0) {
  m197 = m193;
 } else {
  self->mUnk70 = 0x0;
  u64 v246 = At<u64>(G_710182C348, 0);
  u64 v247 = At<u64>(G_710182C348, 0x10);
  u64 t176 = (u64)(v245 - v246);
  u64 t177 = (u64)(t176 >> 17);
  u64 t178 = (u64)(t177 & 0x7FFFFFFFFFF8ull);
  u64 t179 = (u64)((u8*)v247) + t178;
  u64 v248 = At<u64>((void*)t179, 0x0);
  u64 v249 = At<u64>(G_710182C368, 0);
  u64 t180 = (u64)((v248 == 0x0ull) ? v249 : v248);
  u64 m195;
  if (t180 == 0) {
   m195 = t180;
  } else {
   u64 v250 = At<u64>((void*)t180, 0x0);
   u64 v251 = At<u64>((void*)v250, 0x30);
   u64 r40 = ((u64 (*)(u64, u64))v251)(t180, v245);
   m195 = r40;
  }
  m197 = m195;
 }
 u64 v252 = self->mUnk68;
 u64 m206;
 if (v252 == 0) {
  m206 = m197;
 } else {
  self->mUnk68 = 0x0;
  u32 v253 = (u32)At<u16>((void*)v252, 0x0);
  if (!(v253 == 0)) {
   u64 l35 = m197;
   u64 l36 = 0x0;
   u64 l37 = (u64)v253;
   for (;;) {
    u64 t181 = (u64)&((u64*)(v252))[l36];
    u64 v254 = At<u64>((void*)t181, 0x4);
    u64 v255 = At<u64>((void*)v254, 0x0);
    u64 m200;
    u64 m199;
    if (v255 == 0) {
     m200 = l37;
     m199 = l35;
    } else {
     At<u64>((void*)v254, 0x0) = 0x0;
     u64 v256 = (u64)(s32)At<u32>((void*)v255, 0x20);
     u64 t182 = (u64)(v255 + v256);
     u64 v257 = (u64)(s32)At<u32>((void*)t182, 0x4);
     u64 t183 = (u64)(t182 + v257);
     u64 t184 = (u64)(((u32)v257 == 0x0u) ? 0x0ull : t183);
     u64 r41 = Fn_ReleaseSectionBlob(t184, JUNK_X(1));
     u32 v258 = (u32)At<u16>((void*)v252, 0x0);
     m200 = (u64)v258;
     m199 = r41;
    }
    if ((u64)((u64)l36 + 0x1) < (u64)(u32)(u32)m200) {
     u64 nl35 = m199;
     u64 nl36 = (u64)((u64)l36 + 0x1);
     u64 nl37 = m200;
     l35 = nl35;
     l36 = nl36;
     l37 = nl37;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v259 = At<u64>(G_710182C348, 0);
  u64 t185 = (u64)(v252 - v259);
  u64 v260 = At<u64>(G_710182C348, 0x10);
  u64 t186 = (u64)(t185 >> 17);
  u64 t187 = (u64)(t186 & 0x7FFFFFFFFFF8ull);
  u64 t188 = (u64)((u8*)v260) + t187;
  u64 v261 = At<u64>((void*)t188, 0x0);
  u64 v262 = At<u64>(G_710182C368, 0);
  u64 t189 = (u64)((v261 == 0x0ull) ? v262 : v261);
  u64 m205;
  if (t189 == 0) {
   m205 = t189;
  } else {
   u64 v263 = At<u64>((void*)t189, 0x0);
   u64 v264 = At<u64>((void*)v263, 0x30);
   u64 r42 = ((u64 (*)(u64, u64))v264)(t189, v252);
   m205 = r42;
  }
  m206 = m205;
 }
 u64 v265 = self->mUnk60;
 if (!(v265 == 0)) {
  self->mUnk60 = 0x0;
  u32 v266 = (u32)At<u16>((void*)v265, 0x0);
  if (!(v266 == 0)) {
   u64 l38 = m206;
   u64 l39 = 0x0;
   u64 l40 = 0x4;
   u64 l41 = (u64)v266;
   for (;;) {
    u64 t190 = (u64)((u8*)v265) + l40;
    u64 v267 = At<u64>((void*)t190, 0x0);
    u64 m208;
    u64 m207;
    if (v267 == 0) {
     m208 = l41;
     m207 = l38;
    } else {
     u64 t191 = (u64)((u8*)v265) + l40;
     At<u64>((void*)t191, 0x0) = 0x0;
     u64 v268 = (u64)(s32)At<u32>((void*)v267, 0x20);
     u64 t192 = (u64)(v267 + v268);
     u64 v269 = (u64)(s32)At<u32>((void*)t192, 0x4);
     u64 t193 = (u64)(t192 + v269);
     u64 t194 = (u64)(((u32)v269 == 0x0u) ? 0x0ull : t193);
     u64 r43 = Fn_ReleaseSectionBlob(t194, JUNK_X(1));
     u32 v270 = (u32)At<u16>((void*)v265, 0x0);
     m208 = (u64)v270;
     m207 = r43;
    }
    if ((u64)((u64)l39 + 0x1) < (u64)(u32)(u32)m208) {
     u64 nl38 = m207;
     u64 nl39 = (u64)((u64)l39 + 0x1);
     u64 nl40 = (u64)((u64)l40 + 0x20);
     u64 nl41 = m208;
     l38 = nl38;
     l39 = nl39;
     l40 = nl40;
     l41 = nl41;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v271 = At<u64>(G_710182C348, 0);
  u64 t195 = (u64)(v265 - v271);
  u64 v272 = At<u64>(G_710182C348, 0x10);
  u64 t196 = (u64)(t195 >> 17);
  u64 t197 = (u64)(t196 & 0x7FFFFFFFFFF8ull);
  u64 t198 = (u64)((u8*)v272) + t197;
  u64 v273 = At<u64>((void*)t198, 0x0);
  u64 v274 = At<u64>(G_710182C368, 0);
  u64 t199 = (u64)((v273 == 0x0ull) ? v274 : v273);
  if (!(t199 == 0)) {
   u64 v275 = At<u64>((void*)t199, 0x0);
   u64 v276 = At<u64>((void*)v275, 0x30);
   ((void (*)(u64, u64))v276)(t199, v265);
  }
 }
 u64 v277 = self->mUnk30;
 if (!(v277 == 0)) {
  self->mUnk30 = 0x0;
  u64 v278 = At<u64>((void*)v277, 0x18);
  if (!(v278 == 0)) {
   At<u64>((void*)v277, 0x18) = 0x0;
   u64 v279 = (u64)(s32)At<u32>((void*)v278, 0x20);
   u64 t200 = (u64)(v278 + v279);
   u64 v280 = (u64)(s32)At<u32>((void*)t200, 0x4);
   u64 t201 = (u64)(t200 + v280);
   u64 t202 = (u64)(((u32)v280 == 0x0u) ? 0x0ull : t201);
   Fn_ReleaseSectionBlob(t202, JUNK_X(1));
  }
  u64 v281 = At<u64>(G_710182C348, 0);
  u64 t203 = (u64)(v277 - v281);
  u64 v282 = At<u64>(G_710182C348, 0x10);
  u64 t204 = (u64)(t203 >> 17);
  u64 t205 = (u64)(t204 & 0x7FFFFFFFFFF8ull);
  u64 t206 = (u64)((u8*)v282) + t205;
  u64 v283 = At<u64>((void*)t206, 0x0);
  u64 v284 = At<u64>(G_710182C368, 0);
  u64 t207 = (u64)((v283 == 0x0ull) ? v284 : v283);
  if (!(t207 == 0)) {
   u64 v285 = At<u64>((void*)t207, 0x0);
   u64 v286 = At<u64>((void*)v285, 0x30);
   ((void (*)(u64, u64))v286)(t207, v277);
  }
 }
 u64 v287 = self->mUnk28;
 if (v287 != 0) {
  self->mUnk28 = 0x0;  // cold
  Fn_7100607E9C(v287, JUNK_X(1));  // cold
  u64 v288 = At<u64>(G_710182C348, 0);  // cold
  u64 t208 = (u64)(v287 - v288);  // cold
  u64 v289 = At<u64>(G_710182C348, 0x10);  // cold
  u64 t209 = (u64)(t208 >> 17);  // cold
  u64 t210 = (u64)(t209 & 0x7FFFFFFFFFF8ull);  // cold
  u64 t211 = (u64)((u8*)v289) + t210;  // cold
  u64 v290 = At<u64>((void*)t211, 0x0);  // cold
  u64 v291 = At<u64>(G_710182C368, 0);  // cold
  u64 t212 = (u64)((v290 == 0x0ull) ? v291 : v290);  // cold
  if (!(t212 == 0)) {  // cold
   u64 v292 = At<u64>((void*)t212, 0x0);  // cold
   u64 v293 = At<u64>((void*)v292, 0x30);  // cold
   ((void (*)(u64, u64))v293)(t212, v287);  // cold
  }
 }
 u64 v294 = self->mUnk20;
 if (!(v294 == 0)) {
  u32 m227;
  u32 t213 = __atomic_fetch_sub((u32*)((u8*)v294 + 0x24), 0x1u, __ATOMIC_ACQ_REL);
  m227 = (u32)(t213 != 0x1u);
  if (!(m227 != 0)) {
   Fn_Init607C00(v294, JUNK_X(1));
   u64 v295 = At<u64>(G_710182C348, 0);
   u64 t217 = (u64)(v294 - v295);
   u64 v296 = At<u64>(G_710182C348, 0x10);
   u64 t218 = (u64)(t217 >> 17);
   u64 t219 = (u64)(t218 & 0x7FFFFFFFFFF8ull);
   u64 t220 = (u64)((u8*)v296) + t219;
   u64 v297 = At<u64>((void*)t220, 0x0);
   u64 v298 = At<u64>(G_710182C368, 0);
   u64 t221 = (u64)((v297 == 0x0ull) ? v298 : v297);
   if (!(t221 == 0)) {
    u64 v299 = At<u64>((void*)t221, 0x0);
    u64 v300 = At<u64>((void*)v299, 0x30);
    ((void (*)(u64, u64))v300)(t221, v294);
   }
  }
  self->mUnk20 = 0x0;
 }
 u64 v301 = self->mUnk18;
 if (!(v301 == 0)) {
  self->mUnk18 = 0x0;
  u64 v302 = At<u64>(G_710182C368, 0);
  u64 v303 = At<u64>((void*)v301, 0x18);
  u64 v304 = At<u64>(G_710182C348, 0x10);
  u64 v305 = At<u64>(G_710182C348, 0);
  u64 m243;
  u64 m244;
  u64 m245;
  if (v303 == 0) {
   m243 = v305;
   m244 = v304;
   m245 = v302;
  } else {
   u64 t222 = (u64)(v303 - v305);
   u64 t223 = (u64)(t222 >> 17);
   u64 t224 = (u64)(t223 & 0x7FFFFFFFFFF8ull);
   u64 t225 = (u64)((u8*)v304) + t224;
   u64 v306 = At<u64>((void*)t225, 0x0);
   u64 t226 = (u64)((v306 == 0x0ull) ? v302 : v306);
   u64 m238;
   u64 m239;
   u64 m240;
   if (t226 == 0) {
    m238 = v305;
    m239 = v304;
    m240 = v302;
   } else {
    u64 v307 = At<u64>((void*)t226, 0x0);
    u64 v308 = At<u64>((void*)v307, 0x30);
    ((void (*)(u64, u64))v308)(t226, v303);
    u64 v309 = At<u64>(G_710182C348, 0x10);
    u64 v310 = At<u64>(G_710182C348, 0);
    u64 v311 = At<u64>(G_710182C368, 0);
    m238 = v310;
    m239 = v309;
    m240 = v311;
   }
   m243 = m238;
   m244 = m239;
   m245 = m240;
  }
  u64 t227 = (u64)(v301 - m243);
  u64 t228 = (u64)(t227 >> 17);
  u64 t229 = (u64)(t228 & 0x7FFFFFFFFFF8ull);
  u64 t230 = (u64)((u8*)m244) + t229;
  u64 v312 = At<u64>((void*)t230, 0x0);
  u64 t231 = (u64)((v312 == 0x0ull) ? m245 : v312);
  if (!(t231 == 0)) {
   u64 v313 = At<u64>((void*)t231, 0x0);
   u64 v314 = At<u64>((void*)v313, 0x30);
   ((void (*)(u64, u64))v314)(t231, v301);
  }
 }
 u64 v315 = self->mUnk10;
 if (!(v315 == 0)) {
  self->mUnk10 = 0x0;
  u64 v316 = At<u64>(G_710182C368, 0);
  u64 v317 = At<u64>((void*)v315, 0x10);
  u64 v318 = At<u64>(G_710182C348, 0x10);
  u64 v319 = At<u64>(G_710182C348, 0);
  u64 m256;
  u64 m257;
  u64 m258;
  if (v317 == 0) {
   m256 = v319;
   m257 = v318;
   m258 = v316;
  } else {
   u64 t232 = (u64)(v317 - v319);
   u64 t233 = (u64)(t232 >> 17);
   u64 t234 = (u64)(t233 & 0x7FFFFFFFFFF8ull);
   u64 t235 = (u64)((u8*)v318) + t234;
   u64 v320 = At<u64>((void*)t235, 0x0);
   u64 t236 = (u64)((v320 == 0x0ull) ? v316 : v320);
   u64 m251;
   u64 m252;
   u64 m253;
   if (t236 == 0) {
    m251 = v319;
    m252 = v318;
    m253 = v316;
   } else {
    u64 v321 = At<u64>((void*)t236, 0x0);
    u64 v322 = At<u64>((void*)v321, 0x30);
    ((void (*)(u64, u64))v322)(t236, v317);
    u64 v323 = At<u64>(G_710182C348, 0x10);
    u64 v324 = At<u64>(G_710182C348, 0);
    u64 v325 = At<u64>(G_710182C368, 0);
    m251 = v324;
    m252 = v323;
    m253 = v325;
   }
   m256 = m251;
   m257 = m252;
   m258 = m253;
  }
  u64 t237 = (u64)(v315 - m256);
  u64 t238 = (u64)(t237 >> 17);
  u64 t239 = (u64)(t238 & 0x7FFFFFFFFFF8ull);
  u64 t240 = (u64)((u8*)m257) + t239;
  u64 v326 = At<u64>((void*)t240, 0x0);
  u64 t241 = (u64)((v326 == 0x0ull) ? m258 : v326);
  if (!(t241 == 0)) {
   u64 v327 = At<u64>((void*)t241, 0x0);
   u64 v328 = At<u64>((void*)v327, 0x30);
   ((void (*)(u64, u64))v328)(t241, v315);
  }
 }
 u64 v329 = self->mUnk08;
 u64 m265;
 if (v329 == 0) {
  m265 = v329;
 } else {
  self->mUnk08 = 0x0;
  u64 v330 = At<u64>(G_710182C348, 0);
  u64 v331 = At<u64>(G_710182C348, 0x10);
  u64 t242 = (u64)(v329 - v330);
  u64 t243 = (u64)(t242 >> 17);
  u64 t244 = (u64)(t243 & 0x7FFFFFFFFFF8ull);
  u64 t245 = (u64)((u8*)v331) + t244;
  u64 v332 = At<u64>((void*)t245, 0x0);
  u64 v333 = At<u64>(G_710182C368, 0);
  u64 t246 = (u64)((v332 == 0x0ull) ? v333 : v332);
  u64 m263;
  if (t246 == 0) {
   m263 = v329;
  } else {
   u64 v334 = At<u64>((void*)t246, 0x0);
   u64 v335 = At<u64>((void*)v334, 0x30);
   Pair2 p55 = ((Pair2 (*)(u64, u64))v335)(t246, v329);
   u64 r55 = p55.x;
   u64 y55 = p55.y;
   m263 = y55;
  }
  m265 = m263;
 }
 u64 v336 = self->mUnk00;
 u64 m266;
 if (v336 == 0) {
  m266 = v336;
 } else {
  u64 r56 = Fn_ReleaseSectionBlob(v336, m265);
  self->mUnk00 = 0x0;
  m266 = r56;
 }
 return m266;
}
