// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CopyRotation92DB64(void*, void*) __asm__("_Z18CopyRotation92DB64P10Rows92DB64PKS_");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj102C218 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xBC];
    f32 mUnkE4;  // 0xE4
    u8 mPadE8[0x30];
    u8 mUnk118;  // 0x118
};

struct Ret102C218 {
    u8 mPad0[0x1C];
    f32 mUnk1C;  // 0x1C
};

Ret102C218 Fn_710102C218(Obj102C218* self) __asm__("Fn_710102C218");

// 0x710102C218
Ret102C218 Fn_710102C218(Obj102C218* self) {
    Ret102C218 ret;
    u64 v0 = self->mUnk20;
    f32 v1 = self->mUnkE4;
    u32 v2 = (u32)self->mUnk118;
    u64 v3 = At<u64>((void*)v0, 0x38);
    Fn_memcpy(&ret, v3, 0x30);
    if ((v1 == 0.0f) ? v2 == 0x0u : 0) {
        return ret;
    } else {
        f32 v4 = ret.mUnk1C;
        f32 t0 = v1 + v4;
        ret.mUnk1C = t0;
        if (v2 == 0) {
            return ret;
        } else {
            Fn_CopyRotation92DB64(&ret, (u8*)self + 0xE8);
            return ret;
        }
    }
}
