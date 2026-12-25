// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71002E47CC[] __asm__("g_71002E47CC");
extern u8 G_71006068F8[] __asm__("g_71006068F8");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEA00[] __asm__("g_71013BEA00");
extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u8 G_71013BF4A0[] __asm__("g_71013BF4A0");
extern u8 G_71013D57F2[] __asm__("g_71013D57F2");
extern u8 G_71017D0180[] __asm__("g_71017D0180");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101826D70[] __asm__("g_7101826D70");
extern u8 G_710182A048[] __asm__("g_710182A048");
extern u8 G_7101850000[] __asm__("g_7101850000");
extern u32 G_7101850CA0 __asm__("g_7101850CA0");
extern u8 G_7101852000[] __asm__("g_7101852000");
extern u8 G_7101852310[] __asm__("g_7101852310");
void Fn_71000285D0(void*, void*) __asm__("Fn_71000285D0");
Pair2 Fn_7100029C50(u64, void*, u64) __asm__("Fn_7100029C50");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_71002AC390(u64, void*, u64, f32) __asm__("Fn_71002AC390");
u64 Fn_71002FBFEC(u64, void*, f32) __asm__("Fn_71002FBFEC");
u64 Fn_71002FC5EC(u64) __asm__("Fn_71002FC5EC");
u64 Fn_71005C6C0C(void*, u64) __asm__("Fn_71005C6C0C");
void Fn_71005C6CFC(u64, void*, u64, u64) __asm__("Fn_71005C6CFC");
void Fn_7100698D84(u64, void*, void*, u64) __asm__("Fn_7100698D84");
void Fn_710069DCB8(u64, void*) __asm__("Fn_710069DCB8");
u64 Fn_71006BB7E0(u32, void*) __asm__("Fn_71006BB7E0");
Result Fn_7100742830(u64, u64) __asm__("Fn_7100742830");
u64 Fn_71007E9150(u64, void*, void*, u64) __asm__("Fn_71007E9150");
Result Fn_71008038E0() __asm__("Fn_71008038E0");
void Fn_71008F1784(u64) __asm__("Fn_71008F1784");
void Fn_71009497E0(void*) __asm__("Fn_71009497E0");
void Fn_710095CF40(void*) __asm__("Fn_710095CF40");
void Fn_710098A578(u64, void*) __asm__("Fn_710098A578");
void Fn_71009A9700(void*) __asm__("Fn_71009A9700");
Result Fn_71009D7170() __asm__("Fn_71009D7170");
Result Fn_7100A017F0() __asm__("Fn_7100A017F0");
Result Fn_7100A4E130(u32) __asm__("Fn_7100A4E130");
Result Fn_7100A513D0(void*) __asm__("Fn_7100A513D0");
Result Fn_7100A6B970(u32) __asm__("Fn_7100A6B970");
void Fn_7100ABE884(u64) __asm__("Fn_7100ABE884");
u64 Fn_7100BAE808(u64, void*) __asm__("Fn_7100BAE808");
u64 Fn_7100BAE95C(u64, void*) __asm__("Fn_7100BAE95C");
void Fn_7100CA43A0(void*) __asm__("Fn_7100CA43A0");
void Fn_7100CA4444(void*, u64) __asm__("Fn_7100CA4444");
void Fn_7100CA44C8(void*, void*) __asm__("Fn_7100CA44C8");
void Fn_7100CA4554(void*, void*) __asm__("Fn_7100CA4554");
void Fn_7100CA45E0(void*, void*) __asm__("Fn_7100CA45E0");
void Fn_7100CA4698(void*, u64) __asm__("Fn_7100CA4698");
void Fn_7100CA471C(void*, u64) __asm__("Fn_7100CA471C");
void Fn_7100CA47A0(void*, u64) __asm__("Fn_7100CA47A0");
void Fn_7100CA4824(void*, u64) __asm__("Fn_7100CA4824");
void Fn_7100CA48A8(void*, void*) __asm__("Fn_7100CA48A8");
void Fn_7100CA4934(void*, void*) __asm__("Fn_7100CA4934");
void Fn_7100CA49C0(void*, void*) __asm__("Fn_7100CA49C0");
Result Fn_7100CA4AC4(void*, void*) __asm__("Fn_7100CA4AC4");
void Fn_7100CA4B90(u64) __asm__("Fn_7100CA4B90");
void Fn_7100CA4C38(void*) __asm__("Fn_7100CA4C38");
u64 Fn_7100CA4CB0(void*) __asm__("Fn_7100CA4CB0");
Result Fn_7100CA66E0() __asm__("Fn_7100CA66E0");
Result Fn_7100CA6760(u64) __asm__("Fn_7100CA6760");
void Fn_7100EC754C(u64, u64, u32) __asm__("Fn_7100EC754C");
u64 Fn_Get5C6F50(u64, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z9Get5C6F50P9Obj5C6F50Phmmmmmmffffffff");
u64 Fn_GetCA4A4C(void*, u64, u64, u64, u64) __asm__("_Z9GetCA4A4CP9ObjCA4A4Cmmmm");
u64 Fn_Init2AD230(void*, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init2AD230P9Obj2AD230Phmmmmmmffffffff");
void Fn_Init8E3044(u64, void*) __asm__("_Z10Init8E3044P9Obj8E3044m");
void Fn_Init902B24(u64, void*) __asm__("_Z10Init902B24P9Obj902B24Ph");
void Fn_Init936624(u64, void*) __asm__("_Z10Init936624P9Obj936624Ph");
Result Fn_MakeGameFlowInput(u64, u64, f32) __asm__("_Z17MakeGameFlowInputfiP14IGameFlowState");
Result Fn_ResourceRegistry_FindB(u64, void*) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj11DE168 {
 u8 mPad0[0x8];
 u32 mUnk08;  // 0x08
 u8 mPadC[0x4];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x18];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x6F0140];
 u64 mUnk6F0178;  // 0x6F0178
 u8 mPad6F0180[0xE0];
 u64 mUnk6F0260;  // 0x6F0260
 u64 mUnk6F0268;  // 0x6F0268
 u64 mUnk6F0270;  // 0x6F0270
 u8 mPad6F0278[0x10];
 u64 mUnk6F0288;  // 0x6F0288
 u8 mPad6F0290[0x8];
 u64 mUnk6F0298;  // 0x6F0298
 u8 mPad6F02A0[0x18];
 u64 mUnk6F02B8;  // 0x6F02B8
 u8 mPad6F02C0[0x20];
 u64 mUnk6F02E0;  // 0x6F02E0
 u64 mUnk6F02E8;  // 0x6F02E8
 u8 mPad6F02F0[0x190];
 u64 mUnk6F0480;  // 0x6F0480
 u32 mUnk6F0488;  // 0x6F0488
 u8 mPad6F048C[0x10];
 u32 mUnk6F049C;  // 0x6F049C
 u8 mPad6F04A0[0x380];
 u32 mUnk6F0820;  // 0x6F0820
 u8 mPad6F0824[0xB8];
 u32 mUnk6F08DC;  // 0x6F08DC
 u8 mPad6F08E0[0x10];
 u32 mUnk6F08F0;  // 0x6F08F0
 u8 mPad6F08F4[0xC];
 u64 mUnk6F0900;  // 0x6F0900
 u8 mPad6F0908[0x18];
 u8 mUnk6F0920;  // 0x6F0920
 u8 mPad6F0921[0x13];
 u32 mUnk6F0934;  // 0x6F0934
 u8 mPad6F0938[0x18];
 u64 mUnk6F0950;  // 0x6F0950
 u64 mUnk6F0958;  // 0x6F0958
};

u32 Init11DE168(Obj11DE168* self, f32 f0);

// 0x71011DE168
u32 Init11DE168(Obj11DE168* self, f32 f0) {
 alignas(16) u8 frame[0x4E0];
 u32 v0 = self->mUnk6F0934;
 if (!(v0 > 0xAu)) {
  switch (v0) {
  case 0:
   {
    self->mUnk6F0934 = 0x1;
    u32 v1 = At<u32>(G_7101826D70, 0);
    u32 t0 = (u32)((v1 == 0x0u) ? 1 : 0);
    u64 t1 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t0];
    f32 v2 = At<f32>((void*)t1, 0x0);
    new ((frame + 0x8)) Result(Fn_MakeGameFlowInput(0x0, 0x0, v2));
    u64 v3 = At<u64>(frame, 0x8);
    self->mUnk6F0480 = v3;
    u32 v4 = At<u32>(frame, 0x10);
    self->mUnk6F0488 = v4;
    u64 v5 = At<u64>(frame, 0x14);
    At<u64>(self, 0x6F048C) = v5;
    u64 v6 = At<u64>(frame, 0x1C);
    At<u64>(self, 0x6F0494) = v6;
    if (!((u64)((u64)self + 0x6F0480) == (u64)(u64)((frame + 0x8)))) {
     u32 v7 = At<u32>(frame, 0x24);
     if (!(v7 == 0)) {
      u64 t2 = (u64)(s32)v7;
      u64 t3 = (u64)(t2 << 4);
      Fn_memcpy((u8*)self + 0x6F04A0, (frame + 0x28), t3);
     }
     self->mUnk6F049C = v7;
     u32 v8 = At<u32>(frame, 0x3A8);
     if (!(v8 == 0)) {
      u64 t4 = (u64)(s32)v8;
      Fn_memcpy((u8*)self + 0x6F0824, (frame + 0x3AC), t4);
     }
     self->mUnk6F0820 = v8;
     u32 v9 = At<u32>(frame, 0x464);
     if (!(v9 == 0)) {
      u64 t5 = (u64)(s32)v9;
      Fn_memcpy((u8*)self + 0x6F08E0, (frame + 0x468), t5);
     }
     self->mUnk6F08DC = v9;
     u32 v10 = At<u32>(frame, 0x478);
     if (!(v10 == 0)) {
      u64 t6 = (u64)(s32)v10;
      Fn_memcpy((u8*)self + 0x6F08F4, (frame + 0x47C), t6);
     }
     self->mUnk6F08F0 = v10;
    }
    u64 v11 = At<u64>(frame, 0x488);
    self->mUnk6F0900 = v11;
    u64 v12 = self->mUnk10;
    if (!(v12 == 0)) {
     u64 r5 = Fn__ZnwmPKcPv(0x858, G_71013B3A56, 0x0);
     Fn_Init902B24(r5, self);
     Fn_7100CA4444((u8*)self + 0x6F0268, r5);
     u64 v13 = self->mUnk10;
     u64 v14 = self->mUnk6F0268;
     u64 v15 = At<u64>((void*)v13, 0x8);
     u64 t7 = (u64)((u8*)v15) + 0x7F600ull;
     f64 v16 = At<f64>((void*)t7, 0x0);
     f32 t8 = (f32)v16;
     At<f32>((void*)v14, 0xAC) = t8;
    }
    u32 v17 = self->mUnk08;
    u32 m130;
    if (v17 == 0x4u) {
     goto tail0;
    }
    {
     if (!(v17 != 0x1u)) {
      goto tail0;
     }
     m130 = v17;
     goto tail1;
    }
    tail0:;
    {
     u64 v18 = self->mUnk6F0268;
     Fn_Init8E3044(v18, self);
     u32 v19 = self->mUnk08;
     u32 m121;
     if (v19 != 0x1u) {
      m121 = v19;
     } else {
      u64 v20 = self->mUnk6F0268;
      Fn_7100ABE884(v20);
      u32 v21 = self->mUnk08;
      u32 m112;
      if (v21 != 0x1u) {
       m112 = v21;
      } else {
       new ((frame + 0x8)) Result(Fn_7100A4E130((u64)v21));
       Fn_7100CA44C8((u8*)self + 0x6F0288, (frame + 0x8));
       Fn_7100CA4C38((frame + 0x8));
       u64 v22 = self->mUnk6F02B8;
       u64 m50;
       if (v22 == 0) {
        Fn_710017316C(self);  // cold
        u64 v23 = self->mUnk6F02B8;  // cold
        m50 = v23;  // cold
       } else {
        m50 = v22;
       }
       u64 v24 = self->mUnk6F0288;
       new ((frame + 0x8)) Result(Fn_7100742830(m50, v24));
       Fn_7100CA4554((u8*)self + 0x6F0290, (frame + 0x8));
       u64 r16 = Fn_7100CA4CB0((frame + 0x8));
       u64 v25 = At<u64>(G_7101852310, 0);
       u64 v26 = At<u64>((void*)v25, 0x18);
       u64 m74;
       u64 m72;
       if (v26 != 0) {
        m74 = v25;
        m72 = r16;
       } else {
        new ((frame + 0x8)) Result(Fn_7100CA66E0());
        u64 v27 = At<u64>(G_7101852310, 0);
        u64 v28 = At<u64>(frame, 0x8);
        u64 v29 = At<u64>((void*)v27, 0x18);
        u64 m66;
        u64 m64;
        if ((u8*)v29 == (u8*)v28) {
         m66 = v27;
         m64 = v29;
        } else {
         At<u64>((void*)v27, 0x18) = v28;
         u64 m58;
         u64 m56;
         if (v29 != 0) {
          u64 v30 = At<u64>((void*)v29, 0x0);
          u64 v31 = At<u64>((void*)v30, 0x8);
          u64 r18 = ((u64 (*)(u64))v31)(v29);
          u64 v32 = At<u64>(G_7101852310, 0);
          m58 = v32;
          m56 = r18;
         } else {
          m58 = v27;
          m56 = v29;
         }
         m66 = m58;
         m64 = m56;
        }
        m74 = m66;
        m72 = m64;
       }
       u64 v33 = At<u64>((void*)m74, 0x20);
       if (!(v33 != 0)) {
        new ((frame + 0x8)) Result(Fn_7100CA6760(m72));
        u64 v34 = At<u64>(G_7101852310, 0);
        u64 v35 = At<u64>(frame, 0x8);
        u64 v36 = At<u64>((void*)v34, 0x20);
        if (!(v36 == v35)) {
         At<u64>((void*)v34, 0x20) = v35;
         if (v36 != 0) {
          u64 v37 = At<u64>((void*)v36, 0x0);
          u64 v38 = At<u64>((void*)v37, 0x8);
          ((void (*)(u64))v38)(v36);
         }
        }
       }
       u32 v39 = self->mUnk08;
       u32 m104;
       if (v39 != 0x1u) {
        m104 = v39;
       } else {
        new ((frame + 0x8)) Result(Fn_7100A6B970((u64)v39));
        Fn_7100CA45E0((u8*)self + 0x6F02C8, (frame + 0x8));
        Fn_7100CA43A0((frame + 0x8));
        u32 v40 = self->mUnk08;
        m104 = v40;
       }
       m112 = m104;
      }
      m121 = m112;
     }
     m130 = m121;
    }
    tail1:;
    u64 r24 = Fn_71006BB7E0((u64)m130, self);
    u64 v41 = self->mUnk6F0298;
    if (!(v41 == r24)) {
     self->mUnk6F0298 = r24;
     if (!(v41 == 0)) {
      u64 v42 = At<u64>((void*)v41, 0x0);
      u64 v43 = At<u64>((void*)v42, 0x8);
      ((void (*)(u64))v43)(v41);
     }
    }
    u64 r26 = Fn__ZnwmPKcPv(0x100, G_71013B3A56, 0x0);
    Fn_71008F1784(r26);
    Fn_7100CA4698((u8*)self + 0x6F02A0, r26);
    u64 r29 = Fn__ZnwmPKcPv(0xA8, G_71013B3A56, 0x0);
    At<u64>((void*)r29, 0x4) = 0x0;
    At<u32>((void*)r29, 0x0) = 0x3;
    At<u32>((void*)r29, 0x38) = 0x3;
    At<u64>((void*)r29, 0xC) = 0x0;
    At<u64>((void*)r29, 0x14) = 0x0;
    At<u64>((void*)r29, 0x1C) = 0x0;
    At<u64>((void*)r29, 0x24) = 0x0;
    At<u64>((void*)r29, 0x2C) = 0x0;
    At<u8>((void*)r29, 0x50) = 0x0;
    At<u8>((void*)r29, 0x68) = 0x0;
    At<u8>((void*)r29, 0x80) = 0x0;
    At<u64>((void*)r29, 0x98) = 0x0;
    At<u64>((void*)r29, 0x9D) = 0x0;
    At<u64>((void*)r29, 0x88) = 0x0;
    At<u64>((void*)r29, 0x90) = 0x0;
    Fn_7100CA471C((u8*)self + 0x6F02A8, r29);
    u64 r31 = Fn__ZnwmPKcPv(0x78, G_71013B3A56, 0x0);
    u64 v44 = G_7101822E08;
    At<u64>((void*)r31, 0x0) = 0x0;
    At<u64>((void*)r31, 0x8) = 0x0;
    At<u64>((void*)r31, 0x10) = 0x0;
    At<u64>((void*)r31, 0x18) = v44;
    __atomic_add_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)r31, 0x50) = 0x0;
    At<u8>((void*)r31, 0x68) = 0x0;
    At<u32>((void*)r31, 0x58) = 0xFFFFFFFF;
    At<u8>((void*)r31, 0x6D) = 0x0;
    At<u16>((void*)r31, 0x6F) = 0x0;
    At<u8>((void*)r31, 0x71) = 0x0;
    Fn_7100CA47A0((u8*)self + 0x6F02B0, r31);
    u64 r33 = Fn__ZnwmPKcPv(0x160, G_71013B3A56, 0x0);
    Fn_Init936624(r33, self);
    Fn_7100CA4824((u8*)self + 0x6F02D8, r33);
    u64 r36 = Fn__ZnwmPKcPv(0x210, G_71013B3A56, 0x0);
    At<u32>((void*)r36, 0x8) = 0x0;
    At<u32>((void*)r36, 0x0) = 0x3F800000;
    u32 v45 = At<u32>(G_7101826D70, 0);
    u32 t13 = (u32)((v45 == 0x0u) ? 1 : 0);
    u64 t14 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t13];
    f32 v46 = At<f32>((void*)t14, 0x0);
    At<f32>((void*)r36, 0x4) = v46;
    u64 v47 = self->mUnk6F02E0;
    if (!(v47 == r36)) {
     self->mUnk6F02E0 = r36;
     if (!(v47 == 0)) {
      Fn_7100CA4B90(v47);
     }
    }
    u32 v48 = self->mUnk08;
    if (!(v48 != 0x1u)) {
     new ((frame + 0x8)) Result(Fn_71008038E0());
     u64 v49 = At<u64>(frame, 0x8);
     u64 v50 = self->mUnk6F02E8;
     if (!(v50 == v49)) {
      self->mUnk6F02E8 = v49;
      if (v50 != 0) {
       u64 v51 = At<u64>((void*)v50, 0x0);
       u64 v52 = At<u64>((void*)v51, 0x8);
       ((void (*)(u64))v52)(v50);
      }
     }
     u32 v53 = self->mUnk08;
     if (!(v53 != 0x1u)) {
      new ((frame + 0x8)) Result(Fn_7100A513D0(self));
      Fn_7100CA48A8((u8*)self + 0x6F02F0, (frame + 0x8));
      Fn_71009497E0((frame + 0x8));
      u32 v54 = self->mUnk08;
      if (!(v54 != 0x1u)) {
       new ((frame + 0x8)) Result(Fn_7100A017F0());
       Fn_7100CA4934((u8*)self + 0x6F02F8, (frame + 0x8));
       Fn_710095CF40((frame + 0x8));
       u32 v55 = self->mUnk08;
       if (!(v55 != 0x1u)) {
        new ((frame + 0x8)) Result(Fn_71009D7170());
        Fn_7100CA49C0((u8*)self + 0x6F0300, (frame + 0x8));
        Fn_71009A9700((frame + 0x8));
       }
      }
     }
    }
    u64 v56 = self->mUnk10;
    if (!(v56 == 0)) {
     u64 v57 = At<u64>((void*)v56, 0x8);
     u64 t15 = (u64)((u8*)v57) + 0x7F5F0ull;
     u64 v58 = At<u64>((void*)t15, 0x0);
     u64 r49 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
     At<void*>((void*)r49, 0x0) = G_71017D0180;
     At<u64>((void*)r49, 0x8) = 0x0;
     At<u64>((void*)r49, 0x10) = 0x0;
     At<void*>((void*)r49, 0x18) = self;
     At<void*>((void*)r49, 0x20) = G_71002E47CC;
     At<u64>((void*)r49, 0x28) = 0x0;
     At<u64>((void*)r49, 0x30) = 0x0;
     At<u64>((void*)r49, 0x38) = v58;
     u64 v59 = At<u64>((void*)v58, 0x8);
     At<u64>((void*)r49, 0x8) = v59;
     At<u64>((void*)r49, 0x10) = 0x0;
     if (!(v59 == 0)) {
      At<u64>((void*)v59, 0x10) = r49;
     }
     u64 v60 = At<u64>((void*)v58, 0x10);
     At<void*>((void*)v58, 0x10) = (u8*)v60 + 0x1;
     u64 v61 = At<u64>((void*)v58, 0x0);
     if (v61 == 0) {
      At<u64>((void*)v58, 0x0) = r49;
     }
     u64 v62 = At<u64>((void*)v58, 0x8);
     if (!(v62 != v59)) {
      At<u64>((void*)v58, 0x8) = r49;
     }
     u64 v63 = self->mUnk6F0950;
     if (v63 != r49) {
      self->mUnk6F0950 = r49;
      if (!(v63 == 0)) {
       u64 v64 = At<u64>((void*)v63, 0x0);
       u64 v65 = At<u64>((void*)v64, 0x8);
       ((void (*)(u64))v65)(v63);
      }
     }
     u64 v66 = self->mUnk10;
     u64 v67 = At<u64>((void*)v66, 0x8);
     At<void*>(frame, 0x8) = self;
     At<void*>(frame, 0x10) = G_71006068F8;
     At<u64>(frame, 0x18) = 0x0;
     At<u64>(frame, 0x20) = 0x0;
     u64 t16 = (u64)((u8*)v67) + 0x7F5F0ull;
     u64 v68 = At<u64>((void*)t16, 0x0);
     new ((frame + 0x0)) Result(Fn_7100CA4AC4((u8*)v68 + 0x18, (frame + 0x8)));
     u64 v69 = At<u64>(frame, 0x0);
     u64 v70 = self->mUnk6F0958;
     if (v70 != v69) {
      self->mUnk6F0958 = v69;
      if (!(v70 == 0)) {
       u64 v71 = At<u64>((void*)v70, 0x0);
       u64 v72 = At<u64>((void*)v71, 0x8);
       ((void (*)(u64))v72)(v70);
      }
     }
    }
    self->mUnk6F0934 = 0x2;
   }
   break;
  case 1:
   {
    u64 v73 = self->mUnk10;
    if (!(v73 == 0)) {
     u64 r53 = Fn__ZnwmPKcPv(0x858, G_71013B3A56, 0x0);
     Fn_Init902B24(r53, self);
     Fn_7100CA4444((u8*)self + 0x6F0268, r53);
     u64 v74 = self->mUnk10;
     u64 v75 = self->mUnk6F0268;
     u64 v76 = At<u64>((void*)v74, 0x8);
     u64 t17 = (u64)((u8*)v76) + 0x7F600ull;
     f64 v77 = At<f64>((void*)t17, 0x0);
     f32 t18 = (f32)v77;
     At<f32>((void*)v75, 0xAC) = t18;
    }
    u32 v78 = self->mUnk08;
    u32 m358;
    if (v78 == 0x4u) {
     goto tail2;
    }
    {
     if (!(v78 != 0x1u)) {
      goto tail2;
     }
     m358 = v78;
     goto tail3;
    }
    tail2:;
    {
     u64 v79 = self->mUnk6F0268;
     Fn_Init8E3044(v79, self);
     u32 v80 = self->mUnk08;
     u32 m345;
     if (v80 != 0x1u) {
      m345 = v80;
     } else {
      u64 v81 = self->mUnk6F0268;
      Fn_7100ABE884(v81);
      u32 v82 = self->mUnk08;
      u32 m336;
      if (v82 != 0x1u) {
       m336 = v82;
      } else {
       new ((frame + 0x8)) Result(Fn_7100A4E130((u64)v82));
       Fn_7100CA44C8((u8*)self + 0x6F0288, (frame + 0x8));
       Fn_7100CA4C38((frame + 0x8));
       u64 v83 = self->mUnk6F02B8;
       u64 m274;
       if (v83 == 0) {
        Fn_710017316C(self);  // cold
        u64 v84 = self->mUnk6F02B8;  // cold
        m274 = v84;  // cold
       } else {
        m274 = v83;
       }
       u64 v85 = self->mUnk6F0288;
       new ((frame + 0x8)) Result(Fn_7100742830(m274, v85));
       Fn_7100CA4554((u8*)self + 0x6F0290, (frame + 0x8));
       u64 r64 = Fn_7100CA4CB0((frame + 0x8));
       u64 v86 = At<u64>(G_7101852310, 0);
       u64 v87 = At<u64>((void*)v86, 0x18);
       u64 m298;
       u64 m296;
       if (v87 != 0) {
        m298 = v86;
        m296 = r64;
       } else {
        new ((frame + 0x8)) Result(Fn_7100CA66E0());
        u64 v88 = At<u64>(G_7101852310, 0);
        u64 v89 = At<u64>(frame, 0x8);
        u64 v90 = At<u64>((void*)v88, 0x18);
        u64 m290;
        u64 m288;
        if (v90 == v89) {
         m290 = v88;
         m288 = v90;
        } else {
         At<u64>((void*)v88, 0x18) = v89;
         u64 m282;
         u64 m280;
         if (v90 != 0) {
          u64 v91 = At<u64>((void*)v90, 0x0);
          u64 v92 = At<u64>((void*)v91, 0x8);
          u64 r66 = ((u64 (*)(u64))v92)(v90);
          u64 v93 = At<u64>(G_7101852310, 0);
          m282 = v93;
          m280 = r66;
         } else {
          m282 = v88;
          m280 = v90;
         }
         m290 = m282;
         m288 = m280;
        }
        m298 = m290;
        m296 = m288;
       }
       u64 v94 = At<u64>((void*)m298, 0x20);
       if (!(v94 != 0)) {
        new ((frame + 0x8)) Result(Fn_7100CA6760(m296));
        u64 v95 = At<u64>(G_7101852310, 0);
        u64 v96 = At<u64>(frame, 0x8);
        u64 v97 = At<u64>((void*)v95, 0x20);
        if (!(v97 == v96)) {
         At<u64>((void*)v95, 0x20) = v96;
         if (v97 != 0) {
          u64 v98 = At<u64>((void*)v97, 0x0);
          u64 v99 = At<u64>((void*)v98, 0x8);
          ((void (*)(u64))v99)(v97);
         }
        }
       }
       u32 v100 = self->mUnk08;
       u32 m328;
       if (v100 != 0x1u) {
        m328 = v100;
       } else {
        new ((frame + 0x8)) Result(Fn_7100A6B970((u64)v100));
        Fn_7100CA45E0((u8*)self + 0x6F02C8, (frame + 0x8));
        Fn_7100CA43A0((frame + 0x8));
        u32 v101 = self->mUnk08;
        m328 = v101;
       }
       m336 = m328;
      }
      m345 = m336;
     }
     m358 = m345;
    }
    tail3:;
    u64 r72 = Fn_71006BB7E0((u64)m358, self);
    u64 v102 = self->mUnk6F0298;
    if (!(v102 == r72)) {
     self->mUnk6F0298 = r72;
     if (!(v102 == 0)) {
      u64 v103 = At<u64>((void*)v102, 0x0);
      u64 v104 = At<u64>((void*)v103, 0x8);
      ((void (*)(u64))v104)(v102);
     }
    }
    u64 r74 = Fn__ZnwmPKcPv(0x100, G_71013B3A56, 0x0);
    Fn_71008F1784(r74);
    Fn_7100CA4698((u8*)self + 0x6F02A0, r74);
    u64 r77 = Fn__ZnwmPKcPv(0xA8, G_71013B3A56, 0x0);
    At<u64>((void*)r77, 0x4) = 0x0;
    At<u32>((void*)r77, 0x0) = 0x3;
    At<u32>((void*)r77, 0x38) = 0x3;
    At<u64>((void*)r77, 0xC) = 0x0;
    At<u64>((void*)r77, 0x14) = 0x0;
    At<u64>((void*)r77, 0x1C) = 0x0;
    At<u64>((void*)r77, 0x24) = 0x0;
    At<u64>((void*)r77, 0x2C) = 0x0;
    At<u8>((void*)r77, 0x50) = 0x0;
    At<u8>((void*)r77, 0x68) = 0x0;
    At<u8>((void*)r77, 0x80) = 0x0;
    At<u64>((void*)r77, 0x98) = 0x0;
    At<u64>((void*)r77, 0x9D) = 0x0;
    At<u64>((void*)r77, 0x88) = 0x0;
    At<u64>((void*)r77, 0x90) = 0x0;
    Fn_7100CA471C((u8*)self + 0x6F02A8, r77);
    u64 r79 = Fn__ZnwmPKcPv(0x78, G_71013B3A56, 0x0);
    u64 v105 = G_7101822E08;
    At<u64>((void*)r79, 0x0) = 0x0;
    At<u64>((void*)r79, 0x8) = 0x0;
    At<u64>((void*)r79, 0x10) = 0x0;
    At<u64>((void*)r79, 0x18) = v105;
    __atomic_add_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)r79, 0x50) = 0x0;
    At<u8>((void*)r79, 0x68) = 0x0;
    At<u32>((void*)r79, 0x58) = 0xFFFFFFFF;
    At<u8>((void*)r79, 0x6D) = 0x0;
    At<u16>((void*)r79, 0x6F) = 0x0;
    At<u8>((void*)r79, 0x71) = 0x0;
    Fn_7100CA47A0((u8*)self + 0x6F02B0, r79);
    u64 r81 = Fn__ZnwmPKcPv(0x160, G_71013B3A56, 0x0);
    Fn_Init936624(r81, self);
    Fn_7100CA4824((u8*)self + 0x6F02D8, r81);
    u64 r84 = Fn__ZnwmPKcPv(0x210, G_71013B3A56, 0x0);
    At<u32>((void*)r84, 0x8) = 0x0;
    At<u32>((void*)r84, 0x0) = 0x3F800000;
    u32 v106 = At<u32>(G_7101826D70, 0);
    u32 t23 = (u32)((v106 == 0x0u) ? 1 : 0);
    u64 t24 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t23];
    f32 v107 = At<f32>((void*)t24, 0x0);
    At<f32>((void*)r84, 0x4) = v107;
    u64 v108 = self->mUnk6F02E0;
    if (!(v108 == r84)) {
     self->mUnk6F02E0 = r84;
     if (!(v108 == 0)) {
      Fn_7100CA4B90(v108);
     }
    }
    u32 v109 = self->mUnk08;
    if (!(v109 != 0x1u)) {
     new ((frame + 0x8)) Result(Fn_71008038E0());
     u64 v110 = At<u64>(frame, 0x8);
     u64 v111 = self->mUnk6F02E8;
     if (!(v111 == v110)) {
      self->mUnk6F02E8 = v110;
      if (v111 != 0) {
       u64 v112 = At<u64>((void*)v111, 0x0);
       u64 v113 = At<u64>((void*)v112, 0x8);
       ((void (*)(u64))v113)(v111);
      }
     }
     u32 v114 = self->mUnk08;
     if (!(v114 != 0x1u)) {
      new ((frame + 0x8)) Result(Fn_7100A513D0(self));
      Fn_7100CA48A8((u8*)self + 0x6F02F0, (frame + 0x8));
      Fn_71009497E0((frame + 0x8));
      u32 v115 = self->mUnk08;
      if (!(v115 != 0x1u)) {
       new ((frame + 0x8)) Result(Fn_7100A017F0());
       Fn_7100CA4934((u8*)self + 0x6F02F8, (frame + 0x8));
       Fn_710095CF40((frame + 0x8));
       u32 v116 = self->mUnk08;
       if (!(v116 != 0x1u)) {
        new ((frame + 0x8)) Result(Fn_71009D7170());
        Fn_7100CA49C0((u8*)self + 0x6F0300, (frame + 0x8));
        Fn_71009A9700((frame + 0x8));
       }
      }
     }
    }
    u64 v117 = self->mUnk10;
    if (!(v117 == 0)) {
     u64 v118 = At<u64>((void*)v117, 0x8);
     u64 t25 = (u64)((u8*)v118) + 0x7F5F0ull;
     u64 v119 = At<u64>((void*)t25, 0x0);
     u64 r97 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
     At<void*>((void*)r97, 0x0) = G_71017D0180;
     At<u64>((void*)r97, 0x8) = 0x0;
     At<u64>((void*)r97, 0x10) = 0x0;
     At<void*>((void*)r97, 0x18) = self;
     At<void*>((void*)r97, 0x20) = G_71002E47CC;
     At<u64>((void*)r97, 0x28) = 0x0;
     At<u64>((void*)r97, 0x30) = 0x0;
     At<u64>((void*)r97, 0x38) = v119;
     u64 v120 = At<u64>((void*)v119, 0x8);
     At<u64>((void*)r97, 0x8) = v120;
     At<u64>((void*)r97, 0x10) = 0x0;
     if (!(v120 == 0)) {
      At<u64>((void*)v120, 0x10) = r97;
     }
     u64 v121 = At<u64>((void*)v119, 0x10);
     At<void*>((void*)v119, 0x10) = (u8*)v121 + 0x1;
     u64 v122 = At<u64>((void*)v119, 0x0);
     if (v122 == 0) {
      At<u64>((void*)v119, 0x0) = r97;
     }
     u64 v123 = At<u64>((void*)v119, 0x8);
     if (!(v123 != v120)) {
      At<u64>((void*)v119, 0x8) = r97;
     }
     u64 v124 = self->mUnk6F0950;
     if (v124 != r97) {
      self->mUnk6F0950 = r97;
      if (!(v124 == 0)) {
       u64 v125 = At<u64>((void*)v124, 0x0);
       u64 v126 = At<u64>((void*)v125, 0x8);
       ((void (*)(u64))v126)(v124);
      }
     }
     u64 v127 = self->mUnk10;
     u64 v128 = At<u64>((void*)v127, 0x8);
     At<void*>(frame, 0x8) = self;
     At<void*>(frame, 0x10) = G_71006068F8;
     At<u64>(frame, 0x18) = 0x0;
     At<u64>(frame, 0x20) = 0x0;
     u64 t26 = (u64)((u8*)v128) + 0x7F5F0ull;
     u64 v129 = At<u64>((void*)t26, 0x0);
     new ((frame + 0x0)) Result(Fn_7100CA4AC4((u8*)v129 + 0x18, (frame + 0x8)));
     u64 v130 = At<u64>(frame, 0x0);
     u64 v131 = self->mUnk6F0958;
     if (v131 != v130) {
      self->mUnk6F0958 = v130;
      if (!(v131 == 0)) {
       u64 v132 = At<u64>((void*)v131, 0x0);
       u64 v133 = At<u64>((void*)v132, 0x8);
       ((void (*)(u64))v133)(v131);
      }
     }
    }
    self->mUnk6F0934 = 0x2;
   }
   break;
  case 9:
   {
    u64 v134 = self->mUnk6F0260;
    f32 v135 = At<f32>(G_71013BEA00, 0);
    u32 v136 = (u32)self->mUnk6F0920;
    self->mUnk6F0920 = 0x1;
    Fn_71002AC390(v134, self, 0x1, v135);
    u64 v137 = self->mUnk6F0260;
    Pair2 p102 = Fn_7100029C50(v137, self, 0x1);
    u64 r102 = p102.x;
    u64 y102 = p102.y;
    self->mUnk6F0920 = (u8)v136;
    u64 r103 = Fn_GetCA4A4C(self, y102, JUNK_X(2), JUNK_X(3), JUNK_X(4));
    u64 m558;
    if ((((u32)r103 >> 0) & 1) == 0) {
     m558 = 0x1;
    } else {
     u64 v138 = self->mUnk6F0260;
     u64 v139 = At<u64>((void*)v138, 0x0);
     u32 v140 = At<u32>((void*)v139, 0xC);
     u64 v141 = G_7101822E08;
     __atomic_add_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v142 = At<u64>((void*)v138, 0x30);
     u64 v143 = At<u64>((void*)v138, 0x38);
     u64 m530;
     u64 m531;
     if (v142 == v143) {
      u64 v144 = G_7101822E08;
      m530 = v144;
      m531 = 0x0;
     } else {
      u64 m516;
      u64 m517;
      u64 l0 = v142;
      for (;;) {
       u64 v145 = At<u64>((void*)l0, 0x10);
       u32 v146 = At<u32>((void*)v145, 0xC);
       if (v146 == v140) {
        u32 m487;
        u32 t32 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m487 = t32;
        if ((s32)m487 <= (s32)0x0u) {
         u64 v147 = At<u64>(G_7101825338, 0);  // cold
         u64 v148 = At<u64>((void*)v147, 0x8);  // cold
         ((void (*)(void*))v148)(G_7101825338);  // cold
        }
        u64 v149 = At<u64>((void*)l0, 0x10);
        u64 v150 = At<u64>((void*)l0, 0x18);
        __atomic_add_fetch((u32*)((u8*)v150 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        if (v149 == 0) {
         m516 = v150;
         m517 = v149;
         break;
        } else {
         u64 r105 = Fn_7100BAE808(v149, self);
         if ((((u32)r105 >> 0) & 1) == 0) {
          goto tail4;
         } else {
          u64 r106 = Fn_7100BAE95C(v149, self);
          if ((((u32)r106 >> 0) & 1) == 0) {
           goto tail4;
          } else {
           m516 = v150;
           m517 = 0x1;
           break;
          }
         }
         tail4:;
         {
          m516 = v150;
          m517 = 0x0;
          break;
         }
        }
       } else {
        u64 v151 = At<u64>((void*)l0, 0x8);
        if (v151 != v143) {
         l0 = v151;
         continue;
        } else {
         m516 = (u64)(u64)G_7101825338;
         m517 = 0x0;
         break;
        }
       }
      }
      m530 = m516;
      m531 = m517;
     }
     u32 m536;
     u32 t40 = __atomic_sub_fetch((u32*)((u8*)m530 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m536 = t40;
     if ((s32)m536 <= (s32)0x0u) {
      u64 v152 = At<u64>((void*)m530, 0x0);  // cold
      u64 v153 = At<u64>((void*)v152, 0x8);  // cold
      ((void (*)(u64))v153)(m530);  // cold
     }
     m558 = m531;
    }
    u64 v154 = self->mUnk6F0260;
    new ((frame + 0x8)) Result(Fn_ResourceRegistry_FindB(v154, (u8*)self + 0x6F093C));
    u64 v155 = At<u64>(frame, 0x8);
    u64 v156 = At<u64>(frame, 0x10);
    u32 m563;
    u32 t44 = __atomic_sub_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m563 = t44;
    if ((s32)m563 <= (s32)0x0u) {
     u64 v157 = At<u64>(frame, 0x10);
     u64 v158 = At<u64>((void*)v157, 0x0);
     u64 v159 = At<u64>((void*)v158, 0x8);
     ((void (*)(u64))v159)(v157);
     if (v155 != 0) {
      goto tail6;
     } else {
      goto tail7;
     }
     tail7:;
     {
      if (!((u32)m558 == 0)) {
       self->mUnk6F0934 = 0xA;
      }
     }
    } else {
     if (v155 == 0) {
      goto tail9;
     } else {
      goto tail6;
     }
     tail9:;
     {
      if (!((u32)m558 == 0)) {
       self->mUnk6F0934 = 0xA;
      }
     }
    }
    goto tail11;
    tail6:;
    {
     u64 t47 = (u64)((u8*)v155) + 0x3ED3ull;
     u32 v160 = (u32)At<u8>((void*)t47, 0x0);
     if (v160 == 0) {
      goto tail12;
     }
     {
      u64 r110 = Fn_71005C6C0C(self, v155);
      if (r110 == 0) {
       goto tail12;
      }
      {
       if (!((u32)m558 == 0)) {
        u64 r111 = Fn_Get5C6F50(r110, self, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        if ((((u32)r111 >> 0) & 1) != 0) {
         goto tail13;
        }
       }
       goto tail14;
      }
      tail13:;
      {
       self->mUnk6F0934 = 0xA;
      }
      tail14:;
      goto tail15;
     }
     tail12:;
     {
      if (!((u32)m558 == 0)) {
       self->mUnk6F0934 = 0xA;
      }
     }
     tail15:;
    }
    tail11:;
   }
   break;
  case 2:
   {
    u64 r112 = Fn_nn_os();
    u64 v161 = At<u64>(G_710182A048, 0x10);
    u64 v162 = At<u64>(G_710182A048, 0);
    u64 t48 = (u64)(r112 - v161);
    u64 t49 = (u64)(v162 == 0 ? 0 : ((s64)t48 == (u64)1 << 63 && (s64)v162 == -1) ? (s64)t48 : (s64)t48 / (s64)v162);
    u64 v163 = self->mUnk6F0260;
    At<u32>((void*)v163, 0x1060) = (u32)t49;
    G_7101850CA0 = (u32)t49;
    self->mUnk6F0934 = 0x3;
    u32 v164 = self->mUnk08;
    if (!(v164 != 0x1u)) {
     u64 v165 = self->mUnk10;
     u64 v166 = At<u64>((void*)v165, 0x8);
     u64 t50 = (u64)((u8*)v166) + 0x7F5F0ull;
     u64 v167 = At<u64>((void*)t50, 0x0);
     Fn_7100EC754C(v167, 0x1, 0x0);
    }
    self->mUnk6F0934 = 0x4;
    u64 v168 = self->mUnk6F0270;
    if (!(v168 == 0)) {
     u64 v169 = At<u64>((void*)v168, 0x0);
     u64 v170 = At<u64>((void*)v169, 0x18);
     ((void (*)(u64, void*))v170)(v168, self);
    }
    self->mUnk6F0934 = 0x5;
    u64 v171 = self->mUnk6F0270;
    if (v171 == 0) {
     goto tail16;
    }
    {
     u64 v172 = At<u64>((void*)v171, 0x0);
     u64 v173 = At<u64>((void*)v172, 0x18);
     ((void (*)(u64, void*))v173)(v171, self);
     u64 v174 = self->mUnk6F0270;
     u64 v175 = At<u64>((void*)v174, 0x0);
     u64 v176 = At<u64>((void*)v175, 0x20);
     u64 r116 = ((u64 (*)(u64))v176)(v174);
     if (!((((u32)r116 >> 0) & 1) == 0)) {
      goto tail16;
     }
     goto tail17;
    }
    tail16:;
    {
     self->mUnk6F0934 = 0x6;
     u64 v177 = At<u64>(self, 0x6F093C);
     if (!(v177 == 0)) {
      goto tail18;
     }
     {
      u64 v178 = At<u64>(self, 0x6F0944);
      if (v178 != 0) {
       goto tail18;
      }
      goto tail19;
     }
     tail18:;
     {
      u64 v179 = self->mUnk6F0260;
      u64 r117 = Fn_71007E9150(v179, self, (u8*)self + 0x6F093C, 0x1);
      At<u32>(frame, 0x8) = (u32)r117;
      u64 v180 = self->mUnk6F0260;
      Fn_7100698D84(v180, self, (frame + 0x8), 0x1);
     }
     tail19:;
     self->mUnk6F0934 = 0x7;
     u32 v181 = (u32)self->mUnk6F0920;
     self->mUnk6F0920 = 0x1;
     u64 v182 = self->mUnk6F0260;
     f32 v183 = At<f32>(G_71013BEA00, 0);
     Fn_71002AC390(v182, self, 0x1, v183);
     u64 v184 = self->mUnk6F0260;
     u64 r120 = ((u64 (*)(u64, void*, u64))Fn_7100029C50)(v184, self, 0x1);
     if (!((((u32)r120 >> 0) & 1) != 0)) {
      Fn_71000285D0((u8*)self + 0x38, self);
      self->mUnk6F0934 = 0x8;
     }
     self->mUnk6F0920 = (u8)v181;
    }
    tail17:;
   }
   break;
  case 3:
   {
    u32 v185 = self->mUnk08;
    if (!(v185 != 0x1u)) {
     u64 v186 = self->mUnk10;
     u64 v187 = At<u64>((void*)v186, 0x8);
     u64 t51 = (u64)((u8*)v187) + 0x7F5F0ull;
     u64 v188 = At<u64>((void*)t51, 0x0);
     Fn_7100EC754C(v188, 0x1, 0x0);
    }
    self->mUnk6F0934 = 0x4;
    u64 v189 = self->mUnk6F0270;
    if (!(v189 == 0)) {
     u64 v190 = At<u64>((void*)v189, 0x0);
     u64 v191 = At<u64>((void*)v190, 0x18);
     ((void (*)(u64, void*))v191)(v189, self);
    }
    self->mUnk6F0934 = 0x5;
    u64 v192 = self->mUnk6F0270;
    if (v192 == 0) {
     goto tail20;
    }
    {
     u64 v193 = At<u64>((void*)v192, 0x0);
     u64 v194 = At<u64>((void*)v193, 0x18);
     ((void (*)(u64, void*))v194)(v192, self);
     u64 v195 = self->mUnk6F0270;
     u64 v196 = At<u64>((void*)v195, 0x0);
     u64 v197 = At<u64>((void*)v196, 0x20);
     u64 r125 = ((u64 (*)(u64))v197)(v195);
     if (!((((u32)r125 >> 0) & 1) == 0)) {
      goto tail20;
     }
     goto tail21;
    }
    tail20:;
    {
     self->mUnk6F0934 = 0x6;
     u64 v198 = At<u64>(self, 0x6F093C);
     if (!(v198 == 0)) {
      goto tail22;
     }
     {
      u64 v199 = At<u64>(self, 0x6F0944);
      if (v199 != 0) {
       goto tail22;
      }
      goto tail23;
     }
     tail22:;
     {
      u64 v200 = self->mUnk6F0260;
      u64 r126 = Fn_71007E9150(v200, self, (u8*)self + 0x6F093C, 0x1);
      At<u32>(frame, 0x8) = (u32)r126;
      u64 v201 = self->mUnk6F0260;
      Fn_7100698D84(v201, self, (frame + 0x8), 0x1);
     }
     tail23:;
     self->mUnk6F0934 = 0x7;
     u32 v202 = (u32)self->mUnk6F0920;
     self->mUnk6F0920 = 0x1;
     u64 v203 = self->mUnk6F0260;
     f32 v204 = At<f32>(G_71013BEA00, 0);
     Fn_71002AC390(v203, self, 0x1, v204);
     u64 v205 = self->mUnk6F0260;
     u64 r129 = ((u64 (*)(u64, void*, u64))Fn_7100029C50)(v205, self, 0x1);
     if (!((((u32)r129 >> 0) & 1) != 0)) {
      Fn_71000285D0((u8*)self + 0x38, self);
      self->mUnk6F0934 = 0x8;
     }
     self->mUnk6F0920 = (u8)v202;
    }
    tail21:;
   }
   break;
  case 4:
   {
    u64 v206 = self->mUnk6F0270;
    if (!(v206 == 0)) {
     u64 v207 = At<u64>((void*)v206, 0x0);
     u64 v208 = At<u64>((void*)v207, 0x18);
     ((void (*)(u64, void*))v208)(v206, self);
    }
    self->mUnk6F0934 = 0x5;
    u64 v209 = self->mUnk6F0270;
    if (v209 == 0) {
     goto tail24;
    }
    {
     u64 v210 = At<u64>((void*)v209, 0x0);
     u64 v211 = At<u64>((void*)v210, 0x18);
     ((void (*)(u64, void*))v211)(v209, self);
     u64 v212 = self->mUnk6F0270;
     u64 v213 = At<u64>((void*)v212, 0x0);
     u64 v214 = At<u64>((void*)v213, 0x20);
     u64 r133 = ((u64 (*)(u64))v214)(v212);
     if (!((((u32)r133 >> 0) & 1) == 0)) {
      goto tail24;
     }
     goto tail25;
    }
    tail24:;
    {
     self->mUnk6F0934 = 0x6;
     u64 v215 = At<u64>(self, 0x6F093C);
     if (!(v215 == 0)) {
      goto tail26;
     }
     {
      u64 v216 = At<u64>(self, 0x6F0944);
      if (v216 != 0) {
       goto tail26;
      }
      goto tail27;
     }
     tail26:;
     {
      u64 v217 = self->mUnk6F0260;
      u64 r134 = Fn_71007E9150(v217, self, (u8*)self + 0x6F093C, 0x1);
      At<u32>(frame, 0x8) = (u32)r134;
      u64 v218 = self->mUnk6F0260;
      Fn_7100698D84(v218, self, (frame + 0x8), 0x1);
     }
     tail27:;
     self->mUnk6F0934 = 0x7;
     u32 v219 = (u32)self->mUnk6F0920;
     self->mUnk6F0920 = 0x1;
     u64 v220 = self->mUnk6F0260;
     f32 v221 = At<f32>(G_71013BEA00, 0);
     Fn_71002AC390(v220, self, 0x1, v221);
     u64 v222 = self->mUnk6F0260;
     u64 r137 = ((u64 (*)(u64, void*, u64))Fn_7100029C50)(v222, self, 0x1);
     if (!((((u32)r137 >> 0) & 1) != 0)) {
      Fn_71000285D0((u8*)self + 0x38, self);
      self->mUnk6F0934 = 0x8;
     }
     self->mUnk6F0920 = (u8)v219;
    }
    tail25:;
   }
   break;
  case 5:
   {
    u64 v223 = self->mUnk6F0270;
    if (v223 == 0) {
     goto tail28;
    }
    {
     u64 v224 = At<u64>((void*)v223, 0x0);
     u64 v225 = At<u64>((void*)v224, 0x18);
     ((void (*)(u64, void*))v225)(v223, self);
     u64 v226 = self->mUnk6F0270;
     u64 v227 = At<u64>((void*)v226, 0x0);
     u64 v228 = At<u64>((void*)v227, 0x20);
     u64 r140 = ((u64 (*)(u64))v228)(v226);
     if (!((((u32)r140 >> 0) & 1) == 0)) {
      goto tail28;
     }
     goto tail29;
    }
    tail28:;
    {
     self->mUnk6F0934 = 0x6;
     u64 v229 = At<u64>(self, 0x6F093C);
     if (!(v229 == 0)) {
      goto tail30;
     }
     {
      u64 v230 = At<u64>(self, 0x6F0944);
      if (v230 != 0) {
       goto tail30;
      }
      goto tail31;
     }
     tail30:;
     {
      u64 v231 = self->mUnk6F0260;
      u64 r141 = Fn_71007E9150(v231, self, (u8*)self + 0x6F093C, 0x1);
      At<u32>(frame, 0x8) = (u32)r141;
      u64 v232 = self->mUnk6F0260;
      Fn_7100698D84(v232, self, (frame + 0x8), 0x1);
     }
     tail31:;
     self->mUnk6F0934 = 0x7;
     u32 v233 = (u32)self->mUnk6F0920;
     self->mUnk6F0920 = 0x1;
     u64 v234 = self->mUnk6F0260;
     f32 v235 = At<f32>(G_71013BEA00, 0);
     Fn_71002AC390(v234, self, 0x1, v235);
     u64 v236 = self->mUnk6F0260;
     u64 r144 = ((u64 (*)(u64, void*, u64))Fn_7100029C50)(v236, self, 0x1);
     if (!((((u32)r144 >> 0) & 1) != 0)) {
      Fn_71000285D0((u8*)self + 0x38, self);
      self->mUnk6F0934 = 0x8;
     }
     self->mUnk6F0920 = (u8)v233;
    }
    tail29:;
   }
   break;
  case 6:
   {
    u64 v237 = At<u64>(self, 0x6F093C);
    if (!(v237 == 0)) {
     goto tail32;
    }
    {
     u64 v238 = At<u64>(self, 0x6F0944);
     if (v238 != 0) {
      goto tail32;
     }
     goto tail33;
    }
    tail32:;
    {
     u64 v239 = self->mUnk6F0260;
     u64 r146 = Fn_71007E9150(v239, self, (u8*)self + 0x6F093C, 0x1);
     At<u32>(frame, 0x8) = (u32)r146;
     u64 v240 = self->mUnk6F0260;
     Fn_7100698D84(v240, self, (frame + 0x8), 0x1);
    }
    tail33:;
    self->mUnk6F0934 = 0x7;
    u32 v241 = (u32)self->mUnk6F0920;
    self->mUnk6F0920 = 0x1;
    u64 v242 = self->mUnk6F0260;
    f32 v243 = At<f32>(G_71013BEA00, 0);
    Fn_71002AC390(v242, self, 0x1, v243);
    u64 v244 = self->mUnk6F0260;
    u64 r149 = ((u64 (*)(u64, void*, u64))Fn_7100029C50)(v244, self, 0x1);
    if (!((((u32)r149 >> 0) & 1) != 0)) {
     Fn_71000285D0((u8*)self + 0x38, self);
     self->mUnk6F0934 = 0x8;
    }
    self->mUnk6F0920 = (u8)v241;
   }
   break;
  case 7:
   {
    u32 v245 = (u32)self->mUnk6F0920;
    self->mUnk6F0920 = 0x1;
    u64 v246 = self->mUnk6F0260;
    f32 v247 = At<f32>(G_71013BEA00, 0);
    Fn_71002AC390(v246, self, 0x1, v247);
    u64 v248 = self->mUnk6F0260;
    u64 r152 = ((u64 (*)(u64, void*, u64))Fn_7100029C50)(v248, self, 0x1);
    if (!((((u32)r152 >> 0) & 1) != 0)) {
     Fn_71000285D0((u8*)self + 0x38, self);
     self->mUnk6F0934 = 0x8;
    }
    self->mUnk6F0920 = (u8)v245;
   }
   break;
  case 8:
   {
    u64 v249 = self->mUnk6F0260;
    new ((frame + 0x8)) Result(Fn_ResourceRegistry_FindB(v249, (u8*)self + 0x6F093C));
    u64 v250 = At<u64>(frame, 0x8);
    u64 v251 = At<u64>(frame, 0x10);
    u32 m905;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)v251 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m905 = t53;
    u64 m919;
    if ((s32)m905 <= (s32)0x0u) {
     u64 v252 = At<u64>(frame, 0x10);
     u64 v253 = At<u64>((void*)v252, 0x0);
     u64 v254 = At<u64>((void*)v253, 0x8);
     Pair2 p155 = ((Pair2 (*)(u64))v254)(v252);
     u64 r155 = p155.x;
     u64 y155 = p155.y;
     if (v250 != 0) {
      m919 = y155;
      goto tail34;
     } else {
      goto tail35;
     }
     tail35:;
     {
      self->mUnk6F0934 = 0x9;
     }
    } else {
     if (v250 == 0) {
      goto tail37;
     } else {
      m919 = 0x0;
      goto tail34;
     }
     tail37:;
     {
      self->mUnk6F0934 = 0x9;
     }
    }
    goto tail39;
    tail34:;
    {
     u64 v255 = self->mUnk6F0178;
     u64 v256 = At<u64>((void*)v255, 0x278);
     u64 v257 = (u64)(s32)At<u32>((void*)v255, 0x270);
     u64 t56 = (u64)&((Stride<16>*)(v256))[v257];
     u64 m929;
     u64 m931;
     u32 m932;
     u64 m933;
     if ((u32)v257 == 0) {
      m929 = v257;
      m931 = 0x0;
      m932 = 0x0;
      m933 = v256;
     } else {
      u64 t57 = (u64)(v257 << 4);
      u64 m924;
      u64 m926;
      u32 m927;
      u64 m928;
      u64 l1 = t57;
      u64 l2 = 0x0;
      u64 l3 = v256;
      for (;;) {
       u64 v258 = At<u64>((void*)l3, 0x0);
       u64 m923;
       if (v258 == 0) {
        m923 = l2;
        goto tail40;
       } else {
        u64 v259 = At<u64>((void*)v258, 0x10);
        if (v259 != 0) {
         m924 = (u64)((u64)v258 + 0x10);
         m926 = v259;
         m927 = 0x1;
         m928 = l3;
         break;
        } else {
         m923 = v259;
         goto tail40;
        }
       }
       tail40:;
       {
        u64 t58 = (u64)(l1 - 0x10ull);
        if (l1 != 0x10ull) {
         u64 nl1 = t58;
         u64 nl2 = m923;
         u64 nl3 = (u64)((u64)l3 + 0x10);
         l1 = nl1;
         l2 = nl2;
         l3 = nl3;
         continue;
        } else {
         m924 = t58;
         m926 = m923;
         m927 = 0x0;
         m928 = t56;
         break;
        }
       }
      }
      m929 = m924;
      m931 = m926;
      m932 = m927;
      m933 = m928;
     }
     u64 l4 = m929;
     u64 l5 = m931;
     u64 l6 = (u64)m932;
     u64 l7 = m933;
     for (;;) {
      if ((u32)l6 == 0) {
       u64 v260 = At<u64>((void*)v250, 0x88);
       u64 v261 = At<u64>((void*)v260, 0x38);
       u64 v262 = At<u64>((void*)v261, 0x270);
       u64 v263 = At<u64>((void*)v262, 0x10);
       if (v263 == 0) {
        goto tail42;
       } else {
        u64 l8 = v263;
        for (;;) {
         u32 v264 = (u32)At<u8>((void*)l8, 0x1C);
         u32 t59 = (u32)(v264 & 0xF8u);
         if (t59 == 0xD8u) {
          u64 t60 = (u64)(l8 + 0x2218ull);
          u32 v265 = (u32)At<u8>((void*)t60, 0x1);
          u32 v266 = (u32)At<u8>((void*)t60, 0x0);
          u32 t61 = (u32)(v265 | v266);
          if (t61 != 0) {
           Fn_710098A578(l8, self);
           break;
          } else {
           u64 v267 = self->mUnk6F0260;
           u64 v268 = At<u64>((void*)v250, 0x78);
           u64 m934;
           if (v268 == 0) {
            u64 t62 = (u64)(v250 + 0x3CD0ull);  // cold
            m934 = t62;  // cold
           } else {
            m934 = (u64)((u64)v268 + 0xC8);
           }
           u64 v269 = At<u64>((void*)v267, 0x30);
           u64 v270 = At<u64>((void*)v267, 0x38);
           u64 m946;
           u64 m950;
           if (v269 == v270) {
            goto tail43;
           }
           {
            u64 v271 = At<u64>((void*)m934, 0x0);
            u64 m937;
            u64 m940;
            u64 l9 = v269;
            for (;;) {
             u64 v272 = At<u64>((void*)l9, 0x10);
             u64 v273 = At<u64>((void*)v272, 0x10);
             if (v273 == v271) {
              u64 v274 = At<u64>((void*)v272, 0x18);
              u64 v275 = At<u64>((void*)m934, 0x8);
              if (v274 != v275) {
               goto tail44;
              } else {
               u64 v276 = At<u64>((void*)l9, 0x18);
               m937 = v276;
               m940 = v272;
               break;
              }
             } else {
              goto tail44;
             }
             tail44:;
             {
              u64 v277 = At<u64>((void*)l9, 0x8);
              if (v277 != v270) {
               l9 = v277;
               continue;
              } else {
               goto tail43;
              }
             }
            }
            m946 = m937;
            m950 = m940;
            goto tail46;
           }
           tail43:;
           {
            m946 = (u64)(u64)G_7101825338;
            m950 = 0x0;
           }
           tail46:;
           __atomic_add_fetch((u32*)((u8*)m946 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u32 m955;
           u32 t68 = __atomic_sub_fetch((u32*)((u8*)m946 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m955 = t68;
           u64 m966;
           if ((s32)m955 <= (s32)0x0u) {
            u64 v278 = At<u64>((void*)m946, 0x0);  // cold
            u64 v279 = At<u64>((void*)v278, 0x8);  // cold
            ((void (*)(u64, u64, u64))v279)(m946, m919, m950);  // cold
            m966 = m950;  // cold
           } else {
            m966 = m950;
           }
           u64 r158 = Fn_Init2AD230(self, (u8*)self + 0x6F093C, m966, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
           if (!(r158 == 0)) {
            u64 t71 = (u64)((u8*)v250) + 0x3ED3ull;
            u32 v280 = (u32)At<u8>((void*)t71, 0x0);
            if (!(v280 == 0)) {
             u32 v281 = At<u32>((void*)r158, 0x18);
             Fn_71005C6CFC(l8, self, (u64)v281, 0x1);
            }
           }
           goto tail42;
          }
         } else {
          u64 v282 = At<u64>((void*)l8, 0x2228);
          if (v282 != 0) {
           l8 = v282;
           continue;
          } else {
           goto tail42;
          }
         }
        }
        break;
       }
       tail42:;
       {
        self->mUnk6F0934 = 0x9;
        break;
       }
      } else {
       u64 t72 = (u64)(l5 + 0x2228ull);
       u64 t73 = (u64)((l5 != 0x0ull) ? t72 : l4);
       u64 v283 = At<u64>((void*)t73, 0x0);
       u64 m1004;
       u64 m1008;
       u64 m1005;
       u64 m1009;
       u32 m1010;
       u64 m1007;
       u64 m1011;
       if (v283 != 0) {
        m1004 = l4;
        m1005 = v283;
        m1007 = l7;
        goto tail48;
       }
       {
        u64 l10 = l7;
        for (;;) {
         if ((u64)((u64)l10 + 0x10) == t56) {
          break;
         } else {
          u64 v284 = At<u64>((void*)l10, 0x10);
          if (v284 == 0) {
           l10 = (u64)((u64)l10 + 0x10);
           continue;
          } else {
           u64 v285 = At<u64>((void*)v284, 0x10);
           if (v285 == 0) {
            l10 = (u64)((u64)l10 + 0x10);
            continue;
           } else {
            m1004 = (u64)((u64)v284 + 0x10);
            m1005 = v285;
            m1007 = (u64)((u64)l10 + 0x10);
            goto tail48;
           }
          }
         }
        }
        m1008 = l4;
        m1009 = 0x0;
        m1010 = 0x0;
        m1011 = t56;
        goto tail49;
       }
       tail48:;
       {
        m1008 = m1004;
        m1009 = m1005;
        m1010 = 0x1;
        m1011 = m1007;
       }
       tail49:;
       u32 v286 = (u32)At<u8>((void*)l5, 0x1C);
       u32 t74 = (u32)(v286 & 0xF8u);
       if (t74 != 0xD8u) {
        u64 nl4 = m1008;
        u64 nl5 = m1009;
        u64 nl6 = (u64)m1010;
        u64 nl7 = m1011;
        l4 = nl4;
        l5 = nl5;
        l6 = nl6;
        l7 = nl7;
        continue;
       } else {
        u64 t75 = (u64)(l5 + 0x2218ull);
        u32 v287 = (u32)At<u8>((void*)t75, 0x1);
        u32 v288 = (u32)At<u8>((void*)t75, 0x0);
        u32 t76 = (u32)(v287 | v288);
        if (t76 != 0) {
         Fn_710098A578(l5, self);
         break;
        } else {
         u64 v289 = self->mUnk6F0260;
         u64 v290 = At<u64>((void*)v250, 0x78);
         u64 m1012;
         if (v290 == 0) {
          u64 t77 = (u64)(v250 + 0x3CD0ull);  // cold
          m1012 = t77;  // cold
         } else {
          m1012 = (u64)((u64)v290 + 0xC8);
         }
         u64 v291 = At<u64>((void*)v289, 0x30);
         u64 v292 = At<u64>((void*)v289, 0x38);
         u64 m1024;
         u64 m1028;
         if (v291 == v292) {
          goto tail50;
         }
         {
          u64 v293 = At<u64>((void*)m1012, 0x0);
          u64 m1015;
          u64 m1018;
          u64 l11 = v291;
          for (;;) {
           u64 v294 = At<u64>((void*)l11, 0x10);
           u64 v295 = At<u64>((void*)v294, 0x10);
           if (v295 == v293) {
            u64 v296 = At<u64>((void*)v294, 0x18);
            u64 v297 = At<u64>((void*)m1012, 0x8);
            if (v296 != v297) {
             goto tail51;
            } else {
             u64 v298 = At<u64>((void*)l11, 0x18);
             m1015 = v298;
             m1018 = v294;
             break;
            }
           } else {
            goto tail51;
           }
           tail51:;
           {
            u64 v299 = At<u64>((void*)l11, 0x8);
            if (v299 != v292) {
             l11 = v299;
             continue;
            } else {
             goto tail50;
            }
           }
          }
          m1024 = m1015;
          m1028 = m1018;
          goto tail53;
         }
         tail50:;
         {
          m1024 = (u64)(u64)G_7101825338;
          m1028 = 0x0;
         }
         tail53:;
         __atomic_add_fetch((u32*)((u8*)m1024 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u32 m1033;
         u32 t83 = __atomic_sub_fetch((u32*)((u8*)m1024 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m1033 = t83;
         u64 m1045;
         if ((s32)m1033 <= (s32)0x0u) {
          u64 v300 = At<u64>((void*)m1024, 0x0);  // cold
          u64 v301 = At<u64>((void*)v300, 0x8);  // cold
          ((void (*)(u64, u64, u64))v301)(m1024, m919, m1028);  // cold
          m1045 = m1028;  // cold
         } else {
          m1045 = m1028;
         }
         u64 r162 = Fn_Init2AD230(self, (u8*)self + 0x6F093C, m1045, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
         if (!(r162 == 0)) {
          u64 t86 = (u64)((u8*)v250) + 0x3ED3ull;
          u32 v302 = (u32)At<u8>((void*)t86, 0x0);
          if (!(v302 == 0)) {
           u32 v303 = At<u32>((void*)r162, 0x18);
           Fn_71005C6CFC(l5, self, (u64)v303, 0x1);
          }
         }
         self->mUnk6F0934 = 0x9;
         break;
        }
       }
      }
     }
    }
    tail39:;
   }
   break;
  case 10:
   {
    u64 v304 = self->mUnk6F0260;
    u32 v305 = (u32)self->mUnk6F0920;
    self->mUnk6F0920 = 0x1;
    u32 v306 = At<u32>(G_7101826D70, 0);
    u64 v307 = At<u64>((void*)v304, 0x30);
    u64 v308 = At<u64>((void*)v304, 0x38);
    u32 t87 = (u32)((v306 == 0x0u) ? 1 : 0);
    if (v307 == v308) {
     goto tail54;
    }
    {
     u64 t88 = (u64)&((f32*)(G_71013BF4A0))[(u64)(u32)t87];
     f32 v309 = At<f32>((void*)t88, 0x0);
     u32 m1094;
     f32 l12 = f0;
     u64 l13 = (u64)(u64)self;
     u64 l14 = v307;
     u64 l15 = 0x1;
     for (;;) {
      u64 v310 = At<u64>((void*)l14, 0x10);
      u64 r164 = Fn_71002FBFEC(v310, self, v309);
      u64 v311 = At<u64>((void*)l14, 0x8);
      u32 t89 = (u32)((u32)r164 & (u32)l15);
      if (v311 != v308) {
       u64 nl13 = r164;
       u64 nl14 = v311;
       u64 nl15 = (u64)t89;
       l13 = nl13;
       l14 = nl14;
       l15 = nl15;
       continue;
      } else {
       m1094 = t89;
       break;
      }
     }
     if (!(((m1094 >> 0) & 1) == 0)) {
      goto tail54;
     }
     self->mUnk6F0920 = (u8)v305;
     goto tail55;
    }
    tail54:;
    {
     u64 v312 = self->mUnk6F0270;
     if (!(v312 == 0)) {
      u64 v313 = At<u64>((void*)v312, 0x0);
      u64 v314 = At<u64>((void*)v313, 0x60);
      ((void (*)(u64, void*))v314)(v312, self);
     }
     u64 v315 = self->mUnk6F0298;
     if (!(v315 == 0)) {
      u64 v316 = At<u64>((void*)v315, 0x8);
      Fn_710069DCB8(v316, self);
      u64 v317 = At<u64>((void*)v315, 0x0);
      u64 v318 = At<u64>((void*)v317, 0x10);
      ((void (*)(u64, void*))v318)(v315, self);
     }
     u64 v319 = self->mUnk6F02B8;
     self->mUnk6F0920 = (u8)v305;
     u64 m1160;
     u32 m1163;
     if (v319 == 0) {
      m1160 = v319;
      m1163 = v305;
     } else {
      u64 r168 = Fn_71002FC5EC(v319);
      u32 v320 = (u32)self->mUnk6F0920;
      m1160 = r168;
      m1163 = v320;
     }
     self->mUnk6F0920 = 0x1;
     u64 v321 = self->mUnk30;
     u64 v322 = At<u64>((void*)v321, 0x0);
     if (!(v322 == 0)) {
      u64 l16 = m1160;
      u64 l17 = v322;
      for (;;) {
       u64 v323 = At<u64>((void*)l17, 0x18);
       u64 v324 = At<u64>((void*)l17, 0x20);
       u64 v325 = At<u64>((void*)l17, 0x28);
       u64 t90 = (u64)(v323 + (u64)((s64)v325 >> 1));
       u64 m1171;
       if ((((u32)v325 >> 0) & 1) == 0) {
        m1171 = v324;
       } else {
        u64 v326 = At<u64>((void*)t90, 0x0);
        u64 t91 = (u64)((u8*)v326) + v324;
        u64 v327 = At<u64>((void*)t91, 0x0);
        m1171 = v327;
       }
       u64 v328 = At<u64>((void*)l17, 0x10);
       u64 r169 = ((u64 (*)(u64, void*))m1171)(t90, self);
       if (v328 != 0) {
        u64 nl16 = r169;
        u64 nl17 = v328;
        l16 = nl16;
        l17 = nl17;
        continue;
       } else {
        break;
       }
      }
     }
     self->mUnk6F0920 = (u8)m1163;
     self->mUnk6F0934 = 0xB;
    }
    tail55:;
   }
   break;
  }
 }
 u32 v329 = self->mUnk6F0934;
 u32 t92 = (u32)((v329 == 0xBu) ? 1 : 0);
 return t92;
}
