// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71000CD92C(u32, void*) __asm__("Fn_71000CD92C");
Result Fn_71000CD9E0(u64, void*, u32) __asm__("Fn_71000CD9E0");

struct ObjCD8E4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 InitCD8E4(ObjCD8E4* self, u64 a1);

// 0x71000CD8E4
u64 InitCD8E4(ObjCD8E4* self, u64 a1) {
    __builtin_memset((u8*)self + 0x0, 0, 0x10);
    new ((u8*)self + 0x10) Result(Fn_71000CD9E0(a1, self, 0));
    u64 v0 = self->mUnk10;
    self->mUnk20 = 0;
    __builtin_memset((u8*)self + 0x28, 0, 0x10);
    return Fn_71000CD92C((u64)At<u32>(v0, 0x58), (u8*)self + 0x20);
}
