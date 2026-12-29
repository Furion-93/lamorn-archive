#pragma once
// The resource registry of the resource factory (0x7101874DF0): resource types sorted by id and
// factories sorted by FourCC, each array behind a reader/writer lock. Filled by BindAppResources
// (0x7100854F88) before the main loop starts. Names are guesses; the Register* functions are named
// after the FourCCs they register.
#include "memory/Alloc.h"
#include "types.h"

namespace nn::os {
struct ReaderWriterLockType {
    u8 storage[0x30];
};
}  // namespace nn::os

// thin wrappers around nn::os::AcquireWriteLock / ReleaseWriteLock (auto-generated thunks)
void LockWrite(nn::os::ReaderWriterLockType* lock) __asm__("Fn_7100579D34");
void UnlockWrite(nn::os::ReaderWriterLockType* lock) __asm__("Fn_7100579D38");

class ScopedWriteLock {
public:
    explicit ScopedWriteLock(nn::os::ReaderWriterLockType* lock) : mLock(lock) { LockWrite(mLock); }
    ~ScopedWriteLock() { UnlockWrite(mLock); }

private:
    nn::os::ReaderWriterLockType* mLock;
};

// static description of a resource type; the registry keeps copies sorted by mId
struct ResourceType {
    typedef void (*CreateFn)();

    ResourceType(CreateFn create, u32 id) : mCreate(create), mFlags(0), mId(id) {}

    CreateFn mCreate;  // 0x00
    u16 mFlags;        // 0x08
    u32 mId;           // 0x0C
};
SIZE_ASSERT(ResourceType, 0x10);

// type-erased factory: the call thunk gets the object itself and calls the stored function
struct FactoryFunc {
    typedef void (*Fn)();
    typedef void (*Thunk)(const FactoryFunc* self);

    FactoryFunc(Thunk thunk, Fn fn) : mSelf(this), mThunk(thunk), mUnk10(nullptr), mFn(fn) {}
    // move: the same rule as the copy, the target starts out empty
    FactoryFunc(FactoryFunc&& other) : mSelf(nullptr), mThunk(nullptr), mUnk10(nullptr), mFn(nullptr) {
        mSelf = other.mSelf;
        Thunk thunk = other.mThunk;
        void* unk10 = other.mUnk10;
        mThunk = thunk;
        mUnk10 = unk10;
        mFn = other.mFn;
        if (mFn)
            mSelf = this;
    }
    // a stored plain function makes the copy point at itself, anything else is shared
    FactoryFunc(const FactoryFunc& other)
        : mSelf(other.mFn ? this : other.mSelf), mThunk(other.mThunk), mUnk10(other.mUnk10),
          mFn(other.mFn) {}

    const FactoryFunc* mSelf;
    Thunk mThunk;
    void* mUnk10;
    Fn mFn;
};

void CallFactoryFn(const FactoryFunc* self);  // 0x7100DDB670, tail-calls self->mFn
void CreateFmv();                             // 0x7100727010, returns a resource handle (sret)

struct FactoryEntry {
    FactoryEntry(u32 fourcc, const FactoryFunc& func) : mFourCC(fourcc), mFunc(func) {}
    FactoryEntry(FactoryEntry&& other) : mFourCC(other.mFourCC), mFunc(static_cast<FactoryFunc&&>(other.mFunc)) {}

    u32 mFourCC;
    FactoryFunc mFunc;  // 0x08
};
SIZE_ASSERT(FactoryEntry, 0x28);

// engine allocation with a heap tag and a type name; size 0 is not allowed
void* AllocTagged(size_t size, s32 unk1, s32 unk2, s32 align, const char* tag, const char* type)
    __asm__("_Z11AllocTaggedmiimPKcPKv");  // 0x71000223E4

// move-constructs [first, last) to dest
void MoveFactoryEntries(FactoryEntry* first, FactoryEntry* last, FactoryEntry* dest);  // 0x7100855A00

// growable array {count, capacity, data}
template <typename T>
struct TArray {
    T* begin() { return mData; }
    T* end() { return mData + mCount; }

    s32 mCount;
    s32 mCapacity;
    T* mData;
};

// the out-of-line members of the two arrays
struct ResourceTypeArray : TArray<ResourceType> {
    void Reserve(u64 count);  // 0x7100855184
    void Insert(ResourceType* pos, s64 n, const ResourceType& value, void* unk);  // 0x7100855220
};
struct FactoryArray : TArray<FactoryEntry> {
    void Reserve(u64 count);                                       // 0x7100855964
    void Grow();                                                   // 0x7100855D50, room for one more
    FactoryEntry* Insert(FactoryEntry* pos, FactoryEntry* value);  // 0x7100855A58
};

class ResourceRegistry {
public:
    void AddType(const ResourceType* type);                   // 0x71008550E4
    void AddFactory(u32 fourcc, const FactoryFunc& factory);  // 0x7100855894
    void RegisterFmv() { AddFactory('FMV0', FactoryFunc(CallFactoryFn, CreateFmv)); }
    void RegisterCHPR();                                      // 0x71008553F0
    void RegisterSounds() __asm__("_ZN16ResourceRegistry17RegisterUnk855440Ev");  // 0x7100855440
    void RegisterCsmp();                                      // 0x71008554A0
    void RegisterParticles();                                 // 0x71008555B0
    void RegisterModels();                                    // 0x71008556C0
    void RegisterMcon();                                      // 0x7100855510

    u8 unk00[8];
    nn::os::ReaderWriterLockType mTypeLock;     // 0x08
    ResourceTypeArray mTypes;                   // 0x38
    nn::os::ReaderWriterLockType mFactoryLock;  // 0x48
    FactoryArray mFactories;                    // 0x78
};
OFFSET_ASSERT(ResourceRegistry, mTypes, 0x38);
OFFSET_ASSERT(ResourceRegistry, mFactories, 0x78);

struct ResourceFactory {
    u8 unk00[0x10];
    ResourceRegistry* mRegistry;  // 0x10
};
extern ResourceFactory* gResourceFactory;  // 0x7101874DF0

// helpers of the Register* functions (src/res/ResourceTypeHelpers.cpp)
typedef void (*HookFn)();
void SetMconHooks(HookFn a, HookFn b);   // 0x71008555A0
void SetModelHooks(HookFn a, HookFn b);  // 0x7100855B70
ResourceType GetVecfType();              // 0x71008556A0
const ResourceType* GetMatiType() __asm__("Fn_7100855890");  // jumps to 0x7100855B90
const ResourceType* GetShntType();       // 0x7100855C00
const ResourceType* GetReflType();       // 0x7100855C70
const ResourceType* GetLmapType();       // 0x7100855CE0
