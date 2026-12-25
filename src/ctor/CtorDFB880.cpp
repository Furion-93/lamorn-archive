// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDFB880 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u32 InitDFB880(ObjDFB880* self, u8* a1, u64 a2, u8* a3);

// 0x7100DFB880
u32 InitDFB880(ObjDFB880* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)At<u8>(a1, 0x60);
    u32 t0 = (u32)((((u32)a2 == 0x0u) ? v0 != 0x0u : 0) ? 1 : 0);
    if (!(((u32)a2 == 0x0u) ? v0 == 0x0u : 1)) {
        u64 v1 = self->mUnk18;
        At<u32>(loc8, 0x4) = 0x0;
        At<u32>(loc8, 0x0) = 0x0;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x20);
        ((void (*)(u64, void*, u32, void*))v3)(v1, a1, 0x0, (loc8 + 0x4));
        u64 v4 = self->mUnk20;
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x20);
        ((void (*)(u64, void*, u32, void*))v6)(v4, a1, 0x0, (loc8 + 0x0));
        u64 v7 = At<u64>(a1, 0x10);
        u32 v8 = At<u32>(loc8, 0x4);
        u32 v9 = At<u32>(loc8, 0x0);
        u32 t1 = (u32)(v9 - v8);
        u32 v10 = At<u32>((void*)v7, 0x0);
        u32 t2 = (u32)(t1 + 0x1u);
        u32 t3 = (u32)(0x3039u + v10 * 0x41C64E6Du);
        At<u32>((void*)v7, 0x0) = t3;
        u32 t4 = (u32)(t3 >> 16);
        u32 t5 = (u32)(t2 == 0 ? 0 : t4 / t2);
        u32 t6 = (u32)(t4 - t5 * t2);
        u32 t7 = (u32)(t6 + v8);
        At<u32>(a3, 0x0) = t7;
    }
    return t0;
}
