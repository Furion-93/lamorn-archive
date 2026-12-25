// Builds the lookup object of an item list: every distinct item id (u16 at +4, at most 128) is asked from
// the list's provider once. Ids 0x54..0x71 are data sources whose heap copy (CloneBuffer189900) goes into
// a local node pool as an owning node; otherwise the item kind (+6) picks a 16-byte value node: kinds 1, 3,
// 4, 11 and 12 ask provider +0x30 (vtable 0x7101777908, 3 words), kinds 2 and 10 ask provider +0x48
// (vtable 0x7101777928, 2 words). The pool becomes the parameter block (fn_71001392A0) of the type
// the provider names (+0x1C: an index into the type table of Fn_71001898A0, -2 the null type).
// An empty list gives no object. Names are guesses.
#include "unk/NodePool.h"

struct Value189424 {
    u32 mWords[4];
};

struct ValueNode189424 {
    const void* mVtable;  // 0x00
    u32 mType;            // 0x08
    u16 mWords;           // 0x0C
    u16 mNext;            // 0x0E
    u16 mFlags;           // 0x10
    Value189424 mValue;   // 0x14
};

struct Pool189424 : NodePool {
    u32 mTail;  // 0x438
};

struct Source189900;
struct Buffer189900;

struct Owned189424 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

struct Provider189424 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual Source189900* GetSource(u32 id);  // +0x20
    virtual void Unk28();
    virtual const Value189424* FindValue(u32 id);  // +0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual const Value189424* FindPair(u32 id);  // +0x48
    u8 _08[0x10];
    u32 mArg;        // 0x18
    s32 mTypeIndex;  // 0x1C
};

struct Item189424 {
    u32 mHash;  // 0x00
    u16 mId;    // 0x04
    s8 mKind;   // 0x06
};

struct Items189424 {
    Provider189424* mProvider;  // 0x00
    u8 _08[0x80];
    s32 mCount;          // 0x88
    Item189424* mItems;  // 0x90
};

struct Lookup189424 {
    virtual ~Lookup189424();
};

struct Result189424 {
    Lookup189424* mPtr;
    ~Result189424() {
        if (mPtr) {
            Lookup189424* p = mPtr;
            mPtr = nullptr;
            delete p;
        }
    }
};

struct Guid189424 {
    u64 mWords[2];
};


extern const u8 gValueNodeVtable189424[] __asm__("g_7101777908");  // 0x7101777908
extern const u8 gPairNodeVtable189424[] __asm__("g_7101777928");   // 0x7101777928
extern ENGINE_API const Guid189424 gNullType189424 __asm__("g_710182F520");    // 0x710182F520

u8* TypeTable1898A0() __asm__("Fn_71001898A0");
void CloneBuffer189900(Buffer189900** out, Source189900* src) __asm__("fn_7100189900");
void AddOwned31F8EC(Pool189424* pool, Buffer189900** owned) __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");
Result189424 MakeBlock1392A0(Pool189424* pool, const Guid189424* type, u32 arg, void* out) __asm__("Fn_71001392A0");

Result189424 BuildLookup189424(Items189424* items) __asm__("Fn_7100189424");

namespace {

[[gnu::always_inline]] inline void AddValue(Pool189424* pool, const void* vtable, u16 words, u32 type,
                                            const Value189424& value) {
    u64 end = (u64)(s64)pool->mBuffer.mSize + 7;
    u64 offset = end & ~7ULL;
    pool->Grow(offset + sizeof(ValueNode189424));
    ValueNode189424* node = (ValueNode189424*)(pool->mBuffer.mData + offset);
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
Result189424 BuildLookup189424(Items189424* items) {
    Result189424 result;
    result.mPtr = nullptr;
    u64 seen[2] = {0, 0};
    s32 n = items->mCount;
    if (n == 0)
        return result;
    Item189424* begin = items->mItems;
    Item189424* end = begin + n;
    s32 unique = 0;
    for (Item189424* it = begin; it != end; ++it) {
        u16 id = it->mId;
        u64 bit = 1ull << (id & 63);
        if (!(seen[id >> 6] & bit)) {
            seen[id >> 6] |= bit;
            unique++;
        }
    }
    if (unique == 0)
        return result;

    Provider189424* provider = items->mProvider;
    u64 added[2];
    Pool189424 pool;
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
    for (Item189424* it = begin; it != end; ++it) {
        u16 id = it->mId;
        u64 bit = 1ull << (id & 63);
        if (added[id >> 6] & bit)
            continue;
        added[id >> 6] |= bit;
        if ((u32)(id - 0x54) <= 0x1D) {
            Source189900* src = provider->GetSource(id);
            if (!src)
                continue;
            Buffer189900* buf;
            CloneBuffer189900(&buf, src);
            AddOwned31F8EC(&pool, &buf);
            if (buf)
                ((Owned189424*)buf)->Destroy();
            continue;
        }
        switch (it->mKind) {
        case 1:
        case 3:
        case 4:
        case 11:
        case 12: {
            const Value189424* v = provider->FindValue(id);
            if (!v)
                continue;
            AddValue(&pool, gValueNodeVtable189424, 3, id, *v);
            break;
        }
        case 2:
        case 10: {
            const Value189424* v = provider->FindPair(id);
            if (!v)
                continue;
            AddValue(&pool, gPairNodeVtable189424, 2, id, *v);
            break;
        }
        default:
            break;
        }
    }

    u32 index = items->mProvider->mTypeIndex;
    // 16-byte table entries, the type at +4
    Guid189424 type = index == (u32)-2 ? gNullType189424 : *(Guid189424*)(TypeTable1898A0() + (u64)index * 16 + 4);
    Result189424 block = MakeBlock1392A0(&pool, &type, provider->mArg, nullptr);
    Lookup189424* p = block.mPtr;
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
