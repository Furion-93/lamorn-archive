// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11E10EC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_71011E10EC(Obj11E10EC* self) __asm__("Fn_71011E10EC");

// 0x71011E10EC
void Fn_71011E10EC(Obj11E10EC* self) {
    u64 v0 = self->mUnk10;
    u64 v1 = self->mUnk18;
    if (v0 != v1) {
        u64 l0 = v1;  // cold
        u8* l1 = (u8*)(v0);  // cold
        for (;;) {  // cold
            u64 v2 = self->mUnk00;
            u64 v3 = At<u64>(l1, 0x8);
            u64 m0;
            if ((v2 <= (u64)l1) ? (u64)((u8*)v2 + 0x420000) <= (u64)l1 : 1) {
                m0 = l0;
            } else {
                At<u64>(l1, -8) = self->mUnk08;
                u64 v5 = self->mUnk18;
                At<void*>(self, 0x8) = l1 - 8;
                m0 = v5;
            }
            if (v3 == m0) {
                break;
            }
            l0 = m0;  // cold
            l1 = (u8*)(v3);  // cold
        }
    }
    self->mUnk20 = 0;
    self->mUnk28 = 0;
}
