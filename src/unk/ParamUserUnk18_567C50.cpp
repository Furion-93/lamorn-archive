// The +0x18 word of a ParamUser's settings, the shared default when it has none (103 callers).
// Names are guesses.
#include "unk/ParamSet.h"

const u32* ParamUserUnk18(const ParamUser* self);  // 0x7100567C50

// 0x7100567C50
const u32* ParamUserUnk18(const ParamUser* self) {
    const ParamSet* p = self->mParams;
    if (p)
        return &p->mHandle;  // cold
    return &kParamDefault;
}
