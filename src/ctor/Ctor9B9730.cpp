// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013CFA08[] __asm__("g_71013CFA08") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101850DD9[] __asm__("g_7101850DD9");
extern u8 G_7101874000[] __asm__("g_7101874000");
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
extern u8 G_7101877180[] __asm__("g_7101877180") __attribute__((aligned(8)));
extern u8 G_7101877188[] __asm__("g_7101877188") __attribute__((aligned(8)));
extern u8 G_7101877190[] __asm__("g_7101877190") __attribute__((aligned(8)));
extern u8 G_7101877198[] __asm__("g_7101877198") __attribute__((aligned(8)));
extern u8 G_71018771A0[] __asm__("g_71018771A0") __attribute__((aligned(8)));
extern u8 G_71018771A8[] __asm__("g_71018771A8") __attribute__((aligned(8)));
extern u8 G_71018771B0[] __asm__("g_71018771B0") __attribute__((aligned(8)));
extern u8 G_71018771B8[] __asm__("g_71018771B8") __attribute__((aligned(8)));
extern u8 G_71018771C0[] __asm__("g_71018771C0") __attribute__((aligned(8)));
extern u8 G_71018771C8[] __asm__("g_71018771C8") __attribute__((aligned(8)));
extern u8 G_71018CAC9C[] __asm__("g_71018CAC9C") __attribute__((aligned(4)));
void Fn_7100698D84(u64, void*, void*, u64) __asm__("Fn_7100698D84");
void Fn_7100709EA0(u64, u64) __asm__("Fn_7100709EA0");
void Fn_7100781C5C(u64, void*, void*, void*, u64) __asm__("Fn_7100781C5C");
void Fn_71007E9150(u64, void*, void*, u64) __asm__("Fn_71007E9150");
void Fn_7100AEC324(void*, void*) __asm__("Fn_7100AEC324");
void Fn_7100B33FE0(u64, void*) __asm__("Fn_7100B33FE0");
void Fn_7100F3F92C(void*, u64, void*) __asm__("Fn_7100F3F92C");
Pair2 Fn_CommonBase74CBCC(u64, void*, void*) __asm__("_Z16CommonBase74CBCCP18TypeRegistry74CBCCPK13GuidKey74CBCCS3_");
u64 Fn_GuidFind(u64, u64, void*) __asm__("_Z8GuidFindPK4GuidS1_S1_");
void Fn_InitB12200(void*, u64) __asm__("_Z10InitB12200P9ObjB12200m");
Result Fn_InitBAE3F0(u64) __asm__("_Z10InitBAE3F0P9ObjBAE3F0");
u64 Fn_InitF3F80C(void*, void*) __asm__("_Z10InitF3F80CP9ObjF3F80CPh");
u64 Fn_IsDerived0D9714(u64, void*, void*) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");
Result Fn_ResourceRegistry_FindB(u64, u64) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");

struct Obj9B9730 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u8 mPad10[0x38];
 u32 mUnk48;  // 0x48
 u8 mPad4C[0x24];
 u32 mUnk70;  // 0x70
 u8 mPad74[0xBC];
 u8 mUnk130;  // 0x130
 u8 mUnk131;  // 0x131
 u8 mPad132[0x2];
 u8 mUnk134;  // 0x134
 u8 mUnk135;  // 0x135
};

void Fn_71009B9730(Obj9B9730* self, u8* a1, u8* a2) __asm__("Fn_71009B9730");

// 0x71009B9730
void Fn_71009B9730(Obj9B9730* self, u8* a1, u8* a2) {
 alignas(16) u8 loc0[0x18];
 alignas(8) u8 loc18[0x128];
 u32 v0 = self->mUnk70;
 u32 m281;
 if (v0 != 0x1u) {
  u32 v1 = At<u32>(self, 0x74);
  if (!(v1 != 0)) {
   u64 v2 = At<u64>(a1, 0x6F0260);
   u64 v3 = At<u64>((void*)v2, 0x0);
   u64 v4 = At<u64>(G_7101874DF8, 0);
   u64 v5 = At<u64>((void*)v4, 0x40);
   u64 v6 = (u64)(s32)At<u32>((void*)v4, 0x38);
   u64 t0 = (u64)(v5 + (v6 << 4));
   u64 r0 = Fn_GuidFind(v5, t0, (u8*)a2 + 0x14);
   u64 v7 = At<u64>((void*)v4, 0x40);
   u64 v8 = (u64)(s32)At<u32>((void*)v4, 0x38);
   u64 t1 = (u64)(v7 + (v8 << 4));
   u64 v9 = At<u64>((void*)v4, 0x50);
   if (!(((u8*)t1 != (u8*)r0) ? v9 == 0x0ull : 1)) {
    u64 v10 = At<u64>(G_7101874DF8, 0);
    u64 v11 = At<u64>(a2, 0x14);
    if (!(v11 == 0)) {
     goto tail1;
    }
    {
     u64 v12 = At<u64>(a2, 0x1C);
     if (v12 != 0) {
      goto tail1;
     }
     goto tail2;
    }
    tail1:;
    {
     u64 v13 = (u64)(s32)At<u32>((void*)v10, 0x0);
     if (!((u32)v13 == 0)) {
      u64 t2 = (u64)(r0 - v7);
      u64 t3 = (u64)(v9 + (t2 << 4));
      u64 v14 = At<u64>((void*)v10, 0x8);
      u64 t4 = (u64)(v13 + (v13 << 2));
      u64 t5 = (u64)(t4 << 4);
      u64 l0 = t5;
      u64 l1 = v14;
      for (;;) {
       u64 v15 = At<u64>((void*)l1, 0x0);
       if ((u8*)v15 == (u8*)v11) {
        u64 v16 = At<u64>((void*)l1, 0x8);
        u64 v17 = At<u64>(a2, 0x1C);
        if ((u8*)v16 != (u8*)v17) {
         goto tail3;
        } else {
         u32 v18 = (u32)At<u8>((void*)l1, 0x4C);
         if (v18 == 0) {
          u32 v19 = At<u32>((void*)t3, 0x4);
          u32 t6 = (u32)(v19 - 0x7u);
          if (t6 < 0x4u) {
           goto tail4;
          } else {
           if (v19 != 0) {
            break;
           } else {
            goto tail4;
           }
          }
          tail4:;
          {
           u64 v20 = At<u64>((void*)v10, 0x40);
           u64 v21 = (u64)(s32)At<u32>((void*)v10, 0x38);
           At<u64>(loc0, 0x8) = t3;
           At<void*>(loc0, 0x10) = (u8*)v3 + 0x10;
           u64 t7 = (u64)(v20 + (v21 << 4));
           u64 r1 = Fn_GuidFind(v20, t7, (u8*)v3 + 0x10);
           u64 v22 = At<u64>((void*)v10, 0x40);
           u64 v23 = (u64)(s32)At<u32>((void*)v10, 0x38);
           u64 t8 = (u64)(v22 + (v23 << 4));
           u64 v24 = At<u64>(loc0, 0x10);
           if ((u8*)t8 == (u8*)r1) {
            break;
           } else {
            u64 v25 = At<u64>((void*)v10, 0x50);
            if (v25 == 0) {
             break;
            } else {
             Fn_7100F3F92C(self, v24, a2);
             u64 v26 = At<u64>(a2, 0x14);
             At<u8>(G_7101850DD9, 0) = 0x0;
             u64 v27 = At<u64>(loc0, 0x10);
             u64 v28 = At<u64>((void*)v27, 0x0);
             if ((u8*)v28 == (u8*)v26) {
              u64 v29 = At<u64>((void*)v3, 0x18);
              u64 v30 = At<u64>(a2, 0x1C);
              if ((u8*)v29 != (u8*)v30) {
               goto tail6;
              } else {
               m281 = 0x2;
               goto tail0;
              }
             } else {
              goto tail6;
             }
             tail6:;
             {
              u64 v31 = At<u64>(loc0, 0x8);
              u64 t9 = (u64)(r1 - v22);
              u64 t10 = (u64)((s64)t9 >> 4);
              u32 v32 = At<u32>(a2, 0x0);
              u64 t11 = (u64)(v25 + (t10 << 8));
              u32 v33 = At<u32>((void*)v31, 0x4);
              u32 v34 = At<u32>((void*)t11, 0x4);
              u32 t12 = (u32)((v33 != 0x8u) ? 1 : 0);
              u32 t13 = (u32)((v33 == 0x8u) ? 1 : 0);
              u32 t14 = (u32)((v34 == 0x8u) ? t12 : t13);
              u32 v35 = (u32)self->mUnk134;
              u32 t15 = (u32)((v35 != 0x0u) ? 1 : 0);
              u32 t16 = (u32)((v35 != 0x0u) ? 0x0u : t14);
              u32 t17 = (u32)((v32 != 0x1u) ? t15 : 0x0u + 1);
              self->mUnk135 = (u8)t16;
              u32 t18 = (u32)(t14 | t17);
              u32 t19 = (u32)((v34 != 0xAu) ? t18 : 0x0u + 1);
              self->mUnk130 = (u8)t19;
              u64 v36 = At<u64>(a1, 0x6F02B0);
              At<u16>((void*)v36, 0x6C) = 0x100;
              u32 v37 = (u32)At<u8>((void*)v36, 0x70);
              u32 t20 = (u32)(v37 | 0x2u);
              At<u8>((void*)v36, 0x70) = (u8)t20;
              u64 r3 = Fn_InitF3F80C(self, a1);
              if (!((((u32)r3 >> 0) & 1) == 0)) {
               u64 v38 = At<u64>(a1, 0x6F0268);
               u64 v39 = At<u64>((void*)v38, 0x20);
               if (!(v39 == 0)) {
                u32 v40 = At<u32>(G_71018CAC9C, 0);
                u64 v41 = (u64)Got_7101822E08;
                __atomic_add_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v42 = At<u32>((void*)v39, 0x18);
                At<u32>(loc18, 0x48) = v42;
                At<u32>(loc18, 0x4C) = v42;
                u64 v43 = At<u64>((void*)v39, 0x20);
                u64 v44 = At<u64>((void*)v43, 0x90);
                At<u32>(loc18, 0x50) = v42;
                At<u8>(loc18, 0x84) = 0x0;
                At<u64>(loc18, 0x90) = 0x0;
                At<u64>(loc18, 0x98) = v41;
                u32 v45 = At<u32>(G_71013CFA08, 0);
                At<u32>(loc18, 0x88) = v40;
                At<u32>(loc18, 0x8C) = v45;
                __atomic_add_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v46 = At<u64>((void*)v44, 0x3FF0);
                u64 v47 = At<u64>((void*)v44, 0x3FF8);
                u64 v48 = At<u64>((void*)v44, 0x4000);
                u64 t29 = (u64)(v46 + (u64)((s64)v48 >> 1));
                u64 m6;
                if ((((u32)v48 >> 0) & 1) == 0) {
                 m6 = v47;
                } else {
                 u64 v49 = At<u64>((void*)t29, 0x0);
                 u64 t30 = (u64)((u8*)v49) + v47;
                 u64 v50 = At<u64>((void*)t30, 0x0);
                 m6 = v50;
                }
                ((void (*)(u64, void*))m6)(t29, (loc18 + 0x48));
                u64 v51 = At<u64>(loc18, 0x98);
                u32 m9;
                u32 t32 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m9 = t32;
                if ((s32)m9 <= (s32)0x0u) {
                 u64 v52 = At<u64>(loc18, 0x98);
                 u64 v53 = At<u64>((void*)v52, 0x0);
                 u64 v54 = At<u64>((void*)v53, 0x8);
                 ((void (*)(u64))v54)(v52);
                }
                u32 m17;
                u32 t36 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m17 = t36;
                if ((s32)m17 <= (s32)0x0u) {
                 u64 v55 = At<u64>((void*)v41, 0x0);
                 u64 v56 = At<u64>((void*)v55, 0x8);
                 ((void (*)(u64))v56)(v41);
                }
               }
              }
              Fn_71007E9150(v2, a1, (u8*)a2 + 0x14, 0x1);
              u64 v57 = At<u64>(loc0, 0x10);
              new ((loc18 + 0x110)) Result(Fn_ResourceRegistry_FindB(v2, v57));
              u64 v58 = At<u64>(G_7101874DF8, 0);
              Pair2 p9 = Fn_CommonBase74CBCC(v58, (u8*)self + 0x20, self);
              u64 r9 = p9.x;
              u64 y9 = p9.y;
              At<u64>(loc18, 0x100) = r9;
              At<u64>(loc18, 0x108) = y9;
              new ((loc18 + 0xF0)) Result(Fn_ResourceRegistry_FindB(v2, (u64)(u64)(loc18 + 0x100)));
              u64 v59 = At<u64>(loc18, 0xF0);
              if (v59 == 0) {
               goto tail8;
              }
              {
               u64 v60 = At<u64>(loc18, 0x100);
               u64 v61 = At<u64>(G_7101877180, 0);
               if ((u8*)v61 == (u8*)v60) {
                u64 v62 = At<u64>(loc18, 0x108);
                u64 v63 = At<u64>(G_7101877188, 0);
                if ((u8*)v63 != (u8*)v62) {
                 goto tail9;
                } else {
                 goto tail8;
                }
               } else {
                goto tail9;
               }
               tail9:;
               {
                u64 v64 = At<u64>(G_7101877190, 0);
                if ((u8*)v64 == (u8*)v60) {
                 u64 v65 = At<u64>(loc18, 0x108);
                 u64 v66 = At<u64>(G_7101877198, 0);
                 if ((u8*)v66 != (u8*)v65) {
                  goto tail12;
                 } else {
                  goto tail8;
                 }
                } else {
                 goto tail12;
                }
                tail12:;
                {
                 u64 v67 = At<u64>(G_71018771A0, 0);
                 if ((u8*)v67 == (u8*)v60) {
                  u64 v68 = At<u64>(loc18, 0x108);
                  u64 v69 = At<u64>(G_71018771A8, 0);
                  if ((u8*)v69 != (u8*)v68) {
                   goto tail15;
                  } else {
                   goto tail8;
                  }
                 } else {
                  goto tail15;
                 }
                 tail15:;
                 {
                  u64 v70 = At<u64>(G_71018771B0, 0);
                  if ((u8*)v70 == (u8*)v60) {
                   u64 v71 = At<u64>(loc18, 0x108);
                   u64 v72 = At<u64>(G_71018771B8, 0);
                   if ((u8*)v72 != (u8*)v71) {
                    goto tail18;
                   } else {
                    goto tail8;
                   }
                  } else {
                   goto tail18;
                  }
                  tail18:;
                  {
                   u64 v73 = At<u64>(G_71018771C0, 0);
                   if ((u8*)v73 == (u8*)v60) {
                    u64 v74 = At<u64>(loc18, 0x108);
                    u64 v75 = At<u64>(G_71018771C8, 0);
                    if ((u8*)v75 != (u8*)v74) {
                     goto tail21;
                    } else {
                     goto tail8;
                    }
                   } else {
                    goto tail21;
                   }
                   tail21:;
                   {
                    u64 v76 = At<u64>((void*)v59, 0x78);
                    u64 t39 = (u64)(v59 + 0x3CE0ull);
                    u64 t40 = (u64)((v76 == 0x0ull) ? t39 : (u64)((u64)v76 + 0x1B4));
                    u32 v77 = At<u32>((void*)t40, 0x0);
                    if (!(v77 != 0x2u)) {
                     goto tail8;
                    }
                    u32 v78 = (u32)At<u8>(a2, 0x64);
                    if (!(v78 == 0)) {
                     u64 v79 = At<u64>(loc18, 0x110);
                     Fn_InitB12200(a1, v79);
                    }
                    u64 v80 = At<u64>(loc0, 0x8);
                    u32 v81 = At<u32>((void*)v80, 0x4);
                    if (!(v81 != 0x9u)) {
                     u64 v82 = At<u64>((void*)v2, 0x570);
                     u64 v83 = At<u64>((void*)v2, 0x568);
                     u64 m44;
                     if ((u8*)v83 == (u8*)v82) {
                      goto tail24;
                     }
                     {
                      u64 v84 = self->mUnk00;
                      u64 v85 = self->mUnk08;
                      u64 m40;
                      u64 l2 = v83;
                      for (;;) {
                       u64 v86 = At<u64>((void*)l2, 0x10);
                       u64 v87 = At<u64>((void*)v86, 0x10);
                       if ((u8*)v87 == (u8*)v84) {
                        u64 v88 = At<u64>((void*)v86, 0x18);
                        if ((u8*)v88 != (u8*)v85) {
                         goto tail25;
                        } else {
                         u64 v89 = At<u64>((void*)l2, 0x18);
                         __atomic_add_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                         u64 v90 = At<u64>((void*)v86, 0x78);
                         if (v90 == 0) {
                          goto tail26;
                         } else {
                          u32 v91 = (u32)At<u8>((void*)v90, 0x0);
                          if (v91 != 0) {
                           m40 = v89;
                           break;
                          } else {
                           goto tail26;
                          }
                         }
                         tail26:;
                         {
                          Fn_7100AEC324(self, a1);
                          m40 = v89;
                          break;
                         }
                        }
                       } else {
                        goto tail25;
                       }
                       tail25:;
                       {
                        u64 v92 = At<u64>((void*)l2, 0x8);
                        if ((u8*)v92 != (u8*)v82) {
                         l2 = v92;
                         continue;
                        } else {
                         goto tail24;
                        }
                       }
                      }
                      m44 = m40;
                      goto tail29;
                     }
                     tail24:;
                     {
                      u64 v93 = (u64)Got_7101822E08;
                      __atomic_add_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                      Fn_7100AEC324(self, a1);
                      m44 = v93;
                     }
                     tail29:;
                     u32 m46;
                     u32 t50 = __atomic_sub_fetch((u32*)((u8*)m44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                     m46 = t50;
                     if ((s32)m46 <= (s32)0x0u) {
                      u64 v94 = At<u64>((void*)m44, 0x0);
                      u64 v95 = At<u64>((void*)v94, 0x8);
                      ((void (*)(u64))v95)(m44);
                     }
                    }
                    At<u64>(self, 0x74) = 0x1;
                   }
                  }
                 }
                }
               }
               goto tail30;
              }
              tail8:;
              {
               At<u32>(loc18, 0x48) = 0x0;
               At<u8>(loc18, 0x4C) = 0x0;
               At<u32>(loc18, 0x50) = 0x0;
               At<void*>(loc18, 0xE8) = (loc18 + 0x54);
               At<u64>(loc18, 0xD8) = 0x0;
               At<u64>(loc18, 0xE0) = 0x0;
               Fn_7100709EA0((u64)(u64)(loc18 + 0x48), (u64)((u64)a2 + 0x14));
               u32 v96 = (u32)self->mUnk130;
               if (!(v96 == 0)) {
                Fn_7100709EA0((u64)(u64)(loc18 + 0x48), (u64)((u64)self + 0x20));
                u32 v97 = (u32)self->mUnk134;
                if (!(v97 != 0)) {
                 Fn_7100709EA0((u64)((u64)self + 0x88), (u64)((u64)self + 0x20));
                }
               }
               At<u32>(loc18, 0x44) = 0x681;
               u64 v98 = At<u64>(loc18, 0x110);
               u64 v99 = At<u64>((void*)v98, 0x78);
               u64 m66;
               if (v99 == 0) {
                u64 t53 = (u64)(v98 + 0x3CD0ull);
                m66 = t53;
               } else {
                m66 = (u64)((u64)v99 + 0xC8);
               }
               new ((loc18 + 0x30)) Result(Fn_ResourceRegistry_FindB(v2, m66));
               u64 v100 = At<u64>(loc18, 0x30);
               u64 m101;
               if (v100 == 0) {
                m101 = v2;
               } else {
                At<void*>(loc0, 0x0) = (u8*)self + 0x88;
                u64 l3 = v2;
                u64 l4 = v100;
                u64 l5 = 0x681;
                u64 l6 = (u64)(u64)G_7101874000;
                for (;;) {
                 u64 v101 = At<u64>(G_7101877180, 0);
                 u64 v102 = At<u64>((void*)l4, 0x10);
                 if ((u8*)v101 == (u8*)v102) {
                  u64 v103 = At<u64>((void*)l4, 0x18);
                  u64 v104 = At<u64>(G_7101877188, 0);
                  if ((u8*)v104 != (u8*)v103) {
                   goto tail31;
                  } else {
                   break;
                  }
                 } else {
                  goto tail31;
                 }
                 tail31:;
                 {
                  u64 v105 = At<u64>(G_7101877190, 0);
                  if ((u8*)v105 == (u8*)v102) {
                   u64 v106 = At<u64>((void*)l4, 0x18);
                   u64 v107 = At<u64>(G_7101877198, 0);
                   if ((u8*)v107 != (u8*)v106) {
                    goto tail33;
                   } else {
                    break;
                   }
                  } else {
                   goto tail33;
                  }
                  tail33:;
                  {
                   u64 v108 = At<u64>(G_71018771A0, 0);
                   if ((u8*)v108 == (u8*)v102) {
                    u64 v109 = At<u64>((void*)l4, 0x18);
                    u64 v110 = At<u64>(G_71018771A8, 0);
                    if ((u8*)v110 != (u8*)v109) {
                     goto tail35;
                    } else {
                     break;
                    }
                   } else {
                    goto tail35;
                   }
                   tail35:;
                   {
                    u64 v111 = At<u64>(G_71018771B0, 0);
                    if ((u8*)v111 == (u8*)v102) {
                     u64 v112 = At<u64>((void*)l4, 0x18);
                     u64 v113 = At<u64>(G_71018771B8, 0);
                     if ((u8*)v113 != (u8*)v112) {
                      goto tail37;
                     } else {
                      break;
                     }
                    } else {
                     goto tail37;
                    }
                    tail37:;
                    {
                     u64 v114 = At<u64>(G_71018771C0, 0);
                     if ((u8*)v114 == (u8*)v102) {
                      u64 v115 = At<u64>((void*)l4, 0x18);
                      u64 v116 = At<u64>(G_71018771C8, 0);
                      if ((u8*)v116 != (u8*)v115) {
                       goto tail39;
                      } else {
                       break;
                      }
                     } else {
                      goto tail39;
                     }
                     tail39:;
                     {
                      u64 v117 = At<u64>((void*)l6, 0xDF8);
                      u64 r19 = Fn_IsDerived0D9714(v117, (u8*)a2 + 0x14, (u8*)l4 + 0x10);
                      if ((((u32)r19 >> 0) & 1) != 0) {
                       break;
                      } else {
                       u64 v118 = At<u64>((void*)l4, 0x78);
                       u64 t54 = (u64)(l4 + 0x3CE0ull);
                       u64 t55 = (u64)((v118 == 0x0ull) ? t54 : (u64)((u64)v118 + 0x1B4));
                       u32 v119 = At<u32>((void*)t55, 0x0);
                       u32 t56 = (u32)(0x1u << (v119 & 31));
                       u32 t57 = (u32)(t56 | (u32)l5);
                       u32 v120 = (u32)self->mUnk130;
                       At<u32>(loc18, 0x44) = t57;
                       u32 m83;
                       if (v120 == 0) {
                        m83 = t57;
                       } else {
                        u64 v121 = (u64)(s32)At<u32>(loc18, 0x48);
                        Fn_7100B33FE0((u64)(u64)(loc18 + 0x48), (u8*)v121 + 0x1);
                        Fn_7100709EA0((u64)(u64)(loc18 + 0x48), (u64)((u64)l4 + 0x10));
                        u32 v122 = (u32)self->mUnk134;
                        u32 m80;
                        if (v122 != 0) {
                         m80 = t57;
                        } else {
                         At<u32>(loc0, 0x10) = t57;
                         u64 v123 = At<u64>(loc0, 0x0);
                         u64 v124 = (u64)(s32)At<u32>((void*)v123, 0x0);
                         Fn_7100B33FE0(v123, (u8*)v124 + 0x1);
                         u32 v125 = At<u32>(loc0, 0x10);
                         Fn_7100709EA0(v123, (u64)((u64)l4 + 0x10));
                         m80 = v125;
                        }
                        m83 = m80;
                       }
                       u64 v126 = At<u64>(a1, 0x6F0260);
                       u64 v127 = At<u64>((void*)l4, 0x78);
                       u64 m84;
                       if (v127 == 0) {
                        u64 t58 = (u64)(l4 + 0x3CD0ull);
                        m84 = t58;
                       } else {
                        m84 = (u64)((u64)v127 + 0xC8);
                       }
                       u64 v128 = At<u64>((void*)v126, 0x30);
                       u64 v129 = At<u64>((void*)v126, 0x38);
                       u64 m92;
                       u64 m93;
                       if ((u8*)v128 == (u8*)v129) {
                        goto tail41;
                       }
                       {
                        u64 v130 = At<u64>((void*)m84, 0x0);
                        u64 m86;
                        u64 m89;
                        u64 l7 = v128;
                        for (;;) {
                         u64 v131 = At<u64>((void*)l7, 0x10);
                         u64 v132 = At<u64>((void*)v131, 0x10);
                         if ((u8*)v132 == (u8*)v130) {
                          u64 v133 = At<u64>((void*)v131, 0x18);
                          u64 v134 = At<u64>((void*)m84, 0x8);
                          if ((u8*)v133 != (u8*)v134) {
                           goto tail42;
                          } else {
                           u64 v135 = At<u64>((void*)l7, 0x18);
                           m86 = v135;
                           m89 = v131;
                           break;
                          }
                         } else {
                          goto tail42;
                         }
                         tail42:;
                         {
                          u64 v136 = At<u64>((void*)l7, 0x8);
                          if ((u8*)v136 != (u8*)v129) {
                           l7 = v136;
                           continue;
                          } else {
                           goto tail41;
                          }
                         }
                        }
                        m92 = m86;
                        m93 = m89;
                        goto tail44;
                       }
                       tail41:;
                       {
                        u64 v137 = (u64)Got_7101822E08;
                        m92 = v137;
                        m93 = 0x0;
                       }
                       tail44:;
                       __atomic_add_fetch((u32*)((u8*)m92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                       u32 m98;
                       u32 t64 = __atomic_sub_fetch((u32*)((u8*)m92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                       m98 = t64;
                       if ((s32)m98 <= (s32)0x0u) {
                        u64 v138 = At<u64>((void*)m92, 0x0);
                        u64 v139 = At<u64>((void*)v138, 0x8);
                        ((void (*)(u64))v139)(m92);
                        if (m93 != 0) {
                         u64 nl4 = m93;
                         u64 nl5 = (u64)m83;
                         l4 = nl4;
                         l5 = nl5;
                         continue;
                        } else {
                         break;
                        }
                       } else {
                        if (m93 != 0) {
                         u64 nl4 = m93;
                         u64 nl5 = (u64)m83;
                         l4 = nl4;
                         l5 = nl5;
                         continue;
                        } else {
                         break;
                        }
                       }
                      }
                     }
                    }
                   }
                  }
                 }
                }
                m101 = l3;
               }
               new ((loc18 + 0x20)) Result(Fn_ResourceRegistry_FindB(m101, (u64)((u64)a2 + 0x14)));
               u64 v140 = At<u64>(loc18, 0x20);
               u64 v141 = At<u64>(loc18, 0x28);
               u32 m107;
               u32 t68 = __atomic_sub_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               m107 = t68;
               u64 v142 = At<u64>(loc0, 0x8);
               u64 m109;
               if ((s32)m107 <= (s32)0x0u) {
                u64 v143 = At<u64>(loc18, 0x28);
                u64 v144 = At<u64>((void*)v143, 0x0);
                u64 v145 = At<u64>((void*)v144, 0x8);
                ((void (*)(u64))v145)(v143);
                u64 v146 = At<u64>(loc0, 0x8);
                if (v140 != 0) {
                 m109 = v146;
                 goto tail45;
                }
               } else {
                if (!(v140 == 0)) {
                 m109 = v142;
                 goto tail45;
                }
               }
               goto tail46;
               tail45:;
               {
                new ((loc18 + 0x20)) Result(Fn_ResourceRegistry_FindB(m101, (u64)((u64)m109 + 0xC)));
                u64 v147 = At<u64>(loc18, 0x20);
                u64 v148 = At<u64>(loc18, 0x28);
                u32 m111;
                u32 t72 = __atomic_sub_fetch((u32*)((u8*)v148 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m111 = t72;
                if ((s32)m111 <= (s32)0x0u) {
                 u64 v149 = At<u64>(loc18, 0x28);
                 u64 v150 = At<u64>((void*)v149, 0x0);
                 u64 v151 = At<u64>((void*)v150, 0x8);
                 ((void (*)(u64))v151)(v149);
                 if (v147 != 0) {
                  goto tail47;
                 }
                } else {
                 if (!(v147 == 0)) {
                  goto tail47;
                 }
                }
                goto tail48;
                tail47:;
                {
                 u64 l8 = v147;
                 for (;;) {
                  u64 v152 = (u64)(s32)At<u32>(loc18, 0x48);
                  Fn_7100B33FE0((u64)(u64)(loc18 + 0x48), (u8*)v152 + 0x1);
                  Fn_7100709EA0((u64)(u64)(loc18 + 0x48), (u64)((u64)l8 + 0x10));
                  u64 v153 = At<u64>((void*)l8, 0x78);
                  u64 t75 = (u64)(l8 + 0x3CD0ull);
                  u64 t76 = (u64)((v153 != 0x0ull) ? (u64)((u64)v153 + 0xC8) : t75);
                  new ((loc18 + 0x20)) Result(Fn_ResourceRegistry_FindB(m101, t76));
                  u64 v154 = At<u64>(loc18, 0x20);
                  u64 v155 = At<u64>(loc18, 0x28);
                  u32 m113;
                  u32 t78 = __atomic_sub_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                  m113 = t78;
                  if ((s32)m113 <= (s32)0x0u) {
                   u64 v156 = At<u64>(loc18, 0x28);
                   u64 v157 = At<u64>((void*)v156, 0x0);
                   u64 v158 = At<u64>((void*)v157, 0x8);
                   ((void (*)(u64))v158)(v156);
                   if (v154 != 0) {
                    l8 = v154;
                    continue;
                   } else {
                    break;
                   }
                  } else {
                   if (v154 != 0) {
                    l8 = v154;
                    continue;
                   } else {
                    break;
                   }
                  }
                 }
                }
                tail48:;
                u64 v159 = (u64)(s32)At<u32>((void*)v140, 0x3E90);
                if (!((u32)v159 == 0)) {
                 u64 v160 = At<u64>((void*)v140, 0x3E98);
                 u64 t81 = (u64)(v159 + (v159 << 1));
                 u64 t82 = (u64)(t81 << 3);
                 u8* l9 = (u8*)v160 + 0x4;
                 u8* e10 = (u8*)((u64)(l9 + (t82)));
                 for (;;) {
                  u64 v161 = (u64)(s32)At<u32>(loc18, 0x48);
                  Fn_7100B33FE0((u64)(u64)(loc18 + 0x48), (u8*)v161 + 0x1);
                  Fn_7100709EA0((u64)(u64)(loc18 + 0x48), (u64)l9);
                  u8* nl9 = l9 + 0x18;
                  if ((u8*)nl9 != (u8*)e10) {
                   l9 = nl9;
                   continue;
                  } else {
                   break;
                  }
                 }
                }
               }
               tail46:;
               u32 v162 = (u32)At<u8>(a2, 0x68);
               if (!(v162 == 0)) {
                new ((loc18 + 0x20)) Result(Fn_InitBAE3F0(m101));
                u64 v163 = At<u64>(loc18, 0x28);
                u64 v164 = (u64)(s32)At<u32>(loc18, 0x20);
                u64 m161;
                if ((u32)v164 == 0) {
                 m161 = v163;
                } else {
                 u64 t84 = (u64)(v163 + (v164 << 4));
                 u64 v165 = (u64)Got_7101822E08;
                 u64 l11 = v163;
                 for (;;) {
                  u64 v166 = At<u64>((void*)m101, 0x570);
                  u64 v167 = At<u64>((void*)m101, 0x568);
                  u64 m157;
                  if ((u8*)v167 == (u8*)v166) {
                   goto tail49;
                  }
                  {
                   u64 v168 = At<u64>((void*)l11, 0x0);
                   u64 m152;
                   u64 l12 = v167;
                   for (;;) {
                    u64 v169 = At<u64>((void*)l12, 0x10);
                    u64 v170 = At<u64>((void*)v169, 0x10);
                    if ((u8*)v170 == (u8*)v168) {
                     u64 v171 = At<u64>((void*)v169, 0x18);
                     u64 v172 = At<u64>((void*)l11, 0x8);
                     if ((u8*)v171 != (u8*)v172) {
                      goto tail50;
                     } else {
                      u64 v173 = At<u64>((void*)l12, 0x18);
                      __atomic_add_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                      u32 v174 = At<u32>((void*)v169, 0x3EE0);
                      if (v174 != 0) {
                       m152 = v173;
                       break;
                      } else {
                       u64 v175 = (u64)(s32)At<u32>(loc18, 0x48);
                       Fn_7100B33FE0((u64)(u64)(loc18 + 0x48), (u8*)v175 + 0x1);
                       Fn_7100709EA0((u64)(u64)(loc18 + 0x48), l11);
                       u64 v176 = At<u64>((void*)v169, 0x78);
                       u64 m131;
                       if (v176 == 0) {
                        u64 t89 = (u64)(v169 + 0x3CD0ull);
                        m131 = t89;
                       } else {
                        m131 = (u64)((u64)v176 + 0xC8);
                       }
                       new ((loc18 + 0x10)) Result(Fn_ResourceRegistry_FindB(m101, m131));
                       u64 v177 = At<u64>(loc18, 0x10);
                       u64 v178 = At<u64>(loc18, 0x18);
                       u32 m133;
                       u32 t91 = __atomic_sub_fetch((u32*)((u8*)v178 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                       m133 = t91;
                       if ((s32)m133 <= (s32)0x0u) {
                        u64 v179 = At<u64>(loc18, 0x18);
                        u64 v180 = At<u64>((void*)v179, 0x0);
                        u64 v181 = At<u64>((void*)v180, 0x8);
                        ((void (*)(u64))v181)(v179);
                        if (v177 != 0) {
                         goto tail51;
                        }
                       } else {
                        if (!(v177 == 0)) {
                         goto tail51;
                        }
                       }
                       goto tail52;
                       tail51:;
                       {
                        u64 l13 = v177;
                        for (;;) {
                        cont22:;
                         u64 v182 = At<u64>((void*)l13, 0x10);
                         u64 v183 = At<u64>((void*)l13, 0x18);
                         At<u64>(loc18, 0x10) = v182;
                         At<u64>(loc18, 0x18) = v183;
                         u64 v184 = At<u64>(loc18, 0xE8);
                         u64 v185 = (u64)(s32)At<u32>(loc18, 0x48);
                         u64 m138;
                         if ((u32)v185 == 0) {
                          m138 = v184;
                          goto tail53;
                         } else {
                          u64 v186 = At<u64>(loc18, 0x10);
                          u64 v187 = At<u64>(loc18, 0x18);
                          u64 t94 = (u64)(v185 << 4);
                          u8* l14 = (u8*)(v184);
                          u8* e15 = (u8*)((u64)(l14 + (t94)));
                          for (;;) {
                           u64 v188 = At<u64>(l14, 0x0);
                           if ((u8*)v188 == (u8*)v186) {
                            u64 v189 = At<u64>(l14, 0x8);
                            if ((u8*)v189 != (u8*)v187) {
                             goto tail54;
                            } else {
                             m138 = (u64)l14;
                             goto tail53;
                            }
                           } else {
                            goto tail54;
                           }
                           tail54:;
                           {
                            u8* nl14 = l14 + 0x10;
                            if ((u8*)nl14 != (u8*)e15) {
                             l14 = nl14;
                             continue;
                            } else {
                             Fn_7100B33FE0((u64)(u64)(loc18 + 0x48), (u8*)v185 + 0x1);
                             Fn_7100709EA0((u64)(u64)(loc18 + 0x48), (u64)(u64)(loc18 + 0x10));
                             u64 v190 = At<u64>((void*)l13, 0x78);
                             u64 m135;
                             if (v190 == 0) {
                              u64 t96 = (u64)(l13 + 0x3CD0ull);
                              m135 = t96;
                             } else {
                              m135 = (u64)((u64)v190 + 0xC8);
                             }
                             new ((loc18 + 0x0)) Result(Fn_ResourceRegistry_FindB(m101, m135));
                             u64 v191 = At<u64>(loc18, 0x0);
                             u64 v192 = At<u64>(loc18, 0x8);
                             u32 m137;
                             u32 t98 = __atomic_sub_fetch((u32*)((u8*)v192 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                             m137 = t98;
                             if ((s32)m137 <= (s32)0x0u) {
                              u64 v193 = At<u64>(loc18, 0x8);
                              u64 v194 = At<u64>((void*)v193, 0x0);
                              u64 v195 = At<u64>((void*)v194, 0x8);
                              ((void (*)(u64))v195)(v193);
                              if (v191 != 0) {
                               l13 = v191;
                               goto cont22;
                              } else {
                               goto brk22;
                              }
                             } else {
                              if (v191 != 0) {
                               l13 = v191;
                               goto cont22;
                              } else {
                               goto brk22;
                              }
                             }
                            }
                           }
                          }
                         }
                         tail53:;
                         {
                          u64 t101 = (u64)(v184 + (v185 << 4));
                          if ((u8*)m138 != (u8*)t101) {
                           break;
                          } else {
                           Fn_7100B33FE0((u64)(u64)(loc18 + 0x48), (u8*)v185 + 0x1);
                           Fn_7100709EA0((u64)(u64)(loc18 + 0x48), (u64)(u64)(loc18 + 0x10));
                           u64 v196 = At<u64>((void*)l13, 0x78);
                           u64 m139;
                           if (v196 == 0) {
                            u64 t102 = (u64)(l13 + 0x3CD0ull);
                            m139 = t102;
                           } else {
                            m139 = (u64)((u64)v196 + 0xC8);
                           }
                           new ((loc18 + 0x0)) Result(Fn_ResourceRegistry_FindB(m101, m139));
                           u64 v197 = At<u64>(loc18, 0x0);
                           u64 v198 = At<u64>(loc18, 0x8);
                           u32 m141;
                           u32 t104 = __atomic_sub_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                           m141 = t104;
                           if ((s32)m141 <= (s32)0x0u) {
                            u64 v199 = At<u64>(loc18, 0x8);
                            u64 v200 = At<u64>((void*)v199, 0x0);
                            u64 v201 = At<u64>((void*)v200, 0x8);
                            ((void (*)(u64))v201)(v199);
                            if (v197 != 0) {
                             l13 = v197;
                             continue;
                            } else {
                             break;
                            }
                           } else {
                            if (v197 != 0) {
                             l13 = v197;
                             continue;
                            } else {
                             break;
                            }
                           }
                          }
                         }
                        }
                        brk22:;
                       }
                       tail52:;
                       u64 v202 = (u64)(s32)At<u32>((void*)v169, 0x3E90);
                       if ((u32)v202 == 0) {
                        m152 = v173;
                        break;
                       } else {
                        u64 v203 = At<u64>((void*)v169, 0x3E98);
                        u64 t107 = (u64)(v202 + (v202 << 1));
                        u64 t108 = (u64)(t107 << 3);
                        u64 l16 = (u64)((u64)v203 + 0x4);
                        u64 l17 = t108;
                        for (;;) {
                         u64 v204 = (u64)(s32)At<u32>(loc18, 0x48);
                         Fn_7100B33FE0((u64)(u64)(loc18 + 0x48), (u8*)v204 + 0x1);
                         Fn_7100709EA0((u64)(u64)(loc18 + 0x48), l16);
                         u64 t109 = (u64)(l17 - 0x18ull);
                         if (l17 != 0x18ull) {
                          u64 nl16 = (u64)((u64)l16 + 0x18);
                          u64 nl17 = t109;
                          l16 = nl16;
                          l17 = nl17;
                          continue;
                         } else {
                          break;
                         }
                        }
                        m152 = v173;
                        break;
                       }
                      }
                     }
                    } else {
                     goto tail50;
                    }
                    tail50:;
                    {
                     u64 v205 = At<u64>((void*)l12, 0x8);
                     if ((u8*)v205 != (u8*)v166) {
                      l12 = v205;
                      continue;
                     } else {
                      goto tail49;
                     }
                    }
                   }
                   m157 = m152;
                   goto tail58;
                  }
                  tail49:;
                  {
                   __atomic_add_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                   m157 = v165;
                  }
                  tail58:;
                  u32 m159;
                  u32 t115 = __atomic_sub_fetch((u32*)((u8*)m157 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                  m159 = t115;
                  if ((s32)m159 <= (s32)0x0u) {
                   u64 v206 = At<u64>((void*)m157, 0x0);
                   u64 v207 = At<u64>((void*)v206, 0x8);
                   ((void (*)(u64))v207)(m157);
                  }
                  if ((u8*)((u64)l11 + 0x10) != (u8*)t84) {
                   l11 = (u64)((u64)l11 + 0x10);
                   continue;
                  } else {
                   break;
                  }
                 }
                 u64 v208 = At<u64>(loc18, 0x28);
                 m161 = v208;
                }
                if (m161 != 0) {
                 u64 v209 = At<u64>(G_710182C348, 0x10);
                 u64 v210 = At<u64>(G_710182C348, 0);
                 u64 t118 = (u64)(m161 - v210);
                 u64 t119 = (u64)(t118 >> 17);
                 u64 t120 = (u64)(t119 & 0x7FFFFFFFFFF8ull);
                 u64 t121 = (u64)((u8*)v209) + t120;
                 u64 v211 = At<u64>((void*)t121, 0x0);
                 u64 v212 = At<u64>(G_710182C348, 0x20);
                 u64 t122 = (u64)((v211 == 0x0ull) ? v212 : v211);
                 if (!(t122 == 0)) {
                  u64 v213 = At<u64>((void*)t122, 0x0);
                  u64 v214 = At<u64>((void*)v213, 0x30);
                  ((void (*)(u64, u64))v214)(t122, m161);
                 }
                }
               }
               u32 v215 = (u32)self->mUnk130;
               if (!(v215 != 0)) {
                u64 v216 = (u64)(s32)At<u32>(a1, 0x8);
                u64 t123 = (u64)((u64)(u64)G_7101877180 + (v216 << 4));
                u64 v217 = At<u64>((void*)t123, 0x0);
                u64 v218 = At<u64>((void*)t123, 0x8);
                u64 m173;
                u64 m175;
                u64 l18 = (u64)((u64)m101 + 0x30);
                for (;;) {
                 u64 v219 = At<u64>((void*)l18, 0x0);
                 u64 v220 = At<u64>((void*)v219, 0x10);
                 u64 v221 = At<u64>((void*)v220, 0x10);
                 if ((u8*)v221 == (u8*)v217) {
                  u64 v222 = At<u64>((void*)v220, 0x18);
                  if ((u8*)v222 != (u8*)v218) {
                   goto tail59;
                  } else {
                   m173 = v219;
                   m175 = v220;
                   break;
                  }
                 } else {
                  goto tail59;
                 }
                 tail59:;
                 {
                  l18 = (u64)((u64)v219 + 0x8);
                  continue;
                 }
                }
                u64 v223 = At<u64>((void*)m173, 0x18);
                __atomic_add_fetch((u32*)((u8*)v223 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v224 = At<u32>((void*)m175, 0xC);
                At<u32>(loc18, 0x20) = v224;
                Fn_7100698D84(m101, a1, (loc18 + 0x20), 0x1);
                u32 m178;
                u32 t129 = __atomic_sub_fetch((u32*)((u8*)v223 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m178 = t129;
                if ((s32)m178 <= (s32)0x0u) {
                 u64 v225 = At<u64>((void*)v223, 0x0);
                 u64 v226 = At<u64>((void*)v225, 0x8);
                 ((void (*)(u64))v226)(v223);
                }
               }
               Fn_7100781C5C(m101, a1, (loc18 + 0x44), (loc18 + 0x48), 0x0);
               At<u64>(self, 0x74) = 0x1;
               u64 v227 = At<u64>(loc18, 0x38);
               u32 m189;
               u32 t133 = __atomic_sub_fetch((u32*)((u8*)v227 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
               m189 = t133;
               if ((s32)m189 <= (s32)0x0u) {
                u64 v228 = At<u64>(loc18, 0x38);
                u64 v229 = At<u64>((void*)v228, 0x0);
                u64 v230 = At<u64>((void*)v229, 0x8);
                ((void (*)(u64))v230)(v228);
               }
               u64 v231 = At<u64>(loc18, 0xE0);
               if (v231 != 0) {
                u64 v232 = At<u64>(G_710182C348, 0x10);
                u64 v233 = At<u64>(G_710182C348, 0);
                u64 t136 = (u64)(v231 - v233);
                u64 t137 = (u64)(t136 >> 17);
                u64 t138 = (u64)(t137 & 0x7FFFFFFFFFF8ull);
                u64 t139 = (u64)((u8*)v232) + t138;
                u64 v234 = At<u64>((void*)t139, 0x0);
                u64 v235 = At<u64>(G_710182C348, 0x20);
                u64 t140 = (u64)((v234 == 0x0ull) ? v235 : v234);
                if (!(t140 == 0)) {
                 u64 v236 = At<u64>((void*)t140, 0x0);
                 u64 v237 = At<u64>((void*)v236, 0x30);
                 ((void (*)(u64, u64))v237)(t140, v231);
                }
               }
              }
              tail30:;
              u64 v238 = At<u64>(loc18, 0xF8);
              u32 m215;
              u32 t142 = __atomic_sub_fetch((u32*)((u8*)v238 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              m215 = t142;
              if ((s32)m215 <= (s32)0x0u) {
               u64 v239 = At<u64>(loc18, 0xF8);
               u64 v240 = At<u64>((void*)v239, 0x0);
               u64 v241 = At<u64>((void*)v240, 0x8);
               ((void (*)(u64, u64))v241)(v239, JUNK_X(1));
              }
              u64 v242 = At<u64>(loc18, 0x118);
              u32 m217;
              u32 t146 = __atomic_sub_fetch((u32*)((u8*)v242 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              m217 = t146;
              if ((s32)m217 > (s32)0x0u) {
               break;
              } else {
               u64 v243 = At<u64>(loc18, 0x118);
               u64 v244 = At<u64>((void*)v243, 0x0);
               u64 v245 = At<u64>((void*)v244, 0x8);
               ((void (*)(u64, u64))v245)(v243, JUNK_X(1));
               break;
              }
             }
            }
           }
          }
         } else {
          break;
         }
        }
       } else {
        goto tail3;
       }
       tail3:;
       {
        u64 t149 = (u64)(l0 - 0x50ull);
        if (l0 != 0x50ull) {
         u64 nl0 = t149;
         u64 nl1 = (u64)((u64)l1 + 0x50);
         l0 = nl0;
         l1 = nl1;
         continue;
        } else {
         break;
        }
       }
      }
     }
    }
    tail2:;
   }
  }
 } else {
  u32 v246 = At<u32>(a2, 0x0);
  if (v246 != 0) {
   goto tail62;
  }
  {
   u64 v247 = At<u64>(a2, 0x14);
   u64 v248 = self->mUnk00;
   if (!((u8*)v247 == (u8*)v248)) {
    goto tail62;
   }
   u64 v249 = At<u64>(a2, 0x1C);
   u64 v250 = self->mUnk08;
   if ((u8*)v249 != (u8*)v250) {
    goto tail62;
   }
   u32 v251 = At<u32>(a2, 0x38);
   u32 v252 = self->mUnk48;
   if (v251 != v252) {
    goto tail62;
   }
   self->mUnk70 = 0x0;
   u64 r59 = Fn_InitF3F80C(self, a1);
   if (!((((u32)r59 >> 0) & 1) == 0)) {
    u64 v253 = At<u64>(a1, 0x6F0268);
    u64 v254 = At<u64>((void*)v253, 0x20);
    if (!(v254 == 0)) {
     u32 v255 = At<u32>(G_71018CAC9C, 0);
     u64 v256 = (u64)Got_7101822E08;
     __atomic_add_fetch((u32*)((u8*)v256 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u32 v257 = At<u32>((void*)v254, 0x18);
     At<u32>(loc18, 0x48) = v257;
     At<u32>(loc18, 0x4C) = v257;
     u64 v258 = At<u64>((void*)v254, 0x20);
     u64 v259 = At<u64>((void*)v258, 0x90);
     At<u32>(loc18, 0x50) = v257;
     At<u8>(loc18, 0x84) = 0x0;
     At<u64>(loc18, 0x90) = 0x0;
     At<u64>(loc18, 0x98) = v256;
     u32 v260 = At<u32>(G_71013CFA08, 0);
     At<u32>(loc18, 0x88) = v255;
     At<u32>(loc18, 0x8C) = v260;
     __atomic_add_fetch((u32*)((u8*)v256 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v261 = At<u64>((void*)v259, 0x3FF0);
     u64 v262 = At<u64>((void*)v259, 0x3FF8);
     u64 v263 = At<u64>((void*)v259, 0x4000);
     u64 t158 = (u64)(v261 + (u64)((s64)v263 >> 1));
     u64 m246;
     if ((((u32)v263 >> 0) & 1) == 0) {
      m246 = v262;
     } else {
      u64 v264 = At<u64>((void*)t158, 0x0);
      u64 t159 = (u64)((u8*)v264) + v262;
      u64 v265 = At<u64>((void*)t159, 0x0);
      m246 = v265;
     }
     ((void (*)(u64, void*))m246)(t158, (loc18 + 0x48));
     u64 v266 = At<u64>(loc18, 0x98);
     u32 m249;
     u32 t161 = __atomic_sub_fetch((u32*)((u8*)v266 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m249 = t161;
     if ((s32)m249 <= (s32)0x0u) {
      u64 v267 = At<u64>(loc18, 0x98);
      u64 v268 = At<u64>((void*)v267, 0x0);
      u64 v269 = At<u64>((void*)v268, 0x8);
      ((void (*)(u64))v269)(v267);
     }
     u32 m257;
     u32 t165 = __atomic_sub_fetch((u32*)((u8*)v256 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m257 = t165;
     if (!((s32)m257 > (s32)0x0u)) {
      u64 v270 = At<u64>((void*)v256, 0x0);
      u64 v271 = At<u64>((void*)v270, 0x8);
      ((void (*)(u64))v271)(v256);
     }
    }
   }
   goto tail65;
  }
  tail62:;
  {
   if (!(v246 == 0x1u)) {
    u32 v272 = (u32)self->mUnk131;
    if (!(v272 == 0)) {
     m281 = 0x3;
     goto tail0;
    }
   }
  }
  tail65:;
 }
 goto tail66;
 tail0:;
 {
  At<u64>(self, 0x74) = (u64)m281;
 }
 tail66:;
}
