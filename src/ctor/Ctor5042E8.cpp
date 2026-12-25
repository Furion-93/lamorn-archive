// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats2f Fn_7100461E94(void*, u64, f32) __asm__("Fn_7100461E94");
u64 Fn_7100504514(void*, u64, u64, f32, f32) __asm__("Fn_7100504514");
void Fn_710060B7A0(void*, u64, u64) __asm__("Fn_710060B7A0");
u32 Fn_SlotIndex8D2E80(void*, u64) __asm__("_Z15SlotIndex8D2E80P11Owner8D2E80P11EntityWorld");

struct Obj5042E8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x628];
    u64 mUnk660;  // 0x660
};

void Fn_71005042E8(Obj5042E8* self, u64 a1) __asm__("Fn_71005042E8");

// 0x71005042E8
void Fn_71005042E8(Obj5042E8* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = self->mUnk660;
    if (!(v0 == 0)) {
        u32 r0 = Fn_SlotIndex8D2E80(self, a1);
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x1F0);
        if (!((s32)(u32)r0 >= (s32)v2)) {
            u64 v3 = self->mUnk660;
            u32 t0 = (u32)((u32)r0 + 0x1u);
            u32 v4 = At<u32>((void*)v3, 0x0);
            At<u32>(loc18, 0x0) = v4;
            At<u32>(loc18, 0x4) = 0xC2BCF2C8;
            Fn_710060B7A0((loc18 + 0x0), a1, (u64)t0);
            u64 v5 = self->mUnk30;
            u64 v6 = At<u64>((void*)v5, 0x1F8);
            u64 t1 = (u64)(v6 + (u64)(u64)(u32)(u32)r0 * (u64)(u64)(u32)0x44u);
            u64 v7 = self->mUnk660;
            f32 v8 = At<f32>((void*)t1, 0x8);
            u32 v9 = At<u32>((void*)v7, 0x0);
            At<u32>(loc18, 0x0) = v9;
            At<u32>(loc18, 0x4) = 0x68380AEF;
            Fn_7100461E94((loc18 + 0x0), a1, v8);
            u64 v10 = self->mUnk660;
            f32 v11 = At<f32>((void*)t1, 0xC);
            u32 v12 = At<u32>((void*)v10, 0x0);
            At<u32>(loc18, 0x0) = v12;
            At<u32>(loc18, 0x4) = 0xAB4FE730;
            Fn_7100461E94((loc18 + 0x0), a1, v11);
            u64 v13 = self->mUnk660;
            f32 v14 = At<f32>((void*)t1, 0x10);
            u32 v15 = At<u32>((void*)v13, 0x0);
            At<u32>(loc18, 0x0) = v15;
            At<u32>(loc18, 0x4) = 0xAD322901;
            Fn_7100461E94((loc18 + 0x0), a1, v14);
            u64 v16 = self->mUnk660;
            f32 v17 = At<f32>((void*)t1, 0x14);
            u32 v18 = At<u32>((void*)v16, 0x0);
            At<u32>(loc18, 0x0) = v18;
            At<u32>(loc18, 0x4) = 0x87C22518;
            Fn_7100461E94((loc18 + 0x0), a1, v17);
            u64 v19 = self->mUnk660;
            u32 v20 = At<u32>((void*)t1, 0x18);
            u32 v21 = At<u32>((void*)v19, 0x0);
            At<u32>(loc18, 0x0) = v21;
            At<u32>(loc18, 0x4) = 0xB5267E2E;
            Fn_710060B7A0((loc18 + 0x0), a1, (u64)v20);
            u64 v22 = self->mUnk660;
            f32 v23 = At<f32>((void*)t1, 0x24);
            u32 v24 = At<u32>((void*)v22, 0x0);
            At<u32>(loc18, 0x0) = v24;
            At<u32>(loc18, 0x4) = 0xB4C7DE62;
            Fn_7100461E94((loc18 + 0x0), a1, v23);
            u64 v25 = self->mUnk660;
            f32 v26 = At<f32>((void*)t1, 0x28);
            u32 v27 = At<u32>((void*)v25, 0x0);
            At<u32>(loc18, 0x0) = v27;
            At<u32>(loc18, 0x4) = 0x307F2DFE;
            Fn_7100461E94((loc18 + 0x0), a1, v26);
            u64 v28 = self->mUnk660;
            f32 v29 = At<f32>((void*)t1, 0x30);
            u32 v30 = At<u32>((void*)v28, 0x0);
            At<u32>(loc18, 0x0) = v30;
            At<u32>(loc18, 0x4) = 0x2F02649E;
            Fn_7100461E94((loc18 + 0x0), a1, v29);
            u64 v31 = self->mUnk660;
            f32 v32 = At<f32>((void*)t1, 0x34);
            u32 v33 = At<u32>((void*)v31, 0x0);
            At<u32>(loc18, 0x0) = v33;
            At<u32>(loc18, 0x4) = 0x3F65C66F;
            Fn_7100461E94((loc18 + 0x0), a1, v32);
            u64 v34 = self->mUnk660;
            f32 v35 = At<f32>((void*)t1, 0x3C);
            u32 v36 = At<u32>((void*)v34, 0x0);
            At<u32>(loc18, 0x0) = v36;
            At<u32>(loc18, 0x4) = 0x5CCFDED7;
            Fn_7100461E94((loc18 + 0x0), a1, v35);
            u64 v37 = self->mUnk660;
            f32 v38 = At<f32>((void*)t1, 0x38);
            u32 v39 = At<u32>((void*)v37, 0x0);
            At<u32>(loc18, 0x0) = v39;
            At<u32>(loc18, 0x4) = 0x51CD33F3;
            Floats2f r12 = Fn_7100461E94((loc18 + 0x0), a1, v38);
            u64 v40 = self->mUnk660;
            u32 v41 = (u32)At<u8>((void*)t1, 0x40);
            u32 v42 = At<u32>((void*)v40, 0x0);
            At<u32>(loc18, 0x0) = v42;
            At<u32>(loc18, 0x4) = 0x3F432337;
            Fn_7100504514((loc18 + 0x0), a1, (u64)v41, r12.f0, r12.f1);
        }
    }
}
