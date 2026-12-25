// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_710013FF44(u64, void*) __asm__("Fn_710013FF44");
u64 Fn_7100216E2C(u64, void*, u64, f32) __asm__("Fn_7100216E2C");
void Fn_7100322FD0(u64, void*, void*, void*, u64, void*) __asm__("Fn_7100322FD0");
void Fn_b5_Object323B10(void*) __asm__("_ZN2b512Object323B10D1Ev");

struct Obj321A78 {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u32 mUnk48;  // 0x48
 u8 mPad4C[0x1E4];
 u32 mUnk230;  // 0x230
 u8 mPad234[0x1E4];
 u32 mUnk418;  // 0x418
 u8 mPad41C[0x1E4];
 u32 mUnk600;  // 0x600
 u8 mPad604[0x1E4];
 u32 mUnk7E8;  // 0x7E8
};

void Fn_7100321A78(Obj321A78* self, u64 a1, f32 f0) __asm__("Fn_7100321A78");

// 0x7100321A78
void Fn_7100321A78(Obj321A78* self, u64 a1, f32 f0) {
 alignas(16) u8 frame[0x1D0];
 u32 v0 = self->mUnk48;
 At<u64>(frame, 0x10) = a1;
 if ((s32)v0 >= (s32)0x1u) {
  u64 l2 = 0x0;
  for (;;) {
   u64 t0 = (u64)((u64)((u64)self + 0x50) + l2 * 0x1E0ull);
   u64 v1 = At<u64>((void*)t0, 0x1A8);
   if (v1 != 0) {
    u64 t1 = (u64)(t0 + 0x1A8ull);
    u32 m2;
    for (;;) {
     u32 t2 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
     u32 t3 = (u32)(t2 - 0x1u);
     u32 t4 = t2;
     u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t5 != 0) {
      continue;
     } else {
      m2 = (u32)(t2 != 0x1u);
      break;
     }
    }
    if (!(m2 != 0)) {
     u64 v2 = At<u64>((void*)t1, 0x0);
     if (!(v2 == 0)) {
      HeapFree((void*)v2);
     }
    }
   }
   u64 t11 = (u64)((u64)((u64)self + 0x50) + l2 * 0x1E0ull);
   u64 v9 = At<u64>((void*)t11, 0x178);
   u64 v10 = At<u64>((void*)t11, 0x168);
   if (v10 != v9) {
    if (!(v9 == 0)) {
     HeapFree((void*)v9);
    }
   } else {
    u64 t17 = (u64)(t11 + 0x160ull);
    At<u64>((void*)t17, 0x8) = t17;
   }
   u64 t18 = (u64)((u64)((u64)self + 0x50) + l2 * 0x1E0ull);
   u64 t19 = (u64)(t18 + 0xF8ull);
   u64 v17 = At<u64>((void*)t18, 0x140);
   u64 v18 = At<u64>((void*)t18, 0x130);
   if (v18 != v17) {
    if (!(v17 == 0)) {
     HeapFree((void*)v17);
    }
   } else {
    u64 t25 = (u64)(t19 + 0x30ull);
    At<u64>((void*)t19, 0x38) = t25;
   }
   u64 v25 = At<u64>((void*)t19, 0x18);
   u64 v26 = At<u64>((void*)t19, 0x8);
   if (v26 != v25) {
    if (!(v25 == 0)) {
     HeapFree((void*)v25);
    }
   } else {
    At<u64>((void*)t19, 0x8) = t19;
   }
   u64 t31 = (u64)((u64)((u64)self + 0x50) + l2 * 0x1E0ull);
   u64 t32 = (u64)(t31 + 0x90ull);
   u64 v33 = At<u64>((void*)t31, 0xD8);
   u64 v34 = At<u64>((void*)t31, 0xC8);
   if (v34 != v33) {
    if (!(v33 == 0)) {
     HeapFree((void*)v33);
    }
   } else {
    u64 t38 = (u64)(t32 + 0x30ull);
    At<u64>((void*)t32, 0x38) = t38;
   }
   u64 v41 = At<u64>((void*)t32, 0x18);
   u64 v42 = At<u64>((void*)t32, 0x8);
   if (v42 != v41) {
    if (!(v41 == 0)) {
     HeapFree((void*)v41);
    }
   } else {
    At<u64>((void*)t32, 0x8) = t32;
   }
   u64 t44 = (u64)((u64)((u64)self + 0x50) + l2 * 0x1E0ull);
   u64 t45 = (u64)(t44 + 0x28ull);
   u64 v49 = At<u64>((void*)t44, 0x70);
   u64 v50 = At<u64>((void*)t44, 0x60);
   if (v50 != v49) {
    if (!(v49 == 0)) {
     HeapFree((void*)v49);
    }
   } else {
    u64 t51 = (u64)(t45 + 0x30ull);
    At<u64>((void*)t45, 0x38) = t51;
   }
   u64 v57 = At<u64>((void*)t45, 0x18);
   u64 v58 = At<u64>((void*)t45, 0x8);
   if (v58 != v57) {
    if (!(v57 == 0)) {
     HeapFree((void*)v57);
    }
   } else {
    At<u64>((void*)t45, 0x8) = t45;
   }
   u64 v65 = (u64)(s32)self->mUnk48;
   if ((s64)(u64)((u64)l2 + 0x1) >= (s64)v65) {
    break;
   } else {
    u64 nl2 = (u64)((u64)l2 + 0x1);
    l2 = nl2;
    continue;
   }
  }
 }
 u32 v66 = self->mUnk230;
 self->mUnk48 = 0x0;
 if ((s32)v66 >= (s32)0x1u) {
  u64 l4 = 0x0;
  for (;;) {
   u64 t57 = (u64)((u64)((u64)self + 0x238) + l4 * 0x1E0ull);
   u64 v67 = At<u64>((void*)t57, 0x1A8);
   if (v67 != 0) {
    u64 t58 = (u64)(t57 + 0x1A8ull);
    u32 m87;
    for (;;) {
     u32 t59 = __atomic_load_n((u32*)((u8*)v67 + 0x8), __ATOMIC_ACQUIRE);
     u32 t60 = (u32)(t59 - 0x1u);
     u32 t61 = t59;
     u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v67 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t62 != 0) {
      continue;
     } else {
      m87 = (u32)(t59 != 0x1u);
      break;
     }
    }
    if (!(m87 != 0)) {
     u64 v68 = At<u64>((void*)t58, 0x0);
     if (!(v68 == 0)) {
      HeapFree((void*)v68);
     }
    }
   }
   u64 t68 = (u64)((u64)((u64)self + 0x238) + l4 * 0x1E0ull);
   u64 v75 = At<u64>((void*)t68, 0x178);
   u64 v76 = At<u64>((void*)t68, 0x168);
   if (v76 != v75) {
    if (!(v75 == 0)) {
     HeapFree((void*)v75);
    }
   } else {
    u64 t74 = (u64)(t68 + 0x160ull);
    At<u64>((void*)t74, 0x8) = t74;
   }
   u64 t75 = (u64)((u64)((u64)self + 0x238) + l4 * 0x1E0ull);
   u64 t76 = (u64)(t75 + 0xF8ull);
   u64 v83 = At<u64>((void*)t75, 0x140);
   u64 v84 = At<u64>((void*)t75, 0x130);
   if (v84 != v83) {
    if (!(v83 == 0)) {
     HeapFree((void*)v83);
    }
   } else {
    u64 t82 = (u64)(t76 + 0x30ull);
    At<u64>((void*)t76, 0x38) = t82;
   }
   u64 v91 = At<u64>((void*)t76, 0x18);
   u64 v92 = At<u64>((void*)t76, 0x8);
   if (v92 != v91) {
    if (!(v91 == 0)) {
     HeapFree((void*)v91);
    }
   } else {
    At<u64>((void*)t76, 0x8) = t76;
   }
   u64 t88 = (u64)((u64)((u64)self + 0x238) + l4 * 0x1E0ull);
   u64 t89 = (u64)(t88 + 0x90ull);
   u64 v99 = At<u64>((void*)t88, 0xD8);
   u64 v100 = At<u64>((void*)t88, 0xC8);
   if (v100 != v99) {
    if (!(v99 == 0)) {
     HeapFree((void*)v99);
    }
   } else {
    u64 t95 = (u64)(t89 + 0x30ull);
    At<u64>((void*)t89, 0x38) = t95;
   }
   u64 v107 = At<u64>((void*)t89, 0x18);
   u64 v108 = At<u64>((void*)t89, 0x8);
   if (v108 != v107) {
    if (!(v107 == 0)) {
     HeapFree((void*)v107);
    }
   } else {
    At<u64>((void*)t89, 0x8) = t89;
   }
   u64 t101 = (u64)((u64)((u64)self + 0x238) + l4 * 0x1E0ull);
   u64 t102 = (u64)(t101 + 0x28ull);
   u64 v115 = At<u64>((void*)t101, 0x70);
   u64 v116 = At<u64>((void*)t101, 0x60);
   if (v116 != v115) {
    if (!(v115 == 0)) {
     HeapFree((void*)v115);
    }
   } else {
    u64 t108 = (u64)(t102 + 0x30ull);
    At<u64>((void*)t102, 0x38) = t108;
   }
   u64 v123 = At<u64>((void*)t102, 0x18);
   u64 v124 = At<u64>((void*)t102, 0x8);
   if (v124 != v123) {
    if (!(v123 == 0)) {
     HeapFree((void*)v123);
    }
   } else {
    At<u64>((void*)t102, 0x8) = t102;
   }
   u64 v131 = (u64)(s32)self->mUnk230;
   if ((s64)(u64)((u64)l4 + 0x1) >= (s64)v131) {
    break;
   } else {
    u64 nl4 = (u64)((u64)l4 + 0x1);
    l4 = nl4;
    continue;
   }
  }
 }
 u32 v132 = self->mUnk418;
 self->mUnk230 = 0x0;
 if ((s32)v132 >= (s32)0x1u) {
  u64 l6 = 0x0;
  for (;;) {
   u64 t114 = (u64)((u64)((u64)self + 0x420) + l6 * 0x1E0ull);
   u64 v133 = At<u64>((void*)t114, 0x1A8);
   if (v133 != 0) {
    u64 t115 = (u64)(t114 + 0x1A8ull);
    u32 m145;
    for (;;) {
     u32 t116 = __atomic_load_n((u32*)((u8*)v133 + 0x8), __ATOMIC_ACQUIRE);
     u32 t117 = (u32)(t116 - 0x1u);
     u32 t118 = t116;
     u32 t119 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v133 + 0x8), &t118, t117, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t119 != 0) {
      continue;
     } else {
      m145 = (u32)(t116 != 0x1u);
      break;
     }
    }
    if (!(m145 != 0)) {
     u64 v134 = At<u64>((void*)t115, 0x0);
     if (!(v134 == 0)) {
      HeapFree((void*)v134);
     }
    }
   }
   u64 t125 = (u64)((u64)((u64)self + 0x420) + l6 * 0x1E0ull);
   u64 v141 = At<u64>((void*)t125, 0x178);
   u64 v142 = At<u64>((void*)t125, 0x168);
   if (v142 != v141) {
    if (!(v141 == 0)) {
     HeapFree((void*)v141);
    }
   } else {
    u64 t131 = (u64)(t125 + 0x160ull);
    At<u64>((void*)t131, 0x8) = t131;
   }
   u64 t132 = (u64)((u64)((u64)self + 0x420) + l6 * 0x1E0ull);
   u64 t133 = (u64)(t132 + 0xF8ull);
   u64 v149 = At<u64>((void*)t132, 0x140);
   u64 v150 = At<u64>((void*)t132, 0x130);
   if (v150 != v149) {
    if (!(v149 == 0)) {
     HeapFree((void*)v149);
    }
   } else {
    u64 t139 = (u64)(t133 + 0x30ull);
    At<u64>((void*)t133, 0x38) = t139;
   }
   u64 v157 = At<u64>((void*)t133, 0x18);
   u64 v158 = At<u64>((void*)t133, 0x8);
   if (v158 != v157) {
    if (!(v157 == 0)) {
     HeapFree((void*)v157);
    }
   } else {
    At<u64>((void*)t133, 0x8) = t133;
   }
   u64 t145 = (u64)((u64)((u64)self + 0x420) + l6 * 0x1E0ull);
   u64 t146 = (u64)(t145 + 0x90ull);
   u64 v165 = At<u64>((void*)t145, 0xD8);
   u64 v166 = At<u64>((void*)t145, 0xC8);
   if (v166 != v165) {
    if (!(v165 == 0)) {
     HeapFree((void*)v165);
    }
   } else {
    u64 t152 = (u64)(t146 + 0x30ull);
    At<u64>((void*)t146, 0x38) = t152;
   }
   u64 v173 = At<u64>((void*)t146, 0x18);
   u64 v174 = At<u64>((void*)t146, 0x8);
   if (v174 != v173) {
    if (!(v173 == 0)) {
     HeapFree((void*)v173);
    }
   } else {
    At<u64>((void*)t146, 0x8) = t146;
   }
   u64 t158 = (u64)((u64)((u64)self + 0x420) + l6 * 0x1E0ull);
   u64 t159 = (u64)(t158 + 0x28ull);
   u64 v181 = At<u64>((void*)t158, 0x70);
   u64 v182 = At<u64>((void*)t158, 0x60);
   if (v182 != v181) {
    if (!(v181 == 0)) {
     HeapFree((void*)v181);
    }
   } else {
    u64 t165 = (u64)(t159 + 0x30ull);
    At<u64>((void*)t159, 0x38) = t165;
   }
   u64 v189 = At<u64>((void*)t159, 0x18);
   u64 v190 = At<u64>((void*)t159, 0x8);
   if (v190 != v189) {
    if (!(v189 == 0)) {
     HeapFree((void*)v189);
    }
   } else {
    At<u64>((void*)t159, 0x8) = t159;
   }
   u64 v197 = (u64)(s32)self->mUnk418;
   if ((s64)(u64)((u64)l6 + 0x1) >= (s64)v197) {
    break;
   } else {
    u64 nl6 = (u64)((u64)l6 + 0x1);
    l6 = nl6;
    continue;
   }
  }
 }
 u32 v198 = self->mUnk600;
 self->mUnk418 = 0x0;
 if ((s32)v198 >= (s32)0x1u) {
  u64 l8 = (u64)(u64)G_710182C000;
  u64 l9 = 0x0;
  for (;;) {
   u64 t171 = (u64)((u64)((u64)self + 0x608) + l9 * 0x1E0ull);
   u64 v199 = At<u64>((void*)t171, 0x1A8);
   if (v199 != 0) {
    u64 t172 = (u64)(t171 + 0x1A8ull);
    u32 m203;
    for (;;) {
     u32 t173 = __atomic_load_n((u32*)((u8*)v199 + 0x8), __ATOMIC_ACQUIRE);
     u32 t174 = (u32)(t173 - 0x1u);
     u32 t175 = t173;
     u32 t176 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v199 + 0x8), &t175, t174, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t176 != 0) {
      continue;
     } else {
      m203 = (u32)(t173 != 0x1u);
      break;
     }
    }
    if (!(m203 != 0)) {
     u64 v200 = At<u64>((void*)t172, 0x0);
     if (!(v200 == 0)) {
      u64 v201 = At<u64>(G_710182C348, 0);
      u64 t177 = (u64)(v200 - v201);
      u64 v202 = At<u64>(G_710182C348, 0x10);
      u64 t178 = (u64)(t177 >> 17);
      u64 t179 = (u64)(t178 & 0x7FFFFFFFFFF8ull);
      u64 t180 = (u64)((u8*)v202) + t179;
      u64 v203 = At<u64>((void*)t180, 0x0);
      u64 v204 = At<u64>((void*)l8, 0x368);
      u64 t181 = (u64)((v203 == 0x0ull) ? v204 : v203);
      if (!(t181 == 0)) {
       u64 v205 = At<u64>((void*)t181, 0x0);
       u64 v206 = At<u64>((void*)v205, 0x30);
       ((u64 (*)(u64, u64))v206)(t181, v200);
      }
     }
    }
   }
   u64 t182 = (u64)((u64)((u64)self + 0x608) + l9 * 0x1E0ull);
   u64 v207 = At<u64>((void*)t182, 0x178);
   u64 v208 = At<u64>((void*)t182, 0x168);
   if (v208 != v207) {
    if (!(v207 == 0)) {
     u64 v209 = At<u64>(G_710182C348, 0);
     u64 t183 = (u64)(v207 - v209);
     u64 v210 = At<u64>(G_710182C348, 0x10);
     u64 t184 = (u64)(t183 >> 17);
     u64 t185 = (u64)(t184 & 0x7FFFFFFFFFF8ull);
     u64 t186 = (u64)((u8*)v210) + t185;
     u64 v211 = At<u64>((void*)t186, 0x0);
     u64 v212 = At<u64>((void*)l8, 0x368);
     u64 t187 = (u64)((v211 == 0x0ull) ? v212 : v211);
     if (!(t187 == 0)) {
      u64 v213 = At<u64>((void*)t187, 0x0);
      u64 v214 = At<u64>((void*)v213, 0x30);
      ((u64 (*)(u64, u64))v214)(t187, v207);
     }
    }
   } else {
    u64 t188 = (u64)(t182 + 0x160ull);
    At<u64>((void*)t188, 0x8) = t188;
   }
   u64 t189 = (u64)((u64)((u64)self + 0x608) + l9 * 0x1E0ull);
   u64 t190 = (u64)(t189 + 0xF8ull);
   u64 v215 = At<u64>((void*)t189, 0x140);
   u64 v216 = At<u64>((void*)t189, 0x130);
   if (v216 != v215) {
    if (!(v215 == 0)) {
     u64 v217 = At<u64>(G_710182C348, 0);
     u64 t191 = (u64)(v215 - v217);
     u64 v218 = At<u64>(G_710182C348, 0x10);
     u64 t192 = (u64)(t191 >> 17);
     u64 t193 = (u64)(t192 & 0x7FFFFFFFFFF8ull);
     u64 t194 = (u64)((u8*)v218) + t193;
     u64 v219 = At<u64>((void*)t194, 0x0);
     u64 v220 = At<u64>((void*)l8, 0x368);
     u64 t195 = (u64)((v219 == 0x0ull) ? v220 : v219);
     if (!(t195 == 0)) {
      u64 v221 = At<u64>((void*)t195, 0x0);
      u64 v222 = At<u64>((void*)v221, 0x30);
      ((u64 (*)(u64, u64))v222)(t195, v215);
     }
    }
   } else {
    u64 t196 = (u64)(t190 + 0x30ull);
    At<u64>((void*)t190, 0x38) = t196;
   }
   u64 v223 = At<u64>((void*)t190, 0x18);
   u64 v224 = At<u64>((void*)t190, 0x8);
   if (v224 != v223) {
    if (!(v223 == 0)) {
     u64 v225 = At<u64>(G_710182C348, 0);
     u64 t197 = (u64)(v223 - v225);
     u64 v226 = At<u64>(G_710182C348, 0x10);
     u64 t198 = (u64)(t197 >> 17);
     u64 t199 = (u64)(t198 & 0x7FFFFFFFFFF8ull);
     u64 t200 = (u64)((u8*)v226) + t199;
     u64 v227 = At<u64>((void*)t200, 0x0);
     u64 v228 = At<u64>((void*)l8, 0x368);
     u64 t201 = (u64)((v227 == 0x0ull) ? v228 : v227);
     if (!(t201 == 0)) {
      u64 v229 = At<u64>((void*)t201, 0x0);
      u64 v230 = At<u64>((void*)v229, 0x30);
      ((u64 (*)(u64, u64))v230)(t201, v223);
     }
    }
   } else {
    At<u64>((void*)t190, 0x8) = t190;
   }
   u64 t202 = (u64)((u64)((u64)self + 0x608) + l9 * 0x1E0ull);
   u64 t203 = (u64)(t202 + 0x90ull);
   u64 v231 = At<u64>((void*)t202, 0xD8);
   u64 v232 = At<u64>((void*)t202, 0xC8);
   if (v232 != v231) {
    if (!(v231 == 0)) {
     u64 v233 = At<u64>(G_710182C348, 0);
     u64 t204 = (u64)(v231 - v233);
     u64 v234 = At<u64>(G_710182C348, 0x10);
     u64 t205 = (u64)(t204 >> 17);
     u64 t206 = (u64)(t205 & 0x7FFFFFFFFFF8ull);
     u64 t207 = (u64)((u8*)v234) + t206;
     u64 v235 = At<u64>((void*)t207, 0x0);
     u64 v236 = At<u64>((void*)l8, 0x368);
     u64 t208 = (u64)((v235 == 0x0ull) ? v236 : v235);
     if (!(t208 == 0)) {
      u64 v237 = At<u64>((void*)t208, 0x0);
      u64 v238 = At<u64>((void*)v237, 0x30);
      ((u64 (*)(u64, u64))v238)(t208, v231);
     }
    }
   } else {
    u64 t209 = (u64)(t203 + 0x30ull);
    At<u64>((void*)t203, 0x38) = t209;
   }
   u64 v239 = At<u64>((void*)t203, 0x18);
   u64 v240 = At<u64>((void*)t203, 0x8);
   if (v240 != v239) {
    if (!(v239 == 0)) {
     u64 v241 = At<u64>(G_710182C348, 0);
     u64 t210 = (u64)(v239 - v241);
     u64 v242 = At<u64>(G_710182C348, 0x10);
     u64 t211 = (u64)(t210 >> 17);
     u64 t212 = (u64)(t211 & 0x7FFFFFFFFFF8ull);
     u64 t213 = (u64)((u8*)v242) + t212;
     u64 v243 = At<u64>((void*)t213, 0x0);
     u64 v244 = At<u64>((void*)l8, 0x368);
     u64 t214 = (u64)((v243 == 0x0ull) ? v244 : v243);
     if (!(t214 == 0)) {
      u64 v245 = At<u64>((void*)t214, 0x0);
      u64 v246 = At<u64>((void*)v245, 0x30);
      ((u64 (*)(u64, u64))v246)(t214, v239);
     }
    }
   } else {
    At<u64>((void*)t203, 0x8) = t203;
   }
   u64 t215 = (u64)((u64)((u64)self + 0x608) + l9 * 0x1E0ull);
   u64 t216 = (u64)(t215 + 0x28ull);
   u64 v247 = At<u64>((void*)t215, 0x70);
   u64 v248 = At<u64>((void*)t215, 0x60);
   if (v248 != v247) {
    if (!(v247 == 0)) {
     u64 v249 = At<u64>(G_710182C348, 0);
     u64 t217 = (u64)(v247 - v249);
     u64 v250 = At<u64>(G_710182C348, 0x10);
     u64 t218 = (u64)(t217 >> 17);
     u64 t219 = (u64)(t218 & 0x7FFFFFFFFFF8ull);
     u64 t220 = (u64)((u8*)v250) + t219;
     u64 v251 = At<u64>((void*)t220, 0x0);
     u64 v252 = At<u64>((void*)l8, 0x368);
     u64 t221 = (u64)((v251 == 0x0ull) ? v252 : v251);
     if (!(t221 == 0)) {
      u64 v253 = At<u64>((void*)t221, 0x0);
      u64 v254 = At<u64>((void*)v253, 0x30);
      ((u64 (*)(u64, u64))v254)(t221, v247);
     }
    }
   } else {
    u64 t222 = (u64)(t216 + 0x30ull);
    At<u64>((void*)t216, 0x38) = t222;
   }
   u64 v255 = At<u64>((void*)t216, 0x18);
   u64 v256 = At<u64>((void*)t216, 0x8);
   if (v256 != v255) {
    if (!(v255 == 0)) {
     u64 v257 = At<u64>(G_710182C348, 0);
     u64 t223 = (u64)(v255 - v257);
     u64 v258 = At<u64>(G_710182C348, 0x10);
     u64 t224 = (u64)(t223 >> 17);
     u64 t225 = (u64)(t224 & 0x7FFFFFFFFFF8ull);
     u64 t226 = (u64)((u8*)v258) + t225;
     u64 v259 = At<u64>((void*)t226, 0x0);
     u64 v260 = At<u64>((void*)l8, 0x368);
     u64 t227 = (u64)((v259 == 0x0ull) ? v260 : v259);
     if (!(t227 == 0)) {
      u64 v261 = At<u64>((void*)t227, 0x0);
      u64 v262 = At<u64>((void*)v261, 0x30);
      ((u64 (*)(u64, u64))v262)(t227, v255);
     }
    }
   } else {
    At<u64>((void*)t216, 0x8) = t216;
   }
   u64 v263 = (u64)(s32)self->mUnk600;
   if ((s64)(u64)((u64)l9 + 0x1) >= (s64)v263) {
    break;
   } else {
    u64 nl9 = (u64)((u64)l9 + 0x1);
    l9 = nl9;
    continue;
   }
  }
 }
 u32 v264 = self->mUnk7E8;
 self->mUnk600 = 0x0;
 u64 m353;
 if ((s32)v264 >= (s32)0x1u) {
  u64 m348;
  u64 l11 = (u64)(u64)G_710182C000;
  u64 l12 = (u64)(u64)G_710182C348;
  u64 l13 = 0x0;
  u64 l14 = (u64)((u64)self + 0x50);
  for (;;) {
   u64 t228 = (u64)((u64)((u64)self + 0x7F0) + l13 * 0x1E0ull);
   u64 v265 = At<u64>((void*)t228, 0x1A8);
   if (v265 != 0) {
    u64 t229 = (u64)(t228 + 0x1A8ull);
    u32 m270;
    for (;;) {
     u32 t230 = __atomic_load_n((u32*)((u8*)v265 + 0x8), __ATOMIC_ACQUIRE);
     u32 t231 = (u32)(t230 - 0x1u);
     u32 t232 = t230;
     u32 t233 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v265 + 0x8), &t232, t231, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t233 != 0) {
      continue;
     } else {
      m270 = (u32)(t230 != 0x1u);
      break;
     }
    }
    if (!(m270 != 0)) {
     u64 v266 = At<u64>((void*)t229, 0x0);
     if (!(v266 == 0)) {
      u64 v267 = At<u64>((void*)l12, 0x0);
      u64 t234 = (u64)(v266 - v267);
      u64 v268 = At<u64>((void*)l12, 0x10);
      u64 t235 = (u64)(t234 >> 17);
      u64 t236 = (u64)(t235 & 0x7FFFFFFFFFF8ull);
      u64 t237 = (u64)((u8*)v268) + t236;
      u64 v269 = At<u64>((void*)t237, 0x0);
      u64 v270 = At<u64>((void*)l11, 0x368);
      u64 t238 = (u64)((v269 == 0x0ull) ? v270 : v269);
      if (!(t238 == 0)) {
       u64 v271 = At<u64>((void*)t238, 0x0);
       u64 v272 = At<u64>((void*)v271, 0x30);
       ((u64 (*)(u64, u64))v272)(t238, v266);
      }
     }
    }
   }
   u64 t239 = (u64)((u64)((u64)self + 0x7F0) + l13 * 0x1E0ull);
   u64 v273 = At<u64>((void*)t239, 0x178);
   u64 v274 = At<u64>((void*)t239, 0x168);
   if (v274 != v273) {
    if (!(v273 == 0)) {
     u64 v275 = At<u64>((void*)l12, 0x0);
     u64 t240 = (u64)(v273 - v275);
     u64 v276 = At<u64>((void*)l12, 0x10);
     u64 t241 = (u64)(t240 >> 17);
     u64 t242 = (u64)(t241 & 0x7FFFFFFFFFF8ull);
     u64 t243 = (u64)((u8*)v276) + t242;
     u64 v277 = At<u64>((void*)t243, 0x0);
     u64 v278 = At<u64>((void*)l11, 0x368);
     u64 t244 = (u64)((v277 == 0x0ull) ? v278 : v277);
     if (!(t244 == 0)) {
      u64 v279 = At<u64>((void*)t244, 0x0);
      u64 v280 = At<u64>((void*)v279, 0x30);
      ((u64 (*)(u64, u64))v280)(t244, v273);
     }
    }
   } else {
    u64 t245 = (u64)(t239 + 0x160ull);
    At<u64>((void*)t245, 0x8) = t245;
   }
   u64 t246 = (u64)((u64)((u64)self + 0x7F0) + l13 * 0x1E0ull);
   u64 t247 = (u64)(t246 + 0xF8ull);
   u64 v281 = At<u64>((void*)t246, 0x140);
   u64 v282 = At<u64>((void*)t246, 0x130);
   u64 m291;
   if (v282 != v281) {
    u64 m288;
    if (v281 == 0) {
     m288 = l14;
    } else {
     u64 v283 = At<u64>((void*)l12, 0x0);
     u64 t248 = (u64)(v281 - v283);
     u64 v284 = At<u64>((void*)l12, 0x10);
     u64 t249 = (u64)(t248 >> 17);
     u64 t250 = (u64)(t249 & 0x7FFFFFFFFFF8ull);
     u64 t251 = (u64)((u8*)v284) + t250;
     u64 v285 = At<u64>((void*)t251, 0x0);
     u64 v286 = At<u64>((void*)l11, 0x368);
     u64 t252 = (u64)((v285 == 0x0ull) ? v286 : v285);
     u64 m285;
     if (t252 == 0) {
      m285 = l14;
     } else {
      u64 v287 = At<u64>((void*)t252, 0x0);
      At<u64>(frame, 0x8) = l14;
      u64 v288 = At<u64>((void*)v287, 0x30);
      ((u64 (*)(u64, u64))v288)(t252, v281);
      u64 v289 = At<u64>(frame, 0x8);
      m285 = v289;
     }
     m288 = m285;
    }
    m291 = m288;
   } else {
    u64 t253 = (u64)(t247 + 0x30ull);
    At<u64>((void*)t247, 0x38) = t253;
    m291 = l14;
   }
   u64 v290 = At<u64>((void*)t247, 0x18);
   u64 v291 = At<u64>((void*)t247, 0x8);
   u64 m302;
   if (v291 != v290) {
    u64 m298;
    if (v290 == 0) {
     m298 = m291;
    } else {
     u64 v292 = At<u64>((void*)l12, 0x0);
     u64 t254 = (u64)(v290 - v292);
     u64 v293 = At<u64>((void*)l12, 0x10);
     u64 t255 = (u64)(t254 >> 17);
     u64 t256 = (u64)(t255 & 0x7FFFFFFFFFF8ull);
     u64 t257 = (u64)((u8*)v293) + t256;
     u64 v294 = At<u64>((void*)t257, 0x0);
     u64 v295 = At<u64>((void*)l11, 0x368);
     u64 t258 = (u64)((v294 == 0x0ull) ? v295 : v294);
     u64 m294;
     if (t258 == 0) {
      m294 = m291;
     } else {
      u64 v296 = At<u64>((void*)t258, 0x0);
      u64 v297 = At<u64>((void*)v296, 0x30);
      ((u64 (*)(u64, u64))v297)(t258, v290);
      m294 = m291;
     }
     m298 = m294;
    }
    m302 = m298;
   } else {
    At<u64>((void*)t247, 0x8) = t247;
    m302 = m291;
   }
   u64 t259 = (u64)((u64)((u64)self + 0x7F0) + l13 * 0x1E0ull);
   u64 t260 = (u64)(t259 + 0x90ull);
   u64 v298 = At<u64>((void*)t259, 0xD8);
   u64 v299 = At<u64>((void*)t259, 0xC8);
   u64 m312;
   if (v299 != v298) {
    u64 m309;
    if (v298 == 0) {
     m309 = m302;
    } else {
     u64 v300 = At<u64>((void*)l12, 0x0);
     u64 t261 = (u64)(v298 - v300);
     u64 v301 = At<u64>((void*)l12, 0x10);
     u64 t262 = (u64)(t261 >> 17);
     u64 t263 = (u64)(t262 & 0x7FFFFFFFFFF8ull);
     u64 t264 = (u64)((u8*)v301) + t263;
     u64 v302 = At<u64>((void*)t264, 0x0);
     u64 v303 = At<u64>((void*)l11, 0x368);
     u64 t265 = (u64)((v302 == 0x0ull) ? v303 : v302);
     u64 m306;
     if (t265 == 0) {
      m306 = m302;
     } else {
      u64 v304 = At<u64>((void*)t265, 0x0);
      At<u64>(frame, 0x8) = m302;
      u64 v305 = At<u64>((void*)v304, 0x30);
      ((u64 (*)(u64, u64))v305)(t265, v298);
      u64 v306 = At<u64>(frame, 0x8);
      m306 = v306;
     }
     m309 = m306;
    }
    m312 = m309;
   } else {
    u64 t266 = (u64)(t260 + 0x30ull);
    At<u64>((void*)t260, 0x38) = t266;
    m312 = m302;
   }
   u64 v307 = At<u64>((void*)t260, 0x18);
   u64 v308 = At<u64>((void*)t260, 0x8);
   u64 m323;
   if (v308 != v307) {
    u64 m319;
    if (v307 == 0) {
     m319 = m312;
    } else {
     u64 v309 = At<u64>((void*)l12, 0x0);
     u64 t267 = (u64)(v307 - v309);
     u64 v310 = At<u64>((void*)l12, 0x10);
     u64 t268 = (u64)(t267 >> 17);
     u64 t269 = (u64)(t268 & 0x7FFFFFFFFFF8ull);
     u64 t270 = (u64)((u8*)v310) + t269;
     u64 v311 = At<u64>((void*)t270, 0x0);
     u64 v312 = At<u64>((void*)l11, 0x368);
     u64 t271 = (u64)((v311 == 0x0ull) ? v312 : v311);
     u64 m315;
     if (t271 == 0) {
      m315 = m312;
     } else {
      u64 v313 = At<u64>((void*)t271, 0x0);
      u64 v314 = At<u64>((void*)v313, 0x30);
      ((u64 (*)(u64, u64))v314)(t271, v307);
      m315 = m312;
     }
     m319 = m315;
    }
    m323 = m319;
   } else {
    At<u64>((void*)t260, 0x8) = t260;
    m323 = m312;
   }
   u64 t272 = (u64)((u64)((u64)self + 0x7F0) + l13 * 0x1E0ull);
   u64 t273 = (u64)(t272 + 0x28ull);
   u64 v315 = At<u64>((void*)t272, 0x70);
   u64 v316 = At<u64>((void*)t272, 0x60);
   u64 m333;
   if (v316 != v315) {
    u64 m330;
    if (v315 == 0) {
     m330 = m323;
    } else {
     u64 v317 = At<u64>((void*)l12, 0x0);
     u64 t274 = (u64)(v315 - v317);
     u64 v318 = At<u64>((void*)l12, 0x10);
     u64 t275 = (u64)(t274 >> 17);
     u64 t276 = (u64)(t275 & 0x7FFFFFFFFFF8ull);
     u64 t277 = (u64)((u8*)v318) + t276;
     u64 v319 = At<u64>((void*)t277, 0x0);
     u64 v320 = At<u64>((void*)l11, 0x368);
     u64 t278 = (u64)((v319 == 0x0ull) ? v320 : v319);
     u64 m327;
     if (t278 == 0) {
      m327 = m323;
     } else {
      u64 v321 = At<u64>((void*)t278, 0x0);
      At<u64>(frame, 0x8) = m323;
      u64 v322 = At<u64>((void*)v321, 0x30);
      ((u64 (*)(u64, u64))v322)(t278, v315);
      u64 v323 = At<u64>(frame, 0x8);
      m327 = v323;
     }
     m330 = m327;
    }
    m333 = m330;
   } else {
    u64 t279 = (u64)(t273 + 0x30ull);
    At<u64>((void*)t273, 0x38) = t279;
    m333 = m323;
   }
   u64 v324 = At<u64>((void*)t273, 0x18);
   u64 v325 = At<u64>((void*)t273, 0x8);
   u64 m344;
   if (v325 != v324) {
    u64 m340;
    if (v324 == 0) {
     m340 = m333;
    } else {
     u64 v326 = At<u64>((void*)l12, 0x0);
     u64 t280 = (u64)(v324 - v326);
     u64 v327 = At<u64>((void*)l12, 0x10);
     u64 t281 = (u64)(t280 >> 17);
     u64 t282 = (u64)(t281 & 0x7FFFFFFFFFF8ull);
     u64 t283 = (u64)((u8*)v327) + t282;
     u64 v328 = At<u64>((void*)t283, 0x0);
     u64 v329 = At<u64>((void*)l11, 0x368);
     u64 t284 = (u64)((v328 == 0x0ull) ? v329 : v328);
     u64 m336;
     if (t284 == 0) {
      m336 = m333;
     } else {
      u64 v330 = At<u64>((void*)t284, 0x0);
      u64 v331 = At<u64>((void*)v330, 0x30);
      ((u64 (*)(u64, u64))v331)(t284, v324);
      m336 = m333;
     }
     m340 = m336;
    }
    m344 = m340;
   } else {
    At<u64>((void*)t273, 0x8) = t273;
    m344 = m333;
   }
   u64 v332 = (u64)(s32)self->mUnk7E8;
   if ((s64)(u64)((u64)l13 + 0x1) >= (s64)v332) {
    m348 = m344;
    break;
   } else {
    u64 nl13 = (u64)((u64)l13 + 0x1);
    u64 nl14 = m344;
    l13 = nl13;
    l14 = nl14;
    continue;
   }
  }
  m353 = m348;
 } else {
  m353 = (u64)((u64)self + 0x50);
 }
 u64 v333 = self->mUnk20;
 self->mUnk7E8 = 0x0;
 u64 v334 = self->mUnk30;
 u64 v335 = At<u64>((void*)v333, 0x90);
 u32 v336 = self->mUnk18;
 u64 v337 = At<u64>((void*)v333, 0x38);
 u64 v338 = (u64)(s32)self->mUnk230;
 u64 t285 = (u64)((u64)((u64)self + 0x238) + (u64)(s64)(s32)(u32)v338 * (u64)(s64)(s32)0x1E0u);
 Fn_7100322FD0(t285, (u8*)v334 + 0x48, (u8*)v335 + 0x10, (u8*)v335 + 0x10, (u64)v336, (u8*)v337 + 0x3C);
 u32 v339 = self->mUnk230;
 u32 t286 = (u32)(v339 + 0x1u);
 u64 v340 = self->mUnk30;
 self->mUnk230 = t286;
 u64 v341 = At<u64>((void*)v333, 0x90);
 u64 v342 = At<u64>((void*)v333, 0x38);
 u64 v343 = (u64)(s32)self->mUnk418;
 u64 t287 = (u64)((u64)((u64)self + 0x420) + (u64)(s64)(s32)(u32)v343 * (u64)(s64)(s32)0x1E0u);
 Fn_7100322FD0(t287, (u8*)v340 + 0x1B0, (u8*)v341 + 0x10, (u8*)v341 + 0x10, (u64)v336, (u8*)v342 + 0x3C);
 u32 v344 = self->mUnk418;
 u32 t288 = (u32)(v344 + 0x1u);
 u64 v345 = self->mUnk30;
 self->mUnk418 = t288;
 u64 v346 = At<u64>((void*)v333, 0x90);
 u64 v347 = At<u64>((void*)v333, 0x38);
 u64 v348 = (u64)(s32)self->mUnk600;
 u64 t289 = (u64)((u64)((u64)self + 0x608) + (u64)(s64)(s32)(u32)v348 * (u64)(s64)(s32)0x1E0u);
 Fn_7100322FD0(t289, (u8*)v345 + 0x318, (u8*)v346 + 0x10, (u8*)v346 + 0x10, (u64)v336, (u8*)v347 + 0x3C);
 u32 v349 = self->mUnk600;
 u32 t290 = (u32)(v349 + 0x1u);
 u64 v350 = self->mUnk30;
 self->mUnk600 = t290;
 u64 v351 = At<u64>((void*)v333, 0x90);
 u64 v352 = At<u64>((void*)v333, 0x38);
 u64 v353 = (u64)(s32)self->mUnk7E8;
 u64 t291 = (u64)((u64)((u64)self + 0x7F0) + (u64)(s64)(s32)(u32)v353 * (u64)(s64)(s32)0x1E0u);
 Fn_7100322FD0(t291, (u8*)v350 + 0x480, (u8*)v351 + 0x10, (u8*)v351 + 0x10, (u64)v336, (u8*)v352 + 0x3C);
 u32 v354 = self->mUnk7E8;
 At<u64>(frame, 0xA0) = 0x0;
 At<u64>(frame, 0xA8) = 0x0;
 At<u64>(frame, 0xB0) = 0x0;
 At<u64>(frame, 0xB8) = 0x0;
 u32 t292 = (u32)(v354 + 0x1u);
 At<u16>(frame, 0xC8) = 0x0;
 At<u8>(frame, 0xCA) = 0x0;
 At<u32>(frame, 0xD0) = 0x0;
 At<u16>(frame, 0x100) = 0x0;
 At<u8>(frame, 0x102) = 0x0;
 At<u16>(frame, 0x130) = 0x0;
 self->mUnk7E8 = t292;
 At<u8>(frame, 0x132) = 0x0;
 At<u32>(frame, 0x138) = 0x0;
 At<u16>(frame, 0x168) = 0x0;
 At<u64>(frame, 0x90) = 0x7F7FFFFFFF7FFFFF;
 At<u64>(frame, 0xC0) = 0x7F7FFFFFFF7FFFFF;
 At<u64>(frame, 0xF8) = 0x7F7FFFFFFF7FFFFF;
 At<u64>(frame, 0x128) = 0x7F7FFFFFFF7FFFFF;
 At<u64>(frame, 0x160) = 0x7F7FFFFFFF7FFFFF;
 At<u64>(frame, 0x190) = 0x7F7FFFFFFF7FFFFF;
 At<u64>(frame, 0x1B8) = 0x3F80000040A00000;
 u64 v355 = self->mUnk30;
 At<u8>(frame, 0x16A) = 0x0;
 At<u16>(frame, 0x198) = 0x0;
 At<u8>(frame, 0x19A) = 0x0;
 At<u32>(frame, 0x1A0) = 0x0;
 At<u32>(frame, 0x1C0) = 0x0;
 At<u64>(frame, 0x64) = 0x10001000001;
 At<u32>(frame, 0x60) = 0x0;
 At<u8>(frame, 0x6C) = 0x0;
 At<u16>(frame, 0x98) = 0x0;
 At<u8>(frame, 0x9A) = 0x0;
 At<u64>(frame, 0xE8) = 0x0;
 At<u64>(frame, 0xF0) = 0x0;
 At<u64>(frame, 0xD8) = 0x0;
 At<u64>(frame, 0xE0) = 0x0;
 At<u64>(frame, 0x108) = 0x0;
 At<u64>(frame, 0x110) = 0x0;
 At<u64>(frame, 0x118) = 0x0;
 At<u64>(frame, 0x120) = 0x0;
 At<u64>(frame, 0x140) = 0x0;
 At<u64>(frame, 0x148) = 0x0;
 At<u64>(frame, 0x150) = 0x0;
 At<u64>(frame, 0x158) = 0x0;
 At<u64>(frame, 0x170) = 0x0;
 At<u64>(frame, 0x178) = 0x0;
 At<u64>(frame, 0x180) = 0x0;
 At<u64>(frame, 0x188) = 0x0;
 At<u64>(frame, 0x1A8) = 0x0;
 At<u64>(frame, 0x1B0) = 0x0;
 u32 v356 = (u32)At<u8>((void*)v355, 0x40);
 At<u8>(frame, 0x62) = (u8)v356;
 At<u64>(frame, 0x70) = 0x0;
 At<u64>(frame, 0x78) = 0x0;
 At<u64>(frame, 0x80) = 0x0;
 At<u64>(frame, 0x88) = 0x0;
 f32 m358;
 if (v356 != 0) {
  f32 v357 = At<f32>((void*)v355, 0x38);
  m358 = v357;
 } else {
  u32 v358 = At<u32>((void*)v355, 0x18);
  f32 m355;
  if (v358 == 0) {
   m355 = 0.0f;
  } else {
   u32 t293 = (u32)(v358 - 0x1u);
   u64 v359 = At<u64>((void*)v355, 0x20);
   u64 t294 = (u64)((u64)(s64)(s32)t293 * (u64)(s64)(s32)0x1Cu);
   u64 t295 = (u64)((u8*)v359) + t294;
   f32 v360 = At<f32>((void*)t295, 0x0);
   f32 v361 = At<f32>((void*)v359, 0x0);
   f32 t296 = v360 - v361;
   m355 = t296;
  }
  m358 = m355;
 }
 At<f32>(frame, 0x1BC) = m358;
 f32 v362 = At<f32>((void*)v355, 0x3C);
 u32 v363 = (u32)At<u8>((void*)v355, 0x41);
 At<u8>(frame, 0x60) = (u8)v363;
 At<f32>(frame, 0x1B8) = v362;
 u32 v364 = (u32)At<u8>((void*)v355, 0x42);
 u64 v365 = At<u64>((void*)v333, 0x90);
 u64 v366 = At<u64>((void*)v333, 0x38);
 At<u8>(frame, 0x67) = (u8)v364;
 u64 v367 = (u64)(s32)self->mUnk48;
 u64 t297 = (u64)(m353 + (u64)(s64)(s32)(u32)v367 * (u64)(s64)(s32)0x1E0u);
 Fn_7100322FD0(t297, (frame + 0x60), (u8*)v365 + 0x10, (u8*)v365 + 0x10, (u64)v336, (u8*)v366 + 0x3C);
 u32 v368 = self->mUnk48;
 u32 t298 = (u32)(v368 + 0x1u);
 u64 v369 = At<u64>(frame, 0x10);
 self->mUnk48 = t298;
 u64 t299 = (u64)((u8*)v369) + 0x6F0268ull;
 u64 v370 = At<u64>((void*)t299, 0x0);
 u64 v371 = At<u64>((void*)v370, 0x20);
 if (!(v371 == 0)) {
  u64 v372 = At<u64>((void*)v371, 0xF0);
  u64 v373 = (u64)(s32)At<u32>((void*)v371, 0xE8);
  u64 m363;
  u64 m368;
  if ((u32)v373 == 0) {
   m363 = v372;
   goto tail0;
  }
  {
   u64 t300 = (u64)(v373 << 2);
   u64 l15 = v372;
   u64 l16 = t300;
   for (;;) {
    u32 v374 = At<u32>((void*)l15, 0x0);
    if (v374 == 0xE7D5ED8Bu) {
     m363 = l15;
     goto tail0;
    } else {
     u64 t301 = (u64)(l16 - 0x4ull);
     if (l16 != 0x4ull) {
      u64 nl15 = (u64)((u64)l15 + 0x4);
      u64 nl16 = t301;
      l15 = nl15;
      l16 = nl16;
      continue;
     } else {
      break;
     }
    }
   }
   m368 = (u64)(u64)G_71013CE3C0;
   goto tail1;
  }
  tail0:;
  {
   u64 t302 = (u64)&((f32*)(v372))[v373];
   u64 m364;
   if (m363 == t302) {
    m364 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v375 = At<u64>((void*)v371, 0xB0);
    u64 t303 = (u64)(m363 - v372);
    u64 t304 = (u64)(v375 + t303);
    m364 = t304;
   }
   m368 = m364;
  }
  tail1:;
  u32 v376 = At<u32>((void*)m368, 0x0);
  if (!((u32)(v376 + 0x1u) == 0)) {
   u64 v377 = At<u64>(frame, 0x10);
   u64 t305 = (u64)((u64)v376 & 0x1FFFFull);
   u64 t306 = (u64)&((Stride<16>*)(v377))[t305];
   u64 t307 = (u64)((u8*)t306) + 0x570160ull;
   u64 v378 = At<u64>((void*)t307, 0x0);
   if (!(v378 == 0)) {
    u32 v379 = At<u32>((void*)v378, 0x18);
    if (!(v379 != v376)) {
     u32 v380 = (u32)At<u8>((void*)v378, 0x1C);
     u32 t308 = (u32)(v380 & 0x6u);
     if (!(t308 != 0x2u)) {
      u64 v381 = At<u64>((void*)v378, 0x0);
      u64 v382 = At<u64>((void*)v381, 0x10);
      u64 r45 = ((u64 (*)(u64))v382)(v378);
      if (!((u32)r45 != 0xE7D5ED8Bu)) {
       u64 v383 = At<u64>((void*)v378, 0x0);
       u64 v384 = At<u64>((void*)v383, 0x10);
       u64 r46 = ((u64 (*)(u64))v384)(v378);
       if (!((u32)r46 != 0xE7D5ED8Bu)) {
        u64 v385 = At<u64>((void*)v378, 0x208);
        u64 v386 = At<u64>((void*)v385, 0x0);
        At<u64>(frame, 0x18) = 0x88EBC40E8;
        u64 v387 = At<u64>((void*)v386, 0x8);
        At<u64>(frame, 0x50) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x58) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x40) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x48) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x30) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x38) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x20) = 0xFFFFFFFFFFFFFFFF;
        At<u64>(frame, 0x28) = 0xFFFFFFFFFFFFFFFF;
        u32 v388 = (u32)At<u16>((void*)v387, 0x14);
        u64 t309 = (u64)(v387 + (u64)v388);
        u64 v389 = At<u64>((void*)t309, 0x60);
        if (!(v389 == 0)) {
         u64 v390 = At<u64>((void*)v389, 0x8);
         u64 v391 = (u64)(s32)At<u32>((void*)v389, 0x0);
         u64 t310 = (u64)(v390 + (v391 << 6));
         u64 m378;
         if ((s32)(u32)v391 < (s32)0x1u) {
          m378 = v390;
         } else {
          u64 t311 = (u64)(v391 & 0x3FFFFFFFFFFFFFFull);
          u64 m372;
          u64 l17 = v390;
          u64 l18 = t311;
          for (;;) {
           u64 t312 = (u64)(l18 >> 1);
           u64 t313 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l18 >> 1));
           u64 t314 = (u64)(l18 + t313);
           u64 t315 = (u64)(l17 + (t312 << 6));
           u32 v392 = At<u32>((void*)t315, 0x0);
           u64 t316 = (u64)(((s32)v392 < (s32)0x8EBC40E8u) ? t314 : t312);
           u64 t317 = (u64)(((s32)v392 < (s32)0x8EBC40E8u) ? (u64)((u64)t315 + 0x40) : l17);
           if ((s64)t316 > (s64)0x0ull) {
            u64 nl17 = t317;
            u64 nl18 = t316;
            l17 = nl17;
            l18 = nl18;
            continue;
           } else {
            m372 = t317;
            break;
           }
          }
          m378 = m372;
         }
         if (!(m378 == t310)) {
          u32 v393 = At<u32>((void*)m378, 0x0);
          if ((s32)v393 <= (s32)0x8EBC40E8u) {
           u64 r47 = Fn_7100216E2C(m378, (frame + 0x1C), 0xFFFFFFFF, 100.0f);
           u32 v394 = self->mUnk48;
           u64 t318 = (u64)(r47 >> 32);
           if (!(((u32)((u32)t318 + 0x1u) != 0) ? (s32)v394 < (s32)0x1u : 1)) {
            u64 l19 = (u64)((u64)self + 0x1B0);
            u64 l20 = 0x0;
            for (;;) {
             f32 v395 = At<f32>(frame, 0x1BC);
             At<f32>((void*)l19, -0x158) = v395;
             u64 v396 = At<u64>((void*)l19, 0x18);
             u64 v397 = At<u64>((void*)l19, 0x8);
             u64 v398 = self->mUnk30;
             if (v397 != v396) {
              if (!(v396 == 0)) {
               HeapFree((void*)v396);
              }
             } else {
              At<u64>((void*)l19, 0x8) = l19;
             }
             Fn_710013FF44(l19, (u8*)v398 + 0x8);
             u32 v405 = At<u32>((void*)l19, 0x58);
             if (!((u32)(v405 + 0x1u) != 0)) {
              At<u32>((void*)l19, 0x58) = (u32)t318;
             }
             u64 v406 = (u64)(s32)self->mUnk48;
             if ((s64)(u64)((u64)l20 + 0x1) < (s64)v406) {
              u64 nl19 = (u64)((u64)l19 + 0x1E0);
              u64 nl20 = (u64)((u64)l20 + 0x1);
              l19 = nl19;
              l20 = nl20;
              continue;
             } else {
              break;
             }
            }
           }
          }
         }
        }
       }
      }
     }
    }
   }
  }
 }
 Fn_b5_Object323B10((frame + 0x60));
}
