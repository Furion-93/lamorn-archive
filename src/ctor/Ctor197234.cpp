// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710019734C(void*, u64, u64, u64, u64) __asm__("Fn_710019734C");
u64 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;

struct Obj197234 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x10B];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x83];
    u8 mUnk1AC;  // 0x1AC
};

u64 Init197234(Obj197234* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0);

// 0x7100197234
u64 Init197234(Obj197234* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk128;
    if ((t0 == 0xD8u) ? v1 != 0x0u : 1) {
        return (u64)(u64)self;
    } else {
        u32 v2 = (u32)self->mUnk1AC;
        if (!(v2 == 0)) {
            self->mUnk1AC = 0x0;
            At<u64>(frame, 0x0) = 0x0;
            At<void*>(frame, 0x8) = G_7101825338;
            bool again;
#pragma nounroll
            do {  // warm
                u32 t1 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);  // warm
                u32 t2 = (u32)(t1 + 0x1u);  // warm
                u32 t3 = t1;  // warm
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t4 != 0;  // warm
            } while (again);  // warm
            u64 v3 = self->mUnk10;
            u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x30);
            if (!((u32)v4 == 0)) {
                u64 v5 = At<u64>((void*)v3, 0x38);
                u64 t5 = (u64)(v4 << 6);
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = v5;
                u64 l3 = t5;
                u64 l4 = a3;
                u64 l5 = a4;
                for (;;) {
                    u64 nl2 = (u64)((u64)l2 + 0x40);
                    u32 v6 = At<u32>((void*)l2, 0x0);
                    u64 m3;
                    if (v6 == 0xDA5FFD1Cu) {
                        u64 r0 = Fn_FireConnection(self, a1, l2, (frame + 0x0), a2);
                        m3 = r0;
                    } else {
                        m3 = l1;
                    }
                    u64 t6 = (u64)(l3 - 0x40ull);
                    if (l3 != 0x40ull) {
                        u64 nl1 = m3;
                        u64 nl3 = t6;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v7 = At<u64>(frame, 0x8);
            u32 m10;
            for (;;) {
                u32 t7 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                u32 t8 = (u32)(t7 - 0x1u);
                u32 t9 = t7;
                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    continue;
                } else {
                    m10 = t8;
                    break;
                }
            }
            if ((s32)m10 <= (s32)0x0u) {
                u64 v8 = At<u64>(frame, 0x8);
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
            }
        }
        return Fn_710019734C(self, a1, a2, JUNK_X(3), JUNK_X(4));
    }
}
