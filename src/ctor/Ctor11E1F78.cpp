// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11E1F78 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

u64 Init11E1F78(Obj11E1F78* self, u64 a1, u8* a2);

// 0x71011E1F78
u64 Init11E1F78(Obj11E1F78* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 t0 = (u64)(((u32)r0 == 0x3F069BE4u) ? (u64)(u64)a2 : 0x0ull);
    u32 v2 = (u32)At<u8>((void*)t0, 0x1C);
    u32 t1 = (u32)(v2 & 0xF8u);
    u64 m8;
    if (t1 != 0xD8u) {
        m8 = r0;
    } else {
        u64 v3 = self->mUnk08;
        u64 v4 = self->mUnk10;
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0xC0);
        u64 r1 = ((u64 (*)(u64, u64, u64))v6)(v4, a1, t0);
        if ((((u32)r1 >> 0) & 1) != 0) {
            u32 v7 = At<u32>((void*)v4, 0x18);  // cold
            u64 t2 = (u64)(((u64)v7 >> 5) & 0xFFF);  // cold
            u64 t3 = (u64)&((f32*)(v3))[t2];  // cold
            u32 v8 = At<u32>((void*)t3, 0x0);  // cold
            u32 t4 = (u32)(v8 >> (v7 & 31));  // cold
            if (!(((t4 >> 0) & 1) != 0)) {  // cold
                u64 v9 = (u64)(s32)self->mUnk18;  // cold
                if (!((s32)(u32)v9 > (s32)0x7Fu)) {  // cold
                    u64 t5 = (u64)((u64)((u64)self + 0x18) + (v9 << 2));  // cold
                    u32 v10 = At<u32>((void*)t0, 0x18);  // cold
                    At<u32>((void*)t5, 0x4) = v10;  // cold
                    u32 v11 = self->mUnk18;  // cold
                    u32 t6 = (u32)(v11 + 0x1u);  // cold
                    self->mUnk18 = t6;  // cold
                }
            }
        }
        m8 = r1;
    }
    return m8;
}
