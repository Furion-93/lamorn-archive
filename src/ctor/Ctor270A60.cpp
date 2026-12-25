// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");

struct Obj270A60 {
    u8 mData[1];
};

struct Ret270A60 {
    u8 mPad0[0x18];
};

Ret270A60 Fn_7100270A60(Obj270A60* self) __asm__("Fn_7100270A60");

// 0x7100270A60
Ret270A60 Fn_7100270A60(Obj270A60* self) {
    Ret270A60 ret;
    if ((u32)(u64)(u64)self > 0x6u) {
        u64 v0 = At<u64>(G_71013CB294, 0);
        u64 v1 = At<u64>(G_71013CB29C, 0);
        u32 v2 = At<u32>(G_71013CB294, 0x10);
        At<u64>(&ret, 0x0) = v0;
        At<u64>(&ret, 0x8) = v1;
        At<u32>(&ret, 0x10) = v2;
        return ret;
    } else {
        u32 m0;
        switch ((u32)(u64)(u64)self) {
        case 3:
            {
                m0 = 0xD096B119;
            }
            break;
        case 5:
            {
                m0 = 0x58474E3E;
            }
            break;
        case 0:
            {
                m0 = 0xF459976D;
            }
            break;
        case 4:
            {
                m0 = 0x601C56DE;
            }
            break;
        case 1:
            {
                m0 = 0x755AC836;
            }
            break;
        case 6:
            {
                m0 = 0xC136EA79;
            }
            break;
        case 2:
            {
                m0 = 0x6AEE9FB1;
            }
            break;
        }
        At<u32>(&ret, 0x0) = m0;
        At<u64>(&ret, 0x4) = 0x0;
        At<u64>(&ret, 0xC) = 0x0;
        return ret;
    }
}
