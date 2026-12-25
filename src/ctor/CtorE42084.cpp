// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern ENGINE_API u8 G_7101784A40[] __asm__("g_7101784A40");
extern ENGINE_API u8 G_7101784AB0[] __asm__("g_7101784AB0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_71018238A0[];  // GOT entry 0x71018238A0
extern u8 G_7101823B20[] __asm__("g_7101823B20") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101823B28[];  // GOT entry 0x7101823B28
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_7100013A74(u64) __asm__("Fn_7100013A74");
f32 Fn_710004A314(u64, u64) __asm__("Fn_710004A314");
Floats4f Fn_710004A820(u64, u64) __asm__("Fn_710004A820");
Floats4f Fn_7100052C54(void*, u64, void*, void*, u64) __asm__("Fn_7100052C54");
Result Fn_7100052E78(u64, u64) __asm__("Fn_7100052E78");
void Fn_7100060FA0(u64, void*, u64, u64, u64) __asm__("Fn_7100060FA0");
void Fn_7100108120(void*, u64, u64) __asm__("Fn_7100108120");
u64 Fn_7100115878(void*, void*) __asm__("Fn_7100115878");
Floats4f Fn_710051FB84(void*, f32) __asm__("Fn_710051FB84");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_Init1E355C(void*, void*, void*, void*) __asm__("_Z10Init1E355CP9Obj1E355CPhS1_S1_");
void Fn_InitB84BA0(u64, u64) __asm__("_Z10InitB84BA0P9ObjB84BA0Ph");
void Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");
void Fn_memset(u64, int, u64) __asm__("memset");

struct ObjE42084 {
 u8 mPad0[0x2A0];
 u32 mUnk2A0;  // 0x2A0
 u8 mPad2A4[0x8C];
 u64 mUnk330;  // 0x330
 u64 mUnk338;  // 0x338
};

f32 InitE42084(ObjE42084* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0);

// 0x7100E42084
f32 InitE42084(ObjE42084* self, u8* a1, u64 a2, u64 a3, u8* a4, f32 f0) {
 alignas(16) u8 frame[0x890];
 At<u64>(frame, 0x88) = a2;
 u32 v0 = self->mUnk2A0;
 u64 v1 = At<u64>(G_7101822E08, 0);
 f32 m64;
 u64 m72;
 if (v0 == 0) {
  m64 = f0;
  m72 = (u64)(u64)self;
 } else {
  u32 t0 = (u32)(v0 - 0x1u);
  u64 t1 = (u64)((u64)((u64)self + 0x2A8) + ((u64)(s32)t0 << 4));
  u64 v2 = self->mUnk330;
  u64 v3 = At<u64>((void*)t1, 0x0);
  u32 m40;
  if ((u8*)v3 == (u8*)v2) {
   m40 = v0;
  } else {
   u64 v4 = self->mUnk338;
   u32 m1;
   u32 t3 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m1 = t3;
   if ((s32)m1 <= (s32)0x0u) {
    u64 v5 = self->mUnk338;  // cold
    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
    ((void (*)(u64))v7)(v5);  // cold
   }
   u64 v8 = At<u64>((void*)t1, 0x0);
   self->mUnk330 = v8;
   u64 v9 = At<u64>((void*)t1, 0x8);
   self->mUnk338 = v9;
   At<u64>((void*)t1, 0x0) = 0x0;
   At<u64>((void*)t1, 0x8) = v1;
   __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u32 v10 = self->mUnk2A0;
   m40 = v10;
  }
  u64 t10 = (u64)((u64)((u64)self + 0x2A8) + ((u64)(s32)m40 << 4));
  u64 v11 = At<u64>((void*)t10, -0x8);
  u32 m42;
  u32 t12 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m42 = t12;
  if ((s32)m42 <= (s32)0x0u) {
   u64 v12 = At<u64>((void*)t10, -0x8);  // cold
   u64 v13 = At<u64>((void*)v12, 0x0);  // cold
   u64 v14 = At<u64>((void*)v13, 0x8);  // cold
   ((void (*)(u64))v14)(v12);  // cold
  }
  u32 v15 = self->mUnk2A0;
  u32 t15 = (u32)(v15 - 0x1u);
  u64 v16 = self->mUnk330;
  u64 v17 = At<u64>(frame, 0x88);
  self->mUnk2A0 = t15;
  u64 v18 = At<u64>((void*)v16, 0x0);
  u64 v19 = At<u64>((void*)v18, 0x10);
  f32 r2 = ((f32 (*)(u64, u64))v19)(v16, v17);
  u64 xj2_0 = JUNK_X(0);
  m64 = r2;
  m72 = xj2_0;
 }
 u64 v20 = At<u64>(a1, 0x150);
 u32 v21 = At<u32>((void*)v20, 0x0);
 u32 m886;
 u64 m887;
 u64 m883;
 u64 m885;
 f32 m867;
 u64 m877;
 if (v21 == 0) {
  m886 = v0;
  m887 = (u64)(u64)self;
  m883 = v1;
  m885 = (u64)(u64)a1;
  m867 = m64;
  m877 = m72;
 } else {
  u64 v22 = At<u64>((void*)v20, 0x8);
  u32 v23 = At<u32>(a1, 0xB8);
  u32 v24 = At<u32>((void*)v22, 0x0);
  u64 t16 = (u64)((u64)v24 & 0xFFFFull);
  u32 m855;
  u64 m856;
  u64 m852;
  u64 m854;
  f32 m836;
  u64 m846;
  if (v23 <= (u32)t16) {
   m855 = v0;
   m856 = (u64)(u64)self;
   m852 = v1;
   m854 = (u64)(u64)a1;
   m836 = m64;
   m846 = m72;
  } else {
   u64 v25 = At<u64>(a1, 0xC0);
   u64 t17 = (u64)(t16 << 4);
   u64 t18 = (u64)((u8*)v25) + t17;
   u64 v26 = At<u64>((void*)t18, 0x0);
   u32 m824;
   u64 m825;
   u64 m821;
   u64 m823;
   f32 m805;
   u64 m815;
   if (v26 == 0) {
    m824 = v0;
    m825 = (u64)(u64)self;
    m821 = v1;
    m823 = (u64)(u64)a1;
    m805 = m64;
    m815 = m72;
   } else {
    u32 v27 = At<u32>((void*)v26, 0x28);
    u32 m793;
    u64 m794;
    u64 m790;
    u64 m792;
    f32 m774;
    u64 m784;
    if (v27 != v24) {
     m793 = v0;
     m794 = (u64)(u64)self;
     m790 = v1;
     m792 = (u64)(u64)a1;
     m774 = m64;
     m784 = m72;
    } else {
     u32 v28 = At<u32>((void*)v26, 0xA8);
     u32 m762;
     u64 m763;
     u64 m759;
     u64 m761;
     f32 m743;
     u64 m753;
     if (v28 == 0) {
      m762 = v0;
      m763 = (u64)(u64)self;
      m759 = v1;
      m761 = (u64)(u64)a1;
      m743 = m64;
      m753 = m72;
     } else {
      u64 v29 = At<u64>(a1, 0x108);
      At<u64>(frame, 0x60) = v26;
      Fn_memcpy((u64)(u64)(frame + 0x858), (u8*)v29 + 0x18, 0x30);
      Floats4f r4 = Fn_memcpy((u64)(u64)(frame + 0x834), (u8*)v29 + 0x48, 0x24);
      f32 v30 = At<f32>((void*)v29, 0x64);
      f32 v31 = At<f32>(G_71013BEA10, 0);
      f32 t19 = v30 + v31;
      At<f32>((void*)v29, 0x64) = t19;
      new ((frame + 0x408)) Result(Fn_7100052E78((u64)((u64)v29 + 0x18), (u64)((u64)v29 + 0x48)));
      At<void*>(frame, 0x38) = (u8*)v29 + 0x6C;
      f32 m96;
      f32 m97;
      f32 m98;
      f32 m99;
      if ((u64)((u64)v29 + 0x6C) == (u64)(u64)((frame + 0x408))) {
       m96 = 0.0f;
       m97 = 0.0f;
       m98 = 0.0f;
       m99 = 0.0f;
      } else {
       u64 v32 = (u64)(s32)At<u32>(frame, 0x408);
       u64 v33 = At<u64>(frame, 0x38);
       At<u32>((void*)v33, 0x0) = (u32)v32;
       f32 m82;
       f32 m83;
       f32 m84;
       f32 m85;
       if ((u32)v32 == 0) {
        m82 = 0.0f;
        m83 = 0.0f;
        m84 = 0.0f;
        m85 = 0.0f;
       } else {
        u64 t20 = (u64)(v32 << 4);
        Floats4f r6 = Fn_memcpy((u64)((u64)v29 + 0x70), (frame + 0x40C), t20);
        m82 = r6.f0;
        m83 = r6.f1;
        m84 = r6.f2;
        m85 = r6.f3;
       }
       u32 v34 = At<u32>(frame, 0x46C);
       At<u32>((void*)v29, 0xD0) = v34;
       f32 m89;
       f32 m90;
       f32 m91;
       f32 m92;
       if (v34 == 0) {
        m89 = m82;
        m90 = m83;
        m91 = m84;
        m92 = m85;
       } else {
        u64 t21 = (u64)(0xFFFFFFFFFFFFFFF4ull + (u64)(s64)(s32)v34 * (u64)(s64)(s32)0xCu);
        u64 t22 = (u64)(((unsigned __int128)(u64)t21 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
        u64 t23 = (u64)(t22 >> 3);
        u64 t24 = (u64)(0xCull + t23 * 0xCull);
        Floats4f r7 = Fn_memcpy((u64)((u64)v29 + 0xD4), (frame + 0x470), t24);
        m89 = r7.f0;
        m90 = r7.f1;
        m91 = r7.f2;
        m92 = r7.f3;
       }
       m96 = m89;
       m97 = m90;
       m98 = m91;
       m99 = m92;
      }
      u32 v35 = (u32)At<u8>(frame, 0x4D0);
      At<u32>(frame, 0x2C) = v0;
      u64 v36 = At<u64>(frame, 0x88);
      At<u64>(frame, 0x18) = v29;
      At<u64>(frame, 0x8) = 0xC;
      At<void*>(frame, 0x30) = a1;
      At<u8>((void*)v29, 0x134) = (u8)v35;
      u64 v37 = (u64)(s8)At<u8>((void*)v36, 0xC);
      u64 t25 = (u64)(v36 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0x2CCu);
      u64 t26 = (u64)(t25 + 0x10ull);
      Floats4f r8 = Fn_710004A820(t26, (u64)((u64)v29 + 0x48));
      Fn_710004A314(t26, (u64)((u64)v29 + 0x18));
      At<u32>(frame, 0x720) = 0x0;
      At<u16>(frame, 0x724) = 0x2;
      At<u16>(frame, 0x755) = 0xFFFF;
      At<u64>(frame, 0x758) = 0x1FFFFFFFF;
      At<u64>(frame, 0x728) = 0x400000001;
      At<u32>(frame, 0x730) = 0x1;
      At<u64>(frame, 0x734) = 0x0;
      At<u64>(frame, 0x73C) = 0x0;
      At<u64>(frame, 0x744) = 0x0;
      At<u64>(frame, 0x74C) = 0x0;
      At<u8>(frame, 0x754) = 0x0;
      At<u8>(frame, 0x757) = 0x0;
      At<u64>(frame, 0x760) = 0x0;
      At<u64>(frame, 0x768) = 0x1;
      At<u64>(frame, 0x770) = 0x100000000;
      u64 v38 = (u64)Got_71018238A0;
      u64 v39 = At<u64>((void*)v38, 0x0);
      u64 v40 = At<u64>((void*)v38, 0x8);
      At<u32>(frame, 0x808) = 0x1;
      At<u32>(frame, 0x778) = 0x0;
      At<u32>(frame, 0x7C4) = 0x0;
      At<u64>(frame, 0x77C) = v39;
      At<u64>(frame, 0x784) = v40;
      At<u32>(frame, 0x78C) = 0xFFFFFFFF;
      At<u16>(frame, 0x7C0) = 0xFF0F;
      u64 v41 = At<u64>(G_71013C2D30, 0);
      u64 v42 = At<u64>(G_71013C2D30, 0x8);
      At<u64>(frame, 0x80C) = v41;
      At<u64>(frame, 0x814) = v42;
      At<u64>(frame, 0x81C) = 0x3F800000;
      u32 v43 = At<u32>(G_7101825398, 0);
      At<u32>(frame, 0x824) = v43;
      At<u64>(frame, 0x82C) = 0x3F80000000000000;
      u32 v44 = At<u32>(G_710182EFB0, 0);
      At<u32>(frame, 0x828) = v44;
      Fn_memcpy((u64)(u64)(frame + 0x60C), (u8*)v36 + 0x9B0, 0x38);
      u32 v45 = At<u32>((void*)v36, 0x9E8);
      At<u32>(frame, 0x644) = v45;
      u64 v46 = (u64)(s32)At<u32>((void*)v36, 0x9EC);
      At<u32>(frame, 0x648) = (u32)v46;
      if (!((u32)v46 == 0)) {
       u64 t27 = (u64)&((u16*)(v46))[v46];
       u64 t28 = (u64)(t27 << 4);
       Fn_memcpy((u64)(u64)(frame + 0x64C), (u8*)v36 + 0x9F0, t28);
      }
      u32 v47 = (u32)At<u16>((void*)v36, 0xA50);
      At<void*>(frame, 0x10) = (u8*)v29 + 0x48;
      At<void*>(frame, 0x20) = (u8*)v29 + 0x18;
      At<u16>(frame, 0x6AC) = (u16)v47;
      u64 v48 = (u64)(s32)At<u32>((void*)v36, 0xA54);
      At<u32>(frame, 0x6B0) = (u32)v48;
      if ((u32)v48 != 0) {
       u64 t29 = (u64)(v48 << 4);  // cold
       Fn_memcpy((u64)(u64)(frame + 0x6B4), (u8*)v36 + 0xA58, t29);  // cold
      }
      Floats4f r13 = Fn_memcpy((u64)(u64)(frame + 0x6F4), (u8*)v36 + 0xA98, 0x2C);
      u64 v49 = (u64)(s8)At<u8>((void*)v36, 0xC);
      u64 t30 = (u64)(v36 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x2CCu);
      u64 t31 = (u64)(t30 + 0x10ull);
      Fn_7100013A74(t31);
      u64 v50 = At<u64>((void*)v38, 0x0);
      u64 v51 = At<u64>((void*)v38, 0x8);
      At<u64>(frame, 0x760) = 0x2;
      At<u64>(frame, 0x768) = 0x700000006;
      At<u64>(frame, 0x728) = 0x400000001;
      At<u32>(frame, 0x730) = 0x0;
      At<u64>(frame, 0x784) = v51;
      At<u64>(frame, 0x77C) = v50;
      u32 v52 = At<u32>(frame, 0x720);
      At<u64>(frame, 0x758) = 0x1FFFFFFFF;
      At<u64>(frame, 0x770) = 0x100000000;
      At<u32>(frame, 0x778) = 0x7;
      At<u32>(frame, 0x78C) = 0xFFFFFFFF;
      u32 t32 = (u32)(v52 | 0x9u);
      At<u32>(frame, 0x720) = t32;
      Fn_RenderDrawContext_ApplyStates(v36, (frame + 0x720));
      At<void*>(frame, 0x68) = (frame + 0x398);
      At<void*>(frame, 0x78) = (frame + 0x410);
      At<void*>(frame, 0x80) = (frame + 0x428);
      At<void*>(frame, 0x0) = (frame + 0x570);
      At<void*>(frame, 0x50) = (frame + 0x208);
      At<void*>(frame, 0x58) = (frame + 0xA0);
      u64 v53 = At<u64>(G_7101823B20, 0);
      At<void*>(frame, 0x48) = (u8*)v53 + 0x10;
      At<void*>(frame, 0x70) = self;
      At<void*>(frame, 0x40) = (G_7101784AB0 + 0x10);
      u64 m718;
      u64 l0 = (u64)(u64)self;
      u64 l1 = 0x1;
      for (;;) {
       At<u32>(frame, 0x94) = (u32)l1;
       u64 v54 = At<u64>(frame, 0x60);
       u64 v55 = (u64)(s32)At<u32>((void*)v54, 0xA8);
       u64 m696;
       if ((u32)v55 == 0) {
        m696 = l0;
       } else {
        u64 v56 = At<u64>(frame, 0x60);
        u64 v57 = At<u64>((void*)v56, 0xB0);
        u64 t33 = (u64)(v57 + (u64)(s64)(s32)(u32)v55 * (u64)(s64)(s32)0x158u);
        u64 m675;
        u64 l2 = l0;
        u64 l3 = v57;
        for (;;) {
         u32 v58 = At<u32>((void*)l3, 0x104);
         u32 v59 = At<u32>(a4, 0x0);
         u64 m656;
         if ((u32)(v59 & v58) == 0) {
          m656 = l2;
         } else {
          u32 v60 = At<u32>((void*)l3, 0xF8);
          u64 v61 = At<u64>((void*)l2, 0xB8);
          u64 t34 = (u64)(v61 + ((u64)v60 << 5));
          u32 v62 = (u32)At<u8>((void*)l3, 0x118);
          u64 m369;
          if (v62 == 0) {
           m369 = l2;
          } else {
           u64 v63 = At<u64>((void*)l3, 0x108);
           u64 t35 = __atomic_load_n((u64*)((u8*)v63 + 0x38), __ATOMIC_ACQUIRE);
           u64 m353;
           if (t35 == 0) {
            m353 = l2;
           } else {
            u64 v64 = At<u64>((void*)t35, 0x0);
            u64 m337;
            if (v64 == 0) {
             m337 = l2;
            } else {
             u64 v65 = At<u64>((void*)l3, 0x108);
             u64 t36 = __atomic_load_n((u64*)((u8*)v65 + 0x38), __ATOMIC_ACQUIRE);
             u64 v66 = At<u64>((void*)t36, 0x0);
             u64 v67 = At<u64>((void*)v66, 0x8);
             u32 v68 = (u32)At<u8>((void*)v67, 0x2B);
             u64 m321;
             if (!(v68 == 0)) {
              goto tail0;
             }
             {
              u64 v69 = At<u64>((void*)v67, 0x0);
              u64 v70 = At<u64>((void*)v69, 0x0);
              u64 v71 = At<u64>((void*)v70, 0x10);
              u64 r16 = ((u64 (*)(u64))v71)(v69);
              if (!((((u32)r16 >> 0) & 1) == 0)) {
               u32 v72 = (u32)At<u8>((void*)v67, 0x20);
               if (v72 == 0) {
                goto tail1;
               }
               {
                u64 v73 = At<u64>((void*)v67, 0x18);
                if (v73 != 0) {
                 goto tail1;
                }
                u32 v74 = (u32)At<u8>((void*)v67, 0x10);
                if (!(v74 == 0)) {
                 u64 v75 = At<u64>((void*)v67, 0x8);
                 u64 t37 = __atomic_load_n((u64*)((u8*)v75 + 0x38), __ATOMIC_ACQUIRE);
                 if (!(t37 == 0)) {
                  u64 v76 = At<u64>((void*)t37, 0x0);
                  if (!(v76 == 0)) {
                   u64 r17 = Fn_AssetRef_Get((u8*)v67 + 0x8);
                   u64 v77 = At<u64>((void*)r17, 0x8);
                   At<u64>((void*)v67, 0x18) = v77;
                   if (!(v77 == 0)) {
                    goto tail1;
                   }
                  }
                 }
                }
                goto tail3;
               }
               tail1:;
               {
                At<u8>((void*)v67, 0x2B) = 0x1;
                goto tail0;
               }
               tail3:;
              }
              m321 = l2;
              goto tail4;
             }
             tail0:;
             {
              u64 v78 = At<u64>((void*)l3, 0x120);
              f32 m168;
              u64 m305;
              if (v78 == 0) {
               m168 = 1.0f;
               goto tail5;
              }
              {
               f32 v79 = At<f32>((void*)v78, 0x54);
               if (!(!(v79 > 0.0f))) {
                m168 = v79;
                goto tail5;
               }
               m305 = l2;
               goto tail6;
              }
              tail5:;
              {
               u32 v80 = At<u32>((void*)v67, 0x2C);
               u32 v81 = At<u32>(frame, 0x94);
               u32 t38 = (u32)(v81 & 0x1u);
               u32 t39 = (u32)(((v80 != 0x1u) ? v80 == 0x6u : 1) ? 1 : 0);
               u64 m289;
               if (t38 == t39) {
                m289 = l2;
               } else {
                u64 v82 = At<u64>(frame, 0x88);
                Fn_InitB84BA0(v82, v67);
                u64 v83 = At<u64>(frame, 0x78);
                At<u32>(frame, 0x408) = 0xFFFFFFFE;
                Fn_memset(v83, 0x0, 0x1F8);
                u32 m174;
                u64 m171;
                u64 m175;
                u32 m170;
                u64 m169;
                u64 m176;
                if (v78 == 0) {
                 m169 = 0x0;
                 goto tail7;
                }
                {
                 u64 v84 = At<u64>((void*)v78, 0x0);
                 if (v84 == 0) {
                  m169 = v84;
                  goto tail7;
                 }
                 u64 v85 = At<u64>((void*)v84, 0x8);
                 u64 v86 = At<u64>((void*)v84, 0x10);
                 At<u64>(frame, 0x410) = v85;
                 u32 v87 = At<u32>((void*)v84, 0x18);
                 u32 v88 = At<u32>((void*)v84, 0x1C);
                 At<u64>(frame, 0x418) = v86;
                 At<u32>(frame, 0x420) = v87;
                 At<u32>(frame, 0x408) = v88;
                 u64 v89 = At<u64>((void*)v84, 0x8);
                 u64 v90 = At<u64>((void*)v84, 0x10);
                 At<u64>(frame, 0x568) = v84;
                 At<u16>(frame, 0x424) = 0x1;
                 At<u64>(frame, 0x428) = v89;
                 At<u64>(frame, 0x430) = v90;
                 m174 = v88;
                 m171 = v85;
                 m175 = v86;
                 m170 = v87;
                 m176 = 0x1;
                 goto tail8;
                }
                tail7:;
                {
                 m174 = 0xFFFFFFFE;
                 m171 = 0x0;
                 m175 = 0x0;
                 m170 = 0x0;
                 m176 = m169;
                }
                tail8:;
                u64 v91 = At<u64>((void*)v67, 0x0);
                u64 m183;
                if (v91 == 0) {
                 m183 = m175;
                } else {
                 if (!((u32)(m174 + 0x2u) != 0)) {
                  u32 v92 = At<u32>((void*)v91, 0x1C);
                  At<u32>(frame, 0x408) = v92;
                 }
                 u64 v93 = At<u64>((void*)v91, 0x8);
                 u64 v94 = At<u64>((void*)v91, 0x10);
                 u64 t40 = (u64)(m171 | v93);
                 u32 v95 = At<u32>((void*)v91, 0x18);
                 u64 t41 = (u64)(m175 | v94);
                 At<u64>(frame, 0x410) = t40;
                 At<u64>(frame, 0x418) = t41;
                 u32 t42 = (u32)(m170 | v95);
                 At<u32>(frame, 0x420) = t42;
                 u64 v96 = At<u64>((void*)v91, 0x8);
                 u64 v97 = At<u64>((void*)v91, 0x10);
                 u64 t43 = (u64)&((u64*)((frame + 0x568)))[m176];
                 At<u64>((void*)t43, 0x0) = v91;
                 u64 v98 = At<u64>(frame, 0x80);
                 u64 t44 = (u64)&((Stride<16>*)(v98))[m176];
                 u32 t45 = (u32)((u32)m176 + 0x1u);
                 At<u16>(frame, 0x424) = (u16)t45;
                 At<u64>((void*)t44, 0x0) = v96;
                 At<u64>((void*)t44, 0x8) = v97;
                 m183 = t41;
                }
                u64 v99 = At<u64>(frame, 0x70);
                u64 m274;
                if (((m183 >> 44) & 1) != 0) {
                 m274 = v99;
                } else {
                 u64 v100 = At<u64>(frame, 0x88);
                 At<u64>(frame, 0x400) = 0x0;
                 At<u64>(frame, 0x3F8) = 0x0;
                 if (!(v78 == 0)) {
                  u64 v101 = (u64)(s32)At<u32>((void*)v78, 0x8);
                  At<void*>(frame, 0x3F8) = (u8*)v78 + 0xC;
                  At<u64>(frame, 0x400) = v101;
                 }
                 Floats4f r20 = Fn_710051FB84((u8*)l3 + 0xB8, m168);
                 At<f32>(frame, 0x98) = r20.f0;
                 At<f32>(frame, 0x9C) = r20.f1;
                 At<f32>(frame, 0xA0) = r20.f2;
                 At<f32>(frame, 0xA4) = r20.f3;
                 Floats4f r21 = Fn_Init1E355C((frame + 0x1F8), (frame + 0x98), (frame + 0x3F8), (u8*)l3 + 0x78);
                 u64 v102 = At<u64>(G_71018231E8, 0);
                 Fn_7100108120((frame + 0x368), v102, 0x0);
                 At<u64>(frame, 0x390) = 0x50000006C;
                 u64 v103 = (u64)Got_7101823B28;
                 u64 v104 = At<u64>(frame, 0x68);
                 At<void*>(frame, 0x368) = (G_7101784A40 + 0x10);
                 At<void*>(frame, 0x388) = (u8*)v103 + 0x10;
                 Fn_memcpy(v104, (frame + 0x1F8), 0x60);
                 u64 v105 = At<u64>(frame, 0x378);
                 u64 t46 = (u64)(v105 | 0x100000000000ull);
                 u32 v106 = At<u32>(frame, 0x408);
                 u64 v107 = At<u64>(frame, 0x370);
                 At<u64>(frame, 0x378) = t46;
                 if (!((u32)(v106 + 0x2u) != 0)) {
                  u32 v108 = At<u32>(frame, 0x384);
                  At<u32>(frame, 0x408) = v108;
                 }
                 u32 v109 = (u32)At<u16>(frame, 0x424);
                 u64 v110 = At<u64>(frame, 0x80);
                 u64 t47 = (u64)&((Stride<16>*)(v110))[(u64)v109];
                 u64 v111 = At<u64>(frame, 0x410);
                 u64 v112 = At<u64>(frame, 0x418);
                 u64 t48 = (u64)(v111 | v107);
                 At<u64>(frame, 0x410) = t48;
                 At<u64>((void*)t47, 0x0) = v107;
                 At<u64>((void*)t47, 0x8) = t46;
                 u64 t49 = (u64)(v112 | t46);
                 u32 v113 = At<u32>(frame, 0x380);
                 At<u64>(frame, 0x418) = t49;
                 u32 v114 = At<u32>(frame, 0x420);
                 u32 t50 = (u32)(v114 | v113);
                 u64 t51 = (u64)&((u64*)((frame + 0x568)))[(u64)v109];
                 At<void*>((void*)t51, 0x0) = (frame + 0x368);
                 At<u32>(frame, 0x420) = t50;
                 u32 t52 = (u32)(v109 + 0x1u);
                 At<u16>(frame, 0x424) = (u16)t52;
                 u64 m260;
                 if (((t52 >> 16) & 1) != 0) {
                  goto tail9;
                 }
                 {
                  u64 l4 = 0x0;
                  for (;;) {
                   u64 t53 = (u64)&((u64*)((frame + 0x568)))[l4];
                   u64 v115 = At<u64>((void*)t53, 0x0);
                   u64 v116 = At<u64>((void*)v115, 0x0);
                   u64 v117 = At<u64>((void*)v116, 0x10);
                   u64 r24 = ((u64 (*)(u64))v117)(v115);
                   if ((((u32)r24 >> 0) & 1) == 0) {
                    break;
                   } else {
                    u32 v118 = (u32)At<u16>(frame, 0x424);
                    if ((u64)((u64)l4 + 0x1) < (u64)v118) {
                     l4 = (u64)((u64)l4 + 0x1);
                     continue;
                    } else {
                     goto tail9;
                    }
                   }
                  }
                  m260 = v99;
                  goto tail10;
                 }
                 tail9:;
                 {
                  u32 v119 = (u32)At<u16>(frame, 0x426);
                  u32 t54 = (u32)(0x14u - v119);
                  u64 m215;
                  u64 m216;
                  u64 m251;
                  if (!(t54 <= 0x13u)) {
                   m215 = v100;
                   m216 = v99;
                   goto tail11;
                  }
                  {
                   u64 t55 = (u64)&((u64*)((frame + 0x568)))[(u64)(u32)t54];
                   u64 v120 = At<u64>((void*)t55, 0x0);
                   u64 v121 = At<u64>((void*)v120, 0x0);
                   u64 v122 = At<u64>((void*)v121, 0x10);
                   u64 r25 = ((u64 (*)(u64))v122)(v120);
                   u64 m208;
                   if ((((u32)r25 >> 0) & 1) == 0) {
                    m208 = v99;
                   } else {
                    u64 l5 = (u64)t54;
                    for (;;) {
                     if ((u32)l5 == 0x13u) {
                      break;
                     } else {
                      u64 v123 = At<u64>(frame, 0x0);
                      u64 t56 = (u64)&((u64*)(v123))[l5];
                      u64 v124 = At<u64>((void*)t56, 0x0);
                      u64 v125 = At<u64>((void*)v124, 0x0);
                      u64 v126 = At<u64>((void*)v125, 0x10);
                      u64 r26 = ((u64 (*)(u64))v126)(v124);
                      if ((((u32)r26 >> 0) & 1) != 0) {
                       l5 = (u64)((u64)l5 + 0x1);
                       continue;
                      } else {
                       break;
                      }
                     }
                    }
                    u64 v127 = At<u64>(frame, 0x70);
                    u64 v128 = At<u64>(frame, 0x88);
                    if (l5 >= 0x13ull) {
                     m215 = v128;
                     m216 = v127;
                     goto tail11;
                    }
                    m208 = v127;
                   }
                   m251 = m208;
                   goto tail12;
                  }
                  tail11:;
                  {
                   At<u32>(frame, 0xA0) = 0x0;
                   At<u32>(frame, 0xC8) = 0xFFFFFFFF;
                   At<u64>(frame, 0x98) = 0xFFFFFFFF00000004;
                   At<u8>(frame, 0x1F4) = 0x0;
                   At<u64>(frame, 0xD0) = 0x1;
                   At<u64>(frame, 0xD8) = 0x0;
                   Floats4f r27 = Fn_7100052C54((frame + 0x1F8), m215, (frame + 0x408), (frame + 0x98), 0xFFFFFFFF);
                   u64 v129 = At<u64>(frame, 0x200);
                   if (!(v129 == 0)) {
                    u64 v130 = At<u64>((void*)t34, 0x0);
                    At<u32>(frame, 0x98) = 0x0;
                    u32 v131 = At<u32>((void*)v130, 0x58);
                    At<u32>(frame, 0xC0) = v131;
                    u32 v132 = At<u32>((void*)v130, 0x0);
                    if (!(v132 == 0)) {
                     u64 l6 = (u64)((u64)v130 + 0x28);
                     u64 l7 = 0x0;
                     u64 l8 = 0x0;
                     for (;;) {
                      u64 v133 = At<u64>(frame, 0x58);
                      u64 t57 = (u64)&((Stride<16>*)(v133))[(u64)(s32)(u32)l7];
                      u64 v134 = At<u64>((void*)l6, -0x18);
                      u32 v135 = At<u32>((void*)l6, -0x8);
                      u32 v136 = At<u32>((void*)l6, 0x0);
                      At<u32>((void*)t57, 0x8) = v135;
                      At<u32>((void*)t57, 0xC) = v136;
                      At<u64>((void*)t57, 0x0) = v134;
                      u32 v137 = At<u32>(frame, 0x98);
                      u32 t58 = (u32)(v137 + 0x1u);
                      At<u32>(frame, 0x98) = t58;
                      u32 v138 = At<u32>((void*)v130, 0x0);
                      if ((u64)((u64)l8 + 0x1) < (u64)v138) {
                       u64 nl6 = (u64)((u64)l6 + 0x28);
                       u64 nl7 = (u64)t58;
                       u64 nl8 = (u64)((u64)l8 + 0x1);
                       l6 = nl6;
                       l7 = nl7;
                       l8 = nl8;
                       continue;
                      } else {
                       break;
                      }
                     }
                    }
                    At<u32>(frame, 0xC8) = 0x0;
                    At<u32>(frame, 0xF0) = 0xFFFFFFFF;
                    u32 v139 = At<u32>((void*)l3, 0xFC);
                    u32 v140 = At<u32>((void*)l3, 0x100);
                    u32 t59 = (u32)(v140 - v139);
                    Fn_7100060FA0(m215, (frame + 0x98), 0x3, (u64)v139, (u64)t59);
                    u64 v141 = At<u64>(frame, 0x200);
                    if (!(v141 == 0)) {
                     u64 v142 = At<u64>((void*)v141, 0x0);
                     u64 v143 = At<u64>(frame, 0x1F8);
                     u64 v144 = At<u64>(frame, 0x50);
                     u64 v145 = At<u64>((void*)v142, 0x58);
                     ((void (*)(u64, u64, u64))v145)(v141, v143, v144);
                    }
                   }
                   m251 = m216;
                  }
                  tail12:;
                  m260 = m251;
                 }
                 tail10:;
                 m274 = m260;
                }
                m289 = m274;
               }
               m305 = m289;
              }
              tail6:;
              m321 = m305;
             }
             tail4:;
             m337 = m321;
            }
            m353 = m337;
           }
           m369 = m353;
          }
          u32 v146 = (u32)At<u8>((void*)l3, 0x140);
          u64 m638;
          if (v146 == 0) {
           m638 = m369;
          } else {
           u64 v147 = At<u64>((void*)l3, 0x130);
           u64 t60 = __atomic_load_n((u64*)((u8*)v147 + 0x38), __ATOMIC_ACQUIRE);
           u64 m621;
           if (t60 == 0) {
            m621 = m369;
           } else {
            u64 v148 = At<u64>((void*)t60, 0x0);
            u64 m604;
            if (v148 == 0) {
             m604 = m369;
            } else {
             u64 v149 = At<u64>((void*)l3, 0x130);
             u64 t61 = __atomic_load_n((u64*)((u8*)v149 + 0x38), __ATOMIC_ACQUIRE);
             u64 v150 = At<u64>((void*)t61, 0x0);
             u64 v151 = At<u64>((void*)v150, 0x8);
             u32 v152 = (u32)At<u8>((void*)v151, 0x2B);
             u64 m587;
             if (!(v152 == 0)) {
              goto tail13;
             }
             {
              u64 v153 = At<u64>((void*)v151, 0x0);
              u64 v154 = At<u64>((void*)v153, 0x0);
              u64 v155 = At<u64>((void*)v154, 0x10);
              u64 r30 = ((u64 (*)(u64))v155)(v153);
              if (!((((u32)r30 >> 0) & 1) == 0)) {
               u32 v156 = (u32)At<u8>((void*)v151, 0x20);
               if (v156 == 0) {
                goto tail14;
               }
               {
                u64 v157 = At<u64>((void*)v151, 0x18);
                if (v157 != 0) {
                 goto tail14;
                }
                u32 v158 = (u32)At<u8>((void*)v151, 0x10);
                if (!(v158 == 0)) {
                 u64 v159 = At<u64>((void*)v151, 0x8);
                 u64 t62 = __atomic_load_n((u64*)((u8*)v159 + 0x38), __ATOMIC_ACQUIRE);
                 if (!(t62 == 0)) {
                  u64 v160 = At<u64>((void*)t62, 0x0);
                  if (!(v160 == 0)) {
                   u64 r31 = Fn_AssetRef_Get((u8*)v151 + 0x8);
                   u64 v161 = At<u64>((void*)r31, 0x8);
                   At<u64>((void*)v151, 0x18) = v161;
                   if (!(v161 == 0)) {
                    goto tail14;
                   }
                  }
                 }
                }
                goto tail16;
               }
               tail14:;
               {
                At<u8>((void*)v151, 0x2B) = 0x1;
                goto tail13;
               }
               tail16:;
              }
              m587 = m369;
              goto tail17;
             }
             tail13:;
             {
              u64 v162 = At<u64>((void*)l3, 0x148);
              f32 m426;
              u64 m570;
              if (v162 == 0) {
               m426 = 1.0f;
               goto tail18;
              }
              {
               f32 v163 = At<f32>((void*)v162, 0x54);
               if (!(!(v163 > 0.0f))) {
                m426 = v163;
                goto tail18;
               }
               m570 = m369;
               goto tail19;
              }
              tail18:;
              {
               u32 v164 = At<u32>((void*)v151, 0x2C);
               u32 v165 = At<u32>(frame, 0x94);
               u32 t63 = (u32)(v165 & 0x1u);
               u32 t64 = (u32)(((v164 != 0x1u) ? v164 == 0x6u : 1) ? 1 : 0);
               u64 m553;
               if (t63 == t64) {
                m553 = m369;
               } else {
                u64 v166 = At<u64>(frame, 0x88);
                Fn_InitB84BA0(v166, v151);
                u64 v167 = At<u64>(frame, 0x78);
                At<u32>(frame, 0x408) = 0xFFFFFFFE;
                Fn_memset(v167, 0x0, 0x1F8);
                u32 m432;
                u64 m429;
                u64 m433;
                u32 m428;
                u64 m427;
                u64 m434;
                if (v162 == 0) {
                 m427 = 0x0;
                 goto tail20;
                }
                {
                 u64 v168 = At<u64>((void*)v162, 0x0);
                 if (v168 == 0) {
                  m427 = v168;
                  goto tail20;
                 }
                 u64 v169 = At<u64>((void*)v168, 0x8);
                 u64 v170 = At<u64>((void*)v168, 0x10);
                 At<u64>(frame, 0x410) = v169;
                 u32 v171 = At<u32>((void*)v168, 0x18);
                 u32 v172 = At<u32>((void*)v168, 0x1C);
                 At<u64>(frame, 0x418) = v170;
                 At<u32>(frame, 0x420) = v171;
                 At<u32>(frame, 0x408) = v172;
                 u64 v173 = At<u64>((void*)v168, 0x8);
                 u64 v174 = At<u64>((void*)v168, 0x10);
                 At<u64>(frame, 0x568) = v168;
                 At<u16>(frame, 0x424) = 0x1;
                 At<u64>(frame, 0x428) = v173;
                 At<u64>(frame, 0x430) = v174;
                 m432 = v172;
                 m429 = v169;
                 m433 = v170;
                 m428 = v171;
                 m434 = 0x1;
                 goto tail21;
                }
                tail20:;
                {
                 m432 = 0xFFFFFFFE;
                 m429 = 0x0;
                 m433 = 0x0;
                 m428 = 0x0;
                 m434 = m427;
                }
                tail21:;
                u64 v175 = At<u64>((void*)v151, 0x0);
                u64 m441;
                if (v175 == 0) {
                 m441 = m433;
                } else {
                 if (!((u32)(m432 + 0x2u) != 0)) {
                  u32 v176 = At<u32>((void*)v175, 0x1C);
                  At<u32>(frame, 0x408) = v176;
                 }
                 u64 v177 = At<u64>((void*)v175, 0x8);
                 u64 v178 = At<u64>((void*)v175, 0x10);
                 u64 t65 = (u64)(m429 | v177);
                 u32 v179 = At<u32>((void*)v175, 0x18);
                 u64 t66 = (u64)(m433 | v178);
                 At<u64>(frame, 0x410) = t65;
                 At<u64>(frame, 0x418) = t66;
                 u32 t67 = (u32)(m428 | v179);
                 At<u32>(frame, 0x420) = t67;
                 u64 v180 = At<u64>((void*)v175, 0x8);
                 u64 v181 = At<u64>((void*)v175, 0x10);
                 u64 t68 = (u64)&((u64*)((frame + 0x568)))[m434];
                 At<u64>((void*)t68, 0x0) = v175;
                 u64 v182 = At<u64>(frame, 0x80);
                 u64 t69 = (u64)&((Stride<16>*)(v182))[m434];
                 u32 t70 = (u32)((u32)m434 + 0x1u);
                 At<u16>(frame, 0x424) = (u16)t70;
                 At<u64>((void*)t69, 0x0) = v180;
                 At<u64>((void*)t69, 0x8) = v181;
                 m441 = t66;
                }
                u64 v183 = At<u64>(frame, 0x70);
                u64 m537;
                if (((m441 >> 44) & 1) != 0) {
                 m537 = v183;
                } else {
                 u64 v184 = At<u64>(frame, 0x88);
                 At<u64>(frame, 0x400) = 0x0;
                 At<u64>(frame, 0x3F8) = 0x0;
                 if (!(v162 == 0)) {
                  u64 v185 = (u64)(s32)At<u32>((void*)v162, 0x8);
                  At<void*>(frame, 0x3F8) = (u8*)v162 + 0xC;
                  At<u64>(frame, 0x400) = v185;
                 }
                 Floats4f r34 = Fn_710051FB84((u8*)l3 + 0xB8, m426);
                 At<f32>(frame, 0x98) = r34.f0;
                 At<f32>(frame, 0x9C) = r34.f1;
                 At<f32>(frame, 0xA0) = r34.f2;
                 At<f32>(frame, 0xA4) = r34.f3;
                 Floats4f r35 = Fn_Init1E355C((frame + 0x1F8), (frame + 0x98), (frame + 0x3F8), (u8*)l3 + 0x78);
                 u64 v186 = At<u64>(G_71018231E8, 0);
                 Fn_7100108120((frame + 0x368), v186, 0x0);
                 u64 v187 = At<u64>(frame, 0x68);
                 At<u64>(frame, 0x390) = 0x50000006C;
                 u64 v188 = At<u64>(frame, 0x48);
                 At<u64>(frame, 0x368) = v188;
                 u64 v189 = At<u64>(frame, 0x40);
                 At<u64>(frame, 0x388) = v189;
                 Fn_memcpy(v187, (frame + 0x1F8), 0x60);
                 u64 v190 = At<u64>(frame, 0x378);
                 u64 t71 = (u64)(v190 | 0x100000000000ull);
                 u32 v191 = At<u32>(frame, 0x408);
                 u64 v192 = At<u64>(frame, 0x370);
                 At<u64>(frame, 0x378) = t71;
                 if (!((u32)(v191 + 0x2u) != 0)) {
                  u32 v193 = At<u32>(frame, 0x384);
                  At<u32>(frame, 0x408) = v193;
                 }
                 u32 v194 = (u32)At<u16>(frame, 0x424);
                 u64 v195 = At<u64>(frame, 0x80);
                 u64 t72 = (u64)&((Stride<16>*)(v195))[(u64)v194];
                 u64 v196 = At<u64>(frame, 0x410);
                 u64 v197 = At<u64>(frame, 0x418);
                 u64 t73 = (u64)(v196 | v192);
                 At<u64>(frame, 0x410) = t73;
                 At<u64>((void*)t72, 0x0) = v192;
                 At<u64>((void*)t72, 0x8) = t71;
                 u64 t74 = (u64)(v197 | t71);
                 u32 v198 = At<u32>(frame, 0x380);
                 At<u64>(frame, 0x418) = t74;
                 u32 v199 = At<u32>(frame, 0x420);
                 u32 t75 = (u32)(v199 | v198);
                 u64 t76 = (u64)&((u64*)((frame + 0x568)))[(u64)v194];
                 At<void*>((void*)t76, 0x0) = (frame + 0x368);
                 At<u32>(frame, 0x420) = t75;
                 u32 t77 = (u32)(v194 + 0x1u);
                 At<u16>(frame, 0x424) = (u16)t77;
                 u64 m522;
                 if (((t77 >> 16) & 1) != 0) {
                  goto tail22;
                 }
                 {
                  u64 l9 = 0x0;
                  for (;;) {
                   u64 t78 = (u64)&((u64*)((frame + 0x568)))[l9];
                   u64 v200 = At<u64>((void*)t78, 0x0);
                   u64 v201 = At<u64>((void*)v200, 0x0);
                   u64 v202 = At<u64>((void*)v201, 0x10);
                   u64 r38 = ((u64 (*)(u64))v202)(v200);
                   if ((((u32)r38 >> 0) & 1) == 0) {
                    break;
                   } else {
                    u32 v203 = (u32)At<u16>(frame, 0x424);
                    if ((u64)((u64)l9 + 0x1) < (u64)v203) {
                     l9 = (u64)((u64)l9 + 0x1);
                     continue;
                    } else {
                     goto tail22;
                    }
                   }
                  }
                  m522 = v183;
                  goto tail23;
                 }
                 tail22:;
                 {
                  u32 v204 = (u32)At<u16>(frame, 0x426);
                  u32 t79 = (u32)(0x14u - v204);
                  u64 m475;
                  u64 m476;
                  u64 m512;
                  if (!(t79 <= 0x13u)) {
                   m475 = v184;
                   m476 = v183;
                   goto tail24;
                  }
                  {
                   u64 t80 = (u64)&((u64*)((frame + 0x568)))[(u64)(u32)t79];
                   u64 v205 = At<u64>((void*)t80, 0x0);
                   u64 v206 = At<u64>((void*)v205, 0x0);
                   u64 v207 = At<u64>((void*)v206, 0x10);
                   u64 r39 = ((u64 (*)(u64))v207)(v205);
                   u64 m467;
                   if ((((u32)r39 >> 0) & 1) == 0) {
                    m467 = v183;
                   } else {
                    u64 l10 = (u64)t79;
                    for (;;) {
                     if ((u32)l10 == 0x13u) {
                      break;
                     } else {
                      u64 v208 = At<u64>(frame, 0x0);
                      u64 t81 = (u64)&((u64*)(v208))[l10];
                      u64 v209 = At<u64>((void*)t81, 0x0);
                      u64 v210 = At<u64>((void*)v209, 0x0);
                      u64 v211 = At<u64>((void*)v210, 0x10);
                      u64 r40 = ((u64 (*)(u64))v211)(v209);
                      if ((((u32)r40 >> 0) & 1) != 0) {
                       l10 = (u64)((u64)l10 + 0x1);
                       continue;
                      } else {
                       break;
                      }
                     }
                    }
                    u64 v212 = At<u64>(frame, 0x70);
                    u64 v213 = At<u64>(frame, 0x88);
                    if (l10 >= 0x13ull) {
                     m475 = v213;
                     m476 = v212;
                     goto tail24;
                    }
                    m467 = v212;
                   }
                   m512 = m467;
                   goto tail25;
                  }
                  tail24:;
                  {
                   At<u32>(frame, 0xA0) = 0x0;
                   At<u32>(frame, 0xC8) = 0xFFFFFFFF;
                   At<u64>(frame, 0x98) = 0xFFFFFFFF00000004;
                   At<u8>(frame, 0x1F4) = 0x0;
                   At<u64>(frame, 0xD0) = 0x1;
                   At<u64>(frame, 0xD8) = 0x0;
                   Floats4f r41 = Fn_7100052C54((frame + 0x1F8), m475, (frame + 0x408), (frame + 0x98), 0xFFFFFFFF);
                   u64 v214 = At<u64>(frame, 0x200);
                   if (!(v214 == 0)) {
                    u64 v215 = At<u64>((void*)t34, 0x0);
                    At<u32>(frame, 0x98) = 0x0;
                    u32 v216 = At<u32>((void*)v215, 0x58);
                    At<u32>(frame, 0xC0) = v216;
                    u32 v217 = At<u32>((void*)v215, 0x0);
                    if (!(v217 == 0)) {
                     u64 l11 = (u64)((u64)v215 + 0x28);
                     u64 l12 = 0x0;
                     u64 l13 = 0x0;
                     for (;;) {
                      u64 v218 = At<u64>(frame, 0x58);
                      u64 t82 = (u64)&((Stride<16>*)(v218))[(u64)(s32)(u32)l12];
                      u64 v219 = At<u64>((void*)l11, -0x18);
                      u32 v220 = At<u32>((void*)l11, -0x8);
                      u32 v221 = At<u32>((void*)l11, 0x0);
                      At<u32>((void*)t82, 0x8) = v220;
                      At<u32>((void*)t82, 0xC) = v221;
                      At<u64>((void*)t82, 0x0) = v219;
                      u32 v222 = At<u32>(frame, 0x98);
                      u32 t83 = (u32)(v222 + 0x1u);
                      At<u32>(frame, 0x98) = t83;
                      u32 v223 = At<u32>((void*)v215, 0x0);
                      if ((u64)((u64)l13 + 0x1) < (u64)v223) {
                       u64 nl11 = (u64)((u64)l11 + 0x28);
                       u64 nl12 = (u64)t83;
                       u64 nl13 = (u64)((u64)l13 + 0x1);
                       l11 = nl11;
                       l12 = nl12;
                       l13 = nl13;
                       continue;
                      } else {
                       break;
                      }
                     }
                    }
                    At<u32>(frame, 0xC8) = 0x0;
                    At<u32>(frame, 0xF0) = 0xFFFFFFFF;
                    u32 v224 = At<u32>((void*)l3, 0xFC);
                    u32 v225 = At<u32>((void*)l3, 0x100);
                    u32 t84 = (u32)(v225 - v224);
                    Fn_7100060FA0(m475, (frame + 0x98), 0x3, (u64)v224, (u64)t84);
                    u64 v226 = At<u64>(frame, 0x200);
                    if (!(v226 == 0)) {
                     u64 v227 = At<u64>((void*)v226, 0x0);
                     u64 v228 = At<u64>(frame, 0x1F8);
                     u64 v229 = At<u64>(frame, 0x50);
                     u64 v230 = At<u64>((void*)v227, 0x58);
                     ((void (*)(u64, u64, u64))v230)(v226, v228, v229);
                    }
                   }
                   m512 = m476;
                  }
                  tail25:;
                  m522 = m512;
                 }
                 tail23:;
                 m537 = m522;
                }
                m553 = m537;
               }
               m570 = m553;
              }
              tail19:;
              m587 = m570;
             }
             tail17:;
             m604 = m587;
            }
            m621 = m604;
           }
           m638 = m621;
          }
          m656 = m638;
         }
         if ((u8*)t33 != (u8*)((u64)l3 + 0x158)) {
          u64 nl2 = m656;
          u64 nl3 = (u64)((u64)l3 + 0x158);
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          m675 = m656;
          break;
         }
        }
        m696 = m675;
       }
       u32 v231 = At<u32>(frame, 0x94);
       if (((v231 >> 0) & 1) != 0) {
        u64 nl0 = m696;
        u64 nl1 = 0x0;
        l0 = nl0;
        l1 = nl1;
        continue;
       } else {
        m718 = m696;
        break;
       }
      }
      u64 v232 = At<u64>(frame, 0x88);
      Fn_RenderDrawContext_ApplyStates(v232, (frame + 0x60C));
      u64 v233 = At<u64>(frame, 0x20);
      Fn_memcpy(v233, (frame + 0x858), 0x30);
      u64 v234 = At<u64>(frame, 0x10);
      Floats4f r46 = Fn_memcpy(v234, (frame + 0x834), 0x24);
      new ((frame + 0x408)) Result(Fn_7100052E78(v233, v234));
      u64 v235 = At<u64>(frame, 0x30);
      u64 v236 = At<u64>(frame, 0x38);
      u32 v237 = At<u32>(frame, 0x2C);
      u64 v238 = At<u64>(frame, 0x18);
      f32 m736;
      f32 m737;
      f32 m738;
      f32 m739;
      if (v236 == (u64)(u64)((frame + 0x408))) {
       m736 = 0.0f;
       m737 = 0.0f;
       m738 = 0.0f;
       m739 = 0.0f;
      } else {
       u64 v239 = (u64)(s32)At<u32>(frame, 0x408);
       At<u32>((void*)v236, 0x0) = (u32)v239;
       f32 m722;
       f32 m723;
       f32 m724;
       f32 m725;
       if ((u32)v239 == 0) {
        m722 = 0.0f;
        m723 = 0.0f;
        m724 = 0.0f;
        m725 = 0.0f;
       } else {
        u64 t85 = (u64)(v239 << 4);
        Floats4f r48 = Fn_memcpy((u64)((u64)v238 + 0x70), (frame + 0x40C), t85);
        m722 = r48.f0;
        m723 = r48.f1;
        m724 = r48.f2;
        m725 = r48.f3;
       }
       u32 v240 = At<u32>(frame, 0x46C);
       At<u32>((void*)v238, 0xD0) = v240;
       f32 m729;
       f32 m730;
       f32 m731;
       f32 m732;
       if (v240 == 0) {
        m729 = m722;
        m730 = m723;
        m731 = m724;
        m732 = m725;
       } else {
        u64 t86 = (u64)(0xFFFFFFFFFFFFFFF4ull + (u64)(s64)(s32)v240 * (u64)(s64)(s32)0xCu);
        u64 t87 = (u64)(((unsigned __int128)(u64)t86 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
        u64 v241 = At<u64>(frame, 0x8);
        u64 t88 = (u64)(t87 >> 3);
        u64 t89 = (u64)(v241 + t88 * 0xCull);
        Floats4f r49 = Fn_memcpy((u64)((u64)v238 + 0xD4), (frame + 0x470), t89);
        m729 = r49.f0;
        m730 = r49.f1;
        m731 = r49.f2;
        m732 = r49.f3;
       }
       m736 = m729;
       m737 = m730;
       m738 = m731;
       m739 = m732;
      }
      u32 v242 = (u32)At<u8>(frame, 0x4D0);
      u64 v243 = At<u64>(frame, 0x88);
      At<u8>((void*)v238, 0x134) = (u8)v242;
      u64 v244 = (u64)(s8)At<u8>((void*)v243, 0xC);
      u64 t90 = (u64)(v243 + (u64)(s64)(s32)(u32)v244 * (u64)(s64)(s32)0x2CCu);
      u64 t91 = (u64)(t90 + 0x10ull);
      Floats4f r50 = Fn_710004A820(t91, v234);
      f32 r51 = Fn_710004A314(t91, v233);
      u64 xj51_0 = JUNK_X(0);
      m762 = v237;
      m763 = m718;
      m759 = (u64)(u64)G_7101825338;
      m761 = v235;
      m743 = r51;
      m753 = xj51_0;
     }
     m793 = m762;
     m794 = m763;
     m790 = m759;
     m792 = m761;
     m774 = m743;
     m784 = m753;
    }
    m824 = m793;
    m825 = m794;
    m821 = m790;
    m823 = m792;
    m805 = m774;
    m815 = m784;
   }
   m855 = m824;
   m856 = m825;
   m852 = m821;
   m854 = m823;
   m836 = m805;
   m846 = m815;
  }
  m886 = m855;
  m887 = m856;
  m883 = m852;
  m885 = m854;
  m867 = m836;
  m877 = m846;
 }
 f32 m900;
 u64 m908;
 if (m886 == 0) {
  m900 = m867;
  m908 = m877;
 } else {
  u64 v245 = At<u64>((void*)m887, 0x330);
  u64 v246 = At<u64>(frame, 0x88);
  u64 v247 = At<u64>((void*)v245, 0x0);
  u64 v248 = At<u64>((void*)v247, 0x18);
  f32 r52 = ((f32 (*)(u64, u64))v248)(v245, v246);
  u64 xj52_0 = JUNK_X(0);
  u64 v249 = (u64)(s32)At<u32>((void*)m887, 0x2D8);
  u64 t92 = (u64)((u64)((u64)m887 + 0x2D8) + (v249 << 4));
  u64 v250 = At<u64>((void*)m887, 0x330);
  u64 v251 = At<u64>((void*)m887, 0x338);
  At<u64>((void*)t92, 0x8) = v250;
  At<u64>((void*)t92, 0x10) = v251;
  At<u64>((void*)m887, 0x330) = 0x0;
  At<u64>((void*)m887, 0x338) = m883;
  __atomic_add_fetch((u32*)((u8*)m883 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  u32 v252 = At<u32>((void*)m887, 0x2D8);
  u32 t97 = (u32)(v252 + 0x1u);
  At<u32>((void*)m887, 0x2D8) = t97;
  m900 = r52;
  m908 = xj52_0;
 }
 u64 v253 = At<u64>((void*)m885, 0x150);
 u32 v254 = At<u32>((void*)v253, 0x0);
 f32 m1016;
 u64 m1024;
 if (v254 == 0) {
  m1016 = m900;
  m1024 = m908;
 } else {
  u64 v255 = At<u64>((void*)v253, 0x8);
  u32 v256 = At<u32>((void*)m885, 0xB8);
  u32 v257 = At<u32>((void*)v255, 0x0);
  u64 t98 = (u64)((u64)v257 & 0xFFFFull);
  f32 m993;
  u64 m1001;
  if (v256 <= (u32)t98) {
   m993 = m900;
   m1001 = m908;
  } else {
   u64 v258 = At<u64>((void*)m885, 0xC0);
   u64 t99 = (u64)(t98 << 4);
   u64 t100 = (u64)((u8*)v258) + t99;
   u64 v259 = At<u64>((void*)t100, 0x0);
   f32 m971;
   u64 m979;
   if (v259 == 0) {
    m971 = m900;
    m979 = m908;
   } else {
    u32 v260 = At<u32>((void*)v259, 0x28);
    f32 m949;
    u64 m957;
    if (v260 != v257) {
     m949 = m900;
     m957 = m908;
    } else {
     u32 v261 = At<u32>((void*)m887, 0x310);
     f32 m927;
     u64 m935;
     if (v261 == 0) {
      m927 = 0.0f;  // cold
      m935 = m908;  // cold
     } else {
      u64 v262 = At<u64>((void*)m887, 0x320);
      At<void*>(frame, 0x408) = (u8*)m887 + 0x310;
      At<void*>(frame, 0x1F8) = (u8*)m887 + 0x310;
      At<u64>(frame, 0x200) = 0x0;
      At<u64>(frame, 0x410) = v262;
      u64 r53 = Fn_7100115878((frame + 0x1F8), (frame + 0x408));
      u64 t101 = (u64)((u64)((u64)m887 + 0x320) - v262);
      f32 v263 = At<f32>((void*)v262, 0x0);
      u64 t102 = (u64)(((s64)t101 > (s64)0x4ull) ? 0x4ull : 0xFFFFFFFFFFFFFFF8ull);
      u64 v264 = At<u64>((void*)m887, 0x328);
      u64 t103 = (u64)(v262 + t102);
      f32 m923;
      if ((u8*)v264 == (u8*)t103) {
       m923 = v263;
      } else {
       f32 m920;
       f32 l14 = v263;
       u64 l15 = t103;
       for (;;) {
        f32 v265 = At<f32>((void*)l15, 0x0);
        f32 t104 = l14 + v265;
        u64 t105 = (u64)(((u64)((u64)l15 + 0x4) == (u64)((u64)m887 + 0x320)) ? (u64)((u64)m887 + 0x314) : (u64)((u64)l15 + 0x4));
        if ((u8*)v264 != (u8*)t105) {
         f32 nl14 = t104;
         u64 nl15 = t105;
         l14 = nl14;
         l15 = nl15;
         continue;
        } else {
         m920 = t104;
         break;
        }
       }
       m923 = m920;
      }
      f32 t106 = (f32)(s64)r53;
      f32 t107 = m923 / t106;
      m927 = t107;
      m935 = r53;
     }
     At<f32>((void*)v259, 0xF0) = m927;
     m949 = m927;
     m957 = m935;
    }
    m971 = m949;
    m979 = m957;
   }
   m993 = m971;
   m1001 = m979;
  }
  m1016 = m993;
  m1024 = m1001;
 }
 return m1016;
}
