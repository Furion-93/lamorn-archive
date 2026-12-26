// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE0C9D0 {
    u8 mPad00[0x18];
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
    At<u32>(frame, 0xC) = 0;
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = 0;
    bool r0 = ((bool (*)(u64, void*))VtableEntry(v0, 0x78))(v0, frame + 0xC);
    u32 m6;
    if (!r0) {
        m6 = 0;
    } else {
        u64 v3 = self->mUnk20;
        bool r1 = ((bool (*)(u64, void*))VtableEntry(v3, 0x78))(v3, frame + 0x8);
        u32 m4;
        if (!r1) {
            m4 = 0;
        } else {
            u64 v6 = self->mUnk28;
            bool r2 = ((bool (*)(u64, void*))VtableEntry(v6, 0x78))(v6, frame + 0x4);
            u32 m2;
            if (!r2) {
                m2 = 0;
            } else {
                u64 v9 = self->mUnk30;
                bool r3 = ((bool (*)(u64, void*))VtableEntry(v9, 0x78))(v9, frame);
                u32 m0;
                if (!r3) {
                    m0 = 0;
                } else {
                    f32 v12 = At<f32>(frame, 0xC);
                    f32 v13 = At<f32>(frame, 0x4);
                    f32 v14 = At<f32>(frame, 0x8);
                    f32 v15 = At<f32>(frame, 0);
                    f32 t0 = (v12 < 0.0f) ? 0.0f : v12;
                    f32 t1 = (v14 < 0.0f) ? 0.0f : v14;
                    At<f32>(a1, 0) = t0;
                    f32 t2 = (v13 < 0.0f) ? 0.0f : v13;
                    At<f32>(a1, 0x4) = t1;
                    At<f32>(a1, 0x8) = t2;
                    At<f32>(a1, 0xC) = (v15 < 0.0f) ? 0.0f : v15;
                    m0 = 1;
                }
                m2 = m0;
            }
            m4 = m2;
        }
        m6 = m4;
    }
    return m6;
}
