// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj82C874;

u64 Fn_710082C874(Obj82C874* self) __asm__("Fn_710082C874");

// 0x710082C874
u64 Fn_710082C874(Obj82C874* self) {
    return RawMemset(self, 0, 0x50);
}
