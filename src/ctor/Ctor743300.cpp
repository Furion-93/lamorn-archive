// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_710179F8C0[] __asm__("g_710179F8C0");
extern u8 kRayFilterVtP[] __asm__("g_710179FB90");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj743300;

struct Ret743300 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg1_743300 {
    u64 mUnk00;  // 0x00
};

Ret743300 Fn_7100743300(Obj743300* self, Arg1_743300* a1, u64 a2) __asm__("Fn_7100743300");

// 0x7100743300
Ret743300 Fn_7100743300(Obj743300* self, Arg1_743300* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    Ret743300 ret;
    u64 v0 = a1->mUnk00;
    u64 m22;
    if (v0 == 0) {
        u64 r0 = AllocTagged(0x18, kAllocTag, 0);  // cold
        At<u32>((void*)r0, 0x8) = 1;  // cold
        At<void*>((void*)r0, 0) = Vtable_710179F8C0;  // cold
        At<void*>((void*)r0, 0x10) = kRayFilterVtP;  // cold
        ret.mUnk00 = (u8*)r0 + 0x10;  // cold
        ret.mUnk08 = r0;  // cold
        ADD_REF_COUNT(kEmptyOwner);  // cold
        if ((s32)DROP_REF_COUNT(kEmptyOwner) > 0) {  // cold
            m22 = (u64)kEmptyOwner;
            goto tail0;
        } else {  // cold
            u64 v2 = (u64)VtableEntry(kEmptyOwner, 0x8);
            ((void (*)(void*, u64))v2)(kEmptyOwner, v2);
            return ret;
        }
    } else {
        new ((frame + 0)) Result(((Result (*)(u64))(At<u64>(At<u8*>((void*)v0, 0), 0x28)))(v0));
        u64 v5 = At<u64>(frame, 0x8);
        new (&ret) Result(((Result (*)(u64, void*, u64))(At<u64>(At<u8*>((void*)v5, 0), 0x18)))(v5, self, a2));
        u32 v8 = (u32)At<u8>(frame, 0);
        u64 m15;
        if (v8 == 0) {
            m15 = 0;
        } else {
            u64 v9 = At<u64>(frame, 0x8);
            u64 m8;
            if (v9 == 0) {
                m8 = v9;
            } else {
                u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v9, 0), 0x8)))(v9);
                m8 = r4;
            }
            m15 = m8;
        }
        m22 = m15;
        goto tail0;
    }
    tail0:;
    {
        return ret;
    }
}
