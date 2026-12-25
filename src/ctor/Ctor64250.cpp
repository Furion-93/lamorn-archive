// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF4B8[] __asm__("g_71013BF4B8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D5F84[] __asm__("g_71013D5F84");
extern u8 G_71017B8490[] __asm__("g_71017B8490");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71019EB7F8 __asm__("g_71019EB7F8");
extern u32 G_71019EB800 __asm__("g_71019EB800");
f32 Fn_710006525C(u64, void*, void*) __asm__("Fn_710006525C");
Result Fn_7100068FD0(void*, u64, u64) __asm__("Fn_7100068FD0");
Pair2 Fn_710022130C(u64, void*) __asm__("Fn_710022130C");
u64 Fn_710025A340(void*) __asm__("Fn_710025A340");
Pair2 Fn_71002CA6D0(void*, u64, u64, void*, u64) __asm__("Fn_71002CA6D0");
Pair2 Fn_7100368A3C(void*, void*) __asm__("Fn_7100368A3C");
Pair2 Fn_71008203EC(u64, void*, u64) __asm__("Fn_71008203EC");
Pair2 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveRaw(void*, u64, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Pair2 Fn_FindFilteredLink29F1D0(void*, void*) __asm__("_Z22FindFilteredLink29F1D0P11EntityWorldPKj");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Pair2 Fn_Get698AC(u64, void*, u64, u64) __asm__("_Z8Get698ACP8Obj698ACPhmm");
u64 Fn_IsAnyGlobalFlagSet(void*) __asm__("_Z18IsAnyGlobalFlagSetP11ObjectTable");
u64 Fn_IsGlobalFlagBSet(void*) __asm__("_Z16IsGlobalFlagBSetP11ObjectTable");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj64250 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x58];
 u64 mUnk90;  // 0x90
 u8 mPad98[0x10];
 u64 mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u32 mUnkB8;  // 0xB8
 u8 mPadBC[0x4];
 u32 mUnkC0;  // 0xC0
 u8 mPadC4[0x4];
 u32 mUnkC8;  // 0xC8
 u8 mPadCC[0x10];
 u32 mUnkDC;  // 0xDC
 u8 mPadE0[0x2E4];
 u32 mUnk3C4;  // 0x3C4
 u8 mUnk3C8;  // 0x3C8
 u8 mPad3C9[0x3];
 f32 mUnk3CC;  // 0x3CC
 u32 mUnk3D0;  // 0x3D0
 u8 mUnk3D4;  // 0x3D4
 u8 mUnk3D5;  // 0x3D5
 u8 mUnk3D6;  // 0x3D6
 u8 mPad3D7[0x3];
 u8 mUnk3DA;  // 0x3DA
 u8 mPad3DB[0x1];
 u8 mUnk3DC;  // 0x3DC
 u8 mPad3DD[0x1];
 u8 mUnk3DE;  // 0x3DE
};

u64 Init64250(Obj64250* self, u8* a1, f32 f0);

// 0x7100064250
u64 Init64250(Obj64250* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x50];
 u32 v0 = self->mUnkC8;
 u64 m101;
 if ((u32)(v0 + 0x1u) != 0) {
  u64 v1 = At<u64>(a1, 0x6F0268);
  u64 v2 = At<u64>((void*)v1, 0x20);
  u64 m95;
  if (v2 == 0) {
   m95 = (u64)(u64)a1;
  } else {
   u64 v3 = At<u64>((void*)v2, 0xF0);
   u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);
   u64 m2;
   u64 m7;
   if ((u32)v4 == 0) {
    m2 = v3;
    goto tail0;
   }
   {
    u64 t0 = (u64)(v4 << 2);
    u64 l0 = v3;
    u64 l1 = t0;
    for (;;) {
     u32 v5 = At<u32>((void*)l0, 0x0);
     if (v5 == 0x11BFAF34u) {
      m2 = l0;
      goto tail0;
     } else {
      u64 t1 = (u64)(l1 - 0x4ull);
      if (l1 != 0x4ull) {
       u64 nl0 = (u64)((u64)l0 + 0x4);
       u64 nl1 = t1;
       l0 = nl0;
       l1 = nl1;
       continue;
      } else {
       break;
      }
     }
    }
    m7 = (u64)(u64)G_71013CE3C0;
    goto tail1;
   }
   tail0:;
   {
    u64 t2 = (u64)&((f32*)(v3))[v4];
    u64 m3;
    if (m2 == t2) {
     m3 = (u64)(u64)G_71013CE3C0;
    } else {
     u64 v6 = At<u64>((void*)v2, 0xB0);
     u64 t3 = (u64)(m2 - v3);
     u64 t4 = (u64)(v6 + t3);
     m3 = t4;
    }
    m7 = m3;
   }
   tail1:;
   u32 v7 = At<u32>((void*)m7, 0x0);
   u64 m89;
   if ((u32)(v7 + 0x1u) == 0) {
    m89 = (u64)(u64)a1;
   } else {
    u64 t5 = (u64)((u64)v7 & 0x1FFFFull);
    u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
    u64 v8 = At<u64>((void*)t7, 0x0);
    u64 m82;
    if (v8 == 0) {
     m82 = (u64)(u64)a1;
    } else {
     u32 v9 = At<u32>((void*)v8, 0x18);
     u64 m75;
     if (v9 != v7) {
      m75 = (u64)(u64)a1;
     } else {
      u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
      u32 t8 = (u32)(v10 & 0x6u);
      u64 m68;
      if (t8 != 0x2u) {
       m68 = (u64)(u64)a1;
      } else {
       u64 v11 = At<u64>((void*)v8, 0x0);
       u64 v12 = At<u64>((void*)v11, 0x10);
       Pair2 p0 = ((Pair2 (*)(u64))v12)(v8);
       u64 r0 = p0.x;
       u64 y0 = p0.y;
       u64 m61;
       if ((u32)r0 != 0x11BFAF34u) {
        m61 = y0;
       } else {
        u64 v13 = At<u64>((void*)v8, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x10);
        Pair2 p1 = ((Pair2 (*)(u64))v14)(v8);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u64 m54;
        if ((u32)r1 != 0x11BFAF34u) {
         m54 = y1;
        } else {
         u32 v15 = (u32)At<u8>((void*)v8, 0x230);
         u64 m47;
         if (v15 == 0) {
          m47 = y1;
         } else {
          Pair2 p2 = Fn_7100368A3C(self, a1);
          u64 r2 = p2.x;
          u64 y2 = p2.y;
          u32 v16 = self->mUnkC0;
          u64 m40;
          if ((u32)(v16 + 0x1u) == 0) {
           m40 = y2;
          } else {
           u64 t9 = (u64)((u64)v16 & 0x1FFFFull);
           u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
           u64 v17 = At<u64>((void*)t11, 0x0);
           u64 m34;
           if (v17 == 0) {
            m34 = y2;
           } else {
            u32 v18 = At<u32>((void*)v17, 0x18);
            u64 m28;
            if (v18 != v16) {
             m28 = y2;
            } else {
             u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
             u32 t12 = (u32)(v19 & 0x6u);
             u64 m22;
             if (t12 != 0x2u) {
              m22 = y2;
             } else {
              u64 v20 = At<u64>((void*)v17, 0x0);
              u64 v21 = At<u64>((void*)v20, 0x10);
              Pair2 p3 = ((Pair2 (*)(u64))v21)(v17);
              u64 r3 = p3.x;
              u64 y3 = p3.y;
              u64 m16;
              if ((u32)r3 != 0xF29B7124u) {
               m16 = y3;
              } else {
               Pair2 p4 = Fn_710022130C(v17, a1);
               u64 r4 = p4.x;
               u64 y4 = p4.y;
               m16 = y4;
              }
              m22 = m16;
             }
             m28 = m22;
            }
            m34 = m28;
           }
           m40 = m34;
          }
          m47 = m40;
         }
         m54 = m47;
        }
        m61 = m54;
       }
       m68 = m61;
      }
      m75 = m68;
     }
     m82 = m75;
    }
    m89 = m82;
   }
   m95 = m89;
  }
  m101 = m95;
 } else {
  m101 = (u64)(u64)a1;
 }
 u32 v22 = (u32)self->mUnk3DA;
 u64 m113;
 if (v22 != 0) {
  u32 v23 = (u32)self->mUnk3D4;
  u64 m107;
  if (v23 != 0) {
   m107 = m101;
  } else {
   self->mUnk3DA = 0x0;
   u32 v24 = G_71019EB7F8;
   Pair2 p5 = Fn_CEntityComponent_SendState(self, (u64)v24, a1);
   u64 r5 = p5.x;
   u64 y5 = p5.y;
   m107 = y5;
  }
  m113 = m107;
 } else {
  m113 = m101;
 }
 u64 v25 = self->mUnk20;
 u64 v26 = At<u64>((void*)v25, 0xF0);
 u64 v27 = (u64)(s32)At<u32>((void*)v25, 0xE8);
 u64 m116;
 u64 m121;
 if ((u32)v27 == 0) {
  m116 = v26;
  goto tail2;
 }
 {
  u64 t13 = (u64)(v27 << 2);
  u64 l2 = v26;
  u64 l3 = t13;
  for (;;) {
   u32 v28 = At<u32>((void*)l2, 0x0);
   if (v28 == 0x4F1C9890u) {
    m116 = l2;
    goto tail2;
   } else {
    u64 t14 = (u64)(l3 - 0x4ull);
    if (l3 != 0x4ull) {
     u64 nl2 = (u64)((u64)l2 + 0x4);
     u64 nl3 = t14;
     l2 = nl2;
     l3 = nl3;
     continue;
    } else {
     break;
    }
   }
  }
  m121 = (u64)(u64)G_71013CE3C0;
  goto tail3;
 }
 tail2:;
 {
  u64 t15 = (u64)&((f32*)(v26))[v27];
  u64 m117;
  if (m116 == t15) {
   m117 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v29 = At<u64>((void*)v25, 0xB0);
   u64 t16 = (u64)(m116 - v26);
   u64 t17 = (u64)(v29 + t16);
   m117 = t17;
  }
  m121 = m117;
 }
 tail3:;
 u32 v30 = At<u32>((void*)m121, 0x0);
 u64 m190;
 if ((u32)(v30 + 0x1u) == 0) {
  m190 = m113;
 } else {
  u64 t18 = (u64)((u64)v30 & 0x1FFFFull);
  u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
  u64 v31 = At<u64>((void*)t20, 0x0);
  u64 m183;
  if (v31 == 0) {
   m183 = m113;
  } else {
   u32 v32 = At<u32>((void*)v31, 0x18);
   u64 m176;
   if (v32 != v30) {
    m176 = m113;
   } else {
    u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
    u32 t21 = (u32)(v33 & 0x6u);
    u64 m169;
    if (t21 != 0x2u) {
     m169 = m113;
    } else {
     u64 v34 = At<u64>((void*)v31, 0x0);
     u64 v35 = At<u64>((void*)v34, 0x10);
     Pair2 p6 = ((Pair2 (*)(u64))v35)(v31);
     u64 r6 = p6.x;
     u64 y6 = p6.y;
     u64 m162;
     if ((u32)r6 != 0x4F1C9890u) {
      m162 = y6;
     } else {
      u64 v36 = At<u64>((void*)v31, 0x0);
      u64 v37 = At<u64>((void*)v36, 0x10);
      Pair2 p7 = ((Pair2 (*)(u64))v37)(v31);
      u64 r7 = p7.x;
      u64 y7 = p7.y;
      u64 m155;
      if ((u32)r7 != 0x4F1C9890u) {
       m155 = y7;
      } else {
       u32 v38 = (u32)At<u8>((void*)v31, 0x12A);
       u64 m147;
       if (v38 != 0) {
        u32 v39 = At<u32>((void*)v31, 0xF0);
        u64 m130;
        u64 m139;
        if ((u32)(v39 + 0x1u) == 0) {
         m130 = y7;
         goto tail4;
        }
        {
         u64 t22 = (u64)((u64)v39 & 0x1FFFFull);
         u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
         u64 v40 = At<u64>((void*)t24, 0x0);
         if (v40 == 0) {
          m130 = y7;
          goto tail4;
         }
         u32 v41 = At<u32>((void*)v40, 0x18);
         if (v41 != v39) {
          m130 = y7;
          goto tail4;
         }
         u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
         u32 t25 = (u32)(v42 & 0x6u);
         if (t25 != 0x2u) {
          m130 = y7;
          goto tail4;
         }
         u64 v43 = At<u64>((void*)v40, 0x0);
         u64 v44 = At<u64>((void*)v43, 0x10);
         Pair2 p8 = ((Pair2 (*)(u64))v44)(v40);
         u64 r8 = p8.x;
         u64 y8 = p8.y;
         if ((u32)r8 != 0xCEA32A41u) {
          m130 = y8;
          goto tail4;
         }
         u64 v45 = At<u64>((void*)v40, 0x30);
         u32 v46 = (u32)At<u8>((void*)v45, 0xFF);
         if (!(v46 != 0)) {
          m130 = y8;
          goto tail4;
         }
         m139 = y8;
         goto tail9;
        }
        tail4:;
        {
         u32 v47 = At<u32>((void*)v31, 0x124);
         if (!((s32)v47 < (s32)0x1u)) {
          self->mUnk3DE = 0x1;
         }
         m139 = m130;
        }
        tail9:;
        m147 = m139;
       } else {
        m147 = y7;
       }
       m155 = m147;
      }
      m162 = m155;
     }
     m169 = m162;
    }
    m176 = m169;
   }
   m183 = m176;
  }
  m190 = m183;
 }
 u32 v48 = (u32)self->mUnk3DC;
 u32 v49 = (u32)self->mUnk3D6;
 if (v49 != 0) {
  u32 v50 = self->mUnk3D0;
  u32 m346;
  u64 m344;
  u64 m400;
  u64 m337;
  if (v50 == 0x2u) {
   u64 v51 = At<u64>(a1, 0x10);
   u64 v52 = At<u64>((void*)v51, 0x8);
   u64 t26 = (u64)((u8*)v52) + 0x7F5D0ull;
   u64 v53 = At<u64>((void*)t26, 0x0);
   u32 v54 = At<u32>((void*)v53, 0x38);
   if (!(v54 == 0x1u)) {
    At<u32>(self, 0x3A4) = 0x3DCCCCCD;
    m346 = 0x0;
    m344 = m190;
    goto tail10;
   }
   u64 v55 = self->mUnk20;
   u64 v56 = At<u64>((void*)v55, 0xF0);
   u64 v57 = (u64)(s32)At<u32>((void*)v55, 0xE8);
   u64 m194;
   u64 m199;
   if ((u32)v57 == 0) {
    m194 = v56;
    goto tail11;
   }
   {
    u64 t27 = (u64)(v57 << 2);
    u64 l4 = v56;
    u64 l5 = t27;
    for (;;) {
     u32 v58 = At<u32>((void*)l4, 0x0);
     if (v58 == 0xCDF88CA0u) {
      m194 = l4;
      goto tail11;
     } else {
      u64 t28 = (u64)(l5 - 0x4ull);
      if (l5 != 0x4ull) {
       u64 nl4 = (u64)((u64)l4 + 0x4);
       u64 nl5 = t28;
       l4 = nl4;
       l5 = nl5;
       continue;
      } else {
       break;
      }
     }
    }
    m199 = (u64)(u64)G_71013CE3C0;
    goto tail12;
   }
   tail11:;
   {
    u64 t29 = (u64)(v56 + (v57 << 2));
    u64 m195;
    if (m194 == t29) {
     m195 = (u64)(u64)G_71013CE3C0;
    } else {
     u64 v59 = At<u64>((void*)v55, 0xB0);
     u64 t30 = (u64)(m194 - v56);
     u64 t31 = (u64)(v59 + t30);
     m195 = t31;
    }
    m199 = m195;
   }
   tail12:;
   u32 v60 = At<u32>((void*)m199, 0x0);
   u64 m242;
   if ((u32)(v60 + 0x1u) == 0) {
    m242 = m190;
   } else {
    u64 t32 = (u64)((u64)v60 & 0x1FFFFull);
    u64 t33 = (u64)((u64)(u64)a1 + (t32 << 4));
    u64 t34 = (u64)((u8*)t33) + 0x570160ull;
    u64 v61 = At<u64>((void*)t34, 0x0);
    u64 m237;
    if (v61 == 0) {
     m237 = m190;
    } else {
     u32 v62 = At<u32>((void*)v61, 0x18);
     u64 m232;
     if (v62 != v60) {
      m232 = m190;
     } else {
      u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
      u32 t35 = (u32)(v63 & 0x6u);
      u64 m227;
      if (t35 != 0x2u) {
       m227 = m190;
      } else {
       u64 v64 = At<u64>((void*)v61, 0x0);
       u64 v65 = At<u64>((void*)v64, 0x10);
       Pair2 p9 = ((Pair2 (*)(u64))v65)(v61);
       u64 r9 = p9.x;
       u64 y9 = p9.y;
       if (!((u32)r9 != 0xCDF88CA0u)) {
        u64 v66 = self->mUnk30;
        u64 v67 = (u64)(s32)At<u32>((void*)v66, 0x58);
        if (!((u32)v67 == 0)) {
         u64 v68 = At<u64>((void*)v66, 0x60);
         u64 t36 = (u64)(v68 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x14u);
         u64 l6 = v68;
         for (;;) {
          u64 v69 = (u64)(s32)At<u32>((void*)v61, 0xA8);
          u32 v70 = At<u32>((void*)l6, 0x0);
          u64 v71 = At<u64>((void*)v61, 0xB0);
          u64 m209;
          if ((s32)(u32)v69 < (s32)0x1u) {
           m209 = v71;
          } else {
           u64 t37 = (u64)(v69 & 0x3FFFFFFFFFFFFFFFull);
           u64 m204;
           u64 l7 = v71;
           u64 l8 = t37;
           for (;;) {
            u64 t38 = (u64)(l8 >> 1);
            u64 t39 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
            u64 t40 = (u64)(l8 + t39);
            u64 t41 = (u64)&((f32*)(l7))[t38];
            u32 v72 = At<u32>((void*)t41, 0x0);
            u64 t42 = (u64)((v72 < v70) ? t40 : t38);
            u64 t43 = (u64)((v72 < v70) ? (u64)((u64)t41 + 0x4) : l7);
            if ((s64)t42 > (s64)0x0ull) {
             u64 nl7 = t43;
             u64 nl8 = t42;
             l7 = nl7;
             l8 = nl8;
             continue;
            } else {
             m204 = t43;
             break;
            }
           }
           m209 = m204;
          }
          u64 t44 = (u64)(v71 + (v69 << 2));
          if (!(t44 == m209)) {
           u32 v73 = At<u32>((void*)m209, 0x0);
           if (v73 <= v70) {
            u64 v74 = At<u64>((void*)v61, 0xC0);
            if (!(v74 == 0)) {
             u64 t45 = (u64)(m209 - v71);
             u64 t46 = (u64)(v74 + (t45 << 1));
             At<u32>((void*)t46, 0x0) = 0x447A0000;
             At<u16>((void*)t46, 0x5) = 0x0;
            }
           }
          }
          if ((u64)((u64)l6 + 0x14) != t36) {
           l6 = (u64)((u64)l6 + 0x14);
           continue;
          } else {
           break;
          }
         }
        }
       }
       m227 = y9;
      }
      m232 = m227;
     }
     m237 = m232;
    }
    m242 = m237;
   }
   m337 = m242;
  } else {
   u64 m335;
   if (v50 == 0x1u) {
    u64 v75 = At<u64>(a1, 0x10);
    u64 v76 = At<u64>((void*)v75, 0x8);
    u64 t47 = (u64)((u8*)v76) + 0x7F5D0ull;
    u64 v77 = At<u64>((void*)t47, 0x0);
    u32 v78 = (u32)At<u8>((void*)v77, 0x2D0);
    if (!(((v78 >> 1) & 1) != 0)) {
     m346 = 0x2;
     m344 = m190;
     goto tail10;
    }
    goto tail13;
   }
   {
    u64 m280;
    if (v50 != 0) {
     m280 = m190;
    } else {
     u64 v79 = At<u64>(a1, 0x6F02E0);
     f32 v80 = At<f32>(self, 0x3A4);
     f32 v81 = At<f32>((void*)v79, 0x4);
     u64 m277;
     if (!(v80 > 0.0f)) {
      Pair2 p10 = Fn_FindFilteredLink29F1D0(a1, (u8*)self + 0xC8);
      u64 r10 = p10.x;
      u64 y10 = p10.y;
      u64 m273;
      if (r10 != 0) {
       u32 v82 = (u32)At<u16>((void*)r10, 0x2D8);
       u64 m270;
       if (((v82 >> 0) & 1) != 0) {
        m270 = y10;
       } else {
        Pair2 p11 = Fn_Get698AC(r10, a1, JUNK_X(2), JUNK_X(3));
        u64 r11 = p11.x;
        u64 y11 = p11.y;
        f32 v83 = At<f32>(self, 0x3A8);
        u64 v84 = At<u64>((void*)r10, 0x2C4);
        u64 v85 = At<u64>((void*)r10, 0x2CC);
        f32 t48 = v83 - v81;
        u32 v86 = At<u32>((void*)r10, 0x2D4);
        At<u64>(self, 0xD4) = v85;
        self->mUnkDC = v86;
        At<u64>(self, 0xCC) = v84;
        self->mUnk3DC = 0x1;
        f32 t49 = 0.0f - t48;
        f32 t50 = (t49 >= 0.0f) ? 0.0f : t48;
        At<f32>(self, 0x3A8) = t50;
        u32 v87 = At<u32>((void*)r10, 0x2B0);
        u32 t51 = (u32)(v87 - 0x4u);
        u64 m267;
        if (t51 > 0x2u) {
         m267 = y11;
        } else {
         u32 v88 = self->mUnk3C4;
         u64 m248;
         if (v88 != 0) {
          u64 v89 = At<u64>(a1, 0x6F02E0);
          Pair2 p12 = Fn_71008203EC(v89, a1, (u64)v88);
          u64 r12 = p12.x;
          u64 y12 = p12.y;
          self->mUnk3C4 = 0x0;
          m248 = y12;
         } else {
          m248 = y11;
         }
         if (!(!(t50 <= 0.0f))) {
          u64 v90 = self->mUnk20;
          At<u32>(self, 0x3A8) = 0x3E800000;
          u32 v91 = G_71019EB800;
          u32 v92 = self->mUnk18;
          At<u32>(frame, 0x8) = v92;
          u64 v93 = At<u64>((void*)v90, 0x38);
          At<u8>(frame, 0x3C) = 0x1;
          Fn_memcpy((frame + 0xC), v93, 0x30);
          At<u64>(frame, 0x40) = 0x0;
          At<void*>(frame, 0x48) = G_7101825338;
          for (;;) {
           u32 t52 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
           u32 t53 = (u32)(t52 + 0x1u);
           u32 t54 = t52;
           u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
           if (t55 != 0) {
            continue;
           } else {
            break;
           }
          }
          u64 v94 = self->mUnk10;
          u64 v95 = (u64)(s32)At<u32>((void*)v94, 0x30);
          if (!((u32)v95 == 0)) {
           u64 v96 = At<u64>((void*)v94, 0x38);
           u64 t56 = (u64)(v95 << 6);
           u64 l9 = v96;
           u64 l10 = t56;
           for (;;) {
            u32 v97 = At<u32>((void*)l9, 0x0);
            if (v97 == v91) {
             Fn_FireConnection(self, a1, l9, (frame + 0x40), (frame + 0x8));
            }
            u64 t57 = (u64)(l10 - 0x40ull);
            if (l10 != 0x40ull) {
             u64 nl9 = (u64)((u64)l9 + 0x40);
             u64 nl10 = t57;
             l9 = nl9;
             l10 = nl10;
             continue;
            } else {
             break;
            }
           }
          }
          u64 v98 = At<u64>(frame, 0x48);
          u32 m254;
          for (;;) {
           u32 t58 = __atomic_load_n((u32*)((u8*)v98 + 0x8), __ATOMIC_ACQUIRE);
           u32 t59 = (u32)(t58 - 0x1u);
           u32 t60 = t58;
           u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v98 + 0x8), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
           if (t61 != 0) {
            continue;
           } else {
            m254 = t59;
            break;
           }
          }
          if ((s32)m254 <= (s32)0x0u) {
           u64 v99 = At<u64>(frame, 0x48);
           u64 v100 = At<u64>((void*)v99, 0x0);
           u64 v101 = At<u64>((void*)v100, 0x8);
           ((void (*)(u64))v101)(v99);
          }
          u64 v102 = At<u64>(a1, 0x10);
          u64 v103 = At<u64>((void*)v102, 0x8);
          u64 t62 = (u64)((u8*)v103) + 0x7F5D0ull;
          u64 v104 = At<u64>((void*)t62, 0x0);
          u64 r16 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
          At<void*>((void*)r16, 0x0) = G_71017B8490;
          At<u64>((void*)r16, 0x8) = 0x200000001;
          u64 v105 = (u64)(s32)At<u32>((void*)v104, 0x2AC);
          At<void*>(frame, 0x8) = (u8*)r16 + 0xC;
          At<u64>(frame, 0x10) = r16;
          Pair2 p17 = Fn_71002CA6D0((u8*)v104 + 0x290, v105, 0x1, (frame + 0x8), 0x0);
          u64 r17 = p17.x;
          u64 y17 = p17.y;
          u64 v106 = At<u64>(frame, 0x10);
          u32 m256;
          for (;;) {
           u32 t63 = __atomic_load_n((u32*)((u8*)v106 + 0x8), __ATOMIC_ACQUIRE);
           u32 t64 = (u32)(t63 - 0x1u);
           u32 t65 = t63;
           u32 t66 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v106 + 0x8), &t65, t64, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
           if (t66 != 0) {
            continue;
           } else {
            m256 = t64;
            break;
           }
          }
          u64 m262;
          if ((s32)m256 <= (s32)0x0u) {
           u64 v107 = At<u64>(frame, 0x10);
           u64 v108 = At<u64>((void*)v107, 0x0);
           u64 v109 = At<u64>((void*)v108, 0x8);
           Pair2 p18 = ((Pair2 (*)(u64))v109)(v107);
           u64 r18 = p18.x;
           u64 y18 = p18.y;
           m262 = y18;
          } else {
           m262 = y17;
          }
          u64 v110 = At<u64>(a1, 0x10);
          u64 v111 = At<u64>((void*)v110, 0x8);
          u64 t67 = (u64)((u8*)v111) + 0x7F5D0ull;
          u64 v112 = At<u64>((void*)t67, 0x0);
          u32 v113 = At<u32>((void*)v112, 0x2D0);
          u32 t68 = (u32)(v113 | 0x2u);
          At<u32>((void*)v112, 0x2D0) = t68;
          m346 = 0x1;
          m344 = m262;
          goto tail10;
         }
         m267 = m248;
        }
        m270 = m267;
       }
       m273 = m270;
      } else {
       self->mUnk3DC = 0x0;
       At<u32>(self, 0x3A8) = 0x3E800000;
       m273 = y10;
      }
      m277 = m273;
     } else {
      f32 t69 = v80 - v81;
      f32 t70 = 0.0f - t69;
      f32 t71 = (t70 >= 0.0f) ? 0.0f : t69;
      At<f32>(self, 0x3A4) = t71;
      m277 = m190;
     }
     m280 = m277;
    }
    m335 = m280;
    goto tail14;
   }
   tail13:;
   {
    u64 v114 = self->mUnk20;
    u64 v115 = At<u64>((void*)v114, 0xF0);
    u64 v116 = (u64)(s32)At<u32>((void*)v114, 0xE8);
    u64 m285;
    u64 m290;
    if ((u32)v116 == 0) {
     m285 = v115;
     goto tail15;
    }
    {
     u64 t72 = (u64)(v116 << 2);
     u64 l11 = v115;
     u64 l12 = t72;
     for (;;) {
      u32 v117 = At<u32>((void*)l11, 0x0);
      if (v117 == 0xCDF88CA0u) {
       m285 = l11;
       goto tail15;
      } else {
       u64 t73 = (u64)(l12 - 0x4ull);
       if (l12 != 0x4ull) {
        u64 nl11 = (u64)((u64)l11 + 0x4);
        u64 nl12 = t73;
        l11 = nl11;
        l12 = nl12;
        continue;
       } else {
        break;
       }
      }
     }
     m290 = (u64)(u64)G_71013CE3C0;
     goto tail16;
    }
    tail15:;
    {
     u64 t74 = (u64)(v115 + (v116 << 2));
     u64 m286;
     if (m285 == t74) {
      m286 = (u64)(u64)G_71013CE3C0;
     } else {
      u64 v118 = At<u64>((void*)v114, 0xB0);
      u64 t75 = (u64)(m285 - v115);
      u64 t76 = (u64)(v118 + t75);
      m286 = t76;
     }
     m290 = m286;
    }
    tail16:;
    u32 v119 = At<u32>((void*)m290, 0x0);
    u64 m333;
    if ((u32)(v119 + 0x1u) == 0) {
     m333 = m190;
    } else {
     u64 t77 = (u64)((u64)v119 & 0x1FFFFull);
     u64 t78 = (u64)((u64)(u64)a1 + (t77 << 4));
     u64 t79 = (u64)((u8*)t78) + 0x570160ull;
     u64 v120 = At<u64>((void*)t79, 0x0);
     u64 m328;
     if (v120 == 0) {
      m328 = m190;
     } else {
      u32 v121 = At<u32>((void*)v120, 0x18);
      u64 m323;
      if (v121 != v119) {
       m323 = m190;
      } else {
       u32 v122 = (u32)At<u8>((void*)v120, 0x1C);
       u32 t80 = (u32)(v122 & 0x6u);
       u64 m318;
       if (t80 != 0x2u) {
        m318 = m190;
       } else {
        u64 v123 = At<u64>((void*)v120, 0x0);
        u64 v124 = At<u64>((void*)v123, 0x10);
        Pair2 p19 = ((Pair2 (*)(u64))v124)(v120);
        u64 r19 = p19.x;
        u64 y19 = p19.y;
        if (!((u32)r19 != 0xCDF88CA0u)) {
         u64 v125 = self->mUnk30;
         u64 v126 = (u64)(s32)At<u32>((void*)v125, 0x58);
         if (!((u32)v126 == 0)) {
          u64 v127 = At<u64>((void*)v125, 0x60);
          u64 t81 = (u64)(v127 + (u64)(s64)(s32)(u32)v126 * (u64)(s64)(s32)0x14u);
          u64 l13 = v127;
          for (;;) {
           u64 v128 = (u64)(s32)At<u32>((void*)v120, 0xA8);
           u32 v129 = At<u32>((void*)l13, 0x0);
           u64 v130 = At<u64>((void*)v120, 0xB0);
           u64 m300;
           if ((s32)(u32)v128 < (s32)0x1u) {
            m300 = v130;
           } else {
            u64 t82 = (u64)(v128 & 0x3FFFFFFFFFFFFFFFull);
            u64 m295;
            u64 l14 = v130;
            u64 l15 = t82;
            for (;;) {
             u64 t83 = (u64)(l15 >> 1);
             u64 t84 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
             u64 t85 = (u64)(l15 + t84);
             u64 t86 = (u64)(l14 + (t83 << 2));
             u32 v131 = At<u32>((void*)t86, 0x0);
             u64 t87 = (u64)((v131 < v129) ? t85 : t83);
             u64 t88 = (u64)((v131 < v129) ? (u64)((u64)t86 + 0x4) : l14);
             if ((s64)t87 > (s64)0x0ull) {
              u64 nl14 = t88;
              u64 nl15 = t87;
              l14 = nl14;
              l15 = nl15;
              continue;
             } else {
              m295 = t88;
              break;
             }
            }
            m300 = m295;
           }
           u64 t89 = (u64)(v130 + (v128 << 2));
           if (!(t89 == m300)) {
            u32 v132 = At<u32>((void*)m300, 0x0);
            if (v132 <= v129) {
             u64 v133 = At<u64>((void*)v120, 0xC0);
             if (!(v133 == 0)) {
              u64 t90 = (u64)(m300 - v130);
              u64 t91 = (u64)(v133 + (t90 << 1));
              At<u32>((void*)t91, 0x0) = 0x447A0000;
              At<u16>((void*)t91, 0x5) = 0x0;
             }
            }
           }
           if ((u64)((u64)l13 + 0x14) != t81) {
            l13 = (u64)((u64)l13 + 0x14);
            continue;
           } else {
            break;
           }
          }
         }
        }
        m318 = y19;
       }
       m323 = m318;
      }
      m328 = m323;
     }
     m333 = m328;
    }
    m335 = m333;
   }
   tail14:;
   m337 = m335;
  }
  m400 = m337;
  goto tail17;
  tail10:;
  {
   self->mUnk3D0 = m346;
   u64 v134 = self->mUnk20;
   u64 v135 = At<u64>((void*)v134, 0xF0);
   u64 v136 = (u64)(s32)At<u32>((void*)v134, 0xE8);
   u64 m350;
   u64 m355;
   if ((u32)v136 == 0) {
    m350 = v135;
    goto tail18;
   }
   {
    u64 t92 = (u64)(v136 << 2);
    u64 l16 = v135;
    u64 l17 = t92;
    for (;;) {
     u32 v137 = At<u32>((void*)l16, 0x0);
     if (v137 == 0xCDF88CA0u) {
      m350 = l16;
      goto tail18;
     } else {
      u64 t93 = (u64)(l17 - 0x4ull);
      if (l17 != 0x4ull) {
       u64 nl16 = (u64)((u64)l16 + 0x4);
       u64 nl17 = t93;
       l16 = nl16;
       l17 = nl17;
       continue;
      } else {
       break;
      }
     }
    }
    m355 = (u64)(u64)G_71013CE3C0;
    goto tail19;
   }
   tail18:;
   {
    u64 t94 = (u64)(v135 + (v136 << 2));
    u64 m351;
    if (m350 == t94) {
     m351 = (u64)(u64)G_71013CE3C0;
    } else {
     u64 v138 = At<u64>((void*)v134, 0xB0);
     u64 t95 = (u64)(m350 - v135);
     u64 t96 = (u64)(v138 + t95);
     m351 = t96;
    }
    m355 = m351;
   }
   tail19:;
   u32 v139 = At<u32>((void*)m355, 0x0);
   u64 m398;
   if ((u32)(v139 + 0x1u) == 0) {
    m398 = m344;
   } else {
    u64 t97 = (u64)((u64)v139 & 0x1FFFFull);
    u64 t98 = (u64)((u64)(u64)a1 + (t97 << 4));
    u64 t99 = (u64)((u8*)t98) + 0x570160ull;
    u64 v140 = At<u64>((void*)t99, 0x0);
    u64 m393;
    if (v140 == 0) {
     m393 = m344;
    } else {
     u32 v141 = At<u32>((void*)v140, 0x18);
     u64 m388;
     if (v141 != v139) {
      m388 = m344;
     } else {
      u32 v142 = (u32)At<u8>((void*)v140, 0x1C);
      u32 t100 = (u32)(v142 & 0x6u);
      u64 m383;
      if (t100 != 0x2u) {
       m383 = m344;
      } else {
       u64 v143 = At<u64>((void*)v140, 0x0);
       u64 v144 = At<u64>((void*)v143, 0x10);
       Pair2 p20 = ((Pair2 (*)(u64))v144)(v140);
       u64 r20 = p20.x;
       u64 y20 = p20.y;
       if (!((u32)r20 != 0xCDF88CA0u)) {
        u64 v145 = self->mUnk30;
        u64 v146 = (u64)(s32)At<u32>((void*)v145, 0x58);
        if (!((u32)v146 == 0)) {
         u64 v147 = At<u64>((void*)v145, 0x60);
         u64 t101 = (u64)(v147 + (u64)(s64)(s32)(u32)v146 * (u64)(s64)(s32)0x14u);
         u64 l18 = v147;
         for (;;) {
          u64 v148 = (u64)(s32)At<u32>((void*)v140, 0xA8);
          u32 v149 = At<u32>((void*)l18, 0x0);
          u64 v150 = At<u64>((void*)v140, 0xB0);
          u64 m365;
          if ((s32)(u32)v148 < (s32)0x1u) {
           m365 = v150;
          } else {
           u64 t102 = (u64)(v148 & 0x3FFFFFFFFFFFFFFFull);
           u64 m360;
           u64 l19 = v150;
           u64 l20 = t102;
           for (;;) {
            u64 t103 = (u64)(l20 >> 1);
            u64 t104 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l20 >> 1));
            u64 t105 = (u64)(l20 + t104);
            u64 t106 = (u64)(l19 + (t103 << 2));
            u32 v151 = At<u32>((void*)t106, 0x0);
            u64 t107 = (u64)((v151 < v149) ? t105 : t103);
            u64 t108 = (u64)((v151 < v149) ? (u64)((u64)t106 + 0x4) : l19);
            if ((s64)t107 > (s64)0x0ull) {
             u64 nl19 = t108;
             u64 nl20 = t107;
             l19 = nl19;
             l20 = nl20;
             continue;
            } else {
             m360 = t108;
             break;
            }
           }
           m365 = m360;
          }
          u64 t109 = (u64)(v150 + (v148 << 2));
          if (!(t109 == m365)) {
           u32 v152 = At<u32>((void*)m365, 0x0);
           if (v152 <= v149) {
            u64 v153 = At<u64>((void*)v140, 0xC0);
            if (!(v153 == 0)) {
             u64 t110 = (u64)(m365 - v150);
             u64 t111 = (u64)(v153 + (t110 << 1));
             At<u32>((void*)t111, 0x0) = 0x447A0000;
             At<u16>((void*)t111, 0x5) = 0x0;
            }
           }
          }
          if ((u64)((u64)l18 + 0x14) != t101) {
           l18 = (u64)((u64)l18 + 0x14);
           continue;
          } else {
           break;
          }
         }
        }
       }
       m383 = y20;
      }
      m388 = m383;
     }
     m393 = m388;
    }
    m398 = m393;
   }
   m400 = m398;
  }
  tail17:;
  u64 v154 = At<u64>(a1, 0x6F02E0);
  f32 v155 = At<f32>((void*)v154, 0x4);
  u32 v156 = (u32)(s8)self->mUnk3C8;
  f32 m418;
  if ((s32)v156 <= (s32)0x0u) {
   u64 v157 = At<u64>(a1, 0x6F0268);
   u64 v158 = At<u64>((void*)v157, 0x20);
   f32 m415;
   if (v158 == 0) {
    goto tail20;
   }
   {
    u64 v159 = At<u64>((void*)v158, 0xF0);
    u64 v160 = (u64)(s32)At<u32>((void*)v158, 0xE8);
    u64 m404;
    u64 m409;
    if ((u32)v160 == 0) {
     m404 = v159;
     goto tail21;
    }
    {
     u64 t112 = (u64)(v160 << 2);
     u64 l21 = v159;
     u64 l22 = t112;
     for (;;) {
      u32 v161 = At<u32>((void*)l21, 0x0);
      if (v161 == 0x7BC4824Bu) {
       m404 = l21;
       goto tail21;
      } else {
       u64 t113 = (u64)(l22 - 0x4ull);
       if (l22 != 0x4ull) {
        u64 nl21 = (u64)((u64)l21 + 0x4);
        u64 nl22 = t113;
        l21 = nl21;
        l22 = nl22;
        continue;
       } else {
        break;
       }
      }
     }
     m409 = (u64)(u64)G_71013CE3C0;
     goto tail22;
    }
    tail21:;
    {
     u64 t114 = (u64)(v159 + (v160 << 2));
     u64 m405;
     if (m404 == t114) {
      m405 = (u64)(u64)G_71013CE3C0;
     } else {
      u64 v162 = At<u64>((void*)v158, 0xB0);
      u64 t115 = (u64)(m404 - v159);
      u64 t116 = (u64)(v162 + t115);
      m405 = t116;
     }
     m409 = m405;
    }
    tail22:;
    u32 v163 = At<u32>((void*)m409, 0x0);
    if ((u32)(v163 + 0x1u) == 0) {
     goto tail20;
    }
    u64 t117 = (u64)((u64)v163 & 0x1FFFFull);
    u64 t118 = (u64)((u64)(u64)a1 + (t117 << 4));
    u64 t119 = (u64)((u8*)t118) + 0x570160ull;
    u64 v164 = At<u64>((void*)t119, 0x0);
    if (v164 == 0) {
     goto tail20;
    }
    u32 v165 = At<u32>((void*)v164, 0x18);
    if (v165 != v163) {
     goto tail20;
    }
    u32 v166 = (u32)At<u8>((void*)v164, 0x1C);
    u32 t120 = (u32)(v166 & 0x6u);
    if (t120 != 0x2u) {
     goto tail20;
    }
    u64 v167 = At<u64>((void*)v164, 0x0);
    u64 v168 = At<u64>((void*)v167, 0x10);
    u64 r21 = ((u64 (*)(u64, u64, u64, f32, f32, f32))v168)(v164, m400, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2));
    if ((u32)r21 != 0x7BC4824Bu) {
     goto tail20;
    }
    u64 v169 = At<u64>((void*)v164, 0x0);
    u64 v170 = At<u64>((void*)v169, 0x10);
    u64 r22 = ((u64 (*)(u64))v170)(v164);
    if ((u32)r22 != 0x7BC4824Bu) {
     goto tail20;
    }
    u32 v171 = (u32)At<u8>((void*)v164, 0x664);
    if (!(v171 != 0)) {
     goto tail20;
    }
    m415 = v155;
    goto tail24;
   }
   tail20:;
   {
    f32 t121 = -(v155);
    m415 = t121;
   }
   tail24:;
   m418 = m415;
  } else {
   m418 = v155;
  }
  f32 v172 = At<f32>(self, 0x3C0);
  u64 v173 = self->mUnk30;
  f32 t122 = m418 + v172;
  At<f32>(self, 0x3C0) = t122;
  u32 v174 = At<u32>((void*)v173, 0x118);
  f32 m421;
  if (v174 == 0) {
   m421 = 0.0f;
  } else {
   u32 t123 = (u32)(v174 - 0x1u);
   u64 v175 = At<u64>((void*)v173, 0x120);
   u64 t124 = (u64)((u64)(s64)(s32)t123 * (u64)(s64)(s32)0x1Cu);
   u64 t125 = (u64)((u8*)v175) + t124;
   f32 v176 = At<f32>((void*)t125, 0x0);
   m421 = v176;
  }
  f32 t126 = 0.0f - t122;
  f32 t127 = (t126 >= 0.0f) ? 0.0f : t122;
  f32 t128 = t127 - m421;
  f32 t129 = (t128 >= 0.0f) ? m421 : t127;
  At<f32>(self, 0x3C0) = t129;
  f32 r23 = Fn_EvaluateCurveRaw((u8*)v173 + 0x108, 0x0, JUNK_X(2), t129, t128, m421);
  u32 v177 = (u32)(s8)At<u8>((void*)v173, 0x132);
  f32 m439;
  if (v177 == 0x1u) {
   f32 v178 = At<f32>((void*)v173, 0x128);
   f32 t130 = v178 - r23;
   f32 v179 = At<f32>((void*)v173, 0x12C);
   f32 t131 = (t130 >= 0.0f) ? v178 : r23;
   f32 t132 = t131 - v179;
   f32 t133 = (t132 >= 0.0f) ? v179 : t131;
   m439 = t133;
  } else {
   f32 m434;
   if (v177 == 0x2u) {
    f32 v180 = At<f32>((void*)v173, 0x12C);
    f32 v181 = At<f32>((void*)v173, 0x128);
    f32 t134 = v180 - v181;
    f32 m430;
    if (!(t134 > 0.0f)) {
     m430 = v181;
    } else {
     f32 t135 = v180 + 1.1920928955078125e-07f;
     f32 m426;
     if (r23 > t135) {
      f32 t136 = r23 - v180;
      f32 t137 = t136 / t134;
      u32 t138 = (u32)(t137 != t137 ? 0 : t137 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t137 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t137);
      u32 t139 = (u32)(t138 + 0x1u);
      f32 t140 = (f32)(s32)t139;
      f32 t141 = __builtin_elementwise_fma(-(t134), t140, r23);
      m426 = t141;
     } else {
      f32 t142 = v181 + -1.1920928955078125e-07f;
      f32 m423;
      if (!(r23 < t142)) {
       m423 = r23;
      } else {
       f32 t143 = r23 - v181;
       f32 t144 = t143 / t134;
       u32 t145 = (u32)(t144 != t144 ? 0 : t144 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t144 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t144);
       u32 t146 = (u32)(((s32)(t145 - 0x0u) < 0) ? -t145 : t145);
       u32 t147 = (u32)(t146 + 0x1u);
       f32 t148 = (f32)(s32)t147;
       f32 t149 = __builtin_elementwise_fma(t134, t148, r23);
       m423 = t149;
      }
      m426 = m423;
     }
     m430 = m426;
    }
    m434 = m430;
   } else {
    m434 = r23;
   }
   m439 = m434;
  }
  u32 v182 = self->mUnkC0;
  f32 t150 = 0.0f - m439;
  f32 t151 = (t150 >= 0.0f) ? 0.0f : m439;
  f32 t152 = t151 + -1.0f;
  f32 t153 = (t152 >= 0.0f) ? 1.0f : t151;
  At<f32>(self, 0x3BC) = t153;
  if (!((u32)(v182 + 0x1u) == 0)) {
   u64 t154 = (u64)((u64)v182 & 0x1FFFFull);
   u64 t155 = (u64)((u64)(u64)a1 + (t154 << 4));
   u64 t156 = (u64)((u8*)t155) + 0x570160ull;
   u64 v183 = At<u64>((void*)t156, 0x0);
   if (!(v183 == 0)) {
    u32 v184 = At<u32>((void*)v183, 0x18);
    if (!(v184 != v182)) {
     u32 v185 = (u32)At<u8>((void*)v183, 0x1C);
     u32 t157 = (u32)(v185 & 0x6u);
     if (!(t157 != 0x2u)) {
      u64 v186 = At<u64>((void*)v183, 0x0);
      u64 v187 = At<u64>((void*)v186, 0x10);
      u64 r24 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v187)(v183, t153, t152, t150, JUNK_S(3), JUNK_S(4));
      if (!((u32)r24 != 0xF29B7124u)) {
       u64 v188 = self->mUnk20;
       u32 v189 = At<u32>((void*)v183, 0x160);
       new ((frame + 0x8)) Result(Fn_7100068FD0(a1, v188, (u64)v189));
       u64 v190 = At<u64>(frame, 0x8);
       u64 v191 = At<u64>(frame, 0x10);
       self->mUnkA8 = v190;
       self->mUnkB0 = v191;
       u32 v192 = At<u32>(frame, 0x18);
       self->mUnkB8 = v192;
      }
     }
    }
   }
  }
 } else {
  self->mUnk3DC = 0x0;
 }
 u32 v193 = (u32)self->mUnk3DC;
 f32 m452;
 if (v48 != v193) {
  At<u32>(self, 0x3AC) = 0x0;
  m452 = 0.0f;
 } else {
  f32 v194 = At<f32>(self, 0x3AC);
  m452 = v194;
 }
 u32 t158 = (u32)((v193 == 0x0u) ? 1 : 0);
 u64 t159 = (u64)(G_71013BF4B8) + ((u64)(u32)t158 << 2);
 f32 v195 = At<f32>((void*)t159, 0x0);
 f32 t160 = m452 / v195;
 f32 t161 = t160 + -1.0f;
 f32 t162 = (t161 >= 0.0f) ? 1.0f : t160;
 u64 v196 = At<u64>(a1, 0x6F0298);
 f32 t163 = 1.0f - t162;
 u64 v197 = At<u64>((void*)v196, 0x8);
 u64 v198 = At<u64>((void*)v197, 0x1A0);
 f32 t164 = (v193 == 0x0u) ? t162 : t163;
 At<f32>((void*)v198, 0x1F98) = t164;
 u64 v199 = At<u64>(a1, 0x6F0298);
 u64 v200 = At<u64>((void*)v199, 0x8);
 u64 v201 = At<u64>((void*)v200, 0x1C8);
 if (!(v201 == 0)) {
  u64 v202 = At<u64>((void*)v201, 0x0);
  u64 v203 = At<u64>((void*)v202, 0x30);
  ((void (*)(u64, f32, f32, f32, f32, f32))v203)(v201, t164, t163, JUNK_S(2), JUNK_S(3), JUNK_S(4));
 }
 f32 v204 = At<f32>(self, 0x3AC);
 f32 t165 = v204 + f0;
 u32 v205 = (u32)self->mUnk3D5;
 At<f32>(self, 0x3AC) = t165;
 u64 v206 = At<u64>(a1, 0x6F0298);
 u64 v207 = At<u64>((void*)v206, 0x8);
 u64 v208 = At<u64>((void*)v207, 0x190);
 u32 m465;
 u32 m467;
 u64 m463;
 u64 m466;
 u32 m462;
 u64 m461;
 if (v208 != 0) {
  self->mUnk3D5 = 0x0;
  u64 v209 = At<u64>((void*)v207, 0x190);
  u64 v210 = At<u64>((void*)v209, 0x708);
  u32 m459;
  u64 m458;
  if (v210 == 0) {
   m459 = 0x0;
   m458 = v210;
  } else {
   u64 v211 = At<u64>((void*)v210, 0x0);
   u64 v212 = At<u64>((void*)v211, 0x10);
   u64 r27 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v212)(v210, t165, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
   if (!((u32)r27 != 0xC368AC8Bu)) {
    u64 v214 = At<u64>((void*)v209, 0x708);
    u64 v215 = At<u64>((void*)v214, 0x8);
    u64 v216 = (u64)(s32)At<u32>((void*)v215, 0x8);
    u64 t166 = (u64)(G_71013D5F84) + v216;
    u32 v217 = (u32)At<u8>((void*)t166, 0x0);
    m465 = v217;
    m463 = r27;
    goto tail25;
   }
   u32 v213 = (u32)self->mUnk3D5;
   m459 = v213;
   m458 = r27;
  }
  m462 = m459;
  m461 = m458;
 } else {
  u64 r28 = Fn_IsGlobalFlagBSet(a1);
  if ((((u32)r28 >> 0) & 1) != 0) {
   m465 = 0x2;
   m463 = r28;
   goto tail25;
  }
  u64 r29 = Fn_IsAnyGlobalFlagSet(a1);
  if ((((u32)r29 >> 0) & 1) != 0) {
   m465 = 0x1;
   m463 = r29;
   goto tail25;
  }
  self->mUnk3D5 = 0x0;
  m462 = 0x0;
  m461 = r29;
 }
 m467 = m462;
 m466 = m461;
 goto tail27;
 tail25:;
 {
  self->mUnk3D5 = (u8)m465;
  m467 = m465;
  m466 = m463;
 }
 tail27:;
 if (m467 != v205) {
  u32 t167 = (u32)(m467 - 0x1u);
  u32 t168 = (u32)(t167 & 0xFFu);
  if (!(t168 > 0x1u)) {
   At<u32>(self, 0x3B0) = 0x0;
  }
 }
 u32 v218 = (u32)self->mUnk3D4;
 u32 m535;
 u64 m534;
 if (m467 != v218) {
  u64 r30 = Fn_710025A340(a1);
  u64 m493;
  u64 m490;
  if ((((u32)r30 >> 0) & 1) != 0) {
   m493 = 0x1;
   m490 = r30;
  } else {
   u64 v219 = At<u64>(a1, 0x6F0268);
   u64 v220 = At<u64>((void*)v219, 0x20);
   u64 m489;
   u64 m486;
   if (v220 == 0) {
    m489 = v220;
    m486 = r30;
   } else {
    u64 v221 = At<u64>((void*)v220, 0xF0);
    u64 v222 = (u64)(s32)At<u32>((void*)v220, 0xE8);
    u64 m470;
    u64 m475;
    if ((u32)v222 == 0) {
     m470 = v221;
     goto tail28;
    }
    {
     u64 t169 = (u64)(v222 << 2);
     u64 l23 = v221;
     u64 l24 = t169;
     for (;;) {
      u32 v223 = At<u32>((void*)l23, 0x0);
      if (v223 == 0x387CD84Eu) {
       m470 = l23;
       goto tail28;
      } else {
       u64 t170 = (u64)(l24 - 0x4ull);
       if (l24 != 0x4ull) {
        u64 nl23 = (u64)((u64)l23 + 0x4);
        u64 nl24 = t170;
        l23 = nl23;
        l24 = nl24;
        continue;
       } else {
        break;
       }
      }
     }
     m475 = (u64)(u64)G_71013CE3C0;
     goto tail29;
    }
    tail28:;
    {
     u64 t171 = (u64)(v221 + (v222 << 2));
     u64 m471;
     if (m470 == t171) {
      m471 = (u64)(u64)G_71013CE3C0;
     } else {
      u64 v224 = At<u64>((void*)v220, 0xB0);
      u64 t172 = (u64)(m470 - v221);
      u64 t173 = (u64)(v224 + t172);
      m471 = t173;
     }
     m475 = m471;
    }
    tail29:;
    u32 v225 = At<u32>((void*)m475, 0x0);
    u32 m485;
    u64 m479;
    u64 m482;
    if ((u32)(v225 + 0x1u) == 0) {
     m479 = r30;
     goto tail30;
    }
    {
     u64 t174 = (u64)((u64)v225 & 0x1FFFFull);
     u64 t175 = (u64)((u64)(u64)a1 + (t174 << 4));
     u64 t176 = (u64)((u8*)t175) + 0x570160ull;
     u64 v226 = At<u64>((void*)t176, 0x0);
     if (v226 == 0) {
      m479 = r30;
      goto tail30;
     }
     u32 v227 = At<u32>((void*)v226, 0x18);
     if (v227 != v225) {
      m479 = r30;
      goto tail30;
     }
     u32 v228 = (u32)At<u8>((void*)v226, 0x1C);
     u32 t177 = (u32)(v228 & 0x6u);
     if (t177 != 0x2u) {
      m479 = r30;
      goto tail30;
     }
     u64 v229 = At<u64>((void*)v226, 0x0);
     u64 v230 = At<u64>((void*)v229, 0x10);
     u64 r31 = ((u64 (*)(u64))v230)(v226);
     if ((u32)r31 != 0x387CD84Eu) {
      m479 = r31;
      goto tail30;
     }
     u64 v231 = At<u64>((void*)v226, 0x0);
     u64 v232 = At<u64>((void*)v231, 0x10);
     u64 r32 = ((u64 (*)(u64))v232)(v226);
     if ((u32)r32 != 0x387CD84Eu) {
      m479 = r32;
      goto tail30;
     }
     u32 v233 = At<u32>((void*)v226, 0x1B0);
     u32 t178 = (u32)(((u32)(v233 & 0xFFFFFFFDu) == 0) ? 1 : 0);
     m485 = t178;
     m482 = r32;
     goto tail32;
    }
    tail30:;
    {
     m485 = 0x0;
     m482 = m479;
    }
    tail32:;
    m489 = (u64)m485;
    m486 = m482;
   }
   m493 = m489;
   m490 = m486;
  }
  u32 t179 = (u32)(m467 - 0x1u);
  u32 t180 = (u32)(t179 & 0xFFu);
  u32 m532;
  u64 m530;
  if (t180 < 0x2u) {
   goto tail33;
  }
  {
   f32 v234 = At<f32>(self, 0x3B0);
   u32 m494;
   u32 m514;
   u64 m512;
   if (v234 == 0.0f) {
    goto tail33;
   }
   {
    u32 v235 = (u32)At<u8>((void*)v207, 0x134);
    u64 v236 = At<u64>((void*)v207, 0x190);
    u32 v237 = (u32)self->mUnk3D5;
    u32 t181 = (u32)(((v235 == 0x0u) ? v236 == 0x0ull : 0) ? (u32)m493 : 0x0u + 1);
    if (!(t181 != 0x1u)) {
     self->mUnk3D4 = (u8)v237;
     m494 = v237;
     goto tail34;
    }
    m514 = v237;
    m512 = m490;
    goto tail35;
   }
   tail34:;
   {
    At<u64>(self, 0x3B0) = 0x0;
    At<u32>(self, 0x3C0) = 0x0;
    At<u64>(self, 0x3B8) = 0x3F80000000000000;
    u64 v238 = self->mUnk90;
    u32 m509;
    u64 m507;
    if (v238 == 0) {
     m509 = m494;
     m507 = m490;
    } else {
     u64 m503;
     f32 l25 = v234;
     u64 l26 = m490;
     u64 l27 = v238;
     for (;;) {
      u64 v239 = At<u64>((void*)l27, 0x18);
      u64 v240 = At<u64>((void*)l27, 0x20);
      u64 v241 = At<u64>((void*)l27, 0x28);
      u64 t182 = (u64)(v239 + (u64)((s64)v241 >> 1));
      u64 m497;
      if ((((u32)v241 >> 0) & 1) == 0) {
       m497 = v240;
      } else {
       u64 v242 = At<u64>((void*)t182, 0x0);
       u64 t183 = (u64)((u8*)v242) + v240;
       u64 v243 = At<u64>((void*)t183, 0x0);
       m497 = v243;
      }
      u64 v244 = At<u64>((void*)l27, 0x10);
      f32 r33 = ((f32 (*)(u64, void*, u64, f32))m497)(t182, a1, (u64)m494, l25);
      u64 xj33_0 = JUNK_X(0);
      if (v244 != 0) {
       f32 nl25 = r33;
       u64 nl26 = xj33_0;
       u64 nl27 = v244;
       l25 = nl25;
       l26 = nl26;
       l27 = nl27;
       continue;
      } else {
       m503 = xj33_0;
       break;
      }
     }
     u32 v245 = (u32)self->mUnk3D5;
     m509 = v245;
     m507 = m503;
    }
    m514 = m509;
    m512 = m507;
   }
   tail35:;
   m532 = m514;
   m530 = m512;
   goto tail36;
  }
  tail33:;
  {
   u32 v246 = (u32)self->mUnk3D5;
   self->mUnk3D4 = (u8)v246;
   if (!(t180 < 0x2u)) {
    At<u64>(self, 0x3B0) = 0x0;
    At<u32>(self, 0x3C0) = 0x0;
    At<u64>(self, 0x3B8) = 0x3F80000000000000;
   }
   u64 v247 = self->mUnk90;
   u32 m528;
   u64 m526;
   if (v247 == 0) {
    m528 = v246;
    m526 = m490;
   } else {
    u64 m523;
    u64 l28 = m490;
    u64 l29 = v247;
    for (;;) {
     u64 v248 = At<u64>((void*)l29, 0x18);
     u64 v249 = At<u64>((void*)l29, 0x20);
     u64 v250 = At<u64>((void*)l29, 0x28);
     u64 t184 = (u64)(v248 + (u64)((s64)v250 >> 1));
     u64 m517;
     if ((((u32)v250 >> 0) & 1) == 0) {
      m517 = v249;
     } else {
      u64 v251 = At<u64>((void*)t184, 0x0);
      u64 t185 = (u64)((u8*)v251) + v249;
      u64 v252 = At<u64>((void*)t185, 0x0);
      m517 = v252;
     }
     u64 v253 = At<u64>((void*)l29, 0x10);
     ((void (*)(u64, void*, u32, f32))m517)(t184, a1, (u64)v246, JUNK_S(0));
     u64 xj34_0 = JUNK_X(0);
     if (v253 != 0) {
      u64 nl28 = xj34_0;
      u64 nl29 = v253;
      l28 = nl28;
      l29 = nl29;
      continue;
     } else {
      m523 = xj34_0;
      break;
     }
    }
    u32 v254 = (u32)self->mUnk3D5;
    m528 = v254;
    m526 = m523;
   }
   m532 = m528;
   m530 = m526;
  }
  tail36:;
  m535 = m532;
  m534 = m530;
 } else {
  m535 = m467;
  m534 = m466;
 }
 u32 v255 = (u32)self->mUnk3D4;
 f32 m537;
 if (m535 != v255) {
  f32 v256 = At<f32>(self, 0x3B0);
  f32 t186 = v256 - f0;
  f32 t187 = 0.0f - t186;
  f32 t188 = (t187 >= 0.0f) ? 0.0f : t186;
  m537 = t188;
  goto tail37;
 }
 {
  u32 t189 = (u32)(m535 - 0x1u);
  u32 t190 = (u32)(t189 & 0xFFu);
  if (!(t190 > 0x1u)) {
   f32 v257 = At<f32>(self, 0x3B0);
   f32 t191 = v257 + f0;
   f32 v258 = G_71013BECC4;
   f32 t192 = v258 - t191;
   f32 t193 = (t192 >= 0.0f) ? t191 : v258;
   m537 = t193;
   goto tail37;
  }
  goto tail38;
 }
 tail37:;
 {
  At<f32>(self, 0x3B0) = m537;
 }
 tail38:;
 f32 v259 = self->mUnk3CC;
 f32 t194 = __builtin_fabsf(v259);
 f32 v260 = G_71013BEEAC;
 f32 m558;
 f32 m559;
 f32 m560;
 if (!(t194 < v260)) {
  f32 v261 = G_71013BECC4;
  f32 t195 = __builtin_elementwise_fma(v259, v261, 0.0f);
  m558 = t195;
  m559 = v261;
  m560 = 0.0f;
 } else {
  u64 v262 = At<u64>(a1, 0x10);
  u64 v263 = At<u64>((void*)v262, 0x8);
  u64 t196 = (u64)((u8*)v263) + 0x7F5D0ull;
  u64 v264 = At<u64>((void*)t196, 0x0);
  u64 v265 = At<u64>((void*)v264, 0x1A0);
  f32 m550;
  f32 m553;
  f32 m554;
  f32 m555;
  if (v265 == 0) {
   f32 v266 = At<f32>(self, 0x3B4);
   m550 = v266;
   goto tail39;
  }
  {
   u64 t197 = (u64)((u8*)v265) + 0x213Cull;
   u32 v267 = (u32)At<u8>((void*)t197, 0x0);
   f32 m542;
   f32 m545;
   f32 m546;
   f32 m547;
   if (((v267 >> 0) & 1) != 0) {
    f32 v268 = At<f32>(self, 0x3B4);
    m542 = v268;
    goto tail40;
   } else {
    f32 v269 = At<f32>(self, 0x3B4);
    u32 v270 = (u32)At<u8>((void*)v265, 0x98);
    if (((v270 >> 3) & 1) != 0) {
     m542 = v269;
     goto tail40;
    } else {
     u32 v271 = At<u32>((void*)v265, 0x2128);
     if (v271 == 0) {
      m550 = v269;
      goto tail39;
     } else {
      m542 = v269;
      goto tail40;
     }
    }
   }
   tail40:;
   {
    f32 t198 = m542 + f0;
    f32 v272 = G_71013BECC4;
    f32 t199 = v272 - t198;
    f32 t200 = (t199 >= 0.0f) ? t198 : v272;
    m545 = t200;
    m546 = v272;
    m547 = t199;
   }
   m553 = m545;
   m554 = m546;
   m555 = m547;
   goto tail43;
  }
  tail39:;
  {
   f32 t201 = m550 - f0;
   f32 t202 = 0.0f - t201;
   f32 t203 = (t202 >= 0.0f) ? 0.0f : t201;
   m553 = t203;
   m554 = 0.0f;
   m555 = t202;
  }
  tail43:;
  m558 = m553;
  m559 = m554;
  m560 = m555;
 }
 At<f32>(self, 0x3B4) = m558;
 u64 v273 = At<u64>(a1, 0x6F0268);
 u64 v274 = At<u64>((void*)v273, 0x20);
 f32 m578;
 u64 m576;
 u64 m581;
 if (v274 == 0) {
  m576 = m534;
  goto tail44;
 }
 {
  u64 v275 = At<u64>((void*)v274, 0xF0);
  u64 v276 = (u64)(s32)At<u32>((void*)v274, 0xE8);
  u64 m564;
  u64 m569;
  if ((u32)v276 == 0) {
   m564 = v275;
   goto tail45;
  }
  {
   u64 t204 = (u64)(v276 << 2);
   u64 l30 = v275;
   u64 l31 = t204;
   for (;;) {
    u32 v277 = At<u32>((void*)l30, 0x0);
    if (v277 == 0x7BC4824Bu) {
     m564 = l30;
     goto tail45;
    } else {
     u64 t205 = (u64)(l31 - 0x4ull);
     if (l31 != 0x4ull) {
      u64 nl30 = (u64)((u64)l30 + 0x4);
      u64 nl31 = t205;
      l30 = nl30;
      l31 = nl31;
      continue;
     } else {
      break;
     }
    }
   }
   m569 = (u64)(u64)G_71013CE3C0;
   goto tail46;
  }
  tail45:;
  {
   u64 t206 = (u64)(v275 + (v276 << 2));
   u64 m565;
   if (m564 == t206) {
    m565 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v278 = At<u64>((void*)v274, 0xB0);
    u64 t207 = (u64)(m564 - v275);
    u64 t208 = (u64)(v278 + t207);
    m565 = t208;
   }
   m569 = m565;
  }
  tail46:;
  u32 v279 = At<u32>((void*)m569, 0x0);
  if ((u32)(v279 + 0x1u) == 0) {
   m576 = m534;
   goto tail44;
  }
  u64 t209 = (u64)((u64)v279 & 0x1FFFFull);
  u64 t210 = (u64)((u64)(u64)a1 + (t209 << 4));
  u64 t211 = (u64)((u8*)t210) + 0x570160ull;
  u64 v280 = At<u64>((void*)t211, 0x0);
  if (v280 == 0) {
   m576 = m534;
   goto tail44;
  }
  u32 v281 = At<u32>((void*)v280, 0x18);
  if (v281 != v279) {
   m576 = m534;
   goto tail44;
  }
  u32 v282 = (u32)At<u8>((void*)v280, 0x1C);
  u32 t212 = (u32)(v282 & 0x6u);
  if (t212 != 0x2u) {
   m576 = m534;
   goto tail44;
  }
  u64 v283 = At<u64>((void*)v280, 0x0);
  u64 v284 = At<u64>((void*)v283, 0x10);
  ((void (*)(u64, f32, f32, f32, f32, f32))v284)(v280, m558, m559, m560, JUNK_S(3), JUNK_S(4));
  u64 xj35_0 = JUNK_X(0);
  if ((u32)xj35_0 != 0x7BC4824Bu) {
   m576 = xj35_0;
   goto tail44;
  }
  u64 v285 = At<u64>((void*)v280, 0x0);
  u64 v286 = At<u64>((void*)v285, 0x10);
  u64 r36 = ((u64 (*)(u64))v286)(v280);
  if ((u32)r36 != 0x7BC4824Bu) {
   m576 = r36;
   goto tail44;
  }
  u32 v287 = (u32)At<u8>((void*)v280, 0x664);
  if (!(v287 != 0)) {
   m576 = r36;
   goto tail44;
  }
  f32 v288 = At<f32>(self, 0x3B8);
  f32 t213 = v288 + f0;
  f32 v289 = G_71013BECC4;
  f32 t214 = v289 - t213;
  f32 t215 = (t214 >= 0.0f) ? t213 : v289;
  m578 = t215;
  m581 = r36;
  goto tail52;
 }
 tail44:;
 {
  f32 v290 = At<f32>(self, 0x3B8);
  f32 t216 = v290 - f0;
  f32 t217 = 0.0f - t216;
  f32 t218 = (t217 >= 0.0f) ? 0.0f : t216;
  m578 = t218;
  m581 = m576;
 }
 tail52:;
 f32 v291 = At<f32>(self, 0x3B0);
 At<f32>(self, 0x3B8) = m578;
 f32 v292 = G_71013BECC4;
 f32 t219 = v291 / v292;
 f32 v293 = At<f32>(self, 0x3B4);
 u64 v294 = At<u64>(a1, 0x6F0270);
 u64 v295 = At<u64>((void*)v294, 0x20);
 f32 v296 = At<f32>(self, 0x3BC);
 u64 t220 = (u64)((u8*)v295) + 0x6F0178ull;
 u64 v297 = At<u64>((void*)t220, 0x0);
 u64 v298 = (u64)(s32)At<u32>((void*)v297, 0x310);
 f32 t221 = v293 / v292;
 At<f32>(frame, 0x8) = t219;
 At<f32>(frame, 0xC) = t221;
 f32 t222 = m578 / v292;
 At<f32>(frame, 0x10) = t222;
 At<f32>(frame, 0x14) = v296;
 u64 m598;
 if ((u32)v298 == 0) {
  m598 = m581;
 } else {
  u64 v299 = At<u64>((void*)v297, 0x318);
  u64 t223 = (u64)(v299 + (v298 << 4));
  u64 m596;
  f32 l32 = t222;
  u64 l33 = m581;
  u64 l34 = v299;
  for (;;) {
   u64 v300 = At<u64>((void*)l34, 0x0);
   u64 m594;
   if (v300 == 0) {
    m594 = l33;
   } else {
    u64 v301 = At<u64>((void*)v300, 0x10);
    u64 m591;
    if (v301 == 0) {
     m591 = l33;
    } else {
     u64 m587;
     f32 l35 = l32;
     u64 l36 = l33;
     u64 l37 = v301;
     for (;;) {
      f32 r37 = Fn_710006525C(l37, a1, (frame + 0x8));
      u64 xj37_0 = JUNK_X(0);
      u64 v302 = At<u64>((void*)l37, 0x50);
      if (v302 != 0) {
       f32 nl35 = r37;
       u64 nl36 = xj37_0;
       u64 nl37 = v302;
       l35 = nl35;
       l36 = nl36;
       l37 = nl37;
       continue;
      } else {
       m587 = xj37_0;
       break;
      }
     }
     m591 = m587;
    }
    m594 = m591;
   }
   if ((u64)((u64)l34 + 0x10) != t223) {
    u64 nl33 = m594;
    u64 nl34 = (u64)((u64)l34 + 0x10);
    l33 = nl33;
    l34 = nl34;
    continue;
   } else {
    m596 = m594;
    break;
   }
  }
  m598 = m596;
 }
 return m598;
}
