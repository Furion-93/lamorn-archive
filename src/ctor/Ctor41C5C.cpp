// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

f32 Fn_7100041D10(void*) __asm__("Fn_7100041D10");
void MoveOwnedList41FDC(u64, u64) __asm__("_Z18MoveOwnedList41FDCP15ListHolder41FDCS0_");

struct Obj41C5C {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100041C5C(Obj41C5C* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100041C5C");

// 0x7100041C5C
u64 Fn_7100041C5C(Obj41C5C* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = Fn_7100041D10((u8*)l2 + 0x28);
            if ((u64)((u8*)l2 + 0x40) != (u64)a2) {
                l0 = r0;
                l1 = 0;
                l2 = (u64)l2 + 0x40;
                continue;
            }
            m4 = 0;
            break;
        }
        u64 v0 = (u64)(s32)self->mUnk00;
        u64 t0 = (u64)((u64)a1 - (u64)((u8*)self + 0x8));
        u64 t1 = (s64)t0 >> 6;
        u64 t2 = (u64)((u64)((u8*)self + 0x8) + (v0 << 6));
        u64 m21;
        if (t2 != (u64)a2) {
            u64 l3 = m4;
            u64 l4 = a2;
            u64 l5 = ((u64)self + (t1 << 6)) + 8;
            u64 l6 = t1;
            for (;;) {
                MoveOwnedList41FDC(l5, l4);
                u64 r2 = ((u64 (*)(void*))Fn_7100041D10)((u8*)l4 + 0x28);
                u64 v1 = (u64)(s32)self->mUnk00;
                u64 t5 = (u64)((u64)((u8*)self + 0x8) + (v1 << 6));
                if ((u64)((u8*)l4 + 0x40) == t5) {
                    break;
                }
                l3 = r2;
                l4 = (u64)l4 + 0x40;
                l5 = (u64)l5 + 0x40;
                l6 = (u64)l6 + 0x1;
            }
            m21 = (u64)l6 + 0x1;
        } else {
            m21 = t1;
        }
        self->mUnk00 = (u32)m21;
    }
    return a1;
}
