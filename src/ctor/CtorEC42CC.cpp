// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100EC49BC(void*, void*, u64, u64) __asm__("Fn_7100EC49BC");
u64 Fn_7100EC4BA8(void*, u64, u64) __asm__("Fn_7100EC4BA8");

struct ObjEC42CC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100EC42CC(ObjEC42CC* self, u64 a1, u32 a2) __asm__("Fn_7100EC42CC");

// 0x7100EC42CC
u64 Fn_7100EC42CC(ObjEC42CC* self, u64 a1, u32 a2) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 - (u64)a1);
    if (v0 != (u64)a1) {
        if (v0 >= (u64)a1) {
            return Fn_7100EC4BA8(self, a1, t0);  // warm 300
        } else {
            u64 v1 = self->mUnk10;
            u32 t1 = (u32)((u32)a2 & 0x1u);
            At<u64>(loc8, 0x10) = v1;
            At<u64>(loc8, 0x0) = v1;
            At<u64>(loc8, 0x8) = v0;
            u64 t2 = (u64)((u64)a1 - v0);
            u64 r1 = Fn_7100EC49BC(self, (loc8 + 0x0), t2, (u64)t1);
            return r1;
        }
    } else {
        return (u64)(u64)self;
    }
}
