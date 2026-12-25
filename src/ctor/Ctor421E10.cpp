// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D09BA[] __asm__("g_71013D09BA");
extern u8 G_71017C28C8[] __asm__("g_71017C28C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_FindEntity3DCD40(u64, void*) __asm__("_Z16FindEntity3DCD40RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedPart2DBCD0(void*, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");
u64 Fn_Init422928(u64, void*, void*) __asm__("_Z10Init422928P9Obj422928PhS1_");
Result Fn_MakeShared7D2E50(u64) __asm__("_Z16MakeShared7D2E50P9Src7D2E50");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj421E10 {
 u8 mPad0[0x6F0268];
 u64 mUnk6F0268;  // 0x6F0268
 u8 mPad6F0270[0x28];
 u64 mUnk6F0298;  // 0x6F0298
};

struct Ret421E10 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
};

Ret421E10 Fn_7100421E10(Obj421E10* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100421E10");

// 0x7100421E10
Ret421E10 Fn_7100421E10(Obj421E10* self, u8* a1, u8* a2, u8* a3) {
 alignas(8) u8 frame[0x18];
 Ret421E10 ret;
 u64 v0 = (u64)Got_7101822E08;
 At<u64>(&ret, 0x0) = 0x0;
 ret.mUnk08 = v0;
 __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 u32 v1 = At<u32>(a2, 0x14);
 u32 m550;
 u64 m545;
 u64 m542;
 u64 m562;
 if (v1 != 0x5u) {
  u32 t4 = (u32)(v1 - 0x1u);
  if (t4 > 0x7u) {
   m562 = (u64)(u64)self;
   goto tail1;
  } else {
   switch (t4) {
   case 4:
    {
     m562 = (u64)(u64)self;
     goto tail1;
    }
   case 0:
    {
     u64 v2 = At<u64>(a1, 0x20);
     u64 r0 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
     At<u8>((void*)r0, 0x78) = 0x0;
     At<u64>((void*)r0, 0x10) = v2;
     At<u32>((void*)r0, 0x8) = 0x1;
     At<void*>((void*)r0, 0x0) = G_71017C28C8;
     At<u8>((void*)r0, 0x80) = 0x0;
     At<u64>((void*)r0, 0x28) = 0x0;
     At<u32>((void*)r0, 0x30) = 0x0;
     At<u64>((void*)r0, 0x18) = 0x0;
     At<u64>((void*)r0, 0x20) = 0x0;
     u64 v3 = At<u64>((void*)v2, 0x38);
     u64 r1 = Fn_memcpy((u8*)r0 + 0x48, v3, 0x30);
     At<u8>((void*)r0, 0x78) = 0x1;
     u32 v4 = At<u32>((void*)v2, 0x18);
     At<u8>((void*)r0, 0x80) = 0x1;
     At<u32>((void*)r0, 0x7C) = v4;
     u64 v5 = At<u64>(&ret, 0x0);
     u64 m22;
     u64 m19;
     if (v5 == (u64)((u64)r0 + 0x10)) {
      m22 = r0;
      m19 = r1;
     } else {
      u64 v6 = ret.mUnk08;
      u32 m3;
      u32 t6 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m3 = t6;
      u64 m8;
      if ((s32)m3 <= (s32)0x0u) {
       u64 v7 = ret.mUnk08;
       u64 v8 = At<u64>((void*)v7, 0x0);
       u64 v9 = At<u64>((void*)v8, 0x8);
       u64 r2 = ((u64 (*)(u64))v9)(v7);
       m8 = r2;
      } else {
       m8 = r1;
      }
      At<void*>(&ret, 0x0) = (u8*)r0 + 0x10;
      ret.mUnk08 = r0;
      __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m22 = v0;
      m19 = m8;
     }
     u32 m26;
     u32 t14 = __atomic_sub_fetch((u32*)((u8*)m22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m26 = t14;
     m550 = m26;
     m545 = m22;
     m542 = m19;
     goto tail0;
    }
   case 7:
    {
     u64 v10 = At<u64>(a1, 0x20);
     u64 v11 = At<u64>((void*)v10, 0xF0);
     u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
     u64 m30;
     u64 m37;
     if ((u32)v12 == 0) {
      m30 = v11;
      goto tail3;
     }
     {
      u64 t17 = (u64)(v12 << 2);
      u64 l0 = v11;
      u64 l1 = t17;
      for (;;) {
       u32 v13 = At<u32>((void*)l0, 0x0);
       if (v13 == 0xD5DCB013u) {
        m30 = l0;
        goto tail3;
       } else {
        u64 t18 = (u64)(l1 - 0x4ull);
        if (l1 != 0x4ull) {
         u64 nl0 = (u64)((u64)l0 + 0x4);
         u64 nl1 = t18;
         l0 = nl0;
         l1 = nl1;
         continue;
        } else {
         break;
        }
       }
      }
      m37 = (u64)(u64)G_71013CE3C0;
      goto tail4;
     }
     tail3:;
     {
      u64 t19 = (u64)&((f32*)(v11))[v12];
      u64 m33;
      if (m30 == t19) {
       m33 = (u64)(u64)G_71013CE3C0;
      } else {
       u64 v14 = At<u64>((void*)v10, 0xB0);
       u64 t20 = (u64)(m30 - v11);
       u64 t21 = (u64)(v14 + t20);
       m33 = t21;
      }
      m37 = m33;
     }
     tail4:;
     u32 v15 = At<u32>((void*)m37, 0x0);
     if ((u32)(v15 + 0x1u) == 0) {
      m562 = (u64)(u64)self;
      goto tail1;
     } else {
      u64 t22 = (u64)((u64)v15 & 0x1FFFFull);
      u64 t23 = (u64)((u64)(u64)self + (t22 << 4));
      u64 t24 = (u64)((u8*)t23) + 0x570160ull;
      u64 v16 = At<u64>((void*)t24, 0x0);
      if (v16 == 0) {
       m562 = (u64)(u64)self;
       goto tail1;
      } else {
       u32 v17 = At<u32>((void*)v16, 0x18);
       if (v17 != v15) {
        m562 = (u64)(u64)self;
        goto tail1;
       } else {
        u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
        u32 t25 = (u32)(v18 & 0x6u);
        if (t25 != 0x2u) {
         m562 = (u64)(u64)self;
         goto tail1;
        } else {
         u64 v19 = At<u64>((void*)v16, 0x0);
         u64 v20 = At<u64>((void*)v19, 0x10);
         u64 r3 = ((u64 (*)(u64))v20)(v16);
         if ((u32)r3 != 0xD5DCB013u) {
          m562 = r3;
          goto tail1;
         } else {
          u64 v21 = At<u64>((void*)v16, 0x0);
          u64 v22 = At<u64>((void*)v21, 0x10);
          u64 r4 = ((u64 (*)(u64))v22)(v16);
          if ((u32)r4 != 0xD5DCB013u) {
           m562 = r4;
           goto tail1;
          } else {
           u32 v23 = (u32)At<u8>((void*)v16, 0x23A);
           u64 m104;
           u32 m106;
           u32 m135;
           f32 m98;
           f32 m127;
           f32 m144;
           f32 m99;
           f32 m128;
           f32 m145;
           f32 m95;
           f32 m124;
           f32 m141;
           void* m178;
           u64 m177;
           u64 m195;
           u64 m100;
           u64 m129;
           u64 m174;
           u64 m192;
           if (v23 != 0) {
            goto tail11;
           } else {
            u32 v24 = (u32)At<u8>((void*)v16, 0xEC);
            if (v24 != 0) {
             f32 v25 = At<f32>((void*)v16, 0xE0);
             f32 v26 = At<f32>((void*)v16, 0xE4);
             f32 v27 = At<f32>((void*)v16, 0xE8);
             m144 = v25;
             m145 = v26;
             m141 = v27;
             goto tail14;
            } else {
             goto tail11;
            }
           }
           tail11:;
           {
            u32 v28 = At<u32>((void*)v16, 0xCC);
            u64 m87;
            u32 m89;
            f32 m81;
            f32 m82;
            f32 m78;
            u64 m83;
            if (((v28 >> 31) & 1) == 0) {
             u64 v29 = At<u64>((void*)v16, 0xA8);
             u64 t26 = (u64)&((Stride<16>*)(v29))[(u64)v28];
             u64 v30 = At<u64>((void*)t26, 0x0);
             u64 v31 = At<u64>((void*)t26, 0x8);
             __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             u32 m70;
             f32 m63;
             f32 m64;
             f32 m60;
             u64 m65;
             if (v30 == 0) {
              m70 = 0x0;
              m63 = 0.0f;
              m64 = 0.0f;
              m60 = 0.0f;
              m65 = r4;
             } else {
              u32 v32 = At<u32>((void*)v16, 0xCC);
              u64 v33 = At<u64>((void*)v16, 0xA8);
              u64 t31 = (u64)&((Stride<16>*)(v33))[(u64)v32];
              u64 v34 = At<u64>((void*)t31, 0x0);
              u64 v35 = At<u64>((void*)t31, 0x8);
              __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              u64 v36 = At<u64>((void*)v34, 0x0);
              u64 v37 = At<u64>((void*)v36, 0x38);
              u64 r5 = ((u64 (*)(u64))v37)(v34);
              f32 v38 = At<f32>((void*)r5, 0x0);
              f32 v39 = At<f32>((void*)r5, 0x4);
              f32 v40 = At<f32>((void*)r5, 0x8);
              u32 v41 = (u32)At<u8>((void*)r5, 0xC);
              u32 m48;
              u32 t37 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              m48 = t37;
              u64 m54;
              if ((s32)m48 > (s32)0x0u) {
               m54 = r5;
              } else {
               u64 v42 = At<u64>((void*)v35, 0x0);
               u64 v43 = At<u64>((void*)v42, 0x8);
               u64 r6 = ((u64 (*)(u64))v43)(v35);
               m54 = r6;
              }
              m70 = v41;
              m63 = v38;
              m64 = v39;
              m60 = v40;
              m65 = m54;
             }
             m87 = v31;
             m89 = m70;
             m81 = m63;
             m82 = m64;
             m78 = m60;
             m83 = m65;
            } else {
             __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m87 = v0;
             m89 = 0x0;
             m81 = 0.0f;
             m82 = 0.0f;
             m78 = 0.0f;
             m83 = r4;
            }
            m104 = m87;
            m106 = m89;
            m98 = m81;
            m99 = m82;
            m95 = m78;
            m100 = m83;
            goto tail12;
           }
           tail12:;
           {
            u32 m111;
            u32 t45 = __atomic_sub_fetch((u32*)((u8*)m104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m111 = t45;
            u64 m116;
            if ((s32)m111 <= (s32)0x0u) {
             u64 v44 = At<u64>((void*)m104, 0x0);
             u64 v45 = At<u64>((void*)v44, 0x8);
             u64 r7 = ((u64 (*)(u64))v45)(m104);
             m116 = r7;
            } else {
             m116 = m100;
            }
            m135 = m106;
            m127 = m98;
            m128 = m99;
            m124 = m95;
            m129 = m116;
            goto tail13;
           }
           tail13:;
           {
            if (m135 == 0) {
             m562 = m129;
             goto tail1;
            } else {
             m144 = m127;
             m145 = m128;
             m141 = m124;
             goto tail14;
            }
           }
           tail14:;
           {
            u64 r8 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
            At<u8>((void*)r8, 0x80) = 0x0;
            At<void*>((void*)r8, 0x0) = G_71017C28C8;
            At<u64>((void*)r8, 0x48) = 0x3F800000;
            At<u32>((void*)r8, 0x70) = 0x3F800000;
            u64 v46 = At<u64>(&ret, 0x0);
            At<u64>((void*)r8, 0x10) = 0x0;
            At<u32>((void*)r8, 0x8) = 0x1;
            At<u64>((void*)r8, 0x28) = 0x0;
            At<u32>((void*)r8, 0x30) = 0x0;
            At<u32>((void*)r8, 0x50) = 0x0;
            At<f32>((void*)r8, 0x54) = m144;
            At<u64>((void*)r8, 0x58) = 0x3F80000000000000;
            At<u32>((void*)r8, 0x60) = 0x0;
            At<f32>((void*)r8, 0x64) = m145;
            At<u64>((void*)r8, 0x68) = 0x0;
            At<f32>((void*)r8, 0x74) = m141;
            At<u8>((void*)r8, 0x78) = 0x1;
            At<u64>((void*)r8, 0x18) = 0x0;
            At<u64>((void*)r8, 0x20) = 0x0;
            if (!(v46 == (u64)((u64)r8 + 0x10))) {
             u64 v47 = ret.mUnk08;
             u32 m157;
             u32 t49 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m157 = t49;
             u64 m162;
             if ((s32)m157 <= (s32)0x0u) {
              u64 v48 = ret.mUnk08;
              u64 v49 = At<u64>((void*)v48, 0x0);
              u64 v50 = At<u64>((void*)v49, 0x8);
              u64 r9 = ((u64 (*)(u64))v50)(v48);
              m162 = r9;
             } else {
              m162 = r8;
             }
             m178 = (u8*)r8 + 0x10;
             m177 = r8;
             m174 = m162;
             goto tail15;
            }
            m195 = r8;
            m192 = r8;
            goto tail16;
           }
           tail15:;
           {
            At<void*>(&ret, 0x0) = m178;
            ret.mUnk08 = m177;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m195 = v0;
            m192 = m174;
            goto tail16;
           }
           tail16:;
           {
            u32 m202;
            u32 t57 = __atomic_sub_fetch((u32*)((u8*)m195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m202 = t57;
            m550 = m202;
            m545 = m195;
            m542 = m192;
            goto tail0;
           }
          }
         }
        }
       }
      }
     }
    }
   case 6:
    {
     u64 v51 = self->mUnk6F0298;
     u64 v52 = At<u64>((void*)v51, 0x8);
     u64 v53 = At<u64>((void*)v52, 0x188);
     u64 m204;
     if (v53 != 0) {
      m204 = (u64)((u64)v53 + 0x18);
     } else {
      u64 v54 = At<u64>((void*)v52, 0x190);
      u64 t60 = (u64)((v54 == 0x0ull) ? (u64)((u64)v52 + 0x8) : (u64)((u64)v54 + 0x18));
      m204 = t60;
     }
     u32 v55 = At<u32>((void*)m204, 0x0);
     if ((u32)(v55 + 0x1u) == 0) {
      m562 = (u64)(u64)self;
      goto tail1;
     } else {
      u64 t61 = (u64)((u64)v55 & 0x1FFFFull);
      u64 t62 = (u64)((u64)(u64)self + (t61 << 4));
      u64 t63 = (u64)((u8*)t62) + 0x570160ull;
      u64 v56 = At<u64>((void*)t63, 0x0);
      if (v56 == 0) {
       m562 = (u64)(u64)self;
       goto tail1;
      } else {
       u32 v57 = At<u32>((void*)v56, 0x18);
       if (v57 != v55) {
        m562 = (u64)(u64)self;
        goto tail1;
       } else {
        u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
        u32 t64 = (u32)(v58 & 0x6u);
        if (t64 != 0x2u) {
         m562 = (u64)(u64)self;
         goto tail1;
        } else {
         u64 r10 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
         At<u8>((void*)r10, 0x78) = 0x0;
         At<u64>((void*)r10, 0x10) = v56;
         At<u32>((void*)r10, 0x8) = 0x1;
         At<void*>((void*)r10, 0x0) = G_71017C28C8;
         At<u8>((void*)r10, 0x80) = 0x0;
         At<u64>((void*)r10, 0x28) = 0x0;
         At<u32>((void*)r10, 0x30) = 0x0;
         At<u64>((void*)r10, 0x18) = 0x0;
         At<u64>((void*)r10, 0x20) = 0x0;
         u64 v59 = At<u64>((void*)v56, 0x38);
         u64 r11 = Fn_memcpy((u8*)r10 + 0x48, v59, 0x30);
         At<u8>((void*)r10, 0x78) = 0x1;
         u32 v60 = At<u32>((void*)v56, 0x18);
         At<u8>((void*)r10, 0x80) = 0x1;
         At<u32>((void*)r10, 0x7C) = v60;
         u64 v61 = At<u64>(&ret, 0x0);
         u64 m226;
         u64 m223;
         if (v61 == (u64)((u64)r10 + 0x10)) {
          m226 = r10;
          m223 = r11;
         } else {
          u64 v62 = ret.mUnk08;
          u32 m207;
          u32 t66 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m207 = t66;
          u64 m212;
          if ((s32)m207 <= (s32)0x0u) {
           u64 v63 = ret.mUnk08;
           u64 v64 = At<u64>((void*)v63, 0x0);
           u64 v65 = At<u64>((void*)v64, 0x8);
           u64 r12 = ((u64 (*)(u64))v65)(v63);
           m212 = r12;
          } else {
           m212 = r11;
          }
          At<void*>(&ret, 0x0) = (u8*)r10 + 0x10;
          ret.mUnk08 = r10;
          __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m226 = v0;
          m223 = m212;
         }
         u32 m230;
         u32 t74 = __atomic_sub_fetch((u32*)((u8*)m226 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m230 = t74;
         m550 = m230;
         m545 = m226;
         m542 = m223;
         goto tail0;
        }
       }
      }
     }
    }
   case 2:
    {
     u64 v66 = self->mUnk6F0268;
     u64 v67 = At<u64>((void*)v66, 0x20);
     if (v67 == 0) {
      m562 = (u64)(u64)self;
      goto tail1;
     } else {
      u64 r13 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
      At<u8>((void*)r13, 0x78) = 0x0;
      At<u64>((void*)r13, 0x10) = v67;
      At<u32>((void*)r13, 0x8) = 0x1;
      At<void*>((void*)r13, 0x0) = G_71017C28C8;
      At<u8>((void*)r13, 0x80) = 0x0;
      At<u64>((void*)r13, 0x28) = 0x0;
      At<u32>((void*)r13, 0x30) = 0x0;
      At<u64>((void*)r13, 0x18) = 0x0;
      At<u64>((void*)r13, 0x20) = 0x0;
      u64 v68 = At<u64>((void*)v67, 0x38);
      u64 r14 = Fn_memcpy((u8*)r13 + 0x48, v68, 0x30);
      At<u8>((void*)r13, 0x78) = 0x1;
      u32 v69 = At<u32>((void*)v67, 0x18);
      At<u8>((void*)r13, 0x80) = 0x1;
      At<u32>((void*)r13, 0x7C) = v69;
      u64 v70 = At<u64>(&ret, 0x0);
      u64 m251;
      u64 m248;
      if (v70 == (u64)((u64)r13 + 0x10)) {
       m251 = r13;
       m248 = r14;
      } else {
       u64 v71 = ret.mUnk08;
       u32 m232;
       u32 t78 = __atomic_sub_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m232 = t78;
       u64 m237;
       if ((s32)m232 <= (s32)0x0u) {
        u64 v72 = ret.mUnk08;
        u64 v73 = At<u64>((void*)v72, 0x0);
        u64 v74 = At<u64>((void*)v73, 0x8);
        u64 r15 = ((u64 (*)(u64))v74)(v72);
        m237 = r15;
       } else {
        m237 = r14;
       }
       At<void*>(&ret, 0x0) = (u8*)r13 + 0x10;
       ret.mUnk08 = r13;
       __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m251 = v0;
       m248 = m237;
      }
      u32 m255;
      u32 t86 = __atomic_sub_fetch((u32*)((u8*)m251 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m255 = t86;
      m550 = m255;
      m545 = m251;
      m542 = m248;
      goto tail0;
     }
    }
   case 1:
    {
     u64 v75 = At<u64>(a1, 0x20);
     u64 v76 = At<u64>((void*)v75, 0xF0);
     u64 v77 = (u64)(s32)At<u32>((void*)v75, 0xE8);
     u64 m259;
     u64 m266;
     if ((u32)v77 == 0) {
      m259 = v76;
      goto tail24;
     }
     {
      u64 t89 = (u64)(v77 << 2);
      u64 l2 = v76;
      u64 l3 = t89;
      for (;;) {
       u32 v78 = At<u32>((void*)l2, 0x0);
       if (v78 == 0x8534A75u) {
        m259 = l2;
        goto tail24;
       } else {
        u64 t90 = (u64)(l3 - 0x4ull);
        if (l3 != 0x4ull) {
         u64 nl2 = (u64)((u64)l2 + 0x4);
         u64 nl3 = t90;
         l2 = nl2;
         l3 = nl3;
         continue;
        } else {
         break;
        }
       }
      }
      m266 = (u64)(u64)G_71013CE3C0;
      goto tail25;
     }
     tail24:;
     {
      u64 t91 = (u64)&((f32*)(v76))[v77];
      u64 m262;
      if (m259 == t91) {
       m262 = (u64)(u64)G_71013CE3C0;
      } else {
       u64 v79 = At<u64>((void*)v75, 0xB0);
       u64 t92 = (u64)(m259 - v76);
       u64 t93 = (u64)(v79 + t92);
       m262 = t93;
      }
      m266 = m262;
     }
     tail25:;
     u32 v80 = At<u32>((void*)m266, 0x0);
     if ((u32)(v80 + 0x1u) == 0) {
      m562 = (u64)(u64)self;
      goto tail1;
     } else {
      u64 t94 = (u64)((u64)v80 & 0x1FFFFull);
      u64 t95 = (u64)((u64)(u64)self + (t94 << 4));
      u64 t96 = (u64)((u8*)t95) + 0x570160ull;
      u64 v81 = At<u64>((void*)t96, 0x0);
      if (v81 == 0) {
       m562 = (u64)(u64)self;
       goto tail1;
      } else {
       u32 v82 = At<u32>((void*)v81, 0x18);
       if (v82 != v80) {
        m562 = (u64)(u64)self;
        goto tail1;
       } else {
        u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
        u32 t97 = (u32)(v83 & 0x6u);
        if (t97 != 0x2u) {
         m562 = (u64)(u64)self;
         goto tail1;
        } else {
         u64 v84 = At<u64>((void*)v81, 0x0);
         u64 v85 = At<u64>((void*)v84, 0x10);
         u64 r16 = ((u64 (*)(u64))v85)(v81);
         if ((u32)r16 != 0x8534A75u) {
          m562 = r16;
          goto tail1;
         } else {
          u64 v86 = At<u64>((void*)v81, 0x0);
          u64 v87 = At<u64>((void*)v86, 0x10);
          u64 r17 = ((u64 (*)(u64))v87)(v81);
          if ((u32)r17 != 0x8534A75u) {
           m562 = r17;
           goto tail1;
          } else {
           u64 r18 = Fn_Init422928(v81, self, a2);
           if (r18 == 0) {
            m562 = r18;
            goto tail1;
           } else {
            u64 r19 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
            At<u8>((void*)r19, 0x78) = 0x0;
            At<u64>((void*)r19, 0x10) = r18;
            At<u32>((void*)r19, 0x8) = 0x1;
            At<void*>((void*)r19, 0x0) = G_71017C28C8;
            At<u8>((void*)r19, 0x80) = 0x0;
            At<u64>((void*)r19, 0x28) = 0x0;
            At<u32>((void*)r19, 0x30) = 0x0;
            At<u64>((void*)r19, 0x18) = 0x0;
            At<u64>((void*)r19, 0x20) = 0x0;
            u64 v88 = At<u64>((void*)r18, 0x38);
            u64 r20 = Fn_memcpy((u8*)r19 + 0x48, v88, 0x30);
            At<u8>((void*)r19, 0x78) = 0x1;
            u32 v89 = At<u32>((void*)r18, 0x18);
            At<u8>((void*)r19, 0x80) = 0x1;
            At<u32>((void*)r19, 0x7C) = v89;
            u64 v90 = At<u64>(&ret, 0x0);
            u64 m292;
            u64 m289;
            if (v90 == (u64)((u64)r19 + 0x10)) {
             m292 = r19;
             m289 = r20;
            } else {
             u64 v91 = ret.mUnk08;
             u32 m273;
             u32 t99 = __atomic_sub_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m273 = t99;
             u64 m278;
             if ((s32)m273 <= (s32)0x0u) {
              u64 v92 = ret.mUnk08;
              u64 v93 = At<u64>((void*)v92, 0x0);
              u64 v94 = At<u64>((void*)v93, 0x8);
              u64 r21 = ((u64 (*)(u64))v94)(v92);
              m278 = r21;
             } else {
              m278 = r20;
             }
             At<void*>(&ret, 0x0) = (u8*)r19 + 0x10;
             ret.mUnk08 = r19;
             __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m292 = v0;
             m289 = m278;
            }
            u32 m296;
            u32 t107 = __atomic_sub_fetch((u32*)((u8*)m292 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m296 = t107;
            m550 = m296;
            m545 = m292;
            m542 = m289;
            goto tail0;
           }
          }
         }
        }
       }
      }
     }
    }
   case 5:
    {
     u64 v95 = At<u64>(a1, 0x20);
     u64 r22 = Fn_FindEntity3DCD40(v95, self);
     u64 m352;
     if (r22 == 0) {
      m352 = r22;
     } else {
      u64 r23 = Fn_Init422928(r22, self, a2);
      u64 m343;
      if (r23 == 0) {
       m343 = r23;
      } else {
       u64 r24 = Fn_FindLinkedPart2DBCD0(self, r23);
       u64 m334;
       if (r24 == 0) {
        m334 = r24;
       } else {
        new ((frame + 0x0)) Result(Fn_MakeShared7D2E50(r24));
        u64 v96 = At<u64>(&ret, 0x0);
        u64 v97 = At<u64>(frame, 0x0);
        u64 m314;
        if (v96 == v97) {
         m314 = 0x0;
        } else {
         u64 v98 = ret.mUnk08;
         u32 m298;
         u32 t111 = __atomic_sub_fetch((u32*)((u8*)v98 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m298 = t111;
         u64 m303;
         if ((s32)m298 <= (s32)0x0u) {
          u64 v99 = ret.mUnk08;
          u64 v100 = At<u64>((void*)v99, 0x0);
          u64 v101 = At<u64>((void*)v100, 0x8);
          u64 r26 = ((u64 (*)(u64))v101)(v99);
          m303 = r26;
         } else {
          m303 = 0x0;
         }
         u64 v102 = At<u64>(frame, 0x0);
         u64 v103 = At<u64>(frame, 0x8);
         At<u64>(frame, 0x0) = 0x0;
         At<u64>(frame, 0x8) = v0;
         At<u64>(&ret, 0x0) = v102;
         ret.mUnk08 = v103;
         __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m314 = m303;
        }
        u64 v104 = At<u64>(frame, 0x8);
        u32 m320;
        u32 t119 = __atomic_sub_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m320 = t119;
        u64 m325;
        if ((s32)m320 > (s32)0x0u) {
         m325 = m314;
        } else {
         u64 v105 = At<u64>(frame, 0x8);
         u64 v106 = At<u64>((void*)v105, 0x0);
         u64 v107 = At<u64>((void*)v106, 0x8);
         u64 r27 = ((u64 (*)(u64))v107)(v105);
         m325 = r27;
        }
        m334 = m325;
       }
       m343 = m334;
      }
      m352 = m343;
     }
     m562 = m352;
     goto tail1;
    }
   case 3:
    {
     u32 v108 = (u32)At<u8>(a3, 0x58);
     u64 m498;
     if (v108 == 0) {
      m498 = (u64)(u64)self;
     } else {
      u32 v109 = At<u32>(a3, 0x8);
      u64 m478;
      if ((u32)(v109 + 0x1u) == 0) {
       m478 = (u64)(u64)self;
      } else {
       u64 t122 = (u64)((u64)v109 & 0x1FFFFull);
       u64 t123 = (u64)((u64)(u64)self + (t122 << 4));
       u64 t124 = (u64)((u8*)t123) + 0x570160ull;
       u64 v110 = At<u64>((void*)t124, 0x0);
       u64 m458;
       if (v110 == 0) {
        m458 = (u64)(u64)self;
       } else {
        u32 v111 = At<u32>((void*)v110, 0x18);
        u64 m438;
        if (v111 != v109) {
         m438 = (u64)(u64)self;
        } else {
         u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
         u32 t125 = (u32)(v112 & 0x6u);
         u64 m418;
         if (t125 != 0x2u) {
          m418 = (u64)(u64)self;
         } else {
          u64 v113 = At<u64>((void*)v110, 0x20);
          u64 m398;
          if (v113 == 0) {
           m398 = v113;
          } else {
           new ((frame + 0x0)) Result(Fn_MakeShared7D2E50(v113));
           u64 v114 = At<u64>(&ret, 0x0);
           u64 v115 = At<u64>(frame, 0x0);
           u64 m374;
           if (v114 == v115) {
            m374 = 0x0;
           } else {
            u64 v116 = ret.mUnk08;
            u32 m358;
            u32 t127 = __atomic_sub_fetch((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m358 = t127;
            u64 m363;
            if ((s32)m358 <= (s32)0x0u) {
             u64 v117 = ret.mUnk08;
             u64 v118 = At<u64>((void*)v117, 0x0);
             u64 v119 = At<u64>((void*)v118, 0x8);
             u64 r29 = ((u64 (*)(u64))v119)(v117);
             m363 = r29;
            } else {
             m363 = 0x0;
            }
            u64 v120 = At<u64>(frame, 0x0);
            u64 v121 = At<u64>(frame, 0x8);
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = v0;
            At<u64>(&ret, 0x0) = v120;
            ret.mUnk08 = v121;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m374 = m363;
           }
           u64 v122 = At<u64>(frame, 0x8);
           u32 m380;
           u32 t135 = __atomic_sub_fetch((u32*)((u8*)v122 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m380 = t135;
           u64 m385;
           if ((s32)m380 > (s32)0x0u) {
            m385 = m374;
           } else {
            u64 v123 = At<u64>(frame, 0x8);
            u64 v124 = At<u64>((void*)v123, 0x0);
            u64 v125 = At<u64>((void*)v124, 0x8);
            u64 r30 = ((u64 (*)(u64))v125)(v123);
            m385 = r30;
           }
           m398 = m385;
          }
          m418 = m398;
         }
         m438 = m418;
        }
        m458 = m438;
       }
       m478 = m458;
      }
      m498 = m478;
     }
     m562 = m498;
     goto tail1;
    }
   }
  }
 } else {
  u64 v126 = At<u64>(a1, 0x20);
  u64 r31 = Fn_FindLinkedPart2DBCD0(self, v126);
  if (r31 == 0) {
   m562 = r31;
   goto tail1;
  } else {
   u64 r32 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
   At<u8>((void*)r32, 0x78) = 0x0;
   At<u64>((void*)r32, 0x10) = r31;
   At<u32>((void*)r32, 0x8) = 0x1;
   At<void*>((void*)r32, 0x0) = G_71017C28C8;
   At<u8>((void*)r32, 0x80) = 0x0;
   At<u64>((void*)r32, 0x28) = 0x0;
   At<u32>((void*)r32, 0x30) = 0x0;
   At<u64>((void*)r32, 0x18) = 0x0;
   At<u64>((void*)r32, 0x20) = 0x0;
   u64 v127 = At<u64>((void*)r31, 0x38);
   u64 r33 = Fn_memcpy((u8*)r32 + 0x48, v127, 0x30);
   At<u8>((void*)r32, 0x78) = 0x1;
   u32 v128 = At<u32>((void*)r31, 0x18);
   At<u8>((void*)r32, 0x80) = 0x1;
   At<u32>((void*)r32, 0x7C) = v128;
   u64 v129 = At<u64>(&ret, 0x0);
   u64 m530;
   u64 m527;
   if (v129 == (u64)((u64)r32 + 0x10)) {
    m530 = r32;
    m527 = r33;
   } else {
    u64 v130 = ret.mUnk08;
    u32 m511;
    u32 t139 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m511 = t139;
    u64 m516;
    if ((s32)m511 <= (s32)0x0u) {
     u64 v131 = ret.mUnk08;
     u64 v132 = At<u64>((void*)v131, 0x0);
     u64 v133 = At<u64>((void*)v132, 0x8);
     u64 r34 = ((u64 (*)(u64))v133)(v131);
     m516 = r34;
    } else {
     m516 = r33;
    }
    At<void*>(&ret, 0x0) = (u8*)r32 + 0x10;
    ret.mUnk08 = r32;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m530 = v0;
    m527 = m516;
   }
   u32 m534;
   u32 t147 = __atomic_sub_fetch((u32*)((u8*)m530 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m534 = t147;
   m550 = m534;
   m545 = m530;
   m542 = m527;
   goto tail0;
  }
 }
 tail0:;
 {
  if ((s32)m550 <= (s32)0x0u) {
   u64 v134 = At<u64>((void*)m545, 0x0);
   u64 v135 = At<u64>((void*)v134, 0x8);
   ((void (*)(u64, u64))v135)(m545, v135);
   return ret;
  } else {
   m562 = m542;
   goto tail1;
  }
 }
 tail1:;
 {
  return ret;
 }
}
