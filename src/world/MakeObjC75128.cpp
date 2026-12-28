// Builds an object (0x148 bytes, base vtable 0x71017E3790 holding a shared source, final vtable 0x71017F3010)
// from a shared source: a value copied from the source's +0x48 (Fn_710050DF30 / Fn_710050DB7C), an item made
// by the source's maker at +0x178 (vtable +0x28), and, when the source's flag +0x13F is set, a shared copy of
// the value at the source's +0xC0 (block 0x68 bytes, vtable 0x71017F2D40). The source is passed by value (one
// reference for the parameter, one for the base's copy). Returns the object as an owned pointer. Names are
// guesses.
// M: 36 differences (the order of the -1 stores at +0x80..+0x98 and of the cold blocks at the end). Generated
// equiv EQUAL 93 %; breaks caught (+0x124 not -1; shared pointer not stored: weak, the object comes from the
// stubbed operator new).
#include "util/KeyedSharedPtr.h"
#include "main/Module.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct Item {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

// a pointer that may own its object
struct MaybeOwned {
    u8 mOwned;   // 0x00
    Item* mPtr;  // 0x08
    MaybeOwned() : mOwned(0), mPtr(nullptr) {}
    MaybeOwned(MaybeOwned&& o) : mOwned(o.mOwned), mPtr(o.mPtr) { o.mOwned = 0; }
    MaybeOwned& operator=(MaybeOwned&& o) {
        if (this != &o) {
            if (mOwned && mPtr)
                mPtr->Delete();
            mOwned = o.mOwned;
            mPtr = o.mPtr;
            o.mOwned = 0;
        }
        return *this;
    }
    ~MaybeOwned() {
        if (mOwned && mPtr)
            mPtr->Delete();
    }
};

struct Vec {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void* mData;    // 0x08
    Vec() : mCount(0), mCapacity(0), mData(nullptr) {}
    Vec(Vec&& o) : mCount(o.mCount), mCapacity(o.mCapacity), mData(o.mData) {
        o.mCount = 0;
        o.mCapacity = 0;
        o.mData = nullptr;
    }
};

// the value Fn_710050DF30 makes (0x58 bytes)
struct Value {
    u8 mOwned0;   // 0x00
    void* mPtr0;  // 0x08
    u8 mOwned1;   // 0x10
    void* mPtr1;  // 0x18
    u8 mOwned2;   // 0x20
    void* mPtr2;  // 0x28
    Vec mVec0;  // 0x30
    Vec mVec1;  // 0x40
    u8 m50;       // 0x50

    Value() : mOwned0(0), mPtr0(nullptr), mOwned1(0), mPtr1(nullptr), mOwned2(0), mPtr2(nullptr),
                    mVec0(), mVec1() {}
    Value(Value&& o)
        : mOwned0(o.mOwned0), mPtr0(o.mPtr0), mOwned1(o.mOwned1), mPtr1(o.mPtr1), mOwned2(o.mOwned2),
          mPtr2(o.mPtr2), mVec0(static_cast<Vec&&>(o.mVec0)), mVec1(static_cast<Vec&&>(o.mVec1)),
          m50(o.m50) {
        o.mOwned0 = 0;
        o.mOwned1 = 0;
        o.mOwned2 = 0;
    }
    ~Value();
};
Value MakeValue(void* from) __asm__("Fn_710050DF30");
void AssignValue(Value* dst, Value* src) __asm__("Fn_710050DB7C");
void DestroyValue(Value* v) __asm__("Fn_710050D868");
inline Value::~Value() { DestroyValue(this); }

// a shared copy of a value
struct ValueBlock {
    void* mVtbl;    // 0x00
    s32 mRefCount;  // 0x08
    Value mValue;   // 0x10
};
extern u8 vt_ValueBlockC75128[] __asm__("g_71017F2D40");

struct Maker {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual MaybeOwned Make(Maker** holder);  // +0x28
};

struct Source {
    u8 _00[0x48];
    u8 m48[0x78];   // 0x48, the value's source
    u8 mC0[0x7F];   // 0xC0, the shared value's source
    u8 mHasShared;  // 0x13F
    u8 _140[0x38];
    Maker* mMaker;  // 0x178
};

struct SharedSource {
    Source* mPtr;
    RefCounted* mOwner;
};

extern u8 vt_BaseC75128[] __asm__("g_71017E3790");
extern u8 vt_ObjC75128[] __asm__("g_71017F3010");

struct ObjC75128 {
    u8* mVtbl;                   // 0x00
    SharedSource mSource;  // 0x08
    u8 m18[0x68];                // 0x18
    s64 m80;                     // 0x80
    s64 m88;                     // 0x88
    s64 m90;                     // 0x90
    s32 m98;                     // 0x98
    MaybeOwned mItem;      // 0xA0
    Value mValue;          // 0xB0
    TKeyedPtr<Value> mShared;  // 0x108
    u64 m118;                    // 0x118
    u32 m120;                    // 0x120
    s32 m124;                    // 0x124
    s32 m128;                    // 0x128
    u8 m12C[0x10];               // 0x12C
    s32 m13C;                    // 0x13C
    u64 m140;                    // 0x140
};
static_assert(sizeof(ObjC75128) == 0x148);

struct OwnedObj {
    u8 mOwned;        // 0x00
    ObjC75128* mPtr;  // 0x08
    ~OwnedObj();
};

OwnedObj MakeObj(void* self, const SharedSource* src)
    __asm__("_Z13MakeObjC75128PvPK18SharedSourceC75128");

// 0x7100C75128
OwnedObj MakeObj(void* self, const SharedSource* src) {
    ObjC75128* o = (ObjC75128*)operator new(sizeof(ObjC75128), "NA(0)", nullptr);
    SharedSource tmp = *src;
    RefCounted* owner = tmp.mOwner;
    owner->AddRef();
    o->mVtbl = vt_BaseC75128;
    o->mSource = tmp;
    owner->AddRef();
    o->mVtbl = vt_ObjC75128;
    FillBytes(o->m18, 0, sizeof(o->m18));
    o->m80 = -1;
    o->m88 = -1;
    o->m90 = -1;
    o->m98 = -1;
    new (&o->mItem) MaybeOwned();
    new (&o->mValue) Value();
    new (&o->mShared) TKeyedPtr<Value>();
    o->m118 = 0;
    o->m120 = 0;
    o->m124 = -1;
    o->m128 = -1;
    for (u8& b : o->m12C)
        b = 0;
    o->m13C = -1;
    o->m140 = 0;
    {
        Value v = MakeValue(o->mSource.mPtr->m48);
        AssignValue(&o->mValue, &v);
    }
    Source* s = o->mSource.mPtr;
    if (Maker* m = s->mMaker) {
        MaybeOwned item = m->Make(&s->mMaker);
        if (&item != &o->mItem) {
            if (o->mItem.mOwned) {
                if (o->mItem.mPtr)  // cold
                    o->mItem.mPtr->Delete();  // warm 300
            }
            o->mItem.mOwned = item.mOwned;
            o->mItem.mPtr = item.mPtr;
            item.mOwned = 0;
        }
    }
    if (o->mSource.mPtr->mHasShared) {
        Value v = MakeValue(o->mSource.mPtr->mC0);  // warm 1
        ValueBlock* block = (ValueBlock*)operator new(sizeof(ValueBlock), "NA(0)", nullptr);  // warm 1
        block->mRefCount = 1;  // warm 1
        block->mVtbl = vt_ValueBlockC75128;  // warm 1
        new (&block->mValue) Value(static_cast<Value&&>(v));  // warm 1
        Value* nv = &block->mValue;  // warm 1
        RefCounted* nb = (RefCounted*)block;  // warm 1
        if (o->mShared.mPtr != nv) {  // warm 1
            if (__atomic_sub_fetch(&o->mShared.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
                o->mShared.mOwner->Destroy();  // warm 1
            o->mShared.mPtr = nv;  // warm 10
            o->mShared.mOwner = nb;  // warm 10
            nb = &gEmptyKeyedObject;  // warm 10
            nb->AddRef();  // warm 10
        }
        if (__atomic_sub_fetch(&nb->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 1
            nb->Destroy();  // warm 1
    }  // warm 10
    OwnedObj r;
    r.mPtr = o;
    r.mOwned = 1;
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}
