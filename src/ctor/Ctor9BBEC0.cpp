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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_71001BF3E4(u64, void*, u32, u64, u64, u64, u64, u64) __asm__("Fn_71001BF3E4");
u64 Fn_71001C9DE4(u64) __asm__("Fn_71001C9DE4");
u64 Fn_Init9BC36C(void*, void*, u64, f32) __asm__("_Z10Init9BC36CP9Obj9BC36Cmmf");
u64 Fn_Owner8CBF80_FindEntry(u64, void*) __asm__("_ZN11Owner8CBF809FindEntryEP13Context8CBF80");
Result Fn_SharedList43BB00_Find(u64, u64) __asm__("_ZNK16SharedList43BB004FindEPK11Id16_43BB00") NOCAPTURE;

struct Obj9BBEC0 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x58];
 u32 mUnk80;  // 0x80
};

u64 Init9BBEC0(Obj9BBEC0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71009BBEC0
u64 Init9BBEC0(Obj9BBEC0* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
 alignas(8) u8 loc8[0x48];
 alignas(16) u8 loc50[0x10];
 u32 v0 = self->mUnk80;
 u64 m30;
 u64 m24;
 u64 m25;
 u64 m26;
 u64 m27;
 u64 m28;
 if ((u32)(v0 + 0x1u) == 0) {
  u64 v1 = self->mUnk20;
  At<void*>(loc8, 0x40) = (u8*)a1 + 0x6F0178;
  u64 v2 = At<u64>(a1, 0x6F0260);
  u64 r0 = Fn_71001C9DE4(v1);
  new ((loc50 + 0x0)) Result(Fn_SharedList43BB00_Find(v2, r0));
  u64 v3 = At<u64>(loc50, 0x0);
  u64 r2 = Fn_Owner8CBF80_FindEntry(v3, a1);
  u64 r3 = Fn_Init9BC36C(a1, (u8*)v3 + 0x10, r2, JUNK_S(0));
  u64 t0 = (u64)((r3 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)r3 + 0x18));
  u32 v4 = At<u32>((void*)t0, 0x0);
  self->mUnk80 = v4;
  u64 v5 = At<u64>(loc50, 0x8);
  u32 m1;
  u32 t2 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m1 = t2;
  u64 m6;
  if ((s32)m1 <= (s32)0x0u) {
   u64 v6 = At<u64>(loc50, 0x8);
   u64 v7 = At<u64>((void*)v6, 0x0);
   u64 v8 = At<u64>((void*)v7, 0x8);
   u64 r4 = ((u64 (*)(u64))v8)(v6);
   m6 = r4;
  } else {
   m6 = r3;
  }
  u32 v9 = self->mUnk80;
  u64 v10 = At<u64>(loc8, 0x40);
  if ((u32)(v9 + 0x1u) != 0) {
   m30 = v10;
   m24 = 0x0;
   m25 = 0x0;
   m26 = 0x0;
   m27 = 0x0;
   m28 = 0x0;
   goto tail0;
  } else {
   goto tail1;
  }
  tail1:;
  {
   return m6;
  }
 } else {
  m30 = (u64)((u64)a1 + 0x6F0178);
  m24 = a3;
  m25 = a4;
  m26 = a5;
  m27 = a6;
  m28 = a7;
  goto tail0;
 }
 tail0:;
 {
  u64 v11 = self->mUnk20;
  u64 v12 = At<u64>((void*)v11, 0x90);
  u64 t5 = (u64)(v12 + 0x3ECFull);
  u64 v13 = At<u64>((void*)m30, 0xE8);
  u32 v14 = At<u32>((void*)v12, 0xC);
  u64 v15 = At<u64>((void*)v13, 0x0);
  u32 v16 = At<u32>((void*)v15, 0xC);
  u32 m266;
  u64 m255;
  u64 m268;
  u64 m269;
  u64 m270;
  u64 m271;
  u64 m272;
  if (v16 == v14) {
   m266 = 0x1;
   m255 = v12;
   m268 = m24;
   m269 = m25;
   m270 = m26;
   m271 = m27;
   m272 = m28;
  } else {
   u64 v17 = At<u64>((void*)m30, 0x0);
   u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x40);
   u32 m238;
   u64 m199;
   u64 m227;
   u64 m212;
   u64 m240;
   u64 m213;
   u64 m241;
   u64 m214;
   u64 m242;
   u64 m215;
   u64 m243;
   u64 m216;
   u64 m244;
   u64 v19 = At<u64>((void*)v17, 0x48);
   u64 t7 = (u64)(v18 << 4);
   u8* e1 = (u8*)((u64)((u8*)v19 + (t7)));
   if ((u8*)v19 == e1) {
    m199 = v12;
    m212 = m24;
    m213 = m25;
    m214 = m26;
    m215 = m27;
    m216 = m28;
    goto tail4;
   }
   {
    u64 t6 = (u64)(v19 + (v18 << 4));
    u32 m182;
    u64 m171;
    u64 m184;
    u64 m185;
    u64 m186;
    u64 m187;
    u64 m188;
    u8* l0 = (u8*)(v19);
    for (;;) {
     u64 v20 = At<u64>(l0, 0x0);
     if (v20 == 0) {
      goto tail5;
     } else {
      u64 v21 = At<u64>((void*)v20, 0x10);
      if (v21 != 0) {
       u64 v22 = At<u64>(G_7101822E08, 0);
       u32 m157;
       u64 m146;
       u64 m159;
       u64 m160;
       u64 m161;
       u64 m162;
       u64 m163;
       u64 l2 = v12;
       u64 l3 = (u64)v14;
       u64 l4 = t6;
       u64 l5 = (u64)l0;
       u64 l6 = v22;
       u64 l7 = (u64)((u64)v20 + 0x10);
       u64 l8 = 0x3ECF;
       u64 l9 = (u64)(u64)G_71013CE3C8;
       u64 l10 = 0x18;
       u64 l11 = v21;
       u64 l12 = m30;
       for (;;) {
        u64 t8 = (u64)((u64)((u64)l11 + 0xD0));
        if (!((l11 != 0x0ull)))  // cold
            t8 = (u64)(l7);  // cold
        u64 v23 = At<u64>((void*)t8, 0x0);
        u64 m43;
        u64 m44;
        u64 m45;
        u32 m42;
        if (v23 == 0) {
         u64 m38;
         u64 m39;
         u64 m40;
         u32 m37;
         if ((u64)((u64)l5 + 0x10) == l4) {
          goto tail6;
         }
         {
          void* m32;
          u64 m33;
          u64 l13 = (u64)((u64)l5 + 0x10);
          for (;;) {
           u64 v24 = At<u64>((void*)l13, 0x0);
           if (v24 == 0) {
            goto tail7;
           } else {
            u64 v25 = At<u64>((void*)v24, 0x10);
            if (v25 != 0) {
             m32 = (u8*)v24 + 0x10;
             m33 = v25;
             break;
            } else {
             goto tail7;
            }
           }
           tail7:;
           {
            if ((u8*)((u64)l13 + 0x10) != (u8*)l4) {
             l13 = (u64)((u64)l13 + 0x10);
             continue;
            } else {
             goto tail6;
            }
           }
          }
          m38 = l13;
          m39 = (u64)(u64)m32;
          m40 = m33;
          m37 = 0x0;
          goto tail9;
         }
         tail6:;
         {
          m38 = l4;
          m39 = l7;
          m40 = 0x0;
          m37 = 0x1;
         }
         tail9:;
         m43 = m38;
         m44 = m39;
         m45 = m40;
         m42 = m37;
        } else {
         m43 = l5;
         m44 = l7;
         m45 = v23;
         m42 = 0x0;
        }
        u64 v26 = At<u64>((void*)l12, 0xE8);
        u64 v27 = At<u64>((void*)v26, 0x30);
        u64 v28 = At<u64>((void*)v26, 0x38);
        void* m62;
        u64 m61;
        u64 m66;
        u64 m58;
        u64 m65;
        if (v27 == v28) {
         m58 = 0x0;
         goto tail10;
        }
        {
         u64 v29 = At<u64>((void*)l11, 0x30);
         u64 v30 = At<u64>((void*)v29, 0x8);
         void* m51;
         u64 m50;
         u64 m53;
         u64 m52;
         u64 l14 = v27;
         for (;;) {
          u64 v31 = At<u64>((void*)l14, 0x10);
          u64 v32 = At<u64>((void*)v31, 0x10);
          u64 m48;
          if (v32 == v30) {
           u64 v33 = At<u64>((void*)v31, 0x18);
           u64 v34 = At<u64>((void*)v29, 0x10);
           if (v33 != v34) {
            m48 = v33;
            goto tail11;
           } else {
            u64 v35 = At<u64>((void*)l14, 0x18);
            m51 = (u8*)v35 + 0x8;
            m50 = v31;
            m53 = v35;
            m52 = v33;
            break;
           }
          } else {
           m48 = v32;
           goto tail11;
          }
          tail11:;
          {
           u64 v36 = At<u64>((void*)l14, 0x8);
           if (v36 != v28) {
            l14 = v36;
            continue;
           } else {
            m58 = m48;
            goto tail10;
           }
          }
         }
         m62 = m51;
         m61 = m50;
         m66 = m53;
         m65 = m52;
         goto tail13;
        }
        tail10:;
        {
         m62 = (u8*)l6 + 0x8;
         m61 = 0x0;
         m66 = l6;
         m65 = m58;
        }
        tail13:;
        __atomic_add_fetch((u32*)((u8*)m62), 0x1u, __ATOMIC_ACQ_REL);
        u64 t13 = (u64)((m61 == 0x0ull) ? l9 : (u64)((u64)m61 + 0xC));
        u32 v37 = At<u32>((void*)t13, 0x0);
        u32 m69;
        u32 m70;
        for (;;) {
         u32 t14 = __atomic_load_n((u32*)((u8*)m66 + 0x8), __ATOMIC_ACQUIRE);
         u32 t15 = (u32)(t14 - 0x1u);
         u32 t16 = t14;
         u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m66 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t17 != 0) {
          continue;
         } else {
          m69 = t15;
          m70 = t17;
          break;
         }
        }
        u32 m87;
        u64 m77;
        u64 m86;
        u64 m84;
        u64 m93;
        u64 m82;
        u64 m75;
        u64 m79;
        u64 m78;
        u64 m81;
        u64 m85;
        u32 m76;
        u64 m91;
        u64 m80;
        u64 m83;
        u64 m88;
        u64 m89;
        u64 m90;
        if ((s32)m69 <= (s32)0x0u) {
         u64 v38 = At<u64>((void*)m66, 0x0);
         At<u64>(loc8, 0x38) = l2;
         At<u64>(loc8, 0x40) = l12;
         u64 v39 = At<u64>((void*)v38, 0x8);
         At<u32>(loc8, 0x28) = (u32)l3;
         At<u64>(loc8, 0x18) = m43;
         At<u64>(loc8, 0x20) = l4;
         At<u64>(loc8, 0x10) = m44;
         At<u64>(loc8, 0x30) = m45;
         At<u32>(loc8, 0x2C) = m42;
         At<u64>(loc8, 0x0) = l11;
         At<u32>(loc8, 0xC) = v37;
         ((void (*)(u64, u32, u64, u32, void*, u32, u32, u64))v39)(m66, (u64)m42, l11, (u64)v37, (u8*)m66 + 0x8, (u64)m69, (u64)m70, m65);
         u32 v40 = At<u32>(loc8, 0xC);
         u64 v41 = At<u64>(loc8, 0x0);
         u32 v42 = At<u32>(loc8, 0x2C);
         u64 v43 = At<u64>(loc8, 0x30);
         u64 v44 = At<u64>(loc8, 0x38);
         u64 v45 = At<u64>(loc8, 0x10);
         u64 v46 = At<u64>(loc8, 0x18);
         u64 v47 = At<u64>(G_7101822E08, 0);
         u64 v48 = At<u64>(loc8, 0x20);
         u32 v49 = At<u32>(loc8, 0x28);
         u64 v50 = At<u64>(loc8, 0x40);
         m87 = v40;
         m77 = (u64)v49;
         m86 = v41;
         m84 = 0x18;
         m93 = v50;
         m82 = 0x3ECF;
         m75 = v44;
         m79 = v46;
         m78 = v48;
         m81 = v45;
         m85 = v43;
         m76 = v42;
         m91 = 0x0;
         m80 = v47;
         m83 = (u64)(u64)G_71013CE3C8;
         m88 = 0x0;
         m89 = 0x0;
         m90 = 0x0;
        } else {
         m87 = v37;
         m77 = l3;
         m86 = l11;
         m84 = l10;
         m93 = l12;
         m82 = l8;
         m75 = l2;
         m79 = m43;
         m78 = l4;
         m81 = m44;
         m85 = m45;
         m76 = m42;
         m91 = m65;
         m80 = l6;
         m83 = l9;
         m88 = (u64)((u64)m66 + 0x8);
         m89 = (u64)m69;
         m90 = (u64)m70;
        }
        u64 m137;
        u64 m138;
        u64 m139;
        u64 m140;
        if ((u32)(m87 + 0x1u) == 0) {
         m137 = m88;
         m138 = m89;
         m139 = m90;
         m140 = m91;
         goto tail14;
        } else {
         if (m87 != (u32)m77) {
          u64 v51 = At<u64>((void*)m86, 0xC0);
          u64 v52 = (u64)(s32)At<u32>((void*)m86, 0x70);
          u64 m94;
          u64 m97;
          u64 m95;
          u64 m96;
          if ((u32)v52 == 0) {
           m94 = v51;
           m97 = m91;
           m95 = m89;
           m96 = m90;
           goto tail15;
          } else {
           u32 v53 = self->mUnk80;
           u64 t18 = (u64)(v52 + (v52 << 1));
           u64 t19 = (u64)(t18 << 3);
           u64 l15 = v51;
           u64 l16 = t19;
           for (;;) {
            u32 v54 = At<u32>((void*)l15, 0x14);
            if (v54 == v53) {
             m94 = l15;
             m97 = (u64)v54;
             m95 = (u64)v53;
             m96 = l16;
             goto tail15;
            } else {
             u64 t20 = (u64)(l16 - 0x18ull);
             if (l16 != 0x18ull) {
              u64 nl15 = (u64)((u64)l15 + 0x18);
              u64 nl16 = t20;
              l15 = nl15;
              l16 = nl16;
              continue;
             } else {
              m137 = (u64)((u64)l15 + 0x18);
              m138 = (u64)v53;
              m139 = t20;
              m140 = (u64)v54;
              goto tail14;
             }
            }
           }
          }
          tail15:;
          {
           u64 t21 = (u64)(v51 + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)(u32)m84);
           if (m94 == t21) {
            m137 = m94;
            m138 = m95;
            m139 = m96;
            m140 = m97;
            goto tail14;
           } else {
            u64 v55 = At<u64>((void*)m93, 0xE8);
            u64 v56 = At<u64>((void*)v55, 0x30);
            u64 v57 = At<u64>((void*)v55, 0x38);
            u64 m108;
            u64 m105;
            u64 m107;
            u64 l17 = v56;
            for (;;) {
             if (l17 == v57) {
              u64 v58 = At<u64>((void*)v55, 0x570);
              u64 v59 = At<u64>((void*)v55, 0x568);
              u64 m103;
              u64 m101;
              u64 m102;
              u64 l18 = v59;
              for (;;) {
               if (l18 == v58) {
                u64 v60 = At<u64>((void*)v55, 0xAA0);
                u64 m99;
                u64 l19 = v60;
                for (;;) {
                 u64 v61 = At<u64>((void*)l19, 0x10);
                 u32 v62 = At<u32>((void*)v61, 0xC);
                 if (v62 == m87) {
                  m99 = v61;
                  break;
                 } else {
                  u64 v63 = At<u64>((void*)l19, 0x8);
                  l19 = v63;
                  continue;
                 }
                }
                m103 = l19;
                m101 = m99;
                m102 = 0x0;
                break;
               } else {
                u64 v64 = At<u64>((void*)l18, 0x10);
                u32 v65 = At<u32>((void*)v64, 0xC);
                if (v65 == m87) {
                 m103 = l18;
                 m101 = v64;
                 m102 = (u64)v65;
                 break;
                } else {
                 u64 v66 = At<u64>((void*)l18, 0x8);
                 l18 = v66;
                 continue;
                }
               }
              }
              m108 = m103;
              m105 = m101;
              m107 = m102;
              break;
             } else {
              u64 v67 = At<u64>((void*)l17, 0x10);
              u32 v68 = At<u32>((void*)v67, 0xC);
              if (v68 == m87) {
               m108 = l17;
               m105 = v67;
               m107 = (u64)v68;
               break;
              } else {
               u64 v69 = At<u64>((void*)l17, 0x8);
               l17 = v69;
               continue;
              }
             }
            }
            u64 v70 = At<u64>((void*)m108, 0x18);
            u64 t22 = (u64)(m105 + m82);
            __atomic_add_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v71 = (u32)At<u8>((void*)t22, 0x0);
            u32 v72 = (u32)At<u8>((void*)t22, 0x1);
            u32 t27 = (u32)(((v71 != 0x0u) ? v72 == 0x0u : 0) ? 1 : 0);
            u32 m111;
            u32 m112;
            for (;;) {
             u32 t28 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
             u32 t29 = (u32)(t28 - 0x1u);
             u32 t30 = t28;
             u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
             if (t31 != 0) {
              continue;
             } else {
              m111 = t29;
              m112 = t31;
              break;
             }
            }
            u32 m128;
            u32 m118;
            u64 m117;
            u64 m119;
            u64 m120;
            u64 m121;
            u64 m122;
            u64 m123;
            u64 m124;
            u64 m125;
            u64 m126;
            u64 m127;
            u64 m135;
            u64 m129;
            u64 m130;
            u64 m131;
            u64 m132;
            u64 m133;
            if ((s32)m111 <= (s32)0x0u) {
             u64 v73 = At<u64>((void*)v70, 0x0);
             At<u64>(loc8, 0x38) = m75;
             At<u32>(loc8, 0xC) = t27;
             u64 v74 = At<u64>((void*)v73, 0x8);
             At<u64>(loc8, 0x40) = m93;
             At<u32>(loc8, 0x28) = (u32)m77;
             At<u64>(loc8, 0x18) = m79;
             At<u64>(loc8, 0x20) = m78;
             At<u64>(loc8, 0x10) = m81;
             At<u64>(loc8, 0x30) = m85;
             At<u32>(loc8, 0x2C) = m76;
             ((void (*)(u64, u32, u32, void*, u32, u32, u64, u64))v74)(v70, (u64)m76, (u64)t27, (u8*)v70 + 0x8, (u64)m111, (u64)m112, m107, m97);
             u32 v75 = At<u32>(loc8, 0x2C);
             u64 v76 = At<u64>(loc8, 0x30);
             u64 v77 = At<u64>(loc8, 0x38);
             u64 v78 = At<u64>(loc8, 0x10);
             u64 v79 = At<u64>(loc8, 0x18);
             u64 v80 = At<u64>(G_7101822E08, 0);
             u64 v81 = At<u64>(loc8, 0x20);
             u32 v82 = At<u32>(loc8, 0x28);
             u64 v83 = At<u64>(loc8, 0x40);
             u32 v84 = At<u32>(loc8, 0xC);
             m128 = v84;
             m118 = v75;
             m117 = v77;
             m119 = (u64)v82;
             m120 = v81;
             m121 = v79;
             m122 = v80;
             m123 = v78;
             m124 = 0x3ECF;
             m125 = (u64)(u64)G_71013CE3C8;
             m126 = 0x18;
             m127 = v76;
             m135 = v83;
             m129 = 0x0;
             m130 = 0x0;
             m131 = 0x0;
             m132 = 0x0;
             m133 = 0x0;
            } else {
             m128 = t27;
             m118 = m76;
             m117 = m75;
             m119 = m77;
             m120 = m78;
             m121 = m79;
             m122 = m80;
             m123 = m81;
             m124 = m82;
             m125 = m83;
             m126 = m84;
             m127 = m85;
             m135 = m93;
             m129 = (u64)((u64)v70 + 0x8);
             m130 = (u64)m111;
             m131 = (u64)m112;
             m132 = m107;
             m133 = m97;
            }
            u32 t32 = (u32)(m128 | m118);
            if (((t32 >> 0) & 1) != 0) {
             m157 = m128;
             m146 = m117;
             m159 = m129;
             m160 = m130;
             m161 = m131;
             m162 = m132;
             m163 = m133;
             break;
            } else {
             u64 nl2 = m117;
             u64 nl3 = m119;
             u64 nl4 = m120;
             u64 nl5 = m121;
             u64 nl6 = m122;
             u64 nl7 = m123;
             u64 nl8 = m124;
             u64 nl9 = m125;
             u64 nl10 = m126;
             u64 nl11 = m127;
             u64 nl12 = m135;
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
             continue;
            }
           }
          }
         } else {
          m137 = m88;
          m138 = m89;
          m139 = m90;
          m140 = m91;
          goto tail14;
         }
        }
        tail14:;
        {
         if (m76 == 0) {
          u64 nl2 = m75;
          u64 nl3 = m77;
          u64 nl4 = m78;
          u64 nl5 = m79;
          u64 nl6 = m80;
          u64 nl7 = m81;
          u64 nl8 = m82;
          u64 nl9 = m83;
          u64 nl10 = m84;
          u64 nl11 = m85;
          u64 nl12 = m93;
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
          continue;
         } else {
          m199 = m75;
          m212 = (u64)m87;
          m213 = m137;
          m214 = m138;
          m215 = m139;
          m216 = m140;
          goto tail4;
         }
        }
       }
       m182 = m157;
       m171 = m146;
       m184 = m159;
       m185 = m160;
       m186 = m161;
       m187 = m162;
       m188 = m163;
       break;
      } else {
       goto tail5;
      }
     }
     tail5:;
     {
      u8* nl0 = l0 + 0x10;
      if (nl0 != e1) {
       l0 = nl0;
       continue;
      } else {
       m199 = v12;
       m212 = m24;
       m213 = m25;
       m214 = m26;
       m215 = m27;
       m216 = m28;
       goto tail4;
      }
     }
    }
    m238 = m182;
    m227 = m171;
    m240 = m184;
    m241 = m185;
    m242 = m186;
    m243 = m187;
    m244 = m188;
    goto tail19;
   }
   tail4:;
   {
    m238 = 0x0;
    m227 = m199;
    m240 = m212;
    m241 = m213;
    m242 = m214;
    m243 = m215;
    m244 = m216;
   }
   tail19:;
   m266 = m238;
   m255 = m227;
   m268 = m240;
   m269 = m241;
   m270 = m242;
   m271 = m243;
   m272 = m244;
  }
  u32 v85 = (u32)At<u8>((void*)t5, 0x0);
  u32 v86 = (u32)At<u8>((void*)t5, 0x1);
  u32 t34 = (u32)(((v85 != 0x0u) ? v86 == 0x0u : 0) ? 1 : 0);
  if (m266 != t34) {
   return Fn_71001BF3E4(m255, a1, (u64)m266, m268, m269, m270, m271, m272);
  } else {
   return m255;
  }
 }
}
