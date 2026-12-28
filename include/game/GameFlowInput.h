#pragma once
// What GameFlow::Update (0x71000A0970) sends every step: one message per input slot of the game flow
// state, carrying a copy of the slot's input state. Layouts from Update, the message factory
// (0x710096F130) and the input state copy (0x7100970580); all names are guesses.
#include "util/Heap.h"

// fixed-capacity array with a count in front
template <typename T, int N>
struct TFixedArray {
    // the first count items are reset
    explicit TFixedArray(s32 count) : mCount(count) {
        for (s32 i = 0; i < count; i++)
            mItems[i].Reset();
    }
    TFixedArray(const TFixedArray& other) {
        s64 n = mCount = other.mCount;
        T* dst = mItems;
        const T* src = other.mItems;
        for (; n != 0; n--)
            *dst++ = *src++;
    }
    TFixedArray& operator=(const TFixedArray& other) {
        if (this != &other) {
            s64 n = other.mCount;
            T* dst = mItems;
            const T* src = other.mItems;
            for (; n != 0; n--)
                *dst++ = *src++;
            mCount = other.mCount;
        }
        return *this;
    }

    s32 mCount;
    T mItems[N];
};

struct InputPoint {
    void Reset() { *this = InputPoint{0.0f, 0.0f, 1.0f, 1.0f}; }

    [[gnu::always_inline]] void Set(f32 value) {
        mChange = value - mValue;
        mValue = value;
    }
    f32 GetLastValue() const { return mValue - mChange; }

    f32 mChange;  // 0x00, since the last step
    f32 mValue;   // 0x04
    f32 mUnk08;   // 0x08, 1.0
    f32 mUnk0C;   // 0x0C, 1.0
};

// a button: one byte, the low three bits are its state
struct InputBit {
    enum : u8 {
        kHeld = 1,
        kPressed = 2,   // went down since the last step
        kReleased = 4,  // went up since the last step
    };

    void Reset() { mState = 0; }
    // the state of a new step
    [[gnu::always_inline]] void Set(bool isDown) {
        u8 old = *(u8*)this;
        bool wasDown = old & kHeld;
        *(u8*)this = (old & 0xF8) | (isDown ? kHeld : 0) | (isDown && !wasDown ? kPressed : 0) |
                     (!isDown && wasDown ? kReleased : 0);
    }
    bool IsHeld() const { return mState & kHeld; }
    bool IsPressed() const { return mState & kPressed; }
    bool IsReleased() const { return mState & kReleased; }

    u8 mState : 3;
    u8 mUnk : 5;
};

// 56 points {0, 0, 1, 1}: built out of line (0x71000A1890)
struct InputPointArray {
    // 0x71000A1890
    [[gnu::noinline]] explicit InputPointArray(s32 unk) : mCount(56) {
        for (s32 i = 0; i < 56; i++)
            mItems[i].Reset();
    }
    InputPointArray(const InputPointArray& other) {
        s64 n = mCount = other.mCount;
        InputPoint* dst = mItems;
        const InputPoint* src = other.mItems;
        for (; n != 0; n--)
            *dst++ = *src++;
    }
    InputPointArray& operator=(const InputPointArray& other) {
        if (this != &other) {
            s64 n = other.mCount;
            InputPoint* dst = mItems;
            const InputPoint* src = other.mItems;
            for (; n != 0; n--)
                *dst++ = *src++;
            mCount = other.mCount;
        }
        return *this;
    }

    s32 mCount;
    InputPoint mItems[56];
};

// 0x470 bytes
struct InputState {
    InputState() : mHeader(), mPoints(0), mButtons(0xB8), mMotions(14), mUnk464(5) {}
    InputState(const InputState& other);  // 0x7100970580
    // the copy constructor's body, for the callers that have it inline (GameFlowMessage's constructor)
    struct InlineCopy {};
    [[gnu::always_inline]] InputState(const InputState& other, InlineCopy)
        : mHeader(other.mHeader),
          mPoints(other.mPoints),
          mButtons(other.mButtons),
          mMotions(other.mMotions),
          mUnk464(other.mUnk464) {}

    struct Header {
        u8 mActive;           // 0x00, the controller is there
        u8 mDisconnected;     // 0x01, it was there in the last step
        bool mIsLeftMoving;   // 0x02, the SDK does not call the motion sensor at rest
        bool mIsRightMoving;  // 0x03
        u8 mUnk04[8];
        u32 mMotions;  // 0x0C, bits 1-14 are InputState::mMotions
    };
    Header mHeader;                        // 0x00
    InputPointArray mPoints;               // 0x10, by InputAxis (input/InputId.h)
    TFixedArray<InputBit, 0xB8> mButtons;  // 0x394, by InputId
    TFixedArray<InputBit, 14> mMotions;    // 0x450, jerks and turns of the motion sensors
    TFixedArray<InputBit, 5> mUnk464;      // 0x464
};
SIZE_ASSERT(InputState, 0x470);

// the game flow state (0x4A0 bytes, created by CreateGameFlowState): owns the input slots
// interface of the game flow states (vtable 0x71017726F8, all slots but the destructor pure)
class IGameFlowState {
public:
    IGameFlowState();  // 0x7100970500
    virtual ~IGameFlowState() {}  // empty, 0x7100D35490
    void Destroy() { delete this; }  // deleting destructor, vtable +0x08

    virtual bool Init() = 0;                                       // +0x10
    virtual void BeginStep(const f32& step) = 0;                   // +0x18
    virtual s32 GetSlotCount() = 0;                                // +0x20
    virtual const InputState* GetInput(s32 slot) = 0;              // +0x28
    virtual void SetInput(const InputState* input, s32 slot) = 0;  // +0x30
    virtual s32 GetSlotStatus(s32 slot) = 0;                       // +0x38, 5 = idle
    virtual s32 GetSlotKind(s32 slot) = 0;                         // +0x40
    virtual void StopVibration(s32 slot) = 0;                      // +0x48
    virtual void EndStep() = 0;                                    // +0x50
    virtual void AddVibration(s32 slot, void* left, void* right) = 0;  // +0x58
    virtual void Unk60(s32 slot, void* a, s32 b, void* c) = 0;     // +0x60
    virtual void SetVibrationMixModes(s32 slot, s32 left, s32 right) = 0;  // +0x68
    virtual void Unk70(s32 slot) = 0;                              // +0x70
    virtual void Unk78(s32 slot) = 0;                              // +0x78
};

#define GAME_FLOW_STATE_OVERRIDES                                      \
    bool Init() override;                                              \
    void BeginStep(const f32& step) override;                          \
    s32 GetSlotCount() override;                                       \
    const InputState* GetInput(s32 slot) override;                     \
    void SetInput(const InputState* input, s32 slot) override;         \
    s32 GetSlotStatus(s32 slot) override;                              \
    s32 GetSlotKind(s32 slot) override;                                \
    void StopVibration(s32 slot) override;                             \
    void EndStep() override;                                           \
    void AddVibration(s32 slot, void* left, void* right) override;     \
    void Unk60(s32 slot, void* a, s32 b, void* c) override;            \
    void SetVibrationMixModes(s32 slot, s32 left, s32 right) override; \
    void Unk70(s32 slot) override;                                     \
    void Unk78(s32 slot) override;
IGameFlowState* CreateGameFlowState(class App* app);  // 0x710096F4DC

// pointer that may own its object (16 bytes)
class TMaybeOwned {
public:
    TMaybeOwned() : mOwned(0), mPtr(nullptr) {}
    void Init() {
        mOwned = 0;
        mPtr = nullptr;
    }
    explicit TMaybeOwned(IGameFlowState* ptr) : mOwned(1), mPtr(ptr) {}
    ~TMaybeOwned() {
        if (mOwned && mPtr)
            mPtr->Destroy();  // inline-cold
    }
    TMaybeOwned& operator=(TMaybeOwned&& other);  // 0x710096F87C

    u8 mOwned;               // 0x00
    IGameFlowState* mPtr;    // 0x08
};

namespace nn::hid {
struct VibrationDeviceHandle {
    u32 mValue;
};
// SDK vibration nodes (constructors imported from the SDK)
struct VibrationTarget {
    VibrationTarget();
    void SetVibrationDeviceHandle(const VibrationDeviceHandle& handle);
    u8 storage[0x50];
};
struct VibrationWriter {
    VibrationWriter();
    u8 storage[0x40];
};
struct VibrationMixer {
    VibrationMixer();
    u8 storage[0x48];
};
struct VibrationNodeConnection {
    VibrationNodeConnection();
    u8 storage[0x38];
};
}  // namespace nn::hid

struct Vec3f {
    static Vec3f Down();
    f32 mA;
    f32 mB;
    u32 mC;
};
extern const Vec3f kVec3fDown;  // 0x71013BFA94, {0, -1, 0}
inline Vec3f Vec3f::Down() {
    return kVec3fDown;
}

// the input states of the nine device slots, in a value-initialized block with their order
struct InputStateArray {
    [[gnu::noinline]] InputStateArray() {}  // 0x7100970510
    InputState mItems[9];
};
struct InputSlots {
    s32 mOrder[9];             // 0x00, 0..8
    InputStateArray mStates;   // 0x24
};
static_assert(sizeof(InputSlots) == 0x2814);

// flags {1, 1} and N zeroed words
template <int N>
struct InputFlagBlock {
    u8 mUnk00 = 1;
    u8 mUnk01 = 1;
    u32 mData[N] = {};
};

// per slot: two directions and two flag blocks
template <int N>
struct InputAxisBlock {
    Vec3f mDirA = Vec3f::Down();  // 0x00
    Vec3f mDirB = Vec3f::Down();  // 0x0C
    u32 mUnk18[21] = {};       // 0x18
    InputFlagBlock<11> mFlagsA;  // 0x6C
    InputFlagBlock<N> mFlagsB;   // 0x9C
};
static_assert(sizeof(InputAxisBlock<33>) == 0x124);

// one rumble output: SDK target, writer and mixer, connected by two node connections
struct VibrationNode {
    [[gnu::always_inline]] VibrationNode() = default;
    void* mUnk00 = nullptr;
    void* mUnk08 = nullptr;
    nn::hid::VibrationTarget mTarget;       // 0x10
    nn::hid::VibrationWriter mWriter;       // 0x60
    nn::hid::VibrationMixer mMixer;         // 0xA0
    nn::hid::VibrationNodeConnection mConnA;  // 0xE8
    nn::hid::VibrationNodeConnection mConnB;  // 0x120
};
static_assert(sizeof(VibrationNode) == 0x158);

// the 18 rumble outputs, value-initialized as one block
struct VibrationNodes {
    [[gnu::always_inline]] VibrationNodes() = default;
    VibrationNode m0, m1, m2, m3, m4, m5, m6, m7, m8, m9, m10, m11, m12, m13, m14, m15, m16, m17;
};
static_assert(sizeof(VibrationNodes) == 0x1830);

// the controllers as game flow input slots (0x54F8 bytes, vtable 0x7101772640); starts the shared
// vibration timer and thread
class InputDevices : public IGameFlowState {
public:
    enum ConsoleState : s32 {
        kDocked = 0,
        kHandheldAlone = 1,
        kHandheldWithOthers = 2,  // further controllers are connected
    };

    explicit InputDevices(class App* app);  // 0x710096FB28
    GAME_FLOW_STATE_OVERRIDES

    class App* mApp;           // 0x08
    s32 mNeededControllers = 1;  // 0x10
    s32 mUnk14 = 1;              // 0x14, 1: BeginStep looks after the choice of the controllers
    f32 mTooFewTime = 0.0f;      // 0x18, seconds with fewer controllers than needed
    // whether the system's window asks for the controller; without it the one that is used becomes the first
    bool mAsksForController = true;   // 0x1C
    bool mAsksWhenJoined = true;      // 0x1D, when another one joins a handheld console
    bool mAsksWhenTooFew = true;      // 0x1E
    bool mIsAsking = false;           // 0x1F, until 0x7100D352A0 has shown the window
    bool mWasHandheldActive = false;  // 0x20, the first slot in the last step
    s32 mConsoleState = -1;           // 0x24, a ConsoleState
    InputSlots mSlots;         // 0x28
    // the last state of each controller; the types are in src/game/InputDevicesBeginStep.cpp
    struct ControllerStates {
        u32 mStyles[9];                      // 0x283C
        u8 mPads[0x2B78 - 0x2860];           // 0x2860
        u8 mMotionSensors[0x3238 - 0x2B78];  // 0x2B78
        u8 mMotions[0x32B4 - 0x3238];        // 0x3238
    } mStates;                               // 0x283C
    // separate members, not arrays: the constructor is unrolled
    InputAxisBlock<33> mAxis0, mAxis1, mAxis2, mAxis3, mAxis4, mAxis5, mAxis6, mAxis7;  // 0x32B4
    InputAxisBlock<20> mAxis8;  // 0x3BD4
    VibrationNodes mVibration;  // 0x3CC8

    // the rumble device handles, two per controller (inside the block above as declared)
    nn::hid::VibrationDeviceHandle* VibrationHandles() {
        return (nn::hid::VibrationDeviceHandle*)((u8*)this + 0x3C7C);
    }
    // gives slot the controller id and the slot that had id the old one, with their rumble outputs
    void AssignSlot(s32 slot, s32 id);  // 0x7100183914
};
SIZE_ASSERT(InputDevices, 0x54F8);

class TouchTrackerBase {
public:
    // 0x710096F994 (vtable 0x7101772948)
    [[gnu::noinline]] TouchTrackerBase() : mIndex(0), mGestures(0), mSwipe(0) {}
    virtual ~TouchTrackerBase() {}
    virtual s32 Unk10() = 0;  // the number of tracks
    virtual struct TouchSample GetTrack(s32 index) = 0;  // +0x18

    // looks at the newest tracks for a touch that just ended and moved: sets mGestures and mSwipe
    void UpdateGesture();  // 0x710018A474

    s32 mIndex;   // 0x08, the newest track
    u32 mGestures;  // 0x0C, 1 = touching, 2 = left, 4 = right, 8 = up, 0x10 = down
    u64 mSwipe;     // 0x10, two f32: how far the touch moved
    u64 mUnk18;
};

// the first 16 bytes of a track
struct TouchSample {
    f32 mWeight;  // 0x00, -1 = unused
    u32 mUnk04;
    u64 mUnk08;
};

namespace nn::hid {
struct TouchState {
    u64 mDeltaTime;   // 0x00
    u32 mAttributes;  // 0x08
    s32 mFingerId;    // 0x0C
    s32 mX;           // 0x10
    s32 mY;           // 0x14
    s32 mDiameterX;   // 0x18
    s32 mDiameterY;   // 0x1C
    s32 mAngle;       // 0x20
    u32 mReserved;    // 0x24
};
struct TouchScreenState16 {
    s64 mSamplingNumber;     // 0x00
    s32 mCount;              // 0x08
    u32 mReserved;           // 0x0C
    TouchState mTouches[16];  // 0x10
};
}  // namespace nn::hid
static_assert(sizeof(nn::hid::TouchScreenState16) == 0x290);

struct TouchTrack {
    TouchTrack() : mWeight(-1.0f), mData() {}

    f32 mWeight;        // 0x00, -1 = unused; the time of the sample
    u8 mData[0x29C];    // see TouchTrackData
};
// a track as UpdateTouches fills it (mTime is mWeight)
struct TouchTrackData {
    f32 mTime;                            // 0x00
    u32 mHeld;                            // 0x04, most of the states (weighted to the oldest) touch
    f32 mX;                               // 0x08, -1 .. 1, of the first touch
    f32 mY;                               // 0x0C
    nn::hid::TouchScreenState16 mState;   // 0x10, the first state
};
static_assert(sizeof(TouchTrackData) == sizeof(TouchTrack));

// tracks up to 180 touches over time (vtable 0x7101772978)
class TouchTracker : public TouchTrackerBase {
public:
    // 0x710096F92C
    [[gnu::noinline, gnu::cold]] TouchTracker() : mCount(180) {}
    ~TouchTracker() override {}  // 0x7100D378D4, deleting 0x7100D378E4
    static void operator delete(void* ptr) { HeapFree(ptr); }
    s32 Unk10() override;
    TouchSample GetTrack(s32 index) override;  // 0x7100D37938

    s32 mCount;                    // 0x20
    u32 unk24;
    TouchTrack mEntries[180];   // 0x28
};
SIZE_ASSERT(TouchTracker, 0x1D8A8);
void UpdateTouches(TouchTracker* tracker, const nn::hid::TouchScreenState16* states, s32 count,
                   f32 time);  // 0x710018A308

// the touch screen as one game flow input slot (0x20628 bytes, vtable 0x7101772890)
class TouchInput : public IGameFlowState {
public:
    // 0x710096F8DC
    [[gnu::noinline, gnu::cold]] TouchInput() : mStates(), mStateCount(0) {}
    GAME_FLOW_STATE_OVERRIDES

    void Poll();  // 0x71009C6868

    InputState mInput;                          // 0x08
    nn::hid::TouchScreenState16 mStates[16];    // 0x478
    s32 mStateCount;                            // 0x2D78
    TouchTracker mTracker;                      // 0x2D80
};
SIZE_ASSERT(TouchInput, 0x20628);

// up to two child states, the first count are constructed
struct GameFlowChildren {
    explicit GameFlowChildren(s32 count) : mCount(count) {
        for (s32 i = 0; i < count; i++)
            mItems[i].Init();
    }
    ~GameFlowChildren() {
        for (s32 i = 0; i < mCount; i++)
            mItems[i].~TMaybeOwned();  // inline ~TMaybeOwned
    }
    TMaybeOwned* begin() { return mItems; }
    TMaybeOwned* end() { return mItems + mCount; }

    s32 mCount;  // 0x00
    union {
        TMaybeOwned mItems[2];  // 0x08
    };
};

// the concrete state (0x4A0 bytes, vtable 0x71017727B0): the input devices, then the input mapper;
// slots are numbered across both children
class GameFlowState : public IGameFlowState {
public:
    explicit GameFlowState(class App* app);  // 0x710096F760
    ~GameFlowState() override;               // 0x7100D35F1C
    static void operator delete(void* ptr) { HeapFree(ptr); }
    GAME_FLOW_STATE_OVERRIDES

    IGameFlowState* FindChild(s32 slot, s32* childSlot);  // 0x7100D3573C

    GameFlowChildren mChildren;  // 0x08
    InputState mInput;           // 0x30, returned for slots past the children
};
SIZE_ASSERT(GameFlowState, 0x4A0);

// 0x488 bytes
struct GameFlowInputHead {
    f32 mStep;               // 0x00
    s32 mSlot;               // 0x04
    s32 mKind;               // 0x08, 0..2 with inputs, 5 = no state
};
struct GameFlowInput : GameFlowInputHead {
    [[gnu::always_inline]] GameFlowInput(f32 step, s32 slot, IGameFlowState* state)
        : GameFlowInputHead{step, slot,
                            state ?
                            state->GetSlotKind(slot)  // inline-cold
                            : 5},
          mInput(state ?
                 InputState(*state->GetInput(slot))  // inline-cold
                 : InputState()),
          mState(state) {}

    // copies the input state with its out-of-line copy constructor (GameFlow::Update)
    struct CallCopy {};
    [[gnu::always_inline]] GameFlowInput(const GameFlowInput& other, CallCopy)
        : GameFlowInputHead(other), mInput(other.mInput), mState(other.mState) {}

    // copies the input state inline; the head is trivially copied (one memcpy)
    GameFlowInput(const GameFlowInput& other)
        : GameFlowInputHead(other), mInput(other.mInput, InputState::InlineCopy()), mState(other.mState) {}

    InputState mInput;       // 0x0C
    IGameFlowState* mState;  // 0x480
};
SIZE_ASSERT(GameFlowInput, 0x488);

// out-of-line copy of the constructor (GameFlow's constructor, Update without a state)
GameFlowInput MakeGameFlowInput(f32 step, s32 slot, IGameFlowState* state);  // 0x710096F130
