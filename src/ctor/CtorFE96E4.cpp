// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_7100E6649C(u64, u32) __asm__("Fn_7100E6649C");
u64 Fn_7100FE9860(void*) __asm__("Fn_7100FE9860");
Pair2 GroupsE66518_Span(u64, u32, u32) __asm__("_ZNK12GroupsE665184SpanEjj");

struct ObjFE96E4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

Pair2 Fn_7100FE96E4(ObjFE96E4* self, u32 a1) __asm__("Fn_7100FE96E4");

// 0x7100FE96E4
[[gnu::cold]] Pair2 Fn_7100FE96E4(ObjFE96E4* self, u32 a1) {
    if (self->mUnk18 == 0 || Fn_7100FE9860(self) == 0)
        return Pair2{0, 0};
    u64 groups = self->mUnk10;
    if (groups == 0)
        return Pair2{0, 0};
    u32 size = Fn_7100E6649C(groups, a1);
    u32 first = self->mUnk24;
    u32 count = self->mUnk20 + 1;
    u32 end = count * size;
    self->mUnk20 = count;
    self->mUnk24 = end;
    return GroupsE66518_Span(groups, first, end - 1);
}
