// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_71006C4120(void*, u64) __asm__("Fn_71006C4120");
Pair2 Fn_7100726D5C(void*, u64, u64, u64) __asm__("Fn_7100726D5C");
void Fn_7100768240(void*, u64, u64) __asm__("Fn_7100768240");
u64 Fn_EraseNode76AABC(void*, u64, void*) __asm__("_Z15EraseNode76AABCP9Map76AABCP6RBNodeP12RBTreeAnchor");
Pair2 Fn_Find555CB0(void*, u32) __asm__("_Z10Find555CB0P11TreeU555CB0j");
Pair2 Fn_GetInvalidId768600(u64, u64, u64, u64) __asm__("_Z18GetInvalidId768600v");
Pair2 Fn_Init124F9BC(u64, void*, u64, u64) __asm__("_Z11Init124F9BCP10Obj124F9BCPh");
f32 Fn_Init124FB50(void*, u64) __asm__("_Z11Init124FB50P10Obj124FB50m");
Pair2 Fn_Init76AB00(void*, u64, u64) __asm__("_Z10Init76AB00P9Obj76AB00mPh");
f32 Fn_InitCD11E4(void*, u64, u64) __asm__("_Z10InitCD11E4P9ObjCD11E4mf");
Pair2 Fn_InitCD13CC(void*, u64, f32) __asm__("_Z10InitCD13CCP9ObjCD13CCmf");
Pair2 Fn_Obj555CFC_View(u64) __asm__("_ZN9Obj555CFC4ViewEv");
u64 Fn_RBTreeNext(void*, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");
u64 Fn_VecErase862D28(void*, u64, void*) __asm__("_Z14VecErase862D28P9Vec862D28P10Elem862D28S2_");

struct Obj55552C {
 u8 mPad0[0x598];
 u32 mUnk598;  // 0x598
 u8 mPad59C[0x4];
 u64 mUnk5A0;  // 0x5A0
 u8 mPad5A8[0x8];
 u64 mUnk5B0;  // 0x5B0
 u8 mPad5B8[0x8];
 u32 mUnk5C0;  // 0x5C0
 u8 mPad5C4[0x4];
 u64 mUnk5C8;  // 0x5C8
 u8 mPad5D0[0x8];
 u64 mUnk5D8;  // 0x5D8
 u8 mPad5E0[0x30];
 u64 mUnk610;  // 0x610
 u8 mPad618[0x38028];
 u64 mUnk38640;  // 0x38640
 u8 mPad38648[0x54078];
 u64 mUnk8C6C0;  // 0x8C6C0
 u32 mUnk8C6C8;  // 0x8C6C8
 u8 mPad8C6CC[0x4];
 u64 mUnk8C6D0;  // 0x8C6D0
 u8 mPad8C6D8[0x44];
 u32 mUnk8C71C;  // 0x8C71C
 u8 mPad8C720[0x118];
 u64 mUnk8C838;  // 0x8C838
 u8 mPad8C840[0x8];
 u32 mUnk8C848;  // 0x8C848
 u8 mPad8C84C[0x4];
 u64 mUnk8C850;  // 0x8C850
};

u64 Fn_710055552C(Obj55552C* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_710055552C");

// 0x710055552C
u64 Fn_710055552C(Obj55552C* self, u64 a1, u8* a2, f32 f0) {
 alignas(16) u8 frame[0x50];
 u32 v0 = self->mUnk8C848;
 void* m35;
 if (v0 != 0) {
  u64 v1 = self->mUnk8C850;
  void* m18;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = v1;
  u64 l3 = (u64)v0;
  u64 l4 = v1;
  for (;;) {
   u64 v2 = At<u64>((void*)l4, 0x0);
   u64 m10;
   u64 m6;
   u64 m11;
   f32 m3;
   u64 m4;
   void* m2;
   void* m9;
   if (v2 == 0) {
    m2 = a2;
    goto tail0;
   }
   {
    u32 v3 = At<u32>((void*)v2, 0x0);
    u32 v4 = At<u32>(a2, 0x0);
    if (!(v3 == v4)) {
     m2 = a2;
     goto tail0;
    }
    At<u64>(frame, 0x28) = l4;
    Fn_7100768240(self, a1, l4);
    u64 v5 = At<u64>(frame, 0x28);
    u64 v6 = At<u64>(frame, 0x28);
    u64 r1 = Fn_VecErase862D28((u8*)self + 0x8C848, v6, (u8*)v5 + 0x30);
    u64 v7 = At<u64>(frame, 0x28);
    u64 v8 = self->mUnk8C850;
    u32 v9 = self->mUnk8C848;
    m10 = (u64)v9;
    m6 = v8;
    m11 = v7;
    m3 = 0.0f;
    m4 = r1;
    m9 = a2;
    goto tail1;
   }
   tail0:;
   {
    m10 = l3;
    m6 = l2;
    m11 = (u64)((u64)l4 + 0x30);
    m3 = l0;
    m4 = l1;
    m9 = m2;
   }
   tail1:;
   u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m10 * (u64)(s64)(s32)0x30u);
   if (m11 == t0) {
    m18 = m9;
    break;
   } else {
    f32 nl0 = m3;
    u64 nl1 = m4;
    u64 nl2 = m6;
    u64 nl3 = m10;
    u64 nl4 = m11;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    continue;
   }
  }
  m35 = m18;
 } else {
  m35 = a2;
 }
 u32 v10 = At<u32>((void*)m35, 0x0);
 u64 v11 = self->mUnk610;
 u64 m60;
 u64 m79;
 u64 m104;
 u64 m105;
 u32 m113;
 u64 m114;
 u64 m103;
 u64 m112;
 u64 m120;
 u64 m130;
 u64 m145;
 void* m137;
 u64 m101;
 u64 m118;
 u64 m133;
 u64 m168;
 u64 m167;
 void* m166;
 u64 m132;
 u64 m147;
 u64 m178;
 u64 m131;
 u64 m146;
 u64 m177;
 u64 m165;
 u64 m190;
 u32 m204;
 u64 m191;
 u64 m203;
 u32 m222;
 u64 m221;
 u64 m129;
 u64 m144;
 u64 m174;
 u64 m200;
 u64 m218;
 u64 m238;
 u64 m175;
 u64 m201;
 u64 m219;
 u64 m236;
 u64 m253;
 void* m241;
 u64 m173;
 u64 m199;
 u64 m217;
 u64 m234;
 u64 m251;
 u64 m176;
 u64 m202;
 u64 m220;
 u64 m237;
 u64 m254;
 u64 m274;
 u64 m272;
 u64 m275;
 u64 m235;
 u64 m252;
 u64 m273;
 u64 m313;
 u64 m163;
 u64 m188;
 u64 m206;
 u64 m261;
 u64 m301;
 u64 m102;
 u64 m119;
 u64 m134;
 u64 m164;
 u64 m189;
 u64 m207;
 u64 m262;
 u64 m302;
 u64 m312;
 u64 m315;
 u64 m342;
 u64 m343;
 u64 m353;
 u64 m356;
 u64 m355;
 u64 m354;
 u64 m363;
 u64 m385;
 u64 m384;
 u32 m395;
 u64 m394;
 u64 m422;
 u32 m433;
 u64 m423;
 u64 m432;
 u32 m448;
 u64 m447;
 u64 m365;
 u64 m392;
 u64 m430;
 u64 m445;
 u64 m382;
 u64 m420;
 u64 m435;
 u64 m461;
 u64 m512;
 u32 m511;
 u64 m501;
 u32 m530;
 u64 m478;
 u64 m499;
 u64 m518;
 u64 m536;
 u64 m471;
 u64 m488;
 u64 m509;
 u64 m528;
 u64 m546;
 u64 m566;
 u64 m565;
 u64 m558;
 u64 m563;
 u64 m564;
 u64 m630;
 u64 m629;
 u64 m648;
 f32 m474;
 f32 m495;
 f32 m514;
 f32 m532;
 f32 m615;
 f32 m634;
 u64 m649;
 u64 m662;
 f32 m655;
 u64 m677;
 u64 m735;
 if (v11 == 0) {
  goto tail2;
 } else {
  u64 m46;
  u64 l5 = 0x0;
  u64 l6 = v11;
  for (;;) {
   u32 v12 = At<u32>((void*)l6, 0x1C);
   u64 t1 = (u64)((v12 < v10) ? l5 : l6);
   u64 t2 = (u64)((v12 < v10) ? (u64)((u64)l6 + 0x8) : l6);
   u64 v13 = At<u64>((void*)t2, 0x0);
   if (v13 != 0) {
    u64 nl5 = t1;
    u64 nl6 = v13;
    l5 = nl5;
    l6 = nl6;
    continue;
   } else {
    m46 = t1;
    break;
   }
  }
  if (m46 == 0) {
   goto tail2;
  } else {
   u32 v14 = At<u32>((void*)m46, 0x1C);
   if (v14 <= v10) {
    m79 = (u64)((u64)m46 + 0x24);
    goto tail5;
   } else {
    goto tail2;
   }
  }
 }
 tail2:;
 {
  u64 v15 = self->mUnk38640;
  if (v15 == 0) {
   goto tail3;
  } else {
   u64 m52;
   u64 l7 = 0x0;
   u64 l8 = v15;
   for (;;) {
    u32 v16 = At<u32>((void*)l8, 0x1C);
    u64 t3 = (u64)((v16 < v10) ? l7 : l8);
    u64 t4 = (u64)((v16 < v10) ? (u64)((u64)l8 + 0x8) : l8);
    u64 v17 = At<u64>((void*)t4, 0x0);
    if (v17 != 0) {
     u64 nl7 = t3;
     u64 nl8 = v17;
     l7 = nl7;
     l8 = nl8;
     continue;
    } else {
     m52 = t3;
     break;
    }
   }
   if (m52 == 0) {
    goto tail3;
   } else {
    u32 v18 = At<u32>((void*)m52, 0x1C);
    if (v18 <= v10) {
     m60 = m52;
     goto tail4;
    } else {
     goto tail3;
    }
   }
  }
 }
 tail3:;
 {
  Pair2 p2 = Fn_Find555CB0((u8*)self + 0x54648, (u64)v10);
  u64 r2 = p2.x;
  u64 y2 = p2.y;
  if (r2 != 0) {
   m60 = r2;
   goto tail4;
  }
  if ((u64)((u64)self + 0x54660) != y2) {
   m60 = r2;
   goto tail4;
  }
  Pair2 p3 = Fn_Find555CB0((u8*)self + 0x70678, (u64)v10);
  u64 r3 = p3.x;
  u64 y3 = p3.y;
  if (r3 != 0) {
   m60 = r3;
   goto tail4;
  }
  if (!((u64)((u64)self + 0x70690) == y3)) {
   m60 = r3;
   goto tail4;
  }
  m735 = r3;
  goto tail33;
 }
 tail4:;
 {
  u64 v19 = At<u64>((void*)m60, 0x24);
  if (v19 != 0) {
   m79 = v19;
   goto tail5;
  }
  m735 = m60;
  goto tail33;
 }
 tail5:;
 {
  Pair2 p4 = Fn_Obj555CFC_View(m79);
  u64 r4 = p4.x;
  u64 y4 = p4.y;
  At<u64>(frame, 0x0) = r4;
  At<u64>(frame, 0x8) = y4;
  u64 t5 = (u64)((r4 == 0x0ull) ? (u64)(u64)G_71013CB294 : (u64)((u64)r4 + 0x2C));
  u64 t6 = (u64)((y4 == 0x0ull) ? t5 : (u64)((u64)y4 + 0x2C));
  u32 v20 = At<u32>((void*)t6, 0x0);
  u32 v21 = At<u32>(G_71013CB294, 0);
  if (!(v20 == v21)) {
   u64 v22 = self->mUnk5A0;
   u64 v23 = (u64)(s32)self->mUnk598;
   u64 t7 = (u64)(v22 + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x14u);
   u64 m94;
   u64 m93;
   if ((s32)(u32)v23 < (s32)0x1u) {
    m94 = v22;
    m93 = r4;
   } else {
    u64 t8 = (u64)&((f32*)(v23))[v23];
    u64 t9 = (u64)(t8 << 2);
    u64 t10 = (u64)(((unsigned __int128)(u64)t9 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
    u64 t11 = (u64)(t10 >> 4);
    u64 m88;
    u64 m87;
    u64 l9 = v22;
    u64 l10 = t11;
    u64 l11 = 0x0;
    for (;;) {
     u64 t12 = (u64)(l10 >> 1);
     u64 t13 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
     u64 t14 = (u64)(l10 + t13);
     u64 t15 = (u64)(l9 + t12 * 0x14ull);
     u32 v24 = At<u32>((void*)t15, 0x0);
     u64 t16 = (u64)((v24 < v20) ? t14 : t12);
     u64 t17 = (u64)((v24 < v20) ? (u64)((u64)t15 + 0x14) : l9);
     if ((s64)t16 > (s64)0x0ull) {
      u64 nl9 = t17;
      u64 nl10 = t16;
      u64 nl11 = t12;
      l9 = nl9;
      l10 = nl10;
      l11 = nl11;
      continue;
     } else {
      m88 = t17;
      m87 = t13;
      break;
     }
    }
    m94 = m88;
    m93 = m87;
   }
   m104 = t7;
   m105 = m94;
   m113 = v20;
   m114 = t6;
   m103 = v22;
   m112 = m79;
   m101 = m93;
   m102 = y4;
   goto tail6;
  }
  m735 = r4;
  goto tail33;
 }
 tail6:;
 {
  if (!(m104 == m105)) {
   u32 v25 = At<u32>((void*)m105, 0x0);
   if (m113 >= v25) {
    u64 v26 = self->mUnk5B0;
    if (!(v26 == 0)) {
     At<u64>(frame, 0x28) = m114;
     u64 t18 = (u64)(m105 - m103);
     u64 v27 = At<u64>((void*)m112, 0x38);
     u64 t19 = (u64)&((u16*)(v26))[t18];
     if (v27 != 0) {
      m120 = v27;
      m130 = t19;
      m118 = m101;
      m132 = t18;
      m131 = v26;
      m129 = m112;
      m119 = m102;
      goto tail7;
     }
     u64 v28 = At<u64>((void*)m112, 0x30);
     if (v28 != 0) {
      m120 = v28;
      m130 = t19;
      m118 = m101;
      m132 = t18;
      m131 = v26;
      m129 = m112;
      m119 = m102;
      goto tail7;
     }
     m145 = t19;
     m137 = G_71013CB294;
     m133 = m101;
     m147 = t18;
     m146 = v26;
     m144 = m112;
     m134 = m102;
     goto tail8;
    }
   }
  }
  m735 = m101;
  goto tail33;
 }
 tail7:;
 {
  m145 = m130;
  m137 = (u8*)m120 + 0x14;
  m133 = m118;
  m147 = m132;
  m146 = m131;
  m144 = m129;
  m134 = m119;
  goto tail8;
 }
 tail8:;
 {
  u64 v29 = At<u64>((void*)m145, 0x8);
  u64 v30 = (u64)(s32)At<u32>((void*)m145, 0x0);
  u64 t20 = (u64)(v29 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x14u);
  u64 m156;
  u64 m161;
  u64 m162;
  u64 m154;
  u64 m155;
  if ((s32)(u32)v30 < (s32)0x1u) {
   m156 = v29;
   m161 = 0x0;
   m162 = 0x0;
   m154 = m133;
   m155 = m134;
  } else {
   u64 t21 = (u64)&((f32*)(v30))[v30];
   u32 v31 = At<u32>((void*)m137, 0x0);
   u64 t22 = (u64)(t21 << 2);
   u64 t23 = (u64)(((unsigned __int128)(u64)t22 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
   u64 t24 = (u64)(t23 >> 4);
   u64 m150;
   u32 m152;
   u64 m153;
   u64 m148;
   void* m149;
   u64 l12 = m133;
   u64 l13 = v29;
   u64 l14 = t24;
   for (;;) {
    u64 t25 = (u64)(l14 >> 1);
    u64 t26 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
    u64 t27 = (u64)(l14 + t26);
    u64 t28 = (u64)(l13 + t25 * 0x14ull);
    u32 v32 = At<u32>((void*)t28, 0x0);
    u64 t29 = (u64)((v32 < v31) ? t27 : t25);
    u64 t30 = (u64)((v32 < v31) ? (u64)((u64)t28 + 0x14) : l13);
    if ((s64)t29 > (s64)0x0ull) {
     u64 nl12 = t25;
     u64 nl13 = t30;
     u64 nl14 = t29;
     l12 = nl12;
     l13 = nl13;
     l14 = nl14;
     continue;
    } else {
     m150 = t30;
     m152 = v32;
     m153 = t26;
     m148 = t25;
     m149 = (u8*)t28 + 0x14;
     break;
    }
   }
   m156 = m150;
   m161 = (u64)m152;
   m162 = m153;
   m154 = m148;
   m155 = (u64)(u64)m149;
  }
  m168 = t20;
  m167 = m156;
  m166 = m137;
  m178 = m147;
  m177 = m146;
  m165 = v29;
  m174 = m144;
  m175 = m145;
  m173 = m161;
  m176 = m162;
  m163 = m154;
  m164 = m155;
  goto tail9;
 }
 tail9:;
 {
  if (!(m168 == m167)) {
   u32 v33 = At<u32>((void*)m166, 0x0);
   u32 v34 = At<u32>((void*)m167, 0x0);
   if (!(v33 < v34)) {
    u64 t31 = (u64)((s64)m178 >> 2);
    u64 t32 = (u64)(t31 * 0xCCCCCCCCCCCCCCCDull);
    u64 t33 = (u64)(m177 + t32 * 0x28ull);
    u64 v35 = At<u64>((void*)t33, 0x18);
    if (!(v35 == 0)) {
     u64 t34 = (u64)(m167 - m165);
     u64 t35 = (u64)((s64)t34 >> 2);
     u64 t36 = (u64)(t35 * 0xCCCCCCCCCCCCCCCDull);
     u64 t37 = (u64)&((Stride<16>*)(v35))[t36];
     u64 v36 = At<u64>((void*)t37, 0x8);
     u32 v37 = At<u32>((void*)t37, 0x0);
     if (v37 == 0) {
      m190 = v36;
      m204 = v37;
      m191 = v36;
      m203 = t37;
      m200 = m174;
      m201 = m175;
      m199 = m173;
      m202 = m176;
      m188 = m163;
      m189 = m164;
      goto tail10;
     }
     u32 v38 = At<u32>((void*)m35, 0x0);
     u64 t38 = (u64)(s32)v37;
     u64 t39 = (u64)(t38 << 3);
     u64 l15 = v36;
     u64 l16 = t39;
     for (;;) {
      u64 v39 = At<u64>((void*)l15, 0x0);
      u32 v40 = At<u32>((void*)v39, 0x0);
      if (v40 == v38) {
       m190 = v36;
       m204 = v37;
       m191 = l15;
       m203 = t37;
       m200 = m174;
       m201 = m175;
       m199 = m173;
       m202 = m176;
       m188 = m163;
       m189 = m164;
       goto tail10;
      } else {
       u64 t40 = (u64)(l16 - 0x8ull);
       if (l16 != 0x8ull) {
        u64 nl15 = (u64)((u64)l15 + 0x8);
        u64 nl16 = t40;
        l15 = nl15;
        l16 = nl16;
        continue;
       } else {
        break;
       }
      }
     }
     m313 = m174;
     m301 = m163;
     m302 = m164;
     m312 = m173;
     m315 = m176;
     goto tail15;
    }
   }
  }
  m735 = m163;
  goto tail33;
 }
 tail10:;
 {
  u64 t41 = (u64)&((u64*)(m190))[(u64)(s32)m204];
  if (!(m191 == t41)) {
   u32 m205;
   if ((u64)((u64)m191 + 0x8) == t41) {
    m205 = m204;
   } else {
    u32 t42 = (u32)(m204 - 0x1u);
    u64 t43 = (u64)&((u64*)((u8*)m190))[(u64)(s32)t42];
    u64 v41 = At<u64>((void*)t43, 0x0);
    At<u64>((void*)m191, 0x0) = v41;
    u32 v42 = At<u32>((void*)m203, 0x0);
    m205 = v42;
   }
   m222 = m205;
   m221 = m203;
   m218 = m200;
   m219 = m201;
   m217 = m199;
   m220 = m202;
   m206 = m188;
   m207 = m189;
   goto tail11;
  }
  m313 = m200;
  m301 = m188;
  m302 = m189;
  m312 = m199;
  m315 = m202;
  goto tail15;
 }
 tail11:;
 {
  u32 t44 = (u32)(m222 - 0x1u);
  At<u32>((void*)m221, 0x0) = t44;
  if (m222 == 0x1u) {
   u64 v43 = At<u64>((void*)m218, 0x38);
   if (v43 != 0) {
    m238 = v43;
    m236 = m219;
    m234 = m217;
    m237 = m220;
    m235 = m218;
    goto tail12;
   }
   u64 v44 = At<u64>((void*)m218, 0x30);
   if (v44 != 0) {
    m238 = v44;
    m236 = m219;
    m234 = m217;
    m237 = m220;
    m235 = m218;
    goto tail12;
   }
   m253 = m219;
   m241 = G_71013CB294;
   m251 = m217;
   m254 = m220;
   m252 = m218;
   goto tail13;
  }
  m274 = m219;
  m272 = m217;
  m275 = m220;
  m273 = m218;
  m261 = m206;
  m262 = m207;
  goto tail14;
 }
 tail12:;
 {
  m253 = m236;
  m241 = (u8*)m238 + 0x14;
  m251 = m234;
  m254 = m237;
  m252 = m235;
  goto tail13;
 }
 tail13:;
 {
  Pair2 p5 = Fn_Init124F9BC(m253, m241, m251, m254);
  u64 r5 = p5.x;
  u64 y5 = p5.y;
  m274 = m253;
  m272 = 0x0;
  m275 = 0x0;
  m273 = m252;
  m261 = r5;
  m262 = y5;
  goto tail14;
 }
 tail14:;
 {
  u32 v45 = At<u32>((void*)m274, 0x0);
  u64 m282;
  u64 m283;
  u64 m293;
  u64 m294;
  if (v45 == 0) {
   u64 v46 = At<u64>(frame, 0x28);
   Pair2 p6 = Fn_7100726D5C((u8*)self + 0x598, v46, m272, m275);
   u64 r6 = p6.x;
   u64 y6 = p6.y;
   m282 = r6;
   m283 = y6;
   m293 = 0x0;
   m294 = 0x0;
  } else {
   m282 = m261;
   m283 = m262;
   m293 = m272;
   m294 = m275;
  }
  m313 = m273;
  m301 = m282;
  m302 = m283;
  m312 = m293;
  m315 = m294;
  goto tail15;
 }
 tail15:;
 {
  u64 v47 = At<u64>((void*)m313, 0x38);
  u64 m322;
  u64 m323;
  u64 m333;
  u64 m335;
  u64 m334;
  if (v47 != 0) {
   m322 = m301;
   m323 = m302;
   m333 = m312;
   m335 = m315;
   m334 = (u64)((u64)v47 + 0x3C);
  } else {
   Pair2 p7 = Fn_GetInvalidId768600(m301, m302, m312, m315);
   u64 r7 = p7.x;
   u64 y7 = p7.y;
   m322 = r7;
   m323 = y7;
   m333 = 0x0;
   m335 = 0x0;
   m334 = r7;
  }
  m342 = m322;
  m343 = m323;
  m353 = m333;
  m356 = m335;
  m355 = m334;
  m354 = m313;
  goto tail16;
 }
 tail16:;
 {
  u64 r8 = ((u64 (*)(u64, u64, u64, u64))Fn_GetInvalidId768600)(m342, m343, m353, m356);
  u32 v48 = At<u32>((void*)m355, 0x0);
  u32 v49 = At<u32>((void*)r8, 0x0);
  if (!(v48 == v49)) {
   u64 v50 = At<u64>((void*)m354, 0x38);
   u64 m359;
   if (v50 != 0) {
    m359 = (u64)((u64)v50 + 0x3C);
   } else {
    u64 r9 = ((u64 (*)(u64, u64, u64, u64))Fn_GetInvalidId768600)(0x0, 0x0, 0x0, 0x0);
    m359 = r9;
   }
   m363 = m359;
   m365 = m354;
   goto tail17;
  }
  m478 = r8;
  m488 = m354;
  m474 = 0.0f;
  goto tail22;
 }
 tail17:;
 {
  u64 v51 = self->mUnk5C8;
  u64 v52 = (u64)(s32)self->mUnk5C0;
  u64 t45 = (u64)&((f32*)(v51))[v52];
  u32 v53 = At<u32>((void*)m363, 0x0);
  u64 m375;
  if ((s32)(u32)v52 < (s32)0x1u) {
   m375 = v51;
  } else {
   u64 t46 = (u64)(v52 & 0x3FFFFFFFFFFFFFFFull);
   u64 m369;
   u64 l17 = v51;
   u64 l18 = t46;
   u64 l19 = 0x0;
   for (;;) {
    u64 t47 = (u64)(l18 >> 1);
    u64 t48 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l18 >> 1));
    u64 t49 = (u64)(l18 + t48);
    u64 t50 = (u64)&((f32*)(l17))[t47];
    u32 v54 = At<u32>((void*)t50, 0x0);
    u64 t51 = (u64)((v54 < v53) ? t49 : t47);
    u64 t52 = (u64)((v54 < v53) ? (u64)((u64)t50 + 0x4) : l17);
    if ((s64)t51 > (s64)0x0ull) {
     u64 nl17 = t52;
     u64 nl18 = t51;
     u64 nl19 = t47;
     l17 = nl17;
     l18 = nl18;
     l19 = nl19;
     continue;
    } else {
     m369 = t52;
     break;
    }
   }
   m375 = m369;
  }
  m385 = t45;
  m384 = m375;
  m395 = v53;
  m394 = v51;
  m392 = m365;
  m382 = m363;
  goto tail18;
 }
 tail18:;
 {
  if (!(m385 == m384)) {
   u32 v55 = At<u32>((void*)m384, 0x0);
   if (!(v55 > m395)) {
    u64 v56 = self->mUnk5D8;
    if (!(v56 == 0)) {
     u64 t53 = (u64)(m384 - m394);
     u64 t54 = (u64)((s64)t53 >> 2);
     u64 t55 = (u64)&((f32*)(v56))[t53];
     u64 t56 = (u64)&((Stride<16>*)(v56))[t54];
     u64 v57 = At<u64>((void*)t56, 0x8);
     u32 v58 = At<u32>((void*)t55, 0x0);
     if (v58 == 0) {
      m422 = v57;
      m433 = v58;
      m423 = v57;
      m432 = t55;
      m430 = m392;
      m420 = m382;
      goto tail19;
     }
     u64 t57 = (u64)(s32)v58;
     u64 t58 = (u64)(t57 << 3);
     u64 l20 = v57;
     u64 l21 = t58;
     for (;;) {
      u64 v59 = At<u64>((void*)l20, 0x0);
      u32 v60 = At<u32>((void*)m35, 0x0);
      u32 v61 = At<u32>((void*)v59, 0x0);
      if (v61 == v60) {
       m422 = v57;
       m433 = v58;
       m423 = l20;
       m432 = t55;
       m430 = m392;
       m420 = m382;
       goto tail19;
      } else {
       u64 t59 = (u64)(l21 - 0x8ull);
       if (l21 != 0x8ull) {
        u64 nl20 = (u64)((u64)l20 + 0x8);
        u64 nl21 = t59;
        l20 = nl20;
        l21 = nl21;
        continue;
       } else {
        break;
       }
      }
     }
    }
   }
  }
  m478 = m382;
  m488 = m392;
  m474 = 0.0f;
  goto tail22;
 }
 tail19:;
 {
  u64 t60 = (u64)&((u64*)(m422))[(u64)(s32)m433];
  if (!(m423 == t60)) {
   u32 m434;
   if ((u64)((u64)m423 + 0x8) == t60) {
    m434 = m433;
   } else {
    u32 t61 = (u32)(m433 - 0x1u);
    u64 t62 = (u64)&((u64*)((u8*)m422))[(u64)(s32)t61];
    u64 v62 = At<u64>((void*)t62, 0x0);
    At<u64>((void*)m423, 0x0) = v62;
    u32 v63 = At<u32>((void*)m432, 0x0);
    m434 = v63;
   }
   m448 = m434;
   m447 = m432;
   m445 = m430;
   m435 = m420;
   goto tail20;
  }
  m478 = m420;
  m488 = m430;
  m474 = 0.0f;
  goto tail22;
 }
 tail20:;
 {
  u32 t63 = (u32)(m448 - 0x1u);
  At<u32>((void*)m447, 0x0) = t63;
  if (!(m448 != 0x1u)) {
   u64 v64 = At<u64>((void*)m445, 0x38);
   u64 m449;
   if (v64 != 0) {
    m449 = (u64)((u64)v64 + 0x3C);
   } else {
    u64 r10 = ((u64 (*)(u64, u64, u64, u64))Fn_GetInvalidId768600)(m435, 0x0, 0x0, 0x0);
    m449 = r10;
   }
   m461 = m449;
   m471 = m445;
   goto tail21;
  }
  m478 = m435;
  m488 = m445;
  m474 = 0.0f;
  goto tail22;
 }
 tail21:;
 {
  u32 v65 = At<u32>((void*)m461, 0x0);
  f32 r11 = Fn_Init124FB50((u8*)self + 0x5C0, (u64)v65);
  u64 xj11_0 = JUNK_X(0);
  m478 = xj11_0;
  m488 = m471;
  m474 = r11;
  goto tail22;
 }
 tail22:;
 {
  u64 v66 = self->mUnk8C6D0;
  u32 v67 = self->mUnk8C6C8;
  if (!(v67 != 0)) {
   m512 = v66;
   m511 = v67;
   m501 = v66;
   m499 = m478;
   m509 = m488;
   m495 = m474;
   goto tail23;
  }
  u64 t64 = (u64)(s32)v67;
  u64 t65 = (u64)(t64 << 3);
  u64 l22 = v66;
  u64 l23 = t65;
  for (;;) {
   u64 v68 = At<u64>((void*)l22, 0x0);
   u32 v69 = At<u32>((void*)m35, 0x0);
   u32 v70 = At<u32>((void*)v68, 0x0);
   if (v70 == v69) {
    m512 = v66;
    m511 = v67;
    m501 = l22;
    m499 = m478;
    m509 = m488;
    m495 = m474;
    goto tail23;
   } else {
    u64 t66 = (u64)(l23 - 0x8ull);
    if (l23 == 0x8ull) {
     break;
    } else {
     u64 nl22 = (u64)((u64)l22 + 0x8);
     u64 nl23 = t66;
     l22 = nl22;
     l23 = nl23;
     continue;
    }
   }
  }
  m536 = m478;
  m546 = m488;
  m532 = m474;
  goto tail25;
 }
 tail23:;
 {
  u64 t67 = (u64)&((u64*)(m512))[(u64)(s32)m511];
  if (m501 != t67) {
   u32 m513;
   if ((u64)((u64)m501 + 0x8) == t67) {
    m513 = m511;
   } else {
    u32 t68 = (u32)(m511 - 0x1u);
    u64 t69 = (u64)&((u64*)((u8*)m512))[(u64)(s32)t68];
    u64 v71 = At<u64>((void*)t69, 0x0);
    At<u64>((void*)m501, 0x0) = v71;
    u32 v72 = self->mUnk8C6C8;
    m513 = v72;
   }
   m530 = m513;
   m518 = m499;
   m528 = m509;
   m514 = m495;
   goto tail24;
  }
  m536 = m499;
  m546 = m509;
  m532 = m495;
  goto tail25;
 }
 tail24:;
 {
  u32 t70 = (u32)(m530 - 0x1u);
  self->mUnk8C6C8 = t70;
  m536 = m518;
  m546 = m528;
  m532 = m514;
  goto tail25;
 }
 tail25:;
 {
  u32 v73 = self->mUnk8C71C;
  if (v73 != 0) {
   u64 l24 = m536;
   u64 l25 = 0x0;
   u64 l26 = (u64)((u64)self + 0x8C700);
   u64 l27 = (u64)v73;
   for (;;) {
    u64 v74 = At<u64>((void*)l26, 0x0);
    u64 v75 = At<u64>((void*)l26, 0x8);
    u64 t71 = (u64)(v75 + l25);
    u64 v76 = (u64)(s32)At<u32>((void*)l26, 0x18);
    u64 t72 = (u64)(t71 - v76);
    u64 t73 = (u64)((t71 < v76) ? t71 : t72);
    u64 t74 = (u64)&((u64*)((u8*)v74))[t73];
    u64 v77 = At<u64>((void*)t74, 0x0);
    u64 m557;
    u64 m556;
    u64 m550;
    u64 m555;
    if (v77 == m546) {
     Pair2 p12 = Fn_Init76AB00((u8*)self + 0x8C700, l26, l25);
     u64 r12 = p12.x;
     u64 y12 = p12.y;
     u32 v78 = self->mUnk8C71C;
     m557 = (u64)v78;
     m556 = r12;
     m550 = r12;
     m555 = y12;
    } else {
     m557 = l27;
     m556 = l26;
     m550 = l24;
     m555 = (u64)((u64)l25 + 0x1);
    }
    m566 = m557;
    m565 = m556;
    m558 = m550;
    m563 = m555;
    m564 = m546;
    goto tail26;
   }
  }
  m630 = m546;
  m629 = 0x0;
  m615 = m532;
  goto tail27;
 }
 tail26:;
 {
  u64 t75 = (u64)(s32)(u32)m566;
  u64 m580;
  u64 m577;
  u64 m575;
  u64 m581;
  u64 m582;
  u64 m612;
  if (m565 != (u64)((u64)self + 0x8C700)) {
   v4f l28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   u64 l29 = m558;
   u64 l30 = m563;
   u64 l31 = m565;
   u64 l32 = m566;
   for (;;) {
    u64 v79 = At<u64>((void*)l31, 0x0);
    u64 v80 = At<u64>((void*)l31, 0x8);
    u64 t76 = (u64)(v80 + l30);
    u64 v81 = (u64)(s32)At<u32>((void*)l31, 0x18);
    u64 t77 = (u64)(t76 - v81);
    u64 t78 = (u64)((t76 < v81) ? t76 : t77);
    u64 t79 = (u64)&((u64*)((u8*)v79))[t78];
    u64 v82 = At<u64>((void*)t79, 0x0);
    u64 m574;
    u64 m573;
    u64 m567;
    u64 m572;
    if (v82 == m564) {
     Pair2 p13 = Fn_Init76AB00((u8*)self + 0x8C700, l31, l30);
     u64 r13 = p13.x;
     u64 y13 = p13.y;
     u32 v83 = self->mUnk8C71C;
     m574 = (u64)v83;
     m573 = r13;
     m567 = r13;
     m572 = y13;
    } else {
     m574 = l32;
     m573 = l31;
     m567 = l29;
     m572 = (u64)((u64)l30 + 0x1);
    }
    u64 t80 = (u64)(s32)(u32)m574;
    if (m573 != (u64)((u64)self + 0x8C700)) {
     u64 nl29 = m567;
     u64 nl30 = m572;
     u64 nl31 = m573;
     u64 nl32 = m574;
     l29 = nl29;
     l30 = nl30;
     l31 = nl31;
     l32 = nl32;
     continue;
    } else {
     m580 = m572;
     m577 = t80;
     m575 = m567;
     m581 = m573;
     m582 = m574;
     goto tail44;
    }
   }
  } else {
   m580 = m563;
   m577 = t75;
   m575 = m558;
   m581 = m565;
   m582 = m566;
   goto tail44;
  }
  tail44:;
  {
   u64 m604;
   if (m580 == m577) {
    m604 = m580;
   } else {
    u64 m596;
    v4f l33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
    u64 l34 = m575;
    u64 l35 = m580;
    u64 l36 = m581;
    u64 l37 = m582;
    for (;;) {
     u64 v84 = At<u64>((void*)l36, 0x0);
     u64 v85 = At<u64>((void*)l36, 0x8);
     u64 t81 = (u64)(v85 + l35);
     u64 v86 = (u64)(s32)At<u32>((void*)l36, 0x18);
     u64 t82 = (u64)(t81 - v86);
     u64 t83 = (u64)((t81 < v86) ? t81 : t82);
     u64 t84 = (u64)&((u64*)((u8*)v84))[t83];
     u64 v87 = At<u64>((void*)t84, 0x0);
     u64 m590;
     u64 m589;
     u64 m583;
     u64 m588;
     if (v87 == m564) {
      Pair2 p14 = Fn_Init76AB00((u8*)self + 0x8C700, l36, l35);
      u64 r14 = p14.x;
      u64 y14 = p14.y;
      u32 v88 = self->mUnk8C71C;
      m590 = (u64)v88;
      m589 = r14;
      m583 = r14;
      m588 = y14;
     } else {
      m590 = l37;
      m589 = l36;
      m583 = l34;
      m588 = (u64)((u64)l35 + 0x1);
     }
     u64 t85 = (u64)(s32)(u32)m590;
     if (m589 != (u64)((u64)self + 0x8C700)) {
      u64 nl34 = m583;
      u64 nl35 = m588;
      u64 nl36 = m589;
      u64 nl37 = m590;
      l34 = nl34;
      l35 = nl35;
      l36 = nl36;
      l37 = nl37;
      continue;
     } else {
      if (m588 == t85) {
       m596 = m588;
       break;
      } else {
       u64 nl34 = m583;
       u64 nl35 = m588;
       u64 nl36 = m589;
       u64 nl37 = m590;
       l34 = nl34;
       l35 = nl35;
       l36 = nl36;
       l37 = nl37;
       continue;
      }
     }
    }
    m604 = m596;
   }
   m612 = m604;
  }
  m630 = m564;
  m629 = m612;
  m615 = 0.0f;
  goto tail27;
 }
 tail27:;
 {
  u64 v89 = self->mUnk8C838;
  if (v89 == m630) {
   self->mUnk8C838 = 0x0;
  }
  m648 = m629;
  m634 = m615;
  m649 = m630;
  goto tail28;
 }
 tail28:;
 {
  u32 v90 = At<u32>((void*)m35, 0x0);
  f32 r15 = Fn_InitCD11E4((u8*)self + 0x5E8, (u64)v90, m648);
  u64 v91 = At<u64>((void*)m649, 0x38);
  u64 m653;
  if (v91 != 0) {
   m653 = v91;
  } else {
   u64 v92 = At<u64>((void*)m649, 0x30);
   u64 t86 = (u64)((v92 == 0x0ull) ? (u64)(u64)G_71013CB294 : v92);
   m653 = t86;
  }
  m662 = m653;
  m655 = r15;
  goto tail29;
 }
 tail29:;
 {
  u32 v93 = At<u32>((void*)m662, 0x0);
  u64 m669;
  if (v93 != 0x1344B4AAu) {
   Pair2 p16 = Fn_InitCD13CC((u8*)self + 0x38618, (u64)v93, m655);
   u64 r16 = p16.x;
   u64 y16 = p16.y;
   m669 = y16;
  } else {
   m669 = (u64)v93;
  }
  m677 = m669;
  goto tail30;
 }
 tail30:;
 {
  u64 r17 = Fn_71006C4120((frame + 0x0), m677);
  u32 v94 = At<u32>((void*)r17, 0x0);
  f32 r18 = ((f32 (*)(void*, u64))Fn_InitCD13CC)((u8*)self + 0x54648, (u64)v94);
  u64 v95 = At<u64>(frame, 0x0);
  u64 v96 = At<u64>(frame, 0x8);
  u64 t87 = (u64)((v95 == 0x0ull) ? (u64)(u64)G_71013C19FC : v95);
  u64 t88 = (u64)((v96 == 0x0ull) ? t87 : v96);
  u32 v97 = At<u32>((void*)t88, 0x0);
  u64 r19 = ((u64 (*)(void*, u64))Fn_InitCD13CC)((u8*)self + 0x70678, (u64)v97);
  u64 v98 = self->mUnk8C6C0;
  u64 m715;
  if (v98 == 0) {
   m715 = r19;
  } else {
   u32 v99 = At<u32>((void*)m35, 0x0);
   u64 m683;
   u64 l38 = v98;
   u64 l39 = 0x0;
   for (;;) {
    u32 v100 = At<u32>((void*)l38, 0x1C);
    u64 t89 = (u64)((v100 < v99) ? (u64)((u64)l38 + 0x8) : l38);
    u64 t90 = (u64)((v100 < v99) ? l39 : l38);
    u64 v101 = At<u64>((void*)t89, 0x0);
    if (v101 != 0) {
     u64 nl38 = v101;
     u64 nl39 = t90;
     l38 = nl38;
     l39 = nl39;
     continue;
    } else {
     m683 = t90;
     break;
    }
   }
   u64 m685;
   u64 l40 = 0x0;
   u64 l41 = v98;
   for (;;) {
    u32 v102 = At<u32>((void*)l41, 0x1C);
    u64 t91 = (u64)((v102 > v99) ? l41 : (u64)((u64)l41 + 0x8));
    u64 t92 = (u64)((v102 > v99) ? l41 : l40);
    u64 v103 = At<u64>((void*)t91, 0x0);
    if (v103 != 0) {
     u64 nl40 = t92;
     u64 nl41 = v103;
     l40 = nl40;
     l41 = nl41;
     continue;
    } else {
     m685 = t92;
     break;
    }
   }
   u64 m701;
   if (m683 == m685) {
    m701 = r19;
   } else {
    u64 m687;
    u64 l42 = m683;
    for (;;) {
     u64 r20 = Fn_RBTreeNext((u8*)self + 0x8C6B0, l42);
     if (r20 != m685) {
      l42 = r20;
      continue;
     } else {
      m687 = r20;
      break;
     }
    }
    u64 m693;
    u64 l43 = m687;
    u64 l44 = m683;
    for (;;) {
     u64 r21 = Fn_RBTreeNext((u8*)self + 0x8C6B0, l44);
     u64 r22 = Fn_EraseNode76AABC((u8*)self + 0x8C6A8, l44, (u8*)self + 0x8C6B0);
     if (r21 == m685) {
      m693 = r22;
      break;
     } else {
      u64 nl43 = r22;
      u64 nl44 = r21;
      l43 = nl43;
      l44 = nl44;
      continue;
     }
    }
    m701 = m693;
   }
   m715 = m701;
  }
  m735 = m715;
  goto tail33;
 }
 tail33:;
 return m735;
}
