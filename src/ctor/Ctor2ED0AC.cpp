// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710025F384(void*, void*) __asm__("Fn_710025F384");
u64 Fn_ReserveCallbacks2ED508(void*, u64) __asm__("_Z22ReserveCallbacks2ED508P13CallbackArraym");

struct Obj2ED0AC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x24];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 Init2ED0AC(Obj2ED0AC* self, u8* a1);

// 0x71002ED0AC
u64 Init2ED0AC(Obj2ED0AC* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 r0 = Fn_710025F384(self, (u8*)v0 + 0x1);
    u32 v1 = (u32)self->mUnk04;
    u64 m3;
    if (v1 != 0) {
        u32 v2 = self->mUnk30;
        u32 v3 = self->mUnk34;
        u32 m2;
        u64 m0;
        if ((s32)v2 >= (s32)v3) {
            u32 t0 = (u32)(v3 << 1);
            u32 t1 = (u32)((v3 == 0x0u) ? 0x4u : t0);
            u64 t2 = (u64)(s32)t1;
            u64 r1 = Fn_ReserveCallbacks2ED508((u8*)self + 0x30, t2);
            u32 v4 = self->mUnk30;
            m2 = v4;
            m0 = r1;
        } else {
            m2 = v2;
            m0 = r0;
        }
        u64 v5 = self->mUnk38;
        u32 t3 = (u32)(m2 + 0x1u);
        u64 t4 = (u64)(s32)m2;
        self->mUnk30 = t3;
        u64 t5 = (u64)(v5 + (t4 << 5));
        At<u64>((void*)t5, 0x10) = 0x0;
        At<u64>((void*)t5, 0x18) = 0x0;
        At<u64>((void*)t5, 0x0) = 0x0;
        At<u64>((void*)t5, 0x8) = 0x0;
        u64 v6 = At<u64>(a1, 0x0);
        At<u64>((void*)t5, 0x0) = v6;
        u64 v7 = At<u64>(a1, 0x8);
        u64 v8 = At<u64>(a1, 0x10);
        At<u64>((void*)t5, 0x8) = v7;
        At<u64>((void*)t5, 0x10) = v8;
        u64 v9 = At<u64>(a1, 0x18);
        At<u64>((void*)t5, 0x18) = v9;
        if (v9 != 0) {
            At<u64>((void*)t5, 0x0) = t5;
        }
        u64 v10 = self->mUnk38;
        self->mUnk40 = v10;
        m3 = m0;
    } else {
        u64 v11 = (u64)(s32)self->mUnk08;
        u64 t6 = (u64)((u64)(u64)((u8*)self + 0x8) + (v11 << 5));
        At<u64>((void*)t6, 0x8) = 0x0;
        At<u64>((void*)t6, 0x10) = 0x0;
        At<u64>((void*)t6, 0x18) = 0x0;
        At<u64>((void*)t6, 0x20) = 0x0;
        u64 v12 = At<u64>(a1, 0x0);
        At<u64>((void*)t6, 0x8) = v12;
        u64 v13 = At<u64>(a1, 0x8);
        u64 v14 = At<u64>(a1, 0x10);
        At<u64>((void*)t6, 0x10) = v13;
        At<u64>((void*)t6, 0x18) = v14;
        u64 v15 = At<u64>(a1, 0x18);
        At<u64>((void*)t6, 0x20) = v15;
        if (v15 != 0) {
            At<void*>((void*)t6, 0x8) = (u8*)t6 + 0x8;
        }
        u32 v16 = self->mUnk08;
        u32 t7 = (u32)(v16 + 0x1u);
        self->mUnk08 = t7;
        m3 = r0;
    }
    u32 v17 = self->mUnk00;
    u32 t8 = (u32)(v17 + 0x1u);
    self->mUnk00 = t8;
    return m3;
}
