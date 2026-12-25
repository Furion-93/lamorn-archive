// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_FindEntity1B7B20(u64, u64) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
bool Fn_SlotOwner6DE320_IsActive(u64, u64) __asm__("_ZN15SlotOwner6DE3208IsActiveEPK13SlotObj6DE320");

struct ObjFC2054 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x300];
    f32 mUnk328;  // 0x328
};

bool Fn_7100FC2054(ObjFC2054* self, u64 a1, f32 f0) __asm__("Fn_7100FC2054");

// 0x7100FC2054
bool Fn_7100FC2054(ObjFC2054* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity1B7B20(v0, a1);
    u64 m7;
    if (r0 == 0) {
    } else {
        bool r1 = Fn_SlotOwner6DE320_IsActive(a1, r0);
        u32 m0;
        if (!r1) {
            m0 = 0x0;
        } else {
            self->mUnk328 = f0;
            m0 = 0x1;
        }
        m7 = (u64)m0;
    }
    u32 t0 = (u32)((r0 != 0x0ull) ? 1 : 0);
    u32 t1 = (u32)(t0 & (u32)m7);
    return t1;
}
