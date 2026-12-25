// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj380330 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Init380330(Obj380330* self, u8* a1);

// 0x7100380330
void Init380330(Obj380330* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    Fn_memcpy((frame + 0x0), self, 0x30);
    u64 v0 = At<u64>(self, 0x30);
    At<void*>(self, 0x30) = G_71013BF994;
    u64 v1 = self->mUnk38;
    u64 v2 = self->mUnk40;
    self->mUnk40 = 0x0;
    self->mUnk38 = 0x0;
    Fn_memcpy(self, a1, 0x30);
    u64 v3 = At<u64>(a1, 0x30);
    At<u64>(self, 0x30) = v3;
    u64 v4 = At<u64>(a1, 0x38);
    self->mUnk38 = v4;
    u64 v5 = At<u64>(a1, 0x40);
    self->mUnk40 = v5;
    Fn_memcpy(a1, (frame + 0x0), 0x30);
    At<u64>(a1, 0x30) = v0;
    At<u64>(a1, 0x38) = v1;
    At<u64>(a1, 0x40) = v2;
}
