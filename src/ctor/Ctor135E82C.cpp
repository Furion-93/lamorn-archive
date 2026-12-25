// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013D6FD4[] __asm__("g_71013D6FD4");
extern const u32 G_71013D700C __asm__("g_71013D700C");
extern const u32 G_71013D7018 __asm__("g_71013D7018");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101AC0CE4 __asm__("g_7101AC0CE4");
void Fn_71002DB3D0(void*, void*) __asm__("Fn_71002DB3D0");
u64 Fn_71009D47A0(u64) __asm__("Fn_71009D47A0");
void Fn_7100A422D0(void*, void*, f32) __asm__("Fn_7100A422D0");
u64 Fn_7100A42738(void*, void*, u64) __asm__("Fn_7100A42738");
u32 Fn_7100B39660(void*, void*) __asm__("Fn_7100B39660");
void Fn_7100B53CB4(void*, void*) __asm__("Fn_7100B53CB4");
u64 Fn_7100B53E7C(void*, void*) __asm__("Fn_7100B53E7C");
u64 Fn_7100B625A4(void*, void*) __asm__("Fn_7100B625A4");
void Fn_7100D29128(void*, void*) __asm__("Fn_7100D29128");
void Fn_7100D292CC(void*, void*, f32) __asm__("Fn_7100D292CC");
void Fn_7100D29304(void*, void*) __asm__("Fn_7100D29304");
u64 Fn_7100D29388(void*, void*) __asm__("Fn_7100D29388");
u64 Fn_7100D2B208(u64, void*) __asm__("Fn_7100D2B208");
void Fn_710135FAB0(void*, void*) __asm__("Fn_710135FAB0");
u64 Fn_710135FCBC(void*, void*) __asm__("Fn_710135FCBC");
void Fn_710135FF10(void*, void*) __asm__("Fn_710135FF10");
void Fn_FireConnection(u64, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u32 Fn_GetA6A110(void*, void*) __asm__("_Z9GetA6A110P9ObjA6A110m");
u64 Fn_LinkedComponent9D46CC_LinkedRef(void*, void*) __asm__("_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");
u64 Fn_OwnerB49CE8_OnMsg(u64, void*, u64) __asm__("_ZN11OwnerB49CE85OnMsgEP11EntityWorldP9MsgB49CE8");
Result Fn_ResourceRegistry_FindB(u64, void*) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");
void Fn_SharedHandlerList_Dispatch(u64, void*, void*) __asm__("_ZN17SharedHandlerList8DispatchEPvS0_");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj135E82C {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x9C];
 u32 mUnkD4;  // 0xD4
 u32 mUnkD8;  // 0xD8
 u32 mUnkDC;  // 0xDC
 u8 mPadE0[0xC];
 u32 mUnkEC;  // 0xEC
 u32 mUnkF0;  // 0xF0
 u8 mPadF4[0x4];
 u32 mUnkF8;  // 0xF8
 u8 mPadFC[0xA0];
 u32 mUnk19C;  // 0x19C
 f32 mUnk1A0;  // 0x1A0
 u8 mPad1A4[0x8];
 u32 mUnk1AC;  // 0x1AC
 u8 mPad1B0[0xC];
 u32 mUnk1BC;  // 0x1BC
 f32 mUnk1C0;  // 0x1C0
 u8 mPad1C4[0xC];
 f32 mUnk1D0;  // 0x1D0
 u8 mPad1D4[0xC];
 f32 mUnk1E0;  // 0x1E0
 u8 mPad1E4[0xC];
 f32 mUnk1F0;  // 0x1F0
 u8 mPad1F4[0x60];
 f32 mUnk254;  // 0x254
 f32 mUnk258;  // 0x258
 f32 mUnk25C;  // 0x25C
 u8 mPad260[0x18];
 f32 mUnk278;  // 0x278
 u8 mPad27C[0xC];
 f32 mUnk288;  // 0x288
 u32 mUnk28C;  // 0x28C
 u32 mUnk290;  // 0x290
 u32 mUnk294;  // 0x294
 u8 mUnk298;  // 0x298
 u8 mPad299[0x2];
 u8 mUnk29B;  // 0x29B
 u8 mUnk29C;  // 0x29C
 u8 mPad29D[0x1];
 u8 mUnk29E;  // 0x29E
 u8 mPad29F[0x1];
 u8 mUnk2A0;  // 0x2A0
};

void Init135E82C(Obj135E82C* self, u8* a1, f32 f0);

// 0x710135E82C
void Init135E82C(Obj135E82C* self, u8* a1, f32 f0) {
 alignas(8) u8 loc8[0x48];
 u32 v0 = (u32)(s8)At<u8>(self, 0x2A1);
 f32 m1;
 if ((s32)v0 > (s32)0x7u) {
  m1 = f0;
 } else {
  u32 v1 = self->mUnk28C;
  f32 m0;
  if (((v1 >> 31) & 1) != 0) {
   m0 = f0;
  } else {
   f32 v2 = self->mUnk278;
   f32 t0 = v2 - f0;
   self->mUnk278 = t0;
   m0 = t0;
  }
  m1 = m0;
 }
 u32 v3 = (u32)self->mUnk29E;
 if (v3 == 0) {
  u32 v4 = (u32)self->mUnk2A0;
  if (!(v4 == 0)) {
   u32 v5 = self->mUnkF8;
   if (!((u32)(v5 + 0x1u) == 0)) {
    u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
    u64 v6 = At<u64>((void*)t3, 0x0);
    if (!(v6 == 0)) {
     u32 v7 = At<u32>((void*)v6, 0x18);
     if (!(v7 != v5)) {
      u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
      u32 t4 = (u32)(v8 & 0x6u);
      if (!(t4 != 0x2u)) {
       u64 v9 = At<u64>((void*)v6, 0x0);
       u64 v10 = At<u64>((void*)v9, 0x10);
       u32 r0 = ((u32 (*)(u64, f32))v10)(v6, m1);
       if (!(r0 != 0x83CC17AAu)) {
        u64 v11 = At<u64>((void*)v6, 0x30);
        u64 v12 = At<u64>(a1, 0x6F0260);
        new ((loc8 + 0x0)) Result(Fn_ResourceRegistry_FindB(v12, (u8*)v11 + 0x8));
        u64 v13 = At<u64>(loc8, 0x0);
        u64 v14 = At<u64>(loc8, 0x8);
        u32 m4;
        u32 t6 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m4 = t6;
        if ((s32)m4 <= (s32)0x0u) {
         u64 v15 = At<u64>(loc8, 0x8);
         u64 v16 = At<u64>((void*)v15, 0x0);
         u64 v17 = At<u64>((void*)v16, 0x8);
         ((void (*)(u64))v17)(v15);
         if (!(v13 != 0)) {
          goto tail0;
         }
        } else {
         if (!(v13 != 0)) {
          goto tail0;
         }
        }
        goto tail1;
        tail0:;
        {
         u32 v18 = self->mUnkD4;
         self->mUnk2A0 = 0x0;
         if (!((u32)(v18 + 0x1u) == 0)) {
          u64 t9 = (u64)((u64)v18 & 0x1FFFFull);
          u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
          u64 v19 = At<u64>((void*)t11, 0x0);
          if (!(v19 == 0)) {
           u32 v20 = At<u32>((void*)v19, 0x18);
           if (!(v20 != v18)) {
            u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
            u32 t12 = (u32)(v21 & 0x6u);
            if (!(t12 != 0x2u)) {
             u64 v22 = At<u64>((void*)v19, 0x0);
             u64 v23 = At<u64>((void*)v22, 0x10);
             u32 r3 = ((u32 (*)(u64))v23)(v19);
             if (!(r3 != 0xA17D5F1Fu)) {
              At<u8>((void*)v19, 0x115) = 0x0;
              At<u16>((void*)v19, 0x12C) = 0x0;
              At<u32>((void*)v19, 0x11C) = 0xBF800000;
              At<u32>((void*)v19, 0x250) = 0x0;
             }
            }
           }
          }
         }
        }
        tail1:;
       }
      }
     }
    }
   }
  }
  u32 v24 = (u32)At<u8>(self, 0x2A1);
  u32 t13 = (u32)(v24 - 0x1u);
  if (t13 > 0xBu) {
   goto tail2;
  } else {
   switch (t13) {
   case 0:
    {
     u32 v25 = self->mUnk28C;
     if (((v25 >> 31) & 1) != 0) {
      goto tail2;
     } else {
      At<u16>(self, 0x2A1) = 0x102;
      u32 v26 = self->mUnkD4;
      if ((u32)(v26 + 0x1u) == 0) {
       goto tail4;
      } else {
       u64 t14 = (u64)((u64)v26 & 0x1FFFFull);
       u64 t15 = (u64)((u64)(u64)a1 + (t14 << 4));
       u64 t16 = (u64)((u8*)t15) + 0x570160ull;
       u64 v27 = At<u64>((void*)t16, 0x0);
       u32 m220;
       if (v27 == 0) {
        goto tail4;
       } else {
        u32 v28 = At<u32>((void*)v27, 0x18);
        if (v28 != v26) {
         goto tail4;
        } else {
         u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
         u32 t17 = (u32)(v29 & 0x6u);
         if (t17 != 0x2u) {
          goto tail4;
         } else {
          u64 v30 = At<u64>((void*)v27, 0x0);
          u64 v31 = At<u64>((void*)v30, 0x10);
          u32 r4 = ((u32 (*)(u64, f32))v31)(v27, JUNK_S(0));
          if (r4 != 0xA17D5F1Fu) {
           u32 v32 = (u32)At<u8>(self, 0x2A1);
           if (v32 != 0x3u) {
            m220 = v32;
            goto tail5;
           }
           goto tail2;
          } else {
           u64 v33 = self->mUnk30;
           u32 v34 = self->mUnk290;
           u32 v35 = At<u32>((void*)v33, 0xD4);
           if ((s32)v34 > (s32)v35) {
            u32 v36 = (u32)At<u8>((void*)v27, 0x17D);
            if (v36 != 0) {
             goto tail2;
            } else {
             u32 v37 = At<u32>((void*)v27, 0x134);
             At<u8>((void*)v27, 0x17D) = 0x1;
             u32 t18 = (u32)(v37 - 0x1u);
             if (t18 >= 0x3u) {
              if (v37 != 0x4u) {
               goto tail2;
              } else {
               At<u8>((void*)v27, 0x194) = 0x1;
               At<u32>((void*)v27, 0x184) = 0x40A00000;
               return (void)Fn_OwnerB49CE8_OnMsg(v27, a1, (u64)((u64)v27 + 0x134));
               return;
              }
             } else {
              At<u8>((void*)v27, 0x17C) = 0x1;
              u64 v38 = At<u64>((void*)v27, 0x30);
              f32 v39 = At<f32>((void*)v38, 0x88);
              At<u32>((void*)v27, 0x184) = 0x40A00000;
              At<f32>((void*)v27, 0x180) = v39;
              goto tail2;
             }
            }
           } else {
            u64 v40 = (u64)(s32)At<u32>((void*)v27, 0xC8);
            if (!((u32)v40 == 0)) {
             u64 t19 = (u64)((u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x68u);
             u64 l0 = 0x0;
             for (;;) {
              u64 t20 = (u64)(v27 + l0);
              u32 v41 = (u32)At<u8>((void*)t20, 0x115);
              if (!(v41 != 0)) {
               u32 v42 = At<u32>((void*)t20, 0xCC);
               At<u8>((void*)t20, 0x115) = 0x1;
               u32 t21 = (u32)(v42 - 0x1u);
               if (t21 >= 0x3u) {
                if (!(v42 != 0x4u)) {
                 u64 t22 = (u64)(t20 + 0xCCull);
                 At<u8>((void*)t20, 0x12C) = 0x1;
                 At<u32>((void*)t20, 0x11C) = 0x40A00000;
                 Fn_OwnerB49CE8_OnMsg(v27, a1, t22);
                }
               } else {
                At<u8>((void*)t20, 0x114) = 0x1;
                u64 v43 = At<u64>((void*)v27, 0x30);
                f32 v44 = At<f32>((void*)v43, 0x88);
                At<u32>((void*)t20, 0x11C) = 0x40A00000;
                At<f32>((void*)t20, 0x118) = v44;
               }
              }
              if (t19 != (u64)((u64)l0 + 0x68)) {
               l0 = (u64)((u64)l0 + 0x68);
               continue;
              } else {
               break;
              }
             }
            }
            goto tail2;
           }
          }
         }
        }
       }
       tail5:;
       {
        At<u8>(self, 0x2A2) = (u8)m220;
        At<u8>(self, 0x2A1) = 0x3;
        goto tail2;
       }
      }
      tail4:;
      {
       At<u8>(self, 0x2A2) = 0x2;
       At<u8>(self, 0x2A1) = 0x3;
       goto tail2;
      }
     }
    }
   case 1:
    {
     u32 v45 = self->mUnkD4;
     if ((u32)(v45 + 0x1u) == 0) {
      goto tail2;
     } else {
      u64 t23 = (u64)((u64)v45 & 0x1FFFFull);
      u64 t24 = (u64)((u64)(u64)a1 + (t23 << 4));
      u64 t25 = (u64)((u8*)t24) + 0x570160ull;
      u64 v46 = At<u64>((void*)t25, 0x0);
      if (v46 == 0) {
       goto tail2;
      } else {
       u32 v47 = At<u32>((void*)v46, 0x18);
       if (v47 != v45) {
        goto tail2;
       } else {
        u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
        u32 t26 = (u32)(v48 & 0x6u);
        if (t26 != 0x2u) {
         goto tail2;
        } else {
         u64 v49 = At<u64>((void*)v46, 0x0);
         u64 v50 = At<u64>((void*)v49, 0x10);
         u32 r7 = ((u32 (*)(u64, f32))v50)(v46, JUNK_S(0));
         if (r7 != 0xA17D5F1Fu) {
          goto tail2;
         } else {
          u64 v51 = self->mUnk30;
          u32 v52 = self->mUnk290;
          u32 v53 = At<u32>((void*)v51, 0xD4);
          if ((s32)v52 <= (s32)v53) {
           u64 v54 = (u64)(s32)At<u32>((void*)v46, 0xC8);
           if ((u32)v54 == 0) {
            goto tail20;
           } else {
            u64 t27 = (u64)((u64)(s64)(s32)(u32)v54 * (u64)(s64)(s32)0x68u);
            u64 l1 = (u64)((u64)v46 + 0xCC);
            u64 l2 = t27;
            for (;;) {
             u32 v55 = At<u32>((void*)l1, 0x0);
             u32 t28 = (u32)(v55 - 0x6u);
             if (((u32)(t28 + 0x5u) < t28)) {
              goto tail19;
             } else {
              u64 t29 = (u64)(l2 - 0x68ull);
              if (l2 != 0x68ull) {
               u64 nl1 = (u64)((u64)l1 + 0x68);
               u64 nl2 = t29;
               l1 = nl1;
               l2 = nl2;
               continue;
              } else {
               goto tail20;
              }
             }
            }
           }
           tail20:;
           {
            u32 v56 = (u32)At<u8>(self, 0x2A1);
            if (v56 == 0x4u) {
             goto tail2;
            } else {
             At<u8>(self, 0x2A2) = (u8)v56;
             At<u8>(self, 0x2A1) = 0x4;
             u32 v57 = At<u32>((void*)v51, 0xD4);
             if ((s32)v52 < (s32)v57) {
              goto tail22;
             }
             {
              if (!(v52 != v57)) {
               f32 v58 = At<f32>((void*)v51, 0xD0);
               At<f32>(self, 0x284) = v58;
               goto tail22;
              }
              goto tail23;
             }
             tail22:;
             {
              Fn_7100D29304(self, a1);
             }
             tail23:;
             return (void)Fn_7100D29388(self, a1);
             return;
            }
           }
          } else {
           goto tail19;
          }
          tail19:;
          {
           u32 v59 = At<u32>((void*)v46, 0x134);
           u32 t30 = (u32)(v59 - 0x6u);
           if ((((u32)(t30 + 0x6u) < t30) && (u32)(t30 + 0x6u) != 0)) {
            goto tail2;
           } else {
            u32 v60 = (u32)At<u8>(self, 0x2A1);
            if (v60 == 0x4u) {
             goto tail2;
            } else {
             At<u8>(self, 0x2A2) = (u8)v60;
             At<u8>(self, 0x2A1) = 0x4;
             u32 v61 = At<u32>((void*)v51, 0xD4);
             if ((s32)v52 < (s32)v61) {
              goto tail26;
             }
             {
              if (!(v52 != v61)) {
               f32 v62 = At<f32>((void*)v51, 0xD0);
               At<f32>(self, 0x284) = v62;
               goto tail26;
              }
              goto tail27;
             }
             tail26:;
             {
              Fn_7100D29304(self, a1);
             }
             tail27:;
             return (void)Fn_7100D29388(self, a1);
             return;
            }
           }
          }
         }
        }
       }
      }
     }
    }
   case 2:
    {
     u32 r12 = Fn_7100B39660(self, a1);
     self->mUnkD4 = r12;
     if ((u32)(r12 + 0x1u) == 0) {
      goto tail2;
     } else {
      u32 t31 = (u32)(r12 & 0x1FFFFu);
      u64 t32 = (u64)(((u64)t31 & 0xFFFFFFFF) << 4);
      u64 t33 = (u64)((u8*)a1 + 0x570160) + t32;
      u64 v63 = At<u64>((void*)t33, 0x0);
      if (v63 == 0) {
       goto tail2;
      } else {
       u32 v64 = At<u32>((void*)v63, 0x18);
       if (v64 != r12) {
        goto tail2;
       } else {
        u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
        u32 t34 = (u32)(v65 & 0x6u);
        if (t34 != 0x2u) {
         goto tail2;
        } else {
         u64 v66 = At<u64>((void*)v63, 0x0);
         u64 v67 = At<u64>((void*)v66, 0x10);
         u32 r13 = ((u32 (*)(u64))v67)(v63);
         if (r13 != 0xA17D5F1Fu) {
          goto tail2;
         } else {
          u32 v68 = (u32)At<u8>(self, 0x2A1);
          if (v68 == 0x2u) {
           goto tail2;
          } else {
           u32 v69 = self->mUnkD4;
           At<u8>(self, 0x2A2) = (u8)v68;
           At<u8>(self, 0x2A1) = 0x2;
           u32 m307;
           if ((u32)(v69 + 0x1u) == 0) {
            m307 = 0x2;
            goto tail34;
           } else {
            u64 t35 = (u64)((u64)v69 & 0x1FFFFull);
            u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
            u64 v70 = At<u64>((void*)t37, 0x0);
            if (v70 == 0) {
             goto tail35;
            } else {
             u32 v71 = At<u32>((void*)v70, 0x18);
             if (v71 != v69) {
              goto tail35;
             } else {
              u32 v72 = (u32)At<u8>((void*)v70, 0x1C);
              u32 t38 = (u32)(v72 & 0x6u);
              if (t38 != 0x2u) {
               goto tail35;
              } else {
               u64 v73 = At<u64>((void*)v70, 0x0);
               u64 v74 = At<u64>((void*)v73, 0x10);
               u32 r14 = ((u32 (*)(u64))v74)(v70);
               if (r14 != 0xA17D5F1Fu) {
                u32 v75 = (u32)At<u8>(self, 0x2A1);
                if (v75 != 0x3u) {
                 m307 = v75;
                 goto tail34;
                }
                goto tail2;
               } else {
                u64 v76 = self->mUnk30;
                u32 v77 = self->mUnk290;
                u32 v78 = At<u32>((void*)v76, 0xD4);
                if ((s32)v77 <= (s32)v78) {
                 u64 v79 = (u64)(s32)At<u32>((void*)v70, 0xC8);
                 if (!((u32)v79 == 0)) {
                  u64 t39 = (u64)((u64)(s64)(s32)(u32)v79 * (u64)(s64)(s32)0x68u);
                  u64 l3 = 0x0;
                  for (;;) {
                   u64 t40 = (u64)(v70 + l3);
                   u32 v80 = (u32)At<u8>((void*)t40, 0x115);
                   if (!(v80 != 0)) {
                    u32 v81 = At<u32>((void*)t40, 0xCC);
                    At<u8>((void*)t40, 0x115) = 0x1;
                    u32 t41 = (u32)(v81 - 0x1u);
                    if (t41 >= 0x3u) {
                     if (!(v81 != 0x4u)) {
                      u64 t42 = (u64)(t40 + 0xCCull);
                      At<u8>((void*)t40, 0x12C) = 0x1;
                      At<u32>((void*)t40, 0x11C) = 0x40A00000;
                      Fn_OwnerB49CE8_OnMsg(v70, a1, t42);
                     }
                    } else {
                     At<u8>((void*)t40, 0x114) = 0x1;
                     u64 v82 = At<u64>((void*)v70, 0x30);
                     f32 v83 = At<f32>((void*)v82, 0x88);
                     At<u32>((void*)t40, 0x11C) = 0x40A00000;
                     At<f32>((void*)t40, 0x118) = v83;
                    }
                   }
                   if (t39 != (u64)((u64)l3 + 0x68)) {
                    l3 = (u64)((u64)l3 + 0x68);
                    continue;
                   } else {
                    break;
                   }
                  }
                 }
                 goto tail2;
                } else {
                 u32 v84 = (u32)At<u8>((void*)v70, 0x17D);
                 if (v84 != 0) {
                  goto tail2;
                 } else {
                  u32 v85 = At<u32>((void*)v70, 0x134);
                  At<u8>((void*)v70, 0x17D) = 0x1;
                  u32 t43 = (u32)(v85 - 0x1u);
                  if (t43 >= 0x3u) {
                   if (v85 != 0x4u) {
                    goto tail2;
                   } else {
                    At<u8>((void*)v70, 0x194) = 0x1;
                    At<u32>((void*)v70, 0x184) = 0x40A00000;
                    return (void)Fn_OwnerB49CE8_OnMsg(v70, a1, (u64)((u64)v70 + 0x134));
                    return;
                   }
                  } else {
                   At<u8>((void*)v70, 0x17C) = 0x1;
                   u64 v86 = At<u64>((void*)v70, 0x30);
                   f32 v87 = At<f32>((void*)v86, 0x88);
                   At<u32>((void*)v70, 0x184) = 0x40A00000;
                   At<f32>((void*)v70, 0x180) = v87;
                   goto tail2;
                  }
                 }
                }
               }
              }
             }
            }
            tail35:;
            {
             m307 = 0x2;
             goto tail34;
            }
           }
           tail34:;
           {
            At<u8>(self, 0x2A2) = (u8)m307;
            At<u8>(self, 0x2A1) = 0x3;
            goto tail2;
           }
          }
         }
        }
       }
      }
     }
    }
   case 3:
    {
     Fn_710135FCBC(self, a1);
     u32 v88 = self->mUnk290;
     if (!((s32)v88 < (s32)0x1u)) {
      u64 v89 = self->mUnk30;
      u32 v90 = At<u32>((void*)v89, 0xD4);
      if ((s32)v88 <= (s32)v90) {
       Fn_7100D292CC(self, a1, f0);
       f32 v91 = At<f32>(self, 0x284);
       if (!(!(v91 <= 0.0f))) {
        f32 v92 = At<f32>(self, 0x27C);
        f32 t44 = v92 - f0;
        At<f32>(self, 0x27C) = t44;
       }
      } else {
       At<u32>(self, 0x27C) = 0x0;
      }
     }
     goto tail2;
    }
   case 4:
    {
     Fn_710135FCBC(self, a1);
     u32 v93 = self->mUnk290;
     f32 m543;
     if ((s32)v93 < (s32)0x1u) {
      f32 v94 = At<f32>(self, 0x27C);
      m543 = v94;
      goto tail41;
     } else {
      u64 v95 = self->mUnk30;
      u32 v96 = At<u32>((void*)v95, 0xD4);
      u64 m334;
      u32 m333;
      if ((s32)v93 <= (s32)v96) {
       Fn_7100D292CC(self, a1, f0);
       f32 v97 = At<f32>(self, 0x284);
       f32 v98 = At<f32>(self, 0x27C);
       if (!(!(v97 <= 0.0f))) {
        m543 = v98;
        goto tail41;
       }
       if (!(v98 <= 0.0f)) {
        goto tail2;
       } else {
        u32 v99 = self->mUnk290;
        u64 v100 = self->mUnk30;
        m334 = v100;
        m333 = v99;
        goto tail42;
       }
      } else {
       At<u32>(self, 0x27C) = 0x0;
       m334 = v95;
       m333 = v93;
       goto tail42;
      }
      tail42:;
      {
       u32 v101 = At<u32>((void*)m334, 0xD4);
       if ((s32)m333 <= (s32)v101) {
        u32 v102 = self->mUnk28C;
        if ((s32)v102 < (s32)0x1u) {
         if (!(((v102 >> 31) & 1) == 0)) {
          u32 v103 = (u32)At<u8>(self, 0x2A1);
          if (!(v103 == 0xBu)) {
           At<u8>(self, 0x2A2) = (u8)v103;
           At<u8>(self, 0x2A1) = 0xB;
           Fn_7100B53CB4(self, a1);
           self->mUnk298 = 0x0;
          }
         }
        } else {
         u32 v104 = (u32)At<u8>(self, 0x2A1);
         if (!(v104 == 0x6u)) {
          u64 v105 = self->mUnk20;
          At<u8>(self, 0x2A2) = (u8)v104;
          At<u8>(self, 0x2A1) = 0x6;
          u32 v106 = G_7101AC0CE4;
          u32 v107 = self->mUnk18;
          self->mUnk29B = 0x1;
          At<u8>(loc8, 0x34) = 0x1;
          u64 v108 = At<u64>((void*)v105, 0x38);
          At<u32>(loc8, 0x0) = v107;
          Fn_memcpy((loc8 + 0x4), v108, 0x30);
          At<u64>(loc8, 0x38) = 0x0;
          At<void*>(loc8, 0x40) = G_7101825338;
          __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v109 = self->mUnk10;
          u64 v110 = (u64)(s32)At<u32>((void*)v109, 0x30);
          if (!((u32)v110 == 0)) {
           u64 v111 = At<u64>((void*)v109, 0x38);
           u64 t49 = (u64)(v110 << 6);
           u64 l4 = v111;
           u64 l5 = t49;
           for (;;) {
            u32 v112 = At<u32>((void*)l4, 0x0);
            if (!(v112 != v106)) {
             Fn_FireConnection((u64)(u64)self, a1, l4, (loc8 + 0x38), (loc8 + 0x0));
            }
            u64 t50 = (u64)(l5 - 0x40ull);
            if (l5 != 0x40ull) {
             u64 nl4 = (u64)((u64)l4 + 0x40);
             u64 nl5 = t50;
             l4 = nl4;
             l5 = nl5;
             continue;
            } else {
             break;
            }
           }
          }
          u64 v113 = At<u64>(loc8, 0x40);
          u32 m380;
          u32 t52 = __atomic_sub_fetch((u32*)((u8*)v113 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m380 = t52;
          if ((s32)m380 <= (s32)0x0u) {
           u64 v114 = At<u64>(loc8, 0x40);
           u64 v115 = At<u64>((void*)v114, 0x0);
           u64 v116 = At<u64>((void*)v115, 0x8);
           ((void (*)(u64))v116)(v114);
          }
          f32 v117 = At<f32>(self, 0x284);
          if (!(!(v117 > 0.0f))) {
           Fn_7100D292CC(self, a1, v117);
          }
          At<u32>(self, 0x284) = 0x3FC00000;
         }
        }
        goto tail2;
       } else {
        u32 t55 = (u32)(v101 + 0x1u);
        if (m333 != t55) {
         u32 t56 = (u32)(v101 + 0x2u);
         if (m333 != t56) {
          goto tail2;
         } else {
          u32 v118 = (u32)At<u8>(self, 0x2A1);
          if (v118 == 0xAu) {
           goto tail2;
          } else {
           At<u8>(self, 0x2A2) = (u8)v118;
           At<u8>(self, 0x2A1) = 0xA;
           u32 v119 = self->mUnkD8;
           if (!((u32)(v119 + 0x1u) != 0)) {
            u64 r26 = Fn_LinkedComponent9D46CC_LinkedRef(self, a1);
            Fn_memcpy((u8*)self + 0x194, r26, 0x30);
            Fn_710135FAB0(self, a1);
           }
           return (void)Fn_7100B53E7C(self, a1);
           return;
          }
         }
        } else {
         u32 v120 = (u32)At<u8>(self, 0x2A1);
         if (!(v120 == 0x9u)) {
          At<u8>(self, 0x2A2) = (u8)v120;
          At<u8>(self, 0x2A1) = 0x9;
          Fn_7100D29128(self, a1);
          u32 v121 = self->mUnkEC;
          if (!((u32)(v121 + 0x1u) == 0)) {
           u64 t57 = (u64)((u64)v121 & 0x1FFFFull);
           u64 t58 = (u64)((u64)(u64)a1 + (t57 << 4));
           u64 t59 = (u64)((u8*)t58) + 0x570160ull;
           u64 v122 = At<u64>((void*)t59, 0x0);
           if (!(v122 == 0)) {
            u32 v123 = At<u32>((void*)v122, 0x18);
            if (!(v123 != v121)) {
             u32 v124 = (u32)At<u8>((void*)v122, 0x1C);
             u32 t60 = (u32)(v124 & 0x6u);
             if (!(t60 != 0x2u)) {
              u64 v125 = At<u64>((void*)v122, 0x0);
              u64 v126 = At<u64>((void*)v125, 0x10);
              u32 r31 = ((u32 (*)(u64))v126)(v122);
              if (!(r31 != 0x8FD0BA5Eu)) {
               u32 v127 = At<u32>((void*)v122, 0x80);
               At<u8>(loc8, 0x34) = 0x0;
               At<u32>(loc8, 0x0) = v127;
               u32 v128 = G_71013D7018;
               At<u64>(loc8, 0x38) = 0x0;
               At<void*>(loc8, 0x40) = G_7101825338;
               __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               u64 v129 = At<u64>((void*)v122, 0x10);
               u64 v130 = (u64)(s32)At<u32>((void*)v129, 0x30);
               if (!((u32)v130 == 0)) {
                u64 v131 = At<u64>((void*)v129, 0x38);
                u64 t65 = (u64)(v130 << 6);
                u64 l6 = v131;
                u64 l7 = t65;
                for (;;) {
                 u32 v132 = At<u32>((void*)l6, 0x0);
                 if (!(v132 != v128)) {
                  Fn_FireConnection(v122, a1, l6, (loc8 + 0x38), (loc8 + 0x0));
                 }
                 u64 t66 = (u64)(l7 - 0x40ull);
                 if (l7 != 0x40ull) {
                  u64 nl6 = (u64)((u64)l6 + 0x40);
                  u64 nl7 = t66;
                  l6 = nl6;
                  l7 = nl7;
                  continue;
                 } else {
                  break;
                 }
                }
               }
               u64 v133 = At<u64>(loc8, 0x40);
               u32 m459;
               u32 t68 = __atomic_sub_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               m459 = t68;
               if (!((s32)m459 > (s32)0x0u)) {
                u64 v134 = At<u64>(loc8, 0x40);
                u64 v135 = At<u64>((void*)v134, 0x0);
                u64 v136 = At<u64>((void*)v135, 0x8);
                ((void (*)(u64))v136)(v134);
               }
              }
             }
            }
           }
          }
         }
         goto tail2;
        }
       }
      }
     }
     tail41:;
     {
      f32 t71 = m543 - f0;
      At<f32>(self, 0x27C) = t71;
      if (!(t71 <= 0.0f)) {
       goto tail2;
      } else {
       u32 v137 = self->mUnk290;
       u64 v138 = self->mUnk30;
       u32 v139 = At<u32>((void*)v138, 0xD4);
       if ((s32)v137 <= (s32)v139) {
        u32 v140 = self->mUnk28C;
        if ((s32)v140 < (s32)0x1u) {
         if (!(((v140 >> 31) & 1) == 0)) {
          u32 v141 = (u32)At<u8>(self, 0x2A1);
          if (!(v141 == 0xBu)) {
           At<u8>(self, 0x2A2) = (u8)v141;
           At<u8>(self, 0x2A1) = 0xB;
           Fn_7100B53CB4(self, a1);
           self->mUnk298 = 0x0;
          }
         }
        } else {
         u32 v142 = (u32)At<u8>(self, 0x2A1);
         if (!(v142 == 0x6u)) {
          u64 v143 = self->mUnk20;
          At<u8>(self, 0x2A2) = (u8)v142;
          At<u8>(self, 0x2A1) = 0x6;
          u32 v144 = G_7101AC0CE4;
          u32 v145 = self->mUnk18;
          self->mUnk29B = 0x1;
          At<u8>(loc8, 0x34) = 0x1;
          u64 v146 = At<u64>((void*)v143, 0x38);
          At<u32>(loc8, 0x0) = v145;
          Fn_memcpy((loc8 + 0x4), v146, 0x30);
          At<u64>(loc8, 0x38) = 0x0;
          At<void*>(loc8, 0x40) = G_7101825338;
          __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v147 = self->mUnk10;
          u64 v148 = (u64)(s32)At<u32>((void*)v147, 0x30);
          if (!((u32)v148 == 0)) {
           u64 v149 = At<u64>((void*)v147, 0x38);
           u64 t76 = (u64)(v148 << 6);
           u64 l8 = v149;
           u64 l9 = t76;
           for (;;) {
            u32 v150 = At<u32>((void*)l8, 0x0);
            if (!(v150 != v144)) {
             Fn_FireConnection((u64)(u64)self, a1, l8, (loc8 + 0x38), (loc8 + 0x0));
            }
            u64 t77 = (u64)(l9 - 0x40ull);
            if (l9 != 0x40ull) {
             u64 nl8 = (u64)((u64)l8 + 0x40);
             u64 nl9 = t77;
             l8 = nl8;
             l9 = nl9;
             continue;
            } else {
             break;
            }
           }
          }
          u64 v151 = At<u64>(loc8, 0x40);
          u32 m593;
          u32 t79 = __atomic_sub_fetch((u32*)((u8*)v151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m593 = t79;
          if ((s32)m593 <= (s32)0x0u) {
           u64 v152 = At<u64>(loc8, 0x40);
           u64 v153 = At<u64>((void*)v152, 0x0);
           u64 v154 = At<u64>((void*)v153, 0x8);
           ((void (*)(u64))v154)(v152);
          }
          f32 v155 = At<f32>(self, 0x284);
          if (!(!(v155 > 0.0f))) {
           Fn_7100D292CC(self, a1, v155);
          }
          At<u32>(self, 0x284) = 0x3FC00000;
         }
        }
        goto tail2;
       } else {
        u32 t82 = (u32)(v139 + 0x1u);
        if (v137 != t82) {
         u32 t83 = (u32)(v139 + 0x2u);
         if (v137 != t83) {
          goto tail2;
         } else {
          u32 v156 = (u32)At<u8>(self, 0x2A1);
          if (v156 == 0xAu) {
           goto tail2;
          } else {
           At<u8>(self, 0x2A2) = (u8)v156;
           At<u8>(self, 0x2A1) = 0xA;
           u32 v157 = self->mUnkD8;
           if (!((u32)(v157 + 0x1u) != 0)) {
            u64 r39 = Fn_LinkedComponent9D46CC_LinkedRef(self, a1);
            Fn_memcpy((u8*)self + 0x194, r39, 0x30);
            Fn_710135FAB0(self, a1);
           }
           return (void)Fn_7100B53E7C(self, a1);
           return;
          }
         }
        } else {
         u32 v158 = (u32)At<u8>(self, 0x2A1);
         if (!(v158 == 0x9u)) {
          At<u8>(self, 0x2A2) = (u8)v158;
          At<u8>(self, 0x2A1) = 0x9;
          Fn_7100D29128(self, a1);
          u32 v159 = self->mUnkEC;
          if (!((u32)(v159 + 0x1u) == 0)) {
           u64 t84 = (u64)((u64)v159 & 0x1FFFFull);
           u64 t85 = (u64)((u64)(u64)a1 + (t84 << 4));
           u64 t86 = (u64)((u8*)t85) + 0x570160ull;
           u64 v160 = At<u64>((void*)t86, 0x0);
           if (!(v160 == 0)) {
            u32 v161 = At<u32>((void*)v160, 0x18);
            if (!(v161 != v159)) {
             u32 v162 = (u32)At<u8>((void*)v160, 0x1C);
             u32 t87 = (u32)(v162 & 0x6u);
             if (!(t87 != 0x2u)) {
              u64 v163 = At<u64>((void*)v160, 0x0);
              u64 v164 = At<u64>((void*)v163, 0x10);
              u32 r44 = ((u32 (*)(u64))v164)(v160);
              if (!(r44 != 0x8FD0BA5Eu)) {
               u32 v165 = At<u32>((void*)v160, 0x80);
               At<u8>(loc8, 0x34) = 0x0;
               At<u32>(loc8, 0x0) = v165;
               u32 v166 = G_71013D7018;
               At<u64>(loc8, 0x38) = 0x0;
               At<void*>(loc8, 0x40) = G_7101825338;
               __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               u64 v167 = At<u64>((void*)v160, 0x10);
               u64 v168 = (u64)(s32)At<u32>((void*)v167, 0x30);
               if (!((u32)v168 == 0)) {
                u64 v169 = At<u64>((void*)v167, 0x38);
                u64 t92 = (u64)(v168 << 6);
                u64 l10 = v169;
                u64 l11 = t92;
                for (;;) {
                 u32 v170 = At<u32>((void*)l10, 0x0);
                 if (!(v170 != v166)) {
                  Fn_FireConnection(v160, a1, l10, (loc8 + 0x38), (loc8 + 0x0));
                 }
                 u64 t93 = (u64)(l11 - 0x40ull);
                 if (l11 != 0x40ull) {
                  u64 nl10 = (u64)((u64)l10 + 0x40);
                  u64 nl11 = t93;
                  l10 = nl10;
                  l11 = nl11;
                  continue;
                 } else {
                  break;
                 }
                }
               }
               u64 v171 = At<u64>(loc8, 0x40);
               u32 m672;
               u32 t95 = __atomic_sub_fetch((u32*)((u8*)v171 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               m672 = t95;
               if (!((s32)m672 > (s32)0x0u)) {
                u64 v172 = At<u64>(loc8, 0x40);
                u64 v173 = At<u64>((void*)v172, 0x0);
                u64 v174 = At<u64>((void*)v173, 0x8);
                ((void (*)(u64))v174)(v172);
               }
              }
             }
            }
           }
          }
         }
         goto tail2;
        }
       }
      }
     }
    }
   case 5:
    {
     Fn_710135FCBC(self, a1);
     f32 v175 = At<f32>(self, 0x284);
     f32 t98 = v175 - f0;
     At<f32>(self, 0x284) = t98;
     if (!(t98 < 0.0f)) {
      goto tail2;
     } else {
      return (void)Fn_7100A42738(self, a1, 0x7);
      return;
     }
    }
   case 6:
    {
     Fn_710135FCBC(self, a1);
     u32 v176 = self->mUnkD8;
     if (!((u32)(v176 + 0x1u) != 0)) {
      u32 v177 = self->mUnkDC;
      if (!((u32)(v177 + 0x1u) == 0)) {
       u64 t99 = (u64)((u64)v177 & 0x1FFFFull);
       u64 t100 = (u64)((u64)(u64)a1 + (t99 << 4));
       u64 t101 = (u64)((u8*)t100) + 0x570160ull;
       u64 v178 = At<u64>((void*)t101, 0x0);
       if (!(v178 == 0)) {
        u32 v179 = At<u32>((void*)v178, 0x18);
        if (!(v179 != v177)) {
         u32 v180 = (u32)At<u8>((void*)v178, 0x1C);
         u32 t102 = (u32)(v180 & 0x6u);
         if (!(t102 != 0x2u)) {
          u64 v181 = At<u64>((void*)v178, 0x0);
          u64 v182 = At<u64>((void*)v181, 0x10);
          u32 r50 = ((u32 (*)(u64))v182)(v178);
          if (!(r50 != 0x8FD0BA5Eu)) {
           u32 v183 = At<u32>((void*)v178, 0x80);
           At<u8>(loc8, 0x34) = 0x1;
           f32 v184 = self->mUnk254;
           At<u32>(loc8, 0x0) = v183;
           u32 v185 = self->mUnk19C;
           At<f32>(loc8, 0x10) = v184;
           f32 v186 = self->mUnk258;
           At<u32>(loc8, 0xC) = v185;
           u64 v187 = At<u64>(self, 0x194);
           At<f32>(loc8, 0x20) = v186;
           f32 v188 = self->mUnk25C;
           At<u64>(loc8, 0x4) = v187;
           u64 v189 = At<u64>(self, 0x1A4);
           u64 v190 = At<u64>(self, 0x1B4);
           At<f32>(loc8, 0x30) = v188;
           At<u64>(loc8, 0x14) = v189;
           u32 v191 = self->mUnk1AC;
           At<u64>(loc8, 0x24) = v190;
           u32 v192 = self->mUnk1BC;
           At<u32>(loc8, 0x1C) = v191;
           At<u32>(loc8, 0x2C) = v192;
           u32 v193 = G_71013D700C;
           At<u64>(loc8, 0x38) = 0x0;
           At<void*>(loc8, 0x40) = G_7101825338;
           __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u64 v194 = At<u64>((void*)v178, 0x10);
           u64 v195 = (u64)(s32)At<u32>((void*)v194, 0x30);
           if (!((u32)v195 == 0)) {
            u64 v196 = At<u64>((void*)v194, 0x38);
            u64 t107 = (u64)(v195 << 6);
            f32 l12 = v188;
            u64 l13 = v196;
            u64 l14 = t107;
            for (;;) {
             u32 v197 = At<u32>((void*)l13, 0x0);
             if (!(v197 != v193)) {
              Fn_FireConnection(v178, a1, l13, (loc8 + 0x38), (loc8 + 0x0));
             }
             u64 t108 = (u64)(l14 - 0x40ull);
             if (l14 != 0x40ull) {
              u64 nl13 = (u64)((u64)l13 + 0x40);
              u64 nl14 = t108;
              l13 = nl13;
              l14 = nl14;
              continue;
             } else {
              break;
             }
            }
           }
           u64 v198 = At<u64>(loc8, 0x40);
           u32 m783;
           u32 t110 = __atomic_sub_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m783 = t110;
           if ((s32)m783 <= (s32)0x0u) {
            u64 v199 = At<u64>(loc8, 0x40);
            u64 v200 = At<u64>((void*)v199, 0x0);
            u64 v201 = At<u64>((void*)v200, 0x8);
            ((void (*)(u64, f32))v201)(v199, JUNK_S(0));
           }
          }
         }
        }
       }
      }
     }
     u32 v202 = self->mUnk294;
     if (v202 != 0) {
      Fn_7100A422D0(self, a1, f0);
      u32 v203 = self->mUnkD8;
      u64 m871;
      if ((u32)(v203 + 0x1u) == 0) {
       goto tail53;
      }
      {
       u64 t113 = (u64)((u64)v203 & 0x1FFFFull);
       u64 t114 = (u64)((u64)(u64)a1 + (t113 << 4));
       u64 t115 = (u64)((u8*)t114) + 0x570160ull;
       u64 v204 = At<u64>((void*)t115, 0x0);
       if (v204 == 0) {
        goto tail53;
       }
       u32 v205 = At<u32>((void*)v204, 0x18);
       if (v205 != v203) {
        goto tail53;
       }
       u32 v206 = (u32)At<u8>((void*)v204, 0x1C);
       u32 t116 = (u32)(v206 & 0x6u);
       if (t116 != 0x2u) {
        goto tail53;
       }
       m871 = v204;
       goto tail55;
      }
      tail53:;
      {
       m871 = 0x0;
      }
      tail55:;
      u64 r54 = Fn_71009D47A0(m871);
      if (!(r54 == 0)) {
       Fn_71002DB3D0(a1, (u8*)self + 0x254);
       f32 v207 = self->mUnk254;
       f32 v208 = self->mUnk258;
       f32 t117 = v207 + 0.0f;
       f32 t118 = v208 + 0.0f;
       self->mUnk254 = t117;
       f32 v209 = self->mUnk25C;
       self->mUnk258 = t118;
       f32 t119 = v209 + 0.0f;
       self->mUnk25C = t119;
       u64 r56 = Fn_7100D2B208(r54, a1);
       f32 v210 = self->mUnk1D0;
       f32 v211 = self->mUnk1E0;
       At<f32>(loc8, 0x0) = v210;
       At<f32>(loc8, 0x4) = v211;
       f32 v212 = self->mUnk1F0;
       At<f32>(loc8, 0x8) = v212;
       Fn_SharedHandlerList_Dispatch(r56, a1, (loc8 + 0x0));
      }
     }
     u64 v213 = At<u64>(a1, 0x6F0268);
     u64 v214 = At<u64>((void*)v213, 0x20);
     if (!(v214 == 0)) {
      u64 v215 = At<u64>((void*)v214, 0x38);
      f32 v216 = self->mUnk1A0;
      f32 v217 = self->mUnk1C0;
      f32 v218 = At<f32>((void*)v215, 0x3C);
      f32 t120 = v218 - v216;
      f32 v219 = At<f32>((void*)v215, 0x44);
      u64 v220 = self->mUnk30;
      f32 t121 = v219 - v217;
      f32 t122 = __builtin_elementwise_fma(t120, t120, 0.0f);
      f32 t123 = __builtin_elementwise_fma(t121, t121, t122);
      f32 v221 = At<f32>((void*)v220, 0xD8);
      f32 t124 = v221 * v221;
      if (!(!(t123 > t124))) {
       self->mUnk298 = 0x1;
      }
     }
     goto tail2;
    }
   case 7:
    {
     u32 v222 = self->mUnkF0;
     if ((u32)(v222 + 0x1u) == 0) {
      goto tail56;
     }
     {
      u64 t125 = (u64)((u64)v222 & 0x1FFFFull);
      u64 t126 = (u64)((u64)(u64)a1 + (t125 << 4));
      u64 t127 = (u64)((u8*)t126) + 0x570160ull;
      u64 v223 = At<u64>((void*)t127, 0x0);
      if (v223 == 0) {
       goto tail56;
      }
      u32 v224 = At<u32>((void*)v223, 0x18);
      if (v224 != v222) {
       goto tail56;
      }
      u32 v225 = (u32)At<u8>((void*)v223, 0x1C);
      u32 t128 = (u32)(v225 & 0x6u);
      if (t128 != 0x2u) {
       goto tail56;
      }
      u64 v226 = At<u64>((void*)v223, 0x0);
      u64 v227 = At<u64>((void*)v226, 0x10);
      u32 r58 = ((u32 (*)(u64, f32))v227)(v223, JUNK_S(0));
      if (r58 != 0x83CC17AAu) {
       goto tail56;
      }
      u64 v228 = At<u64>((void*)v223, 0x30);
      u64 v229 = At<u64>(a1, 0x6F0260);
      new ((loc8 + 0x0)) Result(Fn_ResourceRegistry_FindB(v229, (u8*)v228 + 0x8));
      u64 v230 = At<u64>(loc8, 0x0);
      u64 v231 = At<u64>(loc8, 0x8);
      u32 m898;
      u32 t130 = __atomic_sub_fetch((u32*)((u8*)v231 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m898 = t130;
      if ((s32)m898 <= (s32)0x0u) {
       u64 v232 = At<u64>(loc8, 0x8);
       u64 v233 = At<u64>((void*)v232, 0x0);
       u64 v234 = At<u64>((void*)v233, 0x8);
       ((void (*)(u64))v234)(v232);
       if (!(v230 != 0)) {
        goto tail56;
       }
      } else {
       if (!(v230 != 0)) {
        goto tail56;
       }
      }
      goto tail59;
     }
     tail56:;
     {
      Fn_710135FF10(self, a1);
     }
     tail59:;
     u32 v235 = (u32)self->mUnk29C;
     if (v235 != 0) {
      goto tail2;
     } else {
      u64 v236 = At<u64>(a1, 0x6F0268);
      u64 v237 = At<u64>((void*)v236, 0x20);
      if (v237 == 0) {
       goto tail2;
      } else {
       u64 v238 = At<u64>((void*)v237, 0x38);
       f32 v239 = self->mUnk254;
       f32 v240 = self->mUnk25C;
       f32 v241 = At<f32>((void*)v238, 0x3C);
       f32 t133 = v241 - v239;
       f32 v242 = At<f32>((void*)v238, 0x44);
       u64 v243 = self->mUnk30;
       f32 t134 = v242 - v240;
       f32 t135 = __builtin_elementwise_fma(t133, t133, 0.0f);
       f32 t136 = __builtin_elementwise_fma(t134, t134, t135);
       f32 v244 = At<f32>((void*)v243, 0xDC);
       f32 t137 = v244 * v244;
       if (!(t136 > t137)) {
        f32 v245 = At<f32>((void*)v243, 0xE4);
        f32 t138 = v245 + 50.0f;
        f32 t139 = t138 * t138;
        if (!(t136 > t139)) {
         f32 t140 = v245 * v245;
         if (!(!(t136 < t140))) {
          Fn_710135FF10(self, a1);
         }
        } else {
         Fn_7100B53E7C(self, a1);
        }
       } else {
        u32 v246 = (u32)At<u8>(self, 0x2A1);
        if (!(v246 == 0xBu)) {
         At<u8>(self, 0x2A2) = (u8)v246;
         At<u8>(self, 0x2A1) = 0xB;
         Fn_7100B53CB4(self, a1);
         self->mUnk298 = 0x0;
        }
       }
       return (void)Fn_710135FCBC(self, a1);
       return;
      }
     }
    }
   case 8:
    {
     u32 v247 = (u32)self->mUnk29C;
     if (v247 != 0) {
      goto tail2;
     } else {
      u64 v248 = At<u64>(a1, 0x6F0268);
      u64 v249 = At<u64>((void*)v248, 0x20);
      if (v249 == 0) {
       goto tail2;
      } else {
       u64 v250 = At<u64>((void*)v249, 0x38);
       f32 v251 = self->mUnk254;
       f32 v252 = self->mUnk25C;
       f32 v253 = At<f32>((void*)v250, 0x3C);
       f32 t141 = v253 - v251;
       f32 v254 = At<f32>((void*)v250, 0x44);
       u64 v255 = self->mUnk30;
       f32 t142 = v254 - v252;
       f32 t143 = __builtin_elementwise_fma(t141, t141, 0.0f);
       f32 t144 = __builtin_elementwise_fma(t142, t142, t143);
       f32 v256 = At<f32>((void*)v255, 0xDC);
       f32 t145 = v256 * v256;
       if (!(t144 > t145)) {
        f32 v257 = At<f32>((void*)v255, 0xE4);
        f32 t146 = v257 + 50.0f;
        f32 t147 = t146 * t146;
        if (!(t144 > t147)) {
         f32 t148 = v257 * v257;
         if (!(!(t144 < t148))) {
          Fn_710135FF10(self, a1);
         }
        } else {
         Fn_7100B53E7C(self, a1);
        }
       } else {
        u32 v258 = (u32)At<u8>(self, 0x2A1);
        if (!(v258 == 0xBu)) {
         At<u8>(self, 0x2A2) = (u8)v258;
         At<u8>(self, 0x2A1) = 0xB;
         Fn_7100B53CB4(self, a1);
         self->mUnk298 = 0x0;
        }
       }
       return (void)Fn_710135FCBC(self, a1);
       return;
      }
     }
    }
   case 9:
    {
     u32 v259 = (u32)self->mUnk29C;
     if (v259 != 0) {
      goto tail2;
     } else {
      u64 v260 = At<u64>(a1, 0x6F0268);
      u64 v261 = At<u64>((void*)v260, 0x20);
      if (!(v261 == 0)) {
       u64 v262 = At<u64>((void*)v261, 0x38);
       f32 v263 = self->mUnk254;
       f32 v264 = self->mUnk25C;
       f32 v265 = At<f32>((void*)v262, 0x3C);
       f32 t149 = v265 - v263;
       f32 v266 = At<f32>((void*)v262, 0x44);
       u64 v267 = self->mUnk30;
       f32 t150 = v266 - v264;
       f32 t151 = __builtin_elementwise_fma(t149, t149, 0.0f);
       f32 t152 = __builtin_elementwise_fma(t150, t150, t151);
       f32 v268 = At<f32>((void*)v267, 0xDC);
       f32 t153 = v268 * v268;
       if (!(!(t152 > t153))) {
        At<u16>(self, 0x2A1) = 0xA0B;
        Fn_7100B53CB4(self, a1);
        self->mUnk298 = 0x0;
       }
      }
      return (void)Fn_710135FCBC(self, a1);
      return;
     }
    }
   case 10:
    {
     u32 r72 = Fn_GetA6A110(self, a1);
     if (((r72 >> 0) & 1) == 0) {
      goto tail2;
     } else {
      return (void)Fn_7100A42738(self, a1, 0xC);
      return;
     }
    }
   case 11:
    {
     u64 v269 = self->mUnk30;
     u32 v270 = self->mUnk290;
     u32 v271 = At<u32>((void*)v269, 0xD4);
     if ((s32)v270 <= (s32)v271) {
      f32 v272 = self->mUnk288;
      f32 t154 = v272 - f0;
      self->mUnk288 = t154;
      if (!(t154 <= 0.0f)) {
       goto tail2;
      } else {
       self->mUnk28C = 0xFFFFFFFF;
       return (void)Fn_7100A42738(self, a1, 0x1);
       return;
      }
     } else {
      u64 v273 = At<u64>(a1, 0x6F0260);
      u64 v274 = At<u64>((void*)v273, 0x0);
      u64 v275 = At<u64>((void*)v273, 0x8);
      __atomic_add_fetch((u32*)((u8*)v275 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u32 m1113;
      if (v274 == 0) {
       m1113 = 0x0;
      } else {
       u64 v276 = At<u64>(a1, 0x6F0260);
       u64 v277 = At<u64>((void*)v276, 0x0);
       u64 v278 = At<u64>((void*)v276, 0x8);
       __atomic_add_fetch((u32*)((u8*)v278 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v279 = At<u64>((void*)v277, 0x78);
       u64 t163 = (u64)(v277 + 0x3CE0ull);
       u64 t164 = (u64)((v279 == 0x0ull) ? t163 : (u64)((u64)v279 + 0x1B4));
       u32 v280 = At<u32>((void*)t164, 0x0);
       u32 t165 = (u32)((v280 != 0x8u) ? 1 : 0);
       u32 m1080;
       u32 t167 = __atomic_sub_fetch((u32*)((u8*)v278 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m1080 = t167;
       if (!((s32)m1080 > (s32)0x0u)) {
        u64 v281 = At<u64>((void*)v278, 0x0);
        u64 v282 = At<u64>((void*)v281, 0x8);
        ((void (*)(u64, f32))v282)(v278, JUNK_S(0));
       }
       m1113 = t165;
      }
      u32 m1121;
      u32 t171 = __atomic_sub_fetch((u32*)((u8*)v275 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m1121 = t171;
      if ((s32)m1121 <= (s32)0x0u) {
       u64 v283 = At<u64>((void*)v275, 0x0);
       u64 v284 = At<u64>((void*)v283, 0x8);
       ((void (*)(u64, f32))v284)(v275, JUNK_S(0));
       if (m1113 != 0) {
        goto tail63;
       } else {
        goto tail2;
       }
      } else {
       if (m1113 == 0) {
        goto tail2;
       } else {
        goto tail63;
       }
      }
      tail63:;
      {
       u64 v285 = At<u64>(a1, 0x6F0268);
       u64 v286 = At<u64>((void*)v285, 0x20);
       if (v286 == 0) {
        goto tail2;
       } else {
        u64 v287 = At<u64>((void*)v286, 0x38);
        f32 v288 = self->mUnk254;
        f32 v289 = self->mUnk25C;
        f32 v290 = At<f32>((void*)v287, 0x3C);
        f32 t174 = v290 - v288;
        f32 v291 = At<f32>((void*)v287, 0x44);
        u64 v292 = self->mUnk30;
        f32 t175 = v291 - v289;
        f32 t176 = __builtin_elementwise_fma(t174, t174, 0.0f);
        f32 t177 = __builtin_elementwise_fma(t175, t175, t176);
        f32 v293 = At<f32>((void*)v292, 0xE0);
        f32 t178 = v293 * v293;
        if (!(t177 <= t178)) {
         goto tail2;
        } else {
         u32 v294 = (u32)At<u8>(self, 0x2A1);
         if (v294 == 0x2u) {
          goto tail2;
         } else {
          u32 v295 = self->mUnkD4;
          At<u8>(self, 0x2A2) = (u8)v294;
          At<u8>(self, 0x2A1) = 0x2;
          u32 m1205;
          if ((u32)(v295 + 0x1u) == 0) {
           m1205 = 0x2;
           goto tail70;
          } else {
           u64 t179 = (u64)((u64)v295 & 0x1FFFFull);
           u64 t180 = (u64)((u64)(u64)a1 + (t179 << 4));
           u64 t181 = (u64)((u8*)t180) + 0x570160ull;
           u64 v296 = At<u64>((void*)t181, 0x0);
           if (v296 == 0) {
            goto tail71;
           } else {
            u32 v297 = At<u32>((void*)v296, 0x18);
            if (v297 != v295) {
             goto tail71;
            } else {
             u32 v298 = (u32)At<u8>((void*)v296, 0x1C);
             u32 t182 = (u32)(v298 & 0x6u);
             if (t182 != 0x2u) {
              goto tail71;
             } else {
              u64 v299 = At<u64>((void*)v296, 0x0);
              u64 v300 = At<u64>((void*)v299, 0x10);
              u32 r77 = ((u32 (*)(u64, f32, f32, f32))v300)(v296, t177, t178, 0.0f);
              if (r77 != 0xA17D5F1Fu) {
               u32 v301 = (u32)At<u8>(self, 0x2A1);
               if (v301 != 0x3u) {
                m1205 = v301;
                goto tail70;
               }
               goto tail2;
              } else {
               u64 v302 = self->mUnk30;
               u32 v303 = self->mUnk290;
               u32 v304 = At<u32>((void*)v302, 0xD4);
               if ((s32)v303 > (s32)v304) {
                u32 v305 = (u32)At<u8>((void*)v296, 0x17D);
                if (v305 != 0) {
                 goto tail2;
                } else {
                 u32 v306 = At<u32>((void*)v296, 0x134);
                 At<u8>((void*)v296, 0x17D) = 0x1;
                 u32 t183 = (u32)(v306 - 0x1u);
                 if (t183 >= 0x3u) {
                  if (v306 != 0x4u) {
                   goto tail2;
                  } else {
                   At<u8>((void*)v296, 0x194) = 0x1;
                   At<u32>((void*)v296, 0x184) = 0x40A00000;
                   return (void)Fn_OwnerB49CE8_OnMsg(v296, a1, (u64)((u64)v296 + 0x134));
                   return;
                  }
                 } else {
                  At<u8>((void*)v296, 0x17C) = 0x1;
                  u64 v307 = At<u64>((void*)v296, 0x30);
                  f32 v308 = At<f32>((void*)v307, 0x88);
                  At<u32>((void*)v296, 0x184) = 0x40A00000;
                  At<f32>((void*)v296, 0x180) = v308;
                  goto tail2;
                 }
                }
               } else {
                u64 v309 = (u64)(s32)At<u32>((void*)v296, 0xC8);
                if (!((u32)v309 == 0)) {
                 u64 t184 = (u64)((u64)(s64)(s32)(u32)v309 * (u64)(s64)(s32)0x68u);
                 u64 l15 = 0x0;
                 for (;;) {
                  u64 t185 = (u64)(v296 + l15);
                  u32 v310 = (u32)At<u8>((void*)t185, 0x115);
                  if (!(v310 != 0)) {
                   u32 v311 = At<u32>((void*)t185, 0xCC);
                   At<u8>((void*)t185, 0x115) = 0x1;
                   u32 t186 = (u32)(v311 - 0x1u);
                   if (t186 >= 0x3u) {
                    if (!(v311 != 0x4u)) {
                     u64 t187 = (u64)(t185 + 0xCCull);
                     At<u8>((void*)t185, 0x12C) = 0x1;
                     At<u32>((void*)t185, 0x11C) = 0x40A00000;
                     Fn_OwnerB49CE8_OnMsg(v296, a1, t187);
                    }
                   } else {
                    At<u8>((void*)t185, 0x114) = 0x1;
                    u64 v312 = At<u64>((void*)v296, 0x30);
                    f32 v313 = At<f32>((void*)v312, 0x88);
                    At<u32>((void*)t185, 0x11C) = 0x40A00000;
                    At<f32>((void*)t185, 0x118) = v313;
                   }
                  }
                  if (t184 != (u64)((u64)l15 + 0x68)) {
                   l15 = (u64)((u64)l15 + 0x68);
                   continue;
                  } else {
                   break;
                  }
                 }
                }
                goto tail2;
               }
              }
             }
            }
           }
           tail71:;
           {
            m1205 = 0x2;
            goto tail70;
           }
          }
          tail70:;
          {
           At<u8>(self, 0x2A2) = (u8)m1205;
           At<u8>(self, 0x2A1) = 0x3;
           goto tail2;
          }
         }
        }
       }
      }
     }
    }
   }
  }
  tail2:;
  {
   return;
  }
 } else {
  return (void)Fn_7100B625A4(self, a1);
  return;
 }
}
