// Builds the lookup object of an item list: every distinct item id (u16 at +4, at most 128) is asked from
// the list's provider once. Ids 0x54..0x71 are data sources whose heap copy (CloneBuffer) goes into
// a local node pool as an owning node; otherwise the item kind (+6) picks a 16-byte value node: kinds 1, 3,
// 4, 11 and 12 ask provider +0x30 (vtable 0x7101777908, 3 words), kinds 2 and 10 ask provider +0x48
// (vtable 0x7101777928, 2 words). The pool becomes the parameter block (fn_71001392A0) of the type
// the provider names (+0x1C: an index into the type table of Fn_71001898A0, -2 the null type).
// An empty list gives no object. Names are guesses.
#include "unk/NodePool.h"

struct Value {
    u32 mWords[4];
};

struct ValueNode {
    const void* mVtable;  // 0x00
    u32 mType;            // 0x08
    u16 mWords;           // 0x0C
    u16 mNext;            // 0x0E
    u16 mFlags;           // 0x10
    Value mValue;         // 0x14
};

struct Pool : NodePool {
    u32 mTail;  // 0x438
};

struct Source;
struct Buffer;

struct Owned {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

struct Provider {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual Source* GetSource(u32 id);  // +0x20
    virtual void Unk28();
    virtual const Value* FindValue(u32 id);  // +0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual const Value* FindPair(u32 id);  // +0x48
    u8 _08[0x10];
    u32 mArg;        // 0x18
    s32 mTypeIndex;  // 0x1C
};

struct Item {
    u32 mHash;  // 0x00
    u16 mId;    // 0x04
    s8 mKind;   // 0x06
};

struct Items {
    Provider* mProvider;  // 0x00
    u8 _08[0x80];
    s32 mCount;          // 0x88
    Item* mItems;  // 0x90
};

struct Lookup {
    virtual ~Lookup();
};

struct Result {
    Lookup* mPtr;
    ~Result() {
        if (mPtr) {
            Lookup* p = mPtr;
            mPtr = nullptr;
            delete p;
        }
    }
};

struct Guid {
    u64 mWords[2];
};


extern const u8 gValueNodeVtable[] __asm__("g_7101777908");  // 0x7101777908
extern const u8 gPairNodeVtable[] __asm__("g_7101777928");   // 0x7101777928
extern ENGINE_API const Guid gNullType __asm__("g_710182F520");    // 0x710182F520

u8* TypeTable() __asm__("Fn_71001898A0");
void CloneBuffer(Buffer** out, Source* src) __asm__("fn_7100189900");
void AddOwned(Pool* pool, Buffer** owned) __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");
Result MakeBlock(Pool* pool, const Guid* type, u32 arg, void* out) __asm__("Fn_71001392A0");

Result BuildLookup(Items* items) __asm__("Fn_7100189424");

namespace {

[[gnu::always_inline]] inline void AddValue(Pool* pool, const void* vtable, u16 words, u32 type,
                                            const Value& value) {
    u64 end = (u64)(s64)pool->mBuffer.mSize + 7;
    u64 offset = end & ~7ULL;
    pool->Grow(offset + sizeof(ValueNode));
    ValueNode* node = (ValueNode*)(pool->mBuffer.mData + offset);
    node->mType = type;
    node->mWords = words;
    node->mNext = 0xFFFF;
    node->mFlags = 0;
    node->mVtable = vtable;
    node->mValue = value;
    pool->Link(offset, end);
}

}  // namespace

// M: equiv REAL-EQUAL (tools/synth/Fn189424.py, 128 states, 77 % covered with NodePool31F8EC::Add / Resize
// executed; uncovered: the pool growth to the heap and its free). Mutations: 4 survive (3 not executed),
// the others end in different calls, crashes or stack argument notes.
// 0x7100189424
Result BuildLookup(Items* items) {
    Result result;
    result.mPtr = nullptr;
    u64 seen[2] = {0, 0};
    s32 n = items->mCount;
    if (n == 0)
        return result;
    Item* begin = items->mItems;
    Item* end = begin + n;
    s32 unique = 0;
    for (Item* it = begin; it != end; ++it) {
        u16 id = it->mId;
        u64 bit = 1ull << (id & 63);
        if (!(seen[id >> 6] & bit)) {
            seen[id >> 6] |= bit;
            unique++;
        }
    }
    if (unique == 0)
        return result;

    Provider* provider = items->mProvider;
    u64 added[2];
    Pool pool;
    added[1] = 0;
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
    pool.mTail = 0;
    added[0] = 0;
    for (Item* it = begin; it != end; ++it) {
        u16 id = it->mId;
        u64 bit = 1ull << (id & 63);
        if (added[id >> 6] & bit)
            continue;
        added[id >> 6] |= bit;
        if ((u32)(id - 0x54) <= 0x1D) {
            Source* src = provider->GetSource(id);
            if (!src)
                continue;
            Buffer* buf;
            CloneBuffer(&buf, src);
            AddOwned(&pool, &buf);
            if (buf)
                ((Owned*)buf)->Destroy();
            continue;
        }
        switch (it->mKind) {
        case 1:
        case 3:
        case 4:
        case 11:
        case 12: {
            const Value* v = provider->FindValue(id);
            if (!v)
                continue;
            AddValue(&pool, gValueNodeVtable, 3, id, *v);
            break;
        }
        case 2:
        case 10: {
            const Value* v = provider->FindPair(id);
            if (!v)
                continue;
            AddValue(&pool, gPairNodeVtable, 2, id, *v);
            break;
        }
        default:
            break;
        }
    }

    u32 index = items->mProvider->mTypeIndex;
    // 16-byte table entries, the type at +4
    Guid type = index == (u32)-2 ? gNullType : *(Guid*)(TypeTable() + (u64)index * 16 + 4);
    Result block = MakeBlock(&pool, &type, provider->mArg, nullptr);
    Lookup* p = block.mPtr;
    block.mPtr = nullptr;
    if (p)
        result.mPtr = p;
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
    return result;
}
