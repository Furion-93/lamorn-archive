// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BED64 __asm__("g_71013BED64");

struct Obj121069C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1BC];
    u32 mUnk1F4;  // 0x1F4
};

f32 Fn_710121069C(Obj121069C* self, u64 a1) __asm__("Fn_710121069C");

// 0x710121069C
f32 Fn_710121069C(Obj121069C* self, u64 a1) {
    u32 v0 = self->mUnk1F4;
    u32 t0 = (u32)(v0 - 0x1u);
    if (t0 > 0x7u) {
        return 1.0f;
    } else {
        f32 v1 = G_71013BED64;
        switch (t0) {
        case 0:
            {
                return v1;
            }
        case 4:
            {
                u64 v2 = self->mUnk30;
                f32 v3 = At<f32>((void*)v2, 0x51C);
                return v3;
            }
        case 2:
            {
                u64 v4 = self->mUnk30;
                f32 v5 = At<f32>((void*)v4, 0x518);
                return v5;
            }
        case 7:
            {
                u64 v6 = self->mUnk30;
                u64 t1 = (u64)(((u32)a1 == 0x2u) ? 0x538ull : 0x52Cull);
                u64 t2 = (u64)((u8*)v6) + t1;
                f32 v7 = At<f32>((void*)t2, 0x0);
                return v7;
            }
        case 6:
            {
                u64 v8 = self->mUnk30;
                f32 v9 = At<f32>((void*)v8, 0x520);
                return v9;
            }
        case 3:
            {
                u64 v10 = self->mUnk30;
                u64 t3 = (u64)(((u32)a1 == 0x2u) ? 0x534ull : 0x528ull);
                u64 t4 = (u64)((u8*)v10) + t3;
                f32 v11 = At<f32>((void*)t4, 0x0);
                return v11;
            }
        case 1:
            {
                u64 v12 = self->mUnk30;
                f32 v13 = At<f32>((void*)v12, 0x514);
                return v13;
            }
        case 5:
            {
                f32 v14 = G_71013BECC4;
                f32 t5 = ((u32)a1 == 0x2u) ? 1.0f : v14;
                return t5;
            }
        }
    }
}
