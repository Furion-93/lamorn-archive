// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/HeapFreeSel.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_710179F410[] __asm__("g_710179F410");
void Fn_7100096780(void*, u64, u64) __asm__("Fn_7100096780");
Floats4f Fn_7100E05B34(void*) __asm__("Fn_7100E05B34");
Floats4f Fn_7100E05B60(void*, void*) __asm__("Fn_7100E05B60");

struct ObjB97E80 {
 u8 mData[1];
};

void InitB97E80(ObjB97E80* self, u8* a1, u8* a2);

// 0x7100B97E80
void InitB97E80(ObjB97E80* self, u8* a1, u8* a2) {
 alignas(16) u8 frame[0x19A0];
 u64 v0 = At<u64>(a2, 0xF40);
 f32 v1 = At<f32>(a1, 0x0);
 u64 v2 = At<u64>((void*)v0, 0x0);
 u64 v3 = At<u64>((void*)v2, 0x10);
 ((void (*)(u64, void*, void*, f32))v3)(v0, a1, (u8*)a2 + 0xDD8, v1);
 u64 v4 = At<u64>((void*)v0, 0x0);
 f32 v5 = At<f32>(a1, 0x0);
 u64 v6 = At<u64>((void*)v4, 0x20);
 new ((frame + 0x4C)) Result(((Result (*)(u64, void*, void*, u64, f32))v6)(v0, a1, (u8*)a2 + 0xDD8, 0x3, v5));
 f64 v7 = At<f64>(a2, 0x28);
 f64 v8 = At<f64>(a2, 0x120);
 f64 t0 = v7 - v8;
 f32 v9 = At<f32>(frame, 0x4C);
 f32 v10 = G_71013BEE0C;
 f32 t1 = (f32)t0;
 f32 t2 = __builtin_fabsf(v9 - t1);
 f32 m346;
 if (!(t2 < v10)) {
  goto tail0;
 }
 {
  f64 v11 = At<f64>(a2, 0x30);
  f64 v12 = At<f64>(a2, 0x128);
  f64 t3 = v11 - v12;
  f32 v13 = At<f32>(frame, 0x50);
  f32 t4 = (f32)t3;
  f32 t5 = __builtin_fabsf(v13 - t4);
  if (!(t5 < v10)) {
   goto tail0;
  }
  f64 v14 = At<f64>(a2, 0x38);
  f64 v15 = At<f64>(a2, 0x130);
  f64 t6 = v14 - v15;
  f32 v16 = At<f32>(frame, 0x54);
  f32 t7 = (f32)t6;
  f32 t8 = __builtin_fabsf(v16 - t7);
  if (!(t8 < v10)) {
   goto tail0;
  } else {
   f32 v17 = At<f32>(frame, 0x5C);
   f32 v18 = At<f32>(a2, 0x44);
   f32 t9 = __builtin_fabsf(v17 - v18);
   f32 v19 = G_71013BEF18;
   if (!(t9 < v19)) {
    goto tail0;
   } else {
    f32 v20 = At<f32>(frame, 0x60);
    f32 v21 = At<f32>(a2, 0x48);
    f32 t10 = __builtin_fabsf(v20 - v21);
    if (!(t10 < v19)) {
     goto tail0;
    } else {
     f32 v22 = At<f32>(frame, 0x64);
     f32 v23 = At<f32>(a2, 0x4C);
     f32 t11 = __builtin_fabsf(v22 - v23);
     if (!(t11 < v19)) {
      goto tail0;
     } else {
      f32 v24 = At<f32>(frame, 0x58);
      f32 v25 = At<f32>(a2, 0x40);
      f32 t12 = __builtin_fabsf(v24 - v25);
      if (t12 < v19) {
       goto tail2;
      } else {
       goto tail0;
      }
     }
    }
   }
  }
  tail2:;
  {
   u32 v26 = At<u32>(a2, 0xFA0);
   if (!(v26 == 0)) {
    u64 v27 = At<u64>(a2, 0xDE0);
    At<u32>(a2, 0xFA0) = 0x0;
    At<u32>(a2, 0xFA8) = 0x0;
    u64 t13 = (u64)(v27 | 0x1000000000ull);
    At<u32>(a2, 0xFD0) = 0x0;
    At<u32>(a2, 0xFE8) = 0x0;
    At<u32>(a2, 0xFF0) = 0x0;
    At<u32>(a2, 0x18F8) = 0x0;
    At<u32>(a2, 0x1910) = 0x0;
    At<u32>(a2, 0x1918) = 0x0;
    At<u32>(a2, 0x1B60) = 0x0;
    At<u64>(a2, 0xDE0) = t13;
   }
  }
  m346 = v10;
  goto tail8;
 }
 tail0:;
 {
  u32 v28 = At<u32>(a2, 0x1B80);
  f32 m318;
  if (v28 != 0) {
   f64 v29 = At<f64>(a2, 0xDF0);
   At<f32>(frame, 0x48) = v10;
   f64 v30 = At<f64>(a2, 0xEE8);
   f64 v31 = At<f64>(a2, 0xDF8);
   At<f64>(frame, 0x40) = v29;
   f64 v32 = At<f64>(a2, 0xEF0);
   f64 v33 = At<f64>(a2, 0xE00);
   f64 v34 = At<f64>(a2, 0xEF8);
   Floats4f r2 = Fn_7100E05B34((u8*)a2 + 0xE08);
   f32 v35 = At<f32>(frame, 0x50);
   f32 v36 = At<f32>(frame, 0x54);
   At<f32>(frame, 0x18E8) = r2.f0;
   At<f32>(frame, 0x18EC) = r2.f1;
   At<f32>(frame, 0x18F0) = r2.f2;
   At<f32>(frame, 0x18F4) = r2.f3;
   Floats4f r3 = Fn_7100E05B34((frame + 0x58));
   At<f32>(frame, 0xCC8) = r3.f0;
   At<f32>(frame, 0xCCC) = r3.f1;
   At<f32>(frame, 0xCD0) = r3.f2;
   At<f32>(frame, 0xCD4) = r3.f3;
   Floats4f r4 = Fn_7100E05B60((frame + 0xCC8), (frame + 0x18E8));
   f32 v37 = At<f32>(frame, 0x60);
   f32 v38 = At<f32>(frame, 0x64);
   At<f32>(frame, 0x18D8) = r4.f0;
   At<f32>(frame, 0x18DC) = r4.f1;
   f32 v39 = At<f32>(frame, 0x58);
   f32 v40 = At<f32>(frame, 0x5C);
   At<f32>(frame, 0x18E0) = r4.f2;
   At<f32>(frame, 0x18E4) = r4.f3;
   At<void*>(frame, 0xD08) = (frame + 0xCD4);
   At<void*>(frame, 0x1630) = (frame + 0xD1C);
   f32 t14 = v40 + v40;
   f32 t15 = v38 + v38;
   u32 v41 = At<u32>(a2, 0xFA0);
   f32 t16 = v37 + v37;
   At<u32>(frame, 0xCC8) = 0x0;
   At<u8>(frame, 0xCCC) = 0x0;
   At<u32>(frame, 0x1638) = 0x0;
   At<void*>(frame, 0x1898) = (frame + 0x1644);
   u32 v42 = At<u32>(a2, 0x0);
   f32 t17 = v40 * t14;
   f32 t18 = v39 * t14;
   At<u64>(frame, 0xCF8) = 0x0;
   At<u64>(frame, 0xD00) = 0x0;
   f32 t19 = v37 * t16;
   f32 t20 = v39 * t16;
   f32 t21 = v39 * t15;
   f32 t22 = t14 * v37;
   f32 t23 = t14 * v38;
   f32 t24 = t16 * v38;
   f32 t25 = v38 * t15;
   At<u32>(frame, 0xCD0) = 0x0;
   At<u32>(frame, 0xD10) = 0x0;
   At<u8>(frame, 0xD14) = 0x0;
   f32 t26 = 1.0f - t17;
   At<u64>(frame, 0x1620) = 0x0;
   At<u64>(frame, 0x1628) = 0x0;
   f32 t27 = 1.0f - t19;
   f32 t28 = t22 - t21;
   f32 t29 = t23 + t20;
   f32 t30 = t22 + t21;
   f32 t31 = t24 - t18;
   f32 t32 = t23 - t20;
   f32 t33 = t18 + t24;
   At<u8>(frame, 0x163C) = 0x0;
   At<u32>(frame, 0xD18) = 0x0;
   f32 t34 = t27 - t25;
   f32 t35 = t26 - t25;
   f32 t36 = t26 - t19;
   At<f32>(frame, 0x18B0) = t29;
   At<f32>(frame, 0x18B4) = v9;
   At<f32>(frame, 0x18C0) = t31;
   At<f32>(frame, 0x18C4) = v35;
   At<f32>(frame, 0x18C8) = t32;
   At<f32>(frame, 0x18CC) = t33;
   At<u32>(frame, 0x1640) = 0x0;
   At<u64>(frame, 0x1888) = 0x0;
   At<u64>(frame, 0x1890) = 0x0;
   At<u32>(frame, 0x18A0) = v42;
   At<f32>(frame, 0x18A8) = t34;
   At<f32>(frame, 0x18AC) = t28;
   At<f32>(frame, 0x18B8) = t30;
   At<f32>(frame, 0x18BC) = t35;
   At<f32>(frame, 0x18D0) = t36;
   At<f32>(frame, 0x18D4) = v36;
   if (v41 != 0) {
    u64 v43 = At<u64>(a2, 0xDE0);
    At<u32>(a2, 0xFA0) = 0x0;
    At<u32>(a2, 0xFA8) = 0x0;
    u64 t37 = (u64)(v43 | 0x1000000000ull);
    At<u32>(a2, 0xFD0) = 0x0;
    At<u32>(a2, 0xFE8) = 0x0;
    At<u32>(a2, 0xFF0) = 0x0;
    At<u32>(a2, 0x18F8) = 0x0;
    At<u32>(a2, 0x1910) = 0x0;
    At<u32>(a2, 0x1918) = 0x0;
    At<u32>(a2, 0x1B60) = 0x0;
    At<u64>(a2, 0xDE0) = t37;
   }
   u32 v44 = At<u32>(a2, 0x1B80);
   u64 m221;
   if (v44 == 0) {
    m221 = (u64)(u64)(frame + 0xCC8);
   } else {
    f64 v45 = At<f64>(frame, 0x40);
    f64 t38 = v31 - v32;
    f64 t39 = v33 - v34;
    u64 t40 = (u64)((u64)(u64)a2 + 0x1B84ull);
    f64 t41 = v45 - v30;
    f32 t42 = (f32)t38;
    f32 t43 = (f32)t39;
    f32 t44 = (f32)t41;
    f32 t45 = v35 - t42;
    f32 t46 = v36 - t43;
    f32 t47 = v9 - t44;
    u64 m171;
    f32 l1 = 1.0f;
    u64 l2 = (u64)((u64)a2 + 0xFA0);
    u64 l3 = 0xF080;
    u64 l4 = t40;
    u64 l5 = (u64)(u64)(frame + 0xCC8);
    u64 l6 = (u64)(u64)self;
    u64 l7 = (u64)v44;
    for (;;) {
     u32 v46 = At<u32>((void*)l4, 0x0);
     u64 t48 = (u64)((u64)v46 & 0x7FFull);
     u64 t49 = (u64)((u8*)a1 + 0x10) + (t48 << 3);
     u64 v47 = At<u64>((void*)t49, 0x0);
     u32 v48 = At<u32>((void*)v47, 0xC);
     u64 m156;
     u64 m151;
     u64 m152;
     u64 m153;
     u64 m155;
     if ((v48 != 0x0u) ? v48 == 0x3u : 1) {
      f32 v49 = At<f32>((void*)v47, 0xE0C);
      At<u32>(frame, 0xCC8) = 0x0;
      At<u32>(frame, 0xCD0) = 0x0;
      f32 v50 = At<f32>((void*)v47, 0xE10);
      f32 v51 = At<f32>((void*)v47, 0xE14);
      At<u32>(frame, 0xCF8) = 0x0;
      At<u32>(frame, 0xD10) = 0x0;
      f32 v52 = At<f32>((void*)v47, 0xE08);
      f64 v53 = At<f64>((void*)v47, 0xDF0);
      At<u32>(frame, 0xD18) = 0x0;
      At<u32>(frame, 0x1620) = 0x0;
      f64 v54 = At<f64>((void*)v47, 0xEE8);
      f64 v55 = At<f64>((void*)v47, 0xDF8);
      At<u32>(frame, 0x1638) = 0x0;
      At<u32>(frame, 0x1640) = 0x0;
      f32 t50 = v49 + v49;
      f32 t51 = v50 + v50;
      f32 t52 = v51 + v51;
      f64 v56 = At<f64>((void*)v47, 0xEF0);
      f64 v57 = At<f64>((void*)v47, 0xE00);
      f64 t53 = v53 - v54;
      f64 t54 = v55 - v56;
      At<u32>(frame, 0x1888) = 0x0;
      At<u64>(frame, 0x38) = l2;
      At<u64>(frame, 0x40) = l6;
      u64 v58 = At<u64>((void*)v47, 0xF60);
      u64 v59 = At<u64>(a2, 0xF30);
      u64 v60 = At<u64>((void*)v47, 0xF30);
      At<u64>(frame, 0x30) = v58;
      f32 t55 = t50 * v50;
      f32 t56 = v50 * t51;
      f32 t57 = v52 * t52;
      f32 t58 = v51 * t52;
      f32 t59 = v49 * t50;
      f32 t60 = v52 * t50;
      f32 t61 = t50 * v51;
      f32 t62 = t51 * v51;
      f32 t63 = (f32)t53;
      f32 t64 = (f32)t54;
      At<u64>(frame, 0x10) = v59;
      f32 t65 = l1 - t56;
      f32 t66 = l1 - t59;
      f32 t67 = t55 - t57;
      f32 t68 = t55 + t57;
      At<f32>(frame, 0xCA4) = t63;
      At<f32>(frame, 0xCB4) = t64;
      f32 t69 = t65 - t58;
      f32 t70 = t66 - t58;
      f32 t71 = t66 - t56;
      At<f32>(frame, 0xC9C) = t67;
      At<f32>(frame, 0xCA8) = t68;
      At<f32>(frame, 0xC98) = t69;
      f64 v61 = At<f64>((void*)v47, 0xEF8);
      At<f32>(frame, 0xCAC) = t70;
      At<f32>(frame, 0xCC0) = t71;
      f64 t72 = v57 - v61;
      f32 t73 = v52 * t51;
      f32 t74 = t62 - t60;
      f32 t75 = t60 + t62;
      f32 t76 = (f32)t72;
      f32 t77 = t61 + t73;
      f32 t78 = t61 - t73;
      At<f32>(frame, 0xCB0) = t74;
      At<f32>(frame, 0xCBC) = t75;
      At<f32>(frame, 0xCA0) = t77;
      At<f32>(frame, 0xCB8) = t78;
      At<f32>(frame, 0xCC4) = t76;
      u64 v62 = At<u64>((void*)v59, 0x0);
      u64 v63 = At<u64>((void*)v62, 0x28);
      u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v63)(v59, t71, t56, t75, t78, t74, t63, t64, t76);
      u64 v64 = At<u64>((void*)v60, 0x0);
      At<u32>(frame, 0xC) = (u32)r5;
      At<u64>(frame, 0x28) = v60;
      u64 v65 = At<u64>((void*)v64, 0x28);
      u64 r6 = ((u64 (*)(u64))v65)(v60);
      u32 v66 = At<u32>(frame, 0xC);
      u32 t79 = (u32)(v66 + ((u32)r6 << 2));
      u64 t80 = (u64)(l3 >> ((u64)t79 & 63));
      if (!((((u32)t80 >> 0) & 1) == 0)) {
       u64 v67 = At<u64>(frame, 0x10);
       u64 t81 = (u64)(G_710179F410) + ((u64)t79 << 3);
       u64 v68 = At<u64>((void*)t81, 0x0);
       u64 v69 = At<u64>(frame, 0x28);
       u64 v70 = At<u64>(frame, 0x30);
       u64 r7 = ((u64 (*)(u64, void*, u64, void*, u64, void*))v68)(v69, (frame + 0xC98), v67, (frame + 0x18A8), v70, (frame + 0xCC8));
       if ((((u32)r7 >> 0) & 1) != 0) {
        f32 v71 = At<f32>(frame, 0x5C);
        f32 v72 = At<f32>(frame, 0x60);
        f32 v73 = At<f32>(frame, 0x64);
        f64 v74 = At<f64>((void*)v47, 0xDF8);
        f64 v75 = At<f64>((void*)v47, 0xEF0);
        f32 t82 = v72 + v72;
        f64 v76 = At<f64>((void*)v47, 0xE00);
        f32 t83 = v71 + v71;
        f64 v77 = At<f64>((void*)v47, 0xEF8);
        f32 t84 = v73 + v73;
        f64 v78 = At<f64>(a2, 0xDF0);
        f64 t85 = v74 - v75;
        f64 t86 = v76 - v77;
        f64 v79 = At<f64>(a2, 0xEE8);
        f64 t87 = v78 - v79;
        f32 t88 = t83 * v72;
        f64 v80 = At<f64>(a2, 0xDF8);
        f64 v81 = At<f64>(a2, 0xEF0);
        f32 t89 = v72 * t82;
        f32 v82 = At<f32>(frame, 0x54);
        f32 v83 = At<f32>(frame, 0x58);
        f32 t90 = v71 * t83;
        f64 t91 = v80 - v81;
        f32 t92 = v83 * t83;
        f32 t93 = v83 * t82;
        f32 t94 = v83 * t84;
        f32 t95 = t83 * v73;
        f32 t96 = t82 * v73;
        f32 t97 = v73 * t84;
        f32 v84 = At<f32>(frame, 0x4C);
        f32 v85 = At<f32>(frame, 0x50);
        f64 v86 = At<f64>((void*)v47, 0xDF0);
        f64 v87 = At<f64>((void*)v47, 0xEE8);
        f64 t98 = v86 - v87;
        f32 t99 = (f32)t98;
        f32 t100 = (f32)t85;
        f32 v88 = At<f32>(a2, 0xE10);
        f32 t101 = l1 - t89;
        f32 t102 = l1 - t90;
        f32 t103 = t88 - t94;
        f32 t104 = t88 + t94;
        f32 t105 = t96 - t92;
        f32 t106 = t92 + t96;
        f32 t107 = t95 + t93;
        f32 t108 = t95 - t93;
        f32 v89 = At<f32>(a2, 0xE0C);
        f32 t109 = (f32)t86;
        f32 t110 = v89 + v89;
        f32 t111 = v88 + v88;
        f32 v90 = At<f32>(a2, 0xE14);
        f32 t112 = v89 * t110;
        f32 t113 = l1 - t112;
        f32 t114 = t101 - t97;
        f32 t115 = t102 - t97;
        f32 t116 = t102 - t89;
        f32 t117 = -(t104 * v85);
        f32 t118 = -(t105 * v85);
        f32 t119 = __builtin_elementwise_fma(-(t107), v84, t118);
        v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 2);
        f32 t121 = (f32)t87;
        f32 t122 = (f32)t91;
        u64 v91 = At<u64>((void*)v47, 0xF80);
        [[gnu::nodebug]] f32 t123 = __builtin_elementwise_fma(-(t114), v84, t117);
        v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        [[gnu::nodebug]] f32 t125 = -(t115 * v85);
        v4f t126 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 1);
        f32 t127 = __builtin_elementwise_fma(-(t103), v84, t125);
        f32 t128 = __builtin_elementwise_fma(-(t116), v82, t119);
        f32 t129 = __builtin_elementwise_fma(-(t108), v82, t123);
        v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t131 = __builtin_elementwise_fma(-(t106), v82, t127);
        v4f t132 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 1);
        f32 v92 = At<f32>(a2, 0xE08);
        At<void*>(frame, 0x28) = (frame + 0x8C);
        At<void*>(frame, 0x30) = (frame + 0xD4);
        v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), t126, 2);
        v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), t124, 1);
        v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 1);
        v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), t130, 1);
        v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), t132, 2);
        f32 t138 = v88 * t111;
        v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t131, vdupq_n_f32(0), 0), 0), t120, 3);
        f32 t140 = v90 + v90;
        f32 t141 = t110 * v88;
        v4f t142 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), t133, 3);
        v4f t143 = vzip1q_f32(t135, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t144 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 0), t137, 3);
        v4f t145 = vzip2q_f32(t139, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t146 = vzip1q_f32(t142, t143);
        v4f t147 = vzip2q_f32(t142, t143);
        v4f t148 = vzip1q_f32(t144, t145);
        v4f t149 = vzip2q_f32(t144, t145);
        f64 v93 = At<f64>(a2, 0xE00);
        v4f t150 = vmulq_laneq_f32(t146, vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0);
        v4f t151 = vfmaq_laneq_f32(t150, t147, vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0);
        f64 v94 = At<f64>(a2, 0xEF8);
        v4f t152 = vfmaq_laneq_f32(t151, t148, vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 0);
        f32 t153 = v92 * t140;
        f32 t154 = v90 * t140;
        f64 t155 = v93 - v94;
        f32 t156 = v92 * t110;
        f32 t157 = v92 * t111;
        f32 t158 = t110 * v90;
        f32 t159 = t111 * v90;
        f32 t160 = t141 - t153;
        f32 t161 = t141 + t153;
        f32 t162 = t158 + t157;
        f32 t163 = t158 - t157;
        f32 t164 = t159 - t156;
        f32 t165 = t156 + t159;
        v4f t166 = vaddq_f32(t149, t152);
        f32 t167 = l1 - t138;
        f32 t168 = t113 - t138;
        f32 t169 = t167 - t154;
        f32 t170 = t113 - t154;
        f32 t171 = -(t170 * t122);
        f32 t172 = __builtin_elementwise_fma(-(t160), t121, t171);
        v4f t173 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t170, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t160, vdupq_n_f32(0), 0), 1);
        f32 t174 = (f32)t155;
        f32 t175 = __builtin_elementwise_fma(-(t165), t174, t172);
        f32 t176 = -(t161 * t122);
        f32 t177 = __builtin_elementwise_fma(-(t169), t121, t176);
        v4f t178 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t162, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t169, vdupq_n_f32(0), 0), 1);
        f32 t179 = __builtin_elementwise_fma(-(t163), t174, t177);
        v4f t180 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t168, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 1);
        v4f t181 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t165, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t165, vdupq_n_f32(0), 0), 2);
        v4f t182 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t161, vdupq_n_f32(0), 0), 0), t178, 2);
        f32 t183 = -(t164 * t122);
        f32 t184 = __builtin_elementwise_fma(-(t162), t121, t183);
        v4f t185 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 0), t181, 3);
        f32 t186 = __builtin_elementwise_fma(-(t168), t174, t184);
        v4f t187 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 0), t180, 2);
        v4f t188 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t164, vdupq_n_f32(0), 0), 0), t182, 3);
        v4f t189 = vzip2q_f32(t185, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t190 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t186, vdupq_n_f32(0), 0), 0), t187, 3);
        v4f t191 = vzip1q_f32(t173, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t192 = vzip1q_f32(t188, t191);
        v4f t193 = vzip2q_f32(t188, t191);
        v4f t194 = vzip1q_f32(t190, t189);
        v4f t195 = vzip2q_f32(t190, t189);
        v4f t196 = vmulq_laneq_f32(t192, vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0);
        v4f t197 = vfmaq_laneq_f32(t196, t193, vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0);
        v4f t198 = vfmaq_laneq_f32(t197, t194, vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 0);
        v4f t199 = vaddq_f32(t195, t198);
        v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t201 = vzip1q_f32(t134, t136);
        v4f t202 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), t136, 2);
        v4f t203 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), t134, 2);
        v4f t204 = vsubq_f32(t166, t199);
        v4f t205 = vzip2q_f32(t203, t202);
        v4f t206 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), t200, 1);
        v4f t207 = vzip1q_f32(t206, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), t206, 2);
        v4f t209 = vzip1q_f32(t201, t207);
        v4f t210 = vzip2q_f32(t201, t207);
        v4f t211 = vzip2q_f32(t208, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t212 = vzip1q_f32(t205, t211);
        v4f t213 = vmulq_laneq_f32(t209, t204, 0);
        v4f t214 = vfmaq_laneq_f32(t213, t210, t204, 1);
        v4f t215 = vfmaq_laneq_f32(t214, t212, t204, 2);
        f32 t216 = t100 - t45;
        v4f t217 = vaddq_f32(t215, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        f32 t218 = vgetq_lane_f32(t217, 1);
        f32 t219 = t216 + t218;
        f32 t220 = vgetq_lane_f32(t217, 2);
        f32 t221 = t109 - t46;
        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t217), 0);
        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t217), 1);
        f32 t222 = t221 + t220;
        f32 v95 = At<f32>(a1, 0x0);
        f32 t223 = l1 / v95;
        f32 t224 = t99 - t47;
        f32 t225 = t224 + vgetq_lane_f32(t217, 0);
        Floats4f r8 = Fn_7100E05B34((u8*)v47 + 0xE08);
        At<f32>(frame, 0x80) = r8.f0;
        At<f32>(frame, 0x84) = r8.f1;
        At<f32>(frame, 0x88) = r8.f2;
        At<f32>(frame, 0x8C) = r8.f3;
        Floats4f r9 = Fn_7100E05B60((frame + 0x80), (frame + 0x18D8));
        f32 t226 = r9.f2 * r9.f2;
        f32 t227 = __builtin_elementwise_fma(r9.f1, r9.f1, t226);
        v4f t228 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        u64 v96 = At<u64>(frame, 0x10);
        u64 v97 = At<u64>(frame, 0x18);
        At<f32>(frame, 0xC64) = t225;
        At<u32>(frame, 0x9F0) = 0x0;
        At<f32>(frame, 0xC68) = t219;
        At<f32>(frame, 0xC6C) = t222;
        f32 t229 = __builtin_elementwise_fma(r9.f3, r9.f3, t227);
        At<u32>(frame, 0x80) = 0x0;
        f32 t230 = t223 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 2);
        At<u8>(frame, 0x84) = 0x0;
        At<u32>(frame, 0x88) = 0x0;
        At<u64>(frame, 0xB0) = 0x0;
        At<u64>(frame, 0xB8) = 0x0;
        f32 t231 = __builtin_elementwise_fma(r9.f0, r9.f0, t229);
        At<u32>(frame, 0xC8) = 0x0;
        v4f t232 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t231, vdupq_n_f32(0), 0), 0), t228, 0);
        f64 v98 = G_71013BF2E0;
        u64 v99 = At<u64>(frame, 0x28);
        u64 v100 = At<u64>(frame, 0x30);
        At<u8>(frame, 0xCC) = 0x0;
        At<u32>(frame, 0xD0) = 0x0;
        At<u8>(frame, 0x9F4) = 0x0;
        At<u32>(frame, 0x9F8) = 0x0;
        At<u64>(frame, 0xC0) = v99;
        At<u64>(frame, 0x9D8) = 0x0;
        At<u64>(frame, 0x9E0) = 0x0;
        At<u64>(frame, 0x9E8) = v100;
        At<u64>(frame, 0xC40) = 0x0;
        At<u64>(frame, 0xC48) = 0x0;
        At<void*>(frame, 0xC50) = (frame + 0x9FC);
        At<u32>(frame, 0xC58) = 0xFFFFFFFF;
        v4f t233 = vcombine_f32(vget_low_f32(vmaxq_f32(t232, vreinterpretq_f32_f64(vsetq_lane_f64(v98, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t234 = vcombine_f32(vrsqrte_f32(vget_low_f32(t233)), vdup_n_f32(0));
        v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t234)), vdup_n_f32(0));
        v4f t236 = vcombine_f32(vrsqrts_f32(vget_low_f32(t233), vget_low_f32(t235)), vdup_n_f32(0));
        v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t236)), vdup_n_f32(0));
        f32 t238 = t223 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 1);
        f32 v101 = At<f32>(frame, 0x68);
        f32 v102 = At<f32>(frame, 0x6C);
        f32 t239 = t238 - v102;
        f32 v103 = At<f32>(frame, 0x70);
        f32 v104 = At<f32>(frame, 0x74);
        At<f32>(frame, 0xC84) = t239;
        v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
        f32 t241 = t230 - v103;
        v4f t242 = vcombine_f32(vrsqrts_f32(vget_low_f32(t233), vget_low_f32(t240)), vdup_n_f32(0));
        At<f32>(frame, 0xC88) = t241;
        v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t242)), vdup_n_f32(0));
        f32 t244 = r9.f0 * vgetq_lane_f32(t243, 0);
        At<f32>(frame, 0xC70) = t244;
        f32 t245 = r9.f1 * vgetq_lane_f32(t243, 0);
        f32 t246 = r9.f2 * vgetq_lane_f32(t243, 0);
        f32 t247 = -(v104);
        At<f32>(frame, 0xC8C) = t247;
        At<f32>(frame, 0xC74) = t245;
        f32 t248 = t223 * __builtin_bit_cast(f32, (u32)v96);
        At<f32>(frame, 0xC78) = t246;
        f32 t249 = r9.f3 * vgetq_lane_f32(t243, 0);
        f32 t250 = t248 - v101;
        At<f32>(frame, 0xC7C) = t249;
        At<f32>(frame, 0xC80) = t250;
        f32 v105 = At<f32>(frame, 0x78);
        f32 v106 = At<f32>(frame, 0x7C);
        f32 t251 = -(v105);
        At<f32>(frame, 0xC90) = t251;
        f32 t252 = -(v106);
        At<f32>(frame, 0xC94) = t252;
        u64 v107 = At<u64>((void*)v91, 0x0);
        u64 v108 = At<u64>((void*)v107, 0x10);
        u64 r10 = ((u64 (*)(u64, void*, u64, void*, u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v108)(v91, a1, 0x4, (frame + 0xC64), l4, (frame + 0xCC8), (frame + 0x80), t252, v106, t247, r9.f3, vgetq_lane_f32(t243, 0), vgetq_lane_f32(t237, 0), vgetq_lane_f32(t240, 0), t241);
        u64 v109 = At<u64>(frame, 0x40);
        if (!((((u32)r10 >> 0) & 1) == 0)) {
         u32 v110 = At<u32>((void*)v109, 0x8);
         u32 m14;
         if (((v110 >> 1) & 1) != 0) {
          m14 = v110;
         } else {
          u32 v111 = (u32)At<u8>(a2, 0xF10);
          u32 m12;
          if (v111 == 0) {
           m12 = v110;
          } else {
           u32 v112 = At<u32>(a2, 0xF00);
           u32 v113 = At<u32>(a2, 0x0);
           u32 t253 = (u32)(((u32)(v112 + 0x1u) == 0) ? v113 : v112);
           u32 v114 = At<u32>((void*)v47, 0xF00);
           if (!(t253 == v114)) {
            u64 v115 = At<u64>((void*)v47, 0xDE0);
            At<u32>((void*)v47, 0xF00) = t253;
            u64 t254 = (u64)(v115 | 0x200000ull);
            At<u64>((void*)v47, 0xDE0) = t254;
           }
           u32 t255 = (u32)(((u32)(t253 + 0x1u) != 0) ? 1 : 0);
           u32 t256 = (u32)(t255 << 1);
           At<u32>((void*)v47, 0xDE8) = t256;
           u32 v116 = At<u32>((void*)v109, 0x8);
           m12 = v116;
          }
          m14 = m12;
         }
         if (((m14 >> 0) & 1) != 0) {
          u64 v117 = At<u64>(a2, 0xDE0);
          u64 t257 = (u64)(v117 | 0x1000000000ull);
          At<u64>(a2, 0xDE0) = t257;
          u32 v118 = At<u32>(frame, 0x80);
          if (!(v118 == 0)) {
           u64 v119 = At<u64>(frame, 0xC0);
           u64 l8 = v119;
           for (;;) {
            u64 v120 = At<u64>(frame, 0x38);
            Fn_7100096780((frame + 0x80), l8, v120);
            u64 v121 = At<u64>(frame, 0xC0);
            u64 v122 = (u64)(s32)At<u32>(frame, 0x80);
            u64 t258 = (u64)(v121 + (v122 << 3));
            if ((u64)((u64)l8 + 0x8) != t258) {
             l8 = (u64)((u64)l8 + 0x8);
             continue;
            } else {
             break;
            }
           }
          }
         }
        }
        u64 v123 = At<u64>(frame, 0xC48);
        if (v123 != 0) {
         HeapFreeSel((void*)v123);  // inline HeapFreeSel
        }
        u64 v130 = At<u64>(frame, 0x9E0);
        if (v130 != 0) {
         HeapFree((void*)v130);
        }
        u64 v137 = At<u64>(frame, 0xB8);
        if (!(v137 == 0)) {
         HeapFree((void*)v137);
        }
       }
      }
      u32 v144 = At<u32>(a2, 0x1B80);
      u64 v145 = At<u64>(frame, 0x38);
      u64 v146 = At<u64>(frame, 0x40);
      m156 = (u64)v144;
      m151 = v145;
      m152 = 0xF080;
      m153 = (u64)(u64)(frame + 0xCC8);
      m155 = v146;
     } else {
      m156 = l7;
      m151 = l2;
      m152 = l3;
      m153 = l5;
      m155 = l6;
     }
     u64 t274 = (u64)(t40 + ((u64)(s32)(u32)m156 << 2));
     if ((u64)((u64)l4 + 0x4) != t274) {
      u64 nl2 = m151;
      u64 nl3 = m152;
      u64 nl4 = (u64)((u64)l4 + 0x4);
      u64 nl5 = m153;
      u64 nl6 = m155;
      u64 nl7 = m156;
      l2 = nl2;
      l3 = nl3;
      l4 = nl4;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      continue;
     } else {
      m171 = m153;
      break;
     }
    }
    u64 v147 = At<u64>((void*)m171, 0xBC8);
    if (v147 != 0) {
     HeapFreeSel((void*)v147);  // inline HeapFreeSel
    }
    m221 = m171;
   }
   u64 v154 = At<u64>((void*)m221, 0x960);
   if (v154 != 0) {
    HeapFree((void*)v154);
   }
   f32 v161 = At<f32>(frame, 0x48);
   u64 v162 = At<u64>((void*)m221, 0x38);
   if (v162 != 0) {
    HeapFree((void*)v162);
   }
   m318 = v161;
  } else {
   u32 v169 = At<u32>(a2, 0xFA0);
   if (!(v169 == 0)) {
    u64 v170 = At<u64>(a2, 0xDE0);
    At<u32>(a2, 0xFA0) = 0x0;
    At<u32>(a2, 0xFA8) = 0x0;
    u64 t290 = (u64)(v170 | 0x1000000000ull);
    At<u32>(a2, 0xFD0) = 0x0;
    At<u32>(a2, 0xFE8) = 0x0;
    At<u32>(a2, 0xFF0) = 0x0;
    At<u32>(a2, 0x18F8) = 0x0;
    At<u32>(a2, 0x1910) = 0x0;
    At<u32>(a2, 0x1918) = 0x0;
    At<u32>(a2, 0x1B60) = 0x0;
    At<u64>(a2, 0xDE0) = t290;
   }
   m318 = v10;
  }
  m346 = m318;
 }
 tail8:;
 f64 v171 = At<f64>(a2, 0xDF0);
 f64 v172 = At<f64>(a2, 0xEE8);
 f64 t291 = v171 - v172;
 f64 v173 = At<f64>(a2, 0xDF8);
 f64 v174 = At<f64>(a2, 0xEF0);
 f64 v175 = At<f64>(a2, 0xE00);
 f64 v176 = At<f64>(a2, 0xE18);
 f64 t292 = v176 - v172;
 f64 t293 = v173 - v174;
 f64 v177 = At<f64>(a2, 0xEF8);
 f32 t294 = (f32)t291;
 f64 t295 = v175 - v177;
 f64 t296 = (f64)t294;
 f32 t297 = (f32)t293;
 f32 t298 = (f32)t295;
 f64 t299 = __builtin_fabs(t292 - t296);
 f64 t300 = (f64)t297;
 f64 t301 = (f64)t298;
 if (!(t299 < 2.220446049250313e-16)) {
  goto tail9;
 }
 {
  f64 v178 = At<f64>(a2, 0xE20);
  f64 t302 = v178 - v174;
  f64 v179 = At<f64>(a2, 0xE28);
  f64 t303 = v179 - v177;
  f64 t304 = __builtin_fabs(t302 - t300);
  f64 t305 = __builtin_fabs(t303 - t301);
  if (!((t304 < 2.220446049250313e-16) ? t305 < 2.220446049250313e-16 : 0)) {
   goto tail9;
  }
  goto tail10;
 }
 tail9:;
 {
  f64 t306 = v172 + t296;
  f64 t307 = v174 + t300;
  u64 v180 = At<u64>(a2, 0xDE0);
  f64 t308 = v177 + t301;
  u64 t309 = (u64)(v180 | 0x8ull);
  At<f64>(a2, 0xE18) = t306;
  At<f64>(a2, 0xE20) = t307;
  At<f64>(a2, 0xE28) = t308;
  At<u64>(a2, 0xDE0) = t309;
 }
 tail10:;
 f32 v181 = At<f32>(frame, 0x4C);
 f32 v182 = At<f32>(frame, 0x50);
 f64 t310 = (f64)v181;
 f64 t311 = (f64)v182;
 f32 v183 = At<f32>(frame, 0x54);
 f64 t312 = __builtin_fabs(t291 - t310);
 f64 t313 = (f64)v183;
 f64 m366;
 f64 m372;
 f64 m367;
 f64 m373;
 f64 m368;
 f64 m374;
 if (!(t312 < 2.220446049250313e-16)) {
  m366 = t295;
  m367 = t293;
  m368 = t312;
  goto tail11;
 }
 {
  f64 t314 = __builtin_fabs(t293 - t311);
  if (!(t314 < 2.220446049250313e-16)) {
   m366 = t295;
   m367 = t314;
   m368 = 2.220446049250313e-16;
   goto tail11;
  }
  f64 t315 = __builtin_fabs(t295 - t313);
  if (!(t315 < 2.220446049250313e-16)) {
   m366 = t315;
   m367 = 2.220446049250313e-16;
   m368 = 2.220446049250313e-16;
   goto tail11;
  }
  m372 = t315;
  m373 = 2.220446049250313e-16;
  m374 = 2.220446049250313e-16;
  goto tail13;
 }
 tail11:;
 {
  f64 t316 = v172 + t310;
  f64 t317 = v174 + t311;
  u64 v184 = At<u64>(a2, 0xDE0);
  f64 t318 = v177 + t313;
  u64 t319 = (u64)(v184 | 0x2ull);
  At<f64>(a2, 0xDF0) = t316;
  At<f64>(a2, 0xDF8) = t317;
  At<f64>(a2, 0xE00) = t318;
  At<u64>(a2, 0xDE0) = t319;
  m372 = m366;
  m373 = m367;
  m374 = m368;
 }
 tail13:;
 f32 v185 = At<f32>(a2, 0xE34);
 f32 v186 = At<f32>(a2, 0xE0C);
 f32 t320 = __builtin_fabsf(v185 - v186);
 if (!(t320 < 1.1920928955078125e-07f)) {
  goto tail14;
 }
 {
  f32 v187 = At<f32>(a2, 0xE38);
  f32 v188 = At<f32>(a2, 0xE10);
  f32 t321 = __builtin_fabsf(v187 - v188);
  if (!(t321 < 1.1920928955078125e-07f)) {
   goto tail14;
  }
  f32 v189 = At<f32>(a2, 0xE3C);
  f32 v190 = At<f32>(a2, 0xE14);
  f32 t322 = __builtin_fabsf(v189 - v190);
  if (!(t322 < 1.1920928955078125e-07f)) {
   goto tail14;
  }
  f32 v191 = At<f32>(a2, 0xE30);
  f32 v192 = At<f32>(a2, 0xE08);
  f32 t323 = __builtin_fabsf(v191 - v192);
  if (!(t323 < 1.1920928955078125e-07f)) {
   goto tail14;
  }
  goto tail17;
 }
 tail14:;
 {
  u64 v193 = At<u64>(a2, 0xE08);
  u64 v194 = At<u64>(a2, 0xE10);
  At<u64>(a2, 0xE30) = v193;
  At<u64>(a2, 0xE38) = v194;
  u64 v195 = At<u64>(a2, 0xDE0);
  u64 t324 = (u64)(v195 | 0x10ull);
  At<u64>(a2, 0xDE0) = t324;
 }
 tail17:;
 f32 v196 = At<f32>(frame, 0x5C);
 f32 t325 = __builtin_fabsf(v186 - v196);
 if (!(t325 < 1.1920928955078125e-07f)) {
  goto tail18;
 }
 {
  f32 v197 = At<f32>(a2, 0xE10);
  f32 v198 = At<f32>(frame, 0x60);
  f32 t326 = __builtin_fabsf(v197 - v198);
  if (!(t326 < 1.1920928955078125e-07f)) {
   goto tail18;
  }
  f32 v199 = At<f32>(a2, 0xE14);
  f32 v200 = At<f32>(frame, 0x64);
  f32 t327 = __builtin_fabsf(v199 - v200);
  if (!(t327 < 1.1920928955078125e-07f)) {
   goto tail18;
  }
  f32 v201 = At<f32>(a2, 0xE08);
  f32 v202 = At<f32>(frame, 0x58);
  f32 t328 = __builtin_fabsf(v201 - v202);
  if (!(t328 < 1.1920928955078125e-07f)) {
   goto tail18;
  }
  goto tail21;
 }
 tail18:;
 {
  u64 v203 = At<u64>(frame, 0x58);
  u64 v204 = At<u64>(frame, 0x60);
  At<u64>(a2, 0xE08) = v203;
  At<u64>(a2, 0xE10) = v204;
  u64 v205 = At<u64>(a2, 0xDE0);
  u64 t329 = (u64)(v205 | 0x4ull);
  At<u64>(a2, 0xDE0) = t329;
 }
 tail21:;
 f32 v206 = At<f32>(a2, 0xE40);
 f32 v207 = At<f32>(a2, 0xE4C);
 f32 t330 = __builtin_fabsf(v206 - v207);
 f32 m387;
 f32 m389;
 if (!(t330 < m346)) {
  m387 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
  goto tail22;
 }
 {
  f32 v208 = At<f32>(a2, 0xE44);
  f32 v209 = At<f32>(a2, 0xE50);
  f32 t331 = __builtin_fabsf(v208 - v209);
  if (!(t331 < m346)) {
   m387 = v209;
   goto tail22;
  }
  f32 v210 = At<f32>(a2, 0xE48);
  f32 v211 = At<f32>(a2, 0xE54);
  f32 t332 = __builtin_fabsf(v210 - v211);
  if (!(t332 < m346)) {
   m387 = v211;
   goto tail22;
  }
  m389 = v211;
  goto tail24;
 }
 tail22:;
 {
  u64 v212 = At<u64>(a2, 0xE4C);
  At<u64>(a2, 0xE40) = v212;
  u32 v213 = At<u32>(a2, 0xE54);
  At<u32>(a2, 0xE48) = v213;
  u64 v214 = At<u64>(a2, 0xDE0);
  u64 t333 = (u64)(v214 | 0x20ull);
  At<u64>(a2, 0xDE0) = t333;
  m389 = m387;
 }
 tail24:;
 f32 v215 = At<f32>(frame, 0x68);
 f32 t334 = __builtin_fabsf(v207 - v215);
 if (!(t334 < 1.1920928955078125e-07f)) {
  goto tail25;
 }
 {
  f32 v216 = At<f32>(a2, 0xE50);
  f32 v217 = At<f32>(frame, 0x6C);
  f32 t335 = __builtin_fabsf(v216 - v217);
  if (!(t335 < 1.1920928955078125e-07f)) {
   goto tail25;
  }
  f32 v218 = At<f32>(a2, 0xE54);
  f32 v219 = At<f32>(frame, 0x70);
  f32 t336 = __builtin_fabsf(v218 - v219);
  if (!(t336 < 1.1920928955078125e-07f)) {
   goto tail25;
  }
  goto tail27;
 }
 tail25:;
 {
  u64 v220 = At<u64>(frame, 0x68);
  u32 v221 = At<u32>(frame, 0x70);
  At<u64>(a2, 0xE4C) = v220;
  At<u32>(a2, 0xE54) = v221;
  u64 v222 = At<u64>(a2, 0xDE0);
  u64 t337 = (u64)(v222 | 0x40ull);
  At<u64>(a2, 0xDE0) = t337;
 }
 tail27:;
 f32 v223 = At<f32>(a2, 0xE58);
 f32 v224 = At<f32>(frame, 0x74);
 f32 t338 = __builtin_fabsf(v223 - v224);
 if (!(t338 < 1.1920928955078125e-07f)) {
  goto tail28;
 }
 {
  f32 v225 = At<f32>(a2, 0xE5C);
  f32 v226 = At<f32>(frame, 0x78);
  f32 t339 = __builtin_fabsf(v225 - v226);
  if (!(t339 < 1.1920928955078125e-07f)) {
   goto tail28;
  }
  f32 v227 = At<f32>(a2, 0xE60);
  f32 v228 = At<f32>(frame, 0x7C);
  f32 t340 = __builtin_fabsf(v227 - v228);
  if (!(t340 < 1.1920928955078125e-07f)) {
   goto tail28;
  }
  goto tail30;
 }
 tail28:;
 {
  u64 v229 = At<u64>(frame, 0x74);
  u32 v230 = At<u32>(frame, 0x7C);
  At<u64>(a2, 0xE58) = v229;
  At<u32>(a2, 0xE60) = v230;
  u64 v231 = At<u64>(a2, 0xDE0);
  u64 t341 = (u64)(v231 | 0x80ull);
  At<u64>(a2, 0xDE0) = t341;
 }
 tail30:;
 u64 v232 = At<u64>((void*)v0, 0x0);
 f32 v233 = At<f32>(a1, 0x0);
 u64 v234 = At<u64>((void*)v232, 0x18);
 ((void (*)(u64, void*, void*, f32, f32, f32, f64, f64, f64, f64, f64))v234)(v0, a1, (u8*)a2 + 0xDD8, v233, 1.1920928955078125e-07f, m389, m372, m373, m374, t311, t310);
}
