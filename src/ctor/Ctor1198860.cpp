// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

u64 BuildNodeMatrix(void*, u64,
                    void*) __asm__("_Z15BuildNodeMatrixP16OptionalMatrix34P15TransformSourcePK13TransformNode");

struct Obj1198860 {
    u8 mPad00[0x64];
    u8 mUnk64;  // 0x64
};

u64 Init1198860(Obj1198860* self, u64 a1);

// 0x7101198860
u64 Init1198860(Obj1198860* self, u64 a1) {  // hot 1
    self->mUnk64 = 1;
    return BuildNodeMatrix((u8*)self + 0x30, Opaque(a1), At<u8*>(self, -0x10) + 0x40);
}
