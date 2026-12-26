// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101783360[] __asm__("g_7101783360");
extern u8 Vtable_71017833A0[] __asm__("g_71017833A0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDA22EC;

struct RetDA22EC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetDA22EC InitDA22EC(ObjDA22EC* self);

// 0x7100DA22EC
RetDA22EC InitDA22EC(ObjDA22EC* self) {
    RetDA22EC ret;
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_71017833A0;
    At<void*>(r0, 0x10) = G_7101783360;
    RawMemcpy((u8*)r0 + 0x18, (u8*)self + 0x8, 0x28);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __asm__ volatile("" ::: "memory");
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3 = __atomic_sub_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v1 = At<u64>(At<u64>(kEmptyOwner, 0), 0x8);  // cold
        ((void (*)(void*, u64))v1)(kEmptyOwner, v1);  // cold
        return ret;  // cold
    }
    return ret;
}
