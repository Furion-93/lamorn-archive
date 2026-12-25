// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_7100144F8C(u64, void*) __asm__("Fn_7100144F8C");
u64 Fn_71007B2C8C(void*) __asm__("Fn_71007B2C8C");
u64 Fn_71008D3F4C(void*, u64) __asm__("Fn_71008D3F4C");
u64 Fn_71008D4030(u64, u64) __asm__("Fn_71008D4030");
u64 Fn_7100D309D0(u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100D309D0");
void Fn_7100D30AC0(u64, void*, u64, u64, u64, u64, u64) __asm__("Fn_7100D30AC0");
void Fn_CInputStream_Read(void*, u64, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Init6CB36C(u64, u64, void*) __asm__("_Z10Init6CB36CP9Obj6CB36CPhS1_");
void Fn_ReadTransform34(u64, void*) __asm__("_Z15ReadTransform34P11Transform34R12CInputStream");
void Fn_ReadU32x4(u64, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64, u64, u64, u64, u64) __asm__("memcpy");

struct ObjB2A294 {
 u32 mUnk00;  // 0x00
 u32 mUnk04;  // 0x04
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 u32 mUnk14;  // 0x14
 u64 mUnk18;  // 0x18
};

void Fn_7100B2A294(ObjB2A294* self, u8* a1, f32 f0) __asm__("Fn_7100B2A294");

// 0x7100B2A294
void Fn_7100B2A294(ObjB2A294* self, u8* a1, f32 f0) {
 alignas(16) u8 loc0[0x68];
 alignas(8) u8 loc68[0x168];
 u64 v0 = At<u64>(a1, 0x7F5D8);
 At<void*>(loc0, 0x8) = (u8*)a1 + 0x7F5D8;
 u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x0);
 u64 m418;
 void* m416;
 if ((u32)v1 == 0) {
  m418 = v0;
  m416 = self;
 } else {
  u64 v2 = At<u64>((void*)v0, 0x8);
  At<void*>(loc0, 0x48) = (loc68 + 0x60);
  At<void*>(loc0, 0x18) = (loc68 + 0x98);
  At<void*>(loc0, 0x40) = (loc68 + 0x7C);
  At<void*>(loc0, 0x38) = (loc68 + 0xB8);
  At<void*>(loc0, 0x28) = (loc68 + 0xA8);
  At<void*>(loc0, 0x30) = (loc68 + 0xC8);
  u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x258u);
  At<u64>(loc0, 0x0) = t0;
  void* m409;
  u64 l2 = v2;
  u64 l3 = (u64)(u64)(loc68 + 0xA8);
  u64 l4 = (u64)(u64)(loc68 + 0x98);
  u64 l5 = t0;
  for (;;) {
   u32 v3 = At<u32>((void*)l2, 0x2C);
   u64 m401;
   u64 m405;
   u64 m403;
   u64 m404;
   void* m402;
   if (v3 != 0x1u) {
    m401 = l2;
    m405 = l5;
    m403 = l3;
    m404 = l4;
    m402 = self;
   } else {
    u64 v4 = At<u64>(loc0, 0x8);
    At<u64>(loc0, 0x10) = l2;
    At<u64>(loc68, 0x0) = 0x0;
    At<u64>(loc68, 0x8) = 0x0;
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 r0 = Fn_Init6CB36C(v5, l2, (loc68 + 0x0));
    u64 m397;
    u64 m398;
    void* m396;
    if ((((u32)r0 >> 0) & 1) == 0) {
     m397 = l3;
     m398 = l4;
     m396 = self;
    } else {
     u32 v6 = self->mUnk00;
     u32 v7 = self->mUnk04;
     u32 t1 = (u32)(v6 - v7);
     u32 v8 = At<u32>(loc68, 0x0);
     u32 t2 = (u32)(t1 + v8);
     u32 m2;
     if ((s32)t2 < (s32)0x1u) {
      m2 = v8;
     } else {
      Fn_71008D3F4C(self, (u64)t2);
      u32 v9 = At<u32>(loc68, 0x0);
      m2 = v9;
     }
     u64 m392;
     u64 m393;
     if (m2 == 0) {
      m392 = l3;
      m393 = l4;
     } else {
      u64 v10 = At<u64>(loc68, 0x8);
      u64 t3 = (u64)(v10 + (u64)(s64)(s32)m2 * (u64)(s64)(s32)0x258u);
      At<u64>(loc0, 0x20) = t3;
      u64 m385;
      u64 m388;
      u64 l7 = l3;
      u64 l8 = v10;
      u64 l9 = l4;
      for (;;) {
       u64 v11 = (u64)(s32)At<u32>((void*)l8, 0x90);
       At<u64>(loc0, 0x50) = l8;
       u64 m169;
       if ((u32)v11 == 0) {
        At<u64>(loc0, 0x58) = 0x0;
        At<u64>(loc0, 0x60) = 0x0;
        m169 = l8;
       } else {
        u64 v12 = At<u64>((void*)l8, 0x98);
        At<u64>(loc68, 0x20) = v11;
        At<u64>(loc68, 0x28) = v11;
        At<u16>(loc68, 0x38) = 0x100;
        At<u8>(loc68, 0x3A) = 0x0;
        At<u64>(loc68, 0x30) = v12;
        At<u64>(loc68, 0x40) = 0x0;
        At<u64>(loc68, 0x48) = 0x1;
        At<void*>(loc68, 0x10) = G_7101774F80;
        At<u64>(loc68, 0x18) = 0x0;
        u32 v13 = At<u32>((void*)v12, 0x0);
        At<u64>(loc68, 0x18) = 0x4;
        At<u64>(loc68, 0x40) = 0x4;
        At<u64>(loc0, 0x58) = 0x0;
        At<u64>(loc0, 0x60) = 0x0;
        if (!(v13 == 0)) {
         u64 t4 = (u64)(s32)v13;
         u64 t5 = (u64)((u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xA8u);
         u64 r2 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
         At<u64>(loc0, 0x60) = r2;
         At<u32>(loc0, 0x5C) = v13;
         if (!((s32)v13 < (s32)0x1u)) {
          u64 l10 = l7;
          u64 l11 = 0x0;
          u64 l12 = l9;
          for (;;) {
           Fn_7100144F8C((u64)(u64)(loc68 + 0x50), (loc68 + 0x10));
           u64 v14 = At<u64>(loc0, 0x48);
           Fn_7100144F8C(v14, (loc68 + 0x10));
           u32 v15 = (u32)At<u8>(loc68, 0x39);
           At<u32>(loc68, 0xFC) = 0x0;
           u32 m9;
           if (v15 == 0) {
            Fn_CInputStream_Read((loc68 + 0x10), (u64)(u64)(loc68 + 0xFC), 0x4, 0x0);
            u32 v16 = At<u32>(loc68, 0xFC);
            m9 = v16;
           } else {
            u64 v17 = At<u64>(loc68, 0x30);
            u64 v18 = At<u64>(loc68, 0x18);
            u64 t6 = (u64)((u8*)v17) + v18;
            u32 v19 = At<u32>((void*)t6, 0x0);
            u64 v20 = At<u64>(loc68, 0x40);
            At<void*>(loc68, 0x18) = (u8*)v18 + 0x4;
            At<void*>(loc68, 0x40) = (u8*)v20 + 0x4;
            m9 = v19;
           }
           u32 v21 = At<u32>(loc68, 0x48);
           u32 m10;
           if (v21 == 0) {
            u32 t7 = (u32)__builtin_bswap32(m9);
            m10 = t7;
           } else {
            m10 = m9;
           }
           At<u32>(loc68, 0x70) = m10;
           u32 v22 = (u32)At<u8>(loc68, 0x39);
           At<u32>(loc68, 0xFC) = 0x0;
           u32 m26;
           u32 m34;
           u32 m25;
           u32 m33;
           u32 m18;
           u32 m17;
           if (v22 == 0) {
            Fn_CInputStream_Read((loc68 + 0x10), (u64)(u64)(loc68 + 0xFC), 0x4, 0x0);
            u32 v23 = At<u32>(loc68, 0xFC);
            u32 v24 = At<u32>(loc68, 0x48);
            if (!(v24 != 0)) {
             m26 = v23;
             m25 = v24;
             goto tail0;
            }
            m18 = v23;
            m17 = v24;
           } else {
            u64 v25 = At<u64>(loc68, 0x30);
            u64 v26 = At<u64>(loc68, 0x18);
            u64 v27 = At<u64>(loc68, 0x40);
            u64 t8 = (u64)((u8*)v25) + v26;
            u32 v28 = At<u32>((void*)t8, 0x0);
            At<void*>(loc68, 0x18) = (u8*)v26 + 0x4;
            At<void*>(loc68, 0x40) = (u8*)v27 + 0x4;
            if (v21 == 0) {
             m26 = v28;
             m25 = v21;
             goto tail0;
            }
            m18 = v28;
            m17 = v21;
           }
           m34 = m18;
           m33 = m17;
           goto tail1;
           tail0:;
           {
            u32 t9 = (u32)__builtin_bswap32(m26);
            m34 = t9;
            m33 = m25;
           }
           tail1:;
           At<u32>(loc68, 0x74) = m34;
           u32 v29 = (u32)At<u8>(loc68, 0x39);
           At<u32>(loc68, 0xFC) = 0x0;
           u32 m50;
           u32 m58;
           u32 m42;
           if (v29 == 0) {
            Fn_CInputStream_Read((loc68 + 0x10), (u64)(u64)(loc68 + 0xFC), 0x4, 0x0);
            u32 v30 = At<u32>(loc68, 0xFC);
            u32 v31 = At<u32>(loc68, 0x48);
            if (!(v31 != 0)) {
             m50 = v30;
             goto tail2;
            }
            m42 = v30;
           } else {
            u64 v32 = At<u64>(loc68, 0x30);
            u64 v33 = At<u64>(loc68, 0x18);
            u64 v34 = At<u64>(loc68, 0x40);
            u64 t10 = (u64)((u8*)v32) + v33;
            u32 v35 = At<u32>((void*)t10, 0x0);
            At<void*>(loc68, 0x18) = (u8*)v33 + 0x4;
            At<void*>(loc68, 0x40) = (u8*)v34 + 0x4;
            if (m33 == 0) {
             m50 = v35;
             goto tail2;
            }
            m42 = v35;
           }
           m58 = m42;
           goto tail3;
           tail2:;
           {
            u32 t11 = (u32)__builtin_bswap32(m50);
            m58 = t11;
           }
           tail3:;
           u64 v36 = At<u64>(loc0, 0x40);
           At<u32>(loc68, 0x78) = m58;
           Fn_ReadU32x4(v36, (loc68 + 0x10));
           At<u32>(loc68, 0xFC) = 0x0;
           At<void*>(loc68, 0x90) = G_71013BF994;
           u32 v37 = (u32)At<u8>(loc68, 0x39);
           At<u64>((void*)l12, 0x0) = 0x0;
           At<u64>((void*)l12, 0x8) = 0x0;
           u32 m65;
           if (v37 == 0) {
            Fn_CInputStream_Read((loc68 + 0x10), (u64)(u64)(loc68 + 0xFC), 0x4, 0x0);
            u32 v38 = At<u32>(loc68, 0xFC);
            m65 = v38;
           } else {
            u64 v39 = At<u64>(loc68, 0x30);
            u64 v40 = At<u64>(loc68, 0x18);
            u64 t12 = (u64)((u8*)v39) + v40;
            u32 v41 = At<u32>((void*)t12, 0x0);
            u64 v42 = At<u64>(loc68, 0x40);
            At<void*>(loc68, 0x18) = (u8*)v40 + 0x4;
            At<void*>(loc68, 0x40) = (u8*)v42 + 0x4;
            m65 = v41;
           }
           u32 v43 = At<u32>(loc68, 0x48);
           u32 m66;
           if (v43 == 0) {
            u32 t13 = (u32)__builtin_bswap32(m65);
            m66 = t13;
           } else {
            m66 = m65;
           }
           u64 m73;
           if ((s32)m66 < (s32)0x1u) {
            m73 = l10;
           } else {
            u32 t14 = (u32)(m66 + 0x1u);
            u64 t15 = (u64)((u64)t14 + 0x10ull);
            u64 r10 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);
            At<void*>(loc68, 0x90) = (u8*)r10 + 0x10;
            At<u64>(loc68, 0x98) = r10;
            At<u64>((void*)r10, 0x0) = (u64)t14;
            u64 v44 = At<u64>(loc68, 0x98);
            u64 v45 = At<u64>(loc0, 0x28);
            At<u32>((void*)v44, 0x8) = 0x1;
            At<u64>(loc68, 0xA0) = (u64)m66;
            u64 v46 = At<u64>(loc68, 0x90);
            Fn_CInputStream_Read((loc68 + 0x10), v46, (u64)m66, 0x0);
            u64 v47 = At<u64>(loc68, 0x90);
            u64 t16 = (u64)((u8*)v47) + (u64)(u32)m66;
            At<u8>((void*)t16, 0x0) = 0x0;
            m73 = v45;
           }
           Fn_7100144F8C(m73, (loc68 + 0x10));
           u64 v48 = At<u64>(loc0, 0x38);
           Fn_7100144F8C(v48, (loc68 + 0x10));
           u64 v49 = At<u64>(loc0, 0x30);
           Fn_ReadTransform34(v49, (loc68 + 0x10));
           u32 v50 = At<u32>(loc0, 0x58);
           u32 v51 = At<u32>(loc0, 0x5C);
           u32 m111;
           u64 m110;
           u64 m112;
           if ((s32)v50 >= (s32)v51) {
            u32 t17 = (u32)(v51 << 1);
            u32 t18 = (u32)((v51 == 0x0u) ? 0x4u : t17);
            u32 m106;
            u64 m107;
            if (v51 >= t18) {
             m106 = v50;
             m107 = l12;
            } else {
             u64 t19 = (u64)((u64)(s64)(s32)t18 * (u64)(s64)(s32)0xA8u);
             u64 r15 = Fn__ZnamPKcPv(t19, G_71013B3A56, 0x0);
             u64 v52 = At<u64>(loc0, 0x60);
             u64 m96;
             u64 m98;
             u64 m103;
             u64 m94;
             if (v50 != 0) {
              u64 t20 = (u64)(s32)v50;
              u64 t21 = (u64)(v52 + (u64)(s64)(s32)(u32)t20 * (u64)(s64)(s32)0xA8u);
              u64 l13 = r15;
              u64 l14 = v52;
              for (;;) {
               Fn_memcpy(l13, l14, 0x3C, 0x0, 0x0, 0x0, 0x0);
               u64 v53 = At<u64>((void*)l14, 0x40);
               At<u64>((void*)l13, 0x40) = v53;
               u64 v54 = At<u64>((void*)l14, 0x48);
               At<u64>((void*)l13, 0x48) = v54;
               u64 v55 = At<u64>((void*)l14, 0x50);
               At<u64>((void*)l13, 0x50) = v55;
               At<u64>((void*)l14, 0x50) = 0x0;
               At<void*>((void*)l14, 0x40) = G_71013BF994;
               At<u64>((void*)l14, 0x48) = 0x0;
               Fn_memcpy((u64)((u64)l13 + 0x58), (u64)((u64)l14 + 0x58), 0x50, 0x0, 0x0, 0x0, 0x0);
               if ((u64)((u64)l14 + 0xA8) != t21) {
                u64 nl13 = (u64)((u64)l13 + 0xA8);
                u64 nl14 = (u64)((u64)l14 + 0xA8);
                l13 = nl13;
                l14 = nl14;
                continue;
               } else {
                break;
               }
              }
              u64 l16 = v52;
              for (;;) {
               u64 v56 = At<u64>((void*)l16, 0x48);
               if (v56 != 0) {
                u32 m83;
                u32 t22 = __atomic_fetch_sub((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m83 = (u32)(t22 != 0x1u);
                if (!(m83 != 0)) {
                 u64 v57 = At<u64>((void*)l16, 0x48);
                 if (!(v57 == 0)) {
                  HeapFree((void*)v57);
                 }
                }
               }
               if ((u64)((u64)l16 + 0xA8) == t21) {
                break;
               } else {
                u64 nl16 = (u64)((u64)l16 + 0xA8);
                l16 = nl16;
                continue;
               }
              }
              u64 v64 = At<u64>(loc0, 0x60);
              u64 v65 = At<u64>(loc0, 0x18);
              if (!(v64 == 0)) {
               m96 = v64;
               m98 = v65;
               goto tail4;
              }
              m94 = v65;
             } else {
              if (v52 != 0) {
               m96 = v52;
               m98 = l12;
               goto tail4;
              }
              m94 = l12;
             }
             m103 = m94;
             goto tail5;
             tail4:;
             {
              HeapFree((void*)m96);
              m103 = m98;
             }
             tail5:;
             u32 v72 = At<u32>(loc0, 0x58);
             At<u64>(loc0, 0x60) = r15;
             At<u32>(loc0, 0x5C) = t18;
             m106 = v72;
             m107 = m103;
            }
            u64 v73 = At<u64>(loc0, 0x28);
            m111 = m106;
            m110 = v73;
            m112 = m107;
           } else {
            m111 = v50;
            m110 = m73;
            m112 = l12;
           }
           u64 v74 = At<u64>(loc0, 0x60);
           u32 t36 = (u32)(m111 + 0x1u);
           At<u32>(loc0, 0x58) = t36;
           u64 t37 = (u64)(v74 + (u64)(s64)(s32)m111 * (u64)(s64)(s32)0xA8u);
           Fn_memcpy(t37, (u64)(u64)(loc68 + 0x50), 0x3C, 0x0, 0x0, 0x0, 0x0);
           u64 v75 = At<u64>(loc68, 0x90);
           u64 t38 = (u64)(t37 + 0x58ull);
           At<u64>((void*)t37, 0x40) = v75;
           u64 v76 = At<u64>(loc68, 0x98);
           At<u64>((void*)t37, 0x48) = v76;
           u64 v77 = At<u64>(loc68, 0xA0);
           At<u64>((void*)t37, 0x50) = v77;
           At<void*>(loc68, 0x90) = G_71013BF994;
           At<u64>((void*)m112, 0x0) = 0x0;
           At<u64>((void*)m112, 0x8) = 0x0;
           Fn_memcpy(t38, m110, 0x50, 0x0, 0x0, 0x0, 0x0);
           u64 v78 = At<u64>(loc68, 0x98);
           if (v78 != 0) {
            u32 m115;
            u32 t39 = __atomic_fetch_sub((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m115 = (u32)(t39 != 0x1u);
            if (!(m115 != 0)) {
             u64 v79 = At<u64>(loc68, 0x98);
             if (!(v79 == 0)) {
              HeapFree((void*)v79);
             }
            }
           }
           u32 t48 = (u32)((u32)l11 + 0x1u);
           if (t48 != v13) {
            u64 nl10 = m110;
            u64 nl11 = (u64)t48;
            u64 nl12 = m112;
            l10 = nl10;
            l11 = nl11;
            l12 = nl12;
            continue;
           } else {
            break;
           }
          }
         }
        }
        u64 v86 = At<u64>(loc0, 0x50);
        At<void*>(loc68, 0x10) = G_71017737E0;
        u32 v87 = (u32)At<u8>(loc68, 0x38);
        if (v87 != 0) {
         u32 v88 = (u32)At<u8>(loc68, 0x3A);
         u64 v89 = At<u64>(loc68, 0x30);
         if (v88 != 0) {
          Fn_71000FBF14(v89);
         } else {
          if (!(v89 == 0)) {
           HeapFree((void*)v89);
          }
         }
        }
        m169 = v86;
       }
       u64 v96 = (u64)(s32)self->mUnk00;
       u64 v97 = self->mUnk08;
       u64 m201;
       if ((s32)(u32)v96 < (s32)0x1u) {
        m201 = v97;
       } else {
        u32 v98 = At<u32>((void*)m169, 0x0);
        u64 t54 = (u64)(v96 & 0xFFFFFFFFFFFFFFFull);
        u32 v99 = (u32)At<u16>((void*)m169, 0x4);
        u32 v100 = (u32)At<u16>((void*)m169, 0x6);
        u32 v101 = (u32)At<u8>((void*)m169, 0x8);
        u32 v102 = (u32)At<u8>((void*)m169, 0x9);
        u32 v103 = (u32)At<u8>((void*)m169, 0xA);
        u32 v104 = (u32)At<u8>((void*)m169, 0xB);
        u32 v105 = (u32)At<u8>((void*)m169, 0xC);
        u32 v106 = (u32)At<u8>((void*)m169, 0xD);
        u32 v107 = (u32)At<u8>((void*)m169, 0xE);
        u32 v108 = (u32)At<u8>((void*)m169, 0xF);
        u64 m196;
        u64 l17 = v97;
        u64 l18 = t54;
        for (;;) {
         u64 t55 = (u64)(l18 >> 1);
         u64 t56 = (u64)(l17 + (t55 << 4));
         u32 v109 = At<u32>((void*)t56, 0x0);
         u32 m189;
         u64 m192;
         u64 m193;
         if (v109 != v98) {
          m189 = (u32)(v109 >= v98);
          goto tail6;
         }
         {
          u32 v110 = (u32)At<u16>((void*)t56, 0x4);
          u64 m185;
          u64 m186;
          if (v110 != v99) {
           m189 = (u32)(v110 >= v99);
           goto tail6;
          }
          {
           u32 v111 = (u32)At<u16>((void*)t56, 0x6);
           if (!(v111 == v100)) {
            m189 = (u32)(v111 >= v100);
            goto tail6;
           }
           u32 v112 = (u32)At<u8>((void*)t56, 0x8);
           if (v112 < v101) {
            goto tail9;
           }
           {
            if (!(v112 > v101)) {
             u32 v113 = (u32)At<u8>((void*)t56, 0x9);
             if (v113 < v102) {
              goto tail9;
             }
             if (!(v113 > v102)) {
              u32 v114 = (u32)At<u8>((void*)t56, 0xA);
              if (v114 < v103) {
               goto tail9;
              }
              if (!(v114 > v103)) {
               u32 v115 = (u32)At<u8>((void*)t56, 0xB);
               if (v115 < v104) {
                goto tail9;
               }
               if (!(v115 > v104)) {
                u32 v116 = (u32)At<u8>((void*)t56, 0xC);
                u32 m175;
                if (v116 < v105) {
                 goto tail9;
                }
                {
                 if (!(v116 > v105)) {
                  u32 v117 = (u32)At<u8>((void*)t56, 0xD);
                  if (v117 < v106) {
                   goto tail9;
                  }
                  if (!(v117 > v106)) {
                   u32 v118 = (u32)At<u8>((void*)t56, 0xE);
                   if (v118 < v107) {
                    goto tail9;
                   }
                   if (!(v118 > v107)) {
                    u32 v119 = (u32)At<u8>((void*)t56, 0xF);
                    u32 t57 = (u32)((v119 < v108) ? 1 : 0);
                    u32 t58 = (u32)((v119 != v108) ? 1 : 0);
                    if (!(t58 == 0)) {
                     m175 = t57;
                     goto tail13;
                    }
                   }
                  }
                 }
                 goto tail16;
                }
                tail13:;
                {
                 if (m175 != 0) {
                  goto tail7;
                 }
                }
                tail16:;
               }
              }
             }
            }
            goto tail17;
           }
           tail9:;
           {
            if (0x1u != 0) {
             if (0x1u != 0) {
              goto tail7;
             }
            }
           }
           tail17:;
           m185 = t55;
           m186 = l17;
           goto tail18;
          }
          tail7:;
          {
           u64 t59 = (u64)(~t55);
           u64 t60 = (u64)(t56 + 0x10ull);
           u64 t61 = (u64)(l18 + t59);
           m185 = t61;
           m186 = t60;
          }
          tail18:;
          m192 = m185;
          m193 = m186;
          goto tail19;
         }
         tail6:;
         {
          u64 m190;
          u64 m191;
          if (m189 != 0) {
           m190 = t55;
           m191 = l17;
          } else {
           u64 t62 = (u64)(~t55);
           u64 t63 = (u64)(t56 + 0x10ull);
           u64 t64 = (u64)(l18 + t62);
           m190 = t64;
           m191 = t63;
          }
          m192 = m190;
          m193 = m191;
         }
         tail19:;
         if ((s64)m192 > (s64)0x0ull) {
          u64 nl17 = m193;
          u64 nl18 = m192;
          l17 = nl17;
          l18 = nl18;
          continue;
         } else {
          m196 = m193;
          break;
         }
        }
        m201 = m196;
       }
       u64 v120 = (u64)(s32)self->mUnk04;
       u64 t65 = (u64)(m201 - v97);
       u64 v121 = self->mUnk18;
       u64 t66 = (u64)((s64)t65 >> 4);
       if ((u64)((u64)v96 + 0x1) > v120) {
        u32 t67 = (u32)((u32)v120 << 1);
        u32 t68 = (u32)(((u32)v120 == 0x0u) ? 0x4u : t67);
        u64 t69 = (u64)(s32)t68;
        u64 l19 = t69;
        for (;;) {
         u64 t70 = (u64)(l19 << 1);
         if (l19 < (u64)((u64)v96 + 0x1)) {
          l19 = t70;
          continue;
         } else {
          break;
         }
        }
        u64 t71 = (u64)(l19 << 4);
        u64 m206;
        u64 m204;
        u64 m205;
        if (t71 == 0) {
         m206 = t65;
         m204 = t66;
         m205 = 0x0;
        } else {
         u64 r25 = Fn__ZnamPKcPv(t71, G_71013B3A56, 0x0);
         u64 v122 = self->mUnk08;
         u64 t72 = (u64)(m201 - v122);
         u64 t73 = (u64)((s64)t72 >> 4);
         m206 = t72;
         m204 = t73;
         m205 = r25;
        }
        u64 m210;
        if ((s64)m206 < (s64)0x1ull) {
         m210 = 0x0;
        } else {
         u64 t74 = (u64)(((s64)m204 > (s64)0x1ull) ? m204 : 0x0ull + 1);
         u64 t75 = (u64)(t74 << 4);
         u64 l20 = 0x0;
         for (;;) {
          u64 v123 = self->mUnk08;
          u64 t76 = (u64)(m205 + l20);
          u64 t77 = (u64)(v123 + l20);
          u64 v124 = At<u64>((void*)t77, 0x0);
          u64 v125 = At<u64>((void*)t77, 0x8);
          At<u64>((void*)t76, 0x0) = v124;
          At<u64>((void*)t76, 0x8) = v125;
          if (t75 != (u64)((u64)l20 + 0x10)) {
           l20 = (u64)((u64)l20 + 0x10);
           continue;
          } else {
           break;
          }
         }
         m210 = t74;
        }
        u64 v126 = At<u64>(loc0, 0x50);
        u64 t78 = (u64)&((Stride<16>*)(m205))[m210];
        u64 v127 = At<u64>((void*)v126, 0x0);
        u64 v128 = At<u64>((void*)v126, 0x8);
        At<u64>((void*)t78, 0x0) = v127;
        At<u64>((void*)t78, 0x8) = v128;
        u64 v129 = (u64)(s32)self->mUnk00;
        if (!(m204 >= v129)) {
         u64 t79 = (u64)(m204 << 4);
         u64 t80 = (u64)(t78 + 0x10ull);
         u64 l21 = m204;
         u64 l22 = t79;
         u64 l23 = t80;
         for (;;) {
          u64 v130 = self->mUnk08;
          u64 t81 = (u64)(v130 + l22);
          u64 v131 = At<u64>((void*)t81, 0x0);
          u64 v132 = At<u64>((void*)t81, 0x8);
          At<u64>((void*)l23, 0x0) = v131;
          At<u64>((void*)l23, 0x8) = v132;
          u64 v133 = (u64)(s32)self->mUnk00;
          if ((u64)((u64)l21 + 0x1) < v133) {
           u64 nl21 = (u64)((u64)l21 + 0x1);
           u64 nl22 = (u64)((u64)l22 + 0x10);
           u64 nl23 = (u64)((u64)l23 + 0x10);
           l21 = nl21;
           l22 = nl22;
           l23 = nl23;
           continue;
          } else {
           break;
          }
         }
        }
        u64 v134 = self->mUnk08;
        if (v134 != 0) {
         HeapFree((void*)v134);
        }
        self->mUnk08 = m205;
        self->mUnk04 = (u32)l19;
       } else {
        u64 t87 = (u64)(~t66);
        if (!((s64)(u64)(t87 + v96) < 0)) {
         u64 t88 = (u64)(t66 - v96);
         u64 t89 = (u64)(v96 << 4);
         u64 l24 = t88;
         u64 l25 = t89;
         for (;;) {
          u64 v141 = self->mUnk08;
          u64 t90 = (u64)(v97 + l25);
          u64 t91 = (u64)(l24 + 0x1ull);
          u64 t92 = (u64)(v141 + l25);
          u64 v142 = At<u64>((void*)t92, -0x10);
          u64 v143 = At<u64>((void*)t92, -0x8);
          At<u64>((void*)t90, 0x0) = v142;
          At<u64>((void*)t90, 0x8) = v143;
          if (!((u64)(l24 + 0x1ull) < l24)) {
           u64 nl24 = t91;
           u64 nl25 = (u64)((u64)l25 - 0x10);
           l24 = nl24;
           l25 = nl25;
           continue;
          } else {
           break;
          }
         }
        }
        u64 t93 = (u64)(v97 + (t66 << 4));
        u64 v144 = At<u64>((void*)m169, 0x0);
        u64 v145 = At<u64>((void*)m169, 0x8);
        At<u64>((void*)t93, 0x0) = v144;
        At<u64>((void*)t93, 0x8) = v145;
       }
       u64 t94 = (u64)(t65 & 0xFFFFFFFFFFFFFFF0ull);
       u64 v146 = self->mUnk18;
       u64 t95 = (u64)(v121 + t94);
       u32 v147 = self->mUnk00;
       u32 t96 = (u32)(v147 + 0x1u);
       self->mUnk00 = t96;
       u64 v148 = (u64)(s32)self->mUnk10;
       u64 v149 = (u64)(s32)self->mUnk14;
       u64 m378;
       u64 m351;
       u64 m381;
       if ((u64)((u64)v148 + 0x1) > v149) {
        u32 t97 = (u32)((u32)v149 << 1);
        u32 t98 = (u32)(((u32)v149 == 0x0u) ? 0x4u : t97);
        u64 t99 = (u64)(s32)t98;
        u64 l26 = t99;
        for (;;) {
         u64 t100 = (u64)(l26 << 1);
         if (l26 < (u64)((u64)v148 + 0x1)) {
          l26 = t100;
          continue;
         } else {
          break;
         }
        }
        u64 t101 = (u64)(l26 << 4);
        u64 m233;
        u64 m232;
        if (t101 == 0) {
         m233 = v146;
         m232 = 0x0;
        } else {
         u64 r27 = Fn__ZnamPKcPv(t101, G_71013B3A56, 0x0);
         u64 v150 = self->mUnk18;
         m233 = v150;
         m232 = r27;
        }
        u64 t102 = (u64)(t95 - m233);
        u64 t103 = (u64)((s64)t102 >> 4);
        u64 m241;
        if ((s64)t102 < (s64)0x1ull) {
         m241 = 0x0;
        } else {
         u64 t104 = (u64)(((s64)t103 > (s64)0x1ull) ? t103 : 0x0ull + 1);
         u64 t105 = (u64)(t104 << 4);
         u64 l28 = 0x0;
         for (;;) {
          u64 v151 = self->mUnk18;
          u64 t106 = (u64)(m232 + l28);
          u64 t107 = (u64)(v151 + l28);
          Fn_7100D309D0(t106, t107, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6));
          if (t105 != (u64)((u64)l28 + 0x10)) {
           u64 nl28 = (u64)((u64)l28 + 0x10);
           l28 = nl28;
           continue;
          } else {
           break;
          }
         }
         m241 = t104;
        }
        u64 t108 = (u64)&((Stride<16>*)(m232))[m241];
        Fn_7100D30AC0(t108, (loc0 + 0x58), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6));
        u64 v152 = (u64)(s32)self->mUnk10;
        u64 v153 = At<u64>(loc0, 0x18);
        u64 m260;
        if (t103 >= v152) {
         m260 = v152;
        } else {
         u64 t109 = (u64)(t103 << 4);
         u64 t110 = (u64)(t108 + 0x10ull);
         u64 m250;
         u64 l29 = t110;
         u64 l30 = t103;
         u64 l31 = t109;
         for (;;) {
          u64 v154 = self->mUnk18;
          u64 t111 = (u64)(v154 + l31);
          Fn_7100D309D0(l29, t111, 0x0, 0x0, 0x0, 0x0, 0x0);
          u64 v155 = (u64)(s32)self->mUnk10;
          if ((u64)((u64)l30 + 0x1) < v155) {
           u64 nl29 = (u64)((u64)l29 + 0x10);
           u64 nl30 = (u64)((u64)l30 + 0x1);
           u64 nl31 = (u64)((u64)l31 + 0x10);
           l29 = nl29;
           l30 = nl30;
           l31 = nl31;
           continue;
          } else {
           m250 = v155;
           break;
          }
         }
         m260 = m250;
        }
        u64 t112 = (u64)(v146 + (m260 << 4));
        Fn_71008D4030(v146, t112);
        u64 v156 = self->mUnk18;
        if (v156 != 0) {
         HeapFree((void*)v156);
        }
        self->mUnk18 = m232;
        self->mUnk14 = (u32)l26;
        m351 = v153;
        goto tail20;
       }
       {
        u64 t118 = (u64)(t95 - v146);
        u64 t119 = (u64)((s64)t118 >> 4);
        u64 t120 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t118 >> 4));
        u64 t121 = (u64)(v146 + (t119 << 4));
        u64 t122 = (u64)(t120 + v148);
        if (!((s64)(u64)(t120 + v148) < 0)) {
         u64 t123 = (u64)(t121 + 0x10ull);
         u64 l33 = t122;
         for (;;) {
          u64 v163 = self->mUnk18;
          u64 t124 = (u64)(l33 + t119);
          u64 t125 = (u64)(t123 + (l33 << 4));
          u64 t126 = (u64)(v163 + (t124 << 4));
          u32 v164 = At<u32>((void*)t126, 0x0);
          At<u32>((void*)t125, 0x0) = v164;
          u64 v165 = (u64)(s32)At<u32>((void*)t126, 0x4);
          At<u32>((void*)t125, 0x4) = (u32)v165;
          At<u64>((void*)t125, 0x8) = 0x0;
          u32 v166 = At<u32>((void*)t126, 0x0);
          u32 v167 = At<u32>((void*)t126, 0x4);
          u32 t127 = (u32)(v166 | v167);
          if (!(t127 == 0)) {
           u64 m274;
           u32 m275;
           if ((u32)v165 == 0) {
            m274 = 0x0;
            m275 = v164;
           } else {
            u64 t128 = (u64)((u64)(s64)(s32)(u32)v165 * (u64)(s64)(s32)0xA8u);
            u64 r33 = Fn__ZnamPKcPv(t128, G_71013B3A56, 0x0);
            u32 v168 = At<u32>((void*)t125, 0x0);
            m274 = r33;
            m275 = v168;
           }
           At<u64>((void*)t125, 0x8) = m274;
           if (!(m275 == 0)) {
            u64 v169 = At<u64>((void*)t126, 0x8);
            u64 t129 = (u64)(s32)m275;
            u64 l35 = v169;
            u64 l36 = t129;
            u64 l37 = m274;
            for (;;) {
             Fn_memcpy(l37, l35, 0x3C, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6));
             u64 v170 = At<u64>((void*)l35, 0x40);
             At<u64>((void*)l37, 0x40) = v170;
             u64 v171 = At<u64>((void*)l35, 0x48);
             At<u64>((void*)l37, 0x48) = v171;
             u64 v172 = At<u64>((void*)l35, 0x50);
             At<u64>((void*)l37, 0x50) = v172;
             if (!(v171 == 0)) {
              __atomic_add_fetch((u32*)((u8*)v171 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             }
             Fn_memcpy((u64)((u64)l37 + 0x58), (u64)((u64)l35 + 0x58), 0x50, 0x0, 0x0, 0x0, 0x0);
             u64 t134 = (u64)(l36 - 0x1ull);
             if (l36 != 0x1ull) {
              u64 nl35 = (u64)((u64)l35 + 0xA8);
              u64 nl36 = t134;
              u64 nl37 = (u64)((u64)l37 + 0xA8);
              l35 = nl35;
              l36 = nl36;
              l37 = nl37;
              continue;
             } else {
              break;
             }
            }
           }
          }
          u64 t135 = (u64)(t121 + (l33 << 4));
          u64 t136 = (u64)(l33 << 4);
          u64 t137 = (u64)((u8*)t121) + t136;
          u64 v173 = (u64)(s32)At<u32>((void*)t137, 0x0);
          u64 v174 = At<u64>((void*)t135, 0x8);
          u64 m306;
          if ((u32)v173 == 0) {
           m306 = v174;
          } else {
           u64 t138 = (u64)(v174 + (u64)(s64)(s32)(u32)v173 * (u64)(s64)(s32)0xA8u);
           u64 l39 = v174;
           for (;;) {
            u64 v175 = At<u64>((void*)l39, 0x48);
            if (v175 != 0) {
             u32 m296;
             u32 t139 = __atomic_fetch_sub((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m296 = (u32)(t139 != 0x1u);
             if (!(m296 != 0)) {
              u64 v176 = At<u64>((void*)l39, 0x48);
              if (!(v176 == 0)) {
               HeapFree((void*)v176);
              }
             }
            }
            if ((u64)((u64)l39 + 0xA8) != t138) {
             u64 nl39 = (u64)((u64)l39 + 0xA8);
             l39 = nl39;
             continue;
            } else {
             break;
            }
           }
           u64 v183 = At<u64>((void*)t135, 0x8);
           m306 = v183;
          }
          if (m306 != 0) {
           HeapFree((void*)m306);
          }
          if ((s64)l33 > (s64)0x0ull) {
           u64 nl33 = (u64)((u64)l33 - 0x1);
           l33 = nl33;
           continue;
          } else {
           break;
          }
         }
        }
        u32 v190 = At<u32>(loc0, 0x58);
        u32 v191 = At<u32>(loc0, 0x5C);
        u64 t153 = (u64)(s32)v191;
        u32 t154 = (u32)(v190 | (u32)t153);
        At<u32>((void*)t121, 0x0) = v190;
        At<u32>((void*)t121, 0x4) = (u32)t153;
        At<u64>((void*)t121, 0x8) = 0x0;
        u64 m338;
        u64 m343;
        u64 m337;
        u64 m344;
        if (t154 == 0) {
         u32 v192 = self->mUnk10;
         u32 t155 = (u32)(v192 + 0x1u);
         u64 v193 = At<u64>(loc0, 0x60);
         u64 v194 = At<u64>(loc0, 0x18);
         self->mUnk10 = t155;
         m338 = v193;
         m337 = v194;
         goto tail21;
        } else {
         u64 v195 = At<u64>(loc0, 0x18);
         u64 m320;
         u32 m321;
         if ((u32)t153 == 0) {
          m320 = 0x0;
          m321 = v190;
         } else {
          u64 t156 = (u64)((u64)(s64)(s32)(u32)t153 * (u64)(s64)(s32)0xA8u);
          u64 r38 = Fn__ZnamPKcPv(t156, G_71013B3A56, 0x0);
          u32 v196 = At<u32>((void*)t121, 0x0);
          m320 = r38;
          m321 = v196;
         }
         At<u64>((void*)t121, 0x8) = m320;
         if (!(m321 == 0)) {
          u64 v197 = At<u64>(loc0, 0x60);
          u64 t157 = (u64)(s32)m321;
          u64 l41 = v197;
          u64 l42 = t157;
          u64 l43 = m320;
          for (;;) {
           Fn_memcpy(l43, l41, 0x3C, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6));
           u64 v198 = At<u64>((void*)l41, 0x40);
           At<u64>((void*)l43, 0x40) = v198;
           u64 v199 = At<u64>((void*)l41, 0x48);
           At<u64>((void*)l43, 0x48) = v199;
           u64 v200 = At<u64>((void*)l41, 0x50);
           At<u64>((void*)l43, 0x50) = v200;
           if (!(v199 == 0)) {
            __atomic_add_fetch((u32*)((u8*)v199 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           }
           Fn_memcpy((u64)((u64)l43 + 0x58), (u64)((u64)l41 + 0x58), 0x50, 0x0, 0x0, 0x0, 0x0);
           u64 t162 = (u64)(l42 - 0x1ull);
           if (l42 != 0x1ull) {
            u64 nl41 = (u64)((u64)l41 + 0xA8);
            u64 nl42 = t162;
            u64 nl43 = (u64)((u64)l43 + 0xA8);
            l41 = nl41;
            l42 = nl42;
            l43 = nl43;
            continue;
           } else {
            break;
           }
          }
         }
         m351 = v195;
         goto tail20;
        }
        tail21:;
        {
         u64 v201 = At<u64>(loc0, 0x28);
         if (!(m338 == 0)) {
          HeapFree((void*)m338);
         }
         m343 = v201;
         m344 = m337;
        }
        m378 = m343;
        m381 = m344;
        goto tail23;
       }
       tail20:;
       {
        u32 v208 = self->mUnk10;
        u32 t168 = (u32)(v208 + 0x1u);
        u64 v209 = (u64)(s32)At<u32>(loc0, 0x58);
        u64 v210 = At<u64>(loc0, 0x60);
        self->mUnk10 = t168;
        u64 m370;
        u64 m369;
        u64 m374;
        u64 m365;
        if ((u32)v209 == 0) {
         u64 v211 = At<u64>(loc0, 0x28);
         if (!(v210 == 0)) {
          m370 = v210;
          m369 = v211;
          goto tail24;
         }
         m365 = v211;
        } else {
         u64 v212 = At<u64>(loc0, 0x28);
         u64 t169 = (u64)(v210 + (u64)(s64)(s32)(u32)v209 * (u64)(s64)(s32)0xA8u);
         u64 l45 = v210;
         for (;;) {
          u64 v213 = At<u64>((void*)l45, 0x48);
          if (v213 != 0) {
           u32 m355;
           u32 t170 = __atomic_fetch_sub((u32*)((u8*)v213 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m355 = (u32)(t170 != 0x1u);
           if (!(m355 != 0)) {
            u64 v214 = At<u64>((void*)l45, 0x48);
            if (!(v214 == 0)) {
             HeapFree((void*)v214);
            }
           }
          }
          if ((u64)((u64)l45 + 0xA8) != t169) {
           u64 nl45 = (u64)((u64)l45 + 0xA8);
           l45 = nl45;
           continue;
          } else {
           break;
          }
         }
         u64 v221 = At<u64>(loc0, 0x60);
         if (!(v221 == 0)) {
          m370 = v221;
          m369 = v212;
          goto tail24;
         }
         m365 = v212;
        }
        m374 = m365;
        goto tail25;
        tail24:;
        {
         HeapFree((void*)m370);
         m374 = m369;
        }
        tail25:;
        m378 = m374;
        m381 = m351;
       }
       tail23:;
       u64 v228 = At<u64>(loc0, 0x50);
       u64 v229 = At<u64>(loc0, 0x20);
       if ((u64)((u64)v228 + 0x258) != v229) {
        u64 nl7 = m378;
        u64 nl8 = (u64)((u64)v228 + 0x258);
        u64 nl9 = m381;
        l7 = nl7;
        l8 = nl8;
        l9 = nl9;
        continue;
       } else {
        m385 = m378;
        m388 = m381;
        break;
       }
      }
      m392 = m385;
      m393 = m388;
     }
     m397 = m392;
     m398 = m393;
     m396 = self;
    }
    Fn_71007B2C8C((loc68 + 0x0));
    u64 v230 = At<u64>(loc0, 0x10);
    u64 v231 = At<u64>(loc0, 0x0);
    m401 = v230;
    m405 = v231;
    m403 = m397;
    m404 = m398;
    m402 = m396;
   }
   if ((u64)((u64)m401 + 0x258) != m405) {
    u64 nl2 = (u64)((u64)m401 + 0x258);
    u64 nl3 = m403;
    u64 nl4 = m404;
    u64 nl5 = m405;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    continue;
   } else {
    m409 = m402;
    break;
   }
  }
  u64 v232 = At<u64>(loc0, 0x8);
  u64 v233 = At<u64>((void*)v232, 0x0);
  m418 = v233;
  m416 = m409;
 }
 u32 v234 = At<u32>((void*)m418, 0x20);
 if (!(v234 == 0)) {
  u64 v235 = At<u64>((void*)m418, 0x28);
  u32 v236 = At<u32>((void*)v235, 0x0);
  u32 v237 = At<u32>((void*)v235, 0x4);
  if (!((v236 == 0x3452504Du) ? v237 != 0x0u : 1)) {
   u32 v238 = At<u32>((void*)v235, 0x8);
   At<u32>((void*)m416, 0x28) = v238;
  }
 }
}
