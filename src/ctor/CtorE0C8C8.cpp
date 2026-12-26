// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE0C8C8 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitE0C8C8(ObjE0C8C8* self, u64 a1, u64 a2, u8* a3);

// 0x7100E0C8C8
u32 InitE0C8C8(ObjE0C8C8* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0xC) = 0;
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = 0;
    u64 r0 = ((u64 (*)(u64, u64, u64, void*))VtableEntry(v0, 0x28))(v0, a1, a2, frame + 0xC);
    u32 m20;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m20 = 0;  // cold
    } else {
        u64 v3 = self->mUnk20;
        u64 v5 = At<u64>(At<u64>(v3, 0), 0x28);
        u64 r1 = ((u64 (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, frame + 0x8);
        u32 m14;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m14 = 0;  // cold
        } else {
            u64 v6 = self->mUnk28;
            u64 v8 = At<u64>(At<u64>(v6, 0), 0x28);
            u64 r2 = ((u64 (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, frame + 0x4);
            u32 m8;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m8 = 0;  // cold
            } else {
                u64 v9 = self->mUnk30;
                u64 v11 = At<u64>(At<u64>(v9, 0), 0x28);
                u64 r3 = ((u64 (*)(u64, u64, u64, void*))v11)(v9, a1, (u64)(u32)a2, frame);
                u32 m3;
                if ((((u32)r3 >> 0) & 1) == 0) {
                    m3 = 0;  // cold
                } else {
                    f32 v12 = At<f32>(frame, 0xC);
                    f32 v13 = At<f32>(frame, 0x4);
                    f32 v14 = At<f32>(frame, 0x8);
                    f32 v15 = At<f32>(frame, 0);
                    f32 t0 = (v12 < 0.0f) ? 0.0f : v12;
                    f32 t1 = (v14 < 0.0f) ? 0.0f : v14;
                    At<f32>(a3, 0) = t0;
                    f32 t2 = (v13 < 0.0f) ? 0.0f : v13;
                    At<f32>(a3, 0x4) = t1;
                    At<f32>(a3, 0x8) = t2;
                    At<f32>(a3, 0xC) = (v15 < 0.0f) ? 0.0f : v15;
                    m3 = 1;
                }
                m8 = m3;
            }
            m14 = m8;
        }
        m20 = m14;
    }
    return m20;
}
