// Looks up two named indices (unk/LoadParamPair.h). Names are guesses.
#include "unk/LoadParamPair.h"

struct ObjF90394 : ParamUser {
    u8 mPad28[0xC0 - 0x28];
    s32 mIndexA;  // 0xC0
    s32 mIndexB;  // 0xC4
};

bool Fn_7100F90394(ObjF90394* self) __asm__("Fn_7100F90394");

// 0x7100F90394
bool Fn_7100F90394(ObjF90394* self) {  // hot
    return LoadPair(self, self->mIndexA, 0xBCA078F7, self->mIndexB, 0xA60A6693);
}
