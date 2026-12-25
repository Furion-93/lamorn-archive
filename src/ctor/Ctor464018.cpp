// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: void (the original leaves x0 as it is). Regenerated with the JZE flags + EXCLANY / SPINLOCK / RETUSE.
// MP4_EQUIV_VOIDRET=0 equiv --real --no-step-in over tools/synth/Target464018.py REAL-EQUAL, 79 % / 71 % covered
// (the spec now also puts candidate lists on the heap, so their frees run); --mutate 12: 5 different.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71001BAB54(void*, void*) __asm__("Fn_71001BAB54");
Result Fn_71001C4968(void*, u32, void*, u32, f32, f32, f32) __asm__("Fn_71001C4968");
void Fn_710022AB80(u64, void*, void*, void*, void*, void*, f32) __asm__("Fn_710022AB80");
u64 Fn_7100466160(u64) __asm__("Fn_7100466160");
u64 Fn_71004661AC(void*, void*, u64) __asm__("Fn_71004661AC");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Get4660E4(void*, void*) __asm__("_Z9Get4660E4P9Obj4660E4Ph");
u64 Fn_IdRegistry_Find(u64, u32) __asm__("_ZN10IdRegistry4FindEi");
void Fn_Init464CA0(void*, void*, void*) __asm__("_Z10Init464CA0P9Obj464CA0PhS1_");
void Fn_Init4650B8(void*, u64, u64, u64) __asm__("_Z10Init4650B8P9Obj4650B8mmm");
void Fn_Init465534(void*, void*, void*) __asm__("_Z10Init465534P9Obj465534mPh");
Result Fn_Init4658FC(void*, void*, void*, void*, void*) __asm__("_Z10Init4658FCP9Obj4658FCPhS1_S1_S1_");
Result Fn_Init85B17C(void*, u32, void*, u32) __asm__("_Z10Init85B17CP9Obj85B17CjPhj");
void Fn_RemoveMarkers(u64, void*, void*, u32) __asm__("_Z13RemoveMarkersP17MarkerOwner2CEEA0PvPK11Vec3_2CEEA0j");
Pair2 Fn_ReserveU64HeapArray(u64, u64) __asm__("_Z19ReserveU64HeapArrayP9HeapArrayImEm");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj464018 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
 f32 mUnk18;  // 0x18
 f32 mUnk1C;  // 0x1C
 f32 mUnk20;  // 0x20
 u8 mUnk24;  // 0x24
 u8 mPad25[0x3];
 u32 mUnk28;  // 0x28
 u8 mPad2C[0x10];
 u32 mUnk3C;  // 0x3C
 u8 mUnk40;  // 0x40
};

void Init464018(Obj464018* self, u8* a1);

// 0x7100464018
void Init464018(Obj464018* self, u8* a1) {
 // frame: entry sp - 0x980
 alignas(8) u8 loc8[0x20];
 alignas(8) u8 loc28[0x8C8];
 u32 v0 = self->mUnk28;
 u64 m12;
 if ((u32)(v0 + 0x1u) == 0) {
  goto tail0;
 }
 {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t1 = (u64)((u64)a1 + (t0 << 4));
  u64 t2 = (u64)((u8*)t1) + 0x570160ull;
  u64 v1 = At<u64>((void*)t2, 0x0);
  if (v1 == 0) {
   goto tail0;
  }
  u32 v2 = At<u32>((void*)v1, 0x18);
  if (v2 != v0) {
   goto tail0;
  }
  u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
  u32 t3 = (u32)(v3 & 0x6u);
  if (t3 != 0x2u) {
   goto tail0;
  }
  u64 v4 = At<u64>((void*)v1, 0x0);
  u64 v5 = At<u64>((void*)v4, 0x10);
  u64 r0 = ((u64 (*)(u64))v5)(v1);
  if ((u32)r0 != 0xD5DCB013u) {
   goto tail0;
  }
  m12 = v1;
  goto tail2;
 }
 tail0:;
 {
  m12 = 0x0;
 }
 tail2:;
 u32 v6 = At<u32>((void*)m12, 0xB8);
 u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
 u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
 u64 v7 = At<u64>((void*)t6, 0x0);
 u64 v8 = At<u64>((void*)v7, 0x0);
 u64 v9 = At<u64>((void*)v8, 0x10);
 ((void (*)(u64))v9)(v7);
 u32 v10 = self->mUnk28;
 u64 t7 = (u64)((u64)v10 & 0x1FFFFull);
 u64 v11 = At<u64>((void*)v7, 0xA8);
 u32 v12 = At<u32>((void*)v11, 0x10);
 u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
 u64 v13 = At<u64>((void*)t9, 0x0);
 u64 v14 = At<u64>((void*)v13, 0x0);
 u64 v15 = At<u64>((void*)v14, 0x10);
 ((void (*)(u64))v15)(v13);
 u32 v16 = (u32)At<u8>((void*)v13, 0x237);
 u32 v17 = (u32)self->mUnk40;
 u32 t10 = (u32)(v17 | v16);
 u64 m22;
 u64 m29;
 u64 m25;
 u64 m27;
 u64 m28;
 u64 m34;
 u64 m36;
 u64 m38;
 u64 m44;
 u32 m48;
 u32 m61;
 u64 m57;
 u64 m60;
 u64 m55;
 u64 m85;
 u32 m59;
 u32 m82;
 u64 m91;
 u64 m94;
 u32 m96;
 u64 m106;
 u64 m113;
 u64 m119;
 void* m47;
 void* m58;
 void* m81;
 void* m95;
 void* m103;
 void* m110;
 void* m117;
 void* m46;
 void* m56;
 void* m79;
 void* m93;
 void* m101;
 void* m108;
 void* m115;
 u64 m121;
 u64 m124;
 u64 m130;
 u64 m129;
 u64 m139;
 u64 m140;
 u64 m133;
 u64 m138;
 u64 m148;
 u64 m155;
 u64 m126;
 u64 m134;
 u64 m144;
 u64 m151;
 void* m123;
 void* m128;
 void* m137;
 void* m147;
 void* m154;
 void* m172;
 void* m201;
 void* m122;
 void* m127;
 void* m135;
 void* m145;
 void* m152;
 void* m171;
 void* m200;
 u32 m206;
 u32 m209;
 u32 m216;
 u32 m223;
 u32 m230;
 u32 m237;
 u32 m240;
 u64 m256;
 u64 m257;
 f32 m247;
 f32 m243;
 f32 m245;
 f32 m248;
 f32 m249;
 f32 m263;
 f32 m261;
 f32 m250;
 f32 m264;
 f32 m259;
 f32 m246;
 f32 m260;
 f32 m262;
 u64 m310;
 if (t10 == 0) {
  u64 v18 = At<u64>(a1, 0x10);
  u64 v19 = At<u64>((void*)v18, 0x8);
  u64 t11 = (u64)((u8*)v19) + 0x7F5D0ull;
  u64 v20 = At<u64>((void*)t11, 0x0);
  u64 v21 = At<u64>((void*)m12, 0x20);
  void* m13;
  if (v21 != 0) {
   m13 = (u8*)v21 + 0x18;
  } else {
   m13 = G_71013CE3C0;
  }
  u32 v22 = At<u32>((void*)m13, 0x0);
  f32 v23 = At<f32>(G_71013BE780, 0);
  new ((loc28 + 0x698)) Result(Fn_71001C4968((u8*)v20 + 0x338, (u64)v22, a1, 0x6, 0.0f, 1.0f, v23));
  u64 v24 = At<u64>(loc28, 0x698);
  u64 v25 = At<u64>(loc28, 0x6A0);
  u32 v26 = (u32)self->mUnk40;
  At<u64>(self, 0x2C) = v24;
  At<u64>(self, 0x34) = v25;
  u32 v27 = At<u32>(loc28, 0x6A8);
  self->mUnk3C = v27;
  if (!(v26 != 0)) {
   self->mUnk40 = 0x1;
  }
  goto tail3;
 }
 {
  if (v17 == 0) {
   goto tail42;
  } else {
   f32 v28 = At<f32>(self, 0x34);
   f32 v29 = At<f32>(G_71013BE780, 0);
   f32 t12 = v28 + v29;
   u64 t13 = (u64)(a1) + 0x6F0268ull;
   u64 v30 = At<u64>((void*)t13, 0x0);
   f32 v31 = At<f32>((void*)v30, 0xA4);
   if (t12 < v31) {
    u64 v32 = At<u64>(a1, 0x10);
    u64 v33 = At<u64>((void*)v32, 0x8);
    u64 t14 = (u64)((u8*)v33) + 0x7F5D0ull;
    u64 v34 = At<u64>((void*)t14, 0x0);
    u64 v35 = At<u64>((void*)m12, 0x20);
    void* m15;
    if (v35 != 0) {
     m15 = (u8*)v35 + 0x18;
    } else {
     m15 = G_71013CE3C0;
    }
    u32 v36 = At<u32>((void*)m15, 0x0);
    new ((loc28 + 0x698)) Result(Fn_Init85B17C((u8*)v34 + 0x338, (u64)v36, a1, 0x6));
    u64 v37 = At<u64>(loc28, 0x698);
    u64 v38 = At<u64>(loc28, 0x6A0);
    u32 v39 = (u32)self->mUnk40;
    At<u64>(self, 0x2C) = v37;
    At<u64>(self, 0x34) = v38;
    u32 v40 = At<u32>(loc28, 0x6A8);
    self->mUnk3C = v40;
    if (!(v39 != 0)) {
     self->mUnk40 = 0x1;
    }
    goto tail42;
   } else {
    if (v16 == 0) {
     goto tail3;
    } else {
     goto tail4;
    }
   }
  }
  tail42:;
  {
   if (v16 != 0) {
    goto tail4;
   }
   if (v17 != 0) {
    goto tail3;
   }
  }
  goto tail47;
 }
 tail3:;
 {
  f32 v41 = At<f32>(self, 0x34);
  u64 t15 = (u64)(a1) + 0x6F0268ull;
  u64 v42 = At<u64>((void*)t15, 0x0);
  f32 v43 = At<f32>((void*)v42, 0xA4);
  if (v43 >= v41) {
   goto tail4;
  }
  goto tail47;
 }
 tail4:;
 {
  u32 v44 = self->mUnk28;
  if ((u32)(v44 + 0x1u) == 0) {
   goto tail5;
  }
  u64 t16 = (u64)((u64)v44 & 0x1FFFFull);
  u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
  u64 v45 = At<u64>((void*)t18, 0x0);
  if (v45 == 0) {
   goto tail5;
  }
  u32 v46 = At<u32>((void*)v45, 0x18);
  if (v46 != v44) {
   goto tail5;
  }
  u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
  u32 t19 = (u32)(v47 & 0x6u);
  if (t19 != 0x2u) {
   goto tail5;
  }
  u64 v48 = At<u64>((void*)v45, 0x0);
  u64 v49 = At<u64>((void*)v48, 0x10);
  u64 r5 = ((u64 (*)(u64, f32, f32))v49)(v45, JUNK_S(0), JUNK_S(1));
  if ((u32)r5 != 0xD5DCB013u) {
   goto tail5;
  }
  m22 = v45;
  goto tail6;
 }
 tail5:;
 {
  m22 = 0x0;
  goto tail6;
 }
 tail6:;
 {
  u32 v50 = At<u32>((void*)m22, 0x204);
  if ((u32)(v50 + 0x1u) != 0) {
   m36 = (u64)v50;
   m38 = m22;
   goto tail9;
  } else {
   u64 v51 = (u64)(s32)At<u32>((void*)m22, 0x108);
   if ((u32)v51 != 0) {
    u64 v52 = At<u64>((void*)m22, 0x1C8);
    u64 t20 = (u64)(v52 + (v51 << 5));
    u64 l1 = t20;
    for (;;) {
     u64 v53 = At<u64>((void*)m22, 0x1C8);
     if (l1 == v53) {
      m34 = m22;
      goto tail8;
     } else {
      u64 v54 = At<u64>((void*)l1, -0x20);
      u64 v55 = At<u64>((void*)l1, -0x18);
      u64 v56 = At<u64>((void*)l1, -0x10);
      u64 t21 = (u64)(v54 + (u64)((s64)v56 >> 1));
      u64 m23;
      if ((((u32)v56 >> 0) & 1) == 0) {
       m23 = v55;
      } else {
       u64 v57 = At<u64>((void*)t21, 0x0);
       u64 t22 = (u64)((u8*)v57) + v55;
       u64 v58 = At<u64>((void*)t22, 0x0);
       m23 = v58;
      }
      m29 = m23;
      m25 = t21;
      m27 = l1;
      m28 = m22;
      goto tail7;
     }
    }
   } else {
    m34 = m22;
    goto tail8;
   }
  }
 }
 tail7:;
 {
  u64 r6 = ((u64 (*)(u64, void*, f32, f32))m29)(m25, a1, JUNK_S(0), JUNK_S(1));
  if ((u32)((u32)r6 + 0x1u) != 0) {
   m36 = r6;
   m38 = m28;
   goto tail9;
  } else {
   u64 l2 = (u64)((u64)m27 - 0x20);
   for (;;) {
    u64 v59 = At<u64>((void*)m28, 0x1C8);
    if (l2 == v59) {
     m34 = m28;
     goto tail8;
    } else {
     u64 v60 = At<u64>((void*)l2, -0x20);
     u64 v61 = At<u64>((void*)l2, -0x18);
     u64 v62 = At<u64>((void*)l2, -0x10);
     u64 t23 = (u64)(v60 + (u64)((s64)v62 >> 1));
     u64 m31;
     if ((((u32)v62 >> 0) & 1) == 0) {
      m31 = v61;
     } else {
      u64 v63 = At<u64>((void*)t23, 0x0);
      u64 t24 = (u64)((u8*)v63) + v61;
      u64 v64 = At<u64>((void*)t24, 0x0);
      m31 = v64;
     }
     u64 r7 = ((u64 (*)(u64, void*))m31)(t23, a1);
     if ((u32)((u32)r7 + 0x1u) != 0) {
      m36 = r7;
      m38 = m28;
      goto tail9;
     } else {
      l2 = (u64)((u64)l2 - 0x20);
      continue;
     }
    }
   }
  }
 }
 tail8:;
 {
  u32 v65 = At<u32>((void*)m34, 0xC0);
  u64 t25 = (u64)((u64)v65 & 0x1FFFFull);
  u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
  u64 v66 = At<u64>((void*)t27, 0x0);
  u64 v67 = At<u64>((void*)v66, 0x0);
  u64 v68 = At<u64>((void*)v67, 0x10);
  ((void (*)(u64, f32, f32))v68)(v66, JUNK_S(0), JUNK_S(1));
  u32 v69 = At<u32>((void*)v66, 0x120);
  if ((u32)(v69 + 0x1u) == 0) {
   goto tail37;
  } else {
   m36 = (u64)v69;
   m38 = m34;
   goto tail9;
  }
 }
 tail9:;
 {
  u32 t28 = (u32)((u32)m36 & 0x1FFFFu);
  u64 t29 = (u64)(((u64)t28 & 0xFFFFFFFF) << 4);
  u64 t30 = (u64)((u8*)a1 + 0x570160) + t29;
  u64 v70 = At<u64>((void*)t30, 0x0);
  if (v70 == 0) {
   goto tail37;
  } else {
   u32 v71 = At<u32>((void*)v70, 0x18);
   if (v71 != (u32)m36) {
    goto tail37;
   } else {
    u32 v72 = (u32)At<u8>((void*)v70, 0x1C);
    u32 t31 = (u32)(v72 & 0x6u);
    if (t31 != 0x2u) {
     goto tail37;
    } else {
     u64 v73 = At<u64>((void*)v70, 0x20);
     if (v73 == 0) {
      goto tail37;
     } else {
      u32 v74 = self->mUnk28;
      At<u64>(loc8, 0x10) = v73;
      u64 v75 = At<u64>((void*)v73, 0x38);
      u64 t32 = (u64)((u64)v74 & 0x1FFFFull);
      u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
      u64 v76 = At<u64>((void*)t34, 0x0);
      u64 v77 = At<u64>((void*)v76, 0x0);
      u64 v78 = At<u64>((void*)v77, 0x10);
      ((void (*)(u64, f32, f32))v78)(v76, JUNK_S(0), JUNK_S(1));
      u32 v79 = At<u32>((void*)m38, 0xB8);
      u64 t35 = (u64)((u64)v79 & 0x1FFFFull);
      u64 v80 = At<u64>((void*)v76, 0x20);
      u64 v81 = At<u64>((void*)v80, 0x38);
      u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
      u64 v82 = At<u64>((void*)t37, 0x0);
      u64 v83 = At<u64>((void*)v82, 0x0);
      u64 v84 = At<u64>((void*)v83, 0x10);
      ((void (*)(u64))v84)(v82);
      u64 v85 = At<u64>((void*)v82, 0xA8);
      At<u64>(loc28, 0x8A8) = 0x0;
      At<u64>(loc28, 0x8B0) = 0x0;
      At<void*>(loc28, 0x8B8) = (loc28 + 0x6A8);
      At<u64>(loc28, 0x680) = 0x0;
      At<void*>(loc28, 0x690) = (loc28 + 0x480);
      u64 v86 = self->mUnk08;
      At<u64>(loc28, 0x688) = 0x0;
      f32 v87 = At<f32>((void*)v75, 0x3C);
      f32 v88 = At<f32>((void*)v75, 0x40);
      At<u32>(loc28, 0x698) = 0x0;
      At<u8>(loc28, 0x69C) = 0x0;
      f32 v89 = At<f32>((void*)v86, 0x3C);
      f32 v90 = At<f32>((void*)v86, 0x34);
      f32 v91 = At<f32>((void*)v86, 0x38);
      At<u32>(loc28, 0x6A0) = 0x0;
      At<u32>(loc28, 0x470) = 0x0;
      f32 v92 = At<f32>((void*)v75, 0x44);
      At<u8>(loc28, 0x474) = 0x0;
      f32 t38 = v87 - v90;
      f32 t39 = v87 + v90;
      f32 t40 = v88 - v91;
      f32 t41 = v88 + v91;
      At<u32>(loc28, 0x478) = 0x0;
      At<u64>(loc8, 0x18) = v85;
      f32 t42 = v92 - v89;
      f32 t43 = v92 + v89;
      At<f32>(loc28, 0x254) = t39;
      f32 v93 = At<f32>((void*)v86, 0xCC);
      At<f32>(loc28, 0x248) = t38;
      At<f32>(loc28, 0x24C) = t40;
      At<f32>(loc28, 0x258) = t41;
      At<f32>(loc28, 0x250) = t42;
      At<f32>(loc28, 0x25C) = t43;
      Fn_710022AB80(v85, (u8*)v81 + 0x3C, (u8*)v75 + 0x3C, (loc28 + 0x248), (loc28 + 0x470), (loc28 + 0x698), v93);
      u32 v94 = At<u32>(loc28, 0x698);
      At<u32>(loc28, 0x248) = 0x0;
      u32 v95 = At<u32>(loc28, 0x470);
      At<u8>(loc28, 0x24C) = 0x0;
      At<u32>(loc28, 0x250) = 0x0;
      u32 t44 = (u32)(v95 + v94);
      At<u64>(loc28, 0x458) = 0x0;
      At<u64>(loc28, 0x460) = 0x0;
      At<void*>(loc28, 0x468) = (loc28 + 0x258);
      if (t44 >= 0x41u) {
       u64 t45 = (u64)((u64)((s64)(u64)((u64)t44 << 32) >> 32) << 3);
       At<u8>(loc28, 0x24C) = 0x1;
       At<u64>(loc8, 0x0) = t45;
       u64 r12 = Fn__ZnamPKcPv(t45, G_71013B3A56, 0x0);
       u64 v96 = At<u64>(loc28, 0x460);
       At<u64>(loc8, 0x8) = r12;
       u64 v97 = (u64)(s32)At<u32>(loc28, 0x458);
       u64 m41;
       if ((u32)v97 == 0) {
        m41 = v96;
       } else {
        u64 t46 = (u64)(v97 << 3);
        u64 l3 = v96;
        u64 l4 = t46;
        u64 l5 = r12;
        for (;;) {
         u64 v98 = At<u64>((void*)l3, 0x0);
         u64 t47 = (u64)(l4 - 0x8ull);
         At<u64>((void*)l5, 0x0) = v98;
         if (l4 != 0x8ull) {
          u64 nl3 = (u64)((u64)l3 + 0x8);
          u64 nl4 = t47;
          u64 nl5 = (u64)((u64)l5 + 0x8);
          l3 = nl3;
          l4 = nl4;
          l5 = nl5;
          continue;
         } else {
          break;
         }
        }
        u64 v99 = At<u64>(loc28, 0x460);
        m41 = v99;
       }
       m44 = m41;
       m48 = t44;
       m47 = (u8*)v81 + 0x3C;
       m46 = (u8*)v75 + 0x3C;
       goto tail10;
      }
      m119 = (u64)(u64)(loc28 + 0x258);
      m117 = (u8*)v81 + 0x3C;
      m115 = (u8*)v75 + 0x3C;
      goto tail16;
     }
    }
   }
  }
 }
 tail10:;
 {
  Pair2 p13 = Fn_Free(m44);
  u64 y13 = p13.y;
  u64 v100 = At<u64>(loc8, 0x8);
  At<u32>(loc28, 0x45C) = m48;
  At<u64>(loc28, 0x460) = v100;
  u64 v101 = (u64)(s32)At<u32>(loc28, 0x250);
  if (!((u32)v101 == 0)) {
   u64 t48 = (u64)(v101 << 3);
   u64 l7 = (u64)(u64)(loc28 + 0x458);
   u64 l8 = t48;
   u64 l9 = (u64)(u64)(loc28 + 0x258);
   for (;;) {
    u32 v102 = At<u32>(loc28, 0x458);
    u32 v103 = At<u32>(loc28, 0x45C);
    u32 m53;
    u64 m52;
    if ((s32)v102 >= (s32)v103) {
     u32 t49 = (u32)(v103 << 1);
     At<u64>(loc8, 0x8) = l7;
     u32 t50 = (u32)((v103 == 0x0u) ? 0x4u : t49);
     u64 t51 = (u64)(s32)t50;
     Pair2 p14 = Fn_ReserveU64HeapArray(l7, t51);
     u64 y14 = p14.y;
     u64 v104 = At<u64>(loc8, 0x8);
     u32 v105 = At<u32>(loc28, 0x458);
     m53 = v105;
     m52 = v104;
    } else {
     m53 = v102;
     m52 = l7;
    }
    m61 = m53;
    m57 = l8;
    m60 = l9;
    m55 = m52;
    m59 = m48;
    m58 = m47;
    m56 = m46;
    goto tail11;
   }
  }
  m85 = v100;
  m82 = m48;
  m81 = m47;
  m79 = m46;
  goto tail12;
 }
 tail11:;
 {
  u32 t52 = (u32)(m61 + 0x1u);
  u64 v106 = At<u64>(loc28, 0x460);
  u64 t53 = (u64)(m57 - 0x8ull);
  At<u32>(loc28, 0x458) = t52;
  u64 v107 = At<u64>((void*)m60, 0x0);
  u64 t54 = (u64)&((u64*)(v106))[(u64)(s32)m61];
  At<u64>((void*)t54, 0x0) = v107;
  if (m57 != 0x8ull) {
   u64 l11 = m55;
   u64 l12 = t53;
   u64 l13 = (u64)((u64)m60 + 0x8);
   for (;;) {
    u32 v108 = At<u32>(loc28, 0x458);
    u32 v109 = At<u32>(loc28, 0x45C);
    u32 m64;
    u64 m63;
    if ((s32)v108 >= (s32)v109) {
     u32 t55 = (u32)(v109 << 1);
     At<u64>(loc8, 0x8) = l11;
     u32 t56 = (u32)((v109 == 0x0u) ? 0x4u : t55);
     u64 t57 = (u64)(s32)t56;
     Pair2 p15 = Fn_ReserveU64HeapArray(l11, t57);
     u64 y15 = p15.y;
     u64 v110 = At<u64>(loc8, 0x8);
     u32 v111 = At<u32>(loc28, 0x458);
     m64 = v111;
     m63 = v110;
    } else {
     m64 = v108;
     m63 = l11;
    }
    u32 t58 = (u32)(m64 + 0x1u);
    u64 v112 = At<u64>(loc28, 0x460);
    u64 t59 = (u64)(l12 - 0x8ull);
    At<u32>(loc28, 0x458) = t58;
    u64 v113 = At<u64>((void*)l13, 0x0);
    u64 t60 = (u64)&((u64*)(v112))[(u64)(s32)m64];
    At<u64>((void*)t60, 0x0) = v113;
    if (l12 != 0x8ull) {
     u64 nl11 = m63;
     u64 nl12 = t59;
     u64 nl13 = (u64)((u64)l13 + 0x8);
     l11 = nl11;
     l12 = nl12;
     l13 = nl13;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v114 = At<u64>(loc28, 0x460);
  m85 = v114;
  m82 = m59;
  m81 = m58;
  m79 = m56;
  goto tail12;
 }
 tail12:;
 {
  u32 v115 = (u32)At<u8>(loc28, 0x24C);
  At<u64>(loc28, 0x468) = m85;
  if (!(v115 == 0)) {
   u32 v116 = At<u32>(loc28, 0x45C);
   if (!(v116 >= m82)) {
    u64 v117 = At<u64>(loc8, 0x0);
    u64 r16 = Fn__ZnamPKcPv(v117, G_71013B3A56, 0x0);
    u64 v118 = At<u64>(loc28, 0x460);
    u64 v119 = (u64)(s32)At<u32>(loc28, 0x458);
    u64 m88;
    if ((u32)v119 == 0) {
     m88 = v118;
    } else {
     u64 t61 = (u64)(v119 << 3);
     u64 l14 = v118;
     u64 l15 = t61;
     u64 l16 = r16;
     for (;;) {
      u64 v120 = At<u64>((void*)l14, 0x0);
      u64 t62 = (u64)(l15 - 0x8ull);
      At<u64>((void*)l16, 0x0) = v120;
      if (l15 != 0x8ull) {
       u64 nl14 = (u64)((u64)l14 + 0x8);
       u64 nl15 = t62;
       u64 nl16 = (u64)((u64)l16 + 0x8);
       l14 = nl14;
       l15 = nl15;
       l16 = nl16;
       continue;
      } else {
       break;
      }
     }
     u64 v121 = At<u64>(loc28, 0x460);
     m88 = v121;
    }
    m91 = m88;
    m94 = r16;
    m96 = m82;
    m95 = m81;
    m93 = m79;
    goto tail13;
   }
   m106 = m85;
   m103 = m81;
   m101 = m79;
   goto tail14;
  }
  m113 = m85;
  m110 = m81;
  m108 = m79;
  goto tail15;
 }
 tail13:;
 {
  Fn_Free(m91);
  At<u64>(loc28, 0x460) = m94;
  At<u32>(loc28, 0x45C) = m96;
  m106 = m94;
  m103 = m95;
  m101 = m93;
  goto tail14;
 }
 tail14:;
 {
  At<u64>(loc28, 0x468) = m106;
  m113 = m106;
  m110 = m103;
  m108 = m101;
  goto tail15;
 }
 tail15:;
 {
  m119 = m113;
  m117 = m110;
  m115 = m108;
  goto tail16;
 }
 tail16:;
 {
  u64 v122 = (u64)(s32)At<u32>(loc28, 0x248);
  u64 t63 = (u64)&((u64*)(m119))[v122];
  u64 v123 = At<u64>(loc28, 0x690);
  u64 v124 = (u64)(s32)At<u32>(loc28, 0x470);
  u64 t64 = (u64)&((u64*)(v123))[v124];
  Fn_Init4650B8((loc28 + 0x248), t63, v123, t64);
  u64 v125 = At<u64>(loc28, 0x468);
  u64 v126 = (u64)(s32)At<u32>(loc28, 0x248);
  u64 t65 = (u64)&((u64*)(v125))[v126];
  u64 v127 = At<u64>(loc28, 0x8B8);
  u64 v128 = (u64)(s32)At<u32>(loc28, 0x698);
  u64 t66 = (u64)&((u64*)(v127))[v128];
  Fn_Init4650B8((loc28 + 0x248), t65, v127, t66);
  Fn_Init464CA0(self, a1, (loc28 + 0x470));
  Fn_Init464CA0(self, a1, (loc28 + 0x698));
  new ((loc28 + 0x238)) Result(Fn_Init4658FC(self, a1, (loc28 + 0x470), m117, m115));
  u32 v129 = (u32)At<u8>(loc28, 0x244);
  if (v129 == 0) {
   new ((loc28 + 0x10)) Result(Fn_Init4658FC(self, a1, (loc28 + 0x698), m117, m115));
   u32 v130 = (u32)At<u8>(loc28, 0x1C);
   if (v130 != 0) {
    u64 v131 = At<u64>(loc28, 0x10);
    At<u64>(loc28, 0x238) = v131;
    u32 v132 = At<u32>(loc28, 0x18);
    At<u32>(loc28, 0x240) = v132;
    At<u8>(loc28, 0x244) = 0x1;
    m240 = v129;
    goto tail30;
   } else {
    u32 v133 = At<u32>(loc28, 0x248);
    At<u32>(loc28, 0x10) = 0x0;
    At<u8>(loc28, 0x14) = 0x0;
    At<u32>(loc28, 0x18) = 0x0;
    At<u64>(loc28, 0x220) = 0x0;
    At<u64>(loc28, 0x228) = 0x0;
    At<void*>(loc28, 0x230) = (loc28 + 0x20);
    if (v133 != 0) {
     u64 v134 = At<u64>(loc28, 0x468);
     u64 l17 = v134;
     for (;;) {
      u64 v135 = At<u64>((void*)l17, 0x0);
      At<u64>(loc8, 0x0) = l17;
      At<void*>(loc8, 0x8) = (u8*)v135 + 0x38;
      u64 l18 = 0x0;
      for (;;) {
       u64 v136 = At<u64>((void*)v135, 0x20);
       if (v136 != 0) {
        u64 v137 = (u64)(s32)At<u32>((void*)v136, 0x4F8);
        if ((u32)v137 == 0) {
         m121 = v135;
         m124 = l18;
         m123 = m117;
         m122 = m115;
         goto tail17;
        } else {
         if ((s64)l18 >= (s64)v137) {
          m172 = m117;
          m171 = m115;
          goto tail22;
         } else {
          m130 = (u64)((u64)v136 + 0x608);
          m129 = l18;
          m126 = v135;
          m128 = m117;
          m127 = m115;
          goto tail18;
         }
        }
       } else {
        m121 = v135;
        m124 = l18;
        m123 = m117;
        m122 = m115;
        goto tail17;
       }
      }
     }
    }
    m201 = m117;
    m200 = m115;
    goto tail23;
   }
  } else {
   m240 = v129;
   goto tail30;
  }
 }
 tail17:;
 {
  u64 v138 = (u64)(s32)At<u32>((void*)m121, 0x30);
  u64 v139 = At<u64>(loc8, 0x8);
  if ((s64)m124 >= (s64)v138) {
   m172 = m123;
   m171 = m122;
   goto tail22;
  } else {
   m130 = v139;
   m129 = m124;
   m126 = m121;
   m128 = m123;
   m127 = m122;
   goto tail18;
  }
 }
 tail18:;
 {
  u64 v140 = At<u64>((void*)m130, 0x0);
  u64 t67 = (u64)(v140 + m129 * 0x14ull);
  u32 v141 = At<u32>((void*)t67, 0x10);
  if (v141 != 0) {
   m155 = m129;
   m151 = m126;
   m154 = m128;
   m152 = m127;
   goto tail21;
  } else {
   u64 v142 = At<u64>(loc8, 0x18);
   u64 r24 = Fn_7100466160(v142);
   u64 t68 = (u64)(v140 + m129 * 0x14ull);
   u32 v143 = At<u32>((void*)t68, 0x4);
   u64 r25 = Fn_IdRegistry_Find(r24, (u64)v143);
   At<u64>(loc28, 0x0) = r25;
   if (r25 == 0) {
    m155 = m129;
    m151 = m126;
    m154 = m128;
    m152 = m127;
    goto tail21;
   } else {
    u32 v144 = (u32)At<u8>((void*)r25, 0x40);
    if (((v144 >> 0) & 1) == 0) {
     m155 = m129;
     m151 = m126;
     m154 = m128;
     m152 = m127;
     goto tail21;
    } else {
     u64 v145 = At<u64>(loc28, 0x468);
     u64 v146 = (u64)(s32)At<u32>(loc28, 0x248);
     if ((u32)v146 == 0) {
      m139 = v145;
      m140 = v146;
      m133 = v145;
      m138 = m129;
      m134 = m126;
      m137 = m128;
      m135 = m127;
      goto tail19;
     } else {
      u64 t69 = (u64)(v146 << 3);
      u64 l19 = v145;
      u64 l20 = t69;
      for (;;) {
       u64 v147 = At<u64>((void*)l19, 0x0);
       if (v147 == r25) {
        m139 = v145;
        m140 = v146;
        m133 = l19;
        m138 = m129;
        m134 = m126;
        m137 = m128;
        m135 = m127;
        goto tail19;
       } else {
        u64 t70 = (u64)(l20 - 0x8ull);
        if (l20 != 0x8ull) {
         u64 nl19 = (u64)((u64)l19 + 0x8);
         u64 nl20 = t70;
         l19 = nl19;
         l20 = nl20;
         continue;
        } else {
         m148 = m129;
         m144 = m126;
         m147 = m128;
         m145 = m127;
         goto tail20;
        }
       }
      }
     }
    }
   }
  }
 }
 tail19:;
 {
  u64 t71 = (u64)&((u64*)(m139))[m140];
  if (m133 != t71) {
   m155 = m138;
   m151 = m134;
   m154 = m137;
   m152 = m135;
   goto tail21;
  } else {
   m148 = m138;
   m144 = m134;
   m147 = m137;
   m145 = m135;
   goto tail20;
  }
 }
 tail20:;
 {
  Fn_71001BAB54((loc28 + 0x10), (loc28 + 0x0));
  u32 v148 = (u32)At<u8>(loc28, 0x14);
  u32 v149 = At<u32>(loc28, 0x224);
  u32 t72 = (u32)((v148 == 0x0u) ? 0x40u : v149);
  u64 t73 = (u64)((v148 == 0x0u) ? (u64)(u64)((loc28 + 0x18)) : (u64)(u64)((loc28 + 0x220)));
  u32 v150 = At<u32>((void*)t73, 0x0);
  if (!(t72 == v150)) {
   m155 = m148;
   m151 = m144;
   m154 = m147;
   m152 = m145;
   goto tail21;
  }
  m201 = m147;
  m200 = m145;
  goto tail23;
 }
 tail21:;
 {
  u64 l21 = (u64)((u64)m155 + 0x1);
  for (;;) {
   u64 v151 = At<u64>((void*)m151, 0x20);
   u64 m156;
   u64 m161;
   u64 m162;
   u64 m159;
   if (v151 != 0) {
    u64 v152 = (u64)(s32)At<u32>((void*)v151, 0x4F8);
    if ((u32)v152 == 0) {
     goto tail62;
    } else {
     if ((s64)l21 >= (s64)v152) {
      m172 = m154;
      m171 = m152;
      goto tail22;
     } else {
      m156 = (u64)((u64)v151 + 0x608);
      goto tail63;
     }
    }
   } else {
    goto tail62;
   }
   tail62:;
   {
    u64 v153 = (u64)(s32)At<u32>((void*)m151, 0x30);
    u64 v154 = At<u64>(loc8, 0x8);
    if ((s64)l21 >= (s64)v153) {
     m172 = m154;
     m171 = m152;
     goto tail22;
    } else {
     m156 = v154;
     goto tail63;
    }
   }
   tail63:;
   {
    u64 v155 = At<u64>((void*)m156, 0x0);
    u64 t74 = (u64)(v155 + l21 * 0x14ull);
    u32 v156 = At<u32>((void*)t74, 0x10);
    if (v156 != 0) {
     goto tail66;
    } else {
     u64 v157 = At<u64>(loc8, 0x18);
     u64 r27 = Fn_7100466160(v157);
     u64 t75 = (u64)(v155 + l21 * 0x14ull);
     u32 v158 = At<u32>((void*)t75, 0x4);
     u64 r28 = Fn_IdRegistry_Find(r27, (u64)v158);
     At<u64>(loc28, 0x0) = r28;
     if (r28 == 0) {
      goto tail66;
     } else {
      u32 v159 = (u32)At<u8>((void*)r28, 0x40);
      if (((v159 >> 0) & 1) == 0) {
       goto tail66;
      } else {
       u64 v160 = At<u64>(loc28, 0x468);
       u64 v161 = (u64)(s32)At<u32>(loc28, 0x248);
       if ((u32)v161 == 0) {
        m161 = v160;
        m162 = v161;
        m159 = v160;
        goto tail64;
       } else {
        u64 t76 = (u64)(v161 << 3);
        u64 l22 = v160;
        u64 l23 = t76;
        for (;;) {
         u64 v162 = At<u64>((void*)l22, 0x0);
         if (v162 == r28) {
          m161 = v160;
          m162 = v161;
          m159 = l22;
          goto tail64;
         } else {
          u64 t77 = (u64)(l23 - 0x8ull);
          if (l23 != 0x8ull) {
           u64 nl22 = (u64)((u64)l22 + 0x8);
           u64 nl23 = t77;
           l22 = nl22;
           l23 = nl23;
           continue;
          } else {
           goto tail65;
          }
         }
        }
       }
      }
     }
    }
   }
   tail64:;
   {
    u64 t78 = (u64)&((u64*)(m161))[m162];
    if (m159 != t78) {
     goto tail66;
    } else {
     goto tail65;
    }
   }
   tail65:;
   {
    Fn_71001BAB54((loc28 + 0x10), (loc28 + 0x0));
    u32 v163 = (u32)At<u8>(loc28, 0x14);
    u32 v164 = At<u32>(loc28, 0x224);
    u32 t79 = (u32)((v163 == 0x0u) ? 0x40u : v164);
    u64 t80 = (u64)((v163 == 0x0u) ? (u64)(u64)((loc28 + 0x18)) : (u64)(u64)((loc28 + 0x220)));
    u32 v165 = At<u32>((void*)t80, 0x0);
    if (t79 == v165) {
     m201 = m154;
     m200 = m152;
     goto tail23;
    } else {
     goto tail66;
    }
   }
   tail66:;
   {
    l21 = (u64)((u64)l21 + 0x1);
    continue;
   }
  }
 }
 tail22:;
 {
  u64 v166 = At<u64>(loc28, 0x468);
  u64 v167 = (u64)(s32)At<u32>(loc28, 0x248);
  u64 t81 = (u64)&((u64*)(v166))[v167];
  u64 v168 = At<u64>(loc8, 0x0);
  if (!((u64)((u64)v168 + 0x8) == t81)) {
   u64 l24 = (u64)((u64)v168 + 0x8);
   for (;;) {
   cont11:;
    u64 v169 = At<u64>((void*)l24, 0x0);
    At<u64>(loc8, 0x0) = l24;
    At<void*>(loc8, 0x8) = (u8*)v169 + 0x38;
    u64 l25 = 0x0;
    for (;;) {
     u64 v170 = At<u64>((void*)v169, 0x20);
     u64 m175;
     u64 m180;
     u64 m181;
     u64 m178;
     if (v170 != 0) {
      u64 v171 = (u64)(s32)At<u32>((void*)v170, 0x4F8);
      if ((u32)v171 == 0) {
       goto tail72;
      } else {
       if ((s64)l25 >= (s64)v171) {
        u64 v172 = At<u64>(loc28, 0x468);
        u64 v173 = (u64)(s32)At<u32>(loc28, 0x248);
        u64 t82 = (u64)&((u64*)(v172))[v173];
        u64 v174 = At<u64>(loc8, 0x0);
        if ((u64)((u64)v174 + 0x8) == t82) {
         goto brk11;
        } else {
         l24 = (u64)((u64)v174 + 0x8);
         goto cont11;
        }
       } else {
        m175 = (u64)((u64)v170 + 0x608);
        goto tail73;
       }
      }
     } else {
      goto tail72;
     }
     tail72:;
     {
      u64 v175 = (u64)(s32)At<u32>((void*)v169, 0x30);
      u64 v176 = At<u64>(loc8, 0x8);
      if ((s64)l25 >= (s64)v175) {
       u64 v177 = At<u64>(loc28, 0x468);
       u64 v178 = (u64)(s32)At<u32>(loc28, 0x248);
       u64 t83 = (u64)&((u64*)(v177))[v178];
       u64 v179 = At<u64>(loc8, 0x0);
       if ((u64)((u64)v179 + 0x8) == t83) {
        goto brk11;
       } else {
        l24 = (u64)((u64)v179 + 0x8);
        goto cont11;
       }
      } else {
       m175 = v176;
       goto tail73;
      }
     }
     tail73:;
     {
      u64 v180 = At<u64>((void*)m175, 0x0);
      u64 t84 = (u64)(v180 + l25 * 0x14ull);
      u32 v181 = At<u32>((void*)t84, 0x10);
      if (v181 != 0) {
       goto tail76;
      } else {
       u64 v182 = At<u64>(loc8, 0x18);
       u64 r30 = Fn_7100466160(v182);
       u64 t85 = (u64)(v180 + l25 * 0x14ull);
       u32 v183 = At<u32>((void*)t85, 0x4);
       u64 r31 = Fn_IdRegistry_Find(r30, (u64)v183);
       At<u64>(loc28, 0x0) = r31;
       if (r31 == 0) {
        goto tail76;
       } else {
        u32 v184 = (u32)At<u8>((void*)r31, 0x40);
        if (((v184 >> 0) & 1) == 0) {
         goto tail76;
        } else {
         u64 v185 = At<u64>(loc28, 0x468);
         u64 v186 = (u64)(s32)At<u32>(loc28, 0x248);
         if ((u32)v186 == 0) {
          m180 = v185;
          m181 = v186;
          m178 = v185;
          goto tail74;
         } else {
          u64 t86 = (u64)(v186 << 3);
          u64 l26 = v185;
          u64 l27 = t86;
          for (;;) {
           u64 v187 = At<u64>((void*)l26, 0x0);
           if (v187 == r31) {
            m180 = v185;
            m181 = v186;
            m178 = l26;
            goto tail74;
           } else {
            u64 t87 = (u64)(l27 - 0x8ull);
            if (l27 != 0x8ull) {
             u64 nl26 = (u64)((u64)l26 + 0x8);
             u64 nl27 = t87;
             l26 = nl26;
             l27 = nl27;
             continue;
            } else {
             goto tail75;
            }
           }
          }
         }
        }
       }
      }
     }
     tail74:;
     {
      u64 t88 = (u64)&((u64*)(m180))[m181];
      if (m178 != t88) {
       goto tail76;
      } else {
       goto tail75;
      }
     }
     tail75:;
     {
      Fn_71001BAB54((loc28 + 0x10), (loc28 + 0x0));
      u32 v188 = (u32)At<u8>(loc28, 0x14);
      u32 v189 = At<u32>(loc28, 0x224);
      u32 t89 = (u32)((v188 == 0x0u) ? 0x40u : v189);
      u64 t90 = (u64)((v188 == 0x0u) ? (u64)(u64)((loc28 + 0x18)) : (u64)(u64)((loc28 + 0x220)));
      u32 v190 = At<u32>((void*)t90, 0x0);
      if (t89 == v190) {
       goto brk11;
      } else {
       goto tail76;
      }
     }
     tail76:;
     {
      l25 = (u64)((u64)l25 + 0x1);
      continue;
     }
    }
   }
   brk11:;
  }
  m201 = m172;
  m200 = m171;
  goto tail23;
 }
 tail23:;
 {
  new ((loc28 + 0x0)) Result(Fn_Init4658FC(self, a1, (loc28 + 0x10), m201, m200));
  u32 v191 = (u32)At<u8>(loc28, 0xC);
  if (v191 != 0) {
   u32 v192 = (u32)self->mUnk24;
   if (v192 == 0) {
    m206 = v191;
    goto tail24;
   }
   f32 v193 = At<f32>(loc28, 0x0);
   f32 v194 = At<f32>(loc28, 0x4);
   u64 v195 = self->mUnk08;
   f32 v196 = self->mUnk18;
   f32 v197 = self->mUnk1C;
   f32 t91 = v194 - v197;
   f32 v198 = self->mUnk20;
   f32 t92 = v193 - v196;
   f32 v199 = At<f32>(loc28, 0x8);
   f32 t93 = t91 * t91;
   f32 v200 = At<f32>((void*)v195, 0xC8);
   f32 t94 = v199 - v198;
   f32 t95 = __builtin_elementwise_fma(t92, t92, t93);
   f32 t96 = v200 * v200;
   f32 t97 = __builtin_elementwise_fma(t94, t94, t95);
   if (t97 >= t96) {
    m206 = v191;
    goto tail24;
   }
   u64 v201 = At<u64>(loc8, 0x10);
   u64 r34 = Fn_71004661AC(self, a1, v201);
   if (!((((u32)r34 >> 0) & 1) == 0)) {
    m206 = v191;
    goto tail24;
   }
  }
  m209 = v191;
  goto tail25;
 }
 tail24:;
 {
  Fn_Init465534(self, a1, (loc28 + 0x0));
  m209 = m206;
  goto tail25;
 }
 tail25:;
 {
  u64 v202 = At<u64>(loc28, 0x228);
  if (v202 != 0) {
   HeapFree((void*)v202);
  }
  m216 = m209;
  goto tail26;
 }
 tail26:;
 {
  u64 v209 = At<u64>(loc28, 0x460);
  if (v209 != 0) {
   HeapFree((void*)v209);
  }
  m223 = m216;
  goto tail27;
 }
 tail27:;
 {
  u64 v216 = At<u64>(loc28, 0x688);
  if (v216 != 0) {
   HeapFree((void*)v216);
  }
  m230 = m223;
  goto tail28;
 }
 tail28:;
 {
  u64 v223 = At<u64>(loc28, 0x8B0);
  if (v223 != 0) {
   HeapFree((void*)v223);
  }
  m237 = m230;
  goto tail29;
 }
 tail29:;
 {
  if (!(m237 != 0)) {
   goto tail37;
  }
  goto tail41;
 }
 tail30:;
 {
  u32 v230 = (u32)self->mUnk24;
  if (v230 == 0) {
   goto tail33;
  } else {
   f32 v231 = At<f32>(loc28, 0x238);
   f32 v232 = At<f32>(loc28, 0x23C);
   f32 v233 = At<f32>(loc28, 0x240);
   f32 v234 = self->mUnk18;
   f32 v235 = self->mUnk1C;
   f32 v236 = self->mUnk20;
   if (m240 == 0) {
    u64 r40 = Fn_Get4660E4(self, (loc28 + 0x698));
    if ((((u32)r40 >> 0) & 1) == 0) {
     goto tail33;
    } else {
     m263 = v231;
     m261 = v234;
     m264 = v232;
     m259 = v235;
     m260 = v233;
     m262 = v236;
     goto tail32;
    }
   } else {
    u64 v237 = (u64)(s32)At<u32>(loc28, 0x470);
    if ((u32)v237 == 0) {
     goto tail33;
    } else {
     u64 v238 = At<u64>(loc28, 0x690);
     u64 t118 = (u64)(v237 << 3);
     f32 v239 = At<f32>(G_71013BEE0C, 0);
     u64 l28 = v238;
     u64 l29 = t118;
     for (;;) {
      u64 v240 = At<u64>((void*)l28, 0x0);
      f32 v241 = At<f32>((void*)v240, 0x60);
      f32 t119 = __builtin_fabsf(v241 - v234);
      if (!(t119 < v239)) {
       m256 = l28;
       m257 = l29;
       m247 = v234;
       m243 = v239;
       m245 = v235;
       m248 = v236;
       m249 = v231;
       m250 = v232;
       m246 = v233;
       goto tail31;
      } else {
       f32 v242 = At<f32>((void*)v240, 0x64);
       f32 t120 = __builtin_fabsf(v242 - v235);
       if (!(t120 < v239)) {
        m256 = l28;
        m257 = l29;
        m247 = v234;
        m243 = v239;
        m245 = v235;
        m248 = v236;
        m249 = v231;
        m250 = v232;
        m246 = v233;
        goto tail31;
       } else {
        f32 v243 = At<f32>((void*)v240, 0x68);
        f32 t121 = __builtin_fabsf(v243 - v236);
        if (t121 < v239) {
         m263 = v231;
         m261 = v234;
         m264 = v232;
         m259 = v235;
         m260 = v233;
         m262 = v236;
         goto tail32;
        } else {
         m256 = l28;
         m257 = l29;
         m247 = v234;
         m243 = v239;
         m245 = v235;
         m248 = v236;
         m249 = v231;
         m250 = v232;
         m246 = v233;
         goto tail31;
        }
       }
      }
     }
    }
   }
  }
 }
 tail31:;
 {
  u64 t122 = (u64)(m257 - 0x8ull);
  if (m257 != 0x8ull) {
   u64 l30 = (u64)((u64)m256 + 0x8);
   u64 l31 = t122;
   for (;;) {
    u64 v244 = At<u64>((void*)l30, 0x0);
    f32 v245 = At<f32>((void*)v244, 0x60);
    f32 t123 = __builtin_fabsf(v245 - m247);
    if (!(t123 < m243)) {
     goto tail91;
    } else {
     f32 v246 = At<f32>((void*)v244, 0x64);
     f32 t124 = __builtin_fabsf(v246 - m245);
     if (!(t124 < m243)) {
      goto tail91;
     } else {
      f32 v247 = At<f32>((void*)v244, 0x68);
      f32 t125 = __builtin_fabsf(v247 - m248);
      if (t125 < m243) {
       m263 = m249;
       m261 = m247;
       m264 = m250;
       m259 = m245;
       m260 = m246;
       m262 = m248;
       goto tail32;
      } else {
       goto tail91;
      }
     }
    }
    tail91:;
    {
     u64 t126 = (u64)(l31 - 0x8ull);
     if (l31 != 0x8ull) {
      u64 nl30 = (u64)((u64)l30 + 0x8);
      u64 nl31 = t126;
      l30 = nl30;
      l31 = nl31;
      continue;
     } else {
      goto tail33;
     }
    }
   }
  } else {
   goto tail33;
  }
 }
 tail32:;
 {
  f32 t127 = m263 - m261;
  f32 t128 = m264 - m259;
  u64 v248 = self->mUnk08;
  f32 t129 = m260 - m262;
  [[gnu::nodebug]] f32 t130 = t128 * t128;
  f32 t131 = __builtin_elementwise_fma(t127, t127, t130);
  f32 v249 = At<f32>((void*)v248, 0xC8);
  f32 t132 = __builtin_elementwise_fma(t129, t129, t131);
  f32 t133 = v249 * v249;
  if (t132 >= t133) {
   goto tail33;
  }
  u64 v250 = At<u64>(loc8, 0x10);
  u64 r41 = Fn_71004661AC(self, a1, v250);
  if ((((u32)r41 >> 0) & 1) != 0) {
   goto tail33;
  }
  goto tail34;
 }
 tail33:;
 {
  Fn_Init465534(self, a1, (loc28 + 0x238));
  goto tail34;
 }
 tail34:;
 {
  u64 v251 = At<u64>(loc28, 0x460);
  if (v251 != 0) {
   HeapFree((void*)v251);
  }
  goto tail35;
 }
 tail35:;
 {
  u64 v258 = At<u64>(loc28, 0x688);
  if (v258 != 0) {
   HeapFree((void*)v258);
  }
  goto tail36;
 }
 tail36:;
 {
  u64 v265 = At<u64>(loc28, 0x8B0);
  if (v265 != 0) {
   HeapFree((void*)v265);
  }
  goto tail41;
 }
 tail37:;
 {
  u64 v272 = self->mUnk08;
  u32 v273 = (u32)At<u8>((void*)v272, 0xD1);
  if (!(v273 == 0)) {
   u32 v274 = (u32)self->mUnk24;
   if (!(v274 == 0)) {
    u32 v275 = self->mUnk28;
    if ((u32)(v275 + 0x1u) == 0) {
     goto tail38;
    }
    u64 t149 = (u64)((u64)v275 & 0x1FFFFull);
    u64 t151 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t149];
    u64 v276 = At<u64>((void*)t151, 0x0);
    if (v276 == 0) {
     goto tail38;
    }
    u32 v277 = At<u32>((void*)v276, 0x18);
    if (v277 != v275) {
     goto tail38;
    }
    u32 v278 = (u32)At<u8>((void*)v276, 0x1C);
    u32 t152 = (u32)(v278 & 0x6u);
    if (t152 != 0x2u) {
     goto tail38;
    }
    u64 v279 = At<u64>((void*)v276, 0x0);
    u64 v280 = At<u64>((void*)v279, 0x10);
    u64 r46 = ((u64 (*)(u64, u64, f32, f32))v280)(v276, JUNK_X(1), JUNK_S(0), JUNK_S(1));
    if ((u32)r46 != 0xD5DCB013u) {
     goto tail38;
    }
    m310 = v276;
    goto tail39;
   }
  }
  goto tail40;
 }
 tail38:;
 {
  m310 = 0x0;
  goto tail39;
 }
 tail39:;
 {
  u32 v281 = At<u32>((void*)m310, 0xBC);
  if (!((u32)(v281 + 0x1u) == 0)) {
   u64 t153 = (u64)((u64)v281 & 0x1FFFFull);
   u64 t155 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t153];
   u64 v282 = At<u64>((void*)t155, 0x0);
   if (!(v282 == 0)) {
    u32 v283 = At<u32>((void*)v282, 0x18);
    if (!(v283 != v281)) {
     u32 v284 = (u32)At<u8>((void*)v282, 0x1C);
     u32 t156 = (u32)(v284 & 0x6u);
     if (!(t156 != 0x2u)) {
      u64 v285 = At<u64>((void*)v282, 0x0);
      u64 v286 = At<u64>((void*)v285, 0x10);
      u64 r47 = ((u64 (*)(u64, u64, f32, f32))v286)(v282, JUNK_X(1), JUNK_S(0), JUNK_S(1));
      if (!((u32)r47 != 0x5BA03233u)) {
       u32 v287 = At<u32>((void*)m310, 0x18);
       Fn_RemoveMarkers(v282, a1, (u8*)self + 0x18, (u64)v287);
      }
     }
    }
   }
  }
  goto tail40;
 }
 tail40:;
 {
  self->mUnk24 = 0x0;
  goto tail41;
 }
 tail41:;
 {
  self->mUnk40 = 0x0;
  goto tail47;
 }
 tail47:;
 u64 v288 = At<u64>((void*)v11, 0x8);
 At<u32>((void*)v11, 0x10) = v12;
 if (v288 != 0) {
  At<u32>((void*)v288, 0x8) = v12;
 }
}
