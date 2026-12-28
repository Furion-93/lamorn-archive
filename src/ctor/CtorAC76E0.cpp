// A list of shared pointers (include/stream/SharedRefListPush.h). Names are guesses.
#include "stream/SharedRefListPush.h"

u32 Fn_71009DFE10(ResetVec*, CInputStream&, void**, u32) __asm__("Fn_71009DFE10");
void Fn_7100D0BC7C(ResetVec*, SharedArg) __asm__("Fn_7100D0BC7C");

void ReadListAC76E0(ResetVec* v, CInputStream& in, void* ctx) __asm__("Fn_7100AC76E0");

// 0x7100AC76E0
void ReadListAC76E0(ResetVec* v, CInputStream& in, void* ctx) {  // hot 2
    ReadSharedRefListPush<LoadedRef<true>, Fn_71009DFE10, Fn_7100D0BC7C>(v, in, ctx);  // inline ReadSharedRefListPush
}
