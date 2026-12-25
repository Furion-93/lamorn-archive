#pragma once
// Lock-free multi-producer / multi-consumer queue with a fixed node pool: the algorithm and layout of
// boost::lockfree::queue<T, fixed_sized<true>, capacity<N>> (Michael-Scott queue, nodes addressed by
// 16-bit indices with a 16-bit ABA tag). kCapacity + 1 nodes of 64 bytes; index kCapacity + 1 is null.
// The job lanes (JobLane, render/RenderDevice.h) are TLockFreeQueue<JobBase*, 1024>.
#include "types.h"

template <typename T, u32 kCapacity>
class TLockFreeQueue {
public:
    // index + ABA tag, compared and swapped as one 32-bit word
    struct alignas(4) TaggedIndex {
        u16 mIndex;
        u16 mTag;

        u16 NextTag() const { return mTag + 1; }
        bool operator==(const TaggedIndex& other) const { return mIndex == other.mIndex && mTag == other.mTag; }
    };

    static const u16 kNull = kCapacity + 1;
    static const u32 kNodeCount = kCapacity + 1;

    struct alignas(64) Node {
        static void* operator new(size_t, void* where) { return where; }

        Node(u16 null) : mNext{null, 0} {}
        Node(const T& value, u16 null) : mData(value) {
            TaggedIndex old = Load(&mNext, __ATOMIC_RELAXED);
            Store(&mNext, TaggedIndex{null, old.NextTag()}, __ATOMIC_RELEASE);
        }

        TaggedIndex mNext;  // 0x00
        T mData;            // 0x08
    };

    // std::atomic<tagged_index> operations (libc++ lowers them to the __c11 builtins)
    using AtomicIndex = _Atomic(TaggedIndex);
    static TaggedIndex Load(TaggedIndex* at, int order) {
        return __c11_atomic_load(reinterpret_cast<AtomicIndex*>(at), order);
    }
    static void Store(TaggedIndex* at, TaggedIndex value, int order) {
        __c11_atomic_store(reinterpret_cast<AtomicIndex*>(at), value, order);
    }
    static bool CompareExchangeWeak(TaggedIndex* at, TaggedIndex* expected, TaggedIndex desired) {
        return __c11_atomic_compare_exchange_weak(reinterpret_cast<AtomicIndex*>(at), expected, desired,
                                                  __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
    }
    static bool CompareExchangeStrong(TaggedIndex* at, TaggedIndex* expected, TaggedIndex desired) {
        return __c11_atomic_compare_exchange_strong(reinterpret_cast<AtomicIndex*>(at), expected, desired,
                                                    __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
    }

    // the node pool (boost::lockfree::detail::fixed_size_freelist): free nodes are chained through the
    // index part of their mNext
    class Pool {
    public:
        Pool() : mFree{kNull, 0} {
            Node* nodes = Nodes();
            for (u32 i = 0; i != kNodeCount; ++i) {
                nodes[i].mNext.mIndex = kNull;
                FreeUnsafe(i);
            }
        }

        Node* Nodes() { return reinterpret_cast<Node*>(((uintptr_t)mStorage + 63) & ~(uintptr_t)63); }

        Node* GetPointer(u16 index) { return index == kNull ? nullptr : Nodes() + index; }
        u16 GetHandle(Node* node) { return node ? (u16)(node - Nodes()) : kNull; }

        u16 AllocIndex() {
            TaggedIndex old = Load(&mFree, __ATOMIC_CONSUME);
            for (;;) {
                u16 index = old.mIndex;
                if (index == kNull)
                    return index;
                TaggedIndex next = {Nodes()[index].mNext.mIndex, old.NextTag()};
                if (CompareExchangeWeak(&mFree, &old, next))
                    return old.mIndex;
            }
        }
        Node* Alloc() { return GetPointer(AllocIndex()); }

        void Free(u16 index) {
            Node* node = Nodes() + index;
            TaggedIndex old = Load(&mFree, __ATOMIC_CONSUME);
            for (;;) {
                TaggedIndex next = {index, old.mTag};
                node->mNext.mIndex = old.mIndex;
                if (CompareExchangeWeak(&mFree, &old, next))
                    return;
            }
        }
        void FreeUnsafe(u16 index) {
            Node* node = Nodes() + index;
            TaggedIndex old = Load(&mFree, __ATOMIC_CONSUME);
            TaggedIndex next = {index, old.mTag};
            node->mNext.mIndex = old.mIndex;
            Store(&mFree, next, __ATOMIC_RELEASE);
        }

        u8 mStorage[kNodeCount * sizeof(Node) + 64];  // 0x00
        TaggedIndex mFree;                            // after the nodes
    };

    TLockFreeQueue() : mHead{0, 0}, mTail{0, 0} {
        [[clang::noinline]] Init();
    }

    // the dummy node
    void Init() {
        u16 index;
        [[clang::noinline]] index = mPool.AllocIndex();
        Node* node = mPool.GetPointer(index);
        if (node)
            new (node) Node(kNull);
        TaggedIndex dummy = {mPool.GetHandle(node), 0};
        Store(&mHead, dummy, __ATOMIC_RELAXED);
        Store(&mTail, dummy, __ATOMIC_RELEASE);
    }

    // false when the pool is exhausted (bounded_push)
    [[gnu::always_inline]] bool Push(const T& value) {
        Node* node = mPool.Alloc();
        if (!node)
            return false;
        new (node) Node(value, kNull);
        u16 handle = mPool.GetHandle(node);
        for (;;) {
            TaggedIndex tail = Load(&mTail, __ATOMIC_ACQUIRE);
            Node* tailNode = mPool.GetPointer(tail.mIndex);
            TaggedIndex next = Load(&tailNode->mNext, __ATOMIC_ACQUIRE);
            Node* nextNode = mPool.GetPointer(next.mIndex);
            TaggedIndex tail2 = Load(&mTail, __ATOMIC_ACQUIRE);
            if (tail == tail2) {
                if (!nextNode) {
                    if (CompareExchangeWeak(&tailNode->mNext, &next, TaggedIndex{handle, next.NextTag()})) {
                        CompareExchangeStrong(&mTail, &tail, TaggedIndex{handle, tail.NextTag()});
                        return true;
                    }
                } else {
                    CompareExchangeStrong(&mTail, &tail, TaggedIndex{mPool.GetHandle(nextNode), tail.NextTag()});
                }
            }
        }
    }

    [[gnu::always_inline]] bool Pop(T& out) {
        for (;;) {
            TaggedIndex head = Load(&mHead, __ATOMIC_ACQUIRE);
            Node* headNode = mPool.GetPointer(head.mIndex);
            TaggedIndex tail = Load(&mTail, __ATOMIC_ACQUIRE);
            TaggedIndex next = Load(&headNode->mNext, __ATOMIC_ACQUIRE);
            Node* nextNode = mPool.GetPointer(next.mIndex);
            TaggedIndex head2 = Load(&mHead, __ATOMIC_ACQUIRE);
            if (head == head2) {
                if (head.mIndex == tail.mIndex) {
                    if (!nextNode)
                        return false;
                    CompareExchangeStrong(&mTail, &tail, TaggedIndex{next.mIndex, tail.NextTag()});
                } else {
                    if (!nextNode)
                        continue;
                    out = nextNode->mData;
                    if (CompareExchangeWeak(&mHead, &head, TaggedIndex{next.mIndex, head.NextTag()})) {
                        mPool.Free(head.mIndex);
                        return true;
                    }
                }
            }
        }
    }

    TaggedIndex mHead;  // 0x00
    u8 pad04[0x3C];
    TaggedIndex mTail;  // 0x40
    u8 pad44[0x3C];
    Pool mPool;         // 0x80
};
