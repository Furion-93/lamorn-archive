// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 SourceValue(void*, u64) __asm__("Fn_71002C6DC0");
u64 Fn_7100F16DDC(void*, u64) __asm__("Fn_7100F16DDC");
Result GetSlotValue5D27A0(void*, u64, void*,
                          u64) __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
Result GetValue7F2E38(void*, u64, void*,
                      u64) __asm__("_Z14GetValue7F2E38P11Owner7F2E38P11EntityWorldP13ArgSlot7F2E38j");
Result Owner7AB958_Mode(void*, u64, void*, u64) __asm__("_ZN11Owner7AB9584ModeEP11EntityWorldPK15ModeEntry7AB958j");

struct ObjF15CEC;

struct RetF15CEC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

RetF15CEC InitF15CEC(ObjF15CEC* self, u64 a1, u32 a2, u8* a3);

// 0x7100F15CEC
RetF15CEC InitF15CEC(ObjF15CEC* self, u64 a1, u32 a2, u8* a3) {
    alignas(4) u8 locC[0x84];
    RetF15CEC ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0) = (u32)v0;
    u64 m5;
    if ((u32)v0 == 0) {
        u64 r0 = SourceValue(self, a1);
        m5 = r0;
    } else {
        u64 l0 = (u64)(locC + 0x4);
        u64 l1 = v0;
        u64 l2 = (u64)(u8*)a3 + 0x8;
        for (;;) {
            u32 v1 = At<u32>((void*)l2, 0);
            u32 v2 = At<u32>((void*)l2, 0x4);
            u64 t0 = (u64)(l1 - 1);
            At<u32>((void*)l0, 0) = v1;
            At<u32>((void*)l0, 0x4) = v2;
            if (l1 == 1) {
                break;
            }
            l0 = (u64)(u8*)l0 + 0x8;
            l1 = t0;
            l2 = (u64)(u8*)l2 + 0x8;
        }
        u32 v3 = At<u32>(locC, 0x14);
        u64 m3;
        if (v3 != 5) {
            m3 = (u64)v3;
        } else {
            u64 r1 = SourceValue(self, a1);
            m3 = r1;
        }
        m5 = m3;
    }
    u64 t1 = (u64)((u64)(u32)m5 | 0x400000000ull);
    At<u64>(locC, 0x14) = t1;
    new ((locC + 0x5C)) Result(Owner7AB958_Mode(self, a1, (locC + 0), 1));
    At<u64>(locC, 0xC) = At<u64>(locC, 0x5C);
    u32 v5 = At<u32>(locC, 0x4);
    u64 m7;
    if (v5 != 0) {
        m7 = (u64)v5;
    } else {
        u64 r3 = Fn_7100F16DDC(self, a1);
        m7 = r3;
    }
    u64 t2 = (u64)((u64)(u32)m7 | 0x400000000ull);
    At<u64>(locC, 0x4) = t2;
    new ((locC + 0x5C)) Result(GetValue7F2E38(self, a1, (locC + 0), 3));
    At<u64>(locC, 0x1C) = At<u64>(locC, 0x5C);
    new ((locC + 0x5C)) Result(GetSlotValue5D27A0(self, a1, (locC + 0), 4));
    At<u64>(locC, 0x24) = At<u64>(locC, 0x5C);
    u64 v8 = (u64)(s32)At<u32>(locC, 0);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v8;
    if (!((u32)v8 == 0)) {
        u64 l3 = (u64)(locC + 0x4);
        u64 l4 = v8;
        u64 l5 = (u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v9 = At<u32>((void*)l3, 0);
            u32 v10 = At<u32>((void*)l3, 0x4);
            u64 t3 = (u64)(l4 - 1);
            At<u32>((void*)l5, 0) = v9;
            At<u32>((void*)l5, 0x4) = v10;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)(u8*)l3 + 0x8;
            l4 = t3;
            l5 = (u64)(u8*)l5 + 0x8;
        }
    }
    return ret;
}
