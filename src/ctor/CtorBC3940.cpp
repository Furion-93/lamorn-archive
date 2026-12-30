// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017CC688[] __asm__("g_71017CC688");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBC3940 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

u64 InitBC3940(ObjBC3940* self);

// 0x7100BC3940
u64 InitBC3940(ObjBC3940* self) {
    u64 result;
    if ((u64)self != 0) {
        u64 field08 = self->mUnk08;
        asm volatile("" : : : "memory");
        u64 field18 = self->mUnk18;
        u64 part = field08;
        asm volatile("" : "+r"(part));
        u64 inner = part + field18;
        asm volatile("" : "+r"(inner));
        asm volatile("" : : : "memory");
        u64 inner2 = 7 + inner;
        result = inner2 & 0xFFFFFFFFFFFFFFF8;
        asm volatile("" : : : "memory");
        u64 part_2 = field18 - inner;
        asm volatile("" : "+r"(part_2));
        u64 inner3 = (result + part_2) + 0x130;
        At<u64>((u8*)self, 0x18) = inner3;
    } else {
        result = AllocTagged(0x130, (u8*)kAllocTag, 0);  // count 200
    }
    At<u16>(result, 0x30) = 0;
    At<u64>(result, 0) = (u64)((u8*)Vtable_71017CC688);
    At<u64>(result, 0x8) = 0;
    u64 constant = 0x7F7FFFFFFF7FFFFF;
    asm("" : "+r"(constant));
    At<u8>(result, 0x32) = 0;
    At<u64>(result, 0x10) = 0;
    At<u64>(result, 0x18) = 0;
    At<u64>(result, 0x20) = 0;
    At<u64>(result, 0x28) = constant;
    At<u64>(result, 0x38) = 0;
    At<u64>(result, 0x40) = 0;
    asm volatile("" : : : "memory");
    u64 copy = (u64)Got_7101822E08;
    asm volatile("" : : : "memory");
    At<u64>(result, 0x48) = 0;
    At<u64>(result, 0x50) = 0;
    At<u64>(result, 0x58) = 0;
    At<u64>(result, 0x60) = copy;
    __atomic_fetch_add((u32*)(copy + 8), 1, __ATOMIC_ACQ_REL);
    At<u64>(result, 0x88) = constant;
    At<u64>(result, 0xB8) = constant;
    At<u64>(result, 0xE8) = constant;
    At<u16>(result, 0x90) = 0;
    At<u8>(result, 0x92) = 0;
    At<u16>(result, 0xC0) = 0;
    At<u8>(result, 0xC2) = 0;
    At<u16>(result, 0xF0) = 0;
    At<u8>(result, 0xF2) = 0;
    At<u64>(result, 0xF8) = 0x40A0000042340000;
    At<u64>(result, 0x100) = 0x3F00000041700000;
    At<u64>(result, 0x108) = 0x4120000000000000;
    At<u64>(result, 0x110) = 0x3F8000003FC00000;
    At<u64>(result, 0x118) = 0x4040000040000000;
    At<u64>(result, 0x120) = 0x41200000;
    At<u64>(result + 0x127, 0) = 0x100000000;
    At<u64>(result, 0x78) = 0;
    At<u64>(result, 0x80) = 0;
    At<u64>(result, 0x68) = 0;
    At<u64>(result, 0x70) = 0;
    At<u64>(result, 0x98) = 0;
    At<u64>(result, 0xA0) = 0;
    At<u64>(result, 0xA8) = 0;
    At<u64>(result, 0xB0) = 0;
    At<u64>(result, 0xC8) = 0;
    At<u64>(result, 0xD0) = 0;
    At<u64>(result, 0xD8) = 0;
    At<u64>(result, 0xE0) = 0;
    return result;
}
