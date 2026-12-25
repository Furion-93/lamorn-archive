// Reads an 'AGEL' parameter block from a stream into *out: a count, then per entry a key
// (Fn_7100325E90) and a kind (Init325FF0) whose value goes into a local node pool: 1 a 'TXTR' asset
// asked from the factory (+0x20) with the read guid and the context, plus its parameters; 2 16 bytes;
// 3 a u32; 4 nothing; 5 by a sub-kind (0 Fn_7100326254, 1 a shared object, 2 an owned object with a
// buffer, anything else makes the result empty); 6 and 7 values read and added by their own helpers.
// The pool then becomes the parameter block of `type` (fn_71001392A0); with no entries, the null type
// and no argument the result is empty. Names are guesses.
// M (equiv --real --no-step-in --native 0x7100186660 over tools/synth/ReadParamBlock3256E0.py: REAL-EQUAL,
// 82 %/83 % covered; the pool's growth to the heap is not reached. With fn_71001392A0 native as well, wrong
// node types are caught, a wrong sub-kind and a wrong kept object field too): layout and spills differ.
#include "game/AssetRef.h"
#include "game/InputStream.h"
#include "unk/NodePool.h"
#include "util/RefCounted.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

struct Pool3256E0 : NodePool {
    u32 mTail;  // 0x438
};
static_assert(sizeof(Pool3256E0) == 0x440);

struct Owned3256E0 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

struct Unique3256E0 {
    Owned3256E0* mPtr;
    ~Unique3256E0() {
        if (mPtr)
            mPtr->Destroy();
    }
};

struct Block3256E0 {
    void* mPtr;
    ~Block3256E0();
};

struct Guid3256E0 {
    u64 mWords[2];
};

struct Words3256E0 {
    u32 mWords[4];
};

struct Matrix3256E0 {
    f32 m[16];
};

// what the factory is asked for
struct AssetRequest3256E0 {
    u32 mType;          // 0x00
    Words3256E0 mGuid;  // 0x04
    Words3256E0 mCtx;   // 0x14
    u8 _24[4];
    u64 m28;            // 0x28
};

struct Factory3256E0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual AssetRef Get(const AssetRequest3256E0* req);  // +0x20
};

// the asset of a node (constructed and destroyed by hand)
struct NodeAsset3256E0 {
    union {
        AssetRef mRef;  // 0x00
    };
    u64 mExtra;  // 0x10
    NodeAsset3256E0() {}
    ~NodeAsset3256E0() {}
};

struct RefSlot3256E0 {
    union {
        AssetRef mRef;
    };
    RefSlot3256E0() {}
    ~RefSlot3256E0() {}
};

struct NodeParams3256E0 {
    u32 mWords[8];
};

// value nodes of the pool
struct WordsNode3256E0 {
    const void* mVtable;  // 0x00
    u32 mKey;             // 0x08
    u16 mType;            // 0x0C
    u16 mNext;            // 0x0E
    u16 mOffset;          // 0x10
    Words3256E0 mValue;   // 0x14
};
struct LongNode3256E0 {
    const void* mVtable;  // 0x00
    u32 mKey;             // 0x08
    u16 mType;            // 0x0C
    u16 mNext;            // 0x0E
    u16 mOffset;          // 0x10
    u32 mValue;           // 0x14
};

extern const u8 gWordsNodeVtable3256E0[] __asm__("g_7101777908");  // 0x7101777908
extern const u8 gLongNodeVtable3256E0[] __asm__("g_71017778C8");   // 0x71017778C8
extern ENGINE_API const u8 gBufferObjVtable3256E0[] __asm__("g_7101783868");  // 0x7101783868
extern ENGINE_API const u8 gHolderVtable3256E0[] __asm__("g_7101780908");     // 0x7101780908
extern ENGINE_API const Guid3256E0 gNullType3256E0 __asm__("g_710182F520");    // 0x710182F520

// a buffer read by Fn_7100101D14
struct Buffer3256E0 {
    u32 mSize;
    u32 mCapacity;
    void* mData;

    Buffer3256E0() : mSize(0), mCapacity(0), mData(nullptr) {}
    ~Buffer3256E0() {
        if (mData)
            HeapFree(mData);
    }
    [[gnu::always_inline]] void MoveFrom(Buffer3256E0& o) {
        if (this != &o) {
            void* old = mData;
            mSize = 0;
            if (old)
                HeapFree(old);
            mSize = o.mSize;
            mCapacity = o.mCapacity;
            mData = o.mData;
            o.mData = nullptr;
        }
    }
};

// an owned object holding such a buffer
struct BufferObj3256E0 {
    const void* mVtable;   // 0x00
    u32 mKey;              // 0x08
    u32 mKind;             // 0x0C
    Buffer3256E0 mBuffer;  // 0x10
};

struct BufferOwner3256E0 {
    BufferObj3256E0* mPtr;
    ~BufferOwner3256E0() {
        if (mPtr)
            ((Owned3256E0*)mPtr)->Destroy();
    }
};

// the control object of a shared pointer made from a raw one
struct Holder3256E0 {
    const void* mVtable;   // 0x00
    s32 mRefCount;         // 0x08
    Owned3256E0* mObject;  // 0x10
};

struct Shared3256E0 {
    Owned3256E0* mPtr;
    RefCounted* mOwner;

    Shared3256E0(Owned3256E0* p) : mPtr(p), mOwner(nullptr) {
        if (p) {
            Holder3256E0* h = (Holder3256E0*)operator new(sizeof(Holder3256E0), "NA(0)", nullptr);
            h->mRefCount = 1;
            h->mObject = p;
            h->mVtable = gHolderVtable3256E0 + 0x10;
            mOwner = (RefCounted*)h;
        } else {
            mOwner = &gNullResource;
            mOwner->AddRef();
        }
    }
    ~Shared3256E0() { mOwner->Release(); }
};

u32 ReadKey325E90(void* tmp, CInputStream* in) __asm__("Fn_7100325E90");
u32 ReadKind325FF0(void* tmp, CInputStream* in) __asm__("_Z10Init325FF0P9Obj325FF0Ph");
void ReadGuid144F8C(Guid3256E0* out, CInputStream* in) __asm__("Fn_7100144F8C");
void ReadParams3BC464(NodeParams3256E0* out, CInputStream* in) __asm__("Fn_71003BC464");
void AddAsset157020(Pool3256E0* pool, u32 key, NodeAsset3256E0* asset, NodeParams3256E0* params)
    __asm__("Fn_7100157020");
void ReadU32x4(Words3256E0* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");
void ReadBuffer101D14(Buffer3256E0* out, CInputStream* in) __asm__("Fn_7100101D14");
void AddOwned31F8EC(Pool3256E0* pool, BufferOwner3256E0* owned)
    __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");
void AddRef326254(Pool3256E0* pool, u32* key, const Words3256E0* ctx, Factory3256E0* factory, CInputStream* in)
    __asm__("Fn_7100326254");
void Make326590(Unique3256E0* out, CInputStream* in, const Words3256E0* ctx) __asm__("Fn_7100326590");
void AddShared185F34(Pool3256E0* pool, u32 key, Shared3256E0* shared) __asm__("Fn_7100185F34");
void ReadWords3BCE10(Words3256E0* out, CInputStream* in) __asm__("fn_71003BCE10");
void AddWords326128(Pool3256E0* pool, u32 key, const Words3256E0* value)
    __asm__("_ZN14NodePool3261283AddEjRK11Value326128");
void ReadMatrix32695C(Matrix3256E0* out, CInputStream* in) __asm__("Fn_710032695C");
void AddMatrix84B15C(Pool3256E0* pool, u32 key, Matrix3256E0* value) __asm__("Fn_710084B15C");
Block3256E0 BuildBlock1392A0(Pool3256E0* pool, const Guid3256E0* type, u64 arg, void* out)
    __asm__("Fn_71001392A0");

template <typename Node>
[[gnu::always_inline]] inline Node* AddNode3256E0(Pool3256E0* pool) {
    u64 end = (u64)(s64)pool->mBuffer.mSize + 7;
    u64 offset = end & ~7ULL;
    pool->Grow(offset + sizeof(Node));
    return (Node*)(pool->mBuffer.mData + offset);
}

void ReadParamBlock3256E0(Block3256E0* out, CInputStream* in, Factory3256E0* factory, const Words3256E0* ctx,
                          const Guid3256E0* type, u64 arg, u32 magic) __asm__("fn_71003256E0");

// 0x71003256E0
void ReadParamBlock3256E0(Block3256E0* out, CInputStream* in, Factory3256E0* factory, const Words3256E0* ctx,
                          const Guid3256E0* type, u64 arg, u32 magic) {  // hot
    if (magic != 'AGEL') {
        out->mPtr = nullptr;  // count 2000
        return;  // count 2000
    }
    u32 count = in->ReadLongInline();  // inline ReadLongInline
    Pool3256E0 pool;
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
    for (u32 i = 0; i < count; i++) {
        u32 key;
        {
            u32 tmp;
            key = ReadKey325E90(&tmp, in);
        }
        u32 keyArg = key;
        u32 kind;
        {
            u32 tmp;
            kind = ReadKind325FF0(&tmp, in);
        }
        switch (kind) {
        case 1: {
            NodeAsset3256E0 asset;
            {
                RefSlot3256E0 ref;
                {
                    Guid3256E0 guid;
                    ReadGuid144F8C(&guid, in);
                    AssetRequest3256E0 req;
                    req.mType = 'TXTR';
                    __builtin_memcpy(&req.mGuid, &guid, sizeof(guid));
                    req.m28 = 0;
                    req.mCtx = *ctx;
                    new (&ref.mRef) AssetRef(factory->Get(&req));
                }
                new (&asset.mRef) AssetRef(ref.mRef);
                asset.mExtra = 0;
                ref.mRef.~AssetRef();
            }
            NodeParams3256E0 params;
            ReadParams3BC464(&params, in);
            AddAsset157020(&pool, key, &asset, &params);
            asset.mRef.~AssetRef();
            break;
        }
        case 2: {
            Words3256E0 value;
            ReadU32x4(&value, *in);
            u64 end = (u64)(s64)pool.mBuffer.mSize + 7;
            WordsNode3256E0* node = AddNode3256E0<WordsNode3256E0>(&pool);
            node->mKey = key;
            node->mType = 3;
            node->mNext = 0xFFFF;
            node->mOffset = 0;
            node->mVtable = gWordsNodeVtable3256E0;
            node->mValue = value;
            pool.Link((u8*)node - pool.mBuffer.mData, end);
            break;
        }
        case 3: {
            u32 value = in->ReadLongInline();  // inline ReadLongInline
            u64 end = (u64)(s64)pool.mBuffer.mSize + 7;
            LongNode3256E0* node = AddNode3256E0<LongNode3256E0>(&pool);
            node->mKey = key;
            node->mType = 1;
            node->mNext = 0xFFFF;
            node->mOffset = 0;
            node->mValue = value;
            node->mVtable = gLongNodeVtable3256E0;
            pool.Link((u8*)node - pool.mBuffer.mData, end);
            break;
        }
        case 4:
            break;
        case 5: {
            u32 sub = in->ReadLongInline();  // inline ReadLongInline
            if (sub == 2) {
                BufferObj3256E0* obj = (BufferObj3256E0*)operator new(sizeof(BufferObj3256E0), "NA(0)", nullptr);
                obj->mBuffer.mData = nullptr;
                obj->mKey = key;
                obj->mKind = 5;
                obj->mVtable = gBufferObjVtable3256E0 + 0x10;
                obj->mBuffer.mSize = 0;
                obj->mBuffer.mCapacity = 0;
                {
                    Buffer3256E0 buf;
                    ReadBuffer101D14(&buf, in);
                    obj->mBuffer.MoveFrom(buf);
                }
                BufferOwner3256E0 owned = {obj};
                AddOwned31F8EC(&pool, &owned);
            } else if (sub == 0) {
                AddRef326254(&pool, &keyArg, ctx, factory, in);
            } else if (sub == 1) {
                Unique3256E0 made;
                Make326590(&made, in, ctx);
                Owned3256E0* p = made.mPtr;
                made.mPtr = nullptr;
                Shared3256E0 shared(p);
                AddShared185F34(&pool, key, &shared);
            } else {
                goto empty;
            }
            break;
        }
        case 6: {
            Words3256E0 value;
            ReadWords3BCE10(&value, in);
            AddWords326128(&pool, key, &value);
            break;
        }
        case 7: {
            Matrix3256E0 value;
            ReadMatrix32695C(&value, in);
            AddMatrix84B15C(&pool, key, &value);
            break;
        }
        }
    }
    if (type->mWords[0] == gNullType3256E0.mWords[0] && count == 0 &&
        type->mWords[1] == gNullType3256E0.mWords[1] && (u32)arg == 0) {
    empty:
        out->mPtr = nullptr;
    } else {
        new (out) Block3256E0(BuildBlock1392A0(&pool, type, (u32)arg, nullptr));
    }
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
    void* storage = pool.mBuffer.mHeap.mData;
    if (storage)
        HeapFree(storage);
}
