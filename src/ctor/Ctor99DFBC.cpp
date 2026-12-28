// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Release(u64) __asm__("Fn_71001F3B80");
Pair2 Fn_710099F378(void*, u64, u64) __asm__("Fn_710099F378");

struct Obj99DFBC {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
};

void Fn_710099DFBC(Obj99DFBC* self) __asm__("Fn_710099DFBC");

// 0x710099DFBC
[[gnu::cold]] void Fn_710099DFBC(Obj99DFBC* self) {
    u64 child = self->mUnk18;
    if (child != 0) {
        self->mUnk18 = 0;
        Release(child);
        child = self->mUnk18;
        if (child != 0) {
            self->mUnk18 = 0;
            Release(child);
        }
    }
    u64 first = self->mUnk00;
    if (first != 0) {  // warm 1
        Pair2 at = {first, (u64)self};  // warm 1
        for (;;) {  // warm 1
            at = Fn_710099F378(self, at.x, at.y);  // warm 1
            if (at.x == 0)  // warm 1
                return;
        }
    }
}
