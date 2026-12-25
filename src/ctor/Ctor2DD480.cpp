// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CFA08[] __asm__("g_71013CFA08");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710008307C(void*, void*, u32, void*) __asm__("Fn_710008307C");
void Fn_71002E0CA4(void*, void*, u64, u32, void*) __asm__("Fn_71002E0CA4");
void Fn_71002E1A90(u64, void*, void*) __asm__("Fn_71002E1A90");
void Fn_71002E1BC0(u64, void*, void*, void*, void*, void*) __asm__("Fn_71002E1BC0");
void Fn_71002E2E50(void*, u64) __asm__("Fn_71002E2E50");
void Fn_71002E3220(void*, void*, void*) __asm__("Fn_71002E3220");
void Fn_71002E3CB8(void*, void*) __asm__("Fn_71002E3CB8");
void Fn_7100588AC0(void*) __asm__("Fn_7100588AC0");
Pair2 Fn_71009226D4(void*, u32, f32, f32) __asm__("Fn_71009226D4");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Array6A4A50_C2ERKS_(void*, void*) __asm__("_ZN11Array6A4A50C2ERKS_");
Floats4f Fn_EulerQuat9225A0(void*, void*, void*, f32, f32) __asm__("_Z15EulerQuat9225A0PKfS0_S0_");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Get2E3E50(void*, u64, void*) __asm__("_Z9Get2E3E50P9Obj2E3E50mPhfff");
u64 Fn_HandleOwnerData4D3818(u64, void*) __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");
void Fn_Init2DE144(void*, void*, void*, void*, u64, void*, u32) __asm__("_Z10Init2DE144P9Obj2DE144mmmPhmm");
void Fn_InsertU32s(void*, u64, u64, u64) __asm__("_Z10InsertU32sP18TaggedRecordVectorIjEPjlPKj");
Floats4f Fn_QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
void Fn_ReservePacked16HeapArray(void*, u64) __asm__("_Z24ReservePacked16HeapArrayP9HeapArrayI8Packed16Em");
void Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
u64 Fn_ResolveParamObject062890(u32, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj2DD480 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u32 mUnk38;  // 0x38
 u8 mPad3C[0x4];
 u32 mUnk40;  // 0x40
 u8 mPad44[0x4];
 u64 mUnk48;  // 0x48
 u32 mUnk50;  // 0x50
 u8 mUnk54;  // 0x54
 u8 mPad55[0x9B];
 u64 mUnkF0;  // 0xF0
 u8 mPadF8[0x12];
 u8 mUnk10A;  // 0x10A
};

u32 Fn_71002DD480(Obj2DD480* self, u8* a1, u64 a2, u8* a3, u64 a4) __asm__("Fn_71002DD480");

// 0x71002DD480
u32 Fn_71002DD480(Obj2DD480* self, u8* a1, u64 a2, u8* a3, u64 a4) {
 alignas(16) u8 frame[0x870];
 u32 v0 = (u32)self->mUnk1C;
 u32 t0 = (u32)(v0 & 0xF8u);
 u32 m180;
 if (t0 != 0xD8u) {
  goto tail0;
 }
 {
  u32 v1 = self->mUnk40;
  if (v1 == 0) {
   goto tail0;
  }
  u64 v2 = self->mUnk20;
  self->mUnk38 = (u32)a4;
  u64 v3 = At<u64>((void*)v2, 0x90);
  u64 v4 = self->mUnk30;
  u32 v5 = At<u32>((void*)v3, 0x0);
  u32 t1 = (u32)(0x3039u + v5 * 0x41C64E6Du);
  u32 v6 = At<u32>((void*)v4, 0x78);
  u32 v7 = At<u32>((void*)v4, 0x7C);
  u32 t2 = (u32)(v7 - v6);
  u32 t3 = (u32)(t2 + 0x1u);
  At<u32>((void*)v3, 0x0) = t1;
  u32 t4 = (u32)(t1 >> 16);
  u32 t5 = (u32)(t3 == 0 ? 0 : ((s32)t4 == (u32)1 << 31 && (s32)t3 == -1) ? (s32)t4 : (s32)t4 / (s32)t3);
  u32 t6 = (u32)(t4 - t5 * t3);
  u32 t7 = (u32)(t6 + v6);
  u64 v8 = self->mUnk30;
  u32 v9 = (u32)At<u8>((void*)v8, 0x9C);
  if (v9 == 0) {
   u64 t8 = (u64)(s32)t7;
   Fn_ReserveU32HeapArray(a3, t8);
   At<u64>(frame, 0x58) = 0x0;
   At<u64>(frame, 0x60) = 0x0;
   Fn_ReservePacked16HeapArray((frame + 0x58), t8);
   u64 v10 = self->mUnk30;
   u32 v11 = (u32)At<u8>((void*)v10, 0x9E);
   if (v11 == 0) {
    for (;;) {
     u32 v12 = At<u32>(frame, 0x58);
     if ((s32)v12 < (s32)t7) {
      u32 v13 = At<u32>((void*)v3, 0x0);
      u32 t9 = (u32)(0x3039u + v13 * 0x41C64E6Du);
      u32 v14 = self->mUnk40;
      At<u32>((void*)v3, 0x0) = t9;
      u32 t10 = (u32)(t9 >> 16);
      u32 t11 = (u32)(v14 == 0 ? 0 : ((s32)t10 == (u32)1 << 31 && (s32)v14 == -1) ? (s32)t10 : (s32)t10 / (s32)v14);
      u32 t12 = (u32)(t10 - t11 * v14);
      u64 v15 = self->mUnk48;
      u64 t13 = (u64)(v15 + ((u64)(u32)t12 << 4));
      Fn_71002E2E50((frame + 0x58), t13);
      continue;
     } else {
      break;
     }
    }
   } else {
    Fn_Array6A4A50_C2ERKS_((frame + 0x380), (u8*)self + 0x40);
    u32 v16 = At<u32>(frame, 0x58);
    u64 m22;
    if ((s32)v16 >= (s32)t7) {
     u64 v17 = At<u64>(frame, 0x388);
     m22 = v17;
    } else {
     u32 v18 = At<u32>(frame, 0x380);
     u64 m13;
     u64 l0 = (u64)v18;
     for (;;) {
      u64 m1;
      if ((u32)l0 != 0) {
       m1 = l0;
      } else {
       Fn_71002E3CB8((frame + 0x380), (u8*)self + 0x40);
       u32 v19 = At<u32>(frame, 0x380);
       m1 = (u64)v19;
      }
      u32 v20 = At<u32>((void*)v3, 0x0);
      u32 t14 = (u32)(0x3039u + v20 * 0x41C64E6Du);
      At<u32>((void*)v3, 0x0) = t14;
      u32 t15 = (u32)(t14 >> 16);
      u32 t16 = (u32)((u32)m1 == 0 ? 0 : ((s32)t15 == (u32)1 << 31 && (s32)(u32)m1 == -1) ? (s32)t15 : (s32)t15 / (s32)(u32)m1);
      u32 t17 = (u32)(t15 - t16 * (u32)m1);
      u64 v21 = At<u64>(frame, 0x388);
      u64 t18 = (u64)(v21 + ((u64)(u32)t17 << 4));
      Fn_71002E2E50((frame + 0x58), t18);
      u64 v22 = At<u64>(frame, 0x388);
      u64 t19 = (u64)(v22 + ((u64)(u32)t17 << 4));
      u64 v23 = (u64)(s32)At<u32>(frame, 0x380);
      u64 t20 = (u64)(v22 + (v23 << 4));
      u64 t21 = (u64)(t19 + 0x10ull);
      u64 m6;
      u64 m5;
      if ((u8*)t21 == (u8*)t20) {
       m6 = (u64)t17;
       m5 = v22;
      } else {
       u64 m2;
       u64 l2 = (u64)t17;
       u64 l3 = t21;
       for (;;) {
        u64 v24 = At<u64>((void*)l3, 0x0);
        u64 v25 = At<u64>((void*)l3, 0x8);
        At<u64>((void*)l3, -0x10) = v24;
        At<u64>((void*)l3, -0x8) = v25;
        u64 v26 = At<u64>(frame, 0x388);
        u64 v27 = (u64)(s32)At<u32>(frame, 0x380);
        u64 t22 = (u64)(v26 + (v27 << 4));
        if ((u64)((u64)l3 + 0x10) != t22) {
         u64 nl2 = (u64)((u64)l2 + 0x1);
         u64 nl3 = (u64)((u64)l3 + 0x10);
         l2 = nl2;
         l3 = nl3;
         continue;
        } else {
         m2 = v26;
         break;
        }
       }
       m6 = (u64)((u64)l2 + 0x1);
       m5 = m2;
      }
      u32 v28 = At<u32>(frame, 0x58);
      At<u32>(frame, 0x380) = (u32)m6;
      if ((s32)v28 < (s32)t7) {
       l0 = m6;
       continue;
      } else {
       m13 = m5;
       break;
      }
     }
     m22 = m13;
    }
    Fn_Free(m22);
   }
   At<u32>(frame, 0x380) = 0x0;
   At<u8>(frame, 0x384) = 0x0;
   At<u32>(frame, 0x388) = 0x0;
   At<u64>(frame, 0x690) = 0x0;
   At<u64>(frame, 0x698) = 0x0;
   At<void*>(frame, 0x6A0) = (frame + 0x38C);
   Fn_71002E0CA4(self, a1, a2, (u64)t7, (frame + 0x380));
   Fn_Init2DE144(self, a1, (frame + 0x58), (frame + 0x380), a2, a3, 0x1);
   u64 v29 = At<u64>(frame, 0x698);
   Fn_Free(v29);
   u64 v30 = At<u64>(frame, 0x60);
   Fn_Free(v30);
  } else {
   u32 v31 = self->mUnk40;
   u32 t23 = (u32)(v31 * t7);
   u32 v32 = At<u32>(a3, 0x4);
   u32 m37;
   if (v32 < t23) {
    u64 t24 = (u64)((u64)((s64)(u64)((u64)t23 << 32) >> 32) << 2);
    u64 r11 = Fn_AllocTagged(t24, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    u64 v33 = At<u64>(a3, 0x8);
    u64 v34 = (u64)(s32)At<u32>(a3, 0x0);
    u64 m29;
    if ((u32)v34 != 0) {
     u64 t25 = (u64)(v34 << 2);
     u64 l4 = v33;
     u64 l5 = t25;
     u64 l6 = r11;
     for (;;) {
      u32 v35 = At<u32>((void*)l4, 0x0);
      u64 t26 = (u64)(l5 - 0x4ull);
      At<u32>((void*)l6, 0x0) = v35;
      if (l5 != 0x4ull) {
       u64 nl4 = (u64)((u64)l4 + 0x4);
       u64 nl5 = t26;
       u64 nl6 = (u64)((u64)l6 + 0x4);
       l4 = nl4;
       l5 = nl5;
       l6 = nl6;
       continue;
      } else {
       break;
      }
     }
     u64 v36 = At<u64>(a3, 0x8);
     m29 = v36;
    } else {
     m29 = v33;
    }
    if (m29 != 0) {
     u64 v37 = At<u64>(G_710182C348, 0x10);
     u64 v38 = At<u64>(G_710182C348, 0);
     u64 t27 = (u64)(m29 - v38);
     u64 t28 = (u64)(t27 >> 17);
     u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
     u64 t30 = (u64)((u8*)v37) + t29;
     u64 v39 = At<u64>((void*)t30, 0x0);
     u64 v40 = G_710182C368;
     u64 t31 = (u64)((v39 == 0x0ull) ? v40 : v39);
     if (!(t31 == 0)) {
      u64 v41 = At<u64>((void*)t31, 0x0);
      u64 v42 = At<u64>((void*)v41, 0x30);
      ((void (*)(u64, u64))v42)(t31, m29);
     }
    }
    At<u64>(a3, 0x8) = r11;
    At<u32>(a3, 0x4) = t23;
    u32 v43 = self->mUnk40;
    m37 = v43;
   } else {
    m37 = v31;
   }
   At<u64>(frame, 0x6B0) = 0x0;
   At<u64>(frame, 0x6A8) = 0x0;
   if (m37 != 0) {
    u64 t32 = (u64)((u64)((s64)(u64)((u64)m37 << 32) >> 32) << 2);
    u64 r13 = Fn_AllocTagged(t32, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u64>(frame, 0x6B0) = r13;
    At<u32>(frame, 0x6AC) = m37;
   }
   At<u32>(frame, 0x380) = 0x0;
   At<u8>(frame, 0x384) = 0x0;
   At<u32>(frame, 0x388) = 0x0;
   At<u64>(frame, 0x690) = 0x0;
   At<u64>(frame, 0x698) = 0x0;
   At<void*>(frame, 0x6A0) = (frame + 0x38C);
   Fn_71002E0CA4(self, a1, a2, (u64)t7, (frame + 0x380));
   At<u32>(frame, 0x58) = 0x0;
   u32 v44 = At<u32>(frame, 0x380);
   At<u8>(frame, 0x5C) = 0x0;
   At<u32>(frame, 0x60) = 0x0;
   At<u64>(frame, 0x368) = 0x0;
   At<u64>(frame, 0x370) = 0x0;
   At<void*>(frame, 0x378) = (frame + 0x64);
   if (!(v44 == 0)) {
    Fn_memcpy((u64)(u64)(frame + 0x64), (u64)(u64)G_71013C0168, 0x30);
    At<u32>(frame, 0x60) = 0x1;
    At<u32>(frame, 0x58) = 0x1;
   }
   if (!((s32)t7 < (s32)0x1u)) {
    At<void*>(frame, 0x40) = (u8*)a1 + 0x6F0268;
    At<void*>(frame, 0x50) = (frame + 0x6CC);
    u64 v45 = (u64)Got_7101822E08;
    At<void*>(frame, 0x48) = (u8*)a1 + 0x570160;
    f32 v46 = G_71013BEF24;
    f32 l7 = v46;
    u64 l8 = a2;
    u64 l9 = 0x0;
    for (;;) {
     u32 v47 = At<u32>(frame, 0x58);
     if (!(v47 == 0)) {
      u32 v48 = At<u32>(frame, 0x380);
      u64 v49 = At<u64>(frame, 0x378);
      u32 t33 = (u32)(v48 == 0 ? 0 : ((s32)(u32)l9 == (u32)1 << 31 && (s32)v48 == -1) ? (s32)(u32)l9 : (s32)(u32)l9 / (s32)v48);
      u32 t34 = (u32)((u32)l9 - t33 * v48);
      u64 v50 = At<u64>(frame, 0x6A0);
      u64 t35 = (u64)(v50 + (u64)(u64)(u32)t34 * (u64)(u64)(u32)0x30u);
      Fn_memcpy(v49, t35, 0x30);
     }
     u64 v51 = self->mUnk30;
     u32 v52 = (u32)At<u8>((void*)v51, 0x9D);
     u64 m144;
     if (!(v52 != 0)) {
      goto tail1;
     }
     {
      u32 v53 = self->mUnk50;
      if (v53 == 0) {
       goto tail1;
      }
      u64 v54 = self->mUnkF0;
      u32 t36 = (u32)(v53 - 0x1u);
      u64 t37 = (u64)((u8*)v54) + ((u64)(s32)t36 << 2);
      u32 v55 = At<u32>((void*)t37, 0x0);
      if ((u32)(v55 + 0x1u) == 0) {
       goto tail1;
      }
      u64 v56 = At<u64>(frame, 0x48);
      u64 t38 = (u64)((u64)v55 & 0x1FFFFull);
      u64 t39 = (u64)(t38 << 4);
      u64 t40 = (u64)((u8*)v56) + t39;
      u64 v57 = At<u64>((void*)t40, 0x0);
      if (v57 == 0) {
       goto tail1;
      }
      u32 v58 = At<u32>((void*)v57, 0x18);
      if (v58 != v55) {
       goto tail1;
      }
      u32 v59 = (u32)At<u8>((void*)v57, 0x1C);
      u32 t41 = (u32)(v59 & 0x6u);
      if (t41 != 0x2u) {
       goto tail1;
      }
      u64 v60 = self->mUnk20;
      At<u64>(frame, 0x30) = v60;
      u64 v61 = At<u64>((void*)v60, 0x90);
      u64 v62 = At<u64>((void*)v57, 0x0);
      u64 v63 = At<u64>((void*)v62, 0x10);
      u64 r17 = ((u64 (*)(u64))v63)(v57);
      if ((u32)r17 != 0x1383F6D6u) {
       goto tail1;
      }
      u32 v64 = self->mUnk50;
      u32 t42 = (u32)(v64 - 0x1u);
      self->mUnk50 = t42;
      u32 v65 = (u32)self->mUnk54;
      u64 t43 = (u64)((v65 == 0x0u) ? 0x58ull : 0xE0ull);
      u64 t44 = (u64)(self) + t43;
      u32 v66 = At<u32>((void*)t44, 0x0);
      u32 t45 = (u32)(v66 - 0x1u);
      u64 t46 = (u64)(self) + t43;
      At<u32>((void*)t46, 0x0) = t45;
      u64 v67 = self->mUnk30;
      f32 v68 = At<f32>((void*)v67, 0x44);
      f32 v69 = At<f32>((void*)v67, 0x48);
      f32 v70 = At<f32>((void*)v67, 0x4C);
      f32 t47 = v69 * l7;
      f32 t48 = v68 * l7;
      f32 t49 = v70 * l7;
      u32 t50 = __builtin_bit_cast(u32, t48);
      u32 t51 = __builtin_bit_cast(u32, t49);
      u64 t52 = (u64)((u64)t50 | ((u64)t51 << 32));
      u32 t53 = __builtin_bit_cast(u32, t47);
      At<u64>(frame, 0x770) = t52;
      At<u64>(frame, 0x778) = (u64)t53;
      u32 v71 = (u32)At<u8>((void*)v67, 0xA9);
      u64 m48;
      if (v71 != 0) {
       Floats4f r18 = Fn_QuatFromEuler((frame + 0x770));
       u64 v72 = self->mUnk30;
       At<f32>(frame, 0x6CC) = r18.f1;
       At<f32>(frame, 0x6C8) = r18.f0;
       f32 v73 = At<f32>((void*)v72, 0x50);
       At<f32>(frame, 0x6D0) = r18.f2;
       At<f32>(frame, 0x6D4) = r18.f3;
       f32 t54 = -(v73);
       f32 r19 = Fn_RandomRangeF(v61, t54, v73);
       u64 v74 = self->mUnk30;
       f32 v75 = At<f32>((void*)v74, 0x54);
       f32 t55 = -(v75);
       f32 r20 = Fn_RandomRangeF(v61, t55, v75);
       u64 v76 = self->mUnk30;
       f32 v77 = At<f32>((void*)v76, 0x58);
       f32 t56 = -(v77);
       f32 r21 = Fn_RandomRangeF(v61, t56, v77);
       f32 t57 = r21 * l7;
       f32 t58 = r20 * l7;
       At<f32>(frame, 0x758) = t57;
       f32 t59 = r19 * l7;
       At<f32>(frame, 0x6B8) = t58;
       At<f32>(frame, 0x76C) = t59;
       Floats4f r22 = Fn_EulerQuat9225A0((frame + 0x758), (frame + 0x6B8), (frame + 0x76C), t59, t58);
       At<f32>(frame, 0x780) = r22.f0;
       At<f32>(frame, 0x784) = r22.f1;
       At<f32>(frame, 0x788) = r22.f2;
       At<f32>(frame, 0x78C) = r22.f3;
       Floats4f r23 = Fn_QuatMul((frame + 0x6C8), (frame + 0x780));
       At<f32>(frame, 0x6C8) = r23.f0;
       At<f32>(frame, 0x6CC) = r23.f1;
       At<f32>(frame, 0x6D0) = r23.f2;
       At<f32>(frame, 0x6D4) = r23.f3;
       Pair2 p24 = Fn_71009226D4((frame + 0x6C8), 0x0, r23.f0, r23.f1);
       u64 r24 = p24.x;
       u64 y24 = p24.y;
       u64 v78 = self->mUnk30;
       At<u64>(frame, 0x770) = r24;
       At<u64>(frame, 0x778) = y24;
       m48 = v78;
      } else {
       m48 = v67;
      }
      u64 v79 = self->mUnk20;
      At<u64>(frame, 0x38) = l8;
      u32 v80 = At<u32>((void*)m48, 0x8C);
      u64 v81 = At<u64>((void*)v79, 0x10);
      u32 v82 = (u32)At<u16>((void*)v57, 0x84);
      u32 v83 = At<u32>((void*)v79, 0x18);
      At<u64>(frame, 0x20) = (u64)v80;
      At<u64>(frame, 0x28) = v61;
      u64 v84 = At<u64>((void*)v81, 0x10);
      u64 v85 = At<u64>((void*)v81, 0x18);
      At<u64>(frame, 0x758) = v84;
      At<u64>(frame, 0x760) = v85;
      u32 t60 = (u32)((v80 < 0x8u) ? 1 : 0);
      At<u32>(frame, 0x1C) = t60;
      u32 m82;
      u32 m86;
      u32 m81;
      u32 m85;
      if (v80 > 0x6u) {
       m82 = v83;
       m81 = v82;
       goto tail7;
      }
      {
       u32 t61 = (u32)(0x1u << (v80 & 31));
       u64 m67;
       u32 m69;
       u32 m77;
       u32 m68;
       u32 m76;
       if ((u32)(t61 & 0x6u) != 0) {
        u64 v86 = At<u64>(frame, 0x40);
        u64 v87 = At<u64>((void*)v86, 0x0);
        u64 v88 = At<u64>((void*)v87, 0x20);
        if (v88 == 0) {
         m82 = v83;
         m81 = v82;
         goto tail7;
        } else {
         u64 v89 = At<u64>((void*)v88, 0x38);
         m67 = v89;
         m69 = v83;
         m68 = v82;
         goto tail8;
        }
       }
       {
        void* m54;
        void* m55;
        void* m51;
        u32 m53;
        u32 m63;
        u32 m52;
        u32 m62;
        if ((u32)(t61 & 0x60u) != 0) {
         At<void*>(frame, 0x6C8) = G_71017BDB50;
         At<u32>(frame, 0x14) = v83;
         At<u32>(frame, 0x18) = v82;
         u64 r25 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x56F7A3B7, (frame + 0x6C8));
         At<u32>(frame, 0x10) = (u32)r25;
         Fn_7100588AC0((frame + 0x6C8));
         u32 v90 = At<u32>(frame, 0x10);
         u64 r27 = Fn_ResolveParamObject062890((u64)v90, a1);
         u32 v91 = At<u32>(frame, 0x14);
         u32 v92 = At<u32>(frame, 0x18);
         if (r27 == 0) {
          m82 = v91;
          m81 = v92;
          goto tail7;
         } else {
          u64 v93 = At<u64>((void*)r27, 0x38);
          m67 = v93;
          m69 = v91;
          m68 = v92;
          goto tail8;
         }
        } else {
         if ((u32)(t61 & 0x18u) != 0) {
          u64 v94 = At<u64>(frame, 0x40);
          At<u32>(frame, 0x14) = v83;
          At<u32>(frame, 0x18) = v82;
          u64 v95 = At<u64>((void*)v94, 0x30);
          u64 r28 = Fn_HandleOwnerData4D3818(v95, a1);
          u32 v96 = At<u32>(frame, 0x14);
          u32 v97 = At<u32>(frame, 0x18);
          m54 = (u8*)r28 + 0xC;
          m55 = (u8*)r28 + 0x1C;
          m51 = (u8*)r28 + 0x2C;
          m53 = v96;
          m52 = v97;
          goto tail9;
         } else {
          m82 = v83;
          m81 = v82;
          goto tail7;
         }
        }
        tail9:;
        {
         f32 v98 = At<f32>((void*)m54, 0x0);
         At<u32>(frame, 0x0) = 0x1;
         At<u32>(frame, 0x4) = 0x0;
         f32 v99 = At<f32>((void*)m55, 0x0);
         f32 v100 = At<f32>((void*)m51, 0x0);
         // the target point of the record (Params2DFBD0::mTarget, read when +0x73C is set)
         At<f32>(frame, 0x730) = v98;
         At<f32>(frame, 0x734) = v99;
         At<f32>(frame, 0x738) = v100;
         m63 = m53;
         m62 = m52;
        }
        m77 = m63;
        m76 = m62;
        goto tail11;
       }
       tail8:;
       {
        f32 v101 = At<f32>((void*)m67, 0x3C);
        At<u32>(frame, 0x0) = 0x1;
        At<u32>(frame, 0x4) = 0x0;
        f32 v102 = At<f32>((void*)m67, 0x40);
        f32 v103 = At<f32>((void*)m67, 0x44);
        At<f32>(frame, 0x730) = v101;
        At<f32>(frame, 0x734) = v102;
        At<f32>(frame, 0x738) = v103;
        m77 = m69;
        m76 = m68;
       }
       tail11:;
       m86 = m77;
       m85 = m76;
       goto tail12;
      }
      tail7:;
      {
       At<u32>(frame, 0x0) = 0x0;
       At<u32>(frame, 0x4) = 0x1;
       m86 = m82;
       m85 = m81;
      }
      tail12:;
      u64 v104 = self->mUnk30;
      u64 v105 = At<u64>(frame, 0x30);
      u64 v106 = At<u64>(frame, 0x38);
      At<u32>(frame, 0x6D8) = m86;
      At<u16>(frame, 0x6DC) = (u16)m85;
      u32 v107 = (u32)At<u8>((void*)v104, 0xA1);
      f32 v108 = At<f32>((void*)v104, 0x90);
      f32 v109 = At<f32>((void*)v104, 0x94);
      u32 v110 = (u32)At<u8>((void*)v104, 0xA2);
      u32 v111 = (u32)At<u8>((void*)v104, 0xA5);
      At<u32>(frame, 0x30) = v111;
      u64 v112 = At<u64>(frame, 0x758);
      u64 v113 = At<u64>(frame, 0x760);
      u32 v114 = At<u32>((void*)v106, 0x0);
      At<u32>(frame, 0x6E0) = v114;
      u32 v115 = (u32)At<u8>((void*)v104, 0xA4);
      At<u64>(frame, 0x6C8) = v112;
      u32 v116 = (u32)At<u8>((void*)v104, 0xA0);
      At<u64>(frame, 0x6D0) = v113;
      u32 v117 = (u32)At<u8>((void*)v104, 0xA3);
      At<u32>(frame, 0x14) = v115;
      At<u32>(frame, 0x18) = v107;
      At<u32>(frame, 0x8) = v116;
      u32 v118 = (u32)self->mUnk10A;
      At<u32>(frame, 0xC) = v118;
      At<u32>(frame, 0x10) = v117;
      At<u16>(frame, 0x6DE) = 0x1;
      Fn_memcpy((u64)(u64)(frame + 0x6E4), (u64)((u64)v105 + 0x138), 0x30);
      u32 v119 = At<u32>((void*)v104, 0x40);
      u64 v120 = At<u64>((void*)v104, 0x38);
      At<u64>(frame, 0x714) = v120;
      At<u32>(frame, 0x71C) = v119;
      u64 v121 = At<u64>(frame, 0x770);
      u64 v122 = At<u64>(frame, 0x778);
      At<u64>(frame, 0x720) = v121;
      u32 v123 = At<u32>(frame, 0x0);
      At<u64>(frame, 0x728) = v122;
      At<u8>(frame, 0x73C) = (u8)v123;
      u64 v125 = At<u64>(frame, 0x20);
      u64 v126 = At<u64>(frame, 0x28);
      At<f32>(frame, 0x740) = v108;
      At<f32>(frame, 0x744) = v109;
      At<u8>(frame, 0x74A) = (u8)v110;
      At<u8>(frame, 0x74E) = 0x0;
      u32 t62 = (u32)(0xD4u >> ((u32)v125 & 31));
      u32 v127 = At<u32>(frame, 0x1C);
      u32 t63 = (u32)(v127 & t62);
      u32 v128 = At<u32>(frame, 0x30);
      At<u8>(frame, 0x74F) = (u8)t63;
      u32 v129 = At<u32>(frame, 0x14);
      At<u8>(frame, 0x748) = (u8)v128;
      u32 v130 = At<u32>(frame, 0x18);
      At<u8>(frame, 0x750) = (u8)v129;
      At<u8>(frame, 0x749) = (u8)v130;
      u32 v131 = At<u32>(frame, 0x10);
      At<u8>(frame, 0x74B) = (u8)v131;
      u32 v132 = At<u32>(frame, 0x8);
      At<u8>(frame, 0x74C) = (u8)v132;
      u32 v133 = At<u32>(frame, 0xC);
      At<u8>(frame, 0x74D) = (u8)v133;
      Fn_71002E1BC0(v126, a1, (u8*)v57 + 0xB8, (frame + 0x58), (frame + 0x6C8), (frame + 0x6A8));
      u64 v134 = At<u64>(frame, 0x6B0);
      At<u64>(frame, 0x28) = v134;
      At<u64>(frame, 0x6B8) = v134;
      u64 v135 = self->mUnk30;
      u32 v136 = At<u32>(frame, 0x6A8);
      u64 t64 = (u64)(s32)v136;
      At<u64>(frame, 0x6C0) = t64;
      u32 v137 = (u32)At<u8>((void*)v135, 0xA4);
      if (v137 != 0) {
       Fn_71002E3220(self, a1, (frame + 0x6A8));
      }
      u64 v138 = At<u64>((void*)v57, 0x30);
      At<u32>((void*)v57, 0xA8) = 0x0;
      At<u32>((void*)v57, 0x88) = 0x0;
      At<u32>((void*)v57, 0x98) = 0x0;
      At<u32>((void*)v57, 0xC8) = 0x0;
      At<u32>((void*)v57, 0xD8) = 0x0;
      f32 v139 = At<f32>((void*)v138, 0x8);
      u32 v140 = At<u32>(frame, 0x6E0);
      At<u8>((void*)v57, 0x86) = 0x0;
      At<u8>((void*)v57, 0x100) = 0x0;
      At<f32>((void*)v57, 0x80) = v139;
      u32 m97;
      if ((u32)(v140 + 0x1u) == 0) {
       m97 = v140;
      } else {
       u64 v141 = At<u64>(frame, 0x48);
       u64 t65 = (u64)((u64)v140 & 0x1FFFFull);
       u64 t66 = (u64)(t65 << 4);
       u64 t67 = (u64)((u8*)v141) + t66;
       u64 v142 = At<u64>((void*)t67, 0x0);
       u32 m96;
       if (v142 == 0) {
        goto tail13;
       }
       {
        u32 v143 = At<u32>((void*)v142, 0x18);
        if (v143 != v140) {
         goto tail13;
        }
        u32 v144 = (u32)At<u8>((void*)v142, 0x1C);
        u32 t68 = (u32)(v144 & 0x6u);
        if (t68 != 0x2u) {
         goto tail13;
        }
        u64 v145 = At<u64>((void*)v142, 0x20);
        u64 v146 = At<u64>((void*)v145, 0x90);
        u32 v147 = At<u32>((void*)v146, 0xC);
        m96 = v147;
        goto tail15;
       }
       tail13:;
       {
        m96 = 0xFFFFFFFF;
       }
       tail15:;
       m97 = m96;
      }
      At<u32>((void*)v57, 0xF4) = m97;
      At<u64>(frame, 0x30) = (u64)v136;
      u64 m102;
      if ((s32)v136 < (s32)0x1u) {
       m102 = 0x0;
      } else {
       u64 t69 = (u64)(t64 << 2);
       u64 t70 = (u64)(t69 & 0x3FFFFFFFCull);
       u64 r32 = Fn_AllocTagged(t70, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
       u64 v148 = At<u64>(frame, 0x28);
       u64 l11 = 0x0;
       for (;;) {
        u64 t71 = (u64)((u8*)v148) + l11;
        u32 v149 = At<u32>((void*)t71, 0x0);
        u64 t72 = (u64)((u8*)r32) + l11;
        At<u32>((void*)t72, 0x0) = v149;
        if (t69 != (u64)((u64)l11 + 0x4)) {
         l11 = (u64)((u64)l11 + 0x4);
         continue;
        } else {
         break;
        }
       }
       m102 = r32;
      }
      u64 v150 = At<u64>((void*)v57, 0xC0);
      At<u32>((void*)v57, 0xB8) = 0x0;
      u64 v151 = At<u64>(frame, 0x38);
      if (v150 != 0) {
       u64 v152 = At<u64>(G_710182C348, 0x10);
       u64 v153 = At<u64>(G_710182C348, 0);
       u64 t73 = (u64)(v150 - v153);
       u64 t74 = (u64)(t73 >> 17);
       u64 t75 = (u64)(t74 & 0x7FFFFFFFFFF8ull);
       u64 t76 = (u64)((u8*)v152) + t75;
       u64 v154 = At<u64>((void*)t76, 0x0);
       u64 v155 = G_710182C368;
       u64 t77 = (u64)((v154 == 0x0ull) ? v155 : v154);
       if (!(t77 == 0)) {
        u64 v156 = At<u64>((void*)t77, 0x0);
        u64 v157 = At<u64>((void*)v156, 0x30);
        ((void (*)(u64, u64, f32))v157)(t77, v150, JUNK_S(0));
       }
      }
      u64 v158 = At<u64>(frame, 0x30);
      At<u64>((void*)v57, 0xC0) = m102;
      At<u32>((void*)v57, 0xB8) = (u32)v158;
      At<u32>((void*)v57, 0xBC) = (u32)v158;
      Fn_71002E1A90(v57, a1, (frame + 0x6B8));
      for (;;) {
       u32 t78 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
       u32 t79 = (u32)(t78 + 0x1u);
       u32 t80 = t78;
       u32 t81 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t80, t79, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t81 != 0) {
        continue;
       } else {
        break;
       }
      }
      u32 v159 = At<u32>((void*)v57, 0x18);
      u64 v160 = At<u64>((void*)v57, 0x20);
      At<u8>(frame, 0x7BC) = 0x0;
      At<u32>(frame, 0x780) = v159;
      At<u32>(frame, 0x784) = v159;
      At<u32>(frame, 0x788) = v159;
      u64 v161 = At<u64>((void*)v160, 0x90);
      At<u64>(frame, 0x7C8) = 0x0;
      At<u64>(frame, 0x7D0) = v45;
      u32 v162 = At<u32>(G_71013CFA08, 0);
      At<u32>(frame, 0x7C0) = 0x41434D50;
      At<u32>(frame, 0x7C4) = v162;
      for (;;) {
       u32 t82 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
       u32 t83 = (u32)(t82 + 0x1u);
       u32 t84 = t82;
       u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t85 != 0) {
        continue;
       } else {
        break;
       }
      }
      u64 v163 = At<u64>((void*)v161, 0x3FF0);
      u64 v164 = At<u64>((void*)v161, 0x3FF8);
      u64 v165 = At<u64>((void*)v161, 0x4000);
      u64 t86 = (u64)(v163 + (u64)((s64)v165 >> 1));
      u64 m112;
      if ((((u32)v165 >> 0) & 1) == 0) {
       m112 = v164;
      } else {
       u64 v166 = At<u64>((void*)t86, 0x0);
       u64 t87 = (u64)((u8*)v166) + v164;
       u64 v167 = At<u64>((void*)t87, 0x0);
       m112 = v167;
      }
      ((void (*)(u64, void*))m112)(t86, (frame + 0x780));
      u64 v168 = At<u64>(frame, 0x7D0);
      u32 m115;
      for (;;) {
       u32 t88 = __atomic_load_n((u32*)((u8*)v168 + 0x8), __ATOMIC_ACQUIRE);
       u32 t89 = (u32)(t88 - 0x1u);
       u32 t90 = t88;
       u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v168 + 0x8), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t91 != 0) {
        continue;
       } else {
        m115 = t89;
        break;
       }
      }
      if (!((s32)m115 > (s32)0x0u)) {
       u64 v169 = At<u64>(frame, 0x7D0);
       u64 v170 = At<u64>((void*)v169, 0x0);
       u64 v171 = At<u64>((void*)v170, 0x8);
       ((void (*)(u64))v171)(v169);
      }
      u32 m123;
      for (;;) {
       u32 t92 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
       u32 t93 = (u32)(t92 - 0x1u);
       u32 t94 = t92;
       u32 t95 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t94, t93, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t95 != 0) {
        continue;
       } else {
        m123 = t93;
        break;
       }
      }
      if ((s32)m123 <= (s32)0x0u) {
       u64 v172 = At<u64>((void*)v45, 0x0);
       u64 v173 = At<u64>((void*)v172, 0x8);
       ((void (*)(u64))v173)(v45);
      }
      u64 v174 = self->mUnk30;
      u32 v175 = (u32)At<u8>((void*)v174, 0xAA);
      if (!(v175 == 0)) {
       Fn_Get2E3E50(a1, v151, (frame + 0x6B8));
      }
      m144 = v151;
      goto tail16;
     }
     tail1:;
     {
      Fn_Init2DE144(self, a1, (u8*)self + 0x40, (frame + 0x58), l8, (frame + 0x6A8), 0x1);
      m144 = l8;
     }
     tail16:;
     u64 v176 = (u64)(s32)At<u32>(frame, 0x6A8);
     if (!((u32)v176 == 0)) {
      u64 v177 = At<u64>(a3, 0x8);
      u64 v178 = (u64)(s32)At<u32>(a3, 0x0);
      u64 t96 = (u64)(v177 + (v178 << 2));
      u64 v179 = At<u64>(frame, 0x6B0);
      Fn_InsertU32s(a3, t96, v176, v179);
      u64 v180 = self->mUnk20;
      At<u32>(frame, 0x6A8) = 0x0;
      u32 v181 = self->mUnk18;
      At<u32>(frame, 0x6C8) = v181;
      u64 v182 = At<u64>((void*)v180, 0x38);
      u64 v183 = At<u64>(frame, 0x50);
      At<u8>(frame, 0x6FC) = 0x1;
      Fn_memcpy(v183, v182, 0x30);
      At<u64>(frame, 0x780) = 0x0;
      At<u64>(frame, 0x788) = v45;
      for (;;) {
       u32 t97 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
       u32 t98 = (u32)(t97 + 0x1u);
       u32 t99 = t97;
       u32 t100 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t99, t98, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t100 != 0) {
        continue;
       } else {
        break;
       }
      }
      u64 v184 = self->mUnk10;
      u64 v185 = (u64)(s32)At<u32>((void*)v184, 0x30);
      if (!((u32)v185 == 0)) {
       u64 v186 = At<u64>((void*)v184, 0x38);
       u64 t101 = (u64)(v185 << 6);
       u8* l12 = (u8*)(v186);
       u8* e13 = (u8*)((u64)(l12 + (t101)));
       for (;;) {
        u32 v187 = At<u32>(l12, 0x0);
        if (v187 == 0x79DC4B8Bu) {
         Fn_FireConnection(self, a1, (u64)l12, (frame + 0x780), (frame + 0x6C8));
        }
        u8* nl12 = l12 + 0x40;
        if (nl12 != e13) {
         l12 = nl12;
         continue;
        } else {
         break;
        }
       }
      }
      u64 v188 = At<u64>(frame, 0x788);
      u32 m151;
      for (;;) {
       u32 t103 = __atomic_load_n((u32*)((u8*)v188 + 0x8), __ATOMIC_ACQUIRE);
       u32 t104 = (u32)(t103 - 0x1u);
       u32 t105 = t103;
       u32 t106 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v188 + 0x8), &t105, t104, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t106 != 0) {
        continue;
       } else {
        m151 = t104;
        break;
       }
      }
      if ((s32)m151 <= (s32)0x0u) {
       u64 v189 = At<u64>(frame, 0x788);
       u64 v190 = At<u64>((void*)v189, 0x0);
       u64 v191 = At<u64>((void*)v190, 0x8);
       ((void (*)(u64))v191)(v189);
      }
     }
     u32 t107 = (u32)((u32)l9 + 0x1u);
     if (t107 != t7) {
      u64 nl8 = m144;
      u64 nl9 = (u64)t107;
      l8 = nl8;
      l9 = nl9;
      continue;
     } else {
      break;
     }
    }
    u64 v192 = At<u64>(frame, 0x370);
    if (!(v192 == 0)) {
     u64 v193 = At<u64>(G_710182C348, 0x10);
     u64 v194 = At<u64>(G_710182C348, 0);
     u64 t108 = (u64)(v192 - v194);
     u64 t109 = (u64)(t108 >> 17);
     u64 t110 = (u64)(t109 & 0x7FFFFFFFFFF8ull);
     u64 t111 = (u64)((u8*)v193) + t110;
     u64 v195 = At<u64>((void*)t111, 0x0);
     u64 v196 = G_710182C368;
     u64 t112 = (u64)((v195 == 0x0ull) ? v196 : v195);
     if (!(t112 == 0)) {
      u64 v197 = At<u64>((void*)t112, 0x0);
      u64 v198 = At<u64>((void*)v197, 0x30);
      ((void (*)(u64, u64, u64))v198)(t112, v192, JUNK_X(2));
     }
    }
   }
   u64 v199 = At<u64>(frame, 0x698);
   if (v199 != 0) {
    u64 v200 = At<u64>(G_710182C348, 0x10);
    u64 v201 = At<u64>(G_710182C348, 0);
    u64 t113 = (u64)(v199 - v201);
    u64 t114 = (u64)(t113 >> 17);
    u64 t115 = (u64)(t114 & 0x7FFFFFFFFFF8ull);
    u64 t116 = (u64)((u8*)v200) + t115;
    u64 v202 = At<u64>((void*)t116, 0x0);
    u64 v203 = G_710182C368;
    u64 t117 = (u64)((v202 == 0x0ull) ? v203 : v202);
    if (!(t117 == 0)) {
     u64 v204 = At<u64>((void*)t117, 0x0);
     u64 v205 = At<u64>((void*)v204, 0x30);
     ((void (*)(u64, u64, u64))v205)(t117, v199, JUNK_X(2));
    }
   }
   u64 v206 = At<u64>(frame, 0x6B0);
   if (v206 != 0) {
    u64 v207 = At<u64>(G_710182C348, 0x10);
    u64 v208 = At<u64>(G_710182C348, 0);
    u64 t118 = (u64)(v206 - v208);
    u64 t119 = (u64)(t118 >> 17);
    u64 t120 = (u64)(t119 & 0x7FFFFFFFFFF8ull);
    u64 t121 = (u64)((u8*)v207) + t120;
    u64 v209 = At<u64>((void*)t121, 0x0);
    u64 v210 = G_710182C368;
    u64 t122 = (u64)((v209 == 0x0ull) ? v210 : v209);
    if (!(t122 == 0)) {
     u64 v211 = At<u64>((void*)t122, 0x0);
     u64 v212 = At<u64>((void*)v211, 0x30);
     ((void (*)(u64, u64, u64))v212)(t122, v206, JUNK_X(2));
    }
   }
  }
  m180 = t7;
  goto tail17;
 }
 tail0:;
 {
  m180 = 0x0;
 }
 tail17:;
 return m180;
}
