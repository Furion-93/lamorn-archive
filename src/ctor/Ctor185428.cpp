// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern u8 G_7101825338[] __asm__("g_7101825338");
void Fn_7100134850(u64, void*, void*) __asm__("Fn_7100134850");
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
u64 Fn_7100185F34(u64, u64, void*) __asm__("Fn_7100185F34");
u64 Fn_7100186280() __asm__("Fn_7100186280");
void Fn_71001862F0(void*, void*, void*) __asm__("Fn_71001862F0");
void Fn_710018633C(u64, void*) __asm__("Fn_710018633C");
void Fn_71001864B0(u64, void*) __asm__("Fn_71001864B0");
u64 Fn_710018677C(u64, void*, void*) __asm__("Fn_710018677C");
Result Fn_710082E288(void*) __asm__("Fn_710082E288");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_MakeDesc72247C(s32, u32, u32) __asm__("_Z14MakeDesc72247Cijj");
u64 Fn_NodePool18638C_Add(void*, u32, u32) __asm__("_ZN14NodePool18638C3AddEjj");
void Fn_NodePool186534_Add(u64, u32, void*) __asm__("_ZN14NodePool1865343AddEjRK11Value186534");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj185428 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u8 mPad38[0x8];
 u64 mUnk40;  // 0x40
 u8 mPad48[0x8];
 u64 mUnk50;  // 0x50
 u64 mUnk58;  // 0x58
 u64 mUnk60;  // 0x60
 u64 mUnk68;  // 0x68
 u64 mUnk70;  // 0x70
 u8 mPad78[0x8];
 u64 mUnk80;  // 0x80
 u64 mUnk88;  // 0x88
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u8 mPadA0[0x18];
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u64 mUnkE0;  // 0xE0
 u8 mUnkE8;  // 0xE8
};

u32 Fn_7100185428(Obj185428* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0) __asm__("Fn_7100185428");

// 0x7100185428
u32 Fn_7100185428(Obj185428* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0) {
 alignas(4) u8 loc4[0x4];
 alignas(8) u8 loc8[0x4F8];
 self->mUnkE8 = 0x0;
 u64 v0 = self->mUnk20;
 self->mUnk08 = a2;
 self->mUnk10 = a3;
 self->mUnk18 = a4;
 u64 v1 = At<u64>(a5, 0x0);
 if (!((u8*)v1 == (u8*)v0)) {
  u64 v2 = self->mUnk28;
  u32 m1;
  u32 t1 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m1 = t1;
  if ((s32)m1 <= (s32)0x0u) {
   u64 v3 = self->mUnk28;
   u64 v4 = At<u64>((void*)v3, 0x0);
   u64 v5 = At<u64>((void*)v4, 0x8);
   ((void (*)(u64))v5)(v3);
  }
  u64 v6 = At<u64>(a5, 0x0);
  self->mUnk20 = v6;
  u64 v7 = At<u64>(a5, 0x8);
  self->mUnk28 = v7;
  __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 }
 u32 v8 = At<u32>(a1, 0x68);
 u32 v9 = At<u32>(a1, 0x6C);
 u32 v10 = At<u32>(a1, 0x60);
 u32 v11 = At<u32>(a1, 0x64);
 u32 t8 = (u32)(v8 - v10);
 u32 t9 = (u32)(t8 + 0xFu);
 u32 t10 = (u32)(t9 >> 4);
 f32 t11 = (f32)(u32)t10;
 u32 t12 = (u32)(v9 - v11);
 u32 t13 = (u32)(t12 + 0xFu);
 u32 t14 = (u32)(t13 >> 4);
 f32 t15 = (f32)(u32)t14;
 f32 t16 = __builtin_elementwise_fma(f0, t11, 0.5f);
 f32 t17 = __builtin_elementwise_fma(f0, t15, 0.5f);
 u32 t18 = (u32)(t16 != t16 ? 0 : t16 <= 0.0 ? (u32)0 : t16 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t16);
 f32 t19 = __builtin_elementwise_fma(f0, 64.0f, 0.5f);
 u32 t20 = (u32)(t17 != t17 ? 0 : t17 <= 0.0 ? (u32)0 : t17 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t17);
 u32 t21 = (u32)(t18 & 0xFFFFFFFCu);
 u32 t22 = (u32)((t21 > 0x4u) ? t21 : 0x4u);
 u64 v12 = self->mUnk50;
 u32 t23 = (u32)(t19 != t19 ? 0 : t19 <= 0.0 ? (u32)0 : t19 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t19);
 u32 m1221;
 if (v12 == 0) {
  goto tail0;
 }
 {
  u64 v13; v13 = self->mUnk60;
  if (v13 == 0) {
   goto tail0;
  }
  u32 v14; v14 = At<u32>((void*)v13, 0x14);
  u32 v15; v15 = At<u32>((void*)v13, 0x18);
  u32 v16; v16 = At<u32>((void*)v13, 0x20);
  u32 m230;
  if (((t22 == v14) ? v15 == t20 : 0) ? v16 == t23 : 0) {
   goto tail2;
  } else {
   goto tail0;
  }
  tail2:;
  {
   u64 v17 = self->mUnkB8;
   if (v17 == 0) {
    new ((loc8 + 0x98)) Result(Fn_MakeDesc72247C(0x1, 0x1, 0xFFFFFFFF));
    new ((loc8 + 0x0)) Result(Fn_710082E288((loc8 + 0x98)));
    u64 v18 = self->mUnkB8;
    u64 v19 = At<u64>(loc8, 0x0);
    if (!((u8*)v19 == (u8*)v18)) {
     u64 v20 = self->mUnkC0;
     u32 m44;
     u32 t25 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m44 = t25;
     if ((s32)m44 <= (s32)0x0u) {
      u64 v21 = self->mUnkC0;
      u64 v22 = At<u64>((void*)v21, 0x0);
      u64 v23 = At<u64>((void*)v22, 0x8);
      ((void (*)(u64))v23)(v21);
     }
     u64 v24 = At<u64>(loc8, 0x0);
     u64 v25 = At<u64>(loc8, 0x8);
     u64 v26 = (u64)Got_7101822E08;
     self->mUnkB8 = v24;
     self->mUnkC0 = v25;
     At<u64>(loc8, 0x0) = 0x0;
     At<u64>(loc8, 0x8) = v26;
     __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v27 = At<u64>(loc8, 0x8);
    u32 m67;
    u32 t33 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m67 = t33;
    if (!((s32)m67 > (s32)0x0u)) {
     u64 v28 = At<u64>(loc8, 0x8);
     u64 v29 = At<u64>((void*)v28, 0x0);
     u64 v30 = At<u64>((void*)v29, 0x8);
     ((void (*)(u64))v30)(v28);
    }
   }
   u64 v31 = self->mUnkC8;
   if (v31 == 0) {
    new ((loc8 + 0x98)) Result(Fn_MakeDesc72247C(0x1, 0x0, 0xFFFFFFFF));
    new ((loc8 + 0x0)) Result(Fn_710082E288((loc8 + 0x98)));
    u64 v32 = self->mUnkC8;
    u64 v33 = At<u64>(loc8, 0x0);
    if (!((u8*)v33 == (u8*)v32)) {
     u64 v34 = self->mUnkD0;
     u32 m99;
     u32 t37 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m99 = t37;
     if ((s32)m99 <= (s32)0x0u) {
      u64 v35 = self->mUnkD0;
      u64 v36 = At<u64>((void*)v35, 0x0);
      u64 v37 = At<u64>((void*)v36, 0x8);
      ((void (*)(u64))v37)(v35);
     }
     u64 v38 = At<u64>(loc8, 0x0);
     u64 v39 = At<u64>(loc8, 0x8);
     u64 v40 = (u64)Got_7101822E08;
     self->mUnkC8 = v38;
     self->mUnkD0 = v39;
     At<u64>(loc8, 0x0) = 0x0;
     At<u64>(loc8, 0x8) = v40;
     __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v41 = At<u64>(loc8, 0x8);
    u32 m122;
    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m122 = t45;
    if (!((s32)m122 > (s32)0x0u)) {
     u64 v42 = At<u64>(loc8, 0x8);
     u64 v43 = At<u64>((void*)v42, 0x0);
     u64 v44 = At<u64>((void*)v43, 0x8);
     ((void (*)(u64))v44)(v42);
    }
   }
   u64 v45 = self->mUnkD8;
   u64 m207;
   if (v45 == 0) {
    new ((loc8 + 0x98)) Result(Fn_MakeDesc72247C(0x1, 0x4, 0x0));
    new ((loc8 + 0x0)) Result(Fn_710082E288((loc8 + 0x98)));
    u64 v46 = self->mUnkD8;
    u64 v47 = At<u64>(loc8, 0x0);
    if (!((u8*)v47 == (u8*)v46)) {
     u64 v48 = self->mUnkE0;
     u32 m154;
     u32 t49 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m154 = t49;
     if ((s32)m154 <= (s32)0x0u) {
      u64 v49 = self->mUnkE0;
      u64 v50 = At<u64>((void*)v49, 0x0);
      u64 v51 = At<u64>((void*)v50, 0x8);
      ((void (*)(u64))v51)(v49);
     }
     u64 v52 = At<u64>(loc8, 0x0);
     u64 v53 = At<u64>(loc8, 0x8);
     u64 v54 = (u64)Got_7101822E08;
     self->mUnkD8 = v52;
     self->mUnkE0 = v53;
     At<u64>(loc8, 0x0) = 0x0;
     At<u64>(loc8, 0x8) = v54;
     __atomic_add_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v55 = At<u64>(loc8, 0x8);
    u32 m177;
    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m177 = t57;
    if ((s32)m177 <= (s32)0x0u) {
     u64 v56 = At<u64>(loc8, 0x8);
     u64 v57 = At<u64>((void*)v56, 0x0);
     u64 v58 = At<u64>((void*)v57, 0x8);
     ((void (*)(u64))v58)(v56);
    }
    u64 v59 = self->mUnkD8;
    m207 = v59;
   } else {
    m207 = v45;
   }
   u64 v60 = self->mUnkB8;
   u32 m211;
   if (v60 == 0) {
    m211 = 0x0;
   } else {
    u64 v61 = self->mUnkC8;
    u32 m209;
    if (v61 == 0) {
     m209 = 0x0;
    } else {
     u32 m208;
     if (m207 == 0) {
      m208 = 0x0;
     } else {
      self->mUnkE8 = 0x1;
      m208 = 0x1;
     }
     m209 = m208;
    }
    m211 = m209;
   }
   m230 = m211;
  }
  m1221 = m230;
  goto tail4;
 }
 tail0:;
 {
  u64 v62 = self->mUnk30;
  u64 v63 = self->mUnk40;
  u64 v64 = self->mUnk70;
  u32 m1196;
  if (v62 == 0) {
   goto tail5;
  }
  {
   if (v63 == 0) {
    goto tail5;
   }
   u32 m717;
   if (v64 == 0) {
    goto tail5;
   } else {
    goto tail7;
   }
   tail7:;
   {
    u32 m692;
    if (v63 == 0) {
     m692 = 0x0;
    } else {
     u32 m667;
     if (v64 == 0) {
      m667 = 0x0;
     } else {
      u32 t60 = (u32)(t22 << 3);
      u64 t61 = (u64)((u64)t22 | ((u64)t20 << 32));
      u64 t62 = (u64)((u64)t60 | ((u64)t20 << 35));
      At<u64>(loc8, 0x4E8) = t62;
      At<u64>(loc8, 0x4F0) = 0x100000001;
      Fn_7100134850(v62, (loc8 + 0x4E8), (u8*)self + 0x50);
      u64 v65 = self->mUnk40;
      At<u64>(loc8, 0x4D8) = t61;
      u64 t63 = (u64)((u64)t23 | 0x100000000ull);
      At<u64>(loc8, 0x4E0) = t63;
      Fn_7100134850(v65, (loc8 + 0x4D8), (u8*)self + 0x60);
      u64 v66 = self->mUnk80;
      if (v66 == 0) {
       u64 r15 = Fn__ZnwmPKcPv(0x110, G_71013B3A56, 0x0);
       At<u32>(loc8, 0x98) = 0x6C;
       Fn_710018633C(r15, (loc8 + 0x98));
       u64 v67 = self->mUnk80;
       if (!((u8*)r15 == (u8*)v67)) {
        self->mUnk80 = r15;
        if (!(v67 == 0)) {
         u64 v68 = At<u64>((void*)v67, 0x0);
         u64 v69 = At<u64>((void*)v68, 0x8);
         ((void (*)(u64))v69)(v67);
        }
       }
      }
      u64 v70 = self->mUnk88;
      if (v70 == 0) {
       Fn_7100185F04((loc8 + 0x98));
       u64 r19 = Fn_NodePool18638C_Add((loc8 + 0x98), 0x3E, 0x0);
       At<u64>(loc8, 0x88) = 0x0;
       At<void*>(loc8, 0x90) = G_7101825338;
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 r20 = Fn_7100185F34(r19, 0x18, (loc8 + 0x88));
       At<u64>(loc8, 0x78) = 0x0;
       At<void*>(loc8, 0x80) = G_7101825338;
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 r21 = Fn_7100185F34(r20, 0xC, (loc8 + 0x78));
       At<u32>(loc8, 0x74) = 0x6D;
       Fn_memcpy((u64)(u64)(loc8 + 0x0), G_71013C0168, 0x30);
       At<u64>(loc8, 0x30) = 0x0;
       At<u64>(loc8, 0x38) = 0x0;
       At<u64>(loc8, 0x40) = 0x0;
       At<u64>(loc8, 0x48) = 0x0;
       At<u64>(loc8, 0x60) = 0x800000008;
       At<u64>(loc8, 0x50) = 0x0;
       At<u64>(loc8, 0x58) = 0x0;
       u64 r23 = Fn__ZnamPKcPv(0x300, G_71013B3A56, 0x0);
       At<u64>(loc8, 0x68) = r23;
       Fn_memcpy(r23, (loc8 + 0x0), 0x60);
       Fn_memcpy((u64)((u64)r23 + 0x60), (loc8 + 0x0), 0x60);
       Fn_memcpy((u64)((u64)r23 + 0xC0), (loc8 + 0x0), 0x60);
       Fn_memcpy((u64)((u64)r23 + 0x120), (loc8 + 0x0), 0x60);
       Fn_memcpy((u64)((u64)r23 + 0x180), (loc8 + 0x0), 0x60);
       Fn_memcpy((u64)((u64)r23 + 0x1E0), (loc8 + 0x0), 0x60);
       Fn_memcpy((u64)((u64)r23 + 0x240), (loc8 + 0x0), 0x60);
       Fn_memcpy((u64)((u64)r23 + 0x2A0), (loc8 + 0x0), 0x60);
       u64 r32 = Fn_710018677C(r21, (loc8 + 0x74), (loc8 + 0x60));
       At<u32>(loc4, 0x0) = 0x6A;
       Fn_71001864B0(r32, (loc4 + 0x0));
       Fn_Free(r23);
       u64 v71 = At<u64>(loc8, 0x80);
       u32 m260;
       u32 t73 = __atomic_sub_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m260 = t73;
       if ((s32)m260 <= (s32)0x0u) {
        u64 v72 = At<u64>(loc8, 0x80);
        u64 v73 = At<u64>((void*)v72, 0x0);
        u64 v74 = At<u64>((void*)v73, 0x8);
        ((void (*)(u64))v74)(v72);
       }
       u64 v75 = At<u64>(loc8, 0x90);
       u32 m271;
       u32 t77 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m271 = t77;
       if ((s32)m271 <= (s32)0x0u) {
        u64 v76 = At<u64>(loc8, 0x90);
        u64 v77 = At<u64>((void*)v76, 0x0);
        u64 v78 = At<u64>((void*)v77, 0x8);
        ((void (*)(u64))v78)(v76);
       }
       u64 r37 = Fn_7100186280();
       new ((loc8 + 0x0)) Result(Fn_71001392A0((loc8 + 0x98), r37, 0x0, 0x0));
       u64 v79 = At<u64>(loc8, 0x0);
       At<u64>(loc8, 0x0) = 0x0;
       u64 v80 = self->mUnk88;
       if ((u8*)v79 != (u8*)v80) {
        self->mUnk88 = v79;
        if (!(v80 == 0)) {
         u64 v81 = At<u64>((void*)v80, 0x0);
         u64 v82 = At<u64>((void*)v81, 0x8);
         ((void (*)(u64))v82)(v80);
         u64 v83 = At<u64>(loc8, 0x0);
         if (!(v83 == 0)) {
          At<u64>(loc8, 0x0) = 0x0;
          u64 v84 = At<u64>((void*)v83, 0x0);
          u64 v85 = At<u64>((void*)v84, 0x8);
          ((void (*)(u64))v85)(v83);
         }
        }
       }
       Fn_NodePool_Clear((loc8 + 0x98));
      }
      u64 v86 = self->mUnk90;
      u64 m360;
      if (v86 == 0) {
       Fn_7100185F04((loc8 + 0x98));
       u64 r43 = Fn_NodePool18638C_Add((loc8 + 0x98), 0x3E, 0x2);
       At<u64>(loc8, 0x0) = 0x0;
       At<void*>(loc8, 0x8) = G_7101825338;
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 r44 = Fn_7100185F34(r43, 0x18, (loc8 + 0x0));
       At<u64>(loc8, 0x88) = 0x0;
       At<void*>(loc8, 0x90) = G_7101825338;
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       Fn_7100185F34(r44, 0x19, (loc8 + 0x88));
       u64 v87 = At<u64>(loc8, 0x90);
       u32 m315;
       u32 t89 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m315 = t89;
       if ((s32)m315 <= (s32)0x0u) {
        u64 v88 = At<u64>(loc8, 0x90);
        u64 v89 = At<u64>((void*)v88, 0x0);
        u64 v90 = At<u64>((void*)v89, 0x8);
        ((void (*)(u64))v90)(v88);
       }
       u64 v91 = At<u64>(loc8, 0x8);
       u32 m326;
       u32 t93 = __atomic_sub_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m326 = t93;
       if ((s32)m326 <= (s32)0x0u) {
        u64 v92 = At<u64>(loc8, 0x8);
        u64 v93 = At<u64>((void*)v92, 0x0);
        u64 v94 = At<u64>((void*)v93, 0x8);
        ((void (*)(u64))v94)(v92);
       }
       u64 r48 = Fn_7100186280();
       new ((loc8 + 0x0)) Result(Fn_71001392A0((loc8 + 0x98), r48, 0x0, 0x0));
       u64 v95 = At<u64>(loc8, 0x0);
       At<u64>(loc8, 0x0) = 0x0;
       u64 v96 = self->mUnk90;
       if ((u8*)v95 != (u8*)v96) {
        self->mUnk90 = v95;
        if (!(v96 == 0)) {
         u64 v97 = At<u64>((void*)v96, 0x0);
         u64 v98 = At<u64>((void*)v97, 0x8);
         ((void (*)(u64))v98)(v96);
         u64 v99 = At<u64>(loc8, 0x0);
         if (!(v99 == 0)) {
          At<u64>(loc8, 0x0) = 0x0;
          u64 v100 = At<u64>((void*)v99, 0x0);
          u64 v101 = At<u64>((void*)v100, 0x8);
          ((void (*)(u64))v101)(v99);
         }
        }
       }
       Fn_NodePool_Clear((loc8 + 0x98));
       u64 v102 = self->mUnk90;
       m360 = v102;
      } else {
       m360 = v86;
      }
      u64 v103 = At<u64>((void*)m360, 0x0);
      u64 v104 = At<u64>((void*)v103, 0x18);
      u64 r53 = ((u64 (*)(u64, u64))v104)(m360, 0x18);
      u64 v105 = At<u64>((void*)r53, 0x10);
      u64 v106 = self->mUnk50;
      if (!((u8*)v106 == (u8*)v105)) {
       u64 v107 = At<u64>((void*)r53, 0x18);
       u32 m365;
       u32 t97 = __atomic_sub_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m365 = t97;
       if ((s32)m365 <= (s32)0x0u) {
        u64 v108 = At<u64>((void*)r53, 0x18);
        u64 v109 = At<u64>((void*)v108, 0x0);
        u64 v110 = At<u64>((void*)v109, 0x8);
        ((void (*)(u64))v110)(v108);
       }
       u64 v111 = self->mUnk50;
       At<u64>((void*)r53, 0x10) = v111;
       u64 v112 = self->mUnk58;
       At<u64>((void*)r53, 0x18) = v112;
       __atomic_add_fetch((u32*)((u8*)v112 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      }
      u64 v113 = self->mUnk90;
      u64 v114 = At<u64>((void*)v113, 0x0);
      u64 v115 = At<u64>((void*)v114, 0x18);
      u64 r55 = ((u64 (*)(u64, u64))v115)(v113, 0x19);
      u64 v116 = At<u64>((void*)r55, 0x10);
      u64 v117 = self->mUnk60;
      if (!((u8*)v117 == (u8*)v116)) {
       u64 v118 = At<u64>((void*)r55, 0x18);
       u32 m388;
       u32 t105 = __atomic_sub_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m388 = t105;
       if ((s32)m388 <= (s32)0x0u) {
        u64 v119 = At<u64>((void*)r55, 0x18);
        u64 v120 = At<u64>((void*)v119, 0x0);
        u64 v121 = At<u64>((void*)v120, 0x8);
        ((void (*)(u64))v121)(v119);
       }
       u64 v122 = self->mUnk60;
       At<u64>((void*)r55, 0x10) = v122;
       u64 v123 = self->mUnk68;
       At<u64>((void*)r55, 0x18) = v123;
       __atomic_add_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      }
      u64 v124 = self->mUnk98;
      u64 m447;
      if (v124 == 0) {
       Fn_7100185F04((loc8 + 0x98));
       At<u64>(loc8, 0x0) = 0x0;
       At<void*>(loc8, 0x8) = G_7101825338;
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 r58 = Fn_7100185F34((u64)(u64)(loc8 + 0x98), 0x19, (loc8 + 0x0));
       At<u64>(loc8, 0x88) = 0x0;
       At<u64>(loc8, 0x90) = 0x0;
       Fn_NodePool186534_Add(r58, 0x2E, (loc8 + 0x88));
       u64 v125 = At<u64>(loc8, 0x8);
       u32 m413;
       u32 t117 = __atomic_sub_fetch((u32*)((u8*)v125 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m413 = t117;
       if ((s32)m413 <= (s32)0x0u) {
        u64 v126 = At<u64>(loc8, 0x8);
        u64 v127 = At<u64>((void*)v126, 0x0);
        u64 v128 = At<u64>((void*)v127, 0x8);
        ((void (*)(u64))v128)(v126);
       }
       u64 v129 = (u64)Got_71018231E8;
       new ((loc8 + 0x0)) Result(Fn_71001392A0((loc8 + 0x98), v129, 0x0, 0x0));
       u64 v130 = At<u64>(loc8, 0x0);
       At<u64>(loc8, 0x0) = 0x0;
       u64 v131 = self->mUnk98;
       if ((u8*)v130 != (u8*)v131) {
        self->mUnk98 = v130;
        if (!(v131 == 0)) {
         u64 v132 = At<u64>((void*)v131, 0x0);
         u64 v133 = At<u64>((void*)v132, 0x8);
         ((void (*)(u64))v133)(v131);
         u64 v134 = At<u64>(loc8, 0x0);
         if (!(v134 == 0)) {
          At<u64>(loc8, 0x0) = 0x0;
          u64 v135 = At<u64>((void*)v134, 0x0);
          u64 v136 = At<u64>((void*)v135, 0x8);
          ((void (*)(u64))v136)(v134);
         }
        }
       }
       Fn_NodePool_Clear((loc8 + 0x98));
       u64 v137 = self->mUnk98;
       m447 = v137;
      } else {
       m447 = v124;
      }
      u64 v138 = At<u64>((void*)m447, 0x0);
      u64 v139 = At<u64>((void*)v138, 0x18);
      u64 r65 = ((u64 (*)(u64, u64))v139)(m447, 0x19);
      u64 v140 = At<u64>((void*)r65, 0x10);
      u64 v141 = self->mUnk60;
      if (!((u8*)v141 == (u8*)v140)) {
       u64 v142 = At<u64>((void*)r65, 0x18);
       u32 m453;
       u32 t121 = __atomic_sub_fetch((u32*)((u8*)v142 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m453 = t121;
       if ((s32)m453 <= (s32)0x0u) {
        u64 v143 = At<u64>((void*)r65, 0x18);
        u64 v144 = At<u64>((void*)v143, 0x0);
        u64 v145 = At<u64>((void*)v144, 0x8);
        ((void (*)(u64))v145)(v143);
       }
       u64 v146 = self->mUnk60;
       At<u64>((void*)r65, 0x10) = v146;
       u64 v147 = self->mUnk68;
       At<u64>((void*)r65, 0x18) = v147;
       __atomic_add_fetch((u32*)((u8*)v147 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      }
      u64 v148 = self->mUnk88;
      u32 m642;
      if (v148 == 0) {
       m642 = 0x0;
      } else {
       u64 v149 = self->mUnk90;
       u32 m632;
       if (v149 == 0) {
        m632 = 0x0;
       } else {
        u64 v150 = self->mUnk98;
        u32 m622;
        if (v150 == 0) {
         m622 = 0x0;
        } else {
         goto tail2;
        }
        m632 = m622;
       }
       m642 = m632;
      }
      m667 = m642;
     }
     m692 = m667;
    }
    m717 = m692;
   }
   m1196 = m717;
   goto tail9;
  }
  tail5:;
  {
   Fn_71001862F0((u8*)self + 0x30, (u8*)self + 0x40, (u8*)self + 0x70);
   u64 v196 = self->mUnk30;
   u32 m1171;
   if (v196 == 0) {
    m1171 = 0x0;
   } else {
    u64 v197 = self->mUnk40;
    u64 v198 = self->mUnk70;
    u32 m1156;
    if (v197 == 0) {
     m1156 = 0x0;
    } else {
     u32 m1141;
     if (v198 == 0) {
      m1141 = 0x0;
     } else {
      v62 = v196;
      v63 = v197;
      v64 = v198;
      goto tail7;
     }
     m1156 = m1141;
    }
    m1171 = m1156;
   }
   m1196 = m1171;
  }
  tail9:;
  m1221 = m1196;
 }
 tail4:;
 return m1221;
}
