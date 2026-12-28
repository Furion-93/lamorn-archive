// Deleting destructor thunks of classes with a reference at +0x10 (util/ThunkDeletingRefHolder.h).
// Sixteen exact copies of the first one are D. The original keeps the object pointer in x19 instead of
// x1 (no copy around the release call). Names are guesses.
#include "util/ThunkDeletingRefHolder.h"

extern u8 vt_ImageRendererBase[] __asm__("g_71017E3790");

void ThunkDeleteRefHolder(u8* sub) __asm__("_Z27ThunkDeleteRefHolder1177038Ph");  // 0x7101177038

// 0x7101177038
void ThunkDeleteRefHolder(u8* sub) {  // hot
    ThunkDeletingRefHolder<vt_ImageRendererBase>(sub);
}
