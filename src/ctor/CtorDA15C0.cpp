// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDA15C0 {
    u8 mPad0[0x180];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x4];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x18];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x4];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
};

u64 Fn_7100DA15C0(ObjDA15C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100DA15C0");

// 0x7100DA15C0
u64 Fn_7100DA15C0(ObjDA15C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk1B8;
    if (!(v0 == 0)) {
        u64 v1 = (u64)(s32)self->mUnk1A8;
        if ((u32)v1 != 0) {
            u64 v2 = self->mUnk1B0;
            u64 t0 = (u64)(v1 << 3);
            u64 l0 = v2;
            u64 l1 = t0;
            bool again;
#pragma nounroll
            do {  // warm
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;  // warm
                u64 v3 = At<u64>((void*)l0, 0x0);  // warm
                if (!(v3 == 0)) {  // warm
                    u64 v4 = self->mUnk1B8;  // warm
                    u64 v5 = At<u64>((void*)v4, 0x8);  // warm
                    At<u64>((void*)v3, 0x28) = v5;  // warm
                    At<u64>((void*)v3, 0x30) = 0x0;  // warm
                    if (!(v5 == 0)) {  // warm
                        At<u64>((void*)v5, 0x30) = v3;  // warm
                    }
                    u64 v6 = At<u64>((void*)v4, 0x10);  // warm
                    At<void*>((void*)v4, 0x10) = (u8*)v6 + 0x1;  // warm
                    u64 v7 = At<u64>((void*)v4, 0x0);  // warm
                    if (v7 == 0) {  // warm
                        At<u64>((void*)v4, 0x0) = v3;  // warm
                    }
                    u64 v8 = At<u64>((void*)v4, 0x8);  // warm
                    if (!(v8 != v5)) {  // warm
                        At<u64>((void*)v4, 0x8) = v3;  // warm
                    }
                }
                u64 t1 = (u64)(l1 - 0x8ull);  // warm
                again = !(l1 == 0x8ull);  // warm
                u64 nl1 = t1;  // warm
                l0 = nl0;  // warm
                l1 = nl1;  // warm
            } while (again);  // warm
        }
        u64 v9 = self->mUnk1C0;
        if (v9 != 0) {
            u64 v10 = self->mUnk1B8;
            u64 v11 = At<u64>((void*)v10, 0x20);
            At<u64>((void*)v9, 0x30) = v11;
            At<u64>((void*)v9, 0x38) = 0x0;
            if (!(v11 == 0)) {
                At<u64>((void*)v11, 0x38) = v9;
            }
            u64 v12 = At<u64>((void*)v10, 0x28);
            At<void*>((void*)v10, 0x28) = (u8*)v12 + 0x1;
            u64 v13 = At<u64>((void*)v10, 0x18);
            if (v13 == 0) {
                At<u64>((void*)v10, 0x18) = v9;
            }
            u64 v14 = At<u64>((void*)v10, 0x20);
            if (!(v14 != v11)) {
                At<u64>((void*)v10, 0x20) = v9;
            }
        }
    }
    u64 v15 = (u64)(s32)self->mUnk180;
    u64 m11;
    if ((u32)v15 == 0) {
        m11 = (u64)(u64)self;
    } else {
        u64 v16 = self->mUnk188;
        u64 t2 = (u64)(v15 << 6);
        u64 m8;
        f32 l2 = f0;
        f32 l3 = f1;
        f32 l4 = f2;
        f32 l5 = f3;
        f32 l6 = f4;
        f32 l7 = f5;
        f32 l8 = f6;
        f32 l9 = f7;
        u64 l10 = (u64)(u64)self;
        u64 l11 = a1;
        u64 l12 = t2;
        u64 l13 = a2;
        u64 l14 = (u64)(u64)(u8*)v16 + 0x30;
        u64 l15 = a3;
        u64 l16 = a4;
        u64 l17 = a5;
        u64 l18 = a6;
        u64 l19 = a7;
        for (;;) {
            u64 nl14 = (u64)(u64)(u8*)l14 + 0x40;
            u64 v17 = At<u64>((void*)l14, 0x0);
            u64 m6;
            u64 m7;
            if (v17 == 0) {
                m6 = v17;
                m7 = l11;
            } else {
                At<u64>((void*)l14, 0x0) = 0x0;
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x0);
                Pair2 p0 = ((Pair2 (*)(u64))v19)(v17);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                m6 = r0;
                m7 = y0;
            }
            u64 t3 = (u64)(l12 - 0x40ull);
            if (l12 == 0x40ull) {
                m8 = m6;
                break;
            } else {
                u64 nl10 = m6;
                u64 nl11 = m7;
                u64 nl12 = t3;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l14 = nl14;
                continue;
            }
        }
        m11 = m8;
    }
    return m11;
}
