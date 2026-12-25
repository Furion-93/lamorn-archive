#pragma once
// The global game system object (0x710182C9D0): the event queue, the frame clock, the handler
// dispatcher and the fixed-step update. Layout from its constructor (0x710096E624) and destructor
// (0x7100E43910); all names are guesses.
#include "main/Event.h"
#include "main/MainLoop.h"
#include "util/String.h"
#include "game/GameFlowInput.h"

struct FrameInfo;
class EventDispatcher;
class EventQueue;

// Handle that knows the type of its data: same layout as ResHandle (data pointer + never-null owner).
// Unlike ResHandle it can adopt a fresh reference and be moved from. Converts to ResHandle so the
// generic code can copy it.
template <typename T>
class THandle {
public:
    // empty: no data, owner is gNullResource
    THandle() : mData(nullptr), mObj(&gNullResource) { mObj->AddRef(); }
    // takes over the reference of a freshly created owner (count 1)
    THandle(T* data, RefCounted* owner) : mData(data), mObj(owner) {}
    THandle(const THandle& other) : mData(other.mData), mObj(other.mObj) { mObj->AddRef(); }
    template <typename U>
    THandle(THandle<U>&& other) : mData(other.mData), mObj(other.mObj) {
        other.mData = nullptr;
        other.mObj = &gNullResource;
        gNullResource.AddRef();
    }
    ~THandle() {
        if (__atomic_sub_fetch(&mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mObj->Destroy();  // inline-cold
    }

    operator const ResHandle&() const { return *reinterpret_cast<const ResHandle*>(this); }

    T* mData;
    RefCounted* mObj;
};

// ref-counted box around a polymorphic value; handles point at the value and own the box
template <typename T>
class TBox : public RefCounted {
public:
    TBox() {}
    template <typename... Args>
    explicit TBox(Args&&... args) : mValue(static_cast<Args&&>(args)...) {}
    void Unk00() override;
    void Destroy() override;

    T mValue;  // 0x10
};

template <typename T>
THandle<T> MakeBoxed() {
    TBox<T>* box = new ("NA(0)", nullptr) TBox<T>();
    return THandle<T>(&box->mValue, box);
}

// --- event payloads (all start with a vtable) --------------------------------------------------------

class EventData {
public:
    virtual void Unk00();
};

// 0x12 before the update, 0x13 after the frame (MainLoop::Run)
class FrameNumberData : public EventData {
public:
    FrameNumberData() : mFrame(0) {}
    void Unk00() override;

    s32 mFrame;  // 0x08
};

// 6: one fixed step begins
class StepData : public EventData {
public:
    StepData() : mStep(1.0f) {}
    void Unk00() override;

    f32 mStep;  // 0x08
};

// 8: after the step update
class StepDoneData : public EventData {
public:
    StepDoneData() : mStep(1.0f), mUnk0C(0), mLast(1) {}
    void Unk00() override;

    f32 mStep;    // 0x08
    s32 mUnk0C;   // 0x0C
    s32 mLast;    // 0x10, no further step follows in this frame
};

// 0x15: timer tick (0xD8), and the timer data UpdateTimers works on (0xE8)
class TimerData : public EventData {
public:
    void Unk00() override;

    f32 mUnk08;   // 0x08, time used (UpdateTimers)
    f32 mPeriod;  // 0x0C
    u64 mTick;    // 0x10
};
THandle<TimerData> MakeTimer(const f32& period);  // 0x710096E8A0

// 0xB: total time stepped in this frame
class FrameTimeData : public EventData {
public:
    FrameTimeData() : mTime(1.0f) {}
    void Unk00() override;

    f32 mTime;  // 0x08
};

// --- event queue ---------------------------------------------------------------------------------

// ring buffer of events (0x20 bytes)
class EventQueue {
public:
    EventQueue() : mData(nullptr), mHead(0), mTail(0), mCapacity(0), mCount(0) {}
    ~EventQueue();  // 0x7100A78CF4

    void Grow(u64 capacity);           // 0x7100190CB4
    [[gnu::noinline]] void PushBack(const Event& event);  // 0x7100190130

    u64 Wrap(u64 i) const { return i < (u64)mCapacity ? i : i - mCapacity; }
    Event& At(u64 i) { return mData[Wrap(mHead + i)]; }
    Event& Front() { return mData[Wrap(mHead)]; }

    void PopFront() {
        Front().~Event();  // inline ~TRef
        s32 count = mCount - 1;
        if (count == 0)
            mTail = Wrap(mTail + mCapacity - 1);  // inline-cold
        else
            mHead = Wrap(mHead + 1);
        mCount = count;
    }

    Event* mData;    // 0x00
    u64 mHead;       // 0x08
    u64 mTail;       // 0x10
    s32 mCapacity;   // 0x18
    s32 mCount;      // 0x1C
};
SIZE_ASSERT(EventQueue, 0x20);

// --- handlers ------------------------------------------------------------------------------------

// receives the events of the game system queue (vtable slot 2)
class IEventHandler {
public:
    virtual ~IEventHandler() {}
    // 0 = continue, 1 = consumed, 2 = remove the handler and stop, 3 = remove and continue
    virtual int HandleEvent(Event* event, EventQueue* commands, void* callback);  // +0x10
};

// frame handlers registered with the game system
class IFrameHandler {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual bool HandleFrame(FrameInfo* info);                  // +0x18, the frame starts here
    virtual bool WantsFrame(FrameInfo* info);                   // +0x20
    virtual bool PassesFrame();                                 // +0x28, lower handlers still see it
    virtual bool WantsBlockedFrame();                           // +0x30
    virtual void UpdateFrame(FrameInfo* info, void* callback);  // +0x38
    virtual void BeginFrame();                                  // +0x40
    virtual void DrawFrame(FrameInfo* info);                    // +0x48
};

// handler + owner form a THandle<IFrameHandler>
struct FrameHandlerNode {
    IFrameHandler* handler;  // 0x00
    RefCounted* owner;       // 0x08, kept alive while the handler runs
    s32 id;                  // 0x10, bit in the "wants frame" mask
    FrameHandlerNode* next;  // 0x18

    const THandle<IFrameHandler>& Handle() const { return *reinterpret_cast<const THandle<IFrameHandler>*>(this); }
};

// both handler lists use this node (FrameHandlerNode is the same node seen from DispatchFrame)
struct EventHandlerNode {
    EventHandlerNode(const THandle<IEventHandler>& handler, s32 order, EventHandlerNode* next)
        : mHandler(handler), mOrder(order), mNext(next) {}

    THandle<IEventHandler> mHandler;  // 0x00
    s32 mOrder;                       // 0x10, the list is sorted by it
    EventHandlerNode* mNext;          // 0x18
};

// commands handlers queue while they run (kind 0 events, data starts with a vtable)
struct HandlerCommand : EventData {
    HandlerCommand(s32 order, s32 frameOrder) : mOrder(order), mFrameOrder(frameOrder) {}

    s32 mOrder;       // 0x08, place among the handlers of events
    s32 mFrameOrder;  // 0x0C, place among the handlers of frames
};
struct AddHandlerCommand : HandlerCommand {
    AddHandlerCommand(s32 order, s32 frameOrder, const THandle<IEventHandler>& handler);  // 0x71002CD310
    void Unk00() override;

    THandle<IEventHandler> mHandler;  // 0x10
};
// the event that makes the dispatcher sign on a handler (game/HandlerCommands.cpp)
Event MakeAddHandlerCommand(s32 order, s32 frameOrder, const THandle<IEventHandler>& handler);  // 0x71002CA390
struct RemoveHandlerCommand {
    void* vtable;
    String mKey;  // 0x08, handler name
};
struct MoveHandlerCommand : HandlerCommand {
    String mKey;  // 0x10, handler name
};
struct ReplaceEventCommand {
    void* vtable;
    Event mEvent;  // 0x08
};

// 0x50 bytes at GameSystem+0x40
class EventDispatcher {
public:
    EventDispatcher();   // 0x710096E9E8
    ~EventDispatcher();  // 0x7100E75834

    void Clear();                                                        // 0x7100E75858
    // inserts the handler into both lists: event handlers sorted by order, frame handlers by frameOrder
    void Add(const THandle<IEventHandler>& handler, s32 order, s32 frameOrder);  // 0x7100190A48
    void Remove(const THandle<IEventHandler>& handler);                 // 0x7100190ED4
    THandle<IEventHandler> Find(const String& name);                     // 0x71001910D8
    [[gnu::noinline]] void Process(EventQueue& queue);                                   // 0x71001904F0
    [[gnu::noinline]] void DispatchFrame(FrameInfo* info);                               // 0x7100E75950

    FrameHandlerNode* mFrameHandlers;  // 0x00
    EventHandlerNode* mEventHandlers;  // 0x08
    EventQueue mCommands;              // 0x10
    u8 mCallback[0x20];                // 0x30, callable bound to Find
};
SIZE_ASSERT(EventDispatcher, 0x50);

// --- game flow -----------------------------------------------------------------------------------

// 0x498 bytes: one input slot of the game flow state, posted as event 1/0xC every step
class GameFlowMessage {
public:
    GameFlowMessage(const GameFlowInput& input, s32 unk);  // 0x710096F2F0
    // the same constructor inline (GameFlow::Update inlines it, the NewBoxed copies call it)
    struct Inline {};
    [[gnu::always_inline]] GameFlowMessage(const GameFlowInput& input, s32 unk, Inline)
        : mUnk08(unk), mInput(input, GameFlowInput::CallCopy()) {}
    virtual ~GameFlowMessage() {}  // 0x7100E7DA20, deleting 0x7100E7DA30
    static void operator delete(void* ptr) { HeapFree(ptr); }

    s32 mUnk08;            // 0x08
    GameFlowInput mInput;  // 0x10
};
SIZE_ASSERT(GameFlowMessage, 0x498);

// growable array of message handles (count, capacity, buffer); the members are never inlined
class GameFlowMessages {
public:
    GameFlowMessages() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~GameFlowMessages();                                  // 0x7100E7570C
    void Reserve(u64 capacity);                           // 0x710096F640
    void PushBack(THandle<GameFlowMessage>&& message);    // 0x710096F098

    s32 mCount;                         // 0x00
    s32 mCapacity;                      // 0x04
    THandle<GameFlowMessage>* mData;    // 0x08
};

// owning pointer to an object that deletes itself (vtable slot 1)
template <typename T>
class TOwnedPtr {
public:
    explicit TOwnedPtr(T* ptr) : mPtr(ptr) {}
    ~TOwnedPtr() {
        if (T* ptr = mPtr) {
            mPtr = nullptr;
            ptr->Destroy();
        }
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

// 0x18 bytes at GameSystem+0x28
class GameFlow {
public:
    explicit GameFlow(App* app);                 // 0x710096EF3C
    ~GameFlow();                                 // 0x7100E756C0
    void Update(EventQueue& queue, f32 step);    // 0x71000A0970

    TOwnedPtr<IGameFlowState> mState;  // 0x00
    GameFlowMessages mMessages;        // 0x08, one per input slot
};
SIZE_ASSERT(GameFlow, 0x18);

struct GameSystem {
public:
    // out of line only as InitGameSystem (0x710096E624) and ShutdownGameSystem (0x7100E43910)
    GameSystem(App* app, ResHandle* res);
    ~GameSystem();

    void Update(f32* outTime);  // 0x7100E43AAC
    void RequestQuit();         // 0x7100E440F0

    bool ShouldQuit() const {
        return mQuitRequested && !mDispatcher.mEventHandlers && !mDispatcher.mFrameHandlers &&
               mEvents.mCount == 0;
    }

    EventQueue mEvents;                    // 0x00
    u64 mLastTick;                         // 0x20
    GameFlow mFlow;                        // 0x28
    EventDispatcher mDispatcher;           // 0x40
    u8 unk90[8];
    s32 mFrameCount;                       // 0x98
    s32 mStepCount;                        // 0x9C
    f32 mTimeBank;                         // 0xA0, unstepped time
    THandle<FrameNumberData> mFrameStart;  // 0xA8
    THandle<StepData> mStep;               // 0xB8
    THandle<StepDoneData> mStepDone;       // 0xC8
    THandle<TimerData> mTimerTick;         // 0xD8
    THandle<TimerData> mTimers;            // 0xE8
    THandle<FrameTimeData> mFrameTime;     // 0xF8
    THandle<FrameNumberData> mFrameData;   // 0x108, posted by MainLoop::Run
    bool mQuitRequested;                   // 0x118
};
OFFSET_ASSERT(GameSystem, mDispatcher, 0x40);
OFFSET_ASSERT(GameSystem, mFrameCount, 0x98);
OFFSET_ASSERT(GameSystem, mFrameStart, 0xA8);
OFFSET_ASSERT(GameSystem, mFrameData, 0x108);
OFFSET_ASSERT(GameSystem, mQuitRequested, 0x118);
