// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100B3E4D0(void*, u64) __asm__("Fn_7100B3E4D0");

struct ObjB3E4D0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_B3E4D0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100B3E4D0(ObjB3E4D0* self, Arg1_B3E4D0* a1) __asm__("Fn_7100B3E4D0");

// 0x7100B3E4D0
void Fn_7100B3E4D0(ObjB3E4D0* self, Arg1_B3E4D0* a1) {
    u64 v0 = a1->mUnk00;
    if (v0 != 0) {
        Fn_7100B3E4D0(self, v0);
    }
    u64 v1 = a1->mUnk08;
    if (v1 != 0) {
        Fn_7100B3E4D0(self, v1);
    }
    u64 v2 = self->mUnk00;
    if (!(v2 > (u64)a1)) {
        if (!((u64)((u8*)v2 + 0xC8) <= (u64)a1)) {
            At<u64>(a1, -8) = self->mUnk08;
            At<void*>(self, 0x8) = (u8*)a1 - 8;
        }
    }
}
