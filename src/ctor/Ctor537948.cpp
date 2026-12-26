// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710058AEC0(u64, void*) __asm__("Fn_710058AEC0");
u64 ReadU32x4(void*, u64) __asm__("_Z9ReadU32x4PjR12CInputStream");
void ReadVector3(void*, u64) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
u64 ReservePodElems537A70(void*, u64) __asm__("_Z21ReservePodElems537A70P12PodElemArrayILm40EEm");

struct Obj537948 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100537948(Obj537948* self, u64 a1) __asm__("Fn_7100537948");

// 0x7100537948
u64 Fn_7100537948(Obj537948* self, u64 a1) {
    alignas(16) u8 frame[0x90];
    u32 r0 = Fn_710058AEC0(a1, frame);
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = v0 + (u64)(s32)r0;
    u64 r1 = ReservePodElems537A70(self, t0);
    u64 m18;
    if ((s32)r0 < (s32)1) {
        m18 = r1;
    } else {
        u64 m13;
        u64 l0 = (u64)r0;
        for (;;) {
            ReadVector3(frame, a1);
            f32 v1 = At<f32>(frame, 0);
            f32 v2 = At<f32>(frame, 0x4);
            f32 v3 = At<f32>(frame, 0x8);
            At<f32>(frame, 0x68) = v2;
            At<f32>(frame, 0x6C) = v1;
            ReadVector3(frame, a1);
            f32 v4 = At<f32>(frame, 0);
            f32 v5 = At<f32>(frame, 0x4);
            f32 v6 = At<f32>(frame, 0x8);
            u64 r4 = ReadU32x4(frame, a1);
            f32 v7 = At<f32>(frame, 0);
            f32 v8 = At<f32>(frame, 0x4);
            u32 v9 = self->mUnk00;
            u32 v10 = self->mUnk04;
            f32 v11 = At<f32>(frame, 0x8);
            f32 v12 = At<f32>(frame, 0xC);
            u32 m2;
            u64 m0;
            if ((s32)v9 >= (s32)v10) {
                u64 t3 = (u64)(s32)((v10 == 0) ? 4 : (v10 << 1));
                u64 r5 = ReservePodElems537A70(self, t3);
                m2 = self->mUnk00;
                m0 = r5;
            } else {
                m2 = v9;
                m0 = r4;
            }
            f32 v14 = At<f32>(frame, 0x6C);
            u32 t5 = (u32)l0 - 1;
            self->mUnk00 = m2 + 1;
            u64 v15 = self->mUnk08;
            u64 t6 = v15 + (u64)(s64)(s32)m2 * (u64)(s64)(s32)0x28u;
            f32 v16 = At<f32>(frame, 0x68);
            At<f32>(t6, 0) = v14;
            At<f32>(t6, 0x4) = v16;
            At<f32>(t6, 0x8) = v3;
            At<f32>(t6, 0xC) = v4;
            At<f32>(t6, 0x10) = v5;
            At<f32>(t6, 0x14) = v6;
            At<f32>(t6, 0x18) = v7;
            At<f32>(t6, 0x1C) = v8;
            At<f32>(t6, 0x20) = v11;
            At<f32>(t6, 0x24) = v12;
            if ((u32)l0 != 1) {
                l0 = (u64)t5;
                continue;
            } else {
                m13 = m0;
                break;
            }
        }
        m18 = m13;
    }
    return m18;
}
