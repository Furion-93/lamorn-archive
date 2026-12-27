// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF8312C {
    u8 mPad00[0x550];
    u8 mUnk550;  // 0x550
};

f32 GetF8312C(ObjF8312C* self);

// 0x7100F8312C
f32 GetF8312C(ObjF8312C* self) {
    u32 k = self->mUnk550;
    f32* a = (f32*)((u8*)self + 0x484);
    f32* b = (f32*)((u8*)self + 0x488);
    asm volatile("" : "+r"(a), "+r"(b));
    return *(k == 0 ? b : a);
}
