// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjF47E20 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 InitF47E20(ObjF47E20* self, u8* a1);

// 0x7100F47E20
u64 InitF47E20(ObjF47E20* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    f32 v2 = self->mUnk1C;
    f32 v3 = At<f32>(a1, -0x1C);
    At<u64>(frame, 0x18) = v0;
    At<u64>(frame, 0x20) = v1;
    u64 v4 = self->mUnk10;
    At<u64>(frame, 0x28) = v4;
    u32 v5 = self->mUnk18;
    At<u32>(frame, 0x30) = v5;
    u64 v6 = self->mUnk20;
    u64 v7 = self->mUnk28;
    At<u64>(frame, 0x0) = v6;
    At<u64>(frame, 0x8) = v7;
    u64 v8 = self->mUnk30;
    At<u64>(frame, 0x10) = v8;
    u64 m4;
    f32 m3;
    if (!(v2 < v3)) {
        f32 m0;
        f32 l0 = v3;
        u64 l1 = (u64)(u64)(u8*)self + 0x38;
        for (;;) {
            if (l1 >= (u64)(u64)a1) {
                m0 = l0;
                break;
            } else {
                f32 v9 = At<f32>((void*)l1, 0x1C);
                if (!(v2 < v9)) {
                    f32 nl0 = v9;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x38;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = v9;
                    break;
                }
            }
        }
        m4 = l1;
        m3 = m0;
    } else {
        f32 m2;
        f32 l2 = v3;
        u64 l3 = (u64)(u64)self;
        for (;;) {
            f32 v10 = At<f32>((void*)l3, 0x54);
            if (!(v2 < v10)) {
                f32 nl2 = v10;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x38;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m2 = v10;
                break;
            }
        }
        m4 = (u64)(u64)(u8*)l3 + 0x38;
        m3 = m2;
    }
    f32 m7;
    void* m8;
    if (m4 >= (u64)(u64)a1) {
        m7 = m3;
        m8 = a1;
    } else {
        f32 m6;
        f32 l4 = m3;
        u64 l5 = (u64)(u64)a1;
        for (;;) {
            f32 v11 = At<f32>((void*)l5, -0x1C);
            if (v2 < v11) {
                f32 nl4 = v11;
                u64 nl5 = (u64)(u64)(u8*)l5 - 0x38;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m6 = v11;
                break;
            }
        }
        m7 = m6;
        m8 = (u8*)l5 - 0x38;
    }
    f32 l6 = m7;
    u64 l7 = (u64)(u64)self;
    u64 l8 = m4;
    u64 l9 = (u64)(u64)m8;
    for (;;) {
    cont3:;
        if (l8 < l9) {
            Fn_memcpy((u64)(u64)(frame + 0x38), l8, 0x38);
            Fn_memcpy(l8, l9, 0x38);
            u64 r2 = Fn_memcpy(l9, (u64)(u64)(frame + 0x38), 0x38);
            f32 m10;
            u64 l10 = l8;
            for (;;) {
                f32 v12 = At<f32>((void*)l10, 0x54);
                if (!(v2 < v12)) {
                    l10 = (u64)(u64)(u8*)l10 + 0x38;
                    continue;
                } else {
                    m10 = v12;
                    break;
                }
            }
            f32 l11 = m10;
            u64 l12 = l9;
            for (;;) {
                f32 v13 = At<f32>((void*)l12, -0x1C);
                if (v2 < v13) {
                    f32 nl11 = v13;
                    u64 nl12 = (u64)(u64)(u8*)l12 - 0x38;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    f32 nl6 = v13;
                    u64 nl7 = r2;
                    u64 nl8 = (u64)(u64)(u8*)l10 + 0x38;
                    u64 nl9 = (u64)(u64)(u8*)l12 - 0x38;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    goto cont3;
                }
            }
        } else {
            break;
        }
    }
    if (!((u64)(u64)((u8*)l8 - 0x38) == (u64)(u64)self)) {
        Fn_memcpy((u64)(u64)self, (u64)(u64)(u8*)l8 - 0x38, 0x38);
    }
    u32 v14 = At<u32>(frame, 0x30);
    u64 v15 = At<u64>(frame, 0x28);
    u64 v16 = At<u64>(frame, 0x18);
    u64 v17 = At<u64>(frame, 0x20);
    At<f32>((void*)l8, -0x1C) = v2;
    At<u64>((void*)l8, -0x30) = v17;
    At<u64>((void*)l8, -0x28) = v15;
    At<u64>((void*)l8, -0x38) = v16;
    At<u32>((void*)l8, -0x20) = v14;
    u64 v18 = At<u64>(frame, 0x10);
    u64 v19 = At<u64>(frame, 0x0);
    u64 v20 = At<u64>(frame, 0x8);
    At<u64>((void*)l8, -0x18) = v19;
    At<u64>((void*)l8, -0x10) = v20;
    At<u64>((void*)l8, -0x8) = v18;
    return l8;
}
