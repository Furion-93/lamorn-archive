// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

Floats2f Fn_7100461E94(void*, u64, f32) __asm__("Fn_7100461E94");
u64 Fn_7100504514(void*, u64, u64, f32, f32) __asm__("Fn_7100504514");
void Fn_710060B7A0(void*, u64, u64) __asm__("Fn_710060B7A0");
u32 SlotIndex8D2E80(void*, u64) __asm__("_Z15SlotIndex8D2E80P11Owner8D2E80P11EntityWorld");

struct Obj5042E8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x628];
    u64 mUnk660;  // 0x660
};

void Fn_71005042E8(Obj5042E8* self, u64 a1) __asm__("Fn_71005042E8");

// 0x71005042E8
void Fn_71005042E8(Obj5042E8* self, u64 a1) {
    alignas(8) u8 loc18[8];
    if (self->mUnk660 != 0) {
        u32 r0 = SlotIndex8D2E80(self, a1);
        if (!((s32)(u32)r0 >= (s32)At<u32>(self->mUnk30, 0x1F0))) {
            u32 t0 = (u32)r0 + 1;
            At<u32>(loc18, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc18, 0x4) = 0xC2BCF2C8;
            Fn_710060B7A0(loc18, a1, (u64)t0);
            u64 t1 = At<u64>(self->mUnk30, 0x1F8) + (u64)(u32)r0 * (u64)(u32)0x44u;
            f32 v8 = At<f32>(t1, 0x8);
            At<u32>(loc18, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc18, 0x4) = 0x68380AEF;
            Fn_7100461E94(loc18, a1, v8);
            f32 v11 = At<f32>(t1, 0xC);
            At<u32>(loc18, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc18, 0x4) = 0xAB4FE730;
            Fn_7100461E94(loc18, a1, v11);
            f32 v14 = At<f32>(t1, 0x10);
            At<u32>(loc18, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc18, 0x4) = 0xAD322901;
            Fn_7100461E94(loc18, a1, v14);
            u64 v16 = self->mUnk660;
            f32 v17 = At<f32>(t1, 0x14);
            At<u32>(loc18, 0) = At<u32>(v16, 0);
            At<u32>(loc18, 0x4) = 0x87C22518;
            Fn_7100461E94(loc18, a1, v17);
            u32 v20 = At<u32>(t1, 0x18);
            At<u32>(loc18, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc18, 0x4) = 0xB5267E2E;
            Fn_710060B7A0(loc18, a1, (u64)v20);
            f32 v23 = At<f32>(t1, 0x24);
            At<u32>(loc18, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc18, 0x4) = 0xB4C7DE62;
            Fn_7100461E94(loc18, a1, v23);
            f32 v26 = At<f32>(t1, 0x28);
            At<u32>(loc18, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc18, 0x4) = 0x307F2DFE;
            Fn_7100461E94(loc18, a1, v26);
            u64 v28 = self->mUnk660;
            f32 v29 = At<f32>(t1, 0x30);
            At<u32>(loc18, 0) = At<u32>(v28, 0);
            At<u32>(loc18, 0x4) = 0x2F02649E;
            Fn_7100461E94(loc18, a1, v29);
            f32 v32 = At<f32>(t1, 0x34);
            At<u32>(loc18, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc18, 0x4) = 0x3F65C66F;
            Fn_7100461E94(loc18, a1, v32);
            f32 v35 = At<f32>(t1, 0x3C);
            At<u32>(loc18, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc18, 0x4) = 0x5CCFDED7;
            Fn_7100461E94(loc18, a1, v35);
            f32 v38 = At<f32>(t1, 0x38);
            At<u32>(loc18, 0) = At<u32>(self->mUnk660, 0);
            At<u32>(loc18, 0x4) = 0x51CD33F3;
            Floats2f r12 = Fn_7100461E94(loc18, a1, v38);
            u64 v40 = self->mUnk660;
            u32 v41 = At<u8>(t1, 0x40);
            At<u32>(loc18, 0) = At<u32>(v40, 0);
            At<u32>(loc18, 0x4) = 0x3F432337;
            Fn_7100504514(loc18, a1, (u64)v41, r12.f0, r12.f1);
        }
    }
}
