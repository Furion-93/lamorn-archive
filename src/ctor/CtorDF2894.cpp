// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDF2894 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u32 InitDF2894(ObjDF2894* self, u8* a1, u64 a2, u8* a3);

// 0x7100DF2894
u32 InitDF2894(ObjDF2894* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[8];
    u32 v0 = At<u8>(a1, 0x60);
    u32 t0 = (u32)((((u32)a2 == 0) ? v0 != 0 : 0) ? 1 : 0);
    if (!(((u32)a2 == 0) ? v0 == 0 : 1)) {
        u64 v1 = self->mUnk18;
        At<u32>(loc8, 0x4) = 0;
        At<u32>(loc8, 0) = 0;
        ((void (*)(u64, void*, u32, void*))VtableEntry(v1, 0x28))(v1, a1, 0, loc8 + 0x4);
        u64 v4 = self->mUnk20;
        ((void (*)(u64, void*, u32, void*))VtableEntry(v4, 0x28))(v4, a1, 0, loc8);
        u64 v7 = At<u64>(a1, 0x10);
        f32 v8 = At<f32>(loc8, 0x4);
        f32 t1 = At<f32>(loc8, 0) - v8;
        u32 t2 = 0x3039u + At<u32>(v7, 0) * 0x41C64E6Du;
        At<u32>(v7, 0) = t2;
        f32 t4 = (f32)(u32)(t2 & 0xFFFFFFFu);
        [[gnu::nodebug]] f32 t6 = __builtin_elementwise_fma(t4 * 3.725290298461914e-09f, t1, v8);
        At<f32>(a3, 0) = t6;
    }
    return t0;
}
