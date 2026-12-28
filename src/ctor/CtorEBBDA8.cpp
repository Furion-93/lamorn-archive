// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBEF0[] __asm__("g_71017BBEF0");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjEBBDA8 {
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
    u8 mPad17C[0x44];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x44];
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x48];
    u8 mUnk254;  // 0x254
};

void InitEBBDA8(ObjEBBDA8* self);

// 0x7100EBBDA8
void InitEBBDA8(ObjEBBDA8* self) {  // hot
    self->mVtable = Vtable_71017BBEF0;
    self->mUnk08 = 0xFFFFFFFFED595D68;
    u64 constant = 0x8;
    u64 constant2 = 0x44;
    asm volatile("" : : : "memory");
    self->mUnk10 = (u32)constant;
    asm volatile("" : : : "memory");
    RawMemset((u8*)self + 0x14, 0xFF, constant2);
    self->mUnk58 = (u32)constant;
    RawMemset((u8*)self + 0x5C, 0xFF, constant2);
    self->mUnkA0 = (u32)constant;
    RawMemset((u8*)self + 0xA4, 0xFF, constant2);
    self->mUnkE8 = (u32)constant;
    RawMemset((u8*)self + 0xEC, 0xFF, constant2);
    self->mUnk130 = (u32)constant;
    RawMemset((u8*)self + 0x134, 0xFF, constant2);
    self->mUnk178 = (u32)constant;
    RawMemset((u8*)self + 0x17C, 0xFF, constant2);
    self->mUnk1C0 = (u32)constant;
    u8* at204 = (u8*)self + 0x204;
    asm volatile("" : "+r"(at204));
    RawMemset((u8*)self + 0x1C4, 0xFF, constant2);
    u64 none = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" : "+r"(none));
    self->mUnk208 = (u32)constant;
    asm("" : : "r"(at204));
    u64 constant3 = 0x13D800000;
    asm volatile("" : : : "memory");
    At<u64>(at204, 0x8) = none;
    At<u64>(at204, 0x10) = none;
    self->mUnk254 = 0;
    At<u64>(at204, 0x18) = none;
    At<u64>(at204, 0x20) = none;
    At<u64>(at204, 0x28) = none;
    At<u64>(at204, 0x30) = none;
    At<u64>(at204, 0x38) = none;
    At<u64>(at204, 0x40) = none;
    asm volatile("" : : : "memory");
    u8* at24C = (u8*)self + 0x24C;
    asm("" : : "r"(constant3));
    asm volatile("" : "+r"(at24C));
    At<u64>(at24C, 0) = constant3;
}
