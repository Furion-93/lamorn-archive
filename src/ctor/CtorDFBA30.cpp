// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDFBA30 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitDFBA30(ObjDFBA30* self, u64 a1, u64 a2, u8* a3);

// 0x7100DFBA30
u32 InitDFBA30(ObjDFBA30* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc18[0x28];
    u64 v0 = self->mUnk28;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    bool r0 = ((bool (*)(u64))v2)(v0);
    if (!(!r0)) {
        u64 v3 = self->mUnk18;
        At<u64>(loc18, 0x0) = 0x0;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x20);
        ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc18 + 0x4));
        u64 v6 = self->mUnk20;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x20);
        ((void (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, (loc18 + 0x0));
        u32 v9 = At<u32>(a3, 0x0);
        u32 v10 = At<u32>(loc18, 0x0);
        u32 m0;
        if ((s32)v9 > (s32)v10) {
            At<u32>(a3, 0x0) = v10;
            m0 = v10;
        } else {
            m0 = v9;
        }
        u32 v11 = At<u32>(loc18, 0x4);
        if ((s32)m0 < (s32)v11) {
            At<u32>(a3, 0x0) = v11;
        }
    }
    u32 t0 = r0;
    return t0;
}
