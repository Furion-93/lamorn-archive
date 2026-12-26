// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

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
    At<u64>(frame, 0x28) = self->mUnk10;
    At<u32>(frame, 0x30) = self->mUnk18;
    u64 v6 = self->mUnk20;
    u64 v7 = self->mUnk28;
    At<u64>(frame, 0) = v6;
    At<u64>(frame, 0x8) = v7;
    At<u64>(frame, 0x10) = self->mUnk30;
    u64 m4;
    f32 m3;
    if (!(v2 < v3)) {
        f32 m0;
        f32 l0 = v3;
        u64 l1 = (u64)(u8*)self + 0x38;
        for (;;) {
            if (l1 >= (u64)a1) {
                m0 = l0;
                break;
            }
            f32 v9 = At<f32>((void*)l1, 0x1C);
            if (!(v2 < v9)) {
                l0 = v9;
                l1 = (u64)(u8*)l1 + 0x38;
                continue;
            }
            m0 = v9;
            break;
        }
        m4 = l1;
        m3 = m0;
    } else {
        f32 m2;
        f32 l2 = v3;
        u64 l3 = (u64)self;
        for (;;) {
            f32 v10 = At<f32>((void*)l3, 0x54);
            if (!(v2 < v10)) {
                l2 = v10;
                l3 = (u64)(u8*)l3 + 0x38;
                continue;
            }
            m2 = v10;
            break;
        }
        m4 = (u64)(u8*)l3 + 0x38;
        m3 = m2;
    }
    f32 m7;
    void* m8;
    if (m4 >= (u64)a1) {
        m7 = m3;
        m8 = a1;
    } else {
        f32 m6;
        f32 l4 = m3;
        u64 l5 = (u64)a1;
        for (;;) {
            f32 v11 = At<f32>((void*)l5, -0x1C);
            if (v2 < v11) {
                l4 = v11;
                l5 = (u64)(u8*)l5 - 0x38;
                continue;
            }
            m6 = v11;
            break;
        }
        m7 = m6;
        m8 = (u8*)l5 - 0x38;
    }
    f32 l6 = m7;
    u64 l7 = (u64)self;
    u64 l8 = m4;
    u64 l9 = (u64)m8;
    for (;;) {
    cont3:;
        if (l8 < l9) {
            RawMemcpy((u64)(frame + 0x38), l8, 0x38);
            RawMemcpy(l8, l9, 0x38);
            u64 r2 = RawMemcpy(l9, (u64)(frame + 0x38), 0x38);
            f32 m10;
            u64 l10 = l8;
            for (;;) {
                f32 v12 = At<f32>((void*)l10, 0x54);
                if (!(v2 < v12)) {
                    l10 = (u64)(u8*)l10 + 0x38;
                    continue;
                }
                m10 = v12;
                break;
            }
            f32 l11 = m10;
            u64 l12 = l9;
            for (;;) {
                f32 v13 = At<f32>((void*)l12, -0x1C);
                if (v2 < v13) {
                    l11 = v13;
                    l12 = (u64)(u8*)l12 - 0x38;
                    continue;
                }
                l6 = v13;
                l7 = r2;
                l8 = (u64)(u8*)l10 + 0x38;
                l9 = (u64)(u8*)l12 - 0x38;
                goto cont3;
            }
        } else {
            break;
        }
    }
    if (!((u64)((u8*)l8 - 0x38) == (u64)self)) {
        RawMemcpy((u64)self, (u64)(u8*)l8 - 0x38, 0x38);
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
    u64 v19 = At<u64>(frame, 0);
    u64 v20 = At<u64>(frame, 0x8);
    At<u64>((void*)l8, -0x18) = v19;
    At<u64>((void*)l8, -0x10) = v20;
    At<u64>((void*)l8, -8) = v18;
    return l8;
}
