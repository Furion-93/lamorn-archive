// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE0C9D0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitE0C9D0(ObjE0C9D0* self, u8* a1);

// 0x7100E0C9D0
u32 InitE0C9D0(ObjE0C9D0* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x78);
    bool r0 = ((bool (*)(u64, void*))v2)(v0, (frame + 0xC));
    u32 m6;
    if (!r0) {
        m6 = 0x0;
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x78);
        bool r1 = ((bool (*)(u64, void*))v5)(v3, (frame + 0x8));
        u32 m4;
        if (!r1) {
            m4 = 0x0;
        } else {
            u64 v6 = self->mUnk28;
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x78);
            bool r2 = ((bool (*)(u64, void*))v8)(v6, (frame + 0x4));
            u32 m2;
            if (!r2) {
                m2 = 0x0;
            } else {
                u64 v9 = self->mUnk30;
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x78);
                bool r3 = ((bool (*)(u64, void*))v11)(v9, (frame + 0x0));
                u32 m0;
                if (!r3) {
                    m0 = 0x0;
                } else {
                    f32 v12 = At<f32>(frame, 0xC);
                    f32 v13 = At<f32>(frame, 0x4);
                    f32 v14 = At<f32>(frame, 0x8);
                    f32 v15 = At<f32>(frame, 0x0);
                    f32 t0 = (v12 < 0.0f) ? 0.0f : v12;
                    f32 t1 = (v14 < 0.0f) ? 0.0f : v14;
                    At<f32>(a1, 0x0) = t0;
                    f32 t2 = (v13 < 0.0f) ? 0.0f : v13;
                    At<f32>(a1, 0x4) = t1;
                    f32 t3 = (v15 < 0.0f) ? 0.0f : v15;
                    At<f32>(a1, 0x8) = t2;
                    At<f32>(a1, 0xC) = t3;
                    m0 = 0x1;
                }
                m2 = m0;
            }
            m4 = m2;
        }
        m6 = m4;
    }
    return m6;
}
