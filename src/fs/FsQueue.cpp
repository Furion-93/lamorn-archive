// FsQueue and its request lists (include/main/Startup.h). Names are guesses.
#include "main/Startup.h"

// the out-of-line copies the original has
template FsWaiterList::Iterator TListBase<FsWaiter>::Erase(Iterator it);  // 0x71001BA520
template void TListBase<FsWaiter>::PushFront(FsWaiter* node);          // 0x71001BA4E0
template TList<FsWaiter>::~TList();                                    // 0x7100807D90
template FsRequest* TListBase<FsRequest>::PopFront();                  // 0x7100807C8C
template FsRequestList::Iterator TListBase<FsRequest>::EraseAt(const Iterator& it);  // 0x7100807E18
template TList<FsRequest>::~TList();                                   // 0x7100807A34

// 0x7100D3EBFC
[[gnu::cold]] bool FsQueue::Push(FsRequest* request) {
    return PushInline(request);
}

[[gnu::always_inline, gnu::nodebug]] static inline bool HasRequest(FsItemArray& lists) {
    for (FsRequestList& list : lists) {
        if (list.mHead)
            return true;
    }
    return false;
}

// from the first list that has one
[[gnu::always_inline]] static inline FsRequest* PopFirst(FsItemArray& lists) {
    for (FsRequestList& list : lists) {
        if (list.mHead)
            return list.PopFront();
    }
    [[clang::noinline]] return lists.begin()->PopFront();  // inline-cold
}

// 0x71001BA3E8
FsRequest* FsQueue::Pop() {
    nn::os::LockMutex(&mMutex.mMutex);
    while (!HasRequest(mItems))
        nn::os::WaitConditionVariable(&mCond.mCond, &mMutex.mMutex);
    FsRequest* request = PopFirst(mItems);  // inline PopFirst
    nn::os::UnlockMutex(&mMutex.mMutex);
    return request;
}

// 0x7100D3DF08
FsQueue::~FsQueue() {
    nn::os::FinalizeConditionVariable(&mCond.mCond);
}

// 0x7100D3E4B8
FsItemArray::~FsItemArray() {
    for (FsRequestList& list : *this)
        [[clang::noinline]] list.~TList();
    Free(mData);
}
