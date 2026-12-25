// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100536700(u64) __asm__("Fn_7100536700");
u64 Fn_7100536740(void*, void*, u64) __asm__("Fn_7100536740");
u64 Fn_71005367B0(void*, u64, u64, u64) __asm__("Fn_71005367B0");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadEnum618190(u64) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Obj5365FC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u32 mUnk28;  // 0x28
};

u64 Fn_71005365FC(Obj5365FC* self, u64 a1, u64 a2) __asm__("Fn_71005365FC");

// 0x71005365FC
u64 Fn_71005365FC(Obj5365FC* self, u64 a1, u64 a2) {
    alignas(4) u8 loc1C[0x4];
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m20;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m20 = r0;
    } else {
        u64 m16;
        u64 l0 = 0x0;
        for (;;) {  // warm
            u64 r1 = Fn_CInputStream_ReadLong(a1);  // warm
            u64 r2 = Fn_CInputStream_ReadShort(a1);  // warm
            u64 m13;  // warm
            if ((u32)r1 == 0xE9C9723Eu) {  // warm
                u64 r3 = Fn_ReadEnum618190(a1);  // warm
                self->mUnk28 = (u32)r3;  // warm
                m13 = r3;  // warm
            } else {
                u64 m10;  // warm
                if ((u32)r1 != 0xC5C66CE1u) {  // warm
                    u64 t1 = (u64)(r2 & 0xFFFFull);  // cold
                    u64 r4 = Fn_CInputStream_Skip(a1, t1);  // cold
                    m10 = r4;  // cold
                } else {
                    u32 v0 = self->mUnk18;  // warm
                    u64 r5 = Fn_71005367B0((u8*)self + 0x8, a1, a2, (u64)v0);  // warm
                    u64 m7;  // warm
                    if ((u32)r5 == 0) {  // warm
                        m7 = r5;  // warm
                    } else {
                        u64 m4;  // warm
                        u64 l1 = (u64)(u32)r5;  // warm
                        for (;;) {  // warm
                            u64 r6 = Fn_7100536700(a1);  // warm
                            At<u32>(loc1C, 0x0) = (u32)r6;  // warm
                            u64 r7 = Fn_7100536740((u8*)self + 0x8, (loc1C + 0x0), 0x0);  // warm
                            u32 t2 = (u32)((u32)l1 - 0x1u);  // warm
                            if ((u32)l1 != 0x1u) {  // warm
                                l1 = (u64)t2;  // warm
                                continue;  // warm
                            } else {
                                m4 = r7;  // warm
                                break;  // warm
                            }
                        }
                        m7 = m4;  // warm
                    }
                    m10 = m7;  // warm
                }
                m13 = m10;  // warm
            }
            u32 t3 = (u32)((u32)l0 + 0x1u);  // warm
            if (t3 != t0) {  // warm
                l0 = (u64)t3;  // cold
                continue;  // cold
            } else {
                m16 = m13;  // warm
                break;  // warm
            }
        }
        m20 = m16;
    }
    return m20;
}
