// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_7101815DC8[] __asm__("g_7101815DC8");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj7DC7A8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0xB4];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

void Fn_71007DC7A8(Obj7DC7A8* self) __asm__("Fn_71007DC7A8");

// 0x71007DC7A8
void Fn_71007DC7A8(Obj7DC7A8* self) {
    self->mVtable = Vtable_7101815DC8;
    new ((u8*)self + 0x8) Result(MakeString(kEmptyText));
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    ResetValueRange((u8*)self + 0x30);
    InitIdRefs50D52C((u8*)self + 0x60);
    u64 constant = 0x3E4CCCCD3E99999A;
    asm volatile("" : "+r"(constant));
    u8* at111 = (u8*)self + 0x111;
    asm volatile("" : "+r"(at111));
    self->mUnkF0 = 0;
    self->mUnkF8 = constant;
    u64 constant2 = 0x43070000;
    asm volatile("" : "+r"(constant2));
    self->mUnk100 = (u32)constant2;
    u8* at104 = (u8*)self + 0x104;
    asm volatile("" : "+r"(at104));
    At<u64>(at104, 0) = 0;
    At<u64>(at104, 0x5) = 0;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    At<u32>(at111, 0) = 0x1000001;
    At<u16>(self, 0x115) = 0x100;
}
