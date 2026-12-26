// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_710082DC5C(u64) __asm__("Fn_710082DC5C");
void Fn_710082E5FC(void*) __asm__("Fn_710082E5FC");
Result Fn_710082FEAC(void*) __asm__("Fn_710082FEAC");

struct Obj82BCA0;

void Init82BCA0(Obj82BCA0* self);

// 0x710082BCA0
void Init82BCA0(Obj82BCA0* self) {
    alignas(16) u8 frame[0x1280];
    new (frame) Result(Fn_710082FEAC(self));
    Fn_710082E5FC(frame);
    u64 t0 = (u64)(frame) + 0x11E0ull;
    Fn_710082DC5C(t0);
}
