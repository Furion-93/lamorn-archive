// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1DBD4C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2C];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x317];
    u32 mUnk34C;  // 0x34C
    u8 mPad350[0x94];
    u8 mUnk3E4;  // 0x3E4
    u8 mUnk3E5;  // 0x3E5
};

u64 Init1DBD4C(Obj1DBD4C* self, u8* a1, u8* a2);

// 0x71001DBD4C
u64 Init1DBD4C(Obj1DBD4C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    u32 v1 = At<u32>(a1, 0x4D8);
    u64 v2 = At<u64>((void*)v0, 0xD0);
    ((void (*)(void*, void*, u64))v2)(self, (u8*)a1 + 0x8, (u64)v1);
    u64 v3 = At<u64>(a2, 0x400);
    if (!(v3 == 0)) {
        u32 v4 = (u32)self->mUnk3E4;
        if (!(v4 > 0x1Fu)) {
            u32 v5 = At<u32>((void*)v3, 0x0);
            u32 t0 = (u32)(v5 >> (v4 & 31));
            if (!(((t0 >> 0) & 1) == 0)) {
                u64 t1 = (u64)(v3 + (u64)(u64)(u32)v4 * (u64)(u64)(u32)0xE0u);
                u64 t2 = (u64)(t1 + 0x8ull);
                u32 v6 = At<u32>(a1, 0x8);
                if (!((u32)(v6 + 0x2u) != 0)) {
                    u32 v7 = At<u32>((void*)t2, 0x1C);
                    At<u32>(a1, 0x8) = v7;
                }
                u64 v8 = At<u64>((void*)t2, 0x8);
                u64 v9 = At<u64>((void*)t2, 0x10);
                u64 v10 = At<u64>(a1, 0x10);
                u64 v11 = At<u64>(a1, 0x18);
                u64 t3 = (u64)(v10 | v8);
                u64 t4 = (u64)(v11 | v9);
                u32 v12 = (u32)At<u16>(a1, 0x24);
                At<u64>(a1, 0x10) = t3;
                At<u64>(a1, 0x18) = t4;
                u32 v14 = At<u32>((void*)t2, 0x18);
                u32 v13 = At<u32>(a1, 0x20);
                u64 t5 = (u64)((u64)((u64)a1 + 0x8) + ((u64)v12 << 4));
                u32 t6 = (u32)(v13 | v14);
                At<u32>(a1, 0x20) = t6;
                u64 v15 = At<u64>((void*)t2, 0x8);
                u64 v16 = At<u64>((void*)t2, 0x10);
                At<u64>((void*)t5, 0x20) = v15;
                At<u64>((void*)t5, 0x28) = v16;
                u64 t7 = (u64)((u64)((u64)a1 + 0x8) + ((u64)v12 << 3));
                At<u64>((void*)t7, 0x160) = t2;
                u32 t8 = (u32)(v12 + 0x1u);
                At<u16>(a1, 0x24) = (u16)t8;
            }
        }
    }
    u64 v17 = At<u64>(a2, 0x408);
    u64 m29;
    if (v17 == 0) {
        m29 = v17;
    } else {
        u32 v18 = (u32)self->mUnk3E5;
        u64 m23;
        if (((v18 >> 0) & 1) != 0) {
            At<u64>(frame, 0x0) = 0x0;  // cold
            At<u64>(frame, 0x8) = 0x0;  // cold
            u32 v19 = (u32)self->mUnk34;  // cold
            u64 v20 = At<u64>((void*)v17, 0x0);  // cold
            u64 v21 = At<u64>((void*)v20, 0x30);  // cold
            u64 r1 = ((u64 (*)(u64, void*, void*, u64, u64, void*))v21)(v17, (u8*)a1 + 0x8, a2, (u64)v19, 0x1, (frame + 0x0));  // cold
            m23 = r1;  // cold
        } else {
            u32 v22 = self->mUnk34C;
            u64 m17;
            if (v22 >= 0x400u) {
                u64 m11;  // cold
                if (((v18 >> 1) & 1) == 0) {  // cold
                    m11 = v17;  // cold
                } else {
                    At<u64>(frame, 0x0) = 0x0;  // cold
                    At<u64>(frame, 0x8) = 0x0;  // cold
                    u32 v23 = (u32)self->mUnk34;  // cold
                    u64 v24 = At<u64>((void*)v17, 0x0);  // cold
                    u64 v25 = At<u64>((void*)v24, 0x30);  // cold
                    u64 r2 = ((u64 (*)(u64, void*, void*, u64, u64, void*))v25)(v17, (u8*)a1 + 0x8, a2, (u64)v23, 0x4, (frame + 0x0));  // cold
                    m11 = r2;  // cold
                }
                m17 = m11;  // cold
            } else {
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = 0x0;
                u32 v26 = (u32)self->mUnk34;
                u64 v27 = At<u64>((void*)v17, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x30);
                u64 r3 = ((u64 (*)(u64, void*, void*, u64, u64, void*))v28)(v17, (u8*)a1 + 0x8, a2, (u64)v26, 0x2, (frame + 0x0));
                m17 = r3;
            }
            m23 = m17;
        }
        m29 = m23;
    }
    return m29;
}
