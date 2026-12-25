// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: tools/synth/Fn7D5EC.py (240 states), MP4_EQUIV_ARITY=0x710007F6A0=2:0 equiv.py --real --no-step-in
// --max-insns 300000: no difference, 81 % / 81 % covered; --mutate 24: 17 caught, 3 not executed. Regenerated with
// the JZE set + EXCLANY / SPINLOCK / RETUSE / SPLOOP (half the size, no duplicated tails).
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
 f32 f0, f1;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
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

extern u8 G_71013C33E4[] __asm__("g_71013C33E4");
extern u8 G_71013CB2B8[] __asm__("g_71013CB2B8");
extern u8 G_71013CB2BC[] __asm__("g_71013CB2BC");
extern u8 G_71013CB2C0[] __asm__("g_71013CB2C0");
extern u8 G_71013CB2C4[] __asm__("g_71013CB2C4");
extern u8 G_71013CB2C8[] __asm__("g_71013CB2C8");
extern u8 G_71013CB2CC[] __asm__("g_71013CB2CC");
extern u8 G_71013CB2DC[] __asm__("g_71013CB2DC");
extern u8 G_71013CB2E0[] __asm__("g_71013CB2E0");
extern u8 G_71013CB2E8[] __asm__("g_71013CB2E8");
extern u8 G_71013CB314[] __asm__("g_71013CB314");
extern u8 G_71013CB32C[] __asm__("g_71013CB32C");
extern u8 G_71017860D0[] __asm__("g_71017860D0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_710007EAE8(void*, void*, u64) __asm__("Fn_710007EAE8");
u64 Fn_710007EB94(u64, u64) __asm__("Fn_710007EB94");
Result Fn_710007EBD0() __asm__("Fn_710007EBD0");
Result Fn_710007EC20(u32, u64, u64, u64, u64, void*) __asm__("Fn_710007EC20");
Result Fn_710007EE70(u64) __asm__("Fn_710007EE70");
void Fn_710007EF60(u64, u64, void*) __asm__("Fn_710007EF60");
void Fn_710007F4F0(u64, u64) __asm__("Fn_710007F4F0");
Result Fn_710007F5D0() __asm__("Fn_710007F5D0");
Floats2f Fn_710007F628(void*) __asm__("Fn_710007F628");
Floats4f Fn_710007F6A0(u64, u64) __asm__("Fn_710007F6A0");
void Fn_710007F768(void*, u64, u32, u64, void*) __asm__("Fn_710007F768");
void Fn_710007FA3C(void*, void*) __asm__("Fn_710007FA3C");
void Fn_710007FAC8(u64, void*) __asm__("Fn_710007FAC8");
void Fn_710007FB54(u64, void*) __asm__("Fn_710007FB54");
void Fn_710007FBE0(void*, u64) __asm__("Fn_710007FBE0");
u64 Fn_7100080088(void*, void*, void*) __asm__("Fn_7100080088");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
Result Fn_71001392A0(u64, u64, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
Result Fn_71001C1BB4() __asm__("Fn_71001C1BB4");
Floats4f Fn_710028AE8C(void*, u64, u64, u64, void*) __asm__("Fn_710028AE8C");
Result Fn_710052983C(void*, void*) __asm__("Fn_710052983C");
void Fn_Build7F870(void*) __asm__("_Z10Build7F870P8Out7F870");
void Fn_Init7FDE0(void*, u32) __asm__("_Z9Init7FDE0P8Obj7FDE0m");
void Fn_ListenedEntry_Release(void*) __asm__("_ZN13ListenedEntry7ReleaseEv");
void Fn_NodePool18638C_Add(void*, u32, u32) __asm__("_ZN14NodePool18638C3AddEjj");
u64 Fn_NodePool326128_Add(void*, u32, void*) __asm__("_ZN14NodePool3261283AddEjRK11Value326128");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");
Floats4f Fn_PushMoveShared_710007EED0(void*, void*) __asm__("PushMoveShared_710007EED0");
void Fn_ReserveHeapShared080134(void*, u64) __asm__("_Z23ReserveHeapShared080134P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");

struct Obj7D5EC {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u8 mPad10[0xC];
 u32 mUnk1C;  // 0x1C
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
};

Floats2f Fn_710007D5EC(Obj7D5EC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710007D5EC");

// 0x710007D5EC
Floats2f Fn_710007D5EC(Obj7D5EC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 // frame: entry sp - 0x9B0
 alignas(16) u8 frame[0x950];
 u64 v0 = self->mUnk00;
 u64 m6;
 f32 m338;
 f32 m339;
 u64 m342;
 if (v0 != 0) {
  m6 = v0;
  goto tail0;
 }
 {
  new ((frame + 0x18)) Result(Fn_710007F5D0());
  Fn_710007FA3C(self, (frame + 0x18));
  Floats2f r2 = Fn_710007F628((frame + 0x18));
  u64 xj2_0 = JUNK_X(0);
  u64 v1 = self->mUnk00;
  if (!(v1 == 0)) {
   m6 = v1;
   goto tail0;
  }
  m338 = r2.f0;
  m339 = r2.f1;
  m342 = xj2_0;
  goto tail1;
 }
 tail0:;
 {
  u64 v2 = self->mUnk08;
  u64 v3 = At<u64>((void*)v2, 0x10);
  u64 v4 = At<u64>((void*)v2, 0x28);
  u32 v5 = (u32)At<u8>((void*)v3, 0x20);
  u64 v6 = At<u64>((void*)v3, 0x18);
  u64 t0 = (u64)((v5 == 0x0u) ? 0x0ull : v6);
  At<u64>(frame, 0x8) = t0;
  u32 v7 = (u32)At<u8>((void*)v4, 0x20);
  u64 v8 = At<u64>((void*)v4, 0x18);
  u64 t1 = (u64)((v7 == 0x0u) ? 0x0ull : v8);
  At<u8>(frame, 0x944) = 0x4;
  Fn_Build7F870((frame + 0x18));
  u64 v9 = At<u64>((void*)m6, 0x0);
  u64 v10 = At<u64>(frame, 0x18);
  u64 v11 = At<u64>(G_7101822E08, 0);
  if (!(v9 == v10)) {
   u64 v12 = At<u64>((void*)m6, 0x8);
   u32 m8;
   u32 t3 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m8 = t3;
   if ((s32)m8 <= (s32)0x0u) {
    u64 v13 = At<u64>((void*)m6, 0x8);  // cold
    u64 v14 = At<u64>((void*)v13, 0x0);  // cold
    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
    ((void (*)(u64))v15)(v13);  // cold
   }
   u64 v16 = At<u64>(frame, 0x18);
   At<u64>((void*)m6, 0x0) = v16;
   u64 v17 = At<u64>(frame, 0x20);
   At<u64>((void*)m6, 0x8) = v17;
   At<u64>(frame, 0x18) = 0x0;
   At<u64>(frame, 0x20) = v11;
   __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v18 = At<u64>(frame, 0x20);
  u32 m26;
  u32 t11 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m26 = t11;
  if ((s32)m26 <= (s32)0x0u) {
   u64 v19 = At<u64>(frame, 0x20);  // cold
   u64 v20 = At<u64>((void*)v19, 0x0);  // cold
   u64 v21 = At<u64>((void*)v20, 0x8);  // cold
   ((void (*)(u64))v21)(v19);  // cold
  }
  Fn_Build7F870((frame + 0x18));
  u64 v22 = At<u64>((void*)m6, 0x10);
  u64 v23 = At<u64>(frame, 0x18);
  if (!(v22 == v23)) {
   u64 v24 = At<u64>((void*)m6, 0x18);
   u32 m34;
   u32 t15 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m34 = t15;
   if ((s32)m34 <= (s32)0x0u) {
    u64 v25 = At<u64>((void*)m6, 0x18);  // cold
    u64 v26 = At<u64>((void*)v25, 0x0);  // cold
    u64 v27 = At<u64>((void*)v26, 0x8);  // cold
    ((void (*)(u64))v27)(v25);  // cold
   }
   u64 v28 = At<u64>(frame, 0x18);
   u64 v29 = At<u64>(frame, 0x20);
   At<u64>(frame, 0x18) = 0x0;
   At<u64>(frame, 0x20) = v11;
   At<u64>((void*)m6, 0x10) = v28;
   At<u64>((void*)m6, 0x18) = v29;
   __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v30 = At<u64>(frame, 0x20);
  u32 m52;
  u32 t23 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m52 = t23;
  if ((s32)m52 <= (s32)0x0u) {
   u64 v31 = At<u64>(frame, 0x20);  // cold
   u64 v32 = At<u64>((void*)v31, 0x0);  // cold
   u64 v33 = At<u64>((void*)v32, 0x8);  // cold
   ((void (*)(u64))v33)(v31);  // cold
  }
  Fn_Build7F870((frame + 0x18));
  u64 v34 = At<u64>((void*)m6, 0x20);
  u64 v35 = At<u64>(frame, 0x18);
  if (!(v34 == v35)) {
   u64 v36 = At<u64>((void*)m6, 0x28);
   u32 m60;
   u32 t27 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m60 = t27;
   if ((s32)m60 <= (s32)0x0u) {
    u64 v37 = At<u64>((void*)m6, 0x28);  // cold
    u64 v38 = At<u64>((void*)v37, 0x0);  // cold
    u64 v39 = At<u64>((void*)v38, 0x8);  // cold
    ((void (*)(u64))v39)(v37);  // cold
   }
   u64 v40 = At<u64>(frame, 0x18);
   u64 v41 = At<u64>(frame, 0x20);
   At<u64>(frame, 0x18) = 0x0;
   At<u64>(frame, 0x20) = v11;
   At<u64>((void*)m6, 0x20) = v40;
   At<u64>((void*)m6, 0x28) = v41;
   __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v42 = At<u64>(frame, 0x20);
  u32 m78;
  u32 t35 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m78 = t35;
  if ((s32)m78 <= (s32)0x0u) {
   u64 v43 = At<u64>(frame, 0x20);  // cold
   u64 v44 = At<u64>((void*)v43, 0x0);  // cold
   u64 v45 = At<u64>((void*)v44, 0x8);  // cold
   ((void (*)(u64))v45)(v43);  // cold
  }
  new ((frame + 0x18)) Result(Fn_710007EC20(0x0, 0x3, 0x1C, 0x4, 0x10, (frame + 0x8A0)));
  u64 v46 = At<u64>((void*)m6, 0x30);
  u64 v47 = At<u64>(frame, 0x18);
  if (!(v46 == v47)) {
   u64 v48 = At<u64>((void*)m6, 0x38);
   u32 m86;
   u32 t39 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m86 = t39;
   if ((s32)m86 <= (s32)0x0u) {
    u64 v49 = At<u64>((void*)m6, 0x38);  // cold
    u64 v50 = At<u64>((void*)v49, 0x0);  // cold
    u64 v51 = At<u64>((void*)v50, 0x8);  // cold
    ((void (*)(u64))v51)(v49);  // cold
   }
   u64 v52 = At<u64>(frame, 0x18);
   u64 v53 = At<u64>(frame, 0x20);
   At<u64>(frame, 0x18) = 0x0;
   At<u64>(frame, 0x20) = v11;
   At<u64>((void*)m6, 0x30) = v52;
   At<u64>((void*)m6, 0x38) = v53;
   __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v54 = At<u64>(frame, 0x20);
  u32 m92;
  u32 t47 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m92 = t47;
  if ((s32)m92 <= (s32)0x0u) {
   u64 v55 = At<u64>(frame, 0x20);  // cold
   u64 v56 = At<u64>((void*)v55, 0x0);  // cold
   u64 v57 = At<u64>((void*)v56, 0x8);  // cold
   ((void (*)(u64))v57)(v55);  // cold
  }
  new ((frame + 0x18)) Result(Fn_710007EC20(0x0, 0x3, 0x1C, 0x4, 0x10, (frame + 0x8A0)));
  u64 v58 = At<u64>((void*)m6, 0x40);
  u64 v59 = At<u64>(frame, 0x18);
  if (!(v58 == v59)) {
   u64 v60 = At<u64>((void*)m6, 0x48);
   u32 m94;
   u32 t51 = __atomic_sub_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m94 = t51;
   if ((s32)m94 <= (s32)0x0u) {
    u64 v61 = At<u64>((void*)m6, 0x48);  // cold
    u64 v62 = At<u64>((void*)v61, 0x0);  // cold
    u64 v63 = At<u64>((void*)v62, 0x8);  // cold
    ((void (*)(u64))v63)(v61);  // cold
   }
   u64 v64 = At<u64>(frame, 0x18);
   u64 v65 = At<u64>(frame, 0x20);
   At<u64>(frame, 0x18) = 0x0;
   At<u64>(frame, 0x20) = v11;
   At<u64>((void*)m6, 0x40) = v64;
   At<u64>((void*)m6, 0x48) = v65;
   __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v66 = At<u64>(frame, 0x20);
  u32 m100;
  u32 t59 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m100 = t59;
  if ((s32)m100 <= (s32)0x0u) {
   u64 v67 = At<u64>(frame, 0x20);  // cold
   u64 v68 = At<u64>((void*)v67, 0x0);  // cold
   u64 v69 = At<u64>((void*)v68, 0x8);  // cold
   ((void (*)(u64))v69)(v67);  // cold
  }
  new ((frame + 0x18)) Result(Fn_710007EC20(0x0, 0x3, 0x1C, 0x4, 0x10, (frame + 0x8A0)));
  u64 v70 = At<u64>((void*)m6, 0x50);
  u64 v71 = At<u64>(frame, 0x18);
  if (!(v70 == v71)) {
   u64 v72 = At<u64>((void*)m6, 0x58);
   u32 m102;
   u32 t63 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m102 = t63;
   if ((s32)m102 <= (s32)0x0u) {
    u64 v73 = At<u64>((void*)m6, 0x58);  // cold
    u64 v74 = At<u64>((void*)v73, 0x0);  // cold
    u64 v75 = At<u64>((void*)v74, 0x8);  // cold
    ((void (*)(u64))v75)(v73);  // cold
   }
   u64 v76 = At<u64>(frame, 0x18);
   u64 v77 = At<u64>(frame, 0x20);
   At<u64>(frame, 0x18) = 0x0;
   At<u64>(frame, 0x20) = v11;
   At<u64>((void*)m6, 0x50) = v76;
   At<u64>((void*)m6, 0x58) = v77;
   __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v78 = At<u64>(frame, 0x20);
  u32 m108;
  u32 t71 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m108 = t71;
  At<u64>(frame, 0x0) = a1;
  At<u64>(frame, 0x10) = t1;
  if ((s32)m108 <= (s32)0x0u) {
   u64 v79 = At<u64>(frame, 0x20);  // cold
   u64 v80 = At<u64>((void*)v79, 0x0);  // cold
   u64 v81 = At<u64>((void*)v80, 0x8);  // cold
   ((void (*)(u64))v81)(v79);  // cold
  }
  At<u64>(frame, 0x930) = m6;
  At<void*>(frame, 0x938) = (frame + 0x944);
  u64 v82 = self->mUnk08;
  u32 v83 = At<u32>((void*)v82, 0x30);
  u32 t74 = (u32)(v83 << 2);
  Fn_710007F768((frame + 0x930), 0x9, (u64)t74, 0x4, (frame + 0x18));
  Fn_710007F768((frame + 0x930), 0xA, (u64)t74, 0x8, (frame + 0x18));
  u64 l0 = (u64)((u64)m6 + 0x330);
  for (;;) {
   At<u8>(frame, 0x920) = 0x0;
   At<u64>(frame, 0x928) = 0x0;
   Floats4f r23 = Fn_710028AE8C((frame + 0x8A0), 0x1, 0x1, 0x40, (frame + 0x920));
   u32 v84 = (u32)At<u16>(frame, 0x8A0);
   At<u32>(frame, 0x8C8) = 0x10;
   At<u8>(frame, 0x8C4) = 0x2;
   u32 v85 = (u32)At<u8>(frame, 0x8A2);
   u32 t75 = (u32)(v85 | 0x4u);
   At<u16>(frame, 0x18) = (u16)v84;
   u32 v86 = (u32)At<u8>(frame, 0x8A8);
   At<u8>(frame, 0x8A8) = 0x0;
   At<u8>(frame, 0x8A2) = (u8)t75;
   At<u8>(frame, 0x1A) = (u8)t75;
   At<u8>(frame, 0x20) = (u8)v86;
   u64 v87 = At<u64>(frame, 0x8B0);
   At<u64>(frame, 0x28) = v87;
   u64 v88 = At<u64>(frame, 0x8B8);
   u64 v89 = At<u64>(frame, 0x8C0);
   At<u64>(frame, 0x30) = v88;
   At<u64>(frame, 0x38) = v89;
   u32 v90 = At<u32>(frame, 0x8C8);
   u32 v91 = (u32)At<u8>(frame, 0x920);
   At<u32>(frame, 0x40) = v90;
   f32 m121;
   f32 m122;
   f32 m123;
   f32 m124;
   if (v91 == 0) {
    m121 = r23.f0;
    m122 = r23.f1;
    m123 = r23.f2;
    m124 = r23.f3;
   } else {
    u64 v92 = At<u64>(frame, 0x928);
    f32 m115;
    f32 m116;
    f32 m117;
    f32 m118;
    if (v92 == 0) {
     m115 = r23.f0;
     m116 = r23.f1;
     m117 = r23.f2;
     m118 = r23.f3;
    } else {
     u64 v93 = At<u64>(G_710182C348, 0);
     u64 t76 = (u64)(v92 - v93);
     u64 v94 = At<u64>(G_710182C348, 0x10);
     u64 t77 = (u64)(t76 >> 17);
     u64 t78 = (u64)(t77 & 0x7FFFFFFFFFF8ull);
     u64 t79 = (u64)((u8*)v94) + t78;
     u64 v95 = At<u64>((void*)t79, 0x0);
     u64 v96 = At<u64>(G_710182C368, 0);
     u64 t80 = (u64)((v95 == 0x0ull) ? v96 : v95);
     f32 m109;
     f32 m110;
     f32 m111;
     f32 m112;
     if (t80 == 0) {
      m109 = r23.f0;
      m110 = r23.f1;
      m111 = r23.f2;
      m112 = r23.f3;
     } else {
      u64 v97 = At<u64>((void*)t80, 0x0);
      u64 v98 = At<u64>((void*)v97, 0x30);
      Floats4f r24 = ((Floats4f (*)(u64, u64))v98)(t80, v92);
      m109 = r24.f0;
      m110 = r24.f1;
      m111 = r24.f2;
      m112 = r24.f3;
     }
     m115 = m109;
     m116 = m110;
     m117 = m111;
     m118 = m112;
    }
    m121 = m115;
    m122 = m116;
    m123 = m117;
    m124 = m118;
   }
   new ((frame + 0x8A0)) Result(Fn_710052983C((frame + 0x18), (frame + 0x920)));
   u64 v99 = At<u64>((void*)l0, 0x0);
   u64 v100 = At<u64>(frame, 0x8A0);
   if (!(v99 == v100)) {
    u64 v101 = At<u64>((void*)l0, 0x8);
    u32 m128;
    u32 t82 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m128 = t82;
    if ((s32)m128 <= (s32)0x0u) {
     u64 v102 = At<u64>((void*)l0, 0x8);  // cold
     u64 v103 = At<u64>((void*)v102, 0x0);  // cold
     u64 v104 = At<u64>((void*)v103, 0x8);  // cold
     ((void (*)(u64))v104)(v102);  // cold
    }
    u64 v105 = At<u64>(frame, 0x8A0);
    At<u64>((void*)l0, 0x0) = v105;
    u64 v106 = At<u64>(frame, 0x8A8);
    At<u64>((void*)l0, 0x8) = v106;
    At<u64>(frame, 0x8A0) = 0x0;
    At<u64>(frame, 0x8A8) = v11;
    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   u64 v107 = At<u64>(frame, 0x8A8);
   u32 m134;
   u32 t90 = __atomic_sub_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m134 = t90;
   if ((s32)m134 <= (s32)0x0u) {
    u64 v108 = At<u64>(frame, 0x8A8);  // cold
    u64 v109 = At<u64>((void*)v108, 0x0);  // cold
    u64 v110 = At<u64>((void*)v109, 0x8);  // cold
    ((void (*)(u64))v110)(v108);  // cold
   }
   u32 v111 = (u32)At<u8>(frame, 0x20);
   if (!(v111 == 0)) {
    u64 v112 = At<u64>(frame, 0x28);
    if (!(v112 == 0)) {
     u64 v113 = At<u64>(G_710182C348, 0);
     u64 t93 = (u64)(v112 - v113);
     u64 v114 = At<u64>(G_710182C348, 0x10);
     u64 t94 = (u64)(t93 >> 17);
     u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);
     u64 t96 = (u64)((u8*)v114) + t95;
     u64 v115 = At<u64>((void*)t96, 0x0);
     u64 v116 = At<u64>(G_710182C368, 0);
     u64 t97 = (u64)((v115 == 0x0ull) ? v116 : v115);
     if (!(t97 == 0)) {
      u64 v117 = At<u64>((void*)t97, 0x0);
      u64 v118 = At<u64>((void*)v117, 0x30);
      ((void (*)(u64, u64))v118)(t97, v112);
     }
    }
   }
   if ((u64)((u64)l0 + 0x10) != (u64)((u64)m6 + 0x370)) {
    l0 = (u64)((u64)l0 + 0x10);
    continue;
   } else {
    break;
   }
  }
  u64 l1 = 0x0;
  for (;;) {
   u32 m139;
   u32 m138;
   if ((u32)l1 > 0x5u) {
    m139 = 0x0;
    m138 = 0x0;
   } else {
    u64 t98 = (u64)((u64)((s64)(u64)(l1 << 32) >> 32) << 2);
    u64 t99 = (u64)(G_71013CB314) + t98;
    u32 v119 = At<u32>((void*)t99, 0x0);
    u64 t100 = (u64)(G_71013CB32C) + t98;
    u32 v120 = At<u32>((void*)t100, 0x0);
    m139 = v120;
    m138 = v119;
   }
   u32 v121 = (u32)At<u8>(frame, 0x944);
   u32 t101 = (u32)(m139 * t74);
   u64 t102 = (u64)((u64)((u64)m6 + 0xB0) + (l1 << 4));
   new ((frame + 0x18)) Result(Fn_710007EC20(0x2, 0x1, (u64)v121, (u64)t101, (u64)m138, (frame + 0x8A0)));
   u64 v122 = At<u64>((void*)t102, 0x0);
   u64 v123 = At<u64>(frame, 0x18);
   if (!(v122 == v123)) {
    u64 v124 = At<u64>((void*)t102, 0x8);
    u32 m141;
    u32 t104 = __atomic_sub_fetch((u32*)((u8*)v124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m141 = t104;
    if ((s32)m141 <= (s32)0x0u) {
     u64 v125 = At<u64>((void*)t102, 0x8);
     u64 v126 = At<u64>((void*)v125, 0x0);
     u64 v127 = At<u64>((void*)v126, 0x8);
     ((void (*)(u64))v127)(v125);
    }
    u64 v128 = At<u64>(frame, 0x18);
    At<u64>((void*)t102, 0x0) = v128;
    u64 v129 = At<u64>(frame, 0x20);
    At<u64>((void*)t102, 0x8) = v129;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = v11;
    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   u64 v130 = At<u64>(frame, 0x20);
   u32 m147;
   u32 t112 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m147 = t112;
   if ((s32)m147 <= (s32)0x0u) {
    u64 v131 = At<u64>(frame, 0x20);
    u64 v132 = At<u64>((void*)v131, 0x0);
    u64 v133 = At<u64>((void*)v132, 0x8);
    ((void (*)(u64))v133)(v131);
   }
   if ((u64)((u64)l1 + 0x1) != 0x6ull) {
    l1 = (u64)((u64)l1 + 0x1);
    continue;
   } else {
    break;
   }
  }
  u64 l2 = 0x0;
  for (;;) {
   u32 m150;
   u32 m149;
   if ((u32)l2 > 0x5u) {
    m150 = 0x0;
    m149 = 0x0;
   } else {
    u64 t115 = (u64)((u64)((s64)(u64)(l2 << 32) >> 32) << 2);
    u64 t116 = (u64)(G_71013CB314) + t115;
    u32 v134 = At<u32>((void*)t116, 0x0);
    u64 t117 = (u64)(G_71013CB32C) + t115;
    u32 v135 = At<u32>((void*)t117, 0x0);
    m150 = v135;
    m149 = v134;
   }
   u32 v136 = (u32)At<u8>(frame, 0x944);
   u32 t118 = (u32)(m150 * t74);
   u64 t119 = (u64)((u64)((u64)m6 + 0x110) + (l2 << 4));
   new ((frame + 0x18)) Result(Fn_710007EC20(0x2, 0x1, (u64)v136, (u64)t118, (u64)m149, (frame + 0x8A0)));
   u64 v137 = At<u64>((void*)t119, 0x0);
   u64 v138 = At<u64>(frame, 0x18);
   if (!(v137 == v138)) {
    u64 v139 = At<u64>((void*)t119, 0x8);
    u32 m152;
    u32 t121 = __atomic_sub_fetch((u32*)((u8*)v139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m152 = t121;
    if ((s32)m152 <= (s32)0x0u) {
     u64 v140 = At<u64>((void*)t119, 0x8);
     u64 v141 = At<u64>((void*)v140, 0x0);
     u64 v142 = At<u64>((void*)v141, 0x8);
     ((void (*)(u64))v142)(v140);
    }
    u64 v143 = At<u64>(frame, 0x18);
    At<u64>((void*)t119, 0x0) = v143;
    u64 v144 = At<u64>(frame, 0x20);
    At<u64>((void*)t119, 0x8) = v144;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = v11;
    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   u64 v145 = At<u64>(frame, 0x20);
   u32 m158;
   u32 t129 = __atomic_sub_fetch((u32*)((u8*)v145 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m158 = t129;
   if ((s32)m158 <= (s32)0x0u) {
    u64 v146 = At<u64>(frame, 0x20);
    u64 v147 = At<u64>((void*)v146, 0x0);
    u64 v148 = At<u64>((void*)v147, 0x8);
    ((void (*)(u64))v148)(v146);
   }
   if ((u64)((u64)l2 + 0x1) != 0x6ull) {
    l2 = (u64)((u64)l2 + 0x1);
    continue;
   } else {
    break;
   }
  }
  u64 v149 = At<u64>(frame, 0x0);
  u64 v150 = At<u64>((void*)m6, 0x0);
  Fn_710007F4F0(v149, v150);
  u64 v151 = At<u64>((void*)m6, 0x20);
  Fn_710007F4F0(v149, v151);
  Fn_ReserveHeapShared080134((u8*)m6 + 0x1B0, 0x4);
  new ((frame + 0x18)) Result(Fn_71001C1BB4());
  Floats4f r39 = Fn_PushMoveShared_710007EED0((u8*)m6 + 0x1B0, (frame + 0x18));
  u64 v152 = At<u64>(frame, 0x20);
  u32 m161;
  u32 t133 = __atomic_sub_fetch((u32*)((u8*)v152 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m161 = t133;
  u64 v153 = At<u64>(frame, 0x8);
  u64 v154 = At<u64>(frame, 0x10);
  f32 m162;
  f32 m163;
  f32 m164;
  f32 m165;
  if ((s32)m161 < (s32)0x1u) {
   u64 v155 = At<u64>(frame, 0x20);  // cold
   u64 v156 = At<u64>((void*)v155, 0x0);  // cold
   u64 v157 = At<u64>((void*)v156, 0x8);  // cold
   Floats4f r40 = ((Floats4f (*)(u64))v157)(v155);  // cold
   m162 = r40.f0;  // cold
   m163 = r40.f1;  // cold
   m164 = r40.f2;  // cold
   m165 = r40.f3;  // cold
  } else {
   m162 = r39.f0;
   m163 = r39.f1;
   m164 = r39.f2;
   m165 = r39.f3;
  }
  new ((frame + 0x18)) Result(Fn_71001C1BB4());
  Floats4f r42 = Fn_PushMoveShared_710007EED0((u8*)m6 + 0x1B0, (frame + 0x18));
  u64 v158 = At<u64>(frame, 0x20);
  u32 m169;
  u32 t137 = __atomic_sub_fetch((u32*)((u8*)v158 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m169 = t137;
  f32 m170;
  f32 m171;
  f32 m172;
  f32 m173;
  if ((s32)m169 <= (s32)0x0u) {
   u64 v159 = At<u64>(frame, 0x20);  // cold
   u64 v160 = At<u64>((void*)v159, 0x0);  // cold
   u64 v161 = At<u64>((void*)v160, 0x8);  // cold
   Floats4f r43 = ((Floats4f (*)(u64))v161)(v159);  // cold
   m170 = r43.f0;  // cold
   m171 = r43.f1;  // cold
   m172 = r43.f2;  // cold
   m173 = r43.f3;  // cold
  } else {
   m170 = r42.f0;
   m171 = r42.f1;
   m172 = r42.f2;
   m173 = r42.f3;
  }
  new ((frame + 0x18)) Result(Fn_71001C1BB4());
  Floats4f r45 = Fn_PushMoveShared_710007EED0((u8*)m6 + 0x1B0, (frame + 0x18));
  u64 v162 = At<u64>(frame, 0x20);
  u32 m177;
  u32 t141 = __atomic_sub_fetch((u32*)((u8*)v162 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m177 = t141;
  f32 m178;
  f32 m179;
  f32 m180;
  f32 m181;
  if ((s32)m177 <= (s32)0x0u) {
   u64 v163 = At<u64>(frame, 0x20);  // cold
   u64 v164 = At<u64>((void*)v163, 0x0);  // cold
   u64 v165 = At<u64>((void*)v164, 0x8);  // cold
   Floats4f r46 = ((Floats4f (*)(u64))v165)(v163);  // cold
   m178 = r46.f0;  // cold
   m179 = r46.f1;  // cold
   m180 = r46.f2;  // cold
   m181 = r46.f3;  // cold
  } else {
   m178 = r45.f0;
   m179 = r45.f1;
   m180 = r45.f2;
   m181 = r45.f3;
  }
  new ((frame + 0x18)) Result(Fn_71001C1BB4());
  Floats4f r48 = Fn_PushMoveShared_710007EED0((u8*)m6 + 0x1B0, (frame + 0x18));
  u64 v166 = At<u64>(frame, 0x20);
  u32 m185;
  u32 t145 = __atomic_sub_fetch((u32*)((u8*)v166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m185 = t145;
  f32 m186;
  f32 m187;
  f32 m188;
  f32 m189;
  if ((s32)m185 <= (s32)0x0u) {
   u64 v167 = At<u64>(frame, 0x20);  // cold
   u64 v168 = At<u64>((void*)v167, 0x0);  // cold
   u64 v169 = At<u64>((void*)v168, 0x8);  // cold
   Floats4f r49 = ((Floats4f (*)(u64))v169)(v167);  // cold
   m186 = r49.f0;  // cold
   m187 = r49.f1;  // cold
   m188 = r49.f2;  // cold
   m189 = r49.f3;  // cold
  } else {
   m186 = r48.f0;
   m187 = r48.f1;
   m188 = r48.f2;
   m189 = r48.f3;
  }
  u64 v170 = At<u64>((void*)m6, 0x30);
  Fn_710007F6A0(v149, v170);
  u64 v171 = At<u64>((void*)m6, 0x40);
  Floats4f r51 = Fn_710007F6A0(v149, v171);
  u64 v172 = At<u64>((void*)m6, 0x50);
  At<u8>(frame, 0x28) = 0x3;
  u32 v173 = At<u32>((void*)v172, 0x1C);
  At<u64>(frame, 0x38) = 0x0;
  At<u64>(frame, 0x40) = 0x0;
  At<u64>(frame, 0x18) = v149;
  At<u64>(frame, 0x20) = v172;
  u64 t148 = (u64)((u64)v173 << 32);
  At<u64>(frame, 0x2C) = t148;
  u32 v174 = At<u32>((void*)v172, 0x18);
  At<u32>(frame, 0x2C) = v174;
  u64 v175 = At<u64>((void*)v172, 0x8);
  f32 m192;
  f32 m193;
  f32 m194;
  f32 m195;
  if (v175 == 0) {
   m192 = r51.f0;
   m193 = r51.f1;
   m194 = r51.f2;
   m195 = r51.f3;
  } else {
   u64 v176 = At<u64>((void*)v175, 0x0);
   u64 v177 = At<u64>((void*)v176, 0x10);
   Floats4f r52 = ((Floats4f (*)(u64, u64, void*))v177)(v175, v149, (frame + 0x28));
   u64 v178 = At<u64>(frame, 0x38);
   if (!(v178 == 0)) {
    At<u64>((void*)v178, 0x0) = 0x100000000;
    At<u64>((void*)v178, 0x8) = 0x0;
    At<u64>((void*)v178, 0x10) = 0x100000000;
    At<u64>((void*)v178, 0x18) = 0x0;
    At<u64>((void*)v178, 0x20) = 0x100000000;
    At<u64>((void*)v178, 0x28) = 0x0;
    At<u64>((void*)v178, 0x30) = 0x100000000;
    At<u64>((void*)v178, 0x38) = 0x0;
   }
   m192 = r52.f0;
   m193 = r52.f1;
   m194 = r52.f2;
   m195 = r52.f3;
  }
  Fn_ListenedEntry_Release((frame + 0x18));
  u64 v179 = self->mUnk08;
  At<u64>(frame, 0x920) = m6;
  u32 v180 = At<u32>((void*)v179, 0x34);
  u32 t149 = (u32)(v180 << 2);
  new ((frame + 0x18)) Result(Fn_710007EC20(0x2, 0x1, 0x4, (u64)t149, 0x40, (frame + 0x8A0)));
  u64 v181 = At<u64>((void*)m6, 0x70);
  u64 v182 = At<u64>(frame, 0x18);
  if (!(v181 == v182)) {
   u64 v183 = At<u64>((void*)m6, 0x78);
   u32 m200;
   u32 t151 = __atomic_sub_fetch((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m200 = t151;
   if ((s32)m200 <= (s32)0x0u) {
    u64 v184 = At<u64>((void*)m6, 0x78);  // cold
    u64 v185 = At<u64>((void*)v184, 0x0);  // cold
    u64 v186 = At<u64>((void*)v185, 0x8);  // cold
    ((void (*)(u64))v186)(v184);  // cold
   }
   u64 v187 = At<u64>(frame, 0x18);
   u64 v188 = At<u64>(frame, 0x20);
   At<u64>(frame, 0x18) = 0x0;
   At<u64>(frame, 0x20) = v11;
   At<u64>((void*)m6, 0x70) = v187;
   At<u64>((void*)m6, 0x78) = v188;
   __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v189 = At<u64>(frame, 0x20);
  u32 m206;
  u32 t159 = __atomic_sub_fetch((u32*)((u8*)v189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m206 = t159;
  if ((s32)m206 <= (s32)0x0u) {
   u64 v190 = At<u64>(frame, 0x20);  // cold
   u64 v191 = At<u64>((void*)v190, 0x0);  // cold
   u64 v192 = At<u64>((void*)v191, 0x8);  // cold
   ((void (*)(u64))v192)(v190);  // cold
  }
  Fn_7100185F04((frame + 0x18));
  u64 v193 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2B8, v193);
  u64 v194 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), (G_71013CB2CC + 0x8), (u64)((u64)v194 + 0x70));
  u64 v195 = (u64)Got_71018231E8;
  new ((frame + 0x8A0)) Result(Fn_71001392A0((u64)(u64)(frame + 0x18), v195, 0x0, 0x0));
  u64 v196 = At<u64>(frame, 0x8A0);
  At<u64>(frame, 0x8A0) = 0x0;
  u64 v197 = At<u64>((void*)m6, 0x170);
  if (v197 != v196) {
   At<u64>((void*)m6, 0x170) = v196;  // cold
   if (!(v197 == 0)) {  // cold
    u64 v198 = At<u64>((void*)v197, 0x0);  // cold
    u64 v199 = At<u64>((void*)v198, 0x8);  // cold
    ((void (*)(u64))v199)(v197);  // cold
    u64 v200 = At<u64>(frame, 0x8A0);  // cold
    if (!(v200 == 0)) {  // cold
     At<u64>(frame, 0x8A0) = 0x0;  // cold
     u64 v201 = At<u64>((void*)v200, 0x0);  // cold
     u64 v202 = At<u64>((void*)v201, 0x8);  // cold
     ((void (*)(u64))v202)(v200);  // cold
    }
   }
  }
  Fn_NodePool_Clear((frame + 0x18));
  Fn_7100185F04((frame + 0x18));
  Fn_NodePool18638C_Add((frame + 0x18), 0x3E, 0x2);
  u64 r66 = Fn_NodePool326128_Add((frame + 0x18), 0x46, G_71013C33E4);
  At<u64>(frame, 0x8F0) = 0x0;
  At<u64>(frame, 0x8C0) = 0x0;
  At<u64>(frame, 0x8C8) = 0x0;
  At<u64>(frame, 0x8B0) = 0x0;
  At<u64>(frame, 0x8B8) = 0x0;
  At<u64>(frame, 0x8A0) = 0x0;
  At<u64>(frame, 0x8A8) = 0x0;
  At<u64>(frame, 0x8D0) = 0x0;
  At<u64>(frame, 0x8D8) = 0x3F80000000000000;
  At<u64>(frame, 0x8E0) = 0x0;
  At<u64>(frame, 0x8E8) = 0x3F80000000000000;
  Fn_710007FAC8(r66, (frame + 0x8A0));
  u64 v203 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2BC, (u64)((u64)v203 + 0x10));
  u64 v204 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2DC, (u64)((u64)v204 + 0x90));
  u64 v205 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2E0, (u64)((u64)v205 + 0xA0));
  Fn_Init7FDE0((frame + 0x18), 0x0);
  Fn_Init7FDE0((frame + 0x18), 0x1);
  new ((frame + 0x8A0)) Result(Fn_71001392A0((u64)(u64)(frame + 0x18), v153, 0x0, 0x0));
  u64 v206 = At<u64>(frame, 0x8A0);
  At<u64>(frame, 0x8A0) = 0x0;
  u64 v207 = At<u64>((void*)m6, 0x188);
  if (v207 != v206) {
   At<u64>((void*)m6, 0x188) = v206;  // cold
   if (!(v207 == 0)) {  // cold
    u64 v208 = At<u64>((void*)v207, 0x0);  // cold
    u64 v209 = At<u64>((void*)v208, 0x8);  // cold
    ((void (*)(u64))v209)(v207);  // cold
    u64 v210 = At<u64>(frame, 0x8A0);  // cold
    if (!(v210 == 0)) {  // cold
     At<u64>(frame, 0x8A0) = 0x0;  // cold
     u64 v211 = At<u64>((void*)v210, 0x0);  // cold
     u64 v212 = At<u64>((void*)v211, 0x8);  // cold
     ((void (*)(u64))v212)(v210);  // cold
    }
   }
  }
  Fn_NodePool_Clear((frame + 0x18));
  Fn_7100185F04((frame + 0x18));
  Fn_NodePool18638C_Add((frame + 0x18), 0x3E, 0x0);
  Fn_NodePool326128_Add((frame + 0x18), 0x46, G_71013C33E4);
  u64 v213 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2B8, v213);
  u64 v214 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2C4, (u64)((u64)v214 + 0x30));
  new ((frame + 0x8A0)) Result(Fn_71001392A0((u64)(u64)(frame + 0x18), v153, 0x0, 0x0));
  u64 v215 = At<u64>(frame, 0x8A0);
  At<u64>(frame, 0x8A0) = 0x0;
  u64 v216 = At<u64>((void*)m6, 0x178);
  if (v216 != v215) {
   At<u64>((void*)m6, 0x178) = v215;  // cold
   if (!(v216 == 0)) {  // cold
    u64 v217 = At<u64>((void*)v216, 0x0);  // cold
    u64 v218 = At<u64>((void*)v217, 0x8);  // cold
    ((void (*)(u64))v218)(v216);  // cold
    u64 v219 = At<u64>(frame, 0x8A0);  // cold
    if (!(v219 == 0)) {  // cold
     At<u64>(frame, 0x8A0) = 0x0;  // cold
     u64 v220 = At<u64>((void*)v219, 0x0);  // cold
     u64 v221 = At<u64>((void*)v220, 0x8);  // cold
     ((void (*)(u64))v221)(v219);  // cold
    }
   }
  }
  Fn_NodePool_Clear((frame + 0x18));
  Fn_7100185F04((frame + 0x18));
  Fn_NodePool18638C_Add((frame + 0x18), 0x3E, 0x1);
  u64 r88 = Fn_NodePool326128_Add((frame + 0x18), 0x46, G_71013C33E4);
  At<u64>(frame, 0x8C0) = 0x0;
  At<u64>(frame, 0x8C8) = 0x0;
  At<u64>(frame, 0x8B0) = 0x0;
  At<u64>(frame, 0x8B8) = 0x0;
  At<u64>(frame, 0x8A0) = 0x0;
  At<u64>(frame, 0x8A8) = 0x0;
  At<u64>(frame, 0x8D0) = 0x0;
  At<u64>(frame, 0x8D8) = 0x3F80000000000000;
  At<u64>(frame, 0x8E0) = 0x0;
  At<u64>(frame, 0x8E8) = 0x3F80000000000000;
  At<u64>(frame, 0x8F0) = 0x0;
  At<u64>(frame, 0x8F8) = 0x0;
  At<u64>(frame, 0x900) = 0x3F8000003F800000;
  At<u64>(frame, 0x908) = 0x0;
  At<u64>(frame, 0x910) = 0x0;
  At<u64>(frame, 0x918) = 0x3F80000000000000;
  Fn_710007FB54(r88, (frame + 0x8A0));
  u64 v222 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2BC, (u64)((u64)v222 + 0x10));
  u64 v223 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2C0, (u64)((u64)v223 + 0x20));
  u64 v224 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), (G_71013CB2CC + 0x8), (u64)((u64)v224 + 0x70));
  u64 v225 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2DC, (u64)((u64)v225 + 0x90));
  u64 v226 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2E0, (u64)((u64)v226 + 0xA0));
  Fn_Init7FDE0((frame + 0x18), 0x1);
  new ((frame + 0x8A0)) Result(Fn_71001392A0((u64)(u64)(frame + 0x18), v153, 0x0, 0x0));
  u64 v227 = At<u64>(frame, 0x8A0);
  At<u64>(frame, 0x8A0) = 0x0;
  u64 v228 = At<u64>((void*)m6, 0x180);
  if (v228 != v227) {
   At<u64>((void*)m6, 0x180) = v227;  // cold
   if (!(v228 == 0)) {  // cold
    u64 v229 = At<u64>((void*)v228, 0x0);  // cold
    u64 v230 = At<u64>((void*)v229, 0x8);  // cold
    ((void (*)(u64))v230)(v228);  // cold
    u64 v231 = At<u64>(frame, 0x8A0);  // cold
    if (!(v231 == 0)) {  // cold
     At<u64>(frame, 0x8A0) = 0x0;  // cold
     u64 v232 = At<u64>((void*)v231, 0x0);  // cold
     u64 v233 = At<u64>((void*)v232, 0x8);  // cold
     ((void (*)(u64))v233)(v231);  // cold
    }
   }
  }
  Fn_NodePool_Clear((frame + 0x18));
  Fn_7100185F04((frame + 0x18));
  Fn_NodePool18638C_Add((frame + 0x18), 0x3E, 0x3);
  Fn_NodePool326128_Add((frame + 0x18), 0x46, G_71013C33E4);
  u64 v234 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2BC, (u64)((u64)v234 + 0x10));
  u64 v235 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2CC, (u64)((u64)v235 + 0x50));
  u64 v236 = At<u64>(frame, 0x920);
  Fn_710007EAE8((frame + 0x18), G_71013CB2C8, (u64)((u64)v236 + 0x40));
  new ((frame + 0x8A0)) Result(Fn_71001392A0((u64)(u64)(frame + 0x18), v153, 0x0, 0x0));
  u64 v237 = At<u64>(frame, 0x8A0);
  At<u64>(frame, 0x8A0) = 0x0;
  u64 v238 = At<u64>((void*)m6, 0x190);
  if (v238 != v237) {
   At<u64>((void*)m6, 0x190) = v237;  // cold
   if (!(v238 == 0)) {  // cold
    u64 v239 = At<u64>((void*)v238, 0x0);  // cold
    u64 v240 = At<u64>((void*)v239, 0x8);  // cold
    ((void (*)(u64))v240)(v238);  // cold
    u64 v241 = At<u64>(frame, 0x8A0);  // cold
    if (!(v241 == 0)) {  // cold
     At<u64>(frame, 0x8A0) = 0x0;  // cold
     u64 v242 = At<u64>((void*)v241, 0x0);  // cold
     u64 v243 = At<u64>((void*)v242, 0x8);  // cold
     ((void (*)(u64))v243)(v241);  // cold
    }
   }
  }
  Fn_NodePool_Clear((frame + 0x18));
  At<void*>(frame, 0x898) = (frame + 0x920);
  Fn_7100185F04((frame + 0x18));
  Fn_7100185F04((frame + 0x458));
  At<u64>(frame, 0x8A0) = 0x0;
  At<u64>(frame, 0x8A8) = v11;
  __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u64 r112 = Fn_7100080088((frame + 0x458), G_71013CB2E8, (frame + 0x8A0));
  u64 v244 = At<u64>(frame, 0x8A8);
  u32 m250;
  u32 t167 = __atomic_sub_fetch((u32*)((u8*)v244 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m250 = t167;
  u64 m251;
  if ((s32)m250 <= (s32)0x0u) {
   u64 v245 = At<u64>(frame, 0x8A8);  // cold
   u64 v246 = At<u64>((void*)v245, 0x0);  // cold
   u64 v247 = At<u64>((void*)v246, 0x8);  // cold
   u64 r113 = ((u64 (*)(u64))v247)(v245);  // cold
   m251 = r113;  // cold
  } else {
   m251 = r112;
  }
  u64 l3 = m251;
  u64 l4 = 0x0;
  u64 l5 = 0x0;
  for (;;) {
   u64 t170 = (u64)((u64)(u64)((frame + 0x18)) + l4 * 0x440ull);
   Fn_710007FBE0((frame + 0x898), t170);
   new ((frame + 0x8A0)) Result(Fn_71001392A0(t170, v154, 0x0, 0x0));
   u64 v248 = self->mUnk00;
   u64 v249 = At<u64>(frame, 0x8A0);
   At<u64>(frame, 0x8A0) = 0x0;
   u64 t171 = (u64)((u8*)v248 + 0x198) + (l4 << 3);
   u64 v250 = At<u64>((void*)t171, 0x0);
   u64 m255;
   if (v250 != v249) {
    u64 t172 = (u64)((u8*)v248 + 0x198) + (l4 << 3);
    At<u64>((void*)t172, 0x0) = v249;
    if (!(v250 == 0)) {
     u64 v251 = At<u64>((void*)v250, 0x0);
     u64 v252 = At<u64>((void*)v251, 0x8);
     ((void (*)(u64))v252)(v250);
    }
    u64 v253 = At<u64>(frame, 0x8A0);
    u64 m254;
    if (v253 == 0) {
     m254 = v253;
    } else {
     At<u64>(frame, 0x8A0) = 0x0;
     u64 v254 = At<u64>((void*)v253, 0x0);
     u64 v255 = At<u64>((void*)v254, 0x8);
     u64 r117 = ((u64 (*)(u64))v255)(v253);
     m254 = r117;
    }
    m255 = m254;
   } else {
    m255 = v250;
   }
   if ((((u32)l5 >> 0) & 1) == 0) {
    u64 nl3 = m255;
    u64 nl4 = 0x1;
    u64 nl5 = 0x1;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    continue;
   } else {
    break;
   }
  }
  Fn_NodePool_Clear((frame + 0x458));
  Fn_NodePool_Clear((frame + 0x18));
  new ((frame + 0x18)) Result(Fn_710007EBD0());
  u64 v256 = At<u64>(frame, 0x18);
  u64 v257 = self->mUnk20;
  u64 m259;
  if (v257 == v256) {
   m259 = v257;
  } else {
   self->mUnk20 = v256;
   u64 m258;
   if (v257 != 0) {
    u64 r121 = Fn_71000FBF14(v257);  // cold
    m258 = r121;  // cold
   } else {
    m258 = v257;
   }
   m259 = m258;
  }
  new ((frame + 0x8A0)) Result(Fn_710007EE70(m259));
  u64 v258 = At<u64>(frame, 0x8A0);
  u64 v259 = At<u64>(frame, 0x8A8);
  At<void*>(frame, 0x18) = G_71017860D0;
  At<u8>((void*)v258, 0x3F) = 0x1;
  At<u64>(frame, 0x28) = v258;
  At<u64>(frame, 0x30) = v259;
  u32 v260 = self->mUnk1C;
  u64 v261 = self->mUnk40;
  u64 v262 = self->mUnk20;
  u32 t173 = (u32)(v260 << 28);
  At<u32>(frame, 0x20) = t173;
  __atomic_add_fetch((u32*)((u8*)v259 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  Fn_710007EF60(v261, v262, (frame + 0x18));
  u64 v263 = At<u64>(frame, 0x30);
  At<void*>(frame, 0x18) = G_71017860D0;
  u32 m263;
  u32 t179 = __atomic_sub_fetch((u32*)((u8*)v263 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m263 = t179;
  if ((s32)m263 <= (s32)0x0u) {
   u64 v264 = At<u64>(frame, 0x30);  // cold
   u64 v265 = At<u64>((void*)v264, 0x0);  // cold
   u64 v266 = At<u64>((void*)v265, 0x8);  // cold
   ((void (*)(u64))v266)(v264);  // cold
  }
  u64 v267 = self->mUnk40;
  u64 v268 = self->mUnk20;
  u64 r125 = Fn_710007EB94(v267, v268);
  u64 v269 = At<u64>((void*)r125, 0x0);
  u64 v270 = self->mUnk40;
  u64 v271 = At<u64>((void*)v269, 0x10);
  Floats4f r126 = ((Floats4f (*)(u64, u64))v271)(r125, v270);
  u64 v272 = At<u64>(frame, 0x8A8);
  u32 m271;
  u32 t183 = __atomic_sub_fetch((u32*)((u8*)v272 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m271 = t183;
  f32 m272;
  f32 m273;
  f32 m274;
  f32 m275;
  if ((s32)m271 <= (s32)0x0u) {
   u64 v273 = At<u64>(frame, 0x8A8);  // cold
   u64 v274 = At<u64>((void*)v273, 0x0);  // cold
   u64 v275 = At<u64>((void*)v274, 0x8);  // cold
   Floats4f r127 = ((Floats4f (*)(u64))v275)(v273);  // cold
   m272 = r127.f0;  // cold
   m273 = r127.f1;  // cold
   m274 = r127.f2;  // cold
   m275 = r127.f3;  // cold
  } else {
   m272 = r126.f0;
   m273 = r126.f1;
   m274 = r126.f2;
   m275 = r126.f3;
  }
  new ((frame + 0x18)) Result(Fn_710007EBD0());
  u64 v276 = At<u64>(frame, 0x18);
  u64 v277 = self->mUnk28;
  u64 m279;
  if (v277 == v276) {
   m279 = v277;
  } else {
   self->mUnk28 = v276;
   u64 m278;
   if (v277 != 0) {
    u64 r129 = Fn_71000FBF14(v277);  // cold
    m278 = r129;  // cold
   } else {
    m278 = v277;
   }
   m279 = m278;
  }
  new ((frame + 0x8A0)) Result(Fn_710007EE70(m279));
  u64 v278 = At<u64>(frame, 0x8A0);
  u64 v279 = At<u64>(frame, 0x8A8);
  At<void*>(frame, 0x18) = G_71017860D0;
  At<u8>((void*)v278, 0x3F) = 0x1;
  u32 v280 = self->mUnk1C;
  u64 v281 = self->mUnk40;
  u64 v282 = self->mUnk28;
  u32 t186 = (u32)(0x1u | (v280 << 28));
  At<u64>(frame, 0x28) = v278;
  At<u64>(frame, 0x30) = v279;
  At<u32>(frame, 0x20) = t186;
  __atomic_add_fetch((u32*)((u8*)v279 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  Fn_710007EF60(v281, v282, (frame + 0x18));
  u64 v283 = At<u64>(frame, 0x30);
  At<void*>(frame, 0x18) = G_71017860D0;
  u32 m283;
  u32 t192 = __atomic_sub_fetch((u32*)((u8*)v283 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m283 = t192;
  if ((s32)m283 <= (s32)0x0u) {
   u64 v284 = At<u64>(frame, 0x30);  // cold
   u64 v285 = At<u64>((void*)v284, 0x0);  // cold
   u64 v286 = At<u64>((void*)v285, 0x8);  // cold
   ((void (*)(u64))v286)(v284);  // cold
  }
  u64 v287 = self->mUnk40;
  u64 v288 = self->mUnk28;
  u64 r133 = Fn_710007EB94(v287, v288);
  u64 v289 = At<u64>((void*)r133, 0x0);
  u64 v290 = self->mUnk40;
  u64 v291 = At<u64>((void*)v289, 0x10);
  Floats4f r134 = ((Floats4f (*)(u64, u64))v291)(r133, v290);
  u64 v292 = At<u64>(frame, 0x8A8);
  u32 m291;
  u32 t196 = __atomic_sub_fetch((u32*)((u8*)v292 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m291 = t196;
  f32 m292;
  f32 m293;
  f32 m294;
  f32 m295;
  if ((s32)m291 <= (s32)0x0u) {
   u64 v293 = At<u64>(frame, 0x8A8);  // cold
   u64 v294 = At<u64>((void*)v293, 0x0);  // cold
   u64 v295 = At<u64>((void*)v294, 0x8);  // cold
   Floats4f r135 = ((Floats4f (*)(u64))v295)(v293);  // cold
   m292 = r135.f0;  // cold
   m293 = r135.f1;  // cold
   m294 = r135.f2;  // cold
   m295 = r135.f3;  // cold
  } else {
   m292 = r134.f0;
   m293 = r134.f1;
   m294 = r134.f2;
   m295 = r134.f3;
  }
  new ((frame + 0x18)) Result(Fn_710007EBD0());
  u64 v296 = At<u64>(frame, 0x18);
  u64 v297 = self->mUnk30;
  u64 m299;
  if (v297 == v296) {
   m299 = v297;
  } else {
   self->mUnk30 = v296;
   u64 m298;
   if (v297 != 0) {
    u64 r137 = Fn_71000FBF14(v297);  // cold
    m298 = r137;  // cold
   } else {
    m298 = v297;
   }
   m299 = m298;
  }
  new ((frame + 0x8A0)) Result(Fn_710007EE70(m299));
  u64 v298 = At<u64>(frame, 0x8A0);
  u64 v299 = At<u64>(frame, 0x8A8);
  At<void*>(frame, 0x18) = G_71017860D0;
  At<u8>((void*)v298, 0x3F) = 0x1;
  At<u64>(frame, 0x28) = v298;
  At<u64>(frame, 0x30) = v299;
  u32 v300 = self->mUnk1C;
  u64 v301 = self->mUnk40;
  u64 v302 = self->mUnk30;
  u32 t199 = (u32)(0x2u | (v300 << 28));
  At<u32>(frame, 0x20) = t199;
  __atomic_add_fetch((u32*)((u8*)v299 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  Fn_710007EF60(v301, v302, (frame + 0x18));
  u64 v303 = At<u64>(frame, 0x30);
  At<void*>(frame, 0x18) = G_71017860D0;
  u32 m303;
  u32 t205 = __atomic_sub_fetch((u32*)((u8*)v303 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m303 = t205;
  if ((s32)m303 <= (s32)0x0u) {
   u64 v304 = At<u64>(frame, 0x30);  // cold
   u64 v305 = At<u64>((void*)v304, 0x0);  // cold
   u64 v306 = At<u64>((void*)v305, 0x8);  // cold
   ((void (*)(u64))v306)(v304);  // cold
  }
  u64 v307 = self->mUnk40;
  u64 v308 = self->mUnk30;
  u64 r141 = Fn_710007EB94(v307, v308);
  u64 v309 = At<u64>((void*)r141, 0x0);
  u64 v310 = self->mUnk40;
  u64 v311 = At<u64>((void*)v309, 0x10);
  Floats4f r142 = ((Floats4f (*)(u64, u64))v311)(r141, v310);
  u64 v312 = At<u64>(frame, 0x8A8);
  u32 m311;
  u32 t209 = __atomic_sub_fetch((u32*)((u8*)v312 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m311 = t209;
  f32 m312;
  f32 m313;
  f32 m314;
  f32 m315;
  if ((s32)m311 <= (s32)0x0u) {
   u64 v313 = At<u64>(frame, 0x8A8);  // cold
   u64 v314 = At<u64>((void*)v313, 0x0);  // cold
   u64 v315 = At<u64>((void*)v314, 0x8);  // cold
   Floats4f r143 = ((Floats4f (*)(u64))v315)(v313);  // cold
   m312 = r143.f0;  // cold
   m313 = r143.f1;  // cold
   m314 = r143.f2;  // cold
   m315 = r143.f3;  // cold
  } else {
   m312 = r142.f0;
   m313 = r142.f1;
   m314 = r142.f2;
   m315 = r142.f3;
  }
  new ((frame + 0x18)) Result(Fn_710007EBD0());
  u64 v316 = At<u64>(frame, 0x18);
  u64 v317 = self->mUnk38;
  u64 m319;
  if (v317 == v316) {
   m319 = v317;
  } else {
   self->mUnk38 = v316;
   u64 m318;
   if (v317 != 0) {
    u64 r145 = Fn_71000FBF14(v317);  // cold
    m318 = r145;  // cold
   } else {
    m318 = v317;
   }
   m319 = m318;
  }
  new ((frame + 0x8A0)) Result(Fn_710007EE70(m319));
  u64 v318 = At<u64>(frame, 0x8A0);
  u64 v319 = At<u64>(frame, 0x8A8);
  At<void*>(frame, 0x18) = G_71017860D0;
  At<u8>((void*)v318, 0x3F) = 0x1;
  At<u64>(frame, 0x28) = v318;
  At<u64>(frame, 0x30) = v319;
  u32 v320 = self->mUnk1C;
  u64 v321 = self->mUnk38;
  u64 v322 = self->mUnk40;
  u32 t212 = (u32)(0x3u | (v320 << 28));
  At<u32>(frame, 0x20) = t212;
  __atomic_add_fetch((u32*)((u8*)v319 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  Fn_710007EF60(v322, v321, (frame + 0x18));
  u64 v323 = At<u64>(frame, 0x30);
  At<void*>(frame, 0x18) = G_71017860D0;
  u32 m323;
  u32 t218 = __atomic_sub_fetch((u32*)((u8*)v323 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m323 = t218;
  if ((s32)m323 <= (s32)0x0u) {
   u64 v324 = At<u64>(frame, 0x30);  // cold
   u64 v325 = At<u64>((void*)v324, 0x0);  // cold
   u64 v326 = At<u64>((void*)v325, 0x8);  // cold
   ((void (*)(u64))v326)(v324);  // cold
  }
  u64 v327 = self->mUnk38;
  u64 v328 = self->mUnk40;
  u64 r149 = Fn_710007EB94(v328, v327);
  u64 v329 = At<u64>((void*)r149, 0x0);
  u64 v330 = self->mUnk40;
  u64 v331 = At<u64>((void*)v329, 0x10);
  Floats2f r150 = ((Floats2f (*)(u64, u64))v331)(r149, v330);
  u64 xj150_0 = JUNK_X(0);
  u64 v332 = At<u64>(frame, 0x8A8);
  u32 m331;
  u32 t222 = __atomic_sub_fetch((u32*)((u8*)v332 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m331 = t222;
  f32 m332;
  f32 m333;
  u64 m336;
  if ((s32)m331 <= (s32)0x0u) {
   u64 v333 = At<u64>(frame, 0x8A8);  // cold
   u64 v334 = At<u64>((void*)v333, 0x0);  // cold
   u64 v335 = At<u64>((void*)v334, 0x8);  // cold
   Floats2f r151 = ((Floats2f (*)(u64))v335)(v333);  // cold
   u64 xj151_0 = JUNK_X(0);  // cold
   m332 = r151.f0;  // cold
   m333 = r151.f1;  // cold
   m336 = xj151_0;  // cold
  } else {
   m332 = r150.f0;
   m333 = r150.f1;
   m336 = xj150_0;
  }
  m338 = m332;
  m339 = m333;
  m342 = m336;
 }
 tail1:;
 return {m338, m339};
}

