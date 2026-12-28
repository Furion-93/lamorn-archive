// The shared state behind ShutdownGuard (src/main/ShutdownState.cpp): what InitShutdownState builds in
// gShutdownStateStorage and DestroyShutdownState tears down. It is the system of the update jobs: UpdateJobSystem in
// main/UpdateJobs.h is the same object as the code that runs the jobs sees it. Names are guesses.
#include "jobs/Job.h"
#include "memory/Alloc.h"
#include "res/AppResources.h"

void AcquireRenderShaders();  // 0x71009121E0
void ReleaseRenderShaders();  // 0x7100D53F30

extern u8 gShutdownFlag;  // 0x7101874440
void SetShutdownFlag();     // 0x7100912188
void ClearShutdownFlag();   // 0x7100DEB484

// owns an AppResUnk90 (0x10 bytes)
struct ShutdownUnk08Owner {
    ShutdownUnk08Owner() : mPtr(nullptr) {}
    ~ShutdownUnk08Owner();  // 0x7100B8EDB0

    AppResUnk90* mPtr;
};
void* MakeShutdownUnk08Arg();                // 0x71009123E4
void SetShutdownUnk08(AppResUnk90* value);   // 0x7100912360, gShutdownStateStorage.mUnk08 = value

class ShutdownObject {
public:
    virtual ~ShutdownObject();
};

// owning pointer to a polymorphic object, inline destructor
template <typename T>
struct TOwnerV {
    TOwnerV() : mPtr(nullptr) {}
    ~TOwnerV() {
        if (T* ptr = mPtr) {
            mPtr = nullptr;
            delete ptr;
        }
    }
    T* mPtr;
};

// {spin count, locked}; its destructor is an empty function of its own
struct ShutdownLock {
    ShutdownLock() : mSpinCount(0x20), mLocked(0) {}
    ~ShutdownLock() __asm__("Fn_71007EEB04");

    s32 mSpinCount;
    s32 mLocked;
};

// the job that wakes a worker for the update jobs, vtable address point 0x7101790D98
class ShutdownJob : public JobBase {
public:
    ShutdownJob();  // 0x71009121A0

    s32 mWorkerState;  // 0x3C, in JobBase's tail padding; 2: sleeping
};
SIZE_ASSERT(ShutdownJob, 0x40);

// UpdateJobQueue: ring of 1024 jobs of 0x38 bytes; what is left is dropped on destruction
struct ShutdownRing {
    struct Entry {
        u8 unk00[0x38];
    };

    ShutdownRing() {
        __atomic_store_n(&mWrite, 0, __ATOMIC_RELAXED);
        __atomic_store_n(&mRead, 0, __ATOMIC_RELAXED);
    }
    ~ShutdownRing() {
        while (__atomic_load_n(&mRead, __ATOMIC_RELAXED) != __atomic_load_n(&mWrite, __ATOMIC_RELAXED)) {
            (void)__atomic_load_n(&mRead, __ATOMIC_RELAXED);
            __atomic_store_n(&mRead, (__atomic_load_n(&mRead, __ATOMIC_RELAXED) + 1) & 0x3FF, __ATOMIC_RELAXED);
        }
    }

    Entry mEntries[1024];
    s32 mWrite;
    s32 mRead;
};

// the items of a MemberSet: 0x400 pointers inline, a heap block when that is not enough
struct ShutdownBuffer {
    ShutdownBuffer() : mHeapSizes(0), mHeap(nullptr), mData(mInline) {}
    ~ShutdownBuffer() { Free(mHeap); }

    u8 mInline[0x2000];
    u64 mHeapSizes;  // 0x2000, count and capacity of the heap block
    void* mHeap;     // 0x2008
    void* mData;     // 0x2010
};

struct ShutdownState {
    ShutdownState()
        : mUsers(1), mEnabled(1), mUnk2A(0), mPending(0), mPendingSecond(0), mLateReleaseCount(0),
          mLateReleaseOnHeap(0), mLateReleaseInlineCount(0), mRemovedCount(0), mRemovedOnHeap(0),
          mRemovedInlineCount(0) {
        __atomic_store_n(&mReleaseCount, 0, __ATOMIC_RELAXED);
        __atomic_store_n(&mReleaseOnHeap, 0, __ATOMIC_RELAXED);
        __atomic_store_n(&mReleaseInlineCount, 0, __ATOMIC_RELAXED);
    }
    [[gnu::always_inline]] ~ShutdownState() {
        ClearShutdownFlag();
        ReleaseRenderShaders();
    }

    s32 mUsers;                      // 0x00
    ShutdownUnk08Owner mUnk08;       // 0x08
    TOwnerV<ShutdownObject> mUnk10;  // 0x10
    TOwnerV<ShutdownObject> mUnk18;  // 0x18
    TOwnerV<ShutdownObject> mUnk20;  // 0x20
    u16 mEnabled;                    // 0x28, only the first byte is known to be used
    u8 mUnk2A;                       // 0x2A
    s32 mPending;                    // 0x2C
    s32 mPendingSecond;              // 0x30
    ShutdownLock mReleaseLock;       // 0x34
    ShutdownJob mWakeJob;            // 0x40
    ShutdownRing mQueue;             // 0x80
    ShutdownRing mSecondQueue;       // 0xE088
    // three MemberSets, each as its counts and its items
    s32 mReleaseCount;                 // 0x1C090
    u8 mReleaseOnHeap;                 // 0x1C094
    s32 mReleaseInlineCount;           // 0x1C098
    ShutdownBuffer mReleaseItems;      // 0x1C0A0
    s32 mLateReleaseCount;             // 0x1E0B8
    u8 mLateReleaseOnHeap;             // 0x1E0BC
    s32 mLateReleaseInlineCount;       // 0x1E0C0
    ShutdownBuffer mLateReleaseItems;  // 0x1E0C8
    ShutdownLock mRemovedLock;         // 0x200E0
    s32 mRemovedCount;                 // 0x200E8
    u8 mRemovedOnHeap;                 // 0x200EC
    s32 mRemovedInlineCount;           // 0x200F0
    ShutdownBuffer mRemovedItems;      // 0x200F8
};
OFFSET_ASSERT(ShutdownState, mWakeJob, 0x40);
OFFSET_ASSERT(ShutdownState, mSecondQueue, 0xE088);
OFFSET_ASSERT(ShutdownState, mReleaseItems, 0x1C0A0);
OFFSET_ASSERT(ShutdownState, mLateReleaseItems, 0x1E0C8);
OFFSET_ASSERT(ShutdownState, mRemovedLock, 0x200E0);
OFFSET_ASSERT(ShutdownState, mRemovedItems, 0x200F8);

extern ShutdownState gShutdownStateStorage;  // 0x7101852318

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// 0x710091201C
void InitShutdownState() {
    new (&gShutdownStateStorage) ShutdownState();
    AcquireRenderShaders();
    SetShutdownFlag();
    AppResUnk90* unk = static_cast<AppResUnk90*>(operator new(sizeof(AppResUnk90), "NA(0)", nullptr));
    new (unk) AppResUnk90(MakeShutdownUnk08Arg());
    SetShutdownUnk08(unk);
}

// 0x7100DEB0FC
void DestroyShutdownState(ShutdownState* state) {  // hot 1
    state->~ShutdownState();
}

// the request an object is built from (0x1A0 bytes) and the object that runs it
struct ShutdownUnk08Request {
    explicit ShutdownUnk08Request(int unk) __asm__("Fn_710091250C");  // 0x710091250C
    ~ShutdownUnk08Request() __asm__("Fn_71004F17D8");                 // 0x71004F17D8
    void Attach(void* object) __asm__("Fn_7100912494");               // 0x7100912494
    u8 mData[0x1A0];
};
struct ShutdownUnk08Object {
    virtual void Unk00();
    virtual void Destroy();                                         // +0x08
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Prepare(ShutdownUnk08Request* request);            // +0x20
    virtual void Start(ShutdownUnk08Request* request, const void* a, const void* b);  // +0x28
    u8 unk08[0x60];
    u8 mUnk68;  // 0x68
};
extern const u8 kShutdownUnk08Key[16];  // 0x71013C19FC

// owning pointer, returned in x8; the caller takes the object over
struct ShutdownUnk08ObjectPtr {
    ShutdownUnk08ObjectPtr(const ShutdownUnk08ObjectPtr& other);
    ShutdownUnk08Object* mPtr;
};
ShutdownUnk08ObjectPtr MakeShutdownUnk08Object() __asm__("Fn_71009124A0");

// 0x71009123E4
void* MakeShutdownUnk08Arg() {
    ShutdownUnk08Object* object = MakeShutdownUnk08Object().mPtr;
    {
        ShutdownUnk08Request request(0);
        request.Attach(object);
        object->mUnk68 = 5;
        if (object->Prepare(&request)) {
            object->Start(&request, kShutdownUnk08Key, kShutdownUnk08Key);
            return object;
        }
    }
    object->Destroy();
    return nullptr;
}
