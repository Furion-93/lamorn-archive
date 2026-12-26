// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7101250A24(void*, u64) __asm__("Fn_7101250A24");

struct Obj1250A24 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init1250A24(Obj1250A24* self, u8* a1);

// 0x7101250A24
void Init1250A24(Obj1250A24* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0);
    if (v0 != 0) {
        Fn_7101250A24(self, v0);
    }
    u64 v1 = At<u64>(a1, 0x8);
    if (v1 != 0) {
        Fn_7101250A24(self, v1);
    }
    u64 v2 = self->mUnk00;
    if (!(v2 > (u64)a1)) {
        if (!((u64)((u8*)v2 + 0x1C000) <= (u64)a1)) {
            At<u64>(a1, -8) = self->mUnk08;
            At<void*>(self, 0x8) = (u8*)a1 - 8;
        }
    }
}
