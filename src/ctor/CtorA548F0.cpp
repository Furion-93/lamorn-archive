// A list of shared pointers (include/stream/SharedRefListPush.h). Names are guesses.
#include "stream/SharedRefListPush.h"

u32 Fn_71009D6B70(ResetVec*, CInputStream&, void**, u32) __asm__("Fn_71009D6B70");
void Fn_7100BDAE88(ResetVec*, SharedArg) __asm__("Fn_7100BDAE88");

void ReadListA548F0(ResetVec* v, CInputStream& in, void* ctx) __asm__("Fn_7100A548F0");

// 0x7100A548F0
void ReadListA548F0(ResetVec* v, CInputStream& in, void* ctx) {  // hot 2
    ReadSharedRefListPush<LoadedRef<false>, Fn_71009D6B70, Fn_7100BDAE88>(v, in, ctx);  // inline ReadSharedRefListPush
}
