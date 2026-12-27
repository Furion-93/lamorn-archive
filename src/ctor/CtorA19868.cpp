// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100A198D0(void*) __asm__("Fn_7100A198D0");
void Fn_7100A1991C(void*, void*, void*) __asm__("Fn_7100A1991C");

struct ObjA19868 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
};

void* InitA19868(ObjA19868* self, u8* a1);

// 0x7100A19868
void* InitA19868(ObjA19868* self, u8* a1) {
    alignas(8) u8 loc18[8];
    void* m0;
    if ((u64)self == (u64)a1) {
        m0 = self;  // warm 1
    } else {
        Fn_7100A198D0(self);
        asm volatile("" ::: "memory");
        At<u64>(loc18, 0) = self->mUnk18;  // warm 100
        u64 l0 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>(a1, 0x18);
        for (;;) {  // warm 1
            if (l0 != v2) {
                Fn_7100A1991C(self, loc18, (u8*)l0 + 0x10);  // cold
                l0 = Opaque(At<u64>(l0, 0x8));  // cold
                continue;
            } else {
                break;
            }
        }
        m0 = self;
    }
    return m0;
}
