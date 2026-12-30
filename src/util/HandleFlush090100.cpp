// build-flags: -falign-loops=16
// Flushes an object's listeners and hands out a copy of its shared handle: when the object is active it
// is updated (Init), every listener gets its +0x10 call, and the handle is copied (a strong and a
// weak reference under the control block's spin lock); otherwise the result is the empty handle on the
// static control block. Names
// are guesses.
#include "util/SharedHandle.h"

struct Obj90310;
u64 Init(Obj90310* self, u64 jobOwner, u64 owner, u64 view) __asm__("_Z9Init90310P8Obj90310mmm");  // 0x7100090310

class Listener {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify();  // +0x10
};

struct ListenerSlot {
    u64 mUnk00;
    Listener* mListener;  // 0x08
};

struct Holder {
    u8 _00[8];
    SharedHandle mHandle;      // 0x08
    s32 mListenerCount;        // 0x18
    u8 _1C[4];
    ListenerSlot* mListeners;  // 0x20
};

struct Obj {
    u8 _00[0x10];
    u32 mActive;  // 0x10
    u8 _14[0x68 - 0x14];
    Holder* mHolder;  // 0x68
};

SharedHandle FlushHandle(Obj* self, u64 jobOwner, u64 owner, u64 view)
    __asm__("_Z17FlushHandle090100P9Obj090100mmm");  // 0x7100090100

// 0x7100090100
SharedHandle FlushHandle(Obj* self, u64 jobOwner, u64 owner, u64 view) {
    if (self->mActive) {
        Init((Obj90310*)self, jobOwner, owner, view);
        Holder* holder = self->mHolder;
        for (ListenerSlot *p = holder->mListeners, *e = p + holder->mListenerCount; p != e; ++p)
            p->mListener->Notify();
        holder = self->mHolder;
        SharedControl* c = holder->mHandle.mControl;
        c->AddRefWarm();  // inline AddRefWarm
        return SharedHandle(c, holder->mHandle.mObject);
    }
    gNullSharedControl.AddRefWarm();  // inline AddRefWarm
    return SharedHandle(&gNullSharedControl, nullptr);
}
