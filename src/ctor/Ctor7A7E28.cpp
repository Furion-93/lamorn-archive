// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/HeapFreeSel.h"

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

extern u8 G_710182C000[] __asm__("g_710182C000");
void Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
void Fn_7100249CF4(void*, void*) __asm__("Fn_7100249CF4");
void Fn_71007A7B78(void*, void*) __asm__("Fn_71007A7B78");
void Fn_7100DDA4E4(void*, void*) __asm__("Fn_7100DDA4E4");
void Fn_InitB53F74(void*, u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10InitB53F74P9ObjB53F74Phmmmmmmffffffff");
void Fn_InitDD6AE4(void*, void*) __asm__("_Z10InitDD6AE4P9ObjDD6AE4Ph");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7A7E28 {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x19C];
 u8 mUnk1A0;  // 0x1A0
 u8 mPad1A1[0x7];
 u32 mUnk1A8;  // 0x1A8
 u8 mPad1AC[0x19C];
 u8 mUnk348;  // 0x348
 u8 mPad349[0x7];
 u32 mUnk350;  // 0x350
 u8 mPad354[0x19C];
 u8 mUnk4F0;  // 0x4F0
 u8 mPad4F1[0x7];
 u32 mUnk4F8;  // 0x4F8
 u8 mPad4FC[0x19C];
 u8 mUnk698;  // 0x698
 u8 mPad699[0x7];
 u32 mUnk6A0;  // 0x6A0
 u8 mPad6A4[0x19C];
 u8 mUnk840;  // 0x840
 u8 mPad841[0x7];
 u32 mUnk848;  // 0x848
 u8 mPad84C[0x19C];
 u8 mUnk9E8;  // 0x9E8
 u8 mPad9E9[0x7];
 u32 mUnk9F0;  // 0x9F0
 u8 mPad9F4[0x19C];
 u8 mUnkB90;  // 0xB90
 u8 mPadB91[0x7];
 u32 mUnkB98;  // 0xB98
 u8 mPadB9C[0x19C];
 u8 mUnkD38;  // 0xD38
 u8 mPadD39[0x7];
 u32 mUnkD40;  // 0xD40
 u8 mPadD44[0x19C];
 u8 mUnkEE0;  // 0xEE0
 u8 mPadEE1[0x7];
 u32 mUnkEE8;  // 0xEE8
 u8 mPadEEC[0x1A4];
 u32 mUnk1090;  // 0x1090
 u8 mPad1094[0x1A4];
 u32 mUnk1238;  // 0x1238
 u8 mPad123C[0x1A4];
 u32 mUnk13E0;  // 0x13E0
 u8 mPad13E4[0x1A4];
 u32 mUnk1588;  // 0x1588
 u8 mPad158C[0x1A4];
 u32 mUnk1730;  // 0x1730
 u8 mPad1734[0x1A4];
 u32 mUnk18D8;  // 0x18D8
 u8 mPad18DC[0x1A4];
 u32 mUnk1A80;  // 0x1A80
 u8 mPad1A84[0x1A4];
 u32 mUnk1C28;  // 0x1C28
 u8 mPad1C2C[0x1A4];
 u32 mUnk1DD0;  // 0x1DD0
 u8 mPad1DD4[0x1A4];
 u32 mUnk1F78;  // 0x1F78
};

u32 Fn_71007A7E28(Obj7A7E28* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007A7E28");

// 0x71007A7E28
u32 Fn_71007A7E28(Obj7A7E28* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x280];
 u32 v0 = (u32)self->mUnk1A0;
 u32 v1 = self->mUnk00;
 u64 m963;
 u64 m960;
 u64 m958;
 u64 m967;
 u64 m969;
 u64 m970;
 u64 m971;
 u64 m972;
 u64 m962;
 u32 m1038;
 if ((v0 != 0x0u) ? v1 == (u32)a1 : 0) {
  m963 = (u64)(u64)self;
  m960 = a3;
  m958 = (u64)(u64)a2;
  m967 = a3;
  m969 = a4;
  m970 = a5;
  m971 = a6;
  m972 = a7;
  m962 = a4;
  goto tail0;
 }
 {
  u32 v2 = (u32)self->mUnk348;
  u32 m919;
  if (v2 == 0) {
   goto tail1;
  } else {
   u32 v3 = self->mUnk1A8;
   if (v3 == (u32)a1) {
    m963 = (u64)((u64)self + 0x1A8);
    m960 = a3;
    m958 = (u64)(u64)a2;
    m967 = a3;
    m969 = a4;
    m970 = a5;
    m971 = a6;
    m972 = a7;
    m962 = a4;
    goto tail0;
   } else {
    goto tail1;
   }
  }
  tail1:;
  {
   u32 v4 = (u32)self->mUnk4F0;
   u32 m882;
   if (v4 == 0) {
    goto tail4;
   } else {
    u32 v5 = self->mUnk350;
    if (v5 == (u32)a1) {
     m963 = (u64)((u64)self + 0x350);
     m960 = a3;
     m958 = (u64)(u64)a2;
     m967 = a3;
     m969 = a4;
     m970 = a5;
     m971 = a6;
     m972 = a7;
     m962 = a4;
     goto tail0;
    } else {
     goto tail4;
    }
   }
   tail4:;
   {
    u32 v6 = (u32)self->mUnk698;
    u32 m845;
    if (v6 == 0) {
     goto tail7;
    } else {
     u32 v7 = self->mUnk4F8;
     if (v7 == (u32)a1) {
      m963 = (u64)((u64)self + 0x4F8);
      m960 = a3;
      m958 = (u64)(u64)a2;
      m967 = a3;
      m969 = a4;
      m970 = a5;
      m971 = a6;
      m972 = a7;
      m962 = a4;
      goto tail0;
     } else {
      goto tail7;
     }
    }
    tail7:;
    {
     u32 v8 = (u32)self->mUnk840;
     u32 m808;
     if (v8 == 0) {
      goto tail10;
     } else {
      u32 v9 = self->mUnk6A0;
      if (v9 == (u32)a1) {
       m963 = (u64)((u64)self + 0x6A0);
       m960 = a3;
       m958 = (u64)(u64)a2;
       m967 = a3;
       m969 = a4;
       m970 = a5;
       m971 = a6;
       m972 = a7;
       m962 = a4;
       goto tail0;
      } else {
       goto tail10;
      }
     }
     tail10:;
     {
      u32 v10 = (u32)self->mUnk9E8;
      u32 m771;
      if (v10 == 0) {
       goto tail13;
      } else {
       u32 v11 = self->mUnk848;
       if (v11 == (u32)a1) {
        m963 = (u64)((u64)self + 0x848);
        m960 = a3;
        m958 = (u64)(u64)a2;
        m967 = a3;
        m969 = a4;
        m970 = a5;
        m971 = a6;
        m972 = a7;
        m962 = a4;
        goto tail0;
       } else {
        goto tail13;
       }
      }
      tail13:;
      {
       u32 v12 = (u32)self->mUnkB90;
       u32 m734;
       if (v12 == 0) {
        goto tail16;
       } else {
        u32 v13 = self->mUnk9F0;
        if (v13 == (u32)a1) {
         m963 = (u64)((u64)self + 0x9F0);
         m960 = a3;
         m958 = (u64)v12;
         m967 = (u64)((u64)self + 0x9F0);
         m969 = a4;
         m970 = a5;
         m971 = a6;
         m972 = a7;
         m962 = a4;
         goto tail0;
        } else {
         goto tail16;
        }
       }
       tail16:;
       {
        u32 v14 = (u32)self->mUnkD38;
        u32 m697;
        if (v14 == 0) {
         goto tail19;
        } else {
         u32 v15 = self->mUnkB98;
         if (v15 == (u32)a1) {
          m963 = (u64)((u64)self + 0xB98);
          m960 = a3;
          m958 = (u64)v12;
          m967 = (u64)((u64)self + 0x9F0);
          m969 = (u64)v14;
          m970 = a5;
          m971 = a6;
          m972 = a7;
          m962 = a4;
          goto tail0;
         } else {
          goto tail19;
         }
        }
        tail19:;
        {
         u32 v16 = (u32)self->mUnkEE0;
         u32 m660;
         if (v16 == 0) {
          goto tail22;
         } else {
          u32 v17 = self->mUnkD40;
          if (v17 == (u32)a1) {
           m963 = (u64)((u64)self + 0xD40);
           m960 = a3;
           m958 = (u64)v12;
           m967 = (u64)((u64)self + 0x9F0);
           m969 = (u64)v14;
           m970 = (u64)((u64)self + 0xD40);
           m971 = (u64)v16;
           m972 = a7;
           m962 = a4;
           goto tail0;
          } else {
           goto tail22;
          }
         }
         tail22:;
         {
          u64 t0 = (u64)((u64)(u64)self + 0x1088ull);
          u32 v18 = (u32)At<u8>((void*)t0, 0x0);
          u32 m623;
          if (v18 == 0) {
           goto tail25;
          } else {
           u32 v19 = self->mUnkEE8;
           if (v19 == (u32)a1) {
            m963 = (u64)((u64)self + 0xEE8);
            m960 = a3;
            m958 = (u64)v12;
            m967 = (u64)((u64)self + 0x9F0);
            m969 = (u64)v14;
            m970 = (u64)((u64)self + 0xD40);
            m971 = (u64)v16;
            m972 = (u64)((u64)self + 0xEE8);
            m962 = a4;
            goto tail0;
           } else {
            goto tail25;
           }
          }
          tail25:;
          {
           u32 v20 = (u32)At<u8>((void*)t0, 0x1A8);
           u64 t1 = (u64)((u64)(u64)self + 0x1090ull);
           u32 m586;
           if (v20 == 0) {
            goto tail28;
           } else {
            u32 v21 = self->mUnk1090;
            if (v21 == (u32)a1) {
             m963 = t1;
             m960 = a3;
             m958 = (u64)v12;
             m967 = (u64)((u64)self + 0x9F0);
             m969 = (u64)v14;
             m970 = (u64)((u64)self + 0xD40);
             m971 = (u64)v16;
             m972 = (u64)((u64)self + 0xEE8);
             m962 = a4;
             goto tail0;
            } else {
             goto tail28;
            }
           }
           tail28:;
           {
            u32 v22 = (u32)At<u8>((void*)t0, 0x350);
            u64 t2 = (u64)((u64)(u64)self + 0x1238ull);
            u32 m550;
            if (v22 == 0) {
             goto tail31;
            } else {
             u32 v23 = self->mUnk1238;
             if (v23 == (u32)a1) {
              m963 = t2;
              m960 = a3;
              m958 = (u64)v12;
              m967 = (u64)((u64)self + 0x9F0);
              m969 = (u64)v14;
              m970 = (u64)((u64)self + 0xD40);
              m971 = (u64)v16;
              m972 = (u64)((u64)self + 0xEE8);
              m962 = a4;
              goto tail0;
             } else {
              goto tail31;
             }
            }
            tail31:;
            {
             u64 t3 = (u64)((u64)(u64)self + 0x13E0ull);
             At<u64>(frame, 0x58) = t2;
             At<u64>(frame, 0x60) = t3;
             u32 v24 = (u32)At<u8>((void*)t0, 0x4F8);
             u32 m515;
             if (v24 == 0) {
              goto tail34;
             } else {
              u32 v25 = self->mUnk13E0;
              if (v25 == (u32)a1) {
               u64 v26 = At<u64>(frame, 0x60);
               m963 = v26;
               m960 = a3;
               m958 = (u64)v12;
               m967 = (u64)((u64)self + 0x9F0);
               m969 = (u64)v14;
               m970 = (u64)((u64)self + 0xD40);
               m971 = (u64)v16;
               m972 = (u64)((u64)self + 0xEE8);
               m962 = a4;
               goto tail0;
              } else {
               goto tail34;
              }
             }
             tail34:;
             {
              u64 t4 = (u64)((u64)(u64)self + 0x1588ull);
              At<u64>(frame, 0x48) = t1;
              At<u64>(frame, 0x50) = t4;
              u32 v27 = (u32)At<u8>((void*)t0, 0x6A0);
              u32 m481;
              if (v27 == 0) {
               goto tail37;
              } else {
               u32 v28 = self->mUnk1588;
               if (v28 == (u32)a1) {
                u64 v29 = At<u64>(frame, 0x50);
                m963 = v29;
                m960 = a3;
                m958 = (u64)v12;
                m967 = (u64)((u64)self + 0x9F0);
                m969 = (u64)v14;
                m970 = (u64)((u64)self + 0xD40);
                m971 = (u64)v16;
                m972 = (u64)((u64)self + 0xEE8);
                m962 = a4;
                goto tail0;
               } else {
                goto tail37;
               }
              }
              tail37:;
              {
               At<u64>(frame, 0x70) = a4;
               u32 v30 = (u32)At<u8>((void*)t0, 0x848);
               u64 t5 = (u64)((u64)(u64)self + 0x1730ull);
               At<u64>(frame, 0x40) = t5;
               u32 m447;
               if (v30 == 0) {
                goto tail40;
               } else {
                u32 v31 = self->mUnk1730;
                u64 m13;
                if (v31 == (u32)a1) {
                 u64 v32 = At<u64>(frame, 0x40);
                 m13 = v32;
                 goto tail41;
                } else {
                 goto tail40;
                }
                tail41:;
                {
                 u64 v33 = At<u64>(frame, 0x70);
                 m963 = m13;
                 m960 = a3;
                 m958 = (u64)v12;
                 m967 = (u64)((u64)self + 0x9F0);
                 m969 = (u64)v14;
                 m970 = (u64)((u64)self + 0xD40);
                 m971 = (u64)v16;
                 m972 = (u64)((u64)self + 0xEE8);
                 m962 = v33;
                 goto tail0;
                }
               }
               tail40:;
               {
                u64 t6 = (u64)((u64)(u64)self + 0x18D8ull);
                At<u64>(frame, 0x30) = t6;
                At<void*>(frame, 0x38) = (u8*)self + 0xEE8;
                u32 v34 = (u32)At<u8>((void*)t0, 0x9F0);
                u32 m413;
                if (v34 == 0) {
                 goto tail44;
                } else {
                 u32 v35 = self->mUnk18D8;
                 u64 m15;
                 if (v35 == (u32)a1) {
                  u64 v36 = At<u64>(frame, 0x30);
                  m15 = v36;
                  goto tail45;
                 } else {
                  goto tail44;
                 }
                 tail45:;
                 {
                  u64 v37 = At<u64>(frame, 0x70);
                  m963 = m15;
                  m960 = a3;
                  m958 = (u64)v12;
                  m967 = (u64)((u64)self + 0x9F0);
                  m969 = (u64)v14;
                  m970 = (u64)((u64)self + 0xD40);
                  m971 = (u64)v16;
                  m972 = (u64)v34;
                  m962 = v37;
                  goto tail0;
                 }
                }
                tail44:;
                {
                 At<void*>(frame, 0x28) = (u8*)self + 0xD40;
                 u32 v38 = (u32)At<u8>((void*)t0, 0xB98);
                 u64 t7 = (u64)((u64)(u64)self + 0x1A80ull);
                 At<u64>(frame, 0x18) = t7;
                 u32 m379;
                 if (v38 == 0) {
                  goto tail48;
                 } else {
                  u32 v39 = self->mUnk1A80;
                  u64 m17;
                  if (v39 == (u32)a1) {
                   u64 v40 = At<u64>(frame, 0x18);
                   m17 = v40;
                   goto tail49;
                  } else {
                   goto tail48;
                  }
                  tail49:;
                  {
                   u64 v41 = At<u64>(frame, 0x70);
                   m963 = m17;
                   m960 = a3;
                   m958 = (u64)v12;
                   m967 = (u64)((u64)self + 0x9F0);
                   m969 = (u64)v14;
                   m970 = (u64)v38;
                   m971 = (u64)v16;
                   m972 = (u64)v34;
                   m962 = v41;
                   goto tail0;
                  }
                 }
                 tail48:;
                 {
                  At<void*>(frame, 0x20) = (u8*)self + 0xB98;
                  u32 v42 = (u32)At<u8>((void*)t0, 0xD40);
                  u64 t8 = (u64)((u64)(u64)self + 0x1C28ull);
                  At<u64>(frame, 0x10) = t8;
                  u32 m345;
                  if (v42 == 0) {
                   goto tail52;
                  } else {
                   u32 v43 = self->mUnk1C28;
                   if (v43 == (u32)a1) {
                    u64 v44 = At<u64>(frame, 0x10);
                    u64 v45 = At<u64>(frame, 0x70);
                    m963 = v44;
                    m960 = a3;
                    m958 = (u64)v12;
                    m967 = (u64)((u64)self + 0x9F0);
                    m969 = (u64)v14;
                    m970 = (u64)v38;
                    m971 = (u64)v16;
                    m972 = (u64)v34;
                    m962 = v45;
                    goto tail0;
                   } else {
                    goto tail52;
                   }
                  }
                  tail52:;
                  {
                   At<u64>(frame, 0x68) = a3;
                   u32 v46 = (u32)At<u8>((void*)t0, 0xEE8);
                   u64 t9 = (u64)((u64)(u64)self + 0x1DD0ull);
                   At<u64>(frame, 0x8) = t9;
                   u32 m311;
                   if (v46 == 0) {
                    goto tail55;
                   } else {
                    u32 v47 = self->mUnk1DD0;
                    u64 m20;
                    if (v47 == (u32)a1) {
                     u64 v48 = At<u64>(frame, 0x8);
                     m20 = v48;
                     goto tail56;
                    } else {
                     goto tail55;
                    }
                    tail56:;
                    {
                     u64 v49 = At<u64>(frame, 0x68);
                     u64 v50 = At<u64>(frame, 0x70);
                     m963 = m20;
                     m960 = v49;
                     m958 = (u64)v12;
                     m967 = (u64)((u64)self + 0x9F0);
                     m969 = (u64)v14;
                     m970 = (u64)v38;
                     m971 = (u64)v16;
                     m972 = (u64)v34;
                     m962 = v50;
                     goto tail0;
                    }
                   }
                   tail55:;
                   {
                    u64 t10 = (u64)((u64)(u64)self + 0x2118ull);
                    u32 v51 = (u32)At<u8>((void*)t10, 0x0);
                    u32 m277;
                    if (v51 == 0) {
                     goto tail59;
                    } else {
                     u32 v52 = self->mUnk1F78;
                     if (v52 != (u32)a1) {
                      goto tail59;
                     } else {
                      u64 t11 = (u64)((u64)(u64)self + 0x1F78ull);
                      u64 v53 = At<u64>(frame, 0x68);
                      u64 v54 = At<u64>(frame, 0x70);
                      m963 = t11;
                      m960 = v53;
                      m958 = (u64)v12;
                      m967 = (u64)((u64)self + 0x9F0);
                      m969 = (u64)v14;
                      m970 = (u64)v38;
                      m971 = (u64)v16;
                      m972 = (u64)v34;
                      m962 = v54;
                      goto tail0;
                     }
                    }
                    tail59:;
                    {
                     u64 m23;
                     u32 m243;
                     if (v0 == 0) {
                      m23 = (u64)(u64)self;
                      goto tail62;
                     }
                     {
                      if (v2 == 0) {
                       m23 = (u64)((u64)self + 0x1A8);
                       goto tail62;
                      }
                      if (v4 == 0) {
                       m23 = (u64)((u64)self + 0x350);
                       goto tail62;
                      }
                      if (v6 == 0) {
                       m23 = (u64)((u64)self + 0x4F8);
                       goto tail62;
                      }
                      if (v8 == 0) {
                       m23 = (u64)((u64)self + 0x6A0);
                       goto tail62;
                      }
                      if (v10 == 0) {
                       m23 = (u64)((u64)self + 0x848);
                       goto tail62;
                      }
                      if (v12 == 0) {
                       m23 = (u64)((u64)self + 0x9F0);
                       goto tail62;
                      }
                      u64 v55 = At<u64>(frame, 0x20);
                      if (v14 == 0) {
                       m23 = v55;
                       goto tail62;
                      }
                      u64 v56 = At<u64>(frame, 0x28);
                      if (v16 == 0) {
                       m23 = v56;
                       goto tail62;
                      }
                      u64 v57 = At<u64>(frame, 0x38);
                      if (v18 == 0) {
                       m23 = v57;
                       goto tail62;
                      }
                      u64 v58 = At<u64>(frame, 0x48);
                      if (v20 == 0) {
                       m23 = v58;
                       goto tail62;
                      }
                      u64 v59 = At<u64>(frame, 0x58);
                      if (v22 == 0) {
                       m23 = v59;
                       goto tail62;
                      }
                      u64 v60 = At<u64>(frame, 0x60);
                      if (v24 == 0) {
                       m23 = v60;
                       goto tail62;
                      }
                      u64 v61 = At<u64>(frame, 0x50);
                      if (v27 == 0) {
                       m23 = v61;
                       goto tail62;
                      }
                      u64 v62 = At<u64>(frame, 0x40);
                      if (v30 == 0) {
                       m23 = v62;
                       goto tail62;
                      }
                      u64 v63 = At<u64>(frame, 0x30);
                      if (v34 == 0) {
                       m23 = v63;
                       goto tail62;
                      }
                      u64 v64 = At<u64>(frame, 0x18);
                      if (v38 == 0) {
                       m23 = v64;
                       goto tail62;
                      }
                      u64 v65 = At<u64>(frame, 0x10);
                      if (v42 == 0) {
                       m23 = v65;
                       goto tail62;
                      }
                      u64 v66 = At<u64>(frame, 0x8);
                      if (v46 == 0) {
                       m23 = v66;
                       goto tail62;
                      }
                      u64 t12 = (u64)((v51 == 0x0u) ? 0x1F78ull : 0x2120ull);
                      if (v51 == 0) {
                       u64 t13 = (u64)((u64)(u64)self + t12);
                       m23 = t13;
                       goto tail62;
                      }
                      m243 = 0x0;
                      goto tail81;
                     }
                     tail62:;
                     {
                      At<u32>(frame, 0x78) = (u32)a1;
                      Fn_InitDD6AE4((frame + 0x80), a2);
                      u64 v67 = At<u64>(frame, 0x70);
                      At<u64>(frame, 0xF8) = 0x0;
                      At<u64>(frame, 0x100) = 0x0;
                      At<u64>(frame, 0xF0) = 0x0;
                      Fn_memcpy((frame + 0x108), v67, 0x3C);
                      Floats4f r2 = Fn_memcpy((frame + 0x144), v67, 0x3C);
                      u64 v68 = At<u64>(frame, 0x68);
                      At<u8>(frame, 0x1BC) = 0x0;
                      At<u8>(frame, 0x1FC) = 0x0;
                      At<u64>(frame, 0x200) = 0x0;
                      At<u64>(frame, 0x208) = 0x0;
                      At<u8>(frame, 0x210) = 0x0;
                      Fn_InitB53F74((frame + 0xF0), v68, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), r2.f0, r2.f1, r2.f2, r2.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                      u64 v69 = At<u64>(frame, 0xF8);
                      At<u64>(frame, 0x100) = 0x0;
                      u64 v70 = (u64)(s32)At<u32>(frame, 0xF0);
                      if (!((u32)v70 == 0)) {
                       u64 t14 = (u64)(v69 + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x58u);
                       u64 l0 = 0x0;
                       u64 l1 = 0x0;
                       u64 l2 = v69;
                       for (;;) {
                        u32 v71 = (u32)At<u8>((void*)l2, 0x0);
                        u32 t15 = (u32)(0x1u << (v71 & 31));
                        u32 t16 = (u32)(t15 | (u32)l0);
                        At<u32>(frame, 0x100) = t16;
                        u32 v72 = (u32)At<u8>((void*)l2, 0x1);
                        u32 t17 = (u32)(0x1u << (v72 & 31));
                        u32 t18 = (u32)(t17 | (u32)l1);
                        At<u32>(frame, 0x104) = t18;
                        if ((u8*)t14 != (u8*)((u64)l2 + 0x58)) {
                         u64 nl0 = (u64)t16;
                         u64 nl1 = (u64)t18;
                         u64 nl2 = (u64)((u64)l2 + 0x58);
                         l0 = nl0;
                         l1 = nl1;
                         l2 = nl2;
                         continue;
                        } else {
                         break;
                        }
                       }
                      }
                      u32 v73 = (u32)At<u8>((void*)m23, 0x1A0);
                      u32 v74 = At<u32>(frame, 0x78);
                      At<u32>((void*)m23, 0x0) = v74;
                      if (v73 != 0) {
                       Fn_71007A7B78((u8*)m23 + 0x8, (frame + 0x80));
                       Fn_7100DDA4E4((u8*)m23 + 0x78, (frame + 0xF0));
                       ((u64 (*)(void*, u64, u64))Fn_memcpy)((u8*)m23 + 0x88, (u64)(u64)(frame + 0x100), 0x80);
                       if (!(m23 == (u64)(u64)((frame + 0x78)))) {
                        u32 v75 = (u32)At<u8>(frame, 0x1BC);
                        u32 m42;
                        if (v75 == 0) {
                         m42 = 0x0;
                         goto tail82;
                        }
                        {
                         u32 v76 = (u32)At<u8>((void*)m23, 0x144);
                         ((u64 (*)(void*, u64, u64))Fn_memcpy)((u8*)m23 + 0x108, (u64)(u64)(frame + 0x180), 0x3C);
                         if (!(v76 != 0)) {
                          m42 = 0x1;
                          goto tail82;
                         }
                         goto tail83;
                        }
                        tail82:;
                        {
                         At<u8>((void*)m23, 0x144) = (u8)m42;
                        }
                        tail83:;
                        u32 v77 = (u32)At<u8>(frame, 0x1FC);
                        u32 m60;
                        if (v77 == 0) {
                         m60 = v77;
                         goto tail84;
                        }
                        {
                         u32 v78 = (u32)At<u8>((void*)m23, 0x184);
                         ((u64 (*)(void*, u64, u64))Fn_memcpy)((u8*)m23 + 0x148, (u64)(u64)(frame + 0x1C0), 0x3C);
                         if (!(v78 != 0)) {
                          m60 = 0x1;
                          goto tail84;
                         }
                         goto tail85;
                        }
                        tail84:;
                        {
                         At<u8>((void*)m23, 0x184) = (u8)m60;
                        }
                        tail85:;
                       }
                       u64 v79 = At<u64>(frame, 0x200);
                       u64 v80 = At<u64>(frame, 0x208);
                       u32 v81 = (u32)At<u8>(frame, 0x210);
                       At<u64>((void*)m23, 0x188) = v79;
                       At<u64>((void*)m23, 0x190) = v80;
                       u64 v82 = At<u64>(frame, 0xF8);
                       u64 v83 = (u64)(s32)At<u32>(frame, 0xF0);
                       At<u8>((void*)m23, 0x198) = (u8)v81;
                       u64 m118;
                       if ((u32)v83 == 0) {
                        m118 = v82;
                       } else {
                        u64 t19 = (u64)((u64)(s64)(s32)(u32)v83 * (u64)(s64)(s32)0x58u);
                        u8* l4 = (u8*)v82 + 0x10;
                        u8* e5 = (u8*)((u64)(l4 + (t19)));
                        for (;;) {
                         u64 v84 = At<u64>(l4, 0x10);
                         u64 v85 = At<u64>(l4, 0x0);
                         if ((u8*)v84 != (u8*)v85) {
                          if (!(v84 == 0)) {
                           HeapFreeSel((void*)v84);  // inline HeapFreeSel
                          }
                         } else {
                          At<void*>(l4, 0x0) = l4 - 0x8;
                         }
                         u8* nl4 = l4 + 0x58;
                         if ((u8*)e5 != (u8*)nl4) {
                          l4 = nl4;
                          continue;
                         } else {
                          break;
                         }
                        }
                        u64 v92 = At<u64>(frame, 0xF8);
                        m118 = v92;
                       }
                       if (!(m118 == 0)) {
                        HeapFree((void*)m118);
                       }
                      } else {
                       u32 v99 = (u32)At<u16>(frame, 0x80);
                       At<u16>((void*)m23, 0x8) = (u16)v99;
                       u32 v100 = (u32)At<u8>(frame, 0x94);
                       At<u8>((void*)m23, 0x1C) = (u8)v100;
                       if (!(v100 == 0)) {
                        u64 v101 = At<u64>(frame, 0x88);
                        At<u64>((void*)m23, 0x10) = v101;
                        u32 v102 = At<u32>(frame, 0x90);
                        At<u32>((void*)m23, 0x18) = v102;
                       }
                       u64 v103 = At<u64>(frame, 0xA0);
                       u64 v104 = At<u64>(frame, 0xA8);
                       At<u64>((void*)m23, 0x28) = v103;
                       u32 v105 = (u32)At<u8>(frame, 0x98);
                       At<u64>((void*)m23, 0x30) = 0x0;
                       At<u8>((void*)m23, 0x20) = (u8)v105;
                       if (v104 != 0) {
                        if (v104 == (u64)(u64)((frame + 0xA0))) {
                         At<void*>((void*)m23, 0x30) = (u8*)m23 + 0x28;
                        } else {
                         At<void*>(frame, 0xA8) = (frame + 0xA0);
                         At<u64>((void*)m23, 0x30) = v104;
                        }
                       } else {
                        At<void*>(frame, 0xA8) = (frame + 0xA0);
                       }
                       u32 v106 = At<u32>(frame, 0xB0);
                       u32 v107 = At<u32>(frame, 0xB4);
                       At<u64>((void*)m23, 0x80) = v69;
                       At<u32>((void*)m23, 0x38) = v106;
                       At<u32>((void*)m23, 0x3C) = v107;
                       u64 v108 = At<u64>(frame, 0xB8);
                       u64 v109 = At<u64>(frame, 0xC0);
                       At<u64>(frame, 0xB0) = 0x0;
                       At<u64>(frame, 0xB8) = 0x0;
                       At<u64>((void*)m23, 0x40) = v108;
                       At<u64>((void*)m23, 0x48) = v109;
                       u32 v110 = At<u32>(frame, 0xC7);
                       At<u32>((void*)m23, 0x4F) = v110;
                       u32 v111 = At<u32>(frame, 0xD0);
                       u32 v112 = At<u32>(frame, 0xD4);
                       At<u32>((void*)m23, 0x58) = v111;
                       At<u32>((void*)m23, 0x5C) = v112;
                       u64 v113 = At<u64>(frame, 0xD8);
                       At<u64>((void*)m23, 0x60) = v113;
                       u32 v114 = At<u32>(frame, 0xE0);
                       u32 v115 = At<u32>(frame, 0xE4);
                       At<u32>((void*)m23, 0x68) = v114;
                       At<u32>((void*)m23, 0x6C) = v115;
                       u64 v116 = At<u64>(frame, 0xE8);
                       At<u64>(frame, 0xD0) = 0x0;
                       At<u64>(frame, 0xD8) = 0x0;
                       At<u64>(frame, 0xE0) = 0x0;
                       At<u64>(frame, 0xE8) = 0x0;
                       At<u64>((void*)m23, 0x70) = v116;
                       u32 v117 = At<u32>(frame, 0xF4);
                       At<u64>(frame, 0xF0) = 0x0;
                       At<u64>(frame, 0xF8) = 0x0;
                       At<u32>((void*)m23, 0x78) = (u32)v70;
                       At<u32>((void*)m23, 0x7C) = v117;
                       Fn_memcpy((u8*)m23 + 0x88, (u64)(u64)(frame + 0x100), 0x80);
                       u32 v118 = (u32)At<u8>(frame, 0x1BC);
                       At<u8>((void*)m23, 0x144) = (u8)v118;
                       if (v118 != 0) {
                        Fn_memcpy((u8*)m23 + 0x108, (u64)(u64)(frame + 0x180), 0x3C);
                       }
                       u32 v119 = (u32)At<u8>(frame, 0x1FC);
                       At<u8>((void*)m23, 0x184) = (u8)v119;
                       if (v119 != 0) {
                        Fn_memcpy((u8*)m23 + 0x148, (u64)(u64)(frame + 0x1C0), 0x3C);
                       }
                       u64 v120 = At<u64>(frame, 0x200);
                       u64 v121 = At<u64>(frame, 0x208);
                       At<u64>((void*)m23, 0x188) = v120;
                       At<u64>((void*)m23, 0x190) = v121;
                       u32 v122 = (u32)At<u8>(frame, 0x210);
                       At<u8>((void*)m23, 0x198) = (u8)v122;
                       At<u8>((void*)m23, 0x1A0) = 0x1;
                      }
                      u64 v123 = At<u64>(frame, 0xE8);
                      if (v123 != 0) {
                       HeapFree((void*)v123);
                      }
                      u64 v130 = At<u64>(frame, 0xD8);
                      if (v130 != 0) {
                       HeapFree((void*)v130);
                      }
                      u64 v137 = At<u64>(frame, 0xB8);
                      u64 v138 = At<u64>(frame, 0xA8);
                      if (!((u8*)v137 == (u8*)v138)) {
                       if (!(v137 == 0)) {
                        HeapFree((void*)v137);
                       }
                      }
                      u64 t46 = (u64)(m23 - (u64)(u64)self);
                      u64 t47 = (u64)((s64)t46 >> 3);
                      u64 t48 = (u64)(t47 * 0x21CFB2B78C13521Dull);
                      u64 t49 = (u64)((u64)(u64)self + 0x2120ull);
                      u64 t50 = (u64)(s32)(u32)t48;
                      u32 t51 = (u32)(0x1u << ((u32)t48 & 31));
                      u32 t52 = (u32)((u32)t48 + 0x1u);
                      u64 t53 = (u64)(t50 >> 3);
                      u64 t54 = (u64)(t53 & 0x1FFFFFFFFFFFFFFCull);
                      u64 t55 = (u64)((u8*)t49) + t54;
                      u32 v145 = At<u32>((void*)t55, 0x0);
                      u32 t56 = (u32)(t51 | v145);
                      u64 t57 = (u64)((u8*)t49) + t54;
                      At<u32>((void*)t57, 0x0) = t56;
                      m243 = t52;
                     }
                     tail81:;
                     m277 = m243;
                    }
                    m311 = m277;
                   }
                   m345 = m311;
                  }
                  m379 = m345;
                 }
                 m413 = m379;
                }
                m447 = m413;
               }
               m481 = m447;
              }
              m515 = m481;
             }
             m550 = m515;
            }
            m586 = m550;
           }
           m623 = m586;
          }
          m660 = m623;
         }
         m697 = m660;
        }
        m734 = m697;
       }
       m771 = m734;
      }
      m808 = m771;
     }
     m845 = m808;
    }
    m882 = m845;
   }
   m919 = m882;
  }
  m1038 = m919;
  goto tail86;
 }
 tail0:;
 {
  At<u8>((void*)m963, 0x198) = 0x0;
  Fn_InitB53F74((u8*)m963 + 0x78, m960, m958, m967, m969, m970, m971, m972, f0, f1, f2, f3, f4, f5, f6, f7);
  u64 v146 = (u64)(s32)At<u32>((void*)m963, 0x78);
  At<u64>((void*)m963, 0x88) = 0x0;
  if (!((u32)v146 == 0)) {
   u64 v147 = At<u64>((void*)m963, 0x80);
   u64 t58 = (u64)(v147 + (u64)(s64)(s32)(u32)v146 * (u64)(s64)(s32)0x58u);
   u64 l6 = v147;
   u64 l7 = 0x0;
   u64 l8 = 0x0;
   for (;;) {
    u32 v148 = (u32)At<u8>((void*)l6, 0x0);
    u32 t59 = (u32)(0x1u << (v148 & 31));
    u32 t60 = (u32)(t59 | (u32)l7);
    At<u32>((void*)m963, 0x88) = t60;
    u32 v149 = (u32)At<u8>((void*)l6, 0x1);
    u32 t61 = (u32)(0x1u << (v149 & 31));
    u32 t62 = (u32)(t61 | (u32)l8);
    At<u32>((void*)m963, 0x8C) = t62;
    if ((u8*)t58 != (u8*)((u64)l6 + 0x58)) {
     u64 nl6 = (u64)((u64)l6 + 0x58);
     u64 nl7 = (u64)t60;
     u64 nl8 = (u64)t62;
     l6 = nl6;
     l7 = nl7;
     l8 = nl8;
     continue;
    } else {
     break;
    }
   }
  }
  u32 v150 = (u32)At<u16>(a2, 0x0);
  At<u16>((void*)m963, 0x8) = (u16)v150;
  if (!((u8*)a2 == (u8*)((u64)m963 + 0x8))) {
   u32 v151 = (u32)At<u8>(a2, 0x14);
   u32 m985;
   if (!(v151 != 0)) {
    m985 = 0x0;
    goto tail87;
   }
   {
    u32 v152 = At<u32>(a2, 0x10);
    u64 v153 = At<u64>(a2, 0x8);
    At<u64>((void*)m963, 0x10) = v153;
    u32 v154 = (u32)At<u8>((void*)m963, 0x1C);
    At<u32>((void*)m963, 0x18) = v152;
    if (!(v154 != 0)) {
     m985 = 0x1;
     goto tail87;
    }
    goto tail88;
   }
   tail87:;
   {
    At<u8>((void*)m963, 0x1C) = (u8)m985;
   }
   tail88:;
  }
  u32 v155 = (u32)At<u8>(a2, 0x18);
  At<u8>((void*)m963, 0x20) = (u8)v155;
  InlineBufRelease((u8*)m963 + 0x28);
  Fn_710013FF44((u8*)m963 + 0x28, (u8*)a2 + 0x20);
  Fn_7100249CF4((u8*)m963 + 0x58, (u8*)a2 + 0x50);
  Fn_7100249CF4((u8*)m963 + 0x68, (u8*)a2 + 0x60);
  u32 v164 = (u32)At<u8>((void*)m963, 0x184);
  Fn_memcpy((u8*)m963 + 0x148, m962, 0x3C);
  if (!(v164 != 0)) {
   At<u8>((void*)m963, 0x184) = 0x1;
  }
  At<u32>((void*)m963, 0x194) = 0x3DCCCCCD;
  u64 t68 = (u64)(m963 - (u64)(u64)self);
  u64 t69 = (u64)((s64)t68 >> 3);
  u64 t70 = (u64)(t69 * 0x21CFB2B78C13521Dull);
  u64 t71 = (u64)((u64)(u64)self + 0x2120ull);
  u64 t72 = (u64)(s32)(u32)t70;
  u32 t73 = (u32)(0x1u << ((u32)t70 & 31));
  u32 t74 = (u32)((u32)t70 + 0x1u);
  u64 t75 = (u64)(t72 >> 3);
  u64 t76 = (u64)(t75 & 0x1FFFFFFFFFFFFFFCull);
  u64 t77 = (u64)((u8*)t71) + t76;
  u32 v165 = At<u32>((void*)t77, 0x0);
  u32 t78 = (u32)(t73 | v165);
  u64 t79 = (u64)((u8*)t71) + t76;
  At<u32>((void*)t79, 0x0) = t78;
  m1038 = t74;
 }
 tail86:;
 return m1038;
}
