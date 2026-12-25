// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE3A0[] __asm__("g_71013BE3A0");
extern u8 G_71013BE3A5[] __asm__("g_71013BE3A5");
extern u8 G_71013BE3AA[] __asm__("g_71013BE3AA");
extern u8 G_71013BE3AF[] __asm__("g_71013BE3AF");
extern u8 G_7101825014[] __asm__("g_7101825014") __attribute__((aligned(4)));
extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182A100[] __asm__("g_710182A100") __attribute__((aligned(8)));
extern u8 G_710182A104[] __asm__("g_710182A104");
extern u8 G_710182A14C[] __asm__("g_710182A14C") __attribute__((aligned(4)));
extern u8 G_710182A150[] __asm__("g_710182A150");
extern u8 G_710182A180[] __asm__("g_710182A180");
extern u8 G_710182A1B0[] __asm__("g_710182A1B0");
extern u8 G_710182A1E4[] __asm__("g_710182A1E4") __attribute__((aligned(4)));
extern u8 G_710182A1E8[] __asm__("g_710182A1E8") __attribute__((aligned(8)));
extern u8 G_710182A248[] __asm__("g_710182A248");
u64 Fn_InitD34660() __asm__("_Z10InitD34660P9ObjD34660");
void Fn_nn_nfp() __asm__("_ZN2nn3nfp10InitializeEv");
u64 Fn_nn_nfp_10() __asm__("_ZN2nn3nfp8FinalizeEv");
void Fn_nn_nfp_11(u64) __asm__("_ZN2nn3nfp13StopDetectionERKNS0_12DeviceHandleE");
u64 Fn_nn_nfp_13(u64, u64, u64) __asm__("_ZN2nn3nfp5MountERKNS0_12DeviceHandleENS0_9ModelTypeENS0_11MountTargetE");
u64 Fn_nn_nfp_14(void*, u64) __asm__("_ZN2nn3nfp12GetModelInfoEPNS0_9ModelInfoERKNS0_12DeviceHandleE");
Floats4f Fn_nn_nfp_15(u64) __asm__("_ZN2nn3nfp7UnmountERKNS0_12DeviceHandleE");
void Fn_nn_nfp_2(void*) __asm__("_ZN2nn3nfp29AttachAvailabilityChangeEventEPNS_2os15SystemEventTypeE");
u64 Fn_nn_nfp_4(void*, void*, u64) __asm__("_ZN2nn3nfp11ListDevicesEPNS0_12DeviceHandleEPii");
u64 Fn_nn_nfp_5(void*, u64) __asm__("_ZN2nn3nfp9GetNpadIdEPjRKNS0_12DeviceHandleE");
u64 Fn_nn_nfp_6(void*, void*) __asm__("_ZN2nn3nfp19AttachActivateEventEPNS_2os15SystemEventTypeERKNS0_12DeviceHandleE");
u64 Fn_nn_nfp_7(void*, void*) __asm__("_ZN2nn3nfp21AttachDeactivateEventEPNS_2os15SystemEventTypeERKNS0_12DeviceHandleE");
u64 Fn_nn_os(u64) __asm__("_ZN2nn2os14WaitLightEventEPNS0_14LightEventTypeE");
u64 Fn_nn_os_12(void*) __asm__("_ZN2nn2os18TryWaitSystemEventEPNS0_15SystemEventTypeE");
u64 Fn_nn_os_16(u64) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
Floats4f Fn_nn_os_3(void*) __asm__("_ZN2nn2os16ClearSystemEventEPNS0_15SystemEventTypeE");
void Fn_nn_os_9(void*) __asm__("_ZN2nn2os18DestroySystemEventEPNS0_15SystemEventTypeE");

struct ObjD33E10 {
 u8 mData[1];
};

u32 GetD33E10(ObjD33E10* self, f32 f0) __asm__("_Z16AmiiboThreadMainPv");

// 0x7100D33E10
u32 GetD33E10(ObjD33E10* self, f32 f0) {
 alignas(16) u8 frame[0x50];
 u8 t0 = __atomic_load_n((u8*)(G_7101825014), __ATOMIC_ACQUIRE);
 if ((((u32)t0 >> 0) & 1) != 0) {
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = 0x3FF1FF;
  u64 l3 = (u64)(u64)G_710182A104;
  u64 l4 = (u64)(u64)G_7101825014;
  u64 l5 = (u64)(u64)G_710182A248;
  for (;;) {
   u64 r0 = Fn_nn_os(l5);
   u8 t1 = __atomic_load_n((u8*)((u8*)l4), __ATOMIC_ACQUIRE);
   if ((((u32)t1 >> 0) & 1) == 0) {
    break;
   } else {
    u32 v0 = At<u32>(G_710182A100, 0);
    u64 m85;
    u64 m87;
    u64 m88;
    u64 m160;
    u64 m158;
    u64 m159;
    if (v0 == 0x5u) {
     m85 = r0;
     m87 = l3;
     m88 = l4;
     goto tail0;
    }
    {
     u64 m84;
     u64 m81;
     u64 m83;
     if (v0 != 0) {
      m84 = l4;
      m81 = r0;
      m83 = l3;
     } else {
      At<u32>(G_710182A100, 0xE0) = 0xFFFFFFFF;
      Fn_nn_nfp();
      Fn_nn_nfp_2(G_710182A150);
      Fn_nn_os_3(G_710182A150);
      At<u32>(frame, 0x4) = 0x0;
      At<u32>(G_710182A100, 0) = 0x1;
      u64 r4 = Fn_nn_nfp_4((frame + 0x8), (frame + 0x4), 0x9);
      u64 m76;
      u64 m80;
      u64 m78;
      u64 m68;
      u64 m66;
      if ((u32)r4 == 0) {
       u32 v1 = At<u32>(frame, 0x4);
       u64 m31;
       u64 m48;
       if ((s32)v1 < (s32)0x1u) {
        m31 = r4;
        goto tail2;
       }
       {
        u64 m25;
        u64 l6 = 0x0;
        u64 l7 = 0x0;
        for (;;) {
         u64 t2 = (u64)((u64)(u64)((frame + 0x8)) + l7);
         u64 r5 = Fn_nn_nfp_5((frame + 0x0), t2);
         if ((u32)r5 != 0) {
          goto tail3;
         } else {
          u32 v2 = At<u32>(frame, 0x0);
          u32 v3 = At<u32>(G_710182A14C, 0);
          if (v3 == v2) {
           u64 t3 = (u64)((frame + 0x8)) + (l6 << 3);
           u64 v4 = At<u64>((void*)t3, 0x0);
           At<u64>(G_710182A104, 0) = v4;
           u64 r6 = Fn_nn_nfp_6(G_710182A180, G_710182A104);
           if ((u32)r6 == 0) {
            Fn_nn_os_3(G_710182A180);
            At<u32>(G_710182A100, 0) = 0x2;
            u64 r8 = Fn_nn_nfp_7(G_710182A1B0, G_710182A104);
            if ((u32)r8 == 0) {
             Floats4f r9 = Fn_nn_os_3(G_710182A1B0);
             At<u32>(G_710182A100, 0) = 0x3;
             u64 r10 = Fn_InitD34660();
             if ((((u32)r10 >> 0) & 1) == 0) {
              m25 = r10;
              break;
             } else {
              At<u32>(G_710182A100, 0) = 0x5;
              m85 = r10;
              m87 = (u64)(u64)G_710182A104;
              m88 = (u64)(u64)G_7101825014;
              goto tail0;
             }
            } else {
             At<u32>(G_710182A100, 0xE0) = 0x4;
             At<u32>(G_710182A1E4, 0) = (u32)r8;
             u32 v5 = At<u32>(G_710182A100, 0);
             u32 t4 = (u32)(v5 - 0x1u);
             u64 m10;
             if (t4 > 0x4u) {
              m10 = r8;
             } else {
              u64 m4;
              switch (t4) {
              case 4:
               {
                m76 = (u64)(u64)G_7101825014;
                goto tail1;
               }
              case 2:
               {
                goto tail5;
               }
              case 1:
               {
                Fn_nn_os_9(G_710182A180);
                Fn_nn_os_9(G_710182A150);
                u64 r13 = Fn_nn_nfp_10();
                m4 = r13;
               }
               break;
              case 0:
               {
                Fn_nn_os_9(G_710182A150);
                u64 r15 = Fn_nn_nfp_10();
                m4 = r15;
               }
               break;
              case 3:
               {
                m4 = r8;
               }
               break;
              }
              m10 = m4;
             }
             At<u32>(G_710182A100, 0) = 0x0;
             m25 = m10;
             break;
            }
            tail5:;
            {
             Fn_nn_os_9(G_710182A1B0);
             Fn_nn_os_9(G_710182A180);
             Fn_nn_os_9(G_710182A150);
             u64 r19 = Fn_nn_nfp_10();
             At<u32>(G_710182A100, 0) = 0x0;
             m25 = r19;
             break;
            }
           } else {
            At<u32>(G_710182A100, 0xE0) = 0x4;
            At<u32>(G_710182A1E4, 0) = (u32)r6;
            u32 v6 = At<u32>(G_710182A100, 0);
            u32 t5 = (u32)(v6 - 0x1u);
            u64 m23;
            if (t5 > 0x4u) {
             m23 = r6;
            } else {
             u64 m17;
             switch (t5) {
             case 4:
              {
               m76 = (u64)(u64)G_7101825014;
               goto tail1;
              }
             case 2:
              {
               Fn_nn_os_9(G_710182A1B0);
               Fn_nn_os_9(G_710182A180);
               Fn_nn_os_9(G_710182A150);
               u64 r23 = Fn_nn_nfp_10();
               m17 = r23;
              }
              break;
             case 1:
              {
               Fn_nn_os_9(G_710182A180);
               Fn_nn_os_9(G_710182A150);
               u64 r26 = Fn_nn_nfp_10();
               m17 = r26;
              }
              break;
             case 0:
              {
               Fn_nn_os_9(G_710182A150);
               u64 r28 = Fn_nn_nfp_10();
               m17 = r28;
              }
              break;
             case 3:
              {
               m17 = r6;
              }
              break;
             }
             m23 = m17;
            }
            At<u32>(G_710182A100, 0) = 0x0;
            m25 = m23;
            break;
           }
          } else {
           goto tail3;
          }
         }
         tail3:;
         {
          u64 v7 = (u64)(s32)At<u32>(frame, 0x4);
          if ((s64)(u64)((u64)l6 + 0x1) < (s64)v7) {
           u64 nl6 = (u64)((u64)l6 + 0x1);
           u64 nl7 = (u64)((u64)l7 + 0x8);
           l6 = nl6;
           l7 = nl7;
           continue;
          } else {
           m31 = r5;
           goto tail2;
          }
         }
        }
        m48 = m25;
        goto tail8;
       }
       tail2:;
       {
        At<u64>(G_710182A100, 0xE0) = 0x807300000002;
        u32 v8 = At<u32>(G_710182A100, 0);
        u32 t6 = (u32)(v8 - 0x1u);
        u64 m46;
        if (t6 > 0x4u) {
         m46 = m31;
        } else {
         u64 m40;
         switch (t6) {
         case 4:
          {
           m76 = (u64)(u64)G_7101825014;
           goto tail1;
          }
         case 2:
          {
           Fn_nn_os_9(G_710182A1B0);
           Fn_nn_os_9(G_710182A180);
           Fn_nn_os_9(G_710182A150);
           u64 r32 = Fn_nn_nfp_10();
           m40 = r32;
          }
          break;
         case 1:
          {
           Fn_nn_os_9(G_710182A180);
           Fn_nn_os_9(G_710182A150);
           u64 r35 = Fn_nn_nfp_10();
           m40 = r35;
          }
          break;
         case 0:
          {
           Fn_nn_os_9(G_710182A150);
           u64 r37 = Fn_nn_nfp_10();
           m40 = r37;
          }
          break;
         case 3:
          {
           m40 = m31;
          }
          break;
         }
         m46 = m40;
        }
        At<u32>(G_710182A100, 0) = 0x0;
        m48 = m46;
       }
       tail8:;
       m68 = (u64)(u64)G_7101825014;
       m66 = m48;
      } else {
       At<u32>(G_710182A1E4, 0) = (u32)r4;
       u64 t7 = (u64)((u64)(u32)r4 & 0x3FFFFFull);
       u32 m50;
       if (!(t7 != 0xA073ull)) {
        m50 = 0x1;
        goto tail9;
       }
       {
        u64 t8 = (u64)((u64)(u32)r4 & (u64)((u64)l2 - 0x1000));
        if (!(t8 != 0x8073ull)) {
         m50 = 0x2;
         goto tail9;
        }
        goto tail10;
       }
       tail9:;
       {
        At<u32>(G_710182A100, 0xE0) = m50;
       }
       tail10:;
       u32 v9 = At<u32>(G_710182A100, 0);
       u32 t9 = (u32)(v9 - 0x1u);
       u64 m64;
       if (t9 > 0x4u) {
        m64 = r4;
       } else {
        u64 m58;
        switch (t9) {
        case 4:
         {
          m76 = l4;
          goto tail1;
         }
        case 2:
         {
          Fn_nn_os_9(G_710182A1B0);
          Fn_nn_os_9(G_710182A180);
          Fn_nn_os_9(G_710182A150);
          u64 r41 = Fn_nn_nfp_10();
          m58 = r41;
         }
         break;
        case 1:
         {
          Fn_nn_os_9(G_710182A180);
          Fn_nn_os_9(G_710182A150);
          u64 r44 = Fn_nn_nfp_10();
          m58 = r44;
         }
         break;
        case 0:
         {
          Fn_nn_os_9(G_710182A150);
          u64 r46 = Fn_nn_nfp_10();
          m58 = r46;
         }
         break;
        case 3:
         {
          m58 = r4;
         }
         break;
        }
        m64 = m58;
       }
       At<u32>(G_710182A100, 0) = 0x0;
       m68 = l4;
       m66 = m64;
      }
      m80 = m68;
      m78 = m66;
      goto tail11;
      tail1:;
      {
       Fn_nn_nfp_11((u64)(u64)G_710182A104);
       Fn_nn_os_9(G_710182A1B0);
       Fn_nn_os_9(G_710182A180);
       Fn_nn_os_9(G_710182A150);
       u64 r51 = Fn_nn_nfp_10();
       At<u32>(G_710182A100, 0) = 0x0;
       m80 = m76;
       m78 = r51;
      }
      tail11:;
      m84 = m80;
      m81 = m78;
      m83 = (u64)(u64)G_710182A104;
     }
     m160 = m84;
     m158 = m81;
     m159 = m83;
     goto tail12;
    }
    tail0:;
    {
     u64 m156;
     u64 m157;
     u64 l8 = m85;
     u64 l9 = m87;
     for (;;) {
      u8 t10 = __atomic_load_n((u8*)(G_710182A1E8), __ATOMIC_ACQUIRE);
      if ((((u32)t10 >> 0) & 1) != 0) {
       u32 v10 = At<u32>(G_710182A100, 0);
       At<u32>(G_710182A100, 0xE0) = 0x0;
       u32 t11 = (u32)(v10 - 0x1u);
       u64 m91;
       if (t11 > 0x4u) {
        m91 = l8;
       } else {
        u64 m90;
        switch (t11) {
        case 4:
         {
          Fn_nn_nfp_11(l9);
          Fn_nn_os_9(G_710182A1B0);
          Fn_nn_os_9(G_710182A180);
          Fn_nn_os_9(G_710182A150);
          u64 r56 = Fn_nn_nfp_10();
          m90 = r56;
         }
         break;
        case 2:
         {
          Fn_nn_os_9(G_710182A1B0);
          Fn_nn_os_9(G_710182A180);
          Fn_nn_os_9(G_710182A150);
          u64 r60 = Fn_nn_nfp_10();
          m90 = r60;
         }
         break;
        case 1:
         {
          Fn_nn_os_9(G_710182A180);
          Fn_nn_os_9(G_710182A150);
          u64 r63 = Fn_nn_nfp_10();
          m90 = r63;
         }
         break;
        case 0:
         {
          Fn_nn_os_9(G_710182A150);
          u64 r65 = Fn_nn_nfp_10();
          m90 = r65;
         }
         break;
        case 3:
         {
          m90 = l8;
         }
         break;
        }
        m91 = m90;
       }
       At<u32>(G_710182A100, 0) = 0x0;
       m156 = m91;
       m157 = l9;
       break;
      } else {
       u64 r66 = Fn_nn_os_12(G_710182A150);
       if ((((u32)r66 >> 0) & 1) != 0) {
        At<u32>(frame, 0x4) = 0x0;
        u64 r67 = Fn_nn_nfp_4((frame + 0x8), (frame + 0x4), 0x9);
        u32 t12 = (u32)((u32)r67 & 0x3FFFFFu);
        u32 t13 = (u32)((t12 != 0xA073u) ? 0x3u : 0x0u + 1);
        u32 t14 = (u32)(((u32)r67 == 0x0u) ? 0x8073u : (u32)r67);
        At<u32>(G_710182A100, 0xE0) = t13;
        At<u32>(G_710182A1E4, 0) = t14;
        u32 v11 = At<u32>(G_710182A100, 0);
        u32 t15 = (u32)(v11 - 0x1u);
        u64 m102;
        if (t15 > 0x4u) {
         m102 = r67;
        } else {
         u64 m96;
         switch (t15) {
         case 4:
          {
           Fn_nn_nfp_11(l9);
           Fn_nn_os_9(G_710182A1B0);
           Fn_nn_os_9(G_710182A180);
           Fn_nn_os_9(G_710182A150);
           u64 r72 = Fn_nn_nfp_10();
           m96 = r72;
          }
          break;
         case 2:
          {
           Fn_nn_os_9(G_710182A1B0);
           Fn_nn_os_9(G_710182A180);
           Fn_nn_os_9(G_710182A150);
           u64 r76 = Fn_nn_nfp_10();
           m96 = r76;
          }
          break;
         case 1:
          {
           Fn_nn_os_9(G_710182A180);
           Fn_nn_os_9(G_710182A150);
           u64 r79 = Fn_nn_nfp_10();
           m96 = r79;
          }
          break;
         case 0:
          {
           Fn_nn_os_9(G_710182A150);
           u64 r81 = Fn_nn_nfp_10();
           m96 = r81;
          }
          break;
         case 3:
          {
           m96 = r67;
          }
          break;
         }
         m102 = m96;
        }
        At<u32>(G_710182A100, 0) = 0x0;
        m156 = m102;
        m157 = l9;
        break;
       } else {
        u64 r82 = Fn_nn_os_12(G_710182A180);
        u64 m155;
        if ((((u32)r82 >> 0) & 1) == 0) {
         m155 = l9;
         goto tail13;
        } else {
         u64 r83 = Fn_nn_os_12(G_710182A1B0);
         if ((((u32)r83 >> 0) & 1) == 0) {
          u64 r84 = Fn_nn_nfp_13(l9, 0x0, 0x1);
          u64 m128;
          if ((u32)r84 == 0) {
           m128 = l9;
           goto tail15;
          } else {
           u64 t16 = (u64)((u64)(u32)r84 & l2);
           if (t16 == 0xB073ull) {
            u64 r85 = Fn_nn_nfp_13(l9, 0x0, 0x1);
            if ((u32)r85 == 0) {
             m128 = l9;
             goto tail15;
            } else {
             u64 t17 = (u64)((u64)(u32)r85 & l2);
             if (t17 == 0xC073ull) {
              goto tail16;
             } else {
              if (t17 != 0xB073ull) {
               u64 t18 = (u64)((u64)(u32)r85 & 0x3FFFFFull);
               u32 t19 = (u32)((t18 != 0xA073ull) ? 0x4u : 0x0u + 1);
               At<u32>(G_710182A100, 0xE0) = t19;
               At<u32>(G_710182A1E4, 0) = (u32)r85;
               u32 v12 = At<u32>(G_710182A100, 0);
               u32 t20 = (u32)(v12 - 0x1u);
               u64 m106;
               if (t20 > 0x4u) {
                m106 = r85;
               } else {
                u64 m104;
                switch (t20) {
                case 4:
                 {
                  Fn_nn_nfp_11((u64)(u64)G_710182A104);
                  Fn_nn_os_9(G_710182A1B0);
                  Fn_nn_os_9(G_710182A180);
                  Fn_nn_os_9(G_710182A150);
                  u64 r90 = Fn_nn_nfp_10();
                  m104 = r90;
                 }
                 break;
                case 2:
                 {
                  Fn_nn_os_9(G_710182A1B0);
                  Fn_nn_os_9(G_710182A180);
                  Fn_nn_os_9(G_710182A150);
                  u64 r94 = Fn_nn_nfp_10();
                  m104 = r94;
                 }
                 break;
                case 1:
                 {
                  Fn_nn_os_9(G_710182A180);
                  Fn_nn_os_9(G_710182A150);
                  u64 r97 = Fn_nn_nfp_10();
                  m104 = r97;
                 }
                 break;
                case 0:
                 {
                  Fn_nn_os_9(G_710182A150);
                  u64 r99 = Fn_nn_nfp_10();
                  m104 = r99;
                 }
                 break;
                case 3:
                 {
                  m104 = r85;
                 }
                 break;
                }
                m106 = m104;
               }
               At<u32>(G_710182A100, 0) = 0x0;
               m156 = m106;
               m157 = (u64)(u64)G_710182A104;
               break;
              } else {
               u64 r100 = Fn_nn_nfp_13((u64)(u64)G_710182A104, 0x0, 0x1);
               if ((u32)r100 == 0) {
                m128 = (u64)(u64)G_710182A104;
                goto tail15;
               } else {
                u64 t21 = (u64)((u64)(u32)r100 & l2);
                if (t21 == 0xC073ull) {
                 goto tail16;
                } else {
                 if (t21 != 0xB073ull) {
                  u64 t22 = (u64)((u64)(u32)r100 & 0x3FFFFFull);
                  u32 t23 = (u32)((t22 != 0xA073ull) ? 0x4u : 0x0u + 1);
                  At<u32>(G_710182A100, 0xE0) = t23;
                  At<u32>(G_710182A1E4, 0) = (u32)r100;
                  u32 v13 = At<u32>(G_710182A100, 0);
                  u32 t24 = (u32)(v13 - 0x1u);
                  u64 m110;
                  if (t24 > 0x4u) {
                   m110 = r100;
                  } else {
                   u64 m108;
                   switch (t24) {
                   case 4:
                    {
                     Fn_nn_nfp_11((u64)(u64)G_710182A104);
                     Fn_nn_os_9(G_710182A1B0);
                     Fn_nn_os_9(G_710182A180);
                     Fn_nn_os_9(G_710182A150);
                     u64 r105 = Fn_nn_nfp_10();
                     m108 = r105;
                    }
                    break;
                   case 2:
                    {
                     Fn_nn_os_9(G_710182A1B0);
                     Fn_nn_os_9(G_710182A180);
                     Fn_nn_os_9(G_710182A150);
                     u64 r109 = Fn_nn_nfp_10();
                     m108 = r109;
                    }
                    break;
                   case 1:
                    {
                     Fn_nn_os_9(G_710182A180);
                     Fn_nn_os_9(G_710182A150);
                     u64 r112 = Fn_nn_nfp_10();
                     m108 = r112;
                    }
                    break;
                   case 0:
                    {
                     Fn_nn_os_9(G_710182A150);
                     u64 r114 = Fn_nn_nfp_10();
                     m108 = r114;
                    }
                    break;
                   case 3:
                    {
                     m108 = r100;
                    }
                    break;
                   }
                   m110 = m108;
                  }
                  At<u32>(G_710182A100, 0) = 0x0;
                  m156 = m110;
                  m157 = (u64)(u64)G_710182A104;
                  break;
                 } else {
                  u64 r115 = Fn_nn_nfp_13((u64)(u64)G_710182A104, 0x0, 0x1);
                  if ((u32)r115 == 0) {
                   m128 = (u64)(u64)G_710182A104;
                   goto tail15;
                  } else {
                   u64 t25 = (u64)((u64)(u32)r115 & l2);
                   if (t25 == 0xC073ull) {
                    goto tail16;
                   } else {
                    if (t25 == 0xB073ull) {
                     goto tail16;
                    } else {
                     u64 t26 = (u64)((u64)(u32)r115 & 0x3FFFFFull);
                     u32 t27 = (u32)((t26 != 0xA073ull) ? 0x4u : 0x0u + 1);
                     At<u32>(G_710182A100, 0xE0) = t27;
                     At<u32>(G_710182A1E4, 0) = (u32)r115;
                     u32 v14 = At<u32>(G_710182A100, 0);
                     u32 t28 = (u32)(v14 - 0x1u);
                     u64 m114;
                     if (t28 > 0x4u) {
                      m114 = r115;
                     } else {
                      u64 m112;
                      switch (t28) {
                      case 4:
                       {
                        Fn_nn_nfp_11((u64)(u64)G_710182A104);
                        Fn_nn_os_9(G_710182A1B0);
                        Fn_nn_os_9(G_710182A180);
                        Fn_nn_os_9(G_710182A150);
                        u64 r120 = Fn_nn_nfp_10();
                        m112 = r120;
                       }
                       break;
                      case 2:
                       {
                        Fn_nn_os_9(G_710182A1B0);
                        Fn_nn_os_9(G_710182A180);
                        Fn_nn_os_9(G_710182A150);
                        u64 r124 = Fn_nn_nfp_10();
                        m112 = r124;
                       }
                       break;
                      case 1:
                       {
                        Fn_nn_os_9(G_710182A180);
                        Fn_nn_os_9(G_710182A150);
                        u64 r127 = Fn_nn_nfp_10();
                        m112 = r127;
                       }
                       break;
                      case 0:
                       {
                        Fn_nn_os_9(G_710182A150);
                        u64 r129 = Fn_nn_nfp_10();
                        m112 = r129;
                       }
                       break;
                      case 3:
                       {
                        m112 = r115;
                       }
                       break;
                      }
                      m114 = m112;
                     }
                     At<u32>(G_710182A100, 0) = 0x0;
                     m156 = m114;
                     m157 = (u64)(u64)G_710182A104;
                     break;
                    }
                   }
                  }
                 }
                }
               }
              }
             }
            }
           } else {
            if (t16 == 0xC073ull) {
             goto tail16;
            } else {
             u64 t29 = (u64)((u64)(u32)r84 & 0x3FFFFFull);
             u32 t30 = (u32)((t29 != 0xA073ull) ? 0x4u : 0x0u + 1);
             At<u32>(G_710182A100, 0xE0) = t30;
             At<u32>(G_710182A1E4, 0) = (u32)r84;
             u32 v15 = At<u32>(G_710182A100, 0);
             u32 t31 = (u32)(v15 - 0x1u);
             u64 m118;
             if (t31 > 0x4u) {
              m118 = r84;
             } else {
              u64 m116;
              switch (t31) {
              case 4:
               {
                Fn_nn_nfp_11((u64)(u64)G_710182A104);
                Fn_nn_os_9(G_710182A1B0);
                Fn_nn_os_9(G_710182A180);
                Fn_nn_os_9(G_710182A150);
                u64 r134 = Fn_nn_nfp_10();
                m116 = r134;
               }
               break;
              case 2:
               {
                Fn_nn_os_9(G_710182A1B0);
                Fn_nn_os_9(G_710182A180);
                Fn_nn_os_9(G_710182A150);
                u64 r138 = Fn_nn_nfp_10();
                m116 = r138;
               }
               break;
              case 1:
               {
                Fn_nn_os_9(G_710182A180);
                Fn_nn_os_9(G_710182A150);
                u64 r141 = Fn_nn_nfp_10();
                m116 = r141;
               }
               break;
              case 0:
               {
                Fn_nn_os_9(G_710182A150);
                u64 r143 = Fn_nn_nfp_10();
                m116 = r143;
               }
               break;
              case 3:
               {
                m116 = r84;
               }
               break;
              }
              m118 = m116;
             }
             At<u32>(G_710182A100, 0) = 0x0;
             m156 = m118;
             m157 = (u64)(u64)G_710182A104;
             break;
            }
           }
           tail16:;
           {
            u64 r144 = Fn_InitD34660();
            if ((((u32)r144 >> 0) & 1) == 0) {
             m156 = r144;
             m157 = (u64)(u64)G_710182A104;
             break;
            } else {
             m155 = (u64)(u64)G_710182A104;
             goto tail13;
            }
           }
          }
          tail15:;
          {
           u64 r145 = Fn_nn_nfp_14((u8*)m128 + 0x8, m128);
           Floats4f r146 = Fn_nn_nfp_15(m128);
           u64 xj146_0 = JUNK_X(0);
           if ((u32)r145 == 0) {
            At<u32>(G_710182A100, 0xE0) = 0x5;
            u32 v16 = At<u32>(G_710182A100, 0);
            u32 t32 = (u32)(v16 - 0x1u);
            u64 m139;
            if (t32 > 0x4u) {
             m139 = xj146_0;
            } else {
             u64 m133;
             switch (t32) {
             case 4:
              {
               Fn_nn_nfp_11((u64)(u64)G_710182A104);
               Fn_nn_os_9(G_710182A1B0);
               Fn_nn_os_9(G_710182A180);
               Fn_nn_os_9(G_710182A150);
               u64 r151 = Fn_nn_nfp_10();
               m133 = r151;
              }
              break;
             case 2:
              {
               Fn_nn_os_9(G_710182A1B0);
               Fn_nn_os_9(G_710182A180);
               Fn_nn_os_9(G_710182A150);
               u64 r155 = Fn_nn_nfp_10();
               m133 = r155;
              }
              break;
             case 1:
              {
               Fn_nn_os_9(G_710182A180);
               Fn_nn_os_9(G_710182A150);
               u64 r158 = Fn_nn_nfp_10();
               m133 = r158;
              }
              break;
             case 0:
              {
               Fn_nn_os_9(G_710182A150);
               u64 r160 = Fn_nn_nfp_10();
               m133 = r160;
              }
              break;
             case 3:
              {
               m133 = xj146_0;
              }
              break;
             }
             m139 = m133;
            }
            At<u32>(G_710182A100, 0) = 0x0;
            m156 = m139;
            m157 = (u64)(u64)G_710182A104;
            break;
           } else {
            u32 t33 = (u32)((u32)r145 & (u32)l2);
            if (t33 != 0xC073u) {
             At<u32>(G_710182A100, 0xE0) = 0x4;
             At<u32>(G_710182A1E4, 0) = (u32)r145;
             u32 v17 = At<u32>(G_710182A100, 0);
             u32 t34 = (u32)(v17 - 0x1u);
             u64 m151;
             if (t34 > 0x4u) {
              m151 = xj146_0;
             } else {
              u64 m145;
              switch (t34) {
              case 4:
               {
                Fn_nn_nfp_11((u64)(u64)G_710182A104);
                Fn_nn_os_9(G_710182A1B0);
                Fn_nn_os_9(G_710182A180);
                Fn_nn_os_9(G_710182A150);
                u64 r165 = Fn_nn_nfp_10();
                m145 = r165;
               }
               break;
              case 2:
               {
                Fn_nn_os_9(G_710182A1B0);
                Fn_nn_os_9(G_710182A180);
                Fn_nn_os_9(G_710182A150);
                u64 r169 = Fn_nn_nfp_10();
                m145 = r169;
               }
               break;
              case 1:
               {
                Fn_nn_os_9(G_710182A180);
                Fn_nn_os_9(G_710182A150);
                u64 r172 = Fn_nn_nfp_10();
                m145 = r172;
               }
               break;
              case 0:
               {
                Fn_nn_os_9(G_710182A150);
                u64 r174 = Fn_nn_nfp_10();
                m145 = r174;
               }
               break;
              case 3:
               {
                m145 = xj146_0;
               }
               break;
              }
              m151 = m145;
             }
             At<u32>(G_710182A100, 0) = 0x0;
             m156 = m151;
             m157 = (u64)(u64)G_710182A104;
             break;
            } else {
             u64 r175 = Fn_InitD34660();
             if ((((u32)r175 >> 0) & 1) == 0) {
              m156 = r175;
              m157 = (u64)(u64)G_710182A104;
              break;
             } else {
              m155 = (u64)(u64)G_710182A104;
              goto tail13;
             }
            }
           }
          }
         } else {
          u64 r176 = Fn_InitD34660();
          if ((((u32)r176 >> 0) & 1) != 0) {
           m155 = l9;
           goto tail13;
          } else {
           m156 = r176;
           m157 = l9;
           break;
          }
         }
        }
        tail13:;
        {
         u64 r177 = Fn_nn_os_16(0x4C4B40);
         u32 v18 = At<u32>(G_710182A100, 0);
         if (v18 == 0x5u) {
          u64 nl8 = r177;
          u64 nl9 = m155;
          l8 = nl8;
          l9 = nl9;
          continue;
         } else {
          m156 = r177;
          m157 = m155;
          break;
         }
        }
       }
      }
     }
     m160 = m88;
     m158 = m156;
     m159 = m157;
    }
    tail12:;
    u32 t35 = (__atomic_store_n((u8*)(G_710182A1E8 + 0x1), 0x1, __ATOMIC_RELEASE), 0u);
    u8 t36 = __atomic_load_n((u8*)((u8*)m160), __ATOMIC_ACQUIRE);
    if ((((u32)t36 >> 0) & 1) != 0) {
     u64 nl1 = m158;
     u64 nl3 = m159;
     u64 nl4 = m160;
     l1 = nl1;
     l3 = nl3;
     l4 = nl4;
     continue;
    } else {
     break;
    }
   }
  }
 }
 return 0x0;
}
