// build-flags: -falign-loops=16
// GameFlow: owns the game flow state and posts one message per input slot every fixed step.
// All names are guesses.
#include "main/GameSystem.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

extern IGameFlowState* gGameFlowState;  // 0x7101875EF0

#include "util/Heap.h"
#include "main/Thread.h"
#include "util/SharedHandle.h"

// boxed value with its owner; one copy per argument list:
//   GameFlowMessage(GameFlowInput&&, int&&)       0x710096F020 (GameFlow's constructor)
//   GameFlowMessage(const GameFlowInput&, int&)   0x7100E7DB40 (MakeFlowEvent)
template <typename T, typename... Args>
[[gnu::noinline]] THandle<T> NewBoxed(Args&&... args) {
    TBox<T>* box = new ("NA(0)", nullptr) TBox<T>(static_cast<Args&&>(args)...);
    return THandle<T>(&box->mValue, box);
}

// 0x71000A1A30
[[gnu::noinline]] Event MakeFlowEvent(const GameFlowInput& input, s32 unk) {
    THandle<GameFlowMessage> message = NewBoxed<GameFlowMessage>(input, unk);
    return Event(1, 0xC, ResHandle(message));  // inline ~TRef
}  // inline ~THandle

// 0x710096F4DC
[[gnu::noinline]] IGameFlowState* CreateGameFlowState(App* app) {
    IGameFlowState* state = new ("NA(0)", nullptr) GameFlowState(app);
    if (!state->Init()) {
        state->Destroy();  // cold
        state = nullptr;  // cold
    }
    return state;
}

// --- event queue insert, inlined here (EventQueue::PushBack, 0x7100190130) ------------------------

// copy-construct in place, field by field
static void ConstructEvent(Event* dst, const Event& src) {
    *(u64*)&dst->mKind = *(const u64*)&src.mKind;
    dst->mData = src.mData;
    dst->mOwner.mPtr = src.mOwner.mPtr;
    dst->mOwner.mPtr->AddRef();
}

// profile: _ZL9PushEventR10EventQueueRK5Event
static void PushEvent(EventQueue& queue, const Event& event) {
    s32 index = queue.mCount;
    u64 needed = (s64)index + 1;
    if (needed >= (u64)queue.mCapacity) {
        u64 wanted = needed > 4 ? needed : 4;  // cold
        if (wanted > (u64)queue.mCapacity) {  // cold
            s32 doubled = queue.mCapacity * 2;  // cold
            u64 capacity = doubled > 4 ? doubled : 4;  // cold
            while (capacity < wanted)  // cold
                capacity *= 2;  // cold
            queue.Grow(capacity);  // cold
        }
    }

    if (index == 0) {
        queue.mHead = queue.Wrap(queue.mHead + queue.mCapacity - 1);
        ConstructEvent(&queue.At(0), event);
    } else if (index == queue.mCount) {
        ConstructEvent(&queue.mData[queue.Wrap(queue.mTail)], event);
        queue.mTail = queue.Wrap(queue.mTail + 1);
    } else if (index < queue.mCount / 2) {
        for (s64 i = 0; i < index; i++) {  // cold
            s64 j = queue.mHead + i - 1;  // cold
            if (j < 0)  // cold
                j += queue.mCapacity;  // cold
            else if (j >= queue.mCapacity)  // cold
                j -= queue.mCapacity;  // cold
            Event& src = queue.At(i);  // cold
            ConstructEvent(&queue.mData[j], src);  // cold
            src.~Event();  // cold
        }
        s64 j = queue.mHead + index - 1;  // cold
        if (j < 0)  // cold
            j += queue.mCapacity;  // cold
        else if (j >= queue.mCapacity)  // cold
            j -= queue.mCapacity;  // cold
        ConstructEvent(&queue.mData[j], event);  // cold
        queue.mHead = queue.Wrap(queue.mHead + queue.mCapacity - 1);  // cold
    } else {
        for (s64 i = queue.mCount - 1; i >= index; i--) {  // cold
            Event& src = queue.At(i);  // cold
            ConstructEvent(&queue.At(i + 1), src);  // cold
            src.~Event();  // cold
        }
        ConstructEvent(&queue.At(index), event);  // cold
        queue.mTail = queue.Wrap(queue.mTail + 1);  // cold
    }
    ++queue.mCount;
}

// --- input state ---------------------------------------------------------------------------------

// 0x7100970580
[[gnu::noinline]] InputState::InputState(const InputState& other)
    : mHeader(other.mHeader),
      mPoints(other.mPoints),
      mButtons(other.mButtons),
      mMotions(other.mMotions),
      mUnk464(other.mUnk464) {}

// --- GameFlowState --------------------------------------------------------------------------------

// 0x7100970500
[[gnu::noinline]] IGameFlowState::IGameFlowState() {}

// 0x710096F87C
[[gnu::noinline, gnu::cold]] TMaybeOwned& TMaybeOwned::operator=(TMaybeOwned&& other) {
    if (&other != this) {
        if (mOwned && mPtr)
            mPtr->Destroy();  // warm 1
        mOwned = other.mOwned;
        mPtr = other.mPtr;
        other.mOwned = 0;
    }
    return *this;
}

// 0x710096F760
[[gnu::cold]] GameFlowState::GameFlowState(App* app) : mChildren(2) {
    mChildren.mItems[0] = TMaybeOwned(new ("NA(0)", nullptr) InputDevices(app));  // inline ~TMaybeOwned
    mChildren.mItems[1] = TMaybeOwned(new ("NA(0)", nullptr) TouchInput());  // inline ~TMaybeOwned
}

// --- InputDevices --------------------------------------------------------------------------------

namespace nn {
namespace os {
struct TimerEventType {
    u8 storage[0x48];
};
enum EventClearMode { EventClearMode_ManualClear, EventClearMode_AutoClear };
void InitializeTimerEvent(TimerEventType* event, EventClearMode clearMode);
void StartPeriodicTimerEvent(TimerEventType* event, TimeSpan first, TimeSpan interval);
}  // namespace os
namespace hid {
class VibrationNode {
public:
    static ENGINE_API const TimeSpan DefaultVibrationSampleInterval;  // SDK import
};
}  // namespace hid
}  // namespace nn

extern nn::os::TimerEventType gVibrationTimer;  // 0x710182A2B8
extern Thread gVibrationThread;                 // 0x710182A258
extern s32 gVibrationThreadUsers;               // 0x710182A770
int VibrationThreadMain(void* arg);             // 0x7100D348B0

// 0x710096FB28
[[gnu::cold]] InputDevices::InputDevices(App* app) : mApp(app), mSlots(), mUnk283C(), mVibration() {
    mSlots.mOrder[0] = 0;
    mSlots.mOrder[1] = 1;
    mSlots.mOrder[2] = 2;
    mSlots.mOrder[3] = 3;
    mSlots.mOrder[4] = 4;
    mSlots.mOrder[5] = 5;
    mSlots.mOrder[6] = 6;
    mSlots.mOrder[7] = 7;
    mSlots.mOrder[8] = 8;
    nn::os::InitializeTimerEvent(&gVibrationTimer, nn::os::EventClearMode_AutoClear);
    nn::os::StartPeriodicTimerEvent(&gVibrationTimer, {0}, nn::hid::VibrationNode::DefaultVibrationSampleInterval);
    if (__atomic_fetch_add(&gVibrationThreadUsers, 1, __ATOMIC_SEQ_CST) == 0)
        gVibrationThread.Start(MakeString("VibrationThread"), VibrationThreadMain, nullptr, 2);  // inline ~String
}

// --- message array -------------------------------------------------------------------------------

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

// 0x710096F640
[[gnu::noinline]] void GameFlowMessages::Reserve(u64 capacity) {
    if ((u64)mCapacity >= capacity)
        return;
    THandle<GameFlowMessage>* data =
        (THandle<GameFlowMessage>*)operator new[](capacity * sizeof(THandle<GameFlowMessage>), "NA(0)", nullptr);
    if (mCount != 0) {
        THandle<GameFlowMessage>* dst = data;
        for (THandle<GameFlowMessage>* src = mData, *end = mData + mCount; src != end; src++, dst++)  // cold
            new (dst) THandle<GameFlowMessage>(static_cast<THandle<GameFlowMessage>&&>(*src));  // cold
        if (mCount != 0) {  // cold
            for (THandle<GameFlowMessage>* it = mData, *end = mData + mCount; it != end; it++)  // cold
                it->~THandle();  // cold
        }
    }
    Free(mData);
    mData = data;
    mCapacity = capacity;
}

// 0x710096F098
[[gnu::cold]] [[gnu::noinline]] void GameFlowMessages::PushBack(THandle<GameFlowMessage>&& message) {
    if (mCount >= mCapacity)
        Reserve(mCapacity == 0 ? 4 : mCapacity * 2);  // cold
    THandle<GameFlowMessage>* slot = &mData[mCount++];
    new (slot) THandle<GameFlowMessage>(static_cast<THandle<GameFlowMessage>&&>(message));
}

// 0x7100E7570C
[[gnu::noinline, gnu::cold]] GameFlowMessages::~GameFlowMessages() {
    for (THandle<GameFlowMessage>* it = mData, *end = mData + mCount; it != end; it++)
        it->~THandle();  // inline ~THandle
    Free(mData);
}

// --- GameFlow ------------------------------------------------------------------------------------

// 0x710096F130
[[gnu::noinline]] GameFlowInput MakeGameFlowInput(f32 step, s32 slot, IGameFlowState* state) {
    return GameFlowInput(step, slot, state);  // inline GameFlowInput::GameFlowInput
}

// 0x710096EF3C
GameFlow::GameFlow(App* app) : mState(CreateGameFlowState(app)) {
    gGameFlowState = mState;
    mMessages.Reserve(16);
    for (s32 i = 0; i < 16; i++)
        mMessages.PushBack(NewBoxed<GameFlowMessage>(MakeGameFlowInput(1.0f, 0, nullptr), 0));  // inline ~THandle
}

// 0x7100E756C0
[[gnu::cold]] GameFlow::~GameFlow() {
    gGameFlowState = nullptr;
}

// 0x71000A0970: refresh the message of every input slot and post it (event 1/0xC)
void GameFlow::Update(EventQueue& queue, f32 step) {
    if (!mState) {
        GameFlowInput input = MakeGameFlowInput(step, 0, nullptr);  // cold
        Event event = MakeFlowEvent(input, 0);  // cold
        queue.PushBack(event);  // cold
        return;  // cold
    }  // cold

    s32 count = mState->GetSlotCount();
    f32 dt = step;
    mState->BeginStep(dt);
    for (s32 slot = 0; slot < count; slot++) {
        const InputState* input;
        if (mState->GetSlotStatus(slot) == 5 ||
            (input = mState->GetInput(slot), !input->mHeader.mActive && !input->mHeader.mDisconnected)) {
            *mMessages.mData[slot].mData = GameFlowMessage(GameFlowInput(step, slot, mState), 0, GameFlowMessage::Inline());
        } else {
            *mMessages.mData[slot].mData = GameFlowMessage(GameFlowInput(step, slot, mState), 0, GameFlowMessage::Inline());
        }
        Event event(1, 0xC, ResHandle(mMessages.mData[slot]));  // inline ~TRef
        PushEvent(queue, event);  // inline PushEvent
    }  // inline ~TRef
}
