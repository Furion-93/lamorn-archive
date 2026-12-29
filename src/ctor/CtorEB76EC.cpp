// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBCD0[] __asm__("g_71017BBCD0");
u64 RawMemset(void*, int, u64) __asm__("memset");

struct ObjEB76EC {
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
    u8 mPad134[0xD4];
    u32 mUnk208;  // 0x208
};

void InitEB76EC(ObjEB76EC* self);

// 0x7100EB76EC
void InitEB76EC(ObjEB76EC* self) {
    At<u64>(self, 0) = (u64)((u8*)Vtable_71017BBCD0);
    self->mUnk08 = 0xFFFFFFFFA8E78318;
    self->mUnk10 = 8;
    RawMemset((u8*)self + 0x14, 0xFF, 0x44);
    self->mUnk58 = 8;
    RawMemset((u8*)self + 0x5C, 0xFF, 0x44);
    self->mUnkA0 = 8;
    RawMemset((u8*)self + 0xA4, 0xFF, 0x44);
    self->mUnkE8 = 8;
    RawMemset((u8*)self + 0xEC, 0xFF, 0x44);
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnk130 = 8;
    asm volatile("" : : : "memory");
    RawMemset((u8*)self + 0x134, 0xFF, 0x44);
    At<u32>(self, 0x178) = 8;
    RawMemset((u8*)self + 0x17C, 0xFF, 0x44);
    At<u32>(self, 0x1C0) = 8;
    u8* at204 = (u8*)self + 0x204;
    asm("" : "+r"(at204));
    RawMemset((u8*)self + 0x1C4, 0xFF, 0x44);
    u64 none = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" : "+r"(none));
    u64 constant = 0x100000000;
    asm volatile("" : "+r"(constant));
    self->mUnk208 = 8;
    At<u64>(at204, 8) = none;
    At<u64>(at204, 0x10) = none;
    At<u64>(at204, 0x18) = none;
    At<u64>(at204, 0x20) = none;
    At<u64>(at204, 0x28) = none;
    At<u64>(at204, 0x30) = none;
    At<u64>(at204, 0x38) = none;
    At<u64>(at204, 0x40) = none;
    asm volatile("" : : : "memory");
    u8* at24C = (u8*)self + 0x24C;
    asm("" : "+r"(at24C));
    asm volatile("" : : : "memory");
    At<u64>(at24C, 0) = constant;
    At<u64>(self, 0x254) = 0x100000001;
    At<u32>(self, 0x25C) = 1;
}
