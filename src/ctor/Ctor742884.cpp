// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BD40D[] __asm__("g_71013BD40D");  // "CollisionMaterialFilterPresetLooseData"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017B8A58[] __asm__("g_71017B8A58");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101874D48[] __asm__("g_7101874D48") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Result Fn_7100743300(u64, void*, u32) __asm__("Fn_7100743300");
Floats4f Fn_7100743414(void*) __asm__("Fn_7100743414");
Floats4f Fn_710074349C(void*, u64, void*) __asm__("Fn_710074349C");
Floats4f Fn_71007435E0(void*) __asm__("Fn_71007435E0");
Floats4f Fn_71007437D8(void*, u64, void*) __asm__("Fn_71007437D8");
void Fn_7100744610(void*, f32, f32, f32, f32) __asm__("Fn_7100744610");
void Fn_71007448E0(void*, void*) __asm__("Fn_71007448E0");
void Fn_7100744980(void*, u64) __asm__("Fn_7100744980");
void Fn_7100744A1C(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100744A1C");
void Fn_7100744AB8(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100744AB8");
void Fn_7100744B60(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100744B60");
Floats4f Fn_7100744C08(void*, u64) __asm__("Fn_7100744C08");
Floats4f Fn_7100744D68(void*, u64) __asm__("Fn_7100744D68");
Floats4f Fn_710095E408(void*, u64) __asm__("Fn_710095E408");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void Fn_CInputStream_D2Ev(void*) __asm__("_ZN12CInputStreamD2Ev");
void Fn_Get743548(void*, void*, void*) __asm__("_Z9Get743548P9Obj743548Phm");
void Fn_Get743734(u64, void*, void*) __asm__("_Z9Get743734P9Obj743734Phm");
void Fn_Get743FFC(void*) __asm__("_Z9Get743FFCP9Obj743FFC");
Result Fn_Maker7432D0_MakeKey(u64, void*, u64) __asm__("_ZNK11Maker7432D07MakeKeyEPK9Src7432D0");
void Fn_Props744EFC_Load(void*, void*, void*) __asm__("_ZN11Props744EFC4LoadER12CInputStreamRK14LooseDataScope");
Result Fn_ReadLooseData(u64) __asm__("_Z13ReadLooseDataRK9AssetBlob");
Floats4f Fn_ReserveHeapPodElems70C604(void*, u64) __asm__("_Z25ReserveHeapPodElems70C604P11Array70C604m");
Result Fn_TryLoadAsset(u64, u64) __asm__("_Z12TryLoadAssetP12IAssetLoaderRK11LoadRequest");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj742884 {
 void* mUnk00;  // 0x00
 u8 mPad8[0xA0];
 u64 mUnkA8;  // 0xA8
 u64 mUnkB0;  // 0xB0
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u32 mUnkC8;  // 0xC8
 u8 mPadCC[0x4];
 u64 mUnkD0;  // 0xD0
 u64 mUnkD8;  // 0xD8
 u64 mUnkE0;  // 0xE0
 u64 mUnkE8;  // 0xE8
 u32 mUnkF0;  // 0xF0
 u8 mPadF4[0x4];
 u64 mUnkF8;  // 0xF8
 u64 mUnk100;  // 0x100
};

void Fn_7100742884(Obj742884* self, u8* a1, u64 a2) __asm__("Fn_7100742884");

// 0x7100742884
void Fn_7100742884(Obj742884* self, u8* a1, u64 a2) {
 // frame: entry sp - 0x290
 alignas(8) u8 loc8[0x30];
 alignas(8) u8 loc38[0x1F0];
 self->mUnk00 = G_71017B8A58;
 Fn_memset((u8*)self + 0x8, 0x0, 0xA0);
 u64 v0 = At<u64>(a1, 0x4100);
 self->mUnkA8 = v0;
 At<void*>(loc8, 0x28) = (u8*)self + 0x80;
 u64 v1 = At<u64>(a1, 0x4108);
 self->mUnkB0 = v1;
 __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 u64 v2 = At<u64>(G_71013CB294, 0);
 u64 v3 = At<u64>(G_71013CB294, 0x8);
 u32 v4 = At<u32>(G_71013CB294, 0x10);
 self->mUnkB8 = v2;
 self->mUnkC0 = v3;
 self->mUnkC8 = v4;
 u64 v5 = self->mUnkA8;
 u64 v6 = self->mUnkB0;
 self->mUnkD0 = v5;
 self->mUnkD8 = v6;
 __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 u64 v7 = At<u64>(G_71013CB294, 0);
 u64 v8 = At<u64>(G_71013CB294, 0x8);
 u32 v9 = At<u32>(G_71013CB294, 0x10);
 self->mUnkE0 = v7;
 self->mUnkE8 = v8;
 self->mUnkF0 = v9;
 u64 v10 = self->mUnkA8;
 u64 v11 = self->mUnkB0;
 self->mUnkF8 = v10;
 self->mUnk100 = v11;
 __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
 Fn_71007448E0((u8*)self + 0x108, (u8*)self + 0xA8);
 u64 v12 = At<u64>(G_7101874D48, 0);
 u64 v13 = At<u64>((void*)v12, 0x0);
 u64 v14 = At<u64>((void*)v13, 0x28);
 u64 r2 = ((u64 (*)(u64, void*))v14)(v12, G_71013BD40D);
 if (!(r2 == 0)) {
  u64 v15 = At<u64>(G_7101874E00, 0);
  new ((loc38 + 0x1C0)) Result(Fn_TryLoadAsset(v15, r2));
  u32 v16 = (u32)At<u8>(loc38, 0x1D0);
  if (!(v16 == 0)) {
   Fn_AssetRef_Lock((loc38 + 0x1C0));
   u64 r5 = Fn_AssetRef_Get((loc38 + 0x1C0));
   u64 v17 = At<u64>((void*)r5, 0x8);
   new ((loc38 + 0x180)) Result(Fn_ReadLooseData(v17));
   At<u64>(loc38, 0x170) = 0x0;
   At<u64>(loc38, 0x178) = 0x0;
   At<u64>(loc38, 0x168) = 0x0;
   Fn_Get743FFC((loc38 + 0xE8));
   Fn_Props744EFC_Load((loc38 + 0xE8), (loc38 + 0x180), (loc38 + 0x168));
   u64 v18 = (u64)(s32)At<u32>(loc38, 0xF8);
   Fn_7100744980((u8*)self + 0x8, v18);
   Floats4f r10 = Fn_ReserveHeapPodElems70C604((u8*)self + 0x18, v18);
   u64 v19 = (u64)(s32)At<u32>(loc38, 0xF8);
   f32 m13;
   f32 m14;
   f32 m15;
   f32 m16;
   if ((u32)v19 == 0) {
    m13 = r10.f0;
    m14 = r10.f1;
    m15 = r10.f2;
    m16 = r10.f3;
   } else {
    u64 v20 = At<u64>(loc38, 0x100);
    u64 t12 = (u64)(v19 + (v19 << 4));
    u64 t13 = (u64)(t12 << 2);
    f32 m6;
    f32 m7;
    f32 m8;
    f32 m9;
    u8* l1 = (u8*)(v20);
    u8* e0 = (u8*)((u64)(l1 + (t13)));
    for (;;) {
     new ((loc38 + 0x0)) Result(Fn_Maker7432D0_MakeKey(a2, l1 + 0x14, 0x0));
     Floats4f r12 = Fn_71007437D8((u8*)self + 0x8, (u64)l1, (loc38 + 0x0));
     u8* nl1 = l1 + 0x44;
     if (nl1 != e0) {
      l1 = nl1;
      continue;
     } else {
      m6 = r12.f0;
      m7 = r12.f1;
      m8 = r12.f2;
      m9 = r12.f3;
      break;
     }
    }
    m13 = m6;
    m14 = m7;
    m15 = m8;
    m16 = m9;
   }
   u64 v21 = (u64)(s32)At<u32>(loc38, 0x118);
   Fn_7100744A1C((u8*)self + 0x30, v21, m13, m14, m15, m16);
   Floats4f r14 = Fn_710095E408((u8*)self + 0x40, v21);
   u64 v22 = (u64)(s32)At<u32>(loc38, 0x118);
   f32 m34;
   f32 m35;
   f32 m36;
   f32 m37;
   if ((u32)v22 == 0) {
    m34 = r14.f0;
    m35 = r14.f1;
    m36 = r14.f2;
    m37 = r14.f3;
   } else {
    u64 v23 = At<u64>(loc38, 0x120);
    u64 t15 = (u64)(v23 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x28u);
    f32 m28;
    f32 m29;
    f32 m30;
    f32 m31;
    u64 l2 = v23;
    for (;;) {
     new ((loc38 + 0x0)) Result(Fn_7100743300(a2, (u8*)l2 + 0x18, 0x0));
     Floats4f r16 = Fn_710074349C((u8*)self + 0x30, l2, (loc38 + 0x0));
     u64 v24 = At<u64>(loc38, 0x8);
     u32 m21;
     u32 t17 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m21 = t17;
     f32 m22;
     f32 m23;
     f32 m24;
     f32 m25;
     if ((s32)m21 <= (s32)0x0u) {
      u64 v25 = At<u64>(loc38, 0x8);
      u64 v26 = At<u64>((void*)v25, 0x0);
      u64 v27 = At<u64>((void*)v26, 0x8);
      Floats4f r17 = ((Floats4f (*)(u64))v27)(v25);
      m22 = r17.f0;
      m23 = r17.f1;
      m24 = r17.f2;
      m25 = r17.f3;
     } else {
      m22 = r16.f0;
      m23 = r16.f1;
      m24 = r16.f2;
      m25 = r16.f3;
     }
     if ((u64)((u64)l2 + 0x28) != t15) {
      l2 = (u64)((u64)l2 + 0x28);
      continue;
     } else {
      m28 = m22;
      m29 = m23;
      m30 = m24;
      m31 = m25;
      break;
     }
    }
    m34 = m28;
    m35 = m29;
    m36 = m30;
    m37 = m31;
   }
   u64 v28 = (u64)(s32)At<u32>(loc38, 0x138);
   At<u64>(loc8, 0x10) = a2;
   Fn_7100744AB8((u8*)self + 0x58, v28, m34, m35, m36, m37);
   At<void*>(loc8, 0x20) = self;
   Floats4f r19 = Fn_7100744C08((u8*)self + 0x68, v28);
   u64 v29 = (u64)(s32)At<u32>(loc38, 0x138);
   u64 v30 = (u64)Got_7101822E08;
   f32 m97;
   f32 m98;
   f32 m99;
   f32 m100;
   if ((u32)v29 == 0) {
    m97 = r19.f0;
    m98 = r19.f1;
    m99 = r19.f2;
    m100 = r19.f3;
   } else {
    u64 v31 = At<u64>(loc38, 0x140);
    u64 t20 = (u64)(v31 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x78u);
    f32 m87;
    f32 m88;
    f32 m89;
    f32 m90;
    u64 l3 = v31;
    for (;;) {
     u64 v32 = At<u64>((void*)l3, 0x18);
     u64 v33 = At<u64>((void*)l3, 0x20);
     At<u64>(loc38, 0xD0) = v32;
     At<u64>(loc38, 0xD8) = v33;
     u32 v34 = At<u32>((void*)l3, 0x28);
     At<u32>(loc38, 0xE0) = v34;
     __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u32 v35 = (u32)At<u8>((void*)l3, 0x40);
     u64 m53;
     u64 m52;
     if (v35 == 0) {
      u64 v36 = At<u64>(loc8, 0x10);
      u64 v37 = At<u64>(G_71013CB294, 0);
      u64 v38 = At<u64>(G_71013CB294, 0x8);
      At<u64>(loc38, 0xD0) = v37;
      At<u64>(loc38, 0xD8) = v38;
      u32 v39 = At<u32>(G_71013CB294, 0x10);
      At<u32>(loc38, 0xE0) = v39;
      new ((loc38 + 0x0)) Result(Fn_7100743300(v36, (u8*)l3 + 0x30, 0x0));
      u64 v40 = At<u64>(loc38, 0x0);
      u64 m48;
      u64 m47;
      if (v40 != 0) {
       u32 m44;
       u32 t26 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m44 = t26;
       if ((s32)m44 <= (s32)0x0u) {
        u64 v41 = At<u64>((void*)v30, 0x0);  // cold
        u64 v42 = At<u64>((void*)v41, 0x8);  // cold
        ((void (*)(u64))v42)(v30);  // cold
       }
       u64 v43 = At<u64>(loc38, 0x0);
       u64 v44 = At<u64>(loc38, 0x8);
       At<u64>(loc38, 0x0) = 0x0;
       At<u64>(loc38, 0x8) = v30;
       __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m48 = v43;
       m47 = v44;
      } else {
       m48 = 0x0;
       m47 = v30;
      }
      u64 v45 = At<u64>(loc38, 0x8);
      u32 m51;
      u32 t34 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m51 = t34;
      if (!((s32)m51 > (s32)0x0u)) {
       u64 v46 = At<u64>(loc38, 0x8);
       u64 v47 = At<u64>((void*)v46, 0x0);
       u64 v48 = At<u64>((void*)v47, 0x8);
       ((void (*)(u64))v48)(v46);
      }
      m53 = m48;
      m52 = m47;
     } else {
      m53 = 0x0;
      m52 = v30;
     }
     u64 v49 = At<u64>((void*)l3, 0x48);
     u64 v50 = At<u64>((void*)l3, 0x50);
     At<u64>(loc38, 0xB8) = v49;
     At<u64>(loc38, 0xC0) = v50;
     u32 v51 = At<u32>((void*)l3, 0x58);
     At<u32>(loc38, 0xC8) = v51;
     __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u32 v52 = (u32)At<u8>((void*)l3, 0x70);
     u64 m65;
     u64 m66;
     if (v52 == 0) {
      u64 v53 = At<u64>(loc8, 0x10);  // cold
      u64 v54 = At<u64>(G_71013CB294, 0);  // cold
      u64 v55 = At<u64>(G_71013CB294, 0x8);  // cold
      At<u64>(loc38, 0xB8) = v54;  // cold
      At<u64>(loc38, 0xC0) = v55;  // cold
      u32 v56 = At<u32>(G_71013CB294, 0x10);  // cold
      At<u32>(loc38, 0xC8) = v56;  // cold
      new ((loc38 + 0x0)) Result(Fn_7100743300(v53, (u8*)l3 + 0x60, 0x0));  // cold
      u64 v57 = At<u64>(loc38, 0x0);  // cold
      u64 m60;  // cold
      u64 m61;  // cold
      if (v57 != 0) {  // cold
       u32 m57;  // cold
       u32 t42 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
       m57 = t42;  // cold
       if ((s32)m57 <= (s32)0x0u) {  // cold
        u64 v58 = At<u64>((void*)v30, 0x0);  // cold
        u64 v59 = At<u64>((void*)v58, 0x8);  // cold
        ((void (*)(u64))v59)(v30);  // cold
       }
       u64 v60 = At<u64>(loc38, 0x0);  // cold
       u64 v61 = At<u64>(loc38, 0x8);  // cold
       At<u64>(loc38, 0x0) = 0x0;  // cold
       At<u64>(loc38, 0x8) = v30;  // cold
       __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
       m60 = v60;  // cold
       m61 = v61;  // cold
      } else {
       m60 = 0x0;  // cold
       m61 = v30;  // cold
      }
      u64 v62 = At<u64>(loc38, 0x8);  // cold
      u32 m64;  // cold
      u32 t50 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
      m64 = t50;  // cold
      if (!((s32)m64 > (s32)0x0u)) {  // cold
       u64 v63 = At<u64>(loc38, 0x8);  // cold
       u64 v64 = At<u64>((void*)v63, 0x0);  // cold
       u64 v65 = At<u64>((void*)v64, 0x8);  // cold
       ((void (*)(u64))v65)(v63);  // cold
      }
      m65 = m60;  // cold
      m66 = m61;  // cold
     } else {
      m65 = 0x0;
      m66 = v30;
     }
     u64 v66 = At<u64>(loc38, 0xD0);
     u64 v67 = At<u64>(loc38, 0xD8);
     At<u64>(loc38, 0x18) = m53;
     At<u64>(loc38, 0x20) = m52;
     At<u64>(loc38, 0x0) = v66;
     At<u64>(loc38, 0x8) = v67;
     u32 v68 = At<u32>(loc38, 0xE0);
     At<u32>(loc38, 0x10) = v68;
     __atomic_add_fetch((u32*)((u8*)m52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v69 = At<u64>(loc38, 0xB8);
     u64 v70 = At<u64>(loc38, 0xC0);
     At<u64>(loc38, 0x40) = m65;
     At<u64>(loc38, 0x48) = m66;
     At<u64>(loc38, 0x28) = v69;
     At<u64>(loc38, 0x30) = v70;
     u32 v71 = At<u32>(loc38, 0xC8);
     At<u32>(loc38, 0x38) = v71;
     __atomic_add_fetch((u32*)((u8*)m66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v72 = At<u64>((void*)l3, 0x0);
     u64 v73 = At<u64>((void*)l3, 0x8);
     At<u64>(loc38, 0x1D8) = v72;
     At<u64>(loc38, 0x1E0) = v73;
     u32 v74 = At<u32>((void*)l3, 0x10);
     At<u32>(loc38, 0x1E8) = v74;
     Fn_Get743548((u8*)self + 0x58, (loc38 + 0x1D8), (loc38 + 0x0));
     Floats4f r27 = Fn_7100743414((loc38 + 0x0));
     u32 m71;
     u32 t62 = __atomic_sub_fetch((u32*)((u8*)m66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m71 = t62;
     f32 m73;
     f32 m74;
     f32 m75;
     f32 m76;
     if ((s32)m71 <= (s32)0x0u) {
      u64 v75 = At<u64>((void*)m66, 0x0);
      u64 v76 = At<u64>((void*)v75, 0x8);
      Floats4f r28 = ((Floats4f (*)(u64))v76)(m66);
      m73 = r28.f0;
      m74 = r28.f1;
      m75 = r28.f2;
      m76 = r28.f3;
     } else {
      m73 = r27.f0;
      m74 = r27.f1;
      m75 = r27.f2;
      m76 = r27.f3;
     }
     u32 m79;
     u32 t66 = __atomic_sub_fetch((u32*)((u8*)m52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m79 = t66;
     f32 m81;
     f32 m82;
     f32 m83;
     f32 m84;
     if ((s32)m79 <= (s32)0x0u) {
      u64 v77 = At<u64>((void*)m52, 0x0);
      u64 v78 = At<u64>((void*)v77, 0x8);
      Floats4f r29 = ((Floats4f (*)(u64))v78)(m52);
      m81 = r29.f0;
      m82 = r29.f1;
      m83 = r29.f2;
      m84 = r29.f3;
     } else {
      m81 = m73;
      m82 = m74;
      m83 = m75;
      m84 = m76;
     }
     if ((u64)((u64)l3 + 0x78) != t20) {
      l3 = (u64)((u64)l3 + 0x78);
      continue;
     } else {
      m87 = m81;
      m88 = m82;
      m89 = m83;
      m90 = m84;
      break;
     }
    }
    m97 = m87;
    m98 = m88;
    m99 = m89;
    m100 = m90;
   }
   u64 v79 = (u64)(s32)At<u32>(loc38, 0x158);
   u64 v80 = At<u64>(loc8, 0x28);
   Fn_7100744B60(v80, v79, m97, m98, m99, m100);
   u64 v81 = At<u64>(loc8, 0x20);
   Floats4f r31 = Fn_7100744D68((u8*)v81 + 0x90, v79);
   u64 v82 = (u64)(s32)At<u32>(loc38, 0x158);
   f32 m204;
   f32 m205;
   f32 m206;
   f32 m207;
   if ((u32)v82 == 0) {
    m204 = r31.f0;
    m205 = r31.f1;
    m206 = r31.f2;
    m207 = r31.f3;
   } else {
    u64 v83 = At<u64>(loc38, 0x160);
    u64 t69 = (u64)(v83 + (u64)(s64)(s32)(u32)v82 * (u64)(s64)(s32)0xE0u);
    At<u64>(loc8, 0x18) = t69;
    At<void*>(loc8, 0x20) = (loc38 + 0x28);
    f32 m192;
    f32 m193;
    f32 m194;
    f32 m195;
    u64 l4 = v83;
    for (;;) {
     u64 v84 = At<u64>((void*)l4, 0x14);
     u64 v85 = At<u64>((void*)l4, 0x1C);
     At<u64>(loc38, 0xD0) = v84;
     At<u64>(loc38, 0xD8) = v85;
     u32 v86 = At<u32>((void*)l4, 0x24);
     At<u32>(loc38, 0xE0) = v86;
     u32 v87 = (u32)At<u8>((void*)l4, 0x58);
     u32 m110;
     u32 m109;
     u32 m108;
     u32 m107;
     u32 m111;
     if (v87 == 0) {
      u64 v88 = At<u64>(loc8, 0x10);  // cold
      u64 v89 = At<u64>(G_71013CB294, 0);  // cold
      u64 v90 = At<u64>(G_71013CB294, 0x8);  // cold
      At<u64>(loc38, 0xD0) = v89;  // cold
      At<u64>(loc38, 0xD8) = v90;  // cold
      u32 v91 = At<u32>(G_71013CB294, 0x10);  // cold
      At<u32>(loc38, 0xE0) = v91;  // cold
      new ((loc38 + 0x0)) Result(Fn_Maker7432D0_MakeKey(v88, (u8*)l4 + 0x28, 0x0));  // cold
      u32 v92 = At<u32>(loc38, 0x0);  // cold
      u32 v93 = At<u32>(loc38, 0x4);  // cold
      u32 v94 = At<u32>(loc38, 0x10);  // cold
      u32 v95 = At<u32>(loc38, 0x8);  // cold
      u32 v96 = At<u32>(loc38, 0xC);  // cold
      m110 = v92;  // cold
      m109 = v93;  // cold
      m108 = v94;  // cold
      m107 = v96;  // cold
      m111 = v95;  // cold
     } else {
      u32 v97 = At<u32>(G_71013CB294, 0);
      m110 = v97;
      m109 = v97;
      m108 = 0x0;
      m107 = 0x0;
      m111 = v97;
     }
     u64 v98 = At<u64>((void*)l4, 0x60);
     u64 v99 = At<u64>((void*)l4, 0x68);
     u32 v100 = At<u32>((void*)l4, 0x70);
     At<u32>(loc38, 0xC8) = v100;
     u64 v101 = At<u64>(G_71013CB294, 0);
     u64 v102 = At<u64>(G_71013CB294, 0x8);
     At<u64>(loc38, 0xB8) = v98;
     At<u64>(loc38, 0xC0) = v99;
     u32 v103 = At<u32>(G_71013CB294, 0x10);
     At<u64>(loc38, 0xA0) = v101;
     At<u64>(loc38, 0xA8) = v102;
     At<u32>(loc38, 0xB0) = v103;
     __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v104 = At<u64>(G_71013CB294, 0);
     u64 v105 = At<u64>(G_71013CB294, 0x8);
     At<u64>(loc38, 0x88) = v104;
     At<u64>(loc38, 0x90) = v105;
     u32 v106 = At<u32>(G_71013CB294, 0x10);
     At<u32>(loc38, 0x98) = v106;
     __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u32 v107 = (u32)At<u8>((void*)l4, 0xD8);
     u32 m166;
     u64 m168;
     u32 m164;
     u32 m165;
     u64 m170;
     u32 m167;
     u64 m169;
     u64 m171;
     if (v107 == 0) {
      u64 v108 = At<u64>(G_71013CB294, 0);  // cold
      u64 v109 = At<u64>(G_71013CB294, 0x8);  // cold
      At<u64>(loc38, 0xB8) = v108;  // cold
      At<u64>(loc38, 0xC0) = v109;  // cold
      u32 v110 = At<u32>(G_71013CB294, 0x10);  // cold
      At<u32>(loc38, 0xC8) = v110;  // cold
      u32 v111 = (u32)At<u8>((void*)l4, 0xA0);  // cold
      u32 m134;  // cold
      u32 m133;  // cold
      u32 m132;  // cold
      u32 m131;  // cold
      u64 m135;  // cold
      u64 m136;  // cold
      if (v111 == 0) {  // cold
       u64 v112 = At<u64>(loc8, 0x10);  // cold
       At<u32>(loc8, 0x8) = m110;  // cold
       At<u32>(loc8, 0xC) = m109;  // cold
       new ((loc38 + 0x0)) Result(Fn_7100743300(v112, (u8*)l4 + 0x90, 0x0));  // cold
       u64 v113 = At<u64>(loc38, 0x0);  // cold
       u64 v114 = (u64)Got_7101822E08;  // cold
       u32 m123;  // cold
       u32 m122;  // cold
       u64 m124;  // cold
       u64 m125;  // cold
       if (v113 != 0) {  // cold
        u32 m117;  // cold
        u32 t79 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m117 = t79;  // cold
        u32 v115 = At<u32>(loc8, 0x8);  // cold
        u32 v116 = At<u32>(loc8, 0xC);  // cold
        u32 m119;  // cold
        u32 m118;  // cold
        if ((s32)m117 <= (s32)0x0u) {  // cold
         u64 v117 = At<u64>((void*)v114, 0x0);  // cold
         u64 v118 = At<u64>((void*)v117, 0x8);  // cold
         ((void (*)(u64))v118)(v114);  // cold
         u32 v119 = At<u32>(loc8, 0x8);  // cold
         u32 v120 = At<u32>(loc8, 0xC);  // cold
         m119 = v119;  // cold
         m118 = v120;  // cold
        } else {
         m119 = v115;  // cold
         m118 = v116;  // cold
        }
        u64 v121 = At<u64>(loc38, 0x0);  // cold
        u64 v122 = At<u64>(loc38, 0x8);  // cold
        At<u64>(loc38, 0x0) = 0x0;  // cold
        At<u64>(loc38, 0x8) = v114;  // cold
        __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m123 = m119;  // cold
        m122 = m118;  // cold
        m124 = v122;  // cold
        m125 = v121;  // cold
       } else {
        u32 v123 = At<u32>(loc8, 0x8);  // cold
        u32 v124 = At<u32>(loc8, 0xC);  // cold
        m123 = v123;  // cold
        m122 = v124;  // cold
        m124 = v114;  // cold
        m125 = 0x0;  // cold
       }
       u64 v125 = At<u64>(loc38, 0x8);  // cold
       u32 m128;  // cold
       u32 t87 = __atomic_sub_fetch((u32*)((u8*)v125 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
       m128 = t87;  // cold
       u32 m130;  // cold
       u32 m129;  // cold
       if ((s32)m128 > (s32)0x0u) {  // cold
        m130 = m123;  // cold
        m129 = m122;  // cold
       } else {
        u64 v126 = At<u64>(loc38, 0x8);  // cold
        u64 v127 = At<u64>((void*)v126, 0x0);  // cold
        u64 v128 = At<u64>((void*)v127, 0x8);  // cold
        ((void (*)(u64))v128)(v126);  // cold
        u32 v129 = At<u32>(loc8, 0x8);  // cold
        u32 v130 = At<u32>(loc8, 0xC);  // cold
        m130 = v129;  // cold
        m129 = v130;  // cold
       }
       m134 = m130;  // cold
       m133 = m129;  // cold
       m132 = m108;  // cold
       m131 = m107;  // cold
       m135 = m124;  // cold
       m136 = m125;  // cold
      } else {
       u64 v131 = At<u64>((void*)l4, 0x78);  // cold
       u64 v132 = At<u64>((void*)l4, 0x80);  // cold
       At<u64>(loc38, 0xA0) = v131;  // cold
       At<u64>(loc38, 0xA8) = v132;  // cold
       u32 v133 = At<u32>((void*)l4, 0x88);  // cold
       At<u32>(loc38, 0xB0) = v133;  // cold
       m134 = m110;  // cold
       m133 = m109;  // cold
       m132 = m108;  // cold
       m131 = m107;  // cold
       m135 = v30;  // cold
       m136 = 0x0;  // cold
      }
      u32 v134 = (u32)At<u8>((void*)l4, 0xD0);  // cold
      u32 m160;  // cold
      u32 m158;  // cold
      u32 m159;  // cold
      u32 m161;  // cold
      u64 m162;  // cold
      u64 m163;  // cold
      if (v134 == 0) {  // cold
       u64 v135 = At<u64>(loc8, 0x10);  // cold
       At<u32>(loc8, 0x8) = m134;  // cold
       At<u32>(loc8, 0xC) = m133;  // cold
       At<u32>(loc8, 0x0) = m132;  // cold
       At<u32>(loc8, 0x4) = m131;  // cold
       new ((loc38 + 0x0)) Result(Fn_7100743300(v135, (u8*)l4 + 0xC0, 0x0));  // cold
       u64 v136 = At<u64>(loc38, 0x0);  // cold
       u64 v137 = (u64)Got_7101822E08;  // cold
       u32 m147;  // cold
       u32 m145;  // cold
       u32 m146;  // cold
       u32 m148;  // cold
       u64 m149;  // cold
       u64 m150;  // cold
       if (v136 != 0) {  // cold
        u32 m138;  // cold
        u32 t91 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m138 = t91;  // cold
        u32 v138 = At<u32>(loc8, 0x0);  // cold
        u32 v139 = At<u32>(loc8, 0x4);  // cold
        u32 v140 = At<u32>(loc8, 0x8);  // cold
        u32 v141 = At<u32>(loc8, 0xC);  // cold
        u32 m141;  // cold
        u32 m139;  // cold
        u32 m140;  // cold
        u32 m142;  // cold
        if ((s32)m138 <= (s32)0x0u) {  // cold
         u64 v142 = At<u64>((void*)v137, 0x0);  // cold
         u64 v143 = At<u64>((void*)v142, 0x8);  // cold
         ((void (*)(u64))v143)(v137);  // cold
         u32 v144 = At<u32>(loc8, 0x8);  // cold
         u32 v145 = At<u32>(loc8, 0xC);  // cold
         u32 v146 = At<u32>(loc8, 0x0);  // cold
         u32 v147 = At<u32>(loc8, 0x4);  // cold
         m141 = v145;  // cold
         m139 = v147;  // cold
         m140 = v146;  // cold
         m142 = v144;  // cold
        } else {
         m141 = v141;  // cold
         m139 = v139;  // cold
         m140 = v138;  // cold
         m142 = v140;  // cold
        }
        u64 v148 = At<u64>(loc38, 0x0);  // cold
        u64 v149 = At<u64>(loc38, 0x8);  // cold
        At<u64>(loc38, 0x0) = 0x0;  // cold
        At<u64>(loc38, 0x8) = v137;  // cold
        __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m147 = m141;  // cold
        m145 = m139;  // cold
        m146 = m140;  // cold
        m148 = m142;  // cold
        m149 = v149;  // cold
        m150 = v148;  // cold
       } else {
        u32 v150 = At<u32>(loc8, 0x0);  // cold
        u32 v151 = At<u32>(loc8, 0x4);  // cold
        u32 v152 = At<u32>(loc8, 0x8);  // cold
        u32 v153 = At<u32>(loc8, 0xC);  // cold
        m147 = v153;  // cold
        m145 = v151;  // cold
        m146 = v150;  // cold
        m148 = v152;  // cold
        m149 = v137;  // cold
        m150 = 0x0;  // cold
       }
       u64 v154 = At<u64>(loc38, 0x8);  // cold
       u32 m153;  // cold
       u32 t99 = __atomic_sub_fetch((u32*)((u8*)v154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
       m153 = t99;  // cold
       u32 m156;  // cold
       u32 m154;  // cold
       u32 m155;  // cold
       u32 m157;  // cold
       if ((s32)m153 > (s32)0x0u) {  // cold
        m156 = m147;  // cold
        m154 = m145;  // cold
        m155 = m146;  // cold
        m157 = m148;  // cold
       } else {
        u64 v155 = At<u64>(loc38, 0x8);  // cold
        u64 v156 = At<u64>((void*)v155, 0x0);  // cold
        u64 v157 = At<u64>((void*)v156, 0x8);  // cold
        ((void (*)(u64))v157)(v155);  // cold
        u32 v158 = At<u32>(loc8, 0x8);  // cold
        u32 v159 = At<u32>(loc8, 0xC);  // cold
        u32 v160 = At<u32>(loc8, 0x0);  // cold
        u32 v161 = At<u32>(loc8, 0x4);  // cold
        m156 = v159;  // cold
        m154 = v161;  // cold
        m155 = v160;  // cold
        m157 = v158;  // cold
       }
       m160 = m156;  // cold
       m158 = m154;  // cold
       m159 = m155;  // cold
       m161 = m157;  // cold
       m162 = m149;  // cold
       m163 = m150;  // cold
      } else {
       u64 v162 = At<u64>((void*)l4, 0xA8);  // cold
       u64 v163 = At<u64>((void*)l4, 0xB0);  // cold
       At<u64>(loc38, 0x88) = v162;  // cold
       At<u64>(loc38, 0x90) = v163;  // cold
       u32 v164 = At<u32>((void*)l4, 0xB8);  // cold
       At<u32>(loc38, 0x98) = v164;  // cold
       m160 = m133;  // cold
       m158 = m131;  // cold
       m159 = m132;  // cold
       m161 = m134;  // cold
       m162 = v30;  // cold
       m163 = 0x0;  // cold
      }
      m166 = m160;  // cold
      m168 = m135;  // cold
      m164 = m158;  // cold
      m165 = m159;  // cold
      m170 = m136;  // cold
      m167 = m161;  // cold
      m169 = m162;  // cold
      m171 = m163;  // cold
     } else {
      m166 = m109;
      m168 = v30;
      m164 = m107;
      m165 = m108;
      m170 = 0x0;
      m167 = m110;
      m169 = v30;
      m171 = 0x0;
     }
     u64 v165 = At<u64>(loc38, 0xD0);
     u64 v166 = At<u64>(loc38, 0xD8);
     At<u32>(loc38, 0x18) = m166;
     At<u32>(loc38, 0x1C) = m111;
     u64 v167 = At<u64>(loc8, 0x20);
     At<u32>(loc38, 0x20) = m164;
     At<u32>(loc38, 0x24) = m165;
     At<u64>(loc38, 0x50) = m170;
     At<u64>(loc38, 0x58) = m168;
     At<u64>(loc38, 0x0) = v165;
     At<u64>(loc38, 0x8) = v166;
     u32 v168 = At<u32>(loc38, 0xE0);
     At<u32>(loc38, 0x10) = v168;
     At<u32>(loc38, 0x14) = m167;
     u64 v169 = At<u64>(loc38, 0xB8);
     u64 v170 = At<u64>(loc38, 0xC0);
     At<u64>((void*)v167, 0x0) = v169;
     At<u64>((void*)v167, 0x8) = v170;
     u32 v171 = At<u32>(loc38, 0xC8);
     At<u32>((void*)v167, 0x10) = v171;
     u32 v172 = At<u32>(loc38, 0xB0);
     At<u32>(loc38, 0x4C) = v172;
     u64 v173 = At<u64>(loc38, 0xA0);
     u64 v174 = At<u64>(loc38, 0xA8);
     At<u64>(loc38, 0x3C) = v173;
     At<u64>(loc38, 0x44) = v174;
     __atomic_add_fetch((u32*)((u8*)m168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v175 = At<u64>(loc38, 0x88);
     u64 v176 = At<u64>(loc38, 0x90);
     At<u64>(loc38, 0x78) = m171;
     At<u64>(loc38, 0x80) = m169;
     At<u64>(loc38, 0x60) = v175;
     At<u64>(loc38, 0x68) = v176;
     u32 v177 = At<u32>(loc38, 0x98);
     At<u32>(loc38, 0x70) = v177;
     __atomic_add_fetch((u32*)((u8*)m169 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v178 = At<u64>((void*)l4, 0x0);
     u64 v179 = At<u64>((void*)l4, 0x8);
     u64 v180 = At<u64>(loc8, 0x28);
     At<u64>(loc38, 0x1D8) = v178;
     At<u64>(loc38, 0x1E0) = v179;
     u32 v181 = At<u32>((void*)l4, 0x10);
     At<u32>(loc38, 0x1E8) = v181;
     Fn_Get743734(v180, (loc38 + 0x1D8), (loc38 + 0x0));
     Floats4f r40 = Fn_71007435E0((loc38 + 0x0));
     u32 m176;
     u32 t111 = __atomic_sub_fetch((u32*)((u8*)m169 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m176 = t111;
     f32 m178;
     f32 m179;
     f32 m180;
     f32 m181;
     if ((s32)m176 <= (s32)0x0u) {
      u64 v182 = At<u64>((void*)m169, 0x0);
      u64 v183 = At<u64>((void*)v182, 0x8);
      Floats4f r41 = ((Floats4f (*)(u64))v183)(m169);
      m178 = r41.f0;
      m179 = r41.f1;
      m180 = r41.f2;
      m181 = r41.f3;
     } else {
      m178 = r40.f0;
      m179 = r40.f1;
      m180 = r40.f2;
      m181 = r40.f3;
     }
     u32 m184;
     u32 t115 = __atomic_sub_fetch((u32*)((u8*)m168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m184 = t115;
     f32 m186;
     f32 m187;
     f32 m188;
     f32 m189;
     if ((s32)m184 <= (s32)0x0u) {
      u64 v184 = At<u64>((void*)m168, 0x0);
      u64 v185 = At<u64>((void*)v184, 0x8);
      Floats4f r42 = ((Floats4f (*)(u64))v185)(m168);
      m186 = r42.f0;
      m187 = r42.f1;
      m188 = r42.f2;
      m189 = r42.f3;
     } else {
      m186 = m178;
      m187 = m179;
      m188 = m180;
      m189 = m181;
     }
     u64 v186 = At<u64>(loc8, 0x18);
     if ((u64)((u64)l4 + 0xE0) != v186) {
      l4 = (u64)((u64)l4 + 0xE0);
      continue;
     } else {
      m192 = m186;
      m193 = m187;
      m194 = m188;
      m195 = m189;
      break;
     }
    }
    m204 = m192;
    m205 = m193;
    m206 = m194;
    m207 = m195;
   }
   Fn_7100744610((loc38 + 0xE8), m204, m205, m206, m207);
   Fn_CInputStream_D2Ev((loc38 + 0x180));
   u32 v187 = (u32)At<u8>(loc38, 0x1D0);
   if (!(v187 == 0)) {
    Fn_7100019F00((loc38 + 0x1C0));
   }
  }
 }
}
