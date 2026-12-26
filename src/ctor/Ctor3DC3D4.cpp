// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj3DC3D4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
};

void Init3DC3D4(Obj3DC3D4* self, u8* a1);

// 0x71003DC3D4
void Init3DC3D4(Obj3DC3D4* self, u8* a1) {
    u64 v2 = (u64)Got_7101822E08;
    if (self->mUnk00 != At<u64>(a1, 0)) {
        if ((s32)DROP_REF_COUNT(self->mUnk08) <= 0) {
            u64 v4 = self->mUnk08;  // cold
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
        }
        self->mUnk00 = At<u64>(a1, 0);
        self->mUnk08 = At<u64>(a1, 0x8);
        At<u64>(a1, 0) = 0;
        At<u64>(a1, 0x8) = v2;
        ADD_REF_COUNT(v2);
    }
    if (self->mUnk10 != At<u64>(a1, 0x10)) {
        if ((s32)DROP_REF_COUNT(self->mUnk18) <= 0) {
            u64 v12 = self->mUnk18;  // cold
            ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
        }
        self->mUnk10 = At<u64>(a1, 0x10);
        self->mUnk18 = At<u64>(a1, 0x18);
        At<u64>(a1, 0x10) = 0;
        At<u64>(a1, 0x18) = v2;
        ADD_REF_COUNT(v2);
    }
    self->mUnk20 = At<f32>(a1, 0x20);
}
