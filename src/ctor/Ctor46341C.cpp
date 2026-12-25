// Looks up two named indices (unk/LoadParamPair.h). Names are guesses.
#include "unk/LoadParamPair.h"

struct Obj46341C : ParamUser {
    u8 mPad28[0x40 - 0x28];
    s32 mIndexA;  // 0x40
    s32 mIndexB;  // 0x44
};

bool Init46341C(Obj46341C* self) __asm__("_Z10Init46341CP9Obj46341C");

// 0x710046341C
bool Init46341C(Obj46341C* self) {  // hot
    return LoadPair(self, self->mIndexA, 0x7240E1B9, self->mIndexB, 0x1A4117AB);
}
