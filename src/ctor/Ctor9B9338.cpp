// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_710180CA48[] __asm__("g_710180CA48");
u64 GetNoRef(u32) __asm__("Fn_71001CFE90");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj9B9338 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u8 mPad34[0xA4];
    void* mUnkD8;  // 0xD8
    u8 mPadE0[0x30];
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    void* mUnk120;  // 0x120
    u8 mPad128[0xB8];
    void* mUnk1E0;  // 0x1E0
    u8 mPad1E8[0x30];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    void* mUnk228;  // 0x228
    u8 mPad230[0x8];
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
};

void Fn_71009B9338(Obj9B9338* self) __asm__("Fn_71009B9338");

// 0x71009B9338
void Fn_71009B9338(Obj9B9338* self) {
    u8* vtable = (u8*)Vtable_710180CA48;
    asm volatile("" : "+r"(vtable));
    self->mUnk10 = 0;
    asm volatile("" : : : "memory");
    self->mVtable = vtable;
    self->mUnk08 = 0;
    self->mUnk18 = 0;
    u64 noRef = GetNoRef((u64)self);
    u32 third = At<u32>(noRef, 0x10);
    u64 second = At<u64>(noRef, 0x8);
    u8* at44 = (u8*)self + 0x44;
    At<u64>(self, 0x1C) = At<u64>(noRef, 0);
    At<u64>(self, 0x24) = second;
    self->mUnk2C = third;
    self->mUnk30 = 0;
    RawMemset((u8*)self + 0x38, 0, 0xF8);
    asm volatile("" : : : "memory");
    self->mUnkD8 = at44;
    u8* atEC = (u8*)self + 0xEC;
    asm volatile("" : "+r"(atEC));
    asm volatile("" : : : "memory");
    u8* at130 = (u8*)self + 0x130;
    asm volatile("" : "+r"(at130));
    u8* at140 = (u8*)self + 0x140;
    asm volatile("" : "+r"(at140));
    u64 constant = 0x108;
    asm volatile("" : "+r"(constant));
    self->mUnk120 = atEC;
    asm("" : : "r"(constant));
    asm volatile("" : : : "memory");
    self->mUnk110 = 0;
    self->mUnk118 = 0;
    u8* at140PlusC = at140 + 0xC;
    asm volatile("" : : : "memory");
    RawMemset(at130, 0, constant);
    u8* at140PlusB4 = at140 + 0xB4;
    self->mUnk1E0 = at140PlusC;
    self->mUnk218 = 0;
    self->mUnk220 = 0;
    self->mUnk228 = at140PlusB4;
    self->mUnk238 = 0;
    self->mUnk240 = 0;
}
