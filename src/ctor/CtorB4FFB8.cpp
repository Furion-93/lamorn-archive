// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result PointOf(void*, u64, u64) __asm__("Fn_710063A490");
u64 FindLinkedKind5ADAFC(u64, u64) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");

struct ObjB4FFB8 {
    u8 mPad00[0xAC];
    u32 mUnkAC;  // 0xAC
};

struct RetB4FFB8 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetB4FFB8 InitB4FFB8(ObjB4FFB8* self, u64 a1);

// 0x7100B4FFB8
RetB4FFB8 InitB4FFB8(ObjB4FFB8* self, u64 a1) {
    RetB4FFB8 ret;
    u64 t0 = (u64)((u64)self->mUnkAC & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
    u64 r1 = FindLinkedKind5ADAFC(v1, a1);
    if (r1 == 0) {
        ret.mUnk0C = 0;
        return ret;
    }
    new (&ret) Result(PointOf(self, a1, r1));
    return ret;
}
