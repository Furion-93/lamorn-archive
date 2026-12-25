// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })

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

u64 Fn_7100737018(void*, u64) __asm__("Fn_7100737018");
Result Fn_710079BF80(void*, u64, void*, u32) __asm__("Fn_710079BF80");
Result Fn_710079C028(void*, u64, void*, u32) __asm__("Fn_710079C028");
Result Fn_Owner6374C0_GetValue(void*, u64, void*, u32) __asm__("_ZNK11Owner6374C08GetValueEP11EntityWorldPK15SlotValue6374C0j");

struct Obj79BE68 {
    u8 mData[1];
};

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
    At<u32>(locC, 0x0) = (u32)v0;
    u64 m6;
    if ((u32)v0 == 0) {
        m6 = j23;  // cold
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
    new ((loc0 + 0x0)) Result(Fn_710079BF80(self, a1, (locC + 0x0), 0x0));
    u64 v4 = At<u64>(loc0, 0x0);
    At<u64>(locC, 0x4) = v4;
    u64 m10;
    if ((u32)m6 != 0) {
        m10 = m6;
    } else {
        u64 r1 = Fn_7100737018(self, a1);
        m10 = (u64)(u32)r1;
    }
    u64 t1 = (u64)((u64)(u32)m10 | 0x400000000ull);
    At<u64>(locC, 0x14) = t1;
    new ((loc0 + 0x0)) Result(Fn_710079C028(self, a1, (locC + 0x0), 0x3));
    u64 v5 = At<u64>(loc0, 0x0);
    At<u64>(locC, 0x1C) = v5;
    new ((loc0 + 0x0)) Result(Fn_Owner6374C0_GetValue(self, a1, (locC + 0x0), 0x4));
    u64 v6 = At<u64>(loc0, 0x0);
    At<u64>(locC, 0x24) = v6;
    u64 v7 = (u64)(s32)At<u32>(locC, 0x0);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v7;
    if (!((u32)v7 == 0)) {
        u64 l3 = (u64)(u64)(u8*)&ret + 0x8;
        u64 l4 = v7;
        u64 l5 = (u64)(u64)(locC + 0x4);
        for (;;) {
            u32 v8 = At<u32>((void*)l5, 0x0);
            u32 v9 = At<u32>((void*)l5, 0x4);
            u64 t2 = (u64)(l4 - 0x1ull);
            At<u32>((void*)l3, 0x0) = v8;
            At<u32>((void*)l3, 0x4) = v9;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)((u64)l3 + 0x8);
                u64 nl4 = t2;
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
