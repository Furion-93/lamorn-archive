// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100C4674C(void*, u64) __asm__("Fn_7100C4674C");

struct Obj1018B68 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

struct Ret1018B68 {
    u8 mPad0[0x18];
};

Ret1018B68 Init1018B68(Obj1018B68* self, u64 a1);

// 0x7101018B68
Ret1018B68 Init1018B68(Obj1018B68* self, u64 a1) {
    Ret1018B68 ret;
    u64 v0 = self->mUnk48;
    if (v0 != 0) {
        ((void (*)(u64, void*, u64))VtableEntry(v0, 0x10))(v0, (u8*)self + 0x40, 1);
    }
    new (&ret) Result(Fn_7100C4674C((u8*)self + 0xA8, a1));
    return ret;
}
