// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u32 SourceValue(void*, u64) __asm__("Fn_71002C6DC0");
u64 Fn_7100732AF4(void*, u64) __asm__("Fn_7100732AF4");
u64 Fn_7100732B8C(void*, u64) __asm__("Fn_7100732B8C");
Result Fn_71007AB8B4(void*, u64, void*) __asm__("Fn_71007AB8B4");
Result GetSlotValue5D27A0(void*, u64, void*,
                          u64) __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
Result Owner7AB958_Mode(void*, u64, void*, u64) __asm__("_ZN11Owner7AB9584ModeEP11EntityWorldPK15ModeEntry7AB958j");

struct Obj7AB740;

struct Ret7AB740 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret7AB740 Init7AB740(Obj7AB740* self, u64 a1, u32 a2, u8* a3);

// 0x71007AB740
Ret7AB740 Init7AB740(Obj7AB740* self, u64 a1, u32 a2, u8* a3) {
    alignas(4) u8 locC[0x44];
    alignas(8) u8 loc0[0xC];
    Ret7AB740 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0) = (u32)v0;
    u64 m6;
    if ((u32)v0 == 0) {
        m6 = 0;  // cold
    } else {
        u64 l0 = (u64)((u64)a3 + 0x8);
        u64 l1 = v0;
        u64 l2 = (u64)(locC + 0x4);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 1);
            At<u32>((void*)l2, 0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)((u64)l0 + 0x8);
            l1 = t0;
            l2 = (u64)((u64)l2 + 0x8);
        }
        m6 = (u64)At<u32>(locC, 0x14);
    }
    new ((loc0 + 0)) Result(GetSlotValue5D27A0(self, a1, (locC + 0), 1));
    At<u64>(locC, 0xC) = At<u64>(loc0, 0);
    u64 m10;
    if ((u32)m6 != 5) {
        m10 = m6;
    } else {
        u32 r1 = SourceValue(self, a1);
        m10 = (u64)r1;
    }
    u32 v5 = At<u32>(locC, 0x1C);
    u64 t1 = (u64)((u64)(u32)m10 | 0x400000000ull);
    At<u64>(locC, 0x14) = t1;
    u64 m12;
    if (v5 == 0) {
        u64 r2 = Fn_7100732AF4(self, a1);  // cold
        m12 = r2;  // cold
    } else {
        m12 = (u64)v5;
    }
    u64 t2 = (u64)((u64)(u32)m12 | 0x400000000ull);
    At<u64>(locC, 0x1C) = t2;
    u32 v6 = At<u32>(locC, 0x24);
    u32 m17;
    if (v6 == 0x69D08E75u) {
        u8* r3 = (u8*)Fn_7100732B8C(self, a1);  // cold
        m17 = At<u32>(r3, 0);  // cold
    } else {
        m17 = v6;
    }
    u64 t3 = (u64)((u64)m17 | 0x500000000ull);
    At<u64>(locC, 0x24) = t3;
    new ((loc0 + 0)) Result(Fn_71007AB8B4(self, a1, (locC + 0)));
    At<u64>(locC, 0x2C) = At<u64>(loc0, 0);
    new ((loc0 + 0)) Result(Owner7AB958_Mode(self, a1, (locC + 0), 6));
    At<u64>(locC, 0x34) = At<u64>(loc0, 0);
    u64 v10 = (u64)(s32)At<u32>(locC, 0);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v10;
    if (!((u32)v10 == 0)) {
        u64 l3 = (u64)(u8*)&ret + 0x8;
        u64 l4 = v10;
        u64 l5 = (u64)(locC + 0x4);
        for (;;) {
            u32 v11 = At<u32>((void*)l5, 0);
            u32 v12 = At<u32>((void*)l5, 0x4);
            u64 t4 = (u64)(l4 - 1);
            At<u32>((void*)l3, 0) = v11;
            At<u32>((void*)l3, 0x4) = v12;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)((u64)l3 + 0x8);
            l4 = t4;
            l5 = (u64)((u64)l5 + 0x8);
        }
    }
    return ret;
}
