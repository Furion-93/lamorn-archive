// Adds a callback to the listener list of an entity (type 0xE860F513) named by a handle: a 0x40-byte
// node with the callback is appended to the list at +0x8B0 and returned, or null when the entity is
// not alive or of another type. Names are guesses.
#include "game/EntityWorld.h"
#include "util/CallbackGrow.h"

extern u8 G_71017C1878[] __asm__("g_71017C1878");

struct ListenerList5F55E0;

struct Handle5F55E0 {
    u32 mId;
    u32 mUnk04;
};

struct ListenerNode5F55E0 {
    ListenerNode5F55E0(const InlineCallback463130& cb)
        : mVtable(G_71017C1878), mPrev(nullptr), mNext(nullptr), mCallback(cb) {}
    void* mVtable;                  // 0x00
    ListenerNode5F55E0* mPrev;      // 0x08
    ListenerNode5F55E0* mNext;      // 0x10
    InlineCallback463130 mCallback; // 0x18
    ListenerList5F55E0* mList;      // 0x38
};

struct ListenerList5F55E0 {
    ListenerNode5F55E0* mHead;  // 0x00
    ListenerNode5F55E0* mTail;  // 0x08
    u64 mCount;                 // 0x10
};

struct Listened5F55E0 {
    u8 _000[0x8B0];
    ListenerList5F55E0 mListeners;  // 0x8B0
};

struct ListenerRef5F55E0 {
    ~ListenerRef5F55E0();
    ListenerNode5F55E0* mNode;
};

ListenerRef5F55E0 SubscribeCallback5F55E0(EntityWorld* world, void* unused, Handle5F55E0 handle,
                                          const InlineCallback463130* cb);  // 0x71005F55E0

// 0x71005F55E0
ListenerRef5F55E0 SubscribeCallback5F55E0(EntityWorld* world, void* unused, Handle5F55E0 handle,
                                          const InlineCallback463130* cb) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, handle.mId, 0xE860F513);
    if (!e)
        return {nullptr};  // count 5
    ListenerList5F55E0* list = &((Listened5F55E0*)e)->mListeners;
    ListenerNode5F55E0* node = new ("NA(0)", nullptr) ListenerNode5F55E0(*cb);
    node->mList = list;
    ListenerNode5F55E0* tail = list->mTail;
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
