// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100042650(void*, u64, u64) __asm__("Fn_7100042650");

struct ObjAEE840 {
    u8 mPad00[0x2];
    u16 mUnk02;  // 0x02
};

struct Arg2_AEE840 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100AEE840(ObjAEE840* self, u64 a1, Arg2_AEE840* a2, f32 f0) __asm__("Fn_7100AEE840");

// 0x7100AEE840
u64 Fn_7100AEE840(ObjAEE840* self, u64 a1, Arg2_AEE840* a2, f32 f0) {
    u64 result = (u64)self;
    u32 first = self->mUnk02;
    if (first != 0xFFFF) {  // cold
        u64 i = first;  // cold
        for (;;) {  // cold
            u64 entry = (u64)self + i * 0x58;
            u32 key = a2->mUnk00;
            u32 next = At<u16>(entry, 0x9A);
            if (At<u32>(entry, 0x9C) == key)
                result = Fn_7100042650(self, a1, (u64)&((Stride<0x58>*)self)[i] + 0x90);
            if (next == 0xFFFF)
                break;  // cold
            i = next;  // cold
        }
    }
    return result;
}
