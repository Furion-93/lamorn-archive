// Move construction of an object with a 0x28-byte header and an owned node list whose nodes point
// back at the list. Names are guesses.
#include "main/Module.h"
#include "types.h"

struct OwnedList;

struct ListNode {
    u8 unk00[0x10];
    ListNode* mNext;    // 0x10
    u8 unk18[0x20];
    OwnedList* mOwner;  // 0x38
};

struct OwnedList {
    ListNode* mHead;  // 0x00
    void* mUnk08;
    void* mUnk10;
};

struct ListHolder {
    u8 mHead[0x28];
    OwnedList mList;  // 0x28
};

template <class T>
[[gnu::always_inline]] inline T TakeField(T& field) {
    T v = field;
    field = nullptr;
    return v;
}

void MoveOwnedList(ListHolder* dst, ListHolder* src)
    __asm__("_Z18MoveOwnedList41FDCP15ListHolder41FDCS0_");  // 0x7100041FDC

// 0x7100041FDC
void MoveOwnedList(ListHolder* dst, ListHolder* src) {
    CopyBytes(dst->mHead, src->mHead, sizeof(dst->mHead));
    dst->mList.mHead = TakeField(src->mList.mHead);
    dst->mList.mUnk08 = TakeField(src->mList.mUnk08);
    dst->mList.mUnk10 = TakeField(src->mList.mUnk10);
    for (ListNode* n = dst->mList.mHead; n; n = n->mNext)
        n->mOwner = &dst->mList;
}
