// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_BuildNodeMatrix(void*, u64, void*) __asm__("_Z15BuildNodeMatrixP16OptionalMatrix34P15TransformSourcePK13TransformNode");

struct Obj1198860 {
    u8 mPad0[0x64];
    u8 mUnk64;  // 0x64
};

u64 Init1198860(Obj1198860* self, u64 a1);

// 0x7101198860
u64 Init1198860(Obj1198860* self, u64 a1) {
    u64 v0 = At<u64>(self, -0x10);
    self->mUnk64 = 0x1;
    return Fn_BuildNodeMatrix((u8*)self + 0x30, a1, (u8*)v0 + 0x40);
}
