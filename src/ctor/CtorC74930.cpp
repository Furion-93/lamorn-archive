// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F2DB0[] __asm__("g_71017F2DB0");
u64 DestroyValue(void*) __asm__("Fn_710050D868");
void AssignValue(void*, void*) __asm__("Fn_710050DB7C");
Result MakeValue(void*) __asm__("Fn_710050DF30");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC74930;

struct RetC74930 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC74930 InitC74930(ObjC74930* self, u8* a1);

// 0x7100C74930
RetC74930 InitC74930(ObjC74930* self, u8* a1) {
    RetC74930 ret;
    alignas(8) u8 loc8[0x58];
    u64 made = AllocTagged(0xA0, (u8*)kAllocTag, 0);
    u64 first = At<u64>(a1, 0);
    u64 second = At<u64>(a1, 8);
    u64 inner = second + 8;
    __atomic_fetch_add((u32*)(inner), 1, __ATOMIC_ACQ_REL);
    u8* copy = (u8*)Vtable_71017E3790;
    asm volatile("" : "+r"(copy));
    At<u64>(made, 0x10) = second;
    asm volatile("" : : : "memory");
    At<u64>(made, 0) = (u64)copy;
    At<u64>(made, 8) = first;
    __atomic_fetch_add((u32*)(inner), 1, __ATOMIC_ACQ_REL);
    asm volatile("" : : : "memory");
    u8* copy2 = (u8*)Vtable_71017F2DB0;
    asm volatile("" : : : "memory");
    At<u64>(made, 0x48) = 0;
    asm("" : : "r"(copy2));
    At<u64>(made, 0) = (u64)copy2;
    asm volatile("" : : : "memory");
    u32 none = 0xFFFFFFFF;
    asm volatile("" : "+r"(none));
    u64 none2 = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" : "+r"(none2));
    At<u32>(made, 0x38) = none;
    At<u64>(made, 0x18) = 0;
    At<u64>(made, 0x20) = 0;
    u64 inner2 = At<u64>(made, 8) + 72;
    asm volatile("" : "+r"(inner2));
    asm volatile("" : : : "memory");
    At<u64>(made, 0x28) = 0;
    At<u64>(made, 0x30) = none2;
    u64 inner3 = made + 64;
    At<u8>(inner3, 0) = 0;
    At<u8>(made, 0x50) = 0;
    At<u64>(made, 0x58) = 0;
    At<u8>(made, 0x60) = 0;
    At<u64>(made, 0x88) = 0;
    asm volatile("" : : : "memory");
    At<u32>(made, 0x98) = 0;
    At<u64>(made, 0x68) = 0;
    At<u64>(made, 0x70) = 0;
    At<u64>(made, 0x78) = 0;
    At<u64>(made, 0x80) = 0;
    new (loc8) Result(MakeValue((void*)inner2));
    AssignValue((void*)inner3, loc8);
    DestroyValue(loc8);
    At<u64>((u8*)&ret, 8) = made;
    At<u8>((u8*)&ret, 0) = 1;
    u32 made2 = __atomic_sub_fetch((u32*)(inner), 1, __ATOMIC_ACQ_REL);
    if ((s32)made2 <= 0) {
        u64 method = At<u64>(At<u64>(second, 0), 8);  // cold
        ((void (*)(u64))method)(second);  // cold
    }
    return ret;
}
