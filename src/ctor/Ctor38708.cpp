// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3d {
 f64 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF94 __asm__("g_71013BEF94");
void Fn_7100039430(void*, u64, u64, u64) __asm__("Fn_7100039430");
void Fn_7100039660(void*, u64, u64, u64) __asm__("Fn_7100039660");
u64 Fn_7100039914(void*, u64, u64, u64) __asm__("Fn_7100039914");
u64 Fn_710003C9BC(void*, f32, f32, f32) __asm__("Fn_710003C9BC");
u64 Fn_7100042DA4(void*, void*) __asm__("Fn_7100042DA4");
u64 Fn_71006F8AC8(void*, void*) __asm__("Fn_71006F8AC8");
Floats3d Fn_AddD4D3B0(void*, void*) __asm__("_Z9AddD4D3B0PK11Vec3dD4D3B0S1_");
Floats3d Fn_SubD4D3D0(void*, void*) __asm__("_Z9SubD4D3D0PK11Vec3dD4D3D0S1_");

struct Obj38708 {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x4];
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 f32 mUnk14;  // 0x14
 f64 mUnk18;  // 0x18
 f64 mUnk20;  // 0x20
 f64 mUnk28;  // 0x28
 u8 mPad30[0x10];
 f64 mUnk40;  // 0x40
 f64 mUnk48;  // 0x48
 f64 mUnk50;  // 0x50
 u8 mPad58[0xAC];
 f32 mUnk104;  // 0x104
 f32 mUnk108;  // 0x108
 f32 mUnk10C;  // 0x10C
 u8 mPad110[0x18];
 u32 mUnk128;  // 0x128
 u8 mPad12C[0xC];
 u8 mUnk138;  // 0x138
 u8 mUnk139;  // 0x139
 u8 mPad13A[0x2];
 u32 mUnk13C;  // 0x13C
 u64 mUnk140;  // 0x140
 u64 mUnk148;  // 0x148
 u32 mUnk150;  // 0x150
 u8 mPad154[0x4];
 u64 mUnk158;  // 0x158
 u64 mUnk160;  // 0x160
 u8 mPad168[0x10];
 u64 mUnk178;  // 0x178
 u64 mUnk180;  // 0x180
 u64 mUnk188;  // 0x188
 u64 mUnk190;  // 0x190
 u64 mUnk198;  // 0x198
 u64 mUnk1A0;  // 0x1A0
 u64 mUnk1A8;  // 0x1A8
 u64 mUnk1B0;  // 0x1B0
 u8 mPad1B8[0x10];
 u32 mUnk1C8;  // 0x1C8
 u8 mPad1CC[0x4];
 u32 mUnk1D0;  // 0x1D0
 u8 mPad1D4[0x24];
 u32 mUnk1F8;  // 0x1F8
 u8 mPad1FC[0xC];
 u64 mUnk208;  // 0x208
 u32 mUnk210;  // 0x210
 u8 mPad214[0x4];
 u32 mUnk218;  // 0x218
 u8 mPad21C[0x904];
 u32 mUnkB20;  // 0xB20
 u8 mPadB24[0xC];
 u64 mUnkB30;  // 0xB30
 u32 mUnkB38;  // 0xB38
 u8 mPadB3C[0x4];
 u32 mUnkB40;  // 0xB40
 u8 mPadB44[0x244];
 u32 mUnkD88;  // 0xD88
 u8 mPadD8C[0xC];
 u64 mUnkD98;  // 0xD98
 u32 mUnkDA0;  // 0xDA0
};

void Init38708(Obj38708* self, u8* a1, f32 f0);

// 0x7100038708
void Init38708(Obj38708* self, u8* a1, f32 f0) {
 alignas(8) u8 loc8[0x88];
 u64 v0 = At<u64>(a1, 0x8);
 if (v0 != 0) {
  u64 m268;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = 0x0;
  for (;;) {
   u64 v1 = At<u64>(a1, 0x8);
   u64 t0 = (u64)(0x1ull << (l2 & 63));
   if (v1 < t0) {
    m268 = l1;
    break;
   } else {
    u64 m254;
    if ((u64)(v1 & t0) == 0) {
     m254 = l1;
    } else {
     u64 m240;
     if ((u32)l2 > 0x24u) {
      m240 = l1;
     } else {
      u64 t1 = (u64)(l2 & 0xFFFFFFFFull);
      u64 m226;
      switch ((u32)t1) {
      case 1:
       {
        Floats3d r0 = Fn_SubD4D3D0((u8*)a1 + 0x18, (u8*)a1 + 0x110);
        At<f64>(loc8, 0x10) = r0.f2;
        At<f64>(loc8, 0x0) = r0.f0;
        At<f64>(loc8, 0x8) = r0.f1;
        Floats3d r1 = Fn_SubD4D3D0((u8*)self + 0x18, (u8*)self + 0x110);
        u64 xj1_0 = JUNK_X(0);
        f64 t2 = __builtin_fabs(r1.f0 - r0.f0);
        u64 m1;
        if (!(t2 < 2.220446049250313e-16)) {
         goto tail0;
        }
        {
         f64 t3 = __builtin_fabs(r1.f1 - r0.f1);
         if (!(t3 < 2.220446049250313e-16)) {
          goto tail0;
         }
         f64 t4 = __builtin_fabs(r1.f2 - r0.f2);
         if (!(t4 < 2.220446049250313e-16)) {
          goto tail0;
         }
         m1 = xj1_0;
         goto tail2;
        }
        tail0:;
        {
         Floats3d r2 = Fn_AddD4D3B0((loc8 + 0x0), (u8*)self + 0x110);
         u64 xj2_0 = JUNK_X(0);
         u64 v2 = self->mUnk08;
         self->mUnk18 = r2.f0;
         self->mUnk20 = r2.f1;
         u64 t5 = (u64)(v2 | 0x2ull);
         self->mUnk28 = r2.f2;
         self->mUnk08 = t5;
         m1 = xj2_0;
        }
        tail2:;
        m226 = m1;
       }
       break;
      case 2:
       {
        f32 v3 = At<f32>(self, 0x34);
        f32 v4 = At<f32>(a1, 0x34);
        f32 t6 = __builtin_fabsf(v3 - v4);
        if (!(t6 < 1.1920928955078125e-07f)) {
         goto tail3;
        }
        {
         f32 v5 = At<f32>(self, 0x38);
         f32 v6 = At<f32>(a1, 0x38);
         f32 t7 = __builtin_fabsf(v5 - v6);
         if (!(t7 < 1.1920928955078125e-07f)) {
          goto tail3;
         }
         f32 v7 = At<f32>(self, 0x3C);
         f32 v8 = At<f32>(a1, 0x3C);
         f32 t8 = __builtin_fabsf(v7 - v8);
         if (!(t8 < 1.1920928955078125e-07f)) {
          goto tail3;
         }
         f32 v9 = At<f32>(self, 0x30);
         f32 v10 = At<f32>(a1, 0x30);
         f32 t9 = __builtin_fabsf(v9 - v10);
         if (!(t9 < 1.1920928955078125e-07f)) {
          goto tail3;
         }
         goto tail6;
        }
        tail3:;
        {
         u64 v11 = At<u64>(a1, 0x30);
         u64 v12 = At<u64>(a1, 0x38);
         At<u64>(self, 0x30) = v11;
         At<u64>(self, 0x38) = v12;
         u64 v13 = self->mUnk08;
         u64 t10 = (u64)(v13 | 0x4ull);
         self->mUnk08 = t10;
        }
        tail6:;
        m226 = l1;
       }
       break;
      case 3:
       {
        Floats3d r3 = Fn_SubD4D3D0((u8*)a1 + 0x40, (u8*)a1 + 0x110);
        At<f64>(loc8, 0x10) = r3.f2;
        At<f64>(loc8, 0x0) = r3.f0;
        At<f64>(loc8, 0x8) = r3.f1;
        Floats3d r4 = Fn_SubD4D3D0((u8*)self + 0x40, (u8*)self + 0x110);
        u64 xj4_0 = JUNK_X(0);
        f64 t11 = __builtin_fabs(r4.f0 - r3.f0);
        u64 m10;
        if (!(t11 < 2.220446049250313e-16)) {
         goto tail7;
        }
        {
         f64 t12 = __builtin_fabs(r4.f1 - r3.f1);
         if (!(t12 < 2.220446049250313e-16)) {
          goto tail7;
         }
         f64 t13 = __builtin_fabs(r4.f2 - r3.f2);
         if (!(t13 < 2.220446049250313e-16)) {
          goto tail7;
         }
         m10 = xj4_0;
         goto tail9;
        }
        tail7:;
        {
         Floats3d r5 = Fn_AddD4D3B0((loc8 + 0x0), (u8*)self + 0x110);
         u64 xj5_0 = JUNK_X(0);
         u64 v14 = self->mUnk08;
         self->mUnk40 = r5.f0;
         self->mUnk48 = r5.f1;
         u64 t14 = (u64)(v14 | 0x8ull);
         self->mUnk50 = r5.f2;
         self->mUnk08 = t14;
         m10 = xj5_0;
        }
        tail9:;
        m226 = m10;
       }
       break;
      case 10:
       {
        f32 v15 = At<f32>(a1, 0xA4);
        f32 v16 = At<f32>(self, 0xA4);
        f32 t15 = __builtin_fabsf(v16 - v15);
        if (!(t15 < 1.1920928955078125e-07f)) {
         goto tail10;
        }
        {
         f32 v17 = At<f32>(self, 0xA8);
         f32 v18 = At<f32>(a1, 0xA8);
         f32 t16 = __builtin_fabsf(v17 - v18);
         if (!(t16 < 1.1920928955078125e-07f)) {
          goto tail10;
         }
         f32 v19 = At<f32>(self, 0xAC);
         f32 v20 = At<f32>(a1, 0xAC);
         f32 t17 = __builtin_fabsf(v19 - v20);
         if (!(t17 < 1.1920928955078125e-07f)) {
          goto tail10;
         }
         goto tail12;
        }
        tail10:;
        {
         u64 v21 = At<u64>(a1, 0xA4);
         u32 v22 = At<u32>(a1, 0xAC);
         At<u32>(self, 0xAC) = v22;
         u64 v23 = self->mUnk08;
         At<u64>(self, 0xA4) = v21;
         u64 t18 = (u64)(v23 | 0x400ull);
         self->mUnk08 = t18;
        }
        tail12:;
        m226 = l1;
       }
       break;
      case 4:
       {
        f32 v24 = At<f32>(self, 0x5C);
        f32 v25 = At<f32>(a1, 0x5C);
        f32 t19 = __builtin_fabsf(v24 - v25);
        if (!(t19 < 1.1920928955078125e-07f)) {
         goto tail13;
        }
        {
         f32 v26 = At<f32>(self, 0x60);
         f32 v27 = At<f32>(a1, 0x60);
         f32 t20 = __builtin_fabsf(v26 - v27);
         if (!(t20 < 1.1920928955078125e-07f)) {
          goto tail13;
         }
         f32 v28 = At<f32>(self, 0x64);
         f32 v29 = At<f32>(a1, 0x64);
         f32 t21 = __builtin_fabsf(v28 - v29);
         if (!(t21 < 1.1920928955078125e-07f)) {
          goto tail13;
         }
         f32 v30 = At<f32>(self, 0x58);
         f32 v31 = At<f32>(a1, 0x58);
         f32 t22 = __builtin_fabsf(v30 - v31);
         if (!(t22 < 1.1920928955078125e-07f)) {
          goto tail13;
         }
         goto tail16;
        }
        tail13:;
        {
         u64 v32 = At<u64>(a1, 0x58);
         u64 v33 = At<u64>(a1, 0x60);
         At<u64>(self, 0x58) = v32;
         At<u64>(self, 0x60) = v33;
         u64 v34 = self->mUnk08;
         u64 t23 = (u64)(v34 | 0x10ull);
         self->mUnk08 = t23;
        }
        tail16:;
        m226 = l1;
       }
       break;
      case 11:
       {
        f32 v35 = At<f32>(a1, 0xB0);
        f32 v36 = At<f32>(self, 0xB0);
        f32 t24 = __builtin_fabsf(v36 - v35);
        f32 v37 = G_71013BEF94;
        if (!(t24 < v37)) {
         goto tail17;
        }
        {
         f32 v38 = At<f32>(self, 0xB4);
         f32 v39 = At<f32>(a1, 0xB4);
         f32 t25 = __builtin_fabsf(v38 - v39);
         if (!(t25 < v37)) {
          goto tail17;
         }
         f32 v40 = At<f32>(self, 0xB8);
         f32 v41 = At<f32>(a1, 0xB8);
         f32 t26 = __builtin_fabsf(v40 - v41);
         if (!(t26 < v37)) {
          goto tail17;
         }
         goto tail19;
        }
        tail17:;
        {
         u64 v42 = At<u64>(a1, 0xB0);
         u32 v43 = At<u32>(a1, 0xB8);
         At<u32>(self, 0xB8) = v43;
         u64 v44 = self->mUnk08;
         At<u64>(self, 0xB0) = v42;
         u64 t27 = (u64)(v44 | 0x800ull);
         self->mUnk08 = t27;
        }
        tail19:;
        m226 = l1;
       }
       break;
      case 36:
       {
        u64 m32;
        if ((u64)(u64)self == (u64)(u64)a1) {
         m32 = l1;
        } else {
         self->mUnk1C8 = 0x0;
         u64 v45 = self->mUnk208;
         self->mUnk1D0 = 0x0;
         self->mUnk1F8 = 0x0;
         u64 v46 = At<u64>(a1, 0x208);
         u64 v47 = (u64)(s32)At<u32>(a1, 0x1C8);
         u64 t28 = (u64)(v46 + (v47 << 3));
         Fn_7100039430((u8*)self + 0x1C8, v45, v46, t28);
         self->mUnk210 = 0x0;
         u64 v48 = self->mUnkB30;
         self->mUnk218 = 0x0;
         self->mUnkB20 = 0x0;
         u64 v49 = At<u64>(a1, 0xB30);
         u64 v50 = (u64)(s32)At<u32>(a1, 0x210);
         u64 t29 = (u64)(v49 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x90u);
         Fn_7100039660((u8*)self + 0x210, v48, v49, t29);
         self->mUnkB38 = 0x0;
         u64 v51 = self->mUnkD98;
         self->mUnkB40 = 0x0;
         self->mUnkD88 = 0x0;
         u64 v52 = At<u64>(a1, 0xD98);
         u64 v53 = (u64)(s32)At<u32>(a1, 0xB38);
         u64 t30 = (u64)(v52 + (u64)(s64)(s32)(u32)v53 * (u64)(s64)(s32)0xCu);
         u64 r8 = Fn_7100039914((u8*)self + 0xB38, v51, v52, t30);
         m32 = r8;
        }
        u32 v54 = At<u32>(a1, 0xDA0);
        self->mUnkDA0 = v54;
        u64 v55 = self->mUnk08;
        u64 t31 = (u64)(v55 | 0x1000000000ull);
        self->mUnk08 = t31;
        m226 = m32;
       }
       break;
      case 5:
       {
        f32 v56 = At<f32>(a1, 0x68);
        f32 v57 = At<f32>(self, 0x68);
        f32 t32 = __builtin_fabsf(v57 - v56);
        f32 v58 = G_71013BEE0C;
        if (!(t32 < v58)) {
         goto tail20;
        }
        {
         f32 v59 = At<f32>(self, 0x6C);
         f32 v60 = At<f32>(a1, 0x6C);
         f32 t33 = __builtin_fabsf(v59 - v60);
         if (!(t33 < v58)) {
          goto tail20;
         }
         f32 v61 = At<f32>(self, 0x70);
         f32 v62 = At<f32>(a1, 0x70);
         f32 t34 = __builtin_fabsf(v61 - v62);
         if (!(t34 < v58)) {
          goto tail20;
         }
         goto tail22;
        }
        tail20:;
        {
         u64 v63 = At<u64>(a1, 0x68);
         u32 v64 = At<u32>(a1, 0x70);
         At<u32>(self, 0x70) = v64;
         u64 v65 = self->mUnk08;
         At<u64>(self, 0x68) = v63;
         u64 t35 = (u64)(v65 | 0x20ull);
         self->mUnk08 = t35;
        }
        tail22:;
        m226 = l1;
       }
       break;
      case 6:
       {
        f32 v66 = At<f32>(a1, 0x74);
        f32 v67 = At<f32>(self, 0x74);
        f32 t36 = __builtin_fabsf(v67 - v66);
        if (!(t36 < 1.1920928955078125e-07f)) {
         goto tail23;
        }
        {
         f32 v68 = At<f32>(self, 0x78);
         f32 v69 = At<f32>(a1, 0x78);
         f32 t37 = __builtin_fabsf(v68 - v69);
         if (!(t37 < 1.1920928955078125e-07f)) {
          goto tail23;
         }
         f32 v70 = At<f32>(self, 0x7C);
         f32 v71 = At<f32>(a1, 0x7C);
         f32 t38 = __builtin_fabsf(v70 - v71);
         if (!(t38 < 1.1920928955078125e-07f)) {
          goto tail23;
         }
         goto tail25;
        }
        tail23:;
        {
         u64 v72 = At<u64>(a1, 0x74);
         u32 v73 = At<u32>(a1, 0x7C);
         At<u32>(self, 0x7C) = v73;
         u64 v74 = self->mUnk08;
         At<u64>(self, 0x74) = v72;
         u64 t39 = (u64)(v74 | 0x40ull);
         self->mUnk08 = t39;
        }
        tail25:;
        m226 = l1;
       }
       break;
      case 12:
       {
        f32 v75 = At<f32>(a1, 0xBC);
        f32 v76 = At<f32>(self, 0xBC);
        f32 t40 = __builtin_fabsf(v76 - v75);
        f32 v77 = G_71013BEE0C;
        if (!(t40 < v77)) {
         goto tail26;
        }
        {
         f32 v78 = At<f32>(self, 0xC0);
         f32 v79 = At<f32>(a1, 0xC0);
         f32 t41 = __builtin_fabsf(v78 - v79);
         if (!(t41 < v77)) {
          goto tail26;
         }
         f32 v80 = At<f32>(self, 0xC4);
         f32 v81 = At<f32>(a1, 0xC4);
         f32 t42 = __builtin_fabsf(v80 - v81);
         if (!(t42 < v77)) {
          goto tail26;
         }
         goto tail28;
        }
        tail26:;
        {
         u64 v82 = At<u64>(a1, 0xBC);
         u32 v83 = At<u32>(a1, 0xC4);
         At<u32>(self, 0xC4) = v83;
         u64 v84 = self->mUnk08;
         At<u64>(self, 0xBC) = v82;
         u64 t43 = (u64)(v84 | 0x1000ull);
         self->mUnk08 = t43;
        }
        tail28:;
        m226 = l1;
       }
       break;
      case 21:
       {
        u32 v85 = At<u32>(a1, 0x128);
        u32 v86 = self->mUnk128;
        u32 m54;
        if (v85 == v86) {
         m54 = v85;
        } else {
         self->mUnk128 = v85;
         u64 v87 = self->mUnk08;
         u64 t44 = (u64)(v87 | 0x200000ull);
         self->mUnk08 = t44;
         u32 v88 = At<u32>(a1, 0x128);
         m54 = v88;
        }
        u32 t45 = (u32)(((u32)(m54 + 0x1u) != 0) ? 1 : 0);
        u32 t46 = (u32)(t45 << 1);
        self->mUnk10 = t46;
        m226 = l1;
       }
       break;
      case 31:
       {
        u64 v89 = self->mUnk178;
        u64 v90 = At<u64>(a1, 0x178);
        u64 m72;
        if (v89 == v90) {
         m72 = l1;
        } else {
         u64 v91 = self->mUnk180;
         u32 m56;
         u32 t48 = __atomic_sub_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m56 = t48;
         u64 m61;
         if ((s32)m56 > (s32)0x0u) {
          m61 = l1;
         } else {
          u64 v92 = self->mUnk180;
          u64 v93 = At<u64>((void*)v92, 0x0);
          u64 v94 = At<u64>((void*)v93, 0x8);
          u64 r9 = ((u64 (*)(u64))v94)(v92);
          m61 = r9;
         }
         u64 v95 = At<u64>(a1, 0x178);
         self->mUnk178 = v95;
         u64 v96 = At<u64>(a1, 0x180);
         self->mUnk180 = v96;
         __atomic_add_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m72 = m61;
        }
        u64 v97 = self->mUnk08;
        u64 t55 = (u64)(v97 | 0x80000000ull);
        self->mUnk08 = t55;
        m226 = m72;
       }
       break;
      case 26:
       {
        u32 v98 = At<u32>(a1, 0x0);
        u32 v99 = self->mUnk00;
        if (!(v99 == v98)) {
         self->mUnk00 = v98;
         u64 v100 = self->mUnk08;
         u64 t56 = (u64)(v100 | 0x4000000ull);
         self->mUnk08 = t56;
        }
        m226 = l1;
       }
       break;
      case 25:
       {
        u32 v101 = At<u32>(a1, 0x13C);
        u32 v102 = self->mUnk13C;
        if (!(v102 == v101)) {
         self->mUnk13C = v101;
         u64 v103 = self->mUnk08;
         u64 t57 = (u64)(v103 | 0x2000000ull);
         self->mUnk08 = t57;
        }
        m226 = l1;
       }
       break;
      case 8:
       {
        f32 v104 = At<f32>(a1, 0x8C);
        f32 v105 = At<f32>(self, 0x8C);
        f32 t58 = __builtin_fabsf(v105 - v104);
        f32 v106 = G_71013BEE0C;
        if (!(t58 < v106)) {
         goto tail29;
        }
        {
         f32 v107 = At<f32>(self, 0x90);
         f32 v108 = At<f32>(a1, 0x90);
         f32 t59 = __builtin_fabsf(v107 - v108);
         if (!(t59 < v106)) {
          goto tail29;
         }
         f32 v109 = At<f32>(self, 0x94);
         f32 v110 = At<f32>(a1, 0x94);
         f32 t60 = __builtin_fabsf(v109 - v110);
         if (!(t60 < v106)) {
          goto tail29;
         }
         goto tail31;
        }
        tail29:;
        {
         u64 v111 = At<u64>(a1, 0x8C);
         u32 v112 = At<u32>(a1, 0x94);
         At<u32>(self, 0x94) = v112;
         u64 v113 = self->mUnk08;
         At<u64>(self, 0x8C) = v111;
         u64 t61 = (u64)(v113 | 0x100ull);
         self->mUnk08 = t61;
        }
        tail31:;
        m226 = l1;
       }
       break;
      case 9:
       {
        f32 v114 = At<f32>(a1, 0x98);
        f32 v115 = At<f32>(self, 0x98);
        f32 t62 = __builtin_fabsf(v115 - v114);
        f32 v116 = G_71013BEF94;
        if (!(t62 < v116)) {
         goto tail32;
        }
        {
         f32 v117 = At<f32>(self, 0x9C);
         f32 v118 = At<f32>(a1, 0x9C);
         f32 t63 = __builtin_fabsf(v117 - v118);
         if (!(t63 < v116)) {
          goto tail32;
         }
         f32 v119 = At<f32>(self, 0xA0);
         f32 v120 = At<f32>(a1, 0xA0);
         f32 t64 = __builtin_fabsf(v119 - v120);
         if (!(t64 < v116)) {
          goto tail32;
         }
         goto tail34;
        }
        tail32:;
        {
         u64 v121 = At<u64>(a1, 0x98);
         u32 v122 = At<u32>(a1, 0xA0);
         At<u32>(self, 0xA0) = v122;
         u64 v123 = self->mUnk08;
         At<u64>(self, 0x98) = v121;
         u64 t65 = (u64)(v123 | 0x200ull);
         self->mUnk08 = t65;
        }
        tail34:;
        m226 = l1;
       }
       break;
      case 7:
       {
        f32 v124 = At<f32>(a1, 0x80);
        f32 v125 = At<f32>(self, 0x80);
        f32 t66 = __builtin_fabsf(v125 - v124);
        if (!(t66 < 1.1920928955078125e-07f)) {
         goto tail35;
        }
        {
         f32 v126 = At<f32>(self, 0x84);
         f32 v127 = At<f32>(a1, 0x84);
         f32 t67 = __builtin_fabsf(v126 - v127);
         if (!(t67 < 1.1920928955078125e-07f)) {
          goto tail35;
         }
         f32 v128 = At<f32>(self, 0x88);
         f32 v129 = At<f32>(a1, 0x88);
         f32 t68 = __builtin_fabsf(v128 - v129);
         if (!(t68 < 1.1920928955078125e-07f)) {
          goto tail35;
         }
         goto tail37;
        }
        tail35:;
        {
         u64 v130 = At<u64>(a1, 0x80);
         u32 v131 = At<u32>(a1, 0x88);
         At<u32>(self, 0x88) = v131;
         u64 v132 = self->mUnk08;
         At<u64>(self, 0x80) = v130;
         u64 t69 = (u64)(v132 | 0x80ull);
         self->mUnk08 = t69;
        }
        tail37:;
        m226 = l1;
       }
       break;
      case 23:
       {
        u32 v133 = (u32)At<u8>(a1, 0x138);
        u32 v134 = (u32)self->mUnk138;
        if (!(v134 == v133)) {
         self->mUnk138 = (u8)v133;
         u64 v135 = self->mUnk08;
         u64 t70 = (u64)(v135 | 0x800000ull);
         self->mUnk08 = t70;
        }
        m226 = l1;
       }
       break;
      case 33:
       {
        u64 v136 = self->mUnk198;
        u64 v137 = At<u64>(a1, 0x198);
        u64 m113;
        if (v136 != v137) {
         u64 v138 = self->mUnk1A0;
         u32 m97;
         u32 t72 = __atomic_sub_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m97 = t72;
         u64 m102;
         if ((s32)m97 <= (s32)0x0u) {
          u64 v139 = self->mUnk1A0;
          u64 v140 = At<u64>((void*)v139, 0x0);
          u64 v141 = At<u64>((void*)v140, 0x8);
          u64 r10 = ((u64 (*)(u64))v141)(v139);
          m102 = r10;
         } else {
          m102 = l1;
         }
         u64 v142 = At<u64>(a1, 0x198);
         self->mUnk198 = v142;
         u64 v143 = At<u64>(a1, 0x1A0);
         self->mUnk1A0 = v143;
         __atomic_add_fetch((u32*)((u8*)v143 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m113 = m102;
        } else {
         m113 = l1;
        }
        u64 v144 = self->mUnk08;
        u64 t79 = (u64)(v144 | 0x200000000ull);
        self->mUnk08 = t79;
        m226 = m113;
       }
       break;
      case 29:
       {
        u64 v145 = At<u64>(a1, 0x158);
        u64 v146 = self->mUnk158;
        u32 v147 = At<u32>((void*)v145, 0xC);
        At<u32>((void*)v146, 0xC) = v147;
        u64 v148 = self->mUnk08;
        u64 t80 = (u64)(v148 | 0x20000000ull);
        self->mUnk08 = t80;
        m226 = l1;
       }
       break;
      case 32:
       {
        u64 v149 = self->mUnk188;
        u64 v150 = At<u64>(a1, 0x188);
        u64 m135;
        if (v149 != v150) {
         u64 v151 = self->mUnk190;
         u32 m119;
         u32 t82 = __atomic_sub_fetch((u32*)((u8*)v151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m119 = t82;
         u64 m124;
         if ((s32)m119 <= (s32)0x0u) {
          u64 v152 = self->mUnk190;
          u64 v153 = At<u64>((void*)v152, 0x0);
          u64 v154 = At<u64>((void*)v153, 0x8);
          u64 r11 = ((u64 (*)(u64))v154)(v152);
          m124 = r11;
         } else {
          m124 = l1;
         }
         u64 v155 = At<u64>(a1, 0x188);
         self->mUnk188 = v155;
         u64 v156 = At<u64>(a1, 0x190);
         self->mUnk190 = v156;
         __atomic_add_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m135 = m124;
        } else {
         m135 = l1;
        }
        u64 v157 = self->mUnk08;
        u64 t89 = (u64)(v157 | 0x100000000ull);
        self->mUnk08 = t89;
        m226 = m135;
       }
       break;
      case 28:
       {
        u64 v158 = self->mUnk158;
        u64 v159 = At<u64>(a1, 0x158);
        u64 m160;
        u64 m157;
        if (v158 == v159) {
         m160 = v158;
         m157 = l1;
        } else {
         u64 v160 = self->mUnk160;
         u32 m141;
         u32 t91 = __atomic_sub_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m141 = t91;
         u64 m146;
         if ((s32)m141 <= (s32)0x0u) {
          u64 v161 = self->mUnk160;
          u64 v162 = At<u64>((void*)v161, 0x0);
          u64 v163 = At<u64>((void*)v162, 0x8);
          u64 r12 = ((u64 (*)(u64))v163)(v161);
          m146 = r12;
         } else {
          m146 = l1;
         }
         u64 v164 = At<u64>(a1, 0x158);
         self->mUnk158 = v164;
         u64 v165 = At<u64>(a1, 0x160);
         self->mUnk160 = v165;
         __atomic_add_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v166 = self->mUnk158;
         m160 = v166;
         m157 = m146;
        }
        u64 v167 = self->mUnk08;
        u64 t98 = (u64)(v167 | 0x10000000ull);
        self->mUnk08 = t98;
        u64 v168 = self->mUnk140;
        u64 v169 = self->mUnk148;
        u32 v170 = self->mUnk150;
        At<u64>((void*)m160, 0x10) = v168;
        At<u64>((void*)m160, 0x18) = v169;
        At<u32>((void*)m160, 0x20) = v170;
        m226 = m157;
       }
       break;
      case 27:
       {
        u64 v171 = self->mUnk08;
        u64 t99 = (u64)(v171 | 0x8000000ull);
        u32 v172 = At<u32>(a1, 0x150);
        u64 v173 = At<u64>(a1, 0x140);
        u64 v174 = At<u64>(a1, 0x148);
        self->mUnk150 = v172;
        self->mUnk140 = v173;
        self->mUnk148 = v174;
        self->mUnk08 = t99;
        u64 v175 = self->mUnk158;
        At<u32>((void*)v175, 0x20) = v172;
        At<u64>((void*)v175, 0x10) = v173;
        At<u64>((void*)v175, 0x18) = v174;
        m226 = l1;
       }
       break;
      case 34:
       {
        u64 v176 = self->mUnk1A8;
        u64 v177 = At<u64>(a1, 0x1A8);
        u64 m179;
        if (v176 == v177) {
         m179 = l1;
        } else {
         u64 v178 = self->mUnk1B0;
         u32 m163;
         u32 t101 = __atomic_sub_fetch((u32*)((u8*)v178 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m163 = t101;
         u64 m168;
         if ((s32)m163 <= (s32)0x0u) {
          u64 v179 = self->mUnk1B0;
          u64 v180 = At<u64>((void*)v179, 0x0);
          u64 v181 = At<u64>((void*)v180, 0x8);
          u64 r13 = ((u64 (*)(u64))v181)(v179);
          m168 = r13;
         } else {
          m168 = l1;
         }
         u64 v182 = At<u64>(a1, 0x1A8);
         self->mUnk1A8 = v182;
         u64 v183 = At<u64>(a1, 0x1B0);
         self->mUnk1B0 = v183;
         __atomic_add_fetch((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m179 = m168;
        }
        u64 v184 = self->mUnk08;
        u64 t108 = (u64)(v184 | 0x400000000ull);
        self->mUnk08 = t108;
        m226 = m179;
       }
       break;
      case 19:
       {
        f32 v185 = At<f32>(a1, 0x108);
        f32 v186 = self->mUnk108;
        f32 t109 = __builtin_fabsf(v186 - v185);
        f32 v187 = G_71013BEEAC;
        if (!(t109 < v187)) {
         u64 v188 = self->mUnk08;
         self->mUnk108 = v185;
         u64 t110 = (u64)(v188 | 0x80000ull);
         self->mUnk08 = t110;
        }
        m226 = l1;
       }
       break;
      case 14:
       {
        f32 v189 = At<f32>(a1, 0xD4);
        f32 v190 = At<f32>(self, 0xD4);
        f32 t111 = __builtin_fabsf(v190 - v189);
        f32 v191 = G_71013BEE0C;
        if (!(t111 < v191)) {
         goto tail38;
        }
        {
         f32 v192 = At<f32>(self, 0xD8);
         f32 v193 = At<f32>(a1, 0xD8);
         f32 t112 = __builtin_fabsf(v192 - v193);
         if (!(t112 < v191)) {
          goto tail38;
         }
         f32 v194 = At<f32>(self, 0xDC);
         f32 v195 = At<f32>(a1, 0xDC);
         f32 t113 = __builtin_fabsf(v194 - v195);
         if (!(t113 < v191)) {
          goto tail38;
         }
         goto tail40;
        }
        tail38:;
        {
         u64 v196 = At<u64>(a1, 0xD4);
         u32 v197 = At<u32>(a1, 0xDC);
         At<u32>(self, 0xDC) = v197;
         u64 v198 = self->mUnk08;
         At<u64>(self, 0xD4) = v196;
         u64 t114 = (u64)(v198 | 0x4000ull);
         self->mUnk08 = t114;
        }
        tail40:;
        m226 = l1;
       }
       break;
      case 16:
       {
        f32 v199 = At<f32>(a1, 0xEC);
        f32 v200 = At<f32>(a1, 0xF0);
        f32 v201 = At<f32>(a1, 0xF4);
        u64 r14 = Fn_710003C9BC(self, v199, v200, v201);
        m226 = r14;
       }
       break;
      case 18:
       {
        f32 v202 = At<f32>(a1, 0x104);
        f32 v203 = self->mUnk104;
        f32 t115 = __builtin_fabsf(v203 - v202);
        f32 v204 = G_71013BEEAC;
        if (!(t115 < v204)) {
         u64 v205 = self->mUnk08;
         self->mUnk104 = v202;
         u64 t116 = (u64)(v205 | 0x40000ull);
         self->mUnk08 = t116;
        }
        m226 = l1;
       }
       break;
      case 35:
       {
        u64 r15 = Fn_71006F8AC8((u8*)self + 0x1B8, (u8*)a1 + 0x1B8);
        u64 v206 = self->mUnk08;
        u64 t117 = (u64)(v206 | 0x800000000ull);
        self->mUnk08 = t117;
        m226 = r15;
       }
       break;
      case 24:
       {
        u32 v207 = (u32)At<u8>(a1, 0x139);
        u32 v208 = (u32)self->mUnk139;
        if (!(v208 == v207)) {
         self->mUnk139 = (u8)v207;
         u64 v209 = self->mUnk08;
         u64 t118 = (u64)(v209 | 0x1000000ull);
         self->mUnk08 = t118;
        }
        m226 = l1;
       }
       break;
      case 20:
       {
        f32 v210 = At<f32>(a1, 0x10C);
        f32 v211 = self->mUnk10C;
        f32 t119 = __builtin_fabsf(v211 - v210);
        f32 v212 = G_71013BEEAC;
        if (!(t119 < v212)) {
         u64 v213 = self->mUnk08;
         self->mUnk10C = v210;
         u64 t120 = (u64)(v213 | 0x100000ull);
         self->mUnk08 = t120;
        }
        m226 = l1;
       }
       break;
      case 0:
       {
        f32 v214 = At<f32>(a1, 0x14);
        f32 v215 = self->mUnk14;
        f32 t121 = __builtin_fabsf(v215 - v214);
        f32 v216 = G_71013BEEAC;
        if (!(t121 < v216)) {
         u64 v217 = self->mUnk08;
         self->mUnk14 = v214;
         u64 t122 = (u64)(v217 | 0x1ull);
         self->mUnk08 = t122;
        }
        m226 = l1;
       }
       break;
      case 13:
       {
        f32 v218 = At<f32>(a1, 0xC8);
        f32 v219 = At<f32>(self, 0xC8);
        f32 t123 = __builtin_fabsf(v219 - v218);
        f32 v220 = G_71013BEF94;
        if (!(t123 < v220)) {
         goto tail41;
        }
        {
         f32 v221 = At<f32>(self, 0xCC);
         f32 v222 = At<f32>(a1, 0xCC);
         f32 t124 = __builtin_fabsf(v221 - v222);
         if (!(t124 < v220)) {
          goto tail41;
         }
         f32 v223 = At<f32>(self, 0xD0);
         f32 v224 = At<f32>(a1, 0xD0);
         f32 t125 = __builtin_fabsf(v223 - v224);
         if (!(t125 < v220)) {
          goto tail41;
         }
         goto tail43;
        }
        tail41:;
        {
         u64 v225 = At<u64>(a1, 0xC8);
         u32 v226 = At<u32>(a1, 0xD0);
         At<u32>(self, 0xD0) = v226;
         u64 v227 = self->mUnk08;
         At<u64>(self, 0xC8) = v225;
         u64 t126 = (u64)(v227 | 0x2000ull);
         self->mUnk08 = t126;
        }
        tail43:;
        m226 = l1;
       }
       break;
      case 15:
       {
        f32 v228 = At<f32>(a1, 0xE0);
        f32 v229 = At<f32>(self, 0xE0);
        f32 t127 = __builtin_fabsf(v229 - v228);
        f32 v230 = G_71013BEF94;
        if (!(t127 < v230)) {
         goto tail44;
        }
        {
         f32 v231 = At<f32>(self, 0xE4);
         f32 v232 = At<f32>(a1, 0xE4);
         f32 t128 = __builtin_fabsf(v231 - v232);
         if (!(t128 < v230)) {
          goto tail44;
         }
         f32 v233 = At<f32>(self, 0xE8);
         f32 v234 = At<f32>(a1, 0xE8);
         f32 t129 = __builtin_fabsf(v233 - v234);
         if (!(t129 < v230)) {
          goto tail44;
         }
         goto tail46;
        }
        tail44:;
        {
         u64 v235 = At<u64>(a1, 0xE0);
         u32 v236 = At<u32>(a1, 0xE8);
         At<u32>(self, 0xE8) = v236;
         u64 v237 = self->mUnk08;
         At<u64>(self, 0xE0) = v235;
         u64 t130 = (u64)(v237 | 0x8000ull);
         self->mUnk08 = t130;
        }
        tail46:;
        m226 = l1;
       }
       break;
      case 17:
       {
        f32 v238 = At<f32>(a1, 0xF8);
        f32 v239 = At<f32>(self, 0xF8);
        f32 t131 = __builtin_fabsf(v239 - v238);
        f32 v240 = G_71013BEE0C;
        if (!(t131 < v240)) {
         goto tail47;
        }
        {
         f32 v241 = At<f32>(self, 0xFC);
         f32 v242 = At<f32>(a1, 0xFC);
         f32 t132 = __builtin_fabsf(v241 - v242);
         if (!(t132 < v240)) {
          goto tail47;
         }
         f32 v243 = At<f32>(self, 0x100);
         f32 v244 = At<f32>(a1, 0x100);
         f32 t133 = __builtin_fabsf(v243 - v244);
         if (!(t133 < v240)) {
          goto tail47;
         }
         goto tail49;
        }
        tail47:;
        {
         u64 v245 = At<u64>(a1, 0xF8);
         u32 v246 = At<u32>(a1, 0x100);
         At<u32>(self, 0x100) = v246;
         u64 v247 = self->mUnk08;
         At<u64>(self, 0xF8) = v245;
         u64 t134 = (u64)(v247 | 0x20000ull);
         self->mUnk08 = t134;
        }
        tail49:;
        m226 = l1;
       }
       break;
      case 22:
       {
        f32 v248 = At<f32>(self, 0x12C);
        f32 v249 = At<f32>(a1, 0x12C);
        f32 t135 = __builtin_fabsf(v248 - v249);
        f32 v250 = G_71013BEE0C;
        if (!(t135 < v250)) {
         goto tail50;
        }
        {
         f32 v251 = At<f32>(self, 0x130);
         f32 v252 = At<f32>(a1, 0x130);
         f32 t136 = __builtin_fabsf(v251 - v252);
         if (!(t136 < v250)) {
          goto tail50;
         }
         f32 v253 = At<f32>(self, 0x134);
         f32 v254 = At<f32>(a1, 0x134);
         f32 t137 = __builtin_fabsf(v253 - v254);
         if (!(t137 < v250)) {
          goto tail50;
         }
         goto tail52;
        }
        tail50:;
        {
         u64 v255 = At<u64>(a1, 0x12C);
         u32 v256 = At<u32>(a1, 0x134);
         At<u32>(self, 0x134) = v256;
         u64 v257 = self->mUnk08;
         At<u64>(self, 0x12C) = v255;
         u64 t138 = (u64)(v257 | 0x400000ull);
         self->mUnk08 = t138;
        }
        tail52:;
        m226 = l1;
       }
       break;
      case 30:
       {
        u64 r16 = Fn_7100042DA4((u8*)self + 0x168, (u8*)a1 + 0x168);
        u64 v258 = self->mUnk08;
        u64 t139 = (u64)(v258 | 0x40000000ull);
        self->mUnk08 = t139;
        m226 = r16;
       }
       break;
      }
      m240 = m226;
     }
     m254 = m240;
    }
    if ((u64)((u64)l2 + 0x1) == 0x25ull) {
     m268 = m254;
     break;
    } else {
     u64 nl1 = m254;
     u64 nl2 = (u64)((u64)l2 + 0x1);
     l1 = nl1;
     l2 = nl2;
     continue;
    }
   }
  }
  return;
 } else {
  return;
 }
}
