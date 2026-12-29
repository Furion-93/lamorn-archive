// Swaps two optional polymorphic values holding a shared reference (OptRefValue): copies the
// first into a temporary, assigns the second to the first and the temporary to the second, then
// destroys the temporary. Names are guesses.
#include "util/OptRefValue.h"
#include "util/RefCounted.h"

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
