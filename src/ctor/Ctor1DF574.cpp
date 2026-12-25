// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern u8 G_71013C46AC[] __asm__("g_71013C46AC");
extern u8 G_7101783BA0[] __asm__("g_7101783BA0");
extern u8 G_7101783BF0[] __asm__("g_7101783BF0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822F78[];  // GOT entry 0x7101822F78
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
extern u8 G_710182C830[] __asm__("g_710182C830") __attribute__((aligned(8)));
extern u8 G_71018329D0[] __asm__("g_71018329D0");
extern u8 G_7101832A18[] __asm__("g_7101832A18") __attribute__((aligned(8)));
void Fn_71000C1350(u64, u64) __asm__("Fn_71000C1350");
void Fn_7100108120(u64, u64, u64) __asm__("Fn_7100108120");
void Fn_71004E1308(void*) __asm__("Fn_71004E1308");
void Fn_7100630CC0(void*, u64, void*) __asm__("Fn_7100630CC0");
void Fn_71008A4030() __asm__("Fn_71008A4030");
void Fn_7100DA7D50(void*, void*, f32) __asm__("Fn_7100DA7D50");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_InitB83848(void*, void*, u64, u64) __asm__("_Z10InitB83848P9ObjB83848PhmS1_");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
void Fn_JobBase_C2Eiii(u64, s32, s32, s32) __asm__("_ZN7JobBaseC2Eiii");
void Fn_JobBase_D2Ev(u64) __asm__("_ZN7JobBaseD2Ev");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj1DF574 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u64 mUnk48;  // 0x48
 u64 mUnk50;  // 0x50
 u64 mUnk58;  // 0x58
 u8 mPad60[0x30];
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u64 mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u64 mUnkE0;  // 0xE0
 u64 mUnkE8;  // 0xE8
 u8 mPadF0[0xF0];
 u64 mUnk1E0;  // 0x1E0
 u64 mUnk1E8;  // 0x1E8
 u64 mUnk1F0;  // 0x1F0
 u64 mUnk1F8;  // 0x1F8
 u64 mUnk200;  // 0x200
 u64 mUnk208;  // 0x208
 u64 mUnk210;  // 0x210
 u64 mUnk218;  // 0x218
 u64 mUnk220;  // 0x220
 u64 mUnk228;  // 0x228
 u64 mUnk230;  // 0x230
 u64 mUnk238;  // 0x238
 u8 mPad240[0x1E8];
 u64 mUnk428;  // 0x428
 f32 mUnk430;  // 0x430
 f32 mUnk434;  // 0x434
 f32 mUnk438;  // 0x438
 f32 mUnk43C;  // 0x43C
 f32 mUnk440;  // 0x440
 f32 mUnk444;  // 0x444
 u32 mUnk448;  // 0x448
 u8 mPad44C[0xC];
 u64 mUnk458;  // 0x458
 u8 mUnk460;  // 0x460
 u8 mUnk461;  // 0x461
};

u32 Fn_71001DF574(Obj1DF574* self, u64 a1, u8* a2, u64 a3, f64 f0) __asm__("Fn_71001DF574");

// 0x71001DF574
u32 Fn_71001DF574(Obj1DF574* self, u64 a1, u8* a2, u64 a3, f64 f0) {
 alignas(16) u8 frame[0xB0];
 u32 v0 = (u32)self->mUnk461;
 At<f64>(frame, 0x40) = f0;
 if (!(v0 == 0)) {
  Fn_71004E1308(self);
 }
 u8 t0 = __atomic_load_n((u8*)(G_7101832A18), __ATOMIC_ACQUIRE);
 if ((((u32)t0 >> 0) & 1) == 0) {
  u64 r1 = Fn___cxa_guard_acquire(G_7101832A18);  // cold
  if (!((u32)r1 == 0)) {  // cold
   Fn_71008A4030();  // cold
   Fn___cxa_guard_release(G_7101832A18);  // cold
  }
 }
 u64 v1 = At<u64>(frame, 0x40);
 Fn_7100DA7D50((frame + 0x90), a2, __builtin_bit_cast(f32, (u32)v1));
 u32 v3 = At<u32>(frame, 0x90);
 u32 v4 = At<u32>(frame, 0x94);
 u32 v5 = At<u32>(frame, 0xA0);
 u32 v6 = At<u32>(frame, 0xA4);
 u32 t1 = (u32)(v5 - v4);
 u32 v7 = At<u32>(frame, 0x98);
 u32 v8 = At<u32>(frame, 0x9C);
 u32 t2 = (u32)(v8 - v3);
 u32 t3 = (u32)(v6 - v7);
 u32 t4 = (u32)(t2 + 0x1u);
 u32 t5 = (u32)(t1 + 0x1u);
 u32 t6 = (u32)(t3 + 0x1u);
 u64 t7 = (u64)((u64)t4 | ((u64)t5 << 32));
 At<u32>(frame, 0x88) = t6;
 At<u64>(frame, 0x80) = t7;
 u64 v9 = (u64)Got_7101822E08;
 u64 v116;
 u32 m371;
 if ((((u32)a3 >> 0) & 1) == 0) {
  goto tail0;
 }
 {
  u32 v10 = (u32)self->mUnk460;
  u32 m252;
  if (v10 == 0) {
   u64 v11 = self->mUnk1E8;
   u32 m40;
   u32 t9 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m40 = t9;
   if ((s32)m40 <= (s32)0x0u) {
    u64 v12 = self->mUnk1E8;  // warm 1
    u64 v13 = At<u64>((void*)v12, 0x0);  // warm 1
    u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
    ((void (*)(u64))v14)(v12);  // warm 1
   }
   self->mUnk1E0 = 0x0;
   self->mUnk1E8 = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v15 = self->mUnk1F8;
   u32 m56;
   u32 t17 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m56 = t17;
   if ((s32)m56 <= (s32)0x0u) {
    u64 v16 = self->mUnk1F8;  // warm 2
    u64 v17 = At<u64>((void*)v16, 0x0);  // warm 2
    u64 v18 = At<u64>((void*)v17, 0x8);  // warm 2
    ((void (*)(u64))v18)(v16);  // warm 2
   }
   self->mUnk1F0 = 0x0;
   self->mUnk1F8 = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v19 = self->mUnk208;
   u32 m72;
   u32 t25 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m72 = t25;
   if ((s32)m72 <= (s32)0x0u) {
    u64 v20 = self->mUnk208;  // warm 3
    u64 v21 = At<u64>((void*)v20, 0x0);  // warm 3
    u64 v22 = At<u64>((void*)v21, 0x8);  // warm 3
    ((void (*)(u64))v22)(v20);  // warm 3
   }
   self->mUnk200 = 0x0;
   self->mUnk208 = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v23 = self->mUnk218;
   u32 m88;
   u32 t33 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m88 = t33;
   if ((s32)m88 <= (s32)0x0u) {
    u64 v24 = self->mUnk218;  // warm 4
    u64 v25 = At<u64>((void*)v24, 0x0);  // warm 4
    u64 v26 = At<u64>((void*)v25, 0x8);  // warm 4
    ((void (*)(u64))v26)(v24);  // warm 4
   }
   self->mUnk210 = 0x0;
   self->mUnk218 = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v27 = self->mUnk228;
   u32 m104;
   u32 t41 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m104 = t41;
   if ((s32)m104 <= (s32)0x0u) {
    u64 v28 = self->mUnk228;  // warm 5
    u64 v29 = At<u64>((void*)v28, 0x0);  // warm 5
    u64 v30 = At<u64>((void*)v29, 0x8);  // warm 5
    ((void (*)(u64))v30)(v28);  // warm 5
   }
   self->mUnk220 = 0x0;
   self->mUnk228 = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v31 = self->mUnk238;
   u32 m120;
   u32 t49 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m120 = t49;
   if ((s32)m120 <= (s32)0x0u) {
    u64 v32 = self->mUnk238;  // warm 6
    u64 v33 = At<u64>((void*)v32, 0x0);  // warm 6
    u64 v34 = At<u64>((void*)v33, 0x8);  // warm 6
    ((void (*)(u64))v34)(v32);  // warm 6
   }
   self->mUnk230 = 0x0;
   self->mUnk238 = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v35 = self->mUnk458;
   u64 m171;
   if (v35 == 0) {
    u64 r11 = Fn_AllocTagged(0xA0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);  // warm 7
    Fn_JobBase_C2Eiii(r11, 0x2, 0x0, 0x0);  // warm 7
    At<u32>((void*)r11, 0x98) = 0x0;  // warm 7
    At<void*>((void*)r11, 0x0) = G_7101783BA0;  // warm 7
    At<u64>((void*)r11, 0x40) = 0x0;  // warm 7
    At<u64>((void*)r11, 0x48) = 0x0;  // warm 7
    u64 v36 = self->mUnk458;  // warm 7
    u64 m158;  // warm 7
    if (v36 == r11) {  // warm 7
     m158 = r11;  // warm 7
    } else {
     self->mUnk458 = r11;  // warm 8
     u64 m149;  // warm 8
     if (v36 == 0) {  // warm 8
      m149 = r11;  // warm 8
     } else {
      Fn_JobBase_D2Ev(v36);  // warm 9
      HeapFree((void*)v36);  // warm 9
      u64 v43 = self->mUnk458;  // warm 10
      m149 = v43;  // warm 10
     }
     m158 = m149;  // warm 11
    }
    m171 = m158;  // warm 12
   } else {
    m171 = v35;
   }
   u32 v44 = At<u32>((void*)m171, 0x18);
   (__atomic_store_n((u32*)((u8*)m171 + 0x10), v44, __ATOMIC_RELEASE), 0u);
   (__atomic_store_n((u32*)((u8*)m171 + 0x14), 0x0, __ATOMIC_RELEASE), 0u);
   (__atomic_store_n((u8*)((u8*)m171 + 0x38), 0x0, __ATOMIC_RELEASE), 0u);
   (__atomic_store_n((u8*)((u8*)m171 + 0x39), 0x0, __ATOMIC_RELEASE), 0u);
   u64 v45 = self->mUnk458;
   At<void*>((void*)v45, 0x40) = (u8*)self + 0x240;
   u64 v46 = self->mUnk458;
   At<void*>((void*)v46, 0x48) = (u8*)self + 0x1E0;
   u64 v47 = self->mUnk458;
   Fn_memcpy((u64)((u64)v47 + 0x50), a1, 0x30);
   u64 v48 = self->mUnk458;
   u64 v49 = At<u64>(a2, 0x0);
   u64 v50 = At<u64>(a2, 0x8);
   u64 v51 = At<u64>(a2, 0x10);
   At<u64>((void*)v48, 0x88) = v50;
   At<u64>((void*)v48, 0x90) = v51;
   At<u64>((void*)v48, 0x80) = v49;
   u64 v52 = At<u64>(frame, 0x40);
   u64 v54 = self->mUnk458;
   At<u32>((void*)v54, 0x98) = (u32)v52;
   u64 v55 = At<u64>(G_710182C830, 0);
   u64 v56 = self->mUnk458;
   u64 v57 = At<u64>((void*)v55, 0x160);
   Fn_71000C1350(v57, v56);
   self->mUnk460 = 0x1;
   goto tail1;
  } else {
   goto tail0;
  }
  tail1:;
  {
   u64 v58 = self->mUnk458;
   u8 t65 = __atomic_load_n((u8*)((u8*)v58 + 0x38), __ATOMIC_ACQUIRE);
   u32 m232;
   if ((((u32)t65 >> 0) & 1) != 0) {
    self->mUnk460 = 0x0;
    v116 = a1;
    goto tail4;
   }
   m232 = 0x0;
   m252 = m232;
  }
  m371 = m252;
  goto tail3;
 }
 tail0:;
 {
  At<u64>(frame, 0x38) = a1;
  u64 l0;
  l0 = 0x0;
  for (;;) {
   u64 t188 = (u64)((u64)(u64)G_71018329D0 + l0 * 0xCull);
   u64 t189 = (u64)(G_71013C46AC) + (l0 << 2);
   u32 v102 = At<u32>((void*)t189, 0x0);
   Fn_InitB83848((frame + 0x50), (frame + 0x90), (u64)v102, t188);
   u64 t190 = (u64)((u64)((u64)self + 0x240) + l0 * 0x30ull);
   Fn_memcpy(t190, (u64)(u64)(frame + 0x50), 0x30);
   Fn_7100630CC0((frame + 0x50), (u64)v102, (frame + 0x80));
   u64 t191 = (u64)((u64)((u64)self + 0x1E0) + (l0 << 4));
   u64 v103 = At<u64>(frame, 0x50);
   u64 v104 = At<u64>((void*)t191, 0x0);
   if (!(v104 == v103)) {
    u64 v105 = At<u64>((void*)t191, 0x8);
    u32 m259;
    u32 t193 = __atomic_sub_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m259 = t193;
    if ((s32)m259 <= (s32)0x0u) {
     u64 v106 = At<u64>((void*)t191, 0x8);
     u64 v107 = At<u64>((void*)v106, 0x0);
     u64 v108 = At<u64>((void*)v107, 0x8);
     ((void (*)(u64))v108)(v106);
    }
    u64 v109 = At<u64>(frame, 0x50);
    u64 v110 = At<u64>(frame, 0x58);
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = v9;
    At<u64>((void*)t191, 0x0) = v109;
    At<u64>((void*)t191, 0x8) = v110;
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   u64 v111 = At<u64>(frame, 0x58);
   u32 m281;
   u32 t201 = __atomic_sub_fetch((u32*)((u8*)v111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m281 = t201;
   if ((s32)m281 <= (s32)0x0u) {
    u64 v112 = At<u64>(frame, 0x58);
    u64 v113 = At<u64>((void*)v112, 0x0);
    u64 v114 = At<u64>((void*)v113, 0x8);
    ((void (*)(u64))v114)(v112);
   }
   if ((u64)((u64)l0 + 0x1) != 0x6ull) {
    l0 = (u64)((u64)l0 + 0x1);
    continue;
   } else {
    break;
   }
  }
  u32 v115; v115 = (u32)self->mUnk460;
  v116 = At<u64>(frame, 0x38);
  u32 m351;
  if (!(v115 != 0)) {
   goto tail4;
  }
  {
   u64 v117 = self->mUnk458;
   u8 t204 = __atomic_load_n((u8*)((u8*)v117 + 0x38), __ATOMIC_ACQUIRE);
   if ((((u32)t204 >> 0) & 1) != 0) {
    self->mUnk460 = 0x0;
    goto tail4;
   }
   m351 = 0x0;
   goto tail5;
  }
  tail4:;
  {
   Fn_memcpy((u64)(u64)self, v116, 0x30);
   f32 v118 = At<f32>(frame, 0x80);
   f32 v119 = At<f32>(frame, 0x84);
   v4f t205 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
   f32 v120 = At<f32>(frame, 0x88);
   f32 v121 = At<f32>(frame, 0xA0);
   f32 v122 = At<f32>(frame, 0xA4);
   f32 t206 = (f32)__builtin_bit_cast(s32, v119);
   f32 t207 = (f32)__builtin_bit_cast(s32, v118);
   f32 t208 = (f32)__builtin_bit_cast(s32, v120);
   f32 t209 = (f32)__builtin_bit_cast(s32, v121);
   v4f t210 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 0), t205, 0);
   v4f t211 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t208, vdupq_n_f32(0), 0), 0), t205, 0);
   v4f t212 = vcombine_f32(vrecpe_f32(vget_low_f32(t210)), vdup_n_f32(0));
   v4f t213 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t206, vdupq_n_f32(0), 0), 0), t205, 0);
   v4f t214 = vcombine_f32(vrecpe_f32(vget_low_f32(t211)), vdup_n_f32(0));
   f32 v123 = At<f32>(frame, 0x90);
   f32 v124 = At<f32>(frame, 0x94);
   v4f t215 = vcombine_f32(vrecpe_f32(vget_low_f32(t213)), vdup_n_f32(0));
   f32 t216 = (f32)__builtin_bit_cast(s32, v123);
   v4f t217 = vcombine_f32(vrecps_f32(vget_low_f32(t212), vget_low_f32(t210)), vdup_n_f32(0));
   v4f t218 = vcombine_f32(vrecps_f32(vget_low_f32(t214), vget_low_f32(t211)), vdup_n_f32(0));
   f32 t219 = (f32)__builtin_bit_cast(s32, v124);
   f32 v125 = At<f32>(frame, 0x98);
   f32 v126 = At<f32>(frame, 0x9C);
   v4f t220 = vcombine_f32(vrecps_f32(vget_low_f32(t215), vget_low_f32(t213)), vdup_n_f32(0));
   f32 t221 = (f32)__builtin_bit_cast(s32, v125);
   v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t217)), vdup_n_f32(0));
   f32 t223 = (f32)__builtin_bit_cast(s32, v122);
   u64 v127 = At<u64>(frame, 0x40);
   u64 v128 = At<u64>(frame, 0x48);
   v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t214), vget_low_f32(t218)), vdup_n_f32(0));
   f32 t225 = (f32)__builtin_bit_cast(s32, v126);
   u64 v129 = self->mUnk00;
   u64 v130 = self->mUnk08;
   u64 v131 = self->mUnk10;
   u64 v132 = self->mUnk18;
   v4f t226 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v129), vcreate_u64(v130))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t220)), vdup_n_f32(0));
   u64 v133 = self->mUnk20;
   u64 v134 = self->mUnk28;
   f32 t228 = 1.0f / __builtin_bit_cast(f32, (u32)v127);
   v4f t229 = vcombine_f32(vrecps_f32(vget_low_f32(t222), vget_low_f32(t210)), vdup_n_f32(0));
   v4f t230 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v129), vcreate_u64(v130))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v127), vcreate_u64(v128))), 0);
   v4f t231 = vfmaq_f32(t230, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))));
   v4f t232 = vcombine_f32(vrecps_f32(vget_low_f32(t227), vget_low_f32(t213)), vdup_n_f32(0));
   v4f t233 = vfmaq_f32(t231, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))));
   v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t229)), vdup_n_f32(0));
   v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t232)), vdup_n_f32(0));
   v4f t236 = vaddq_f32(t233, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t234), 0);
   At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t234), 1);
   v4f t237 = vfmaq_f32(t226, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))));
   f32 t238 = t228 * t216;
   v4f t239 = vfmaq_laneq_f32(t226, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v127), vcreate_u64(v128))), 0);
   f32 t240 = t228 * t219;
   f32 t241 = t228 * t225;
   f32 t242 = t228 * t209;
   f32 t243 = t228 * t223;
   f32 t244 = t228 * t221;
   v4f t245 = vfmaq_laneq_f32(t237, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v127), vcreate_u64(v128))), 0);
   v4f t246 = vfmaq_f32(t239, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))));
   At<f32>(frame, 0x38) = t238;
   v4f t247 = vcombine_f32(vrecps_f32(vget_low_f32(t224), vget_low_f32(t211)), vdup_n_f32(0));
   v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t224), vget_low_f32(t247)), vdup_n_f32(0));
   At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t235), 0);
   At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t235), 1);
   At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t248), 0);
   At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t248), 1);
   v4f t249 = vaddq_f32(t246, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   self->mUnk30 = vgetq_lane_u64(vreinterpretq_u64_f32(t236), 0);
   self->mUnk38 = vgetq_lane_u64(vreinterpretq_u64_f32(t236), 1);
   self->mUnk40 = vgetq_lane_u64(vreinterpretq_u64_f32(t249), 0);
   self->mUnk48 = vgetq_lane_u64(vreinterpretq_u64_f32(t249), 1);
   v4f t250 = vaddq_f32(t245, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   self->mUnk50 = vgetq_lane_u64(vreinterpretq_u64_f32(t250), 0);
   self->mUnk58 = vgetq_lane_u64(vreinterpretq_u64_f32(t250), 1);
   new ((frame + 0x50)) Result(Fn_InvertMatrix34((u8*)self + 0x30));
   Fn_memcpy((u64)((u64)self + 0x60), (u64)(u64)(frame + 0x50), 0x30);
   v4f t251 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
   self->mUnk434 = t240;
   self->mUnk438 = t244;
   self->mUnk43C = t241;
   v4f t252 = vsetq_lane_f32(0.0f, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
   self->mUnk440 = t242;
   v4f t253 = vsetq_lane_f32(0.0f, vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 1);
   self->mUnk444 = t243;
   v4f t254 = vsetq_lane_f32(0.0f, t251, 2);
   v4f t255 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), t252, 2);
   v4f t256 = vsetq_lane_f32(0.0f, t253, 2);
   f32 t257 = t216 + -0.5f;
   f32 t258 = -(t257);
   v4f t259 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t258, vdupq_n_f32(0), 0), 0), t256, 3);
   f32 t260 = t219 + -0.5f;
   f32 t261 = t221 + -0.5f;
   f32 t262 = -(t261);
   f32 t263 = -(t260);
   v4f t264 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t262, vdupq_n_f32(0), 0), 0), t255, 3);
   u64 v135 = At<u64>(frame, 0x0);
   u64 v136 = At<u64>(frame, 0x8);
   u64 v137 = At<u64>(frame, 0x10);
   u64 v138 = At<u64>(frame, 0x18);
   v4f t265 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t263, vdupq_n_f32(0), 0), 0), t254, 3);
   v4f t266 = vmulq_f32(t259, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   v4f t267 = vmulq_laneq_f32(t259, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v135), vcreate_u64(v136))), 0);
   v4f t268 = vfmaq_f32(t267, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t265);
   v4f t269 = vfmaq_f32(t266, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t265);
   v4f t270 = vfmaq_laneq_f32(t266, t265, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v137), vcreate_u64(v138))), 0);
   u64 v139 = At<u64>(frame, 0x20);
   u64 v140 = At<u64>(frame, 0x28);
   v4f t271 = vfmaq_f32(t268, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t264);
   v4f t272 = vfmaq_f32(t270, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t264);
   v4f t273 = vfmaq_laneq_f32(t269, t264, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v139), vcreate_u64(v140))), 0);
   v4f t274 = vaddq_f32(t271, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   v4f t275 = vdupq_laneq_f32(t274, 3);
   v4f t276 = vaddq_f32(t273, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   u64 v141 = self->mUnk30;
   u64 v142 = self->mUnk38;
   u64 v143 = self->mUnk40;
   u64 v144 = self->mUnk48;
   v4f t277 = vaddq_f32(t272, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
   self->mUnk90 = vgetq_lane_u64(vreinterpretq_u64_f32(t274), 0);
   self->mUnk98 = vgetq_lane_u64(vreinterpretq_u64_f32(t274), 1);
   self->mUnkA0 = vgetq_lane_u64(vreinterpretq_u64_f32(t277), 0);
   self->mUnkA8 = vgetq_lane_u64(vreinterpretq_u64_f32(t277), 1);
   v4f t278 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))), t274, 0);
   v4f t279 = vfmaq_laneq_f32(t278, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), t274, 1);
   v4f t280 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))), t276, 0);
   v4f t281 = vfmaq_laneq_f32(t280, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), t276, 1);
   v4f t282 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))), t277, 0);
   v4f t283 = vfmaq_laneq_f32(t282, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), t277, 1);
   v4f t284 = vdupq_laneq_f32(t276, 3);
   v4f t285 = vsetq_lane_f32(vgetq_lane_f32(t275, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
   v4f t286 = vsetq_lane_f32(vgetq_lane_f32(t284, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
   v4f t287 = vdupq_laneq_f32(t277, 3);
   v4f t288 = vsetq_lane_f32(vgetq_lane_f32(t287, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
   u64 v145 = self->mUnk50;
   u64 v146 = self->mUnk58;
   v4f t289 = vfmaq_laneq_f32(t279, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), t274, 2);
   v4f t290 = vfmaq_laneq_f32(t281, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), t276, 2);
   v4f t291 = vfmaq_laneq_f32(t283, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), t277, 2);
   v4f t292 = vaddq_f32(t285, t289);
   v4f t293 = vaddq_f32(t286, t290);
   self->mUnkB0 = vgetq_lane_u64(vreinterpretq_u64_f32(t276), 0);
   self->mUnkB8 = vgetq_lane_u64(vreinterpretq_u64_f32(t276), 1);
   self->mUnkC0 = vgetq_lane_u64(vreinterpretq_u64_f32(t292), 0);
   self->mUnkC8 = vgetq_lane_u64(vreinterpretq_u64_f32(t292), 1);
   v4f t294 = vaddq_f32(t288, t291);
   self->mUnkD0 = vgetq_lane_u64(vreinterpretq_u64_f32(t294), 0);
   self->mUnkD8 = vgetq_lane_u64(vreinterpretq_u64_f32(t294), 1);
   self->mUnkE0 = vgetq_lane_u64(vreinterpretq_u64_f32(t293), 0);
   self->mUnkE8 = vgetq_lane_u64(vreinterpretq_u64_f32(t293), 1);
   f32 v147 = At<f32>(frame, 0x38);
   self->mUnk430 = v147;
   u64 v148 = At<u64>(frame, 0x40);
   self->mUnk448 = (u32)v148;
   u64 r34 = Fn_AllocTagged(0xF0, 0x0, 0x1, 0x8, G_71013B3A56, 0x0);
   u64 v150 = (u64)Got_71018231E8;
   Fn_7100108120(r34, v150, 0x0);
   At<void*>((void*)r34, 0x0) = G_7101783BF0;
   u64 v151 = (u64)Got_7101822F78;
   At<void*>((void*)r34, 0x20) = (u8*)v151 + 0x10;
   At<u64>((void*)r34, 0x28) = 0x500000065;
   Fn_memcpy((u64)((u64)r34 + 0x30), (u64)(u64)G_71013C0168, 0x30);
   Fn_memcpy((u64)((u64)r34 + 0x60), (u64)(u64)G_71013C0168, 0x30);
   Fn_memset((u8*)r34 + 0x90, 0x0, 0x60);
   At<u64>((void*)r34, 0x98) = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   At<u64>((void*)r34, 0xA0) = 0x0;
   At<u64>((void*)r34, 0xA8) = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   At<u64>((void*)r34, 0xB0) = 0x0;
   At<u64>((void*)r34, 0xB8) = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   At<u64>((void*)r34, 0xC0) = 0x0;
   At<u64>((void*)r34, 0xC8) = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   At<u64>((void*)r34, 0xD0) = 0x0;
   At<u64>((void*)r34, 0xD8) = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   At<u64>((void*)r34, 0xE0) = 0x0;
   At<u64>((void*)r34, 0xE8) = v9;
   __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v152 = (u64)(s32)At<u32>((void*)r34, 0x28);
   At<u64>(frame, 0x50) = 0x0;
   At<u64>(frame, 0x58) = 0x0;
   u64 t319 = (u64)(0x1ull << (v152 & 63));
   u64 t320 = (u64)(v152 >> 3);
   u64 t321 = (u64)(t320 & 0x1FFFFFFFFFFFFFF8ull);
   u64 t322 = (u64)((frame + 0x50)) + t321;
   u64 v153 = At<u64>((void*)t322, 0x0);
   u64 t323 = (u64)(v153 | t319);
   u64 t324 = (u64)((frame + 0x50)) + t321;
   At<u64>((void*)t324, 0x0) = t323;
   u64 v154 = At<u64>(frame, 0x50);
   u64 v155 = At<u64>(frame, 0x58);
   u64 v156 = At<u64>((void*)r34, 0x8);
   u64 v157 = At<u64>((void*)r34, 0x10);
   u64 t325 = (u64)(v156 | v154);
   u64 t326 = (u64)(v157 | v155);
   At<u64>((void*)r34, 0x8) = t325;
   At<u64>((void*)r34, 0x10) = t326;
   u64 v158 = self->mUnk428;
   if (!(v158 == r34)) {
    self->mUnk428 = r34;
    if (!(v158 == 0)) {
     u64 v159 = At<u64>((void*)v158, 0x0);
     u64 v160 = At<u64>((void*)v159, 0x8);
     ((void (*)(u64))v160)(v158);
    }
   }
   self->mUnk461 = 0x1;
   m351 = 0x1;
  }
  tail5:;
  m371 = m351;
 }
 tail3:;
 return m371;
}
