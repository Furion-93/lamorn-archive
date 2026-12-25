// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100B1833C(void*, u64, u32) __asm__("Fn_7100B1833C");

struct ObjB18330 {
    u8 mData[1];
};

u64 Fn_7100B18330(ObjB18330* self, u64 a1, u64 a2) __asm__("Fn_7100B18330");

// 0x7100B18330
u64 Fn_7100B18330(ObjB18330* self, u64 a1, u64 a2) {
    return Fn_7100B1833C(self, a2, 0x0);
}
