// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100D441A4(u64, u64) __asm__("Fn_7100D441A4");
bool AnyAcceptsD440F0(void*, u64) __asm__("_Z16AnyAcceptsD440F0P16TesterListD440F0Pv");

struct ObjE781B0;

struct RetE781B0 {
    u8 mPad0[0x18];
};

RetE781B0 InitE781B0(ObjE781B0* self, u64 a1);

// 0x7100E781B0
RetE781B0 InitE781B0(ObjE781B0* self, u64 a1) {
    RetE781B0 ret;
    u64 r0 = AnyAcceptsD440F0((u8*)self + 0xA8, a1);
    u64 t0 = (u64)(((u32)((u32)r0 & 1) != 0) ? (u64)((u8*)self + 0xA8) : (u64)((u8*)self + 0x40));
    new (&ret) Result(Fn_7100D441A4(t0, a1));
    return ret;
}
