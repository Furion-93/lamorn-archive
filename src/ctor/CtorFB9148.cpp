// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");

struct ObjFB9148 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

struct Arg1_FB9148 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Fn_7100FB9148(ObjFB9148* self, Arg1_FB9148* a1) __asm__("Fn_7100FB9148");

// 0x7100FB9148
void Fn_7100FB9148(ObjFB9148* self, Arg1_FB9148* a1) {
    self->mUnk00 = a1->mUnk00;
    self->mUnk08 = a1->mUnk08;
    At<u64>(self, 0x10) = At<u64>(a1, 0x10);
    At<void*>(a1, 0) = Vtable_71013BF994;
    a1->mUnk08 = 0;
    a1->mUnk10 = 0;
    At<u64>(self, 0x18) = At<u64>(a1, 0x18);
    self->mUnk20 = a1->mUnk20;
    self->mUnk28 = a1->mUnk28;
    a1->mUnk18 = Vtable_71013BF994;
    a1->mUnk20 = 0;
    a1->mUnk28 = 0;
    __builtin_memcpy((u8*)self + 0x30, (u8*)a1 + 0x30, 0x17);
}
