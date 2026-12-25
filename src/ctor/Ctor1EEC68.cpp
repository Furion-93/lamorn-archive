// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Ret1EEC68;
typedef Ret1EEC68 Result;
inline void* operator new(size_t, void* p) noexcept {
 return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013CFB68[] __asm__("g_71013CFB68");
u64 Fn_71001F0088(void*) __asm__("Fn_71001F0088");
u64 Fn_71001F00B0(void*) __asm__("Fn_71001F00B0");
void Fn_71001F00D8(void*, u32, u32) __asm__("Fn_71001F00D8");
Result Fn_71001F0194(u64, u64, u64) __asm__("Fn_71001F0194");
u64 Fn_71001F070C(void*) __asm__("Fn_71001F070C");
u64 Fn_71001F0734(void*) __asm__("Fn_71001F0734");
u64 Fn_71001F075C(void*) __asm__("Fn_71001F075C");
u64 Fn_71001F0784(void*) __asm__("Fn_71001F0784");
u64 Fn_71001F07AC(void*) __asm__("Fn_71001F07AC");
u64 Fn_71001F07D4(void*) __asm__("Fn_71001F07D4");
Result Fn_Get1F07FC(u32, u64) __asm__("_Z9Get1F07FCP9Obj1F07FCPh");
Result Fn_Get1F08A0(u32, u64, u32) __asm__("_Z9Get1F08A0P9Obj1F08A0Phj");
Result Fn_InitEF46AC(u64, u64) __asm__("_Z10InitEF46ACP9ObjEF46ACPh");

struct Obj1EEC68 {
 u8 mData[1];
};

struct Ret1EEC68 {
 u32 mUnk00;  // 0x00
 u32 mUnk04;  // 0x04
 u32 mUnk08;  // 0x08
 u8 mPadC[0x40];
 u8 mUnk4C;  // 0x4C
 u8 mPad4D[0x3];
 u32 mUnk50;  // 0x50
 u8 mPad54[0x4];
};

Ret1EEC68 Fn_71001EEC68(Obj1EEC68* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71001EEC68");

// 0x71001EEC68
Ret1EEC68 Fn_71001EEC68(Obj1EEC68* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
 alignas(16) u8 frame[0x60];
 Ret1EEC68 ret;
 u64 v0 = At<u64>(a1, 0x0);
 if (v0 == 0) {
  goto tail0;  // cold
 } else {
  u32 v1 = At<u32>((void*)v0, 0x8);
  u32 m263;
  u64 m246;
  if (v1 != 0x9C363C0Au) {
   if ((s32)v1 > (s32)0xC1528FF4u) {  // warm 1
    void* m22;  // warm 1
    void* m23;  // warm 1
    u32 m24;  // warm 1
    u32 m21;  // warm 1
    if ((s32)v1 > (s32)0x46E092CFu) {  // warm 1
     if (v1 == 0x5D5B466Du) {  // warm 1
      u64 r0 = Fn_71001F07AC(a1);  // warm 1
      u32 v2 = At<u32>((void*)r0, 0x20);  // warm 1
      void* m0;  // warm 1
      void* m1;  // warm 1
      if ((u32)(u64)(u64)self == 0) {  // warm 1
       m0 = (u8*)r0 + 0xC;  // warm 1
       m1 = (u8*)r0 + 0x14;  // warm 1
      } else {
       m0 = (u8*)r0 + 0x10;  // warm 2
       m1 = (u8*)r0 + 0x18;  // warm 2
      }
      m22 = m0;  // warm 3
      m23 = m1;  // warm 3
      m24 = (u32)((u32)a2 == 0x0u);  // warm 3
      m21 = v2;  // warm 3
      goto tail3;  // warm 3
     } else {
      if (v1 != 0x7E12966Eu) {  // warm 4
       if (v1 != 0x46E092D0u) {  // warm 4
        goto tail0;  // warm 4
       } else {
        u64 r1 = Fn_71001F0784(a1);  // warm 5
        new (&ret) Result(Fn_InitEF46AC((u64)(u32)(u64)(u64)self, r1));  // warm 5
        return ret;  // warm 5
       }
      } else {
       u64 r3 = Fn_71001F075C(a1);  // warm 6
       new (&ret) Result(Fn_Get1F08A0((u64)(u32)(u64)(u64)self, r3, (u64)(u32)a2));  // warm 6
       return ret;  // warm 6
      }
     }
    } else {
     if (v1 != 0x3614739Cu) {  // warm 7
      if (v1 == 0xC1528FF5u) {  // warm 7
       u64 r5 = Fn_71001F070C(a1);  // warm 7
       u32 v3 = At<u32>((void*)r5, 0x18);  // warm 7
       m22 = (u8*)r5 + 0xC;  // warm 7
       m23 = (u8*)r5 + 0x10;  // warm 7
       m24 = (u32)((u32)(u64)(u64)self == 0x0u);  // warm 7
       m21 = v3;  // warm 7
       goto tail3;  // warm 7
      } else {
       if (v1 != 0x2494E519u) {  // warm 8
        goto tail0;  // warm 8
       } else {
        u64 r6 = Fn_71001F07D4(a1);  // warm 9
        u32 v4 = At<u32>((void*)r6, 0x130);  // warm 9
        u64 t0 = (u64)(((u32)a2 == 0x0u) ? 0x54ull : 0xE4ull);  // warm 9
        u64 t1 = (u64)(((u32)a2 == 0x0u) ? (u64)((u64)r6 + 0x54) : (u64)((u64)r6 + 0xE4));  // warm 9
        u64 t2 = (u64)(((u32)a2 == 0x0u) ? 0xCull : 0x9Cull);  // warm 9
        u64 t3 = (u64)(((u32)a2 == 0x0u) ? (u64)((u64)r6 + 0xC) : (u64)((u64)r6 + 0x9C));  // warm 9
        u64 t4 = (u64)(((u32)(u64)(u64)self == 0x0u) ? t2 : t0);  // warm 9
        u64 t5 = (u64)(((u32)(u64)(u64)self == 0x0u) ? t3 : t1);  // warm 9
        ret.mUnk00 = 0xFFFFFFFF;  // warm 9
        ret.mUnk4C = 0x1;  // warm 9
        u64 t6 = (u64)((u8*)r6) + t4;  // warm 9
        u32 v5 = At<u32>((void*)t6, 0x0);  // warm 9
        ret.mUnk04 = v5;  // warm 9
        u64 v6 = (u64)(s32)At<u32>((void*)t5, 0x4);  // warm 9
        ret.mUnk08 = (u32)v6;  // warm 9
        if (!((u32)v6 == 0)) {  // warm 9
         u64 t7 = (u64)(t5 + 0x8ull);  // warm 9
         u64 l0 = (u64)(u64)(u8*)&ret + 0xC;  // warm 9
         u64 l1 = t7;  // warm 9
         u64 l2 = v6;  // warm 9
         for (;;) {  // warm 9
          u32 v7 = At<u32>((void*)l1, 0x0);  // warm 9
          u64 t8 = (u64)(l2 - 0x1ull);  // warm 9
          At<u32>((void*)l0, 0x0) = v7;  // warm 9
          u32 v8 = At<u32>((void*)l1, 0x4);  // warm 9
          At<u32>((void*)l0, 0x4) = v8;  // warm 9
          if (l2 != 0x1ull) {  // warm 9
           u64 nl0 = (u64)((u64)l0 + 0x8);  // warm 9
           u64 nl1 = (u64)((u64)l1 + 0x8);  // warm 9
           u64 nl2 = t8;  // warm 9
           l0 = nl0;  // warm 9
           l1 = nl1;  // warm 9
           l2 = nl2;  // warm 9
           continue;
          } else {
           break;
          }
         }
        }
        m263 = v4;  // warm 10
        m246 = r6;  // warm 10
        goto tail1;  // warm 10
       }
      }
     } else {
      u64 r7 = Fn_71001F00B0(a1);  // warm 11
      void* m8;  // warm 11
      if ((u32)(u64)(u64)self == 0) {  // warm 11
       m8 = (u8*)r7 + 0xC;  // warm 11
      } else {
       m8 = (u8*)r7 + 0x54;  // warm 12
      }
      u32 v9 = At<u32>((void*)r7, 0xA0);  // warm 13
      ret.mUnk00 = 0xFFFFFFFF;  // warm 13
      ret.mUnk4C = 0x1;  // warm 13
      u32 v10 = At<u32>((void*)m8, 0x0);  // warm 13
      ret.mUnk04 = v10;  // warm 13
      u64 v11 = (u64)(s32)At<u32>((void*)m8, 0x4);  // warm 13
      ret.mUnk08 = (u32)v11;  // warm 13
      if (!((u32)v11 == 0)) {  // warm 13
       u64 l3 = (u64)(u64)(u8*)&ret + 0xC;  // warm 13
       u64 l4 = (u64)((u64)m8 + 0x8);  // warm 13
       u64 l5 = v11;  // warm 13
       for (;;) {  // warm 13
        u32 v12 = At<u32>((void*)l4, 0x0);  // warm 13
        u64 t9 = (u64)(l5 - 0x1ull);  // warm 13
        At<u32>((void*)l3, 0x0) = v12;  // warm 13
        u32 v13 = At<u32>((void*)l4, 0x4);  // warm 13
        At<u32>((void*)l3, 0x4) = v13;  // warm 13
        if (l5 != 0x1ull) {  // warm 13
         u64 nl3 = (u64)((u64)l3 + 0x8);  // warm 13
         u64 nl4 = (u64)((u64)l4 + 0x8);  // warm 13
         u64 nl5 = t9;  // warm 13
         l3 = nl3;  // warm 13
         l4 = nl4;  // warm 13
         l5 = nl5;  // warm 13
         continue;
        } else {
         break;
        }
       }
      }
      m263 = v9;  // warm 14
      m246 = r7;  // warm 14
      goto tail1;  // warm 14
     }
    }
    tail3:;
    {
     u64 t10 = (u64)((m24 != 0) ? (u64)(u64)m22 : (u64)(u64)m23);  // warm 15
     u32 v14 = At<u32>((void*)t10, 0x0);  // warm 15
     Fn_71001F00D8(&ret, (u64)v14, (u64)m21);  // warm 15
     return ret;  // warm 15
    }
   } else {
    if (v1 != 0x86EFCDC6u) {  // warm 16
     if (v1 != 0x8F2DEC03u) {  // warm 16
      goto tail0;  // warm 16
     } else {
      u64 r9 = Fn_71001F0734(a1);  // warm 17
      new (&ret) Result(Fn_Get1F07FC((u64)(u32)(u64)(u64)self, r9));  // warm 17
      return ret;  // warm 17
     }
    } else {
     u64 r11 = Fn_71001F0088(a1);  // warm 18
     new (&ret) Result(Fn_71001F0194((u64)(u32)(u64)(u64)self, r11, (u64)(u32)a2));  // warm 18
     return ret;  // warm 18
    }
   }
  } else {
   u32 v15 = At<u32>((void*)v0, 0x1E0);
   ret.mUnk00 = 0xFFFFFFFF;
   ret.mUnk4C = 0x1;
   u32 v16 = At<u32>((void*)v0, 0xC);
   ret.mUnk04 = v16;
   u32 v17 = At<u32>((void*)v0, 0x10);
   u64 t11 = (u64)(s32)v17;
   ret.mUnk08 = v17;
   if (!(v17 == 0)) {
    u64 l6 = (u64)(u64)(u8*)&ret + 0xC;
    u64 l7 = (u64)((u64)v0 + 0x14);
    u64 l8 = t11;
    for (;;) {
     u32 v18 = At<u32>((void*)l7, 0x0);
     u64 t12 = (u64)(l8 - 0x1ull);
     At<u32>((void*)l6, 0x0) = v18;
     u32 v19 = At<u32>((void*)l7, 0x4);
     At<u32>((void*)l6, 0x4) = v19;
     if (l8 != 0x1ull) {
      u64 nl6 = (u64)((u64)l6 + 0x8);
      u64 nl7 = (u64)((u64)l7 + 0x8);
      u64 nl8 = t12;
      l6 = nl6;
      l7 = nl7;
      l8 = nl8;
      continue;
     } else {
      break;
     }
    }
   }
   ret.mUnk50 = v15;
   if (!((u32)(u64)(u64)self > 0x4u)) {
    switch ((u32)(u64)(u64)self) {
    case 4:
     {
      At<u8>(frame, 0x58) = 0x1;
      u32 v20 = At<u32>((void*)v0, 0x12C);
      At<u32>(frame, 0xC) = 0xFFFFFFFF;
      At<u32>(frame, 0x10) = v20;
      u64 v21 = (u64)(s32)At<u32>((void*)v0, 0x130);
      At<u32>(frame, 0x14) = (u32)v21;
      u32 m40;
      if ((u32)v21 == 0) {
       m40 = 0xFFFFFFFF;
      } else {
       u64 l9 = v21;
       u64 l10 = 0x134;
       for (;;) {
        u64 t13 = (u64)(v0 + l10);
        u64 t14 = (u64)((u64)(u64)((frame + 0xC)) + l10);
        u32 v22 = At<u32>((void*)t13, 0x0);
        u64 t15 = (u64)(t14 - 0x128ull);
        u64 t16 = (u64)(l9 - 0x1ull);
        At<u32>((void*)t15, 0x0) = v22;
        u32 v23 = At<u32>((void*)t13, 0x4);
        At<u32>((void*)t15, 0x4) = v23;
        if (l9 != 0x1ull) {
         u64 nl9 = t16;
         u64 nl10 = (u64)((u64)l10 + 0x8);
         l9 = nl9;
         l10 = nl10;
         continue;
        } else {
         break;
        }
       }
       u32 v24 = At<u32>(frame, 0xC);
       m40 = v24;
      }
      ret.mUnk00 = m40;
      At<u32>(frame, 0x5C) = v15;
      if (!((u64)(u64)((frame + 0xC)) == (u64)(u64)(&ret))) {
       u32 v25 = (u32)At<u8>(frame, 0x58);
       u32 m60;
       if (v25 == 0) {
        m60 = v25;
        goto tail8;
       }
       {
        u32 v26 = (u32)ret.mUnk4C;
        u32 v27 = At<u32>(frame, 0x10);
        u32 v28 = At<u32>(frame, 0x14);
        u64 t17 = (u64)(s32)v28;
        ret.mUnk04 = v27;
        ret.mUnk08 = (u32)t17;
        if (v26 == 0) {
         if (!((s32)(u32)t17 < (s32)0x1u)) {
          u64 l11 = (u64)(u64)(u8*)&ret + 0xC;
          u64 l12 = (u64)(u64)(frame + 0x18);
          u64 l13 = t17;
          for (;;) {
           u32 v29 = At<u32>((void*)l12, 0x0);
           u32 v30 = At<u32>((void*)l12, 0x4);
           u64 t18 = (u64)(l13 - 0x1ull);
           At<u32>((void*)l11, 0x0) = v29;
           At<u32>((void*)l11, 0x4) = v30;
           if (l13 != 0x1ull) {
            u64 nl11 = (u64)((u64)l11 + 0x8);
            u64 nl12 = (u64)((u64)l12 + 0x8);
            u64 nl13 = t18;
            l11 = nl11;
            l12 = nl12;
            l13 = nl13;
            continue;
           } else {
            break;
           }
          }
         }
         m60 = 0x1;
         goto tail8;
        }
        if (!((u32)t17 == 0)) {
         u64 t19 = (u64)((u64)(u64)((frame + 0x18)) + (t17 << 3));
         u64 l14 = (u64)(u64)(frame + 0x18);
         u64 l15 = (u64)(u64)(u8*)&ret + 0xC;
         for (;;) {
          u32 v31 = At<u32>((void*)l14, 0x0);
          u32 v32 = At<u32>((void*)l14, 0x4);
          At<u32>((void*)l15, 0x0) = v31;
          At<u32>((void*)l15, 0x4) = v32;
          if ((u8*)((u64)l14 + 0x8) != (u8*)t19) {
           u64 nl14 = (u64)((u64)l14 + 0x8);
           u64 nl15 = (u64)((u64)l15 + 0x8);
           l14 = nl14;
           l15 = nl15;
           continue;
          } else {
           break;
          }
         }
        }
        goto tail9;
       }
       tail8:;
       {
        ret.mUnk4C = (u8)m60;
       }
       tail9:;
      }
     }
     break;
    case 0:
     {
      At<u32>(frame, 0xC) = 0xFFFFFFFF;
      At<u32>(frame, 0x10) = v16;
      At<u32>(frame, 0x14) = v17;
      At<u8>(frame, 0x58) = 0x1;
      u32 m81;
      if (v17 == 0) {
       m81 = 0xFFFFFFFF;
      } else {
       u64 l16 = t11;
       u64 l17 = 0x0;
       for (;;) {
        u64 t20 = (u64)((u64)((u64)v0 + 0x14) + l17);
        u64 t21 = (u64)((u64)(u64)((frame + 0xC)) + l17);
        u32 v33 = At<u32>((void*)t20, 0x0);
        u64 t22 = (u64)(l16 - 0x1ull);
        At<u32>((void*)t21, 0xC) = v33;
        u32 v34 = At<u32>((void*)t20, 0x4);
        At<u32>((void*)t21, 0x10) = v34;
        if (l16 != 0x1ull) {
         u64 nl16 = t22;
         u64 nl17 = (u64)((u64)l17 + 0x8);
         l16 = nl16;
         l17 = nl17;
         continue;
        } else {
         break;
        }
       }
       u32 v35 = At<u32>(frame, 0xC);
       m81 = v35;
      }
      ret.mUnk00 = m81;
      At<u32>(frame, 0x5C) = v15;
      if (!((u64)(u64)((frame + 0xC)) == (u64)(u64)(&ret))) {
       u32 v36 = (u32)At<u8>(frame, 0x58);
       u32 m101;
       if (v36 == 0) {
        m101 = v36;
        goto tail10;
       }
       {
        u32 v37 = (u32)ret.mUnk4C;
        u32 v38 = At<u32>(frame, 0x10);
        u32 v39 = At<u32>(frame, 0x14);
        u64 t23 = (u64)(s32)v39;
        ret.mUnk04 = v38;
        ret.mUnk08 = (u32)t23;
        if (v37 == 0) {
         if (!((s32)(u32)t23 < (s32)0x1u)) {
          u64 l18 = (u64)(u64)(u8*)&ret + 0xC;
          u64 l19 = (u64)(u64)(frame + 0x18);
          u64 l20 = t23;
          for (;;) {
           u32 v40 = At<u32>((void*)l19, 0x0);
           u32 v41 = At<u32>((void*)l19, 0x4);
           u64 t24 = (u64)(l20 - 0x1ull);
           At<u32>((void*)l18, 0x0) = v40;
           At<u32>((void*)l18, 0x4) = v41;
           if (l20 != 0x1ull) {
            u64 nl18 = (u64)((u64)l18 + 0x8);
            u64 nl19 = (u64)((u64)l19 + 0x8);
            u64 nl20 = t24;
            l18 = nl18;
            l19 = nl19;
            l20 = nl20;
            continue;
           } else {
            break;
           }
          }
         }
         m101 = 0x1;
         goto tail10;
        }
        if (!((u32)t23 == 0)) {
         u64 t25 = (u64)((u64)(u64)((frame + 0x18)) + (t23 << 3));
         u64 l21 = (u64)(u64)(frame + 0x18);
         u64 l22 = (u64)(u64)(u8*)&ret + 0xC;
         for (;;) {
          u32 v42 = At<u32>((void*)l21, 0x0);
          u32 v43 = At<u32>((void*)l21, 0x4);
          At<u32>((void*)l22, 0x0) = v42;
          At<u32>((void*)l22, 0x4) = v43;
          if ((u8*)((u64)l21 + 0x8) != (u8*)t25) {
           u64 nl21 = (u64)((u64)l21 + 0x8);
           u64 nl22 = (u64)((u64)l22 + 0x8);
           l21 = nl21;
           l22 = nl22;
           continue;
          } else {
           break;
          }
         }
        }
        goto tail11;
       }
       tail10:;
       {
        ret.mUnk4C = (u8)m101;
       }
       tail11:;
      }
     }
     break;
    case 1:
     {
      At<u8>(frame, 0x58) = 0x1;
      u32 v44 = At<u32>((void*)v0, 0x54);
      u32 v45 = At<u32>((void*)v0, 0x58);
      u64 t26 = (u64)(s32)v45;
      At<u32>(frame, 0x14) = (u32)t26;
      At<u32>(frame, 0xC) = 0xFFFFFFFF;
      At<u32>(frame, 0x10) = v44;
      u32 m122;
      if ((u32)t26 == 0) {
       m122 = 0xFFFFFFFF;
      } else {
       u64 l23 = t26;
       u64 l24 = 0x0;
       for (;;) {
        u64 t27 = (u64)((u64)((u64)v0 + 0x5C) + l24);
        u64 t28 = (u64)((u64)(u64)((frame + 0xC)) + l24);
        u32 v46 = At<u32>((void*)t27, 0x0);
        u64 t29 = (u64)(l23 - 0x1ull);
        At<u32>((void*)t28, 0xC) = v46;
        u32 v47 = At<u32>((void*)t27, 0x4);
        At<u32>((void*)t28, 0x10) = v47;
        if (l23 != 0x1ull) {
         u64 nl23 = t29;
         u64 nl24 = (u64)((u64)l24 + 0x8);
         l23 = nl23;
         l24 = nl24;
         continue;
        } else {
         break;
        }
       }
       u32 v48 = At<u32>(frame, 0xC);
       m122 = v48;
      }
      ret.mUnk00 = m122;
      At<u32>(frame, 0x5C) = v15;
      if (!((u64)(u64)((frame + 0xC)) == (u64)(u64)(&ret))) {
       u32 v49 = (u32)At<u8>(frame, 0x58);
       u32 m142;
       if (v49 == 0) {
        m142 = v49;
        goto tail12;
       }
       {
        u32 v50 = (u32)ret.mUnk4C;
        u32 v51 = At<u32>(frame, 0x10);
        u32 v52 = At<u32>(frame, 0x14);
        u64 t30 = (u64)(s32)v52;
        ret.mUnk04 = v51;
        ret.mUnk08 = (u32)t30;
        if (v50 == 0) {
         if (!((s32)(u32)t30 < (s32)0x1u)) {
          u64 l25 = (u64)(u64)(u8*)&ret + 0xC;
          u64 l26 = (u64)(u64)(frame + 0x18);
          u64 l27 = t30;
          for (;;) {
           u32 v53 = At<u32>((void*)l26, 0x0);
           u32 v54 = At<u32>((void*)l26, 0x4);
           u64 t31 = (u64)(l27 - 0x1ull);
           At<u32>((void*)l25, 0x0) = v53;
           At<u32>((void*)l25, 0x4) = v54;
           if (l27 != 0x1ull) {
            u64 nl25 = (u64)((u64)l25 + 0x8);
            u64 nl26 = (u64)((u64)l26 + 0x8);
            u64 nl27 = t31;
            l25 = nl25;
            l26 = nl26;
            l27 = nl27;
            continue;
           } else {
            break;
           }
          }
         }
         m142 = 0x1;
         goto tail12;
        }
        if (!((u32)t30 == 0)) {
         u64 t32 = (u64)((u64)(u64)((frame + 0x18)) + (t30 << 3));
         u64 l28 = (u64)(u64)(frame + 0x18);
         u64 l29 = (u64)(u64)(u8*)&ret + 0xC;
         for (;;) {
          u32 v55 = At<u32>((void*)l28, 0x0);
          u32 v56 = At<u32>((void*)l28, 0x4);
          At<u32>((void*)l29, 0x0) = v55;
          At<u32>((void*)l29, 0x4) = v56;
          if ((u8*)((u64)l28 + 0x8) != (u8*)t32) {
           u64 nl28 = (u64)((u64)l28 + 0x8);
           u64 nl29 = (u64)((u64)l29 + 0x8);
           l28 = nl28;
           l29 = nl29;
           continue;
          } else {
           break;
          }
         }
        }
        goto tail13;
       }
       tail12:;
       {
        ret.mUnk4C = (u8)m142;
       }
       tail13:;
      }
     }
     break;
    case 2:
     {
      At<u8>(frame, 0x58) = 0x1;
      u32 v57 = At<u32>((void*)v0, 0x9C);
      u32 v58 = At<u32>((void*)v0, 0xA0);
      u64 t33 = (u64)(s32)v58;
      At<u32>(frame, 0x14) = (u32)t33;
      At<u32>(frame, 0xC) = 0xFFFFFFFF;
      At<u32>(frame, 0x10) = v57;
      u32 m163;
      if ((u32)t33 == 0) {
       m163 = 0xFFFFFFFF;
      } else {
       u64 l30 = t33;
       u64 l31 = 0x0;
       for (;;) {
        u64 t34 = (u64)((u64)((u64)v0 + 0xA4) + l31);
        u64 t35 = (u64)((u64)(u64)((frame + 0xC)) + l31);
        u32 v59 = At<u32>((void*)t34, 0x0);
        u64 t36 = (u64)(l30 - 0x1ull);
        At<u32>((void*)t35, 0xC) = v59;
        u32 v60 = At<u32>((void*)t34, 0x4);
        At<u32>((void*)t35, 0x10) = v60;
        if (l30 != 0x1ull) {
         u64 nl30 = t36;
         u64 nl31 = (u64)((u64)l31 + 0x8);
         l30 = nl30;
         l31 = nl31;
         continue;
        } else {
         break;
        }
       }
       u32 v61 = At<u32>(frame, 0xC);
       m163 = v61;
      }
      ret.mUnk00 = m163;
      At<u32>(frame, 0x5C) = v15;
      if (!((u64)(u64)((frame + 0xC)) == (u64)(u64)(&ret))) {
       u32 v62 = (u32)At<u8>(frame, 0x58);
       u32 m183;
       if (v62 == 0) {
        m183 = v62;
        goto tail14;
       }
       {
        u32 v63 = (u32)ret.mUnk4C;
        u32 v64 = At<u32>(frame, 0x10);
        u32 v65 = At<u32>(frame, 0x14);
        u64 t37 = (u64)(s32)v65;
        ret.mUnk04 = v64;
        ret.mUnk08 = (u32)t37;
        if (v63 == 0) {
         if (!((s32)(u32)t37 < (s32)0x1u)) {  // warm 19
          u64 l32 = (u64)(u64)(u8*)&ret + 0xC;  // warm 19
          u64 l33 = (u64)(u64)(frame + 0x18);  // warm 19
          u64 l34 = t37;  // warm 19
          for (;;) {  // warm 19
           u32 v66 = At<u32>((void*)l33, 0x0);  // warm 19
           u32 v67 = At<u32>((void*)l33, 0x4);  // warm 19
           u64 t38 = (u64)(l34 - 0x1ull);  // warm 19
           At<u32>((void*)l32, 0x0) = v66;  // warm 19
           At<u32>((void*)l32, 0x4) = v67;  // warm 19
           if (l34 != 0x1ull) {  // warm 19
            u64 nl32 = (u64)((u64)l32 + 0x8);  // warm 19
            u64 nl33 = (u64)((u64)l33 + 0x8);  // warm 19
            u64 nl34 = t38;  // warm 19
            l32 = nl32;  // warm 19
            l33 = nl33;  // warm 19
            l34 = nl34;  // warm 19
            continue;
           } else {
            break;
           }
          }
         }
         m183 = 0x1;  // warm 20
         goto tail14;  // warm 20
        }
        if (!((u32)t37 == 0)) {
         u64 t39 = (u64)((u64)(u64)((frame + 0x18)) + (t37 << 3));
         u64 l35 = (u64)(u64)(frame + 0x18);
         u64 l36 = (u64)(u64)(u8*)&ret + 0xC;
         for (;;) {
          u32 v68 = At<u32>((void*)l35, 0x0);
          u32 v69 = At<u32>((void*)l35, 0x4);
          At<u32>((void*)l36, 0x0) = v68;
          At<u32>((void*)l36, 0x4) = v69;
          if ((u8*)((u64)l35 + 0x8) != (u8*)t39) {
           u64 nl35 = (u64)((u64)l35 + 0x8);
           u64 nl36 = (u64)((u64)l36 + 0x8);
           l35 = nl35;
           l36 = nl36;
           continue;
          } else {
           break;
          }
         }
        }
        goto tail15;
       }
       tail14:;
       {
        ret.mUnk4C = (u8)m183;
       }
       tail15:;
      }
     }
     break;
    case 3:
     {
      At<u8>(frame, 0x58) = 0x1;
      u32 v70 = At<u32>((void*)v0, 0xE4);
      u32 v71 = At<u32>((void*)v0, 0xE8);
      u64 t40 = (u64)(s32)v71;
      At<u32>(frame, 0x14) = (u32)t40;
      At<u32>(frame, 0xC) = 0xFFFFFFFF;
      At<u32>(frame, 0x10) = v70;
      u32 m204;
      if ((u32)t40 == 0) {
       m204 = 0xFFFFFFFF;
      } else {
       u64 l37 = t40;
       u64 l38 = 0x0;
       for (;;) {
        u64 t41 = (u64)((u64)((u64)v0 + 0xEC) + l38);
        u64 t42 = (u64)((u64)(u64)((frame + 0xC)) + l38);
        u32 v72 = At<u32>((void*)t41, 0x0);
        u64 t43 = (u64)(l37 - 0x1ull);
        At<u32>((void*)t42, 0xC) = v72;
        u32 v73 = At<u32>((void*)t41, 0x4);
        At<u32>((void*)t42, 0x10) = v73;
        if (l37 != 0x1ull) {
         u64 nl37 = t43;
         u64 nl38 = (u64)((u64)l38 + 0x8);
         l37 = nl37;
         l38 = nl38;
         continue;
        } else {
         break;
        }
       }
       u32 v74 = At<u32>(frame, 0xC);
       m204 = v74;
      }
      ret.mUnk00 = m204;
      At<u32>(frame, 0x5C) = v15;
      if (!((u64)(u64)((frame + 0xC)) == (u64)(u64)(&ret))) {
       u32 v75 = (u32)At<u8>(frame, 0x58);
       u32 m224;
       if (v75 == 0) {
        m224 = v75;
        goto tail16;
       }
       {
        u32 v76 = (u32)ret.mUnk4C;
        u32 v77 = At<u32>(frame, 0x10);
        u32 v78 = At<u32>(frame, 0x14);
        u64 t44 = (u64)(s32)v78;
        ret.mUnk04 = v77;
        ret.mUnk08 = (u32)t44;
        if (v76 == 0) {
         if (!((s32)(u32)t44 < (s32)0x1u)) {  // warm 21
          u64 l39 = (u64)(u64)(u8*)&ret + 0xC;  // warm 21
          u64 l40 = (u64)(u64)(frame + 0x18);  // warm 21
          u64 l41 = t44;  // warm 21
          for (;;) {  // warm 21
           u32 v79 = At<u32>((void*)l40, 0x0);  // warm 21
           u32 v80 = At<u32>((void*)l40, 0x4);  // warm 21
           u64 t45 = (u64)(l41 - 0x1ull);  // warm 21
           At<u32>((void*)l39, 0x0) = v79;  // warm 21
           At<u32>((void*)l39, 0x4) = v80;  // warm 21
           if (l41 != 0x1ull) {  // warm 21
            u64 nl39 = (u64)((u64)l39 + 0x8);  // warm 21
            u64 nl40 = (u64)((u64)l40 + 0x8);  // warm 21
            u64 nl41 = t45;  // warm 21
            l39 = nl39;  // warm 21
            l40 = nl40;  // warm 21
            l41 = nl41;  // warm 21
            continue;
           } else {
            break;
           }
          }
         }
         m224 = 0x1;  // warm 22
         goto tail16;  // warm 22
        }
        if (!((u32)t44 == 0)) {
         u64 t46 = (u64)((u64)(u64)((frame + 0x18)) + (t44 << 3));
         u64 l42 = (u64)(u64)(frame + 0x18);
         u64 l43 = (u64)(u64)(u8*)&ret + 0xC;
         for (;;) {
          u32 v81 = At<u32>((void*)l42, 0x0);
          u32 v82 = At<u32>((void*)l42, 0x4);
          At<u32>((void*)l43, 0x0) = v81;
          At<u32>((void*)l43, 0x4) = v82;
          if ((u8*)((u64)l42 + 0x8) != (u8*)t46) {
           u64 nl42 = (u64)((u64)l42 + 0x8);
           u64 nl43 = (u64)((u64)l43 + 0x8);
           l42 = nl42;
           l43 = nl43;
           continue;
          } else {
           break;
          }
         }
        }
        goto tail17;
       }
       tail16:;
       {
        ret.mUnk4C = (u8)m224;
       }
       tail17:;
      }
     }
     break;
    }
    m263 = v15;
    m246 = (u64)(u64)self;
    goto tail1;
   }
   return ret;
  }
  tail1:;
  {
   ret.mUnk50 = m263;
   return ret;
  }
 }
 tail0:;
 {
  Fn_71001F00D8(&ret, 0xFFFFFFFF, 0x0);
  return ret;
 }
}
