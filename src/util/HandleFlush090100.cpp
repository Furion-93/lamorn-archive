// build-flags: -falign-loops=16
// Flushes an object's listeners and hands out a copy of its shared handle: when the object is active it
// is updated (Init90310), every listener gets its +0x10 call, and the handle is copied (a strong and a
// weak reference under the control block's spin lock); otherwise the result is the empty handle on the
// static control block. Names
// are guesses.
#include "util/SharedHandle.h"

struct Obj90310;
u64 Init90310(Obj90310* self, u64 a1, u64 a2, u64 a3);  // 0x7100090310

class Listener090100 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify();  // +0x10
};

struct ListenerSlot090100 {
    u64 mUnk00;
    Listener090100* mListener;  // 0x08
};

struct Holder090100 {
    u8 _00[8];
    SharedHandle mHandle;               // 0x08
    s32 mListenerCount;                 // 0x18
    u8 _1C[4];
    ListenerSlot090100* mListeners;     // 0x20
};

struct Obj090100 {
    u8 _00[0x10];
    u32 mActive;  // 0x10
    u8 _14[0x68 - 0x14];
    Holder090100* mHolder;  // 0x68
};

SharedHandle FlushHandle090100(Obj090100* self, u64 a1, u64 a2, u64 a3);  // 0x7100090100

// 0x7100090100
SharedHandle FlushHandle090100(Obj090100* self, u64 a1, u64 a2, u64 a3) {
    if (self->mActive) {
        Init90310((Obj90310*)self, a1, a2, a3);
        Holder090100* holder = self->mHolder;
        for (ListenerSlot090100 *p = holder->mListeners, *e = p + holder->mListenerCount; p != e; ++p)
            p->mListener->Notify();
        holder = self->mHolder;
        SharedControl* c = holder->mHandle.mControl;
        c->AddRef();
        return SharedHandle(c, holder->mHandle.mObject);
    }
    gNullSharedControl.AddRef();
    return SharedHandle(&gNullSharedControl, nullptr);
}
