// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void Fn_7100A5E82C(void*, void*) __asm__("Fn_7100A5E82C");

struct ObjD9BC9C;

struct RetD9BC9C {
    u8 mPad0[0x18];
};

RetD9BC9C InitD9BC9C(ObjD9BC9C* self);

// 0x7100D9BC9C
RetD9BC9C InitD9BC9C(ObjD9BC9C* self) {
    RetD9BC9C ret;
    Fn_7100A5E82C(&ret, self);
    return ret;
}
