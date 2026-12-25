// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013A9F67[] __asm__("g_71013A9F67");  // "Controller/Other/Debug/Use Alternate DebugMenuToggle Command"
extern u8 G_71013ADED0[] __asm__("g_71013ADED0");  // "Misc/Game Options/Camera Invert YAxis"
extern u8 G_71013AF16D[] __asm__("g_71013AF16D");  // "Misc/Game Options/Camera Invert XAxis"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BD710[] __asm__("g_71017BD710");
extern u8 G_71017F0560[] __asm__("g_71017F0560");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101882800[] __asm__("g_7101882800");
extern u8 G_7101882B58[] __asm__("g_7101882B58");
void Fn_7100645B68(void*, void*) __asm__("Fn_7100645B68");
void Fn_71006463D4(void*, u64, u64) __asm__("Fn_71006463D4");
void Fn_71006489E4(void*) __asm__("Fn_71006489E4");
void Fn_710064BE20(void*, void*, u64) __asm__("Fn_710064BE20");
void Fn_710064BED0(void*, u64, u64) __asm__("Fn_710064BED0");
void Fn_710064C020(void*, u64, u64, u64) __asm__("Fn_710064C020");
void Fn_710064C140(void*, u64, u64) __asm__("Fn_710064C140");
void Fn_710064C408(void*) __asm__("Fn_710064C408");
void Fn_710064C450(void*, u64, u64, u64) __asm__("Fn_710064C450");
void Fn_710064C70C(void*, void*) __asm__("Fn_710064C70C");
void Fn_710064C810(void*) __asm__("Fn_710064C810");
void Fn_710064C930(void*) __asm__("Fn_710064C930");
void Fn_710064CAB0(void*, void*, void*, void*) __asm__("Fn_710064CAB0");
void Fn_71008AEDC4(void*) __asm__("Fn_71008AEDC4");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init64CCA0(void*, void*, u64, u64) __asm__("_Z10Init64CCA0P9Obj64CCA0mjj");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_SharedVec64C364_D2Ev(void*) __asm__("_ZN15SharedVec64C364D2Ev");
void Fn_TableOwnerUnk00_D1Ev(void*) __asm__("_ZN15TableOwnerUnk00D1Ev");
void Fn_TableOwner_D1Ev(void*) __asm__("_ZN10TableOwnerD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj64A3B0 {
 u8 mData[1];
};

void* Fn_710064A3B0(Obj64A3B0* self) __asm__("Fn_710064A3B0");

// 0x710064A3B0
void* Fn_710064A3B0(Obj64A3B0* self) {
 alignas(16) u8 frame[0x420];
 u32 v0 = (u32)At<u8>(G_7101882B58, 0);
 if (v0 == 0) {
  Fn_71008AEDC4((frame + 0x3C0));
  At<u64>(frame, 0x3C4) = 0x0;
  At<u32>(frame, 0x3C0) = 0xC3F51F8E;
  At<u64>(frame, 0x3CC) = 0x0;
  At<u64>(frame, 0x3B0) = 0x0;
  At<u64>(frame, 0x3B8) = 0x0;
  At<u64>(frame, 0x3A0) = 0x0;
  At<u64>(frame, 0x3A8) = 0x0;
  Fn_71006463D4((frame + 0x3A0), 0x4B, JUNK_X(2));
  Fn_710064C810((frame + 0x0));
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v1 = At<u64>(frame, 0x20);
  u32 m1;
  u32 t1 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m1 = t1;
  if ((s32)m1 <= (s32)0x0u) {
   u64 v2 = At<u64>(frame, 0x20);
   u64 v3 = At<u64>((void*)v2, 0x0);
   u64 v4 = At<u64>((void*)v3, 0x8);
   ((void (*)(u64))v4)(v2);
  }
  Fn_710064BED0((frame + 0x0), 0x24, 0x9A);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v5 = At<u64>(frame, 0x20);
  u32 m9;
  u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m9 = t5;
  if ((s32)m9 <= (s32)0x0u) {
   u64 v6 = At<u64>(frame, 0x20);
   u64 v7 = At<u64>((void*)v6, 0x0);
   u64 v8 = At<u64>((void*)v7, 0x8);
   ((void (*)(u64))v8)(v6);
  }
  Fn_710064BED0((frame + 0x0), 0xF, 0x9B);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v9 = At<u64>(frame, 0x20);
  u32 m17;
  u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m17 = t9;
  if ((s32)m17 <= (s32)0x0u) {
   u64 v10 = At<u64>(frame, 0x20);
   u64 v11 = At<u64>((void*)v10, 0x0);
   u64 v12 = At<u64>((void*)v11, 0x8);
   ((void (*)(u64))v12)(v10);
  }
  Fn_710064BED0((frame + 0x0), 0x12, 0x9C);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v13 = At<u64>(frame, 0x20);
  u32 m25;
  u32 t13 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m25 = t13;
  if ((s32)m25 <= (s32)0x0u) {
   u64 v14 = At<u64>(frame, 0x20);
   u64 v15 = At<u64>((void*)v14, 0x0);
   u64 v16 = At<u64>((void*)v15, 0x8);
   ((void (*)(u64))v16)(v14);
  }
  Fn_710064BED0((frame + 0x0), 0x26, 0x9D);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v17 = At<u64>(frame, 0x20);
  u32 m33;
  u32 t17 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m33 = t17;
  if ((s32)m33 <= (s32)0x0u) {
   u64 v18 = At<u64>(frame, 0x20);
   u64 v19 = At<u64>((void*)v18, 0x0);
   u64 v20 = At<u64>((void*)v19, 0x8);
   ((void (*)(u64))v20)(v18);
  }
  Fn_710064C930((frame + 0x0));
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v21 = At<u64>(frame, 0x20);
  u32 m41;
  u32 t21 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m41 = t21;
  if ((s32)m41 <= (s32)0x0u) {
   u64 v22 = At<u64>(frame, 0x20);
   u64 v23 = At<u64>((void*)v22, 0x0);
   u64 v24 = At<u64>((void*)v23, 0x8);
   ((void (*)(u64))v24)(v22);
  }
  new ((frame + 0x388)) Result(Fn_MakeString(G_71013AF16D));
  Fn_Init64CCA0((frame + 0x0), (frame + 0x388), 0x18, 0x9F);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v25 = At<u64>(frame, 0x20);
  u32 m49;
  u32 t25 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m49 = t25;
  if ((s32)m49 <= (s32)0x0u) {
   u64 v26 = At<u64>(frame, 0x20);
   u64 v27 = At<u64>((void*)v26, 0x0);
   u64 v28 = At<u64>((void*)v27, 0x8);
   ((void (*)(u64))v28)(v26);
  }
  u64 v29 = At<u64>(frame, 0x390);
  if (v29 != 0) {
   u32 m58;
   u32 t28 = __atomic_fetch_sub((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m58 = (u32)(t28 != 0x1u);
   if (!(m58 != 0)) {
    u64 v30 = At<u64>(frame, 0x390);
    Fn_Free(v30);
   }
  }
  new ((frame + 0x388)) Result(Fn_MakeString(G_71013ADED0));
  Fn_Init64CCA0((frame + 0x0), (frame + 0x388), 0x15, 0xA0);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v31 = At<u64>(frame, 0x20);
  u32 m72;
  u32 t33 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m72 = t33;
  if ((s32)m72 <= (s32)0x0u) {
   u64 v32 = At<u64>(frame, 0x20);
   u64 v33 = At<u64>((void*)v32, 0x0);
   u64 v34 = At<u64>((void*)v33, 0x8);
   ((void (*)(u64))v34)(v32);
  }
  u64 v35 = At<u64>(frame, 0x390);
  if (v35 != 0) {
   u32 m81;
   u32 t36 = __atomic_fetch_sub((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m81 = (u32)(t36 != 0x1u);
   if (!(m81 != 0)) {
    u64 v36 = At<u64>(frame, 0x390);
    Fn_Free(v36);
   }
  }
  Fn_710064C020((frame + 0x0), 0x2B, 0x2C, 0xA1);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v37 = At<u64>(frame, 0x20);
  u32 m95;
  u32 t41 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m95 = t41;
  if ((s32)m95 <= (s32)0x0u) {
   u64 v38 = At<u64>(frame, 0x20);
   u64 v39 = At<u64>((void*)v38, 0x0);
   u64 v40 = At<u64>((void*)v39, 0x8);
   ((void (*)(u64))v40)(v38);
  }
  Fn_710064BED0((frame + 0x0), 0x1C, 0xA2);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v41 = At<u64>(frame, 0x20);
  u32 m103;
  u32 t45 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m103 = t45;
  if ((s32)m103 <= (s32)0x0u) {
   u64 v42 = At<u64>(frame, 0x20);
   u64 v43 = At<u64>((void*)v42, 0x0);
   u64 v44 = At<u64>((void*)v43, 0x8);
   ((void (*)(u64))v44)(v42);
  }
  Fn_710064BED0((frame + 0x0), 0x20, 0xA3);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v45 = At<u64>(frame, 0x20);
  u32 m111;
  u32 t49 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m111 = t49;
  if ((s32)m111 <= (s32)0x0u) {
   u64 v46 = At<u64>(frame, 0x20);
   u64 v47 = At<u64>((void*)v46, 0x0);
   u64 v48 = At<u64>((void*)v47, 0x8);
   ((void (*)(u64))v48)(v46);
  }
  new ((frame + 0x388)) Result(Fn_MakeString(G_71013A9F67));
  u64 r40 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
  At<u32>((void*)r40, 0x8) = 0x1;
  At<void*>((void*)r40, 0x0) = G_71017BD710;
  At<void*>((void*)r40, 0x10) = G_71017F0560;
  At<u32>((void*)r40, 0x18) = 0x27;
  At<void*>(frame, 0x378) = (u8*)r40 + 0x10;
  At<u64>(frame, 0x380) = r40;
  __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  Fn_710064C140((frame + 0x358), 0x27, 0x26);
  u64 v49 = At<u64>(frame, 0x358);
  u64 v50 = At<u64>(frame, 0x360);
  At<u64>(frame, 0x358) = 0x0;
  At<void*>(frame, 0x360) = G_7101825338;
  At<u64>(frame, 0x368) = v49;
  At<u64>(frame, 0x370) = v50;
  __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  Fn_710064CAB0((frame + 0x0), (frame + 0x388), (frame + 0x378), (frame + 0x368));
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v51 = At<u64>(frame, 0x20);
  u32 m123;
  u32 t61 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m123 = t61;
  if ((s32)m123 <= (s32)0x0u) {
   u64 v52 = At<u64>(frame, 0x20);
   u64 v53 = At<u64>((void*)v52, 0x0);
   u64 v54 = At<u64>((void*)v53, 0x8);
   ((void (*)(u64))v54)(v52);
  }
  u64 v55 = At<u64>(frame, 0x370);
  u32 m131;
  u32 t65 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m131 = t65;
  if ((s32)m131 <= (s32)0x0u) {
   u64 v56 = At<u64>(frame, 0x370);
   u64 v57 = At<u64>((void*)v56, 0x0);
   u64 v58 = At<u64>((void*)v57, 0x8);
   ((void (*)(u64))v58)(v56);
  }
  u64 v59 = At<u64>(frame, 0x360);
  u32 m139;
  u32 t69 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m139 = t69;
  if ((s32)m139 <= (s32)0x0u) {
   u64 v60 = At<u64>(frame, 0x360);
   u64 v61 = At<u64>((void*)v60, 0x0);
   u64 v62 = At<u64>((void*)v61, 0x8);
   ((void (*)(u64))v62)(v60);
  }
  u64 v63 = At<u64>(frame, 0x380);
  u32 m147;
  u32 t73 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m147 = t73;
  if ((s32)m147 <= (s32)0x0u) {
   u64 v64 = At<u64>(frame, 0x380);
   u64 v65 = At<u64>((void*)v64, 0x0);
   u64 v66 = At<u64>((void*)v65, 0x8);
   ((void (*)(u64))v66)(v64);
  }
  u32 m155;
  u32 t77 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m155 = t77;
  if ((s32)m155 <= (s32)0x0u) {
   u64 v67 = At<u64>(G_7101825338, 0);
   u64 v68 = At<u64>((void*)v67, 0x8);
   ((void (*)(void*))v68)(G_7101825338);
  }
  u64 v69 = At<u64>(frame, 0x390);
  if (v69 != 0) {
   u32 m164;
   u32 t80 = __atomic_fetch_sub((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m164 = (u32)(t80 != 0x1u);
   if (!(m164 != 0)) {
    u64 v70 = At<u64>(frame, 0x390);
    Fn_Free(v70);
   }
  }
  Fn_710064C450((frame + 0x0), 0x10, 0x1B, 0xA5);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v71 = At<u64>(frame, 0x20);
  u32 m178;
  u32 t85 = __atomic_sub_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m178 = t85;
  if ((s32)m178 <= (s32)0x0u) {
   u64 v72 = At<u64>(frame, 0x20);
   u64 v73 = At<u64>((void*)v72, 0x0);
   u64 v74 = At<u64>((void*)v73, 0x8);
   ((void (*)(u64))v74)(v72);
  }
  Fn_710064C450((frame + 0x0), 0x11, 0x1C, 0xA6);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v75 = At<u64>(frame, 0x20);
  u32 m186;
  u32 t89 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m186 = t89;
  if ((s32)m186 <= (s32)0x0u) {
   u64 v76 = At<u64>(frame, 0x20);
   u64 v77 = At<u64>((void*)v76, 0x0);
   u64 v78 = At<u64>((void*)v77, 0x8);
   ((void (*)(u64))v78)(v76);
  }
  Fn_710064C450((frame + 0x0), 0x14, 0x1D, 0xA7);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v79 = At<u64>(frame, 0x20);
  u32 m194;
  u32 t93 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m194 = t93;
  if ((s32)m194 <= (s32)0x0u) {
   u64 v80 = At<u64>(frame, 0x20);
   u64 v81 = At<u64>((void*)v80, 0x0);
   u64 v82 = At<u64>((void*)v81, 0x8);
   ((void (*)(u64))v82)(v80);
  }
  Fn_710064C450((frame + 0x0), 0x13, 0x1E, 0xA8);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v83 = At<u64>(frame, 0x20);
  u32 m202;
  u32 t97 = __atomic_sub_fetch((u32*)((u8*)v83 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m202 = t97;
  if ((s32)m202 <= (s32)0x0u) {
   u64 v84 = At<u64>(frame, 0x20);
   u64 v85 = At<u64>((void*)v84, 0x0);
   u64 v86 = At<u64>((void*)v85, 0x8);
   ((void (*)(u64))v86)(v84);
  }
  Fn_710064BED0((frame + 0x0), 0x1F, 0xA9);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v87 = At<u64>(frame, 0x20);
  u32 m210;
  u32 t101 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m210 = t101;
  if ((s32)m210 <= (s32)0x0u) {
   u64 v88 = At<u64>(frame, 0x20);
   u64 v89 = At<u64>((void*)v88, 0x0);
   u64 v90 = At<u64>((void*)v89, 0x8);
   ((void (*)(u64))v90)(v88);
  }
  Fn_710064BED0((frame + 0x0), 0x25, 0xAA);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v91 = At<u64>(frame, 0x20);
  u32 m218;
  u32 t105 = __atomic_sub_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m218 = t105;
  if ((s32)m218 <= (s32)0x0u) {
   u64 v92 = At<u64>(frame, 0x20);
   u64 v93 = At<u64>((void*)v92, 0x0);
   u64 v94 = At<u64>((void*)v93, 0x8);
   ((void (*)(u64))v94)(v92);
  }
  Fn_710064BED0((frame + 0x0), 0x20, 0xAB);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v95 = At<u64>(frame, 0x20);
  u32 m226;
  u32 t109 = __atomic_sub_fetch((u32*)((u8*)v95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m226 = t109;
  if ((s32)m226 <= (s32)0x0u) {
   u64 v96 = At<u64>(frame, 0x20);
   u64 v97 = At<u64>((void*)v96, 0x0);
   u64 v98 = At<u64>((void*)v97, 0x8);
   ((void (*)(u64))v98)(v96);
  }
  Fn_710064BED0((frame + 0x0), 0x24, 0xAC);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v99 = At<u64>(frame, 0x20);
  u32 m234;
  u32 t113 = __atomic_sub_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m234 = t113;
  if ((s32)m234 <= (s32)0x0u) {
   u64 v100 = At<u64>(frame, 0x20);
   u64 v101 = At<u64>((void*)v100, 0x0);
   u64 v102 = At<u64>((void*)v101, 0x8);
   ((void (*)(u64))v102)(v100);
  }
  Fn_710064C020((frame + 0x0), 0x26, 0x23, 0xAD);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v103 = At<u64>(frame, 0x20);
  u32 m242;
  u32 t117 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m242 = t117;
  if ((s32)m242 <= (s32)0x0u) {
   u64 v104 = At<u64>(frame, 0x20);
   u64 v105 = At<u64>((void*)v104, 0x0);
   u64 v106 = At<u64>((void*)v105, 0x8);
   ((void (*)(u64))v106)(v104);
  }
  Fn_710064C020((frame + 0x0), 0x25, 0x24, 0xAE);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v107 = At<u64>(frame, 0x20);
  u32 m250;
  u32 t121 = __atomic_sub_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m250 = t121;
  if ((s32)m250 <= (s32)0x0u) {
   u64 v108 = At<u64>(frame, 0x20);
   u64 v109 = At<u64>((void*)v108, 0x0);
   u64 v110 = At<u64>((void*)v109, 0x8);
   ((void (*)(u64))v110)(v108);
  }
  Fn_710064C020((frame + 0x0), 0x26, 0x24, 0xAF);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v111 = At<u64>(frame, 0x20);
  u32 m258;
  u32 t125 = __atomic_sub_fetch((u32*)((u8*)v111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m258 = t125;
  if ((s32)m258 <= (s32)0x0u) {
   u64 v112 = At<u64>(frame, 0x20);
   u64 v113 = At<u64>((void*)v112, 0x0);
   u64 v114 = At<u64>((void*)v113, 0x8);
   ((void (*)(u64))v114)(v112);
  }
  Fn_710064BED0((frame + 0x0), 0x22, 0xB0);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v115 = At<u64>(frame, 0x20);
  u32 m266;
  u32 t129 = __atomic_sub_fetch((u32*)((u8*)v115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m266 = t129;
  if ((s32)m266 <= (s32)0x0u) {
   u64 v116 = At<u64>(frame, 0x20);
   u64 v117 = At<u64>((void*)v116, 0x0);
   u64 v118 = At<u64>((void*)v117, 0x8);
   ((void (*)(u64))v118)(v116);
  }
  Fn_710064BED0((frame + 0x0), 0x19, 0xB1);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v119 = At<u64>(frame, 0x20);
  u32 m274;
  u32 t133 = __atomic_sub_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m274 = t133;
  if ((s32)m274 <= (s32)0x0u) {
   u64 v120 = At<u64>(frame, 0x20);
   u64 v121 = At<u64>((void*)v120, 0x0);
   u64 v122 = At<u64>((void*)v121, 0x8);
   ((void (*)(u64))v122)(v120);
  }
  Fn_710064BED0((frame + 0x0), 0x1A, 0xB2);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v123 = At<u64>(frame, 0x20);
  u32 m282;
  u32 t137 = __atomic_sub_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m282 = t137;
  if ((s32)m282 <= (s32)0x0u) {
   u64 v124 = At<u64>(frame, 0x20);
   u64 v125 = At<u64>((void*)v124, 0x0);
   u64 v126 = At<u64>((void*)v125, 0x8);
   ((void (*)(u64))v126)(v124);
  }
  Fn_710064BED0((frame + 0x0), 0x23, 0xB3);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v127 = At<u64>(frame, 0x20);
  u32 m290;
  u32 t141 = __atomic_sub_fetch((u32*)((u8*)v127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m290 = t141;
  if ((s32)m290 <= (s32)0x0u) {
   u64 v128 = At<u64>(frame, 0x20);
   u64 v129 = At<u64>((void*)v128, 0x0);
   u64 v130 = At<u64>((void*)v129, 0x8);
   ((void (*)(u64))v130)(v128);
  }
  Fn_710064C020((frame + 0x0), 0x2B, 0x2C, 0xB4);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v131 = At<u64>(frame, 0x20);
  u32 m298;
  u32 t145 = __atomic_sub_fetch((u32*)((u8*)v131 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m298 = t145;
  if ((s32)m298 <= (s32)0x0u) {
   u64 v132 = At<u64>(frame, 0x20);
   u64 v133 = At<u64>((void*)v132, 0x0);
   u64 v134 = At<u64>((void*)v133, 0x8);
   ((void (*)(u64))v134)(v132);
  }
  Fn_710064BED0((frame + 0x0), 0x21, 0xB5);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v135 = At<u64>(frame, 0x20);
  u32 m306;
  u32 t149 = __atomic_sub_fetch((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m306 = t149;
  if ((s32)m306 <= (s32)0x0u) {
   u64 v136 = At<u64>(frame, 0x20);
   u64 v137 = At<u64>((void*)v136, 0x0);
   u64 v138 = At<u64>((void*)v137, 0x8);
   ((void (*)(u64))v138)(v136);
  }
  Fn_710064C020((frame + 0x0), 0x2B, 0x26, 0xB6);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v139 = At<u64>(frame, 0x20);
  u32 m314;
  u32 t153 = __atomic_sub_fetch((u32*)((u8*)v139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m314 = t153;
  if ((s32)m314 <= (s32)0x0u) {
   u64 v140 = At<u64>(frame, 0x20);
   u64 v141 = At<u64>((void*)v140, 0x0);
   u64 v142 = At<u64>((void*)v141, 0x8);
   ((void (*)(u64))v142)(v140);
  }
  Fn_710064BED0((frame + 0x0), 0x20, 0xB7);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v143 = At<u64>(frame, 0x20);
  u32 m322;
  u32 t157 = __atomic_sub_fetch((u32*)((u8*)v143 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m322 = t157;
  if ((s32)m322 <= (s32)0x0u) {
   u64 v144 = At<u64>(frame, 0x20);
   u64 v145 = At<u64>((void*)v144, 0x0);
   u64 v146 = At<u64>((void*)v145, 0x8);
   ((void (*)(u64))v146)(v144);
  }
  Fn_710064BED0((frame + 0x0), 0x22, 0xB8);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v147 = At<u64>(frame, 0x20);
  u32 m330;
  u32 t161 = __atomic_sub_fetch((u32*)((u8*)v147 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m330 = t161;
  if ((s32)m330 <= (s32)0x0u) {
   u64 v148 = At<u64>(frame, 0x20);
   u64 v149 = At<u64>((void*)v148, 0x0);
   u64 v150 = At<u64>((void*)v149, 0x8);
   ((void (*)(u64))v150)(v148);
  }
  Fn_710064BED0((frame + 0x0), 0x23, 0xB9);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v151 = At<u64>(frame, 0x20);
  u32 m338;
  u32 t165 = __atomic_sub_fetch((u32*)((u8*)v151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m338 = t165;
  if ((s32)m338 <= (s32)0x0u) {
   u64 v152 = At<u64>(frame, 0x20);
   u64 v153 = At<u64>((void*)v152, 0x0);
   u64 v154 = At<u64>((void*)v153, 0x8);
   ((void (*)(u64))v154)(v152);
  }
  Fn_710064BED0((frame + 0x0), 0x24, 0xBA);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v155 = At<u64>(frame, 0x20);
  u32 m346;
  u32 t169 = __atomic_sub_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m346 = t169;
  if ((s32)m346 <= (s32)0x0u) {
   u64 v156 = At<u64>(frame, 0x20);
   u64 v157 = At<u64>((void*)v156, 0x0);
   u64 v158 = At<u64>((void*)v157, 0x8);
   ((void (*)(u64))v158)(v156);
  }
  Fn_710064C020((frame + 0x0), 0x2C, 0x25, 0xBB);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v159 = At<u64>(frame, 0x20);
  u32 m354;
  u32 t173 = __atomic_sub_fetch((u32*)((u8*)v159 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m354 = t173;
  if ((s32)m354 <= (s32)0x0u) {
   u64 v160 = At<u64>(frame, 0x20);
   u64 v161 = At<u64>((void*)v160, 0x0);
   u64 v162 = At<u64>((void*)v161, 0x8);
   ((void (*)(u64))v162)(v160);
  }
  Fn_710064C020((frame + 0x0), 0x2C, 0x1D, 0xBC);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v163 = At<u64>(frame, 0x20);
  u32 m362;
  u32 t177 = __atomic_sub_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m362 = t177;
  if ((s32)m362 <= (s32)0x0u) {
   u64 v164 = At<u64>(frame, 0x20);
   u64 v165 = At<u64>((void*)v164, 0x0);
   u64 v166 = At<u64>((void*)v165, 0x8);
   ((void (*)(u64))v166)(v164);
  }
  Fn_710064C020((frame + 0x0), 0x2C, 0x1E, 0xBD);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v167 = At<u64>(frame, 0x20);
  u32 m370;
  u32 t181 = __atomic_sub_fetch((u32*)((u8*)v167 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m370 = t181;
  if ((s32)m370 <= (s32)0x0u) {
   u64 v168 = At<u64>(frame, 0x20);
   u64 v169 = At<u64>((void*)v168, 0x0);
   u64 v170 = At<u64>((void*)v169, 0x8);
   ((void (*)(u64))v170)(v168);
  }
  Fn_710064C020((frame + 0x0), 0x2C, 0x1B, 0xBE);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v171 = At<u64>(frame, 0x20);
  u32 m378;
  u32 t185 = __atomic_sub_fetch((u32*)((u8*)v171 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m378 = t185;
  if ((s32)m378 <= (s32)0x0u) {
   u64 v172 = At<u64>(frame, 0x20);
   u64 v173 = At<u64>((void*)v172, 0x0);
   u64 v174 = At<u64>((void*)v173, 0x8);
   ((void (*)(u64))v174)(v172);
  }
  Fn_710064C020((frame + 0x0), 0x2C, 0x1C, 0xBF);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v175 = At<u64>(frame, 0x20);
  u32 m386;
  u32 t189 = __atomic_sub_fetch((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m386 = t189;
  if ((s32)m386 <= (s32)0x0u) {
   u64 v176 = At<u64>(frame, 0x20);
   u64 v177 = At<u64>((void*)v176, 0x0);
   u64 v178 = At<u64>((void*)v177, 0x8);
   ((void (*)(u64))v178)(v176);
  }
  Fn_710064BED0((frame + 0x0), 0x2C, 0xC0);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v179 = At<u64>(frame, 0x20);
  u32 m394;
  u32 t193 = __atomic_sub_fetch((u32*)((u8*)v179 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m394 = t193;
  if ((s32)m394 <= (s32)0x0u) {
   u64 v180 = At<u64>(frame, 0x20);
   u64 v181 = At<u64>((void*)v180, 0x0);
   u64 v182 = At<u64>((void*)v181, 0x8);
   ((void (*)(u64))v182)(v180);
  }
  Fn_710064C020((frame + 0x0), 0x24, 0x1C, 0xC1);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v183 = At<u64>(frame, 0x20);
  u32 m402;
  u32 t197 = __atomic_sub_fetch((u32*)((u8*)v183 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m402 = t197;
  if ((s32)m402 <= (s32)0x0u) {
   u64 v184 = At<u64>(frame, 0x20);
   u64 v185 = At<u64>((void*)v184, 0x0);
   u64 v186 = At<u64>((void*)v185, 0x8);
   ((void (*)(u64))v186)(v184);
  }
  Fn_710064BED0((frame + 0x0), 0x1B, 0xC2);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v187 = At<u64>(frame, 0x20);
  u32 m410;
  u32 t201 = __atomic_sub_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m410 = t201;
  if ((s32)m410 <= (s32)0x0u) {
   u64 v188 = At<u64>(frame, 0x20);
   u64 v189 = At<u64>((void*)v188, 0x0);
   u64 v190 = At<u64>((void*)v189, 0x8);
   ((void (*)(u64))v190)(v188);
  }
  Fn_710064BED0((frame + 0x0), 0x1D, 0xC3);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v191 = At<u64>(frame, 0x20);
  u32 m418;
  u32 t205 = __atomic_sub_fetch((u32*)((u8*)v191 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m418 = t205;
  if ((s32)m418 <= (s32)0x0u) {
   u64 v192 = At<u64>(frame, 0x20);
   u64 v193 = At<u64>((void*)v192, 0x0);
   u64 v194 = At<u64>((void*)v193, 0x8);
   ((void (*)(u64))v194)(v192);
  }
  Fn_710064BED0((frame + 0x0), 0x1E, 0xC4);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v195 = At<u64>(frame, 0x20);
  u32 m426;
  u32 t209 = __atomic_sub_fetch((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m426 = t209;
  if ((s32)m426 <= (s32)0x0u) {
   u64 v196 = At<u64>(frame, 0x20);
   u64 v197 = At<u64>((void*)v196, 0x0);
   u64 v198 = At<u64>((void*)v197, 0x8);
   ((void (*)(u64))v198)(v196);
  }
  Fn_710064BED0((frame + 0x0), 0x1C, 0xC5);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v199 = At<u64>(frame, 0x20);
  u32 m434;
  u32 t213 = __atomic_sub_fetch((u32*)((u8*)v199 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m434 = t213;
  if ((s32)m434 <= (s32)0x0u) {
   u64 v200 = At<u64>(frame, 0x20);
   u64 v201 = At<u64>((void*)v200, 0x0);
   u64 v202 = At<u64>((void*)v201, 0x8);
   ((void (*)(u64))v202)(v200);
  }
  Fn_710064BED0((frame + 0x0), 0x1F, 0xC6);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v203 = At<u64>(frame, 0x20);
  u32 m442;
  u32 t217 = __atomic_sub_fetch((u32*)((u8*)v203 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m442 = t217;
  if ((s32)m442 <= (s32)0x0u) {
   u64 v204 = At<u64>(frame, 0x20);
   u64 v205 = At<u64>((void*)v204, 0x0);
   u64 v206 = At<u64>((void*)v205, 0x8);
   ((void (*)(u64))v206)(v204);
  }
  Fn_710064BED0((frame + 0x0), 0x10, 0xC7);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v207 = At<u64>(frame, 0x20);
  u32 m450;
  u32 t221 = __atomic_sub_fetch((u32*)((u8*)v207 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m450 = t221;
  if ((s32)m450 <= (s32)0x0u) {
   u64 v208 = At<u64>(frame, 0x20);
   u64 v209 = At<u64>((void*)v208, 0x0);
   u64 v210 = At<u64>((void*)v209, 0x8);
   ((void (*)(u64))v210)(v208);
  }
  Fn_710064BED0((frame + 0x0), 0x11, 0xC8);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v211 = At<u64>(frame, 0x20);
  u32 m458;
  u32 t225 = __atomic_sub_fetch((u32*)((u8*)v211 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m458 = t225;
  if ((s32)m458 <= (s32)0x0u) {
   u64 v212 = At<u64>(frame, 0x20);
   u64 v213 = At<u64>((void*)v212, 0x0);
   u64 v214 = At<u64>((void*)v213, 0x8);
   ((void (*)(u64))v214)(v212);
  }
  Fn_710064BED0((frame + 0x0), 0x14, 0xC9);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v215 = At<u64>(frame, 0x20);
  u32 m466;
  u32 t229 = __atomic_sub_fetch((u32*)((u8*)v215 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m466 = t229;
  if ((s32)m466 <= (s32)0x0u) {
   u64 v216 = At<u64>(frame, 0x20);
   u64 v217 = At<u64>((void*)v216, 0x0);
   u64 v218 = At<u64>((void*)v217, 0x8);
   ((void (*)(u64))v218)(v216);
  }
  Fn_710064BED0((frame + 0x0), 0x13, 0xCA);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v219 = At<u64>(frame, 0x20);
  u32 m474;
  u32 t233 = __atomic_sub_fetch((u32*)((u8*)v219 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m474 = t233;
  if ((s32)m474 <= (s32)0x0u) {
   u64 v220 = At<u64>(frame, 0x20);
   u64 v221 = At<u64>((void*)v220, 0x0);
   u64 v222 = At<u64>((void*)v221, 0x8);
   ((void (*)(u64))v222)(v220);
  }
  Fn_710064BED0((frame + 0x0), 0x1B, 0xCB);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v223 = At<u64>(frame, 0x20);
  u32 m482;
  u32 t237 = __atomic_sub_fetch((u32*)((u8*)v223 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m482 = t237;
  if ((s32)m482 <= (s32)0x0u) {
   u64 v224 = At<u64>(frame, 0x20);
   u64 v225 = At<u64>((void*)v224, 0x0);
   u64 v226 = At<u64>((void*)v225, 0x8);
   ((void (*)(u64))v226)(v224);
  }
  Fn_710064BED0((frame + 0x0), 0x1C, 0xCC);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v227 = At<u64>(frame, 0x20);
  u32 m490;
  u32 t241 = __atomic_sub_fetch((u32*)((u8*)v227 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m490 = t241;
  if ((s32)m490 <= (s32)0x0u) {
   u64 v228 = At<u64>(frame, 0x20);
   u64 v229 = At<u64>((void*)v228, 0x0);
   u64 v230 = At<u64>((void*)v229, 0x8);
   ((void (*)(u64))v230)(v228);
  }
  Fn_710064BED0((frame + 0x0), 0x1D, 0xCD);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v231 = At<u64>(frame, 0x20);
  u32 m498;
  u32 t245 = __atomic_sub_fetch((u32*)((u8*)v231 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m498 = t245;
  if ((s32)m498 <= (s32)0x0u) {
   u64 v232 = At<u64>(frame, 0x20);
   u64 v233 = At<u64>((void*)v232, 0x0);
   u64 v234 = At<u64>((void*)v233, 0x8);
   ((void (*)(u64))v234)(v232);
  }
  Fn_710064BED0((frame + 0x0), 0x1E, 0xCE);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v235 = At<u64>(frame, 0x20);
  u32 m506;
  u32 t249 = __atomic_sub_fetch((u32*)((u8*)v235 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m506 = t249;
  if ((s32)m506 <= (s32)0x0u) {
   u64 v236 = At<u64>(frame, 0x20);
   u64 v237 = At<u64>((void*)v236, 0x0);
   u64 v238 = At<u64>((void*)v237, 0x8);
   ((void (*)(u64))v238)(v236);
  }
  Fn_710064BED0((frame + 0x0), 0x16, 0xCF);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v239 = At<u64>(frame, 0x20);
  u32 m514;
  u32 t253 = __atomic_sub_fetch((u32*)((u8*)v239 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m514 = t253;
  if ((s32)m514 <= (s32)0x0u) {
   u64 v240 = At<u64>(frame, 0x20);
   u64 v241 = At<u64>((void*)v240, 0x0);
   u64 v242 = At<u64>((void*)v241, 0x8);
   ((void (*)(u64))v242)(v240);
  }
  Fn_710064BED0((frame + 0x0), 0x17, 0xD0);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v243 = At<u64>(frame, 0x20);
  u32 m522;
  u32 t257 = __atomic_sub_fetch((u32*)((u8*)v243 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m522 = t257;
  if ((s32)m522 <= (s32)0x0u) {
   u64 v244 = At<u64>(frame, 0x20);
   u64 v245 = At<u64>((void*)v244, 0x0);
   u64 v246 = At<u64>((void*)v245, 0x8);
   ((void (*)(u64))v246)(v244);
  }
  Fn_710064BED0((frame + 0x0), 0x1A, 0xD1);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v247 = At<u64>(frame, 0x20);
  u32 m530;
  u32 t261 = __atomic_sub_fetch((u32*)((u8*)v247 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m530 = t261;
  if ((s32)m530 <= (s32)0x0u) {
   u64 v248 = At<u64>(frame, 0x20);
   u64 v249 = At<u64>((void*)v248, 0x0);
   u64 v250 = At<u64>((void*)v249, 0x8);
   ((void (*)(u64))v250)(v248);
  }
  Fn_710064BED0((frame + 0x0), 0x19, 0xD2);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v251 = At<u64>(frame, 0x20);
  u32 m538;
  u32 t265 = __atomic_sub_fetch((u32*)((u8*)v251 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m538 = t265;
  if ((s32)m538 <= (s32)0x0u) {
   u64 v252 = At<u64>(frame, 0x20);
   u64 v253 = At<u64>((void*)v252, 0x0);
   u64 v254 = At<u64>((void*)v253, 0x8);
   ((void (*)(u64))v254)(v252);
  }
  Fn_710064BED0((frame + 0x0), 0x27, 0xD3);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v255 = At<u64>(frame, 0x20);
  u32 m546;
  u32 t269 = __atomic_sub_fetch((u32*)((u8*)v255 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m546 = t269;
  if ((s32)m546 <= (s32)0x0u) {
   u64 v256 = At<u64>(frame, 0x20);
   u64 v257 = At<u64>((void*)v256, 0x0);
   u64 v258 = At<u64>((void*)v257, 0x8);
   ((void (*)(u64))v258)(v256);
  }
  Fn_710064BED0((frame + 0x0), 0x28, 0xD4);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v259 = At<u64>(frame, 0x20);
  u32 m554;
  u32 t273 = __atomic_sub_fetch((u32*)((u8*)v259 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m554 = t273;
  if ((s32)m554 <= (s32)0x0u) {
   u64 v260 = At<u64>(frame, 0x20);
   u64 v261 = At<u64>((void*)v260, 0x0);
   u64 v262 = At<u64>((void*)v261, 0x8);
   ((void (*)(u64))v262)(v260);
  }
  Fn_710064BED0((frame + 0x0), 0x20, 0xD5);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v263 = At<u64>(frame, 0x20);
  u32 m562;
  u32 t277 = __atomic_sub_fetch((u32*)((u8*)v263 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m562 = t277;
  if ((s32)m562 <= (s32)0x0u) {
   u64 v264 = At<u64>(frame, 0x20);
   u64 v265 = At<u64>((void*)v264, 0x0);
   u64 v266 = At<u64>((void*)v265, 0x8);
   ((void (*)(u64))v266)(v264);
  }
  Fn_710064BED0((frame + 0x0), 0x1F, 0xD6);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v267 = At<u64>(frame, 0x20);
  u32 m570;
  u32 t281 = __atomic_sub_fetch((u32*)((u8*)v267 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m570 = t281;
  if ((s32)m570 <= (s32)0x0u) {
   u64 v268 = At<u64>(frame, 0x20);
   u64 v269 = At<u64>((void*)v268, 0x0);
   u64 v270 = At<u64>((void*)v269, 0x8);
   ((void (*)(u64))v270)(v268);
  }
  Fn_710064BED0((frame + 0x0), 0x21, 0xD7);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v271 = At<u64>(frame, 0x20);
  u32 m578;
  u32 t285 = __atomic_sub_fetch((u32*)((u8*)v271 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m578 = t285;
  if ((s32)m578 <= (s32)0x0u) {
   u64 v272 = At<u64>(frame, 0x20);
   u64 v273 = At<u64>((void*)v272, 0x0);
   u64 v274 = At<u64>((void*)v273, 0x8);
   ((void (*)(u64))v274)(v272);
  }
  Fn_710064BED0((frame + 0x0), 0x22, 0xD8);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v275 = At<u64>(frame, 0x20);
  u32 m586;
  u32 t289 = __atomic_sub_fetch((u32*)((u8*)v275 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m586 = t289;
  if ((s32)m586 <= (s32)0x0u) {
   u64 v276 = At<u64>(frame, 0x20);
   u64 v277 = At<u64>((void*)v276, 0x0);
   u64 v278 = At<u64>((void*)v277, 0x8);
   ((void (*)(u64))v278)(v276);
  }
  Fn_710064BED0((frame + 0x0), 0x23, 0xD9);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v279 = At<u64>(frame, 0x20);
  u32 m594;
  u32 t293 = __atomic_sub_fetch((u32*)((u8*)v279 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m594 = t293;
  if ((s32)m594 <= (s32)0x0u) {
   u64 v280 = At<u64>(frame, 0x20);
   u64 v281 = At<u64>((void*)v280, 0x0);
   u64 v282 = At<u64>((void*)v281, 0x8);
   ((void (*)(u64))v282)(v280);
  }
  Fn_710064BED0((frame + 0x0), 0x25, 0xDA);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v283 = At<u64>(frame, 0x20);
  u32 m602;
  u32 t297 = __atomic_sub_fetch((u32*)((u8*)v283 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m602 = t297;
  if ((s32)m602 <= (s32)0x0u) {
   u64 v284 = At<u64>(frame, 0x20);
   u64 v285 = At<u64>((void*)v284, 0x0);
   u64 v286 = At<u64>((void*)v285, 0x8);
   ((void (*)(u64))v286)(v284);
  }
  Fn_710064BED0((frame + 0x0), 0x24, 0xDB);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v287 = At<u64>(frame, 0x20);
  u32 m610;
  u32 t301 = __atomic_sub_fetch((u32*)((u8*)v287 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m610 = t301;
  if ((s32)m610 <= (s32)0x0u) {
   u64 v288 = At<u64>(frame, 0x20);
   u64 v289 = At<u64>((void*)v288, 0x0);
   u64 v290 = At<u64>((void*)v289, 0x8);
   ((void (*)(u64))v290)(v288);
  }
  Fn_710064BED0((frame + 0x0), 0x26, 0xDC);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v291 = At<u64>(frame, 0x20);
  u32 m618;
  u32 t305 = __atomic_sub_fetch((u32*)((u8*)v291 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m618 = t305;
  if ((s32)m618 <= (s32)0x0u) {
   u64 v292 = At<u64>(frame, 0x20);
   u64 v293 = At<u64>((void*)v292, 0x0);
   u64 v294 = At<u64>((void*)v293, 0x8);
   ((void (*)(u64))v294)(v292);
  }
  Fn_710064BED0((frame + 0x0), 0x2B, 0xDD);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v295 = At<u64>(frame, 0x20);
  u32 m626;
  u32 t309 = __atomic_sub_fetch((u32*)((u8*)v295 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m626 = t309;
  if ((s32)m626 <= (s32)0x0u) {
   u64 v296 = At<u64>(frame, 0x20);
   u64 v297 = At<u64>((void*)v296, 0x0);
   u64 v298 = At<u64>((void*)v297, 0x8);
   ((void (*)(u64))v298)(v296);
  }
  Fn_710064BED0((frame + 0x0), 0x2C, 0xDE);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v299 = At<u64>(frame, 0x20);
  u32 m634;
  u32 t313 = __atomic_sub_fetch((u32*)((u8*)v299 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m634 = t313;
  if ((s32)m634 <= (s32)0x0u) {
   u64 v300 = At<u64>(frame, 0x20);
   u64 v301 = At<u64>((void*)v300, 0x0);
   u64 v302 = At<u64>((void*)v301, 0x8);
   ((void (*)(u64))v302)(v300);
  }
  Fn_710064BED0((frame + 0x0), 0xF, 0xDF);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v303 = At<u64>(frame, 0x20);
  u32 m642;
  u32 t317 = __atomic_sub_fetch((u32*)((u8*)v303 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m642 = t317;
  if ((s32)m642 <= (s32)0x0u) {
   u64 v304 = At<u64>(frame, 0x20);
   u64 v305 = At<u64>((void*)v304, 0x0);
   u64 v306 = At<u64>((void*)v305, 0x8);
   ((void (*)(u64))v306)(v304);
  }
  Fn_710064BED0((frame + 0x0), 0x12, 0xE0);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v307 = At<u64>(frame, 0x20);
  u32 m650;
  u32 t321 = __atomic_sub_fetch((u32*)((u8*)v307 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m650 = t321;
  if ((s32)m650 <= (s32)0x0u) {
   u64 v308 = At<u64>(frame, 0x20);
   u64 v309 = At<u64>((void*)v308, 0x0);
   u64 v310 = At<u64>((void*)v309, 0x8);
   ((void (*)(u64))v310)(v308);
  }
  Fn_710064BED0((frame + 0x0), 0x15, 0xE1);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v311 = At<u64>(frame, 0x20);
  u32 m658;
  u32 t325 = __atomic_sub_fetch((u32*)((u8*)v311 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m658 = t325;
  if ((s32)m658 <= (s32)0x0u) {
   u64 v312 = At<u64>(frame, 0x20);
   u64 v313 = At<u64>((void*)v312, 0x0);
   u64 v314 = At<u64>((void*)v313, 0x8);
   ((void (*)(u64))v314)(v312);
  }
  Fn_710064BED0((frame + 0x0), 0x18, 0xE2);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v315 = At<u64>(frame, 0x20);
  u32 m666;
  u32 t329 = __atomic_sub_fetch((u32*)((u8*)v315 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m666 = t329;
  if ((s32)m666 <= (s32)0x0u) {
   u64 v316 = At<u64>(frame, 0x20);
   u64 v317 = At<u64>((void*)v316, 0x0);
   u64 v318 = At<u64>((void*)v317, 0x8);
   ((void (*)(u64))v318)(v316);
  }
  Fn_710064BED0((frame + 0x0), 0x8C, 0xE3);
  Fn_710064BE20((frame + 0x3A0), (frame + 0x0), JUNK_X(2));
  u64 v319 = At<u64>(frame, 0x20);
  u32 m674;
  u32 t333 = __atomic_sub_fetch((u32*)((u8*)v319 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m674 = t333;
  if ((s32)m674 <= (s32)0x0u) {
   u64 v320 = At<u64>(frame, 0x20);
   u64 v321 = At<u64>((void*)v320, 0x0);
   u64 v322 = At<u64>((void*)v321, 0x8);
   ((void (*)(u64))v322)(v320);
  }
  Fn_710064C70C((frame + 0x3F8), (frame + 0x3A0));
  Fn_7100645B68((frame + 0x0), (frame + 0x3C0));
  Fn_710064C408((frame + 0x0));
  Fn_TableOwner_D1Ev((frame + 0x0));
  Fn_71006489E4(G_7101882800);
  Fn_SharedVec64C364_D2Ev((frame + 0x3A0));
  Fn_TableOwnerUnk00_D1Ev((frame + 0x3C0));
 }
 return G_7101882800;
}
