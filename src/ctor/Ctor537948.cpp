// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710058AEC0(u64, void*) __asm__("Fn_710058AEC0");
u64 Fn_ReadU32x4(void*, u64) __asm__("_Z9ReadU32x4PjR12CInputStream");
void Fn_ReadVector3(void*, u64) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
u64 Fn_ReservePodElems537A70(void*, u64) __asm__("_Z21ReservePodElems537A70P12PodElemArrayILm40EEm");

struct Obj537948 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100537948(Obj537948* self, u64 a1) __asm__("Fn_7100537948");

// 0x7100537948
u64 Fn_7100537948(Obj537948* self, u64 a1) {
    alignas(16) u8 frame[0x90];
    u32 r0 = Fn_710058AEC0(a1, (frame + 0x0));
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s32)r0);
    u64 r1 = Fn_ReservePodElems537A70(self, t0);
    u64 m18;
    if ((s32)r0 < (s32)0x1u) {
        m18 = r1;
    } else {
        u64 m13;
        u64 l0 = (u64)r0;
        for (;;) {
            Fn_ReadVector3((frame + 0x0), a1);
            f32 v1 = At<f32>(frame, 0x0);
            f32 v2 = At<f32>(frame, 0x4);
            f32 v3 = At<f32>(frame, 0x8);
            At<f32>(frame, 0x68) = v2;
            At<f32>(frame, 0x6C) = v1;
            Fn_ReadVector3((frame + 0x0), a1);
            f32 v4 = At<f32>(frame, 0x0);
            f32 v5 = At<f32>(frame, 0x4);
            f32 v6 = At<f32>(frame, 0x8);
            u64 r4 = Fn_ReadU32x4((frame + 0x0), a1);
            f32 v7 = At<f32>(frame, 0x0);
            f32 v8 = At<f32>(frame, 0x4);
            u32 v9 = self->mUnk00;
            u32 v10 = self->mUnk04;
            f32 v11 = At<f32>(frame, 0x8);
            f32 v12 = At<f32>(frame, 0xC);
            u32 m2;
            u64 m0;
            if ((s32)v9 >= (s32)v10) {
                u32 t1 = (u32)(v10 << 1);
                u32 t2 = (u32)((v10 == 0x0u) ? 0x4u : t1);
                u64 t3 = (u64)(s32)t2;
                u64 r5 = Fn_ReservePodElems537A70(self, t3);
                u32 v13 = self->mUnk00;
                m2 = v13;
                m0 = r5;
            } else {
                m2 = v9;
                m0 = r4;
            }
            u32 t4 = (u32)(m2 + 0x1u);
            f32 v14 = At<f32>(frame, 0x6C);
            u32 t5 = (u32)((u32)l0 - 0x1u);
            self->mUnk00 = t4;
            u64 v15 = self->mUnk08;
            u64 t6 = (u64)(v15 + (u64)(s64)(s32)m2 * (u64)(s64)(s32)0x28u);
            f32 v16 = At<f32>(frame, 0x68);
            At<f32>((void*)t6, 0x0) = v14;
            At<f32>((void*)t6, 0x4) = v16;
            At<f32>((void*)t6, 0x8) = v3;
            At<f32>((void*)t6, 0xC) = v4;
            At<f32>((void*)t6, 0x10) = v5;
            At<f32>((void*)t6, 0x14) = v6;
            At<f32>((void*)t6, 0x18) = v7;
            At<f32>((void*)t6, 0x1C) = v8;
            At<f32>((void*)t6, 0x20) = v11;
            At<f32>((void*)t6, 0x24) = v12;
            if ((u32)l0 != 0x1u) {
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
