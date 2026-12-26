// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71000D8DC0(void*, u64) __asm__("Fn_71000D8DC0");

struct ObjE48138 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct RetE48138 {
    u8 mPad0[0x18];
};

RetE48138 InitE48138(ObjE48138* self);

// 0x7100E48138
RetE48138 InitE48138(ObjE48138* self) {
    RetE48138 ret;
    u64 v0 = self->mUnk08;
    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x28))(v0);
    new (&ret) Result(Fn_71000D8DC0(self, r0));
    return ret;
}
