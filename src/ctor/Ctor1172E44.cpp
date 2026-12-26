// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017FD580[] __asm__("g_71017FD580");
extern u8 Vtable_71017FD628[] __asm__("g_71017FD628");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void CopyPose1172F60(void*, void*) __asm__("_Z15CopyPose1172F60PK11Pose1172F60PS_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1172E44;

struct Ret1172E44 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1172E44 Init1172E44(Obj1172E44* self);

// 0x7101172E44
Ret1172E44 Init1172E44(Obj1172E44* self) {
    Ret1172E44 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0) = Vtable_71017FD628;
    At<u16>(r0, 0x28) = 0x101;
    At<u64>(r0, 0x18) = 0;
    At<u64>(r0, 0x20) = 0;
    At<void*>(r0, 0x10) = G_71017FD580;
    CopyPose1172F60(self, (u8*)r0 + 0x10);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v3 = At<u64>(At<u64>(r0, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v3)(r0, v3);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
