// Hooks a delegate node into the callback list of a live world object and keeps it in one of two
// owned slots of the caller. Names are guesses.
#include "memory/Alloc.h"
#include "util/CallbackList.h"
#include "util/Heap.h"
#include "game/EntityWorld.h"
#include "world/Entity.h"

struct HookOwner {
    u8 unk00[0xC8];
    CallbackNode* mFirst;   // 0xC8
    CallbackNode* mSecond;  // 0xD0
};

extern const void* const kCallbackNodeVtable5943D0[];  // 0x71017BE978
void SetFlag(void* p) __asm__("Fn_7100F27A58");

void AttachCallback(HookOwner* self, EntityWorld* world, const u32* handle, u32 second)
    __asm__("_Z20AttachCallbackBDC0B4P15HookOwnerBDC0B4P11ObjectTablePKjj");  // 0x7100BDC0B4

// m: the shared release tail call sits after the second slot branch in the original
// 0x7100BDC0B4
void AttachCallback(HookOwner* self, EntityWorld* world, const u32* handle, u32 second) {
    EntityBase* obj = LiveAt(world, *handle);
    if (!obj)
        return;
    Entity* entity = obj->mEntity;
    if (!entity)
        return;
    CallbackList* list = (CallbackList*)&entity->mListeners;
    CallbackNode* node = AllocFor<CallbackNode>();
    node->SetVtable(kCallbackNodeVtable5943D0);
    node->mPrev = nullptr;
    node->mNext = nullptr;
    node->mCallback.mSelf = self;
    node->mCallback.mFn = (void*)SetFlag;
    node->mCallback.mUnk10 = 0;
    node->mCallback.mPlain = 0;
    node->mList = list;
    if (second != 0) {
        CallbackNode* tail = list->mTail;
        node->mPrev = tail;
        node->mNext = nullptr;
        if (tail)
            tail->mNext = node;  // cold
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        CallbackNode* old = self->mSecond;
        if (old != node) {
            self->mSecond = node;  // cold
            if (old)  // cold
                old->Delete();  // cold
        }
    } else {
        CallbackNode* tail = list->mTail;
        node->mPrev = tail;
        node->mNext = nullptr;
        if (tail)
            tail->mNext = node;  // cold
        list->mCount++;
        if (!list->mHead)
            list->mHead = node;
        if (list->mTail == tail)
            list->mTail = node;
        CallbackNode* old = self->mFirst;
        if (old != node) {
            self->mFirst = node;  // cold
            if (old)  // cold
                old->Delete();  // cold
            return;  // cold
        }
    }
}
