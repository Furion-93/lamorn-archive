// Looks up two named indices (unk/LoadParamPair.h). Names are guesses.
#include "unk/LoadParamPair.h"

struct ObjF77884 : ParamUser {
    u8 mPad28[0xC8 - 0x28];
    s32 mIndexA;  // 0xC8
    s32 mIndexB;  // 0xCC
};

bool Fn_7100F77884(ObjF77884* self) __asm__("Fn_7100F77884");

// 0x7100F77884
bool Fn_7100F77884(ObjF77884* self) {  // hot
    return LoadPair(self, self->mIndexA, 0x21C57D2B, self->mIndexB, 0xBCA078F7);
}
