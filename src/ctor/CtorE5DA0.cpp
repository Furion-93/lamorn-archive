// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_71013C456C[] __asm__("g_71013C456C");
extern u8 G_71013C4574[] __asm__("g_71013C4574");
extern u8 G_71013C4584[] __asm__("g_71013C4584");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern u8 G_7101823880[] __asm__("g_7101823880");
extern u8 G_7101825000[] __asm__("g_7101825000");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0");
void Fn_7100013A74(u64) __asm__("Fn_7100013A74");
void Fn_710001D650(void*, u64, void*) __asm__("Fn_710001D650");
void Fn_71000DFC40(u64, u64, void*, void*) __asm__("Fn_71000DFC40");
void Fn_71000E76A0(void*, u64, u64, u64, void*, u64, void*, u64, u64) __asm__("Fn_71000E76A0");
void Fn_71000E7B20(u64, u64, void*, u64, u64, u32) __asm__("Fn_71000E7B20");
void Fn_71000E87B0(u64, u64, void*, void*) __asm__("Fn_71000E87B0");
void Fn_InitE7F60(u64, void*, void*, u64, u64) __asm__("_Z9InitE7F60P8ObjE7F60mPhS1_S1_");
f32 Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct ObjE5DA0 {
 u8 mPad0[0x128];
 u32 mUnk128;  // 0x128
 u8 mPad12C[0x14];
 u64 mUnk140;  // 0x140
 u64 mUnk148;  // 0x148
 u32 mUnk150;  // 0x150
 u32 mUnk154;  // 0x154
};

u64 InitE5DA0(ObjE5DA0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, f32 f0);

// 0x71000E5DA0
u64 InitE5DA0(ObjE5DA0* self, u64 a1, u64 a2, u64 a3, u8* a4, u64 a5, f32 f0) {
 alignas(16) u8 frame[0xA10];
 u32 v0 = At<u32>(a4, 0x0);
 At<void*>(frame, 0xB8) = a4;
 At<u64>(frame, 0xC0) = a2;
 if (!((u32)(v0 + 0x2u) != 0)) {
  u32 v1 = self->mUnk154;
  u64 v2 = At<u64>(frame, 0xB8);
  At<u32>((void*)v2, 0x0) = v1;
 }
 u64 v3 = At<u64>(frame, 0xB8);
 At<u64>(frame, 0xA8) = a3;
 At<void*>(frame, 0xB0) = self;
 u64 v4 = self->mUnk140;
 u64 v5 = self->mUnk148;
 u64 v6 = At<u64>((void*)v3, 0x8);
 u64 v7 = At<u64>((void*)v3, 0x10);
 u64 t0 = (u64)(v6 | v4);
 u64 t1 = (u64)(v7 | v5);
 u32 v8 = (u32)At<u16>((void*)v3, 0x1C);
 u64 t2 = (u64)&((Stride<16>*)(v3))[(u64)v8];
 At<u64>((void*)v3, 0x8) = t0;
 At<u64>((void*)v3, 0x10) = t1;
 u32 v9 = At<u32>((void*)v3, 0x18);
 u32 v10 = self->mUnk150;
 u32 t3 = (u32)(v9 | v10);
 At<u32>((void*)v3, 0x18) = t3;
 u64 v11 = self->mUnk140;
 u64 v12 = self->mUnk148;
 At<u64>((void*)t2, 0x20) = v11;
 At<u64>((void*)t2, 0x28) = v12;
 u64 t4 = (u64)&((u64*)(v3))[(u64)v8];
 At<void*>((void*)t4, 0x160) = (u8*)self + 0x138;
 u32 t5 = (u32)(v8 + 0x1u);
 At<u16>((void*)v3, 0x1C) = (u16)t5;
 u64 m381;
 if ((u32)a1 != 0) {
  u64 m266;
  if ((u32)a1 != 0x1u) {
   m266 = (u64)(u64)self;
  } else {
   u32 v13 = self->mUnk128;
   u64 m254;
   if ((s32)v13 < (s32)0x1u) {
    m254 = (u64)(u64)self;
   } else {
    At<void*>(frame, 0x60) = (frame + 0x118);
    At<void*>(frame, 0x80) = (frame + 0x38C);
    At<void*>(frame, 0x40) = (frame + 0xE0);
    At<void*>(frame, 0x48) = (frame + 0xD0);
    At<void*>(frame, 0x30) = (frame + 0x100);
    At<void*>(frame, 0x38) = (frame + 0xF0);
    At<void*>(frame, 0x20) = (frame + 0x8F0);
    At<void*>(frame, 0x28) = (frame + 0x8A8);
    At<void*>(frame, 0x18) = (frame + 0x980);
    u64 v14 = At<u64>(G_7101823880, 0x20);
    At<u64>(frame, 0x78) = a5;
    u64 v15 = G_71013C2D30;
    u64 v16 = At<u64>(G_71013C2D38, 0);
    At<u64>(frame, 0x98) = v16;
    At<u64>(frame, 0xA0) = v15;
    At<void*>(frame, 0x50) = (frame + 0x464);
    At<void*>(frame, 0x58) = (frame + 0x3D4);
    u64 m242;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = (u64)(u64)(frame + 0x3D4);
    u64 l3 = (u64)(u64)(frame + 0x464);
    u64 l4 = 0x100000000;
    u64 l5 = (u64)(u64)G_7101825000;
    u64 l6 = 0x3F80000000000000;
    u64 l7 = 0x4;
    u64 l8 = 0x1FFFFFFFF;
    u64 l9 = 0xFF0F;
    u64 l10 = 0x2;
    u64 l11 = v14;
    u64 l12 = 0xD8;
    u64 l13 = (u64)(u64)(frame + 0x378);
    u64 l14 = 0xFFFFFFFF;
    u64 l15 = (u64)(u64)G_710182E000;
    u64 l16 = 0x3F800000;
    u64 l17 = (u64)(u64)(frame + 0x378);
    u64 l18 = 0x400000001;
    u64 l19 = 0x1;
    u64 l20 = 0x0;
    for (;;) {
     At<u64>(frame, 0x90) = l20;
     u64 v17 = At<u64>((void*)l1, 0x130);
     u64 t6 = (u64)(l20 * 0xF8ull);
     u64 v18 = At<u64>((void*)l1, 0x120);
     u64 v19 = At<u64>(frame, 0xC0);
     u64 t7 = (u64)((u8*)v18) + t6;
     u64 v20 = At<u64>((void*)t7, 0x0);
     At<u8>(frame, 0x37C) = (u8)(u32)l10;
     At<u32>(frame, 0x378) = (u32)l7;
     f32 v21 = At<f32>((void*)v20, 0x28);
     f32 v22 = At<f32>((void*)v20, 0x2C);
     f32 v23 = At<f32>((void*)v20, 0x30);
     f32 v24 = At<f32>((void*)v20, 0x18);
     f32 v25 = At<f32>((void*)v20, 0x1C);
     f32 v26 = At<f32>((void*)v20, 0x20);
     At<u64>(frame, 0x88) = v20;
     f32 v27 = At<f32>((void*)v20, 0x8);
     f32 v28 = At<f32>((void*)v20, 0xC);
     At<u64>(frame, 0x380) = l18;
     f32 t8 = -(v26 * v22);
     f32 t9 = __builtin_elementwise_fma(v25, v23, t8);
     f32 t10 = -(v24 * v23);
     f32 t11 = __builtin_elementwise_fma(v26, v21, t10);
     f32 v29 = At<f32>((void*)v20, 0x10);
     u64 v30 = At<u64>(frame, 0x80);
     f32 t12 = -(v25 * v21);
     f32 t13 = __builtin_elementwise_fma(v24, v22, t12);
     At<u32>(frame, 0x388) = (u32)l19;
     At<u8>(frame, 0x3AF) = 0x0;
     At<u64>(frame, 0x3B0) = l8;
     At<u64>(frame, 0x3B8) = 0x0;
     At<u64>(frame, 0x3C0) = l19;
     At<u64>(frame, 0x3C8) = l4;
     At<u32>(frame, 0x3D0) = 0x0;
     At<u32>(frame, 0x3E4) = (u32)l14;
     At<u16>(frame, 0x418) = (u16)(u32)l9;
     At<u32>(frame, 0x41C) = 0x0;
     At<u32>(frame, 0x460) = (u32)l19;
     f32 t14 = v28 * t11;
     At<u8>((void*)v30, 0x20) = 0x0;
     At<u64>((void*)v30, 0x0) = 0x0;
     At<u64>((void*)v30, 0x8) = 0x0;
     f32 t15 = __builtin_elementwise_fma(v27, t9, t14);
     At<u64>((void*)v30, 0x10) = 0x0;
     At<u64>((void*)v30, 0x18) = 0x0;
     At<u16>((void*)l13, 0x35) = 0xFFFF;
     u32 v31 = (u32)At<u8>((void*)v19, 0x9B5);
     At<u32>(frame, 0x70) = v31;
     u64 v32 = At<u64>((void*)l11, 0x0);
     u64 v33 = At<u64>((void*)l11, 0x8);
     At<u64>((void*)l13, 0xFC) = l16;
     f32 t16 = __builtin_elementwise_fma(v29, t13, t15);
     At<u64>((void*)l2, 0x0) = v32;
     At<u64>((void*)l2, 0x8) = v33;
     u64 v34 = At<u64>(frame, 0x98);
     u32 v35 = At<u32>((void*)l5, 0x398);
     At<u64>((void*)l3, 0x8) = v34;
     u64 v36 = At<u64>(frame, 0xA0);
     At<u32>(frame, 0x47C) = v35;
     At<u64>((void*)l3, 0x0) = v36;
     u32 v37 = At<u32>((void*)l15, 0xFB0);
     u32 t17 = (u32)((t16 < 0.0f) ? 1 : 0);
     At<u32>(frame, 0x480) = v37;
     At<u64>((void*)l17, 0x10C) = l6;
     At<u8>(frame, 0x37D) = (u8)t17;
     Fn_RenderDrawContext_ApplyStates(v19, (frame + 0x378));
     u64 v38 = At<u64>(frame, 0xB0);
     u64 v39 = At<u64>((void*)v38, 0x0);
     u32 v40 = (u32)At<u8>((void*)v39, 0x168);
     u64 m5;
     u32 m6;
     u64 m3;
     u64 m7;
     if (v40 == 0) {
      u64 v41 = At<u64>(frame, 0xA8);
      m3 = v41;
      goto tail0;
     }
     {
      u32 v42 = (u32)At<u8>((void*)v39, 0x148);
      u64 v43 = At<u64>(frame, 0xA8);
      if (v42 == 0) {
       m3 = v43;
       goto tail0;
      }
      u64 v44 = At<u64>((void*)v39, 0x160);
      u64 v45 = At<u64>(frame, 0x90);
      u32 m1;
      if (v44 == 0) {
       m1 = 0x2;
      } else {
       u32 v46 = (u32)At<u8>((void*)v44, 0x2A);
       u32 t18 = (u32)((v46 == 0xFFu) ? 0x2u : v46);
       m1 = t18;
      }
      m5 = v45;
      m6 = m1;
      m7 = v43;
      goto tail1;
     }
     tail0:;
     {
      u64 v47 = At<u64>(frame, 0x90);
      m5 = v47;
      m6 = 0x2;
      m7 = m3;
     }
     tail1:;
     u32 v48 = At<u32>((void*)v38, 0x8);
     u64 v49 = At<u64>((void*)v38, 0x120);
     u64 v50 = At<u64>((void*)v38, 0x4D8);
     u64 t19 = (u64)((v48 == 0x1u) ? 0x0ull : m5);
     u64 t20 = (u64)(v49 + t19 * 0xF8ull);
     u64 v51 = (u64)(s32)At<u32>((void*)t20, 0x8);
     At<u32>(frame, 0x110) = 0x0;
     At<u32>(frame, 0x138) = (u32)l14;
     u64 t21 = (u64)(v50 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)(u32)l12);
     u32 v52 = At<u32>((void*)t21, 0xB8);
     u64 m14;
     u64 m16;
     if ((u32)(v52 + 0x1u) == 0) {
      u64 v53 = At<u64>(G_7101822E08, 0);
      m14 = v53;
      m16 = 0x0;
     } else {
      u32 t22 = (u32)(v52 & 0x1800u);
      u64 m10;
      u64 m11;
      if (t22 == 0x800u) {
       u64 t23 = (u64)(((u64)v52 >> 13) & 0x3);
       u64 v54 = At<u64>(G_7101823880, 0);
       u64 t24 = (u64)(v54 + (u64)(u64)(u32)(u32)t23 * (u64)(u64)(u32)0x68u);
       u64 v55 = At<u64>((void*)t24, 0xD10);
       u64 v56 = At<u64>((void*)t24, 0xD18);
       m10 = v56;
       m11 = v55;
      } else {
       u32 t25 = (u32)(v52 & 0x7FFu);
       u64 v57 = At<u64>(G_7101823880, 0);
       u64 t26 = (u64)(v57 + (u64)(u64)(u32)t25 * (u64)(u64)(u32)0x68u);
       u64 v58 = At<u64>((void*)t26, 0x8);
       u64 v59 = At<u64>((void*)t26, 0x10);
       m10 = v59;
       m11 = v58;
      }
      m14 = m10;
      m16 = m11;
     }
     u64 t27 = (u64)&((Stride<16>*)(v17))[m5];
     for (;;) {
      u32 t28 = __atomic_load_n((u32*)((u8*)m14 + 0x8), __ATOMIC_ACQUIRE);
      u32 t29 = (u32)(t28 + 0x1u);
      u32 t30 = t28;
      u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m14 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t31 != 0) {
       continue;
      } else {
       break;
      }
     }
     u32 m22;
     for (;;) {
      u32 t32 = __atomic_load_n((u32*)((u8*)m14 + 0x8), __ATOMIC_ACQUIRE);
      u32 t33 = (u32)(t32 - 0x1u);
      u32 t34 = t32;
      u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m14 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t35 != 0) {
       continue;
      } else {
       m22 = t33;
       break;
      }
     }
     if ((s32)m22 <= (s32)0x0u) {
      u64 v60 = At<u64>((void*)m14, 0x0);
      u64 v61 = At<u64>((void*)v60, 0x8);
      ((void (*)(u64))v61)(m14);
     }
     u64 t36 = (u64)(v50 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)(u32)l12);
     u64 v62 = (u64)(s32)At<u32>(frame, 0x110);
     u64 v63 = At<u64>(frame, 0x60);
     At<u32>(frame, 0x74) = m6;
     u32 v64 = At<u32>((void*)t36, 0xD4);
     u64 t37 = (u64)&((Stride<16>*)(v63))[v62];
     At<u32>(frame, 0x138) = v64;
     u32 v65 = At<u32>((void*)t36, 0xBC);
     u32 v66 = At<u32>((void*)t36, 0xD0);
     At<u64>((void*)t37, 0x0) = m16;
     u64 v67 = At<u64>(frame, 0x78);
     At<u32>((void*)t37, 0x8) = v65;
     At<u32>((void*)t37, 0xC) = v66;
     u32 v68 = At<u32>(frame, 0x110);
     u32 t38 = (u32)(v68 + 0x1u);
     At<u32>(frame, 0x110) = t38;
     u32 v69 = At<u32>((void*)t27, 0x4);
     u64 m127;
     if (v69 != 0) {
      u64 v70 = At<u64>(frame, 0xB0);
      u64 v71 = At<u64>((void*)m7, 0x20);
      u64 v72 = At<u64>(frame, 0xB8);
      u64 v73 = At<u64>((void*)v70, 0x0);
      u64 v74 = At<u64>((void*)v73, 0x38);
      u64 v75 = At<u64>((void*)v74, 0xF0);
      u64 v76 = At<u64>((void*)v75, 0x18);
      u64 v77 = At<u64>(G_71013C4574, 0x8);
      u64 v78 = At<u64>(G_71013C4584, 0);
      At<u64>(frame, 0xC8) = 0x400000000;
      At<u64>(frame, 0xD0) = v77;
      u64 v79 = At<u64>(G_71013C456C, 0);
      u64 v80 = At<u64>(G_71013C4574, 0);
      At<u64>(frame, 0x108) = v80;
      At<u64>(frame, 0xD8) = v78;
      At<u64>(frame, 0xE0) = v79;
      At<u64>(frame, 0xE8) = v80;
      At<u64>(frame, 0xF0) = v77;
      At<u64>(frame, 0xF8) = v78;
      At<u64>(frame, 0x100) = v79;
      u32 v81 = At<u32>((void*)t27, 0x0);
      u32 v82 = At<u32>((void*)t27, 0x4);
      Fn_71000E76A0((frame + 0x378), m7, v72, v71, (frame + 0xC8), v67, (frame + 0x110), (u64)v82, (u64)v81);
      u64 v83 = At<u64>((void*)v70, 0x0);
      u64 v84 = At<u64>((void*)v83, 0x38);
      u64 v85 = At<u64>((void*)v84, 0xF0);
      u32 v86 = (u32)At<u16>((void*)v85, 0x0);
      u32 t39 = (u32)((v86 >> 11) & 0x1);
      At<u8>(frame, 0x858) = (u8)t39;
      u64 m117;
      if (v76 != 0) {
       u32 v87 = At<u32>((void*)m7, 0x430);
       At<u32>(frame, 0x850) = v87;
       At<u32>(frame, 0x854) = 0x7;
       u32 v88 = (u32)At<u8>((void*)v83, 0x168);
       u64 m105;
       if (v88 == 0) {
        m105 = m7;
       } else {
        u32 v89 = (u32)At<u8>((void*)v83, 0x148);
        u64 m93;
        if (v89 == 0) {
         m93 = m7;
        } else {
         u64 v90 = At<u64>((void*)v83, 0x160);
         u64 m81;
         if (v90 == 0) {
          m81 = m7;
         } else {
          u32 v91 = (u32)At<u8>((void*)v90, 0x20);
          u64 m69;
          if (v91 == 0) {
           m69 = m7;
          } else {
           u64 v92 = At<u64>((void*)v90, 0x18);
           At<u64>(frame, 0x68) = v92;
           u64 m57;
           if (v92 == 0) {
            m57 = m7;
           } else {
            u64 v93 = At<u64>(frame, 0xC0);
            u64 v94 = (u64)(s8)At<u8>((void*)v93, 0xC);
            u64 t40 = (u64)(v93 + (u64)(s64)(s32)(u32)v94 * (u64)(s64)(s32)0x2CCu);
            u64 t41 = (u64)(t40 + 0x10ull);
            Fn_7100013A74(t41);
            Fn_710001D650((frame + 0x140), v93, (frame + 0x378));
            u64 v95 = At<u64>(frame, 0xB0);
            u64 v96 = At<u64>(frame, 0x88);
            u64 v97 = At<u64>((void*)v95, 0x0);
            Fn_InitE7F60(v93, (frame + 0x140), (frame + 0x378), v97, v96);
            u32 v98 = At<u32>(frame, 0x74);
            u32 m35;
            u64 m37;
            if (v98 > 0x1u) {
             m35 = v98;
             m37 = m7;
            } else {
             At<u8>(frame, 0x899) = 0x0;
             u64 v99 = At<u64>(frame, 0xC0);
             At<u32>(frame, 0x8A4) = 0x1;
             At<u64>(frame, 0x8A8) = 0x0;
             At<u64>(frame, 0x8B0) = 0x0;
             At<u64>(frame, 0x8B8) = 0x0;
             u32 v100 = (u32)At<u8>((void*)v99, 0x9B4);
             At<u64>(frame, 0x8C0) = 0x0;
             At<u8>(frame, 0x8C8) = 0x0;
             At<u8>(frame, 0x8CB) = 0x0;
             At<u32>(frame, 0x14) = v100;
             At<u64>(frame, 0x89C) = 0x400000001;
             At<u16>(frame, 0x8C9) = 0xFFFF;
             At<u64>(frame, 0x8CC) = 0x1FFFFFFFF;
             At<u64>(frame, 0x8D4) = 0x0;
             At<u64>(frame, 0x8DC) = 0x1;
             At<u64>(frame, 0x8E4) = 0x100000000;
             u64 v101 = At<u64>(G_7101823880, 0x20);
             u64 v102 = At<u64>(frame, 0xC0);
             At<u32>(frame, 0x8EC) = 0x0;
             At<u16>(frame, 0x934) = 0xFF0F;
             u64 v103 = At<u64>((void*)v101, 0x0);
             u64 v104 = At<u64>((void*)v101, 0x8);
             At<u32>(frame, 0x938) = 0x0;
             At<u32>(frame, 0x97C) = 0x1;
             At<u64>(frame, 0x990) = l16;
             At<u64>(frame, 0x9A0) = 0x3F80000000000000;
             At<u32>(frame, 0x894) = 0x2;
             At<u8>(frame, 0x898) = 0x1;
             At<u64>(frame, 0x8F0) = v103;
             At<u64>(frame, 0x8F8) = v104;
             At<u32>(frame, 0x900) = 0xFFFFFFFF;
             u64 v105 = At<u64>(frame, 0x98);
             At<u64>(frame, 0x988) = v105;
             u64 v106 = At<u64>(frame, 0xA0);
             At<u64>(frame, 0x980) = v106;
             u32 v107 = At<u32>(G_7101825398, 0);
             At<u32>(frame, 0x998) = v107;
             u32 v108 = At<u32>(G_710182EFB0, 0);
             At<u32>(frame, 0x99C) = v108;
             Fn_RenderDrawContext_ApplyStates(v102, (frame + 0x894));
             u64 v109 = At<u64>(frame, 0x88);
             u64 v110 = At<u64>(frame, 0xC0);
             u64 v111 = At<u64>(frame, 0x68);
             Fn_71000E7B20(v109, v110, (frame + 0x378), v111, 0x2, 0x0);
             u64 v112 = At<u64>((void*)v101, 0x0);
             u64 v113 = At<u64>((void*)v101, 0x8);
             At<u64>(frame, 0x9A0) = 0x3F80000000000000;
             u64 v114 = At<u64>(frame, 0xC0);
             At<u32>(frame, 0x8A4) = 0x1;
             At<u64>(frame, 0x8A8) = 0x0;
             u32 v115 = At<u32>(frame, 0x74);
             u64 v116 = At<u64>(frame, 0xA8);
             At<u64>(frame, 0x8B0) = 0x0;
             At<u64>(frame, 0x8B8) = 0x0;
             At<u64>(frame, 0x8C0) = 0x0;
             At<u64>(frame, 0x8F0) = v112;
             At<u64>(frame, 0x8F8) = v113;
             At<u32>(frame, 0x97C) = 0x1;
             At<u64>(frame, 0x990) = l16;
             At<u64>(frame, 0x89C) = 0x400000001;
             At<u8>(frame, 0x899) = 0x0;
             At<u16>(frame, 0x8C9) = 0xFFFF;
             At<u8>(frame, 0x8C8) = 0x0;
             At<u8>(frame, 0x8CB) = 0x0;
             At<u32>(frame, 0x8EC) = 0x0;
             At<u16>(frame, 0x934) = 0xFF0F;
             At<u32>(frame, 0x938) = 0x0;
             At<u64>(frame, 0x8CC) = 0x1FFFFFFFF;
             At<u64>(frame, 0x8D4) = 0x0;
             At<u64>(frame, 0x8DC) = 0x1;
             At<u64>(frame, 0x8E4) = 0x100000000;
             At<u32>(frame, 0x900) = 0xFFFFFFFF;
             u64 v117 = At<u64>(frame, 0x98);
             At<u32>(frame, 0x894) = 0x2;
             At<u64>(frame, 0x988) = v117;
             u64 v118 = At<u64>(frame, 0xA0);
             At<u64>(frame, 0x980) = v118;
             u32 v119 = At<u32>(G_7101825398, 0);
             At<u32>(frame, 0x998) = v119;
             u32 v120 = At<u32>(G_710182EFB0, 0);
             At<u32>(frame, 0x99C) = v120;
             u32 v121 = At<u32>(frame, 0x14);
             At<u8>(frame, 0x898) = (u8)v121;
             Fn_RenderDrawContext_ApplyStates(v114, (frame + 0x894));
             m35 = v115;
             m37 = v116;
            }
            u64 m47;
            if ((u32)(m35 & 0xFFFFFFFDu) != 0) {
             m47 = m37;
            } else {
             At<u8>(frame, 0x899) = 0x0;
             u64 v122 = At<u64>(frame, 0xC0);
             At<u32>(frame, 0x8A4) = 0x1;
             At<u64>(frame, 0x8A8) = 0x0;
             At<u64>(frame, 0x8B0) = 0x0;
             At<u64>(frame, 0x8B8) = 0x0;
             u32 v123 = (u32)At<u8>((void*)v122, 0x9B4);
             At<u64>(frame, 0x8C0) = 0x0;
             At<u8>(frame, 0x8C8) = 0x0;
             At<u8>(frame, 0x8CB) = 0x0;
             At<u32>(frame, 0x14) = v123;
             At<u64>(frame, 0x89C) = 0x400000001;
             At<u16>(frame, 0x8C9) = 0xFFFF;
             At<u64>(frame, 0x8CC) = 0x1FFFFFFFF;
             At<u64>(frame, 0x8D4) = 0x0;
             At<u64>(frame, 0x8DC) = 0x1;
             At<u64>(frame, 0x8E4) = 0x100000000;
             u64 v124 = At<u64>(G_7101823880, 0x20);
             u64 v125 = At<u64>(frame, 0xC0);
             At<u32>(frame, 0x8EC) = 0x0;
             At<u16>(frame, 0x934) = 0xFF0F;
             u64 v126 = At<u64>((void*)v124, 0x0);
             u64 v127 = At<u64>((void*)v124, 0x8);
             At<u32>(frame, 0x938) = 0x0;
             At<u32>(frame, 0x97C) = 0x1;
             At<u64>(frame, 0x990) = l16;
             At<u64>(frame, 0x9A0) = 0x3F80000000000000;
             At<u32>(frame, 0x894) = 0x2;
             At<u8>(frame, 0x898) = 0x2;
             At<u64>(frame, 0x8F0) = v126;
             At<u64>(frame, 0x8F8) = v127;
             At<u32>(frame, 0x900) = 0xFFFFFFFF;
             u64 v128 = At<u64>(frame, 0x98);
             At<u64>(frame, 0x988) = v128;
             u64 v129 = At<u64>(frame, 0xA0);
             At<u64>(frame, 0x980) = v129;
             u32 v130 = At<u32>(G_7101825398, 0);
             At<u32>(frame, 0x998) = v130;
             u32 v131 = At<u32>(G_710182EFB0, 0);
             At<u32>(frame, 0x99C) = v131;
             Fn_RenderDrawContext_ApplyStates(v125, (frame + 0x894));
             u64 v132 = At<u64>(frame, 0x88);
             u64 v133 = At<u64>(frame, 0xC0);
             u64 v134 = At<u64>(frame, 0x68);
             Fn_71000E7B20(v132, v133, (frame + 0x378), v134, 0x2, 0x0);
             u64 v135 = At<u64>((void*)v124, 0x0);
             u64 v136 = At<u64>((void*)v124, 0x8);
             At<u64>(frame, 0x9A0) = 0x3F80000000000000;
             u64 v137 = At<u64>(frame, 0xC0);
             At<u32>(frame, 0x8A4) = 0x1;
             At<u64>(frame, 0x8A8) = 0x0;
             u64 v138 = At<u64>(frame, 0xA8);
             At<u64>(frame, 0x8B0) = 0x0;
             At<u64>(frame, 0x8B8) = 0x0;
             At<u64>(frame, 0x8C0) = 0x0;
             At<u32>(frame, 0x97C) = 0x1;
             At<u64>(frame, 0x8F0) = v135;
             At<u64>(frame, 0x8F8) = v136;
             At<u64>(frame, 0x990) = l16;
             At<u8>(frame, 0x899) = 0x0;
             At<u64>(frame, 0x89C) = 0x400000001;
             At<u8>(frame, 0x8C8) = 0x0;
             At<u16>(frame, 0x8C9) = 0xFFFF;
             At<u8>(frame, 0x8CB) = 0x0;
             At<u32>(frame, 0x8EC) = 0x0;
             At<u16>(frame, 0x934) = 0xFF0F;
             At<u32>(frame, 0x938) = 0x0;
             At<u64>(frame, 0x8CC) = 0x1FFFFFFFF;
             At<u64>(frame, 0x8D4) = 0x0;
             At<u64>(frame, 0x8DC) = 0x1;
             At<u64>(frame, 0x8E4) = 0x100000000;
             At<u32>(frame, 0x900) = 0xFFFFFFFF;
             u64 v139 = At<u64>(frame, 0x98);
             At<u32>(frame, 0x894) = 0x2;
             At<u64>(frame, 0x988) = v139;
             u64 v140 = At<u64>(frame, 0xA0);
             At<u64>(frame, 0x980) = v140;
             u32 v141 = At<u32>(G_7101825398, 0);
             At<u32>(frame, 0x998) = v141;
             u32 v142 = At<u32>(G_710182EFB0, 0);
             At<u32>(frame, 0x99C) = v142;
             u32 v143 = At<u32>(frame, 0x14);
             At<u8>(frame, 0x898) = (u8)v143;
             Fn_RenderDrawContext_ApplyStates(v137, (frame + 0x894));
             m47 = v138;
            }
            u64 v144 = At<u64>(frame, 0x140);
            u32 v145 = (u32)At<u8>(frame, 0x152);
            At<u8>((void*)v144, 0x9B4) = (u8)v145;
            u32 v146 = At<u32>((void*)v144, 0x9B0);
            u64 v147 = At<u64>((void*)v144, 0x828);
            u64 v148 = At<u64>((void*)v144, 0x988);
            At<u8>((void*)v144, 0xAC8) = (u8)v145;
            u32 t42 = (u32)(v146 | 0x2u);
            At<u32>((void*)v144, 0x9B0) = t42;
            u32 v149 = At<u32>((void*)v144, 0xAC4);
            u64 t43 = (u64)((v147 == 0x0ull) ? (u64)((u64)v148 + 0xC) : (u64)((u64)v147 + 0xC));
            u32 t44 = (u32)(v149 | 0x2u);
            At<u32>((void*)v144, 0xAC4) = t44;
            u64 v150 = At<u64>((void*)t43, 0x0);
            u64 v151 = At<u64>((void*)t43, 0x8);
            At<u64>((void*)v144, 0xBD8) = v150;
            At<u64>((void*)v144, 0xBE0) = v151;
            m57 = m47;
           }
           m69 = m57;
          }
          m81 = m69;
         }
         m93 = m81;
        }
        m105 = m93;
       }
       m117 = m105;
      } else {
       At<u8>(frame, 0x145) = 0x0;
       u64 v152 = At<u64>(frame, 0xC0);
       At<u32>(frame, 0x150) = 0x1;
       At<u64>(frame, 0x154) = 0x0;
       At<u64>(frame, 0x15C) = 0x0;
       At<u64>(frame, 0x164) = 0x0;
       u32 v153 = (u32)At<u8>((void*)v152, 0x9B4);
       At<u64>(frame, 0x16C) = 0x0;
       At<u8>(frame, 0x174) = 0x0;
       At<u8>(frame, 0x177) = 0x0;
       At<u32>(frame, 0x68) = v153;
       At<u64>(frame, 0x148) = 0x400000001;
       At<u16>(frame, 0x175) = 0xFFFF;
       At<u64>(frame, 0x178) = 0x1FFFFFFFF;
       At<u64>(frame, 0x180) = 0x0;
       At<u64>(frame, 0x188) = 0x1;
       At<u64>(frame, 0x190) = 0x100000000;
       u64 v154 = At<u64>(G_7101823880, 0x20);
       u64 v155 = At<u64>(frame, 0x98);
       u64 v156 = At<u64>(frame, 0xA0);
       u64 v157 = At<u64>(frame, 0xC0);
       At<u32>(frame, 0x198) = 0x0;
       u64 v158 = At<u64>((void*)v154, 0x0);
       u64 v159 = At<u64>((void*)v154, 0x8);
       At<u16>(frame, 0x1E0) = 0xFF0F;
       At<u32>(frame, 0x1E4) = 0x0;
       At<u32>(frame, 0x228) = 0x1;
       At<u64>(frame, 0x234) = v155;
       At<u64>(frame, 0x22C) = v156;
       At<u32>(frame, 0x140) = 0x2;
       At<u64>(frame, 0x19C) = v158;
       At<u64>(frame, 0x1A4) = v159;
       At<u32>(frame, 0x1AC) = 0xFFFFFFFF;
       At<u64>(frame, 0x23C) = 0x3F800000;
       u32 v160 = At<u32>(G_7101825398, 0);
       At<u32>(frame, 0x244) = v160;
       u32 v161 = At<u32>(G_710182EFB0, 0);
       At<u32>(frame, 0x248) = v161;
       At<u64>(frame, 0x24C) = 0x3F80000000000000;
       u32 v162 = At<u32>(frame, 0x74);
       At<u8>(frame, 0x144) = (u8)v162;
       Fn_RenderDrawContext_ApplyStates(v157, (frame + 0x140));
       u64 v163 = At<u64>(frame, 0x88);
       u64 v164 = At<u64>(frame, 0xC0);
       At<u32>(frame, 0x140) = 0x0;
       Fn_71000DFC40(v163, v164, (frame + 0x378), (frame + 0x140));
       u64 v165 = At<u64>((void*)v154, 0x0);
       u64 v166 = At<u64>((void*)v154, 0x8);
       At<u32>(frame, 0x150) = 0x1;
       u64 v167 = At<u64>(frame, 0xC0);
       At<u32>(frame, 0x228) = 0x1;
       At<u64>(frame, 0x234) = v155;
       At<u8>(frame, 0x145) = 0x0;
       At<u64>(frame, 0x154) = 0x0;
       At<u64>(frame, 0x15C) = 0x0;
       At<u64>(frame, 0x19C) = v165;
       At<u64>(frame, 0x164) = 0x0;
       At<u64>(frame, 0x16C) = 0x0;
       At<u8>(frame, 0x174) = 0x0;
       At<u64>(frame, 0x148) = 0x400000001;
       At<u8>(frame, 0x177) = 0x0;
       At<u16>(frame, 0x175) = 0xFFFF;
       At<u64>(frame, 0x1A4) = v166;
       At<u32>(frame, 0x198) = 0x0;
       At<u16>(frame, 0x1E0) = 0xFF0F;
       At<u32>(frame, 0x1E4) = 0x0;
       At<u64>(frame, 0x22C) = v156;
       At<u64>(frame, 0x178) = 0x1FFFFFFFF;
       At<u64>(frame, 0x180) = 0x0;
       At<u64>(frame, 0x188) = 0x1;
       At<u64>(frame, 0x190) = 0x100000000;
       At<u32>(frame, 0x1AC) = 0xFFFFFFFF;
       At<u64>(frame, 0x23C) = 0x3F800000;
       u32 v168 = At<u32>(G_7101825398, 0);
       u64 v169 = At<u64>(frame, 0xA8);
       At<u32>(frame, 0x140) = 0x2;
       At<u32>(frame, 0x244) = v168;
       u32 v170 = At<u32>(G_710182EFB0, 0);
       At<u32>(frame, 0x248) = v170;
       At<u64>(frame, 0x24C) = 0x3F80000000000000;
       u32 v171 = At<u32>(frame, 0x68);
       At<u8>(frame, 0x144) = (u8)v171;
       Fn_RenderDrawContext_ApplyStates(v167, (frame + 0x140));
       m117 = v169;
      }
      m127 = m117;
     } else {
      m127 = m7;
     }
     u32 v172 = At<u32>((void*)t27, 0xC);
     if (!(v172 == 0)) {
      u64 v173 = At<u64>(frame, 0xB0);
      u64 v174 = At<u64>(frame, 0x40);
      u64 v175 = At<u64>(frame, 0x48);
      u64 v176 = At<u64>((void*)m127, 0x20);
      u64 v177 = At<u64>(frame, 0xB8);
      u64 v178 = At<u64>((void*)v173, 0x0);
      u64 v179 = At<u64>((void*)v178, 0x38);
      u64 v180 = At<u64>((void*)v179, 0xF0);
      u64 v181 = At<u64>((void*)v180, 0x18);
      u64 v182 = At<u64>(G_71013C4574, 0x8);
      u64 v183 = At<u64>(G_71013C4584, 0);
      At<u64>((void*)v175, 0x0) = v182;
      At<u64>((void*)v175, 0x8) = v183;
      u64 v184 = At<u64>(G_71013C456C, 0);
      u64 v185 = At<u64>(G_71013C4574, 0);
      At<u64>((void*)v174, 0x0) = v184;
      At<u64>((void*)v174, 0x8) = v185;
      u64 v186 = At<u64>(frame, 0x38);
      At<u64>((void*)v186, 0x0) = v182;
      At<u64>((void*)v186, 0x8) = v183;
      u64 v187 = At<u64>(frame, 0x30);
      At<u64>((void*)v187, 0x0) = v184;
      At<u64>((void*)v187, 0x8) = v185;
      At<u64>(frame, 0xC8) = 0x400000100;
      u32 v188 = At<u32>((void*)t27, 0x8);
      u32 v189 = At<u32>((void*)t27, 0xC);
      Fn_71000E76A0((frame + 0x378), m127, v177, v176, (frame + 0xC8), v67, (frame + 0x110), (u64)v189, (u64)v188);
      u64 v190 = At<u64>((void*)v173, 0x0);
      u64 v191 = At<u64>((void*)v190, 0x38);
      u64 v192 = At<u64>((void*)v191, 0xF0);
      u32 v193 = (u32)At<u16>((void*)v192, 0x0);
      u32 t45 = (u32)((v193 >> 11) & 0x1);
      At<u8>(frame, 0x858) = (u8)t45;
      if (v181 == 0) {
       u64 v194 = At<u64>(frame, 0xC0);
       At<u8>(frame, 0x145) = 0x0;
       At<u64>(frame, 0x148) = 0x400000001;
       At<u32>(frame, 0x150) = 0x1;
       At<u64>(frame, 0x154) = 0x0;
       u32 v195 = (u32)At<u8>((void*)v194, 0x9B4);
       At<u64>(frame, 0x15C) = 0x0;
       At<u64>(frame, 0x164) = 0x0;
       At<u64>(frame, 0x16C) = 0x0;
       At<u8>(frame, 0x174) = 0x0;
       At<u8>(frame, 0x177) = 0x0;
       At<u32>(frame, 0x68) = v195;
       At<u16>(frame, 0x175) = 0xFFFF;
       At<u64>(frame, 0x178) = 0x1FFFFFFFF;
       At<u64>(frame, 0x180) = 0x0;
       At<u64>(frame, 0x188) = 0x1;
       At<u64>(frame, 0x190) = 0x100000000;
       u64 v196 = At<u64>(G_7101823880, 0x20);
       u64 v197 = At<u64>(frame, 0x98);
       u64 v198 = At<u64>(frame, 0xA0);
       At<u32>(frame, 0x198) = 0x0;
       u64 v199 = At<u64>((void*)v196, 0x0);
       u64 v200 = At<u64>((void*)v196, 0x8);
       At<u16>(frame, 0x1E0) = 0xFF0F;
       At<u32>(frame, 0x1E4) = 0x0;
       At<u32>(frame, 0x228) = 0x1;
       At<u64>(frame, 0x234) = v197;
       At<u64>(frame, 0x22C) = v198;
       At<u64>(frame, 0x19C) = v199;
       At<u64>(frame, 0x1A4) = v200;
       At<u32>(frame, 0x1AC) = 0xFFFFFFFF;
       At<u32>(frame, 0x140) = 0x2;
       At<u64>(frame, 0x23C) = 0x3F800000;
       u32 v201 = At<u32>(G_7101825398, 0);
       At<u32>(frame, 0x244) = v201;
       u32 v202 = At<u32>(G_710182EFB0, 0);
       At<u32>(frame, 0x248) = v202;
       At<u64>(frame, 0x24C) = 0x3F80000000000000;
       u32 v203 = At<u32>(frame, 0x74);
       At<u8>(frame, 0x144) = (u8)v203;
       Fn_RenderDrawContext_ApplyStates(v194, (frame + 0x140));
       u64 v204 = At<u64>(frame, 0x88);
       At<u32>(frame, 0x140) = 0x0;
       Fn_71000DFC40(v204, v194, (frame + 0x378), (frame + 0x140));
       u64 v205 = At<u64>((void*)v196, 0x0);
       u64 v206 = At<u64>((void*)v196, 0x8);
       At<u64>(frame, 0x234) = v197;
       At<u8>(frame, 0x145) = 0x0;
       At<u64>(frame, 0x148) = 0x400000001;
       At<u32>(frame, 0x150) = 0x1;
       At<u64>(frame, 0x154) = 0x0;
       At<u64>(frame, 0x15C) = 0x0;
       At<u64>(frame, 0x164) = 0x0;
       At<u64>(frame, 0x19C) = v205;
       At<u64>(frame, 0x16C) = 0x0;
       At<u16>(frame, 0x175) = 0xFFFF;
       At<u8>(frame, 0x174) = 0x0;
       At<u8>(frame, 0x177) = 0x0;
       At<u64>(frame, 0x1A4) = v206;
       At<u32>(frame, 0x198) = 0x0;
       At<u16>(frame, 0x1E0) = 0xFF0F;
       At<u32>(frame, 0x1E4) = 0x0;
       At<u32>(frame, 0x228) = 0x1;
       At<u64>(frame, 0x22C) = v198;
       At<u32>(frame, 0x140) = 0x2;
       At<u64>(frame, 0x178) = 0x1FFFFFFFF;
       At<u64>(frame, 0x180) = 0x0;
       At<u64>(frame, 0x188) = 0x1;
       At<u64>(frame, 0x190) = 0x100000000;
       At<u32>(frame, 0x1AC) = 0xFFFFFFFF;
       At<u64>(frame, 0x23C) = 0x3F800000;
       u32 v207 = At<u32>(G_7101825398, 0);
       At<u32>(frame, 0x244) = v207;
       u32 v208 = At<u32>(G_710182EFB0, 0);
       At<u32>(frame, 0x248) = v208;
       At<u64>(frame, 0x24C) = 0x3F80000000000000;
       u32 v209 = At<u32>(frame, 0x68);
       At<u8>(frame, 0x144) = (u8)v209;
       Fn_RenderDrawContext_ApplyStates(v194, (frame + 0x140));
      } else {
       u32 v210 = At<u32>((void*)m127, 0x430);
       At<u32>(frame, 0x850) = v210;
       At<u32>(frame, 0x854) = 0x7;
       u32 v211 = (u32)At<u8>((void*)v190, 0x168);
       if (!(v211 == 0)) {
        u32 v212 = (u32)At<u8>((void*)v190, 0x148);
        if (!(v212 == 0)) {
         u64 v213 = At<u64>((void*)v190, 0x160);
         if (!(v213 == 0)) {
          u32 v214 = (u32)At<u8>((void*)v213, 0x20);
          if (!(v214 == 0)) {
           u64 v215 = At<u64>((void*)v213, 0x18);
           At<u64>(frame, 0x68) = v215;
           if (!(v215 == 0)) {
            u64 v216 = At<u64>(frame, 0xC0);
            u64 v217 = (u64)(s8)At<u8>((void*)v216, 0xC);
            u64 t46 = (u64)(v216 + (u64)(s64)(s32)(u32)v217 * (u64)(s64)(s32)0x2CCu);
            u64 t47 = (u64)(t46 + 0x10ull);
            Fn_7100013A74(t47);
            Fn_710001D650((frame + 0x140), v216, (frame + 0x378));
            u64 v218 = At<u64>(frame, 0xB0);
            u64 v219 = At<u64>(frame, 0x88);
            u64 v220 = At<u64>((void*)v218, 0x0);
            Fn_InitE7F60(v216, (frame + 0x140), (frame + 0x378), v220, v219);
            u32 v221 = At<u32>(frame, 0x74);
            u32 m135;
            if (v221 > 0x1u) {
             m135 = v221;
            } else {
             At<u8>(frame, 0x899) = 0x0;
             u64 v222 = At<u64>(frame, 0xC0);
             At<u32>(frame, 0x8A4) = 0x1;
             At<u64>(frame, 0x8A8) = 0x0;
             At<u64>(frame, 0x8B0) = 0x0;
             At<u64>(frame, 0x8B8) = 0x0;
             u32 v223 = (u32)At<u8>((void*)v222, 0x9B4);
             At<u64>(frame, 0x8C0) = 0x0;
             At<u8>(frame, 0x8C8) = 0x0;
             At<u8>(frame, 0x8CB) = 0x0;
             At<u32>(frame, 0x14) = v223;
             At<u64>(frame, 0x89C) = 0x400000001;
             At<u16>(frame, 0x8C9) = 0xFFFF;
             At<u64>(frame, 0x8CC) = 0x1FFFFFFFF;
             At<u64>(frame, 0x8D4) = 0x0;
             At<u64>(frame, 0x8DC) = 0x1;
             At<u64>(frame, 0x8E4) = 0x100000000;
             u64 v224 = At<u64>(G_7101823880, 0x20);
             u64 v225 = At<u64>(frame, 0x98);
             u64 v226 = At<u64>(frame, 0xA0);
             u64 v227 = At<u64>(frame, 0xC0);
             At<u32>(frame, 0x8EC) = 0x0;
             u64 v228 = At<u64>((void*)v224, 0x0);
             u64 v229 = At<u64>((void*)v224, 0x8);
             At<u16>(frame, 0x934) = 0xFF0F;
             At<u32>(frame, 0x938) = 0x0;
             At<u32>(frame, 0x97C) = 0x1;
             At<u64>(frame, 0x988) = v225;
             At<u64>(frame, 0x980) = v226;
             At<u64>(frame, 0x9A0) = 0x3F80000000000000;
             At<u8>(frame, 0x898) = 0x1;
             At<u64>(frame, 0x8F0) = v228;
             At<u64>(frame, 0x8F8) = v229;
             At<u32>(frame, 0x900) = 0xFFFFFFFF;
             At<u32>(frame, 0x894) = 0x2;
             At<u64>(frame, 0x990) = 0x3F800000;
             u32 v230 = At<u32>(G_7101825398, 0);
             At<u32>(frame, 0x998) = v230;
             u32 v231 = At<u32>(G_710182EFB0, 0);
             At<u32>(frame, 0x99C) = v231;
             Fn_RenderDrawContext_ApplyStates(v227, (frame + 0x894));
             u64 v232 = At<u64>(frame, 0x88);
             u64 v233 = At<u64>(frame, 0xC0);
             u64 v234 = At<u64>(frame, 0x68);
             Fn_71000E7B20(v232, v233, (frame + 0x378), v234, 0x0, 0x0);
             u64 v235 = At<u64>((void*)v224, 0x0);
             u64 v236 = At<u64>((void*)v224, 0x8);
             At<u64>(frame, 0x988) = v225;
             u64 v237 = At<u64>(frame, 0xC0);
             u32 v238 = At<u32>(frame, 0x74);
             At<u8>(frame, 0x899) = 0x0;
             At<u32>(frame, 0x8A4) = 0x1;
             At<u64>(frame, 0x8A8) = 0x0;
             At<u64>(frame, 0x8B0) = 0x0;
             At<u64>(frame, 0x8F0) = v235;
             At<u64>(frame, 0x8B8) = 0x0;
             At<u64>(frame, 0x8C0) = 0x0;
             At<u8>(frame, 0x8C8) = 0x0;
             At<u64>(frame, 0x89C) = 0x400000001;
             At<u8>(frame, 0x8CB) = 0x0;
             At<u16>(frame, 0x8C9) = 0xFFFF;
             At<u64>(frame, 0x8F8) = v236;
             At<u32>(frame, 0x8EC) = 0x0;
             At<u16>(frame, 0x934) = 0xFF0F;
             At<u32>(frame, 0x938) = 0x0;
             At<u32>(frame, 0x97C) = 0x1;
             At<u64>(frame, 0x980) = v226;
             At<u64>(frame, 0x9A0) = 0x3F80000000000000;
             At<u64>(frame, 0x8CC) = 0x1FFFFFFFF;
             At<u64>(frame, 0x8D4) = 0x0;
             At<u64>(frame, 0x8DC) = 0x1;
             At<u64>(frame, 0x8E4) = 0x100000000;
             At<u32>(frame, 0x900) = 0xFFFFFFFF;
             At<u64>(frame, 0x990) = 0x3F800000;
             u32 v239 = At<u32>(G_7101825398, 0);
             At<u32>(frame, 0x998) = v239;
             u32 v240 = At<u32>(G_710182EFB0, 0);
             At<u32>(frame, 0x894) = 0x2;
             At<u32>(frame, 0x99C) = v240;
             u32 v241 = At<u32>(frame, 0x14);
             At<u8>(frame, 0x898) = (u8)v241;
             Fn_RenderDrawContext_ApplyStates(v237, (frame + 0x894));
             m135 = v238;
            }
            if (!((u32)(m135 & 0xFFFFFFFDu) != 0)) {
             u64 v242 = At<u64>(frame, 0xC0);
             u64 v243 = At<u64>(frame, 0x20);
             u64 v244 = At<u64>(frame, 0x28);
             At<u8>(frame, 0x899) = 0x0;
             At<u64>(frame, 0x89C) = 0x400000001;
             At<u32>(frame, 0x8A4) = 0x1;
             At<u8>(frame, 0x8CB) = 0x0;
             u32 v245 = (u32)At<u8>((void*)v242, 0x9B4);
             At<u64>((void*)v244, 0x0) = 0x0;
             At<u64>((void*)v244, 0x8) = 0x0;
             At<u8>((void*)v244, 0x20) = 0x0;
             At<u32>(frame, 0x74) = v245;
             At<u16>(frame, 0x8C9) = 0xFFFF;
             At<u64>((void*)v244, 0x10) = 0x0;
             At<u64>((void*)v244, 0x18) = 0x0;
             At<u64>(frame, 0x8CC) = 0x1FFFFFFFF;
             At<u64>(frame, 0x8D4) = 0x0;
             At<u64>(frame, 0x8DC) = 0x1;
             At<u64>(frame, 0x8E4) = 0x100000000;
             u64 v246 = At<u64>(G_7101823880, 0x20);
             u64 v247 = At<u64>(frame, 0x18);
             At<u32>(frame, 0x8EC) = 0x0;
             u64 v248 = At<u64>(frame, 0x98);
             u64 v249 = At<u64>(frame, 0xA0);
             At<u32>(frame, 0x938) = 0x0;
             u64 v250 = At<u64>((void*)v246, 0x0);
             u64 v251 = At<u64>((void*)v246, 0x8);
             At<u32>(frame, 0x97C) = 0x1;
             At<u32>(frame, 0x894) = 0x2;
             At<u8>(frame, 0x898) = 0x2;
             At<u64>((void*)v247, 0x0) = v249;
             At<u64>((void*)v247, 0x8) = v248;
             At<u64>((void*)v243, 0x0) = v250;
             At<u64>((void*)v243, 0x8) = v251;
             At<u32>(frame, 0x900) = 0xFFFFFFFF;
             At<u16>(frame, 0x934) = 0xFF0F;
             At<u64>(frame, 0x990) = 0x3F800000;
             u32 v252 = At<u32>(G_7101825398, 0);
             At<u32>(frame, 0x998) = v252;
             u32 v253 = At<u32>(G_710182EFB0, 0);
             At<u32>(frame, 0x99C) = v253;
             At<u64>(frame, 0x9A0) = 0x3F80000000000000;
             Fn_RenderDrawContext_ApplyStates(v242, (frame + 0x894));
             u64 v254 = At<u64>(frame, 0x88);
             u64 v255 = At<u64>(frame, 0x68);
             Fn_71000E7B20(v254, v242, (frame + 0x378), v255, 0x0, 0x0);
             At<u8>(frame, 0x899) = 0x0;
             At<u32>(frame, 0x8A4) = 0x1;
             At<u64>(frame, 0x89C) = 0x400000001;
             At<u16>(frame, 0x8C9) = 0xFFFF;
             At<u64>(frame, 0x8CC) = 0x1FFFFFFFF;
             At<u64>(frame, 0x8D4) = 0x0;
             At<u8>((void*)v244, 0x20) = 0x0;
             At<u8>(frame, 0x8CB) = 0x0;
             At<u64>((void*)v244, 0x0) = 0x0;
             At<u64>((void*)v244, 0x8) = 0x0;
             At<u64>((void*)v244, 0x10) = 0x0;
             At<u64>((void*)v244, 0x18) = 0x0;
             At<u64>(frame, 0x8DC) = 0x1;
             At<u64>(frame, 0x8E4) = 0x100000000;
             u64 v256 = At<u64>(G_7101823880, 0x20);
             u64 v257 = At<u64>((void*)v256, 0x0);
             u64 v258 = At<u64>((void*)v256, 0x8);
             At<u32>(frame, 0x8EC) = 0x0;
             At<u32>(frame, 0x938) = 0x0;
             At<u32>(frame, 0x97C) = 0x1;
             At<u64>((void*)v247, 0x0) = v249;
             At<u64>((void*)v247, 0x8) = v248;
             At<u64>((void*)v243, 0x0) = v257;
             At<u64>((void*)v243, 0x8) = v258;
             At<u32>(frame, 0x900) = 0xFFFFFFFF;
             At<u16>(frame, 0x934) = 0xFF0F;
             At<u64>(frame, 0x990) = 0x3F800000;
             u32 v259 = At<u32>(G_7101825398, 0);
             At<u32>(frame, 0x894) = 0x2;
             At<u32>(frame, 0x998) = v259;
             u32 v260 = At<u32>(G_710182EFB0, 0);
             At<u32>(frame, 0x99C) = v260;
             At<u64>(frame, 0x9A0) = 0x3F80000000000000;
             u32 v261 = At<u32>(frame, 0x74);
             At<u8>(frame, 0x898) = (u8)v261;
             Fn_RenderDrawContext_ApplyStates(v242, (frame + 0x894));
            }
            u64 v262 = At<u64>(frame, 0x140);
            u32 v263 = (u32)At<u8>(frame, 0x152);
            At<u8>((void*)v262, 0x9B4) = (u8)v263;
            u32 v264 = At<u32>((void*)v262, 0x9B0);
            u64 v265 = At<u64>((void*)v262, 0x828);
            u64 v266 = At<u64>((void*)v262, 0x988);
            At<u8>((void*)v262, 0xAC8) = (u8)v263;
            u32 t48 = (u32)(v264 | 0x2u);
            At<u32>((void*)v262, 0x9B0) = t48;
            u32 v267 = At<u32>((void*)v262, 0xAC4);
            u64 t49 = (u64)((v265 == 0x0ull) ? (u64)((u64)v266 + 0xC) : (u64)((u64)v265 + 0xC));
            u32 t50 = (u32)(v267 | 0x2u);
            At<u32>((void*)v262, 0xAC4) = t50;
            u64 v268 = At<u64>((void*)t49, 0x0);
            u64 v269 = At<u64>((void*)t49, 0x8);
            At<u64>((void*)v262, 0xBD8) = v268;
            At<u64>((void*)v262, 0xBE0) = v269;
           }
          }
         }
        }
       }
      }
     }
     u64 v270 = At<u64>(frame, 0x80);
     At<u8>(frame, 0x37C) = 0x2;
     At<u64>(frame, 0x380) = 0x400000001;
     At<u32>(frame, 0x388) = 0x1;
     At<u8>(frame, 0x3AF) = 0x0;
     At<u64>((void*)v270, 0x0) = 0x0;
     At<u64>((void*)v270, 0x8) = 0x0;
     At<u8>((void*)v270, 0x20) = 0x0;
     At<u64>(frame, 0x3B8) = 0x0;
     At<u64>(frame, 0x3C0) = 0x1;
     At<u64>((void*)v270, 0x10) = 0x0;
     At<u64>((void*)v270, 0x18) = 0x0;
     At<u16>(frame, 0x3AD) = 0xFFFF;
     At<u64>(frame, 0x3B0) = 0x1FFFFFFFF;
     At<u64>(frame, 0x3C8) = 0x100000000;
     u64 v271 = At<u64>(G_7101823880, 0x20);
     u64 v272 = At<u64>(frame, 0x50);
     u64 v273 = At<u64>(frame, 0x58);
     u64 v274 = At<u64>(frame, 0xA0);
     u64 v275 = At<u64>(frame, 0xC0);
     u64 v276 = At<u64>((void*)v271, 0x0);
     u64 v277 = At<u64>((void*)v271, 0x8);
     At<u16>(frame, 0x418) = 0xFF0F;
     At<u32>(frame, 0x3D0) = 0x0;
     At<u32>(frame, 0x3E4) = 0xFFFFFFFF;
     At<u32>(frame, 0x41C) = 0x0;
     At<u32>(frame, 0x460) = 0x1;
     At<u64>((void*)v273, 0x0) = v276;
     At<u64>((void*)v273, 0x8) = v277;
     u64 v278 = At<u64>(frame, 0x98);
     At<u64>((void*)v272, 0x0) = v274;
     At<u64>((void*)v272, 0x8) = v278;
     At<u64>(frame, 0x474) = 0x3F800000;
     u32 v279 = At<u32>(G_7101825398, 0);
     At<u32>(frame, 0x47C) = v279;
     u32 v280 = At<u32>(G_710182EFB0, 0);
     At<u32>(frame, 0x480) = v280;
     At<u64>(frame, 0x484) = 0x3F80000000000000;
     At<u32>(frame, 0x378) = 0x4;
     u32 v281 = At<u32>(frame, 0x70);
     At<u8>(frame, 0x37D) = (u8)v281;
     f32 r28 = Fn_RenderDrawContext_ApplyStates(v275, (frame + 0x378));
     u64 v282 = At<u64>(frame, 0xB0);
     u64 v283 = At<u64>(frame, 0x90);
     u64 v284 = (u64)(s32)At<u32>((void*)v282, 0x128);
     if ((s64)(u64)((u64)v283 + 0x1) < (s64)v284) {
      f32 nl0 = r28;
      u64 nl1 = v282;
      u64 nl2 = v273;
      u64 nl3 = v272;
      u64 nl4 = 0x100000000;
      u64 nl5 = (u64)(u64)G_7101825000;
      u64 nl6 = 0x3F80000000000000;
      u64 nl7 = 0x4;
      u64 nl8 = 0x1FFFFFFFF;
      u64 nl9 = 0xFF0F;
      u64 nl10 = 0x2;
      u64 nl11 = v271;
      u64 nl12 = 0xD8;
      u64 nl13 = (u64)(u64)(frame + 0x378);
      u64 nl14 = 0xFFFFFFFF;
      u64 nl15 = (u64)(u64)G_710182E000;
      u64 nl16 = 0x3F800000;
      u64 nl17 = (u64)(u64)(frame + 0x378);
      u64 nl18 = 0x400000001;
      u64 nl19 = 0x1;
      u64 nl20 = (u64)((u64)v283 + 0x1);
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      l3 = nl3;
      l4 = nl4;
      l5 = nl5;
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
      l16 = nl16;
      l17 = nl17;
      l18 = nl18;
      l19 = nl19;
      l20 = nl20;
      continue;
     } else {
      m242 = v282;
      break;
     }
    }
    m254 = m242;
   }
   m266 = m254;
  }
  m381 = m266;
 } else {
  u32 v285 = self->mUnk128;
  u64 m373;
  if ((s32)v285 < (s32)0x1u) {
   m373 = (u64)(u64)self;
  } else {
   u64 v286 = At<u64>(G_7101822E08, 0);
   u64 v287 = At<u64>(G_7101823880, 0);
   u64 m361;
   f32 l21 = f0;
   u64 l22 = (u64)(u64)self;
   u64 l23 = v286;
   u64 l24 = 0x400000000;
   u64 l25 = v287;
   u64 l26 = (u64)(u64)G_71013C456C;
   u64 l27 = 0x68;
   u64 l28 = 0x0;
   u64 l29 = 0xF8;
   u64 l30 = 0xD8;
   u64 l31 = 0xFFFFFFFF;
   u64 l32 = a5;
   u64 l33 = (u64)(u64)(frame + 0xC8);
   u64 l34 = (u64)v285;
   for (;;) {
    u64 v288 = At<u64>((void*)l22, 0x130);
    u64 t51 = (u64)&((Stride<16>*)(v288))[l28];
    u32 v289 = At<u32>((void*)t51, 0x4);
    u64 m359;
    u64 m349;
    u64 m350;
    u64 m351;
    u64 m352;
    u64 m353;
    u64 m354;
    u64 m355;
    u64 m356;
    u64 m357;
    u64 m358;
    if (v289 != 0) {
     u32 v290 = At<u32>((void*)l22, 0x8);
     u64 v291 = At<u64>((void*)l22, 0x120);
     u64 v292 = At<u64>((void*)l22, 0x4D8);
     u64 t52 = (u64)((v290 == 0x1u) ? 0x0ull : l28);
     u64 t53 = (u64)(v291 + t52 * l29);
     u64 v293 = (u64)(s32)At<u32>((void*)t53, 0x8);
     u64 v294 = At<u64>((void*)l22, 0x0);
     At<u32>(frame, 0xC8) = 0x0;
     u64 v295 = At<u64>((void*)v294, 0x38);
     u64 v296 = At<u64>((void*)v295, 0xF0);
     u64 v297 = At<u64>((void*)v296, 0x18);
     At<u32>(frame, 0xF0) = (u32)l31;
     At<u64>(frame, 0x98) = v297;
     u64 t54 = (u64)(v292 + (u64)(s64)(s32)(u32)v293 * (u64)(s64)(s32)(u32)l30);
     u32 v298 = At<u32>((void*)t54, 0xB8);
     void* m280;
     u64 m278;
     u64 m279;
     if ((u32)(v298 + 0x1u) == 0) {
      m280 = (u8*)l23 + 0x8;
      m278 = l23;
      m279 = 0x0;
     } else {
      u32 t55 = (u32)(v298 & 0x1800u);
      u64 m274;
      u64 m275;
      if (t55 == 0x800u) {
       u64 t56 = (u64)(((u64)v298 >> 13) & 0x3);
       u64 t57 = (u64)(l25 + (u64)(u64)(u32)(u32)t56 * (u64)(u64)(u32)0x68u);
       u64 v299 = At<u64>((void*)t57, 0xD10);
       u64 v300 = At<u64>((void*)t57, 0xD18);
       m274 = v300;
       m275 = v299;
      } else {
       u32 t58 = (u32)(v298 & 0x7FFu);
       u64 t59 = (u64)(l25 + (u64)(u64)(u32)t58 * (u64)(u64)(u32)(u32)l27);
       u64 v301 = At<u64>((void*)t59, 0x8);
       u64 v302 = At<u64>((void*)t59, 0x10);
       m274 = v302;
       m275 = v301;
      }
      m280 = (u8*)m274 + 0x8;
      m278 = m274;
      m279 = m275;
     }
     for (;;) {
      u32 t60 = __atomic_load_n((u32*)((u8*)m280), __ATOMIC_ACQUIRE);
      u32 t61 = (u32)(t60 + 0x1u);
      u32 t62 = t60;
      u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m280), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t63 != 0) {
       continue;
      } else {
       break;
      }
     }
     u32 m285;
     for (;;) {
      u32 t64 = __atomic_load_n((u32*)((u8*)m278 + 0x8), __ATOMIC_ACQUIRE);
      u32 t65 = (u32)(t64 - 0x1u);
      u32 t66 = t64;
      u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m278 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t67 != 0) {
       continue;
      } else {
       m285 = t65;
       break;
      }
     }
     u64 m289;
     u64 m288;
     if ((s32)m285 <= (s32)0x0u) {
      u64 v303 = At<u64>((void*)m278, 0x0);
      u64 v304 = At<u64>((void*)v303, 0x8);
      ((void (*)(u64))v304)(m278);
      m289 = (u64)(u64)G_71013C456C;
      m288 = 0x400000000;
     } else {
      m289 = l26;
      m288 = l24;
     }
     u64 t68 = (u64)(v292 + (u64)(s64)(s32)(u32)v293 * (u64)(s64)(s32)(u32)l30);
     u64 v305 = (u64)(s32)At<u32>(frame, 0xC8);
     u64 v306 = At<u64>(frame, 0xB8);
     u32 v307 = At<u32>((void*)t68, 0xD4);
     u64 t69 = (u64)&((Stride<16>*)(l33))[v305];
     At<u32>(frame, 0xF0) = v307;
     u32 v308 = At<u32>((void*)t68, 0xBC);
     u32 v309 = At<u32>((void*)t68, 0xD0);
     At<u64>((void*)t69, 0x8) = m279;
     u64 v310 = At<u64>(frame, 0xA8);
     At<u32>((void*)t69, 0x10) = v308;
     At<u32>((void*)t69, 0x14) = v309;
     u64 v311 = At<u64>((void*)v310, 0x20);
     u32 v312 = At<u32>(frame, 0xC8);
     u32 t70 = (u32)(v312 + 0x1u);
     At<u32>(frame, 0xC8) = t70;
     u64 v313 = At<u64>((void*)m289, 0x10);
     u64 v314 = At<u64>((void*)m289, 0x18);
     At<u64>(frame, 0x894) = m288;
     At<u64>(frame, 0x89C) = v313;
     u64 v315 = At<u64>((void*)m289, 0x0);
     u64 v316 = At<u64>((void*)m289, 0x8);
     At<u64>(frame, 0x8D4) = v316;
     At<u64>(frame, 0x8A4) = v314;
     At<u64>(frame, 0x8AC) = v315;
     At<u64>(frame, 0x8B4) = v316;
     At<u64>(frame, 0x8BC) = v313;
     At<u64>(frame, 0x8C4) = v314;
     At<u64>(frame, 0x8CC) = v315;
     u32 v317 = At<u32>((void*)t51, 0x0);
     u32 v318 = At<u32>((void*)t51, 0x4);
     Fn_71000E76A0((frame + 0x378), v310, v306, v311, (frame + 0x894), l32, (frame + 0xC8), (u64)v318, (u64)v317);
     u64 v319 = At<u64>(frame, 0xB0);
     u64 v320 = At<u64>(frame, 0x98);
     u64 v321 = At<u64>((void*)v319, 0x0);
     u64 v322 = At<u64>((void*)v321, 0x38);
     u64 v323 = At<u64>((void*)v322, 0xF0);
     u32 v324 = (u32)At<u16>((void*)v323, 0x0);
     u32 t71 = (u32)((v324 >> 11) & 0x1);
     At<u8>(frame, 0x858) = (u8)t71;
     if (v320 != 0) {
      u32 v325 = At<u32>((void*)v310, 0x430);
      At<u32>(frame, 0x850) = v325;
      At<u32>(frame, 0x854) = 0x7;
     }
     u64 t72 = (u64)(l28 * l29);
     u64 v326 = At<u64>((void*)v319, 0x120);
     u64 v327 = At<u64>(frame, 0xC0);
     u64 t73 = (u64)((u8*)v326) + t72;
     u64 v328 = At<u64>((void*)t73, 0x0);
     At<u8>(frame, 0x144) = 0x2;
     f32 v329 = At<f32>((void*)v328, 0x2C);
     f32 v330 = At<f32>((void*)v328, 0x30);
     f32 v331 = At<f32>((void*)v328, 0x28);
     f32 v332 = At<f32>((void*)v328, 0x18);
     f32 v333 = At<f32>((void*)v328, 0x1C);
     f32 v334 = At<f32>((void*)v328, 0x20);
     f32 v335 = At<f32>((void*)v328, 0x8);
     f32 v336 = At<f32>((void*)v328, 0xC);
     At<u64>(frame, 0x148) = 0x400000001;
     f32 t74 = -(v334 * v329);
     f32 t75 = -(v332 * v330);
     f32 t76 = __builtin_elementwise_fma(v334, v331, t75);
     f32 v337 = At<f32>((void*)v328, 0x10);
     At<u16>(frame, 0x175) = 0xFFFF;
     f32 t77 = __builtin_elementwise_fma(v333, v330, t74);
     At<u32>(frame, 0x150) = 0x1;
     At<u64>(frame, 0x154) = 0x0;
     At<u64>(frame, 0x15C) = 0x0;
     At<u64>(frame, 0x164) = 0x0;
     At<u64>(frame, 0x16C) = 0x0;
     At<u8>(frame, 0x174) = 0x0;
     At<u8>(frame, 0x177) = 0x0;
     f32 t78 = -(v333 * v331);
     f32 t79 = __builtin_elementwise_fma(v332, v329, t78);
     f32 t80 = v336 * t76;
     At<u64>(frame, 0x178) = 0x1FFFFFFFF;
     At<u64>(frame, 0x180) = 0x0;
     u32 v338 = (u32)At<u8>((void*)v327, 0x9B5);
     At<u32>(frame, 0x90) = v338;
     At<u64>(frame, 0x188) = 0x1;
     At<u64>(frame, 0x190) = 0x100000000;
     u64 v339 = At<u64>(G_7101823880, 0x20);
     f32 t81 = __builtin_elementwise_fma(v335, t77, t80);
     At<u32>(frame, 0x198) = 0x0;
     At<u32>(frame, 0x1AC) = (u32)l31;
     At<u16>(frame, 0x1E0) = 0xFF0F;
     At<u32>(frame, 0x1E4) = 0x0;
     At<u32>(frame, 0x228) = 0x1;
     u64 v340 = At<u64>((void*)v339, 0x0);
     u64 v341 = At<u64>((void*)v339, 0x8);
     f32 t82 = __builtin_elementwise_fma(v337, t79, t81);
     At<u64>(frame, 0x1A4) = v341;
     At<u64>(frame, 0x19C) = v340;
     u64 v342 = G_71013C2D30;
     u64 v343 = At<u64>(G_71013C2D38, 0);
     At<u64>(frame, 0x23C) = 0x3F800000;
     u32 v344 = At<u32>(G_7101825398, 0);
     At<u64>(frame, 0x234) = v343;
     At<u64>(frame, 0x22C) = v342;
     At<u64>(frame, 0xA0) = v342;
     At<u32>(frame, 0x244) = v344;
     u32 v345 = At<u32>(G_710182EFB0, 0);
     u32 t83 = (u32)((t82 < 0.0f) ? 1 : 0);
     At<u8>(frame, 0x145) = (u8)t83;
     At<u32>(frame, 0x248) = v345;
     At<u64>(frame, 0x24C) = 0x3F80000000000000;
     At<u32>(frame, 0x140) = 0x4;
     Fn_RenderDrawContext_ApplyStates(v327, (frame + 0x140));
     u64 v346 = At<u64>(frame, 0xB0);
     u64 v347 = At<u64>((void*)v346, 0x0);
     u32 v348 = (u32)At<u8>((void*)v347, 0x168);
     u32 m294;
     if (v348 == 0) {
      goto tail2;
     }
     {
      u32 v349 = (u32)At<u8>((void*)v347, 0x148);
      if (v349 == 0) {
       goto tail2;
      }
      u64 v350 = At<u64>((void*)v347, 0x160);
      u32 m291;
      if (v350 == 0) {
       m291 = 0x2;
      } else {
       u32 v351 = (u32)At<u8>((void*)v350, 0x2A);
       u32 t84 = (u32)((v351 == 0xFFu) ? 0x2u : v351);
       m291 = t84;
      }
      m294 = m291;
      goto tail3;
     }
     tail2:;
     {
      m294 = 0x2;
     }
     tail3:;
     u64 v352 = At<u64>(frame, 0xC0);
     At<u8>(frame, 0x145) = 0x0;
     At<u32>(frame, 0x150) = 0x1;
     At<u64>(frame, 0x154) = 0x0;
     u32 v353 = (u32)At<u8>((void*)v352, 0x9B4);
     At<u64>(frame, 0x15C) = 0x0;
     At<u64>(frame, 0x164) = 0x0;
     At<u64>(frame, 0x16C) = 0x0;
     At<u8>(frame, 0x174) = 0x0;
     At<u8>(frame, 0x177) = 0x0;
     At<u32>(frame, 0x88) = v353;
     At<u64>(frame, 0x148) = 0x400000001;
     At<u16>(frame, 0x175) = 0xFFFF;
     At<u64>(frame, 0x178) = 0x1FFFFFFFF;
     At<u64>(frame, 0x180) = 0x0;
     At<u64>(frame, 0x188) = 0x1;
     At<u64>(frame, 0x190) = 0x100000000;
     u64 v354 = At<u64>(G_7101823880, 0x20);
     u64 v355 = At<u64>((void*)v354, 0x0);
     u64 v356 = At<u64>((void*)v354, 0x8);
     At<u32>(frame, 0x198) = 0x0;
     At<u32>(frame, 0x1AC) = (u32)l31;
     At<u16>(frame, 0x1E0) = 0xFF0F;
     At<u32>(frame, 0x1E4) = 0x0;
     At<u32>(frame, 0x228) = 0x1;
     At<u64>(frame, 0x234) = v343;
     At<u64>(frame, 0x23C) = 0x3F800000;
     At<u32>(frame, 0x140) = 0x2;
     At<u8>(frame, 0x144) = (u8)m294;
     At<u64>(frame, 0x19C) = v355;
     u64 v357 = At<u64>(frame, 0xA0);
     At<u64>(frame, 0x1A4) = v356;
     At<u64>(frame, 0x22C) = v357;
     u32 v358 = At<u32>(G_7101825398, 0);
     At<u32>(frame, 0x244) = v358;
     u32 v359 = At<u32>(G_710182EFB0, 0);
     At<u32>(frame, 0x248) = v359;
     At<u64>(frame, 0x24C) = 0x3F80000000000000;
     Fn_RenderDrawContext_ApplyStates(v352, (frame + 0x140));
     At<u64>(frame, 0x78) = l32;
     if (v320 != 0) {
      u64 v360 = At<u64>(frame, 0xB0);
      u64 v361 = At<u64>((void*)v360, 0x0);
      u32 v362 = (u32)At<u8>((void*)v361, 0x168);
      if (!(v362 == 0)) {
       u32 v363 = (u32)At<u8>((void*)v361, 0x148);
       if (!(v363 == 0)) {
        u64 v364 = At<u64>((void*)v361, 0x160);
        if (!(v364 == 0)) {
         u32 v365 = (u32)At<u8>((void*)v364, 0x20);
         if (!(v365 == 0)) {
          u64 v366 = At<u64>((void*)v364, 0x18);
          if (!(v366 == 0)) {
           u64 v367 = At<u64>(frame, 0xC0);
           u64 v368 = (u64)(s8)At<u8>((void*)v367, 0xC);
           u64 t85 = (u64)(v367 + (u64)(s64)(s32)(u32)v368 * (u64)(s64)(s32)0x2CCu);
           u64 t86 = (u64)(t85 + 0x10ull);
           Fn_7100013A74(t86);
           Fn_710001D650((frame + 0x140), v367, (frame + 0x378));
           u64 v369 = At<u64>(frame, 0xB0);
           u64 v370 = At<u64>((void*)v369, 0x0);
           Fn_InitE7F60(v367, (frame + 0x140), (frame + 0x378), v370, v328);
           Fn_71000E7B20(v328, v367, (frame + 0x378), v366, 0x1, 0x0);
           u64 v371 = At<u64>(frame, 0x140);
           u32 v372 = (u32)At<u8>(frame, 0x152);
           At<u8>((void*)v371, 0x9B4) = (u8)v372;
           u32 v373 = At<u32>((void*)v371, 0x9B0);
           u64 v374 = At<u64>((void*)v371, 0x828);
           u64 v375 = At<u64>((void*)v371, 0x988);
           At<u8>((void*)v371, 0xAC8) = (u8)v372;
           u32 t87 = (u32)(v373 | 0x2u);
           At<u32>((void*)v371, 0x9B0) = t87;
           u32 v376 = At<u32>((void*)v371, 0xAC4);
           u64 t88 = (u64)((v374 == 0x0ull) ? (u64)((u64)v375 + 0xC) : (u64)((u64)v374 + 0xC));
           u32 t89 = (u32)(v376 | 0x2u);
           At<u32>((void*)v371, 0xAC4) = t89;
           u64 v377 = At<u64>((void*)t88, 0x0);
           u64 v378 = At<u64>((void*)t88, 0x8);
           At<u64>((void*)v371, 0xBD8) = v377;
           At<u64>((void*)v371, 0xBE0) = v378;
          }
         }
        }
       }
      }
     } else {
      u64 v379 = At<u64>(frame, 0xC0);
      At<u32>(frame, 0x140) = 0x0;
      Fn_71000E87B0(v328, v379, (frame + 0x378), (frame + 0x140));
     }
     At<u8>(frame, 0x145) = 0x0;
     At<u64>(frame, 0x154) = 0x0;
     At<u32>(frame, 0x150) = 0x1;
     At<u64>(frame, 0x148) = 0x400000001;
     At<u16>(frame, 0x175) = 0xFFFF;
     At<u64>(frame, 0x178) = 0x1FFFFFFFF;
     At<u64>(frame, 0x180) = 0x0;
     At<u64>(frame, 0x15C) = 0x0;
     At<u64>(frame, 0x164) = 0x0;
     At<u64>(frame, 0x16C) = 0x0;
     At<u8>(frame, 0x174) = 0x0;
     At<u8>(frame, 0x177) = 0x0;
     At<u64>(frame, 0x188) = 0x1;
     At<u64>(frame, 0x190) = 0x100000000;
     u64 v380 = At<u64>(G_7101823880, 0x20);
     u64 v381 = At<u64>(frame, 0xA0);
     At<u64>(frame, 0x234) = v343;
     u64 v382 = At<u64>(frame, 0xC0);
     u64 v383 = At<u64>((void*)v380, 0x0);
     u64 v384 = At<u64>((void*)v380, 0x8);
     At<u32>(frame, 0x198) = 0x0;
     At<u32>(frame, 0x1AC) = (u32)l31;
     At<u16>(frame, 0x1E0) = 0xFF0F;
     At<u32>(frame, 0x1E4) = 0x0;
     At<u32>(frame, 0x228) = 0x1;
     At<u64>(frame, 0x22C) = v381;
     At<u64>(frame, 0x19C) = v383;
     At<u64>(frame, 0x1A4) = v384;
     At<u64>(frame, 0x23C) = 0x3F800000;
     u32 v385 = At<u32>(G_7101825398, 0);
     At<u32>(frame, 0x244) = v385;
     u32 v386 = At<u32>(G_710182EFB0, 0);
     At<u32>(frame, 0x248) = v386;
     At<u64>(frame, 0x24C) = 0x3F80000000000000;
     At<u32>(frame, 0x140) = 0x2;
     u32 v387 = At<u32>(frame, 0x88);
     At<u8>(frame, 0x144) = (u8)v387;
     Fn_RenderDrawContext_ApplyStates(v382, (frame + 0x140));
     u64 v388 = At<u64>((void*)v380, 0x0);
     u64 v389 = At<u64>((void*)v380, 0x8);
     At<u8>(frame, 0x144) = 0x2;
     At<u32>(frame, 0x150) = 0x1;
     At<u64>(frame, 0x154) = 0x0;
     At<u64>(frame, 0x15C) = 0x0;
     At<u64>(frame, 0x164) = 0x0;
     At<u64>(frame, 0x19C) = v388;
     At<u64>(frame, 0x16C) = 0x0;
     At<u8>(frame, 0x174) = 0x0;
     At<u8>(frame, 0x177) = 0x0;
     At<u64>(frame, 0x148) = 0x400000001;
     At<u64>(frame, 0x1A4) = v389;
     At<u16>(frame, 0x175) = 0xFFFF;
     At<u32>(frame, 0x198) = 0x0;
     At<u32>(frame, 0x1AC) = (u32)l31;
     At<u16>(frame, 0x1E0) = 0xFF0F;
     At<u32>(frame, 0x1E4) = 0x0;
     At<u32>(frame, 0x228) = 0x1;
     At<u64>(frame, 0x234) = v343;
     At<u64>(frame, 0x178) = 0x1FFFFFFFF;
     At<u64>(frame, 0x180) = 0x0;
     At<u64>(frame, 0x22C) = v381;
     At<u64>(frame, 0x23C) = 0x3F800000;
     u32 v390 = At<u32>(G_7101825398, 0);
     At<u32>(frame, 0x244) = v390;
     u32 v391 = At<u32>(G_710182EFB0, 0);
     At<u32>(frame, 0x248) = v391;
     At<u64>(frame, 0x24C) = 0x3F80000000000000;
     At<u32>(frame, 0x140) = 0x4;
     u32 v392 = At<u32>(frame, 0x90);
     At<u8>(frame, 0x145) = (u8)v392;
     At<u64>(frame, 0x188) = 0x1;
     At<u64>(frame, 0x190) = 0x100000000;
     Fn_RenderDrawContext_ApplyStates(v382, (frame + 0x140));
     u64 v393 = At<u64>(frame, 0xB0);
     u32 v394 = At<u32>((void*)v393, 0x128);
     u64 v395 = At<u64>(G_7101822E08, 0);
     u64 v396 = At<u64>(frame, 0x78);
     u64 v397 = At<u64>(G_7101823880, 0);
     m359 = (u64)v394;
     m349 = v393;
     m350 = v395;
     m351 = 0x400000000;
     m352 = v397;
     m353 = (u64)(u64)G_71013C456C;
     m354 = 0x68;
     m355 = 0xF8;
     m356 = 0xD8;
     m357 = (u64)(u32)l31;
     m358 = v396;
    } else {
     m359 = l34;
     m349 = l22;
     m350 = l23;
     m351 = l24;
     m352 = l25;
     m353 = l26;
     m354 = l27;
     m355 = l29;
     m356 = l30;
     m357 = l31;
     m358 = l32;
    }
    if ((s64)(u64)((u64)l28 + 0x1) < (s64)(u64)(s32)(u32)m359) {
     u64 nl22 = m349;
     u64 nl23 = m350;
     u64 nl24 = m351;
     u64 nl25 = m352;
     u64 nl26 = m353;
     u64 nl27 = m354;
     u64 nl28 = (u64)((u64)l28 + 0x1);
     u64 nl29 = m355;
     u64 nl30 = m356;
     u64 nl31 = m357;
     u64 nl32 = m358;
     u64 nl34 = m359;
     l22 = nl22;
     l23 = nl23;
     l24 = nl24;
     l25 = nl25;
     l26 = nl26;
     l27 = nl27;
     l28 = nl28;
     l29 = nl29;
     l30 = nl30;
     l31 = nl31;
     l32 = nl32;
     l34 = nl34;
     continue;
    } else {
     m361 = m349;
     break;
    }
   }
   m373 = m361;
  }
  m381 = m373;
 }
 return m381;
}
