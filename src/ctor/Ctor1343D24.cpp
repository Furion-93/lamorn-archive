// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_710056D5A0(void*, void*, f32) __asm__("Fn_710056D5A0");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj1343D24 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
};

void Fn_7101343D24(Obj1343D24* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_7101343D24");

// 0x7101343D24
void Fn_7101343D24(Obj1343D24* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = self->mUnk80;
    if (v0 != (u32)a2) {
        self->mUnk80 = (u32)a2;  // cold
        if ((u32)a2 > 0x3u) {  // cold
            return;
        } else {  // cold
            switch ((u32)a2) {
            case 0:
                {
                    Fn_CEntityComponent_SendState(self, 0x5DB239E6, a1);
                    return;
                }
            case 1:
                {
                    u64 v1 = self->mUnk30;
                    u32 t0 = (u32)(v0 - 0x1u);
                    u32 t1 = (u32)(t0 & 0xFFFFFFFDu);
                    self->mUnk84 = 0x0;
                    if (t1 != 0) {
                        return;
                    } else {
                        f32 v2 = self->mUnk88;
                        Fn_710056D5A0((u8*)v1 + 0x8, (u8*)self + 0x84, v2);
                        return;
                    }
                }
            case 2:
                {
                    Fn_CEntityComponent_SendState(self, 0x6A908493, a1);
                    return;
                }
            case 3:
                {
                    u64 v3 = self->mUnk30;
                    u32 t2 = (u32)(v0 - 0x1u);
                    u32 t3 = (u32)(t2 & 0xFFFFFFFDu);
                    self->mUnk84 = 0x0;
                    if (t3 != 0) {
                        return;
                    } else {
                        f32 v4 = self->mUnk88;
                        Fn_710056D5A0((u8*)v3 + 0x38, (u8*)self + 0x84, v4);
                        return;
                    }
                }
            }
        }
    } else {
        return;
    }
}
