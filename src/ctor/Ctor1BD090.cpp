// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real --no-step-in on 1500 hand-made states (tools/synth/Fn1BD090.py): no difference, 93 % / 94 % covered; --mutate 24: 24 caught.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_71000931D0(void*, u64, void*, void*) __asm__("Fn_71000931D0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_71001BE360(void*, void*) __asm__("Fn_71001BE360");
u32 Fn_71001BE92C(void*, void*) __asm__("Fn_71001BE92C");
void Fn_71001BEF1C(void*, void*, void*) __asm__("Fn_71001BEF1C");
void Fn_71001BF27C(u64, f32) __asm__("Fn_71001BF27C");
void Fn_71001BF3E4(u64, void*, u64) __asm__("Fn_71001BF3E4");
void Fn_71001BF9F8(void*, void*) __asm__("Fn_71001BF9F8");
void Fn_71004E09B8(u64, void*, u64) __asm__("Fn_71004E09B8");
void Fn_71007E90DC(u64, void*, u64) __asm__("Fn_71007E90DC");
void Fn_71007E9150(u64, void*, void*, u64) __asm__("Fn_71007E9150");
Result Fn_IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");
void Fn_Init1BEC20(void*, void*) __asm__("_Z10Init1BEC20P9Obj1BEC20Ph");
u32 Fn_Init1BF8C0(u64, void*) __asm__("_Z10Init1BF8C0P9Obj1BF8C0Ph");
Result Fn_ResourceRegistry_Find(u64, void*) __asm__("_ZN16ResourceRegistry4FindERK10ResourceId");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1BD090 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 u32 mUnk80;  // 0x80
 u32 mUnk84;  // 0x84
 u32 mUnk88;  // 0x88
 u8 mPad8C[0x10];
 u32 mUnk9C;  // 0x9C
 u32 mUnkA0;  // 0xA0
 u32 mUnkA4;  // 0xA4
 u32 mUnkA8;  // 0xA8
 u8 mPadAC[0x34];
 u64 mUnkE0;  // 0xE0
 u8 mPadE8[0x60];
 f32 mUnk148;  // 0x148
 f32 mUnk14C;  // 0x14C
 f32 mUnk150;  // 0x150
 f32 mUnk154;  // 0x154
 u8 mPad158[0x2];
 u8 mUnk15A;  // 0x15A
 u8 mUnk15B;  // 0x15B
 u8 mUnk15C;  // 0x15C
 u8 mPad15D[0x3];
 u32 mUnk160;  // 0x160
 u32 mUnk164;  // 0x164
 u32 mUnk168;  // 0x168
 u32 mUnk16C;  // 0x16C
 u32 mUnk170;  // 0x170
};

void Init1BD090(Obj1BD090* self, u8* a1);

// 0x71001BD090
void Init1BD090(Obj1BD090* self, u8* a1) {
 // frame: entry sp - 0xE0
 alignas(8) u8 loc0[0x8];
 alignas(8) u8 loc8[0x68];
 Fn_71001BE360(self, a1);
 u32 v0 = self->mUnk164;
 u32 v1 = self->mUnk160;
 if (((s32)v0 <= (s32)0x0u) ? (s32)v1 >= (s32)0x1u : 1) {
  u32 m0;
  if ((s32)v0 > (s32)0x0u) {
   goto tail5;
  }
  {
   if ((s32)v1 >= (s32)0x1u) {
    goto tail5;
   }
   m0 = 0x0;
   goto tail6;
  }
  tail5:;
  {
   u32 v2 = (u32)self->mUnk15A;
   u32 t0 = (u32)((v2 != 0x0u) ? 1 : 0);
   m0 = t0;
  }
  tail6:;
  u32 v3 = self->mUnk80;
  if (!((u32)(v3 + 0x1u) == 0)) {
   u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
   u64 t2 = (u64)(t1 << 4);
   u64 t3 = (u64)((u8*)a1 + 0x570160) + t2;
   u64 v4 = At<u64>((void*)t3, 0x0);
   if (!(v4 == 0)) {
    u32 v5 = At<u32>((void*)v4, 0x18);
    if (!(v5 != v3)) {
     u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
     u32 t4 = (u32)(v6 & 0x6u);
     if (!(t4 != 0x2u)) {
      u64 v7 = At<u64>((void*)v4, 0x0);
      u64 v8 = At<u64>((void*)v7, 0x10);
      u32 r1 = ((u32 (*)(u64))v8)(v4);
      if (!(r1 != 0x83CC17AAu)) {
       u32 v9 = (u32)self->mUnk15B;
       if (v9 != m0) {
        if (m0 == 0) {
         Fn_71004E09B8(v4, a1, 0x0);
         u32 v10 = self->mUnk80;
         if (!((u32)(v10 + 0x1u) == 0)) {
          u64 t5 = (u64)((u64)v10 & 0x1FFFFull);
          u64 t6 = (u64)(t5 << 4);
          u64 t7 = (u64)((u8*)a1 + 0x570160) + t6;
          u64 v11 = At<u64>((void*)t7, 0x0);
          if (!(v11 == 0)) {
           u32 v12 = At<u32>((void*)v11, 0x18);
           if (!(v12 != v10)) {
            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
            u32 t8 = (u32)(v13 & 0x6u);
            if (!(t8 != 0x2u)) {
             u64 v14 = At<u64>((void*)v11, 0x0);
             u64 v15 = At<u64>((void*)v14, 0x10);
             u32 r3 = ((u32 (*)(u64))v15)(v11);
             if (!(r3 != 0x83CC17AAu)) {
              u64 v16 = At<u64>(a1, 0x6F0260);
              u64 v17 = At<u64>((void*)v16, 0x30);
              u64 v18 = At<u64>((void*)v16, 0x38);
              u64 v19 = At<u64>(G_7101822E08, 0);
              u64 m9;
              u64 m10;
              if ((u8*)v17 == (u8*)v18) {
               goto tail7;
              }
              {
               u64 v20 = At<u64>((void*)v11, 0x30);
               u64 v21 = At<u64>((void*)v20, 0x8);
               u64 m3;
               u64 m6;
               u64 l0 = v17;
               for (;;) {
                u64 v22 = At<u64>((void*)l0, 0x10);
                u64 v23 = At<u64>((void*)v22, 0x10);
                if (v23 == v21) {
                 u64 v24 = At<u64>((void*)v22, 0x18);
                 u64 v25 = At<u64>((void*)v20, 0x10);
                 if (v24 != v25) {
                  goto tail8;
                 } else {
                  u64 v26 = At<u64>((void*)l0, 0x18);
                  m3 = v26;
                  m6 = v22;
                  break;
                 }
                } else {
                 goto tail8;
                }
                tail8:;
                {
                 u64 v27 = At<u64>((void*)l0, 0x8);
                 if (v27 != v18) {
                  l0 = v27;
                  continue;
                 } else {
                  goto tail7;
                 }
                }
               }
               m9 = m3;
               m10 = m6;
               goto tail10;
              }
              tail7:;
              {
               m9 = v19;
               m10 = 0x0;
              }
              tail10:;
              __atomic_add_fetch((u32*)((u8*)m9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              u64 t13 = (u64)((m10 == 0x0ull) ? (u64)(u64)G_71013CE3C8 : (u64)((u64)m10 + 0xC));
              u32 v28 = At<u32>((void*)t13, 0x0);
              u32 m15;
              u32 t15 = __atomic_sub_fetch((u32*)((u8*)m9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              m15 = t15;
              if ((s32)m15 <= (s32)0x0u) {
               u64 v29 = At<u64>((void*)m9, 0x0);
               u64 v30 = At<u64>((void*)v29, 0x8);
               ((void (*)(u64))v30)(m9);
              }
              if ((u32)(v28 + 0x1u) != 0) {
               u64 v31 = At<u64>(a1, 0x6F0260);
               u64 v32 = At<u64>((void*)v31, 0x30);
               u64 v33 = At<u64>((void*)v31, 0x38);
               u64 m29;
               u64 m30;
               u64 l1 = v32;
               for (;;) {
                if (l1 == v33) {
                 u64 v34 = At<u64>((void*)v31, 0x570);
                 u64 v35 = At<u64>((void*)v31, 0x568);
                 u64 m25;
                 u64 m26;
                 u64 l2 = v35;
                 for (;;) {
                  if (l2 == v34) {
                   u64 v36 = At<u64>((void*)v31, 0xAA0);
                   u64 m23;
                   u64 l3 = v36;
                   for (;;) {
                    u64 v37 = At<u64>((void*)l3, 0x10);
                    u32 v38 = At<u32>((void*)v37, 0xC);
                    if (v38 == v28) {
                     m23 = v37;
                     break;
                    } else {
                     u64 v39 = At<u64>((void*)l3, 0x8);
                     l3 = v39;
                     continue;
                    }
                   }
                   m25 = l3;
                   m26 = m23;
                   break;
                  } else {
                   u64 v40 = At<u64>((void*)l2, 0x10);
                   u32 v41 = At<u32>((void*)v40, 0xC);
                   if (v41 == v28) {
                    m25 = l2;
                    m26 = v40;
                    break;
                   } else {
                    u64 v42 = At<u64>((void*)l2, 0x8);
                    l2 = v42;
                    continue;
                   }
                  }
                 }
                 m29 = m25;
                 m30 = m26;
                 break;
                } else {
                 u64 v43 = At<u64>((void*)l1, 0x10);
                 u32 v44 = At<u32>((void*)v43, 0xC);
                 if (v44 == v28) {
                  m29 = l1;
                  m30 = v43;
                  break;
                 } else {
                  u64 v45 = At<u64>((void*)l1, 0x8);
                  l1 = v45;
                  continue;
                 }
                }
               }
               u64 v46 = At<u64>((void*)m29, 0x18);
               __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               u64 t22 = (u64)((u8*)m30) + 0x3ECEull;
               At<u8>((void*)t22, 0x0) = 0x0;
               u32 m34;
               u32 t24 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               m34 = t24;
               if (!((s32)m34 > (s32)0x0u)) {
                u64 v47 = At<u64>((void*)v46, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x8);
                ((void (*)(u64))v48)(v46);
               }
              }
             }
            }
           }
          }
         }
         self->mUnk15B = 0x0;
         Fn_71001BE360(self, a1);
        } else {
         u32 v49 = (u32)At<u8>((void*)v4, 0x1C);
         u32 t27 = (u32)(v49 & 0xF8u);
         if (!(t27 != 0xD8u)) {
          u64 v50 = At<u64>((void*)v4, 0x30);
          u64 v51 = At<u64>(a1, 0x6F0260);
          Fn_71007E9150(v51, a1, (u8*)v50 + 0x8, 0x1);
         }
         u32 v52 = At<u32>((void*)v4, 0x38);
         u32 t28 = (u32)(v52 + 0x1u);
         At<u32>((void*)v4, 0x38) = t28;
         self->mUnk15B = 0x1;
         u32 v53 = self->mUnkA8;
         if (!(v53 != 0x2u)) {
          u32 v54 = self->mUnk80;
          if (!((u32)(v54 + 0x1u) == 0)) {
           u64 t29 = (u64)((u64)v54 & 0x1FFFFull);
           u64 t30 = (u64)(t29 << 4);
           u64 t31 = (u64)((u8*)a1 + 0x570160) + t30;
           u64 v55 = At<u64>((void*)t31, 0x0);
           if (!(v55 == 0)) {
            u32 v56 = At<u32>((void*)v55, 0x18);
            if (!(v56 != v54)) {
             u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
             u32 t32 = (u32)(v57 & 0x6u);
             if (!(t32 != 0x2u)) {
              u64 v58 = At<u64>((void*)v55, 0x0);
              u64 v59 = At<u64>((void*)v58, 0x10);
              u32 r8 = ((u32 (*)(u64))v59)(v55);
              if (!(r8 != 0x83CC17AAu)) {
               u64 v60 = At<u64>(a1, 0x6F0260);
               u64 v61 = At<u64>((void*)v60, 0x30);
               u64 v62 = At<u64>((void*)v60, 0x38);
               u64 v63 = At<u64>(G_7101822E08, 0);
               u64 m75;
               u64 m76;
               if (v61 == v62) {
                goto tail11;
               }
               {
                u64 v64 = At<u64>((void*)v55, 0x30);
                u64 v65 = At<u64>((void*)v64, 0x8);
                u64 m69;
                u64 m72;
                u64 l4 = v61;
                for (;;) {
                 u64 v66 = At<u64>((void*)l4, 0x10);
                 u64 v67 = At<u64>((void*)v66, 0x10);
                 if (v67 == v65) {
                  u64 v68 = At<u64>((void*)v66, 0x18);
                  u64 v69 = At<u64>((void*)v64, 0x10);
                  if (v68 != v69) {
                   goto tail12;
                  } else {
                   u64 v70 = At<u64>((void*)l4, 0x18);
                   m69 = v70;
                   m72 = v66;
                   break;
                  }
                 } else {
                  goto tail12;
                 }
                 tail12:;
                 {
                  u64 v71 = At<u64>((void*)l4, 0x8);
                  if (v71 != v62) {
                   l4 = v71;
                   continue;
                  } else {
                   goto tail11;
                  }
                 }
                }
                m75 = m69;
                m76 = m72;
                goto tail14;
               }
               tail11:;
               {
                m75 = v63;
                m76 = 0x0;
               }
               tail14:;
               __atomic_add_fetch((u32*)((u8*)m75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               u64 t37 = (u64)((m76 == 0x0ull) ? (u64)(u64)G_71013CE3C8 : (u64)((u64)m76 + 0xC));
               u32 v72 = At<u32>((void*)t37, 0x0);
               u32 m81;
               u32 t39 = __atomic_sub_fetch((u32*)((u8*)m75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               m81 = t39;
               if ((s32)m81 <= (s32)0x0u) {
                u64 v73 = At<u64>((void*)m75, 0x0);
                u64 v74 = At<u64>((void*)v73, 0x8);
                ((void (*)(u64))v74)(m75);
               }
               if ((u32)(v72 + 0x1u) != 0) {
                u64 v75 = At<u64>(a1, 0x6F0260);
                u64 v76 = At<u64>((void*)v75, 0x30);
                u64 v77 = At<u64>((void*)v75, 0x38);
                u64 m95;
                u64 m96;
                u64 l5 = v76;
                for (;;) {
                 if (l5 == v77) {
                  u64 v78 = At<u64>((void*)v75, 0x570);
                  u64 v79 = At<u64>((void*)v75, 0x568);
                  u64 m91;
                  u64 m92;
                  u64 l6 = v79;
                  for (;;) {
                   if (l6 == v78) {
                    u64 v80 = At<u64>((void*)v75, 0xAA0);
                    u64 m89;
                    u64 l7 = v80;
                    for (;;) {
                     u64 v81 = At<u64>((void*)l7, 0x10);
                     u32 v82 = At<u32>((void*)v81, 0xC);
                     if (v82 == v72) {
                      m89 = v81;
                      break;
                     } else {
                      u64 v83 = At<u64>((void*)l7, 0x8);
                      l7 = v83;
                      continue;
                     }
                    }
                    m91 = l7;
                    m92 = m89;
                    break;
                   } else {
                    u64 v84 = At<u64>((void*)l6, 0x10);
                    u32 v85 = At<u32>((void*)v84, 0xC);
                    if (v85 == v72) {
                     m91 = l6;
                     m92 = v84;
                     break;
                    } else {
                     u64 v86 = At<u64>((void*)l6, 0x8);
                     l6 = v86;
                     continue;
                    }
                   }
                  }
                  m95 = m91;
                  m96 = m92;
                  break;
                 } else {
                  u64 v87 = At<u64>((void*)l5, 0x10);
                  u32 v88 = At<u32>((void*)v87, 0xC);
                  if (v88 == v72) {
                   m95 = l5;
                   m96 = v87;
                   break;
                  } else {
                   u64 v89 = At<u64>((void*)l5, 0x8);
                   l5 = v89;
                   continue;
                  }
                 }
                }
                u64 v90 = At<u64>((void*)m95, 0x18);
                __atomic_add_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t46 = (u64)((u8*)m96) + 0x3ECEull;
                At<u8>((void*)t46, 0x0) = 0x1;
                u32 m100;
                u32 t48 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m100 = t48;
                if (!((s32)m100 > (s32)0x0u)) {
                 u64 v91 = At<u64>((void*)v90, 0x0);
                 u64 v92 = At<u64>((void*)v91, 0x8);
                 ((void (*)(u64))v92)(v90);
                }
               }
              }
             }
            }
           }
          }
          self->mUnkA0 = 0x1;
         }
        }
       }
      }
     }
    }
   }
  }
  u32 v93 = (u32)self->mUnk15B;
  if (!(v93 == 0)) {
   u32 v94 = self->mUnkA8;
   if (!(v94 != 0x2u)) {
    Fn_Init1BEC20(self, a1);
   }
  }
  u64 v95 = At<u64>(a1, 0x6F0268);
  u64 v96 = At<u64>((void*)v95, 0x20);
  f32 m176;
  if (v96 == 0) {
   m176 = 0.0f;
  } else {
   u64 v97 = At<u64>((void*)v96, 0x38);
   f32 v98 = self->mUnk148;
   f32 v99 = self->mUnk150;
   u64 v100 = At<u64>((void*)v97, 0x3C);
   u32 v101 = At<u32>((void*)v97, 0x44);
   At<u64>(loc8, 0x0) = v100;
   At<u32>(loc8, 0x8) = v101;
   f32 v102 = At<f32>(loc8, 0x0);
   f32 v103 = At<f32>(loc8, 0x4);
   f32 t51 = v98 - v102;
   f32 v104 = self->mUnk14C;
   f32 t52 = v104 - v103;
   f32 v105 = At<f32>(loc8, 0x8);
   f32 t53 = v99 - v105;
   f32 t54 = t52 * t52;
   f32 t55 = __builtin_elementwise_fma(t51, t51, t54);
   f32 v106 = self->mUnk154;
   f32 t56 = __builtin_elementwise_fma(t53, t53, t55);
   f32 t57 = v106 * v106;
   f32 m168;
   if (t56 <= t57) {
    u64 v107 = self->mUnk20;
    u64 v108 = self->mUnkE0;
    u64 v109 = At<u64>((void*)v107, 0x38);
    f32 m160;
    f32 m163;
    f32 m161;
    f32 m164;
    f32 m162;
    f32 m165;
    if (v108 == 0) {
     f32 v110 = At<f32>((void*)v109, 0x3C);
     f32 v111 = At<f32>((void*)v109, 0x40);
     f32 v112 = At<f32>((void*)v109, 0x44);
     m160 = v102;
     m163 = v110;
     m161 = v103;
     m164 = v111;
     m162 = v105;
     m165 = v112;
    } else {
     At<u32>(loc8, 0x18) = 0x0;
     At<u64>(loc8, 0x10) = 0x0;
     Fn_memcpy((loc8 + 0x20), v109, 0x30);
     u32 v113 = At<u32>((void*)v109, 0x38);
     u64 v114 = At<u64>((void*)v109, 0x30);
     At<u64>(loc8, 0x5C) = 0x0;
     At<u32>(loc8, 0x64) = 0x0;
     At<u64>(loc8, 0x50) = v114;
     At<u32>(loc8, 0x58) = v113;
     Fn_71000931D0((loc8 + 0x20), v108, (loc8 + 0x0), (loc8 + 0x10));
     f32 v115 = At<f32>(loc8, 0x10);
     f32 v116 = At<f32>(loc8, 0x14);
     f32 v117 = At<f32>(loc8, 0x18);
     f32 v118 = At<f32>(loc8, 0x0);
     f32 v119 = At<f32>(loc8, 0x4);
     f32 v120 = At<f32>(loc8, 0x8);
     m160 = v118;
     m163 = v115;
     m161 = v119;
     m164 = v116;
     m162 = v120;
     m165 = v117;
    }
    f32 t58 = m160 - m163;
    f32 t59 = m161 - m164;
    f32 t60 = m162 - m165;
    f32 t61 = t59 * t59;
    f32 t62 = __builtin_elementwise_fma(t58, t58, t61);
    f32 t63 = __builtin_elementwise_fma(t60, t60, t62);
    m168 = t63;
   } else {
    m168 = 3.4028234663852886e+38f;
   }
   m176 = m168;
  }
  u32 v121 = self->mUnk168;
  if (v121 != 0) {
   goto tail3;
  }
  u32 v122 = self->mUnk16C;
  if (v122 != 0) {
   goto tail1;
  }
  u64 v123 = self->mUnk30;
  u32 v124 = (u32)self->mUnk15C;
  u32 v125 = self->mUnkA8;
  f32 v126 = At<f32>((void*)v123, 0x20);
  self->mUnk15C = 0x0;
  f32 t64 = v126 * v126;
  u32 t65 = (u32)((m176 <= t64) ? 1 : 0);
  u32 t66 = (u32)(((v124 == 0x0u) ? v125 == 0x1u : 1) ? 1 : 0);
  u32 t67 = (u32)((v125 != 0x2u) ? 0x0u : t65);
  self->mUnk9C = t67;
  u32 m182;
  if (v125 == 0x2u) {
   u32 v127 = self->mUnkA0;
   u32 t68 = (u32)((v127 == t67) ? 1 : 0);
   u32 t69 = (u32)(t68 & ~ t66);
   u32 m180;
   if (((t69 >> 0) & 1) == 0) {
    self->mUnkA0 = t67;
    u32 t70 = (u32)((v127 == 0x0u) ? 0x7u : 0x0u + 1);
    u32 t71 = (u32)((t67 != 0x0u) ? 0x8u : 0x0u);
    u32 t72 = (u32)(t70 | t71);
    m180 = t72;
   } else {
    m180 = 0x0;
   }
   m182 = m180;
  } else {
   m182 = v122;
  }
  u32 v128 = self->mUnkA4;
  u32 t73 = (u32)((v128 == t67) ? 1 : 0);
  u32 t74 = (u32)(t73 & ~ t66);
  u32 m183;
  if (((t74 >> 0) & 1) == 0) {
   self->mUnkA4 = t67;
   u32 t75 = (u32)((t67 != 0x0u) ? 0xFu : 0x17u);
   m183 = t75;
  } else {
   m183 = m182;
  }
  if (!(((m183 >> 0) & 1) == 0)) {
   At<u32>(self, 0x174) = m183;
   goto tail0;
  }
 } else {
  u64 v129 = At<u64>(a1, 0x6F0268);
  u64 v130 = At<u64>((void*)v129, 0x20);
  f32 m206;
  if (v130 == 0) {
   m206 = 0.0f;
  } else {
   u64 v131 = At<u64>((void*)v130, 0x38);
   f32 v132 = self->mUnk148;
   f32 v133 = self->mUnk150;
   u64 v134 = At<u64>((void*)v131, 0x3C);
   u32 v135 = At<u32>((void*)v131, 0x44);
   At<u64>(loc8, 0x0) = v134;
   At<u32>(loc8, 0x8) = v135;
   f32 v136 = At<f32>(loc8, 0x0);
   f32 v137 = At<f32>(loc8, 0x4);
   f32 t76 = v132 - v136;
   f32 v138 = self->mUnk14C;
   f32 t77 = v138 - v137;
   f32 v139 = At<f32>(loc8, 0x8);
   f32 t78 = v133 - v139;
   f32 t79 = t77 * t77;
   f32 t80 = __builtin_elementwise_fma(t76, t76, t79);
   f32 v140 = self->mUnk154;
   f32 t81 = __builtin_elementwise_fma(t78, t78, t80);
   f32 t82 = v140 * v140;
   f32 m199;
   if (t81 <= t82) {
    u64 v141 = self->mUnk20;
    u64 v142 = self->mUnkE0;
    u64 v143 = At<u64>((void*)v141, 0x38);
    f32 m185;
    f32 m188;
    f32 m186;
    f32 m189;
    f32 m187;
    f32 m190;
    if (v142 == 0) {
     f32 v144 = At<f32>((void*)v143, 0x3C);
     f32 v145 = At<f32>((void*)v143, 0x40);
     f32 v146 = At<f32>((void*)v143, 0x44);
     m185 = v136;
     m188 = v144;
     m186 = v137;
     m189 = v145;
     m187 = v139;
     m190 = v146;
    } else {
     At<u32>(loc8, 0x18) = 0x0;
     At<u64>(loc8, 0x10) = 0x0;
     Fn_memcpy((loc8 + 0x20), v143, 0x30);
     u32 v147 = At<u32>((void*)v143, 0x38);
     u64 v148 = At<u64>((void*)v143, 0x30);
     At<u64>(loc8, 0x5C) = 0x0;
     At<u32>(loc8, 0x64) = 0x0;
     At<u64>(loc8, 0x50) = v148;
     At<u32>(loc8, 0x58) = v147;
     Fn_71000931D0((loc8 + 0x20), v142, (loc8 + 0x0), (loc8 + 0x10));
     f32 v149 = At<f32>(loc8, 0x10);
     f32 v150 = At<f32>(loc8, 0x14);
     f32 v151 = At<f32>(loc8, 0x18);
     f32 v152 = At<f32>(loc8, 0x0);
     f32 v153 = At<f32>(loc8, 0x4);
     f32 v154 = At<f32>(loc8, 0x8);
     m185 = v152;
     m188 = v149;
     m186 = v153;
     m189 = v150;
     m187 = v154;
     m190 = v151;
    }
    f32 t83 = m185 - m188;
    f32 t84 = m186 - m189;
    f32 t85 = m187 - m190;
    f32 t86 = t84 * t84;
    f32 t87 = __builtin_elementwise_fma(t83, t83, t86);
    f32 t88 = __builtin_elementwise_fma(t85, t85, t87);
    m199 = t88;
   } else {
    m199 = 3.4028234663852886e+38f;
   }
   m206 = m199;
  }
  u64 v155 = self->mUnk30;
  f32 v156 = At<f32>((void*)v155, 0x18);
  f32 v157 = At<f32>((void*)v155, 0x1C);
  f32 t89 = v156 * v156;
  f32 t90 = v157 * v157;
  f32 v158 = At<f32>((void*)v155, 0x20);
  u64 v159 = At<u64>(a1, 0x6F0260);
  u64 v160 = At<u64>((void*)v159, 0x0);
  u64 v161 = At<u64>((void*)v159, 0x8);
  f32 t91 = v158 * v158;
  __atomic_add_fetch((u32*)((u8*)v161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u32 m212;
  if (v160 == 0) {
   m212 = 0x0;
  } else {
   u64 t96 = (u64)((u8*)v160) + 0x3ED3ull;
   u32 v162 = (u32)At<u8>((void*)t96, 0x0);
   u32 t97 = (u32)((v162 != 0x0u) ? 1 : 0);
   m212 = t97;
  }
  u32 m215;
  u32 t99 = __atomic_sub_fetch((u32*)((u8*)v161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m215 = t99;
  f32 m217;
  f32 m216;
  if ((s32)m215 <= (s32)0x0u) {
   u64 v163 = At<u64>((void*)v161, 0x0);
   At<f32>(loc0, 0x0) = t89;
   At<f32>(loc0, 0x4) = t90;
   u64 v164 = At<u64>((void*)v163, 0x8);
   ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v164)(v161, t90, t89, v158, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
   f32 v165 = At<f32>(loc0, 0x0);
   f32 v166 = At<f32>(loc0, 0x4);
   m217 = v165;
   m216 = v166;
  } else {
   m217 = t89;
   m216 = t90;
  }
  u32 v167 = self->mUnk88;
  u32 t102 = (u32)(m212 ^ 0x1u);
  u32 t103 = (u32)((!(m206 <= m217)) ? 0x0u : m212);
  u32 t104 = (u32)((!(m206 >= m216)) ? t102 : 0x0u + 1);
  u32 m265;
  u32 m266;
  u32 m254;
  u32 m264;
  u32 m272;
  u32 m270;
  u64 m253;
  u64 m263;
  u64 m269;
  u64 m281;
  if ((u32)(v167 + 0x1u) == 0) {
   goto tail15;
  }
  {
   u64 t105 = (u64)((u64)v167 & 0x1FFFFull);
   u64 t106 = (u64)((u64)(u64)a1 + (t105 << 4));
   u64 t107 = (u64)((u8*)t106) + 0x570160ull;
   u64 v168 = At<u64>((void*)t107, 0x0);
   if (v168 == 0) {
    goto tail15;
   }
   u32 v169 = At<u32>((void*)v168, 0x18);
   if (v169 != v167) {
    goto tail15;
   }
   u32 v170 = (u32)At<u8>((void*)v168, 0x1C);
   u32 t108 = (u32)(v170 & 0x6u);
   if (t108 != 0x2u) {
    goto tail15;
   }
   u64 v171 = At<u64>((void*)v168, 0x0);
   u64 v172 = At<u64>((void*)v171, 0x10);
   u32 r17 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v172)(v168, m216, m217, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
   if (r17 != 0x10A316F9u) {
    goto tail15;
   }
   u32 v173 = At<u32>((void*)v168, 0x2214);
   if (!(v173 != 0)) {
    goto tail15;
   }
   goto tail26;
  }
  tail15:;
  {
   u32 v174 = (u32)self->mUnk15B;
   u32 v175 = (u32)self->mUnk15A;
   u32 v176 = self->mUnk80;
   u32 t109 = (u32)(((v174 != 0x0u) ? v175 != 0x0u : 0) ? 1 : 0);
   if (!((u32)(v176 + 0x1u) == 0)) {
    u64 t110 = (u64)((u64)v176 & 0x1FFFFull);
    u64 t111 = (u64)(t110 << 4);
    u64 t112 = (u64)((u8*)a1 + 0x570160) + t111;
    u64 v177 = At<u64>((void*)t112, 0x0);
    if (!(v177 == 0)) {
     u32 v178 = At<u32>((void*)v177, 0x18);
     if (!(v178 != v176)) {
      u32 v179 = (u32)At<u8>((void*)v177, 0x1C);
      u32 t113 = (u32)(v179 & 0x6u);
      if (!(t113 != 0x2u)) {
       u64 v180 = At<u64>((void*)v177, 0x0);
       u64 v181 = At<u64>((void*)v180, 0x10);
       u32 r18 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v181)(v177, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
       if (!(r18 != 0x83CC17AAu)) {
        u32 v182 = (u32)self->mUnk15B;
        if (!(v182 == 0)) {
         u32 v185 = self->mUnkA8;
         if (!(v185 != 0x2u)) {
          Fn_Init1BEC20(self, a1);
         }
         m254 = t109;
         m253 = v177;
         goto tail16;
        }
        u32 v183 = (u32)self->mUnk15A;
        u32 t114 = (u32)((v183 == 0x0u) ? 0x0u : t103);
        if (t114 != 0x1u) {
         m272 = 0x0;
         m270 = t109;
         m269 = v177;
         goto tail18;
        }
        if ((u32)(v167 + 0x1u) == 0) {
         m281 = v177;
         goto tail20;
        }
        u32 r19 = Fn_71001BE92C(self, a1);
        u32 v184 = (u32)self->mUnk15B;
        if (((r19 >> 0) & 1) == 0) {
         m272 = v184;
         m270 = t109;
         m269 = v177;
         goto tail18;
        }
        if (!(v184 != 0)) {
         m281 = v177;
         goto tail20;
        }
       }
      }
     }
    }
   }
   goto tail26;
  }
  tail16:;
  {
   u32 t115 = (u32)(((u32)(v167 + 0x1u) != 0) ? 0x0u : t104);
   u32 m260;
   if ((u32)(v167 + 0x1u) == 0) {
    m260 = 0x0;
   } else {
    u32 v186 = self->mUnk160;
    u32 m257;
    if (v186 != 0) {
     m257 = 0x0;
    } else {
     u32 r21 = Fn_71001BE92C(self, a1);
     u32 t116 = (u32)(r21 ^ 0x1u);
     m257 = t116;
    }
    m260 = m257;
   }
   m265 = t115;
   m266 = m260;
   m264 = m254;
   m263 = m253;
   goto tail17;
  }
  tail17:;
  {
   u32 v187 = (u32)self->mUnk15A;
   u32 t117 = (u32)((v187 != 0x0u) ? m265 : 0x0u + 1);
   u32 t118 = (u32)(m266 | t117);
   u32 t119 = (u32)(m264 & ~ t118);
   u32 v188 = (u32)self->mUnk15B;
   m272 = v188;
   m270 = t119;
   m269 = m263;
   goto tail18;
  }
  tail18:;
  {
   if (m272 != m270) {
    if (m270 != 0) {
     m281 = m269;
     goto tail20;
    } else {
     Fn_71004E09B8(m269, a1, 0x0);
     u32 v189 = self->mUnk80;
     if (!((u32)(v189 + 0x1u) == 0)) {
      u64 t120 = (u64)((u64)v189 & 0x1FFFFull);
      u64 t121 = (u64)(t120 << 4);
      u64 t122 = (u64)((u8*)a1 + 0x570160) + t121;
      u64 v190 = At<u64>((void*)t122, 0x0);
      if (!(v190 == 0)) {
       u32 v191 = At<u32>((void*)v190, 0x18);
       if (!(v191 != v189)) {
        u32 v192 = (u32)At<u8>((void*)v190, 0x1C);
        u32 t123 = (u32)(v192 & 0x6u);
        if (!(t123 != 0x2u)) {
         u64 v193 = At<u64>((void*)v190, 0x0);
         u64 v194 = At<u64>((void*)v193, 0x10);
         u32 r23 = ((u32 (*)(u64))v194)(v190);
         if (!(r23 != 0x83CC17AAu)) {
          u32 r24 = Fn_Init1BF8C0(v190, a1);
          At<u32>(loc8, 0x10) = r24;
          if ((u32)(r24 + 0x1u) != 0) {
           u64 v195 = At<u64>(a1, 0x6F0260);
           new ((loc8 + 0x20)) Result(Fn_IdItemGroups_Find(v195, (loc8 + 0x10)));
           u64 v196 = At<u64>(loc8, 0x20);
           u64 v197 = At<u64>(loc8, 0x28);
           u64 t124 = (u64)((u8*)v196) + 0x3ECEull;
           At<u8>((void*)t124, 0x0) = 0x0;
           u32 m274;
           u32 t126 = __atomic_sub_fetch((u32*)((u8*)v197 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m274 = t126;
           if (!((s32)m274 > (s32)0x0u)) {
            u64 v198 = At<u64>(loc8, 0x28);
            u64 v199 = At<u64>((void*)v198, 0x0);
            u64 v200 = At<u64>((void*)v199, 0x8);
            ((void (*)(u64))v200)(v198);
           }
          }
         }
        }
       }
      }
     }
     goto tail19;
    }
   }
   goto tail26;
  }
  tail19:;
  {
   self->mUnk15B = 0x0;
   Fn_71001BE360(self, a1);
   goto tail26;
  }
  tail20:;
  {
   Fn_71007E90DC(m281, a1, 0x0);
   self->mUnk15B = 0x1;
   u32 v201 = self->mUnkA8;
   if (!(v201 != 0x2u)) {
    u32 v202 = self->mUnk80;
    if (!((u32)(v202 + 0x1u) == 0)) {
     u64 t129 = (u64)((u64)v202 & 0x1FFFFull);
     u64 t130 = (u64)(t129 << 4);
     u64 t131 = (u64)((u8*)a1 + 0x570160) + t130;
     u64 v203 = At<u64>((void*)t131, 0x0);
     if (!(v203 == 0)) {
      u32 v204 = At<u32>((void*)v203, 0x18);
      if (!(v204 != v202)) {
       u32 v205 = (u32)At<u8>((void*)v203, 0x1C);
       u32 t132 = (u32)(v205 & 0x6u);
       if (!(t132 != 0x2u)) {
        u64 v206 = At<u64>((void*)v203, 0x0);
        u64 v207 = At<u64>((void*)v206, 0x10);
        u32 r29 = ((u32 (*)(u64))v207)(v203);
        if (!(r29 != 0x83CC17AAu)) {
         u32 r30 = Fn_Init1BF8C0(v203, a1);
         At<u32>(loc8, 0x10) = r30;
         if ((u32)(r30 + 0x1u) != 0) {
          u64 v208 = At<u64>(a1, 0x6F0260);
          new ((loc8 + 0x20)) Result(Fn_IdItemGroups_Find(v208, (loc8 + 0x10)));
          u64 v209 = At<u64>(loc8, 0x20);
          u64 v210 = At<u64>(loc8, 0x28);
          u64 t133 = (u64)((u8*)v209) + 0x3ECEull;
          At<u8>((void*)t133, 0x0) = 0x1;
          u32 m286;
          u32 t135 = __atomic_sub_fetch((u32*)((u8*)v210 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m286 = t135;
          if (!((s32)m286 > (s32)0x0u)) {
           u64 v211 = At<u64>(loc8, 0x28);
           u64 v212 = At<u64>((void*)v211, 0x0);
           u64 v213 = At<u64>((void*)v212, 0x8);
           ((void (*)(u64))v213)(v211);
          }
         }
        }
       }
      }
     }
    }
    goto tail21;
   }
   goto tail26;
  }
  tail21:;
  {
   self->mUnkA0 = 0x1;
   goto tail26;
  }
  tail26:;
  u32 v214 = self->mUnk168;
  if (v214 != 0) {
   goto tail3;
  }
  u32 v215 = self->mUnk16C;
  if (v215 != 0) {
   goto tail1;
  }
  u32 v216 = (u32)self->mUnk15C;
  u32 v217 = self->mUnkA8;
  self->mUnk15C = 0x0;
  u32 t138 = (u32)((m206 <= t91) ? 1 : 0);
  u32 t139 = (u32)(((v216 == 0x0u) ? v217 == 0x1u : 1) ? 1 : 0);
  u32 t140 = (u32)((v217 != 0x2u) ? 0x0u : t138);
  self->mUnk9C = t140;
  u32 m296;
  if (v217 == 0x2u) {
   u32 v218 = self->mUnkA0;
   u32 t141 = (u32)((v218 == t140) ? 1 : 0);
   u32 t142 = (u32)(t141 & ~ t139);
   u32 m294;
   if (((t142 >> 0) & 1) == 0) {
    self->mUnkA0 = t140;
    u32 t143 = (u32)((v218 == 0x0u) ? 0x7u : 0x0u + 1);
    u32 t144 = (u32)((t140 != 0x0u) ? 0x8u : 0x0u);
    u32 t145 = (u32)(t143 | t144);
    m294 = t145;
   } else {
    m294 = 0x0;
   }
   m296 = m294;
  } else {
   m296 = 0x0;
  }
  u32 v219 = self->mUnkA4;
  u32 t146 = (u32)((v219 == t140) ? 1 : 0);
  u32 t147 = (u32)(t146 & ~ t139);
  u32 m298;
  if (((t147 >> 0) & 1) == 0) {
   self->mUnkA4 = t140;
   u32 t148 = (u32)((t140 != 0x0u) ? 0xFu : 0x17u);
   m298 = t148;
  } else {
   m298 = m296;
  }
  if (((m298 >> 0) & 1) != 0) {
   At<u32>(self, 0x174) = m298;
   goto tail0;
  }
 }
 goto tail31;
 tail0:;
 {
  At<u32>(self, 0x178) = 0x3F800000;
  goto tail31;
 }
 tail1:;
 {
  self->mUnk15C = 0x1;
  u32 v220 = self->mUnk9C;
  if (v220 != 0) {
   goto tail2;
  }
  u32 v221 = self->mUnkA8;
  if (!(v221 != 0x1u)) {
   goto tail2;
  }
  goto tail31;
 }
 tail2:;
 {
  self->mUnk9C = 0x0;
  At<u64>(self, 0x174) = 0x3F80000000000017;
  goto tail31;
 }
 tail3:;
 {
  self->mUnk15C = 0x1;
  u32 v222 = self->mUnk9C;
  if (v222 != 0x2u) {
   goto tail4;
  }
  u32 v223 = self->mUnkA8;
  if (!(v223 != 0x1u)) {
   goto tail4;
  }
  goto tail31;
 }
 tail4:;
 {
  self->mUnk9C = 0x2;
  At<u64>(self, 0x174) = 0x7;
  goto tail31;
 }
 tail31:;
 u32 v224 = (u32)At<u8>(self, 0x174);
 if (((v224 >> 0) & 1) != 0) {
  u64 v225 = At<u64>(a1, 0x6F02E0);
  f32 v226 = At<f32>((void*)v225, 0x4);
  u32 v227 = self->mUnk84;
  u64 m312;
  if ((u32)(v227 + 0x1u) == 0) {
   goto tail34;
  }
  {
   u64 t149 = (u64)((u64)v227 & 0x1FFFFull);
   u64 t150 = (u64)((u64)(u64)a1 + (t149 << 4));
   u64 t151 = (u64)((u8*)t150) + 0x570160ull;
   u64 v228 = At<u64>((void*)t151, 0x0);
   if (v228 == 0) {
    goto tail34;
   }
   u32 v229 = At<u32>((void*)v228, 0x18);
   if (v229 != v227) {
    goto tail34;
   }
   u32 v230 = (u32)At<u8>((void*)v228, 0x1C);
   u32 t152 = (u32)(v230 & 0x6u);
   if (t152 != 0x2u) {
    goto tail34;
   }
   u64 v231 = At<u64>((void*)v228, 0x0);
   u64 v232 = At<u64>((void*)v231, 0x10);
   u32 r33 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v232)(v228, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
   if (r33 != 0x451740EBu) {
    goto tail34;
   }
   m312 = v228;
   goto tail36;
  }
  tail34:;
  {
   m312 = 0x0;
  }
  tail36:;
  u32 v233 = self->mUnk80;
  u64 m314;
  if ((u32)(v233 + 0x1u) == 0) {
   goto tail37;
  }
  {
   u64 t153 = (u64)((u64)v233 & 0x1FFFFull);
   u64 t154 = (u64)((u64)(u64)a1 + (t153 << 4));
   u64 t155 = (u64)((u8*)t154) + 0x570160ull;
   u64 v234 = At<u64>((void*)t155, 0x0);
   if (v234 == 0) {
    goto tail37;
   }
   u32 v235 = At<u32>((void*)v234, 0x18);
   if (v235 != v233) {
    goto tail37;
   }
   u32 v236 = (u32)At<u8>((void*)v234, 0x1C);
   u32 t156 = (u32)(v236 & 0x6u);
   if (t156 != 0x2u) {
    goto tail37;
   }
   u64 v237 = At<u64>((void*)v234, 0x0);
   u64 v238 = At<u64>((void*)v237, 0x10);
   u32 r34 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v238)(v234, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
   if (r34 != 0x83CC17AAu) {
    goto tail37;
   }
   m314 = v234;
   goto tail39;
  }
  tail37:;
  {
   m314 = 0x0;
  }
  tail39:;
  u64 v239 = At<u64>(a1, 0x6F0298);
  u32 v240 = self->mUnk170;
  u64 v241 = At<u64>((void*)v239, 0x8);
  u32 v242 = At<u32>((void*)v241, 0x130);
  self->mUnk170 = v242;
  if (m312 == 0) {
   goto tail40;
  }
  {
   u64 v243 = At<u64>((void*)m312, 0x30);
   u32 v244 = (u32)At<u8>((void*)v243, 0x44);
   if (v244 == 0) {
    goto tail40;
   }
   if (m314 == 0) {
    goto tail40;
   }
   u32 v245 = (u32)At<u8>(self, 0x174);
   u32 t157 = (u32)(v245 & 0x6u);
   if (t157 != 0x6u) {
    goto tail40;
   }
   u32 v246 = self->mUnkA8;
   if (v246 != 0x2u) {
    goto tail40;
   }
   if (!(v240 == v242)) {
    goto tail40;
   }
   u32 t158 = (u32)(v245 >> 4);
   u32 t159 = (u32)(t158 ^ (v245 >> 3));
   if (((t159 >> 0) & 1) == 0) {
    goto tail40;
   }
   f32 v247 = At<f32>(self, 0x178);
   if (!(v247 > 0.0f)) {
    goto tail40;
   }
   f32 t160 = v247 - v226;
   f32 t161 = (t160 < 0.0f) ? 0.0f : t160;
   f32 v248 = At<f32>(G_71013BEEAC, 0);
   f32 t162 = 1.0f - t161;
   At<f32>(self, 0x178) = t161;
   f32 t163 = t162 + -1.0f;
   f32 t164 = __builtin_fabsf(t163);
   if (t164 < v248) {
    goto tail40;
   }
   u64 v249 = At<u64>((void*)m314, 0x30);
   u64 v250 = At<u64>(a1, 0x6F0260);
   new ((loc8 + 0x20)) Result(Fn_ResourceRegistry_Find(v250, (u8*)v249 + 0x8));
   u64 v251 = At<u64>(loc8, 0x20);
   if (!(v251 == 0)) {
    u32 v252 = At<u32>((void*)v251, 0x3DB4);
    if ((u32)(v252 & 0xFFFFFFFDu) != 0) {
     Fn_71001BF3E4(v251, a1, 0x1);
    } else {
     u64 t165 = (u64)(v251 + 0x3ED2ull);
     u32 v253 = (u32)At<u8>((void*)t165, 0x0);
     if (!(v253 == 0)) {
      At<u8>((void*)t165, 0x0) = 0x0;
     }
    }
   }
   u64 v254 = At<u64>(loc8, 0x28);
   u32 m319;
   u32 t167 = __atomic_sub_fetch((u32*)((u8*)v254 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m319 = t167;
   if ((s32)m319 <= (s32)0x0u) {
    u64 v255 = At<u64>(loc8, 0x28);
    u64 v256 = At<u64>((void*)v255, 0x0);
    u64 v257 = At<u64>((void*)v256, 0x8);
    ((void (*)(u64))v257)(v255);
   }
   u32 v258 = self->mUnk84;
   if (!((u32)(v258 + 0x1u) == 0)) {
    u64 t170 = (u64)((u64)v258 & 0x1FFFFull);
    u64 t171 = (u64)((u64)(u64)a1 + (t170 << 4));
    u64 t172 = (u64)((u8*)t171) + 0x570160ull;
    u64 v259 = At<u64>((void*)t172, 0x0);
    if (!(v259 == 0)) {
     u32 v260 = At<u32>((void*)v259, 0x18);
     if (!(v260 != v258)) {
      u32 v261 = (u32)At<u8>((void*)v259, 0x1C);
      u32 t173 = (u32)(v261 & 0x6u);
      if (!(t173 != 0x2u)) {
       u64 v262 = At<u64>((void*)v259, 0x0);
       u64 v263 = At<u64>((void*)v262, 0x10);
       u32 r38 = ((u32 (*)(u64))v263)(v259);
       if (!(r38 != 0x451740EBu)) {
        u32 v264 = (u32)At<u8>((void*)v259, 0x17C);
        At<u8>((void*)v259, 0x179) = 0x1;
        if (v264 == 0) {
         At<u8>((void*)v259, 0x17C) = 0x1;
         u64 v265 = At<u64>(a1, 0x6F02B8);
         u64 m327;
         if (v265 == 0) {
          Fn_710017316C(a1);
          u64 v266 = At<u64>(a1, 0x6F02B8);
          m327 = v266;
         } else {
          m327 = v265;
         }
         u32 v267 = At<u32>((void*)v259, 0x15C);
         if (!((u32)(v267 + 0x1u) == 0)) {
          u64 t174 = (u64)((u64)v267 & 0x7FFull);
          u64 t175 = (u64)(m327 + (t174 << 3));
          u64 v268 = At<u64>((void*)t175, 0x10);
          if (!(v268 == 0)) {
           u32 v269 = At<u32>((void*)v268, 0x0);
           if (!(v269 != v267)) {
            u32 v270 = At<u32>((void*)v268, 0x10);
            if (!(v270 == 0x2u)) {
             u32 v271 = (u32)At<u8>((void*)v259, 0x1C);
             u32 t176 = (u32)(v271 & 0xF8u);
             u32 v272 = (u32)At<u8>((void*)v259, 0x17C);
             u32 t177 = (u32)(((t176 == 0xD8u) ? v272 != 0x0u : 0) ? 1 : 0);
             if (!(v270 == t177)) {
              u64 v273 = At<u64>((void*)v268, 0x18);
              At<u32>((void*)v268, 0x10) = t177;
              u64 t178 = (u64)(v273 | 0x4000000ull);
              At<u64>((void*)v268, 0x18) = t178;
             }
            }
           }
          }
         }
        }
        u32 v274 = (u32)At<u8>((void*)v259, 0x17B);
        if (v274 == 0) {
         At<u8>((void*)v259, 0x17B) = 0x1;
         u64 v275 = At<u64>(a1, 0x6F02B8);
         u64 m351;
         if (v275 == 0) {
          Fn_710017316C(a1);
          u64 v276 = At<u64>(a1, 0x6F02B8);
          m351 = v276;
         } else {
          m351 = v275;
         }
         u32 v277 = At<u32>((void*)v259, 0x158);
         if (!((u32)(v277 + 0x1u) == 0)) {
          u64 t179 = (u64)((u64)v277 & 0x7FFull);
          u64 t180 = (u64)(m351 + (t179 << 3));
          u64 v278 = At<u64>((void*)t180, 0x10);
          if (!(v278 == 0)) {
           u32 v279 = At<u32>((void*)v278, 0x0);
           if (!(v279 != v277)) {
            u32 v280 = At<u32>((void*)v278, 0x10);
            if (!(v280 == 0x2u)) {
             u32 v281 = (u32)At<u8>((void*)v259, 0x1C);
             u32 t181 = (u32)(v281 & 0xF8u);
             u32 v282 = (u32)At<u8>((void*)v259, 0x17B);
             u32 t182 = (u32)(((t181 == 0xD8u) ? v282 != 0x0u : 0) ? 1 : 0);
             if (!(v280 == t182)) {
              u64 v283 = At<u64>((void*)v278, 0x18);
              At<u32>((void*)v278, 0x10) = t182;
              u64 t183 = (u64)(v283 | 0x4000000ull);
              At<u64>((void*)v278, 0x18) = t183;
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
   u32 v284 = (u32)At<u8>(self, 0x174);
   f32 t184 = 1.0f - t162;
   u64 v285 = At<u64>((void*)m312, 0x30);
   f32 t185 = ((u32)(v284 & 0x10u) == 0) ? t162 : t184;
   u32 v286 = (u32)At<u8>((void*)v285, 0x44);
   if (!(v286 == 0)) {
    u64 v287 = At<u64>((void*)m312, 0x118);
    if (!(v287 == 0)) {
     Fn_71001BF27C(v287, t185);
    }
   }
   goto tail45;
  }
  tail40:;
  {
   Fn_71001BEF1C(self, a1, (u8*)self + 0x174);
  }
  tail45:;
 }
 u32 v288 = (u32)self->mUnk15B;
 if (v288 != 0) {
  u64 v289 = At<u64>(a1, 0x6F0260);
  u64 v290 = At<u64>((void*)v289, 0x30);
  u64 v291 = At<u64>((void*)v289, 0x38);
  u64 m398;
  u64 m402;
  u64 m399;
  u64 m426;
  u64 m427;
  u64 m423;
  u32 m438;
  if (v290 == v291) {
   goto tail46;
  } else {
   u64 v292 = At<u64>(self, 0x8C);
   u64 l8 = v290;
   for (;;) {
    u64 v293 = At<u64>((void*)l8, 0x10);
    u64 v294 = At<u64>((void*)v293, 0x10);
    if (v294 == v292) {
     u64 v295 = At<u64>((void*)v293, 0x18);
     u64 v296 = At<u64>(self, 0x94);
     if (v295 != v296) {
      goto tail51;
     } else {
      goto tail47;
     }
    } else {
     goto tail51;
    }
    tail51:;
    {
     u64 v297 = At<u64>((void*)l8, 0x8);
     if (v297 != v291) {
      l8 = v297;
      continue;
     } else {
      goto tail46;
     }
    }
   }
  }
  tail46:;
  {
   u64 v298 = At<u64>((void*)v289, 0x570);
   u64 v299 = At<u64>((void*)v289, 0x568);
   if (v299 == v298) {
    goto tail49;
   } else {
    u64 v300 = At<u64>(self, 0x8C);
    u64 l9 = v299;
    for (;;) {
     u64 v301 = At<u64>((void*)l9, 0x10);
     u64 v302 = At<u64>((void*)v301, 0x10);
     if (v302 == v300) {
      u64 v303 = At<u64>((void*)v301, 0x18);
      u64 v304 = At<u64>(self, 0x94);
      if (v303 != v304) {
       m398 = l9;
       m402 = v298;
       m399 = v300;
       goto tail48;
      } else {
       goto tail47;
      }
     } else {
      m398 = l9;
      m402 = v298;
      m399 = v300;
      goto tail48;
     }
    }
   }
  }
  tail47:;
  {
   m438 = 0x1;
   goto tail53;
  }
  tail48:;
  {
   u64 v305 = At<u64>((void*)m398, 0x8);
   if (!(v305 != m402)) {
    goto tail56;
   }
   {
    u64 l10 = v305;
    for (;;) {
     u64 v306 = At<u64>((void*)l10, 0x10);
     u64 v307 = At<u64>((void*)v306, 0x10);
     if (v307 == m399) {
      u64 v308 = At<u64>((void*)v306, 0x18);
      u64 v309 = At<u64>(self, 0x94);
      if (v308 != v309) {
       goto tail57;
      } else {
       break;
      }
     } else {
      goto tail57;
     }
     tail57:;
     {
      u64 v310 = At<u64>((void*)l10, 0x8);
      if (v310 != m402) {
       l10 = v310;
       continue;
      } else {
       goto tail56;
      }
     }
    }
    goto tail59;
   }
   tail56:;
   {
    goto tail49;
   }
   tail59:;
   m438 = 0x1;
   goto tail53;
  }
  tail49:;
  {
   u64 v311 = At<u64>((void*)v289, 0xAA8);
   u64 v312 = At<u64>((void*)v289, 0xAA0);
   u32 m421;
   if (v312 != v311) {
    u64 v313 = At<u64>(self, 0x8C);
    u32 m418;
    u64 l11 = v312;
    for (;;) {
     u64 v314 = At<u64>((void*)l11, 0x10);
     u64 v315 = At<u64>((void*)v314, 0x10);
     if (v315 == v313) {
      u64 v316 = At<u64>((void*)v314, 0x18);
      u64 v317 = At<u64>(self, 0x94);
      if (v316 != v317) {
       m426 = l11;
       m427 = v311;
       m423 = v313;
       goto tail50;
      } else {
       u64 t186 = (u64)((u8*)v314) + 0x3EC9ull;
       u32 v318 = (u32)At<u8>((void*)t186, 0x0);
       u32 t187 = (u32)((v318 != 0x0u) ? 1 : 0);
       m418 = t187;
       break;
      }
     } else {
      m426 = l11;
      m427 = v311;
      m423 = v313;
      goto tail50;
     }
    }
    m421 = m418;
   } else {
    m421 = 0x0;
   }
   m438 = m421;
   goto tail53;
  }
  tail50:;
  {
   u64 v319 = At<u64>((void*)m426, 0x8);
   u32 m435;
   if (v319 == m427) {
    m435 = 0x0;
   } else {
    u32 m431;
    u64 l12 = v319;
    for (;;) {
     u64 v320 = At<u64>((void*)l12, 0x10);
     u64 v321 = At<u64>((void*)v320, 0x10);
     if (v321 == m423) {
      u64 v322 = At<u64>((void*)v320, 0x18);
      u64 v323 = At<u64>(self, 0x94);
      if (v322 != v323) {
       goto tail61;
      } else {
       u64 t188 = (u64)((u8*)v320) + 0x3EC9ull;
       u32 v324 = (u32)At<u8>((void*)t188, 0x0);
       u32 t189 = (u32)((v324 != 0x0u) ? 1 : 0);
       m431 = t189;
       break;
      }
     } else {
      goto tail61;
     }
     tail61:;
     {
      u64 v325 = At<u64>((void*)l12, 0x8);
      if (v325 == m427) {
       m431 = 0x0;
       break;
      } else {
       l12 = v325;
       continue;
      }
     }
    }
    m435 = m431;
   }
   m438 = m435;
   goto tail53;
  }
  tail53:;
  u32 v326 = self->mUnk80;
  if (!((u32)(v326 + 0x1u) == 0)) {
   u64 t190 = (u64)((u64)v326 & 0x1FFFFull);
   u64 t191 = (u64)((u64)(u64)a1 + (t190 << 4));
   u64 t192 = (u64)((u8*)t191) + 0x570160ull;
   u64 v327 = At<u64>((void*)t192, 0x0);
   if (!(v327 == 0)) {
    u32 v328 = At<u32>((void*)v327, 0x18);
    if (!(v328 != v326)) {
     u32 v329 = (u32)At<u8>((void*)v327, 0x1C);
     u32 t193 = (u32)(v329 & 0x6u);
     if (!(t193 != 0x2u)) {
      u64 v330 = At<u64>((void*)v327, 0x0);
      u64 v331 = At<u64>((void*)v330, 0x10);
      u32 r43 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v331)(v327, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
      if (!(r43 != 0x83CC17AAu)) {
       u64 v332 = At<u64>(a1, 0x6F0260);
       u64 v333 = At<u64>((void*)v332, 0x30);
       u64 v334 = At<u64>((void*)v332, 0x38);
       u64 v335 = At<u64>(G_7101822E08, 0);
       u64 m447;
       u64 m448;
       if (v333 == v334) {
        goto tail63;
       }
       {
        u64 v336 = At<u64>((void*)v327, 0x30);
        u64 v337 = At<u64>((void*)v336, 0x8);
        u64 m442;
        u64 m445;
        u64 l13 = v333;
        for (;;) {
         u64 v338 = At<u64>((void*)l13, 0x10);
         u64 v339 = At<u64>((void*)v338, 0x10);
         if (v339 == v337) {
          u64 v340 = At<u64>((void*)v338, 0x18);
          u64 v341 = At<u64>((void*)v336, 0x10);
          if (v340 != v341) {
           goto tail64;
          } else {
           u64 v342 = At<u64>((void*)l13, 0x18);
           m442 = v342;
           m445 = v338;
           break;
          }
         } else {
          goto tail64;
         }
         tail64:;
         {
          u64 v343 = At<u64>((void*)l13, 0x8);
          if (v343 != v334) {
           l13 = v343;
           continue;
          } else {
           goto tail63;
          }
         }
        }
        m447 = m442;
        m448 = m445;
        goto tail66;
       }
       tail63:;
       {
        m447 = v335;
        m448 = 0x0;
       }
       tail66:;
       __atomic_add_fetch((u32*)((u8*)m447 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u32 m453;
       u32 t199 = __atomic_sub_fetch((u32*)((u8*)m447 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m453 = t199;
       if ((s32)m453 <= (s32)0x0u) {
        u64 v344 = At<u64>((void*)m447, 0x0);
        u64 v345 = At<u64>((void*)v344, 0x8);
        ((void (*)(u64))v345)(m447);
       }
       if (!(m448 != 0)) {
        u32 r45 = Fn_71001BE92C(self, a1);
        u32 t202 = (u32)(m438 & r45);
        if (!(t202 != 0x1u)) {
         u64 v346 = At<u64>((void*)v327, 0x30);
         Fn_71001BF9F8(a1, (u8*)v346 + 0x8);
        }
       }
      }
     }
    }
   }
  }
 }
}
