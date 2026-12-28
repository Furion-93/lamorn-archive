// Drafted by tools/gen_ctor.py, then written out. Names are guesses.
#include "types.h"

struct Callback6114DC {
    void* mSelf;
    u64 mUnk08;
    u64 mUnk10;
    u64 mUnk18;
};

struct Callbacks6114DC {
    u8* mBegin;
    u64 mEnd;
    u64 mUnk10;
};

// the first few callbacks are kept in place
struct Obj6114DC {
    s32 mCount;       // 0x00
    bool mOnHeap;     // 0x04
    s32 mLocalCount;  // 0x08
    alignas(8) Callback6114DC mLocal[8];
    Callbacks6114DC mHeap;  // 0x110
};

void Add6114DC(Callbacks6114DC*, Callback6114DC*) __asm__("Fn_71006115E0");
void AddMoved6114DC(Callbacks6114DC*, Callback6114DC*) __asm__("Fn_7100611720");
void Reserve6114DC(Callbacks6114DC*, u64) __asm__("_Z22ReserveCallbacks6117ACP13CallbackArraym");
void Fn_71006114DC(Obj6114DC* self, Callback6114DC* other) __asm__("Fn_71006114DC");

// 0x71006114DC
void Fn_71006114DC(Obj6114DC* self, Callback6114DC* other) {  // hot 100000
    u64 count = (u64)(s64)self->mCount + 1;
    u32 onHeap = *(u8*)&self->mOnHeap;
    bool full = (u32)count >= 9;
    if (full && onHeap == 0) {
        Callbacks6114DC* heap = &self->mHeap;  // count 5
        self->mOnHeap = true;  // count 5
        Reserve6114DC(heap, count);  // count 5
        if (s64 n = self->mLocalCount) {  // count 5
            Callback6114DC* at = self->mLocal;  // count 5
            Callback6114DC* end = at + n;  // count 5
            do {
                Add6114DC(heap, at);  // count 100
                ++at;  // count 100
            } while (at != end);  // count 100
        }
        self->mHeap.mUnk10 = self->mHeap.mEnd;  // count 5
        onHeap = self->mOnHeap;  // count 5
    }
    if (onHeap) {
        AddMoved6114DC(&self->mHeap, other);  // count 1
        self->mHeap.mUnk10 = self->mHeap.mEnd;  // count 1
    } else {
        u64 list = (u64)self + 8;
        Callback6114DC* at = (Callback6114DC*)((u8*)&((Callback6114DC*)list)[*(s32*)list] + 8);
        at->mSelf = nullptr;
        at->mUnk08 = 0;
        at->mUnk10 = 0;
        at->mUnk18 = 0;
        at->mSelf = other->mSelf;
        u64 middle = other->mUnk08;
        u64 last = other->mUnk10;
        at->mUnk08 = middle;
        at->mUnk10 = last;
        at->mUnk18 = other->mUnk18;
        if (at->mUnk18)
            at->mSelf = at;  // count 1
        ++self->mLocalCount;
    }
    ++self->mCount;
}
