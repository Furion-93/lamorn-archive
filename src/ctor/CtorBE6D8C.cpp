// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");

struct ObjBE6D8C {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x44];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 Fn_7100BE6D8C(ObjBE6D8C* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) __asm__("Fn_7100BE6D8C");

// 0x7100BE6D8C
[[gnu::cold]] u64 Fn_7100BE6D8C(ObjBE6D8C* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32* it = (u32*)self->mUnk80;
    if (self->mUnk38 != 0 && it != nullptr) {
        u32* limit = (u32*)((u8*)self + 0x7C);
        u32* begin = (u32*)((u8*)self + 0x3C);
        u32* last = (u32*)self->mUnk88;
        for (;;) {
            ++it;
            if (it == limit)
                it = begin;
            asm("");
            if (it == last)
                break;
        }
    }
    return Fn_71002ED5C4(self);
}
