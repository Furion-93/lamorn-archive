// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_71017E14B8[] __asm__("g_71017E14B8");
extern u8 G_71017E1550[] __asm__("g_71017E1550");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71000C4DC4(void*, u64) __asm__("Fn_71000C4DC4");
u64 Fn_710018F940(u64, u64, void*) __asm__("Fn_710018F940");
u64 Fn_71001B2D04(u64, u64, void*, void*, void*) __asm__("Fn_71001B2D04");
Pair2 Fn_7100241B50(void*, void*, void*, u64, u64, u64, u64) __asm__("Fn_7100241B50");
u64 Fn_FindGuidValue132C630(void*, void*, u64, u64) __asm__("_Z20FindGuidValue132C630PK7GuidMapI16GuidValue132C630ERK4Guid");
Pair2 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj132D320 {
 u8 mPad0[0x72D0];
 u64 mUnk72D0;  // 0x72D0
 u64 mUnk72D8;  // 0x72D8
};

void Init132D320(Obj132D320* self, u8* a1, u8* a2, u64 a3);

// 0x710132D320
void Init132D320(Obj132D320* self, u8* a1, u8* a2, u64 a3) {
 alignas(16) u8 loc0[0x30];
 alignas(8) u8 loc38[0x128];
 alignas(8) u8 loc30[0x8];
 At<u32>(loc38, 0x10) = 0xFFFFFFFF;
 At<u8>(loc38, 0x44) = 0x1;
 u64 t0 = (u64)((u64)(u64)((loc38 + 0x10)) | 0x4ull);
 Pair2 p0 = Fn_memcpy(t0, G_71013C0168, 0x30);
 u64 r0 = p0.x;
 u64 y0 = p0.y;
 At<u64>(loc38, 0xB2) = 0x0;
 At<u64>(loc38, 0xAC) = 0x0;
 At<void*>(loc38, 0x48) = G_71017DF7C8;
 At<void*>(loc38, 0x50) = G_71013A57F2;
 u64 v0 = At<u64>(G_71013CB294, 0);
 u64 v1 = At<u64>(G_71013CB294, 0x8);
 u64 v2 = At<u64>(G_71013CB294, 0);
 At<u32>(loc38, 0xE8) = 0x0;
 At<u64>(loc38, 0x58) = 0x0;
 At<u64>(loc38, 0x60) = 0x0;
 At<u32>(loc38, 0x118) = 0x0;
 At<u64>(loc38, 0x98) = v0;
 At<u64>(loc38, 0xA0) = v1;
 u32 v3 = At<u32>(G_71013CB294, 0x10);
 At<void*>(loc38, 0xE0) = G_71017E1550;
 At<u32>(loc38, 0xA8) = v3;
 At<void*>(loc38, 0xF0) = G_71017DEED8;
 At<u64>(loc38, 0xF8) = v2;
 u64 v4 = At<u64>(a1, 0x10);
 At<void*>(loc38, 0xC0) = G_71017E14B8;
 At<u64>(loc38, 0xC8) = v2;
 u64 v5 = At<u64>(G_71013CB294, 0x8);
 u32 v6 = At<u32>(G_71013CB294, 0x10);
 At<u64>(loc38, 0xD0) = v5;
 At<u64>(loc38, 0x100) = v5;
 At<u32>(loc38, 0xD8) = v6;
 At<u32>(loc38, 0x108) = v6;
 At<void*>(loc38, 0x110) = G_71017E05A8;
 u64 t1 = (u64)(self) + 0x6FA4ull;
 u32 v7 = At<u32>((void*)t1, 0x0);
 At<u64>(loc38, 0x68) = 0x0;
 At<u64>(loc38, 0x70) = 0x0;
 At<u64>(loc38, 0x78) = 0x0;
 At<u64>(loc38, 0x80) = 0x0;
 At<u64>(loc38, 0x88) = 0x0;
 At<u64>(loc38, 0x90) = 0x0;
 u64 v8 = At<u64>((void*)v4, 0x8);
 u64 m895;
 void* m726;
 void* m892;
 u64 m885;
 if (!(v7 != 0x1u)) {
  m726 = a2;
  goto tail0;
 }
 {
  void* m0;
  u64 m724;
  void* m721;
  u64 m714;
  if ((((u32)a3 >> 0) & 1) == 0) {
   m0 = a2;
   goto tail1;
  } else {
   u64 v9 = At<u64>(a2, 0x0);
   if (v9 == 0) {
    u64 v10 = At<u64>(a2, 0x8);  // cold
    if (v10 != 0) {  // cold
     m0 = a2;  // cold
     goto tail1;  // cold
    } else {
     m726 = a2;  // warm 1
     goto tail0;  // warm 1
    }
   } else {
    m0 = a2;
    goto tail1;
   }
  }
  tail1:;
  {
   u64 v11 = At<u64>((void*)v8, 0x7F5D8);
   u64 v12 = (u64)(s32)At<u32>((void*)v11, 0x0);
   u64 m707;
   u64 m698;
   if ((u32)v12 == 0) {
    goto tail5;
   }
   {
    u64 v13 = At<u64>((void*)v11, 0x8);
    u64 v14 = At<u64>((void*)m0, 0x0);
    u64 t2 = (u64)((u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x258u);
    u64 m553;
    u64 m551;
    u64 l0 = t2;
    u64 l1 = (u64)((u64)v13 + 0x10);
    for (;;) {
     u64 v15 = At<u64>((void*)l1, -0x10);
     if (v15 == v14) {
      u64 v16 = At<u64>((void*)l1, -0x8);
      u64 v17 = At<u64>((void*)m0, 0x8);
      if (v16 != v17) {
       goto tail6;
      } else {
       u64 v18 = At<u64>(self, 0x72C8);
       u64 v19 = At<u64>((void*)l1, 0x0);
       u64 v20 = self->mUnk72D8;
       u64 v21 = At<u64>((void*)l1, 0x10);
       if (v18 != v19) {
        goto tail7;
       } else {
        if (v20 == v21) {
         goto tail5;
        } else {
         goto tail7;
        }
       }
       tail7:;
       {
        u64 m384;
        if (v20 == 0) {
         m384 = 0x0;  // warm 1
         goto tail10;  // warm 1
        } else {
         u64 m383;
         u64 m381;
         u64 l2 = 0x0;
         for (;;) {
          if (v21 == l2) {
           m384 = v21;
           goto tail10;
          } else {
           u64 t3 = (u64)((u8*)v18) + l2;
           u32 v22 = (u32)At<u8>((void*)t3, 0x0);
           u64 t4 = (u64)((u8*)v19) + l2;
           u32 v23 = (u32)At<u8>((void*)t4, 0x0);
           if (v22 != v23) {
            u64 v24 = self->mUnk72D0;
            u64 m51;
            if (v24 != 0) {
             u32 m4;  // warm 1
             u32 t5 = __atomic_fetch_sub((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
             m4 = (u32)(t5 != 0x1u);  // warm 1
             u64 m37;  // warm 1
             if (m4 != 0) {  // warm 1
              m37 = r0;  // warm 1
             } else {
              u64 v25 = self->mUnk72D0;  // warm 1
              u64 m23;  // warm 1
              if (v25 == 0) {  // warm 1
               m23 = r0;  // warm 1
              } else {
               u64 v26 = At<u64>(G_710182C348, 0x10);  // warm 1
               u64 v27 = At<u64>(G_710182C348, 0);  // warm 1
               u64 t9 = (u64)(v25 - v27);  // warm 1
               u64 t10 = (u64)(t9 >> 17);  // warm 1
               u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);  // warm 1
               u64 t12 = (u64)((u8*)v26) + t11;  // warm 1
               u64 v28 = At<u64>((void*)t12, 0x0);  // warm 1
               u64 v29 = At<u64>(G_710182C368, 0);  // warm 1
               u64 t13 = (u64)((v28 == 0x0ull) ? v29 : v28);  // warm 1
               u64 m9;  // warm 1
               if (t13 == 0) {  // warm 1
                m9 = t13;  // warm 1
               } else {
                u64 v30 = At<u64>((void*)t13, 0x0);  // warm 1
                u64 v31 = At<u64>((void*)v30, 0x30);  // warm 1
                u64 r1 = ((u64 (*)(u64, u64))v31)(t13, v25);  // warm 1
                m9 = r1;  // warm 1
               }
               m23 = m9;  // warm 1
              }
              m37 = m23;  // warm 1
             }
             m51 = m37;  // warm 1
            } else {
             m51 = r0;
            }
            self->mUnk72D8 = 0x0;
            At<void*>(self, 0x72C8) = G_71013BF994;
            self->mUnk72D0 = 0x0;
            u64 v32 = At<u64>((void*)l1, 0x8);
            self->mUnk72D0 = v32;
            u64 v33 = At<u64>((void*)l1, 0x0);
            At<u64>(self, 0x72C8) = v33;
            u64 v34 = At<u64>((void*)l1, 0x10);
            self->mUnk72D8 = v34;
            if (!(v32 == 0)) {
             __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            At<u32>(loc38, 0xAC) = 0xD;
            u64 v35 = self->mUnk72D8;
            u64 m148;
            if (v35 == 0) {
             At<u32>(loc38, 0x10) = 0x1;
             m148 = m51;
            } else {
             u64 v36 = At<u64>(loc38, 0x58);
             At<u32>(loc38, 0x10) = 0x0;
             u64 v37 = self->mUnk72D0;
             u64 m134;
             if (v36 == 0) {
              goto tail11;
             }
             {
              if (!(v36 == v37)) {
               goto tail11;
              }
              u64 v38 = At<u64>(self, 0x72C8);
              At<u64>(loc38, 0x60) = v35;
              At<u64>(loc38, 0x50) = v38;
              m134 = m51;
              goto tail12;
             }
             tail11:;
             {
              u64 m123;
              u64 m124;
              u64 m115;
              if (v36 != 0) {
               u32 m68;  // warm 1
               u32 t18 = __atomic_fetch_sub((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
               m68 = (u32)(t18 == 0x1u);  // warm 1
               u64 m101;  // warm 1
               if (m68 != 0) {  // warm 1
                u64 v39 = At<u64>(loc38, 0x58);  // warm 1
                u64 m87;  // warm 1
                if (v39 == 0) {  // warm 1
                 m87 = m51;  // warm 1
                } else {
                 u64 v40 = At<u64>(G_710182C348, 0x10);  // warm 1
                 u64 v41 = At<u64>(G_710182C348, 0);  // warm 1
                 u64 t22 = (u64)(v39 - v41);  // warm 1
                 u64 t23 = (u64)(t22 >> 17);  // warm 1
                 u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);  // warm 1
                 u64 t25 = (u64)((u8*)v40) + t24;  // warm 1
                 u64 v42 = At<u64>((void*)t25, 0x0);  // warm 1
                 u64 v43 = At<u64>(G_710182C368, 0);  // warm 1
                 u64 t26 = (u64)((v42 == 0x0ull) ? v43 : v42);  // warm 1
                 u64 m73;  // warm 1
                 if (t26 == 0) {  // warm 1
                  m73 = t26;  // warm 1
                 } else {
                  u64 v44 = At<u64>((void*)t26, 0x0);  // warm 1
                  u64 v45 = At<u64>((void*)v44, 0x30);  // warm 1
                  u64 r2 = ((u64 (*)(u64, u64))v45)(t26, v39);  // warm 1
                  m73 = r2;  // warm 1
                 }
                 m87 = m73;  // warm 1
                }
                m101 = m87;  // warm 1
               } else {
                m101 = m51;  // warm 1
               }
               u64 v46 = self->mUnk72D0;  // warm 1
               u64 v47 = self->mUnk72D8;  // warm 1
               m123 = v47;  // warm 1
               m124 = v46;  // warm 1
               m115 = m101;  // warm 1
              } else {
               m123 = v35;
               m124 = v37;
               m115 = m51;
              }
              u64 v48 = At<u64>(self, 0x72C8);
              At<u64>(loc38, 0x60) = m123;
              At<u64>(loc38, 0x50) = v48;
              At<u64>(loc38, 0x58) = m124;
              if (!(m124 == 0)) {
               __atomic_add_fetch((u32*)((u8*)m124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              }
              m134 = m115;
             }
             tail12:;
             m148 = m134;
            }
            u64 v49 = At<u64>(a1, 0x30);
            u64 v50 = At<u64>((void*)v49, 0x90);
            if (!(v50 == 0)) {
             u64 l3 = m148;
             u64 l4 = v50;
             for (;;) {
              u64 v51 = At<u64>((void*)l4, 0x18);
              u64 v52 = At<u64>((void*)l4, 0x20);
              u64 v53 = At<u64>((void*)l4, 0x28);
              u64 t31 = (u64)(v51 + (u64)((s64)v53 >> 1));
              u64 m158;
              if ((((u32)v53 >> 0) & 1) == 0) {
               m158 = v52;
              } else {
               u64 v54 = At<u64>((void*)t31, 0x0);
               u64 t32 = (u64)((u8*)v54) + v52;
               u64 v55 = At<u64>((void*)t32, 0x0);
               m158 = v55;
              }
              u64 v56 = At<u64>((void*)l4, 0x10);
              u64 r3 = ((u64 (*)(u64, void*, void*))m158)(t31, a1, (loc38 + 0x10));
              if (v56 != 0) {
               u64 nl3 = r3;
               u64 nl4 = v56;
               l3 = nl3;
               l4 = nl4;
               continue;
              } else {
               break;
              }
             }
            }
            u64 v57 = At<u64>(a1, 0x10);
            u64 v58 = At<u64>((void*)v57, 0x8);
            u64 t33 = (u64)((u8*)v58) + 0x7F5D0ull;
            u64 v59 = At<u64>((void*)t33, 0x0);
            Pair2 p4 = Fn_7100241B50((u8*)v59 + 0x2D8, a1, (loc38 + 0x10), 0x0, 0x0, 0x0, 0x0);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u64 v60 = At<u64>(a1, 0x10);
            u64 v61 = At<u64>((void*)v60, 0x8);
            m383 = v61;
            m381 = y4;
            break;
           } else {
            if (v20 != (u64)((u64)l2 + 0x1)) {
             l2 = (u64)((u64)l2 + 0x1);
             continue;
            } else {
             u64 m250;
             if (v20 == v21) {
              goto tail5;
             } else {
              u64 v62 = self->mUnk72D0;
              u64 m231;
              if (v62 != 0) {
               u32 m184;  // warm 1
               u32 t34 = __atomic_fetch_sub((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
               m184 = (u32)(t34 != 0x1u);  // warm 1
               u64 m217;  // warm 1
               if (m184 != 0) {  // warm 1
                m217 = r0;  // warm 1
               } else {
                u64 v63 = self->mUnk72D0;  // warm 1
                u64 m203;  // warm 1
                if (v63 == 0) {  // warm 1
                 m203 = r0;  // warm 1
                } else {
                 u64 v64 = At<u64>(G_710182C348, 0x10);  // warm 1
                 u64 v65 = At<u64>(G_710182C348, 0);  // warm 1
                 u64 t38 = (u64)(v63 - v65);  // warm 1
                 u64 t39 = (u64)(t38 >> 17);  // warm 1
                 u64 t40 = (u64)(t39 & 0x7FFFFFFFFFF8ull);  // warm 1
                 u64 t41 = (u64)((u8*)v64) + t40;  // warm 1
                 u64 v66 = At<u64>((void*)t41, 0x0);  // warm 1
                 u64 v67 = At<u64>(G_710182C368, 0);  // warm 1
                 u64 t42 = (u64)((v66 == 0x0ull) ? v67 : v66);  // warm 1
                 u64 m189;  // warm 1
                 if (t42 == 0) {  // warm 1
                  m189 = t42;  // warm 1
                 } else {
                  u64 v68 = At<u64>((void*)t42, 0x0);  // warm 1
                  u64 v69 = At<u64>((void*)v68, 0x30);  // warm 1
                  u64 r5 = ((u64 (*)(u64, u64))v69)(t42, v63);  // warm 1
                  m189 = r5;  // warm 1
                 }
                 m203 = m189;  // warm 1
                }
                m217 = m203;  // warm 1
               }
               m231 = m217;  // warm 1
              } else {
               m231 = r0;
              }
              self->mUnk72D8 = 0x0;
              At<void*>(self, 0x72C8) = G_71013BF994;
              self->mUnk72D0 = 0x0;
              u64 v70 = At<u64>((void*)l1, 0x8);
              self->mUnk72D0 = v70;
              u64 v71 = At<u64>((void*)l1, 0x0);
              At<u64>(self, 0x72C8) = v71;
              u64 v72 = At<u64>((void*)l1, 0x10);
              self->mUnk72D8 = v72;
              if (!(v70 == 0)) {
               __atomic_add_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
              }
              m250 = m231;
              goto tail13;
             }
             tail13:;
             {
              At<u32>(loc38, 0xAC) = 0xD;
              u64 v73 = self->mUnk72D8;
              u64 m342;
              if (v73 == 0) {
               At<u32>(loc38, 0x10) = 0x1;
               m342 = m250;
              } else {
               u64 v74 = At<u64>(loc38, 0x58);
               At<u32>(loc38, 0x10) = 0x0;
               u64 v75 = self->mUnk72D0;
               u64 m328;
               if (v74 == 0) {
                goto tail15;
               }
               {
                if (!(v74 == v75)) {
                 goto tail15;
                }
                u64 v76 = At<u64>(self, 0x72C8);
                At<u64>(loc38, 0x60) = v73;
                At<u64>(loc38, 0x50) = v76;
                m328 = m250;
                goto tail16;
               }
               tail15:;
               {
                u64 m317;
                u64 m318;
                u64 m309;
                if (v74 != 0) {
                 u32 m262;  // warm 1
                 u32 t47 = __atomic_fetch_sub((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                 m262 = (u32)(t47 == 0x1u);  // warm 1
                 u64 m295;  // warm 1
                 if (m262 != 0) {  // warm 1
                  u64 v77 = At<u64>(loc38, 0x58);  // warm 1
                  u64 m281;  // warm 1
                  if (v77 == 0) {  // warm 1
                   m281 = m250;  // warm 1
                  } else {
                   u64 v78 = At<u64>(G_710182C348, 0x10);  // warm 1
                   u64 v79 = At<u64>(G_710182C348, 0);  // warm 1
                   u64 t51 = (u64)(v77 - v79);  // warm 1
                   u64 t52 = (u64)(t51 >> 17);  // warm 1
                   u64 t53 = (u64)(t52 & 0x7FFFFFFFFFF8ull);  // warm 1
                   u64 t54 = (u64)((u8*)v78) + t53;  // warm 1
                   u64 v80 = At<u64>((void*)t54, 0x0);  // warm 1
                   u64 v81 = At<u64>(G_710182C368, 0);  // warm 1
                   u64 t55 = (u64)((v80 == 0x0ull) ? v81 : v80);  // warm 1
                   u64 m267;  // warm 1
                   if (t55 == 0) {  // warm 1
                    m267 = t55;  // warm 1
                   } else {
                    u64 v82 = At<u64>((void*)t55, 0x0);  // warm 1
                    u64 v83 = At<u64>((void*)v82, 0x30);  // warm 1
                    u64 r6 = ((u64 (*)(u64, u64))v83)(t55, v77);  // warm 1
                    m267 = r6;  // warm 1
                   }
                   m281 = m267;  // warm 1
                  }
                  m295 = m281;  // warm 1
                 } else {
                  m295 = m250;  // warm 1
                 }
                 u64 v84 = self->mUnk72D0;  // warm 1
                 u64 v85 = self->mUnk72D8;  // warm 1
                 m317 = v85;  // warm 1
                 m318 = v84;  // warm 1
                 m309 = m295;  // warm 1
                } else {
                 m317 = v73;
                 m318 = v75;
                 m309 = m250;
                }
                u64 v86 = At<u64>(self, 0x72C8);
                At<u64>(loc38, 0x60) = m317;
                At<u64>(loc38, 0x50) = v86;
                At<u64>(loc38, 0x58) = m318;
                if (!(m318 == 0)) {
                 __atomic_add_fetch((u32*)((u8*)m318 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                m328 = m309;
               }
               tail16:;
               m342 = m328;
              }
              u64 v87 = At<u64>(a1, 0x30);
              u64 v88 = At<u64>((void*)v87, 0x90);
              if (!(v88 == 0)) {
               u64 l5 = m342;
               u64 l6 = v88;
               for (;;) {
                u64 v89 = At<u64>((void*)l6, 0x18);
                u64 v90 = At<u64>((void*)l6, 0x20);
                u64 v91 = At<u64>((void*)l6, 0x28);
                u64 t60 = (u64)(v89 + (u64)((s64)v91 >> 1));
                u64 m352;
                if ((((u32)v91 >> 0) & 1) == 0) {
                 m352 = v90;
                } else {
                 u64 v92 = At<u64>((void*)t60, 0x0);
                 u64 t61 = (u64)((u8*)v92) + v90;
                 u64 v93 = At<u64>((void*)t61, 0x0);
                 m352 = v93;
                }
                u64 v94 = At<u64>((void*)l6, 0x10);
                u64 r7 = ((u64 (*)(u64, void*, void*))m352)(t60, a1, (loc38 + 0x10));
                if (v94 != 0) {
                 u64 nl5 = r7;
                 u64 nl6 = v94;
                 l5 = nl5;
                 l6 = nl6;
                 continue;
                } else {
                 break;
                }
               }
              }
              u64 v95 = At<u64>(a1, 0x10);
              u64 v96 = At<u64>((void*)v95, 0x8);
              u64 t62 = (u64)((u8*)v96) + 0x7F5D0ull;
              u64 v97 = At<u64>((void*)t62, 0x0);
              Pair2 p8 = Fn_7100241B50((u8*)v97 + 0x2D8, a1, (loc38 + 0x10), 0x0, 0x0, 0x0, 0x0);
              u64 r8 = p8.x;
              u64 y8 = p8.y;
              u64 v98 = At<u64>(a1, 0x10);
              u64 v99 = At<u64>((void*)v98, 0x8);
              m383 = v99;
              m381 = y8;
              break;
             }
            }
           }
          }
         }
         m553 = m383;
         m551 = m381;
         break;
        }
        tail10:;
        {
         u32 t63 = (u32)((m384 != v20) ? 1 : 0);
         u32 t64 = (u32)((v20 != v21) ? t63 : 0x0u + 1);
         if (m384 != v20) {
          goto tail18;
         } else {
          if (t64 == 0) {
           goto tail18;
          } else {
           goto tail5;
          }
         }
         tail18:;
         {
          u64 v100 = self->mUnk72D0;
          u64 m429;
          if (v100 != 0) {
           u32 m388;  // warm 1
           u32 t65 = __atomic_fetch_sub((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
           m388 = (u32)(t65 != 0x1u);  // warm 1
           u64 m417;  // warm 1
           if (m388 != 0) {  // warm 1
            m417 = r0;  // warm 1
           } else {
            u64 v101 = self->mUnk72D0;  // warm 1
            u64 m405;  // warm 1
            if (v101 == 0) {  // warm 1
             m405 = r0;  // warm 1
            } else {
             u64 v102 = At<u64>(G_710182C348, 0x10);  // warm 1
             u64 v103 = At<u64>(G_710182C348, 0);  // warm 1
             u64 t69 = (u64)(v101 - v103);  // warm 1
             u64 t70 = (u64)(t69 >> 17);  // warm 1
             u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);  // warm 1
             u64 t72 = (u64)((u8*)v102) + t71;  // warm 1
             u64 v104 = At<u64>((void*)t72, 0x0);  // warm 1
             u64 v105 = At<u64>(G_710182C368, 0);  // warm 1
             u64 t73 = (u64)((v104 == 0x0ull) ? v105 : v104);  // warm 1
             u64 m393;  // warm 1
             if (t73 == 0) {  // warm 1
              m393 = t73;  // warm 1
             } else {
              u64 v106 = At<u64>((void*)t73, 0x0);  // warm 1
              u64 v107 = At<u64>((void*)v106, 0x30);  // warm 1
              u64 r9 = ((u64 (*)(u64, u64))v107)(t73, v101);  // warm 1
              m393 = r9;  // warm 1
             }
             m405 = m393;  // warm 1
            }
            m417 = m405;  // warm 1
           }
           m429 = m417;  // warm 1
          } else {
           m429 = r0;
          }
          self->mUnk72D8 = 0x0;
          At<void*>(self, 0x72C8) = G_71013BF994;
          self->mUnk72D0 = 0x0;
          u64 v108 = At<u64>((void*)l1, 0x8);
          self->mUnk72D0 = v108;
          u64 v109 = At<u64>((void*)l1, 0x0);
          At<u64>(self, 0x72C8) = v109;
          u64 v110 = At<u64>((void*)l1, 0x10);
          self->mUnk72D8 = v110;
          if (!(v108 == 0)) {
           __atomic_add_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          }
          At<u32>(loc38, 0xAC) = 0xD;
          u64 v111 = self->mUnk72D8;
          u64 m514;
          if (v111 == 0) {
           At<u32>(loc38, 0x10) = 0x1;
           m514 = m429;
          } else {
           u64 v112 = At<u64>(loc38, 0x58);
           At<u32>(loc38, 0x10) = 0x0;
           u64 v113 = self->mUnk72D0;
           u64 m502;
           if (v112 == 0) {
            goto tail21;
           }
           {
            if (!(v112 == v113)) {
             goto tail21;
            }
            u64 v114 = At<u64>(self, 0x72C8);
            At<u64>(loc38, 0x60) = v111;
            At<u64>(loc38, 0x50) = v114;
            m502 = m429;
            goto tail22;
           }
           tail21:;
           {
            u64 m491;
            u64 m492;
            u64 m485;
            if (v112 != 0) {
             u32 m444;  // warm 1
             u32 t78 = __atomic_fetch_sub((u32*)((u8*)v112 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
             m444 = (u32)(t78 == 0x1u);  // warm 1
             u64 m473;  // warm 1
             if (m444 != 0) {  // warm 1
              u64 v115 = At<u64>(loc38, 0x58);  // warm 1
              u64 m461;  // warm 1
              if (v115 == 0) {  // warm 1
               m461 = m429;  // warm 1
              } else {
               u64 v116 = At<u64>(G_710182C348, 0x10);  // warm 1
               u64 v117 = At<u64>(G_710182C348, 0);  // warm 1
               u64 t82 = (u64)(v115 - v117);  // warm 1
               u64 t83 = (u64)(t82 >> 17);  // warm 1
               u64 t84 = (u64)(t83 & 0x7FFFFFFFFFF8ull);  // warm 1
               u64 t85 = (u64)((u8*)v116) + t84;  // warm 1
               u64 v118 = At<u64>((void*)t85, 0x0);  // warm 1
               u64 v119 = At<u64>(G_710182C368, 0);  // warm 1
               u64 t86 = (u64)((v118 == 0x0ull) ? v119 : v118);  // warm 1
               u64 m449;  // warm 1
               if (t86 == 0) {  // warm 1
                m449 = t86;  // warm 1
               } else {
                u64 v120 = At<u64>((void*)t86, 0x0);  // warm 1
                u64 v121 = At<u64>((void*)v120, 0x30);  // warm 1
                u64 r10 = ((u64 (*)(u64, u64))v121)(t86, v115);  // warm 1
                m449 = r10;  // warm 1
               }
               m461 = m449;  // warm 1
              }
              m473 = m461;  // warm 1
             } else {
              m473 = m429;  // warm 1
             }
             u64 v122 = self->mUnk72D0;  // warm 1
             u64 v123 = self->mUnk72D8;  // warm 1
             m491 = v123;  // warm 1
             m492 = v122;  // warm 1
             m485 = m473;  // warm 1
            } else {
             m491 = v111;
             m492 = v113;
             m485 = m429;
            }
            u64 v124 = At<u64>(self, 0x72C8);
            At<u64>(loc38, 0x60) = m491;
            At<u64>(loc38, 0x50) = v124;
            At<u64>(loc38, 0x58) = m492;
            if (!(m492 == 0)) {
             __atomic_add_fetch((u32*)((u8*)m492 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            m502 = m485;
           }
           tail22:;
           m514 = m502;
          }
          u64 v125 = At<u64>(a1, 0x30);
          u64 v126 = At<u64>((void*)v125, 0x90);
          if (!(v126 == 0)) {
           u64 l7 = m514;
           u64 l8 = v126;
           for (;;) {
            u64 v127 = At<u64>((void*)l8, 0x18);
            u64 v128 = At<u64>((void*)l8, 0x20);
            u64 v129 = At<u64>((void*)l8, 0x28);
            u64 t91 = (u64)(v127 + (u64)((s64)v129 >> 1));
            u64 m522;
            if ((((u32)v129 >> 0) & 1) == 0) {
             m522 = v128;
            } else {
             u64 v130 = At<u64>((void*)t91, 0x0);
             u64 t92 = (u64)((u8*)v130) + v128;
             u64 v131 = At<u64>((void*)t92, 0x0);
             m522 = v131;
            }
            u64 v132 = At<u64>((void*)l8, 0x10);
            u64 r11 = ((u64 (*)(u64, void*, void*))m522)(t91, a1, (loc38 + 0x10));
            if (v132 != 0) {
             u64 nl7 = r11;
             u64 nl8 = v132;
             l7 = nl7;
             l8 = nl8;
             continue;
            } else {
             break;
            }
           }
          }
          u64 v133 = At<u64>(a1, 0x10);
          u64 v134 = At<u64>((void*)v133, 0x8);
          u64 t93 = (u64)((u8*)v134) + 0x7F5D0ull;
          u64 v135 = At<u64>((void*)t93, 0x0);
          Pair2 p12 = Fn_7100241B50((u8*)v135 + 0x2D8, a1, (loc38 + 0x10), 0x0, 0x0, 0x0, 0x0);
          u64 r12 = p12.x;
          u64 y12 = p12.y;
          u64 v136 = At<u64>(a1, 0x10);
          u64 v137 = At<u64>((void*)v136, 0x8);
          m553 = v137;
          m551 = y12;
          break;
         }
        }
       }
      }
     } else {
      goto tail6;
     }
     tail6:;
     {
      u64 t94 = (u64)(l0 - 0x258ull);
      if (l0 != 0x258ull) {
       u64 nl0 = t94;
       u64 nl1 = (u64)((u64)l1 + 0x258);
       l0 = nl0;
       l1 = nl1;
       continue;
      } else {
       goto tail5;
      }
     }
    }
    m707 = m553;
    m698 = m551;
    goto tail24;
   }
   tail5:;
   {
    u64 m691;
    u64 m683;
    if ((((u32)a3 >> 0) & 1) != 0) {
     At<u32>(loc38, 0xAC) = 0xD;
     u64 v138 = self->mUnk72D8;
     u64 m644;
     if (v138 == 0) {
      At<u32>(loc38, 0x10) = 0x1;
      m644 = r0;
     } else {
      u64 v139 = At<u64>(loc38, 0x58);
      At<u32>(loc38, 0x10) = 0x0;
      u64 v140 = self->mUnk72D0;
      u64 m630;
      if (v139 == 0) {
       goto tail25;
      }
      {
       if (!(v139 == v140)) {
        goto tail25;
       }
       u64 v141 = At<u64>(self, 0x72C8);
       At<u64>(loc38, 0x60) = v138;
       At<u64>(loc38, 0x50) = v141;
       m630 = r0;
       goto tail26;
      }
      tail25:;
      {
       u64 m619;
       u64 m620;
       u64 m611;
       if (v139 != 0) {
        u32 m564;  // warm 1
        u32 t95 = __atomic_fetch_sub((u32*)((u8*)v139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        m564 = (u32)(t95 == 0x1u);  // warm 1
        u64 m597;  // warm 1
        if (m564 != 0) {  // warm 1
         u64 v142 = At<u64>(loc38, 0x58);  // warm 1
         u64 m583;  // warm 1
         if (v142 == 0) {  // warm 1
          m583 = r0;  // warm 1
         } else {
          u64 v143 = At<u64>(G_710182C348, 0x10);  // warm 1
          u64 v144 = At<u64>(G_710182C348, 0);  // warm 1
          u64 t99 = (u64)(v142 - v144);  // warm 1
          u64 t100 = (u64)(t99 >> 17);  // warm 1
          u64 t101 = (u64)(t100 & 0x7FFFFFFFFFF8ull);  // warm 1
          u64 t102 = (u64)((u8*)v143) + t101;  // warm 1
          u64 v145 = At<u64>((void*)t102, 0x0);  // warm 1
          u64 v146 = At<u64>(G_710182C368, 0);  // warm 1
          u64 t103 = (u64)((v145 == 0x0ull) ? v146 : v145);  // warm 1
          u64 m569;  // warm 1
          if (t103 == 0) {  // warm 1
           m569 = t103;  // warm 1
          } else {
           u64 v147 = At<u64>((void*)t103, 0x0);  // warm 1
           u64 v148 = At<u64>((void*)v147, 0x30);  // warm 1
           u64 r13 = ((u64 (*)(u64, u64))v148)(t103, v142);  // warm 1
           m569 = r13;  // warm 1
          }
          m583 = m569;  // warm 1
         }
         m597 = m583;  // warm 1
        } else {
         m597 = r0;  // warm 1
        }
        u64 v149 = self->mUnk72D0;  // warm 1
        u64 v150 = self->mUnk72D8;  // warm 1
        m619 = v150;  // warm 1
        m620 = v149;  // warm 1
        m611 = m597;  // warm 1
       } else {
        m619 = v138;
        m620 = v140;
        m611 = r0;
       }
       u64 v151 = At<u64>(self, 0x72C8);
       At<u64>(loc38, 0x60) = m619;
       At<u64>(loc38, 0x50) = v151;
       At<u64>(loc38, 0x58) = m620;
       if (!(m620 == 0)) {
        __atomic_add_fetch((u32*)((u8*)m620 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       }
       m630 = m611;
      }
      tail26:;
      m644 = m630;
     }
     u64 v152 = At<u64>(a1, 0x30);
     u64 v153 = At<u64>((void*)v152, 0x90);
     if (!(v153 == 0)) {
      u64 l9 = m644;
      u64 l10 = v153;
      for (;;) {
       u64 v154 = At<u64>((void*)l10, 0x18);
       u64 v155 = At<u64>((void*)l10, 0x20);
       u64 v156 = At<u64>((void*)l10, 0x28);
       u64 t108 = (u64)(v154 + (u64)((s64)v156 >> 1));
       u64 m654;
       if ((((u32)v156 >> 0) & 1) == 0) {
        m654 = v155;
       } else {
        u64 v157 = At<u64>((void*)t108, 0x0);
        u64 t109 = (u64)((u8*)v157) + v155;
        u64 v158 = At<u64>((void*)t109, 0x0);
        m654 = v158;
       }
       u64 v159 = At<u64>((void*)l10, 0x10);
       u64 r14 = ((u64 (*)(u64, void*, void*))m654)(t108, a1, (loc38 + 0x10));
       if (v159 != 0) {
        u64 nl9 = r14;
        u64 nl10 = v159;
        l9 = nl9;
        l10 = nl10;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v160 = At<u64>(a1, 0x10);
     u64 v161 = At<u64>((void*)v160, 0x8);
     u64 t110 = (u64)((u8*)v161) + 0x7F5D0ull;
     u64 v162 = At<u64>((void*)t110, 0x0);
     Pair2 p15 = Fn_7100241B50((u8*)v162 + 0x2D8, a1, (loc38 + 0x10), 0x0, 0x0, 0x0, 0x0);
     u64 r15 = p15.x;
     u64 y15 = p15.y;
     u64 v163 = At<u64>(a1, 0x10);
     u64 v164 = At<u64>((void*)v163, 0x8);
     m691 = v164;
     m683 = y15;
    } else {
     m691 = v8;
     m683 = y0;
    }
    m707 = m691;
    m698 = m683;
   }
   tail24:;
   m724 = m707;
   m721 = m0;
   m714 = m698;
  }
  m895 = m724;
  m892 = m721;
  m885 = m714;
  goto tail27;
 }
 tail0:;
 {
  u64 v165 = self->mUnk72D8;
  u64 m775;
  u64 m878;
  u64 m874;
  if (!(v165 == 0)) {
   u64 v166 = self->mUnk72D0;
   u64 m765;
   if (v166 != 0) {
    u32 m730;  // warm 1
    u32 t111 = __atomic_fetch_sub((u32*)((u8*)v166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
    m730 = (u32)(t111 != 0x1u);  // warm 1
    u64 m755;  // warm 1
    if (m730 != 0) {  // warm 1
     m755 = r0;  // warm 1
    } else {
     u64 v167 = self->mUnk72D0;  // warm 1
     u64 m745;  // warm 1
     if (v167 == 0) {  // warm 1
      m745 = r0;  // warm 1
     } else {
      u64 v168 = At<u64>(G_710182C348, 0x10);  // warm 1
      u64 v169 = At<u64>(G_710182C348, 0);  // warm 1
      u64 t115 = (u64)(v167 - v169);  // warm 1
      u64 t116 = (u64)(t115 >> 17);  // warm 1
      u64 t117 = (u64)(t116 & 0x7FFFFFFFFFF8ull);  // warm 1
      u64 t118 = (u64)((u8*)v168) + t117;  // warm 1
      u64 v170 = At<u64>((void*)t118, 0x0);  // warm 1
      u64 v171 = At<u64>(G_710182C368, 0);  // warm 1
      u64 t119 = (u64)((v170 == 0x0ull) ? v171 : v170);  // warm 1
      u64 m735;  // warm 1
      if (t119 == 0) {  // warm 1
       m735 = t119;  // warm 1
      } else {
       u64 v172 = At<u64>((void*)t119, 0x0);  // warm 1
       u64 v173 = At<u64>((void*)v172, 0x30);  // warm 1
       u64 r16 = ((u64 (*)(u64, u64))v173)(t119, v167);  // warm 1
       m735 = r16;  // warm 1
      }
      m745 = m735;  // warm 1
     }
     m755 = m745;  // warm 1
    }
    m765 = m755;  // warm 1
   } else {
    m765 = r0;
   }
   self->mUnk72D8 = 0x0;
   At<void*>(self, 0x72C8) = G_71013BF994;
   self->mUnk72D0 = 0x0;
   m775 = m765;
   goto tail28;
  }
  {
   if ((((u32)a3 >> 0) & 1) != 0) {
    m775 = r0;
    goto tail28;
   }
   m878 = v8;
   m874 = y0;
   goto tail29;
  }
  tail28:;
  {
   At<u32>(loc38, 0xAC) = 0xD;
   u64 v174 = self->mUnk72D8;
   u64 m843;
   if (v174 == 0) {
    At<u32>(loc38, 0x10) = 0x1;
    m843 = m775;
   } else {
    u64 v175 = At<u64>(loc38, 0x58);
    At<u32>(loc38, 0x10) = 0x0;
    u64 v176 = self->mUnk72D0;
    u64 m833;
    if (v175 == 0) {
     goto tail30;
    }
    {
     if (!(v175 == v176)) {
      goto tail30;
     }
     u64 v177 = At<u64>(self, 0x72C8);
     At<u64>(loc38, 0x60) = v174;
     At<u64>(loc38, 0x50) = v177;
     m833 = m775;
     goto tail31;
    }
    tail30:;
    {
     u64 m822;
     u64 m823;
     u64 m818;
     if (v175 != 0) {
      u32 m783;  // warm 1
      u32 t120 = __atomic_fetch_sub((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
      m783 = (u32)(t120 == 0x1u);  // warm 1
      u64 m808;  // warm 1
      if (m783 != 0) {  // warm 1
       u64 v178 = At<u64>(loc38, 0x58);  // warm 1
       u64 m798;  // warm 1
       if (v178 == 0) {  // warm 1
        m798 = m775;  // warm 1
       } else {
        u64 v179 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 v180 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t124 = (u64)(v178 - v180);  // warm 1
        u64 t125 = (u64)(t124 >> 17);  // warm 1
        u64 t126 = (u64)(t125 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t127 = (u64)((u8*)v179) + t126;  // warm 1
        u64 v181 = At<u64>((void*)t127, 0x0);  // warm 1
        u64 v182 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t128 = (u64)((v181 == 0x0ull) ? v182 : v181);  // warm 1
        u64 m788;  // warm 1
        if (t128 == 0) {  // warm 1
         m788 = t128;  // warm 1
        } else {
         u64 v183 = At<u64>((void*)t128, 0x0);  // warm 1
         u64 v184 = At<u64>((void*)v183, 0x30);  // warm 1
         u64 r17 = ((u64 (*)(u64, u64))v184)(t128, v178);  // warm 1
         m788 = r17;  // warm 1
        }
        m798 = m788;  // warm 1
       }
       m808 = m798;  // warm 1
      } else {
       m808 = m775;  // warm 1
      }
      u64 v185 = self->mUnk72D0;  // warm 1
      u64 v186 = self->mUnk72D8;  // warm 1
      m822 = v186;  // warm 1
      m823 = v185;  // warm 1
      m818 = m808;  // warm 1
     } else {
      m822 = v174;
      m823 = v176;
      m818 = m775;
     }
     u64 v187 = At<u64>(self, 0x72C8);
     At<u64>(loc38, 0x60) = m822;
     At<u64>(loc38, 0x50) = v187;
     At<u64>(loc38, 0x58) = m823;
     if (!(m823 == 0)) {
      __atomic_add_fetch((u32*)((u8*)m823 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     }
     m833 = m818;
    }
    tail31:;
    m843 = m833;
   }
   u64 v188 = At<u64>(a1, 0x30);
   u64 v189 = At<u64>((void*)v188, 0x90);
   if (!(v189 == 0)) {
    u64 l11 = m843;
    u64 l12 = v189;
    for (;;) {
     u64 v190 = At<u64>((void*)l12, 0x18);
     u64 v191 = At<u64>((void*)l12, 0x20);
     u64 v192 = At<u64>((void*)l12, 0x28);
     u64 t133 = (u64)(v190 + (u64)((s64)v192 >> 1));
     u64 m849;
     if ((((u32)v192 >> 0) & 1) == 0) {
      m849 = v191;
     } else {
      u64 v193 = At<u64>((void*)t133, 0x0);
      u64 t134 = (u64)((u8*)v193) + v191;
      u64 v194 = At<u64>((void*)t134, 0x0);
      m849 = v194;
     }
     u64 v195 = At<u64>((void*)l12, 0x10);
     u64 r18 = ((u64 (*)(u64, void*, void*))m849)(t133, a1, (loc38 + 0x10));
     if (v195 != 0) {
      u64 nl11 = r18;
      u64 nl12 = v195;
      l11 = nl11;
      l12 = nl12;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v196 = At<u64>(a1, 0x10);
   u64 v197 = At<u64>((void*)v196, 0x8);
   u64 t135 = (u64)((u8*)v197) + 0x7F5D0ull;
   u64 v198 = At<u64>((void*)t135, 0x0);
   Pair2 p19 = Fn_7100241B50((u8*)v198 + 0x2D8, a1, (loc38 + 0x10), 0x0, 0x0, 0x0, 0x0);
   u64 r19 = p19.x;
   u64 y19 = p19.y;
   u64 v199 = At<u64>(a1, 0x10);
   u64 v200 = At<u64>((void*)v199, 0x8);
   m878 = v200;
   m874 = y19;
  }
  tail29:;
  m895 = m878;
  m892 = m726;
  m885 = m874;
 }
 tail27:;
 u64 t136 = (u64)((u8*)m895) + 0x81C20ull;
 u64 v201 = At<u64>((void*)t136, 0x0);
 u64 m1255;
 if (v201 == 0) {
  m1255 = m885;
 } else {
  At<u32>(loc38, 0xAC) = 0xB;
  At<u32>(loc38, 0x10) = 0x1;
  At<u64>(loc38, 0x0) = 0x0;
  At<u64>(loc38, 0x8) = 0x0;
  u64 r20 = Fn_710018F940(v201, 0x20, (loc38 + 0x0));
  u64 v202 = (u64)(s32)At<u32>(loc38, 0x0);
  u64 m1177;
  u64 m1196;
  u64 m1197;
  u64 m1198;
  u64 m1199;
  if ((u32)v202 == 0) {
   m1177 = r20;
   m1196 = 0x0;
   m1197 = 0x0;
   m1198 = 0x0;
   m1199 = 0x0;
  } else {
   u64 v203 = At<u64>(loc38, 0x8);
   u64 t137 = (u64)(v201 + 0xA200ull);
   u64 t138 = (u64)(v203 + (u64)(s64)(s32)(u32)v202 * (u64)(s64)(s32)0x14u);
   u64 m1014;
   u64 m1013;
   u64 m1021;
   u64 m1022;
   u64 m1023;
   u64 m1024;
   u64 m1002;
   u64 m1148;
   u64 m1167;
   u64 m1168;
   u64 m1169;
   u64 m1170;
   u64 m974;
   u64 m992;
   u64 m993;
   u64 m994;
   u64 m995;
   if (v7 != 0x1u) {
    u64 v204 = (u64)(s32)At<u32>((void*)t137, 0x0);
    u64 t139 = (u64)&((f32*)(v204))[v204];
    u64 t140 = (u64)(t139 << 2);
    u64 t141 = (u64)(((unsigned __int128)(u64)t140 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
    u64 v205 = At<u64>((void*)t137, 0x8);
    u64 t142 = (u64)&((f32*)(v205))[t139];
    u64 t143 = (u64)(t141 >> 4);
    u64 m914;
    u64 m917;
    u64 m918;
    u64 m919;
    u64 m920;
    u64 l13 = 0x0;
    u64 l14 = v203;
    for (;;) {
     u64 m903;
     u64 m906;
     u64 m907;
     u64 m908;
     u64 m909;
     if ((s32)(u32)v204 < (s32)0x1u) {
      m903 = v205;
      m906 = l13;
      m907 = 0x0;
      m908 = 0x0;
      m909 = 0x0;
     } else {
      u32 v206 = At<u32>((void*)l14, 0x0);
      u64 m897;
      u64 m899;
      void* m900;
      u32 m901;
      u64 m902;
      u64 l15 = v205;
      u64 l16 = t143;
      u64 l17 = l13;
      for (;;) {
       u64 t144 = (u64)(l16 >> 1);
       u64 t145 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l16 >> 1));
       u64 t146 = (u64)(l16 + t145);
       u64 t147 = (u64)(l15 + t144 * 0x14ull);
       u32 v207 = At<u32>((void*)t147, 0x0);
       u64 t148 = (u64)((v207 < v206) ? t146 : t144);
       u64 t149 = (u64)((v207 < v206) ? (u64)((u64)t147 + 0x14) : l15);
       if ((s64)t148 > (s64)0x0ull) {
        u64 nl15 = t149;
        u64 nl16 = t148;
        u64 nl17 = t144;
        l15 = nl15;
        l16 = nl16;
        l17 = nl17;
        continue;
       } else {
        m897 = t149;
        m899 = t144;
        m900 = (u8*)t147 + 0x14;
        m901 = v207;
        m902 = t145;
        break;
       }
      }
      m903 = m897;
      m906 = m899;
      m907 = (u64)(u64)m900;
      m908 = (u64)m901;
      m909 = m902;
     }
     u64 m913;
     u64 m910;
     if (t142 == m903) {
      m913 = m906;
      m910 = m903;
      goto tail33;
     } else {
      u32 v208 = At<u32>((void*)l14, 0x0);
      u32 v209 = At<u32>((void*)m903, 0x0);
      if (v208 >= v209) {
       u64 v210 = At<u64>((void*)t137, 0x18);
       if (v210 == 0) {
        m913 = m906;
        m910 = m903;
        goto tail33;
       } else {
        u64 t150 = (u64)(m903 - v205);
        u64 v211 = At<u64>((void*)m892, 0x0);
        u64 t151 = (u64)((s64)t150 >> 2);
        u64 t152 = (u64)(t151 * 0xCCCCCCCCCCCCCCCDull);
        u64 t153 = (u64)(v210 + t152 * 0x98ull);
        u64 v212 = At<u64>((void*)t153, 0x30);
        if (v212 != v211) {
         m913 = v211;
         m910 = t152;
         goto tail33;
        } else {
         u64 t154 = (u64)(v210 + t152 * 0x98ull);
         u64 v213 = At<u64>((void*)m892, 0x8);
         u64 v214 = At<u64>((void*)t154, 0x38);
         if (v214 != v213) {
          m913 = v213;
          m910 = t152;
          goto tail33;
         } else {
          u64 t155 = (u64)(v210 + t152 * 0x98ull);
          m1014 = t155;
          m1013 = v214;
          m1021 = v213;
          m1022 = m907;
          m1023 = m908;
          m1024 = m909;
          m1002 = t152;
          goto tail32;
         }
        }
       }
      } else {
       m913 = m906;
       m910 = m903;
       goto tail33;
      }
     }
     tail33:;
     {
      if ((u64)((u64)l14 + 0x14) != t138) {
       u64 nl13 = m913;
       u64 nl14 = (u64)((u64)l14 + 0x14);
       l13 = nl13;
       l14 = nl14;
       continue;
      } else {
       m914 = m910;
       m917 = m913;
       m918 = m907;
       m919 = m908;
       m920 = m909;
       break;
      }
     }
    }
    m974 = m914;
    m992 = m917;
    m993 = m918;
    m994 = m919;
    m995 = m920;
   } else {
    u64 m954;
    u64 m968;
    u64 l18 = r20;
    u64 l19 = t138;
    u64 l20 = 0x98;
    u64 l21 = 0xCCCCCCCCCCCCCCCD;
    u64 l22 = 0xFFFFFFFFFFFFFFFF;
    u64 l23 = 0x0;
    u64 l24 = 0x0;
    u64 l25 = t137;
    u64 l26 = v203;
    for (;;) {
     u64 v215 = (u64)(s32)At<u32>((void*)l25, 0x0);
     u64 v216 = At<u64>((void*)l25, 0x8);
     u64 m929;
     u64 m932;
     u64 m933;
     u64 m927;
     u64 m931;
     if ((s32)(u32)v215 < (s32)0x1u) {
      m929 = v216;
      m932 = 0x0;
      m933 = l24;
      m927 = l18;
      m931 = l23;
     } else {
      u64 t156 = (u64)&((f32*)(v215))[v215];
      u32 v217 = At<u32>((void*)l26, 0x0);
      u64 t157 = (u64)(t156 << 2);
      u64 t158 = (u64)(((unsigned __int128)(u64)t157 * (unsigned __int128)(u64)l21) >> 64);
      u64 t159 = (u64)(t158 >> 4);
      u64 m923;
      u32 m925;
      u64 m926;
      u64 m921;
      u64 m924;
      u64 l27 = l18;
      u64 l28 = v216;
      u64 l29 = t159;
      for (;;) {
       u64 t160 = (u64)(l29 >> 1);
       u64 t161 = (u64)(l22 ^ (l29 >> 1));
       u64 t163 = (u64)(l28 + t160 * 0x14ull);
       u32 v218 = At<u32>((void*)t163, 0x0);
       u64 t164 = (u64)(t160);
       if ((v218 < v217))  // warm 100
           t164 = (u64)((u64)((u64)(l29 + t161)));  // warm 100
       u64 t165 = (u64)((v218 < v217) ? (u64)((u64)t163 + 0x14) : l28);
       if ((s64)t164 > (s64)0x0ull) {
        u64 nl27 = t160;
        u64 nl28 = t165;
        u64 nl29 = t164;
        l27 = nl27;
        l28 = nl28;
        l29 = nl29;
        continue;
       } else {
        m923 = t165;
        m925 = v218;
        m926 = t161;
        m921 = t160;
        m924 = t164;
        break;
       }
      }
      m929 = m923;
      m932 = (u64)m925;
      m933 = m926;
      m927 = m921;
      m931 = m924;
     }
     u64 t166 = (u64)(v216 + (u64)(s64)(s32)(u32)v215 * (u64)(s64)(s32)0x14u);
     u64 m953;
     u64 m940;
     u64 m938;
     u64 m941;
     u64 m946;
     u64 m952;
     if (t166 == m929) {
      m953 = l26;
      m940 = l19;
      m938 = m927;
      m941 = l22;
      m946 = m931;
      m952 = m933;
      goto tail37;
     } else {
      u32 v219 = At<u32>((void*)l26, 0x0);
      u32 v220 = At<u32>((void*)m929, 0x0);
      if (v219 >= v220) {
       u64 v221 = At<u64>((void*)l25, 0x18);
       if (v221 == 0) {
        m953 = l26;
        m940 = l19;
        m938 = m927;
        m941 = l22;
        m946 = m931;
        m952 = m933;
        goto tail37;
       } else {
        u64 t167 = (u64)(m929 - v216);
        u64 t168 = (u64)((s64)t167 >> 2);
        At<u64>(loc0, 0x8) = l26;
        At<u64>(loc0, 0x10) = l19;
        u64 t169 = (u64)(t168 * l21);
        At<u64>(loc0, 0x0) = t169;
        u64 t170 = (u64)(v221 + t169 * l20);
        u32 v222 = (u32)At<u8>((void*)t170, 0x91);
        if (v222 == 0) {
         u64 v223 = At<u64>(loc0, 0x0);
         u64 v224 = At<u64>((void*)m892, 0x0);
         u64 t171 = (u64)(v221 + v223 * l20);
         u64 v225 = At<u64>((void*)t171, 0x30);
         u64 v226 = At<u64>(loc0, 0x8);
         u64 v227 = At<u64>(loc0, 0x10);
         if (v225 != v224) {
          m953 = v226;
          m940 = v227;
          m938 = m927;
          m941 = 0xFFFFFFFFFFFFFFFF;
          m946 = m931;
          m952 = m933;
          goto tail37;
         } else {
          u64 v228 = At<u64>(loc0, 0x0);
          u64 t172 = (u64)(v221 + v228 * l20);
          u64 v229 = At<u64>((void*)m892, 0x8);
          u64 v230 = At<u64>((void*)t172, 0x38);
          if (v230 != v229) {
           m953 = v226;
           m940 = v227;
           m938 = m927;
           m941 = 0xFFFFFFFFFFFFFFFF;
           m946 = m931;
           m952 = m933;
           goto tail37;
          } else {
           u64 v231 = At<u64>(loc0, 0x0);
           u64 t173 = (u64)(v221 + v231 * 0x98ull);
           m1014 = t173;
           m1013 = m932;
           m1021 = m933;
           m1022 = 0x0;
           m1023 = 0x0;
           m1024 = 0x0;
           m1002 = m927;
           goto tail32;
          }
         }
        } else {
         u64 v232 = At<u64>(loc0, 0x0);
         u64 t174 = (u64)(v221 + v232 * l20);
         u32 v233 = (u32)At<u8>((void*)t174, 0x80);
         if (v233 == 0) {
          u64 r21 = Fn_FindGuidValue132C630((u8*)self + 0x140, m892, m932, m933);
          u64 v234 = At<u64>(loc0, 0x8);
          u64 v235 = At<u64>(loc0, 0x10);
          if (r21 == 0) {
           m953 = v234;
           m940 = v235;
           m938 = r21;
           m941 = 0xFFFFFFFFFFFFFFFF;
           m946 = 0x0;
           m952 = 0x0;
           goto tail37;
          } else {
           u64 v236 = (u64)(s32)At<u32>((void*)r21, 0x0);
           if ((u32)v236 == 0) {
            m953 = v234;
            m940 = v235;
            m938 = r21;
            m941 = 0xFFFFFFFFFFFFFFFF;
            m946 = 0x0;
            m952 = 0x0;
            goto tail37;
           } else {
            u64 v237 = At<u64>(loc0, 0x0);
            u64 t175 = (u64)(v236 << 4);
            u64 t176 = (u64)(v221 + v237 * l20);
            u64 v238 = At<u64>((void*)r21, 0x8);
            u64 v239 = At<u64>((void*)t176, 0x30);
            u64 t177 = (u64)(t176 + 0x38ull);
            u64 l30 = t175;
            u64 l31 = (u64)((u64)v238 + 0x8);
            for (;;) {
             u64 v240 = At<u64>((void*)l31, -0x8);
             if (v239 == v240) {
              u64 v241 = At<u64>((void*)t177, 0x0);
              u64 v242 = At<u64>((void*)l31, 0x0);
              if (v241 != v242) {
               goto tail40;
              } else {
               u64 v243 = At<u64>(loc0, 0x0);
               u64 t178 = (u64)(v221 + v243 * 0x98ull);
               m1014 = t178;
               m1013 = 0x0;
               m1021 = 0x0;
               m1022 = 0x0;
               m1023 = 0x0;
               m1024 = 0x0;
               m1002 = r21;
               goto tail32;
              }
             } else {
              goto tail40;
             }
             tail40:;
             {
              u64 v244 = At<u64>(loc0, 0x8);
              u64 v245 = At<u64>(loc0, 0x10);
              u64 t179 = (u64)(l30 - 0x10ull);
              if (l30 != 0x10ull) {
               u64 nl30 = t179;
               u64 nl31 = (u64)((u64)l31 + 0x10);
               l30 = nl30;
               l31 = nl31;
               continue;
              } else {
               m953 = v244;
               m940 = v245;
               m938 = r21;
               m941 = 0xFFFFFFFFFFFFFFFF;
               m946 = 0x0;
               m952 = 0x0;
               goto tail37;
              }
             }
            }
           }
          }
         } else {
          u64 v246 = At<u64>(loc0, 0x0);
          u64 t180 = (u64)(v221 + v246 * l20);
          At<u64>(loc0, 0x28) = 0x0;
          At<u64>(loc30, 0x0) = 0x0;
          u64 t181 = (u64)(t180 + 0x84ull);
          At<u64>(loc0, 0x18) = 0x0;
          At<u64>(loc0, 0x20) = 0x0;
          u64 r22 = Fn_71001B2D04(v201, t181, (loc30 + 0x0), (loc0 + 0x28), (loc0 + 0x18));
          if ((((u32)r22 >> 0) & 1) == 0) {
           goto tail42;
          } else {
           u64 v247 = At<u64>((void*)m892, 0x0);
           u64 v248 = At<u64>(loc0, 0x18);
           if (v247 == v248) {
            u64 v249 = At<u64>((void*)m892, 0x8);
            u64 v250 = At<u64>(loc0, 0x20);
            u64 v251 = At<u64>(loc0, 0x8);
            u64 v252 = At<u64>(loc0, 0x10);
            if (v249 != v250) {
             m953 = v251;
             m940 = v252;
             m938 = r22;
             m941 = 0xFFFFFFFFFFFFFFFF;
             m946 = 0x0;
             m952 = 0x0;
             goto tail37;
            } else {
             u64 v253 = At<u64>(loc0, 0x0);
             u64 t182 = (u64)(v221 + v253 * 0x98ull);
             m1014 = t182;
             m1013 = 0x0;
             m1021 = 0x0;
             m1022 = 0x0;
             m1023 = 0x0;
             m1024 = 0x0;
             m1002 = r22;
             goto tail32;
            }
           } else {
            goto tail42;
           }
          }
          tail42:;
          {
           u64 v254 = At<u64>(loc0, 0x8);
           u64 v255 = At<u64>(loc0, 0x10);
           m953 = v254;
           m940 = v255;
           m938 = r22;
           m941 = 0xFFFFFFFFFFFFFFFF;
           m946 = 0x0;
           m952 = 0x0;
           goto tail37;
          }
         }
        }
       }
      } else {
       m953 = l26;
       m940 = l19;
       m938 = m927;
       m941 = l22;
       m946 = m931;
       m952 = m933;
       goto tail37;
      }
     }
     tail37:;
     {
      if ((u64)((u64)m953 + 0x14) != m940) {
       u64 nl18 = m938;
       u64 nl19 = m940;
       u64 nl22 = m941;
       u64 nl23 = m946;
       u64 nl24 = m952;
       u64 nl26 = (u64)((u64)m953 + 0x14);
       l18 = nl18;
       l19 = nl19;
       l22 = nl22;
       l23 = nl23;
       l24 = nl24;
       l26 = nl26;
       continue;
      } else {
       m954 = m938;
       m968 = m952;
       break;
      }
     }
    }
    m974 = m954;
    m992 = m968;
    m993 = 0x0;
    m994 = 0x0;
    m995 = 0x0;
   }
   m1148 = m974;
   m1167 = m992;
   m1168 = m993;
   m1169 = m994;
   m1170 = m995;
   goto tail45;
   tail32:;
   {
    u64 v256 = At<u64>(loc38, 0x58);
    At<u32>(loc38, 0x10) = 0x0;
    u64 v257 = At<u64>((void*)m1014, 0x20);
    u64 m1126;
    u64 m1138;
    u64 m1139;
    u64 m1140;
    u64 m1141;
    if (v256 == 0) {
     goto tail46;
    }
    {
     if (!(v256 == v257)) {
      goto tail46;
     }
     u64 v258 = At<u64>((void*)m1014, 0x18);
     At<u64>(loc38, 0x50) = v258;
     u64 v259 = At<u64>((void*)m1014, 0x28);
     At<u64>(loc38, 0x60) = v259;
     m1126 = m1002;
     m1138 = m1021;
     m1139 = m1022;
     m1140 = m1023;
     m1141 = m1024;
     goto tail47;
    }
    tail46:;
    {
     u64 m1115;
     u64 m1099;
     u64 m1111;
     u64 m1112;
     u64 m1113;
     u64 m1114;
     if (v256 != 0) {
      u32 m1028;  // warm 1
      u32 t183 = __atomic_fetch_sub((u32*)((u8*)v256 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
      m1028 = (u32)(t183 == 0x1u);  // warm 1
      u64 m1077;  // warm 1
      u64 m1089;  // warm 1
      u64 m1090;  // warm 1
      u64 m1091;  // warm 1
      u64 m1092;  // warm 1
      if (m1028 != 0) {  // warm 1
       u64 v260 = At<u64>(loc38, 0x58);  // warm 1
       u64 m1055;  // warm 1
       u64 m1067;  // warm 1
       u64 m1068;  // warm 1
       u64 m1069;  // warm 1
       u64 m1070;  // warm 1
       if (v260 == 0) {  // warm 1
        m1055 = m1002;  // warm 1
        m1067 = m1021;  // warm 1
        m1068 = m1022;  // warm 1
        m1069 = m1023;  // warm 1
        m1070 = m1024;  // warm 1
       } else {
        u64 v261 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 v262 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t187 = (u64)(v260 - v262);  // warm 1
        u64 t188 = (u64)(t187 >> 17);  // warm 1
        u64 t189 = (u64)(t188 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t190 = (u64)((u8*)v261) + t189;  // warm 1
        u64 v263 = At<u64>((void*)t190, 0x0);  // warm 1
        u64 v264 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t191 = (u64)((v263 == 0x0ull) ? v264 : v263);  // warm 1
        u64 m1033;  // warm 1
        u64 m1045;  // warm 1
        u64 m1046;  // warm 1
        u64 m1047;  // warm 1
        u64 m1048;  // warm 1
        if (t191 == 0) {  // warm 1
         m1033 = t191;  // warm 1
         m1045 = m1021;  // warm 1
         m1046 = m1022;  // warm 1
         m1047 = m1023;  // warm 1
         m1048 = m1024;  // warm 1
        } else {
         u64 v265 = At<u64>((void*)t191, 0x0);  // warm 1
         u64 v266 = At<u64>((void*)v265, 0x30);  // warm 1
         u64 r23 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v266)(t191, v260, m1013, m1021, m1022, m1023, m1024);  // warm 1
         m1033 = r23;  // warm 1
         m1045 = 0x0;  // warm 1
         m1046 = 0x0;  // warm 1
         m1047 = 0x0;  // warm 1
         m1048 = 0x0;  // warm 1
        }
        m1055 = m1033;  // warm 1
        m1067 = m1045;  // warm 1
        m1068 = m1046;  // warm 1
        m1069 = m1047;  // warm 1
        m1070 = m1048;  // warm 1
       }
       m1077 = m1055;  // warm 1
       m1089 = m1067;  // warm 1
       m1090 = m1068;  // warm 1
       m1091 = m1069;  // warm 1
       m1092 = m1070;  // warm 1
      } else {
       m1077 = m1002;  // warm 1
       m1089 = m1021;  // warm 1
       m1090 = m1022;  // warm 1
       m1091 = m1023;  // warm 1
       m1092 = m1024;  // warm 1
      }
      u64 v267 = At<u64>((void*)m1014, 0x20);  // warm 1
      m1115 = v267;  // warm 1
      m1099 = m1077;  // warm 1
      m1111 = m1089;  // warm 1
      m1112 = m1090;  // warm 1
      m1113 = m1091;  // warm 1
      m1114 = m1092;  // warm 1
     } else {
      m1115 = v257;
      m1099 = m1002;
      m1111 = m1021;
      m1112 = m1022;
      m1113 = m1023;
      m1114 = m1024;
     }
     At<u64>(loc38, 0x58) = m1115;
     u64 v268 = At<u64>((void*)m1014, 0x18);
     At<u64>(loc38, 0x50) = v268;
     u64 v269 = At<u64>((void*)m1014, 0x28);
     At<u64>(loc38, 0x60) = v269;
     if (!(m1115 == 0)) {
      __atomic_add_fetch((u32*)((u8*)m1115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     }
     m1126 = m1099;
     m1138 = m1111;
     m1139 = m1112;
     m1140 = m1113;
     m1141 = m1114;
    }
    tail47:;
    m1148 = m1126;
    m1167 = m1138;
    m1168 = m1139;
    m1169 = m1140;
    m1170 = m1141;
   }
   tail45:;
   m1177 = m1148;
   m1196 = m1167;
   m1197 = m1168;
   m1198 = m1169;
   m1199 = m1170;
  }
  u64 v270 = At<u64>(a1, 0x30);
  u64 v271 = At<u64>((void*)v270, 0x90);
  u64 m1228;
  u64 m1229;
  u64 m1230;
  u64 m1231;
  if (v271 == 0) {
   m1228 = m1196;
   m1229 = m1197;
   m1230 = m1198;
   m1231 = m1199;
  } else {
   u64 l32 = m1177;
   u64 l33 = v271;
   u64 l34 = m1196;
   for (;;) {
    u64 v272 = At<u64>((void*)l33, 0x18);
    u64 v273 = At<u64>((void*)l33, 0x20);
    u64 v274 = At<u64>((void*)l33, 0x28);
    u64 t196 = (u64)(v272 + (u64)((s64)v274 >> 1));
    u64 m1202;
    if ((((u32)v274 >> 0) & 1) == 0) {
     m1202 = v273;
    } else {
     u64 v275 = At<u64>((void*)t196, 0x0);
     u64 t197 = (u64)((u8*)v275) + v273;
     u64 v276 = At<u64>((void*)t197, 0x0);
     m1202 = v276;
    }
    u64 v277 = At<u64>((void*)l33, 0x10);
    u64 r24 = ((u64 (*)(u64, void*, void*, u64, u64, u64, u64))m1202)(t196, a1, (loc38 + 0x10), l34, JUNK_X(4), JUNK_X(5), JUNK_X(6));
    if (v277 != 0) {
     u64 nl32 = r24;
     u64 nl33 = v277;
     l32 = nl32;
     l33 = nl33;
     continue;
    } else {
     break;
    }
   }
   m1228 = 0x0;
   m1229 = 0x0;
   m1230 = 0x0;
   m1231 = 0x0;
  }
  u64 v278 = At<u64>(a1, 0x10);
  u64 v279 = At<u64>((void*)v278, 0x8);
  u64 t198 = (u64)((u8*)v279) + 0x7F5D0ull;
  u64 v280 = At<u64>((void*)t198, 0x0);
  Fn_7100241B50((u8*)v280 + 0x2D8, a1, (loc38 + 0x10), m1228, m1229, m1230, m1231);
  u64 v281 = At<u64>(loc38, 0x8);
  u64 m1247;
  if (v281 != 0) {
   u64 v282 = At<u64>(G_710182C348, 0x10);  // warm 1
   u64 v283 = At<u64>(G_710182C348, 0);  // warm 1
   u64 t199 = (u64)(v281 - v283);  // warm 1
   u64 t200 = (u64)(t199 >> 17);  // warm 1
   u64 t201 = (u64)(t200 & 0x7FFFFFFFFFF8ull);  // warm 1
   u64 t202 = (u64)((u8*)v282) + t201;  // warm 1
   u64 v284 = At<u64>((void*)t202, 0x0);  // warm 1
   u64 v285 = At<u64>(G_710182C368, 0);  // warm 1
   u64 t203 = (u64)((v284 == 0x0ull) ? v285 : v284);  // warm 1
   u64 m1239;  // warm 1
   if (t203 == 0) {  // warm 1
    m1239 = v281;  // warm 1
   } else {
    u64 v286 = At<u64>((void*)t203, 0x0);  // warm 1
    u64 v287 = At<u64>((void*)v286, 0x30);  // warm 1
    Pair2 p26 = ((Pair2 (*)(u64, u64))v287)(t203, v281);  // warm 1
    u64 r26 = p26.x;  // warm 1
    u64 y26 = p26.y;  // warm 1
    m1239 = y26;  // warm 1
   }
   m1247 = m1239;  // warm 1
  } else {
   m1247 = v281;
  }
  m1255 = m1247;
 }
 Fn_71000C4DC4((loc38 + 0x48), m1255);
}
