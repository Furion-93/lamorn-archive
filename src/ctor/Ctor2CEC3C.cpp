// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B79FA[] __asm__("g_71013B79FA");  // "CCinematicSkip"
extern u8 Vtable_71017B9E80[] __asm__("g_71017B9E80");
extern u8 G_7101882210[] __asm__("g_7101882210") __attribute__((aligned(8)));
Result Fn_7100874AD8() __asm__("Fn_7100874AD8");
void Free(u64) __asm__("_Z4FreePv");
u64 ConstructInputSystem(u64, void*) __asm__("_ZN11InputSystemC1ERK9ResHandle");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
void ConstructTripleHolder929744(void*, void*) __asm__("_ZN18TripleHolder929744C1ERK17OwnedTriple929744");
u64 AllocTagged(u64) __asm__("_ZnwmPKcPv");

struct Obj2CEC3C {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u16 mUnk2C;  // 0x2C
    u8 mPad2E[0x2];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 Fn_71002CEC3C(Obj2CEC3C* self) __asm__("Fn_71002CEC3C");

// 0x71002CEC3C
u64 Fn_71002CEC3C(Obj2CEC3C* self) {
    alignas(8) u8 loc8[0x18];
    new (loc8) Result(MakeString((u8*)G_71013B79FA));
    ConstructTripleHolder929744(self, loc8);
    u64 second = At<u64>(loc8, 8);
    if (second != 0) {
        u32 made = __atomic_sub_fetch((u32*)(second + 8), 1, __ATOMIC_ACQ_REL);  // cold
        if (made == 0) {  // cold
            Free(At<u64>(loc8, 8));
        }
    } else {
        asm volatile("" : : : "memory");  // warm 1
    }
    u32 none = 0xFFFFFFFF;
    asm volatile("" : "+r"(none));
    u64 constant = 0x3DCCCCCD00000000;
    asm("" : "+r"(constant));
    self->mUnk2C = 0;
    self->mUnk20 = none;
    asm volatile("" : : : "memory");
    At<u64>(self, 0) = (u64)((u8*)Vtable_71017B9E80);
    u64 constant2 = 0x3F80000000000000;
    asm volatile("" : "+r"(constant2));
    u8* copy = (u8*)kAllocTag;
    asm volatile("" : "+r"(copy));
    At<u64>(self, 0x24) = constant;
    asm volatile("" : : : "memory");
    self->mUnk30 = 0;
    self->mUnk38 = constant2;
    u64 made2 = ((u64 (*)(u64, void*, u64))AllocTagged)(0x10, copy, 0);
    new (loc8) Result(Fn_7100874AD8());
    u64 result2 = ConstructInputSystem(made2, loc8);
    self->mUnk40 = made2;
    u64 inner = At<u64>(loc8, 8) + 8;
    u32 made3 = __atomic_sub_fetch((u32*)(inner), 1, __ATOMIC_ACQ_REL);
    if ((s32)made3 <= 0) {
        u64 second2 = At<u64>(loc8, 8);  // warm 1
        u64 method = At<u64>(At<u64>(second2, 0), 8);  // warm 1
        result2 = ((u64 (*)(u64))method)(second2);  // warm 1
    }
    At<u64>(G_7101882210, 0) = (u64)self;
    return result2;
}
