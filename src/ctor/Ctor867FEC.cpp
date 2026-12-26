// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj867FEC;

u64 Get867FEC(Obj867FEC* self);

// 0x7100867FEC
u64 Get867FEC(Obj867FEC* self) {
    return RawMemset(self, 0, 0xA0);
}
