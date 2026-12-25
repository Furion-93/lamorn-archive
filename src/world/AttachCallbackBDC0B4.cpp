// Hooks a delegate node into the callback list of a live world object and keeps it in one of two
// owned slots of the caller. Names are guesses.
#include "util/Heap.h"
#include "world/ObjectTable.h"

struct DelegateListBDC0B4;

struct DelegateNodeBDC0B4 {
    const void* const* mVtable;  // 0x00, [1] destroys the node
    DelegateNodeBDC0B4* mPrev;   // 0x08
    DelegateNodeBDC0B4* mNext;   // 0x10
    void* mObject;               // 0x18
    void (*mFunc)(void*);        // 0x20
    u64 mUnk28;
    u64 mUnk30;
    DelegateListBDC0B4* mList;   // 0x38
};

struct DelegateListBDC0B4 {
    DelegateNodeBDC0B4* mHead;  // 0x00
    DelegateNodeBDC0B4* mTail;  // 0x08
    u64 mCount;                 // 0x10
};

struct ListHolderBDC0B4 {
    u8 unk00[0x178];
    DelegateListBDC0B4 mList;  // 0x178
};

struct ListObjectBDC0B4 : WorldObject {
    u8 unk1D[3];
    ListHolderBDC0B4* mHolder;  // 0x20
};

struct HookOwnerBDC0B4 {
    u8 unk00[0xC8];
    DelegateNodeBDC0B4* mFirst;   // 0xC8
    DelegateNodeBDC0B4* mSecond;  // 0xD0
};

extern const void* const kCallbackNodeVtable5943D0[];  // 0x71017BE978
void SetFlagF27A58(void* p) __asm__("Fn_7100F27A58");

void AttachCallbackBDC0B4(HookOwnerBDC0B4* self, ObjectTable* world, const u32* handle, u32 second);  // 0x7100BDC0B4

// m: the shared release tail call sits after the second slot branch in the original
// 0x7100BDC0B4
void AttachCallbackBDC0B4(HookOwnerBDC0B4* self, ObjectTable* world, const u32* handle, u32 second) {
    u32 h = *handle;
    if (h == 0xFFFFFFFF)
        return;
    ListObjectBDC0B4* obj = (ListObjectBDC0B4*)world->mSlots[h & 0x1FFFF].mObject;
    if (!obj || obj->mId != h || (obj->mFlags & 6) != 2)
        return;
    ListHolderBDC0B4* holder = obj->mHolder;
    if (!holder)
        return;
    DelegateListBDC0B4* list = &holder->mList;
    DelegateNodeBDC0B4* node = (DelegateNodeBDC0B4*)operator new(sizeof(DelegateNodeBDC0B4), "NA(0)", nullptr);
    node->mVtable = kCallbackNodeVtable5943D0;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    node->mObject = self;
    node->mFunc = SetFlagF27A58;
    node->mUnk28 = 0;
    node->mUnk30 = 0;
    node->mList = list;
    if (second != 0) {
        DelegateNodeBDC0B4* tail = list->mTail;
        node->mPrev = tail;
        node->mNext = nullptr;
        if (tail)
            tail->mNext = node;  // cold
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        DelegateNodeBDC0B4* old = self->mSecond;
        if (old != node) {
            self->mSecond = node;  // cold
            if (old)  // cold
                ((void (*)(DelegateNodeBDC0B4*))old->mVtable[1])(old);  // cold
        }
    } else {
        DelegateNodeBDC0B4* tail = list->mTail;
        node->mPrev = tail;
        node->mNext = nullptr;
        if (tail)
            tail->mNext = node;  // cold
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        DelegateNodeBDC0B4* old = self->mFirst;
        if (old != node) {
            self->mFirst = node;  // cold
            if (old)  // cold
                ((void (*)(DelegateNodeBDC0B4*))old->mVtable[1])(old);  // cold
            return;  // cold
        }
    }
}
