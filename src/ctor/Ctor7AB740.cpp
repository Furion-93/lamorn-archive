// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_71002C6DC0(void*, u64) __asm__("Fn_71002C6DC0");
u64 Fn_7100732AF4(void*, u64) __asm__("Fn_7100732AF4");
u64 Fn_7100732B8C(void*, u64) __asm__("Fn_7100732B8C");
Result Fn_71007AB8B4(void*, u64, void*) __asm__("Fn_71007AB8B4");
Result Fn_GetSlotValue5D27A0(void*, u64, void*, u64) __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
Result Fn_Owner7AB958_Mode(void*, u64, void*, u64) __asm__("_ZN11Owner7AB9584ModeEP11EntityWorldPK15ModeEntry7AB958j");

struct Obj7AB740 {
    u8 mData[1];
};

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
    At<u32>(locC, 0x0) = (u32)v0;
    u64 m6;
    if ((u32)v0 == 0) {
        m6 = 0x0;  // cold
    } else {
        u64 l0 = (u64)((u64)a3 + 0x8);
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(locC + 0x4);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)((u64)l0 + 0x8);
                u64 nl1 = t0;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u32 v3 = At<u32>(locC, 0x14);
        m6 = (u64)v3;
    }
    new ((loc0 + 0x0)) Result(Fn_GetSlotValue5D27A0(self, a1, (locC + 0x0), 0x1));
    u64 v4 = At<u64>(loc0, 0x0);
    At<u64>(locC, 0xC) = v4;
    u64 m10;
    if ((u32)m6 != 0x5u) {
        m10 = m6;
    } else {
        u32 r1 = Fn_71002C6DC0(self, a1);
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
        u64 r3 = Fn_7100732B8C(self, a1);  // cold
        u32 v7 = At<u32>((void*)r3, 0x0);  // cold
        m17 = v7;  // cold
    } else {
        m17 = v6;
    }
    u64 t3 = (u64)((u64)m17 | 0x500000000ull);
    At<u64>(locC, 0x24) = t3;
    new ((loc0 + 0x0)) Result(Fn_71007AB8B4(self, a1, (locC + 0x0)));
    u64 v8 = At<u64>(loc0, 0x0);
    At<u64>(locC, 0x2C) = v8;
    new ((loc0 + 0x0)) Result(Fn_Owner7AB958_Mode(self, a1, (locC + 0x0), 0x6));
    u64 v9 = At<u64>(loc0, 0x0);
    At<u64>(locC, 0x34) = v9;
    u64 v10 = (u64)(s32)At<u32>(locC, 0x0);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v10;
    if (!((u32)v10 == 0)) {
        u64 l3 = (u64)(u64)(u8*)&ret + 0x8;
        u64 l4 = v10;
        u64 l5 = (u64)(u64)(locC + 0x4);
        for (;;) {
            u32 v11 = At<u32>((void*)l5, 0x0);
            u32 v12 = At<u32>((void*)l5, 0x4);
            u64 t4 = (u64)(l4 - 0x1ull);
            At<u32>((void*)l3, 0x0) = v11;
            At<u32>((void*)l3, 0x4) = v12;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)((u64)l3 + 0x8);
                u64 nl4 = t4;
                u64 nl5 = (u64)((u64)l5 + 0x8);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    return ret;
}
