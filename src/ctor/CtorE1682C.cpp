// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_710001B410(u64, f32, f32, f32, f32) __asm__("Fn_710001B410");
void InitE1C0E0(u64, void*, void*) __asm__("_Z10InitE1C0E0P9ObjE1C0E0PhS1_");

struct ObjE1682C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitE1682C(ObjE1682C* self, u8* a1);

// 0x7100E1682C
u32 InitE1682C(ObjE1682C* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x20) = FloatBits(1.0f);
    bool r0 = ((bool (*)(u64, void*))VtableEntry(v0, 0x80))(v0, frame + 0x24);
    u32 m25;
    if (!r0) {
        m25 = 0;
    } else {
        u64 v3 = self->mUnk28;
        bool r1 = ((bool (*)(u64, void*))VtableEntry(v3, 0x80))(v3, frame + 0x14);
        u32 m18;
        if (!r1) {
            m18 = 0;
        } else {
            u64 v6 = self->mUnk30;
            u32 m11;
            if (v6 == 0) {
                u64 v7 = self->mUnk20;
                bool r2 = ((bool (*)(u64, void*))VtableEntry(v7, 0x78))(v7, frame + 0x20);
                u32 m4;
                if (!r2) {
                    m4 = 0;
                } else {
                    f32 v10 = At<f32>(frame, 0x20);
                    f32 v11 = At<f32>(frame, 0x24);
                    f32 v12 = At<f32>(frame, 0x28);
                    f32 v13 = At<f32>(frame, 0x2C);
                    Floats3f r3 = Fn_710001B410(0x100, v11 * v10, v10 * v12, v10 * v13, G_71013BEEAC);
                    f32 v15 = At<f32>(frame, 0x14);
                    f32 v16 = At<f32>(frame, 0x18);
                    f32 v17 = At<f32>(frame, 0x1C);
                    At<f32>(a1, 0) = r3.f0 * v15;
                    At<f32>(a1, 0x4) = r3.f1 * v16;
                    At<f32>(a1, 0x8) = r3.f2 * v17;
                    m4 = 1;
                }
                m11 = m4;
            } else {
                InitE1C0E0(v6, frame + 0x24, frame + 0x8);
                f32 v18 = At<f32>(frame, 0x8);
                f32 v19 = At<f32>(frame, 0xC);
                f32 v20 = At<f32>(frame, 0x10);
                f32 v21 = At<f32>(frame, 0x14);
                f32 v22 = At<f32>(frame, 0x18);
                f32 v23 = At<f32>(frame, 0x1C);
                At<f32>(a1, 0) = v18 * v21;
                At<f32>(a1, 0x4) = v19 * v22;
                At<f32>(a1, 0x8) = v20 * v23;
                m11 = 1;
            }
            m18 = m11;
        }
        m25 = m18;
    }
    return m25;
}
