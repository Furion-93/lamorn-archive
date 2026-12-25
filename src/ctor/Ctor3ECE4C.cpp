// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
 u64 x, y;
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB00[] __asm__("g_71017BDB00");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C") NOCAPTURE;
u64 Fn_71002673EC(void*, u64) __asm__("_ZN12DamageResultD2Ev") NOCAPTURE;
Result _ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(u64, void*, void*, void*, u32) __asm__("_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob") NOCAPTURE;
u64 Fn_CastEntity3ED408(u64) __asm__("_Z16CastEntity3ED408P10EntityBase");
u64 Fn_GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");

struct Obj3ECE4C {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x7D8];
 u32 mUnk810;  // 0x810
 u8 mPad814[0x24];
 u64 mUnk838;  // 0x838
 u8 mPad840[0x5B];
 u8 mUnk89B;  // 0x89B
 u8 mPad89C[0x100];
 u32 mUnk99C;  // 0x99C
 u32 mUnk9A0;  // 0x9A0
 u8 mPad9A4[0x64];
 u32 mUnkA08;  // 0xA08
};

u32 Fn_71003ECE4C(Obj3ECE4C* self, u8* a1, u64 a2) __asm__("Fn_71003ECE4C");

// 0x71003ECE4C
u32 Fn_71003ECE4C(Obj3ECE4C* self, u8* a1, u64 a2) {
 alignas(16) u8 frame[0x230];
 At<u32>(frame, 0xA0) = (u32)a2;
 At<void*>(frame, 0x98) = G_71017BDB00;
 u64 r0 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x9607064B, (frame + 0x98));
 u32 m79;
 if ((u32)((u32)r0 + 0x1u) != 0) {
  goto tail0;
 }
 {
  u32 v0 = (u32)self->mUnk89B;
  u32 v1 = self->mUnkA08;
  u32 m74;
  if (v0 == 0) {
   goto tail1;
  } else {
   if (v1 == (u32)a2) {
    goto tail0;
   } else {
    goto tail1;
   }
  }
  tail1:;
  {
   u32 v2 = self->mUnk99C;
   u32 m71;
   if (v2 != (u32)a2) {
    goto tail3;
   } else {
    u32 v3 = self->mUnk9A0;
    if (v3 != 0) {
     goto tail0;
    } else {
     goto tail3;
    }
   }
   tail3:;
   {
    u64 m60;
    u32 m68;
    if ((u32)((u32)a2 + 0x1u) == 0) {
     m60 = r0;
     goto tail5;
    } else {
     u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
     u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
     u64 v4 = At<u64>((void*)t2, 0x0);
     if (v4 == 0) {
      m60 = r0;
      goto tail5;
     } else {
      u32 v5 = At<u32>((void*)v4, 0x18);
      if (v5 != (u32)a2) {
       m60 = r0;
       goto tail5;
      } else {
       u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
       u32 t3 = (u32)(v6 & 0x6u);
       if (t3 != 0x2u) {
        m60 = r0;
        goto tail5;
       } else {
        u64 v7 = At<u64>((void*)v4, 0x20);
        if (v7 == 0) {
         m60 = r0;
         goto tail5;
        } else {
         u64 v8 = At<u64>((void*)v7, 0xF0);
         u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
         u64 m3;
         u64 m9;
         if ((u32)v9 == 0) {
          m3 = v8;
          goto tail10;
         }
         {
          u64 t4 = (u64)(v9 << 2);
          u64 l0 = v8;
          u64 l1 = t4;
          for (;;) {
           u32 v10 = At<u32>((void*)l0, 0x0);
           if (v10 == 0xB692D28Bu) {
            m3 = l0;
            goto tail10;
           } else {
            u64 t5 = (u64)(l1 - 0x4ull);
            if (l1 != 0x4ull) {
             u64 nl0 = (u64)((u64)l0 + 0x4);
             u64 nl1 = t5;
             l0 = nl0;
             l1 = nl1;
             continue;
            } else {
             break;
            }
           }
          }
          m9 = (u64)(u64)G_71013CE3C0;
          goto tail11;
         }
         tail10:;
         {
          u64 t6 = (u64)&((f32*)(v8))[v9];
          u64 m5;
          if (m3 == t6) {
           m5 = (u64)(u64)G_71013CE3C0;
          } else {
           u64 v11 = At<u64>((void*)v7, 0xB0);
           u64 t7 = (u64)(m3 - v8);
           u64 t8 = (u64)(v11 + t7);
           m5 = t8;
          }
          m9 = m5;
         }
         tail11:;
         u32 v12 = At<u32>((void*)m9, 0x0);
         if ((u32)(v12 + 0x1u) == 0) {
          m60 = r0;
          goto tail5;
         } else {
          u64 t9 = (u64)((u64)v12 & 0x1FFFFull);
          u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
          u64 v13 = At<u64>((void*)t11, 0x0);
          if (v13 == 0) {
           m60 = r0;
           goto tail5;
          } else {
           u32 v14 = At<u32>((void*)v13, 0x18);
           if (v14 != v12) {
            m60 = r0;
            goto tail5;
           } else {
            u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
            u32 t12 = (u32)(v15 & 0x6u);
            if (t12 != 0x2u) {
             m60 = r0;
             goto tail5;
            } else {
             u32 v16 = (u32)At<u8>((void*)v13, 0x9C6);
             f32 v17 = At<f32>((void*)v13, 0x9AC);
             u32 v18 = (u32)At<u8>((void*)v13, 0x89A);
             f32 t13 = (v16 == 0x0u) ? 1.0f : 0.0f;
             f32 t14 = ((v18 == 0x0u) ? v17 > 0.0f : 0) ? t13 : 0.0f;
             if (t14 == 0.0f) {
              goto tail0;
             } else {
              u64 v19 = self->mUnk30;
              u32 v20 = (u32)At<u8>((void*)v19, 0x63E);
              if (v20 != 0) {
               if ((u32)(v1 + 0x1u) == 0) {
                goto tail16;
               } else {
                u32 v21 = At<u32>((void*)v13, 0xA08);
                if (v1 != v21) {
                 goto tail16;
                } else {
                 goto tail0;
                }
               }
              } else {
               goto tail16;
              }
              tail16:;
              {
               u64 v22 = At<u64>((void*)v13, 0x608);
               if (v22 == 0) {
                m60 = r0;
                goto tail5;
               } else {
                u64 v23 = self->mUnk20;
                u64 v24 = At<u64>((void*)v23, 0xF0);
                u64 v25 = (u64)(s32)At<u32>((void*)v23, 0xE8);
                u64 m16;
                u64 m22;
                if ((u32)v25 == 0) {
                 m16 = v24;
                 goto tail20;
                }
                {
                 u64 t15 = (u64)(v25 << 2);
                 u64 l2 = v24;
                 u64 l3 = t15;
                 for (;;) {
                  u32 v26 = At<u32>((void*)l2, 0x0);
                  if (v26 == 0xBDE4AB05u) {
                   m16 = l2;
                   goto tail20;
                  } else {
                   u64 t16 = (u64)(l3 - 0x4ull);
                   if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t16;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                   } else {
                    break;
                   }
                  }
                 }
                 m22 = (u64)(u64)G_71013CE3C0;
                 goto tail21;
                }
                tail20:;
                {
                 u64 t17 = (u64)&((f32*)(v24))[v25];
                 u64 m18;
                 if (m16 == t17) {
                  m18 = (u64)(u64)G_71013CE3C0;
                 } else {
                  u64 v27 = At<u64>((void*)v23, 0xB0);
                  u64 t18 = (u64)(m16 - v24);
                  u64 t19 = (u64)(v27 + t18);
                  m18 = t19;
                 }
                 m22 = m18;
                }
                tail21:;
                u32 v28 = At<u32>((void*)m22, 0x0);
                u64 m37;
                if ((u32)(v28 + 0x1u) != 0) {
                 u64 t20 = (u64)((u64)v28 & 0x1FFFFull);
                 u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                 u64 v29 = At<u64>((void*)t22, 0x0);
                 u64 m29;
                 if (v29 == 0) {
                  goto tail23;
                 }
                 {
                  u32 v30 = At<u32>((void*)v29, 0x18);
                  if (v30 != v28) {
                   goto tail23;
                  }
                  u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                  u32 t23 = (u32)(v31 & 0x6u);
                  if (t23 != 0x2u) {
                   goto tail23;
                  }
                  m29 = v29;
                  goto tail25;
                 }
                 tail23:;
                 {
                  m29 = 0x0;
                 }
                 tail25:;
                 u64 r1 = Fn_CastEntity3ED408(m29);
                 if (r1 == 0) {
                  m37 = r1;
                  goto tail22;
                 } else {
                  u64 v32 = At<u64>((void*)r1, 0x0);
                  u64 v33 = At<u64>((void*)v32, 0x10);
                  u64 r2 = ((u64 (*)(u64))v33)(r1);
                  if ((u32)r2 != 0xBDE4AB05u) {
                   m37 = r2;
                   goto tail22;
                  } else {
                   u64 v34 = At<u64>((void*)r1, 0x80);
                   if (v34 == 0) {
                    m60 = v34;
                    goto tail5;
                   } else {
                    u32 v35 = (u32)At<u8>((void*)v22, 0x110);
                    if ((u32)(v35 & 0x3u) != 0) {
                     goto tail0;
                    } else {
                     u64 v36 = (u64)(s32)At<u32>((void*)r1, 0xC0);
                     u64 m33;
                     u64 m34;
                     if ((u32)v36 != 0) {
                      u64 v37 = At<u64>((void*)r1, 0xC8);
                      u64 t24 = (u64)(v36 << 2);
                      At<void*>(frame, 0x1E8) = (u8*)v22 + 0x108;
                      u64 l4 = v34;
                      u64 l5 = v37;
                      u64 l6 = t24;
                      for (;;) {
                       u32 v38 = At<u32>((void*)l5, 0x0);
                       u64 m32;
                       if ((u32)(v38 + 0x1u) == 0) {
                        m32 = l4;
                        goto tail30;
                       } else {
                        u64 t25 = (u64)((u64)v38 & 0x1FFFFull);
                        u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
                        u64 v39 = At<u64>((void*)t27, 0x0);
                        if (v39 == 0) {
                         m32 = v39;
                         goto tail30;
                        } else {
                         u32 v40 = At<u32>((void*)v39, 0x18);
                         if (v40 != v38) {
                          m32 = v39;
                          goto tail30;
                         } else {
                          u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                          u32 t28 = (u32)(v41 & 0xFEu);
                          if (t28 != 0xDAu) {
                           m32 = v39;
                           goto tail30;
                          } else {
                           u64 v42 = At<u64>((void*)v39, 0x0);
                           u64 v43 = At<u64>(frame, 0x1E8);
                           u64 v44 = At<u64>((void*)v42, 0x80);
                           u64 r3 = ((u64 (*)(u64, void*, u64))v44)(v39, a1, v43);
                           if ((((u32)r3 >> 0) & 1) != 0) {
                            goto tail0;
                           } else {
                            m32 = r3;
                            goto tail30;
                           }
                          }
                         }
                        }
                       }
                       tail30:;
                       {
                        u64 t29 = (u64)(l6 - 0x4ull);
                        if (l6 != 0x4ull) {
                         u64 nl4 = m32;
                         u64 nl5 = (u64)((u64)l5 + 0x4);
                         u64 nl6 = t29;
                         l4 = nl4;
                         l5 = nl5;
                         l6 = nl6;
                         continue;
                        } else {
                         u64 v45 = At<u64>((void*)r1, 0x80);
                         u64 v46 = At<u64>(frame, 0x1E8);
                         m33 = v45;
                         m34 = v46;
                         goto tail29;
                        }
                       }
                      }
                     } else {
                      m33 = v34;
                      m34 = (u64)((u64)v22 + 0x108);
                      goto tail29;
                     }
                     tail29:;
                     {
                      u64 v47 = At<u64>((void*)m33, 0x0);
                      u64 v48 = At<u64>((void*)v47, 0x28);
                      u64 r4 = ((u64 (*)(u64, void*, u64))v48)(m33, a1, m34);
                      if ((((u32)r4 >> 0) & 1) == 0) {
                       m60 = r4;
                       goto tail5;
                      } else {
                       goto tail0;
                      }
                     }
                    }
                   }
                  }
                 }
                } else {
                 m37 = r0;
                 goto tail22;
                }
                tail22:;
                {
                 u64 v49 = self->mUnk20;
                 u64 v50 = At<u64>((void*)v49, 0xF0);
                 u64 v51 = (u64)(s32)At<u32>((void*)v49, 0xE8);
                 u64 m41;
                 u64 m46;
                 if ((u32)v51 == 0) {
                  m41 = v50;
                  goto tail36;
                 }
                 {
                  u64 t30 = (u64)(v51 << 2);
                  u64 l7 = v50;
                  u64 l8 = t30;
                  for (;;) {
                   u32 v52 = At<u32>((void*)l7, 0x0);
                   if (v52 == 0xE860F513u) {
                    m41 = l7;
                    goto tail36;
                   } else {
                    u64 t31 = (u64)(l8 - 0x4ull);
                    if (l8 != 0x4ull) {
                     u64 nl7 = (u64)((u64)l7 + 0x4);
                     u64 nl8 = t31;
                     l7 = nl7;
                     l8 = nl8;
                     continue;
                    } else {
                     break;
                    }
                   }
                  }
                  m46 = (u64)(u64)G_71013CE3C0;
                  goto tail37;
                 }
                 tail36:;
                 {
                  u64 t32 = (u64)&((f32*)(v50))[v51];
                  u64 m42;
                  if ((u8*)m41 == (u8*)t32) {
                   m42 = (u64)(u64)G_71013CE3C0;
                  } else {
                   u64 v53 = At<u64>((void*)v49, 0xB0);
                   u64 t33 = (u64)(m41 - v50);
                   u64 t34 = (u64)(v53 + t33);
                   m42 = t34;
                  }
                  m46 = m42;
                 }
                 tail37:;
                 u32 v54 = At<u32>((void*)m46, 0x0);
                 if ((u32)(v54 + 0x1u) == 0) {
                  m60 = m37;
                  goto tail5;
                 } else {
                  u64 t35 = (u64)((u64)v54 & 0x1FFFFull);
                  u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
                  u64 v55 = At<u64>((void*)t37, 0x0);
                  if (v55 == 0) {
                   m60 = m37;
                   goto tail5;
                  } else {
                   u32 v56 = At<u32>((void*)v55, 0x18);
                   if (v56 != v54) {
                    m60 = m37;
                    goto tail5;
                   } else {
                    u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                    u32 t38 = (u32)(v57 & 0x6u);
                    if (t38 != 0x2u) {
                     m60 = m37;
                     goto tail5;
                    } else {
                     u64 v58 = At<u64>((void*)v55, 0x0);
                     u64 v59 = At<u64>((void*)v58, 0x10);
                     u64 r5 = ((u64 (*)(u64, f32, f32, f32))v59)(v55, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                     if ((u32)r5 != 0xE860F513u) {
                      m60 = r5;
                      goto tail5;
                     } else {
                      u64 v60 = At<u64>((void*)v55, 0x0);
                      u64 v61 = At<u64>((void*)v60, 0x10);
                      u64 r6 = ((u64 (*)(u64))v61)(v55);
                      if ((u32)r6 != 0xE860F513u) {
                       m60 = r6;
                       goto tail5;
                      } else {
                       u32 v62 = self->mUnk18;
                       At<u8>(frame, 0xC) = 0x0;
                       At<u32>(frame, 0x10) = 0x0;
                       At<u32>(frame, 0x0) = (u32)a2;
                       At<u64>(frame, 0x78) = 0x0;
                       At<u64>(frame, 0x80) = 0x0;
                       At<u32>(frame, 0x4) = v62;
                       At<u32>(frame, 0x8) = 0x0;
                       At<void*>(frame, 0x88) = (frame + 0x14);
                       At<u64>(frame, 0x90) = 0x1;
                       new ((frame + 0x98)) Result(_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(v55, a1, (frame + 0x0), (u8*)v22 + 0x88, 0x0));
                       u64 v63 = At<u64>(frame, 0x80);
                       u64 m52;
                       if (v63 != 0) {
                        u64 v64 = G_710182C358;
                        u64 v65 = G_710182C348;
                        u64 t39 = (u64)(v63 - v65);
                        u64 t40 = (u64)(t39 >> 17);
                        u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                        u64 t42 = (u64)((u8*)v64) + t41;
                        u64 v66 = At<u64>((void*)t42, 0x0);
                        u64 v67 = G_710182C368;
                        u64 t43 = (u64)((v66 == 0x0ull) ? v67 : v66);
                        u64 m51;
                        if (t43 == 0) {
                         m51 = v63;
                        } else {
                         u64 v68 = At<u64>((void*)t43, 0x0);
                         u64 v69 = At<u64>((void*)v68, 0x30);
                         Pair2 p8 = ((Pair2 (*)(u64, u64))v69)(t43, v63);
                         u64 r8 = p8.x;
                         u64 y8 = p8.y;
                         m51 = y8;
                        }
                        m52 = m51;
                       } else {
                        m52 = v63;
                       }
                       u32 v70 = (u32)At<u8>(frame, 0x1C8);
                       if (v70 == 0) {
                        goto tail44;
                       } else {
                        u32 v71 = At<u32>(frame, 0xBC);
                        if (v71 != 0) {
                         goto tail44;
                        } else {
                         u64 v72 = At<u64>(frame, 0x1A0);
                         if (v72 != 0) {
                          u64 v73 = G_710182C358;
                          u64 v74 = G_710182C348;
                          u64 t44 = (u64)(v72 - v74);
                          u64 t45 = (u64)(t44 >> 17);
                          u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
                          u64 t47 = (u64)((u8*)v73) + t46;
                          u64 v75 = At<u64>((void*)t47, 0x0);
                          u64 v76 = G_710182C368;
                          u64 t48 = (u64)((v75 == 0x0ull) ? v76 : v75);
                          if (!(t48 == 0)) {
                           u64 v77 = At<u64>((void*)t48, 0x0);
                           u64 v78 = At<u64>((void*)v77, 0x30);
                           ((void (*)(u64, u64))v78)(t48, v72);
                          }
                         }
                         u64 v79 = At<u64>(frame, 0x158);
                         if (v79 != 0) {
                          u64 v80 = G_710182C358;
                          u64 v81 = G_710182C348;
                          u64 t49 = (u64)(v79 - v81);
                          u64 t50 = (u64)(t49 >> 17);
                          u64 t51 = (u64)(t50 & 0x7FFFFFFFFFF8ull);
                          u64 t52 = (u64)((u8*)v80) + t51;
                          u64 v82 = At<u64>((void*)t52, 0x0);
                          u64 v83 = G_710182C368;
                          u64 t53 = (u64)((v82 == 0x0ull) ? v83 : v82);
                          if (!(t53 == 0)) {
                           u64 v84 = At<u64>((void*)t53, 0x0);
                           u64 v85 = At<u64>((void*)v84, 0x30);
                           ((void (*)(u64, u64))v85)(t53, v79);
                          }
                         }
                         goto tail0;
                        }
                       }
                       tail44:;
                       {
                        u64 r11 = Fn_71002673EC((frame + 0x98), m52);
                        m60 = r11;
                        goto tail5;
                       }
                      }
                     }
                    }
                   }
                  }
                 }
                }
               }
              }
             }
            }
           }
          }
         }
        }
       }
      }
     }
    }
    tail5:;
    {
     u32 v86 = self->mUnk810;
     u32 m65;
     if ((s32)v86 >= (s32)0x1u) {
      u32 m62;
      u64 l9 = m60;
      u64 l10 = 0x0;
      for (;;) {
       u64 v87 = self->mUnk838;
       u64 t54 = (u64)&((f32*)(v87))[l10];
       u32 v88 = At<u32>((void*)t54, 0x0);
       u64 r12 = Fn_GetEntityParamId8217B0((u64)v88, (u8*)a1 + 0x38);
       u32 t55 = (u32)(((u32)r12 == (u32)a2) ? 1 : 0);
       if ((u32)r12 == (u32)a2) {
        m62 = t55;
        break;
       } else {
        u64 v89 = (u64)(s32)self->mUnk810;
        if ((s64)(u64)((u64)l10 + 0x1) < (s64)v89) {
         u64 nl9 = (u64)t55;
         u64 nl10 = (u64)((u64)l10 + 0x1);
         l9 = nl9;
         l10 = nl10;
         continue;
        } else {
         m62 = t55;
         break;
        }
       }
      }
      m65 = m62;
     } else {
      m65 = 0x0;
     }
     m68 = m65;
    }
    m71 = m68;
   }
   m74 = m71;
  }
  m79 = m74;
  goto tail47;
 }
 tail0:;
 {
  m79 = 0x1;
 }
 tail47:;
 return m79;
}
