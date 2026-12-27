// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017CBCE8[] __asm__("g_71017CBCE8");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_7100476910(void*, u64, u64, void*, void*) __asm__("Fn_7100476910");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj476828;

struct Ret476828 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret476828 Init476828(Obj476828* self, u64 a1, u64 a2);

// 0x7100476828
Ret476828 Init476828(Obj476828* self, u64 a1, u64 a2) {
    Ret476828 ret;
    u8* early0 = (u8*)self + 0x8;
    u8* early1 = (u8*)self + 0x98;
    u64 r0 = AllocTagged(0x668, kAllocTag, 0);
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_71017CBCE8;
    u8* obj = (u8*)r0 + 0x10;
    Fn_7100476910(obj, a1, a2 & 0xFFFFFFFFull, early0, early1);
    ret.mUnk00 = obj;
    ret.mUnk08 = r0;
    asm volatile("" ::: "memory");
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3 = __atomic_sub_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v0 = At<u64>(kEmptyOwner, 0);  // cold
        u64 v1 = At<u64>(v0, 0x8);  // cold
        ((void (*)(void*, u64))v1)(kEmptyOwner, v1);  // cold
        return ret;  // cold
    }
    return ret;
}
