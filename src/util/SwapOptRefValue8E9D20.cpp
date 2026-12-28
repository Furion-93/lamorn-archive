// Swaps two optional polymorphic values holding a shared reference (OptRefValue): copies the
// first into a temporary, assigns the second to the first and the temporary to the second, then
// destroys the temporary. Names are guesses.
#include "util/RefCounted.h"

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");  // --- 0x7101776380
extern u8 gRefValueVtbl[] __asm__("g_71017763C0");      // --- 0x71017763C0

struct OptRefValue {
    void (**mVtbl)(OptRefValue*);  // 0x00, slot 0: destructor
    void* mPtr;                    // 0x08
    RefCounted* mOwner;            // 0x10
    u64 mUnk18;                    // 0x18
    u32 mUnk20;                    // 0x20
    u8 unk24[4];
    u8 mEngaged;                         // 0x28

    OptRefValue& operator=(const OptRefValue& o) __asm__("_ZN17OptRefValue15CDC0aSERKS_");  // 0x710015CDC0
};

void SwapOptRefValue(OptRefValue* a, OptRefValue* b)
    __asm__("_Z21SwapOptRefValue8E9D20P17OptRefValue15CDC0S0_");  // 0x71008E9D20

// 0x71008E9D20
void SwapOptRefValue(OptRefValue* a, OptRefValue* b) {
    OptRefValue tmp;
    tmp.mEngaged = a->mEngaged;
    if (tmp.mEngaged) {
        tmp.mVtbl = (void (**)(OptRefValue*))gRefValueBaseVtbl;
        tmp.mPtr = a->mPtr;
        tmp.mOwner = a->mOwner;
        tmp.mOwner->AddRef();
        u64 v = a->mUnk18;
        tmp.mVtbl = (void (**)(OptRefValue*))gRefValueVtbl;
        tmp.mUnk18 = v;
        tmp.mUnk20 = a->mUnk20;
    }
    *a = *b;
    *b = tmp;
    if (tmp.mEngaged)
        tmp.mVtbl[0](&tmp);
}
