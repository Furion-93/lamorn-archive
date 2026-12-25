// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern ENGINE_API u8 G_71018995D8[] __asm__("g_71018995D8") __attribute__((aligned(8)));

struct Obj47520 {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x58];
 u64 mUnk90;  // 0x90
 u8 mPad98[0x1B8];
 u8 mUnk250;  // 0x250
};

void Init47520(Obj47520* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100047520
void Init47520(Obj47520* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
 u32 v0 = At<u32>(a1, 0x38);
 u64 m267;
 if (((v0 >> 31) & 1) != 0) {
  m267 = (u64)(u64)self;
 } else {
  u64 v1 = self->mUnk30;
  u64 m240;
  if (v1 == 0) {
   m240 = (u64)(u64)self;
  } else {
   u32 v2 = At<u32>((void*)v1, 0x90);
   u64 m213;
   if ((s32)v0 >= (s32)v2) {
    m213 = (u64)(u64)self;
   } else {
    u64 v3 = self->mUnk90;
    u64 t0 = (u64)(v3 + ((u64)v0 << 5));
    u64 v4 = At<u64>((void*)t0, 0x10);
    u64 v5 = At<u64>((void*)t0, 0x0);
    u64 v6 = At<u64>((void*)t0, 0x8);
    u64 m155;
    u64 m154;
    u64 m168;
    u64 m163;
    u64 m164;
    u64 m165;
    u64 m166;
    u64 m167;
    u64 m153;
    if (v5 != 0) {
     m155 = v4;
     m154 = v6;
     m168 = v5;
     m163 = a3;
     m164 = a4;
     m165 = a5;
     m166 = a6;
     m167 = a7;
     m153 = (u64)(u64)self;
    } else {
     u64 t1 = (u64)(v4 & 0x1ull);
     u64 t2 = (u64)(t1 | v6);
     u32 t3 = (u32)(((v4 != 0x0ull) ? t2 == 0x0ull : 1) ? 1 : 0);
     u64 m139;
     u64 m138;
     u64 m152;
     u64 m147;
     u64 m148;
     u64 m149;
     u64 m150;
     u64 m151;
     u64 m137;
     if (v6 != 0) {
      m139 = v4;
      m138 = v6;
      m152 = v5;
      m147 = a3;
      m148 = a4;
      m149 = a5;
      m150 = a6;
      m151 = a7;
      m137 = (u64)(u64)self;
     } else {
      u64 v7 = At<u64>((void*)t0, 0x18);
      u64 m123;
      u64 m122;
      u64 m136;
      u64 m131;
      u64 m132;
      u64 m133;
      u64 m134;
      u64 m135;
      u64 m121;
      if ((t3 != 0x0u) ? v7 == 0x0ull : 0) {
       u64 m2;
       u64 m1;
       u64 m4;
       if (t0 == (u64)(u64)G_71018995D8) {
        m2 = v4;
        m1 = 0x0;
        m4 = 0x0;
       } else {
        u64 v8 = At<u64>(G_71018995D8, 0);
        At<u64>((void*)t0, 0x0) = v8;
        u64 v9 = At<u64>(G_71018995D8, 0x8);
        u64 v10 = At<u64>(G_71018995D8, 0x10);
        At<u64>((void*)t0, 0x8) = v9;
        At<u64>((void*)t0, 0x10) = v10;
        u64 v11 = At<u64>(G_71018995D8, 0x18);
        At<u64>((void*)t0, 0x18) = v11;
        u64 m0;
        if (v11 != 0) {
         At<u64>((void*)t0, 0x0) = t0;
         m0 = t0;
        } else {
         m0 = v8;
        }
        m2 = v10;
        m1 = v9;
        m4 = m0;
       }
       u32 v12 = (u32)self->mUnk250;
       u64 m107;
       u64 m106;
       u64 m120;
       u64 m115;
       u64 m116;
       u64 m117;
       u64 m118;
       u64 m119;
       u64 m105;
       if (v12 != 0x1u) {
        m107 = m2;
        m106 = m1;
        m120 = m4;
        m115 = a3;
        m116 = a4;
        m117 = a5;
        m118 = a6;
        m119 = a7;
        m105 = (u64)(u64)self;
       } else {
        u32 v13 = At<u32>(a1, 0x20);
        u64 v14 = At<u64>(a1, 0x50);
        u64 m93;
        u64 m92;
        u64 m104;
        u64 m99;
        u64 m100;
        u64 m101;
        u64 m102;
        u64 m103;
        u64 m91;
        u64 l0 = (u64)(u64)self;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a3;
        u64 l3 = a4;
        for (;;) {
         u64 m31;
         u64 m47;
         u64 m49;
         u64 m46;
         u32 m48;
         u64 m58;
         u64 m59;
         u64 m60;
         u32 m57;
         u64 m69;
         u64 m56;
         u64 m65;
         u64 m74;
         u64 m68;
         u64 m77;
         u64 m73;
         u64 m26;
         u64 m82;
         u64 m30;
         u64 m86;
         u64 m78;
         u64 m87;
         u64 m32;
         u64 m52;
         u64 m61;
         u64 m70;
         u64 m79;
         u64 m88;
         u64 m33;
         u64 m53;
         u64 m62;
         u64 m71;
         u64 m80;
         u64 m89;
         u64 m54;
         u64 m63;
         u64 m72;
         u64 m81;
         u64 m90;
         if ((u32)(v13 + 0x1u) == 0) {
          m31 = l3;
          m26 = l0;
          m30 = l2;
          m32 = JUNK_X(5);
          m33 = JUNK_X(6);
          goto tail0;
         } else {
          u64 v15 = At<u64>((void*)l1, 0x340);
          u64 v16 = At<u64>((void*)l1, 0x320);
          u64 m12;
          u64 m14;
          u64 m15;
          u64 m16;
          if ((s64)v15 < (s64)0x1ull) {
           m12 = v16;
           m14 = l3;
           m15 = JUNK_X(5);
           m16 = JUNK_X(6);
          } else {
           u64 t4 = (u64)(v15 & 0x3FFFFFFFFFFFFFFFull);
           u64 m6;
           void* m8;
           u32 m9;
           u64 m10;
           u64 l4 = t4;
           u64 l5 = v16;
           u64 l6 = l2;
           for (;;) {
            u64 t5 = (u64)(l4 >> 1);
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
            u64 t7 = (u64)(l4 + t6);
            u64 t8 = (u64)(l5 + (t5 << 2));
            u32 v17 = At<u32>((void*)t8, 0x0);
            u64 t9 = (u64)((v17 < v13) ? t7 : t5);
            u64 t10 = (u64)((v17 < v13) ? (u64)((u64)t8 + 0x4) : l5);
            if ((s64)t9 > (s64)0x0ull) {
             u64 nl4 = t9;
             u64 nl5 = t10;
             u64 nl6 = t5;
             l4 = nl4;
             l5 = nl5;
             l6 = nl6;
             continue;
            } else {
             m6 = t10;
             m8 = (u8*)t8 + 0x4;
             m9 = v17;
             m10 = t6;
             break;
            }
           }
           m12 = m6;
           m14 = (u64)(u64)m8;
           m15 = (u64)m9;
           m16 = m10;
          }
          u64 v18 = (u64)(s32)At<u32>((void*)l1, 0x318);
          u64 t11 = (u64)(v16 + (v15 << 2));
          u64 m20;
          u64 m23;
          u64 m17;
          u64 m21;
          u64 m25;
          u64 m24;
          if (t11 == m12) {
           m17 = m14;
           goto tail6;
          } else {
           u32 v19 = At<u32>((void*)m12, 0x0);
           if (v13 >= v19) {
            m23 = m12;
            m25 = (u64)v19;
            m24 = t11;
            goto tail8;
           } else {
            m17 = (u64)v19;
            goto tail6;
           }
          }
          tail6:;
          {
           if (v15 != v18) {
            u64 t12 = (u64)(v18 << 2);
            u64 t13 = (u64)(t12 - (v15 << 2));
            u64 l7 = t13;
            u64 l8 = t11;
            for (;;) {
             u32 v20 = At<u32>((void*)l8, 0x0);
             if (v20 == v13) {
              m20 = l8;
              m21 = m17;
              goto tail7;
             } else {
              u64 t14 = (u64)(l7 - 0x4ull);
              if (l7 == 0x4ull) {
               m31 = m17;
               m26 = v18;
               m30 = (u64)((u64)l8 + 0x4);
               m32 = m15;
               m33 = m16;
               goto tail0;
              } else {
               u64 nl7 = t14;
               u64 nl8 = (u64)((u64)l8 + 0x4);
               l7 = nl7;
               l8 = nl8;
               continue;
              }
             }
            }
           } else {
            m20 = t11;
            m21 = m17;
            goto tail7;
           }
          }
          tail7:;
          {
           m23 = m20;
           m25 = m21;
           m24 = m20;
           goto tail8;
          }
          tail8:;
          {
           u64 t15 = (u64)(v16 + (v18 << 2));
           if (m23 == t15) {
            m31 = m25;
            m26 = v18;
            m30 = m24;
            m32 = m15;
            m33 = m16;
            goto tail0;
           } else {
            u64 v21 = (u64)(s32)At<u32>((void*)l1, 0x328);
            u64 t16 = (u64)(m23 - v16);
            u64 t17 = (u64)((s64)t16 >> 2);
            if (t17 != v21) {
             u64 v22 = At<u64>((void*)l1, 0x330);
             u64 t18 = (u64)(v22 + (t17 << 5));
             if (t18 == t0) {
              m93 = m2;
              m92 = m1;
              m104 = m4;
              m99 = m24;
              m100 = m25;
              m101 = m15;
              m102 = m16;
              m103 = JUNK_X(7);
              m91 = v18;
              break;
             } else {
              u64 v23 = At<u64>((void*)t18, 0x0);
              At<u64>((void*)t0, 0x0) = v23;
              u64 v24 = At<u64>((void*)t18, 0x8);
              u64 v25 = At<u64>((void*)t18, 0x10);
              At<u64>((void*)t0, 0x8) = v24;
              At<u64>((void*)t0, 0x10) = v25;
              u64 v26 = At<u64>((void*)t18, 0x18);
              At<u64>((void*)t0, 0x18) = v26;
              if (v26 == 0) {
               m93 = v25;
               m92 = v24;
               m104 = v23;
               m99 = m24;
               m100 = m25;
               m101 = m15;
               m102 = m16;
               m103 = JUNK_X(7);
               m91 = v18;
               break;
              } else {
               At<u64>((void*)t0, 0x0) = t0;
               m93 = v25;
               m92 = v24;
               m104 = t0;
               m99 = m24;
               m100 = m25;
               m101 = m15;
               m102 = m16;
               m103 = JUNK_X(7);
               m91 = v18;
               break;
              }
             }
            } else {
             m31 = m25;
             m26 = v18;
             m30 = m24;
             m32 = m15;
             m33 = m16;
             goto tail0;
            }
           }
          }
         }
         tail0:;
         {
          if (v14 == 0) {
           m82 = m26;
           m86 = m30;
           m87 = m31;
           m88 = m32;
           m89 = m33;
           m90 = JUNK_X(7);
           goto tail5;
          } else {
           u32 v27 = At<u32>((void*)v14, 0x8);
           if ((u32)(v27 + 0x1u) != 0) {
            u64 v28 = At<u64>((void*)l1, 0x370);
            u64 v29 = At<u64>((void*)l1, 0x350);
            u64 m40;
            u64 m43;
            u64 m44;
            u64 m45;
            if ((s64)v28 < (s64)0x1ull) {
             m40 = v29;
             m43 = m32;
             m44 = m33;
             m45 = JUNK_X(7);
            } else {
             u64 t19 = (u64)(v28 & 0x3FFFFFFFFFFFFFFFull);
             u64 m34;
             void* m37;
             u32 m38;
             u64 m39;
             u64 l9 = v29;
             u64 l10 = t19;
             u64 l11 = m31;
             for (;;) {
              u64 t20 = (u64)(l10 >> 1);
              u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
              u64 t22 = (u64)(l10 + t21);
              u64 t23 = (u64)(l9 + (t20 << 2));
              u32 v30 = At<u32>((void*)t23, 0x0);
              u64 t24 = (u64)((v30 < v27) ? t22 : t20);
              u64 t25 = (u64)((v30 < v27) ? (u64)((u64)t23 + 0x4) : l9);
              if ((s64)t24 > (s64)0x0ull) {
               u64 nl9 = t25;
               u64 nl10 = t24;
               u64 nl11 = t20;
               l9 = nl9;
               l10 = nl10;
               l11 = nl11;
               continue;
              } else {
               m34 = t25;
               m37 = (u8*)t23 + 0x4;
               m38 = v30;
               m39 = t21;
               break;
              }
             }
             m40 = m34;
             m43 = (u64)(u64)m37;
             m44 = (u64)m38;
             m45 = m39;
            }
            m47 = v29;
            m49 = v28;
            m46 = m40;
            m48 = v27;
            m52 = m43;
            m53 = m44;
            m54 = m45;
            goto tail1;
           } else {
            m82 = m26;
            m86 = m30;
            m87 = m31;
            m88 = m32;
            m89 = m33;
            m90 = JUNK_X(7);
            goto tail5;
           }
          }
         }
         tail1:;
         {
          u64 v31 = (u64)(s32)At<u32>((void*)l1, 0x348);
          u64 t26 = (u64)(m47 + (m49 << 2));
          if (t26 == m46) {
           m58 = m49;
           m59 = v31;
           m60 = t26;
           m57 = m48;
           m56 = m47;
           m61 = m52;
           m62 = m53;
           m63 = m54;
           goto tail2;
          } else {
           u32 v32 = At<u32>((void*)m46, 0x0);
           if (m48 >= v32) {
            m74 = m47;
            m77 = v31;
            m73 = m46;
            m78 = t26;
            m79 = (u64)v32;
            m80 = m53;
            m81 = m54;
            goto tail4;
           } else {
            m58 = m49;
            m59 = v31;
            m60 = t26;
            m57 = m48;
            m56 = m47;
            m61 = (u64)v32;
            m62 = m53;
            m63 = m54;
            goto tail2;
           }
          }
         }
         tail2:;
         {
          if (m58 != m59) {
           u64 t27 = (u64)(m59 << 2);
           u64 t28 = (u64)(t27 - (m58 << 2));
           u64 l12 = t27;
           u64 l13 = t28;
           u64 l14 = m60;
           for (;;) {
            u32 v33 = At<u32>((void*)l14, 0x0);
            if (v33 == m57) {
             m69 = l14;
             m65 = m56;
             m68 = m59;
             m70 = m61;
             m71 = m62;
             m72 = m63;
             goto tail3;
            } else {
             u64 t29 = (u64)(l13 - 0x4ull);
             if (l13 == 0x4ull) {
              m82 = (u64)v33;
              m86 = m59;
              m87 = (u64)((u64)l14 + 0x4);
              m88 = m61;
              m89 = m62;
              m90 = m63;
              goto tail5;
             } else {
              u64 nl12 = (u64)v33;
              u64 nl13 = t29;
              u64 nl14 = (u64)((u64)l14 + 0x4);
              l12 = nl12;
              l13 = nl13;
              l14 = nl14;
              continue;
             }
            }
           }
          } else {
           m69 = m60;
           m65 = m56;
           m68 = m59;
           m70 = m61;
           m71 = m62;
           m72 = m63;
           goto tail3;
          }
         }
         tail3:;
         {
          m74 = m65;
          m77 = m68;
          m73 = m69;
          m78 = m69;
          m79 = m70;
          m80 = m71;
          m81 = m72;
          goto tail4;
         }
         tail4:;
         {
          u64 t30 = (u64)(m74 + (m77 << 2));
          if (m73 == t30) {
           m82 = m73;
           m86 = m77;
           m87 = m78;
           m88 = m79;
           m89 = m80;
           m90 = m81;
           goto tail5;
          } else {
           u64 v34 = (u64)(s32)At<u32>((void*)l1, 0x358);
           u64 t31 = (u64)(m73 - m74);
           u64 t32 = (u64)((s64)t31 >> 2);
           if (t32 == v34) {
            m82 = m73;
            m86 = m77;
            m87 = m78;
            m88 = m79;
            m89 = m80;
            m90 = m81;
            goto tail5;
           } else {
            u64 v35 = At<u64>((void*)l1, 0x360);
            u64 t33 = (u64)(v35 + (t32 << 5));
            if (t33 == t0) {
             m93 = m2;
             m92 = m1;
             m104 = m4;
             m99 = m77;
             m100 = m78;
             m101 = m79;
             m102 = m80;
             m103 = m81;
             m91 = m73;
             break;
            } else {
             u64 v36 = At<u64>((void*)t33, 0x0);
             At<u64>((void*)t0, 0x0) = v36;
             u64 v37 = At<u64>((void*)t33, 0x8);
             u64 v38 = At<u64>((void*)t33, 0x10);
             At<u64>((void*)t0, 0x8) = v37;
             At<u64>((void*)t0, 0x10) = v38;
             u64 v39 = At<u64>((void*)t33, 0x18);
             At<u64>((void*)t0, 0x18) = v39;
             if (v39 == 0) {
              m93 = v38;
              m92 = v37;
              m104 = v36;
              m99 = m77;
              m100 = m78;
              m101 = m79;
              m102 = m80;
              m103 = m81;
              m91 = m73;
              break;
             } else {
              At<u64>((void*)t0, 0x0) = t0;
              m93 = v38;
              m92 = v37;
              m104 = t0;
              m99 = m77;
              m100 = m78;
              m101 = m79;
              m102 = m80;
              m103 = m81;
              m91 = m73;
              break;
             }
            }
           }
          }
         }
         tail5:;
         {
          u64 v40 = At<u64>((void*)l1, 0x100);
          u64 v41 = At<u64>((void*)l1, 0x108);
          u64 t34 = (u64)((v41 == 0x0ull) ? v40 : v41);
          if (t34 != 0) {
           u64 nl0 = m82;
           u64 nl1 = t34;
           u64 nl2 = m86;
           u64 nl3 = m87;
           l0 = nl0;
           l1 = nl1;
           l2 = nl2;
           l3 = nl3;
           continue;
          } else {
           m93 = m2;
           m92 = m1;
           m104 = m4;
           m99 = m86;
           m100 = m87;
           m101 = m88;
           m102 = m89;
           m103 = m90;
           m91 = m82;
           break;
          }
         }
        }
        m107 = m93;
        m106 = m92;
        m120 = m104;
        m115 = m99;
        m116 = m100;
        m117 = m101;
        m118 = m102;
        m119 = m103;
        m105 = m91;
       }
       m123 = m107;
       m122 = m106;
       m136 = m120;
       m131 = m115;
       m132 = m116;
       m133 = m117;
       m134 = m118;
       m135 = m119;
       m121 = m105;
      } else {
       m123 = v4;
       m122 = v6;
       m136 = v5;
       m131 = a3;
       m132 = a4;
       m133 = a5;
       m134 = a6;
       m135 = a7;
       m121 = (u64)(u64)self;
      }
      m139 = m123;
      m138 = m122;
      m152 = m136;
      m147 = m131;
      m148 = m132;
      m149 = m133;
      m150 = m134;
      m151 = m135;
      m137 = m121;
     }
     m155 = m139;
     m154 = m138;
     m168 = m152;
     m163 = m147;
     m164 = m148;
     m165 = m149;
     m166 = m150;
     m167 = m151;
     m153 = m137;
    }
    u64 v42 = At<u64>(G_71018995D8, 0x8);
    u64 v43 = At<u64>(G_71018995D8, 0x10);
    u32 t35 = (u32)((u32)v43 | (u32)m155);
    u64 t36 = (u64)((u64)t35 & 0x1ull);
    u64 t37 = (u64)(t36 | m154);
    u32 t38 = (u32)(((m155 != v43) ? t37 != 0x0ull : 0) ? 1 : 0);
    u64 m175;
    u64 m174;
    u64 m186;
    if (m154 != v42) {
     goto tail20;
    }
    {
     if (!(((t38 >> 0) & 1) == 0)) {
      goto tail20;
     }
     u64 v44 = At<u64>((void*)t0, 0x18);
     u64 v45 = At<u64>(G_71018995D8, 0x18);
     if (v44 != v45) {
      goto tail20;
     }
     if (!(v44 != 0)) {
      u64 v46 = At<u64>(G_71018995D8, 0);
      if (m168 != v46) {
       goto tail20;
      }
     }
     m186 = m153;
     goto tail24;
    }
    tail20:;
    {
     At<void*>(self, 0x118) = a1;
     u64 v47 = At<u64>((void*)t0, 0x0);
     u64 v48 = At<u64>((void*)t0, 0x8);
     u64 v49 = At<u64>((void*)t0, 0x10);
     u64 t39 = (u64)(v47 + (u64)((s64)v49 >> 1));
     u64 m172;
     if ((((u32)v49 >> 0) & 1) == 0) {
      m172 = v48;
     } else {
      u64 v50 = At<u64>((void*)t39, 0x0);
      u64 t40 = (u64)((u8*)v50) + v48;
      u64 v51 = At<u64>((void*)t40, 0x0);
      m172 = v51;
     }
     m175 = m172;
     m174 = t39;
     goto tail21;
    }
    tail21:;
    {
     new ((u8*)a1 + 0x50) Result(((Result (*)(u64, u64, void*, u64, u64, u64, u64, u64))m175)(m174, a2, (u8*)a1 + 0x50, m163, m164, m165, m166, m167));
     At<u64>(self, 0x118) = 0x0;
     m186 = JUNK_X(0);
     goto tail24;
    }
    tail24:;
    m213 = m186;
   }
   m240 = m213;
  }
  m267 = m240;
 }
}
