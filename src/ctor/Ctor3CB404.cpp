// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8)
struct Ret30 {
 u8 mData[0x20];
};
inline void* operator new(size_t, void* p) noexcept {
 return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_7101783DD8[] __asm__("g_7101783DD8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822F98[];  // GOT entry 0x7101822F98
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern u64 G_7101823728 __asm__("g_7101823728");
extern u64 G_7101823748 __asm__("g_7101823748");
extern ENGINE_API u8 Got_7101823750[];  // GOT entry 0x7101823750
extern ENGINE_API u8 Got_71018237E0[];  // GOT entry 0x71018237E0
extern u8 G_7101823810[] __asm__("g_7101823810");
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u64 G_710182FB30 __asm__("g_710182FB30");
u64 Fn_710000E460(u32, u32) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710007BAE0(void*, u32, u32, u32) __asm__("Fn_710007BAE0");
void Fn_7100108120(void*, u64, u32) __asm__("Fn_7100108120");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_ViewTransforms_SetView(u64, u64) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
void Fn_memset(void*, int, u32) __asm__("memset");

struct Obj3CB404 {
 u8 mPad0[0x30];
 u8 mUnk30;  // 0x30
 u8 mPad31[0x4F];
 u64 mUnk80;  // 0x80
 u8 mPad88[0x8];
 u32 mUnk90;  // 0x90
 u8 mPad94[0x44];
 u32 mUnkD8;  // 0xD8
 u8 mPadDC[0x4];
 u32 mUnkE0;  // 0xE0
 u8 mPadE4[0xC];
 u8 mUnkF0;  // 0xF0
 u8 mPadF1[0x17];
 u64 mUnk108;  // 0x108
 u8 mPad110[0x18];
 u64 mUnk128;  // 0x128
 u8 mPad130[0x8];
 u32 mUnk138;  // 0x138
 u8 mPad13C[0x44];
 u64 mUnk180;  // 0x180
};

void Fn_71003CB404(Obj3CB404* self, u8* a1, u8* a2, u8* a3, u64 a4, u32 a5) __asm__("Fn_71003CB404");

// 0x71003CB404
void Fn_71003CB404(Obj3CB404* self, u8* a1, u8* a2, u8* a3, u64 a4, u32 a5) {
 alignas(16) u8 frame[0x500];
 u32 v0 = (u32)self->mUnk30;
 u64 m431;
 if (v0 == 0) {
  m431 = (u64)(u64)self;
 } else {
  u32 v1 = self->mUnkD8;
  u64 m405;
  if ((s32)v1 < (s32)0x1u) {
   m405 = (u64)(u64)self;
  } else {
   u32 v2 = self->mUnkE0;
   u64 m379;
   if (v2 == 0) {
    m379 = (u64)(u64)self;
   } else {
    At<u32>(frame, 0x270) = 0xFFFFFFFE;
    Fn_memset((frame + 0x278), 0x0, 0x1F8);
    self->mUnkF0 = 0x0;
    u64 v3 = At<u64>(a2, 0x408);
    At<u8>(frame, 0x268) = 0x0;
    At<u8>(frame, 0x1E0) = 0x0;
    if (!(v3 == 0)) {
     u64 v4 = At<u64>((void*)v3, 0x0);
     u64 v5 = At<u64>((void*)v4, 0x10);
     u64 r1 = ((u64 (*)(u64, u32))v5)(v3, 0x5F4C494B);
     if ((((u32)r1 >> 0) & 1) != 0) {
      u64 v6 = At<u64>((void*)v3, 0x18);
      u32 t0 = (u32)((u32)a5 & 0xFFu);
      u64 v7 = (u64)(s32)At<u32>((void*)v3, 0x10);
      u64 t1 = (u64)&((u64*)(v6))[v7];
      u64 t2 = (u64)(v7 << 3);
      u64 m3;
      u64 m10;
      if ((u32)v7 == 0) {
       m3 = v6;
       goto tail0;
      }
      {
       u64 l0 = v6;
       u64 l1 = t2;
       for (;;) {
        u64 v8 = At<u64>((void*)l0, 0x0);
        if (v8 == 0) {
         goto tail1;
        } else {
         u32 v9 = (u32)At<u8>((void*)v8, 0x2D);
         if (v9 == t0) {
          m3 = l0;
          goto tail0;
         } else {
          goto tail1;
         }
        }
        tail1:;
        {
         u64 t3 = (u64)(l1 - 0x8ull);
         if (l1 != 0x8ull) {
          u64 nl0 = (u64)((u64)l0 + 0x8);
          u64 nl1 = t3;
          l0 = nl0;
          l1 = nl1;
          continue;
         } else {
          break;
         }
        }
       }
       m10 = 0x0;
       goto tail3;
      }
      tail0:;
      {
       u64 m7;
       if (m3 == t1) {
        goto tail4;
       }
       {
        u64 v10 = At<u64>((void*)m3, 0x0);
        if (v10 == 0) {
         goto tail4;
        }
        u64 v11 = At<u64>((void*)v10, 0x38);
        if (v11 == 0) {
         goto tail4;
        }
        u64 v12 = At<u64>((void*)v11, 0x70);
        u64 t4 = (u64)((v12 == 0x0ull) ? 0x0ull : (u64)((u64)v12 + 0x20));
        m7 = t4;
        goto tail6;
       }
       tail4:;
       {
        m7 = 0x0;
       }
       tail6:;
       m10 = m7;
      }
      tail3:;
      u64 m17;
      u64 m28;
      if ((u32)v7 == 0) {
       m17 = v6;
       goto tail7;
      }
      {
       u64 l2 = v6;
       u64 l3 = t2;
       for (;;) {
        u64 v13 = At<u64>((void*)l2, 0x0);
        if (v13 == 0) {
         goto tail8;
        } else {
         u32 v14 = (u32)At<u8>((void*)v13, 0x2D);
         if (v14 == t0) {
          m17 = l2;
          goto tail7;
         } else {
          goto tail8;
         }
        }
        tail8:;
        {
         u64 t5 = (u64)(l3 - 0x8ull);
         if (l3 != 0x8ull) {
          u64 nl2 = (u64)((u64)l2 + 0x8);
          u64 nl3 = t5;
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          break;
         }
        }
       }
       m28 = 0x0;
       goto tail10;
      }
      tail7:;
      {
       u64 m23;
       if (m17 == t1) {
        goto tail11;
       }
       {
        u64 v15 = At<u64>((void*)m17, 0x0);
        if (v15 == 0) {
         goto tail11;
        }
        u64 v16 = At<u64>((void*)v15, 0x38);
        if (v16 == 0) {
         goto tail11;
        }
        u64 v17 = At<u64>((void*)v16, 0x68);
        u64 t6 = (u64)((v17 == 0x0ull) ? 0x0ull : (u64)((u64)v17 + 0x20));
        m23 = t6;
        goto tail13;
       }
       tail11:;
       {
        m23 = 0x0;
       }
       tail13:;
       m28 = m23;
      }
      tail10:;
      u64 v18 = At<u64>((void*)v3, 0x8);
      u64 m52;
      u64 m59;
      if (!(v18 == 0)) {
       m52 = v18;
       goto tail14;
      }
      {
       u32 v19 = (u32)At<u8>((void*)v3, 0x59);
       if (v19 == 0) {
        goto tail15;
       }
       {
        u64 m36;
        if ((u32)v7 == 0) {
         m36 = v6;
         goto tail16;
        }
        {
         u32 v20 = (u32)At<u8>((void*)v3, 0x58);
         u64 l4 = t2;
         u64 l5 = v6;
         for (;;) {
          u64 v21 = At<u64>((void*)l5, 0x0);
          if (v21 == 0) {
           goto tail17;
          } else {
           u32 v22 = (u32)At<u8>((void*)v21, 0x2D);
           if (v22 == v20) {
            m36 = l5;
            goto tail16;
           } else {
            goto tail17;
           }
          }
          tail17:;
          {
           u64 t7 = (u64)(l4 - 0x8ull);
           if (l4 != 0x8ull) {
            u64 nl4 = t7;
            u64 nl5 = (u64)((u64)l5 + 0x8);
            l4 = nl4;
            l5 = nl5;
            continue;
           } else {
            break;
           }
          }
         }
         goto tail19;
        }
        tail16:;
        {
         if (m36 == t1) {
          goto tail15;
         } else {
          u64 v23 = At<u64>((void*)m36, 0x0);
          if (v23 != 0) {
           m52 = v23;
           goto tail14;
          } else {
           goto tail15;
          }
         }
        }
        tail19:;
        goto tail21;
       }
       tail15:;
       {
       }
       tail21:;
       m59 = 0x0;
       goto tail22;
      }
      tail14:;
      {
       u64 v24 = At<u64>((void*)m52, 0x38);
       u64 m55;
       if (v24 == 0) {
        m55 = 0x0;
       } else {
        u64 v25 = At<u64>((void*)v24, 0x90);
        m55 = v25;
       }
       m59 = m55;
      }
      tail22:;
      if (!(m10 == 0)) {
       u64 v26 = At<u64>((void*)m10, 0x0);
       u64 t8 = __atomic_load_n((u64*)((u8*)v26 + 0x38), __ATOMIC_ACQUIRE);
       if (!(t8 == 0)) {
        if (!(m28 == 0)) {
         u64 v27 = At<u64>((void*)t8, 0x0);
         if (!(v27 == 0)) {
          u64 v28 = At<u64>((void*)m28, 0x0);
          u64 t9 = __atomic_load_n((u64*)((u8*)v28 + 0x38), __ATOMIC_ACQUIRE);
          if (!(t9 == 0)) {
           if (!(m59 == 0)) {
            u64 v29 = At<u64>((void*)t9, 0x0);
            if (!(v29 == 0)) {
             Fn_AssetRef_C1ERKS_((frame + 0x470), m10);
             u32 v30 = (u32)At<u8>(frame, 0x268);
             At<u64>(frame, 0x480) = 0x0;
             if (!(v30 == 0)) {
              u64 v31 = At<u64>(frame, 0x1E8);
              u64 v32 = At<u64>((void*)v31, 0x0);
              ((void (*)(void*))v32)((frame + 0x1E8));
             }
             At<u8>(frame, 0x268) = 0x1;
             u64 v33 = (u64)Got_71018231E8;
             Fn_7100108120((frame + 0x1E8), v33, 0x0);
             At<u64>(frame, 0x8) = 0xFFFFFFFFFFFFFFFF;
             At<u64>(frame, 0x10) = 0xFFFFFFFFFFFFFFFF;
             At<u64>(frame, 0x0) = 0xFFFFFFFFFFFFFFFF;
             u64 v34 = (u64)Got_7101822F98;
             At<u64>(frame, 0x210) = 0x100000018;
             At<void*>(frame, 0x1E8) = G_7101783DD8;
             At<u8>(frame, 0x218) = 0x0;
             At<void*>(frame, 0x208) = (u8*)v34 + 0x10;
             Fn_AssetRef_C1ERKS_((frame + 0x220), (u64)(u64)(frame + 0x470));
             At<u64>(frame, 0x238) = 0x0;
             At<u64>(frame, 0x230) = 0x0;
             u64 v35 = (u64)Got_7101822E08;
             At<u64>(frame, 0x240) = v35;
             __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             u64 v36 = At<u64>(frame, 0x0);
             u64 v37 = At<u64>(frame, 0x8);
             At<u32>(frame, 0x248) = 0x0;
             u64 v38 = At<u64>(frame, 0x10);
             At<u32>(frame, 0x264) = 0x0;
             At<u64>(frame, 0x24C) = v36;
             u32 v39 = (u32)At<u8>(frame, 0x228);
             At<u64>(frame, 0x254) = v37;
             At<u64>(frame, 0x25C) = v38;
             if (!(v39 != 0)) {
              u64 v40 = At<u64>(frame, 0x220);
              Fn_AcquireAsset(v40);
              At<u8>(frame, 0x228) = 0x1;
             }
             u64 v41 = (u64)(s32)At<u32>(frame, 0x210);
             At<u64>(frame, 0x0) = 0x0;
             At<u64>(frame, 0x8) = 0x0;
             u64 t14 = (u64)(0x1ull << (v41 & 63));
             u64 t15 = (u64)(v41 >> 3);
             u64 t16 = (u64)(t15 & 0x1FFFFFFFFFFFFFF8ull);
             u64 t17 = (u64)((frame + 0x0)) + t16;
             u64 v42 = At<u64>((void*)t17, 0x0);
             u64 t18 = (u64)(v42 | t14);
             u64 t19 = (u64)((frame + 0x0)) + t16;
             At<u64>((void*)t19, 0x0) = t18;
             u64 v43 = At<u64>(frame, 0x1F0);
             u64 v44 = At<u64>(frame, 0x1F8);
             u64 v45 = At<u64>(frame, 0x0);
             u64 v46 = At<u64>(frame, 0x8);
             u64 t20 = (u64)(v43 | v45);
             u64 t21 = (u64)(v44 | v46);
             At<u64>(frame, 0x1F0) = t20;
             At<u64>(frame, 0x1F8) = t21;
             Fn_7100019F00((frame + 0x470));
             Fn_AssetRef_C1ERKS_((frame + 0x470), m28);
             u32 v47 = (u32)At<u8>(frame, 0x1E0);
             At<u64>(frame, 0x480) = 0x0;
             if (!(v47 == 0)) {
              u64 v48 = At<u64>(frame, 0x160);
              u64 v49 = At<u64>((void*)v48, 0x0);
              ((void (*)(void*))v49)((frame + 0x160));
             }
             At<u8>(frame, 0x1E0) = 0x1;
             u64 v50 = (u64)Got_71018231E8;
             Fn_7100108120((frame + 0x160), v50, 0x0);
             At<u64>(frame, 0x8) = 0xFFFFFFFFFFFFFFFF;
             At<u64>(frame, 0x10) = 0xFFFFFFFFFFFFFFFF;
             At<u64>(frame, 0x0) = 0xFFFFFFFFFFFFFFFF;
             At<u64>(frame, 0x188) = 0x100000019;
             u64 v51 = (u64)Got_7101822F98;
             At<void*>(frame, 0x160) = G_7101783DD8;
             At<u8>(frame, 0x190) = 0x0;
             At<void*>(frame, 0x180) = (u8*)v51 + 0x10;
             Fn_AssetRef_C1ERKS_((frame + 0x198), (u64)(u64)(frame + 0x470));
             At<u64>(frame, 0x1A8) = 0x0;
             At<u64>(frame, 0x1B0) = 0x0;
             At<u64>(frame, 0x1B8) = v35;
             __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             u64 v52 = At<u64>(frame, 0x0);
             u64 v53 = At<u64>(frame, 0x8);
             At<u32>(frame, 0x1C0) = 0x0;
             u64 v54 = At<u64>(frame, 0x10);
             At<u32>(frame, 0x1DC) = 0x0;
             At<u64>(frame, 0x1C4) = v52;
             u32 v55 = (u32)At<u8>(frame, 0x1A0);
             At<u64>(frame, 0x1CC) = v53;
             At<u64>(frame, 0x1D4) = v54;
             if (!(v55 != 0)) {
              u64 v56 = At<u64>(frame, 0x198);
              Fn_AcquireAsset(v56);
              At<u8>(frame, 0x1A0) = 0x1;
             }
             u64 v57 = (u64)(s32)At<u32>(frame, 0x188);
             At<u64>(frame, 0x0) = 0x0;
             At<u64>(frame, 0x8) = 0x0;
             u64 t26 = (u64)(0x1ull << (v57 & 63));
             u64 t27 = (u64)(v57 >> 3);
             u64 t28 = (u64)(t27 & 0x1FFFFFFFFFFFFFF8ull);
             u64 t29 = (u64)((frame + 0x0)) + t28;
             u64 v58 = At<u64>((void*)t29, 0x0);
             u64 t30 = (u64)(v58 | t26);
             u64 t31 = (u64)((frame + 0x0)) + t28;
             At<u64>((void*)t31, 0x0) = t30;
             u64 v59 = At<u64>(frame, 0x168);
             u64 v60 = At<u64>(frame, 0x170);
             u64 v61 = At<u64>(frame, 0x0);
             u64 v62 = At<u64>(frame, 0x8);
             u64 t32 = (u64)(v59 | v61);
             u64 t33 = (u64)(v60 | v62);
             At<u64>(frame, 0x168) = t32;
             At<u64>(frame, 0x170) = t33;
             Fn_7100019F00((frame + 0x470));
             u32 v63 = At<u32>(frame, 0x270);
             if (!((u32)(v63 + 0x2u) != 0)) {
              u32 v64 = At<u32>((void*)m59, 0x1C);
              At<u32>(frame, 0x270) = v64;
             }
             u64 v65 = At<u64>((void*)m59, 0x8);
             u64 v66 = At<u64>((void*)m59, 0x10);
             u64 v67 = At<u64>(frame, 0x278);
             u64 t34 = (u64)(v67 | v65);
             u64 v68 = At<u64>(frame, 0x280);
             u32 v69 = At<u32>((void*)m59, 0x18);
             u32 v70 = At<u32>(frame, 0x288);
             u64 t35 = (u64)(v68 | v66);
             At<u64>(frame, 0x278) = t34;
             u32 v71 = (u32)At<u16>(frame, 0x28C);
             At<u64>(frame, 0x280) = t35;
             u32 t36 = (u32)(v70 | v69);
             At<u32>(frame, 0x288) = t36;
             u64 t37 = (u64)((u64)(u64)((frame + 0x270)) + ((u64)v71 << 4));
             u64 v72 = At<u64>((void*)m59, 0x8);
             u64 v73 = At<u64>((void*)m59, 0x10);
             self->mUnkF0 = 0x1;
             At<u64>((void*)t37, 0x20) = v72;
             At<u64>((void*)t37, 0x28) = v73;
             u64 t38 = (u64)((u64)(u64)((frame + 0x270)) + ((u64)v71 << 3));
             u32 t39 = (u32)(v71 + 0x1u);
             At<u16>(frame, 0x28C) = (u16)t39;
             At<u64>((void*)t38, 0x160) = m59;
            }
           }
          }
         }
        }
       }
      }
     }
    }
    u64 v74 = (u64)(s8)At<u8>(a1, 0xC);
    u64 t40 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v74 * (u64)(s64)(s32)0x2CCu);
    u64 t41 = (u64)(t40 + 0x10ull);
    Fn_ViewTransforms_SetView(t41, a4);
    u64 v75 = self->mUnk108;
    u32 v76 = At<u32>(frame, 0x270);
    u32 m263;
    if (v75 == 0) {
     m263 = v76;
    } else {
     u32 m262;
     if ((u32)(v76 + 0x2u) != 0) {
      m262 = v76;
     } else {
      u32 v77 = At<u32>((void*)v75, 0x1C);
      At<u32>(frame, 0x270) = v77;
      m262 = v77;
     }
     u64 v78 = At<u64>((void*)v75, 0x8);
     u64 v79 = At<u64>((void*)v75, 0x10);
     u64 v80 = At<u64>(frame, 0x278);
     u64 t42 = (u64)(v80 | v78);
     u64 v81 = At<u64>(frame, 0x280);
     u32 v82 = At<u32>((void*)v75, 0x18);
     u32 v83 = At<u32>(frame, 0x288);
     u64 t43 = (u64)(v81 | v79);
     At<u64>(frame, 0x278) = t42;
     u32 v84 = (u32)At<u16>(frame, 0x28C);
     At<u64>(frame, 0x280) = t43;
     u32 t44 = (u32)(v83 | v82);
     At<u32>(frame, 0x288) = t44;
     u64 t45 = (u64)((u64)(u64)((frame + 0x270)) + ((u64)v84 << 4));
     u64 v85 = At<u64>((void*)v75, 0x8);
     u64 v86 = At<u64>((void*)v75, 0x10);
     At<u64>((void*)t45, 0x20) = v85;
     At<u64>((void*)t45, 0x28) = v86;
     u64 t46 = (u64)((u64)(u64)((frame + 0x270)) + ((u64)v84 << 3));
     At<u64>((void*)t46, 0x160) = v75;
     u32 t47 = (u32)(v84 + 0x1u);
     At<u16>(frame, 0x28C) = (u16)t47;
     m263 = m262;
    }
    void* m271;
    u32 m270;
    if ((u32)(m263 + 0x2u) != 0) {
     m271 = a3;
     m270 = m263;
    } else {
     u32 v87 = At<u32>(a3, 0x1C);
     At<u32>(frame, 0x270) = v87;
     m271 = a3;
     m270 = v87;
    }
    u64 v88 = At<u64>((void*)m271, 0x8);
    u64 v89 = At<u64>((void*)m271, 0x10);
    u64 v90 = At<u64>(frame, 0x278);
    u64 t48 = (u64)(v90 | v88);
    u32 v91 = At<u32>((void*)m271, 0x18);
    u32 v92 = At<u32>(frame, 0x288);
    u32 v93 = (u32)At<u16>(frame, 0x28C);
    At<u64>(frame, 0x278) = t48;
    u64 v94 = At<u64>(frame, 0x280);
    u64 t49 = (u64)(v94 | v89);
    At<u64>(frame, 0x280) = t49;
    u32 t50 = (u32)(v92 | v91);
    u64 t51 = (u64)((u64)(u64)((frame + 0x290)) + ((u64)v93 << 4));
    At<u32>(frame, 0x288) = t50;
    At<u64>((void*)t51, 0x0) = v88;
    At<u64>((void*)t51, 0x8) = v89;
    u32 v95 = (u32)At<u8>(frame, 0x268);
    u32 t52 = (u32)(v93 + 0x1u);
    u64 t53 = (u64)&((u64*)((frame + 0x3D0)))[(u64)v93];
    At<void*>((void*)t53, 0x0) = m271;
    At<u16>(frame, 0x28C) = (u16)t52;
    u32 m273;
    u32 m275;
    u64 m274;
    u64 m281;
    u32 m280;
    if (v95 == 0) {
     m273 = m270;
     m275 = t52;
     m274 = t48;
     m281 = t49;
     m280 = t50;
    } else {
     u32 m272;
     if ((u32)(m270 + 0x2u) != 0) {
      m272 = m270;
     } else {
      u32 v96 = At<u32>(frame, 0x204);
      At<u32>(frame, 0x270) = v96;
      m272 = v96;
     }
     u64 v97 = At<u64>(frame, 0x1F0);
     u64 v98 = At<u64>(frame, 0x1F8);
     u64 t54 = (u64)((u64)t52 & 0xFFFFull);
     u64 t55 = (u64)((u64)(u64)((frame + 0x290)) + ((u64)(u16)t52 << 4));
     u32 t56 = (u32)(v93 + 0x2u);
     At<u16>(frame, 0x28C) = (u16)t56;
     At<u64>((void*)t55, 0x0) = v97;
     At<u64>((void*)t55, 0x8) = v98;
     u64 t57 = (u64)(v97 | t48);
     u64 t58 = (u64)(v98 | t49);
     At<u64>(frame, 0x278) = t57;
     u64 t59 = (u64)&((u64*)((frame + 0x3D0)))[t54];
     At<void*>((void*)t59, 0x0) = (frame + 0x1E8);
     u32 v99 = At<u32>(frame, 0x200);
     At<u64>(frame, 0x280) = t58;
     u32 t60 = (u32)(v99 | t50);
     At<u32>(frame, 0x288) = t60;
     m273 = m272;
     m275 = t56;
     m274 = t57;
     m281 = t58;
     m280 = t60;
    }
    u32 v100 = (u32)At<u8>(frame, 0x1E0);
    u32 m283;
    if (v100 == 0) {
     m283 = m273;
    } else {
     u32 m282;
     if ((u32)(m273 + 0x2u) != 0) {
      m282 = m273;
     } else {
      u32 v101 = At<u32>(frame, 0x17C);
      At<u32>(frame, 0x270) = v101;
      m282 = v101;
     }
     u64 v102 = At<u64>(frame, 0x168);
     u64 v103 = At<u64>(frame, 0x170);
     u64 t61 = (u64)((u64)(u64)((frame + 0x290)) + ((u64)(u16)m275 << 4));
     u64 t62 = (u64)((u64)m275 & 0xFFFFull);
     At<u64>((void*)t61, 0x0) = v102;
     At<u64>((void*)t61, 0x8) = v103;
     u64 t63 = (u64)(m274 | v102);
     u64 t64 = (u64)(m281 | v103);
     u64 t65 = (u64)&((u64*)((frame + 0x3D0)))[t62];
     At<void*>((void*)t65, 0x0) = (frame + 0x160);
     u32 v104 = At<u32>(frame, 0x178);
     At<u64>(frame, 0x278) = t63;
     At<u64>(frame, 0x280) = t64;
     u32 t66 = (u32)(m280 | v104);
     At<u32>(frame, 0x288) = t66;
     u32 t67 = (u32)(m275 + 0x1u);
     At<u16>(frame, 0x28C) = (u16)t67;
     m283 = m282;
    }
    At<u64>(frame, 0x0) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x30) = 0xFFFFFFFF;
    At<u8>(frame, 0x15C) = 0x0;
    At<u64>(frame, 0x38) = 0x1;
    At<u64>(frame, 0x40) = 0x0;
    u64 r15 = Fn_710000E460((u64)m283, 0xFFFFFFFF);
    u64 v105 = At<u64>((void*)r15, 0x0);
    At<void*>(frame, 0x490) = (frame + 0x270);
    u64 v106 = At<u64>((void*)v105, 0x0);
    u64 v107 = At<u64>((void*)v106, 0x40);
    u64 r16 = ((u64 (*)(u64, void*, void*, void*))v107)(v105, a1, (frame + 0x490), (frame + 0x0));
    u64 m349;
    if (!((((u32)r16 >> 0) & 1) == 0)) {
     goto tail23;
    }
    {
     u64 v108 = G_710182FB30;
     u64 m309;
     if (v108 == 0) {
      m309 = r16;
     } else {
      u64 v109 = At<u64>((void*)v105, 0x0);
      u64 v110 = At<u64>((void*)v109, 0x30);
      new (frame + 0x470) Ret30(((Ret30 (*)(u64, void*, void*))v110)(v105, (frame + 0x490), (frame + 0x0)));
      u64 r17 = 0;
      u32 v111 = (u32)At<u8>(frame, 0x488);
      u64 m301;
      if (v111 == 0) {
       m301 = r17;
      } else {
       u64 v112 = G_710182FB30;
       u64 r18 = Fn_7100015BC8();
       u64 v113 = At<u64>((void*)v112, 0x0);
       u64 v114 = At<u64>((void*)v113, 0x20);
       u64 r19 = ((u64 (*)(u64, u64, void*, u64))v114)(v112, v105, (frame + 0x470), (u64)(u32)r18);
       u64 m295;
       if ((((u32)r19 >> 0) & 1) == 0) {
        m295 = r19;
       } else {
        u64 v115 = At<u64>((void*)v105, 0x0);
        u64 v116 = At<u64>((void*)v115, 0x40);
        u64 r20 = ((u64 (*)(u64, void*, void*, void*))v116)(v105, a1, (frame + 0x490), (frame + 0x0));
        if ((((u32)r20 >> 0) & 1) != 0) {
         goto tail23;
        }
        m295 = r20;
       }
       m301 = m295;
      }
      m309 = m301;
     }
     m349 = m309;
     goto tail24;
    }
    tail23:;
    {
     u32 v117 = self->mUnkD8;
     u64 t68 = (u64)((u64)(u64)a1 + 0x1010ull);
     u64 v118 = At<u64>(a1, 0x978);
     At<u8>((void*)t68, 0x0) = 0x1;
     u64 v119 = (u64)Got_71018237E0;
     u64 v120 = At<u64>((void*)v119, 0x0);
     ((void (*)(void*, u32))v120)((u8*)v118 + 0x28, 0x1);
     At<u64>(a1, 0x640) = 0x0;
     u64 v121 = At<u64>(a1, 0x978);
     At<u64>(a1, 0x648) = 0xFFFFFFFFFFFFFFFF;
     At<u32>(a1, 0x650) = 0x0;
     At<u64>(a1, 0x698) = 0x0;
     At<u64>(a1, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
     At<u32>(a1, 0x6A8) = 0x0;
     u64 v122 = self->mUnk80;
     u32 v123 = self->mUnk90;
     u64 v124 = At<u64>((void*)v122, 0x90);
     u64 v125 = At<u64>((void*)v122, 0x98);
     u64 v126 = G_7101823728;
     u64 t69 = (u64)(v125 - (u64)v123);
     u64 t70 = (u64)(v124 + (u64)v123);
     u64 t71 = (u64)(t69 & 0xFFFFFFFFFFFFFFFCull);
     u64 v127 = At<u64>((void*)v126, 0x0);
     ((void (*)(void*, u64, u64, u64))v127)((u8*)v121 + 0x28, 0x0, t70, t71);
     u64 v128 = self->mUnk128;
     u32 v129 = self->mUnk138;
     u64 v130 = At<u64>((void*)v128, 0x90);
     u64 v131 = At<u64>((void*)v128, 0x98);
     u64 t72 = (u64)(v131 - (u64)v129);
     u64 t73 = (u64)(v130 + (u64)v129);
     u64 t74 = (u64)(t72 & 0xFFFFFFFFFFFFFFFCull);
     u64 v132 = At<u64>((void*)v126, 0x0);
     ((void (*)(void*, u32, u64, u64))v132)((u8*)v121 + 0x28, 0x1, t73, t74);
     At<u32>(a1, 0x870) = 0x2;
     u64 v133 = At<u64>(a1, 0x868);
     u64 v134 = At<u64>((void*)v133, 0x40);
     u64 v135 = G_7101823748;
     u64 v136 = At<u64>((void*)v135, 0x0);
     ((void (*)(void*, u64))v136)((u8*)v121 + 0x28, v134);
     Fn_710007BAE0(a1, 0x0, 0x0, (u64)v117);
     u64 v137 = At<u64>(a1, 0x978);
     u32 v138 = At<u32>(a1, 0x870);
     if (!((s32)v138 < (s32)0x1u)) {
      u64 l6 = 0x0;
      for (;;) {
       u64 v139 = At<u64>((void*)v126, 0x0);
       ((void (*)(void*, u64, u64, u64))v139)((u8*)v137 + 0x28, (u64)(u32)l6, 0x0, 0x0);
       u32 v140 = At<u32>(a1, 0x870);
       u32 t75 = (u32)((u32)l6 + 0x1u);
       if ((s32)t75 < (s32)v140) {
        l6 = (u64)t75;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v141 = At<u64>(a1, 0x868);
     At<u32>(a1, 0x870) = 0x0;
     u64 v142 = At<u64>((void*)v141, 0x40);
     u64 v143 = (u64)Got_7101823750;
     u64 v144 = At<u64>((void*)v143, 0x0);
     ((void (*)(void*, void*))v144)((u8*)v137 + 0x28, (u8*)v142 + 0x20);
     u64 v145 = At<u64>(G_7101823810, 0x20);
     u64 v146 = At<u64>((void*)v145, 0x0);
     ((void (*)(void*, u32))v146)((u8*)v137 + 0x28, 0x8);
     u64 v147 = At<u64>((void*)v105, 0x0);
     u64 v148 = At<u64>((void*)v147, 0x58);
     ((void (*)(u64, void*, void*))v148)(v105, a1, (frame + 0x0));
     u64 v149 = self->mUnk180;
     u64 v150 = self->mUnk128;
     u64 v151 = At<u64>((void*)v149, 0x8);
     if (!(v150 == v151)) {
      u32 v152 = self->mUnkD8;
      u32 v153 = At<u32>((void*)v149, 0x20);
      u32 t76 = (u32)(v153 * v152);
      u32 v154 = self->mUnk138;
      u64 v155 = At<u64>((void*)v150, 0x90);
      u32 v156 = At<u32>((void*)v149, 0x18);
      u64 t77 = (u64)(v155 + (u64)v154);
      u64 v157 = At<u64>((void*)v151, 0x90);
      u64 v158 = At<u64>(a1, 0x978);
      u64 t78 = (u64)(v157 + (u64)v156);
      u64 v159 = At<u64>(G_7101823810, 0);
      u64 v160 = At<u64>((void*)v159, 0x0);
      ((void (*)(void*, u64, u64, u32, u32))v160)((u8*)v158 + 0x28, t77, t78, (u64)t76, 0x0);
     }
     u64 v161 = At<u64>(a1, 0x978);
     u64 v162 = At<u64>((void*)v145, 0x0);
     ((void (*)(void*, u32))v162)((u8*)v161 + 0x28, 0x22);
     u64 v163 = At<u64>(a1, 0x978);
     At<u8>((void*)t68, 0x0) = 0x0;
     u64 v164 = At<u64>((void*)v119, 0x0);
     u64 r32 = ((u64 (*)(void*, u32))v164)((u8*)v163 + 0x28, 0x0);
     m349 = r32;
    }
    tail24:;
    u32 v165 = (u32)At<u8>(frame, 0x1E0);
    u64 m361;
    if (v165 != 0) {
     u64 v166 = At<u64>(frame, 0x160);
     u64 v167 = At<u64>((void*)v166, 0x0);
     u64 r33 = ((u64 (*)(void*))v167)((frame + 0x160));
     m361 = r33;
    } else {
     m361 = m349;
    }
    u32 v168 = (u32)At<u8>(frame, 0x268);
    u64 m368;
    if (v168 != 0) {
     u64 v169 = At<u64>(frame, 0x1E8);
     u64 v170 = At<u64>((void*)v169, 0x0);
     u64 r34 = ((u64 (*)(void*))v170)((frame + 0x1E8));
     m368 = r34;
    } else {
     m368 = m361;
    }
    m379 = m368;
   }
   m405 = m379;
  }
  m431 = m405;
 }
 (void)m431;
}
