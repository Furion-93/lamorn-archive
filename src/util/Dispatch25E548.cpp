// Send a message to the callables registered for its id (+0x0C): the table of {id, callable array}
// entries is sorted on first use (Fn_710025E770), then searched like std::map::find (with a
// temporary {id, empty array} entry). Every callable is a member function pointer on its object.
// Names are guesses.
#include "util/FunctorSmallVec25EFE0.h"

struct Message25E548 {
    u8 mUnk00[0xC];
    s32 mId;  // 0x0C
};

struct Listener25E548;
using Handler25E548 = void (Listener25E548::*)(void* sender, const Message25E548* msg);

struct HandlerEntry25E548 {
    s32 mId;                       // 0x00
    FunctorSmallVec25EFE0 mCalls;  // 0x08

    HandlerEntry25E548(s32 id, const FunctorSmallVec25EFE0& calls) : mId(id), mCalls(calls) {}
};
static_assert(sizeof(HandlerEntry25E548) == 0x50);

struct HandlerTable25E548 {
    u8 mUnk00[8];
    s32 mCount;                    // 0x08
    HandlerEntry25E548* mEntries;  // 0x10
    bool mSorted;                  // 0x18

    void Send(void* sender, const Message25E548* msg);  // 0x710025E548
};

// lower_bound (as in GuidMap.h: the byte distance divided unsigned), then the equality test
[[gnu::always_inline]] inline HandlerEntry25E548* FindEntry25E548(HandlerEntry25E548* it, HandlerEntry25E548* end,
                                                                  const HandlerEntry25E548& probe) {
    long bytes = (char*)end - (char*)it;
    if (bytes > 0) {
        unsigned long n = (unsigned long)bytes / sizeof(HandlerEntry25E548);
        do {
            unsigned long half = n >> 1;
            HandlerEntry25E548* mid = it + half;
            if (mid->mId < probe.mId) {
                it = mid + 1;
                n = n + ~half;
            } else {
                n = half;
            }
        } while ((long)n > 0);
    }
    if (it == end || probe.mId < it->mId)
        return end;
    return it;
}

void SortEntries25E770(HandlerEntry25E548* first, HandlerEntry25E548* last) __asm__("_Z10Init25E770P9Obj25E770Phf");

// M: equiv EQUAL at 100 % / 100 % (92 inputs)
// 0x710025E548
void HandlerTable25E548::Send(void* sender, const Message25E548* msg) {
    if (!mSorted) {
        SortEntries25E770(mEntries, mEntries + mCount);  // cold
        mSorted = true;  // cold
    }
    HandlerEntry25E548* end = mEntries + mCount;
    HandlerEntry25E548* it = FindEntry25E548(mEntries, end, HandlerEntry25E548(msg->mId, FunctorSmallVec25EFE0()));
    if (it == mEntries + mCount)
        return;
#pragma nounroll
    for (Functor25EFE0 *f = it->mCalls.mBegin, *e = f + it->mCalls.mCount; f != e; ++f) {
        Handler25E548 h = __builtin_bit_cast(Handler25E548, f->data);
        (((Listener25E548*)f->self)->*h)(sender, msg);
    }
}
