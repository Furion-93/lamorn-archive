// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_7100DA5130(void*, void*, u64) __asm__("Fn_7100DA5130");

struct Obj189C90 {
    u8 mData[1];
};

u32 Get189C90(Obj189C90* self, u8* a1, u8* a2);

// 0x7100189C90
u32 Get189C90(Obj189C90* self, u8* a1, u8* a2) {
    u32 v0 = (u32)At<u16>(a1, 0x4);
    u64 v1 = At<u64>(a2, 0x0);
    u32 t0 = (u32)(v0 - 0x54u);
    if (t0 > 0x1Du) {
        u64 v2 = At<u64>((void*)v1, 0x48);  // cold
        u64 r0 = (u64)((void* (*)(void*, u64))v2)(a2, (u64)v0);  // cold
        if (r0 == 0) {  // cold
            return 0x0;
        } else {  // cold
            u32 v3 = (u32)At<u8>(a1, 0x7);
            u64 t1 = (u64)&((f32*)(r0))[(u64)v3];
            u32 v4 = At<u32>((void*)t1, 0x0);
            return Fn_7100DA5130(self, a1, (u64)v4);
        }
    } else {
        u64 v5 = At<u64>((void*)v1, 0x20);  // warm 1
        u64 r2 = (u64)((void* (*)(void*, u64))v5)(a2, (u64)v0);  // warm 1
        if (r2 == 0) {  // warm 1
            return 0x0;  // warm 1
        } else {  // warm 1
            u64 v6 = At<u64>((void*)r2, 0x0);  // warm 1
            u32 v7 = (u32)At<u8>(a1, 0x7);  // warm 1
            u64 v8 = At<u64>((void*)v6, 0x20);  // warm 1
            u64 r3 = (u64)((void* (*)(u64))v8)(r2);  // warm 1
            if (r3 == 0) {  // warm 1
                return 0x0;  // warm 1
            } else {  // warm 1
                u64 t2 = (u64)(r3 + ((u64)v7 << 2));  // warm 1
                u32 v9 = At<u32>((void*)t2, 0x0);  // warm 1
                return Fn_7100DA5130(self, a1, (u64)v9);  // warm 1
            }
        }
    }
}
