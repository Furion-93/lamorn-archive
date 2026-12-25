// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BBE10[] __asm__("g_71017BBE10");
u64 Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
u64 Fn_CInputStream_ReadBuffered(void*, u32, u32) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn__ZnamPKcPv(u32, void*, u64) __asm__("_ZnamPKcPv");
Floats4f Fn_memset(void*, int, u32) __asm__("memset");

struct ObjBB7190 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x1];
 u8 mUnk29;  // 0x29
 u8 mPad2A[0xE];
 u32 mUnk38;  // 0x38
};

u64 InitBB7190(ObjBB7190* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BB7190
u64 InitBB7190(ObjBB7190* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0xA0];
 u64 v0 = At<u64>(a1, 0x8);
 u64 m3;
 if (v0 != 0) {
  goto tail0;  // cold
 }
 {
  u64 v1 = At<u64>(a1, 0x0);
  if (v1 == 0) {
   goto tail0;  // warm 1
  }
  u64 v2 = At<u64>((void*)v1, 0x10);
  u64 v3 = At<u64>((void*)v1, 0x18);
  u64 t0 = (u64)(v2 - v3);
  if (t0 < 0x1E8ull) {
   goto tail0;  // warm 1
  }
  u64 v4 = At<u64>((void*)v1, 0x8);
  u64 t1 = (u64)(v4 + v3);
  u64 t2 = (u64)(t1 + 0x7ull);
  u64 t3 = (u64)(v3 - t1);
  u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
  u64 t5 = (u64)(t4 + t3);
  u64 t6 = (u64)(t5 + 0x1E8ull);
  At<u64>((void*)v1, 0x18) = t6;
  At<u64>(a1, 0x8) = t4;
  m3 = t4;
  goto tail2;
 }
 tail0:;
 {
  u64 r0 = Fn__ZnamPKcPv(0x1E8, G_71013B3A56, 0x0);
  m3 = r0;
 }
 tail2:;
 At<void*>((void*)m3, 0x0) = G_71017BBE10;
 At<u64>((void*)m3, 0x8) = 0xFFFFFFFF9C363C0A;
 At<u32>((void*)m3, 0x10) = 0x8;
 At<void*>(frame, 0x20) = (u8*)m3 + 0x14;
 Fn_memset((u8*)m3 + 0x14, 0xFF, 0x44);
 At<u32>((void*)m3, 0x58) = 0x8;
 At<void*>(frame, 0x18) = (u8*)m3 + 0x5C;
 Fn_memset((u8*)m3 + 0x5C, 0xFF, 0x44);
 At<u32>((void*)m3, 0xA0) = 0x8;
 At<void*>(frame, 0x10) = (u8*)m3 + 0xA4;
 Fn_memset((u8*)m3 + 0xA4, 0xFF, 0x44);
 At<u32>((void*)m3, 0xE8) = 0x8;
 At<void*>(frame, 0x8) = (u8*)m3 + 0xEC;
 Fn_memset((u8*)m3 + 0xEC, 0xFF, 0x44);
 At<u32>((void*)m3, 0x130) = 0x8;
 At<void*>(frame, 0x0) = (u8*)m3 + 0x134;
 Floats4f r5 = Fn_memset((u8*)m3 + 0x134, 0xFF, 0x44);
 u64 xj5_0 = JUNK_X(0);
 At<u32>((void*)m3, 0x178) = 0x8;
 At<u64>((void*)m3, 0x17C) = 0xFFFFFFFFFFFFFFFF;
 At<u64>((void*)m3, 0x184) = 0xFFFFFFFFFFFFFFFF;
 At<u16>(frame, 0x58) = 0x0;
 At<u64>((void*)m3, 0x18C) = 0xFFFFFFFFFFFFFFFF;
 At<u64>((void*)m3, 0x194) = 0xFFFFFFFFFFFFFFFF;
 At<u64>((void*)m3, 0x19C) = 0xFFFFFFFFFFFFFFFF;
 At<u64>((void*)m3, 0x1A4) = 0xFFFFFFFFFFFFFFFF;
 At<u64>((void*)m3, 0x1AC) = 0xFFFFFFFFFFFFFFFF;
 At<u64>((void*)m3, 0x1B4) = 0xFFFFFFFFFFFFFFFF;
 At<u64>((void*)m3, 0x1BC) = 0x3E8000003D800000;
 At<u64>((void*)m3, 0x1C4) = 0x3FB33333;
 At<u64>((void*)m3, 0x1CC) = 0x3FCCCCCD;
 At<u64>((void*)m3, 0x1D4) = 0x3FCCCCCD;
 At<u64>((void*)m3, 0x1DC) = 0x13E4CCCCD;
 At<u16>((void*)m3, 0x1E4) = 0x100;
 At<u8>((void*)m3, 0x1E6) = 0x1;
 u32 v5 = (u32)self->mUnk29;
 u32 m10;
 u64 m8;
 if (v5 == 0) {
  u64 r6 = Fn_CInputStream_Read(self, (frame + 0x58), 0x2, 0x0);  // warm 1
  u32 v6 = (u32)At<u16>(frame, 0x58);  // warm 1
  m10 = v6;  // warm 1
  m8 = r6;  // warm 1
 } else {
  u64 v7 = self->mUnk20;
  u64 v8 = At<u64>(self, 0x8);
  u64 t7 = (u64)((u8*)v7) + v8;
  u32 v9 = (u32)At<u16>((void*)t7, 0x0);
  At<void*>(self, 0x8) = (u8*)v8 + 0x2;
  u64 v10 = At<u64>(self, 0x30);
  At<void*>(self, 0x30) = (u8*)v10 + 0x2;
  m10 = v9;
  m8 = xj5_0;
 }
 u32 v11 = self->mUnk38;
 u32 m11;
 if (v11 == 0) {
  u32 t8 = (u32)(u32)(((m10 >> 8) & 0x00FF00FF) | ((m10 & 0x00FF00FF) << 8));  // warm 1
  m11 = t8;  // warm 1
 } else {
  m11 = m10;
 }
 if (!(m11 == 0)) {
  At<void*>(frame, 0x48) = (u8*)m3 + 0x12C;
  At<void*>(frame, 0x50) = (u8*)m3 + 0xC;
  At<void*>(frame, 0x38) = (u8*)m3 + 0x9C;
  At<void*>(frame, 0x40) = (u8*)m3 + 0xE4;
  At<void*>(frame, 0x28) = (u8*)m3 + 0x174;
  At<void*>(frame, 0x30) = (u8*)m3 + 0x54;
  u64 l0 = m8;
  u64 l1 = 0x0;
  for (;;) {
   u32 v12 = (u32)self->mUnk29;
   At<u32>(frame, 0x58) = 0x0;
   u32 m13;
   u64 m12;
   if (v12 == 0) {
    Fn_CInputStream_Read(self, (frame + 0x58), 0x4, 0x0);  // warm 1
    u64 xj7_0 = JUNK_X(0);  // warm 1
    u32 v13 = At<u32>(frame, 0x58);  // warm 1
    m13 = v13;  // warm 1
    m12 = xj7_0;  // warm 1
   } else {
    u64 v14 = self->mUnk20;
    u64 v15 = At<u64>(self, 0x8);
    u64 t9 = (u64)((u8*)v14) + v15;
    u32 v16 = At<u32>((void*)t9, 0x0);
    At<void*>(self, 0x8) = (u8*)v15 + 0x4;
    u64 v17 = At<u64>(self, 0x30);
    At<void*>(self, 0x30) = (u8*)v17 + 0x4;
    m13 = v16;
    m12 = l0;
   }
   u32 v18 = self->mUnk38;
   u32 m14;
   if (v18 == 0) {
    u32 t10 = (u32)__builtin_bswap32(m13);  // warm 1
    m14 = t10;  // warm 1
   } else {
    m14 = m13;
   }
   u32 v19 = (u32)self->mUnk29;
   At<u16>(frame, 0x58) = 0x0;
   u32 m16;
   u32 m17;
   u64 m15;
   if (v19 == 0) {
    u64 r8 = Fn_CInputStream_Read(self, (frame + 0x58), 0x2, 0x0);  // warm 1
    u32 v20 = (u32)At<u16>(frame, 0x58);  // warm 1
    u32 v21 = self->mUnk38;  // warm 1
    m16 = v21;  // warm 1
    m17 = v20;  // warm 1
    m15 = r8;  // warm 1
   } else {
    u64 v22 = self->mUnk20;
    u64 v23 = At<u64>(self, 0x8);
    u64 t11 = (u64)((u8*)v22) + v23;
    u32 v24 = (u32)At<u16>((void*)t11, 0x0);
    At<void*>(self, 0x8) = (u8*)v23 + 0x2;
    u64 v25 = At<u64>(self, 0x30);
    At<void*>(self, 0x30) = (u8*)v25 + 0x2;
    m16 = v18;
    m17 = v24;
    m15 = m12;
   }
   u32 m18;
   if (m16 == 0) {
    u32 t12 = (u32)(u32)(((m17 >> 8) & 0x00FF00FF) | ((m17 & 0x00FF00FF) << 8));  // warm 1
    m18 = t12;  // warm 1
   } else {
    m18 = m17;
   }
   u64 m131;
   u64 m128;
   if ((s32)m14 > (s32)0x1BA33CFBu) {
    u64 m65;
    if ((s32)m14 > (s32)0x4A5A87A0u) {
     u64 m42;
     if ((s32)m14 > (s32)0x5BE39432u) {
      u64 m27;
      if (m14 == 0x5BE39433u) {
       u32 v26 = (u32)self->mUnk29;
       At<u32>(frame, 0x58) = 0x0;
       u32 m20;
       u32 m21;
       u64 m19;
       if (v26 == 0) {
        u64 r9 = Fn_CInputStream_Read(self, (frame + 0x58), 0x4, 0x0);  // warm 1
        u32 v27 = At<u32>(frame, 0x58);  // warm 1
        u32 v28 = self->mUnk38;  // warm 1
        m20 = v28;  // warm 1
        m21 = v27;  // warm 1
        m19 = r9;  // warm 1
       } else {
        u64 v29 = self->mUnk20;
        u64 v30 = At<u64>(self, 0x8);
        u64 t13 = (u64)((u8*)v29) + v30;
        u32 v31 = At<u32>((void*)t13, 0x0);
        At<void*>(self, 0x8) = (u8*)v30 + 0x4;
        u64 v32 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v32 + 0x4;
        m20 = m16;
        m21 = v31;
        m19 = m15;
       }
       u32 m22;
       if (m20 == 0) {
        u32 t14 = (u32)__builtin_bswap32(m21);  // warm 1
        m22 = t14;  // warm 1
       } else {
        m22 = m21;
       }
       At<u32>((void*)m3, 0x1C8) = m22;
       m27 = m19;
      } else {
       if (m14 != 0x7C58F302u) {
        goto tail3;  // warm 1
       }
       u32 v33 = (u32)self->mUnk29;
       At<u32>(frame, 0x58) = 0x0;
       u32 m24;
       u32 m25;
       u64 m23;
       if (v33 == 0) {
        u64 r10 = Fn_CInputStream_Read(self, (frame + 0x58), 0x4, 0x0);  // warm 1
        u32 v34 = At<u32>(frame, 0x58);  // warm 1
        u32 v35 = self->mUnk38;  // warm 1
        m24 = v35;  // warm 1
        m25 = v34;  // warm 1
        m23 = r10;  // warm 1
       } else {
        u64 v36 = self->mUnk20;
        u64 v37 = At<u64>(self, 0x8);
        u64 t15 = (u64)((u8*)v36) + v37;
        u32 v38 = At<u32>((void*)t15, 0x0);
        At<void*>(self, 0x8) = (u8*)v37 + 0x4;
        u64 v39 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v39 + 0x4;
        m24 = m16;
        m25 = v38;
        m23 = m15;
       }
       u32 m26;
       if (m24 == 0) {
        u32 t16 = (u32)__builtin_bswap32(m25);  // warm 1
        m26 = t16;  // warm 1
       } else {
        m26 = m25;
       }
       At<u32>((void*)m3, 0x1CC) = m26;
       m27 = m23;
      }
      m42 = m27;
     } else {
      u64 m39;
      if (m14 == 0x4A5A87A1u) {
       u32 v40 = (u32)self->mUnk29;
       At<u32>(frame, 0x58) = 0x0;
       u32 m31;
       u32 m32;
       u64 m30;
       if (v40 == 0) {
        u64 r11 = Fn_CInputStream_Read(self, (frame + 0x58), 0x4, 0x0);  // warm 1
        u32 v41 = At<u32>(frame, 0x58);  // warm 1
        u32 v42 = self->mUnk38;  // warm 1
        m31 = v42;  // warm 1
        m32 = v41;  // warm 1
        m30 = r11;  // warm 1
       } else {
        u64 v43 = self->mUnk20;
        u64 v44 = At<u64>(self, 0x8);
        u64 t17 = (u64)((u8*)v43) + v44;
        u32 v45 = At<u32>((void*)t17, 0x0);
        At<void*>(self, 0x8) = (u8*)v44 + 0x4;
        u64 v46 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v46 + 0x4;
        m31 = m16;
        m32 = v45;
        m30 = m15;
       }
       u32 m33;
       if (m31 == 0) {
        u32 t18 = (u32)__builtin_bswap32(m32);  // warm 1
        m33 = t18;  // warm 1
       } else {
        m33 = m32;
       }
       At<u32>((void*)m3, 0x1C0) = m33;
       m39 = m30;
      } else {
       if (m14 != 0x4C00AD68u) {
        goto tail3;  // warm 1
       }
       u64 r12 = Fn_71004C6670((frame + 0x58), self);
       u32 v47 = At<u32>(frame, 0x58);
       u64 v48 = At<u64>(frame, 0x38);
       At<u32>((void*)v48, 0x0) = v47;
       if (!(v48 == (u64)(u64)((frame + 0x58)))) {
        u64 v49 = (u64)(s32)At<u32>(frame, 0x5C);
        At<u32>((void*)m3, 0xA0) = (u32)v49;
        if (!((u32)v49 == 0)) {
         u64 v50 = At<u64>(frame, 0x10);
         u64 t19 = (u64)((u64)(u64)((frame + 0x60)) + (v49 << 3));
         u64 l2 = v50;
         u64 l3 = (u64)(u64)(frame + 0x60);
         for (;;) {
          u32 v51 = At<u32>((void*)l3, 0x0);
          At<u32>((void*)l2, 0x0) = v51;
          u32 v52 = At<u32>((void*)l3, 0x4);
          At<u32>((void*)l2, 0x4) = v52;
          if ((u8*)((u64)l3 + 0x8) != (u8*)t19) {
           u64 nl2 = (u64)((u64)l2 + 0x8);
           u64 nl3 = (u64)((u64)l3 + 0x8);
           l2 = nl2;
           l3 = nl3;
           continue;
          } else {
           break;
          }
         }
        }
       }
       m39 = r12;
      }
      m42 = m39;
     }
     m65 = m42;
    } else {
     u64 m64;
     if ((s32)m14 > (s32)0x2C24F39Eu) {
      u64 m53;
      if (m14 == 0x2C24F39Fu) {
       u32 v53 = (u32)self->mUnk29;
       At<u32>(frame, 0x58) = 0x0;
       u32 m46;
       u32 m47;
       u64 m45;
       if (v53 == 0) {
        u64 r13 = Fn_CInputStream_Read(self, (frame + 0x58), 0x4, 0x0);  // warm 1
        u32 v54 = At<u32>(frame, 0x58);  // warm 1
        u32 v55 = self->mUnk38;  // warm 1
        m46 = v55;  // warm 1
        m47 = v54;  // warm 1
        m45 = r13;  // warm 1
       } else {
        u64 v56 = self->mUnk20;
        u64 v57 = At<u64>(self, 0x8);
        u64 t20 = (u64)((u8*)v56) + v57;
        u32 v58 = At<u32>((void*)t20, 0x0);
        At<void*>(self, 0x8) = (u8*)v57 + 0x4;
        u64 v59 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v59 + 0x4;
        m46 = m16;
        m47 = v58;
        m45 = m15;
       }
       u32 m48;
       if (m46 == 0) {
        u32 t21 = (u32)__builtin_bswap32(m47);  // warm 1
        m48 = t21;  // warm 1
       } else {
        m48 = m47;
       }
       At<u32>((void*)m3, 0x1D4) = m48;
       m53 = m45;
      } else {
       if (m14 != 0x370318A0u) {
        goto tail3;  // warm 1
       }
       u32 v60 = (u32)self->mUnk29;
       At<u32>(frame, 0x58) = 0x0;
       u32 m50;
       u32 m51;
       u64 m49;
       if (v60 == 0) {
        u64 r14 = Fn_CInputStream_Read(self, (frame + 0x58), 0x4, 0x0);  // warm 1
        u32 v61 = At<u32>(frame, 0x58);  // warm 1
        u32 v62 = self->mUnk38;  // warm 1
        m50 = v62;  // warm 1
        m51 = v61;  // warm 1
        m49 = r14;  // warm 1
       } else {
        u64 v63 = self->mUnk20;
        u64 v64 = At<u64>(self, 0x8);
        u64 t22 = (u64)((u8*)v63) + v64;
        u32 v65 = At<u32>((void*)t22, 0x0);
        At<void*>(self, 0x8) = (u8*)v64 + 0x4;
        u64 v66 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v66 + 0x4;
        m50 = m16;
        m51 = v65;
        m49 = m15;
       }
       u32 m52;
       if (m50 == 0) {
        u32 t23 = (u32)__builtin_bswap32(m51);  // warm 1
        m52 = t23;  // warm 1
       } else {
        m52 = m51;
       }
       At<u32>((void*)m3, 0x1BC) = m52;
       m53 = m49;
      }
      m64 = m53;
     } else {
      u64 m63;
      if (m14 == 0x1BA33CFCu) {
       u32 v67 = (u32)self->mUnk29;
       At<u32>(frame, 0x58) = 0x0;
       u32 m57;
       u32 m58;
       u64 m56;
       if (v67 == 0) {
        u64 r15 = Fn_CInputStream_Read(self, (frame + 0x58), 0x4, 0x0);  // warm 1
        u32 v68 = At<u32>(frame, 0x58);  // warm 1
        u32 v69 = self->mUnk38;  // warm 1
        m57 = v69;  // warm 1
        m58 = v68;  // warm 1
        m56 = r15;  // warm 1
       } else {
        u64 v70 = self->mUnk20;
        u64 v71 = At<u64>(self, 0x8);
        u64 t24 = (u64)((u8*)v70) + v71;
        u32 v72 = At<u32>((void*)t24, 0x0);
        At<void*>(self, 0x8) = (u8*)v71 + 0x4;
        u64 v73 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v73 + 0x4;
        m57 = m16;
        m58 = v72;
        m56 = m15;
       }
       u32 m59;
       if (m57 == 0) {
        u32 t25 = (u32)__builtin_bswap32(m58);  // warm 1
        m59 = t25;  // warm 1
       } else {
        m59 = m58;
       }
       At<u32>((void*)m3, 0x1C4) = m59;
       m63 = m56;
      } else {
       u64 m62;
       if (m14 != 0x29980A2Du) {
        if (m14 != 0x1F086D0Au) {
         goto tail3;  // warm 1
        }
        u64 r16 = Fn_71005523C4(self);
        At<u32>((void*)m3, 0x1E0) = (u32)r16;
        m62 = r16;
       } else {
        u32 v74 = (u32)self->mUnk29;
        At<u8>(frame, 0x58) = 0x0;
        u32 m61;
        u64 m60;
        if (v74 == 0) {
         u64 r17 = Fn_CInputStream_Read(self, (frame + 0x58), 0x1, 0x0);  // warm 1
         u32 v75 = (u32)At<u8>(frame, 0x58);  // warm 1
         m61 = v75;  // warm 1
         m60 = r17;  // warm 1
        } else {
         u64 v76 = self->mUnk20;
         u64 v77 = At<u64>(self, 0x8);
         u64 t26 = (u64)((u8*)v76) + v77;
         u32 v78 = (u32)At<u8>((void*)t26, 0x0);
         At<void*>(self, 0x8) = (u8*)v77 + 0x1;
         u64 v79 = At<u64>(self, 0x30);
         At<void*>(self, 0x30) = (u8*)v79 + 0x1;
         m61 = v78;
         m60 = m15;
        }
        u32 t27 = (u32)((m61 != 0x0u) ? 1 : 0);
        At<u8>((void*)m3, 0x1E4) = (u8)t27;
        m62 = m60;
       }
       m63 = m62;
      }
      m64 = m63;
     }
     m65 = m64;
    }
    m128 = m65;
   } else {
    u64 m126;
    if ((s32)m14 > (s32)0xE1BBB8B3u) {
     u64 m89;
     if ((s32)m14 > (s32)0x5FD7D99u) {
      u64 m73;
      if (m14 == 0x5FD7D9Au) {
       u32 v80 = (u32)self->mUnk29;
       At<u8>(frame, 0x58) = 0x0;
       u32 m67;
       u64 m66;
       if (v80 == 0) {
        u64 r18 = Fn_CInputStream_Read(self, (frame + 0x58), 0x1, 0x0);  // warm 1
        u32 v81 = (u32)At<u8>(frame, 0x58);  // warm 1
        m67 = v81;  // warm 1
        m66 = r18;  // warm 1
       } else {
        u64 v82 = self->mUnk20;
        u64 v83 = At<u64>(self, 0x8);
        u64 t28 = (u64)((u8*)v82) + v83;
        u32 v84 = (u32)At<u8>((void*)t28, 0x0);
        At<void*>(self, 0x8) = (u8*)v83 + 0x1;
        u64 v85 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v85 + 0x1;
        m67 = v84;
        m66 = m15;
       }
       u32 t29 = (u32)((m67 != 0x0u) ? 1 : 0);
       At<u8>((void*)m3, 0x1E5) = (u8)t29;
       m73 = m66;
      } else {
       if (m14 != 0x16AB5554u) {
        goto tail3;  // warm 1
       }
       u64 r19 = Fn_71004C6670((frame + 0x58), self);
       u32 v86 = At<u32>(frame, 0x58);
       u64 v87 = At<u64>(frame, 0x50);
       At<u32>((void*)v87, 0x0) = v86;
       if (!(v87 == (u64)(u64)((frame + 0x58)))) {
        u64 v88 = (u64)(s32)At<u32>(frame, 0x5C);
        At<u32>((void*)m3, 0x10) = (u32)v88;
        if (!((u32)v88 == 0)) {
         u64 v89 = At<u64>(frame, 0x20);
         u64 t30 = (u64)((u64)(u64)((frame + 0x60)) + (v88 << 3));
         u64 l4 = v89;
         u64 l5 = (u64)(u64)(frame + 0x60);
         for (;;) {
          u32 v90 = At<u32>((void*)l5, 0x0);
          At<u32>((void*)l4, 0x0) = v90;
          u32 v91 = At<u32>((void*)l5, 0x4);
          At<u32>((void*)l4, 0x4) = v91;
          if ((u8*)((u64)l5 + 0x8) != (u8*)t30) {
           u64 nl4 = (u64)((u64)l4 + 0x8);
           u64 nl5 = (u64)((u64)l5 + 0x8);
           l4 = nl4;
           l5 = nl5;
           continue;
          } else {
           break;
          }
         }
        }
       }
       m73 = r19;
      }
      m89 = m73;
     } else {
      u64 m87;
      if (m14 == 0xE1BBB8B4u) {
       u32 v92 = (u32)self->mUnk29;
       At<u32>(frame, 0x58) = 0x0;
       u32 m76;
       u32 m77;
       u64 m75;
       if (v92 == 0) {
        u64 r20 = Fn_CInputStream_Read(self, (frame + 0x58), 0x4, 0x0);  // warm 1
        u32 v93 = At<u32>(frame, 0x58);  // warm 1
        u32 v94 = self->mUnk38;  // warm 1
        m76 = v94;  // warm 1
        m77 = v93;  // warm 1
        m75 = r20;  // warm 1
       } else {
        u64 v95 = self->mUnk20;
        u64 v96 = At<u64>(self, 0x8);
        u64 t31 = (u64)((u8*)v95) + v96;
        u32 v97 = At<u32>((void*)t31, 0x0);
        At<void*>(self, 0x8) = (u8*)v96 + 0x4;
        u64 v98 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v98 + 0x4;
        m76 = m16;
        m77 = v97;
        m75 = m15;
       }
       u32 m78;
       if (m76 == 0) {
        u32 t32 = (u32)__builtin_bswap32(m77);  // warm 1
        m78 = t32;  // warm 1
       } else {
        m78 = m77;
       }
       At<u32>((void*)m3, 0x1D8) = m78;
       m87 = m75;
      } else {
       u64 m84;
       if (m14 != 0xE859024Au) {
        if (m14 != 0xFD10D63Cu) {  // warm 1
         goto tail3;  // warm 1
        }
        u64 r21 = Fn_CInputStream_ReadBool(self);  // warm 1
        u32 t33 = (u32)((u32)r21 & 0x1u);  // warm 1
        At<u8>((void*)m3, 0x1E6) = (u8)t33;  // warm 1
        m84 = r21;  // warm 1
       } else {
        u64 r22 = Fn_71004C6670((frame + 0x58), self);
        u32 v99 = At<u32>(frame, 0x58);
        u64 v100 = At<u64>(frame, 0x28);
        At<u32>((void*)v100, 0x0) = v99;
        if (!(v100 == (u64)(u64)((frame + 0x58)))) {
         u64 v101 = (u64)(s32)At<u32>(frame, 0x5C);
         At<u32>((void*)m3, 0x178) = (u32)v101;
         if (!((u32)v101 == 0)) {
          u64 t34 = (u64)((u64)(u64)((frame + 0x60)) + (v101 << 3));
          u64 l6 = (u64)((u64)m3 + 0x17C);
          u64 l7 = (u64)(u64)(frame + 0x60);
          for (;;) {
           u32 v102 = At<u32>((void*)l7, 0x0);
           At<u32>((void*)l6, 0x0) = v102;
           u32 v103 = At<u32>((void*)l7, 0x4);
           At<u32>((void*)l6, 0x4) = v103;
           if ((u8*)((u64)l7 + 0x8) != (u8*)t34) {
            u64 nl6 = (u64)((u64)l6 + 0x8);
            u64 nl7 = (u64)((u64)l7 + 0x8);
            l6 = nl6;
            l7 = nl7;
            continue;
           } else {
            break;
           }
          }
         }
        }
        m84 = r22;
       }
       m87 = m84;
      }
      m89 = m87;
     }
     m126 = m89;
    } else {
     u64 m123;
     if ((s32)m14 <= (s32)0x97C41DDEu) {
      u64 m100;
      if (m14 == 0x8B1073E6u) {
       u32 v104 = (u32)self->mUnk29;
       At<u32>(frame, 0x58) = 0x0;
       u32 m92;
       u32 m93;
       u64 m91;
       if (v104 == 0) {
        u64 r23 = Fn_CInputStream_Read(self, (frame + 0x58), 0x4, 0x0);  // warm 1
        u32 v105 = At<u32>(frame, 0x58);  // warm 1
        u32 v106 = self->mUnk38;  // warm 1
        m92 = v106;  // warm 1
        m93 = v105;  // warm 1
        m91 = r23;  // warm 1
       } else {
        u64 v107 = self->mUnk20;
        u64 v108 = At<u64>(self, 0x8);
        u64 t35 = (u64)((u8*)v107) + v108;
        u32 v109 = At<u32>((void*)t35, 0x0);
        At<void*>(self, 0x8) = (u8*)v108 + 0x4;
        u64 v110 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v110 + 0x4;
        m92 = m16;
        m93 = v109;
        m91 = m15;
       }
       u32 m94;
       if (m92 == 0) {
        u32 t36 = (u32)__builtin_bswap32(m93);  // warm 1
        m94 = t36;  // warm 1
       } else {
        m94 = m93;
       }
       At<u32>((void*)m3, 0x1D0) = m94;
       m100 = m91;
      } else {
       if (m14 != 0x90719A6Cu) {
        goto tail3;  // warm 1
       }
       u64 r24 = Fn_71004C6670((frame + 0x58), self);
       u32 v111 = At<u32>(frame, 0x58);
       u64 v112 = At<u64>(frame, 0x40);
       At<u32>((void*)v112, 0x0) = v111;
       if (!(v112 == (u64)(u64)((frame + 0x58)))) {
        u64 v113 = (u64)(s32)At<u32>(frame, 0x5C);
        At<u32>((void*)m3, 0xE8) = (u32)v113;
        if (!((u32)v113 == 0)) {
         u64 v114 = At<u64>(frame, 0x8);
         u64 t37 = (u64)((u64)(u64)((frame + 0x60)) + (v113 << 3));
         u64 l8 = v114;
         u64 l9 = (u64)(u64)(frame + 0x60);
         for (;;) {
          u32 v115 = At<u32>((void*)l9, 0x0);
          At<u32>((void*)l8, 0x0) = v115;
          u32 v116 = At<u32>((void*)l9, 0x4);
          At<u32>((void*)l8, 0x4) = v116;
          if ((u8*)((u64)l9 + 0x8) != (u8*)t37) {
           u64 nl8 = (u64)((u64)l8 + 0x8);
           u64 nl9 = (u64)((u64)l9 + 0x8);
           l8 = nl8;
           l9 = nl9;
           continue;
          } else {
           break;
          }
         }
        }
       }
       m100 = r24;
      }
      m123 = m100;
     } else {
      u64 m120;
      if (m14 == 0x97C41DDFu) {
       u64 r25 = Fn_71004C6670((frame + 0x58), self);
       u32 v117 = At<u32>(frame, 0x58);
       u64 v118 = At<u64>(frame, 0x48);
       At<u32>((void*)v118, 0x0) = v117;
       if (!(v118 == (u64)(u64)((frame + 0x58)))) {
        u64 v119 = (u64)(s32)At<u32>(frame, 0x5C);
        At<u32>((void*)m3, 0x130) = (u32)v119;
        if (!((u32)v119 == 0)) {
         u64 v120 = At<u64>(frame, 0x0);
         u64 t38 = (u64)((u64)(u64)((frame + 0x60)) + (v119 << 3));
         u64 l10 = v120;
         u64 l11 = (u64)(u64)(frame + 0x60);
         for (;;) {
          u32 v121 = At<u32>((void*)l11, 0x0);
          At<u32>((void*)l10, 0x0) = v121;
          u32 v122 = At<u32>((void*)l11, 0x4);
          At<u32>((void*)l10, 0x4) = v122;
          if ((u8*)((u64)l11 + 0x8) != (u8*)t38) {
           u64 nl10 = (u64)((u64)l10 + 0x8);
           u64 nl11 = (u64)((u64)l11 + 0x8);
           l10 = nl10;
           l11 = nl11;
           continue;
          } else {
           break;
          }
         }
        }
       }
       m120 = r25;
      } else {
       u64 m117;
       if (m14 == 0xD25C2A94u) {
        u64 r26 = Fn_71004C6670((frame + 0x58), self);
        u32 v123 = At<u32>(frame, 0x58);
        u64 v124 = At<u64>(frame, 0x30);
        At<u32>((void*)v124, 0x0) = v123;
        if (!(v124 == (u64)(u64)((frame + 0x58)))) {
         u64 v125 = (u64)(s32)At<u32>(frame, 0x5C);
         At<u32>((void*)m3, 0x58) = (u32)v125;
         if (!((u32)v125 == 0)) {
          u64 v126 = At<u64>(frame, 0x18);
          u64 t39 = (u64)((u64)(u64)((frame + 0x60)) + (v125 << 3));
          u64 l12 = v126;
          u64 l13 = (u64)(u64)(frame + 0x60);
          for (;;) {
           u32 v127 = At<u32>((void*)l13, 0x0);
           At<u32>((void*)l12, 0x0) = v127;
           u32 v128 = At<u32>((void*)l13, 0x4);
           At<u32>((void*)l12, 0x4) = v128;
           if ((u8*)((u64)l13 + 0x8) != (u8*)t39) {
            u64 nl12 = (u64)((u64)l12 + 0x8);
            u64 nl13 = (u64)((u64)l13 + 0x8);
            l12 = nl12;
            l13 = nl13;
            continue;
           } else {
            break;
           }
          }
         }
        }
        m117 = r26;
       } else {
        if (m14 != 0xE0092F8Au) {
         goto tail3;  // warm 1
        }
        u32 v129 = (u32)self->mUnk29;
        At<u32>(frame, 0x58) = 0x0;
        u32 m114;
        u32 m115;
        u64 m113;
        if (v129 == 0) {
         u64 r27 = Fn_CInputStream_Read(self, (frame + 0x58), 0x4, 0x0);  // warm 1
         u32 v130 = At<u32>(frame, 0x58);  // warm 1
         u32 v131 = self->mUnk38;  // warm 1
         m114 = v131;  // warm 1
         m115 = v130;  // warm 1
         m113 = r27;  // warm 1
        } else {
         u64 v132 = self->mUnk20;
         u64 v133 = At<u64>(self, 0x8);
         u64 t40 = (u64)((u8*)v132) + v133;
         u32 v134 = At<u32>((void*)t40, 0x0);
         At<void*>(self, 0x8) = (u8*)v133 + 0x4;
         u64 v135 = At<u64>(self, 0x30);
         At<void*>(self, 0x30) = (u8*)v135 + 0x4;
         m114 = m16;
         m115 = v134;
         m113 = m15;
        }
        u32 m116;
        if (m114 == 0) {
         u32 t41 = (u32)__builtin_bswap32(m115);  // warm 1
         m116 = t41;  // warm 1
        } else {
         m116 = m115;
        }
        At<u32>((void*)m3, 0x1DC) = m116;
        m117 = m113;
       }
       m120 = m117;
      }
      m123 = m120;
     }
     m126 = m123;
    }
    m128 = m126;
   }
   m131 = m128;
   goto tail10;
   tail3:;
   {
    u64 r28 = Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m18);
    m131 = r28;
   }
   tail10:;
   u32 t42 = (u32)((u32)l1 + 0x1u);
   if (t42 != m11) {
    u64 nl0 = m131;
    u64 nl1 = (u64)t42;
    l0 = nl0;
    l1 = nl1;
    continue;
   } else {
    break;
   }
  }
 }
 return m3;
}
