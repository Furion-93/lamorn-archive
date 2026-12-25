// make_shared-style factories of the render device objects (include/render/RenderDevice.h): one block
// with the reference count and the object after it, returned as a handle that adopts the first
// reference. The header declares them as returning ResHandle (same layout), which has no adopting
// constructor, so it is not included here. Names are guesses.
#include "main/MainLoop.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}
void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

// ResHandle that takes over the first reference
struct AdoptedHandle {
    ~AdoptedHandle();

    void* mData;
    RefCounted* mObj;
};

// the block: reference count, then the object
template <typename T>
class TRenderBox : public RefCounted {
public:
    template <typename... Args>
    explicit TRenderBox(Args&&... args) : mValue(static_cast<Args&&>(args)...) {}
    void Unk00() override;
    void Destroy() override;

    T mValue;  // 0x0C or 0x10, by alignment
};

// the tagged allocations always put the object at 0x10
template <typename T>
class TTaggedBox : public RefCounted {
public:
    template <typename... Args>
    explicit TTaggedBox(Args&&... args) : mValue(static_cast<Args&&>(args)...) {}
    void Unk00() override;
    void Destroy() override;

    alignas(8) T mValue;  // 0x10
};

template <typename T, typename... Args>
[[gnu::always_inline]] inline AdoptedHandle NewTagged(Args&&... args) {
    TTaggedBox<T>* box = new (AllocTagged(sizeof(TTaggedBox<T>), 2, 1, 8, "NA(0)", "uint8"))
        TTaggedBox<T>(static_cast<Args&&>(args)...);
    return AdoptedHandle{&box->mValue, box};
}
template <typename T, typename... Args>
[[gnu::always_inline]] inline AdoptedHandle NewOnHeap(Args&&... args) {
    TRenderBox<T>* box = new ("NA(0)", nullptr) TRenderBox<T>(static_cast<Args&&>(args)...);
    return AdoptedHandle{&box->mValue, box};
}

// takes the pointer out of p
template <typename T>
inline T* Take(T*& p) {
    T* value = p;
    p = nullptr;
    return value;
}

// --- the objects (only their constructors are called here) ---

// CommandFifo (render/RenderQueue.h): 0x800 command pointers, head and tail
struct CommandFifoObj {
    CommandFifoObj() __asm__("Fn_7100912F00");  // clears head and tail, src/auto

    u64 mItems[0x800];
    u32 mHead;
    u32 mTail;
};
// the same with 0x400 entries
struct SmallFifoObj {
    SmallFifoObj() __asm__("Fn_7100912F80");  // clears head and tail, src/auto

    u64 mItems[0x400];
    u32 mHead;
    u32 mTail;
};

// nn::os light event wrapper (src/render/LightEvent.cpp)
struct LightEvent {
    LightEvent(int cleared, int autoClear);  // 0x7100911AB8

    u32 mEvent[3];
};

// owning pointer to the setup (include/render/RenderDevice.h)
struct RenderDeviceSetupPtr {
    ~RenderDeviceSetupPtr();

    void* mPtr;
};

// the device's status word, -1 until the render thread reports (vtable 0x71017756A8)
class DeviceStatusBox : public RefCounted {
public:
    DeviceStatusBox() : mStatus(-1) {}
    void Unk00() override;
    void Destroy() override;

    s32 mStatus;  // 0x0C
};

// 0x48 bytes: what the render thread runs with
struct RenderDeviceObj {
    [[gnu::noinline]] RenderDeviceObj(RenderDeviceSetupPtr& setup, ResHandle& event, ResHandle& fifo,
                                      ResHandle& queueB);  // 0x71009131E0

    void* mSetup;           // 0x00, taken from the RenderDeviceSetupPtr
    ResHandle mEvent;       // 0x08
    ResHandle mFifo;        // 0x18
    ResHandle mQueueB;      // 0x28
    AdoptedHandle mStatus;  // 0x38
};

struct JobQueue {
    JobQueue();  // 0x7100911740

    u64 unk[10];
};

// the three containers of RenderConfigShared, sized for the same count
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct ConfigEntry {
    ConfigEntry() {
        mObj = &gNullResource;
        mUnk10 = 0;
        mData = nullptr;
        mObj->AddRef();
        mFlags = 0;
    }

    void* mData;       // 0x00
    RefCounted* mObj;  // 0x08
    union {
        u64 mUnk10;    // 0x10
        u16 mFlags;
    };
};

struct ConfigTableA {
    [[gnu::noinline]] explicit ConfigTableA(s64 count);  // 0x7100911474

    s32 mCount;             // 0x00
    u32 mCapacity;          // 0x04
    ConfigEntry* mEntries;  // 0x08
};
struct SlotMask {
    explicit SlotMask(u32 count);  // 0x71001088F4

    u32 mCount;
    u32 mFree;
};
// {count, capacity, data} of 4-byte entries
struct ConfigArray {
    ConfigArray() : mCount(0), mCapacity(0), mData(nullptr) {}
    [[gnu::noinline]] void Reserve(size_t capacity);  // 0x7100647B74

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

// 0x28 bytes at RenderDeviceConfig+0x20
struct RenderConfigShared {
    [[gnu::noinline]] explicit RenderConfigShared(u32 count);  // 0x7100911254

    ConfigTableA mTableA;  // 0x00
    SlotMask mSlots;       // 0x10
    ConfigArray mArray;    // 0x18
};

AdoptedHandle MakeCommandFifo();                                       // 0x7100912E90
AdoptedHandle MakeRenderQueueB();                                      // 0x7100912F10
AdoptedHandle MakeRenderEvent(const int& cleared, const int& autoClear);  // 0x7100913030
AdoptedHandle MakeRenderDevice(RenderDeviceSetupPtr& setup, ResHandle& event, ResHandle& fifo,
                               ResHandle& queueB);  // 0x7100913150
AdoptedHandle MakeJobQueue();                                          // 0x71009116E0
AdoptedHandle MakeJobQueueAligned();                                   // 0x7100911E50
AdoptedHandle MakeRenderConfigShared();                                // 0x71009111F0

// 0x7100912E90
AdoptedHandle MakeCommandFifo() {
    return NewTagged<CommandFifoObj>();
}

// 0x7100912F10
AdoptedHandle MakeRenderQueueB() {
    return NewTagged<SmallFifoObj>();
}

// 0x7100913030
AdoptedHandle MakeRenderEvent(const int& cleared, const int& autoClear) {
    return NewTagged<LightEvent>(cleared, autoClear);
}

// 0x7100913150
AdoptedHandle MakeRenderDevice(RenderDeviceSetupPtr& setup, ResHandle& event, ResHandle& fifo,
                               ResHandle& queueB) {
    return NewOnHeap<RenderDeviceObj>(setup, event, fifo, queueB);
}

// 0x71009116E0
AdoptedHandle MakeJobQueue() {
    return NewOnHeap<JobQueue>();
}

// 0x7100911E50
AdoptedHandle MakeJobQueueAligned() {
    return NewTagged<JobQueue>();
}

// 0x71009111F0
AdoptedHandle MakeRenderConfigShared() {
    return NewOnHeap<RenderConfigShared>(2);
}


// 0x7100911254
RenderConfigShared::RenderConfigShared(u32 count) : mTableA(count), mSlots(count) {
    mArray.Reserve(count);
}

// 0x71009131E0
RenderDeviceObj::RenderDeviceObj(RenderDeviceSetupPtr& setup, ResHandle& event, ResHandle& fifo, ResHandle& queueB)
    : mSetup(Take(setup.mPtr)), mEvent(event), mFifo(fifo), mQueueB(queueB) {
    DeviceStatusBox* box = new ("NA(0)", nullptr) DeviceStatusBox();
    mStatus.mData = &box->mStatus;
    mStatus.mObj = box;
}

// 0x7100911474
[[gnu::cold]] ConfigTableA::ConfigTableA(s64 count) : mCount(count), mCapacity(count), mEntries(nullptr) {
    if (mCount > 0) {
        ConfigEntry* entry = static_cast<ConfigEntry*>(operator new[](mCapacity * sizeof(ConfigEntry), "NA(0)", nullptr));
        mEntries = entry;
#pragma nounroll
        for (s64 i = 0; i < count; i++, entry++)
            new (entry) ConfigEntry();
    }
}

// 0x7100647B74: the engine library copies element by element (no memcpy)
__attribute__((no_builtin("memcpy"))) void ConfigArray::Reserve(size_t capacity) {
    if ((size_t)mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(u32);
    u32* data = bytes ? static_cast<u32*>(operator new[](bytes, "NA(0)", nullptr)) : nullptr;
    u32* old = mData;
    if (mCount != 0) {
        u32* dst = data;
#pragma nounroll
        for (u32 *it = old, *end = old + mCount; it != end; ++it, ++dst)
            *dst = *it;
        old = mData;
    }
    if (old)
        HeapFree(old);  // cold
    mData = data;
    mCapacity = capacity;
}
