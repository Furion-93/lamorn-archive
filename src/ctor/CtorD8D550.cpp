// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100D8DDFC(u64) __asm__("Fn_7100D8DDFC");
Floats4f Fn_GetSizeRecip5FD7E0(u64, f32, f32, f32, f32) __asm__("_Z18GetSizeRecip5FD7E0PK10Size5FD7E0");
u64 Fn_MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD8D550 {
    u64 mUnk00;  // 0x00
};

u32 InitD8D550(ObjD8D550* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6);

// 0x7100D8D550
u32 InitD8D550(ObjD8D550* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a4, 0x4);
    u64 r0 = Fn_MaskedChildSet_Find(a3, (u64)v0);
    if (!(r0 == 0)) {
        u64 r1 = Fn_7100D8DDFC(r0);
        u64 v1 = At<u64>(a5, 0x0);
        u64 v2 = self->mUnk00;
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x70);
        ((void (*)(u64, void*, void*))v4)(v2, (u8*)v1 + 0x6, (u8*)r1 + 0x24);
        u64 v5 = At<u64>(a5, 0x0);
        f32 v6 = At<f32>((void*)r1, 0x6C);
        f32 v7 = At<f32>((void*)r1, 0x70);
        u64 v8 = At<u64>((void*)r1, 0x64);
        u64 v9 = self->mUnk00;
        At<f32>(frame, 0x8) = v6;
        At<f32>(frame, 0xC) = v7;
        At<u64>(frame, 0x0) = v8;
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x30);
        Floats4f r3 = ((Floats4f (*)(u64, void*, void*, f32, f32))v11)(v9, (u8*)v5 + 0xA, (frame + 0x0), v6, v7);
        u32 v12 = (u32)At<u8>(a6, 0x0);
        if (!(((v12 >> 0) & 1) != 0)) {
            u64 v13 = At<u64>(a5, 0x0);
            u64 v14 = At<u64>((void*)r1, 0x78);
            Floats4f r4 = Fn_GetSizeRecip5FD7E0(v14, r3.f0, r3.f1, r3.f2, r3.f3);
            u64 v15 = self->mUnk00;
            At<f32>(frame, 0x0) = r4.f0;
            At<f32>(frame, 0x4) = r4.f1;
            At<f32>(frame, 0x8) = r4.f2;
            At<f32>(frame, 0xC) = r4.f3;
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x30);
            ((void (*)(u64, void*, void*))v17)(v15, (u8*)v13 + 0x1C, (frame + 0x0));
        }
        u64 v18 = At<u64>(a5, 0x0);
        u64 v19 = self->mUnk00;
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)r1, 0x78);
        u64 v22 = At<u64>((void*)r1, 0x88);
        u64 v23 = At<u64>((void*)v20, 0x48);
        ((void (*)(u64, void*, u64, u64))v23)(v19, (u8*)v18 + 0x8, v21, v22);
    }
    u32 t0 = (u32)((r0 != 0x0ull) ? 1 : 0);
    return t0;
}
