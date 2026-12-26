// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F5960[] __asm__("g_71017F5960");
extern u8 Vtable_71017F5A00[] __asm__("g_71017F5A00");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_710112FBBC(void*, void*) __asm__("Fn_710112FBBC");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj112FA9C;

struct Ret112FA9C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret112FA9C Init112FA9C(Obj112FA9C* self);

// 0x710112FA9C
Ret112FA9C Init112FA9C(Obj112FA9C* self) {
    Ret112FA9C ret;
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>(r0, 0) = Vtable_71017F5A00;
    At<u32>(r0, 0x8) = 1;
    At<u64>(r0, 0x18) = 0;
    At<u64>(r0, 0x20) = 0;
    At<void*>(r0, 0x10) = G_71017F5960;
    At<u64>(r0, 0x28) = 0;
    At<u64>(r0, 0x30) = 0;
    At<u32>(r0, 0x38) = FloatBits(1.0f);
    Fn_710112FBBC(self, (u8*)r0 + 0x10);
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
