// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF8312C {
    u8 mPad00[0x550];
    u8 mUnk550;  // 0x550
};

f32 GetF8312C(ObjF8312C* self);

// 0x7100F8312C
f32 GetF8312C(ObjF8312C* self) {
    u64 t0 = (u64)((self->mUnk550 == 0) ? (u64)((u8*)self + 0x488) : (u64)((u8*)self + 0x484));
    return At<f32>(t0, 0);
}
