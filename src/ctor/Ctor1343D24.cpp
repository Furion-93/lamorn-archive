// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_710056D5A0(void*, void*, f32) __asm__("Fn_710056D5A0");
u64 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj1343D24 {
    u8 mPad00[0x30];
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
        if ((u32)a2 > 3) {  // cold
            return;
        }  // cold
        switch ((u32)a2) {
        case 0:
            {
                CEntityComponent_SendState(self, 0x5DB239E6, a1);
                return;
            }
        case 1:
            {
                u8* v1 = (u8*)self->mUnk30;
                self->mUnk84 = 0;
                if (((v0 - 1) & 0xFFFFFFFDu) != 0) {
                    return;
                }
                f32 v2 = self->mUnk88;
                Fn_710056D5A0(v1 + 0x8, (u8*)self + 0x84, v2);
                return;
            }
        case 2:
            {
                CEntityComponent_SendState(self, 0x6A908493, a1);
                return;
            }
        case 3:
            {
                u8* v3 = (u8*)self->mUnk30;
                self->mUnk84 = 0;
                if (((v0 - 1) & 0xFFFFFFFDu) != 0) {
                    return;
                }
                f32 v4 = self->mUnk88;
                Fn_710056D5A0(v3 + 0x38, (u8*)self + 0x84, v4);
                return;
            }
        }
    } else {
        return;
    }
}
