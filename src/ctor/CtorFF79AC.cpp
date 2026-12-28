// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kBudget[] __asm__("g_71013BEC88") __attribute__((aligned(4)));

struct ObjFF79AC {
    u8 mPad00[0x598];
    f32 mUnk598;  // 0x598
    f32 mUnk59C;  // 0x59C
    f32 mUnk5A0;  // 0x5A0
};

u32 Fn_7100FF79AC(ObjFF79AC* self) __asm__("Fn_7100FF79AC");

// 0x7100FF79AC
u32 Fn_7100FF79AC(ObjFF79AC* self) {
    f32 first = __builtin_fabsf(self->mUnk598);
    u32 yes = 1;
    asm("" : "+r"(yes));
    f32 budget = At<f32>(kBudget, 0);
    if (!(first < budget))
        return yes;
    if (!(__builtin_fabsf(self->mUnk59C) < budget))
        return yes;
    return !(__builtin_fabsf(self->mUnk5A0) < budget);  // cold
}
