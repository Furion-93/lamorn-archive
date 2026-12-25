// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005037AC(void*, void*, void*) __asm__("Fn_71005037AC");
u64 Fn_710060E168(u64) __asm__("Fn_710060E168");

struct Obj503698 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x51C];
    f32 mUnk544;  // 0x544
    u8 mPad548[0x4];
    f32 mUnk54C;  // 0x54C
    u8 mPad550[0x318];
    u32 mUnk868;  // 0x868
};

void Fn_7100503698(Obj503698* self, u8* a1, u64 a2) __asm__("Fn_7100503698");

// 0x7100503698
void Fn_7100503698(Obj503698* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (!(v1 == 0)) {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v1, 0x38);
        f32 v4 = self->mUnk544;
        f32 v5 = self->mUnk54C;
        u64 v6 = At<u64>((void*)v2, 0x38);
        f32 v7 = At<f32>((void*)v3, 0x3C);
        f32 v8 = At<f32>((void*)v3, 0x44);
        f32 v9 = At<f32>((void*)v6, 0x3C);
        f32 v10 = At<f32>((void*)v6, 0x44);
        u64 r0 = Fn_710060E168(a2);
        u32 m7;
        if (r0 != 0) {
            f32 t1 = v7 - v9;  // cold
            f32 t2 = v5 - v10;  // cold
            u32 v11 = At<u32>((void*)r0, 0x10);  // cold
            f32 t3 = v8 - v10;  // cold
            f32 t4 = v4 - v9;  // cold
            f32 t5 = __builtin_elementwise_fma(t2, t1, 0.0f);  // cold
            f32 t6 = __builtin_elementwise_fma(-(t4), t3, t5);  // cold
            u32 m2;  // cold
            if (v11 != 0x1u) {  // cold
                u32 m1;  // cold
                if (v11 == 0x2u) {  // cold
                    m1 = 0x1;  // cold
                } else {
                    u32 m0;  // warm 1
                    if (v11 == 0x3u) {  // warm 1
                        m0 = 0xFFFFFFFF;  // warm 1
                    } else {
                        u32 t7 = (u32)((!(t6 >= 0.0f)) ? 0xFFFFFFFFu : 0x0u + 1);  // warm 1
                        m0 = t7;  // warm 1
                    }
                    m1 = m0;  // warm 1
                }
                m2 = m1;  // warm 1
            } else {
                u32 t8 = (u32)((t6 >= 0.0f) ? 0xFFFFFFFFu : 0x0u + 1);  // warm 1
                m2 = t8;  // warm 1
            }
            self->mUnk868 = m2;  // warm 1
            m7 = m2;  // warm 1
        } else {
            u32 v12 = self->mUnk868;
            m7 = v12;
        }
        f32 t9 = (f32)(s32)m7;
        At<u32>(loc8, 0x4) = 0x0;
        f32 t10 = -(t9);
        At<f32>(loc8, 0x0) = t10;
        Fn_71005037AC(self, a1, (loc8 + 0x0));
    }
}
