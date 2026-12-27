// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Obj6CE2D0;

struct Arg2_6CE2D0 {
    u64 mUnk00;  // 0x00
};

void Fn_71006CE2D0(Obj6CE2D0* self, u64 a1, Arg2_6CE2D0* a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71006CE2D0");

// 0x71006CE2D0
[[gnu::cold]] void Fn_71006CE2D0(Obj6CE2D0* self, u64 a1, Arg2_6CE2D0* a2, f32 f0, f32 f1, f32 f2) {
    u32* first = (u32*)self;
    u32* last = (u32*)a1;
    if ((u64)first - (u64)last == 0) {
        return;
    }
    u32* it = first + 1;
    if (it == last) {
        return;
    }
    u64 off = 4;
    do {
        s32 n = (s32)(u32)(off >> 2) + 1;
        off += 4;
        asm("" : "+r"(off));
        u32* seed = (u32*)a2->mUnk00;
        u32 s = *seed * 0x41C64E6D + 0x3039;
        *seed = s;
        s32 r = (s32)(s >> 16) % n;
        u32* other = first + (u32)r;
        u32 t = *it;
        *it = *other;
        ++it;
        *other = t;
    } while (it != last);
}
