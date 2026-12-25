// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

void Fn_710082DC5C(u64) __asm__("Fn_710082DC5C");
void Fn_710082E5FC(void*) __asm__("Fn_710082E5FC");
Result Fn_710082FEAC(void*) __asm__("Fn_710082FEAC");

struct Obj82BCA0 {
    u8 mData[1];
};

void Init82BCA0(Obj82BCA0* self);

// 0x710082BCA0
void Init82BCA0(Obj82BCA0* self) {
    alignas(16) u8 frame[0x1280];
    new ((frame + 0x0)) Result(Fn_710082FEAC(self));
    Fn_710082E5FC((frame + 0x0));
    u64 t0 = (u64)((u64)(u64)((frame + 0x0)) + 0x11E0ull);
    Fn_710082DC5C(t0);
}
