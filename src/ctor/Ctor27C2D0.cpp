// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B2200[] __asm__("g_71017B2200");
extern u8 G_71017B7058[] __asm__("g_71017B7058");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj27C2D0;

struct Ret27C2D0 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret27C2D0 Init27C2D0(Obj27C2D0* self);

// 0x710027C2D0
Ret27C2D0 Init27C2D0(Obj27C2D0* self) {  // hot 100000
    alignas(16) u8 frame[0x30];
    Ret27C2D0 ret;
    u8* r0 = (u8*)(AllocTagged(0x20, kAllocTag, 0));
    u64 v0 = G_7101822E08;
    At<u32>(r0, 0x18) = (u32)(u64)self;
    At<void*>(r0, 0) = Vtable_71017B2200;
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0x10) = G_71017B7058;
    ADD_REF_COUNT(v0);
    u32 m2 = DROP_REF_COUNT(v0);
    u8* m4;
    u64 m6;
    if ((s32)m2 <= 0) {
        u64 v1 = At<u64>(v0, 0);  // cold
        At<void*>(frame, 0) = r0 + 0x8;  // cold
        At<u64>(frame, 0x8) = (u64)r0;  // cold
        ((void (*)(u64))At<u64>(v1, 0x8))(v0);  // cold
        u64 v3 = At<u64>(frame, 0);  // cold
        m4 = (u8*)(At<u64>(frame, 0x8));  // cold
        m6 = v3;  // cold
    } else {
        m4 = r0;
        m6 = (u64)(r0 + 0x8);
    }
    ret.mUnk10 = (u64)m4;
    ret.mUnk00 = 0x1100000001;
    ret.mUnk08 = r0 + 0x10;
    __atomic_add_fetch((u32*)((u8*)m6), 1, __ATOMIC_ACQ_REL);
    u32 m10 = __atomic_sub_fetch((u32*)((u8*)m6), 1, __ATOMIC_ACQ_REL);
    if ((s32)m10 <= 0) {
        ((void (*)(u64))VtableEntry(m4, 0x8))((u64)m4);  // warm 1
    }
    return ret;
}
