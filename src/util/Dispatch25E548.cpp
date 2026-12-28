// Send a message to the callables registered for its id (+0x0C): the table of {id, callable array}
// entries is sorted on first use (Fn_710025E770), then searched like std::map::find (with a
// temporary {id, empty array} entry). Every callable is a member function pointer on its object.
// Names are guesses.
#include "util/FunctorSmallVec25EFE0.h"

struct Message {
    u8 mUnk00[0xC];
    s32 mId;  // 0x0C
};

struct Listener;
using Handler = void (Listener::*)(void* sender, const Message* msg);

struct HandlerEntry {
    s32 mId;                       // 0x00
    FunctorSmallVec25EFE0 mCalls;  // 0x08

    HandlerEntry(s32 id, const FunctorSmallVec25EFE0& calls) : mId(id), mCalls(calls) {}
};
static_assert(sizeof(HandlerEntry) == 0x50);

struct HandlerTable {
    u8 mUnk00[8];
    s32 mCount;              // 0x08
    HandlerEntry* mEntries;  // 0x10
    bool mSorted;            // 0x18

    void Send(void* sender, const Message* msg)
        __asm__("_ZN18HandlerTable25E5484SendEPvPK13Message25E548");  // 0x710025E548
};

// lower_bound (as in GuidMap.h: the byte distance divided unsigned), then the equality test
[[gnu::always_inline]] inline HandlerEntry* FindEntry(HandlerEntry* it, HandlerEntry* end,
                                                      const HandlerEntry& probe) {
    long bytes = (char*)end - (char*)it;
    if (bytes > 0) {
        unsigned long n = (unsigned long)bytes / sizeof(HandlerEntry);
        do {
            unsigned long half = n >> 1;
            HandlerEntry* mid = it + half;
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

void SortEntries(HandlerEntry* first, HandlerEntry* last) __asm__("_Z10Init25E770P9Obj25E770Phf");

// M: equiv EQUAL at 100 % / 100 % (92 inputs)
// 0x710025E548
void HandlerTable::Send(void* sender, const Message* msg) {
    if (!mSorted) {
        SortEntries(mEntries, mEntries + mCount);  // cold
        mSorted = true;  // cold
    }
    HandlerEntry* end = mEntries + mCount;
    HandlerEntry* it = FindEntry(mEntries, end, HandlerEntry(msg->mId, FunctorSmallVec25EFE0()));
    if (it == mEntries + mCount)
        return;
#pragma nounroll
    for (Functor25EFE0 *f = it->mCalls.mBegin, *e = f + it->mCalls.mCount; f != e; ++f) {
        Handler h = __builtin_bit_cast(Handler, f->data);
        (((Listener*)f->self)->*h)(sender, msg);
    }
}
