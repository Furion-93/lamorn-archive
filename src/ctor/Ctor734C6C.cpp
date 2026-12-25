// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_710011D1C8(void*, u64, u64, u64) __asm__("_ZN20CIntCounterComponent8SetValueEP12StateContextiP10SenderInfo");
u64 Fn_71004061D4(void*, u64, u64) __asm__("_ZN20CIntCounterComponent9FireValueEP12StateContextP10SenderInfo");

struct Obj734C6C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x33];
    u32 mUnk50;  // 0x50
};

void Fn_7100734C6C(Obj734C6C* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100734C6C");

// 0x7100734C6C
void Fn_7100734C6C(Obj734C6C* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if ((u32)a4 != 0x1u) {
        if (t0 != 0xD8u) {
            return;
        } else {
            Fn_710011D1C8(self, a1, a2, a3);
            return;
        }
    } else {
        if (t0 != 0xD8u) {
            return;
        } else {
            u32 v1 = self->mUnk50;
            Fn_710011D1C8(self, a1, a2, a3);
            u32 v2 = self->mUnk50;
            if (v1 != v2) {
                Fn_71004061D4(self, a1, a3);  // cold
                return;  // cold
            } else {
                return;
            }
        }
    }
}
