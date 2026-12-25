// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj43330 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init43330(Obj43330* self, u8* a1);

// 0x7100043330
u64 Init43330(Obj43330* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (v1 << 3));
    u64 v2 = At<u64>(a1, 0x0);
    u64 m29;
    if ((u8*)v2 == (u8*)t0) {
        m29 = t0;
    } else {
        if (!((u8*)((u8*)v2 + 0x8) == (u8*)t0)) {
            u64 v3 = At<u64>((void*)t0, -0x8);
            At<u64>((void*)t0, -0x8) = 0x0;
            u64 v4 = At<u64>((void*)v2, 0x0);
            if ((u8*)v4 != (u8*)v3) {
                At<u64>((void*)v2, 0x0) = v3;
                if (!(v4 == 0)) {
                    u64 v5 = At<u64>((void*)v4, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x8);
                    ((void (*)(u64))v6)(v4);
                }
            }
        }
        u64 v7 = self->mUnk08;
        u64 v8 = (u64)(s32)self->mUnk00;
        u64 t1 = (u64)(v7 + (v8 << 3));
        u64 v9 = At<u64>((void*)t1, -0x8);
        u64 m24;
        if (v9 != 0) {
            At<u64>((void*)t1, -0x8) = 0x0;
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64))v11)(v9);
            u32 v12 = self->mUnk00;
            m24 = (u64)v12;
        } else {
            m24 = v8;
        }
        u32 t2 = (u32)((u32)m24 - 0x1u);
        self->mUnk00 = t2;
        u64 v13 = At<u64>(a1, 0x0);
        m29 = v13;
    }
    return m29;
}
