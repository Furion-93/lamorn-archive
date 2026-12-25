// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real --max-insns 200000 --max-calls 3000 over tools/synth/Read71FD44.py REAL-EQUAL, 96 % / 77 %
// covered (a bit stream deserializer: the reader stub returns small counts, the skip length fits); the break
// "entry +4 = m3 + 1" comes out DIFFERENT (strong).
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_710005ECE0(void*, u64, void*) __asm__("Fn_710005ECE0");
u64 Fn_7100720F6C(void*, u64) __asm__("Fn_7100720F6C");
void Fn_71007210C0(u64) __asm__("Fn_71007210C0");
void Fn_7100721100(u64) __asm__("Fn_7100721100");
u64 Fn_7100721140(u64, u64) __asm__("Fn_7100721140");
u64 Fn_7100721180(u64) __asm__("Fn_7100721180");
void Fn_710084CCD8(u64, u64) __asm__("Fn_710084CCD8");
u64 Fn_710084CD68(u64, u64) __asm__("Fn_710084CD68");
void Fn_710084CDF8(u64, u64) __asm__("Fn_710084CDF8");
u64 Fn_710084CF60(u64, u64) __asm__("Fn_710084CF60");
u64 Fn_71008C84A4(void*, void*, void*) __asm__("Fn_71008C84A4");
u64 Fn_71008C92A8(void*, void*, u64) __asm__("Fn_71008C92A8");
u64 Fn_CInputStream_Read(u64, u64, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReserveHeapPodElems5DA3D8(u64, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
void Fn_SetBoolOption(void*, void*, u64) __asm__("_Z13SetBoolOptionP13OptionManagerPK8AssetRefb");
void Fn_SetFloatOption(void*, void*, f32) __asm__("_Z14SetFloatOptionP13OptionManagerPK8AssetReff");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj71FD44 {
 u32 mUnk00;  // 0x00
 u32 mUnk04;  // 0x04
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 u32 mUnk14;  // 0x14
 u64 mUnk18;  // 0x18
 u8 mPad20[0x8];
 u32 mUnk28;  // 0x28
 u32 mUnk2C;  // 0x2C
 u64 mUnk30;  // 0x30
 u32 mUnk38;  // 0x38
 u32 mUnk3C;  // 0x3C
 u64 mUnk40;  // 0x40
 u8 mPad48[0x8];
 u32 mUnk50;  // 0x50
 u32 mUnk54;  // 0x54
 u64 mUnk58;  // 0x58
 u32 mUnk60;  // 0x60
 u32 mUnk64;  // 0x64
 u64 mUnk68;  // 0x68
 u8 mPad70[0x8];
 u32 mUnk78;  // 0x78
 u32 mUnk7C;  // 0x7C
 u64 mUnk80;  // 0x80
 u32 mUnk88;  // 0x88
 u32 mUnk8C;  // 0x8C
 u64 mUnk90;  // 0x90
};

u64 Fn_710071FD44(Obj71FD44* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710071FD44");

// 0x710071FD44
u64 Fn_710071FD44(Obj71FD44* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 // frame: entry sp - 0x120
 alignas(16) u8 frame[0xB8];
 Fn_7100720F6C(a1, 0x20);
 u64 r1 = Fn_7100720F6C(a1, 0x20);
 u64 r2 = Fn_7100720F6C(a1, 0x8);
 u32 m325;
 u64 m321;
 void* m323;
 if ((u32)r2 != 0) {
  u32 t0 = (u32)((u32)r1 - 0x8u);  // cold
  m325 = t0;  // cold
  m321 = r2;  // cold
  m323 = a1;  // cold
 } else {
  u64 r3 = Fn_7100720F6C(a1, 0x20);
  u32 t1 = (u32)((u32)r1 - 0x28u);
  Fn_ReserveHeapPodElems5DA3D8((u64)(u64)self, (u64)(u32)r3);
  At<void*>(frame, 0x28) = (u8*)self + 0x10;
  Fn_710084CDF8((u64)((u64)self + 0x10), (u64)(u32)r3);
  At<u32>(frame, 0x40) = (u32)r3;
  void* m48;
  u32 m50;
  if ((u32)r3 == 0) {
   m48 = a1;
   m50 = t1;
  } else {
   At<u32>(frame, 0x30) = t1;
   At<void*>(frame, 0x48) = (u8*)a1 + 0x8;
   At<void*>(frame, 0x38) = (frame + 0x94);
   u64 l0 = 0x20;
   u64 l1 = 0x0;
   for (;;) {
    u32 v0 = At<u32>(a1, 0xC);
    u32 m2;
    u32 m1;
    u32 m0;
    if (v0 >= 0x20u) {
     u64 v1 = At<u64>(frame, 0x48);
     u32 t2 = (u32)(v0 - 0x20u);
     u32 v2 = At<u32>((void*)v1, 0x0);
     m2 = v2;
     m1 = t2;
     m0 = v2;
    } else {
     u32 v3 = At<u32>(a1, 0x8);
     u64 t3 = (u64)(l0 - (u64)v0);
     u64 v4 = At<u64>(a1, 0x0);
     u64 t4 = (u64)(t3 >> 3);
     u64 v5 = At<u64>(frame, 0x48);
     u64 t5 = (u64)(((u32)((u32)t3 & 0x7u) != 0) ? t4 + 1 : t4);
     u32 t6 = (u32)(0xFFFFFFFFu << ((u32)t3 & 31));
     At<u32>(a1, 0xC) = 0x0;
     u32 t7 = (u32)(v3 & t6);
     Fn_CInputStream_Read(v4, v5, t5, 0x0);
     u32 v6 = At<u32>(a1, 0x8);
     u32 t8 = (u32)((u32)t5 << 3);
     u32 t9 = (u32)((v0 == 0x0u) ? 0x0u : t7);
     u32 t10 = (u32)__builtin_bswap32(v6);
     u32 t11 = (u32)((v0 == 0x0u) ? 0xFFFFFFFFu : ~t6);
     u32 t12 = (u32)(t10 >> (v0 & 31));
     u32 t13 = (u32)(t8 - (u32)t3);
     u32 t14 = (u32)(t10 << ((u32)t3 & 31));
     u32 t15 = (u32)(t12 & t11);
     At<u32>(a1, 0x8) = t14;
     u32 t16 = (u32)(t15 | t9);
     m2 = t16;
     m1 = t13;
     m0 = t14;
    }
    u64 v7 = At<u64>(frame, 0x38);
    At<u32>(frame, 0x90) = m2;
    u32 t17 = (u32)(m1 - 0x20u);
    At<u64>((void*)v7, 0x0) = 0x0;
    At<u64>((void*)v7, 0x8) = 0x0;
    u32 m5;
    u32 m3;
    u64 m4;
    if (m1 >= 0x20u) {
     m5 = t17;
     m3 = m0;
     m4 = l0;
    } else {
     u32 t18 = (u32)((u32)l0 - m1);
     u64 v8 = At<u64>(a1, 0x0);
     u32 t19 = (u32)(-m1);
     u64 v9 = At<u64>(frame, 0x48);
     u32 t20 = (u32)(t18 >> 3);
     u32 t21 = (u32)(((u32)(t18 & 0x7u) != 0) ? t20 + 1 : t20);
     At<u32>(a1, 0xC) = 0x0;
     u32 t22 = (u32)(0xFFFFFFFFu << (t19 & 31));
     u32 t23 = (u32)(m0 & t22);
     Fn_CInputStream_Read(v8, v9, (u64)t21, 0x0);
     u32 v10 = At<u32>(a1, 0x8);
     u32 t24 = (u32)((m1 == 0x0u) ? 0xFFFFFFFFu : ~t22);
     u32 t25 = (u32)((m1 == 0x0u) ? 0x0u : t23);
     u32 t26 = (u32)__builtin_bswap32(v10);
     u32 t27 = (u32)(t21 << 3);
     u32 t28 = (u32)(t26 >> (m1 & 31));
     u32 t29 = (u32)(t27 - t18);
     u32 t30 = (u32)(t26 << (t19 & 31));
     u32 t31 = (u32)(t28 & t24);
     At<u32>(a1, 0x8) = t30;
     u32 t32 = (u32)(t31 | t25);
     m5 = t29;
     m3 = t32;
     m4 = 0x20;
    }
    At<u32>(a1, 0xC) = m5;
    u32 v11 = self->mUnk00;
    u32 v12 = self->mUnk04;
    u64 t33 = (u64)(s32)v12;
    u64 t34 = (u64)(s32)v11;
    u64 t35 = (u64)(t34 + 0x1ull);
    u32 m8;
    u64 m9;
    if (t35 > t33) {
     u64 t36 = (u64)(t33 << 1);  // warm 1
     u64 t37 = (u64)((t36 > 0x1ull) ? t36 : 0x0ull + 1);  // warm 1
     u64 l2 = t37;  // warm 1
     for (;;) {  // warm 1
      u64 t38 = (u64)(l2 << 1);  // warm 1
      if (l2 < t35) {  // warm 1
       l2 = t38;  // warm 1
       continue;
      } else {
       break;
      }
     }
     Fn_ReserveHeapPodElems5DA3D8((u64)(u64)self, l2);  // warm 2
     u64 v13 = At<u64>(frame, 0x28);  // warm 2
     Fn_710084CDF8(v13, l2);  // warm 2
     u32 v14 = self->mUnk00;  // warm 2
     u64 t39 = (u64)(s32)v14;  // warm 2
     m8 = v14;  // warm 2
     m9 = t39;  // warm 2
    } else {
     m8 = v11;
     m9 = t34;
    }
    u64 v15 = self->mUnk08;
    u64 m16;
    if ((s32)m8 < (s32)0x1u) {
     m16 = v15;
    } else {
     u64 t40 = (u64)&((f32*)(m9))[m9];
     u64 t41 = (u64)(t40 << 2);
     u64 t42 = (u64)(((unsigned __int128)(u64)t41 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
     u32 v16 = At<u32>(frame, 0x90);
     u64 t43 = (u64)(t42 >> 4);
     u64 m10;
     u64 l3 = v15;
     u64 l4 = t43;
     for (;;) {
      u64 t44 = (u64)(l4 >> 1);
      u64 t45 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
      u64 t46 = (u64)(l4 + t45);
      u64 t47 = (u64)(l3 + t44 * 0x14ull);
      u32 v17 = At<u32>((void*)t47, 0x0);
      u64 t48 = (u64)((v17 < v16) ? t46 : t44);
      u64 t49 = (u64)((v17 < v16) ? (u64)((u64)t47 + 0x14) : l3);
      if ((s64)t48 > (s64)0x0ull) {
       u64 nl3 = t49;
       u64 nl4 = t48;
       l3 = nl3;
       l4 = nl4;
       continue;
      } else {
       m10 = t49;
       break;
      }
     }
     m16 = m10;
    }
    u64 t50 = (u64)(v15 + (u64)(s64)(s32)(u32)m9 * (u64)(s64)(s32)0x14u);
    if (t50 == m16) {
     goto tail0;
    }
    {
     u32 v18 = At<u32>(frame, 0x90);
     u32 v19 = At<u32>((void*)m16, 0x0);
     if (!(v18 >= v19)) {
      goto tail0;
     }
     u64 v20 = self->mUnk18;
     if (v20 == 0) {
      goto tail0;
     }
     f32 t51 = __builtin_bit_cast(f32, m3);
     Fn_SetFloatOption(self, (frame + 0x90), t51);
     goto tail2;
    }
    tail0:;
    {
     u64 v21 = At<u64>(frame, 0x90);
     u64 v22 = At<u64>(frame, 0x98);
     At<u64>(frame, 0x50) = v21;
     At<u64>(frame, 0x58) = v22;
     u32 v23 = At<u32>(frame, 0xA0);
     At<u32>(frame, 0x60) = v23;
     u64 m26;
     if ((s32)m8 < (s32)0x1u) {
      m26 = v15;
     } else {
      u32 v24 = At<u32>(frame, 0x50);
      u64 m23;
      u64 l5 = v22;
      u64 l6 = v15;
      u64 l7 = (u64)m8;
      for (;;) {
       u64 t52 = (u64)(l7 >> 1);
       u64 t53 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
       u64 t54 = (u64)(l7 + t53);
       u64 t55 = (u64)(l6 + t52 * 0x14ull);
       u32 v25 = At<u32>((void*)t55, 0x0);
       u64 t56 = (u64)((v25 < v24) ? t54 : t52);
       u64 t57 = (u64)((v25 < v24) ? (u64)((u64)t55 + 0x14) : l6);
       if ((s64)t56 > (s64)0x0ull) {
        u64 nl5 = t52;
        u64 nl6 = t57;
        u64 nl7 = t56;
        l5 = nl5;
        l6 = nl6;
        l7 = nl7;
        continue;
       } else {
        m23 = t57;
        break;
       }
      }
      m26 = m23;
     }
     u64 v26 = self->mUnk18;
     Fn_710005ECE0(self, m26, (frame + 0x50));
     u32 v27 = self->mUnk10;
     u32 v28 = self->mUnk14;
     u64 t58 = (u64)(s32)v27;
     u64 v29 = self->mUnk18;
     u32 t59 = (u32)((u32)t58 + 0x1u);
     if (t59 > v28) {
      u64 v30 = At<u64>(frame, 0x28);  // warm 3
      Fn_71007210C0(v30);  // warm 3
     }
     u64 t60 = (u64)(m26 - v15);
     u64 t61 = (u64)(t60 >> 2);
     u64 t62 = (u64)(v26 + t61 * 0x6666666666666668ull);
     u64 t63 = (u64)(t62 - v29);
     u64 t64 = (u64)((s64)t63 >> 3);
     u64 t65 = (u64)(~t64);
     if ((s64)(u64)(t65 + t58) >= 0) {
      u64 l8 = t58;
      for (;;) {
       u64 v31 = self->mUnk18;
       u64 t66 = (u64)&((u64*)(v31))[l8];
       u64 v32 = At<u64>((void*)t66, -0x8);
       At<u64>((void*)t66, 0x0) = v32;
       if (t64 == (u64)((u64)l8 - 0x1)) {
        break;
       } else {
        l8 = (u64)((u64)l8 - 0x1);
        continue;
       }
      }
     }
     u64 v33 = self->mUnk18;
     u64 t67 = (u64)&((u64*)(v33))[t64];
     At<u32>((void*)t67, 0x0) = m3;
     At<u32>((void*)t67, 0x4) = m3;
     u32 v34 = self->mUnk10;
     u32 t68 = (u32)(v34 + 0x1u);
     self->mUnk10 = t68;
    }
    tail2:;
    u32 v35 = At<u32>(frame, 0x40);
    u32 t69 = (u32)((u32)l1 + 0x1u);
    if (t69 != v35) {
     u64 nl0 = m4;
     u64 nl1 = (u64)t69;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
   u32 v36 = At<u32>(frame, 0x30);
   u32 v37 = At<u32>(frame, 0x40);
   u32 t70 = (u32)(v36 - (v37 << 6));
   m48 = a1;
   m50 = t70;
  }
  u64 r13 = Fn_7100720F6C(m48, 0x20);
  At<void*>(frame, 0x10) = (u8*)self + 0x28;
  u32 t71 = (u32)(m50 - 0x20u);
  Fn_ReserveHeapPodElems5DA3D8((u64)((u64)self + 0x28), (u64)(u32)r13);
  At<void*>(frame, 0x18) = (u8*)self + 0x38;
  Fn_710084CCD8((u64)((u64)self + 0x38), (u64)(u32)r13);
  At<u32>(frame, 0x48) = (u32)r13;
  u32 m131;
  if ((u32)r13 == 0) {
   m131 = t71;
  } else {
   At<u32>(frame, 0x20) = t71;
   At<void*>(frame, 0x40) = (u8*)m48 + 0x8;
   u64 l9 = (u64)t71;
   u64 l10 = (u64)(u64)(frame + 0x54);
   u64 l11 = 0x0;
   for (;;) {
    u32 v38 = At<u32>((void*)m48, 0xC);
    u32 m54;
    u32 m53;
    if (v38 >= 0x20u) {
     u64 v39 = At<u64>(frame, 0x40);
     u32 t72 = (u32)(v38 - 0x20u);
     u32 v40 = At<u32>((void*)v39, 0x0);
     m54 = t72;
     m53 = v40;
    } else {
     u32 v41 = At<u32>((void*)m48, 0x8);
     u64 t73 = (u64)(0x20ull - (u64)v38);
     u64 v42 = At<u64>((void*)m48, 0x0);
     u64 v43 = At<u64>(frame, 0x40);
     u64 t74 = (u64)(t73 >> 3);
     u64 t75 = (u64)(((u32)((u32)t73 & 0x7u) != 0) ? t74 + 1 : t74);
     u32 t76 = (u32)(0xFFFFFFFFu << ((u32)t73 & 31));
     At<u32>((void*)m48, 0xC) = 0x0;
     u32 t77 = (u32)(v41 & t76);
     Fn_CInputStream_Read(v42, v43, t75, 0x0);
     u32 v44 = At<u32>((void*)m48, 0x8);
     u32 t78 = (u32)((u32)t75 << 3);
     u32 t79 = (u32)((v38 == 0x0u) ? 0x0u : t77);
     u32 t80 = (u32)(t78 - (u32)t73);
     u32 t81 = (u32)__builtin_bswap32(v44);
     u32 t82 = (u32)((v38 == 0x0u) ? 0xFFFFFFFFu : ~t76);
     u32 t83 = (u32)(t81 >> (v38 & 31));
     u32 t84 = (u32)(t81 << ((u32)t73 & 31));
     u32 t85 = (u32)(t83 & t82);
     At<u32>((void*)m48, 0x8) = t84;
     u32 t86 = (u32)(t85 | t79);
     m54 = t80;
     m53 = t86;
    }
    At<u32>((void*)m48, 0xC) = m54;
    At<u32>(frame, 0x50) = m53;
    At<u64>((void*)l10, 0x0) = 0x0;
    At<u64>((void*)l10, 0x8) = 0x0;
    u64 r17 = Fn_7100720F6C(m48, 0x1);
    u32 v45 = self->mUnk28;
    u32 v46 = self->mUnk2C;
    u64 t87 = (u64)(s32)v46;
    u64 t88 = (u64)(s32)v45;
    u64 t89 = (u64)(t88 + 0x1ull);
    u64 m59;
    u32 m60;
    u64 m56;
    if (t89 > t87) {
     u64 t90 = (u64)(t87 << 1);  // warm 4
     u64 t91 = (u64)((t90 > 0x1ull) ? t90 : 0x0ull + 1);  // warm 4
     u64 l12 = t91;  // warm 4
     for (;;) {  // warm 4
      u64 t92 = (u64)(l12 << 1);  // warm 4
      if (l12 < t89) {  // warm 4
       l12 = t92;  // warm 4
       continue;
      } else {
       break;
      }
     }
     u64 v47 = At<u64>(frame, 0x10);  // warm 5
     Fn_ReserveHeapPodElems5DA3D8(v47, l12);  // warm 5
     u64 v48 = At<u64>(frame, 0x18);  // warm 5
     Fn_710084CCD8(v48, l12);  // warm 5
     u32 v49 = At<u32>((void*)v47, 0x0);  // warm 5
     u64 t93 = (u64)(s32)v49;  // warm 5
     m59 = t93;  // warm 5
     m60 = v49;  // warm 5
     m56 = (u64)(u32)r17;  // warm 5
    } else {
     m59 = t88;
     m60 = v45;
     m56 = r17;
    }
    u64 v50 = self->mUnk30;
    u64 t94 = (u64)&((f32*)(m59))[m59];
    u32 v51 = At<u32>(frame, 0x50);
    u64 m67;
    if ((s32)m60 < (s32)0x1u) {
     m67 = v50;
    } else {
     u64 t95 = (u64)(t94 << 2);
     u64 t96 = (u64)(((unsigned __int128)(u64)t95 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
     u64 t97 = (u64)(t96 >> 4);
     u64 m66;
     u64 l13 = t97;
     u64 l14 = v50;
     for (;;) {
      u64 t98 = (u64)(l13 >> 1);
      u64 t99 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
      u64 t100 = (u64)(l13 + t99);
      u64 t101 = (u64)(l14 + t98 * 0x14ull);
      u32 v52 = At<u32>((void*)t101, 0x0);
      u64 t102 = (u64)((v52 < v51) ? t100 : t98);
      u64 t103 = (u64)((v52 < v51) ? (u64)((u64)t101 + 0x14) : l14);
      if ((s64)t102 > (s64)0x0ull) {
       u64 nl13 = t102;
       u64 nl14 = t103;
       l13 = nl13;
       l14 = nl14;
       continue;
      } else {
       m66 = t103;
       break;
      }
     }
     m67 = m66;
    }
    u64 t104 = (u64)(v50 + (u64)(s64)(s32)(u32)m59 * (u64)(s64)(s32)0x14u);
    u64 m117;
    if (t104 == m67) {
     goto tail3;
    }
    {
     u32 v53 = At<u32>((void*)m67, 0x0);
     if (!(v51 >= v53)) {
      goto tail3;
     }
     u64 v54 = self->mUnk40;
     if (v54 == 0) {
      goto tail3;
     }
     u32 t105 = (u32)(((u32)m56 == 0x1u) ? 1 : 0);
     Fn_SetBoolOption(self, (frame + 0x50), (u64)t105);
     m117 = m59;
     goto tail5;
    }
    tail3:;
    {
     u64 v55 = At<u64>((void*)l10, 0x0);
     u64 v56 = At<u64>((void*)l10, 0x8);
     At<u64>(frame, 0x90) = v55;
     At<u64>(frame, 0x98) = v56;
     u64 m76;
     if ((s32)m60 < (s32)0x1u) {
      m76 = v50;
     } else {
      u64 m73;
      u64 l15 = v56;
      u64 l16 = v50;
      u64 l17 = (u64)m60;
      for (;;) {
       u64 t106 = (u64)(l17 >> 1);
       u64 t107 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
       u64 t108 = (u64)(l17 + t107);
       u64 t109 = (u64)(l16 + t106 * 0x14ull);
       u32 v57 = At<u32>((void*)t109, 0x0);
       u64 t110 = (u64)((v57 < v51) ? t108 : t106);
       u64 t111 = (u64)((v57 < v51) ? (u64)((u64)t109 + 0x14) : l16);
       if ((s64)t110 > (s64)0x0ull) {
        u64 nl15 = t106;
        u64 nl16 = t111;
        u64 nl17 = t110;
        l15 = nl15;
        l16 = nl16;
        l17 = nl17;
        continue;
       } else {
        m73 = t111;
        break;
       }
      }
      m76 = m73;
     }
     u64 v58 = (u64)(s32)self->mUnk2C;
     u32 t112 = (u32)(m60 + 0x1u);
     u64 v59 = self->mUnk40;
     u64 m95;
     u64 m92;
     u64 m94;
     if (!(t112 > (u32)v58)) {
      goto tail6;
     }
     {
      if ((u64)((u64)m59 + 0x1) <= v58) {
       goto tail6;
      }
      u32 t113 = (u32)((u32)v58 << 1);
      At<u32>(frame, 0x38) = (u32)m56;
      u32 t114 = (u32)((t113 > 0x1u) ? t113 : 0x0u + 1);
      u64 t115 = (u64)(s32)t114;
      u64 l18 = t115;
      for (;;) {
       u64 t116 = (u64)(l18 << 1);
       if (l18 < (u64)((u64)m59 + 0x1)) {
        l18 = t116;
        continue;
       } else {
        break;
       }
      }
      u64 t117 = (u64)&((f32*)(l18))[l18];
      At<u64>(frame, 0x28) = l18;
      At<u64>(frame, 0x30) = v59;
      u64 t118 = (u64)(t117 << 2);
      u32 m82;
      u64 m83;
      u64 m81;
      u64 m79;
      if (t118 == 0) {
       m82 = m60;  // warm 6
       m83 = m59;  // warm 6
       m81 = 0x0;  // warm 6
       m79 = v50;  // warm 6
      } else {
       u64 r21 = Fn__ZnamPKcPv(t118, G_71013B3A56, 0x0);
       u32 v60 = self->mUnk28;
       u64 t119 = (u64)(s32)v60;
       u64 v61 = self->mUnk30;
       m82 = v60;
       m83 = t119;
       m81 = r21;
       m79 = v61;
      }
      u64 m88;
      if (m82 != 0) {
       u64 t120 = (u64)&((f32*)(m83))[m83];
       u64 t121 = (u64)(t120 << 2);
       u64 l19 = m79;
       u8* l21 = (u8*)(m81);
       u8* e20 = (u8*)((u64)(l21 + (t121)));
       for (;;) {
        u64 v62 = At<u64>((void*)l19, 0x0);
        u64 v63 = At<u64>((void*)l19, 0x8);
        u32 v64 = At<u32>((void*)l19, 0x10);
        At<u32>(l21, 0x10) = v64;
        At<u64>(l21, 0x0) = v62;
        At<u64>(l21, 0x8) = v63;
        u8* nl21 = l21 + 0x14;
        if (nl21 != e20) {
         u64 nl19 = (u64)((u64)l19 + 0x14);
         l19 = nl19;
         l21 = nl21;
         continue;
        } else {
         break;
        }
       }
       u64 v65 = self->mUnk30;
       m88 = v65;
      } else {
       m88 = m79;
      }
      Fn_Free(m88);
      u64 v66 = At<u64>(frame, 0x28);
      u64 v67 = At<u64>(frame, 0x30);
      u32 v68 = At<u32>(frame, 0x38);
      self->mUnk30 = m81;
      self->mUnk2C = (u32)v66;
      m95 = m81;
      m92 = (u64)v68;
      m94 = v67;
      goto tail7;
     }
     tail6:;
     {
      m95 = v50;
      m92 = m56;
      m94 = v59;
     }
     tail7:;
     u64 t123 = (u64)(m76 - v50);
     u64 t124 = (u64)(((__int128)(s64)t123 * (__int128)(s64)0x6666666666666667ull) >> 64);
     u64 t125 = (u64)((s64)t124 >> 3);
     u64 t126 = (u64)(t125 + (t124 >> 63));
     u64 t127 = (u64)(~t126);
     u64 m102;
     if ((s64)(u64)(m59 + t127) < 0) {
      m102 = m95;
     } else {
      u64 t128 = (u64)(t126 - m59);
      u64 t129 = (u64)(t94 << 2);
      u64 l22 = t128;
      u64 l23 = t129;
      for (;;) {
       u64 v69 = self->mUnk30;
       u64 t130 = (u64)(l22 + 0x1ull);
       u64 t131 = (u64)(v69 + l23);
       u64 v70 = At<u64>((void*)t131, -0x14);
       u64 v71 = At<u64>((void*)t131, -0xC);
       u32 v72 = At<u32>((void*)t131, -0x4);
       At<u64>((void*)t131, 0x0) = v70;
       At<u64>((void*)t131, 0x8) = v71;
       At<u32>((void*)t131, 0x10) = v72;
       if (!((u64)(l22 + 0x1ull) < l22)) {
        u64 nl22 = t130;
        u64 nl23 = (u64)((u64)l23 - 0x14);
        l22 = nl22;
        l23 = nl23;
        continue;
       } else {
        break;
       }
      }
      u64 v73 = self->mUnk30;
      m102 = v73;
     }
     u64 t132 = (u64)(m102 + t126 * 0x14ull);
     At<u32>((void*)t132, 0x0) = v51;
     u64 v74 = At<u64>(frame, 0x90);
     u64 v75 = At<u64>(frame, 0x98);
     At<u64>((void*)t132, 0xC) = v75;
     At<u64>((void*)t132, 0x4) = v74;
     u32 v76 = self->mUnk28;
     u64 v77 = self->mUnk40;
     u32 t133 = (u32)(v76 + 0x1u);
     self->mUnk28 = t133;
     u32 v78 = self->mUnk38;
     u32 v79 = self->mUnk3C;
     u64 t134 = (u64)(s32)v78;
     u32 t135 = (u32)((u32)t134 + 0x1u);
     u64 m107;
     u64 m105;
     if (t135 > v79) {
      u64 v80 = At<u64>(frame, 0x18);  // warm 7
      Fn_7100721100(v80);  // warm 7
      m107 = m94;  // warm 7
      m105 = (u64)(u32)m92;  // warm 7
     } else {
      m107 = m94;
      m105 = m92;
     }
     u64 t136 = (u64)&((u16*)(m107))[t126];
     u64 t137 = (u64)(t136 - v77);
     u64 t138 = (u64)((s64)t137 >> 1);
     u64 t139 = (u64)(~t138);
     if (!((s64)(u64)(t139 + t134) < 0)) {
      u64 l24 = t134;
      for (;;) {
       u64 v81 = self->mUnk40;
       u64 t140 = (u64)&((u16*)(v81))[l24];
       u32 v82 = (u32)At<u16>((void*)t140, -0x2);
       At<u16>((void*)t140, 0x0) = (u16)v82;
       if (t138 != (u64)((u64)l24 - 0x1)) {
        l24 = (u64)((u64)l24 - 0x1);
        continue;
       } else {
        break;
       }
      }
     }
     u64 v83 = self->mUnk40;
     u32 t141 = (u32)(((u32)m105 == 0x1u) ? 1 : 0);
     u32 t142 = (u32)(t141 | (t141 << 8));
     u64 t143 = (u64)&((u16*)(v83))[t138];
     At<u16>((void*)t143, 0x0) = (u16)t142;
     u32 v84 = self->mUnk38;
     u32 t144 = (u32)(v84 + 0x1u);
     self->mUnk38 = t144;
     m117 = v77;
    }
    tail5:;
    u32 v85 = At<u32>(frame, 0x48);
    u32 t145 = (u32)((u32)l11 + 0x1u);
    if (t145 != v85) {
     u64 nl9 = m117;
     u64 nl11 = (u64)t145;
     l9 = nl9;
     l11 = nl11;
     continue;
    } else {
     break;
    }
   }
   u32 v86 = At<u32>(frame, 0x48);
   u32 t146 = (u32)(v86 + (v86 << 5));
   u32 v87 = At<u32>(frame, 0x20);
   u32 t147 = (u32)(v87 - t146);
   m131 = t147;
  }
  u64 r24 = Fn_7100720F6C(m48, 0x20);
  At<void*>(frame, 0x10) = (u8*)self + 0x50;
  u32 t148 = (u32)(m131 - 0x20u);
  Fn_ReserveHeapPodElems5DA3D8((u64)((u64)self + 0x50), (u64)(u32)r24);
  At<void*>(frame, 0x18) = (u8*)self + 0x60;
  u64 r26 = Fn_710084CD68((u64)((u64)self + 0x60), (u64)(u32)r24);
  At<u32>(frame, 0x38) = (u32)r24;
  u32 m217;
  if ((u32)r24 == 0) {
   m217 = t148;
  } else {
   At<u32>(frame, 0x20) = t148;
   At<void*>(frame, 0x40) = (u8*)m48 + 0x8;
   At<void*>(frame, 0x48) = (frame + 0x54);
   u64 l25 = r26;
   u64 l26 = 0x0;
   u64 l27 = (u64)(u32)r24;
   for (;;) {
    u32 v88 = At<u32>((void*)m48, 0xC);
    u32 m138;
    u32 m135;
    u32 m137;
    u64 m134;
    if (v88 >= 0x20u) {
     u64 v89 = At<u64>(frame, 0x40);
     u32 t149 = (u32)(v88 - 0x20u);
     u32 v90 = At<u32>((void*)v89, 0x0);
     m138 = v90;
     m135 = t149;
     m137 = v90;
     m134 = l25;
    } else {
     u32 v91 = At<u32>((void*)m48, 0x8);
     u64 t150 = (u64)(0x20ull - (u64)v88);
     u64 v92 = At<u64>((void*)m48, 0x0);
     u64 v93 = At<u64>(frame, 0x40);
     u64 t151 = (u64)(t150 >> 3);
     u64 t152 = (u64)(((u32)((u32)t150 & 0x7u) != 0) ? t151 + 1 : t151);
     u32 t153 = (u32)(0xFFFFFFFFu << ((u32)t150 & 31));
     At<u32>((void*)m48, 0xC) = 0x0;
     u32 t154 = (u32)(v91 & t153);
     u64 r27 = Fn_CInputStream_Read(v92, v93, t152, 0x0);
     u32 v94 = At<u32>((void*)m48, 0x8);
     u32 t155 = (u32)((u32)t152 << 3);
     u32 t156 = (u32)((v88 == 0x0u) ? 0x0u : t154);
     u32 t157 = (u32)__builtin_bswap32(v94);
     u32 t158 = (u32)((v88 == 0x0u) ? 0xFFFFFFFFu : ~t153);
     u32 t159 = (u32)(t157 >> (v88 & 31));
     u32 t160 = (u32)(t155 - (u32)t150);
     u32 t161 = (u32)(t157 << ((u32)t150 & 31));
     u32 t162 = (u32)(t159 & t158);
     At<u32>((void*)m48, 0x8) = t161;
     u32 t163 = (u32)(t162 | t156);
     m138 = t163;
     m135 = t160;
     m137 = t161;
     m134 = r27;
    }
    u64 v95 = At<u64>(frame, 0x48);
    At<u32>(frame, 0x50) = m138;
    u32 t164 = (u32)(m135 - 0x20u);
    At<u64>((void*)v95, 0x0) = 0x0;
    At<u64>((void*)v95, 0x8) = 0x0;
    u32 m142;
    u32 m141;
    u64 m139;
    if (m135 >= 0x20u) {
     m142 = t164;
     m141 = m137;
     m139 = m134;
    } else {
     u32 t165 = (u32)(-m135);
     u64 v96 = At<u64>((void*)m48, 0x0);
     u32 t166 = (u32)(0x20u - m135);
     u64 v97 = At<u64>(frame, 0x40);
     u32 t167 = (u32)(0xFFFFFFFFu << (t165 & 31));
     u32 t168 = (u32)(t166 >> 3);
     At<u32>((void*)m48, 0xC) = 0x0;
     u32 t169 = (u32)(m137 & t167);
     u32 t170 = (u32)(((u32)(t166 & 0x7u) != 0) ? t168 + 1 : t168);
     u64 r28 = Fn_CInputStream_Read(v96, v97, (u64)t170, 0x0);
     u32 v98 = At<u32>((void*)m48, 0x8);
     u32 t171 = (u32)((m135 == 0x0u) ? 0xFFFFFFFFu : ~t167);
     u32 t172 = (u32)((m135 == 0x0u) ? 0x0u : t169);
     u32 t173 = (u32)__builtin_bswap32(v98);
     u32 t174 = (u32)(t170 << 3);
     u32 t175 = (u32)(t173 >> (m135 & 31));
     u32 t176 = (u32)(t174 - t166);
     u32 t177 = (u32)(t173 << (t165 & 31));
     u32 t178 = (u32)(t175 & t171);
     At<u32>((void*)m48, 0x8) = t177;
     u32 t179 = (u32)(t178 | t172);
     m142 = t176;
     m141 = t179;
     m139 = r28;
    }
    At<u32>((void*)m48, 0xC) = m142;
    u32 v99 = self->mUnk50;
    u32 v100 = self->mUnk54;
    u64 t180 = (u64)(s32)v100;
    u64 t181 = (u64)(s32)v99;
    u64 t182 = (u64)(t181 + 0x1ull);
    u64 m147;
    u32 m148;
    u64 m145;
    if (t182 > t180) {
     u64 t183 = (u64)(t180 << 1);  // warm 8
     u64 t184 = (u64)((t183 > 0x1ull) ? t183 : 0x0ull + 1);  // warm 8
     u64 l28 = t184;  // warm 8
     for (;;) {  // warm 8
      u64 t185 = (u64)(l28 << 1);  // warm 8
      if (l28 < t182) {  // warm 8
       l28 = t185;  // warm 8
       continue;
      } else {
       break;
      }
     }
     u64 v101 = At<u64>(frame, 0x10);  // warm 9
     Fn_ReserveHeapPodElems5DA3D8(v101, l28);  // warm 9
     u64 v102 = At<u64>(frame, 0x18);  // warm 9
     u64 r30 = Fn_710084CD68(v102, l28);  // warm 9
     u32 v103 = At<u32>((void*)v101, 0x0);  // warm 9
     u64 t186 = (u64)(s32)v103;  // warm 9
     m147 = t186;  // warm 9
     m148 = v103;  // warm 9
     m145 = r30;  // warm 9
    } else {
     m147 = t181;
     m148 = v99;
     m145 = m139;
    }
    u64 v104 = self->mUnk58;
    u64 t187 = (u64)&((f32*)(m147))[m147];
    u32 v105 = At<u32>(frame, 0x50);
    u64 m155;
    if ((s32)m148 < (s32)0x1u) {
     m155 = v104;
    } else {
     u64 t188 = (u64)(t187 << 2);
     u64 t189 = (u64)(((unsigned __int128)(u64)t188 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
     u64 t190 = (u64)(t189 >> 4);
     u64 m154;
     u64 l29 = t190;
     u64 l30 = v104;
     for (;;) {
      u64 t191 = (u64)(l29 >> 1);
      u64 t192 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l29 >> 1));
      u64 t193 = (u64)(l29 + t192);
      u64 t194 = (u64)(l30 + t191 * 0x14ull);
      u32 v106 = At<u32>((void*)t194, 0x0);
      u64 t195 = (u64)((v106 < v105) ? t193 : t191);
      u64 t196 = (u64)((v106 < v105) ? (u64)((u64)t194 + 0x14) : l30);
      if ((s64)t195 > (s64)0x0ull) {
       u64 nl29 = t195;
       u64 nl30 = t196;
       l29 = nl29;
       l30 = nl30;
       continue;
      } else {
       m154 = t196;
       break;
      }
     }
     m155 = m154;
    }
    u64 t197 = (u64)(v104 + (u64)(s64)(s32)(u32)m147 * (u64)(s64)(s32)0x14u);
    u64 m203;
    u64 m206;
    if (t197 == m155) {
     goto tail8;
    }
    {
     u32 v107 = At<u32>((void*)m155, 0x0);
     if (!(v105 >= v107)) {
      goto tail8;
     }
     u64 v108 = self->mUnk68;
     if (v108 == 0) {
      goto tail8;
     }
     u64 r31 = Fn_71008C92A8(self, (frame + 0x50), (u64)m141);
     m203 = r31;
     m206 = m147;
     goto tail10;
    }
    tail8:;
    {
     u64 v109 = At<u64>(frame, 0x48);
     u64 v110 = At<u64>((void*)v109, 0x0);
     u64 v111 = At<u64>((void*)v109, 0x8);
     At<u64>(frame, 0x90) = v110;
     At<u64>(frame, 0x98) = v111;
     u64 m164;
     if ((s32)m148 < (s32)0x1u) {
      m164 = v104;
     } else {
      u64 m161;
      u64 l31 = v111;
      u64 l32 = v104;
      u64 l33 = (u64)m148;
      for (;;) {
       u64 t198 = (u64)(l33 >> 1);
       u64 t199 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l33 >> 1));
       u64 t200 = (u64)(l33 + t199);
       u64 t201 = (u64)(l32 + t198 * 0x14ull);
       u32 v112 = At<u32>((void*)t201, 0x0);
       u64 t202 = (u64)((v112 < v105) ? t200 : t198);
       u64 t203 = (u64)((v112 < v105) ? (u64)((u64)t201 + 0x14) : l32);
       if ((s64)t202 > (s64)0x0ull) {
        u64 nl31 = t198;
        u64 nl32 = t203;
        u64 nl33 = t202;
        l31 = nl31;
        l32 = nl32;
        l33 = nl33;
        continue;
       } else {
        m161 = t203;
        break;
       }
      }
      m164 = m161;
     }
     u64 v113 = (u64)(s32)self->mUnk54;
     u32 t204 = (u32)(m148 + 0x1u);
     u64 v114 = self->mUnk68;
     u64 m186;
     u64 m185;
     u64 m184;
     if (!(t204 > (u32)v113)) {
      goto tail11;
     }
     {
      if ((u64)((u64)m147 + 0x1) <= v113) {
       goto tail11;
      }
      u32 t205 = (u32)((u32)v113 << 1);
      At<u64>(frame, 0x30) = v114;
      u32 t206 = (u32)((t205 > 0x1u) ? t205 : 0x0u + 1);
      u64 t207 = (u64)(s32)t206;
      u64 l34 = t207;
      for (;;) {
       u64 t208 = (u64)(l34 << 1);
       if (l34 < (u64)((u64)m147 + 0x1)) {
        l34 = t208;
        continue;
       } else {
        break;
       }
      }
      u64 t209 = (u64)&((f32*)(l34))[l34];
      At<u64>(frame, 0x28) = l34;
      u64 t210 = (u64)(t209 << 2);
      u32 m170;
      u64 m171;
      u64 m169;
      u64 m168;
      u64 m167;
      if (t210 == 0) {
       m170 = m148;  // warm 10
       m171 = m147;  // warm 10
       m169 = 0x0;  // warm 10
       m168 = v104;  // warm 10
       m167 = t210;  // warm 10
      } else {
       u64 r32 = Fn__ZnamPKcPv(t210, G_71013B3A56, 0x0);
       u32 v115 = self->mUnk50;
       u64 t211 = (u64)(s32)v115;
       u64 v116 = self->mUnk58;
       m170 = v115;
       m171 = t211;
       m169 = r32;
       m168 = v116;
       m167 = r32;
      }
      u64 m176;
      if (m170 != 0) {
       u64 t212 = (u64)&((f32*)(m171))[m171];
       u64 t213 = (u64)(t212 << 2);
       u64 l35 = m168;
       u64 l36 = t213;
       u64 l37 = m169;
       for (;;) {
        u64 v117 = At<u64>((void*)l35, 0x0);
        u64 v118 = At<u64>((void*)l35, 0x8);
        u64 t214 = (u64)(l36 - 0x14ull);
        u32 v119 = At<u32>((void*)l35, 0x10);
        At<u32>((void*)l37, 0x10) = v119;
        At<u64>((void*)l37, 0x0) = v117;
        At<u64>((void*)l37, 0x8) = v118;
        if (l36 != 0x14ull) {
         u64 nl35 = (u64)((u64)l35 + 0x14);
         u64 nl36 = t214;
         u64 nl37 = (u64)((u64)l37 + 0x14);
         l35 = nl35;
         l36 = nl36;
         l37 = nl37;
         continue;
        } else {
         break;
        }
       }
       u64 v120 = self->mUnk58;
       m176 = v120;
      } else {
       m176 = m168;
      }
      u64 m181;
      if (m176 != 0) {
       u64 v121 = At<u64>(G_710182C348, 0x10);
       u64 v122 = At<u64>(G_710182C348, 0);
       u64 t215 = (u64)(m176 - v122);
       u64 t216 = (u64)(t215 >> 17);
       u64 t217 = (u64)(t216 & 0x7FFFFFFFFFF8ull);
       u64 t218 = (u64)((u8*)v121) + t217;
       u64 v123 = At<u64>((void*)t218, 0x0);
       u64 v124 = At<u64>(G_710182C348, 0x20);
       u64 t219 = (u64)((v123 == 0x0ull) ? v124 : v123);
       u64 m179;
       if (t219 == 0) {
        m179 = t219;
       } else {
        u64 v125 = At<u64>((void*)t219, 0x0);
        u64 v126 = At<u64>((void*)v125, 0x30);
        u64 r33 = ((u64 (*)(u64, u64))v126)(t219, m176);
        m179 = r33;
       }
       m181 = m179;
      } else {
       m181 = m167;
      }
      u64 v127 = At<u64>(frame, 0x28);
      u64 v128 = At<u64>(frame, 0x30);
      self->mUnk58 = m169;
      self->mUnk54 = (u32)v127;
      m186 = m169;
      m185 = v128;
      m184 = m181;
      goto tail12;
     }
     tail11:;
     {
      m186 = v104;
      m185 = v114;
      m184 = m145;
     }
     tail12:;
     u64 t220 = (u64)(m164 - v104);
     u64 t221 = (u64)(((__int128)(s64)t220 * (__int128)(s64)0x6666666666666667ull) >> 64);
     u64 t222 = (u64)((s64)t221 >> 3);
     u64 t223 = (u64)(t222 + (t221 >> 63));
     u64 t224 = (u64)(~t223);
     u64 m193;
     if ((s64)(u64)(m147 + t224) < 0) {
      m193 = m186;
     } else {
      u64 t225 = (u64)(t223 - m147);
      u64 t226 = (u64)(t187 << 2);
      u64 l38 = t225;
      u64 l39 = t226;
      for (;;) {
       u64 v129 = self->mUnk58;
       u64 t227 = (u64)(l38 + 0x1ull);
       u64 t228 = (u64)(v129 + l39);
       u64 v130 = At<u64>((void*)t228, -0x14);
       u64 v131 = At<u64>((void*)t228, -0xC);
       u32 v132 = At<u32>((void*)t228, -0x4);
       At<u64>((void*)t228, 0x0) = v130;
       At<u64>((void*)t228, 0x8) = v131;
       At<u32>((void*)t228, 0x10) = v132;
       if (!((u64)(l38 + 0x1ull) < l38)) {
        u64 nl38 = t227;
        u64 nl39 = (u64)((u64)l39 - 0x14);
        l38 = nl38;
        l39 = nl39;
        continue;
       } else {
        break;
       }
      }
      u64 v133 = self->mUnk58;
      m193 = v133;
     }
     u64 t229 = (u64)(m193 + t223 * 0x14ull);
     At<u32>((void*)t229, 0x0) = v105;
     u64 v134 = At<u64>(frame, 0x90);
     u64 v135 = At<u64>(frame, 0x98);
     At<u64>((void*)t229, 0xC) = v135;
     At<u64>((void*)t229, 0x4) = v134;
     u32 v136 = self->mUnk50;
     u64 v137 = self->mUnk68;
     u32 t230 = (u32)(v136 + 0x1u);
     self->mUnk50 = t230;
     u32 v138 = self->mUnk60;
     u32 v139 = self->mUnk64;
     u64 t231 = (u64)(s32)v138;
     u32 t232 = (u32)((u32)t231 + 0x1u);
     u64 m197;
     u64 m196;
     u64 m198;
     if (t232 > v139) {
      u64 v140 = At<u64>(frame, 0x18);  // warm 11
      u64 r34 = Fn_7100721140(v140, JUNK_X(1));  // warm 11
      m197 = m185;  // warm 11
      m196 = r34;  // warm 11
      m198 = m185;  // warm 11
     } else {
      m197 = m185;
      m196 = m184;
      m198 = m147;
     }
     u64 t233 = (u64)&((u64*)(m197))[t223];
     u64 t234 = (u64)(t233 - v137);
     u64 t235 = (u64)((s64)t234 >> 3);
     u64 t236 = (u64)(~t235);
     if (!((s64)(u64)(t236 + t231) < 0)) {
      u64 l40 = t231;
      for (;;) {
       u64 v141 = self->mUnk68;
       u64 t237 = (u64)&((u64*)(v141))[l40];
       u64 v142 = At<u64>((void*)t237, -0x8);
       At<u64>((void*)t237, 0x0) = v142;
       if (t235 != (u64)((u64)l40 - 0x1)) {
        l40 = (u64)((u64)l40 - 0x1);
        continue;
       } else {
        break;
       }
      }
     }
     u64 v143 = self->mUnk68;
     u64 t238 = (u64)((u64)m141 | ((u64)m141 << 32));
     u64 t239 = (u64)&((u64*)(v143))[t235];
     At<u64>((void*)t239, 0x0) = t238;
     u32 v144 = self->mUnk60;
     u32 t240 = (u32)(v144 + 0x1u);
     self->mUnk60 = t240;
     m203 = m196;
     m206 = m198;
    }
    tail10:;
    u32 v145 = At<u32>(frame, 0x38);
    u32 t241 = (u32)((u32)l26 + 0x1u);
    if (t241 != v145) {
     u64 nl25 = m203;
     u64 nl26 = (u64)t241;
     u64 nl27 = m206;
     l25 = nl25;
     l26 = nl26;
     l27 = nl27;
     continue;
    } else {
     break;
    }
   }
   u32 v146 = At<u32>(frame, 0x20);
   u32 v147 = At<u32>(frame, 0x38);
   u32 t242 = (u32)(v146 - (v147 << 6));
   m217 = t242;
  }
  u64 r35 = Fn_7100720F6C(m48, 0x20);
  At<void*>(frame, 0x8) = (u8*)self + 0x78;
  u32 t243 = (u32)(m217 - 0x20u);
  Fn_ReserveHeapPodElems5DA3D8((u64)((u64)self + 0x78), (u64)(u32)r35);
  At<void*>(frame, 0x10) = (u8*)self + 0x88;
  u64 r37 = Fn_710084CF60((u64)((u64)self + 0x88), (u64)(u32)r35);
  At<u32>(frame, 0x38) = (u32)r35;
  u32 m319;
  u64 m316;
  if ((u32)r35 == 0) {
   m319 = t243;
   m316 = r37;
  } else {
   At<u32>(frame, 0x18) = t243;
   At<void*>(frame, 0x40) = (u8*)m48 + 0x8;
   At<void*>(frame, 0x48) = (frame + 0x94);
   At<void*>(frame, 0x28) = (frame + 0x64);
   At<void*>(frame, 0x30) = (frame + 0x80);
   u64 m303;
   u64 l41 = r37;
   u64 l42 = (u64)(u64)(frame + 0x94);
   u64 l43 = 0x0;
   for (;;) {
    u32 v148 = At<u32>((void*)m48, 0xC);
    u32 m224;
    u32 m222;
    u32 m223;
    u64 m220;
    if (v148 >= 0x20u) {
     u64 v149 = At<u64>(frame, 0x40);
     u32 t244 = (u32)(v148 - 0x20u);
     u32 v150 = At<u32>((void*)v149, 0x0);
     m224 = v150;
     m222 = t244;
     m223 = v150;
     m220 = l41;
    } else {
     u32 v151 = At<u32>((void*)m48, 0x8);
     u64 t245 = (u64)(0x20ull - (u64)v148);
     u64 v152 = At<u64>((void*)m48, 0x0);
     u64 v153 = At<u64>(frame, 0x40);
     u64 t246 = (u64)(t245 >> 3);
     u64 t247 = (u64)(((u32)((u32)t245 & 0x7u) != 0) ? t246 + 1 : t246);
     u32 t248 = (u32)(0xFFFFFFFFu << ((u32)t245 & 31));
     At<u32>((void*)m48, 0xC) = 0x0;
     u32 t249 = (u32)(v151 & t248);
     u64 r38 = Fn_CInputStream_Read(v152, v153, t247, 0x0);
     u32 v154 = At<u32>((void*)m48, 0x8);
     u32 t250 = (u32)((u32)t247 << 3);
     u32 t251 = (u32)((v148 == 0x0u) ? 0xFFFFFFFFu : ~t248);
     u32 t252 = (u32)((v148 == 0x0u) ? 0x0u : t249);
     u32 t253 = (u32)__builtin_bswap32(v154);
     u32 t254 = (u32)(t253 >> (v148 & 31));
     u32 t255 = (u32)(t250 - (u32)t245);
     u32 t256 = (u32)(t253 << ((u32)t245 & 31));
     u32 t257 = (u32)(t254 & t251);
     At<u32>((void*)m48, 0x8) = t256;
     u32 t258 = (u32)(t257 | t252);
     m224 = t258;
     m222 = t255;
     m223 = t256;
     m220 = r38;
    }
    u64 v155 = At<u64>(frame, 0x48);
    At<u32>(frame, 0x90) = m224;
    u32 t259 = (u32)(m222 - 0x20u);
    At<u64>((void*)v155, 0x0) = 0x0;
    At<u64>((void*)v155, 0x8) = 0x0;
    u32 m228;
    u32 m229;
    u64 m225;
    if (m222 >= 0x20u) {
     m228 = m223;
     m229 = t259;
     m225 = m220;
    } else {
     u32 t260 = (u32)(-m222);
     u64 v156 = At<u64>((void*)m48, 0x0);
     u32 t261 = (u32)(0x20u - m222);
     u64 v157 = At<u64>(frame, 0x40);
     u32 t262 = (u32)(0xFFFFFFFFu << (t260 & 31));
     u32 t263 = (u32)(m223 & t262);
     At<u32>((void*)m48, 0xC) = 0x0;
     u32 t264 = (u32)(t261 >> 3);
     u32 t265 = (u32)(((u32)(t261 & 0x7u) != 0) ? t264 + 1 : t264);
     u64 r39 = Fn_CInputStream_Read(v156, v157, (u64)t265, 0x0);
     u32 v158 = At<u32>((void*)m48, 0x8);
     u32 t266 = (u32)(t265 << 3);
     u32 t267 = (u32)((m222 == 0x0u) ? 0x0u : t263);
     u32 t268 = (u32)(t266 - t261);
     u32 t269 = (u32)__builtin_bswap32(v158);
     u32 t270 = (u32)((m222 == 0x0u) ? 0xFFFFFFFFu : ~t262);
     u32 t271 = (u32)(t269 >> (m222 & 31));
     u32 t272 = (u32)(t269 << (t260 & 31));
     u32 t273 = (u32)(t271 & t270);
     At<u32>((void*)m48, 0x8) = t272;
     u32 t274 = (u32)(t273 | t267);
     m228 = t274;
     m229 = t268;
     m225 = r39;
    }
    At<u32>(frame, 0x7C) = m228;
    u64 v159 = At<u64>(frame, 0x30);
    At<u32>((void*)m48, 0xC) = m229;
    At<u64>((void*)v159, 0x0) = 0x0;
    At<u64>((void*)v159, 0x8) = 0x0;
    u32 v160 = self->mUnk78;
    u32 v161 = self->mUnk7C;
    u64 t275 = (u64)(s32)v161;
    u64 t276 = (u64)(s32)v160;
    u64 t277 = (u64)(t276 + 0x1ull);
    u64 m233;
    u32 m234;
    u64 m231;
    if (t277 > t275) {
     u64 t278 = (u64)(t275 << 1);  // warm 12
     u64 t279 = (u64)((t278 > 0x1ull) ? t278 : 0x0ull + 1);  // warm 12
     u64 l44 = t279;  // warm 12
     for (;;) {  // warm 12
      u64 t280 = (u64)(l44 << 1);  // warm 12
      if (l44 < t277) {  // warm 12
       l44 = t280;  // warm 12
       continue;
      } else {
       break;
      }
     }
     u64 v162 = At<u64>(frame, 0x8);  // warm 13
     Fn_ReserveHeapPodElems5DA3D8(v162, l44);  // warm 13
     u64 v163 = At<u64>(frame, 0x10);  // warm 13
     u64 r41 = Fn_710084CF60(v163, l44);  // warm 13
     u32 v164 = At<u32>((void*)v162, 0x0);  // warm 13
     u64 t281 = (u64)(s32)v164;  // warm 13
     m233 = t281;  // warm 13
     m234 = v164;  // warm 13
     m231 = r41;  // warm 13
    } else {
     m233 = t276;
     m234 = v160;
     m231 = m225;
    }
    u64 v165 = self->mUnk80;
    u64 t282 = (u64)&((f32*)(m233))[m233];
    u32 v166 = At<u32>(frame, 0x90);
    u64 m241;
    if ((s32)m234 < (s32)0x1u) {
     m241 = v165;
    } else {
     u64 t283 = (u64)(t282 << 2);
     u64 t284 = (u64)(((unsigned __int128)(u64)t283 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
     u64 t285 = (u64)(t284 >> 4);
     u64 m240;
     u64 l45 = t285;
     u64 l46 = v165;
     for (;;) {
      u64 t286 = (u64)(l45 >> 1);
      u64 t287 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l45 >> 1));
      u64 t288 = (u64)(l45 + t287);
      u64 t289 = (u64)(l46 + t286 * 0x14ull);
      u32 v167 = At<u32>((void*)t289, 0x0);
      u64 t290 = (u64)((v167 < v166) ? t288 : t286);
      u64 t291 = (u64)((v167 < v166) ? (u64)((u64)t289 + 0x14) : l46);
      if ((s64)t290 > (s64)0x0ull) {
       u64 nl45 = t290;
       u64 nl46 = t291;
       l45 = nl45;
       l46 = nl46;
       continue;
      } else {
       m240 = t291;
       break;
      }
     }
     m241 = m240;
    }
    u64 t292 = (u64)(v165 + (u64)(s64)(s32)(u32)m233 * (u64)(s64)(s32)0x14u);
    u64 m293;
    if (t292 == m241) {
     goto tail13;
    }
    {
     u32 v168 = At<u32>((void*)m241, 0x0);
     if (!(v166 >= v168)) {
      goto tail13;
     }
     u64 v169 = self->mUnk90;
     if (v169 == 0) {
      goto tail13;
     }
     u64 r42 = Fn_71008C84A4(self, (frame + 0x90), (frame + 0x7C));
     m293 = r42;
     goto tail15;
    }
    tail13:;
    {
     u64 v170 = At<u64>(frame, 0x7C);
     u64 v171 = At<u64>(frame, 0x84);
     At<u64>(frame, 0x50) = v170;
     At<u64>(frame, 0x58) = v171;
     u64 v172 = At<u64>(frame, 0x28);
     At<u64>((void*)v172, 0x0) = v170;
     At<u64>((void*)v172, 0x8) = v171;
     u64 v173 = At<u64>(frame, 0x48);
     u32 v174 = At<u32>(frame, 0x8C);
     At<u32>(frame, 0x60) = v174;
     At<u32>((void*)v172, 0x10) = v174;
     u64 v175 = At<u64>((void*)v173, 0x0);
     u64 v176 = At<u64>((void*)v173, 0x8);
     At<u64>(frame, 0xA8) = v175;
     At<u64>(frame, 0xB0) = v176;
     u64 m252;
     if ((s32)m234 < (s32)0x1u) {
      m252 = v165;
     } else {
      u64 m247;
      u64 l47 = v176;
      u64 l48 = v165;
      u64 l49 = (u64)m234;
      for (;;) {
       u64 t293 = (u64)(l49 >> 1);
       u64 t294 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l49 >> 1));
       u64 t295 = (u64)(l49 + t294);
       u64 t296 = (u64)(l48 + t293 * 0x14ull);
       u32 v177 = At<u32>((void*)t296, 0x0);
       u64 t297 = (u64)((v177 < v166) ? t295 : t293);
       u64 t298 = (u64)((v177 < v166) ? (u64)((u64)t296 + 0x14) : l48);
       if ((s64)t297 > (s64)0x0ull) {
        u64 nl47 = t293;
        u64 nl48 = t298;
        u64 nl49 = t297;
        l47 = nl47;
        l48 = nl48;
        l49 = nl49;
        continue;
       } else {
        m247 = t298;
        break;
       }
      }
      m252 = m247;
     }
     u64 v178 = (u64)(s32)self->mUnk7C;
     u32 t299 = (u32)(m234 + 0x1u);
     u64 v179 = self->mUnk90;
     u64 m268;
     u64 m267;
     if (!(t299 > (u32)v178)) {
      goto tail16;
     }
     {
      if ((u64)((u64)m233 + 0x1) <= v178) {
       goto tail16;
      }
      u32 t300 = (u32)((u32)v178 << 1);
      u32 t301 = (u32)((t300 > 0x1u) ? t300 : 0x0u + 1);
      u64 t302 = (u64)(s32)t301;
      u64 l50 = t302;
      for (;;) {
       u64 t303 = (u64)(l50 << 1);
       if (l50 < (u64)((u64)m233 + 0x1)) {
        l50 = t303;
        continue;
       } else {
        break;
       }
      }
      u64 t304 = (u64)&((f32*)(l50))[l50];
      At<u64>(frame, 0x20) = l50;
      u64 t305 = (u64)(t304 << 2);
      u32 m257;
      u64 m258;
      u64 m256;
      u64 m255;
      if (t305 == 0) {
       m257 = m234;  // warm 14
       m258 = m233;  // warm 14
       m256 = 0x0;  // warm 14
       m255 = v165;  // warm 14
      } else {
       u64 r43 = Fn__ZnamPKcPv(t305, G_71013B3A56, 0x0);
       u32 v180 = self->mUnk78;
       u64 t306 = (u64)(s32)v180;
       u64 v181 = self->mUnk80;
       m257 = v180;
       m258 = t306;
       m256 = r43;
       m255 = v181;
      }
      u64 m263;
      if (m257 != 0) {
       u64 t307 = (u64)&((f32*)(m258))[m258];
       u64 t308 = (u64)(t307 << 2);
       u8* l51 = (u8*)(m255);
       u64 l53 = m256;
       u8* e52 = (u8*)((u64)(l51 + (t308)));
       for (;;) {
        u64 v182 = At<u64>(l51, 0x0);
        u64 v183 = At<u64>(l51, 0x8);
        u32 v184 = At<u32>(l51, 0x10);
        At<u32>((void*)l53, 0x10) = v184;
        At<u64>((void*)l53, 0x0) = v182;
        At<u64>((void*)l53, 0x8) = v183;
        u8* nl51 = l51 + 0x14;
        if (nl51 != e52) {
         u64 nl53 = (u64)((u64)l53 + 0x14);
         l51 = nl51;
         l53 = nl53;
         continue;
        } else {
         break;
        }
       }
       u64 v185 = self->mUnk80;
       m263 = v185;
      } else {
       m263 = m255;
      }
      u64 r44 = Fn_Free(m263);
      u64 v186 = At<u64>(frame, 0x20);
      self->mUnk80 = m256;
      self->mUnk7C = (u32)v186;
      m268 = m256;
      m267 = r44;
      goto tail17;
     }
     tail16:;
     {
      m268 = v165;
      m267 = m231;
     }
     tail17:;
     u64 t310 = (u64)(m252 - v165);
     u64 t311 = (u64)(((__int128)(s64)t310 * (__int128)(s64)0x6666666666666667ull) >> 64);
     u64 t312 = (u64)((s64)t311 >> 3);
     u64 t313 = (u64)(t312 + (t311 >> 63));
     u64 t314 = (u64)(~t313);
     u64 m275;
     if ((s64)(u64)(m233 + t314) < 0) {
      m275 = m268;
     } else {
      u64 t315 = (u64)(t313 - m233);
      u64 t316 = (u64)(t282 << 2);
      u64 l54 = t315;
      u64 l55 = t316;
      for (;;) {
       u64 v187 = self->mUnk80;
       u64 t317 = (u64)(l54 + 0x1ull);
       u64 t318 = (u64)(v187 + l55);
       u64 v188 = At<u64>((void*)t318, -0x14);
       u64 v189 = At<u64>((void*)t318, -0xC);
       u32 v190 = At<u32>((void*)t318, -0x4);
       At<u64>((void*)t318, 0x0) = v188;
       At<u64>((void*)t318, 0x8) = v189;
       At<u32>((void*)t318, 0x10) = v190;
       if (!((u64)(l54 + 0x1ull) < l54)) {
        u64 nl54 = t317;
        u64 nl55 = (u64)((u64)l55 - 0x14);
        l54 = nl54;
        l55 = nl55;
        continue;
       } else {
        break;
       }
      }
      u64 v191 = self->mUnk80;
      m275 = v191;
     }
     u64 t319 = (u64)(m275 + t313 * 0x14ull);
     At<u32>((void*)t319, 0x0) = v166;
     u64 v192 = At<u64>(frame, 0xA8);
     u64 v193 = At<u64>(frame, 0xB0);
     At<u64>((void*)t319, 0xC) = v193;
     At<u64>((void*)t319, 0x4) = v192;
     u32 v194 = self->mUnk78;
     u64 v195 = self->mUnk90;
     u32 t320 = (u32)(v194 + 0x1u);
     self->mUnk78 = t320;
     u32 v196 = self->mUnk88;
     u32 v197 = self->mUnk8C;
     u64 t321 = (u64)(s32)v196;
     u32 t322 = (u32)((u32)t321 + 0x1u);
     u64 m278;
     if (t322 > v197) {
      u64 v198 = At<u64>(frame, 0x10);  // warm 15
      u64 r45 = Fn_7100721180(v198);  // warm 15
      m278 = r45;  // warm 15
     } else {
      m278 = m267;
     }
     u64 t323 = (u64)(v179 + t313 * 0x28ull);
     u64 t324 = (u64)(t323 - v195);
     u64 t325 = (u64)(((__int128)(s64)t324 * (__int128)(s64)0x6666666666666667ull) >> 64);
     u64 t326 = (u64)((s64)t325 >> 4);
     u64 t327 = (u64)(t326 + (t325 >> 63));
     u64 t328 = (u64)(~t327);
     if ((s64)(u64)(t328 + t321) >= 0) {
      u64 t329 = (u64)&((f32*)(t321))[t321];
      u64 t330 = (u64)(t327 - t321);
      u64 t331 = (u64)(t329 << 3);
      u64 l56 = m278;
      u64 l57 = t330;
      u64 l58 = t331;
      for (;;) {
       u64 v199 = self->mUnk90;
       u64 t332 = (u64)(v199 + l58);
       u64 t333 = (u64)(t332 - 0x28ull);
       u64 r46 = Fn_memcpy(t332, t333, 0x28);
       u64 t334 = (u64)(l57 + 0x1ull);
       if (((u64)(l57 + 0x1ull) < l57)) {
        break;
       } else {
        u64 nl56 = r46;
        u64 nl57 = t334;
        u64 nl58 = (u64)((u64)l58 - 0x28);
        l56 = nl56;
        l57 = nl57;
        l58 = nl58;
        continue;
       }
      }
     }
     u64 v200 = self->mUnk90;
     u64 t335 = (u64)(v200 + t327 * 0x28ull);
     u64 r47 = Fn_memcpy(t335, (u64)(u64)(frame + 0x50), 0x28);
     u32 v201 = self->mUnk88;
     u32 t336 = (u32)(v201 + 0x1u);
     self->mUnk88 = t336;
     m293 = r47;
    }
    tail15:;
    u32 v202 = At<u32>(frame, 0x38);
    u32 t337 = (u32)((u32)l43 + 0x1u);
    if (t337 != v202) {
     u64 nl41 = m293;
     u64 nl43 = (u64)t337;
     l41 = nl41;
     l43 = nl43;
     continue;
    } else {
     m303 = m293;
     break;
    }
   }
   u32 v203 = At<u32>(frame, 0x18);
   u32 v204 = At<u32>(frame, 0x38);
   u32 t338 = (u32)(v203 - (v204 << 6));
   m319 = t338;
   m316 = m303;
  }
  m325 = m319;
  m321 = m316;
  m323 = m48;
 }
 u64 m330;
 if (m325 != 0) {
  u64 m326;  // warm 16
  u64 l59 = m321;  // warm 16
  u64 l60 = (u64)m325;  // warm 16
  for (;;) {  // warm 16
   u32 t339 = (u32)((u32)l60 - 0x20u);  // warm 16
   u32 t340 = (u32)(((u32)l60 < 0x20u) ? (u32)l60 : 0x20u);  // warm 16
   u64 r48 = Fn_7100720F6C(m323, (u64)t340);  // warm 16
   if (t339 == 0) {  // warm 16
    m326 = r48;  // warm 16
    break;
   } else {
    u64 nl59 = r48;  // warm 17
    u64 nl60 = (u64)t339;  // warm 17
    l59 = nl59;  // warm 17
    l60 = nl60;  // warm 17
    continue;
   }
  }
  m330 = m326;  // warm 18
 } else {
  m330 = m321;
 }
 return m330;
}
