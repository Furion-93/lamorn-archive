// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void Fn_7100A5E93C(void*, void*) __asm__("Fn_7100A5E93C");

struct ObjD9BDCC;

struct RetD9BDCC {
    u8 mPad0[0x18];
};

RetD9BDCC InitD9BDCC(ObjD9BDCC* self);

// 0x7100D9BDCC
RetD9BDCC InitD9BDCC(ObjD9BDCC* self) {
    RetD9BDCC ret;
    Fn_7100A5E93C(&ret, self);
    return ret;
}
