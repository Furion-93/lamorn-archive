// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 BuildNodeMatrix(void*, u64,
                    void*) __asm__("_Z15BuildNodeMatrixP16OptionalMatrix34P15TransformSourcePK13TransformNode");

struct ObjC91BF4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x6C];
    u8 mUnk7C;  // 0x7C
};

u64 InitC91BF4(ObjC91BF4* self, u64 a1);

// 0x7100C91BF4
u64 InitC91BF4(ObjC91BF4* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk08;
    self->mUnk7C = 1;
    return BuildNodeMatrix((u8*)self + 0x48, a1, v0 + 0x40);
}
