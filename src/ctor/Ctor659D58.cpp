// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_7100659E20(void*, u64, f32) __asm__("Fn_7100659E20");
u64 SetMode88D78C(void*, u64, s32) __asm__("_Z13SetMode88D78CP19ModeComponent88D78CP12StateContexti");

struct Obj659D58 {
    u8 mPad00[0x30];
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
    if (v0 != 1) {
        if (v0 != 3) {  // cold
            m17 = (u64)self;  // cold
            goto tail1;  // cold
        } else {
            u64 r0 = Fn_7100659E20(self, a1, self->mUnk8C - f0);  // cold
            f32 t1 = __builtin_fabsf(self->mUnk8C);  // cold
            f32 v3 = At<f32>(kEpsilon, 0);  // cold
            if (!(t1 < v3)) {  // cold
                m17 = r0;  // cold
                goto tail1;  // cold
            } else {
                m7 = 0;  // cold
                goto tail0;  // cold
            }
        }
    } else {
        u64 r1 = Fn_7100659E20(self, a1, self->mUnk8C + f0);
        u64 v5 = self->mUnk30;
        f32 v7 = self->mUnk8C;
        u64 t3 = (u64)((self->mUnk88 == 0) ? (u64)((u64)v5 + 0x8) : (u64)((u64)self + 0x84));
        f32 t4 = __builtin_fabsf(v7 - At<f32>(t3, 0));
        f32 v9 = At<f32>(kEpsilon, 0);
        if (t4 < v9) {
            m7 = 2;  // cold
            goto tail0;  // cold
        } else {
            m17 = r1;
            goto tail1;
        }
    }
    tail0:;
    {
        SetMode88D78C(self, a1, (u64)m7);
        return;
    }
    tail1:;
    {
        return;
    }
}
