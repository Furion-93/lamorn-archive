// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj380330 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Init380330(Obj380330* self, u8* a1);

// 0x7100380330
void Init380330(Obj380330* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    RawMemcpy(frame, self, 0x30);
    u64 v0 = self->mUnk30;
    At<void*>(self, 0x30) = G_71013BF994;
    u64 v1 = self->mUnk38;
    u64 v2 = self->mUnk40;
    self->mUnk40 = 0;
    self->mUnk38 = 0;
    RawMemcpy(self, a1, 0x30);
    self->mUnk30 = At<u64>(a1, 0x30);
    self->mUnk38 = At<u64>(a1, 0x38);
    self->mUnk40 = At<u64>(a1, 0x40);
    RawMemcpy(a1, frame, 0x30);
    At<u64>(a1, 0x30) = v0;
    At<u64>(a1, 0x38) = v1;
    At<u64>(a1, 0x40) = v2;
}
