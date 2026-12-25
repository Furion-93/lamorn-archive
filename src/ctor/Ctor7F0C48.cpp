// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

extern u8 G_71013D67C4[] __asm__("g_71013D67C4");
extern u8 G_71013D682C[] __asm__("g_71013D682C");
extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_71001E2C20(void*, void*) __asm__("Fn_71001E2C20");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_71003E4430(void*) __asm__("Fn_71003E4430");
void Fn_710072B720(void*, void*, u64) __asm__("Fn_710072B720");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
void Fn_ReadProperties450F94(u64, void*) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties72A360(void*, void*, u64) __asm__("_Z20ReadProperties72A360P16Properties72A360R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7F1D4C(u64, void*, u64) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj7F0C48 {
 u8 mPad0[0x20];
 u32 mUnk20;  // 0x20
 u8 mPad24[0x14];
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u32 mUnk48;  // 0x48
 u32 mUnk4C;  // 0x4C
 u64 mUnk50;  // 0x50
 u8 mPad58[0x10];
 u64 mUnk68;  // 0x68
 u64 mUnk70;  // 0x70
 u32 mUnk78;  // 0x78
 u32 mUnk7C;  // 0x7C
 u64 mUnk80;  // 0x80
 u8 mPad88[0x10];
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u32 mUnkA8;  // 0xA8
 u32 mUnkAC;  // 0xAC
 u64 mUnkB0;  // 0xB0
 u8 mPadB8[0x10];
 u64 mUnkC8;  // 0xC8
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u64 mUnkE0;  // 0xE0
 u8 mPadE8[0x70];
 u64 mUnk158;  // 0x158
 u64 mUnk160;  // 0x160
 u64 mUnk168;  // 0x168
 f32 mUnk170;  // 0x170
 u32 mUnk174;  // 0x174
 u32 mUnk178;  // 0x178
 u8 mPad17C[0x4];
 u32 mUnk180;  // 0x180
 u8 mPad184[0x4D];
 u8 mUnk1D1;  // 0x1D1
};

void Init7F0C48(Obj7F0C48* self, u8* a1, u64 a2);

// 0x71007F0C48
void Init7F0C48(Obj7F0C48* self, u8* a1, u64 a2) {
 alignas(16) u8 frame[0xD0];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(frame, 0x40) = 0x0;
 u32 m6;
 if (v0 == 0) {
  Fn_CInputStream_Read(a1, (frame + 0x40), 0x2, 0x0);
  u32 v1 = (u32)At<u16>(frame, 0x40);
  m6 = v1;
 } else {
  u64 v2 = At<u64>(a1, 0x20);
  u64 v3 = At<u64>(a1, 0x8);
  u64 t0 = (u64)((u8*)v2) + v3;
  u32 v4 = (u32)At<u16>((void*)t0, 0x0);
  At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
  u64 v5 = At<u64>(a1, 0x30);
  At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
  m6 = v4;
 }
 u32 v6 = At<u32>(a1, 0x38);
 u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
 u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
 if (!(t2 == 0)) {
  At<void*>(frame, 0x10) = (u8*)self + 0x68;
  At<void*>(frame, 0x0) = (u8*)self + 0x100;
  At<void*>(frame, 0x8) = (u8*)self + 0x88;
  At<void*>(frame, 0x30) = (u8*)self + 0x38;
  At<void*>(frame, 0x38) = (u8*)self + 0x98;
  At<void*>(frame, 0x18) = (u8*)self + 0x58;
  At<void*>(frame, 0x20) = (u8*)self + 0x8;
  At<void*>(frame, 0x28) = (u8*)self + 0xB8;
  u64 v7 = G_7101822E08;
  u64 l2 = 0xFFFFFFFFFFFFFFFF;
  u64 l3 = (u64)(u64)(frame + 0x40);
  u64 l4 = 0x0;
  for (;;) {
   u32 v8 = (u32)At<u8>(a1, 0x29);
   At<u32>(frame, 0x40) = 0x0;
   u32 m9;
   u64 m8;
   if (v8 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
    u32 v9 = At<u32>(frame, 0x40);
    m9 = v9;
    m8 = 0xFFFFFFFFFFFFFFFF;
   } else {
    u64 v10 = At<u64>(a1, 0x20);
    u64 v11 = At<u64>(a1, 0x8);
    u64 t3 = (u64)((u8*)v10) + v11;
    u32 v12 = At<u32>((void*)t3, 0x0);
    At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
    u64 v13 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
    m9 = v12;
    m8 = l2;
   }
   u32 v14 = At<u32>(a1, 0x38);
   u32 m10;
   if (v14 == 0) {
    u32 t4 = (u32)((u32)(m9) >> 24 | ((u32)(m9) >> 8 & 0xFF00) | ((u32)(m9) << 8 & 0xFF0000) | (u32)(m9) << 24);  // cold
    m10 = t4;  // cold
   } else {
    m10 = m9;
   }
   u32 v15 = (u32)At<u8>(a1, 0x29);
   At<u16>(frame, 0x40) = 0x0;
   u32 m14;
   u32 m13;
   u64 m12;
   if (v15 == 0) {
    Fn_CInputStream_Read(a1, (frame + 0x40), 0x2, 0x0);
    u32 v16 = (u32)At<u16>(frame, 0x40);
    u32 v17 = At<u32>(a1, 0x38);
    m14 = v17;
    m13 = v16;
    m12 = 0xFFFFFFFFFFFFFFFF;
   } else {
    u64 v18 = At<u64>(a1, 0x20);
    u64 v19 = At<u64>(a1, 0x8);
    u64 t5 = (u64)((u8*)v18) + v19;
    u32 v20 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
    u64 v21 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
    m14 = v14;
    m13 = v20;
    m12 = m8;
   }
   u32 m15;
   if (m14 == 0) {
    u32 t6 = (u32)(u32)(((m13 >> 8) & 0x00FF00FF) | ((m13 & 0x00FF00FF) << 8));
    m15 = t6;
   } else {
    m15 = m13;
   }
   u32 m370;
   u64 m367;
   u64 m372;
   u64 m365;
   if ((s32)m10 <= (s32)0xD44D3D0u) {
    void* m157;
    u64 m161;
    u64 m156;
    if ((s32)m10 > (s32)0xCFBE72D6u) {
     u64 m54;
     if ((s32)m10 <= (s32)0xE38CDEEAu) {
      if ((s32)m10 <= (s32)0xE1421B4Cu) {
       void* m16;
       if (m10 != 0xD1B2A34Au) {
        if (m10 != 0xCFBE72D7u) {
         if (m10 != 0xDB7F60F6u) {
          goto tail3;
         } else {
          m16 = (u8*)self + 0x1C2;
          goto tail4;
         }
        } else {
         m16 = (u8*)self + 0x1C3;
         goto tail4;
        }
       } else {
        m16 = (u8*)self + 0x1CE;
        goto tail4;
       }
       tail4:;
       {
        Fn_ReadBool(m16, a1);
       }
      } else {
       if (m10 != 0xE24B64CEu) {
        if (m10 != 0xE1421B4Du) {
         goto tail3;
        } else {
         m157 = (u8*)self + 0x1AC;
         goto tail1;
        }
       }
       Fn_ReadByteFlags((frame + 0x40), a1);
       u32 v22 = At<u32>(frame, 0x40);
       self->mUnk20 = v22;
      }
      goto tail7;
      tail3:;
      {
       Fn_CInputStream_Skip(a1, (u64)m15);
      }
      tail7:;
      m54 = 0xFFFFFFFFFFFFFFFF;
     } else {
      u64 m48;
      u64 m52;
      u64 m47;
      if ((s32)m10 > (s32)0xEEA0E1A5u) {
       u64 m43;
       u64 m39;
       if ((s32)m10 > (s32)0x1DC370Cu) {
        if (m10 != 0x9816D9Du) {
         if (m10 == 0x1DC370Du) {
          m48 = (u64)((u64)self + 0x120);
          goto tail8;
         } else {
          if (m10 != 0x4FFC618u) {
           goto tail9;
          } else {
           m48 = (u64)((u64)self + 0x118);
           goto tail8;
          }
         }
        }
        Fn_ReadBool((u8*)self + 0x1D4, a1);
        m39 = 0xFFFFFFFFFFFFFFFF;
       } else {
        if (m10 != 0xF17C6DCBu) {
         if (m10 != 0xEEA0E1A6u) {
          goto tail9;
         } else {
          m157 = (u8*)self + 0x1A4;
          goto tail1;
         }
        }
        u32 v23 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x40) = 0x0;
        u32 m36;
        u32 m35;
        u64 m34;
        if (v23 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
         u32 v24 = At<u32>(frame, 0x40);
         u32 v25 = At<u32>(a1, 0x38);
         m36 = v25;
         m35 = v24;
         m34 = 0xFFFFFFFFFFFFFFFF;
        } else {
         u64 v26 = At<u64>(a1, 0x20);
         u64 v27 = At<u64>(a1, 0x8);
         u64 t7 = (u64)((u8*)v26) + v27;
         u32 v28 = At<u32>((void*)t7, 0x0);
         At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
         u64 v29 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
         m36 = m14;
         m35 = v28;
         m34 = m12;
        }
        u32 m37;
        if (m36 == 0) {
         u32 t8 = (u32)((u32)(m35) >> 24 | ((u32)(m35) >> 8 & 0xFF00) | ((u32)(m35) << 8 & 0xFF0000) | (u32)(m35) << 24);  // cold
         m37 = t8;  // cold
        } else {
         m37 = m35;
        }
        self->mUnk178 = m37;
        m39 = m34;
       }
       m43 = m39;
       goto tail11;
       tail9:;
       {
        Fn_CInputStream_Skip(a1, (u64)m15);
        m43 = 0xFFFFFFFFFFFFFFFF;
       }
       tail11:;
       m47 = m43;
      } else {
       if (!(m10 != 0xE38CDEEBu)) {
        u64 v30 = At<u64>(frame, 0x0);
        m48 = v30;
        goto tail8;
       }
       if (!(m10 != 0xE9655449u)) {
        m157 = (u8*)self + 0x19C;
        goto tail1;
       }
       if (m10 != 0xE7C2F2EBu) {
        Fn_CInputStream_Skip(a1, (u64)m15);
       } else {
        Fn_ReadBool((u8*)self + 0x1C0, a1);
       }
       m47 = 0xFFFFFFFFFFFFFFFF;
      }
      m52 = m47;
      goto tail12;
      tail8:;
      {
       Fn_ReadProperties450F94(m48, a1);
       m52 = 0xFFFFFFFFFFFFFFFF;
      }
      tail12:;
      m54 = m52;
     }
     m156 = m54;
    } else {
     u64 m154;
     if ((s32)m10 <= (s32)0x94439F7Eu) {
      void* m91;
      u64 m95;
      u64 m90;
      if ((s32)m10 <= (s32)0x8D428F7Fu) {
       u64 m59;
       if (m10 != 0x8754A2D9u) {
        if (!(m10 != 0x8106DBABu)) {
         m91 = (u8*)self + 0x1CF;
         goto tail14;
        }
        if (!(m10 != 0x894ACA24u)) {
         m91 = (u8*)self + 0x1D2;
         goto tail14;
        }
        Fn_CInputStream_Skip(a1, (u64)m15);
        m59 = 0xFFFFFFFFFFFFFFFF;
       } else {
        u32 v31 = (u32)At<u8>(a1, 0x29);
        At<u8>(frame, 0x40) = 0x0;
        u32 m57;
        u64 m56;
        if (v31 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x40), 0x1, 0x0);
         u32 v32 = (u32)At<u8>(frame, 0x40);
         m57 = v32;
         m56 = 0xFFFFFFFFFFFFFFFF;
        } else {
         u64 v33 = At<u64>(a1, 0x20);
         u64 v34 = At<u64>(a1, 0x8);
         u64 t9 = (u64)((u8*)v33) + v34;
         u32 v35 = (u32)At<u8>((void*)t9, 0x0);
         At<void*>(a1, 0x8) = (u8*)v34 + 0x1;
         u64 v36 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v36 + 0x1;
         m57 = v35;
         m56 = m12;
        }
        u32 t10 = (u32)((m57 != 0x0u) ? 1 : 0);
        self->mUnk1D1 = (u8)t10;
        m59 = m56;
       }
       m90 = m59;
      } else {
       if (m10 != 0x8D428F80u) {
        if (!(m10 != 0x9028EE74u)) {
         m91 = (u8*)self + 0x1CB;
         goto tail14;
        }
        if (!(m10 != 0x925C0580u)) {
         m91 = (u8*)self + 0x1D5;
         goto tail14;
        }
        Fn_CInputStream_Skip(a1, (u64)m15);
        goto tail16;
       } else {
        u32 v37 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x40) = 0x0;
        u32 m63;
        u32 m61;
        u64 m62;
        if (v37 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
         u32 v38 = At<u32>(frame, 0x40);
         u32 v39 = At<u32>(a1, 0x38);
         m63 = v39;
         m61 = v38;
         m62 = 0xFFFFFFFFFFFFFFFF;
        } else {
         u64 v40 = At<u64>(a1, 0x20);
         u64 v41 = At<u64>(a1, 0x8);
         u64 t11 = (u64)((u8*)v40) + v41;
         u32 v42 = At<u32>((void*)t11, 0x0);
         At<void*>(a1, 0x8) = (u8*)v41 + 0x4;
         u64 v43 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v43 + 0x4;
         m63 = m14;
         m61 = v42;
         m62 = m12;
        }
        u32 m64;
        if (m63 == 0) {
         u32 t12 = (u32)((u32)(m61) >> 24 | ((u32)(m61) >> 8 & 0xFF00) | ((u32)(m61) << 8 & 0xFF0000) | (u32)(m61) << 24);  // cold
         m64 = t12;  // cold
        } else {
         m64 = m61;
        }
        u64 m67;
        if (m64 == 0) {
         At<u64>(frame, 0x40) = 0x0;
         At<u64>(frame, 0x48) = v7;
         __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m67 = m62;
        } else {
         new ((frame + 0x40)) Result(Fn_71002EDCB0(a1, (u64)m64, a2));
         m67 = 0xFFFFFFFFFFFFFFFF;
        }
        u64 v44 = At<u64>(frame, 0x40);
        u64 v45 = At<u64>(frame, 0x48);
        __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v46 = self->mUnkC8;
        u64 m77;
        u64 m76;
        if (v46 == v44) {
         m77 = v45;
         m76 = m67;
        } else {
         u64 v47 = self->mUnkD0;
         u32 m71;
         u32 t22 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m71 = t22;
         u64 m72;
         if ((s32)m71 <= (s32)0x0u) {
          u64 v48 = self->mUnkD0;
          u64 v49 = At<u64>((void*)v48, 0x0);
          u64 v50 = At<u64>((void*)v49, 0x8);
          ((void (*)(u64, u64))v50)(v48, JUNK_X(1));
          m72 = 0xFFFFFFFFFFFFFFFF;
         } else {
          m72 = m67;
         }
         self->mUnkC8 = v44;
         self->mUnkD0 = v45;
         __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m77 = v7;
         m76 = m72;
        }
        u32 m81;
        u32 t30 = __atomic_sub_fetch((u32*)((u8*)m77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m81 = t30;
        u64 m82;
        if ((s32)m81 <= (s32)0x0u) {
         u64 v51 = At<u64>((void*)m77, 0x0);
         u64 v52 = At<u64>((void*)v51, 0x8);
         ((void (*)(u64, u64))v52)(m77, JUNK_X(1));
         m82 = 0xFFFFFFFFFFFFFFFF;
        } else {
         m82 = m76;
        }
        u64 v53 = At<u64>(frame, 0x48);
        u32 m84;
        u32 t34 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m84 = t34;
        m370 = m84;
        m367 = m82;
        goto tail0;
       }
       tail16:;
       {
       }
       m90 = 0xFFFFFFFFFFFFFFFF;
      }
      m95 = m90;
      goto tail19;
      tail14:;
      {
       Fn_ReadBool(m91, a1);
       m95 = 0xFFFFFFFFFFFFFFFF;
      }
      tail19:;
      m154 = m95;
     } else {
      u64 m152;
      if ((s32)m10 > (s32)0xC306B2C4u) {
       if (!((s32)m10 <= (s32)0xC9B65E0Cu)) {
        if (m10 != 0xC9B65E0Du) {
         goto tail21;
        } else {
         u32 v54 = (u32)At<u8>(a1, 0x29);
         At<u32>(frame, 0x40) = 0x0;
         u32 m107;
         u32 m105;
         u64 m106;
         if (v54 == 0) {
          Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
          u32 v55 = At<u32>(frame, 0x40);
          u32 v56 = At<u32>(a1, 0x38);
          m107 = v56;
          m105 = v55;
          m106 = 0xFFFFFFFFFFFFFFFF;
         } else {
          u64 v57 = At<u64>(a1, 0x20);
          u64 v58 = At<u64>(a1, 0x8);
          u64 t37 = (u64)((u8*)v57) + v58;
          u32 v59 = At<u32>((void*)t37, 0x0);
          At<void*>(a1, 0x8) = (u8*)v58 + 0x4;
          u64 v60 = At<u64>(a1, 0x30);
          At<void*>(a1, 0x30) = (u8*)v60 + 0x4;
          m107 = m14;
          m105 = v59;
          m106 = m12;
         }
         u32 m108;
         if (m107 == 0) {
          u32 t38 = (u32)((u32)(m105) >> 24 | ((u32)(m105) >> 8 & 0xFF00) | ((u32)(m105) << 8 & 0xFF0000) | (u32)(m105) << 24);  // cold
          m108 = t38;  // cold
         } else {
          m108 = m105;
         }
         u64 m111;
         if (m108 == 0) {
          At<u64>(frame, 0x40) = 0x0;
          At<u64>(frame, 0x48) = v7;
          __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m111 = m106;
         } else {
          new ((frame + 0x40)) Result(Fn_71002EDCB0(a1, (u64)m108, a2));
          m111 = 0xFFFFFFFFFFFFFFFF;
         }
         u64 v61 = At<u64>(frame, 0x40);
         u64 v62 = At<u64>(frame, 0x48);
         __atomic_add_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v63 = self->mUnkD8;
         u64 m121;
         u64 m120;
         if (v63 != v61) {
          u64 v64 = self->mUnkE0;
          u32 m115;
          u32 t48 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m115 = t48;
          u64 m116;
          if ((s32)m115 <= (s32)0x0u) {
           u64 v65 = self->mUnkE0;
           u64 v66 = At<u64>((void*)v65, 0x0);
           u64 v67 = At<u64>((void*)v66, 0x8);
           ((void (*)(u64, u64))v67)(v65, JUNK_X(1));
           m116 = 0xFFFFFFFFFFFFFFFF;
          } else {
           m116 = m111;
          }
          self->mUnkD8 = v61;
          self->mUnkE0 = v62;
          __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m121 = v7;
          m120 = m116;
         } else {
          m121 = v62;
          m120 = m111;
         }
         u32 m125;
         u32 t56 = __atomic_sub_fetch((u32*)((u8*)m121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m125 = t56;
         u64 m126;
         if ((s32)m125 <= (s32)0x0u) {
          u64 v68 = At<u64>((void*)m121, 0x0);
          u64 v69 = At<u64>((void*)v68, 0x8);
          ((void (*)(u64, u64))v69)(m121, JUNK_X(1));
          m126 = 0xFFFFFFFFFFFFFFFF;
         } else {
          m126 = m120;
         }
         u64 v70 = At<u64>(frame, 0x48);
         u32 m128;
         u32 t60 = __atomic_sub_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m128 = t60;
         m370 = m128;
         m367 = m126;
         goto tail0;
        }
       }
       {
        void* m96;
        if (m10 != 0xC6688D84u) {
         if (m10 != 0xC99FD6A6u) {
          if (m10 != 0xC306B2C5u) {
           goto tail21;
          } else {
           m157 = (u8*)self + 0x17C;
           goto tail1;
          }
         } else {
          m96 = (u8*)self + 0x1C9;
          goto tail22;
         }
        } else {
         m96 = (u8*)self + 0x1C7;
         goto tail22;
        }
        tail22:;
        {
         Fn_ReadBool(m96, a1);
        }
        goto tail25;
       }
       tail21:;
       {
        Fn_CInputStream_Skip(a1, (u64)m15);
       }
       tail25:;
       m152 = 0xFFFFFFFFFFFFFFFF;
      } else {
       u64 m150;
       if (m10 != 0x94439F7Fu) {
        if (!(m10 != 0xBCE3F12Eu)) {
         m157 = (u8*)self + 0x190;
         goto tail1;
        }
        if (m10 != 0xAEF6479Du) {
         Fn_CInputStream_Skip(a1, (u64)m15);
        } else {
         Fn_710072B720((u8*)self + 0x28, a1, a2);
        }
        m150 = 0xFFFFFFFFFFFFFFFF;
       } else {
        u32 v71 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x40) = 0x0;
        u32 m138;
        u32 m137;
        u64 m136;
        if (v71 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
         u32 v72 = At<u32>(frame, 0x40);
         u32 v73 = At<u32>(a1, 0x38);
         m138 = v73;
         m137 = v72;
         m136 = 0xFFFFFFFFFFFFFFFF;
        } else {
         u64 v74 = At<u64>(a1, 0x20);
         u64 v75 = At<u64>(a1, 0x8);
         u64 t63 = (u64)((u8*)v74) + v75;
         u32 v76 = At<u32>((void*)t63, 0x0);
         At<void*>(a1, 0x8) = (u8*)v75 + 0x4;
         u64 v77 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v77 + 0x4;
         m138 = m14;
         m137 = v76;
         m136 = m12;
        }
        u32 m139;
        if (m138 == 0) {
         u32 t64 = (u32)((u32)(m137) >> 24 | ((u32)(m137) >> 8 & 0xFF00) | ((u32)(m137) << 8 & 0xFF0000) | (u32)(m137) << 24);  // cold
         m139 = t64;  // cold
        } else {
         m139 = m137;
        }
        u64 m145;
        u64 l5 = 0xD;
        u64 l6 = (u64)(u64)G_71013D67C4;
        for (;;) {
         u64 t65 = (u64)(l5 >> 1);
         u64 t66 = (u64)(m136 ^ (l5 >> 1));
         u64 t67 = (u64)(l5 + t66);
         u64 t68 = (u64)&((u64*)(l6))[t65];
         u32 v78 = At<u32>((void*)t68, 0x0);
         u64 t69 = (u64)((v78 < m139) ? t67 : t65);
         u64 t70 = (u64)((v78 < m139) ? (u64)((u64)t68 + 0x8) : l6);
         if ((s64)t69 > (s64)0x0ull) {
          u64 nl5 = t69;
          u64 nl6 = t70;
          l5 = nl5;
          l6 = nl6;
          continue;
         } else {
          m145 = t70;
          break;
         }
        }
        u32 m148;
        if (m145 == (u64)(u64)G_71013D682C) {
         goto tail26;
        }
        {
         u32 v79 = At<u32>((void*)m145, 0x0);
         if (v79 > m139) {
          goto tail26;
         }
         u32 v80 = At<u32>((void*)m145, 0x4);
         m148 = v80;
         goto tail27;
        }
        tail26:;
        {
         m148 = 0x1;
        }
        tail27:;
        self->mUnk174 = m148;
        m150 = m136;
       }
       m152 = m150;
      }
      m154 = m152;
     }
     m156 = m154;
    }
    m161 = m156;
    goto tail28;
    tail1:;
    {
     Fn_ReadProperty(m157, a1);
     m161 = 0xFFFFFFFFFFFFFFFF;
    }
    tail28:;
    m365 = m161;
   } else {
    u64 m361;
    u64 m359;
    if ((s32)m10 <= (s32)0x600C0604u) {
     if ((s32)m10 <= (s32)0x2DFA8464u) {
      void* m200;
      if ((s32)m10 > (s32)0x1228A4D3u) {
       if ((s32)m10 <= (s32)0x2B964C40u) {
        if (m10 == 0x1228A4D4u) {
         Fn_71001E2C20((u8*)self + 0x128, a1);
        } else {
         if (m10 != 0x2958B429u) {
          if (!(m10 != 0x19C40EA9u)) {
           m200 = (u8*)self + 0x1B8;
           goto tail31;
          }
          Fn_CInputStream_Skip(a1, (u64)m15);
         } else {
          Fn_ReadBool((u8*)self + 0x1CC, a1);
         }
        }
       } else {
        if (m10 != 0x2CDDF580u) {
         if (!(m10 != 0x2B964C41u)) {
          m200 = (u8*)self + 0x1A0;
          goto tail31;
         }
         Fn_CInputStream_Skip(a1, (u64)m15);
        } else {
         Fn_ReadVector3((frame + 0x40), a1);
         f32 v81 = At<f32>(frame, 0x48);
         self->mUnk170 = v81;
         u64 v82 = At<u64>(frame, 0x40);
         self->mUnk168 = v82;
        }
       }
      } else {
       if (m10 != 0xD44D3D1u) {
        if (m10 == 0xED417FEu) {
         m200 = (u8*)self + 0x1A8;
         goto tail31;
        }
        if (!(m10 != 0x1104FD28u)) {
         m200 = (u8*)self + 0x1B0;
         goto tail31;
        }
        Fn_CInputStream_Skip(a1, (u64)m15);
       } else {
        Fn_ReadKeyList1E2D58((frame + 0x40), a1, 0x0);
        u64 v83 = At<u64>(frame, 0x30);
        if (!(l3 == v83)) {
         u64 v95 = self->mUnk50;
         self->mUnk48 = 0x0;
         u64 v96 = self->mUnk40;
         if (!(v96 == v95)) {
          Fn_Free(v95);
         }
         u64 v97 = At<u64>(frame, 0x40);
         u64 v98 = At<u64>(frame, 0x48);
         self->mUnk38 = v97;
         self->mUnk40 = 0x0;
         if (v98 != 0) {
          u64 m194;
          if (v98 == l3) {
           u64 v99 = At<u64>(frame, 0x30);
           m194 = v99;
          } else {
           At<u64>(frame, 0x48) = l3;
           m194 = v98;
          }
          self->mUnk40 = m194;
         } else {
          At<u64>(frame, 0x48) = l3;
         }
         u32 v100 = At<u32>(frame, 0x50);
         u32 v101 = At<u32>(frame, 0x54);
         self->mUnk48 = v100;
         self->mUnk4C = v101;
         u64 v102 = At<u64>(frame, 0x58);
         u64 v103 = At<u64>(frame, 0x60);
         u64 v104 = At<u64>(frame, 0x18);
         self->mUnk50 = v102;
         m361 = v104;
         m359 = v103;
         goto tail29;
        }
        u64 v84 = At<u64>(frame, 0x58);
        u64 v85 = At<u64>(frame, 0x48);
        u64 v86 = At<u64>(frame, 0x60);
        u64 v87 = At<u64>(frame, 0x18);
        At<u64>((void*)v87, 0x0) = v86;
        u32 v88 = At<u32>(frame, 0x67);
        At<u32>((void*)v87, 0x7) = v88;
        if (!(v85 == v84)) {
         if (!(v84 == 0)) {
          HeapFreeSel((void*)v84);  // inline HeapFreeSel
         }
        }
       }
      }
      goto tail34;
      tail31:;
      {
       Fn_ReadProperty(m200, a1);
      }
      tail34:;
     } else {
      void* m269;
      if ((s32)m10 > (s32)0x34AD23B5u) {
       if ((s32)m10 <= (s32)0x590C3464u) {
        void* m210;
        if ((s32)m10 <= (s32)0x4FDA2CEAu) {
         if ((s32)m10 <= (s32)0x425DF42Du) {
          if (!(m10 != 0x381A62DFu)) {
           m269 = (u8*)self + 0x184;
           goto tail35;
          }
          if (!(m10 != 0x34AD23B6u)) {
           m210 = (u8*)self + 0x1D0;
           goto tail37;
          }
          Fn_CInputStream_Skip(a1, (u64)m15);
         } else {
          if (!(m10 != 0x451EE984u)) {
           m269 = (u8*)self + 0x18C;
           goto tail35;
          }
          if (m10 == 0x425DF42Eu) {
           m269 = (u8*)self + 0x1B4;
           goto tail35;
          }
          if (!(m10 != 0x48374D35u)) {
           m269 = (u8*)self + 0x1BC;
           goto tail35;
          }
          Fn_CInputStream_Skip(a1, (u64)m15);
         }
        } else {
         if (m10 == 0x4FDA2CEBu) {
          u64 r42 = Fn_71003E4430(a1);
          self->mUnk180 = (u32)r42;
         } else {
          if (!(m10 != 0x52BB7823u)) {
           m210 = (u8*)self + 0x1C4;
           goto tail37;
          }
          if (!(m10 != 0x55493F53u)) {
           m210 = (u8*)self + 0x1CA;
           goto tail37;
          }
          Fn_CInputStream_Skip(a1, (u64)m15);
         }
        }
        goto tail41;
        tail37:;
        {
         Fn_ReadBool(m210, a1);
        }
        tail41:;
       } else {
        if ((s32)m10 <= (s32)0x5CFDD071u) {
         if (!(m10 != 0x590C3465u)) {
          m269 = (u8*)self + 0x198;
          goto tail35;
         }
         if (m10 != 0x59917813u) {
          Fn_CInputStream_Skip(a1, (u64)m15);
         } else {
          Fn_ReadProperties450F94((u64)((u64)self + 0x110), a1);
         }
        } else {
         if ((s32)m10 <= (s32)0x5D070C6Au) {
          if (m10 != 0x5CFDD072u) {
           goto tail43;
          } else {
           m269 = (u8*)self + 0x194;
           goto tail35;
          }
         }
         {
          if (m10 == 0x5D070C6Bu) {
           Fn_ReadProperties72A360((u8*)self + 0xE8, a1, a2);
          } else {
           void* m216;
           if (m10 != 0x5DA7BCABu) {
            if (m10 != 0x5EEB0A43u) {
             goto tail43;
            } else {
             m216 = (u8*)self + 0x1CD;
             goto tail44;
            }
           } else {
            m216 = (u8*)self + 0x1D3;
            goto tail44;
           }
           tail44:;
           {
            Fn_ReadBool(m216, a1);
           }
          }
          goto tail46;
         }
         tail43:;
         {
          Fn_CInputStream_Skip(a1, (u64)m15);
         }
         tail46:;
        }
       }
      } else {
       if (m10 != 0x2DFA8465u) {
        if (!(m10 != 0x2FCE6D37u)) {
         m269 = (u8*)self + 0x188;
         goto tail35;
        }
        if (m10 != 0x3285B4E5u) {
         Fn_CInputStream_Skip(a1, (u64)m15);
        } else {
         Fn_ReadBool((u8*)self + 0x1C5, a1);
        }
       } else {
        Fn_ReadKeyList1E2D58((frame + 0x40), a1, 0x0);
        u64 v105 = At<u64>(frame, 0x10);
        if (!(l3 == v105)) {
         u64 v117 = self->mUnk80;
         self->mUnk78 = 0x0;
         u64 v118 = self->mUnk70;
         if (!(v118 == v117)) {
          Fn_Free(v117);
         }
         u64 v119 = At<u64>(frame, 0x40);
         u64 v120 = At<u64>(frame, 0x48);
         self->mUnk68 = v119;
         self->mUnk70 = 0x0;
         if (v120 != 0) {
          u64 m263;
          if (v120 == l3) {
           u64 v121 = At<u64>(frame, 0x10);
           m263 = v121;
          } else {
           At<u64>(frame, 0x48) = l3;
           m263 = v120;
          }
          self->mUnk70 = m263;
         } else {
          At<u64>(frame, 0x48) = l3;
         }
         u32 v122 = At<u32>(frame, 0x50);
         u32 v123 = At<u32>(frame, 0x54);
         self->mUnk78 = v122;
         self->mUnk7C = v123;
         u64 v124 = At<u64>(frame, 0x58);
         u64 v125 = At<u64>(frame, 0x60);
         u64 v126 = At<u64>(frame, 0x8);
         self->mUnk80 = v124;
         m361 = v126;
         m359 = v125;
         goto tail29;
        }
        u64 v106 = At<u64>(frame, 0x58);
        u64 v107 = At<u64>(frame, 0x48);
        u64 v108 = At<u64>(frame, 0x60);
        u64 v109 = At<u64>(frame, 0x8);
        At<u64>((void*)v109, 0x0) = v108;
        u32 v110 = At<u32>(frame, 0x67);
        At<u32>((void*)v109, 0x7) = v110;
        if (!(v107 == v106)) {
         if (!(v106 == 0)) {
          HeapFree((void*)v106);
         }
        }
       }
      }
      goto tail47;
      tail35:;
      {
       Fn_ReadProperty(m269, a1);
      }
      tail47:;
     }
    } else {
     if ((s32)m10 > (s32)0x66F1C5B5u) {
      if (!((s32)m10 > (s32)0x66F7BE39u)) {
       if (m10 != 0x66F1C5B6u) {
        goto tail48;
       } else {
        u32 v127 = (u32)At<u8>(a1, 0x29);
        At<u32>(frame, 0x40) = 0x0;
        u32 m286;
        u32 m284;
        u64 m285;
        if (v127 == 0) {
         Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
         u32 v128 = At<u32>(frame, 0x40);
         u32 v129 = At<u32>(a1, 0x38);
         m286 = v129;
         m284 = v128;
         m285 = 0xFFFFFFFFFFFFFFFF;
        } else {
         u64 v130 = At<u64>(a1, 0x20);
         u64 v131 = At<u64>(a1, 0x8);
         u64 t81 = (u64)((u8*)v130) + v131;
         u32 v132 = At<u32>((void*)t81, 0x0);
         At<void*>(a1, 0x8) = (u8*)v131 + 0x4;
         u64 v133 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v133 + 0x4;
         m286 = m14;
         m284 = v132;
         m285 = m12;
        }
        u32 m287;
        if (m286 == 0) {
         u32 t82 = (u32)((u32)(m284) >> 24 | ((u32)(m284) >> 8 & 0xFF00) | ((u32)(m284) << 8 & 0xFF0000) | (u32)(m284) << 24);  // cold
         m287 = t82;  // cold
        } else {
         m287 = m284;
        }
        u64 m290;
        if (m287 == 0) {
         At<u64>(frame, 0x40) = 0x0;
         At<u64>(frame, 0x48) = v7;
         __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m290 = m285;
        } else {
         new ((frame + 0x40)) Result(Fn_71002EDCB0(a1, (u64)m287, a2));
         m290 = 0xFFFFFFFFFFFFFFFF;
        }
        u64 v134 = At<u64>(frame, 0x40);
        u64 v135 = At<u64>(frame, 0x48);
        __atomic_add_fetch((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v136 = self->mUnk158;
        u64 m300;
        u64 m299;
        if (v136 == v134) {
         m300 = v135;
         m299 = m290;
        } else {
         u64 v137 = self->mUnk160;
         u32 m294;
         u32 t92 = __atomic_sub_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m294 = t92;
         u64 m295;
         if ((s32)m294 <= (s32)0x0u) {
          u64 v138 = self->mUnk160;
          u64 v139 = At<u64>((void*)v138, 0x0);
          u64 v140 = At<u64>((void*)v139, 0x8);
          ((void (*)(u64, u64))v140)(v138, JUNK_X(1));
          m295 = 0xFFFFFFFFFFFFFFFF;
         } else {
          m295 = m290;
         }
         self->mUnk158 = v134;
         self->mUnk160 = v135;
         __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m300 = v7;
         m299 = m295;
        }
        u32 m304;
        u32 t100 = __atomic_sub_fetch((u32*)((u8*)m300 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m304 = t100;
        u64 m305;
        if ((s32)m304 <= (s32)0x0u) {
         u64 v141 = At<u64>((void*)m300, 0x0);
         u64 v142 = At<u64>((void*)v141, 0x8);
         ((void (*)(u64, u64))v142)(m300, JUNK_X(1));
         m305 = 0xFFFFFFFFFFFFFFFF;
        } else {
         m305 = m299;
        }
        u64 v143 = At<u64>(frame, 0x48);
        u32 m307;
        u32 t104 = __atomic_sub_fetch((u32*)((u8*)v143 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m307 = t104;
        m370 = m307;
        m367 = m305;
        goto tail0;
       }
      }
      void* m275;
      if ((s32)m10 <= (s32)0x6D5C7609u) {
       if (m10 != 0x66F7BE3Au) {
        if (m10 != 0x6A09638Du) {
         goto tail48;
        } else {
         m275 = (u8*)self + 0x1D6;
         goto tail50;
        }
       } else {
        m275 = (u8*)self + 0x1C6;
        goto tail50;
       }
      }
      {
       if (!(m10 != 0x6D5C760Au)) {
        m275 = (u8*)self + 0x1C8;
        goto tail50;
       }
       if (m10 == 0x7E249EF8u) {
        m275 = (u8*)self + 0x1C1;
        goto tail50;
       }
       if (m10 != 0x7E01551Eu) {
        goto tail48;
       }
       Fn_ReadProperties450F94((u64)((u64)self + 0x108), a1);
       goto tail53;
      }
      tail50:;
      {
       Fn_ReadBool(m275, a1);
      }
      tail53:;
     } else {
      if (m10 == 0x600C0605u) {
       Fn_ReadKeyList1E2D58((frame + 0x40), a1, 0x0);
       u64 v144 = At<u64>(frame, 0x38);
       if (!(l3 == v144)) {
        u64 v156 = self->mUnkB0;
        self->mUnkA8 = 0x0;
        u64 v157 = self->mUnkA0;
        if (!(v157 == v156)) {
         Fn_Free(v156);
        }
        u64 v158 = At<u64>(frame, 0x40);
        u64 v159 = At<u64>(frame, 0x48);
        self->mUnk98 = v158;
        self->mUnkA0 = 0x0;
        if (v159 != 0) {
         u64 m332;
         if (v159 == l3) {
          u64 v160 = At<u64>(frame, 0x38);
          m332 = v160;
         } else {
          At<u64>(frame, 0x48) = l3;
          m332 = v159;
         }
         self->mUnkA0 = m332;
        } else {
         At<u64>(frame, 0x48) = l3;
        }
        u32 v161 = At<u32>(frame, 0x50);
        u32 v162 = At<u32>(frame, 0x54);
        self->mUnkA8 = v161;
        self->mUnkAC = v162;
        u64 v163 = At<u64>(frame, 0x58);
        u64 v164 = At<u64>(frame, 0x60);
        u64 v165 = At<u64>(frame, 0x28);
        self->mUnkB0 = v163;
        m361 = v165;
        m359 = v164;
        goto tail29;
       }
       u64 v145 = At<u64>(frame, 0x58);
       u64 v146 = At<u64>(frame, 0x48);
       u64 v147 = At<u64>(frame, 0x60);
       u64 v148 = At<u64>(frame, 0x28);
       At<u64>((void*)v148, 0x0) = v147;
       u32 v149 = At<u32>(frame, 0x67);
       At<u32>((void*)v148, 0x7) = v149;
       if (!(v146 == v145)) {
        if (!(v145 == 0)) {
         HeapFree((void*)v145);
        }
       }
      } else {
       if (m10 != 0x6425F7C0u) {
        goto tail48;
       }
       u64 v166 = At<u64>(frame, 0x20);
       Fn_ReadProps7F1D4C(v166, a1, a2);
      }
     }
     goto tail55;
     tail48:;
     {
      Fn_CInputStream_Skip(a1, (u64)m15);
     }
     tail55:;
    }
    goto tail56;
    tail29:;
    {
     u32 v167 = At<u32>(frame, 0x67);
     At<u64>((void*)m361, 0x0) = m359;
     At<u32>((void*)m361, 0x7) = v167;
    }
    tail56:;
    m365 = 0xFFFFFFFFFFFFFFFF;
   }
   m372 = m365;
   goto tail57;
   tail0:;
   {
    u64 m371;
    if ((s32)m370 > (s32)0x0u) {
     m371 = m367;
    } else {
     u64 v168 = At<u64>(frame, 0x48);
     u64 v169 = At<u64>((void*)v168, 0x0);
     u64 v170 = At<u64>((void*)v169, 0x8);
     ((void (*)(u64, u64))v170)(v168, JUNK_X(1));
     m371 = 0xFFFFFFFFFFFFFFFF;
    }
    m372 = m371;
   }
   tail57:;
   u32 t112 = (u32)((u32)l4 + 0x1u);
   if (t112 != t2) {
    u64 nl2 = m372;
    u64 nl4 = (u64)t112;
    l2 = nl2;
    l4 = nl4;
    continue;
   } else {
    break;
   }
  }
 }
}
