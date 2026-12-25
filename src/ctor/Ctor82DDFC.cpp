// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71018F7E98[] __asm__("g_71018F7E98");
extern u8 G_71018F7EA0[] __asm__("g_71018F7EA0") __attribute__((aligned(8)));
extern u8 G_71018F8000[] __asm__("g_71018F8000");
Result Fn_710082DEF0(void*, void*, void*) __asm__("Fn_710082DEF0");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj82DDFC {
    u8 mData[1];
};

u64 Fn_710082DDFC(Obj82DDFC* self) __asm__("Fn_710082DDFC");

// 0x710082DDFC
u64 Fn_710082DDFC(Obj82DDFC* self) {
    alignas(8) u8 loc28[0x8];
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 loc4[0x4];
    At<u32>(locC, 0x0) = 0x0;
    At<u32>(G_71018F7EA0, 0x544) = 0x1;
    At<u32>(loc4, 0x0) = 0x6C;
    At<u32>(loc8, 0x0) = 0x0;
    At<u8>(G_71018F7EA0, 0) = 0x0;
    At<u32>(G_71018F7EA0, 0x4) = 0x0;
    At<u64>(G_71018F7EA0, 0x4F8) = 0x0;
    At<u32>(G_71018F7EA0, 0x500) = 0x0;
    At<u8>(G_71018F7EA0, 0x548) = 0x0;
    new ((loc28 + 0x0)) Result(Fn_710082DEF0((locC + 0x0), (loc8 + 0x0), (loc4 + 0x0)));
    u64 v0 = At<u64>(loc28, 0x0);
    u64 v1 = At<u64>(G_71018F7EA0, 0x4F8);
    u64 m1;
    if ((u8*)v1 != (u8*)v0) {
        At<u64>(G_71018F7EA0, 0x4F8) = v0;  // cold
        u64 m0;  // cold
        if (v1 == 0) {  // cold
            m0 = v1;  // cold
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);  // cold
            u64 v3 = At<u64>((void*)v2, 0x8);  // cold
            u64 r1 = ((u64 (*)(u64))v3)(v1);  // cold
            m0 = r1;  // cold
        }
        m1 = m0;  // cold
    } else {
        m1 = v1;
    }
    u64 v4 = (u64)(s32)At<u32>(G_71018F7EA0, 0x500);
    u64 m3;
    if ((u32)v4 != 0x3Fu) {
        u64 m2;  // cold
        if ((u32)v4 > 0x3Fu) {  // cold
            m2 = m1;  // cold
        } else {
            u64 t0 = (u64)(0x3Full - v4);  // cold
            u64 t1 = (u64)((u64)(u64)G_71018F7E98 + v4);  // cold
            u64 t2 = (u64)(t1 + 0x50Cull);  // cold
            u64 r2 = Fn_memset(t2, 0x0, t0);  // cold
            m2 = r2;  // cold
        }
        At<u32>(G_71018F7EA0, 0x500) = 0x3F;  // cold
        m3 = m2;  // cold
    } else {
        m3 = m1;
    }
    u32 v5 = At<u32>(G_71018F7EA0, 0x544);
    if (v5 != 0x3Fu) {
        At<u32>(G_71018F7EA0, 0x544) = 0x3F;  // cold
    }
    return m3;
}
