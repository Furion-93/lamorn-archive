// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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
extern u8 G_710182EF90[] __asm__("g_710182EF90");
extern u8 G_710182EF98[] __asm__("g_710182EF98") __attribute__((aligned(8)));
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u32, u32) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
u64 Fn_7100022D70(void*) __asm__("Fn_7100022D70");
void Fn_7100022E40(void*, void*) __asm__("Fn_7100022E40");
u64 Fn_710002302C(void*, void*, u64, void*) __asm__("Fn_710002302C");
void Fn_710006C07C(void*, void*, void*, u32, u32, u32, u32, u32, u32) __asm__("Fn_710006C07C");
void Fn_71000E1630(void*, u32, u32, u32, u32) __asm__("Fn_71000E1630");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_Init15DD4(void*, void*) __asm__("_Z9Init15DD4P8Obj15DD4Ph");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u32) __asm__("memset");

struct ObjE8BEC {
 u8 mPad0[0x70];
 u64 mUnk70;  // 0x70
 u8 mPad78[0x60];
 u32 mUnkD8;  // 0xD8
 u8 mPadDC[0x4];
 u64 mUnkE0;  // 0xE0
};

void Fn_71000E8BEC(ObjE8BEC* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5) __asm__("Fn_71000E8BEC");

// 0x71000E8BEC
void Fn_71000E8BEC(ObjE8BEC* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5) {
 // frame: entry sp - 0x5F0
 alignas(4) u8 loc14[0xC];
 alignas(16) u8 loc20[0x568];
 u64 v0 = At<u64>(a2, 0x8);
 u32 v1 = self->mUnkD8;
 u32 v2 = At<u32>(a5, 0x1C);
 u64 t0 = (u64)(v0 + ((u64)(u32)(u32)a4 << 4));
 u32 v3 = (u32)At<u16>((void*)t0, 0x0);
 u32 m3;
 if (v1 <= v3) {
  goto tail0;  // cold
 }
 {
  u64 v4 = self->mUnkE0;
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
 u64 v16 = self->mUnk70;
 if (!(v16 == 0)) {
  u64 t8 = (u64)(v16 + (u64)(u64)(u32)(u32)a4 * (u64)(u64)(u32)0x50u);
  u32 v17 = At<u32>(a5, 0x0);
  if (!((u32)(v17 + 0x2u) != 0)) {
   u32 v18 = At<u32>((void*)t8, 0x1C);
   At<u32>(a5, 0x0) = v18;
  }
  u64 v19 = At<u64>((void*)t8, 0x8);
  u64 v20 = At<u64>((void*)t8, 0x10);
  u64 v21 = At<u64>(a5, 0x8);
  u64 v22 = At<u64>(a5, 0x10);
  u64 t9 = (u64)(v21 | v19);
  u64 t10 = (u64)(v22 | v20);
  u64 t11 = (u64)((u64)(u64)a5 + ((u64)(u16)m3 << 4));
  At<u64>(a5, 0x8) = t9;
  At<u64>(a5, 0x10) = t10;
  u32 v23 = At<u32>(a5, 0x18);
  u32 v24 = At<u32>((void*)t8, 0x18);
  u32 t12 = (u32)(v23 | v24);
  At<u32>(a5, 0x18) = t12;
  u64 v25 = At<u64>((void*)t8, 0x8);
  u64 v26 = At<u64>((void*)t8, 0x10);
  At<u64>((void*)t11, 0x20) = v25;
  At<u64>((void*)t11, 0x28) = v26;
  u64 t13 = (u64)((u64)(u64)a5 + ((u64)(u16)m3 << 3));
  u32 t14 = (u32)(m3 + 0x1u);
  At<u16>(a5, 0x1C) = (u16)t14;
  At<u64>((void*)t13, 0x160) = t8;
 }
 u64 v27 = At<u64>(a3, 0x0);
 At<u64>(loc14, 0x4) = (u64)v2;
 u32 v28 = At<u32>(a3, 0x4D8);
 u32 v29 = At<u32>(a3, 0x4D0);
 u32 v30 = At<u32>(a3, 0x4D4);
 u32 v31 = At<u32>((void*)v27, 0x3B8);
 At<u32>(loc20, 0x0) = v28;
 At<u32>(loc20, 0x4) = v31;
 u64 v32 = (u64)(s32)At<u32>(a3, 0x4A0);
 At<u32>(loc20, 0x8) = (u32)v32;
 if ((u32)v32 != 0) {
  u64 t15 = (u64)(v32 << 4);  // warm 1
  Fn_memcpy((loc20 + 0x10), (u8*)a3 + 0x4A8, t15);  // warm 1
 }
 u32 v33 = At<u32>(a3, 0x4C8);
 At<u32>(loc20, 0x38) = v29;
 At<u32>(loc20, 0x3C) = v30;
 At<u8>(loc20, 0x15C) = 0x0;
 u32 v34 = At<u32>((void*)v27, 0x42C);
 At<u32>(loc20, 0x30) = v33;
 u64 t16 = (u64)(v0 + ((u64)(u32)a4 << 4));
 u64 v35 = At<u64>(a2, 0x50);
 u32 v36 = At<u32>((void*)t16, 0x4);
 u32 v37 = At<u32>((void*)t16, 0x8);
 At<u32>(loc20, 0x40) = v36;
 At<u32>(loc20, 0x44) = v37;
 u64 v38 = At<u64>((void*)v35, 0x0);
 u32 v39 = (u32)At<u16>((void*)t0, 0x0);
 u64 v40 = At<u64>((void*)v38, 0x30);
 u64 r1 = ((u64 (*)(u64, u32))v40)(v35, (u64)v39);
 u32 v41 = (u32)At<u8>((void*)r1, 0x2B);
 u64 m54;
 u32 m57;
 u32 m68;
 u64 m103;
 u64 m56;
 u64 m67;
 u64 m90;
 u64 m102;
 u64 m113;
 u64 m117;
 u64 m121;
 u64 m138;
 u32 m137;
 u32 m154;
 u32 m136;
 u32 m153;
 u32 m162;
 u64 m134;
 u64 m151;
 u64 m160;
 u32 m190;
 u64 m204;
 u64 m205;
 u64 m214;
 u64 m239;
 u64 m240;
 u64 m249;
 u64 m179;
 u64 m189;
 u64 m198;
 u64 m212;
 u64 m232;
 u64 m247;
 u64 m267;
 u32 m174;
 u32 m184;
 u32 m193;
 u32 m207;
 u32 m227;
 u32 m242;
 u32 m262;
 u32 m176;
 u32 m186;
 u32 m195;
 u32 m209;
 u32 m229;
 u32 m244;
 u32 m264;
 u32 m177;
 u32 m187;
 u32 m196;
 u32 m210;
 u32 m230;
 u32 m245;
 u32 m265;
 u32 m178;
 u32 m188;
 u32 m197;
 u32 m211;
 u32 m231;
 u32 m246;
 u32 m266;
 u64 m277;
 u64 m273;
 u64 m290;
 u64 m299;
 u32 m274;
 u32 m291;
 u32 m300;
 u64 m127;
 u64 m133;
 u64 m150;
 u64 m159;
 u64 m175;
 u64 m185;
 u64 m194;
 u64 m208;
 u64 m228;
 u64 m243;
 u64 m263;
 u64 m272;
 u64 m289;
 u64 m298;
 u64 m311;
 void* m309;
 if (!(v41 == 0)) {
  goto tail2;
 }
 {
  u64 v42 = At<u64>((void*)r1, 0x0);
  u64 v43 = At<u64>((void*)v42, 0x0);
  u64 v44 = At<u64>((void*)v43, 0x10);
  u64 r2 = ((u64 (*)(u64))v44)(v42);
  if (!((((u32)r2 >> 0) & 1) == 0)) {
   u32 v45 = (u32)At<u8>((void*)r1, 0x20);
   if (v45 == 0) {
    goto tail25;
   }
   {
    u64 v46 = At<u64>((void*)r1, 0x18);
    if (v46 != 0) {
     goto tail25;
    }
    u32 v47 = (u32)At<u8>((void*)r1, 0x10);
    if (!(v47 == 0)) {
     u64 v48 = At<u64>((void*)r1, 0x8);
     u64 t17 = __atomic_load_n((u64*)((u8*)v48 + 0x38), __ATOMIC_ACQUIRE);
     if (!(t17 == 0)) {
      u64 v49 = At<u64>((void*)t17, 0x0);
      if (!(v49 == 0)) {
       u64 r3 = Fn_AssetRef_Get((u8*)r1 + 0x8);
       u64 v50 = At<u64>((void*)r3, 0x8);
       At<u64>((void*)r1, 0x18) = v50;
       if (!(v50 == 0)) {
        goto tail25;
       }
      }
     }
    }
    goto tail27;
   }
   tail25:;
   {
    At<u8>((void*)r1, 0x2B) = 0x1;
    goto tail2;
   }
   tail27:;
  }
  goto tail28;
 }
 tail2:;
 {
  u64 v51 = At<u64>((void*)v35, 0x0);
  At<u32>(loc14, 0x0) = v34;
  u64 v52 = At<u64>((void*)v51, 0x40);
  u64 r4 = ((u64 (*)(u64, u32))v52)(v35, (u64)v39);
  Fn_memset((loc20 + 0x380), 0x0, 0x140);
  u32 v53 = At<u32>(a5, 0x0);
  At<u32>(loc20, 0x360) = v53;
  u32 v54 = At<u32>(a5, 0x18);
  u64 v55 = At<u64>(a5, 0x8);
  u64 v56 = At<u64>(a5, 0x10);
  u32 v57 = (u32)At<u16>(a5, 0x1C);
  At<u32>(loc20, 0x378) = v54;
  At<u16>(loc20, 0x37C) = (u16)v57;
  At<u64>(loc20, 0x368) = v55;
  u32 v58 = (u32)At<u16>(a5, 0x1E);
  At<u64>(loc20, 0x370) = v56;
  At<u16>(loc20, 0x37E) = (u16)v58;
  if (!(v57 == 0)) {
   if (v57 != 0x1u) {
    u64 t18 = (u64)((u64)v57 & 0xFFFEull);
    u64 t19 = (u64)(-t18);
    u64 l0 = 0x0;
    u64 l1 = 0x20;
    u64 l2 = 0x160;
    for (;;) {
     u64 t20 = (u64)((u64)(u64)a5 + l1);
     u64 t21 = (u64)((u64)(u64)((loc20 + 0x360)) + l1);
     u64 t22 = (u64)((u64)(u64)a5 + l2);
     u64 v59 = At<u64>((void*)t20, 0x0);
     u64 v60 = At<u64>((void*)t20, 0x8);
     u64 t23 = (u64)((u64)(u64)((loc20 + 0x360)) + l2);
     At<u64>((void*)t21, 0x0) = v59;
     At<u64>((void*)t21, 0x8) = v60;
     u64 v61 = At<u64>((void*)t22, 0x0);
     u64 v62 = At<u64>((void*)t22, 0x8);
     At<u64>((void*)t23, 0x0) = v61;
     u64 v63 = At<u64>((void*)t20, 0x10);
     u64 v64 = At<u64>((void*)t20, 0x18);
     At<u64>((void*)t21, 0x10) = v63;
     At<u64>((void*)t21, 0x18) = v64;
     At<u64>((void*)t23, 0x8) = v62;
     if (t19 != (u64)((u64)l0 - 0x2)) {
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
    u64 t24 = (u64)(-(u64)((u64)l0 - 0x2));
    if (!(((v57 >> 0) & 1) == 0)) {
     m54 = t24;
     m57 = v58;
     m56 = r4;
     goto tail3;
    }
   } else {
    if (((v57 >> 0) & 1) != 0) {
     m54 = 0x0;
     m57 = v58;
     m56 = r4;
     goto tail3;
    }
   }
  }
  m68 = v58;
  m67 = r4;
  goto tail4;
 }
 tail3:;
 {
  u64 t25 = (u64)((u64)(u64)((loc20 + 0x380)) + (m54 << 4));
  u64 t26 = (u64)((u64)((u64)a5 + 0x20) + (m54 << 4));
  u64 t27 = (u64)((u8*)a5 + 0x160) + (m54 << 3);
  u64 v65 = At<u64>((void*)t27, 0x0);
  u64 v66 = At<u64>((void*)t26, 0x0);
  u64 v67 = At<u64>((void*)t26, 0x8);
  At<u64>((void*)t25, 0x0) = v66;
  At<u64>((void*)t25, 0x8) = v67;
  u64 t28 = (u64)((loc20 + 0x4C0)) + (m54 << 3);
  At<u64>((void*)t28, 0x0) = v65;
  m68 = m57;
  m67 = m56;
  goto tail4;
 }
 tail4:;
 {
  if (m68 != 0) {
   if (!(m68 > 0x14u)) {  // warm 1
    u64 t29 = (u64)(0x40ull - (u64)m68);  // warm 1
    u64 t30 = (u64)(0x160ull - ((u64)m68 << 4));  // warm 1
    u64 l3 = t30;  // warm 1
    u64 l4 = t29;  // warm 1
    for (;;) {  // warm 1
     u64 t31 = (u64)((u64)(u64)a5 + l3);  // warm 1
     u64 t32 = (u64)(a5) + (l4 << 3);  // warm 1
     u64 v68 = At<u64>((void*)t32, 0x0);  // warm 1
     u64 v69 = At<u64>((void*)t31, 0x0);  // warm 1
     u64 v70 = At<u64>((void*)t31, 0x8);  // warm 1
     u64 t33 = (u64)((u64)(u64)((loc20 + 0x360)) + l3);  // warm 1
     At<u64>((void*)t33, 0x0) = v69;  // warm 1
     At<u64>((void*)t33, 0x8) = v70;  // warm 1
     u64 t34 = (u64)((loc20 + 0x360)) + (l4 << 3);  // warm 1
     At<u64>((void*)t34, 0x0) = v68;  // warm 1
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
  m90 = m67;
  goto tail5;
 }
 tail5:;
 {
  u64 v71 = At<u64>((void*)r1, 0x0);
  if (!(v71 == 0)) {
   u32 v72 = At<u32>(loc20, 0x360);
   if (!((u32)(v72 + 0x2u) != 0)) {
    u32 v73 = At<u32>((void*)v71, 0x1C);
    At<u32>(loc20, 0x360) = v73;
   }
   m103 = v71;
   m102 = m90;
   goto tail6;
  }
  m113 = m90;
  goto tail7;
 }
 tail6:;
 {
  u64 v74 = At<u64>((void*)m103, 0x8);
  u64 v75 = At<u64>((void*)m103, 0x10);
  u64 v76 = At<u64>(loc20, 0x368);
  u64 t35 = (u64)(v76 | v74);
  u64 v77 = At<u64>(loc20, 0x370);
  u32 v78 = At<u32>((void*)m103, 0x18);
  u64 t36 = (u64)(v77 | v75);
  u32 v79 = At<u32>(loc20, 0x378);
  At<u64>(loc20, 0x368) = t35;
  At<u64>(loc20, 0x370) = t36;
  u32 t37 = (u32)(v79 | v78);
  u32 v80 = (u32)At<u16>(loc20, 0x37C);
  At<u32>(loc20, 0x378) = t37;
  u64 t38 = (u64)((u64)(u64)((loc20 + 0x380)) + ((u64)v80 << 4));
  u64 v81 = At<u64>((void*)m103, 0x8);
  u64 v82 = At<u64>((void*)m103, 0x10);
  At<u64>((void*)t38, 0x0) = v81;
  At<u64>((void*)t38, 0x8) = v82;
  u64 t39 = (u64)((u64)(u64)((loc20 + 0x360)) + ((u64)v80 << 3));
  At<u64>((void*)t39, 0x160) = m103;
  u32 t40 = (u32)(v80 + 0x1u);
  At<u16>(loc20, 0x37C) = (u16)t40;
  m113 = m102;
  goto tail7;
 }
 tail7:;
 {
  u64 v83 = At<u64>((void*)v35, 0x0);
  u64 v84 = At<u64>((void*)v83, 0x18);
  ((void (*)(u64, void*))v84)(v35, (loc20 + 0x360));
  u32 v85 = At<u32>(loc20, 0x360);
  At<void*>(loc20, 0x560) = (loc20 + 0x360);
  u32 v86 = At<u32>((void*)m113, 0x170);
  u32 v87 = At<u32>((void*)m113, 0x10);
  u32 t41 = (u32)((v85 == v86) ? v87 : ~0x0u);
  u64 t42 = (u64)((v85 != v86) ? 0x9ull + 1 : 0x9ull);
  u64 r7 = Fn_710000E460((u64)v85, (u64)t41);
  u64 v88 = At<u64>((void*)r7, 0x0);
  u64 v89 = At<u64>((void*)v88, 0x0);
  u64 t43 = (u64)((u8*)v89) + (t42 << 3);
  u64 v90 = At<u64>((void*)t43, 0x0);
  u64 r8 = ((u64 (*)(u64, void*, void*, u64, void*))v90)(v88, a1, (loc20 + 0x560), m113, (loc20 + 0x0));
  if ((((u32)r8 >> 0) & 1) == 0) {
   u64 v91 = At<u64>(G_710182FB30, 0);  // warm 1
   if (v91 != 0) {  // warm 1
    u64 v92 = At<u64>((void*)v88, 0x0);  // warm 1
    u64 v93 = At<u64>((void*)v92, 0x30);  // warm 1
    new ((loc20 + 0x160)) Result(((Result (*)(u64, void*, void*))v93)(v88, (loc20 + 0x560), (loc20 + 0x0)));  // warm 1
    u32 v94 = (u32)At<u8>(loc20, 0x178);  // warm 1
    if (v94 == 0) {  // warm 1
     m117 = m113;  // warm 1
     goto tail8;  // warm 1
    } else {
     u64 v95 = At<u64>(G_710182FB30, 0);  // warm 1
     u64 r10 = Fn_7100015BC8();  // warm 1
     u64 v96 = At<u64>((void*)v95, 0x0);  // warm 1
     u64 v97 = At<u64>((void*)v96, 0x20);  // warm 1
     u64 r11 = ((u64 (*)(u64, u64, void*, u64))v97)(v95, v88, (loc20 + 0x160), (u64)(u32)r10);  // warm 1
     if ((((u32)r11 >> 0) & 1) == 0) {  // warm 1
      m117 = m113;  // warm 1
      goto tail8;  // warm 1
     } else {
      u64 v98 = At<u64>((void*)v88, 0x0);  // warm 1
      u64 t44 = (u64)((u8*)v98) + (t42 << 3);  // warm 1
      u64 v99 = At<u64>((void*)t44, 0x0);  // warm 1
      u64 r12 = ((u64 (*)(u64, void*, void*, u64, void*))v99)(v88, a1, (loc20 + 0x560), m113, (loc20 + 0x0));  // warm 1
      if ((((u32)r12 >> 0) & 1) != 0) {  // warm 1
       m127 = v88;  // warm 1
       goto tail10;  // warm 1
      } else {
       m117 = m113;  // warm 1
       goto tail8;  // warm 1
      }
     }
    }
   } else {
    m117 = m113;  // warm 1
    goto tail8;  // warm 1
   }
  } else {
   m127 = v88;
   goto tail10;
  }
 }
 tail8:;
 {
  u32 v100 = (u32)At<u16>(a3, 0x224);
  u32 v101 = (u32)At<u16>(a3, 0x226);
  if ((u32)(v101 + v100) == 0) {
   m121 = m117;
   goto tail9;
  } else {
   u64 r13 = Fn_7100022D70((u8*)a3 + 0x208);
   if ((((u32)r13 >> 0) & 1) == 0) {
    m121 = m117;
    goto tail9;
   } else {
    At<u32>(loc20, 0x160) = 0xFFFFFFFE;
    Fn_memset((loc20 + 0x168), 0x0, 0x1F8);
    Fn_7100022E40((loc20 + 0x160), (u8*)a3 + 0x208);
    Fn_7100022E40((loc20 + 0x160), (loc20 + 0x360));
    u64 r17 = Fn_710002302C(a1, (loc20 + 0x160), m117, (loc20 + 0x0));
    if (r17 != 0) {
     m127 = r17;
     goto tail10;
    } else {
     m121 = m117;
     goto tail9;
    }
   }
  }
 }
 tail9:;
 {
  u32 v102 = At<u32>(loc14, 0x0);
  if (!((u32)(v102 + 0x1u) == 0)) {
   Fn_Init15DD4((loc20 + 0x160), (loc20 + 0x0));
   u32 v103 = At<u32>(loc14, 0x0);
   At<u32>(loc20, 0x160) = v103;
   u64 r19 = Fn_710002302C(a1, (loc20 + 0x360), m121, (loc20 + 0x160));
   if (r19 != 0) {
    m127 = r19;
    goto tail10;
   }
  }
  goto tail28;
 }
 tail10:;
 {
  u32 v104 = At<u32>(loc20, 0x38);
  u64 t45 = (u64)(t0 + 0x2ull);
  if (v104 >= 0x2u) {
   u64 t46 = (u64)(t0 + 0x3ull);  // warm 1
   m277 = t45;  // warm 1
   m273 = t46;  // warm 1
   m274 = v104;  // warm 1
   m272 = m127;  // warm 1
   goto tail21;  // warm 1
  } else {
   u32 v105 = At<u32>(loc20, 0x8);
   u64 t47 = (u64)(t0 + 0x3ull);
   u32 v106 = At<u32>(loc20, 0x30);
   if (v105 == 0) {
    m138 = t45;
    m137 = v105;
    m136 = v106;
    m134 = t47;
    m133 = m127;
    goto tail11;
   } else {
    if ((u32)(v106 + 0x1u) != 0) {
     m277 = t45;  // warm 1
     m273 = t47;  // warm 1
     m274 = v104;  // warm 1
     m272 = m127;  // warm 1
     goto tail21;  // warm 1
    } else {
     m138 = t45;
     m137 = v105;
     m136 = v106;
     m134 = t47;
     m133 = m127;
     goto tail11;
    }
   }
  }
 }
 tail11:;
 {
  u64 v107 = At<u64>(a2, 0x60);
  u32 v108 = (u32)At<u8>((void*)m138, 0x0);
  At<u32>(loc20, 0x160) = 0x0;
  u64 t48 = (u64)(v107 + (u64)(u64)(u32)v108 * (u64)(u64)(u32)0x60u);
  u32 v109 = At<u32>((void*)t48, 0x58);
  At<u32>(loc20, 0x188) = v109;
  u32 v110 = At<u32>((void*)t48, 0x0);
  if (v110 == 0) {
   At<u32>(loc20, 0x360) = 0x0;
  } else {
   u64 t49 = (u64)(v107 + (u64)(u64)(u32)v108 * (u64)(u64)(u32)0x60u);
   u64 t50 = (u64)(t49 + 0x28ull);
   void* m143;
   u64 l5 = t50;
   u64 l6 = (u64)v110;
   u64 l7 = 0x0;
   for (;;) {
    u64 v111 = At<u64>((void*)l5, -0x18);
    u64 t51 = (u64)((u64)(u64)((loc20 + 0x168)) + ((u64)(s32)(u32)l7 << 4));
    u64 t52 = (u64)(l6 - 0x1ull);
    u32 v112 = At<u32>((void*)l5, -0x8);
    u32 v113 = At<u32>((void*)l5, 0x0);
    At<u32>((void*)t51, 0x8) = v112;
    At<u32>((void*)t51, 0xC) = v113;
    At<u64>((void*)t51, 0x0) = v111;
    u64 v114 = (u64)(s32)At<u32>(loc20, 0x160);
    At<u32>(loc20, 0x160) = (u32)(u64)((u64)v114 + 0x1);
    if (l6 != 0x1ull) {
     u64 nl5 = (u64)((u64)l5 + 0x28);
     u64 nl6 = t52;
     u64 nl7 = (u64)((u64)v114 + 0x1);
     l5 = nl5;
     l6 = nl6;
     l7 = nl7;
     continue;
    } else {
     m143 = (u8*)v114 + 0x1;
     break;
    }
   }
   At<u32>(loc20, 0x360) = (u32)(u64)(u64)m143;
   if (!((u32)(u64)(u64)m143 == 0)) {
    u64 t53 = (u64)((u64)(u64)m143 << 4);
    Fn_memcpy((loc20 + 0x368), (loc20 + 0x168), t53);
   }
  }
  m154 = m137;
  m153 = m136;
  m151 = m134;
  m150 = m133;
  goto tail12;
 }
 tail12:;
 {
  u32 v115 = At<u32>(loc20, 0x188);
  At<u32>(loc20, 0x390) = m154;
  At<u32>(loc20, 0x388) = v115;
  if (m154 != 0) {
   u64 t54 = (u64)(s32)m154;  // warm 1
   u64 t55 = (u64)(t54 << 4);  // warm 1
   Fn_memcpy((loc20 + 0x398), (loc20 + 0x10), t55);  // warm 1
  }
  m162 = m153;
  m160 = m151;
  m159 = m150;
  goto tail13;
 }
 tail13:;
 {
  At<u32>(loc20, 0x3B8) = m162;
  u64 v116 = At<u64>(a2, 0x70);
  u32 v117 = (u32)At<u8>((void*)m160, 0x0);
  u32 v118 = At<u32>(loc20, 0x40);
  u32 v119 = At<u32>(loc20, 0x44);
  u64 t56 = (u64)(v116 + (u64)(u64)(u32)v117 * (u64)(u64)(u32)0x28u);
  u64 v120 = At<u64>((void*)t56, 0x8);
  u32 v121 = At<u32>((void*)t56, 0x18);
  u32 v122 = At<u32>((void*)t56, 0x20);
  u8 t57 = __atomic_load_n((u8*)(G_710182EF98), __ATOMIC_ACQUIRE);
  if ((((u32)t57 >> 0) & 1) == 0) {
   u64 r22 = Fn___cxa_guard_acquire(G_710182EF98);  // warm 1
   if (!((u32)r22 == 0)) {  // warm 1
    At<u64>(G_710182EF8C, 0) = 0x2;  // warm 1
    At<u32>(G_710182EF8C, 0x8) = 0x0;  // warm 1
    Fn___cxa_guard_release(G_710182EF98);  // warm 1
   }
  }
  m179 = v120;
  m174 = v118;
  m176 = v119;
  m177 = v122;
  m178 = v121;
  m175 = m159;
  goto tail14;
 }
 tail14:;
 {
  if (!((u64)((u64)a1 + 0x83C) == (u64)(u64)G_710182EF8C)) {
   u32 v123 = At<u32>(G_710182EF8C, 0);
   if (!(v123 == 0)) {
    u64 t58 = (u64)(s32)v123;
    u64 t59 = (u64)(t58 << 2);
    Fn_memcpy((u8*)a1 + 0x840, G_710182EF90, t59);
   }
   m190 = v123;
   m189 = m179;
   m184 = m174;
   m186 = m176;
   m187 = m177;
   m188 = m178;
   m185 = m175;
   goto tail15;
  }
  m198 = m179;
  m193 = m174;
  m195 = m176;
  m196 = m177;
  m197 = m178;
  m194 = m175;
  goto tail16;
 }
 tail15:;
 {
  At<u32>(a1, 0x83C) = m190;
  m198 = m189;
  m193 = m184;
  m195 = m186;
  m196 = m187;
  m197 = m188;
  m194 = m185;
  goto tail16;
 }
 tail16:;
 {
  u64 v124 = (u64)(s32)At<u32>(loc20, 0x360);
  if (!((u32)v124 == 0)) {
   u32 v125 = At<u32>(loc20, 0x388);
   u64 t60 = (u64)(v124 << 4);
   At<u64>(a1, 0x640) = 0x0;
   At<u32>(a1, 0x648) = 0x0;
   At<u32>(a1, 0x650) = 0x0;
   At<u32>(a1, 0x64C) = v125;
   u64 l8 = t60;
   u64 l9 = (u64)(u64)(loc20 + 0x370);
   u64 l10 = 0x0;
   for (;;) {
    u64 v126 = At<u64>((void*)l9, -0x8);
    u64 m201;
    if (v126 == 0) {
     m201 = l10;
    } else {
     u64 v127 = At<u64>(a1, 0x640);
     u64 t61 = (u64)((u64)((u64)a1 + 0x658) + ((u64)(s32)(u32)l10 << 4));
     u64 t62 = (u64)(v127 + v126);
     u32 v128 = At<u32>(a1, 0x648);
     At<u64>(a1, 0x640) = t62;
     u32 v129 = At<u32>((void*)v126, 0xA0);
     u32 t63 = (u32)(v128 + v129);
     At<u32>(a1, 0x648) = t63;
     u32 v130 = At<u32>((void*)l9, 0x0);
     u64 v131 = At<u64>((void*)v126, 0x90);
     u64 v132 = At<u64>((void*)v126, 0x98);
     u64 t64 = (u64)(v131 + (u64)v130);
     u64 t65 = (u64)(v132 - (u64)v130);
     At<u64>((void*)t61, 0x0) = t64;
     At<u64>((void*)t61, 0x8) = t65;
     u32 v133 = At<u32>(a1, 0x650);
     u32 t66 = (u32)(v133 + 0x1u);
     At<u32>(a1, 0x650) = t66;
     m201 = (u64)t66;
    }
    m204 = l8;
    m205 = l9;
    m214 = m201;
    m212 = m198;
    m207 = m193;
    m209 = m195;
    m210 = m196;
    m211 = m197;
    m208 = m194;
    goto tail17;
   }
  }
  At<u64>(a1, 0x640) = 0x0;
  At<u32>(a1, 0x650) = 0x0;
  At<u64>(a1, 0x648) = 0xFFFFFFFFFFFFFFFF;
  m232 = m198;
  m227 = m193;
  m229 = m195;
  m230 = m196;
  m231 = m197;
  m228 = m194;
  goto tail18;
 }
 tail17:;
 {
  u64 t67 = (u64)(m204 - 0x10ull);
  if (m204 != 0x10ull) {
   u64 l11 = t67;
   u64 l12 = (u64)((u64)m205 + 0x10);
   u64 l13 = m214;
   for (;;) {
    u64 v134 = At<u64>((void*)l12, -0x8);
    u64 m216;
    if (v134 == 0) {
     m216 = l13;
    } else {
     u64 v135 = At<u64>(a1, 0x640);
     u64 t68 = (u64)((u64)((u64)a1 + 0x658) + ((u64)(s32)(u32)l13 << 4));
     u64 t69 = (u64)(v135 + v134);
     u32 v136 = At<u32>(a1, 0x648);
     At<u64>(a1, 0x640) = t69;
     u32 v137 = At<u32>((void*)v134, 0xA0);
     u32 t70 = (u32)(v136 + v137);
     At<u32>(a1, 0x648) = t70;
     u32 v138 = At<u32>((void*)l12, 0x0);
     u64 v139 = At<u64>((void*)v134, 0x90);
     u64 v140 = At<u64>((void*)v134, 0x98);
     u64 t71 = (u64)(v139 + (u64)v138);
     u64 t72 = (u64)(v140 - (u64)v138);
     At<u64>((void*)t68, 0x0) = t71;
     At<u64>((void*)t68, 0x8) = t72;
     u32 v141 = At<u32>(a1, 0x650);
     u32 t73 = (u32)(v141 + 0x1u);
     At<u32>(a1, 0x650) = t73;
     m216 = (u64)t73;
    }
    u64 t74 = (u64)(l11 - 0x10ull);
    if (l11 != 0x10ull) {
     u64 nl11 = t74;
     u64 nl12 = (u64)((u64)l12 + 0x10);
     u64 nl13 = m216;
     l11 = nl11;
     l12 = nl12;
     l13 = nl13;
     continue;
    } else {
     break;
    }
   }
  }
  m232 = m212;
  m227 = m207;
  m229 = m209;
  m230 = m210;
  m231 = m211;
  m228 = m208;
  goto tail18;
 }
 tail18:;
 {
  u64 v142 = (u64)(s32)At<u32>(loc20, 0x390);
  if (!((u32)v142 == 0)) {
   u32 v143 = At<u32>(loc20, 0x3B8);
   u64 t75 = (u64)(v142 << 4);
   At<u64>(a1, 0x698) = 0x0;
   At<u32>(a1, 0x6A0) = 0x0;
   At<u32>(a1, 0x6A8) = 0x0;
   At<u32>(a1, 0x6A4) = v143;
   u64 l14 = t75;
   u64 l15 = (u64)(u64)(loc20 + 0x3A0);
   u64 l16 = 0x0;
   for (;;) {
    u64 v144 = At<u64>((void*)l15, -0x8);
    u64 m236;
    if (v144 == 0) {
     m236 = l16;
    } else {
     u64 v145 = At<u64>(a1, 0x698);
     u64 t76 = (u64)((u64)((u64)a1 + 0x6B0) + ((u64)(s32)(u32)l16 << 4));
     u64 t77 = (u64)(v145 + v144);
     u32 v146 = At<u32>(a1, 0x6A0);
     At<u64>(a1, 0x698) = t77;
     u32 v147 = At<u32>((void*)v144, 0xA0);
     u32 t78 = (u32)(v146 + v147);
     At<u32>(a1, 0x6A0) = t78;
     u32 v148 = At<u32>((void*)l15, 0x0);
     u64 v149 = At<u64>((void*)v144, 0x90);
     u64 v150 = At<u64>((void*)v144, 0x98);
     u64 t79 = (u64)(v149 + (u64)v148);
     u64 t80 = (u64)(v150 - (u64)v148);
     At<u64>((void*)t76, 0x0) = t79;
     At<u64>((void*)t76, 0x8) = t80;
     u32 v151 = At<u32>(a1, 0x6A8);
     u32 t81 = (u32)(v151 + 0x1u);
     At<u32>(a1, 0x6A8) = t81;
     m236 = (u64)t81;
    }
    m239 = l14;
    m240 = l15;
    m249 = m236;
    m247 = m232;
    m242 = m227;
    m244 = m229;
    m245 = m230;
    m246 = m231;
    m243 = m228;
    goto tail19;
   }
  }
  At<u64>(a1, 0x698) = 0x0;
  At<u32>(a1, 0x6A8) = 0x0;
  At<u64>(a1, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
  m267 = m232;
  m262 = m227;
  m264 = m229;
  m265 = m230;
  m266 = m231;
  m263 = m228;
  goto tail20;
 }
 tail19:;
 {
  u64 t82 = (u64)(m239 - 0x10ull);
  if (m239 != 0x10ull) {
   u64 l17 = t82;
   u64 l18 = (u64)((u64)m240 + 0x10);
   u64 l19 = m249;
   for (;;) {
    u64 v152 = At<u64>((void*)l18, -0x8);
    u64 m251;
    if (v152 == 0) {
     m251 = l19;
    } else {
     u64 v153 = At<u64>(a1, 0x698);
     u64 t83 = (u64)((u64)((u64)a1 + 0x6B0) + ((u64)(s32)(u32)l19 << 4));
     u64 t84 = (u64)(v153 + v152);
     u32 v154 = At<u32>(a1, 0x6A0);
     At<u64>(a1, 0x698) = t84;
     u32 v155 = At<u32>((void*)v152, 0xA0);
     u32 t85 = (u32)(v154 + v155);
     At<u32>(a1, 0x6A0) = t85;
     u32 v156 = At<u32>((void*)l18, 0x0);
     u64 v157 = At<u64>((void*)v152, 0x90);
     u64 v158 = At<u64>((void*)v152, 0x98);
     u64 t86 = (u64)(v157 + (u64)v156);
     u64 t87 = (u64)(v158 - (u64)v156);
     At<u64>((void*)t83, 0x0) = t86;
     At<u64>((void*)t83, 0x8) = t87;
     u32 v159 = At<u32>(a1, 0x6A8);
     u32 t88 = (u32)(v159 + 0x1u);
     At<u32>(a1, 0x6A8) = t88;
     m251 = (u64)t88;
    }
    u64 t89 = (u64)(l17 - 0x10ull);
    if (l17 != 0x10ull) {
     u64 nl17 = t89;
     u64 nl18 = (u64)((u64)l18 + 0x10);
     u64 nl19 = m251;
     l17 = nl17;
     l18 = nl18;
     l19 = nl19;
     continue;
    } else {
     break;
    }
   }
  }
  m267 = m247;
  m262 = m242;
  m264 = m244;
  m265 = m245;
  m266 = m246;
  m263 = m243;
  goto tail20;
 }
 tail20:;
 {
  u32 v160 = At<u32>((void*)m267, 0xA0);
  u64 v161 = At<u64>((void*)m267, 0x90);
  At<u64>(a1, 0x808) = m267;
  At<u32>(a1, 0x820) = m265;
  At<u32>(a1, 0x810) = v160;
  u64 t90 = (u64)(v161 + (u64)m266);
  At<u64>(a1, 0x818) = t90;
  Fn_71000E1630(a1, 0x3, 0x0, (u64)m262, (u64)m264);
  m311 = m263;
  m309 = a1;
  goto tail24;
 }
 tail21:;
 {
  u64 v162 = At<u64>(a2, 0x60);
  u32 v163 = (u32)At<u8>((void*)m277, 0x0);
  At<u32>(loc20, 0x160) = 0x0;
  u64 t91 = (u64)(v162 + (u64)(u64)(u32)v163 * (u64)(u64)(u32)0x60u);
  u32 v164 = At<u32>((void*)t91, 0x58);
  At<u32>(loc20, 0x188) = v164;
  u32 v165 = At<u32>((void*)t91, 0x0);
  if (v165 == 0) {
   At<u32>(loc20, 0x360) = 0x0;
  } else {
   u64 t92 = (u64)(v162 + (u64)(u64)(u32)v163 * (u64)(u64)(u32)0x60u);
   u64 t93 = (u64)(t92 + 0x28ull);
   void* m282;
   u64 l20 = t93;
   u64 l21 = (u64)v165;
   u64 l22 = 0x0;
   for (;;) {
    u64 v166 = At<u64>((void*)l20, -0x18);
    u64 t94 = (u64)((u64)(u64)((loc20 + 0x168)) + ((u64)(s32)(u32)l22 << 4));
    u64 t95 = (u64)(l21 - 0x1ull);
    u32 v167 = At<u32>((void*)l20, -0x8);
    u32 v168 = At<u32>((void*)l20, 0x0);
    At<u32>((void*)t94, 0x8) = v167;
    At<u32>((void*)t94, 0xC) = v168;
    At<u64>((void*)t94, 0x0) = v166;
    u64 v169 = (u64)(s32)At<u32>(loc20, 0x160);
    At<u32>(loc20, 0x160) = (u32)(u64)((u64)v169 + 0x1);
    if (l21 != 0x1ull) {
     u64 nl20 = (u64)((u64)l20 + 0x28);
     u64 nl21 = t95;
     u64 nl22 = (u64)((u64)v169 + 0x1);
     l20 = nl20;
     l21 = nl21;
     l22 = nl22;
     continue;
    } else {
     m282 = (u8*)v169 + 0x1;
     break;
    }
   }
   At<u32>(loc20, 0x360) = (u32)(u64)(u64)m282;
   if (!((u32)(u64)(u64)m282 == 0)) {
    u64 t96 = (u64)((u64)(u64)m282 << 4);
    Fn_memcpy((loc20 + 0x368), (loc20 + 0x168), t96);
   }
  }
  m290 = m273;
  m291 = m274;
  m289 = m272;
  goto tail22;
 }
 tail22:;
 {
  u32 v170 = At<u32>(loc20, 0x188);
  At<u32>(loc20, 0x388) = v170;
  u64 v171 = (u64)(s32)At<u32>(loc20, 0x8);
  At<u32>(loc20, 0x390) = (u32)v171;
  if ((u32)v171 != 0) {
   u64 t97 = (u64)(v171 << 4);
   Fn_memcpy((loc20 + 0x398), (loc20 + 0x10), t97);
  }
  m299 = m290;
  m300 = m291;
  m298 = m289;
  goto tail23;
 }
 tail23:;
 {
  u32 v172 = At<u32>(loc20, 0x30);
  u32 v173 = At<u32>(loc20, 0x3C);
  u32 v174 = At<u32>(loc20, 0x40);
  u32 v175 = At<u32>(loc20, 0x44);
  At<u32>(loc20, 0x3B8) = v172;
  u64 v176 = At<u64>(a2, 0x70);
  u32 v177 = (u32)At<u8>((void*)m299, 0x0);
  u64 t98 = (u64)(v176 + (u64)(u64)(u32)v177 * (u64)(u64)(u32)0x28u);
  u64 v178 = At<u64>((void*)t98, 0x8);
  At<u64>(loc20, 0x160) = v178;
  u32 v179 = At<u32>((void*)t98, 0x18);
  At<u32>(loc20, 0x168) = v179;
  u32 v180 = At<u32>((void*)t98, 0x20);
  At<u32>(loc20, 0x16C) = v180;
  Fn_710006C07C(a1, (loc20 + 0x360), (loc20 + 0x160), 0x3, (u64)v174, (u64)v175, 0x0, (u64)v173, (u64)m300);
  m311 = m298;
  m309 = a1;
  goto tail24;
 }
 tail24:;
 {
  u64 v181 = At<u64>((void*)m311, 0x0);
  u64 v182 = At<u64>((void*)v181, 0x58);
  ((void (*)(u64, void*, void*))v182)(m311, m309, (loc20 + 0x0));
  goto tail28;
 }
 tail28:;
 u64 v183 = At<u64>(loc14, 0x4);
 u64 t99 = (u64)(v183 >> 16);
 u32 v184 = (u32)At<u16>(a5, 0x1C);
 u32 m335;
 u64 m336;
 u64 m337;
 u32 m349;
 u64 m350;
 u64 m351;
 u64 m367;
 u64 m366;
 u32 m365;
 if (v184 != (u32)(u16)(u32)v183) {
  goto tail40;
 }
 {
  u32 v185 = (u32)At<u16>(a5, 0x1E);
  if (!(v185 == (u32)t99)) {
   goto tail40;
  }
  goto tail46;
 }
 tail40:;
 {
  u32 v186 = At<u32>(a5, 0x0);
  At<u16>(a5, 0x1C) = (u16)(u32)v183;
  At<u16>(a5, 0x1E) = (u16)(u32)t99;
  if (!((u32)(v186 + 0x2u) == 0)) {
   At<u32>(a5, 0x0) = 0xFFFFFFFE;
   if ((u32)((u32)v183 & 0xFFFFu) == 0) {
    goto tail41;
   } else {
    u64 t100 = (u64)(v183 & 0xFFFFull);
    u64 l23 = (u64)((u64)a5 + 0x160);
    u64 l24 = t100;
    for (;;) {
     u64 v187 = At<u64>((void*)l23, 0x0);
     u32 v188 = At<u32>((void*)v187, 0x1C);
     if ((u32)(v188 + 0x2u) != 0) {
      m335 = v188;  // warm 1
      m336 = v183;  // warm 1
      goto tail42;  // warm 1
     } else {
      u64 t101 = (u64)(l24 - 0x1ull);
      if (l24 != 0x1ull) {
       u64 nl23 = (u64)((u64)l23 + 0x8);
       u64 nl24 = t101;
       l23 = nl23;
       l24 = nl24;
       continue;
      } else {
       goto tail41;
      }
     }
    }
   }
  }
  m337 = v183;
  goto tail43;
 }
 tail41:;
 {
  u32 t102 = (u32)(0x14u - (u32)t99);
  u64 m332;
  if (t102 <= 0x13u) {
   u64 v189 = At<u64>(loc14, 0x4);  // warm 1
   u64 t103 = (u64)((u64)t102 + 0x2Cull);  // warm 1
   u64 l25 = t103;  // warm 1
   for (;;) {  // warm 1
    u64 t104 = (u64)(a5) + (l25 << 3);  // warm 1
    u64 v190 = At<u64>((void*)t104, 0x0);  // warm 1
    u32 v191 = At<u32>((void*)v190, 0x1C);  // warm 1
    if ((u32)(v191 + 0x2u) != 0) {  // warm 1
     u64 v192 = At<u64>(loc14, 0x4);  // warm 1
     m335 = v191;  // warm 1
     m336 = v192;  // warm 1
     goto tail42;  // warm 1
    } else {
     if ((u32)l25 == 0x3Fu) {  // warm 1
      break;
     } else {
      l25 = (u64)((u64)l25 + 0x1);  // warm 1
      continue;
     }
    }
   }
   m332 = v189;  // warm 1
  } else {
   m332 = v183;
  }
  m337 = m332;
  goto tail43;
 }
 tail42:;
 {
  At<u32>(a5, 0x0) = m335;
  m337 = m336;
  goto tail43;
 }
 tail43:;
 {
  u32 m345;
  u64 m346;
  u64 m347;
  if ((u32)((u32)m337 & 0xFFFFu) == 0) {
   m345 = 0x0;  // warm 1
   m346 = 0x0;  // warm 1
   m347 = 0x0;  // warm 1
  } else {
   u64 t105 = (u64)(m337 & 0xFFFFull);
   u32 m338;
   u64 m339;
   u64 m340;
   u64 l26 = 0x0;
   u64 l27 = 0x0;
   u64 l28 = 0x0;
   u64 l29 = (u64)((u64)a5 + 0x160);
   u64 l30 = t105;
   u64 l31 = (u64)((u64)a5 + 0x28);
   for (;;) {
    u64 v193 = At<u64>((void*)l29, 0x0);
    u64 t106 = (u64)(l30 - 0x1ull);
    u64 v194 = At<u64>((void*)v193, 0x8);
    u64 v195 = At<u64>((void*)v193, 0x10);
    At<u64>((void*)l31, -0x8) = v194;
    At<u64>((void*)l31, 0x0) = v195;
    u64 v196 = At<u64>((void*)l29, 0x0);
    u64 v197 = At<u64>((void*)v196, 0x8);
    u64 v198 = At<u64>((void*)v196, 0x10);
    u32 v199 = At<u32>((void*)v196, 0x18);
    u64 t107 = (u64)(v197 | l28);
    u64 t108 = (u64)(v198 | l27);
    u32 t109 = (u32)(v199 | (u32)l26);
    if (l30 != 0x1ull) {
     u64 nl26 = (u64)t109;
     u64 nl27 = t108;
     u64 nl28 = t107;
     u64 nl29 = (u64)((u64)l29 + 0x8);
     u64 nl30 = t106;
     u64 nl31 = (u64)((u64)l31 + 0x10);
     l26 = nl26;
     l27 = nl27;
     l28 = nl28;
     l29 = nl29;
     l30 = nl30;
     l31 = nl31;
     continue;
    } else {
     m338 = t109;
     m339 = t108;
     m340 = t107;
     break;
    }
   }
   m345 = m338;
   m346 = m339;
   m347 = m340;
  }
  m349 = m345;
  m350 = m346;
  m351 = m347;
  goto tail44;
 }
 tail44:;
 {
  u32 t110 = (u32)(0x14u - (u32)t99);
  u64 m361;
  u64 m360;
  u32 m359;
  if (t110 <= 0x13u) {
   u64 t111 = (u64)((u64)t110 + 0x2Cull);  // warm 1
   u64 t112 = (u64)((u64)(u64)a5 + ((u64)(u32)t110 << 4));  // warm 1
   u64 t113 = (u64)(t112 + 0x28ull);  // warm 1
   u64 m355;  // warm 1
   u64 m354;  // warm 1
   u32 m353;  // warm 1
   u64 l32 = (u64)m349;  // warm 1
   u64 l33 = m350;  // warm 1
   u64 l34 = m351;  // warm 1
   u64 l35 = t111;  // warm 1
   u64 l36 = t113;  // warm 1
   for (;;) {  // warm 1
    u64 t114 = (u64)(a5) + (l35 << 3);  // warm 1
    u64 v200 = At<u64>((void*)t114, 0x0);  // warm 1
    u64 v201 = At<u64>((void*)v200, 0x8);  // warm 1
    u64 v202 = At<u64>((void*)v200, 0x10);  // warm 1
    At<u64>((void*)l36, -0x8) = v201;  // warm 1
    At<u64>((void*)l36, 0x0) = v202;  // warm 1
    u64 t115 = (u64)(a5) + (l35 << 3);  // warm 1
    u64 v203 = At<u64>((void*)t115, 0x0);  // warm 1
    u64 v204 = At<u64>((void*)v203, 0x8);  // warm 1
    u64 v205 = At<u64>((void*)v203, 0x10);  // warm 1
    u32 v206 = At<u32>((void*)v203, 0x18);  // warm 1
    u64 t116 = (u64)(v204 | l34);  // warm 1
    u64 t117 = (u64)(v205 | l33);  // warm 1
    u32 t118 = (u32)(v206 | (u32)l32);  // warm 1
    if ((u32)l35 == 0x3Fu) {  // warm 1
     m355 = t116;  // warm 1
     m354 = t117;  // warm 1
     m353 = t118;  // warm 1
     break;
    } else {
     u64 nl32 = (u64)t118;  // warm 1
     u64 nl33 = t117;  // warm 1
     u64 nl34 = t116;  // warm 1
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
   m361 = m355;  // warm 1
   m360 = m354;  // warm 1
   m359 = m353;  // warm 1
  } else {
   m361 = m351;
   m360 = m350;
   m359 = m349;
  }
  m367 = m361;
  m366 = m360;
  m365 = m359;
  goto tail45;
 }
 tail45:;
 {
  At<u64>(a5, 0x8) = m367;
  At<u64>(a5, 0x10) = m366;
  At<u32>(a5, 0x18) = m365;
  goto tail46;
 }
 tail46:;
}
