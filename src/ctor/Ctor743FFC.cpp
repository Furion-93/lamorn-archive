// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj743FFC;

u64 Get743FFC(Obj743FFC* self);

// 0x7100743FFC
u64 Get743FFC(Obj743FFC* self) {
    return RawMemset(self, 0, 0x80);
}
