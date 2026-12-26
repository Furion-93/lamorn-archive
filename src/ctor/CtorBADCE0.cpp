// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B2200[] __asm__("g_71017B2200");
extern u8 G_71017B7058[] __asm__("g_71017B7058");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBADCE0;

struct RetBADCE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetBADCE0 InitBADCE0(ObjBADCE0* self);

// 0x7100BADCE0
RetBADCE0 InitBADCE0(ObjBADCE0* self) {  // hot 100000
    alignas(16) u8 frame[0x40];
    RetBADCE0 ret;
    u32 t0 = (u32)__builtin_bswap32((u32)(u64)self);
    u8* r0 = (u8*)(AllocTagged(0x20, kAllocTag, 0));
    u64 v0 = (u64)Got_7101822E08;
    At<void*>(r0, 0) = Vtable_71017B2200;
    At<u32>(r0, 0x8) = 1;
    At<u32>(r0, 0x18) = t0;
    At<void*>(r0, 0x10) = G_71017B7058;
    ADD_REF_COUNT(v0);
    u32 m2 = DROP_REF_COUNT(v0);
    u8* m4;
    u64 m6;
    u64 m7;
    if ((s32)m2 <= 0) {
        u64 v1 = At<u64>(v0, 0);  // cold
        At<u64>(frame, 0x18) = (u64)r0;  // cold
        At<void*>(frame, 0x8) = r0 + 0x10;  // cold
        At<void*>(frame, 0x10) = r0 + 0x8;  // cold
        ((void (*)(u64))At<u64>(v1, 0x8))(v0);  // cold
        u64 v3 = At<u64>(frame, 0x8);  // cold
        u64 v4 = At<u64>(frame, 0x10);  // cold
        m4 = (u8*)(At<u64>(frame, 0x18));  // cold
        m6 = v3;  // cold
        m7 = v4;  // cold
    } else {
        m4 = r0;
        m6 = (u64)(r0 + 0x10);
        m7 = (u64)(r0 + 0x8);
    }
    ret.mUnk00 = 0xD00000001;
    ret.mUnk08 = m6;
    ret.mUnk10 = (u64)m4;
    __atomic_add_fetch((u32*)((u8*)m7), 1, __ATOMIC_ACQ_REL);
    u32 m11 = __atomic_sub_fetch((u32*)((u8*)m7), 1, __ATOMIC_ACQ_REL);
    if ((s32)m11 <= 0) {
        ((void (*)(u64))VtableEntry(m4, 0x8))((u64)m4);  // warm 1
    }
    return ret;
}
