// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF94 __asm__("g_71013BEF94");
extern u8 G_71013CEAB4[] __asm__("g_71013CEAB4");
void Fn_7100039430(void*, u64, u64, u64) __asm__("Fn_7100039430");
void Fn_7100039660(void*, u64, u64, u64) __asm__("Fn_7100039660");
u64 Fn_7100039914(u64, u64, u64, u64) __asm__("Fn_7100039914");
u64 Fn_710003C9BC(void*, f32, f32, f32) __asm__("Fn_710003C9BC");
u64 Fn_7100042DA4(void*, void*) __asm__("Fn_7100042DA4");
u64 Fn_71006F8AC8(void*, void*) __asm__("Fn_71006F8AC8");

struct Obj78800 {
 u8 mPad0[0x10];
 u32 mUnk10;  // 0x10
 u8 mPad14[0x4];
 u64 mUnk18;  // 0x18
 u8 mPad20[0x4];
 f32 mUnk24;  // 0x24
 f64 mUnk28;  // 0x28
 f64 mUnk30;  // 0x30
 f64 mUnk38;  // 0x38
 u8 mPad40[0x10];
 f64 mUnk50;  // 0x50
 f64 mUnk58;  // 0x58
 f64 mUnk60;  // 0x60
 u8 mPad68[0x94];
 f32 mUnkFC;  // 0xFC
 f32 mUnk100;  // 0x100
 f32 mUnk104;  // 0x104
 u8 mPad108[0xC];
 f32 mUnk114;  // 0x114
 f32 mUnk118;  // 0x118
 f32 mUnk11C;  // 0x11C
 f64 mUnk120;  // 0x120
 f64 mUnk128;  // 0x128
 f64 mUnk130;  // 0x130
 u32 mUnk138;  // 0x138
 u8 mPad13C[0xC];
 u8 mUnk148;  // 0x148
 u8 mUnk149;  // 0x149
 u8 mPad14A[0x2];
 u32 mUnk14C;  // 0x14C
 u64 mUnk150;  // 0x150
 u64 mUnk158;  // 0x158
 u32 mUnk160;  // 0x160
 u8 mPad164[0x4];
 u64 mUnk168;  // 0x168
 u64 mUnk170;  // 0x170
 u8 mPad178[0x10];
 u64 mUnk188;  // 0x188
 u64 mUnk190;  // 0x190
 u64 mUnk198;  // 0x198
 u64 mUnk1A0;  // 0x1A0
 u64 mUnk1A8;  // 0x1A8
 u64 mUnk1B0;  // 0x1B0
 u64 mUnk1B8;  // 0x1B8
 u64 mUnk1C0;  // 0x1C0
 u8 mPad1C8[0x10];
 u32 mUnk1D8;  // 0x1D8
 u8 mPad1DC[0x3C];
 u64 mUnk218;  // 0x218
 u32 mUnk220;  // 0x220
 u8 mPad224[0x91C];
 u64 mUnkB40;  // 0xB40
 u32 mUnkB48;  // 0xB48
 u8 mPadB4C[0x25C];
 u64 mUnkDA8;  // 0xDA8
 u32 mUnkDB0;  // 0xDB0
 u8 mPadDB4[0x24];
 u32 mUnkDD8;  // 0xDD8
 u8 mPadDDC[0x4];
 u64 mUnkDE0;  // 0xDE0
 u32 mUnkDE8;  // 0xDE8
 f32 mUnkDEC;  // 0xDEC
 f64 mUnkDF0;  // 0xDF0
 f64 mUnkDF8;  // 0xDF8
 f64 mUnkE00;  // 0xE00
 u8 mPadE08[0x10];
 f64 mUnkE18;  // 0xE18
 f64 mUnkE20;  // 0xE20
 f64 mUnkE28;  // 0xE28
 u8 mPadE30[0xAC];
 f32 mUnkEDC;  // 0xEDC
 f32 mUnkEE0;  // 0xEE0
 f32 mUnkEE4;  // 0xEE4
 f64 mUnkEE8;  // 0xEE8
 f64 mUnkEF0;  // 0xEF0
 f64 mUnkEF8;  // 0xEF8
 u32 mUnkF00;  // 0xF00
 u8 mPadF04[0xC];
 u8 mUnkF10;  // 0xF10
 u8 mUnkF11;  // 0xF11
 u8 mPadF12[0x2];
 u32 mUnkF14;  // 0xF14
 u64 mUnkF18;  // 0xF18
 u64 mUnkF20;  // 0xF20
 u32 mUnkF28;  // 0xF28
 u8 mPadF2C[0x4];
 u64 mUnkF30;  // 0xF30
 u64 mUnkF38;  // 0xF38
 u8 mPadF40[0x10];
 u64 mUnkF50;  // 0xF50
 u64 mUnkF58;  // 0xF58
 u64 mUnkF60;  // 0xF60
 u64 mUnkF68;  // 0xF68
 u64 mUnkF70;  // 0xF70
 u64 mUnkF78;  // 0xF78
 u64 mUnkF80;  // 0xF80
 u64 mUnkF88;  // 0xF88
 u8 mPadF90[0x10];
 u32 mUnkFA0;  // 0xFA0
 u8 mPadFA4[0x4];
 u32 mUnkFA8;  // 0xFA8
 u8 mPadFAC[0x24];
 u32 mUnkFD0;  // 0xFD0
 u8 mPadFD4[0xC];
 u64 mUnkFE0;  // 0xFE0
 u32 mUnkFE8;  // 0xFE8
 u8 mPadFEC[0x4];
 u32 mUnkFF0;  // 0xFF0
 u8 mPadFF4[0x904];
 u32 mUnk18F8;  // 0x18F8
 u8 mPad18FC[0xC];
 u64 mUnk1908;  // 0x1908
 u32 mUnk1910;  // 0x1910
 u8 mPad1914[0x4];
 u32 mUnk1918;  // 0x1918
 u8 mPad191C[0x244];
 u32 mUnk1B60;  // 0x1B60
 u8 mPad1B64[0xC];
 u64 mUnk1B70;  // 0x1B70
 u32 mUnk1B78;  // 0x1B78
};

void Fn_7100078800(Obj78800* self, f32 f0) __asm__("Fn_7100078800");

// 0x7100078800
void Fn_7100078800(Obj78800* self, f32 f0) {
 u64 v0 = self->mUnk18;
 u64 m289;
 if (v0 != 0) {
  u64 m275;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = 0x0;
  for (;;) {
   u64 v1 = self->mUnk18;
   u64 t0 = (u64)(0x1ull << (l2 & 63));
   if (v1 < t0) {
    m275 = l1;
    break;
   } else {
    f32 m255;
    u64 m261;
    if ((u64)(v1 & t0) == 0) {
     m255 = l0;
     m261 = l1;
    } else {
     f32 m241;
     u64 m247;
     if ((u32)l2 > 0x24u) {
      m241 = l0;
      m247 = l1;
     } else {
      u64 t1 = (u64)(l2 & 0xFFFFFFFFull);
      u64 m233;
      switch ((u32)t1) {
      case 1:
       {
        f64 v2 = self->mUnk28;
        f64 v3 = self->mUnk30;
        f64 v4 = self->mUnk120;
        f64 v5 = self->mUnk128;
        f64 t2 = v2 - v4;
        f64 t3 = v3 - v5;
        f64 v6 = self->mUnk38;
        f64 v7 = self->mUnk130;
        f64 v8 = self->mUnkDF0;
        f64 t4 = v6 - v7;
        f64 v9 = self->mUnkEE8;
        f64 v10 = self->mUnkEF8;
        f64 t5 = v8 - v9;
        f64 v11 = self->mUnkEF0;
        f64 t6 = __builtin_fabs(t5 - t2);
        if (!(t6 < 2.220446049250313e-16)) {
         goto tail0;
        }
        {
         f64 v12 = self->mUnkDF8;
         f64 t7 = v12 - v11;
         f64 v13 = self->mUnkE00;
         f64 t8 = v13 - v10;
         f64 t9 = __builtin_fabs(t7 - t3);
         f64 t10 = __builtin_fabs(t8 - t4);
         if (!((t9 < 2.220446049250313e-16) ? t10 < 2.220446049250313e-16 : 0)) {
          goto tail0;
         }
         goto tail1;
        }
        tail0:;
        {
         f64 t11 = t2 + v9;
         f64 t12 = t3 + v11;
         u64 v14 = self->mUnkDE0;
         f64 t13 = t4 + v10;
         u64 t14 = (u64)(v14 | 0x2ull);
         self->mUnkDF0 = t11;
         self->mUnkDF8 = t12;
         self->mUnkE00 = t13;
         self->mUnkDE0 = t14;
        }
        tail1:;
        m233 = l1;
       }
       break;
      case 2:
       {
        f32 v15 = At<f32>(self, 0xE0C);
        f32 v16 = At<f32>(self, 0x44);
        f32 t15 = __builtin_fabsf(v15 - v16);
        if (!(t15 < 1.1920928955078125e-07f)) {
         goto tail2;
        }
        {
         f32 v17 = At<f32>(self, 0xE10);
         f32 v18 = At<f32>(self, 0x48);
         f32 t16 = __builtin_fabsf(v17 - v18);
         if (!(t16 < 1.1920928955078125e-07f)) {
          goto tail2;
         }
         f32 v19 = At<f32>(self, 0xE14);
         f32 v20 = At<f32>(self, 0x4C);
         f32 t17 = __builtin_fabsf(v19 - v20);
         if (!(t17 < 1.1920928955078125e-07f)) {
          goto tail2;
         }
         f32 v21 = At<f32>(self, 0xE08);
         f32 v22 = At<f32>(self, 0x40);
         f32 t18 = __builtin_fabsf(v21 - v22);
         if (!(t18 < 1.1920928955078125e-07f)) {
          goto tail2;
         }
         goto tail5;
        }
        tail2:;
        {
         u64 v23 = At<u64>(self, 0x40);
         u64 v24 = At<u64>(self, 0x48);
         At<u64>(self, 0xE08) = v23;
         At<u64>(self, 0xE10) = v24;
         u64 v25 = self->mUnkDE0;
         u64 t19 = (u64)(v25 | 0x4ull);
         self->mUnkDE0 = t19;
        }
        tail5:;
        m233 = l1;
       }
       break;
      case 3:
       {
        f64 v26 = self->mUnk50;
        f64 v27 = self->mUnk58;
        f64 v28 = self->mUnk120;
        f64 v29 = self->mUnk128;
        f64 t20 = v26 - v28;
        f64 t21 = v27 - v29;
        f64 v30 = self->mUnk60;
        f64 v31 = self->mUnk130;
        f64 v32 = self->mUnkE18;
        f64 t22 = v30 - v31;
        f64 v33 = self->mUnkEE8;
        f64 v34 = self->mUnkEF8;
        f64 t23 = v32 - v33;
        f64 v35 = self->mUnkEF0;
        f64 t24 = __builtin_fabs(t23 - t20);
        if (!(t24 < 2.220446049250313e-16)) {
         goto tail6;
        }
        {
         f64 v36 = self->mUnkE20;
         f64 t25 = v36 - v35;
         f64 v37 = self->mUnkE28;
         f64 t26 = v37 - v34;
         f64 t27 = __builtin_fabs(t25 - t21);
         f64 t28 = __builtin_fabs(t26 - t22);
         if (!((t27 < 2.220446049250313e-16) ? t28 < 2.220446049250313e-16 : 0)) {
          goto tail6;
         }
         goto tail7;
        }
        tail6:;
        {
         f64 t29 = t20 + v33;
         f64 t30 = t21 + v35;
         u64 v38 = self->mUnkDE0;
         f64 t31 = t22 + v34;
         u64 t32 = (u64)(v38 | 0x8ull);
         self->mUnkE18 = t29;
         self->mUnkE20 = t30;
         self->mUnkE28 = t31;
         self->mUnkDE0 = t32;
        }
        tail7:;
        m233 = l1;
       }
       break;
      case 10:
       {
        f32 v39 = At<f32>(self, 0xB4);
        f32 v40 = At<f32>(self, 0xE7C);
        f32 t33 = __builtin_fabsf(v40 - v39);
        if (!(t33 < 1.1920928955078125e-07f)) {
         goto tail8;
        }
        {
         f32 v41 = At<f32>(self, 0xE80);
         f32 v42 = At<f32>(self, 0xB8);
         f32 t34 = __builtin_fabsf(v41 - v42);
         if (!(t34 < 1.1920928955078125e-07f)) {
          goto tail8;
         }
         f32 v43 = At<f32>(self, 0xE84);
         f32 v44 = At<f32>(self, 0xBC);
         f32 t35 = __builtin_fabsf(v43 - v44);
         if (!(t35 < 1.1920928955078125e-07f)) {
          goto tail8;
         }
         goto tail10;
        }
        tail8:;
        {
         u64 v45 = At<u64>(self, 0xB4);
         At<u64>(self, 0xE7C) = v45;
         u32 v46 = At<u32>(self, 0xBC);
         At<u32>(self, 0xE84) = v46;
         u64 v47 = self->mUnkDE0;
         u64 t36 = (u64)(v47 | 0x400ull);
         self->mUnkDE0 = t36;
        }
        tail10:;
        m233 = l1;
       }
       break;
      case 4:
       {
        f32 v48 = At<f32>(self, 0xE34);
        f32 v49 = At<f32>(self, 0x6C);
        f32 t37 = __builtin_fabsf(v48 - v49);
        if (!(t37 < 1.1920928955078125e-07f)) {
         goto tail11;
        }
        {
         f32 v50 = At<f32>(self, 0xE38);
         f32 v51 = At<f32>(self, 0x70);
         f32 t38 = __builtin_fabsf(v50 - v51);
         if (!(t38 < 1.1920928955078125e-07f)) {
          goto tail11;
         }
         f32 v52 = At<f32>(self, 0xE3C);
         f32 v53 = At<f32>(self, 0x74);
         f32 t39 = __builtin_fabsf(v52 - v53);
         if (!(t39 < 1.1920928955078125e-07f)) {
          goto tail11;
         }
         f32 v54 = At<f32>(self, 0xE30);
         f32 v55 = At<f32>(self, 0x68);
         f32 t40 = __builtin_fabsf(v54 - v55);
         if (!(t40 < 1.1920928955078125e-07f)) {
          goto tail11;
         }
         goto tail14;
        }
        tail11:;
        {
         u64 v56 = At<u64>(self, 0x68);
         u64 v57 = At<u64>(self, 0x70);
         At<u64>(self, 0xE30) = v56;
         At<u64>(self, 0xE38) = v57;
         u64 v58 = self->mUnkDE0;
         u64 t41 = (u64)(v58 | 0x10ull);
         self->mUnkDE0 = t41;
        }
        tail14:;
        m233 = l1;
       }
       break;
      case 11:
       {
        f32 v59 = At<f32>(self, 0xC0);
        f32 v60 = At<f32>(self, 0xE88);
        f32 t42 = __builtin_fabsf(v60 - v59);
        f32 v61 = G_71013BEF94;
        if (!(t42 < v61)) {
         goto tail15;
        }
        {
         f32 v62 = At<f32>(self, 0xE8C);
         f32 v63 = At<f32>(self, 0xC4);
         f32 t43 = __builtin_fabsf(v62 - v63);
         if (!(t43 < v61)) {
          goto tail15;
         }
         f32 v64 = At<f32>(self, 0xE90);
         f32 v65 = At<f32>(self, 0xC8);
         f32 t44 = __builtin_fabsf(v64 - v65);
         if (!(t44 < v61)) {
          goto tail15;
         }
         goto tail17;
        }
        tail15:;
        {
         u64 v66 = At<u64>(self, 0xC0);
         At<u64>(self, 0xE88) = v66;
         u32 v67 = At<u32>(self, 0xC8);
         At<u32>(self, 0xE90) = v67;
         u64 v68 = self->mUnkDE0;
         u64 t45 = (u64)(v68 | 0x800ull);
         self->mUnkDE0 = t45;
        }
        tail17:;
        m233 = l1;
       }
       break;
      case 36:
       {
        u64 v69 = self->mUnk218;
        u64 t46 = (u64)((u64)(u64)self + 0x1910ull);
        u64 v70 = (u64)(s32)self->mUnk1D8;
        u64 v71 = self->mUnkFE0;
        self->mUnkFA0 = 0x0;
        self->mUnkFA8 = 0x0;
        self->mUnkFD0 = 0x0;
        u64 t47 = (u64)(v69 + (v70 << 3));
        Fn_7100039430((u8*)self + 0xFA0, v71, v69, t47);
        u64 v72 = self->mUnkB40;
        u64 v73 = (u64)(s32)self->mUnk220;
        self->mUnkFE8 = 0x0;
        self->mUnkFF0 = 0x0;
        u64 v74 = self->mUnk1908;
        self->mUnk18F8 = 0x0;
        u64 t48 = (u64)(v72 + (u64)(s64)(s32)(u32)v73 * (u64)(s64)(s32)0x90u);
        Fn_7100039660((u8*)self + 0xFE8, v74, v72, t48);
        u64 v75 = self->mUnkDA8;
        u64 v76 = (u64)(s32)self->mUnkB48;
        self->mUnk1910 = 0x0;
        self->mUnk1918 = 0x0;
        u64 v77 = self->mUnk1B70;
        self->mUnk1B60 = 0x0;
        u64 t49 = (u64)(v75 + (u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0xCu);
        u64 r2 = Fn_7100039914(t46, v77, v75, t49);
        u32 v78 = self->mUnkDB0;
        self->mUnk1B78 = v78;
        u64 v79 = self->mUnkDE0;
        u64 t50 = (u64)(v79 | 0x1000000000ull);
        self->mUnkDE0 = t50;
        m233 = r2;
       }
       break;
      case 5:
       {
        f32 v80 = At<f32>(self, 0x78);
        f32 v81 = At<f32>(self, 0xE40);
        f32 t51 = __builtin_fabsf(v81 - v80);
        f32 v82 = At<f32>(G_71013BEE0C, 0);
        if (!(t51 < v82)) {
         goto tail18;
        }
        {
         f32 v83 = At<f32>(self, 0xE44);
         f32 v84 = At<f32>(self, 0x7C);
         f32 t52 = __builtin_fabsf(v83 - v84);
         if (!(t52 < v82)) {
          goto tail18;
         }
         f32 v85 = At<f32>(self, 0xE48);
         f32 v86 = At<f32>(self, 0x80);
         f32 t53 = __builtin_fabsf(v85 - v86);
         if (!(t53 < v82)) {
          goto tail18;
         }
         goto tail20;
        }
        tail18:;
        {
         u64 v87 = At<u64>(self, 0x78);
         At<u64>(self, 0xE40) = v87;
         u32 v88 = At<u32>(self, 0x80);
         At<u32>(self, 0xE48) = v88;
         u64 v89 = self->mUnkDE0;
         u64 t54 = (u64)(v89 | 0x20ull);
         self->mUnkDE0 = t54;
        }
        tail20:;
        m233 = l1;
       }
       break;
      case 6:
       {
        f32 v90 = At<f32>(self, 0x84);
        f32 v91 = At<f32>(self, 0xE4C);
        f32 t55 = __builtin_fabsf(v91 - v90);
        if (!(t55 < 1.1920928955078125e-07f)) {
         goto tail21;
        }
        {
         f32 v92 = At<f32>(self, 0xE50);
         f32 v93 = At<f32>(self, 0x88);
         f32 t56 = __builtin_fabsf(v92 - v93);
         if (!(t56 < 1.1920928955078125e-07f)) {
          goto tail21;
         }
         f32 v94 = At<f32>(self, 0xE54);
         f32 v95 = At<f32>(self, 0x8C);
         f32 t57 = __builtin_fabsf(v94 - v95);
         if (!(t57 < 1.1920928955078125e-07f)) {
          goto tail21;
         }
         goto tail23;
        }
        tail21:;
        {
         u64 v96 = At<u64>(self, 0x84);
         At<u64>(self, 0xE4C) = v96;
         u32 v97 = At<u32>(self, 0x8C);
         At<u32>(self, 0xE54) = v97;
         u64 v98 = self->mUnkDE0;
         u64 t58 = (u64)(v98 | 0x40ull);
         self->mUnkDE0 = t58;
        }
        tail23:;
        m233 = l1;
       }
       break;
      case 12:
       {
        f32 v99 = At<f32>(self, 0xCC);
        f32 v100 = At<f32>(self, 0xE94);
        f32 t59 = __builtin_fabsf(v100 - v99);
        f32 v101 = At<f32>(G_71013BEE0C, 0);
        if (!(t59 < v101)) {
         goto tail24;
        }
        {
         f32 v102 = At<f32>(self, 0xE98);
         f32 v103 = At<f32>(self, 0xD0);
         f32 t60 = __builtin_fabsf(v102 - v103);
         if (!(t60 < v101)) {
          goto tail24;
         }
         f32 v104 = At<f32>(self, 0xE9C);
         f32 v105 = At<f32>(self, 0xD4);
         f32 t61 = __builtin_fabsf(v104 - v105);
         if (!(t61 < v101)) {
          goto tail24;
         }
         goto tail26;
        }
        tail24:;
        {
         u64 v106 = At<u64>(self, 0xCC);
         At<u64>(self, 0xE94) = v106;
         u32 v107 = At<u32>(self, 0xD4);
         At<u32>(self, 0xE9C) = v107;
         u64 v108 = self->mUnkDE0;
         u64 t62 = (u64)(v108 | 0x1000ull);
         self->mUnkDE0 = t62;
        }
        tail26:;
        m233 = l1;
       }
       break;
      case 21:
       {
        u32 v109 = self->mUnk138;
        u32 v110 = self->mUnkF00;
        if (!(v109 == v110)) {
         u64 v111 = self->mUnkDE0;
         self->mUnkF00 = v109;
         u64 t63 = (u64)(v111 | 0x200000ull);
         self->mUnkDE0 = t63;
        }
        u32 t64 = (u32)(((u32)(v109 + 0x1u) != 0) ? 1 : 0);
        u32 t65 = (u32)(t64 << 1);
        self->mUnkDE8 = t65;
        m233 = l1;
       }
       break;
      case 31:
       {
        u64 v112 = self->mUnkF50;
        u64 v113 = self->mUnk188;
        u64 m73;
        if (v112 == v113) {
         m73 = l1;
        } else {
         u64 v114 = self->mUnkF58;
         u32 m57;
         u32 t67 = __atomic_sub_fetch((u32*)((u8*)v114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m57 = t67;
         u64 m62;
         if ((s32)m57 > (s32)0x0u) {
          m62 = l1;
         } else {
          u64 v115 = self->mUnkF58;
          u64 v116 = At<u64>((void*)v115, 0x0);
          u64 v117 = At<u64>((void*)v116, 0x8);
          u64 r3 = ((u64 (*)(u64))v117)(v115);
          m62 = r3;
         }
         u64 v118 = self->mUnk188;
         u64 v119 = self->mUnk190;
         self->mUnkF50 = v118;
         self->mUnkF58 = v119;
         __atomic_add_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m73 = m62;
        }
        u64 v120 = self->mUnkDE0;
        u64 t74 = (u64)(v120 | 0x80000000ull);
        self->mUnkDE0 = t74;
        m233 = m73;
       }
       break;
      case 26:
       {
        u32 v121 = self->mUnk10;
        u32 v122 = self->mUnkDD8;
        if (!(v122 == v121)) {
         self->mUnkDD8 = v121;
         u64 v123 = self->mUnkDE0;
         u64 t75 = (u64)(v123 | 0x4000000ull);
         self->mUnkDE0 = t75;
        }
        m233 = l1;
       }
       break;
      case 25:
       {
        u32 v124 = self->mUnk14C;
        u32 v125 = self->mUnkF14;
        if (!(v125 == v124)) {
         self->mUnkF14 = v124;
         u64 v126 = self->mUnkDE0;
         u64 t76 = (u64)(v126 | 0x2000000ull);
         self->mUnkDE0 = t76;
        }
        m233 = l1;
       }
       break;
      case 8:
       {
        f32 v127 = At<f32>(self, 0x9C);
        f32 v128 = At<f32>(self, 0xE64);
        f32 t77 = __builtin_fabsf(v128 - v127);
        f32 v129 = At<f32>(G_71013BEE0C, 0);
        if (!(t77 < v129)) {
         goto tail27;
        }
        {
         f32 v130 = At<f32>(self, 0xE68);
         f32 v131 = At<f32>(self, 0xA0);
         f32 t78 = __builtin_fabsf(v130 - v131);
         if (!(t78 < v129)) {
          goto tail27;
         }
         f32 v132 = At<f32>(self, 0xE6C);
         f32 v133 = At<f32>(self, 0xA4);
         f32 t79 = __builtin_fabsf(v132 - v133);
         if (!(t79 < v129)) {
          goto tail27;
         }
         goto tail29;
        }
        tail27:;
        {
         u64 v134 = At<u64>(self, 0x9C);
         At<u64>(self, 0xE64) = v134;
         u32 v135 = At<u32>(self, 0xA4);
         At<u32>(self, 0xE6C) = v135;
         u64 v136 = self->mUnkDE0;
         u64 t80 = (u64)(v136 | 0x100ull);
         self->mUnkDE0 = t80;
        }
        tail29:;
        m233 = l1;
       }
       break;
      case 9:
       {
        f32 v137 = At<f32>(self, 0xA8);
        f32 v138 = At<f32>(self, 0xE70);
        f32 t81 = __builtin_fabsf(v138 - v137);
        f32 v139 = G_71013BEF94;
        if (!(t81 < v139)) {
         goto tail30;
        }
        {
         f32 v140 = At<f32>(self, 0xE74);
         f32 v141 = At<f32>(self, 0xAC);
         f32 t82 = __builtin_fabsf(v140 - v141);
         if (!(t82 < v139)) {
          goto tail30;
         }
         f32 v142 = At<f32>(self, 0xE78);
         f32 v143 = At<f32>(self, 0xB0);
         f32 t83 = __builtin_fabsf(v142 - v143);
         if (!(t83 < v139)) {
          goto tail30;
         }
         goto tail32;
        }
        tail30:;
        {
         u64 v144 = At<u64>(self, 0xA8);
         At<u64>(self, 0xE70) = v144;
         u32 v145 = At<u32>(self, 0xB0);
         At<u32>(self, 0xE78) = v145;
         u64 v146 = self->mUnkDE0;
         u64 t84 = (u64)(v146 | 0x200ull);
         self->mUnkDE0 = t84;
        }
        tail32:;
        m233 = l1;
       }
       break;
      case 7:
       {
        f32 v147 = At<f32>(self, 0x90);
        f32 v148 = At<f32>(self, 0xE58);
        f32 t85 = __builtin_fabsf(v148 - v147);
        if (!(t85 < 1.1920928955078125e-07f)) {
         goto tail33;
        }
        {
         f32 v149 = At<f32>(self, 0xE5C);
         f32 v150 = At<f32>(self, 0x94);
         f32 t86 = __builtin_fabsf(v149 - v150);
         if (!(t86 < 1.1920928955078125e-07f)) {
          goto tail33;
         }
         f32 v151 = At<f32>(self, 0xE60);
         f32 v152 = At<f32>(self, 0x98);
         f32 t87 = __builtin_fabsf(v151 - v152);
         if (!(t87 < 1.1920928955078125e-07f)) {
          goto tail33;
         }
         goto tail35;
        }
        tail33:;
        {
         u64 v153 = At<u64>(self, 0x90);
         At<u64>(self, 0xE58) = v153;
         u32 v154 = At<u32>(self, 0x98);
         At<u32>(self, 0xE60) = v154;
         u64 v155 = self->mUnkDE0;
         u64 t88 = (u64)(v155 | 0x80ull);
         self->mUnkDE0 = t88;
        }
        tail35:;
        m233 = l1;
       }
       break;
      case 23:
       {
        u32 v156 = (u32)self->mUnk148;
        u32 v157 = (u32)self->mUnkF10;
        if (!(v157 == v156)) {
         self->mUnkF10 = (u8)v156;
         u64 v158 = self->mUnkDE0;
         u64 t89 = (u64)(v158 | 0x800000ull);
         self->mUnkDE0 = t89;
        }
        m233 = l1;
       }
       break;
      case 33:
       {
        u64 v159 = self->mUnkF70;
        u64 v160 = self->mUnk1A8;
        u64 m117;
        if (v159 != v160) {
         u64 v161 = self->mUnkF78;
         u32 m101;
         u32 t91 = __atomic_sub_fetch((u32*)((u8*)v161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m101 = t91;
         u64 m106;
         if ((s32)m101 <= (s32)0x0u) {
          u64 v162 = self->mUnkF78;
          u64 v163 = At<u64>((void*)v162, 0x0);
          u64 v164 = At<u64>((void*)v163, 0x8);
          u64 r4 = ((u64 (*)(u64))v164)(v162);
          m106 = r4;
         } else {
          m106 = l1;
         }
         u64 v165 = self->mUnk1A8;
         u64 v166 = self->mUnk1B0;
         self->mUnkF70 = v165;
         self->mUnkF78 = v166;
         __atomic_add_fetch((u32*)((u8*)v166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m117 = m106;
        } else {
         m117 = l1;
        }
        u64 v167 = self->mUnkDE0;
        u64 t98 = (u64)(v167 | 0x200000000ull);
        self->mUnkDE0 = t98;
        m233 = m117;
       }
       break;
      case 29:
       {
        u64 v168 = self->mUnk168;
        u64 v169 = self->mUnkF30;
        u32 v170 = At<u32>((void*)v168, 0xC);
        At<u32>((void*)v169, 0xC) = v170;
        u64 v171 = self->mUnkDE0;
        u64 t99 = (u64)(v171 | 0x20000000ull);
        self->mUnkDE0 = t99;
        m233 = l1;
       }
       break;
      case 32:
       {
        u64 v172 = self->mUnkF60;
        u64 v173 = self->mUnk198;
        u64 m139;
        if (v172 != v173) {
         u64 v174 = self->mUnkF68;
         u32 m123;
         u32 t101 = __atomic_sub_fetch((u32*)((u8*)v174 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m123 = t101;
         u64 m128;
         if ((s32)m123 <= (s32)0x0u) {
          u64 v175 = self->mUnkF68;
          u64 v176 = At<u64>((void*)v175, 0x0);
          u64 v177 = At<u64>((void*)v176, 0x8);
          u64 r5 = ((u64 (*)(u64))v177)(v175);
          m128 = r5;
         } else {
          m128 = l1;
         }
         u64 v178 = self->mUnk198;
         u64 v179 = self->mUnk1A0;
         self->mUnkF60 = v178;
         self->mUnkF68 = v179;
         __atomic_add_fetch((u32*)((u8*)v179 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m139 = m128;
        } else {
         m139 = l1;
        }
        u64 v180 = self->mUnkDE0;
        u64 t108 = (u64)(v180 | 0x100000000ull);
        self->mUnkDE0 = t108;
        m233 = m139;
       }
       break;
      case 28:
       {
        u64 v181 = self->mUnkF30;
        u64 v182 = self->mUnk168;
        u64 m164;
        u64 m161;
        if (v181 == v182) {
         m164 = v181;
         m161 = l1;
        } else {
         u64 v183 = self->mUnkF38;
         u32 m145;
         u32 t110 = __atomic_sub_fetch((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m145 = t110;
         u64 m150;
         if ((s32)m145 <= (s32)0x0u) {
          u64 v184 = self->mUnkF38;
          u64 v185 = At<u64>((void*)v184, 0x0);
          u64 v186 = At<u64>((void*)v185, 0x8);
          u64 r6 = ((u64 (*)(u64))v186)(v184);
          m150 = r6;
         } else {
          m150 = l1;
         }
         u64 v187 = self->mUnk168;
         u64 v188 = self->mUnk170;
         self->mUnkF30 = v187;
         self->mUnkF38 = v188;
         __atomic_add_fetch((u32*)((u8*)v188 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v189 = self->mUnkF30;
         m164 = v189;
         m161 = m150;
        }
        u64 v190 = self->mUnkDE0;
        u64 t117 = (u64)(v190 | 0x10000000ull);
        u64 v191 = self->mUnkF18;
        u64 v192 = self->mUnkF20;
        self->mUnkDE0 = t117;
        u32 v193 = self->mUnkF28;
        At<u64>((void*)m164, 0x10) = v191;
        At<u64>((void*)m164, 0x18) = v192;
        At<u32>((void*)m164, 0x20) = v193;
        m233 = m161;
       }
       break;
      case 27:
       {
        u64 v194 = self->mUnkDE0;
        u64 t118 = (u64)(v194 | 0x8000000ull);
        u32 v195 = self->mUnk160;
        u64 v196 = self->mUnk150;
        u64 v197 = self->mUnk158;
        self->mUnkF18 = v196;
        self->mUnkF20 = v197;
        self->mUnkF28 = v195;
        self->mUnkDE0 = t118;
        u64 v198 = self->mUnkF30;
        At<u32>((void*)v198, 0x20) = v195;
        At<u64>((void*)v198, 0x10) = v196;
        At<u64>((void*)v198, 0x18) = v197;
        m233 = l1;
       }
       break;
      case 34:
       {
        u64 v199 = self->mUnkF80;
        u64 v200 = self->mUnk1B8;
        u64 m183;
        if (v199 == v200) {
         m183 = l1;
        } else {
         u64 v201 = self->mUnkF88;
         u32 m167;
         u32 t120 = __atomic_sub_fetch((u32*)((u8*)v201 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m167 = t120;
         u64 m172;
         if ((s32)m167 <= (s32)0x0u) {
          u64 v202 = self->mUnkF88;
          u64 v203 = At<u64>((void*)v202, 0x0);
          u64 v204 = At<u64>((void*)v203, 0x8);
          u64 r7 = ((u64 (*)(u64))v204)(v202);
          m172 = r7;
         } else {
          m172 = l1;
         }
         u64 v205 = self->mUnk1B8;
         u64 v206 = self->mUnk1C0;
         self->mUnkF80 = v205;
         self->mUnkF88 = v206;
         __atomic_add_fetch((u32*)((u8*)v206 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m183 = m172;
        }
        u64 v207 = self->mUnkDE0;
        u64 t127 = (u64)(v207 | 0x400000000ull);
        self->mUnkDE0 = t127;
        m233 = m183;
       }
       break;
      case 19:
       {
        f32 v208 = self->mUnk118;
        f32 v209 = self->mUnkEE0;
        f32 t128 = __builtin_fabsf(v209 - v208);
        f32 v210 = G_71013BEEAC;
        if (!(t128 < v210)) {
         u64 v211 = self->mUnkDE0;
         self->mUnkEE0 = v208;
         u64 t129 = (u64)(v211 | 0x80000ull);
         self->mUnkDE0 = t129;
        }
        m233 = l1;
       }
       break;
      case 14:
       {
        f32 v212 = At<f32>(self, 0xE4);
        f32 v213 = At<f32>(self, 0xEAC);
        f32 t130 = __builtin_fabsf(v213 - v212);
        f32 v214 = At<f32>(G_71013BEE0C, 0);
        if (!(t130 < v214)) {
         goto tail36;
        }
        {
         f32 v215 = At<f32>(self, 0xEB0);
         f32 v216 = At<f32>(self, 0xE8);
         f32 t131 = __builtin_fabsf(v215 - v216);
         if (!(t131 < v214)) {
          goto tail36;
         }
         f32 v217 = At<f32>(self, 0xEB4);
         f32 v218 = At<f32>(self, 0xEC);
         f32 t132 = __builtin_fabsf(v217 - v218);
         if (!(t132 < v214)) {
          goto tail36;
         }
         goto tail38;
        }
        tail36:;
        {
         u64 v219 = At<u64>(self, 0xE4);
         At<u64>(self, 0xEAC) = v219;
         u32 v220 = At<u32>(self, 0xEC);
         At<u32>(self, 0xEB4) = v220;
         u64 v221 = self->mUnkDE0;
         u64 t133 = (u64)(v221 | 0x4000ull);
         self->mUnkDE0 = t133;
        }
        tail38:;
        m233 = l1;
       }
       break;
      case 16:
       {
        f32 v222 = self->mUnkFC;
        f32 v223 = self->mUnk100;
        f32 v224 = self->mUnk104;
        u64 r8 = Fn_710003C9BC((u8*)self + 0xDD8, v222, v223, v224);
        m233 = r8;
       }
       break;
      case 18:
       {
        f32 v225 = self->mUnk114;
        f32 v226 = self->mUnkEDC;
        f32 t134 = __builtin_fabsf(v226 - v225);
        f32 v227 = G_71013BEEAC;
        if (!(t134 < v227)) {
         u64 v228 = self->mUnkDE0;
         self->mUnkEDC = v225;
         u64 t135 = (u64)(v228 | 0x40000ull);
         self->mUnkDE0 = t135;
        }
        m233 = l1;
       }
       break;
      case 35:
       {
        u64 r9 = Fn_71006F8AC8((u8*)self + 0xF90, (u8*)self + 0x1C8);
        u64 v229 = self->mUnkDE0;
        u64 t136 = (u64)(v229 | 0x800000000ull);
        self->mUnkDE0 = t136;
        m233 = r9;
       }
       break;
      case 24:
       {
        u32 v230 = (u32)self->mUnk149;
        u32 v231 = (u32)self->mUnkF11;
        if (!(v231 == v230)) {
         self->mUnkF11 = (u8)v230;
         u64 v232 = self->mUnkDE0;
         u64 t137 = (u64)(v232 | 0x1000000ull);
         self->mUnkDE0 = t137;
        }
        m233 = l1;
       }
       break;
      case 20:
       {
        f32 v233 = self->mUnk11C;
        f32 v234 = self->mUnkEE4;
        f32 t138 = __builtin_fabsf(v234 - v233);
        f32 v235 = G_71013BEEAC;
        if (!(t138 < v235)) {
         u64 v236 = self->mUnkDE0;
         self->mUnkEE4 = v233;
         u64 t139 = (u64)(v236 | 0x100000ull);
         self->mUnkDE0 = t139;
        }
        m233 = l1;
       }
       break;
      case 0:
       {
        f32 v237 = self->mUnk24;
        f32 v238 = self->mUnkDEC;
        f32 t140 = __builtin_fabsf(v238 - v237);
        f32 v239 = G_71013BEEAC;
        if (!(t140 < v239)) {
         u64 v240 = self->mUnkDE0;
         self->mUnkDEC = v237;
         u64 t141 = (u64)(v240 | 0x1ull);
         self->mUnkDE0 = t141;
        }
        m233 = l1;
       }
       break;
      case 13:
       {
        f32 v241 = At<f32>(self, 0xD8);
        f32 v242 = At<f32>(self, 0xEA0);
        f32 t142 = __builtin_fabsf(v242 - v241);
        f32 v243 = G_71013BEF94;
        if (!(t142 < v243)) {
         goto tail39;
        }
        {
         f32 v244 = At<f32>(self, 0xEA4);
         f32 v245 = At<f32>(self, 0xDC);
         f32 t143 = __builtin_fabsf(v244 - v245);
         if (!(t143 < v243)) {
          goto tail39;
         }
         f32 v246 = At<f32>(self, 0xEA8);
         f32 v247 = At<f32>(self, 0xE0);
         f32 t144 = __builtin_fabsf(v246 - v247);
         if (!(t144 < v243)) {
          goto tail39;
         }
         goto tail41;
        }
        tail39:;
        {
         u64 v248 = At<u64>(self, 0xD8);
         At<u64>(self, 0xEA0) = v248;
         u32 v249 = At<u32>(self, 0xE0);
         At<u32>(self, 0xEA8) = v249;
         u64 v250 = self->mUnkDE0;
         u64 t145 = (u64)(v250 | 0x2000ull);
         self->mUnkDE0 = t145;
        }
        tail41:;
        m233 = l1;
       }
       break;
      case 15:
       {
        f32 v251 = At<f32>(self, 0xF0);
        f32 v252 = At<f32>(self, 0xEB8);
        f32 t146 = __builtin_fabsf(v252 - v251);
        f32 v253 = G_71013BEF94;
        if (!(t146 < v253)) {
         goto tail42;
        }
        {
         f32 v254 = At<f32>(self, 0xEBC);
         f32 v255 = At<f32>(self, 0xF4);
         f32 t147 = __builtin_fabsf(v254 - v255);
         if (!(t147 < v253)) {
          goto tail42;
         }
         f32 v256 = At<f32>(self, 0xEC0);
         f32 v257 = At<f32>(self, 0xF8);
         f32 t148 = __builtin_fabsf(v256 - v257);
         if (!(t148 < v253)) {
          goto tail42;
         }
         goto tail44;
        }
        tail42:;
        {
         u64 v258 = At<u64>(self, 0xF0);
         At<u64>(self, 0xEB8) = v258;
         u32 v259 = At<u32>(self, 0xF8);
         At<u32>(self, 0xEC0) = v259;
         u64 v260 = self->mUnkDE0;
         u64 t149 = (u64)(v260 | 0x8000ull);
         self->mUnkDE0 = t149;
        }
        tail44:;
        m233 = l1;
       }
       break;
      case 17:
       {
        f32 v261 = At<f32>(self, 0xED0);
        f32 v262 = At<f32>(self, 0x108);
        f32 t150 = __builtin_fabsf(v261 - v262);
        f32 v263 = At<f32>(G_71013BEE0C, 0);
        if (!(t150 < v263)) {
         goto tail45;
        }
        {
         f32 v264 = At<f32>(self, 0xED4);
         f32 v265 = At<f32>(self, 0x10C);
         f32 t151 = __builtin_fabsf(v264 - v265);
         if (!(t151 < v263)) {
          goto tail45;
         }
         f32 v266 = At<f32>(self, 0xED8);
         f32 v267 = At<f32>(self, 0x110);
         f32 t152 = __builtin_fabsf(v266 - v267);
         if (!(t152 < v263)) {
          goto tail45;
         }
         goto tail47;
        }
        tail45:;
        {
         u64 v268 = At<u64>(self, 0x108);
         u32 v269 = At<u32>(self, 0x110);
         At<u32>(self, 0xED8) = v269;
         u64 v270 = self->mUnkDE0;
         At<u64>(self, 0xED0) = v268;
         u64 t153 = (u64)(v270 | 0x20000ull);
         self->mUnkDE0 = t153;
        }
        tail47:;
        m233 = l1;
       }
       break;
      case 22:
       {
        f32 v271 = At<f32>(self, 0xF04);
        f32 v272 = At<f32>(self, 0x13C);
        f32 t154 = __builtin_fabsf(v271 - v272);
        f32 v273 = At<f32>(G_71013BEE0C, 0);
        if (!(t154 < v273)) {
         goto tail48;
        }
        {
         f32 v274 = At<f32>(self, 0xF08);
         f32 v275 = At<f32>(self, 0x140);
         f32 t155 = __builtin_fabsf(v274 - v275);
         if (!(t155 < v273)) {
          goto tail48;
         }
         f32 v276 = At<f32>(self, 0xF0C);
         f32 v277 = At<f32>(self, 0x144);
         f32 t156 = __builtin_fabsf(v276 - v277);
         if (!(t156 < v273)) {
          goto tail48;
         }
         goto tail50;
        }
        tail48:;
        {
         u64 v278 = At<u64>(self, 0x13C);
         u32 v279 = At<u32>(self, 0x144);
         At<u32>(self, 0xF0C) = v279;
         u64 v280 = self->mUnkDE0;
         At<u64>(self, 0xF04) = v278;
         u64 t157 = (u64)(v280 | 0x400000ull);
         self->mUnkDE0 = t157;
        }
        tail50:;
        m233 = l1;
       }
       break;
      case 30:
       {
        u64 r10 = Fn_7100042DA4((u8*)self + 0xF40, (u8*)self + 0x178);
        u64 v281 = self->mUnkDE0;
        u64 t158 = (u64)(v281 | 0x40000000ull);
        self->mUnkDE0 = t158;
        m233 = r10;
       }
       break;
      }
      m241 = 0.0f;
      m247 = m233;
     }
     m255 = m241;
     m261 = m247;
    }
    if ((u64)((u64)l2 + 0x1) == 0x25ull) {
     m275 = m261;
     break;
    } else {
     f32 nl0 = m255;
     u64 nl1 = m261;
     u64 nl2 = (u64)((u64)l2 + 0x1);
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     continue;
    }
   }
  }
  m289 = m275;
 } else {
  m289 = (u64)(u64)self;
 }
 self->mUnkDE0 = 0x0;
 self->mUnk18 = 0x0;
}
