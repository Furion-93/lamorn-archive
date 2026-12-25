// Builds an object from a description: a node chain on the stack gets one value node (vtable 0x7101777908)
// per id of the description's id list, its value looked up through `lookup` (vtable +0x30, a default value
// when it has none or finds nothing), then one id node per entry of the first entry range and one value
// node set to (0, 0, 0, 1) per entry of the second; fn_71001392A0 turns the chain into the object (type from
// the GOT). An empty description gives no object. Names are guesses.
// Status M: equiv EQUAL (--solve 8 --max-insns 100000: 91 % / 92 % in 57 inputs); the block order differs
// (the early return sits behind the first loop in the original; no profile comes closer).
#include "unk/NodePool.h"

extern u8 g_7101777908[] __asm__("g_7101777908");  // vtable of the value node

struct Value186534 {
    u32 mWords[4];
};

struct ValueNode2A8388 {
    void* mVtable;       // 0x00
    u32 mType;           // 0x08
    u16 mWords;          // 0x0C
    u16 mNext;           // 0x0E
    u16 mFlags;          // 0x10
    Value186534 mValue;  // 0x14
};

struct NodePool186534 : NodePool {
    NodePool186534& Add(u32 type, const Value186534& value);  // 0x7100186534
};
struct NodePool18638C : NodePool {
    NodePool18638C& Add(u32 type, u32 value);  // 0x710018638C
};

// NodePool186534::Add, inlined
[[gnu::always_inline]] static inline void AddValue(NodePool* pool, u32 type, const Value186534& value) {
    u64 end = (u64)(s64)pool->mBuffer.mSize + 7;
    u64 offset = end & ~7ULL;
    pool->Grow(offset + sizeof(ValueNode2A8388));
    ValueNode2A8388* node = (ValueNode2A8388*)(pool->mBuffer.mData + offset);
    node->mType = type;
    node->mWords = 3;
    node->mNext = 0xFFFF;
    node->mFlags = 0;
    node->mVtable = g_7101777908;
    node->mValue = value;
    pool->Link(offset, end);
}

struct LocalPool2A8388 : NodePool {
    u32 mTail;  // 0x438
};

struct Entry2A8388 {
    u32 _00;
    u32 mId;  // 0x04
    u32 _08;
};

struct Desc2A8388 {
    u8 _00[0x20];
    Entry2A8388* mEntries;  // 0x20
    s32 mIdCount;           // 0x28
    u32* mIds;              // 0x30
    u8 mSkip0;              // 0x38
    u8 mSkip1;              // 0x39
    u8 mFirstCount;         // 0x3A
    u8 mSecondCount;        // 0x3B
};

struct Lookup2A8388 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual const Value186534* Find(u32 id);  // +0x30
};

struct Owned2A8388 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

struct Unique2A8388 {
    Owned2A8388* mPtr;
    ~Unique2A8388() {
        if (Owned2A8388* p = mPtr) {
            mPtr = nullptr;
            p->Destroy();
        }
    }
};

extern const Value186534 kDefaultValue2A8388 __asm__("g_71013CE574");  // 0x71013CE574
extern ENGINE_API u8 gType2A8388[];  // GOT entry 0x71018231E8

Unique2A8388 BuildFromPool2A8388(LocalPool2A8388* pool, const void* type, u64, u64) __asm__("fn_71001392A0");

Unique2A8388 BuildNodes2A8388(Desc2A8388* desc, void* unused, Lookup2A8388* lookup, u64 arg) __asm__("fn_71002A8388");

// 0x71002A8388
Unique2A8388 BuildNodes2A8388(Desc2A8388* desc, void* unused, Lookup2A8388* lookup, u64 arg) {
    s32 n = desc->mIdCount;
    if (n + desc->mFirstCount + desc->mSecondCount == 0)
        return Unique2A8388{nullptr};
    LocalPool2A8388 pool;
    pool.mLast = 0;
    pool.mCount = 0;
    *((u8*)&pool + 0xC) = 0;
    pool.mBuffer.mSize = 0;
    pool.mBuffer.mOnHeap = 0;
    pool.mBuffer.mInlineSize = 0;
    pool.mBuffer.mHeap.mSize = 0;
    pool.mBuffer.mHeap.mCapacity = 0;
    pool.mBuffer.mHeap.mData = nullptr;
    pool.mBuffer.mData = pool.mBuffer.mInline;
    pool.mTail = 1;
    if (n != 0) {
        u32* id = desc->mIds;
        u32* end = id + n;
        if (lookup) {
            for (; id != end; id++) {
                u32 key = *id;
                const Value186534* v = lookup->Find(key);
                AddValue(&pool, key, v ? *v : kDefaultValue2A8388);
            }
        } else {
            for (; id != end; id++)
                static_cast<NodePool186534&>(static_cast<NodePool&>(pool)).Add(*id, kDefaultValue2A8388);
        }
    }
    Entry2A8388* e = desc->mEntries + (desc->mSkip0 + desc->mSkip1);
    for (u32 i = 0; i < desc->mFirstCount; i++, e++)
        static_cast<NodePool18638C&>(static_cast<NodePool&>(pool)).Add(e->mId, 0);
    for (u32 i = 0; i < desc->mSecondCount; i++, e++)
        AddValue(&pool, e->mId, Value186534{{0, 0, 0, 0x3F800000}});
    Unique2A8388 r = BuildFromPool2A8388(&pool, gType2A8388, 0, arg);
    // NodePool::Clear (0x71001861B4), inlined
    if (pool.mCount != 0 && pool.mBuffer.mData) {
        PoolNode* node = (PoolNode*)pool.mBuffer.mData;
        u16 next;
        u8* nodes;
        do {
            next = node->mNext;
            nodes = pool.mBuffer.mData;
            PoolNode* cur = node;
            node = (PoolNode*)(nodes + next);
            cur->Destroy();
        } while (next != 0xFFFF && nodes);
    }
    HeapFree(pool.mBuffer.mHeap.mData);
    return r;
}
