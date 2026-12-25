// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C1AF0[] __asm__("g_71013C1AF0");
extern u8 G_7101775BC8[] __asm__("g_7101775BC8");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_7101823270 __asm__("g_7101823270");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_710182E520 __asm__("g_710182E520");
extern u64 G_710182E930 __asm__("g_710182E930");
extern u64 G_710182EA10 __asm__("g_710182EA10");
u64 Fn_7100016F54(void*, u64) __asm__("Fn_7100016F54");
Result Fn_71000D6C30(void*, void*) __asm__("Fn_71000D6C30");
void Fn_71000F6724(void*) __asm__("Fn_71000F6724");
void Fn_71000F6DF0(u64) __asm__("Fn_71000F6DF0");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");
bool Fn_71001665E4(u64, void*, void*, void*) __asm__("Fn_71001665E4");
bool Fn_710016BA90(u64, void*, u64, u64, u64, void*, u64, void*) __asm__("Fn_710016BA90");
u64 Fn_710016C280() __asm__("Fn_710016C280");
void Fn_710016C288(void*, void*, u64, u64, u64, u64, u64) __asm__("Fn_710016C288");
u64 Fn_710016CA60(u64, u64, u64, u64) __asm__("Fn_710016CA60");
void Fn_710016CCE0(u64, u64, u64, u64, u64) __asm__("Fn_710016CCE0");
bool Fn_71001EAFE0(void*, u64, u64, u64, u64, void*, u64, u64, u64, u64) __asm__("Fn_71001EAFE0");
bool Fn_71001EB174(u64, void*, u64) __asm__("Fn_71001EB174");
bool Fn_7100529ACC(void*, void*, u64) __asm__("Fn_7100529ACC");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
void Fn_QueryTextureLayout(void*, void*, void*, u64, u64) __asm__("_Z18QueryTextureLayoutP17TextureLayoutInfoP18TextureQueryDeviceP17NVNtextureBuilderjj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj165C2C {
 u8 mPad0[0x8];
 u32 mUnk08;  // 0x08
 u32 mUnk0C;  // 0x0C
 u32 mUnk10;  // 0x10
 u32 mUnk14;  // 0x14
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x8];
 u16 mUnk24;  // 0x24
 u8 mPad26[0x2];
 u64 mUnk28;  // 0x28
 u16 mUnk30;  // 0x30
 u8 mPad32[0x2];
 u32 mUnk34;  // 0x34
 u8 mPad38[0x8];
 u64 mUnk40;  // 0x40
 u8 mPad48[0x10];
 u64 mUnk58;  // 0x58
 u64 mUnk60;  // 0x60
 u32 mUnk68;  // 0x68
 u8 mPad6C[0x4];
 u64 mUnk70;  // 0x70
 u64 mUnk78;  // 0x78
 u8 mPad80[0x18];
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u8 mPadA8[0x10];
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u8 mPadC8[0x98];
 u32 mUnk160;  // 0x160
 u8 mUnk164;  // 0x164
};

u32 Fn_7100165C2C(Obj165C2C* self, u8* a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_7100165C2C");

// 0x7100165C2C
u32 Fn_7100165C2C(Obj165C2C* self, u8* a1, u64 a2, u8* a3, u8* a4) {
 alignas(16) u8 frame[0x1B0];
 u32 v0 = self->mUnk160;
 At<u64>(frame, 0x20) = a2;
 if ((u32)(v0 + 0x1u) != 0) {
  Fn_71000F6DF0((u64)v0);
  self->mUnk160 = 0xFFFFFFFF;
 }
 Fn_71000F6724(self);
 u32 v1 = At<u32>(a3, 0x30);
 u32 m304;
 if ((u32)(0xC0u & (u32)~v1) == 0) {
  goto tail0;
 }
 {
  u32 v2 = (u32)At<u8>(a3, 0x2C);
  u32 v3 = At<u32>(a3, 0x10);
  u32 m8;
  if (!(v2 != 0xFFu)) {
   goto tail1;
  }
  {
   u32 m7;
   if (v2 == 0) {
    if (v3 == 0) {
     goto tail1;
    }
    u32 v4 = At<u32>(a3, 0x0);
    u32 m6;
    if (v4 == 0x2u) {
     u32 t0 = (u32)(v3 & 0xFFu);
     m6 = t0;
    } else {
     u32 v5 = At<u32>(a3, 0x28);
     u32 t1 = (u32)(v5 == 0 ? 0 : v3 / v5);
     u32 t2 = (u32)(t1 & 0xFFu);
     m6 = t2;
    }
    m7 = m6;
   } else {
    m7 = v2;
   }
   m8 = m7;
   goto tail2;
  }
  tail1:;
  {
   m8 = 0x1;
  }
  tail2:;
  u32 v6 = At<u32>(a3, 0x34);
  u32 m17;
  if (((v6 >> 0) & 1) != 0) {
   u32 m11;
   if (!(v2 != 0xFFu)) {
    goto tail3;
   }
   {
    u32 m10;
    if (v2 != 0) {
     m10 = v2;
    } else {
     if (v3 == 0) {
      goto tail3;
     }
     u32 v7 = At<u32>(a3, 0x0);
     u32 m9;
     if (v7 == 0x2u) {
      u32 t3 = (u32)(v3 & 0xFFu);
      m9 = t3;
     } else {
      u32 v8 = At<u32>(a3, 0x28);
      u32 t4 = (u32)(v8 == 0 ? 0 : v3 / v8);
      u32 t5 = (u32)(t4 & 0xFFu);
      m9 = t5;
     }
     m10 = m9;
    }
    m11 = m10;
    goto tail4;
   }
   tail3:;
   {
    m11 = 0x1;
   }
   tail4:;
   u32 m15;
   if (m11 != 0x1u) {
    m15 = 0x0;
   } else {
    u32 v9 = At<u32>(a3, 0x0);
    u32 m13;
    if (v9 != 0x1u) {
     m13 = 0x0;
    } else {
     u32 t6 = (u32)(0x10u & ~ (v1 << 3));
     m13 = t6;
    }
    m15 = m13;
   }
   m17 = m15;
  } else {
   m17 = 0x0;
  }
  u32 v10 = At<u32>(a3, 0x4);
  u32 m18;
  if (v10 != 0x10u) {
   u32 t7 = (u32)(v10 - 0x11u);
   u32 t8 = (u32)((t7 < 0x3u) ? 1 : 0);
   m18 = t8;
  } else {
   m18 = 0x1;
  }
  u32 t9 = (u32)(v1 & 0x2u);
  u32 t10 = (u32)(m18 | (t9 >> 1));
  u32 t11 = (u32)(m17 | 0x8u);
  u32 t12 = (u32)((t10 != 0x0u) ? t11 : m17);
  u32 m19;
  if (((v1 >> 5) & 1) != 0) {
   u32 t13 = (u32)(t12 | 0x20u);
   m19 = t13;
  } else {
   m19 = t12;
  }
  u32 m20;
  if (((v1 >> 8) & 1) != 0) {
   u32 t14 = (u32)(m19 | 0x2u);
   m20 = t14;
  } else {
   m20 = m19;
  }
  u32 v11 = At<u32>(a3, 0x0);
  u32 v12 = At<u32>(a3, 0x28);
  u32 v13 = At<u32>(a3, 0x8);
  u32 v14 = At<u32>(a3, 0x20);
  u32 v15 = At<u32>(a3, 0x24);
  self->mUnk34 = v6;
  self->mUnk08 = v11;
  self->mUnk0C = v10;
  u64 t15 = (u64)((u64)v12 << 32);
  u32 t16 = (u32)(m8 << 8);
  self->mUnk10 = v13;
  self->mUnk14 = v14;
  self->mUnk18 = v15;
  At<u64>(self, 0x1C) = t15;
  self->mUnk24 = (u16)t16;
  self->mUnk28 = t15;
  self->mUnk30 = (u16)t16;
  u32 v16 = At<u32>(a3, 0x0);
  u32 v17 = At<u32>(a3, 0x4);
  u32 v18 = At<u32>(a3, 0x8);
  u32 v19 = At<u32>(a3, 0x20);
  u32 v20 = At<u32>(a3, 0x24);
  u32 v21 = At<u32>(a3, 0x28);
  bool r2 = Fn_71001EAFE0((frame + 0x88), (u64)m20, (u64)v16, (u64)v17, (u64)v18, G_71013C1AF0, (u64)v19, (u64)v20, (u64)v21, (u64)m8);
  if (!r2) {
   goto tail0;
  }
  u32 v22 = At<u32>(a3, 0x10);
  At<u32>(frame, 0x80) = 0x0;
  At<u64>(frame, 0x48) = 0x0;
  At<u64>(frame, 0x70) = 0x0;
  At<u64>(frame, 0x78) = 0x0;
  At<u64>(frame, 0x60) = 0x0;
  At<u64>(frame, 0x68) = 0x0;
  At<u64>(frame, 0x50) = 0x0;
  At<u64>(frame, 0x58) = 0x0;
  if (v22 > 0xFu) {
   goto tail0;
  }
  bool m35;
  u64 m36;
  bool m30;
  u64 m31;
  if (v22 != 0) {
   u64 v23 = At<u64>(a3, 0x18);
   u64 m22;
   u64 l0 = (u64)(u64)(frame + 0x48);
   u64 l1 = 0x0;
   u64 l2 = (u64)v22;
   u64 l3 = (u64)((u64)v23 + 0x10);
   for (;;) {
    u64 v24 = At<u64>((void*)l3, 0x0);
    u64 t17 = (u64)(l2 - 0x1ull);
    At<u32>((void*)l0, 0x0) = (u32)v24;
    u64 t18 = (u64)(v24 + l1);
    At<u64>(frame, 0x28) = t18;
    if (l2 != 0x1ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t18;
     u64 nl2 = t17;
     u64 nl3 = (u64)((u64)l3 + 0x18);
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     continue;
    } else {
     m22 = t18;
     break;
    }
   }
   bool m26;
   u64 m27;
   if (((m20 >> 4) & 1) == 0) {
    At<u64>(frame, 0x18) = 0x0;
    m26 = 0x1;
    m27 = 0x0;
   } else {
    if (!(m22 != 0)) {
     goto tail6;
    }
    u32 v25 = self->mUnk18;
    u32 v26 = At<u32>(self, 0x20);
    u32 t19 = (u32)(v26 * v25);
    u64 t20 = (u64)((u64)t19 == 0 ? 0 : m22 / (u64)t19);
    u64 r3 = Fn_7100016F54(a1, 0x38);
    u64 t21 = (u64)(t20 + (u64)(u32)(u32)r3);
    At<u64>(frame, 0x18) = t20;
    u64 t22 = (u64)(0x0ull - (u64)(u32)(u32)r3);
    u64 t23 = (u64)(t21 - 0x1ull);
    u64 t24 = (u64)(t23 & t22);
    u64 v27 = G_710182E930;
    ((void (*)(void*, u64))v27)((frame + 0x88), t24);
    m26 = 0x0;
    m27 = t24;
   }
   m30 = m26;
   m31 = m27;
  } else {
   if (((m20 >> 4) & 1) != 0) {
    goto tail6;
   }
   At<u64>(frame, 0x28) = 0x0;
   At<u64>(frame, 0x18) = 0x0;
   m30 = 0x1;
   m31 = 0x0;
  }
  m35 = m30;
  m36 = m31;
  goto tail7;
  tail6:;
  {
   u32 v28 = At<u32>(a3, 0x4);
   u32 v29 = At<u32>(a3, 0x20);
   u32 v30 = At<u32>(a3, 0x24);
   u64 r5 = Fn_710016CA60((u64)v28, (u64)v29, (u64)v30, 0x1);
   At<u64>(frame, 0x28) = 0x0;
   u32 v31 = self->mUnk18;
   u32 v32 = At<u32>(self, 0x20);
   u32 t25 = (u32)(v32 * v31);
   u64 t26 = (u64)((u64)t25 == 0 ? 0 : (u64)(u32)r5 / (u64)t25);
   u64 r6 = Fn_7100016F54(a1, 0x38);
   u64 t27 = (u64)(t26 + (u64)(u32)(u32)r6);
   At<u64>(frame, 0x18) = t26;
   u64 t28 = (u64)(0x0ull - (u64)(u32)(u32)r6);
   u64 t29 = (u64)(t27 - 0x1ull);
   u64 t30 = (u64)(t29 & t28);
   u64 v33 = G_710182E930;
   ((void (*)(void*, u64))v33)((frame + 0x88), t30);
   m35 = 0x0;
   m36 = t30;
  }
  tail7:;
  u32 v34 = At<u32>(a3, 0x20);
  u32 v35 = At<u32>(a3, 0x24);
  Fn_QueryTextureLayout(self, a1, (frame + 0x88), (u64)v34, (u64)v35);
  u32 v36 = At<u32>(a3, 0x30);
  u32 t31 = (u32)(((u32)(v36 & 0xC0u) == 0) ? 0x22u : 0x221u);
  u32 t32 = (u32)(m20 >> 3);
  u32 t33 = (u32)((t31 & ~((u32)0x1 << 7)) | ((t32 & 0x1) << 7));
  u64 v37 = At<u64>(a4, 0x0);
  u64 v38 = At<u64>(a4, 0x8);
  At<u64>(frame, 0x38) = v37;
  At<u64>(frame, 0x40) = v38;
  __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u64 v39 = At<u64>(frame, 0x38);
  u64 v40 = G_7101822E08;
  u32 m296;
  if (!(v39 != 0)) {
   goto tail8;
  }
  {
   u64 v41 = At<u64>((void*)v39, 0x0);
   u64 v42 = At<u64>((void*)v41, 0x58);
   u64 r9 = ((u64 (*)(u64))v42)(v39);
   u64 v43 = self->mUnk70;
   u32 m167;
   if (r9 >= v43) {
    goto tail9;
   } else {
    u64 v44 = At<u64>(frame, 0x40);
    u32 m40;
    u32 t39 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m40 = t39;
    if ((s32)m40 <= (s32)0x0u) {
     u64 v45 = At<u64>(frame, 0x40);
     u64 v46 = At<u64>((void*)v45, 0x0);
     u64 v47 = At<u64>((void*)v46, 0x8);
     ((void (*)(u64))v47)(v45);
    }
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x40) = v40;
    __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v48 = At<u64>(frame, 0x38);
    if (v48 != 0) {
     goto tail9;
    } else {
     goto tail8;
    }
   }
   tail9:;
   {
    u64 r11 = Fn_AllocTagged(0xA8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u32>((void*)r11, 0x8) = 0x1;
    At<void*>((void*)r11, 0x0) = G_7101775BC8;
    At<u64>((void*)r11, 0x90) = 0x0;
    At<u64>((void*)r11, 0x98) = v40;
    __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)r11, 0xA0) = 0x0;
    u64 v49 = At<u64>(self, 0x38);
    u64 m67;
    if (v49 == (u64)((u64)r11 + 0x10)) {
     m67 = r11;
    } else {
     u64 v50 = self->mUnk40;
     u32 m59;
     u32 t51 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m59 = t51;
     if ((s32)m59 <= (s32)0x0u) {
      u64 v51 = self->mUnk40;
      u64 v52 = At<u64>((void*)v51, 0x0);
      u64 v53 = At<u64>((void*)v52, 0x8);
      ((void (*)(u64))v53)(v51);
     }
     At<void*>(self, 0x38) = (u8*)r11 + 0x10;
     self->mUnk40 = r11;
     __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m67 = v40;
    }
    u32 m71;
    u32 t59 = __atomic_sub_fetch((u32*)((u8*)m67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m71 = t59;
    if ((s32)m71 <= (s32)0x0u) {
     u64 v54 = At<u64>((void*)m67, 0x0);
     u64 v55 = At<u64>((void*)v54, 0x8);
     ((void (*)(u64))v55)(m67);
    }
    u64 v56 = At<u64>(self, 0x38);
    bool r14 = Fn_71001665E4(v56, a1, (frame + 0x88), (frame + 0x38));
    u32 m161;
    if (!r14) {
     goto tail12;
    }
    {
     u32 v57 = (u32)At<u8>(a3, 0x30);
     u32 m151;
     if (!(((v57 >> 6) & 1) != 0)) {
      goto tail13;
     }
     {
      u64 r15 = Fn_710016C280();
      u64 v58 = self->mUnk70;
      u64 v59 = self->mUnk78;
      At<u32>(frame, 0x34) = 0x4;
      At<u32>(frame, 0x138) = 0x1;
      At<u32>(frame, 0x13C) = (u32)r15;
      new ((frame + 0x108)) Result(Fn_71001036B0(v58, v59, (frame + 0x34), (frame + 0x138)));
      u64 v60 = self->mUnkB8;
      u64 v61 = At<u64>(frame, 0x108);
      if (!((u8*)v60 == (u8*)v61)) {
       u64 v62 = self->mUnkC0;
       u32 m75;
       u32 t63 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m75 = t63;
       if ((s32)m75 <= (s32)0x0u) {
        u64 v63 = self->mUnkC0;
        u64 v64 = At<u64>((void*)v63, 0x0);
        u64 v65 = At<u64>((void*)v64, 0x8);
        ((void (*)(u64))v65)(v63);
       }
       u64 v66 = At<u64>(frame, 0x108);
       u64 v67 = At<u64>(frame, 0x110);
       At<u64>(frame, 0x108) = 0x0;
       At<u64>(frame, 0x110) = v40;
       self->mUnkB8 = v66;
       self->mUnkC0 = v67;
       __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      }
      u64 v68 = At<u64>(frame, 0x110);
      u32 m81;
      u32 t71 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m81 = t71;
      if ((s32)m81 <= (s32)0x0u) {
       u64 v69 = At<u64>(frame, 0x110);
       u64 v70 = At<u64>((void*)v69, 0x0);
       u64 v71 = At<u64>((void*)v70, 0x8);
       ((void (*)(u64))v71)(v69);
      }
      u64 v72 = self->mUnk70;
      Fn_710016C288((frame + 0x108), self, 0x0, 0x0, 0x0, 0x0, v72);
      bool r20 = Fn_7100529ACC(self, (frame + 0x108), 0x1);
      if (r20) {
       goto tail13;
      }
      m151 = 0x0;
      goto tail14;
     }
     tail13:;
     {
      if (v3 != 0) {
       u32 v73 = At<u32>(a3, 0x10);
       u64 m106;
       u64 m103;
       if ((s32)v73 >= (s32)0x2u) {
        u64 v74 = At<u64>(frame, 0x28);
        u64 r21 = Fn_AllocTagged(v74, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v75 = (u64)(s32)At<u32>(a3, 0x10);
        u64 m99;
        u64 m96;
        if ((u32)v75 == 0) {
         m99 = r21;
         m96 = r21;
        } else {
         u64 v76 = At<u64>(a3, 0x18);
         u64 t74 = (u64)(v75 + (v75 << 1));
         At<u64>(frame, 0x10) = r21;
         u64 t75 = (u64)(t74 << 3);
         u64 l4 = 0x0;
         u64 l5 = (u64)((u64)v76 + 0x10);
         u64 l6 = t75;
         for (;;) {
          u64 v77 = At<u64>(frame, 0x10);
          u64 t76 = (u64)(v77 + (u64)(u32)(u32)l4);
          u64 v78 = At<u64>((void*)l5, -0x8);
          u64 v79 = At<u64>((void*)l5, 0x0);
          Fn_CopyMemory(t76, v78, v79);
          u64 v80 = At<u64>((void*)l5, 0x0);
          u64 t77 = (u64)(l6 - 0x18ull);
          u64 t78 = (u64)(v80 + (u64)(u32)(u32)l4);
          if (l6 != 0x18ull) {
           u64 nl4 = t78;
           u64 nl5 = (u64)((u64)l5 + 0x18);
           u64 nl6 = t77;
           l4 = nl4;
           l5 = nl5;
           l6 = nl6;
           continue;
          } else {
           break;
          }
         }
         u64 v81 = At<u64>(frame, 0x10);
         m99 = v81;
         m96 = v81;
        }
        m106 = m99;
        m103 = m96;
       } else {
        u64 v82 = At<u64>(a3, 0x18);
        u64 v83 = At<u64>((void*)v82, 0x8);
        m106 = v83;
        m103 = 0x0;
       }
       if (!m35) {
        u32 v84 = At<u32>(a3, 0x24);
        u64 v85 = At<u64>(frame, 0x38);
        u64 v86 = At<u64>(frame, 0x18);
        Fn_710016CCE0((u64)v84, m36, v85, m106, v86);
        goto tail16;
       } else {
        u64 v87 = At<u64>(a3, 0x20);
        u32 v88 = At<u32>(a3, 0x28);
        At<u64>(frame, 0x108) = 0x0;
        u64 v89 = At<u64>(self, 0x38);
        At<u32>(frame, 0x110) = 0x0;
        At<u64>(frame, 0x114) = v87;
        u32 v90 = self->mUnk34;
        u64 v91 = At<u64>(frame, 0x20);
        u64 v92 = At<u64>(frame, 0x28);
        At<u32>(frame, 0x11C) = v88;
        bool r24 = Fn_710016BA90(v91, a1, v89, (u64)v90, m106, (frame + 0x48), v92, (frame + 0x108));
        if (!r24) {
         if (m103 != 0) {
          u64 v93 = G_710182C358;
          u64 v94 = G_710182C348;
          u64 t79 = (u64)(m103 - v94);
          u64 t80 = (u64)(t79 >> 17);
          u64 t81 = (u64)(t80 & 0x7FFFFFFFFFF8ull);
          u64 t82 = (u64)((u8*)v93) + t81;
          u64 v95 = At<u64>((void*)t82, 0x0);
          u64 v96 = G_710182C368;
          u64 t83 = (u64)((v95 == 0x0ull) ? v96 : v95);
          if (!(t83 == 0)) {
           u64 v97 = At<u64>((void*)t83, 0x0);
           u64 v98 = At<u64>((void*)v97, 0x30);
           ((void (*)(u64, u64))v98)(t83, m103);
          }
         }
         goto tail12;
        } else {
         goto tail16;
        }
       }
       tail16:;
       {
        if (!(m103 == 0)) {
         u64 v99 = G_710182C358;
         u64 v100 = G_710182C348;
         u64 t84 = (u64)(m103 - v100);
         u64 t85 = (u64)(t84 >> 17);
         u64 t86 = (u64)(t85 & 0x7FFFFFFFFFF8ull);
         u64 t87 = (u64)((u8*)v99) + t86;
         u64 v101 = At<u64>((void*)t87, 0x0);
         u64 v102 = G_710182C368;
         u64 t88 = (u64)((v101 == 0x0ull) ? v102 : v101);
         if (!(t88 == 0)) {
          u64 v103 = At<u64>((void*)t88, 0x0);
          u64 v104 = At<u64>((void*)v103, 0x30);
          ((void (*)(u64, u64))v104)(t88, m103);
         }
        }
        goto tail15;
       }
      } else {
       goto tail15;
      }
      tail15:;
      {
       Fn_memcpy((frame + 0x108), (u8*)a3 + 0x38, 0x2C);
       At<u8>(frame, 0x134) = 0x0;
       new ((frame + 0x138)) Result(Fn_71000D6C30(a1, (frame + 0x108)));
       u64 v105 = At<u64>(frame, 0x138);
       if (!(v105 == 0)) {
        u64 v106 = At<u64>(frame, 0x140);
        __atomic_add_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v107 = self->mUnk98;
        u64 m130;
        if ((u8*)v107 == (u8*)v105) {
         m130 = v106;
        } else {
         u64 v108 = self->mUnkA0;
         u32 m126;
         u32 t94 = __atomic_sub_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m126 = t94;
         if ((s32)m126 <= (s32)0x0u) {
          u64 v109 = self->mUnkA0;
          u64 v110 = At<u64>((void*)v109, 0x0);
          u64 v111 = At<u64>((void*)v110, 0x8);
          ((void (*)(u64))v111)(v109);
         }
         self->mUnk98 = v105;
         self->mUnkA0 = v106;
         __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m130 = v40;
        }
        u32 m134;
        u32 t102 = __atomic_sub_fetch((u32*)((u8*)m130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m134 = t102;
        if ((s32)m134 <= (s32)0x0u) {
         u64 v112 = At<u64>((void*)m130, 0x0);
         u64 v113 = At<u64>((void*)v112, 0x8);
         ((void (*)(u64))v113)(m130);
        }
       }
       u64 v114 = At<u64>(frame, 0x140);
       u32 m137;
       u32 t106 = __atomic_sub_fetch((u32*)((u8*)v114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m137 = t106;
       if ((s32)m137 <= (s32)0x0u) {
        u64 v115 = At<u64>(frame, 0x140);
        u64 v116 = At<u64>((void*)v115, 0x0);
        u64 v117 = At<u64>((void*)v116, 0x8);
        ((void (*)(u64))v117)(v115);
       }
       if (v105 == 0) {
        goto tail12;
       }
       u32 v118 = (u32)At<u8>(a3, 0x30);
       if (((v118 >> 6) & 1) != 0) {
        goto tail21;
       } else {
        u64 v119 = G_710182E520;
        if (v119 == 0) {
         goto tail12;
        } else {
         bool r32 = Fn_71001EB174(v119, self, 0x1);
         if (!r32) {
          goto tail12;
         } else {
          u64 v120 = self->mUnk98;
          u32 v121 = (u32)self->mUnk164;
          u64 t109 = (u64)(v120 + ((u64)v121 << 2));
          u32 v122 = self->mUnk68;
          u64 t110 = (u64)(t109 + 0x68ull);
          u64 t111 = (u64)((v121 == 0xFFu) ? (u64)((u64)v120 + 0x44) : t110);
          u32 v123 = At<u32>((void*)t111, 0x0);
          u64 v124 = G_710182EA10;
          u64 r33 = ((u64 (*)(void*, u64, u64))v124)((u8*)a1 + 0x8, (u64)v122, (u64)v123);
          self->mUnk58 = r33;
          u64 v125 = G_7101823270;
          u64 v126 = At<u64>((void*)v125, 0x0);
          u64 r34 = ((u64 (*)(void*, u64))v126)((u8*)a1 + 0x8, (u64)v122);
          self->mUnk60 = r34;
          goto tail21;
         }
        }
       }
       tail21:;
       {
       }
      }
      m151 = 0x1;
     }
     tail14:;
     m161 = m151;
     goto tail23;
    }
    tail12:;
    {
     m161 = 0x0;
    }
    tail23:;
    m167 = m161;
   }
   m296 = m167;
   goto tail24;
  }
  tail8:;
  {
   u64 v127 = self->mUnk70;
   u64 v128 = self->mUnk78;
   At<u32>(frame, 0x34) = 0x4;
   At<u32>(frame, 0x138) = 0x1;
   At<u32>(frame, 0x13C) = t33;
   new ((frame + 0x108)) Result(Fn_71001036B0(v127, v128, (frame + 0x34), (frame + 0x138)));
   u64 v129 = At<u64>(frame, 0x108);
   if (!(v129 == 0)) {
    u64 v130 = At<u64>(frame, 0x40);
    u32 m179;
    u32 t113 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m179 = t113;
    if ((s32)m179 <= (s32)0x0u) {
     u64 v131 = At<u64>(frame, 0x40);
     u64 v132 = At<u64>((void*)v131, 0x0);
     u64 v133 = At<u64>((void*)v132, 0x8);
     ((void (*)(u64))v133)(v131);
    }
    u64 v134 = At<u64>(frame, 0x108);
    u64 v135 = At<u64>(frame, 0x110);
    At<u64>(frame, 0x108) = 0x0;
    At<u64>(frame, 0x110) = v40;
    At<u64>(frame, 0x38) = v134;
    At<u64>(frame, 0x40) = v135;
    __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   u64 v136 = At<u64>(frame, 0x110);
   u32 m184;
   u32 t121 = __atomic_sub_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m184 = t121;
   if ((s32)m184 <= (s32)0x0u) {
    u64 v137 = At<u64>(frame, 0x110);
    u64 v138 = At<u64>((void*)v137, 0x0);
    u64 v139 = At<u64>((void*)v138, 0x8);
    ((void (*)(u64))v139)(v137);
   }
   u64 v140 = At<u64>(frame, 0x38);
   u32 m290;
   if (v140 == 0) {
    goto tail25;
   }
   {
    u64 r38 = Fn_AllocTagged(0xA8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u32>((void*)r38, 0x8) = 0x1;
    At<void*>((void*)r38, 0x0) = G_7101775BC8;
    At<u64>((void*)r38, 0x90) = 0x0;
    At<u64>((void*)r38, 0x98) = v40;
    __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)r38, 0xA0) = 0x0;
    u64 v141 = At<u64>(self, 0x38);
    u64 m196;
    if (v141 == (u64)((u64)r38 + 0x10)) {
     m196 = r38;
    } else {
     u64 v142 = self->mUnk40;
     u32 m188;
     u32 t129 = __atomic_sub_fetch((u32*)((u8*)v142 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m188 = t129;
     if ((s32)m188 <= (s32)0x0u) {
      u64 v143 = self->mUnk40;
      u64 v144 = At<u64>((void*)v143, 0x0);
      u64 v145 = At<u64>((void*)v144, 0x8);
      ((void (*)(u64))v145)(v143);
     }
     At<void*>(self, 0x38) = (u8*)r38 + 0x10;
     self->mUnk40 = r38;
     __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m196 = v40;
    }
    u32 m200;
    u32 t137 = __atomic_sub_fetch((u32*)((u8*)m196 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m200 = t137;
    if ((s32)m200 <= (s32)0x0u) {
     u64 v146 = At<u64>((void*)m196, 0x0);
     u64 v147 = At<u64>((void*)v146, 0x8);
     ((void (*)(u64))v147)(m196);
    }
    u64 v148 = At<u64>(self, 0x38);
    bool r41 = Fn_71001665E4(v148, a1, (frame + 0x88), (frame + 0x38));
    if (!r41) {
     goto tail25;
    }
    u32 v149 = (u32)At<u8>(a3, 0x30);
    u32 m280;
    if (!(((v149 >> 6) & 1) != 0)) {
     goto tail27;
    }
    {
     u64 r42 = Fn_710016C280();
     u64 v150 = self->mUnk70;
     u64 v151 = self->mUnk78;
     At<u32>(frame, 0x34) = 0x4;
     At<u32>(frame, 0x138) = 0x1;
     At<u32>(frame, 0x13C) = (u32)r42;
     new ((frame + 0x108)) Result(Fn_71001036B0(v150, v151, (frame + 0x34), (frame + 0x138)));
     u64 v152 = self->mUnkB8;
     u64 v153 = At<u64>(frame, 0x108);
     if (!((u8*)v152 == (u8*)v153)) {
      u64 v154 = self->mUnkC0;
      u32 m204;
      u32 t141 = __atomic_sub_fetch((u32*)((u8*)v154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m204 = t141;
      if ((s32)m204 <= (s32)0x0u) {
       u64 v155 = self->mUnkC0;
       u64 v156 = At<u64>((void*)v155, 0x0);
       u64 v157 = At<u64>((void*)v156, 0x8);
       ((void (*)(u64))v157)(v155);
      }
      u64 v158 = At<u64>(frame, 0x108);
      u64 v159 = At<u64>(frame, 0x110);
      At<u64>(frame, 0x108) = 0x0;
      At<u64>(frame, 0x110) = v40;
      self->mUnkB8 = v158;
      self->mUnkC0 = v159;
      __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     }
     u64 v160 = At<u64>(frame, 0x110);
     u32 m210;
     u32 t149 = __atomic_sub_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m210 = t149;
     if ((s32)m210 <= (s32)0x0u) {
      u64 v161 = At<u64>(frame, 0x110);
      u64 v162 = At<u64>((void*)v161, 0x0);
      u64 v163 = At<u64>((void*)v162, 0x8);
      ((void (*)(u64))v163)(v161);
     }
     u64 v164 = self->mUnk70;
     Fn_710016C288((frame + 0x108), self, 0x0, 0x0, 0x0, 0x0, v164);
     bool r47 = Fn_7100529ACC(self, (frame + 0x108), 0x1);
     if (r47) {
      goto tail27;
     }
     m280 = 0x0;
     goto tail28;
    }
    tail27:;
    {
     if (v3 != 0) {
      u32 v165 = At<u32>(a3, 0x10);
      u64 m235;
      u64 m232;
      if ((s32)v165 >= (s32)0x2u) {
       u64 v166 = At<u64>(frame, 0x28);
       u64 r48 = Fn_AllocTagged(v166, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
       u64 v167 = (u64)(s32)At<u32>(a3, 0x10);
       u64 m228;
       u64 m225;
       if ((u32)v167 == 0) {
        m228 = r48;
        m225 = r48;
       } else {
        u64 v168 = At<u64>(a3, 0x18);
        u64 t152 = (u64)(v167 + (v167 << 1));
        At<u64>(frame, 0x10) = r48;
        u64 t153 = (u64)(t152 << 3);
        u64 l7 = 0x0;
        u64 l8 = (u64)((u64)v168 + 0x10);
        u64 l9 = t153;
        for (;;) {
         u64 v169 = At<u64>(frame, 0x10);
         u64 t154 = (u64)(v169 + (u64)(u32)(u32)l7);
         u64 v170 = At<u64>((void*)l8, -0x8);
         u64 v171 = At<u64>((void*)l8, 0x0);
         Fn_CopyMemory(t154, v170, v171);
         u64 v172 = At<u64>((void*)l8, 0x0);
         u64 t155 = (u64)(l9 - 0x18ull);
         u64 t156 = (u64)(v172 + (u64)(u32)(u32)l7);
         if (l9 != 0x18ull) {
          u64 nl7 = t156;
          u64 nl8 = (u64)((u64)l8 + 0x18);
          u64 nl9 = t155;
          l7 = nl7;
          l8 = nl8;
          l9 = nl9;
          continue;
         } else {
          break;
         }
        }
        u64 v173 = At<u64>(frame, 0x10);
        m228 = v173;
        m225 = v173;
       }
       m235 = m228;
       m232 = m225;
      } else {
       u64 v174 = At<u64>(a3, 0x18);
       u64 v175 = At<u64>((void*)v174, 0x8);
       m235 = v175;
       m232 = 0x0;
      }
      if (!m35) {
       u32 v176 = At<u32>(a3, 0x24);
       u64 v177 = At<u64>(frame, 0x38);
       u64 v178 = At<u64>(frame, 0x18);
       Fn_710016CCE0((u64)v176, m36, v177, m235, v178);
       goto tail30;
      } else {
       u64 v179 = At<u64>(a3, 0x20);
       u32 v180 = At<u32>(a3, 0x28);
       At<u64>(frame, 0x108) = 0x0;
       u64 v181 = At<u64>(self, 0x38);
       At<u32>(frame, 0x110) = 0x0;
       At<u64>(frame, 0x114) = v179;
       u32 v182 = self->mUnk34;
       u64 v183 = At<u64>(frame, 0x20);
       u64 v184 = At<u64>(frame, 0x28);
       At<u32>(frame, 0x11C) = v180;
       bool r51 = Fn_710016BA90(v183, a1, v181, (u64)v182, m235, (frame + 0x48), v184, (frame + 0x108));
       if (!r51) {
        if (m232 != 0) {
         u64 v185 = G_710182C358;
         u64 v186 = G_710182C348;
         u64 t157 = (u64)(m232 - v186);
         u64 t158 = (u64)(t157 >> 17);
         u64 t159 = (u64)(t158 & 0x7FFFFFFFFFF8ull);
         u64 t160 = (u64)((u8*)v185) + t159;
         u64 v187 = At<u64>((void*)t160, 0x0);
         u64 v188 = G_710182C368;
         u64 t161 = (u64)((v187 == 0x0ull) ? v188 : v187);
         if (!(t161 == 0)) {
          u64 v189 = At<u64>((void*)t161, 0x0);
          u64 v190 = At<u64>((void*)v189, 0x30);
          ((void (*)(u64, u64))v190)(t161, m232);
         }
        }
        goto tail25;
       } else {
        goto tail30;
       }
      }
      tail30:;
      {
       if (!(m232 == 0)) {
        u64 v191 = G_710182C358;
        u64 v192 = G_710182C348;
        u64 t162 = (u64)(m232 - v192);
        u64 t163 = (u64)(t162 >> 17);
        u64 t164 = (u64)(t163 & 0x7FFFFFFFFFF8ull);
        u64 t165 = (u64)((u8*)v191) + t164;
        u64 v193 = At<u64>((void*)t165, 0x0);
        u64 v194 = G_710182C368;
        u64 t166 = (u64)((v193 == 0x0ull) ? v194 : v193);
        if (!(t166 == 0)) {
         u64 v195 = At<u64>((void*)t166, 0x0);
         u64 v196 = At<u64>((void*)v195, 0x30);
         ((void (*)(u64, u64))v196)(t166, m232);
        }
       }
       goto tail29;
      }
     } else {
      goto tail29;
     }
     tail29:;
     {
      Fn_memcpy((frame + 0x108), (u8*)a3 + 0x38, 0x2C);
      At<u8>(frame, 0x134) = 0x0;
      new ((frame + 0x138)) Result(Fn_71000D6C30(a1, (frame + 0x108)));
      u64 v197 = At<u64>(frame, 0x138);
      if (!(v197 == 0)) {
       u64 v198 = At<u64>(frame, 0x140);
       __atomic_add_fetch((u32*)((u8*)v198 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v199 = self->mUnk98;
       u64 m259;
       if ((u8*)v199 == (u8*)v197) {
        m259 = v198;
       } else {
        u64 v200 = self->mUnkA0;
        u32 m255;
        u32 t172 = __atomic_sub_fetch((u32*)((u8*)v200 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m255 = t172;
        if ((s32)m255 <= (s32)0x0u) {
         u64 v201 = self->mUnkA0;
         u64 v202 = At<u64>((void*)v201, 0x0);
         u64 v203 = At<u64>((void*)v202, 0x8);
         ((void (*)(u64))v203)(v201);
        }
        self->mUnk98 = v197;
        self->mUnkA0 = v198;
        __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m259 = v40;
       }
       u32 m263;
       u32 t180 = __atomic_sub_fetch((u32*)((u8*)m259 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m263 = t180;
       if ((s32)m263 <= (s32)0x0u) {
        u64 v204 = At<u64>((void*)m259, 0x0);
        u64 v205 = At<u64>((void*)v204, 0x8);
        ((void (*)(u64))v205)(m259);
       }
      }
      u64 v206 = At<u64>(frame, 0x140);
      u32 m266;
      u32 t184 = __atomic_sub_fetch((u32*)((u8*)v206 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m266 = t184;
      if ((s32)m266 <= (s32)0x0u) {
       u64 v207 = At<u64>(frame, 0x140);
       u64 v208 = At<u64>((void*)v207, 0x0);
       u64 v209 = At<u64>((void*)v208, 0x8);
       ((void (*)(u64))v209)(v207);
      }
      if (v197 == 0) {
       goto tail25;
      }
      u32 v210 = (u32)At<u8>(a3, 0x30);
      if (((v210 >> 6) & 1) != 0) {
       goto tail33;
      } else {
       u64 v211 = G_710182E520;
       if (v211 == 0) {
        goto tail25;
       } else {
        bool r59 = Fn_71001EB174(v211, self, 0x1);
        if (!r59) {
         goto tail25;
        } else {
         u64 v212 = self->mUnk98;
         u32 v213 = (u32)self->mUnk164;
         u64 t187 = (u64)(v212 + ((u64)v213 << 2));
         u32 v214 = self->mUnk68;
         u64 t188 = (u64)(t187 + 0x68ull);
         u64 t189 = (u64)((v213 == 0xFFu) ? (u64)((u64)v212 + 0x44) : t188);
         u32 v215 = At<u32>((void*)t189, 0x0);
         u64 v216 = G_710182EA10;
         u64 r60 = ((u64 (*)(void*, u64, u64))v216)((u8*)a1 + 0x8, (u64)v214, (u64)v215);
         self->mUnk58 = r60;
         u64 v217 = G_7101823270;
         u64 v218 = At<u64>((void*)v217, 0x0);
         u64 r61 = ((u64 (*)(void*, u64))v218)((u8*)a1 + 0x8, (u64)v214);
         self->mUnk60 = r61;
         goto tail33;
        }
       }
      }
      tail33:;
      {
      }
     }
     m280 = 0x1;
    }
    tail28:;
    m290 = m280;
    goto tail35;
   }
   tail25:;
   {
    m290 = 0x0;
   }
   tail35:;
   m296 = m290;
  }
  tail24:;
  u64 v219 = At<u64>(frame, 0x40);
  u32 m299;
  u32 t191 = __atomic_sub_fetch((u32*)((u8*)v219 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m299 = t191;
  if ((s32)m299 <= (s32)0x0u) {
   u64 v220 = At<u64>(frame, 0x40);
   u64 v221 = At<u64>((void*)v220, 0x0);
   u64 v222 = At<u64>((void*)v221, 0x8);
   ((void (*)(u64))v222)(v220);
  }
  m304 = m296;
  goto tail36;
 }
 tail0:;
 {
  m304 = 0x0;
 }
 tail36:;
 return m304;
}
