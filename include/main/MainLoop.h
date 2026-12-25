#pragma once
// The object RunMain creates on its stack to run the game. Layout from its constructor (0x710097D0B4)
// and destructor (0x710097CEB4); names are guesses.
#include "main/App.h"
#include "util/Heap.h"
#include "util/RefCounted.h"
#include "util/UniquePtr.h"

// 16 bytes, 4-byte aligned, returned in x0/x1 by 0x710080BE60
struct Timestamp {
    u32 words[4];
};
Timestamp GetTimestamp();  // 0x710080BE60

// fixed-capacity vector (count + inline storage), like Retro's rstl::reserved_vector
template <typename T, int N>
class reserved_vector {
public:
    reserved_vector() : mCount(0) {}
    void push_back(const T& v) {
        mItems[mCount] = v;
        ++mCount;
    }

    s32 mCount;
    T mItems[N];
};

extern ENGINE_API RefCounted gNullResource;  // 0x7101825338

// 0x10 bytes: data pointer + never-null owner reference
struct ResHandle {
    ResHandle() : mData(nullptr), mObj(&gNullResource) {}

    ResHandle& operator=(const ResHandle& other);  // 0x7100E451B8

    // drops the reference first, then stores {nullptr, &gNullResource} (one stp in ReleaseAppResources)
    void Reset() {
        mObj.ReleaseRef();
        mData = nullptr;
        mObj.mPtr = &gNullResource;
        mObj.mPtr->AddRef();
    }

    void* mData;
    TRef<RefCounted> mObj;

    ResHandle(void* data, TRef<RefCounted>&& obj) : mData(data), mObj(static_cast<TRef<RefCounted>&&>(obj)) {}
    // takes over a reference the caller owns (a freshly created block)
    struct Adopt {};
    ResHandle(void* data, RefCounted* owner, Adopt) : mData(data), mObj(owner, TRef<RefCounted>::Adopt()) {}
};

// 3 words (a tree: begin, root, count); only its destructor is known
struct FrameClockTree {
    FrameClockTree() : mBegin(0), mRoot(0), mCount(0) {}
    ~FrameClockTree() __asm__("Fn_7100E43828");  // 0x7100E43828
    void Clear();  // 0x7100E43864, detach and unlink every node (main/FrameClockTree.cpp)
    u64 mBegin;
    u64 mRoot;
    u64 mCount;
};

// 0x38 bytes at MainLoop+0x08, registers itself as the global instance
class FrameClock {
public:
    explicit FrameClock(Timestamp start) : mUnk00(0), mStart(start), mRunning(true), mUnk31(false) {
        sInstance = this;
    }
    ~FrameClock();  // 0x7100E43818

    static FrameClock* sInstance;  // 0x7101874CF0

    u64 mUnk00;
    FrameClockTree mTree;  // 0x08
    Timestamp mStart;  // 0x20
    bool mRunning;     // 0x30
    bool mUnk31;       // 0x31
};
SIZE_ASSERT(FrameClock, 0x38);

// the one game system object (0x710182C9D0) and its user count (0x710182C9CC)
struct GameSystem;
extern GameSystem gGameSystem;
extern s32 gGameSystemUsers;
void InitGameSystem(GameSystem* sys, App* app, ResHandle* res);  // 0x710096E624
void ShutdownGameSystem(GameSystem* sys);                       // 0x7100E43910

class GameSystemRef {
public:
    GameSystemRef() : mSys(nullptr) {}
    ~GameSystemRef() { Reset(); }

    void Reset() {
        if (mSys) {
            GameSystem* old = mSys;
            mSys = nullptr;
            ShutdownGameSystem(old);
            --gGameSystemUsers;
        }
    }
    void Set(GameSystem* sys) {
        if (mSys != sys) {
            GameSystem* old = mSys;
            mSys = sys;
            if (old) {
                ShutdownGameSystem(old);  // cold
                --gGameSystemUsers;  // cold
            }
        }
    }

    GameSystem* mSys;
};

struct LoopEvent {
    s32 mType;
    u8 mState;
    Timestamp mTime;
};
SIZE_ASSERT(LoopEvent, 0x18);

// 0x10 bytes, two of them per MainLoop
class InputSystem : public HeapObject {
public:
    explicit InputSystem(const ResHandle& config);  // 0x710087468C
    ~InputSystem();                                 // 0x710067BCE4

    void Post(const struct Event& event);           // 0x710005A190
    void Notify(const void* what);                  // 0x7100B7D290

    class IDevice* mDevice;                         // 0x00
    TRef<RefCounted> mConfig;                       // 0x08
};

// something DebugStats and MainLoop::mUnkB0 point at; SetData takes a resource handle
class UnkB0Target {
public:
    void SetData(const ResHandle& data);  // 0x7100063BB0

    u8 unk00[0x10];
    bool mActive;  // 0x10
    u8 unk11[7];
    bool mUnk18;   // 0x18 (UnkObjectC's object, 0x20 bytes)
    u8 unk19[7];
};

// 0x20 bytes, shown when gDebugLevel >= 1
struct DebugStats : public HeapObject {
    DebugStats();   // 0x7100A8C9DC
    ~DebugStats();  // 0x7100B3D38C

    f32 cpuLoad;            // 0x00
    f32 gpuTime;            // 0x04
    f32 frameTime;          // 0x08
    u32 unk0C;
    UnkB0Target* mWidget;   // 0x10
    u8 unk18[8];
};
SIZE_ASSERT(DebugStats, 0x20);

// 8 bytes, created by CreateUnkC (0x71009C22F0)
class UnkObjectC : public HeapObject {
public:
    UnkObjectC();   // 0x71009C232C
    ~UnkObjectC();  // 0x7100A68E1C

    UnkB0Target* target;
};

ResHandle LoadAppResources(App* app);  // 0x7100AE2700
ResHandle LoadDefaultResources();      // 0x71009394D0

class MainLoop {
public:
    explicit MainLoop(App* app);  // 0x710097D0B4
    ~MainLoop();                  // 0x710097CEB4
    void Run();                   // 0x710097FE58

    App* mApp;                             // 0x00
    FrameClock mClock;                     // 0x08
    ResHandle mAppRes;                     // 0x40
    ResHandle mUnk50;                      // 0x50
    GameSystemRef mSystem;                 // 0x60
    reserved_vector<LoopEvent, 1> mEvents;  // 0x68
    bool mUnk84;                           // 0x84
    TUniquePtr<InputSystem> mInput;        // 0x88
    ResHandle mDefaultRes;                 // 0x90
    TUniquePtr<DebugStats> mDebugStats;    // 0xA0
    TUniquePtr<InputSystem> mInput2;       // 0xA8
    TUniquePtr<UnkObjectC> mUnkB0;         // 0xB0
};
SIZE_ASSERT(MainLoop, 0xB8);
