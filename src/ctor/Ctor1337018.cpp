// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FollowLink673A2C(void*, u64) __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");

struct Obj1337018;

bool Fn_7101337018(Obj1337018* self, u64 a1) __asm__("Fn_7101337018");

// 0x7101337018
bool Fn_7101337018(Obj1337018* self, u64 a1) {
    u64 r0 = FollowLink673A2C(self, a1);
    u64 m0;
    if (r0 == 0) {
        { u64 none; m0 = none; }  // cold
    } else {
        m0 = (u64)(At<u8>(At<u64>(r0, 0x30), 0x5C) != 0);
    }
    return (r0 != 0) & (u32)m0;
}
