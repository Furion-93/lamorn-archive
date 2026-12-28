// A list of shared pointers (include/stream/SharedRefListPush.h). Names are guesses.
#include "stream/SharedRefListPush.h"

u32 Fn_71007323E0(ResetVec*, CInputStream&, void**, u32) __asm__("Fn_71007323E0");
void Fn_7100BCFB20(ResetVec*, SharedArg) __asm__("Fn_7100BCFB20");

void ReadList802620(ResetVec* v, CInputStream& in, void* ctx) __asm__("Fn_7100802620");

// 0x7100802620
void ReadList802620(ResetVec* v, CInputStream& in, void* ctx) {  // hot 2
    ReadSharedRefListPush<LoadedRef<false>, Fn_71007323E0, Fn_7100BCFB20>(v, in, ctx);  // inline ReadSharedRefListPush
}
