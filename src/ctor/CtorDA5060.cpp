// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct ObjDA5060 {
    u64 mUnk00;  // 0x00
};

u64 InitDA5060(ObjDA5060* self, u8* a1, u8* a2);

// 0x7100DA5060
u64 InitDA5060(ObjDA5060* self, u8* a1, u8* a2) {
    u32 v0 = (u32)At<u16>(a1, 0x4);
    u64 v1 = self->mUnk00;
    u32 t0 = (u32)(v0 - 0x54u);
    u64 m20;
    if (t0 > 0x1Du) {
        u64 v2 = At<u64>((void*)v1, 0x30);  // cold
        u64 r0 = ((u64 (*)(void*, u64))v2)(self, (u64)v0);  // cold
        u64 m1;  // cold
        if (r0 == 0) {  // cold
            m1 = r0;  // cold
        } else {
            u32 v3 = (u32)At<u8>(a1, 0x7);  // cold
            u64 t1 = (u64)(r0 + ((u64)v3 << 2));  // cold
            f32 v4 = At<f32>(a2, 0x0);  // cold
            At<f32>((void*)t1, 0x0) = v4;  // cold
            f32 v5 = At<f32>(a2, 0x4);  // cold
            At<f32>((void*)t1, 0x4) = v5;  // cold
            f32 v6 = At<f32>(a2, 0x8);  // cold
            At<f32>((void*)t1, 0x8) = v6;  // cold
            m1 = 0x1;  // cold
        }
        m20 = m1;  // cold
    } else {
        u64 v7 = At<u64>((void*)v1, 0x20);
        u64 r1 = ((u64 (*)(void*, u64))v7)(self, (u64)v0);
        u64 m13;
        if (r1 == 0) {
            m13 = r1;
        } else {
            u32 v8 = (u32)At<u8>(a1, 0x7);
            u64 t2 = (u64)((u64)v8 << 2);
            u64 v9 = At<u64>((void*)r1, 0x0);
            u32 t3 = (u32)((u32)t2 + 0xCu);
            u64 v10 = At<u64>((void*)v9, 0x28);
            u64 r2 = ((u64 (*)(u64))v10)(r1);
            u32 m7;
            if (t3 > (u32)r2) {
                m7 = 0x0;  // cold
            } else {
                u64 v11 = At<u64>((void*)r1, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x18);
                u64 r3 = ((u64 (*)(u64))v12)(r1);
                u64 t4 = (u64)(r3 + t2);
                Fn_CopyMemory(t4, a2, 0xC);
                m7 = 0x1;
            }
            m13 = (u64)m7;
        }
        m20 = m13;
    }
    return m20;
}
