// Tells the handler of an owner about an update, then updates the owner. Names are guesses.
#include "HandlerUpdateF0B848.h"

void Update(Owner* self, void* world, void* what, Unused, void* curveA, void* curveB, void* scaleA, void* scaleB,
            void* unk, f32 time) __asm__("Fn_7100F0BEB8");  // 0x7100F0BEB8

void Forward(Owner* self, void* world, void* what, Unused, f32 time, u32 kind, void* curveA, void* curveB, void* scaleA,
             void* scaleB, void* unk) __asm__("_Z13ForwardF0BE20P11OwnerF0BE20PvS1_13Unused0F0BE20fjS1_S1_S1_S1_S1_");

// 0x7100F0BE20
void Forward(Owner* self, void* world, void* what, Unused, f32 time, u32 kind, void* curveA, void* curveB, void* scaleA,
             void* scaleB, void* unk) {
    self->mHandler->Notify(self->mId, what, kind, self->mState);
    Update(self, world, what, Unused{}, curveA, curveB, scaleA, scaleB, unk, time);
}
