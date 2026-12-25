// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100EF4858(void*, u64, u64, u32, f32) __asm__("Fn_7100EF4858");
void Fn_OwnerEF0D78_Notify(u64, u64, u32, u64, f32) __asm__("_ZN11OwnerEF0D786NotifyEPvjS0_f");

struct ObjEEF440 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100EEF440(ObjEEF440* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100EEF440");

// 0x7100EEF440
u64 Fn_7100EEF440(ObjEEF440* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    u64 v0 = self->mUnk00;
    Fn_OwnerEF0D78_Notify(v0, a1, a2, a3, f0);
    u64 v1 = self->mUnk00;
    return Fn_7100EF4858((u8*)v1 + 0x578, a1, v1, a2, f0);
}
