// Adds a callback to the listener list of an entity (type kTypeDamage) named by a handle: a 0x40-byte
// node with the callback is appended to the list at +0x8B0 and returned, or null when the entity is
// not alive or of another type. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "util/CallbackGrow.h"

extern u8 kCallbackNodeVtable[] __asm__("g_71017C1878");

struct ListenerList;

struct Handle {
    u32 mId;
    u32 mUnk04;
};

struct ListenerNode {
    ListenerNode(const InlineCallback463130& cb)
        : mVtable(kCallbackNodeVtable), mPrev(nullptr), mNext(nullptr), mCallback(cb) {}
    void* mVtable;                   // 0x00
    ListenerNode* mPrev;             // 0x08
    ListenerNode* mNext;             // 0x10
    InlineCallback463130 mCallback;  // 0x18
    ListenerList* mList;             // 0x38
};

struct ListenerList {
    ListenerNode* mHead;  // 0x00
    ListenerNode* mTail;  // 0x08
    u64 mCount;           // 0x10
};

struct Listened {
    u8 _000[0x8B0];
    ListenerList mListeners;  // 0x8B0
};

struct ListenerRef {
    ~ListenerRef();
    ListenerNode* mNode;
};

ListenerRef SubscribeCallback(EntityWorld* world, void* unused, Handle handle,
                              const InlineCallback463130* cb)
    __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130");  // 0x71005F55E0

// 0x71005F55E0
ListenerRef SubscribeCallback(EntityWorld* world, void* unused, Handle handle,
                              const InlineCallback463130* cb) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, handle.mId, kTypeDamage);
    if (!e)
        return {nullptr};  // count 5
    ListenerList* list = &((Listened*)e)->mListeners;
    ListenerNode* node = new ("NA(0)", nullptr) ListenerNode(*cb);
    node->mList = list;
    ListenerNode* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;  // count 20
    list->mCount++;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
    return {node};
}
