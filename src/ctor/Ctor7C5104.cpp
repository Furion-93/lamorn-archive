// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71007C521C(void*, u64) __asm__("Fn_71007C521C");
u64 LinkChecker_IsLinkReady(u64, u64) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

struct Obj7C5104 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1B9];
    u8 mUnk1E1;  // 0x1E1
};

void Fn_71007C5104(Obj7C5104* self, u64 a1) __asm__("Fn_71007C5104");

// 0x71007C5104
void Fn_71007C5104(Obj7C5104* self, u64 a1) {  // hot
    u64 v0 = self->mUnk20;
    const ParamSet* setP0 = (const ParamSet*)(v0);
    const u32* keysP0 = setP0->mKeys;
    s32 nP0 = setP0->mCount;
    const u32* endP0 = keysP0 + nP0;
    const u32* itP0 = keysP0;
    if (nP0 != 0) {
        for (; itP0 != endP0; ++itP0)  // count 10000
            if (*itP0 == 0x97EE0FEAu)  // count 10000
                break;
    } else {
        asm("");  // count 100
    }
    const u32* valueP0;
    if (itP0 == endP0)
        valueP0 = &kParamDefault;  // cold
    else
        valueP0 = &setP0->mValues[itP0 - keysP0];
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, *valueP0, 0x97EE0FEAu);
    if (ent0) {
        u64 r1 = LinkChecker_IsLinkReady((u64)ent0, a1);
        u64 m15;
        if ((((u32)r1 >> 0) & 1) == 0) {
            asm("");  // warm 1
            u64 r2 = Fn_71007C521C(self, a1);  // warm 1
            m15 = r2;  // warm 1
        } else {
            m15 = 1;
        }
        asm("" : "+r"(m15));
        self->mUnk1E1 = (u8)((u32)m15 & 1);
    }
}
