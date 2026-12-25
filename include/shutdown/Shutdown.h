#pragma once
// Global state that ShutdownStepA (0x7100DDAF48) and ShutdownStepB (0x7100DC7A84) reset to empty.
// Layouts from those functions and their out-of-line helpers; names are guesses.
#include "util/String.h"

// growable array of trivially destructible items: {count, capacity, data}
template <typename T>
struct TPodArray {
    TPodArray() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~TPodArray() { Free(mData); }

    // free the items and become empty
    void Reset() {
        mCount = 0;
        Free(mData);
        mCount = 0;
        mCapacity = 0;
        mData = nullptr;
    }

    TPodArray& operator=(TPodArray&& other) {
        mCount = 0;
        Free(mData);
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        mData = other.mData;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mData = nullptr;
        return *this;
    }

    s32 mCount;
    s32 mCapacity;
    T* mData;
};

// 0x30 bytes: an id and a name plus two words (move assignment 0x7100DDB000)
struct NamedEntry {
    NamedEntry() : mId(0), mName(""), mUnk20(0), mUnk28(0) {}
    NamedEntry& operator=(NamedEntry&& other);  // 0x7100DDB000

    u64 mId;       // 0x00
    String mName;  // 0x08
    u64 mUnk20;
    u64 mUnk28;
};
SIZE_ASSERT(NamedEntry, 0x30);

// array of NamedEntry with out-of-line move assignment and destructor
void DestroyNamedEntries(NamedEntry* first, NamedEntry* last);  // 0x7100DDB2F0

struct NamedEntryArray {
    NamedEntryArray() : mCount(0), mCapacity(0), mData(nullptr), mUnk10(nullptr) {}
    ~NamedEntryArray();                                 // 0x7100DDB2BC
    NamedEntryArray& operator=(NamedEntryArray&& other);  // 0x7100DDB354

    s32 mCount;
    s32 mCapacity;
    NamedEntry* mData;
    void* mUnk10;
};

struct NameRegistry {
    TPodArray<u32> mIds;      // 0x00
    NamedEntryArray mEntries;  // 0x10
};
SIZE_ASSERT(NameRegistry, 0x28);

extern NameRegistry gNameRegistry;  // 0x7101851438
extern NamedEntry gDefaultEntry;    // 0x7101851460


void ShutdownStepA();  // 0x7100DDAF48
void ShutdownStepB();  // 0x7100DC7A84

// intrusive doubly linked list; every node points back at the list that holds it
struct ListNode {
    u8 unk00[8];
    ListNode* mPrev;  // 0x08
    ListNode* mNext;  // 0x10
    u8 unk18[0x20];
    void* mOwner;     // 0x38
};
OFFSET_ASSERT(ListNode, mOwner, 0x38);

// 0x18 bytes (also a member of AudioEngine at 0x280)
struct NodeListC {
    struct Iterator {
        ListNode* mNode;
        NodeListC* mList;
    };

    NodeListC() : mHead(nullptr), mTail(nullptr), mCount(0) {}
    ~NodeListC();                     // 0x710074B154
    [[gnu::noinline]] Iterator Erase(Iterator it);  // 0x710074B1D4, unlinks the node, returns the next one

    Iterator Begin() { return {mHead, this}; }

    ListNode* mHead;
    ListNode* mTail;
    u64 mCount;
};

// two more node lists of the same shape; each has its own out-of-line members
struct NodeListA {
    NodeListA() : mHead(nullptr), mTail(nullptr), mCount(0) {}
    ~NodeListA();                    // 0x7100DC77F8
    void Clear();                    // 0x7100DC8C40, detach and unlink every node
    void Unlink(ListNode* node);     // 0x7100611B18

    void UnlinkAll() {
        for (ListNode* node = mHead; node;) {
            ListNode* next = node->mNext;
            Unlink(node);
            node = next;
        }
    }

    ListNode* mHead;
    ListNode* mTail;
    u64 mCount;
};

struct NodeListB {
    NodeListB() : mHead(nullptr), mTail(nullptr), mCount(0) {}
    ~NodeListB();                              // 0x7100DC783C
    NodeListB& operator=(NodeListB&& other);   // 0x7100DC7E38
    void Clear();                              // 0x7100DC8C8C
    void Unlink(ListNode* node);               // 0x7100DC8CD8
    NodeListB& Steal(NodeListB* other);        // 0x7100DC8E00, unlink everything, take other's nodes

    void UnlinkAll() {
        for (ListNode* node = mHead; node;) {
            ListNode* next = node->mNext;
            Unlink(node);
            node = next;
        }
    }

    ListNode* mHead;
    ListNode* mTail;
    u64 mCount;
};

// the move assignments into gNodesA / gNodesC exist only as copies specialized for those globals
void AssignNodesA(NodeListA* value);      // 0x7100DC7DF0, gNodesA = move(*value)
void StealIntoNodesA(NodeListA* value);   // 0x7100DC8D94
void AssignNodesC(NodeListC* value);      // 0x7100DC7E80, gNodesC = move(*value)
void ClearNodesC();                       // 0x7100DC8D38
void StealIntoNodesC(NodeListC* value);   // 0x7100DC8E6C

extern NodeListA gNodesA;  // 0x7101850D30
extern NodeListC gNodesC;  // 0x7101850D88
