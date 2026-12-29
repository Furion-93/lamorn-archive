// build-flags: -fno-builtin-memset
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBC70[] __asm__("g_71017BBC70");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj5524C0 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x44];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x44];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x44];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x44];
    u32 mUnk130;  // 0x130
    u8 mPad134[0x44];
    u32 mUnk178;  // 0x178
};

void Init5524C0(Obj5524C0* self) __asm__("_Z10Init5524C0P9Obj5524C0");

// 0x71005524C0
void Init5524C0(Obj5524C0* self) {
    At<u64>(self, 0) = (u64)((u8*)Vtable_71017BBC70);
    self->mUnk08 = 0xFFFFFFFFDC34D3D0;
    asm volatile("" : : : "memory");
    self->mUnk10 = 8;
    asm volatile("" : : : "memory");
    RawMemset((u8*)self + 0x14, 0xFF, 0x44);
    self->mUnk58 = 8;
    RawMemset((u8*)self + 0x5C, 0xFF, 0x44);
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnkA0 = 8;
    asm volatile("" : : : "memory");
    u8* atE4 = (u8*)self + 0xE4;
    asm volatile("" : "+r"(atE4));
    RawMemset((u8*)self + 0xA4, 0xFF, 0x44);
    asm volatile("" : : : "memory");
    u64 none = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" : : : "memory");
    self->mUnkE8 = 8;
    At<u64>(self, 0xEC) = none;
    At<u64>(self, 0xF4) = none;
    At<u64>(self, 0xFC) = none;
    At<u64>(atE4, 0x40) = none;
    asm volatile("" : : : "memory");
    At<u64>(atE4, 0x20) = none;
    At<u64>(atE4, 0x28) = none;
    At<u64>(atE4, 0x30) = none;
    At<u64>(atE4, 0x38) = none;
    u8* at12C = (u8*)self + 0x12C;
    asm volatile("" : "+r"(at12C));
    At<u64>(at12C, 0) = 0x100000000;
    At<u64>(self, 0x134) = 0x100000001;
    At<u32>(self, 0x13C) = 1;
}
