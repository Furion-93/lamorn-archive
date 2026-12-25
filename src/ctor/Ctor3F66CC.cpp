// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_ARITY=0x71003F6C3C=3:0 (it reads no float argument) equiv
// (--no-step-in --seeds 24 --runs 800 --seconds 120 --variants 8) EQUAL, 98 % / 90 %; 18 of 24 mutants differ, 4 are not reached.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");
u64 Fn_71003F6C3C(void*, void*, u64) __asm__("Fn_71003F6C3C");
u64 Fn_71003F6E88(u64, void*, u64) __asm__("Fn_71003F6E88");
u64 Fn_71003F7030(void*, void*, u64, u64) __asm__("Fn_71003F7030");
u64 Fn_FlaggedU32Table_IsFlagged(u64, u64) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");
u64 Fn_GetInvalidId768600() __asm__("_Z18GetInvalidId768600v");

struct Obj3F66CC {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x8C6E8];
 u32 mUnk8C720;  // 0x8C720
 u8 mPad8C724[0x4];
 u64 mUnk8C728;  // 0x8C728
 u32 mUnk8C730;  // 0x8C730
 u8 mPad8C734[0x9C];
 u64 mUnk8C7D0;  // 0x8C7D0
 u8 mPad8C7D8[0x40];
 u64 mUnk8C818;  // 0x8C818
 u8 mPad8C820[0x28];
 u32 mUnk8C848;  // 0x8C848
 u8 mPad8C84C[0x4];
 u64 mUnk8C850;  // 0x8C850
};

u64 Fn_71003F66CC(Obj3F66CC* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71003F66CC");

// 0x71003F66CC
u64 Fn_71003F66CC(Obj3F66CC* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 // frame: entry sp - 0x80
 alignas(16) u8 frame[0x20];
 u64 v0 = At<u64>(a2, 0x38);
 At<u64>(frame, 0x18) = a4;
 At<u64>(frame, 0x10) = a3;
 void* m0;
 u64 m3;
 f32 m4;
 u64 m5;
 u64 m7;
 u64 m16;
 u64 m13;
 u64 m14;
 u64 m20;
 u64 m22;
 f32 m11;
 f32 m18;
 u64 m19;
 u64 m15;
 u64 m21;
 u64 m28;
 u64 m33;
 u64 m44;
 u64 m43;
 u32 m47;
 u64 m46;
 u64 m32;
 u64 m45;
 u64 m52;
 u64 m59;
 void* m69;
 u64 m68;
 u64 m75;
 f32 m26;
 f32 m30;
 f32 m41;
 f32 m48;
 f32 m55;
 f32 m64;
 f32 m71;
 f32 m80;
 u64 m27;
 u64 m31;
 u64 m42;
 u64 m49;
 u64 m56;
 u64 m65;
 u64 m72;
 u64 m81;
 u64 m84;
 u64 m92;
 u64 m89;
 u64 m96;
 f32 m87;
 f32 m94;
 u64 m98;
 u64 m99;
 u32 m97;
 u64 m108;
 u32 m107;
 u64 m117;
 u64 m114;
 u64 m133;
 u64 m109;
 u64 m128;
 u64 m113;
 u64 m132;
 u64 m134;
 u64 m112;
 u64 m131;
 u64 m111;
 u64 m130;
 u64 m110;
 u64 m129;
 u64 m127;
 u32 m126;
 u64 m136;
 u64 m121;
 u64 m140;
 u64 m168;
 u64 m122;
 u64 m141;
 u64 m169;
 u64 m156;
 u32 m155;
 u64 m164;
 u32 m116;
 u32 m135;
 u32 m163;
 u32 m178;
 u64 m118;
 u64 m137;
 u64 m165;
 u64 m180;
 u64 m179;
 void* m188;
 void* m202;
 u64 m198;
 u64 m207;
 u32 m205;
 u64 m90;
 u64 m100;
 u64 m119;
 u64 m138;
 u64 m166;
 u64 m181;
 u64 m192;
 u64 m200;
 u64 m209;
 u64 m217;
 u64 m91;
 u64 m101;
 u64 m120;
 u64 m139;
 u64 m167;
 u64 m182;
 u64 m193;
 u64 m201;
 u64 m210;
 u64 m218;
 u64 m225;
 u64 m229;
 u64 m88;
 u64 m212;
 u64 m219;
 u64 m226;
 u64 m224;
 u64 m228;
 u64 m343;
 if (v0 == 0) {
  u64 v1 = At<u64>(a2, 0x30);
  if (v1 != 0) {
   m0 = (u8*)v1 + 0x38;
   goto tail0;
  } else {
   goto tail26;
  }
 } else {
  m0 = (u8*)v0 + 0x28;
  goto tail0;
 }
 tail0:;
 {
  u32 v2 = At<u32>((void*)m0, 0x0);
  if ((s32)v2 < (s32)0x1u) {
   goto tail26;
  } else {
   u32 v3 = (u32)At<u8>(a2, 0x2D);
   if (v3 != 0) {
    if (v0 == 0) {
     u64 v4 = At<u64>(a2, 0x30);
     if (v4 == 0) {
      goto tail26;
     } else {
      u32 v5 = (u32)At<u8>((void*)v4, 0x60);
      if (v5 == 0) {
       goto tail26;
      } else {
       u64 r0 = Fn_GetInvalidId768600();
       m3 = r0;
       goto tail1;
      }
     }
    } else {
     u32 v6 = (u32)At<u8>((void*)v0, 0x61);
     if (v6 == 0) {
      goto tail26;
     } else {
      m3 = (u64)((u64)v0 + 0x3C);
      goto tail1;
     }
    }
   } else {
    f32 v7 = At<f32>(a2, 0x28);
    if (v7 > 0.0f) {
     goto tail26;
    } else {
     m4 = v7;
     m5 = (u64)(u64)self;
     m7 = v0;
     goto tail2;
    }
   }
  }
 }
 tail1:;
 {
  u64 r1 = Fn_GetInvalidId768600();
  u32 v8 = At<u32>((void*)m3, 0x0);
  u32 v9 = At<u32>((void*)r1, 0x0);
  if (v8 != v9) {
   goto tail26;
  } else {
   f32 v10 = At<f32>(a2, 0x28);
   if (v10 > 0.0f) {
    goto tail26;
   } else {
    u64 v11 = At<u64>(a2, 0x38);
    m4 = v10;
    m5 = r1;
    m7 = v11;
    goto tail2;
   }
  }
 }
 tail2:;
 {
  u64 v12 = (u64)(s32)self->mUnk8C720;
  if ((u32)v12 != 0) {
   u64 v13 = self->mUnk8C728;
   u64 t0 = (u64)(v12 << 4);
   f32 l0 = m4;
   u64 l1 = m5;
   u64 l2 = t0;
   u64 l3 = (u64)((u64)v13 + 0x8);
   for (;;) {
    f32 v14 = At<f32>((void*)l3, 0x0);
    if (!(v14 > 0.0f)) {
     m20 = l2;
     m22 = l3;
     m18 = v14;
     m19 = l1;
     m21 = m7;
     goto tail4;
    } else {
     u64 t1 = (u64)((m7 != 0x0ull) ? (u64)((u64)m7 + 0x14) : (u64)(u64)G_71013CB294);
     u64 m9;
     if (m7 != 0) {
      m9 = t1;
     } else {
      u64 v15 = At<u64>(a2, 0x30);
      u64 t2 = (u64)((v15 == 0x0ull) ? t1 : (u64)((u64)v15 + 0x14));
      m9 = t2;
     }
     m16 = l3;
     m13 = m9;
     m14 = l2;
     m11 = v14;
     m15 = m7;
     goto tail3;
    }
   }
  } else {
   m28 = m7;
   m26 = m4;
   m27 = m5;
   goto tail5;
  }
 }
 tail3:;
 {
  u64 v16 = At<u64>((void*)m16, -0x8);
  u64 r2 = Fn_FlaggedU32Table_IsFlagged(v16, m13);
  if ((((u32)r2 >> 0) & 1) != 0) {
   goto tail26;
  } else {
   m20 = m14;
   m22 = m16;
   m18 = m11;
   m19 = r2;
   m21 = m15;
   goto tail4;
  }
 }
 tail4:;
 {
  u64 t3 = (u64)(m20 - 0x10ull);
  if (m20 == 0x10ull) {
   m28 = m21;
   m26 = m18;
   m27 = m19;
   goto tail5;
  } else {
   f32 l4 = m18;
   u64 l5 = m19;
   u64 l6 = t3;
   u64 l7 = (u64)((u64)m22 + 0x10);
   for (;;) {
    f32 v17 = At<f32>((void*)l7, 0x0);
    u64 m25;
    if (!(v17 > 0.0f)) {
     m25 = l5;
     goto tail41;
    } else {
     u64 t4 = (u64)((m21 != 0x0ull) ? (u64)((u64)m21 + 0x14) : (u64)(u64)G_71013CB294);
     u64 m23;
     if (m21 != 0) {
      m23 = t4;
     } else {
      u64 v18 = At<u64>(a2, 0x30);
      u64 t5 = (u64)((v18 == 0x0ull) ? t4 : (u64)((u64)v18 + 0x14));
      m23 = t5;
     }
     u64 v19 = At<u64>((void*)l7, -0x8);
     u64 r3 = Fn_FlaggedU32Table_IsFlagged(v19, m23);
     if ((((u32)r3 >> 0) & 1) != 0) {
      goto tail26;
     } else {
      m25 = r3;
      goto tail41;
     }
    }
    tail41:;
    {
     u64 t6 = (u64)(l6 - 0x10ull);
     if (l6 == 0x10ull) {
      m28 = m21;
      m26 = v17;
      m27 = m25;
      goto tail5;
     } else {
      f32 nl4 = v17;
      u64 nl5 = m25;
      u64 nl6 = t6;
      u64 nl7 = (u64)((u64)l7 + 0x10);
      l4 = nl4;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      continue;
     }
    }
   }
  }
 }
 tail5:;
 {
  u64 m29;
  if (m28 != 0) {
   m29 = (u64)((u64)m28 + 0x14);
  } else {
   u64 v20 = At<u64>(a2, 0x30);
   u64 t7 = (u64)((v20 == 0x0ull) ? (u64)(u64)G_71013CB294 : (u64)((u64)v20 + 0x14));
   m29 = t7;
  }
  m33 = m29;
  m32 = m28;
  m30 = m26;
  m31 = m27;
  goto tail6;
 }
 tail6:;
 {
  u32 v21 = At<u32>((void*)m33, 0x0);
  u64 v22 = self->mUnk8C7D0;
  u64 v23 = (u64)(s32)self->mUnk8C730;
  u64 t8 = (u64)&((f32*)(v22))[v23];
  u64 m40;
  if ((s32)(u32)v23 < (s32)0x1u) {
   m40 = v22;
  } else {
   u64 t9 = (u64)(v23 & 0x3FFFFFFFFFFFFFFFull);
   u64 m34;
   u64 l8 = v22;
   u64 l9 = t9;
   for (;;) {
    u64 t10 = (u64)(l9 >> 1);
    u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
    u64 t12 = (u64)(l9 + t11);
    u64 t13 = (u64)&((f32*)(l8))[t10];
    u32 v24 = At<u32>((void*)t13, 0x0);
    u64 t14 = (u64)((v24 < v21) ? t12 : t10);
    u64 t15 = (u64)((v24 < v21) ? (u64)((u64)t13 + 0x4) : l8);
    if ((s64)t14 > (s64)0x0ull) {
     u64 nl8 = t15;
     u64 nl9 = t14;
     l8 = nl8;
     l9 = nl9;
     continue;
    } else {
     m34 = t15;
     break;
    }
   }
   m40 = m34;
  }
  m44 = t8;
  m43 = m40;
  m47 = v21;
  m46 = v22;
  m45 = m32;
  m41 = m30;
  m42 = m31;
  goto tail7;
 }
 tail7:;
 {
  if ((u8*)m44 == (u8*)m43) {
   m52 = m45;
   m48 = m41;
   m49 = m42;
   goto tail8;
  } else {
   u32 v25 = At<u32>((void*)m43, 0x0);
   if (v25 <= m47) {
    u64 v26 = self->mUnk8C818;
    if (v26 == 0) {
     m52 = m45;
     m48 = m41;
     m49 = m42;
     goto tail8;
    } else {
     u64 t16 = (u64)(m43 - m46);
     u64 t17 = (u64)((s64)t16 >> 2);
     u64 t18 = (u64)((u8*)v26) + t17;
     u32 v27 = (u32)At<u8>((void*)t18, 0x0);
     if (v27 != 0) {
      goto tail26;
     } else {
      m52 = m45;
      m48 = m41;
      m49 = m42;
      goto tail8;
     }
    }
   } else {
    m52 = m45;
    m48 = m41;
    m49 = m42;
    goto tail8;
   }
  }
 }
 tail8:;
 {
  u64 t19 = (u64)(a1) + 0x6F0298ull;
  u64 v28 = At<u64>((void*)t19, 0x0);
  u64 v29 = At<u64>((void*)v28, 0x8);
  u32 v30 = (u32)At<u8>((void*)v29, 0x134);
  if (v30 != 0) {
   m59 = m52;
   m55 = m48;
   m56 = m49;
   goto tail9;
  } else {
   u64 v31 = At<u64>((void*)v29, 0x190);
   if (v31 != 0) {
    m59 = m52;
    m55 = m48;
    m56 = m49;
    goto tail9;
   } else {
    m75 = m52;
    m71 = m48;
    m72 = m49;
    goto tail11;
   }
  }
 }
 tail9:;
 {
  void* m63;
  if (m59 != 0) {
   m63 = (u8*)m59 + 0x14;
  } else {
   u64 v32 = At<u64>(a2, 0x30);
   void* m62;
   if (v32 != 0) {
    m62 = (u8*)v32 + 0x14;
   } else {
    m62 = G_71013CB294;
   }
   m63 = m62;
  }
  m69 = m63;
  m68 = m59;
  m64 = m55;
  m65 = m56;
  goto tail10;
 }
 tail10:;
 {
  u64 v33 = self->mUnk30;
  u32 v34 = At<u32>((void*)m69, 0x0);
  u32 v35 = At<u32>((void*)v33, 0x244);
  if (v34 != v35) {
   goto tail26;
  } else {
   m75 = m68;
   m71 = m64;
   m72 = m65;
   goto tail11;
  }
 }
 tail11:;
 {
  if (m75 == 0) {
   At<u32>(frame, 0xC) = 0x0;
  } else {
   u64 v36 = self->mUnk30;
   u32 v37 = At<u32>((void*)m75, 0x40);
   u32 v38 = At<u32>((void*)v36, 0x290);
   u32 t20 = (u32)(((u32)(v37 & v38) != 0) ? 1 : 0);
   At<u32>(frame, 0xC) = t20;
  }
  m80 = m71;
  m81 = m72;
  m84 = m75;
  goto tail12;
 }
 tail12:;
 {
  f32 l10 = m80;
  u64 l11 = m81;
  u64 l12 = m84;
  u64 l13 = 0x0;
  u64 l14 = 0x0;
  for (;;) {
   if (l12 == 0) {
    u64 v39 = At<u64>(a2, 0x30);
    if (v39 != 0) {
     u64 v40 = (u64)(s32)At<u32>((void*)v39, 0x38);
     if ((s64)l14 >= (s64)v40) {
      m343 = l13;
      goto tail25;
     } else {
      u64 v41 = At<u64>((void*)v39, 0x40);
      u64 t21 = (u64)(v41 + l14 * 0x58ull);
      u64 t22 = (u64)(t21 + 0x2Cull);
      u64 t23 = (u64)((v41 == 0x0ull) ? 0x0ull : t21);
      u64 t24 = (u64)((v41 == 0x0ull) ? (u64)(u64)G_71013CB294 : t22);
      m92 = t24;
      m89 = t23;
      m87 = l10;
      m90 = l13;
      m91 = l14;
      m88 = l11;
      goto tail13;
     }
    } else {
     m343 = l13;
     goto tail25;
    }
   } else {
    u64 v42 = (u64)(s32)At<u32>((void*)l12, 0x28);
    if ((s64)l14 >= (s64)v42) {
     m343 = l13;
     goto tail25;
    } else {
     u64 v43 = At<u64>((void*)l12, 0x30);
     if (v43 != 0) {
      u64 t25 = (u64)(v43 + l14 * 0x78ull);
      u32 v44 = At<u32>(G_71013CB294, 0);
      u32 v45 = At<u32>((void*)t25, 0x2C);
      if (v45 == v44) {
       m229 = l14;
       m226 = l11;
       m228 = l13;
       goto tail24;
      } else {
       u64 t26 = (u64)(v43 + l14 * 0x78ull);
       u64 t27 = (u64)(t26 + 0x2Cull);
       m96 = t27;
       m94 = l10;
       m98 = 0x0;
       m99 = t26;
       m97 = 0x0;
       m100 = l13;
       m101 = l14;
       goto tail14;
      }
     } else {
      m92 = (u64)(u64)G_71013CB294;
      m89 = 0x0;
      m87 = l10;
      m90 = l13;
      m91 = l14;
      m88 = l11;
      goto tail13;
     }
    }
   }
  }
 }
 tail13:;
 {
  u32 v46 = At<u32>((void*)m92, 0x0);
  u32 v47 = At<u32>(G_71013CB294, 0);
  if (v46 == v47) {
   m229 = m91;
   m226 = m88;
   m228 = m90;
   goto tail24;
  } else {
   void* m93;
   if (m89 != 0) {
    m93 = (u8*)m89 + 0x2C;
   } else {
    m93 = G_71013CB294;
   }
   m96 = (u64)(u64)m93;
   m94 = m87;
   m98 = m89;
   m99 = 0x0;
   m97 = 0x1;
   m100 = m90;
   m101 = m91;
   goto tail14;
  }
 }
 tail14:;
 {
  u64 r4 = Fn_71003F6C3C(self, a1, m96);
  if (r4 == 0) {
   m225 = m101;
   m219 = r4;
   m224 = m100;
   goto tail23;
  } else {
   u32 v48 = (u32)At<u8>((void*)r4, 0x1C);
   u32 t28 = (u32)(v48 & 0xF8u);
   if (t28 != 0xD8u) {
    m225 = m101;
    m219 = r4;
    m224 = m100;
    goto tail23;
   } else {
    u64 v49 = At<u64>((void*)r4, 0x20);
    u64 r5 = Fn_71001CBC40(a1, v49);
    if ((((u32)r5 >> 0) & 1) == 0) {
     m225 = m101;
     m219 = r5;
     m224 = m100;
     goto tail23;
    } else {
     u64 v50 = (u64)(s32)self->mUnk8C848;
     if ((u32)v50 != 0) {
      u64 v51 = self->mUnk8C850;
      u64 t29 = (u64)(v51 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x30u);
      u32 t30 = (u32)((m98 == 0x0ull) ? 0x0u : m97);
      u64 t31 = (u64)((m97 != 0x0u) ? (u64)(u64)G_71013CB294 : (u64)((u64)m99 + 0x2C));
      u64 l15 = v51;
      for (;;) {
       u64 v52 = At<u64>((void*)l15, 0x0);
       u64 v53 = At<u64>((void*)v52, 0x38);
       u64 l16 = 0x0;
       u64 l17 = 0x2C;
       u64 l18 = 0x2C;
       for (;;) {
        if (v53 == 0) {
         u64 v54 = At<u64>((void*)v52, 0x30);
         if (v54 == 0) {
          m168 = l15;
          m169 = t29;
          m156 = t31;
          m155 = t30;
          m164 = m98;
          m163 = m97;
          m165 = m99;
          m166 = m100;
          m167 = m101;
          goto tail17;
         } else {
          u64 v55 = (u64)(s32)At<u32>((void*)v54, 0x38);
          if ((s64)l16 >= (s64)v55) {
           m168 = l15;
           m169 = t29;
           m156 = t31;
           m155 = t30;
           m164 = m98;
           m163 = m97;
           m165 = m99;
           m166 = m100;
           m167 = m101;
           goto tail17;
          } else {
           u64 v56 = At<u64>((void*)v54, 0x40);
           u64 t32 = (u64)(v56 + l18);
           u64 t33 = (u64)((v56 == 0x0ull) ? (u64)(u64)G_71013CB294 : t32);
           m108 = t31;
           m107 = t30;
           m117 = m98;
           m114 = t33;
           m109 = l16;
           m113 = l18;
           m112 = l17;
           m111 = v53;
           m110 = v52;
           m121 = l15;
           m122 = t29;
           m116 = m97;
           m118 = m99;
           m119 = m100;
           m120 = m101;
           goto tail15;
          }
         }
        } else {
         u64 v57 = (u64)(s32)At<u32>((void*)v53, 0x28);
         if ((s64)l16 >= (s64)v57) {
          m168 = l15;
          m169 = t29;
          m156 = t31;
          m155 = t30;
          m164 = m98;
          m163 = m97;
          m165 = m99;
          m166 = m100;
          m167 = m101;
          goto tail17;
         } else {
          u64 v58 = At<u64>((void*)v53, 0x30);
          u64 m104;
          if (v58 != 0) {
           u64 t34 = (u64)(v58 + l17);
           m104 = t34;
          } else {
           m104 = (u64)(u64)G_71013CB294;
          }
          m108 = t31;
          m107 = t30;
          m117 = m98;
          m114 = m104;
          m109 = l16;
          m113 = l18;
          m112 = l17;
          m111 = v53;
          m110 = v52;
          m121 = l15;
          m122 = t29;
          m116 = m97;
          m118 = m99;
          m119 = m100;
          m120 = m101;
          goto tail15;
         }
        }
       }
      }
     } else {
      m178 = m97;
      m180 = m99;
      m179 = m98;
      m181 = m100;
      m182 = m101;
      goto tail18;
     }
    }
   }
  }
 }
 tail15:;
 {
  u64 m123;
  if (m107 != 0) {
   m123 = (u64)((u64)m117 + 0x2C);
  } else {
   m123 = m108;
  }
  m133 = m114;
  m128 = m109;
  m132 = m113;
  m134 = m123;
  m131 = m112;
  m130 = m111;
  m129 = m110;
  m127 = m108;
  m126 = m107;
  m136 = m117;
  m140 = m121;
  m141 = m122;
  m135 = m116;
  m137 = m118;
  m138 = m119;
  m139 = m120;
  goto tail16;
 }
 tail16:;
 {
  u32 v59 = At<u32>((void*)m133, 0x0);
  u32 v60 = At<u32>((void*)m134, 0x0);
  if (v59 != v60) {
   u64 l19 = (u64)((u64)m128 + 0x1);
   u64 l20 = (u64)((u64)m131 + 0x78);
   u64 l21 = (u64)((u64)m132 + 0x58);
   for (;;) {
    u64 m143;
    u64 m146;
    u64 m147;
    if (m130 == 0) {
     u64 v61 = At<u64>((void*)m129, 0x30);
     if (v61 == 0) {
      m168 = m140;
      m169 = m141;
      m156 = m127;
      m155 = m126;
      m164 = m136;
      m163 = m135;
      m165 = m137;
      m166 = m138;
      m167 = m139;
      goto tail17;
     } else {
      u64 v62 = (u64)(s32)At<u32>((void*)v61, 0x38);
      if ((s64)l19 >= (s64)v62) {
       m168 = m140;
       m169 = m141;
       m156 = m127;
       m155 = m126;
       m164 = m136;
       m163 = m135;
       m165 = m137;
       m166 = m138;
       m167 = m139;
       goto tail17;
      } else {
       u64 v63 = At<u64>((void*)v61, 0x40);
       u64 t35 = (u64)(v63 + l21);
       u64 t36 = (u64)((v63 == 0x0ull) ? (u64)(u64)G_71013CB294 : t35);
       m143 = t36;
       goto tail60;
      }
     }
    } else {
     u64 v64 = (u64)(s32)At<u32>((void*)m130, 0x28);
     if ((s64)l19 >= (s64)v64) {
      m168 = m140;
      m169 = m141;
      m156 = m127;
      m155 = m126;
      m164 = m136;
      m163 = m135;
      m165 = m137;
      m166 = m138;
      m167 = m139;
      goto tail17;
     } else {
      u64 v65 = At<u64>((void*)m130, 0x30);
      u64 m142;
      if (v65 != 0) {
       u64 t37 = (u64)(v65 + l20);
       m142 = t37;
      } else {
       m142 = (u64)(u64)G_71013CB294;
      }
      m143 = m142;
      goto tail60;
     }
    }
    tail60:;
    {
     u64 m145;
     if (m126 != 0) {
      m145 = (u64)((u64)m136 + 0x2C);
     } else {
      m145 = m127;
     }
     m146 = m143;
     m147 = m145;
     goto tail61;
    }
    tail61:;
    {
     u32 v66 = At<u32>((void*)m146, 0x0);
     u32 v67 = At<u32>((void*)m147, 0x0);
     if (v66 != v67) {
      u64 nl19 = (u64)((u64)l19 + 0x1);
      u64 nl20 = (u64)((u64)l20 + 0x78);
      u64 nl21 = (u64)((u64)l21 + 0x58);
      l19 = nl19;
      l20 = nl20;
      l21 = nl21;
      continue;
     } else {
      goto tail59;
     }
    }
   }
  } else {
   goto tail59;
  }
  tail59:;
  {
   goto tail26;
  }
 }
 tail17:;
 {
  if ((u8*)((u64)m168 + 0x30) == (u8*)m169) {
   m178 = m163;
   m180 = m165;
   m179 = m164;
   m181 = m166;
   m182 = m167;
   goto tail18;
  } else {
   u64 l22 = (u64)((u64)m168 + 0x30);
   for (;;) {
   cont7:;
    u64 v68 = At<u64>((void*)l22, 0x0);
    u64 v69 = At<u64>((void*)v68, 0x38);
    u64 l23 = 0x0;
    u64 l24 = 0x2C;
    u64 l25 = 0x2C;
    for (;;) {
     u64 m171;
     u64 m174;
     u64 m175;
     if (v69 == 0) {
      u64 v70 = At<u64>((void*)v68, 0x30);
      if (v70 == 0) {
       if ((u8*)((u64)l22 + 0x30) == (u8*)m169) {
        m178 = m163;
        m180 = m165;
        m179 = m164;
        m181 = m166;
        m182 = m167;
        goto tail18;
       } else {
        l22 = (u64)((u64)l22 + 0x30);
        goto cont7;
       }
      } else {
       u64 v71 = (u64)(s32)At<u32>((void*)v70, 0x38);
       if ((s64)l23 >= (s64)v71) {
        if ((u8*)((u64)l22 + 0x30) == (u8*)m169) {
         m178 = m163;
         m180 = m165;
         m179 = m164;
         m181 = m166;
         m182 = m167;
         goto tail18;
        } else {
         l22 = (u64)((u64)l22 + 0x30);
         goto cont7;
        }
       } else {
        u64 v72 = At<u64>((void*)v70, 0x40);
        u64 t38 = (u64)(v72 + l25);
        u64 t39 = (u64)((v72 == 0x0ull) ? (u64)(u64)G_71013CB294 : t38);
        m171 = t39;
        goto tail64;
       }
      }
     } else {
      u64 v73 = (u64)(s32)At<u32>((void*)v69, 0x28);
      if ((s64)l23 >= (s64)v73) {
       if ((u8*)((u64)l22 + 0x30) == (u8*)m169) {
        m178 = m163;
        m180 = m165;
        m179 = m164;
        m181 = m166;
        m182 = m167;
        goto tail18;
       } else {
        l22 = (u64)((u64)l22 + 0x30);
        goto cont7;
       }
      } else {
       u64 v74 = At<u64>((void*)v69, 0x30);
       u64 m170;
       if (v74 != 0) {
        u64 t40 = (u64)(v74 + l24);
        m170 = t40;
       } else {
        m170 = (u64)(u64)G_71013CB294;
       }
       m171 = m170;
       goto tail64;
      }
     }
     tail64:;
     {
      u64 m173;
      if (m155 != 0) {
       m173 = (u64)((u64)m164 + 0x2C);
      } else {
       m173 = m156;
      }
      m174 = m171;
      m175 = m173;
      goto tail65;
     }
     tail65:;
     {
      u32 v75 = At<u32>((void*)m174, 0x0);
      u32 v76 = At<u32>((void*)m175, 0x0);
      if (v75 != v76) {
       u64 nl23 = (u64)((u64)l23 + 0x1);
       u64 nl24 = (u64)((u64)l24 + 0x78);
       u64 nl25 = (u64)((u64)l25 + 0x58);
       l23 = nl23;
       l24 = nl24;
       l25 = nl25;
       continue;
      } else {
       goto tail26;
      }
     }
    }
   }
  }
 }
 tail18:;
 {
  void* m185;
  if (((m178 >> 0) & 1) == 0) {
   m185 = (u8*)m180 + 0x2C;
  } else {
   void* m184;
   if (m179 != 0) {
    m184 = (u8*)m179 + 0x2C;
   } else {
    m184 = G_71013CB294;
   }
   m185 = m184;
  }
  m188 = m185;
  m192 = m181;
  m193 = m182;
  goto tail19;
 }
 tail19:;
 {
  u64 r6 = Fn_71003F6C3C(self, a1, (u64)(u64)m188);
  if (r6 == 0) {
   m217 = m192;
   m218 = m193;
   m212 = r6;
   goto tail22;
  } else {
   u64 v77 = At<u64>(a2, 0x38);
   if (!(v77 == 0)) {
    m202 = (u8*)v77 + 0x63;
    m198 = r6;
    m200 = m192;
    m201 = m193;
    goto tail20;
   }
   u64 v78 = At<u64>(a2, 0x30);
   if (v78 != 0) {
    m202 = (u8*)v78 + 0x61;
    m198 = r6;
    m200 = m192;
    m201 = m193;
    goto tail20;
   }
   m207 = r6;
   m205 = 0x0;
   m209 = m192;
   m210 = m193;
   goto tail21;
  }
 }
 tail20:;
 {
  u32 v79 = (u32)At<u8>((void*)m202, 0x0);
  u32 t41 = (u32)((v79 != 0x0u) ? 1 : 0);
  m207 = m198;
  m205 = t41;
  m209 = m200;
  m210 = m201;
  goto tail21;
 }
 tail21:;
 {
  u64 r7 = Fn_71003F6E88(m207, a1, (u64)m205);
  if ((((u32)r7 >> 0) & 1) == 0) {
   m225 = m210;
   m219 = r7;
   m224 = m209;
   goto tail23;
  } else {
   u32 v80 = At<u32>((void*)m207, 0xD0);
   if ((u32)(v80 + 0x1u) != 0) {
    u64 t42 = (u64)((u64)v80 & 0x7Full);
    u64 t43 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t42 * (u64)(u64)(u32)0x3B8u);
    u32 v81 = At<u32>((void*)t43, 0x8);
    if (v81 != v80) {
     m217 = m209;
     m218 = m210;
     m212 = r7;
     goto tail22;
    } else {
     u64 t44 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t42 * (u64)(u64)(u32)0x3B8u);
     u32 v82 = (u32)At<u16>((void*)t44, 0x62);
     if (((v82 >> 4) & 1) != 0) {
      m217 = m209;
      m218 = m210;
      m212 = r7;
      goto tail22;
     } else {
      m225 = m210;
      m219 = r7;
      m224 = m209;
      goto tail23;
     }
    }
   } else {
    u32 v83 = (u32)At<u8>((void*)m207, 0xC8);
    if (v83 != 0) {
     u64 v84 = At<u64>((void*)m207, 0xB8);
     u64 t45 = __atomic_load_n((u64*)((u8*)v84 + 0x38), __ATOMIC_ACQUIRE);
     if (t45 == 0) {
      m225 = m210;
      m219 = r7;
      m224 = m209;
      goto tail23;
     } else {
      u64 v85 = At<u64>((void*)t45, 0x0);
      if (v85 != 0) {
       m217 = m209;
       m218 = m210;
       m212 = r7;
       goto tail22;
      } else {
       m225 = m210;
       m219 = r7;
       m224 = m209;
       goto tail23;
      }
     }
    } else {
     m217 = m209;
     m218 = m210;
     m212 = r7;
     goto tail22;
    }
   }
  }
 }
 tail22:;
 {
  u32 t46 = (u32)((u32)m217 + 0x1u);
  m229 = m218;
  m226 = m212;
  m228 = (u64)t46;
  goto tail24;
 }
 tail23:;
 {
  u32 v86 = At<u32>(frame, 0xC);
  if (((v86 >> 0) & 1) == 0) {
   goto tail26;
  } else {
   m229 = m225;
   m226 = m219;
   m228 = m224;
   goto tail24;
  }
 }
 tail24:;
 {
  u64 v87 = At<u64>(a2, 0x38);
  u64 l26 = m226;
  u64 l27 = v87;
  u64 l28 = m228;
  u64 l29 = (u64)((u64)m229 + 0x1);
  for (;;) {
   u64 m231;
   u64 m230;
   u64 m233;
   u64 m235;
   u64 m236;
   u32 m234;
   u64 m243;
   u32 m242;
   u64 m252;
   u64 m249;
   u64 m266;
   u64 m244;
   u64 m261;
   u64 m248;
   u64 m265;
   u64 m267;
   u64 m247;
   u64 m264;
   u64 m246;
   u64 m263;
   u64 m245;
   u64 m262;
   u64 m260;
   u32 m259;
   u64 m269;
   u64 m254;
   u64 m271;
   u64 m292;
   u64 m255;
   u64 m272;
   u64 m293;
   u64 m282;
   u32 m281;
   u64 m290;
   u32 m251;
   u32 m268;
   u32 m289;
   u32 m302;
   u64 m253;
   u64 m270;
   u64 m291;
   u64 m304;
   u64 m303;
   void* m310;
   void* m320;
   u64 m318;
   u64 m325;
   u32 m323;
   u64 m328;
   u64 m333;
   u64 m338;
   u64 m340;
   if (l27 == 0) {
    u64 v88 = At<u64>(a2, 0x30);
    if (v88 != 0) {
     u64 v89 = (u64)(s32)At<u32>((void*)v88, 0x38);
     if ((s64)l29 >= (s64)v89) {
      m343 = l28;
      goto tail25;
     } else {
      u64 v90 = At<u64>((void*)v88, 0x40);
      u64 t47 = (u64)(v90 + l29 * 0x58ull);
      u64 t48 = (u64)(t47 + 0x2Cull);
      u64 t49 = (u64)((v90 == 0x0ull) ? 0x0ull : t47);
      u64 t50 = (u64)((v90 == 0x0ull) ? (u64)(u64)G_71013CB294 : t48);
      m231 = t50;
      m230 = t49;
      goto tail75;
     }
    } else {
     m343 = l28;
     goto tail25;
    }
   } else {
    u64 v91 = (u64)(s32)At<u32>((void*)l27, 0x28);
    if ((s64)l29 >= (s64)v91) {
     m343 = l28;
     goto tail25;
    } else {
     u64 v92 = At<u64>((void*)l27, 0x30);
     if (v92 != 0) {
      u64 t51 = (u64)(v92 + l29 * 0x78ull);
      u32 v93 = At<u32>(G_71013CB294, 0);
      u32 v94 = At<u32>((void*)t51, 0x2C);
      if (v94 == v93) {
       m338 = l26;
       m340 = l28;
       goto tail86;
      } else {
       u64 t52 = (u64)(v92 + l29 * 0x78ull);
       u64 t53 = (u64)(t52 + 0x2Cull);
       m233 = t53;
       m235 = 0x0;
       m236 = t52;
       m234 = 0x0;
       goto tail76;
      }
     } else {
      m231 = (u64)(u64)G_71013CB294;
      m230 = 0x0;
      goto tail75;
     }
    }
   }
   tail75:;
   {
    u32 v95 = At<u32>((void*)m231, 0x0);
    u32 v96 = At<u32>(G_71013CB294, 0);
    if (v95 == v96) {
     m338 = l26;
     m340 = l28;
     goto tail86;
    } else {
     void* m232;
     if (m230 != 0) {
      m232 = (u8*)m230 + 0x2C;
     } else {
      m232 = G_71013CB294;
     }
     m233 = (u64)(u64)m232;
     m235 = m230;
     m236 = 0x0;
     m234 = 0x1;
     goto tail76;
    }
   }
   tail76:;
   {
    u64 r8 = Fn_71003F6C3C(self, a1, m233);
    if (r8 == 0) {
     m333 = r8;
     goto tail85;
    } else {
     u32 v97 = (u32)At<u8>((void*)r8, 0x1C);
     u32 t54 = (u32)(v97 & 0xF8u);
     if (t54 != 0xD8u) {
      m333 = r8;
      goto tail85;
     } else {
      u64 v98 = At<u64>((void*)r8, 0x20);
      u64 r9 = Fn_71001CBC40(a1, v98);
      if ((((u32)r9 >> 0) & 1) == 0) {
       m333 = r9;
       goto tail85;
      } else {
       u64 v99 = (u64)(s32)self->mUnk8C848;
       if ((u32)v99 != 0) {
        u64 v100 = self->mUnk8C850;
        u64 t55 = (u64)(v100 + (u64)(s64)(s32)(u32)v99 * (u64)(s64)(s32)0x30u);
        u32 t56 = (u32)((m235 == 0x0ull) ? 0x0u : m234);
        u64 t57 = (u64)((m234 != 0x0u) ? (u64)(u64)G_71013CB294 : (u64)((u64)m236 + 0x2C));
        u64 l30 = v100;
        for (;;) {
         u64 v101 = At<u64>((void*)l30, 0x0);
         u64 v102 = At<u64>((void*)v101, 0x38);
         u64 l31 = 0x0;
         u64 l32 = 0x2C;
         u64 l33 = 0x2C;
         for (;;) {
          if (v102 == 0) {
           u64 v103 = At<u64>((void*)v101, 0x30);
           if (v103 == 0) {
            m292 = l30;
            m293 = t55;
            m282 = t57;
            m281 = t56;
            m290 = m235;
            m289 = m234;
            m291 = m236;
            goto tail79;
           } else {
            u64 v104 = (u64)(s32)At<u32>((void*)v103, 0x38);
            if ((s64)l31 >= (s64)v104) {
             m292 = l30;
             m293 = t55;
             m282 = t57;
             m281 = t56;
             m290 = m235;
             m289 = m234;
             m291 = m236;
             goto tail79;
            } else {
             u64 v105 = At<u64>((void*)v103, 0x40);
             u64 t58 = (u64)(v105 + l33);
             u64 t59 = (u64)((v105 == 0x0ull) ? (u64)(u64)G_71013CB294 : t58);
             m243 = t57;
             m242 = t56;
             m252 = m235;
             m249 = t59;
             m244 = l31;
             m248 = l33;
             m247 = l32;
             m246 = v102;
             m245 = v101;
             m254 = l30;
             m255 = t55;
             m251 = m234;
             m253 = m236;
             goto tail77;
            }
           }
          } else {
           u64 v106 = (u64)(s32)At<u32>((void*)v102, 0x28);
           if ((s64)l31 >= (s64)v106) {
            m292 = l30;
            m293 = t55;
            m282 = t57;
            m281 = t56;
            m290 = m235;
            m289 = m234;
            m291 = m236;
            goto tail79;
           } else {
            u64 v107 = At<u64>((void*)v102, 0x30);
            u64 m239;
            if (v107 != 0) {
             u64 t60 = (u64)(v107 + l32);
             m239 = t60;
            } else {
             m239 = (u64)(u64)G_71013CB294;
            }
            m243 = t57;
            m242 = t56;
            m252 = m235;
            m249 = m239;
            m244 = l31;
            m248 = l33;
            m247 = l32;
            m246 = v102;
            m245 = v101;
            m254 = l30;
            m255 = t55;
            m251 = m234;
            m253 = m236;
            goto tail77;
           }
          }
         }
        }
       } else {
        m302 = m234;
        m304 = m236;
        m303 = m235;
        goto tail80;
       }
      }
     }
    }
   }
   tail77:;
   {
    u64 m256;
    if (m242 != 0) {
     m256 = (u64)((u64)m252 + 0x2C);
    } else {
     m256 = m243;
    }
    m266 = m249;
    m261 = m244;
    m265 = m248;
    m267 = m256;
    m264 = m247;
    m263 = m246;
    m262 = m245;
    m260 = m243;
    m259 = m242;
    m269 = m252;
    m271 = m254;
    m272 = m255;
    m268 = m251;
    m270 = m253;
    goto tail78;
   }
   tail78:;
   {
    u32 v108 = At<u32>((void*)m266, 0x0);
    u32 v109 = At<u32>((void*)m267, 0x0);
    if (v108 != v109) {
     u64 l34 = (u64)((u64)m261 + 0x1);
     u64 l35 = (u64)((u64)m264 + 0x78);
     u64 l36 = (u64)((u64)m265 + 0x58);
     for (;;) {
      u64 m274;
      u64 m277;
      u64 m278;
      if (m263 == 0) {
       u64 v110 = At<u64>((void*)m262, 0x30);
       if (v110 == 0) {
        m292 = m271;
        m293 = m272;
        m282 = m260;
        m281 = m259;
        m290 = m269;
        m289 = m268;
        m291 = m270;
        goto tail79;
       } else {
        u64 v111 = (u64)(s32)At<u32>((void*)v110, 0x38);
        if ((s64)l34 >= (s64)v111) {
         m292 = m271;
         m293 = m272;
         m282 = m260;
         m281 = m259;
         m290 = m269;
         m289 = m268;
         m291 = m270;
         goto tail79;
        } else {
         u64 v112 = At<u64>((void*)v110, 0x40);
         u64 t61 = (u64)(v112 + l36);
         u64 t62 = (u64)((v112 == 0x0ull) ? (u64)(u64)G_71013CB294 : t61);
         m274 = t62;
         goto tail96;
        }
       }
      } else {
       u64 v113 = (u64)(s32)At<u32>((void*)m263, 0x28);
       if ((s64)l34 >= (s64)v113) {
        m292 = m271;
        m293 = m272;
        m282 = m260;
        m281 = m259;
        m290 = m269;
        m289 = m268;
        m291 = m270;
        goto tail79;
       } else {
        u64 v114 = At<u64>((void*)m263, 0x30);
        u64 m273;
        if (v114 != 0) {
         u64 t63 = (u64)(v114 + l35);
         m273 = t63;
        } else {
         m273 = (u64)(u64)G_71013CB294;
        }
        m274 = m273;
        goto tail96;
       }
      }
      tail96:;
      {
       u64 m276;
       if (m259 != 0) {
        m276 = (u64)((u64)m269 + 0x2C);
       } else {
        m276 = m260;
       }
       m277 = m274;
       m278 = m276;
       goto tail97;
      }
      tail97:;
      {
       u32 v115 = At<u32>((void*)m277, 0x0);
       u32 v116 = At<u32>((void*)m278, 0x0);
       if (v115 != v116) {
        u64 nl34 = (u64)((u64)l34 + 0x1);
        u64 nl35 = (u64)((u64)l35 + 0x78);
        u64 nl36 = (u64)((u64)l36 + 0x58);
        l34 = nl34;
        l35 = nl35;
        l36 = nl36;
        continue;
       } else {
        goto tail26;
       }
      }
     }
    } else {
     goto tail26;
    }
   }
   tail79:;
   {
    if ((u8*)((u64)m292 + 0x30) == (u8*)m293) {
     m302 = m289;
     m304 = m291;
     m303 = m290;
     goto tail80;
    } else {
     u64 l37 = (u64)((u64)m292 + 0x30);
     for (;;) {
     cont13:;
      u64 v117 = At<u64>((void*)l37, 0x0);
      u64 v118 = At<u64>((void*)v117, 0x38);
      u64 l38 = 0x0;
      u64 l39 = 0x2C;
      u64 l40 = 0x2C;
      for (;;) {
       u64 m295;
       u64 m298;
       u64 m299;
       if (v118 == 0) {
        u64 v119 = At<u64>((void*)v117, 0x30);
        if (v119 == 0) {
         if ((u8*)((u64)l37 + 0x30) == (u8*)m293) {
          m302 = m289;
          m304 = m291;
          m303 = m290;
          goto tail80;
         } else {
          l37 = (u64)((u64)l37 + 0x30);
          goto cont13;
         }
        } else {
         u64 v120 = (u64)(s32)At<u32>((void*)v119, 0x38);
         if ((s64)l38 >= (s64)v120) {
          if ((u8*)((u64)l37 + 0x30) == (u8*)m293) {
           m302 = m289;
           m304 = m291;
           m303 = m290;
           goto tail80;
          } else {
           l37 = (u64)((u64)l37 + 0x30);
           goto cont13;
          }
         } else {
          u64 v121 = At<u64>((void*)v119, 0x40);
          u64 t64 = (u64)(v121 + l40);
          u64 t65 = (u64)((v121 == 0x0ull) ? (u64)(u64)G_71013CB294 : t64);
          m295 = t65;
          goto tail99;
         }
        }
       } else {
        u64 v122 = (u64)(s32)At<u32>((void*)v118, 0x28);
        if ((s64)l38 >= (s64)v122) {
         if ((u8*)((u64)l37 + 0x30) == (u8*)m293) {
          m302 = m289;
          m304 = m291;
          m303 = m290;
          goto tail80;
         } else {
          l37 = (u64)((u64)l37 + 0x30);
          goto cont13;
         }
        } else {
         u64 v123 = At<u64>((void*)v118, 0x30);
         u64 m294;
         if (v123 != 0) {
          u64 t66 = (u64)(v123 + l39);
          m294 = t66;
         } else {
          m294 = (u64)(u64)G_71013CB294;
         }
         m295 = m294;
         goto tail99;
        }
       }
       tail99:;
       {
        u64 m297;
        if (m281 != 0) {
         m297 = (u64)((u64)m290 + 0x2C);
        } else {
         m297 = m282;
        }
        m298 = m295;
        m299 = m297;
        goto tail100;
       }
       tail100:;
       {
        u32 v124 = At<u32>((void*)m298, 0x0);
        u32 v125 = At<u32>((void*)m299, 0x0);
        if (v124 != v125) {
         u64 nl38 = (u64)((u64)l38 + 0x1);
         u64 nl39 = (u64)((u64)l39 + 0x78);
         u64 nl40 = (u64)((u64)l40 + 0x58);
         l38 = nl38;
         l39 = nl39;
         l40 = nl40;
         continue;
        } else {
         goto tail26;
        }
       }
      }
     }
    }
   }
   tail80:;
   {
    void* m307;
    if (((m302 >> 0) & 1) == 0) {
     m307 = (u8*)m304 + 0x2C;
    } else {
     void* m306;
     if (m303 != 0) {
      m306 = (u8*)m303 + 0x2C;
     } else {
      m306 = G_71013CB294;
     }
     m307 = m306;
    }
    m310 = m307;
    goto tail81;
   }
   tail81:;
   {
    u64 r10 = Fn_71003F6C3C(self, a1, (u64)(u64)m310);
    if (r10 == 0) {
     m328 = r10;
     goto tail84;
    } else {
     u64 v126 = At<u64>(a2, 0x38);
     if (!(v126 == 0)) {
      m320 = (u8*)v126 + 0x63;
      m318 = r10;
      goto tail82;
     }
     u64 v127 = At<u64>(a2, 0x30);
     if (v127 != 0) {
      m320 = (u8*)v127 + 0x61;
      m318 = r10;
      goto tail82;
     }
     m325 = r10;
     m323 = 0x0;
     goto tail83;
    }
   }
   tail82:;
   {
    u32 v128 = (u32)At<u8>((void*)m320, 0x0);
    u32 t67 = (u32)((v128 != 0x0u) ? 1 : 0);
    m325 = m318;
    m323 = t67;
    goto tail83;
   }
   tail83:;
   {
    u64 r11 = Fn_71003F6E88(m325, a1, (u64)m323);
    if ((((u32)r11 >> 0) & 1) == 0) {
     m333 = r11;
     goto tail85;
    } else {
     u32 v129 = At<u32>((void*)m325, 0xD0);
     if ((u32)(v129 + 0x1u) != 0) {
      u64 t68 = (u64)((u64)v129 & 0x7Full);
      u64 t69 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t68 * (u64)(u64)(u32)0x3B8u);
      u32 v130 = At<u32>((void*)t69, 0x8);
      if (v130 != v129) {
       m328 = r11;
       goto tail84;
      } else {
       u64 t70 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t68 * (u64)(u64)(u32)0x3B8u);
       u32 v131 = (u32)At<u16>((void*)t70, 0x62);
       if (((v131 >> 4) & 1) != 0) {
        m328 = r11;
        goto tail84;
       } else {
        m333 = r11;
        goto tail85;
       }
      }
     } else {
      u32 v132 = (u32)At<u8>((void*)m325, 0xC8);
      if (v132 != 0) {
       u64 v133 = At<u64>((void*)m325, 0xB8);
       u64 t71 = __atomic_load_n((u64*)((u8*)v133 + 0x38), __ATOMIC_ACQUIRE);
       if (t71 == 0) {
        m333 = r11;
        goto tail85;
       } else {
        u64 v134 = At<u64>((void*)t71, 0x0);
        if (v134 != 0) {
         m328 = r11;
         goto tail84;
        } else {
         m333 = r11;
         goto tail85;
        }
       }
      } else {
       m328 = r11;
       goto tail84;
      }
     }
    }
   }
   tail84:;
   {
    u32 t72 = (u32)((u32)l28 + 0x1u);
    m338 = m328;
    m340 = (u64)t72;
    goto tail86;
   }
   tail85:;
   {
    u32 v135 = At<u32>(frame, 0xC);
    if (((v135 >> 0) & 1) == 0) {
     goto tail26;
    } else {
     m338 = m333;
     m340 = l28;
     goto tail86;
    }
   }
   tail86:;
   {
    u64 v136 = At<u64>(a2, 0x38);
    u64 nl26 = m338;
    u64 nl27 = v136;
    u64 nl28 = m340;
    u64 nl29 = (u64)((u64)l29 + 0x1);
    l26 = nl26;
    l27 = nl27;
    l28 = nl28;
    l29 = nl29;
    continue;
   }
  }
 }
 tail25:;
 {
  if ((s32)(u32)m343 < (s32)0x1u) {
   goto tail26;
  } else {
   u64 v137 = At<u64>(frame, 0x10);
   u64 v138 = At<u64>(frame, 0x18);
   return Fn_71003F7030(a1, a2, v137, v138);
  }
 }
 tail26:;
 {
  return 0x0;
 }
}

