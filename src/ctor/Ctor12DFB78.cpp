// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101817338[] __asm__("g_7101817338");
extern u8 Vtable_71018173D0[] __asm__("g_71018173D0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71012DFC90(void*, void*, u64) __asm__("Fn_71012DFC90");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12DFB78;

struct Ret12DFB78 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12DFB78 Init12DFB78(Obj12DFB78* self);

// 0x71012DFB78
Ret12DFB78 Init12DFB78(Obj12DFB78* self) {
    Ret12DFB78 ret;
    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
    At<u32>(r0, 0x8) = 1;
    At<u64>(r0, 0x18) = 0;
    At<u64>(r0, 0x20) = 0;
    At<void*>(r0, 0x10) = G_7101817338;
    At<void*>(r0, 0) = Vtable_71018173D0;
    At<u64>(r0, 0x28) = 0;
    At<u64>(r0, 0x30) = 0;
    Fn_71012DFC90(self, (u8*)r0 + 0x10, JUNK_X(2));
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
