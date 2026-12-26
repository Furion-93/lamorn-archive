// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181BF40[] __asm__("g_710181BF40");
extern u8 Vtable_710181BFE8[] __asm__("g_710181BFE8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71013184FC(void*, void*, u64) __asm__("Fn_71013184FC");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj13183D4 {
    u8 mPad00[0x28];
    f32 mUnk28;  // 0x28
};

struct Ret13183D4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret13183D4 Init13183D4(Obj13183D4* self);

// 0x71013183D4
Ret13183D4 Init13183D4(Obj13183D4* self) {
    Ret13183D4 ret;
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    At<u64>((void*)r0, 0x30) = 0;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_710181BFE8;
    At<void*>((void*)r0, 0x10) = G_710181BF40;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u32>((void*)r0, 0x38) = FloatBits(2.0f);
    At<u64>((void*)r0, 0x18) = 0;
    Fn_71013184FC((u8*)r0 + 0x18, (u8*)self + 0x8, JUNK_X(2));
    f32 v0 = self->mUnk28;
    At<f32>((void*)r0, 0x38) = v0;
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v0);  // cold
        m7 = r2;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v4 = (u64)VtableEntry(r0, 0x8);  // warm 1
        ((void (*)(u64, u64, f32))v4)(r0, v4, JUNK_S(0));  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
