// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BED64 __asm__("g_71013BED64");

struct Obj121069C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1BC];
    u32 mUnk1F4;  // 0x1F4
};

f32 Fn_710121069C(Obj121069C* self, u64 a1) __asm__("Fn_710121069C");

// 0x710121069C
f32 Fn_710121069C(Obj121069C* self, u64 a1) {
    u32 v0 = self->mUnk1F4;
    u32 t0 = v0 - 1;
    if (t0 > 7) {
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
                return At<f32>(self->mUnk30, 0x51C);
            }
        case 2:
            {
                return At<f32>(self->mUnk30, 0x518);
            }
        case 7:
            {
                u8* v6 = (u8*)self->mUnk30;
                u64 t1 = (u64)(((u32)a1 == 2) ? 0x538ull : 0x52Cull);
                u64 t2 = (u64)(v6) + t1;
                return At<f32>(t2, 0);
            }
        case 6:
            {
                return At<f32>(self->mUnk30, 0x520);
            }
        case 3:
            {
                u8* v10 = (u8*)self->mUnk30;
                u64 t3 = (u64)(((u32)a1 == 2) ? 0x534ull : 0x528ull);
                u64 t4 = (u64)(v10) + t3;
                return At<f32>(t4, 0);
            }
        case 1:
            {
                return At<f32>(self->mUnk30, 0x514);
            }
        case 5:
            {
                return ((u32)a1 == 2) ? 1.0f : G_71013BECC4;
            }
        }
    }
}
