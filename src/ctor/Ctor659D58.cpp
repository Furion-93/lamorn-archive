// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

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
[[gnu::cold]] void Get659D58(Obj659D58* self, u64 a1, f32 f0, f32 f1) {
    u32 value;
    u32 field90 = self->mUnk90;
    if (field90 != 1) {
        if (field90 != 3) {  // count 50
            return;
        }
        f32 made = self->mUnk8C - f0;
        Fn_7100659E20((u8*)self, a1, made);
        f32 made2 = __builtin_fabsf(self->mUnk8C);
        f32 made3 = 9.99999975e-06f;
        if (!(made2 < made3)) {
            return;
        }
        value = 0;
        SetMode88D78C((u8*)self, a1, value);  // cold
        return;
    }
    f32 field8C_2 = self->mUnk8C;
    f32 copy = f0;
    f32 delta = copy;
    Fn_7100659E20((u8*)self, a1, field8C_2 + delta);
    u8* at84 = (u8*)self + 0x84;
    u64 inner = 8 + self->mUnk30;
    f32 field8C = self->mUnk8C;
    u64 picked = self->mUnk88 == 0 ? inner : (u64)at84;
    f32 made4 = 9.99999975e-06f;
    f32 made5 = __builtin_fabsf(field8C - At<f32>(picked, 0));
    if (made5 < made4) {
        value = 0x2;
        SetMode88D78C((u8*)self, a1, value);  // warm 1
        return;
    }
}
