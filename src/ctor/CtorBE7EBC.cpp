// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100282AEC(void*, u64) __asm__("Fn_7100282AEC");

struct ObjBE7EBC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC0];
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    u8 mUnkF4;  // 0xF4
};

Floats3f GetBE7EBC(ObjBE7EBC* self, u64 a1);

// 0x7100BE7EBC
Floats3f GetBE7EBC(ObjBE7EBC* self, u64 a1) {
    f32 m3;
    alignas(1) u8 frame[0x10];  // warm 1
    u32 v0 = self->mUnkF4;
    f32 m2;
    f32 m4;
    if (v0 != 0) {
        f32 v1 = self->mUnkE8;  // cold
        f32 v2 = self->mUnkEC;  // cold
        f32 v3 = Opaque(self)->mUnkF0;  // cold
        m2 = v1;  // cold
        m3 = v2;
        m4 = v3;  // cold
    } else {
        new (frame) Result(Fn_7100282AEC(self, a1));
        void* m0 = (u32)(At<u8>(frame, 0xC)) != 0 ? frame + 0 : At<u8*>(self->mUnk20, 0x38) + 0x3C;
        f32 v7 = At<f32>(m0, 0x4);
        f32 v8 = At<f32>(m0, 0x8);
        m2 = At<f32>(m0, 0);
        m3 = v7;
        asm volatile("" ::: "memory");
        m4 = v8;
    }
    return {m2, m3, m4};
}
