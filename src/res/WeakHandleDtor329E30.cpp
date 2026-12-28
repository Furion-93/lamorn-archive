// build-flags: -falign-loops=16
// Out-of-line copy of ~WeakHandle (util/SharedHandle.h); the same code as 0x710014D814.
#include "util/SharedHandle.h"

void DestroyWeakHandleCopy(WeakHandle* handle) __asm__("_Z23DestroyWeakHandle329E30P10WeakHandle");  // 0x7100329E30

// M: as 0x710014D814 (AppResUnk00UnkB0 in res/AppResMembers.cpp)
// 0x7100329E30
void DestroyWeakHandleCopy(WeakHandle* handle) {  // hot
    handle->~WeakHandle();
}
