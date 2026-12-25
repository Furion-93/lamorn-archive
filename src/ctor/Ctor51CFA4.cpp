// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE560[] __asm__("g_71013BE560") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEAE4[] __asm__("g_71013BEAE4") __attribute__((aligned(4)));
extern u8 G_71013BFA50[] __asm__("g_71013BFA50");
extern u8 G_71017B4718[] __asm__("g_71017B4718");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71018269C8[] __asm__("g_71018269C8");
void Fn_710011D5C0(u64, void*, f32) __asm__("Fn_710011D5C0");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
void Fn_7100350DB4(u64, void*, u64) __asm__("Fn_7100350DB4");
u64 Fn_7100417CFC(void*, void*, void*, void*, u32, u32, u32, f32) __asm__("Fn_7100417CFC");
void Fn_71004182F8(u64, void*, void*) __asm__("Fn_71004182F8");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
void Fn_710051E104(void*, void*) __asm__("Fn_710051E104");
void Fn_7100580C20(u64, void*, u32) __asm__("Fn_7100580C20");
Result Fn_71005D0060(void*, u64) __asm__("Fn_71005D0060");
void Fn_71006BAB18(void*, u64, u32) __asm__("Fn_71006BAB18");
u64 Fn_7100712988(u64, void*) __asm__("Fn_7100712988");
u64 Fn_71007129FC(u64, void*) __asm__("Fn_71007129FC");
u64 Fn_7100712A74(u64, void*) __asm__("Fn_7100712A74");
u64 Fn_7100712AEC(u64, void*) __asm__("Fn_7100712AEC");
u64 Fn_7100712B64(u64, void*) __asm__("Fn_7100712B64");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_LookupByKind64DB7C(u64, void*, u32) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
u64 Fn_RunJobsOf22F6C0(u64) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj51CFA4 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x38];
 u64 mUnk88;  // 0x88
 u8 mPad90[0x80];
 u32 mUnk110;  // 0x110
 u8 mPad114[0x4];
 u64 mUnk118;  // 0x118
 u64 mUnk120;  // 0x120
 u8 mPad128[0x8];
 f32 mUnk130;  // 0x130
 f32 mUnk134;  // 0x134
 u8 mPad138[0x8];
 f32 mUnk140;  // 0x140
 f32 mUnk144;  // 0x144
 u8 mPad148[0x8];
 f32 mUnk150;  // 0x150
 f32 mUnk154;  // 0x154
 u8 mPad158[0x68];
 u64 mUnk1C0;  // 0x1C0
 u32 mUnk1C8;  // 0x1C8
 f32 mUnk1CC;  // 0x1CC
 f32 mUnk1D0;  // 0x1D0
 u8 mPad1D4[0x4];
 u8 mUnk1D8;  // 0x1D8
};

void Fn_710051CFA4(Obj51CFA4* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710051CFA4");

// 0x710051CFA4
void Fn_710051CFA4(Obj51CFA4* self, u8* a1, u8* a2, f32 f0) {
 alignas(16) u8 loc0[0x38];
 alignas(8) u8 loc38[0x58];
 u32 v0 = (u32)self->mUnk1C;
 u32 t0 = (u32)(v0 & 0xF8u);
 if (!(t0 != 0xD8u)) {
  u64 v1 = self->mUnk118;
  if (!(v1 != 0)) {
   u32 v2 = self->mUnk110;
   u64 v3 = self->mUnk30;
   if (!((u32)(v2 + 0x1u) == 0)) {
    u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
    u64 t2 = (u64)((u64)a1 + (t1 << 4));
    u64 t3 = (u64)((u8*)t2) + 0x570160ull;
    u64 v4 = At<u64>((void*)t3, 0x0);
    if (!(v4 == 0)) {
     u32 v5 = At<u32>((void*)v4, 0x18);
     if (!(v5 != v2)) {
      u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
      u32 t4 = (u32)(v6 & 0x6u);
      if (!(t4 != 0x2u)) {
       u64 v7 = At<u64>((void*)v4, 0x20);
       u32 v8 = At<u32>((void*)v7, 0xF8);
       if (!(v8 == 0)) {
        u64 v9 = At<u64>((void*)v7, 0x120);
        u64 v10 = At<u64>((void*)v9, 0x0);
        if (!(v10 == 0)) {
         u64 v11 = At<u64>((void*)v10, 0x0);
         u64 v12 = At<u64>((void*)v11, 0x88);
         u64 r0 = ((u64 (*)(u64))v12)(v10);
         if (r0 != 0) {
          u64 r1 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);  // cold
          At<void*>((void*)r1, 0x0) = G_71017B4718;  // cold
          At<u64>((void*)r1, 0x8) = r0;  // cold
          __atomic_add_fetch((u32*)((u8*)r0 + 0x10), 0x1u, __ATOMIC_ACQ_REL);  // cold
          u64 v13 = self->mUnk120;  // cold
          u64 m4;  // cold
          if (v13 != r1) {  // cold
           self->mUnk120 = r1;  // cold
           u64 m2;  // cold
           if (v13 == 0) {  // cold
            m2 = r1;  // cold
           } else {
            u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
            u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
            ((void (*)(u64))v15)(v13);  // warm 1
            u64 v16 = self->mUnk120;  // warm 1
            m2 = v16;  // warm 1
           }
           m4 = m2;  // warm 2
          } else {
           m4 = r1;  // warm 3
          }
          u64 v17 = self->mUnk1C0;  // warm 4
          At<u64>((void*)v17, 0x28) = m4;  // warm 4
          u64 v18 = At<u64>((void*)v3, 0x28);  // warm 4
          if (!(v18 == 0)) {  // warm 4
           u64 v19 = At<u64>((void*)v3, 0x18);  // warm 4
           u64 v20 = At<u64>((void*)v3, 0x20);  // warm 4
           At<u64>(loc38, 0x20) = v18;  // warm 4
           At<u64>(loc38, 0x10) = v19;  // warm 4
           At<u64>(loc38, 0x18) = v20;  // warm 4
           u64 m9;  // warm 4
           if (v20 != 0) {  // warm 4
            __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 4
            u64 v21 = At<u64>((void*)v3, 0x28);  // warm 4
            m9 = v21;  // warm 4
           } else {
            m9 = v18;  // warm 5
           }
           At<u32>(loc38, 0x28) = 0x0;  // warm 6
           u32 m16;  // warm 6
           if ((s32)(u32)m9 < (s32)0x1u) {  // warm 6
            m16 = 0x811C9DC5;  // warm 6
           } else {
            u64 v22 = At<u64>((void*)v3, 0x18);  // warm 7
            u32 m13;  // warm 7
            u64 l0 = v22;  // warm 7
            u64 l1 = m9;  // warm 7
            u64 l2 = 0x811C9DC5;  // warm 7
            for (;;) {  // warm 7
             u32 v23 = (u32)At<u8>((void*)l0, 0x0);  // warm 7
             u32 t13 = (u32)((u32)l1 - 0x1u);  // warm 7
             u32 t14 = (u32)((u32)l2 ^ v23);  // warm 7
             u32 t15 = (u32)(t14 * 0x1000193u);  // warm 7
             if ((u32)l1 != 0x1u) {  // warm 7
              u64 nl0 = (u64)((u64)l0 + 0x1);  // warm 7
              u64 nl1 = (u64)t13;  // warm 7
              u64 nl2 = (u64)t15;  // warm 7
              l0 = nl0;  // warm 7
              l1 = nl1;  // warm 7
              l2 = nl2;  // warm 7
              continue;
             } else {
              m13 = t15;  // warm 8
              break;
             }
            }
            m16 = m13;  // warm 9
           }
           At<u32>(loc38, 0x28) = m16;  // warm 10
           u64 r3 = Fn_LookupByKind64DB7C(r0, (loc38 + 0x10), 0x3);  // warm 10
           self->mUnk1C8 = (u32)r3;  // warm 10
           Fn_710041D920((loc38 + 0x10));  // warm 10
          }
         }
        }
       }
      }
     }
    }
   }
   u64 v24 = self->mUnk30;
   u32 v25 = At<u32>((void*)v24, 0x50);
   u64 m40;
   if (v25 == 0x1u) {
    m40 = (u64)(u64)a2;
    goto tail0;
   }
   {
    if (v25 == 0x2u) {
     u32 v26 = self->mUnk110;
     if ((u32)(v26 + 0x1u) == 0) {
      goto tail1;
     }
     u64 t16 = (u64)((u64)v26 & 0x1FFFFull);
     u64 t17 = (u64)((u64)a1 + (t16 << 4));
     u64 t18 = (u64)((u8*)t17) + 0x570160ull;
     u64 v27 = At<u64>((void*)t18, 0x0);
     if (v27 == 0) {
      goto tail1;
     }
     u32 v28 = At<u32>((void*)v27, 0x18);
     if (v28 != v26) {
      goto tail1;
     }
     u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
     u32 t19 = (u32)(v29 & 0x6u);
     if (t19 != 0x2u) {
      goto tail1;
     }
     u64 v30 = At<u64>((void*)v27, 0x20);
     u64 v31 = At<u64>((void*)v30, 0x38);
     m40 = v31;
     goto tail0;
    }
    {
     if (v25 != 0x3u) {
      goto tail1;
     }
     u32 v32 = self->mUnk1C8;
     if ((u32)(v32 + 0x1u) == 0) {
      goto tail1;
     }
     u64 v33 = self->mUnk120;
     u64 v34 = At<u64>((void*)v33, 0x0);
     u64 v35 = At<u64>((void*)v34, 0x30);
     ((void (*)(u64, void*, u32))v35)(v33, (loc38 + 0x10), (u64)v32);
     f32 v36 = At<f32>(loc38, 0x10);
     f32 v37 = At<f32>(loc38, 0x14);
     self->mUnk144 = v37;
     self->mUnk134 = v36;
     f32 v38 = At<f32>(loc38, 0x18);
     self->mUnk154 = v38;
     goto tail3;
    }
    tail1:;
    {
     u64 v39 = self->mUnk20;
     u64 v40 = At<u64>((void*)v39, 0x38);
     m40 = v40;
     goto tail0;
    }
    tail3:;
    goto tail4;
   }
   tail0:;
   {
    Fn_memcpy((u8*)self + 0x128, m40, 0x30);
   }
   tail4:;
   u32 v41 = At<u32>((void*)v24, 0x54);
   u32 t20 = (u32)(v41 - 0x1u);
   void* m126;
   if (t20 > 0x6u) {
    goto tail5;
   }
   {
    void* m121;
    switch (t20) {
    case 0:
     {
      u64 v42 = self->mUnk20;
      u64 v43 = At<u64>((void*)v42, 0x38);
      f32 v44 = At<f32>((void*)v43, 0x8);
      f32 v45 = At<f32>((void*)v43, 0x18);
      f32 v46 = At<f32>((void*)v43, 0x28);
      u64 v47 = At<u64>((void*)v43, 0x0);
      u64 v48 = At<u64>((void*)v43, 0x10);
      u64 v49 = At<u64>((void*)v43, 0x20);
      At<u64>(self, 0x128) = v47;
      At<u64>(self, 0x138) = v48;
      At<u64>(self, 0x148) = v49;
      self->mUnk130 = v44;
      self->mUnk140 = v45;
      self->mUnk150 = v46;
      m121 = a2;
     }
     break;
    case 4:
     {
      u32 v50 = self->mUnk110;
      if ((u32)(v50 + 0x1u) == 0) {
       goto tail5;
      }
      u64 t21 = (u64)((u64)v50 & 0x1FFFFull);
      u64 t22 = (u64)((u64)a1 + (t21 << 4));
      u64 t23 = (u64)((u8*)t22) + 0x570160ull;
      u64 v51 = At<u64>((void*)t23, 0x0);
      if (v51 == 0) {
       goto tail5;
      }
      u32 v52 = At<u32>((void*)v51, 0x18);
      if (v52 != v50) {
       goto tail5;
      }
      u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
      u32 t24 = (u32)(v53 & 0x6u);
      if (t24 != 0x2u) {
       goto tail5;
      }
      u64 v54 = At<u64>((void*)v51, 0x20);
      u64 v55 = At<u64>((void*)v54, 0x38);
      f32 v56 = At<f32>((void*)v55, 0x8);
      f32 v57 = At<f32>((void*)v55, 0x18);
      f32 v58 = At<f32>((void*)v55, 0x28);
      u64 v59 = At<u64>((void*)v55, 0x0);
      u64 v60 = At<u64>((void*)v55, 0x10);
      u64 v61 = At<u64>((void*)v55, 0x20);
      At<u64>(self, 0x128) = v59;
      At<u64>(self, 0x138) = v60;
      At<u64>(self, 0x148) = v61;
      self->mUnk130 = v56;
      self->mUnk140 = v57;
      self->mUnk150 = v58;
      m121 = a2;
     }
     break;
    case 2:
     {
      f32 v62 = At<f32>(a2, 0x8);
      f32 v63 = At<f32>(a2, 0x18);
      f32 v64 = At<f32>(G_71013BE560, 0);
      f32 v65 = At<f32>(a2, 0x20);
      f32 v66 = At<f32>(G_71013BEAE4, 0);
      f32 t25 = v62 * v66;
      f32 t26 = v63 * v66;
      f32 v67 = At<f32>(a2, 0x0);
      f32 v68 = At<f32>(a2, 0x4);
      f32 v69 = At<f32>(a2, 0x10);
      f32 v70 = At<f32>(a2, 0x14);
      f32 v71 = At<f32>(a2, 0x24);
      f32 v72 = At<f32>(a2, 0x28);
      At<f32>(self, 0x12C) = v68;
      f32 t27 = v67 * v64;
      At<f32>(self, 0x13C) = v70;
      f32 t28 = v69 * v64;
      f32 t29 = v65 * v64;
      At<f32>(self, 0x14C) = v71;
      f32 t30 = t27 - v62;
      f32 t31 = t28 - v63;
      f32 t32 = t25 - v67;
      f32 t33 = t26 - v69;
      self->mUnk130 = t30;
      self->mUnk140 = t31;
      At<f32>(self, 0x128) = t32;
      f32 t34 = v72 * v66;
      At<f32>(self, 0x138) = t33;
      f32 t35 = t34 - v65;
      At<f32>(self, 0x148) = t35;
      f32 t36 = t29 - v72;
      self->mUnk150 = t36;
      m121 = a2;
     }
     break;
    case 3:
     {
      f32 v73 = At<f32>(a2, 0x0);
      v4f t37 = vsetq_lane_f32(v73, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      u64 v74 = self->mUnk20;
      f32 v75 = At<f32>(a2, 0x4);
      v4f t38 = vsetq_lane_f32(v75, t37, 1);
      f32 v76 = At<f32>(a2, 0x8);
      v4f t39 = vsetq_lane_f32(v76, t38, 2);
      At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 0);
      At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 1);
      f32 v77 = At<f32>(a2, 0x10);
      f32 v78 = At<f32>(a2, 0x14);
      v4f t40 = vsetq_lane_f32(v78, vsetq_lane_f32(v77, vdupq_n_f32(0), 0), 1);
      f32 v79 = At<f32>(a2, 0x18);
      v4f t41 = vsetq_lane_f32(v79, t40, 2);
      At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 0);
      At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 1);
      f32 v80 = At<f32>(a2, 0x20);
      f32 v81 = At<f32>(a2, 0x24);
      v4f t42 = vsetq_lane_f32(v81, vsetq_lane_f32(v80, vdupq_n_f32(0), 0), 1);
      f32 v82 = At<f32>(a2, 0x28);
      v4f t43 = vsetq_lane_f32(v82, t42, 2);
      u32 v83 = self->mUnk110;
      At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t43), 0);
      At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t43), 1);
      u64 m51;
      if ((u32)(v83 + 0x1u) == 0) {
       goto tail9;  // warm 11
      }
      {
       u64 t44 = (u64)((u64)v83 & 0x1FFFFull);
       u64 t45 = (u64)((u64)a1 + (t44 << 4));
       u64 t46 = (u64)((u8*)t45) + 0x570160ull;
       u64 v84 = At<u64>((void*)t46, 0x0);
       if (v84 == 0) {
        goto tail9;  // warm 12
       }
       u32 v85 = At<u32>((void*)v84, 0x18);
       if (v85 != v83) {
        goto tail9;  // warm 13
       }
       u32 v86 = (u32)At<u8>((void*)v84, 0x1C);
       u32 t47 = (u32)(v86 & 0x6u);
       if (t47 != 0x2u) {
        goto tail9;  // warm 14
       }
       m51 = v84;
       goto tail12;
      }
      tail9:;
      {
       At<u8>(loc38, 0x40) = 0x0;
       m51 = v74;
      }
      tail12:;
      new ((loc38 + 0x10)) Result(Fn_71005D0060(a1, m51));
      f32 v87 = At<f32>(loc38, 0x1C);
      f32 v88 = At<f32>(a2, 0xC);
      f32 t48 = v87 - v88;
      u32 t49 = __builtin_bit_cast(u32, t48);
      v4f m109;
      v4f m108;
      v4f m107;
      if ((u32)(0x7F800000u & (u32)~t49) == 0) {
       u64 v89 = At<u64>(loc0, 0x10);  // warm 15
       u64 v90 = At<u64>(loc0, 0x18);  // warm 15
       u64 v91 = At<u64>(loc0, 0x20);  // warm 15
       u64 v92 = At<u64>(loc0, 0x28);  // warm 15
       u64 v93 = At<u64>(loc0, 0x0);  // warm 15
       u64 v94 = At<u64>(loc0, 0x8);  // warm 15
       m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92)));  // warm 15
       m108 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90)));  // warm 15
       m107 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94)));  // warm 15
      } else {
       f32 v95 = At<f32>(loc38, 0x2C);
       f32 v96 = At<f32>(a2, 0x1C);
       f32 t50 = v95 - v96;
       u64 v97 = At<u64>(loc0, 0x10);
       u64 v98 = At<u64>(loc0, 0x18);
       u64 v99 = At<u64>(loc0, 0x20);
       u64 v100 = At<u64>(loc0, 0x28);
       u64 v101 = At<u64>(loc0, 0x0);
       u64 v102 = At<u64>(loc0, 0x8);
       u32 t51 = __builtin_bit_cast(u32, t50);
       v4f m100;
       v4f m99;
       v4f m98;
       if ((u32)(0x7F800000u & (u32)~t51) == 0) {
        m100 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100)));
        m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98)));
        m98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102)));
       } else {
        f32 v103 = At<f32>(loc38, 0x3C);
        f32 v104 = At<f32>(a2, 0x2C);
        f32 t52 = v103 - v104;
        u32 t53 = __builtin_bit_cast(u32, t52);
        v4f m91;
        v4f m90;
        v4f m89;
        if ((u32)(0x7F800000u & (u32)~t53) == 0) {
         m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100)));
         m90 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98)));
         m89 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102)));
        } else {
         f32 t54 = t50 * t50;
         f32 t55 = __builtin_elementwise_fma(t48, t48, t54);
         f32 v105 = At<f32>(G_71013BE960, 0);
         f32 t56 = __builtin_elementwise_fma(t52, t52, t55);
         v4f m82;
         v4f m81;
         v4f m80;
         if (!(t56 >= v105)) {
          m82 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100)));
          m81 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98)));
          m80 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v101), vcreate_u64(v102)));
         } else {
          v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 1);
          f32 v106 = At<f32>(loc38, 0x14);
          f32 v107 = At<f32>(loc38, 0x24);
          f32 v108 = At<f32>(loc38, 0x34);
          v4f t58 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
          v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
          v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t58), 0), vreinterpretq_u64_f32(t57), 1));
          v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t60, t59)), vdup_n_f32(0));
          v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
          v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
          v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
          v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
          v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
          v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
          v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t68)), vdup_n_f32(0));
          f32 v109 = At<f32>(a2, 0x28);
          At<f32>(loc38, 0x18) = v109;
          v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
          f32 v110 = At<f32>(a2, 0x8);
          f32 v111 = At<f32>(a2, 0x18);
          v4f t71 = vmulxq_laneq_f32(t61, t70, 0);
          At<f32>(loc38, 0x10) = v110;
          At<f32>(loc38, 0x14) = v111;
          At<f64>(loc38, 0x48) = vgetq_lane_f64(vreinterpretq_f64_f32(t71), 0);
          At<f32>(loc38, 0x50) = vgetq_lane_f32(t71, 2);
          Floats4f r8 = Fn_71001B8A40((loc38 + 0x10), (loc38 + 0x48));
          f32 t72 = r8.f1 + r8.f1;
          f32 t73 = r8.f2 + r8.f2;
          f32 t74 = r8.f3 + r8.f3;
          f32 t75 = r8.f0 * t72;
          f32 t76 = r8.f0 * t73;
          f32 t77 = r8.f1 * t72;
          f32 t78 = r8.f2 * t72;
          f32 t79 = r8.f3 * t72;
          f32 t80 = r8.f0 * t74;
          f32 t81 = r8.f2 * t73;
          f32 t82 = r8.f3 * t73;
          f32 t83 = r8.f3 * t74;
          f32 t84 = t79 + t76;
          f32 t85 = t79 - t76;
          f32 t86 = t78 - t80;
          f32 t87 = t78 + t80;
          f32 t88 = t82 - t75;
          f32 t89 = t75 + t82;
          f32 t90 = 1.0f - t81;
          f32 t91 = 1.0f - t77;
          f32 v112 = At<f32>(a2, 0x0);
          v4f t92 = vsetq_lane_f32(v112, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          f32 v113 = At<f32>(a2, 0x10);
          f32 v114 = At<f32>(a2, 0x20);
          f32 t93 = t90 - t83;
          f32 t94 = t91 - t83;
          f32 t95 = t91 - t81;
          f32 v115 = At<f32>(a2, 0x4);
          v4f t96 = vsetq_lane_f32(v115, t92, 1);
          f32 v116 = At<f32>(a2, 0x14);
          v4f t97 = vsetq_lane_f32(v116, vsetq_lane_f32(v113, vdupq_n_f32(0), 0), 1);
          f32 v117 = At<f32>(a2, 0x24);
          v4f t98 = vsetq_lane_f32(v117, vsetq_lane_f32(v114, vdupq_n_f32(0), 0), 1);
          f32 v118 = At<f32>(a2, 0x8);
          v4f t99 = vsetq_lane_f32(v118, t96, 2);
          f32 v119 = At<f32>(a2, 0x18);
          v4f t100 = vsetq_lane_f32(v119, t97, 2);
          f32 v120 = At<f32>(a2, 0x28);
          v4f t101 = vsetq_lane_f32(v120, t98, 2);
          v4f t102 = vmulq_laneq_f32(t99, vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0);
          v4f t103 = vfmaq_laneq_f32(t102, t100, vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0);
          v4f t104 = vmulq_laneq_f32(t99, vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0);
          v4f t105 = vfmaq_laneq_f32(t104, t100, vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0);
          v4f t106 = vfmaq_laneq_f32(t103, t101, vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0);
          v4f t107 = vfmaq_laneq_f32(t105, t101, vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0);
          v4f t108 = vaddq_f32(t106, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
          v4f t109 = vmulq_laneq_f32(t99, vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0);
          v4f t110 = vfmaq_laneq_f32(t109, t100, vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0);
          v4f t111 = vaddq_f32(t107, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
          v4f t112 = vfmaq_laneq_f32(t110, t101, vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0);
          f32 t113 = -(vgetq_lane_f32(t108, 0));
          v4f t114 = vaddq_f32(t112, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
          f32 t115 = -(vgetq_lane_f32(t111, 0));
          v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          f32 t117 = -(vgetq_lane_f32(t114, 0));
          v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 1);
          v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
          v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), t116, 1);
          v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
          f32 t123 = vgetq_lane_f32(t108, 2);
          v4f t124 = vcombine_f32(vget_low_f32(vaddq_f32(t122, t119)), vdup_n_f32(0));
          v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), t121, 2);
          f32 t126 = -(t123);
          f32 t127 = vgetq_lane_f32(t114, 2);
          v4f t128 = vcombine_f32(vpadd_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
          v4f t129 = vcombine_f32(vrsqrte_f32(vget_low_f32(t128)), vdup_n_f32(0));
          v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t129)), vdup_n_f32(0));
          v4f t131 = vcombine_f32(vrsqrts_f32(vget_low_f32(t128), vget_low_f32(t130)), vdup_n_f32(0));
          v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t129), vget_low_f32(t131)), vdup_n_f32(0));
          v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
          v4f t134 = vcombine_f32(vrsqrts_f32(vget_low_f32(t128), vget_low_f32(t133)), vdup_n_f32(0));
          v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t134)), vdup_n_f32(0));
          f32 t136 = vgetq_lane_f32(t111, 2);
          v4f t137 = vmulxq_laneq_f32(t125, t135, 0);
          f32 t138 = t126 * vgetq_lane_f32(t137, 2);
          f32 t139 = __builtin_elementwise_fma(t127, vgetq_lane_f32(t137, 1), t138);
          f32 t140 = -(t127);
          f32 t141 = t140 * vgetq_lane_f32(t137, 0);
          f32 t142 = vgetq_lane_f32(t137, 1);
          f32 t143 = __builtin_elementwise_fma(t136, vgetq_lane_f32(t137, 2), t141);
          f32 t144 = -(t136);
          f32 t145 = vgetq_lane_f32(t137, 2);
          f32 t146 = t144 * vgetq_lane_f32(t137, 1);
          f32 t147 = __builtin_elementwise_fma(t123, vgetq_lane_f32(t137, 0), t146);
          v4f t148 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t143, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t139, vdupq_n_f32(0), 0), 1);
          v4f t150 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t147, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
          v4f t151 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t143, vdupq_n_f32(0), 0), 0), t148, 1);
          v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t149), vget_low_f32(t149)), vdup_n_f32(0));
          v4f t153 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t147, vdupq_n_f32(0), 0), 0), t151, 2);
          v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
          v4f t155 = vcombine_f32(vget_low_f32(vaddq_f32(t154, t152)), vdup_n_f32(0));
          v4f t156 = vcombine_f32(vpadd_f32(vget_low_f32(t155), vget_low_f32(t155)), vdup_n_f32(0));
          v4f t157 = vcombine_f32(vrsqrte_f32(vget_low_f32(t156)), vdup_n_f32(0));
          v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
          v4f t159 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
          v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
          v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t160)), vdup_n_f32(0));
          v4f t162 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t161)), vdup_n_f32(0));
          f32 t163 = -(vgetq_lane_f32(t137, 0));
          v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 0), t111, 0);
          v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
          f32 t166 = -(t142);
          v4f t167 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t166, vdupq_n_f32(0), 0), 0), t108, 0);
          v4f t168 = vmulxq_laneq_f32(t153, t165, 0);
          f32 t169 = t166 * vgetq_lane_f32(t168, 2);
          f32 t170 = -(t145);
          f32 t171 = __builtin_elementwise_fma(t145, vgetq_lane_f32(t168, 1), t169);
          f32 t172 = t170 * vgetq_lane_f32(t168, 0);
          v4f t173 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t170, vdupq_n_f32(0), 0), 0), t114, 0);
          f32 t174 = __builtin_elementwise_fma(vgetq_lane_f32(t137, 0), vgetq_lane_f32(t168, 2), t172);
          f32 t175 = t163 * vgetq_lane_f32(t168, 1);
          f32 t176 = __builtin_elementwise_fma(t142, vgetq_lane_f32(t168, 0), t175);
          f32 t177 = -(v108 * t171);
          v4f t178 = vsetq_lane_f32(vgetq_lane_f32(t168, 0), t164, 1);
          f32 t179 = -(v107 * t176);
          f32 t180 = __builtin_elementwise_fma(t174, v108, t179);
          f32 t181 = __builtin_elementwise_fma(t176, v106, t177);
          u32 t182 = __builtin_bit_cast(u32, t180);
          v4f t183 = vsetq_lane_f32(vgetq_lane_f32(t168, 1), t167, 1);
          u32 t184 = (u32)(0x7F800000u & ~ t182);
          v4f t185 = vsetq_lane_f32(vgetq_lane_f32(t168, 2), t173, 1);
          f32 t186 = -(v106 * t174);
          f32 t187 = __builtin_elementwise_fma(t171, v107, t186);
          v4f t188 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t171, vdupq_n_f32(0), 0), 0), t178, 2);
          v4f t189 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0), t183, 2);
          u32 t190 = __builtin_bit_cast(u32, t181);
          v4f t191 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t176, vdupq_n_f32(0), 0), 0), t185, 2);
          u32 t192 = (u32)(0x7F800000u & ~ t190);
          u32 t193 = __builtin_bit_cast(u32, t187);
          u32 t194 = (u32)(0x7F800000u & ~ t193);
          v4f m70;
          v4f m69;
          v4f m68;
          if (((t184 != 0x0u) ? t192 != 0x0u : 0) ? t194 == 0x0u : 1) {
           m70 = t188;
           m69 = t189;
           m68 = t191;
          } else {
           f32 t195 = t181 * t181;
           f32 t196 = __builtin_elementwise_fma(t180, t180, t195);
           f32 t197 = __builtin_elementwise_fma(t187, t187, t196);
           v4f m58;
           v4f m57;
           v4f m56;
           if (!(t197 >= v105)) {
            m58 = t188;
            m57 = t189;
            m56 = t191;
           } else {
            v4f t198 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t181, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t180, vdupq_n_f32(0), 0), 1);
            v4f t199 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t187, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t200 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
            v4f t201 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t199), 0), vreinterpretq_u64_f32(t198), 1));
            v4f t202 = vcombine_f32(vmul_f32(vget_low_f32(t199), vget_low_f32(t199)), vdup_n_f32(0));
            v4f t203 = vcombine_f32(vget_low_f32(vaddq_f32(t202, t200)), vdup_n_f32(0));
            v4f t204 = vcombine_f32(vpadd_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
            v4f t205 = vcombine_f32(vrsqrte_f32(vget_low_f32(t204)), vdup_n_f32(0));
            v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
            v4f t207 = vcombine_f32(vrsqrts_f32(vget_low_f32(t204), vget_low_f32(t206)), vdup_n_f32(0));
            v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t207)), vdup_n_f32(0));
            v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
            v4f t210 = vcombine_f32(vrsqrts_f32(vget_low_f32(t204), vget_low_f32(t209)), vdup_n_f32(0));
            v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
            v4f t212 = vmulxq_laneq_f32(t201, t211, 0);
            f32 t213 = vgetq_lane_f32(t212, 2);
            f32 t214 = -(vgetq_lane_f32(t212, 0));
            f32 t215 = vgetq_lane_f32(t212, 1);
            f32 t216 = -(t213);
            f32 t217 = -(t215);
            v4f t218 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t214, vdupq_n_f32(0), 0), 0), t188, 0);
            v4f t219 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t216, vdupq_n_f32(0), 0), 0), t191, 0);
            f32 t220 = -(t174);
            v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t217, vdupq_n_f32(0), 0), 0), t189, 0);
            f32 t222 = t220 * vgetq_lane_f32(t212, 2);
            f32 t223 = __builtin_elementwise_fma(t176, vgetq_lane_f32(t212, 1), t222);
            f32 t224 = -(t176);
            f32 t225 = t224 * vgetq_lane_f32(t212, 0);
            f32 t226 = __builtin_elementwise_fma(t171, vgetq_lane_f32(t212, 2), t225);
            f32 t227 = -(t171);
            f32 t228 = t227 * vgetq_lane_f32(t212, 1);
            f32 t229 = __builtin_elementwise_fma(t174, vgetq_lane_f32(t212, 0), t228);
            v4f t230 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t223, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t231 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t226, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t223, vdupq_n_f32(0), 0), 1);
            v4f t232 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t226, vdupq_n_f32(0), 0), 0), t230, 1);
            v4f t233 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t229, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(t233), vget_low_f32(t233)), vdup_n_f32(0));
            v4f t235 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t229, vdupq_n_f32(0), 0), 0), t232, 2);
            v4f t236 = vcombine_f32(vmul_f32(vget_low_f32(t231), vget_low_f32(t231)), vdup_n_f32(0));
            v4f t237 = vcombine_f32(vget_low_f32(vaddq_f32(t234, t236)), vdup_n_f32(0));
            v4f t238 = vcombine_f32(vpadd_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
            v4f t239 = vcombine_f32(vrsqrte_f32(vget_low_f32(t238)), vdup_n_f32(0));
            v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t239)), vdup_n_f32(0));
            v4f t241 = vcombine_f32(vrsqrts_f32(vget_low_f32(t238), vget_low_f32(t240)), vdup_n_f32(0));
            v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(t239), vget_low_f32(t241)), vdup_n_f32(0));
            v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
            v4f t244 = vcombine_f32(vrsqrts_f32(vget_low_f32(t238), vget_low_f32(t243)), vdup_n_f32(0));
            v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
            v4f t246 = vmulxq_laneq_f32(t235, t245, 0);
            v4f t247 = vsetq_lane_f32(vgetq_lane_f32(t246, 0), t218, 1);
            v4f t248 = vsetq_lane_f32(vgetq_lane_f32(t246, 1), t221, 1);
            v4f t249 = vsetq_lane_f32(vgetq_lane_f32(t246, 2), t219, 1);
            m58 = t247;
            m57 = t248;
            m56 = t249;
           }
           m70 = m58;
           m69 = m57;
           m68 = m56;
          }
          m82 = m70;
          m81 = m69;
          m80 = m68;
         }
         m91 = m82;
         m90 = m81;
         m89 = m80;
        }
        m100 = m91;
        m99 = m90;
        m98 = m89;
       }
       m109 = m100;
       m108 = m99;
       m107 = m98;
      }
      At<f64>(self, 0x128) = vgetq_lane_f64(vreinterpretq_f64_f32(m109), 0);
      At<f64>(self, 0x138) = vgetq_lane_f64(vreinterpretq_f64_f32(m108), 0);
      self->mUnk130 = vgetq_lane_f32(m109, 2);
      At<f64>(self, 0x148) = vgetq_lane_f64(vreinterpretq_f64_f32(m107), 0);
      self->mUnk140 = vgetq_lane_f32(m108, 2);
      self->mUnk150 = vgetq_lane_f32(m107, 2);
      m121 = a2;
     }
     break;
    case 1:
     {
      f32 v121 = At<f32>(a2, 0x8);
      f32 v122 = At<f32>(a2, 0x18);
      u64 v123 = At<u64>(a2, 0x0);
      u64 v124 = At<u64>(a2, 0x10);
      u64 v125 = At<u64>(a2, 0x20);
      f32 v126 = At<f32>(a2, 0x28);
      At<u64>(self, 0x128) = v123;
      At<u64>(self, 0x138) = v124;
      At<u64>(self, 0x148) = v125;
      self->mUnk130 = v121;
      self->mUnk140 = v122;
      self->mUnk150 = v126;
      m121 = a2;
     }
     break;
    case 5:
     {
      u32 v127 = self->mUnk110;
      if ((u32)(v127 + 0x1u) == 0) {
       goto tail5;
      }
      u64 t250 = (u64)((u64)v127 & 0x1FFFFull);
      u64 t251 = (u64)((u64)a1 + (t250 << 4));
      u64 t252 = (u64)((u8*)t251) + 0x570160ull;
      u64 v128 = At<u64>((void*)t252, 0x0);
      if (v128 == 0) {
       goto tail5;
      }
      u32 v129 = At<u32>((void*)v128, 0x18);
      if (v129 != v127) {
       goto tail5;
      }
      u32 v130 = (u32)At<u8>((void*)v128, 0x1C);
      u32 t253 = (u32)(v130 & 0x6u);
      if (t253 != 0x2u) {
       goto tail5;
      }
      u64 v131 = At<u64>((void*)v128, 0x20);
      f32 v132 = At<f32>(G_71013BE560, 0);
      f32 v133 = At<f32>(G_71013BEAE4, 0);
      u64 v134 = At<u64>((void*)v131, 0x38);
      f32 v135 = At<f32>((void*)v134, 0x8);
      f32 v136 = At<f32>((void*)v134, 0x0);
      f32 v137 = At<f32>((void*)v134, 0x4);
      f32 v138 = At<f32>((void*)v134, 0x10);
      f32 v139 = At<f32>((void*)v134, 0x14);
      f32 v140 = At<f32>((void*)v134, 0x18);
      f32 v141 = At<f32>((void*)v134, 0x20);
      f32 t254 = v135 * v133;
      f32 t255 = v136 * v132;
      f32 v142 = At<f32>((void*)v134, 0x24);
      f32 v143 = At<f32>((void*)v134, 0x28);
      f32 t256 = v138 * v132;
      f32 t257 = v141 * v132;
      f32 t258 = v140 * v133;
      f32 t259 = v143 * v133;
      At<f32>(self, 0x12C) = v137;
      At<f32>(self, 0x13C) = v139;
      At<f32>(self, 0x14C) = v142;
      f32 t260 = t254 - v136;
      f32 t261 = t259 - v141;
      f32 t262 = t255 - v135;
      f32 t263 = t256 - v140;
      f32 t264 = t257 - v143;
      At<f32>(self, 0x128) = t260;
      f32 t265 = t258 - v138;
      self->mUnk130 = t262;
      self->mUnk140 = t263;
      At<f32>(self, 0x148) = t261;
      self->mUnk150 = t264;
      At<f32>(self, 0x138) = t265;
      m121 = a2;
     }
     break;
    case 6:
     {
      u32 v144 = self->mUnk1C8;
      if ((u32)(v144 + 0x1u) == 0) {
       u64 v145 = self->mUnk20;
       u64 v146 = At<u64>((void*)v145, 0x38);
       f32 v147 = At<f32>((void*)v146, 0x8);
       f32 v148 = At<f32>((void*)v146, 0x18);
       f32 v149 = At<f32>((void*)v146, 0x28);
       u64 v150 = At<u64>((void*)v146, 0x0);
       u64 v151 = At<u64>((void*)v146, 0x10);
       u64 v152 = At<u64>((void*)v146, 0x20);
       At<u64>(self, 0x128) = v150;
       At<u64>(self, 0x138) = v151;
       At<u64>(self, 0x148) = v152;
       self->mUnk130 = v147;
       self->mUnk140 = v148;
       self->mUnk150 = v149;
      } else {
       u64 v153 = self->mUnk120;
       u64 v154 = At<u64>((void*)v153, 0x0);
       u64 v155 = At<u64>((void*)v154, 0x38);
       ((void (*)(u64, void*, u32, f32, f32))v155)(v153, (loc38 + 0x10), (u64)v144, JUNK_S(0), JUNK_S(1));
       f32 v156 = At<f32>(loc38, 0x18);
       f32 v157 = At<f32>(loc38, 0x1C);
       f32 t266 = v157 + v157;
       f32 v158 = At<f32>(loc38, 0x10);
       f32 v159 = At<f32>(loc38, 0x14);
       f32 t267 = v159 + v159;
       f32 t268 = v156 + v156;
       f32 t269 = v158 * t267;
       f32 t270 = v159 * t267;
       f32 t271 = v156 * t268;
       f32 t272 = v158 * t268;
       f32 t273 = v158 * t266;
       f32 t274 = t267 * v156;
       f32 t275 = t267 * v157;
       f32 t276 = t268 * v157;
       f32 t277 = v157 * t266;
       f32 t278 = t274 - t273;
       f32 t279 = t274 + t273;
       f32 t280 = 1.0f - t271;
       f32 t281 = t275 + t272;
       f32 t282 = t275 - t272;
       f32 t283 = t269 + t276;
       At<f32>(self, 0x138) = t279;
       f32 t284 = 1.0f - t270;
       f32 t285 = t276 - t269;
       f32 t286 = t280 - t277;
       At<f32>(self, 0x12C) = t278;
       self->mUnk130 = t281;
       At<f32>(self, 0x148) = t282;
       At<f32>(self, 0x14C) = t283;
       f32 t287 = t284 - t277;
       self->mUnk140 = t285;
       At<f32>(self, 0x128) = t286;
       At<f32>(self, 0x13C) = t287;
       f32 t288 = t284 - t271;
       self->mUnk150 = t288;
      }
      m121 = a2;
     }
     break;
    }
    m126 = m121;
    goto tail16;
   }
   tail5:;
   {
    Fn_710051E104((u8*)self + 0x128, G_71013BFA50);
    m126 = a2;
   }
   tail16:;
   u64 v160 = self->mUnk30;
   f32 t289 = f0 / 120.0f;
   u32 v161 = (u32)At<u8>((void*)v160, 0x6A);
   f32 t290 = t289 + -1.0f;
   f32 t291 = (t290 >= 0.0f) ? 1.0f : t289;
   f32 t292 = 0.0f - t291;
   f32 t293 = (t292 >= 0.0f) ? 0.0f : t291;
   f32 m135;
   f32 m131;
   f32 m133;
   f32 m132;
   f32 m134;
   if (!(v161 != 0)) {
    m131 = 0.0f;
    m132 = t292;
    goto tail17;
   }
   {
    f32 v162 = self->mUnk134;
    f32 v163 = self->mUnk144;
    f32 v164 = At<f32>((void*)m126, 0xC);
    f32 t294 = v162 - v164;
    f32 v165 = At<f32>((void*)m126, 0x1C);
    f32 v166 = self->mUnk154;
    f32 v167 = At<f32>((void*)m126, 0x2C);
    f32 t295 = v163 - v165;
    f32 t296 = v166 - v167;
    f32 t297 = t295 * t295;
    f32 t298 = __builtin_elementwise_fma(t294, t294, t297);
    f32 v168 = self->mUnk1CC;
    f32 t299 = __builtin_elementwise_fma(t296, t296, t298);
    if (t299 <= v168) {
     m131 = t299;
     m132 = v168;
     goto tail17;
    }
    f32 v169 = self->mUnk1D0;
    f32 m130;
    f32 m128;
    f32 m129;
    if (t299 >= v169) {
     m130 = 0.0f;
     m128 = t299;
     m129 = v168;
    } else {
     f32 t300 = t299 - v168;
     f32 t301 = v169 - v168;
     f32 t302 = t300 / t301;
     f32 t303 = 1.0f - t302;
     f32 t304 = t293 * t303;
     m130 = t304;
     m128 = t303;
     m129 = t301;
    }
    m135 = m130;
    m133 = m128;
    m134 = m129;
    goto tail18;
   }
   tail17:;
   {
    m135 = t293;
    m133 = m131;
    m134 = m132;
   }
   tail18:;
   u32 v170 = (u32)At<u8>((void*)v3, 0x68);
   if ((m135 <= 0.0f) ? v170 == 0x0u : 0) {
    u64 v171 = self->mUnk20;  // warm 16
    Fn_71006BAB18((u8*)a1 + 0x38, v171, 0x0);  // warm 16
   } else {
    At<u64>(loc38, 0x8) = 0x200000001;
    u64 v172 = self->mUnk20;
    u64 v173 = At<u64>((void*)v172, 0x90);
    u64 r12 = Fn_7100417CFC((u8*)v160 + 0x8, (u8*)v173 + 0x10, (loc38 + 0x8), G_71018269C8, 0x0, 0x0, 0x1, 0.0f);
    if (!(r12 == 0)) {
     u64 v174 = (u64)(s32)At<u32>((void*)v160, 0x40);
     if ((u32)v174 != 0) {
      u64 v175 = At<u64>((void*)v160, 0x48);  // warm 17
      u64 t305 = (u64)((u64)(s64)(s32)(u32)v174 * (u64)(s64)(s32)0x34u);  // warm 17
      u64 l3 = (u64)((u64)v175 + 0x20);  // warm 17
      u64 l4 = t305;  // warm 17
      for (;;) {  // warm 17
       u64 r13 = Fn_71007129FC(r12, (u8*)l3 - 0x20);  // warm 17
       if (!((u32)r13 > 0x3u)) {  // warm 17
        switch ((u32)r13) {  // warm 17
        case 0:
         {
          u64 r14 = Fn_7100712988(r12, (u8*)l3 - 0x20);  // warm 18
          At<u16>(loc38, 0x10) = (u16)(u32)r14;  // warm 18
          f32 v176 = At<f32>((void*)l3, 0xC);  // warm 18
          Fn_710011D5C0(r12, (loc38 + 0x10), v176);  // warm 18
         }
         break;
        case 1:
         {
          u64 r16 = Fn_7100712B64(r12, (u8*)l3 - 0x20);  // warm 19
          At<u16>(loc38, 0x10) = (u16)(u32)r16;  // warm 19
          u32 v177 = At<u32>((void*)l3, 0x10);  // warm 19
          Fn_7100580C20(r12, (loc38 + 0x10), (u64)v177);  // warm 19
         }
         break;
        case 2:
         {
          u64 r18 = Fn_7100712A74(r12, (u8*)l3 - 0x20);  // warm 20
          At<u16>(loc38, 0x10) = (u16)(u32)r18;  // warm 20
          Fn_71004182F8(r12, (loc38 + 0x10), (u8*)l3 - 0x10);  // warm 20
         }
         break;
        case 3:
         {
          u64 r20 = Fn_7100712AEC(r12, (u8*)l3 - 0x20);  // warm 21
          At<u16>(loc38, 0x10) = (u16)(u32)r20;  // warm 21
          Fn_7100350DB4(r12, (loc38 + 0x10), l3);  // warm 21
         }
         break;
        }
       }
       u64 t306 = (u64)(l4 - 0x34ull);  // warm 22
       if (l4 == 0x34ull) {  // warm 22
        break;
       } else {
        u64 nl3 = (u64)((u64)l3 + 0x34);  // warm 23
        u64 nl4 = t306;  // warm 23
        l3 = nl3;  // warm 23
        l4 = nl4;  // warm 23
        continue;
       }
      }
     }
    }
    u64 v178 = self->mUnk118;
    u64 m158;
    u64 m156;
    if (v178 != r12) {
     self->mUnk118 = r12;
     u64 m155;
     u64 m153;
     if (v178 == 0) {
      m155 = r12;
      m153 = v178;
     } else {
      u64 v179 = At<u64>((void*)v178, 0x0);
      u64 v180 = At<u64>((void*)v179, 0x8);
      u64 r22 = ((u64 (*)(u64))v180)(v178);
      u64 v181 = self->mUnk118;
      m155 = v181;
      m153 = r22;
     }
     m158 = m155;
     m156 = m153;
    } else {
     m158 = r12;
     m156 = v178;
    }
    if (!(m158 == 0)) {
     u64 v182 = (u64)(s32)At<u32>((void*)m158, 0x28);
     u64 m162;
     if ((u32)v182 == 0) {
      m162 = m156;
     } else {
      u64 v183 = At<u64>((void*)m158, 0x30);
      u64 t307 = (u64)(v182 << 3);
      u64 m160;
      u64 l5 = m156;
      u64 l6 = v183;
      u64 l7 = t307;
      for (;;) {
       u64 v184 = At<u64>((void*)l6, 0x0);
       u64 v185 = At<u64>((void*)v184, 0x0);
       u8 t308 = __atomic_load_n((u8*)((u8*)v185 + 0x178), __ATOMIC_ACQUIRE);
       u64 m159;
       if ((((u32)t308 >> 0) & 1) != 0) {
        u64 r23 = Fn_RunJobsOf22F6C0(v185);  // warm 24
        m159 = r23;  // warm 24
       } else {
        m159 = v185;
       }
       u64 t309 = (u64)(l7 - 0x8ull);
       if (l7 != 0x8ull) {
        u64 nl5 = m159;
        u64 nl6 = (u64)((u64)l6 + 0x8);
        u64 nl7 = t309;
        l5 = nl5;
        l6 = nl6;
        l7 = nl7;
        continue;
       } else {
        m160 = m159;
        break;
       }
      }
      m162 = m160;
     }
     u64 v186 = At<u64>((void*)m158, 0x8);
     if (!(v186 != 0)) {
      u64 v187 = (u64)(s32)At<u32>((void*)m158, 0x28);
      if (!((u32)v187 == 0)) {
       u64 v188 = At<u64>((void*)m158, 0x30);
       u64 t310 = (u64)(v187 << 3);
       u64 l8 = m162;
       u64 l9 = v188;
       u64 l10 = t310;
       for (;;) {
        u64 v189 = At<u64>((void*)l9, 0x0);
        u64 v190 = At<u64>((void*)v189, 0x0);
        u8 t311 = __atomic_load_n((u8*)((u8*)v190 + 0x178), __ATOMIC_ACQUIRE);
        u64 m164;
        if ((((u32)t311 >> 0) & 1) != 0) {
         u64 r24 = Fn_RunJobsOf22F6C0(v190);  // warm 25
         m164 = r24;  // warm 25
        } else {
         m164 = v190;
        }
        u64 t312 = (u64)(l10 - 0x8ull);
        if (l10 != 0x8ull) {
         u64 nl8 = m164;
         u64 nl9 = (u64)((u64)l9 + 0x8);
         u64 nl10 = t312;
         l8 = nl8;
         l9 = nl9;
         l10 = nl10;
         continue;
        } else {
         break;
        }
       }
      }
      u32 v191 = At<u32>((void*)m158, 0x18);
      if (!(v191 != 0)) {
       self->mUnk1D8 = 0x1;
      }
     }
     u64 v192 = self->mUnk118;
     u64 v193 = At<u64>((void*)v192, 0x128);
     u64 v194 = At<u64>((void*)v193, 0xF8);
     u64 m179;
     u64 m178;
     if (v194 == 0) {
      goto tail19;
     }
     {
      u32 v195 = At<u32>((void*)v194, 0x0);
      if ((s32)v195 < (s32)0x1u) {
       goto tail19;
      }
      u64 v196 = At<u64>((void*)v194, 0x8);
      u64 v197 = At<u64>((void*)v194, 0x18);
      u64 m176;
      u64 m175;
      u64 l11 = 0x0;
      u64 l12 = (u64)((u64)v196 + 0x8);
      u64 l13 = v197;
      for (;;) {
       u32 v198 = (u32)At<u8>((void*)l13, 0x0);
       if ((u32)(v198 & 0x7u) != 0) {
        goto tail21;
       } else {
        u64 v199 = At<u64>((void*)l12, -0x8);
        if (v199 == 0x462BEB62511032FAull) {
         u64 v200 = At<u64>((void*)l12, 0x0);
         if (v200 != 0x4CAA8599F72A379Dull) {
          goto tail21;
         } else {
          At<u16>(loc38, 0x4) = (u16)(u32)l11;
          if ((u32)(0xFFFFu & (u32)~(u32)l11) == 0) {
           m176 = v194;
           m175 = v192;
           break;
          } else {
           Fn_710011D5C0(v192, (loc38 + 0x4), m135);
           u64 v201 = self->mUnk118;
           u64 v202 = At<u64>((void*)v201, 0x128);
           u64 v203 = At<u64>((void*)v202, 0xF8);
           m176 = v203;
           m175 = v201;
           break;
          }
         }
        } else {
         goto tail21;
        }
       }
       tail21:;
       {
        if ((u64)v195 != (u64)((u64)l11 + 0x1)) {
         u64 nl11 = (u64)((u64)l11 + 0x1);
         u64 nl12 = (u64)((u64)l12 + 0x10);
         u64 nl13 = (u64)((u64)l13 + 0x8);
         l11 = nl11;
         l12 = nl12;
         l13 = nl13;
         continue;
        } else {
         goto tail19;
        }
       }
      }
      m179 = m176;
      m178 = m175;
      goto tail24;
     }
     tail19:;
     {
      At<u16>(loc38, 0x4) = 0xFFFF;
      m179 = v194;
      m178 = v192;
     }
     tail24:;
     u64 m218;
     if (m179 == 0) {
      goto tail25;
     }
     {
      u32 v204 = At<u32>((void*)m179, 0x0);
      if ((s32)v204 < (s32)0x1u) {
       goto tail25;
      }
      u64 v205 = At<u64>((void*)m179, 0x8);
      u64 v206 = At<u64>((void*)m179, 0x18);
      u64 m214;
      u64 l14 = 0x0;
      u64 l15 = (u64)((u64)v205 + 0x8);
      u64 l16 = v206;
      for (;;) {
       u32 v207 = At<u32>((void*)l16, 0x0);
       u32 t313 = (u32)(v207 & 0x7u);
       if (t313 != 0x3u) {
        goto tail27;
       } else {
        u64 v208 = At<u64>((void*)l15, -0x8);
        if (v208 == 0x482A5A33B974F320ull) {
         u64 v209 = At<u64>((void*)l15, 0x0);
         if (v209 != 0x1C578AB2733B06BBull) {
          goto tail27;
         } else {
          At<u16>(loc38, 0x0) = (u16)(u32)l14;
          if ((u32)(0xFFFFu & (u32)~(u32)l14) == 0) {
           m214 = m178;
           break;
          } else {
           u64 v210 = self->mUnk20;
           u32 v211 = At<u32>((void*)v3, 0x58);
           u64 v212 = At<u64>((void*)v210, 0x38);
           v4f m207;
           f32 m208;
           f32 m209;
           if (v211 != 0x2u) {
            f32 m188;  // warm 26
            f32 m189;  // warm 26
            f32 m190;  // warm 26
            if (v211 != 0) {  // warm 26
             f32 m184;  // warm 26
             f32 m185;  // warm 26
             f32 m186;  // warm 26
             if (v211 == 0x1u) {  // warm 26
              f32 v213 = At<f32>((void*)m126, 0x8);  // warm 26
              f32 t314 = -(v213);  // warm 26
              f32 v214 = At<f32>((void*)m126, 0x18);  // warm 26
              f32 v215 = At<f32>((void*)m126, 0x28);  // warm 26
              f32 t315 = -(v214);  // warm 26
              f32 t316 = -(v215);  // warm 26
              m184 = t314;  // warm 26
              m185 = t315;  // warm 26
              m186 = t316;  // warm 26
             } else {
              f32 m180;  // warm 27
              f32 m181;  // warm 27
              f32 m182;  // warm 27
              if (v211 != 0x3u) {  // warm 27
               m180 = 0.0f;  // warm 27
               m181 = 0.0f;  // warm 27
               m182 = 1.0f;  // warm 27
              } else {
               f32 v216 = At<f32>((void*)m126, 0xC);  // warm 28
               f32 v217 = At<f32>((void*)m126, 0x1C);  // warm 28
               f32 v218 = At<f32>((void*)v212, 0xC);  // warm 28
               f32 t317 = v216 - v218;  // warm 28
               f32 v219 = At<f32>((void*)v212, 0x1C);  // warm 28
               f32 v220 = At<f32>((void*)m126, 0x2C);  // warm 28
               f32 v221 = At<f32>((void*)v212, 0x2C);  // warm 28
               f32 t318 = v217 - v219;  // warm 28
               At<f32>(loc38, 0x10) = t317;  // warm 28
               At<f32>(loc38, 0x14) = t318;  // warm 28
               f32 t319 = v220 - v221;  // warm 28
               At<f32>(loc38, 0x18) = t319;  // warm 28
               Floats3f r26 = Fn_SafeNormalized((loc38 + 0x10));  // warm 28
               m180 = r26.f0;  // warm 28
               m181 = r26.f1;  // warm 28
               m182 = r26.f2;  // warm 28
              }
              m184 = m180;  // warm 29
              m185 = m181;  // warm 29
              m186 = m182;  // warm 29
             }
             m188 = m184;  // warm 30
             m189 = m185;  // warm 30
             m190 = m186;  // warm 30
            } else {
             f32 v222 = At<f32>((void*)m126, 0x8);  // warm 31
             f32 v223 = At<f32>((void*)m126, 0x18);  // warm 31
             f32 v224 = At<f32>((void*)m126, 0x28);  // warm 31
             m188 = v222;  // warm 31
             m189 = v223;  // warm 31
             m190 = v224;  // warm 31
            }
            m207 = vsetq_lane_f32(m188, vdupq_n_f32(0), 0);  // warm 32
            m208 = m189;  // warm 32
            m209 = m190;  // warm 32
           } else {
            f32 v225 = At<f32>((void*)v212, 0xC);
            f32 v226 = At<f32>((void*)m126, 0xC);
            f32 t320 = v225 - v226;
            u32 t321 = __builtin_bit_cast(u32, t320);
            v4f m200;
            f32 m201;
            f32 m203;
            if ((u32)(0x7F800000u & (u32)~t321) == 0) {
             goto tail29;  // warm 33
            }
            {
             f32 v227 = At<f32>((void*)v212, 0x1C);
             f32 v228 = At<f32>((void*)m126, 0x1C);
             f32 t322 = v227 - v228;
             u32 t323 = __builtin_bit_cast(u32, t322);
             if ((u32)(0x7F800000u & (u32)~t323) == 0) {
              goto tail29;  // warm 34
             }
             f32 v229 = At<f32>((void*)v212, 0x2C);
             f32 v230 = At<f32>((void*)m126, 0x2C);
             f32 t324 = v229 - v230;
             u32 t325 = __builtin_bit_cast(u32, t324);
             if ((u32)(0x7F800000u & (u32)~t325) == 0) {
              goto tail29;  // warm 35
             }
             f32 t326 = t322 * t322;
             f32 t327 = __builtin_elementwise_fma(t320, t320, t326);
             f32 v231 = At<f32>(G_71013BE960, 0);
             f32 t328 = __builtin_elementwise_fma(t324, t324, t327);
             v4f m192;
             f32 m193;
             f32 m196;
             if (!(t328 >= v231)) {
              m192 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m193 = 0.0f;
              m196 = 0.0f;
             } else {
              v4f t329 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t322, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t320, vdupq_n_f32(0), 0), 1);
              f64 t330 = __builtin_bit_cast(f64, (u64)t325);
              v4f t331 = vcombine_f32(vmul_f32(vget_low_f32(t329), vget_low_f32(t329)), vdup_n_f32(0));
              v4f t332 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t330, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t329), 1));
              v4f t333 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t330, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t330, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t334 = vcombine_f32(vget_low_f32(vaddq_f32(t333, t331)), vdup_n_f32(0));
              v4f t335 = vcombine_f32(vpadd_f32(vget_low_f32(t334), vget_low_f32(t334)), vdup_n_f32(0));
              v4f t336 = vcombine_f32(vrsqrte_f32(vget_low_f32(t335)), vdup_n_f32(0));
              v4f t337 = vcombine_f32(vmul_f32(vget_low_f32(t336), vget_low_f32(t336)), vdup_n_f32(0));
              v4f t338 = vcombine_f32(vrsqrts_f32(vget_low_f32(t335), vget_low_f32(t337)), vdup_n_f32(0));
              v4f t339 = vcombine_f32(vmul_f32(vget_low_f32(t336), vget_low_f32(t338)), vdup_n_f32(0));
              v4f t340 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t339)), vdup_n_f32(0));
              v4f t341 = vcombine_f32(vrsqrts_f32(vget_low_f32(t335), vget_low_f32(t340)), vdup_n_f32(0));
              v4f t342 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t341)), vdup_n_f32(0));
              v4f t343 = vmulxq_laneq_f32(t332, t342, 0);
              f32 t344 = vgetq_lane_f32(t343, 2);
              f32 t345 = vgetq_lane_f32(t343, 1);
              m192 = t343;
              m193 = t345;
              m196 = t344;
             }
             m200 = m192;
             m201 = m193;
             m203 = m196;
             goto tail31;
            }
            tail29:;
            {
             m200 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m201 = 0.0f;
             m203 = 0.0f;
            }
            tail31:;
            m207 = m200;
            m208 = m201;
            m209 = m203;
           }
           At<f32>(loc38, 0x10) = vgetq_lane_f32(m207, 0);
           At<f32>(loc38, 0x14) = m208;
           At<f32>(loc38, 0x18) = m209;
           Fn_7100350DB4(m178, (loc38 + 0x0), (u64)(u64)(loc38 + 0x10));
           u64 v232 = self->mUnk118;
           m214 = v232;
           break;
          }
         }
        } else {
         goto tail27;
        }
       }
       tail27:;
       {
        if ((u64)v204 != (u64)((u64)l14 + 0x1)) {
         u64 nl14 = (u64)((u64)l14 + 0x1);
         u64 nl15 = (u64)((u64)l15 + 0x10);
         u64 nl16 = (u64)((u64)l16 + 0x8);
         l14 = nl14;
         l15 = nl15;
         l16 = nl16;
         continue;
        } else {
         goto tail25;
        }
       }
      }
      m218 = m214;
      goto tail33;
     }
     tail25:;
     {
      At<u16>(loc38, 0x0) = 0xFFFF;
      m218 = m178;
     }
     tail33:;
     u64 v233 = self->mUnk20;
     At<u8>(loc38, 0x40) = 0x1;
     Fn_memcpy((loc38 + 0x10), (u64)((u64)self + 0x128), 0x30);
     u64 v234 = At<u64>((void*)m218, 0x0);
     u64 v235 = At<u64>((void*)v234, 0x28);
     ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v235)(m218, v233, a1, 0x2, (u8*)self + 0x1C0, 0x1, 0x0, (loc38 + 0x10));
     u64 v236 = self->mUnk118;
     u32 v237 = (u32)self->mUnk1C;
     u64 v238 = self->mUnk48;
     u32 t346 = (u32)(v237 & 0xF8u);
     u32 t347 = (u32)(((v236 != 0x0ull) ? t346 == 0xD8u : 0) ? 1 : 0);
     if (!(v238 == 0)) {
      u64 v239 = At<u64>((void*)v238, 0x0);
      u64 v240 = At<u64>((void*)v239, 0x10);
      ((void (*)(u64, void*, u64))v240)(v238, (u8*)self + 0x40, (u64)t347);
     }
     u64 v241 = self->mUnk88;
     if (!(v241 == 0)) {
      u64 v242 = At<u64>((void*)v241, 0x0);
      u64 v243 = At<u64>((void*)v242, 0x10);
      ((void (*)(u64, void*, u64))v243)(v241, (u8*)self + 0x80, (u64)t347);
     }
     u64 v244 = self->mUnk20;
     u32 v245 = self->mUnk18;
     At<u32>(loc38, 0x10) = v245;
     u64 v246 = At<u64>((void*)v244, 0x38);
     At<u8>(loc38, 0x44) = 0x1;
     Fn_memcpy((loc38 + 0x14), v246, 0x30);
     At<u64>(loc38, 0x48) = 0x0;
     At<void*>(loc38, 0x50) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v247 = self->mUnk10;
     u64 v248 = (u64)(s32)At<u32>((void*)v247, 0x30);
     if (!((u32)v248 == 0)) {
      u64 v249 = At<u64>((void*)v247, 0x38);
      u64 t352 = (u64)(v248 << 6);
      u64 l17 = v249;
      u64 l18 = t352;
      for (;;) {
       u32 v250 = At<u32>((void*)l17, 0x0);
       if (v250 == 0xAE9EE3B1u) {
        Fn_FireConnection(self, a1, l17, (loc38 + 0x48), (loc38 + 0x10));
       }
       u64 t353 = (u64)(l18 - 0x40ull);
       if (l18 != 0x40ull) {
        u64 nl17 = (u64)((u64)l17 + 0x40);
        u64 nl18 = t353;
        l17 = nl17;
        l18 = nl18;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v251 = At<u64>(loc38, 0x50);
     u32 m230;
     u32 t355 = __atomic_sub_fetch((u32*)((u8*)v251 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m230 = t355;
     if ((s32)m230 <= (s32)0x0u) {
      u64 v252 = At<u64>(loc38, 0x50);  // warm 36
      u64 v253 = At<u64>((void*)v252, 0x0);  // warm 36
      u64 v254 = At<u64>((void*)v253, 0x8);  // warm 36
      ((void (*)(u64))v254)(v252);  // warm 36
     }
    }
   }
  }
 }
}
