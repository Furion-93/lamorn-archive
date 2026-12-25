// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013D4560[] __asm__("g_71013D4560");
extern u8 G_71013D4598[] __asm__("g_71013D4598");
u64 Fn_7100AF9130(void*, u64, u64) __asm__("Fn_7100AF9130");
u64 Fn_7100AF9170(void*, void*, u64) __asm__("Fn_7100AF9170");
u64 Fn_7100AF91D0(u64, u64, u64) __asm__("Fn_7100AF91D0");
u64 Fn_7100AF92C0(void*, void*, u64, u32) __asm__("Fn_7100AF92C0");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64, u64, u64) __asm__("_Z4FreePv");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct ObjAF88D4 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u32 mUnk1C;  // 0x1C
 u64 mUnk20;  // 0x20
 u8 mPad28[0x10];
 u32 mUnk38;  // 0x38
 u8 mPad3C[0xC];
 u8 mUnk48;  // 0x48
 u8 mUnk49;  // 0x49
};

u64 InitAF88D4(ObjAF88D4* self, u8* a1, u64 a2);

// 0x7100AF88D4
u64 InitAF88D4(ObjAF88D4* self, u8* a1, u64 a2) {
 alignas(16) u8 frame[0xB0];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u16>(frame, 0x30) = 0x0;
 u32 m16;
 u64 m8;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
  u32 v1 = (u32)At<u16>(frame, 0x30);
  m16 = v1;
  m8 = r0;
 } else {
  u64 v2 = At<u64>(a1, 0x20);
  u64 v3 = At<u64>(a1, 0x8);
  u64 t0 = (u64)((u8*)v2) + v3;
  u32 v4 = (u32)At<u16>((void*)t0, 0x0);
  At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
  u64 v5 = At<u64>(a1, 0x30);
  At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
  m16 = v4;
  m8 = (u64)(u64)self;
 }
 u32 v6 = At<u32>(a1, 0x38);
 u32 t2 = (u32)(m16);
 if (!((v6 != 0x0u)))  // cold
     t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
 At<u32>(frame, 0x1C) = t2;
 u64 m482;
 if (t2 == 0) {
  m482 = m8;
 } else {
  u64 m453;
  u64 l0 = m8;
  u64 l1 = (u64)(u64)G_71013D4598;
  u64 l2 = 0x0;
  u64 l3 = (u64)((u64)self + 0x8);
  u64 l4 = (u64)(u64)(frame + 0x40);
  u64 l5 = (u64)(u64)(frame + 0x20);
  u64 l6 = 0x4C374D4F;
  u64 l7 = a2;
  u64 l8 = 0x17A08A2;
  u64 l9 = 0x18F59B78;
  u64 l10 = 0x0;
  u64 l11 = (u64)(u64)G_71013D4560;
  for (;;) {
   u32 v7 = (u32)At<u8>(a1, 0x29);
   At<u32>(frame, 0x30) = 0x0;
   u32 m29;
   u64 m27;
   u64 m26;
   u64 m30;
   u64 m25;
   u64 m23;
   u64 m22;
   u64 m24;
   if (v7 == 0) {
    At<u64>(frame, 0x10) = l7;
    u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
    u64 v8 = At<u64>(frame, 0x10);
    u32 v9 = At<u32>(frame, 0x30);
    m29 = v9;
    m27 = v8;
    m26 = (u64)(u32)l6;
    m30 = (u64)(u32)l8;
    m25 = (u64)(u64)(frame + 0x20);
    m23 = (u64)(u64)G_71013D4598;
    m22 = r1;
    m24 = 0x0;
   } else {
    u64 v10 = At<u64>(a1, 0x20);
    u64 v11 = At<u64>(a1, 0x8);
    u64 t3 = (u64)((u8*)v10) + v11;
    u32 v12 = At<u32>((void*)t3, 0x0);
    At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
    u64 v13 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
    m29 = v12;
    m27 = l7;
    m26 = l6;
    m30 = l8;
    m25 = l5;
    m23 = l1;
    m22 = l0;
    m24 = l2;
   }
   u32 v14 = At<u32>(a1, 0x38);
   u32 m34;
   if (v14 == 0) {
    u32 t4 = (u32)__builtin_bswap32(m29);
    m34 = t4;
   } else {
    m34 = m29;
   }
   u32 v15 = (u32)At<u8>(a1, 0x29);
   At<u16>(frame, 0x30) = 0x0;
   u32 m49;
   u32 m50;
   u64 m47;
   u64 m45;
   u64 m44;
   u64 m43;
   u64 m40;
   u64 m39;
   u64 m42;
   if (v15 == 0) {
    At<u64>(frame, 0x10) = m27;
    u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
    u64 v16 = At<u64>(frame, 0x10);
    u32 v17 = (u32)At<u16>(frame, 0x30);
    u32 v18 = At<u32>(a1, 0x38);
    m49 = v18;
    m50 = v17;
    m47 = 0x17A08A2;
    m45 = v16;
    m44 = (u64)(u32)m26;
    m43 = (u64)(u64)(frame + 0x20);
    m40 = (u64)(u64)G_71013D4598;
    m39 = r2;
    m42 = 0x0;
   } else {
    u64 v19 = At<u64>(a1, 0x20);
    u64 v20 = At<u64>(a1, 0x8);
    u64 t5 = (u64)((u8*)v19) + v20;
    u32 v21 = (u32)At<u16>((void*)t5, 0x0);
    At<void*>(a1, 0x8) = (u8*)v20 + 0x2;
    u64 v22 = At<u64>(a1, 0x30);
    At<void*>(a1, 0x30) = (u8*)v22 + 0x2;
    m49 = v14;
    m50 = v21;
    m47 = m30;
    m45 = m27;
    m44 = m26;
    m43 = m25;
    m40 = m23;
    m39 = m22;
    m42 = m24;
   }
   u32 m51;
   if (m49 == 0) {
    u32 t6 = (u32)(u32)(((m50 >> 8) & 0x00FF00FF) | ((m50 & 0x00FF00FF) << 8));
    m51 = t6;
   } else {
    m51 = m50;
   }
   u64 m429;
   u64 m430;
   u64 m432;
   u64 m436;
   u64 m437;
   u64 m438;
   u64 m439;
   u64 m440;
   u64 m443;
   u64 m444;
   u64 m445;
   u64 m404;
   u64 m405;
   u64 m407;
   u64 m411;
   u64 m412;
   u64 m413;
   u64 m414;
   u64 m415;
   u64 m418;
   u64 m419;
   u64 m420;
   if ((s32)m34 <= (s32)0x18F59B77u) {
    u64 m89;
    u64 m90;
    u64 m92;
    u64 m93;
    u64 m94;
    u64 m95;
    u64 m96;
    u64 m97;
    u64 m100;
    if (m34 != (u32)m47) {
     At<u64>(frame, 0x8) = l3;
     At<u64>(frame, 0x10) = l4;
     if (m34 != 0xC71657E8u) {
      goto tail0;
     }
     u32 v23 = self->mUnk38;
     u64 r3 = Fn_7100AF92C0((u8*)self + 0x28, a1, m45, (u64)v23);
     u64 v24 = At<u64>(frame, 0x8);
     u64 v25 = At<u64>(frame, 0x10);
     u64 m64;
     u64 m65;
     u64 m66;
     if ((u32)r3 == 0) {
      m64 = r3;
      m65 = v24;
      m66 = v25;
     } else {
      u64 m56;
      u64 m57;
      u64 m58;
      u64 l12 = (u64)(u32)r3;
      for (;;) {
       u64 r4 = Fn_7100AF9130(a1, (JUNK_X(1)), (JUNK_X(2)));
       At<u32>(frame, 0x30) = (u32)r4;
       u64 r5 = Fn_7100AF9170((u8*)self + 0x28, (frame + 0x30), (JUNK_X(2)));
       u64 v26 = At<u64>(frame, 0x8);
       u64 v27 = At<u64>(frame, 0x10);
       u32 t7 = (u32)((u32)l12 - 0x1u);
       if ((u32)l12 != 0x1u) {
        l12 = (u64)t7;
        continue;
       } else {
        m56 = r5;
        m57 = v26;
        m58 = v27;
        break;
       }
      }
      m64 = m56;
      m65 = m57;
      m66 = m58;
     }
     m89 = m64;
     m90 = (u64)(u64)G_71013D4598;
     m92 = 0x0;
     m93 = m65;
     m94 = m66;
     m95 = (u64)(u64)(frame + 0x20);
     m96 = 0x4C374D4F;
     m97 = m45;
     m100 = m47;
    } else {
     u32 v28 = (u32)At<u8>(a1, 0x29);
     At<u8>(frame, 0x30) = 0x0;
     u32 m83;
     u64 m72;
     u64 m73;
     u64 m75;
     u64 m76;
     u64 m77;
     u64 m78;
     u64 m81;
     if (v28 == 0) {
      At<u64>(frame, 0x10) = m45;
      u64 r6 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
      u64 v29 = At<u64>(frame, 0x10);
      u32 v30 = (u32)At<u8>(frame, 0x30);
      m83 = v30;
      m72 = r6;
      m73 = (u64)(u64)G_71013D4598;
      m75 = 0x0;
      m76 = (u64)(u64)(frame + 0x20);
      m77 = (u64)(u32)m44;
      m78 = v29;
      m81 = (u64)(u32)m47;
     } else {
      u64 v31 = At<u64>(a1, 0x20);
      u64 v32 = At<u64>(a1, 0x8);
      u64 t8 = (u64)((u8*)v31) + v32;
      u32 v33 = (u32)At<u8>((void*)t8, 0x0);
      At<void*>(a1, 0x8) = (u8*)v32 + 0x1;
      u64 v34 = At<u64>(a1, 0x30);
      At<void*>(a1, 0x30) = (u8*)v34 + 0x1;
      m83 = v33;
      m72 = m39;
      m73 = m40;
      m75 = m42;
      m76 = m43;
      m77 = m44;
      m78 = m45;
      m81 = m47;
     }
     u32 t9 = (u32)((m83 != 0x0u) ? 1 : 0);
     self->mUnk49 = (u8)t9;
     m89 = m72;
     m90 = m73;
     m92 = m75;
     m93 = l3;
     m94 = l4;
     m95 = m76;
     m96 = m77;
     m97 = m78;
     m100 = m81;
    }
    m404 = m89;
    m405 = m90;
    m407 = m92;
    m411 = m93;
    m412 = m94;
    m413 = m95;
    m414 = m96;
    m415 = m97;
    m418 = m100;
    m419 = l9;
    m420 = l11;
   } else {
    u64 m380;
    u64 m381;
    u64 m383;
    u64 m387;
    u64 m388;
    u64 m389;
    u64 m390;
    u64 m391;
    u64 m394;
    u64 m395;
    u64 m396;
    if (m34 == (u32)l9) {
     u32 v35 = self->mUnk18;
     At<u32>(frame, 0x30) = 0x0;
     u32 v36 = (u32)At<u8>(a1, 0x29);
     u32 m118;
     u32 m117;
     u64 m114;
     u64 m112;
     u64 m116;
     u64 m109;
     u64 m113;
     u64 m108;
     u64 m111;
     if (v36 == 0) {
      At<u64>(frame, 0x10) = m45;
      u64 r7 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
      u64 v37 = At<u64>(frame, 0x10);
      u32 v38 = At<u32>(frame, 0x30);
      u32 v39 = At<u32>(a1, 0x38);
      m118 = v39;
      m117 = v38;
      m114 = v37;
      m112 = (u64)(u64)(frame + 0x20);
      m116 = 0x17A08A2;
      m109 = (u64)(u64)G_71013D4598;
      m113 = (u64)(u32)m44;
      m108 = r7;
      m111 = 0x0;
     } else {
      u64 v40 = At<u64>(a1, 0x20);
      u64 v41 = At<u64>(a1, 0x8);
      u64 t10 = (u64)((u8*)v40) + v41;
      u32 v42 = At<u32>((void*)t10, 0x0);
      At<void*>(a1, 0x8) = (u8*)v41 + 0x4;
      u64 v43 = At<u64>(a1, 0x30);
      At<void*>(a1, 0x30) = (u8*)v43 + 0x4;
      m118 = m49;
      m117 = v42;
      m114 = m45;
      m112 = m43;
      m116 = m47;
      m109 = m40;
      m113 = m44;
      m108 = m39;
      m111 = m42;
     }
     u32 m120;
     if (m118 == 0) {
      u32 t11 = (u32)__builtin_bswap32(m117);
      m120 = t11;
     } else {
      m120 = m117;
     }
     u64 m239;
     u64 m240;
     u64 m242;
     u64 m243;
     u64 m244;
     u64 m245;
     u64 m248;
     u64 m249;
     u64 m250;
     if (m120 == v35) {
      m239 = m108;
      m240 = m109;
      m242 = m111;
      m243 = m112;
      m244 = m113;
      m245 = m114;
      m248 = m116;
      m249 = l9;
      m250 = l11;
     } else {
      u64 v44 = At<u64>((void*)m114, 0x0);
      At<u64>((void*)l4, 0x0) = 0x0;
      At<u64>((void*)l4, 0x8) = 0x0;
      At<u64>(frame, 0x30) = v44;
      At<u64>(frame, 0x38) = 0x0;
      At<u64>(frame, 0x20) = v44;
      At<u64>(frame, 0x28) = m112;
      u32 m173;
      u64 m167;
      u64 m166;
      u64 m162;
      u64 m161;
      u64 m164;
      u64 m165;
      u64 m170;
      u64 m171;
      u64 m172;
      if ((u8*)((frame + 0x30)) == (u8*)l3) {
       u32 v45 = self->mUnk1C;
       m173 = v45;
       m167 = m114;
       m166 = m113;
       m162 = m109;
       m161 = m108;
       m164 = m111;
       m165 = m112;
       m170 = m116;
       m171 = l9;
       m172 = l11;
      } else {
       u64 v46 = self->mUnk20;
       self->mUnk18 = 0x0;
       u64 v47 = self->mUnk10;
       u64 m131;
       u64 m149;
       u64 m130;
       u64 m148;
       u64 m126;
       u64 m144;
       u64 m125;
       u64 m143;
       u64 m128;
       u64 m146;
       u64 m129;
       u64 m147;
       u64 m134;
       u64 m152;
       u64 m135;
       u64 m153;
       u64 m136;
       u64 m154;
       if (!((u8*)v47 != (u8*)v46)) {
        self->mUnk08 = v44;
        self->mUnk10 = 0x0;
        m131 = m114;
        m130 = m113;
        m126 = m109;
        m125 = v46;
        m128 = m111;
        m129 = m112;
        m134 = m116;
        m135 = l9;
        m136 = l11;
        goto tail1;
       }
       {
        u64 r8 = Fn_Free(v46, m109, m114);
        u64 v48 = At<u64>(frame, 0x30);
        u64 v49 = At<u64>(frame, 0x38);
        self->mUnk08 = v48;
        self->mUnk10 = 0x0;
        if (v49 == 0) {
         m131 = m114;
         m130 = 0x4C374D4F;
         m126 = m109;
         m125 = r8;
         m128 = 0x0;
         m129 = (u64)(u64)(frame + 0x20);
         m134 = (u64)(u32)m116;
         m135 = 0x18F59B78;
         m136 = (u64)(u64)G_71013D4560;
         goto tail1;
        }
        if (v49 == (u64)(u64)((frame + 0x30))) {
         self->mUnk10 = l3;
        } else {
         At<void*>(frame, 0x38) = (frame + 0x30);
         self->mUnk10 = v49;
        }
        m149 = m114;
        m148 = 0x4C374D4F;
        m144 = m109;
        m143 = r8;
        m146 = 0x0;
        m147 = (u64)(u64)(frame + 0x20);
        m152 = (u64)(u32)m116;
        m153 = 0x18F59B78;
        m154 = (u64)(u64)G_71013D4560;
        goto tail2;
       }
       tail1:;
       {
        At<void*>(frame, 0x38) = (frame + 0x30);
        m149 = m131;
        m148 = m130;
        m144 = m126;
        m143 = m125;
        m146 = m128;
        m147 = m129;
        m152 = m134;
        m153 = m135;
        m154 = m136;
       }
       tail2:;
       u32 v50 = At<u32>(frame, 0x44);
       self->mUnk1C = v50;
       u64 v51 = At<u64>(frame, 0x48);
       self->mUnk20 = v51;
       m173 = v50;
       m167 = m149;
       m166 = m148;
       m162 = m144;
       m161 = m143;
       m164 = m146;
       m165 = m147;
       m170 = m152;
       m171 = m153;
       m172 = m154;
      }
      u64 t12 = (u64)(s32)m173;
      self->mUnk18 = 0x0;
      u64 m221;
      u64 m222;
      u64 m224;
      u64 m225;
      u64 m226;
      u64 m227;
      u64 m230;
      u64 m231;
      u64 m232;
      if (t12 >= (u64)(u32)m120) {
       m221 = m161;
       m222 = m162;
       m224 = m164;
       m225 = m165;
       m226 = m166;
       m227 = m167;
       m230 = m170;
       m231 = m171;
       m232 = m172;
      } else {
       u64 t13 = (u64)((u64)m120 << 2);
       u64 v52 = self->mUnk10;
       u64 m190;
       u64 m188;
       u64 m183;
       u64 m185;
       u64 m186;
       u64 m187;
       u64 m191;
       if (v52 != 0) {
        goto tail3;
       }
       {
        u64 v53 = At<u64>((void*)l3, 0x0);
        if (v53 == 0) {
         goto tail3;
        }
        u64 v54 = At<u64>((void*)v53, 0x10);
        u64 v55 = At<u64>((void*)v53, 0x18);
        u64 t14 = (u64)(v54 - v55);
        if (t14 < t13) {
         goto tail3;
        }
        u64 v56 = At<u64>((void*)v53, 0x8);
        u64 t15 = (u64)(v56 + v55);
        u64 t16 = (u64)(t15 + 0x3ull);
        u64 t17 = (u64)(v55 - t15);
        u64 t18 = (u64)(t16 & 0xFFFFFFFFFFFFFFFCull);
        u64 t19 = (u64)(t17 + t13);
        u64 t20 = (u64)(t19 + t18);
        At<u64>((void*)v53, 0x18) = t20;
        self->mUnk10 = t18;
        m190 = t18;
        m188 = m167;
        m183 = m162;
        m185 = t16;
        m186 = m165;
        m187 = m166;
        m191 = m170;
        goto tail5;
       }
       tail3:;
       {
        At<u64>(frame, 0x10) = m167;
        u64 r9 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
        u64 v57 = At<u64>(frame, 0x10);
        m190 = r9;
        m188 = v57;
        m183 = (u64)(u64)G_71013D4598;
        m185 = 0x0;
        m186 = (u64)(u64)(frame + 0x20);
        m187 = (u64)(u32)m166;
        m191 = 0x17A08A2;
       }
       tail5:;
       u64 v58 = self->mUnk20;
       u64 v59 = (u64)(s32)self->mUnk18;
       u64 m196;
       if ((u32)v59 != 0) {
        u64 t21 = (u64)(v59 << 2);
        u64 l13 = v58;
        u64 l14 = t21;
        u64 l15 = m190;
        for (;;) {
         u32 v60 = At<u32>((void*)l13, 0x0);
         u64 t22 = (u64)(l14 - 0x4ull);
         At<u32>((void*)l15, 0x0) = v60;
         if (l14 != 0x4ull) {
          u64 nl13 = (u64)((u64)l13 + 0x4);
          u64 nl14 = t22;
          u64 nl15 = (u64)((u64)l15 + 0x4);
          l13 = nl13;
          l14 = nl14;
          l15 = nl15;
          continue;
         } else {
          break;
         }
        }
        u64 v61 = self->mUnk20;
        m196 = v61;
       } else {
        m196 = v58;
       }
       u64 v62 = self->mUnk10;
       u64 m204;
       u64 m205;
       u64 m207;
       u64 m208;
       u64 m209;
       u64 m210;
       u64 m212;
       u64 m213;
       u64 m214;
       if ((u8*)v62 != (u8*)m196) {
        u64 r10 = Fn_Free(m196, m183, m188);
        m204 = r10;
        m205 = m183;
        m207 = 0x0;
        m208 = (u64)(u64)(frame + 0x20);
        m209 = 0x4C374D4F;
        m210 = m188;
        m212 = 0x17A08A2;
        m213 = 0x18F59B78;
        m214 = (u64)(u64)G_71013D4560;
       } else {
        self->mUnk10 = l3;
        m204 = m196;
        m205 = m183;
        m207 = m185;
        m208 = m186;
        m209 = m187;
        m210 = m188;
        m212 = m191;
        m213 = m171;
        m214 = m172;
       }
       self->mUnk20 = m190;
       self->mUnk1C = m120;
       m221 = m204;
       m222 = m205;
       m224 = m207;
       m225 = m208;
       m226 = m209;
       m227 = m210;
       m230 = m212;
       m231 = m213;
       m232 = m214;
      }
      m239 = m221;
      m240 = m222;
      m242 = m224;
      m243 = m225;
      m244 = m226;
      m245 = m227;
      m248 = m230;
      m249 = m231;
      m250 = m232;
     }
     u64 m321;
     u64 m322;
     u64 m324;
     u64 m328;
     u64 m329;
     u64 m330;
     u64 m331;
     u64 m332;
     u64 m335;
     u64 m336;
     u64 m337;
     if (m120 == 0) {
      m321 = m239;
      m322 = m240;
      m324 = m242;
      m328 = l3;
      m329 = l4;
      m330 = m243;
      m331 = m244;
      m332 = m245;
      m335 = m248;
      m336 = m249;
      m337 = m250;
     } else {
      u64 m300;
      u64 m301;
      u64 m303;
      u64 m307;
      u64 m308;
      u64 m309;
      u64 m312;
      u64 m313;
      u64 m314;
      u64 l16 = m239;
      u64 l17 = m240;
      u64 l18 = m242;
      u64 l19 = l3;
      u64 l20 = l4;
      u64 l21 = m243;
      u64 l22 = m244;
      u64 l23 = m245;
      u64 l24 = 0x0;
      u64 l25 = m248;
      u64 l26 = m249;
      u64 l27 = m250;
      for (;;) {
       u32 v63 = (u32)At<u8>(a1, 0x29);
       At<u32>(frame, 0x30) = 0x0;
       u32 m265;
       u64 m259;
       u64 m258;
       u64 m262;
       u64 m261;
       u64 m257;
       u64 m260;
       u64 m264;
       if (v63 == 0) {
        At<u64>(frame, 0x10) = l23;
        u64 r11 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
        u64 v64 = At<u64>(frame, 0x10);
        u32 v65 = At<u32>(frame, 0x30);
        m265 = v65;
        m259 = 0x0;
        m258 = (u64)(u64)G_71013D4598;
        m262 = v64;
        m261 = 0x4C374D4F;
        m257 = r11;
        m260 = (u64)(u64)(frame + 0x20);
        m264 = 0x17A08A2;
       } else {
        u64 v66 = At<u64>(a1, 0x20);
        u64 v67 = At<u64>(a1, 0x8);
        u64 t23 = (u64)((u8*)v66) + v67;
        u32 v68 = At<u32>((void*)t23, 0x0);
        At<void*>(a1, 0x8) = (u8*)v67 + 0x4;
        u64 v69 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v69 + 0x4;
        m265 = v68;
        m259 = l18;
        m258 = l17;
        m262 = l23;
        m261 = l22;
        m257 = l16;
        m260 = l21;
        m264 = l25;
       }
       u32 v70 = At<u32>(a1, 0x38);
       u32 m267;
       if (v70 == 0) {
        u32 t24 = (u32)__builtin_bswap32(m265);
        m267 = t24;
       } else {
        m267 = m265;
       }
       u64 m273;
       u64 m269;
       u64 l28 = 0x7;
       u64 l29 = m259;
       u64 l30 = l27;
       for (;;) {
        u64 t25 = (u64)(l28 >> 1);
        u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l28 >> 1));
        u64 t27 = (u64)(l28 + t26);
        u64 t28 = (u64)&((u64*)(l30))[t25];
        u32 v71 = At<u32>((void*)t28, 0x0);
        u64 t29 = (u64)((v71 < m267) ? t27 : t25);
        u64 t30 = (u64)((v71 < m267) ? (u64)((u64)t28 + 0x8) : l30);
        if ((s64)t29 > (s64)0x0ull) {
         u64 nl28 = t29;
         u64 nl29 = t25;
         u64 nl30 = t30;
         l28 = nl28;
         l29 = nl29;
         l30 = nl30;
         continue;
        } else {
         m273 = t30;
         m269 = t25;
         break;
        }
       }
       u32 m276;
       if ((u8*)m273 == (u8*)m258) {
        goto tail6;
       }
       {
        u32 v72 = At<u32>((void*)m273, 0x0);
        if (v72 > m267) {
         goto tail6;
        }
        u32 v73 = At<u32>((void*)m273, 0x4);
        m276 = v73;
        goto tail7;
       }
       tail6:;
       {
        m276 = 0x2;
       }
       tail7:;
       u32 v74 = self->mUnk18;
       u32 v75 = self->mUnk1C;
       u32 m294;
       u64 m281;
       u64 m282;
       u64 m284;
       u64 m288;
       u64 m289;
       u64 m290;
       u64 m291;
       u64 m292;
       u64 m293;
       if ((s32)v74 >= (s32)v75) {
        u32 t31 = (u32)(v75 << 1);
        At<u64>(frame, 0x10) = m262;
        u32 t32 = (u32)((v75 == 0x0u) ? 0x4u : t31);
        u64 t33 = (u64)(s32)t32;
        u64 r12 = Fn_7100AF91D0(l19, t33, m262);
        u64 v76 = At<u64>(frame, 0x10);
        u32 v77 = self->mUnk18;
        m294 = v77;
        m281 = r12;
        m282 = (u64)(u64)G_71013D4598;
        m284 = 0x0;
        m288 = (u64)(u64)(frame + 0x20);
        m289 = (u64)(u32)m261;
        m290 = v76;
        m291 = 0x17A08A2;
        m292 = 0x18F59B78;
        m293 = (u64)(u64)G_71013D4560;
       } else {
        m294 = v74;
        m281 = m257;
        m282 = m258;
        m284 = m269;
        m288 = m260;
        m289 = m261;
        m290 = m262;
        m291 = m264;
        m292 = l26;
        m293 = l27;
       }
       u64 v78 = self->mUnk20;
       u32 t34 = (u32)((u32)l24 + 0x1u);
       u32 t35 = (u32)(m294 + 0x1u);
       self->mUnk18 = t35;
       u64 t36 = (u64)&((f32*)(v78))[(u64)(s32)m294];
       At<u32>((void*)t36, 0x0) = m276;
       if (t34 != m120) {
        u64 nl16 = m281;
        u64 nl17 = m282;
        u64 nl18 = m284;
        u64 nl21 = m288;
        u64 nl22 = m289;
        u64 nl23 = m290;
        u64 nl24 = (u64)t34;
        u64 nl25 = m291;
        u64 nl26 = m292;
        u64 nl27 = m293;
        l16 = nl16;
        l17 = nl17;
        l18 = nl18;
        l21 = nl21;
        l22 = nl22;
        l23 = nl23;
        l24 = nl24;
        l25 = nl25;
        l26 = nl26;
        l27 = nl27;
        continue;
       } else {
        m300 = m281;
        m301 = m282;
        m303 = m284;
        m307 = m288;
        m308 = m289;
        m309 = m290;
        m312 = m291;
        m313 = m292;
        m314 = m293;
        break;
       }
      }
      m321 = m300;
      m322 = m301;
      m324 = m303;
      m328 = l19;
      m329 = l20;
      m330 = m307;
      m331 = m308;
      m332 = m309;
      m335 = m312;
      m336 = m313;
      m337 = m314;
     }
     m380 = m321;
     m381 = m322;
     m383 = m324;
     m387 = m328;
     m388 = m329;
     m389 = m330;
     m390 = m331;
     m391 = m332;
     m394 = m335;
     m395 = m336;
     m396 = m337;
    } else {
     u64 m361;
     u64 m362;
     u64 m364;
     u64 m365;
     u64 m366;
     u64 m367;
     u64 m368;
     u64 m369;
     u64 m372;
     if (m34 != (u32)m44) {
      At<u64>(frame, 0x8) = l3;
      At<u64>(frame, 0x10) = l4;
      if (m34 != 0x2345FC24u) {
       goto tail0;
      }
      u64 r13 = Fn_ReadBool((u8*)self + 0x4A, a1, m45);
      u64 v79 = At<u64>(frame, 0x8);
      u64 v80 = At<u64>(frame, 0x10);
      m361 = r13;
      m362 = (u64)(u64)G_71013D4598;
      m364 = 0x0;
      m365 = v79;
      m366 = v80;
      m367 = (u64)(u64)(frame + 0x20);
      m368 = 0x4C374D4F;
      m369 = m45;
      m372 = m47;
     } else {
      u32 v81 = (u32)At<u8>(a1, 0x29);
      At<u8>(frame, 0x30) = 0x0;
      u32 m355;
      u64 m344;
      u64 m345;
      u64 m347;
      u64 m348;
      u64 m349;
      u64 m350;
      u64 m353;
      if (v81 == 0) {
       At<u64>(frame, 0x10) = m45;
       u64 r14 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
       u64 v82 = At<u64>(frame, 0x10);
       u32 v83 = (u32)At<u8>(frame, 0x30);
       m355 = v83;
       m344 = r14;
       m345 = (u64)(u64)G_71013D4598;
       m347 = 0x0;
       m348 = (u64)(u64)(frame + 0x20);
       m349 = (u64)(u32)m44;
       m350 = v82;
       m353 = (u64)(u32)m47;
      } else {
       u64 v84 = At<u64>(a1, 0x20);
       u64 v85 = At<u64>(a1, 0x8);
       u64 t37 = (u64)((u8*)v84) + v85;
       u32 v86 = (u32)At<u8>((void*)t37, 0x0);
       At<void*>(a1, 0x8) = (u8*)v85 + 0x1;
       u64 v87 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v87 + 0x1;
       m355 = v86;
       m344 = m39;
       m345 = m40;
       m347 = m42;
       m348 = m43;
       m349 = m44;
       m350 = m45;
       m353 = m47;
      }
      u32 t38 = (u32)((m355 != 0x0u) ? 1 : 0);
      self->mUnk48 = (u8)t38;
      m361 = m344;
      m362 = m345;
      m364 = m347;
      m365 = l3;
      m366 = l4;
      m367 = m348;
      m368 = m349;
      m369 = m350;
      m372 = m353;
     }
     m380 = m361;
     m381 = m362;
     m383 = m364;
     m387 = m365;
     m388 = m366;
     m389 = m367;
     m390 = m368;
     m391 = m369;
     m394 = m372;
     m395 = l9;
     m396 = l11;
    }
    m404 = m380;
    m405 = m381;
    m407 = m383;
    m411 = m387;
    m412 = m388;
    m413 = m389;
    m414 = m390;
    m415 = m391;
    m418 = m394;
    m419 = m395;
    m420 = m396;
   }
   m429 = m404;
   m430 = m405;
   m432 = m407;
   m436 = m411;
   m437 = m412;
   m438 = m413;
   m439 = m414;
   m440 = m415;
   m443 = m418;
   m444 = m419;
   m445 = m420;
   goto tail8;
   tail0:;
   {
    u64 r15 = Fn_CInputStream_Skip(a1, (u64)m51, m45);
    u64 v88 = At<u64>(frame, 0x8);
    u64 v89 = At<u64>(frame, 0x10);
    m429 = r15;
    m430 = (u64)(u64)G_71013D4598;
    m432 = 0x0;
    m436 = v88;
    m437 = v89;
    m438 = (u64)(u64)(frame + 0x20);
    m439 = 0x4C374D4F;
    m440 = m45;
    m443 = m47;
    m444 = l9;
    m445 = l11;
   }
   tail8:;
   u32 v90 = At<u32>(frame, 0x1C);
   u32 t39 = (u32)((u32)l10 + 0x1u);
   if (t39 != v90) {
    u64 nl0 = m429;
    u64 nl1 = m430;
    u64 nl2 = m432;
    u64 nl3 = m436;
    u64 nl4 = m437;
    u64 nl5 = m438;
    u64 nl6 = m439;
    u64 nl7 = m440;
    u64 nl8 = m443;
    u64 nl9 = m444;
    u64 nl10 = (u64)t39;
    u64 nl11 = m445;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    l6 = nl6;
    l7 = nl7;
    l8 = nl8;
    l9 = nl9;
    l10 = nl10;
    l11 = nl11;
    continue;
   } else {
    m453 = m429;
    break;
   }
  }
  m482 = m453;
 }
 return m482;
}
