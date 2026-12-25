// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
 f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE918[] __asm__("g_71013BE918");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Fn_7100096780(void*, u64, u64) __asm__("Fn_7100096780");
void Fn_7100096A84(void*, void*) __asm__("Fn_7100096A84");
Floats3f Fn_7100099ED0(void*, void*, f32, f32) __asm__("Fn_7100099ED0");
u64 Fn_71005939F0(u64, u64) __asm__("Fn_71005939F0");
u64 Fn_7100765DB4(u64, void*, u64) __asm__("Fn_7100765DB4");
u64 Fn_7100C057F0(u64, void*, void*, void*) __asm__("Fn_7100C057F0");
Floats3f Fn_7100E04B00(void*, void*) __asm__("Fn_7100E04B00");
u64 Fn_7100E8E4D0(void*) __asm__("Fn_7100E8E4D0");
f32 Fn_7100E8E590(void*, u64, void*) __asm__("Fn_7100E8E590");
f32 Fn_7100E8E5B0(void*, u64, void*) __asm__("Fn_7100E8E5B0");
u64 Fn_7100FD0C34(u64, u64, void*, void*, u64) __asm__("Fn_7100FD0C34");
u64 Fn_7100FD1C20(u64, u64, void*, void*, void*) __asm__("Fn_7100FD1C20");
f32 Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
void Fn_Mover890310_AddOffset(void*, void*) __asm__("_ZN11Mover8903109AddOffsetEPKf");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
void Fn_Obj7E6280_SetPos(void*, void*) __asm__("_ZN9Obj7E62806SetPosERK11Vec3_7E6280");
Result Fn_PoseMatrixE05BB0(void*) __asm__("_Z16PoseMatrixE05BB0PK10PoseE05BB0");
void Fn_PositionedA76AA8_SetPosition(void*, void*) __asm__("_ZN16PositionedA76AA811SetPositionERK10Vec3A76AA8");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjFD1134 {
 u8 mData[1];
};

f32 InitFD1134(ObjFD1134* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5, f32 f0);

// 0x7100FD1134
f32 InitFD1134(ObjFD1134* self, u64 a1, u8* a2, u8* a3, u8* a4, u64 a5, f32 f0) {
 alignas(8) u8 loc8[0x9C];
 alignas(4) u8 locA4[0xC];
 alignas(16) u8 locB0[0x10];
 alignas(16) u8 locC0[0x1940];
 At<void*>(loc8, 0x80) = self;
 u64 v0 = At<u64>(a2, 0xF40);
 u32 v1 = (u32)At<u8>(a4, 0x0);
 f32 t0 = f0 * 0.5f;
 f32 v2 = G_71013BE964;
 u64 v3 = At<u64>((void*)v0, 0x0);
 At<u64>(loc8, 0x8) = a5;
 At<void*>(loc8, 0x78) = a4;
 At<u64>(loc8, 0x10) = v0;
 u64 v4 = At<u64>((void*)v3, 0x20);
 f32 t1 = f0 * v2;
 new ((locC0 + 0x1864)) Result(((Result (*)(u64, u64, void*, u64, f32))v4)(v0, a1, (u8*)a2 + 0xDD8, (u64)v1, t0));
 Fn_memcpy((u64)(u64)(locC0 + 0x1830), (locC0 + 0x1864), 0x34);
 At<void*>(loc8, 0x68) = (locC0 + 0xC2C);
 At<void*>(loc8, 0x70) = (locC0 + 0xC50);
 At<void*>(loc8, 0x58) = (locC0 + 0xC74);
 At<void*>(loc8, 0x60) = (locC0 + 0x1578);
 f32 t2 = 1.0f / f0;
 At<void*>(loc8, 0x48) = (locC0 + 0x159C);
 At<void*>(loc8, 0x50) = (locC0 + 0x17E0);
 At<void*>(loc8, 0x38) = (locC0 + 0x4C);
 At<void*>(loc8, 0x40) = (locC0 + 0x70);
 At<void*>(loc8, 0x28) = (locC0 + 0x94);
 At<void*>(loc8, 0x30) = (locC0 + 0x998);
 At<void*>(loc8, 0x18) = (locC0 + 0x9BC);
 At<void*>(loc8, 0x20) = (locC0 + 0xC00);
 f32 v5 = At<f32>(G_71013BEEAC, 0);
 At<u32>(a3, 0x0) = 0x0;
 At<u32>(a3, 0x8) = 0x0;
 At<u32>(a3, 0x30) = 0x0;
 At<u32>(a3, 0x48) = 0x0;
 At<u32>(a3, 0x50) = 0x0;
 At<u32>(a3, 0x958) = 0x0;
 At<u32>(a3, 0x970) = 0x0;
 At<u32>(a3, 0x978) = 0x0;
 At<u32>(a3, 0xBC0) = 0x0;
 At<f32>(loc8, 0x0) = v5;
 At<f32>(loc8, 0x4) = t1;
 At<u64>(loc8, 0x88) = a1;
 At<void*>(loc8, 0x90) = a3;
 f32 m502;
 f32 l0 = 1.0f;
 f32 l1 = 0.5f;
 f32 l2 = t1;
 f32 l3 = v5;
 f32 l4 = t0;
 f32 l5 = t0;
 u64 l6 = (u64)(u64)a3;
 u64 l7 = a1;
 u64 l8 = (u64)(u64)(locC0 + 0x40);
 u64 l9 = 0x7FFFFFFE;
 for (;;) {
  f32 t3 = __builtin_fabsf(l4);
  if (t3 < l3) {
   m502 = l5;
   break;
  } else {
   new ((locC0 + 0x1800)) Result(Fn_PoseMatrixE05BB0((locC0 + 0x1830)));
   u64 v6 = At<u64>(loc8, 0x70);
   u64 v7 = At<u64>(a2, 0xF80);
   At<u32>(locC0, 0xC20) = 0x0;
   At<u8>(locC0, 0xC24) = 0x0;
   At<u32>(locC0, 0xC28) = 0x0;
   At<u32>(locC0, 0xC68) = 0x0;
   At<u8>(locC0, 0xC6C) = 0x0;
   At<u32>(locC0, 0xC70) = 0x0;
   At<u32>(locC0, 0x1590) = 0x0;
   At<u32>(locC0, 0x1598) = 0x0;
   At<u32>(locC0, 0x40) = 0x0;
   At<u8>(locC0, 0x44) = 0x0;
   At<u32>(locC0, 0x48) = 0x0;
   At<u32>(locC0, 0x88) = 0x0;
   At<u8>(locC0, 0x8C) = 0x0;
   At<u32>(locC0, 0x90) = 0x0;
   At<u32>(locC0, 0x9B0) = 0x0;
   At<u8>(locC0, 0x9B4) = 0x0;
   At<u32>(locC0, 0x9B8) = 0x0;
   At<u64>((void*)v6, 0x0) = 0x0;
   At<u64>((void*)v6, 0x8) = 0x0;
   u64 v8 = At<u64>(loc8, 0x68);
   At<u64>((void*)l8, 0xC20) = v8;
   u64 v9 = At<u64>(loc8, 0x60);
   At<u64>((void*)v9, 0x0) = 0x0;
   At<u64>((void*)v9, 0x8) = 0x0;
   u64 v10 = At<u64>(loc8, 0x50);
   u64 v11 = At<u64>(loc8, 0x58);
   At<u64>((void*)l8, 0x1548) = v11;
   At<u8>(locC0, 0x1594) = 0x0;
   At<u64>((void*)v10, 0x0) = 0x0;
   At<u64>((void*)v10, 0x8) = 0x0;
   u64 v12 = At<u64>(loc8, 0x48);
   At<u64>(locC0, 0x17F0) = v12;
   u64 v13 = At<u64>(loc8, 0x40);
   At<u32>(locC0, 0x17F8) = 0xFFFFFFFF;
   At<u32>(locC0, 0xC18) = 0xFFFFFFFF;
   At<u64>((void*)v13, 0x0) = 0x0;
   At<u64>((void*)v13, 0x8) = 0x0;
   u64 v14 = At<u64>(loc8, 0x38);
   At<u64>((void*)l8, 0x40) = v14;
   u64 v15 = At<u64>(loc8, 0x30);
   At<u64>((void*)v15, 0x0) = 0x0;
   At<u64>((void*)v15, 0x8) = 0x0;
   u64 v16 = At<u64>(loc8, 0x28);
   At<u64>((void*)l8, 0x968) = v16;
   u64 v17 = At<u64>(loc8, 0x20);
   At<u64>((void*)v17, 0x0) = 0x0;
   At<u64>((void*)v17, 0x8) = 0x0;
   u64 v18 = At<u64>(loc8, 0x18);
   At<u64>((void*)l8, 0xBD0) = v18;
   u64 r3 = Fn_7100C057F0(l7, a2, (locC0 + 0x1800), (locC0 + 0xC20));
   u32 m486;
   f32 m475;
   f32 m476;
   f32 m477;
   f32 m482;
   f32 m483;
   u64 m487;
   u64 m488;
   u64 m489;
   u64 m490;
   if ((((u32)r3 >> 0) & 1) == 0) {
    goto tail0;
   }
   {
    u32 v19 = At<u32>(a2, 0x0);
    At<u32>(locC0, 0xC) = v19;
    u64 v20 = At<u64>((void*)v7, 0x0);
    u64 v21 = At<u64>((void*)v20, 0x10);
    u64 r4 = ((u64 (*)(u64, u64, u64, void*, void*, void*, void*))v21)(v7, l7, 0x0, (locC0 + 0x1830), (locC0 + 0xC), (locC0 + 0xC20), (locC0 + 0x40));
    if ((((u32)r4 >> 0) & 1) == 0) {
     goto tail0;
    }
    u64 v22 = At<u64>(loc8, 0x80);
    u64 r5 = Fn_7100FD0C34(v22, l7, a2, (locC0 + 0x1800), 0x0);
    u32 m236;
    f32 m225;
    f32 m226;
    f32 m227;
    f32 m232;
    f32 m233;
    u64 m237;
    u64 m238;
    u64 m239;
    u64 m240;
    if ((((u32)r5 >> 0) & 1) == 0) {
     goto tail2;
    } else {
     goto tail0;
    }
    tail2:;
    {
     u32 m217;
     f32 m206;
     f32 m207;
     f32 m208;
     f32 m213;
     f32 m214;
     u64 m218;
     u64 m219;
     u64 m220;
     u64 m221;
     if (l4 <= l2) {
      u64 v23 = At<u64>(loc8, 0x78);
      f32 t4 = l5 - l4;
      u64 v24 = At<u64>(loc8, 0x10);
      u32 v25 = (u32)At<u8>((void*)v23, 0x0);
      u64 v26 = At<u64>((void*)v24, 0x0);
      u64 v27 = At<u64>((void*)v26, 0x20);
      new ((locC0 + 0xC)) Result(((Result (*)(u64, u64, void*, u32, f32))v27)(v24, l7, (u8*)a2 + 0xDD8, (u64)v25, t4));
      Fn_memcpy((u64)(u64)(locC0 + 0x1830), (locC0 + 0xC), 0x34);
      new ((locC0 + 0xC)) Result(Fn_PoseMatrixE05BB0((locC0 + 0x1830)));
      u64 v28 = At<u64>(loc8, 0x8);
      Fn_memcpy(v28, (locC0 + 0xC), 0x30);
      u32 v29 = At<u32>(locC0, 0x40);
      f32 m182;
      f32 m181;
      f32 m184;
      u64 m197;
      u64 m198;
      u64 m199;
      u64 m200;
      if (v29 == 0) {
       At<u32>(locC0, 0x8) = 0x0;
       At<u64>(locC0, 0x0) = 0x0;
       m182 = 0.0f;
       m181 = 0.0f;
       m184 = 0.0f;
       m197 = l6;
       m198 = l7;
       m199 = l8;
       m200 = l9;
      } else {
       u64 v30 = At<u64>((void*)l8, 0x40);
       u64 m8;
       u64 m7;
       u64 m4;
       u64 l10 = v30;
       for (;;) {
        u64 r10 = Fn_7100096780((locC0 + 0x40), l10, l6);
        u64 v31 = At<u64>((void*)l8, 0x40);
        u64 v32 = (u64)(s32)At<u32>(locC0, 0x40);
        u64 t5 = (u64)(v31 + (v32 << 3));
        if ((u64)((u64)l10 + 0x8) != t5) {
         l10 = (u64)((u64)l10 + 0x8);
         continue;
        } else {
         m8 = v32;
         m7 = v31;
         m4 = r10;
         break;
        }
       }
       At<u32>(locC0, 0x8) = 0x0;
       At<u64>(locC0, 0x0) = 0x0;
       f32 m156;
       f32 m155;
       f32 m158;
       u64 m171;
       u64 m172;
       u64 m173;
       u64 m174;
       if ((u32)m8 == 0) {
        m156 = 0.0f;
        m155 = 0.0f;
        m158 = 0.0f;
        m171 = l6;
        m172 = l7;
        m173 = l8;
        m174 = l9;
       } else {
        f32 m131;
        f32 m130;
        f32 m133;
        u64 m145;
        u64 m146;
        u64 m147;
        u64 m148;
        f32 l11 = l1;
        f32 l12 = 0.0f;
        f32 l13 = 0.0f;
        f32 l14 = 3.4028234663852886e+38f;
        f32 l15 = 0.0f;
        u64 l16 = m4;
        u64 l17 = m7;
        u64 l18 = l6;
        u64 l19 = l7;
        u64 l20 = l8;
        u64 l21 = l9;
        u64 l22 = m7;
        u64 l23 = m8;
        for (;;) {
         u32 v33 = At<u32>((void*)l17, 0x0);
         u32 v34 = At<u32>((void*)l17, 0x4);
         u32 t6 = (u32)(v34 - v33);
         u64 m125;
         u64 m126;
         f32 m104;
         f32 m105;
         f32 m106;
         f32 m107;
         f32 m108;
         u64 m116;
         u64 m120;
         u64 m121;
         u64 m122;
         u64 m123;
         if (((u32)(v33 + 0x1u) != 0) ? t6 > (u32)l21 : 1) {
          m125 = l22;
          m126 = l23;
          m104 = l11;
          m105 = l12;
          m106 = l13;
          m107 = l14;
          m108 = l15;
          m116 = l16;
          m120 = l18;
          m121 = l19;
          m122 = l20;
          m123 = l21;
         } else {
          u32 t7 = (u32)(t6 + 0x1u);
          f32 m83;
          f32 m84;
          f32 m85;
          f32 m86;
          f32 m87;
          u64 m95;
          f32 l24 = l11;
          f32 l25 = l12;
          f32 l26 = l13;
          f32 l27 = l14;
          f32 l28 = l15;
          u64 l29 = l16;
          u64 l30 = 0x0;
          for (;;) {
           u64 r11 = Fn_7100765DB4(l17, (locC0 + 0x40), (u64)(u32)l30);
           u32 v35 = At<u32>(a2, 0x0);
           u32 v36 = At<u32>((void*)r11, 0x30);
           u64 t8 = (u64)((v36 != v35) ? r11 : (u64)((u64)r11 + 0x48));
           u64 t9 = (u64)((v36 == v35) ? r11 : (u64)((u64)r11 + 0x48));
           u64 t10 = (u64)(t8 + 0x1Cull);
           u64 t11 = (u64)(t8 + 0x8ull);
           u64 r12 = Fn_71005939F0(t10, t11);
           f32 m66;
           f32 m67;
           f32 m68;
           f32 m69;
           f32 m70;
           u64 m78;
           if ((((u32)r12 >> 0) & 1) == 0) {
            m66 = l24;
            m67 = l25;
            m68 = l26;
            m69 = l27;
            m70 = l28;
            m78 = r12;
           } else {
            u64 v37 = At<u64>((void*)t11, 0x0);
            At<u64>(locB0, 0x0) = v37;
            u32 v38 = At<u32>((void*)t11, 0x8);
            At<u32>(locB0, 0x8) = v38;
            u64 r13 = Fn_7100E8E4D0((locB0 + 0x0));
            if (!((((u32)r13 >> 0) & 1) == 0)) {
             f32 v39 = At<f32>(locB0, 0x0);
             At<u32>(locC0, 0x10) = 0x0;
             f32 v40 = At<f32>(locB0, 0x8);
             At<f32>(locC0, 0xC) = v39;
             At<f32>(locC0, 0x14) = v40;
             Floats3f r14 = Fn_SafeNormalized((locC0 + 0xC));
             At<f32>(locA4, 0x0) = r14.f0;
             At<f32>(locA4, 0x4) = r14.f1;
             At<f32>(locA4, 0x8) = r14.f2;
             Fn_NormalizedSafe((locC0 + 0xC), (locA4 + 0x0));
             u64 v41 = At<u64>(locC0, 0xC);
             At<u64>(locB0, 0x0) = v41;
             u32 v42 = At<u32>(locC0, 0x14);
             At<u32>(locB0, 0x8) = v42;
            }
            f32 r16 = Fn_7100E8E590((u8*)a2 + 0xDD8, t10, (locB0 + 0x0));
            f32 r17 = Fn_7100E8E5B0((u8*)a2 + 0xDD8, t10, (locB0 + 0x0));
            Floats3f r18 = Fn_7100099ED0((locB0 + 0x0), (locC0 + 0x1880), r17, r16);
            u64 xj18_0 = JUNK_X(0);
            f32 v43 = At<f32>((void*)t9, 0x14);
            At<f32>(locC0, 0xC) = r18.f0;
            At<f32>(locC0, 0x10) = r18.f1;
            At<f32>(locC0, 0x14) = r18.f2;
            f32 m50;
            f32 m51;
            f32 m52;
            f32 m53;
            u64 m61;
            if (!(!(v43 < l27))) {
             goto tail4;
            }
            {
             f32 t12 = __builtin_fabsf(v43 - l27);
             f32 v44 = G_71013BEA10;
             if (!(!(t12 < v44))) {
              f32 v45 = At<f32>(a2, 0xE50);
              f32 t13 = r18.f1 * v45;
              f32 v46 = At<f32>(a2, 0xE4C);
              f32 v47 = At<f32>(a2, 0xE54);
              f32 t14 = __builtin_elementwise_fma(r18.f0, v46, t13);
              f32 t15 = l26 * v45;
              f32 t16 = __builtin_elementwise_fma(l25, v46, t15);
              f32 t17 = __builtin_elementwise_fma(r18.f2, v47, t14);
              f32 t18 = __builtin_elementwise_fma(l28, v47, t16);
              if (t17 > t18) {
               goto tail4;
              }
             }
             m50 = l25;
             m51 = l26;
             m52 = l27;
             m53 = l28;
             m61 = xj18_0;
             goto tail5;
            }
            tail4:;
            {
             Floats3f r19 = Fn_7100E04B00((locB0 + 0x0), (u8*)a2 + 0xE7C);
             f32 v48 = At<f32>(a2, 0xDEC);
             f32 v49 = At<f32>(locB0, 0x0);
             f32 v50 = At<f32>(locB0, 0x4);
             f32 v51 = At<f32>(locB0, 0x8);
             f32 t19 = v48 * v49;
             f32 t20 = v48 * v50;
             f32 t21 = v48 * v51;
             f32 v52 = At<f32>(G_71013BE918, 0);
             f32 t22 = t2 * t19;
             f32 t23 = t2 * t20;
             f32 t24 = t2 * t21;
             f32 t25 = t22 * v52;
             f32 t26 = t23 * v52;
             f32 t27 = t24 * v52;
             f32 t28 = r19.f0 + t25;
             f32 t29 = r19.f1 + t26;
             At<f32>(locC0, 0x0) = t28;
             At<f32>(locC0, 0x4) = t29;
             f32 t30 = r19.f2 + t27;
             At<f32>(locC0, 0x8) = t30;
             f32 v53 = At<f32>(G_71013BEE0C, 0);
             u64 r20 = Fn_Vec3NearlyEqual((locC0 + 0xC), G_71013BFA7C, v53);
             f32 m37;
             f32 m38;
             f32 m39;
             if ((((u32)r20 >> 0) & 1) != 0) {
              goto tail6;
             }
             {
              f32 v54 = At<f32>((void*)t9, 0x14);
              f32 t31 = __builtin_fabsf(v54 - l27);
              f32 v55 = G_71013BEA10;
              if (!(!(t31 < v55))) {
               goto tail6;
              }
              f32 v56 = At<f32>(locC0, 0xC);
              f32 v57 = At<f32>(locC0, 0x10);
              f32 v58 = At<f32>(locC0, 0x14);
              m37 = v56;
              m38 = v57;
              m39 = v58;
              goto tail7;
             }
             tail6:;
             {
              f32 v59 = At<f32>(a2, 0xE4C);
              f32 v60 = At<f32>(locC0, 0xC);
              f32 v61 = At<f32>(locC0, 0x10);
              f32 v62 = At<f32>(a2, 0xE50);
              f32 t32 = v61 * v62;
              f32 v63 = At<f32>(locC0, 0x14);
              f32 v64 = At<f32>(a2, 0xE54);
              f32 t33 = __builtin_elementwise_fma(v60, v59, t32);
              f32 t34 = l26 * v62;
              f32 t35 = __builtin_elementwise_fma(l25, v59, t34);
              f32 t36 = __builtin_elementwise_fma(v63, v64, t33);
              f32 t37 = __builtin_elementwise_fma(l28, v64, t35);
              f32 m32;
              f32 m33;
              f32 m34;
              if (!(t36 > t37)) {
               m32 = l25;
               m33 = l26;
               m34 = l28;
              } else {
               m32 = v60;
               m33 = v61;
               m34 = v63;
              }
              m37 = m32;
              m38 = m33;
              m39 = m34;
             }
             tail7:;
             f32 v65 = At<f32>((void*)t9, 0x14);
             f32 t38 = l27 - v65;
             f32 t39 = (t38 >= 0.0f) ? v65 : l27;
             m50 = m37;
             m51 = m38;
             m52 = t39;
             m53 = m39;
             m61 = r20;
            }
            tail5:;
            m66 = r16;
            m67 = m50;
            m68 = m51;
            m69 = m52;
            m70 = m53;
            m78 = m61;
           }
           u32 t40 = (u32)((u32)l30 + 0x1u);
           if (t7 != t40) {
            f32 nl24 = m66;
            f32 nl25 = m67;
            f32 nl26 = m68;
            f32 nl27 = m69;
            f32 nl28 = m70;
            u64 nl29 = m78;
            u64 nl30 = (u64)t40;
            l24 = nl24;
            l25 = nl25;
            l26 = nl26;
            l27 = nl27;
            l28 = nl28;
            l29 = nl29;
            l30 = nl30;
            continue;
           } else {
            m83 = m66;
            m84 = m67;
            m85 = m68;
            m86 = m69;
            m87 = m70;
            m95 = m78;
            break;
           }
          }
          u32 v66 = At<u32>(locC0, 0x40);
          u64 v67 = At<u64>(locC0, 0x80);
          u64 v68 = At<u64>(loc8, 0x88);
          u64 v69 = At<u64>(loc8, 0x90);
          m125 = v67;
          m126 = (u64)v66;
          m104 = m83;
          m105 = m84;
          m106 = m85;
          m107 = m86;
          m108 = m87;
          m116 = m95;
          m120 = v69;
          m121 = v68;
          m122 = (u64)(u64)(locC0 + 0x40);
          m123 = 0x7FFFFFFE;
         }
         u64 t41 = (u64)(m125 + ((u64)(s32)(u32)m126 << 3));
         if ((u64)((u64)l17 + 0x8) != t41) {
          f32 nl11 = m104;
          f32 nl12 = m105;
          f32 nl13 = m106;
          f32 nl14 = m107;
          f32 nl15 = m108;
          u64 nl16 = m116;
          u64 nl17 = (u64)((u64)l17 + 0x8);
          u64 nl18 = m120;
          u64 nl19 = m121;
          u64 nl20 = m122;
          u64 nl21 = m123;
          u64 nl22 = m125;
          u64 nl23 = m126;
          l11 = nl11;
          l12 = nl12;
          l13 = nl13;
          l14 = nl14;
          l15 = nl15;
          l16 = nl16;
          l17 = nl17;
          l18 = nl18;
          l19 = nl19;
          l20 = nl20;
          l21 = nl21;
          l22 = nl22;
          l23 = nl23;
          continue;
         } else {
          m131 = m106;
          m130 = m105;
          m133 = m108;
          m145 = m120;
          m146 = m121;
          m147 = m122;
          m148 = m123;
          break;
         }
        }
        m156 = m131;
        m155 = m130;
        m158 = m133;
        m171 = m145;
        m172 = m146;
        m173 = m147;
        m174 = m148;
       }
       m182 = m156;
       m181 = m155;
       m184 = m158;
       m197 = m171;
       m198 = m172;
       m199 = m173;
       m200 = m174;
      }
      Fn_Mover890310_AddOffset((u8*)a2 + 0xDD8, (locC0 + 0x0));
      f32 v70 = At<f32>(locC0, 0x184C);
      f32 v71 = At<f32>(locC0, 0x1850);
      f32 v72 = At<f32>(locC0, 0x1854);
      f32 t42 = m182 + v71;
      f32 t43 = m181 + v70;
      f32 v73 = At<f32>(loc8, 0x0);
      f32 v74 = At<f32>(loc8, 0x4);
      At<f32>(locC0, 0x184C) = t43;
      At<f32>(locC0, 0x1850) = t42;
      f32 t44 = m184 + v72;
      At<f32>(locC0, 0x1854) = t44;
      m217 = 0x0;
      m206 = 0.5f;
      m207 = v74;
      m208 = v73;
      m213 = l4;
      m214 = t4;
      m218 = m197;
      m219 = m198;
      m220 = m199;
      m221 = m200;
     } else {
      f32 t45 = l4 * l1;
      f32 t46 = l5 - t45;
      u64 v75 = At<u64>(loc8, 0x78);
      u64 v76 = At<u64>(loc8, 0x10);
      u32 v77 = (u32)At<u8>((void*)v75, 0x0);
      u64 v78 = At<u64>((void*)v76, 0x0);
      u64 v79 = At<u64>((void*)v78, 0x20);
      new ((locC0 + 0xC)) Result(((Result (*)(u64, u64, void*, u64, f32))v79)(v76, l7, (u8*)a2 + 0xDD8, (u64)v77, t46));
      Fn_memcpy((u64)(u64)(locC0 + 0x1830), (locC0 + 0xC), 0x34);
      m217 = 0x1;
      m206 = l1;
      m207 = l2;
      m208 = l3;
      m213 = t45;
      m214 = t46;
      m218 = l6;
      m219 = l7;
      m220 = l8;
      m221 = l9;
     }
     m236 = m217;
     m225 = m206;
     m226 = m207;
     m227 = m208;
     m232 = m213;
     m233 = m214;
     m237 = m218;
     m238 = m219;
     m239 = m220;
     m240 = m221;
    }
    m486 = m236;
    m475 = m225;
    m476 = m226;
    m477 = m227;
    m482 = m232;
    m483 = m233;
    m487 = m237;
    m488 = m238;
    m489 = m239;
    m490 = m240;
    goto tail8;
   }
   tail0:;
   {
    u64 v80 = At<u64>(loc8, 0x80);
    u64 r24 = Fn_7100FD1C20(v80, l7, a2, (locC0 + 0x1800), (locC0 + 0x40));
    f32 m453;
    u32 m467;
    f32 m456;
    f32 m457;
    f32 m458;
    f32 m452;
    f32 m463;
    f32 m464;
    u64 m468;
    u64 m469;
    u64 m470;
    u64 m471;
    if ((((u32)r24 >> 0) & 1) == 0) {
     f32 t47 = l4 * l1;
     f32 t48 = l5 + t47;
     m453 = t48;
     m452 = t47;
     goto tail9;
    }
    {
     if (!(l4 <= l2)) {
      f32 t90 = l4 * l1;
      f32 t91 = l5 - t90;
      m453 = t91;
      m452 = t90;
      goto tail9;
     }
     u64 v81 = At<u64>(loc8, 0x78);
     f32 t49 = l5 - l4;
     u64 v82 = At<u64>(loc8, 0x10);
     u32 v83 = (u32)At<u8>((void*)v81, 0x0);
     u64 v84 = At<u64>((void*)v82, 0x0);
     u64 v85 = At<u64>((void*)v84, 0x20);
     new ((locC0 + 0xC)) Result(((Result (*)(u64, u64, void*, u64, f32))v85)(v82, l7, (u8*)a2 + 0xDD8, (u64)v83, t49));
     Fn_memcpy((u64)(u64)(locC0 + 0x1830), (locC0 + 0xC), 0x34);
     new ((locC0 + 0xC)) Result(Fn_PoseMatrixE05BB0((locC0 + 0x1830)));
     u64 v86 = At<u64>(loc8, 0x8);
     Fn_memcpy(v86, (locC0 + 0xC), 0x30);
     u32 v87 = At<u32>(locC0, 0x40);
     f32 m430;
     f32 m429;
     f32 m432;
     u64 m445;
     u64 m446;
     u64 m447;
     u64 m448;
     if (v87 == 0) {
      At<u32>(locC0, 0x8) = 0x0;
      At<u64>(locC0, 0x0) = 0x0;
      m430 = 0.0f;
      m429 = 0.0f;
      m432 = 0.0f;
      m445 = l6;
      m446 = l7;
      m447 = l8;
      m448 = l9;
     } else {
      u64 v88 = At<u64>((void*)l8, 0x40);
      u64 m256;
      u64 m255;
      u64 m252;
      u64 l31 = v88;
      for (;;) {
       u64 r29 = Fn_7100096780((locC0 + 0x40), l31, l6);
       u64 v89 = At<u64>((void*)l8, 0x40);
       u64 v90 = (u64)(s32)At<u32>(locC0, 0x40);
       u64 t50 = (u64)(v89 + (v90 << 3));
       if ((u64)((u64)l31 + 0x8) != t50) {
        l31 = (u64)((u64)l31 + 0x8);
        continue;
       } else {
        m256 = v90;
        m255 = v89;
        m252 = r29;
        break;
       }
      }
      At<u32>(locC0, 0x8) = 0x0;
      At<u64>(locC0, 0x0) = 0x0;
      f32 m404;
      f32 m403;
      f32 m406;
      u64 m419;
      u64 m420;
      u64 m421;
      u64 m422;
      if ((u32)m256 == 0) {
       m404 = 0.0f;
       m403 = 0.0f;
       m406 = 0.0f;
       m419 = l6;
       m420 = l7;
       m421 = l8;
       m422 = l9;
      } else {
       f32 m379;
       f32 m378;
       f32 m381;
       u64 m393;
       u64 m394;
       u64 m395;
       u64 m396;
       f32 l32 = l1;
       f32 l33 = 0.0f;
       f32 l34 = 0.0f;
       f32 l35 = 3.4028234663852886e+38f;
       f32 l36 = 0.0f;
       u64 l37 = m252;
       u64 l38 = m255;
       u64 l39 = l6;
       u64 l40 = l7;
       u64 l41 = l8;
       u64 l42 = l9;
       u64 l43 = m255;
       u64 l44 = m256;
       for (;;) {
        u32 v91 = At<u32>((void*)l38, 0x0);
        u32 v92 = At<u32>((void*)l38, 0x4);
        u32 t51 = (u32)(v92 - v91);
        u64 m373;
        u64 m374;
        f32 m352;
        f32 m353;
        f32 m354;
        f32 m355;
        f32 m356;
        u64 m364;
        u64 m368;
        u64 m369;
        u64 m370;
        u64 m371;
        if (((u32)(v91 + 0x1u) != 0) ? t51 > (u32)l42 : 1) {
         m373 = l43;
         m374 = l44;
         m352 = l32;
         m353 = l33;
         m354 = l34;
         m355 = l35;
         m356 = l36;
         m364 = l37;
         m368 = l39;
         m369 = l40;
         m370 = l41;
         m371 = l42;
        } else {
         u32 t52 = (u32)(t51 + 0x1u);
         f32 m331;
         f32 m332;
         f32 m333;
         f32 m334;
         f32 m335;
         u64 m343;
         f32 l45 = l32;
         f32 l46 = l33;
         f32 l47 = l34;
         f32 l48 = l35;
         f32 l49 = l36;
         u64 l50 = l37;
         u64 l51 = 0x0;
         for (;;) {
          u64 r30 = Fn_7100765DB4(l38, (locC0 + 0x40), (u64)(u32)l51);
          u32 v93 = At<u32>(a2, 0x0);
          u32 v94 = At<u32>((void*)r30, 0x30);
          u64 t53 = (u64)((v94 != v93) ? r30 : (u64)((u64)r30 + 0x48));
          u64 t54 = (u64)((v94 == v93) ? r30 : (u64)((u64)r30 + 0x48));
          u64 t55 = (u64)(t53 + 0x1Cull);
          u64 t56 = (u64)(t53 + 0x8ull);
          u64 r31 = Fn_71005939F0(t55, t56);
          f32 m314;
          f32 m315;
          f32 m316;
          f32 m317;
          f32 m318;
          u64 m326;
          if ((((u32)r31 >> 0) & 1) == 0) {
           m314 = l45;
           m315 = l46;
           m316 = l47;
           m317 = l48;
           m318 = l49;
           m326 = r31;
          } else {
           u64 v95 = At<u64>((void*)t56, 0x0);
           At<u64>(locB0, 0x0) = v95;
           u32 v96 = At<u32>((void*)t56, 0x8);
           At<u32>(locB0, 0x8) = v96;
           u64 r32 = Fn_7100E8E4D0((locB0 + 0x0));
           if (!((((u32)r32 >> 0) & 1) == 0)) {
            f32 v97 = At<f32>(locB0, 0x0);
            At<u32>(locC0, 0x10) = 0x0;
            f32 v98 = At<f32>(locB0, 0x8);
            At<f32>(locC0, 0xC) = v97;
            At<f32>(locC0, 0x14) = v98;
            Floats3f r33 = Fn_SafeNormalized((locC0 + 0xC));
            At<f32>(locA4, 0x0) = r33.f0;
            At<f32>(locA4, 0x4) = r33.f1;
            At<f32>(locA4, 0x8) = r33.f2;
            Fn_NormalizedSafe((locC0 + 0xC), (locA4 + 0x0));
            u64 v99 = At<u64>(locC0, 0xC);
            At<u64>(locB0, 0x0) = v99;
            u32 v100 = At<u32>(locC0, 0x14);
            At<u32>(locB0, 0x8) = v100;
           }
           f32 r35 = Fn_7100E8E590((u8*)a2 + 0xDD8, t55, (locB0 + 0x0));
           f32 r36 = Fn_7100E8E5B0((u8*)a2 + 0xDD8, t55, (locB0 + 0x0));
           Floats3f r37 = Fn_7100099ED0((locB0 + 0x0), (locC0 + 0x1880), r36, r35);
           u64 xj37_0 = JUNK_X(0);
           f32 v101 = At<f32>((void*)t54, 0x14);
           At<f32>(locC0, 0xC) = r37.f0;
           At<f32>(locC0, 0x10) = r37.f1;
           At<f32>(locC0, 0x14) = r37.f2;
           f32 m298;
           f32 m299;
           f32 m300;
           f32 m301;
           u64 m309;
           if (!(!(v101 < l48))) {
            goto tail10;
           }
           {
            f32 t57 = __builtin_fabsf(v101 - l48);
            f32 v102 = G_71013BEA10;
            if (!(!(t57 < v102))) {
             f32 v103 = At<f32>(a2, 0xE50);
             f32 t58 = r37.f1 * v103;
             f32 v104 = At<f32>(a2, 0xE4C);
             f32 v105 = At<f32>(a2, 0xE54);
             f32 t59 = __builtin_elementwise_fma(r37.f0, v104, t58);
             f32 t60 = l47 * v103;
             f32 t61 = __builtin_elementwise_fma(l46, v104, t60);
             f32 t62 = __builtin_elementwise_fma(r37.f2, v105, t59);
             f32 t63 = __builtin_elementwise_fma(l49, v105, t61);
             if (t62 > t63) {
              goto tail10;
             }
            }
            m298 = l46;
            m299 = l47;
            m300 = l48;
            m301 = l49;
            m309 = xj37_0;
            goto tail11;
           }
           tail10:;
           {
            Floats3f r38 = Fn_7100E04B00((locB0 + 0x0), (u8*)a2 + 0xE7C);
            f32 v106 = At<f32>(a2, 0xDEC);
            f32 v107 = At<f32>(locB0, 0x0);
            f32 v108 = At<f32>(locB0, 0x4);
            f32 v109 = At<f32>(locB0, 0x8);
            f32 t64 = v106 * v107;
            f32 t65 = v106 * v108;
            f32 t66 = v106 * v109;
            f32 v110 = At<f32>(G_71013BE918, 0);
            f32 t67 = t2 * t64;
            f32 t68 = t2 * t65;
            f32 t69 = t2 * t66;
            f32 t70 = t67 * v110;
            f32 t71 = t68 * v110;
            f32 t72 = t69 * v110;
            f32 t73 = r38.f0 + t70;
            f32 t74 = r38.f1 + t71;
            At<f32>(locC0, 0x0) = t73;
            At<f32>(locC0, 0x4) = t74;
            f32 t75 = r38.f2 + t72;
            At<f32>(locC0, 0x8) = t75;
            f32 v111 = At<f32>(G_71013BEE0C, 0);
            u64 r39 = Fn_Vec3NearlyEqual((locC0 + 0xC), G_71013BFA7C, v111);
            f32 m285;
            f32 m286;
            f32 m287;
            if ((((u32)r39 >> 0) & 1) != 0) {
             goto tail12;
            }
            {
             f32 v112 = At<f32>((void*)t54, 0x14);
             f32 t76 = __builtin_fabsf(v112 - l48);
             f32 v113 = G_71013BEA10;
             if (!(!(t76 < v113))) {
              goto tail12;
             }
             f32 v114 = At<f32>(locC0, 0xC);
             f32 v115 = At<f32>(locC0, 0x10);
             f32 v116 = At<f32>(locC0, 0x14);
             m285 = v114;
             m286 = v115;
             m287 = v116;
             goto tail13;
            }
            tail12:;
            {
             f32 v117 = At<f32>(a2, 0xE4C);
             f32 v118 = At<f32>(locC0, 0xC);
             f32 v119 = At<f32>(locC0, 0x10);
             f32 v120 = At<f32>(a2, 0xE50);
             f32 t77 = v119 * v120;
             f32 v121 = At<f32>(locC0, 0x14);
             f32 v122 = At<f32>(a2, 0xE54);
             f32 t78 = __builtin_elementwise_fma(v118, v117, t77);
             f32 t79 = l47 * v120;
             f32 t80 = __builtin_elementwise_fma(l46, v117, t79);
             f32 t81 = __builtin_elementwise_fma(v121, v122, t78);
             f32 t82 = __builtin_elementwise_fma(l49, v122, t80);
             f32 m280;
             f32 m281;
             f32 m282;
             if (!(t81 > t82)) {
              m280 = l46;
              m281 = l47;
              m282 = l49;
             } else {
              m280 = v118;
              m281 = v119;
              m282 = v121;
             }
             m285 = m280;
             m286 = m281;
             m287 = m282;
            }
            tail13:;
            f32 v123 = At<f32>((void*)t54, 0x14);
            f32 t83 = l48 - v123;
            f32 t84 = (t83 >= 0.0f) ? v123 : l48;
            m298 = m285;
            m299 = m286;
            m300 = t84;
            m301 = m287;
            m309 = r39;
           }
           tail11:;
           m314 = r35;
           m315 = m298;
           m316 = m299;
           m317 = m300;
           m318 = m301;
           m326 = m309;
          }
          u32 t85 = (u32)((u32)l51 + 0x1u);
          if (t52 != t85) {
           f32 nl45 = m314;
           f32 nl46 = m315;
           f32 nl47 = m316;
           f32 nl48 = m317;
           f32 nl49 = m318;
           u64 nl50 = m326;
           u64 nl51 = (u64)t85;
           l45 = nl45;
           l46 = nl46;
           l47 = nl47;
           l48 = nl48;
           l49 = nl49;
           l50 = nl50;
           l51 = nl51;
           continue;
          } else {
           m331 = m314;
           m332 = m315;
           m333 = m316;
           m334 = m317;
           m335 = m318;
           m343 = m326;
           break;
          }
         }
         u32 v124 = At<u32>(locC0, 0x40);
         u64 v125 = At<u64>(locC0, 0x80);
         u64 v126 = At<u64>(loc8, 0x88);
         u64 v127 = At<u64>(loc8, 0x90);
         m373 = v125;
         m374 = (u64)v124;
         m352 = m331;
         m353 = m332;
         m354 = m333;
         m355 = m334;
         m356 = m335;
         m364 = m343;
         m368 = v127;
         m369 = v126;
         m370 = (u64)(u64)(locC0 + 0x40);
         m371 = 0x7FFFFFFE;
        }
        u64 t86 = (u64)(m373 + ((u64)(s32)(u32)m374 << 3));
        if ((u64)((u64)l38 + 0x8) != t86) {
         f32 nl32 = m352;
         f32 nl33 = m353;
         f32 nl34 = m354;
         f32 nl35 = m355;
         f32 nl36 = m356;
         u64 nl37 = m364;
         u64 nl38 = (u64)((u64)l38 + 0x8);
         u64 nl39 = m368;
         u64 nl40 = m369;
         u64 nl41 = m370;
         u64 nl42 = m371;
         u64 nl43 = m373;
         u64 nl44 = m374;
         l32 = nl32;
         l33 = nl33;
         l34 = nl34;
         l35 = nl35;
         l36 = nl36;
         l37 = nl37;
         l38 = nl38;
         l39 = nl39;
         l40 = nl40;
         l41 = nl41;
         l42 = nl42;
         l43 = nl43;
         l44 = nl44;
         continue;
        } else {
         m379 = m354;
         m378 = m353;
         m381 = m356;
         m393 = m368;
         m394 = m369;
         m395 = m370;
         m396 = m371;
         break;
        }
       }
       m404 = m379;
       m403 = m378;
       m406 = m381;
       m419 = m393;
       m420 = m394;
       m421 = m395;
       m422 = m396;
      }
      m430 = m404;
      m429 = m403;
      m432 = m406;
      m445 = m419;
      m446 = m420;
      m447 = m421;
      m448 = m422;
     }
     Fn_Mover890310_AddOffset((u8*)a2 + 0xDD8, (locC0 + 0x0));
     f32 v128 = At<f32>(locC0, 0x184C);
     f32 v129 = At<f32>(locC0, 0x1850);
     f32 v130 = At<f32>(locC0, 0x1854);
     f32 t87 = m430 + v129;
     f32 t88 = m429 + v128;
     f32 v131 = At<f32>(loc8, 0x0);
     f32 v132 = At<f32>(loc8, 0x4);
     At<f32>(locC0, 0x184C) = t88;
     At<f32>(locC0, 0x1850) = t87;
     f32 t89 = m432 + v130;
     At<f32>(locC0, 0x1854) = t89;
     m467 = 0x0;
     m456 = 0.5f;
     m457 = v132;
     m458 = v131;
     m463 = l4;
     m464 = t49;
     m468 = m445;
     m469 = m446;
     m470 = m447;
     m471 = m448;
     goto tail14;
    }
    tail9:;
    {
     u64 v133 = At<u64>(loc8, 0x78);
     u64 v134 = At<u64>(loc8, 0x10);
     u32 v135 = (u32)At<u8>((void*)v133, 0x0);
     u64 v136 = At<u64>((void*)v134, 0x0);
     u64 v137 = At<u64>((void*)v136, 0x20);
     new ((locC0 + 0xC)) Result(((Result (*)(u64, u64, void*, u64, f32))v137)(v134, l7, (u8*)a2 + 0xDD8, (u64)v135, m453));
     Fn_memcpy((u64)(u64)(locC0 + 0x1830), (locC0 + 0xC), 0x34);
     m467 = 0x1;
     m456 = l1;
     m457 = l2;
     m458 = l3;
     m463 = m452;
     m464 = m453;
     m468 = l6;
     m469 = l7;
     m470 = l8;
     m471 = l9;
    }
    tail14:;
    m486 = m467;
    m475 = m456;
    m476 = m457;
    m477 = m458;
    m482 = m463;
    m483 = m464;
    m487 = m468;
    m488 = m469;
    m489 = m470;
    m490 = m471;
   }
   tail8:;
   Fn_FreeThreeBuffers((locC0 + 0x40));
   f32 r44 = Fn_FreeThreeBuffers((locC0 + 0xC20));
   if (((m486 >> 0) & 1) != 0) {
    f32 nl0 = r44;
    f32 nl1 = m475;
    f32 nl2 = m476;
    f32 nl3 = m477;
    f32 nl4 = m482;
    f32 nl5 = m483;
    u64 nl6 = m487;
    u64 nl7 = m488;
    u64 nl8 = m489;
    u64 nl9 = m490;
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
    continue;
   } else {
    m502 = m483;
    break;
   }
  }
 }
 Fn_7100096A84((u8*)a2 + 0xDD8, (locC0 + 0x1830));
 Fn_PositionedA76AA8_SetPosition((u8*)a2 + 0xDD8, G_71013BFA7C);
 Fn_Obj7E6280_SetPos((u8*)a2 + 0xDD8, G_71013BFA7C);
 u64 v138 = At<u64>(loc8, 0x78);
 At<u8>((void*)v138, 0x0) = 0x1;
 return m502;
}
