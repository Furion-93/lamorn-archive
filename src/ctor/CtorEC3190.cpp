// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjEC3190;

struct Arg2_EC3190 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100EC3190(ObjEC3190* self, u64 a1, Arg2_EC3190* a2) __asm__("Fn_7100EC3190");

// 0x7100EC3190
[[gnu::cold]] u64 Fn_7100EC3190(ObjEC3190* self, u64 a1, Arg2_EC3190* a2) {
    u8* it = (u8*)self;
    if ((u64)self - a1 != 0) {
        u32 v = a2->mUnk00;
        do {
            if (At<u32>(it, 0) == v) {
                goto found;
            }
            it += 8;
        } while (it != (u8*)a1);
    }
    it = (u8*)a1;
    asm("" : "+r"(it));
    goto done;
    found:;
    if (it == (u8*)a1) {  // cold
        goto done;  // cold
    }
    {
        u8* next = it + 8;  // cold
        for (;;) {  // cold
            if (next == (u8*)a1) {  // cold
                goto done;  // cold
            }
            u32 x = At<u32>(next, 0);  // cold
            if (x != a2->mUnk00) {  // cold
                u32 again = At<volatile u32>(next, 0);  // cold
                At<u8>(it, 4) = At<u8>(next, 4);  // cold
                At<u32>(it, 0) = again;  // cold
                it += 8;  // cold
            }
            next += 8;  // cold
        }
    }
    done:;
    return (u64)it;
}
