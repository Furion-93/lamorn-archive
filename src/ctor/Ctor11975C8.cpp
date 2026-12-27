// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

NOCAPTURE u64 Fn_7101197618(void*, u64, u64) __asm__("Fn_7101197618");
void BuildNodeMatrix(void*, u64,
                     void*) __asm__("_Z15BuildNodeMatrixP16OptionalMatrix34P15TransformSourcePK13TransformNode");

struct Obj11975C8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xB0];
    u8 mUnkC0;  // 0xC0
};

u64 Fn_71011975C8(Obj11975C8* self, u64 a1, u64 a2) __asm__("Fn_71011975C8");

// 0x71011975C8
u64 Fn_71011975C8(Obj11975C8* self, u64 a1, u64 a2) {
    self->mUnkC0 = 1;
    BuildNodeMatrix((u8*)self + 0x68, a1, (u8*)((u8*)self->mUnk08) + 0x50);  // warm 100
    return Fn_7101197618(self, a1, a2);  // cold
}
