// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013B8734[] __asm__("g_71013B8734");  // "<UNKNOWN>"

struct Obj82B058 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

struct Ret82B058 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret82B058 Fn_710082B058(Obj82B058* self, u8* a1) __asm__("Fn_710082B058");

// 0x710082B058
Ret82B058 Fn_710082B058(Obj82B058* self, u8* a1) {
    Ret82B058 ret;
    u64 v0 = (u64)(s32)self->mUnk00;
    if ((u32)v0 == 0) {
        At<void*>(&ret, 0x0) = G_71013B8734;  // cold
        ret.mUnk08 = 0x0;  // cold
        ret.mUnk10 = 0x9;  // cold
    } else {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)(v0 + (v0 << 2));
        u64 t1 = (u64)(t0 << 4);
        u64 v2 = At<u64>(a1, 0x0);
        u64 l0 = t1;
        u64 l1 = (u64)(u64)(u8*)v1 + 0x10;
        for (;;) {
            u64 v3 = At<u64>((void*)l1, -0x10);
            if (v3 == v2) {
                u64 v4 = At<u64>((void*)l1, -0x8);  // cold
                u64 v5 = At<u64>(a1, 0x8);  // cold
                if (v4 != v5) {  // cold
                    u64 t2 = (u64)(l0 - 0x50ull);  // cold
                    if (l0 != 0x50ull) {  // cold
                        u64 nl0 = t2;  // cold
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x50;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;  // cold
                    } else {  // cold
                        At<void*>(&ret, 0x0) = G_71013B8734;  // cold
                        ret.mUnk08 = 0x0;  // cold
                        ret.mUnk10 = 0x9;  // cold
                        break;  // cold
                    }
                } else {  // cold
                    u64 v6 = At<u64>((void*)l1, 0x0);
                    u64 v7 = At<u64>((void*)l1, 0x8);
                    u64 v8 = At<u64>((void*)l1, 0x10);
                    At<u64>(&ret, 0x0) = v6;
                    ret.mUnk08 = v7;
                    ret.mUnk10 = v8;
                    if (v7 != 0) {
                        for (;;) {  // cold
                            u32 t3 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);  // cold
                            u32 t4 = (u32)(t3 + 0x1u);  // cold
                            u32 t5 = t3;  // cold
                            u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                            if (t6 != 0) {  // cold
                                continue;  // cold
                            } else {  // cold
                                break;  // cold
                            }
                        }
                        break;  // cold
                    } else {
                        break;  // cold
                    }
                }
            } else {
                u64 t7 = (u64)(l0 - 0x50ull);
                if (l0 != 0x50ull) {
                    u64 nl0 = t7;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x50;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    At<void*>(&ret, 0x0) = G_71013B8734;
                    ret.mUnk08 = 0x0;
                    ret.mUnk10 = 0x9;
                    break;
                }
            }
        }
    }
    return ret;
}
