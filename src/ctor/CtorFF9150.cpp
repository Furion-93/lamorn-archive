// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");

struct ObjFF9150 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

void InitFF9150(ObjFF9150* self, u8* a1);

// 0x7100FF9150
void InitFF9150(ObjFF9150* self, u8* a1) {
    self->mUnk00 = At<u64>(a1, 0);
    self->mUnk08 = At<u64>(a1, 0x8);
    self->mUnk10 = At<u64>(a1, 0x10);
    void* text = Vtable_71013BF994;
    asm volatile("" : : "r"(text));
    At<u64>(a1, 0x10) = 0;
    asm volatile("" ::: "memory");
    u64 v3 = At<u64>(a1, 0x18);
    At<void*>(a1, 0) = text;
    At<u64>(a1, 0x8) = 0;
    self->mUnk18 = v3;
    self->mUnk20 = At<u64>(a1, 0x20);
    self->mUnk28 = At<u64>(a1, 0x28);
    At<u64>(a1, 0x28) = 0;
    asm volatile("" ::: "memory");
    At<void*>(a1, 0x18) = text;
    At<u64>(a1, 0x20) = 0;
    u64 v6 = At<u64>(a1, 0x30);
    self->mUnk38 = (u8)At<u8>(a1, 0x38);
    self->mUnk30 = v6;
}
