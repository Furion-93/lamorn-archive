// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");

struct Obj9A5490;

void Fn_71009A5490(Obj9A5490* self, u64 a1, u64 a2) __asm__("Fn_71009A5490");

// 0x71009A5490
void Fn_71009A5490(Obj9A5490* self, u64 a1, u64 a2) {
    void* m2;
    if ((u64)self == (u64)a1) {
        m2 = self;
    } else {
        u64 l0 = (u64)self;
        u64 l1 = a2;
        for (;;) {
            u64 v0 = At<u64>(l0, 0);
            u64 v1 = At<u64>(l0, 0x8);
            At<u64>(l1, 0) = v0;
            At<u64>(l1, 0x8) = v1;
            At<u64>(l1, 0x10) = At<u64>(l0, 0x10);
            At<u64>(l1, 0x18) = At<u64>(l0, 0x18);
            At<u64>(l1, 0x20) = At<u64>(l0, 0x20);
            At<void*>(l0, 0x10) = G_71013BF994;
            At<u64>(l0, 0x18) = 0;
            At<u64>(l0, 0x20) = 0;
            At<u64>(l1, 0x28) = At<u64>(l0, 0x28);
            At<u64>(l1, 0x30) = At<u64>(l0, 0x30);
            At<u64>(l1, 0x38) = At<u64>(l0, 0x38);
            At<void*>(l0, 0x28) = G_71013BF994;
            At<u64>(l0, 0x30) = 0;
            At<u64>(l0, 0x38) = 0;
            u64 v8 = At<u64>(l0, 0x40);
            At<u64>(l1, 0x46) = At<u64>(l0, 0x46);
            At<u64>(l1, 0x40) = v8;
            if ((u64)((u8*)l0 + 0x50) != (u64)a1) {
                l0 = (u64)l0 + 0x50;
                l1 = (u64)l1 + 0x50;
                continue;
            }
            break;
        }
        m2 = (u8*)l0 + 0x50;
    }
}
