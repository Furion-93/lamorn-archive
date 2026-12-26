// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void LockWrite(void*) __asm__("Fn_7100579D34");
void UnlockWrite(void*) __asm__("Fn_7100579D38");
Result Fn_71008B63B0(void*, u64) __asm__("Fn_71008B63B0");

struct Obj8B6234;

struct Ret8B6234 {
    u8 mPad0[0x18];
};

Ret8B6234 Init8B6234(Obj8B6234* self, u64 a1);

// 0x71008B6234
Ret8B6234 Init8B6234(Obj8B6234* self, u64 a1) {
    Ret8B6234 ret;
    LockWrite((u8*)self + 0x250);
    new (&ret) Result(Fn_71008B63B0((u8*)self + 0x280, a1));
    UnlockWrite((u8*)self + 0x250);
    return ret;
}
