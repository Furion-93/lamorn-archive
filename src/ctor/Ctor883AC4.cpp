// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013D670C[] __asm__("g_71013D670C");
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
u64 IterNotEqual(void*, void*) __asm__("Fn_71005C4970");
void FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, u64, u64, u64,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj883AC4;

struct Arg4_883AC4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u64 mUnk38;  // 0x38
};

u64 Fn_7100883AC4(Obj883AC4* self, u64 a1, u64 a2, u32 a3, Arg4_883AC4* a4, u64 a5) __asm__("Fn_7100883AC4");

// 0x7100883AC4
u64 Fn_7100883AC4(Obj883AC4* self, u64 a1, u64 a2, u32 a3, Arg4_883AC4* a4, u64 a5) {
    alignas(8) u8 loc28[0x48];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    u64 v1 = a4->mUnk38;
    At<u32>(loc28, 0x10) = a4->mUnk18;
    At<u8>(loc28, 0x44) = 1;
    RawMemcpy(loc28 + 0x14, v1, 0x30);
    Pair2 p1 = MakeQuery(self, (u64)a2 & 0xFFFFFFFFull, 0x96BCD2CF);
    At<u64>(loc28, 0) = p1.x;
    At<u64>(loc28, 0x8) = p1.y;
    Pair2 p2 = FindEntry50B01C(loc28);
    At<u64>(loc18, 0) = p2.x;
    At<u64>(loc18, 0x8) = p2.y;
    Pair2 p3 = QueryEnd(loc28);
    At<u64>(loc8, 0) = p3.x;
    At<u64>(loc8, 0x8) = p3.y;
    u64 r4 = IterNotEqual(loc18, loc8);
    u64 m2;
    if ((((u32)r4 >> 0) & 1) != 0) {
        u64 m0;
        for (;;) {
            u64 v2 = At<u64>(loc18, 0x8);  // warm
            u8* v3 = At<u8*>(v2, 0x20);  // warm
            u32 v4 = At<u32>(v3, 0x8);  // warm
            if (!(v4 > 5)) {  // warm
                u32 v5 = At<u32>(v3, 0xC);  // warm
                switch (v4) {  // warm
                case 3:  // warm
                    {
                        if (!((s32)v5 > (s32)(u32)a3)) {  // warm
                            FireConnection(self, a1, v2, a5, loc28 + 0x10);  // warm
                        }
                    }
                    break;  // warm
                case 0:  // warm
                    {
                        if (v5 == (u32)a3) {  // warm
                            FireConnection(self, a1, v2, a5, loc28 + 0x10);  // warm
                        }
                    }
                    break;  // warm
                case 2:  // warm
                    {
                        if ((s32)v5 < (s32)(u32)a3) {  // warm  // count 1000
                            FireConnection(self, a1, v2, a5, loc28 + 0x10);  // warm
                        }
                    }
                    break;  // warm
                case 5:  // warm
                    {
                        if ((s32)v5 >= (s32)(u32)a3) {  // warm
                            FireConnection(self, a1, v2, a5, loc28 + 0x10);  // warm
                        }
                    }
                    break;  // warm
                case 1:  // warm
                    {
                        if (v5 != (u32)a3) {  // warm
                            FireConnection(self, a1, v2, a5, loc28 + 0x10);  // warm
                        }
                    }
                    break;  // warm
                case 4:  // warm
                    {
                        if ((s32)v5 > (s32)(u32)a3) {  // warm
                            FireConnection(self, a1, v2, a5, loc28 + 0x10);  // warm
                        }
                    }
                    break;  // warm
                }
            }
            FilteredIterator_Next(loc18);  // warm
            u64 r12 = IterNotEqual(loc18, loc8);  // warm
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
