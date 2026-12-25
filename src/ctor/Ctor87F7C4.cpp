// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_7100067A8C(void*, u64, u64, f32, f32, f32) __asm__("Fn_7100067A8C");
u64 Fn_71000BC8FC(void*, u64, f32) __asm__("Fn_71000BC8FC");

struct Obj87F7C4 {
    u8 mPad0[0x170];
    f32 mUnk170;  // 0x170
    u8 mPad174[0x4];
    f32 mUnk178;  // 0x178
    u8 mPad17C[0xA];
    u8 mUnk186;  // 0x186
    u8 mPad187[0x4];
    u8 mUnk18B;  // 0x18B
};

u64 Fn_710087F7C4(Obj87F7C4* self, u64 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710087F7C4");

// 0x710087F7C4
u64 Fn_710087F7C4(Obj87F7C4* self, u64 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 v0 = self->mUnk178;
    f32 v1 = self->mUnk170;
    f32 t0 = v0 * f0;
    u64 r0 = Fn_7100067A8C(self, a1, 0x1, t0, v0, f2);
    if ((u32)a2 != 0x3u) {
        if ((u32)a2 == 0x1u) {  // cold
            self->mUnk186 = 0x0;  // cold
            __asm__ volatile("" ::: "memory");  // cold
        } else {
            if (!((u32)a2 != 0)) {  // warm 1
                self->mUnk186 = 0x1;  // cold
            }
        }
    } else {
        f32 v2 = self->mUnk170;
        f32 t1 = __builtin_fabsf(v1 - v2);
        f32 v3 = At<f32>(G_71013BEEAC, 0);
        if (!(t1 < v3)) {
            u32 t2 = (u32)((v1 < v2) ? 1 : 0);  // warm 2
            self->mUnk186 = (u8)t2;  // warm 2
        }
    }
    if ((u32)a3 == 0x1u) {
        self->mUnk18B = 0x1;  // warm 3
        return Fn_71000BC8FC(self, a1, 0.0f);  // warm 3
    } else {
        return r0;
    }
}
