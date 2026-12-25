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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE6D4[] __asm__("g_71013CE6D4");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101788470[] __asm__("g_7101788470");
extern u8 G_71017896D0[] __asm__("g_71017896D0");
extern u8 G_7101789858[] __asm__("g_7101789858");
extern u8 G_71017899E0[] __asm__("g_71017899E0");
extern u8 G_710178C558[] __asm__("g_710178C558");
extern u8 G_710178C6E8[] __asm__("g_710178C6E8");
extern u8 G_710178C870[] __asm__("g_710178C870");
extern u8 G_710178CB80[] __asm__("g_710178CB80");
extern u8 G_710178E5A8[] __asm__("g_710178E5A8");
extern u8 G_710178E8B8[] __asm__("g_710178E8B8");
extern u8 G_710179FFE0[] __asm__("g_710179FFE0");
extern u8 G_71017A0168[] __asm__("g_71017A0168");
extern u8 G_71017A02F0[] __asm__("g_71017A02F0");
extern u8 G_71017A0478[] __asm__("g_71017A0478");
extern u8 G_71017A0C30[] __asm__("g_71017A0C30");
extern u8 G_71017A1250[] __asm__("g_71017A1250");
extern u8 G_71017A13D8[] __asm__("g_71017A13D8");
extern u8 G_71017A1560[] __asm__("g_71017A1560");
extern u8 G_71017A16E8[] __asm__("g_71017A16E8");
extern u8 G_71017A1870[] __asm__("g_71017A1870");
extern u8 G_71017A1B80[] __asm__("g_71017A1B80");
extern u8 G_71017A1D08[] __asm__("g_71017A1D08");
extern u8 G_71017A1E90[] __asm__("g_71017A1E90");
extern u8 G_71017A2018[] __asm__("g_71017A2018");
extern u8 G_71017A21A0[] __asm__("g_71017A21A0");
extern u8 G_71017A2328[] __asm__("g_71017A2328");
extern u8 G_71017A24B0[] __asm__("g_71017A24B0");
extern u8 G_71017A2638[] __asm__("g_71017A2638");
extern u8 G_71017A2948[] __asm__("g_71017A2948");
extern u8 G_71017A2AD0[] __asm__("g_71017A2AD0");
extern u8 G_71017A2C58[] __asm__("g_71017A2C58");
extern u8 G_71017A2DE0[] __asm__("g_71017A2DE0");
extern u8 G_71017A3278[] __asm__("g_71017A3278");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u32 G_71018514C4 __asm__("g_71018514C4");
extern u32 G_710185188C __asm__("g_710185188C");
extern u32 G_71018518B4 __asm__("g_71018518B4");
extern u32 G_7101851934 __asm__("g_7101851934");
extern u32 G_710185195C __asm__("g_710185195C");
extern u32 G_7101851984 __asm__("g_7101851984");
extern u32 G_71018519AC __asm__("g_71018519AC");
extern u32 G_7101851C2C __asm__("g_7101851C2C");
extern u32 G_7101851C3C __asm__("g_7101851C3C");
extern u32 G_7101851C44 __asm__("g_7101851C44");
extern u32 G_7101851C4C __asm__("g_7101851C4C");
extern u32 G_7101851C54 __asm__("g_7101851C54");
extern u32 G_7101851C5C __asm__("g_7101851C5C");
extern u32 G_7101851C64 __asm__("g_7101851C64");
extern u32 G_7101851C6C __asm__("g_7101851C6C");
extern u32 G_7101851C74 __asm__("g_7101851C74");
extern u32 G_7101851C7C __asm__("g_7101851C7C");
extern u32 G_7101851C84 __asm__("g_7101851C84");
extern u32 G_7101851C8C __asm__("g_7101851C8C");
extern u32 G_7101851C94 __asm__("g_7101851C94");
extern u32 G_7101851C9C __asm__("g_7101851C9C");
extern u32 G_7101851CE4 __asm__("g_7101851CE4");
extern u32 G_7101851CEC __asm__("g_7101851CEC");
extern u32 G_7101851CF4 __asm__("g_7101851CF4");
extern u32 G_7101851D0C __asm__("g_7101851D0C");
extern u32 G_7101851D14 __asm__("g_7101851D14");
extern u32 G_7101851D1C __asm__("g_7101851D1C");
extern u32 G_7101851F34 __asm__("g_7101851F34");
extern u32 G_71018520AC __asm__("g_71018520AC");
extern u32 G_71018520B4 __asm__("g_71018520B4");
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_71000A6308(u64) __asm__("Fn_71000A6308");
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_7100365AC4(u64, void*, u64, u64) __asm__("Fn_7100365AC4");
u64 Fn_7100394954(void*, void*) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, void*, f32) __asm__("Fn_71003986D8");
void Fn_710039DAA8(void*, u64, u64, u64) __asm__("Fn_710039DAA8");
u64 Fn_71003A02D8(void*) __asm__("Fn_71003A02D8");
void Fn_71003A0F38(void*, u64, u64, u64) __asm__("Fn_71003A0F38");
u64 Fn_71003A32E0(void*, void*) __asm__("Fn_71003A32E0");
u64 Fn_710042C1F4(void*, void*) __asm__("Fn_710042C1F4");
u64 Fn_710042C27C(void*, void*, void*, f32) __asm__("Fn_710042C27C");
u64 Fn_710042F26C(void*, u64, u64, u64) __asm__("Fn_710042F26C");
u64 Fn_71004B4440(void*, void*, u64) __asm__("Fn_71004B4440");
u64 Fn_71004B67A8(void*, void*) __asm__("Fn_71004B67A8");
Floats4f Fn_71004B6B00(void*, void*, void*) __asm__("Fn_71004B6B00");
u64 Fn_71004B6B4C(void*, void*, f32) __asm__("Fn_71004B6B4C");
void Fn_71004B6E24(u64, u64, void*) __asm__("Fn_71004B6E24");
void Fn_71004B6E5C(u64, u64, void*) __asm__("Fn_71004B6E5C");
void Fn_71004B6EC8(u64, void*) __asm__("Fn_71004B6EC8");
u64 Fn_71004B7070(u64, u64, void*) __asm__("Fn_71004B7070");
u64 Fn_71004B7560(u64, u64, void*) __asm__("Fn_71004B7560");
u64 Fn_71004B75C0(u64, u64, void*) __asm__("Fn_71004B75C0");
u64 Fn_71004B7838(void*, void*) __asm__("Fn_71004B7838");
u64 Fn_71004B78F0(void*, void*) __asm__("Fn_71004B78F0");
u64 Fn_71004B7A00(void*, u64, void*, u64) __asm__("Fn_71004B7A00");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
u64 Fn_7100588600(void*, u64) __asm__("Fn_7100588600");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
u64 Fn_71007D0964(void*, void*) __asm__("Fn_71007D0964");
Floats4f Fn_7100D5AC94(void*, void*) __asm__("Fn_7100D5AC94");
void Fn_7100E0DD38(u64, void*, void*, u64, u64, f32, f32, f32) __asm__("Fn_7100E0DD38");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init39D964(void*, u64) __asm__("_Z10Init39D964P9Obj39D964m");
u64 Fn_Init3A1C88(u64, void*, void*, u32) __asm__("_Z10Init3A1C88P9Obj3A1C88mPhj");
Result Fn_Init42F048(void*) __asm__("_Z10Init42F048P9Obj42F048");
Result Fn_Init42F3AC(void*, void*, void*, u32) __asm__("_Z10Init42F3ACP9Obj42F3ACPhS1_j");
u64 Fn_LazyObjectOwner_Get(void*, s32, u64) __asm__("_ZN15LazyObjectOwner3GetEim");
void Fn_ReadRecord39D488(void*, void*) __asm__("_Z16ReadRecord39D488P12Record39D488R12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4B4440 {
 u8 mPad0[0x57];
 u8 mUnk57;  // 0x57
 u8 mPad58[0xB0];
 u64 mUnk108;  // 0x108
 u32 mUnk110;  // 0x110
};

u64 Fn_71004B4440(Obj4B4440* self, u8* a1, u64 a2) __asm__("Fn_71004B4440");

// 0x71004B4440
u64 Fn_71004B4440(Obj4B4440* self, u8* a1, u64 a2) {
 alignas(4) u8 locC[0x4];
 alignas(16) u8 loc10[0x10];
 alignas(16) u8 loc20[0x50];
 u32 v0 = (u32)At<u8>(a1, 0x29);
 At<u32>(loc20, 0x20) = 0x0;
 u32 m18;
 u64 m8;
 if (v0 == 0) {
  u64 r0 = Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
  u32 v1 = At<u32>(loc20, 0x20);
  m18 = v1;
  m8 = r0;
 } else {
  u64 v2 = At<u64>(a1, 0x20);
  u64 v3 = At<u64>(a1, 0x8);
  u64 t0 = (u64)((u8*)v2) + v3;
  u32 v4 = At<u32>((void*)t0, 0x0);
  At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
  u64 v5 = At<u64>(a1, 0x30);
  At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
  m18 = v4;
  m8 = (u64)(u64)self;
 }
 u32 v6 = At<u32>(a1, 0x38);
 u32 t2 = (u32)(m18);
 if (!((v6 != 0x0u)))  // cold
     t2 = (u32)((u32)((u32)__builtin_bswap32(m18)));  // cold
 At<u32>(locC, 0x0) = t2;
 u64 m1650;
 u64 m1582;
 if (t2 != 0x434E5354u) {
  u64 m1408;
  if ((s32)t2 <= (s32)0x4D44414Eu) {
   u64 m673;
   void* m677;
   u64 m700;
   u64 m649;
   if ((s32)t2 <= (s32)0x47524143u) {
    u64 m322;
    u64 m321;
    void* m326;
    u64 m349;
    u64 m307;
    if ((s32)t2 > (s32)0x43464444u) {
     u64 m179;
     if ((s32)t2 > (s32)0x43535541u) {
      u64 m84;
      u64 m55;
      if ((s32)t2 > (s32)0x44505642u) {
       if (!(t2 != 0x46414445u)) {
        u64 r3 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
        u64 r4 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
        u64 r5 = Fn_71003986D8(self, a1, JUNK_S(0));
        u64 r6 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
        At<u64>((void*)r6, 0x10) = 0x0;
        At<void*>((void*)r6, 0x0) = G_7101788160;
        At<u32>((void*)r6, 0x8) = 0x1040005;
        u32 v9 = G_7101851CE4;
        u32 t3 = (u32)(v9 + 0x1u);
        G_7101851CE4 = t3;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>((void*)r6, 0x18) = r3;
        At<u64>((void*)r6, 0x20) = r4;
        m322 = r6;
        m321 = r5;
        m326 = G_71017A2018;
        goto tail3;
       }
       if (!(t2 != 0x44505643u)) {
        goto tail5;
       }
       u64 m31;
       if (t2 != 0x45585443u) {
        m31 = 0x0;
       } else {
        u64 r1 = Fn_LazyObjectOwner_Get(self, 0x0, 0xFFFF);
        At<u32>(loc20, 0x20) = 0x40A05000;
        u64 v7 = At<u64>((void*)r1, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x30);
        u64 r2 = ((u64 (*)(u64, void*))v8)(r1, (loc20 + 0x20));
        m31 = r2;
       }
       m55 = m31;
      } else {
       if (!(t2 != 0x43535542u)) {
        u64 r7 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
        u64 r8 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
        u64 r9 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
        At<u64>((void*)r9, 0x10) = 0x0;
        At<void*>((void*)r9, 0x0) = G_7101788160;
        At<u32>((void*)r9, 0x8) = 0xF70005;
        u32 v10 = G_7101851C7C;
        u32 t8 = (u32)(v10 + 0x1u);
        G_7101851C7C = t8;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>((void*)r9, 0x18) = r7;
        At<u64>((void*)r9, 0x20) = r8;
        m673 = r9;
        m677 = G_71017A16E8;
        goto tail2;
       }
       if (t2 == 0x44455643u) {
        goto tail5;
       }
       m55 = 0x0;
      }
      m84 = m55;
      goto tail8;
      tail5:;
      {
       Fn_7100144F8C((loc20 + 0x20), a1);
       Floats4f r11 = Fn_71004B6B00(self, a1, G_71013CE6D4);
       if (t2 != 0x44505643u) {
        u64 r12 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
        At<u64>((void*)r12, 0x10) = 0x0;
        At<void*>((void*)r12, 0x0) = G_7101788160;
        At<u32>((void*)r12, 0x8) = 0x980005;
        u32 v11 = G_7101851984;
        u32 t13 = (u32)(v11 + 0x1u);
        G_7101851984 = t13;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<f32>((void*)r12, 0x28) = r11.f0;
        At<f32>((void*)r12, 0x2C) = r11.f1;
        At<void*>((void*)r12, 0x0) = G_7101788470;
        u64 v12 = At<u64>(loc20, 0x20);
        u64 v13 = At<u64>(loc20, 0x28);
        At<f32>((void*)r12, 0x30) = r11.f2;
        At<f32>((void*)r12, 0x34) = r11.f3;
        At<u64>((void*)r12, 0x18) = v12;
        At<u64>((void*)r12, 0x20) = v13;
        m673 = r12;
        m677 = G_71017896D0;
        goto tail2;
       }
       u64 r13 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
       At<u64>((void*)r13, 0x10) = 0x0;
       At<void*>((void*)r13, 0x0) = G_7101788160;
       At<u32>((void*)r13, 0x8) = 0x8E0025;
       u32 v14 = G_7101851934;
       u32 t18 = (u32)(v14 + 0x1u);
       G_7101851934 = t18;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<f32>((void*)r13, 0x40) = r11.f0;
       At<f32>((void*)r13, 0x44) = r11.f1;
       At<u32>((void*)r13, 0x18) = 0x40BFF800;
       At<u16>((void*)r13, 0x1C) = 0xFFFF;
       At<void*>((void*)r13, 0x0) = G_71017A1B80;
       At<f32>((void*)r13, 0x48) = r11.f2;
       At<f32>((void*)r13, 0x4C) = r11.f3;
       u64 v15 = At<u64>(loc20, 0x20);
       u64 v16 = At<u64>(loc20, 0x28);
       At<u64>((void*)r13, 0x20) = 0x0;
       At<u64>((void*)r13, 0x28) = 0x0;
       At<u64>((void*)r13, 0x30) = 0x0;
       At<u64>((void*)r13, 0x38) = 0x0;
       Fn_71003A0F38(self, r13, v15, v16);
       m84 = r13;
      }
      tail8:;
      m179 = m84;
     } else {
      u64 m150;
      if ((s32)t2 <= (s32)0x4353434Bu) {
       if (!(t2 != 0x43464445u)) {
        u64 r22 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
        u64 r23 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
        u64 r24 = Fn_71003986D8(self, a1, JUNK_S(0));
        u64 r25 = Fn_71003986D8(self, a1, JUNK_S(0));
        u64 r26 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
        At<u64>((void*)r26, 0x10) = 0x0;
        At<void*>((void*)r26, 0x0) = G_7101788160;
        At<u32>((void*)r26, 0x8) = 0x1050005;
        u32 v20 = G_7101851CEC;
        u32 t35 = (u32)(v20 + 0x1u);
        G_7101851CEC = t35;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>((void*)r26, 0x18) = r22;
        At<u64>((void*)r26, 0x20) = r23;
        At<u64>((void*)r26, 0x28) = r24;
        At<u64>((void*)r26, 0x30) = r25;
        m673 = r26;
        m677 = G_71017A2328;
        goto tail2;
       }
       u64 m117;
       if (t2 == 0x4346444Cu) {
        At<u64>(loc20, 0x20) = 0x3F8000003F800000;
        At<u64>(loc20, 0x28) = 0x3F80000000000000;
        Floats4f r15 = Fn_71004B6B00(self, a1, (loc20 + 0x20));
        Floats4f r16 = Fn_71004B6B00(self, a1, (loc20 + 0x20));
        u32 v17 = self->mUnk110;
        u32 t23 = (u32)((v17 == 0x2u) ? 1 : 0);
        u32 t24 = (u32)((v17 == 0x4u) ? 0x2u : t23);
        u64 r17 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<u64>((void*)r17, 0x10) = 0x0;
        At<void*>((void*)r17, 0x0) = G_7101788160;
        At<u32>((void*)r17, 0x8) = 0x1060005;
        u32 v18 = G_7101851CF4;
        u32 t25 = (u32)(v18 + 0x1u);
        G_7101851CF4 = t25;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<u8>((void*)r17, 0x18) = (u8)t24;
        At<void*>((void*)r17, 0x0) = G_71017A21A0;
        At<f32>((void*)r17, 0x1C) = r15.f0;
        At<f32>((void*)r17, 0x20) = r15.f1;
        At<f32>((void*)r17, 0x24) = r15.f2;
        At<f32>((void*)r17, 0x28) = r15.f3;
        At<f32>((void*)r17, 0x2C) = r16.f0;
        At<f32>((void*)r17, 0x30) = r16.f1;
        At<f32>((void*)r17, 0x34) = r16.f2;
        At<f32>((void*)r17, 0x38) = r16.f3;
        m117 = r17;
       } else {
        if (!(t2 != 0x4348414Eu)) {
         u64 r18 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
         u64 r19 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
         u64 r20 = Fn_710042C1F4(self, a1);
         u64 r21 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
         At<u64>((void*)r21, 0x10) = 0x0;
         At<void*>((void*)r21, 0x0) = G_7101788160;
         At<u32>((void*)r21, 0x8) = 0xFB0005;
         u32 v19 = G_7101851C9C;
         u32 t30 = (u32)(v19 + 0x1u);
         G_7101851C9C = t30;
         __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
         At<u64>((void*)r21, 0x18) = r18;
         At<u64>((void*)r21, 0x20) = r19;
         m322 = r21;
         m321 = r20;
         m326 = G_71017A2638;
         goto tail3;
        }
        m117 = 0x0;
       }
       m150 = m117;
      } else {
       if (!(t2 != 0x4353434Cu)) {
        u64 r27 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
        u64 r28 = Fn_71003986D8(self, a1, JUNK_S(0));
        u64 r29 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
        At<u64>((void*)r29, 0x10) = 0x0;
        At<void*>((void*)r29, 0x0) = G_7101788160;
        At<u32>((void*)r29, 0x8) = 0xF50005;
        u32 v21 = G_7101851C6C;
        u32 t40 = (u32)(v21 + 0x1u);
        G_7101851C6C = t40;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>((void*)r29, 0x18) = r27;
        At<u64>((void*)r29, 0x20) = r28;
        m673 = r29;
        m677 = G_71017A2DE0;
        goto tail2;
       }
       m150 = 0x0;
      }
      m179 = m150;
     }
     m307 = m179;
    } else {
     u64 m275;
     if (t2 != 0x424C4E44u) {
      if (!(t2 != 0x43414444u)) {
       u64 r35 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
       u64 r36 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
       u64 r37 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
       At<u64>((void*)r37, 0x10) = 0x0;
       At<void*>((void*)r37, 0x0) = G_7101788160;
       At<u32>((void*)r37, 0x8) = 0xF60005;
       u32 v24 = G_7101851C74;
       u32 t49 = (u32)(v24 + 0x1u);
       G_7101851C74 = t49;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<u64>((void*)r37, 0x18) = r35;
       At<u64>((void*)r37, 0x20) = r36;
       m673 = r37;
       m677 = G_71017A1560;
       goto tail2;
      }
      u64 m226;
      if (t2 != 0x41455854u) {
       m226 = 0x0;
      } else {
       new ((loc20 + 0x20)) Result(Fn_Init42F048(a1));
       u64 r31 = Fn_71003A32E0(self, (loc20 + 0x20));
       At<u32>(loc20, 0x10) = (u32)r31;
       u64 m191;
       if ((((u32)r31 >> 30) & 1) != 0) {
        u64 r32 = Fn_71007D0964(self, (loc20 + 0x10));
        m191 = r32;
       } else {
        u64 r33 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
        m191 = r33;
       }
       u64 v22 = At<u64>(loc20, 0x28);
       if (!(v22 == 0)) {
        u32 m195;
        u32 t45 = __atomic_fetch_sub((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m195 = (u32)(t45 != 0x1u);
        if (!(m195 != 0)) {
         u64 v23 = At<u64>(loc20, 0x28);
         Fn_Free(v23);
        }
       }
       m226 = m191;
      }
      m275 = m226;
     } else {
      u32 v25 = (u32)At<u8>(a1, 0x29);
      At<u8>(loc20, 0x20) = 0x0;
      u32 m248;
      if (v25 == 0) {
       Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x1, 0x0);
       u32 v26 = (u32)At<u8>(loc20, 0x20);
       m248 = v26;
      } else {
       u64 v27 = At<u64>(a1, 0x20);
       u64 v28 = At<u64>(a1, 0x8);
       u64 t54 = (u64)((u8*)v27) + v28;
       u32 v29 = (u32)At<u8>((void*)t54, 0x0);
       At<void*>(a1, 0x8) = (u8*)v28 + 0x1;
       u64 v30 = At<u64>(a1, 0x30);
       At<void*>(a1, 0x30) = (u8*)v30 + 0x1;
       m248 = v29;
      }
      u64 r39 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
      u64 r40 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
      u64 r41 = Fn_71003986D8(self, a1, JUNK_S(0));
      At<u64>(loc20, 0x20) = r41;
      if (!(m248 != 0)) {
       u64 r45 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
       At<u64>((void*)r45, 0x10) = 0x0;
       At<void*>((void*)r45, 0x0) = G_7101788160;
       At<u32>((void*)r45, 0x8) = 0x10B0005;
       u32 v31 = G_7101851D1C;
       u32 t56 = (u32)(v31 + 0x1u);
       G_7101851D1C = t56;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<u64>((void*)r45, 0x18) = r39;
       At<u64>((void*)r45, 0x20) = r40;
       m322 = r45;
       m321 = r41;
       m326 = G_71017A0C30;
       goto tail3;
      }
      u32 t55 = (u32)(s8)m248;
      u64 m256;
      u64 m260;
      if (t55 != 0x3u) {
       if (t55 == 0x1u) {
        u64 r42 = Fn_71004B7560(r39, r40, (loc20 + 0x20));
        m256 = r42;
        goto tail11;
       } else {
        if (t55 != 0x2u) {
         goto tail0;
        } else {
         u64 r43 = Fn_71004B75C0(r39, r40, (loc20 + 0x20));
         m256 = r43;
         goto tail11;
        }
       }
      } else {
       u64 r44 = Fn_71004B7070(r39, r40, (loc20 + 0x20));
       m256 = r44;
       goto tail11;
      }
      tail11:;
      {
       m260 = m256;
      }
      m275 = m260;
     }
     m307 = m275;
    }
    m349 = m307;
    goto tail14;
    tail3:;
    {
     At<u64>((void*)m322, 0x28) = m321;
     m673 = m322;
     m677 = m326;
     goto tail2;
    }
    tail14:;
    m649 = m349;
   } else {
    u64 m595;
    u64 m617;
    u64 m581;
    if ((s32)t2 > (s32)0x4752414Fu) {
     u64 m555;
     if ((s32)t2 > (s32)0x49535753u) {
      u64 m527;
      u64 m500;
      if ((s32)t2 <= (s32)0x4B45594Fu) {
       u64 m430;
       u64 m404;
       if ((s32)t2 <= (s32)0x4B455752u) {
        if (t2 == 0x49535754u) {
         u64 r46 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
         u64 r47 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
         u64 r48 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
         At<u64>((void*)r48, 0x10) = 0x0;
         At<void*>((void*)r48, 0x0) = G_7101788160;
         At<u32>((void*)r48, 0x8) = 0x17E0005;
         u32 v32 = G_71018520B4;
         u32 t61 = (u32)(v32 + 0x1u);
         G_71018520B4 = t61;
         __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
         At<void*>((void*)r48, 0x0) = G_710178C6E8;
         At<u64>((void*)r48, 0x18) = r46;
         At<u64>((void*)r48, 0x20) = r47;
         u32 v33 = self->mUnk110;
         u32 t66 = (u32)(((u32)(v33 + 0x1u) == 0) ? 0x0u : v33);
         u64 r49 = Fn_7100365AC4(r48, self, (u64)t66, 0xFFFF);
         m595 = r49;
         goto tail15;
        }
        if (t2 == 0x4B45454Eu) {
         u64 r50 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
         Fn_71004B6E5C(r50, 0xFF, a1);
         m673 = r50;
         m677 = G_710178C558;
         goto tail2;
        }
        if (!(t2 != 0x4B455350u)) {
         goto tail18;
        }
        m404 = 0x0;
       } else {
        if (!(t2 != 0x4B455753u)) {
         goto tail17;
        }
        if (t2 == 0x4B455945u) {
         goto tail18;
        }
        u64 m379;
        if (t2 != 0x4B455946u) {
         m379 = 0x0;
        } else {
         u64 r52 = Fn_71005523C4(a1);
         Fn_71005523C4(a1);
         u64 r54 = Fn_CInputStream_ReadBool(a1);
         Fn_CInputStream_ReadBool(a1);
         u64 r56 = Fn_71005523C4(a1);
         f32 r57 = Fn_7100595648(a1);
         f32 r58 = Fn_7100595648(a1);
         f32 r59 = Fn_7100595648(a1);
         u32 t67 = (u32)((u32)r52 & 0xFFu);
         if (t67 != 0x2u) {
          u64 r60 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
          At<u64>((void*)r60, 0x10) = 0x0;
          At<void*>((void*)r60, 0x0) = G_7101788160;
          At<u32>((void*)r60, 0x8) = 0x5;
          u32 v34 = G_71018514C4;
          u32 t68 = (u32)(v34 + 0x1u);
          G_71018514C4 = t68;
          __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
          m673 = r60;
          m677 = G_710178E5A8;
          goto tail2;
         }
         u64 r61 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
         u32 t73 = (u32)((u32)r54 & 0x1u);
         Fn_7100E0DD38(r61, self, a1, (u64)t73, (u64)(u32)r56, r57, r58, r59);
         m379 = r61;
        }
        m404 = m379;
       }
       m430 = m404;
       goto tail20;
       tail18:;
       {
        if (t2 == 0x4B455945u) {
         u64 r63 = Fn_71004B7838(self, a1);
         m595 = r63;
         goto tail15;
        }
        Fn_ReadRecord39D488((loc20 + 0x20), a1);
        u64 r65 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
        u32 v35 = (u32)At<u8>(loc20, 0x20);
        Fn_71004B6E24(r65, (u64)v35, a1);
        m430 = r65;
       }
       tail20:;
       m500 = m430;
      } else {
       u64 m477;
       if ((s32)t2 > (s32)0x4B50494Du) {
        if ((s32)t2 > (s32)0x4B59454Du) {
         if (t2 == 0x4B59454Eu) {
          u64 r67 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
          Fn_71004B6E5C(r67, 0xFF, a1);
          m673 = r67;
          m677 = G_710178C558;
          goto tail2;
         }
         if (t2 == 0x4B595753u) {
          goto tail17;
         }
         if (!(t2 != 0x4D424654u)) {
          u64 r69 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
          u64 r70 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
          At<u64>((void*)r70, 0x10) = 0x0;
          At<void*>((void*)r70, 0x0) = G_7101788160;
          At<u32>((void*)r70, 0x8) = 0x17D0005;
          u32 v36 = G_71018520AC;
          u32 t74 = (u32)(v36 + 0x1u);
          G_71018520AC = t74;
          __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
          At<u64>((void*)r70, 0x18) = r69;
          m673 = r70;
          m677 = G_710178CB80;
          goto tail2;
         }
        } else {
         if (!(t2 != 0x4B50494Eu)) {
          u64 r71 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
          u64 r72 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
          At<u64>((void*)r72, 0x10) = 0x0;
          At<void*>((void*)r72, 0x0) = G_7101788160;
          At<u32>((void*)r72, 0x8) = 0xFA0005;
          u32 v37 = G_7101851C94;
          u32 t79 = (u32)(v37 + 0x1u);
          G_7101851C94 = t79;
          __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
          At<u64>((void*)r72, 0x18) = r71;
          m673 = r72;
          m677 = G_71017A24B0;
          goto tail2;
         }
        }
        m477 = 0x0;
       } else {
        u64 m457;
        if (t2 != 0x4B455950u) {
         m457 = 0x0;
        } else {
         if (t2 == 0x4B455945u) {
          u64 r73 = Fn_71004B7838(self, a1);
          m595 = r73;
          goto tail15;
         }
         Fn_ReadRecord39D488((loc20 + 0x20), a1);
         u64 r75 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
         u32 v38 = (u32)At<u8>(loc20, 0x20);
         Fn_71004B6E24(r75, (u64)v38, a1);
         m457 = r75;
        }
        m477 = m457;
       }
       m500 = m477;
      }
      m527 = m500;
      goto tail21;
      tail17:;
      {
       u64 r77 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
       Fn_71004B6EC8(r77, a1);
       self->mUnk57 = 0x1;
       m527 = r77;
      }
      tail21:;
      m555 = m527;
     } else {
      if (!(t2 != 0x47524150u)) {
       u64 r82 = Fn_71004B6B4C(self, a1, JUNK_S(0));
       m595 = r82;
       goto tail15;
      }
      if (t2 == 0x49455850u) {
       u64 r79 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
       u64 r80 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
       At<u64>((void*)r80, 0x10) = 0x0;
       At<void*>((void*)r80, 0x0) = G_7101788160;
       At<u32>((void*)r80, 0x8) = 0x10A0005;
       u32 v39 = G_7101851D14;
       u32 t84 = (u32)(v39 + 0x1u);
       G_7101851D14 = t84;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<u64>((void*)r80, 0x18) = r79;
       m673 = r80;
       m677 = G_71017A3278;
       goto tail2;
      }
      if (!(t2 != 0x494E4352u)) {
       u64 r81 = Fn_71004B78F0(self, a1);
       m595 = r81;
       goto tail15;
      }
      m555 = 0x0;
     }
     m581 = m555;
    } else {
     if (!(t2 != 0x47524144u)) {
      u64 r83 = Fn_71004B67A8(self, a1);
      m595 = r83;
      goto tail15;
     }
     m581 = 0x0;
    }
    m617 = m581;
    goto tail23;
    tail15:;
    {
     m617 = m595;
    }
    tail23:;
    m649 = m617;
   }
   m700 = m649;
   goto tail24;
   tail2:;
   {
    At<void*>((void*)m673, 0x0) = m677;
    m700 = m673;
   }
   tail24:;
   m1408 = m700;
  } else {
   u64 m1350;
   void* m1354;
   u64 m1373;
   u64 m1328;
   if ((s32)t2 > (s32)0x4E455853u) {
    u64 m1248;
    u64 m1247;
    void* m1250;
    u32 m1249;
    u64 m1269;
    u64 m1230;
    if ((s32)t2 > (s32)0x56415242u) {
     u64 m738;
     if (t2 != 0x56415243u) {
      if (!(t2 != 0x56525443u)) {
       u64 r87 = Fn_7100394954(self, a1);
       u64 r88 = Fn_71003986D8(self, a1, JUNK_S(0));
       u64 r89 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
       At<u64>((void*)r89, 0x10) = 0x0;
       At<void*>((void*)r89, 0x0) = G_7101788160;
       At<u32>((void*)r89, 0x8) = 0xF30005;
       u32 v41 = G_7101851C5C;
       u32 t94 = (u32)(v41 + 0x1u);
       G_7101851C5C = t94;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<u64>((void*)r89, 0x18) = r87;
       At<u64>((void*)r89, 0x20) = r88;
       m1350 = r89;
       m1354 = G_71017A2AD0;
       goto tail25;
      }
      if (!(t2 != 0x56455854u)) {
       u64 r84 = Fn_Init3A1C88(m8, self, a1, 0x0);
       u64 r85 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
       u64 r86 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
       At<u64>((void*)r86, 0x10) = 0x0;
       At<void*>((void*)r86, 0x0) = G_7101788160;
       At<u32>((void*)r86, 0x8) = 0x790005;
       u32 v40 = G_710185188C;
       u32 t89 = (u32)(v40 + 0x1u);
       G_710185188C = t89;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       m1248 = r86;
       m1247 = r85;
       m1250 = G_71017A1D08;
       m1249 = (u32)r84;
       goto tail26;
      }
      m738 = 0x0;
     } else {
      Fn_7100144F8C((loc20 + 0x20), a1);
      u64 v42 = self->mUnk108;
      if (v42 == 0) {
       goto tail0;
      }
      u32 v43 = At<u32>((void*)v42, 0x0);
      if ((s32)v43 < (s32)0x1u) {
       goto tail0;
      }
      u64 v44 = At<u64>((void*)v42, 0x18);
      u64 v45 = At<u64>((void*)v42, 0x8);
      u64 v46 = At<u64>(loc20, 0x20);
      u64 m724;
      u64 l0 = 0x0;
      u64 l1 = (u64)((u64)v45 + 0x8);
      u64 l2 = v44;
      u64 l3 = 0x0;
      for (;;) {
       u32 v47 = At<u32>((void*)l2, 0x0);
       u32 t99 = (u32)(v47 & 0x7u);
       if (t99 != 0x2u) {
        goto tail27;
       } else {
        u64 v48 = At<u64>((void*)l1, -0x8);
        if ((u8*)v48 == (u8*)v46) {
         u64 v49 = At<u64>(loc20, 0x28);
         u64 v50 = At<u64>((void*)l1, 0x0);
         if ((u8*)v50 != (u8*)v49) {
          goto tail27;
         } else {
          u32 t100 = (u32)(~(u32)l0);
          if ((u64)((u64)t100 & 0xFFFFull) == 0) {
           goto tail0;
          } else {
           u64 t101 = (u64)(v44 + (u64)((s64)l3 >> 45));
           u32 v51 = At<u32>((void*)t101, 0x4);
           u32 t102 = (u32)((v51 >> 26) & 0x7);
           u64 r91 = Fn_LazyObjectOwner_Get(self, (u64)t102, 0xFFFF);
           u64 v52 = At<u64>((void*)r91, 0x0);
           u64 v53 = At<u64>((void*)v52, 0x30);
           u64 r92 = ((u64 (*)(u64, void*))v53)(r91, (u8*)t101 + 0x4);
           m724 = r92;
           break;
          }
         }
        } else {
         goto tail27;
        }
       }
       tail27:;
       {
        u64 t103 = (u64)(l3 + 0x1000000000000ull);
        if ((u64)v43 != (u64)((u64)l0 + 0x1)) {
         u64 nl0 = (u64)((u64)l0 + 0x1);
         u64 nl1 = (u64)((u64)l1 + 0x10);
         u64 nl2 = (u64)((u64)l2 + 0x8);
         u64 nl3 = t103;
         l0 = nl0;
         l1 = nl1;
         l2 = nl2;
         l3 = nl3;
         continue;
        } else {
         goto tail0;
        }
       }
      }
      m738 = m724;
     }
     m1230 = m738;
    } else {
     u32 m1161;
     u64 m1199;
     u64 m1146;
     if ((s32)t2 <= (s32)0x53594155u) {
      u64 m1068;
      u64 m1037;
      if ((s32)t2 > (s32)0x53424155u) {
       u64 m894;
       if (t2 != 0x534C4354u) {
        if (t2 != 0x53504143u) {
         m1161 = 0x53424156;
         goto tail30;
        }
        u64 r93 = Fn_71003A02D8(a1);
        u32 t104 = (u32)((u32)r93 & 0xFFu);
        Floats4f r94 = Fn_71004B6B00(self, a1, G_71013CE6D4);
        u32 t105 = (u32)((t104 < 0xAu) ? (u32)r93 : ~0x0u);
        u32 t106 = (u32)(s8)t105;
        u32 t107 = (u32)((0x40A00000u & ~((u32)0x3FF << 11)) | ((t106 & 0x3FF) << 11));
        u64 r95 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
        At<u64>((void*)r95, 0x10) = 0x0;
        At<void*>((void*)r95, 0x0) = G_7101788160;
        At<u32>((void*)r95, 0x8) = 0x8E0025;
        u32 v54 = G_7101851934;
        u32 t108 = (u32)(v54 + 0x1u);
        G_7101851934 = t108;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<u32>((void*)r95, 0x18) = t107;
        At<u16>((void*)r95, 0x1C) = 0xFFFF;
        At<u64>((void*)r95, 0x20) = 0x0;
        At<u64>((void*)r95, 0x28) = 0x0;
        At<void*>((void*)r95, 0x0) = G_71017A1B80;
        At<f32>((void*)r95, 0x40) = r94.f0;
        At<f32>((void*)r95, 0x44) = r94.f1;
        At<f32>((void*)r95, 0x48) = r94.f2;
        At<f32>((void*)r95, 0x4C) = r94.f3;
        At<u64>((void*)r95, 0x30) = 0x0;
        At<u64>((void*)r95, 0x38) = 0x0;
        Fn_Init39D964(self, r95);
        m894 = r95;
       } else {
        u32 v55 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc20, 0x20) = 0x0;
        u32 m765;
        u32 m766;
        if (v55 == 0) {
         Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
         u32 v56 = At<u32>(loc20, 0x20);
         u32 v57 = At<u32>(a1, 0x38);
         m765 = v57;
         m766 = v56;
        } else {
         u64 v58 = At<u64>(a1, 0x20);
         u64 v59 = At<u64>(a1, 0x8);
         u64 t113 = (u64)((u8*)v58) + v59;
         u32 v60 = At<u32>((void*)t113, 0x0);
         At<void*>(a1, 0x8) = (u8*)v59 + 0x4;
         u64 v61 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v61 + 0x4;
         m765 = v6;
         m766 = v60;
        }
        u32 m767;
        if (m765 == 0) {
         u32 t114 = (u32)__builtin_bswap32(m766);
         m767 = t114;
        } else {
         m767 = m766;
        }
        At<u32>(loc20, 0x20) = m767;
        u64 r98 = Fn_710042C27C(self, (loc20 + 0x20), a1, JUNK_S(0));
        u32 v62 = (u32)At<u8>(a1, 0x29);
        At<u32>(loc20, 0x20) = 0x0;
        u32 m774;
        u32 m784;
        u32 m783;
        if (!(v62 == 0)) {
         u64 v67 = At<u64>(a1, 0x8);
         u64 v68 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x8) = (u8*)v67 + 0x4;
         At<void*>(a1, 0x30) = (u8*)v68 + 0x4;
         u32 v69 = At<u32>(a1, 0x38);
         m774 = v69;
         goto tail32;
        }
        {
         Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
         u32 v63 = (u32)At<u8>(a1, 0x29);
         At<u32>(loc20, 0x20) = 0x0;
         u32 v64 = At<u32>(a1, 0x38);
         if (v63 != 0) {
          m774 = v64;
          goto tail32;
         }
         Fn_CInputStream_Read(a1, (loc20 + 0x20), 0x4, 0x0);
         u32 v65 = At<u32>(loc20, 0x20);
         u32 v66 = At<u32>(a1, 0x38);
         m784 = v66;
         m783 = v65;
         goto tail33;
        }
        tail32:;
        {
         u64 v70 = At<u64>(a1, 0x20);
         u64 v71 = At<u64>(a1, 0x8);
         u64 t115 = (u64)((u8*)v70) + v71;
         u32 v72 = At<u32>((void*)t115, 0x0);
         At<void*>(a1, 0x8) = (u8*)v71 + 0x4;
         u64 v73 = At<u64>(a1, 0x30);
         At<void*>(a1, 0x30) = (u8*)v73 + 0x4;
         m784 = m774;
         m783 = v72;
        }
        tail33:;
        u32 m786;
        if (m784 == 0) {
         u32 t116 = (u32)__builtin_bswap32(m783);
         m786 = t116;
        } else {
         m786 = m783;
        }
        u64 r101 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
        At<u64>((void*)r101, 0x10) = 0x0;
        At<void*>((void*)r101, 0x0) = G_7101788160;
        At<u32>((void*)r101, 0x8) = 0x1090005;
        u32 v74 = G_7101851D0C;
        u32 t117 = (u32)(v74 + 0x1u);
        G_7101851D0C = t117;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<u64>((void*)r101, 0x20) = 0x0;
        At<void*>((void*)r101, 0x0) = G_710178E8B8;
        At<u64>((void*)r101, 0x18) = r98;
        At<u64>((void*)r101, 0x28) = 0x0;
        if (m786 == 0) {
         m1350 = r101;
         m1354 = G_710178C870;
         goto tail25;
        }
        u64 t122 = (u64)((u64)((s64)(u64)((u64)m786 << 32) >> 32) << 3);
        u64 r102 = Fn__ZnamPKcPv(t122, G_71013B3A56, 0x0);
        u64 v75 = At<u64>((void*)r101, 0x28);
        u64 v76 = (u64)(s32)At<u32>((void*)r101, 0x20);
        u64 m820;
        u64 m819;
        if ((u32)v76 != 0) {
         u64 t123 = (u64)(v76 << 3);
         u64 l4 = v75;
         u64 l5 = t123;
         u64 l6 = r102;
         for (;;) {
          u64 v77 = At<u64>((void*)l4, 0x0);
          u64 t124 = (u64)(l5 - 0x8ull);
          At<u64>((void*)l4, 0x0) = 0x0;
          At<u64>((void*)l6, 0x0) = v77;
          if (l5 != 0x8ull) {
           u64 nl4 = (u64)((u64)l4 + 0x8);
           u64 nl5 = t124;
           u64 nl6 = (u64)((u64)l6 + 0x8);
           l4 = nl4;
           l5 = nl5;
           l6 = nl6;
           continue;
          } else {
           break;
          }
         }
         u64 v78 = At<u64>((void*)r101, 0x28);
         u64 v79 = (u64)(s32)At<u32>((void*)r101, 0x20);
         u64 m809;
         u64 m808;
         if ((u32)v79 == 0) {
          m809 = v78;
          m808 = r102;
         } else {
          u64 t125 = (u64)(v79 << 3);
          u64 m801;
          u64 l7 = v78;
          u64 l8 = t125;
          for (;;) {
           u64 v80 = At<u64>((void*)l7, 0x0);
           u64 m795;
           if (v80 == 0) {
            m795 = v80;
           } else {
            At<u64>((void*)l7, 0x0) = 0x0;
            u64 v81 = At<u64>((void*)v80, 0x0);
            u64 v82 = At<u64>((void*)v81, 0x8);
            u64 r103 = ((u64 (*)(u64, u64))v82)(v80, JUNK_X(1));
            m795 = r103;
           }
           u64 t126 = (u64)(l8 - 0x8ull);
           if (l8 != 0x8ull) {
            u64 nl7 = (u64)((u64)l7 + 0x8);
            u64 nl8 = t126;
            l7 = nl7;
            l8 = nl8;
            continue;
           } else {
            m801 = m795;
            break;
           }
          }
          u64 v83 = At<u64>((void*)r101, 0x28);
          m809 = v83;
          m808 = m801;
         }
         m820 = m809;
         m819 = m808;
        } else {
         m820 = v75;
         m819 = r102;
        }
        u64 m839;
        if (m820 != 0) {
         u64 v84 = G_710182C358;
         u64 v85 = G_710182C348;
         u64 t127 = (u64)(m820 - v85);
         u64 t128 = (u64)(t127 >> 17);
         u64 t129 = (u64)(t128 & 0x7FFFFFFFFFF8ull);
         u64 t130 = (u64)((u8*)v84) + t129;
         u64 v86 = At<u64>((void*)t130, 0x0);
         u64 v87 = G_710182C368;
         u64 t131 = (u64)((v86 == 0x0ull) ? v87 : v86);
         u64 m830;
         if (t131 == 0) {
          m830 = t131;
         } else {
          u64 v88 = At<u64>((void*)t131, 0x0);
          u64 v89 = At<u64>((void*)v88, 0x30);
          u64 r104 = ((u64 (*)(u64, u64))v89)(t131, m820);
          m830 = r104;
         }
         m839 = m830;
        } else {
         m839 = m819;
        }
        At<u64>((void*)r101, 0x28) = r102;
        At<u32>((void*)r101, 0x24) = m786;
        At<void*>((void*)r101, 0x0) = G_710178C870;
        if (!((s32)m786 < (s32)0x1u)) {
         u64 l9 = m839;
         u64 l10 = (u64)m786;
         for (;;) {
          u64 r105 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
          u64 m856;
          if (r105 == 0) {
           m856 = r105;
          } else {
           u32 v90 = At<u32>((void*)r101, 0x20);
           u32 v91 = At<u32>((void*)r101, 0x24);
           u32 m850;
           u64 m848;
           if ((s32)v90 >= (s32)v91) {
            u32 t132 = (u32)(v91 << 1);
            u32 t133 = (u32)((v91 == 0x0u) ? 0x4u : t132);
            u64 t134 = (u64)(s32)t133;
            u64 r106 = Fn_7100588600((u8*)r101 + 0x20, t134);
            u32 v92 = At<u32>((void*)r101, 0x20);
            m850 = v92;
            m848 = r106;
           } else {
            m850 = v90;
            m848 = r105;
           }
           u32 t135 = (u32)(m850 + 0x1u);
           At<u32>((void*)r101, 0x20) = t135;
           u64 v93 = At<u64>((void*)r101, 0x28);
           u64 t136 = (u64)((u8*)v93) + ((u64)(s32)m850 << 3);
           At<u64>((void*)t136, 0x0) = r105;
           m856 = m848;
          }
          u32 t137 = (u32)((u32)l10 - 0x1u);
          if ((u32)l10 != 0x1u) {
           u64 nl9 = m856;
           u64 nl10 = (u64)t137;
           l9 = nl9;
           l10 = nl10;
           continue;
          } else {
           break;
          }
         }
        }
        m894 = r101;
       }
       m1037 = m894;
      } else {
       u64 m999;
       u64 m1013;
       u64 m987;
       if ((s32)t2 <= (s32)0x5053412Fu) {
        u64 m967;
        if ((s32)t2 > (s32)0x50434F4Bu) {
         if (t2 == 0x50434F4Cu) {
          u64 r107 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
          At<u64>((void*)r107, 0x10) = 0x0;
          At<void*>((void*)r107, 0x0) = G_7101788160;
          At<u32>((void*)r107, 0x8) = 0x14E0005;
          u32 v94 = G_7101851F34;
          u32 t138 = (u32)(v94 + 0x1u);
          G_7101851F34 = t138;
          __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
          m1350 = r107;
          m1354 = G_71017A2948;
          goto tail25;
         }
         if (!(t2 != 0x50455854u)) {
          u64 r108 = Fn_Init3A1C88(m8, self, a1, 0x0);
          u64 r109 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
          u64 r110 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
          At<u64>((void*)r110, 0x10) = 0x0;
          At<void*>((void*)r110, 0x0) = G_7101788160;
          At<u32>((void*)r110, 0x8) = 0x7E0005;
          u32 v95 = G_71018518B4;
          u32 t143 = (u32)(v95 + 0x1u);
          G_71018518B4 = t143;
          __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
          m1248 = r110;
          m1247 = r109;
          m1250 = G_71017A1E90;
          m1249 = (u32)r108;
          goto tail26;
         }
         m967 = 0x0;
        } else {
         u32 t148 = (u32)(t2 + 0xAFBEAFD0u);
         if (!(t148 > 0x3u)) {
          u32 m954;
          u64 m952;
          switch (t148) {
          case 0:
           {
            u64 r114 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
            m954 = 0x48A00000;
            m952 = r114;
           }
           break;
          case 2:
           {
            u64 r115 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
            m954 = 0x48A01000;
            m952 = r115;
           }
           break;
          case 3:
           {
            u64 r116 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
            u32 t153 = (u32)(0x48A00800u | 0x1000u);
            m954 = t153;
            m952 = r116;
           }
           break;
          case 1:
           {
            u64 r117 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
            m954 = 0x48A00800;
            m952 = r117;
           }
           break;
          }
          At<u32>(loc20, 0x20) = m954;
          u64 v98 = At<u64>((void*)m952, 0x0);
          u64 v99 = At<u64>((void*)v98, 0x30);
          u64 r118 = ((u64 (*)(u64, void*))v99)(m952, (loc20 + 0x20));
          m999 = r118;
          goto tail34;
         }
         u64 m940;
         if (t2 != 0x4E455854u) {
          m940 = 0x0;
         } else {
          new ((loc20 + 0x20)) Result(Fn_Init42F048(a1));
          u64 r112 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
          u64 v96 = At<u64>(loc20, 0x28);
          if (!(v96 == 0)) {
           u32 m909;
           u32 t149 = __atomic_fetch_sub((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m909 = (u32)(t149 != 0x1u);
           if (!(m909 != 0)) {
            u64 v97 = At<u64>(loc20, 0x28);
            Fn_Free(v97);
           }
          }
          m940 = r112;
         }
         m967 = m940;
        }
        m987 = m967;
       } else {
        u32 t154 = (u32)(t2 + 0xAFACBED0u);
        if (!(t154 >= 0xAu)) {
         u64 r120 = Fn_710042F26C(self, 0x0, 0x5, (u64)t154);
         m999 = r120;
         goto tail34;
        }
        if (t2 == 0x50544156u) {
         goto tail31;
        }
        if (!(t2 != 0x50554C53u)) {
         u64 r119 = Fn_71004B7A00(self, (u64)(u32)a2, a1, (u64)t154);
         m999 = r119;
         goto tail34;
        }
        m987 = 0x0;
       }
       m1013 = m987;
       goto tail36;
       tail34:;
       {
        m1013 = m999;
       }
       tail36:;
       m1037 = m1013;
      }
      m1068 = m1037;
      goto tail37;
      tail31:;
      {
       new ((loc20 + 0x20)) Result(Fn_Init42F3AC(self, a1, (locC + 0x0), 0x5));
       u64 v100 = At<u64>(loc20, 0x20);
       m1068 = v100;
      }
      tail37:;
      m1146 = m1068;
     } else {
      u64 m1128;
      if (t2 != 0x54505643u) {
       if (t2 == 0x54455643u) {
        goto tail38;
       } else {
        m1161 = 0x53594156;
        goto tail30;
       }
      } else {
       goto tail38;
      }
      tail38:;
      {
       Fn_7100144F8C((loc20 + 0x10), a1);
       u64 r123 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
       At<u64>(loc20, 0x20) = 0x3F8000003F800000;
       At<u64>(loc20, 0x28) = 0x3F8000003F800000;
       u32 m1112;
       f32 m1104;
       f32 m1103;
       f32 m1108;
       f32 m1107;
       if (r123 == 0) {
        m1112 = t2;
        m1104 = 1.0f;
        m1103 = 1.0f;
        m1108 = 1.0f;
        m1107 = 1.0f;
       } else {
        u64 v101 = At<u64>((void*)r123, 0x10);
        u64 m1093;
        if (v101 == 0) {
         u64 r124 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
         u32 m1084;
         u32 t156 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
         m1084 = t156;
         At<u32>((void*)r124, 0x0) = m1084;
         At<u32>((void*)r124, 0x2C) = 0x0;
         At<u8>((void*)r124, 0x28) = 0x18;
         At<u64>((void*)r124, 0x8) = r123;
         At<u64>((void*)r124, 0x10) = 0x0;
         At<u64>((void*)r124, 0x18) = 0x0;
         At<u64>((void*)r124, 0x20) = 0x0;
         __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
         u64 v102 = At<u64>((void*)r123, 0x0);
         At<u64>((void*)r123, 0x10) = r124;
         u64 v103 = At<u64>((void*)v102, 0x118);
         ((void (*)(u64))v103)(r123);
         u64 v104 = At<u64>((void*)r123, 0x10);
         Fn_71000A6308(v104);
         u64 v105 = At<u64>((void*)r123, 0x10);
         m1093 = v105;
        } else {
         m1093 = v101;
        }
        u32 v106 = (u32)At<u8>((void*)m1093, 0x28);
        if (!(((v106 >> 0) & 1) == 0)) {
         u64 v107 = At<u64>((void*)r123, 0x0);
         u64 v108 = At<u64>((void*)v107, 0x90);
         ((void (*)(u64, void*))v108)(r123, (loc20 + 0x20));
        }
        u64 v109 = At<u64>((void*)r123, 0x0);
        u64 v110 = At<u64>((void*)v109, 0x8);
        ((void (*)(u64))v110)(r123);
        f32 v111 = At<f32>(loc20, 0x20);
        f32 v112 = At<f32>(loc20, 0x24);
        u32 v113 = At<u32>(locC, 0x0);
        f32 v114 = At<f32>(loc20, 0x28);
        f32 v115 = At<f32>(loc20, 0x2C);
        m1112 = v113;
        m1104 = v111;
        m1103 = v112;
        m1108 = v114;
        m1107 = v115;
       }
       if (m1112 != 0x54505643u) {
        u64 r129 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
        At<u64>((void*)r129, 0x10) = 0x0;
        At<void*>((void*)r129, 0x0) = G_7101788160;
        At<u32>((void*)r129, 0x8) = 0x9D0005;
        u32 v116 = G_71018519AC;
        u32 t163 = (u32)(v116 + 0x1u);
        G_71018519AC = t163;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<f32>((void*)r129, 0x28) = m1104;
        At<f32>((void*)r129, 0x2C) = m1103;
        At<void*>((void*)r129, 0x0) = G_7101788470;
        u64 v117 = At<u64>(loc20, 0x10);
        u64 v118 = At<u64>(loc20, 0x18);
        At<f32>((void*)r129, 0x30) = m1108;
        At<f32>((void*)r129, 0x34) = m1107;
        At<u64>((void*)r129, 0x18) = v117;
        At<u64>((void*)r129, 0x20) = v118;
        m1350 = r129;
        m1354 = G_71017899E0;
        goto tail25;
       }
       u64 r130 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
       At<u64>((void*)r130, 0x10) = 0x0;
       At<void*>((void*)r130, 0x0) = G_7101788160;
       At<u32>((void*)r130, 0x8) = 0x930025;
       u32 v119 = G_710185195C;
       u32 t168 = (u32)(v119 + 0x1u);
       G_710185195C = t168;
       __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
       At<f32>((void*)r130, 0x40) = m1104;
       At<u32>((void*)r130, 0x18) = 0x40BFF800;
       At<u16>((void*)r130, 0x1C) = 0xFFFF;
       At<void*>((void*)r130, 0x0) = G_7101789858;
       At<f32>((void*)r130, 0x44) = m1103;
       u64 v120 = At<u64>(loc20, 0x10);
       u64 v121 = At<u64>(loc20, 0x18);
       At<f32>((void*)r130, 0x48) = m1108;
       At<f32>((void*)r130, 0x4C) = m1107;
       At<u64>((void*)r130, 0x20) = 0x0;
       At<u64>((void*)r130, 0x28) = 0x0;
       At<u64>((void*)r130, 0x30) = 0x0;
       At<u64>((void*)r130, 0x38) = 0x0;
       Fn_710039DAA8(self, r130, v120, v121);
       m1128 = r130;
      }
      m1146 = m1128;
     }
     m1199 = m1146;
     goto tail40;
     tail30:;
     {
      u64 m1175;
      if (t2 != m1161) {
       m1175 = 0x0;
      } else {
       new ((loc20 + 0x20)) Result(Fn_Init42F3AC(self, a1, (locC + 0x0), 0x5));
       u64 v122 = At<u64>(loc20, 0x20);
       m1175 = v122;
      }
      m1199 = m1175;
     }
     tail40:;
     m1230 = m1199;
    }
    m1269 = m1230;
    goto tail41;
    tail26:;
    {
     At<u64>((void*)m1248, 0x18) = m1247;
     At<void*>((void*)m1248, 0x0) = m1250;
     At<u32>((void*)m1248, 0x20) = m1249;
     m1269 = m1248;
    }
    tail41:;
    m1328 = m1269;
   } else {
    if (!(t2 != 0x4D44414Fu)) {
     u64 r139 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
     u64 r140 = Fn_71003986D8(self, a1, JUNK_S(0));
     u64 r141 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
     At<u64>((void*)r141, 0x10) = 0x0;
     At<void*>((void*)r141, 0x0) = G_7101788160;
     At<u32>((void*)r141, 0x8) = 0xF40005;
     u32 v127 = G_7101851C64;
     u32 t185 = (u32)(v127 + 0x1u);
     G_7101851C64 = t185;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<u64>((void*)r141, 0x18) = r139;
     At<u64>((void*)r141, 0x20) = r140;
     m1350 = r141;
     m1354 = G_71017A2C58;
     goto tail25;
    }
    u64 m1300;
    if (t2 != 0x4D554C54u) {
     if (!(t2 != 0x4D554C32u)) {
      u64 r133 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
      u64 r134 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
      u64 r135 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
      At<u64>((void*)r135, 0x10) = 0x0;
      At<void*>((void*)r135, 0x0) = G_7101788160;
      At<u32>((void*)r135, 0x8) = 0xF90005;
      u32 v123 = G_7101851C8C;
      u32 t173 = (u32)(v123 + 0x1u);
      G_7101851C8C = t173;
      __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
      u32 v124 = (u32)At<u8>((void*)r135, 0x28);
      At<u64>((void*)r135, 0x18) = r133;
      At<u64>((void*)r135, 0x20) = r134;
      u32 t178 = (u32)(v124 | 0x3u);
      At<u8>((void*)r135, 0x28) = (u8)t178;
      m1350 = r135;
      m1354 = G_71017A1870;
      goto tail25;
     }
     m1300 = 0x0;
    } else {
     u64 r136 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
     u64 r137 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
     u64 r138 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
     At<u64>((void*)r138, 0x10) = 0x0;
     At<void*>((void*)r138, 0x0) = G_7101788160;
     At<u32>((void*)r138, 0x8) = 0xF80005;
     u32 v125 = G_7101851C84;
     u32 t179 = (u32)(v125 + 0x1u);
     G_7101851C84 = t179;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<void*>((void*)r138, 0x0) = G_71017A0478;
     u32 v126 = (u32)At<u8>((void*)r138, 0x28);
     At<u64>((void*)r138, 0x18) = r136;
     At<u64>((void*)r138, 0x20) = r137;
     u32 t184 = (u32)(v126 | 0x3u);
     At<u8>((void*)r138, 0x28) = (u8)t184;
     m1300 = r138;
    }
    m1328 = m1300;
   }
   m1373 = m1328;
   goto tail43;
   tail25:;
   {
    At<void*>((void*)m1350, 0x0) = m1354;
    m1373 = m1350;
   }
   tail43:;
   m1408 = m1373;
  }
  m1582 = m1408;
 } else {
  At<u32>(loc20, 0x48) = 0x0;
  At<u32>(loc20, 0x20) = 0x0;
  At<u64>(loc20, 0x10) = 0x0;
  At<u64>(loc20, 0x18) = 0x0;
  u64 r142 = Fn_71003986D8(self, a1, JUNK_S(0));
  u64 v128 = At<u64>((void*)r142, 0x10);
  u64 m1432;
  if (v128 == 0) {
   u64 r143 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
   u32 m1423;
   u32 t191 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
   m1423 = t191;
   At<u32>((void*)r143, 0x0) = m1423;
   At<u32>((void*)r143, 0x2C) = 0x0;
   At<u8>((void*)r143, 0x28) = 0x18;
   At<u64>((void*)r143, 0x8) = r142;
   At<u64>((void*)r143, 0x10) = 0x0;
   At<u64>((void*)r143, 0x18) = 0x0;
   At<u64>((void*)r143, 0x20) = 0x0;
   __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
   u64 v129 = At<u64>((void*)r142, 0x0);
   At<u64>((void*)r142, 0x10) = r143;
   u64 v130 = At<u64>((void*)v129, 0x118);
   ((void (*)(u64))v130)(r142);
   u64 v131 = At<u64>((void*)r142, 0x10);
   Fn_71000A6308(v131);
   u64 v132 = At<u64>((void*)r142, 0x10);
   m1432 = v132;
  } else {
   m1432 = v128;
  }
  u32 v133 = (u32)At<u8>((void*)m1432, 0x28);
  u32 m1446;
  if (((v133 >> 0) & 1) == 0) {
   goto tail44;
  }
  {
   u64 v134 = At<u64>((void*)r142, 0x0);
   u64 v135 = At<u64>((void*)v134, 0x78);
   u64 r146 = ((u64 (*)(u64, void*))v135)(r142, (loc20 + 0x10));
   if ((((u32)r146 >> 0) & 1) == 0) {
    goto tail44;
   }
   u64 v136 = At<u64>((void*)r142, 0x0);
   u64 v137 = At<u64>((void*)v136, 0x8);
   ((void (*)(u64))v137)(r142);
   m1446 = 0x0;
   goto tail45;
  }
  tail44:;
  {
   At<u64>(loc20, 0x28) = r142;
   At<u8>(loc20, 0x4C) = 0x0;
   At<u32>(loc20, 0x20) = 0x1;
   At<u32>(loc20, 0x48) = 0x1;
   m1446 = 0x1;
  }
  tail45:;
  u64 r148 = Fn_71003986D8(self, a1, JUNK_S(0));
  u64 v138 = At<u64>((void*)r148, 0x10);
  u64 m1458;
  if (v138 == 0) {
   u64 r149 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
   u32 m1449;
   u32 t199 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
   m1449 = t199;
   At<u32>((void*)r149, 0x0) = m1449;
   At<u32>((void*)r149, 0x2C) = 0x0;
   At<u8>((void*)r149, 0x28) = 0x18;
   At<u64>((void*)r149, 0x8) = r148;
   At<u64>((void*)r149, 0x10) = 0x0;
   At<u64>((void*)r149, 0x18) = 0x0;
   At<u64>((void*)r149, 0x20) = 0x0;
   __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
   u64 v139 = At<u64>((void*)r148, 0x0);
   At<u64>((void*)r148, 0x10) = r149;
   u64 v140 = At<u64>((void*)v139, 0x118);
   ((void (*)(u64))v140)(r148);
   u64 v141 = At<u64>((void*)r148, 0x10);
   Fn_71000A6308(v141);
   u64 v142 = At<u64>((void*)r148, 0x10);
   m1458 = v142;
  } else {
   m1458 = v138;
  }
  u32 v143 = (u32)At<u8>((void*)m1458, 0x28);
  u32 m1472;
  if (((v143 >> 0) & 1) == 0) {
   goto tail46;
  }
  {
   u64 t206 = (u64)((u64)(u64)((loc20 + 0x10)) | 0x4ull);
   u64 v144 = At<u64>((void*)r148, 0x0);
   u64 v145 = At<u64>((void*)v144, 0x78);
   u64 r152 = ((u64 (*)(u64, u64))v145)(r148, t206);
   if ((((u32)r152 >> 0) & 1) == 0) {
    goto tail46;
   }
   u64 v146 = At<u64>((void*)r148, 0x0);
   u64 v147 = At<u64>((void*)v146, 0x8);
   ((void (*)(u64))v147)(r148);
   m1472 = m1446;
   goto tail47;
  }
  tail46:;
  {
   u64 t207 = (u64)((loc20 + 0x28)) + ((u64)(u32)m1446 << 3);
   At<u64>((void*)t207, 0x0) = r148;
   u64 t208 = (u64)((loc20 + 0x4C)) + (u64)(u32)m1446;
   At<u8>((void*)t208, 0x0) = 0x1;
   u32 t209 = (u32)(m1446 + 0x1u);
   At<u32>(loc20, 0x20) = t209;
   At<u32>(loc20, 0x48) = t209;
   m1472 = t209;
  }
  tail47:;
  u64 r154 = Fn_71003986D8(self, a1, JUNK_S(0));
  u64 v148 = At<u64>((void*)r154, 0x10);
  u64 m1484;
  if (v148 == 0) {
   u64 r155 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
   u32 m1475;
   u32 t211 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
   m1475 = t211;
   At<u32>((void*)r155, 0x0) = m1475;
   At<u32>((void*)r155, 0x2C) = 0x0;
   At<u8>((void*)r155, 0x28) = 0x18;
   At<u64>((void*)r155, 0x8) = r154;
   At<u64>((void*)r155, 0x10) = 0x0;
   At<u64>((void*)r155, 0x18) = 0x0;
   At<u64>((void*)r155, 0x20) = 0x0;
   __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
   u64 v149 = At<u64>((void*)r154, 0x0);
   At<u64>((void*)r154, 0x10) = r155;
   u64 v150 = At<u64>((void*)v149, 0x118);
   ((void (*)(u64))v150)(r154);
   u64 v151 = At<u64>((void*)r154, 0x10);
   Fn_71000A6308(v151);
   u64 v152 = At<u64>((void*)r154, 0x10);
   m1484 = v152;
  } else {
   m1484 = v148;
  }
  u32 v153 = (u32)At<u8>((void*)m1484, 0x28);
  u32 m1498;
  u32 m1499;
  if (((v153 >> 0) & 1) == 0) {
   goto tail48;
  }
  {
   u64 v154 = At<u64>((void*)r154, 0x0);
   u64 v155 = At<u64>((void*)v154, 0x78);
   u64 r158 = ((u64 (*)(u64, void*))v155)(r154, (loc20 + 0x18));
   if ((((u32)r158 >> 0) & 1) == 0) {
    goto tail48;
   }
   u64 v156 = At<u64>((void*)r154, 0x0);
   u64 v157 = At<u64>((void*)v156, 0x8);
   ((void (*)(u64))v157)(r154);
   m1498 = m1472;
   m1499 = m1472;
   goto tail49;
  }
  tail48:;
  {
   u64 t218 = (u64)((loc20 + 0x28)) + ((u64)(u32)m1472 << 3);
   At<u64>((void*)t218, 0x0) = r154;
   u64 t219 = (u64)((loc20 + 0x4C)) + (u64)(u32)m1472;
   At<u8>((void*)t219, 0x0) = 0x2;
   u32 v158 = At<u32>(loc20, 0x20);
   u32 t220 = (u32)(v158 + 0x1u);
   u32 v159 = At<u32>(loc20, 0x48);
   At<u32>(loc20, 0x20) = t220;
   u32 t221 = (u32)(v159 + 0x1u);
   At<u32>(loc20, 0x48) = t221;
   m1498 = t220;
   m1499 = t221;
  }
  tail49:;
  u64 r160 = Fn_71003986D8(self, a1, JUNK_S(0));
  u64 v160 = At<u64>((void*)r160, 0x10);
  u64 m1511;
  if (v160 == 0) {
   u64 r161 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
   u32 m1502;
   u32 t223 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
   m1502 = t223;
   At<u32>((void*)r161, 0x0) = m1502;
   At<u32>((void*)r161, 0x2C) = 0x0;
   At<u8>((void*)r161, 0x28) = 0x18;
   At<u64>((void*)r161, 0x8) = r160;
   At<u64>((void*)r161, 0x10) = 0x0;
   At<u64>((void*)r161, 0x18) = 0x0;
   At<u64>((void*)r161, 0x20) = 0x0;
   __atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
   u64 v161 = At<u64>((void*)r160, 0x0);
   At<u64>((void*)r160, 0x10) = r161;
   u64 v162 = At<u64>((void*)v161, 0x118);
   ((void (*)(u64))v162)(r160);
   u64 v163 = At<u64>((void*)r160, 0x10);
   Fn_71000A6308(v163);
   u64 v164 = At<u64>((void*)r160, 0x10);
   m1511 = v164;
  } else {
   m1511 = v160;
  }
  u32 v165 = (u32)At<u8>((void*)m1511, 0x28);
  u32 m1525;
  if (((v165 >> 0) & 1) == 0) {
   goto tail50;
  }
  {
   u64 v166 = At<u64>((void*)r160, 0x0);
   u64 v167 = At<u64>((void*)v166, 0x78);
   u64 r164 = ((u64 (*)(u64, void*))v167)(r160, (loc20 + 0x1C));
   if ((((u32)r164 >> 0) & 1) == 0) {
    goto tail50;
   }
   u64 v168 = At<u64>((void*)r160, 0x0);
   u64 v169 = At<u64>((void*)v168, 0x8);
   ((void (*)(u64))v169)(r160);
   m1525 = m1499;
   goto tail51;
  }
  tail50:;
  {
   u64 t230 = (u64)((loc20 + 0x28)) + ((u64)(s32)m1498 << 3);
   At<u64>((void*)t230, 0x0) = r160;
   u64 t231 = (u64)((loc20 + 0x4C)) + (u64)(s32)m1499;
   At<u8>((void*)t231, 0x0) = 0x3;
   u32 v170 = At<u32>(loc20, 0x48);
   u32 t232 = (u32)(v170 + 0x1u);
   m1525 = t232;
  }
  tail51:;
  f32 v171 = At<f32>(loc20, 0x18);
  f32 v172 = At<f32>(loc20, 0x1C);
  u64 v173 = At<u64>(loc20, 0x10);
  At<u64>(loc10, 0x0) = 0x0;
  At<u64>(loc10, 0x8) = 0x0;
  At<u64>(loc20, 0x0) = v173;
  At<f32>(loc20, 0x8) = v171;
  At<f32>(loc20, 0xC) = v172;
  Floats4f r166 = Fn_7100D5AC94((loc10 + 0x0), (loc20 + 0x0));
  u64 m1553;
  if (m1525 != 0) {
   u32 t233 = (u32)(m1525 - 0x1u);
   if (t233 > 0x3u) {
    goto tail0;
   }
   u64 m1539;
   switch (t233) {
   case 0:
    {
     u64 v174 = At<u64>(loc20, 0x28);
     u32 v175 = (u32)At<u8>(loc20, 0x4C);
     u64 r167 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
     At<u64>((void*)r167, 0x10) = 0x0;
     At<void*>((void*)r167, 0x0) = G_7101788160;
     At<u32>((void*)r167, 0x8) = 0xF20005;
     u32 v176 = G_7101851C54;
     u32 t234 = (u32)(v176 + 0x1u);
     G_7101851C54 = t234;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<u64>((void*)r167, 0x18) = v174;
     At<f32>((void*)r167, 0x20) = r166.f0;
     At<void*>((void*)r167, 0x0) = G_71017A02F0;
     At<f32>((void*)r167, 0x24) = r166.f1;
     At<f32>((void*)r167, 0x28) = r166.f2;
     At<f32>((void*)r167, 0x2C) = r166.f3;
     At<u8>((void*)r167, 0x30) = (u8)v175;
     m1539 = r167;
    }
    break;
   case 1:
    {
     u32 v177 = (u32)At<u8>(loc20, 0x4C);
     u64 v178 = At<u64>(loc20, 0x28);
     u64 v179 = At<u64>(loc20, 0x30);
     u32 v180 = (u32)At<u8>(loc20, 0x4D);
     u64 r168 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
     At<u64>((void*)r168, 0x10) = 0x0;
     At<void*>((void*)r168, 0x0) = G_7101788160;
     At<u32>((void*)r168, 0x8) = 0xF10005;
     u32 v181 = G_7101851C4C;
     u32 t239 = (u32)(v181 + 0x1u);
     G_7101851C4C = t239;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<f32>((void*)r168, 0x28) = r166.f0;
     At<f32>((void*)r168, 0x2C) = r166.f1;
     At<u64>((void*)r168, 0x18) = v178;
     At<u64>((void*)r168, 0x20) = v179;
     At<void*>((void*)r168, 0x0) = G_71017A0168;
     At<f32>((void*)r168, 0x30) = r166.f2;
     At<f32>((void*)r168, 0x34) = r166.f3;
     At<u8>((void*)r168, 0x38) = (u8)v177;
     At<u8>((void*)r168, 0x39) = (u8)v180;
     m1539 = r168;
    }
    break;
   case 2:
    {
     u32 v182 = (u32)At<u8>(loc20, 0x4C);
     u64 v183 = At<u64>(loc20, 0x28);
     u64 v184 = At<u64>(loc20, 0x30);
     u32 v185 = (u32)At<u8>(loc20, 0x4D);
     u64 v186 = At<u64>(loc20, 0x38);
     u32 v187 = (u32)At<u8>(loc20, 0x4E);
     u64 r169 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
     At<u64>((void*)r169, 0x10) = 0x0;
     At<void*>((void*)r169, 0x0) = G_7101788160;
     At<u32>((void*)r169, 0x8) = 0xF00005;
     u32 v188 = G_7101851C44;
     u32 t244 = (u32)(v188 + 0x1u);
     G_7101851C44 = t244;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<u64>((void*)r169, 0x28) = v186;
     At<u64>((void*)r169, 0x18) = v183;
     At<u64>((void*)r169, 0x20) = v184;
     At<void*>((void*)r169, 0x0) = G_710179FFE0;
     At<f32>((void*)r169, 0x30) = r166.f0;
     At<f32>((void*)r169, 0x34) = r166.f1;
     At<f32>((void*)r169, 0x38) = r166.f2;
     At<f32>((void*)r169, 0x3C) = r166.f3;
     At<u8>((void*)r169, 0x40) = (u8)v182;
     At<u8>((void*)r169, 0x41) = (u8)v185;
     At<u8>((void*)r169, 0x42) = (u8)v187;
     m1539 = r169;
    }
    break;
   case 3:
    {
     u64 v189 = At<u64>(loc20, 0x28);
     u64 v190 = At<u64>(loc20, 0x30);
     u64 v191 = At<u64>(loc20, 0x38);
     u64 v192 = At<u64>(loc20, 0x40);
     u64 r170 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
     At<u64>((void*)r170, 0x10) = 0x0;
     At<void*>((void*)r170, 0x0) = G_7101788160;
     At<u32>((void*)r170, 0x8) = 0xEF0005;
     u32 v193 = G_7101851C3C;
     u32 t249 = (u32)(v193 + 0x1u);
     G_7101851C3C = t249;
     __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
     At<u64>((void*)r170, 0x18) = v189;
     At<u64>((void*)r170, 0x20) = v190;
     At<u64>((void*)r170, 0x28) = v191;
     At<u64>((void*)r170, 0x30) = v192;
     At<void*>((void*)r170, 0x0) = G_71017A1250;
     m1539 = r170;
    }
    break;
   }
   m1553 = m1539;
  } else {
   u64 r171 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
   At<u64>((void*)r171, 0x10) = 0x0;
   At<void*>((void*)r171, 0x0) = G_7101788160;
   At<u32>((void*)r171, 0x8) = 0xED0005;
   u32 v194 = G_7101851C2C;
   u32 t254 = (u32)(v194 + 0x1u);
   G_7101851C2C = t254;
   __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
   At<f32>((void*)r171, 0x18) = r166.f0;
   At<f32>((void*)r171, 0x1C) = r166.f1;
   At<void*>((void*)r171, 0x0) = G_71017A13D8;
   At<f32>((void*)r171, 0x20) = r166.f2;
   At<f32>((void*)r171, 0x24) = r166.f3;
   m1553 = r171;
  }
  m1582 = m1553;
 }
 m1650 = m1582;
 goto tail52;
 tail0:;
 {
  m1650 = 0x0;
 }
 tail52:;
 return m1650;
}
