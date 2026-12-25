// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013C33C4[] __asm__("g_71013C33C4");
extern u64 G_71018238F8 __asm__("g_71018238F8");
extern ENGINE_API u8 G_710182FB28[] __asm__("g_710182FB28");
u64 Fn_7100B5E960(u64, u64, u64) __asm__("Fn_7100B5E960");
void Fn_7100B5E964(void*) __asm__("Fn_7100B5E964");
void Fn_7100B5E9A4(void*) __asm__("Fn_7100B5E9A4");

struct ObjB5E220 {
 u8 mData[1];
};

u32 InitB5E220(ObjB5E220* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5, f32 f0);

// 0x7100B5E220
u32 InitB5E220(ObjB5E220* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5, f32 f0) {
 alignas(16) u8 frame[0x100];
 u64 v0 = (u64)(s32)At<u32>(a4, 0x4);
 u64 v1 = At<u64>(a3, 0x8);
 u64 v2 = At<u64>(a3, 0x10);
 u32 t0 = (u32)((u32)a1 & 0xFFFFu);
 At<u32>(frame, 0x14) = (u32)a1;
 At<u64>(frame, 0x18) = v1;
 At<u64>(frame, 0x20) = v2;
 u64 t1 = (u64)(v0 >> 6);
 u64 t2 = (u64)&((u64*)((frame + 0x18)))[t1];
 u64 v3 = At<u64>((void*)t2, 0x0);
 u64 t3 = (u64)(0x1ull << (v0 & 63));
 u64 m217;
 if ((u64)(v3 & t3) == 0) {
  m217 = (u64)(u64)self;
  goto tail0;
 }
 {
  u32 v4 = (u32)At<u16>(a3, 0x1C);
  At<void*>(frame, 0x8) = self;
  u64 m93;
  if (v4 == 0) {
   m93 = (u64)(u64)self;
   goto tail1;
  }
  {
   u64 t4 = (u64)(t1 << 3);
   f32 l0 = f0;
   u64 l1 = (u64)(u64)self;
   u64 l2 = t4;
   u64 l3 = 0x0;
   u64 l4 = (u64)v4;
   for (;;) {
    u64 t5 = (u64)((u64)((u64)a3 + 0x160) + l2);
    u64 t6 = (u64)(t5 - 0x140ull);
    u64 v5 = At<u64>((void*)t6, 0x0);
    u64 m71;
    u64 m69;
    if ((u64)(v5 & t3) == 0) {
     m71 = l4;
     m69 = l1;
     goto tail2;
    } else {
     u64 t7 = (u64)&((u64*)((u8*)a3 + 0x160))[l3];
     u64 v6 = At<u64>((void*)t7, 0x0);
     u64 v7 = At<u64>((void*)v6, 0x0);
     u64 v8 = At<u64>((void*)v7, 0x20);
     u64 r0 = ((u64 (*)(u64, u64))v8)(v6, (u64)(u32)v0);
     if (r0 != 0) {
      u64 v9 = At<u64>((void*)r0, 0x10);
      u32 v10 = (u32)At<u8>(a3, 0x1A);
      u64 v11 = At<u64>(frame, 0x8);
      u32 v12 = At<u32>((void*)v9, 0x28);
      u32 m0;
      if (((v10 >> 2) & 1) != 0) {
       u32 v13 = At<u32>((void*)v9, 0x1D8);
       u32 t8 = (u32)(v12 & ~ v13);
       m0 = t8;
      } else {
       m0 = v12;
      }
      u32 v14 = At<u32>((void*)r0, 0x20);
      u32 t9 = (u32)(v14 & m0);
      u32 v15 = (u32)At<u16>((void*)r0, 0x24);
      u32 v16 = At<u32>((void*)r0, 0x28);
      u64 v17 = At<u64>((void*)v11, 0x0);
      u64 v18 = At<u64>(a5, 0x0);
      u32 t10 = (u32)(v15 | (v16 << 16));
      At<u32>(frame, 0x20) = t9;
      At<u32>(frame, 0x24) = t10;
      u32 v19 = At<u32>((void*)v9, 0x20);
      u32 v20 = At<u32>((void*)v9, 0x24);
      At<u32>(frame, 0x18) = v20;
      At<u32>(frame, 0x1C) = v19;
      u64 v21 = At<u64>((void*)v17, 0x0);
      u64 v22 = At<u64>((void*)v21, 0x30);
      ((void (*)(u64, u64, u64))v22)(v17, v18, v9);
      u64 v23 = At<u64>(a5, 0x0);
      u64 v24 = At<u64>((void*)v11, 0x0);
      u64 v25 = At<u64>((void*)v24, 0x0);
      u64 v26 = At<u64>((void*)v25, 0x30);
      ((void (*)(u64, void*, void*))v26)(v24, (u8*)v23 + 0x2, (u8*)v9 + 0x10);
      u64 v27 = At<u64>(a5, 0x0);
      u64 v28 = At<u64>((void*)v11, 0x0);
      u64 v29 = At<u64>((void*)v28, 0x0);
      u64 v30 = At<u64>((void*)v29, 0x38);
      ((void (*)(u64, void*, void*))v30)(v28, (u8*)v27 + 0x4, (frame + 0x18));
      u32 t11 = (u32)(t0 - 0x1u);
      if (!(t11 > 0x1u)) {
       u64 v31 = At<u64>(a5, 0x0);
       u64 v32 = At<u64>((void*)r0, 0x10);
       u64 v33 = At<u64>((void*)v32, 0x30);
       u64 m2;
       if (v33 == 0) {
        u64 v34 = At<u64>(G_710182FB28, 0);
        u64 v35 = At<u64>((void*)v34, 0x100);
        m2 = v35;
       } else {
        m2 = v33;
       }
       u64 v36 = At<u64>((void*)v11, 0x0);
       u64 v37 = At<u64>((void*)v36, 0x0);
       u64 v38 = At<u64>((void*)v37, 0x40);
       ((void (*)(u64, void*, u64))v38)(v36, (u8*)v31 + 0x6, m2);
      }
      u64 v39 = At<u64>(a5, 0x0);
      u32 v40 = At<u32>((void*)v9, 0x1E0);
      u64 m11;
      u64 m12;
      u32 m13;
      if (v40 == 0) {
       u64 v41 = At<u64>((void*)v11, 0x0);
       At<u8>(frame, 0x9C) = 0xFF;
       m11 = v41;
       m12 = (u64)(u64)(frame + 0x9C);
       m13 = 0x1;
      } else {
       u64 v42 = At<u64>((void*)v11, 0x0);
       u32 t12 = (u32)(v40 + (v40 << 2));
       u64 v43 = At<u64>((void*)v9, 0x1E8);
       u32 t13 = (u32)(t12 << 4);
       m11 = v42;
       m12 = v43;
       m13 = t13;
      }
      u64 v44 = At<u64>((void*)m11, 0x0);
      u64 v45 = At<u64>((void*)v44, 0x80);
      ((void (*)(u64, void*, u64, u64, u64))v45)(m11, (u8*)v39 + 0xA, 0x0, m12, (u64)m13);
      u32 v46 = At<u32>(frame, 0x14);
      u32 t14 = (u32)(v46 & 0xFFFFu);
      if (t14 == 0x2u) {
       u64 v47 = At<u64>(a5, 0x0);
       u64 v48 = At<u64>((void*)r0, 0x10);
       u64 v49 = At<u64>((void*)v48, 0x40);
       u64 m15;
       if (v49 == 0) {
        u64 v50 = At<u64>(G_710182FB28, 0);
        u64 v51 = At<u64>((void*)v50, 0x100);
        m15 = v51;
       } else {
        m15 = v49;
       }
       u64 v52 = At<u64>((void*)v11, 0x0);
       u64 v53 = At<u64>((void*)v52, 0x0);
       u64 v54 = At<u64>((void*)v53, 0x40);
       ((void (*)(u64, void*, u64))v54)(v52, (u8*)v47 + 0x8, m15);
       u64 v55 = At<u64>(a5, 0x0);
       u32 v56 = At<u32>((void*)v9, 0x1F0);
       u64 m17;
       u64 m18;
       u32 m19;
       if (v56 == 0) {
        u64 v57 = At<u64>((void*)v11, 0x0);
        At<u8>(frame, 0x9C) = 0xFF;
        m17 = v57;
        m18 = (u64)(u64)(frame + 0x9C);
        m19 = 0x1;
       } else {
        u64 v58 = At<u64>((void*)v11, 0x0);
        u32 t15 = (u32)(v56 + (v56 << 2));
        u64 v59 = At<u64>((void*)v9, 0x1F8);
        u32 t16 = (u32)(t15 << 4);
        m17 = v58;
        m18 = v59;
        m19 = t16;
       }
       u64 v60 = At<u64>((void*)m17, 0x0);
       u64 v61 = At<u64>((void*)v60, 0x80);
       ((void (*)(u64, void*, u64, u64, u64))v61)(m17, (u8*)v55 + 0xC, 0x0, m18, (u64)m19);
       u64 v62 = At<u64>(a5, 0x0);
       u32 v63 = At<u32>((void*)v9, 0x200);
       u64 m21;
       u64 m22;
       u32 m23;
       if (v63 == 0) {
        u64 v64 = At<u64>((void*)v11, 0x0);
        At<u8>(frame, 0x9C) = 0xFF;
        m21 = v64;
        m22 = (u64)(u64)(frame + 0x9C);
        m23 = 0x1;
       } else {
        u64 v65 = At<u64>((void*)v11, 0x0);
        u32 t17 = (u32)(v63 << 7);
        u32 t18 = (u32)(t17 - (v63 << 4));
        u64 v66 = At<u64>((void*)v9, 0x208);
        m21 = v65;
        m22 = v66;
        m23 = t18;
       }
       u64 v67 = At<u64>((void*)m21, 0x0);
       u64 v68 = At<u64>((void*)v67, 0x80);
       Pair2 p8 = ((Pair2 (*)(u64, void*, u64, u64, u64))v68)(m21, (u8*)v62 + 0xE, 0x0, m22, (u64)m23);
       u64 r8 = p8.x;
       u64 y8 = p8.y;
       u64 v69 = At<u64>(a5, 0x0);
       u32 v70 = (u32)(s16)At<u16>((void*)v69, 0x10);
       u64 m46;
       if ((u32)(v70 + 0x1u) != 0) {
        u64 v71 = At<u64>((void*)v9, 0x220);
        u64 m39;
        if (v71 == 0) {
         u64 v72 = At<u64>(G_710182FB28, 0);
         u64 r9 = Fn_7100B5E960(v72, y8, v71);
         u64 v73 = At<u64>(frame, 0x8);
         u64 v74 = At<u64>((void*)r9, 0x0);
         u64 v75 = At<u64>((void*)v73, 0x0);
         u64 v76 = At<u64>((void*)v75, 0x0);
         u64 v77 = At<u64>((void*)v76, 0x40);
         ((void (*)(u64, void*, u64))v77)(v75, (u8*)v69 + 0x10, v74);
         m39 = v73;
        } else {
         u64 v78 = At<u64>(frame, 0x8);
         u64 v79 = At<u64>((void*)v9, 0x230);
         u64 v80 = At<u64>((void*)v78, 0x0);
         u64 v81 = At<u64>((void*)v80, 0x0);
         u64 m32;
         if (v79 == 0) {
          u64 v82 = At<u64>((void*)v81, 0x40);
          ((void (*)(u64, void*, u64, u64))v82)(v80, (u8*)v69 + 0x10, v71, v79);
          u64 v83 = At<u64>(frame, 0x8);
          m32 = v83;
         } else {
          u64 v84 = At<u64>((void*)v81, 0x48);
          ((void (*)(u64, void*, u64, u64))v84)(v80, (u8*)v69 + 0x10, v71, v79);
          u64 v85 = At<u64>(frame, 0x8);
          m32 = v85;
         }
         m39 = m32;
        }
        m46 = m39;
       } else {
        m46 = v11;
       }
       u64 v86 = At<u64>(a5, 0x0);
       u32 v87 = At<u32>((void*)v9, 0x240);
       u64 m48;
       u64 m49;
       u32 m50;
       if (v87 == 0) {
        u64 v88 = At<u64>((void*)m46, 0x0);
        At<u8>(frame, 0x9C) = 0xFF;
        m48 = v88;
        m49 = (u64)(u64)(frame + 0x9C);
        m50 = 0x1;
       } else {
        u64 v89 = At<u64>((void*)m46, 0x0);
        u32 t19 = (u32)(v87 + (v87 << 2));
        u64 v90 = At<u64>((void*)v9, 0x248);
        u32 t20 = (u32)(t19 << 4);
        m48 = v89;
        m49 = v90;
        m50 = t20;
       }
       u64 v91 = At<u64>((void*)m48, 0x0);
       u64 v92 = At<u64>((void*)v91, 0x80);
       ((void (*)(u64, void*, u64, u64, u64))v92)(m48, (u8*)v86 + 0x12, 0x0, m49, (u64)m50);
       u64 v93 = At<u64>(a5, 0x0);
       u32 v94 = At<u32>((void*)v9, 0x250);
       u64 m52;
       u64 m53;
       u32 m54;
       if (v94 != 0) {
        u64 v95 = At<u64>((void*)m46, 0x0);
        u32 t21 = (u32)(v94 << 7);
        u64 v96 = At<u64>((void*)v9, 0x258);
        m52 = v95;
        m53 = v96;
        m54 = t21;
       } else {
        u64 v97 = At<u64>((void*)m46, 0x0);
        At<u8>(frame, 0x9C) = 0xFF;
        m52 = v97;
        m53 = (u64)(u64)(frame + 0x9C);
        m54 = 0x1;
       }
       u64 v98 = At<u64>((void*)m52, 0x0);
       u64 v99 = At<u64>((void*)v98, 0x80);
       Pair2 p14 = ((Pair2 (*)(u64, void*, u64, u64, u64))v99)(m52, (u8*)v93 + 0x14, 0x0, m53, (u64)m54);
       u64 r14 = p14.x;
       u64 y14 = p14.y;
       u64 v100 = At<u64>(a5, 0x0);
       u32 v101 = (u32)(s16)At<u16>((void*)v100, 0x16);
       if ((u32)(v101 + 0x1u) == 0) {
        break;
       } else {
        u64 v102 = At<u64>((void*)v9, 0x270);
        u64 m64;
        u64 m60;
        u64 m62;
        u64 m63;
        if (v102 == 0) {
         u64 v103 = At<u64>(G_710182FB28, 0);
         u64 r15 = Fn_7100B5E960(v103, y14, v102);
         u64 v104 = At<u64>(frame, 0x8);
         u64 v105 = At<u64>((void*)r15, 0x0);
         u64 v106 = At<u64>((void*)v104, 0x0);
         u64 v107 = At<u64>((void*)v106, 0x0);
         m64 = v107;
         m60 = v106;
         m62 = v105;
         m63 = 0x0;
         goto tail3;
        } else {
         u64 v108 = At<u64>(frame, 0x8);
         u64 v109 = At<u64>((void*)v9, 0x280);
         u64 v110 = At<u64>((void*)v108, 0x0);
         u64 v111 = At<u64>((void*)v110, 0x0);
         if (v109 == 0) {
          m64 = v111;
          m60 = v110;
          m62 = v102;
          m63 = v109;
          goto tail3;
         } else {
          u64 v112 = At<u64>((void*)v111, 0x48);
          ((void (*)(u64, void*, u64, u64))v112)(v110, (u8*)v100 + 0x16, v102, v109);
          break;
         }
        }
        tail3:;
        {
         u64 v113 = At<u64>((void*)m64, 0x40);
         ((void (*)(u64, void*, u64, u64))v113)(m60, (u8*)v100 + 0x16, m62, m63);
         break;
        }
       }
      } else {
       break;
      }
     } else {
      u32 v114 = (u32)At<u16>(a3, 0x1C);
      m71 = (u64)v114;
      m69 = r0;
      goto tail2;
     }
    }
    tail2:;
    {
     if ((u64)((u64)l3 + 0x1) >= (u64)(u32)(u32)m71) {
      m93 = m69;
      goto tail1;
     } else {
      u64 nl1 = m69;
      u64 nl2 = (u64)((u64)l2 + 0x10);
      u64 nl3 = (u64)((u64)l3 + 0x1);
      u64 nl4 = m71;
      l1 = nl1;
      l2 = nl2;
      l3 = nl3;
      l4 = nl4;
      continue;
     }
    }
   }
   goto tail6;
  }
  tail1:;
  {
   u32 v115 = (u32)At<u16>(a3, 0x1E);
   u64 v116 = At<u64>(frame, 0x8);
   if (!(v115 != 0)) {
    m217 = v116;
    goto tail0;
   }
   u64 t22 = (u64)((u64)(u64)a3 + (t1 << 3));
   At<void*>(frame, 0x0) = (u8*)a3 + 0x160;
   u64 l5 = m93;
   u64 l6 = 0x13;
   u64 l7 = 0x0;
   u64 l8 = (u64)v115;
   for (;;) {
    u64 t23 = (u64)&((Stride<16>*)(t22))[(u64)(u32)(u32)l6];
    u64 v117 = At<u64>((void*)t23, 0x20);
    u64 m177;
    u64 m175;
    if ((u64)(v117 & t3) == 0) {
     m177 = l8;
     m175 = l5;
     goto tail8;
    } else {
     u64 v118 = At<u64>(frame, 0x0);
     u64 t24 = (u64)(l6 & 0xFFFFFFFFull);
     u64 t25 = (u64)&((u64*)((u8*)v118))[t24];
     u64 v119 = At<u64>((void*)t25, 0x0);
     u64 v120 = At<u64>((void*)v119, 0x0);
     u64 v121 = At<u64>((void*)v120, 0x20);
     u64 r18 = ((u64 (*)(u64, u64))v121)(v119, (u64)(u32)v0);
     if (r18 != 0) {
      u64 v122 = At<u64>((void*)r18, 0x10);
      u32 v123 = (u32)At<u8>(a3, 0x1A);
      u64 v124 = At<u64>(frame, 0x8);
      u32 v125 = At<u32>((void*)v122, 0x28);
      u32 m106;
      if (((v123 >> 2) & 1) != 0) {
       u32 v126 = At<u32>((void*)v122, 0x1D8);
       u32 t26 = (u32)(v125 & ~ v126);
       m106 = t26;
      } else {
       m106 = v125;
      }
      u32 v127 = At<u32>((void*)r18, 0x20);
      u32 t27 = (u32)(v127 & m106);
      u32 v128 = (u32)At<u16>((void*)r18, 0x24);
      u32 v129 = At<u32>((void*)r18, 0x28);
      u64 v130 = At<u64>((void*)v124, 0x0);
      u64 v131 = At<u64>(a5, 0x0);
      u32 t28 = (u32)(v128 | (v129 << 16));
      At<u32>(frame, 0x20) = t27;
      At<u32>(frame, 0x24) = t28;
      u32 v132 = At<u32>((void*)v122, 0x20);
      u32 v133 = At<u32>((void*)v122, 0x24);
      At<u32>(frame, 0x18) = v133;
      At<u32>(frame, 0x1C) = v132;
      u64 v134 = At<u64>((void*)v130, 0x0);
      u64 v135 = At<u64>((void*)v134, 0x30);
      ((void (*)(u64, u64, u64))v135)(v130, v131, v122);
      u64 v136 = At<u64>(a5, 0x0);
      u64 v137 = At<u64>((void*)v124, 0x0);
      u64 v138 = At<u64>((void*)v137, 0x0);
      u64 v139 = At<u64>((void*)v138, 0x30);
      ((void (*)(u64, void*, void*))v139)(v137, (u8*)v136 + 0x2, (u8*)v122 + 0x10);
      u64 v140 = At<u64>(a5, 0x0);
      u64 v141 = At<u64>((void*)v124, 0x0);
      u64 v142 = At<u64>((void*)v141, 0x0);
      u64 v143 = At<u64>((void*)v142, 0x38);
      ((void (*)(u64, void*, void*))v143)(v141, (u8*)v140 + 0x4, (frame + 0x18));
      u32 t29 = (u32)(t0 - 0x1u);
      if (!(t29 > 0x1u)) {
       u64 v144 = At<u64>(a5, 0x0);
       u64 v145 = At<u64>((void*)r18, 0x10);
       u64 v146 = At<u64>((void*)v145, 0x30);
       u64 m108;
       if (v146 == 0) {
        u64 v147 = At<u64>(G_710182FB28, 0);
        u64 v148 = At<u64>((void*)v147, 0x100);
        m108 = v148;
       } else {
        m108 = v146;
       }
       u64 v149 = At<u64>((void*)v124, 0x0);
       u64 v150 = At<u64>((void*)v149, 0x0);
       u64 v151 = At<u64>((void*)v150, 0x40);
       ((void (*)(u64, void*, u64))v151)(v149, (u8*)v144 + 0x6, m108);
      }
      u64 v152 = At<u64>(a5, 0x0);
      u32 v153 = At<u32>((void*)v122, 0x1E0);
      u64 m117;
      u64 m118;
      u32 m119;
      if (v153 == 0) {
       u64 v154 = At<u64>((void*)v124, 0x0);
       At<u8>(frame, 0x9C) = 0xFF;
       m117 = v154;
       m118 = (u64)(u64)(frame + 0x9C);
       m119 = 0x1;
      } else {
       u64 v155 = At<u64>((void*)v124, 0x0);
       u32 t30 = (u32)(v153 + (v153 << 2));
       u64 v156 = At<u64>((void*)v122, 0x1E8);
       u32 t31 = (u32)(t30 << 4);
       m117 = v155;
       m118 = v156;
       m119 = t31;
      }
      u64 v157 = At<u64>((void*)m117, 0x0);
      u64 v158 = At<u64>((void*)v157, 0x80);
      ((void (*)(u64, void*, u64, u64, u64))v158)(m117, (u8*)v152 + 0xA, 0x0, m118, (u64)m119);
      u32 v159 = At<u32>(frame, 0x14);
      u32 t32 = (u32)(v159 & 0xFFFFu);
      if (t32 == 0x2u) {
       u64 v160 = At<u64>(a5, 0x0);
       u64 v161 = At<u64>((void*)r18, 0x10);
       u64 v162 = At<u64>((void*)v161, 0x40);
       u64 m121;
       if (v162 == 0) {
        u64 v163 = At<u64>(G_710182FB28, 0);
        u64 v164 = At<u64>((void*)v163, 0x100);
        m121 = v164;
       } else {
        m121 = v162;
       }
       u64 v165 = At<u64>((void*)v124, 0x0);
       u64 v166 = At<u64>((void*)v165, 0x0);
       u64 v167 = At<u64>((void*)v166, 0x40);
       ((void (*)(u64, void*, u64))v167)(v165, (u8*)v160 + 0x8, m121);
       u64 v168 = At<u64>(a5, 0x0);
       u32 v169 = At<u32>((void*)v122, 0x1F0);
       u64 m123;
       u64 m124;
       u32 m125;
       if (v169 == 0) {
        u64 v170 = At<u64>((void*)v124, 0x0);
        At<u8>(frame, 0x9C) = 0xFF;
        m123 = v170;
        m124 = (u64)(u64)(frame + 0x9C);
        m125 = 0x1;
       } else {
        u64 v171 = At<u64>((void*)v124, 0x0);
        u32 t33 = (u32)(v169 + (v169 << 2));
        u64 v172 = At<u64>((void*)v122, 0x1F8);
        u32 t34 = (u32)(t33 << 4);
        m123 = v171;
        m124 = v172;
        m125 = t34;
       }
       u64 v173 = At<u64>((void*)m123, 0x0);
       u64 v174 = At<u64>((void*)v173, 0x80);
       ((void (*)(u64, void*, u64, u64, u64))v174)(m123, (u8*)v168 + 0xC, 0x0, m124, (u64)m125);
       u64 v175 = At<u64>(a5, 0x0);
       u32 v176 = At<u32>((void*)v122, 0x200);
       u64 m127;
       u64 m128;
       u32 m129;
       if (v176 == 0) {
        u64 v177 = At<u64>((void*)v124, 0x0);
        At<u8>(frame, 0x9C) = 0xFF;
        m127 = v177;
        m128 = (u64)(u64)(frame + 0x9C);
        m129 = 0x1;
       } else {
        u64 v178 = At<u64>((void*)v124, 0x0);
        u32 t35 = (u32)(v176 << 7);
        u32 t36 = (u32)(t35 - (v176 << 4));
        u64 v179 = At<u64>((void*)v122, 0x208);
        m127 = v178;
        m128 = v179;
        m129 = t36;
       }
       u64 v180 = At<u64>((void*)m127, 0x0);
       u64 v181 = At<u64>((void*)v180, 0x80);
       Pair2 p26 = ((Pair2 (*)(u64, void*, u64, u64, u64))v181)(m127, (u8*)v175 + 0xE, 0x0, m128, (u64)m129);
       u64 r26 = p26.x;
       u64 y26 = p26.y;
       u64 v182 = At<u64>(a5, 0x0);
       u32 v183 = (u32)(s16)At<u16>((void*)v182, 0x10);
       u64 m152;
       if ((u32)(v183 + 0x1u) != 0) {
        u64 v184 = At<u64>((void*)v122, 0x220);
        u64 m145;
        if (v184 == 0) {
         u64 v185 = At<u64>(G_710182FB28, 0);
         u64 r27 = Fn_7100B5E960(v185, y26, v184);
         u64 v186 = At<u64>(frame, 0x8);
         u64 v187 = At<u64>((void*)r27, 0x0);
         u64 v188 = At<u64>((void*)v186, 0x0);
         u64 v189 = At<u64>((void*)v188, 0x0);
         u64 v190 = At<u64>((void*)v189, 0x40);
         ((void (*)(u64, void*, u64))v190)(v188, (u8*)v182 + 0x10, v187);
         m145 = v186;
        } else {
         u64 v191 = At<u64>(frame, 0x8);
         u64 v192 = At<u64>((void*)v122, 0x230);
         u64 v193 = At<u64>((void*)v191, 0x0);
         u64 v194 = At<u64>((void*)v193, 0x0);
         u64 m138;
         if (v192 == 0) {
          u64 v195 = At<u64>((void*)v194, 0x40);
          ((void (*)(u64, void*, u64, u64))v195)(v193, (u8*)v182 + 0x10, v184, v192);
          u64 v196 = At<u64>(frame, 0x8);
          m138 = v196;
         } else {
          u64 v197 = At<u64>((void*)v194, 0x48);
          ((void (*)(u64, void*, u64, u64))v197)(v193, (u8*)v182 + 0x10, v184, v192);
          u64 v198 = At<u64>(frame, 0x8);
          m138 = v198;
         }
         m145 = m138;
        }
        m152 = m145;
       } else {
        m152 = v124;
       }
       u64 v199 = At<u64>(a5, 0x0);
       u32 v200 = At<u32>((void*)v122, 0x240);
       u64 m154;
       u64 m155;
       u32 m156;
       if (v200 == 0) {
        u64 v201 = At<u64>((void*)m152, 0x0);
        At<u8>(frame, 0x9C) = 0xFF;
        m154 = v201;
        m155 = (u64)(u64)(frame + 0x9C);
        m156 = 0x1;
       } else {
        u64 v202 = At<u64>((void*)m152, 0x0);
        u32 t37 = (u32)(v200 + (v200 << 2));
        u64 v203 = At<u64>((void*)v122, 0x248);
        u32 t38 = (u32)(t37 << 4);
        m154 = v202;
        m155 = v203;
        m156 = t38;
       }
       u64 v204 = At<u64>((void*)m154, 0x0);
       u64 v205 = At<u64>((void*)v204, 0x80);
       ((void (*)(u64, void*, u64, u64, u64))v205)(m154, (u8*)v199 + 0x12, 0x0, m155, (u64)m156);
       u64 v206 = At<u64>(a5, 0x0);
       u32 v207 = At<u32>((void*)v122, 0x250);
       u64 m158;
       u64 m159;
       u32 m160;
       if (v207 != 0) {
        u64 v208 = At<u64>((void*)m152, 0x0);
        u32 t39 = (u32)(v207 << 7);
        u64 v209 = At<u64>((void*)v122, 0x258);
        m158 = v208;
        m159 = v209;
        m160 = t39;
       } else {
        u64 v210 = At<u64>((void*)m152, 0x0);
        At<u8>(frame, 0x9C) = 0xFF;
        m158 = v210;
        m159 = (u64)(u64)(frame + 0x9C);
        m160 = 0x1;
       }
       u64 v211 = At<u64>((void*)m158, 0x0);
       u64 v212 = At<u64>((void*)v211, 0x80);
       Pair2 p32 = ((Pair2 (*)(u64, void*, u64, u64, u64))v212)(m158, (u8*)v206 + 0x14, 0x0, m159, (u64)m160);
       u64 r32 = p32.x;
       u64 y32 = p32.y;
       u64 v213 = At<u64>(a5, 0x0);
       u32 v214 = (u32)(s16)At<u16>((void*)v213, 0x16);
       if ((u32)(v214 + 0x1u) == 0) {
        break;
       } else {
        u64 v215 = At<u64>((void*)v122, 0x270);
        u64 m170;
        u64 m166;
        u64 m168;
        u64 m169;
        if (v215 == 0) {
         u64 v216 = At<u64>(G_710182FB28, 0);
         u64 r33 = Fn_7100B5E960(v216, y32, v215);
         u64 v217 = At<u64>(frame, 0x8);
         u64 v218 = At<u64>((void*)r33, 0x0);
         u64 v219 = At<u64>((void*)v217, 0x0);
         u64 v220 = At<u64>((void*)v219, 0x0);
         m170 = v220;
         m166 = v219;
         m168 = v218;
         m169 = 0x0;
         goto tail9;
        } else {
         u64 v221 = At<u64>(frame, 0x8);
         u64 v222 = At<u64>((void*)v122, 0x280);
         u64 v223 = At<u64>((void*)v221, 0x0);
         u64 v224 = At<u64>((void*)v223, 0x0);
         if (v222 == 0) {
          m170 = v224;
          m166 = v223;
          m168 = v215;
          m169 = v222;
          goto tail9;
         } else {
          u64 v225 = At<u64>((void*)v224, 0x48);
          ((void (*)(u64, void*, u64, u64))v225)(v223, (u8*)v213 + 0x16, v215, v222);
          break;
         }
        }
        tail9:;
        {
         u64 v226 = At<u64>((void*)m170, 0x40);
         ((void (*)(u64, void*, u64, u64))v226)(m166, (u8*)v213 + 0x16, m168, m169);
         break;
        }
       }
      } else {
       break;
      }
     } else {
      u32 v227 = (u32)At<u16>(a3, 0x1E);
      m177 = (u64)v227;
      m175 = r18;
      goto tail8;
     }
    }
    tail8:;
    {
     u64 v228 = At<u64>(frame, 0x8);
     if ((u64)((u64)l7 + 0x1) >= (u64)(u32)(u32)m177) {
      m217 = v228;
      goto tail0;
     } else {
      u64 nl5 = m175;
      u64 nl6 = (u64)((u64)l6 - 0x1);
      u64 nl7 = (u64)((u64)l7 + 0x1);
      u64 nl8 = m177;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      l8 = nl8;
      continue;
     }
    }
   }
  }
  tail6:;
  goto tail12;
 }
 tail0:;
 {
  u64 v229 = At<u64>((void*)m217, 0x0);
  u64 v230 = At<u64>(a5, 0x0);
  u64 v231 = At<u64>((void*)v229, 0x0);
  u64 v232 = At<u64>((void*)v231, 0x30);
  ((void (*)(u64, u64, void*))v232)(v229, v230, G_71013C33C4);
  u64 v233 = At<u64>(a5, 0x0);
  u64 v234 = At<u64>((void*)m217, 0x0);
  u64 v235 = At<u64>((void*)v234, 0x0);
  u64 v236 = At<u64>((void*)v235, 0x30);
  ((void (*)(u64, void*, void*))v236)(v234, (u8*)v233 + 0x2, G_71013C33C4);
  u64 v237 = At<u64>(a5, 0x0);
  u64 v238 = At<u64>((void*)m217, 0x0);
  u64 v239 = At<u64>((void*)v238, 0x0);
  u64 v240 = At<u64>((void*)v239, 0x38);
  ((void (*)(u64, void*, void*))v240)(v238, (u8*)v237 + 0x4, (G_71013C33C4 + 0x20));
  u32 t40 = (u32)(t0 - 0x1u);
  if (!(t40 > 0x1u)) {
   u64 v241 = At<u64>(a5, 0x0);
   u64 v242 = G_71018238F8;
   u64 v243 = At<u64>((void*)m217, 0x0);
   u64 v244 = At<u64>((void*)v242, 0x0);
   u64 v245 = At<u64>((void*)v244, 0x100);
   u64 v246 = At<u64>((void*)v243, 0x0);
   u64 v247 = At<u64>((void*)v246, 0x40);
   ((void (*)(u64, void*, u64))v247)(v243, (u8*)v241 + 0x6, v245);
  }
  u64 v248 = At<u64>(a5, 0x0);
  u64 v249 = At<u64>((void*)m217, 0x0);
  At<u64>(frame, 0x18) = 0x0;
  At<u64>(frame, 0x20) = 0x0;
  At<u64>(frame, 0x28) = 0x0;
  At<u64>(frame, 0x30) = 0x3F80000000000000;
  At<u64>(frame, 0x38) = 0x0;
  At<u64>(frame, 0x40) = 0x0;
  At<u64>(frame, 0x48) = 0x3F800000;
  At<u64>(frame, 0x50) = 0x49742400;
  At<u64>(frame, 0x58) = 0x3F8000003F800000;
  At<u64>(frame, 0x60) = 0x3F8000003F800000;
  u64 v250 = At<u64>((void*)v249, 0x0);
  u64 v251 = At<u64>((void*)v250, 0x80);
  ((void (*)(u64, void*, u64, void*, u64))v251)(v249, (u8*)v248 + 0xA, 0x0, (frame + 0x18), 0x50);
  u32 v252 = At<u32>(frame, 0x14);
  u32 t41 = (u32)(v252 & 0xFFFFu);
  if (!(t41 != 0x2u)) {
   u64 v253 = At<u64>(a5, 0x0);
   u64 v254 = G_71018238F8;
   u64 v255 = At<u64>((void*)m217, 0x0);
   u64 v256 = At<u64>((void*)v254, 0x0);
   u64 v257 = At<u64>((void*)v256, 0x100);
   u64 v258 = At<u64>((void*)v255, 0x0);
   u64 v259 = At<u64>((void*)v258, 0x40);
   ((void (*)(u64, void*, u64))v259)(v255, (u8*)v253 + 0x8, v257);
   u64 v260 = At<u64>(a5, 0x0);
   u64 v261 = At<u64>((void*)m217, 0x0);
   At<u64>(frame, 0x18) = 0x0;
   At<u64>(frame, 0x20) = 0x0;
   At<u64>(frame, 0x28) = 0x0;
   At<u64>(frame, 0x30) = 0x3F80000000000000;
   At<u64>(frame, 0x38) = 0x0;
   At<u64>(frame, 0x40) = 0x0;
   At<u64>(frame, 0x48) = 0x3F800000;
   At<u64>(frame, 0x50) = 0x49742400;
   At<u64>(frame, 0x58) = 0x3F8000003F800000;
   At<u64>(frame, 0x60) = 0x3F8000003F800000;
   u64 v262 = At<u64>((void*)v261, 0x0);
   u64 v263 = At<u64>((void*)v262, 0x80);
   ((void (*)(u64, void*, u64, void*, u64))v263)(v261, (u8*)v260 + 0xC, 0x0, (frame + 0x18), 0x50);
   u64 v264 = At<u64>(a5, 0x0);
   Fn_7100B5E964((frame + 0x18));
   u64 v265 = At<u64>((void*)m217, 0x0);
   u64 v266 = At<u64>((void*)v265, 0x0);
   u64 v267 = At<u64>((void*)v266, 0x80);
   ((void (*)(u64, void*, u64, void*, u64))v267)(v265, (u8*)v264 + 0xE, 0x0, (frame + 0x18), 0x70);
   u64 v268 = At<u64>(a5, 0x0);
   u32 v269 = (u32)(s16)At<u16>((void*)v268, 0x10);
   u64 m240;
   if ((u32)(v269 + 0x1u) == 0) {
    m240 = v268;
   } else {
    u64 v270 = At<u64>((void*)v254, 0x0);
    u64 r45 = Fn_7100B5E960(v270, 0x0, 0x0);
    u64 v271 = At<u64>((void*)r45, 0x0);
    u64 v272 = At<u64>((void*)m217, 0x0);
    u64 v273 = At<u64>((void*)v272, 0x0);
    u64 v274 = At<u64>((void*)v273, 0x40);
    ((void (*)(u64, void*, u64))v274)(v272, (u8*)v268 + 0x10, v271);
    u64 v275 = At<u64>(a5, 0x0);
    m240 = v275;
   }
   u64 v276 = At<u64>((void*)m217, 0x0);
   At<u64>(frame, 0x28) = 0x0;
   At<u64>(frame, 0x30) = 0x3F80000000000000;
   At<u64>(frame, 0x48) = 0x3F800000;
   At<u64>(frame, 0x50) = 0x49742400;
   At<u64>(frame, 0x18) = 0x0;
   At<u64>(frame, 0x20) = 0x0;
   At<u64>(frame, 0x38) = 0x0;
   At<u64>(frame, 0x40) = 0x0;
   At<u64>(frame, 0x58) = 0x3F8000003F800000;
   At<u64>(frame, 0x60) = 0x3F8000003F800000;
   u64 v277 = At<u64>((void*)v276, 0x0);
   u64 v278 = At<u64>((void*)v277, 0x80);
   ((void (*)(u64, void*, u64, void*, u64))v278)(v276, (u8*)m240 + 0x12, 0x0, (frame + 0x18), 0x50);
   u64 v279 = At<u64>(a5, 0x0);
   Fn_7100B5E9A4((frame + 0x18));
   u64 v280 = At<u64>((void*)m217, 0x0);
   u64 v281 = At<u64>((void*)v280, 0x0);
   u64 v282 = At<u64>((void*)v281, 0x80);
   ((void (*)(u64, void*, u64, void*, u64))v282)(v280, (u8*)v279 + 0x14, 0x0, (frame + 0x18), 0x80);
   u64 v283 = At<u64>(a5, 0x0);
   u32 v284 = (u32)(s16)At<u16>((void*)v283, 0x16);
   if (!((u32)(v284 + 0x1u) == 0)) {
    u64 v285 = At<u64>((void*)v254, 0x0);
    u64 r50 = Fn_7100B5E960(v285, 0x0, 0x0);
    u64 v286 = At<u64>((void*)r50, 0x0);
    u64 v287 = At<u64>((void*)m217, 0x0);
    u64 v288 = At<u64>((void*)v287, 0x0);
    u64 v289 = At<u64>((void*)v288, 0x40);
    ((void (*)(u64, void*, u64))v289)(v287, (u8*)v283 + 0x16, v286);
   }
  }
 }
 tail12:;
 return 0x1;
}
