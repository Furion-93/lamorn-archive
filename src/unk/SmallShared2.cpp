// More small helpers with many exact copies (dupes.py). Names are guesses.
#include "game/AssetRef.h"
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38
inline void* operator new(size_t, void* where) noexcept {
    return where;
}
struct Component;
void DestroyComponent(Component* self) __asm__("Fn_71002ED5C4");  // 0x71002ED5C4
void BaseDtor(void* self) __asm__("Fn_710011E2D8");               // 0x710011E2D8

// --- 0x7100E8DC78 (27 exact copies): forward to vtable slot +0x18, dropping the third argument
class Forward18 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void* Call(void* a, void* c, void* d);  // +0x18
};

void* ForwardDropArg(Forward18* obj, void* a, void* unused, void* c, void* d);  // 0x7100E8DC78

// 0x7100E8DC78
void* ForwardDropArg(Forward18* obj, void* a, void* unused, void* c, void* d) {
    return obj->Call(a, c, d);
}

// --- 0x7100D6189C (18 exact copies): the payload at +0x20 when the key pair at +0x28 matches (m: the
// original compares the first key first and computes the address before the compares)
struct Keyed {
    u8 mUnk00[0x20];
    u8 mPayload[8];  // 0x20
    u32 mKeyA;       // 0x28
    u32 mKeyB;       // 0x2C
};

void* MatchKeys(Keyed* e, u32 a, u32 b) __asm__("_Z15MatchKeysD6189CP11KeyedD6189Cjj");  // 0x7100D6189C

// 0x7100D6189C
void* MatchKeys(Keyed* e, u32 a, u32 b) {
    return (e->mKeyB == b) & (e->mKeyA == a) ? e->mPayload : nullptr;
}

// --- 0x71005B5E00 (12 exact copies): drop a shared buffer (count at +8), freeing it with the last one
struct SharedBuf {
    u64 mUnk00;
    s32 mRefCount;  // 0x08
};
struct BufHolder {
    u64 mUnk00;
    SharedBuf* mBuf;  // 0x08
};

void ReleaseString(BufHolder* h) __asm__("_Z16ReleaseBuf5B5E00P15BufHolder5B5E00");  // 0x71005B5E00

// 0x71005B5E00
void ReleaseString(BufHolder* h) {
    if (h->mBuf) {
        if (__atomic_sub_fetch(&h->mBuf->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm
            Free(h->mBuf);  // warm
    }
}

// --- 0x7100BD406C (11 exact copies): free the buffer at +0x40, then the component base part
struct BufComponent {
    u8 mUnk00[0x40];
    void* mBuffer;  // 0x40
};

void DestroyBufComponent(BufComponent* self)
    __asm__("_Z25DestroyBufComponentBD406CP18BufComponentBD406C");  // 0x7100BD406C

// 0x7100BD406C
void DestroyBufComponent(BufComponent* self) {
    Free(self->mBuffer);
    DestroyComponent((Component*)self);
}

// --- 0x710049C754 (9 exact copies): copy an asset reference with a value, then lock it
struct LockedAsset {
    AssetRef mRef;   // 0x00
    u64 mValue;      // 0x10
};

void CopyLockedAsset(LockedAsset* self, const LockedAsset* other)
    __asm__("_Z21CopyLockedAsset49C754P17LockedAsset49C754PKS_");  // 0x710049C754

// 0x710049C754
void CopyLockedAsset(LockedAsset* self, const LockedAsset* other) {
    new (&self->mRef) AssetRef(other->mRef);
    self->mValue = other->mValue;
    self->mRef.Lock();
}

// --- 0x7100BD9B04 (9 exact copies): free a heap buffer unless it is the inline one, then the base part
struct InlineBuf {
    u64 mUnk00;
    u8 mInline[8];   // 0x08
    void* mData;     // 0x10
    u64 mUnk18;
    void* mHeap;     // 0x20
};

void DestroyInlineBuf(InlineBuf* self) __asm__("_Z22DestroyInlineBufBD9B04P15InlineBufBD9B04");  // 0x7100BD9B04

// 0x7100BD9B04
void DestroyInlineBuf(InlineBuf* self) {  // hot
    void* heap = self->mHeap;
    if (self->mData == heap)
        self->mData = self->mInline;
    else
        Free(heap);  // warm 500
    BaseDtor(self);
}

// --- 0x71004DAFB4 (37 exact copies): ask the object at +0 (vtable slot +0x28) for a result, or empty
struct Result {
    bool mOk;     // 0x00
    void* mData;  // 0x08
    Result() : mOk(false), mData(nullptr) {}
    Result(const Result& other);
    ~Result();
};
class Source {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual Result Get(void* holder);  // +0x28
};
struct Holder {
    Source* mSource;
};

Result GetResult(Holder* h) __asm__("_Z15GetResult4DAFB4P12Holder4DAFB4");  // 0x71004DAFB4

// 0x71004DAFB4
Result GetResult(Holder* h) {
    if (h->mSource)
        return h->mSource->Get(h);
    return Result();
}

// --- 0x710040923C (7 exact copies): push a node at the back ({prev, next} at +0)
struct Node {
    Node* mPrev;  // 0x00
    Node* mNext;  // 0x08
};
struct List {
    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    u64 mCount;   // 0x10
};

void PushBack(List* list, Node* node) __asm__("_Z14PushBack40923CP10List40923CP10Node40923C");  // 0x710040923C

// 0x710040923C
void PushBack(List* list, Node* node) {
    Node* tail = list->mTail;
    node->mPrev = tail;
    if (tail)
        tail->mNext = node;  // cold
    node->mNext = nullptr;
    list->mCount++;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
}

// --- 0x71007C57B8 (6 exact copies): drop the reference at +0x10 (Destroy inline), then the base part
struct RefAt10C {
    u8 mUnk00[0x10];
    RefCounted* mRef;  // 0x10
};
void DestroyBase14D92CC(RefAt10C* h) __asm__("Fn_710014D92C");
void DestroyRefAt10C(RefAt10C* h);  // 0x71007C57B8

// 0x71007C57B8
void DestroyRefAt10C(RefAt10C* h) {  // hot
    if (__atomic_sub_fetch(&h->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        h->mRef->Destroy();
    DestroyBase14D92CC(h);
}

// --- 0x7100D46E58 (6 exact copies): ask the object at +0x10 (vtable slot +0x10) under the mutex at +8
#include "util/Mutex.h"

class Queried {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 Query();  // +0x10
};
struct LockedQuery {
    u64 mUnk00;
    nn::os::MutexType* mMutex;  // 0x08
    Queried* mObject;           // 0x10
};

u32 LockedQueryGet(LockedQuery* self) __asm__("_Z20LockedQueryD46E58GetP17LockedQueryD46E58");  // 0x7100D46E58

// 0x7100D46E58
u32 LockedQueryGet(LockedQuery* self) {
    nn::os::MutexType* mutex = self->mMutex;
    nn::os::LockMutex(mutex);
    u32 result = self->mObject->Query();
    nn::os::UnlockMutex(mutex);
    return result;
}

// --- 0x71010E0C64 (6 exact copies): a first check, then compare the objects behind +8 (at their +8)
// (m: x8 reused for the second load in the original)
struct Inner {
    u64 mUnk00;
    u8 mValue[8];  // 0x08
};
struct Outer {
    u64 mUnk00;
    Inner* mInner;  // 0x08
};
bool CheckFirst(Outer* a, Outer* b) __asm__("Fn_71010E71DC");
bool CompareValues(void* a, void* b) __asm__("Fn_7100881470");

bool Equal(Outer* a, Outer* b) __asm__("_Z12Equal10E0C64P12Outer10E0C64S0_");  // 0x71010E0C64

// 0x71010E0C64
bool Equal(Outer* a, Outer* b) {
    if (!CheckFirst(a, b))
        return false;
    return CompareValues(a->mInner->mValue, b->mInner->mValue);
}

// --- 0x7100ACB260 (6 exact copies): a loader that skips its property block
#include "shapes/SkipProperties.h"

void SkipProps(void* self, CInputStream& in) __asm__("_Z15SkipPropsACB260PvR12CInputStream");  // 0x7100ACB260

// 0x7100ACB260
void SkipProps(void* self, CInputStream& in) {
    s32 count = in.ReadShort();
    for (s32 i = 0; i < count; i++) {
        in.ReadLong();  // cold
        in.Skip(in.ReadShort());  // cold
    }
}

// --- 0x710034513C (6 exact copies): move assignment of {has, object}: the old object is told to go
class Releasable {
public:
    virtual void Unk00();
    virtual void Release();  // +0x08
};
struct Owned {
    u8 mHas;              // 0x00
    Releasable* mObject;  // 0x08
};

void MoveAssignOwned(Owned* self, Owned* other)
    __asm__("_Z21MoveAssignOwned34513CP11Owned34513CS0_");  // 0x710034513C

// 0x710034513C
void MoveAssignOwned(Owned* self, Owned* other) {  // hot 100000
    if (other == self)
        return;
    if (self->mHas) {
        if (self->mObject)  // cold
            self->mObject->Release();  // cold
    }
    self->mHas = other->mHas;
    self->mObject = other->mObject;
    other->mHas = 0;
}

// --- 0x7100654CEC (6 exact copies): move assignment of an optional {AssetRef, value}
struct OptAsset {
    AssetRef mRef;   // 0x00
    u64 mValue;      // 0x10
    u8 mHas;         // 0x18
};

void MoveAssignOptAsset(OptAsset* self, OptAsset* other)
    __asm__("_Z24MoveAssignOptAsset654CECP14OptAsset654CECS0_");  // 0x7100654CEC

// 0x7100654CEC
void MoveAssignOptAsset(OptAsset* self, OptAsset* other) {
    if (!self->mHas) {
        new (&self->mRef) AssetRef(static_cast<AssetRef&&>(other->mRef));
        u64 value = other->mValue;
        other->mValue = 0;
        self->mHas = 1;
        self->mValue = value;
    } else {
        self->mRef = other->mRef;  // cold
        u64 value = other->mValue;  // cold
        other->mValue = 0;  // cold
        self->mValue = value;  // cold
    }
}

// --- 0x71005B5180 (6 exact copies): create a 0x78-byte object from two arguments, returned as an owner
void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840
struct Made;
void ConstructMade(Made* obj, void* a, void* b) __asm__("Fn_71006AFCC4");
struct Owner {
    Made* mObj;
    ~Owner();
};

Owner MakeOwned5B5180(void* a, void* b) __asm__("_Z15MakeOwned5B5180PvS_");  // 0x71005B5180

// 0x71005B5180
Owner MakeOwned5B5180(void* a, void* b) {
    Made* obj = (Made*)operator new(0x78, "NA(0)", nullptr);
    ConstructMade(obj, a, b);
    return Owner{obj};
}
