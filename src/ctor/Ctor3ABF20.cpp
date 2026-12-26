// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7101832A98[] __asm__("g_7101832A98") __attribute__((aligned(8)));
extern u8 G_7101832AA0[] __asm__("g_7101832AA0") __attribute__((aligned(8)));

struct Obj3ABF20;

struct Ret3ABF20 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret3ABF20 Fn_71003ABF20(Obj3ABF20* self) __asm__("Fn_71003ABF20");

// 0x71003ABF20
Ret3ABF20 Fn_71003ABF20(Obj3ABF20* self) {
    Ret3ABF20 ret;
    u64 v0 = At<u64>(G_7101832A98, 0);
    if (v0 == 0) {
        ret.mUnk00 = 0;  // cold
        return ret;  // cold
    }
    new (&ret) Result(((Result (*)(void*, u64, u64))v0)(self, At<u64>(G_7101832AA0, 0), v0));
    return ret;
}
