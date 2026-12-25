// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
u64 Fn_ResolveTarget(void*, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC5FD14 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0x8];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u16 mUnk28;  // 0x28
};

u64 GetC5FD14(ObjC5FD14* self, u8* a1, u64 a2, u64 a3);

// 0x7100C5FD14
u64 GetC5FD14(ObjC5FD14* self, u8* a1, u64 a2, u64 a3) {
 alignas(8) u8 loc8[0x8];
 alignas(16) u8 loc10[0xF0];
 u32 v0 = self->mUnk18;
 if (v0 == 0) {
  return 0x0;
 } else {
  u32 v1 = (u32)self->mUnk28;
  u64 m216;
  if (v1 == 0) {
   goto tail0;
  }
  {
   u64 v2 = self->mUnk08;
   u32 v3 = At<u32>((void*)v2, 0x30);
   u64 r0 = Fn_ResolveTarget(a1, a2, a3, (u64)v3);
   u64 m211;
   if (r0 == 0) {
    m211 = r0;
   } else {
    u64 v4 = self->mUnk08;
    u32 v5 = (u32)At<u8>((void*)v4, 0x40);
    u32 m4;
    u64 m0;
    u64 m2;
    if (!(v5 != 0)) {
     m0 = r0;
     goto tail1;
    }
    {
     u32 v6 = At<u32>((void*)v4, 0x3C);
     u64 r1 = Fn_ResolveTarget(a1, a2, a3, (u64)v6);
     if (r1 == 0) {
      m0 = r1;
      goto tail1;
     }
     u32 v7 = At<u32>((void*)r1, 0x18);
     m4 = v7;
     m2 = r1;
     goto tail2;
    }
    tail1:;
    {
     m4 = 0xFFFFFFFF;
     m2 = m0;
    }
    tail2:;
    At<u32>(loc8, 0x4) = m4;
    At<void*>(loc10, 0x0) = G_71017F3AB0;
    At<u64>(loc10, 0x8) = r0;
    u32 v8 = (u32)self->mUnk28;
    At<u8>(loc10, 0x40) = 0x0;
    u32 m205;
    if (((v8 >> 8) & 1) == 0) {
     goto tail3;
    }
    {
     u64 v9 = At<u64>(a1, 0x6F0178);
     u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x60);
     u32 m48;
     u32 m46;
     u64 m40;
     u32 m127;
     if ((u32)v10 == 0) {
      goto tail3;
     }
     {
      u64 v11 = At<u64>((void*)v9, 0x68);
      u64 t0 = (u64)(v11 + (v10 << 4));
      u64 t1 = (u64)(v10 << 4);
      u32 m30;
      u64 l0 = v11;
      u64 l1 = t1;
      for (;;) {
       u64 v12 = At<u64>((void*)l0, 0x0);
       if (v12 == 0) {
        goto tail5;
       } else {
        u64 v13 = At<u64>((void*)v12, 0x10);
        if (v13 != 0) {
         At<u32>(loc8, 0x0) = 0x0;
         u32 m20;
         u64 l2 = m2;
         u64 l3 = a2;
         u64 l4 = l0;
         u64 l5 = (u64)((u64)v12 + 0x10);
         u64 l6 = v13;
         for (;;) {
          u64 t2 = (u64)((l6 != 0x0ull) ? (u64)((u64)l6 + 0x40) : l5);
          u64 v14 = At<u64>((void*)t2, 0x0);
          u32 m12;
          u64 m9;
          u64 m10;
          u64 m11;
          if (v14 == 0) {
           u32 m8;
           u64 m5;
           u64 m6;
           u64 m7;
           u64 l7 = l4;
           for (;;) {
            if ((u64)((u64)l7 + 0x10) == t0) {
             m8 = 0x1;
             m5 = t0;
             m6 = l5;
             m7 = 0x0;
             break;
            } else {
             u64 v15 = At<u64>((void*)l7, 0x10);
             if (v15 == 0) {
              l7 = (u64)((u64)l7 + 0x10);
              continue;
             } else {
              u64 v16 = At<u64>((void*)v15, 0x10);
              if (v16 == 0) {
               l7 = (u64)((u64)l7 + 0x10);
               continue;
              } else {
               m8 = 0x0;
               m5 = (u64)((u64)l7 + 0x10);
               m6 = (u64)((u64)v15 + 0x10);
               m7 = v16;
               break;
              }
             }
            }
           }
           m12 = m8;
           m9 = m5;
           m10 = m6;
           m11 = m7;
          } else {
           m12 = 0x0;
           m9 = l4;
           m10 = l5;
           m11 = v14;
          }
          u64 v17 = At<u64>((void*)l6, 0x20);
          u64 v18 = At<u64>(loc10, 0x0);
          u64 v19 = At<u64>((void*)v18, 0x10);
          u64 r2 = ((u64 (*)(void*))v19)((loc10 + 0x0));
          u32 v20 = At<u32>((void*)v17, 0x18);
          u32 v21 = At<u32>((void*)r2, 0x18);
          u32 v22 = At<u32>(loc8, 0x4);
          u64 m17;
          u64 m19;
          if ((v20 != v21) ? v20 == v22 : 1) {
           m17 = r2;
           m19 = l3;
           goto tail6;
          } else {
           u32 v23 = (u32)self->mUnk28;
           u32 v24 = (u32)At<u16>((void*)v17, 0x8C);
           if ((u32)(v24 & v23) == 0) {
            m17 = r2;
            m19 = l3;
            goto tail6;
           } else {
            At<u8>(loc10, 0x88) = 0x0;
            At<void*>(loc10, 0x48) = G_71017BF900;
            At<u64>(loc10, 0x50) = v17;
            u64 v25 = (u64)(s32)self->mUnk18;
            u64 m16;
            if ((u32)v25 == 0) {
             m16 = l3;
             goto tail7;
            } else {
             u64 v26 = self->mUnk20;
             u64 t3 = (u64)(v25 << 4);
             u64 l8 = (u64)((u64)v26 + 0x8);
             u64 l9 = t3;
             for (;;) {
              u64 v27 = At<u64>((void*)l8, 0x0);
              if (v27 == 0) {
               goto tail8;
              } else {
               u64 v28 = At<u64>((void*)v27, 0x0);
               u64 v29 = At<u64>((void*)v28, 0x28);
               u64 r3 = ((u64 (*)(u64, void*, void*, void*))v29)(v27, a1, (loc10 + 0x0), (loc10 + 0x48));
               if ((((u32)r3 >> 0) & 1) == 0) {
                m17 = r3;
                m19 = l9;
                goto tail6;
               } else {
                goto tail8;
               }
              }
              tail8:;
              {
               u64 t4 = (u64)(l9 - 0x10ull);
               if (l9 != 0x10ull) {
                u64 nl8 = (u64)((u64)l8 + 0x10);
                u64 nl9 = t4;
                l8 = nl8;
                l9 = nl9;
                continue;
               } else {
                m16 = t4;
                goto tail7;
               }
              }
             }
            }
            tail7:;
            {
             u64 v30 = self->mUnk08;
             u32 v31 = At<u32>(loc8, 0x0);
             u32 t5 = (u32)(v31 + 0x1u);
             u32 v32 = At<u32>((void*)v30, 0x34);
             u32 v33 = At<u32>((void*)v30, 0x38);
             u32 t6 = (u32)((((s32)t5 >= (s32)v32) ? v33 == 0x7FFFFFFFu : 0) ? 1 : 0);
             if (((s32)t5 >= (s32)v32) ? v33 == 0x7FFFFFFFu : 0) {
              m20 = t6;
              break;
             } else {
              At<u32>(loc8, 0x0) = t5;
              if ((s32)v31 < (s32)v33) {
               m17 = (u64)t6;
               m19 = m16;
               goto tail6;
              } else {
               m20 = t6;
               break;
              }
             }
            }
           }
          }
          tail6:;
          {
           if (m12 == 0) {
            u64 nl2 = m17;
            u64 nl3 = m19;
            u64 nl4 = m9;
            u64 nl5 = m10;
            u64 nl6 = m11;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            l5 = nl5;
            l6 = nl6;
            continue;
           } else {
            u32 v34 = (u32)self->mUnk28;
            u32 v35 = At<u32>(loc8, 0x0);
            m48 = v34;
            m46 = v35;
            m40 = m17;
            goto tail4;
           }
          }
         }
         m30 = m20;
         break;
        } else {
         goto tail5;
        }
       }
       tail5:;
       {
        u64 t7 = (u64)(l1 - 0x10ull);
        if (l1 != 0x10ull) {
         u64 nl0 = (u64)((u64)l0 + 0x10);
         u64 nl1 = t7;
         l0 = nl0;
         l1 = nl1;
         continue;
        } else {
         goto tail3;
        }
       }
      }
      m127 = m30;
      goto tail13;
     }
     tail4:;
     {
      u64 m57;
      u32 m60;
      u32 m118;
      if (!(((m48 >> 7) & 1) != 0)) {
       m57 = m40;
       m60 = m46;
       goto tail14;
      }
      {
       u64 v36 = At<u64>(a1, 0x6F0268);
       u64 v37 = At<u64>((void*)v36, 0x20);
       if (v37 == 0) {
        m57 = m40;
        m60 = m46;
        goto tail14;
       }
       u64 v38 = At<u64>(loc10, 0x0);
       u64 v39 = At<u64>((void*)v38, 0x10);
       u64 r4 = ((u64 (*)(void*))v39)((loc10 + 0x0));
       u32 v40 = At<u32>((void*)v37, 0x18);
       u32 v41 = At<u32>((void*)r4, 0x18);
       u32 v42 = At<u32>(loc8, 0x4);
       if ((v40 != v41) ? v40 == v42 : 1) {
        m57 = r4;
        m60 = m46;
        goto tail14;
       }
       u32 v43 = (u32)self->mUnk28;
       u32 v44 = (u32)At<u16>((void*)v37, 0x8C);
       if ((u32)(v44 & v43) == 0) {
        m57 = r4;
        m60 = m46;
        goto tail14;
       }
       At<u8>(loc10, 0x88) = 0x0;
       At<void*>(loc10, 0x48) = G_71017BF900;
       At<u64>(loc10, 0x50) = v37;
       u64 v45 = (u64)(s32)self->mUnk18;
       u64 m50;
       if ((u32)v45 == 0) {
        m50 = r4;
        goto tail18;
       } else {
        u64 v46 = self->mUnk20;
        u64 t8 = (u64)(v45 << 4);
        u64 l10 = t8;
        u64 l11 = (u64)((u64)v46 + 0x8);
        for (;;) {
         u64 v47 = At<u64>((void*)l11, 0x0);
         u64 m49;
         if (v47 == 0) {
          m49 = v47;
          goto tail19;
         } else {
          u64 v48 = At<u64>((void*)v47, 0x0);
          u64 v49 = At<u64>((void*)v48, 0x28);
          u64 r5 = ((u64 (*)(u64, void*, void*, void*))v49)(v47, a1, (loc10 + 0x0), (loc10 + 0x48));
          if ((((u32)r5 >> 0) & 1) == 0) {
           m57 = r5;
           m60 = m46;
           goto tail14;
          } else {
           m49 = r5;
           goto tail19;
          }
         }
         tail19:;
         {
          u64 t9 = (u64)(l10 - 0x10ull);
          if (l10 != 0x10ull) {
           u64 nl10 = t9;
           u64 nl11 = (u64)((u64)l11 + 0x10);
           l10 = nl10;
           l11 = nl11;
           continue;
          } else {
           m50 = m49;
           goto tail18;
          }
         }
        }
       }
       tail18:;
       {
        u64 v50 = self->mUnk08;
        u32 t10 = (u32)(m46 + 0x1u);
        u32 v51 = At<u32>((void*)v50, 0x34);
        u32 v52 = At<u32>((void*)v50, 0x38);
        if (((s32)t10 >= (s32)v51) ? v52 != 0x7FFFFFFFu : 1) {
         if ((s32)m46 < (s32)v52) {
          m57 = m50;
          m60 = t10;
          goto tail14;
         } else {
          goto tail0;
         }
        }
       }
       m118 = 0x1;
       goto tail22;
      }
      tail14:;
      {
       u32 v53 = (u32)self->mUnk28;
       u32 m107;
       u32 m109;
       if (!(((v53 >> 11) & 1) != 0)) {
        m107 = m60;
        goto tail23;
       }
       {
        u64 v54 = At<u64>(a1, 0x6F0178);
        u64 v55 = (u64)(s32)At<u32>((void*)v54, 0xA0);
        if ((u32)v55 == 0) {
         m107 = m60;
         goto tail23;
        }
        u64 v56 = At<u64>((void*)v54, 0xA8);
        u64 t11 = (u64)(v56 + (v55 << 4));
        u64 t12 = (u64)(v55 << 4);
        u32 m92;
        u64 l12 = v56;
        u64 l13 = t12;
        for (;;) {
         u64 v57 = At<u64>((void*)l12, 0x0);
         if (v57 == 0) {
          goto tail25;
         } else {
          u64 v58 = At<u64>((void*)v57, 0x10);
          if (v58 != 0) {
           u32 m83;
           u64 l14 = m57;
           u64 l15 = v58;
           u64 l16 = l12;
           u64 l17 = (u64)((u64)v57 + 0x10);
           u64 l18 = (u64)m60;
           for (;;) {
            u64 t13 = (u64)((l15 != 0x0ull) ? (u64)((u64)l15 + 0x40) : l17);
            u64 v59 = At<u64>((void*)t13, 0x0);
            u32 m68;
            u64 m65;
            u64 m66;
            u64 m67;
            if (v59 == 0) {
             u32 m64;
             u64 m61;
             u64 m62;
             u64 m63;
             u64 l19 = l16;
             for (;;) {
              if ((u8*)((u64)l19 + 0x10) == (u8*)t11) {
               m64 = 0x1;
               m61 = 0x0;
               m62 = t11;
               m63 = l17;
               break;
              } else {
               u64 v60 = At<u64>((void*)l19, 0x10);
               if (v60 == 0) {
                l19 = (u64)((u64)l19 + 0x10);
                continue;
               } else {
                u64 v61 = At<u64>((void*)v60, 0x10);
                if (v61 == 0) {
                 l19 = (u64)((u64)l19 + 0x10);
                 continue;
                } else {
                 m64 = 0x0;
                 m61 = v61;
                 m62 = (u64)((u64)l19 + 0x10);
                 m63 = (u64)((u64)v60 + 0x10);
                 break;
                }
               }
              }
             }
             m68 = m64;
             m65 = m61;
             m66 = m62;
             m67 = m63;
            } else {
             m68 = 0x0;
             m65 = v59;
             m66 = l16;
             m67 = l17;
            }
            u64 v62 = At<u64>((void*)l15, 0x0);
            u64 v63 = At<u64>((void*)v62, 0x138);
            u64 r6 = ((u64 (*)(u64))v63)(l15);
            u64 m81;
            if ((((u32)r6 >> 0) & 1) != 0) {
             m81 = r6;
             goto tail26;
            } else {
             u64 v64 = At<u64>(loc10, 0x0);
             u64 v65 = At<u64>((void*)l15, 0x20);
             u64 v66 = At<u64>((void*)v64, 0x10);
             u64 r7 = ((u64 (*)(void*))v66)((loc10 + 0x0));
             u32 v67 = At<u32>((void*)v65, 0x18);
             u32 v68 = At<u32>((void*)r7, 0x18);
             u32 v69 = At<u32>(loc8, 0x4);
             u64 m73;
             u32 m76;
             if ((v67 != v68) ? v67 == v69 : 1) {
              m81 = r7;
              goto tail26;
             } else {
              u32 v70 = (u32)self->mUnk28;
              u32 v71 = (u32)At<u16>((void*)v65, 0x8C);
              if ((u32)(v71 & v70) == 0) {
               m73 = r7;
               m76 = (u32)l18;
               goto tail27;
              } else {
               At<u8>(loc10, 0x88) = 0x0;
               At<void*>(loc10, 0x48) = G_71017BF900;
               At<u64>(loc10, 0x50) = v65;
               u64 v72 = (u64)(s32)self->mUnk18;
               if ((u32)v72 == 0) {
                goto tail28;
               } else {
                u64 v73 = self->mUnk20;
                u64 t14 = (u64)(v72 << 4);
                u64 l20 = (u64)((u64)v73 + 0x8);
                u64 l21 = t14;
                for (;;) {
                 u64 v74 = At<u64>((void*)l20, 0x0);
                 if (v74 == 0) {
                  goto tail29;
                 } else {
                  u64 v75 = At<u64>((void*)v74, 0x0);
                  u64 v76 = At<u64>((void*)v75, 0x28);
                  u64 r8 = ((u64 (*)(u64, void*, void*, void*))v76)(v74, a1, (loc10 + 0x0), (loc10 + 0x48));
                  if ((((u32)r8 >> 0) & 1) == 0) {
                   m73 = r8;
                   m76 = (u32)l18;
                   goto tail27;
                  } else {
                   goto tail29;
                  }
                 }
                 tail29:;
                 {
                  u64 t15 = (u64)(l21 - 0x10ull);
                  if (l21 != 0x10ull) {
                   u64 nl20 = (u64)((u64)l20 + 0x10);
                   u64 nl21 = t15;
                   l20 = nl20;
                   l21 = nl21;
                   continue;
                  } else {
                   goto tail28;
                  }
                 }
                }
               }
               tail28:;
               {
                u64 v77 = self->mUnk08;
                u32 t16 = (u32)((u32)l18 + 0x1u);
                u32 v78 = At<u32>((void*)v77, 0x34);
                u32 v79 = At<u32>((void*)v77, 0x38);
                u32 t17 = (u32)((((s32)t16 >= (s32)v78) ? v79 == 0x7FFFFFFFu : 0) ? 1 : 0);
                if (((s32)t16 >= (s32)v78) ? v79 == 0x7FFFFFFFu : 0) {
                 m83 = t17;
                 break;
                } else {
                 if ((s32)(u32)l18 >= (s32)v79) {
                  m83 = t17;
                  break;
                 } else {
                  m73 = (u64)t17;
                  m76 = t16;
                  goto tail27;
                 }
                }
               }
              }
             }
             tail27:;
             {
              if (m68 == 0) {
               u64 nl14 = m73;
               u64 nl15 = m65;
               u64 nl16 = m66;
               u64 nl17 = m67;
               u64 nl18 = (u64)m76;
               l14 = nl14;
               l15 = nl15;
               l16 = nl16;
               l17 = nl17;
               l18 = nl18;
               continue;
              } else {
               m107 = m76;
               goto tail23;
              }
             }
            }
            tail26:;
            {
             if (m68 == 0) {
              u64 nl14 = m81;
              u64 nl15 = m65;
              u64 nl16 = m66;
              u64 nl17 = m67;
              u64 nl18 = (u64)(u32)l18;
              l14 = nl14;
              l15 = nl15;
              l16 = nl16;
              l17 = nl17;
              l18 = nl18;
              continue;
             } else {
              m107 = (u32)l18;
              goto tail23;
             }
            }
           }
           m92 = m83;
           break;
          } else {
           goto tail25;
          }
         }
         tail25:;
         {
          u64 t18 = (u64)(l13 - 0x10ull);
          if (l13 != 0x10ull) {
           u64 nl12 = (u64)((u64)l12 + 0x10);
           u64 nl13 = t18;
           l12 = nl12;
           l13 = nl13;
           continue;
          } else {
           m107 = m60;
           goto tail23;
          }
         }
        }
        m109 = m92;
        goto tail35;
       }
       tail23:;
       {
        u64 v80 = self->mUnk08;
        u32 v81 = At<u32>((void*)v80, 0x34);
        if (!((s32)m107 >= (s32)v81)) {
         goto tail0;
        }
        u32 v82 = At<u32>((void*)v80, 0x38);
        u32 t19 = (u32)(((s32)m107 <= (s32)v82) ? 1 : 0);
        m109 = t19;
       }
       tail35:;
       m118 = m109;
      }
      tail22:;
      m127 = m118;
     }
     tail13:;
     m205 = m127;
     goto tail36;
    }
    tail3:;
    {
     u64 m144;
     u32 m147;
     u32 m199;
     if (!(((v8 >> 7) & 1) != 0)) {
      m144 = m2;
      m147 = 0x0;
      goto tail37;
     }
     {
      u64 v83 = At<u64>(a1, 0x6F0268);
      u64 v84 = At<u64>((void*)v83, 0x20);
      if (v84 == 0) {
       m144 = m2;
       m147 = 0x0;
       goto tail37;
      }
      u64 v85 = At<u64>(loc10, 0x0);
      u64 v86 = At<u64>((void*)v85, 0x10);
      u64 r9 = ((u64 (*)(void*))v86)((loc10 + 0x0));
      u32 v87 = At<u32>((void*)v84, 0x18);
      u32 v88 = At<u32>((void*)r9, 0x18);
      u32 v89 = At<u32>(loc8, 0x4);
      if ((v87 != v88) ? v87 == v89 : 1) {
       m144 = r9;
       m147 = 0x0;
       goto tail37;
      }
      u32 v90 = (u32)self->mUnk28;
      u32 v91 = (u32)At<u16>((void*)v84, 0x8C);
      if ((u32)(v91 & v90) == 0) {
       m144 = r9;
       m147 = 0x0;
       goto tail37;
      }
      At<u8>(loc10, 0x88) = 0x0;
      At<void*>(loc10, 0x48) = G_71017BF900;
      At<u64>(loc10, 0x50) = v84;
      u64 v92 = (u64)(s32)self->mUnk18;
      u64 m138;
      if ((u32)v92 == 0) {
       m138 = r9;
       goto tail41;
      } else {
       u64 v93 = self->mUnk20;
       u64 t20 = (u64)(v92 << 4);
       u64 l22 = t20;
       u64 l23 = (u64)((u64)v93 + 0x8);
       for (;;) {
        u64 v94 = At<u64>((void*)l23, 0x0);
        u64 m137;
        if (v94 == 0) {
         m137 = v94;
         goto tail42;
        } else {
         u64 v95 = At<u64>((void*)v94, 0x0);
         u64 v96 = At<u64>((void*)v95, 0x28);
         u64 r10 = ((u64 (*)(u64, void*, void*, void*))v96)(v94, a1, (loc10 + 0x0), (loc10 + 0x48));
         if ((((u32)r10 >> 0) & 1) == 0) {
          m144 = r10;
          m147 = 0x0;
          goto tail37;
         } else {
          m137 = r10;
          goto tail42;
         }
        }
        tail42:;
        {
         u64 t21 = (u64)(l22 - 0x10ull);
         if (l22 != 0x10ull) {
          u64 nl22 = t21;
          u64 nl23 = (u64)((u64)l23 + 0x10);
          l22 = nl22;
          l23 = nl23;
          continue;
         } else {
          m138 = m137;
          goto tail41;
         }
        }
       }
      }
      tail41:;
      {
       u64 v97 = self->mUnk08;
       u32 v98 = At<u32>((void*)v97, 0x34);
       u32 v99 = At<u32>((void*)v97, 0x38);
       if (((s32)0x1u >= (s32)v98) ? v99 != 0x7FFFFFFFu : 1) {
        if ((s32)0x0u < (s32)v99) {
         m144 = m138;
         m147 = 0x1;
         goto tail37;
        } else {
         goto tail0;
        }
       }
      }
      m199 = 0x1;
      goto tail45;
     }
     tail37:;
     {
      u32 v100 = (u32)self->mUnk28;
      u32 m192;
      u32 m193;
      if (!(((v100 >> 11) & 1) != 0)) {
       m192 = m147;
       goto tail46;
      }
      {
       u64 v101 = At<u64>(a1, 0x6F0178);
       u64 v102 = (u64)(s32)At<u32>((void*)v101, 0xA0);
       if ((u32)v102 == 0) {
        m192 = m147;
        goto tail46;
       }
       u64 v103 = At<u64>((void*)v101, 0xA8);
       u64 t22 = (u64)(v103 + (v102 << 4));
       u64 t23 = (u64)(v102 << 4);
       u32 m179;
       u64 l24 = v103;
       u64 l25 = t23;
       for (;;) {
        u64 v104 = At<u64>((void*)l24, 0x0);
        if (v104 == 0) {
         goto tail48;
        } else {
         u64 v105 = At<u64>((void*)v104, 0x10);
         if (v105 != 0) {
          u32 m170;
          u64 l26 = m144;
          u64 l27 = v105;
          u64 l28 = l24;
          u64 l29 = (u64)((u64)v104 + 0x10);
          u64 l30 = (u64)m147;
          for (;;) {
           u64 t24 = (u64)((l27 != 0x0ull) ? (u64)((u64)l27 + 0x40) : l29);
           u64 v106 = At<u64>((void*)t24, 0x0);
           u32 m155;
           u64 m152;
           u64 m153;
           u64 m154;
           if (v106 == 0) {
            u32 m151;
            u64 m148;
            u64 m149;
            u64 m150;
            u64 l31 = l28;
            for (;;) {
             if ((u64)((u64)l31 + 0x10) == t22) {
              m151 = 0x1;
              m148 = 0x0;
              m149 = t22;
              m150 = l29;
              break;
             } else {
              u64 v107 = At<u64>((void*)l31, 0x10);
              if (v107 == 0) {
               l31 = (u64)((u64)l31 + 0x10);
               continue;
              } else {
               u64 v108 = At<u64>((void*)v107, 0x10);
               if (v108 == 0) {
                l31 = (u64)((u64)l31 + 0x10);
                continue;
               } else {
                m151 = 0x0;
                m148 = v108;
                m149 = (u64)((u64)l31 + 0x10);
                m150 = (u64)((u64)v107 + 0x10);
                break;
               }
              }
             }
            }
            m155 = m151;
            m152 = m148;
            m153 = m149;
            m154 = m150;
           } else {
            m155 = 0x0;
            m152 = v106;
            m153 = l28;
            m154 = l29;
           }
           u64 v109 = At<u64>((void*)l27, 0x0);
           u64 v110 = At<u64>((void*)v109, 0x138);
           u64 r11 = ((u64 (*)(u64))v110)(l27);
           u64 m168;
           if ((((u32)r11 >> 0) & 1) != 0) {
            m168 = r11;
            goto tail49;
           } else {
            u64 v111 = At<u64>(loc10, 0x0);
            u64 v112 = At<u64>((void*)l27, 0x20);
            u64 v113 = At<u64>((void*)v111, 0x10);
            u64 r12 = ((u64 (*)(void*))v113)((loc10 + 0x0));
            u32 v114 = At<u32>((void*)v112, 0x18);
            u32 v115 = At<u32>((void*)r12, 0x18);
            u32 v116 = At<u32>(loc8, 0x4);
            u64 m160;
            u32 m163;
            if ((v114 != v115) ? v114 == v116 : 1) {
             m168 = r12;
             goto tail49;
            } else {
             u32 v117 = (u32)self->mUnk28;
             u32 v118 = (u32)At<u16>((void*)v112, 0x8C);
             if ((u32)(v118 & v117) == 0) {
              m160 = r12;
              m163 = (u32)l30;
              goto tail50;
             } else {
              At<u8>(loc10, 0x88) = 0x0;
              At<void*>(loc10, 0x48) = G_71017BF900;
              At<u64>(loc10, 0x50) = v112;
              u64 v119 = (u64)(s32)self->mUnk18;
              if ((u32)v119 == 0) {
               goto tail51;
              } else {
               u64 v120 = self->mUnk20;
               u64 t25 = (u64)(v119 << 4);
               u64 l32 = (u64)((u64)v120 + 0x8);
               u64 l33 = t25;
               for (;;) {
                u64 v121 = At<u64>((void*)l32, 0x0);
                if (v121 == 0) {
                 goto tail52;
                } else {
                 u64 v122 = At<u64>((void*)v121, 0x0);
                 u64 v123 = At<u64>((void*)v122, 0x28);
                 u64 r13 = ((u64 (*)(u64, void*, void*, void*))v123)(v121, a1, (loc10 + 0x0), (loc10 + 0x48));
                 if ((((u32)r13 >> 0) & 1) == 0) {
                  m160 = r13;
                  m163 = (u32)l30;
                  goto tail50;
                 } else {
                  goto tail52;
                 }
                }
                tail52:;
                {
                 u64 t26 = (u64)(l33 - 0x10ull);
                 if (l33 != 0x10ull) {
                  u64 nl32 = (u64)((u64)l32 + 0x10);
                  u64 nl33 = t26;
                  l32 = nl32;
                  l33 = nl33;
                  continue;
                 } else {
                  goto tail51;
                 }
                }
               }
              }
              tail51:;
              {
               u64 v124 = self->mUnk08;
               u32 t27 = (u32)((u32)l30 + 0x1u);
               u32 v125 = At<u32>((void*)v124, 0x34);
               u32 v126 = At<u32>((void*)v124, 0x38);
               u32 t28 = (u32)((((s32)t27 >= (s32)v125) ? v126 == 0x7FFFFFFFu : 0) ? 1 : 0);
               if (((s32)t27 >= (s32)v125) ? v126 == 0x7FFFFFFFu : 0) {
                m170 = t28;
                break;
               } else {
                if ((s32)(u32)l30 >= (s32)v126) {
                 m170 = t28;
                 break;
                } else {
                 m160 = (u64)t28;
                 m163 = t27;
                 goto tail50;
                }
               }
              }
             }
            }
            tail50:;
            {
             if (m155 == 0) {
              u64 nl26 = m160;
              u64 nl27 = m152;
              u64 nl28 = m153;
              u64 nl29 = m154;
              u64 nl30 = (u64)m163;
              l26 = nl26;
              l27 = nl27;
              l28 = nl28;
              l29 = nl29;
              l30 = nl30;
              continue;
             } else {
              m192 = m163;
              goto tail46;
             }
            }
           }
           tail49:;
           {
            if (m155 == 0) {
             u64 nl26 = m168;
             u64 nl27 = m152;
             u64 nl28 = m153;
             u64 nl29 = m154;
             u64 nl30 = (u64)(u32)l30;
             l26 = nl26;
             l27 = nl27;
             l28 = nl28;
             l29 = nl29;
             l30 = nl30;
             continue;
            } else {
             m192 = (u32)l30;
             goto tail46;
            }
           }
          }
          m179 = m170;
          break;
         } else {
          goto tail48;
         }
        }
        tail48:;
        {
         u64 t29 = (u64)(l25 - 0x10ull);
         if (l25 != 0x10ull) {
          u64 nl24 = (u64)((u64)l24 + 0x10);
          u64 nl25 = t29;
          l24 = nl24;
          l25 = nl25;
          continue;
         } else {
          m192 = m147;
          goto tail46;
         }
        }
       }
       m193 = m179;
       goto tail58;
      }
      tail46:;
      {
       u64 v127 = self->mUnk08;
       u32 v128 = At<u32>((void*)v127, 0x34);
       if (!((s32)m192 >= (s32)v128)) {
        goto tail0;
       }
       u32 v129 = At<u32>((void*)v127, 0x38);
       u32 t30 = (u32)(((s32)m192 <= (s32)v129) ? 1 : 0);
       m193 = t30;
      }
      tail58:;
      m199 = m193;
     }
     tail45:;
     m205 = m199;
    }
    tail36:;
    m211 = (u64)m205;
   }
   m216 = m211;
   goto tail59;
  }
  tail0:;
  {
   m216 = 0x0;
  }
  tail59:;
  return m216;
 }
}
