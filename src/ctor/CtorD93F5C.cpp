// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100D937A0(u64) __asm__("Fn_7100D937A0");
f32 Fn_7100D937BC(u64) __asm__("Fn_7100D937BC");
u64 Fn_7100D937CC(u64) __asm__("Fn_7100D937CC");
f32 Fn_7100D937E0(u64) __asm__("Fn_7100D937E0");
u64 Fn_7100D937F0(u64) __asm__("Fn_7100D937F0");
u64 Fn_MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD93F5C {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100D93F5C(ObjD93F5C* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100D93F5C");

// 0x7100D93F5C
u32 Fn_7100D93F5C(ObjD93F5C* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u32>(a2, 0x4);
    u64 r0 = Fn_MaskedChildSet_Find(a1, (u64)v0);
    if (!(r0 == 0)) {
        u64 r1 = Fn_7100D937A0(r0);
        f32 r2 = Fn_7100D937BC(r0);
        u64 r3 = Fn_7100D937CC(r0);
        f32 r4 = Fn_7100D937E0(r0);
        u64 r5 = Fn_7100D937F0(r0);
        f32 v1 = At<f32>((void*)r3, 0x1C);
        f32 v2 = At<f32>((void*)r3, 0x20);
        At<f32>(loc8, 0x14) = r2;
        At<f32>(loc8, 0x8) = r4;
        u64 v3 = At<u64>(a3, 0x0);
        At<f32>(loc8, 0xC) = v1;
        At<f32>(loc8, 0x10) = v2;
        f32 v4 = At<f32>((void*)r5, 0x1C);
        f32 v5 = At<f32>((void*)r5, 0x20);
        u64 v6 = self->mUnk00;
        At<f32>(loc8, 0x0) = v4;
        At<f32>(loc8, 0x4) = v5;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x28);
        ((void (*)(u64, u64, u64, f32, f32))v8)(v6, v3, r1, v4, v5);
        u64 v9 = At<u64>(a3, 0x0);
        u64 v10 = self->mUnk00;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x28);
        ((void (*)(u64, void*, void*))v12)(v10, (u8*)v9 + 0x2, (u8*)r1 + 0xC);
        u64 v13 = At<u64>(a3, 0x0);
        u64 v14 = self->mUnk00;
        u64 v15 = At<u64>((void*)v14, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x28);
        ((void (*)(u64, void*, void*))v16)(v14, (u8*)v13 + 0x4, (loc8 + 0xC));
        u64 v17 = At<u64>(a3, 0x0);
        u64 v18 = self->mUnk00;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x30);
        ((void (*)(u64, void*, void*))v20)(v18, (u8*)v17 + 0x6, (u8*)r3 + 0xC);
        u64 v21 = At<u64>(a3, 0x0);
        u64 v22 = self->mUnk00;
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x28);
        ((void (*)(u64, void*, void*))v24)(v22, (u8*)v21 + 0x8, (loc8 + 0x0));
        u64 v25 = At<u64>(a3, 0x0);
        u64 v26 = self->mUnk00;
        u64 v27 = At<u64>((void*)v26, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x30);
        ((void (*)(u64, void*, void*))v28)(v26, (u8*)v25 + 0xA, (u8*)r5 + 0xC);
    }
    u32 t0 = (u32)((r0 != 0x0ull) ? 1 : 0);
    return t0;
}
