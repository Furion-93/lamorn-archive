// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C28C8[] __asm__("g_71017C28C8");
u64 Fn_7100326C38(void*, void*) __asm__("Fn_7100326C38");
u64 Fn_710054564C(void*, u64) __asm__("Fn_710054564C");
u64 Fn_710094D254(void*, u64) __asm__("Fn_710094D254");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj326A84 {
    u8 mPad0[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
};

u32 Init326A84(Obj326A84* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5);

// 0x7100326A84
u32 Init326A84(Obj326A84* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)self->mUnk68;
    u64 v1 = (u64)(s32)At<u32>(a5, 0x0);
    u64 t0 = (u64)(v1 + v0);
    u32 v2 = (u32)At<u8>(a5, 0x4);
    u32 m26;
    if (v2 != 0) {
        m26 = v2;
    } else {
        u32 m19;
        if (t0 >= 0x41ull) {
            At<u8>(a5, 0x4) = 0x1;  // warm 1
            Fn_710054564C((u8*)a5 + 0x410, t0);  // warm 1
            u64 v3 = (u64)(s32)At<u32>(a5, 0x8);  // warm 1
            if ((u32)v3 != 0) {  // warm 1
                u64 t1 = (u64)(v3 << 4);  // cold
                u64 l0 = (u64)((u64)a5 + 0x10);  // cold
                u64 l1 = t1;  // cold
                for (;;) {  // warm
                    Fn_710094D254((u8*)a5 + 0x410, l0);  // warm
                    u64 t2 = (u64)(l1 - 0x10ull);  // warm
                    if (l1 == 0x10ull) {  // warm
                        break;  // warm
                    } else {
                        u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                        u64 nl1 = t2;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;  // cold
                    }
                }
            }
            u64 v4 = At<u64>(a5, 0x418);  // warm 1
            At<u64>(a5, 0x420) = v4;  // warm 1
            u32 v5 = (u32)At<u8>(a5, 0x4);  // warm 1
            m19 = v5;  // warm 1
        } else {
            m19 = v2;
        }
        m26 = m19;
    }
    if (m26 != 0) {
        Fn_710054564C((u8*)a5 + 0x410, t0);  // cold
        u64 v6 = At<u64>(a5, 0x418);  // cold
        At<u64>(a5, 0x420) = v6;  // cold
    }
    u32 v7 = self->mUnk68;
    if (!((s32)v7 < (s32)0x1u)) {
        u64 l3 = 0x0;
        for (;;) {
            u64 v8 = self->mUnk70;
            u64 t3 = (u64)(v8 + l3 * 0x30ull);
            u64 r3 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
            At<u32>((void*)r3, 0x8) = 0x1;
            At<void*>((void*)r3, 0x0) = G_71017C28C8;
            At<u8>((void*)r3, 0x78) = 0x0;
            At<u8>((void*)r3, 0x80) = 0x0;
            At<u64>((void*)r3, 0x28) = 0x0;
            At<u32>((void*)r3, 0x30) = 0x0;
            At<u64>((void*)r3, 0x10) = 0x0;
            At<u64>((void*)r3, 0x18) = 0x0;
            At<u64>((void*)r3, 0x20) = 0x0;
            Fn_memcpy((u8*)r3 + 0x48, t3, 0x30);
            At<u8>((void*)r3, 0x78) = 0x1;
            At<void*>(frame, 0x0) = (u8*)r3 + 0x10;
            At<u64>(frame, 0x8) = r3;
            Fn_7100326C38(a5, (frame + 0x0));
            u64 v9 = At<u64>(frame, 0x8);
            u32 m35;
            u32 t5 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m35 = t5;
            if ((s32)m35 <= (s32)0x0u) {
                u64 v10 = At<u64>(frame, 0x8);  // warm 10
                u64 v11 = At<u64>((void*)v10, 0x0);  // warm 10
                u64 v12 = At<u64>((void*)v11, 0x8);  // warm 10
                ((u64 (*)(u64))v12)(v10);  // warm 10
            }
            u64 v13 = (u64)(s32)self->mUnk68;
            if ((s64)(u64)((u64)l3 + 0x1) < (s64)v13) {
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v14 = At<u32>(a5, 0x0);
    u32 t8 = (u32)(((s32)v14 > (s32)0x0u) ? 1 : 0);
    return t8;
}
