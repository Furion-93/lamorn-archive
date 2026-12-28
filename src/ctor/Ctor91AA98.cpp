// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_710180E688[] __asm__("g_710180E688");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj91AA98 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x8];
    u16 mUnk64;  // 0x64
};

void Fn_710091AA98(Obj91AA98* self) __asm__("Fn_710091AA98");

// 0x710091AA98
void Fn_710091AA98(Obj91AA98* self) {  // hot
    self->mVtable = Vtable_710180E688;
    u64 noRef = GetNoRef();
    u32 third = At<u32>(noRef, 0x10);
    u64 second = At<u64>(noRef, 0x8);
    u64 first = At<u64>(noRef, 0);
    asm volatile("" : : : "memory");
    self->mUnk58 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk20 = kEmptyText;
    self->mUnk18 = third;
    asm volatile("" : : : "memory");
    self->mUnk08 = first;
    self->mUnk10 = second;
    At<u64>(self, 0x5C) = 0x41CA800042340000;
    self->mUnk64 = 0x1;
    asm volatile("" : : : "memory");
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
}
