// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_7100659E20(void*, u64, f32) __asm__("Fn_7100659E20");
u64 Fn_SetMode88D78C(void*, u64, s32) __asm__("_Z13SetMode88D78CP19ModeComponent88D78CP12StateContexti");

struct Obj659D58 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x3];
    f32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
};

void Get659D58(Obj659D58* self, u64 a1, f32 f0, f32 f1);

// 0x7100659D58
void Get659D58(Obj659D58* self, u64 a1, f32 f0, f32 f1) {
    u32 v0 = self->mUnk90;
    u32 m7;
    u64 m17;
    f32 m9;
    f32 m10;
    if (v0 != 0x1u) {
        if (v0 != 0x3u) {  // cold
            m17 = (u64)(u64)self;  // cold
            m9 = f0;  // cold
            m10 = f1;  // cold
            goto tail1;  // cold
        } else {
            f32 v1 = self->mUnk8C;  // cold
            f32 t0 = v1 - f0;  // cold
            u64 r0 = Fn_7100659E20(self, a1, t0);  // cold
            f32 v2 = self->mUnk8C;  // cold
            f32 t1 = __builtin_fabsf(v2);  // cold
            f32 v3 = At<f32>(G_71013BEEAC, 0);  // cold
            if (!(t1 < v3)) {  // cold
                m17 = r0;  // cold
                m9 = t1;  // cold
                m10 = v3;  // cold
                goto tail1;  // cold
            } else {
                m7 = 0x0;  // cold
                goto tail0;  // cold
            }
        }
    } else {
        f32 v4 = self->mUnk8C;
        f32 t2 = v4 + f0;
        u64 r1 = Fn_7100659E20(self, a1, t2);
        u64 v5 = self->mUnk30;
        u32 v6 = (u32)self->mUnk88;
        f32 v7 = self->mUnk8C;
        u64 t3 = (u64)((v6 == 0x0u) ? (u64)((u64)v5 + 0x8) : (u64)((u64)self + 0x84));
        f32 v8 = At<f32>((void*)t3, 0x0);
        f32 t4 = __builtin_fabsf(v7 - v8);
        f32 v9 = At<f32>(G_71013BEEAC, 0);
        if (t4 < v9) {
            m7 = 0x2;  // cold
            goto tail0;  // cold
        } else {
            m17 = r1;
            m9 = t4;
            m10 = v9;
            goto tail1;
        }
    }
    tail0:;
    {
        Fn_SetMode88D78C(self, a1, (u64)m7);
        return;
    }
    tail1:;
    {
        return;
    }
}
