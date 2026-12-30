// Constructor of five empty shared handles (each takes a reference on the shared null control block,
// SharedHandle's default constructor inlined). Names are guesses.
#include "util/SharedHandle.h"

[[gnu::always_inline]] inline void InitNullHandle(HandleRef* h) {
    gNullSharedControl.AddRef();  // inline AddRef
    h->mControl = &gNullSharedControl;
    h->mObject = nullptr;
}

struct NullHandles5 {
    HandleRef mHandles[5];
};

void ConstructNullHandles5(NullHandles5* self);  // 0x7100AC8E50

// 0x7100AC8E50
void ConstructNullHandles5(NullHandles5* self) {
    InitNullHandle(&self->mHandles[0]);
    InitNullHandle(&self->mHandles[1]);
    InitNullHandle(&self->mHandles[2]);
    InitNullHandle(&self->mHandles[3]);
    InitNullHandle(&self->mHandles[4]);
}
