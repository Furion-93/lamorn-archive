// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Vtable_71013B8734[] __asm__("g_71013B8734");  // "<UNKNOWN>"

struct Obj82B058 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

struct Ret82B058 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

struct Arg1_82B058 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Ret82B058 Fn_710082B058(Obj82B058* self, Arg1_82B058* a1) __asm__("Fn_710082B058");

// 0x710082B058
Ret82B058 Fn_710082B058(Obj82B058* self, Arg1_82B058* a1) {
    Ret82B058 ret;
    u64 v0 = (u64)(s32)self->mUnk00;
    if ((u32)v0 == 0) {
        At<void*>(&ret, 0x0) = Vtable_71013B8734;  // cold
        ret.mUnk08 = 0;  // cold
        ret.mUnk10 = 9;  // cold
    } else {
        u8* v1 = (u8*)self->mUnk08;
        u64 t0 = (u64)(v0 + (v0 << 2));
        u64 v2 = a1->mUnk00;
        u64 l0 = t0 << 4;
        u64 l1 = (u64)v1 + 0x10;
        for (;;) {
            u64 v3 = At<u64>((void*)l1, -0x10);
            if (v3 == v2) {
                u64 v4 = At<u64>((void*)l1, -8);  // cold
                u64 v5 = a1->mUnk08;  // cold
                if (v4 != v5) {  // cold
                    u64 t2 = l0 - 0x50ull;  // cold
                    if (l0 != 0x50ull) {  // cold
                        u64 nl0 = t2;  // cold
                        u64 nl1 = (u64)(u8*)l1 + 0x50;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;  // cold
                    }  // cold
                    At<void*>(&ret, 0x0) = Vtable_71013B8734;  // cold
                    ret.mUnk08 = 0;  // cold
                    ret.mUnk10 = 9;  // cold
                    break;  // cold
                }  // cold
                u64 v7 = At<u64>((void*)l1, 0x8);
                u64 v8 = At<u64>((void*)l1, 0x10);
                At<u64>(&ret, 0x0) = At<u64>((void*)l1, 0);
                ret.mUnk08 = v7;
                ret.mUnk10 = v8;
                if (v7 != 0) {
                    ADD_REF_COUNT(v7);  // cold
                    break;  // cold
                }
                break;  // cold
            }
            u64 t7 = l0 - 0x50ull;
            if (l0 != 0x50ull) {
                u64 nl0 = t7;
                u64 nl1 = (u64)(u8*)l1 + 0x50;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
            At<void*>(&ret, 0x0) = Vtable_71013B8734;
            ret.mUnk08 = 0;
            ret.mUnk10 = 9;
            break;
        }
    }
    return ret;
}
