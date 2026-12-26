// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDFB880 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u32 InitDFB880(ObjDFB880* self, u8* a1, u64 a2, u8* a3);

// 0x7100DFB880
u32 InitDFB880(ObjDFB880* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[8];
    u32 v0 = At<u8>(a1, 0x60);
    u32 t0 = (u32)((((u32)a2 == 0) ? v0 != 0 : 0) ? 1 : 0);
    if (!(((u32)a2 == 0) ? v0 == 0 : 1)) {
        u64 v1 = self->mUnk18;
        At<u32>(loc8, 0x4) = 0;
        At<u32>(loc8, 0) = 0;
        ((void (*)(u64, void*, u32, void*))VtableEntry(v1, 0x20))(v1, a1, 0, loc8 + 0x4);
        u64 v4 = self->mUnk20;
        ((void (*)(u64, void*, u32, void*))VtableEntry(v4, 0x20))(v4, a1, 0, loc8);
        u64 v7 = At<u64>(a1, 0x10);
        u32 v8 = At<u32>(loc8, 0x4);
        u32 t2 = (At<u32>(loc8, 0) - v8) + 1;
        u32 t3 = 0x3039u + At<u32>(v7, 0) * 0x41C64E6Du;
        At<u32>(v7, 0) = t3;
        u32 t4 = t3 >> 16;
        At<u32>(a3, 0) = (t4 - (t2 == 0 ? 0 : t4 / t2) * t2) + v8;
    }
    return t0;
}
