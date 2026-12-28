// AppResources::AppResources: the loader and the other resource singletons (see res/AppResources.h).
#include "res/AppResources.h"
#include "res/HeapSet.h"
#include "res/TaskGroup.h"
#include "memory/Alloc.h"

extern "C" void* memset(void* dst, int value, size_t count);
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// callbacks of the loader (0x10 bytes, vtable 0x71017B2590)
struct LoaderEvents {
    virtual void Unk00();
    struct Loader* mOwner;
};
// a reference-counted block that owns a pointer (0x18 bytes, vtable 0x71017B25B0)
struct LoaderEventsOwner : RefCounted {
    void Unk00() override;
    void Destroy() override;
    LoaderEvents* mPtr;  // 0x10
};

struct LoaderUnk58 {
    LoaderUnk58() __asm__("Fn_71009359FC");  // 0x71009359FC
    u8 unk00[0x30];
};

// 0x88 bytes
struct Loader {
    explicit Loader(AppResUnk00* owner);  // 0x7100A8DB9C
    virtual void Unk00();

    AppResUnk00* mOwner;  // 0x08
    u32 mUnk10;
    u32 unk14;
    u32 unk18;
    u8 unk1C[0x2C];
    ResHandle mEvents;    // 0x48
    LoaderUnk58 mUnk58;   // 0x58
};
SIZE_ASSERT(Loader, 0x88);

u32 GetLoaderUnk10() __asm__("Fn_7100A8DD04");  // 0x7100A8DD04

class App;
extern App* gApp;                      // 0x7101874D58
extern AppResources* gAppResources;    // 0x7101874DD8
extern AppResUnk18* gAppResUnk18;      // 0x7101874DF8
extern AppResUnk80* gAppResUnk80;      // 0x7101874D50

// the global loader slot: a handle behind a spin lock
extern u8 gLoaderSlot[];         // 0x710182C980
extern s32 gLoaderSlotLock;      // 0x710182C9A4
void LockLoaderSlot();                                  // 0x7100D51AA0
bool SetLoaderSlot(void* slot, const SharedHandle* value);  // 0x7100A2713C

// 0x7100A8DB9C
Loader::Loader(AppResUnk00* owner) : mOwner(owner), mUnk10(GetLoaderUnk10()), unk1C(), mEvents() {
    LoaderEvents* events = new ("NA(0)", nullptr) LoaderEvents{};
    events->mOwner = this;
    LoaderEventsOwner* holder = new ("NA(0)", nullptr) LoaderEventsOwner;
    holder->mPtr = events;
    ResHandle fresh(events, holder, ResHandle::Adopt());
    if (mEvents.mData != fresh.mData) {
        mEvents.mObj.ReleaseRef();
        mEvents.mData = fresh.mData;
        mEvents.mObj.mPtr = fresh.mObj.mPtr;
        fresh.mObj.mPtr = &gNullResource;
        fresh.mObj.mPtr->AddRef();
    }
}

// the objects are allocated with their full sizes (only parts of their layouts are known)
template <typename T>
static inline T* NewObject(size_t size) {
    return static_cast<T*>(AllocTagged(size, 0, 1, 8, "NA(0)", nullptr));
}

// 0x7100AE2778
__attribute__((no_builtin("memset"))) AppResources::AppResources(App* app)
    : mAssets(new (NewObject<AppResUnk00>(0xC0)) AppResUnk00()),
      mLoader(new (NewObject<Loader>(0x88)) Loader(mAssets.mPtr)),
      mAssetNames(new (NewObject<AppResUnk18>(sizeof(AppResUnk18))) AppResUnk18()),
      mUnk20(new (NewObject<AppResUnk20>(sizeof(AppResUnk20))) AppResUnk20(0)),
      mUnk58(AllocTagged(1, 0, 1, 8, "NA(0)", nullptr)),
      mUnk60(0),
      mUnk80(new (AllocTagged(0x1C, 0, 1, 8, "NA(0)", nullptr)) AppResUnk80()),
      mUnk88(memset(AllocTagged(0x90, 0, 1, 8, "NA(0)", nullptr), 0, 0x90)),
      mHasHeldAsset(0),
      mUnkA8(0),
      mUnkB0(MakeAppResUnkB0()) {
    gApp = app;
    gAppResources = this;
    {
        SharedHandle loader(mLoader);
        LockLoaderSlot();
        SetLoaderSlot(gLoaderSlot, &loader);
        __atomic_store_n(&gLoaderSlotLock, 0, __ATOMIC_RELEASE);
    }
    {
        AppResUnk00* assets = mAssets.mPtr;
        SharedHandle loader(mLoader);
        assets->mLoader.Assign(loader);
    }
    gUnk74D48 = mAssets.mPtr;
    gResourceFactory = (ResourceFactory*)mAssets.mPtr;
    gLoader = (Loader*)mLoader.mObject;
    gAppResUnk18 = mAssetNames.mPtr;
    gAppResUnk80 = mUnk80;
    gUnk747F0 = mLoader.mObject;
}
