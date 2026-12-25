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

extern u8 G_7100212400[] __asm__("g_7100212400");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017DD610[] __asm__("g_71017DD610");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBBBD00 {
    u64 mUnk00;  // 0x00
};

u64 InitBBBD00(ObjBBBD00* self);

// 0x7100BBBD00
u64 InitBBBD00(ObjBBBD00* self) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk00;
    u64 m2;
    u64 m0;
    if (v0 == 0) {
        At<void*>(frame, 0x18) = self;  // cold
        u64 r0 = Fn__ZnwmPKcPv(0xC0, G_71013B3A56, 0x0);  // cold
        u64 v1 = At<u64>(frame, 0x18);  // cold
        m2 = r0;  // cold
        m0 = v1;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0x8);
        u64 v3 = At<u64>((void*)v0, 0x18);
        u64 t0 = (u64)(v2 + v3);
        u64 t1 = (u64)(t0 + 0x3Full);
        u64 t2 = (u64)(v3 - t0);
        u64 t3 = (u64)(t1 & 0xFFFFFFFFFFFFFFC0ull);
        u64 t4 = (u64)(t3 + t2);
        u64 t5 = (u64)(t4 + 0xC0ull);
        At<u64>((void*)v0, 0x18) = t5;
        m2 = t3;
        m0 = (u64)(u64)self;
    }
    At<void*>((void*)m2, 0x0) = G_71017BDA60;
    u32 v4 = (u32)At<u8>((void*)m0, 0x40);
    At<u8>((void*)m2, 0x8) = (u8)v4;
    u64 v5 = At<u64>((void*)m0, 0x48);
    At<u64>((void*)m2, 0x10) = v5;
    At<u8>((void*)m0, 0x40) = 0x0;
    u32 v6 = At<u32>((void*)m0, 0x18);
    At<u32>((void*)m2, 0x18) = v6;
    u32 v7 = (u32)At<u8>((void*)m2, 0x1C);
    u32 t6 = (u32)(v7 & 0xF8u);
    At<u8>((void*)m2, 0x1C) = (u8)t6;
    u32 v8 = (u32)At<u8>((void*)m0, 0x3C);
    At<u64>((void*)m2, 0x20) = 0x0;
    u32 t7 = (u32)(0xD0u | (v8 << 3));
    At<u8>((void*)m2, 0x1C) = (u8)t7;
    u32 v9 = (u32)At<u8>((void*)m0, 0x50);
    At<u8>((void*)m2, 0x28) = (u8)v9;
    u64 v10 = At<u64>((void*)m0, 0x58);
    At<u64>((void*)m2, 0x30) = v10;
    At<u8>((void*)m0, 0x50) = 0x0;
    At<u64>((void*)m2, 0x40) = 0x0;
    At<u64>((void*)m2, 0x48) = 0x0;
    At<u64>((void*)m2, 0x50) = 0x0;
    At<u64>((void*)m2, 0x58) = 0x0;
    u64 v11 = At<u64>((void*)m2, 0x30);
    At<void*>((void*)m2, 0x0) = G_71017DD610;
    At<u64>((void*)m2, 0x60) = 0x0;
    At<u64>((void*)m2, 0x68) = m2;
    At<void*>((void*)m2, 0x70) = G_7100212400;
    At<u64>((void*)m2, 0x78) = 0x0;
    u64 v12 = At<u64>((void*)v11, 0x8);
    if (v12 == 0) {
        At<u8>((void*)m2, 0x80) = 0x0;  // warm 1
        At<u64>((void*)m2, 0x88) = 0x0;  // warm 1
    } else {
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x28);
        new ((u8*)m2 + 0x80) Result(((Result (*)(u64, void*))v14)(v12, (u8*)v11 + 0x8));
    }
    At<u64>((void*)m2, 0xA0) = 0x0;
    At<u64>((void*)m2, 0xA8) = 0x0;
    At<u32>((void*)m2, 0xB0) = 0xFFFFFFFF;
    At<u64>((void*)m2, 0xB4) = 0x0;
    At<u32>((void*)m2, 0xBB) = 0x0;
    At<u64>((void*)m2, 0x90) = 0x0;
    At<u64>((void*)m2, 0x98) = 0x0;
    return m2;
}

