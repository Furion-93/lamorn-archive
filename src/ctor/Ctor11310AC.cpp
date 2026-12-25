// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71007E64EC(f32, f32) __asm__("Fn_71007E64EC");
u64 Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
void Fn_MotionOwner269CF0_ResetMotion(void*) __asm__("_ZN17MotionOwner269CF011ResetMotionEv");
u64 Fn_Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");

struct Obj11310AC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Init11310AC(Obj11310AC* self, u64 a1, u8* a2);

// 0x71011310AC
void Init11310AC(Obj11310AC* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    f32 v0 = At<f32>(a2, 0x24);
    u64 m7;
    if (v0 <= 0.0f) {
        m7 = (u64)(u64)self;
    } else {
        f32 v1 = At<f32>(a2, 0xE8);
        u64 m6;
        if (v1 >= 0.0f) {
            m6 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk08;
            u32 v3 = (u32)At<u8>((void*)v2, 0x14);
            f32 m1;
            u64 m3;
            f32 m0;
            u64 m2;
            if (v3 == 0) {
                m1 = v1;
                m3 = v2;
                m0 = v0;
                m2 = (u64)(u64)self;
            } else {
                f32 v4 = At<f32>(a2, 0x84);
                At<u32>(frame, 0x8) = 0x0;
                At<f32>(frame, 0x4) = v4;
                f32 v5 = At<f32>(a2, 0x8C);
                At<f32>(frame, 0xC) = v5;
                Fn_MotionOwner269CF0_ResetMotion(a2);
                u64 r1 = Fn_DirtyVecHolder53E3D4_SetVec((u8*)a2 + 0x10, (frame + 0x4));
                f32 v6 = At<f32>(a2, 0xE8);
                f32 v7 = At<f32>(a2, 0x24);
                u64 v8 = self->mUnk08;
                m1 = v6;
                m3 = v8;
                m0 = v7;
                m2 = r1;
            }
            f32 t0 = -m1;
            u32 v9 = At<u32>((void*)m3, 0x8);
            f32 t1 = t0 / m0;
            u64 m5;
            if (v9 == 0x1u) {
                f32 v10 = At<f32>((void*)m3, 0x10);
                f32 t2 = t1 * v10;
                f32 t3 = m0 * t2;
                f32 t4 = t3 * 0.0f;
                At<f32>(frame, 0x4) = t4;
                At<f32>(frame, 0x8) = t3;
                At<f32>(frame, 0xC) = t4;
                u64 r2 = Fn_Mover7273B8_AddOffset((u8*)a2 + 0x10, (frame + 0x4));
                m5 = r2;
            } else {
                u64 m4;
                if (v9 != 0) {
                    m4 = m2;
                } else {
                    f32 v11 = At<f32>((void*)m3, 0xC);
                    f32 r3 = Fn_71007E64EC(v11, t1);
                    f32 v12 = At<f32>(a2, 0x24);
                    f32 t5 = r3 * v12;
                    f32 t6 = t5 * 0.0f;
                    At<f32>(frame, 0x4) = t6;
                    At<f32>(frame, 0x8) = t5;
                    At<f32>(frame, 0xC) = t6;
                    u64 r4 = Fn_Mover7273B8_AddOffset((u8*)a2 + 0x10, (frame + 0x4));
                    m4 = r4;
                }
                m5 = m4;
            }
            m6 = m5;
        }
        m7 = m6;
    }

}
