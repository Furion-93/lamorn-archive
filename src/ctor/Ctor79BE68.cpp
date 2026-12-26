// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fallback(void*, u64) __asm__("Fn_7100737018");
Result GetSlotValue(void*, u64, void*, u32) __asm__("Fn_710079BF80");
Result Fn_710079C028(void*, u64, void*, u32) __asm__("Fn_710079C028");
Result Owner6374C0_GetValue(void*, u64, void*,
                            u32) __asm__("_ZNK11Owner6374C08GetValueEP11EntityWorldPK15SlotValue6374C0j");

struct Obj79BE68;

struct Ret79BE68 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

Ret79BE68 Init79BE68(Obj79BE68* self, u64 a1, u32 a2, u8* a3);

// 0x710079BE68
Ret79BE68 Init79BE68(Obj79BE68* self, u64 a1, u32 a2, u8* a3) {
    alignas(4) u8 locC[0x44];
    alignas(8) u8 loc0[0xC];
    Ret79BE68 ret;
    u64 j23 = JUNK_X(23);  // the original leaves the caller's x23 in w23 when the count is 0
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0) = (u32)v0;
    u64 m6;
    if ((u32)v0 == 0) {
        m6 = j23;  // cold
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
    new ((loc0 + 0)) Result(GetSlotValue(self, a1, (locC + 0), 0));
    At<u64>(locC, 0x4) = At<u64>(loc0, 0);
    u64 m10;
    if ((u32)m6 != 0) {
        m10 = m6;
    } else {
        u64 r1 = Fallback(self, a1);
        m10 = (u64)(u32)r1;
    }
    u64 t1 = (u64)((u64)(u32)m10 | 0x400000000ull);
    At<u64>(locC, 0x14) = t1;
    new ((loc0 + 0)) Result(Fn_710079C028(self, a1, (locC + 0), 3));
    At<u64>(locC, 0x1C) = At<u64>(loc0, 0);
    new ((loc0 + 0)) Result(Owner6374C0_GetValue(self, a1, (locC + 0), 4));
    At<u64>(locC, 0x24) = At<u64>(loc0, 0);
    u64 v7 = (u64)(s32)At<u32>(locC, 0);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v7;
    if (!((u32)v7 == 0)) {
        u64 l3 = (u64)(u8*)&ret + 0x8;
        u64 l4 = v7;
        u64 l5 = (u64)(locC + 0x4);
        for (;;) {
            u32 v8 = At<u32>((void*)l5, 0);
            u32 v9 = At<u32>((void*)l5, 0x4);
            u64 t2 = (u64)(l4 - 1);
            At<u32>((void*)l3, 0) = v8;
            At<u32>((void*)l3, 0x4) = v9;
            if (l4 == 1) {
                break;
            }
            l3 = (u64)((u64)l3 + 0x8);
            l4 = t2;
            l5 = (u64)((u64)l5 + 0x8);
        }
    }
    return ret;
}
