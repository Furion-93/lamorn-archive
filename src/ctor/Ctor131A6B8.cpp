// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181C348[] __asm__("g_710181C348");
extern ENGINE_API u8 G_710181C3D8[] __asm__("g_710181C3D8");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71006465A0(void*, void*) __asm__("Fn_71006465A0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj131A6B8;

struct Ret131A6B8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret131A6B8 Init131A6B8(Obj131A6B8* self);

// 0x710131A6B8
Ret131A6B8 Init131A6B8(Obj131A6B8* self) {
    Ret131A6B8 ret;
    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
    At<u64>((void*)r0, 0x30) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = (G_710181C3D8 + 0x10);
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x18) = 0;
    At<void*>((void*)r0, 0x10) = G_710181C348;
    Fn_71006465A0((u8*)r0 + 0x18, (u8*)self + 0x8);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    KEEP_STORE_ORDER();
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m6;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m6 = r2;  // cold
    } else {
        m6 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v3 = (u64)VtableEntry(r0, 0x8);  // warm 1
        ((void (*)(u64, u64))v3)(r0, v3);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
