// Hooks a delegate node into the callback list of a live world object and keeps it in one of two
// owned slots of the caller. Names are guesses.
#include "util/Heap.h"
#include "world/ObjectTable.h"

struct DelegateList;

struct DelegateNode {
    const void* const* mVtable;  // 0x00, [1] destroys the node
    DelegateNode* mPrev;         // 0x08
    DelegateNode* mNext;         // 0x10
    void* mObject;               // 0x18
    void (*mFunc)(void*);        // 0x20
    u64 mUnk28;
    u64 mUnk30;
    DelegateList* mList;         // 0x38
};

struct DelegateList {
    DelegateNode* mHead;  // 0x00
    DelegateNode* mTail;  // 0x08
    u64 mCount;           // 0x10
};

struct ListHolder {
    u8 unk00[0x178];
    DelegateList mList;  // 0x178
};

struct ListObject : WorldObject {
    u8 unk1D[3];
    ListHolder* mHolder;  // 0x20
};

struct HookOwner {
    u8 unk00[0xC8];
    DelegateNode* mFirst;   // 0xC8
    DelegateNode* mSecond;  // 0xD0
};

extern const void* const kCallbackNodeVtable5943D0[];  // 0x71017BE978
void SetFlag(void* p) __asm__("Fn_7100F27A58");

void AttachCallback(HookOwner* self, ObjectTable* world, const u32* handle, u32 second)
    __asm__("_Z20AttachCallbackBDC0B4P15HookOwnerBDC0B4P11ObjectTablePKjj");  // 0x7100BDC0B4

// m: the shared release tail call sits after the second slot branch in the original
// 0x7100BDC0B4
void AttachCallback(HookOwner* self, ObjectTable* world, const u32* handle, u32 second) {
    u32 h = *handle;
    if (h == 0xFFFFFFFF)
        return;
    ListObject* obj = (ListObject*)world->mSlots[h & 0x1FFFF].mObject;
    if (!obj || obj->mId != h || (obj->mFlags & 6) != 2)
        return;
    ListHolder* holder = obj->mHolder;
    if (!holder)
        return;
    DelegateList* list = &holder->mList;
    DelegateNode* node = (DelegateNode*)operator new(sizeof(DelegateNode), "NA(0)", nullptr);
    node->mVtable = kCallbackNodeVtable5943D0;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    node->mObject = self;
    node->mFunc = SetFlag;
    node->mUnk28 = 0;
    node->mUnk30 = 0;
    node->mList = list;
    if (second != 0) {
        DelegateNode* tail = list->mTail;
        node->mPrev = tail;
        node->mNext = nullptr;
        if (tail)
            tail->mNext = node;  // cold
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        DelegateNode* old = self->mSecond;
        if (old != node) {
            self->mSecond = node;  // cold
            if (old)  // cold
                ((void (*)(DelegateNode*))old->mVtable[1])(old);  // cold
        }
    } else {
        DelegateNode* tail = list->mTail;
        node->mPrev = tail;
        node->mNext = nullptr;
        if (tail)
            tail->mNext = node;  // cold
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        DelegateNode* old = self->mFirst;
        if (old != node) {
            self->mFirst = node;  // cold
            if (old)  // cold
                ((void (*)(DelegateNode*))old->mVtable[1])(old);  // cold
            return;  // cold
        }
    }
}
