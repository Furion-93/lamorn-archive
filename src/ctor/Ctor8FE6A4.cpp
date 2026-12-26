// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71002546EC(u64, u64) __asm__("Fn_71002546EC");
Result MakeValue(u64) __asm__("Fn_71005212D4");
Result MakeEmpty() __asm__("Fn_7100569364");
u64 Fn_71008FE760(u64, u64) __asm__("Fn_71008FE760");

struct Obj8FE6A4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret8FE6A4 {
    u8 mPad0[0x18];
};

Ret8FE6A4 Get8FE6A4(Obj8FE6A4* self, u64 a1);

// 0x71008FE6A4
Ret8FE6A4 Get8FE6A4(Obj8FE6A4* self, u64 a1) {
    Ret8FE6A4 ret;
    u64 r0 = Fn_71008FE760(self->mUnk20, a1);
    if (r0 == 0) {
        new (&ret) Result(MakeEmpty());
        return ret;
    }
    u64 r2 = Fn_71002546EC(r0, a1);
    new (&ret) Result(MakeValue((u64)At<u32>(r2, 0x1B0)));
    return ret;
}
