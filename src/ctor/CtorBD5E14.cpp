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
Result Fn_710065F184(void*, u64, void*, u32) __asm__("Fn_710065F184");
Result Fn_Init65F004(void*, u64, void*, u32) __asm__("_Z10Init65F004P9Obj65F004Phmj");

struct ObjBD5E14 {
    u8 mData[1];
};

struct RetBD5E14 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

RetBD5E14 InitBD5E14(ObjBD5E14* self, u64 a1, u32 a2, u8* a3);

// 0x7100BD5E14
RetBD5E14 InitBD5E14(ObjBD5E14* self, u64 a1, u32 a2, u8* a3) {
    alignas(4) u8 locC[0x44];
    alignas(8) u8 loc0[0xC];
    RetBD5E14 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0x0) = (u32)v0;
    u64 m6;
    if ((u32)v0 == 0) {
        m6 = 0x0;
    } else {
        u64 l0 = (u64)(u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(locC + 0x4);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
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
        m6 = (u64)v3;
    }
    new ((loc0 + 0x0)) Result(Fn_710065F184(self, a1, (locC + 0x0), 0x0));
    u64 v4 = At<u64>(loc0, 0x0);
    At<u64>(locC, 0x4) = v4;
    new ((loc0 + 0x0)) Result(Fn_Init65F004(self, a1, (locC + 0x0), 0x1));
    u64 v5 = At<u64>(loc0, 0x0);
    At<u64>(locC, 0xC) = v5;
    u64 m15;
    u64 m13;
    if ((u32)m6 != 0x5u) {
        m15 = m6;
        m13 = 0x0;
    } else {
        u64 r2 = Fn_71002C6DC0(self, a1);
        m15 = (u64)(u32)r2;
        m13 = r2;
    }
    u64 t1 = (u64)((u64)(u32)m15 | 0x400000000ull);
    At<u64>(locC, 0x14) = t1;
    u64 v6 = (u64)(s32)At<u32>(locC, 0x0);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v6;
    if (!((u32)v6 == 0)) {
        u64 l3 = (u64)(u64)(u8*)&ret + 0x8;
        u64 l4 = v6;
        u64 l5 = (u64)(u64)(locC + 0x4);
        for (;;) {
            u32 v7 = At<u32>((void*)l5, 0x0);
            u32 v8 = At<u32>((void*)l5, 0x4);
            u64 t2 = (u64)(l4 - 0x1ull);
            At<u32>((void*)l3, 0x0) = v7;
            At<u32>((void*)l3, 0x4) = v8;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                u64 nl4 = t2;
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
