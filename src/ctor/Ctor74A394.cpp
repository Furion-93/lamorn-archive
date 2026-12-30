// Appending a callback to an InlineCallback array member (CallbackReserve.cpp has the out-of-line
// reserves). Names are guesses.
#include "util/CallbackReserve.h"

void ReserveCallbacks6F8104(CallbackArray* a, u64 count) __asm__("_Z22ReserveCallbacks6F8104P13CallbackArraym");

// an object with an array of callbacks at the given offset
template <u32 At>
struct CallbackHolder {
    u8 _00[At];
    CallbackArray mCallbacks;  // At
};

void AddCallback(CallbackHolder<0x1E30>* self, const InlineCallback& cb) __asm__("_Z10Init74A394P9Obj74A394Ph");

// 0x710074A394
void AddCallback(CallbackHolder<0x1E30>* self, const InlineCallback& cb) {  // hot 100000
    PushCallback<ReserveCallbacks6F8104>(&self->mCallbacks, cb);  // inline PushCallback
}
