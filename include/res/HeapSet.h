#pragma once
// The 11 engine heaps that AppResources owns (+0x70) and the queues of frees that are deferred to
// them (+0x68). FinishAppResources (0x7100E44DA0) releases the heaps once they have nothing pending,
// then deletes the queues. Names are guesses: the objects behave like Allocator (Update(dt) at +0x68,
// Release at +0x20).
#include "util/Heap.h"
#include "util/String.h"

class ManagedHeap {
public:
    virtual ~ManagedHeap();       // +0x00 / deleting +0x08
    virtual void Unk10();
    virtual void Unk18();
    virtual void Release();       // +0x20
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Update(f32 dt);  // +0x68

    // an object a pending free waits for
    class PendingObject {
    public:
        virtual void Unk00();
        virtual void Unk08();
        virtual void Unk10();
        virtual void Unk18();
        virtual void Unk20();
        virtual void Unk28();
        virtual void Unk30();
        virtual void Unk38();
        virtual void Unk40();
        virtual void Unk48();
        virtual void Unk50();
        virtual void Unk58();
        virtual void Unk60();
        virtual void Unk68();
        virtual bool IsBusy();  // +0x70
    };

    struct PendingNode {
        PendingNode* mNext;
        u64 unk08;
        PendingObject* mObject;  // 0x10
    };

    // circular singly linked list; mFirst doubles as the next pointer of the node before the first
    struct PendingList {
        bool AnyBusy() {
            if (!mLast)
                return false;
            PendingNode* prev = nullptr;
            for (;;) {
                PendingNode* at = prev ? prev : reinterpret_cast<PendingNode*>(&mFirst);
                if (at->mNext->mObject->IsBusy())
                    return true;
                if (at->mNext == mLast)
                    return false;
                prev = at->mNext;
            }
        }

        PendingNode* mLast;   // 0x00
        PendingNode* mFirst;  // 0x08
    };

    struct PendingFrees {
        bool Any();  // 0x7100E77EA4

        u8 unk00[0x90];
        PendingList mFrees;   // 0x90
        u8 unkA0[0x58];
        PendingList mBlocks;  // 0xF8
    };

    u8 unk08[0x2D0];
    PendingFrees mPending;  // 0x2D8
};

static const int kHeapCount = 11;

struct HeapSet : public HeapObject {
    ~HeapSet() __asm__("Fn_7100A6CFEC");  // empty: the shared empty function at 0x7100A6CFEC
    bool ReleaseIdle();  // 0x7100E766A4, true when every heap is gone

    ManagedHeap* mHeaps[kHeapCount];
};

// link of a queued object (at +0x08 in the object)
struct FreeNode {
    FreeNode* mPrev;
    FreeNode* mNext;
};

// The interfaces of FreeChannel (the engine's list container). Only the number of slots is known: it
// fixes the layout of the vtable group (~FreeChannelArray stores its address points).
class FreeChannelBase {
public:
    virtual ~FreeChannelBase() {}
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void UnkD8();
    virtual void UnkE0();
    virtual void UnkE8();
    virtual void UnkF0();
    virtual void UnkF8();
    virtual void Unk100();
    virtual void Unk108();
    virtual void Unk110();
    virtual void Unk118();

    u64 unk08;
};
class FreeChannelI1 {
public:
    virtual ~FreeChannelI1() {}
    virtual void I1_Unk10();
    virtual void I1_Unk18();
    virtual void I1_Unk20();
    virtual void I1_Unk28();
};
class FreeChannelI2 {
public:
    virtual ~FreeChannelI2() {}
    virtual void I2_Unk10();
    virtual void I2_Unk18();
    virtual void I2_Unk20();
};
class FreeChannelI3 {
public:
    virtual ~FreeChannelI3() {}
    virtual void I3_Unk10();
    virtual void I3_Unk18();
};
class FreeChannelI4 {
public:
    virtual ~FreeChannelI4() {}
    virtual void I4_Unk10();
    virtual void I4_Unk18();
    virtual void I4_Unk20();
    virtual void I4_Unk28();
};
class FreeChannelI5 {
public:
    virtual ~FreeChannelI5() {}
    virtual void I5_Unk10();
    virtual void I5_Unk18();
    virtual void I5_Unk20();
    virtual void I5_Unk28();
};
class FreeChannelI6 {
public:
    virtual ~FreeChannelI6() {}
    virtual void I6_Unk10();
    virtual void I6_Unk18();
};
class FreeChannelI7 {
public:
    virtual ~FreeChannelI7() {}
    virtual void I7_Unk10();
    virtual void I7_Unk18();
};

// the list in a FreeChannel; iterators are {node, list} pairs
struct FreeNodeChain {
    struct Iterator {
        FreeNode* mNode;
        FreeNodeChain* mList;
    };

    // unlinks the node, returns the next one
    Iterator Erase(const Iterator& it);  // 0x71008EFCA4

    ~FreeNodeChain() {
        Iterator it = {mHead, this};
        while (it.mNode)
            it = Erase(it);  // cold
    }

    FreeNode* mHead;  // 0x00
    FreeNode* mTail;  // 0x08
    u64 mCount;       // 0x10
};

// one channel per heap: a list of queued objects
class FreeChannel : public FreeChannelBase,
                    public FreeChannelI1,
                    public FreeChannelI2,
                    public FreeChannelI3,
                    public FreeChannelI4,
                    public FreeChannelI5,
                    public FreeChannelI6,
                    public FreeChannelI7 {
public:
    void Unk10() override;          // key function: the vtable is not emitted here
    FreeNode* Pop();                // 0x7100723AEC, removes the first node, nullptr when empty
    void PushBack(FreeNode* node);  // 0x71004857EC

    u64 unk48;
    FreeNodeChain mList;  // 0x50
};
SIZE_ASSERT(FreeChannel, 0x68);
OFFSET_ASSERT(FreeChannel, mList, 0x50);

// an object that waits in a channel
class QueuedObject {
public:
    virtual ~QueuedObject();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void* GetBlock(void* unk);  // +0xB0

    FreeNode mNode;  // 0x08
};

// free list of object slots (destroyed objects are pushed here)
struct ObjectFreeList {
    void* mHead;
};
struct FreeChannelArray {
    ~FreeChannelArray();  // 0x7100E76150
    FreeChannel mItems[kHeapCount];
};
SIZE_ASSERT(FreeChannelArray, 0x478);

// list of FreeNodes, unlinked on destruction
struct FreeNodeList {
    ~FreeNodeList() {
        for (FreeNode* node = mHead; node;)
            node = Erase(node);
    }

    FreeNode* Erase(FreeNode* node) {
        FreeNode* next = node ? node->mNext : nullptr;
        if (mHead == node)
            mHead = node->mNext;
        if (mTail == node)
            mTail = node->mPrev;
        mCount--;
        if (node->mPrev)
            node->mPrev->mNext = node->mNext;
        if (node->mNext)
            node->mNext->mPrev = node->mPrev;
        node->mPrev = nullptr;
        node->mNext = nullptr;
        return next;
    }

    FreeNode* mHead;
    FreeNode* mTail;
    u64 mCount;
};
struct FreeQueuesUnk9D0 {
    ~FreeQueuesUnk9D0();  // 0x7100E760BC
    FreeNodeList mLists[kHeapCount];
};
SIZE_ASSERT(FreeQueuesUnk9D0, 0x108);
struct BlockTrackerUnk08 {
    void* Detach();         // 0x71005576CC, returns the buffer to free
    void Free(void* block);  // 0x7100723BF8
    u8 unk00[0x28];
};
struct BlockTracker : public HeapObject {
    ~BlockTracker();            // 0x7100904EEC
    void Release(void* block);  // 0x7100723B50

    u64 unk00;
    BlockTrackerUnk08 mUnk08;   // 0x08
    uintptr_t* mBlocks;         // 0x30, stack of blocks; bit 0 = released, waits for the blocks above
    u32 mCount;                 // 0x38
};
struct FreeQueuesUnkCE8 {
    ~FreeQueuesUnkCE8();  // 0x7100904E74
    BlockTracker* mTracker;
};
// a pool of object slots: mFreeHead chains the free slots inside mBuffer (an ObjectFreeList)
struct FreeQueuesUnkCF0 {
    ~FreeQueuesUnkCF0() {
        // walks the free slots without doing anything (a check compiled out)
        void* slot = this;
        do
            slot = *static_cast<void* volatile*>(slot);
        while (slot);
        Free(mBuffer);
    }
    static void Delete(FreeQueuesUnkCF0* pool);  // 0x7100E774B0, destroys and frees it

    void* mFreeHead;  // 0x00
    u64 unk08;
    void* mBuffer;    // 0x10
};
struct FreeQueuesUnkCF0Owner {
    ~FreeQueuesUnkCF0Owner() {
        if (FreeQueuesUnkCF0* ptr = mPtr) {
            mPtr = nullptr;
            FreeQueuesUnkCF0::Delete(ptr);
        }
    }
    FreeQueuesUnkCF0* mPtr;
};
class FreeQueuesUnkCF8 {
public:
    virtual ~FreeQueuesUnkCF8();
};
struct FreeQueuesUnkD00 {
    ~FreeQueuesUnkD00() { Destroy(this); }
    static void Destroy(FreeQueuesUnkD00* self) __asm__("Fn_7100D34834");
    void* unk00;
};

// owning pointer with an inline destructor
template <typename T>
struct TOwner {
    ~TOwner() {
        if (T* ptr = mPtr) {
            mPtr = nullptr;
            delete ptr;
        }
    }
    T* mPtr;
};

struct HeapFreeQueues : public HeapObject {
    ~HeapFreeQueues();               // 0x7100905854
    void ClearChannel(u8 heap);      // 0x7100723A24, destroys the objects queued for the heap

    u32 mQueued[kHeapCount];         // 0x000
    u8 unk2C[0xB4];
    FreeChannelArray mPools;         // 0x0E0
    FreeChannelArray mQueues;        // 0x558
    FreeQueuesUnk9D0 mUnk9D0;        // 0x9D0, three members in the original (an array destroys in a loop)
    FreeQueuesUnk9D0 mUnkAD8;        // 0xAD8
    FreeQueuesUnk9D0 mUnkBE0;        // 0xBE0
    FreeQueuesUnkCE8 mUnkCE8;        // 0xCE8
    FreeQueuesUnkCF0Owner mUnkCF0;     // 0xCF0, starts with an ObjectFreeList
    TOwner<FreeQueuesUnkCF8> mUnkCF8;  // 0xCF8
    FreeQueuesUnkD00 mUnkD00;        // 0xD00
};
OFFSET_ASSERT(HeapFreeQueues, mQueues, 0x558);
OFFSET_ASSERT(HeapFreeQueues, mUnkD00, 0xD00);
