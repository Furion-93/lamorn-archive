// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101785CE8[] __asm__("g_7101785CE8");
extern ENGINE_API u8 G_7101785D18[] __asm__("g_7101785D18");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj57B124 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
};

void Fn_710057B124(Obj57B124* self, u32 a1) __asm__("Fn_710057B124");

// 0x710057B124
void Fn_710057B124(Obj57B124* self, u32 a1) {  // hot 100000
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x18];
    u8* r0 = (u8*)(AllocTagged(0x20, kAllocTag, 0));
    At<u32>(r0, 0x8) = 1;
    At<u32>(r0, 0x18) = 0x444F4C53;
    At<void*>(r0, 0) = (G_7101785CE8 + 0x10);
    At<void*>(r0, 0x10) = (G_7101785D18 + 0x10);
    At<u8>(r0, 0x1C) = (u8)(u32)a1;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m2 = DROP_REF_COUNT(kEmptyOwner);
    u8* m4;
    u64 m6;
    if ((s32)m2 <= 0) {
        u64 v0 = At<u64>(kEmptyOwner, 0);  // cold
        At<void*>(loc8, 0) = r0 + 0x8;  // cold
        At<u64>(loc8, 0x8) = (u64)r0;  // cold
        ((void (*)(void*))At<u64>(v0, 0x8))(kEmptyOwner);  // cold
        u64 v2 = At<u64>(loc8, 0);  // cold
        m4 = (u8*)(At<u64>(loc8, 0x8));  // cold
        m6 = v2;  // cold
    } else {
        m4 = r0;
        m6 = (u64)(r0 + 0x8);
    }
    At<u32>(loc18, 0) = 1;
    At<void*>(loc18, 0x8) = r0 + 0x10;
    At<u64>(loc18, 0x10) = (u64)m4;
    __atomic_add_fetch((u32*)((u8*)m6), 1, __ATOMIC_ACQ_REL);
    u32 m10 = __atomic_sub_fetch((u32*)((u8*)m6), 1, __ATOMIC_ACQ_REL);
    if ((s32)m10 <= 0) {
        ((void (*)(u64))VtableEntry(m4, 0x8))((u64)m4);  // warm 300
    }
    Fn_710004E470(self->mUnk28, (u8*)self + 0x38, loc18);
    ReleaseRefAtCold((u8*)loc18 + 0x10);
}
