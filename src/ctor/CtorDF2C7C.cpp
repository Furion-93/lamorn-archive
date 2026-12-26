// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDF2C7C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitDF2C7C(ObjDF2C7C* self, u64 a1, u64 a2, u8* a3);

// 0x7100DF2C7C
u32 InitDF2C7C(ObjDF2C7C* self, u64 a1, u64 a2, u8* a3) {
    alignas(8) u8 loc18[0x28];
    u64 v0 = self->mUnk28;
    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x28))(v0);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        u64 v3 = self->mUnk18;
        At<u64>(loc18, 0) = 0;
        ((void (*)(u64, u64, u64, void*))VtableEntry(v3, 0x28))(v3, a1, (u64)(u32)a2, loc18 + 0x4);
        u64 v6 = self->mUnk20;
        ((void (*)(u64, u64, u64, void*))VtableEntry(v6, 0x28))(v6, a1, (u64)(u32)a2, loc18);
        f32 v9 = At<f32>(a3, 0);
        f32 v10 = At<f32>(loc18, 0);
        f32 v11 = At<f32>(loc18, 0x4);
        f32 t1 = ((v11 - v9) >= 0.0f) ? v11 : v9;
        At<f32>(a3, 0) = ((t1 - v10) >= 0.0f) ? v10 : t1;
    }
    return (u32)r0 & 1;
}
