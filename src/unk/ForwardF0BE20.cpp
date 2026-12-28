// Tells the handler of an owner about an update, then updates the owner. Names are guesses.
#include "HandlerUpdateF0B848.h"

void Update(Owner* self, void* arg0, void* what, Unused, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5,
            f32 time) __asm__("Fn_7100F0BEB8");  // 0x7100F0BEB8

void Forward(Owner* self, void* arg0, void* what, Unused, f32 time, u32 kind, void* arg1, void* arg2, void* arg3,
             void* arg4, void* arg5) __asm__("_Z13ForwardF0BE20P11OwnerF0BE20PvS1_13Unused0F0BE20fjS1_S1_S1_S1_S1_");

// 0x7100F0BE20
void Forward(Owner* self, void* arg0, void* what, Unused, f32 time, u32 kind, void* arg1, void* arg2, void* arg3,
             void* arg4, void* arg5) {
    self->mHandler->Notify(self->mId, what, kind, self->mState);
    Update(self, arg0, what, Unused{}, arg1, arg2, arg3, arg4, arg5, time);
}
