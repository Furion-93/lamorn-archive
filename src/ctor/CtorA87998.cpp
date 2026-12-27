// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA87998 {
    u8 mPad00[0x120];
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
};

u64 GetA87998(ObjA87998* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100A87998
u64 GetA87998(ObjA87998* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {  // hot
    {
        u64 obj = self->mUnk140;
        u64 fn = self->mUnk148;
        u64 adj = self->mUnk150;
        if (obj == 0) {
            u32 null = ((adj == 0) | (((adj & 1) | fn) == 0)) ? 1 : 0;
            asm("" : "+r"(null));
            if (fn == 0) {
                u64 rest = self->mUnk158;
                if ((null == 0) | (rest != 0)) {} else {
                    asm("");
                    goto next;
                }
            }
        }
        {
            u64 target = obj + (u64)((s64)adj >> 1);  // cold
            u64 entry = (adj & 1) == 0 ? fn : At<u64>(At<u8*>(target, 0) + fn, 0);  // cold
            return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))entry)(target, a1, entry, a3, a4, a5, a6, a7);  // cold
        }
    }
    next:;
    u64 objB = self->mUnk120;
    u64 fnB = self->mUnk128;
    u64 adjB = self->mUnk130;
    if (objB == 0) {
        u32 nullB = ((adjB == 0) | (((adjB & 1) | fnB) == 0)) ? 1 : 0;
        asm("" : "+r"(nullB));
        if (fnB == 0) {
            if (nullB != 0 && self->mUnk138 == 0) {
                asm("");
                return 0xFFFFFFFF;
            }
        }
    }
    {
        u64 targetB = objB + (u64)((s64)adjB >> 1);  // cold
        u64 entryB = (adjB & 1) == 0 ? fnB : At<u64>(At<u8*>(targetB, 0) + fnB, 0);  // cold
        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))entryB)(targetB, a1, entryB, a3, a4, a5, a6, a7);  // cold
    }
}
