// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_7100630E0C(void*) __asm__("Fn_7100630E0C");
void Fn_71008E6218(void*, u64, u64) __asm__("Fn_71008E6218");
Pair2 Fn_71008E6234(void*, void*) __asm__("Fn_71008E6234");
void Fn_71008E63BC(void*, u64) __asm__("Fn_71008E63BC");
void Fn_FlaggedBufferArray8E62B4_Free(void*) __asm__("_ZN24FlaggedBufferArray8E62B44FreeEv");

struct ObjD60A04 {
    u8 mData[1];
};

struct RetD60A04 {
    u8 mPad0[0x18];
};

RetD60A04 InitD60A04(ObjD60A04* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6);

// 0x7100D60A04
RetD60A04 InitD60A04(ObjD60A04* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
    alignas(8) u8 loc18[0x68];
    alignas(16) u8 loc0[0x18];
    RetD60A04 ret;
    u32 t0 = (u32)((u32)a3 + 0x1u);
    At<u32>(loc18, 0x20) = (u32)(u64)(u64)self;
    At<u32>(loc18, 0x24) = (u32)a1;
    At<u32>(loc18, 0x8) = 0x0;
    u32 t1 = (u32)((t0 < 0x3u) ? (u32)a3 : ~0x0u);
    At<u32>(loc18, 0x0) = 0x1;
    At<u32>(loc18, 0x4) = (u32)a2;
    At<u32>(loc18, 0x28) = 0x1;
    At<u64>(loc18, 0x30) = 0x1;
    At<u32>(loc18, 0x38) = (u32)a3;
    At<u32>(loc18, 0x3C) = t1;
    At<u8>(loc18, 0x2C) = 0xFF;
    At<u64>(loc18, 0x10) = 0x0;
    At<u64>(loc18, 0x18) = 0x0;
    At<u32>(loc18, 0x40) = (u32)a4;
    At<u32>(loc18, 0x44) = (u32)a4;
    At<u32>(loc18, 0x48) = (u32)a4;
    At<u64>(loc18, 0x4C) = 0xFFFFFFFF;
    At<u64>(loc18, 0x54) = 0x41800000;
    At<u64>(loc18, 0x5C) = 0xFFFFFFFF;
    Fn_71008E63BC((loc18 + 0x10), 0x1);
    Fn_71008E6218((loc0 + 0x0), a5, (u64)(u32)a6);
    Pair2 p2 = Fn_71008E6234((loc18 + 0x10), (loc0 + 0x0));
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u32 v0 = (u32)At<u8>(loc0, 0x0);
    u64 m5;
    if (v0 != 0) {
        u64 v1 = At<u64>(loc0, 0x8);  // cold
        u64 m3;  // cold
        if (v1 == 0) {  // cold
            m3 = v1;
        } else {  // cold
            u64 v2 = At<u64>(G_710182C348, 0x10);
            u64 v3 = At<u64>(G_710182C348, 0);
            u64 t2 = (u64)(v1 - v3);
            u64 t3 = (u64)(t2 >> 17);
            u64 t4 = (u64)(t3 & 0x7FFFFFFFFFF8ull);
            u64 t5 = (u64)((u8*)v2) + t4;
            u64 v4 = At<u64>((void*)t5, 0x0);
            u64 v5 = G_710182C368;
            u64 t6 = (u64)((v4 == 0x0ull) ? v5 : v4);
            u64 m1;
            if (t6 == 0) {
                m1 = v1;
            } else {
                u64 v6 = At<u64>((void*)t6, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x30);
                Pair2 p3 = ((Pair2 (*)(u64, u64))v7)(t6, v1);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m1 = y3;
            }
            m3 = m1;
        }
        m5 = m3;  // cold
    } else {
        m5 = y2;
    }
    new (&ret) Result(Fn_7100630E0C((loc18 + 0x0)));
    Fn_FlaggedBufferArray8E62B4_Free((loc18 + 0x0));
    return ret;
}
