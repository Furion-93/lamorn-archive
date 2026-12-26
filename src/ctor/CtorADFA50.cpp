// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");

struct ObjADFA50 {
    u8 mPad00[0x11DC];
    u32 mUnk11DC;  // 0x11DC
};

struct RetADFA50 {
    u8 mPad0[0x18];
};

RetADFA50 InitADFA50(ObjADFA50* self, u8* a1);

// 0x7100ADFA50
RetADFA50 InitADFA50(ObjADFA50* self, u8* a1) {
    RetADFA50 ret;  // cold
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0x4);  // cold
    u32 m0;  // cold
    if ((u32)r0 != 0) {  // cold
        m0 = (u32)r0;
    } else {
        u32 v0 = self->mUnk11DC;
        m0 = (v0 != 0) ? ((v0 != 1) ? 2 + 1 : 2) : 0 + 1;
    }
    new (&ret) Result(Fn_71006B9CA4(m0));
    return ret;
}
