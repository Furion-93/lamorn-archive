// Resets the 33 channels of a pose set: every channel's reference list is resized to its wanted size (`full`: cleared,
// the wanted size and the base pose reset as well) and its two blend poses are set to identity; then the two trailing
// transforms are reset. Channel 0 holds keyed references on the shared empty object, the others shared pointers.
// BlendSlots.h has the same object from the side of its constructor. Names are guesses.
// M: equiv EQUAL (100 %); the original keeps no callee-saved registers and spills around every call.
#include "anim/ResetChannels2AA020.h"

struct PoseSet {
    Channel<KeyedRef> mFirst;       // 0x0000
    Channel<TSharedPtr<void>> mRest[32];  // 0x0080
    s32 mActive;                                // 0x1080
    u8 _1084[4];
    Transform mFrom;                      // 0x1088
    Transform mTo;                        // 0x10B8
};

void ResetChannels(PoseSet* self, bool full) __asm__("fn_71002AA020");

// 0x71002AA020
void ResetChannels(PoseSet* self, bool full) {  // hot 100000
    self->mFirst.Reset(full);
    self->mActive = 0;
    #pragma nounroll
    for (Channel<TSharedPtr<void>>* c = self->mRest; c != self->mRest + 32; ++c)
        c->Reset(full);
    self->mFrom.mRot = kIdentity;
    self->mFrom.mDir[0] = 0.0f;
    self->mFrom.mDir[1] = 1.0f;
    self->mFrom.mDir[2] = 0.0f;
    self->mFrom.mDir[3] = 0.0f;
    self->mFrom.mRot2 = kIdentity;
    self->mTo.mRot = kIdentity;
    self->mTo.mDir[0] = 0.0f;
    self->mTo.mDir[1] = 1.0f;
    self->mTo.mDir[2] = 0.0f;
    self->mTo.mDir[3] = 0.0f;
    self->mTo.mRot2 = kIdentity;
}
