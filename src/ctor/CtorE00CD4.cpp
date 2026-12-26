// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct ObjE00CD4 {
    u64 mUnk00;  // 0x00
};

Floats3f GetE00CD4(ObjE00CD4* self, u64 a1, u8* a2);

// The box corner farthest along the direction a2. The callers use all three floats (CtorE0100C.cpp, slot +0x40).
// 0x7100E00CD4
Floats3f GetE00CD4(ObjE00CD4* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    new (frame + 0x8) Result(((Result (*)(void*))At<u64>(self->mUnk00, 0x10))(self));
    f32 v2 = At<f32>(a2, 0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 v4 = At<f32>(a2, 0x8);
    u64 t0 = (v2 >= 0.0f) ? (u64)(frame + 0x14) : (u64)(frame + 0x8);
    f32 v5 = At<f32>(t0, 0);
    u64 t1 = (v3 >= 0.0f) ? (u64)(frame + 0x18) : (u64)(frame + 0xC);
    f32 v6 = At<f32>(t1, 0);
    u64 t2 = (v4 >= 0.0f) ? (u64)(frame + 0x1C) : (u64)(frame + 0x10);
    return {v5, v6, At<f32>(t2, 0)};
}
