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

Result Fn_7100189424(u64) __asm__("Fn_7100189424");
u64 Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
u64 Fn_Init188E3C(void*, void*) __asm__("_Z10Init188E3CP9Obj188E3Cm");
u64 Fn_ObjDA51F0_Set(u64, u64, u64) __asm__("_ZN9ObjDA51F03SetEPK13PropKeyDA51F0PK13Value16DA51F0");

struct ObjBA1454 {
 u64 mUnk00;  // 0x00
 u32 mUnk08;  // 0x08
 u8 mPadC[0x4];
 u64 mUnk10;  // 0x10
 u8 mUnk18;  // 0x18
 u8 mUnk19;  // 0x19
 u8 mUnk1A;  // 0x1A
};

u64 GetBA1454(ObjBA1454* self, u8* a1, f32 f0);

// 0x7100BA1454
u64 GetBA1454(ObjBA1454* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x90];
 u64 v0 = self->mUnk00;
 u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x10);
 u64 m268;
 if ((u32)v1 == 0) {
  m268 = (u64)(u64)self;
  goto tail0;
 } else {
  u64 v2 = At<u64>(a1, 0x0);
  u64 v3 = At<u64>((void*)v0, 0x18);
  u64 t0 = (u64)(v1 << 2);
  u32 t1 = (u32)__builtin_bswap32((u32)v2);
  u64 l0 = t0;
  u64 l1 = v3;
  for (;;) {
   u32 v4 = At<u32>((void*)l1, 0x0);
   if (t1 != v4) {
    u64 t2 = (u64)(l0 - 0x4ull);
    if (l0 != 0x4ull) {
     u64 nl0 = t2;
     u64 nl1 = (u64)((u64)l1 + 0x4);
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     m268 = (u64)(u64)self;
     goto tail0;
    }
   } else {
    u32 v5 = (u32)At<u16>(a1, 0x28);
    if (((v5 >> 1) & 1) != 0) {
     return Fn_Init188E3C((u8*)self + 0x8, a1);
    } else {
     u32 v6 = (u32)self->mUnk19;
     u64 m15;
     u32 m16;
     u64 m14;
     u64 m265;
     if (!(v6 == 0)) {
      m15 = v2;
      m16 = t1;
      m14 = (u64)(u64)self;
      goto tail1;
     }
     {
      u32 v7 = (u32)self->mUnk18;
      if (!(v7 == 0)) {
       u64 v8 = (u64)(s32)self->mUnk08;
       u64 m13;
       if ((u32)v8 == 0) {
        m13 = (u64)(u64)self;
       } else {
        u64 v9 = self->mUnk10;
        u64 t3 = (u64)&((u64*)(v8))[v8];
        u64 t4 = (u64)(t3 << 3);
        u64 m11;
        f32 l2 = f0;
        u64 l3 = (u64)(u64)self;
        u64 l4 = t4;
        u64 l5 = (u64)((u64)v9 + 0x30);
        for (;;) {
         u64 v10 = At<u64>((void*)l5, -0x8);
         u64 m10;
         if (v10 == 0) {
          m10 = v10;
         } else {
          u32 v11 = At<u32>((void*)v10, 0x88);
          u64 m9;
          if (v11 == 0) {
           m9 = v10;
          } else {
           u64 v12 = At<u64>((void*)l5, 0x0);
           u64 m8;
           if (v12 == 0) {
            new ((frame + 0x10)) Result(Fn_7100189424(v10));
            u64 v13 = At<u64>(frame, 0x10);
            At<u64>(frame, 0x10) = 0x0;
            u64 v14 = At<u64>((void*)l5, 0x0);
            u64 m7;
            if ((u8*)v14 == (u8*)v13) {
             m7 = v14;
            } else {
             At<u64>((void*)l5, 0x0) = v13;
             u64 m6;
             if (v14 == 0) {
              m6 = v14;
             } else {
              u64 v15 = At<u64>((void*)v14, 0x0);
              u64 v16 = At<u64>((void*)v15, 0x8);
              ((void (*)(u64))v16)(v14);
              u64 v17 = At<u64>(frame, 0x10);
              u64 m4;
              if (v17 == 0) {
               m4 = v17;
              } else {
               At<u64>(frame, 0x10) = 0x0;
               u64 v18 = At<u64>((void*)v17, 0x0);
               u64 v19 = At<u64>((void*)v18, 0x8);
               u64 r3 = ((u64 (*)(u64))v19)(v17);
               m4 = r3;
              }
              m6 = m4;
             }
             m7 = m6;
            }
            m8 = m7;
           } else {
            m8 = v10;
           }
           m9 = m8;
          }
          m10 = m9;
         }
         u64 t5 = (u64)(l4 - 0x48ull);
         if (l4 != 0x48ull) {
          u64 nl3 = m10;
          u64 nl4 = t5;
          u64 nl5 = (u64)((u64)l5 + 0x48);
          l3 = nl3;
          l4 = nl4;
          l5 = nl5;
          continue;
         } else {
          m11 = m10;
          break;
         }
        }
        m13 = m11;
       }
       self->mUnk19 = 0x1;
       u64 v20 = At<u64>(a1, 0x0);
       u32 t6 = (u32)__builtin_bswap32((u32)v20);
       m15 = v20;
       m16 = t6;
       m14 = m13;
       goto tail1;
      }
      m265 = (u64)(u64)self;
      goto tail2;
     }
     tail1:;
     {
      u32 v21 = self->mUnk08;
      u64 m262;
      if ((s32)v21 < (s32)0x1u) {
       m262 = m14;
      } else {
       u32 v22 = (u32)At<u16>(a1, 0x28);
       u64 v23 = self->mUnk10;
       u64 m34;
       u64 m37;
       u64 m38;
       u64 m258;
       if (((v22 >> 0) & 1) == 0) {
        u64 t7 = (u64)(m15 >> 32);
        u64 l6 = 0x0;
        for (;;) {
        cont2:;
         u64 t8 = (u64)(v23 + l6 * 0x48ull);
         u64 v24 = At<u64>((void*)t8, 0x20);
         u64 v25 = (u64)(s32)At<u32>((void*)t8, 0x0);
         u64 m17;
         if ((u32)v25 == 0) {
          m17 = v24;
          goto tail4;
         } else {
          u64 t9 = (u64)(v25 << 2);
          u64 l7 = v24;
          u64 l8 = t9;
          for (;;) {
           u32 v26 = At<u32>((void*)l7, 0x0);
           if (v26 == (u32)t7) {
            m17 = l7;
            goto tail4;
           } else {
            u64 t10 = (u64)(l8 - 0x4ull);
            if (l8 != 0x4ull) {
             u64 nl7 = (u64)((u64)l7 + 0x4);
             u64 nl8 = t10;
             l7 = nl7;
             l8 = nl8;
             continue;
            } else {
             if ((u64)((u64)l6 + 0x1) != (u64)v21) {
              l6 = (u64)((u64)l6 + 0x1);
              goto cont2;
             } else {
              goto brk2;
             }
            }
           }
          }
         }
         tail4:;
         {
          u64 t11 = (u64)&((f32*)(v24))[v25];
          if (m17 != t11) {
           u64 t12 = (u64)(v23 + l6 * 0x48ull);
           u64 v27 = At<u64>((void*)t12, 0x28);
           if (v27 == 0) {
            goto tail6;
           } else {
            u32 v28 = At<u32>((void*)v27, 0x88);
            if (v28 == 0) {
             goto tail6;
            } else {
             u64 v29 = At<u64>((void*)v27, 0x90);
             u64 l9 = v29;
             u64 l10 = 0x0;
             for (;;) {
              u32 v30 = At<u32>((void*)l9, 0x0);
              if (m16 == v30) {
               m34 = v29;
               m37 = l10;
               m38 = l6;
               goto tail3;
              } else {
               if ((u64)v28 != (u64)((u64)l10 + 0x1)) {
                u64 nl9 = (u64)((u64)l9 + 0x8);
                u64 nl10 = (u64)((u64)l10 + 0x1);
                l9 = nl9;
                l10 = nl10;
                continue;
               } else {
                goto tail6;
               }
              }
             }
            }
           }
          } else {
           goto tail6;
          }
          tail6:;
          {
           if ((u64)((u64)l6 + 0x1) != (u64)v21) {
            l6 = (u64)((u64)l6 + 0x1);
            continue;
           } else {
            break;
           }
          }
         }
        }
        brk2:;
       } else {
        u64 l11 = 0x0;
        for (;;) {
         u64 t13 = (u64)(v23 + l11 * 0x48ull);
         u64 v31 = At<u64>((void*)t13, 0x28);
         if (v31 == 0) {
          goto tail10;
         } else {
          u32 v32 = At<u32>((void*)v31, 0x88);
          if (v32 == 0) {
           goto tail10;
          } else {
           u64 v33 = At<u64>((void*)v31, 0x90);
           u64 l12 = v33;
           u64 l13 = 0x0;
           for (;;) {
            u32 v34 = At<u32>((void*)l12, 0x0);
            if (m16 == v34) {
             m34 = v33;
             m37 = l13;
             m38 = l11;
             goto tail3;
            } else {
             if ((u64)v32 != (u64)((u64)l13 + 0x1)) {
              u64 nl12 = (u64)((u64)l12 + 0x8);
              u64 nl13 = (u64)((u64)l13 + 0x1);
              l12 = nl12;
              l13 = nl13;
              continue;
             } else {
              goto tail10;
             }
            }
           }
          }
         }
         tail10:;
         {
          if ((u64)((u64)l11 + 0x1) != (u64)v21) {
           l11 = (u64)((u64)l11 + 0x1);
           continue;
          } else {
           break;
          }
         }
        }
       }
       m258 = m14;
       goto tail13;
       tail3:;
       {
        u64 t14 = (u64)&((u64*)(m34))[m37];
        At<void*>(frame, 0x28) = (u8*)a1 + 0x8;
        u64 m249;
        u64 m247;
        u64 l14 = m14;
        u64 l15 = 0x48;
        u64 l16 = t14;
        u64 l17 = 0x1;
        u64 l18 = m37;
        u64 l19 = 0x1;
        u64 l20 = m38;
        for (;;) {
         u64 v35 = self->mUnk10;
         u64 t15 = (u64)(v35 + (u64)(s64)(s32)(u32)l20 * (u64)(s64)(s32)(u32)l15);
         u64 v36 = At<u64>((void*)t15, 0x30);
         u64 m177;
         u64 m180;
         u64 m178;
         u64 m181;
         u64 m182;
         if (v36 == 0) {
          m177 = v36;
          m178 = l15;
          goto tail14;
         }
         {
          u32 v37 = (u32)(s8)At<u8>((void*)l16, 0x6);
          u32 t16 = (u32)(v37 - 0x3u);
          u64 m174;
          u64 m175;
          u64 m176;
          if (!(t16 >= 0x2u)) {
           goto tail15;
          }
          {
           u32 t17 = (u32)(v37 - 0x1u);
           u64 m137;
           u64 m138;
           if (t17 > 0xBu) {
            m137 = v36;
            m138 = l15;
           } else {
            u64 m135;
            u64 m136;
            switch (t17) {
            case 11:
             {
              goto tail15;
             }
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
             {
              m135 = v36;
              m136 = l15;
             }
             break;
            case 0:
             {
              u64 v38 = At<u64>(frame, 0x28);
              u32 v39 = (u32)At<u16>((void*)l16, 0x4);
              u32 t18 = (u32)(v39 - 0x54u);
              f32 v40 = At<f32>((void*)v38, 0x0);
              At<f32>(frame, 0x10) = v40;
              u64 v41 = At<u64>((void*)v36, 0x0);
              u64 m69;
              u64 m62;
              u64 m56;
              if (t18 > 0x1Du) {
               u64 v42 = At<u64>((void*)v41, 0x30);
               u64 r4 = ((u64 (*)(u64, u64))v42)(v36, (u64)v39);
               if (!(r4 == 0)) {
                u32 v43 = (u32)At<u8>((void*)l16, 0x7);
                u64 t19 = (u64)&((f32*)((u8*)r4))[(u64)v43];
                At<f32>((void*)t19, 0x0) = v40;
                m62 = r4;
                goto tail16;
               }
               m56 = r4;
              } else {
               u64 v44 = At<u64>((void*)v41, 0x20);
               u64 r5 = ((u64 (*)(u64, u64))v44)(v36, (u64)v39);
               u64 m43;
               u64 m50;
               if (r5 == 0) {
                m43 = r5;
                goto tail17;
               } else {
                u32 v45 = (u32)At<u8>((void*)l16, 0x7);
                u64 t20 = (u64)((u64)v45 << 2);
                At<u64>(frame, 0x8) = t20;
                u32 t21 = (u32)((u32)t20 + 0x4u);
                At<u32>(frame, 0x0) = t21;
                u64 v46 = At<u64>((void*)r5, 0x0);
                u64 v47 = At<u64>((void*)v46, 0x28);
                u64 r6 = ((u64 (*)(u64))v47)(r5);
                u32 v48 = At<u32>(frame, 0x0);
                if (v48 > (u32)r6) {
                 m43 = r6;
                 goto tail17;
                } else {
                 u64 v49 = At<u64>((void*)r5, 0x0);
                 u64 v50 = At<u64>((void*)v49, 0x18);
                 u64 r7 = ((u64 (*)(u64))v50)(r5);
                 u64 v51 = At<u64>(frame, 0x8);
                 u64 t22 = (u64)(r7 + v51);
                 u64 r8 = Fn_CopyMemory(t22, (u64)(u64)(frame + 0x10), 0x4);
                 m62 = r8;
                 goto tail16;
                }
               }
               tail17:;
               {
                m50 = m43;
               }
               m56 = m50;
              }
              m69 = m56;
              goto tail19;
              tail16:;
              {
               u64 t23 = (u64)(s32)(u32)l20;
               u32 t24 = (u32)((u32)l18 >> 5);
               u64 t25 = (u64)(v35 + (u64)(s64)(s32)(u32)t23 * (u64)(s64)(s32)0x48u);
               u64 t26 = (u64)&((f32*)(t25))[(u64)(u32)t24];
               u32 t27 = (u32)(0x1u << ((u32)l18 & 31));
               u32 v52 = At<u32>((void*)t26, 0x38);
               u32 t28 = (u32)(v52 | t27);
               At<u32>((void*)t26, 0x38) = t28;
               m177 = m62;
               m178 = 0x48;
               goto tail14;
              }
              tail19:;
              m135 = m69;
              m136 = 0x48;
             }
             break;
            case 1:
             {
              u64 v53 = At<u64>(frame, 0x28);
              u32 v54 = (u32)At<u16>((void*)l16, 0x4);
              u32 t29 = (u32)(v54 - 0x54u);
              u32 v55 = At<u32>((void*)v53, 0x0);
              At<u32>(frame, 0x10) = v55;
              u64 v56 = At<u64>((void*)v36, 0x0);
              u64 m101;
              u64 m94;
              u64 m88;
              if (t29 <= 0x1Du) {
               u64 v57 = At<u64>((void*)v56, 0x20);
               u64 r9 = ((u64 (*)(u64, u64))v57)(v36, (u64)v54);
               u64 m75;
               u64 m82;
               if (r9 == 0) {
                m75 = r9;
                goto tail21;
               } else {
                u32 v58 = (u32)At<u8>((void*)l16, 0x7);
                u64 t30 = (u64)((u64)v58 << 2);
                At<u64>(frame, 0x8) = t30;
                u32 t31 = (u32)((u32)t30 + 0x4u);
                At<u32>(frame, 0x0) = t31;
                u64 v59 = At<u64>((void*)r9, 0x0);
                u64 v60 = At<u64>((void*)v59, 0x28);
                u64 r10 = ((u64 (*)(u64))v60)(r9);
                u32 v61 = At<u32>(frame, 0x0);
                if (v61 > (u32)r10) {
                 m75 = r10;
                 goto tail21;
                } else {
                 u64 v62 = At<u64>((void*)r9, 0x0);
                 u64 v63 = At<u64>((void*)v62, 0x18);
                 u64 r11 = ((u64 (*)(u64))v63)(r9);
                 u64 v64 = At<u64>(frame, 0x8);
                 u64 t32 = (u64)(r11 + v64);
                 u64 r12 = Fn_CopyMemory(t32, (u64)(u64)(frame + 0x10), 0x4);
                 m94 = r12;
                 goto tail20;
                }
               }
               tail21:;
               {
                m82 = m75;
               }
               m88 = m82;
              } else {
               u64 v65 = At<u64>((void*)v56, 0x48);
               u64 r13 = ((u64 (*)(u64, u64))v65)(v36, (u64)v54);
               if (!(r13 == 0)) {
                u32 v66 = (u32)At<u8>((void*)l16, 0x7);
                u64 t33 = (u64)&((f32*)((u8*)r13))[(u64)v66];
                At<u32>((void*)t33, 0x0) = v55;
                m94 = r13;
                goto tail20;
               }
               m88 = r13;
              }
              m101 = m88;
              goto tail23;
              tail20:;
              {
               u64 t34 = (u64)(s32)(u32)l20;
               u32 t35 = (u32)((u32)l18 >> 5);
               u64 t36 = (u64)(v35 + (u64)(s64)(s32)(u32)t34 * (u64)(s64)(s32)0x48u);
               u64 t37 = (u64)&((f32*)(t36))[(u64)(u32)t35];
               u32 t38 = (u32)(0x1u << ((u32)l18 & 31));
               u32 v67 = At<u32>((void*)t37, 0x38);
               u32 t39 = (u32)(v67 | t38);
               At<u32>((void*)t37, 0x38) = t39;
               m177 = m94;
               m178 = 0x48;
               goto tail14;
              }
              tail23:;
              m135 = m101;
              m136 = 0x48;
             }
             break;
            case 10:
             {
              f32 v68 = At<f32>(a1, 0x8);
              f32 v69 = At<f32>(a1, 0xC);
              At<f32>(frame, 0x10) = v68;
              At<f32>(frame, 0x14) = v69;
              f32 v70 = At<f32>(a1, 0x10);
              At<f32>(frame, 0x18) = v70;
              u32 v71 = (u32)At<u16>((void*)l16, 0x4);
              u64 v72 = At<u64>((void*)v36, 0x0);
              u32 t40 = (u32)(v71 - 0x54u);
              u64 m133;
              u64 m126;
              u64 m120;
              if (t40 > 0x1Du) {
               u64 v73 = At<u64>((void*)v72, 0x30);
               u64 r14 = ((u64 (*)(u64, u64, f32, f32, f32))v73)(v36, (u64)v71, v68, v69, v70);
               if (!(r14 == 0)) {
                u32 v74 = (u32)At<u8>((void*)l16, 0x7);
                u64 t41 = (u64)&((f32*)(r14))[(u64)v74];
                At<f32>((void*)t41, 0x0) = v68;
                f32 v75 = At<f32>(frame, 0x14);
                At<f32>((void*)t41, 0x4) = v75;
                f32 v76 = At<f32>(frame, 0x18);
                At<f32>((void*)t41, 0x8) = v76;
                m126 = r14;
                goto tail24;
               }
               m120 = r14;
              } else {
               u64 v77 = At<u64>((void*)v72, 0x20);
               u64 r15 = ((u64 (*)(u64, u64, f32, f32, f32))v77)(v36, (u64)v71, v68, v69, v70);
               u64 m107;
               u64 m114;
               if (r15 == 0) {
                m107 = r15;
                goto tail25;
               } else {
                u32 v78 = (u32)At<u8>((void*)l16, 0x7);
                u64 t42 = (u64)((u64)v78 << 2);
                At<u64>(frame, 0x0) = t42;
                u32 t43 = (u32)((u32)t42 + 0xCu);
                At<u32>(frame, 0x8) = t43;
                u64 v79 = At<u64>((void*)r15, 0x0);
                u64 v80 = At<u64>((void*)v79, 0x28);
                u64 r16 = ((u64 (*)(u64))v80)(r15);
                u32 v81 = At<u32>(frame, 0x8);
                if (v81 > (u32)r16) {
                 m107 = r16;
                 goto tail25;
                } else {
                 u64 v82 = At<u64>((void*)r15, 0x0);
                 u64 v83 = At<u64>((void*)v82, 0x18);
                 u64 r17 = ((u64 (*)(u64))v83)(r15);
                 u64 v84 = At<u64>(frame, 0x0);
                 u64 t44 = (u64)(r17 + v84);
                 u64 r18 = Fn_CopyMemory(t44, (u64)(u64)(frame + 0x10), 0xC);
                 m126 = r18;
                 goto tail24;
                }
               }
               tail25:;
               {
                m114 = m107;
               }
               m120 = m114;
              }
              m133 = m120;
              goto tail27;
              tail24:;
              {
               u64 t45 = (u64)(s32)(u32)l20;
               u32 t46 = (u32)((u32)l18 >> 5);
               u64 t47 = (u64)(v35 + (u64)(s64)(s32)(u32)t45 * (u64)(s64)(s32)0x48u);
               u64 t48 = (u64)&((f32*)(t47))[(u64)(u32)t46];
               u32 t49 = (u32)(0x1u << ((u32)l18 & 31));
               u32 v85 = At<u32>((void*)t48, 0x38);
               u32 t50 = (u32)(v85 | t49);
               At<u32>((void*)t48, 0x38) = t50;
               m177 = m126;
               m178 = 0x48;
               goto tail14;
              }
              tail27:;
              m135 = m133;
              m136 = 0x48;
             }
             break;
            case 9:
             {
              u64 v86 = At<u64>(frame, 0x28);
              u64 r19 = Fn_ObjDA51F0_Set(v36, l16, v86);
              if ((((u32)r19 >> 0) & 1) != 0) {
               u64 t51 = (u64)(s32)(u32)l20;
               u32 t52 = (u32)((u32)l18 >> 5);
               u64 t53 = (u64)(v35 + (u64)(s64)(s32)(u32)t51 * (u64)(s64)(s32)0x48u);
               u64 t54 = (u64)&((f32*)(t53))[(u64)(u32)t52];
               u32 t55 = (u32)(0x1u << ((u32)l18 & 31));
               u32 v87 = At<u32>((void*)t54, 0x38);
               u32 t56 = (u32)(v87 | t55);
               At<u32>((void*)t54, 0x38) = t56;
               m177 = r19;
               m178 = 0x48;
               goto tail14;
              }
              m135 = r19;
              m136 = 0x48;
             }
             break;
            }
            m137 = m135;
            m138 = m136;
           }
           m174 = m137;
           m175 = m138;
           m176 = 0x0;
           goto tail28;
          }
          tail15:;
          {
           u32 v88 = (u32)At<u16>((void*)l16, 0x4);
           u32 t57 = (u32)(v88 - 0x54u);
           u64 v89 = At<u64>((void*)v36, 0x0);
           u64 m171;
           u64 m165;
           u64 m173;
           u64 m158;
           u64 m160;
           if (t57 <= 0x1Du) {
            u64 v90 = At<u64>((void*)v89, 0x20);
            u64 r20 = ((u64 (*)(u64, u64))v90)(v36, (u64)v88);
            u64 m144;
            u64 m151;
            u64 m146;
            u64 m153;
            if (r20 == 0) {
             m144 = r20;
             m146 = r20;
             goto tail30;
            } else {
             u32 v91 = (u32)At<u8>((void*)l16, 0x7);
             u64 t58 = (u64)((u64)v91 << 2);
             At<u64>(frame, 0x8) = t58;
             u32 t59 = (u32)((u32)t58 + 0x10u);
             At<u32>(frame, 0x0) = t59;
             u64 v92 = At<u64>((void*)r20, 0x0);
             u64 v93 = At<u64>((void*)v92, 0x28);
             u64 r21 = ((u64 (*)(u64))v93)(r20);
             u32 v94 = At<u32>(frame, 0x0);
             if (v94 > (u32)r21) {
              m144 = r21;
              m146 = 0x0;
              goto tail30;
             } else {
              u64 v95 = At<u64>((void*)r20, 0x0);
              u64 v96 = At<u64>((void*)v95, 0x18);
              u64 r22 = ((u64 (*)(u64))v96)(r20);
              u64 v97 = At<u64>(frame, 0x8);
              u64 t60 = (u64)(r22 + v97);
              u64 v98 = At<u64>(frame, 0x28);
              u64 r23 = Fn_CopyMemory(t60, v98, 0x10);
              m165 = r23;
              goto tail29;
             }
            }
            tail30:;
            {
             m151 = m144;
             m153 = m146;
            }
            m158 = m151;
            m160 = m153;
           } else {
            u64 v99 = At<u64>((void*)v89, 0x30);
            u64 r24 = ((u64 (*)(u64, u64))v99)(v36, (u64)v88);
            if (!(r24 == 0)) {
             f32 v100 = At<f32>(a1, 0x10);
             f32 v101 = At<f32>(a1, 0x14);
             u64 v102 = At<u64>(a1, 0x8);
             At<u64>((void*)r24, 0x0) = v102;
             At<f32>((void*)r24, 0x8) = v100;
             At<f32>((void*)r24, 0xC) = v101;
             m165 = r24;
             goto tail29;
            }
            m158 = r24;
            m160 = 0x0;
           }
           m171 = m158;
           m173 = m160;
           goto tail32;
           tail29:;
           {
            u64 t61 = (u64)(s32)(u32)l20;
            u32 t62 = (u32)((u32)l18 >> 5);
            u64 t63 = (u64)(v35 + (u64)(s64)(s32)(u32)t61 * (u64)(s64)(s32)0x48u);
            u64 t64 = (u64)&((f32*)(t63))[(u64)(u32)t62];
            u32 t65 = (u32)(0x1u << ((u32)l18 & 31));
            u32 v103 = At<u32>((void*)t64, 0x38);
            u32 t66 = (u32)(v103 | t65);
            At<u32>((void*)t64, 0x38) = t66;
            m177 = m165;
            m178 = 0x48;
            goto tail14;
           }
           tail32:;
           m174 = m171;
           m175 = 0x48;
           m176 = m173;
          }
          tail28:;
          m180 = m174;
          m181 = m175;
          m182 = m176;
          goto tail33;
         }
         tail14:;
         {
          m180 = m177;
          m181 = m178;
          m182 = (u64)(u32)l17;
         }
         tail33:;
         u32 v104 = (u32)self->mUnk19;
         u64 m200;
         u64 m245;
         u32 m246;
         u64 m199;
         u64 m237;
         u64 m238;
         u64 m239;
         u64 m241;
         u64 m243;
         if (!(v104 == 0)) {
          m200 = m181;
          m199 = m180;
          goto tail34;
         }
         {
          u32 v105 = (u32)self->mUnk18;
          if (v105 == 0) {
           goto tail35;
          } else {
           u64 v106 = (u64)(s32)self->mUnk08;
           u64 m196;
           if ((u32)v106 == 0) {
            m196 = m180;
           } else {
            u64 v107 = self->mUnk10;
            u64 t67 = (u64)&((u64*)(v106))[v106];
            u64 t68 = (u64)(t67 << 3);
            u64 m194;
            u64 l21 = m180;
            u64 l22 = t68;
            u64 l23 = (u64)((u64)v107 + 0x30);
            for (;;) {
             u64 v108 = At<u64>((void*)l23, -0x8);
             u64 m193;
             if (v108 == 0) {
              m193 = v108;
             } else {
              u32 v109 = At<u32>((void*)v108, 0x88);
              u64 m192;
              if (v109 == 0) {
               m192 = v108;
              } else {
               u64 v110 = At<u64>((void*)l23, 0x0);
               u64 m191;
               if (v110 == 0) {
                new ((frame + 0x10)) Result(Fn_7100189424(v108));
                u64 v111 = At<u64>(frame, 0x10);
                At<u64>(frame, 0x10) = 0x0;
                u64 v112 = At<u64>((void*)l23, 0x0);
                u64 m190;
                if ((u8*)v112 == (u8*)v111) {
                 m190 = v112;
                } else {
                 At<u64>((void*)l23, 0x0) = v111;
                 u64 m189;
                 if (v112 == 0) {
                  m189 = v112;
                 } else {
                  u64 v113 = At<u64>((void*)v112, 0x0);
                  u64 v114 = At<u64>((void*)v113, 0x8);
                  ((void (*)(u64))v114)(v112);
                  u64 v115 = At<u64>(frame, 0x10);
                  u64 m187;
                  if (v115 == 0) {
                   m187 = v115;
                  } else {
                   At<u64>(frame, 0x10) = 0x0;
                   u64 v116 = At<u64>((void*)v115, 0x0);
                   u64 v117 = At<u64>((void*)v116, 0x8);
                   u64 r27 = ((u64 (*)(u64))v117)(v115);
                   m187 = r27;
                  }
                  m189 = m187;
                 }
                 m190 = m189;
                }
                m191 = m190;
               } else {
                m191 = v108;
               }
               m192 = m191;
              }
              m193 = m192;
             }
             u64 t69 = (u64)(l22 - 0x48ull);
             if (l22 != 0x48ull) {
              u64 nl21 = m193;
              u64 nl22 = t69;
              u64 nl23 = (u64)((u64)l23 + 0x48);
              l21 = nl21;
              l22 = nl22;
              l23 = nl23;
              continue;
             } else {
              m194 = m193;
              break;
             }
            }
            m196 = m194;
           }
           self->mUnk19 = 0x1;
           m200 = 0x48;
           m199 = m196;
           goto tail34;
          }
          tail35:;
          {
          }
          m245 = (u64)(u32)l20;
          m246 = 0x0;
          m237 = m180;
          m238 = 0x48;
          m239 = l16;
          m241 = l18;
          m243 = 0x0;
          goto tail37;
         }
         tail34:;
         {
          u64 v118 = (u64)(s32)self->mUnk08;
          u32 t70 = (u32)((u32)l20 + 0x1u);
          u64 m235;
          u32 m236;
          u64 m231;
          u64 m232;
          u64 m233;
          if ((s32)(u32)v118 <= (s32)t70) {
           goto tail38;
          }
          {
           u32 v119 = At<u32>(a1, 0x0);
           u32 t71 = (u32)__builtin_bswap32(v119);
           u32 v120 = (u32)At<u16>(a1, 0x28);
           u64 m213;
           u64 m212;
           u64 m216;
           u64 m229;
           u64 m225;
           u32 m226;
           u64 m227;
           if (((v120 >> 0) & 1) == 0) {
            u32 v121 = At<u32>(a1, 0x4);
            u64 t72 = (u64)(s32)t70;
            u64 v122 = self->mUnk10;
            u64 l24 = t72;
            for (;;) {
            cont9:;
             u64 t73 = (u64)(v122 + l24 * m200);
             u64 v123 = At<u64>((void*)t73, 0x20);
             u64 v124 = (u64)(s32)At<u32>((void*)t73, 0x0);
             u64 m204;
             if ((u32)v124 == 0) {
              m204 = v123;
              goto tail40;
             } else {
              u64 t74 = (u64)(v124 << 2);
              u64 l25 = v123;
              u64 l26 = t74;
              for (;;) {
               u32 v125 = At<u32>((void*)l25, 0x0);
               if (v125 == v121) {
                m204 = l25;
                goto tail40;
               } else {
                u64 t75 = (u64)(l26 - 0x4ull);
                if (l26 != 0x4ull) {
                 u64 nl25 = (u64)((u64)l25 + 0x4);
                 u64 nl26 = t75;
                 l25 = nl25;
                 l26 = nl26;
                 continue;
                } else {
                 if ((u8*)v118 != (u8*)((u64)l24 + 0x1)) {
                  l24 = (u64)((u64)l24 + 0x1);
                  goto cont9;
                 } else {
                  goto tail38;
                 }
                }
               }
              }
             }
             tail40:;
             {
              u64 t76 = (u64)&((f32*)(v123))[v124];
              if (m204 != t76) {
               u64 t77 = (u64)(v122 + l24 * m200);
               u64 v126 = At<u64>((void*)t77, 0x28);
               if (v126 == 0) {
                goto tail42;
               } else {
                u32 v127 = At<u32>((void*)v126, 0x88);
                if (v127 == 0) {
                 goto tail42;
                } else {
                 u64 v128 = At<u64>((void*)v126, 0x90);
                 u64 l27 = 0x0;
                 u64 l28 = v128;
                 for (;;) {
                  u32 v129 = At<u32>((void*)l28, 0x0);
                  if (t71 == v129) {
                   m213 = v128;
                   m212 = l27;
                   m216 = l24;
                   goto tail39;
                  } else {
                   if ((u64)v127 != (u64)((u64)l27 + 0x1)) {
                    u64 nl27 = (u64)((u64)l27 + 0x1);
                    u64 nl28 = (u64)((u64)l28 + 0x8);
                    l27 = nl27;
                    l28 = nl28;
                    continue;
                   } else {
                    goto tail42;
                   }
                  }
                 }
                }
               }
              } else {
               goto tail42;
              }
              tail42:;
              {
               if ((u64)((u64)l24 + 0x1) != v118) {
                l24 = (u64)((u64)l24 + 0x1);
                continue;
               } else {
                goto tail38;
               }
              }
             }
            }
           } else {
            u64 v130 = self->mUnk10;
            u64 t78 = (u64)(s32)t70;
            u64 l29 = t78;
            for (;;) {
             u64 t79 = (u64)(v130 + l29 * m200);
             u64 v131 = At<u64>((void*)t79, 0x28);
             if (v131 == 0) {
              goto tail46;
             } else {
              u32 v132 = At<u32>((void*)v131, 0x88);
              if (v132 == 0) {
               goto tail46;
              } else {
               u64 v133 = At<u64>((void*)v131, 0x90);
               u64 l30 = 0x0;
               u64 l31 = v133;
               for (;;) {
                u32 v134 = At<u32>((void*)l31, 0x0);
                if (t71 == v134) {
                 m213 = v133;
                 m212 = l30;
                 m216 = l29;
                 goto tail39;
                } else {
                 if ((u64)v132 != (u64)((u64)l30 + 0x1)) {
                  u64 nl30 = (u64)((u64)l30 + 0x1);
                  u64 nl31 = (u64)((u64)l31 + 0x8);
                  l30 = nl30;
                  l31 = nl31;
                  continue;
                 } else {
                  goto tail46;
                 }
                }
               }
              }
             }
             tail46:;
             {
              if ((u64)((u64)l29 + 0x1) != v118) {
               l29 = (u64)((u64)l29 + 0x1);
               continue;
              } else {
               goto tail38;
              }
             }
            }
           }
           tail39:;
           {
            u64 t80 = (u64)&((u64*)(m213))[m212];
            u64 m218;
            u64 m217;
            if ((u32)l19 != 0) {
             m218 = m216;
             m217 = l19;
            } else {
             m218 = (u64)(u32)m216;
             m217 = 0x1;
            }
            m229 = m218;
            m225 = t80;
            m226 = (u32)m212;
            m227 = m217;
           }
           m235 = m229;
           m236 = 0x1;
           m231 = m225;
           m232 = (u64)m226;
           m233 = m227;
           goto tail50;
          }
          tail38:;
          {
           m235 = (u64)(u32)l20;
           m236 = 0x0;
           m231 = l16;
           m232 = l18;
           m233 = 0x0;
          }
          tail50:;
          m245 = m235;
          m246 = m236;
          m237 = m199;
          m238 = m200;
          m239 = m231;
          m241 = m232;
          m243 = m233;
         }
         tail37:;
         if (m246 == 0) {
          m249 = m182;
          m247 = m237;
          break;
         } else {
          u64 nl14 = m237;
          u64 nl15 = m238;
          u64 nl16 = m239;
          u64 nl17 = (u64)(u32)m182;
          u64 nl18 = m241;
          u64 nl19 = m243;
          u64 nl20 = (u64)(u32)m245;
          l14 = nl14;
          l15 = nl15;
          l16 = nl16;
          l17 = nl17;
          l18 = nl18;
          l19 = nl19;
          l20 = nl20;
          continue;
         }
        }
        u32 v135 = (u32)self->mUnk1A;
        u32 t81 = (u32)((u32)m249 & 0x1u);
        u32 t82 = (u32)(v135 | t81);
        self->mUnk1A = (u8)t82;
        m258 = m247;
       }
       tail13:;
       m262 = m258;
      }
      m265 = m262;
     }
     tail2:;
     m268 = m265;
     goto tail0;
    }
   }
  }
 }
 tail0:;
 {
  return m268;
 }
}
