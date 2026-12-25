// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013D670C[] __asm__("g_71013D670C");
Pair2 Fn_71005C4944(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 Fn_71005C4954(void*) __asm__("Fn_71005C4954");
u64 Fn_71005C4970(void*, void*) __asm__("Fn_71005C4970");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, u64, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj883AC4 {
    u8 mData[1];
};

u64 Fn_7100883AC4(Obj883AC4* self, u64 a1, u64 a2, u32 a3, u8* a4, u64 a5) __asm__("Fn_7100883AC4");

// 0x7100883AC4
u64 Fn_7100883AC4(Obj883AC4* self, u64 a1, u64 a2, u32 a3, u8* a4, u64 a5) {
    alignas(8) u8 loc28[0x48];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    u32 v0 = At<u32>(a4, 0x18);
    u64 v1 = At<u64>(a4, 0x38);
    At<u32>(loc28, 0x10) = v0;
    At<u8>(loc28, 0x44) = 0x1;
    Fn_memcpy((loc28 + 0x14), v1, 0x30);
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    Pair2 p1 = Fn_71005C4944(self, t0, 0x96BCD2CF);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>(loc28, 0x0) = r1;
    At<u64>(loc28, 0x8) = y1;
    Pair2 p2 = Fn_FindEntry50B01C((loc28 + 0x0));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    At<u64>(loc18, 0x0) = r2;
    At<u64>(loc18, 0x8) = y2;
    Pair2 p3 = Fn_71005C4954((loc28 + 0x0));
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    At<u64>(loc8, 0x0) = r3;
    At<u64>(loc8, 0x8) = y3;
    u64 r4 = Fn_71005C4970((loc18 + 0x0), (loc8 + 0x0));
    u64 m2;
    if ((((u32)r4 >> 0) & 1) != 0) {
        u64 m0;
        for (;;) {
            u64 v2 = At<u64>(loc18, 0x8);  // warm
            u64 v3 = At<u64>((void*)v2, 0x20);  // warm
            u32 v4 = At<u32>((void*)v3, 0x8);  // warm
            if (!(v4 > 0x5u)) {  // warm
                u32 v5 = At<u32>((void*)v3, 0xC);  // warm
                switch (v4) {  // warm
                case 3:  // warm
                    {
                        if (!((s32)v5 > (s32)(u32)a3)) {  // warm
                            Fn_FireConnection(self, a1, v2, a5, (loc28 + 0x10));  // warm
                        }
                    }
                    break;  // warm
                case 0:  // warm
                    {
                        if (v5 == (u32)a3) {  // warm
                            Fn_FireConnection(self, a1, v2, a5, (loc28 + 0x10));  // warm
                        }
                    }
                    break;  // warm
                case 2:  // warm
                    {
                        if ((s32)v5 < (s32)(u32)a3) {  // warm  // count 1000
                            Fn_FireConnection(self, a1, v2, a5, (loc28 + 0x10));  // warm
                        }
                    }
                    break;  // warm
                case 5:  // warm
                    {
                        if ((s32)v5 >= (s32)(u32)a3) {  // warm
                            Fn_FireConnection(self, a1, v2, a5, (loc28 + 0x10));  // warm
                        }
                    }
                    break;  // warm
                case 1:  // warm
                    {
                        if (v5 != (u32)a3) {  // warm
                            Fn_FireConnection(self, a1, v2, a5, (loc28 + 0x10));  // warm
                        }
                    }
                    break;  // warm
                case 4:  // warm
                    {
                        if ((s32)v5 > (s32)(u32)a3) {  // warm
                            Fn_FireConnection(self, a1, v2, a5, (loc28 + 0x10));  // warm
                        }
                    }
                    break;  // warm
                }
            }
            Fn_FilteredIterator_Next((loc18 + 0x0));  // warm
            u64 r12 = Fn_71005C4970((loc18 + 0x0), (loc8 + 0x0));  // warm
            if ((((u32)r12 >> 0) & 1) == 0) {  // warm
                m0 = r12;  // warm
                break;  // warm
            } else {
                continue;  // warm
            }
        }
        m2 = m0;
    } else {
        m2 = r4;
    }
    return m2;
}
