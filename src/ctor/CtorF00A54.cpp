// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100F0124C(u64, u64, u64, void*, f32) __asm__("Fn_7100F0124C");

struct ObjF00A54;

struct RetF00A54 {
    u8 mPad0[0x18];
};

RetF00A54 InitF00A54(ObjF00A54* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x7100F00A54
RetF00A54 InitF00A54(ObjF00A54* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    RetF00A54 ret;
    u64 v0 = At<u64>(a3, 0);
    u64 v1 = At<u64>(a3, 0x8);
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = At<u64>(a3, 0x10);
    u64 v3 = At<u64>(a3, 0x18);
    At<u64>(frame, 0x10) = v2;
    At<u64>(frame, 0x18) = v3;
    if (v3 != 0) {
        At<void*>(frame, 0) = frame;
    }
    new (&ret) Result(Fn_7100F0124C((u64)self + 0x24C8ull, a1, a2, frame, f0));
    return ret;
}
