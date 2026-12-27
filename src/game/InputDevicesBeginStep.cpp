// InputDevices::BeginStep: turns what the SDK says about the nine controllers into their input states (every button as
// held / pressed / released, every axis as its value and its change), and looks after the choice of the controller:
// either the slot whose buttons were pressed becomes the first one, or mIsAsking is set for 0x7100D352A0, which shows
// the system's window for controllers: when one joins a handheld console or when there were too few for 5 seconds.
// 0x7100182E28 has read the raw states. Names are guesses. Status M: 4528 bytes against 4444 (layout, AssignSlot
// inlined once as the original). equiv with hand-made states: tools/synth/InputDevicesBeginStep.py, --real --max-insns
// 30000.
#include "game/GameFlowInput.h"
#include "input/InputId.h"

// the buttons and sticks of the SDK (nn::hid::NpadFullKeyState and the like)
struct PadData {
    u8 _00[8];
    u64 mButtons[2];  // 0x08, the second word are the sticks
    u8 _18[0xC];
    bool mIsLeftAtRest;   // 0x24, IsSixAxisSensorAtRest
    bool mIsRightAtRest;  // 0x25
    u8 _26[2];
};
SIZE_ASSERT(PadData, 0x28);

// nn::hid::SixAxisSensorState
struct MotionSensorState {
    enum : u32 {
        kConnected = 1,
        kInterpolated = 2,
    };

    u8 _00[0x58];
    u32 mAttributes;  // 0x58
    u8 _5C[4];
};
SIZE_ASSERT(MotionSensorState, 0x60);

// nn::hid::NpadStyleSet
enum PadStyle : u32 {
    kStyleProController = 1,
    kStyleHandheld = 2,
    kStyleJoyConPair = 4,
};

// what ReadMotion makes of the two sensor states: [0] is the left or only sensor, [1] the right one
struct PadMotion {
    u32 mMotions;  // 0x00, see InputState::Header
    u8 _04[0x38];
    f32 mAcceleration[2][3];     // 0x3C
    f32 mAngularVelocity[2][3];  // 0x54
    struct {
        f32 mRoll;
        f32 mPitch;
    } mTilt[2];                  // 0x6C
    f32 mGravity[2][3];          // 0x7C
    f32 mAccelerationLength[2];  // 0x94
    f32 mAccelerationUp[2];      // 0x9C
    f32 mPointer[2][2];          // 0xA4
    f32 mPointerTurn[2][2];      // 0xB4
    u8 _C4[0x124 - 0xC4];
};
SIZE_ASSERT(PadMotion, 0x124);
OFFSET_ASSERT(PadMotion, mPointerTurn, 0xB4);

struct AppOperationMode {
    enum : s8 { kHandheld = 0, kConsole = 1 };  // nn::oe::OperationMode

    u8 _00[8];
    s8 mMode;  // 0x08
};

// the bit of every button from kInputLeftStickY on in PadData::mButtons, -1 without one
constexpr s32 kNumButtonBits = 0xA9;
extern const s32 kButtonBits[kNumButtonBits] __asm__("g_71013BF018");
extern const f32 kLeftStickScale __asm__("g_71013BED28");
extern const f32 kRightStickScale __asm__("g_71013BEEA8");

void ReadControllers(InputDevices* self) __asm__("Fn_7100182E28");
void ReadMotion(PadMotion* motion, MotionSensorState* left, MotionSensorState* right,
                f32 step) __asm__("Fn_7100183104");
// one stick: its two axes and the buttons that it counts as in the four directions
void ReadStick(PadData* pad, InputState* state, u32 xAxis, u32 left, u32 right, u32 yAxis, u32 down, u32 up,
               f32 scale) __asm__("Fn_710018258C");
u32 IsAnythingUsed(InputState* state) __asm__("Fn_7100182B14");

// a button or a stick was pressed in this step
[[gnu::always_inline]] static inline bool IsAnyPressed(InputState* state) {
    for (s32 i = kInputLeftStickY; i <= kButtonRightStick; i++)
        if (state->mButtons.mItems[i].IsPressed())
            return true;
    return false;
}

// AssignSlot, inlined
[[gnu::always_inline]] static inline void AssignSlotInline(InputDevices* self, s32 slot, s32 id) {
    s32* order = self->mSlots.mOrder;
    s32 old = order[slot];
    s32 j = 0;
    while (j < 8 && order[j] != id)
        j++;
    order[slot] = id;
    order[j] = old;
    VibrationNode* nodes = &self->mVibration.m0;
    nn::hid::VibrationDeviceHandle* handles = self->VibrationHandles();
    nodes[slot * 2].mTarget.SetVibrationDeviceHandle(handles[id * 2]);
    nodes[slot * 2 + 1].mTarget.SetVibrationDeviceHandle(handles[id * 2 + 1]);
    nodes[j * 2].mTarget.SetVibrationDeviceHandle(handles[old * 2]);
    nodes[j * 2 + 1].mTarget.SetVibrationDeviceHandle(handles[old * 2 + 1]);
}

// 0x7100181430
void InputDevices::BeginStep(const f32& step) {
    ReadControllers(this);
    u32* styles = (u32*)((u8*)this + 0x283C);
    PadData* pads = (PadData*)((u8*)this + 0x2860);
    MotionSensorState* sensors = (MotionSensorState*)((u8*)this + 0x2B78);
    PadMotion* motions = (PadMotion*)((u8*)this + 0x3238);

    s32 pressedSlot = -1;
    s32 lastActive = -1;
    u32 numActive = 0;
    bool isHandheldPressed = false;
    u32 numOthers = 0;
    for (s32 i = 0; i < 9; i++) {
        InputState* state = &mSlots.mStates.mItems[i];
        u8 active = state->mHeader.mActive;
        InputBit* buttons = state->mButtons.mItems;
        buttons[kButtonActive].Set(active != 0);
        if (!active)
            continue;
        PadData* pad = &pads[i];
        MotionSensorState* left = &sensors[i * 2];
        MotionSensorState* right = &sensors[i * 2 + 1];
        PadMotion* motion = &motions[i];
        ReadMotion(motion, left, right, step);

        bool isLeftMoving = !pad->mIsLeftAtRest;
        bool isRightMoving = !pad->mIsRightAtRest;
        buttons[kButtonLeftMotionMoving].Set(isLeftMoving);
        buttons[kButtonRightMotionMoving].Set(isRightMoving);
        buttons[kButtonLeftMotionConnected].Set(left->mAttributes & MotionSensorState::kConnected);
        buttons[kButtonRightMotionConnected].Set(right->mAttributes & MotionSensorState::kConnected);
        buttons[kButtonLeftMotionGuessed].Set(left->mAttributes & MotionSensorState::kInterpolated);
        buttons[kButtonRightMotionGuessed].Set(right->mAttributes & MotionSensorState::kInterpolated);
        state->mHeader.mIsRightMoving = isRightMoving;
        state->mHeader.mIsLeftMoving = isLeftMoving;

        InputPoint* axes = state->mPoints.mItems;
        axes[kAxisZero34].Set(0.0f);
        buttons[kButtonIsProController].Set(styles[i] & kStyleProController);
        buttons[0x9C].Set(false);
        buttons[kButtonUnkB0].Set(false);
        buttons[kButtonUnkB1].Set(false);
        buttons[0xA3].Set(false);
        axes[kAxisZero35].Set(0.0f);
        buttons[kButtonUnkB4].Set(false);
        buttons[kButtonIsHandheld].Set(styles[i] & kStyleHandheld);
        buttons[kButtonUnkB5].Set(false);
        axes[kAxisOne36].Set(1.0f);
        axes[kAxisOne37].Set(1.0f);
        state->mHeader.mMotions = motion->mMotions;

        ReadStick(pad, state, kAxisLeftStickX, kInputLeftStickLeft, kInputLeftStickRight, kAxisLeftStickY,
                  kInputLeftStickDown, kInputLeftStickUp, kLeftStickScale);
        ReadStick(pad, state, kAxisRightStickX, kInputRightStickLeft, kInputRightStickRight, kAxisRightStickY,
                  kInputRightStickDown, kInputRightStickUp, kRightStickScale);
        for (s32 k = 0; k < kNumButtonBits; k++) {
            s32 bit = kButtonBits[k];
            if (bit == -1)
                continue;
            buttons[kInputLeftStickY + k].Set((pad->mButtons[bit / 64] >> (bit % 64)) & 1);
        }
        u32 flags = state->mHeader.mMotions;
        for (s32 k = 0; k < 14; k++)
            state->mMotions.mItems[k].Set((flags >> (k + 1)) & 1);

        axes[kAxisLeftAccelX].Set(motion->mAcceleration[0][0]);
        axes[kAxisLeftAccelY].Set(motion->mAcceleration[0][1]);
        axes[kAxisLeftAccelZ].Set(motion->mAcceleration[0][2]);
        axes[kAxisRightAccelX].Set(motion->mAcceleration[1][0]);
        axes[kAxisRightAccelY].Set(motion->mAcceleration[1][1]);
        axes[kAxisRightAccelZ].Set(motion->mAcceleration[1][2]);
        axes[kAxisLeftGyroX].Set(motion->mAngularVelocity[0][0]);
        axes[kAxisLeftGyroY].Set(motion->mAngularVelocity[0][1]);
        axes[kAxisLeftGyroZ].Set(-motion->mAngularVelocity[0][2]);
        axes[kAxisRightGyroX].Set(motion->mAngularVelocity[1][0]);
        axes[kAxisRightGyroY].Set(motion->mAngularVelocity[1][1]);
        axes[kAxisRightGyroZ].Set(-motion->mAngularVelocity[1][2]);
        axes[kAxisLeftRoll].Set(motion->mTilt[0].mRoll);
        axes[kAxisLeftPitch].Set(motion->mTilt[0].mPitch);
        axes[kAxisRightRoll].Set(motion->mTilt[1].mRoll);
        axes[kAxisRightPitch].Set(motion->mTilt[1].mPitch);
        axes[kAxisLeftPointerX].Set(motion->mPointer[0][0]);
        axes[kAxisLeftPointerY].Set(motion->mPointer[0][1]);
        axes[kAxisRightPointerX].Set(motion->mPointer[1][0]);
        axes[kAxisRightPointerY].Set(motion->mPointer[1][1]);
        axes[kAxisLeftPointerTurnX].Set(motion->mPointerTurn[0][0]);
        axes[kAxisLeftPointerTurnY].Set(motion->mPointerTurn[0][1]);
        axes[kAxisRightPointerTurnX].Set(motion->mPointerTurn[1][0]);
        axes[kAxisRightPointerTurnY].Set(motion->mPointerTurn[1][1]);
        axes[kAxisLeftGravityX].Set(motion->mGravity[0][0]);
        axes[kAxisLeftGravityY].Set(motion->mGravity[0][1]);
        axes[kAxisLeftGravityZ].Set(motion->mGravity[0][2]);
        axes[kAxisLeftAccelLength].Set(motion->mAccelerationLength[0]);
        axes[kAxisLeftAccelUp].Set(motion->mAccelerationUp[0]);
        axes[kAxisRightGravityX].Set(motion->mGravity[1][0]);
        axes[kAxisRightGravityY].Set(motion->mGravity[1][1]);
        axes[kAxisRightGravityZ].Set(motion->mGravity[1][2]);
        axes[kAxisRightAccelLength].Set(motion->mAccelerationLength[1]);
        axes[kAxisRightAccelUp].Set(motion->mAccelerationUp[1]);
        axes[kAxisLeftPointerTurnXCopy].Set(motion->mPointerTurn[0][0]);
        axes[kAxisLeftPointerTurnYCopy].Set(motion->mPointerTurn[0][1]);
        axes[kAxisRightPointerTurnXCopy].Set(motion->mPointerTurn[1][0]);
        axes[kAxisRightPointerTurnYCopy].Set(motion->mPointerTurn[1][1]);
        axes[kAxisLeftPointerXCopy].Set(motion->mPointer[0][0]);
        axes[kAxisLeftPointerYCopy].Set(motion->mPointer[0][1]);
        axes[kAxisRightPointerXCopy].Set(motion->mPointer[1][0]);
        axes[kAxisRightPointerYCopy].Set(motion->mPointer[1][1]);
        buttons[kButtonAnyUsed].Set(IsAnythingUsed(state) & 1);

        if (mUnk14 != 1)
            continue;
        if (mAsksForController) {
            if (i == 0) {
                if (IsAnyPressed(state))
                    isHandheldPressed = true;
            } else {
                numOthers++;
            }
        } else if (i != mSlots.mOrder[0]) {
            if (IsAnyPressed(state))
                pressedSlot = i;
        }
        lastActive = i;
        numActive++;
    }

    bool wasHandheldActive = mWasHandheldActive;
    bool isHandheldActive = mSlots.mStates.mItems[0].mHeader.mActive;
    mWasHandheldActive = isHandheldActive;
    s32 oldState = mConsoleState;
    s8 operationMode = ((AppOperationMode*)mApp)->mMode;
    s32 consoleState;
    if (operationMode == AppOperationMode::kConsole) {
        consoleState = kDocked;
        mConsoleState = consoleState;
    } else if (operationMode == AppOperationMode::kHandheld) {
        consoleState = numOthers != 0 ? kHandheldWithOthers : kHandheldAlone;
        mConsoleState = consoleState;
    } else {
        consoleState = oldState;
    }
    if (mUnk14 != 1)
        return;
    if (!mAsksForController) {
        if (pressedSlot != -1)
            return AssignSlot(0, pressedSlot);
        if (numActive == 1 && lastActive != -1 && mSlots.mOrder[0] != lastActive)
            AssignSlotInline(this, 0, lastActive);
        return;
    }
    if (mAsksWhenJoined) {
        bool hasBoth = isHandheldActive && consoleState == kHandheldWithOthers;
        if (numOthers > 1 || (hasBoth && oldState == kDocked) || (hasBoth && !wasHandheldActive) ||
            (consoleState == kHandheldWithOthers && isHandheldPressed) || (hasBoth && oldState == kHandheldAlone))
            mIsAsking = true;
    }
    if (mAsksWhenTooFew && numActive < (u32)mNeededControllers) {
        mTooFewTime = step + mTooFewTime;
        if (!(mTooFewTime < 5.0f)) {
            mTooFewTime = 0.0f;
            mIsAsking = true;
        }
    } else {
        mTooFewTime = 0.0f;
    }
    if (mIsAsking)
        return StopVibration(0);
    if (numActive == 1 && lastActive != -1)
        AssignSlot(0, lastActive);
}
