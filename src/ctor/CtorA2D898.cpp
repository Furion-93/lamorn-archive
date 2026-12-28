// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017BDE98[] __asm__("g_71017BDE98");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA2D898 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u64 mUnk38;  // 0x38
    u8 mPad40[0xB8];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x8];
    void* mUnk108;  // 0x108
    u8 mPad110[0x18];
    u64 mUnk128;  // 0x128
    void* mUnk130;  // 0x130
    u8 mPad138[0x8];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0x78];
    u64 mUnk1C8;  // 0x1C8
};

void Fn_7100A2D898(ObjA2D898* self) __asm__("Fn_7100A2D898");

// 0x7100A2D898
void Fn_7100A2D898(ObjA2D898* self) {
    self->mVtable = Vtable_71017BDE98;
    u64 noRef = GetNoRef();
    u32 third = At<u32>(noRef, 0x10);
    asm volatile("" : : : "memory");
    u64 constant = 0xF8;
    asm("" : "+r"(constant));
    asm volatile("" : : : "memory");
    u64 second = At<u64>(noRef, 0x8);
    u64 first = At<u64>(noRef, 0);
    u8* at2C = (u8*)self + 0x2C;
    self->mUnk08 = first;
    At<u64>(self, 0x10) = second;
    asm volatile("" : : : "memory");
    self->mUnk18 = third;
    RawMemset((u8*)self + 0x20, 0, constant);
    At<u64>(self, 0xC0) = (u64)at2C;
    u8* atD4 = (u8*)self + 0xD4;
    asm volatile("" : "+r"(atD4));
    asm volatile("" : : : "memory");
    u8* at118 = (u8*)self + 0x118;
    asm volatile("" : "+r"(at118));
    u8* at128 = (u8*)self + 0x128;
    asm volatile("" : "+r"(at128));
    u64 constant2 = 0x108;
    asm volatile("" : "+r"(constant2));
    asm volatile("" : : : "memory");
    self->mUnk108 = atD4;
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnkF8 = 0;
    At<u64>(self, 0x100) = 0;
    asm volatile("" : : : "memory");
    u8* at128PlusC = at128 + 0xC;
    RawMemset(at118, 0, constant2);
    u8* at128PlusB4 = at128 + 0xB4;
    self->mUnk1C8 = (u64)at128PlusC;
    At<u64>(self, 0x200) = 0;
    At<u64>(self, 0x208) = 0;
    At<u64>(self, 0x210) = (u64)at128PlusB4;
    At<u64>(self, 0x220) = 0;
    At<u64>(self, 0x228) = 0;
}
