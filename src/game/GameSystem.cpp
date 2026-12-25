// GameSystem: construction, destruction, the fixed-step update and the event queue / dispatcher it
// drives. All names are guesses.
#include "main/GameSystem.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

namespace nn::os {
struct Tick {
    s64 value;
};
Tick GetSystemTick();
s64 GetSystemTickFrequency();
}  // namespace nn::os

// system tick frequency, filled on first use (0x710182A040)
struct TickInfo {
    s64 frequency;        // 0x00
    s64 ticksPerUsec;     // 0x08
    f32 secondsPerTick;   // 0x10

    void Init() {
        s64 freq = nn::os::GetSystemTickFrequency();
        secondsPerTick = 1.0f / (f32)freq;
        frequency = freq;
        ticksPerUsec = freq / 1000000;
    }
    u64 Now() {
        if (frequency == 0)
            Init();
        return nn::os::GetSystemTick().value;
    }
    f32 ToSeconds(s64 ticks) const { return (f32)ticks * secondsPerTick; }
};
extern TickInfo gTickInfo;  // 0x710182A040

extern s32 gFrameRateMode;            // 0x7101826D70, 0 = 30 fps
extern const f32 gFrameStepTimes[2];  // 0x71013BF400, {1/60, 1/30}
extern const f32 kTimerBudgetScale;    // 0x71013BE794, 0.85

static f32 Min(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}
static f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

// 0xE0-byte box created by CreateGameHandler: the default event handler of the game
class GameHandler : public IEventHandler {};
THandle<GameHandler> CreateGameHandler(App* app, ResHandle* res);  // 0x710096E970

void AcquireSharedState();  // 0x710096E91C
void ReleaseSharedState();  // 0x7100DFF750
void PumpJobs();            // 0x710011B094
void UpdateTimers(u64 now, EventQueue& queue, EventDispatcher& dispatcher, THandle<TimerData>& timers,
                  f32 budget);  // 0x710018FBF0

// --- GameSystem ----------------------------------------------------------------------------------

[[gnu::always_inline]] inline GameSystem::GameSystem(App* app, ResHandle* res)
    : mLastTick(nn::os::GetSystemTick().value), mFlow(app), mFrameCount(0), mStepCount(0), mTimeBank(0.0f),
      mFrameStart(MakeBoxed<FrameNumberData>()), mStep(MakeBoxed<StepData>()),
      mStepDone(MakeBoxed<StepDoneData>()), mTimerTick(MakeTimer(1.0f)), mTimers(MakeTimer(1.0f)),
      mFrameTime(MakeBoxed<FrameTimeData>()), mFrameData(MakeBoxed<FrameNumberData>()),
      mQuitRequested(false) {
    mDispatcher.Add(THandle<IEventHandler>(CreateGameHandler(app, res)), 8, 0x12);  // inline ~THandle
    AcquireSharedState();
}

[[gnu::always_inline]] inline GameSystem::~GameSystem() {
    mDispatcher.Clear();
    ReleaseSharedState();
}  // inline ~THandle<FrameNumberData> ~THandle<StepDoneData>

// 0x710096E624: GameSystem::GameSystem, constructed in place in gGameSystem
void InitGameSystem(GameSystem* sys, App* app, ResHandle* res) {
    new (sys) GameSystem(app, res);  // inline GameSystem
}

// 0x7100E43910: GameSystem::~GameSystem
void ShutdownGameSystem(GameSystem* sys) {
    sys->~GameSystem();  // inline ~GameSystem
}

// 0x7100E43AAC
void GameSystem::Update(f32* outTime) {
    f32 elapsed = gTickInfo.ToSeconds(nn::os::GetSystemTick().value - mLastTick);
    if (gTickInfo.frequency == 0)
        gTickInfo.Init();  // cold
    mLastTick = nn::os::GetSystemTick().value;
    mTimeBank += Min(gFrameStepTimes[gFrameRateMode == 0], elapsed);

    mFrameStart.mData->mFrame = mFrameCount;
    {
        Event event(1, 0x12, ResHandle(mFrameStart));  // inline ~TRef
        mEvents.PushBack(event);
    }  // inline ~TRef

    f32 step = gFrameStepTimes[gFrameRateMode == 0];
    f32 budget = step * kTimerBudgetScale;
    f32 stepped = 0.0f;
    bool last;
    do {
        u64 tick = nn::os::GetSystemTick().value;
        mStep.mData->mStep = step;
        f32 bank = Max(mTimeBank - step, -step);
        last = bank < step;
        {
            Event event(1, 6, ResHandle(mStep));  // inline ~TRef
            mEvents.PushBack(event);
        }  // inline ~TRef
        mDispatcher.Process(mEvents);
        mFlow.Update(mEvents, step);
        mDispatcher.Process(mEvents);

        StepDoneData* done = mStepDone.mData;
        done->mStep = step;
        done->mUnk0C = 0;
        done->mLast = last;
        {
            Event event(1, 8, ResHandle(mStepDone));  // inline ~TRef
            mEvents.PushBack(event);
        }  // inline ~TRef
        mDispatcher.Process(mEvents);

        u64 now = nn::os::GetSystemTick().value;
        TimerData* timer = mTimerTick.mData;
        timer->mUnk08 = 0;
        timer->mPeriod = 0.0005f;
        timer->mTick = now;
        {
            Event event(1, 0x15, ResHandle(mTimerTick));  // inline ~TRef
            mEvents.PushBack(event);
        }  // inline ~TRef
        mDispatcher.Process(mEvents);
        {
            Event event(1, 7, ResHandle());  // inline ~TRef
            mEvents.PushBack(event);
        }  // inline ~TRef
        mDispatcher.Process(mEvents);

        if (mFlow.mState)
            mFlow.mState->EndStep();
        PumpJobs();
        UpdateTimers(tick, mEvents, mDispatcher, mTimers, budget);
        stepped += step;
        mTimeBank = bank;
        mStepCount++;
    } while (!last);

    mFrameTime.mData->mTime = stepped;
    {
        Event event(1, 0xB, ResHandle(mFrameTime));  // inline ~TRef
        mEvents.PushBack(event);
    }  // inline ~TRef
    mDispatcher.Process(mEvents);
    UpdateTimers(mLastTick, mEvents, mDispatcher, mTimers, budget);
    if (outTime)
        *outTime = gTickInfo.ToSeconds(nn::os::GetSystemTick().value - mLastTick);
}

// --- EventQueue ----------------------------------------------------------------------------------

// 0x7100190130: insert at the end (generic insert, inlined with index = count)
void EventQueue::PushBack(const Event& event) {
    s32 index = mCount;
    u64 needed = (s64)index + 1;
    if (needed >= (u64)mCapacity) {
        u64 wanted = needed > 4 ? needed : 4;  // cold
        if (wanted > (u64)mCapacity) {  // cold
            s32 doubled = mCapacity * 2;  // cold
            u64 capacity = doubled > 4 ? doubled : 4;  // cold
            while (capacity < wanted)  // cold
                capacity *= 2;  // cold
            Grow(capacity);  // cold
        }
    }

    if (index == 0) {
        mHead = Wrap(mHead + mCapacity - 1);  // warm
        new (&At(0)) Event(event);  // warm
    } else if (index == mCount) {
        new (&mData[Wrap(mTail)]) Event(event);
        mTail = Wrap(mTail + 1);
    } else if (index < mCount / 2) {
        for (s64 i = 0; i < index; i++) {  // cold
            s64 j = mHead + i - 1;  // cold
            if (j < 0)  // cold
                j += mCapacity;  // cold
            else if (j >= mCapacity)  // cold
                j -= mCapacity;  // cold
            Event& src = At(i);  // cold
            new (&mData[j]) Event(src);  // cold
            src.~Event();  // cold
        }  // cold
        s64 j = mHead + index - 1;  // cold
        if (j < 0)  // cold
            j += mCapacity;  // cold
        else if (j >= mCapacity)  // cold
            j -= mCapacity;  // cold
        new (&mData[j]) Event(event);  // cold
        mHead = Wrap(mHead + mCapacity - 1);  // cold
    } else {
        for (s64 i = mCount - 1; i >= index; i--) {  // cold
            Event& src = At(i);  // cold
            new (&At(i + 1)) Event(src);  // cold
            src.~Event();  // cold
        }  // cold
        new (&At(index)) Event(event);  // cold
        mTail = Wrap(mTail + 1);  // cold
    }
    ++mCount;
}

// --- EventDispatcher -----------------------------------------------------------------------------

// kind 0 events carry handler commands; their data getters are never inlined
AddHandlerCommand* GetAddCommand(const Event* event) __asm__("Fn_7100190A30");          // 0x7100190A30
RemoveHandlerCommand* GetRemoveCommand(const Event* event) __asm__("Fn_7100190A40");    // 0x7100190A40
MoveHandlerCommand* GetMoveCommand(const Event* event) __asm__("Fn_71001910D0");        // 0x71001910D0

static void AssignEvent(Event& dst, const Event& src) {
    dst.mId = src.mId;
    if (dst.mData != src.mData) {
        dst.mOwner.ReleaseRef();
        dst.mData = src.mData;
        dst.mOwner.mPtr = src.mOwner.mPtr;
        dst.mOwner.mPtr->AddRef();
    }
}

// 0x71001904F0: hand every queued event to the event handlers, applying the commands they queue
void EventDispatcher::Process(EventQueue& queue) {
    while (queue.mCount != 0) {
        Event event = queue.Front();
        queue.PopFront();  // inline PopFront
        Event current = event;
        for (EventHandlerNode* node = mEventHandlers; node;) {
            THandle<IEventHandler> handler = node->mHandler;
            int result = handler.mData->HandleEvent(&current, &mCommands, mCallback);
            while (mCommands.mCount != 0) {
                Event command = mCommands.Front();  // cold
                mCommands.PopFront();  // cold
                if (command.mKind != 0) {  // cold
                    queue.PushBack(command);  // cold
                } else {
                    switch (command.mSub) {  // cold
                    case 0: {  // cold
                        THandle<IEventHandler> found = Find(GetRemoveCommand(&command)->mKey);  // cold
                        if (found.mData)  // cold
                            Remove(found);  // cold
                        break;
                    }
                    case 1: {  // cold
                        AddHandlerCommand* add = GetAddCommand(&command);  // cold
                        Add(add->mHandler, add->mOrder, add->mFrameOrder);  // cold
                        break;
                    }
                    case 3: {  // cold
                        MoveHandlerCommand* move = GetMoveCommand(&command);  // cold
                        s32 order = move->mOrder;  // cold
                        s32 frameOrder = move->mFrameOrder;  // cold
                        THandle<IEventHandler> found = Find(move->mKey);  // cold
                        if (found.mData) {  // cold
                            Remove(found);  // cold
                            Add(found, order, frameOrder);  // cold
                        }
                        break;
                    }
                    case 4:  // cold
                        AssignEvent(current, ((ReplaceEventCommand*)command.mData)->mEvent);  // cold
                        break;
                    }
                }
            }  // cold
            node = node->mNext;
            if ((result & ~1) == 2)
                Remove(handler);  // cold
            if (result == 1 || result == 2)
                break;
        }  // inline ~THandle
    }  // inline ~TRef
}

// 0x7100E75950: let the frame handlers run the frame, starting at the last one that takes it over
void EventDispatcher::DispatchFrame(FrameInfo* info) {
    FrameHandlerNode* start = mFrameHandlers;
    if (!start)
        return;
    u32 wanted = 0;
    bool passes = true;
    for (FrameHandlerNode* node = start; node; node = node->next) {
        IFrameHandler* handler = THandle<IFrameHandler>(node->Handle()).mData;  // inline ~THandle
        bool active = passes;
        if (!active)
            active = handler->WantsBlockedFrame();  // cold
        if (active && handler->WantsFrame(info))
            wanted |= 1 << node->id;
        passes &= handler->PassesFrame();
        if (handler->HandleFrame(info))
            start = node;
    }
    for (FrameHandlerNode* node = start; node; node = node->next) {
        if (wanted >> node->id & 1) {
            THandle<IFrameHandler> handler = node->Handle();
            handler.mData->BeginFrame();
        }
    }
    for (FrameHandlerNode* node = start; node; node = node->next) {
        if (wanted >> node->id & 1) {
            THandle<IFrameHandler> handler = node->Handle();
            handler.mData->UpdateFrame(info, mCallback);
        }
    }
    for (FrameHandlerNode* node = start; node; node = node->next) {
        if (wanted >> node->id & 1) {
            THandle<IFrameHandler> handler = node->Handle();
            handler.mData->DrawFrame(info);
        }
    }
}
