// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats3f {
 f32 f0, f1, f2;
};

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_710007EDF4(void*, u64, u64, u64, u32, void*) __asm__("Fn_710007EDF4");
Floats4f Fn_71000CDFE0(u64, void*, u32, u64, u64) __asm__("Fn_71000CDFE0");
Floats4f Fn_71003A9D3C(void*, u64) __asm__("Fn_71003A9D3C");
Result Fn_710052983C(void*, void*) __asm__("Fn_710052983C");
Pair2 Fn_7100A98CB0(u64, u64) __asm__("Fn_7100A98CB0");
u64 Fn_7100D60710(void*, u64, u64) __asm__("Fn_7100D60710");
Floats4f Fn_7100E2F9BC(void*, u64) __asm__("Fn_7100E2F9BC");
void Fn_7100E2FA78(void*, void*, void*) __asm__("Fn_7100E2FA78");
Floats4f Fn_7100E2FAEC(void*, void*) __asm__("Fn_7100E2FAEC");
Floats4f Fn_7100E2FB50(void*, u64) __asm__("Fn_7100E2FB50");
void Fn_7100E2FBEC(void*, u64, u64, void*, void*) __asm__("Fn_7100E2FBEC");
Floats4f Fn_7100E2FD78(void*, u64) __asm__("Fn_7100E2FD78");
Pair2 Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
Floats3f Fn_Mtx34MulPoint(u64, u64) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats3f Fn_MulVec633650(void*, u64) __asm__("_Z12MulVec633650PK12Mtx33_633650PK11Vec3_8ECE60");
Result Fn_Pack598090(u64, u64) __asm__("_Z10Pack598090PK12Padded598090");

struct ObjE2F064 {
 u8 mPad0[0xD8];
 u64 mUnkD8;  // 0xD8
};

u32 Fn_7100E2F064(ObjE2F064* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E2F064");

// 0x7100E2F064
u32 Fn_7100E2F064(ObjE2F064* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x4B0];
 u64 v0 = self->mUnkD8;
 At<void*>(frame, 0xB0) = self;
 void* m1;
 u32 m142;
 if (v0 == 0) {
  m1 = a2;
  goto tail0;
 }
 {
  u32 v1 = (u32)(s16)At<u16>((void*)v0, 0x8);
  u32 v2 = At<u32>(a2, 0xD8);
  if (v2 <= v1) {
   m1 = a2;
   goto tail0;
  } else {
   goto tail1;
  }
  tail1:;
  {
  }
  m142 = 0x1;
  goto tail3;
 }
 tail0:;
 {
  u64 v3 = At<u64>(frame, 0xB0);
  At<void*>(frame, 0x58) = m1;
  At<u64>(frame, 0x78) = a1;
  u32 v4 = At<u32>((void*)m1, 0x58);
  u32 v5 = At<u32>((void*)v3, 0x60);
  u32 m58;
  u64 m54;
  u64 m56;
  u64 m57;
  u64 m55;
  u32 m138;
  if (!(v5 == 0)) {
   m58 = v4;
   m54 = (u64)(u64)self;
   m56 = a1;
   m57 = (u64)(u64)m1;
   m55 = a1;
   goto tail4;
  }
  {
   u64 t0 = (u64)(s32)v4;
   Floats4f r0 = Fn_71003A9D3C((u8*)v3 + 0x60, t0);
   u64 v6 = At<u64>(frame, 0xB0);
   u64 v7 = (u64)(s32)At<u32>((void*)m1, 0x58);
   Floats4f r1 = Fn_7100E2F9BC((u8*)v6 + 0x70, v7);
   u64 v8 = (u64)(s32)At<u32>((void*)m1, 0x58);
   u32 m51;
   if ((u32)v8 == 0) {
    At<u32>(frame, 0x178) = 0x0;
    At<u32>(frame, 0x100) = 0x0;
    goto tail5;
   }
   {
    u64 v9 = At<u64>((void*)m1, 0x60);
    u64 t1 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x60u);
    u64 l0 = v9;
    for (;;) {
     At<u8>(frame, 0x178) = 0x0;
     At<u64>(frame, 0x180) = 0x0;
     Floats4f r2 = Fn_710007EDF4((frame + 0x100), 0x1, 0x2, 0x1, 0x0, (frame + 0x178));
     u64 xj2_0 = JUNK_X(0);
     u32 v10 = (u32)At<u8>(frame, 0x178);
     u64 m19;
     f32 m15;
     f32 m16;
     f32 m17;
     f32 m18;
     if (v10 == 0) {
      m19 = xj2_0;
      m15 = r2.f0;
      m16 = r2.f1;
      m17 = r2.f2;
      m18 = r2.f3;
     } else {
      u64 v11 = At<u64>(frame, 0x180);
      u64 m13;
      f32 m9;
      f32 m10;
      f32 m11;
      f32 m12;
      if (v11 == 0) {
       m13 = xj2_0;
       m9 = r2.f0;
       m10 = r2.f1;
       m11 = r2.f2;
       m12 = r2.f3;
      } else {
       u64 v12 = At<u64>(G_710182C348, 0x10);
       u64 v13 = At<u64>(G_710182C348, 0);
       u64 t2 = (u64)(v11 - v13);
       u64 t3 = (u64)(t2 >> 17);
       u64 t4 = (u64)(t3 & 0x7FFFFFFFFFF8ull);
       u64 t5 = (u64)((u8*)v12) + t4;
       u64 v14 = At<u64>((void*)t5, 0x0);
       u64 v15 = At<u64>(G_710182C368, 0);
       u64 t6 = (u64)((v14 == 0x0ull) ? v15 : v14);
       u64 m7;
       f32 m3;
       f32 m4;
       f32 m5;
       f32 m6;
       if (t6 == 0) {
        m7 = t6;
        m3 = r2.f0;
        m4 = r2.f1;
        m5 = r2.f2;
        m6 = r2.f3;
       } else {
        u64 v16 = At<u64>((void*)t6, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x30);
        Floats4f r3 = ((Floats4f (*)(u64, u64))v17)(t6, v11);
        u64 xj3_0 = JUNK_X(0);
        m7 = xj3_0;
        m3 = r3.f0;
        m4 = r3.f1;
        m5 = r3.f2;
        m6 = r3.f3;
       }
       m13 = m7;
       m9 = m3;
       m10 = m4;
       m11 = m5;
       m12 = m6;
      }
      m19 = m13;
      m15 = m9;
      m16 = m10;
      m17 = m11;
      m18 = m12;
     }
     At<u32>(frame, 0x178) = 0x0;
     u32 v18 = At<u32>((void*)l0, 0x0);
     f32 m31;
     f32 m32;
     f32 m33;
     f32 m34;
     u32 m38;
     if (v18 == 0) {
      m31 = m15;
      m32 = m16;
      m33 = m17;
      m34 = m18;
      goto tail6;
     }
     {
      u64 l1 = m19;
      u64 l2 = 0x0;
      for (;;) {
       u64 t7 = (u64)((u64)((u64)l0 + 0x8) + l2 * 0x28ull);
       u32 v19 = At<u32>((void*)t7, 0x1C);
       At<u32>(frame, 0x120) = v19;
       new ((frame + 0xC8)) Result(Fn_710052983C((frame + 0x100), (frame + 0xF0)));
       u64 v20 = At<u64>(frame, 0xC8);
       if (v20 == 0) {
        u64 v21 = At<u64>(frame, 0xD0);
        u32 m22;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m22 = t9;
        if ((s32)m22 <= (s32)0x0u) {
         u64 v22 = At<u64>(frame, 0xD0);
         u64 v23 = At<u64>((void*)v22, 0x0);
         u64 v24 = At<u64>((void*)v23, 0x8);
         ((void (*)(u64))v24)(v22);
        }
        break;
       } else {
        u32 v25 = At<u32>((void*)v20, 0xC);
        u64 t12 = (u64)((u64)((u64)l0 + 0x8) + l2 * 0x28ull);
        u32 v26 = At<u32>((void*)t12, 0x20);
        u64 v27 = (u64)(s32)At<u32>(frame, 0x178);
        u64 t13 = (u64)((u64)(u64)((frame + 0x180)) + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x28u);
        Floats4f r6 = Fn_71000CDFE0(t13, (frame + 0xC8), 0x0, (u64)v25, (u64)v26);
        u64 xj6_0 = JUNK_X(0);
        u32 v28 = At<u32>(frame, 0x178);
        u32 t14 = (u32)(v28 + 0x1u);
        At<u32>(frame, 0x178) = t14;
        u64 v29 = At<u64>(frame, 0xD0);
        u32 m24;
        u32 t16 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m24 = t16;
        u64 m29;
        f32 m25;
        f32 m26;
        f32 m27;
        f32 m28;
        if ((s32)m24 <= (s32)0x0u) {
         u64 v30 = At<u64>(frame, 0xD0);
         u64 v31 = At<u64>((void*)v30, 0x0);
         u64 v32 = At<u64>((void*)v31, 0x8);
         Floats4f r7 = ((Floats4f (*)(u64))v32)(v30);
         u64 xj7_0 = JUNK_X(0);
         m29 = xj7_0;
         m25 = r7.f0;
         m26 = r7.f1;
         m27 = r7.f2;
         m28 = r7.f3;
        } else {
         m29 = xj6_0;
         m25 = r6.f0;
         m26 = r6.f1;
         m27 = r6.f2;
         m28 = r6.f3;
        }
        u32 v33 = At<u32>((void*)l0, 0x0);
        if ((u64)((u64)l2 + 0x1) < (u64)v33) {
         u64 nl1 = m29;
         u64 nl2 = (u64)((u64)l2 + 0x1);
         l1 = nl1;
         l2 = nl2;
         continue;
        } else {
         m31 = m25;
         m32 = m26;
         m33 = m27;
         m34 = m28;
         goto tail6;
        }
       }
      }
      m38 = 0x1;
      goto tail7;
     }
     tail6:;
     {
      u32 v34 = At<u32>((void*)l0, 0x58);
      At<u32>(frame, 0xC8) = v34;
      Fn_7100E2FA78((u8*)v3 + 0x60, (frame + 0x178), (frame + 0xC8));
      m38 = 0x0;
     }
     tail7:;
     u32 v35 = At<u32>(frame, 0x178);
     if (!((s32)v35 < (s32)0x1u)) {
      u64 l3 = (u64)(u64)(frame + 0x180);
      u64 l4 = (u64)(u64)(frame + 0x180);
      u64 l5 = 0x0;
      for (;;) {
       u64 v36 = At<u64>((void*)l4, 0x0);
       u64 v37 = At<u64>((void*)v36, 0x0);
       ((void (*)(u64))v37)(l3);
       u64 v38 = (u64)(s32)At<u32>(frame, 0x178);
       if ((s64)(u64)((u64)l5 + 0x1) < (s64)v38) {
        u64 nl3 = (u64)((u64)l4 + 0x28);
        u64 nl4 = (u64)((u64)l4 + 0x28);
        u64 nl5 = (u64)((u64)l5 + 0x1);
        l3 = nl3;
        l4 = nl4;
        l5 = nl5;
        continue;
       } else {
        break;
       }
      }
     }
     u32 v39 = (u32)At<u8>(frame, 0x108);
     u64 v40 = At<u64>(frame, 0x78);
     if (!(v39 == 0)) {
      u64 v41 = At<u64>(frame, 0x110);
      if (!(v41 == 0)) {
       u64 v42 = At<u64>(G_710182C348, 0x10);
       u64 v43 = At<u64>(G_710182C348, 0);
       u64 t19 = (u64)(v41 - v43);
       u64 t20 = (u64)(t19 >> 17);
       u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
       u64 t22 = (u64)((u8*)v42) + t21;
       u64 v44 = At<u64>((void*)t22, 0x0);
       u64 v45 = At<u64>(G_710182C368, 0);
       u64 t23 = (u64)((v44 == 0x0ull) ? v45 : v44);
       if (!(t23 == 0)) {
        u64 v46 = At<u64>((void*)t23, 0x0);
        u64 v47 = At<u64>((void*)v46, 0x30);
        ((void (*)(u64, u64))v47)(t23, v41);
       }
      }
     }
     if (((m38 >> 0) & 1) != 0) {
      break;
     } else {
      At<u32>(frame, 0x178) = 0x0;
      Floats4f r11 = Fn_7100E2FAEC((u8*)v6 + 0x70, (frame + 0x178));
      u64 v48 = At<u64>(frame, 0xB0);
      u32 v49 = At<u32>((void*)l0, 0x58);
      u64 v50 = At<u64>((void*)v48, 0x78);
      u64 v51 = (u64)(s32)At<u32>((void*)v48, 0x70);
      u64 t24 = (u64)(v50 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x330u);
      u64 t25 = (u64)(t24 - 0x330ull);
      Pair2 p12 = Fn_7100A98CB0((u64)v49, t25);
      u64 r12 = p12.x;
      u64 y12 = p12.y;
      if ((((u32)r12 >> 0) & 1) == 0) {
       break;
      } else {
       if ((u64)((u64)l0 + 0x60) != t1) {
        l0 = (u64)((u64)l0 + 0x60);
        continue;
       } else {
        u64 v52 = At<u64>(frame, 0x58);
        u32 v53 = At<u32>((void*)v52, 0x58);
        m58 = v53;
        m54 = r12;
        m56 = v40;
        m57 = v52;
        m55 = y12;
        goto tail4;
       }
      }
     }
    }
    m51 = 0x0;
    goto tail8;
   }
   tail5:;
   {
    Floats4f r13 = Fn_7100E2FD78((frame + 0x100), 0x0);
    Fn_7100E2FD78((frame + 0x178), 0x0);
    m51 = 0x1;
   }
   tail8:;
   m138 = m51;
   goto tail9;
  }
  tail4:;
  {
   At<u32>(frame, 0x178) = 0x0;
   At<u32>(frame, 0x100) = 0x0;
   u64 m124;
   u32 m133;
   if ((s32)m58 < (s32)0x1u) {
    m124 = m55;
    goto tail10;
   }
   {
    At<void*>(frame, 0x30) = (frame + 0x180);
    At<void*>(frame, 0x0) = (frame + 0x1A0);
    At<void*>(frame, 0x28) = (frame + 0x108);
    At<void*>(frame, 0x8) = (frame + 0x128);
    At<u64>(frame, 0x10) = 0x0;
    u64 l6 = m54;
    u64 l7 = 0x330;
    u64 l8 = 0x25;
    u64 l9 = 0x28;
    u64 l10 = 0xA;
    u64 l11 = 0x16;
    u64 l12 = 0xB;
    u64 l13 = m56;
    u64 l14 = m57;
    u64 l15 = 0x0;
    for (;;) {
    cont5:;
     u64 v54 = At<u64>(frame, 0xB0);
     At<u64>(frame, 0x18) = l15;
     u64 v55 = At<u64>((void*)l14, 0x60);
     u64 v56 = At<u64>((void*)v54, 0x78);
     u64 v57 = At<u64>((void*)v54, 0x68);
     u64 t26 = (u64)(v56 + l15 * l7);
     u64 v58 = (u64)(s32)At<u32>((void*)t26, 0x0);
     At<void*>(frame, 0xF0) = (u8*)t26 + 0x4;
     At<u64>(frame, 0xF8) = v58;
     u64 r15 = Fn_7100D60710((frame + 0xF0), 0x0, (u64)(u32)l8);
     u64 r16 = Fn_7100D60710((frame + 0xF0), 0x1, (u64)(u32)l8);
     At<u64>(frame, 0x48) = r16;
     u64 r17 = Fn_7100D60710((frame + 0xF0), 0x2, (u64)(u32)l9);
     At<u64>(frame, 0x40) = r17;
     u64 r18 = Fn_7100D60710((frame + 0xF0), 0x3, (u64)(u32)l9);
     At<u64>(frame, 0x38) = r18;
     u64 r19 = Fn_7100D60710((frame + 0xF0), (u64)(u32)l10, (u64)(u32)l11);
     At<u64>(frame, 0x68) = r19;
     u64 r20 = Fn_7100D60710((frame + 0xF0), (u64)(u32)l12, (u64)(u32)l8);
     At<u64>(frame, 0x60) = r20;
     At<u64>(frame, 0x50) = r15;
     if (r15 == 0) {
      Floats4f r21 = Fn_7100E2FD78((frame + 0x100), 0x0);
      Fn_7100E2FD78((frame + 0x178), 0x0);
      break;
     } else {
      u64 v59 = At<u64>(frame, 0x68);
      if (v59 == 0) {
       Floats4f r23 = Fn_7100E2FD78((frame + 0x100), 0x0);
       Fn_7100E2FD78((frame + 0x178), 0x0);
       break;
      } else {
       u64 v60 = At<u64>(frame, 0x60);
       if (v60 == 0) {
        Floats4f r25 = Fn_7100E2FD78((frame + 0x100), 0x0);
        Fn_7100E2FD78((frame + 0x178), 0x0);
        break;
       } else {
        u64 v61 = At<u64>(frame, 0x18);
        u64 t27 = (u64)(v55 + v61 * 0x60ull);
        u32 v62 = At<u32>((void*)t27, 0x0);
        if (v62 == 0) {
         Floats4f r27 = Fn_7100E2FD78((frame + 0x100), 0x0);
         Fn_7100E2FD78((frame + 0x178), 0x0);
         break;
        } else {
         Floats4f r29 = Fn_7100E2FB50((frame + 0x178), (u64)v62);
         Fn_7100E2FB50((frame + 0x100), (u64)v62);
         u64 v63 = At<u64>(frame, 0x8);
         u64 v64 = At<u64>(frame, 0x10);
         u64 t28 = (u64)((u64)v62 + ((u64)v62 << 2));
         u64 v65 = At<u64>(frame, 0x0);
         u64 t29 = (u64)(t28 << 3);
         u64 t30 = (u64)(v55 + v64);
         u64 t31 = (u64)(v57 + v64);
         u64 l16 = 0x0;
         u64 l17 = v65;
         u64 l18 = v63;
         for (;;) {
          u64 t32 = (u64)(t30 + l16);
          At<u8>(frame, 0xBC) = 0x0;
          u32 v66 = At<u32>((void*)t32, 0x24);
          u64 t33 = (u64)(t32 + 0x8ull);
          u64 t34 = (u64)((u64)v66 << 32);
          At<u64>(frame, 0xC8) = t34;
          Fn_7100E2FBEC((u8*)l17 - 0x20, l13, t33, (frame + 0xBC), (frame + 0xC8));
          u64 v67 = At<u64>((void*)l17, 0x0);
          if (v67 == 0) {
           Floats4f r32 = Fn_7100E2FD78((frame + 0x100), 0x0);
           Fn_7100E2FD78((frame + 0x178), 0x0);
           goto brk5;
          } else {
           u64 t35 = (u64)(t31 + l16);
           At<u8>(frame, 0xBC) = 0x2;
           u64 t36 = (u64)(t35 + 0x8ull);
           u32 v68 = At<u32>((void*)t35, 0x24);
           u64 t37 = (u64)((u64)v68 << 32);
           At<u64>(frame, 0xC8) = t37;
           Fn_7100E2FBEC((u8*)l18 - 0x20, l13, t36, (frame + 0xBC), (frame + 0xC8));
           u64 v69 = At<u64>((void*)l18, 0x0);
           if (v69 == 0) {
            Floats4f r35 = Fn_7100E2FD78((frame + 0x100), 0x0);
            Fn_7100E2FD78((frame + 0x178), 0x0);
            goto brk5;
           } else {
            u64 v70 = At<u64>((void*)l17, 0x0);
            u32 v71 = At<u32>((void*)t32, 0x24);
            Pair2 p37 = Fn_CopyMemory(v69, v70, (u64)v71);
            u64 r37 = p37.x;
            u64 y37 = p37.y;
            if (t29 != (u64)((u64)l16 + 0x28)) {
             u64 nl16 = (u64)((u64)l16 + 0x28);
             u64 nl17 = (u64)((u64)l17 + 0x38);
             u64 nl18 = (u64)((u64)l18 + 0x38);
             l16 = nl16;
             l17 = nl17;
             l18 = nl18;
             continue;
            } else {
             u32 v72 = At<u32>((void*)t27, 0x24);
             u32 v73 = At<u32>((void*)t27, 0x28);
             u64 m108;
             u64 m101;
             u64 m107;
             u64 m102;
             if (v73 <= v72) {
              u32 t38 = (u32)(v73 == 0 ? 0 : v72 / v73);
              u32 t39 = (u32)((t38 > 0x1u) ? t38 : 0x0u + 1);
              At<u32>(frame, 0x24) = t39;
              u64 m99;
              u64 m92;
              u64 m98;
              u32 m93;
              u64 l19 = 0x0;
              for (;;) {
               u64 v74 = At<u64>(frame, 0x48);
               u64 m59;
               u64 m60;
               if (v74 == 0) {
                u64 v75 = At<u64>(frame, 0x28);
                u64 v76 = At<u64>(frame, 0x30);
                At<u64>(frame, 0x80) = 0x0;
                m59 = v76;
                m60 = v75;
               } else {
                u32 v77 = At<u32>((void*)v74, 0x0);
                u32 v78 = At<u32>((void*)v74, 0x4);
                u64 v79 = At<u64>(frame, 0x28);
                u64 v80 = At<u64>(frame, 0x30);
                u64 t40 = (u64)(v80 + (u64)(u64)(u32)v77 * (u64)(u64)(u32)0x38u);
                u32 v81 = At<u32>((void*)v74, 0x8);
                u32 t41 = (u32)(v81 * (u32)l19);
                u64 v82 = At<u64>((void*)t40, 0x20);
                u64 t42 = (u64)((u64)v78 + (u64)t41);
                u64 t43 = (u64)(v82 + t42);
                At<u64>(frame, 0x80) = t43;
                m59 = v80;
                m60 = v79;
               }
               u64 v83 = At<u64>(frame, 0x38);
               u64 v84 = At<u64>(frame, 0x40);
               if (v84 == 0) {
                At<u64>(frame, 0x90) = 0x0;
               } else {
                u32 v85 = At<u32>((void*)v84, 0x0);
                u32 v86 = At<u32>((void*)v84, 0x4);
                u64 t44 = (u64)(m59 + (u64)(u64)(u32)v85 * (u64)(u64)(u32)0x38u);
                u32 v87 = At<u32>((void*)v84, 0x8);
                u32 t45 = (u32)(v87 * (u32)l19);
                u64 v88 = At<u64>((void*)t44, 0x20);
                u64 t46 = (u64)((u64)v86 + (u64)t45);
                u64 t47 = (u64)(v88 + t46);
                At<u64>(frame, 0x90) = t47;
               }
               if (v83 == 0) {
                At<u64>(frame, 0x88) = 0x0;
               } else {
                u32 v89 = At<u32>((void*)v83, 0x0);
                u32 v90 = At<u32>((void*)v83, 0x4);
                u64 t48 = (u64)(m59 + (u64)(u64)(u32)v89 * (u64)(u64)(u32)0x38u);
                u32 v91 = At<u32>((void*)v83, 0x8);
                u32 t49 = (u32)(v91 * (u32)l19);
                u64 v92 = At<u64>((void*)t48, 0x20);
                u64 t50 = (u64)((u64)v90 + (u64)t49);
                u64 t51 = (u64)(v92 + t50);
                At<u64>(frame, 0x88) = t51;
               }
               u64 m61;
               if (v74 == 0) {
                m61 = 0x0;
               } else {
                u32 v93 = At<u32>((void*)v74, 0x0);
                u32 v94 = At<u32>((void*)v74, 0x4);
                u64 t52 = (u64)(m60 + (u64)(u64)(u32)v93 * (u64)(u64)(u32)0x38u);
                u32 v95 = At<u32>((void*)v74, 0x8);
                u32 t53 = (u32)(v95 * (u32)l19);
                u64 v96 = At<u64>((void*)t52, 0x20);
                u64 t54 = (u64)((u64)v94 + (u64)t53);
                u64 t55 = (u64)(v96 + t54);
                m61 = t55;
               }
               u64 m62;
               if (v84 == 0) {
                m62 = 0x0;
               } else {
                u32 v97 = At<u32>((void*)v84, 0x0);
                u32 v98 = At<u32>((void*)v84, 0x4);
                u64 t56 = (u64)(m60 + (u64)(u64)(u32)v97 * (u64)(u64)(u32)0x38u);
                u32 v99 = At<u32>((void*)v84, 0x8);
                u32 t57 = (u32)(v99 * (u32)l19);
                u64 v100 = At<u64>((void*)t56, 0x20);
                u64 t58 = (u64)((u64)v98 + (u64)t57);
                u64 t59 = (u64)(v100 + t58);
                m62 = t59;
               }
               u64 m63;
               if (v83 == 0) {
                m63 = 0x0;
               } else {
                u32 v101 = At<u32>((void*)v83, 0x0);
                u32 v102 = At<u32>((void*)v83, 0x4);
                u64 t60 = (u64)(m60 + (u64)(u64)(u32)v101 * (u64)(u64)(u32)0x38u);
                u32 v103 = At<u32>((void*)v83, 0x8);
                u32 t61 = (u32)(v103 * (u32)l19);
                u64 v104 = At<u64>((void*)t60, 0x20);
                u64 t62 = (u64)((u64)v102 + (u64)t61);
                u64 t63 = (u64)(v104 + t62);
                m63 = t63;
               }
               u64 v105 = At<u64>(frame, 0x50);
               u32 v106 = At<u32>((void*)v105, 0x0);
               u32 v107 = At<u32>((void*)v105, 0x4);
               u64 t64 = (u64)(m59 + (u64)(u64)(u32)v106 * (u64)(u64)(u32)0x38u);
               u64 t65 = (u64)(m60 + (u64)(u64)(u32)v106 * (u64)(u64)(u32)0x38u);
               u64 v108 = At<u64>((void*)t64, 0x20);
               u32 v109 = At<u32>((void*)v105, 0x8);
               u64 v110 = At<u64>(frame, 0x60);
               u64 v111 = At<u64>(frame, 0x68);
               u64 v112 = At<u64>((void*)t65, 0x20);
               u32 t66 = (u32)(v109 * (u32)l19);
               u64 t67 = (u64)((u64)v107 + (u64)t66);
               u32 v113 = At<u32>((void*)v111, 0x0);
               u32 v114 = At<u32>((void*)v111, 0x4);
               u32 v115 = At<u32>((void*)v111, 0x8);
               u32 v116 = At<u32>((void*)v110, 0x0);
               u32 v117 = At<u32>((void*)v110, 0x4);
               u64 t68 = (u64)(m59 + (u64)(u64)(u32)v116 * (u64)(u64)(u32)0x38u);
               u64 t69 = (u64)(v112 + t67);
               u64 t70 = (u64)(m59 + (u64)(u64)(u32)v113 * (u64)(u64)(u32)0x38u);
               u64 v118 = At<u64>((void*)t68, 0x20);
               u32 v119 = At<u32>((void*)v110, 0x8);
               u64 v120 = At<u64>((void*)t70, 0x20);
               At<u32>((void*)t69, 0x8) = 0x0;
               At<u64>((void*)t69, 0x0) = 0x0;
               if (!(m61 == 0)) {
                At<u32>((void*)m61, 0x8) = 0x0;
                At<u64>((void*)m61, 0x0) = 0x0;
               }
               if (!(m62 == 0)) {
                At<u64>((void*)m62, 0x0) = 0x0;
                At<u64>((void*)m62, 0x8) = 0x0;
               }
               if (!(m63 == 0)) {
                At<u64>((void*)m63, 0x0) = 0x0;
                At<u64>((void*)m63, 0x8) = 0x0;
               }
               u64 v121 = At<u64>(frame, 0x80);
               u64 t71 = (u64)(v108 + t67);
               u32 t72 = (u32)(v115 * (u32)l19);
               At<u64>(frame, 0xA8) = t71;
               u32 t73 = (u32)(v119 * (u32)l19);
               At<u32>(frame, 0x74) = (u32)l19;
               u64 t74 = (u64)((u64)v114 + (u64)t72);
               u64 t75 = (u64)(v120 + t74);
               u32 t76 = (u32)(((v121 != 0x0ull) ? m61 != 0x0ull : 0) ? 1 : 0);
               At<u32>(frame, 0xA4) = t76;
               u64 v122 = At<u64>(frame, 0x90);
               u64 t77 = (u64)((u64)v117 + (u64)t73);
               u64 t78 = (u64)((u64)v117 + (u64)t73);
               u64 t79 = (u64)(v118 + t77);
               u64 v123 = At<u64>(frame, 0x88);
               u64 t80 = (u64)(v118 + t78);
               u32 t81 = (u32)(((v122 != 0x0ull) ? m62 != 0x0ull : 0) ? 1 : 0);
               At<u64>(frame, 0x98) = t80;
               u32 t82 = (u32)(((v123 != 0x0ull) ? m63 != 0x0ull : 0) ? 1 : 0);
               u64 m90;
               u64 l20 = v110;
               u64 l21 = 0x0;
               for (;;) {
                u64 t83 = (u64)((u8*)t75) + l21;
                u32 v124 = (u32)At<u8>((void*)t83, 0x0);
                f32 m64;
                if (l21 != 0x3ull) {
                 u64 v125 = At<u64>(frame, 0x98);
                 u64 t84 = (u64)&((f32*)(v125))[l21];
                 f32 v126 = At<f32>((void*)t84, 0x0);
                 m64 = v126;
                } else {
                 f32 v127 = At<f32>((void*)t79, 0x0);
                 f32 v128 = At<f32>((void*)t79, 0x4);
                 f32 t85 = v127 + v128;
                 f32 v129 = At<f32>((void*)t79, 0x8);
                 f32 t86 = t85 + v129;
                 f32 t87 = 1.0f - t86;
                 m64 = t87;
                }
                u64 m88;
                if (!(m64 > 0.0f)) {
                 m88 = l20;
                } else {
                 u64 v130 = At<u64>(frame, 0xB0);
                 u64 v131 = At<u64>((void*)v130, 0xD8);
                 u64 m65;
                 if (v131 == 0) {
                  m65 = (u64)(u64)G_71013C0168;
                 } else {
                  u64 v132 = At<u64>((void*)v131, 0x10);
                  u64 t88 = (u64)(v132 + (u64)(u64)(u32)v124 * (u64)(u64)(u32)0x30u);
                  m65 = t88;
                 }
                 new ((frame + 0xC8)) Result(Fn_Pack598090(m65, JUNK_X(1)));
                 u64 v133 = At<u64>(frame, 0xA8);
                 Floats3f r39 = Fn_Mtx34MulPoint(m65, v133);
                 u64 xj39_0 = JUNK_X(0);
                 f32 v134 = At<f32>((void*)t69, 0x0);
                 f32 v135 = At<f32>((void*)t69, 0x4);
                 f32 t89 = m64 * r39.f0;
                 f32 t90 = m64 * r39.f1;
                 f32 t91 = m64 * r39.f2;
                 u32 v136 = At<u32>(frame, 0xA4);
                 f32 t92 = v134 + t89;
                 f32 t93 = t90 + v135;
                 At<f32>((void*)t69, 0x0) = t92;
                 At<f32>((void*)t69, 0x4) = t93;
                 f32 v137 = At<f32>((void*)t69, 0x8);
                 f32 t94 = t91 + v137;
                 At<f32>((void*)t69, 0x8) = t94;
                 u64 m72;
                 if (v136 != 0) {
                  u64 v138 = At<u64>(frame, 0x80);
                  Floats3f r40 = Fn_MulVec633650((frame + 0xC8), v138);
                  u64 xj40_0 = JUNK_X(0);
                  f32 v139 = At<f32>((void*)m61, 0x0);
                  f32 v140 = At<f32>((void*)m61, 0x4);
                  f32 t95 = m64 * r40.f0;
                  f32 t96 = m64 * r40.f1;
                  f32 t97 = m64 * r40.f2;
                  f32 t98 = v139 + t95;
                  f32 t99 = t96 + v140;
                  At<f32>((void*)m61, 0x0) = t98;
                  At<f32>((void*)m61, 0x4) = t99;
                  f32 v141 = At<f32>((void*)m61, 0x8);
                  f32 t100 = t97 + v141;
                  At<f32>((void*)m61, 0x8) = t100;
                  m72 = xj40_0;
                 } else {
                  m72 = xj39_0;
                 }
                 u64 m79;
                 if (t81 != 0) {
                  u64 v142 = At<u64>(frame, 0x90);
                  f32 v143 = At<f32>((void*)v142, 0x0);
                  f32 v144 = At<f32>((void*)v142, 0x4);
                  At<f32>(frame, 0xBC) = v143;
                  At<f32>(frame, 0xC0) = v144;
                  f32 v145 = At<f32>((void*)v142, 0x8);
                  At<f32>(frame, 0xC4) = v145;
                  Floats3f r41 = Fn_MulVec633650((frame + 0xC8), (u64)(u64)(frame + 0xBC));
                  u64 xj41_0 = JUNK_X(0);
                  f32 v146 = At<f32>((void*)m62, 0x0);
                  f32 v147 = At<f32>((void*)m62, 0x4);
                  f32 t101 = m64 * r41.f0;
                  f32 t102 = m64 * r41.f1;
                  f32 t103 = m64 * r41.f2;
                  f32 t104 = v146 + t101;
                  f32 t105 = t102 + v147;
                  At<f32>((void*)m62, 0x0) = t104;
                  At<f32>((void*)m62, 0x4) = t105;
                  f32 v148 = At<f32>((void*)m62, 0x8);
                  f32 t106 = t103 + v148;
                  At<f32>((void*)m62, 0x8) = t106;
                  m79 = xj41_0;
                 } else {
                  m79 = m72;
                 }
                 u64 m86;
                 if (t82 == 0) {
                  m86 = m79;
                 } else {
                  u64 v149 = At<u64>(frame, 0x88);
                  f32 v150 = At<f32>((void*)v149, 0x0);
                  f32 v151 = At<f32>((void*)v149, 0x4);
                  At<f32>(frame, 0xBC) = v150;
                  At<f32>(frame, 0xC0) = v151;
                  f32 v152 = At<f32>((void*)v149, 0x8);
                  At<f32>(frame, 0xC4) = v152;
                  Floats3f r42 = Fn_MulVec633650((frame + 0xC8), (u64)(u64)(frame + 0xBC));
                  u64 xj42_0 = JUNK_X(0);
                  f32 v153 = At<f32>((void*)m63, 0x0);
                  f32 v154 = At<f32>((void*)m63, 0x4);
                  f32 t107 = m64 * r42.f0;
                  f32 t108 = m64 * r42.f1;
                  f32 t109 = m64 * r42.f2;
                  f32 t110 = v153 + t107;
                  f32 t111 = t108 + v154;
                  At<f32>((void*)m63, 0x0) = t110;
                  At<f32>((void*)m63, 0x4) = t111;
                  f32 v155 = At<f32>((void*)m63, 0x8);
                  f32 t112 = t109 + v155;
                  At<f32>((void*)m63, 0x8) = t112;
                  m86 = xj42_0;
                 }
                 m88 = m86;
                }
                if ((u64)((u64)l21 + 0x1) != 0x4ull) {
                 u64 nl20 = m88;
                 u64 nl21 = (u64)((u64)l21 + 0x1);
                 l20 = nl20;
                 l21 = nl21;
                 continue;
                } else {
                 m90 = m88;
                 break;
                }
               }
               if (!(((t81 >> 0) & 1) == 0)) {
                u64 v156 = At<u64>(frame, 0x90);
                f32 v157 = At<f32>((void*)v156, 0xC);
                At<f32>((void*)m62, 0xC) = v157;
               }
               u64 v158 = At<u64>(frame, 0x58);
               if (!(t82 == 0)) {
                u64 v159 = At<u64>(frame, 0x88);
                f32 v160 = At<f32>((void*)v159, 0xC);
                At<f32>((void*)m63, 0xC) = v160;
               }
               u32 v161 = At<u32>(frame, 0x74);
               u32 t113 = (u32)(v161 + 0x1u);
               u32 v162 = At<u32>(frame, 0x24);
               u64 v163 = At<u64>(frame, 0x78);
               if (t113 != v162) {
                l19 = (u64)t113;
                continue;
               } else {
                m99 = v158;
                m92 = m90;
                m98 = v163;
                m93 = t113;
                break;
               }
              }
              m108 = m99;
              m101 = m92;
              m107 = m98;
              m102 = (u64)m93;
             } else {
              m108 = l14;
              m101 = r37;
              m107 = l13;
              m102 = y37;
             }
             u64 v164 = At<u64>(frame, 0x10);
             u64 v165 = At<u64>(frame, 0x18);
             u64 v166 = (u64)(s32)At<u32>((void*)m108, 0x58);
             At<void*>(frame, 0x10) = (u8*)v164 + 0x60;
             if ((s64)(u64)((u64)v165 + 0x1) < (s64)v166) {
              u64 nl6 = m101;
              u64 nl7 = 0x330;
              u64 nl8 = 0x25;
              u64 nl9 = 0x28;
              u64 nl10 = 0xA;
              u64 nl11 = 0x16;
              u64 nl12 = 0xB;
              u64 nl13 = m107;
              u64 nl14 = m108;
              u64 nl15 = (u64)((u64)v165 + 0x1);
              l6 = nl6;
              l7 = nl7;
              l8 = nl8;
              l9 = nl9;
              l10 = nl10;
              l11 = nl11;
              l12 = nl12;
              l13 = nl13;
              l14 = nl14;
              l15 = nl15;
              goto cont5;
             } else {
              m124 = m102;
              goto tail10;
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
    brk5:;
    m133 = 0x0;
    goto tail11;
   }
   tail10:;
   {
    Floats4f r43 = Fn_7100E2FD78((frame + 0x100), m124);
    Fn_7100E2FD78((frame + 0x178), 0x0);
    m133 = 0x1;
   }
   tail11:;
   m138 = m133;
  }
  tail9:;
  m142 = m138;
 }
 tail3:;
 return m142;
}
