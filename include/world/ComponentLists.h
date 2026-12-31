#pragma once
// The components of the world by class: for each class an array with the lists of all running rooms. A room has one
// list per class (RoomEntities); 0x71009C32D0 adds them to the world's arrays when the room starts to run, 0x71004E02AC
// takes them out when it is unloaded. The components of a list are linked by a member of their own, at another offset
// in each class; the types here expect it to be called mNext. All names are guesses.
#include "game/EntityWorld.h"
#include "util/HeapArray.h"
#include "util/SharedPtr.h"
#include "util/VirtualSlots.h"

// Numbers of the lists. There are at least 0x38; these are the ones whose components are known.
enum ComponentListId : u32 {
    kColliderList = 0x01,       // of kColliderClass
    kStarterList = 0x02,        // see world/ActivateLinkedC4F304.cpp
    kNeighborList = 0x06,       // what moving actors keep away from, probably the enemies; asked for the most
    kInteractionList = 0x1B,    // what the player can interact with
    kVolumeList = 0x25,         // volumes with a collider
    kKeyedSenderList = 0x2C,    // components that are told apart by a key, see ui/FireMatchingNode12941C4.cpp
};

// the components of one class in one room
template <class T>
struct ComponentList : VirtualSlots<6> {
    virtual void OnStarted(void* table, T* component, s32 unk);  // +0x30, `table`: EntityWorld::mObjectTable

    u8 _08[8];
    T* mFirst;  // 0x10
};

// those of one class in all running rooms
template <class T>
using ComponentLists = HeapArray<TSharedPtr<ComponentList<T>>>;

template <class T>
[[gnu::always_inline, gnu::nodebug]] inline const ComponentLists<T>* ListsOf(const EntityWorld* world,
                                                                             ComponentListId id) {
    return &((const ComponentLists<T>*)world->mComponentLists)[id];
}

// Room::mEntities, as far as it is known
struct RoomEntities {
    template <class T>
    [[gnu::always_inline, gnu::nodebug]] ComponentList<T>* ListOf(ComponentListId id) const {
        return ((TSharedPtr<ComponentList<T>>*)mLists.mData)[id].mPtr;
    }

    u8 _00[0x30];
    HeapArray<TSharedPtr<void>> mLists;  // 0x30, by ComponentListId
};

// Goes through the components of a class, one room after the other. The next component is looked up before the current
// one is used.
template <class T>
struct ComponentCursor {
    [[gnu::always_inline]] explicit ComponentCursor(const ComponentLists<T>* lists)
        : mList(lists->begin()), mEnd(lists->end()), mNode(nullptr), mLink(nullptr), mValid(false) {
        Seek();
    }

    // to the first component of the first list from mList on that has any
    [[gnu::always_inline]] void Seek() {
        for (; mList != mEnd; ++mList) {
            if (mList->mPtr && (mNode = mList->mPtr->mFirst)) {
                mLink = &mList->mPtr->mFirst;
                mValid = true;
                return;
            }
        }
    }

    // the component, only while mValid; then goes on
    [[gnu::always_inline]] T* Take() {
        T* taken = mNode;
        mNode = *(taken ? &taken->mNext : mLink);
        if (!mNode) {
            mValid = false;
            ++mList;
            Seek();
        }
        return taken;
    }

    TSharedPtr<ComponentList<T>>* mList;  // 0x00
    TSharedPtr<ComponentList<T>>* mEnd;   // 0x08
    T* mNode;                             // 0x10
    T** mLink;                            // 0x18, to the first component of the list
    T* mEndNode;                          // 0x20, null: the end of the list; not needed here
    T** mEndLink;                         // 0x28, the same as mLink
    bool mValid;                          // 0x30, there is a component
};
