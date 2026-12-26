// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 SourceValue(void*, u64) __asm__("Fn_71002C6DC0");
Result Fn_710065F184(void*, u64, void*, u32) __asm__("Fn_710065F184");
Result Init65F004(void*, u64, void*, u32) __asm__("_Z10Init65F004P9Obj65F004Phmj");
Result Owner6374C0_GetValue(void*, u64, void*,
                            u32) __asm__("_ZNK11Owner6374C08GetValueEP11EntityWorldPK15SlotValue6374C0j");

struct ObjF1693C;

struct RetF1693C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

RetF1693C InitF1693C(ObjF1693C* self, u64 a1, u32 a2, u8* a3);

// 0x7100F1693C
RetF1693C InitF1693C(ObjF1693C* self, u64 a1, u32 a2, u8* a3) {
    alignas(4) u8 locC[0x44];
    alignas(8) u8 loc0[0xC];
    RetF1693C ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0) = (u32)v0;
    u64 m6;
    if ((u32)v0 == 0) {
        m6 = 0;
    } else {
        u64 l0 = (u64)(u8*)a3 + 0x8;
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
            l0 = (u64)(u8*)l0 + 0x8;
            l1 = t0;
            l2 = (u64)(u8*)l2 + 0x8;
        }
        m6 = (u64)At<u32>(locC, 0x2C);
    }
    new ((loc0 + 0)) Result(Fn_710065F184(self, a1, (locC + 0), 0));
    At<u64>(locC, 0x4) = At<u64>(loc0, 0);
    new ((loc0 + 0)) Result(Init65F004(self, a1, (locC + 0), 1));
    At<u64>(locC, 0xC) = At<u64>(loc0, 0);
    new ((loc0 + 0)) Result(Owner6374C0_GetValue(self, a1, (locC + 0), 4));
    At<u64>(locC, 0x24) = At<u64>(loc0, 0);
    u64 m15;
    if ((u32)m6 != 5) {
        m15 = m6;
    } else {
        u64 r3 = SourceValue(self, a1);
        m15 = (u64)(u32)r3;
    }
    u64 t1 = (u64)((u64)(u32)m15 | 0x400000000ull);
    At<u64>(locC, 0x2C) = t1;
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
            l3 = (u64)(u8*)l3 + 0x8;
            l4 = t2;
            l5 = (u64)(u8*)l5 + 0x8;
        }
    }
    return ret;
}
