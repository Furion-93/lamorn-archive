// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100F78200(void*, u64, u64, u32, f32) __asm__("Fn_7100F78200");

struct ObjF7805C {
    u8 mData[1];
};

u64 Fn_7100F7805C(ObjF7805C* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100F7805C");

// 0x7100F7805C
u64 Fn_7100F7805C(ObjF7805C* self, u64 a1, u64 a2, f32 f0) {
    return Fn_7100F78200(self, a1, a2, 0x0, f0);
}
