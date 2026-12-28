// Resets a state object: drops its reference, clears flags and notifies the listener. Names are guesses.
#include "util/RefCounted.h"

// the shared empty object, reached through the GOT (relaxed)
extern ENGINE_API RefCounted gNullResourceLocal __asm__("g_7101825338");

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* sender, s32 arg);  // 0x10
};

struct State {
    u8 mUnk00[0x80];
    u8 mSender[8];        // 0x80
    Listener* mListener;  // 0x88
    u8 mUnk90[0xC0];
    u64 mKey;             // 0x150
    RefCounted* mRef;     // 0x158
    u8 mUnk160[0x1C];
    u8 mFlag17C;          // 0x17C
    u8 mUnk17D[0xF];
    u8 mFlag18C;          // 0x18C
    u8 mUnk18D[0xF];
    u8 mFlag19C;          // 0x19C
    u8 mUnk19D[0xF];
    u8 mFlag1AC;          // 0x1AC
    u8 mUnk1AD[0x23];
    s32 mCount1D0;        // 0x1D0
};

void ResetState(State* s) __asm__("_Z16ResetState786D9CP11State786D9C");  // 0x7100786D9C

// 0x7100786D9C
[[gnu::cold]] void ResetState(State* s) {  // hot
    if (__atomic_sub_fetch(&s->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        s->mRef->Destroy();  // warm 300
    RefCounted* null = &gNullResourceLocal;
    s->mKey = 0;
    s->mRef = null;
    null->AddRef();
    s->mFlag17C = 0;
    s->mFlag19C = 0;
    s->mFlag1AC = 0;
    s->mFlag18C = 0;
    s->mCount1D0 = 0;
    if (s->mListener)
        s->mListener->Notify(s->mSender, 0);
}
