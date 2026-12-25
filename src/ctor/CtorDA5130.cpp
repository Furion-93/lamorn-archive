// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct ObjDA5130 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100DA5130(ObjDA5130* self, u8* a1, u32 a2) __asm__("Fn_7100DA5130");

// 0x7100DA5130
u32 Fn_7100DA5130(ObjDA5130* self, u8* a1, u32 a2) {
    alignas(4) u8 loc1C[0x4];
    u32 v0 = (u32)At<u16>(a1, 0x4);
    At<u32>(loc1C, 0x0) = (u32)a2;
    u64 v1 = self->mUnk00;
    u32 t0 = (u32)(v0 - 0x54u);
    u64 m21;
    if (t0 <= 0x1Du) {
        u64 v2 = At<u64>((void*)v1, 0x20);  // cold
        u64 r0 = ((u64 (*)(void*, u64))v2)(self, (u64)v0);  // cold
        u64 m10;  // cold
        if (r0 == 0) {  // cold
            m10 = r0;
        } else {  // cold
            u32 v3 = (u32)At<u8>(a1, 0x7);
            u64 t1 = (u64)((u64)v3 << 2);
            u64 v4 = At<u64>((void*)r0, 0x0);
            u32 t2 = (u32)((u32)t1 + 0x4u);
            u64 v5 = At<u64>((void*)v4, 0x28);
            u64 r1 = ((u64 (*)(u64))v5)(r0);
            u32 m4;
            if (t2 > (u32)r1) {
                m4 = 0x0;
            } else {
                u64 v6 = At<u64>((void*)r0, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x18);
                u64 r2 = ((u64 (*)(u64))v7)(r0);
                u64 t3 = (u64)(r2 + t1);
                Fn_CopyMemory(t3, (loc1C + 0x0), 0x4);
                m4 = 0x1;
            }
            m10 = (u64)m4;
        }
        m21 = m10;  // cold
    } else {
        u64 v8 = At<u64>((void*)v1, 0x48);
        u64 r4 = ((u64 (*)(void*, u64))v8)(self, (u64)v0);
        u64 m15;
        if (r4 == 0) {
            m15 = r4;
        } else {
            u32 v9 = (u32)At<u8>(a1, 0x7);
            u64 t4 = (u64)((u8*)r4) + ((u64)v9 << 2);
            At<u32>((void*)t4, 0x0) = (u32)a2;
            m15 = 0x1;
        }
        m21 = m15;
    }
    return m21;
}
