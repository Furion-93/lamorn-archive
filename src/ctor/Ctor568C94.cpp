// Drafted by tools/gen_ctor.py, then written out. Names are guesses.
#include "types.h"

struct Callback568C94 {
    void* mSelf;
    u64 mUnk08;
    u64 mUnk10;
    u64 mUnk18;
};

struct Callbacks568C94 {
    u8* mBegin;
    u64 mEnd;
    u64 mUnk10;
};

// the first few callbacks are kept in place
struct Obj568C94 {
    s32 mCount;       // 0x00
    bool mOnHeap;     // 0x04
    s32 mLocalCount;  // 0x08
    alignas(8) Callback568C94 mLocal[8];
    Callbacks568C94 mHeap;  // 0x110
};

void Add568C94(Callbacks568C94*, Callback568C94*) __asm__("Fn_7100568ED4");
void AddMoved568C94(Callbacks568C94*, Callback568C94*) __asm__("Fn_7100569010");
void Reserve568C94(Callbacks568C94*, u64) __asm__("_Z22ReserveCallbacks56909CP13CallbackArraym");
void Fn_7100568C94(Obj568C94* self, Callback568C94* other) __asm__("Fn_7100568C94");

// 0x7100568C94
void Fn_7100568C94(Obj568C94* self, Callback568C94* other) {  // hot 100000
    u64 count = (u64)(s64)self->mCount + 1;
    u32 onHeap = *(u8*)&self->mOnHeap;
    bool full = (u32)count >= 9;
    if (full && onHeap == 0) {
        Callbacks568C94* heap = &self->mHeap;  // count 5
        self->mOnHeap = true;  // count 5
        Reserve568C94(heap, count);  // count 5
        if (s64 n = self->mLocalCount) {  // count 5
            Callback568C94* at = self->mLocal;  // count 5
            Callback568C94* end = at + n;  // count 5
            do {
                Add568C94(heap, at);  // count 100
                ++at;  // count 100
            } while (at != end);  // count 100
        }
        self->mHeap.mUnk10 = self->mHeap.mEnd;  // count 5
        onHeap = self->mOnHeap;  // count 5
    }
    if (onHeap) {
        AddMoved568C94(&self->mHeap, other);  // count 1
        self->mHeap.mUnk10 = self->mHeap.mEnd;  // count 1
    } else {
        u64 list = (u64)self + 8;
        Callback568C94* at = (Callback568C94*)((u8*)&((Callback568C94*)list)[*(s32*)list] + 8);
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
