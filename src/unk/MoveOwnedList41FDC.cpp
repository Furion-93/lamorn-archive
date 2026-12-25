// Move construction of an object with a 0x28-byte header and an owned node list whose nodes point
// back at the list. Names are guesses.
#include "main/Module.h"
#include "types.h"

struct OwnedList41FDC;

struct ListNode41FDC {
    u8 unk00[0x10];
    ListNode41FDC* mNext;     // 0x10
    u8 unk18[0x20];
    OwnedList41FDC* mOwner;   // 0x38
};

struct OwnedList41FDC {
    ListNode41FDC* mHead;  // 0x00
    void* mUnk08;
    void* mUnk10;
};

struct ListHolder41FDC {
    u8 mHead[0x28];
    OwnedList41FDC mList;  // 0x28
};

template <class T>
[[gnu::always_inline]] inline T TakeField41FDC(T& field) {
    T v = field;
    field = nullptr;
    return v;
}

void MoveOwnedList41FDC(ListHolder41FDC* dst, ListHolder41FDC* src);  // 0x7100041FDC

// 0x7100041FDC
void MoveOwnedList41FDC(ListHolder41FDC* dst, ListHolder41FDC* src) {
    CopyBytes(dst->mHead, src->mHead, sizeof(dst->mHead));
    dst->mList.mHead = TakeField41FDC(src->mList.mHead);
    dst->mList.mUnk08 = TakeField41FDC(src->mList.mUnk08);
    dst->mList.mUnk10 = TakeField41FDC(src->mList.mUnk10);
    for (ListNode41FDC* n = dst->mList.mHead; n; n = n->mNext)
        n->mOwner = &dst->mList;
}
