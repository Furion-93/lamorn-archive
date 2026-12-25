// Attach of a spawn component to its source (0x710041388C): when the source has a target and no slot was
// taken yet, two keyed descriptions (InitDesc38A00C) are built for the record with the source's key, a
// tracking component (0xC0 bytes) is registered with the world and a spawned object (0x1C0 bytes) is
// constructed at the source transform; then a callback node is appended to the world's list, the source
// is registered and its listener told. Names are guesses.
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "util/RefCounted.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

extern const u8 kDefaultValue41388C[] __asm__("g_71013CE3B0");     // 0x71013CE3B0
extern const u8 kUnitScale41388C[] __asm__("g_71013CB16C");        // 0x71013CB16C, 3 floats
extern const void* const kCallbackVtable41388C[] __asm__("g_71017B7610");
extern const void* const kTrackerBaseVtable41388C[] __asm__("g_71017BDA60");
extern const void* const kTrackerVtable41388C[] __asm__("g_71017DB820");
extern const void* const kSpawnInfoVtable41388C[] __asm__("g_71017DB7F8");
void OnSourceEvent41388C() __asm__("Fn_7100FC62F8");
void TrackerUpdate41388C() __asm__("_Z10Init47C1ECP9Obj47C1ECmf");

struct Value41388C {
    u32 mWords[4];
};

// object deleted through its virtual destructor (vtable slot 1)
struct Deletable41388C {
    virtual ~Deletable41388C();
};

// key reference on a refcounted owner (KeyRef38A00C)
struct KeyRef41388C {
    u64 mKey;
    RefCounted* mRef;

    KeyRef41388C() = default;
    explicit KeyRef41388C(RefCounted* empty) : mKey(0), mRef(empty) { mRef->AddRef(); }
    KeyRef41388C(const KeyRef41388C& o) : mKey(o.mKey), mRef(o.mRef) { mRef->AddRef(); }
    ~KeyRef41388C() {
        if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef->Destroy();  // cold
    }
};

struct ElemA41388C {
    u8 _00[0x20];
    KeyRef41388C mFirst;   // 0x20
    KeyRef41388C mSecond;  // 0x30
};
static_assert(sizeof(ElemA41388C) == 0x40);

struct ElemB41388C {
    u32 mTag;            // 0x00
    Value41388C mValue;  // 0x04
    u32 mId;             // 0x14
    KeyRef41388C mRef;   // 0x18
    u8 mKind;            // 0x28
    u8 _29[7];

    ElemB41388C(u32 tag, const Value41388C& value, u32 id, u8 kind)
        : mTag(tag), mValue(value), mId(id), mRef(&gEmptyKeyedObject), mKind(kind) {}
    ElemB41388C(const ElemB41388C& o) : mTag(o.mTag), mValue(o.mValue), mId(o.mId), mRef(o.mRef), mKind(o.mKind) {}
};
static_assert(sizeof(ElemB41388C) == 0x30);

// element list {tag, owner, count, capacity, data}; the data is freed unless it is the inline storage
template <class T>
struct List41388C {
    u64 mTag = 0;
    void* mOwner = nullptr;
    s32 mCount = 0;
    s32 mCapacity = 0;
    T* mData = nullptr;

    ~List41388C() {
        T* data = mData;
        if (s32 n = mCount) {
#pragma nounroll
            for (T *it = data, *end = data + n; it != end; ++it)
                it->~T();
            data = mData;
        }
        if (data && mOwner != data)
            HeapFree(data);  // cold
    }
};

void ReserveElemsB41388C(List41388C<ElemB41388C>* list, s64 count) __asm__("Fn_71001451E4");

struct Body41388C;
void DestroyBody41388C(Body41388C* body) __asm__("_ZN12SharedArraysD1Ev");

struct BodyRef41388C {
    bool mHas;
    Body41388C* mPtr;
    ~BodyRef41388C() {
        if (mHas && mPtr) {  // cold
            DestroyBody41388C(mPtr);  // cold
            HeapFree(mPtr);  // cold
        }
    }
};

struct OptUnique41388C {
    bool mHas;
    Deletable41388C* mPtr;
    ~OptUnique41388C() {
        if (mHas && mPtr)  // cold
            delete mPtr;  // cold
    }
};

// keyed description, built by InitDesc38A00C
struct Desc41388C {
    KeyRef41388C mKey;     // 0x00
    u64 m10;               // 0x10
    u32 mId;               // 0x18
    Value41388C mA;        // 0x1C
    Value41388C mB;        // 0x2C
    bool mModeOne;         // 0x3C
    BodyRef41388C mBody;   // 0x40
    OptUnique41388C mOpt;  // 0x50

    Desc41388C() {}
};
static_assert(__builtin_offsetof(Desc41388C, mB) == 0x2C);
static_assert(__builtin_offsetof(Desc41388C, mBody) == 0x40);
static_assert(sizeof(Desc41388C) == 0x60);

void InitDesc41388C(Desc41388C* self, u64 id, const void* value, const void* a, const void* b, s32 mode,
                    List41388C<ElemA41388C>* first, List41388C<ElemB41388C>* second, OptUnique41388C* opt)
    __asm__("fn_710038A00C");

struct Record41388C {
    u8 _00[0xC];
    u32 mKey;            // 0x0C
    Value41388C mValue;  // 0x10
};

struct RecordNode41388C {
    void* m00;
    RecordNode41388C* mNext;  // 0x08
    Record41388C* mRecord;    // 0x10
    RefCounted* mOwner;       // 0x18
};

struct RecordList41388C {
    RecordNode41388C* mBegin;
    RecordNode41388C* mEnd;
};

struct RecordLists41388C {
    u8 _00[0x30];
    RecordList41388C mFirst;   // 0x30
    u8 _40[0x568 - 0x40];
    RecordList41388C mSecond;  // 0x568
    u8 _578[0xAA0 - 0x578];
    RecordList41388C mThird;   // 0xAA0
};

struct SpawnInfo41388C {
    const void* const* mVtable;  // 0x00
    u64 m08;
    u64 m10;
    f32 m18;
    f32 m1C;
    u64 m20;
    f32 m28;
    f32 m2C;
    u32 m30;
    u8 m34;
};

struct Tracker41388C {
    const void* const* mVtable;  // 0x00
    bool mHasBody;               // 0x08
    Body41388C* mBody;           // 0x10
    u32 mId;                     // 0x18
    u8 mLow : 3;                 // 0x1C
    u8 mModeOne : 1;
    u8 mKind : 4;
    u64 m20;                     // 0x20
    bool mHasOpt;                // 0x28
    Deletable41388C* mOpt;       // 0x30
    u8 _38[8];
    u64 m40, m48, m50, m58, m60;  // 0x40
    Tracker41388C* mSelf;        // 0x68
    void (*mUpdate)();           // 0x70
    u64 m78, m80;                // 0x78
};

struct BodyValue41388C {
    u8 _00[0x10];
    Value41388C mValue;  // 0x10
};

struct Transform41388C {
    f32 mMtx[12];    // 0x00
    f32 mScale[3];   // 0x30
    f32 mPos[3];     // 0x3C
    u32 m48;         // 0x48
};

struct SourceInfo41388C {
    u8 _00[0xC];
    u32 mKey;  // 0x0C
    u8 _10[0x2C0 - 0x10];
    u8 mRegistry[1];  // 0x2C0
};

struct Source41388C {
    u8 _00[0x38];
    f32* mTransform;          // 0x38
    u8 _40[0x90 - 0x40];
    SourceInfo41388C* mInfo;  // 0x90
};

struct Target41388C {
    u8 _00[8];
    u64 m08;
    u64 m10;
    u8 _18[0x58 - 0x18];
    f32 m58;
};

struct CallbackNode41388C {
    const void* const* mVtable;  // 0x00
    CallbackNode41388C* mPrev;   // 0x08
    CallbackNode41388C* mNext;   // 0x10
    void* mObject;               // 0x18
    void (*mFunc)();             // 0x20
    u64 mAdjust;                 // 0x28
    u64 m30;                     // 0x30
    struct CallbackList41388C* mList;  // 0x38
};

struct CallbackList41388C {
    CallbackNode41388C* mHead;
    CallbackNode41388C* mTail;
    u64 mCount;
};

struct Listener41388C {
    virtual void m00();
    virtual void m08();
    virtual void Notify(void* registration, s32 mode);  // 0x10
};

struct World41388C {
    u8 _00[0x30];
    CallbackList41388C* mCallbacks;  // 0x30
    u8 mObjects[1];                  // 0x38, the index pool and the object registry
};

struct IndexPool;
u32 TakeIndex41388C(void* pool) __asm__("_ZN15IndexPool199FB04TakeEv");
void RegisterObject41388C(void* world, Tracker41388C* obj) __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");
void Construct41388C(void* obj, Desc41388C* desc, Transform41388C* xf)
    __asm__("_Z15Construct23128CP9Obj23128CP9Src23128CPK10Desc23128C");
void AddSpawned41388C(void* objects, World41388C* world, Record41388C* record, void* obj, s32 slot, s32 flags)
    __asm__("Fn_7100414208");
void Register41388C(void* registry, void* registration) __asm__("Fn_71001C2404");

struct Self41388C {
    u8 _00[0x20];
    Source41388C* mSource;          // 0x20
    u8 _28[8];
    Target41388C* mTarget;          // 0x30
    CallbackNode41388C* mCallback;  // 0x38
    u8 mRegistration[8];            // 0x40
    Listener41388C* mListener;      // 0x48
    u8 _50[0x84 - 0x50];
    s32 mSlot;                      // 0x84
    s32 mState;                     // 0x88
};

// the record with its owner, referenced
struct Found41388C {
    Record41388C* mPtr;
    RefCounted* mOwner;
    Found41388C(Record41388C* ptr, RefCounted* owner) : mPtr(ptr), mOwner(owner) { mOwner->AddRef(); }
    ~Found41388C() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
};

static inline Record41388C* FindRecord(RecordList41388C& list, u32 key, RefCounted*& owner) {
    for (RecordNode41388C* n = list.mBegin; n != list.mEnd; n = n->mNext) {
        if (n->mRecord->mKey == key) {
            owner = n->mOwner;
            return n->mRecord;
        }
    }
    return nullptr;
}

void Attach41388C(Self41388C* self, World41388C* world) __asm__("_Z10Init41388CP9Obj41388CPhffffffff");

// 0x710041388C
// equiv: REAL-EQUAL 93/93 % (tools/synth/Attach41388C.py); breaks (list search order, tracker kind, element
// growth test) DIFFERENT
void Attach41388C(Self41388C* self, World41388C* world) {
    Target41388C* target = self->mTarget;
    if (target->m08 || target->m10) {
        if (self->mSlot == -1) {
            Source41388C* source = self->mSource;
            RecordLists41388C* lists = *(RecordLists41388C**)((u8*)world + 0x6F0260);
            u32 key = source->mInfo->mKey;
            f32* xform = source->mTransform;
            RefCounted* empty = &gEmptyKeyedObject;
            RefCounted* owner;
            Record41388C* record = FindRecord(lists->mFirst, key, owner);
            if (!record)
                record = FindRecord(lists->mSecond, key, owner);
            if (!record)
                record = FindRecord(lists->mThird, key, owner);
            if (!record)
                owner = empty;
            Found41388C found(record, owner);

            void* objects = world->mObjects;
            u32 slot = TakeIndex41388C(objects);
            List41388C<ElemA41388C> first;
            List41388C<ElemB41388C> second;
            SpawnInfo41388C* info = (SpawnInfo41388C*)operator new(0x38, "NA(0)", nullptr);
            info->m30 = 0;
            info->m10 = 0;
            info->m18 = 1.0f;
            info->m1C = 0;
            info->m20 = 0;
            info->m28 = -1.0f;
            info->m2C = -1.0f;
            info->m34 = 1;
            info->mVtable = kSpawnInfoVtable41388C;
            info->m08 = 0;
            info->m08 = self->mTarget->m08;
            info->m10 = self->mTarget->m10;
            Desc41388C desc;
            {
                OptUnique41388C opt{true, (Deletable41388C*)info};
                info->m1C = self->mTarget->m58;
                InitDesc41388C(&desc, slot, kDefaultValue41388C, (u8*)found.mPtr + 0x10, &self->mSource->mInfo->_10,
                               1, &first, &second, &opt);
            }

            Tracker41388C* tracker = (Tracker41388C*)operator new(0xC0, "NA(0)", nullptr);
            tracker->mVtable = kTrackerBaseVtable41388C;
            tracker->m78 = 0;
            tracker->m80 = 0;
            tracker->mHasBody = desc.mBody.mHas;
            tracker->mBody = desc.mBody.mPtr;
            desc.mBody.mHas = false;
            tracker->mId = desc.mId;
            tracker->mLow = 0;
            tracker->m20 = 0;
            tracker->mModeOne = desc.mModeOne;
            tracker->mKind = 0xD;
            tracker->mHasOpt = desc.mOpt.mHas;
            tracker->mOpt = desc.mOpt.mPtr;
            desc.mOpt.mHas = false;
            tracker->mUpdate = TrackerUpdate41388C;
            tracker->mVtable = kTrackerVtable41388C;
            tracker->m50 = 0;
            tracker->m58 = 0;
            tracker->m40 = 0;
            tracker->m48 = 0;
            tracker->m60 = 0;
            tracker->mSelf = tracker;
            RegisterObject41388C(objects, tracker);

            List41388C<ElemB41388C> elems;
            ReserveElemsB41388C(&elems, 1);
            {
                ElemB41388C elem(0x434F4D50, ((BodyValue41388C*)tracker->mBody)->mValue, tracker->mId, 2);
                if (elems.mCount >= elems.mCapacity)
                    ReserveElemsB41388C(&elems, elems.mCapacity ? elems.mCapacity * 2 : 4);  // cold
                new (&elems.mData[elems.mCount++]) ElemB41388C(elem);
            }
            u32 slot2 = TakeIndex41388C(objects);
            Desc41388C desc2;
            {
                OptUnique41388C opt2{false, nullptr};
                InitDesc41388C(&desc2, slot2, kDefaultValue41388C, (u8*)found.mPtr + 0x10,
                               &self->mSource->mInfo->_10, 1, &first, &elems, &opt2);
            }
            Transform41388C xf;
            __builtin_memcpy(xf.mMtx, xform, 0x30);
            __builtin_memcpy(xf.mScale, kUnitScale41388C, 0xC);
            xf.mPos[0] = xform[3];
            xf.mPos[1] = xform[7];
            xf.mPos[2] = xform[11];
            xf.m48 = 0;
            void* spawned = operator new(0x1C0, "NA(0)", nullptr);
            Construct41388C(spawned, &desc2, &xf);
            AddSpawned41388C(objects, world, found.mPtr, spawned, -1, 0);
            self->mSlot = slot;
        }
        self->mState = 4;
    }

    CallbackList41388C* list = world->mCallbacks;
    CallbackNode41388C* node = (CallbackNode41388C*)operator new(0x40, "NA(0)", nullptr);
    node->mVtable = kCallbackVtable41388C;
    node->mPrev = nullptr;
    node->mNext = nullptr;
    node->mObject = self;
    node->mFunc = OnSourceEvent41388C;
    node->mAdjust = 0;
    node->m30 = 0;
    node->mList = list;
    CallbackNode41388C* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;
    list->mCount++;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
    CallbackNode41388C* old = self->mCallback;
    if (old != node) {
        self->mCallback = node;
        if (old)
            delete (Deletable41388C*)old;
    }
    Register41388C(self->mSource->mInfo->mRegistry, self->mRegistration);
    if (self->mListener)
        self->mListener->Notify(self->mRegistration, 0);
}
