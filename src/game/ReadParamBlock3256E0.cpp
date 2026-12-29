// Reads an 'AGEL' parameter block (graphics parameters, a guess) from a stream: a count, then for each parameter
// its key and its kind (ParamKind) with a value. They are collected in a local node pool, which then becomes the
// block of `type`. Without parameters, type and argument the result is empty, and so it is for an object source
// that is not known. Names are guesses. M (equiv --real --no-step-in --native 0x7100186660 over
// tools/synth/ReadParamBlock3256E0.py: REAL-EQUAL, 82 %/83 % covered; the pool's growth to the heap is not reached.
// With fn_71001392A0 native as well, wrong node types are caught, a wrong sub-kind and a wrong kept object field
// too): layout and spills differ.
#include "game/AssetRef.h"
#include "game/InputStream.h"
#include "memory/Alloc.h"
#include "unk/NodePool.h"
#include "util/OwnedObject.h"
#include "util/PlacementNew.h"
#include "util/RefCounted.h"
#include "util/VirtualSlots.h"

enum ParamKind : u32 {
    kParamTexture = 1,  // the GUID of a 'TXTR' asset, asked from the factory, and its parameters
    kParamWords4 = 2,   // 16 bytes as four numbers
    kParamLong = 3,
    kParamNone = 4,
    kParamObject = 5,   // an ObjectSource says how the object is given
    kParamWords4Other = 6,
    kParamMatrix = 7,
};

enum ObjectSource : u32 {
    kObjectReference = 0,
    kObjectShared = 1,
    kObjectBuffer = 2,  // an own object that holds a buffer
};

struct ParamPool : NodePool {
    u32 mTail;  // 0x438
};
static_assert(sizeof(ParamPool) == 0x440);

struct UniqueObject {
    OwnedObject* mPtr;
    ~UniqueObject() {
        if (mPtr)
            mPtr->Delete();
    }
};

struct ParamBlock {
    void* mPtr;
    ~ParamBlock();
};

struct ParamGuid {
    u64 mWords[2];
};

struct ParamWords4 {
    u32 mWords[4];
};

struct ParamMatrix {
    f32 m[16];
};

// what the factory is asked for
struct TextureRequest {
    u32 mType;          // 0x00
    ParamWords4 mGuid;  // 0x04
    ParamWords4 mContext;   // 0x14
    u8 _24[4];
    u64 m28;            // 0x28
};

struct AssetFactory : VirtualSlots<4> {
    virtual AssetRef Get(const TextureRequest* req);  // +0x20
};

// the asset of a node (constructed and destroyed by hand)
struct TextureValue {
    union {
        AssetRef mRef;  // 0x00
    };
    u64 mExtra;  // 0x10
    TextureValue() {}
    ~TextureValue() {}
};

struct AssetRefSlot {
    union {
        AssetRef mRef;
    };
    AssetRefSlot() {}
    ~AssetRefSlot() {}
};

struct TextureParams {
    u32 mWords[8];
};

// value nodes of the pool
struct Words4Node {
    const void* mVtable;  // 0x00
    u32 mKey;             // 0x08
    u16 mType;            // 0x0C
    u16 mNext;            // 0x0E
    u16 mOffset;          // 0x10
    ParamWords4 mValue;   // 0x14
};
struct LongNode {
    const void* mVtable;  // 0x00
    u32 mKey;             // 0x08
    u16 mType;            // 0x0C
    u16 mNext;            // 0x0E
    u16 mOffset;          // 0x10
    u32 mValue;           // 0x14
};

extern const u8 gWords4NodeVtable[] __asm__("g_7101777908");  // 0x7101777908
extern const u8 gLongNodeVtable[] __asm__("g_71017778C8");   // 0x71017778C8
extern ENGINE_API const u8 gBufferObjectVtable[] __asm__("g_7101783868");  // 0x7101783868
extern ENGINE_API const u8 gObjectHolderVtable[] __asm__("g_7101780908");     // 0x7101780908
extern ENGINE_API const ParamGuid gNullType __asm__("g_710182F520");    // 0x710182F520

// a buffer read by Fn_7100101D14
struct ParamBuffer {
    u32 mSize;
    u32 mCapacity;
    void* mData;

    ParamBuffer() : mSize(0), mCapacity(0), mData(nullptr) {}
    ~ParamBuffer() {
        if (mData)
            HeapFree(mData);
    }
    [[gnu::always_inline]] void MoveFrom(ParamBuffer& o) {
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
struct BufferObject {
    const void* mVtable;   // 0x00
    u32 mKey;              // 0x08
    u32 mKind;             // 0x0C
    ParamBuffer mBuffer;  // 0x10
};

struct BufferOwner {
    BufferObject* mPtr;
    ~BufferOwner() {
        if (mPtr)
            ((OwnedObject*)mPtr)->Delete();
    }
};

// the control object of a shared pointer made from a raw one
struct ObjectHolder {
    const void* mVtable;   // 0x00
    s32 mRefCount;         // 0x08
    OwnedObject* mObject;  // 0x10
};

struct SharedObjectRef {
    OwnedObject* mPtr;
    RefCounted* mOwner;

    SharedObjectRef(OwnedObject* p) : mPtr(p), mOwner(nullptr) {
        if (p) {
            ObjectHolder* h = AllocFor<ObjectHolder>();
            h->mRefCount = 1;
            h->mObject = p;
            h->mVtable = gObjectHolderVtable + 0x10;
            mOwner = (RefCounted*)h;
        } else {
            mOwner = &gNullResource;
            mOwner->AddRef();
        }
    }
    ~SharedObjectRef() { mOwner->Release(); }
};

u32 ReadKey(void* tmp, CInputStream* in) __asm__("Fn_7100325E90");
u32 ReadKind(void* tmp, CInputStream* in) __asm__("_Z10Init325FF0P9Obj325FF0Ph");
void ReadParamGuid(ParamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");
void ReadTextureParams(TextureParams* out, CInputStream* in) __asm__("Fn_71003BC464");
void AddTexture(ParamPool* pool, u32 key, TextureValue* asset, TextureParams* params)
    __asm__("Fn_7100157020");
void ReadU32x4(ParamWords4* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");
void ReadBuffer(ParamBuffer* out, CInputStream* in) __asm__("Fn_7100101D14");
void AddOwned(ParamPool* pool, BufferOwner* owned)
    __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");
void ReadAndAddReference(ParamPool* pool, u32* key, const ParamWords4* ctx, AssetFactory* factory, CInputStream* in)
    __asm__("Fn_7100326254");
void ReadSharedObject(UniqueObject* out, CInputStream* in, const ParamWords4* ctx) __asm__("Fn_7100326590");
void AddShared(ParamPool* pool, u32 key, SharedObjectRef* shared) __asm__("Fn_7100185F34");
void ReadWords4(ParamWords4* out, CInputStream* in) __asm__("fn_71003BCE10");
void AddWords4(ParamPool* pool, u32 key, const ParamWords4* value)
    __asm__("_ZN14NodePool3261283AddEjRK11Value326128");
void ReadMatrix(ParamMatrix* out, CInputStream* in) __asm__("Fn_710032695C");
void AddMatrix(ParamPool* pool, u32 key, ParamMatrix* value) __asm__("Fn_710084B15C");
ParamBlock BuildParamBlock(ParamPool* pool, const ParamGuid* type, u64 arg, void* out)
    __asm__("Fn_71001392A0");

template <typename Node>
[[gnu::always_inline]] inline Node* AddNode(ParamPool* pool) {
    u64 end = (u64)pool->mBuffer.mSize + 7;
    u64 offset = end & ~7ULL;
    pool->Grow(offset + sizeof(Node));
    return (Node*)(pool->mBuffer.mData + offset);
}

void ReadParamBlock(ParamBlock* out, CInputStream* in, AssetFactory* factory, const ParamWords4* ctx,
                    const ParamGuid* type, u64 arg, u32 magic) __asm__("fn_71003256E0");

// reads `count` parameters into the pool; false when it meets an object it does not know
[[gnu::always_inline]] inline bool ReadParams(ParamPool& pool, CInputStream* in, AssetFactory* factory,
                                              const ParamWords4* ctx, u32 count) {
    for (u32 i = 0; i < count; i++) {
        u32 key;
        {
            u32 tmp;
            key = ReadKey(&tmp, in);
        }
        u32 keyArg = key;
        u32 kind;
        {
            u32 tmp;
            kind = ReadKind(&tmp, in);
        }
        switch (kind) {
        case kParamTexture: {
            TextureValue asset;
            {
                AssetRefSlot ref;
                {
                    ParamGuid guid;
                    ReadParamGuid(&guid, in);
                    TextureRequest req;
                    req.mType = 'TXTR';
                    __builtin_memcpy(&req.mGuid, &guid, sizeof(guid));
                    req.m28 = 0;
                    req.mContext = *ctx;
                    new (&ref.mRef) AssetRef(factory->Get(&req));
                }
                new (&asset.mRef) AssetRef(ref.mRef);
                asset.mExtra = 0;
                ref.mRef.~AssetRef();
            }
            TextureParams params;
            ReadTextureParams(&params, in);
            AddTexture(&pool, key, &asset, &params);
            asset.mRef.~AssetRef();
            break;
        }
        case kParamWords4: {
            ParamWords4 value;
            ReadU32x4(&value, *in);
            u64 end = (u64)pool.mBuffer.mSize + 7;
            Words4Node* node = AddNode<Words4Node>(&pool);
            node->mKey = key;
            node->mType = PoolNode::kWords4;
            node->mNext = kNoNextNode;
            node->mOffset = 0;
            node->mVtable = gWords4NodeVtable;
            node->mValue = value;
            pool.Link((u8*)node - pool.mBuffer.mData, end);
            break;
        }
        case kParamLong: {
            u32 value = in->ReadLongInline();  // inline ReadLongInline
            u64 end = (u64)pool.mBuffer.mSize + 7;
            LongNode* node = AddNode<LongNode>(&pool);
            node->mKey = key;
            node->mType = PoolNode::kF32;
            node->mNext = kNoNextNode;
            node->mOffset = 0;
            node->mValue = value;
            node->mVtable = gLongNodeVtable;
            pool.Link((u8*)node - pool.mBuffer.mData, end);
            break;
        }
        case kParamNone:
            break;
        case kParamObject: {
            u32 source = in->ReadLongInline();  // inline ReadLongInline
            if (source == kObjectBuffer) {
                BufferObject* object = AllocFor<BufferObject>();
                object->mBuffer.mData = nullptr;
                object->mKey = key;
                object->mKind = 5;
                object->mVtable = gBufferObjectVtable + 0x10;
                object->mBuffer.mSize = 0;
                object->mBuffer.mCapacity = 0;
                {
                    ParamBuffer buffer;
                    ReadBuffer(&buffer, in);
                    object->mBuffer.MoveFrom(buffer);
                }
                BufferOwner owned = {object};
                AddOwned(&pool, &owned);
            } else if (source == kObjectReference) {
                ReadAndAddReference(&pool, &keyArg, ctx, factory, in);
            } else if (source == kObjectShared) {
                UniqueObject made;
                ReadSharedObject(&made, in, ctx);
                OwnedObject* p = made.mPtr;
                made.mPtr = nullptr;
                SharedObjectRef shared(p);
                AddShared(&pool, key, &shared);
            } else {
                return false;
            }
            break;
        }
        case kParamWords4Other: {
            ParamWords4 value;
            ReadWords4(&value, in);
            AddWords4(&pool, key, &value);
            break;
        }
        case kParamMatrix: {
            ParamMatrix value;
            ReadMatrix(&value, in);
            AddMatrix(&pool, key, &value);
            break;
        }
        }
    }
    return true;
}

// 0x71003256E0
void ReadParamBlock(ParamBlock* out, CInputStream* in, AssetFactory* factory, const ParamWords4* ctx,
                    const ParamGuid* type, u64 arg, u32 magic) {  // hot
    if (magic != 'AGEL') {
        out->mPtr = nullptr;  // count 2000
        return;  // count 2000
    }
    u32 count = in->ReadLongInline();  // inline ReadLongInline
    ParamPool pool;
    pool.mLast = 0;
    pool.mCount = 0;
    pool.mIsTaken = 0;
    pool.mBuffer.mSize = 0;
    pool.mBuffer.mOnHeap = 0;
    pool.mBuffer.mInlineSize = 0;
    pool.mBuffer.mHeap.mSize = 0;
    pool.mBuffer.mHeap.mCapacity = 0;
    pool.mBuffer.mHeap.mData = nullptr;
    pool.mBuffer.mData = pool.mBuffer.mInline;
    pool.mTail = 0;
    bool isKnown = ReadParams(pool, in, factory, ctx, count);  // inline ReadParams
    if (!isKnown || (type->mWords[0] == gNullType.mWords[0] && count == 0 &&
                     type->mWords[1] == gNullType.mWords[1] && (u32)arg == 0)) {
        out->mPtr = nullptr;
    } else {
        new (out) ParamBlock(BuildParamBlock(&pool, type, (u32)arg, nullptr));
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
        } while (next != kNoNextNode && nodes);
    }
    void* storage = pool.mBuffer.mHeap.mData;
    if (storage)
        HeapFree(storage);
}
