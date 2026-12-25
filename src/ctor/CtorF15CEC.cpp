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

u64 Fn_71002C6DC0(void*, u64) __asm__("Fn_71002C6DC0");
u64 Fn_7100F16DDC(void*, u64) __asm__("Fn_7100F16DDC");
Result Fn_GetSlotValue5D27A0(void*, u64, void*, u64) __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
Result Fn_GetValue7F2E38(void*, u64, void*, u64) __asm__("_Z14GetValue7F2E38P11Owner7F2E38P11EntityWorldP13ArgSlot7F2E38j");
Result Fn_Owner7AB958_Mode(void*, u64, void*, u64) __asm__("_ZN11Owner7AB9584ModeEP11EntityWorldPK15ModeEntry7AB958j");

struct ObjF15CEC {
    u8 mData[1];
};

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
    At<u32>(locC, 0x0) = (u32)v0;
    u64 m5;
    if ((u32)v0 == 0) {
        u64 r0 = Fn_71002C6DC0(self, a1);
        m5 = r0;
    } else {
        u64 l0 = (u64)(u64)(locC + 0x4);
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(u8*)a3 + 0x8;
        for (;;) {
            u32 v1 = At<u32>((void*)l2, 0x0);
            u32 v2 = At<u32>((void*)l2, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l0, 0x0) = v1;
            At<u32>((void*)l0, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                u64 nl1 = t0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u32 v3 = At<u32>(locC, 0x14);
        u64 m3;
        if (v3 != 0x5u) {
            m3 = (u64)v3;
        } else {
            u64 r1 = Fn_71002C6DC0(self, a1);
            m3 = r1;
        }
        m5 = m3;
    }
    u64 t1 = (u64)((u64)(u32)m5 | 0x400000000ull);
    At<u64>(locC, 0x14) = t1;
    new ((locC + 0x5C)) Result(Fn_Owner7AB958_Mode(self, a1, (locC + 0x0), 0x1));
    u64 v4 = At<u64>(locC, 0x5C);
    At<u64>(locC, 0xC) = v4;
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
    new ((locC + 0x5C)) Result(Fn_GetValue7F2E38(self, a1, (locC + 0x0), 0x3));
    u64 v6 = At<u64>(locC, 0x5C);
    At<u64>(locC, 0x1C) = v6;
    new ((locC + 0x5C)) Result(Fn_GetSlotValue5D27A0(self, a1, (locC + 0x0), 0x4));
    u64 v7 = At<u64>(locC, 0x5C);
    At<u64>(locC, 0x24) = v7;
    u64 v8 = (u64)(s32)At<u32>(locC, 0x0);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v8;
    if (!((u32)v8 == 0)) {
        u64 l3 = (u64)(u64)(locC + 0x4);
        u64 l4 = v8;
        u64 l5 = (u64)(u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v9 = At<u32>((void*)l3, 0x0);
            u32 v10 = At<u32>((void*)l3, 0x4);
            u64 t3 = (u64)(l4 - 0x1ull);
            At<u32>((void*)l5, 0x0) = v9;
            At<u32>((void*)l5, 0x4) = v10;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                u64 nl4 = t3;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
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
