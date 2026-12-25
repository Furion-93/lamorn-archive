// Stores a request flag and notifies the first of two listeners whether the object counts as active,
// then a third listener when the request stands. Layout only from this function; names are guesses.
#include "types.h"

class Listener187F88 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool active);  // +0x10
};

struct Slot187F88 {
    u8 mSource[8];
    Listener187F88* mListener;  // 0x08
};

struct Info187F88 {
    u8 pad00[0x70];
    u8 m70;
    u8 m71;
};

struct Owner187F88 {
    u8 pad00[0x1C];
    u8 mType;  // 0x1C
    u8 pad1D[0x30 - 0x1D];
    Info187F88* mInfo;  // 0x30
    u8 pad38[0x40 - 0x38];
    Slot187F88 mPrimary;    // 0x40
    u8 pad50[0x80 - 0x50];
    Slot187F88 mSecondary;  // 0x80
    u8 pad90[0xC0 - 0x90];
    Slot187F88 mRequest;    // 0xC0
    u8 padD0[0x148 - 0xD0];
    s32 m148;
    u8 pad14C[0x184 - 0x14C];
    u8 m184;
    u8 m185;
    u8 pad186[2];
    u8 mRequested;  // 0x188
};
static_assert(offsetof(Owner187F88, mRequested) == 0x188);

void SetRequested187F88(Owner187F88* o, void* unused, bool requested);  // 0x7100187F88

// M: clang sinks the two listener calls into one (with the source offset in a register).
// 0x7100187F88
void SetRequested187F88(Owner187F88* o, void* unused, bool requested) {  // hot
    u8 type = o->mType;
    o->mRequested = requested;
    bool active = false;
    if (o->m185 || requested || o->m184 || (o->mInfo->m70 && o->mInfo->m71))
        active = o->m148 != 0;
    if (o->mPrimary.mListener)
        o->mPrimary.mListener->Notify(o->mPrimary.mSource, (type & 0xF8) == 0xD8 ? active : false);  // warm 1
    else if (o->mSecondary.mListener)
        o->mSecondary.mListener->Notify(o->mSecondary.mSource, (type & 0xF8) == 0xD8 ? active : false);  // cold
    if ((o->m185 | o->mRequested) && (o->mType & 0xF8) == 0xD8 && o->m148 && o->mRequest.mListener)
        o->mRequest.mListener->Notify(o->mRequest.mSource, true);  // cold
}
