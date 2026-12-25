// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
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

extern u8 G_710182EF8C[] __asm__("g_710182EF8C") __attribute__((aligned(4)));
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u64, u64) __asm__("Fn_710000E460");
void Fn_710000F510(void*, u64, u64, u64, u32, u64, u32) __asm__("Fn_710000F510");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_710001E270(void*, void*, void*, u64, u64, u64, u64) __asm__("Fn_710001E270");
u64 Fn_7100022D70(void*) __asm__("Fn_7100022D70");
void Fn_7100022E40(void*, void*) __asm__("Fn_7100022E40");
Pair2 Fn_710002302C(void*, void*, u64, void*) __asm__("Fn_710002302C");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_Init15DD4(void*, void*) __asm__("_Z9Init15DD4P8Obj15DD4Ph");
Pair2 Fn___cxa_guard_acquire(void*, u64, u64, u64, u64, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*, u64, u64, u64, u64, u64) __asm__("__cxa_guard_release");
Pair2 Fn_memcpy(void*, void*, u64, u64, u64, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj5ACA0 {
 u8 mPad0[0x110];
 u64 mUnk110;  // 0x110
 u8 mPad118[0x60];
 u32 mUnk178;  // 0x178
 u8 mPad17C[0x4];
 u64 mUnk180;  // 0x180
};

void Fn_710005ACA0(Obj5ACA0* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5) __asm__("Fn_710005ACA0");

// 0x710005ACA0
void Fn_710005ACA0(Obj5ACA0* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5) {
 // frame: entry sp - 0x5F0
 alignas(8) u8 loc8[0x18];
 alignas(16) u8 loc20[0x570];
 u64 v0 = At<u64>(a2, 0x8);
 u32 v1 = self->mUnk178;
 u32 v2 = At<u32>(a5, 0x1C);
 u64 t0 = (u64)&((Stride<16>*)(v0))[(u64)(u16)(u32)a4];
 u32 v3 = (u32)At<u16>((void*)t0, 0x0);
 u32 m3;
 if (v1 <= v3) {
  goto tail0;  // cold
 }
 {
  u64 v4 = self->mUnk180;
  u64 t1 = (u64)(v4 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0x48u);
  u64 v5 = At<u64>((void*)t1, 0x30);
  if (v5 == 0) {
   goto tail0;  // warm 1
  }
  u32 v6 = At<u32>(a5, 0x0);
  if (!((u32)(v6 + 0x2u) != 0)) {
   u32 v7 = At<u32>((void*)v5, 0x1C);
   At<u32>(a5, 0x0) = v7;
  }
  u64 v8 = At<u64>((void*)v5, 0x8);
  u64 v9 = At<u64>((void*)v5, 0x10);
  u64 v10 = At<u64>(a5, 0x8);
  u64 v11 = At<u64>(a5, 0x10);
  u64 t2 = (u64)(v10 | v8);
  u64 t3 = (u64)(v11 | v9);
  u64 t4 = (u64)((u64)(u64)a5 + ((u64)(u16)v2 << 4));
  At<u64>(a5, 0x8) = t2;
  At<u64>(a5, 0x10) = t3;
  u32 v12 = At<u32>(a5, 0x18);
  u32 v13 = At<u32>((void*)v5, 0x18);
  u32 t5 = (u32)(v12 | v13);
  At<u32>(a5, 0x18) = t5;
  u64 v14 = At<u64>((void*)v5, 0x8);
  u64 v15 = At<u64>((void*)v5, 0x10);
  At<u64>((void*)t4, 0x20) = v14;
  At<u64>((void*)t4, 0x28) = v15;
  u64 t6 = (u64)((u64)(u64)a5 + ((u64)(u16)v2 << 3));
  At<u64>((void*)t6, 0x160) = v5;
  u32 t7 = (u32)(v2 + 0x1u);
  At<u16>(a5, 0x1C) = (u16)t7;
  m3 = t7;
  goto tail1;
 }
 tail0:;
 {
  m3 = v2;
 }
 tail1:;
 u64 v16 = self->mUnk110;
 u64 t8 = (u64)((u64)a4 & 0xFFFFull);
 if (!(v16 == 0)) {
  u64 t9 = (u64)(v16 + (u64)(u64)(u32)(u32)t8 * (u64)(u64)(u32)0x50u);
  u32 v17 = At<u32>(a5, 0x0);
  if (!((u32)(v17 + 0x2u) != 0)) {
   u32 v18 = At<u32>((void*)t9, 0x1C);
   At<u32>(a5, 0x0) = v18;
  }
  u64 v19 = At<u64>((void*)t9, 0x8);
  u64 v20 = At<u64>((void*)t9, 0x10);
  u64 v21 = At<u64>(a5, 0x8);
  u64 v22 = At<u64>(a5, 0x10);
  u64 t10 = (u64)(v21 | v19);
  u64 t11 = (u64)(v22 | v20);
  u64 t12 = (u64)((u64)(u64)a5 + ((u64)(u16)m3 << 4));
  At<u64>(a5, 0x8) = t10;
  At<u64>(a5, 0x10) = t11;
  u32 v23 = At<u32>(a5, 0x18);
  u32 v24 = At<u32>((void*)t9, 0x18);
  u32 t13 = (u32)(v23 | v24);
  At<u32>(a5, 0x18) = t13;
  u64 v25 = At<u64>((void*)t9, 0x8);
  u64 v26 = At<u64>((void*)t9, 0x10);
  At<u64>((void*)t12, 0x20) = v25;
  At<u64>((void*)t12, 0x28) = v26;
  u64 t14 = (u64)((u64)(u64)a5 + ((u64)(u16)m3 << 3));
  u32 t15 = (u32)(m3 + 0x1u);
  At<u16>(a5, 0x1C) = (u16)t15;
  At<u64>((void*)t14, 0x160) = t9;
 }
 u64 v27 = At<u64>(a3, 0x0);
 At<u64>(loc8, 0x8) = (u64)v2;
 u32 v28 = At<u32>(a3, 0x4D8);
 u32 v29 = At<u32>(a3, 0x4D0);
 u32 v30 = At<u32>(a3, 0x4D4);
 u32 v31 = At<u32>((void*)v27, 0x3B8);
 At<u32>(loc20, 0x0) = v28;
 At<u32>(loc20, 0x4) = v31;
 u64 v32 = (u64)(s32)At<u32>(a3, 0x4A0);
 At<u32>(loc20, 0x8) = (u32)v32;
 u64 m14;
 if ((u32)v32 != 0) {
  At<void*>(loc8, 0x10) = self;  // warm 1
  u64 t16 = (u64)(v32 << 4);  // warm 1
  Fn_memcpy((loc20 + 0x10), (u8*)a3 + 0x4A8, t16, 0x0, 0x0, 0x0);  // warm 1
  u64 v33 = At<u64>(loc8, 0x10);  // warm 1
  m14 = v33;  // warm 1
 } else {
  m14 = (u64)(u64)self;
 }
 u32 v34 = At<u32>(a3, 0x4C8);
 u64 t17 = (u64)&((Stride<16>*)(v0))[t8];
 At<u32>(loc20, 0x38) = v29;
 At<u32>(loc20, 0x3C) = v30;
 At<u8>(loc20, 0x15C) = 0x0;
 u64 v35 = At<u64>(a2, 0x50);
 u32 v36 = At<u32>((void*)v27, 0x42C);
 At<void*>(loc8, 0x10) = a2;
 At<u32>(loc20, 0x30) = v34;
 u32 v37 = At<u32>((void*)t17, 0x4);
 u32 v38 = At<u32>((void*)t17, 0x8);
 At<u32>(loc20, 0x40) = v37;
 At<u32>(loc20, 0x44) = v38;
 u64 v39 = At<u64>((void*)v35, 0x0);
 u32 v40 = (u32)At<u16>((void*)t0, 0x0);
 u64 v41 = At<u64>((void*)v39, 0x30);
 u64 r1 = ((u64 (*)(u64, u32, void*))v41)(v35, (u64)v40, a2);
 u32 v42 = (u32)At<u8>((void*)r1, 0x2B);
 u64 m55;
 u32 m58;
 u32 m69;
 u64 m104;
 u64 m57;
 u64 m68;
 u64 m91;
 u64 m103;
 u64 m114;
 u64 m129;
 u64 m134;
 u64 m157;
 u64 m141;
 u64 m150;
 void* m170;
 u32 m162;
 u64 m163;
 u64 m185;
 u64 m203;
 u64 m196;
 void* m215;
 u32 m207;
 u64 m122;
 u64 m140;
 u64 m195;
 u64 m206;
 u64 m225;
 u64 m243;
 u64 m123;
 u64 m142;
 u64 m197;
 u64 m209;
 u64 m229;
 u64 m245;
 u64 m267;
 u32 m265;
 u32 m198;
 u32 m210;
 u32 m230;
 u32 m246;
 u32 m268;
 u32 m271;
 u32 m270;
 u32 m269;
 u32 m272;
 u64 m264;
 u32 m292;
 u64 m309;
 u64 m310;
 u64 m321;
 u64 m348;
 u64 m349;
 u64 m360;
 u64 m285;
 u64 m296;
 u64 m312;
 u64 m334;
 u64 m351;
 u64 m373;
 u32 m290;
 u32 m301;
 u32 m317;
 u32 m339;
 u32 m356;
 u32 m378;
 u32 m289;
 u32 m300;
 u32 m316;
 u32 m338;
 u32 m355;
 u32 m377;
 u32 m288;
 u32 m299;
 u32 m315;
 u32 m337;
 u32 m354;
 u32 m376;
 u32 m291;
 u32 m302;
 u32 m318;
 u32 m340;
 u32 m357;
 u32 m379;
 u64 m286;
 u64 m297;
 u64 m313;
 u64 m335;
 u64 m352;
 u64 m374;
 u32 m293;
 u32 m304;
 u32 m320;
 u32 m342;
 u32 m359;
 u32 m381;
 u64 m151;
 u64 m164;
 u64 m186;
 u64 m287;
 u64 m298;
 u64 m314;
 u64 m336;
 u64 m353;
 u64 m375;
 u64 m392;
 void* m389;
 if (!(v42 == 0)) {
  goto tail2;
 }
 {
  u64 v43 = At<u64>((void*)r1, 0x0);
  u64 v44 = At<u64>((void*)v43, 0x0);
  u64 v45 = At<u64>((void*)v44, 0x10);
  u64 r2 = ((u64 (*)(u64))v45)(v43);
  if (!((((u32)r2 >> 0) & 1) == 0)) {
   u32 v46 = (u32)At<u8>((void*)r1, 0x20);
   if (v46 == 0) {
    goto tail27;
   }
   {
    u64 v47 = At<u64>((void*)r1, 0x18);
    if (v47 != 0) {
     goto tail27;
    }
    u32 v48 = (u32)At<u8>((void*)r1, 0x10);
    if (!(v48 == 0)) {
     u64 v49 = At<u64>((void*)r1, 0x8);
     u64 t18 = __atomic_load_n((u64*)((u8*)v49 + 0x38), __ATOMIC_ACQUIRE);
     if (!(t18 == 0)) {
      u64 v50 = At<u64>((void*)t18, 0x0);
      if (!(v50 == 0)) {
       u64 r3 = Fn_AssetRef_Get((u8*)r1 + 0x8);
       u64 v51 = At<u64>((void*)r3, 0x8);
       At<u64>((void*)r1, 0x18) = v51;
       if (!(v51 == 0)) {
        goto tail27;
       }
      }
     }
    }
    goto tail29;
   }
   tail27:;
   {
    At<u8>((void*)r1, 0x2B) = 0x1;
    goto tail2;
   }
   tail29:;
  }
  goto tail30;
 }
 tail2:;
 {
  u64 v52 = At<u64>((void*)v35, 0x0);
  At<u32>(loc8, 0x0) = v36;
  u64 v53 = At<u64>((void*)v52, 0x40);
  u64 r4 = ((u64 (*)(u64, u64))v53)(v35, (u64)v40);
  Fn_memset((loc20 + 0x380), 0x0, 0x140);
  u32 v54 = At<u32>(a5, 0x0);
  At<u32>(loc20, 0x360) = v54;
  u32 v55 = At<u32>(a5, 0x18);
  u64 v56 = At<u64>(a5, 0x8);
  u64 v57 = At<u64>(a5, 0x10);
  u32 v58 = (u32)At<u16>(a5, 0x1C);
  At<u32>(loc20, 0x378) = v55;
  At<u16>(loc20, 0x37C) = (u16)v58;
  At<u64>(loc20, 0x368) = v56;
  u32 v59 = (u32)At<u16>(a5, 0x1E);
  At<u64>(loc20, 0x370) = v57;
  At<u16>(loc20, 0x37E) = (u16)v59;
  if (!(v58 == 0)) {
   if (v58 != 0x1u) {
    u64 t19 = (u64)((u64)v58 & 0xFFFEull);
    u64 t20 = (u64)(-t19);
    u64 l0 = 0x0;
    u64 l1 = 0x20;
    u64 l2 = 0x160;
    for (;;) {
     u64 t21 = (u64)((u64)(u64)a5 + l1);
     u64 t22 = (u64)((u64)(u64)((loc20 + 0x360)) + l1);
     u64 t23 = (u64)((u64)(u64)a5 + l2);
     u64 v60 = At<u64>((void*)t21, 0x0);
     u64 v61 = At<u64>((void*)t21, 0x8);
     u64 t24 = (u64)((u64)(u64)((loc20 + 0x360)) + l2);
     At<u64>((void*)t22, 0x0) = v60;
     At<u64>((void*)t22, 0x8) = v61;
     u64 v62 = At<u64>((void*)t23, 0x0);
     u64 v63 = At<u64>((void*)t23, 0x8);
     At<u64>((void*)t24, 0x0) = v62;
     u64 v64 = At<u64>((void*)t21, 0x10);
     u64 v65 = At<u64>((void*)t21, 0x18);
     At<u64>((void*)t22, 0x10) = v64;
     At<u64>((void*)t22, 0x18) = v65;
     At<u64>((void*)t24, 0x8) = v63;
     if (t20 != (u64)((u64)l0 - 0x2)) {
      u64 nl0 = (u64)((u64)l0 - 0x2);
      u64 nl1 = (u64)((u64)l1 + 0x20);
      u64 nl2 = (u64)((u64)l2 + 0x10);
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      continue;
     } else {
      break;
     }
    }
    u64 t25 = (u64)(-(u64)((u64)l0 - 0x2));
    if (!(((v58 >> 0) & 1) == 0)) {
     m55 = t25;
     m58 = v59;
     m57 = r4;
     goto tail3;
    }
   } else {
    if (((v58 >> 0) & 1) != 0) {
     m55 = 0x0;
     m58 = v59;
     m57 = r4;
     goto tail3;
    }
   }
  }
  m69 = v59;
  m68 = r4;
  goto tail4;
 }
 tail3:;
 {
  u64 t26 = (u64)((u64)(u64)((loc20 + 0x380)) + (m55 << 4));
  u64 t27 = (u64)((u64)((u64)a5 + 0x20) + (m55 << 4));
  u64 t28 = (u64)((u8*)a5 + 0x160) + (m55 << 3);
  u64 v66 = At<u64>((void*)t28, 0x0);
  u64 v67 = At<u64>((void*)t27, 0x0);
  u64 v68 = At<u64>((void*)t27, 0x8);
  At<u64>((void*)t26, 0x0) = v67;
  At<u64>((void*)t26, 0x8) = v68;
  u64 t29 = (u64)((loc20 + 0x4C0)) + (m55 << 3);
  At<u64>((void*)t29, 0x0) = v66;
  m69 = m58;
  m68 = m57;
  goto tail4;
 }
 tail4:;
 {
  if (m69 != 0) {
   if (!(m69 > 0x14u)) {  // warm 1
    u64 t30 = (u64)(0x40ull - (u64)m69);  // warm 1
    u64 t31 = (u64)(0x160ull - ((u64)m69 << 4));  // warm 1
    u64 l3 = t31;  // warm 1
    u64 l4 = t30;  // warm 1
    for (;;) {  // warm 1
     u64 t32 = (u64)((u64)(u64)a5 + l3);  // warm 1
     u64 t33 = (u64)&((u64*)(a5))[l4];  // warm 1
     u64 v69 = At<u64>((void*)t33, 0x0);  // warm 1
     u64 v70 = At<u64>((void*)t32, 0x0);  // warm 1
     u64 v71 = At<u64>((void*)t32, 0x8);  // warm 1
     u64 t34 = (u64)((u64)(u64)((loc20 + 0x360)) + l3);  // warm 1
     At<u64>((void*)t34, 0x0) = v70;  // warm 1
     At<u64>((void*)t34, 0x8) = v71;  // warm 1
     u64 t35 = (u64)((loc20 + 0x360)) + (l4 << 3);  // warm 1
     At<u64>((void*)t35, 0x0) = v69;  // warm 1
     if ((u32)l4 != 0x3Fu) {  // warm 1
      u64 nl3 = (u64)((u64)l3 + 0x10);  // warm 1
      u64 nl4 = (u64)((u64)l4 + 0x1);  // warm 1
      l3 = nl3;  // warm 1
      l4 = nl4;  // warm 1
      continue;
     } else {
      break;
     }
    }
   }
  }
  m91 = m68;
  goto tail5;
 }
 tail5:;
 {
  u64 v72 = At<u64>((void*)r1, 0x0);
  if (!(v72 == 0)) {
   u32 v73 = At<u32>(loc20, 0x360);
   if (!((u32)(v73 + 0x2u) != 0)) {
    u32 v74 = At<u32>((void*)v72, 0x1C);
    At<u32>(loc20, 0x360) = v74;
   }
   m104 = v72;
   m103 = m91;
   goto tail6;
  }
  m114 = m91;
  goto tail7;
 }
 tail6:;
 {
  u64 v75 = At<u64>((void*)m104, 0x8);
  u64 v76 = At<u64>((void*)m104, 0x10);
  u64 v77 = At<u64>(loc20, 0x368);
  u64 t36 = (u64)(v77 | v75);
  u64 v78 = At<u64>(loc20, 0x370);
  u32 v79 = At<u32>((void*)m104, 0x18);
  u64 t37 = (u64)(v78 | v76);
  u32 v80 = At<u32>(loc20, 0x378);
  At<u64>(loc20, 0x368) = t36;
  At<u64>(loc20, 0x370) = t37;
  u32 t38 = (u32)(v80 | v79);
  u32 v81 = (u32)At<u16>(loc20, 0x37C);
  At<u32>(loc20, 0x378) = t38;
  u64 t39 = (u64)((u64)(u64)((loc20 + 0x380)) + ((u64)v81 << 4));
  u64 v82 = At<u64>((void*)m104, 0x8);
  u64 v83 = At<u64>((void*)m104, 0x10);
  At<u64>((void*)t39, 0x0) = v82;
  At<u64>((void*)t39, 0x8) = v83;
  u64 t40 = (u64)((u64)(u64)((loc20 + 0x360)) + ((u64)v81 << 3));
  At<u64>((void*)t40, 0x160) = m104;
  u32 t41 = (u32)(v81 + 0x1u);
  At<u16>(loc20, 0x37C) = (u16)t41;
  m114 = m103;
  goto tail7;
 }
 tail7:;
 {
  u64 v84 = At<u64>((void*)v35, 0x0);
  u64 v85 = At<u64>((void*)v84, 0x18);
  ((void (*)(u64, void*))v85)(v35, (loc20 + 0x360));
  u32 v86 = At<u32>(loc20, 0x360);
  At<void*>(loc20, 0x560) = (loc20 + 0x360);
  u32 v87 = At<u32>((void*)m114, 0x170);
  u32 v88 = At<u32>((void*)m114, 0x10);
  u32 t42 = (u32)((v86 == v87) ? v88 : ~0x0u);
  u64 t43 = (u64)((v86 != v87) ? 0x9ull + 1 : 0x9ull);
  u64 r7 = Fn_710000E460((u64)v86, (u64)t42);
  u64 v89 = At<u64>((void*)r7, 0x0);
  u64 v90 = At<u64>((void*)v89, 0x0);
  u64 t44 = (u64)&((u64*)(v90))[t43];
  u64 v91 = At<u64>((void*)t44, 0x0);
  Pair2 p8 = ((Pair2 (*)(u64, void*, void*, u64, void*))v91)(v89, a1, (loc20 + 0x560), m114, (loc20 + 0x0));
  u64 r8 = p8.x;
  u64 y8 = p8.y;
  if ((((u32)r8 >> 0) & 1) == 0) {
   u64 v92 = At<u64>(G_710182FB30, 0);  // warm 1
   if (v92 != 0) {  // warm 1
    u64 v93 = At<u64>((void*)v89, 0x0);  // warm 1
    u64 v94 = At<u64>((void*)v93, 0x30);  // warm 1
    new ((loc20 + 0x160)) Result(((Result (*)(u64, void*, void*))v94)(v89, (loc20 + 0x560), (loc20 + 0x0)));  // warm 1
    u32 v95 = (u32)At<u8>(loc20, 0x178);  // warm 1
    if (v95 == 0) {  // warm 1
     m129 = m114;  // warm 1
     goto tail9;  // warm 1
    } else {
     u64 v96 = At<u64>(G_710182FB30, 0);  // warm 1
     u64 r10 = Fn_7100015BC8();  // warm 1
     u64 v97 = At<u64>((void*)v96, 0x0);  // warm 1
     u64 v98 = At<u64>((void*)v97, 0x20);  // warm 1
     u64 r11 = ((u64 (*)(u64, u64, void*, u64))v98)(v96, v89, (loc20 + 0x160), (u64)(u32)r10);  // warm 1
     if ((((u32)r11 >> 0) & 1) == 0) {  // warm 1
      m129 = m114;  // warm 1
      goto tail9;  // warm 1
     } else {
      u64 v99 = At<u64>((void*)v89, 0x0);  // warm 1
      u64 t45 = (u64)((u8*)v99) + (t43 << 3);  // warm 1
      u64 v100 = At<u64>((void*)t45, 0x0);  // warm 1
      Pair2 p12 = ((Pair2 (*)(u64, void*, void*, u64, void*))v100)(v89, a1, (loc20 + 0x560), m114, (loc20 + 0x0));  // warm 1
      u64 r12 = p12.x;  // warm 1
      u64 y12 = p12.y;  // warm 1
      if ((((u32)r12 >> 0) & 1) == 0) {  // warm 1
       m129 = m114;  // warm 1
       goto tail9;  // warm 1
      } else {
       m122 = y12;  // warm 1
       m123 = v89;  // warm 1
       goto tail8;  // warm 1
      }
     }
    }
   } else {
    m129 = m114;  // warm 1
    goto tail9;  // warm 1
   }
  } else {
   m122 = y8;
   m123 = v89;
   goto tail8;
  }
 }
 tail8:;
 {
  u64 v101 = At<u64>(loc8, 0x10);
  m141 = v101;
  m140 = m122;
  m142 = m123;
  goto tail11;
 }
 tail9:;
 {
  u32 v102 = (u32)At<u16>(a3, 0x224);
  u32 v103 = (u32)At<u16>(a3, 0x226);
  if ((u32)(v103 + v102) == 0) {
   m134 = m129;
   goto tail10;
  } else {
   u64 r13 = Fn_7100022D70((u8*)a3 + 0x208);
   if ((((u32)r13 >> 0) & 1) == 0) {
    m134 = m129;
    goto tail10;
   } else {
    At<u32>(loc20, 0x160) = 0xFFFFFFFE;
    Fn_memset((loc20 + 0x168), 0x0, 0x1F8);
    Fn_7100022E40((loc20 + 0x160), (u8*)a3 + 0x208);
    Fn_7100022E40((loc20 + 0x160), (loc20 + 0x360));
    Pair2 p17 = Fn_710002302C(a1, (loc20 + 0x160), m129, (loc20 + 0x0));
    u64 r17 = p17.x;
    u64 y17 = p17.y;
    u64 v104 = At<u64>(loc8, 0x10);
    if (r17 != 0) {
     m141 = v104;
     m140 = y17;
     m142 = r17;
     goto tail11;
    } else {
     m134 = m129;
     goto tail10;
    }
   }
  }
 }
 tail10:;
 {
  u32 v105 = At<u32>(loc8, 0x0);
  if (!((u32)(v105 + 0x1u) == 0)) {
   Fn_Init15DD4((loc20 + 0x160), (loc20 + 0x0));
   u32 v106 = At<u32>(loc8, 0x0);
   At<u32>(loc20, 0x160) = v106;
   Pair2 p19 = Fn_710002302C(a1, (loc20 + 0x360), m134, (loc20 + 0x160));
   u64 r19 = p19.x;
   u64 y19 = p19.y;
   u64 v107 = At<u64>(loc8, 0x10);
   if (r19 != 0) {
    m141 = v107;
    m140 = y19;
    m142 = r19;
    goto tail11;
   }
  }
  goto tail30;
 }
 tail11:;
 {
  u32 v108 = At<u32>(loc20, 0x38);
  if (v108 >= 0x2u) {
   u64 t46 = (u64)(t17 + 0x2ull);  // warm 1
   m203 = t46;  // warm 1
   m196 = m141;  // warm 1
   m195 = m140;  // warm 1
   m197 = m142;  // warm 1
   m198 = v108;  // warm 1
   goto tail15;  // warm 1
  } else {
   u32 v109 = At<u32>(loc20, 0x8);
   u64 t47 = (u64)(t17 + 0x2ull);
   if (v109 == 0) {
    m157 = t47;
    m150 = m141;
    m151 = m142;
    goto tail12;
   } else {
    u32 v110 = At<u32>(loc20, 0x30);
    if ((u32)(v110 + 0x1u) == 0) {
     m157 = t47;
     m150 = m141;
     m151 = m142;
     goto tail12;
    } else {
     m203 = t47;
     m196 = m141;
     m195 = m140;
     m197 = m142;
     m198 = v108;
     goto tail15;
    }
   }
  }
 }
 tail12:;
 {
  u32 v111 = (u32)At<u8>((void*)m14, 0x1C0);
  u32 v112 = (u32)At<u8>((void*)m157, 0x0);
  void* m158;
  if (v111 != 0) {
   m158 = (u8*)m14 + 0x68;  // warm 1
  } else {
   m158 = (u8*)m150 + 0x60;
  }
  m170 = m158;
  m162 = v112;
  m163 = m150;
  m164 = m151;
  goto tail13;
 }
 tail13:;
 {
  u64 v113 = At<u64>((void*)m170, 0x0);
  At<u32>(loc20, 0x360) = 0x0;
  u64 t48 = (u64)(v113 + (u64)(u64)(u32)m162 * (u64)(u64)(u32)0x60u);
  u32 v114 = At<u32>((void*)t48, 0x58);
  At<u32>(loc20, 0x388) = v114;
  u32 v115 = At<u32>((void*)t48, 0x0);
  if (!(v115 == 0)) {
   u64 t49 = (u64)(v113 + (u64)(u64)(u32)m162 * (u64)(u64)(u32)0x60u);
   u64 t50 = (u64)(t49 + 0x28ull);
   u64 l5 = 0x0;
   u64 l6 = t50;
   u64 l7 = 0x0;
   for (;;) {
    u64 v116 = At<u64>((void*)l6, -0x18);
    u64 t51 = (u64)((u64)(u64)((loc20 + 0x368)) + ((u64)(s32)(u32)l5 << 4));
    u32 v117 = At<u32>((void*)l6, -0x8);
    u32 v118 = At<u32>((void*)l6, 0x0);
    At<u32>((void*)t51, 0x8) = v117;
    At<u32>((void*)t51, 0xC) = v118;
    At<u64>((void*)t51, 0x0) = v116;
    u32 v119 = At<u32>(loc20, 0x360);
    u32 t52 = (u32)(v119 + 0x1u);
    At<u32>(loc20, 0x360) = t52;
    u32 v120 = At<u32>((void*)t48, 0x0);
    if ((u64)((u64)l7 + 0x1) < (u64)v120) {
     u64 nl5 = (u64)t52;
     u64 nl6 = (u64)((u64)l6 + 0x28);
     u64 nl7 = (u64)((u64)l7 + 0x1);
     l5 = nl5;
     l6 = nl6;
     l7 = nl7;
     continue;
    } else {
     break;
    }
   }
  }
  m185 = m163;
  m186 = m164;
  goto tail14;
 }
 tail14:;
 {
  At<u32>(loc20, 0x390) = 0x0;
  u64 v121 = At<u64>((void*)m185, 0x70);
  At<u32>(loc20, 0x3B8) = 0xFFFFFFFF;
  u32 v122 = (u32)At<u8>((void*)t17, 0x3);
  u32 v123 = At<u32>(loc20, 0x40);
  u32 v124 = At<u32>(loc20, 0x44);
  u64 t53 = (u64)(v121 + (u64)(u64)(u32)v122 * (u64)(u64)(u32)0x28u);
  u64 v125 = At<u64>((void*)t53, 0x8);
  At<u64>(loc20, 0x160) = v125;
  u32 v126 = At<u32>((void*)t53, 0x18);
  At<u32>(loc20, 0x168) = v126;
  u32 v127 = At<u32>((void*)t53, 0x20);
  At<u32>(loc20, 0x16C) = v127;
  Fn_710001E270(a1, (loc20 + 0x360), (loc20 + 0x160), 0x3, 0x0, (u64)v123, (u64)v124);
  m392 = m186;
  m389 = a1;
  goto tail26;
 }
 tail15:;
 {
  u32 v128 = (u32)At<u8>((void*)m14, 0x1C0);
  u32 v129 = (u32)At<u8>((void*)m203, 0x0);
  void* m204;
  if (v128 != 0) {
   m204 = (u8*)m14 + 0x68;  // warm 1
  } else {
   m204 = (u8*)m196 + 0x60;
  }
  m215 = m204;
  m207 = v129;
  m206 = m195;
  m209 = m197;
  m210 = m198;
  goto tail16;
 }
 tail16:;
 {
  u64 v130 = At<u64>((void*)m215, 0x0);
  At<u32>(loc20, 0x360) = 0x0;
  u64 t54 = (u64)(v130 + (u64)(u64)(u32)m207 * (u64)(u64)(u32)0x60u);
  u32 v131 = At<u32>((void*)t54, 0x58);
  At<u32>(loc20, 0x388) = v131;
  u32 v132 = At<u32>((void*)t54, 0x0);
  if (!(v132 == 0)) {
   u64 t55 = (u64)(v130 + (u64)(u64)(u32)m207 * (u64)(u64)(u32)0x60u);
   u64 t56 = (u64)(t55 + 0x28ull);
   u64 l8 = 0x0;
   u64 l9 = t56;
   u64 l10 = 0x0;
   for (;;) {
    u64 v133 = At<u64>((void*)l9, -0x18);
    u64 t57 = (u64)((u64)(u64)((loc20 + 0x368)) + ((u64)(s32)(u32)l8 << 4));
    u32 v134 = At<u32>((void*)l9, -0x8);
    u32 v135 = At<u32>((void*)l9, 0x0);
    At<u32>((void*)t57, 0x8) = v134;
    At<u32>((void*)t57, 0xC) = v135;
    At<u64>((void*)t57, 0x0) = v133;
    u32 v136 = At<u32>(loc20, 0x360);
    u32 t58 = (u32)(v136 + 0x1u);
    At<u32>(loc20, 0x360) = t58;
    u32 v137 = At<u32>((void*)t54, 0x0);
    if ((u64)((u64)l10 + 0x1) < (u64)v137) {
     u64 nl8 = (u64)t58;
     u64 nl9 = (u64)((u64)l9 + 0x28);
     u64 nl10 = (u64)((u64)l10 + 0x1);
     l8 = nl8;
     l9 = nl9;
     l10 = nl10;
     continue;
    } else {
     break;
    }
   }
  }
  m225 = m206;
  m229 = m209;
  m230 = m210;
  goto tail17;
 }
 tail17:;
 {
  u32 v138 = At<u32>(loc20, 0x8);
  At<u32>(loc20, 0x390) = 0x0;
  At<u32>(loc20, 0x3B8) = 0xFFFFFFFF;
  u64 m240;
  if (v138 == 0) {
   m240 = m225;
  } else {
   u32 v139 = At<u32>(loc20, 0x30);
   u64 m238;
   if ((u32)(v139 + 0x1u) == 0) {
    m238 = m225;
   } else {
    u64 t59 = (u64)(s32)v138;
    u64 t60 = (u64)(t59 << 4);
    Pair2 p21 = Fn_memcpy((loc20 + 0x398), (loc20 + 0x10), t60, 0x0, 0x0, 0x0);
    u64 r21 = p21.x;
    u64 y21 = p21.y;
    At<u32>(loc20, 0x390) = v138;
    At<u32>(loc20, 0x3B8) = v139;
    m238 = y21;
   }
   m240 = m238;
  }
  m243 = m240;
  m245 = m229;
  m246 = m230;
  goto tail18;
 }
 tail18:;
 {
  u64 v140 = At<u64>(loc8, 0x10);
  u32 v141 = (u32)At<u8>((void*)t17, 0x3);
  u32 v142 = At<u32>(loc20, 0x3C);
  u32 v143 = At<u32>(loc20, 0x40);
  u32 v144 = At<u32>(loc20, 0x44);
  u64 v145 = At<u64>((void*)v140, 0x70);
  u64 t61 = (u64)(v145 + (u64)(u64)(u32)v141 * (u64)(u64)(u32)0x28u);
  u64 v146 = At<u64>((void*)t61, 0x8);
  u32 v147 = At<u32>((void*)t61, 0x18);
  u32 v148 = At<u32>((void*)t61, 0x20);
  u8 t62 = __atomic_load_n((u8*)(G_710182EF8C + 0xC), __ATOMIC_ACQUIRE);
  u32 m261;
  if ((((u32)t62 >> 0) & 1) == 0) {
   At<u32>(loc8, 0x10) = v142;  // warm 1
   Pair2 p22 = Fn___cxa_guard_acquire((G_710182EF8C + 0xC), m243, JUNK_X(2), JUNK_X(3), JUNK_X(4), (u64)v142);  // warm 1
   u64 r22 = p22.x;  // warm 1
   u64 y22 = p22.y;  // warm 1
   u32 v149 = At<u32>(loc8, 0x10);  // warm 1
   u32 m257;  // warm 1
   if ((u32)r22 == 0) {  // warm 1
    m257 = v149;  // warm 1
   } else {
    At<u64>(G_710182EF8C, 0) = 0x2;  // warm 1
    At<u32>(G_710182EF8C, 0x8) = 0x0;  // warm 1
    Fn___cxa_guard_release((G_710182EF8C + 0xC), y22, JUNK_X(2), JUNK_X(3), JUNK_X(4), (u64)v149);  // warm 1
    u32 v150 = At<u32>(loc8, 0x10);  // warm 1
    m257 = v150;  // warm 1
   }
   m261 = m257;  // warm 1
  } else {
   m261 = v142;
  }
  m267 = m245;
  m265 = v147;
  m268 = m246;
  m271 = v148;
  m270 = v143;
  m269 = v144;
  m272 = m261;
  m264 = v146;
  goto tail19;
 }
 tail19:;
 {
  if (!((u64)((u64)a1 + 0x83C) == (u64)(u64)G_710182EF8C)) {
   u32 v151 = At<u32>(G_710182EF8C, 0);
   u64 m275;
   u32 m280;
   u32 m279;
   u32 m278;
   u32 m281;
   u64 m276;
   u32 m282;
   u64 m277;
   if (v151 == 0) {
    m275 = m264;
    m280 = m270;
    m279 = m269;
    m278 = m268;
    m281 = m271;
    m276 = (u64)m265;
    m282 = m272;
    m277 = m267;
   } else {
    u64 t63 = (u64)(s32)v151;
    At<u64>(loc8, 0x10) = m267;
    u64 t64 = (u64)(t63 << 2);
    At<u64>(loc8, 0x0) = (u64)m265;
    Fn_memcpy((u8*)a1 + 0x840, (G_710182EF8C + 0x4), t64, JUNK_X(3), JUNK_X(4), (u64)m272);
    u64 v152 = At<u64>(loc8, 0x10);
    u64 v153 = At<u64>(loc8, 0x0);
    m275 = m264;
    m280 = m270;
    m279 = m269;
    m278 = m268;
    m281 = m271;
    m276 = v153;
    m282 = m272;
    m277 = v152;
   }
   m292 = v151;
   m285 = m275;
   m290 = m280;
   m289 = m279;
   m288 = m278;
   m291 = m281;
   m286 = m276;
   m293 = m282;
   m287 = m277;
   goto tail20;
  }
  m296 = m264;
  m301 = m270;
  m300 = m269;
  m299 = m268;
  m302 = m271;
  m297 = (u64)m265;
  m304 = m272;
  m298 = m267;
  goto tail21;
 }
 tail20:;
 {
  At<u32>(a1, 0x83C) = m292;
  m296 = m285;
  m301 = m290;
  m300 = m289;
  m299 = m288;
  m302 = m291;
  m297 = m286;
  m304 = m293;
  m298 = m287;
  goto tail21;
 }
 tail21:;
 {
  u64 v154 = (u64)(s32)At<u32>(loc20, 0x360);
  if (!((u32)v154 == 0)) {
   u32 v155 = At<u32>(loc20, 0x388);
   u64 t65 = (u64)(v154 << 4);
   At<u64>(a1, 0x640) = 0x0;
   At<u32>(a1, 0x648) = 0x0;
   At<u32>(a1, 0x650) = 0x0;
   At<u32>(a1, 0x64C) = v155;
   u64 l11 = t65;
   u64 l12 = (u64)(u64)(loc20 + 0x370);
   u64 l13 = 0x0;
   for (;;) {
    u64 v156 = At<u64>((void*)l12, -0x8);
    u64 m306;
    if (v156 == 0) {
     m306 = l13;
    } else {
     u64 v157 = At<u64>(a1, 0x640);
     u64 t66 = (u64)((u64)((u64)a1 + 0x658) + ((u64)(s32)(u32)l13 << 4));
     u64 t67 = (u64)(v157 + v156);
     u32 v158 = At<u32>(a1, 0x648);
     At<u64>(a1, 0x640) = t67;
     u32 v159 = At<u32>((void*)v156, 0xA0);
     u32 t68 = (u32)(v158 + v159);
     At<u32>(a1, 0x648) = t68;
     u32 v160 = At<u32>((void*)l12, 0x0);
     u64 v161 = At<u64>((void*)v156, 0x90);
     u64 v162 = At<u64>((void*)v156, 0x98);
     u64 t69 = (u64)(v161 + (u64)v160);
     u64 t70 = (u64)(v162 - (u64)v160);
     At<u64>((void*)t66, 0x0) = t69;
     At<u64>((void*)t66, 0x8) = t70;
     u32 v163 = At<u32>(a1, 0x650);
     u32 t71 = (u32)(v163 + 0x1u);
     At<u32>(a1, 0x650) = t71;
     m306 = (u64)t71;
    }
    m309 = l11;
    m310 = l12;
    m321 = m306;
    m312 = m296;
    m317 = m301;
    m316 = m300;
    m315 = m299;
    m318 = m302;
    m313 = m297;
    m320 = m304;
    m314 = m298;
    goto tail22;
   }
  }
  At<u64>(a1, 0x640) = 0x0;
  At<u32>(a1, 0x650) = 0x0;
  At<u64>(a1, 0x648) = 0xFFFFFFFFFFFFFFFF;
  m334 = m296;
  m339 = m301;
  m338 = m300;
  m337 = m299;
  m340 = m302;
  m335 = m297;
  m342 = m304;
  m336 = m298;
  goto tail23;
 }
 tail22:;
 {
  u64 t72 = (u64)(m309 - 0x10ull);
  if (m309 != 0x10ull) {
   u64 l14 = t72;
   u64 l15 = (u64)((u64)m310 + 0x10);
   u64 l16 = m321;
   for (;;) {
    u64 v164 = At<u64>((void*)l15, -0x8);
    u64 m323;
    if (v164 == 0) {
     m323 = l16;
    } else {
     u64 v165 = At<u64>(a1, 0x640);
     u64 t73 = (u64)((u64)((u64)a1 + 0x658) + ((u64)(s32)(u32)l16 << 4));
     u64 t74 = (u64)(v165 + v164);
     u32 v166 = At<u32>(a1, 0x648);
     At<u64>(a1, 0x640) = t74;
     u32 v167 = At<u32>((void*)v164, 0xA0);
     u32 t75 = (u32)(v166 + v167);
     At<u32>(a1, 0x648) = t75;
     u32 v168 = At<u32>((void*)l15, 0x0);
     u64 v169 = At<u64>((void*)v164, 0x90);
     u64 v170 = At<u64>((void*)v164, 0x98);
     u64 t76 = (u64)(v169 + (u64)v168);
     u64 t77 = (u64)(v170 - (u64)v168);
     At<u64>((void*)t73, 0x0) = t76;
     At<u64>((void*)t73, 0x8) = t77;
     u32 v171 = At<u32>(a1, 0x650);
     u32 t78 = (u32)(v171 + 0x1u);
     At<u32>(a1, 0x650) = t78;
     m323 = (u64)t78;
    }
    u64 t79 = (u64)(l14 - 0x10ull);
    if (l14 != 0x10ull) {
     u64 nl14 = t79;
     u64 nl15 = (u64)((u64)l15 + 0x10);
     u64 nl16 = m323;
     l14 = nl14;
     l15 = nl15;
     l16 = nl16;
     continue;
    } else {
     break;
    }
   }
  }
  m334 = m312;
  m339 = m317;
  m338 = m316;
  m337 = m315;
  m340 = m318;
  m335 = m313;
  m342 = m320;
  m336 = m314;
  goto tail23;
 }
 tail23:;
 {
  u64 v172 = (u64)(s32)At<u32>(loc20, 0x390);
  if (!((u32)v172 == 0)) {
   u32 v173 = At<u32>(loc20, 0x3B8);
   u64 t80 = (u64)(v172 << 4);
   At<u64>(a1, 0x698) = 0x0;
   At<u32>(a1, 0x6A0) = 0x0;
   At<u32>(a1, 0x6A8) = 0x0;
   At<u32>(a1, 0x6A4) = v173;
   u64 l17 = t80;
   u64 l18 = (u64)(u64)(loc20 + 0x3A0);
   u64 l19 = 0x0;
   for (;;) {
    u64 v174 = At<u64>((void*)l18, -0x8);
    u64 m345;
    if (v174 == 0) {
     m345 = l19;
    } else {
     u64 v175 = At<u64>(a1, 0x698);
     u64 t81 = (u64)((u64)((u64)a1 + 0x6B0) + ((u64)(s32)(u32)l19 << 4));
     u64 t82 = (u64)(v175 + v174);
     u32 v176 = At<u32>(a1, 0x6A0);
     At<u64>(a1, 0x698) = t82;
     u32 v177 = At<u32>((void*)v174, 0xA0);
     u32 t83 = (u32)(v176 + v177);
     At<u32>(a1, 0x6A0) = t83;
     u32 v178 = At<u32>((void*)l18, 0x0);
     u64 v179 = At<u64>((void*)v174, 0x90);
     u64 v180 = At<u64>((void*)v174, 0x98);
     u64 t84 = (u64)(v179 + (u64)v178);
     u64 t85 = (u64)(v180 - (u64)v178);
     At<u64>((void*)t81, 0x0) = t84;
     At<u64>((void*)t81, 0x8) = t85;
     u32 v181 = At<u32>(a1, 0x6A8);
     u32 t86 = (u32)(v181 + 0x1u);
     At<u32>(a1, 0x6A8) = t86;
     m345 = (u64)t86;
    }
    m348 = l17;
    m349 = l18;
    m360 = m345;
    m351 = m334;
    m356 = m339;
    m355 = m338;
    m354 = m337;
    m357 = m340;
    m352 = m335;
    m359 = m342;
    m353 = m336;
    goto tail24;
   }
  }
  At<u64>(a1, 0x698) = 0x0;
  At<u32>(a1, 0x6A8) = 0x0;
  At<u64>(a1, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
  m373 = m334;
  m378 = m339;
  m377 = m338;
  m376 = m337;
  m379 = m340;
  m374 = m335;
  m381 = m342;
  m375 = m336;
  goto tail25;
 }
 tail24:;
 {
  u64 t87 = (u64)(m348 - 0x10ull);
  if (m348 != 0x10ull) {
   u64 l20 = t87;
   u64 l21 = (u64)((u64)m349 + 0x10);
   u64 l22 = m360;
   for (;;) {
    u64 v182 = At<u64>((void*)l21, -0x8);
    u64 m362;
    if (v182 == 0) {
     m362 = l22;
    } else {
     u64 v183 = At<u64>(a1, 0x698);
     u64 t88 = (u64)((u64)((u64)a1 + 0x6B0) + ((u64)(s32)(u32)l22 << 4));
     u64 t89 = (u64)(v183 + v182);
     u32 v184 = At<u32>(a1, 0x6A0);
     At<u64>(a1, 0x698) = t89;
     u32 v185 = At<u32>((void*)v182, 0xA0);
     u32 t90 = (u32)(v184 + v185);
     At<u32>(a1, 0x6A0) = t90;
     u32 v186 = At<u32>((void*)l21, 0x0);
     u64 v187 = At<u64>((void*)v182, 0x90);
     u64 v188 = At<u64>((void*)v182, 0x98);
     u64 t91 = (u64)(v187 + (u64)v186);
     u64 t92 = (u64)(v188 - (u64)v186);
     At<u64>((void*)t88, 0x0) = t91;
     At<u64>((void*)t88, 0x8) = t92;
     u32 v189 = At<u32>(a1, 0x6A8);
     u32 t93 = (u32)(v189 + 0x1u);
     At<u32>(a1, 0x6A8) = t93;
     m362 = (u64)t93;
    }
    u64 t94 = (u64)(l20 - 0x10ull);
    if (l20 != 0x10ull) {
     u64 nl20 = t94;
     u64 nl21 = (u64)((u64)l21 + 0x10);
     u64 nl22 = m362;
     l20 = nl20;
     l21 = nl21;
     l22 = nl22;
     continue;
    } else {
     break;
    }
   }
  }
  m373 = m351;
  m378 = m356;
  m377 = m355;
  m376 = m354;
  m379 = m357;
  m374 = m352;
  m381 = m359;
  m375 = m353;
  goto tail25;
 }
 tail25:;
 {
  u32 v190 = At<u32>((void*)m373, 0xA0);
  u64 v191 = At<u64>((void*)m373, 0x90);
  At<u64>(a1, 0x808) = m373;
  At<u32>(a1, 0x820) = m379;
  At<u32>(a1, 0x810) = v190;
  u64 t95 = (u64)(v191 + m374);
  At<u64>(a1, 0x818) = t95;
  Fn_710000F510(a1, 0x3, (u64)m378, (u64)m377, 0x0, (u64)m381, (u64)m376);
  m392 = m375;
  m389 = a1;
  goto tail26;
 }
 tail26:;
 {
  u64 v192 = At<u64>((void*)m392, 0x0);
  u64 v193 = At<u64>((void*)v192, 0x58);
  ((void (*)(u64, void*, void*))v193)(m392, m389, (loc20 + 0x0));
  goto tail30;
 }
 tail30:;
 u64 v194 = At<u64>(loc8, 0x8);
 u64 t96 = (u64)(v194 >> 16);
 u32 v195 = (u32)At<u16>(a5, 0x1C);
 u32 m415;
 u64 m416;
 u64 m417;
 u32 m429;
 u64 m430;
 u64 m431;
 u64 m447;
 u64 m446;
 u32 m445;
 if (v195 != (u32)(u16)(u32)v194) {
  goto tail42;
 }
 {
  u32 v196 = (u32)At<u16>(a5, 0x1E);
  if (!(v196 == (u32)t96)) {
   goto tail42;
  }
  goto tail48;
 }
 tail42:;
 {
  u32 v197 = At<u32>(a5, 0x0);
  At<u16>(a5, 0x1C) = (u16)(u32)v194;
  At<u16>(a5, 0x1E) = (u16)(u32)t96;
  if (!((u32)(v197 + 0x2u) == 0)) {
   At<u32>(a5, 0x0) = 0xFFFFFFFE;
   if ((u32)((u32)v194 & 0xFFFFu) == 0) {
    goto tail43;
   } else {
    u64 t97 = (u64)(v194 & 0xFFFFull);
    u64 l23 = (u64)((u64)a5 + 0x160);
    u64 l24 = t97;
    for (;;) {
     u64 v198 = At<u64>((void*)l23, 0x0);
     u32 v199 = At<u32>((void*)v198, 0x1C);
     if ((u32)(v199 + 0x2u) != 0) {
      m415 = v199;  // warm 1
      m416 = v194;  // warm 1
      goto tail44;  // warm 1
     } else {
      u64 t98 = (u64)(l24 - 0x1ull);
      if (l24 != 0x1ull) {
       u64 nl23 = (u64)((u64)l23 + 0x8);
       u64 nl24 = t98;
       l23 = nl23;
       l24 = nl24;
       continue;
      } else {
       goto tail43;
      }
     }
    }
   }
  }
  m417 = v194;
  goto tail45;
 }
 tail43:;
 {
  u32 t99 = (u32)(0x14u - (u32)t96);
  u64 m412;
  if (t99 <= 0x13u) {
   u64 v200 = At<u64>(loc8, 0x8);  // warm 1
   u64 t100 = (u64)((u64)t99 + 0x2Cull);  // warm 1
   u64 l25 = t100;  // warm 1
   for (;;) {  // warm 1
    u64 t101 = (u64)(a5) + (l25 << 3);  // warm 1
    u64 v201 = At<u64>((void*)t101, 0x0);  // warm 1
    u32 v202 = At<u32>((void*)v201, 0x1C);  // warm 1
    if ((u32)(v202 + 0x2u) != 0) {  // warm 1
     u64 v203 = At<u64>(loc8, 0x8);  // warm 1
     m415 = v202;  // warm 1
     m416 = v203;  // warm 1
     goto tail44;  // warm 1
    } else {
     if ((u32)l25 == 0x3Fu) {  // warm 1
      break;
     } else {
      l25 = (u64)((u64)l25 + 0x1);  // warm 1
      continue;
     }
    }
   }
   m412 = v200;  // warm 1
  } else {
   m412 = v194;
  }
  m417 = m412;
  goto tail45;
 }
 tail44:;
 {
  At<u32>(a5, 0x0) = m415;
  m417 = m416;
  goto tail45;
 }
 tail45:;
 {
  u32 m425;
  u64 m426;
  u64 m427;
  if ((u32)((u32)m417 & 0xFFFFu) == 0) {
   m425 = 0x0;  // warm 1
   m426 = 0x0;  // warm 1
   m427 = 0x0;  // warm 1
  } else {
   u64 t102 = (u64)(m417 & 0xFFFFull);
   u32 m418;
   u64 m419;
   u64 m420;
   u64 l26 = 0x0;
   u64 l27 = 0x0;
   u64 l28 = 0x0;
   u64 l29 = (u64)((u64)a5 + 0x160);
   u64 l30 = t102;
   u64 l31 = (u64)((u64)a5 + 0x28);
   for (;;) {
    u64 v204 = At<u64>((void*)l29, 0x0);
    u64 t103 = (u64)(l30 - 0x1ull);
    u64 v205 = At<u64>((void*)v204, 0x8);
    u64 v206 = At<u64>((void*)v204, 0x10);
    At<u64>((void*)l31, -0x8) = v205;
    At<u64>((void*)l31, 0x0) = v206;
    u64 v207 = At<u64>((void*)l29, 0x0);
    u64 v208 = At<u64>((void*)v207, 0x8);
    u64 v209 = At<u64>((void*)v207, 0x10);
    u32 v210 = At<u32>((void*)v207, 0x18);
    u64 t104 = (u64)(v208 | l28);
    u64 t105 = (u64)(v209 | l27);
    u32 t106 = (u32)(v210 | (u32)l26);
    if (l30 != 0x1ull) {
     u64 nl26 = (u64)t106;
     u64 nl27 = t105;
     u64 nl28 = t104;
     u64 nl29 = (u64)((u64)l29 + 0x8);
     u64 nl30 = t103;
     u64 nl31 = (u64)((u64)l31 + 0x10);
     l26 = nl26;
     l27 = nl27;
     l28 = nl28;
     l29 = nl29;
     l30 = nl30;
     l31 = nl31;
     continue;
    } else {
     m418 = t106;
     m419 = t105;
     m420 = t104;
     break;
    }
   }
   m425 = m418;
   m426 = m419;
   m427 = m420;
  }
  m429 = m425;
  m430 = m426;
  m431 = m427;
  goto tail46;
 }
 tail46:;
 {
  u32 t107 = (u32)(0x14u - (u32)t96);
  u64 m441;
  u64 m440;
  u32 m439;
  if (t107 <= 0x13u) {
   u64 t108 = (u64)((u64)t107 + 0x2Cull);  // warm 1
   u64 t109 = (u64)((u64)(u64)a5 + ((u64)(u32)t107 << 4));  // warm 1
   u64 t110 = (u64)(t109 + 0x28ull);  // warm 1
   u64 m435;  // warm 1
   u64 m434;  // warm 1
   u32 m433;  // warm 1
   u64 l32 = (u64)m429;  // warm 1
   u64 l33 = m430;  // warm 1
   u64 l34 = m431;  // warm 1
   u64 l35 = t108;  // warm 1
   u64 l36 = t110;  // warm 1
   for (;;) {  // warm 1
    u64 t111 = (u64)(a5) + (l35 << 3);  // warm 1
    u64 v211 = At<u64>((void*)t111, 0x0);  // warm 1
    u64 v212 = At<u64>((void*)v211, 0x8);  // warm 1
    u64 v213 = At<u64>((void*)v211, 0x10);  // warm 1
    At<u64>((void*)l36, -0x8) = v212;  // warm 1
    At<u64>((void*)l36, 0x0) = v213;  // warm 1
    u64 t112 = (u64)(a5) + (l35 << 3);  // warm 1
    u64 v214 = At<u64>((void*)t112, 0x0);  // warm 1
    u64 v215 = At<u64>((void*)v214, 0x8);  // warm 1
    u64 v216 = At<u64>((void*)v214, 0x10);  // warm 1
    u32 v217 = At<u32>((void*)v214, 0x18);  // warm 1
    u64 t113 = (u64)(v215 | l34);  // warm 1
    u64 t114 = (u64)(v216 | l33);  // warm 1
    u32 t115 = (u32)(v217 | (u32)l32);  // warm 1
    if ((u32)l35 == 0x3Fu) {  // warm 1
     m435 = t113;  // warm 1
     m434 = t114;  // warm 1
     m433 = t115;  // warm 1
     break;
    } else {
     u64 nl32 = (u64)t115;  // warm 1
     u64 nl33 = t114;  // warm 1
     u64 nl34 = t113;  // warm 1
     u64 nl35 = (u64)((u64)l35 + 0x1);  // warm 1
     u64 nl36 = (u64)((u64)l36 + 0x10);  // warm 1
     l32 = nl32;  // warm 1
     l33 = nl33;  // warm 1
     l34 = nl34;  // warm 1
     l35 = nl35;  // warm 1
     l36 = nl36;  // warm 1
     continue;
    }
   }
   m441 = m435;  // warm 1
   m440 = m434;  // warm 1
   m439 = m433;  // warm 1
  } else {
   m441 = m431;
   m440 = m430;
   m439 = m429;
  }
  m447 = m441;
  m446 = m440;
  m445 = m439;
  goto tail47;
 }
 tail47:;
 {
  At<u64>(a5, 0x8) = m447;
  At<u64>(a5, 0x10) = m446;
  At<u32>(a5, 0x18) = m445;
  goto tail48;
 }
 tail48:;
}
