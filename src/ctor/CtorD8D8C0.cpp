// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE734[] __asm__("g_71013BE734") __attribute__((aligned(4)));
void Fn_7100D8DA20(u64, void*, u64, u64) __asm__("Fn_7100D8DA20");
void Fn_7100D8DA90(void*, void*, u64) __asm__("Fn_7100D8DA90");
u64 Fn_7100D8E3D8(u64) __asm__("Fn_7100D8E3D8");
Floats4f Fn_GetSizeRecip5FD7E0(u64, f32, f32, f32, f32) __asm__("_Z18GetSizeRecip5FD7E0PK10Size5FD7E0");
u64 Fn_MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD8D8C0 {
    u64 mUnk00;  // 0x00
};

u32 InitD8D8C0(ObjD8D8C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6);

// 0x7100D8D8C0
u32 InitD8D8C0(ObjD8D8C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a4, 0x4);
    u64 r0 = Fn_MaskedChildSet_Find(a3, (u64)v0);
    if (!(r0 == 0)) {
        u64 r1 = Fn_7100D8E3D8(r0);
        u64 v1 = At<u64>(a5, 0x0);
        u64 v2 = self->mUnk00;
        u32 v3 = At<u32>((void*)r1, 0x0);
        u64 v4 = At<u64>((void*)r1, 0x8);
        Fn_7100D8DA20(v2, (u8*)v1 + 0x12, (u64)v3, v4);
        Fn_7100D8DA90(self, a5, r1);
        u64 v5 = At<u64>(a5, 0x0);
        u64 v6 = self->mUnk00;
        u32 v7 = At<u32>((void*)r1, 0x0);
        f32 m0;
        if (v7 == 0) {
            m0 = 0.0f;  // cold
        } else {
            u64 v8 = At<u64>((void*)r1, 0x8);
            u32 t0 = (u32)(v7 - 0x1u);
            u64 t1 = (u64)(v8 + (u64)(s64)(s32)t0 * (u64)(s64)(s32)0x6Cu);
            f32 v9 = At<f32>((void*)t1, 0x4);
            m0 = v9;
        }
        f32 v10 = At<f32>(G_71013BE734, 0);
        f32 t2 = m0 * v10;
        At<f32>(frame, 0x0) = t2;
        At<f32>(frame, 0x4) = m0;
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x20);
        ((void (*)(u64, void*, void*, f32, f32))v12)(v6, (u8*)v5 + 0x10, (frame + 0x0), m0, t2);
        u64 v13 = At<u64>(a5, 0x0);
        f32 v14 = At<f32>((void*)r1, 0x18);
        f32 v15 = At<f32>((void*)r1, 0x1C);
        u64 v16 = At<u64>((void*)r1, 0x10);
        u64 v17 = self->mUnk00;
        At<f32>(frame, 0x8) = v14;
        At<f32>(frame, 0xC) = v15;
        At<u64>(frame, 0x0) = v16;
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x30);
        Floats4f r5 = ((Floats4f (*)(u64, void*, void*, f32, f32))v19)(v17, (u8*)v13 + 0xA, (frame + 0x0), v14, v15);
        u32 v20 = (u32)At<u8>(a6, 0x0);
        if (!(((v20 >> 0) & 1) != 0)) {
            u64 v21 = At<u64>(a5, 0x0);
            u64 v22 = At<u64>((void*)r1, 0x20);
            Floats4f r6 = Fn_GetSizeRecip5FD7E0(v22, r5.f0, r5.f1, r5.f2, r5.f3);
            u64 v23 = self->mUnk00;
            At<f32>(frame, 0x0) = r6.f0;
            At<f32>(frame, 0x4) = r6.f1;
            At<f32>(frame, 0x8) = r6.f2;
            At<f32>(frame, 0xC) = r6.f3;
            u64 v24 = At<u64>((void*)v23, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x30);
            ((void (*)(u64, void*, void*))v25)(v23, (u8*)v21 + 0x1C, (frame + 0x0));
        }
        u64 v26 = At<u64>(a5, 0x0);
        u64 v27 = self->mUnk00;
        u64 v28 = At<u64>((void*)v27, 0x0);
        u64 v29 = At<u64>((void*)r1, 0x20);
        u64 v30 = At<u64>((void*)r1, 0x30);
        u64 v31 = At<u64>((void*)v28, 0x48);
        ((void (*)(u64, void*, u64, u64))v31)(v27, (u8*)v26 + 0x8, v29, v30);
    }
    u32 t3 = (u32)((r0 != 0x0ull) ? 1 : 0);
    return t3;
}
