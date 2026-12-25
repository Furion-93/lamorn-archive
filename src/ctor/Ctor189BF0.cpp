// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_ObjDA51F0_Set(void*, void*, u64) __asm__("_ZN9ObjDA51F03SetEPK13PropKeyDA51F0PK13Value16DA51F0");

struct Obj189BF0 {
    u8 mData[1];
};

u32 Get189BF0(Obj189BF0* self, u8* a1, u8* a2);

// 0x7100189BF0
u32 Get189BF0(Obj189BF0* self, u8* a1, u8* a2) {
    u32 v0 = (u32)At<u16>(a1, 0x4);
    u64 v1 = At<u64>(a2, 0x0);
    u32 t0 = (u32)(v0 - 0x54u);
    if (t0 > 0x1Du) {
        u64 v2 = At<u64>((void*)v1, 0x48);
        u64 r0 = ((u64 (*)(void*, u64))v2)(a2, (u64)v0);
        if (r0 == 0) {
            return 0x0;  // cold
        } else {
            return Fn_ObjDA51F0_Set(self, a1, r0);
        }
    } else {
        u64 v3 = At<u64>((void*)v1, 0x20);
        u64 r2 = ((u64 (*)(void*, u64))v3)(a2, (u64)v0);
        if (r2 == 0) {
            return 0x0;  // cold
        } else {
            u64 v4 = At<u64>((void*)r2, 0x0);
            u32 v5 = (u32)At<u8>(a1, 0x7);
            u64 v6 = At<u64>((void*)v4, 0x20);
            u64 r3 = ((u64 (*)(u64))v6)(r2);
            if (r3 == 0) {
                return 0x0;  // cold
            } else {
                u64 t1 = (u64)(r3 + ((u64)v5 << 2));
                return Fn_ObjDA51F0_Set(self, a1, t1);
            }
        }
    }
}
