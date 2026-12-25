// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF94[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
extern u8 G_71013CEA1C[] __asm__("g_71013CEA1C");
void Fn_7100037800(void*) __asm__("Fn_7100037800");
void Fn_7100037C38(void*) __asm__("Fn_7100037C38");
void Fn_7100039430(void*, u64, u64, u64) __asm__("Fn_7100039430");
void Fn_7100039660(void*, u64, u64, u64) __asm__("Fn_7100039660");
void Fn_7100039914(u64, u64, u64, u64) __asm__("Fn_7100039914");
void Fn_710003C9BC(void*, f32, f32, f32) __asm__("Fn_710003C9BC");
void Fn_7100042DA4(void*, void*) __asm__("Fn_7100042DA4");
void Fn_71006F8AC8(void*, void*) __asm__("Fn_71006F8AC8");
f32 Fn_Init375E8(void*) __asm__("_Z9Init375E8P8Obj375E8");
u64 Fn_Init38200(void*, f32) __asm__("_Z9Init38200P8Obj38200f");

struct Obj36860 {
 u8 mPad0[0x4010];
 u64 mUnk4010;  // 0x4010
};

u64 Fn_7100036860(Obj36860* self) __asm__("Fn_7100036860");

// 0x7100036860
u64 Fn_7100036860(Obj36860* self) {
 Fn_7100037C38(self);
 u64 v0 = self->mUnk4010;
 if (!(v0 == 0)) {
  u64 l0 = v0;
  for (;;) {
   u64 v1 = At<u64>((void*)l0, 0x18);
   if ((((u32)v1 >> 26) & 1) != 0) {
    goto tail0;
   }
   {
    u32 v2 = At<u32>((void*)l0, 0x10);
    if (!(v2 != 0x1u)) {
     if (!(v1 == 0)) {
      goto tail0;
     }
     u64 t0 = (u64)(v1 & 0x4000000ull);
     At<u64>((void*)l0, 0x18) = 0x0;
     At<u64>((void*)l0, 0xDE0) = t0;
    }
    goto tail1;
   }
   tail0:;
   {
    u64 l1 = 0x0;
    for (;;) {
     u64 v3 = At<u64>((void*)l0, 0x18);
     u64 t1 = (u64)(0x1ull << (l1 & 63));
     if (v3 < t1) {
      break;
     } else {
      if (!((u64)(v3 & t1) == 0)) {
       if (!((u32)l1 > 0x24u)) {
        u64 t2 = (u64)(l1 & 0xFFFFFFFFull);
        switch ((u32)t2) {
        case 1:
         {
          f64 v4 = At<f64>((void*)l0, 0x28);
          f64 v5 = At<f64>((void*)l0, 0x30);
          f64 v6 = At<f64>((void*)l0, 0x120);
          f64 v7 = At<f64>((void*)l0, 0x128);
          f64 t3 = v4 - v6;
          f64 t4 = v5 - v7;
          f64 v8 = At<f64>((void*)l0, 0x38);
          f64 v9 = At<f64>((void*)l0, 0x130);
          f64 v10 = At<f64>((void*)l0, 0xDF0);
          f64 t5 = v8 - v9;
          f64 v11 = At<f64>((void*)l0, 0xEE8);
          f64 v12 = At<f64>((void*)l0, 0xEF8);
          f64 t6 = v10 - v11;
          f64 v13 = At<f64>((void*)l0, 0xEF0);
          f64 t7 = __builtin_fabs(t6 - t3);
          if (!(t7 < 2.220446049250313e-16)) {
           goto tail2;
          }
          {
           f64 v14 = At<f64>((void*)l0, 0xDF8);
           f64 t8 = v14 - v13;
           f64 v15 = At<f64>((void*)l0, 0xE00);
           f64 t9 = v15 - v12;
           f64 t10 = __builtin_fabs(t8 - t4);
           f64 t11 = __builtin_fabs(t9 - t5);
           if (!((t10 < 2.220446049250313e-16) ? t11 < 2.220446049250313e-16 : 0)) {
            goto tail2;
           }
           goto tail3;
          }
          tail2:;
          {
           f64 t12 = t3 + v11;
           f64 t13 = t4 + v13;
           u64 v16 = At<u64>((void*)l0, 0xDE0);
           f64 t14 = t5 + v12;
           u64 t15 = (u64)(v16 | 0x2ull);
           At<f64>((void*)l0, 0xDF0) = t12;
           At<f64>((void*)l0, 0xDF8) = t13;
           At<f64>((void*)l0, 0xE00) = t14;
           At<u64>((void*)l0, 0xDE0) = t15;
          }
          tail3:;
         }
         break;
        case 2:
         {
          f32 v17 = At<f32>((void*)l0, 0xE0C);
          f32 v18 = At<f32>((void*)l0, 0x44);
          f32 t16 = __builtin_fabsf(v17 - v18);
          if (!(t16 < 1.1920928955078125e-07f)) {
           goto tail4;
          }
          {
           f32 v19 = At<f32>((void*)l0, 0xE10);
           f32 v20 = At<f32>((void*)l0, 0x48);
           f32 t17 = __builtin_fabsf(v19 - v20);
           if (!(t17 < 1.1920928955078125e-07f)) {
            goto tail4;
           }
           f32 v21 = At<f32>((void*)l0, 0xE14);
           f32 v22 = At<f32>((void*)l0, 0x4C);
           f32 t18 = __builtin_fabsf(v21 - v22);
           if (!(t18 < 1.1920928955078125e-07f)) {
            goto tail4;
           }
           f32 v23 = At<f32>((void*)l0, 0xE08);
           f32 v24 = At<f32>((void*)l0, 0x40);
           f32 t19 = __builtin_fabsf(v23 - v24);
           if (!(t19 < 1.1920928955078125e-07f)) {
            goto tail4;
           }
           goto tail7;
          }
          tail4:;
          {
           u64 v25 = At<u64>((void*)l0, 0x40);
           u64 v26 = At<u64>((void*)l0, 0x48);
           At<u64>((void*)l0, 0xE08) = v25;
           At<u64>((void*)l0, 0xE10) = v26;
           u64 v27 = At<u64>((void*)l0, 0xDE0);
           u64 t20 = (u64)(v27 | 0x4ull);
           At<u64>((void*)l0, 0xDE0) = t20;
          }
          tail7:;
         }
         break;
        case 3:
         {
          f64 v28 = At<f64>((void*)l0, 0x50);
          f64 v29 = At<f64>((void*)l0, 0x58);
          f64 v30 = At<f64>((void*)l0, 0x120);
          f64 v31 = At<f64>((void*)l0, 0x128);
          f64 t21 = v28 - v30;
          f64 t22 = v29 - v31;
          f64 v32 = At<f64>((void*)l0, 0x60);
          f64 v33 = At<f64>((void*)l0, 0x130);
          f64 v34 = At<f64>((void*)l0, 0xE18);
          f64 t23 = v32 - v33;
          f64 v35 = At<f64>((void*)l0, 0xEE8);
          f64 v36 = At<f64>((void*)l0, 0xEF8);
          f64 t24 = v34 - v35;
          f64 v37 = At<f64>((void*)l0, 0xEF0);
          f64 t25 = __builtin_fabs(t24 - t21);
          if (!(t25 < 2.220446049250313e-16)) {
           goto tail8;
          }
          {
           f64 v38 = At<f64>((void*)l0, 0xE20);
           f64 t26 = v38 - v37;
           f64 v39 = At<f64>((void*)l0, 0xE28);
           f64 t27 = v39 - v36;
           f64 t28 = __builtin_fabs(t26 - t22);
           f64 t29 = __builtin_fabs(t27 - t23);
           if (!((t28 < 2.220446049250313e-16) ? t29 < 2.220446049250313e-16 : 0)) {
            goto tail8;
           }
           goto tail9;
          }
          tail8:;
          {
           f64 t30 = t21 + v35;
           f64 t31 = t22 + v37;
           u64 v40 = At<u64>((void*)l0, 0xDE0);
           f64 t32 = t23 + v36;
           u64 t33 = (u64)(v40 | 0x8ull);
           At<f64>((void*)l0, 0xE18) = t30;
           At<f64>((void*)l0, 0xE20) = t31;
           At<f64>((void*)l0, 0xE28) = t32;
           At<u64>((void*)l0, 0xDE0) = t33;
          }
          tail9:;
         }
         break;
        case 10:
         {
          f32 v41 = At<f32>((void*)l0, 0xB4);
          f32 v42 = At<f32>((void*)l0, 0xE7C);
          f32 t34 = __builtin_fabsf(v42 - v41);
          if (!(t34 < 1.1920928955078125e-07f)) {
           goto tail10;
          }
          {
           f32 v43 = At<f32>((void*)l0, 0xE80);
           f32 v44 = At<f32>((void*)l0, 0xB8);
           f32 t35 = __builtin_fabsf(v43 - v44);
           if (!(t35 < 1.1920928955078125e-07f)) {
            goto tail10;
           }
           f32 v45 = At<f32>((void*)l0, 0xE84);
           f32 v46 = At<f32>((void*)l0, 0xBC);
           f32 t36 = __builtin_fabsf(v45 - v46);
           if (!(t36 < 1.1920928955078125e-07f)) {
            goto tail10;
           }
           goto tail12;
          }
          tail10:;
          {
           u64 v47 = At<u64>((void*)l0, 0xB4);
           At<u64>((void*)l0, 0xE7C) = v47;
           u32 v48 = At<u32>((void*)l0, 0xBC);
           At<u32>((void*)l0, 0xE84) = v48;
           u64 v49 = At<u64>((void*)l0, 0xDE0);
           u64 t37 = (u64)(v49 | 0x400ull);
           At<u64>((void*)l0, 0xDE0) = t37;
          }
          tail12:;
         }
         break;
        case 4:
         {
          f32 v50 = At<f32>((void*)l0, 0xE34);
          f32 v51 = At<f32>((void*)l0, 0x6C);
          f32 t38 = __builtin_fabsf(v50 - v51);
          if (!(t38 < 1.1920928955078125e-07f)) {
           goto tail13;
          }
          {
           f32 v52 = At<f32>((void*)l0, 0xE38);
           f32 v53 = At<f32>((void*)l0, 0x70);
           f32 t39 = __builtin_fabsf(v52 - v53);
           if (!(t39 < 1.1920928955078125e-07f)) {
            goto tail13;
           }
           f32 v54 = At<f32>((void*)l0, 0xE3C);
           f32 v55 = At<f32>((void*)l0, 0x74);
           f32 t40 = __builtin_fabsf(v54 - v55);
           if (!(t40 < 1.1920928955078125e-07f)) {
            goto tail13;
           }
           f32 v56 = At<f32>((void*)l0, 0xE30);
           f32 v57 = At<f32>((void*)l0, 0x68);
           f32 t41 = __builtin_fabsf(v56 - v57);
           if (!(t41 < 1.1920928955078125e-07f)) {
            goto tail13;
           }
           goto tail16;
          }
          tail13:;
          {
           u64 v58 = At<u64>((void*)l0, 0x68);
           u64 v59 = At<u64>((void*)l0, 0x70);
           At<u64>((void*)l0, 0xE30) = v58;
           At<u64>((void*)l0, 0xE38) = v59;
           u64 v60 = At<u64>((void*)l0, 0xDE0);
           u64 t42 = (u64)(v60 | 0x10ull);
           At<u64>((void*)l0, 0xDE0) = t42;
          }
          tail16:;
         }
         break;
        case 11:
         {
          f32 v61 = At<f32>((void*)l0, 0xC0);
          f32 v62 = At<f32>((void*)l0, 0xE88);
          f32 t43 = __builtin_fabsf(v62 - v61);
          f32 v63 = At<f32>(G_71013BEF94, 0);
          if (!(t43 < v63)) {
           goto tail17;
          }
          {
           f32 v64 = At<f32>((void*)l0, 0xE8C);
           f32 v65 = At<f32>((void*)l0, 0xC4);
           f32 t44 = __builtin_fabsf(v64 - v65);
           if (!(t44 < v63)) {
            goto tail17;
           }
           f32 v66 = At<f32>((void*)l0, 0xE90);
           f32 v67 = At<f32>((void*)l0, 0xC8);
           f32 t45 = __builtin_fabsf(v66 - v67);
           if (!(t45 < v63)) {
            goto tail17;
           }
           goto tail19;
          }
          tail17:;
          {
           u64 v68 = At<u64>((void*)l0, 0xC0);
           At<u64>((void*)l0, 0xE88) = v68;
           u32 v69 = At<u32>((void*)l0, 0xC8);
           At<u32>((void*)l0, 0xE90) = v69;
           u64 v70 = At<u64>((void*)l0, 0xDE0);
           u64 t46 = (u64)(v70 | 0x800ull);
           At<u64>((void*)l0, 0xDE0) = t46;
          }
          tail19:;
         }
         break;
        case 36:
         {
          u64 v71 = At<u64>((void*)l0, 0x218);
          u64 t47 = (u64)(l0 + 0x1910ull);
          u64 v72 = (u64)(s32)At<u32>((void*)l0, 0x1D8);
          u64 v73 = At<u64>((void*)l0, 0xFE0);
          At<u32>((void*)l0, 0xFA0) = 0x0;
          At<u32>((void*)l0, 0xFA8) = 0x0;
          At<u32>((void*)l0, 0xFD0) = 0x0;
          u64 t48 = (u64)(v71 + (v72 << 3));
          Fn_7100039430((u8*)l0 + 0xFA0, v73, v71, t48);
          u64 v74 = At<u64>((void*)l0, 0xB40);
          u64 v75 = (u64)(s32)At<u32>((void*)l0, 0x220);
          At<u32>((void*)l0, 0xFE8) = 0x0;
          At<u32>((void*)l0, 0xFF0) = 0x0;
          u64 v76 = At<u64>((void*)l0, 0x1908);
          At<u32>((void*)l0, 0x18F8) = 0x0;
          u64 t49 = (u64)(v74 + (u64)(s64)(s32)(u32)v75 * (u64)(s64)(s32)0x90u);
          Fn_7100039660((u8*)l0 + 0xFE8, v76, v74, t49);
          u64 v77 = At<u64>((void*)l0, 0xDA8);
          u64 v78 = (u64)(s32)At<u32>((void*)l0, 0xB48);
          At<u32>((void*)l0, 0x1910) = 0x0;
          At<u32>((void*)l0, 0x1918) = 0x0;
          u64 v79 = At<u64>((void*)l0, 0x1B70);
          At<u32>((void*)l0, 0x1B60) = 0x0;
          u64 t50 = (u64)(v77 + (u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0xCu);
          Fn_7100039914(t47, v79, v77, t50);
          u32 v80 = At<u32>((void*)l0, 0xDB0);
          At<u32>((void*)l0, 0x1B78) = v80;
          u64 v81 = At<u64>((void*)l0, 0xDE0);
          u64 t51 = (u64)(v81 | 0x1000000000ull);
          At<u64>((void*)l0, 0xDE0) = t51;
         }
         break;
        case 5:
         {
          f32 v82 = At<f32>((void*)l0, 0x78);
          f32 v83 = At<f32>((void*)l0, 0xE40);
          f32 t52 = __builtin_fabsf(v83 - v82);
          f32 v84 = At<f32>(G_71013BEE0C, 0);
          if (!(t52 < v84)) {
           goto tail20;
          }
          {
           f32 v85 = At<f32>((void*)l0, 0xE44);
           f32 v86 = At<f32>((void*)l0, 0x7C);
           f32 t53 = __builtin_fabsf(v85 - v86);
           if (!(t53 < v84)) {
            goto tail20;
           }
           f32 v87 = At<f32>((void*)l0, 0xE48);
           f32 v88 = At<f32>((void*)l0, 0x80);
           f32 t54 = __builtin_fabsf(v87 - v88);
           if (!(t54 < v84)) {
            goto tail20;
           }
           goto tail22;
          }
          tail20:;
          {
           u64 v89 = At<u64>((void*)l0, 0x78);
           At<u64>((void*)l0, 0xE40) = v89;
           u32 v90 = At<u32>((void*)l0, 0x80);
           At<u32>((void*)l0, 0xE48) = v90;
           u64 v91 = At<u64>((void*)l0, 0xDE0);
           u64 t55 = (u64)(v91 | 0x20ull);
           At<u64>((void*)l0, 0xDE0) = t55;
          }
          tail22:;
         }
         break;
        case 6:
         {
          f32 v92 = At<f32>((void*)l0, 0x84);
          f32 v93 = At<f32>((void*)l0, 0xE4C);
          f32 t56 = __builtin_fabsf(v93 - v92);
          if (!(t56 < 1.1920928955078125e-07f)) {
           goto tail23;
          }
          {
           f32 v94 = At<f32>((void*)l0, 0xE50);
           f32 v95 = At<f32>((void*)l0, 0x88);
           f32 t57 = __builtin_fabsf(v94 - v95);
           if (!(t57 < 1.1920928955078125e-07f)) {
            goto tail23;
           }
           f32 v96 = At<f32>((void*)l0, 0xE54);
           f32 v97 = At<f32>((void*)l0, 0x8C);
           f32 t58 = __builtin_fabsf(v96 - v97);
           if (!(t58 < 1.1920928955078125e-07f)) {
            goto tail23;
           }
           goto tail25;
          }
          tail23:;
          {
           u64 v98 = At<u64>((void*)l0, 0x84);
           At<u64>((void*)l0, 0xE4C) = v98;
           u32 v99 = At<u32>((void*)l0, 0x8C);
           At<u32>((void*)l0, 0xE54) = v99;
           u64 v100 = At<u64>((void*)l0, 0xDE0);
           u64 t59 = (u64)(v100 | 0x40ull);
           At<u64>((void*)l0, 0xDE0) = t59;
          }
          tail25:;
         }
         break;
        case 12:
         {
          f32 v101 = At<f32>((void*)l0, 0xCC);
          f32 v102 = At<f32>((void*)l0, 0xE94);
          f32 t60 = __builtin_fabsf(v102 - v101);
          f32 v103 = At<f32>(G_71013BEE0C, 0);
          if (!(t60 < v103)) {
           goto tail26;
          }
          {
           f32 v104 = At<f32>((void*)l0, 0xE98);
           f32 v105 = At<f32>((void*)l0, 0xD0);
           f32 t61 = __builtin_fabsf(v104 - v105);
           if (!(t61 < v103)) {
            goto tail26;
           }
           f32 v106 = At<f32>((void*)l0, 0xE9C);
           f32 v107 = At<f32>((void*)l0, 0xD4);
           f32 t62 = __builtin_fabsf(v106 - v107);
           if (!(t62 < v103)) {
            goto tail26;
           }
           goto tail28;
          }
          tail26:;
          {
           u64 v108 = At<u64>((void*)l0, 0xCC);
           At<u64>((void*)l0, 0xE94) = v108;
           u32 v109 = At<u32>((void*)l0, 0xD4);
           At<u32>((void*)l0, 0xE9C) = v109;
           u64 v110 = At<u64>((void*)l0, 0xDE0);
           u64 t63 = (u64)(v110 | 0x1000ull);
           At<u64>((void*)l0, 0xDE0) = t63;
          }
          tail28:;
         }
         break;
        case 21:
         {
          u32 v111 = At<u32>((void*)l0, 0x138);
          u32 v112 = At<u32>((void*)l0, 0xF00);
          if (v111 != v112) {
           u64 v113 = At<u64>((void*)l0, 0xDE0);
           At<u32>((void*)l0, 0xF00) = v111;
           u64 t64 = (u64)(v113 | 0x200000ull);
           At<u64>((void*)l0, 0xDE0) = t64;
          }
          u32 t65 = (u32)(((u32)(v111 + 0x1u) != 0) ? 1 : 0);
          u32 t66 = (u32)(t65 << 1);
          At<u32>((void*)l0, 0xDE8) = t66;
         }
         break;
        case 31:
         {
          u64 v114 = At<u64>((void*)l0, 0xF50);
          u64 v115 = At<u64>((void*)l0, 0x188);
          if (!(v114 == v115)) {
           u64 v116 = At<u64>((void*)l0, 0xF58);
           u32 m59;
           u32 t68 = __atomic_sub_fetch((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m59 = t68;
           if (!((s32)m59 > (s32)0x0u)) {
            u64 v117 = At<u64>((void*)l0, 0xF58);
            u64 v118 = At<u64>((void*)v117, 0x0);
            u64 v119 = At<u64>((void*)v118, 0x8);
            ((void (*)(u64))v119)(v117);
           }
           u64 v120 = At<u64>((void*)l0, 0x188);
           u64 v121 = At<u64>((void*)l0, 0x190);
           At<u64>((void*)l0, 0xF50) = v120;
           At<u64>((void*)l0, 0xF58) = v121;
           __atomic_add_fetch((u32*)((u8*)v121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          }
          u64 v122 = At<u64>((void*)l0, 0xDE0);
          u64 t75 = (u64)(v122 | 0x80000000ull);
          At<u64>((void*)l0, 0xDE0) = t75;
         }
         break;
        case 26:
         {
          u32 v123 = At<u32>((void*)l0, 0x10);
          u32 v124 = At<u32>((void*)l0, 0xDD8);
          if (!(v124 == v123)) {
           At<u32>((void*)l0, 0xDD8) = v123;
           u64 v125 = At<u64>((void*)l0, 0xDE0);
           u64 t76 = (u64)(v125 | 0x4000000ull);
           At<u64>((void*)l0, 0xDE0) = t76;
          }
         }
         break;
        case 25:
         {
          u32 v126 = At<u32>((void*)l0, 0x14C);
          u32 v127 = At<u32>((void*)l0, 0xF14);
          if (!(v127 == v126)) {
           At<u32>((void*)l0, 0xF14) = v126;
           u64 v128 = At<u64>((void*)l0, 0xDE0);
           u64 t77 = (u64)(v128 | 0x2000000ull);
           At<u64>((void*)l0, 0xDE0) = t77;
          }
         }
         break;
        case 8:
         {
          f32 v129 = At<f32>((void*)l0, 0x9C);
          f32 v130 = At<f32>((void*)l0, 0xE64);
          f32 t78 = __builtin_fabsf(v130 - v129);
          f32 v131 = At<f32>(G_71013BEE0C, 0);
          if (!(t78 < v131)) {
           goto tail29;
          }
          {
           f32 v132 = At<f32>((void*)l0, 0xE68);
           f32 v133 = At<f32>((void*)l0, 0xA0);
           f32 t79 = __builtin_fabsf(v132 - v133);
           if (!(t79 < v131)) {
            goto tail29;
           }
           f32 v134 = At<f32>((void*)l0, 0xE6C);
           f32 v135 = At<f32>((void*)l0, 0xA4);
           f32 t80 = __builtin_fabsf(v134 - v135);
           if (!(t80 < v131)) {
            goto tail29;
           }
           goto tail31;
          }
          tail29:;
          {
           u64 v136 = At<u64>((void*)l0, 0x9C);
           At<u64>((void*)l0, 0xE64) = v136;
           u32 v137 = At<u32>((void*)l0, 0xA4);
           At<u32>((void*)l0, 0xE6C) = v137;
           u64 v138 = At<u64>((void*)l0, 0xDE0);
           u64 t81 = (u64)(v138 | 0x100ull);
           At<u64>((void*)l0, 0xDE0) = t81;
          }
          tail31:;
         }
         break;
        case 9:
         {
          f32 v139 = At<f32>((void*)l0, 0xA8);
          f32 v140 = At<f32>((void*)l0, 0xE70);
          f32 t82 = __builtin_fabsf(v140 - v139);
          f32 v141 = At<f32>(G_71013BEF94, 0);
          if (!(t82 < v141)) {
           goto tail32;
          }
          {
           f32 v142 = At<f32>((void*)l0, 0xE74);
           f32 v143 = At<f32>((void*)l0, 0xAC);
           f32 t83 = __builtin_fabsf(v142 - v143);
           if (!(t83 < v141)) {
            goto tail32;
           }
           f32 v144 = At<f32>((void*)l0, 0xE78);
           f32 v145 = At<f32>((void*)l0, 0xB0);
           f32 t84 = __builtin_fabsf(v144 - v145);
           if (!(t84 < v141)) {
            goto tail32;
           }
           goto tail34;
          }
          tail32:;
          {
           u64 v146 = At<u64>((void*)l0, 0xA8);
           At<u64>((void*)l0, 0xE70) = v146;
           u32 v147 = At<u32>((void*)l0, 0xB0);
           At<u32>((void*)l0, 0xE78) = v147;
           u64 v148 = At<u64>((void*)l0, 0xDE0);
           u64 t85 = (u64)(v148 | 0x200ull);
           At<u64>((void*)l0, 0xDE0) = t85;
          }
          tail34:;
         }
         break;
        case 7:
         {
          f32 v149 = At<f32>((void*)l0, 0x90);
          f32 v150 = At<f32>((void*)l0, 0xE58);
          f32 t86 = __builtin_fabsf(v150 - v149);
          if (!(t86 < 1.1920928955078125e-07f)) {
           goto tail35;
          }
          {
           f32 v151 = At<f32>((void*)l0, 0xE5C);
           f32 v152 = At<f32>((void*)l0, 0x94);
           f32 t87 = __builtin_fabsf(v151 - v152);
           if (!(t87 < 1.1920928955078125e-07f)) {
            goto tail35;
           }
           f32 v153 = At<f32>((void*)l0, 0xE60);
           f32 v154 = At<f32>((void*)l0, 0x98);
           f32 t88 = __builtin_fabsf(v153 - v154);
           if (!(t88 < 1.1920928955078125e-07f)) {
            goto tail35;
           }
           goto tail37;
          }
          tail35:;
          {
           u64 v155 = At<u64>((void*)l0, 0x90);
           At<u64>((void*)l0, 0xE58) = v155;
           u32 v156 = At<u32>((void*)l0, 0x98);
           At<u32>((void*)l0, 0xE60) = v156;
           u64 v157 = At<u64>((void*)l0, 0xDE0);
           u64 t89 = (u64)(v157 | 0x80ull);
           At<u64>((void*)l0, 0xDE0) = t89;
          }
          tail37:;
         }
         break;
        case 23:
         {
          u32 v158 = (u32)At<u8>((void*)l0, 0x148);
          u32 v159 = (u32)At<u8>((void*)l0, 0xF10);
          if (!(v159 == v158)) {
           At<u8>((void*)l0, 0xF10) = (u8)v158;
           u64 v160 = At<u64>((void*)l0, 0xDE0);
           u64 t90 = (u64)(v160 | 0x800000ull);
           At<u64>((void*)l0, 0xDE0) = t90;
          }
         }
         break;
        case 33:
         {
          u64 v161 = At<u64>((void*)l0, 0xF70);
          u64 v162 = At<u64>((void*)l0, 0x1A8);
          if (v161 != v162) {
           u64 v163 = At<u64>((void*)l0, 0xF78);
           u32 m103;
           u32 t92 = __atomic_sub_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m103 = t92;
           if ((s32)m103 <= (s32)0x0u) {
            u64 v164 = At<u64>((void*)l0, 0xF78);
            u64 v165 = At<u64>((void*)v164, 0x0);
            u64 v166 = At<u64>((void*)v165, 0x8);
            ((void (*)(u64))v166)(v164);
           }
           u64 v167 = At<u64>((void*)l0, 0x1A8);
           u64 v168 = At<u64>((void*)l0, 0x1B0);
           At<u64>((void*)l0, 0xF70) = v167;
           At<u64>((void*)l0, 0xF78) = v168;
           __atomic_add_fetch((u32*)((u8*)v168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          }
          u64 v169 = At<u64>((void*)l0, 0xDE0);
          u64 t99 = (u64)(v169 | 0x200000000ull);
          At<u64>((void*)l0, 0xDE0) = t99;
         }
         break;
        case 29:
         {
          u64 v170 = At<u64>((void*)l0, 0x168);
          u64 v171 = At<u64>((void*)l0, 0xF30);
          u32 v172 = At<u32>((void*)v170, 0xC);
          At<u32>((void*)v171, 0xC) = v172;
          u64 v173 = At<u64>((void*)l0, 0xDE0);
          u64 t100 = (u64)(v173 | 0x20000000ull);
          At<u64>((void*)l0, 0xDE0) = t100;
         }
         break;
        case 32:
         {
          u64 v174 = At<u64>((void*)l0, 0xF60);
          u64 v175 = At<u64>((void*)l0, 0x198);
          if (v174 != v175) {
           u64 v176 = At<u64>((void*)l0, 0xF68);
           u32 m125;
           u32 t102 = __atomic_sub_fetch((u32*)((u8*)v176 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m125 = t102;
           if ((s32)m125 <= (s32)0x0u) {
            u64 v177 = At<u64>((void*)l0, 0xF68);
            u64 v178 = At<u64>((void*)v177, 0x0);
            u64 v179 = At<u64>((void*)v178, 0x8);
            ((void (*)(u64))v179)(v177);
           }
           u64 v180 = At<u64>((void*)l0, 0x198);
           u64 v181 = At<u64>((void*)l0, 0x1A0);
           At<u64>((void*)l0, 0xF60) = v180;
           At<u64>((void*)l0, 0xF68) = v181;
           __atomic_add_fetch((u32*)((u8*)v181 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          }
          u64 v182 = At<u64>((void*)l0, 0xDE0);
          u64 t109 = (u64)(v182 | 0x100000000ull);
          At<u64>((void*)l0, 0xDE0) = t109;
         }
         break;
        case 28:
         {
          u64 v183 = At<u64>((void*)l0, 0xF30);
          u64 v184 = At<u64>((void*)l0, 0x168);
          u64 m166;
          if (v183 == v184) {
           m166 = v183;
          } else {
           u64 v185 = At<u64>((void*)l0, 0xF38);
           u32 m147;
           u32 t111 = __atomic_sub_fetch((u32*)((u8*)v185 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m147 = t111;
           if ((s32)m147 <= (s32)0x0u) {
            u64 v186 = At<u64>((void*)l0, 0xF38);
            u64 v187 = At<u64>((void*)v186, 0x0);
            u64 v188 = At<u64>((void*)v187, 0x8);
            ((void (*)(u64))v188)(v186);
           }
           u64 v189 = At<u64>((void*)l0, 0x168);
           u64 v190 = At<u64>((void*)l0, 0x170);
           At<u64>((void*)l0, 0xF30) = v189;
           At<u64>((void*)l0, 0xF38) = v190;
           __atomic_add_fetch((u32*)((u8*)v190 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u64 v191 = At<u64>((void*)l0, 0xF30);
           m166 = v191;
          }
          u64 v192 = At<u64>((void*)l0, 0xDE0);
          u64 t118 = (u64)(v192 | 0x10000000ull);
          u64 v193 = At<u64>((void*)l0, 0xF18);
          u64 v194 = At<u64>((void*)l0, 0xF20);
          At<u64>((void*)l0, 0xDE0) = t118;
          u32 v195 = At<u32>((void*)l0, 0xF28);
          At<u64>((void*)m166, 0x10) = v193;
          At<u64>((void*)m166, 0x18) = v194;
          At<u32>((void*)m166, 0x20) = v195;
         }
         break;
        case 27:
         {
          u64 v196 = At<u64>((void*)l0, 0xDE0);
          u64 t119 = (u64)(v196 | 0x8000000ull);
          u32 v197 = At<u32>((void*)l0, 0x160);
          u64 v198 = At<u64>((void*)l0, 0x150);
          u64 v199 = At<u64>((void*)l0, 0x158);
          At<u64>((void*)l0, 0xF18) = v198;
          At<u64>((void*)l0, 0xF20) = v199;
          At<u32>((void*)l0, 0xF28) = v197;
          At<u64>((void*)l0, 0xDE0) = t119;
          u64 v200 = At<u64>((void*)l0, 0xF30);
          At<u32>((void*)v200, 0x20) = v197;
          At<u64>((void*)v200, 0x10) = v198;
          At<u64>((void*)v200, 0x18) = v199;
         }
         break;
        case 34:
         {
          u64 v201 = At<u64>((void*)l0, 0xF80);
          u64 v202 = At<u64>((void*)l0, 0x1B8);
          if (!(v201 == v202)) {
           u64 v203 = At<u64>((void*)l0, 0xF88);
           u32 m169;
           u32 t121 = __atomic_sub_fetch((u32*)((u8*)v203 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m169 = t121;
           if ((s32)m169 <= (s32)0x0u) {
            u64 v204 = At<u64>((void*)l0, 0xF88);
            u64 v205 = At<u64>((void*)v204, 0x0);
            u64 v206 = At<u64>((void*)v205, 0x8);
            ((void (*)(u64))v206)(v204);
           }
           u64 v207 = At<u64>((void*)l0, 0x1B8);
           u64 v208 = At<u64>((void*)l0, 0x1C0);
           At<u64>((void*)l0, 0xF80) = v207;
           At<u64>((void*)l0, 0xF88) = v208;
           __atomic_add_fetch((u32*)((u8*)v208 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          }
          u64 v209 = At<u64>((void*)l0, 0xDE0);
          u64 t128 = (u64)(v209 | 0x400000000ull);
          At<u64>((void*)l0, 0xDE0) = t128;
         }
         break;
        case 19:
         {
          f32 v210 = At<f32>((void*)l0, 0x118);
          f32 v211 = At<f32>((void*)l0, 0xEE0);
          f32 t129 = __builtin_fabsf(v211 - v210);
          f32 v212 = At<f32>(G_71013BEEAC, 0);
          if (!(t129 < v212)) {
           u64 v213 = At<u64>((void*)l0, 0xDE0);
           At<f32>((void*)l0, 0xEE0) = v210;
           u64 t130 = (u64)(v213 | 0x80000ull);
           At<u64>((void*)l0, 0xDE0) = t130;
          }
         }
         break;
        case 14:
         {
          f32 v214 = At<f32>((void*)l0, 0xE4);
          f32 v215 = At<f32>((void*)l0, 0xEAC);
          f32 t131 = __builtin_fabsf(v215 - v214);
          f32 v216 = At<f32>(G_71013BEE0C, 0);
          if (!(t131 < v216)) {
           goto tail38;
          }
          {
           f32 v217 = At<f32>((void*)l0, 0xEB0);
           f32 v218 = At<f32>((void*)l0, 0xE8);
           f32 t132 = __builtin_fabsf(v217 - v218);
           if (!(t132 < v216)) {
            goto tail38;
           }
           f32 v219 = At<f32>((void*)l0, 0xEB4);
           f32 v220 = At<f32>((void*)l0, 0xEC);
           f32 t133 = __builtin_fabsf(v219 - v220);
           if (!(t133 < v216)) {
            goto tail38;
           }
           goto tail40;
          }
          tail38:;
          {
           u64 v221 = At<u64>((void*)l0, 0xE4);
           At<u64>((void*)l0, 0xEAC) = v221;
           u32 v222 = At<u32>((void*)l0, 0xEC);
           At<u32>((void*)l0, 0xEB4) = v222;
           u64 v223 = At<u64>((void*)l0, 0xDE0);
           u64 t134 = (u64)(v223 | 0x4000ull);
           At<u64>((void*)l0, 0xDE0) = t134;
          }
          tail40:;
         }
         break;
        case 16:
         {
          f32 v224 = At<f32>((void*)l0, 0xFC);
          f32 v225 = At<f32>((void*)l0, 0x100);
          f32 v226 = At<f32>((void*)l0, 0x104);
          Fn_710003C9BC((u8*)l0 + 0xDD8, v224, v225, v226);
         }
         break;
        case 18:
         {
          f32 v227 = At<f32>((void*)l0, 0x114);
          f32 v228 = At<f32>((void*)l0, 0xEDC);
          f32 t135 = __builtin_fabsf(v228 - v227);
          f32 v229 = At<f32>(G_71013BEEAC, 0);
          if (!(t135 < v229)) {
           u64 v230 = At<u64>((void*)l0, 0xDE0);
           At<f32>((void*)l0, 0xEDC) = v227;
           u64 t136 = (u64)(v230 | 0x40000ull);
           At<u64>((void*)l0, 0xDE0) = t136;
          }
         }
         break;
        case 35:
         {
          Fn_71006F8AC8((u8*)l0 + 0xF90, (u8*)l0 + 0x1C8);
          u64 v231 = At<u64>((void*)l0, 0xDE0);
          u64 t137 = (u64)(v231 | 0x800000000ull);
          At<u64>((void*)l0, 0xDE0) = t137;
         }
         break;
        case 24:
         {
          u32 v232 = (u32)At<u8>((void*)l0, 0x149);
          u32 v233 = (u32)At<u8>((void*)l0, 0xF11);
          if (!(v233 == v232)) {
           At<u8>((void*)l0, 0xF11) = (u8)v232;
           u64 v234 = At<u64>((void*)l0, 0xDE0);
           u64 t138 = (u64)(v234 | 0x1000000ull);
           At<u64>((void*)l0, 0xDE0) = t138;
          }
         }
         break;
        case 20:
         {
          f32 v235 = At<f32>((void*)l0, 0x11C);
          f32 v236 = At<f32>((void*)l0, 0xEE4);
          f32 t139 = __builtin_fabsf(v236 - v235);
          f32 v237 = At<f32>(G_71013BEEAC, 0);
          if (!(t139 < v237)) {
           u64 v238 = At<u64>((void*)l0, 0xDE0);
           At<f32>((void*)l0, 0xEE4) = v235;
           u64 t140 = (u64)(v238 | 0x100000ull);
           At<u64>((void*)l0, 0xDE0) = t140;
          }
         }
         break;
        case 0:
         {
          f32 v239 = At<f32>((void*)l0, 0x24);
          f32 v240 = At<f32>((void*)l0, 0xDEC);
          f32 t141 = __builtin_fabsf(v240 - v239);
          f32 v241 = At<f32>(G_71013BEEAC, 0);
          if (!(t141 < v241)) {
           u64 v242 = At<u64>((void*)l0, 0xDE0);
           At<f32>((void*)l0, 0xDEC) = v239;
           u64 t142 = (u64)(v242 | 0x1ull);
           At<u64>((void*)l0, 0xDE0) = t142;
          }
         }
         break;
        case 13:
         {
          f32 v243 = At<f32>((void*)l0, 0xD8);
          f32 v244 = At<f32>((void*)l0, 0xEA0);
          f32 t143 = __builtin_fabsf(v244 - v243);
          f32 v245 = At<f32>(G_71013BEF94, 0);
          if (!(t143 < v245)) {
           goto tail41;
          }
          {
           f32 v246 = At<f32>((void*)l0, 0xEA4);
           f32 v247 = At<f32>((void*)l0, 0xDC);
           f32 t144 = __builtin_fabsf(v246 - v247);
           if (!(t144 < v245)) {
            goto tail41;
           }
           f32 v248 = At<f32>((void*)l0, 0xEA8);
           f32 v249 = At<f32>((void*)l0, 0xE0);
           f32 t145 = __builtin_fabsf(v248 - v249);
           if (!(t145 < v245)) {
            goto tail41;
           }
           goto tail43;
          }
          tail41:;
          {
           u64 v250 = At<u64>((void*)l0, 0xD8);
           At<u64>((void*)l0, 0xEA0) = v250;
           u32 v251 = At<u32>((void*)l0, 0xE0);
           At<u32>((void*)l0, 0xEA8) = v251;
           u64 v252 = At<u64>((void*)l0, 0xDE0);
           u64 t146 = (u64)(v252 | 0x2000ull);
           At<u64>((void*)l0, 0xDE0) = t146;
          }
          tail43:;
         }
         break;
        case 15:
         {
          f32 v253 = At<f32>((void*)l0, 0xF0);
          f32 v254 = At<f32>((void*)l0, 0xEB8);
          f32 t147 = __builtin_fabsf(v254 - v253);
          f32 v255 = At<f32>(G_71013BEF94, 0);
          if (!(t147 < v255)) {
           goto tail44;
          }
          {
           f32 v256 = At<f32>((void*)l0, 0xEBC);
           f32 v257 = At<f32>((void*)l0, 0xF4);
           f32 t148 = __builtin_fabsf(v256 - v257);
           if (!(t148 < v255)) {
            goto tail44;
           }
           f32 v258 = At<f32>((void*)l0, 0xEC0);
           f32 v259 = At<f32>((void*)l0, 0xF8);
           f32 t149 = __builtin_fabsf(v258 - v259);
           if (!(t149 < v255)) {
            goto tail44;
           }
           goto tail46;
          }
          tail44:;
          {
           u64 v260 = At<u64>((void*)l0, 0xF0);
           At<u64>((void*)l0, 0xEB8) = v260;
           u32 v261 = At<u32>((void*)l0, 0xF8);
           At<u32>((void*)l0, 0xEC0) = v261;
           u64 v262 = At<u64>((void*)l0, 0xDE0);
           u64 t150 = (u64)(v262 | 0x8000ull);
           At<u64>((void*)l0, 0xDE0) = t150;
          }
          tail46:;
         }
         break;
        case 17:
         {
          f32 v263 = At<f32>((void*)l0, 0xED0);
          f32 v264 = At<f32>((void*)l0, 0x108);
          f32 t151 = __builtin_fabsf(v263 - v264);
          f32 v265 = At<f32>(G_71013BEE0C, 0);
          if (!(t151 < v265)) {
           goto tail47;
          }
          {
           f32 v266 = At<f32>((void*)l0, 0xED4);
           f32 v267 = At<f32>((void*)l0, 0x10C);
           f32 t152 = __builtin_fabsf(v266 - v267);
           if (!(t152 < v265)) {
            goto tail47;
           }
           f32 v268 = At<f32>((void*)l0, 0xED8);
           f32 v269 = At<f32>((void*)l0, 0x110);
           f32 t153 = __builtin_fabsf(v268 - v269);
           if (!(t153 < v265)) {
            goto tail47;
           }
           goto tail49;
          }
          tail47:;
          {
           u64 v270 = At<u64>((void*)l0, 0x108);
           u32 v271 = At<u32>((void*)l0, 0x110);
           At<u32>((void*)l0, 0xED8) = v271;
           u64 v272 = At<u64>((void*)l0, 0xDE0);
           At<u64>((void*)l0, 0xED0) = v270;
           u64 t154 = (u64)(v272 | 0x20000ull);
           At<u64>((void*)l0, 0xDE0) = t154;
          }
          tail49:;
         }
         break;
        case 22:
         {
          f32 v273 = At<f32>((void*)l0, 0xF04);
          f32 v274 = At<f32>((void*)l0, 0x13C);
          f32 t155 = __builtin_fabsf(v273 - v274);
          f32 v275 = At<f32>(G_71013BEE0C, 0);
          if (!(t155 < v275)) {
           goto tail50;
          }
          {
           f32 v276 = At<f32>((void*)l0, 0xF08);
           f32 v277 = At<f32>((void*)l0, 0x140);
           f32 t156 = __builtin_fabsf(v276 - v277);
           if (!(t156 < v275)) {
            goto tail50;
           }
           f32 v278 = At<f32>((void*)l0, 0xF0C);
           f32 v279 = At<f32>((void*)l0, 0x144);
           f32 t157 = __builtin_fabsf(v278 - v279);
           if (!(t157 < v275)) {
            goto tail50;
           }
           goto tail52;
          }
          tail50:;
          {
           u64 v280 = At<u64>((void*)l0, 0x13C);
           u32 v281 = At<u32>((void*)l0, 0x144);
           At<u32>((void*)l0, 0xF0C) = v281;
           u64 v282 = At<u64>((void*)l0, 0xDE0);
           At<u64>((void*)l0, 0xF04) = v280;
           u64 t158 = (u64)(v282 | 0x400000ull);
           At<u64>((void*)l0, 0xDE0) = t158;
          }
          tail52:;
         }
         break;
        case 30:
         {
          Fn_7100042DA4((u8*)l0 + 0xF40, (u8*)l0 + 0x178);
          u64 v283 = At<u64>((void*)l0, 0xDE0);
          u64 t159 = (u64)(v283 | 0x40000000ull);
          At<u64>((void*)l0, 0xDE0) = t159;
         }
         break;
        }
       }
      }
      if ((u64)((u64)l1 + 0x1) == 0x25ull) {
       break;
      } else {
       l1 = (u64)((u64)l1 + 0x1);
       continue;
      }
     }
    }
    u64 t160 = (u64)(v1 & 0x4000000ull);
    At<u64>((void*)l0, 0x18) = 0x0;
    At<u64>((void*)l0, 0xDE0) = t160;
   }
   tail1:;
   u64 v284 = At<u64>((void*)l0, 0xDC0);
   if (v284 == 0) {
    break;
   } else {
    l0 = v284;
    continue;
   }
  }
 }
 Fn_7100037800(self);
 f32 r13 = Fn_Init375E8(self);
 return Fn_Init38200(self, r13);
}
