// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

u64 Fn_710003BC70(u64, void*) __asm__("Fn_710003BC70");
u64 Fn_710027A7CC(u64, void*, void*, void*, void*) __asm__("Fn_710027A7CC");
f32 Fn_memcpy(u64, u64, u64, u64, u64) __asm__("memcpy");

// a result built where the caller says (x8)
struct Ret18 {
 u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
 return p;
}

struct Obj279F10 {
 f32 mUnk00;  // 0x00
 u8 mPad4[0x400C];
 u64 mUnk4010;  // 0x4010
 u8 mPad4018[0x1A178];
 u32 mUnk1E190;  // 0x1E190
};

void Fn_7100279F10(Obj279F10* self, f32 f0) __asm__("Fn_7100279F10");

// 0x7100279F10
void Fn_7100279F10(Obj279F10* self, f32 f0) {
 alignas(4) u8 locC[0x2C];
 alignas(8) u8 loc38[0xC8];
 u64 v0 = self->mUnk4010;
 u64 m534;
 if (v0 == 0) {
  m534 = (u64)(u64)self;  // cold
 } else {
  At<void*>(locC, 0x24) = (u8*)self + 0x1E128;
  u64 t0 = (u64)((u64)(u64)self + 0x4120ull);
  u64 t1 = (u64)((u64)(u64)self + 0x4124ull);
  u64 t2 = (u64)(t0 + 0x4ull);
  u64 m358;
  u64 m367;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = 0x0;
  u64 l3 = 0xFFFFFFFFFFFFFFFF;
  u64 l4 = t0;
  u64 l5 = (u64)((u64)self + 0x38198);
  u64 l6 = t1;
  u64 l7 = (u64)((u64)self + 0x1E194);
  u64 l8 = v0;
  for (;;) {
   u64 v1 = At<u64>((void*)l8, 0xDE0);
   u64 m337;
   u64 m341;
   u64 m345;
   u64 m346;
   u64 m347;
   u64 m349;
   u64 m350;
   if ((((u32)v1 >> 26) & 1) != 0) {
    u64 t3 = (u64)(v1 & 0xFFFFFFFFFBFFFFFFull);
    At<u64>((void*)l8, 0xDE0) = t3;
    u32 v2 = At<u32>((void*)l8, 0xDD8);
    u64 m316;
    u64 m320;
    u64 m324;
    u64 m325;
    u64 m326;
    u64 m328;
    u64 m329;
    if (v2 == 0x1u) {
     u32 v3 = At<u32>((void*)l8, 0xC);
     u64 m182;
     u64 m186;
     u64 m190;
     u64 m191;
     u64 m193;
     u64 m194;
     if (v3 != 0x2u) {
      m182 = l1;
      m186 = l2;
      m190 = l3;
      m191 = l5;
      m193 = l6;
      m194 = l7;
     } else {
      f64 v4 = At<f64>((void*)l8, 0xDF0);
      At<u64>(locC, 0x14) = l5;
      f64 v5 = At<f64>((void*)l8, 0xEE8);
      f64 t4 = v4 - v5;
      f64 v6 = At<f64>((void*)l8, 0xDF8);
      f64 v7 = At<f64>((void*)l8, 0xEF0);
      f32 v8 = At<f32>((void*)l8, 0xE0C);
      f32 v9 = At<f32>((void*)l8, 0xE10);
      f32 t5 = v8 + v8;
      f32 t6 = v9 + v9;
      f64 t7 = v6 - v7;
      f64 v10 = At<f64>((void*)l8, 0xE00);
      f64 v11 = At<f64>((void*)l8, 0xEF8);
      f32 v12 = At<f32>((void*)l8, 0xE14);
      f32 t8 = v12 + v12;
      f32 t9 = v8 * t5;
      f32 t10 = t5 * v9;
      f32 t11 = v9 * t6;
      f32 t12 = (f32)t4;
      u64 v13 = At<u64>((void*)l8, 0xF30);
      f64 t13 = v10 - v11;
      f32 v14 = At<f32>((void*)l8, 0xE08);
      f32 t14 = (f32)t7;
      f32 t15 = v14 * t5;
      f32 t16 = v14 * t6;
      f32 t17 = v14 * t8;
      f32 t18 = t5 * v12;
      f32 t19 = t6 * v12;
      f32 t20 = v12 * t8;
      f32 t21 = (f32)t13;
      f32 t22 = 1.0f - t11;
      f32 t23 = 1.0f - t9;
      f32 t24 = t10 - t17;
      f32 t25 = t18 + t16;
      f32 t26 = t10 + t17;
      f32 t27 = t19 - t15;
      f32 t28 = t18 - t16;
      f32 t29 = t15 + t19;
      f32 t30 = t22 - t20;
      f32 t31 = t23 - t20;
      f32 t32 = t23 - t11;
      At<f32>(loc38, 0x10) = t25;
      At<f32>(loc38, 0x14) = t12;
      At<f32>(loc38, 0x20) = t27;
      At<f32>(loc38, 0x24) = t14;
      At<f32>(loc38, 0x28) = t28;
      At<f32>(loc38, 0x2C) = t29;
      At<f32>(loc38, 0x8) = t30;
      At<f32>(loc38, 0xC) = t24;
      At<f32>(loc38, 0x18) = t26;
      At<f32>(loc38, 0x1C) = t31;
      At<f32>(loc38, 0x30) = t32;
      At<f32>(loc38, 0x34) = t21;
      u64 v15 = At<u64>((void*)v13, 0x0);
      u64 v16 = At<u64>((void*)v15, 0x10);
      new (loc38 + 0x38) Ret18(((Ret18 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v16)(v13, (loc38 + 0x8), t12, t14, t21, t26, t32, t28, t11, t29));
      u32 v17 = At<u32>((void*)l8, 0xC);
      u32 v18 = At<u32>((void*)l8, 0x0);
      u32 v19 = At<u32>((void*)l8, 0x4);
      At<u32>(loc38, 0x0) = v19;
      At<u32>(loc38, 0x4) = v18;
      u64 m68;
      u64 m85;
      u64 m61;
      u64 m79;
      u64 m67;
      u64 m84;
      if (v17 == 0x2u) {
       u64 v20 = At<u64>(locC, 0x24);
       Fn_710027A7CC(v20, (loc38 + 0x4), (loc38 + 0x0), (loc38 + 0x38), (u8*)l8 + 0xF18);
       m68 = l7;
       m61 = 0x0;
       m67 = l6;
       goto tail0;
      }
      {
       u64 v21 = (u64)(s32)At<u32>((void*)l4, 0x0);
       u64 m10;
       u64 m8;
       if ((s32)(u32)v21 < (s32)0x1u) {
        m10 = t2;
        m8 = 0x0;
       } else {
        u64 t33 = (u64)((u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x34u);
        u64 t34 = (u64)(((unsigned __int128)(u64)t33 * (unsigned __int128)(u64)0x4EC4EC4EC4EC4EC5ull) >> 64);
        u64 t35 = (u64)(t34 >> 4);
        u64 m4;
        u32 m2;
        u64 l9 = 0x4EC4EC4EC4EC4EC5;
        u64 l10 = t2;
        u64 l11 = t35;
        for (;;) {
         u64 t36 = (u64)(l11 >> 1);
         u64 t37 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
         u64 t38 = (u64)(l11 + t37);
         u64 t39 = (u64)(l10 + t36 * 0x34ull);
         u32 v22 = (u32)At<u16>((void*)t39, 0x0);
         u64 t40 = (u64)((v22 < (u32)(u16)v18) ? t38 : t36);
         u64 t41 = (u64)((v22 < (u32)(u16)v18) ? (u64)((u64)t39 + 0x34) : l10);
         if ((s64)t40 > (s64)0x0ull) {
          u64 nl9 = t36;
          u64 nl10 = t41;
          u64 nl11 = t40;
          l9 = nl9;
          l10 = nl10;
          l11 = nl11;
          continue;
         } else {
          m4 = t41;
          m2 = v22;
          break;
         }
        }
        m10 = m4;
        m8 = (u64)m2;
       }
       u64 t42 = (u64)(t2 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x34u);
       if ((u8*)t42 == (u8*)m10) {
        goto tail1;
       }
       {
        u32 v23 = At<u32>((void*)m10, 0x0);
        if (v23 != v18) {
         goto tail1;
        }
        u64 v24 = At<u64>(loc38, 0x40);
        u64 v25 = At<u64>(loc38, 0x48);
        At<u64>((void*)m10, 0x18) = v25;
        u64 v26 = At<u64>(loc38, 0x38);
        At<u64>((void*)m10, 0x8) = v26;
        At<u64>((void*)m10, 0x10) = v24;
        u64 v27 = At<u64>((void*)l8, 0xF18);
        u64 v28 = At<u64>((void*)l8, 0xF20);
        u32 v29 = At<u32>((void*)l8, 0xF28);
        At<u32>((void*)m10, 0x30) = v29;
        At<u64>((void*)m10, 0x20) = v27;
        At<u64>((void*)m10, 0x28) = v28;
        goto tail2;
       }
       tail1:;
       {
        u64 v30 = At<u64>(loc38, 0x38);
        u64 v31 = At<u64>(loc38, 0x40);
        u64 v32 = At<u64>(loc38, 0x48);
        At<u64>(locC, 0x4) = l6;
        At<u64>(locC, 0xC) = l7;
        u64 v33 = At<u64>((void*)l8, 0xF18);
        u64 v34 = At<u64>((void*)l8, 0xF20);
        At<u32>(locC, 0x0) = v19;
        At<u64>(loc38, 0x8) = v30;
        At<u64>(loc38, 0x10) = v31;
        u32 v35 = At<u32>((void*)l8, 0xF28);
        At<u64>(loc38, 0x18) = v32;
        At<u32>(loc38, 0x60) = v35;
        At<u64>(loc38, 0x50) = v33;
        At<u64>(loc38, 0x58) = v34;
        u64 m42;
        if ((t2 <= m10) ? t42 < m10 : 1) {
         m42 = v34;
        } else {
         u64 m26;
         if ((u8*)t42 == (u8*)m10) {
          m26 = v34;
         } else {
          u64 l12 = t42;
          for (;;) {
           Fn_memcpy(l12, (u64)((u64)l12 - 0x34), 0x34, JUNK_X(3), JUNK_X(4));
           if ((u64)((u64)l12 - 0x34) != m10) {
            l12 = (u64)((u64)l12 - 0x34);
            continue;
           } else {
            break;
           }
          }
          m26 = 0x0;
         }
         u32 v36 = At<u32>(locC, 0x0);
         At<u32>((void*)m10, 0x0) = v18;
         At<u32>((void*)m10, 0x4) = v36;
         u64 v37 = At<u64>(loc38, 0x8);
         u64 v38 = At<u64>(loc38, 0x10);
         u64 v39 = At<u64>(loc38, 0x18);
         At<u64>((void*)m10, 0x8) = v37;
         At<u64>((void*)m10, 0x10) = v38;
         u64 v40 = At<u64>(loc38, 0x50);
         u64 v41 = At<u64>(loc38, 0x58);
         At<u64>((void*)m10, 0x28) = v41;
         At<u64>((void*)m10, 0x18) = v39;
         At<u64>((void*)m10, 0x20) = v40;
         u32 v42 = At<u32>(loc38, 0x60);
         At<u32>((void*)m10, 0x30) = v42;
         u32 v43 = At<u32>((void*)l4, 0x0);
         u32 t43 = (u32)(v43 + 0x1u);
         At<u32>((void*)l4, 0x0) = t43;
         m42 = m26;
        }
        u64 v44 = At<u64>(locC, 0x4);
        u64 v45 = At<u64>(locC, 0xC);
        m68 = v45;
        m61 = m42;
        m67 = v44;
        goto tail0;
       }
       tail2:;
       m85 = l7;
       m79 = m8;
       m84 = l6;
       goto tail3;
      }
      tail0:;
      {
       m85 = m68;
       m79 = m61;
       m84 = m67;
      }
      tail3:;
      u32 v46 = At<u32>((void*)l8, 0xC);
      u32 v47 = At<u32>((void*)l8, 0x0);
      u32 v48 = At<u32>((void*)l8, 0x4);
      At<u32>(loc38, 0x0) = v48;
      At<u32>(loc38, 0x4) = v47;
      u64 m147;
      u64 m165;
      u64 m151;
      u64 m169;
      u64 m157;
      u64 m174;
      if (v46 == 0x2u) {
       u64 t44 = (u64)((u64)(u64)self + 0x38198ull);
       u64 r3 = Fn_710027A7CC(t44, (loc38 + 0x4), (loc38 + 0x0), (loc38 + 0x38), (u8*)l8 + 0xF18);
       m147 = r3;
       m151 = 0x0;
       m157 = m85;
       goto tail4;
      }
      {
       u64 v49 = (u64)(s32)self->mUnk1E190;
       u64 m99;
       u64 m96;
       if ((s32)(u32)v49 < (s32)0x1u) {
        m99 = (u64)((u64)self + 0x1E194);
        m96 = m79;
       } else {
        u64 t45 = (u64)((u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x34u);
        u64 t46 = (u64)(((unsigned __int128)(u64)t45 * (unsigned __int128)(u64)0x4EC4EC4EC4EC4EC5ull) >> 64);
        u64 t47 = (u64)(t46 >> 4);
        u64 m93;
        void* m90;
        u64 l13 = t47;
        u64 l14 = 0x4EC4EC4EC4EC4EC5;
        u64 l15 = (u64)((u64)self + 0x1E194);
        for (;;) {
         u64 t48 = (u64)(l13 >> 1);
         u64 t49 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
         u64 t50 = (u64)(l13 + t49);
         u64 t51 = (u64)(l15 + t48 * 0x34ull);
         u32 v50 = (u32)At<u16>((void*)t51, 0x0);
         u64 t52 = (u64)((v50 < (u32)(u16)v47) ? t50 : t48);
         u64 t53 = (u64)((v50 < (u32)(u16)v47) ? (u64)((u64)t51 + 0x34) : l15);
         if ((s64)t52 > (s64)0x0ull) {
          u64 nl13 = t52;
          u64 nl14 = t48;
          u64 nl15 = t53;
          l13 = nl13;
          l14 = nl14;
          l15 = nl15;
          continue;
         } else {
          m93 = t53;
          m90 = (u8*)t51 + 0x34;
          break;
         }
        }
        m99 = m93;
        m96 = (u64)(u64)m90;
       }
       u64 t54 = (u64)((u64)((u64)self + 0x1E194) + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x34u);
       if ((u8*)t54 == (u8*)m99) {
        goto tail5;
       }
       {
        u32 v51 = At<u32>((void*)m99, 0x0);
        if (v51 != v47) {
         goto tail5;
        }
        u64 v52 = At<u64>(loc38, 0x40);
        u64 v53 = At<u64>(loc38, 0x48);
        At<u64>((void*)m99, 0x18) = v53;
        u64 v54 = At<u64>(loc38, 0x38);
        At<u64>((void*)m99, 0x8) = v54;
        At<u64>((void*)m99, 0x10) = v52;
        u64 v55 = At<u64>((void*)l8, 0xF18);
        u64 v56 = At<u64>((void*)l8, 0xF20);
        u32 v57 = At<u32>((void*)l8, 0xF28);
        At<u32>((void*)m99, 0x30) = v57;
        At<u64>((void*)m99, 0x20) = v55;
        At<u64>((void*)m99, 0x28) = v56;
        goto tail6;
       }
       tail5:;
       {
        u64 v58 = At<u64>(loc38, 0x38);
        u64 v59 = At<u64>(loc38, 0x40);
        u64 v60 = At<u64>(loc38, 0x48);
        At<u32>(locC, 0x4) = v48;
        u64 v61 = At<u64>((void*)l8, 0xF18);
        u64 v62 = At<u64>((void*)l8, 0xF20);
        At<u64>(locC, 0xC) = m85;
        At<u64>(loc38, 0x8) = v58;
        At<u64>(loc38, 0x10) = v59;
        u32 v63 = At<u32>((void*)l8, 0xF28);
        At<u64>(loc38, 0x18) = v60;
        At<u32>(loc38, 0x60) = v63;
        At<u64>(loc38, 0x50) = v61;
        At<u64>(loc38, 0x58) = v62;
        u64 m127;
        u64 m131;
        if (((u64)((u64)self + 0x1E194) <= m99) ? t54 < m99 : 1) {
         m127 = t54;
         m131 = v61;
        } else {
         u64 m110;
         u64 m114;
         if ((u8*)t54 == (u8*)m99) {
          m110 = t54;
          m114 = v61;
         } else {
          u64 l16 = t54;
          for (;;) {
           Fn_memcpy(l16, (u64)((u64)l16 - 0x34), 0x34, JUNK_X(3), JUNK_X(4));
           if ((u64)((u64)l16 - 0x34) != m99) {
            l16 = (u64)((u64)l16 - 0x34);
            continue;
           } else {
            break;
           }
          }
          m110 = (u64)((u64)l16 - 0x34);
          m114 = 0x0;
         }
         u32 v64 = At<u32>(locC, 0x4);
         At<u32>((void*)m99, 0x0) = v47;
         At<u32>((void*)m99, 0x4) = v64;
         u64 v65 = At<u64>(loc38, 0x8);
         u64 v66 = At<u64>(loc38, 0x10);
         u64 v67 = At<u64>(loc38, 0x18);
         At<u64>((void*)m99, 0x8) = v65;
         At<u64>((void*)m99, 0x10) = v66;
         u64 v68 = At<u64>(loc38, 0x50);
         u64 v69 = At<u64>(loc38, 0x58);
         At<u64>((void*)m99, 0x28) = v69;
         At<u64>((void*)m99, 0x18) = v67;
         At<u64>((void*)m99, 0x20) = v68;
         u32 v70 = At<u32>(loc38, 0x60);
         At<u32>((void*)m99, 0x30) = v70;
         u32 v71 = self->mUnk1E190;
         u32 t55 = (u32)(v71 + 0x1u);
         self->mUnk1E190 = t55;
         m127 = m110;
         m131 = m114;
        }
        u64 v72 = At<u64>(locC, 0xC);
        m147 = m127;
        m151 = m131;
        m157 = v72;
        goto tail4;
       }
       tail6:;
       m165 = t54;
       m169 = m96;
       m174 = m85;
       goto tail7;
      }
      tail4:;
      {
       m165 = m147;
       m169 = m151;
       m174 = m157;
      }
      tail7:;
      u64 v73 = At<u64>(locC, 0x14);
      m182 = m165;
      m186 = m169;
      m190 = 0xFFFFFFFFFFFFFFFF;
      m191 = v73;
      m193 = m84;
      m194 = m174;
     }
     m316 = m182;
     m320 = m186;
     m324 = m190;
     m325 = l4;
     m326 = m191;
     m328 = m193;
     m329 = m194;
    } else {
     u64 v74 = (u64)(s32)At<u32>((void*)l4, 0x0);
     u32 v75 = At<u32>((void*)l8, 0x0);
     At<u32>(loc38, 0x8) = v75;
     u64 m204;
     u64 m206;
     if ((s32)(u32)v74 < (s32)0x1u) {
      m204 = t2;
      m206 = l2;
     } else {
      u64 t56 = (u64)((u64)(s64)(s32)(u32)v74 * (u64)(s64)(s32)0x34u);
      u64 t57 = (u64)(((unsigned __int128)(u64)t56 * (unsigned __int128)(u64)0x4EC4EC4EC4EC4EC5ull) >> 64);
      u64 t58 = (u64)(t57 >> 4);
      u64 m198;
      u64 m200;
      u64 l17 = t2;
      u64 l18 = t58;
      u64 l19 = l2;
      for (;;) {
       u64 t59 = (u64)(l18 >> 1);
       u64 t60 = (u64)(l3 ^ (l18 >> 1));
       u64 t61 = (u64)(l18 + t60);
       u64 t62 = (u64)(l17 + t59 * 0x34ull);
       u32 v76 = (u32)At<u16>((void*)t62, 0x0);
       u64 t63 = (u64)((v76 < (u32)(u16)v75) ? t61 : t59);
       u64 t64 = (u64)((v76 < (u32)(u16)v75) ? (u64)((u64)t62 + 0x34) : l17);
       if ((s64)t63 > (s64)0x0ull) {
        u64 nl17 = t64;
        u64 nl18 = t63;
        u64 nl19 = t59;
        l17 = nl17;
        l18 = nl18;
        l19 = nl19;
        continue;
       } else {
        m198 = t64;
        m200 = t59;
        break;
       }
      }
      m204 = m198;
      m206 = m200;
     }
     u64 t65 = (u64)(t2 + (u64)(s64)(s32)(u32)v74 * (u64)(s64)(s32)0x34u);
     At<u64>(locC, 0x1C) = l4;
     u64 m245;
     u64 m251;
     u64 m253;
     u64 m241;
     if ((u8*)t65 == (u8*)m204) {
      goto tail8;
     }
     {
      u32 v77 = (u32)At<u16>((void*)m204, 0x0);
      if (!(v77 <= (u32)(u16)v75)) {
       goto tail8;
      }
      At<u64>(locC, 0xC) = l7;
      At<u64>(locC, 0x14) = l5;
      u64 t66 = (u64)(m204 - t2);
      u64 t67 = (u64)(((__int128)(s64)t66 * (__int128)(s64)0x4EC4EC4EC4EC4EC5ull) >> 64);
      u64 t68 = (u64)((s64)t67 >> 4);
      u64 t69 = (u64)(t68 + (t67 >> 63));
      u64 m233;
      u64 m230;
      u64 m225;
      u64 m221;
      if (t65 == (u64)((u64)m204 + 0x34)) {
       u64 v78 = At<u64>(locC, 0x1C);
       m233 = v78;
       m230 = t69;
       m225 = m206;
       m221 = l1;
      } else {
       u64 t70 = (u64)(l6 + t69 * 0x34ull);
       u64 v79 = At<u64>(locC, 0x1C);
       u64 m214;
       f32 l20 = l0;
       u64 l21 = l1;
       u64 l22 = t69;
       u64 l23 = (u64)((u64)m204 + 0x34);
       u64 l24 = t70;
       for (;;) {
        f32 r5 = Fn_memcpy(l24, l23, 0x34, 0x0, 0x0);
        u64 xj5_0 = JUNK_X(0);
        u64 v80 = (u64)(s32)At<u32>((void*)v79, 0x0);
        u64 t71 = (u64)(t2 + (u64)(s64)(s32)(u32)v80 * (u64)(s64)(s32)0x34u);
        if ((u8*)t71 != (u8*)((u64)l23 + 0x34)) {
         f32 nl20 = r5;
         u64 nl21 = xj5_0;
         u64 nl22 = (u64)((u64)l22 + 0x1);
         u64 nl23 = (u64)((u64)l23 + 0x34);
         u64 nl24 = (u64)((u64)l24 + 0x34);
         l20 = nl20;
         l21 = nl21;
         l22 = nl22;
         l23 = nl23;
         l24 = nl24;
         continue;
        } else {
         m214 = xj5_0;
         break;
        }
       }
       m233 = v79;
       m230 = (u64)((u64)l22 + 0x1);
       m225 = 0x0;
       m221 = m214;
      }
      At<u32>((void*)m233, 0x0) = (u32)m230;
      u64 v81 = At<u64>(locC, 0xC);
      u64 v82 = At<u64>(locC, 0x14);
      m245 = m225;
      m251 = v82;
      m253 = v81;
      m241 = m221;
      goto tail9;
     }
     tail8:;
     {
      u64 v83 = At<u64>(locC, 0x24);
      u64 r6 = Fn_710003BC70(v83, (loc38 + 0x8));
      m245 = 0x0;
      m251 = l5;
      m253 = l7;
      m241 = r6;
     }
     tail9:;
     u64 v84 = (u64)(s32)self->mUnk1E190;
     u32 v85 = At<u32>((void*)l8, 0x0);
     At<u32>(loc38, 0x8) = v85;
     u64 m262;
     u64 m264;
     if ((s32)(u32)v84 < (s32)0x1u) {
      m262 = (u64)((u64)self + 0x1E194);
      m264 = m245;
     } else {
      u64 t72 = (u64)((u64)(s64)(s32)(u32)v84 * (u64)(s64)(s32)0x34u);
      u64 t73 = (u64)(((unsigned __int128)(u64)t72 * (unsigned __int128)(u64)0x4EC4EC4EC4EC4EC5ull) >> 64);
      u64 t74 = (u64)(t73 >> 4);
      u64 m256;
      u64 m258;
      u64 l25 = (u64)((u64)self + 0x1E194);
      u64 l26 = t74;
      u64 l27 = m245;
      for (;;) {
       u64 t75 = (u64)(l26 >> 1);
       u64 t76 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l26 >> 1));
       u64 t77 = (u64)(l26 + t76);
       u64 t78 = (u64)(l25 + t75 * 0x34ull);
       u32 v86 = (u32)At<u16>((void*)t78, 0x0);
       u64 t79 = (u64)((v86 < (u32)(u16)v85) ? t77 : t75);
       u64 t80 = (u64)((v86 < (u32)(u16)v85) ? (u64)((u64)t78 + 0x34) : l25);
       if ((s64)t79 > (s64)0x0ull) {
        u64 nl25 = t80;
        u64 nl26 = t79;
        u64 nl27 = t75;
        l25 = nl25;
        l26 = nl26;
        l27 = nl27;
        continue;
       } else {
        m256 = t80;
        m258 = t75;
        break;
       }
      }
      m262 = m256;
      m264 = m258;
     }
     u64 t81 = (u64)((u64)((u64)self + 0x1E194) + (u64)(s64)(s32)(u32)v84 * (u64)(s64)(s32)0x34u);
     u64 m298;
     u64 m302;
     u64 m307;
     u64 m309;
     if ((u8*)t81 == (u8*)m262) {
      goto tail10;
     }
     {
      u32 v87 = (u32)At<u16>((void*)m262, 0x0);
      if (!(v87 <= (u32)(u16)v85)) {
       goto tail10;
      }
      At<u64>(locC, 0x14) = m251;
      u64 t82 = (u64)(m262 - (u64)((u64)self + 0x1E194));
      At<u64>(locC, 0x4) = l6;
      u64 t83 = (u64)(((__int128)(s64)t82 * (__int128)(s64)0x4EC4EC4EC4EC4EC5ull) >> 64);
      u64 t84 = (u64)((s64)t83 >> 4);
      u64 t85 = (u64)(t84 + (t83 >> 63));
      u64 m290;
      u64 m279;
      u64 m283;
      if (t81 == (u64)((u64)m262 + 0x34)) {
       m290 = t85;
       m279 = m241;
       m283 = m264;
      } else {
       u64 t86 = (u64)(m253 + t85 * 0x34ull);
       u64 m272;
       u64 l28 = m241;
       u64 l29 = (u64)((u64)m262 + 0x34);
       u64 l30 = t86;
       u64 l31 = t85;
       for (;;) {
        u64 r7 = ((u64 (*)(u64, u64, u64, u64, u64))Fn_memcpy)(l30, l29, 0x34, 0x0, 0x0);
        u64 v88 = (u64)(s32)self->mUnk1E190;
        u64 t87 = (u64)((u64)((u64)self + 0x1E194) + (u64)(s64)(s32)(u32)v88 * (u64)(s64)(s32)0x34u);
        if ((u8*)t87 != (u8*)((u64)l29 + 0x34)) {
         u64 nl28 = r7;
         u64 nl29 = (u64)((u64)l29 + 0x34);
         u64 nl30 = (u64)((u64)l30 + 0x34);
         u64 nl31 = (u64)((u64)l31 + 0x1);
         l28 = nl28;
         l29 = nl29;
         l30 = nl30;
         l31 = nl31;
         continue;
        } else {
         m272 = r7;
         break;
        }
       }
       m290 = (u64)((u64)l31 + 0x1);
       m279 = m272;
       m283 = 0x0;
      }
      self->mUnk1E190 = (u32)m290;
      u64 v89 = At<u64>(locC, 0x4);
      u64 v90 = At<u64>(locC, 0x14);
      m298 = m279;
      m302 = m283;
      m307 = v90;
      m309 = v89;
      goto tail11;
     }
     tail10:;
     {
      u64 r8 = Fn_710003BC70(m251, (loc38 + 0x8));
      m298 = r8;
      m302 = 0x0;
      m307 = m251;
      m309 = l6;
     }
     tail11:;
     u64 v91 = At<u64>((void*)l8, 0xDE0);
     At<u32>((void*)l8, 0xFA0) = 0x0;
     At<u32>((void*)l8, 0xFA8) = 0x0;
     u64 v92 = At<u64>(locC, 0x1C);
     u64 t88 = (u64)(v91 | 0x1000000000ull);
     At<u32>((void*)l8, 0xFD0) = 0x0;
     At<u32>((void*)l8, 0xFE8) = 0x0;
     At<u32>((void*)l8, 0xFF0) = 0x0;
     At<u32>((void*)l8, 0x18F8) = 0x0;
     At<u32>((void*)l8, 0x1910) = 0x0;
     At<u32>((void*)l8, 0x1918) = 0x0;
     At<u32>((void*)l8, 0x1B60) = 0x0;
     At<u64>((void*)l8, 0xDE0) = t88;
     m316 = m298;
     m320 = m302;
     m324 = 0xFFFFFFFFFFFFFFFF;
     m325 = v92;
     m326 = m307;
     m328 = m309;
     m329 = m253;
    }
    m337 = m316;
    m341 = m320;
    m345 = m324;
    m346 = m325;
    m347 = m326;
    m349 = m328;
    m350 = m329;
   } else {
    m337 = l1;
    m341 = l2;
    m345 = l3;
    m346 = l4;
    m347 = l5;
    m349 = l6;
    m350 = l7;
   }
   u64 v93 = At<u64>((void*)l8, 0xDC0);
   if (v93 != 0) {
    u64 nl1 = m337;
    u64 nl2 = m341;
    u64 nl3 = m345;
    u64 nl4 = m346;
    u64 nl5 = m347;
    u64 nl6 = m349;
    u64 nl7 = m350;
    u64 nl8 = v93;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    l6 = nl6;
    l7 = nl7;
    l8 = nl8;
    continue;
   } else {
    m358 = m337;
    m367 = m346;
    break;
   }
  }
  u64 v94 = self->mUnk4010;
  u64 m507;
  if (v94 == 0) {
   m507 = m358;  // cold
  } else {
   u64 m489;
   u64 l32 = m358;
   u64 l33 = v94;
   u64 l34 = m367;
   for (;;) {
    u32 v95 = At<u32>((void*)l33, 0xDD8);
    u64 m472;
    u64 m478;
    if (v95 != 0x1u) {
     m472 = l32;
     m478 = l34;
    } else {
     u32 v96 = At<u32>((void*)l33, 0xC);
     u64 t89 = (u64)((u8*)l33) + 0x1D9Cull;
     At<u8>((void*)t89, 0x0) = 0x0;
     u64 m455;
     u64 m461;
     if (v96 == 0x2u) {
      m455 = l32;
      m461 = l34;
     } else {
      u64 v97 = At<u64>((void*)l33, 0xF50);
      f32 v98 = self->mUnk00;
      u64 v99 = At<u64>((void*)v97, 0x0);
      u64 v100 = At<u64>((void*)v99, 0x18);
      new (loc38 + 0x38) Ret18(((Ret18 (*)(u64, void*, void*, u64, u64, f32))v100)(v97, self, (u8*)l33 + 0xDD8, JUNK_X(3), JUNK_X(4), v98));
      u64 v101 = At<u64>(loc38, 0x38);
      u64 v102 = At<u64>(loc38, 0x40);
      u64 t90 = (u64)(l33 + 0x1D84ull);
      u64 v103 = At<u64>(loc38, 0x48);
      At<u64>((void*)t90, 0x10) = v103;
      At<u64>((void*)t90, 0x0) = v101;
      At<u64>((void*)t90, 0x8) = v102;
      u32 v104 = At<u32>((void*)l33, 0xC);
      u32 v105 = At<u32>((void*)l33, 0x0);
      u32 v106 = At<u32>((void*)l33, 0x4);
      At<u32>(loc38, 0x0) = v106;
      At<u32>(loc38, 0x4) = v105;
      u64 m440;
      u64 m446;
      if (v104 == 0x2u) {
       u64 v107 = At<u64>(locC, 0x24);  // cold
       u64 r10 = Fn_710027A7CC(v107, (loc38 + 0x4), (loc38 + 0x0), (loc38 + 0x38), (u8*)l33 + 0xF18);  // cold
       m440 = r10;  // cold
       m446 = l34;  // cold
      } else {
       u64 v108 = (u64)(s32)At<u32>((void*)l34, 0x0);
       u64 m386;
       if ((s32)(u32)v108 < (s32)0x1u) {
        m386 = t2;
       } else {
        u64 t91 = (u64)((u64)(s64)(s32)(u32)v108 * (u64)(s64)(s32)0x34u);
        u64 t92 = (u64)(((unsigned __int128)(u64)t91 * (unsigned __int128)(u64)0x4EC4EC4EC4EC4EC5ull) >> 64);
        u64 t93 = (u64)(t92 >> 4);
        u64 m380;
        u64 l35 = 0x4EC4EC4EC4EC4EC5;
        u64 l36 = t2;
        u64 l37 = t93;
        for (;;) {
         u64 t94 = (u64)(l37 >> 1);
         u64 t95 = (u64)(l36 + t94 * 0x34ull);
         u64 t96 = (u64)(~t94);
         u64 t97 = (u64)(l37 + t96);
         u32 v109 = (u32)At<u16>((void*)t95, 0x0);
         u64 t98 = (u64)((v109 < (u32)(u16)v105) ? t97 : t94);
         u64 t99 = (u64)((v109 < (u32)(u16)v105) ? (u64)((u64)t95 + 0x34) : l36);
         if ((s64)t98 > (s64)0x0ull) {
          u64 nl35 = t94;
          u64 nl36 = t99;
          u64 nl37 = t98;
          l35 = nl35;
          l36 = nl36;
          l37 = nl37;
          continue;
         } else {
          m380 = t99;
          break;
         }
        }
        m386 = m380;
       }
       u64 t100 = (u64)(t2 + (u64)(s64)(s32)(u32)v108 * (u64)(s64)(s32)0x34u);
       u64 m426;
       u64 m432;
       if ((u8*)t100 == (u8*)m386) {
        goto tail12;  // cold
       }
       {
        u32 v110 = At<u32>((void*)m386, 0x0);
        if (v110 != v105) {
         goto tail12;  // cold
        }
        u64 v111 = At<u64>(loc38, 0x40);
        u64 v112 = At<u64>(loc38, 0x48);
        At<u64>((void*)m386, 0x18) = v112;
        u64 v113 = At<u64>(loc38, 0x38);
        At<u64>((void*)m386, 0x8) = v113;
        At<u64>((void*)m386, 0x10) = v111;
        u64 v114 = At<u64>((void*)l33, 0xF18);
        u64 v115 = At<u64>((void*)l33, 0xF20);
        u32 v116 = At<u32>((void*)l33, 0xF28);
        At<u32>((void*)m386, 0x30) = v116;
        At<u64>((void*)m386, 0x20) = v114;
        At<u64>((void*)m386, 0x28) = v115;
        m426 = t100;
        m432 = l34;
        goto tail13;
       }
       tail12:;
       {
        u64 v117 = At<u64>(loc38, 0x38);
        u64 v118 = At<u64>(loc38, 0x40);
        u64 v119 = At<u64>(loc38, 0x48);
        At<u64>(loc38, 0x18) = v119;
        u64 v120 = At<u64>((void*)l33, 0xF18);
        u64 v121 = At<u64>((void*)l33, 0xF20);
        At<u64>(loc38, 0x8) = v117;
        At<u64>(loc38, 0x10) = v118;
        u32 v122 = At<u32>((void*)l33, 0xF28);
        At<u64>(loc38, 0x50) = v120;
        At<u64>(loc38, 0x58) = v121;
        At<u32>(loc38, 0x60) = v122;
        u64 m412;
        u64 m418;
        if ((t2 <= m386) ? t100 < m386 : 1) {
         m412 = t100;
         m418 = l34;
        } else {
         At<u64>(locC, 0x1C) = l34;
         u64 m398;
         if ((u8*)t100 != (u8*)m386) {
          u64 l38 = t100;
          for (;;) {
           Fn_memcpy(l38, (u64)((u64)l38 - 0x34), 0x34, JUNK_X(3), JUNK_X(4));
           if ((u64)((u64)l38 - 0x34) != m386) {
            l38 = (u64)((u64)l38 - 0x34);
            continue;
           } else {
            break;
           }
          }
          m398 = (u64)((u64)l38 - 0x34);
         } else {
          m398 = t100;
         }
         At<u32>((void*)m386, 0x0) = v105;
         At<u32>((void*)m386, 0x4) = v106;
         u64 v123 = At<u64>(locC, 0x1C);
         u64 v124 = At<u64>(loc38, 0x8);
         u64 v125 = At<u64>(loc38, 0x10);
         u64 v126 = At<u64>(loc38, 0x18);
         At<u64>((void*)m386, 0x8) = v124;
         At<u64>((void*)m386, 0x10) = v125;
         u64 v127 = At<u64>(loc38, 0x50);
         u64 v128 = At<u64>(loc38, 0x58);
         At<u64>((void*)m386, 0x28) = v128;
         At<u64>((void*)m386, 0x18) = v126;
         At<u64>((void*)m386, 0x20) = v127;
         u32 v129 = At<u32>(loc38, 0x60);
         At<u32>((void*)m386, 0x30) = v129;
         u32 v130 = At<u32>((void*)v123, 0x0);
         u32 t101 = (u32)(v130 + 0x1u);
         At<u32>((void*)v123, 0x0) = t101;
         m412 = m398;
         m418 = v123;
        }
        m426 = m412;
        m432 = m418;
       }
       tail13:;
       m440 = m426;
       m446 = m432;
      }
      m455 = m440;
      m461 = m446;
     }
     m472 = m455;
     m478 = m461;
    }
    u64 v131 = At<u64>((void*)l33, 0xDC0);
    if (v131 == 0) {
     m489 = m472;  // cold
     break;
    } else {
     u64 nl32 = m472;
     u64 nl33 = v131;
     u64 nl34 = m478;
     l32 = nl32;
     l33 = nl33;
     l34 = nl34;
     continue;
    }
   }
   m507 = m489;
  }
  m534 = m507;
 }
}
