// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71000496C0(void*) __asm__("Fn_71000496C0");

struct ObjB86BA0;

struct RetB86BA0 {
    u8 mPad0[0x18];
};

RetB86BA0 Fn_7100B86BA0(ObjB86BA0* self) __asm__("Fn_7100B86BA0");

// 0x7100B86BA0
RetB86BA0 Fn_7100B86BA0(ObjB86BA0* self) {
    alignas(16) u8 frame[0x10];
    RetB86BA0 ret;
    At<void*>(frame, 0) = self;
    At<u64>(frame, 0x8) = 1;
    new (&ret) Result(Fn_71000496C0(frame));
    return ret;
}
